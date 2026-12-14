# Module 03 : UI/UX Couche 6, lentilles opérationnelles souveraines, localisation SI et maquettes ASCII — Scénario Upsilon (`SCN-UPSILON-SHOCK`)

* **Scénario :** Scénario Upsilon — Amortissement des chocs écologiques, micro-réseaux *Black-Start* et Refuge de Foyer Ouvert (`SCN-UPSILON-SHOCK`)
* **Index détaillé maître :** [./README.md](./README.md)
* **Version anglaise :** [../../detailed/03_ui_ux_and_lenses.md](../../detailed/03_ui_ux_and_lenses.md)
* **Édition brésilienne (`PT-BR`) :** [../../bra/detailed/03_ui_ux_and_lenses.md](../../bra/detailed/03_ui_ux_and_lenses.md)

---

## 1. Constellation de 6 lentilles opérationnelles souveraines et modalités sans écran

| ID de lentille | Nom de la lentille opérationnelle | Domaine et persona cibles | Garantie UI/UX constitutionnelle et atténuation de variété |
| :--- | :--- | :--- | :--- |
| **`LENS-UPSILON-01`** | **Console E-Ink bistable 1 bit `0 mW` *Black-Start*, délestage 5 niveaux (électrique/hydrique) et coexistence faunique** | Domaine A (`UpsilonSub16msBlackStartAndWatershedSpongeNode`) — Gardiens micro-réseau, hydrologie et faune | Consomme `0 mW` entre rafraîchissements ; affiche îlotage `< 16 ms`, autonomie électrique $\ge 72\text{ h}$ et sécheresse $\ge 180\text{ j}$ (`subsurfaceCisternAndSoilSpongeAutonomyDays`), PM2,5 `HEPA` (`ug/m3`), débit écologique ($\ge 8\,000\,\mathrm{bp}$) et état des points d'eau fauniques / ruches non létales (`wildlifeWaterOasisAndCorridorBufferActive == true`, `lethalPoisonAndTrapWildlifeControlBanned == true`). |
| **`LENS-UPSILON-02`** | **Panneau d'accueil Refuge de Foyer Ouvert et tableau de rondes aînés/nourrissons `< 30 min`** | Domaine B (`UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode`) — Hôtes d'îlot et voisins Couche 7 | Tableau E-Ink étanche sur rue/ruelle + lanterne solaire ambrée accueillant tous voisins pour air `HEPA`, soupe aux pois chaude `Gamma`, recharge cellulaire et premiers soins `Chi` (`Sub16msBlackStartToOpenHearthNeighborRefugeMontageV50`, `openHearthNeighborRefugeFeeUj == 0`). |
| **`LENS-UPSILON-03`** | **Téléavertisseur texte hors ligne `LoRa Reticulum` 14 jours** | Domaines A et B — Gardiens de terrain, paramédics et équipes de ronde | Fonctionne 14+ jours sur une cellule `Sodium-ion`/`LiFePO4` quand tours cellulaires et fibre tombent ; coordonne les visites physiques `< 30 min` auprès des aînés (`Phi`) et nourrissons (`Delta`). |
| **`LENS-UPSILON-04`** | **Compte à rebours mécanique 72 heures (`259 200 s`) et levier de réenclenchement** | Domaines A et B — Gardiens d'appareillage électrique et Chambre des communs | Impose l'extinction matérielle monotone à `259 200 s` (72 h) (`martialLawCivicSuspensionBanned == true`) et guide la resynchronisation sur `Hydro-Québec`. |
| **`LENS-UPSILON-05`** | **Observatoire Jubilé des communs vérifié par choc et éponge *Keyline*** | Domaines A et B — Délégués biorégionaux et hydrologues | Relie les preuves de dégâts Couche 2 à `ShockVerifiedJubileeRatification` (`WatershedSpongeToShockVerifiedCommonsJubileeMontageV50`, `storageVolumeCm3`, `transportMassMg`), remettant à `0 uJ` les déficits `BCC` des nœuds sœurs. |
| **`LENS-UPSILON-06`** | **Borne Refuge de Foyer Ouvert inconditionnel Voie 4 (`R0_GUEST`)** | Domaine B — Voisins de passage et familles sinistrées | Pancarte sans connexion délivrant `AnonymousOpenHearthDisasterRefugePassV50` pour chaleur immédiate, soupe chaude, eau potable et air sain à `0 CAD` dès le tick zéro. |

---

## 2. Foncteur de localisation SI en bordure et relectures déterministes

Toutes les trames sur le fil restent strictement en entiers 64 bits SI / points de base (`ms`, `s`, `bp`, `uJ`, `ug/m3`, `mg`, `cm3`), tandis que le **Foncteur de localisation SI en bordure** affiche des écrans E-Ink calmes et très contrastés :

* **`islandingBreakerTripMaxMs: 11`, `tier1Tier2AutonomyMinSec: 345600`, `indoorHepaPm25UgPerM3: 8` $\longrightarrow$** `[ILOTAGE BLACK-START EN 11 ms (<= 16 ms CSA C22.2 / IEEE 1547) | Autonomie Niveaux 1/2 : 96,0 heures (>= 72 h) | Air HEPA interieur : 8 ug/m3 PM2,5]`
* **`openHearthNeighborRefugeFeeUj: 0`, `elderAndInfantWelfareCheckMaxSec: 1240`, `emergencyDurationMaxSec: 259200` $\longrightarrow$** `"Refuge de Foyer Ouvert : GRATUIT (0 uJ / 0 CAD, Sans ID) | Rondes aines & nourrissons : 100 % terminees en 20 min 40 s (<= 30 min) | Extinction materielle : 72h 00m max"`
* **`storageVolumeCm3: 245000`, `transportMassMg: 218000000` $\longrightarrow$** `"Module secours soupe aux pois chaude & triage HEPA : 245,0 L (245 000 cm3) | Masse de transport : 218,0 kg (218 000 000 mg)"`

---

## 3. Maquettes ASCII des lentilles opérationnelles clés

### 3.1 `LENS-UPSILON-01` : Console E-Ink bistable `0 mW` *Black-Start*, sécheresse et coexistence faunique (`Domaine A`)
```text
+------------------------------------------------------------------------------+
| [LENS-UPSILON-01] CONSOLE E-INK 1-BIT BLACK-START, EAU & FAUNE BOREALE       |
+------------------------------------------------------------------------------+
| INTERCONNEXION  : [ILOTE EN 11 ms <= 16 ms] | Batterie Niveaux 1/2 : 96,0 h  |
| AUTONOMIE EAU   : 210 jours (Citerne hors gel + 8 800 bp eaux grises)        |
| ECONOMIE EAU    : Toilettes seches UDDT Mu + Ollas enterrees Theta : ACTIVES |
| DEBIT ECOLOGIQUE: 8 450 bp (84,50 % >= 8 000 bp / 80 % Plancher en riviere)  |
| COEXISTENCE MUTUALISTE FAUNE (0 mg poison | 0 piege letal) :                 |
|  * Abreuvoirs R3 & fruitiers externes : PLEINS (Faune abreuvee en peripherie)|
|  * Cloture ruches/capsaicine : ARMEE | Chaine froid Chi : 2,8 C (-25 C ext.) |
+------------------------------------------------------------------------------+
| DELESTAGE DETERMINISTE ELECTRIQUE ET HYDRIQUE EN CINQ NIVEAUX :              |
|  [ON] Niveau 1 : Chaine froid Chi 2..4 C, air HEPA, eau potable & faune      |
|  [ON] Niveau 2 : Soupe pois Gamma, suites Phi/Delta & irrigation ollas       |
|  [DELESTE] Niveaux 3..5 : Fours Theta, CNC Alpha, grappes Zero               |
+------------------------------------------------------------------------------+
```

### 3.2 `LENS-UPSILON-02` et `LENS-UPSILON-06` : Panneau d'accueil Refuge de Foyer Ouvert et tableau de rondes (`Domaine B`)
```text
+------------------------------------------------------------------------------+
| [LENS-UPSILON-02/06] REFUGE DE FOYER OUVERT SUR RUELLE (E-INK SOLAIRE)       |
+------------------------------------------------------------------------------+
|  *** SALLE CHAUFFEE AIR HEPA, SOUPE CHAUDE, PREMIERS SOINS & RECHARGE ***    |
|  * Cout / ID : 0 CAD / 0 uJ / ZERO PIECE EXIGEE (AnonymousRefugePassV50)     |
|  * Intimite  : Salle commune R1 ouverte | Logements prives R0 verrouilles    |
+------------------------------------------------------------------------------+
| RONDES AUTOMATISEES <= 30 MIN AINES (PHI) & NOURRISSONS (DELTA) :            |
|  * Ruelle & voisins (14/14 visites en 1 240 s / 20 min 40 s <= 1 800 s max)  |
|  * Stocks secours : 245 000 cm3 (245 L) | 218 000 000 mg (200 L soupe + kit)  |
+------------------------------------------------------------------------------+
```

### 3.3 `LENS-UPSILON-03` et `LENS-UPSILON-04` : Téléavertisseur `LoRa Reticulum` 14 jours et extinction matérielle 72 h
```text
+------------------------------------------------------------------------------+
| [LENS-UPSILON-03/04] MAILLE LORA RETICULUM & EXTINCTION MATERIELLE 72 HEURES |
+------------------------------------------------------------------------------+
| LORA RETICULUM 915 MHz : [EN LIGNE — Autonomie 14 j Sodium-ion | 12 pairs]   |
| COMPTEUR MONOTONE      : 51 h 18 m restantes (Max 259 200 s / 72 h strictes) |
| PLANCHER CIVIQUE       : B = 1 (10 000 bp) ACTIF | Loi martiale INTERDITE    |
|   (A t = 259 200 s, l'horloge materielle restaure les regles temps de paix)  |
+------------------------------------------------------------------------------+
| [ Resynchroniser & Fermer intertie CSA C22.2 ]  [ Lire preuve capteurs C2 ]  |
+------------------------------------------------------------------------------+
```

### 3.4 `LENS-UPSILON-05` : Console Jubilé des communs vérifié par choc et reconstruction
```text
+------------------------------------------------------------------------------+
| [LENS-UPSILON-05] JUBILE DES COMMUNS VERIFIE PAR CHOC & RECONSTRUCTION       |
+------------------------------------------------------------------------------+
| NOEUD SOEUR SINISTRE : did:col:eta:erabliere-estrie-node-04 (Verglas/Crue)   |
| PREUVE CHOC C2 CID   : bafybeiupsilonl2verglasetcrueattestationestrie04      |
| SOLDE BILATERAL BCC  : Efface et remis a 0 uJ (forgivenBccDeficit == 0 uJ)   |
| CORVEE RECONSTRUCTION: bafybeipiswarmcharterkigumireconstructionestrie04     |
|  * Corvee ephemere Pi (autoDissolve: true) + Kigumi Xi CSA O86 + Grue Beta   |
|  * Logistique : Volume 580 000 cm3 (580 L) | Masse 390 000 000 mg (390 kg)   |
+------------------------------------------------------------------------------+
```

---

## 4. Console Hors Ligne `0 mW` Démarrage à Noir, Éponge Sécheresse & *Refuge* `v3.5` (`/l6/upsilon/refuge-blackstart-console`)

Installée dans l'alcôve de commutation du micro-réseau et reflétée sur les panneaux Wi-Fi `R0_GUEST` côté rue lors des pannes, `/l6/upsilon/refuge-blackstart-console` consomme `0 mW` entre deux rafraîchissements sans aucun réseau cellulaire ni nuage.

```text
+------------------------------------------------------------------------------+
| /l6/upsilon/refuge-blackstart-console      [E-INK 0 mW | SI ENTIER]          |
+------------------------------------------------------------------------------+
| DOMAINE A : ILOTAGE < 16 ms, EPONGE SECHERESSE & FAUNE MUTUALISTE            |
|  Noeud ID : upsilon-microgrid-sponge-031   Disjoncteur: 11 ms (<= 16 ms OK)  |
|  Autonomie: 288000 s / 80 h N1-N2 (>= 259200 s OK | 48000 Wh / 600 W)        |
|  Delestage: N1-N2 ACTIFS (Froid Chi, HEPA, Soupe) | N3-N5 COUPES (CNC/Fond.) |
|  Secheress: 195 j Citerne (>= 180 j OK) | Grises: 8700 bp | Debit: 8400 bp   |
|  Faune    : lethalPoisonAndTrapWildlifeControlBanned = TRUE | Oasis : PLEIN  |
|  Classe   : BlackStartIslandingAndDroughtSpongeLedgerV50                     |
+------------------------------------------------------------------------------+
| DOMAINE B : REFUGE FOYER OUVERT, TOURNEE 30 MIN & CADUCITE 72 H              |
|  Session  : upsilon-refuge-ice-storm-094   Frais Voisin : 0 uJ (0 $ / 0 ID)  |
|  Tournee  : 1320 s / 22 min (<= 1800 s OK : Phi/Delta/Chi/Wildkin parite)    |
|  Caducite : 259200 s HORLOGE MATERIELLE | Loi Martiale : INTERDITE           |
|  Faits    : antiRumorFieldAttestationRequired = TRUE | Jubile : PRET         |
|  Wildkin  : companionAnimalEvacuationParityGuaranteed = TRUE [CAGES OK]      |
|  Classe   : OpenHearthRefugeAnd72hSunsetJubileeLedgerV50                     |
+------------------------------------------------------------------------------+
| [1] Emettre BlackStartDroughtAndWildlifeBufferAuditIntent [2] Signal LoRa    |
| [3] Emettre OpenHearthRefugeSunsetAndJubileeAuditIntent   [4] Resynchroniser |
+------------------------------------------------------------------------------+
```

### 4.1 Invariants Rigides d'Interface
- **Continuité Zéro-Nuage et Zéro-Cellulaire :** Toute télémétrie provient directement des contacts `L2`, capteurs PT100/PM2.5/limnimètres et paquets `LoRa Reticulum` (`zeroCloudOrCellularDependencyVerified == true`).
- **Compte à Rebours Matériel 72 h :** L'horloge lit directement la minuterie monotone de commutation (`<= 259200 s`) ; aucun bouton logiciel ne prolonge les pouvoirs d'urgence au-delà de 72 h sans nouvelle ratification (`SHK-05`).
- **Accueil de Rue Sans Identité :** Les portails captifs et panneaux de rue ne demandent jamais nom, téléphone ni frais—affichant uniquement salles HEPA, eau potable, soupe chaude et accueil *Wildkin*.

---

## 5. Lentille `v3.6` : ***Ligne de Havre*** (*Harborline*) — Console Transfrontalière `R3`–`R6` (`LENS-UPSILON-HARBORLINE`, `/l6/upsilon/harborline`)

En laissant ***Refuge*** (`/l6/upsilon/refuge`) et ***Lumière Douce*** (`/l6/chi/steady-light`) intacts pour l'action locale, **`/l6/upsilon/harborline`** fonctionne sur E-Ink 0-mW et LoRa/DTN pour coordonner les corridors interprovinciaux et internationaux :

```text
+------------------------------------------------------------------------------+
| [LENS-UPSILON-HARBORLINE] LIGNE DE HAVRE — SECOURS R3-R6 (/upsilon/harbor)   |
| Mode : ZERO-LLM DETERMINISTE | Refuge & Lumiere Douce Preserves INTACTS      |
+------------------------------------------------------------------------------+
| 1. CORRIDOR TRANSFRONTALIER & CADUCITE ANTI-AUTORITAIRE 72 h :               |
|  • Minuterie Materielle   : 259 200 s (Max 72 h) | Loi Martiale : BANNIE     |
|  • Frais Humanitaires     : 0 BCC / 0 $ | Parite Animaux Wildkin : GARANTIE  |
|  • Jubile Verifie Choc    : ACTIF (Annule Deficits BCC des Noeuds Touches)   |
+------------------------------------------------------------------------------+
| 2. CHAINE DU FROID CLINIQUE & CARAPACE REGLEMENTAIRE (Chi + Xenia + Epsilon):|
|  • Telemetrie Froid       : 275 650 - 276 650 mK (2,5 - 3,5 C) ININTERROMPUE |
|  • Portail HPLC/GC-MS     : 9 965 bp (>= 9 950 bp) | Ecart -> Pyrolyse Mu    |
|  • Carapace L7 Urgence    : Sante Canada PAS / LSC / ANVISA / FDA / OMS      |
|  • Vie Privee Triage      : 0 B PII Loi 25 (Cle R0 + FHIR sur Consentement)  |
+------------------------------------------------------------------------------+
| [ DEPECHER CONVOI BIOME-09 ] [ VERIFIER FROID ] [ RATIFIER JUBILE ]          |
+------------------------------------------------------------------------------+
```
