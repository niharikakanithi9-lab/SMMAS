// Soil Moisture Monitoring System
// Team 64

const int sensorPin = A0;
const int buzzerPin = 3;
const int ledPin = 13;

// Adjust this value after calibration
const int moistureThreshold = 900;

void setup() {
    Serial.begin(9600);

    pinMode(buzzerPin, OUTPUT);
    pinMode(ledPin, OUTPUT);

    digitalWrite(buzzerPin, LOW);
    digitalWrite(ledPin, LOW);
}

void alertUser() {
    for (int i = 0; i < 3; i++) {
        digitalWrite(buzzerPin, HIGH);
        digitalWrite(ledPin, HIGH);
        delay(1000);

        digitalWrite(buzzerPin, LOW);
        digitalWrite(ledPin, LOW);
        delay(1000);
    }
}

void loop() {
    int moistureValue = analogRead(sensorPin);

    Serial.print("Soil Moisture Value: ");
    Serial.println(moistureValue);

    // Soil is dry
    if (moistureValue < moistureThreshold) {
        Serial.println("Warning: Soil is Dry!");
        alertUser();
    }
    // Soil has enough moisture
    else {
        digitalWrite(buzzerPin, LOW);
        digitalWrite(ledPin, LOW);
        Serial.println("Soil Moisture Adequate");
    }

    delay(1000);
}