#define VIBRATION_SENSOR 18

void setup()
{
  Serial.begin(115200);

  pinMode(VIBRATION_SENSOR,INPUT);
}
void loop()
{
  int sensorvalue=digitalRead(VIBRATION_SENSOR);

  if(sensorvalue==LOW)
  {
    Serial.println("vibration detected!");
  }
  else
  {
    Serial.println("no vibration");
  }
  delay(500);
}
