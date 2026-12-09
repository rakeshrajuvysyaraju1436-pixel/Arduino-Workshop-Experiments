
int sensorPin = A0;
int ledPin = 9;

int sensorValue = 0;
int pwmValue = 0;

void setup()
{
  pinMode(ledPin, OUTPUT);
}

void loop()
{
  sensorValue = analogRead(sensorPin);

  pwmValue = map(sensorValue, 0, 1023, 0, 255);

  analogWrite(ledPin, pwmValue);
}
