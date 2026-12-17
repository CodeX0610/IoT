# DHT11 Temperature and Humidity Sensor Interface

## Overview
Reads relative humidity (%) and ambient temperature (°C) from a DHT11 sensor and displays the readings on the Arduino Serial Monitor every 2 seconds.

## Hardware Requirements
- Arduino UNO R3 (or compatible board)
- 1x DHT11 Temperature & Humidity Sensor module
- Jumper wires

## Circuit Diagram
```text
  Arduino UNO R3                  DHT11 Module
 +--------------+               +--------------+
 |           5V |-------------->| VCC (+)      |
 |           D2 |<--------------| DATA (OUT)   |
 |          GND |-------------->| GND (-)      |
 +--------------+               +--------------+
```

## Pin Configuration
| Component | Arduino Pin | Mode | Notes |
| :--- | :--- | :--- | :--- |
| DHT11 DATA | `D2` | Digital I/O | Configured as `DHT11` |

## How It Works
1. Initializes the `DHT` object on pin `2` and starts Serial at `9600` baud.
2. Samples `readHumidity()` and `readTemperature()` every 2000 ms, checks for `NaN` read errors, and prints formatted values to Serial.

## Libraries Required
- `DHT sensor library` by Adafruit (and `Adafruit Unified Sensor`)
