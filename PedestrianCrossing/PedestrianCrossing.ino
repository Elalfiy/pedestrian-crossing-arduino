int g=3;
int y=4;
int r=5;

int b=9;

void setup() {

 pinMode(g,OUTPUT);
 pinMode(y,OUTPUT);
 pinMode(r,OUTPUT);

 pinMode(b,INPUT);

}

void loop() {

 
 digitalWrite(g,HIGH);
 digitalWrite(y,LOW);
 digitalWrite(r,LOW);


 if(digitalRead(b)==HIGH){

  digitalWrite(g,LOW);


  for(int i=0;i<5;i++){

    digitalWrite(y,HIGH);
    delay(500);

    digitalWrite(y,LOW);
    delay(500);

  }


  digitalWrite(r,HIGH);

 
  delay(1000);

 
  digitalWrite(r,LOW);

 }

}
