# Suite d'ingénierie détaillée (`v3.3`) — Scénario Xi : Architecture ouverte paramétrique à deux voies et corvée de levage *Kigumi* (`SCN-XI-ARCH`)

* **Identifiant du scénario :** `SCN-XI-ARCH`
* **Vague horizontale :** Vague D (Terre régénérative, déconstruction, matériaux et architecture)
* **Vue conceptuelle (`fr-CA`) :** [../README.md](../README.md)
* **Édition globale en anglais (`EN-US`) :** [../../detailed/README.md](../../detailed/README.md) · [Vue conceptuelle EN](../../README.md)
* **Édition brésilienne (`PT-BR`) :** [../../bra/detailed/README.md](../../bra/detailed/README.md) · [Vue conceptuelle PT-BR](../../bra/README.md)
* **Spécification Full-Stack versionnée (`v1.0`) :** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)
* **Journal des décisions architecturales :** [../../CHANGELOG.md](../../CHANGELOG.md)

---

## 1. Architecture à double domaine selon la doctrine ouverte à deux voies de Habraken

Le Scénario Xi (`SCN-XI-ARCH`) gouverne comment la communauté québécoise conçoit, calcule, rénove pour l'hiver boréal (`-25 °C`), lève en corvée et adapte ses bâtiments sur plusieurs siècles en opérationnalisant la **Doctrine d'édification ouverte à deux voies de N. John Habraken** à travers deux domaines souverains couplés :

1. **Domaine A (`XiTrack1KigumiSupportAndBarnRaisingNode` — `Support` structurel collectif Habraken Voie 1, charpente *Kigumi* CNC réversible sans clous, `FEA` entier `>= 25 000 bp`, enveloppes respirantes terre/chaux et corvées de levage) :**
   * Conçoit des ossatures porteuses durables (`R1 / R2`) en assemblages CNC *Kigumi* à tenon et mortaise `100 %` réversibles (*Conception pour la déconstruction*) usinés au `Scénario Alpha` à partir de bois de taillis séché au soleil (`Scénario Êta` : `EPS`, cèdre blanc, mélèze) et de poutres centenaires déclouées (`Scénario Mu`) stabilisés à `<= 1 200 bp` (`12,0 %`) d'humidité d'équilibre (`timberMoistureMaxBp <= 1200`).
   * Impose une analyse par éléments finis (`FEA`) déterministe en entiers 64 bits avec facteur de sécurité `>= 25 000 bp` (`2,50 x`, `feaSafetyFactorMinBp >= 25000`) sous charges de neige, de verglas, de vent et sismiques du `Code de construction du Québec (CCQ)` et `CSA O86`, sans aucun empiétement sur les polygones de sanctuaire d'Arbres-Mères du `Scénario Êta` (`motherTreeSanctuaryEncroachmentCount == 0`).
   * Marie les charpentes *Kigumi* avec des enveloppes carbone-négatives à double ossature en chanvre-chaux (*béton de chanvre*), paille-argile, panneaux isolants mycéliens (`Scénario Nu`) et blocs de terre comprimée (`BTC`) stabilisés à la chaux éteinte solaire ($\mathrm{Ca(OH)_2}$ du `Scénario Thêta`) sur semelles de pierre grise récupérée (`Scénario Mu`) enfouies sous la ligne de gel (`>= 1 500 mm`), tout en certifiant l'isolation acoustique (`cB`) et thermique (`mK`) pour l'**Hyperviseur de nœud englobant (`EnvelopingBoundaryLeaseV50`)**.
2. **Domaine B (`XiTrack2SovereignInfillAndSuburbanRetrofitNode` — `Infill` domestique souverain Habraken Voie 2 en $R_0$, communs anonymisés de patrons de design intérieur, unification des cours arrière / ruelles vertes et infiltrométrie) :**
   * Impose la **liberté domestique inviolable Voie 2 en $R_0$ (`track2InteriorInfillTelemetryEnabled == false`) :** les cloisons intérieures non porteuses, panneaux *Kigumi* démontables, armoires, peintures minérales et agencements intérieurs appartiennent à `100 %` à la maisonnée (`R0_INTERIOR_DARK`) avec zéro scrutin d'assemblée, zéro comité esthétique et zéro numérisation LiDAR intérieure (`SCHEMA_VIOLATION_MORALISTIC_OVERREACH`).
   * Permet le **partage respectueux de la vie privée de patrons d'aménagement intérieur (`AnonymizedTrack2InfillPatternV50` et `ShareAnonymizedInfillDesignIntent` via `OP_SANITIZE_AND_PUBLISH_INFILL_PATTERN`) :** lorsqu'un ménage ou décorateur partage volontairement un aménagement fonctionnel (lit mezzanine double + bureau escamotable, suite accessible sans seuil pour aîné, coin lutherie/tissage insonorisé), un foncteur cryptographique unidirectionnel supprime `100 %` de l'identité, de l'adresse du triplex, de la géolocalisation, des biens personnels et de la position des serrures (`r0ResidenceLocationAndIdentityStripped == true`), projetant le plan sur une **travée structurelle Voie 1 abstraite normalisée** (`mm`) avec nomenclatures paramétriques `Scénario Alpha` et `Scénario Nu` (`storageVolumeCm3`, `transportMassMg`). En parallèle, l'**aménagement collaboratif des aires communes $R_1 / R_2$** fonctionne de façon transparente sous $V_i(t) = 1 + R_i(t)$.
   * Coordonne la **rénovation thermique de Stade 1A/1B et l'unification volontaire des cours arrière / ruelles vertes (`FenceUnificationAndRetrofitIntent`) :** rassemble des voisins mitoyens (avec consentement unanime à `100 %` des lots contigus) pour retirer les clôtures séparatives — créant des couloirs verts ombragés, jardins-éponges (`Ville de Montréal`) et forêts nourricières `Scénario Gamma`/`Êta` et aires de jeu `Scénario Delta` — tout en réalisant l'étanchéité à l'air vérifiée au *blower-door*, l'isolation d'entretoits et l'installation de thermopompes grand froid `R290` (`Scénario Bêta`).

---

## 2. Index des modules (suite d'ingénierie détaillée en 7 fichiers)

| Fichier de module | Portée et couverture d'ingénierie |
| :--- | :--- |
| **[01_identities_and_ontologies.md](./01_identities_and_ontologies.md)** | Identités de nœuds à double domaine (`XiTrack1KigumiSupportAndBarnRaisingNode`, `XiTrack2SovereignInfillAndSuburbanRetrofitNode`), sanctuaire Voie 4 d'hiverisation d'urgence, réparation de toiture et salubrité (`AnonymousWeatherizationAndStructuralSanctuaryPassV50`), lots de stock (`KigumiTimberAndEarthBlockStockLotV50` avec `storageVolumeCm3` et `transportMassMg`), formes `SHACL` Habraken Voie 1/Voie 2 et **Cycle de vie opérationnel des ontologies en 6 étapes** (`OntologyLifecycleIntent`). |
| **[02_semantic_intents.md](./02_semantic_intents.md)** | Charges JSON-LD complètes (`@vocab: null`, entiers SI 64 bits, `floats == []`) pour `ParametricSupportBuildIntent`, `PersonalHearthInfillNotice`, `ShareAnonymizedInfillDesignIntent`, `FenceUnificationAndRetrofitIntent`, `PragmaticL7PermitVariance`, les deux montages inter-scénarios (`KigumiSupportAndBarnRaisingMontageV50` et `SuburbanFenceUnificationAndTrack2AdaptiveInfillMontageV50`), et les 4 intentions autopoïétiques (`NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`, `OntologyLifecycleIntent`). |
| **[03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md)** | Lentilles d'application de Couche 6 (*Tablette hors ligne de corvée paramétrique Kigumi*, *Lentille Hyperviseur de nœud englobant et certification de paroi*, *Carnet d'esquisse local exclusif Voie 2 et Studio de patrons anonymisés*, *Compilateur d'équivalence CCQ / CSA O86 et sceaux OIQ / OAQ*, et *Marques de charpentier en chiffres romains entaillées*) plus lectures de confirmation déterministes. |
| **[04_governance_models.md](./04_governance_models.md)** | Voix unifiée $V_i(t) = 1 + R_i(t)$ à travers les échelles humaines ($N=1$ pergola/aménagement solitaire $\to N_s \ge 1, N_p > 1$ unification de cour arrière/ruelle verte entre voisins immédiats $\to$ guilde régionale de charpente), seuil anti-capture $N_s > R_i(t) + 2$, plancher de non-ingérence Voie 2, **Équilibre dormant (« L'asymptote $\TeX$ »)**, **Équation entière 64 bits d'aptitude de service ($\mathcal{F}_{\mathrm{node}}$)** à 5 piliers et **Séquence de terminaison propre en 6 portes**. |
| **[05_bpmn_workflows.md](./05_bpmn_workflows.md)** | Machines à états BPMN 2.0 exécutables (`mermaid`), **Cascade d'adaptation BPMN de Couche 4 à 3 niveaux**, flux des 2 montages inter-scénarios (`KigumiSupportAndBarnRaisingMontageV50` et `SuburbanFenceUnificationAndTrack2AdaptiveInfillMontageV50`), et les 4 flux du cycle de vie autopoïétique. |
| **[06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md)** | Adaptateurs Couche 7 pour matériaux transitoires exigés par le code (suivi $D_{\mathrm{materials}}$), pools fédérés d'ingénieurs (`OIQ`) et architectes (`OAQ`), carapaces réglementaires québécoises et canadiennes (`CCQ`, `RBQ`, art. 127–128 `Loi sur le bâtiment`, `CSA O86`, `CNB`, `C.c.Q.` `FUS` art. 1270 / servitudes art. 1177 / art. 1974.1, `CNESST / CSTC`, `CSA Z259`, `Loi 25`, `Loi 101`), filtre de camouflage sémantique ordinaire et progression Stade I $\to$ Stade III de **Libération Zero-Stat**. |

---

## 3. Résumé des invariants architecturaux

* **Invariant strict d'entiers SI 64 bits sur le fil :** Toutes les grandeurs utilisent des entiers signés de 64 bits (`int64_t`) en unités SI canoniques ou points de base (`mg`, `mm`, `cm3`, `mK`, `mW`, `Pa`, `cB`, `ms`, `s`, `bp`). Les types à virgule flottante sont rejetés à l'ingestion en Couche 6 (`ERR_FLOAT_PROHIBITED`).
* **Verrou `FEA` entier Voie 1 et humidité du bois (`ERR_STRUCTURAL_FEA_BELOW_SAFETY_FACTOR` / `ERR_GREEN_TIMBER_MOISTURE_EXCEEDED`) :** `ParametricSupportBuildIntent` de Voie 1 exige `feaSafetyFactorMinBp >= 25000` (`2,50 x` sous charges de neige `CCQ / CSA O86`), `timberMoistureMaxBp <= 1200` (`12,0 %`) et `motherTreeSanctuaryEncroachmentCount == 0`.
* **Non-ingérence intérieure Voie 2 ($R_0$) et plancher de télémétrie zéro (`SCHEMA_VIOLATION_MORALISTIC_OVERREACH`) :** `track2InteriorInfillTelemetryEnabled` est verrouillé en permanence à `false` ; toute proposition d'assemblée visant à réglementer ou numériser les intérieurs domestiques Voie 2 ($R_0$) est rejetée dès l'ingestion en Couche 6.

---

## 4. Index des Artefacts d'Ingénierie `v3.5`

| Module | Section `v3.5` | Artefacts Canoniques et Invariants |
| :--- | :--- | :--- |
| [`01_identities_and_ontologies.md`](./01_identities_and_ontologies.md) | §4 | `Track1KigumiFeaAndEnvelopeLedgerV50`, `Track2InfillPrivacyAndKintsugiRetrofitLedgerV50`, `xi:TwoTrackKigumiAndKintsugiShape` (`feaSafetyFactorMinBp >= 25000`, `timberMoistureMaxBp <= 1200`, `track2InteriorInfillTelemetryEnabled == false`) |
| [`02_semantic_intents.md`](./02_semantic_intents.md) | §6 | `Track1KigumiFeaAndBarnRaisingAuditIntent`, `Track2DarkInfillAndKintsugiRetrofitIntent` (`@vocab: null`, SI entier 64 bits, `floats == []`) |
| [`03_ui_ux_and_lenses.md`](./03_ui_ux_and_lenses.md) | §4 | Console hors ligne E-Ink/HTML5 `/l6/xi/kigumi-kintsugi-console` pour `FEA` structurelle, rénovation *Kintsugi*, *Steady Light* (`0 Hz`, `<= 300 cB`) et verrou `R0_INTERIOR_DARK` |
| [`04_governance_models.md`](./04_governance_models.md) | §5 | Preuve entière 64 bits de sécurité `FEA` flexion/cisaillement, calcul de réduction thermique *Kintsugi* (`>= 2500 bp`) et preuve de non-ingérence `SCHEMA_VIOLATION_MORALISTIC_OVERREACH` Voie 2 |
| [`05_bpmn_workflows.md`](./05_bpmn_workflows.md) | §5 | `XiTwoTrackKigumiFeaAndKintsugiRetrofitProcess` (`col:zeroFloatVerified="true"`) Mermaid + BPMN 2.0 XML exécutable |
| [`06_layer7_providers_and_apis.md`](./06_layer7_providers_and_apis.md) | §5–§7 | Nomenclature Matérielle Stade I *Kigumi*/`CEB`/*Kintsugi*, Carapace Québec (`FR-CA`) `CCQ`/`RBQ`/`OIQ`/`TAL`/`Loi 29`/`CNESST` et 6 Guides de Terrain (`BUILD-01`..`BUILD-06`) |
