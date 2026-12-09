const int Buzzer = 4;
const int Trigger = 5;
const int Echo = 6;
const int Bin_Full = 10; 
long duration;
int distance;
void setup() {
    Serial.begin(9600);
    pinMode(Trigger, OUTPUT);
    pinMode(Echo, INPUT);
    pinMode(Buzzer, OUTPUT);
    digitalWrite(Buzzer, LOW);
}
void loop() {
    digitalWrite(Trigger, LOW);
    delayMicroseconds(2);
    digitalWrite(Trigger, HIGH);
    delayMicroseconds(10);
    digitalWrite(Trigger, LOW);
    duration = pulseIn(Echo, HIGH);
    distance = duration * 0.034 / 2;
    Serial.print("Space left to top: ");
    Serial.print(distance);
    Serial.println(" cm");
    if (distance > 0 && distance <= Bin_Full) {
        Serial.println("Clear The Bin");
        digitalWrite(Buzzer, HIGH);
    }
    else {
        digitalWrite(Buzzer, LOW);
    }
    delay(500);
}
