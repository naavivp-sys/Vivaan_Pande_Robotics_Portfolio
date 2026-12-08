# Arduino Breathalyzer

## Project Overview
An Arduino-based educational gas-sensing prototype assembled using robotics kit components. The project explores embedded systems, environmental sensing, visual feedback, and rapid mechanical prototyping.

## Hardware
| Component | Purpose |
|---|---|
| Arduino UNO R4 WiFi (visually identified) | Microcontroller |
| MQ-series gas sensor (likely MQ-3) | Environmental sensing |
| 16x2 LCD | Numerical output and status messages |
| Red LED | Visual indicator |
| Breadboard and jumper wires | Circuit prototyping |
| Apparent battery pack | Portable power |
| Cardboard enclosure | Structural housing |

## Conceptual Architecture
```mermaid
flowchart TD
 A[Environmental input] --> B[Gas sensor]
 B --> C[Arduino]
 C --> D[LCD display]
 C -.-> E[Possible LED indicator]
```
This is a reconstructed functional diagram, not a verified wiring schematic.

## Mechanical Design
The cardboard housing contains the electronics and dedicated openings for the LCD, sensor and LED. Tape and an acrylic base support the internal assembly.

## Prototype Photographs

### Internal Electronics

![Internal electronics](https://github.com/naavivp-sys/Vivaan_Pande_Robotics_Portfolio/blob/main/IMG_0643.jpg?raw=true)

### LCD Interface

![LCD interface](https://github.com/naavivp-sys/Vivaan_Pande_Robotics_Portfolio/blob/main/IMG_0647.jpg?raw=true)

### Sensor and Enclosure

![Sensor and enclosure](https://github.com/naavivp-sys/Vivaan_Pande_Robotics_Portfolio/blob/main/IMG_0644.jpg?raw=true)


## Observed Results
Original photographs show numerical outputs of 115, 117 and 619, with different status messages for the lower and higher values. Measurement units, calibration and original thresholds are unknown. These are not validated BAC readings.

## Firmware Reconstruction
`display_demo.ino` is a new, untested display-only demonstration using the photographed numerical values as fixed example data. It is not the original firmware and does not measure alcohol or classify sobriety.

## Future Improvements
- Purpose-designed enclosure and improved cable management.
- Neutral sensor-output labels and data logging.
- Investigation of signal stability and repeatability.

## Technical Areas
Embedded systems, sensor integration, electronic prototyping, human-machine interfaces, mechanical prototyping.

## Limitations
Educational proof of concept only. Not a certified breathalyzer and cannot determine sobriety, blood alcohol concentration or fitness to drive. Documentation reconstructed from photographs; original firmware and wiring are unavailable.
