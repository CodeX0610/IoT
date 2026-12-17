# Smart Gas Leakage Monitoring System via Blynk IoT

## Overview
Reads analog gas concentration from an MQ-2 sensor on ESP32 `GPIO 34`, streams live readings to Blynk Virtual Pin `V0`, and logs a cloud alert event (`gas_leak_level`) when readings exceed `45`.

## Hardware Requirements
- ESP32 Development Board
- 1x MQ-2 Gas Sensor Module
- Jumper wires

## Circuit Diagram
```text
  ESP32 DevKit V1                 MQ-2 Gas Sensor
 +---------------+               +---------------+
 |     VIN (5V)  |-------------->| VCC           |
 |       GPIO 34 |<--------------| AOUT          |
 |           GND |-------------->| GND           |
 +---------------+               +---------------+
```

## Pin Configuration
| Component | ESP32 GPIO | Blynk Virtual Pin | Notes |
| :--- | :--- | :--- | :--- |
| MQ-2 `AOUT` | `GPIO 34` (ADC1) | `V0` | Sampled every 1000 ms; threshold `> 45` |

## Setup & Configuration
1. In Blynk Cloud, create Virtual Pin `V0` (Integer) and an Event with event code `gas_leak_level`.
2. Update `BLYNK_TEMPLATE_ID`, `BLYNK_TEMPLATE_NAME`, `BLYNK_AUTH_TOKEN`, `ssid`, and `pass`.

## Libraries Required
- `WiFi` (ESP32 Arduino Core)
- `Blynk` (`BlynkSimpleEsp32.h`)
