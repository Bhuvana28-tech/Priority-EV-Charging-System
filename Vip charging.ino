#define YELLOW_LED 26

void setup() {
  pinMode(YELLOW_LED, OUTPUT);
  Serial.begin(115200);
}

void loop() {
  digitalWrite(YELLOW_LED, HIGH);

  Serial.println("VIP EV CHARGING");
  delay(2000);
}