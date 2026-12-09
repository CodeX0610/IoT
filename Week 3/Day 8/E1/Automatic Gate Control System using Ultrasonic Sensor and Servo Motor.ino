#include<Servo.h>
const int servoPin = 3;
const int echoPin = 5;
const int trigPin = 6;
Servo gateServo;
long duration;
int distance;
void setup() {
    Serial.begin(9600);
    pinMode(trigPin, OUTPUT);
    pinMode(echoPin, INPUT);
    gateServo.attach(servoPin);
    gateServo.write(0);
    Serial.println("Gate Closed");
}
void loop() {
    digitalWrite(trigPin, LOW);
    delay(1);
    digitalWrite(trigPin, HIGH);
    delay(1);
    digitalWrite(trigPin, LOW);
    duration = pulseIn(echoPin, HIGH);
    distance = duration * 0.034 / 2;
    Serial.print("Distance: ");
    Serial.print(distance);
    Serial.println(" cm");
    if (distance > 0 && distance < 5) {
        Serial.println("Gate Opened");
        gateServo.write(90);
        delay(3000);
    }
    else {
        gateServo.write(0);
    }
    delay(100);
}
