# ESP32 RC Car

A custom-built, wireless RC car using two ESP32
microcontrollers, ESP-NOW communication, servo steering
and ultrasonic obstacle detection.

## Project Status

Under development.

## Objectives

- Develop a wireless handheld controller.
- Implement reliable ESP-NOW communication.
- Control a dual-motor drivetrain.
- Design a servo-based steering mechanism.
- Implement automatic obstacle detection.
- Manufacture a custom chassis.
- Develop a vehicle telemetry dashboard.

## Development Roadmap

| Stage | Subsystem | Status |
|-------|-----------|--------|
| 01 | Joystick Calibration | Planned |
| 02 | ESP-NOW Controller | Planned |
| 03 | Motor and Steering Control | Planned |
| 04 | Obstacle Detection | Planned |
| 05 | Telemetry Dashboard | Planned |
| 06 | Vehicle Integration | Planned |

## Hardware

| Component | Quantity |
|-----------|----------|
| ESP32-WROOM-32U | 2 |
| Analog Joystick | 1 |
| SG90 Servo | 1 |
| HC-SR04 | 1 |
| DC Gear Motors | 2 |
| TB6612FNG | 1 |

## Software

- C++
- Arduino Framework
- PlatformIO
- ESP-NOW
- Visual Studio Code

## Building the Firmware

Clone the repository:

```bash
git clone https://github.com/Arhams01/RC_Car.git
cd RC_Car
```

Build the controller:

```bash
pio run -e controller
```

Build the vehicle:

```bash
pio run -e car
```

## Documentation

Wiring diagrams, CAD files, testing results and assembly
instructions will be added as development progresses.

## Author

Arham Siddiqui
Engineering — McMaster University