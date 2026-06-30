#include "Adafruit_Thermal.h"
#include "dinas.h"
#include <Wire.h> 
#include <LiquidCrystal_I2C.h>
#include "SoftwareSerial.h"
#include <Adafruit_NeoPixel.h>

#define TX_PIN 6
#define RX_PIN 5

SoftwareSerial mySerial(RX_PIN, TX_PIN);
Adafruit_Thermal printer(&mySerial, 7);
LiquidCrystal_I2C lcd(0x27,20,4);
Adafruit_NeoPixel pixels(33, 10, NEO_GRB + NEO_KHZ800);

void setup() {
  lcd.init();               
  lcd.init();
  lcd.backlight();
  lcd.setCursor(0,0);
  lcd.print("Spausk & Suzinok");
  lcd.setCursor(0,1);
  lcd.print("Koks irankis esi?"); 
  mySerial.begin(9600); 
  printer.begin();  
  printer.sleep();  
  pinMode(2, INPUT_PULLUP);
  pixels.begin();
  randomSeed(analogRead(0));
  
  long rand_number = random(4);

  switch (rand_number) {
    case 0:
       for(int i=0; i<33; i++) {
          pixels.setPixelColor(i, pixels.Color(0, 255, 0));
       }
       pixels.show();
       break;
    case 1:
       for(int i=0; i<33; i++) {
          pixels.setPixelColor(i, pixels.Color(0, 0, 255));
       }
       pixels.show();
       break;
    case 2:
       for(int i=0; i<33; i++) {
          pixels.setPixelColor(i, pixels.Color(255, 0, 0));
       }
       pixels.show();
       break;
    case 3:
       for(int i=0; i<33; i++) {
          pixels.setPixelColor(i, pixels.Color(200, 200, 200));
       }
       pixels.show();
       break;
       
  }
}

void loop() {
  int button = digitalRead(2);
  if(button == 0){
    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print("  Spausdinama!");
    printer.wake();  
    printer.setDefault();
    printer.justify('L');
    printer.println(F("Tu esi:"));
    printer.justify('C');
    print_random();
    printer.feed(2);
    printer.printBitmap(244, 200, dinas);
    printer.feed(2);
    printer.justify('R');
    printer.println(F("Tegyvuoja FiDi 58!"));
    printer.feed(3);

    printer.sleep();
    delay(1000);
    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print("Spausk & suzinok");
    lcd.setCursor(0,1);
    lcd.print("Koks irankis esi?");  
    }
  delay(10);
}

void print_random(){
  long rand_number = random(42);
  switch (rand_number) {
    case 0:
      printer.println(F("Deja, tu dirbti su rankom"));
      break;
    case 1:
      printer.println(F("Lituoklis"));
      break;
    case 2:
      printer.println(F("Suktukas"));
      break;
    case 3:
      printer.println(F("Zirkles"));
      break;
    case 4:
      printer.println(F("Reples"));
      break;
    case 5:
      printer.println(F("Suvirinimo aparatas"));
      break;
    case 6:
      printer.println(F("Kampinis slifuoklis")); 
      break;
    case 7:
      printer.println(F("Plaktukas"));
      break;
    case 8:
      printer.println(F("Kopecios"));
      break;
    case 9:
      printer.println(F("Ledermanas"));
      break;
    case 10:
      printer.println(F("Vielos pjaustykle"));
      break;
    case 11:
      printer.println(F("Dilde"));
      break;
    case 12:
      printer.println(F("Peilis"));
      break;
    case 13:
      printer.println(F("Visraktis"));
      break;
    case 14:
      printer.println(F("Medienos freza"));
      break;
    case 15:
      printer.println(F("Multimetras"));
      break;
    case 16:
      printer.println(F("Liniuote")); 
      break;
    case 17:
      printer.println(F("Siaurapjuklis"));
      break;
    case 18:
      printer.println(F("Verzliaraktis"));
      break;
    case 19:
      printer.println(F("Kampinis matuoklis"));
      break;
    case 20:
      printer.println(F("Atsuktuvas"));
      break;
    case 21:
      printer.println(F("Du peiliai"));
      break;
    case 22:
      printer.println(F("Dremelis"));
      break;
    case 23:
      printer.println(F("Mikroskopas"));
      break;
    case 24:
      printer.println(F("Maitinimo saltinis"));
      break;
    case 25:
      printer.println(F("Kampinis slifuoklis"));
      break;
    case 26:
      printer.println(F("Oro kompresorius"));
      break;
    case 27:
      printer.println(F("Rulete"));
      break;
    case 28:
      printer.println(F("Gulsciukas"));
      break;
    case 29:
      printer.println(F("Slankmatis"));
      break;
    case 30:
      printer.println(F("Lazerinis atstumo matuoklis"));
      break;
    case 31:
      printer.println(F("Raktas"));
      break;
    case 32:
      printer.println(F("Yla"));
      break;
    case 33:
      printer.println(F("Oscilografas"));
      break;
    case 34:
      printer.println(F("Mechaninis gylio matuoklis"));
      break;
    case 35:
      printer.println(F("Garso lygio matuoklis"));
      break;
    case 36:
      printer.println(F("Gulsciukas"));
      break;
    case 37:
      printer.println(F("USB micro B jungtis"));
      break;
    case 38:
      printer.println(F("Laidu nuemiklis"));
      break;
    case 39:
      printer.println(F("Ultragarsinis storio matuoklis"));
      break;
    case 40:
      printer.println(F("Graztas"));
      break;
    case 41:
      printer.println(F("Grandininis pjūklas"));
      break;
    default:
      printer.println(F("???????"));
      break;
      
  }
}
