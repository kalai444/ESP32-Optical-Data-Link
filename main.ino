const int ledPin = 05;

void setup() {
  // put your setup code here, to run once:
  pinMode(ledPin,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  for (int dutycycle = 0;dutycycle <=255;dutycycle++){
    analogWrite(ledPin,dutycycle);
    delay(50);

  }

  //digitalWrite(ledPin,HIGH);

}
