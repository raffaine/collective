# Suite d'ingénierie détaillée (`v3.3`) — Scénario Thêta : Fonderie secondaire, métallurgie de ferraille par `XRF` et fusion solaire en creuset (`SCN-THETA-FOUNDRY`)

* **Identifiant du scénario :** `SCN-THETA-FOUNDRY`
* **Vague horizontale :** Vague D (Terre régénérative, déconstruction, matériaux et architecture)
* **Vue conceptuelle (`fr-CA`) :** [../README.md](../README.md)
* **Édition globale en anglais (`EN-US`) :** [../../detailed/README.md](../../detailed/README.md) · [Vue conceptuelle EN](../../README.md)
* **Édition brésilienne (`PT-BR`) :** [../../bra/detailed/README.md](../../bra/detailed/README.md) · [Vue conceptuelle PT-BR](../../bra/README.md)
* **Spécification Full-Stack versionnée (`v1.0`) :** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)
* **Journal des décisions architecturales :** [../../CHANGELOG.md](../../CHANGELOG.md)

---

## 1. Architecture à double domaine : fonderie secondaire et fours verriers / chlore-alcali solaire

Le Scénario Thêta (`SCN-THETA-FOUNDRY`) fournit l'ossature lourde de matériaux primaires, métallurgiques, verriers, réfractaires et de chimie minérale de base du Collectif au Québec à travers deux domaines souverains étroitement couplés :

1. **Domaine A (`ThetaSecondaryFoundryAndCrucibleNode` — Hiérarchie de matériaux à trois niveaux, métallurgie `XRF`/`OES`, creusets à induction sur lot solaire `>= 8 500 bp`, verrouillage bimanuel à deux personnes `<= 250 ms` et vitrification fermée) :**
   * Impose la **Hiérarchie des matériaux à trois niveaux (*« Réutiliser avant de fondre, fondre avant d'extraire »*)** :
     1. *Niveau 1 — Réemploi dimensionnel direct (`Tier1RepurposeMatchIntent`) :* Interroge l'inventaire récupéré du `Scénario Mu` pour localiser des profilés en I, arbres, tôles et contenants intacts (`tier1CacheMissProof` obligatoire avant toute mise sous tension d'un four, consommant `< 5 %` de l'exergie d'une refonte).
     2. *Niveau 2 — Refonte secondaire en lot solaire et électrorécupération (`PyrometallurgyAndElectrowinIntent`) :* Fusion en creuset à induction de ferraille triée d'acier, fonte ductile (`GGG40`), bronze-silicium, laiton et aluminium, plus électrorécupération hydrométallurgique du cuivre et des métaux précieux de rebuts électroniques (`Scénario Mu`) et vitrification thermique fermée des cendres de métaux lourds mises en quarantaine par le `Scénario Mu` (`TAINTED_HEAVY_METAL_ASH` figées en laitier vitreux inerte non lixiviable ou en lingots récupérés) — verrouillée à `>= 8 500 bp` (`85 %`) de remplissage du creuset (`crucibleFillEfficiencyMinBp >= 8500`) et planifiée uniquement durant un surplus solaire/micro-hydroélectrique (`solarSurplusThresholdMinBp >= 8500`, en évitant les pointes hivernales `-25 °C` d'Hydro-Québec).
     3. *Niveau 3 — Extraction géosphérique de dernier recours (`LastResortGeosphericExtractionIntent`) :* Verrouillée derrière une supermajorité de l'Assemblée du bassin versant $R_4$ et un cautionnement de restauration écologique de $10\times \lambda_{\mathrm{ERC}}$ au Grand Livre Thermodynamique.
   * Exige la **coïncidence physique bimanuelle à deux personnes en `<= 250 ms`** (`twoPersonCoincidenceMaxMs <= 250`, interdisant constitutionnellement toute coulée de métal liquide en solitaire $N_s < 2$) avec accréditations `BBS+` `T3_Foundry` (`Scénario Kappa`) et dépression vérifiée aux dépoussiéreurs à manches et laveurs de gaz avant tout basculement de creuset (`900 000` à `1 900 000 mK`).
2. **Domaine B (`ThetaGlassCeramicsAndChlorAlkaliNode` — Fours à verre silicaté/borosilicaté, céramiques réfractaires haute alumine et synthèse solaire chlore-alcali) :**
   * Refond le calcin de verre trié du `Scénario Mu` en **bocaux à conserve normalisés pour autoclave** destinés au `Scénario Gamma`, en **vitrage isolant double/triple** pour l'enveloppe hivernale du `Scénario Zêta` et en verrerie de laboratoire en verre borosilicaté (coefficient `3,3`) pour les `Scénarios Khi` et `Iota`, tout en cuisant des briques réfractaires haute alumine pour les fours à induction et les cornues de pyrolyse sans fumée `TLUD` du `Scénario Mu`.
   * Exécute l'électrolyse de saumure à membrane fermée et la calcination solaire de calcaire/cendre de bois franc pour synthétiser les réactifs de masse essentiels : hydroxyde de sodium ($\mathrm{NaOH}$, soude pour savons et décreusage des textiles des `Scénarios Nu` et `Gamma`), hypochlorite de sodium ($\mathrm{NaOCl}$), hydroxyde de calcium ($\mathrm{Ca(OH)_2}$, chaux éteinte pour le mortier respirant du `Scénario Xi`) et hydrogène/oxygène verts ($\mathrm{H_2}/\mathrm{O_2}$) pour les chalumeaux.

---

## 2. Index des modules (suite d'ingénierie détaillée en 7 fichiers)

| Fichier de module | Portée et couverture d'ingénierie |
| :--- | :--- |
| **[01_identities_and_ontologies.md](./01_identities_and_ontologies.md)** | Identités de nœuds à double domaine (`ThetaSecondaryFoundryAndCrucibleNode`, `ThetaGlassCeramicsAndChlorAlkaliNode`), laissez-passer de sanctuaire Voie 4 pour test `XRF` de batteries de cuisine/ferraille et échange de bocaux (`AnonymousFoundryAssayAndGlassSanctuaryPassV50`), lots physiques (`IngotGlassAndReagentStockLotV50` avec `storageVolumeCm3` et `transportMassMg`), formes `SHACL` de la hiérarchie à 3 niveaux et **Cycle de vie opérationnel des ontologies en 6 étapes** (`OntologyLifecycleIntent`). |
| **[02_semantic_intents.md](./02_semantic_intents.md)** | Charges JSON-LD complètes (`@vocab: null`, entiers SI 64 bits, `floats == []`) pour `Tier1RepurposeMatchIntent`, `PyrometallurgyAndElectrowinIntent`, `AlloyAndReagentAssayAttestation`, `LastResortGeosphericExtractionIntent`, les deux montages inter-scénarios (`SecondaryFoundryAndSolarCrucibleMontageV50` et `SilicateGlassAndChlorAlkaliCascadeMontageV50`), et les 4 intentions autopoïétiques (`NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`, `OntologyLifecycleIntent`). |
| **[03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md)** | Lentilles d'application de Couche 6 (*Console de métrologie et de lot de creuset*, *Interrupteurs homme-mort à deux personnes `<= 250 ms`*, *Apparieur Niveau 1 « Réutiliser avant de fondre »*, *Poinçon de pédigrée de coulée estampé* et *Studio d'aptitude autopoïétique et de montages*) ainsi que les lectures de confirmation déterministes. |
| **[04_governance_models.md](./04_governance_models.md)** | Voix unifiée $V_i(t) = 1 + R_i(t)$ à travers les échelles humaines ($N=1$ plancher sans coulée solitaire $\to N_s \ge 2$ sécurité dyadique $\to$ fédération du bassin $R_4$), seuil anti-capture $N_s > R_i(t) + 2$, **Équilibre dormant (« L'asymptote $\TeX$ »)**, **Équation entière 64 bits d'aptitude de service ($\mathcal{F}_{\mathrm{node}}$)** à 5 piliers, et **Séquence de terminaison propre en 6 portes**. |
| **[05_bpmn_workflows.md](./05_bpmn_workflows.md)** | Machines à états BPMN 2.0 exécutables (`mermaid`), **Cascade d'adaptation BPMN de Couche 4 à 3 niveaux**, machine à états du portail bimanuel `<= 250 ms`, flux des 2 montages inter-scénarios (`SecondaryFoundryAndSolarCrucibleMontageV50` et `SilicateGlassAndChlorAlkaliCascadeMontageV50`), et les 4 flux du cycle de vie autopoïétique. |
| **[06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md)** | Adaptateurs de Couche 7 pour l'arbitrage de ferraille, l'approvisionnement en éléments d'alliage trace (suivi $D_{\mathrm{materials}}$), les carapaces réglementaires québécoises et canadiennes (`CNESST`, `LSST`, `RSST`, `CSA Z460`, `CSA Z432`, `LQE`, `RAA`, `Ville de Montréal`, `RECYC-QUÉBEC`, `Loi sur les coopératives`, `Loi 25`, `Loi 101`), le filtre de camouflage sémantique ordinaire et la progression Stade I $\to$ Stade III de **Libération Zero-Stat**. |

---

## 3. Résumé des invariants architecturaux

* **Invariant strict d'entiers SI 64 bits sur le fil :** Toutes les grandeurs utilisent des entiers signés de 64 bits (`int64_t`) en unités SI canoniques ou points de base (`mg`, `mm`, `cm3`, `mK`, `mW`, `Pa`, `cB`, `ms`, `s`, `bp`). Les valeurs à virgule flottante sont rejetées à l'ingestion en Couche 6 (`ERR_FLOAT_PROHIBITED`).
* **Préemption Niveau 1 « Réutiliser avant de fondre » (`ERR_TIER1_CACHE_HIT_PREEMPTS_MELT`) :** Toute intention `PyrometallurgyAndElectrowinIntent` dépourvue d'une preuve cryptographique `tier1CacheMissProof` ou présentant un remplissage inférieur à `crucibleFillEfficiencyMinBp >= 8500` est bloquée avant la mise sous tension du four.
* **Interverrouillage de coulée à deux personnes `<= 250 ms` et laveur de gaz (`ERR_SOLO_POUR_PROHIBITED` / `ERR_TWO_PERSON_SYNC_TIMEOUT`) :** Les vérins hydrauliques de basculement demeurent verrouillés matériellement à moins que deux gardiens `T3_Foundry` distincts n'actionnent les déclencheurs homme-mort espacés de `2 500 mm` dans un écart `twoPersonCoincidenceMaxMs <= 250` pendant que la dépression différentielle du dépoussiéreur/laveur est `<= -150 Pa`.


---

## 4. Ajouts de l'Approfondissement d'Ingénierie `v3.5` (Ouverture de la Vague D — Approvisionnement en Matériaux)

Les six modules ci-dessus sont portés à la version **`v3.5`** avec des artefacts directement constructibles de fonderie, verre et céramique :
* **Module 01 :** `CrucibleChargeAndXrfAssayLedgerV50`, `StageIMicroFoundryAndKilnEnclaveSpecV50` et forme W3C `SHACL` `theta:FoundryMeltSafetyAndExergyShape`.
* **Module 02 :** Intentions entières `@vocab: null` `SolarCrucibleBatchAndXrfGateIntent` et `FoundryHazardContainmentAndHeatCascadeIntent`.
* **Module 03 :** Console E-Ink/HTML5 blindée thermiquement ***Pupitre de Sécurité Creuset & Four (`/l6/theta/foundry-pulpit`)***.
* **Module 04 :** Mathématiques entières 64 bits exactes d'enthalpie de fusion ($E_{\mathrm{melt,kJ}}$), remplissage `>= 8 500 bp` et verrous Niveau 3 + caution $10\times \lambda_{\mathrm{ERC}}$.
* **Module 05 :** Flux BPMN 2.0 XML exécutable `ThetaSolarCrucibleSafetyAndHeatCascadeProcess` (`col:zeroFloatVerified="true"`).
* **Module 06 :** Nomenclature matérielle Stade I `15–35 kW`, carapace québécoise (`RLRQ c. Q-2`/`RAA`, `RSST`/`CNESST`, `MELCCFP`) et 6 manuels de fonderie (`MELT-01`..`MELT-06`).
