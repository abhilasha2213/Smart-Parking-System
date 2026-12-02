# Smart-Parking-System
An Arduino Nano-based smart parking system using IR and ultrasonic sensors for automated vehicle entry and parking slot monitoring.

# Smart Parking System

## 1. Project Overview

The Smart Parking System is an Arduino Nano-based automated parking management prototype designed to regulate vehicle entry and monitor parking slot availability.

The system integrates IR and ultrasonic sensors for vehicle detection, an SG90 servo motor for automatic gate operation, and an OLED display for real-time parking status updates.

## 2. Project Objectives

- Automate vehicle entry using a servo-controlled gate.
- Detect approaching vehicles using IR and ultrasonic sensors.
- Monitor parking slot occupancy.
- Display available and occupied parking slots.
- Restrict vehicle entry when the parking area reaches its maximum capacity.

## 3. Components Used

| Component | Function |
|---|---|
| Power Supply | Provides electrical power |
| Arduino Nano | Main control unit |
| IR Sensor Module | Detects vehicle presence |
| Ultrasonic Sensor | Measures vehicle distance |
| OLED Display | Displays parking information |
| SG90 Servo Motor | Controls gate movement |
| Automatic Parking Gate | Regulates vehicle entry |
| Parking Area / Vehicle | Represents the parking environment |

## 4. Working Principle

1. The Arduino Nano initializes the sensors, display and servo motor.
2. The IR sensor detects an approaching vehicle.
3. The ultrasonic sensor measures the distance of the vehicle.
4. The system checks the availability of parking slots.
5. If a slot is available and the vehicle is within the detection range, the servo motor opens the gate.
6. Once the vehicle crosses the sensors, the gate closes and the occupied slot count increases.
7. The OLED display updates the available and occupied parking slots.
8. When all five slots are occupied, the system displays "PARKING FULL" and keeps the gate closed.

## 5. Pseudocode

### Algorithm: Automated Parking Management

**START**

**INITIALIZATION**
- Initialize Arduino Nano.
- Initialize IR sensor and ultrasonic sensor.
- Initialize OLED display and servo motor.
- Set total parking slots = 5.
- Set occupied slots = 0.
- Set parking gate to CLOSED position.
- Display initial parking status.

**MAIN PROGRAM**

WHILE system is running:

1. Read vehicle detection status from IR sensor.
2. Measure vehicle distance using ultrasonic sensor.

3. IF vehicle is detected:

   - IF occupied slots = total parking slots:
     - Display "PARKING FULL".
     - Keep gate CLOSED.

   - ELSE:
     - IF vehicle distance is greater than 0 cm and less than 10 cm:
       - OPEN parking gate.
       - Continuously monitor both sensors.
       - Wait until the vehicle completely crosses the sensors.
       - Increment occupied slot count.
       - CLOSE parking gate.

4. Calculate available parking slots.

5. Update OLED display with:
   - Total parking capacity.
   - Available parking slots.
   - Occupied parking slots.

6. Repeat the process.

**END WHILE**

**STOP**

## 6. Hardware Implementation

The physical prototype consists of an Arduino Nano interfaced with IR and ultrasonic sensors, an OLED display and an SG90 servo motor.

The servo motor operates the automatic parking gate, while the sensors detect approaching vehicles. Parking availability is displayed on the OLED screen.

### Project Photographs

*Insert photographs of the hardware prototype here.*

## 7. Future Scope

- Automatic vehicle exit detection.
- Real-time parking availability monitoring.
- IoT-based parking management.
- Mobile application integration.
- RFID-based vehicle identification.

## 8. Technologies and Concepts

Arduino, Embedded Systems, Sensor Interfacing, Ultrasonic Distance Measurement, IR Detection, Servo Motor Control and OLED Display.

---

**Project Category:** Embedded Systems / Hardware  
**Controller:** Arduino Nano  
**Parking Capacity:** 5 Vehicles
