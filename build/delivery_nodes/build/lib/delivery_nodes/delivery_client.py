import threading
import tkinter as tk
from tkinter import messagebox
import tkintermapview

import rclpy
from rclpy.action import ActionClient
from rclpy.node import Node
from geographic_msgs.msg import GeoPoint
from delivery_action.action import Delivery


# Условная "база" на карте, относительно которой считаются направление и расстояние
BASE_LAT = 53.8930
BASE_LON = 27.5674


class DeliveryActionClient(Node):

    def __init__(self, status_callback=None):
        super().__init__('delivery_action_client')
        self._action_client = ActionClient(self, Delivery, 'delivery_task')
        self.status_callback = status_callback

    def log_status(self, text):
        self.get_logger().info(text)
        if self.status_callback:
            self.status_callback(text)

    def send_goal(self, lat, lon, alt):
        goal_msg = Delivery.Goal()

        # Передаём [База (откуда считать вектор), Точка доставки]
        base_pt = GeoPoint(latitude=float(BASE_LAT), longitude=float(BASE_LON), altitude=float(alt))
        target_pt = GeoPoint(latitude=float(lat), longitude=float(lon), altitude=float(alt))
        goal_msg.waypoints = [base_pt, target_pt]

        self.log_status('Ожидание Action Server...')
        if not self._action_client.wait_for_server(timeout_sec=3.0):
            self.log_status('Ошибка: Action Server не найден!')
            return

        self.log_status(f'Отправка точки доставки: {lat:.5f}, {lon:.5f}...')
        self._send_goal_future = self._action_client.send_goal_async(
            goal_msg,
            feedback_callback=self.feedback_callback
        )
        self._send_goal_future.add_done_callback(self.goal_response_callback)

    def goal_response_callback(self, future):
        goal_handle = future.result()
        if not goal_handle.accepted:
            self.log_status('Цель отклонена сервером (дрон занят)')
            return

        self.log_status('Цель принята! Дрон взлетает и летит в заданном направлении...')
        self._get_result_future = goal_handle.get_result_async()
        self._get_result_future.add_done_callback(self.get_result_callback)

    def feedback_callback(self, feedback_msg):
        pos = feedback_msg.feedback.current_pos
        self.log_status(
            f'Дрон в пути | Локально X={pos.latitude:.1f}м, Y={pos.longitude:.1f}м, Высота={pos.altitude:.1f}м'
        )

    def get_result_callback(self, future):
        result = future.result().result
        status = 'УСПЕХ' if result.success else 'ОШИБКА'
        self.log_status(f'[{status}] {result.message}')


class MapApp:
    def __init__(self, ros_node):
        self.ros_node = ros_node
        self.ros_node.status_callback = self.update_status

        self.target_point = None
        self.target_marker = None
        self.path = None

        self.root = tk.Tk()
        self.root.title('Доставка дроном — выбор точки назначения')
        self.root.geometry('900x700')

        top_frame = tk.Frame(self.root, pady=8)
        top_frame.pack(fill=tk.X)

        tk.Label(top_frame, text='Высота полёта (м):').pack(side=tk.LEFT, padx=(10, 5))
        self.alt_entry = tk.Entry(top_frame, width=6)
        self.alt_entry.insert(0, '15.0')
        self.alt_entry.pack(side=tk.LEFT, padx=5)

        self.send_btn = tk.Button(
            top_frame, text='Отправить дрон', bg='#4CAF50', fg='white',
            command=self.send_mission, state=tk.DISABLED
        )
        self.send_btn.pack(side=tk.LEFT, padx=10)

        self.clear_btn = tk.Button(top_frame, text='Сбросить точку', command=self.clear_map)
        self.clear_btn.pack(side=tk.LEFT, padx=5)

        self.status_label = tk.Label(
            self.root, text='Кликните по карте, чтобы выбрать точку ДОСТАВКИ',
            fg='blue', font=('Arial', 10, 'bold')
        )
        self.status_label.pack(pady=4)

        self.map_widget = tkintermapview.TkinterMapView(self.root, width=900, height=600)
        self.map_widget.set_position(BASE_LAT, BASE_LON)
        self.map_widget.set_zoom(15)
        self.map_widget.pack(fill=tk.BOTH, expand=True)

        # Ставим постоянный маркер базы (соответствует точке спавна 0,0 в Gazebo)
        self.map_widget.set_marker(
            BASE_LAT, BASE_LON, text='БАЗА ДРОНА (0, 0)',
            marker_color_circle='blue', marker_color_outside='navy'
        )

        self.map_widget.add_left_click_map_command(self.on_map_click)

    def on_map_click(self, coords):
        lat, lon = coords
        try:
            alt = float(self.alt_entry.get())
        except ValueError:
            messagebox.showerror('Ошибка', 'Введите корректное число для высоты!')
            return

        # Если точка уже была выбрана — просто переставляем её на новое место
        if self.target_marker:
            self.target_marker.delete()
        if self.path:
            self.path.delete()

        self.target_point = (lat, lon, alt)
        self.target_marker = self.map_widget.set_marker(lat, lon, text='ТОЧКА ДОСТАВКИ')
        self.path = self.map_widget.set_path([(BASE_LAT, BASE_LON), (lat, lon)])

        self.send_btn.config(state=tk.NORMAL)
        self.update_status(f'Точка выбрана ({lat:.5f}, {lon:.5f}). Нажмите "Отправить дрон".')

    def clear_map(self):
        if self.target_marker:
            self.target_marker.delete()
        if self.path:
            self.path.delete()
        self.target_point = None
        self.target_marker = None
        self.path = None
        self.send_btn.config(state=tk.DISABLED)
        self.update_status('Точка сброшена. Кликните по карте для выбора новой цели.')

    def send_mission(self):
        if self.target_point:
            self.send_btn.config(state=tk.DISABLED)
            lat, lon, alt = self.target_point
            self.ros_node.send_goal(lat, lon, alt)

    def update_status(self, text):
        self.root.after(0, lambda: self.status_label.config(text=text))

    def run(self):
        self.root.mainloop()


def main(args=None):
    rclpy.init(args=args)
    ros_node = DeliveryActionClient()

    spin_thread = threading.Thread(target=rclpy.spin, args=(ros_node,), daemon=True)
    spin_thread.start()

    app = MapApp(ros_node)
    app.run()

    ros_node.destroy_node()
    rclpy.shutdown()


if __name__ == '__main__':
    main()
