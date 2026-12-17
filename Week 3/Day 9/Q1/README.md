# Cloud-Connected Ultrasonic Distance Monitoring via ThingSpeak IoT

## Overview
Measures ultrasonic distance with an HC-SR04 sensor connected to an ESP32 and uploads telemetry to a ThingSpeak IoT channel (`field1`) via HTTP `GET` requests every 20 seconds.

## Hardware Requirements
- ESP32 Development Board
- 1x HC-SR04 Ultrasonic Distance Sensor
- Voltage divider on `ECHO` (1 kΩ + 2 kΩ recommended to step 5 V echo down to 3.3 V)

## Circuit Diagram
```text
  ESP32 DevKit V1                 HC-SR04 Sensor
 +---------------+               +--------------+
 |     VIN (5V)  |-------------->| VCC          |
 |        GPIO 5 |-------------->| TRIG         |
 |       GPIO 18 |<--[ 1kΩ ]-----+ ECHO         |
 |               |      |        |              |
 |               |   [ 2kΩ ]     |              |
 |           GND |------+------->| GND          |
 +---------------+               +--------------+
```

## Pin Configuration
| Component | ESP32 GPIO | Mode | Notes |
| :--- | :--- | :--- | :--- |
| HC-SR04 `TRIG` | `GPIO 5` | `OUTPUT` | 10 µs trigger pulse |
| HC-SR04 `ECHO` | `GPIO 18` | `INPUT` | Echo return pulse |

## Setup & Configuration
1. Create a ThingSpeak channel with **Field 1** enabled and copy the **Write API Key**.
2. Set `ssid`, `password`, and `apikey` in the sketch.

## How It Works
1. Connects to Wi-Fi and prints the ESP32's IP address at `115200` baud.
2. Computes distance (`duration * 0.0343 / 2`) and sends an HTTP `GET` request to `http://api.thingspeak.com/update?api_key=<KEY>&field1=<distance>`.
3. Waits `20000 ms` between uploads to respect ThingSpeak's 15-second free-tier rate limit.

## Libraries Required
- `WiFi` (ESP32 Arduino Core)
- `HTTPClient` (ESP32 Arduino Core)
