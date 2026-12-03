
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define POT_PIN 34
#define LED_PIN 25

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1
#define OLED_ADDRESS 0x3C

Adafruit_SSD1306 display(
  SCREEN_WIDTH,
  SCREEN_HEIGHT,
  &Wire,
  OLED_RESET
);

void setup() {
  Serial.begin(115200);

  // Initialisation de l'OLED
  Wire.begin(21, 22);

  if (!display.begin(SSD1306_SWITCHCAPVCC, OLED_ADDRESS)) {
    while (true) {
      delay(100);
    }
  }

  // Initialisation LED et PWM
  pinMode(POT_PIN, INPUT);
  ledcAttach(LED_PIN, 5000, 8);
  ledcWrite(LED_PIN, 0);

  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);
  display.setTextSize(1);
  display.setCursor(10, 20);
  display.println("Potentiometre LED");
  display.display();

  delay(1000);
}

void loop() {
  // Lecture du potentiometre
  int potValue = analogRead(POT_PIN);

  // Conversion en luminosite PWM
  int brightness = map(potValue, 0, 4095, 0, 255);

  // Calcul du pourcentage
  int percentage = map(brightness, 0, 255, 0, 100);

  // Commande de la LED
  ledcWrite(LED_PIN, brightness);

  // Affichage OLED
  display.clearDisplay();

  display.setTextColor(SSD1306_WHITE);

  display.setTextSize(1);
  display.setCursor(0, 0);
  display.println("POTENTIOMETRE + LED");

  display.drawLine(0, 12, 127, 12, SSD1306_WHITE);

  display.setCursor(0, 19);
  display.print("Valeur : ");
  display.println(potValue);

  display.setCursor(0, 32);
  display.print("Luminosite : ");
  display.print(percentage);
  display.println("%");

  // Barre de progression
  display.drawRect(0, 46, 120, 12, SSD1306_WHITE);

  int barWidth = map(percentage, 0, 100, 0, 116);

  if (barWidth > 0) {
    display.fillRect(2, 48, barWidth, 8, SSD1306_WHITE);
  }

  display.display();

  delay(100);
}
