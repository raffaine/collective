# Macro-scénario Xi : Architecture ouverte, charpente *Kigumi* réversible et communs résilients aux géorisques (`SCN-XI-ARCH`)

* **Identifiant canonique du scénario :** `SCN-XI-ARCH` (Correspondance 1-pour-1 avec [docs/scenarios/xi_architecture/qc/README.md](../../../scenarios/xi_architecture/qc/README.md))
* **Vague horizontale :** `Vague D` (Terre régénératrice, déconstruction, matériaux et architecture)
* **Portée Horizons :** **Horizons : Villes** (`R3`–`R4`) · **Horizons : Terre** (`R5`–`R6`)
* **Ancrage du bassin versant de référence :** *Bassin du Saint-Laurent / Tiohtià:ke / Rosemont, Hochelaga, Verdun & Saint-Henri* (`~12 000 km2`, écartant la maçonnerie rigide des argiles sensibles, silts liquéfiables et failles sismiques tout en rafraîchissant les places `BIOME-04` de `6 000 mK` l'été grâce aux avant-toits *Kigumi* `Êta`/`Mu`/`Nu` et en résistant aux hivers `-25 °C` et charges de neige `CCQ`)
* **Biomes naturels planétaires principaux :** `NBIOME-05`, `06`, `07`, `09`, `10` (adapter assemblages bois/pierre réversibles aux séismes, cyclones, charges de verglas et soulèvement par le gel profond `>= 1 500 mm`)
* **Charte du Conseil :** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Manifeste stochastique :** [stochastic_manifest.json](../stochastic_manifest.json)
* **Équivalent local Oasis (`fr-CA`) :** [docs/scenarios/xi_architecture/qc/README.md](../../../scenarios/xi_architecture/qc/README.md)
* **Version anglaise canonique :** [../README.md](../README.md)
* **Journal des décisions architecturales :** [../CHANGELOG.md](../CHANGELOG.md)

---

## 1. Vision verticale d'échelle : Oasis (`R0`–`R2`) → Villes du Saint-Laurent (`R3`–`R4`) → Terre planétaire (`R5`–`R6`)

Le Scénario Xi remplace l'étalement en béton Portland indémontable à forte empreinte carbone et les règlements intrusifs de copropriété par l'**Architecture ouverte à deux voies de N. John Habraken**, calibrée selon la géologie locale, les hivers rigoureux québécois et la charpenterie vivante :

* **Socle Oasis (`R0`–`R2`) :** Réunit le **Domaine A (`XiTrack1KigumiSupportAndBarnRaisingNode`)** et le **Domaine B (`XiTrack2SovereignInfillAndSuburbanRetrofitNode`)** : le **`Support` structurel de Voie 1** applique une analyse par éléments finis en entiers 64 bits (**`FEA >= 25 000 bp`** de marge sous charges de neige, verglas et séisme `CCQ` / `CSA O86`) sur des charpentes *Kigumi* CNC sans clous (`EPS`, cèdre blanc et mélèze séchés **`<= 1 200 bp`** dans les séchoirs `Êta`), des enveloppes respirantes à double ossature chanvre-chaux, paille ou blocs de terre comprimée (`BTC`) isolées au mycélium `Nu` (**`EnvelopingBoundaryLeaseV50`**) et des dossiers de **mesures différentes `RBQ`** (`art. 127–128` Loi sur le bâtiment, RLRQ c. B-1.1) scellés par **`OIQ` / `OAQ`** ; l'**`Infill` souverain `R0` de Voie 2** impose **`track2InteriorInfillTelemetryEnabled == false`** (`0` caméra intérieure, numérisation LiDAR ou police esthétique) ; **`ShareAnonymizedInfillDesignIntent`** (`OP_SANITIZE_AND_PUBLISH_INFILL_PATTERN`, **`r0ResidenceLocationAndIdentityStripped == true`**) projette uniquement des rangements et cloisons ventilées sur travées normalisées **`3 600 x 4 800 x 2 800 mm`** ; **`FenceUnificationAndRetrofitIntent`** ouvre volontairement les clôtures mitoyennes en **ruelles vertes** partagées et corvées d'étanchéité (*blower-door* + `R290`) ; les corvées de levage utilisent des ciseaux à chiffres romains (`I`, `II`, `III`) et harnais `Kappa` (`CNESST / CSTC / CSA Z259`) ; et **`P4` `AnonymousWeatherizationAndStructuralSanctuaryPassV50`** calfeutre gratuitement les foyers vulnérables avant l'hiver (`-25 °C` / `248 150 mK`).
* **Horizons : Villes (`Bassin du Saint-Laurent` `R3`–`R4`, Bassin versant et biorégion) :** Écarte les constructions des failles actives (zone Charlevoix/Saint-Laurent), argiles marines sensibles et silts alluviaux liquéfiables grâce aux semelles hors gel (`>= 1 500 mm`), aux socles de pierre grise ou granit **`>= 2 650 kg/m3`** (`Mu`) et aux piles de viaducs **`>= 3 m`** au-dessus des crues ; bâtit halles civiques et toits de foyers `200 m` à partir de `<= 7 000 bp` de taillis annuel `Êta` et d'enduits chaux-chanvre dont les profonds avant-toits *Kigumi* rafraîchissent les places estivales de **`6 000 mK`** sans climatiseur mécanique.
* **Horizons : Terre (`R5`–`R6`, Échelle continentale et planétaire, `300 ans`, `3`–`8` Générations) :** Expédie des trousses de pavillons d'urgence *Kigumi* pré-taillées et séchées dans des conteneurs pélagiques **`6 058 mm`** posés directement sur wagons ferroviaires **`1 435 mm`** (`35` / `160 kj_per_t_km`), appuyées sur des plans anonymisés Voie 2 ouverts (`Iota`) pour séismes, cyclones et pieux thermosiphons de pergélisol (`NBIOME-09`), conçus pour un **démontage réversible `>= 100 ans`** afin qu'un quartier puisse même effectuer une relocalisation `Scénario Psi` sans engendrer de gravats toxiques.

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Couche 1b-Micro, R0-R2)"]
        O1["Voie 1 Kigumi FEA >= 25 000 bp, <= 1 200 bp & CSA O86/RBQ"]
        O2["Voie 2 R0 Zéro télémétrie, travée 3 600x4 800x2 800 mm & blower-door"]
    end
    subgraph Towns["Horizons : Villes — Bassin du Saint-Laurent (R3-R4)"]
        T1["Hors failles/argiles, socles >= 2 650 kg/m3 (>= 1 500 mm) & piles >= 3 m"]
        T2["Avant-toits -6 000 mK & ruelles vertes FenceUnification"]
    end
    subgraph Earth["Horizons : Terre — 12 Biomes (R5-R6, 300 ans)"]
        E1["Trousses Kigumi 6 058 mm & rail de quai 1 435 mm"]
        E2["Plans ouverts >= 100 ans séisme/cyclone/pergélisol (Iota)"]
        E3["Secours non coercitifs Treaty_CID & démontage zéro gravats Psi"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T1
    T1 <-->|"Bois séché Êta & baffles mycélium Nu"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64B, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Synchronisation ouverte OIQ/OAQ"| E2
    E2 -->|"Lignées de charpentiers multiséculaires & Ancres-souvenirs"| E3
```

---

## 2. Défaillances structurelles de la Couche 7 virtuelle à macro-échelle

*(Modélisé exclusivement via représentants virtuels déterministes dans `col-adversaryd` sur `VLAN 40` DES sous `H-SBR-7` ; aucune fiducie immobilière spéculative, aucun bot d'extorsion de permis municipal ni aucun serveur de licences BIM propriétaire n'est raccordé.)*

### A. Défaillances biorégionales et de bassin versant (`Horizons : Villes`)
* **Défaillance envers la société :** Les codes rigides, goulots de permis municipaux (`towns_l7_building_code_or_permit_stall`) et règlements de copropriété divise bloquent les toits récupérateurs d'eau, le chanvre-chaux et les adaptations multigénérationnelles tout en laissant des aînés dans des logements mal isolés face à `-25 °C`.
* **Défaillance envers l'écologie et la lithosphère :** Les dalles de ciment Portland pavent les sols alluviaux `NBIOME-06` sous des îlots de chaleur de `6 000 mK`, accélèrent l'érosion pluviale, noient l'acier dans des silts liquéfiables et condamnent les bâtiments à la démolition tous les `40 ans`.

### B. Défaillances continentales et planétaires (`Horizons : Terre`)
* **Défaillance envers la société :** Après sinistre, les villes côtières ou montagnardes se retrouvent coincées dans des roulottes toxiques ou dettes de reconstruction parce que les plans structuraux restent verrouillés par des brevets privés plutôt qu'ouverts en charpente réversible.
* **Défaillance envers l'écologie et la lithosphère :** Les cimenteries et aciéries éventrent les collines karstiques (`Thêta`), font fondre le pergélisol sous des dalles rigides mal ancrées (`NBIOME-09`) et transforment chaque tempête en montagnes de gypse humide et béton souillé.

---

## 3. Fondements biophysiques, géologiques, évolutifs et logistiques

### 3.1. Implantation géorisque hors failles, socles en pierre et microclimat `-6 000 mK` (`Villes`)
* **Exclusion géotechnique (`NBIOME-06`/`10`) :** La lentille *Implantation sismique et géorisque* exclut pointes de silts liquéfiables, argiles sensibles, pentes de fluage (`NBIOME-10`) et failles sismiques vers les vergers-parcs non bâtis (`Gamma`/`Êta`). Les charpentes reposent hors gel (`>= 1 500 mm`) et au-dessus des crues sur des socles secs imbriqués **`>= 2 650 kg/m3`** (pierre grise/basalte/granit `Mu`) et piles claires **`>= 3 m`**.
* **Refroidissement passif et tenue hivernale (`6 000 mK`) :** Avant-toits *Kigumi* ventilés, murs de masse en chanvre-chaux/`BTC` enduits à la chaux, lanterneaux transversaux (`travée_z = 2 800 mm`) et cours unifiées ombragées (`FenceUnificationAndRetrofitIntent`) abaissent les pointes estivales de **`6 000 mK`** sans compresseur (`<= 450 cB`), tout en retenant la chaleur en double ossature l'hiver à `-25 °C` sous les charges de neige `CCQ`.

### 3.2. Édification ouverte Habraken à deux voies et levage chorégraphié (`Villes`)
* **Intérieur souverain (`Voie 2`) vs Ossature certifiée (`Voie 1`) :** Ingénieurs `OIQ` et architectes `OAQ` certifient les poutres Voie 1 (`CSA O86`, mesures différentes `RBQ` `art. 127–128` Loi sur le bâtiment) à **`>= 25 000 bp` de marge `FEA`** et **`<= 1 200 bp` d'humidité**, délivrant les garanties feu/acoustique `EnvelopingBoundaryLeaseV50` autour des travées `3 600 x 4 800 x 2 800 mm` — **sans jamais lire ni gouverner le plan intérieur `R0` (`track2InteriorInfillTelemetryEnabled == false`)**.
* **Chorégraphie de fin de semaine (`I`, `II`, `III`) :** Les pièces pré-usinées gravées de chiffres romains s'assemblent en une fin de semaine conviviale au maillet, aux chevilles de bois dur et sous harnais `Kappa` (`CNESST / CSTC / CSA Z259`, joie `<= 900 min/sem` au lieu de `12` mois de grues bruyantes).

### 3.3. Pieux thermosiphons en pergélisol, échanges de bois et démontage `Psi` (`Terre`)
* **Adaptation biophysique aux `12` Biomes (`NBIOME-05`–`10`) :** Les côtes pluvieuses (`NBIOME-07`) élèvent des cadres *Kigumi* en cèdre brûlé (*yakisugi*) sur plots drainés ; les pôles boréaux/subarctiques `NBIOME-09` montent l'épinette légère sur pieux thermosiphons à convection passive afin de ne jamais dégeler la glace souterraine sur `40`–`300 ans` ; les zones sismiques (`NBIOME-10`) accordent des panneaux de cisaillement chevillés absorbant les secousses sans rupture fragile.
* **Démontabilité multiséculaire (`>= 100 ans`) :** Chaque cale et cheville se démonte intacte (`0` colle OSB, `0` béton armé empoisonné), réindexant les poutres vers de nouveaux pavillons sur plusieurs générations (`eta_coppice`).

### 3.4. Conteneurs d'assemblages `6 058 mm` et rail standard `1 435 mm` (`Terre`)
* **Logistique pélagique modulaire (`35 kj_per_t_km`) :** Les portiques pré-mortaisés et séchés `<= 1 200 bp` s'empilent densément dans des conteneurs réutilisables **`6 058 mm`** posés directement sur rail électrifié de quai **`1 435 mm`** (`Bêta`, `160 kj_per_t_km`), acheminant des charpentes de secours sans pont aérien de ciment ni bidonvilles plastiques.

---

## 4. Jouabilité événementielle, Trois Domaines, Vignettes (`T1`–`T5`) et Test de la table de cuisine

* **Calibration des Trois Domaines (`Horizons : Villes` et `Horizons : Terre`) :**
  * **Le Sanctuaire :** Aménagement intérieur `R0` souverain (`track2InteriorInfillTelemetryEnabled == false`), partage anonyme de rangements et cloisons `OP_SANITIZE_AND_PUBLISH_INFILL_PATTERN` (`r0ResidenceLocationAndIdentityStripped == true`), cliniques d'étanchéité *blower-door* (`P4` `AnonymousWeatherizationAndStructuralSanctuaryPassV50`) et **ruelles vertes** unifiées (`FenceUnificationAndRetrofitIntent`).
  * **Le Socle :** **`FEA >= 25 000 bp`**, séchage bois **`<= 1 200 bp`**, socles **`>= 2 650 kg/m3`** hors gel (`>= 1 500 mm`) et hors liquéfaction, piles **`>= 3 m`**, travées `3 600 x 4 800 x 2 800 mm`, sceaux `OIQ`/`OAQ` (`RBQ` `art. 127–128`) et trousses intermodales `6 058 mm` / `1 435 mm`.
  * **L'Âme :** Corvées de levage chorégraphiées en chiffres romains suivies de pains chauds au four de pierre, apprentis `GUILD_APPRENTICE` signant leurs mortaises et démontage intact d'un pavillon `100 ans` plus tard pour l'atelier d'un petit-enfant.
* **Arc de crise planétaire (*Le Test du séisme et du gel des permis*) :** Un séisme côtier ou verglas majeur fracture les vieux immeubles en blocs non armés pendant que les bureaux de permis bloquent la reconstruction (`towns_l7_building_code_or_permit_stall`). Au lieu d'abaisser la sécurité (`FEA < 25 000 bp`) ou de couler des dalles rapides sur argile instable, les Émissaires réunissent le **pool de sceaux `OIQ`/`OAQ` (`RBQ` `art. 127–128`)**, acheminent des trousses *Kigumi* `6 058 mm` par rail `1 435 mm` et dressent des quartiers sur socles de pierre lors de corvées inter-villes calmes.
* **Schéma topologique minimal à cinq repères (`Modal 3`, Zéro SIG) :** Affiche `(a)` les zones d'exclusion failles/argiles sensibles/liquéfaction, `(b)` le stock séché `<= 1 200 bp` vs plafond taillis `Êta <= 7 000 bp`, `(c)` la file de travées `3 600 x 4 800 x 2 800 mm` et signatures `OIQ`/`OAQ`, `(d)` les routes de secours `6 058 mm` / `1 435 mm` et `(e)` les déplacements chantier `d`.

### 4.1. Arc de construction en trois temps (`2`–`5 ans`, Places et maisons du Saint-Laurent)
| Temps de la chronique | Fenêtre typique | Friction Couche 7 virtuelle / humaine et résolution | Effet sur la vignette et la chronologie |
| :--- | :---: | :--- | :--- |
| **Temps 1 — Gel des permis L7 et clôtures mitoyennes** | `1`–`6 mois` | `col-adversaryd` `VLAN 40` bloque l'écoconstruction chanvre-chaux et les clôtures coupent les courants d'air ; les sceaux `OIQ`/`OAQ` (`RBQ` `art. 127–128`) et `FenceUnificationAndRetrofitIntent` débloquent *blower-door* et **ruelles vertes**. | Ouvre les arrière-cours vers des sentiers ombragés (`T1` → `T2`). |
| **Temps 2 — Premier levage *Kigumi* hors faille** | `1`–`2 ans` | Les voisins doutent qu'une charpente sans clous tienne la neige `CCQ` ; la journée `I`, `II`, `III` (`FEA >= 25 000 bp`, `<= 1 200 bp`) lève une halle-boulangerie sur socle de pierre en `48 h` sous harnais `Kappa` (`CSTC`). | Fait passer la rue aux colonnades de bois `T2`–`T3`. |
| **Temps 3 — Trousses intermodales et communs d'`Infill`** | `2`–`5 ans` | Les ménages aménagent leurs intérieurs en privé (`track2InteriorInfillTelemetryEnabled == false`), publient des travées `3 600 x 4 800 x 2 800 mm` anonymisées dans `Iota` et le rail `1 435 mm` transporte les trousses `6 058 mm`. | Accélère la ligne du temps vers les arcades fraîches `T4`–`T5`. |

### 4.2. Progression des vignettes vivantes à cinq paliers (`T1`–`T5`)
| Palier | Bascule de scène visuelle (*Couche 7 déclinante* → *Collectif florissant*) |
| :--- | :--- |
| **`T1` (`D_t > 8 000`, `F_eco < 3 000`)** | Stationnements surchauffés, stuc fissuré sur silts instables, dédales de clôtures métalliques, climatiseurs bruyants et balcons de béton éclaté par la rouille et le sel. |
| **`T2` (`D_t 6 001`–`8 000`)** | Fracture fertile : socles de pierre grise et granit montés à sec hors gel (`>= 1 500 mm`), piles nettes de bois `EPS`/cèdre séché (`<= 1 200 bp`) gravées en chiffres romains et arbres de ruelle verte. |
| **`T3` (`D_t 3 501`–`6 000`)** | Colonne hybride : murs chanvre-chaux respirants sous avant-toits *Kigumi* (`-6 000 mK`), équipes `Kappa` chevillant les travées `3 600 x 4 800 x 2 800 mm` et chariots électriques déchargeant la pierre. |
| **`T4` (`D_t 501`–`3 500`)** | Ville cohérente de bassin : galeries ombragées reliant boulangeries et ateliers (`<= 200 m`), passerelles `>= 3 m` calmes au-dessus des crues et silence acoustique vérifié (`EnvelopingBoundaryLeaseV50`). |
| **`T5` (`D_t <= 500`, `F_eco >= 8 200`)** | Collectif florissant : cloîtres pierre-et-*Kigumi* durables `>= 100 ans`, trousses réversibles `6 058 mm` prêtes aux quais propres et **assemblages *Kigumi* en chêne ou merisier ciselés à la main comme Ancres-souvenirs** près des fours communs. |

### 4.3. Test obligatoire de la table de cuisine
| Critère | Réponse citoyenne concrète (*Norme de la Cuisinière* — `SCN-XI-ARCH`) |
| :--- | :--- |
| **1. Preuve sensorielle (`10 ans` `Villes` / `100 ans` `Terre`)** | Les fours matinaux évacuent par lanterneaux hauts tandis que avant-toits *Kigumi* et murs chanvre-chaux gardent la cuisine **`6 000 mK` plus fraîche** en canicule (`308 150 mK`) sans climatiseur bourdonnant — et étanches à `-25 °C` l'hiver. Chacun déplace cloisons et étagères librement en `Voie 2` (`track2InteriorInfillTelemetryEnabled == false`) sur planchers **`FEA >= 25 000 bp`** (`>= 2 650 kg/m3`), tandis que les aînés profitent du calfeutrage *blower-door* gratuit (`P4`). À `100 ans` sur Terre, on décheville et déplace tout un pavillon intact sans poussière de béton. |
| **2. Plafond de labeur et dignité (`<= 15 h/sem`)** | Trousses pré-usinées (`I`, `II`, `III`) et travées standardisées `ShareAnonymizedInfillDesignIntent` coupent les heures de chantier — faisant des levages de joyeuses fêtes `<= 900 min/sem` au lieu d'hypothèques écrasantes. |
| **3. Goût de l'échec et tampons de choc** | Les murs chevillés bois-et-chaux fléchissent sans casser hors des plaines liquéfiables ; les crues passent sous piles `>= 3 m` ; les réserves `6 058 mm` (`<= 1 200 bp`) réparent les dégâts de tempête en quelques jours. |
| **4. Joie quotidienne** | Franchir la porte arrière droit dans la **ruelle verte** fruitière unifiée (`FenceUnificationAndRetrofitIntent`), enfoncer au maillet des chevilles de chêne avec ses voisins et sentir la brise d'été par les lanterneaux. |

---

## 5. Lentilles applicatives Couche 6 (`0..N`) et gardes SHACL pré-vol

*(Toutes les lentilles Xi imposent `FEA >= 25 000 bp`, `kigumi_moisture_max_bp <= 1 200 bp`, `track2InteriorInfillTelemetryEnabled == false`, `r0ResidenceLocationAndIdentityStripped == true`, renvoient `HTTP 405` sur écriture directe `L1`–`L5`/`L7` et exigent des Relectures déterministes.)*

| Échelle | Lentille de domaine / Route d'ancrage | Gardes SHACL pré-vol et portée de relecture (*Read-Back*) |
| :--- | :--- | :--- |
| **`Villes` (`R3`–`R4`)** | **Implantation géorisque sismique et `Support` `CSA O86` / `RBQ`** (`arch:structural`, `seismic:siting`) | Interdit failles, argiles sensibles et zones liquéfiables ; impose `FEA >= 25 000 bp`, séchage `<= 1 200 bp` (`Êta`), socles `>= 2 650 kg/m3` hors gel (`>= 1 500 mm`), piles `>= 3 m`, sécurité `Kappa` (`CSTC`) et quorum `OIQ`/`OAQ` (`art. 127–128`). |
| **`Villes` (`R3`–`R4`)** | **Microclimat exergétique et communs de travées assainies** (`arch:infill`, `exergy:cooling`) | Valide le refroidissement passif `6 000 mK` et l'étanchéité *blower-door* (`P4`), vérifie `track2InteriorInfillTelemetryEnabled == false` et exécute `OP_SANITIZE_AND_PUBLISH_INFILL_PATTERN` sur travées `3 600 x 4 800 x 2 800 mm` (`r0ResidenceLocationAndIdentityStripped == true`). |
| **`Terre` (`R5`–`R6`)** | **Lentille conteneurs *Kigumi* pélagiques et bibliothèque ouverte** (`/api/l6/v1/horizons/planetary`) | Audite les trousses **`6 058 mm`** / **`1 435 mm`** (`<= 1 200 bp`, `35 kj_per_t_km`), diffuse les plans ouverts `>= 100 ans` séisme/cyclone/pergélisol (`Iota`) et vérifie l'aptitude au démontage `Scénario Psi`. |

---

## 6. Gouvernance polycentrique, bornes de non-coercition et Fission gracieuse cérémonielle

* **Mur souverain du foyer `Voie 2` (`track2InteriorInfillTelemetryEnabled == false`) :** Ni assemblée de quartier, ni gardien de guilde, ni ingénieur `OIQ` ne peut poser de capteur intérieur, imposer d'agencement uniforme ni contraindre au retrait d'une clôture sous `FenceUnificationAndRetrofitIntent` — ruelles vertes et baux `EnvelopingBoundaryLeaseV50` restent strictement volontaires.
* **Partage non coercitif de plans ouverts :** Les modules publiés effacent adresses, empreintes et identités avant de quitter `R0`/`R2`, renforçant les bassins pairs (`r5R6ZeroTerritorialCoercionVerified == true`) sans redevance ni droit d'auteur.
* **Fission `Psi` cérémonielle :** Les quartiers qui se scindent ou déménagent déchevillent les travées *Kigumi* en ordre inverse (`III` → `II` → `I`), transportent le bois sec `<= 1 200 bp` sur wagons `1 435 mm` et réensemencent aussitôt les anciennes assises en prairie `Êta`/`Alpha`.

---

## 7. Gouverner la portée Couche 7 virtuelle (`VLAN 40`, `H-SBR-7`)

| Mode de portée | Bassin versant / Municipal (`Villes`) | Continental / Intergouvernemental (`Terre`) | Gardes constitutionnels (`Zéro verrouillage BIM privé`) |
| :--- | :--- | :--- | :--- |
| **1. Engagement transitoire / diplomatique** | Récupère brique d'argile, pierre grise, fenêtres et vitrages (`Mu`) avec dossiers de **mesures différentes (`art. 127–128` Loi sur le bâtiment, `RBQ`)** scellés par `OIQ`/`OAQ` pour rénover le bâti existant (`D_arch -> 0`). | Harmonisation portuaire virtuelle `VLAN 40` pour trousses sèches `6 058 mm` et rail `1 435 mm` dans `col-adversaryd` DES (`H-SBR-7`). | Zéro bois vert non vérifié (`> 1 200 bp`), bois traité toxique ni dépendance à une licence BIM propriétaire. |
| **2. Bouclier purement défensif** | **Dérogations `CCQ` / `CSA O86`, mesures différentes `RBQ` (RLRQ c. B-1.1), `CNESST` / `CSTC` / `CSA Z259`, `FUS` art. 1270 & servitudes (art. 1177 `C.c.Q.`) :** Protège chanvre-chaux, bois réversible et *ruelles vertes* tout en gardant les plans municipaux restreints à la seule `Voie 1` (`Loi 25`, `Loi 101`). | Publication ouverte dans `Iota` / `OPIC` des tables `FEA` *Kigumi* et travées anonymisées `3 600 x 4 800 x 2 800 mm` contre les brevets prédateurs. | `track2InteriorInfillTelemetryEnabled == false` ; `r0ResidenceLocationAndIdentityStripped == true` ; effacement KMS `< 100 ms` laissant les charpentes sûres debout pour un siècle. |

---

## 8. Cycle autopoïétique, Biomes naturels (`NBIOME-01`..`12`), Succession et Réconciliation de double parcours

* **Genèse à double domaine (`XiTrack1KigumiSupportAndBarnRaisingNode` + `XiTrack2SovereignInfillAndSuburbanRetrofitNode`) et Décommissionnement en `6` portes :** Déploie bancs `FEA >= 25 000 bp`, files `OIQ`/`OAQ` (`RBQ`), rayonnages bois sec `<= 1 200 bp` (`Êta`), bacs à sable zéro télémétrie `Voie 2`, compilateurs `3 600 x 4 800 x 2 800 mm`, appareils *blower-door* et cliniques `P4` Jour-0 ; évolue via fraisage CNC tenon-mortaise (`Alpha`), chaux/chanvre local et exercices documentés de démontage `>= 100 ans` (canaris Oasis `10 000` ticks) ; et exécute **la fermeture d'intendance structurale en `6` portes** : sceller en domaine public ouvert chaque spécification `Voie 1` (`Iota`), purger tout registre transitoire de rénovation (`r0ResidenceLocationAndIdentityStripped == true`), transférer les clés des journaux de charge aux archives de guilde (`Sigma`/`Iota`), décompacter les emprises désaffectées en sol de prairie (`Alpha`), régler `BCC` à `0` et effacer les clés KMS en `< 100 ms`.
* **Couplage aux Biomes naturels :** Écarte les dalles lourdes des silts liquéfiables `NBIOME-06` et failles `NBIOME-10`, déploie des cadres respirants en `NBIOME-07`, maintient les structures boréales/arctiques `NBIOME-09` sur pieux thermosiphons passifs et maintient le prélèvement bois sous `<= 7 000 bp` (`Êta`, `NBIOME-05`/`06`).
* **Succession des Avatars (`avatar_lineage_engine.hpp`) :**
  * *Haute culture (`>= 7 000 bp`) :* Cultive maîtres charpentiers **`GUILD_APPRENTICE`** & **`TRAIT_OPEN_SPEC_ARTISAN`**, architectes bioclimatiques et ingénieurs géorisques (`active_reputation_bp <= 1 500 bp` après `Wisdom_Anchor`).
  * *Basse culture / Surchauffe de béton (`< 4 000 bp`) :* La dérive thermique (`> 3 000 mK`) ou humidité excessive élève des gardiens spécialisés en géorisques et rénovation d'enveloppe.
* **Réconciliation de double parcours (`CrossScaleReconciliationRecord`, `0x01`) :** Épingle `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, f_eco_bp, chi_health_floor)`. Si le Bassin du Saint-Laurent bloque une charpente pour bois trop humide (`> 1 200 bp`), empiétement sur faille ou déficit `FEA` (`< 25 000 bp`, `SUSPENDED_LOCAL_FLOOR_GUARD`), `Terre` rejoue de manière déterministe depuis `towns_epoch_tick` en substituant des trousses pré-séchées `6 058 mm` ou redimensionnant la place, inscrit une **Révision de chronique sur papier de chiffons `Iota`** et fait éclore les **Ancres-souvenirs du Saint-Laurent** (**blocs *Kigumi* entrecroisés en bois franc ciselés à la main**) sur les étagères d'atelier.

---

## 9. Spécification stochastique en cascade (`stochastic_manifest.json`) et Portails (`HG1`–`HG6`)

### A. Pont stochastique `Oasis (0x01) -> Horizons : Villes`
| Phénomène | Mode | Règle déterministe / A priori et signaux modulateurs |
| :--- | :--- | :--- |
| **Planchers Habraken deux voies et géorisques** | **Déterministe** | `FEA >= 25 000 bp`, humidité `<= 1 200 bp`, `track2InteriorInfillTelemetryEnabled == false`, `r0ResidenceLocationAndIdentityStripped == true`, travée `3 600 x 4 800 x 2 800 mm`, socles `>= 2 650 kg/m3` (`>= 1 500 mm` hors gel), piles `>= 3 m`, `-6 000 mK`, quorum `OIQ`/`OAQ` (`RBQ`). |
| **Blocage de code du bâtiment ou permis L7 (`towns_l7_building_code_or_permit_stall`)** | **Stochastique** | `base_hazard_rate_bp = 2 500`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 5 000` (pool `OIQ`/`OAQ` `art. 127–128` `RBQ`), `peer_weight_bp = 5 000`, `max_nudge_delta_bp = 2 200`, `variance = 1 200` + `col-adversaryd` DES. |
| **Retard d'humidité du bois ou rétrofit sismique (`towns_timber_moisture_or_seismic_retrofit_delay`)** | **Stochastique** | `base_hazard_rate_bp = 1 900`, `irreducible_floor_bp = 75`, `oasis_weight_bp = 6 000` (`kigumi_moisture_max_bp`, réserves séchoirs `Êta`), `peer_weight_bp = 4 000`, `max_nudge_delta_bp = 1 700`, `variance = 900`. |

### B. Pont stochastique `Horizons : Villes (0x01) -> Horizons : Terre`
| Phénomène | Mode | Règle déterministe / A priori et signaux modulateurs |
| :--- | :--- | :--- |
| **Trousses intermodales et démontage multiséculaire** | **Déterministe** | Conteneurs pélagiques `6 058 mm` sur rail de quai `1 435 mm` (`35 kj_per_t_km`), charpente réversible `>= 100 ans`, plans ouverts `Voie 2` pergélisol/cyclone/séisme (`Iota`), `r5R6ZeroTerritorialCoercionVerified == true`. |
| **Tension d'édification ouverte sismique ou pergélisol (`earth_seismic_or_permafrost_open_building_strain`)** | **Stochastique** | `base_hazard_rate_bp = 2 700`, `irreducible_floor_bp = 140`, `towns_weight_bp = 5 500` (`bioregion_f_eco_bp`, `fea_safety_min_bp`, `D_t`), `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 2 500`, `variance = 1 400`, régime par défaut `NEUTRAL_BUREAUCRACY`. |
| **Goulot de trousses *Kigumi* intermodales (`earth_intermodal_kigumi_kit_bottleneck`)** | **Stochastique** | `base_hazard_rate_bp = 1 950`, `irreducible_floor_bp = 110`, `towns_weight_bp = 5 500`, `peer_weight_bp = 4 500` (`stage3_corridor_ratio_bp`), `max_nudge_delta_bp = 1 750`, `variance = 1 000`. |

### C. Portails de vérification (`HG1`–`HG6`)
* **`HG1` :** Zéro flottant IEEE-754 ; relecture `SplitMix64` et `FEA` entier (`>= 25 000 bp`) bit-à-bit identiques sur `40 ans` (`Villes`) et `300 ans` (`Terre`).
* **`HG2` :** `track2InteriorInfillTelemetryEnabled == false` ; `OP_SANITIZE_AND_PUBLISH_INFILL_PATTERN` retire adresses et identités `R0` sur travées `3 600 x 4 800 x 2 800 mm`.
* **`HG3` :** `FenceUnificationAndRetrofitIntent` volontaire ; pactes non coercitifs (`r5R6ZeroTerritorialCoercionVerified == true`) ; successeurs non héréditaires `<= 1 500 bp`.
* **`HG4` :** Des pools actifs `OIQ`/`OAQ`, réserves séchées `<= 1 200 bp` et `bioregion_f_eco_bp` réduisent les blocages et risques géorisques au-dessus de `irreducible_floor_bp >= 50 bp`.
* **`HG5` :** Implantation hors failles/argiles sensibles, socles `>= 2 650 kg/m3` hors gel (`>= 1 500 mm`), humidité `<= 1 200 bp`, `-6 000 mK` passif, démontage `>= 100 ans` et **Test de la table de cuisine** vérifiés.
* **`HG6` :** Paquets `QUALITY_HARDWARE_ROOT (0x02)` rejetés (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`) ; porte matérielle hygrométrique de séchoir vérifiée ; zéro ingestion L7 réelle (`H-SBR-7`).
