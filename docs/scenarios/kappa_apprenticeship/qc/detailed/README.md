# Spécification architecturale & cycle de vie détaillés — Scénario Kappa (`SCN-KAPPA-APPRENTICE`, Montréal / Québec `fr-ca`)

* **Scénario conceptuel principal (`fr-ca`) :** [../README.md](../README.md)
* **Spécification détaillée canonique (`en-us`) :** [../../detailed/README.md](../../detailed/README.md)
* **Édition Brésil & Lusophonie (`pt-br`) :** [../../bra/detailed/README.md](../../bra/detailed/README.md)
* **Ligne de base historique pleine pile (`v1.0`) :** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)

---

## 1. Objet de cette suite d'ingénierie détaillée (`qc/detailed/`)

Alors que le [Scénario Kappa (`qc/README.md`)](../README.md) présente la vision de l'apprentissage polytechnique sans dette, du traçage bayésien privé en `R_0` (`BKT`), des jurys 3-sur-3 anti-népotisme et des contacteurs `BBS+ < 50 ms`, ce répertoire `qc/detailed/` fournit les **spécifications d'ingénierie prêtes à implanter** pour la **Philosophie autopoïétique du cycle de vie du nœud & des ontologies (`v3.3`)** à travers les deux domaines couplés de `SCN-KAPPA-APPRENTICE` au Québec :

1. **Domaine A — Nœud de guilde d'apprentissage sans dette, cahier privé `BKT` en `R_0` & répétition de dangers `Oasis` (`KappaApprenticeshipGuildNode`) :**
   * Orchestre les arbres déclaratifs `GuildPreparednessSyllabus` sur 25 scénarios (`T1_Supervised_Novice` -> `T2_Autonomous_Practitioner` -> `T3_Guild_Steward` -> `T4_Master_Mentor` / `T4_Emeritus_Sage`) avec **zéro dette de scolarité (`tuitionFeeBcc == 0`, `0 CAD`)** et `100 %` du plancher `B_baseline = 10 000 bp`.
   * Applique le **Traçage bayésien `BKT` `100 %` privé en `R_0` en entiers 64 bits (`P(L_t)` dans `[0, 10 000 bp]`)** (`localBktMasteryBp`, `publicMistakeTelemetryPermitted == false`), les exercices interactifs **Oasis (`Couche 1b`, `0x01`)**, l'**Intégration depuis `R_i(0) = 0`** par **Rétrofits Droit à la réparation Stade II (`ProofOfStewardshipRetrofitRecordV50`)** et le **Coffre privé `R_0` des permis et cartes syndicales (`R0StatutoryLicenseAndUnionVaultV50`, `OIQ`, `OAQ`, `OIIQ`, `OSFQ`, `CCQ`, `RBQ`, `CSN`/`FTQ`/`CSD`)**.
   * Compile le **Montage de rotation polymathique & curiosité jeunesse (`PolymathicApprenticeshipMontageV50`)** reliant `Kappa` + `Delta`/`Omicron`/`Tau` (Stade III jeunesse) + `Iota`/`Eta` + `Alpha`/`Gamma`/`Lambda` (`storageVolumeCm3`, `transportMassMg` en érable/merisier du Québec) + `Sigma`/`Pi` (`MentorshipFellowshipOffer` au-delà de `4 000 bp` + gel des échéances durant un congé de soin).
2. **Domaine B — Nœud de longe BLE `<= 2 000 mm`, jury 3-sur-3 anti-népotisme & déverrouillage d'outils `BBS+ < 50 ms` (`KappaSafetyInterlockAndCapstoneNode`) :**
   * Impose la **longe de proximité UWB/BLE chiffrée `<= 2 000 mm` (`2,0 m`)**, les **jurys 3-sur-3 hors parenté (`omicronKinshipOverlapCount == 0`)**, le **déverrouillage LOTO sans divulgation `<= 50 ms`** conforme aux exigences matérielles **CNESST / CSA Z460**, le **Montage de maîtrise & échange d'artisans (`CapstoneAndToolSovereigntyMontageV50`)**, le **Secours provisoire escompté à l'amorçage à froid (`ProvisionalL7ColdBootCapabilityIntent` -> `CollectiveEmpiricalTrustGraduationIntent`)**, la synchronisation **`Almanac` (`IotaKappaAlmanacToInnerEyeMontageV50`)** et l'accueil **Voie 4 (`R0_GUEST`, `AnonymousLearnerCuriosityPassV50`)**.

---

## 2. Architecture des six modules d'ingénierie (`qc/detailed/`)

| Module | Fichier | Portée d'ingénierie principale |
| :--- | :--- | :--- |
| **Module 01** | [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) | **Identités sémantiques, Titres Pilier II `BBS+` & Cycle ontologique en 6 étapes :** `DID` bido-domaine, matrice `T0`-`T4`, coffre privé `R_0` (`OIQ`, `CCQ`, `RBQ`, `OIIQ`), secours escompté Couche 7 -> graduation empirique, montages, `@context` hors ligne et formes W3C `SHACL`. |
| **Module 02** | [02_semantic_intents.md](./02_semantic_intents.md) | **Intentions sémantiques sans flottant, Montages & Cascade L4 en 3 niveaux :** Charges JSON-LD 64 bits (`floats == []`, `@vocab: null`) pour toutes les intentions de cycle de vie et opérationnelles, incluant `StatutoryLicenseAndUnionComplianceProof`, `ProvisionalL7ColdBootCapabilityIntent`, `CollectiveEmpiricalTrustGraduationIntent` et `AlmanacLivingNetworkSyncIntent`. |
| **Module 03** | [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) | **Spécifications UI/UX Couche 6 — Cahiers `R_0`, Ardoises 3-sur-3, `Almanac` & Modalités sans écran :** Gabarits en français québécois (Loi 101 / WCAG v2.2 AAA), suivi du secours froid Couche 7 -> graduation native, app `Almanac` (`/l6/almanac`) -> *L'Œil Intérieur*, et localisation SI (`pi`/`po` <-> `mm`/`L`/`kg`). |
| **Module 04** | [04_governance_models.md](./04_governance_models.md) | **Gouvernance multi-échelle, `V_i(t) = 1 + R_i(t)`, Anti-népotisme & Asymétrie épistémique :** Planchers constitutionnels immuables, incitatifs anti-rétention pour mentors `T4`, règle stricte du secours provisoire Couche 7 (`<= 6 000 bp`), équation d'aptitude à 5 piliers `F_node` et canari Oasis `10 000 ticks`. |
| **Module 05** | [05_bpmn_workflows.md](./05_bpmn_workflows.md) | **Flux BPMN v2.0 exécutables en Couche 4 & Montages inter-scénarios :** Diagrammes Mermaid et XML BPMN v2.0 pour le cycle bido-domaine, l'apprentissage polymathique, le jury 3-sur-3 + contacteur `BBS+ < 50 ms`, et le flux `KappaL7ColdBootAndEmpiricalGraduationProcess`. |
| **Module 06** | [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) | **Passerelles Couche 7 (`RAC / CCQ / Emploi-Québec`, `CNESST / CSA Z460`, `CNRC`) & Libération matérielle Stade III :** Pare-feu `l6_l7.sock` zéro mouchardage d'erreur, coffre `R_0` des ordres/syndicats québécois, audits sans divulgation et feuille de route Stades I->III (`D_t -> 0 bp`). |


---

## 3. Index des modules de l'approfondissement d'ingénierie `v3.5`

Chaque module détaillé de ce répertoire a été porté au niveau d'ingénierie `v3.5` sans virgule flottante :

| Module | Mise à niveau d'ingénierie `v3.5` | Artefacts canoniques |
| :--- | :--- | :--- |
| [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) §6 | Verrous SHACL en monde fermé pour *Guildmark* sans dette, BKT `R0`, lien `<= 200 cm` et jury `3-de-3` | `DebtFreeGuildmarkAndBktLedgerV50`, `SocraticBridgeAndWorkshopSafetyLedgerV50`, `kappa:DebtFreeGuildmarkAndWorkshopSafetyShape` |
| [02_semantic_intents.md](./02_semantic_intents.md) §4 | Intentions d'audit en entiers 64 bits (`@vocab: null`) pour apprentissage, verrouillage et jury | `DebtFreeGuildmarkAndBktAuditIntent`, `WorkshopTetherInterlockAndCapstoneAuditIntent` |
| [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) §4 | Console hors ligne d'établi E-Ink avec station NFC double et statut en direct `<= 200 cm` | `/l6/kappa/guildmark-bench-console` |
| [04_governance_models.md](./04_governance_models.md) §5 | Preuves entières de coupure au carré, mise à jour BKT entière en `R0` et verrou anti-dette | `SCHEMA_VIOLATION_DEBT_OR_TRANSCRIPT_SURVEILLANCE`, `SCHEMA_VIOLATION_TETHER_OR_CAPSTONE_INTEGRITY` |
| [05_bpmn_workflows.md](./05_bpmn_workflows.md) §6 | XML BPMN 2.0 sans virgule flottante pour chef-d'œuvre et boucle *Guildmark*/interverrouillage | `KappaCapstoneAndToolSovereigntyProcess`, `KappaGuildmarkTetherAndCapstoneLoopProcess` |
| [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) §5–§7 | Nomenclature Stade I UWB/BLE et métrologie, carapace `CCQ`/`PAMT`/`RAC`/`CNESST` et 6 procédures | `APPR-01`–`APPR-06` |
