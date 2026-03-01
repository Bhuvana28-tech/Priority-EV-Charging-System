#define GREEN_LED 27

void setup() {
  pinMode(GREEN_LED, OUTPUT);
  Serial.begin(115200);
}

void loop() {
  digitalWrite(GREEN_LED, HIGH);

  Serial.println("NORMAL EV CHARGING");
  delay(2000);
}