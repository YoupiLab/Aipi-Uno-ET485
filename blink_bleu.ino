#include <WiFi.h>
//AMB21/AMB22(RTL8722DM/CSM)
const char* ssid = "REDMI 15C";
const char* pass = "bentanick2986";
int mode = 0;
const int ledPin = 11; 
void setup() {
  Serial.begin(115200);
  pinMode(ledPin, OUTPUT);
  digitalWrite(ledPin, LOW);

  Serial.println("\n--- AiPi-Uno-ET485 Test ---");
  
 
  WiFi.begin(ssid, pass, 0, NULL, true);

  Serial.print("Connexion en cours");
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nWiFi Connecte !");
  Serial.print("Adresse IP : ");
  Serial.println(WiFi.localIP());
  Serial.println("Tapez '1' (ON) , '0' (OFF) et '2 blink dans le moniteur.");
}
void loop() {
 if (Serial.available() > 0) {
    char commande = Serial.read();
    if (commande == '1') {
      mode = 1;
      Serial.println("MODE: ALLUME FIXE");
    } 
    else if (commande == '0') {
      mode = 0;
      Serial.println("MODE: ETEINT");
    }
    else if (commande == '2') {
      mode = 2;
      Serial.println("MODE: CLIGNOTANT");
    }
  }

 
  if (mode == 1) {
    digitalWrite(ledPin, HIGH);
  } 
  else if (mode == 0) {
    digitalWrite(ledPin, LOW);
  }
  else if (mode == 2) {
    digitalWrite(ledPin, HIGH);
    delay(500);
    digitalWrite(ledPin, LOW);
    delay(500);
  }
}
