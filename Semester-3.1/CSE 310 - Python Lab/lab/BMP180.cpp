// Arduino Code for BMP180
#include <Wire.h>
#include <Adafruit_BMP085.h>

Adafruit_BMP085 bmp;

void setup()
{
   Serial.begin(9600);

   if (!bmp.begin())
   {
      Serial.println("BMP180 sensor not detected!");
      while (1)
         ;
   }
}

void loop()
{
   Serial.print(bmp.readTemperature());
   Serial.println(" °C");
   Serial.print(bmp.readPressure());
   Serial.println(" Pa");
   Serial.print(bmp.readAltitude());
   Serial.println(" meters");
   delay(2000);
}