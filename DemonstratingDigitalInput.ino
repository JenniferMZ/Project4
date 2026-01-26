//Project 4 - Demonstrating Digital Input

int d = 5;
#define redLED 3
#define yelLED 5
#define BUTTON 7

void setup() 
{
  pinMode(redLED, OUTPUT);    //output for the LED
  pinMode(yelLED, OUTPUT);    //output for the LED
  pinMode(BUTTON, INPUT);  //input for the button
}

void loop() 
{
  if (digitalRead(BUTTON) == HIGH)
    {for (int a=0; a<256; a++)
    {analogWrite(redLED, a); 
     delay(d);}
    for(int a=255; a>=0; a--)
     {analogWrite(redLED,a);
      delay(d);}}
  else 
    {for (int a=0; a<256; a++)
    {analogWrite(yelLED, a); 
     delay(d);}
    for(int a=255; a>=0; a--)
     {analogWrite(yelLED,a);
      delay(d);}}
}
    