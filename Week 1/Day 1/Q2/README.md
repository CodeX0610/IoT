# Digital Output Operation on Multiple GPIO Pins

## Overview
Drives two digital GPIO pins (`2` and `3`) simultaneously to a steady `HIGH` state on an Arduino board.

## Hardware Requirements
- Arduino UNO R3 (or compatible board)
- 2x LEDs
- 2x 220 Ω resistors
- Breadboard and jumper wires

## Circuit Diagram
```text
  Arduino UNO R3
 +--------------+
 |           D2 |----[ 220 Ω ]----|>|----+  (LED 1)
 |              |                        |
 |           D3 |----[ 220 Ω ]----|>|----+  (LED 2)
 |              |                        |
 |          GND |------------------------+
 +--------------+
```

## Pin Configuration
| Component | Arduino Pin | Mode | State |
| :--- | :--- | :--- | :--- |
| LED 1 | `D2` | `OUTPUT` | Continuously `HIGH` |
| LED 2 | `D3` | `OUTPUT` | Continuously `HIGH` |

## How It Works
1. Sets pins `2` and `3` to `OUTPUT` mode in `setup()`.
2. Writes `HIGH` to both pins continuously in `loop()`.

## Libraries Required
- None (uses built-in Arduino core functions)
