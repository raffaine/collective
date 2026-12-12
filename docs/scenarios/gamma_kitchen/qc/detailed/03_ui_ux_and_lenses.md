# 03 — Spécifications UI/UX des lentilles d'application Couche 6 HTML5 / e-ink `IP67` et carnets de terrain dans les deux domaines (`SCN-GAMMA-KITCHEN`)

* **Index du répertoire :** [README.md](./README.md) | **Scénario conceptuel principal (`fr-ca`) :** [../README.md](../README.md)
* **Spécification anglaise (`en-us`) :** [../../detailed/03_ui_ux_and_lenses.md](../../detailed/03_ui_ux_and_lenses.md)
* **Édition Brésil & Lusophonie (`pt-br`) :** [../../bra/detailed/03_ui_ux_and_lenses.md](../../bra/detailed/03_ui_ux_and_lenses.md)

---

## 1. Les trois lentilles spécialisées de Couche 6 du Scénario Gamma (`D1`, `D2`, `D3`, `Loi 101`, WCAG AAA)

Le Scénario Gamma dessert son métabolisme agroculinaire en double domaine au moyen de trois lentilles calmes rédigées nativement en français québécois (`Charte de la langue française / Loi 101`, accessibilité WCAG AAA sans minuteries anxiogènes) plus le **Casier à gamelles thermiques NFC Zero-Knowledge** sans écran sur le porche :

1. **Domaine B — *La Lentille du Domaine* (`/l6/gamma/homestead` — Anneaux d'attention, patates de caveau, serre hydronique et poulailler mobile sur e-ink hors-ligne) :** Ancrée dans la **philosophie relationnelle de la permaculture** (`permacultureZonePhilosophy == "ATTENTION_FREQUENCY_AND_METABOLIC_SYNERGY_RINGS_NOT_RIGID_GIS"`) plutôt que l'arpentage GIS rigide. Organise les soins par **anneaux concentriques d'attention (`Zone 0` Cuisine/Serre $\to$ `Zone 1` herbes de galerie $\to$ `Zone 2` guildes de patates sous paillis + pois *Fabaceae* + consoude + œillets d'Inde et bacs `BSFL` $\to$ `Zone 3` cultures de garde $\to$ `Zone 4` forêt nourricière `Scénario Êta` $\to$ `Zone 5` sanctuaire sauvage)**, guide l'autopropagation de patates de caveau et condense plus de `96` relevés biologiques (capteurs LoRa Sodium-ion `-20 °C`) en une **tournée matinale calme de 20 minutes**.
2. **Domaine A (Bordure ménage) — *La Lentille du Garde-Manger* (`/l6/gamma/pantry` — Entropie périssable, caveau et frein automatique de fin de semaine) :** Suit les courbes d'Arrhenius dans le caveau à racines du sous-sol (`4–8 °C`) et le réfrigérateur, partage les surplus en Anneau $R_1$ dans la ruelle verte en un toucher et émet des baux anonymes `AnonymousAppetiteLeaseV50` expirant après `12 h` (`0` `claimant_did`, conforme à la `Loi 25`).
3. **Domaine A (Bordure cuisine collective) — *La Lentille de la Boulangerie / du Foyer* (`/l6/gamma/hearth` — Ardoise e-ink lavable `IP67`) :** Traduit à la bordure les mesures québécoises (`tasse` = `250 mL`, `c. à soupe` = `15 mL`, `%` d'hydratation, `°C`) en entiers SI 64 bits (`bp`, `mg`, `mL`, `mK`), planifie **`85 %` de classiques vérifiés (Soupe aux pois jaunes québécoise & Pain français croûté à mie moelleuse) / `15 %` d'expérimentations de *montage***, et verrouille les seuils Bigelow $F_0$ (`>= 347 150 mK` pendant `120 000 ms`) et d'acidité (`<= 4 600 mpH`).

---

## 2. Lentille 1 (Domaine B) : *La Lentille du Domaine* (`/l6/gamma/homestead`)

```text
+-----------------------------------------------------------------------------------+
| [COLLECTIF C6] SCÉNARIO GAMMA — LENTILLE « LE DOMAINE » (PERMACULTURE)     [v3.3] |
| Nœud : did:peer:4z6MkGammaKeylineCultivationNode01 <-> Cuisine : Hearth01         |
| Philosophie : [ANNEAUX D'ATTENTION & SYNERGIE (Z0..Z5) — ZÉRO ARPENTAGE GIS]      |
| Invariants : [>=3 Fonctions/Élément] [Zone 5 Sauvage Intacte] [0-Grain/0-Pestic.] |
+-----------------------------------------------------------------------------------+
| 1. ANNEAUX CONCENTRIQUES D'ATTENTION (RONDE MATINALE DE 20 MINUTES) :             |
|  • ZONE 0 <-> ZONE 1 <-> ZONE 2 (Jardinière roulante à capillarité #01) :         |
|    - Scénario Alpha 900x500x850 mm 4 roulettes (Réservoir : 14,5 / 18,0 L)        |
|    - Étage sec : Romarin, Thym, Sarriette, Origan | Bas : Persil, Ciboulette      |
|    - [ Zone active : ZONE 0 Poste cuisine & Serre hydronique (+18 C / hors gel) ] |
|    - Plateaux de pré-germination : 88 plantons de patates à 2 yeux (cendre 48 h)  |
|  • ZONE 2 (Guildes de patates sous paillis & serre hydronique) :                  |
|  +-----------------------------------------------------------------------------+  |
|  | Guilde synergique               | Sol VWC / Lux   | Boucle Foyer & Synergie |  |
|  |---------------------------------+-----------------+-------------------------|  |
|  | Patate + Pois jaunes + Consoude | 31,0 % (3100 bp)| 4 kg semenceaux ->      |  |
|  | + Oeillets d'Inde (Z2A)         | 0 Lux (0 vert)  | 42 kg récolte (10,5x)   |  |
|  | Treillis Pois jaunes & Fèves    | 29,5 % (2950 bp)| 2 caisses GN 1/1        |  |
|  | Fixation N2 (Z2B)                | 18,0 °C         | (28,0 kg) Soupe aux pois|  |
|  +-----------------------------------------------------------------------------+  |
|  • ZONE 3 (Cultures de garde en caveau, courges) | ZONE 4 (Forêt nourricière Eta) |
|  • ZONE 5 (Sanctuaire sauvage >= 20 %) : [VERROUILLÉ — Pollinisateurs & observation]|
+-----------------------------------------------------------------------------------+
| 2. SYNERGIE DE LA GUILDE PATATE (4 ÉLÉMENTS × >= 3 FONCTIONS) & CAVEAU :          |
|  • Patate (Calories + ombre + 12 % purée fine pour pain français moelleux)        |
|  • Pois jaunes (Fixe N2 + soupe) | Consoude (Pompe à K + paillis sur place)       |
|  • Oeillets d'Inde & Canards Zone 2 (Nématodes + limaces/doryphores, 0 pesticide) |
|  • Autonomie du caveau de triplex : 12,5 % (5,25 kg) gardés à 6,0 °C pour mai     |
+-----------------------------------------------------------------------------------+
| 3. POULAILLER MOBILE ÉVOLUTIF (PLAN ALPHA) & BIORÉACTEUR BSFL (+24 °C) :          |
|  • Matériel : Alpha MobileChickenTractor (0 béton | grillage 12,7 mm | Na-ion)   |
|  • Stade 1 Cour de triplex (3-6 poules Chantecler) : déplacement 24 h | 490 cB    |
|  • Stade 2/3 Ruelle verte & verger #4 (24 volailles | filet solaire 180 m2) :     |
|    Jour 3/3 (Suit récolte Z2 +3 j | Repos 35 j OK) | 20 L pluie | 0 mg céréales   |
|   [ Consigner récolte GN 1/1 ]   [ Avancer poulailler ]   [ Couper consoude ]     |
+-----------------------------------------------------------------------------------+
```

---

## 3. Lentille 2 (Domaine A — Ménage) : *La Lentille du Garde-Manger* (`/l6/gamma/pantry`)

```text
+-----------------------------------------------------------------------------------+
| [COLLECTIF C6] SCÉNARIO GAMMA — LE GARDE-MANGER (RÉSERVE PRIVÉE R0)        [v3.3] |
| Posture Loi 25 : [ZÉRO CLAIMANT_DID — BAIL D'APPÉTIT ANONYME BBS+ (TTL 12 h)]     |
+-----------------------------------------------------------------------------------+
| 1. BAIL QUOTIDIEN SOUPE AUX POIS & PAIN FRANÇAIS (Expiration auto 12 h) :         |
|  • Portions du ménage aujourd'hui : [ 3 gamelles Soupe aux pois + 4 petits pains ]|
|  • Mode escapade spontanée / fin de semaine : [ FREIN AUTOMATIQUE ACTIVÉ ]        |
|    (Si vous partez en fin de semaine, le bail de 12 h expire sans harcèlement     |
|     et réduit automatiquement la fournée de poolish de demain à 05 h 00 !)        |
|  • Masque allergènes R0 (ne quitte jamais la carte NFC) : [x] Sans arachides [x]  |
+-----------------------------------------------------------------------------------+
| 2. ENTROPIE D'ARRHENIUS & SURPLUS DE RUELLE VERTE (ANNEAU R1) :                   |
|  • Patates en caveau de sous-sol (12,0 kg à 6,0 °C, 0 Lux) : 150 j -> [Stable]    |
|  • Pleurotes frais de cave (1,2 kg à 3,8 °C) : TTL 18 h -> [Partager en 1 clic]   |
+-----------------------------------------------------------------------------------+
```

---

## 4. Lentille 3 (Domaine A — Cuisine collective) : *La Lentille de la Boulangerie / du Foyer* (`IP67`, `/l6/gamma/hearth`)

```text
+-----------------------------------------------------------------------------------+
| [COLLECTIF C6] LA BOULANGERIE & CUISINE COLLECTIVE (ARDOISE E-INK IP67)    [v3.3] |
| Double boucle : N_s = 5 boulangers (V_i = 1+R_i) | Demande : N_p = 482 baux       |
| Livraison du Domaine : [28,0 kg Pois jaunes/fèves + 36,75 kg Patates en GN 1/1]   |
+-----------------------------------------------------------------------------------+
| 1. PROGRAMME DES FOURNÉES DU JOUR (Gastronorm GN 1/1 — 530 x 325 mm) :            |
|  • BOUCLE CLASSIQUES PILIER I (85,0 % = 8 500 bp — Guidée par l'appétit) :        |
|    - Pain français croûté à mie moelleuse (67,0 % hydr. <-> 6 700 bp,             |
|      poolish doux 3,5 h pH 5,50, 12 % purée de patate, vapeur 15 s -> 4,80 cm3/g) |
|      + Petits pains sans gluten sarrasin/riz/psyllium en moule GN 1/1 (Mask=0)    |
|    - Pâtes aux œufs, rigatonis filière bronze & Gnocchis (Plan 6 Alpha :          |
|      1,1 mm | séchage <= 12,0 % / a_w 0,58) + lot cœliaque/sans œufs (Mask=0)     |
|    - Soupe aux pois jaunes québécoise & sarriette (GN 1/1 x 18) : 460 gamelles    |
|  • BOUCLE MONTAGE EXPÉRIMENTAL (15,0 % = 1 500 bp — Créativité des artisans) :    |
|    - Pizza de foyer fermentation froide 36 h (70,0 % hydr., acier 300 °C) :       |
|      Tomates-basilic & Patate e Rosmarino + herbes fraîches + croûtes sans gluten |
|      [Résonance balance d'hier : 100 % écoulé en 38 min -> +420 bp]                |
+-----------------------------------------------------------------------------------+
| 2. PORTES MATÉRIELLES BIGELOW F_0 & ACIDITÉ DE FERMENTATION :                     |
|  • Marmite #1 (Soupe aux pois) : Cœur 78,0 °C (351 150 mK) | 180 s / 120 s OK     |
|  • Autoclave #2 (Haricots)     : Cœur 121,5 °C (394 650 mK)| 900 s / 900 s OK     |
|  • Jarre #7 (Choucroute)       : pH 4,15 (4 150 mpH <= 4 600 mpH) OK              |
+-----------------------------------------------------------------------------------+
| 3. APPROVISIONNEMENT EN 4 ANNEAUX & MOULIN SUR PIERRE À FROID (D_food : 900 -> 0):|
|  • Anneau 1 Domaine   : 180 kg Passata (pH 4,25) | 65 kg Oeufs | Levure vive [OK]|
|  • Anneau 2 Ruelle/Eta: 195 kg Pois/fèves | 75 kg Sarrasin/noix | 58 kg Fromage   |
|  • Anneau 3 Bassin QC : 920 kg Grains entiers (12,2 %, 3-5 ans) -> Moulin <=40 °C |
|                         Son tamisé (138 kg) -> Bûches champignons Eta (0 perte)   |
|  • Anneau 4 GPO L7    : 22 kg Sel marin des Îles + 85 kg Grains (barils consign.)|
+-----------------------------------------------------------------------------------+
|   [ Cosigner mise en casiers NFC ]   [ Acheminer 42 kg épluchures vers BSFL ]     |
+-----------------------------------------------------------------------------------+
```

---

## 5. Lentille 4 : Observatoire d'évolution en double domaine et Fermeture en 6 portes (`/l6/gamma/evolution` et `/l6/gamma/decommission`)

* **Observatoire d'évolution en double domaine (`/l6/gamma/evolution`) :** Affiche côte à côte les preuves du canari hivernal (`-25 °C`) et estival sur `10 000 ticks` dans **Oasis (`Couche 1b`, `0x01`)** pour le **Nœud de Culture** ($\mathcal{F}_{\mathrm{cultivation}} = 9\,480\,\mathrm{bp}$, carbone organique du sol `4,2 %` $\to$ `5,8 %`, autonomie pluviale/eaux grises `96,0 %`, semences patrimoniales `98,0 %`, $D_{\mathrm{agro}}: 46\,\% \to 9\,\%$) et le **Nœud de Cuisine** ($\mathcal{F}_{\mathrm{hearth}} = 9\,520\,\mathrm{bp}$, réserve de caveau et garde-manger `110 jours >= 90 jours`, $D_{\mathrm{food}}: 54\,\% \to 18\,\%$, autonomie de micro-réseau `48V CC` avec îlotage `< 16 ms`).
* **Lentille de fermeture en 6 portes (`/l6/gamma/decommission`) :** Affiche la liste de contrôle dédiée à chaque domaine — imposant le **semis du couvert végétal hivernal (`coverCropLivingSoilSealed == true`)** et la réplication `r >= 3` des semences du patrimoine lors de la mise en jachère d'une parcelle, et le **transfert intégral des convives / invités Chemin 4 et du levain/caveau sans déchet** lors de la fermeture ou fusion d'une cuisine.


---

## 6. Console hors ligne de cuisine, garde-manger et passe-allergènes `v3.5` (`/l6/gamma/hearth-pantry-console`)

Montée au-dessus du passe-plat en inox et de la porte du garde-manger sec, `/l6/gamma/hearth-pantry-console` fonctionne comme **écran mural E-Ink / HTML5 statique IP65 étanche aux éclaboussures** sur LAN local — assurant hygiène thermique en direct, protection d'allergènes `BBS+` 64 bits non corrélable et hospitalité inconditionnelle à `0 BCC` sans caisse ni contrôle d'identité.

### 6.1 Ergonomie de service, allergènes et hospitalité sans barrière

* **Lecteur non corrélable d'allergènes `BBS+` 64 bits :** Les convives badgent leur carte personnelle ou touchent un pictogramme couleur (arachides, crustacés, gluten, produits laitiers, soya) sans révéler nom ni dossier médical (`allergenBbs64MaskActive == true`) ; le passe met en évidence les bacs `GN 1/1` sûrs et la marmite jumelle végétalienne (`parallelPlantBasedParityActive == true`).
* **Bandeau en direct PT1000 et humidité des grains :** Affiche la cuisson à cœur (`>= 347 150 mK` / `74 °C`), le maintien au chaud (`>= 333 150 mK` / `60 °C`), la chambre froide (`<= 277 150 mK` / `+4 °C`) et l'humidité hermétique des grains (`<= 1 200 bp` / `12,0 %`).
* **Compteur de bols ouverts `R0_GUEST` :** Indique en temps réel la réserve ouverte (`>= 1 000 bp`) servie inconditionnellement à toute personne affamée à `0 BCC` (`unconditionalMealFeeBcc == 0`).

### 6.2 Maquette de la console de cuisine, garde-manger et allergènes

```text
+------------------------------------------------------------------------------+
|  /l6/gamma/hearth-pantry-console  [LAN IP65 HORS LIGNE]  [REPAS : 0 BCC]     |
+--------------------------------------+---------------------------------------+
|  1. HYGIENE THERMIQUE ET ALLERGENES  |  2. GARDE-MANGER 90 J ET R0_GUEST     |
|  Cuisson C. : 349 150 mK (76,0 C) OK |  Reserve Larder : 100 j (>=90 j)  OK  |
|  Chaud      : 337 150 mK (64,0 C) OK |  Humidite Grains: 1 080 bp (<=1200)OK |
|  Froid      : 276 150 mK (+3,0 C) OK |  Bols R0_GUEST  : 18 / 150 (1 200 bp) |
|  Masque BBS+ 64 bits : ACTIF         |  Marmite Vegane : PARALLELE PRETE     |
|  [LIRE MASQUE BBS+] [NOTER T BAC]    |  [SERVIR R0_GUEST] [VENT. DESHYD.]    |
+--------------------------------------+---------------------------------------+
|  3. AGROECOLOGIE KEYLINE ET BSFL     |  4. ENVELOPPE CUISINE ET CHALEUR      |
|  Repos Paturage : 42 j (>=35 j) OK   |  Puissance Four : 5 400 000 mW  OK    |
|  Grains -> BSFL : 0 mg (BLOQUE)      |  Acoustique     : 640 cB (<=680)OK    |
|  Pesticide Sint.: 0 ug (BLOQUE)      |  Chaleur -> Zeta: +4 500 mK ACTIF     |
|  Sol Vivant     : COUVERT OK         |  Vigueur Noeud  : 8 850 bp (>=8000)   |
+--------------------------------------+---------------------------------------+
```
