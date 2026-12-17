# Smart Home Climate Monitoring and Remote Fan Control via Blynk IoT

## Overview
Combines non-blocking DHT11 temperature and humidity telemetry (`BlynkTimer`) with remote fan switching over Blynk IoT on an ESP32.

## Hardware Requirements
- ESP32 Development Board
- 1x DHT11 Temperature & Humidity Sensor
- 1x Relay Module + Fan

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
 |        GPIO 2 |------|------->| IN   (NO/COM) ---> [ Fan + Power ]
 |               |      +------->| GND        |
 +---------------+               +------------+
```

## Pin Configuration
| Component | ESP32 GPIO | Blynk Virtual Pin | Direction | Notes |
| :--- | :--- | :--- | :--- | :--- |
| DHT11 DATA | `GPIO 4` | `V3` (Temp), `V4` (Humidity) | ESP32 -> Cloud | Sent every 2000 ms via `BlynkTimer` |
| Fan Control (`Fan_PIN`) | `GPIO 2` | `V0` (Switch) | Cloud -> ESP32 | `1` = ON, `0` = OFF |

## Setup & Configuration
1. Configure Blynk datastreams: `V0` (Integer Switch `0`/`1`), `V3` (Double Temperature), and `V4` (Double Humidity).
2. Replace `BLYNK_TEMPLATE_ID`, `BLYNK_TEMPLATE_NAME`, `BLYNK_AUTH_TOKEN`, `ssid`, and `pass`.

## Libraries Required
- `WiFi` (ESP32 Arduino Core)
- `Blynk` (`BlynkSimpleEsp32.h`)
- `DHT sensor library` by Adafruit
