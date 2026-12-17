# Digital Output Pulse with Delay

## Overview
Generates a brief digital `HIGH`-to-`LOW` transition on pin `3` followed by a 1000 ms low interval.

## Hardware Requirements
- Arduino UNO R3 (or compatible board)
- 1x LED + 220 Ω resistor (or oscilloscope/logic analyzer on `D3`)

## Circuit Diagram
```text
  Arduino UNO R3
 +--------------+
 |           D3 |----[ 220 Ω ]----|>|----+  (LED / Logic Probe)
 |              |                        |
 |          GND |------------------------+
 +--------------+
```

## Pin Configuration
| Component | Arduino Pin | Mode | Notes |
| :--- | :--- | :--- | :--- |
| Output Load / Probe | `D3` | `OUTPUT` | Brief `HIGH` pulse followed by 1000 ms `LOW` |

## How It Works
1. Configures digital pin `3` as `OUTPUT`.
2. Sets pin `3` `HIGH`, immediately sets it `LOW`, and waits 1000 ms before the next iteration. *(Note: Because there is no delay between `HIGH` and `LOW`, the high pulse lasts only a few microseconds).*

## Libraries Required
- None (uses built-in Arduino core functions)
