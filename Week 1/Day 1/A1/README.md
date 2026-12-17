# Sequential Digital Output Toggle

## Overview
Alternates digital `HIGH` signals between GPIO pins `2` and `3` at 1-second intervals on an Arduino board.

## Hardware Requirements
- Arduino UNO R3 (or compatible board)
- 2x LEDs
- 2x 220 Ω current-limiting resistors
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
| Component | Arduino Pin | Mode | Notes |
| :--- | :--- | :--- | :--- |
| LED 1 | `D2` | `OUTPUT` | Active `HIGH` for 1000 ms |
| LED 2 | `D3` | `OUTPUT` | Active `HIGH` for 1000 ms |

## How It Works
1. Configures digital pins `2` and `3` as `OUTPUT` inside `setup()`.
2. In `loop()`, sets pin `2` to `HIGH` for 1000 ms, then turns it `LOW`.
3. Immediately sets pin `3` to `HIGH` for 1000 ms, then turns it `LOW` before repeating.

## Libraries Required
- None (uses built-in Arduino core functions)
