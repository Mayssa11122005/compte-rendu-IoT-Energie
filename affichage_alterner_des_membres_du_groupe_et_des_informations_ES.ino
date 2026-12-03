  
  #include <WiFi.h>
  #include <Wire.h>
  #include <Adafruit_GFX.h>
  #include <Adafruit_SSD1306.h>
  
  Adafruit_SSD1306 oled(128, 64, &Wire, -1);
  
  void setup() {
  
    Serial.begin(115200);
  
    Wire.begin(21, 22);
  
    oled.begin(SSD1306_SWITCHCAPVCC, 0x3C);
  
    oled.setTextColor(SSD1306_WHITE);
  
    WiFi.mode(WIFI_STA);
  
  }
  
  void loop() {
  
    // Page 1 : Informations du groupe
    oled.clearDisplay();
    oled.setTextSize(1);
    oled.setCursor(0, 0);
  
    oled.println("Groupe : LISI3");
    oled.println("Matiere : IoT Energie");
  
    oled.println();
    oled.println("Ibrahim Sbouai");
  
    oled.display();
    delay(3000);
  
    // Page 2 : Deuxieme membre
    oled.clearDisplay();
    oled.setCursor(0, 0);
  
    oled.println("Groupe : LISI3");
    oled.println("Mohamed Aziz");
    oled.println("Romdhan");
  
    oled.display();
    delay(3000);
  
    // Page 3 : Troisieme membre
    oled.clearDisplay();
    oled.setCursor(0, 0);
  
    oled.println("Groupe : LISI3");
    oled.println("Mohamed Yassine");
    oled.println("Touiti");
  
    oled.display();
    delay(3000);
  
    // Page 4 : Informations de l'ESP32
    oled.clearDisplay();
    oled.setCursor(0, 0);
  
    oled.println("== Infos ESP32 ==");
  
    oled.printf("Modele: %s\n", ESP.getChipModel());
  
    oled.printf("Coeurs: %d\n", ESP.getChipCores());
  
    oled.printf("CPU: %d MHz\n", ESP.getCpuFreqMHz());
  
    oled.printf("Flash: %d Mo\n",
                ESP.getFlashChipSize() / (1024 * 1024));
  
    oled.display();
    delay(3000);
  
  }
