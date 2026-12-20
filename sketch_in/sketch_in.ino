
void setup() {
  Serial.begin(9600);
  pinMode(A0, INPUT);;


}

void loop() {
  delay(100);

  unsigned int temp = analogRead(A0);
  char buf[5];
  snprintf(buf, sizeof(buf),"%d", temp);
  Serial.println(temp);

}
