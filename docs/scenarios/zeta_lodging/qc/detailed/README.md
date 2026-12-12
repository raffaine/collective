# Suite d'ingénierie autopoïétique détaillée (`v3.3`) — Scénario Zêta (`SCN-ZETA-LODGE`, Montréal / Québec)

* **Scénario conceptuel principal (`fr-CA`) :** [../README.md](../README.md)
* **Version anglaise détaillée (`en-us`) :** [../../detailed/README.md](../../detailed/README.md)
* **Édition Brésil (`pt-br`) :** [../../bra/detailed/README.md](../../bra/detailed/README.md)
* **Spécification complète versionnée (`v1.0`) :** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)
* **Journal des décisions architecturales :** [../../CHANGELOG.md](../../CHANGELOG.md)

---

## 1. Objectif de cette suite d'ingénierie québécoise (`qc/detailed/`)

Alors que le [README principal du Scénario Zêta](../README.md) présente la vision conceptuelle de l'habitation démarchandisée en **Fiducie d'utilité sociale (`FUS`, art. 1270 C.c.Q.)**, des sanctuaires $R_0$ sans écran (`R0_INTERIOR_DARK`), de la jurisprudence à deux vitesses de l'hyperviseur de nœud enveloppant et des maisons de bains régénératrices nordiques, ce répertoire `qc/detailed/` fournit les **spécifications techniques prêtes à l'implémentation** pour la **Philosophie autopoïétique du cycle de vie du nœud et des ontologies (`v3.3`)** sur les deux domaines couplés de `SCN-ZETA-LODGE` à Montréal et au Québec :

1. **Domaine A — Le nœud d'habitation démarchandisée en `FUS` / coopérative, sanctuaire $R_0$ sans écran et hyperviseur primaire d'enveloppe de bâtiment (`ZetaDecommodifiedShelterNode`) :**
   * Orchestre la gérance résidentielle perpétuelle hors marché (`HousingStewardshipIntent`, `internalRentBcc == 0`), l'hospitalité fédérée entre pairs et les logements refuges sans identification délivrés en `< 500 ms` (`LodgingIntent`, `standingRefugeReserveMinBp >= 500`, en cohérence avec le § 1974.1 C.c.Q. et l'accueil sans restriction des compagnons animaux), ainsi que le plancher inconditionnel hivernal de `43,2 MJ/jour` (`dailyUtilityBaselineMj: 43` / `12,0 kWh/jour`) appuyé par thermopompes grand froid `R290`, bus `48 V CC` et îlotage `< 16 ms` (`Hydro-Québec` / `CSA C22.2`).
   * Impose la **Frontière architecturale de non-représentation (`R0_INTERIOR_DARK`, `r0InteriorSensorsPermitted == false`)** et agit comme **Hyperviseur primaire de nœud enveloppant de triplex, d'immeuble et de ruelle verte (`EnvelopingBoundaryLeaseV50`)**, gouvernant tous les nœuds-enfants intérieurs (`Scénario Gamma` boulangerie, `Scénario Delta` aile petite enfance avec bouclier de sieste Priorité `950` à $\le 4\,000\,\mathrm{cB}$, `Scénario Lambda` studio de musique, `Scénario Alpha`/`Nu` ateliers et logements $R_0$) par **Jurisprudence à deux vitesses** (Voie rapide `priority: 999` en Couche 2 contre gel ou incendie + Voie lente par Diff sémantique).
   * Compile le **Montage d'habitation adaptative au fil de la vie et d'hospitalité inter-établissements (`AdaptiveShelterAndHospitalityMontageV50`)** reliant `Scénario Zêta` + `Scénario Xi`/`Alpha` (cloisons modulaires *Kigumi* conformes `CSA O86` et mobilier suivi en `storageVolumeCm3` et `transportMassMg`) + `Scénario Omicron`/`Delta`/`Tau`/`Phi` (cocons postnataux, unions/sorties de parenté choisie, studios d'émancipation des jeunes et logements sans marche au rez-de-chaussée pour aînés) + `Scénario Bêta`/`Gamma`/`Lambda` (déménagements par triporteur cargo à pneus cloutés, gamelles chaudes de soupe aux pois et concerts acoustiques facultatifs `SkillOfferingBarterIntent`).
2. **Domaine B — Le nœud de maison de bains régénératrice par chaleur résiduelle, `DWHR` en cuivre ($\ge 5\,500\,\mathrm{bp}$), marais filtrant souterrain de `72 heures` et assainissement au biocharbon sous pression négative (`ZetaRegenerativeBathhouseNode`) :**
   * Capte la chaleur résiduelle des grappes de calcul refroidies par liquide (`Scénario Zéro`/`Epsilon`), des fours à pain (`Scénario Gamma`) et des fonderies (`Scénario Thêta`), combinée aux échangeurs en cuivre sur eaux de drainage (`dwhrEfficiencyMinBp >= 5500` / `>= 55,0 %`), pour chauffer les bassins d'immersion minérale à `313 150 mK` (`40,0 °C`), les saunas en cèdre blanc à `358 150 mK` (`85,0 °C`) et la buanderie communautaire à l'ozone (`BathhouseAndLaundrySlotIntent`).
   * Exploite des **Marais filtrants souterrains hors gel de `72 heures` (`wetlandHrtMinS >= 259200`)** épurant les eaux grises pour les vergers boréaux du `Scénario Êta`, ainsi que des **Caveaux de biocharbon et struvite sous pression négative (`compostVaultMaxPressurePa <= -25` — `100 %` sans odeur)** exportant des lots assainis (`storageVolumeCm3`, `transportMassMg`) vers la bioraffinerie du `Scénario Mu` (`ThermodynamicBathhouseAndNutrientMontageV50`).
   * Intègre dès le tick zéro le **Refuge de crise Voie 4 sans identification (`R0_GUEST`, `AnonymousShelterAndBathhouseSanctuaryPassV50`)**.

---

## 2. Architecture des six modules d'ingénierie

| Module | Fichier | Portée technique principale |
| :--- | :--- | :--- |
| **Module 01** | [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) | **Identités sémantiques, baux d'hyperviseur enveloppant et cycle ontologique en 6 étapes :** DID bi-domaines (`ZetaDecommodifiedShelterNode`, `ZetaRegenerativeBathhouseNode`), invariants `R0_INTERIOR_DARK`, `EnvelopingBoundaryLeaseV50`, montages (`AdaptiveShelterAndHospitalityMontageV50`, `ThermodynamicBathhouseAndNutrientMontageV50`), `@context` hors ligne et formes W3C `SHACL`. |
| **Module 02** | [02_semantic_intents.md](./02_semantic_intents.md) | **Intentions sémantiques sans virgule flottante, montages et cascade L4 à 3 paliers :** Charges JSON-LD en entiers SI 64 bits (`floats == []`, `@vocab: null`) pour `NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`, `OntologyLifecycleIntent`, `HousingStewardshipIntent`, `LodgingIntent`, `BathhouseAndLaundrySlotIntent` et `SkillOfferingBarterIntent`. |
| **Module 03** | [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) | **Spécifications UI/UX de Couche 6 — *La Lentille de l'hyperviseur de nœud enveloppant*, bornes E-Ink et commandes mécaniques $R_0$ :** Maquettes ASCII de l'hyperviseur d'îlot, du kiosque de ruelle verte, de la tournée `15 min` de la maison de bains (`DWHR`, marais `72 h`, caveau `<= -25 Pa`) et du foncteur de localisation SI québécois. |
| **Module 04** | [04_governance_models.md](./04_governance_models.md) | **Gouvernance multi-échelle, $V_i(t) = 1 + R_i(t)$, théorème anti-propriétaire ($B=1$) et jurisprudence à deux vitesses :** Calcul en points de base de la maison seule ($N_s = 1$) aux îlots de triplex ($N_s > R_i(t) + 2$), planchers immuables (`internalRentBcc == 0`, `r0InteriorSensorsPermitted == false`, `standingRefugeReserveMinBp >= 500`), aptitude $\mathcal{F}_{\mathrm{node}}$ et canaris Oasis `10 000` ticks. |
| **Module 05** | [05_bpmn_workflows.md](./05_bpmn_workflows.md) | **Flux de travail BPMN 2.0 exécutables en Couche 4 et montages inter-scénarios :** Diagrammes Mermaid et XML BPMN 2.0 sans flottants pour le cycle de vie bi-domaine, le montage d'habitation adaptative et d'enveloppe (`AdaptiveShelterAndHospitalityMontageV50`) et le montage thermodynamique des bains (`ThermodynamicBathhouseAndNutrientMontageV50`). |
| **Module 06** | [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) | **Verrouillages antispéculatifs Couche 7 (`FUS art. 1270 C.c.Q.`, `FECHIMM`, `§ 1974.1 C.c.Q.`), ponts `RLRQ, c. Q-2, r. 22 / NSF-41` et libération Stade III :** Pare-feu zéro fuite `l6_l7.sock`, coupure automatique à $\Phi_t = 0\text{ CAD}$ sur `VLAN 40`, actes de `FUS`, conformité `MELCCFP` / `RBQ` / `Loi 25` et libération Stade I$\to$III ($D_t \to 0\,\mathrm{bp}$). |


---

## 3. Index des modules de l'approfondissement d'ingénierie `v3.5`

Chaque module détaillé de ce répertoire a été porté au niveau d'ingénierie `v3.5` sans virgule flottante :

| Module | Mise à niveau d'ingénierie `v3.5` | Artefacts canoniques |
| :--- | :--- | :--- |
| [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) §6 | Verrous SHACL en monde fermé pour le logement, *Porchlight*, `DWHR` et marais/chambre | `DecommodifiedShelterAndPorchlightLedgerV50`, `RegenerativeBathhouseAndWetlandLedgerV50`, `zeta:DecommodifiedShelterAndBathhouseShape` |
| [02_semantic_intents.md](./02_semantic_intents.md) §4 | Intentions d'audit en entiers 64 bits (`@vocab: null`) pour abri et bains publics | `DecommodifiedShelterAndPorchlightAuditIntent`, `BathhouseDwhrWetlandAndVaultAuditIntent` |
| [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) §4 | Kiosque hors ligne de vestibule strictement hors des portes `R0_INTERIOR_DARK` | `/l6/zeta/vestibule-bathhouse-console` |
| [04_governance_models.md](./04_governance_models.md) §5 | Preuves entières exactes `DWHR`, `HRT` 72 h, pression négative et verrou anti-rentisme | `SCHEMA_VIOLATION_LANDLORDISM_OR_R0_SURVEILLANCE`, `SCHEMA_VIOLATION_BATHHOUSE_THERMAL_OR_SANITATION` |
| [05_bpmn_workflows.md](./05_bpmn_workflows.md) §5 | XML BPMN 2.0 sans virgule flottante pour bains publics et boucle complète abri/*Porchlight* | `ZetaThermodynamicBathhouseProcess`, `ZetaShelterPorchlightAndBathhouseLoopProcess` |
| [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) §5–§7 | Nomenclature Stade I vestibule/bains, carapace québécoise `FUS`/`TAL`/`Q-2, r. 22` et 6 procédures | `SHLT-01`–`SHLT-06` |
