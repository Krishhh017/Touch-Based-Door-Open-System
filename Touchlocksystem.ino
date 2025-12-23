void setup() 
{
  Serial.begin(9600);
  pinMode(13,INPUT);
  pinMode(4,OUTPUT);
  digitalWrite(4,HIGH);
}

void loop() 
{
  if(digitalread(13)==HIGH)
  {
    digitalWrite(4,LOW);
    Serial.println("1");
    delay(5000);
  }
  else
  {
   Serial.println("0"); 
   digitalWrite(4,HIGH);
  }

}
