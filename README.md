![IoT-Based Automatic Vehicle cover](cover.png)

<div align="center">

# IoT-Based Automatic Vehicle

**Autonomous vehicle watching road, air and driver**

![ESP32-Cam](https://img.shields.io/badge/ESP32-Cam-informational?style=for-the-badge) ![Sonar](https://img.shields.io/badge/Sonar-informational?style=for-the-badge) ![Solar power](https://img.shields.io/badge/Solar_power-informational?style=for-the-badge)

![Status](https://img.shields.io/badge/Status-Portfolio_Project-blue?style=for-the-badge)

</div>

---

## Overview

A small autonomous vehicle (Jan to Apr 2023) that watches the road, the air and the driver at the same time: four sonar sensors with live LCD distances, solar panel power, smoke and alcohol hazard sensors, and ESP32-Cam image capture.

## Highlights

- Four sonar sensors, distances live on LCD
- Solar panel for continuous power
- Smoke and alcohol safety sensing
- ESP32-Cam surveillance and detection

## Tools and methods

| Area | Detail |
|---|---|
| Category | Industrial Design |
| Tools | ESP32-Cam, Sonar, Solar power |

## Repository contents

- `cover.png`: project cover (1280 x 640), also the social preview image
- `README.md`: this file
- `meta.txt`: repository description and topics for setup

Source material is drawn from Hafizur Rahman Chowdhury's portfolio. Project images are shown whole and uncropped in the cover.

## Author

**Hafizur Rahman Chowdhury**, Medical Physics and Biomedical Instrumentation Graduate, Tampere University.

- GitHub: https://github.com/zanydruid6
- LinkedIn: https://www.linkedin.com/in/hafizur-rahman-chowdhury-96387b192/
- ORCID: https://orcid.org/0009-0004-8128-5737

Educational and portfolio project. Not a medical device and not for clinical use.

## Block diagram

```mermaid
flowchart LR
 Sonar[4 sonar sensors] --> MCU[Controller]
 MCU --> LCD[LCD distances]
 Smoke[Smoke sensor] --> MCU
 Alc[Alcohol sensor] --> MCU
 Cam[ESP32-Cam] --> MCU
 Solar[Solar panel] --> P[Power] --> MCU
```

Diagram drawn from the components documented above. It is a system block diagram, not a wiring schematic.

## Arduino code

- `arduino/iot_vehicle_example.ino`: example reconstruction sketch showing the documented flow. It is not the original project code, and pin numbers are examples.

## Hardware and circuit images

The project image is in `cover.png` at the top of this README, shown whole. Local source note: iot_hw.jpg, iot_proteus.jpg in portfolio assets, Smart-Vehicle STL 6.2 MB binary too large for text push. Separate binary photo files cannot be pushed through the current GitHub connector text route, so no photo is fabricated here.
