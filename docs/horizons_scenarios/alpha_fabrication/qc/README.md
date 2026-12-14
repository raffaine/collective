# Macro-Scénario Alpha : Fabrication conviviale, guildes paramétriques ouvertes et trousses mère-machine (`SCN-ALPHA-FAB`)

* **Identifiant canonique du scénario :** `SCN-ALPHA-FAB` (Correspondance 1 pour 1 avec [docs/scenarios/alpha_fabrication/qc/README.md](../../../scenarios/alpha_fabrication/qc/README.md))
* **Vague horizontale :** `Vague B` (Métabolisme physique : Alimentation, Fabrication et Corridors)
* **Couverture Horizons :** **Horizons : Villes** (`R3`–`R4`) · **Horizons : Terre** (`R5`–`R6`)
* **Ancrage de bassin versant de référence :** `Bassin du Saint-Laurent / Tiohtià:ke (Archipel d'Hochelaga, Vallée du Richelieu et Laurentides)` (`~12 000 km2`, `7` localités `BIOME-01`..`06`, cœur `NBIOME-06` + sources minérales/hydro `NBIOME-10` des Laurentides et Appalaches + zones solaires `NBIOME-03`/`05` -> estuaire `NBIOME-12` ; identifiant machine `rio_claro_nbiome_06`)
* **Biomes naturels planétaires principaux :** `NBIOME-03`, `04`, `05`, `06`, `07`, `10` (coupant l'extraction vierge de `>= 7 500 bp` pour préserver intactes les réserves de carbone et de minéraux `NBIOME-01`/`07`/`09`/`10`)
* **Charte du Conseil :** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Manifeste stochastique :** [stochastic_manifest.json](../stochastic_manifest.json)
* **Contrepartie locale Oasis (`fr-ca`) :** [docs/scenarios/alpha_fabrication/qc/README.md](../../../scenarios/alpha_fabrication/qc/README.md) · **Version EN :** [../README.md](../README.md)
* **Journal des décisions architecturales :** [CHANGELOG.md](../CHANGELOG.md)
* **Bible de régionalisation Québec (`fr-ca`) :** [REGIONALIZATION_BIBLE.md](../../../../locales/fr-ca/REGIONALIZATION_BIBLE.md)

---

## 1. Vision verticale d'échelle : Oasis (`R0`–`R2`) -> Bassin du Saint-Laurent (`R3`–`R4`) -> Terre planétaire (`R5`–`R6`)

Le Scénario Alpha met fin à l'obsolescence verrouillée par brevets et à la thésaurisation d'outils de garage inutilisés `> 9 500 bp` en convertissant les plans ouverts en **abondance matérielle réparable et non extractive** dans les ruelles vertes, les bassins versants et les continents :

* **Fondation Oasis (`R0`–`R2`) :** Couple le **Domaine A (`AlphaFabShopNode`)** et le **Domaine B (`AlphaToolLibraryNode`)** sur **cinq modalités d'atelier** (menuiserie *Kigumi* en `EPS`/cèdre blanc/merisier *CSA O86*, usinage CNC métaux, formage polymère/élastomère, électronique/mécatronique RISC-V, textiles/biocomposites lin et chanvre du Québec) via flux BPMN exécutables (`VisualArtifactBundleV50`, `Collective Alpha Studio`) ; modélise la maturité matière (`RAW_FEEDSTOCK` vs `DEVELOPED_INTERMEDIATE` court-circuitant la découpe et ré-indexant les chutes avec `storageVolumeCm3` et `transportMassMg`, tout en traduisant les gabarits locaux comme `2x4` = `38 000 um x 89 000 um` ou `3/4 de pouce` = `19 050 um`) ; impose la **Relecture déterministe `C_prod`** avant signature ; évalue la **Cascade matérielle BPMN L4 à 3 niveaux** ; fait évoluer l'équipement de `Stade I` (outils à interfaces auxiliaires récupérés) -> `Stade II` (`ProofOfStewardshipRetrofitRecordV50` rétrofits ouverts RISC-V GRBL/LinuxCNC) -> `Stade III` Natif ouvert (`machines de 20 ans`, filières `M6`/`M8`, **Libération zéro-stat**) ; garantit `PersonalSlotIntent` (`0` télémétrie `R0`) et les galeries de réparation sans rendez-vous **`P4` `AnonymousRepairSanctuaryTicketV50` (`>= 1 500 bp` de stock récupéré réparant fauteuils roulants et poêles en `30 min`)** ; et livre **six plans phares inter-scénarios** (Lit *Kigumi*, Matelas `384` ressorts sans colle `glueMassMg == 0`, Jardinière roulante à mèche `18 000 mL`, Collecteur hydronique `>= 8 500 bp` `TMV <= 321 150 mK`, `Egg-Mobile` `3` stades et Trousse boulangerie/pâtes/moulin à pierre `6` modules).
* **Horizons : Villes (`Bassin du Saint-Laurent / Tiohtià:ke`, `R3`–`R4`) :** Implante **`k >= 3` pôles distribués d'atelier et bibliothèque d'outils `BIOME-04`** (Canal de Lachine / Pointe-Saint-Charles, Montréal-Est, Montérégie/Estrie) dans des localités distinctes sur éperons ferroviaires `<= 250 bp` (`PV` en toiture `380 V`–`480 V` + hydroélectricité hors pointe) derrière des **noues de phytoextraction saule-peuplier et mycorémédiation `>= 100 m`** (`<= 850 cB` à l'intérieur atténués à `<= 450 cB` en bordure résidentielle, `0 mg/L` de rejet PFAS/solvant), plafonne les coupes nettes annuelles de taillis `7`–`25 ans` à `<= 7 000 bp` (`>= 8 000 bp` `Mother-Tree Veto` intouché) et transforme chaque façade sur rue en **galerie de réparation `P4`** (`<= 200 m` des foyers) et casiers de libre-service `PersonalSlotIntent`.
* **Horizons : Terre (`R5`–`R6` Continental et Planétaire, `300 ans`, `3` à `8` Générations) :** Des macro-guildes pérennes `R5` de fabrication (`deepTimeStewardshipHorizonYears >= 100`, `r5R6ZeroTerritorialCoercionVerified == true`) ratifient des normes ouvertes sans redevance sur `20 ans` (`Treaty_CID`) compensées entre `k >= 3` continents via `BCC` pair-à-pair et `lambda_ERC`, maintiennent `>= 9 500 bp` de fermeture en alliages secondaires sous le strict **plafond de `<= 2 kg/personne/an` (`12 820`–`19 540 t/an` par `10 000 000` habitants) de précurseurs enrichis à la mine**, diffusent les plans `VisualArtifactBundleV50` sur diodes optiques `R6` et conditionnent `>= 500 bp` de surplus annuel en **Trousses CNC mère-machine `Stade 1A` en conteneurs `6 058 mm`** passant directement des catamarans à voile aux rails portuaires `1 435 mm`.

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Couche 1b-Micro, R0-R2)"]
        O1["5 Modalités, Chutes DEVELOPED_INTERMEDIATE & Relecture C_prod"]
        O2["Stade I->III Zéro-stat, 6 Plans phares & Galeries P4"]
    end
    subgraph Towns["Horizons : Villes — Bassin du Saint-Laurent (R3-R4)"]
        T1["k >= 3 Pôles BIOME-04 (<= 450 cB lisière, >= 100 m Phyto-noues)"]
        T2["Plafond Taillis <= 7 000 bp & Casiers réparation sans solvant"]
    end
    subgraph Earth["Horizons : Terre — 12 Biomes (R5-R6, 300 ans)"]
        E1["Guildes pérennes R5 (>= 9 500 bp alliages, <= 2 kg/pers./an)"]
        E2["Téléphériques gravitaires NBIOME-10 & Meules de granite dense"]
        E3["Trousses mère-machine Stade 1A (6 058 mm) & Diodes optiques R6"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64 o, 0x01)"| T1
    T1 <-->|"Nomenclatures DAG récursives via Bêta 160/110 kj_per_t_km"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64 o, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Compensation BCC & Redondance multi-continentale k >= 3"| E2
    E2 -->|"Éperons portuaires 1 435 mm & Bifurcations propres Psi"| E3
```

---

## 2. Comment la Couche 7 virtuelle échoue à la société, à l'écologie et à la lithosphère à macro-échelle

*(Modélisé exclusivement via des représentants virtuels déterministes dans `col-adversaryd` `VLAN 40` DES sous `H-SBR-7` ; aucun serveur OEM DRM, registre commercial de brevets ni ERP industriel réel n'est connecté.)*

### A. Modes de défaillance du bassin et de la biorégion (`Horizons : Villes`)
* **Défaillance envers la société :** Les verrous logiciels sérialisés, boîtiers collés, électroménagers scellés de `3` à `5 ans` et `> 9 500 bp` d'outillage individuel dormant enferment les ménages montréalais dans l'endettement perpétuel — immobilisant des personnes handicapées dont le fauteuil roulant attend des roulements propriétaires pendant des mois tandis que les vallées rurales subissent des ruptures à fournisseur unique `k = 1`.
* **Défaillance envers l'écologie de soutien et la lithosphère :** Les ateliers fermés jettent acier intact, cuivre et mousses de polyuréthane collées aux sites d'enfouissement (`Mu`), tandis que les usines centralisées surexploitent le bois local (`> 7 000 bp`), déversent huiles de coupe et PFAS vers les aquifères alluviaux et surchargent les artères de distribution.

### B. Modes de défaillance continentaux et planétaires (`Horizons : Terre`)
* **Défaillance envers la société :** Les cartels monocontinentaux de machines-outils et contrôleurs (`k = 1`) utilisent embargos de pièces et mises en demeure de brevets durant les chocs géopolitiques — paralysant boulangeries, pompes d'aqueduc et entretien ferroviaire sur des hémisphères entiers.
* **Défaillance envers l'écologie de soutien et la lithosphère :** L'obsolescence programmée et le transport de minerai brut font exploser l'extraction dans les bassins ultra-fragiles `NBIOME-01` (`8 600 bp`), `NBIOME-04` (`7 800 bp`) et `NBIOME-10` (`8 800 bp`) — halant `> 9 000 bp` de stériles inutiles (`1 900 kj_per_t_km`) tout en rasant les vieilles forêts `NBIOME-07`/`09` (`840 000` et `410 000 mg C/m2/an`).

---

## 3. Fondements biophysiques, géologiques, évolutifs et logistiques

### 3.1. Plafonds de taillis et noues de phytoextraction sans solvant (`Villes`)
* **Récolte durable en taillis (`<= 7 000 bp`) :** Le bois destiné aux lits *Kigumi* (`SimpleKigumiWoodFrameBedBlueprintV50`, `CSA O86`), aux kits de boulangerie `Gamma` `6` modules et aux `Egg-Mobile` est plafonné à **`<= 7 000 bp` du recru annuel net en taillis de `7`–`25 ans`**, préservant intactes les têtes de bassin `>= 8 000 bp` `Mother-Tree Veto`. La ré-indexation automatique des chutes `DEVELOPED_INTERMEDIATE` (`storageVolumeCm3`, `transportMassMg`) et `1 500 bp` de réserve récupérée `P4` coupent nettement la coupe vierge.
* **Noues de phytoextraction et zéro solvant (`>= 100 m`) :** Chaque baie `BIOME-04` s'implante derrière **`>= 100 m` de noues de saules, peupliers et mycorémédiation** filtrant poussières métalliques et condensats — imposant `0 mg/L` de rejet toxique, solvant ou PFAS vers terrasses fluviales ou karsts, tandis que bois et aciers reçoivent exclusivement huiles végétales et cire d'abeille (`0 ng/m3` COV intérieur).

### 3.2. Pôles polycentriques `k >= 3` `BIOME-04` et galeries civiques `P4` (`Villes`)
* **Maillage d'ateliers (`k >= 3` dans `7` localités) :** L'aménagement pré-vol distribue au moins `k >= 3` pôles multimodaux `BIOME-04` dans des localités distinctes du bassin sur embranchements ferroviaires électrifiés `<= 250 bp`, alimentés par PV `380 V`–`480 V` et captage hydronique de chaleur fatale `>= 8 500 bp` (`ScaledHydronicHeatCaptureManifoldBlueprintV50`, `TMV <= 321 150 mK`).
* **Atténuation acoustique et galeries de réparation accessibles :** Les baies CNC et menuiserie (`<= 850 cB` dedans derrière verrouillages `LOTO` `< 10 ms` conformes `CNESST / CSA Z460`) isolent les vibrations sur plots élastomères derrière `>= 100 m` de tampons végétaux maintenant la lisière résidentielle sous **`<= 450 cB`** (`<= 380 cB` nuit). La façade sur rue offre une galerie **`P4` `AnonymousRepairSanctuaryTicketV50`** sans appareil réparant poêles, fauteuils roulants et pièces `M6`/`M8` en `30 min`, à côté de casiers `PersonalSlotIntent` hors pointe (`0` télémétrie `R0`).

### 3.3. Boucle des alliages secondaires, plafonds d'enrichissement et lithologie des meules (`Terre`)
* **Fermeture secondaire `>= 9 500 bp` et plafond `<= 2 kg/personne/an` :** `Horizons : Terre` ferme **`>= 9 500 bp` des métaux structuraux et aciers de roulement** entre `k >= 3` fonderies solaires régionales `Thêta`/`Mu` — ne laissant que `200`–`500 bp` d'usure thermodynamique irréductible. Cet appoint respecte l'enrichissement obligatoire à la bouche de mine : polysilicium solaire `NBIOME-04` (`>= 9 999 bp`, `20`–`40 t/an`), cathodes de cuivre hydroélectriques `NBIOME-10` (`>= 9 900 bp`, `4 000`–`6 000 t/an`), `Li2CO3` en boucle fermée (`>= 9 950 bp`, `800`–`1 500 t/an`) et concentré P (`8 000`–`12 000 t/an`) — plafonnant le transport continental primaire à **`12 820`–`19 540 t/an` par `10 000 000` d'habitants (`<= 2 kg/personne/an`)**.
* **Récupération gravitaire en descente et lithologie meulière :** Les téléphériques `NBIOME-10` (`> 250 bp`) régénèrent **`5 000`–`6 500 bp` d'énergie gravitaire** à la descente. Pour les moulins froids `Gamma` Anneau 3 (`<= 313 150 mK`), la lithologie restreint strictement les meules au granite fin et dense du Bouclier (`>= 2 650 kg/m3`), au silex meulier ou au corindon `Al2O3` fritté sans mica friable ni métaux lourds.

### 3.4. Longévité artisanale historique, compensation `k >= 3` et trousses `Stade 1A` (`Terre`)
* **Préservation des biomatériaux et chute de `-7 500 bp` du minerai vierge :** À l'image de la charpenterie japonaise *Kigumi* et des guildes ferrières maintenant des moulins sur `100`–`300 ans` par démontage propre, la standardisation de machines ouvertes `20 ans` (`Stade III`, filières `M6`/`M8`), matelas à `384` ressorts sans colle (`glueMassMg == 0`) et compensation régionale `k >= 3` réduit tonnes-km industrielles et minerai vierge de **`>= 7 500 bp`**, laissant intacts les massifs anciens `NBIOME-07` (`840 000 mg C/m2/an`) et `NBIOME-09` (`410 000 mg C/m2/an`).
* **Trousses CNC mère-machine `Stade 1A` (`6 058 mm`) :** Chaque année, `>= 500 bp` de surplus `Oméga` remplit des **conteneurs ISO `6 058 mm`** imbriqués avec trousses CNC mère-machine `DEVELOPED_INTERMEDIATE`, kits de boulangerie/moulin `6` modules (`18 500 000 mg`, `52 000 cm3`) et pièces d'assistance `P4` sans vide mort, transférés des catamarans à voile (`35 kj_per_t_km` aux.) aux rails portuaires `1 435 mm` (`160 kj_per_t_km`).

---

## 4. Jouabilité événementielle, Trois Domaines, Vignettes vivantes (`T1`–`T5`) et Test de la table de cuisine

* **Calibrage des Trois Domaines (*Le Sanctuaire / Le Socle / L'Âme*) :**
  * **Le Sanctuaire :** Heures d'atelier libres hors pointe `PersonalSlotIntent` sans surveillance (`0` télémétrie `R0`), galeries `P4` `AnonymousRepairSanctuaryTicketV50` (`>= 1 500 bp` stock récupéré réparant fauteuils roulants et appareils sans pièce d'identité ni frais `BCC`) et douches hydroniques tempérées (`TMV <= 321 150 mK`).
  * **Le Socle :** `5` modalités d'atelier, bibliothèques de chutes `RAW_FEEDSTOCK`/`DEVELOPED_INTERMEDIATE`, Relecture `C_prod` obligatoire, pôles `k >= 3` `BIOME-04` derrière phyto-noues `>= 100 m` (`<= 450 cB` lisière), Libération zéro-stat `Stade I -> II -> III`, `6` plans phares, alliages secondaires `>= 9 500 bp` et trousses mère-machine `Stade 1A`.
  * **L'Âme :** Arracher la dignité du métier à l'obsolescence programmée — apprentis `Kappa` maîtrisant rétrofits RISC-V ouverts à côté de la charpenterie traditionnelle (`Xi`/`Êta`), faisant des galeries de réparation des places civiques fières.
* **Schéma topologique minimal à cinq repères (`Modal 3`, zéro SIG) :** Affiche `(a)` le nombre de localités dotées d'ateliers `BIOME-04` (marge `k >= 3`), `(b)` le ratio `Stade II`/`III` face à la dépendance fragile `Stade I` (`D_t`), `(c)` l'état des râteliers `DEVELOPED_INTERMEDIATE` et réserves `P4` (`>= 1 500 bp`), `(d)` la latence des liens ferroviaires/fluviaux `Bêta` (`<= 250 bp`) et `(e)` l'ancrage de l'Avatar et le coût `d`.

### 4.1. Arc de construction en trois temps sur plusieurs années (`2`–`5 ans`, Ateliers `BIOME-04` et Guildes `Stade III`)
| Temps de chronique | Fenêtre typique | Friction humaine / Couche 7 virtuelle et résolution | Effet sur la vignette et la chronologie |
| :--- | :---: | :--- | :--- |
| **Temps 1 — Verrouillage DRM Couche 7 virtuel** | `1`–`6 mois` | `col-adversaryd` `VLAN 40` simule une mise à jour OEM bloquant broches CNC `Stade I` et onduleurs de pompes ; `V_i(t)` ratifie une baie `BIOME-04` sous **Droit à la réparation (*L.Q. 2023, c. 21*)** et Relecture `C_prod`. | Démarre le premier contrôleur RISC-V `GRBL` `Stade II` (`T1` -> `T2`). |
| **Temps 2 — Bruit, poussière et galeries `P4`** | `1`–`2 ans` | Les riverains contestent le bruit d'usinage (`<= 450 cB` lisière) et les poussières de bois ; les gardiennes plantent des noues de saules-peupliers `>= 100 m`, posent des plots élastomères et ouvrent des galeries `P4` (`<= 30 min`). | Bascule la vignette vers les ateliers bordés de haies vertes `T2`–`T3`. |
| **Temps 3 — Redondance `k >= 3` et Zéro-stat prédictif** | `2`–`5 ans` | Trois pôles partagent les râteliers `DEVELOPED_INTERMEDIATE` et capteurs de roulements `Stade III` — devançant les pannes des années avant la hausse des priors. | Accélère sereinement la chronologie vers l'autonomie artisanale `T4`–`T5`. |

### 4.2. Progression des vignettes vivantes à cinq paliers (`T1`–`T5`)
| Palier | Évolution visuelle de la scène (*Montréal Grise L7* -> *Collectif florissant*) |
| :--- | :--- |
| **`T1` (`D_t > 8 000`, `F_eco < 3 000`)** | Cours à ferraille cadenassées sous la rouille, électroménagers scellés jetés au bord des ruisseaux boueux, écrans d'erreur propriétaires clignotant sur tracteurs morts et allées vides. |
| **`T2` (`D_t 6 001`–`8 000`)** | Fissure du lit de semence : baies `BIOME-04` du Canal de Lachine tournant sur rétrofits RISC-V (`Stade II`), chutes d'érable et cèdre classées (`DEVELOPED_INTERMEDIATE`) et bancs peints à la main des galeries `P4` pour fauteuils roulants. |
| **`T3` (`D_t 3 501`–`6 000`)** | Colonne hybride : ateliers `<= 450 cB` isolés derrière `>= 100 m` de saules-peupliers, chargeant des kits inox `6` modules sur des triporteurs électriques silencieux (`<= 45 000 000 mg`). |
| **`T4` (`D_t 501`–`3 500`)** | Fabrication cohérente : portiques CNC ouverts alimentés au solaire de pointe `380 V`–`480 V`, voisins dézippant des matelas `384` ressorts en laine de Charlevoix pour entretien printanier et navires déchargeant des conteneurs `6 058 mm` `Stade 1A`. |
| **`T5` (`D_t <= 500`, `F_eco >= 8 200`)** | Collectif florissant : halles de menuiserie *Kigumi* baignées de soleil sous les érables où les jeunes calibrent des filières `M6`/`M8` tandis que des **Ancres commémoratives (jauges de filetage `M6`/`M8` en laiton et clés en fonte)** brillent dans les salles `Terre`. |

### 4.3. Test obligatoire de la table de cuisine (*La Cuisinière*)
| Critère | Réponse concrète du citoyen ordinaire (*Norme de la Cuisinière* — `SCN-ALPHA-FAB`) |
| :--- | :--- |
| **1. Preuve sensorielle (`10 ans` `Villes` / `100 ans` `Terre`)** | On cuit le pain sur plaques d'acier `6 000 um` et on extrude des pâtes au bronze avec le kit `6` modules, on lave la vaisselle à l'eau chaude hydronique récupérée à `>= 8 500 bp` et plafonnée sans brûlure à `<= 321 150 mK`, et on dort sur des matelas sans colle à `384` ressorts posés sur lits *Kigumi*. Si un élément de poêle ou un essieu de fauteuil roulant casse, la galerie `P4` le répare en `30 min` avec visserie standard `M6`/`M8` — sans formulaire ni facture (`>= 1 500 bp` stock récupéré). Sur `100 ans`, machines `20 ans` (`Stade III`) et trousses mère-machine `Stade 1A` abolissent les rebuts jetables. |
| **2. Plafond de travail et dignité (`<= 15 h/sem`)** | Relectures `C_prod`, réemploi de chutes `DEVELOPED_INTERMEDIATE` et échanges préventifs de roulements `Stade III` en `5 min` éliminent la corvée et maintiennent le temps d'atelier sous `<= 900 min/sem` (`15 h/sem`). |
| **3. Goût de la panne et tampons de choc** | Quand les fournisseurs externes disparaissent (`TRADE_SHOCK`), `k >= 3` pôles `BIOME-04` locaux usinent meules en granite du Bouclier, paliers et brûleurs le jour même depuis des réserves `>= 9 500 bp` d'alliages recyclés — aucun four froid ni fauteuil bloqué. |
| **4. Joie quotidienne** | Remplacer un ressort fatigué d'un matelas à fermeture éclair en `10 min`, cueillir du thym dans la jardinière roulante en chêne de `18 000 mL` ou tourner un jouet de bois en privé un dimanche après-midi sous `PersonalSlotIntent` sans surveillance. |

---

## 5. Lentilles applicatives Couche 6 guidées par le scénario (`0..N`) et gardes SHACL pré-vol

*(Toutes les lentilles du Scénario Alpha s'exécutent localement ou via `col-commonsd` + `col-gatewayd`, imposant `HTTP 405` sur écritures directes `L1`–`L5`/`L7`, Relecture déterministe `C_prod` et isolement zéro-télémétrie de `PersonalSlotIntent`.)*

| Échelle | Lentille de domaine / Route d'ancrage | Gardes SHACL pré-vol et portée de relecture (*Read-Back*) |
| :--- | :--- | :--- |
| **`Villes` (`R3`–`R4`)** | ***L'Atelier* et Studio de coût paramétrique (`C_prod`)** (`Collective Alpha Studio`, `workshop:steward`) | Suit l'usure discrète (`cumulativeUseMs`), indexe `RAW_FEEDSTOCK` vs chutes `DEVELOPED_INTERMEDIATE` (`storageVolumeCm3`, `transportMassMg`, gabarits québécois en `um`), impose Relecture `C_prod` et scelle `0` télémétrie sur `PersonalSlotIntent`. |
| **`Villes` (`R3`–`R4`)** | **Rétrofit, Cascade L4 `3` niveaux et Ardoise sanctuaire `P4`** (`tool:unlock`) | Journalise rétrofits RISC-V `Stade I -> II` (`ProofOfStewardshipRetrofitRecordV50`), applique verrouillages matériels `< 10 ms` `LOTO` / `600 kPa` / `TMV <= 321 150 mK` et émet `AnonymousRepairSanctuaryTicketV50` `P4` sans ID. |
| **`Villes` (`R3`–`R4`)** | **Lentille Implantation `k >= 3` et Microclimat d'exergie** (`/api/l6/v1/horizons/corridor`) | Rejette avant vote tout pôle manquant la dispersion `k >= 3`, les phyto-noues `>= 100 m` (`0 mg/L` effluent), les plafonds `<= 450 cB` en lisière, `<= 7 000 bp` de coupe ou `<= 250 bp` de pente ferroviaire. |
| **`Terre` (`R5`–`R6`)** | **Lentille Compensation matérielle continentale `k >= 3` et Paquets `R6`** (`/api/l6/v1/horizons/{diplomacy,planetary}`) | Compense par `BCC`/`lambda_ERC` l'approvisionnement multicontinental, planifie conteneurs `6 058 mm` `Stade 1A` (`>= 500 bp`) et émet plans `VisualArtifactBundleV50` sur diodes optiques `R6`. |
| **`Terre` (`R5`–`R6`)** | **Lentille Mine urbaine, Plafond précurseurs et Lithologie meulière** (`/api/l6/v1/horizons/planetary`) | Audite `>= 9 500 bp` d'alliages secondaires, plafonne les précurseurs enrichis (`<= 2 kg/pers./an` -> `12 820`–`19 540 t/an`), suit la récupération gravitaire `NBIOME-10` (`5 000`–`6 500 bp`) et valide le granite/corindon `>= 2 650 kg/m3`. |

---

## 6. Gouvernance polycentrique, bornes de non-coercition et Fission gracieuse cérémonielle

* **Mérite artisanal bicaméral et veto éthique des Communs (`V_i(t) = 10 000 bp + R_i(t)`) :** Seuls les gardiens actifs d'atelier (`N_s`) gouvernent calibration et files de machines (`<= 4 000 bp` anti-martyre), tandis que la Chambre des communs (`N_p`, `1 personne = 1 vote`) détient un **Veto éthique de conception** inconditionnel bloquant armes, logiciels espions ou assemblages à obsolescence programmée — doublé du droit absolu de refus de conscience de chaque travailleuse.
* **Zéro enclosure par brevets et guildes sans coercition (`r5R6ZeroTerritorialCoercionVerified == true`) :** Les macro-guildes pérennes `R5` maintiennent les normes métriques `20 ans` (`Treaty_CID`) à rente de propriété intellectuelle nulle ; aucune guilde ne peut empêcher une biorégion de bifurquer un plan ouvert (stabilité `@context` `Stade 6`) ni retenir des roulements bruts lors d'un désaccord politique.
* **Fission gracieuse cérémonielle (`Scénario Psi`) :** En cas de scission irréconciliable, le `Scénario Psi` partitionne proprement dépôts CAO, filières métriques et tables de calibration `SBOM` — préservant des deux côtés les galeries `P4` et le transit libre de pièces de rechange.

---

## 7. Gouverner la portée Couche 7 virtuelle (`VLAN 40`, `H-SBR-7`)

| Mode de portée | Bassin et municipal (*Villes*) | Continental et intergouvernemental (*Terre*) | Garde-fous constitutionnels (*Zéro donnée L7 en direct*) |
| :--- | :--- | :--- | :--- |
| **1. Engagement transitoire / diplomatique** | Achats groupés de composants irréductibles (roulements `608ZZ`, vis à billes, CI nus suivis en `D_t`) ; travaux externes plafonnés sous **coopérative de solidarité ou de travail (*RLRQ, c. C-67.2*)** strictement au-dessus de `F_eco + B_baseline`, s'éteignant automatiquement à `Phi_t = 0`. | Dédouanement portuaire virtuel pour conteneurs `6 058 mm` mère-machine `Stade 1A` et cathodes d'alliage enrichies dans `col-adversaryd` `VLAN 40` (`H-SBR-7`). | Manifestes d'achat nettoyés (`0` arbre interne de plans, `did:peer` ni activité `PersonalSlotIntent` franchissant `l6_l7.sock`, *Loi 25*). |
| **2. Bouclier purement défensif** | **Prêt à usage gratuit (*art. 2313–2326 C.c.Q.*), Association (*art. 2186 C.c.Q.*), Droit à la réparation du Québec (*L.Q. 2023, c. 21* / *L.P.C.*), `FUS` (*art. 1270 C.c.Q.*) et `CNESST` (`RSST` / `CSA Z460` / `CSA Z432`) :** Protège bibliothèques d'outils et Cafés de réparation contre menaces de propriété intellectuelle et zonage commercial. | Défense d'antériorité ouverte (`OPIC`, `CERN-OHL-S v2`) et protection contre la saisie sur l'outillage CNC partagé `k >= 3` en tension commerciale. | Isolement zéro-télémétrie `PersonalSlotIntent` ; mise à zéro KMS `< 100 ms` laissant les outils physiques sûrs et intacts. |

---

## 8. Cycle de vie autopoïétique, Biomes naturels (`NBIOME-01`..`12`), Succession et Réconciliation de double parcours

* **Genèse en double domaine (`AlphaFabShopNode` + `AlphaToolLibraryNode`), Évolution et Déclassement en `6` portes :** Démarre sur outils à cales `Stade I` et casiers RFID/QR avec réserve `P4` Jour 0 (`>= 1 500 bp`), évolue via rétrofits RISC-V `Stade II` (`ProofOfStewardshipRetrofitRecordV50`) vers la Libération zéro-stat `Stade III` (canaris de durabilité `Oasis` de `10 000` ticks) et exécute le **Déclassement en `6` portes** : terminer ou transférer les réparations ouvertes et baux `ToolCustodyLeaseV50` (`0` rebut électronique), transférer CNC et râteliers `DEVELOPED_INTERMEDIATE` vers des ateliers `FUS` pairs, archiver preuves MTBF/calibration et attestations sécurité `BBS+` `Kappa`, solder `BCC` à `0`, hors-tension des contacteurs HT et remise des locaux propres (`0 mg/L` résidu au sol), et effacement KMS en `< 100 ms` — tandis que `PlanetaryLighthouseBroadcastIntent` émet les plans `VisualArtifactBundleV50` sur diodes optiques unidirectionnelles `R6` (`lighthouseOutboundOpticalDiodeWriteProtected == true`).
* **Couplage aux Biomes naturels :** Plafonne la coupe structurale du Saint-Laurent à `<= 7 000 bp` du recru de taillis `7`–`25 ans`, protège le polysilicium solaire `NBIOME-04` (`>= 9 999 bp`), le cuivre hydro et téléphériques `NBIOME-10` (`5 000`–`6 500 bp`), préserve les vieilles forêts `NBIOME-07`/`09` (`840 000` et `410 000 mg C/m2/an`) et coupe l'extraction vierge de `>= 7 500 bp`.
* **Succession de l'Avatar (`avatar_lineage_engine.hpp`) :**
  * *Haute culture (`>= 7 000 bp`) :* Pousse `alpha_fabrication_bp`, élève `skill_aptitude_bp` et forme des successeurs `METABOLIC_ENGINEER` et **`TRAIT_OPEN_SPEC_ARTISAN`** (`active_reputation_bp <= 1 500 bp` après `Wisdom_Anchor` du `Scénario Phi`).
  * *Faible culture / Risque mono-pôle (`< 4 000 bp`) :* Les blocages d'approvisionnement font émerger des artisans décentralisateurs prioritaires pour répliquer `k >= 3`.
* **Réconciliation de double parcours (`CrossScaleReconciliationRecord`, `0x01`) :** Épingle `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, k3_producer_redundancy_bp)`. Si le Bassin du Saint-Laurent retarde ses rétrofits `Stade II`/`III`, `Terre` rejoue de façon déterministe depuis `towns_epoch_tick` (`SUSPENDED_LOCAL_FLOOR_GUARD` acheminant l'aide en conteneurs `Stade 1A` via `k >= 3` routes), inscrit une **`Révision de chronique sur papier chiffon Iota`** et fait fleurir les **Ancres commémoratives du Bassin** (jauges de filetage `M6`/`M8` en laiton et clés en fonte) du sépia au laiton poli et à l'acier vif.

---

## 9. Spécification stochastique en cascade (`stochastic_manifest.json`) et Portails (`HG1`–`HG6`)

### A. Pont stochastique `Oasis (0x01) -> Horizons : Villes`
| Phénomène | Mode | Règle déterministe / A priori et signaux de poussée |
| :--- | :--- | :--- |
| **Plancher réparation, Acoustique, Chutes et Télémétrie** | **Déterministe** | `k >= 3` pôles, `PersonalSlotIntent` (`0` télémétrie `R0`), `P4` (`>= 1 500 bp`, `30 min`), `<= 850 cB` atelier / `<= 450 cB` lisière, phyto-noues `>= 100 m` (`0 mg/L`), taillis `<= 7 000 bp`, hydronique `>= 8 500 bp` (`TMV <= 321 150 mK`). |
| **Panne de broche ou outil Stade I (`towns_stage1_spindle_or_tool_failure`)** | **Stochastique** | `base_hazard_rate_bp = 2 400`, `irreducible_floor_bp = 75`, `oasis_weight_bp = 6 500` (`stage3_fleet_ratio_bp`, `ProofOfStewardshipRetrofitRecordV50`), `peer_weight_bp = 3 500`, `max_nudge_delta_bp = 2 100`, `variance = 1 000`. |
| **Goulot mono-pôle (`towns_single_hub_bottleneck_k_lt_3`)** | **Stochastique** | `base_hazard_rate_bp = 2 200`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 5 000`, `peer_weight_bp = 5 000` (`k3_producer_redundancy_bp`), `max_nudge_delta_bp = 2 000`, `variance = 1 100`. |
| **Embargo L7 virtuel roulement/contrôleur (`towns_l7_bearing_or_controller_embargo`)** | **Stochastique** | `base_hazard_rate_bp = 2 000`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 5 500`, `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 1 800`, `variance = 1 000` + `col-adversaryd` DES. |

### B. Pont stochastique `Horizons : Villes (0x01) -> Horizons : Terre`
| Phénomène | Mode | Règle déterministe / A priori et signaux de poussée |
| :--- | :--- | :--- |
| **Alliages secondaires, Précurseurs et Lithologie** | **Déterministe** | Fermeture alliages `>= 9 500 bp`, `<= 2 kg/pers./an` (`12 820`–`19 540 t/an` par `10 000 000`), `>= 9 999 bp` Si, `>= 9 900 bp` Cu, `>= 9 950 bp` `Li2CO3`, récupération téléphériques `5 000`–`6 500 bp`, granite meulier `>= 2 650 kg/m3`, trousses `Stade 1A` `>= 500 bp`. |
| **Choc de cartel matériel continental (`earth_continental_hardware_cartel_shock`)** | **Stochastique** | `base_hazard_rate_bp = 2 700`, `irreducible_floor_bp = 120`, `towns_weight_bp = 5 500` (`k3_producer_redundancy_bp`, `stage3_corridor_ratio_bp`, `D_t`), `peer_weight_bp = 4 500` (`open_blueprint_adoption_bp`), `max_nudge_delta_bp = 2 500`, `variance = 1 300`, défaut `TRADE_SHOCK` (`+1 800 bp`). |
| **Rupture de corridor d'outillage (`earth_tooling_corridor_rupture`)** | **Stochastique** | `base_hazard_rate_bp = 2 400`, `irreducible_floor_bp = 140`, `towns_weight_bp = 5 500`, `peer_weight_bp = 4 500` (`bcc_clearing_velocity_bp`), `max_nudge_delta_bp = 2 200`, `variance = 1 200`. |

### C. Portails de vérification (`HG1`–`HG6`)
* **`HG1` :** Zéro flottant IEEE-754 ; rejeu déterministe `SplitMix64` identique au bit près sur `40 ans` (`Villes`) et `300 ans` (`Terre`), y compris Relectures entières `C_prod`.
* **`HG2` :** Aucune télémétrie d'artisanat ne quitte `R0` sur `PersonalSlotIntent` ni sur billets `P4` (*Loi 25*, `rightToDestroyPersonalDataGuaranteed == true`).
* **`HG3` :** Normes ouvertes `20 ans` sans rente, Veto éthique de conception, `r5R6ZeroTerritorialCoercionVerified == true`, successeurs non héréditaires `<= 1 500 bp`.
* **`HG4` :** Adoption positive `Stade III`, dispersion `k >= 3` et vélocité `bcc_clearing_velocity_bp` réduisent monotoniquement les pannes au-dessus de `irreducible_floor_bp >= 50 bp`.
* **`HG5` :** Phyto-noues `>= 100 m` (`0 mg/L`), taillis `<= 7 000 bp`, alliages `>= 9 500 bp`, précurseurs `<= 2 kg/pers./an`, lithologie meulière granite et **Test de la table de cuisine** vérifiés.
* **`HG6` :** `QUALITY_HARDWARE_ROOT (0x02)` rejeté (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`), actionnement fail-closed `< 60 s`, zéro ingestion L7 en direct (`H-SBR-7`).

---

## 9. Passerelle co-pilier `v3.6` : ***Lithos*** (`LENS-ZERO-LITHOS`, `/l6/zero/lithos`)

Relie les friches industrielles `BIOME-04` à la lentille ***Lithos* du `Scénario Zéro`** ([shacl_zero_lithos_v36.jsonld](../../../../core/6_intent/shacl/shacl_zero_lithos_v36.jsonld)) pour l'encapsulation céramique `OSAT` ouverte `SIL-1`, les mini-salles `ISO-5` SMIF, l'outillage d'écriture directe `405/365 nm` et les interposeurs chiplets sur cartes porteuses `>= 20` ans d'*Établi-Circuit*.
