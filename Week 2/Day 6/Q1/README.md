# Smart Home LED Control via Blynk IoT

## Overview
Enables remote switching of an LED on ESP32 `GPIO 2` from the Blynk IoT mobile or web dashboard via Virtual Pin `V0`.

## Hardware Requirements
- ESP32 Development Board
- 1x LED + 220 Ω resistor (or onboard LED on `GPIO 2`)

## Circuit Diagram
```text
  ESP32 DevKit V1
 +---------------+
 |        GPIO 2 |----[ 220 Ω ]----|>|----+  (LED)
 |               |                        |
 |           GND |------------------------+
 +---------------+
```

## Pin Configuration
| Component | ESP32 GPIO | Blynk Virtual Pin | Notes |
| :--- | :--- | :--- | :--- |
| LED | `GPIO 2` | `V0` | `1` = `HIGH` (ON), `0` = `LOW` (OFF) |

## Setup & Configuration
1. Configure a Switch widget mapped to Virtual Pin `V0` (`0`/`1`) in Blynk Cloud.
2. Fill in `BLYNK_TEMPLATE_ID`, `BLYNK_TEMPLATE_NAME`, `BLYNK_AUTH_TOKEN`, `ssid`, and `pass`.

## Libraries Required
- `WiFi` (ESP32 Arduino Core)
- `Blynk` (`BlynkSimpleEsp32.h`)
