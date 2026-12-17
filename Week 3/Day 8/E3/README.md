# Smart Dustbin Fill-Level Monitoring System using Ultrasonic Sensor and Buzzer

## Overview
Monitors remaining headspace inside a dustbin using an HC-SR04 ultrasonic sensor mounted at the lid and activates an audible buzzer alert when the waste level reaches within `10 cm` of the top.

## Hardware Requirements
- Arduino UNO R3 (or compatible board)
- 1x HC-SR04 Ultrasonic Sensor
- 1x Active Buzzer
- Breadboard and jumper wires

## Circuit Diagram
```text
  Arduino UNO R3                  HC-SR04 Sensor
 +--------------+               +--------------+
 |           5V |-------------->| VCC          |
 |           D5 |-------------->| TRIG         |
 |           D6 |<--------------| ECHO         |
 |          GND |---+---------->| GND          |
 |              |   |           +--------------+
 |           D4 |---+---( + Active Buzzer - )---+
 +--------------+                               |
                    +---------------------------+ (Common GND)
```

## Pin Configuration
| Component | Arduino Pin | Mode | Notes |
| :--- | :--- | :--- | :--- |
| Active Buzzer | `D4` | `OUTPUT` | `HIGH` when `0 < distance <= 10 cm` |
| HC-SR04 `TRIG` | `D5` | `OUTPUT` | 10 µs ultrasonic trigger |
| HC-SR04 `ECHO` | `D6` | `INPUT` | Echo pulse duration |

## How It Works
1. Measures distance from the bin lid to the waste surface (`duration * 0.034 / 2`) every 500 ms.
2. Logs `"Space left to top: <distance> cm"` over Serial (`9600` baud).
3. When `distance > 0 && distance <= 10`, prints `"Clear The Bin"` and sounds the buzzer on `D4`.

## Libraries Required
- None (uses built-in Arduino core functions)
