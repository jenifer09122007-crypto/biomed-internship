const int pulsePin = 34;
int lastValue = 0;
unsigned long lastBeatTime = 0;
float bpm = 0;
float bpmAvg = 0;

void setup() {
  Serial.begin(115200);
  Serial.println("Pulse Monitor Started...");
  Serial.println("Turn Potentiometer to simulate heartbeat");
}

void loop() {
  int sensorValue = analogRead(pulsePin);

  if (sensorValue > 2000 && lastValue <= 2000) {
    unsigned long now = millis();
    unsigned long delta = now - lastBeatTime;
    lastBeatTime = now;

    if (delta > 300 && delta < 1500) {
      bpm = 60000.0 / delta;
      bpmAvg = (bpmAvg * 0.7) + (bpm * 0.3);
      Serial.print("BEAT! BPM=");
      Serial.print((int)bpm);
      Serial.print(" | Avg BPM=");
      Serial.println((int)bpmAvg);
    }
  }
  lastValue = sensorValue;
  delay(20);
}
