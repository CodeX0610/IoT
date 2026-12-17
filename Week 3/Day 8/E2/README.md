# Smart Street Light System using LDR and Threshold Control

## Overview
Automatically turns a street light LED on when ambient light drops below a darkness threshold (`400`) and turns it off during daylight conditions.

## Hardware Requirements
- Arduino UNO R3 (or compatible board)
- 1x Light Dependent Resistor (LDR) + 10 kΩ resistor
- 1x LED (or built-in LED on `D13`)

## Circuit Diagram
```text
  Arduino UNO R3
 +--------------+
 |           5V |----[ LDR ]----+
 |              |               |
 |           A0 |<--------------+----[ 10 kΩ ]----+
 |              |                                 |
 |          D13 |----[ 220 Ω ]----|>|-------------+  (Street Light LED)
 |              |                                 |
 |          GND |---------------------------------+
 +--------------+
```

## Pin Configuration
| Component | Arduino Pin | Mode | Notes |
| :--- | :--- | :--- | :--- |
| LDR Analog Out | `A0` | `INPUT` | Threshold `Threshold = 400` |
| Street Light LED | `D13` | `OUTPUT` | `HIGH` when `LightLevel < 400`, else `LOW` |

## How It Works
1. Samples `analogRead(A0)` every 500 ms and prints the current light level to Serial (`9600` baud).
2. Switches `D13` `HIGH` when `LightLevel < 400` and `LOW` when ambient brightness is at or above `400`.

## Libraries Required
- None (uses built-in Arduino core functions)
