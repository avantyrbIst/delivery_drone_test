Тестовая система доставки дроном
Для запуска у вас должен быть установлен на Ubuntu 24.04 lts: ROS2 Jazzy, PX4-Autopilot, MicroUXRCE-DDS. (на будущее нужно будет установить ros-gz-image)
(установка всего этого добра идёт чисто по документации)

1) Я сразу закинул папку .venv (косяк, но делал я это по-быстрому), активируем виртуальное окружение
и собираем все ноды
'''
bash
    colcon build
'''
2) Запускаем MicroUXRCE-DDS на компьютере 
'''
bash
    MicroXRCEAgent udp4 -p 8888
'''
3) Запускаем Gazebo с миром Baylands  при помощи px4_sitl
'''
bash
    PX4_GZ_WORLD=baylands make px4_sitl gz_x500_mono_cam
'''
4) Запускаем action_server
'''
bash
    ros2 run delivery_nodes server
'''
5) Запускаем action_client
bash
    ros2 run delivery_nodes client
'''
Пока что это чисто навайбкоженый пет проект для теста а получится ли к моему написанному управлению подключить карту
Что-то и получилось, будет не впадлу перепишу всё нормально и доведу до ума:)
