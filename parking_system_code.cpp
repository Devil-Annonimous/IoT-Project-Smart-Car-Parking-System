**Car Parking and Toll Gate System Presentation**

---

### Slide 1: Title Slide
- **Project Title:** Automated Car Parking and Toll Gate System
- **Subtitle:** A Microcontroller-Based IoT Solution
- **Presented by:** Your Name / ID

---

### Slide 2: Agenda
1. Introduction
2. Project Objective
3. Components Used
4. Circuit Diagram
5. Code Explanation
6. Working Process
7. Advantages
8. Conclusion
9. Q&A

---

### Slide 3: Introduction
- In modern urban areas, managing parking systems efficiently is a challenge.
- This project automates the car parking and toll gate system using IR sensors, servo motors, and an LCD display.
- The system is designed to:
   - Detect cars using IR sensors.
   - Open and close the toll gate automatically.
   - Display real-time status on an LCD.

---

### Slide 4: Project Objective
- To automate the car parking system using sensors, LCD display, and a servo motor.
- Implement a toll gate that opens or closes based on the detection of cars using IR sensors.
- Display the parking system status on an LCD screen.

---

### Slide 5: Components Used
- **Arduino UNO**: The microcontroller controlling the project.
- **IR Sensors**: Detects the presence of cars.
- **Servo Motor**: Opens and closes the toll gate.
- **LCD Display**: Shows the system status.
- **Breadboard**: For circuit connections.
- **Jumper Wires**: To connect components.
- **Power Source**: USB or battery.

---

### Slide 6: Circuit Diagram
- Diagram showcasing all connections:
    - **IR Sensors**: Digital pins D2 and D3.
    - **Servo Motor**: PWM pin D9.
    - **LCD Display**: Connected to 5V, GND, and relevant digital pins (RS, EN, D4-D7).
    - Power and ground shared through the breadboard.

---

### Slide 7: Code Explanation - Overview
- The code is divided into three key parts:
    1. **Sensor Detection**: Reads the status of IR sensors.
    2. **Servo Motor Control**: Moves the gate based on the sensor readings.
    3. **LCD Display Update**: Displays the car's status (detected or not).

---

### Slide 8: Code Explanation - Part 1
**IR Sensor Detection**
```cpp
int sensor1 = 2;  // IR Sensor 1 connected to pin 2
int sensor2 = 3;  // IR Sensor 2 connected to pin 3

void setup() {
  pinMode(sensor1, INPUT);
  pinMode(sensor2, INPUT);
  Serial.begin(9600);
}

void loop() {
  int state1 = digitalRead(sensor1);
  int state2 = digitalRead(sensor2);
  if (state1 == LOW) {
    Serial.println("Car detected at Entry Point");
  }
  if (state2 == LOW) {
    Serial.println("Car detected at Exit Point");
  }
}
```
- **Explanation**: Reads signals from IR sensors to detect cars.

---

### Slide 9: Code Explanation - Part 2
**Servo Motor Control**
```cpp
#include <Servo.h>
Servo gateServo;  // Create a servo object
int servoPin = 9; // Servo connected to pin 9

void setup() {
  gateServo.attach(servoPin);
  gateServo.write(0); // Gate closed initially
}

void openGate() {
  gateServo.write(90); // Open gate
  delay(2000);         // Hold for 2 seconds
  gateServo.write(0);  // Close gate
}
```
- **Explanation**: Opens the gate when a car is detected, then closes after a delay.

---

### Slide 10: Code Explanation - Part 3
**LCD Display Status**
```cpp
#include <LiquidCrystal.h>
LiquidCrystal lcd(7, 8, 9, 10, 11, 12); // LCD pins

void setup() {
  lcd.begin(16, 2); // Initialize LCD
  lcd.print("Car Parking Ready");
}

void displayStatus(String message) {
  lcd.clear();
  lcd.print(message);
}

void loop() {
  if (digitalRead(sensor1) == LOW) {
    displayStatus("Car at Entry");
    openGate();
  }
  else {
    displayStatus("Waiting...");
  }
}
```
- **Explanation**: Displays messages such as "Car at Entry" or "Waiting..." based on sensor status.

---

### Slide 11: Working Process
1. **Step 1**: IR sensor detects the car at the entry.
2. **Step 2**: Signal sent to Arduino to open the gate using the servo motor.
3. **Step 3**: LCD displays the updated status.
4. **Step 4**: After a delay, the gate closes automatically.
5. **Step 5**: IR sensor at exit detects the car and updates the status.

---

### Slide 12: Advantages
- Reduces manual work.
- Efficient for managing parking systems.
- Cost-effective and easy to implement.
- Provides real-time system status.

---

### Slide 13: Conclusion
- The project successfully automates a car parking and toll gate system.
- It integrates sensors, a servo motor, and an LCD display to provide an efficient and interactive solution.
- Further improvements can include connecting the system with IoT for remote monitoring.

---

### Slide 14: Q&A
- **Any Questions?**
- Thank you for your attention!

---

### End of Presentation
