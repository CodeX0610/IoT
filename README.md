# IoT Programming & Cloud Integration Repository

A structured 4-week collection of embedded systems and Internet of Things (IoT) firmware sketches built for **Arduino UNO R3** and **ESP32**. The repository progresses from foundational GPIO control, PWM, and analog/digital sensor interfacing to Wi-Fi HTTP servers, **ThingSpeak** telemetry, and **Blynk IoT** cloud automation.

---

## Repository Structure & Sketch Index

### Week 1 — Arduino Fundamentals, Digital/Analog I/O & Environmental Sensors
| Day | Folder | Sketch | Board | Key Concepts / Hardware |
| :--- | :--- | :--- | :--- | :--- |
| Day 1 | `Week 1/Day 1/Q1` | [Digital Output using Arduino.ino](Week%201/Day%201/Q1/README.md) | Arduino UNO | Basic `pinMode()` and steady `digitalWrite(HIGH)` |
| Day 1 | `Week 1/Day 1/Q2` | [Digital Output Operation on Multiple GPIO Pins.ino](Week%201/Day%201/Q2/README.md) | Arduino UNO | Simultaneous multi-pin digital output (`D2`, `D3`) |
| Day 1 | `Week 1/Day 1/Q3` | [Digital Output Pulse with Delay.ino](Week%201/Day%201/Q3/README.md) | Arduino UNO | Digital pulse switching with `delay()` |
| Day 1 | `Week 1/Day 1/A1` | [Sequential Digital Output Toggle.ino](Week%201/Day%201/A1/README.md) | Arduino UNO | Alternating 1-second output toggle (`D2`, `D3`) |
| Day 1 | `Week 1/Day 1/A2` | [Timed Sequential Multi-Pin Digital Output (Pins 2, 3, and 4).ino](Week%201/Day%201/A2/README.md) | Arduino UNO | Multi-stage timed sequence (`5 s`, `3 s`, `2 s`) |
| Day 2 | `Week 1/Day 2/Q1` | [PIR Motion Sensor Interface.ino](Week%201/Day%202/Q1/README.md) | Arduino UNO | Digital `INPUT` reading from PIR sensor + Serial Monitor |
| Day 2 | `Week 1/Day 2/A1` | [Dual-State Digital Input-Controlled Multi-Pin Output with Serial Monitor.ino](Week%201/Day%202/A1/README.md) | Arduino UNO | Dual-state LED indicator & blinking alert on PIR trigger |
| Day 3 | `Week 1/Day 3/Q1` | [PWM Duty-Cycle.ino](Week%201/Day%203/Q1/README.md) | Arduino UNO | `analogWrite()` fade-in (`0` -> `255`) on `D5` |
| Day 3 | `Week 1/Day 3/Q2` | [Analog Input-Controlled Digital Output with Serial Monitor.ino](Week%201/Day%203/Q2/README.md) | Arduino UNO | LDR analog threshold (`> 250`) LED switching |
| Day 3 | `Week 1/Day 3/Q3` | [DHT11 Temperature and Humidity Sensor Interface.ino](Week%201/Day%203/Q3/README.md) | Arduino UNO | DHT11 temperature & humidity acquisition |
| Day 3 | `Week 1/Day 3/A1` | [LED Fade-Out Control.ino](Week%201/Day%203/A1/README.md) | Arduino UNO | `analogWrite()` fade-out (`255` -> `0`) on `D5` |
| Day 3 | `Week 1/Day 3/A2` | [Analog Input-Controlled Dual Digital Output with Serial Monitor.ino](Week%201/Day%203/A2/README.md) | Arduino UNO | LDR-driven complementary LED and buzzer control |
| Day 3 | `Week 1/Day 3/A3` | [DHT22 Temperature Threshold Alert with Blinking Indicator.ino](Week%201/Day%203/A3/README.md) | Arduino UNO | DHT22 temperature alert (`> 25 °C`) with blinking LED |

### Week 2 — Actuators, Ultrasonic Ranging, ESP32 Web Server & Blynk Basics
| Day | Folder | Sketch | Board | Key Concepts / Hardware |
| :--- | :--- | :--- | :--- | :--- |
| Day 4 | `Week 2/Day 4/Q1` | [MQ-2 Gas Leakage Detection with Blinking Alert.ino](Week%202/Day%204/Q1/README.md) | Arduino UNO | MQ-2 analog gas detection (`>= 400`) + blinking alert |
| Day 4 | `Week 2/Day 4/Q2` | [PWM Servo Position Control.ino](Week%202/Day%204/Q2/README.md) | Arduino UNO | `Servo.h` sweep between `0°` and `180°` |
| Day 4 | `Week 2/Day 4/A1` | [PIR Motion-Triggered Servo Actuator Control.ino](Week%202/Day%204/A1/README.md) | Arduino UNO | PIR sensor triggering servo angles (`90°` / `180°`) |
| Day 5 | `Week 2/Day 5/Q1` | [HC-SR04 Ultrasonic Distance Measurement.ino](Week%202/Day%205/Q1/README.md) | Arduino UNO | `pulseIn()` ultrasonic time-of-flight ranging |
| Day 5 | `Week 2/Day 5/A1` | [Ultrasonic Proximity-Triggered Servo Control.ino](Week%202/Day%205/A1/README.md) | Arduino UNO | Proximity-activated servo (`< 10 cm` -> `90°`) |
| Day 5 | `Week 2/Day 5/A2` | [ESP32 Wi-Fi HTTP Web Server with JSON Response.ino](Week%202/Day%205/A2/README.md) | ESP32 | `WebServer` HTTP endpoint serving JSON (`application/json`) |
| Day 6 | `Week 2/Day 6/Q1` | [Smart Home LED Control via Blynk IoT.ino](Week%202/Day%206/Q1/README.md) | ESP32 | Cloud LED switching via Blynk Virtual Pin `V0` |
| Day 6 | `Week 2/Day 6/Q2` | [Smart Home AC Bulb Control via Blynk IoT.ino](Week%202/Day%206/Q2/README.md) | ESP32 | Relay-driven AC bulb switching via Blynk `V0` |
| Day 6 | `Week 2/Day 6/A1` | [Dual Smart Home LED Control via Blynk IoT.ino](Week%202/Day%206/A1/README.md) | ESP32 | Dual LED control using Blynk `V0` and `V1` |

### Week 3 — Smart Home Automation, Mini-Projects & ThingSpeak Cloud
| Day | Folder | Sketch | Board | Key Concepts / Hardware |
| :--- | :--- | :--- | :--- | :--- |
| Day 7 | `Week 3/Day 7/Q1` | [Smart Home Fan Control via Blynk IoT.ino](Week%203/Day%207/Q1/README.md) | ESP32 | Remote fan switching via Blynk `V2` |
| Day 7 | `Week 3/Day 7/Q2` | [Smart Home Climate Monitoring and Remote Fan Control via Blynk IoT.ino](Week%203/Day%207/Q2/README.md) | ESP32 | `BlynkTimer` DHT11 telemetry (`V3`, `V4`) + remote fan (`V0`) |
| Day 7 | `Week 3/Day 7/A1` | [Automated Temperature-Controlled Relay Fan with Blynk IoT Monitoring.ino](Week%203/Day%207/A1/README.md) | ESP32 | Closed-loop thermostat relay fan (`>= 25 °C`) + Blynk `V1` |
| Day 8 | `Week 3/Day 8/E1` | [Automatic Gate Control System using Ultrasonic Sensor and Servo Motor.ino](Week%203/Day%208/E1/README.md) | Arduino UNO | Automated barrier gate (`< 5 cm` opens for 3 s) |
| Day 8 | `Week 3/Day 8/E2` | [Smart Street Light System using LDR and Threshold Control.ino](Week%203/Day%208/E2/README.md) | Arduino UNO | Automatic dusk-to-dawn street light (`< 400`) |
| Day 8 | `Week 3/Day 8/E3` | [Smart Dustbin Fill-Level Monitoring System using Ultrasonic Sensor and Buzzer.ino](Week%203/Day%208/E3/README.md) | Arduino UNO | Ultrasonic bin fill-level detector (`<= 10 cm`) + buzzer |
| Day 9 | `Week 3/Day 9/Q1` | [Cloud-Connected Ultrasonic Distance Monitoring via ThingSpeak IoT.ino](Week%203/Day%209/Q1/README.md) | ESP32 | HTTP `GET` telemetry logging to ThingSpeak `field1` |

### Week 4 — Safety Systems, OLED Displays & Capstone Project
| Day | Folder | Sketch | Board | Key Concepts / Hardware |
| :--- | :--- | :--- | :--- | :--- |
| Day 10 | `Week 4/Day 10/Q1` | [Smart Gas Leakage Monitoring System via Blynk IoT.ino](Week%204/Day%2010/Q1/README.md) | ESP32 | MQ-2 cloud gas telemetry (`V0`) + `Blynk.logEvent()` |
| Day 10 | `Week 4/Day 10/Q2` | [Smart Gas Leakage Monitoring System with OLED Display and Blynk IoT Alerts.ino](Week%204/Day%2010/Q2/README.md) | ESP32 | I2C SSD1306 OLED (`SAFE`/`ALERT`) + latched Blynk alerts |
| Day 11 | `Week 4/Day 11/Project` | [AgriWeather Node: Smart Agriculture and Environmental Monitoring System via Blynk IoT.ino](Week%204/Day%2011/Project/README.md) | ESP32 | Multi-sensor agriculture & weather station (`V0`–`V5`) |

---

## Hardware & Software Prerequisites

### Supported Microcontrollers
- **Arduino UNO R3** (5 V logic, 10-bit ADC `0`–`1023`) — used in Week 1, Day 4, Day 5 (`Q1`, `A1`), and Day 8.
- **ESP32 DevKit V1** (3.3 V logic, Wi-Fi, 12-bit ADC `0`–`4095`) — used in Day 5 (`A2`), Day 6, Day 7, Day 9, and Week 4.

### Required Arduino IDE Libraries
Install the following libraries via **Arduino IDE -> Sketch -> Include Library -> Manage Libraries**:
- **Blynk** (by Volodymyr Shymanskyy) — for all Blynk IoT sketches
- **DHT sensor library** & **Adafruit Unified Sensor** (by Adafruit) — for DHT11 / DHT22 sketches
- **Adafruit GFX Library** & **Adafruit SSD1306** (by Adafruit) — for `Week 4/Day 10/Q2`
- **Servo** (built-in) — for servo motor sketches

---

## Getting Started
1. Clone this repository:
   ```bash
   git clone https://github.com/CodeX0610/IoT.git
   ```
2. Open the desired `.ino` sketch in **Arduino IDE** (or PlatformIO) and refer to the `README.md` inside that sketch's folder for exact wiring, circuit diagrams, and pin assignments.
3. For Wi-Fi and cloud-enabled ESP32 sketches, replace the placeholder credentials (`YOUR_WIFI_SSID`, `YOUR_WIFI_PASSWORD`, `YOUR_BLYNK_AUTH_TOKEN`, or `YOUR_THINGSPEAK_API_KEY`) before uploading.
