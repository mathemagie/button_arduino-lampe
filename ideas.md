# Idées de projets avec le kit Arduino

Ces idées n’utilisent que les composants explicitement recensés dans [matos.md](matos.md), sauf lorsqu’un ajout est signalé. Elles sont indépendantes du projet de lampe web.

| Projet | Ce que l’on fabrique | Composants principaux | Niveau |
| --- | --- | --- | --- |
| Thermomètre de bureau | L’écran affiche la température et l’humidité de la pièce. Une LED alerte si une limite est dépassée. | DHT11, LCD I2C, LED, résistance | Débutant |
| Feu de stationnement | Des LEDs indiquent si un objet est loin, proche ou trop proche. | SR04, 3 LEDs, résistances | Débutant |
| Mètre ruban numérique | Le SR04 mesure une distance et le LCD l’affiche en centimètres. | SR04, LCD I2C | Débutant |
| Détecteur de présence à distance | Une LED s’allume lorsqu’une personne ou un objet passe à moins d’une distance choisie. | SR04, LED, potentiomètre | Débutant |
| Jauge de distance | Le nombre de LEDs allumées augmente à mesure qu’un objet s’approche. | SR04, plusieurs LEDs, résistances | Intermédiaire |
| Mini station météo | Le LCD alterne entre température, humidité et une indication « sec / confortable / humide ». | DHT11, LCD I2C, LEDs | Intermédiaire |
| Télécommande de menu | La télécommande IR permet de changer l’écran, d’allumer une LED ou de modifier un réglage. | Récepteur IR, télécommande, LCD I2C, LED | Intermédiaire |
| Tableau de bord de capteurs | Une page LCD présente l’état de deux mesures : distance et température/humidité. | SR04, DHT11, LCD I2C | Intermédiaire |
| Alarme de proximité réglable | Le potentiomètre règle la distance de déclenchement. Une LED avertit lorsqu’un objet franchit la limite. | SR04, potentiomètre, LED | Intermédiaire |
| Devine la distance | L’Arduino mesure un objet caché. Le joueur propose une réponse avec la télécommande et le LCD indique « plus » ou « moins ». | SR04, télécommande, récepteur IR, LCD I2C | Intermédiaire |
| Compteur de passages | Le SR04 détecte un passage devant le capteur et incrémente un compteur visible sur le LCD. | SR04, LCD I2C, LED | Intermédiaire |
| Console de mesures USB | L’Arduino envoie les mesures DHT11 et SR04 au Moniteur série ; l’ordinateur peut ensuite les afficher ou les enregistrer. | DHT11, SR04, câble USB | Débutant |

## Trois projets à essayer en premier

### 1. Feu de stationnement

Une excellente première utilisation du SR04. On fixe trois seuils : vert quand l’objet est loin, jaune quand il est proche, rouge quand il est trop proche. C’est visuel, immédiat et le code reste court.

### 2. Thermomètre de bureau

Le DHT11 lit l’air de la pièce ; le LCD affiche les valeurs. On peut ensuite ajouter une LED rouge lorsque la température dépasse une limite choisie. Ce projet apprend à utiliser un capteur, un écran et des conditions dans le code.

### 3. Télécommande de menu

La télécommande IR devient une interface : une touche change d’écran, une autre allume une LED, une autre efface une valeur. C’est une bonne base pour créer plus tard une petite console ou un panneau de contrôle.

## Idées avec un ajout facultatif

| Projet | Ajout nécessaire | Pourquoi l’ajout ? |
| --- | --- | --- |
| Jeu de réflexe | Bouton poussoir | Le joueur doit appuyer dès qu’une LED s’allume. |
| Mini alarme sonore | Buzzer passif ou actif | Elle produit un son lorsque le SR04 détecte une proximité. |
| Horloge / réveil | Module RTC | Elle conserve l’heure même quand l’Arduino est débranché. |
| Petite plante connectée | Capteur d’humidité du sol | Elle mesure si la terre est sèche ; le DHT11 garde la température ambiante. |

## Principe de progression

Pour chaque idée : **une mesure → une règle → un résultat visible → un test → une amélioration**. Par exemple : « le SR04 mesure 18 cm → si moins de 20 cm → LED rouge → je rapproche un livre → je règle la distance avec le potentiomètre ».
