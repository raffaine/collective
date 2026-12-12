# Spécification architecturale & cycle de vie détaillés — Scénario Delta (`SCN-DELTA-CHILD`, Montréal / Québec `fr-ca`)

* **Scénario conceptuel principal (`fr-ca`) :** [../README.md](../README.md)
* **Spécification détaillée canonique (`en-us`) :** [../../detailed/README.md](../../detailed/README.md)
* **Édition Brésil & Lusophonie (`pt-br`) :** [../../bra/detailed/README.md](../../bra/detailed/README.md)
* **Ligne de base historique pleine pile (`v1.0`) :** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)

---

## 1. Objet de cette suite d'ingénierie détaillée (`qc/detailed/`)

Alors que le document principal [Scénario Delta (`qc/README.md`)](../README.md) présente la vision conceptuelle du sanctuaire périnatal montréalais, du cocon post-partum de 90 jours en une signature, des haltes-garderies coopératives sans caméra et du soin non commensurable (`domestic_care_token_minting == 0`), ce répertoire `qc/detailed/` fournit les **spécifications d'ingénierie prêtes à implanter** pour la **Philosophie autopoïétique du cycle de vie du nœud & des ontologies (`v3.3`)** à travers les deux domaines couplés de `SCN-DELTA-CHILD` en contexte québécois :

1. **Domaine A — Nœud de sanctuaire périnatal, cocon post-partum de 90 jours & commun lait humain / couches lavables (`DeltaPerinatalCocoonNode`) :**
   * Orchestre le suivi sage-femme et d'accompagnante (`Scénario Chi` / Maisons de naissance `OSFQ`), les chambres de naissance calmes et le **Cocon post-partum de 90 jours en une signature (`PostpartumCocoonIntent` — montage inter-scénarios de `7 776 000 s`)** qui déploie silencieusement 90 jours de gamelles chaudes `Scénario Gamma` (soupe aux pois jaunes, bouillons riches en collagène, tisanes d'allaitement), de collectes bihebdomadaires par triporteur d'hiver `Scénario Beta` avec désinfection sanitaire à l'ozone (`>= 344 150 mK` / `71,0 °C`) et renouvellement des couches et lainages `Scénario Nu`, ainsi que le **Congé de soin à double gel** du `Scénario Sigma`.
   * Exploite la **Banque communautaire de lait humain pasteurisé Holder & garde-manger de premières purées (`HumanMilkAndInfantNutritionAttestation`)**, exécutant la pasteurisation Holder vérifiée (`335 650 mK` / `62,5 °C` pendant `1 800 s`, alignée **Héma-Québec** & `HMBANA`), le suivi de durée de conservation d'Arrhenius dans *La Lentille du Garde-Manger* et la protection `BBS+` sans divulgation contre les allergènes.
2. **Domaine B — Nœud de halte-garderie coopérative sans caméra, jardin nordique & pouponnière intergénérationnelle (`DeltaChildcarePodNode`) :**
   * Exploite des haltes-garderies de *triplex*, de ruelle verte et de forêt-école laurentienne gouvernées par la **Coprésence NFC matérielle de deux adultes (`N_adults >= 2`)** (jumelant parents et éducatrices aux aînés conteurs `Scénario Phi`, musiciens `Scénario Lambda` et guides forestiers `Scénario Eta`), des **Verrous de capacité pondérés par âge** (`somme w_i <= 40 000 * N_adults`, où nourrissons `0-12 m = 20 000 bp`, trottineurs `1-3 ans = 10 000 bp`, préscolaires `3-5 ans = 5 000 bp`), et une **Sécurité thermodynamique sans caméra** (`opticalAndAudioSensorsPermitted == false`, mitigeurs anti-brûlure verrouillés `<= 311 150 mK` / `38,0 °C`, échangeur VRC maintenant `CO2 <= 800 ppm`, et bouclier acoustique de sieste priorité `950` `<= 4 000 cB` / `40,0 dBA` malgré le chauffage hivernal à `-25 °C`).
   * Applique le **Soin non commensurable (`domestic_care_token_minting == 0`)**, l'accueil d'urgence **Voie 4 sans identité (`R0_GUEST`, `AnonymousPerinatalSanctuaryPassV50`, protégé art. 1974.1 C.c.Q.)**, la **Libération du soin spontané & imprévu (`SpontaneousCareLiberationIntent` / `TrustedCareRovingPodV50`)** remplaçant le modèle des gardiennes privées, et le **Montage de graduation vers la souveraineté de l'enfant (`ChildAutonomyGraduationIntent` / `ChildSovereigntyGraduationMontageV50` — `Delta` -> `Omicron` -> `Kappa` -> `Tau`)**.

---

## 2. Architecture des six modules d'ingénierie (`qc/detailed/`)

| Module | Fichier | Portée d'ingénierie principale |
| :--- | :--- | :--- |
| **Module 01** | [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) | **Identités sémantiques, Accréditations de sauvegarde à deux adultes & Cycle ontologique en 6 étapes :** `DID` des domaines couplés (`DeltaPerinatalCocoonNode`, `DeltaChildcarePodNode`), preuves `BBS+` du `Scénario Kappa` Pilier II, laissez-passer sans ID `R0_GUEST`, délégations `Omicron` de cueillette et formes W3C `SHACL` sans flottant. |
| **Module 02** | [02_semantic_intents.md](./02_semantic_intents.md) | **Intentions sémantiques sans flottant, Montages 90 jours & Équation d'aptitude à 5 piliers :** Charges JSON-LD en entiers SI 64 bits (`floats == []`, `@vocab: null`) pour `NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`, `OntologyLifecycleIntent`, `PostpartumCocoonIntent`, `CarePodSessionIntent`, `SpontaneousCareLiberationIntent`, `ChildAutonomyGraduationIntent`, `HumanMilkAndInfantNutritionAttestation` et `EmergencyCareFlare`, plus `F_delta` dans `[0, 10 000 bp]`. |
| **Module 03** | [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) | **Spécifications UI/UX Couche 6 — *La Lentille du Garde-Manger*, *Ardoise double NFC de vestibule* & Modalités sans écran :** Gabarits en français québécois conformes WCAG v2.2 AAA et Loi 101, règle de localisation SI (`98,6 °F -> 310 150 mK`, `biberon 4 oz -> 118 294 uL`), cordons tactiles `< 500 ms` et étiquettes NFC de couches d'hiver. |
| **Module 04** | [04_governance_models.md](./04_governance_models.md) | **Gouvernance multi-échelle, `V_i(t) = 1 + R_i(t)`, Planchers immuables & Jurisprudence Enveloppante `950` :** Mathématique de vote en points de base du foyer monoparental (`N_s = 1 + R_1`) aux guildes périnatales (`N_s > R_i(t) + 2`), amorçage depuis `R_i(0) = 0` par rétrofit Stade II et préemption de sieste (`4 000 cB`). |
| **Module 05** | [05_bpmn_workflows.md](./05_bpmn_workflows.md) | **Flux BPMN v2.0 exécutables en Couche 4, DAG de 90 jours & Cascade d'adaptation en 3 niveaux :** Définitions BPMN v2.0 XML et diagrammes Mermaid pour la genèse bido-domaine, le montage 90 jours, l'ouverture sécurisée à deux adultes, la libération de soin spontané, la graduation `Tau` et le déclassement en 6 portes. |
| **Module 06** | [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) | **Fournisseurs Couche 7, Libération matérielle Stades I->III & Carapace juridique québécoise :** Adaptateurs REST/JSON sur `l6_l7.sock` pour **Héma-Québec / HMBANA**, **RAMQ / CLSC / Maisons de naissance (OSFQ)**, **RQAP / Retraite Québec**, **MAPAQ / RCCQ**, **Loi 25 / CAI**, **art. 1974.1 C.c.Q.** et **Fiducie d'utilité sociale (`FUS`, art. 1270 C.c.Q.)**, plus micro-réseau `< 16 ms` (`Hydro-Québec` / `CSA C22.2`). |

---

## 3. Invariants architecturaux appliqués dans les six modules

1. **Zéro arithmétique à virgule flottante (`floats == []`) :** Toutes les durées de cocon (`7 776 000 s`), températures Holder (`335 650 mK`, `1 800 s`), températures de désinfection de couches (`344 150 mK`), plafonds anti-brûlure (`311 150 mK`), seuils de sieste (`4 000 cB`), concentrations de `CO2` (`800 ppm`), volumes de lait (`uL` / `mL`) et charges pondérées (`bp`) sont encodés strictement en entiers 64 bits (`int64_t` / `uint64_t`).
2. **Frontière en monde fermé (`@vocab: null`) :** Toute intention de la Couche 6 rejette les champs JSON-LD non déclarés au niveau de `col-gatewayd` et fige un `@context` adressé par contenu hors ligne (`Context_CID`).
3. **Planchers constitutionnels pédiatriques & de soin (`CCI-2`) :** Chaque halte-garderie impose `N_adults >= 2` lectures NFC et une charge pondérée `<= 40 000 * N_adults` ; caméras optiques et microphones sont interdits (`opticalAndAudioSensorsPermitted == false`) ; le soin n'est jamais facturé (`domesticCareTokenMinting == 0`, `0 CAD`) ; et la **Voie 4 (`R0_GUEST`)** opère sans identification ni crédit préalable.
4. **Bouclier prioritaire `950` de l'Hyperviseur de nœud enveloppant (`CCI-4`) :** L'aile pouponnière détient la priorité `950` au sein de `EnvelopingBoundaryLeaseV50`, modulant automatiquement les baux bruyants (`Scénario Alpha` / `Beta`) durant les plages de sieste (`<= 4 000 cB`) et maintenant `294 150 mK` pendant les grands froids québécois.


---

## 4. Index des modules de l'approfondissement d'ingénierie `v3.5`

Chaque module détaillé de ce répertoire a été porté au niveau d'ingénierie `v3.5` sans virgule flottante :

| Module | Mise à niveau d'ingénierie `v3.5` | Artefacts canoniques |
| :--- | :--- | :--- |
| [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) §6 | Verrous SHACL en monde fermé pour cocon périnatal, banque de lait Holder, halte sans caméra et *Éclaireur* | `PerinatalCocoonAndMilkBankLedgerV50`, `CameraFreePodAndWayfinderLedgerV50`, `delta:PerinatalChildcareAndWayfinderShape` |
| [02_semantic_intents.md](./02_semantic_intents.md) §4 | Intentions d'audit en entiers 64 bits (`@vocab: null`) pour cocon, chaîne du lait et *Éclaireur* | `PerinatalCocoonAndDonorMilkAuditIntent`, `ChildcarePodAndWayfinderAgencyAuditIntent` |
| [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) §4 | Tableau E-Ink sans caméra avec enregistrement NFC double et cartes participatives *Éclaireur* | `/l6/delta/nursery-wayfinder-board` |
| [04_governance_models.md](./04_governance_models.md) §5 | Preuves entières de maintien Holder, ratio pondéré nourrissons/tout-petits et anti-surveillance | `SCHEMA_VIOLATION_CHILD_SAFETY_OR_SURVEILLANCE`, `SCHEMA_VIOLATION_MILK_COLDCHAIN_OR_COCOON` |
| [05_bpmn_workflows.md](./05_bpmn_workflows.md) §6 | XML BPMN 2.0 sans virgule flottante pour cocon, souveraineté et boucle complète *Éclaireur* | `DeltaPerinatalCocoonMontageProcess`, `DeltaChildSovereigntyGraduationAndSpontaneousCareProcess`, `DeltaPerinatalPodAndWayfinderLoopProcess` |
| [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) §5–§7 | Nomenclature Stade I NFC double/PT1000, carapace `S-0.1`/`CPE`/`Héma-Québec`/`LPJ` et 6 procédures | `CHLD-01`–`CHLD-06` |
