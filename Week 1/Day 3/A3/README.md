# DHT22 Temperature Threshold Alert with Blinking Indicator

## Overview
Monitors ambient temperature using a DHT22 sensor and triggers a blinking visual/audible alert on pin `3` whenever the temperature exceeds `25 °C`.

## Hardware Requirements
- Arduino UNO R3 (or compatible board)
- 1x DHT22 (AM2302) Temperature & Humidity Sensor
- 1x 10 kΩ pull-up resistor (if using bare 4-pin DHT22)
- 1x LED + 220 Ω resistor (or active buzzer)
- Breadboard and jumper wires

## Circuit Diagram
```text
  Arduino UNO R3                  DHT22 Sensor
 +--------------+               +--------------+
 |           5V |----+--------->| VCC          |
 |              |  [10kΩ]       |              |
 |           D2 |<---+----------| DATA         |
 |          GND |----+--------->| GND          |
 |              |    |          +--------------+
 |           D3 |----+-[ 220 Ω ]---|>|---+ (Alert LED)
 +--------------+                        |
                     +-------------------+ (Common GND)
```

## Pin Configuration
| Component | Arduino Pin | Mode | Notes |
| :--- | :--- | :--- | :--- |
| DHT22 DATA | `D2` | Digital I/O | Configured as `DHT22` |
| Alert Indicator | `D3` | `OUTPUT` | Blinks (1 s ON / 1 s OFF) when `temperature > 25 °C` |

## How It Works
1. Initializes the `DHT` sensor on pin `2` and Serial Monitor at `9600` baud.
2. Reads temperature in Celsius; if `isnan(temperature)`, prints an error and retries after 2 seconds.
3. When `temperature > 25`, pin `3` toggles `HIGH` for 1000 ms and `LOW` for 1000 ms; otherwise pin `3` stays `LOW`.

## Libraries Required
- `DHT sensor library` by Adafruit (and `Adafruit Unified Sensor`)
