
void setup() {
  Serial.begin(9600);
  pinMode(A0, INPUT);
  pinMode(9, OUTPUT);
  pinMode(10, OUTPUT);


}

int brightness = 0;
bool fade = 0;

void loop() {
  delay(100);

  int temp = analogRead(A0);
  Serial.println(temp);

  if (fade)
    brightness -= 50;
  else
    brightness += 50;

  if (brightness <= 0 && fade == 1){
    fade = 0;
    brightness = 0;
  }
  else if (brightness >= 255 && fade == 0){
    fade = 1;
    brightness = 255;
  }


  if (temp < 700){
    analogWrite(9, 0);
    digitalWrite(10, HIGH);
  
    Serial.print("temp: ");
    Serial.print(temp);
    Serial.println(" --- Alarm: OFF");
  }
  else{
    analogWrite(9, brightness);
    digitalWrite(10, LOW);

    Serial.print("temp: ");
    Serial.print(temp);
    Serial.println(" --- Alarm: ON");
  }


}
