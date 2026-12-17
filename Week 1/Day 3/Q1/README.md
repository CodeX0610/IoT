# PWM Duty-Cycle

## Overview
Gradually increases the brightness of an LED from `0` to `255` using Pulse Width Modulation (PWM) on Arduino pin `5`.

## Hardware Requirements
- Arduino UNO R3 (or compatible board)
- 1x LED
- 1x 220 Ω resistor
- Breadboard and jumper wires

## Circuit Diagram
```text
  Arduino UNO R3
 +--------------+
 |     D5 (PWM) |----[ 220 Ω ]----|>|----+  (LED)
 |              |                        |
 |          GND |------------------------+
 +--------------+
```

## Pin Configuration
| Component | Arduino Pin | Mode | Notes |
| :--- | :--- | :--- | :--- |
| LED | `D5` (PWM) | `OUTPUT` | Driven via `analogWrite()` (`0` -> `255`) |

## How It Works
1. Configures PWM-capable pin `5` as `OUTPUT`.
2. Increments `brightness` from `0` to `255` in steps of `1` with a `50 ms` delay per step (~12.8 seconds per full fade-in cycle).

## Libraries Required
- None (uses built-in Arduino core functions)
