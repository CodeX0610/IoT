# Smart Home Fan Control via Blynk IoT

## Overview
Provides manual remote ON/OFF control of a fan (via transistor/relay driver) on ESP32 `GPIO 2` through Blynk IoT Virtual Pin `V2`.

## Hardware Requirements
- ESP32 Development Board
- 1x Relay Module or Motor Driver + Fan

## Circuit Diagram
```text
  ESP32 DevKit V1                 Relay / Driver Module
 +---------------+               +---------------------+
 |    VIN (5V)   |-------------->| VCC                 |
 |        GPIO 2 |-------------->| IN    (NO / COM) ------> [ Fan + Supply ]
 |           GND |-------------->| GND                 |
 +---------------+               +---------------------+
```

## Pin Configuration
| Component | ESP32 GPIO | Blynk Virtual Pin | Notes |
| :--- | :--- | :--- | :--- |
| Fan Control (`Fan_PIN`) | `GPIO 2` | `V2` | `1` = `HIGH` (ON), `0` = `LOW` (OFF) |

## Setup & Configuration
1. Map a Blynk Switch widget to Virtual Pin `V2` (`0`/`1`).
2. Update `BLYNK_TEMPLATE_ID`, `BLYNK_TEMPLATE_NAME`, `BLYNK_AUTH_TOKEN`, `ssid`, and `pass`.

## Libraries Required
- `WiFi` (ESP32 Arduino Core)
- `Blynk` (`BlynkSimpleEsp32.h`)
