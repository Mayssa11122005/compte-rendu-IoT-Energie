
#define LED_PIN 25
#define BUTTON_PIN 13
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

Adafruit_SSD1306 oled(128, 64, &Wire, -1);

void setup() {
  Serial.begin(115200);
  pinMode(LED_PIN, OUTPUT);
  pinMode(BUTTON_PIN, INPUT_PULLUP);
  digitalWrite(LED_PIN, LOW);
  oled.setTextColor(SSD1306_WHITE);
  oled.begin(SSD1306_SWITCHCAPVCC, 0x3C);
  Wire.begin(21, 22);
}

void loop() {
  if (digitalRead(BUTTON_PIN) == HIGH) {
    digitalWrite(LED_PIN, HIGH);  // Bouton appuye : LED allumee
  } else {
    digitalWrite(LED_PIN, LOW);   // Bouton relache : LED eteinte
  }
}
