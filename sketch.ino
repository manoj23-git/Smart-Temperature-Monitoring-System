#include <LiquidCrystal.h>
#include <OneWire.h>
#include <DallasTemperature.h>

// LCD Pins
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

// DS18B20 Data Pin
#define ONE_WIRE_BUS 7

OneWire oneWire(ONE_WIRE_BUS);
DallasTemperature sensors(&oneWire);

void setup() {

  lcd.begin(16, 2);

  sensors.begin();

  lcd.setCursor(0, 0);
  lcd.print("Temperature");
}

void loop() {

  sensors.requestTemperatures();

  float tempC = sensors.getTempCByIndex(0);

  lcd.setCursor(0, 1);
  lcd.print("Temp: ");

  lcd.print(tempC);

  lcd.print((char)223); // Degree symbol

  lcd.print("C ");

  delay(1000);
}