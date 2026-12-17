# Timed Sequential Multi-Pin Digital Output (Pins 2, 3, and 4)

## Overview
Drives three digital output pins (`2`, `3`, and `4`) sequentially with distinct hold durations (5 s, 3 s, and 2 s), simulating a basic three-stage traffic light or timed sequence controller.

## Hardware Requirements
- Arduino UNO R3 (or compatible board)
- 3x LEDs (e.g., Red, Yellow, Green)
- 3x 220 Ω resistors
- Breadboard and jumper wires

## Circuit Diagram
```text
  Arduino UNO R3
 +--------------+
 |           D2 |----[ 220 Ω ]----|>|----+  (LED 1 - 5s)
 |              |                        |
 |           D3 |----[ 220 Ω ]----|>|----+  (LED 2 - 3s)
 |              |                        |
 |           D4 |----[ 220 Ω ]----|>|----+  (LED 3 - 2s)
 |              |                        |
 |          GND |------------------------+
 +--------------+
```

## Pin Configuration
| Component | Arduino Pin | Mode | Active Duration |
| :--- | :--- | :--- | :--- |
| Output 1 (LED 1) | `D2` | `OUTPUT` | 5000 ms |
| Output 2 (LED 2) | `D3` | `OUTPUT` | 3000 ms |
| Output 3 (LED 3) | `D4` | `OUTPUT` | 2000 ms |

## How It Works
1. Initializes pins `2`, `3`, and `4` as `OUTPUT`.
2. Activates pin `2` for 5 seconds, turns it off, activates pin `3` for 3 seconds, turns it off, and activates pin `4` for 2 seconds before looping.

## Libraries Required
- None (uses built-in Arduino core functions)
