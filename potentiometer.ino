#define pot A0  // potentiometer
#define led 13
void setup() {
  Serial.begin(9600);
  pinMode(pot, INPUT);
  pinMode(led, OUTPUT);
  

}

void loop() {
 int  x = analogRead(pot);
 Serial.print("pot Reading = ");
 Serial.println(x);
  if(x>0){
    digitalWrite(led,HIGH);
  }
  else{
    digitalWrite(led,LOW);
  }
}
