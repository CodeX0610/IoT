# Smart Home AC Bulb Control via Blynk IoT

## Overview
Controls an AC bulb (via a relay module) connected to ESP32 `GPIO 2` using Blynk IoT Virtual Pin `V0`.

## Hardware Requirements
- ESP32 Development Board
- 1-Channel 5 V / 3.3 V Relay Module
- AC Bulb & Socket Holder

> **Safety Warning:** Working with AC mains voltage carries severe electric shock hazard. Ensure proper insulation, disconnect mains power while wiring, and verify whether your relay module is active-HIGH or active-LOW.

## Circuit Diagram
```text
  ESP32 DevKit V1                1-Ch Relay Module          AC Mains Circuit
 +---------------+              +-----------------+       +------------------+
 |    VIN (5V)   |------------->| VCC             |       | AC Live (L) -----+
 |        GPIO 2 |------------->| IN           NO |-------+                  |
 |           GND |------------->| GND         COM |-------> ( AC Bulb ) -----+
 +---------------+              +-----------------+       | AC Neutral (N) --+
                                                          +------------------+
```

## Pin Configuration
| Component | ESP32 GPIO | Blynk Virtual Pin | Notes |
| :--- | :--- | :--- | :--- |
| Relay Input (`AC_BULB_PIN`) | `GPIO 2` | `V0` | `1` = `HIGH`, `0` = `LOW` |

## Setup & Configuration
1. Map a Blynk Switch datastream to `V0` (`0`–`1`).
2. Update `BLYNK_TEMPLATE_ID`, `BLYNK_TEMPLATE_NAME`, `BLYNK_AUTH_TOKEN`, `ssid`, and `pass`.

## Libraries Required
- `WiFi` (ESP32 Arduino Core)
- `Blynk` (`BlynkSimpleEsp32.h`)
