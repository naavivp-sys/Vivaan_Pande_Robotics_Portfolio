# Arduino Breathalyzer

## Overview

I built this Arduino-based breathalyzer prototype using components from a robotics kit. The project was an opportunity to experiment with gas sensors, microcontrollers, LCD displays, and hardware integration.

The electronics are housed in a custom cardboard enclosure, making the prototype portable and keeping the individual components together.

## Hardware

| Component | Purpose |
|---|---|
| Arduino UNO R4 WiFi | Microcontroller |
| MQ-series gas sensor (likely MQ-3) | Gas detection |
| 16x2 LCD | Displays readings and status messages |
| Red LED | Visual indicator |
| Breadboard and jumper wires | Circuit connections |
| Battery pack | Portable power |
| Cardboard enclosure | Electronics housing |

## System Design

The Arduino processes input from the gas sensor and displays numerical readings and status messages on the LCD.

The enclosure was made by hand, with cutouts for the LCD, gas sensor, and LED. An acrylic base and tape were used to secure the internal components.

## Project Photos

### Internal Electronics

![Internal electronics](./internal-electronics.jpg)

### LCD Display

![LCD interface](./lcd-output.jpg)

### Sensor and Enclosure

![Sensor and enclosure](./sensor-enclosure.jpg)

## Results

The original prototype photographs show readings of 115, 117, and 619, along with different messages on the LCD.

The original calibration, measurement units, and thresholds are no longer available, so these numbers should not be interpreted as BAC readings.

## Firmware

The original Arduino sketch is no longer available. The included `display_demo.ino` file is an untested reconstruction of the LCD interface using fixed values from the original project photographs.

It demonstrates the display interface rather than performing actual gas measurements.

## Future Improvements

- Design a 3D-printed enclosure.
- Improve internal wiring and cable management.
- Add sensor data logging.
- Evaluate the stability and consistency of sensor readings.

## Skills Explored

- Arduino programming
- Embedded systems
- Sensor integration
- Circuit prototyping
- Hardware interfaces
- Mechanical design

## Disclaimer

This project was built for educational purposes. It is not a calibrated or certified breathalyzer and cannot determine blood alcohol concentration, sobriety, or fitness to drive.
