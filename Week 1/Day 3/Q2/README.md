# Analog Input-Controlled Digital Output with Serial Monitor

## Overview
Reads analog light intensity from an LDR on pin `A0`, prints diagnostic messages to the Serial Monitor, and switches an LED on pin `5` when the reading crosses `250`.

## Hardware Requirements
- Arduino UNO R3 (or compatible board)
- 1x Light Dependent Resistor (LDR) + 10 kΩ resistor
- 1x LED + 220 Ω resistor
- Breadboard and jumper wires

## Circuit Diagram
```text
  Arduino UNO R3
 +--------------+
 |           5V |----[ LDR ]----+
 |              |               |
 |           A0 |<--------------+----[ 10 kΩ ]----+
 |              |                                 |
 |           D5 |----[ 220 Ω ]----|>|-------------+  (LED)
 |              |                                 |
 |          GND |---------------------------------+
 +--------------+
```

## Pin Configuration
| Component | Arduino Pin | Mode | Behavior |
| :--- | :--- | :--- | :--- |
| LDR Analog Out | `A0` | `INPUT` | 10-bit ADC reading (`0`–`1023`) |
| LED | `D5` | `OUTPUT` | `HIGH` when `ldr_status > 250`, `LOW` otherwise |

## How It Works
1. Reads `analogRead(A0)` every 2000 ms and outputs the raw value at `9600` baud.
2. Turns on the LED on pin `5` and prints `"Night Time :"` when `ldr_status > 250`; turns off the LED and prints `"Day Time :"` otherwise.

## Libraries Required
- None (uses built-in Arduino core functions)
