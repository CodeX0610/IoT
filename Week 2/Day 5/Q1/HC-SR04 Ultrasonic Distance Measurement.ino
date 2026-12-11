const int trigPin = 7;
const int echoPin = 6;
unsigned long duration;
float distance;
void setup() {
    pinMode(trigPin, OUTPUT);
    pinMode(echoPin, INPUT);
    Serial.begin(9600);
}
void loop() {
    digitalWrite(trigPin, LOW);
    delayMicroseconds(2);
    digitalWrite(trigPin, HIGH);
    delayMicroseconds(10);
    digitalWrite(trigPin, LOW);
    duration=pulseIn(echoPin, HIGH);
    if (duration>0) {
        distance=duration*0.0343/2;
        Serial.print("Distance: ");
        Serial.print(distance);
        Serial.println(" cm");
    }
    else {
        Serial.println("No echo received");
    }
        delay(200);
}
