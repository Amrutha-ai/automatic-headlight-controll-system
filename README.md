<p align="center">
  <img src="./img.png" alt="Project Banner" width="100%">
</p>

Automatic Headlight Control System

Basic datails

### Team Name: [last minute coderes]

### Team Members
- Member 1: [Amrutha kaimal] - [College of engineering and management punnapra]
- Member 2: [Dhiya sinny] - [College of engineering and management punnapra]

### Hosted Project Link
[mention your project hosted link here]

### Project Description
[This project is made to make night driving safer.when we drive at night ,we use high beam light but another vehicle comes from the opposite side,our high beam can disturb the other driver,so we introduce a system when object and light occurs automatically reduce light beem of our vehicle.this is our project]

### The Problem statement
[when we drive at night ,we use high beam light but another vehicle comes from the opposite side,our high beam can disturb the other driver,improve the visibility and reduces the chance of night-time accident]

### The Solution
[To reduce accident caused by high beam glare, we designed an automatic headlight control system]

---

## Technical Details[Microcontroller:arduino uno ,ir sensor :Detect incoming light intensity,ultrasonic sensor:measures distance of approching vehicle,output:led,programming language:arduino c,operating voltage:5v]

### Components Used

- Main components: [Arduino uno,ir sensor,LDR,IR sensors,ultrasonic sensor,LED,bread board,jumper wire]
- Specifications: [Microcontroller: Arduino Uno (ATmega328P),Operating Voltage: 5V,Input Voltage (recommended): 7–12V,Ultrasonic Sensor Range: 2 cm to 400 cm,LDR Output: Analog (0–1023),IR Sensor Output: Digital (HIGH/LOW),PWM Output Range: 0–255,Programming Language: Arduino C]
- Tools required: [Arduino IDE (for programming),USB Cable,Computer/Laptop]

---

## Features

List the key features of your project:
- Feature 1: [Automatic headlight brightness control]
- Feature 2: [Detects approaching vehicles using sensors]
- Feature 3: [Reduces high beam glare automatically]
- Feature 4: [Improves night driving safety]

---

## Implementation 
First, all components like Arduino, IR sensor, LDR, and ultrasonic sensor are connected properly on the breadboard.
The LDR is connected in a voltage divider circuit to measure light intensity.
The IR sensor is connected to a digital pin to detect the presence of an object or vehicle.
The ultrasonic sensor is connected to measure the distance of the approaching vehicle.
The LED (headlight) is connected to a PWM pin of the Arduino to control brightness.
#### Components Required
[Arduino Uno: 5V microcontroller board (ATmega328P) used to control the whole system.
IR Sensor: Works on 3.3V–5V, gives digital output (HIGH/LOW) to detect an object or vehicle.
LDR: Light sensor that gives analog values (0–1023) to measure light intensity.
Ultrasonic Sensor (HC-SR04): Works on 5V, measures distance from 2 cm to 400 cm.
LED: Operates at 2V–3V and 20mA, brightness controlled using PWM.
power Supply: 5V USB or 7–12V external adapter.

#### Circuit Setup
[Connect Arduino to the computer using USB cable.
Connect the LDR:
One side to 5V:
VCC to 5V
GND to GND
OUT to digital pin D2
Connect the Ultrasonic sensor:
VCC to 5V
GND to GND
Trig to D9
Echo to D10
Connect the LED:
Positive connect to D6
Negative leg to GND
Make sure all GND pins are connected together.
After this, upload the program to Arduino.
]

---

## Project Documentation

🔹 Project Title
Automatic Headlight Control System
🔹 Problem
High beam lights from opposite vehicles cause glare and accidents at night.
🔹 Solution
The system automatically reduces headlight brightness when it detects an approaching vehicle and strong light.
🔹 Components
Arduino Uno, IR sensor, LDR, Ultrasonic sensor, LED,  breadboard, jumper wires.
🔹 Working
Sensors detect light and distance. Arduino processes the data and controls LED brightness using PWM.
🔹 Result
Headlight brightness reduces automatically and improves night driving safety.

 Schematic & Circuit

 circuit.png


Schematic.png

#### Build Photos

Team.png

Components.png

Build.png

Final.png

---

#### Bill of Materials (BOM)

| Component | Quantity | Specifications | Price | Link/Source |
|-----------|----------|----------------|-------|-------------|
| Arduino Uno | 1 | ATmega328P, 16MHz | ₹450 | [Link] |
| LED | 5 | Red, 5mm, 20mA | ₹5 each | [Link] |
| Resistor | 5 | 220Ω, 1/4W | ₹1 each | [Link] |
| Breadboard | 1 | 830 points | ₹100 | [Link] |
| Jumper Wires | 20 | Male-to-Male | ₹50 | [Link] |
| [Add more...] | | | | |

Total Estimated Cost:college equipments

Assembly Instructions

**Step 1: Prepare Components**

(images/assembly-step1.jpg)


**Step 2: Build the Power Supply**

images/assembly-step2.jpg


**Step 3: Add Components**

images/assembly-step3.jpg


**Step 4: [Continue for all steps...]**

**Final Assembly:**

images/final-build.jpg

---

## Project Demo


### Video
https://youtube.com/shorts/gfVdd3Lm36o?si=Xcwq8l6kFG0D9fQr




---

## Team Contributions

- Dhiya sinny: Member 2: Phiya Sunny
Developed Arduino code for sensor integration
Calibrated IR and LDR sensitivity
Implemented automatic dimming conditions
Assisted in hardware assembly
Prepared project documentation and presentatio
- amrutha kaimal:Designed the overall hardware circuit
Connected Arduino, IR sensor, and LDR
Implemented LED dimming logic
Tested sensor working and troubleshooting
Prepared circuit diagram and schematic
- 
---

## License

This project is licensed under the [MIT] License - see the [LICENSE](LICENSE) file for details.

---

Made with ❤️ at TinkerHub
