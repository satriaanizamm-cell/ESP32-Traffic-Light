int LEDRED = 33;
int LEDYELLOW = 27;
int LEDGREEN = 26;

void setup() {
  pinMode(LEDRED, OUTPUT);
  pinMode(LEDYELLOW, OUTPUT);
  pinMode(LEDGREEN, OUTPUT);
}

void loop() {
  digitalWrite(LEDRED, HIGH);
  digitalWrite(LEDYELLOW, LOW);
  digitalWrite(LEDGREEN, LOW);
  delay(1000);

  digitalWrite(LEDRED, LOW);
  digitalWrite(LEDYELLOW, HIGH);
  digitalWrite(LEDGREEN, LOW);
  delay(1000);

  digitalWrite(LEDRED, LOW);
  digitalWrite(LEDYELLOW, LOW);
  digitalWrite(LEDGREEN, HIGH);
  delay(1000);
}