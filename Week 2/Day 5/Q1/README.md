# HC-SR04 Ultrasonic Distance Measurement

## Overview
Measures distance to an obstacle in centimeters using an HC-SR04 ultrasonic sensor and streams the readings to the Serial Monitor every 200 ms.

## Hardware Requirements
- Arduino UNO R3 (or compatible board)
- 1x HC-SR04 Ultrasonic Distance Sensor
- Breadboard and jumper wires

## Circuit Diagram
```text
  Arduino UNO R3                  HC-SR04 Sensor
 +--------------+               +--------------+
 |           5V |-------------->| VCC          |
 |           D7 |-------------->| TRIG         |
 |           D6 |<--------------| ECHO         |
 |          GND |-------------->| GND          |
 +--------------+               +--------------+
```

## Pin Configuration
| Component | Arduino Pin | Mode | Notes |
| :--- | :--- | :--- | :--- |
| HC-SR04 `TRIG` | `D7` | `OUTPUT` | 10 µs ultrasonic burst trigger |
| HC-SR04 `ECHO` | `D6` | `INPUT` | Echo return pulse width |

## How It Works
1. Pulses `TRIG` (`D7`) `HIGH` for 10 µs and reads echo pulse width on `ECHO` (`D6`).
2. If `duration > 0`, converts time-of-flight to centimeters (`duration * 0.0343 / 2`) and prints the result at `9600` baud; otherwise logs `"No echo received"`.

## Libraries Required
- None (uses built-in Arduino core functions)
