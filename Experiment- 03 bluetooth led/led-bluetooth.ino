
#include <SoftwareSerial.h>

// Bluetooth RX, TX pins
SoftwareSerial BT(10, 11);

int led = 13;
char data;

void setup()
{
  pinMode(led, OUTPUT);

  BT.begin(9600);
  Serial.begin(9600);

  digitalWrite(led, LOW);
}

void loop()
{
  if (BT.available())
  {
    data = BT.read();

    if (data == '1')
    {
      digitalWrite(led, HIGH);
      BT.println("LED ON");
    }

    else if (data == '0')
    {
      digitalWrite(led, LOW);
      BT.println("LED OFF");
    }
  }
}
