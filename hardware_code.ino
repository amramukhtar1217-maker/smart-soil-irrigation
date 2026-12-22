// Smart Soil Irrigation (hardware version)
const int SENSOR = A0, RELAY = 7, RED = 8, GREEN = 9;
const int RELAY_ON = LOW, RELAY_OFF = HIGH;  // swap if your relay is active-HIGH
const int START_BELOW = 30;   // pump ON below this moisture %
const int STOP_AT = 60;       // pump OFF at or above this moisture %
bool pumpOn = false;

void setup() {
  Serial.begin(9600);
  pinMode(RELAY, OUTPUT);
  pinMode(RED, OUTPUT);
  pinMode(GREEN, OUTPUT);
  digitalWrite(RELAY, RELAY_OFF);   // pump OFF at start
}

void loop() {
  int raw = analogRead(SENSOR);          // higher value = drier soil
  if (raw < 20 || raw > 1000) {          // invalid / disconnected sensor
    pumpOn = false;
    digitalWrite(RELAY, RELAY_OFF);
    digitalWrite(RED, HIGH);
    digitalWrite(GREEN, LOW);
    Serial.print("Raw: "); Serial.print(raw);
    Serial.println(" | INVALID SENSOR | Pump OFF");
  } else {
    int moisture = map(raw, 1023, 0, 0, 100);
    if (moisture < START_BELOW) pumpOn = true;
    else if (moisture >= STOP_AT) pumpOn = false;

    digitalWrite(RELAY, pumpOn ? RELAY_ON : RELAY_OFF);
    digitalWrite(RED, moisture < START_BELOW ? HIGH : LOW);
    digitalWrite(GREEN, moisture >= START_BELOW ? HIGH : LOW);

    Serial.print("Raw: "); Serial.print(raw);
    Serial.print(" | Moisture: "); Serial.print(moisture);
    Serial.println(pumpOn ? "% | Pump ON" : "% | Pump OFF");
  }
  delay(1000);
}
