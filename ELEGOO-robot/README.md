# ELEGOO Smart Robot Car V4.0

## Overview

I assembled and operated an Arduino-based robotic vehicle using the ELEGOO Smart Robot Car V4.0 kit equipped with a camera.

This project gave me hands-on experience with robotic assembly, sensor integration, motor control, and wireless communication.

I controlled the completed vehicle remotely through the ELEGOO mobile application.

## Hardware

| Component | Purpose |
|---|---|
| ELEGOO UNO R3 | Main microcontroller |
| ESP32 camera module | Wireless communication and video transmission |
| OV2640 camera | Image capture |
| HC-SR04 ultrasonic sensor | Distance measurement |
| Micro servo motor | Sensor positioning |
| Four DC geared motors | Vehicle drivetrain |
| Motor driver board | Motor control |
| Infrared tracking module | Line tracking |
| Rechargeable battery | Power supply |
| Acrylic chassis | Structural framework |

## System Design

The robot receives commands wirelessly through the ELEGOO mobile application. The onboard microcontroller processes these commands and controls the four-wheel drivetrain through a motor driver.

The ultrasonic sensor measures distances to nearby objects, while the servo allows the sensor to rotate. The onboard camera provides a live video feed through the mobile application.

```mermaid
flowchart TD
    A[Mobile Application] <--> B[ESP32 Wireless Interface]
    C[Camera] --> B
    B --> D[Arduino]
    E[Ultrasonic Sensor] --> D
    F[Infrared Tracking Module] --> D
    D --> G[Motor Driver]
    G --> H[Four-Wheel Drivetrain]
    D --> I[Servo Motor]
```

## Assembly

I assembled the acrylic chassis, mounted the motors and wheels, installed the electronic components, and connected the sensors to the control board.

Working with the kit helped me understand how the individual mechanical and electronic components work together within a robotic vehicle.

## Project Photos

### Front View

![Front view](../elegoo-front.jpg)

### Side View

![Side view](../elegoo-side.jpg)

### Electronics

![Electronics](../elegoo-electronics.jpg)

## Testing and Results

After completing the assembly, I successfully operated the robot remotely using the ELEGOO mobile application.

The project helped me develop a better understanding of wireless robotic control, motorized drivetrains, and sensor integration.

## Firmware

The robot uses the firmware provided by ELEGOO for wireless communication, sensor input, motor control, and camera functionality.

## Future Improvements

If I were to revisit this project, I would focus on:

- Writing custom Arduino firmware.
- Experimenting with autonomous navigation.
- Developing a custom wireless controller.
- Adding additional environmental sensors.
- Implementing real-time sensor data logging.
- Exploring computer vision using the onboard camera.

## Technical Skills

- Robotic assembly
- Sensor integration
- Wireless vehicle control
- Electronic hardware integration
- Motor control
- Embedded systems
- Mechanical assembly
- Mechatronics

## References

- [ELEGOO Smart Robot Car V4.0](https://us.elegoo.com/products/elegoo-smart-robot-car-kit-v-4-0)
- [ELEGOO Source Code](https://github.com/elegooofficial/ELEGOO-Smart-Robot-Car-Kit-V4.0)
