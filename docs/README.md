# Smart Parking Assistant

# 🇳🇱 Nederlandse versie

## 1. Projectconcept
De Smart Parking Assistant is een parkeersysteem dat bestuurders helpt om veilig te parkeren. Het systeem gebruikt een ultrasone sensor om de afstand tussen een voertuig en een obstakel te meten. Ledlampjes en een buzzer geven een waarschuwing wanneer een voertuig te dicht bij een obstakel komt.

Een DHT11-sensor meet de temperatuur en luchtvochtigheid. Daarnaast gebruikt het systeem een tiltsensor om beweging of veranderingen in positie te detecteren. Node-RED wordt gebruikt om de sensorgegevens op een dashboard weer te geven.

## 2. Projectniveau
**Gekozen niveau: Tier 1.**

## 3. Gebruikte onderdelen
- Arduino Uno
- HC-SR04 ultrasone afstandssensor
- DHT11 temperatuur- en vochtigheidssensor
- Tiltsensor
- Rode, gele en groene led
- Buzzer
- Weerstanden
- Breadboard en verbindingsdraden

## 4. Statistieken en gebruik
Het dashboard is bedoeld om de afstand, temperatuur en luchtvochtigheid live weer te geven. Deze gegevens helpen de gebruiker om de afstand tot een obstakel en de omgevingsomstandigheden te volgen.

## 5. Hoe het project werkt
1. Sluit de Arduino Uno met een USB-kabel aan op de computer.
2. Upload de Arduino-code vanuit de map `/arduino`.
3. Installeer de benodigde DHT-bibliotheek.
4. Start Node-RED.
5. Stel de seriële verbinding in met de juiste COM-poort en een baudrate van 57600.
6. Open het dashboard.

## 6. Proces en reflectie
Mijn oorspronkelijke idee was een Mini Arcade Machine, maar ik heb uiteindelijk gekozen voor een Smart Parking Assistant omdat ik hiermee beter gebruik kon maken van de beschikbare onderdelen.

Een van de grootste uitdagingen was om de Arduino met Node-RED te verbinden via de seriële poort. Ik heb verschillende oplossingen geprobeerd voor de bedrading, de code en de instellingen van de seriële verbinding.

Als ik meer tijd had, zou ik het dashboard verder uitbreiden met extra statistieken, instelbare waarschuwingsafstanden en meer interactieve functies.

## 7. Gebruikte programma's en hulpmiddelen
- Arduino IDE
- Node-RED
- GitHub
- ChatGPT voor uitleg en hulp bij het oplossen van problemen

---

# 🇬🇧 English version

## 1. Project concept
The Smart Parking Assistant is a parking system designed to help drivers park safely. It uses an ultrasonic sensor to measure the distance between a vehicle and an obstacle. LEDs and a buzzer provide warnings when a vehicle gets too close to an obstacle.

A DHT11 sensor measures temperature and humidity. The system also uses a tilt sensor to detect movement or changes in position. Node-RED is used to display the sensor information on a dashboard.

## 2. Project level
**Chosen level: Tier 1.**

## 3. Components used
- Arduino Uno
- HC-SR04 ultrasonic distance sensor
- DHT11 temperature and humidity sensor
- Tilt sensor
- Red, yellow and green LEDs
- Buzzer
- Resistors
- Breadboard and jumper wires

## 4. Statistics and usefulness
The dashboard is intended to display distance, temperature and humidity readings in real time. This information helps users monitor the distance to obstacles and the surrounding conditions.

## 5. How the project works
1. Connect the Arduino Uno to the computer using a USB cable.
2. Upload the Arduino code from the `/arduino` folder.
3. Install the required DHT library.
4. Start Node-RED.
5. Configure the serial connection using the correct COM port and a baud rate of 57600.
6. Open the dashboard.

## 6. Process and reflection
My original idea was a Mini Arcade Machine, but I eventually chose a Smart Parking Assistant because it allowed me to make better use of the available components.

One of the biggest challenges was connecting the Arduino to Node-RED through the serial port. I tried different solutions involving the wiring, code and serial connection settings.

If I had more time, I would improve the dashboard by adding more statistics, adjustable warning distances and additional interactive features.

## 7. Programs and tools used
- Arduino IDE
- Node-RED
- GitHub
- ChatGPT for explanations and troubleshooting
