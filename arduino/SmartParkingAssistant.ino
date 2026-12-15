
#include <DHT.h>

#define DHTPIN 2
#define DHTTYPE DHT11

DHT dht(DHTPIN, DHTTYPE);

const int greenLED = 5;
const int buzzer = 6;
const int redLED = 7;
const int yellowLED = 8;
const int trigPin = 9;
const int echoPin = 10;
const int tiltPin = 4;

float distance;
float temperature;
float humidity;

void setup() {
  Serial.begin(57600);

  dht.begin();

  pinMode(greenLED, OUTPUT);
  pinMode(yellowLED, OUTPUT);
  pinMode(redLED, OUTPUT);
  pinMode(buzzer, OUTPUT);

  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(tiltPin, INPUT);

  digitalWrite(buzzer, LOW);
}

float measureDistance() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  long duration = pulseIn(echoPin, HIGH, 30000);

  if (duration == 0) {
    return -1;
  }

  return duration * 0.0343 / 2;
}

void controlParking(float cm) {
  digitalWrite(greenLED, LOW);
  digitalWrite(yellowLED, LOW);
  digitalWrite(redLED, LOW);
  digitalWrite(buzzer, LOW);

  if (cm < 0) {
    return;
  }

  if (cm > 60) {
    digitalWrite(greenLED, HIGH);
  }
  else if (cm > 30) {
    digitalWrite(yellowLED, HIGH);
  }
  else {
    digitalWrite(redLED, HIGH);
  }

  if (cm <= 15) {
    digitalWrite(buzzer, HIGH);
  }
}

void loop() {
  distance = measureDistance();

  temperature = dht.readTemperature();
  humidity = dht.readHumidity();

  int tilt = digitalRead(tiltPin);

  controlParking(distance);

  Serial.print("{\"distance_cm\":");
  Serial.print(distance);
  Serial.print(",\"temperature_c\":");
  Serial.print(temperature);
  Serial.print(",\"humidity\":");
  Serial.print(humidity);
  Serial.print(",\"tilt\":");
  Serial.print(tilt);
  Serial.println("}");

  delay(2000);
}

