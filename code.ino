// Sensor-Based Simulation using LDR (Photoresistor)
// CodeAlpha Internship Task

int ldrPin = A0;     // LDR connected to analog pin A0
int ledPin = 9;      // LED connected to digital pin 9
int ldrValue = 0;    

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  ldrValue = analogRead(ldrPin);  // Read light intensity
  Serial.println(ldrValue);       // Print value in serial monitor

  if (ldrValue < 500) {           // If dark
    digitalWrite(ledPin, HIGH);  // Turn LED ON
  } else {
    digitalWrite(ledPin, LOW);   // Turn LED OFF
  }

  delay(500);
}