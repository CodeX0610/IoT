# PIR Motion-Triggered Servo Actuator Control

## Overview
Controls a hobby servo motor's angular position (`90°` vs `180°`) based on motion detected by a PIR sensor on pin `2`.

## Hardware Requirements
- Arduino UNO R3 (or compatible board)
- 1x PIR Motion Sensor
- 1x Micro Servo Motor (e.g., SG90)
- External 5 V supply (recommended for servo stability) and jumper wires

## Circuit Diagram
```text
  Arduino UNO R3                  PIR Sensor
 +--------------+               +------------+
 |           5V |---+---------->| VCC        |
 |           D2 |<--|----------| OUT        |
 |          GND |---+--+------->| GND        |
 |              |   |  |        +------------+
 |              |   |  |          Servo Motor
 |              |   |  |        +------------+
 |              |   +--|------->| VCC (Red)  |
 |     D6 (PWM) |------|------->| SIG (Orng) |
 |              |      +------->| GND (Brwn) |
 +--------------+               +------------+
```

## Pin Configuration
| Component | Arduino Pin | Mode | Notes |
| :--- | :--- | :--- | :--- |
| PIR Sensor OUT | `D2` | `INPUT` | `HIGH` = motion detected |
| Servo Signal (PWM) | `D6` | `OUTPUT` | `90°` on `HIGH`, `180°` on `LOW` (initial `0°`) |

## How It Works
1. Attaches `servo1` to pin `6`, sets initial position to `0°`, and initializes Serial at `9600` baud.
2. Polls `digitalRead(2)` every 2000 ms: rotates the servo to `90°` when motion is `HIGH` and `180°` when `LOW`.

## Libraries Required
- `Servo` (built-in Arduino library)
