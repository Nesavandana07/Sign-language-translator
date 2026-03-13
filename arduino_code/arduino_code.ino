#include <SoftwareSerial.h>

SoftwareSerial BT(10,11); // RX,TX for HC05

int flex1=A0;
int flex2=A1;
int flex3=A2;
int flex4=A3;
int flex5=A4;


void setup()
{
 Serial.begin(9600);   // PC
 BT.begin(9600);       // Bluetooth
}

void sendMessage(String msg)
{
 Serial.println(msg);  // send to PC
 BT.println(msg);      // send to phone
}

void loop()
{
 int f1=analogRead(flex1);
 int f2=analogRead(flex2);
 int f3=analogRead(flex3);
 int f4=analogRead(flex4);
 int f5=analogRead(flex5);

 if(f1<60)
 {
   sendMessage("Hi");
   delay(2000);
 }

 if(f2<60)
 {
   sendMessage("Welcome");
   delay(2000);
 }

 if(f3<90)
 {
   sendMessage("How are you");
   delay(2000);
 }

 if(f4<100)
 {
   sendMessage("Good Morning");
   delay(2000);
 }

 if(f5<60)
 {
   sendMessage("Thank you");
   delay(2000);
 }
}
