# IoT-Based Aquaponics System Using KiwisIoT

## Introduction

Aquaponics is a modern farming technique that combines fish farming and plant cultivation in a single integrated system. In this method, fish waste provides nutrients for plant growth, while plants help filter the water before it returns to the fish tank.

Maintaining suitable environmental conditions is important for the healthy growth of fish and plants. Water temperature, surrounding air temperature, and humidity are some of the important parameters that need to be monitored.

In this project, we are developing an **IoT-Based Aquaponics System Using ESP8266 and KiwisIoT**. The system uses a DS18B20 waterproof temperature sensor to monitor water temperature and a DHT11 sensor to measure surrounding air temperature and humidity.

The ESP8266 collects the sensor readings and sends the information to the KiwisIoT cloud platform through Wi-Fi. Users can remotely monitor the collected measurements through an online dashboard.

## Project Overview

The IoT-Based Aquaponics System is designed to monitor environmental conditions in an aquaponics setup using IoT technology.

The DS18B20 sensor is placed inside the water to measure the water temperature, while the DHT11 sensor monitors the surrounding air temperature and humidity.

The ESP8266 NodeMCU acts as the main controller. It collects readings from both sensors, processes the information, and transmits the data to the KiwisIoT platform.

The collected sensor information can be visualized through the KiwisIoT dashboard, allowing users to monitor environmental changes remotely.

### Working Flow

1. The DS18B20 sensor measures the water temperature.
2. The DHT11 sensor measures air temperature and humidity.
3. The ESP8266 collects the sensor readings.
4. The controller processes the collected information.
5. The ESP8266 connects to the internet through Wi-Fi.
6. Sensor data is transmitted to the KiwisIoT cloud platform.
7. Users can monitor the environmental measurements through the KiwisIoT dashboard.

## Hardware Components Required

| Component                             | Quantity    |
| ------------------------------------- | ----------- |
| ESP8266 NodeMCU                       | 1           |
| DS18B20 Waterproof Temperature Sensor | 1           |
| DHT11 Temperature and Humidity Sensor | 1           |
| 4.7kΩ Resistor                        | 1           |
| Jumper Wires                          | As required |
| USB Cable                             | 1           |

## Software Requirements

- Arduino IDE
- ESP8266 Board Package
- KiwisIoT Library
- OneWire Library
- DallasTemperature Library
- DHT Sensor Library
- Wi-Fi Internet Connection
- KiwisIoT Account

## Circuit Connections

The DS18B20 and DHT11 sensors are connected to the ESP8266 NodeMCU using jumper wires.

### DS18B20 to ESP8266 Connections

| DS18B20 Pin | ESP8266 NodeMCU |
| ----------- | --------------- |
| VCC         | 3.3V            |
| GND         | GND             |
| DATA        | D2 (GPIO4)      |

A 4.7kΩ pull-up resistor is connected between the DS18B20 DATA pin and 3.3V.

### DHT11 to ESP8266 Connections

| DHT11 Pin | ESP8266 NodeMCU |
| --------- | --------------- |
| VCC       | 3.3V            |
| GND       | GND             |
| DATA      | D4 (GPIO2)      |

**Important Note:** Ensure that both sensors share a common ground with the ESP8266. The DS18B20 waterproof probe should be used for water temperature measurements. Keep the ESP8266 board and electrical connections protected from water and moisture.

## How It Works

The system operates through environmental sensing and cloud-based monitoring.

When the system is powered on, the ESP8266 initializes both sensors and establishes communication with the KiwisIoT platform.

The DS18B20 waterproof temperature sensor measures the temperature of the water inside the aquaponics tank. At the same time, the DHT11 sensor measures the surrounding air temperature and humidity.

The ESP8266 collects the readings and processes the sensor information. The water temperature helps users understand the thermal conditions inside the fish tank, while air temperature and humidity provide information about the surrounding plant-growing environment.

The collected measurements are transmitted to the KiwisIoT cloud platform through Wi-Fi.

Users can access the KiwisIoT dashboard to visualize the water temperature, air temperature, and humidity readings remotely.

## Applications

- Smart aquaponics monitoring
- Fish tank water temperature monitoring
- Small-scale fish farming
- Indoor plant cultivation
- Greenhouse environmental monitoring
- Smart agriculture projects
- IoT-based environmental monitoring

## Final Output

The completed IoT-Based Aquaponics System provides a simple solution for monitoring important environmental parameters in an aquaponics setup.

The DS18B20 sensor measures water temperature, while the DHT11 sensor monitors air temperature and humidity. The ESP8266 processes the collected readings and sends them to the KiwisIoT cloud platform.

The KiwisIoT dashboard allows users to remotely observe environmental changes and monitor the aquaponics system through an online interface.

This project demonstrates how IoT technology can make environmental monitoring easier and support smarter aquaponics management.

## KiwisIoT Platform

KiwisIoT is an IoT platform that enables users to connect hardware devices, collect sensor information, and visualize real-time data through cloud dashboards.

- **KiwisIoT Platform:** https://kiwisiot.in
- **KiwisIoT GitHub Projects:** https://github.com/Kiwistron/KiwisIoT-Projects

The KiwisIoT library is included in the GitHub repository.

## Project Reference

**Hackster.io Tutorial:** https://www.hackster.io/harispidy07/iot-based-aquaponics-system-using-kiwisiot-16c174

## Recommendation

This project is a beginner-friendly example of integrating temperature and humidity sensors with an IoT cloud platform.

By combining ESP8266, DS18B20, DHT11, and KiwisIoT, users can build a simple remote environmental monitoring system for aquaponics applications.

The project can be further extended by integrating additional sensors such as pH, dissolved oxygen, water level, and water flow sensors to monitor more environmental and water quality parameters.

Automated water pumps, aerators, and other control systems can also be added to develop a more advanced smart aquaponics solution.
