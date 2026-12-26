IoT-Based Smart Temperature and Humidity Monitoring System Using ESP32 and DHT22 with ThingSpeak Cloud Integration

1. Project Overview

This project is an IoT-based environmental monitoring system using ESP32 and DHT22 sensor to measure temperature and humidity.

The sensor readings are transmitted to the ThingSpeak cloud platform through WiFi for remote monitoring.

2. Objectives

- Monitor temperature and humidity.
- Automatically control an LED based on sensor readings.
- Upload sensor data to ThingSpeak cloud.
- Demonstrate an IoT-based embedded system.

3. Components Used

- ESP32 Development Board
- DHT22 Sensor
- One LED
- 220Ω Resistor
- Jumper Wires
- Wokwi Simulator
- ThingSpeak Cloud Platform

4. Pin Configuration

Component| ESP32 Pin
DHT22 DATA| GPIO 15
LED Positive| GPIO 13
LED Negative| GND through resistor

5. Working Principle

The DHT22 sensor measures temperature and humidity.

When temperature is 30°C or above OR humidity is 60% or above, the LED turns ON.

Otherwise, the LED remains OFF.

The sensor readings are uploaded to ThingSpeak through WiFi.

6. Software and Libraries

- Arduino C++
- WiFi.h
- DHT sensor library
- Adafruit Unified Sensor
- ThingSpeak library

7. ThingSpeak Cloud Monitoring

ThingSpeak displays the sensor readings using graphical visualization.

- Field 1: Temperature (°C)
- Field 2: Humidity (%)

8. Simulation Results

The project was successfully tested using the Wokwi simulator.

- WiFi Connected: SUCCESS
- Temperature Reading: SUCCESS
- Humidity Reading: SUCCESS
- Automatic LED Control: SUCCESS
- ThingSpeak Response: 200
- Cloud Update: SUCCESS

9. Project Links

Wokwi Simulation:
https://wokwi.com/projects/484468651944155137

ThingSpeak Channel:
https://thingspeak.com/channels/3629551.

10. Applications

- Smart environmental monitoring
- Indoor temperature monitoring
- Humidity monitoring
- IoT-based automation

11. Conclusion

This project demonstrates successful temperature and humidity monitoring, automatic LED control, WiFi connectivity and cloud data transmission using ESP32 and DHT22.

12. Project Status

Completed and tested successfully using Wokwi simulation and ThingSpeak cloud integration.

13. Author

Electronics and Communication Engineering Student
