# Suite d'ingénierie autopoïétique détaillée (`v3.3`) — Scénario Mu : Déconstruction urbaine en cinq flux, biocharbon par pyrolyse et récupération des nutriments (`SCN-MU-EXTRACTION`)

* **Identifiant du scénario :** `SCN-MU-EXTRACTION`
* **Onda / Vague horizontale :** Vague D (Terre régénératrice, déconstruction, matériaux et architecture)
* **Aperçu conceptuel (`fr-CA`) :** [../README.md](../README.md)
* **Version anglaise détaillée (`en-us`) :** [../../detailed/README.md](../../detailed/README.md)
* **Édition Brésil & Lusophonie (`pt-br`) :** [../../bra/detailed/README.md](../../bra/detailed/README.md) · [Conceptuel PT-BR](../../bra/README.md)
* **Spécification complète versionnée (`v1.0`) :** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)
* **Journal des décisions architecturales :** [../../CHANGELOG.md](../../CHANGELOG.md)

---

## 1. Architecture circulaire bi-domaine d'extraction urbaine et de bioraffinerie

Le Scénario Mu (`SCN-MU-EXTRACTION`) abolit la notion linéaire de « déchet » et referme la **Rupture métabolique** à Montréal et au Québec en exploitant deux domaines circulaires étroitement couplés :

1. **Domaine A (`MuSurgicalUnbuildingAndSalvageNode` — Déconstruction urbaine chirurgicale en cinq flux, triage spectrométrique `NIR`/`XRF`, récupération des polymères/solvants et quarantaine cryptographique des contaminants) :**
   * Remplace la démolition au bélier et l'enfouissement par la **Déconstruction sélective en cinq flux** atteignant $\ge 9\,800\,\mathrm{bp}$ (`98,0 %`) de détournement (`unbuildingDiversionTargetMinBp >= 9800`).
   * Utilise des spectromètres portatifs proche infrarouge (`NIR` pour polymères) et à fluorescence des rayons X (`XRF` pour plomb, cadmium, chrome et arsenic `CCA`) afin de trier chaque poutre de pruche/pin blanc d'époque, alliage métallique, lot de brique rouge/pierre grise de Montréal, carte électronique et lot de thermoplastiques sur le chantier.
   * Impose la **Quarantaine cryptographique immuable (`taintStatus: "TAINTED_HEAVY_METAL_ASH"`)** et le **Registre d'exportation dangereuse prohibée (`Pacte constitutionnel zéro déversement`)**, dirigeant les bois peints au plomb ou traités `CCA` et la biomasse de phytominage de terrains contaminés (*Brassica juncea*, saule) exclusivement vers la vitrification ou récupération métallurgique fermée du `Scénario Thêta` tout en les bloquant via `SHACL` hors des boucles alimentaires (`Gamma`), agricoles (`Êta`), petite enfance (`Delta`) ou résidentielles (`Zêta`).
2. **Domaine B (`MuBiorefineryAndTerraPretaNode` — Compostage thermophile Classe A continu `72 h` à `55,0 °C`, cristallisation de struvite à partir d'urine séparée à la source et synthèse de *Terre Noire boréale* par pyrolyse `TLUD`) :**
   * Assainit les résidus de cuisines collectives (`Scénario Gamma`), solides de caveaux (`Scénario Zêta`) et cassettes scellées du **Plan de toilette sèche à séparation physiognomique d'urine (`UrineDivertingDryCompostToiletBlueprintV50` — reliant `Alpha`, `Mu`, `Sigma` et `Êta` en formats `PORTABLE_CABIN_AND_CAMP_UDDT` et `COMMUNAL_KIOSK_PORTA_POTTY_UDDT`)** par **Compostage thermophile Classe A attesté matériellement (`BNQ 0413-200` / `EPA 503`)** (`compostThermophilicTempMinMk >= 328150` / `55,0 °C` maintenus sans interruption durant `compostHoldDurationMinS >= 259200` / `72 heures` même par `-25 °C`, avec remise à zéro instantanée à `0 s` sur toute chute sous `328 150 mK`).
   * Supprime odeurs, gaspillage d'eau et raccordement d'égout à la source grâce à une cuvette anatomique **féminine et masculine par effet Coanda** ($\ge 9\,800\,\mathrm{bp}$ de séparation liquide) couplée à un distributeur mécanique à pédale de litière carbonée alimenté par sciure non traitée d'atelier (`Alpha`), copeaux aromatiques de pin/cèdre (`Êta`) ou **sciure urbaine gratuite de Couche 7** issue des ébénisteries/élagueurs de Montréal (vérifiée `CLEAN_VERIFIED` par `XRF`/`NIR`) additionnée de `5` à `10 %` de fines de biocharbon `TLUD`, avec cassettes auto-obturantes échangées sans contact via **`Scénario Sigma`** (`ChorePoolRotationIntent` et `DrudgeryAutomationQuestIntent`).
   * Précipite $\ge 9\,000\,\mathrm{bp}$ (`90,0 %`) du phosphore soluble et de l'azote ammoniacal de l'urine en cristaux blancs et inodores de **Struvite ($\mathrm{MgNH_4PO_4 \cdot 6H_2O}$)** (`struvitePhosphorusRecoveryMinBp >= 9000` dans `struviteReactorPhMpH` $\in [8\,500,\, 9\,200]\,\mathrm{mpH}$).
   * Pyrolyse les rémanents ligneux propres dans des cornues `TLUD` sans fumée (`pyrolysisRetortTempMk` $\in [673\,150,\, 823\,150]\,\mathrm{mK}$ / `400` à `550 °C`) tout en récupérant `100 %` de la chaleur de post-combustion dans les boucles hydroniques `PEX-a` du `Scénario Bêta`/`Zêta` et en inoculant le biocharbon avec compost Classe A et struvite pour produire la ***Terre Noire boréale* (*Terra Preta*)**.

---

## 2. Index des modules (Suite d'ingénierie détaillée en 6 modules)

| Fichier module | Portée et couverture technique |
| :--- | :--- |
| **[01_identities_and_ontologies.md](./01_identities_and_ontologies.md)** | Identités bi-domaines (`MuSurgicalUnbuildingAndSalvageNode`, `MuBiorefineryAndTerraPretaNode`), sanctuaire Voie 4 pour **valoristes** et jardiniers urbains (`AnonymousCatadorAndSoilSanctuaryPassV50`), lots physiques (`SalvagedMaterialAndTerraPretaStockLotV50` avec `storageVolumeCm3` et `transportMassMg`), lignée cryptographique de contamination et **Cycle ontologique opérationnel en 6 étapes** (`OntologyLifecycleIntent`). |
| **[02_semantic_intents.md](./02_semantic_intents.md)** | Charges JSON-LD complètes (`@vocab: null`, entiers SI 64 bits, `floats == []`) pour `EcologicalDeconstructionAndTriageIntent`, `PyrolysisAndTerraPretaIntent`, `DryCompostToiletAndCarbonLitterIntent`, `PhytominingAndTaintQuarantineIntent`, `SolventAndPolymerRecoveryIntent`, les deux montages (`UrbanUnbuildingToFeedstockMontageV50`, `MetabolicRiftTerraPretaMontageV50`) et les 4 intentions de cycle de vie autopoïétique. |
| **[03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md)** | Lentilles d'application de Couche 6 (*Analyseur portatif NIR/XRF*, *Inspecteur biosolides, struvite et TLUD*, *Tableau de verrouillage quarantaine*, *Pastilles NFC tactiles 5 flux et indicateurs de cassettes UDDT*, *Studio d'aptitude circulaire et montages*) et relectures déterministes. |
| **[04_governance_models.md](./04_governance_models.md)** | Voix unifiée $V_i(t) = 1 + R_i(t)$ multi-échelle ($N=1 \to N_s \ge 1, N_p > 1 \to N_s > 1, N_p > 1$), **Pacte constitutionnel zéro déversement**, plancher anti-capture $N_s > R_i(t) + 2$, **Équilibre dormant (« L'asymptote $\TeX$ »)**, équation d'aptitude à 5 piliers ($\mathcal{F}_{\mathrm{node}}$) et **Séquence de terminaison propre en 6 portes**. |
| **[05_bpmn_workflows.md](./05_bpmn_workflows.md)** | Machines à états BPMN 2.0 exécutables (`mermaid`), **Cascade d'adaptation BPMN L4 à 3 paliers**, flux des deux montages (`UrbanUnbuildingToFeedstockMontageV50` et `MetabolicRiftTerraPretaMontageV50`), automate de remise à zéro `72 h` et flux du cycle de vie autopoïétique. |
| **[06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md)** | Adaptateurs Couche 7 pour contrats d'inversion des frais d'enfouissement, réhabilitation de terrains contaminés (`MELCCFP`), boucliers légaux (`LQE RLRQ, c. Q-2`, `RECYC-QUÉBEC`, `BNQ 0413-200`, `RLRQ, c. Q-2, r. 22`, `CSA O86`/`NLGA`, `CNESST`), filtre de camouflage sémantique ordinaire et libération Stade I $\to$ Stade III. |

---

## 3. Résumé des invariants architecturaux

* **Invariant strict d'entiers SI 64 bits sur le fil :** Toutes les grandeurs des charges JSON-LD, formes `SHACL` et harnais d'évaluation C++20 utilisent des entiers signés 64 bits (`int64_t`) en unités canoniques SI ou points de base (`mg`, `mm`, `cm³`, `mK`, `mpH`, `mW`, `cB`, `s`, `ms`, `bp`). Les nombres à virgule flottante sont rejetés dès l'ingestion Couche 6 (`ERR_FLOAT_PROHIBITED`).
* **Remise à zéro continue du compteur thermophile de `72 heures` (`ERR_THERMOPHILIC_DIP_CLOCK_RESET`) :** Tout échantillon de sonde PT100 $< 328\,150\,\mathrm{mK}$ (`55,0 °C`) avant `259 200 s` (`72 heures`) remet `continuousHoldElapsedS` à `0`.
* **Quarantaine immuable et Pacte zéro déversement (`ERR_TAINT_LINEAGE_VIOLATION` / `ERR_HAZARDOUS_EXPORT_PROHIBITED`) :** Tout lot marqué `TAINTED_HEAVY_METAL_ASH` ou `UNSANITIZED_BIOSOLIDS` ne peut être déclassé sans preuve cryptographique de traitement thermique ou métallurgique achevé, et `hazardousExternalExportPermitted` est verrouillé à `false` de façon permanente.


---

## 4. Ajouts de l'Approfondissement d'Ingénierie `v3.5` (Vague D — Matières Circulaires et Émancipation par Assainissement)

Les six modules ci-dessus sont portés à la version **`v3.5`** avec des artefacts directement constructibles de cour circulaire, de récupération des nutriments et d'entretien écologique :
* **Module 01 :** `FiveStreamTriageAndThermophilicBatchLedgerV50`, `HumanSpaceSanitationEmancipationContractV50` et forme W3C `SHACL` `mu:CircularBiorefineryAndSanitationShape`.
* **Module 02 :** Intentions entières `@vocab: null` `FiveStreamTriageAndClassABatchAuditIntent` et `SanitationEmancipationAndBackhaulSettlementIntent`.
* **Module 03 :** Console E-Ink/HTML5 hors ligne ***Bioraffinerie 5 Flux, UDDT et Cour Circulaire (`/l6/mu/circular-yard`)***.
* **Module 04 :** Stœchiométrie entière exacte du phosphore par struvite (noyau de `50` personnes), preuve de remise à zéro thermique atomique `0 s` et économie d'émancipation (`4 000–6 000 bp`).
* **Module 05 :** Flux BPMN 2.0 XML exécutable `MuFiveStreamTriageThermophilicAndSanitationProcess` (`col:zeroFloatVerified="true"`).
* **Module 06 :** Nomenclature matérielle Stade I de cour circulaire et d'entretien écologique, carapace québécoise (`BNQ 0413-200` / *Décret sur le personnel d'entretien*) et 6 manuels opérationnels (`CIRC-01`..`CIRC-06`).
