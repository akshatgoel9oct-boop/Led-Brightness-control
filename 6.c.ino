int potpin=A3;
int rpin=9;
int potval;
float ledval;
int dt= 1000;
void setup() {
  // put your setup code here, to run once:z
pinMode(potpin,INPUT);
pinMode(rpin,OUTPUT);
Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
potval= analogRead(potpin);
ledval= (255./1023.)*potval;
analogWrite(rpin, ledval);
Serial.println(ledval);
delay(dt);
}
