# AgriWeather Node: Smart Agriculture and Environmental Monitoring System via Blynk IoT

## Overview
Capstone ESP32 IoT environmental and agricultural telemetry node that monitors air temperature, relative humidity, soil moisture, rainfall, and air quality/smoke in real time, streaming 5 sensor channels and a live system status string to Blynk IoT with automated threshold event alerts.

## Hardware Requirements
- ESP32 Development Board (DevKit V1)
- 1x DHT11 Temperature & Humidity Sensor
- 1x Soil Moisture Sensor (Analog output)
- 1x Raindrop Detection Sensor Module (Analog output)
- 1x MQ-2 Gas / Smoke Sensor Module (Analog output)
- Breadboard and jumper wires

## Circuit Diagram
```text
  ESP32 DevKit V1                 Sensors & Modules
 +---------------+               +-----------------------------+
 |          3.3V |---+---------->| VCC (DHT11, Soil, Rain)     |
 |     VIN (5V)  |---|---------->| VCC (MQ-2 Heater)           |
 |               |   |           |                             |
 |        GPIO 4 |<--|----------| DHT11 DATA                  |
 |       GPIO 34 |<--|----------| Soil Moisture AOUT          |
 |       GPIO 35 |<--|----------| Raindrop Sensor AOUT        |
 |       GPIO 32 |<--|----------| MQ-2 Gas Sensor AOUT        |
 |               |   |           |                             |
 |           GND |---+---------->| GND (Common Ground)         |
 +---------------+               +-----------------------------+
```

## Pin & Virtual Pin Mapping
| Sensor / Signal | ESP32 GPIO | Blynk Virtual Pin | Threshold / Trigger Condition | Blynk Event Code |
| :--- | :--- | :--- | :--- | :--- |
| DHT11 Temperature | `GPIO 4` | `V0` | `> 35.0 °C` (High) / `< 15.0 °C` (Low) | `high_temp` / `low_temp` |
| DHT11 Humidity | `GPIO 4` | `V1` | Continuous telemetry (%) | — |
| Soil Moisture | `GPIO 34` | `V2` | `> 3000` (Dry) / `< 1500` (Wet) | `dry_soil` |
| Raindrop Sensor | `GPIO 35` | `V3` | `< 2500` (Rain detected) | `rain_alert` |
| MQ-2 Gas/Smoke | `GPIO 32` | `V4` | `> 2000` (Gas/smoke danger) | `gas_alert` |
| System Status Banner | — | `V5` | Human-readable status / alert message | — |

## Setup & Configuration
1. Create a Blynk Cloud Template with datastreams `V0`–`V4` (Numeric) and `V5` (String).
2. Define the following Events in Blynk Cloud: `high_temp`, `low_temp`, `dry_soil`, `rain_alert`, and `gas_alert`.
3. Replace `BLYNK_TEMPLATE_ID`, `BLYNK_TEMPLATE_NAME`, `BLYNK_AUTH_TOKEN`, `ssid`, and `pass` (note: update `char pass[]` to your Wi-Fi password) before flashing.

## How It Works
1. Connects to Wi-Fi and Blynk Cloud in `setup()`, scheduling `sendSensorData()` every `5000 ms` via `BlynkTimer`.
2. Reads DHT11 temperature/humidity plus 12-bit analog values (`0`–`4095`) from `GPIO 34`, `GPIO 35`, and `GPIO 32`.
3. Publishes all readings to `V0`–`V4`, evaluates safety and irrigation thresholds, triggers `Blynk.logEvent()` notifications on breaches, and updates the live status message on `V5`.

## Libraries Required
- `WiFi` (ESP32 Arduino Core)
- `Blynk` (`BlynkSimpleEsp32.h`)
- `DHT sensor library` by Adafruit
