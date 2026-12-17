# Automatic Gate Control System using Ultrasonic Sensor and Servo Motor

## Overview
Automates a barrier gate using an HC-SR04 ultrasonic distance sensor and a servo motor. When a vehicle or object comes within `5 cm`, the gate opens to `90°` for 3 seconds before closing back to `0°`.

## Hardware Requirements
- Arduino UNO R3 (or compatible board)
- 1x HC-SR04 Ultrasonic Sensor
- 1x Micro Servo Motor (SG90)
- Breadboard and jumper wires

## Circuit Diagram
```text
  Arduino UNO R3                  HC-SR04 Sensor
 +--------------+               +--------------+
 |           5V |---+---------->| VCC          |
 |           D6 |---|---------->| TRIG         |
 |           D5 |<--|----------| ECHO         |
 |          GND |---+--+------->| GND          |
 |              |   |  |        +--------------+
 |              |   |  |          Servo Motor
 |              |   |  |        +--------------+
 |              |   +--|------->| VCC (Red)    |
 |     D3 (PWM) |------|------->| SIG (Orange) |
 |              |      +------->| GND (Brown)  |
 +--------------+               +--------------+
```

## Pin Configuration
| Component | Arduino Pin | Mode | Notes |
| :--- | :--- | :--- | :--- |
| Servo Signal (`servoPin`) | `D3` | `OUTPUT` | `0°` = Closed, `90°` = Open |
| HC-SR04 `ECHO` | `D5` | `INPUT` | Measures echo pulse width |
| HC-SR04 `TRIG` | `D6` | `OUTPUT` | Triggers ultrasonic burst |

## How It Works
1. Initializes the gate in the closed position (`0°`) and starts Serial at `9600` baud.
2. Calculates distance in cm (`duration * 0.034 / 2`).
3. If `0 < distance < 5`, rotates the servo to `90°`, prints `"Gate Opened"`, and holds for 3000 ms before returning to `0°`.

## Libraries Required
- `Servo` (built-in Arduino library)
