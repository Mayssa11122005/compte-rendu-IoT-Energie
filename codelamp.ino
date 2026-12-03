#include <Wire.h>
#include <Adafruit_SSD1306.h> // Contrôle de l'écran OLED
#include <Adafruit_SSD1306.h>

Adafruit_SSD1306 oled(128, 64, &Wire, -1); // Creation de l'ecran OLED 128x64


void setup() {
  pinMode(4, OUTPUT);                      
  Serial.begin(115200);                     
  Wire.begin(21, 22);                      
  oled.begin(SSD1306_SWITCHCAPVCC, 0x3C); 
  oled.setTextColor(SSD1306_WHITE);         
  delay(500);
  oled.clearDisplay();
  oled.setTextSize(1);
  oled.setCursor(0, 0);
}

void loop() {
  // Allumage
  oled.clearDisplay();
  oled.setTextSize(1);
  oled.setCursor(0, 0);
  oled.println("Led ON");
  oled.display();
  digitalWrite(4, 1);   // LED allumée
  delay(1000);

  // Extinction
  oled.clearDisplay();
  oled.setTextSize(1);
  oled.setCursor(0, 0);
  oled.println("Led OFf");
  oled.display();
  digitalWrite(4, 0);   // LED éteinte
  delay(1000);
}
