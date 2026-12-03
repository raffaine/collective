# Module 06 : Fournisseurs Couche 7, API d'inversion des frais d'enfouissement, carapaces légales québécoises et libération Zero-Stat — Scénario Mu (`SCN-MU-EXTRACTION`)

* **Scénario :** Scénario Mu — Déconstruction urbaine en cinq flux, biocharbon par pyrolyse et récupération des nutriments (`SCN-MU-EXTRACTION`)
* **Index détaillé principal (`fr-CA`) :** [./README.md](./README.md) · [README principal](../README.md)
* **Miroirs :** [Anglais (`en-us`)](../../detailed/06_layer7_providers_and_apis.md) · [Portugais (`pt-br`)](../../bra/detailed/06_layer7_providers_and_apis.md)

---

## 1. Architecture de frontière Couche 7 à double mode (`col-gatewayd`)

Le **Domaine A (`MuSurgicalUnbuildingAndSalvageNode`)** et le **Domaine B (`MuBiorefineryAndTerraPretaNode`)** n'interagissent avec l'économie héritée de Couche 7 qu'à travers `col-gatewayd`, sous deux régimes constitutionnellement séparés :

1. **Portée transitoire / extractive en Couche 7 (`policy:commons_plus_l7_zero_bill`) :**
   * **Inversion des frais d'enfouissement, collecte gratuite de sciure urbaine Couche 7 et contrats de déconstruction :** Contracte avec propriétaires d'immeubles, détenteurs de permis de démolition montréalais et municipalités pour déconstruire sélectivement des bâtiments ou traiter des matières organiques propres — **en étant payé en `CAD` sur les frais de disposition évités (*Tipping-Fee Inversion*)** tout en récupérant gratuitement poutres centenaires de pruche et pin blanc, pierre grise de Montréal, barres de cuivre et nutriments pour les communs ! Capte parallèlement **la sciure et les rabotures propres gratuites** chez les ébénistes, scieries et équipes d'émondage urbain (vérifiées à la réception par spectrométrie `XRF`/`NIR` afin d'écarter tout `MDF` collé ou bois `CCA`) pour alimenter les toilettes sèches **`UrineDivertingDryCompostToiletBlueprintV50`** en complément des copeaux `Alpha` et `Êta`.
   * **Réhabilitation de friches industrielles (*brownfields*) à rabais :** Acquiert à escompte d'anciens terrains industriels de Montréal-Est ou du Sud-Ouest et les décontamine par phytominage (*Brassica juncea*, saule) dans `MuSurgicalUnbuildingAndSalvageNode` (aiguillant les cendres `TAINTED_HEAVY_METAL_ASH` vers `Scénario Thêta`) puis reconstruction pédologique par *Terre Noire boréale* dans `MuBiorefineryAndTerraPretaNode` avant transfert vers une `FUS` (`Scénario Tau`/`Zêta`, `art. 1270 C.c.Q.`).
   * **Mise à zéro stricte des factures ($\Phi_t \to 0\text{ CAD}$) :** Les revenus en `CAD` transitent exclusivement par la **coopérative de travail / solidarité (`Scénario Epsilon`, RLRQ, c. C-67.2, `VLAN 40`)**, versant au moins le salaire minimum `CNESST / LNT` directement dans les fonds privés `R0` non custodiaux des participants (`Scénario Tau`, `collectiveFiduciaryLiabilityZero == true`) et alimentant la dotation fiscale `Scénario Oméga`.
2. **Portée purement défensive en Couche 7 (carapaces légales et camouflage sémantique ordinaire) :**
   * Protège le compostage communautaire, la récupération de struvite, les coopératives de **valoristes** et le réemploi du bois de charpente contre les monopoles d'enfouissement ou injonctions prétextuelles.

---

## 2. Carapaces réglementaires adaptatives (liaisons Québec `QC` / Canada et internationales)

`col-gatewayd` compile automatiquement la télémétrie cryptographique interne de `MuSurgicalUnbuildingAndSalvageNode` et `MuBiorefineryAndTerraPretaNode` en dossiers conformes aux lois québécoises et canadiennes :

| Domaine réglementaire | Cadre normatif Québec & Canada (`fr-CA`) | Référentiel international complémentaire | Preuve cryptographique automatisée produite par `col-gatewayd` |
| :--- | :--- | :--- | :--- |
| **Compostage thermophile, toilettes sèches et assainissement** | **Norme `BNQ 0413-200` (Amendements organiques — Composts Classe A/AA)**, **Lignes directrices compostage `MELCCFP`**, ***Règlement sur l'évacuation et le traitement des eaux usées des résidences isolées* (`RLRQ, c. Q-2, r. 22`)**, et **`MAPAQ` / `REA`** (phosphore/struvite). | **US EPA 40 CFR Part 503 (Classe A)**, **`NSF/ANSI 41` (Toilettes à compostage)**, **`ISO 30500`** et **`UE 2019/1009`**. | Journal chronologique signé prouvant une température au cœur PT100 $\ge 328\,150\,\mathrm{mK}$ (`55,0 °C`) pendant $\ge 259\,200\,\mathrm{s}$ (`72 h`) sans chute non réinitialisée, zéro rejet d'eau (`0 mL/s`) et seuils `XRF` inférieurs aux critères `BNQ`. |
| **Déconstruction sélective, résidus CRD et valoristes** | ***Loi sur la qualité de l'environnement* (`LQE`, `RLRQ, c. Q-2`)**, ***Règlement sur l'enfouissement et l'incinération (`REIMR`)***, ***Règlement sur les matières dangereuses (`RMD`)***, **Politiques `RECYC-QUÉBEC`**, **Règlements de déconstruction de la Ville de Montréal** et **Coopératives (RLRQ, c. C-67.2) / `CNESST` (`CSTC`)**. | **US EPA `RCRA`**, **OSHA `29 CFR 1926 Subpart T`** et **Directive-cadre européenne déchets (`2008/98/CE`)**. | Certificat de bilan massique en cinq flux ($\ge 9\,800\,\mathrm{bp}$ de détournement) et manifestes `XRF`/`NIR` attestant l'isolement complet du plomb, de l'amiante et du `CCA`. |
| **Reclassement structural du bois récupéré** | **Code de construction du Québec (`CCQ` / `RBQ`)**, charpente bois **`CSA O86`**, classement visuel/ultrasonique **`NLGA`** et pool d'ingénieurs **`OIQ`** (`Scénario Xi`). | **ASTM `D245`** et **Eurocode 5 (`EN 1995`)**. | Attestation cryptographique conjointe avec le pool d'ingénieurs `OIQ` du `Scénario Xi` certifiant humidité, densité, déclouage complet et propreté `XRF`. |
| **Réhabilitation des terrains contaminés et pyrolyse** | **Politique de protection des sols et de réhabilitation des terrains contaminés (`MELCCFP` — Critères A, B, C)** et **Règlement sur l'assainissement de l'atmosphère (`RAA` / `LQE`)**. | **European Biochar Certificate (`EBC`)** et **US EPA Brownfields**. | Journaux continus de post-combustion `TLUD` ($\ge 973\,150\,\mathrm{mK}$) attestant l'absence de fumée et courbes pluriannuelles de dépollution `XRF`. |

---

## 3. Le filtre de camouflage sémantique ordinaire (`col-gatewayd`)

Lors du dépôt de permis municipaux montréalais, manifestes de détournement `RECYC-QUÉBEC` ou factures de déconstruction auprès d'organismes de Couche 7, le **Filtre de camouflage sémantique ordinaire** traduit la terminologie interne de la Pile Souveraine en nomenclature technique standard :

| Concept interne du Collectif (`Couche 6 / col-commonsd`) | Traduction de camouflage en Couche 7 (`col-gatewayd`) |
| :--- | :--- |
| `MuSurgicalUnbuildingAndSalvageNode` et `UrbanUnbuildingToFeedstockMontageV50` | *« Centre de déconstruction sélective, récupération architecturale et tri de matériaux CRD Classe A — Conforme LQE / RECYC-QUÉBEC / Montréal »* |
| `MuBiorefineryAndTerraPretaNode` et `MetabolicRiftTerraPretaMontageV50` | *« Plateforme de compostage thermophile Classe A, récupération minérale de phosphate (struvite) et amendement de biocharbon — Conforme BNQ 0413-200 / MELCCFP »* |
| `PhytominingAndTaintQuarantineIntent` (`TAINTED_HEAVY_METAL_ASH`) | *« Biomasse de phytoremédiation confinée et intrant métallurgique pré-fusion ségrégué selon le Règlement sur les matières dangereuses (RMD) »* |
| `AnonymousCatadorAndSoilSanctuaryPassV50` (`R0_GUEST`) | *« Service public communautaire d'écocentre de ruelle et de dépistage gratuit des métaux lourds dans les sols de jardin »* |

---

## 4. Progression matérielle en trois stades vers la libération Zero-Stat ($D_t \to 0\,\mathrm{bp}$)

Pour s'affranchir des spectromètres connectés au nuage, broyeurs commerciaux et automates propriétaires verrouillés, le Scénario Mu suit la **Progression matérielle en 3 stades** :

1. **Stade I — Matériel récupéré de Couche 7 (`D_t ~ 6 500 bp`) :** Analyseurs portatifs `XRF`/`NIR` d'occasion, granulateurs plastiques industriels récupérés et enregistreurs thermiques isolés derrière un pare-feu série/Modbus local `col-gatewayd` (toute télémétrie fabricant physiquement coupée).
2. **Stade II — Kits hybrides de rétrofit Droit à la réparation (`D_t ~ 2 200 bp`) :** Cartes de commande RISC-V / STM32 ouvertes (`Scénario Alpha`/`Zéro`) remplaçant les API propriétaires sur granulateurs, pompes de dosage de struvite et registres d'air `TLUD`, communiquant en Modbus-RTU / CAN-FD déterministe avec verrous matériels PT100 de remise à zéro `72 h`.
3. **Stade III — Flotte native ouverte / Libération Zero-Stat (`D_t -> 0 bp`) :** Spectromètres à réseau `NIR` fabriqués localement, baies d'aération modulaires en charpente *Kigumi* isolée grand froid (`CSA O86`), réacteurs à lit fluidisé de struvite en acier inoxydable soudés dans `Alpha`/`Thêta` et cornues `TLUD` en brique réfractaire sans fumée à échangeurs hydroniques en cuivre — éprouvés sur **`10 000` ticks dans Oasis (`Couche 1b`, `0x01`)** avec zéro télémétrie externe.
