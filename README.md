 WiFi LED Control - ESP32 / AiPi-Uno ET485
 Description

Ce projet permet de contrôler une LED connectée à une carte ESP32 / AiPi-Uno ET485 via le port série (Serial Monitor) après connexion WiFi.
L’utilisateur peut allumer, éteindre ou faire clignoter la LED en envoyant des commandes simples.

⚙️ Fonctionnalités
Connexion automatique à un réseau WiFi
Affichage de l’adresse IP dans le moniteur série
Contrôle de la LED via commandes série :
1 → LED allumée en continu
0 → LED éteinte
2 → LED en mode clignotant
🔧 Matériel requis
Carte ESP32 ou AiPi-Uno ET485
LED (ou LED intégrée selon carte)
Résistance (si LED externe)
Câble USB
📡 Configuration WiFi

Dans le code, modifie ces lignes :

const char* ssid = "REDMI 15C";
const char* pass = "bentanick2986";
(Vous pourrez chnager)
⚠️ Important : évite de laisser tes identifiants WiFi en clair dans un projet public.

🧠 Fonctionnement
Connexion WiFi

Au démarrage, la carte :

Se connecte au WiFi
Affiche l’adresse IP dans le Serial Monitor
Commandes Serial

Ouvre le moniteur série à 115200 bauds et envoie :

Commande	Action
1	LED ON fixe
0	LED OFF
 Logique du programme
mode = 1 → LED allumée
mode = 0 → LED éteinte
mode = 2 → LED clignote avec delay de 500 ms
🚀 Lancement du projet
Ouvre le code dans Arduino IDE
Sélectionne ta carte ESP32 / AiPi-Uno ET485
Connecte la carte en USB
Téléverse le programme
Ouvre le Serial Monitor (115200 baud)
Envoie les commandes 0, 1 ou 2
 Exemple de sortie série
--- AiPi-Uno-ET485 Test ---
Connexion en cours.....
WiFi Connecte !
Adresse IP : 192.168.1.45
Tapez '1' (ON) , '0' (OFF) et '2 blink dans le moniteur.
🛠️ Améliorations possibles
Ajouter un serveur web pour contrôler la LED via navigateur
Ajouter MQTT pour IoT
Ajouter contrôle via smartphone
Ajouter OTA update
📄 Licence

Projet libre pour apprentissage et prototypage.
