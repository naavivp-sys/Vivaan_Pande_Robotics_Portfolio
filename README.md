# Arduino Breathalyzer

## Overview

I designed and built a working Arduino-based breathalyzer prototype using components from a robotics kit. The device detects alcohol vapor and displays real-time sensor readings and status messages on an LCD.

Through this project, I gained hands-on experience with Arduino programming, gas sensors, circuit assembly, and integrating hardware with software.

I also built a handheld cardboard enclosure to make the device portable and keep the electronics together.

## Hardware

| Component | Purpose |
|---|---|
| Arduino UNO R4 WiFi | Microcontroller |
| MQ-series gas sensor (likely MQ-3) | Alcohol vapor detection |
| 16x2 LCD | Displays readings and status messages |
| Red LED | Visual indicator |
| Breadboard | Circuit assembly |
| Jumper wires | Electrical connections |
| Battery pack | Portable power supply |
| Cardboard enclosure | Electronics housing |

## System Design

The gas sensor detects alcohol vapor in the surrounding air and sends its output to the Arduino. The Arduino processes the sensor readings and displays the numerical values and corresponding status messages on the LCD.

```mermaid
flowchart LR
    A[Alcohol Vapor] --> B[Gas Sensor]
    B --> C[Arduino UNO R4 WiFi]
    C --> D[Data Processing]
    D --> E[LCD Display]
```

## Mechanical Design

I constructed the enclosure by hand using cardboard, with separate openings for the LCD, gas sensor, and LED.

I used an acrylic base and mounting tape to secure the electronics inside the enclosure while keeping the internal circuitry accessible.

## Project Photos

### Internal Electronics

![Internal electronics](./internal-electronics.jpg)

### LCD Display

![LCD interface](./lcd-output.jpg)

### Sensor and Enclosure

![Sensor and enclosure](./sensor-enclosure.jpg)

## Testing and Results

I tested the prototype using rubbing alcohol to observe how the sensor responded to alcohol vapor. The device successfully detected changes in vapor exposure, updated its numerical readings in real time, and displayed different status messages.

The following readings were documented during testing:

| Displayed Reading | Sensor Response |
|---|---|
| 115 | Lower |
| 117 | Lower |
| 619 | Elevated |

The testing confirmed that the sensor, Arduino, and LCD worked together as intended. However, the displayed values were uncalibrated sensor readings, not measurements of blood alcohol concentration.

## Firmware

The original firmware was responsible for reading the gas sensor, processing its output, and updating the LCD with numerical readings and status messages.

The original Arduino sketch is no longer available. The included `display_demo.ino` is an untested reconstruction of the display interface using documented readings from the original prototype. Unlike the original device, this demonstration does not perform live gas measurements.

## Future Improvements

If I were to revisit this project, I would focus on:

- Designing a custom 3D-printed enclosure.
- Improving wiring and component mounting.
- Adding automated sensor data logging.
- Investigating sensor calibration and repeatability.
- Evaluating environmental interference.
- Improving power efficiency and the display interface.

## Technical Skills

- Arduino programming
- C/C++
- Embedded systems
- Sensor integration
- Sensor data processing
- Electronic circuit prototyping
- LCD interfacing
- Mechanical prototyping
- Hardware-software integration
- Prototype testing

## Disclaimer

This project was built for educational purposes. Although the prototype successfully detected alcohol vapor, it is not a calibrated or certified breathalyzer and should not be used to determine blood alcohol concentration, sobriety, or fitness to drive.
