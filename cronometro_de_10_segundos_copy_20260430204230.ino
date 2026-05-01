int button = 2;
int g = 6;
int f = 7;
int a = 8;
int b = 9;
int dp = 10;
int c = 11;
int d = 12;
int e = 13;
void setup()
{
   pinMode(g, OUTPUT);
   pinMode(f, OUTPUT);
   pinMode(a, OUTPUT);
   pinMode(b, OUTPUT);
   pinMode(c, OUTPUT);
   pinMode(d, OUTPUT);
   pinMode(e, OUTPUT);
   pinMode(button, INPUT);
}

void loop()
{
  int buttonread = digitalRead(button);
  if(buttonread == HIGH){
    //1
   digitalWrite(b, HIGH); 
   digitalWrite(c, HIGH); 
    delay(1000);
    //2
    digitalWrite(a, HIGH);
    digitalWrite(g, HIGH);
    digitalWrite(e, HIGH);
    digitalWrite(d, HIGH);
    digitalWrite(c, LOW);
    delay(1000);
    //3
     digitalWrite(b, HIGH);
    digitalWrite(c, HIGH);
    digitalWrite(e, LOW);
    delay(1000);
    //4
     digitalWrite(a, LOW);
    digitalWrite(g, HIGH);
    digitalWrite(f, HIGH);
    digitalWrite(d, LOW);
    delay(1000);
    //5
    digitalWrite(b, LOW);
    digitalWrite(a, HIGH);
    digitalWrite(d, HIGH);
    delay(1000);
    //6
     digitalWrite(e, HIGH);
    delay(1000);
    //7
     digitalWrite(f, LOW);
     digitalWrite(e, LOW);
     digitalWrite(d, LOW);
     digitalWrite(b, HIGH);
     digitalWrite(g, LOW);
    delay(1000);
    //8
    digitalWrite(g, HIGH);
     digitalWrite(f, HIGH);
     digitalWrite(e, HIGH);
     digitalWrite(d, HIGH);
    delay(1000);
    //9
     digitalWrite(e, LOW);
    delay(1000);
    //0
     digitalWrite(e, HIGH);
     digitalWrite(g, LOW);
    delay(1000);
    digitalWrite(a, LOW);
    digitalWrite(b, LOW);
    digitalWrite(c, LOW);
    digitalWrite(d, LOW);
    digitalWrite(e, LOW);
    digitalWrite(f, LOW);
    digitalWrite(g, LOW);
    
  }
  else{
    digitalWrite(a, LOW);
    digitalWrite(b, LOW);
    digitalWrite(c, LOW);
    digitalWrite(d, LOW);
    digitalWrite(e, LOW);
    digitalWrite(f, LOW);
    digitalWrite(g, LOW);
  }
}