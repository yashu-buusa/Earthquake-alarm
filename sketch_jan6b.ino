// Pin Definitions
int vibrationSensor = 2; // Vibration sensor output
int buzzer = 7;          // Buzzer pin
int led = 6;             // Optional LED pin

void setup() {
  pinMode(vibrationSensor, INPUT);  // Sensor as input
  pinMode(buzzer, OUTPUT);          // Buzzer as output
  pinMode(led, OUTPUT);             // LED as output
  Serial.begin(9600);               // For debugging (optional)
}

void loop() {
  int sensorState = digitalRead(vibrationSensor);

  if (sensorState == HIGH) { // Vibration detected
    digitalWrite(buzzer, HIGH); // Turn on buzzer
    digitalWrite(led, HIGH);    // Turn on LED
    Serial.println("Earthquake Detected!"); // Optional monitoring
  } else {
    digitalWrite(buzzer, LOW); // Turn off buzzer
    digitalWrite(led, LOW);    // Turn off LED
  }

  delay(100); // Short delay to prevent false triggers
}