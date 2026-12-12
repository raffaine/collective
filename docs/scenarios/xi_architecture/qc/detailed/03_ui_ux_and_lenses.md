# Module 03 : Interfaces Couche 6, constellation de lentilles d'application et modalités sans écran — Scénario Xi (`SCN-XI-ARCH`)

* **Scénario :** Scénario Xi — Architecture ouverte paramétrique à deux voies et corvée de levage *Kigumi* (`SCN-XI-ARCH`)
* **Index détaillé principal :** [./README.md](./README.md)
* **Miroir anglais (`EN-US`) :** [../../detailed/03_ui_ux_and_lenses.md](../../detailed/03_ui_ux_and_lenses.md)
* **Miroir brésilien (`PT-BR`) :** [../../bra/detailed/03_ui_ux_and_lenses.md](../../bra/detailed/03_ui_ux_and_lenses.md)

---

## 1. Philosophie d'atténuation de la variété et de confidentialité intérieure pour chantiers et logements

Les équipes de corvée qui lèvent de lourdes fermes de charpente *Kigumi* à l'aide de maillets de bois franc et de palans ont besoin de **marques de charpentier physiques gravées à même le bois sans dépendre d'écrans**, tandis que les familles réaménageant l'intérieur de leur logement veulent la **garantie absolue qu'aucun capteur ni jumeau numérique n'observe derrière leurs murs**. La surface de Couche 6 du Scénario Xi (`col-commonsd` + `col-gatewayd`) impose — en français clair conforme à la Charte de la langue française (`Loi 101`) et à la norme WCAG v2.2 AAA — une **atténuation calme, physique d'abord, et une séparation hermétique entre Voie 1 et Voie 2** dans `XiTrack1KigumiSupportAndBarnRaisingNode` (Domaine A) et `XiTrack2SovereignInfillAndSuburbanRetrofitNode` (Domaine B) :

* **Assemblage *Kigumi* sans écran par chiffres romains entaillés :** Lors de l'usinage CNC 5 axes au `Scénario Alpha`, chaque mortaise, tenon et enture à clé reçoit des marques traditionnelles de charpentier (`I`, `II`, `III`, `IV`) ainsi que des flèches de chevillage afin que l'équipe de corvée monte la charpente à l'œil, au câble de levage et au maillet de chêne/érable sans fixer une tablette.
* **Arrêt net du graphe à l'enveloppe intérieure du logement (`R0_INTERIOR_DARK`) :** Le carnet d'esquisse d'aménagement Voie 2 s'exécute strictement dans un bac à sable local (`r0:local_only`, `track2InteriorInfillTelemetryEnabled == false`). Il n'importe en lecture seule que les coordonnées des poteaux porteurs Voie 1 et des robinets d'arrêt des murs humides pour éviter de percer un élément porteur ou une conduite antigel, tout en interdisant tout envoi vers l'extérieur des plans intérieurs.

---

## 2. Constellation de lentilles d'application de Couche 6 et modalités sans écran

| Lentille d'application / Modalité sans écran | Domaine cible et portée RBAC | Expérience humaine, commandes physiques et atténuation de la variété |
| :--- | :--- | :--- |
| **1. Tablette hors ligne de corvée paramétrique *Kigumi* et `FEA` entier (*La Lentille de l'Atelier*)** | **Domaine A (`XiTrack1KigumiSupportAndBarnRaisingNode`)** (`xi:builder`, `bpmn:review`, mode sanctuaire `R0_GUEST`) | Ardoise E-Ink / plein jour robuste, fonctionnant à `-25 °C`, indiquant l'ordre de chevillage *Kigumi*, les limites de charge d'élingage, le taux d'humidité du bois (`<= 1 200 bp`) et les facteurs de sécurité `FEA` entiers (`>= 25 000 bp` sous charges de neige `CCQ / CSA O86`). Inclut un bouton **Sanctuaire d'hiverisation Voie 4 (`AnonymousWeatherizationAndStructuralSanctuaryPassV50`)** pour bâchage d'urgence après tempête de verglas et inspection thermographique / plomb `XRF` anonyme. |
| **2. Lentille Hyperviseur de nœud englobant et certification de paroi (*Lentille Hyperviseur de nœud englobant*)** | **Domaine A (`XiTrack1KigumiSupportAndBarnRaisingNode`)** (`envelope:hypervisor`) | Certifie l'atténuation acoustique des murs et planchers Voie 1 (`>= 5 500 cB`) et la résistance thermique hivernale (`mK/mW`) selon les baux `EnvelopingBoundaryLeaseV50`, permettant la cohabitation sans nuisance entre nœuds enfants (boulangerie, lutherie, logements calmes), tout en gérant la puissance de grue (`mW`) et les fenêtres acoustiques (`cB`) du chantier. |
| **3. Carnet d'esquisse local exclusif Voie 2 et Studio de patrons de design intérieur anonymisés** | **Domaine B (`XiTrack2SovereignInfillAndSuburbanRetrofitNode`)** (`r0:local_only`, unidirectionnel `OP_SANITIZE_AND_PUBLISH_INFILL_PATTERN`) | Planificateur strictement local de cloisons démontables, panneaux acoustiques, réflexion de lumière hivernale et armoires (`track2InteriorInfillTelemetryEnabled == false`). Met en évidence les poteaux porteurs Voie 1, les dégagements d'issue incendie et la plomberie afin de réaménager en fin de semaine un cocon `Delta`, une mezzanine d'étude `Kappa` ou une suite accessible `Phi` sans vote d'assemblée. Permet de puiser dans la **Bibliothèque souveraine des patrons de design intérieur (`AnonymizedTrack2InfillPatternV50`)** ou de cliquer volontairement sur **« Épurer et partager ce patron fonctionnel »** (`ShareAnonymizedInfillDesignIntent`), qui supprime `100 %` de l'identité, de l'adresse et des objets (`r0ResidenceLocationAndIdentityStripped == true`) et projette le plan sur une travée Voie 1 abstraite (`mm`). Bascule sur un canevas collaboratif pour les **Aires communes $R_1/R_2$**. |
| **4. Compilateur d'équivalence `CCQ / CSA O86` et sceaux `OIQ / OAQ`** | **Domaine A et Domaine B** (`xi:engineer`, `carapace:fiduciary`) | Traduit les preuves `FEA` entières 64 bits, les classements ultrasoniques de poutres récupérées du `Scénario Mu` (`storageVolumeCm3`, `transportMassMg`) et les essais chanvre-chaux / `BTC` en plans scellés `OIQ` / `OAQ` conformes au `CCQ`, à `CSA O86` et aux **mesures différentes (art. 127–128 Loi sur le bâtiment)**, ne montrant que l'enveloppe structurale Voie 1. |
| **5. Marques d'assemblage en chiffres romains entaillées et Studio autopoïétique (*Lentille Studio Forge Scénario Zéro*)** | **Domaine A et Domaine B** (`alpha:cnc`, `zero:forge`, sans écran sur poutre) | Chiffres romains gravés directement dans chaque tenon, jumelés à la lentille Studio Forge suivant l'**Aptitude de service aux intentions ($\mathcal{F}_{\mathrm{node}}$)** à 5 piliers et l'avancement de **`KigumiSupportAndBarnRaisingMontageV50`** et **`SuburbanFenceUnificationAndTrack2AdaptiveInfillMontageV50`**. |

---

## 3. Lectures de confirmation déterministes obligatoires (gabarit ASCII)

Avant de lancer l'usinage CNC d'une charpente *Kigumi* Voie 1 et la corvée de levage dans `XiTrack1KigumiSupportAndBarnRaisingNode` (avec garanties de confidentialité Voie 2 dans `XiTrack2SovereignInfillAndSuburbanRetrofitNode`), l'ingénieur `OIQ` / architecte `OAQ` gardien et l'assemblée de quartier valident une **Lecture de confirmation déterministe (*Read-Back*)** attestée matériellement :

```text
+------------------------------------------------------------------------------+
| [SCN-XI-ARCH] LECTURE DETERMINISTE FEA VOIE 1 & CONFIDENTIALITE VOIE 2 (v3.3)|
+------------------------------------------------------------------------------+
| NOEUD  : XiTrack1KigumiSupportAndBarnRaisingNode & XiTrack2SovereignInfill   |
| MONTAGE: KigumiSupportAndBarnRaisingMontageV50 / SuburbanFenceUnification... |
| PROJET : BLDG-XI-ZETA-PAVILLON-RUELLE-ROSEMONT-2026-07 (Kigumi + Chanvre-Chaux)|
+------------------------------------------------------------------------------+
| 1. FACTEUR SECURITE FEA ENTIER: 28 400 bp (2,84 x >= 25 000 bp neige CCQ)    |
| 2. HUMIDITE BOIS & ARBRE-MERE : 1 080 bp (10,8 % <= 1 200 bp) | Empietement:0|
| 3. ASSEMBLAGES KIGUMI REVERS. : 100 % sans clous par chevilles bois [VERIFIE]|
| 4. ISOLATION NOEUD ENGLOBANT  : Acoustique: 5 800 cB (>=5 500) | Valeur R: OK|
| 5. VERROU PRIVATIF VOIE 2 R0  : track2InteriorInfillTelemetryEnabled = FALSE |
| 6. ENVELOPPE LOGISTIQUE       : storageVolumeCm3 = 38 500 000 cm3 (38,5 m3)  |
|                                 transportMassMg  = 26 400 000 000 mg (26,4 t)|
+------------------------------------------------------------------------------+
| [ COSIGNER AVEC CLES MATERIELLES : INGENIEUR OIQ/OAQ + ASSEMBLEE QUARTIER ]  |
+------------------------------------------------------------------------------+
```

---

## 4. Console Hors Ligne Structure Kigumi & Rénovation Kintsugi `v3.5` (`/l6/xi/kigumi-kintsugi-console`)

Conçue pour les chantiers de levage poussiéreux et les trousses portatives de rénovation locative, `/l6/xi/kigumi-kintsugi-console` s'affiche en E-Ink/HTML5 sans dépendance externe sur Le Grand Livre Thermodynamique local (`L4`). Elle isole strictement les portes structurelles collectives Voie 1 (auditables publiquement) des rénovations locatives *Kintsugi* Voie 2 (verrouillées en `R0_INTERIOR_DARK`).

```text
+------------------------------------------------------------------------------+
| /l6/xi/kigumi-kintsugi-console             [E-INK HORS LIGNE | SI ENTIER]    |
+------------------------------------------------------------------------------+
| VOIE 1 : PORTIQUE SUPPORT & LEVAGE (GRAND LIVRE STRUCTUREL PUBLIC)           |
|  Portique : xi-kigumi-support-block-c-017   Lot Bois  : eta-kiln-epinette-89 |
|  FEA Sec. : 28402 bp  (>= 25000 bp OK)      Humidite  : 1050 bp (<= 1200 OK) |
|  Clous    : 0 metal   (100% Kigumi)         Arb.Mere  : 0 empietement        |
|  Cloison  : 560 cB acoust. | 1800 mK delta  Sceau OIQ : epsilon-oiq-oaq-041  |
|  Vent     : 18 km/h   (<= 35 km/h PALAN OK) Antichute : [VERIFIE - KAPPA]    |
|  Classe   : Track1KigumiFeaAndEnvelopeLedgerV50                              |
+------------------------------------------------------------------------------+
| VOIE 2 : RENOVATION KINTSUGI & SOUVERAINETE R0 (R0_INTERIOR_DARK)            |
|  Trousse  : kintsugi-portable-thermal-kit-309                                |
|  Telemetr.: track2InteriorInfillTelemetryEnabled = FALSE  [VERROU RIGIDE]    |
|  ViePrivee: r0ResidenceLocationAndIdentityStripped = TRUE [ZERO PLAN]        |
|  Locataire: renterSafeNonDestructiveRetrofitVerified = TRUE (0 percage)      |
|  Bouclier : landlordRenovictionShieldActive = TRUE (TAL / C.c.Q. / Epsilon)  |
|  GainTher.: 3125 bp perte reduite (>= 2500 bp OK : 4800 W -> 3300 W)         |
|  SteadyLgt: pwmLightingFlickerHz = 0 Hz | sensoryDecompressionMaxCb = 285 cB |
|  Classe   : Track2InfillPrivacyAndKintsugiRetrofitLedgerV50                  |
+------------------------------------------------------------------------------+
| [1] Emettre Track1KigumiFeaAndBarnRaisingAuditIntent[2] Verrou Vent/Palan    |
| [3] Emettre Track2DarkInfillAndKintsugiRetrofitIntent[4] Exporter Dossier OIQ|
+------------------------------------------------------------------------------+
```

### 4.1 Invariants Rigides d'Interface
- **Bouclier de Plan sans Télémétrie :** La console n'affiche, ne téléverse ni ne met en cache aucun plan de pièces intérieures, coordonnée de mobilier ou métrique d'occupation des unités Voie 2 ; aucun commutateur de télémétrie intérieure n'existe dans le DOM et toute tentative en Couche 4 est rejetée par `SCHEMA_VIOLATION_MORALISTIC_OVERREACH`.
- **Verrouillage Palan & CNC en Un Geste :** Toute humidité `> 1200 bp`, rafale `> 35 km/h` ou harnais antichute `Kappa` non vérifié désactive automatiquement les commandes de levage et d'usinage CNC `Alpha`, avec lien direct vers le guide opératoire (`BUILD-01` / `BUILD-02`).
- **Accessibilité Neurodivergente et Aînée (*Steady Light* & *Phi*) :** Le mode E-Ink monochrome à fort contraste garantit `0 Hz` de scintillement d'écran et de grandes zones tactiles utilisables avec des gants de travail.


---

## 5. `v3.6` Console d'équilibre spatial ***Atrium*** (`/l6/xi/atrium`)

***Atrium*** (`LENS-XI-ATRIUM`) tourne strictement hors ligne sur l'ardoise de conception (sans jamais téléverser les plans réels — `track2InteriorInfillTelemetryEnabled == false`) pour aider les voisins à composer des grappes équilibrées de `4–6` `R0` + foyer `R1` :

```text
+------------------------------------------------------------------------------+
|  /l6/xi/atrium  [PLANIFICATEUR ATRIUM R1/R0]   [INTÉRIEUR VOIE 2 : SOMBRE]   |
+------------------------------------------------------------------------------+
|  [Balcon 3m2]   [Balcon 3m2]         [Balcon 4m2]         [Balcon 3m2]       |
|  +-----------+  +-----------+        +-----------+        +-----------+      |
|  | Suite R0-1|  | Suite R0-2|        | Suite R0-3|        | Suite R0-4|      |
|  | 1-2 Adult |  | 1 Adulte  |        | 2A + Bébé |        | 1 Adulte  |      |
|  |  (14 m2)  |  |  (14 m2)  |        |  (18 m2)  |        |  (14 m2)  |      |
|  +===porte===+  +===porte===+        +===porte===+        +===porte===+      |
|   [Tampon acoustique placards/couloir >= 480 cB STC — Zéro pièce traversée]  |
|  +------------------+---------------------------------+------------------+   |
|  | Salle de bain #1 |        ATRIUM COMMUN R1         | Salle de bain #2 |   |
|  | Douche + Toilette|  Salon principal + Salle à      | Douche + Toilette|   |
|  | (Mur humide)     |  manger + Cuisine (48 m2)       | (Plain-pied)     |   |
|  +------------------+--------[ Entrée R1 ]------------+------------------+   |
|  ÉQUILIBRE : 5 R0 (4-6 OK) | 6 Adultes / 2 SDB = 3/SDB (OK)                  |
|  EXTÉRIEUR : 100 % Balcons R0 >= 2m2 | ZETA v3.6 Accès R0/R1 & Désordre OK   |
+------------------------------------------------------------------------------+
```
