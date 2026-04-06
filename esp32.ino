#include <WiFi.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include "DHT.h"


LiquidCrystal_I2C lcd(0x27, 16, 2);


#define DHTPIN 2
#define DHTTYPE DHT22
DHT dht(DHTPIN, DHTTYPE);

// ----- Configurações NTP -----
#define NTP_SERVER     "pool.ntp.org"
#define UTC_OFFSET     -10800 
#define UTC_OFFSET_DST 0

void spinner() {
  static int8_t counter = 0;
  const char* glyphs = "\xa1\xa5\xdb";
  lcd.setCursor(15, 1);
  lcd.print(glyphs[counter++]);
  if (counter == strlen(glyphs)) counter = 0;
}

void setup() {
  Serial.begin(115200);
  
  // Inicializa LCD I2C e DHT
  lcd.init();
  lcd.backlight();
  dht.begin();

  lcd.setCursor(0, 0);
  lcd.print("Conectando WiFi");

  WiFi.begin("Wokwi-GUEST", "", 6);
  while (WiFi.status() != WL_CONNECTED) {
    delay(250);
    spinner();
  }

  lcd.clear();
  lcd.print("WiFi Online!");
  
  configTime(UTC_OFFSET, UTC_OFFSET_DST, NTP_SERVER);
  delay(1000);
  lcd.clear();
}

void loop() {
  struct tm timeinfo;
  float h = dht.readHumidity();
  float t = dht.readTemperature();

  if (isnan(h) || isnan(t)) {
    lcd.setCursor(0, 0);
    lcd.print("Erro no Sensor ");
    return;
  }

  
  if (getLocalTime(&timeinfo)) {
    lcd.setCursor(0, 0);
    
    lcd.printf("%02d:%02d  T:%.1fC ", timeinfo.tm_hour, timeinfo.tm_min, t);
  }

 
  lcd.setCursor(0, 1);
  
  lcd.printf("%02d/%02d  U:%.1f%% ", timeinfo.tm_mday, timeinfo.tm_mon + 1, h);

  delay(2000); 
}