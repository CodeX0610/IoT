# Digital Output using Arduino

## Overview
Demonstrates basic digital GPIO output by setting Arduino digital pin `2` continuously `HIGH`.

## Hardware Requirements
- Arduino UNO R3 (or compatible board)
- 1x LED
- 1x 220 Ω resistor
- Breadboard and jumper wires

## Circuit Diagram
```text
  Arduino UNO R3
 +--------------+
 |           D2 |----[ 220 Ω ]----|>|----+  (LED)
 |              |                        |
 |          GND |------------------------+
 +--------------+
```

## Pin Configuration
| Component | Arduino Pin | Mode | State |
| :--- | :--- | :--- | :--- |
| LED | `D2` | `OUTPUT` | Continuously `HIGH` |

## How It Works
1. Configures digital pin `2` as an `OUTPUT` in `setup()`.
2. Continuously writes `HIGH` (5 V on UNO R3) to pin `2` inside `loop()`.

## Libraries Required
- None (uses built-in Arduino core functions)
