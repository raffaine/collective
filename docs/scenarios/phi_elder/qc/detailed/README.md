# Suite d'ingénierie détaillée — Scénario Phi : Vieillissement digne, Sagesse émérite sans déclin & Sanctuaire de veille palliative (`SCN-PHI-ELDER`)

* **Aperçu du scénario (`fr-ca`) :** [../README.md](../README.md)
* **Spécification détaillée anglaise (`en-us`) :** [../../detailed/README.md](../../detailed/README.md)
* **Édition Brésil (`pt-br`) :** [../../bra/detailed/README.md](../../bra/detailed/README.md)
* **Journal des décisions architecturales :** [../../CHANGELOG.md](../../CHANGELOG.md)
* **Ligne de base Full-Stack (`v1.0`) :** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)

---

## Index des spécifications modulaires (`v3.3` — Édition Nœud autopoïétique & Cycle de vie ontologique)

Ce répertoire décompose le Scénario Phi (`SCN-PHI-ELDER`) en six modules d'ingénierie opérationnelle adaptés aux hivers québécois, au droit civil du Québec (`C.c.Q.`) et aux réalités montréalaises pour le **Domaine A (`PhiIntergenerationalCourtyardAndEmeritusNode`)** et le **Domaine B (`PhiUnmediatedHospiceAndMemorialGroveNode`)** :

1. **[Module 01 — Identités, Formes W3C `SHACL` fermées & Cycle de vie opérationnel des ontologies en 6 étapes](./01_identities_and_ontologies.md)**
   Définit les classes sémantiques à double domaine, le laissez-passer anonyme de sanctuaire Voie 4 pour aînés et soins palliatifs (`AnonymousElderAndPalliativeSanctuaryPassV50`), le bail aveugle $k \ge 5$ de signalement de confort et mobilité (`AnonymousElderCareAndMobilityAppetiteLeaseV50`), la géométrie des lots physiques (`AssistiveMobilityAndMemorialGroveLotV50` avec entiers de 64 bits `storageVolumeCm3` et `transportMassMg`), les formes `SHACL` fermées (`@vocab: null`, `floats == []`) et le cycle de vie ontologique en 6 étapes (`OntologyLifecycleIntent`).
2. **[Module 02 — Intentions sémantiques JSON-LD canoniques de Couche 6 & Montages trans-scénarios](./02_semantic_intents.md)**
   Fournit les charges JSON-LD complètes sans virgule flottante (`@vocab: null`) pour `ElderStewardshipAndWisdomIntent`, `LongHorizonMemoryConsultation`, `CommunalElderComfortAndMobilitySignalIntent`, `AdvanceDirectiveAndHospiceIntent`, `ElderSafetyAttestation`, deux **Montages trans-scénarios phares** (`IntergenerationalCourtyardAndEmeritusCareMontageV50` et `UnmediatedHospiceVigilToMemorialGroveMontageV50`) et les trois intentions du cycle de vie autopoïétique (`NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`).
3. **[Module 03 — UI/UX de Couche 6, Constellation de lentilles d'application & Modalités sans écran](./03_ui_ux_and_lenses.md)**
   Spécifie le Compagnon tactile en laiton & voix hors ligne `fr-CA` WCAG v2.2 AAA, le Tableau de la cellule de soins et du cercle de contes (`<= 2 000 bp` par aidant), le capteur de posture radar `60 GHz mmWave` sans caméra (`opticalCameraAndContinuousMicCount == 0`), l'interrupteur mécanique en laiton de veille palliative non médiatisée et les maquettes ASCII déterministes de relecture (*Read-Back*).
4. **[Module 04 — Gouvernance multi-échelle de Couche 5, Adéquation en 5 piliers ($\mathcal{F}_{\mathrm{node}}$) & Décommissionnement propre en 6 portes](./04_governance_models.md)**
   Détaille comment $V_i(t) = B + R_i(t) = 1 + R_i(t)$ ancre le **Socle civique universel sans déclin ($B = 1$)** lorsque le taux de labeur physique $\dot{r}_i(\tau) \to 0$, préserve le statut `T4_Emeritus_Sage` (`wisdomDecayRateBp == 0`, `coerciveCommandRankBp == 0`), applique le bail d'hyperviseur de nœud enveloppant (`EnvelopingBoundaryLeaseV50` avec plancher hydronique `295 150 mK` et secours `< 16 ms` sur verglas), calcule l'adéquation $\mathcal{F}_{\mathrm{node}}$ en entiers 64 bits et exécute la séquence de terminaison propre en 6 portes.
5. **[Module 05 — Flux BPMN 2.0 exécutables de Couche 4, Cascade d'adaptation à 3 niveaux & Répétition Oasis 10 000 ticks](./05_bpmn_workflows.md)**
   Illustre la machine à états couplée des Domaines A/B (incluant le réflexe de chute `mmWave < 500 ms`, la répartition rotative des soins `<= 2 000 bp`, la réponse grand froid `-30 °C` et l'isolement palliatif 100 % non médiatisé), la cascade BPMN à 3 niveaux et les diagrammes de séquence des montages trans-scénarios.
6. **[Module 06 — Portée transitoire & défensive en Couche 7, Libération matérielle Stades I$\to$III & Carapaces juridiques québécoises](./06_layer7_providers_and_apis.md)**
   Trace la trajectoire de réduction de dépendance ($D_t : 8\,200\,\mathrm{bp} \to 2\,200\,\mathrm{bp} \to 0\,\mathrm{bp}$) des équipements commerciaux et systèmes nuage vers les radars `mmWave` locaux libres, l'appareillage d'assistance fabriqué localement (`Scénario Alpha`), les directives médicales anticipées (RLRQ, c. S-32.0001), le mandat de protection (art. 2166 C.c.Q.), la coopérative d'habitation + Fiducie d'utilité sociale (`FUS`, art. 1270 C.c.Q.) et les Boisés Mémoriels protégés (RLRQ, c. C-61.01 ; RLRQ, c. A-5.02).

---

## Index des Artefacts d'Ingénierie `v3.5`

| Module | Section `v3.5` | Artefacts Canoniques et Invariants |
| :--- | :--- | :--- |
| [`01_identities_and_ontologies.md`](./01_identities_and_ontologies.md) | §4 | `EmeritusSagehoodAndCareDispersionLedgerV50`, `UnmediatedHospiceAndHearthstoneMemorialLedgerV50`, `phi:EmeritusCareAndHearthstoneShape` (`singleCaregiverMaxLoadShareBp <= 2000`, `opticalCameraAndContinuousMicCount == 0`, `bereavementCocoonDurationS == 3456000`) |
| [`02_semantic_intents.md`](./02_semantic_intents.md) | §4 | `EmeritusSagehoodAndCarePodAuditIntent`, `HearthstoneHospiceAndBereavementAuditIntent` (`@vocab: null`, SI entier 64 bits, `floats == []`) |
| [`03_ui_ux_and_lenses.md`](./03_ui_ux_and_lenses.md) | §4 | Console hors ligne `WCAG 2.2 AAA` `/l6/phi/hearthstone-care-console` gros caractères/voix pour Émérites, dispersion des soins, mmWave sans caméra et *Pierre de Foyer* |
| [`04_governance_models.md`](./04_governance_models.md) | §5 | Preuves entières 64 bits de dispersion `<= 2 000 bp`, voix asymptotique $B=1$ sans rang coercitif et `SCHEMA_VIOLATION_OPTICAL_SURVEILLANCE_OR_PROBATE_CAPTURE` |
| [`05_bpmn_workflows.md`](./05_bpmn_workflows.md) | §5 | `PhiEmeritusCarePodAndHearthstoneMemorialProcess` (`col:zeroFloatVerified="true"`) Mermaid + BPMN 2.0 XML exécutable |
| [`06_layer7_providers_and_apis.md`](./06_layer7_providers_and_apis.md) | §4–§6 | Nomenclature Matérielle Stade I Suite Aîné Zéro-Caméra, Carapace Québec (`FR-CA`) *Mandat de protection* / `DMA` / `RLRQ c. A-5.02` / `Loi 25` et 6 Guides (`ELD-01`..`ELD-06`) |
