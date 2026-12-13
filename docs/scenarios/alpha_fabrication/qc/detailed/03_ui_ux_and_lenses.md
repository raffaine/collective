# Module 03 : Spécifications UI/UX Couche 6 — *La Lentille de l'Atelier* et modalités sans écran (`SCN-ALPHA-FAB`)

* **Scénario :** Scénario Alpha — Fabrication conviviale, plans paramétriques, réparation de cycle complet et Bibliothèque d'outils (`SCN-ALPHA-FAB`)
* **Index :** [detailed/README.md](./README.md) · [README principal (`fr-ca`)](../README.md)
* **Spécification anglaise (`en-us`) :** [../../detailed/03_ui_ux_and_lenses.md](../../detailed/03_ui_ux_and_lenses.md)
* **Édition Brésil & Lusophonie (`pt-br`) :** [../../bra/detailed/03_ui_ux_and_lenses.md](../../bra/detailed/03_ui_ux_and_lenses.md)

---

## 1. Philosophie de conception de *La Lentille de l'Atelier* (`CCI-1`, `CCI-3`, `Loi 101`, WCAG AAA)

Dans la constellation de Couche 6, ***La Lentille de l'Atelier*** (`alpha_fabrication`) est conçue en français québécois (`Loi 101`, WCAG AAA) pour le travail mécanique durable, la CFAO paramétrique, la garde d'outils et les diagnostics de réparation. Contrairement au *Garde-Manger* (`gamma_kitchen`) qui suit la dégradation biochimique d'Arrhenius, *La Lentille de l'Atelier* affiche :
* **Cycles d'usure mécanique discrets et heures de broche :** Émoussement des fraises (`um`), secondes d'utilisation et intervalles de calibration.
* **Santé harmonique continue Stade III (**Libération Zero-Stat**) :** Spectres FFT en temps réel (`ug_rms`) issus d'accéléromètres MEMS afin de remplacer un roulement en 5 minutes avant toute panne.
* **Localisation SI à la bordure sans virgule flottante :** Un menuisier ou machiniste saisit `"2×4"`, `"3/4 de pouce"`, `"contreplaqué 4×8"`, `"calibre #16"` ou `"14 AWG"` ; le **Foncteur de localisation SI à la bordure** normalise immédiatement en entiers 64 bits (`um`, `mW`, `cB`) avant la relecture de Stade 4.
* **Ergonomie résistante à la graisse, au bran de scie et aux gants de soudure :** Ardoises e-ink étanches, pédales doubles au pied, lecteurs NFC et voix locale hors-ligne (`Whisper.cpp` + `Piper TTS`).

---

## 2. Maquettes d'atelier

### 2.1 Tableau de bord en double domaine (`<alpha-workshop-shell>`)

```text
+----------------------------------------------------------------------------------------------------+
| LA LENTILLE DE L'ATELIER v3.3 | Nœud : montreal-psc-01 + crib-01 | Aptitude F_alpha : 9 340 bp     |
| Bail [psc-baie-04] : 71,2 / 85,0 dBA (7 120 cB) | 3,10 / 4,50 kW (48V CC) | Poussière : 18 ug/m3  |
+-------------------------------------------------+--------------------------------------------------+
| DOMAINE A : POSTES DE FABRICATION & RÉTROFIT    | DOMAINE B : BIBLIOTHÈQUE D'OUTILS & RÉPARATION   |
|                                                 |                                                  |
| [1] cell-cnc-gantry-01 (Stade II LinuxCNC)      | • Inventaire prêt : 248 / 260 outils (95 %)      |
|     État : EN MARCHE (Assemblage Kigumi #14)    | • Baux de commodat actifs : 12 (0 retard)        |
|     Harmonique roulement : 820 000 ug_rms [OK]  | • Réserve R0 récupérée : 840,0 kg (1 500 bp R0)  |
|     Prochain remplacement préventif : ~410 h    |                                                  |
|                                                 | [ACCUEIL SANCTUAIRE CHEMIN 4 (R0_GUEST)]         |
| [2] cell-retrofit-bench-01 (Stade III ouvert)   | • Billet #99f2a10c (Zéro ID / 0 BCC / 0 CAD)     |
|     État : DOUBLE CLÉ APPRENTI (T1 + T3)        |   Objet : Fourche avant fauteuil + roulement     |
|     Tâche : Flash trousse RISC-V GRBL #019      |   Stock : Barre 6061-T6 #042 | Délai : 22 min    |
|     Crédit d'accueil : +350 bp R_i à la réussite|   [USINER FOURCHE]     [MARQUER RÉPARÉ]          |
|                                                 |                                                  |
| [3] cell-lathe-02 (Stade III natif ouvert)      | [CRÉNEAUX CRÉATIFS R0 HORS POINTE]               |
|     État : CRÉNEAU R0 LIBRE (20 h - 22 h)       | • 20 h-22 h : RÉSERVÉ (Preuve BBS+ Tier 2)       |
|     Vie privée : ZERO_ARTIFACT_TELEMETRY_R0     |   Caméras/micros : CIRCUIT OUVERT | RAM effacée  |
+-------------------------------------------------+--------------------------------------------------+
| LOCALISATEUR SI : Entrée [ 3/4 de pouce ] ===> SI canonique : [ 19 050 um ] | Tolérance : [-15 um] |
+----------------------------------------------------------------------------------------------------+
```

### 2.2 Inspecteur de Diff sémantique sur dérive de substrat (`<alpha-substrate-drift-modal>`)

```text
+----------------------------------------------------------------------------------------------------+
| [!] ARRÊT DUR NIVEAU 3 DÉCOMPILÉ -> DIFF SÉMANTIQUE COUCHE 6                                       |
| Poste : cell-cnc-gantry-01 | Plan : urn:cid:bafkreikigumibeamjointv50                              |
+----------------------------------------------------------------------------------------------------+
| CAUSE PHYSIQUE DÉTECTÉE EN COUCHE 2 (Arrêt matériel en 3,2 ms) :                                   |
| Le lot de bois local `ERABLE_A_SUCRE_RECUPERE` (740 kg/m3) a généré une vibration harmonique       |
| de 2 650 000 ug_rms (plafond : 1 800 000 ug_rms) à la profondeur de passe de 6 000 um.             |
|                                                                                                    |
| DIFF PARAMÉTRIQUE PROPOSÉ (Validé sur 10 000 ticks dans Oasis Couche 1b) :                         |
|   - alpha:roughingPassDepthUm : 6 000 um (6,0 mm)  ===>  3 500 um (3,5 mm)                         |
|   - alpha:spindleFeedRateUmS  : 45 000 um/s        ===>  28 000 um/s                               |
|   - Harmonique prédite : 1 120 000 ug_rms [SÛR] | Durée additionnelle : +185 s                     |
|                                                                                                    |
| [RATIFIER VARIANTE QUÉBÉCOISE (V_i = 1 + R_i)]     [ANNULER & CHANGER DE LOT DE BOIS]              |
+----------------------------------------------------------------------------------------------------+
```

### 2.3 Compositeur BPMN récursif et inspecteur stockage/transport (`<alpha-recursive-composite-composer>`)

```text
+----------------------------------------------------------------------------------------------------+
| COMPOSITEUR PLAN-COMME-FLUX | Objet : Renfort portique triporteur (bafkreicargotrikegantrybrace)  |
| Artéfacts visuels : [Vue éclatée 3D glTF] [CAO STEP] [Plan coupe bois SVG] [Fiche e-ink 1 bit]     |
+----------------------------------------------------------------------------------------------------+
| GRAPHE BPMN MULTIMODAL RÉCURSIF (3 branches parallèles -> Porte d'assemblage et métrologie) :       |
|                                                                                                    |
|  +--[Branche 1 : ADDITIVE_3D_POLYMER] (cell-3dprint-voron-01)                                      |
|  |   • Intrant : Bobine `drybox-09` (1,75 mm PETG-CF) | État : RAW_FEEDSTOCK                       |
|  |   • Consommé : 340,0 g (112,50 m) | Reste : 660,0 g | Carrousel sec : 2 400 cm3 (<= 15 % HR)    |
|  |   • Sortie intermédiaire : `developed-petgcf-pivot-housing-01` (Vol : 720 cm3 | Masse : 340,0 g)|
|  |                                                                                                 |
|  +--[Branche 2 : TIMBER_JOINERY_WOOD] (cell-cnc-gantry-01)                                         |
|  |   • Intrant : `precut-maple-blank-40x60x850-014` | État : DEVELOPED_INTERMEDIATE                |
|  |   • [COURT-CIRCUIT BPMN] : Carrelet déjà blanchi en rack ! Sciage/rabotage sautés.              |
|  |   • Consommé : 1 680,0 g (2 040 cm3) | Chute 140 mm ré-inventoriée : 280,0 g (336 cm3)          |
|  |                                                                                                 |
|  +--[Branche 3 : CNC_METALWORKING] (cell-lathe-mill-02)                                            |
|      • Intrant : Barre `6061-T6` 38 100 um + 4 boulons M8 | État : RAW_FEEDSTOCK                   |
|      • Consommé : 520,0 g (450 cm3 en bac Euro) | Douille tournée + gousset acier                  |
|                                                                                                    |
|  ===> [CONVERGENCE : ASSEMBLAGE MULTI-MATÉRIAUX & CONTRÔLE MÉTROLOGIQUE]                           |
|       • Objet fini : 750 x 120 x 40 mm | Volume en réserve : 3 600 cm3                             |
|       • Vérification rayonnage : 4 890 cm3 occupés / 142 000 cm3 libres [OK]                       |
|       • Masse brute transport : 2,150 kg (2 150 000 mg) -> Scénario Bêta : CARGO_BIKE_EURO_TOTE_45KG|
+----------------------------------------------------------------------------------------------------+
```

---

## 3. Catalogue des WebComponents (*La Lentille de l'Atelier*)

| Balise WebComponent | Intention liée | Propriétés clés et invariants |
| :--- | :--- | :--- |
| **`<alpha-workshop-genesis-wizard>`** | `NodeGenesisIntent` | Guide Voie A (`LOCAL_MESH_SEED`) ou Voie B (`LEGACY_BEACON_BOOTSTRAP`), lie `EnvelopingBoundaryLeaseV50`, imprime les étiquettes NFC/QR et bloque `1 500 bp` pour `R0_GUEST`. |
| **`<alpha-edge-si-localizer>`** | Foncteur SI à la bordure | Convertit `"2×4"` (`38 000 × 89 000 um`), `"3/4 de pouce"` (`19 050 um`), `"contreplaqué 4×8"` (`1 220 000 × 2 440 000 um`), `"calibre #16"` et `"14 AWG"` en entiers 64 bits sans flottants. |
| **`<alpha-parametric-bom-inspector>`** | `ArtifactFabricationIntent` | Visualise le `DAG BOM` récursif (stock récupéré local, ateliers voisins `Scénario Êta`, achats feuilles `ProcurementIntent` tracés sur $D_t$). |
| **`<alpha-recursive-composite-composer>`** | `ArtifactFabricationIntent` & `MaterialStockLotV50` | Exécute les plans comme flux BPMN 2.0 avec vues `glTF` et découpes `SVG`, court-circuite sur `DEVELOPED_INTERMEDIATE`, vérifie `storageVolumeCm3` et `transportMassMg` pour le `Scénario Bêta`. |
| **`<alpha-retrofit-harmonic-monitor>`** | `NodeEvolutionIntent` & Stade III | Affiche la FFT MEMS (`ug_rms`) et signale tout franchissement de `1 500 000 ug_rms` pour planifier un changement de roulement de 5 minutes. |
| **`<alpha-tool-custody-crib>`** | `ToolCustodyLeaseIntent` & `LifecycleRepairIntent` | Emprunt en un toucher sous commodat gratuit `C.c.Q.` + bouton unique **« Réparation d'urgence sans dossier (`R0_GUEST`) »**. |
| **`<alpha-r0-privacy-shutter>`** | `PersonalSlotIntent` | Confirme que caméras/micros sont physiquement coupés et que les tampons G-code sont mis à zéro en fin de séance. |

---

## 4. Modalités sans écran et conformes `CNESST / CSA Z460`

1. **Afficheurs e-ink bistables de `106 mm` (`4,2 po`) :** Consommation nulle en veille ; affichent le palier `Scénario Kappa` (`T0`..`T3`), l'état harmonique, le mode actif et le code QR/NFC de déverrouillage.
2. **Boîtier d'interverrouillage NFC double clé et cadenassage `LOTO` (`CNESST / RSST / CSA Z460`) :** En mode `T1`, exige les deux badges tapés en `< 3 000 ms` avant fermeture du contacteur ; compatible avec le cadenassage individuel physique par cadenas de sécurité.
3. **Pédale double détente et bouton champignon d'arrêt d'urgence (`< 5 ms`) :** Lecture audio de la relecture au premier cran, validation au second ; coupure matérielle en série `< 5 ms`.
4. **Assistant vocal local hors-ligne (`Whisper.cpp` + `Piper TTS` en français québécois) :** Fonctionne uniquement sur `VLAN 20/30` (coupé physiquement en séance $R_0$) : convertit sur commande vocale les boulons ou madriers impériaux en micromètres et indique le casier de stock récupéré.

---

## 5. Compagnon hors-ligne d'auteur 3D : *Collective Alpha Studio* (Extension Blender v4.2+)

Extension GPLv3 disponible dans [**`tools/blender_alpha_studio/`**](../../../../../tools/blender_alpha_studio/README.md) ([`BUILD_INSTRUCTIONS.md`](../../../../../tools/blender_alpha_studio/BUILD_INSTRUCTIONS.md)) permettant la modélisation paramétrique en entiers SI, la superposition de gabarits de caisses `Scénario Bêta`, la compilation visuelle d'arbres `AlphaWorkflowNodeTree` vers BPMN 2.0 XML (`col:zeroFloatVerified="true"`), la vérification `SHACL` sans flottant et l'exportation `SVG` avec ré-inventoriage des chutes.


---

## 6. Console hors ligne d'atelier et d'outillothèque `v3.5` (`/l6/alpha/workshop-crib-console`)

Montée près du casier de chutes et du comptoir de prêt d'outils, `/l6/alpha/workshop-crib-console` fonctionne comme **terminal mural E-Ink / HTML5 statique étanche aux poussières** sur LAN local, reliant les nomenclatures paramétriques de *Collective Alpha Studio*, l'état prédictif des roulements, l'air HEPA et le prêt d'outils à `0 BCC` sans compte infonuagique.

### 6.1 Commandes d'atelier et ergonomie anti-gaspillage

* **Station priorité chutes :** Avant d'entamer un panneau ou une barre neuve, la console vérifie la liste de découpe et met en évidence les chutes compatibles déjà indexées (`offcutSalvagePriorityEnabled == true`).
* **Prêt NFC d'outillothèque (`0 BCC`) :** Les voisins badgent leur jeton NFC pour emprunter perceuses, clés dynamométriques ou multimètres sans frais de location ni pénalité de retard (`toolLibraryRentalFeeBcc == 0`).
* **Barre de sécurité et enveloppe acoustique :** Affiche PM2.5 (`<= 50 ug/m^3`), RMS roulement (`<= 1 800 000 ug_rms`), puissance de baie (`<= 4 500 000 mW`), plafond acoustique (`<= 850 cB` jour / `<= 380 cB` nuit) et toute pause sieste Priorité `950` de `Delta`.

### 6.2 Maquette de la console d'atelier et d'outillothèque

```text
+------------------------------------------------------------------------------+
|  /l6/alpha/workshop-crib-console   [LAN HORS LIGNE] [AIR HEPA: 28 ug/m^3 OK] |
+--------------------------------------+---------------------------------------+
|  1. SECURITE ET VEILLE PREDICTIVE    |  2. CASIER DE CHUTES ET MODALITE 6    |
|  RMS Broche  : 1 150 000 ug_rms OK   |  Rendement   : 9 000 bp (>=8500) OK   |
|  Puissance   : 3 200 000 mW     OK   |  Chutes 1er  : ACTIVE                 |
|  Acoustique  : 780 cB (Jour<=850)OK  |  File Kintsugi: 4 actifs (0 BCC)      |
|  Sieste Delta: DEGAGE                |  Four / Biofibres: ACTIF              |
|  [VERIFIER CHUTES]  [ARRET URGENCE]  |  [Indexer chute] [Reparation R0_GUEST]|
+--------------------------------------+---------------------------------------+
|  3. OUTILLOTHEQUE ET RESERVE R0      |  4. FILE DE VETO ETHIQUE 72 HEURES    |
|  Location / Retard: 0 BCC (BLOQUE)   |  Fenetre veto: >= 259 200 s (72 h)    |
|  Reserve R0       : 1 875 bp    OK   |  Armes / Obsolescence  : INTERDITES   |
|  Vigueur du noeud : 8 650 bp    OK   |  Schemas ouverts (L29) : OBLIGATOIRE  |
|  [PRET NFC OUTIL] [RESERVER R0]      |  [Examiner BOM] [Lever un veto]       |
+--------------------------------------+---------------------------------------+
```

---

## 7. Console hors ligne `v3.6` ***Établi-Circuit*** (`/l6/alpha/circuitbench`)

Montée sur un établi mis à la terre (ESD) à côté de la fraiseuse CNC d'isolation à sec, de la plaque chauffante de dessoudage `Mu`, du banc LCR/courbes `Iota` et de la hotte HEPA/charbon, **`/l6/alpha/circuitbench`** (`LENS-ALPHA-CIRCUITBENCH`) guide les gardiens et apprentis dans la validation KiCad/Gerber (`>= 200 um`), le tri des pièces récupérées, le suivi de la brasure sans plomb `Thêta`, le vernis `IP65` et le criblage `Rhô`, 100 % hors ligne.

### 7.1 Contrôles d'établi et ergonomie antifragile

* **Vérificateur KiCad/Gerber de réparabilité (`>= 200 um`) :** Rejette tout tracé inférieur à `200 um`, toute carte noyée en résine ou toute puce critique non montée sur support avant de libérer le G-code vers la fraiseuse.
* **Verrouillage des fumées HEPA/charbon et rejet zéro :** Affiche le `PM2.5` entier de l'établi (`<= 15 ug/m^3`), verrouille `heavyMetalEffluentUg == 0` et isole les bacs de dessoudage pré-RoHS au plomb des lots `Thêta` `SAC305`/`SnCu` (`<= 1 000 ppm` Pb).
* **Catalogue de cartes de la Pile et frontière honnête du silicium :** Schémas ouverts vérifiés pour `Zéro` (cartes porteuses `<= 12 W`, clés RFID invitées `Zêta v3.6`), `Bêta` (MPPT/BMS/moteurs), `Zêta v3.6` (commandes de gâche Couche 2), `Rhô` (diodes optiques `VLAN 40`) et capteurs `Chi`/`Iota` — étiquetant explicitement le silicium sous `28 nm` comme Commun Planétaire Niveau 2 (`RT-ECON-04`) avec supports de rechange sur `>= 20` ans.

### 7.2 Schéma de la console ***Établi-Circuit***

```text
+------------------------------------------------------------------------------+
|  /l6/alpha/circuitbench     [ESD SUR · HORS LIGNE]   [FUMEE PM2.5: 12 ug/m3] |
+--------------------------------------+---------------------------------------+
|  1. FRAISE CNC SECHE & REPARABILITE  |  2. RECUPERATION MU & VALIDATION IOTA |
|  Mode       : FRAISAGE CNC A SEC     |  Lot Teste   : 40 pieces -> 32 OK     |
|  Effluent   : 0 ug (VERROUILLE)      |  Rendement   : 8 000 bp (>=7000) OK   |
|  Piste Min  : 250 um (>=200 um)  OK  |  Brasure Th. : SAC305 (500 ppm Pb) OK |
|  Resine/DRM : INTERDIT (Loi 29)  OK  |  Pre-RoHS    : HOTTE ISOLEE SEULEMENT |
|  [VALIDER GERBER] [FRAISER PCB SEC]  |  [TEST LCR/COURBE] [CLASSER PIECE]    |
+--------------------------------------+---------------------------------------+
|  3. PORTEUSES A SUPPORT & IP65       |  4. CRIBLAGE RHO & FRONTIERE SILICIUM |
|  Duree Vie  : >= 25 ans (>=20)   OK  |  Audit RF/Puissance/Optique   : OK    |
|  MCU Support: OBLIGATOIRE        OK  |  Implant Non Autorise         : 0     |
|  Vernis IP65: BIOME-07/08/12 PRET    |  Open-PDK (>=130nm): POLE R5 BIOME-04 |
|  Cibles: Zero | Beta | Zeta | Rho    |  Sous-28nm EUV: COMMUN PLANETAIRE N2  |
|  [VERNIR IP65] [FLASHER BOOT OUVERT] |  [CHAMBRE RF RHO] [SIGNER GRAND LIVRE]|
+--------------------------------------+---------------------------------------+
```

---

## 8. Console hors ligne `v3.6` ***Powerbench*** (`/l6/alpha/powerbench`) — Bobinage, transformateurs secs et coupure

Montée sur une baie isolée à tapis diélectrique près du tour à bobiner, de l'étuve de vernis faible COV, de la plieuse de barres `Thêta`, du râtelier d'isolateurs en porcelaine Modalité 6 et de la cage d'essai `Iota` (mégohmmètre/hi-pot), **`/l6/alpha/powerbench`** (`LENS-ALPHA-POWERBENCH`) orchestre l'électromécanique lourde et le rebobinage de la flotte électrique `Bêta` 100 % hors ligne sous cadenassage en binôme.

### 8.1 Contrôles de baie puissance et ergonomie choc-zéro

* **Cadenassage NFC en binôme haute tension (`> 48 V CC` / `> 30 V CA`) :** Verrouille physiquement le transformateur d'essai (`<= 4 500 000 mW`) et la cage hi-pot jusqu'à ce que `>= 2` gardiens habilités présentent leur carte et posent leurs cadenas physiques (*CNESST*/*RSST*).
* **Compteur de spires et transformateur sec :** Suit la part de cuivre recyclé `Mu`/`Thêta` (`>= 7 000 bp`), impose les règles sec sans huile / non noyé et surveille le `PM2.5/COV` de l'étuve (`<= 15 ug/m^3`).
* **Mégohmmètre `Iota`, chronomètre Levier-Rouge et banc EV `Bêta` :** Mesure la résistance d'isolement (`>= 100 MOhm`), la continuité, l'ouverture mécanique Levier-Rouge (`<= 4 ms`, zéro logiciel) et l'équilibre des phases moteur `Bêta` avant toute mise en service.

### 8.2 Schéma de la console ***Powerbench***

```text
+------------------------------------------------------------------------------+
|  /l6/alpha/powerbench  [CADENASSAGE: 2 GARDIENS OK]  [ETUVE: 12 ug/m3]       |
+--------------------------------------+---------------------------------------+
|  1. BOBINAGE & MOTEURS EV BETA       |  2. TRANSFOS SECS & CERAMIQUE MOD-6   |
|  Cible      : MOTEUR TRACTION BETA   |  Huile Dielect. : INTERDITE (SEC SEUL)|
|  Cu Recycle : 8 400 bp (>=7000)  OK  |  Bobine Noyee   : INTERDITE (DEMONT.) |
|  Vernis     : FAIBLE-COV CLASSE-F/H  |  Isolateurs     : PORCELAINE MOD-6 OK |
|  Puissance  : 3 100 000 mW (<=4.5)OK |  Faisceaux Xi/Z : CONDUIT SERTI/BOUL. |
|  [COMPTER SPIRES] [CUIRE VERNIS]     |  [TIRER PORCELAINE] [VERIFIER TAGS]   |
+--------------------------------------+---------------------------------------+
|  3. BARRES, CONTACTEURS & LEVIER     |  4. MEGOHMMETRE IOTA & FRONTIERE N2   |
|  Jeu Barres : Cu THETA + C65500      |  Megohmmetre IR: 250 MOhm (>=100) OK  |
|  Levier Rge : 4 ms (<5 ms)       OK  |  Hi-Pot/Terre  : CONFORME (0 FUITE)OK |
|  Declench.  : 100% MECANIQUE     OK  |  Cadenassage HT: k=2 CADENAS OK       |
|  Cibles: Beta EV | Upsilon | Xi      |  >1kV / NdFeB  : DOMAINE REGIONAL N2  |
|  [TESTER <5ms] [SERRER BARRES]       |  [LANCER MEGGER] [SIGNER GRAND LIVRE] |
+--------------------------------------+---------------------------------------+
```

---

## 9. Console hors ligne `v3.6` ***Cellbench*** (`/l6/alpha/cellbench`) — Tri de cellules, blocs boulonnés et confinement thermique

Montée près de la table ignifuge sable/céramique, des baies de cyclage 4 fils `Iota`, de la hotte HEPA/charbon pour électrolytes et du gabarit de barres boulonnées `Thêta`, **`/l6/alpha/cellbench`** (`LENS-ALPHA-CELLBENCH`) complète la triade électrique (`Établi-Circuit` + `Powerbench` + `Cellbench`) 100 % hors ligne.

### 9.1 Contrôles de baie cellules et ergonomie coupe-feu

* **Tri et appariement de séries `Iota` :** Calcule le SoH entier (`bp`) et l'écart d'impédance en série (`<= 500 bp`), orientant automatiquement `>= 8 000 bp` vers `Bêta` EV, `6 500–7 999 bp` vers `Upsilon` stationnaire et `< 6 500 bp` vers la récupération de masse noire `Mu`.
* **Porte chimie et confinement résidentiel :** Verrouille `LiFePO4` / `Na-ion` par défaut (résilience hivernale `-25 °C` au Québec `BIOME-10`/`11`) et bloque tout module NMC/NCA récupéré d'une affectation résidentielle `R0`/`R1` (`nmcInsideResidentialR0R1Banned == true`).
* **Contrôle de couplage de la triade :** Vérifie les écrans céramiques Modalité 6, les barres boulonnées `Thêta` (zéro colle, **Loi 29**), le BMS ouvert ***Établi-Circuit*** (`<= 328 150 mK`) et le contacteur mécanique `< 5 ms` ***Powerbench***.

### 9.2 Schéma de la console ***Cellbench***

```text
+------------------------------------------------------------------------------+
|  /l6/alpha/cellbench   [CAISSON FEU · HORS LIGNE]   [HOTTE PM2.5: 12 ug/m3]  |
+--------------------------------------+---------------------------------------+
|  1. TRI IOTA 4 FILS & SOH            |  2. BLOC BOULONNE & CERAMIQUE MOD-6   |
|  Chimie     : LiFePO4 / Na-ion   OK  |  Colle/Resine : INTERDITE (Loi 29)    |
|  SoH Lot    : 7 600 bp (UPSILON) OK  |  Barres       : COMPRESSION Cu THETA  |
|  Ecart IR   : 350 bp (<=500 bp)  OK  |  Ecran Therm. : CERAMIQUE/MICA MOD-6  |
|  NMC R0/R1  : INTERDIT (CAISSON) OK  |  Coupure      : 328 150 mK (55,0C) OK |
|  [DECHARGE SURE] [APPARIER SERIE]    |  [SERRER BARRE] [LIER BMS OUVERT]     |
+--------------------------------------+---------------------------------------+
|  3. LIEN TRIADE & NON-CHIMIQUE       |  4. ZERO ENFOUISSEMENT MU & NIVEAU 2  |
|  BMS Ouvert : ETABLI-CIRCUIT     OK  |  Enfouissement: 0 ug (VERROUILLE) OK  |
|  Contacteur : POWERBENCH <5ms    OK  |  Voie <6500bp : MASSE NOIRE MU        |
|  Non-Chim.  : GRAVITE + THERM.   OK  |  Cell. Vierges: DOMAINE REGIONAL N2   |
|  Cibles: Beta EV | Upsilon | B10/11  |  Na-ion Hiver : -25C BIOME-10/11 OK   |
|  [TESTER <5ms] [METTRE EN SERVICE]   |  [JOURNAL MU] [SIGNER GRAND LIVRE]    |
+--------------------------------------+---------------------------------------+
```
