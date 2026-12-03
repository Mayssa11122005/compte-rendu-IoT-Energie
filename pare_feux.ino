#include <Wire.h>
#include <Adafruit_SSD1306.h>
#include <Adafruit_SSD1306.h>

Adafruit_SSD1306 oled(128, 64, &Wire, -1);

const int ROUGE = 4, JAUNE = 13, VERT = 14;
enum Etat { E_VERT, E_JAUNE, E_ROUGE };
const char* noms[] = {"VERT", "JAUNE", "ROUGE"};
const unsigned long durees[] = {5000, 2000, 5000};
Etat etat = E_VERT;
unsigned long tDebut = 0;

void appliquer() {
  digitalWrite(ROUGE, etat == E_ROUGE);
  digitalWrite(JAUNE, etat == E_JAUNE);
  digitalWrite(VERT, etat == E_VERT);
}


void afficher(unsigned long restant) {
  oled.clearDisplay();
  oled.setTextSize(1); oled.setCursor(0, 0);
  oled.print("FEU TRICOLORE");
  oled.setTextSize(3); oled.setCursor(0, 18);
  oled.print(noms[etat]);
  oled.setTextSize(2); oled.setCursor(0, 48);
  oled.printf("%lu s", restant / 100 + 1);
  oled.display();
}

void setup() {
  Wire.begin(21,22);           //SDA, SCL de l'OLED
  oled.begin(SSD1306_SWITCHCAPVCC, 0x3C);
  oled.setTextColor(SSD1306_WHITE);
  pinMode(ROUGE, OUTPUT); pinMode(JAUNE, OUTPUT); pinMode(VERT, OUTPUT);
  appliquer();
  tDebut = millis();
}

void loop(){
  unsigned long dt = millis() - tDebut;
  if (dt >= durees[etat]) {
    etat = (Etat)((etat+1) % 3);                     // VERT -> JAUNE -> ROUGE -> VERT
    appliquer();
    tDebut = millis();
    dt = 0;
  }
  afficher(durees[etat] - dt);
  delay(100);
}
