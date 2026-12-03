# IoT-Based Smoke and Fire Detection System

An IoT-based smoke and fire detection and monitoring system built using MQ2 and REES52 IR sensors, ESP-32, LED, Buzzer, Breadboard and jumper wires programmed via the Arduino IDE.

## Components Required
* **Microcontroller:** ESP32 (NodeMCU-32S)
* **Sensors:** MQ-2 Smoke/Gas Sensor, IR Flame Sensor
* **Alert Outputs:** Active/Passive Buzzer, LED
* **Accessories:** Breadboard, Jumper Wires, Micro-USB Cable

## Pin Connections

| Component | ESP32 Pin | Signal Type |
| :--- | :--- | :--- |
| **MQ-2 Smoke Sensor** | GPIO 34 | Analog Input (`SMOKE_SENSOR`) |
| **IR Flame Sensor** | GPIO 27 | Digital Input (`FLAME_SENSOR`) |
| **Buzzer** | GPIO 26 | Digital Output (`BUZZER`) |
| **LED Indicator** | GPIO 2 | Digital Output (`LED`) |

## How It Works
1. The system initializes serial communication at `115200` baud rate.
2. The **MQ-2 sensor** continuously reads analog smoke/gas concentration levels against a calibrated threshold (`smokeThreshold = 400`).
3. The **IR flame sensor** monitors for infrared light emitted by fire.
4. When smoke exceeds the threshold or a flame is detected, the ESP32 triggers the **buzzer** and **LED** alerts and logs the status to the Serial Monitor.

## Setup & Usage
1. Open `smoke_and_fire.ino` in the **Arduino IDE**.
2. Select **NodeMCU-32S** (or your ESP32 board) under **Tools > Board** and choose the correct **COM Port**.
3. Wire the components according to the pin table above.
4. Upload the code and open the **Serial Monitor** at `115200` baud to view live readings.

## Hardware sample
![Hardware Setup 1](Hardware_setup_1.jpeg)
