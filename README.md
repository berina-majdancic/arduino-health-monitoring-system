# arduino-health-monitoring-system
An Arduino-based health and environmental monitoring prototype featuring multi-sensor integration, real-time LCD feedback, RGB status indicators, and an emergency SOS alert system.

# Arduino Health Monitoring System

<img width="1369" height="538" alt="image" src="https://github.com/user-attachments/assets/92d5529c-4e0b-4f51-9805-07b72846737c" />

## Overview

An embedded health and environmental monitoring system developed using Arduino and C++. The system collects data from multiple sensors, evaluates predefined safety thresholds, and provides real-time visual and audible feedback.

The project demonstrates the integration of hardware components with embedded software to create an automated monitoring and emergency alert prototype.

## Features

- Real-time temperature monitoring
- Simulated heart rate monitoring in BPM
- Environmental gas level monitoring
- Tilt and balance detection
- Manual SOS emergency button
- Automatic emergency alert activation
- RGB LED status indicators
- Audible emergency alarm
- Real-time data visualization on a 16×2 LCD

## Technologies Used

- C++
- Arduino
- Arduino LiquidCrystal library
- Analog and digital signal processing
- Embedded systems programming
- Sensor integration

## Hardware Components

| Component | Purpose |
|---|---|
| Arduino board | Central processing unit |
| 16×2 LCD | Displays monitoring data |
| Temperature sensor | Measures temperature |
| Pulse sensor/input | Provides simulated BPM values |
| Gas sensor | Monitors environmental gas levels |
| Tilt sensor | Detects orientation changes |
| RGB LED | Indicates system status |
| Buzzer | Generates audible emergency alerts |
| Push button | Activates and deactivates SOS mode |

<img width="1099" height="556" alt="image" src="https://github.com/user-attachments/assets/999b0b5e-d7eb-47f3-8bb9-192266ca042e" />


## System Architecture

The system continuously reads analog sensor inputs, processes the collected data, evaluates predefined thresholds, and updates the corresponding output components.

The monitoring process consists of four main stages:

1. Sensor data acquisition
2. Signal processing and threshold evaluation
3. LCD and RGB LED output
4. Emergency detection and alert activation

## Status Indicators

| LED Color | System Status |
|---|---|
| Green | Parameters within predefined normal ranges |
| Yellow | Warning or moderate deviation |
| Red | Critical parameter deviation |

During SOS mode, the red LED flashes while the buzzer generates an audible alarm.

<img width="903" height="423" alt="image" src="https://github.com/user-attachments/assets/c9787e1a-30f3-404c-8fbc-7e826ece3d23" />


## Emergency Alert System

The emergency alert can be activated in two ways:

- Manually, by pressing the SOS button.
- Automatically, when an abnormal tilt sensor reading is detected.

Once activated, the system generates an audible alarm and flashes the red LED until the SOS mode is manually deactivated.

<img width="1081" height="492" alt="image" src="https://github.com/user-attachments/assets/ba976988-6941-4e79-b8c5-eeeaac7afb42" />

## Pin Configuration

| Component | Arduino Pin |
|---|---|
| Temperature sensor | A0 |
| Pulse sensor/input | A1 |
| Gas sensor | A2 |
| Tilt sensor | A3 |
| SOS button | D7 |
| Buzzer | D6 |
| Red LED | D8 |
| Green LED | D10 |
| Blue LED | D9 |
| LCD | D12, D11, D5, D4, D3, D2 |

## Getting Started

1. Clone or download this repository.
2. Open the Arduino sketch using the Arduino IDE.
3. Connect the hardware according to the pin configuration.
4. Select the appropriate Arduino board and serial port.
5. Compile and upload the sketch.
