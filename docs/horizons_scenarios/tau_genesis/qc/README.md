# Macro-Scénario Tau : Genèse du gardien, accueil multi-voies et corridors de refuge sécuritaire (`SCN-TAU-GENESIS`)

* **Identifiant canonique du scénario :** `SCN-TAU-GENESIS` (Correspondance 1 pour 1 avec [docs/scenarios/tau_genesis/qc/README.md](../../../scenarios/tau_genesis/qc/README.md))
* **Vague horizontale :** `Vague A` (Méta-noyau autopoïétique, accueil et homéostasie)
* **Couverture Horizons :** **Horizons : Villes** (`R3`–`R4`) · **Horizons : Terre** (`R5`–`R6`)
* **Ancrage de bassin versant de référence :** `Bassin du Saint-Laurent / Tiohtià:ke (Archipel d'Hochelaga, Vallée du Richelieu et Laurentides)` (`~12 000 km2`, `7` localités `BIOME-01`..`06`, cœur `NBIOME-06` + crêtes `NBIOME-10` des Laurentides + bordures `NBIOME-03`/`05` -> estuaire `NBIOME-12` ; identifiant machine `rio_claro_nbiome_06`)
* **Biomes naturels planétaires principaux :** `NBIOME-03`, `04`, `05`, `06`, `07`, `08`, `10`, `12` (accueil ancré sur les terrasses stables `NBIOME-06`/`07`/`02` ; intérieurs à haute fragilité `NBIOME-01`/`09`/`11` protégés contre l'étalement de relocalisation)
* **Charte du Conseil :** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Manifeste stochastique :** [stochastic_manifest.json](../stochastic_manifest.json)
* **Contrepartie locale Oasis (`fr-ca`) :** [docs/scenarios/tau_genesis/qc/README.md](../../../scenarios/tau_genesis/qc/README.md) · **Version EN :** [../README.md](../README.md)
* **Journal des décisions architecturales :** [CHANGELOG.md](../CHANGELOG.md)
* **Bible de régionalisation Québec (`fr-ca`) :** [REGIONALIZATION_BIBLE.md](../../../../locales/fr-ca/REGIONALIZATION_BIBLE.md)

---

## 1. Vision verticale d'échelle : Oasis (`R0`–`R2`) -> Bassin du Saint-Laurent (`R3`–`R4`) -> Terre planétaire (`R5`–`R6`)

Le Scénario Tau régit **comment les êtres humains et leurs compagnons animaux domestiqués entrent dans le Collectif, y appartiennent et y circulent librement** — en remplaçant les guichets de surveillance coercitive et les barrières de capital ploutocratique par une hospitalité concrète et hivernalement fiable à travers les foyers, les bassins versants et les continents :

* **Fondation Oasis (`R0`–`R2`) :** Quatre voies d'accueil (`Voie 1` voisin hybride de ruelle verte ou de triplex conservant un emploi en Couche 7, `Voie 2` co-gardien résident plein sous `FUS`, `Voie 3` artisan visiteur `BBS+`, `Voie 4` hôte en sanctuaire de crise sans cellulaire ni pièce d'identité `R0_GUEST` recevant une clé mécanique de laiton non surveillée) ; parité sans hiérarchie (`initialReputationBp == 0`, assise civique universelle `B = 10 000 bp`, couverture inconditionnelle `baselineCoverageBp == 10000` assurant `293 150 mK` à l'intérieur même par `-25 °C` avec batterie `LiFePO4 <= 0 °C` verrouillée, Sodium-ion `-20 °C` et thermopompe `R290`) ; parrainage NFC en personne `<= 40 mm` + récupération sociale Shamir `3-sur-5` autour d'une table de cuisine (zéro phrase de 24 mots) ; accessibilité `WCAG v2.2 AAA` (`>= 7:1` contraste, synthèse vocale hors ligne `fr-CA`, braille/oculométrie) et permanence inviolable en `R0` des aides techniques (`OPHQ`/`RAMQ`/`CLSC`, `r0AssistiveEquipmentPermanenceLocked == true`) ; **Dignité et parenté des compagnons non humains domestiqués** conforme à l'*art. 898.1 C.c.Q.* (`companionAnimalSeveranceOrPetRentBanned == true`, `nonHumanCompanionSentientKinshipStandingVerified == true` sur les `4` voies dont la `Voie 4`) ; **Fonds fiduciaire privé non custodial en `R0`** + réserve personnelle « Passe-Libre » Couche 7 (`r0PersonalFiatCustodyByCollectiveForbidden == true`, `collectiveFiduciaryLiabilityZero == true`, `layer7FreePassPersonalBufferEnabled == true` pour titres `STM`/`OPUS`, `indenturedServitudeAndFinancialLockInBanned == true`) + coffre `R0` des permis et ordres (`OIQ`, `OAQ`, `CMQ`, `OIIQ`, `Barreau`, `CCQ`, `r0CivilLicensePublicGraphExposureCount == 0`) ; lentille facultative en lecture seule à 5 piliers en `R0` ***L'Œil Intérieur*** (*La Boussole Intérieure / Les Cinq Foyers*, `innerEyeUsageStrictlyOptional == true`, `r0PersonalLifeModelPublicExposureCount == 0`, `Souveraineté = 10 000 bp - D_t`) ; et clés de poche locales `R0` USB-C/NFC (`rightToDestroyPersonalDataGuaranteed == true`).
* **Horizons : Villes (`Bassin du Saint-Laurent / Tiohtià:ke`, `R3`–`R4`) :** Les Fiducies d'utilité sociale (`FUS`, *art. 1270 C.c.Q.*, modèle montréalais de *Milton-Parc* et *FECHIMM*) verrouillent `>= 500 bp` du parc résidentiel au rez-de-chaussée dans les `7` localités du bassin (`BIOME-01`..`06`) comme suites de sanctuaire permanentes `P4` accueillant les animaux de compagnie dans un rayon de `<= 200 m` de marche sans obstacles (`<= 400 bp` pente de rampe, portes `>= 900 mm`) vers les foyers `Gamma` et cliniques `Chi`. Des **Vestibules d'accueil `FUS`** sans carte d'identité siègent à chaque gare ferroviaire et quai de barge solaire `Bêta` pour effectuer le parrainage NFC `2-sur-3` entre ménages et la portabilité `BBS+` de `KappaEquivalenceClaim`.
* **Horizons : Terre (`R5`–`R6` Continental et Planétaire, `300 ans`, `3` à `8` Générations) :** Les Émissaires utilisent des préavis géologiques de `10` à `30 ans` pour négocier des **Corridors de refuge climatique** proactifs *avant* que les aquitards argileux pléistocènes (`NBIOME-04`/`08`) ne se compactent ou que les deltas (`NBIOME-12`) ne s'enfoncent (`2`–`15 mm/an`) — mobilisant des navires à voile et trains électrifiés accueillant les animaux (`Bêta`), prépositionnant des conteneurs `6 058 mm` de trousses de démarrage `Stade 1A` (`>= 500 bp` surplus annuel + manifestes par diodes optiques `R6`) et protégeant la mobilité libre aux frontières virtuelles `VLAN 40` sans aucune coercition territoriale (`r5R6ZeroTerritorialCoercionVerified == true`).

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Couche 1b-Micro, R0-R2)"]
        O1["Accueil P1-P4 (Clé laiton P4, Shamir 3-sur-5, WCAG AAA)"]
        O2["Clés de poche R0, Passe-Libre & Dignité animale art. 898.1 C.c.Q."]
    end
    subgraph Towns["Horizons : Villes — Bassin du Saint-Laurent (R3-R4)"]
        T1[">= 500 bp Suites P4 rez-de-chaussée (<= 200 m Foyer, <= 400 bp Rampes)"]
        T2["Vestibules FUS Rail/Barge Bêta & Tampons faune >= 30 m"]
    end
    subgraph Earth["Horizons : Terre — 12 Biomes (R5-R6, 300 ans)"]
        E1["Retrait proactif hors aquitards compactants & deltas enfoncés"]
        E2["Corridors à voile avec compagnons & Trousses Stade 1A"]
        E3["Treaty_CID Refuge sécuritaire (0 export de listes, lignées BRIDGE_MIGRANT)"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64 o, 0x01)"| T1
    T1 <-->|"Plafond d'accueil <= 500 bp/an & Échelle d'éponge"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64 o, 0x01) + CrossScaleRecord"| E2
    E1 -->|"Préavis géologiques 10-30 ans"| E2
    E2 -->|"Réciprocité zéro coercition & Trousses de démarrage"| E3
```

---

## 2. Comment la Couche 7 virtuelle échoue à la société, à l'écologie et à la lithosphère à macro-échelle

*(Modélisé exclusivement via des représentants virtuels déterministes dans `col-adversaryd` `VLAN 40` DES sous `H-SBR-7` ; aucun registre d'identité gouvernemental, flux d'immigration ou API bancaire réel n'est connecté.)*

### A. Modes de défaillance du bassin et de la biorégion (`Horizons : Villes`)
* **Défaillance envers la société :** Les enquêtes de solvabilité, cotes de crédit et contrôles biométriques KYC enferment les résidents vulnérables ; les droits d'entrée ploutocratiques des « écovillages privés » excluent locataires montréalais, familles ouvrières et jeunes ; les clauses cruelles « animaux interdits » dans les baux et refuges forcent des personnes déplacées ou fuyant la violence (*art. 1974.1 C.c.Q.*) à abandonner leurs animaux (`companionAnimalSeveranceOrPetRentBanned == false` en pratique locative courante) ; les escaliers raides, phrases mnémoniques brutes et quotas d'heures barrent aînés, personnes handicapées et réfugiés.
* **Défaillance envers l'écologie de soutien et la lithosphère :** L'exclusion repousse les ménages déplacés vers des campements non desservis en plaine inondable de `100 ans` et sur les pentes fortes `NBIOME-10` — déboisant les galeries riveraines pour le chauffage d'urgence, déclenchant des eaux pluviales turbides `> 150 NTU`, contaminant les sources karstiques et exposant oiseaux chanteurs et rapaces aux animaux non encadrés et aux rodenticides toxiques.

### B. Modes de défaillance continentaux et planétaires (`Horizons : Terre`)
* **Défaillance envers la société :** Des cages frontalières rigides bloquent les familles dans des juridictions en panne jusqu'à ce que crues soudaines ou assèchement d'aquifères provoquent des camps d'urgence chaotiques, la confiscation des aides techniques, l'asservissement par la dette et l'apatridie sur plusieurs générations.
* **Défaillance envers l'écologie de soutien et la lithosphère :** Ces pièges frontaliers concentrent les réfugiés le long des franges arides fragiles (`NBIOME-03`/`04`, résilience des sols `1 800`–`4 100 bp`) où le prélèvement de biomasse effondre les sols en `10 ans` ; la fuite sur des deltas qui s'affaissent (`NBIOME-12`) et des escarpements de faille amplifie la mortalité ; des vagues non tamisées propagent la maladie de Carré ou des prédations insulaires dans des habitats endémiques (`NBIOME-01`/`07`/`10`).

---

## 3. Fondements biophysiques, géologiques, évolutifs et logistiques

### 3.1. Hospitalité permaculturelle de bassin et écologie des compagnons (`Villes`)
* **Protection des plaines inondables et des terres noires :** Interdiction d'implanter les accueils `P2`/`P4` sur les terrasses inondables de `100 ans` et les riches terres alluviales `BIOME-05` de Montérégie ; orientation de l'accueil via servitudes `FUS` et `Réserve naturelle reconnue` (*RLRQ, c. C-61.01*) vers l'insertion compacte sur terrasses `BIOME-02`/`03` (ruelles vertes de duplex/triplex) respectant `>= 100 m` sur cours d'eau principaux et `>= 30 m` sur tributaires.
* **Cours de compagnons sans danger pour la faune :** Concilie `companionAnimalSeveranceOrPetRentBanned == true` et `nonHumanCompanionSentientKinshipStandingVerified == true` en fermant les cours et enclos `Zone 1`–`2` par des haies indigènes épineuses denses (aubépine, rosier sauvage), en imposant **`0 mg` de rodenticides ou molluscicides** (protégeant à la fois chiens/chats et chouettes/amphibiens), en maintenant `>= 30 m` en laisse loin des frayères et nids riverains, et en compostant les déjections dans des biodigesteurs thermophiles `>= 333 150 mK` (`0` lessivage pathogène vers les ruisseaux).
* **Capacité d'accueil couplée à l'éponge pédologique :** Lie dynamiquement l'absorption de nouveaux voisins à la croissance de l'éponge d'humus (`>= 50 g/kg`, `160 000 L/ha` stockés par `100 bp` de carbone), aux débits d'étiage `>= 8 000 bp`, aux coupes de taillis `<= 7 000 bp/an` et au retour fermé de struvite/biochar `Mu` (`< 5 mg/L` de nitrates fluviaux) — afin que chaque arrivée renforce la fertilité du bassin.

### 3.2. Aménagement du territoire et géométrie d'accessibilité universelle (`Villes`)
* **Quota permanent de crise et d'accueil animal dans `7` localités :** Les fiducies `FUS` inter-villes maintiennent **`>= 500 bp` du parc de rez-de-chaussée** ouvert en permanence à l'hospitalité `P4` (`R0_GUEST`, clé mécanique de laiton) avec compagnons animaux à travers `BIOME-01`..`06`, à côté des logements `P2` et ateliers `P3`.
* **Normes sans obstacles et confort grand froid :** Chaque unité se trouve à **`<= 200 m` de marche sans obstacles** (`<= 400 bp` pente de rampe, zéro traversée d'artère routière, portes libres `>= 900 mm`, contraste tactile/braille `>= 7:1`, guidage vocal hors ligne `fr-CA`, baies dédiées en `R0` pour aides techniques) d'un foyer `Gamma` et d'une clinique `Chi` sous baux acoustiques `<= 550 cB` jour / `<= 380 cB` nuit et chauffage assuré à `293 150 mK` (`20 °C`) par `-25 °C`.
* **Vestibules d'accueil aux gares et quais :** Chaque éperon ferroviaire (`<= 250 bp` pente) et quai de barge solaire (`>= 5 000 m` d'espacement) abrite un **Vestibule `FUS` sans carte d'identité** pour parrainage NFC `< 40 mm` `2-sur-3` et remise de clé de laiton — transformant l'arrivée en appartenance immédiate.

### 3.3. Relocalisation lithosphérique proactive avant catastrophe (`10`–`30 ans` de préavis)
* **Retrait des aquitards et deltas avant effondrement (`NBIOME-04`/`08`/`12`) :** Le pompage d'aquitards argileux pléistocènes provoque une compaction irréversible (`10`–`150 mm/an` d'affaissement) et une perte définitive de porosité ; les deltas côtiers s'affaissent de `2`–`15 mm/an` sur `30`–`80 ans`. Dès que la piézométrie détecte un dépassement de la recharge renouvelable (`< 250 mm/an`), `Tau` ouvre des corridors graduels de refuge **`10` à `30 ans` avant que les puits ne tarissent ou que les digues ne cèdent** — jamais en fuite panique.
* **Implantation sur substrat stable (`NBIOME-06`/`07`/`02`) :** Les audits géorisques interdisent les constructions *Kigumi* `P2`/`P4` sur failles actives, talus instables ou argiles marines sensibles liquéfiables (mer de Champlain), ancrant l'accueil sur socle cratonique stable et terrasses hautes (`>= 750 mm/an` de recharge renouvelable, aquifères filtrés sur argile). Les trousses `Stade 1A` embarquent sondes piézométriques, jauges de percolation et planches lithologiques hors ligne.

### 3.4. Écologie des migrations en temps profond, biosécurité et corridors zéro-soute (`Terre`)
* **Histoire et plafonds de croissance du bassin :** L'accueil décentralisé reflète les synthèses pastorales-agraires de `1 200 ans` du Sahara vert (`NBIOME-04` -> guildes du Nil/Sahel) et l'hospitalité transhumante ibérique de `700 ans` (`NBIOME-05`/`10`). Pour éviter tout choc écologique, l'accueil de bassin est plafonné à **`<= 500 bp/an` de croissance démographique** afin que les éponges hydriques `F_eco` croissent devant, tout en interdisant tout campement à l'intérieur des biomes fragiles `NBIOME-01`/`09`/`11` (`8 600`–`9 500 bp` de fragilité).
* **Biosécurité des compagnons entre biomes :** Maintient la parenté animale entre continents sans répéter les prédations insulaires ni les épizooties de maladie de Carré chez les carnivores sauvages en couplant les corridors `Tau` aux vaccins de pharmacopée ouverte `Chi`, cours fermées `BIOME-02`/`05`, tampons de `>= 30 m` des rives / `>= 500 m` des zones `Zone 5`, et `0 mg` de poisons.
* **Navires zéro-soute incluant les compagnons (Délégation `Bêta`) :** Tout déplacement de passagers, animaux, aides techniques et trousses `Stade 1A` `6 058 mm` relève du `Scénario Bêta` (`160 kj_per_t_km` rail, `110 kj_per_t_km` barge, `35 kj_per_t_km` catamarans à voile, `0 g` soufre, traversées de `14`–`35 j` par gyres calmes). Les navires assurent ponts ventilés, couchettes isolées pour animaux, `0 mg` de biosécurité, rampes `<= 400 bp`, portes `>= 900 mm`, signalisation `>= 7:1`, cabines calmes `<= 300 cB` et coffres amortis pour aides `R0` et clés de poche invulnérables aux saisies frontalières.

---

## 4. Jouabilité événementielle, Trois Domaines, Vignettes vivantes (`T1`–`T5`) et Test de la table de cuisine

* **Calibrage des Trois Domaines (*Le Sanctuaire / Le Socle / L'Âme*) :**
  * **Le Sanctuaire :** Clés mécaniques `P4` sans appareil, parenté inséparable avec l'animal compagnon (`companionAnimalSeveranceOrPetRentBanned == true`, *art. 898.1 C.c.Q.*), permanence en `R0` des équipements d'assistance `WCAG v2.2 AAA`, clés de poche `R0` USB-C/NFC et *Œil Intérieur* facultatif en lecture seule (`Souveraineté = 10 000 bp - D_t`).
  * **Le Socle :** `>= 500 bp` de suites `P4` permanentes au rez-de-chaussée dans un rayon de `<= 200 m` d'un foyer (`<= 400 bp` rampes), **Vestibules d'accueil `FUS`** aux quais et gares `Bêta`, attestations portables `P3` `BBS+`, réserves non custodiales en `R0` avec « Passe-Libre » de mobilité, et relocalisation proactive avant compaction des aquitards ou enfoncement des deltas.
  * **L'Âme :** Cérémonies en personne `< 40 mm` NFC et récupération `3-sur-5` Shamir verrouillant `initialReputationBp == 0` et `B = 10 000 bp` — transformant des étrangers anxieux en co-gardiens égaux sans hiérarchie de capital.
* **Schéma topologique minimal à cinq repères (`Modal 3`, zéro SIG) :** Affiche `(a)` la marge de suites `P4` par localité (`>= 500 bp`), `(b)` les lacunes de marche `<= 200 m` et rampes `<= 400 bp`, `(c)` les vestibules `FUS` `Bêta` et corridors d'alerte aquitard, `(d)` les glyphes de cours animales et plafond `<= 500 bp/an`, et `(e)` la position de l'Avatar et le coût `d` de déplacement.

### 4.1. Arc de construction en trois temps sur plusieurs années (`2`–`5 ans`, Sanctuaires et Relais du Saint-Laurent)
| Temps de chronique | Fenêtre typique | Friction humaine / Couche 7 virtuelle et résolution | Effet sur la vignette et la chronologie |
| :--- | :---: | :--- | :--- |
| **Temps 1 — Clause « Animaux interdits » et barrière KYC Couche 7** | `1`–`6 mois` | `col-adversaryd` `VLAN 40` oppose règlements municipaux d'hébergement et clauses anti-animaux contre un vestibule `FUS` en gare ; l'hospitalité bénévole (*art. 2186 C.c.Q.*), l'*art. 898.1 C.c.Q.* et `V_i(t)` ratifient l'accès SHACL sans export de liste. | Ouvre le premier vestibule à clé de laiton (`T1` -> `T2`). |
| **Temps 2 — Craintes de densité et de prédation faunique** | `1`–`2 ans` | Les résidents craignent que nouveaux arrivants et chiens ne saturent les réserves `Gamma` ou ne chassent les oiseaux des berges ; galeries `P1`, cours à haies `>= 30 m` (`0 mg` poison), digesteurs thermophiles et cadence `<= 500 bp/an` apaisent la tension. | Fait basculer la vignette en `T2`–`T3` avec cours calmes et galeries vivantes. |
| **Temps 3 — Relais inter-villes et havres climatiques** | `2`–`5 ans` | Les pôles `P1`–`P4` relient les `7` localités (relais `BBS+` `P3` actifs), abaissant les priors de choc migratoire et absorbant sereinement les arrivées `NBIOME-04`/`08`. | Accélère la chronologie générationnelle vers `T4`–`T5`. |

### 4.2. Progression des vignettes vivantes à cinq paliers (`T1`–`T5`)
| Palier | Évolution visuelle de la scène (*Montréal Grise L7* -> *Collectif florissant*) |
| :--- | :--- |
| **`T1` (`D_t > 8 000`, `F_eco < 3 000`)** | Files d'attente avec formulaires sur planchette, écriteaux « Animaux strictement interdits », néons blafards de refuges bondés, clôtures maillées dans la neige sale et escaliers de béton verglacés. |
| **`T2` (`D_t 6 001`–`8 000`)** | Fissure du lit de semence : gamelles chaudes et clés de laiton remises sur les bancs près des quais ferroviaires, premières haies d'aubépine brisant les cours asphaltées, bancs de parrainage NFC `< 40 mm`. |
| **`T3` (`D_t 3 501`–`6 000`)** | Colonne hybride : **Vestibule d'accueil `FUS`** au quai `Bêta` (`<= 400 bp` rampes, plaques braille contraste `>= 7:1`, bols d'eau propres pour compagnons près des bouches chaudes de boulangerie). |
| **`T4` (`D_t 501`–`3 500`)** | Havre sûr cohérent : cours *Kigumi* de plain-pied peuplées de chiens endormis, portes ensoleillées `>= 900 mm` et catamarans à voile débarquant des trousses `Stade 1A` prépositionnées. |
| **`T5` (`D_t <= 500`, `F_eco >= 8 200`)** | Collectif florissant : longues tables ombragées où voisins `P1`–`P4`, aînés et compagnons partagent la soupe aux pois sans paperasse, pendant que des **Ancres commémoratives (clé de laiton `R0_GUEST` et bol de grès)** réchauffent les salles diplomatiques `Terre`. |

### 4.3. Test obligatoire de la table de cuisine (*La Cuisinière*)
| Critère | Réponse concrète du citoyen ordinaire (*Norme de la Cuisinière* — `SCN-TAU-GENESIS`) |
| :--- | :--- |
| **1. Preuve sensorielle (`10 ans` `Villes` / `100 ans` `Terre`)** | À l'intérieur des foyers marchables `<= 200 m` (`<= 400 bp` rampes) du bassin, un hôte `P4` `R0_GUEST` sans cellulaire déverrouille un logement chauffé à `20 °C` par `-25 °C` avec une clé de laiton et passe directement au souper — recevant un bol de grès non numéroté à côté d'un bol adapté à son animal (`companionAnimalSeveranceOrPetRentBanned == true`, *art. 898.1 C.c.Q.*) sans aucun formulaire. Les artisans `P3` tapent en NFC `< 40 mm` pour l'échange `BBS+` et les tablettes vocales `7:1` ; sur `100 ans`, des familles naviguant `14`–`35 j` avant la compaction d'aquitards entrent dans des foyers *Kigumi* déjà dotés de trousses `Stade 1A` avec pleine égalité `B_baseline = 10 000 bp` (`R_init = 0 bp`). |
| **2. Plafond de travail et dignité (`<= 15 h/sem`)** | Le parrainage décentralisé `2-sur-3` entre voisins et les clés de laiton sans écran suppriment la bureaucratie d'admission — maintenant l'hospitalité sous `<= 900 min/sem` (`15 h/sem`) sans enquête de revenu ni quota. |
| **3. Goût de la panne et tampons de choc** | Sous évictions L7 virtuelles, rejets « sans animaux » ou vagues climatiques, les `>= 500 bp` de suites permanentes `P4` et les garde-manger de `90 j`–`180 j` nourrissent humains et compagnons dans les `60 s` suivant l'arrivée. |
| **4. Joie quotidienne** | Une chaise sans étiquette à côté du four à pain — où arrivants apeurés, aînés lisant le braille, apprentis en visite et chiens couchés sous la table deviennent à leur tour hôtes du voyageur suivant. |

---

## 5. Lentilles applicatives Couche 6 guidées par le scénario (`0..N`) et gardes SHACL pré-vol

*(Toutes les lentilles du Scénario Tau opèrent strictement localement en `R0` ou via `col-commonsd` + `col-gatewayd` sur vérité `0x01`/`0x02`, imposant `HTTP 405` sur écriture directe `L1`–`L5`/`L7` et Relecture déterministe.)*

| Échelle | Lentille de domaine / Route d'ancrage | Gardes SHACL pré-vol et portée de relecture (*Read-Back*) |
| :--- | :--- | :--- |
| **`Villes` (`R3`–`R4`)** | **Ardoise d'appairage Genèse calme et Assistant Shamir** (`tau:onboard`, `tau:recovery`) | Guide les parrainages NFC `2-sur-3` `< 40 mm` et taps Shamir `3-sur-5` avec Relecture déterministe confirmant `initialReputationBp: 0` et zéro diffusion de liste de membres. |
| **`Villes` (`R3`–`R4`)** | **Configurateur d'assistance et *L'Œil Intérieur* facultatif** (`/l6/tau/inner-eye`, `r0:local_only`) | Enregistre les profils `WCAG v2.2 AAA` (`>= 7:1` braille/oculométrie/TTS `fr-CA`) en `R0` privé ; *L'Œil Intérieur* facultatif calcule `Souveraineté = 10 000 bp - D_t` sans jamais exposer le modèle personnel (`r0PersonalLifeModelPublicExposureCount == 0`). |
| **`Villes` (`R3`–`R4`)** | **Atlas Sanctuaire du bassin et Lentille phénologique Keyline** (`/api/l6/v1/horizons/watershed`) | Rejette avant vote tout plan sous `500 bp` de parc permanent `P4`, brisant `<= 200 m` / `<= 400 bp` / `>= 900 mm`, omettant les cours animales à haies (`0 mg` poison, `>= 30 m` retrait), implantant en zone inondable `100 ans` ou dépassant `<= 500 bp/an` d'accueil. |
| **`Terre` (`R5`–`R6`)** | **Lentilles Piézométrie d'aquifère et Implantation géorisque** | Surveille la compaction `< 250 mm/an` (`10`–`150 mm/an`) et la subsidence côtière `2`–`15 mm/an` `10`–`30 ans` d'avance ; bloque tout pôle d'accueil sur failles, éboulis ou argiles liquéfiables. |
| **`Terre` (`R5`–`R6`)** | **Corridors de refuge, Couchettes et Diplomatie/Phare** (`/api/l6/v1/horizons/{diplomacy,planetary}`) | Valide l'accessibilité des catamarans et trains `Bêta` incluant les animaux, les traités d'asile `r5R6ZeroTerritorialCoercionVerified == true` (`0` export de registre), les trousses `Stade 1A` (`>= 500 bp`) et les diodes optiques `R6`. |

---

## 6. Gouvernance polycentrique, bornes de non-coercition et Fission gracieuse cérémonielle

* **Parité universelle Jour 0 et anti-ploutocratie (`V_i(t) = 10 000 bp + R_i(t)`) :** Tout arrivant — de l'hôte `P4` sans appareil au fondateur apportant `Phi_0` — débute strictement à `initialReputationBp == 0 bp` avec l'assise non décroissante `B = 10 000 bp`, `baselineCoverageBp == 10000`, et voix égale `1 personne = 1 vote` en Chambre des communs. Aucun capital ni titre externe n'achète de commandement ou de priorité logement.
* **Parrainage décentralisé `2-sur-3` (Zéro RH centrale) :** Deux gardiens établis de ménages distincts parrainent en personne par NFC `< 40 mm`, bloquant les attaques Sybil (`Rho`) sans créer de comité de sélection.
* **Havres sans coercition et Fission cérémonielle `Psi` (`r5R6ZeroTerritorialCoercionVerified == true`) :** Les macro-guildes `R5` et traités `Treaty_CID` n'ont aucune autorité pour déporter des hôtes `P4`, taxer des bassins hôtes, briser les liens humain-animal ou révoquer la portabilité `P3` `BBS+` à travers une frontière pacifique du `Scénario Psi`.

---

## 7. Gouverner la portée Couche 7 virtuelle (`VLAN 40`, `H-SBR-7`)

| Mode de portée | Bassin et municipal (*Villes*) | Continental et intergouvernemental (*Terre*) | Garde-fous constitutionnels (*Zéro donnée L7 en direct*) |
| :--- | :--- | :--- | :--- |
| **1. Engagement transitoire / diplomatique** | Apport volontaire `Phi_0` (`R_init = 0 bp`) ; pont salarial hybride `Voie 1` ; **Fonds fiduciaire privé non custodial en `R0`** + **Réserve « Passe-Libre »** (`layer7FreePassPersonalBufferEnabled == true`, protégeant rentes `OPHQ`/`RRQ`/`RQAP` et sortie libre `STM`/`OPUS`) ; coffre privé des ordres `OIQ`/`OAQ`/`CMQ`/`OIIQ`/`Barreau`/`CCQ` (`r0CivilLicensePublicGraphExposureCount == 0`). | Réciprocité virtuelle de visas d'asile et d'embarquement convivial pour animaux de compagnie sur `VLAN 40` ; transfert statutaire conforme `LNT` / syndicats (`Epsilon`). | Zéro garde fiduciaire par le Collectif (`r0PersonalFiatCustodyByCollectiveForbidden == true`, `collectiveFiduciaryLiabilityZero == true`, `indenturedServitudeAndFinancialLockInBanned == true`) ; zéro API bancaire ou KYC en direct (`H-SBR-7`). |
| **2. Bouclier purement défensif** | **Non-existence structurelle des données (*Loi 25*, *RLRQ, c. P-39.1* & *Charte québécoise art. 5*) :** `col-kmsd` et `col-commonsd` ne transmettent aucune liste de membres, graphe `did:peer`, décompte `R0_GUEST` ni registre animal sur `l6_l7.sock` ; *FUS* (*art. 1270 C.c.Q.*) + *FECHIMM*, association bénévole (*art. 2186 C.c.Q.*), *art. 898.1 C.c.Q.* (êtres sensibles) et *art. 1974.1 C.c.Q.* (sortie violence conjugale). | Immunité douanière protégeant les aides techniques en `R0` (`r0AssistiveEquipmentPermanenceLocked == true`) et les clés de poche aux passages frontaliers. | Sortie unilatérale préservée ; zéro export biométrique ou clinique `R0` (`HG2`) ; mise à zéro `< 100 ms` des clés à l'évacuation (`TauNodeDecommissionIntent`). |

---

## 8. Cycle de vie autopoïétique, Biomes naturels (`NBIOME-01`..`12`), Succession et Réconciliation de double parcours

* **Amorce domestique Jour 0 (`Voie 1A`/`1B`), Évolution (`TauNodeEvolutionIntent`) et Déclassement en `6` portes :** Démarre sur appareils ménagers récupérés `Stade I` équipés d'interfaces auxiliaires de Couche 2 (`5 500 cB` jour / `3 800 cB` nuit, `9 600 000 mW`, `-25 °C` avec `R290` et Sodium-ion) avant de passer aux stades `II`/`III` ; des canaris `Oasis` de `10 000` ticks assurent que la baisse de `D_t` ne viole jamais `baselineCoverageBp == 10000` ni `>= 500 bp` d'accueil `P4`. Le **Déclassement propre en `6` portes** transfère `100 %` des résidents, hôtes `P4` et compagnons intacts vers `successorHearthDid`, préserve les aides techniques `R0`, réancre les fragments Shamir `3-sur-5`, prouve zéro fuite sur `l6_l7.sock` et met à zéro `col-kmsd` en `< 100 ms`.
* **Couplage aux Biomes naturels :** Ancre la réception sur des terrasses résilientes `NBIOME-06`/`07`/`02` (`<= 500 bp/an`), anticipe `10`–`30 ans` d'avance la compaction irréversible des aquitards `NBIOME-04`/`08` et la subsidence `NBIOME-12`, protège l'intérieur de `NBIOME-01`/`09`/`11` et garantit la biosécurité animale (`>= 30 m` riverain / `>= 500 m` `Zone 5`, `0 mg` de poison).
* **Succession de l'Avatar (`avatar_lineage_engine.hpp`) :**
  * *Haute culture (`>= 7 000 bp`) :* Pousse `tau_inclusion_migration_bp`, élève `agreeableness_bp`, diversifie `origin_natural_biome_id` entre biomes et forme des successeurs **`TRAIT_BRIDGE_MIGRANT`** (`active_reputation_bp <= 1 500 bp` après consécration `Wisdom_Anchor` du `Scénario Phi`).
  * *Faible culture / Filtrage (`< 4 000 bp`) :* Les retards d'accueil ou frictions de refuge font émerger stochastiquement des candidats **`TRAIT_RESTORATIVE_MEDIATOR`** chargés de réparer les scissions frontalières.
* **Réconciliation de double parcours (`CrossScaleReconciliationRecord`, `0x01`) :** Épingle `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, horizons_digest_0x01)`. Si le rythme d'éponge du Bassin du Saint-Laurent bloque une hausse projetée d'accueil (`<= 500 bp/an`), `Terre` rejoue de façon déterministe depuis `towns_epoch_tick` (`SUSPENDED_LOCAL_FLOOR_GUARD` assouplissant les corridors continentaux sans étalement urbain), déclenche une **`Révision de chronique sur papier chiffon Iota`** et fait fleurir les **Ancres commémoratives du Bassin** (clé de laiton `R0_GUEST` et bol d'eau en grès près des bancs diplomatiques) du sépia à la couleur vivante.

---

## 9. Spécification stochastique en cascade (`stochastic_manifest.json`) et Portails (`HG1`–`HG6`)

### A. Pont stochastique `Oasis (0x01) -> Horizons : Villes`
| Phénomène | Mode | Règle déterministe / A priori et signaux de poussée |
| :--- | :--- | :--- |
| **Quotas `P4 >= 500 bp`, Parité et Tampons** | **Déterministe** | `initialReputationBp == 0`, `B = 10 000 bp`, `baselineCoverageBp == 10000`, marche foyer `<= 200 m`, rampes `<= 400 bp`, portes `>= 900 mm`, tampons animaux `>= 30 m`, `0 mg` poison, plafond `<= 500 bp/an`. |
| **Afflux de sanctuaire `P4` (`towns_p4_sanctuary_influx_surge`)** | **Stochastique** | `base_hazard_rate_bp = 2 400`, `irreducible_floor_bp = 75`, `oasis_weight_bp = 5 500` (`node_fitness_bp`, `D_t`), `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 2 100`, `variance = 1 100`. |
| **Friction logement/mobilité L7 (`towns_l7_housing_or_mobility_friction`)** | **Stochastique** | `base_hazard_rate_bp = 2 600`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 5 000`, `peer_weight_bp = 5 000`, `max_nudge_delta_bp = 2 300`, `variance = 1 200` + `col-adversaryd` DES. |
| **Perte de clé ou goulot de parrainage (`towns_key_loss_or_vouch_bottleneck`)** | **Stochastique** | `base_hazard_rate_bp = 1 200`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 6 500`, `peer_weight_bp = 3 500`, `max_nudge_delta_bp = 1 100`, `variance = 700`. |

### B. Pont stochastique `Horizons : Villes (0x01) -> Horizons : Terre`
| Phénomène | Mode | Règle déterministe / A priori et signaux de poussée |
| :--- | :--- | :--- |
| **Seuils d'aquitard/delta et Chartes de refuge** | **Déterministe** | Préavis `10`–`30 ans` avant compaction `< 250 mm/an` ou subsidence `2`–`15 mm/an`, dotation `>= 500 bp` en trousses de démarrage, couchettes calmes `<= 300 cB`, zéro export de liste de membres. |
| **Tension continentale sur havres (`earth_continental_safe_harbor_strain`)** | **Stochastique** | `base_hazard_rate_bp = 3 000`, `irreducible_floor_bp = 120`, `towns_weight_bp = 5 500` (`bioregion_f_eco_bp`, `anti_burnout_headroom_bp`, `D_t`), `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 2 800`, `variance = 1 500`, défaut `REGULATORY_FRICTION` (`+800 bp`). |
| **Goulot de corridor migratoire (`earth_migration_corridor_bottleneck`)** | **Stochastique** | `base_hazard_rate_bp = 2 200`, `irreducible_floor_bp = 150`, `towns_weight_bp = 5 500` (`stage3_corridor_ratio_bp`, `k3_producer_redundancy_bp`), `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 1 900`, `variance = 1 200`. |

### C. Portails de vérification (`HG1`–`HG6`)
* **`HG1` :** Zéro flottant IEEE-754 ; rejeu déterministe `SplitMix64` identique au bit près sur `40 ans` (`Villes`) et `300 ans` (`Terre`).
* **`HG2` :** Aucune liste de membres, aucun graphe `did:peer`, aucun décompte d'hôtes, aucun modèle de *L'Œil Intérieur* ni permis statutaire ne fuite hors `R0`/`R1` (*Loi 25*) ; `rightToDestroyPersonalDataGuaranteed == true`.
* **`HG3` :** `initialReputationBp == 0`, `r5R6ZeroTerritorialCoercionVerified == true`, `indenturedServitudeAndFinancialLockInBanned == true`, `companionAnimalSeveranceOrPetRentBanned == true`, succession non héréditaire `<= 1 500 bp`.
* **`HG4` :** L'inclusion positive Oasis/Villes/Pairs et l'équilibre de repos abaissent monotoniquement les chocs au-dessus de `irreducible_floor_bp >= 50 bp`.
* **`HG5` :** Relocalisation aquitard/delta, biosécurité faunique des compagnons (`0 mg` poison, `>= 30 m` / `>= 500 m`) et **Test de la table de cuisine** vérifiés.
* **`HG6` :** `QUALITY_HARDWARE_ROOT (0x02)` rejeté (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`), zéro ingestion L7 en direct (`H-SBR-7`), et `dataTransferDelegatedToScenarioBeta == true`.
