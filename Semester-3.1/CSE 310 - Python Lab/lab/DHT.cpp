// Arduino Code for DHTXX Sensor (DHT11/DHT22)
#include <DHT.h>

#define DHTTYPE DHT11
#define DHTPIN 2

DHT dht(DHTPIN, DHTTYPE);

void setup()
{
   Serial.begin(9600);
   dht.begin();
}

void loop()
{
   delay(2000);
   float humidity = dht.readHumidity();
   float temperature = dht.readTemperature();

   if (isnan(humidity) || isnan(temperature) || isnan(tempF))
      return;

   Serial.print(humidity);
   Serial.print(temperature);
}