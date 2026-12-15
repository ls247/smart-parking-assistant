# Hardware and Wiring – Smart Parking Assistant
# Hardware en bekabeling – Slimme parkeerassistent

## 1. Components / Onderdelen

**English**
- Arduino Uno
- HC-SR04 ultrasonic distance sensor
- DHT11 temperature and humidity sensor
- Tilt sensor
- Red, yellow and green LEDs
- Buzzer
- 220Ω resistors
- Breadboard and jumper wires

**Nederlands**
- Arduino Uno
- HC-SR04 ultrasone afstandssensor
- DHT11 temperatuur- en vochtigheidssensor
- Kantelsensor
- Rode, gele en groene leds
- Zoemer
- Weerstanden van 220Ω
- Breadboard en verbindingsdraden

## 2. Wiring connections / Aansluitingen

| Component / Onderdeel | Arduino connection / Arduino-aansluiting |
|---|---|
| HC-SR04 VCC | 5V |
| HC-SR04 GND | GND |
| HC-SR04 TRIG | D9 |
| HC-SR04 ECHO | D10 |
| DHT11 VCC | 5V |
| DHT11 GND | GND |
| DHT11 DATA | D2 |
| Tilt sensor + / Kantelsensor + | 5V |
| Tilt sensor - / Kantelsensor - | GND |
| Tilt sensor S / Kantelsensor S | D4 |
| Green LED / Groene led | D5 |
| Buzzer IN / Zoemer IN | D6 |
| Red LED / Rode led | D7 |
| Yellow LED / Gele led | D8 |

## 3. Power / Voeding

**English:** The sensors receive power through the Arduino 5V and GND connections using the breadboard power rails.

**Nederlands:** De sensoren krijgen stroom via de 5V- en GND-aansluitingen van de Arduino, met behulp van de voedingsrails van het breadboard.

## 4. How it works / Hoe werkt het?

**English**

The ultrasonic sensor measures the distance between a car and an obstacle. The LEDs indicate the parking distance:
- Green: more than 60 cm.
- Yellow: between 30 and 60 cm.
- Red: 30 cm or less.
- Buzzer: activates at 15 cm or less.

The DHT11 measures temperature and humidity. The tilt sensor detects movement or tilting.

**Nederlands**<img width="3024" height="4032" alt="IMG_1730" src="https://github.com/user-attachments/assets/f187819b-1e2f-4b67-bb98-1432fa584625" />
De ultrasone sensor meet de afstand tussen een auto en een obstakel. De leds geven de parkeerafstand aan:
- Groen: meer dan 60 cm.<img width="3024" height="4032" alt="IMG_1728" src="https://github.com/user-attachments/assets/efb71e4e-80f6-45a1-988f-886401660c75" /><img width="3024" height="4032" alt="IMG_1730" src="https://github.com/user-attachments/assets/60b4bd91-b0f3-4c55-b274-ef5814ada799" />
<img width="3024" height="4032" alt="IMG_1729" src="https://github.com/user-attachments/assets/c53eda29-3ffa-4b60-8f2c-6b05531f2279" />


## 5. Photos / Foto's
<img width="3024" height="4032" alt="IMG_1729" src="https://github.com/user-attachments/assets/b85ed98e-eea5-4ee2-8903-cfebae98bfa3" />
<img width="3024" height="4032" alt="IMG_1728" src="https://github.com/user-attachments/assets/acf1228f-994b-4cad-940b-f7169da7db84" />

**English:** Photos of the physical Arduino setup will be added here.

**Nederlands:** Foto's van de fysieke Arduino-opstelling worden hier toegevoegd.
