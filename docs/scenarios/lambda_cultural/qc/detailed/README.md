# Suite d'ingénierie détaillée (`v3.3`) — Scénario Lambda : Communs culturels, acoustiques, sports conviviaux et STIAM enracinés dans le territoire (`SCN-LAMBDA-CULTURE`)

* **Identifiant du scénario :** `SCN-LAMBDA-CULTURE`
* **Vague horizontale :** Vague E (Tiers-lieu, recherche épistémique, culture et guildes polycentriques)
* **Présentation conceptuelle (FR-CA) :** [../README.md](../README.md)
* **Version anglaise détaillée :** [../../detailed/README.md](../../detailed/README.md) · [Conceptuel EN](../../README.md)
* **Édition Brésil (PT-BR) :** [../../bra/detailed/README.md](../../bra/detailed/README.md)
* **Spécification complète versionnée :** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)
* **Journal des décisions architecturales :** [../../CHANGELOG.md](../../CHANGELOG.md)

---

## 1. Architecture opérationnelle des nœuds à deux domaines

Afin d'éviter que les salons de performance acoustique non médiatisés et les studios d'enregistrement ne soient confondus avec l'artisanat poussiéreux et résineux de la luthieria boréale, du broyage de pigments et du prêt d'instruments, le Scénario Lambda sépare sa surface opérationnelle en deux archétypes de nœuds spécialisés :

1. **Domaine A — Salon de performance non médiatisé isolé matériellement et studio acoustique sur consentement (`LambdaUnmediatedAcousticSalonAndStudioNode`) :**
   * **Responsabilité centrale :** Régit les salons de musique traditionnelle et de chambre, amphithéâtres, cafés philosophiques, studios de danse, calendriers culturels chronologiques sans algorithme, conformité psychoacoustique périphérique (`AcousticComplianceAttestation` : $< 550\,\mathrm{cB}$ jour / $< 380\,\mathrm{cB}$ nuit / $< 650\,\mathrm{cBC}$ corridor aviaire du Saint-Laurent), séances d'enregistrement multipiste sur consentement (`StudioRecordingOptInIntent`) et **Jurisprudence acoustique à deux vitesses** (bail de silence de studio `4 200 cB` vs préemption de voie rapide par aspirateur d'urgence `8 200 cB` lors d'un bris de conduite d'eau en gel hivernal).
   * **Invariants constitutionnels :** L'interrupteur à couteau physique en laiton coupe l'alimentation et les lignes de données de tous les microphones et caméras intérieurs (`interiorAudioVideoBusOpenCircuit == true`) à moins que chaque interprète présent ne touche sa clé matérielle NFC pour cosigner `StudioRecordingOptInIntent` ; zéro fil algorithmique, zéro compteur de vues et zéro redevance interne.
2. **Domaine B — Luthieria biorégionale sans `CITES`, moulin à pigments botaniques et instrumentothèque partagée (`LambdaLuthieryFineArtsAndInstrumentLibraryNode`) :**
   * **Responsabilité centrale :** Régit la fabrication d'instruments de musique enracinés dans le territoire à l'aide de bois d'harmonie du Québec et des Laurentides séchés au solaire et torréfiés thermiquement dans le `Scénario Eta` ($\le 800\,\mathrm{bp}$ / $8,0\,\%$ d'humidité, $100\,\%$ sans `CITES` : épinette rouge/blanche, érable à sucre, merisier/bouleau jaune, noyer noir, cèdre blanc), du dégrossissage CNC `Scénario Alfa`, de la fonderie de bronze `Scénario Theta`, du broyage de pigments minéraux et botaniques sans métaux lourds (`heavyMetalCadmiumLeadPigmentMg == 0`, `Scénario Nu`/`Theta`) et de l'**Instrumentothèque partagée** du quartier (`LuthieryInstrumentAndArtStockLotV50` : `storageVolumeCm3`, `transportMassMg`).
   * **Invariants constitutionnels :** Interdiction stricte des bois tropicaux menacés (`citesEndangeredSpeciesFreeVerified == true`), zéro pigment toxique à métaux lourds (`Cd`/`Pb`/`Hg`), zéro gazon synthétique à `PFAS` ou granules de pneus (`pfasAndCrumbRubberSyntheticTurfMg == 0`), et prêt d'instruments ouvert à chaque jeune et adulte.

---

## 2. Index modulaire d'ingénierie

| Module | Lien du fichier | Portée technique et axes de vérification |
| :--- | :--- | :--- |
| **Module 01 : Identités, ontologies et SHACL** | [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) | Formes `SHACL` à deux domaines (`LambdaUnmediatedAcousticSalonAndStudioNode`, `LambdaLuthieryFineArtsAndInstrumentLibraryNode`), `LuthieryInstrumentAndArtStockLotV50` (`storageVolumeCm3`, `transportMassMg`), `BioregionalTonewoodToLuthieryAndInstrumentLibraryMontageV50`, `UnmediatedSalonToOptInDawAndAlexandriaPressMontageV50`, `AnonymousUnmediatedSalonAndInstrumentPassV50`, `JukeboxListeningAndCatalogIntent` et Cycle de vie ontologique en 6 étapes. |
| **Module 02 : Intentions sémantiques et charges utiles** | [02_semantic_intents.md](./02_semantic_intents.md) | Charges utiles JSON-LD zéro flottant, `@vocab: null` pour `CulturalIntent`, `CommunalAestheticResonanceIntent`, `ConvivialSportsAndSomaticPlayIntent`, `StudioRecordingOptInIntent`, `AcousticComplianceAttestation`, `LuthieryAndArtMaterialIntent`, les trois montages trans-scénarios et les 4 intentions de cycle de vie (`NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`, `OntologyLifecycleIntent`). |
| **Module 03 : UI/UX, lentilles et modalités sans écran** | [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) | 7 lentilles opérationnelles souveraines (dont l'interrupteur en laiton non médiatisé, la lanterne ambrée de scène sans écran, le calendrier chronologique sans fil algorithmique, l'établi de luthieria *tap-tone* / DAW, l'hyperviseur de nœud enveloppant et **`Jukebox`**), localisation SI de bordure et 5 maquettes ASCII. |
| **Module 04 : Gouvernance adaptative et aptitude** | [04_governance_models.md](./04_governance_models.md) | Poids de vote unifié $V_i(t) = 1 + R_i(t)$ à travers $N = 1 \to N = 2 \to N_s > 1, N_p > 1$, Jurisprudence acoustique à deux vitesses (`4 200 cB` bail de silence vs `8 200 cB` préemption aspirateur d'urgence), équation d'aptitude à 5 piliers ($\mathcal{F}_{\mathrm{node}} \in [0, 10\,000\,\mathrm{bp}]$) et fermeture propre en 6 portails. |
| **Module 05 : Flux BPMN 2.0 exécutables** | [05_bpmn_workflows.md](./05_bpmn_workflows.md) | Machines d'états et diagrammes Mermaid pour le loquet non médiatisé et le contacteur d'enregistrement consenti, la préemption acoustique à deux vitesses, la boucle de luthieria sans `CITES` et instrumentothèque, la Cascade BPMN L4 à 3 niveaux, les montages trans-scénarios et le cycle de vie autopoïétique. |
| **Module 06 : Fournisseurs Couche 7, API et mises à niveau** | [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) | Défense acoustique face aux règlements de la Ville de Montréal et la `LQE` (`RLRQ, c. Q-2`), carapaces culturelles `CALQ` / `CAM` / OBNL / Coopératives (RLRQ, c. C-67.2), traçabilité `CITES`/`WAPPRIITA`/`MRNF`, droit d'auteur canadien (`L.R.C. (1985), c. C-42`), pare-feu `Jukebox` / `Sarau`, Filtre de camouflage sémantique ordinaire et Libération Zero-Stat Stade I $\to$ Stade III. |

---

## 3. Index des Artefacts d'Ingénierie `v3.5`

| Module | Section `v3.5` | Artefacts Canoniques et Invariants |
| :--- | :--- | :--- |
| [`01_identities_and_ontologies.md`](./01_identities_and_ontologies.md) | §4 | `UnmediatedAcousticAndJukeboxFirewallLedgerV50`, `LuthieryConvivialPlayAndRevelLedgerV50`, `lambda:UnmediatedAcousticAndRevelShape` (`interiorAudioVideoBusOpenCircuit == true`, `daytimePerimeterMaxCb <= 550`, `tonewoodMoistureMaxBp <= 800`, `playAsConstitutionalEndInItself == true`) |
| [`02_semantic_intents.md`](./02_semantic_intents.md) | §7 | `UnmediatedAcousticAndJukeboxAuditIntent`, `LuthieryTurfAndRevelCommonsAuditIntent` (`@vocab: null`, SI entier 64 bits, `floats == []`) |
| [`03_ui_ux_and_lenses.md`](./03_ui_ux_and_lenses.md) | §4 | Console hors ligne E-Ink/HTML5 `/l6/lambda/cultural-hearth-console` pour Verrou Non Médiatisé, lanterne `cB`, pare-feu `Jukebox`/`Sarau`, lutherie et *Liesse* |
| [`04_governance_models.md`](./04_governance_models.md) | §5 | Calcul entier 64 bits de la lanterne à `9 000 bp`, preuve du plafond studio `<= 2 000 bp` et veto anti-productiviste `SCHEMA_VIOLATION_ATTENTION_OR_PRODUCTIVITY_CAPTURE` |
| [`05_bpmn_workflows.md`](./05_bpmn_workflows.md) | §6 | `LambdaUnmediatedAcousticJukeboxAndRevelProcess` (`col:zeroFloatVerified="true"`) Mermaid + BPMN 2.0 XML exécutable |
| [`06_layer7_providers_and_apis.md`](./06_layer7_providers_and_apis.md) | §5–§7 | Nomenclature Matérielle Stade I Salon/Hi-Fi/Lutherie/*Liesse*, Carapace Québec (`FR-CA`) `S-32.1`/`R.R.V.M. c. B-3`/`SOCAN`/`Loi 25` et 10 Guides Opératoires (`CULT-01`..`CULT-10`, incl. `v3.6` ***Joie de Créer*** et ***Téménos***) |
| **Lentille `v3.6` ***Joie de Créer***** | `01`–`06` | `JoyOfCreatingFollowAlongLedgerV50`, `/l6/lambda/joy-of-creating`, MIDI local opt-in à divergence intentionnelle sans note, `0 o` téléversé et `LambdaJoyOfCreatingFollowAlongProcess` |
| **Lentille `v3.6` ***Téménos***** | `01`–`06` | `TemenosConscienceAndLaiciteLedgerV50`, `/l6/lambda/temenos`, liberté de conscience et d'incroyance (`0 o` registre de credo), 3 coupe-feu laïques (gouvernance, science, zéro moralisme), salles neutres `<= 2 000 bp` et `LambdaTemenosConscienceAndLaiciteProcess` |
