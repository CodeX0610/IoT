# Automated Temperature-Controlled Relay Fan with Blynk IoT Monitoring

## Overview
Reads ambient temperature from a DHT11 sensor on an ESP32, streams live temperature readings to Blynk Virtual Pin `V1`, and automatically switches a relay-controlled fan on `GPIO 5` when temperature reaches or exceeds `25 °C`.

## Hardware Requirements
- ESP32 Development Board
- 1x DHT11 Temperature & Humidity Sensor
- 1x Relay Module + Cooling/Exhaust Fan
- Jumper wires

## Circuit Diagram
```text
  ESP32 DevKit V1                 DHT11 Sensor
 +---------------+               +------------+
 |          3.3V |---+---------->| VCC        |
 |        GPIO 4 |<--|----------| DATA       |
 |           GND |---+--+------->| GND        |
 |               |   |  |        +------------+
 |               |   |  |         Relay Module
 |               |   |  |        +------------+
 |               |   +--|------->| VCC        |
 |        GPIO 5 |------|------->| IN   (NO/COM) ---> [ Fan + Power ]
 |               |      +------->| GND        |
 +---------------+               +------------+
```

## Pin Configuration
| Component | ESP32 GPIO | Blynk Virtual Pin | Notes |
| :--- | :--- | :--- | :--- |
| DHT11 DATA | `GPIO 4` | `V1` (Telemetry) | Streams temperature (°C) every 2000 ms |
| Fan Relay (`RELAY_PIN`) | `GPIO 5` | — | `HIGH` if `t >= 25 °C`, else `LOW` |

## Setup & Configuration
1. Create a Double datastream on `V1` in Blynk Cloud for temperature display.
2. Replace the Blynk template/auth placeholders and Wi-Fi credentials in the sketch.

## Libraries Required
- `WiFi` (ESP32 Arduino Core)
- `Blynk` (`BlynkSimpleEsp32.h`)
- `DHT sensor library` by Adafruit
