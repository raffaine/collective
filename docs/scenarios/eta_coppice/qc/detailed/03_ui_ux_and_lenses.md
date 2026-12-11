# Module 03 : Lentilles d'application de Couche 6 — Carnets SIG hors ligne, ardoises d'apothicairerie à double essai et tableaux `0 mW` de séchoirs solaires (`SCN-ETA-COPPICE`)

* **Scénario :** Scénario Êta — Agroforesterie boréale et laurentienne, taillis rotatif, érablières nourricières et apothicairerie forestière (`SCN-ETA-COPPICE`)
* **Index parent :** [qc/detailed/README.md](./README.md) · [README principal (fr-CA)](../README.md)
* **Miroir anglais :** [../../detailed/03_ui_ux_and_lenses.md](../../detailed/03_ui_ux_and_lenses.md)

---

## 1. Philosophie UI/UX de technologie calme phénologique (`94 % DORMANT`)

Les interfaces du Scénario Êta épousent le rythme des arbres, du mycélium et des saisons québécoises plutôt que celui des horloges industrielles :
1. **94 % de machines à états silencieuses (`DORMANT`, « L'asymptote $\TeX$ ») :** Puisque les cépées de taillis repoussent sur `5` à `25 ans` et que les piles de bois sèchent sur `6` à `18 mois`, `94 %` des `340+` flux du Scénario Êta demeurent parfaitement muets. Le carnet d'un forestier ne s'éveille que lorsque les sondes racinaires franchissent la dormance hivernale de sève ($\le 278\,150\,\mathrm{mK}$ / `5,0 °C`) ou lorsque les hygromètres au cœur des piles atteignent l'équilibre cible ($\le 1\,200\,\mathrm{bp}$ / $\le 800\,\mathrm{bp}$).
2. **E-Ink lisible au soleil / sur neige hors ligne et médaillons inox 316L :** Au fond des boisés des Laurentides ou de l'Estrie, la couverture cellulaire est absente et inutile. Les gardiens utilisent des carnets SIG E-Ink hors ligne conformes WCAG v2.2 AAA et *Loi 101* qui se synchronisent par LoRa (`Scénario Bêta`) ou Wi-Fi de grange au retour, et clouent des médaillons physiques en acier inoxydable 316L sur souches et billes.
3. **Relecture déterministe toxicologique 2-sur-2 :** Aucun lot de champignons sauvages ou cultivés ni extrait botanique ne peut imprimer d'étiquette avant que deux herboristes ou chimistes indépendants certifiés `Scénario Kappa` `T3` ne cosignent la **Relecture déterministe** confirmant `amatoxinConcentrationNg == 0` et `heavyMetalMaxPpb < 100`.

---

## 2. Les quatre lentilles d'application de Couche 6 (`SCN-ETA-COPPICE`)

### 2.1 Lentille 1 : Carnet de terrain SIG agroforestier hors ligne et lignée souche-à-*Kigumi* (`EtaSyntropicCoppiceAndKilnNode` — `CoppiceToKigumiAndTonewoodMontageV50`)
```text
+------------------------------------------------------------------------------+
| [SCENARIO ETA] CARNET SIG AGROFORESTIER HORS LIGNE & LIGNEE SOUCHE-A-KIGUMI  |
| Parcelle : B4 (Erabliere nourriciere 7 strates / Merisier / Cedre / Saule)   |
| Moteur phenologique : 322 DORMANT / 18 ACTIFS (94,7 % Equilibre silencieux)  |
+------------------------------------------------------------------------------+
| [ RELECTURE DETERMINISTE : HeavyTimberAndCoppiceIntent — Parcelle B4 ]       |
|  * Polygones sanctuaires Arbres-Meres : 0 chevauchement (VETO SANCTUAIRE OK)  |
|  * Moyenne 7 jours sol racinaire : 276 150 mK (3,0 C <= 5,0 C max)      [OK] |
|  * Croissance nette surface terriere : +2 450 bp (+24,5 % >= +20,0 %)   [OK] |
|  * Enveloppe sonore nidification aviaire : 620 cBC (<= 650 cBC plafond) [OK] |
+------------------------------------------------------------------------------+
| [ MONTAGE ACTIF : CoppiceToKigumiAndTonewoodMontageV50 ]                     |
|  * Amendement sol : Eaux marais 72 h Zeta + lot biocharbon-struvite Mu       |
|  * Pile sechoir solaire #07 (Charpente Kigumi CSA O86 pour Scenario Xi) :    |
|    -> Humidite coeur : 1 150 bp (11,5 % <= 12,0 % cible) | Sechage 11 mois   |
|    -> Enveloppe lot : storageVolumeCm3: 4 200 000 cm3 | Masse : 2 940 kg     |
|  * Pile sechoir solaire #09 (Erable onde & epinette lutherie Scenario Lambda):|
|    -> Humidite coeur : 780 bp (7,8 % <= 8,0 % cible) | Medaillon #ETA-14-089 |
+------------------------------------------------------------------------------+
|  [ COSIGNER COUPE HIVERNALE SUR NEIGE ]   [ DEPECHER TREUIL ELECTRIQUE BETA ]|
+------------------------------------------------------------------------------+
```

### 2.2 Lentille 2 : Ardoise d'apothicairerie forestière à double essai 2-sur-2 et jauge de cueillette éthique 1-sur-4 (`EtaForestApothecaryAndMycologyNode` — `ForestApothecaryAndTanninMontageV50`)
Installée à l'établi humide de l'Apothicairerie forestière sur `VLAN 20` :

```text
+------------------------------------------------------------------------------+
| [NOEUD APOTHICAIRERIE ETA] ARDOISE DOUBLE ESSAI 2-SUR-2 & CUEILLETTE 1-SUR-4 |
| Montage : ForestApothecaryAndTanninMontageV50 | Frais essai Voie 4 : 0 BCC   |
+------------------------------------------------------------------------------+
| 1. JAUGES DE CUEILLETTE SAUVAGE ETHIQUE 1-SUR-4 (max <= 2 500 bp)            |
|  * Station A2 (Amelanches / The du Labrador): 1 800 bp / 2 500 bp [OUVERTE]  |
|    -> Paniers recoltes : 45 000 cm3 / 18 500 000 mg (82 % laisses a la faune)|
|  * Station C1 (Chanterelles / Chaga): 2 500 bp / 2 500 bp [REPOS_FAUNE]      |
|  * Station S0 (Colonie ail des bois) : 0 bp / 0 bp [SANCTUAIRE INTERDIT]     |
+------------------------------------------------------------------------------+
| 2. RELECTURE DETERMINISTE : ATTESTATION DE LOT APOTHICAIRE 2-SUR-2           |
|  * Lot #AP-2026-88 : Hydne herisson sur bille bouleau & tisane galactogene   |
|  * Essai ELISA/HPLC Amatoxine : 0 ng (DOIT valoir 0 ng)           [CONFORME] |
|  * Metaux lourds (Pb, Cd, As, Hg ICP/XRF) : 14 ppb (< 100 ppb max)[CONFORME] |
|  * Enveloppe lot : storageVolumeCm3: 28 000 cm3 | Masse : 16 400 000 mg      |
|  * Routage en aval du montage :                                              |
|    -> Delta & Gamma : Tisanes d'allaitement cocon postnatal 90 jours (RQAP)  |
|    -> Chi : Teintures phytotherapeutiques normalisees (Sante Canada PSN)     |
|    -> Nu  : Lot de tanin vegetal d'ecorce de pruche (zero chrome)            |
|  * Cosignataires double essai (dualAssaySignatoriesCount == 2) :             |
|    -> Herboriste 1 (Kappa T3) : Gardienne Camille G. [SIGNE NFC]             |
|    -> Chimiste 2   (Kappa T3) : Gardien Eloi T.      [SIGNE NFC]             |
+------------------------------------------------------------------------------+
|  [ IMPRIMER ETIQUETTES LOT 2-SUR-2 ]  [ ESSAI GRATUIT VOIE 4 CHAMPIGNONS ]   |
+------------------------------------------------------------------------------+
```

### 2.3 Lentille 3 : Tableau d'humidité E-Ink bistable `0 mW` du séchoir solaire (`EtaSyntropicCoppiceAndKilnNode`)
Plaque E-Ink passive mise à jour par NFC accrochée à chaque pile de bois dans le hangar du séchoir solaire à thermopompe grand froid `R290` :
* Affiche l'essence québécoise (épinette, pin blanc, cèdre blanc, mélèze, érable à sucre ou merisier), l'hiver d'abattage, le polygone de cépée d'origine, le seuil cible (`1 200 bp` pour charpente *Kigumi* `CSA O86` du `Scénario Xi` vs `800 bp` pour bois de lutherie du `Scénario Lambda`), l'humidité courante au cœur et les dimensions `MaterialStockLotV50` (`storageVolumeCm3`, `transportMassMg`).

### 2.4 Lentille 4 : Cycle de vie du nœud sylvicole, aptitude $\mathcal{F}_{\mathrm{node}}$ et allègement fiscal (`MRNF / MAPAQ` & RLRQ, c. C-61.01)
Affiche :
* **Score d'aptitude sur 5 piliers ($\mathcal{F}_{\mathrm{node}} \in [0, 10\,000\,\mathrm{bp}]$) :** Décomposition en direct entre $S_{\mathrm{regen}}$ (croissance basale nette $\ge +2\,000\,\mathrm{bp}$ et biodiversité à 7 strates), $S_{\mathrm{sanctuary}}$ (intégrité `100 %` des Arbres-Mères et plafond 1-sur-4 $\le 2\,500\,\mathrm{bp}$), $S_{\mathrm{kiln\_apoth}}$ (précision des séchoirs et fidélité 2-sur-2), $S_{\mathrm{somatic}}$ (sécurité `CNESST` / rotation ergonomique) et $S_{\mathrm{sovereignty}}$ ($10\,000 - D_t$).
* **Suivi des rétrofits Stade II et exemption fiscale :** Suit l'avancement des contrôleurs RISC-V de séchoirs et scieries électriques sans balais (`ProofOfStewardshipRetrofitRecordV50`) ainsi que le remboursement de `85 %` à `100 %` des taxes foncières via statut de **producteur forestier reconnu (`MRNF / MAPAQ`)**, **servitude de conservation (`art. 1177 C.c.Q.`)** et **Réserve naturelle reconnue (RLRQ, c. C-61.01)**.

---

## 3. Foncteur déterministe de localisation SI de bordure (`SCN-ETA-COPPICE`)

| Grandeur écologique / physique | Champ entier SI canonique L4 et unité | Affichage de bordure (Métrique / `fr-CA`) | Référence vernaculaire d'atelier (`fr-CA`) | Invariant constitutionnel / Limite |
| :--- | :--- | :--- | :--- | :--- |
| **Température racinaire de dormance** | `soilDormancyTempMaxMk` (`mK`) | `3,0 °C` (`276 150 mK`) | `37,4 °F` (`276 150 mK`) | $\le 278\,150\,\mathrm{mK}$ (`5,0 °C`) |
| **Croissance nette de surface terrière** | `basalAreaNetGrowthMinBp` (`bp`) | `+24,50 %` (`2 450 bp`) | `+24,50 %` (`2 450 bp`) | $\ge +2\,000\,\mathrm{bp}$ (`+20,0 %/an`) |
| **Plafond de cueillette 1-sur-4** | `wildForagingQuotaMaxBp` (`bp`) | `18,00 %` (`1 800 bp`) | `18,00 %` (`1 800 bp`) | $\le 2\,500\,\mathrm{bp}$ (`25,0 %` max) |
| **Humidité cible du séchoir solaire** | `kilnTargetMoistureMaxBp` (`bp`) | `11,50 %` (`1 150 bp`) | `11,50 %` (`1 150 bp`) | $\le 1\,200\,\mathrm{bp}$ charpente / $\le 800\,\mathrm{bp}$ lutherie |
| **Concentration d'amatoxines** | `amatoxinConcentrationNg` (`ng`) | `0 ng` | `0 ng` | Doit égaler `0 ng` (essai 2-sur-2) |
| **Plafond de métaux lourds** | `heavyMetalMaxPpb` (`ppb`) | `14 ppb` (`< 100 ppb`) | `14 ppb` (`< 100 ppb`) | `< 100 ppb` (essai 2-sur-2) |
| **Volume de la pile de bois** | `storageVolumeCm3` ($\mathrm{cm}^3$) | `4,20 m³` (`4 200 000 cm³`) | `1 780 pmp` (pieds-mesure de planche) | Lié à `MaterialStockLotV50` |
| **Masse de transport du bois** | `transportMassMg` (`mg`) | `2 940,0 kg` (`2 940 000 000 mg`) | `6 481,6 lb` | Vérifié contre remorque `Bêta` |


---

## 4. Ardoise de l'Approfondissement `v3.5` : *Console de Terrain Eau Calme & Taillis* (`/l6/eta/stillwater-console`)

Accessible hors ligne sur tablettes E-Ink basse consommation en forêt, au séchoir solaire et sur les berges, **`/l6/eta/stillwater-console`** relie `CoppiceRotationalYieldAndKilnCureLedgerV50` et `StillwaterWatershedHealingAndSoilSpongeLedgerV50` en une console phénologique et hydrologique apaisée :

```text
+------------------------------------------------------------------------------+
| [SCN-ETA] CONSOLE EAU CALME & TAILLIS (/l6/eta/stillwater-console)           |
+------------------------------------------------------------------------------+
| TAILLIS : CoppiceRotationalYieldAndKilnCureLedgerV50 | Parcelle : B4 (An 10) |
| BASSIN  : StillwaterWatershedHealingAndSoilSpongeLedgerV50 | Dormant : 94 %  |
+------------------------------------------------------------------------------+
| 1. SANCTUAIRE ARBRES-MERES & SECHOIR SOLAIRE DE TAILLIS                      |
|    Chevauchement Arbres-Meres    : 0 (VETO INVIOLABLE ACTIF)                 |
|    Sonde Dormance Racinaire      : 276 400 mK (<= 278 150 mK DORMANT VERT)   |
|    Croissance Surface Terriere   : +2 450 bp (>= +2 000 bp) | Lot : 35 m3    |
|    Sechoir Solaire (Chaleur Theta): 1 140 bp Charpente / 780 bp Lutherie [OK]|
| 2. HYDROLOGIE SOL-EPONGE EAU CALME & BIODIVERSITE                            |
|    Infiltration Pluies: 8 100 bp (>= 7 500 bp) | Recharge Aquifere : POSITIVE|
|    Debit Ecologique   : 8 600 bp (>= 8 000 bp) | Rafraichissement : -3 400 mK|
|    Ruisseaux Mis au Jour         : ACTIF | Benthos / Amphibiens : EN HAUSSE  |
| 3. CUEILLETTE ETHIQUE 1-SUR-4 & APOTHICAIRERIE 2-SUR-2                       |
|    Quota Cueillette Sauvage  : 1 850 bp (<= 2 500 bp Plafond) [OUVERT]       |
|    Double Essai (2/2)        : Amatoxine 0 ng | Metaux 38 ppb (< 100 ppb)    |
|    Braconnage / Exotiques    : INTERDIT | Privatisation Eau : INTERDITE      |
+------------------------------------------------------------------------------+
| [ AUTORISER COUPE HIVER ] [ LIBERER SECHOIR ] [ SIGNER 2/2 APOTHICAIRERIE ]  |
+------------------------------------------------------------------------------+
```
