#define RED_LED 25

void setup() {
  pinMode(RED_LED, OUTPUT);
  Serial.begin(115200);
}

void loop() {
  digitalWrite(RED_LED, HIGH);

  Serial.println("EMERGENCY EV CHARGING");
  delay(2000);
}