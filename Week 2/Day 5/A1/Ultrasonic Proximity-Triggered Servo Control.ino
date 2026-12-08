#include<Servo.h>
Servo servo1;
const int trigPin = 7;
const int echoPin = 6;
long duration;
float distance;
void setup() {
    pinMode(echoPin, INPUT);
    pinMode(trigPin, OUTPUT);
    servo1.attach(5);
    servo1.write(0);
    Serial.begin(9600);
}
void loop() {
    digitalWrite(trigPin, LOW);
    delayMicroseconds(2);
    digitalWrite(trigPin, HIGH);
    delayMicroseconds(10);
    digitalWrite(trigPin, LOW);
    duration=pulseIn(echoPin, HIGH);
    distance=duration*0.0343/2;
    Serial.print("Distance ");
    Serial.print(distance);
    Serial.println(" cm");
    if (distance < 10) {
        servo1.write(90);
    }
    else {
        servo1.write(0);
    }
    delay(500);
}
