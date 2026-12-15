# Smart Parking Assistant

## 1. Project concept / Projectidee

**English:**

The Smart Parking Assistant is an Arduino-based parking system. It measures the distance between a vehicle and an obstacle using an ultrasonic sensor. LEDs and a buzzer warn the driver when the vehicle gets too close. A temperature and humidity sensor and a tilt sensor provide additional measurements.

**Nederlands:**

De Smart Parking Assistant is een parkeersysteem op basis van Arduino. Het meet de afstand tussen een voertuig en een obstakel met behulp van een ultrasone sensor. Ledlampjes en een buzzer waarschuwen de bestuurder wanneer het voertuig te dichtbij komt. Een temperatuur- en vochtigheidssensor en een kantelsensor zorgen voor extra metingen.

## 2. Components / Onderdelen

- Arduino Uno
- HC-SR04 ultrasonic sensor
- DHT11 temperature and humidity sensor
- Tilt sensor
- Red, yellow and green LEDs
- Buzzer
- Breadboard, resistors and jumper wires

## 3. How it works / Werking

- Green LED: distance greater than 60 cm.
- Yellow LED: distance between 30 and 60 cm.
- Red LED: distance of 30 cm or less.
- Buzzer: distance of 15 cm or less.

- Groen ledlampje: afstand groter dan 60 cm.
- Geel ledlampje: afstand tussen 30 en 60 cm.
- Rood ledlampje: afstand van 30 cm of minder.
- Buzzer: afstand van 15 cm of minder.

## 4. Progress / Voortgang

**Completed / Afgewerkt:**
- Arduino circuit assembled.
- Sensors and outputs connected.
- Arduino code written and uploaded.
- GitHub repository created.
- Project documentation started.
- Node-RED installed and started.

**Still in progress / Nog bezig:**
- Testing the sensor readings and serial communication.
- Completing the Node-RED dashboard.
- Adding live charts, statistics and alerts.
- Taking photographs of the physical setup.
- Recording the demonstration video.

## 5. Statistics and usefulness / Statistieken en nut

The system is designed to help drivers park safely by measuring distance and providing visual and sound warnings.

Het systeem is ontworpen om bestuurders te helpen veilig te parkeren door de afstand te meten en visuele en auditieve waarschuwingen te geven.

## 6. How to run / Uitvoeren

1. Connect the Arduino Uno to the computer using USB.
2. Open `arduino/SmartParkingAssistant.ino` in Arduino IDE.
3. Upload the sketch to the Arduino.
4. Start Node-RED.
5. Connect the serial input to the Arduino and open the dashboard when configured.

## 7. Reflection / Reflectie

**English:**

During this project I learned how to connect sensors and outputs to an Arduino, write and upload Arduino code, and set up Node-RED. I experienced difficulties with serial communication and dashboard configuration. Some parts still need testing and improvement.

**Nederlands:**

Tijdens dit project heb ik geleerd hoe ik sensoren en uitgangen op een Arduino aansluit, Arduino-code schrijf en upload, en Node-RED instel. Ik ondervond problemen met de seriële communicatie en de configuratie van het dashboard. Sommige onderdelen moeten nog verder getest en verbeterd worden.

## 8. AI tools

ChatGPT was used as a learning and debugging aid for explanations, troubleshooting and documentation. The project code and setup should be understood and explained by the student.
