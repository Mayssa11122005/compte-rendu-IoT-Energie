#include <WiFi.h> // Inclusion de la bibliothèque WiFi pour gérer la connexion WiFi de l'ESP32

#include <Wire.h> // Inclusion de la bibliothèque Wire pour la communication I2C

#include <Adafruit_GFX.h> // Bibliothèque graphique utilisée pour afficher du texte et des formes

#include <Adafruit_SSD1306.h> // Bibliothèque permettant de contrôler l'écran OLED SSD1306

Adafruit_SSD1306 oled(128, 64, &Wire, -1); // Création de l'objet OLED avec une résolution de 128x64 pixels // &Wire : utilisation de la communication I2C // -1 : aucun pin RESET dédié à l'écran

// OLED 128x64, pas de reset

void setup() { // Fonction setup() exécutée une seule fois au démarrage de l'ESP32

Serial.begin(115200); // Initialisation de la communication série à 115200 bauds

Wire.begin(21, 22); // Initialisation de la communication I2C // GPIO 21 = SDA // GPIO 22 = SCL

oled.begin(SSD1306_SWITCHCAPVCC, 0x3C); // Initialisation de l'écran OLED // 0x3C est l'adresse I2C de l'écran

oled.setTextColor(SSD1306_WHITE); // Définition de la couleur du texte en blanc

WiFi.mode(WIFI_STA); // Configuration du WiFi en mode Station // L'ESP32 fonctionne comme un client WiFi

delay(500); // Pause de 500 millisecondes

// SDA, SCL de l'OLED

oled.clearDisplay(); // Effacement du contenu précédent de l'écran

oled.setTextSize(1); // Définition de la taille du texte

oled.setCursor(0, 0); // Position du curseur : X = 0, Y = 0 // Le texte commence en haut à gauche de l'écran

oled.println("== Infos ESP32 =="); // Affichage du titre sur l'écran OLED

oled.printf("Modele: %s\n", ESP.getChipModel()); // Affichage du modèle de la puce ESP32

oled.printf("Coeurs: %d %d MHz\n", ESP.getChipCores(), ESP.getCpuFreqMHz()); // Affichage du nombre de cœurs et de la fréquence du processeur

oled.printf("Flash: %d Mo\n", ESP.getFlashChipSize() / (1024 * 1024)); // Récupération de la taille de la mémoire Flash // Conversion des octets en mégaoctets

oled.printf("RAM : %d o\n", ESP.getFreeHeap()); // Affichage de la mémoire RAM disponible en octets

oled.println("MAC:"); // Affichage du texte "MAC:"

oled.println(WiFi.macAddress()); // Récupération et affichage de l'adresse MAC de l'ESP32

oled.display(); // Envoi du contenu du buffer vers l'écran OLED // pour afficher réellement les informations

Serial.println("MAC: " + WiFi.macAddress()); // Affichage de l'adresse MAC dans le Serial Monitor

}

void loop() {} // Fonction loop() exécutée en boucle après setup() // Elle est vide car aucune action répétitive n'est nécessaire
