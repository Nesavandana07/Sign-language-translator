int flex1 = A0;
int flex2 = A1;
int flex3 = A2;
int flex4 = A3;
int flex5 = A4;

void setup()
{
  Serial.begin(9600);
  Serial.println("Flex Sensor Calibration Start");
}

void loop()
{
  int f1 = analogRead(flex1);
  int f2 = analogRead(flex2);
  int f3 = analogRead(flex3);
  int f4 = analogRead(flex4);
  int f5 = analogRead(flex5);

  Serial.print("F1: ");
  Serial.print(f1);

  Serial.print("   F2: ");
  Serial.print(f2);

  Serial.print("   F3: ");
  Serial.print(f3);

  Serial.print("   F4: ");
  Serial.print(f4);

  Serial.print("   F5: ");
  Serial.println(f5);

  delay(1000);
}
