# 🔥 ESP32 Smart Fire & Gas Detection System

An IoT-based safety monitoring system that detects **flammable gases**, **fire**, and monitors **ambient temperature** in real time using ESP32.

The system provides instant alerts through an OLED display and buzzer, making it suitable for homes, laboratories, industries, and smart safety applications.

---

# 📌 Features

* 🌡️ Real-time temperature monitoring using LM35
* 🔥 Flame detection using IR Flame Sensor
* ☁️ Gas leakage detection using MQ-9 Sensor
* 📟 Live data display on OLED screen
* 🔔 Audible buzzer alert during emergency conditions
* ⚡ Fast response to fire and gas hazards
* 🔌 Low-cost embedded safety solution

---

# 🛠️ Hardware Requirements

## Components Used

* ESP32 Development Board
* MQ-9 Gas Sensor
* LM35 Temperature Sensor
* Flame Sensor Module
* OLED Display (SSD1306 128x64 I2C)
* Active Buzzer
* Breadboard
* Jumper Wires
* USB Cable

---

# ⚙️ System Overview

The ESP32 continuously monitors:

1. Gas concentration from MQ-9 Sensor
2. Temperature from LM35 Sensor
3. Presence of fire using Flame Sensor

The collected information is displayed on the OLED screen.

When:

* Gas concentration exceeds the threshold value
* Fire is detected by the flame sensor

the buzzer is activated immediately to alert users.

---

# 🔌 Circuit Connections

## MQ-9 Gas Sensor

| MQ-9 Pin | ESP32 Pin |
| -------- | --------- |
| VCC      | 5V        |
| GND      | GND       |
| AO       | GPIO 34   |

---

## LM35 Temperature Sensor

| LM35 Pin | ESP32 Pin |
| -------- | --------- |
| VCC      | 3.3V      |
| GND      | GND       |
| OUT      | GPIO 35   |

---

## Flame Sensor

| Flame Sensor Pin | ESP32 Pin |
| ---------------- | --------- |
| VCC              | 3.3V      |
| GND              | GND       |
| DO               | GPIO 27   |

---

## Buzzer

| Buzzer Pin | ESP32 Pin |
| ---------- | --------- |
| Positive   | GPIO 25   |
| Negative   | GND       |

---

## OLED Display (SSD1306)

| OLED Pin | ESP32 Pin |
| -------- | --------- |
| VCC      | 3.3V      |
| GND      | GND       |
| SDA      | GPIO 21   |
| SCL      | GPIO 22   |

---

# 📂 Project Structure

```text
ESP32-Fire-Gas-Detection-System/
│
├── FireGasDetection.ino
├── README.md
│
├── Images/
│   ├── hardware_setup.jpg
│   ├── oled_display.jpg
│
└── Circuit_Diagram/
    └── circuit_diagram.png
```

---

# 📦 Required Libraries

Install the following libraries through Arduino IDE Library Manager:

```text
Adafruit GFX Library
Adafruit SSD1306 Library
Wire Library
```

---

# ▶️ How to Run the Project

## Step 1 — Install Arduino IDE

Download and install Arduino IDE.

---

## Step 2 — Install ESP32 Board Package

Open:

```text
File → Preferences
```

Add:

```text
https://raw.githubusercontent.com/espressif/arduino-esp32/gh-pages/package_esp32_index.json
```

Then:

```text
Tools → Board → Boards Manager
```

Search:

```text
ESP32
```

Install the ESP32 package.

---

## Step 3 — Install Required Libraries

Open:

```text
Sketch → Include Library → Manage Libraries
```

Install:

* Adafruit SSD1306
* Adafruit GFX

---

## Step 4 — Upload the Code

1. Connect ESP32 via USB.
2. Select the correct COM Port.
3. Select your ESP32 board.
4. Upload the sketch.

---

# 📟 OLED Display Output

### Normal Condition

```text
Temp: 29.5 C
Gas: 856
No Flame
```

---

### Fire Detected

```text
Temp: 31.2 C
Gas: 910
FLAME DETECTED!
```

Buzzer will activate.

---

### Gas Leak Detected

```text
Temp: 30.4 C
Gas: 2450
No Flame

CO ALERT!
```

Buzzer will activate.

---

# 🚨 Alert Conditions

| Condition        | Action     |
| ---------------- | ---------- |
| Gas Value > 2000 | Buzzer ON  |
| Flame Detected   | Buzzer ON  |
| Normal Condition | Buzzer OFF |

---

# 🧠 Working Algorithm

1. Read gas sensor value.
2. Read temperature from LM35.
3. Check flame sensor status.
4. Display all values on OLED.
5. Compare gas value with threshold.
6. Trigger buzzer if gas leakage is detected.
7. Trigger buzzer if flame is detected.
8. Repeat continuously.

---

# 📸 Project Demonstration

## Hardware Setup

(Add image here)

---

## OLED Output

(Add image here)

---

## Gas Detection Test

(Add image here)

---

## Flame Detection Test

(Add image here)

---

# 🚀 Future Enhancements

* Wi-Fi-based remote monitoring
* Blynk Mobile App Integration
* Telegram Alerts
* ThingSpeak Cloud Logging
* SMS Notification System
* Automatic Fire Suppression Trigger
* Mobile Dashboard

---

# 🎓 Learning Outcomes

This project demonstrates:

* ESP32 Programming
* Sensor Interfacing
* OLED Display Communication
* Embedded System Design
* Safety Monitoring Systems
* IoT-Based Automation

---

# 📜 License

This project is intended for educational, research, and academic purposes.

---

⭐ If you find this project useful, please consider starring the repository.
