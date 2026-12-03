# 🚁 Тестовая система доставки дроном

> *Пока что это чисто навайбкоженый пет-проект для теста, а получится ли к моему написанному управлению подключить карту. Что-то и получилось — будет не впадлу, перепишу всё нормально и доведу до ума :)*

---

## 🛠 Системные требования

Для запуска у вас должен быть установлен на **Ubuntu 24.04 LTS**:
* **ROS 2 Jazzy**
* **PX4-Autopilot**
* **MicroUXRCE-DDS**
* *(На будущее нужно будет установить `ros-gz-image`)*

*(Установка всего этого добра идёт чисто по документации)*

---

## 🚀 Инструкция по запуску

### 1. Сборка проекта
Создаём venv, устанавливаем туда tkinter и создаём файл COLCON_BUILD_IGNORE
```bash
python3 -m venv .venv --system-site-packages
source .venv/bin/activate
touch ~/delivery_drone_ws/.venv/COLCON_BUILD_IGNORE
colcon build
```

### 2. Запуск агента MicroUXRCE-DDS
Запускаем MicroUXRCE-DDS на компьютере:

```bash
MicroXRCEAgent udp4 -p 8888
```

### 3. Запуск симулятора Gazebo
Запускаем Gazebo с миром **Baylands** при помощи `px4_sitl`:

```bash
PX4_GZ_WORLD=baylands make px4_sitl gz_x500_mono_cam
```

### 4. Запуск сервера действий (`action_server`)
```bash
ros2 run delivery_nodes server
```

### 5. Запуск клиента действий (`action_client`)
```bash
ros2 run delivery_nodes client
```
