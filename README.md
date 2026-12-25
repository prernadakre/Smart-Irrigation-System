# Smart-Irrigation-System
# 🌱 Smart Irrigation System using ESP32

## 📌 Project Description
The Smart Irrigation System is an IoT-based project designed to automate plant watering based on soil moisture levels. It uses an ESP32 microcontroller and a soil moisture sensor (simulated using a potentiometer in Wokwi) to monitor soil moisture.

When the moisture level falls below 35%, the system automatically turns ON the water pump using a relay module. When the moisture level reaches 35% or above, the pump turns OFF.

This project helps save water, reduce manual effort, and improve irrigation efficiency.

## 🎯 Objectives
- Automate the irrigation process.
- Monitor soil moisture levels.
- Reduce water wastage.
- Control the water pump automatically.
- Demonstrate IoT-based smart agriculture.

## 🛠️ Components Used
- ESP32 Development Board
- Potentiometer (Soil Moisture Sensor Simulation)
- Relay Module
- Green LED
- 220Ω Resistor
- 16×2 I2C LCD Display
- Wokwi Simulator

## ⚙️ Working Principle
1. The potentiometer simulates the soil moisture sensor.
2. ESP32 reads the analog value through GPIO 34.
3. The analog value is converted into a moisture percentage.
4. If moisture is below 35%, the pump turns ON.
5. If moisture is 35% or above, the pump turns OFF.
6. The LCD displays the moisture percentage and pump status.
7. The Serial Monitor displays real-time sensor readings.

## 🔌 Pin Connections

| Component | ESP32 Pin |
|---|---|
| Potentiometer SIG | GPIO 34 |
| Relay IN | GPIO 26 |
| Green LED | GPIO 25 |
| LCD SDA | GPIO 21 |
| LCD SCL | GPIO 22 |

## 💻 Software & Libraries
- Arduino IDE
- Wokwi Simulator
- ESP32 Arduino Core
- LiquidCrystal_I2C Library
- Wire Library

## 📟 Expected Output

**When soil moisture is below 35%:**
```text
Moisture: 20%
Pump: ON
```

**When soil moisture is 35% or above:**
```text
Moisture: 60%
Pump: OFF
```

## 🌍 Applications
- Smart agriculture
- Home gardening
- Greenhouses
- Plant nurseries
- Automated irrigation systems

## 🚀 Future Scope
- Integration with real soil moisture sensors.
- Mobile app monitoring using
