# Suite d'ingénierie détaillée — Scénario Rho : Immunité autopoïétique multivectorielle, *Défaillance avant malice* & Stérilité aux assignations (`SCN-RHO-ADVERSARIAL`)

* **Aperçu du scénario (`fr-ca`) :** [../README.md](../README.md)
* **Spécification détaillée anglaise (`en-us`) :** [../../detailed/README.md](../../detailed/README.md)
* **Édition Brésil (`pt-br`) :** [../../bra/detailed/README.md](../../bra/detailed/README.md)
* **Journal des décisions architecturales :** [../../CHANGELOG.md](../../CHANGELOG.md)
* **Ligne de base Full-Stack (`v1.0`) :** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)

---

## Index des spécifications modulaires (`v3.3` — Édition Nœud autopoïétique & Cycle de vie ontologique)

Ce répertoire décompose le Scénario Rho (`SCN-RHO-ADVERSARIAL`) en six modules d'ingénierie opérationnelle adaptés au Québec (`Loi 25` / `CAI`, Charte québécoise, `FUS`, réseau coopératif Desjardins, `SLAPP` art. 51 C.p.c., hivers `-25 °C` / givre sur capteurs) pour le **Domaine A (`RhoFaultBeforeMaliceAndAntiAutoimmuneNode`)** et le **Domaine B (`RhoVlan40QuarantineAndSubpoenaCarapaceNode`)** :

1. **[Module 01 — Identités, Formes W3C `SHACL` fermées & Cycle de vie opérationnel des ontologies en 6 étapes](./01_identities_and_ontologies.md)**
   Définit les classes sémantiques à double domaine, le laissez-passer anonyme de sanctuaire Voie 4 pour lanceurs d'alerte et refuge numérique (`AnonymousWhistleblowerAndDigitalRefugePassV50`), le bail aveugle $k \ge 5$ de signalement sans blâme d'anomalies (`AnonymousInfrastructureAnomalySignalLeaseV50`), la géométrie des lots physiques (`HardwareEnclaveAndMetrologyAuditLotV50` avec `storageVolumeCm3` et `transportMassMg`), les formes `SHACL` fermées (`@vocab: null`, `floats == []`) et le cycle de vie ontologique en 6 étapes.
2. **[Module 02 — Intentions sémantiques JSON-LD canoniques de Couche 6 & Montages trans-scénarios](./02_semantic_intents.md)**
   Fournit les charges JSON-LD complètes sans virgule flottante (`@vocab: null`) pour `TelemetryDivergenceAttestation` (« Défaillance avant malice »), `CommunalInfrastructureAnomalySignalIntent`, `SecurityAnomalyIntent`, `QuarantineDispositionIntent`, `SubpoenaImmunityAuditReport`, `CarapaceFailoverIntent`, deux **Montages trans-scénarios phares** (`FaultBeforeMaliceCalibrationAndAntiCartelMontageV50` et `Vlan40QuarantineAndSubpoenaCarapaceFailoverMontageV50`) et les trois intentions autopoïétiques (`NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`).
3. **[Module 03 — UI/UX de Couche 6, Constellation de lentilles d'application & Modalités sans écran](./03_ui_ux_and_lenses.md)**
   Spécifie la Lentille d'étalonnage & conservation « Défaillance avant malice », l'Inspecteur Hex/Champ de quarantaine `VLAN 40` (`vlan40ToolCallAuthorityCount == 0`) conforme `Loi 101`, l'Auditeur public de fuite nulle `Loi 25` (`layer7StoredMemberDidAndBallotCount == 0`), la boucle physique antiviolation à fibre optique / loquet NFC 2-sur-2 (`< 5 ms` effacement SRAM) et les maquettes ASCII déterministes de relecture (*Read-Back*).
4. **[Module 04 — Gouvernance multi-échelle de Couche 5, Adéquation en 5 piliers ($\mathcal{F}_{\mathrm{node}}$) & Décommissionnement propre en 6 portes](./04_governance_models.md)**
   Détaille comment $V_i(t) = B + R_i(t) = 1 + R_i(t)$ déjoue mathématiquement le **Détournement de nœud dormant par mainteneur unique (`D3`, `D8`)** dès que $N_s > \Delta R_{\mathrm{attaquant}} + 2$, comment les Garde-fous anti-autoimmuns empêchent toute police secrète ou coupure $R_0$ (`r0SurvivalBaselineSevered == false`), calcule $\mathcal{F}_{\mathrm{node}}$ en entiers 64 bits (avec invariants C++ purs) et exécute la terminaison propre en 6 portes.
5. **[Module 05 — Flux BPMN 2.0 exécutables de Couche 4, Cascade d'adaptation à 3 niveaux & Répétition Oasis 10 000 ticks](./05_bpmn_workflows.md)**
   Illustre la machine à états couplée des Domaines A/B (Quarantaine passive *Défaillance avant malice*, sharding cryptographique `BCC` pré-partition, neutralisation d'injections `VLAN 40` et basculement multi-caisses `< 60 s`), la cascade BPMN à 3 niveaux et les diagrammes de séquence des montages.
6. **[Module 06 — Portée transitoire & défensive en Couche 7, Libération matérielle Stades I$\to$III & Carapaces juridiques québécoises](./06_layer7_providers_and_apis.md)**
   Trace la réduction de dépendance ($D_t : 7\,900\,\mathrm{bp} \to 1\,900\,\mathrm{bp} \to 0\,\mathrm{bp}$) des routeurs commerciaux vers les enclaves RISC-V libres et diodes optiques unidirectionnelles, la stérilité aux assignations (`Loi 25` RLRQ, c. P-39.1 & Charte québécoise RLRQ, c. C-12), les boucliers anti-SLAPP (`art. 51–56 C.p.c.`) et la dispersion sur caisses coopératives (`<= 3 300 bp` par institution).


---

## Ajouts de l'Approfondissement d'Ingénierie `v3.5` (Clôture de la Vague G)

Les six modules ci-dessus sont portés à la version **`v3.5`** avec des artefacts directement constructibles :
* **Module 01 :** `SubpoenaSterilityCryptographicProofV50`, `LivingShieldThreatBudgetAndSunsetLedgerV50` et forme W3C `SHACL` `rho:LivingShieldImmunityBudgetShape`.
* **Module 02 :** Intentions entières `@vocab: null` `SubpoenaSterilityContinuousAuditIntent` et `AdversarialSiegeAndAntiAutoimmuneResponseIntent`.
* **Module 03 :** Console E-Ink/HTML5 hors ligne ***Bouclier Vivant* — Immunité, Quarantaine VLAN 40 et Verrou Anti-Auto-Immun (`/l6/rho/living-shield-console`)**.
* **Module 04 :** Preuves entières 64 bits exactes pour l'immunité Sybil `0 bp`, l'échec du détournement de nœud dormant ($N_s \cdot 10{,}000 > \Delta R_{\mathrm{bp}} + 20{,}000$), la continuité multi-bancaire `<= 3 300 bp` et le théorème de levée matérielle à `72 h`.
* **Module 05 :** Flux BPMN 2.0 XML exécutable `RhoSubpoenaSterilityAndSiegeFailoverProcess` (`col:zeroFloatVerified="true"`).
* **Module 06 :** Nomenclature matérielle Stade I `<= 12 W`, carapace statutaire québécoise (*Loi 25* / `art. 51–54 C.p.c.` / `RLRQ c. C-12`) et 6 manuels de réponse aux sièges (`THREAT-01`..`THREAT-06`).
