# Ultrasonic Proximity-Triggered Servo Control

## Overview
Measures object distance with an HC-SR04 ultrasonic sensor and actuates a servo motor to `90°` whenever an object approaches closer than `10 cm`.

## Hardware Requirements
- Arduino UNO R3 (or compatible board)
- 1x HC-SR04 Ultrasonic Distance Sensor
- 1x Micro Servo Motor (SG90)
- Breadboard and jumper wires

## Circuit Diagram
```text
  Arduino UNO R3                  HC-SR04 Sensor
 +--------------+               +--------------+
 |           5V |---+---------->| VCC          |
 |           D7 |---|---------->| TRIG         |
 |           D6 |<--|----------| ECHO         |
 |          GND |---+--+------->| GND          |
 |              |   |  |        +--------------+
 |              |   |  |          Servo Motor
 |              |   |  |        +--------------+
 |              |   +--|------->| VCC (Red)    |
 |     D5 (PWM) |------|------->| SIG (Orange) |
 |              |      +------->| GND (Brown)  |
 +--------------+               +--------------+
```

## Pin Configuration
| Component | Arduino Pin | Mode | Notes |
| :--- | :--- | :--- | :--- |
| HC-SR04 `TRIG` | `D7` | `OUTPUT` | 10 µs trigger pulse |
| HC-SR04 `ECHO` | `D6` | `INPUT` | Pulse duration measured via `pulseIn()` |
| Servo Signal | `D5` | `OUTPUT` | `90°` if `distance < 10 cm`, else `0°` |

## How It Works
1. Sends a 10 µs trigger pulse on `D7` and computes distance in centimeters using `duration * 0.0343 / 2`.
2. Prints the measured distance over Serial (`9600` baud) every 500 ms.
3. Moves the servo to `90°` when `distance < 10` cm and returns it to `0°` otherwise.

## Libraries Required
- `Servo` (built-in Arduino library)
