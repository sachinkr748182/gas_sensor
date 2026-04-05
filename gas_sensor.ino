
int gas = A0;
int led = 13;
void setup() {
  // put your setup code here, to run once:
pinMode(gas,INPUT);
pinMode(led,OUTPUT);
Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
int val= analogRead(gas);
if(val==1)
{
digitalWrite(led,HIGH);
}
else{
digitalWrite(led,LOW);
}
}
