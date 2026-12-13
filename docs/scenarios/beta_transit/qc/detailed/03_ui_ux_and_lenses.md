# Scénario Bêta — Module 03 : Interfaces, UX et Lentilles cognitives (Québec / *Tiohtià:ke*)

> **Navigation :** [Sommaire détaillé](./README.md) · [Module 02 : Intents sémantiques](./02_semantic_intents.md) · [Module 04 : Gouvernance](./04_governance_models.md) · [Sommaire Bêta](../README.md)

---

## 1. Philosophie d'interface à double lentille : L'atelier de mécanique boréale contre le guidon hivernal

Dans le **Scénario Bêta : Artères logistiques coopératives et mobilité de proximité**, l'interface usager ne suit jamais un tableau de bord unique ni une application de messagerie de livraison commerciale qui gamifie la vitesse par des chronomètres anxiogènes ou des tarifs dynamiques. L'architecture d'interface sépare hermétiquement deux contextes matériels et cognitifs, tous deux conformes à la *Charte de la langue française* (Loi 101) en français québécois authentique et aux exigences d'accessibilité **WCAG AAA** sans économie de l'attention :

1. **La Lentille de l'Atelier et de la Chaîne de froid (*Atelier Bêta — Coopérative de mobilité*)** : Déployée dans la salle mécanique du hangar communautaire (ou sous un abri de ruelle verte chauffé par récupération thermique) sur écran e-ink haute résolution ou poste local `localhost` sans nuage externe. Elle suit l'état électrique réel de chaque triporteur électrique hivernal (résistance interne des cellules `LiFePO4` en micro-ohms `uOhm`, verrouillage de charge à froid `<= 273 150 mK`, préchauffage sodium-ion `-20 °C` / `253 150 mK`), les harmoniques acoustiques de roulements à billes en `ug_rms` avant qu'une roue ne saisisse dans le sel de voirie montréalais, le remplissage volumétrique `CVRP` des bacs Euro isothermes, ainsi que l'état des interrupteurs **Levier rouge** (`48V CC` / `380V CC` enterrés à `>= 1,5 m`) et de la pompe d'épuisement de crue printanière.
2. **La Console de guidon de triporteur et la Lentille d'appétit de transport anonyme** : Déployée en mode « Zéro Attention » (*Zero-Attention Cockpit*) sur un afficheur e-ink transflectif monochrome monté sur le guidon du triporteur à pneus cloutés, ou sur une borne de ruelle / téléphone cellulaire de quartier via `NDEF` / `BLE`. Aucun historique GPS continu, aucune note en étoiles, aucun classement compétitif entre livreurs bénévoles : le guidon affiche uniquement l'objectif courant de la *corvée* de tournée laitière (*milk-run*), l'état thermique des bacs (`Gamma` chaud / froid, `Alpha` usiné), le prochain nœud `DTN` (*Sneakernet*), ou — dans le **Domaine C (Mobilité humaine)** — le quai d'embarquement accessible `STM`/`REM`/`exo` sans suivi de localisation matérielle.

---

## 2. Traduction locale des unités SI en périphérie (*Edge SI Localization*)

Conformément au contrat canonique des couches 1 à 6, les unités impériales ou usuelles courantes au Canada/Québec ne pénètrent jamais dans les schémas `JSON-LD`, dans le calculateur `CVRP` en C++ entier 64 bits ni dans les trames `DTN` : elles sont converties instantanément à la frontière de l'afficheur (Couche 3/4) en micro-unités entières du Système international (`mg`, `uL/s`, `mK`, `uJ`, `um`, `cB`, `ms`, `bp`).

| Entrée humaine locale (Québec / Amérique du Nord) | Conversion exacte vers l'entier SI 64 bits (Couche 1-6) | Libellé affiché dans la lentille `fr-CA` |
| --- | --- | --- |
| `"55 lb"` (masse brute max d'un bac Euro sur neige) | `24 947 580 mg` (`24 947 580` milligrammes) | `24 948 g (plafond bac neige)` |
| `"15 gal/min"` (débit de pompe / ruisseau de ruelle) | `946 353 uL/s` (`946 353` microlitres/seconde) | `946 mL/s` |
| `"38,0 °F"` (température cible lait / vaccins) | `276 483 mK` (`276 483` millikelvins) | `3,3 °C (chaîne froide validée)` |
| `"2,5 kWh"` (réserve batterie triporteur / sodium-ion) | `9 000 000 000 000 uJ` (`9 000 000 J`) | `9 000 kJ` (`SoC 7 850 bp`) |
| `"0,5 po"` (jeu horizontal marchepied / quai `STM`) | `12 700 um` (`12 700` micromètres) | `12 700 um` (`<= 15 000 um` conforme) |

> [!IMPORTANT]
> **Règle du thermomètre boréal :** Même si un bénévole règle une consigne en Fahrenheit ou en Celsius sur l'écran de saisie, le microcontrôleur interne (`PT100`) enregistre exclusivement des `mK` (`273 150 mK` = point de congélation de l'eau ; `248 150 mK` = `-25 °C`). La protection physique de la batterie `LiFePO4` interdit la charge dès que la cellule descend sous `273 150 mK`, basculant automatiquement sur le banc tampon sodium-ion opérationnel jusqu'à `253 150 mK` (`-20 °C`).

---

## 3. Maquettes filaires ASCII (*Wireframes* des consoles)

### 3.1 Console de guidon du triporteur (`<beta-courier-handlebar-deck>`)

Écran e-ink `4,2 po` haute luminance à quatre gros boutons tactiles manipulables avec des mitaines d'hiver (`>= 64x64 px`), consommation moyenne `12 mW` :

```text
+----------------------------------------------------------------------+
| [BETA-TRIPORTEUR-MTL-04]  SoC: 7 850 bp (>= 6 000 bp OK)   TEMP: -18C|
| PNEUS CLOUTÉS: OK | BUS 48V CC | VERROUILLAGE CHARGE LiFePO4: ACTIF  |
|----------------------------------------------------------------------|
| VOLUME CVRP : [#########---] 120 540 / 153 600 cm3                   |
| MASSE TOTALE: [########----]  70 650 /  90 000 g                     |
|----------------------------------------------------------------------|
| BAC #1 [GAMMA-CHAUD]  Soupe aux pois    336 400 mK (+63C)  OK [HTLC] |
| BAC #2 [GAMMA-FROID]  Vaccins / Serre   276 150 mK ( +3C)  OK [HTLC] |
| BAC #3 [ALPHA-BOIS]   Érable usiné       8 160 cm3 / 6 720 g    [OK] |
| BAC #4 [ALPHA-COMP]   Pièces ruelle      3 600 cm3 / 2 150 g    [OK] |
|----------------------------------------------------------------------|
| PROCHAIN ARRÊT : Ruelle verte Rosemont-09 (780 m | 240 s est.)       |
| RELAIS DTN     : 4 To NVMe [PRÊT] — 14 paquets Iota/Tau chiffrés     |
|----------------------------------------------------------------------|
| [ F1: NFC REMISE ] [ F2: ÉTAT FROID ] [ F3: PASSAGE PIÉTON ] [ F4: * ]|
+----------------------------------------------------------------------+
```

### 3.2 Panneau d'interconnexion Levier rouge et ruelle éponge (`<beta-red-lever-intertie-panel>`)

Coffret mécanique de façade de hangar raccordé au conduit enterré (`>= 1,5 m`) `48V CC` / `380V CC` et au ruisseau / bassin éponge urbain :

```text
+----------------------------------------------------------------------+
| [INTERCONNEXION CONDUIT ENTERRÉ 48V/380V]  RUELLE VERTE ST-HENRI     |
|----------------------------------------------------------------------|
| RÉSEAU CC ENTERRÉ : ALIMENTÉ | SoC HANGAR : 6 800 bp (Plancher: 3000)|
| DÉBIT RUISSEAU    : 125 000 mL/s (8 400 bp >= Plancher 8 000 bp OK) |
| BASCULEMENT ÎLOT  : VERGLAS PRET | TEMPS LEVIER ROUGE : 4 ms (<5 ms) |
|----------------------------------------------------------------------|
| RÉSERVOIR TAMPON PLUIE / FONTE NEIGE : Autonomie gravitaire 72 h     |
| ALARME ACOUSTIQUE LOTO : 0 d'énergie résiduelle — CNESST CSA Z460    |
|----------------------------------------------------------------------|
|  [ TIRER LEVIER ROUGE : COUPURE PHYSIQUE TOTALE < 5 ms (SANS CODE) ] |
+----------------------------------------------------------------------+
```

### 3.3 Lentille d'appétit de mobilité humaine et accessibilité (`<beta-passenger-mobility-lens>`)

Console d'arrêt de quartier (*Totem de correspondance sans suivi*, zéro piste GPS) raccordée par diode unidirectionnelle aux flux `GTFS-RT` de la `STM`, du `REM` et d'`exo` :

```text
+----------------------------------------------------------------------+
| [TOTEM DE QUARTIER : montreal-lachine-hub-01]    TARIF : 0 BCC / 0CAD|
| ÉQUIPEMENT SUIVI GPS : FALSE (Vérifié matériellement)                |
|----------------------------------------------------------------------|
| NAVETTE QUARTIER #B2 : Triporteur adapté basse marche                |
|   Écart quai-plancher : 12 000 um (Seuil <= 15 000 um : CONFORME)    |
|   Pente rampe hiver   :    800 bp (8 % <= 1 000 bp : CONFORME)       |
|   Niveau sonore cab.  :  5 100 cB (51 dBA — Silencieux)              |
|----------------------------------------------------------------------|
| CORRESPONDANCES TRANSPORT COLLECTIF (Diode GTFS-RT lecture seule) :  |
|   Metro Angrignon (STM)   : Départ dans +660 s (Marge +420 s : OK)   |
|   Train Canal (exo / REM) : Départ dans +980 s (Ascenseur : ACTIF)   |
|----------------------------------------------------------------------|
| [ PRIORITÉ ACCESSIBILITÉ (MOTEUR/BRAILLE) ]  [ RÉSERVER SANS TRACE ] |
+----------------------------------------------------------------------+
```

### 3.4 Compositeur d'excursion hors-réseau (`<beta-roaming-montage-composer>`)

Interface d'assemblage de caravane communautaire (par exemple, visite d'une ferme fiducie dans les Laurentides ou ravitaillement inter-quartiers sans trace) utilisant `ConvivialExcursionMontageV50` :

```text
+----------------------------------------------------------------------+
| [ASSEMBLAGE EXCURSION CONVIVIALE : Mont-Tremblant / Rivière Rouge]   |
| DURÉE MAXIMALE : 259 200 s (72 h) | PORTÉE : 350 km | TARIF : 0 CAD  |
| ANTENNE GNSS / CELLULAIRE : SECTIONNEUR FARADAY [CIRCUIT OUVERT]     |
|----------------------------------------------------------------------|
| ALLOCATION CUBIQUE & MASSIQUE :                                      |
|   Volume embarqué : 210 000 / 420 000 cm3 (Bêta + Alpha + Gamma)     |
|   Charge utile    :  52 500 / 180 000 g   (Pente neige max 1 400 bp) |
|----------------------------------------------------------------------|
| MONTAGES INCLUS : [X] Remorque Gamma  [X] Outils Alpha  [X] Soins Eta|
|----------------------------------------------------------------------|
| [ SCELLER EXCURSION HORS-LIGNE (NFC) ]  [ RETOUR HANGAR (AUTO-PURGE) ]|
+----------------------------------------------------------------------+
```

### 3.5 ***Arpenteur*** (*Wanderer*) — Explorateur personnel et de groupe des paysages naturels et humains (`<beta-wanderer-landscape-lens>`, `/l6/beta/wanderer`)

```text
+----------------------------------------------------------------------------------------------------+
| [COLLECTIF L6] ARPENTEUR — EXPLORATEUR DE PAYSAGES NATURELS & HUMAINS      [/l6/beta/wanderer]    |
| Mode : [ ( ) Marche solo | (•) Sortie de groupe (6) ] | Traces GPS : BANNIES | Flash : 0 o        |
| Couches : [x] Naturel (Scénario Êta)  [x] Humain/Culturel (Scénario Lambda)  [x] Zones calmes     |
+-------------------------------------------------+--------------------------------------------------+
| CARTE TOPOGRAPHIQUE & CULTURELLE HORS LIGNE     | FICHE DE REPÈRE & ACCESSIBILITÉ UNIVERSELLE      |
|                                                 |                                                  |
|   /\  Mont-Royal & Boisé ancien (Arbre-Mère[Q]) | [1] Passerelle Kigumi & Murales — Canal Lachine  |
|  /  \~~~ Source potable #2 ~~~[Cueillette<=25%] |     • Pente : 420 bp (Sans marche OK) | 44,0 dBA |
|  |  * Boulangerie & Soupe — Ruelle Rosemont (G) |     • Récit oral : Aînée & Arrivant (3 min)    |
|  |  o Place acoustique & Jukebox (Lambda/Verdun)|     • Piste Jukebox : « Suite du Saint-Laurent » |
|  \_____ Sentier Fleuve / Ski de fond (780 bp)__ |                                                  |
|                                                 | [2] Cédrière & Sentier de raquette — Laurentides |
|  Capacité de charge écologique (k >= 5) : CALME |     • Jauge cueillette : 1 400 / 2 500 bp [OK]   |
|  (Zéro note étoilée | Zéro point chaud viral)   |     • Corridor nidification Arbre-Mère : 80 m    |
+-------------------------------------------------+--------------------------------------------------+
| [ Composer Montage Bêta/Alpha/Gamma ] [ Sauver esquisse sur clé R0 ] [ Imprimer carte chiffon ]    |
| [ Guidage vocal hors ligne Piper TTS fr-CA ] [ Effacer session RAM volatile à la sortie ]          |
+----------------------------------------------------------------------------------------------------+
```

---

## 4. Catalogue des composants Web (*WebComponents* locaux)

Les lentilles de navigateur hors-ligne du Scénario Bêta sont bâties sur huit composants Web autonomes sans dépendance externe (`CDN` interdit, zéro télémétrie) :

1. `<beta-artery-genesis-wizard>` : Assistant de mise en service d'une nouvelle artère logistique (Domaine A fret ou Domaine B énergie/eau). Valide la déclaration de non-commercialité (article 2313 C.c.Q. commodat / art. 2280 C.c.Q. dépôt gratuit), génère l'ancre topologique `FUS` (Fiducie d'utilité sociale, art. 1270 C.c.Q.) et enregistre la carte matérielle `Open-BMS` + `VESC`.
2. `<beta-passenger-mobility-lens>` : Interface citoyenne d'appétit de déplacement (Domaine C). Permet d'émettre une requête `PassengerMobilityIntent` prioritaire (fauteuil roulant, poussette d'hiver, personne aînée) ou un partage sans suivi `SharedMobilityCustodyIntent`, en affichant en direct l'écart quai-marchepied en `um` et la marge `>= 420 s` vers le réseau `STM`/`REM`/`exo`.
3. `<beta-roaming-montage-composer>` : Constructeur de voyages conviviaux multi-scénarios (`Beta` + `Alpha` + `Gamma` + `Eta`). Vérifie le verrouillage matériel du sectionneur Faraday GNSS (`PHYSICALLY_OPEN_CIRCUIT`) et calcule le bilan énergétique aller-retour à `-25 °C` (`248 150 mK`).
4. `<beta-wanderer-landscape-lens>` : Explorateur hors ligne personnel (`SOLO_CONTEMPLATIVE_ROAM`) ou collectif (`GROUP_CONVIVIAL_EXCURSION`) pour les paysages naturels (`Scénario Êta` : Mont-Royal, Parc Jean-Drapeau, Laurentides, Fleuve Saint-Laurent, sentiers hivernaux en raquettes/ski de fond) et humains (`Scénario Lambda` : ruelles vertes de Rosemont et Verdun, Canal de Lachine, murales, paysages sonores `Jukebox`/`Sarau`, récits oraux d'aînés et de migrants) — affichant les pentes `CSA B651` et générant des fiches imprimables sur papier chiffon `Scénario Iota`, avec `gpsBreadcrumbTrackingBanned == true`, `smartphonePermanentStorageForbidden == true` et `overtourismViralHotspotRankingBanned == true`.
5. `<beta-cvrp-volumetric-packer>` : Solveur interactif 3D d'empilage des bacs Euro isothermes en géométrie entière (`mm` et `mg`). Empêche la déformation de caisses chaudes (`Gamma` `>= 333 150 mK`) contre des charges froides (`<= 277 150 mK`) et équilibre le centre de gravité sur essieu avant-arrière en chaussée glacée.
6. `<beta-no-transit-polygon-editor>` : Éditeur de polygones géographiques locaux (`geojson` entier en micro-degrés `uDeg`) permettant aux résidents d'une *ruelle verte*, d'une zone scolaire ou d'un territoire protégé de tracer une zone `No-Transit` opposable en `< 10 ms` par le contrôleur `VESC` du triporteur (avec dérogation d'urgence vitale `Chi`/`Upsilon`).
7. `<beta-red-lever-intertie-panel>` : Tableau de supervision du conduit enterré partagé (`48V/380V`) et de l'écrêtage de crue pluviale ou de fonte des neiges. Affiche les seuils d'arrêt gravitaire (`8 000 bp` rivière / `3 000 bp` plancher batterie) et l'historique d'activation du Levier rouge mécanique.
8. `<beta-fleet-harmonic-bms-monitor>` : Oscilloscope d'atelier de mécanique prédictive : surveille l'impédance des cellules `LiFePO4` / sodium-ion (`uOhm`), la température de chaque brin thermique (`mK`) et le spectre vibratoire des roulements de moyeu (`ug_rms`, alerte préventive à `1 400 000 ug_rms` avant rupture due au calcium routier).

---

## 5. Modalités matérielles sans écran et résilience hivernale

L'accès aux artères Bêta n'exige jamais la possession d'un téléphone intelligent ni une connexion cellulaire commerciale :

- **Levier rouge mécanique à coupure franche (`< 5 ms`) et afficheur e-ink `0 mW`** : Interrupteur rotatif cadenassable conforme `CNESST` / `CSA Z460` qui ouvre physiquement les contacteurs DC haute intensité entre la ruelle et le bâtiment en moins de `5 ms`. Une étiquette e-ink bistable conserve la lecture de l'état de consignation même si la batterie de l'immeuble est entièrement à sec (`0 mW` en maintien).
- **Boîte de porche à double validation NFC (`ATECC608A + sonde PT100`)** : Coffre isolé fixé à l'entrée du triplex ou de la cuisine collective (`Scénario Gamma`). Le triporteur et le destinataire touchent successivement la pastille `NFC` pour régler le `HTLC` local uniquement si la sonde interne `PT100` atteste l'intervalle thermique (`[275 150, 277 150] mK` en froid ou `>= 333 150 mK` en chaud). En cas d'écart thermique ou de boîte entrouverte, le colis passe en quarantaine pour inspection (`Scénario Mu`).
- **Boutons tactiles gros format pour mitaines (`>= 64x64 px`)** : Sur le guidon des triporteurs et sur les bornes extérieures, chaque commande critique (remise `NFC`, bascule `Mode Silencieux <= 12 km/h`, priorité accessibilité, frein de parcage) possède une touche physique à course longue scellée `IP67` contre la gadoue et le verglas.
- **Totem d'abri en Braille avec batterie sodium-ion (`-20 °C`) et synthèse vocale locale `fr-CA`** : Aux coins des rues principales et aux sorties du réseau `STM`/`REM`, un potelet autonome alimenté par cellule sodium-ion résistante au gel (`-20 °C`) offre un bouton champignon de rappel de navette, une plaque Braille en relief conforme aux normes québécoises d'accessibilité universelle, ainsi qu'une sortie audio `Piper TTS` en français québécois clair sans connexion Internet.


---

## 6. Totem hors ligne de dépôt et de transport en braille `v3.5` (`/l6/beta/depot-totem-console`)

Installé aux dépôts de vélos-cargos et arrêts de quartier, `/l6/beta/depot-totem-console` associe un **écran solaire E-Ink / HTML5 statique** étanche, des plaques **braille `0 mW`**, la synthèse vocale hors ligne **`Piper TTS`** et un **Levier Rouge mécanique `< 5 ms` `No-Transit`** — offrant une mobilité accessible et sans GPS sans téléphone intelligent ni portique.

### 6.1 Accessibilité tactile, diode `VLAN 40` et commande Levier Rouge

* **Bouton d'accessibilité passager solo (`0 BCC`) :** Appelle un triporteur à rampe ou une navette calme (`<= 510 cB`) sans tarif ni pièce d'identité, annonçant l'arrivée par `Piper TTS` local (`singleRiderAccessibilityFeeBcc == 0`, `biometricTransitGateBanned == true`).
* **Levier Rouge physique `< 5 ms` `No-Transit` :** Coupe matériellement l'alimentation des véhicules autonomes et de l'interconnexion (`redLeverNoTransitCutoffMaxMs <= 5`) dès qu'un danger ou une protection `Omicron`/`Psi` survient.
* **Bandeau GTFS lecture seule `VLAN 40` :** Affiche les horaires du transport collectif (`ARTM`/`STM`/`RTC`) ingérés strictement par la diode optique unidirectionnelle `L7-BETA-GTFS-05` (`gtfsReadOnlyDiodeVlan == 40`), bloquant toute fuite de télémétrie.

### 6.2 Maquette du totem de dépôt et de transport en braille

```text
+------------------------------------------------------------------------------+
|  /l6/beta/depot-totem-console [HORS LIGNE + DIODE VLAN40] [GPS: 0 / INTERDIT]|
+--------------------------------------+---------------------------------------+
|  1. MOBILITE ET ACCESSIBILITE        |  2. SEUIL SOURCE VIVE ET SOC BATTERIE |
|  Acces passager    : 0 BCC (PRET)    |  Debit ecologique: 8 500 bp (>=8000)  |
|  Reserve R0_GUEST  : 1 600 bp OK     |  Palier Source V.: P1 -> Bassin Vivant|
|  Cabine calme      : 510 cB (<=550)  |  Batterie LiFePO4: 4 500 bp (>=3000)  |
|  Braille+Piper TTS : ACTIF           |  Acoustique depot: 780 cB (<=820) OK  |
|  [APPEL BRAILLE]    [GTFS VLAN 40]   |  [ILOTER RESEAU]   [ETAT SEUIL]       |
+--------------------------------------+---------------------------------------+
|  3. TOURNEE CARGO CHAINE DU FROID    |  4. VETO PHYSIQUE LEVIER ROUGE <5 ms  |
|  Volume charge : 168 000 cm^3 OK     |  Coupure materiel: 4 ms (<=5 ms) OK   |
|  Masse chargee : 87 000 000 mg OK    |  Portique biomet.: INTERDIT           |
|  Caisson froid : 276 150 mK (+3,0 C) |  Vigueur noeud   : 8 700 bp (>=8000)  |
|  [DEPART CARGO] [CHANGER ACCU FROID] |  [ TIRER LEVIER ROUGE : COUPURE ]     |
+--------------------------------------+---------------------------------------+
```

---

## 7. Console hors ligne `v3.6` ***Xénia*** de corridors transfrontaliers (`/l6/beta/xenia`)

Déployée aux pôles ferroviaires/fluviaux intermunicipaux (`Horizons: Towns`, `R3`–`R4`) et aux quais côtiers de catamarans / postes `Epsilon` internationaux (`Horizons: Earth`, `R5`–`R6`), **`/l6/beta/xenia`** (`LENS-BETA-XENIA`) contrôle les cinq artères (`Personnes`, `Biens`, `Électricité`, `Eau`, `Données`) avant tout franchissement municipal, provincial ou national.

### 7.1 Pré-vol des cinq artères et hygiène juridique de l'Artère 5

* **Garde des planchers locaux (`SUSPENDED_LOCAL_FLOOR_GUARD`) :** Bloque toute expédition si le garde-manger local tombe `< 90 j`, le SoC vital `< 3 000 bp` ou le seuil transfrontalier `< 8 000 bp`.
* **Manifestes licites double rail (`Epsilon` *Égide*) :** Génère les connaissements coopératifs interprovinciaux (`Towns`) et les déclarations douanières SH + biosécurité phytosanitaire/ballast fermé + visas *Passerelle* (`Earth`, `smugglingAndSanctionsEvasionBanned == true`).
* **Auditeur droit d'auteur et stérilité Artère 5 :** Inspecte tout lecteur `DTN` et lien `VLAN 40` pour garantir `0 o` de renseignements personnels `R0` (*Loi 25* art. 17 / `LGPD` / `GDPR` / stérilité `Rhô`) et `0` œuvre propriétaire contrefaite (*Loi sur le droit d'auteur* / `DMCA` — licences ouvertes/copyleft/domaine public uniquement).

### 7.2 Schéma de la console ***Xénia***

```text
+------------------------------------------------------------------------------+
|  /l6/beta/xenia    [TOWNS R3-R4 · EARTH R5-R6]   [0 o PII R0 · 0 CONTREFAC.] |
+--------------------------------------+---------------------------------------+
|  1. PLANCHER LOCAL & BASSIN          |  2. CARAPACE EPSILON & BIOSECURITE    |
|  Garde-manger : 105 j (>=90 j)   OK  |  Rail Towns  : CONNAISSEMENT COOP     |
|  SoC Vital    : 4 800 bp (>=3000)OK  |  Douane Earth: CODES SH + TARIF OK    |
|  Seuil Riv.   : 8 500 bp (>=8000)OK  |  Biosecurite : BALLAST FERME / PHYTO  |
|  Equipage     : 720 min (<=900)  OK  |  Contrebande : INTERDITE (LICITE SEUL)|
|  [VERIFIER PLANCHERS VITAUX]         |  [COMPIL. MANIFESTE] [CONTROLE PHYTO] |
+--------------------------------------+---------------------------------------+
|  3. ARTERE 5 DONNEES, DROIT AUTEUR   |  4. SOLIDARITE & GEOPOLITIQUE HONNETE |
|  Export PII R0: 0 o (Loi 25)     OK  |  Parite      : ANTICOLONIALE + FPIC   |
|  Licences DTN : OUVERTES SEULEMENT   |  Pacte Psi   : NON-BLOCUS ACTIF       |
|  Droit Auteur : 0 CONTREFACON    OK  |  Personnes   : PASSERELLE VISA LEGAL  |
|  Lecteur Douan: STERILE RHO OK       |  Front. Ferm.: RISQUE RESIDUEL NIV. 2 |
|  [AUDITER DTN] [PURGER RAM R0]       |  [SIGNER HTLC] [ACTIVER BIOME-09]     |
+--------------------------------------+---------------------------------------+
```
