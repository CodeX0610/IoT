# PIR Motion Sensor Interface

## Overview
Interfaces a Passive Infrared (PIR) motion sensor with an Arduino to control an output indicator on pin `3` and print sensor states to the Serial Monitor.

## Hardware Requirements
- Arduino UNO R3 (or compatible board)
- 1x PIR Motion Sensor (HC-SR501 or equivalent)
- 1x LED + 220 Ω resistor
- Breadboard and jumper wires

## Circuit Diagram
```text
  Arduino UNO R3                  PIR Sensor
 +--------------+               +------------+
 |           5V |-------------->| VCC        |
 |           D2 |<--------------| OUT        |
 |          GND |---+---------->| GND        |
 |              |   |           +------------+
 |           D3 |---+-[ 220 Ω ]---|>|---+ (Indicator LED)
 +--------------+                       |
                    +-------------------+ (Common GND)
```

## Pin Configuration
| Component | Arduino Pin | Mode | Notes |
| :--- | :--- | :--- | :--- |
| PIR OUT | `D2` | `INPUT` | Digital motion signal (`HIGH` = motion) |
| Indicator LED | `D3` | `OUTPUT` | `HIGH` on motion, `LOW` otherwise |

## How It Works
1. Initializes Serial communication at `9600` baud.
2. Reads `digitalRead(2)` every 2000 ms and prints `0` or `1` to the Serial Monitor.
3. Sets pin `3` `HIGH` when motion is detected (`HIGH`) and `LOW` when no motion is present.

## Libraries Required
- None (uses built-in Arduino core functions)
