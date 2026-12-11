# Suite d'ingénierie autopoïétique détaillée (`v3.3`) — Scénario Êta (`SCN-ETA-COPPICE`, Montréal / Québec)

* **Scénario conceptuel principal (`fr-CA`) :** [../README.md](../README.md)
* **Version anglaise détaillée (`en-us`) :** [../../detailed/README.md](../../detailed/README.md)
* **Édition Brésil (`pt-br`) :** [../../bra/detailed/README.md](../../bra/detailed/README.md)
* **Spécification complète versionnée (`v1.0`) :** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)
* **Journal des décisions architecturales :** [../../CHANGELOG.md](../../CHANGELOG.md)

---

## 1. Objectif de cette suite d'ingénierie québécoise (`qc/detailed/`)

Alors que le [README principal du Scénario Êta](../README.md) expose la vision conceptuelle de l'agroforesterie boréale et laurentienne à sept strates, des boisés en taillis rotatif, des Polygones sanctuaires des Arbres-Mères, des séchoirs solaires à déshumidification et de l'apothicairerie forestière à double essai, ce répertoire `qc/detailed/` fournit les **spécifications techniques prêtes à l'implémentation** pour la **Philosophie autopoïétique du cycle de vie du nœud et des ontologies (`v3.3`)** sur les deux domaines couplés de `SCN-ETA-COPPICE` au Québec :

1. **Domaine A — Le nœud d'agroforesterie boréale/laurentienne, taillis rotatif, sanctuaire des Arbres-Mères et séchoir solaire (`EtaSyntropicCoppiceAndKilnNode`) :**
   * Orchestre des guildes agroforestières à 7 strates (érable à sucre, caryer ovale, noyer noir, pommiers/amélanchiers, camerisiers, aulnes) et des cépées de taillis rotatif de `5` à `25 ans` (`HeavyTimberAndCoppiceIntent`), imposant le verrou de récolte en dormance hivernale de sève (`soilDormancyTempMaxMk <= 278150` / `5,0 °C`), la croissance nette positive de la surface terrière (`basalAreaNetGrowthMinBp >= 2000` / `>= +20,0 %`) et les **Polygones sanctuaires des Arbres-Mères inviolables (`ERR_MOTHER_TREE_SANCTUARY_VETO`, `motherTreeSanctuaryOverlapCount == 0`)**, incluant la protection stricte des colonies vulnérables d'ail des bois et de ginseng.
   * Exploite des **Séchoirs solaires à déshumidification et récupération de chaleur résiduelle** adaptés aux hivers québécois (thermopompe `R290` grand froid + chaleur de fonderie `Thêta`) pour sécher le bois d'œuvre `EPS` / cèdre blanc / mélèze à $\le 1\,200\,\mathrm{bp}$ (`12,0 %`, `kilnTargetMoistureMaxBp: 1200`) pour les charpentes *Kigumi* `CSA O86` (`Scénario Xi`) et les bois de lutherie (érable ondé, merisier, épinette de résonance) à $\le 800\,\mathrm{bp}$ (`8,0 %`) pour `Scénario Lambda`.
   * Compile le **Montage lignée bois multidécennale de la souche au *Kigumi* et à la lutherie (`CoppiceToKigumiAndTonewoodMontageV50`)** reliant `Scénario Zêta`/`Mu` (irrigation par marais filtrant `72 h` et amendements de biocharbon-struvite) $\to$ `Scénario Êta` Domaine A $\to$ `Scénario Bêta` (débardage électrique sur neige durcie et transport suivi en `storageVolumeCm3` et `transportMassMg`) $\to$ `Scénario Alpha`/`Xi`/`Lambda` (`MaterialStockLotV50`) $\to$ `Scénario Phi` (mémoire phénologique des `T4_Emeritus_Sage`).
2. **Domaine B — Le nœud de cueillette éthique 1-sur-4 et d'apothicairerie forestière et mycologique à double essai (`EtaForestApothecaryAndMycologyNode`) :**
   * Impose le **Plafond éthique de cueillette sauvage 1-sur-4 (`ForagingQuotaIntent`, `wildForagingQuotaMaxBp <= 2500` / `<= 25,0 %`)** sur les petits fruits nordiques, noix, racines et champignons sauvages, basculant automatiquement une station en `RESTING_FOR_WILDLIFE` dès `2 500 bp` atteints.
   * Exploite le laboratoire de l'**Apothicairerie forestière à double essai (`PharmacopoeiaBatchAttestation`)**, exigeant **deux herboristes/chimistes indépendants certifiés `Scénario Kappa` `T3` (`dualAssaySignatoriesCount >= 2`)** attestant `amatoxinConcentrationNg == 0` et `heavyMetalMaxPpb < 100` avant de distribuer les lots (`storageVolumeCm3`, `transportMassMg`) vers `Scénario Gamma`/`Delta` (champignons culinaires, noix et tisanes d'allaitement pour cocons postnataux de `90 jours` / `RQAP`), `Scénario Chi` (teintures conformes `Santé Canada PSN`) et `Scénario Nu` (tanins végétaux d'écorce de pruche et teintures botaniques) via le **Montage apothicairerie forestière, garde-manger mycologique et tanins/teintures (`ForestApothecaryAndTanninMontageV50`)**.
   * Intègre dès le tick zéro le **Sanctuaire Voie 4 sans identification pour cueilleurs traditionnels et gardiens de semences (`R0_GUEST`, `AnonymousForagerAndApothecaryPassV50`)**.

---

## 2. Architecture des six modules d'ingénierie

| Module | Fichier | Portée technique principale |
| :--- | :--- | :--- |
| **Module 01** | [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) | **Identités sémantiques, polygones sanctuaires et cycle ontologique en 6 étapes :** DID bi-domaines (`EtaSyntropicCoppiceAndKilnNode`, `EtaForestApothecaryAndMycologyNode`), médaillons en inox 316L, accréditations d'essai 2-sur-2, montages (`CoppiceToKigumiAndTonewoodMontageV50`, `ForestApothecaryAndTanninMontageV50`), `@context` hors ligne et formes `SHACL`. |
| **Module 02** | [02_semantic_intents.md](./02_semantic_intents.md) | **Intentions sémantiques sans flottants, montages et cascade L4 à 3 paliers :** Charges JSON-LD en entiers SI 64 bits (`floats == []`, `@vocab: null`) pour `NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`, `OntologyLifecycleIntent`, `HeavyTimberAndCoppiceIntent`, `ForagingQuotaIntent`, `PharmacopoeiaBatchAttestation` et `MotherTreeSanctuaryAmendment`. |
| **Module 03** | [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) | **Spécifications UI/UX de Couche 6 — Carnet SIG hors ligne, ardoises 2-sur-2 et tableaux `0 mW` :** Maquettes ASCII du carnet SIG agroforestier, du banc apothicaire à double essai et jauge 1-sur-4, du tableau d'humidité de séchoir solaire et du foncteur SI québécois. |
| **Module 04** | [04_governance_models.md](./04_governance_models.md) | **Gouvernance multi-échelle, $V_i(t) = 1 + R_i(t)$, personnalité de la forêt ($F_{\mathrm{eco}}$) et équilibre `94 % DORMANT` :** Calcul en points de base du verger individuel ($N_s = 1$) aux guildes de bassin versant ($N_s > R_i(t) + 2$), planchers immuables (`motherTreeSanctuaryOverlapCount == 0`, `wildForagingQuotaMaxBp <= 2500`, `amatoxinConcentrationNg == 0`), aptitude $\mathcal{F}_{\mathrm{node}}$ et canaris Oasis `10 000` ticks. |
| **Module 05** | [05_bpmn_workflows.md](./05_bpmn_workflows.md) | **Flux BPMN 2.0 exécutables en Couche 4 et montages inter-scénarios :** Diagrammes Mermaid et XML BPMN 2.0 sans flottants pour le cycle de vie bi-domaine, le montage souche-à-*Kigumi*/lutherie et le montage cueillette 1-sur-4 / apothicairerie 2-sur-2. |
| **Module 06** | [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) | **Servitudes de conservation Couche 7 (RLRQ, c. C-61.01 / `art. 1177 C.c.Q.`), remboursement fiscal `MRNF/MAPAQ`, anti-biopiraterie `PCAP®` et libération Stade III :** Pare-feu `l6_l7.sock`, allègement foncier de `85 %` à `100 %`, défense des semences rustiques, monographies `Santé Canada PSN` / `MAPAQ` et libération Stade I$\to$III ($D_t \to 0\,\mathrm{bp}$). |


---

## 3. Ajouts de l'Approfondissement d'Ingénierie `v3.5` (Vague D — Biomatériaux et Guérison Hydrologique *Eau Calme*)

Les six modules ci-dessus sont portés à la version **`v3.5`** avec des artefacts directement constructibles d'agroforesterie, de séchage solaire, d'apothicairerie et d'hydrologie :
* **Module 01 :** `CoppiceRotationalYieldAndKilnCureLedgerV50`, `StillwaterWatershedHealingAndSoilSpongeLedgerV50` et forme W3C `SHACL` `eta:CoppiceStillwaterAndApothecaryShape`.
* **Module 02 :** Intentions entières `@vocab: null` `CoppiceDormancyHarvestAndKilnAuditIntent` et `StillwaterSpongeInfiltrationAndApothecaryReleaseIntent`.
* **Module 03 :** Console E-Ink/HTML5 hors ligne ***Console de Terrain Eau Calme & Taillis (`/l6/eta/stillwater-console`)***.
* **Module 04 :** Mathématiques entières de surface terrière (parcelle `10 ha`), quota `1-sur-4` et rétention hydrique sol-éponge (`~185 000 L/ha` par `+100 bp` de matière organique).
* **Module 05 :** Flux BPMN 2.0 XML exécutable `EtaCoppiceStillwaterAndDualAssayProcess` (`col:zeroFloatVerified="true"`).
* **Module 06 :** Nomenclature matérielle Stade I (séchoir solaire, sylviculture, hydrologie, apothicairerie), carapace québécoise (`LADTF`/`LCMHH` et remboursement fiscal `85 %` *Producteur forestier reconnu*) et 6 manuels (`WOOD-01`..`WOOD-06`).
