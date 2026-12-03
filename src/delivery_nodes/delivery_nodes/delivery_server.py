import time
import math
import rclpy
from rclpy.node import Node
from rclpy.action import ActionServer, CancelResponse, GoalResponse
from rclpy.callback_groups import ReentrantCallbackGroup
from rclpy.executors import MultiThreadedExecutor
from rclpy.qos import QoSProfile, ReliabilityPolicy, HistoryPolicy, DurabilityPolicy
from typing import List

from geographic_msgs.msg import GeoPoint
from delivery_action.action import Delivery
from px4_msgs.msg import (
    OffboardControlMode,
    TrajectorySetpoint,
    VehicleCommand,
    VehicleLocalPosition,
    VehicleStatus,
)


class DeliveryPX4ActionServer(Node):
    def __init__(self, name='delivery_px4_action_server'):
        super().__init__(name)

        self.cb_group = ReentrantCallbackGroup()

        qos_profile = QoSProfile(
            reliability=ReliabilityPolicy.BEST_EFFORT,
            durability=DurabilityPolicy.TRANSIENT_LOCAL,
            history=HistoryPolicy.KEEP_LAST,
            depth=1,
        )

        # --- Паблишеры и подписчики PX4 ---
        self.offboard_control_mode_publisher = self.create_publisher(
            OffboardControlMode, '/fmu/in/offboard_control_mode', qos_profile)
        self.trajectory_setpoint_publisher = self.create_publisher(
            TrajectorySetpoint, '/fmu/in/trajectory_setpoint', qos_profile)
        self.vehicle_command_publisher = self.create_publisher(
            VehicleCommand, '/fmu/in/vehicle_command_v1', qos_profile)

        self.vehicle_local_position_subscriber = self.create_subscription(
            VehicleLocalPosition, '/fmu/out/vehicle_local_position_v1',
            self.vehicle_local_position_callback, qos_profile, callback_group=self.cb_group)
        self.vehicle_status_subscriber = self.create_subscription(
            VehicleStatus, '/fmu/out/vehicle_status_v5',
            self.vehicle_status_callback, qos_profile, callback_group=self.cb_group)

        # --- Action Server ---
        self._action_server = ActionServer(
            self,
            Delivery,
            'delivery_task',
            execute_callback=self.execute_callback,
            goal_callback=self.goal_callback,
            cancel_callback=self.cancel_callback,
            callback_group=self.cb_group
        )

        self.vehicle_local_position = VehicleLocalPosition()
        self.vehicle_status = VehicleStatus()

        # Локальные координаты PX4 [X (North), Y (East), Z (Down), Yaw]
        self.go_to_pos: List[float] = [0.0, 0.0, -15.0, 0.0]
        self.home_ned: List[float] = [0.0, 0.0, -15.0, 0.0]
        self.target_ned: List[float] = [0.0, 0.0, -15.0, 0.0]

        self.state = 'IDLE'
        self.warmup_counter = 0
        self.retry_counter = 0

        # Параметры миссии
        self.max_sim_distance = 40.0    # Условный лимит дистанции для теста в Gazebo (метры)
        self.arrival_threshold = 0.5    # Радиус засчитывания точки (метры)
        self.hover_duration_ticks = 50  # 5 секунд при таймере 0.1с
        self.hover_ticks = 0
        self.descent_z = -1.0
        self.ascent_z = -15.0

        # Таймер 10 Гц для Offboard Heartbeat и удержания точки
        self.timer = self.create_timer(0.1, self.timer_callback, callback_group=self.cb_group)
        self.get_logger().info('PX4 Delivery Action Server запущен и ждёт точку с карты...')

    # ================= РАСЧЁТ НАПРАВЛЕНИЯ И УСЛОВНОГО РАССТОЯНИЯ =================

    def calculate_relative_ned(self, base_wp: GeoPoint, target_wp: GeoPoint, alt: float) -> List[float]:
        """
        Вычисляет вектор смещения (North, East) от базы на карте до точки доставки.
        Если расстояние превышает max_sim_distance, сохраняет направление, но сжимает дистанцию.
        """
        R_EARTH = 6378137.0

        ref_lat_rad = math.radians(base_wp.latitude)
        d_lat = math.radians(target_wp.latitude - base_wp.latitude)
        d_lon = math.radians(target_wp.longitude - base_wp.longitude)

        north = d_lat * R_EARTH
        east = d_lon * R_EARTH * math.cos(ref_lat_rad)

        real_dist = math.hypot(north, east)

        if real_dist > self.max_sim_distance and real_dist > 0:
            scale = self.max_sim_distance / real_dist
            north *= scale
            east *= scale
            self.get_logger().info(
                f'Реальная дистанция {real_dist:.1f}м сжата до условных {self.max_sim_distance}м '
                f'-> Вектор NED: X={north:.1f}м, Y={east:.1f}м'
            )
        else:
            self.get_logger().info(
                f'Расчётный вектор NED: X={north:.1f}м, Y={east:.1f}м (дистанция {real_dist:.1f}м)'
            )

        return [north, east, -abs(alt), 0.0]

    # ================= ACTION SERVER CALLBACKS =================

    def goal_callback(self, goal_request):
        if self.state not in ('IDLE', 'WAITING', 'LANDED'):
            self.get_logger().warn('Дрон уже выполняет миссию! Новая цель отклонена.')
            return GoalResponse.REJECT
        if len(goal_request.waypoints) < 2:
            self.get_logger().warn('Ожидалось 2 точки [База, Точка доставки]!')
            return GoalResponse.REJECT
        return GoalResponse.ACCEPT

    def cancel_callback(self, goal_handle):
        self.get_logger().info('Получен запрос на отмену миссии. Возврат на базу (0, 0)...')
        self.go_to_pos = list(self.home_ned)
        self.state = 'RETURNING_HOME'
        return CancelResponse.ACCEPT

    def execute_callback(self, goal_handle):
        waypoints = goal_handle.request.waypoints
        result = Delivery.Result()

        base_wp = waypoints[0]
        target_wp = waypoints[1]

        flight_alt = abs(target_wp.altitude) if target_wp.altitude > 0 else 15.0
        self.ascent_z = -flight_alt

        # База в симуляторе всегда в точке спавна (0, 0) на рабочей высоте
        self.home_ned = [0.0, 0.0, self.ascent_z, 0.0]
        # Цель вычисляется по направлению и условному расстоянию от базы
        self.target_ned = self.calculate_relative_ned(base_wp, target_wp, flight_alt)

        # Запускаем машину состояний полёта
        if self.state in ('IDLE', 'LANDED'):
            self.warmup_counter = 0
            self.state = 'WAIT_FOR_STREAM_WARMUP'
        else:
            # Если дрон уже висит в воздухе (WAITING), сразу летим к новой цели
            self.go_to_pos = list(self.target_ned)
            self.state = 'FLYING_TO_TARGET'

        feedback_msg = Delivery.Feedback()

        while rclpy.ok():
            if goal_handle.is_cancel_requested:
                goal_handle.canceled()
                result.success = False
                result.message = 'Миссия отменена оператором'
                return result

            # Передаём в Feedback текущие локальные координаты (метры от старта)
            p = self.vehicle_local_position
            feedback_msg.current_pos = GeoPoint(
                latitude=float(p.x),
                longitude=float(p.y),
                altitude=float(-p.z)
            )
            goal_handle.publish_feedback(feedback_msg)

            # Миссия завершена, когда дрон вернулся на базу и перешёл в WAITING
            if self.state == 'WAITING':
                goal_handle.succeed()
                result.success = True
                result.message = 'Доставка выполнена, дрон вернулся на базу (0, 0)!'
                self.get_logger().info(result.message)
                return result

            time.sleep(0.5)

    # ================= PX4 УПРАВЛЕНИЕ И МАШИНА СОСТОЯНИЙ =================

    def publish_vehicle_command(self, command, param1=0.0, param2=0.0, param3=0.0):
        msg = VehicleCommand()
        msg.command = command
        msg.param1 = param1
        msg.param2 = param2
        msg.param3 = param3
        msg.target_system = 1
        msg.target_component = 1
        msg.source_system = 1
        msg.source_component = 1
        msg.from_external = True
        msg.timestamp = int(self.get_clock().now().nanoseconds / 1000)
        self.vehicle_command_publisher.publish(msg)

    def publish_offboard_control_heartbeat_signal(self):
        msg = OffboardControlMode()
        msg.position = True
        msg.timestamp = int(self.get_clock().now().nanoseconds / 1000)
        self.offboard_control_mode_publisher.publish(msg)

    def publish_position_setpoint(self, target_point: List[float]):
        msg = TrajectorySetpoint()
        msg.position = [float(target_point[0]), float(target_point[1]), float(target_point[2])]
        msg.velocity = [float('nan')] * 3
        msg.acceleration = [float('nan')] * 3
        msg.jerk = [float('nan')] * 3
        msg.yaw = float(target_point[3])
        msg.yawspeed = float('nan')
        msg.timestamp = int(self.get_clock().now().nanoseconds / 1000)
        self.trajectory_setpoint_publisher.publish(msg)

    def vehicle_local_position_callback(self, msg):
        self.vehicle_local_position = msg

    def vehicle_status_callback(self, msg):
        self.vehicle_status = msg

    def arm(self):
        self.publish_vehicle_command(VehicleCommand.VEHICLE_CMD_COMPONENT_ARM_DISARM, param1=1.0)
        self.get_logger().info('Arm command sent')

    def engage_offboard_mode(self):
        self.publish_vehicle_command(VehicleCommand.VEHICLE_CMD_DO_SET_MODE, param1=1.0, param2=6.0)
        self.get_logger().info('Switching to offboard mode')

    def _get_distance_to_target(self):
        p = self.vehicle_local_position
        dx = p.x - self.go_to_pos[0]
        dy = p.y - self.go_to_pos[1]
        dz = p.z - self.go_to_pos[2]
        return math.sqrt(dx * dx + dy * dy + dz * dz)

    def timer_callback(self):
        if self.state == 'IDLE':
            return

        if self.state not in ('LANDING', 'LANDED'):
            self.publish_offboard_control_heartbeat_signal()
            active_flight_states = (
                'TAKING_OFF', 'FLYING_TO_TARGET', 'DESCENDING',
                'HOVERING_AT_1M', 'ASCENDING', 'RETURNING_HOME', 'WAITING')
            if self.state in active_flight_states:
                self.publish_position_setpoint(self.go_to_pos)
            else:
                self.publish_position_setpoint([0.0, 0.0, 0.0, 0.0])

        if self.state == 'WAIT_FOR_STREAM_WARMUP':
            self.warmup_counter += 1
            if self.warmup_counter > 10:
                self.state = 'REQUEST_OFFBOARD'

        elif self.state == 'REQUEST_OFFBOARD':
            self.engage_offboard_mode()
            self.retry_counter = 0
            self.state = 'WAIT_FOR_OFFBOARD_ACK'

        elif self.state == 'WAIT_FOR_OFFBOARD_ACK':
            if self.vehicle_status.nav_state == VehicleStatus.NAVIGATION_STATE_OFFBOARD:
                self.arm()
                self.retry_counter = 0
                self.state = 'WAIT_FOR_ARM_ACK'
            else:
                self.retry_counter += 1
                if self.retry_counter % 10 == 0:
                    self.engage_offboard_mode()

        elif self.state == 'WAIT_FOR_ARM_ACK':
            if self.vehicle_status.arming_state == VehicleStatus.ARMING_STATE_ARMED:
                self.go_to_pos = [0.0, 0.0, self.ascent_z, 0.0]
                self.get_logger().info(f'ARMED! Взлетаю на высоту {abs(self.ascent_z)}м...')
                self.state = 'TAKING_OFF'
            else:
                self.retry_counter += 1
                if self.retry_counter % 10 == 0:
                    self.arm()

        elif self.state == 'TAKING_OFF':
            if self._get_distance_to_target() < self.arrival_threshold:
                self.go_to_pos = list(self.target_ned)
                self.get_logger().info(f'Высота набрана. Лечу к точке доставки: {self.go_to_pos[:3]}')
                self.state = 'FLYING_TO_TARGET'

        elif self.state == 'FLYING_TO_TARGET':
            if self._get_distance_to_target() < self.arrival_threshold:
                self.get_logger().info('Точка доставки достигнута. Снижаюсь до -1м...')
                self.go_to_pos[2] = self.descent_z
                self.state = 'DESCENDING'

        elif self.state == 'DESCENDING':
            if self._get_distance_to_target() < self.arrival_threshold:
                self.get_logger().info('Снижение завершено. Сброс груза (зависание 5 сек)...')
                self.state = 'HOVERING_AT_1M'
                self.hover_ticks = 0

        elif self.state == 'HOVERING_AT_1M':
            self.hover_ticks += 1
            if self.hover_ticks >= self.hover_duration_ticks:
                self.get_logger().info(f'Груз сброшен. Набираю высоту {abs(self.ascent_z)}м...')
                self.go_to_pos[2] = self.ascent_z
                self.state = 'ASCENDING'

        elif self.state == 'ASCENDING':
            if self._get_distance_to_target() < self.arrival_threshold:
                self.get_logger().info('Возвращаюсь на базу (0, 0)...')
                self.go_to_pos = list(self.home_ned)
                self.state = 'RETURNING_HOME'

        elif self.state == 'RETURNING_HOME':
            if self._get_distance_to_target() < self.arrival_threshold:
                self.get_logger().info('Возврат завершён. Удерживаю позицию над базой.')
                self.state = 'WAITING'


def main(args=None):
    rclpy.init(args=args)
    node = DeliveryPX4ActionServer()
    executor = MultiThreadedExecutor()
    executor.add_node(node)
    try:
        executor.spin()
    except KeyboardInterrupt:
        pass
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == '__main__':
    main()

