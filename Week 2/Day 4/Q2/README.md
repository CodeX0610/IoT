# PWM Servo Position Control

## Overview
Sweeps a servo motor back and forth between `0°` and `180°` at 1-second intervals using the Arduino `Servo` library.

## Hardware Requirements
- Arduino UNO R3 (or compatible board)
- 1x Micro Servo Motor (SG90 or equivalent)
- Jumper wires

## Circuit Diagram
```text
  Arduino UNO R3                  Servo Motor
 +--------------+               +------------+
 |           5V |-------------->| VCC (Red)  |
 |     D6 (PWM) |-------------->| SIG (Orng) |
 |          GND |-------------->| GND (Brwn) |
 +--------------+               +------------+
```

## Pin Configuration
| Component | Arduino Pin | Mode | Notes |
| :--- | :--- | :--- | :--- |
| Servo Signal | `D6` | `OUTPUT` | Toggles between `0°` and `180°` every 1000 ms |

## How It Works
1. Attaches `servo1` to pin `6` in `setup()`.
2. Commands `servo1.write(0)`, waits 1000 ms, commands `servo1.write(180)`, and waits 1000 ms in a continuous loop.

## Libraries Required
- `Servo` (built-in Arduino library)
