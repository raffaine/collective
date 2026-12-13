# Suite d'ingénierie détaillée (`v3.3`) — Scénario Iota : Science ouverte épistémique, réplication métrologique $N \ge 3$ et communs d'Alexandrie (`SCN-IOTA-EPISTEMIC`)

* **Identifiant du scénario :** `SCN-IOTA-EPISTEMIC`
* **Vague horizontale :** Vague E (Tiers-lieu, recherche épistémique, culture et guildes polycentriques)
* **Présentation conceptuelle (FR-CA) :** [../README.md](../README.md)
* **Version anglaise détaillée :** [../../detailed/README.md](../../detailed/README.md) · [Conceptuel EN](../../README.md)
* **Édition Brésil (PT-BR) :** [../../bra/detailed/README.md](../../bra/detailed/README.md)
* **Spécification complète versionnée (`v1.0`) :** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)
* **Journal des décisions architecturales :** [../../CHANGELOG.md](../../CHANGELOG.md)

---

## 1. Architecture à deux domaines de métrologie/réplication épistémique et d'atelier de reliure sur papier de chiffons d'Alexandrie

Le Scénario Iota (`SCN-IOTA-EPISTEMIC`) forme l'épine dorsale scientifique, métrologique, pédagogique et archivistique du Collectif — assurant la conservation des **Trois Bibliothèques Souveraines** (*Graphe ontologique*, *Registre d'orchestration*, *Ligne de base physique*) à travers deux domaines souverains couplés dans la biorégion du Saint-Laurent :

1. **Domaine A (`IotaEpistemicMetrologyAndReplicationNode` — Cahiers de laboratoire épistémiques préenregistrés, chambre métrologique isolée des vibrations $\le 50\,\mathrm{bp}$, réplication empirique multi-nœuds $N \ge 3$ et parité de $100\,\%$ pour les résultats nuls) :**
   * Exige que chaque essai agronomique boréal (`Scénario Gamma`/`Eta`), essai d'alliage (`Scénario Theta`) ou dosage phytochimique (`Scénario Chi`) préenregistre son hypothèse, ses variables de contrôle et ses garde-fous de biosécurité (`EpistemicResearchAndCurriculumIntent`) avant toute ingestion de capteur.
   * Impose matériellement la **porte de dérive d'étalonnage métrologique $\le 50\,\mathrm{bp}$ ($0,5\,\%$, `instrumentCalibrationDriftMaxBp <= 50`)** par rapport aux étalons de référence primaires/secondaires traçables au **`CNRC` / `BNQ`** ; tout instrument dépassant $50\,\mathrm{bp}$ de dérive est automatiquement redirigé vers une tâche d'étalonnage de 10 minutes avant qu'aucune observation expérimentale ne puisse entrer dans une cohorte de réplication.
   * Ne canonise les mises à jour empiriques des constantes ontologiques partagées (`OntologicalParameterCalibrationProposal`) qu'après réplication par **$N \ge 3$ nœuds indépendants (`independentReplicationNodeCountN >= 3`)** à $p < 100\,\mathrm{bp}$ ($1\,\%$), tout en accordant **une parité de publication rigoureusement égale aux résultats nuls et négatifs (`nullResultPublicationParityVerified == true`)** et en maintenant le **Protocole strict de refus en biosécurité et usage dual (`dualUsePathogenOrWeaponVetoActive == true`)**.
2. **Domaine B (`IotaAlexandriaCommonsAndRagBinderyNode` — Bibliothèque maillée hors ligne d'Alexandrie adressée par contenu, cercles d'investigation dialogiques multi-âges et reliure sur papier de chiffons 300 ans) :**
   * Maintient le miroir local résistant à la censure des **Communs d'Alexandrie** (paquets `IPFS`/`IPLD` issus notamment d'`Érudit`, `BAnQ`, `IRDA` et `OURANOS`, synchronisés via la fibre noire du `Scénario Beta` et les cartouches NVMe en tournée DTN par triporteur d'hiver), jumelé à un tuteur socratique local à poids ouverts fonctionnant strictement en confidentialité volatile $R_0$ (`studentQueryR0PrivateVerified == true`).
   * Anime des **Cercles d'investigation multi-âges** sans notes punitives et guidés par la curiosité (reliant l'émerveillement de la petite enfance du `Scénario Delta` et la sagesse des aînés du `Scénario Phi` aux bacs à sable 3D `Oasis` du `Scénario Zero` et aux ateliers du `Scénario Kappa`).
   * Réduit en pâte les chiffons naturels en fin de vie de lin, chanvre du Québec et coton biologique (`Scénario Nu`) avec un tampon alcalin de carbonate/hydroxyde de calcium (`Scénario Theta`) pour produire du **papier d'archive sans acide durable 300 ans** (`archivalPaperLongevityMinYears >= 300`, `paperPhMpH` $\in [7\,500,\, 8\,500]\,\mathrm{mpH}$, norme `ISO 9706`), imprimant et cousant Smyth des manuels de terrain durables, ouvrages et partitions musicales du `Scénario Lambda` (`AlexandriaArchivalPrintIntent`).

---

## 2. Index des modules (suite d'ingénierie détaillée en 7 fichiers)

| Fichier de module | Portée et couverture technique |
| :--- | :--- |
| **[01_identities_and_ontologies.md](./01_identities_and_ontologies.md)** | Identités de nœuds à deux domaines (`IotaEpistemicMetrologyAndReplicationNode`, `IotaAlexandriaCommonsAndRagBinderyNode`), sanctuaire de salle de lecture ouverte, étalonnage d'instruments et science citoyenne en Voie 4 (`AnonymousAlexandriaAndMetrologySanctuaryPassV50`), lots physiques (`MetrologyStandardAndArchivalBookStockLotV50` avec `storageVolumeCm3` et `transportMassMg`), formes `SHACL` de métrologie $\le 50\,\mathrm{bp}$ et réplication $N \ge 3$, et **Cycle de vie opérationnel des ontologies en 6 étapes** (`OntologyLifecycleIntent`). |
| **[02_semantic_intents.md](./02_semantic_intents.md)** | Charges utiles JSON-LD complètes (`@vocab: null`, SI entiers 64 bits, `floats == []`) pour `EpistemicResearchAndCurriculumIntent`, `ReplicationDatasetAttestation`, `OntologicalParameterCalibrationProposal`, `AlexandriaArchivalPrintIntent`, les trois montages trans-scénarios (`MultiNodeReplicationToOntologyCalibrationMontageV50`, `AlexandriaRagPaperBinderyAndInquiryMontageV50`, `IotaKappaAlmanacToInnerEyeMontageV50`) et les 4 intentions autopoïétiques de cycle de vie (`NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`, `OntologyLifecycleIntent`). |
| **[03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md)** | Lentilles d'application de Couche 6 (*Cahier de laboratoire épistémique préenregistré*, *Établi de réplication multi-nœuds et d'ontologie*, *Lecteur hors ligne d'Alexandrie et tuteur socratique*, *Manuels de terrain sur papier de chiffons 300 ans* et **`Almanac`**) ainsi que les lectures déterministes (*Read-Backs*). |
| **[04_governance_models.md](./04_governance_models.md)** | Voix unifiée $V_i(t) = 1 + R_i(t)$ à travers les échelles humaines ($N = 1$ scientifique citoyen $\to N_s \ge 1, N_p > 1$ cercle d'investigation de quartier $\to$ guilde fédérée d'épistémologie et de métrologie), **Équilibre dormant (« L'Asymptote $\TeX$ »)**, Protocole bicaméral de refus en biosécurité, **Équation d'aptitude à servir l'intention ($\mathcal{F}_{\mathrm{node}}$)** en 5 piliers entiers 64 bits et **Séquence de fermeture propre en 6 portails**. |
| **[05_bpmn_workflows.md](./05_bpmn_workflows.md)** | Machines d'états exécutables BPMN 2.0 (`mermaid`), **Cascade d'adaptation BPMN de Couche 4 à 3 niveaux**, machine d'états de porte métrologique $\le 50\,\mathrm{bp}$ et réplication $N \ge 3$, flux des montages trans-scénarios (`MultiNodeReplicationToOntologyCalibrationMontageV50` et `AlexandriaRagPaperBinderyAndInquiryMontageV50`) et flux de cycle de vie autopoïétiques. |
| **[06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md)** | Adaptateurs Couche 7 pour désintoxication de littérature ouverte (`Érudit`, `BAnQ`, `IRDA`, `OURANOS`, `arXiv`, `PubMed`), cascades d'étalons `CNRC / BNQ`, **Publication défensive d'état de la technique** (`Phare Planétaire`, *Loi sur les brevets* art. 28.2 / `OPIC`, respect des savoirs autochtones), bouclier éducatif québécois (`LIP`, RLRQ, c. I-13.3 & `Loi 25`), dépôt légal `BAnQ`/`BAC` (`ISO 9706`), Filtre de camouflage sémantique ordinaire et progression matérielle Stade I $\to$ Stade III (**Libération Zero-Stat**). |

---

## 3. Résumé des invariants architecturaux

* **Invariant filaire strict SI entier 64 bits :** Toutes les quantités utilisent des entiers signés 64 bits (`int64_t`) dans les unités SI ou points de base canoniques (`mg`, `mm`, `cm3`, `mK`, `mpH`, `mW`, `cB`, `ms`, `s`, `bp`). Les types à virgule flottante sont rejetés dès l'ingestion en Couche 6 (`ERR_FLOAT_PROHIBITED`).
* **Porte de dérive métrologique $\le 50\,\mathrm{bp}$ (`ERR_METROLOGY_DRIFT_EXCEEDS_50BP`) :** Les observations de capteurs expérimentaux sont bloquées avant d'entrer dans une `ReplicationDatasetAttestation` si `instrumentCalibrationDriftMaxBp > 50` ($> 0,5\,\%$).
* **Réplication $N \ge 3$ et parité des résultats nuls (`ERR_INSUFFICIENT_REPLICATION_NODES`) :** Les constantes ontologiques dans `https://w3id.org/collective/v1/` ne peuvent être modifiées à moins que `independentReplicationNodeCountN >= 3` et `nullResultPublicationParityVerified == true`.

---

## 4. Index des Artefacts d'Ingénierie `v3.5`

| Module | Section `v3.5` | Artefacts Canoniques et Invariants |
| :--- | :--- | :--- |
| [`01_identities_and_ontologies.md`](./01_identities_and_ontologies.md) | §4 | `MetrologyDriftAndReplicationLedgerV50`, `SocraticInquiryAndThreeTierPaperLedgerV50`, `iota:MetrologySocraticAndPaperShape` (`instrumentCalibrationDriftMaxBp <= 50`, `independentReplicationNodeCountN >= 3`, `studentQueryR0PrivateVerified == true`, `blindPulperCycleMaxSec <= 60`) |
| [`02_semantic_intents.md`](./02_semantic_intents.md) | §4 | `MetrologyCalibrationAndNullParityAuditIntent`, `SocraticInquiryAndBlindPulperAuditIntent` (`@vocab: null`, SI entier 64 bits, `floats == []`) |
| [`03_ui_ux_and_lenses.md`](./03_ui_ux_and_lenses.md) | §4 | Console hors ligne E-Ink/HTML5 `/l6/iota/epistemic-bench-console` pour dérive métrologique, parité nulle $N \ge 3$, confidentialité `R0` du *Socratic Tutor* et Pulpeur Aveugle |
| [`04_governance_models.md`](./04_governance_models.md) | §5 | Preuve entière 64 bits de dérive métrologique (`<= 50 bp`), pondération de parité nulle $N \ge 3$ (`10 000 bp`) et invariants de Consentement de Deuxième Couche / non-persistance `R0` |
| [`05_bpmn_workflows.md`](./05_bpmn_workflows.md) | §5 | `IotaMetrologyReplicationAndThreeTierPaperProcess` (`col:zeroFloatVerified="true"`) Mermaid + BPMN 2.0 XML exécutable |
| [`06_layer7_providers_and_apis.md`](./06_layer7_providers_and_apis.md) | §5–§7 | Nomenclature Matérielle Stade I Labo/Alexandrie/Reliure, Carapace Québec (`FR-CA`) `LIP`/`DEM`/`BAnQ`/`CNRC`/`Loi 25`/`OPIC`/`CLPE` et 6 Guides Opératoires (`LAB-01`..`LAB-06`) |

---

## 4. Ajout de la Lentille `v3.6` : ***Épistémè*** (`Iota + Kappa`) — Pont Transfrontalier `R3`–`R6` de Réplication, Anti-Biopiraterie et *Guildmark* Portatif (`/l6/iota/episteme`)

En préservant intégralement toutes les lentilles existantes d'exploration scientifique et de métier (*Cahier Labo*, *Établi de Réplication*, ***Socratic Tutor***, ***Almanac*** et ***Guildmark*** — `existingInquiryAndCraftLensesPreserved == true`), les six modules ajoutent le pont transfrontalier **`v3.6` *Épistémè*** (`LENS-IOTA-EPISTEME`) :
* **Module 01 :** `EpistemeCrossBorderScienceAndGuildmarkLedgerV50` au *Grand Livre Thermodynamique* + contrat W3C `SHACL` fermé [shacl_iota_episteme_v36.jsonld](../../../../../core/6_intent/shacl/shacl_iota_episteme_v36.jsonld).
* **Module 02 :** Intentions entières `@vocab: null` `EpistemeCrossBorderReplicationAndPriorArtIntent` et `EpistemePortableGuildmarkAndTechneBridgeIntent`.
* **Module 03 :** Console E-Ink/HTML5 hors ligne ***Épistémè*** (`/l6/iota/episteme`) reliée en amont aux lentilles existantes.
* **Module 04 :** Théorème de Non-Effacement des Lentilles, Réplication `N >= 3` / Anti-Biopiraterie et Preuve de Reconnaissance à Deux Niveaux (*Guildmark* $\to$ *Technè*).
* **Module 05 :** Flux BPMN 2.0 XML exécutable `IotaKappaEpistemeCrossBorderBridgeProcess` (`col:zeroFloatVerified="true"`).
* **Module 06 :** Matrice transfrontalière `Prior Art` / `OPIC` / `SISGEN` / Nagoya / Contrôle d'Exportation / `RAC` (`EPI-01`..`EPI-04`).
