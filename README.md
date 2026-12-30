# ESP32-Blynk-IoT

\<p align="center">
&#x20; \<strong>Wireless LED Control & Environmental Monitoring\</strong>
&#x20; \<br/>
&#x20; An IoT project built with ESP32, Blynk and DHT22.
\</p>

\<p align="center">
&#x20; \<img src="[https://img.shields.io/badge/Platform-ESP32-blue?style=for-the-badge&logo=espressif](https://img.shields.io/badge/Platform-ESP32-blue?style=for-the-badge\&logo=espressif)" alt="ESP32"/>
&#x20; \<img src="[https://img.shields.io/badge/IoT-Blynk-23C48E?style=for-the-badge](https://img.shields.io/badge/IoT-Blynk-23C48E?style=for-the-badge)" alt="Blynk"/>
&#x20; \<img src="[https://img.shields.io/badge/Language-C%2FC%2B%2B-00599C?style=for-the-badge&logo=cplusplus](https://img.shields.io/badge/Language-C%2FC%2B%2B-00599C?style=for-the-badge\&logo=cplusplus)" alt="C++"/>
&#x20; \<img src="[https://img.shields.io/badge/License-MIT-yellow?style=for-the-badge](https://img.shields.io/badge/License-MIT-yellow?style=for-the-badge)" alt="MIT License"/>
\</p>

---

## Overview

**ESP32-Blynk-IoT** is a wireless IoT system designed to control an LED remotely and monitor environmental conditions using an ESP32 microcontroller.

The system uses the Blynk IoT platform for wireless communication and dashboard interaction, while a DHT22 sensor measures temperature and humidity.

Users can remotely switch the LED ON or OFF and monitor sensor readings through the Blynk dashboard.

## Features

- **Wireless LED Control** – Remotely operate an LED through the Blynk dashboard.
- **Temperature Monitoring** – Measure environmental temperature using DHT22.
- **Humidity Monitoring** – Monitor relative humidity.
- **Real-Time Dashboard** – Display sensor readings through Blynk.
- **Wi-Fi Connectivity** – Communicate wirelessly using ESP32.
- **Simulation Support** – Develop and test the system using Wokwi.

## Hardware Requirements

| Component                           |    Quantity |
| ----------------------------------- | ----------: |
| ESP32 DevKit V1                     |           1 |
| DHT22 Temperature & Humidity Sensor |           1 |
| LED                                 |           1 |
| 220Ω Resistor                       |           1 |
| Breadboard                          |           1 |
| Jumper Wires                        | As required |

## Circuit Connections

| Component       | ESP32 GPIO / Pin               |
| --------------- | ------------------------------ |
| LED Anode (+)   | GPIO 2 (through 220Ω resistor) |
| LED Cathode (-) | GND                            |
| DHT22 VCC       | 3.3V                           |
| DHT22 GND       | GND                            |
| DHT22 DATA      | GPIO 4                         |

## System Architecture

```text
       BLYNK IoT DASHBOARD
                |
             Wi-Fi
                |
          ESP32 DEVKIT
           /        \
          /          \
       LED           DHT22
        |               |
   ON / OFF       Temperature
                  Humidity
          \          /
           \        /
        BLYNK DASHBOARD
```

## Blynk Configuration

The project uses the following virtual datastreams:

| Virtual Pin | Datastream  | Purpose                   |
| ----------- | ----------- | ------------------------- |
| V0          | LED Control | LED ON/OFF                |
| V1          | Temperature | Temperature readings (°C) |
| V2          | Humidity    | Humidity readings (%)     |

**Dashboard Widgets:**

- Switch widget – LED control.
- Gauge widget – Temperature monitoring.
- Gauge widget – Humidity monitoring.

## Software & Libraries

**Development Tools**

- Arduino IDE
- Wokwi Simulator
- Blynk IoT Console

**Required Arduino Libraries**

- Blynk
- DHT Sensor Library (Adafruit)
- Adafruit Unified Sensor

## Getting Started

### 1. Clone the Repository

```bash
git clone https://github.com/myself-mondip/ESP32-Blynk-IoT.git
cd ESP32-Blynk-IoT
```

### 2. Install Required Libraries

Install the required libraries using the Arduino IDE Library Manager.

### 3. Configure Blynk

1. Create a template in the Blynk IoT Console.
2. Select ESP32 as the hardware.
3. Configure Wi-Fi as the connection type.
4. Create the V0, V1 and V2 datastreams.
5. Create a device and obtain its Template ID and Auth Token.

### 4. Configure Credentials

Add your Blynk credentials and Wi-Fi configuration to the source code.

For Wokwi simulation:

```cpp
char ssid[] = "Wokwi-GUEST";
char pass[] = "";
```

**Security:** Never commit your personal Blynk Auth Token or private Wi-Fi credentials to a public repository.

### 5. Run the Project

Open `src/sketch.ino` in Arduino IDE or use the Wokwi simulator, compile and run the program.

Open the Blynk dashboard to control the LED and monitor sensor readings.

## Working Principle

1. ESP32 establishes a Wi-Fi connection.
2. Blynk connects to the ESP32 using its authentication credentials.
3. The dashboard sends LED control commands through virtual pin V0.
4. ESP32 processes the command and changes the LED state.
5. DHT22 measures temperature and humidity.
6. ESP32 transmits the sensor readings through V1 and V2.
7. The Blynk dashboard displays the updated measurements.

## Repository Structure

```text
ESP32-Blynk-IoT/
│
├── src/
│   └── sketch.ino
│
├── images/
│   ├── circuit.png
│   ├── blynk-dashboard.png
│   └── wokwi-simulation.png
│
├── diagram.json
├── README.md
└── LICENSE
```

## License

This project is licensed under the **MIT License**. See the [LICENSE](LICENSE) file for details.

---

\<p align="center">
&#x20; \<strong>ESP32-Blynk-IoT\</strong>
&#x20; \<br/>
&#x20; Built with ESP32, sensors and IoT technology.
\</p>
