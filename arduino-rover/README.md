# Arduino Rover Controller

## Overview

I designed and built a custom wireless Arduino-based handheld controller to operate a four-wheel robotic rover equipped with a mechanical claw.

The system uses two Arduino boards: one to process inputs from the handheld controller and another to control the rover. A wireless communication interface connects the two microcontrollers, enabling remote operation.

Through this project, I gained hands-on experience with embedded systems, wireless communication, robotics, and mechanical design.

## Hardware

| Component | Purpose |
|---|---|
| Arduino UNO R4 WiFi | Controller-side input processing |
| Secondary Arduino | Rover-side command processing |
| Wireless communication interface | Command transmission |
| Two-axis analog joystick | Directional control |
| Four push buttons | Additional control inputs |
| Motor driver | Motor control |
| Breadboard | Circuit assembly |
| Jumper wires | Electrical connections |
| Battery packs | Portable power |
| Custom controller housing | Handheld enclosure |
| Modular metal chassis | Structural framework |
| Motors and gears | Rover drivetrain |
| Four wheels | Rover movement |
| Mechanical claw | Object manipulation |

## System Design

I separated the system into two main components: the handheld controller and the robotic rover, each operating with its own Arduino microcontroller.

The controller reads inputs from the joystick and push buttons before sending commands wirelessly to the rover. The rover's Arduino receives these commands and controls the drivetrain through its motor control system.

```mermaid
flowchart TD
    A[Analog Joystick] --> C[Controller Arduino]
    B[Push Buttons] --> C
    C --> D[Wireless Transmitter]
    D -. Wireless Communication .-> E[Wireless Receiver]
    E --> F[Rover Arduino]
    F --> G[Motor Control]
    G --> H[Four-Wheel Drivetrain]
```

## Wireless Communication

The communication interface enables the controller to transmit commands to the rover without a physical connection.

Separating the controller and rover into independent microcontroller systems provides a modular architecture that separates user input processing from robotic actuation.

## Controller Design

I built the handheld controller using a compact yellow housing, with four directional buttons on one side and a two-axis analog joystick on the other.

The controller combines analog joystick inputs with digital button inputs. I used a breadboard and jumper wires to connect the components to the Arduino while keeping the circuitry accessible for testing and modifications.

## Rover Mechanical Design

I assembled the rover using modular metal components, motors, gears, and four wheels.

The rover features:

- Four-wheel motorized drivetrain
- External gear transmission
- Cross-braced metal chassis
- Front-mounted mechanical claw
- Dedicated Arduino control board
- Wireless communication interface

The modular chassis allowed me to mount the electronics and mechanical components together while leaving room for future modifications.

## Project Photos

### Handheld Controller

![Handheld Controller](../controller-front.jpg)

### Controller Electronics

![Controller Electronics](../controller-electronics.jpg)

### Rover Chassis

![Rover Chassis](../rover-chassis.jpg)

### Integrated Controller and Rover

![Integrated Controller and Rover](../controller-rover.jpg)

## Testing and Results

The completed controller successfully communicated with the rover, allowing me to control its movement from the handheld device.

The project brought together analog and digital inputs, wireless communication, and motor control in a single working robotic system.

Using separate Arduino boards allowed the controller and rover to operate independently while maintaining communication.

## Firmware

The controller-side firmware handles physical input processing and command transmission.

The rover-side firmware handles incoming commands and motor control.

Separating these responsibilities between two microcontrollers creates a modular control architecture.

## Future Improvements

If I were to revisit this project, I would focus on:

- Adding proportional motor speed control.
- Improving joystick responsiveness.
- Reducing wireless communication latency.
- Adding automatic stopping if the connection is lost.
- Designing a custom 3D-printed controller enclosure.
- Adding battery and connection status indicators.
- Expanding mechanical claw functionality.
- Implementing real-time rover telemetry.

## Technical Skills

- Arduino programming
- C/C++
- Embedded systems
- Wireless communication
- Microcontroller communication
- Analog and digital input processing
- Motor control
- Robotics
- Electronic circuit prototyping
- Mechanical design
- Mechatronics
- Hardware-software integration
