# Soil Moisture Monitoring and Alert System

## Overview

This project is an Arduino-based soil moisture monitoring system designed to prevent overwatering and improve irrigation efficiency.

The system continuously monitors soil moisture levels using a soil moisture sensor. When the soil becomes too dry, a buzzer and LED alert the user, indicating that watering may be required.

## Features

- Real-time soil moisture monitoring
- Automatic dry-soil detection
- Audible alert using buzzer
- Visual alert using LED
- Low-cost and easy-to-build design
- Suitable for home gardening and small-scale agriculture

## Components Required

| Component | Quantity |
|------------|----------|
| Arduino Nano | 1 |
| Soil Moisture Sensor | 1 |
| Breadboard | 1 |
| Buzzer | 1 |
| LED | 1 |
| Jumper Wires | Several |
| 9V Battery (Optional) | 1 |

## Circuit Connections

### Soil Moisture Sensor

| Sensor Pin | Arduino |
|------------|----------|
| VCC | 5V |
| GND | GND |
| AO | A0 |

### Buzzer

| Buzzer Pin | Arduino |
|------------|----------|
| Positive | D3 |
| Negative | GND |

### LED

| LED Pin | Arduino |
|----------|----------|
| Anode (+) | D13 |
| Cathode (-) | GND |

## Working Principle

1. The soil moisture sensor measures moisture content in the soil.
2. Arduino reads the analog value from the sensor.
3. The reading is compared against a predefined threshold.
4. If the soil is dry:
   - LED blinks
   - Buzzer sounds
5. If the soil moisture is sufficient:
   - LED remains OFF
   - Buzzer remains OFF

## Software

Upload the `soil_moisture_sensor.ino` file using Arduino IDE.

## Installation

1. Install Arduino IDE.
2. Connect Arduino Nano to your computer.
3. Open `soil_moisture_sensor.ino`.
4. Select the correct board and COM port.
5. Upload the code.

## Sample Output

```
Soil Moisture Value: 850
Warning: Soil is Dry!

Soil Moisture Value: 965
Soil Moisture Adequate
```

## Applications

- Home gardening
- Agriculture
- Greenhouses
- Smart irrigation systems
- Water conservation projects

## Future Improvements

- IoT integration using ESP8266/ESP32
- Mobile app notifications
- Cloud-based monitoring
- Automatic irrigation control
- Solar-powered operation

## Project Team

Team 64

## License

MIT License