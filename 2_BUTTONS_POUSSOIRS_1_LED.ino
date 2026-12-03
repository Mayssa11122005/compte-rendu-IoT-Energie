
#define LED_PIN 25
#define BUTTON_PIN 13
#define BUTTON_PIN2 15
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

Adafruit_SSD1306 oled(128, 64, &Wire, -1);

void setup() {
  Serial.begin(115200);
  pinMode(LED_PIN, OUTPUT);
  pinMode(BUTTON_PIN, INPUT_PULLUP);
  pinMode(BUTTON_PIN2, INPUT_PULLUP);
  oled.setTextColor(SSD1306_WHITE);
  oled.begin(SSD1306_SWITCHCAPVCC, 0x3C);
  Wire.begin(21, 22);
  
}

void loop() {
  if (digitalRead(BUTTON_PIN) == HIGH) {
    digitalWrite(LED_PIN, HIGH);  //LED allumee
    oled.clearDisplay();
    oled.setTextSize(1);
    oled.setCursor(0, 0);
    oled.print("LED ON");
    oled.display();
  } if (digitalRead(BUTTON_PIN2) == HIGH) {
    digitalWrite(LED_PIN, LOW);   // LED eteinte
    oled.clearDisplay();
    oled.setTextSize(1);
    oled.setCursor(0, 0);
    oled.print("LED OFF");
    oled.display(); 
  }
}
