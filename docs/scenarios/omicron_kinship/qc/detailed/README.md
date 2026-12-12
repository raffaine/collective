# Spécification architecturale & cycle de vie détaillés — Scénario Omicron (`SCN-OMICRON-KIN`, Montréal / Québec `fr-ca`)

* **Scénario conceptuel principal (`fr-ca`) :** [../README.md](../README.md)
* **Spécification détaillée canonique (`en-us`) :** [../../detailed/README.md](../../detailed/README.md)
* **Édition Brésil & Lusophonie (`pt-br`) :** [../../bra/detailed/README.md](../../bra/detailed/README.md)
* **Ligne de base historique pleine pile (`v1.0`) :** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)

---

## 1. Objet de cette suite d'ingénierie détaillée (`qc/detailed/`)

Alors que le [Scénario Omicron (`qc/README.md`)](../README.md) présente la vision conceptuelle des pactes de parenté choisie pluriels, du pare-feu anti-moralisme et de la sortie sécuritaire unilatérale en `< 500 ms`, ce répertoire `qc/detailed/` fournit les **spécifications d'ingénierie prêtes à implanter** pour la **Philosophie autopoïétique du cycle de vie du nœud & des ontologies (`v3.3`)** à travers les deux domaines couplés de `SCN-OMICRON-KIN` au Québec :

1. **Domaine A — Nœud de pactes de parenté choisie, armure juridique ricardienne & foyer intergénérationnel (`OmicronKinshipCovenantNode`) :**
   * Orchestre des pactes `N`-aires (`2 <= N <= 16+`) de familles choisies, couples de même sexe, constellations polyamoureuses, coparentalité platonique (`Scénario Delta`) et soins aux aînés (`Scénario Phi`), ainsi que la désignation de mandataires médicaux par des adultes solo (`N = 1`).
   * Exécute la **Synthèse automatique d'armure juridique ricardienne Couche 7 (`RicardianKinshipLegalArmorV50`)**, compilant chaque pacte en actes recevables au Québec : **Mandat de protection (`art. 2166-2174 C.c.Q.`)**, **Consentement aux soins (`art. 15 C.c.Q.`)** et **Directives médicales anticipées (RLRQ, c. S-32.0001)** pour les hôpitaux (`CHUM`, `CUSM`, `CLSC`), **conventions de projet parental et d'autorité parentale conjointe (`art. 538-542, 599-606 C.c.Q.`)**, **baux de coopérative d'habitation (RLRQ, c. C-67.2 / `FECHIMM`) et droits de superficie en `FUS` (`art. 1110, 1270 C.c.Q.`)**, ainsi que **testaments et legs sentimentaux (`art. 712-730 C.c.Q.`)**.
   * Applique le **Pare-feu anti-moralisme (`SCHEMA_VIOLATION_MORALISTIC_OVERREACH`)**, l'**Interrupteur physique de sanctuaire `R_1` (`CustomarySanctuaryAndShiftSwapIntent`)** et le **Montage de foyer de parenté choisie en 5 scénarios (`KinshipHearthAndLifecycleMontageV50`)** (`Omicron` + `Zeta`/`Xi` + `Delta` + `Gamma` + `Phi`/`Omega`, suivant les déménagements via `storageVolumeCm3` et `transportMassMg`).
2. **Domaine B — Nœud de sortie sécuritaire unilatérale `< 500 ms`, partitionnement sans commérage & zone protectrice (`OmicronSafeHarborRefugeNode`) :**
   * Impose la **Friction asymétrique délibérée** : entrer dans un `SovereignKinshipCovenant` exige une **Lecture déterministe** et des effleurements NFC simultanés, tandis que `SafeHarborSeveranceIntent` exige **zéro cosignature (`exitConsentQuorumRequired == 1`), zéro médiation, zéro attente et zéro justification**.
   * Compile un effleurement de `< 500 ms` en **Montage de sortie sécuritaire en 6 scénarios (`SafeHarborSeveranceMontageV50`)** : (1) partition CRDT non propagée (`nonGossipedRefugePartition == true`) préservant `100 %` de `B_baseline = 10 000 bp` ; (2) allocation d'une suite refuge `Scénario Zeta` chauffée (`294 150 mK` même sous `-25 °C`, ouverte aux enfants et compagnons animaux) sur la réserve permanente `>= 500 bp` (`5 %`) avec rotation des serrures `ATECC608A` en `<= 500 ms` ; (3) révocation instantanée du jeton de cueillette d'enfant de l'ex-partenaire dans le `Scénario Delta` et émission de `AnonymousPerinatalSanctuaryPassV50` ; (4) périmètre protecteur `No-Transit` de `150 m` (`150 000 mm`, `Scénario Psi` / `Beta` / **Équijustice**, appuyé par l'**art. 1974.1 C.c.Q.** et l'art. 810 du Code criminel) avec récupération escortée par triporteur clouté des biens `R_0` ; (5) gamelles `Gamma` et literie `Nu` ; et (6) bouclier somatique à double gel `Scénario Sigma`.
   * Intègre la **Voie 4 pour survivantes externes (`R0_GUEST`, `AnonymousSafeHarborRefugePassV50`)** dès le tick zéro.

---

## 2. Architecture des six modules d'ingénierie (`qc/detailed/`)

| Module | Fichier | Portée d'ingénierie principale |
| :--- | :--- | :--- |
| **Module 01** | [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) | **Identités sémantiques, Armure juridique ricardienne & Cycle ontologique en 6 étapes :** `DID` des deux domaines (`OmicronKinshipCovenantNode`, `OmicronSafeHarborRefugeNode`), titres `BBS+` d'aide juridique et d'accueil `Scénario Kappa` Pilier II, laissez-passer sans ID `R0_GUEST`, montages 5 et 6 scénarios, `@context` hors ligne et formes W3C `SHACL`. |
| **Module 02** | [02_semantic_intents.md](./02_semantic_intents.md) | **Intentions sémantiques sans flottant, Montages & Cascade L4 en 3 niveaux :** Charges JSON-LD 64 bits (`floats == []`, `@vocab: null`) pour `NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`, `OntologyLifecycleIntent`, `SovereignKinshipCovenant`, `SafeHarborSeveranceIntent`, `CustomarySanctuaryAndShiftSwapIntent` et `HeirloomSuccessionDesignation`. |
| **Module 03** | [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) | **Spécifications UI/UX Couche 6 — Lentilles à friction asymétrique & Kiosques sans écran :** Gabarits en français québécois (Loi 101 / WCAG v2.2 AAA) pour la *Lentille de cérémonie & armure ricardienne*, le *Kiosque de sortie sécuritaire `< 500 ms`*, le *Sectionneur de sanctuaire `R_1`* et la *Lentille de rétrofit de serrures Stade II*, plus localisation SI. |
| **Module 04** | [04_governance_models.md](./04_governance_models.md) | **Gouvernance multi-échelle, `V_i(t) = 1 + R_i(t)`, Pare-feu anti-moralisme & Réserve refuge :** Calcul en points de base pour mandataires solo (`N_s = 1`), foyers pluriels (`N_s = 2-16`) et réseaux biorégionaux ; planchers constitutionnels immuables ; équation d'aptitude à 5 piliers `F_node` et canari Oasis `10 000 ticks`. |
| **Module 05** | [05_bpmn_workflows.md](./05_bpmn_workflows.md) | **Flux BPMN v2.0 exécutables en Couche 4 & Montages inter-scénarios :** XML BPMN v2.0 sans flottant et diagrammes Mermaid pour le cycle bido-domaine, la cérémonie `SovereignKinshipCovenant` et la sortie `< 500 ms` `SafeHarborSeveranceMontageV50`. |
| **Module 06** | [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) | **Carapaces Couche 7 (`C.c.Q.`, art. 1974.1 C.c.Q., RLRQ, c. S-32.0001, `Loi 25`) & Libération matérielle Stade III :** Pare-feu `l6_l7.sock` sans fuite de graphe, compilateurs de mandats médicaux/familiaux québécois, élimination des serrures infonuagiques -> rétrofits `ATECC608A` + sectionneurs laiton `R_1` -> libération Zero-Stat. |


---

## 3. Index des modules de l'approfondissement d'ingénierie `v3.5`

Chaque module détaillé de ce répertoire a été porté au niveau d'ingénierie `v3.5` sans virgule flottante :

| Module | Mise à niveau d'ingénierie `v3.5` | Artefacts canoniques |
| :--- | :--- | :--- |
| [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) §6 | Verrous SHACL en monde fermé pour parenté, anti-effacement, sortie `< 500 ms` et *Wildkin* | `ChosenKinshipAndAntiErasureLedgerV50`, `WildkinAndCompanionSafetyLedgerV50`, `omicron:ChosenKinshipAndSafeHarborShape` |
| [02_semantic_intents.md](./02_semantic_intents.md) §4 | Intentions d'audit en entiers 64 bits (`@vocab: null`) pour parenté, sanctuaire et *Wildkin* | `ChosenKinshipAndSafeHarborAuditIntent`, `WildkinCommonsAndLegacyExoticAuditIntent` |
| [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) §4 | Ardoise isolée de parenté jumelée au coupe-circuit physique $R_1$ et au loquet `< 500 ms` | `/l6/omicron/kinship-safeharbor-slate` |
| [04_governance_models.md](./04_governance_models.md) §5 | Preuves entières de latence de sortie, géorepérage `No-Transit` au carré et anti-effacement | `SCHEMA_VIOLATION_COERCIVE_LOCKIN_OR_ERASURE`, `SCHEMA_VIOLATION_WILDKIN_SAFETY_OR_POACHING` |
| [05_bpmn_workflows.md](./05_bpmn_workflows.md) §6 | XML BPMN 2.0 sans virgule flottante pour sortie sécuritaire et boucle parenté/*Liens*/*Wildkin* | `OmicronSafeHarborSeveranceProcess`, `OmicronKinshipSafeHarborAndWildkinLoopProcess` |
| [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) §5–§7 | Nomenclature Stade I ardoise/*Wildkin*, carapace *Mandat de protection* / `1974.1` et 6 procédures | `KIN-01`–`KIN-06` |
