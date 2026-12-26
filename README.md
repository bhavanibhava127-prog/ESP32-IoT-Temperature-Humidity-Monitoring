 IoT-Based Smart Temperature and Humidity Monitoring System Using ESP32 and DHT22 with ThingSpeak Cloud Integration

---

1. PROJECT OVERVIEW

This project is an IoT-based Environmental Monitoring System using ESP32 and DHT22 sensor to measure temperature and humidity.

The sensor readings are transmitted to the ThingSpeak Cloud Platform through WiFi for remote monitoring.

2. PROJECT OBJECTIVES

- Temperature Monitoring: Monitor surrounding temperature.
- Humidity Monitoring: Measure environmental humidity.
- Automatic LED Control: Control an LED based on sensor readings.
- Cloud Connectivity: Upload sensor data to ThingSpeak.
- IoT Implementation: Demonstrate an IoT-based embedded system.

3. COMPONENTS USED

- ESP32 Development Board
- DHT22 Temperature and Humidity Sensor
- One LED
- 220Ω Resistor
- Jumper Wires
- Wokwi Simulator
- ThingSpeak Cloud Platform

4. PIN CONFIGURATION

Component| ESP32 Pin
DHT22 DATA| GPIO 15
LED Positive| GPIO 13
LED Negative| GND through resistor

5. WORKING PRINCIPLE

The DHT22 Sensor measures temperature and humidity.

- When temperature is 30°C or above, the LED turns ON.
- When humidity is 60% or above, the LED turns ON.
- When both values are below their thresholds, the LED remains OFF.

The sensor readings are uploaded to the ThingSpeak Cloud through WiFi.

6. SOFTWARE AND LIBRARIES

- Arduino C++
- WiFi.h
- DHT Sensor Library
- Adafruit Unified Sensor
- ThingSpeak Library

7. THINGSPEAK CLOUD MONITORING

ThingSpeak displays the sensor readings using graphical visualization.

- Field 1: Temperature (°C)
- Field 2: Humidity (%)

8. SIMULATION RESULTS

The project was successfully tested using the Wokwi Simulator.

Function| Result
WiFi Connection| SUCCESS
Temperature Reading| SUCCESS
Humidity Reading| SUCCESS
Automatic LED Control| SUCCESS
ThingSpeak Response| 200
Cloud Data Upload| SUCCESS

9. PROJECT LINKS

- Wokwi Simulation: https://wokwi.com/projects/484468651944155137
- ThingSpeak Channel: https://thingspeak.com/channels/3629551
- GitHub Repository: Add your repository URL here.

10. APPLICATIONS

- Smart Environmental Monitoring
- Indoor Temperature Monitoring
- Humidity Monitoring
- IoT-Based Automation Systems

11. CONCLUSION

This project successfully demonstrates Temperature and Humidity Monitoring, Automatic LED Control, WiFi Connectivity and Cloud Data Transmission using ESP32 and DHT22.

12. PROJECT STATUS

Completed and Successfully Tested

- Sensor Monitoring: Completed
- LED Automation: Completed
- WiFi Connectivity: Completed
- ThingSpeak Cloud Integration: Completed

13. AUTHOR

Electronics and Communication Engineering Student
