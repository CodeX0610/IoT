# Dual Smart Home LED Control via Blynk IoT

## Overview
Controls two LEDs connected to an ESP32 using Blynk IoT virtual pins (`V0` and `V1`) over Wi-Fi.

## Hardware Requirements
- ESP32 Development Board
- 2x LEDs + 2x 220 Ω resistors
- Breadboard and jumper wires

## Circuit Diagram
```text
  ESP32 DevKit V1
 +---------------+
 |        GPIO 2 |----[ 220 Ω ]----|>|----+  (LED 1)
 |               |                        |
 |        GPIO 4 |----[ 220 Ω ]----|>|----+  (LED 2)
 |               |                        |
 |           GND |------------------------+
 +---------------+
```

## Pin Configuration
| Component | ESP32 GPIO | Blynk Virtual Pin | Notes |
| :--- | :--- | :--- | :--- |
| LED 1 | `GPIO 2` | `V0` / `V1` (`== 1`) | Turns `HIGH` when virtual pin value is `1` |
| LED 2 | `GPIO 4` | `V0` / `V1` (`!= 1`) | Turns `LOW` when virtual pin value is `0` |

> **Code Note:** In both `BLYNK_WRITE(V0)` and `BLYNK_WRITE(V1)`, the `if (value == 1)` branch writes `HIGH` to `LED_PIN_1` (`GPIO 2`) while the `else` branch writes `LOW` to `LED_PIN_2` (`GPIO 4`). To control each LED independently, assign `LED_PIN_1` to both branches of `V0` and `LED_PIN_2` to both branches of `V1`.

## Setup & Configuration
1. Create a Blynk template with two integer datastreams (`V0` and `V1`, `0`–`1`).
2. Replace `BLYNK_TEMPLATE_ID`, `BLYNK_TEMPLATE_NAME`, `BLYNK_AUTH_TOKEN`, `ssid`, and `pass` with your credentials.

## Libraries Required
- `WiFi` (ESP32 Arduino Core)
- `Blynk` (`BlynkSimpleEsp32.h`)
