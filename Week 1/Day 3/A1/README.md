# LED Fade-Out Control

## Overview
Smoothly fades an LED from full brightness (`255`) down to off (`0`) using Pulse Width Modulation (PWM) on Arduino pin `5`.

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
| LED | `D5` (PWM) | `OUTPUT` | Driven via `analogWrite()` (`255` -> `0`) |

## How It Works
1. Configures PWM-capable pin `5` as `OUTPUT`.
2. Decrements `brightness` from `255` to `0` in steps of `1` with a `50 ms` delay per step (~12.8 seconds per full fade-out cycle).

## Libraries Required
- None (uses built-in Arduino core functions)
