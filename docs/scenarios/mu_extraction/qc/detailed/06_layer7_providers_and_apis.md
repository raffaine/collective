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
   * **Coopérative de salubrité écologique des espaces humains à forte marge et récolte d'intrants chez le client (`HumanSpaceSanitationAndCircularHygieneMontageV50`) :** Exécute des contrats récurrents de salubrité écologique résidentielle, commerciale, après-chantier et clinique certifiés selon les désignations bio-hygiéniques `Scénario Chi` (`toxicChlorineQuatVocMassMg == 0`, `sanitationPathogenReductionMinBp >= 9900`) à l'intérieur de la carapace isolée **`EpsilonCooperativeCarapaceAndGpoNode`** du `Scénario Epsilon` (`Loi sur les coopératives`, `RLRQ, c. C-67.2`, `nodeCommonsLegalLiabilityShielded == true`, assurance responsabilité civile générale et cautionnement isolés sur `VLAN 40`). Comme les franchises d'entretien ménager commerciales prélèvent `40` à `60 %` de marge d'intermédiation sur un travail récurrent à faible capital, la coopérative de travail en salubrité écologique offre l'un des **moteurs d'émancipation Couche 7 les plus performants** — versant aux gardiens au moins le salaire minimum `CNESST / LNT` + plancher syndical directement dans leur fonds privé `R0` non custodial (`Scénario Tau`, `collectiveFiduciaryLiabilityZero == true`, `layer7FreePassPersonalBufferEnabled == true`), récoltant organiques propres, papier chiffon, polymères, huile de cuisson et textiles chez le client vers la bioraffinerie `Scénario Mu` (`clientSiteCircularFeedstockHarvestedVerified == true`), et interfinançant la libération foncière en `FUS` (`Scénario Oméga`) ainsi que les comptes de taxes $\Phi_t \to 0\text{ CAD}$ des communautés aux forces non monétisables (`Delta`, `Phi`, `Chi`, `Êta`, `Lambda`).
   * **Mise à zéro stricte des factures ($\Phi_t \to 0\text{ CAD}$) :** Les revenus en `CAD` issus de l'inversion des frais d'enfouissement et des contrats coopératifs de salubrité écologique transitent exclusivement par la **coopérative de travail / solidarité (`Scénario Epsilon`, RLRQ, c. C-67.2, `VLAN 40`)**, versant au moins le salaire minimum `CNESST / LNT` directement dans les fonds privés `R0` non custodiaux des participants (`Scénario Tau`, `collectiveFiduciaryLiabilityZero == true`) et alimentant la dotation fiscale `Scénario Oméga`.
2. **Portée purement défensive en Couche 7 (carapaces légales et camouflage sémantique ordinaire) :**
   * Protège le compostage communautaire, la récupération de struvite, les coopératives de **valoristes** et le réemploi du bois de charpente contre les monopoles d'enfouissement ou injonctions prétextuelles.

---

## 2. Carapaces réglementaires adaptatives (liaisons Québec `QC` / Canada et internationales)

`col-gatewayd` compile automatiquement la télémétrie cryptographique interne de `MuSurgicalUnbuildingAndSalvageNode` et `MuBiorefineryAndTerraPretaNode` en dossiers conformes aux lois québécoises et canadiennes :

| Domaine réglementaire | Cadre normatif Québec & Canada (`fr-CA`) | Référentiel international complémentaire | Preuve cryptographique automatisée produite par `col-gatewayd` |
| :--- | :--- | :--- | :--- |
| **Compostage thermophile, toilettes sèches et assainissement** | **Norme `BNQ 0413-200` (Amendements organiques — Composts Classe A/AA)**, **Lignes directrices compostage `MELCCFP`**, ***Règlement sur l'évacuation et le traitement des eaux usées des résidences isolées* (`RLRQ, c. Q-2, r. 22`)**, et **`MAPAQ` / `REA`** (phosphore/struvite). | **`NSF/ANSI 41` (Toilettes à compostage)**, **`ISO 30500`** et **`UE 2019/1009`**. | Journal chronologique signé prouvant une température au cœur PT100 $\ge 328\,150\,\mathrm{mK}$ (`55,0 °C`) pendant $\ge 259\,200\,\mathrm{s}$ (`72 h`) sans chute non réinitialisée, zéro rejet d'eau (`0 mL/s`) et seuils `XRF` inférieurs aux critères `BNQ`. |
| **Déconstruction sélective, résidus CRD et valoristes** | ***Loi sur la qualité de l'environnement* (`LQE`, `RLRQ, c. Q-2`)**, ***Règlement sur l'enfouissement et l'incinération (`REIMR`)***, ***Règlement sur les matières dangereuses (`RMD`)***, **Politiques `RECYC-QUÉBEC`**, **Règlements de déconstruction de la Ville de Montréal** et **Coopératives (RLRQ, c. C-67.2) / `CNESST` (`CSTC`)**. | **Directive-cadre européenne déchets (`2008/98/CE`)** et **`ISO 14001`**. | Certificat de bilan massique en cinq flux ($\ge 9\,800\,\mathrm{bp}$ de détournement) et manifestes `XRF`/`NIR` attestant l'isolement complet du plomb, de l'amiante et du `CCA`. |
| **Reclassement structural du bois récupéré** | **Code de construction du Québec (`CCQ` / `RBQ`)**, charpente bois **`CSA O86`**, classement visuel/ultrasonique **`NLGA`** et pool d'ingénieurs **`OIQ`** (`Scénario Xi`). | **Eurocode 5 (`EN 1995`)** et **`ISO 9709`**. | Attestation cryptographique conjointe avec le pool d'ingénieurs `OIQ` du `Scénario Xi` certifiant humidité, densité, déclouage complet et propreté `XRF`. |
| **Réhabilitation des terrains contaminés et pyrolyse** | **Politique de protection des sols et de réhabilitation des terrains contaminés (`MELCCFP` — Critères A, B, C)** et **Règlement sur l'assainissement de l'atmosphère (`RAA` / `LQE`)**. | **European Biochar Certificate (`EBC`)** et **`ISO 14040`**. | Journaux continus de post-combustion `TLUD` ($\ge 973\,150\,\mathrm{mK}$) attestant l'absence de fumée et courbes pluriannuelles de dépollution `XRF`. |
| **Salubrité écologique des espaces humains, bio-hygiène clinique et coopératives de travail** | **`CNESST` / `RSST` / `SIMDUT`** (sécurité biologique, ergonomie et matières dangereuses), **Lignes directrices de prévention et contrôle des infections (`INSPQ` / `MSSS`)**, **`MAPAQ`** (*RLRQ, c. P-29* — surfaces alimentaires), certification **`ÉcoLogo` (`UL 2759`)**, ***Loi sur les coopératives* (`RLRQ, c. C-67.2`)**, ***Loi sur les normes du travail* (`LNT`, `RLRQ, c. N-1.1`)** et **`LQE` / `RECYC-QUÉBEC`**. | **Lignes directrices `OMS / WHO IPC`** et **`ISO 14024` (Éco-étiquetage Type I)**. | Certificats de palier `Scénario Chi` signés (`toxicChlorineQuatVocMassMg == 0`, `sanitationPathogenReductionMinBp >= 9900`), reçus d'assurance responsabilité civile et de paie `LNT` + syndicat dans `Scénario Epsilon` (`collectiveFiduciaryLiabilityZero == true`), et manifestes de récolte circulaire d'intrants `Scénario Mu` ($\ge 9\,800\,\mathrm{bp}$). |

---

## 3. Le filtre de camouflage sémantique ordinaire (`col-gatewayd`)

Lors du dépôt de permis municipaux montréalais, manifestes de détournement `RECYC-QUÉBEC` ou factures de déconstruction auprès d'organismes de Couche 7, le **Filtre de camouflage sémantique ordinaire** traduit la terminologie interne de la Pile Souveraine en nomenclature technique standard :

| Concept interne du Collectif (`Couche 6 / col-commonsd`) | Traduction de camouflage en Couche 7 (`col-gatewayd`) |
| :--- | :--- |
| `MuSurgicalUnbuildingAndSalvageNode` et `UrbanUnbuildingToFeedstockMontageV50` | *« Centre de déconstruction sélective, récupération architecturale et tri de matériaux CRD Classe A — Conforme LQE / RECYC-QUÉBEC / Montréal »* |
| `MuBiorefineryAndTerraPretaNode` et `MetabolicRiftTerraPretaMontageV50` | *« Plateforme de compostage thermophile Classe A, récupération minérale de phosphate (struvite) et amendement de biocharbon — Conforme BNQ 0413-200 / MELCCFP »* |
| `PhytominingAndTaintQuarantineIntent` (`TAINTED_HEAVY_METAL_ASH`) | *« Biomasse de phytoremédiation confinée et intrant métallurgique pré-fusion ségrégué selon le Règlement sur les matières dangereuses (RMD) »* |
| `AnonymousCatadorAndSoilSanctuaryPassV50` (`R0_GUEST`) | *« Service public communautaire d'écocentre de ruelle et de dépistage gratuit des métaux lourds dans les sols de jardin »* |
| `HumanSpaceSanitationAndCircularHygieneMontageV50` et `HumanSpaceSanitationAndFeedstockHarvestIntent` | *« Coopérative de travail d'entretien ménager écologique certifié, bio-salubrité clinique et collecte sélective commerciale à la source — Conforme ÉcoLogo / INSPQ / CNESST / RECYC-QUÉBEC »* |

---

## 4. Progression matérielle en trois stades vers la libération Zero-Stat ($D_t \to 0\,\mathrm{bp}$)

Pour s'affranchir des spectromètres connectés au nuage, broyeurs commerciaux et automates propriétaires verrouillés, le Scénario Mu suit la **Progression matérielle en 3 stades** :

1. **Stade I — Matériel récupéré de Couche 7 (`D_t ~ 6 500 bp`) :** Analyseurs portatifs `XRF`/`NIR` d'occasion, granulateurs plastiques industriels récupérés et enregistreurs thermiques isolés derrière un pare-feu série/Modbus local `col-gatewayd` (toute télémétrie fabricant physiquement coupée).
2. **Stade II — Kits hybrides de rétrofit Droit à la réparation (`D_t ~ 2 200 bp`) :** Cartes de commande RISC-V / STM32 ouvertes (`Scénario Alpha`/`Zéro`) remplaçant les API propriétaires sur granulateurs, pompes de dosage de struvite et registres d'air `TLUD`, communiquant en Modbus-RTU / CAN-FD déterministe avec verrous matériels PT100 de remise à zéro `72 h`.
3. **Stade III — Flotte native ouverte / Libération Zero-Stat (`D_t -> 0 bp`) :** Spectromètres à réseau `NIR` fabriqués localement, baies d'aération modulaires en charpente *Kigumi* isolée grand froid (`CSA O86`), réacteurs à lit fluidisé de struvite en acier inoxydable soudés dans `Alpha`/`Thêta` et cornues `TLUD` en brique réfractaire sans fumée à échangeurs hydroniques en cuivre — éprouvés sur **`10 000` ticks dans Oasis (`Couche 1b`, `0x01`)** avec zéro télémétrie externe.


---

## 5. Nomenclature Matérielle `v3.5` Stade I : Cour Circulaire, `UDDT`, Biochar `TLUD` et Entretien Écologique

Un noyau de quartier Stade I (`5`–`50` personnes sur `BIOME-01`..`BIOME-12`) déploie le bouclage des nutriments, le tri en 5 flux, le recyclage anonyme du papier et l'équipe d'entretien émancipatrice avec du matériel simple et réparable :

| Composant | Spécification Stade I Standard | Rôle Circulaire et Sécuritaire |
| :--- | :--- | :--- |
| **Baies Thermophiles `72 h` & Enregistreur `PT100`** | `3x` baies isolées aérées de `1 m3` + sondes inox `PT100` + minuterie RISC-V/ESP32 à remise à zéro | Verrouille matériellement `>= 328 150 mK` (`55,0 °C`) continus sur `>= 259 200 s` (`72 h`), remis à `0 s` sur baisse. |
| **Four Biochar `TLUD` Sans Fumée** | Réacteur double paroi acier réfractaire `200 L` + serpentin hydronique cuivre | Pyrolyse les résidus à `673 150–823 150 mK` (`400–550 °C`) sans fumée, exportant la chaleur vers `Beta`/`Zeta`. |
| **Cuve Conique à Struvite** | Cuve conique `PEHD` `500 L` + agitateur + sonde `pH` étalonnée (`8 500–9 200 mpH`) | Précipite `>= 9 000 bp` du phosphore urinaire en cristaux secs par dosage `MgO`. |
| **`UDDT` Physiognomique & Cassettes Scellées** | Cuvettes `UrineDivertingDryCompostToiletBlueprintV50` (`Alpha`) + ventilateur `-25 Pa` + cassettes baïonnette | Assainissement sec sans eau ni odeur avec sciure propre (`Alpha`/`Eta`/L7) + `5–10 %` biochar. |
| **Tambour Hydropulpeur Aveugle Non Surveillé** | Pulpeur mécanique inox `60 L` (zéro caméra, zéro NFC, cycle `< 60 s`) | Met en pâte anonymement les papiers privés et Niveau 1/2 (`zeroInspectionPrivatePaperPulpingVerified == true`) pour `5–7` cycles. |
| **Trousse d'Entretien Écologique Émancipatrice** | Nettoyeurs vapeur sèche `433 000 mK` (`160 °C`), microfibres codées, luminomètre ATP, savon potassique/éthanol | Alimente les contrats `Scénario Chi` `TIER_1`–`TIER_3` (`0 mg` javel/quats/PFAS) + retour circulaire à vélo-cargo `Beta`. |

---

## 6. Carapace Québécoise (`FR-CA`) des Matières Résiduelles, Compost Classe A et Entretien Écologique

En pleine parité avec les États-Unis (`EPA 503`/`RCRA`) et le Brésil (`PNRS`/`CONAMA 481/2017`), le Scénario Mu s'appuie directement sur les normes québécoises :

| Instrument Juridique (Québec / Canada) | Assise Statutaire | Rôle Opérationnel dans le Scénario Mu |
| :--- | :--- | :--- |
| **Matières résiduelles & *RECYC-QUÉBEC*** | **RLRQ c. Q-2 (`LQE`) & Politique québécoise de gestion des matières résiduelles** | Encadre la déconstruction chirurgicale `>= 9 800 bp` et l'inversion des frais d'enfouissement sur les chantiers CRD. |
| **Compost Classe A Sans Pathogènes** | **Norme `BNQ 0413-200` & Guide *MRF* (*MELCCFP*)** | Les journaux cryptographiques `PT100` `72 h >= 328 150 mK` et essais `XRF` surpassent les seuils de compost agricole Classe A. |
| **Plancher Salarial Syndical d'Entretien** | **`LNT` & *Décret sur le personnel d'entretien d'édifices publics* (`RLRQ c. D-2, r. 15`)** | Garantit aux gardiens coopérateurs un salaire au moins égal au décret versé dans `Scenario Tau` `R0` tout en captant les marges d'intermédiaires. |
| **Coopérative de travail & *Égide* (`Epsilon`)** | **RLRQ c. C-67.2** | Isole la responsabilité civile et les contrats commerciaux sur `VLAN 40` (`nodeCommonsLegalLiabilityShielded == true`). |

---

## 7. Six Manuels Réels de Circularité, d'Entretien et de Quarantaine (`CIRC-01`..`CIRC-06`)

1. **`CIRC-01` — Baisse du Tas Thermophile Sous `328 150 mK` (`55,0 °C`) à la 71e Heure :**
   * *Déclencheur :* Pluie froide ou poche sèche faisant chuter la sonde `PT100` à `326 000 mK` une heure avant validation.
   * *Réponse Déterministe :* L'enregistreur remet atomiquement `compostHoldDurationMinS := 0 s` (`ERR_THERMOPHILIC_DIP_CLOCK_RESET`) ; l'équipe retourne le tas, ajuste humidité (`50–60 %`) et ratio C:N, puis recommence `259 200 s` continus sans raccourci.
2. **`CIRC-02` — Détection `XRF` de Peinture au Plomb, Bois `CCA` ou Amiante au Relevé :**
   * *Déclencheur :* Le diagnostic pré-déconstruction repère des enduits toxiques ou de l'amiante friable.
   * *Réponse Déterministe :* Refuser l'amiante friable jusqu'à désamiantage agréé ; sceller le bois plomb/CCA sous verrou magnétique `TAINTED_HEAVY_METAL_ASH` (`hazardousExternalExportPermitted == false`) vers la seule vitrification fermée du `Scénario Theta`.
3. **`CIRC-03` — Plainte d'Odeur ou Débordement de Cassette `UDDT` dans un Quartier :**
   * *Déclencheur :* Affluence élevée ou évent obstrué provoquant une odeur au kiosque `UDDT`.
   * *Réponse Déterministe :* Vérifier d'abord le ventilateur `-25 Pa` et le joint Coanda d'urine ; remplir la trémie sciure + `5–10 %` biochar ; échanger la cassette sans contact via rotation `Scénario Sigma` et ouvrir une quête `DrudgeryAutomationQuestIntent` si besoin.
4. **`CIRC-04` — Un Client Commercial Exige de l'Eau de Javel ou des Tarifs Sous le Décret :**
   * *Déclencheur :* Un gestionnaire exige du chlore bon marché ou veut comprimer les salaires sous le décret.
   * *Réponse Déterministe :* Refus ferme sous `toxicChlorineQuatVocMassMg == 0` et plancher salarial ; démontrer la réduction pathogène `>= 9 990 bp` par ATP (vapeur sèche `160 °C` + éthanol/peracétique) ou décliner sereinement via `Scénario Epsilon`.
5. **`CIRC-05` — Dérive Informelle vers une « Caste Permanente de Nettoyage » :**
   * *Déclencheur :* `Scénario Sigma` repère qu'un même sous-groupe absorbe de façon répétée les quarts d'entretien et de cassettes.
   * *Réponse Déterministe :* Rééquilibrer automatiquement la rotation entre toutes les guildes aptes (`sanitationCasteStratificationBanned == true`), freiner les contrats externes jusqu'au retour à l'équité et lancer une automatisation ergonomique (`Scénario Alpha`).
6. **`CIRC-06` — Bourrage de l'Hydropulpeur Aveugle ou Tentative de Surveillance :**
   * *Déclencheur :* Du carton épais bloque la turbine ou une proposition veut journaliser les dépôts de documents.
   * *Réponse Déterministe :* Couper l'alimentation, débloquer mécaniquement sans aucune lecture des fibres humides et laisser la Couche 5 SHACL bloquer toute caméra, lecteur NFC ou journal sous `zeroInspectionPrivatePaperPulpingVerified == true` (`ERR_PRIVATE_PAPER_SURVEILLANCE_VETO`).
