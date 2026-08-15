//IRRIGATION SYSTEM 
#define SOIL_MOISTURE_SENSOR A0 
#define RELAY_PIN 8
#define DRY_THRESHOLD 500 //Adjust based on sensor reading

void setup()
{
  pinMode(SOIL_MOISTURE_SENSOR,INPUT);
  pinMode(RELAY_PIN,OUTPUT);
  digitalWrite(RELAY_PIN,HIGH); //Pump OFF by default
  Serial.begin(9600);
}

void loop()
{
  int moistureValue = analogRead(SOIL_MOISTURE_SENSOR);
  Serial.print("Soil Moisture Level:");
  Serial.println("moistureValue: ");
  if(moistureValue > DRY_THRESHOLD)
  {
    digitalWrite(RELAY_PIN,LOW); //Pump ON
    Serial.println("Soil is Dry!Pump ON");  
  }
  else
  {
    digitalWrite(RELAY_PIN,HIGH); //Pump OFF
    Serial.println("Soil is Moist!Pump OFF");
  }
  delay(1000);
}