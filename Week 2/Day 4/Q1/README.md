# MQ-2 Gas Leakage Detection with Blinking Alert

## Overview
Monitors combustible gas/smoke concentration using an MQ-2 analog gas sensor and blinks an alert LED on pin `7` when the sensor value reaches or exceeds the threshold (`400`).

## Hardware Requirements
- Arduino UNO R3 (or compatible board)
- 1x MQ-2 Gas Sensor Module
- 1x LED + 220 Ω resistor
- Breadboard and jumper wires

## Circuit Diagram
```text
  Arduino UNO R3                  MQ-2 Sensor
 +--------------+               +------------+
 |           5V |-------------->| VCC        |
 |           A0 |<--------------| AOUT       |
 |          GND |---+---------->| GND        |
 |              |   |           +------------+
 |           D7 |---+-[ 220 Ω ]---|>|---+ (Alert LED)
 +--------------+                       |
                    +-------------------+ (Common GND)
```

## Pin Configuration
| Component | Arduino Pin | Mode | Notes |
| :--- | :--- | :--- | :--- |
| MQ-2 Analog Out (`AOUT`) | `A0` | `INPUT` | Threshold `safe = 400` (`0`–`1023`) |
| Alert LED | `D7` | `OUTPUT` | Blinks (2 s ON / 2 s OFF) when `gas_density >= 400` |

## How It Works
1. Reads `analogRead(A0)` and prints the raw gas density value at `9600` baud.
2. If `gas_density >= 400`, pulses pin `7` `HIGH` for 2000 ms and `LOW` for 2000 ms; otherwise holds pin `7` `LOW` with a 1000 ms loop delay.

## Libraries Required
- None (uses built-in Arduino core functions)
