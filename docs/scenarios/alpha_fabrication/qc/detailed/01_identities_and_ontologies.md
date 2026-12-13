# Module 01 : Identités sémantiques, ontologie des matériaux et cycle ontologique en 6 étapes (`SCN-ALPHA-FAB`)

* **Scénario :** Scénario Alpha — Fabrication conviviale, plans paramétriques, réparation de cycle complet et Bibliothèque d'outils (`SCN-ALPHA-FAB`)
* **Index :** [detailed/README.md](./README.md) · [README principal (`fr-ca`)](../README.md)
* **Spécification anglaise (`en-us`) :** [../../detailed/01_identities_and_ontologies.md](../../detailed/01_identities_and_ontologies.md)
* **Édition Brésil & Lusophonie (`pt-br`) :** [../../bra/detailed/01_identities_and_ontologies.md](../../bra/detailed/01_identities_and_ontologies.md)

---

## 1. Identités cryptographiques et ancres de confiance dans les deux domaines

Le Scénario Alpha sépare les identités matérielles des installations, les qualifications de sécurité des personnes et les jetons anonymes d'accueil afin de rendre les interverrouillages `CNESST / CSA Z460` infalsifiables tout en gardant la création en $R_0$ et le sanctuaire `R0_GUEST` totalement exempts de surveillance (`Loi 25`).

| Classe d'identité | Format / Identifiant | Domaine lié et finalité cryptographique |
| :--- | :--- | :--- |
| **1. Identité du Domaine A (`AlphaFabShopNode`)** | `did:collective:node:alpha-fab-shop:<bassin>-<baie>` (`Ed25519` + `X25519` dans l'enclave `col-kmsd`) | Signe les annonces de capacité d'atelier, les ententes récursives `DAG BOM` (`Scénario Êta`), les preuves métrologiques et les **certificats de rétrofit Droit à la réparation Stade II** (`ProofOfStewardshipRetrofitRecordV50`). |
| **2. Identité du Domaine B (`AlphaToolLibraryNode`)** | `did:collective:node:alpha-tool-lib:<bassin>-<reserve>` (`Ed25519` + lecteur NFC/UHF local) | Signe les baux de garde d'outils (`ToolCustodyLeaseV50`), les fiches de triage du Café de réparation, les reçus de démontage circulaire (`fBOM`) et les accès hors pointe `PersonalSlotIntent` en $R_0$. |
| **3. Identité de cellule et contrôleur machine** | `did:collective:hw:alpha-cell:<classe>-<cid-serie>` (MCU RISC-V `GRBL`/`LinuxCNC` ou automate sur `VLAN 20`) | Authentifie la télémétrie temps réel de broche/soudeuse, l'arrêt d'urgence `< 5 ms`, l'activation des contacteurs `LOTO` et le suivi harmonique continu des roulements Stade III (`BearingHarmonicTelemetryV50`). |
| **4. Gardien et apprenti de métier ($N_s$)** | `did:peer:4z...` + justificatifs sélectifs `BBS+` du **Pilier II (`collective:WorkCapabilityMatrix`, `Scénario Kappa`)** | Prouve la qualification machine (`TIER_1_APPRENTICE_TETHER`, `TIER_2_SOLO_OPERATOR`, `TIER_3_MASTER_RETROFIT_STEWARD`) devant le verrou matériel sans divulguer d'identité civile (`Loi 25`) ; ancre la voix $V_i(t) = 1 + R_i(t)$. |
| **5. Emprunteur d'outil du voisinage ($N_p$)** | Présentation `BBS+` non corrélable issue de `ToolLibraryMemberCredentialV50` | Déverrouille les outils portatifs Tier 1/2 au comptoir du Domaine B sous contrat de commodat gratuit (`art. 2313 C.c.Q.`) sans créer de dossier de projets personnels. |
| **6. Jeton de sanctuaire de réparation d'urgence Chemin 4 (`R0_GUEST`)** | `urn:collective:ephemeral:alpha-repair-sanctuary:<nonce-aveugle-24h>` (`AnonymousRepairSanctuaryTicketV50`) | Délivré avec **zéro pièce d'identité, zéro réputation ($R_i = 0$) et zéro paiement (`0 CAD`)** à tout voisin ou personne en situation de crise arrivant avec un fauteuil roulant, marchette, poussette, lunettes, poêle ou verrou d'abri brisé. |

---

## 2. Qualifications du Pilier II et intégration par rétrofits Stade II (`Scénario Kappa`)

1. **Niveau 0 — Établi libre et diagnostic du Café de réparation (`TIER_0_OPEN_BENCH`) :** Outils manuels, multimètres, alimentations `5V`/`12V`, démonte-pneus et couture manuelle accessibles à tous ($N_p$ et `R0_GUEST`) après une brève lecture audio/visuelle de sécurité en français (`Loi 101`).
2. **Niveau 1 — Double clé tuteur-apprenti (`TIER_1_APPRENTICE_TETHER`) :** Imprimantes 3D, découpeuses laser, perceuses à colonne, soudure électronique et **assemblage des trousses de rétrofit Stade II**. Exige deux cartes NFC tapées en `< 3 000 ms` (apprenti + tuteur `TIER_2+`). Réussir un rétrofit Stade II (remplacement d'une carte propriétaire verrouillée par un contrôleur RISC-V + capteur MEMS sur un appareil récupéré) émet `ProofOfStewardshipRetrofitRecordV50` et octroie `250 bp` à `500 bp` initiaux ($\Delta R_i$) depuis `R_i(0) = 0`.
3. **Niveau 2 — Opérateur autonome et créateur hors pointe $R_0$ (`TIER_2_SOLO_OPERATOR`) :** Toupies CNC 3/4 axes, bancs de scie, dégauchisseuses, tours à métal et soudeuses MIG/TIG après validation pratique signée par deux gardiens `TIER_3`. Débloque les créneaux `PersonalSlotIntent` (`ZERO_ARTIFACT_TELEMETRY_R0`).
4. **Niveau 3 — Maître machiniste, métrologue et architecte de rétrofit (`TIER_3_MASTER_RETROFIT_STEWARD`) :** Centres 5 axes, bancs haute puissance (`>= 20` cycles vérifiés `collective:thermodynamicProof`).

---

## 3. Cycle de vie opérationnel en 6 étapes des intentions, plans paramétriques et ontologies

```mermaid
flowchart TD
    S1["Étape 1 : Émergence vernaculaire dans G_dialect^(k)<br/>('2×4', '3/4 de pouce', 'calibre #16', 'tuyau 1,5 po sch 40')"]
    S2["Étape 2 : Foncteur SI à la bordure et liaison QUDT / SHACL<br/>(38 100 um DE, -15 um ajustement, entiers SI 64 bits)"]
    S3["Étape 3 : Frontière @vocab: null, Cascade L4 en 3 niveaux & Canari Oasis 10 000 ticks<br/>(Niveau 1 passes, Niveau 2 flasque M6 boulonnée)"]
    S4["Étape 4 : Ratification guilde V_i(t) = 1 + R_i(t) & Veto éthique Chambre (N_p)<br/>(Context_CID hors-ligne épinglé aux 3 Bibliothèques souveraines)"]
    S5["Étape 5 : Compilation G-code/BPMN & Équilibre dormant<br/>(Dérive ascendante : Arrêt dur Niveau 3 -> Diff sémantique C6)"]
    S6["Étape 6 : Sélection thermodynamique stigmérgique & Aliasing @context<br/>(MTBF empirique + lambda_ERC actualisent collective:thermodynamicProof)"]

    S1 --> S2 --> S3 --> S4 --> S5 --> S6
    S5 -- "Arrêt dur Niveau 3 (Diff sémantique)" --> S2
    S6 -- "Retour d'usure sur le terrain" --> S1
```

### Localisation SI à la bordure (Chantier québécois $\to$ Entiers SI 64 bits)
* `"2×4"` blanchi $\to$ `38000` × `89000` (`um`)
* `"3/4 de pouce"` (contreplaqué `4×8`) $\to$ `19050` (`um`) ; feuille `1220000` × `2440000` (`um`)
* `"1,5 pouce"` tuyau schedule 40 $\to$ `38100` (`um`)
* `"18 000 tr/min"` $\to$ `1884955` (`mrad_s`) ou `300` (`Hz`)
* `"4,5 kW"` $\to$ `4500000` (`mW`) et plafond sonore `"85,0 dBA"` $\to$ `8500` (`cB`)

---

## 3.5 Ontologie des matériaux consommés (`MaterialStockLotV50`), encombrement et plans comme flux BPMN récursifs

1. **État de maturité des matériaux (`alpha:materialMaturityState`) :**
   * **`RAW_FEEDSTOCK`** : Bobines de filament (`1 000 000 mg` PETG-CF `1 750 um`), madriers bruts (`épinette/merisier/cèdre` `Scénario Êta`), barres d'aluminium `6061-T6`.
   * **`DEVELOPED_INTERMEDIATE`** : Pièces déjà rabotées et **pré-coupées** (`40 000 × 60 000 × 850 000 um`), goussets découpés ou **chutes récupérables** automatiquement ré-inventoriées après sciage (court-circuitant le délignage/rabotage en BPMN).
   * **`COMPOSITE_SUBASSEMBLY`** & **`FINISHED_DURABLE_ARTIFACT`** : Enveloppes vérifiées en espace de stockage (`storageVolumeCm3`, `rackSlotClass`, humidité `humidityCeilingRhBp <= 1500` en boîte sèche pour filaments) et masse de transport (`transportMassMg`) liée aux caisses du `Scénario Bêta` (`BACKPACK_COURIER_5KG <= 5 000 000 mg`, `CARGO_BIKE_EURO_TOTE_45KG <= 45 000 000 mg`, `ARTICULATED_TRIKE_TRAILER_180KG <= 180 000 000 mg`).
2. **Plans comme flux BPMN 2.0 exécutables (`BlueprintExecutionWorkflowV50`) + Artéfacts visuels (`VisualArtifactBundleV50`) :** Associent `gltfExplodedViewCid`, `stepCadGeometryCid` (`stepAssetHostCamOnly: true` — `0 STEP` dans le WASM `L1b`), `svgNestingLayoutCid` et `eInkAssemblyCardCid`.
3. **Les six plans phares fédérés (`Êta` + `Mu` + `Thêta` + `Nu` + `Alpha` $\to$ `Bêta`) :** `SimpleKigumiWoodFrameBedBlueprintV50`, `ModularSpringSupportedMattressBlueprintV50`, `WheeledYearRoundHerbPlanterBlueprintV50`, `ScaledHydronicHeatCaptureManifoldBlueprintV50`, `MobileChickenTractorAndEggMobileBlueprintV50` et `ModularArtisanBakeryAndPastaToolsetBlueprintV50`.

---

## 4. Paquet JSON-LD `@context` hors-ligne et formes W3C `SHACL` (`SCN-ALPHA-FAB`)

### 4.1 Paquet `@context` hors-ligne (`urn:cid:bafkreialpha33contextv50`)

```json
{
  "@context": {
    "@vocab": null,
    "collective": "https://w3id.org/collective/v1/",
    "alpha": "https://w3id.org/collective/v1/alpha#",
    "qudt": "http://qudt.org/schema/qudt/",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "AlphaFabShopNode": "alpha:AlphaFabShopNode",
    "AlphaToolLibraryNode": "alpha:AlphaToolLibraryNode",
    "BlueprintSpecification": "alpha:BlueprintSpecification",
    "FunctionalBOM": "alpha:FunctionalBOM",
    "MaterialStockLotV50": "alpha:MaterialStockLotV50",
    "VisualArtifactBundleV50": "alpha:VisualArtifactBundleV50",
    "RecursiveCompositeNodeV50": "alpha:RecursiveCompositeNodeV50",
    "SimpleKigumiWoodFrameBedBlueprintV50": "alpha:SimpleKigumiWoodFrameBedBlueprintV50",
    "ModularSpringSupportedMattressBlueprintV50": "alpha:ModularSpringSupportedMattressBlueprintV50",
    "WheeledYearRoundHerbPlanterBlueprintV50": "alpha:WheeledYearRoundHerbPlanterBlueprintV50",
    "ScaledHydronicHeatCaptureManifoldBlueprintV50": "alpha:ScaledHydronicHeatCaptureManifoldBlueprintV50",
    "MobileChickenTractorAndEggMobileBlueprintV50": "alpha:MobileChickenTractorAndEggMobileBlueprintV50",
    "ModularArtisanBakeryAndPastaToolsetBlueprintV50": "alpha:ModularArtisanBakeryAndPastaToolsetBlueprintV50",
    "ToolCustodyLeaseV50": "alpha:ToolCustodyLeaseV50",
    "blueprintSpecification": { "@id": "alpha:blueprintSpecification" },
    "visualArtifactBundle": { "@id": "alpha:visualArtifactBundle" },
    "recursiveCompositeBuildTree": { "@id": "alpha:recursiveCompositeBuildTree" },
    "childCompositeNodes": { "@id": "alpha:childCompositeNodes", "@container": "@list" },
    "consumedMaterialLot": { "@id": "alpha:consumedMaterialLot" },
    "finishedCompositeArtifactEnvelope": { "@id": "alpha:finishedCompositeArtifactEnvelope" },
    "cribStorageAndExergyVerification": { "@id": "alpha:cribStorageAndExergyVerification" },
    "blueprintClass": { "@id": "alpha:blueprintClass", "@type": "xsd:string" },
    "blueprintSpecificationCid": { "@id": "alpha:blueprintSpecificationCid", "@type": "xsd:string" },
    "stepAssetHostCamOnly": { "@id": "alpha:stepAssetHostCamOnly", "@type": "xsd:boolean" },
    "nodeId": { "@id": "alpha:nodeId", "@type": "xsd:string" },
    "modalityClass": { "@id": "alpha:modalityClass", "@type": "xsd:string" },
    "bpmnSubProcessId": { "@id": "alpha:bpmnSubProcessId", "@type": "xsd:string" },
    "assignedWorkcellId": { "@id": "alpha:assignedWorkcellId", "@type": "xsd:string" },
    "sourceScenario": { "@id": "alpha:sourceScenario", "@type": "xsd:string" },
    "preCutDevelopedStockShortCircuit": { "@id": "alpha:preCutDevelopedStockShortCircuit", "@type": "xsd:boolean" },
    "skippedRoughSawingAndPlaningTasks": { "@id": "alpha:skippedRoughSawingAndPlaningTasks", "@type": "xsd:string" },
    "lotId": { "@id": "alpha:lotId", "@type": "xsd:string" },
    "materialClass": { "@id": "alpha:materialClass", "@type": "xsd:string" },
    "reCatalogedRemnantLotId": { "@id": "alpha:reCatalogedRemnantLotId", "@type": "xsd:string" },
    "filamentDiameterUm": { "@id": "alpha:filamentDiameterUm", "@type": "xsd:long" },
    "remainingSpoolMassAfterMg": { "@id": "alpha:remainingSpoolMassAfterMg", "@type": "xsd:long" },
    "assembledFootprintXUm": { "@id": "alpha:assembledFootprintXUm", "@type": "xsd:long" },
    "assembledFootprintYUm": { "@id": "alpha:assembledFootprintYUm", "@type": "xsd:long" },
    "assembledFootprintZUm": { "@id": "alpha:assembledFootprintZUm", "@type": "xsd:long" },
    "scenarioBetaTransitHandoffReady": { "@id": "alpha:scenarioBetaTransitHandoffReady", "@type": "xsd:boolean" },
    "totalStagedInputStorageVolumeCm3": { "@id": "alpha:totalStagedInputStorageVolumeCm3", "@type": "xsd:long" },
    "cribAvailableFreeRackVolumeCm3": { "@id": "alpha:cribAvailableFreeRackVolumeCm3", "@type": "xsd:long" },
    "totalExergyBudgetUj": { "@id": "alpha:totalExergyBudgetUj", "@type": "xsd:long" },
    "glueMassMg": { "@id": "alpha:glueMassMg", "@type": "xsd:long" },
    "toolFreeDisassemblyTimeS": { "@id": "alpha:toolFreeDisassemblyTimeS", "@type": "xsd:long" },
    "temperedHelicalSpringsCount": { "@id": "alpha:temperedHelicalSpringsCount", "@type": "xsd:long" },
    "lumbarZoneStiffnessNPerM": { "@id": "alpha:lumbarZoneStiffnessNPerM", "@type": "xsd:long" },
    "zipperedModularRepairAccess": { "@id": "alpha:zipperedModularRepairAccess", "@type": "xsd:boolean" },
    "restLoopVitalityAndEquilibriumActuationEnabled": { "@id": "alpha:restLoopVitalityAndEquilibriumActuationEnabled", "@type": "xsd:boolean" },
    "casterSwivelWheelsCount": { "@id": "alpha:casterSwivelWheelsCount", "@type": "xsd:long" },
    "footBrakeLockingCastersCount": { "@id": "alpha:footBrakeLockingCastersCount", "@type": "xsd:long" },
    "subIrrigatedReservoirCapacityMl": { "@id": "alpha:subIrrigatedReservoirCapacityMl", "@type": "xsd:long" },
    "wetSoilLoadCapacityMg": { "@id": "alpha:wetSoilLoadCapacityMg", "@type": "xsd:long" },
    "removableFrostClocheCanopyIncluded": { "@id": "alpha:removableFrostClocheCanopyIncluded", "@type": "xsd:boolean" },
    "dynamicPermacultureZoneMobilityEnabled": { "@id": "alpha:dynamicPermacultureZoneMobilityEnabled", "@type": "xsd:boolean" },
    "hydronicScalingStage": { "@id": "alpha:hydronicScalingStage", "@type": "xsd:string" },
    "thermalCaptureCapacityMw": { "@id": "alpha:thermalCaptureCapacityMw", "@type": "xsd:long" },
    "thermalCaptureEfficiencyBp": { "@id": "alpha:thermalCaptureEfficiencyBp", "@type": "xsd:long" },
    "modularExpansionPortsCount": { "@id": "alpha:modularExpansionPortsCount", "@type": "xsd:long" },
    "potableWaterGalvanicIsolationVerified": { "@id": "alpha:potableWaterGalvanicIsolationVerified", "@type": "xsd:boolean" },
    "showerAntiScaldCutoffTempMk": { "@id": "alpha:showerAntiScaldCutoffTempMk", "@type": "xsd:long" },
    "legionellaPasteurizationTempMk": { "@id": "alpha:legionellaPasteurizationTempMk", "@type": "xsd:long" },
    "stage1SolarSsrPasteurizationPaired": { "@id": "alpha:stage1SolarSsrPasteurizationPaired", "@type": "xsd:boolean" },
    "nocturnalQuietVetoPriorityFloor": { "@id": "alpha:nocturnalQuietVetoPriorityFloor", "@type": "xsd:long" },
    "computeFollowsHeatDispatchEnabled": { "@id": "alpha:computeFollowsHeatDispatchEnabled", "@type": "xsd:boolean" },
    "poultryHousingScalingStage": { "@id": "alpha:poultryHousingScalingStage", "@type": "xsd:string" },
    "roostCapacityBirdsCount": { "@id": "alpha:roostCapacityBirdsCount", "@type": "xsd:long" },
    "predatorProofMeshApertureUm": { "@id": "alpha:predatorProofMeshApertureUm", "@type": "xsd:long" },
    "dawnFlockAcousticCeilingCb": { "@id": "alpha:dawnFlockAcousticCeilingCb", "@type": "xsd:long" },
    "nonStructuralMovableImplementVerified": { "@id": "alpha:nonStructuralMovableImplementVerified", "@type": "xsd:boolean" },
    "gravityWatererCapacityMl": { "@id": "alpha:gravityWatererCapacityMl", "@type": "xsd:long" },
    "bsflSelfHarvestTroughIntegrated": { "@id": "alpha:bsflSelfHarvestTroughIntegrated", "@type": "xsd:boolean" },
    "towBarCouplerForScenarioBetaTrikeIncluded": { "@id": "alpha:towBarCouplerForScenarioBetaTrikeIncluded", "@type": "xsd:boolean" },
    "popDoorAntiPinchManualOverrideVerified": { "@id": "alpha:popDoorAntiPinchManualOverrideVerified", "@type": "xsd:boolean" },
    "bakeryScaleStage": { "@id": "alpha:bakeryScaleStage", "@type": "xsd:string" },
    "bakeryToolsetModulesCount": { "@id": "alpha:bakeryToolsetModulesCount", "@type": "xsd:long" },
    "bakingSteelThicknessUm": { "@id": "alpha:bakingSteelThicknessUm", "@type": "xsd:long" },
    "pastaRollerGapMinUm": { "@id": "alpha:pastaRollerGapMinUm", "@type": "xsd:long" },
    "proofingCabinetTempAccuracyMk": { "@id": "alpha:proofingCabinetTempAccuracyMk", "@type": "xsd:long" },
    "freshMilledFlourTempCeilingMk": { "@id": "alpha:freshMilledFlourTempCeilingMk", "@type": "xsd:long" },
    "brassExtrusionDiesIncluded": { "@id": "alpha:brassExtrusionDiesIncluded", "@type": "xsd:boolean" },
    "gn11StandardCompatible": { "@id": "alpha:gn11StandardCompatible", "@type": "xsd:boolean" },
    "foodContactSurfaceStandardVerified": { "@id": "alpha:foodContactSurfaceStandardVerified", "@type": "xsd:boolean" },
    "hopperLidInterlockCutoffMs": { "@id": "alpha:hopperLidInterlockCutoffMs", "@type": "xsd:long" },
    "AnonymousRepairSanctuaryTicketV50": "alpha:AnonymousRepairSanctuaryTicketV50",
    "ProofOfStewardshipRetrofitRecordV50": "alpha:ProofOfStewardshipRetrofitRecordV50",
    "NodeGenesisIntent": "collective:NodeGenesisIntent",
    "NodeEvolutionIntent": "collective:NodeEvolutionIntent",
    "NodeDecommissionIntent": "collective:NodeDecommissionIntent",
    "OntologyLifecycleIntent": "collective:OntologyLifecycleIntent",
    "ArtifactFabricationIntent": "alpha:ArtifactFabricationIntent",
    "LifecycleRepairIntent": "alpha:LifecycleRepairIntent",
    "ToolCustodyLeaseIntent": "alpha:ToolCustodyLeaseIntent",
    "PersonalSlotIntent": "alpha:PersonalSlotIntent",
    "GlassCeramicAndBioFiberFabricationIntent": "alpha:GlassCeramicAndBioFiberFabricationIntent",
    "fabricationMaterialModality": { "@id": "alpha:fabricationMaterialModality", "@type": "xsd:string" },
    "leadCadmiumLeachateUg": { "@id": "alpha:leadCadmiumLeachateUg", "@type": "xsd:long" },
    "borosilicateThermalShockDeltaMk": { "@id": "alpha:borosilicateThermalShockDeltaMk", "@type": "xsd:long" },
    "gammaAnimalOrVegetableFiberSourcedVerified": { "@id": "alpha:gammaAnimalOrVegetableFiberSourcedVerified", "@type": "xsd:boolean" },
    "zeroToAlphaDigitalGenesisVerified": { "@id": "alpha:zeroToAlphaDigitalGenesisVerified", "@type": "xsd:boolean" },
    "alphaToZeroSubstrateReturnVerified": { "@id": "alpha:alphaToZeroSubstrateReturnVerified", "@type": "xsd:boolean" },
    "openSpiralBeyondDigitalClosureVerified": { "@id": "alpha:openSpiralBeyondDigitalClosureVerified", "@type": "xsd:boolean" },
    "materialMaturityState": { "@id": "alpha:materialMaturityState", "@type": "xsd:string" },
    "consumedMassMg": { "@id": "alpha:consumedMassMg", "@type": "xsd:long" },
    "remnantOffcutMassMg": { "@id": "alpha:remnantOffcutMassMg", "@type": "xsd:long" },
    "linearConsumedUm": { "@id": "alpha:linearConsumedUm", "@type": "xsd:long" },
    "storageVolumeCm3": { "@id": "alpha:storageVolumeCm3", "@type": "xsd:long" },
    "boundingBoxXUm": { "@id": "alpha:boundingBoxXUm", "@type": "xsd:long" },
    "boundingBoxYUm": { "@id": "alpha:boundingBoxYUm", "@type": "xsd:long" },
    "boundingBoxZUm": { "@id": "alpha:boundingBoxZUm", "@type": "xsd:long" },
    "rackSlotClass": { "@id": "alpha:rackSlotClass", "@type": "xsd:string" },
    "humidityCeilingRhBp": { "@id": "alpha:humidityCeilingRhBp", "@type": "xsd:long" },
    "transportMassMg": { "@id": "alpha:transportMassMg", "@type": "xsd:long" },
    "transitContainerClass": { "@id": "alpha:transitContainerClass", "@type": "xsd:string" },
    "executableBpmnProcessId": { "@id": "alpha:executableBpmnProcessId", "@type": "xsd:string" },
    "gltfExplodedViewCid": { "@id": "alpha:gltfExplodedViewCid", "@type": "xsd:string" },
    "stepCadGeometryCid": { "@id": "alpha:stepCadGeometryCid", "@type": "xsd:string" },
    "svgNestingLayoutCid": { "@id": "alpha:svgNestingLayoutCid", "@type": "xsd:string" },
    "eInkAssemblyCardCid": { "@id": "alpha:eInkAssemblyCardCid", "@type": "xsd:string" },
    "nominalDimensionUm": { "@id": "alpha:nominalDimensionUm", "@type": "xsd:long" },
    "toleranceUpperUm": { "@id": "alpha:toleranceUpperUm", "@type": "xsd:long" },
    "toleranceLowerUm": { "@id": "alpha:toleranceLowerUm", "@type": "xsd:long" },
    "spindlePowerPeakMw": { "@id": "alpha:spindlePowerPeakMw", "@type": "xsd:long" },
    "acousticCeilingCb": { "@id": "alpha:acousticCeilingCb", "@type": "xsd:long" },
    "particulateCeilingNgM3": { "@id": "alpha:particulateCeilingNgM3", "@type": "xsd:long" },
    "bearingVibrationRmsUg": { "@id": "alpha:bearingVibrationRmsUg", "@type": "xsd:long" },
    "exergyBudgetUj": { "@id": "alpha:exergyBudgetUj", "@type": "xsd:long" },
    "telemetryMode": { "@id": "alpha:telemetryMode", "@type": "xsd:string" }
  }
}
```

### 4.2 Formes de validation W3C `SHACL` (`alpha_fabrication_shapes.ttl`)

```turtle
@prefix sh: <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix alpha: <https://w3id.org/collective/v1/alpha#> .
@prefix collective: <https://w3id.org/collective/v1/> .

alpha:BlueprintSpecificationShape a sh:NodeShape ;
    sh:targetClass alpha:BlueprintSpecification ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path alpha:nominalDimensionUm ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:maxInclusive 50000000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Toute dimension nominale doit être exprimée en micromètres entiers 64 bits (um) ; aucun flottant IEEE-754 permis."
    ] ;
    sh:property [
        sh:path alpha:executableBpmnProcessId ;
        sh:datatype xsd:string ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Chaque BlueprintSpecification doit lier un identifiant exécutable de flux BPMN 2.0 en Couche 4."
    ] ;
    sh:property [
        sh:path alpha:exergyBudgetUj ;
        sh:datatype xsd:long ;
        sh:minInclusive 100000000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Le budget exergétique doit être exprimé en microjoules QUDT canoniques (uJ)."
    ] .

alpha:ArtifactFabricationIntentShape a sh:NodeShape ;
    sh:targetClass alpha:ArtifactFabricationIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path alpha:blueprintClass ;
        sh:datatype xsd:string ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:blueprintSpecificationCid ;
        sh:datatype xsd:string ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:executableBpmnProcessId ;
        sh:datatype xsd:string ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:blueprintSpecification ;
        sh:minCount 0 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:visualArtifactBundle ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:recursiveCompositeBuildTree ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:finishedCompositeArtifactEnvelope ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:cribStorageAndExergyVerification ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] .

alpha:MaterialStockLotShape a sh:NodeShape ;
    sh:targetClass alpha:MaterialStockLotV50 ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path alpha:lotId ;
        sh:datatype xsd:string ;
        sh:minCount 0 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:materialClass ;
        sh:datatype xsd:string ;
        sh:minCount 0 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:materialMaturityState ;
        sh:in ( "RAW_FEEDSTOCK" "DEVELOPED_INTERMEDIATE" "COMPOSITE_SUBASSEMBLY" "FINISHED_DURABLE_ARTIFACT" ) ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Tout lot de matériau consommé ou produit doit déclarer son état : RAW_FEEDSTOCK, DEVELOPED_INTERMEDIATE (ex. : pièce pré-coupée), COMPOSITE_SUBASSEMBLY ou FINISHED_DURABLE_ARTIFACT."
    ] ;
    sh:property [
        sh:path alpha:consumedMassMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:remnantOffcutMassMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ;
        sh:minCount 0 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:reCatalogedRemnantLotId ;
        sh:datatype xsd:string ;
        sh:minCount 0 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:storageVolumeCm3 ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Chaque lot de matériau (bobines, madriers bruts, pièces pré-coupées, sous-ensembles) doit déclarer son volume de stockage en cm3 entiers."
    ] ;
    sh:property [
        sh:path alpha:transportMassMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Chaque lot ou sous-ensemble doit déclarer sa masse brute de transport en milligrammes entiers (mg) pour le routage logistique du Scénario Bêta."
    ] ;
    sh:property [
        sh:path alpha:boundingBoxXUm ;
        sh:datatype xsd:long ;
        sh:minInclusive 100 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:boundingBoxYUm ;
        sh:datatype xsd:long ;
        sh:minInclusive 100 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:boundingBoxZUm ;
        sh:datatype xsd:long ;
        sh:minInclusive 100 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:rackSlotClass ;
        sh:datatype xsd:string ;
        sh:minCount 0 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:humidityCeilingRhBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ;
        sh:maxInclusive 10000 ;
        sh:minCount 0 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:filamentDiameterUm ;
        sh:datatype xsd:long ;
        sh:minInclusive 100 ;
        sh:minCount 0 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:linearConsumedUm ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 0 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:remainingSpoolMassAfterMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ;
        sh:minCount 0 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:assembledFootprintXUm ;
        sh:datatype xsd:long ;
        sh:minInclusive 100 ;
        sh:minCount 0 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:assembledFootprintYUm ;
        sh:datatype xsd:long ;
        sh:minInclusive 100 ;
        sh:minCount 0 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:assembledFootprintZUm ;
        sh:datatype xsd:long ;
        sh:minInclusive 100 ;
        sh:minCount 0 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:transitContainerClass ;
        sh:datatype xsd:string ;
        sh:minCount 0 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:scenarioBetaTransitHandoffReady ;
        sh:datatype xsd:boolean ;
        sh:minCount 0 ;
        sh:maxCount 1 ;
    ] .

alpha:PersonalSlotIntentShape a sh:NodeShape ;
    sh:targetClass alpha:PersonalSlotIntent ;
    sh:closed true ;
    sh:property [
        sh:path alpha:telemetryMode ;
        sh:hasValue "ZERO_ARTIFACT_TELEMETRY_R0" ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "PersonalSlotIntent en R0 doit imposer ZERO_ARTIFACT_TELEMETRY_R0."
    ] ;
    sh:property [
        sh:path alpha:spindlePowerPeakMw ;
        sh:datatype xsd:long ;
        sh:maxInclusive 4500000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] .

alpha:AnonymousRepairSanctuaryTicketShape a sh:NodeShape ;
    sh:targetClass alpha:AnonymousRepairSanctuaryTicketV50 ;
    sh:closed true ;
    sh:property [
        sh:path collective:pathwayMode ;
        sh:hasValue "PATHWAY_4_R0_GUEST_REPAIR_SANCTUARY" ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path collective:reputationFloorRequiredBp ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Les réparations d'urgence Chemin 4 exigent exactement 0 point de base de réputation."
    ] .

alpha:SimpleKigumiWoodFrameBedBlueprintShape a sh:NodeShape ;
    sh:targetClass alpha:SimpleKigumiWoodFrameBedBlueprintV50 ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path alpha:toolFreeDisassemblyTimeS ;
        sh:datatype xsd:long ;
        sh:maxInclusive 300 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Le lit démontable Kigumi doit s'assembler/démonter sans outils en <= 300 s."
    ] ;
    sh:property [
        sh:path alpha:restLoopVitalityAndEquilibriumActuationEnabled ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] .

alpha:ModularSpringSupportedMattressBlueprintShape a sh:NodeShape ;
    sh:targetClass alpha:ModularSpringSupportedMattressBlueprintV50 ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path alpha:glueMassMg ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Les matelas à ressorts modulaires doivent contenir 0 mg de colle (glueMassMg == 0)."
    ] ;
    sh:property [
        sh:path alpha:zipperedModularRepairAccess ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:temperedHelicalSpringsCount ;
        sh:datatype xsd:long ;
        sh:minInclusive 180 ;
        sh:maxInclusive 1200 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] .

alpha:WheeledYearRoundHerbPlanterBlueprintShape a sh:NodeShape ;
    sh:targetClass alpha:WheeledYearRoundHerbPlanterBlueprintV50 ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path alpha:casterSwivelWheelsCount ;
        sh:datatype xsd:long ;
        sh:minInclusive 4 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:footBrakeLockingCastersCount ;
        sh:datatype xsd:long ;
        sh:minInclusive 2 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:subIrrigatedReservoirCapacityMl ;
        sh:datatype xsd:long ;
        sh:minInclusive 15000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:wetSoilLoadCapacityMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 120000000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:removableFrostClocheCanopyIncluded ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:dynamicPermacultureZoneMobilityEnabled ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] .

alpha:ScaledHydronicHeatCaptureManifoldBlueprintShape a sh:NodeShape ;
    sh:targetClass alpha:ScaledHydronicHeatCaptureManifoldBlueprintV50 ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path alpha:hydronicScalingStage ;
        sh:in ( "STAGE_1_WAVE_A_STARTER_200W_TO_1500W" "STAGE_2_POD_RACK_AND_HEARTH_FLUE_1500W_TO_12KW" "STAGE_3_DISTRICT_HYDRONIC_GRID_12KW_TO_100KW_PLUS" ) ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:potableWaterGalvanicIsolationVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Isolation galvanique à double paroi obligatoire entre fluide serveur et eau potable."
    ] ;
    sh:property [
        sh:path alpha:thermalCaptureEfficiencyBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 8500 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:showerAntiScaldCutoffTempMk ;
        sh:datatype xsd:long ;
        sh:minInclusive 293150 ;
        sh:maxInclusive 321150 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:legionellaPasteurizationTempMk ;
        sh:datatype xsd:long ;
        sh:minInclusive 333150 ;
        sh:maxInclusive 368150 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:stage1SolarSsrPasteurizationPaired ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:nocturnalQuietVetoPriorityFloor ;
        sh:hasValue 980 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:modularExpansionPortsCount ;
        sh:datatype xsd:long ;
        sh:minInclusive 4 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] .

alpha:MobileChickenTractorAndEggMobileBlueprintShape a sh:NodeShape ;
    sh:targetClass alpha:MobileChickenTractorAndEggMobileBlueprintV50 ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path alpha:poultryHousingScalingStage ;
        sh:in ( "STAGE_1_SINGLE_HOUSEHOLD_BACKYARD_TRACTOR_3_TO_6_HENS" "STAGE_2_UNIFIED_CORRIDOR_TRACTOR_TRAIN_12_TO_24_BIRDS" "STAGE_3_SILVOPASTURE_EGG_MOBILE_30_TO_60_BIRDS" ) ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:predatorProofMeshApertureUm ;
        sh:datatype xsd:long ;
        sh:maxInclusive 12700 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:dawnFlockAcousticCeilingCb ;
        sh:datatype xsd:long ;
        sh:maxInclusive 520 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:nonStructuralMovableImplementVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:bsflSelfHarvestTroughIntegrated ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:popDoorAntiPinchManualOverrideVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] .

alpha:ModularArtisanBakeryAndPastaToolsetBlueprintShape a sh:NodeShape ;
    sh:targetClass alpha:ModularArtisanBakeryAndPastaToolsetBlueprintV50 ;
    sh:closed true ;
    sh:ignoredProperties ( rdf:type ) ;
    sh:property [
        sh:path alpha:bakeryScaleStage ;
        sh:in ( "STAGE_1_HOUSEHOLD_ARTISAN_BAKE_KIT" "STAGE_2_NEIGHBORHOOD_BAKERY_AND_PASTIFICIO" "STAGE_3_BIOREGIONAL_COMMISSARY_MILL_AND_DECK" ) ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:bakeryToolsetModulesCount ;
        sh:datatype xsd:long ;
        sh:minInclusive 6 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:bakingSteelThicknessUm ;
        sh:datatype xsd:long ;
        sh:minInclusive 6000 ;
        sh:maxInclusive 12000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:freshMilledFlourTempCeilingMk ;
        sh:datatype xsd:long ;
        sh:minInclusive 293150 ;
        sh:maxInclusive 313150 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:foodContactSurfaceStandardVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:hopperLidInterlockCutoffMs ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:maxInclusive 10 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] .

alpha:GlassCeramicAndBioFiberFabricationShape a sh:NodeShape ;
    sh:targetClass alpha:GlassCeramicAndBioFiberFabricationIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path alpha:fabricationMaterialModality ;
        sh:datatype xsd:string ;
        sh:in ( "GLASS_AND_CERAMIC_CRAFT" "GAMMA_ANIMAL_AND_VEGETABLE_FIBER_BIOCOMPOSITE" "ALPHA_ZERO_AUTOPOIETIC_SUBSTRATE_CIRCLE" ) ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:leadCadmiumLeachateUg ;
        sh:datatype xsd:long ;
        sh:hasValue 0 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Toute verrerie clinique du Scénario Chi et toute céramique ou verre en contact alimentaire du Scénario Gamma DOIT réussir l'essai de lixiviation à 0 ug de plomb/cadmium."
    ] ;
    sh:property [
        sh:path alpha:borosilicateThermalShockDeltaMk ;
        sh:datatype xsd:long ;
        sh:minInclusive 150000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "La verrerie de laboratoire en borosilicate 3.3 et les plats de cuisson haute température doivent résister à un choc thermique >= 150 000 mK (150 K)."
    ] ;
    sh:property [
        sh:path alpha:gammaAnimalOrVegetableFiberSourcedVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Confirme l'approvisionnement en fibres animales vivantes (laine, lanoline, cire d'abeille) ou végétales libériennes (chanvre, lin, ortie, tige de bananier) depuis Scénario Gamma / Êta / Nu."
    ] ;
    sh:property [
        sh:path alpha:zeroToAlphaDigitalGenesisVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:alphaToZeroSubstrateReturnVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:openSpiralBeyondDigitalClosureVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Le cercle de fabrication Zéro <-> Alpha demeure une spirale ouverte ascendante au service de l'écologie vivante, du métier humain et de la culture — jamais une boucle machinique fermée."
    ] ;
    sh:property [
        sh:path alpha:storageVolumeCm3 ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:transportMassMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] .
```


---

## 5. Approfondissement d'ingénierie `v3.5` : Verrous SHACL en monde fermé pour fabrication conviviale, casier de chutes, sécurité roulements/poussières et *Kintsugi*

Afin de garantir mathématiquement dans Le Grand Livre Thermodynamique qu'aucun atelier ni bibliothèque d'outils ne réintroduise de frais de location, d'armement, d'obsolescence programmée, d'exploitation sous poussières ou vibrations dangereuses ou de captation des créneaux personnels `R0`, la version `v3.5` lie deux profils en monde fermé (`@vocab: null`) en entiers 64 bits (`ConvivialFabAndOffcutCribLedgerV50` et `KintsugiAndModality6CircularLedgerV50`) à une forme canonique W3C `SHACL` (`alpha:ConvivialFabAndToolLibraryShape`).

### 5.1 `ConvivialFabAndOffcutCribLedgerV50` et `KintsugiAndModality6CircularLedgerV50` (JSON-LD, Entiers SI 64 bits)

```json
{
  "@context": {
    "@vocab": null,
    "alpha": "https://w3id.org/collective/v1/alpha#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "fabProfile": "alpha:fabProfile",
    "circularProfile": "alpha:circularProfile",
    "nodeId": "alpha:nodeId",
    "toolLibraryRentalFeeBcc": { "@id": "alpha:toolLibraryRentalFeeBcc", "@type": "xsd:integer" },
    "personalR0ReserveMinBp": { "@id": "alpha:personalR0ReserveMinBp", "@type": "xsd:integer" },
    "ethicalVetoWindowMinS": { "@id": "alpha:ethicalVetoWindowMinS", "@type": "xsd:integer" },
    "recursiveBlueprintMaxDepth": { "@id": "alpha:recursiveBlueprintMaxDepth", "@type": "xsd:integer" },
    "spindleBearingMaxUgRms": { "@id": "alpha:spindleBearingMaxUgRms", "@type": "xsd:integer" },
    "bayDustMaxUgPerM3": { "@id": "alpha:bayDustMaxUgPerM3", "@type": "xsd:integer" },
    "bayPowerCeilingMw": { "@id": "alpha:bayPowerCeilingMw", "@type": "xsd:integer" },
    "weaponsAndPlannedObsolescenceBanned": { "@id": "alpha:weaponsAndPlannedObsolescenceBanned", "@type": "xsd:boolean" },
    "rightToRepairOpenSchematicRequired": { "@id": "alpha:rightToRepairOpenSchematicRequired", "@type": "xsd:boolean" },
    "anonymousRepairSanctuaryFeeBcc": { "@id": "alpha:anonymousRepairSanctuaryFeeBcc", "@type": "xsd:integer" },
    "offcutSalvagePriorityEnabled": { "@id": "alpha:offcutSalvagePriorityEnabled", "@type": "xsd:boolean" },
    "kintsugiRepairFirstEnabled": { "@id": "alpha:kintsugiRepairFirstEnabled", "@type": "xsd:boolean" },
    "glassCeramicBioFiberLoopActive": { "@id": "alpha:glassCeramicBioFiberLoopActive", "@type": "xsd:boolean" },
    "nodeFitnessMinBp": { "@id": "alpha:nodeFitnessMinBp", "@type": "xsd:integer" },
    "dayAcousticCeilingCb": { "@id": "alpha:dayAcousticCeilingCb", "@type": "xsd:integer" },
    "nightAcousticCeilingCb": { "@id": "alpha:nightAcousticCeilingCb", "@type": "xsd:integer" }
  },
  "@id": "urn:collective:alpha:node:atelier-chutes-01:v35-profile",
  "@type": [
    "alpha:ConvivialFabAndOffcutCribLedgerV50",
    "alpha:KintsugiAndModality6CircularLedgerV50"
  ],
  "nodeId": "did:key:z6MkrAlphaWorkshopCrib01",
  "fabProfile": {
    "toolLibraryRentalFeeBcc": 0,
    "personalR0ReserveMinBp": 1875,
    "ethicalVetoWindowMinS": 259200,
    "recursiveBlueprintMaxDepth": 8,
    "spindleBearingMaxUgRms": 1150000,
    "bayDustMaxUgPerM3": 28,
    "bayPowerCeilingMw": 4500000,
    "weaponsAndPlannedObsolescenceBanned": true,
    "rightToRepairOpenSchematicRequired": true,
    "anonymousRepairSanctuaryFeeBcc": 0
  },
  "circularProfile": {
    "offcutSalvagePriorityEnabled": true,
    "kintsugiRepairFirstEnabled": true,
    "glassCeramicBioFiberLoopActive": true,
    "nodeFitnessMinBp": 8650,
    "dayAcousticCeilingCb": 850,
    "nightAcousticCeilingCb": 380
  }
}
```

### 5.2 `alpha:ConvivialFabAndToolLibraryShape` (W3C `SHACL` Turtle)

```turtle
@prefix sh:    <http://www.w3.org/ns/shacl#> .
@prefix xsd:   <http://www.w3.org/2001/XMLSchema#> .
@prefix alpha: <https://w3id.org/collective/v1/alpha#> .

alpha:ConvivialFabAndToolLibraryShape
    a sh:NodeShape ;
    sh:targetClass alpha:ConvivialFabAndOffcutCribLedgerV50,
                   alpha:KintsugiAndModality6CircularLedgerV50 ;
    sh:closed false ;

    # Verrous anti-armement, droit a la reparation et outillotheque gratuite
    sh:property [
        sh:path alpha:toolLibraryRentalFeeBcc ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "SCHEMA_VIOLATION_WEAPONS_OR_PLANNED_OBSOLESCENCE: toolLibraryRentalFeeBcc doit valoir 0."
    ] ;
    sh:property [
        sh:path alpha:anonymousRepairSanctuaryFeeBcc ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "SCHEMA_VIOLATION_WEAPONS_OR_PLANNED_OBSOLESCENCE: anonymousRepairSanctuaryFeeBcc doit valoir 0."
    ] ;
    sh:property [
        sh:path alpha:personalR0ReserveMinBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 1500 ;
        sh:message "SCHEMA_VIOLATION_WEAPONS_OR_PLANNED_OBSOLESCENCE: La reserve personnelle R0 doit etre >= 1500 bp."
    ] ;
    sh:property [
        sh:path alpha:ethicalVetoWindowMinS ;
        sh:datatype xsd:integer ;
        sh:minInclusive 259200 ;
        sh:message "SCHEMA_VIOLATION_WEAPONS_OR_PLANNED_OBSOLESCENCE: La fenetre de veto ethique doit etre >= 259200 s (72 h)."
    ] ;
    sh:property [
        sh:path alpha:weaponsAndPlannedObsolescenceBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_WEAPONS_OR_PLANNED_OBSOLESCENCE: Armes et plans d'obsolescence programmee sont interdits."
    ] ;
    sh:property [
        sh:path alpha:rightToRepairOpenSchematicRequired ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_WEAPONS_OR_PLANNED_OBSOLESCENCE: Les schemas ouverts et reparables sont obligatoires."
    ] ;

    # Verrous securite atelier, roulements/poussieres et circularite
    sh:property [
        sh:path alpha:recursiveBlueprintMaxDepth ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 8 ;
        sh:message "SCHEMA_VIOLATION_SHOP_SAFETY_OR_DUST_ENVELOPE: La profondeur recursive du plan doit etre <= 8."
    ] ;
    sh:property [
        sh:path alpha:spindleBearingMaxUgRms ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 1800000 ;
        sh:message "SCHEMA_VIOLATION_SHOP_SAFETY_OR_DUST_ENVELOPE: La vibration du roulement doit rester <= 1800000 ug_rms."
    ] ;
    sh:property [
        sh:path alpha:bayDustMaxUgPerM3 ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 50 ;
        sh:message "SCHEMA_VIOLATION_SHOP_SAFETY_OR_DUST_ENVELOPE: La poussiere PM2.5 doit rester <= 50 ug/m^3."
    ] ;
    sh:property [
        sh:path alpha:bayPowerCeilingMw ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 4500000 ;
        sh:message "SCHEMA_VIOLATION_SHOP_SAFETY_OR_DUST_ENVELOPE: La puissance de la baie doit rester <= 4500000 mW."
    ] ;
    sh:property [
        sh:path alpha:offcutSalvagePriorityEnabled ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_SHOP_SAFETY_OR_DUST_ENVELOPE: La priorite au casier de chutes doit rester active."
    ] ;
    sh:property [
        sh:path alpha:kintsugiRepairFirstEnabled ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_SHOP_SAFETY_OR_DUST_ENVELOPE: Le flux Kintsugi de reparation prioritaire doit rester actif."
    ] ;
    sh:property [
        sh:path alpha:glassCeramicBioFiberLoopActive ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_SHOP_SAFETY_OR_DUST_ENVELOPE: La boucle Modalite 6 verre/ceramique/biofibres doit rester active."
    ] ;
    sh:property [
        sh:path alpha:nodeFitnessMinBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 8000 ;
        sh:message "SCHEMA_VIOLATION_SHOP_SAFETY_OR_DUST_ENVELOPE: La vigueur autopoietique du noeud doit etre >= 8000 bp."
    ] ;
    sh:property [
        sh:path alpha:dayAcousticCeilingCb ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 850 ;
        sh:message "SCHEMA_VIOLATION_SHOP_SAFETY_OR_DUST_ENVELOPE: Le plafond acoustique diurne doit etre <= 850 cB."
    ] ;
    sh:property [
        sh:path alpha:nightAcousticCeilingCb ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 380 ;
        sh:message "SCHEMA_VIOLATION_SHOP_SAFETY_OR_DUST_ENVELOPE: Le plafond acoustique nocturne doit etre <= 380 cB."
    ] .
```

### 5.3 Grand Livre `v3.6` ***Établi-Circuit*** (*Circuitbench*, `CircuitbenchElectronicBoardFabLedgerV50`)

Ontologie JSON-LD en monde fermé et contrat W3C SHACL (`core/6_intent/shacl/shacl_alpha_circuitbench_v36.jsonld`) reliant le `Scénario Alpha` à `Zéro`, `Mu`, `Thêta`, `Iota` et `Rhô` pour le fraisage CNC à sec sans effluent, les règles de réparation manuelle `>= 200 um`, la récupération `Mu` + validation LCR/courbes `Iota`, la brasure sans plomb recyclée `Thêta`, la hotte HEPA/charbon (`<= 15 ug/m^3`), les cartes porteuses sur support (`>= 20` ans), le vernis `IP65`, le criblage `Rhô` contre les implants non autorisés et la frontière honnête sous `28 nm` (`RT-ECON-04` / `RT-TECH-03`) :

```json
{
  "@context": {
    "@vocab": null,
    "alpha": "https://w3id.org/collective/v1/alpha#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "nodeId": "alpha:nodeId",
    "lensId": "alpha:lensId",
    "consoleRoute": "alpha:consoleRoute",
    "tier1ChemicalFreeCncMillingDefault": { "@id": "alpha:tier1ChemicalFreeCncMillingDefault", "@type": "xsd:boolean" },
    "heavyMetalEffluentUg": { "@id": "alpha:heavyMetalEffluentUg", "@type": "xsd:integer" },
    "minHandRepairableTraceSpaceUm": { "@id": "alpha:minHandRepairableTraceSpaceUm", "@type": "xsd:integer" },
    "pottedOrDrmLockedBoardBanned": { "@id": "alpha:pottedOrDrmLockedBoardBanned", "@type": "xsd:boolean" },
    "muSalvageComponentIotaVerified": { "@id": "alpha:muSalvageComponentIotaVerified", "@type": "xsd:boolean" },
    "muSalvageYieldMinBp": { "@id": "alpha:muSalvageYieldMinBp", "@type": "xsd:integer" },
    "thetaLeadFreeSolderMaxLeadPpm": { "@id": "alpha:thetaLeadFreeSolderMaxLeadPpm", "@type": "xsd:integer" },
    "benchSolderFumeMaxPm25UgM3": { "@id": "alpha:benchSolderFumeMaxPm25UgM3", "@type": "xsd:integer" },
    "socketedComputeCarrierDesignRequired": { "@id": "alpha:socketedComputeCarrierDesignRequired", "@type": "xsd:boolean" },
    "carrierBoardServiceLifeMinYears": { "@id": "alpha:carrierBoardServiceLifeMinYears", "@type": "xsd:integer" },
    "harshClimateIp65ConformalCoatingSupported": { "@id": "alpha:harshClimateIp65ConformalCoatingSupported", "@type": "xsd:boolean" },
    "rhoHardwareImplantScreeningVerified": { "@id": "alpha:rhoHardwareImplantScreeningVerified", "@type": "xsd:boolean" },
    "sub28nmSiliconHonestPlanetaryCommonsFlag": { "@id": "alpha:sub28nmSiliconHonestPlanetaryCommonsFlag", "@type": "xsd:boolean" }
  },
  "@type": "alpha:CircuitbenchElectronicBoardFabLedgerV50",
  "nodeId": "did:key:z6MkrAlphaWorkshopCrib01",
  "lensId": "LENS-ALPHA-CIRCUITBENCH",
  "consoleRoute": "/l6/alpha/circuitbench",
  "tier1ChemicalFreeCncMillingDefault": true,
  "heavyMetalEffluentUg": 0,
  "minHandRepairableTraceSpaceUm": 250,
  "pottedOrDrmLockedBoardBanned": true,
  "muSalvageComponentIotaVerified": true,
  "muSalvageYieldMinBp": 7500,
  "thetaLeadFreeSolderMaxLeadPpm": 500,
  "benchSolderFumeMaxPm25UgM3": 12,
  "socketedComputeCarrierDesignRequired": true,
  "carrierBoardServiceLifeMinYears": 25,
  "harshClimateIp65ConformalCoatingSupported": true,
  "rhoHardwareImplantScreeningVerified": true,
  "sub28nmSiliconHonestPlanetaryCommonsFlag": true
}
```

```turtle
@prefix alpha: <https://w3id.org/collective/v1/alpha#> .
@prefix sh:    <http://www.w3.org/ns/shacl#> .
@prefix xsd:   <http://www.w3.org/2001/XMLSchema#> .

alpha:CircuitbenchElectronicBoardFabShape
    a sh:NodeShape ;
    sh:targetClass alpha:CircuitbenchElectronicBoardFabLedgerV50 ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path alpha:tier1ChemicalFreeCncMillingDefault ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_CIRCUITBENCH_ZERO_EFFLUENT_VIOLATION: La fabrication locale Niveau 1 impose le fraisage CNC a sec sans acide par defaut."
    ] ;
    sh:property [
        sh:path alpha:heavyMetalEffluentUg ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "ERR_CIRCUITBENCH_ZERO_EFFLUENT_VIOLATION: Le rejet de metaux lourds dans les effluents doit etre strictement 0 ug."
    ] ;
    sh:property [
        sh:path alpha:minHandRepairableTraceSpaceUm ;
        sh:datatype xsd:integer ;
        sh:minInclusive 200 ;
        sh:message "ERR_CIRCUITBENCH_UNREPAIRABLE_LAYOUT: Les pistes et espacements doivent etre >= 200 um pour la reparation manuelle."
    ] ;
    sh:property [
        sh:path alpha:pottedOrDrmLockedBoardBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_CIRCUITBENCH_POTTED_OR_DRM_BANNED: Les cartes noyees dans la resine ou verrouillees par DRM sont interdites (Loi 29)."
    ] ;
    sh:property [
        sh:path alpha:muSalvageComponentIotaVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_CIRCUITBENCH_SALVAGE_UNVERIFIED: Les composants recuperes de Mu doivent passer la verification LCR/courbes d'Iota."
    ] ;
    sh:property [
        sh:path alpha:muSalvageYieldMinBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 7000 ;
        sh:maxInclusive 10000 ;
        sh:message "ERR_CIRCUITBENCH_SALVAGE_YIELD_LOW: Le rendement verifie de recuperation Mu doit etre >= 7000 bp."
    ] ;
    sh:property [
        sh:path alpha:thetaLeadFreeSolderMaxLeadPpm ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 1000 ;
        sh:message "ERR_CIRCUITBENCH_SOLDER_LEAD_EXCEEDED: La brasure recyclee Theta doit rester <= 1000 ppm de plomb."
    ] ;
    sh:property [
        sh:path alpha:benchSolderFumeMaxPm25UgM3 ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 15 ;
        sh:message "ERR_CIRCUITBENCH_FUME_PM25_EXCEEDED: Les fumees de soudure sous hotte HEPA/charbon doivent rester <= 15 ug/m^3."
    ] ;
    sh:property [
        sh:path alpha:socketedComputeCarrierDesignRequired ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_CIRCUITBENCH_SOCKETED_CARRIER_REQUIRED: Les puces de calcul doivent etre montees sur cartes porteuses a support."
    ] ;
    sh:property [
        sh:path alpha:carrierBoardServiceLifeMinYears ;
        sh:datatype xsd:integer ;
        sh:minInclusive 20 ;
        sh:message "ERR_CIRCUITBENCH_CARRIER_LIFE_SHORT: La duree de vie cible de la carte porteuse doit etre >= 20 ans."
    ] ;
    sh:property [
        sh:path alpha:harshClimateIp65ConformalCoatingSupported ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_CIRCUITBENCH_CONFORMAL_COATING_REQUIRED: Le vernis de tropicalisation IP65 doit etre pris en charge."
    ] ;
    sh:property [
        sh:path alpha:rhoHardwareImplantScreeningVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_CIRCUITBENCH_IMPLANT_SCREENING_MISSING: Le criblage Rho contre les implants materiels/RF non autorises est obligatoire."
    ] ;
    sh:property [
        sh:path alpha:sub28nmSiliconHonestPlanetaryCommonsFlag ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_CIRCUITBENCH_HONEST_BOUNDARY_REQUIRED: Le silicium EUV sous 28 nm doit etre declare Commun Planetaire Niveau 2."
    ] .
```

### 5.4 Grand Livre `v3.6` ***Powerbench*** — Électromécanique lourde, bobinage et coupure (`PowerbenchElectromechanicalFabLedgerV50`)

Ontologie JSON-LD en monde fermé et contrat W3C SHACL (`core/6_intent/shacl/shacl_alpha_powerbench_v36.jsonld`) reliant le `Scénario Alpha` à `Bêta` (propulsion électrique et alternateurs), `Mu`, `Thêta`, `Upsilon`, `Xi`/`Zêta` et `Iota` pour le bobinage cuivre recyclé (`>= 7 000 bp`), l'interdiction des huiles toxiques et bobines noyées, les isolateurs céramiques Modalité 6, le Levier-Rouge `< 5 ms` sans logiciel, le mégohmmètre `Iota` `>= 100 MOhm`, les faisceaux sous conduit, le cadenassage `k >= 2` et la frontière honnête `> 1 kV` / aimants frittés :

```json
{
  "@context": {
    "@vocab": null,
    "alpha": "https://w3id.org/collective/v1/alpha#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "nodeId": "alpha:nodeId",
    "lensId": "alpha:lensId",
    "consoleRoute": "alpha:consoleRoute",
    "muRecycledCopperWindingRatioBp": { "@id": "alpha:muRecycledCopperWindingRatioBp", "@type": "xsd:integer" },
    "toxicDielectricOilBanned": { "@id": "alpha:toxicDielectricOilBanned", "@type": "xsd:boolean" },
    "pottedUnserviceableCoilBanned": { "@id": "alpha:pottedUnserviceableCoilBanned", "@type": "xsd:boolean" },
    "varnishCureBenchMaxPm25UgM3": { "@id": "alpha:varnishCureBenchMaxPm25UgM3", "@type": "xsd:integer" },
    "modality6CeramicInsulatorSupported": { "@id": "alpha:modality6CeramicInsulatorSupported", "@type": "xsd:boolean" },
    "mechanicalRedLeverTripMaxMs": { "@id": "alpha:mechanicalRedLeverTripMaxMs", "@type": "xsd:integer" },
    "zeroSoftwareInTripPathVerified": { "@id": "alpha:zeroSoftwareInTripPathVerified", "@type": "xsd:boolean" },
    "iotaMinInsulationResistanceMohm": { "@id": "alpha:iotaMinInsulationResistanceMohm", "@type": "xsd:integer" },
    "conduitServiceableWiringLoomRequired": { "@id": "alpha:conduitServiceableWiringLoomRequired", "@type": "xsd:boolean" },
    "highVoltageBuddyLockoutMinStewards": { "@id": "alpha:highVoltageBuddyLockoutMinStewards", "@type": "xsd:integer" },
    "betaEvTractionMotorRewindSupported": { "@id": "alpha:betaEvTractionMotorRewindSupported", "@type": "xsd:boolean" },
    "over1kvAndSinteredMagnetHonestTier2Flag": { "@id": "alpha:over1kvAndSinteredMagnetHonestTier2Flag", "@type": "xsd:boolean" }
  },
  "@type": "alpha:PowerbenchElectromechanicalFabLedgerV50",
  "nodeId": "did:key:z6MkrAlphaWorkshopCrib01",
  "lensId": "LENS-ALPHA-POWERBENCH",
  "consoleRoute": "/l6/alpha/powerbench",
  "muRecycledCopperWindingRatioBp": 8000,
  "toxicDielectricOilBanned": true,
  "pottedUnserviceableCoilBanned": true,
  "varnishCureBenchMaxPm25UgM3": 12,
  "modality6CeramicInsulatorSupported": true,
  "mechanicalRedLeverTripMaxMs": 4,
  "zeroSoftwareInTripPathVerified": true,
  "iotaMinInsulationResistanceMohm": 250,
  "conduitServiceableWiringLoomRequired": true,
  "highVoltageBuddyLockoutMinStewards": 2,
  "betaEvTractionMotorRewindSupported": true,
  "over1kvAndSinteredMagnetHonestTier2Flag": true
}
```

```turtle
@prefix alpha: <https://w3id.org/collective/v1/alpha#> .
@prefix sh:    <http://www.w3.org/ns/shacl#> .
@prefix xsd:   <http://www.w3.org/2001/XMLSchema#> .

alpha:PowerbenchElectromechanicalFabShape
    a sh:NodeShape ;
    sh:targetClass alpha:PowerbenchElectromechanicalFabLedgerV50 ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path alpha:muRecycledCopperWindingRatioBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 7000 ;
        sh:maxInclusive 10000 ;
        sh:message "ERR_POWERBENCH_COPPER_RECYCLE_LOW: La part de cuivre recycle Mu/Theta dans les bobinages doit etre >= 7000 bp."
    ] ;
    sh:property [
        sh:path alpha:toxicDielectricOilBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_POWERBENCH_TOXIC_OIL_BANNED: Les huiles dielectriques BPC/minerales toxiques sont interdites ; utiliser des transformateurs secs."
    ] ;
    sh:property [
        sh:path alpha:pottedUnserviceableCoilBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_POWERBENCH_POTTED_COIL_BANNED: Les bobines noyees en epoxy sont interdites ; tout bobinage doit rester demontable."
    ] ;
    sh:property [
        sh:path alpha:varnishCureBenchMaxPm25UgM3 ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 15 ;
        sh:message "ERR_POWERBENCH_VARNISH_FUME_EXCEEDED: Les emissions du four de vernis doivent rester <= 15 ug/m^3."
    ] ;
    sh:property [
        sh:path alpha:modality6CeramicInsulatorSupported ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_POWERBENCH_CERAMIC_INSULATOR_REQUIRED: La fabrication d'isolateurs en porcelaine/mica Modalite 6 doit etre prise en charge."
    ] ;
    sh:property [
        sh:path alpha:mechanicalRedLeverTripMaxMs ;
        sh:datatype xsd:integer ;
        sh:minInclusive 1 ;
        sh:maxInclusive 4 ;
        sh:message "ERR_POWERBENCH_RED_LEVER_SLOW: Le sectionneur mecanique Levier-Rouge doit ouvrir en < 5 ms (<= 4 ms)."
    ] ;
    sh:property [
        sh:path alpha:zeroSoftwareInTripPathVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_POWERBENCH_SOFTWARE_IN_TRIP_PATH: Aucun logiciel n'est autorise dans la chaine de declenchement d'urgence."
    ] ;
    sh:property [
        sh:path alpha:iotaMinInsulationResistanceMohm ;
        sh:datatype xsd:integer ;
        sh:minInclusive 100 ;
        sh:message "ERR_POWERBENCH_INSULATION_RESISTANCE_LOW: La resistance d'isolement au megohmmetre Iota doit etre >= 100 MOhm."
    ] ;
    sh:property [
        sh:path alpha:conduitServiceableWiringLoomRequired ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_POWERBENCH_UNSERVICEABLE_LOOM: Les faisceaux doivent passer sous conduit accessible avec cosses serties/boulonnees."
    ] ;
    sh:property [
        sh:path alpha:highVoltageBuddyLockoutMinStewards ;
        sh:datatype xsd:integer ;
        sh:minInclusive 2 ;
        sh:message "ERR_POWERBENCH_BUDDY_LOCKOUT_REQUIRED: Tout circuit > 48V CC / > 30V CA exige >= 2 gardiens et cadenassage physique."
    ] ;
    sh:property [
        sh:path alpha:betaEvTractionMotorRewindSupported ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_POWERBENCH_BETA_EV_SUPPORT_REQUIRED: Le rebobinage des moteurs de traction electriques Beta doit etre pris en charge."
    ] ;
    sh:property [
        sh:path alpha:over1kvAndSinteredMagnetHonestTier2Flag ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_POWERBENCH_HONEST_TIER2_REQUIRED: Les disjoncteurs > 1 kV et aimants NdFeB frittes doivent etre signales Niveau 2."
    ] .
```

### 5.5 Grand Livre `v3.6` ***Cellbench*** — Stockage d'énergie et cellules seconde vie (`CellbenchEnergyStoragePackLedgerV50`)

Ontologie JSON-LD en monde fermé et contrat W3C SHACL (`core/6_intent/shacl/shacl_alpha_cellbench_v36.jsonld`) reliant le `Scénario Alpha` à `Mu`, `Iota`, `Thêta`, `Bêta` et `Upsilon` pour le tri SoH `>= 8 000 bp` EV / `>= 6 500 bp` stationnaire, la dispersion IR en série `<= 500 bp`, l'interdiction des blocs collés/noyés (**Loi 29**), la chimie `LiFePO4`/`Na-ion` + interdiction NMC en `R0`/`R1`, les écrans céramiques Modalité 6, la coupure `<= 328 150 mK`, la hotte HEPA `<= 15 ug/m^3`, le zéro enfouissement (`batteryLandfillMassUg == 0`), le couplage non chimique et la frontière honnête Niveau 2 :

```json
{
  "@context": {
    "@vocab": null,
    "alpha": "https://w3id.org/collective/v1/alpha#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "nodeId": "alpha:nodeId",
    "lensId": "alpha:lensId",
    "consoleRoute": "alpha:consoleRoute",
    "tractionPackMinSohBp": { "@id": "alpha:tractionPackMinSohBp", "@type": "xsd:integer" },
    "stationaryBankMinSohBp": { "@id": "alpha:stationaryBankMinSohBp", "@type": "xsd:integer" },
    "maxSeriesCellIrSpreadBp": { "@id": "alpha:maxSeriesCellIrSpreadBp", "@type": "xsd:integer" },
    "gluedOrPottedBatteryPackBanned": { "@id": "alpha:gluedOrPottedBatteryPackBanned", "@type": "xsd:boolean" },
    "thermalRunawaySafeChemistryDefault": { "@id": "alpha:thermalRunawaySafeChemistryDefault", "@type": "xsd:boolean" },
    "nmcInsideResidentialR0R1Banned": { "@id": "alpha:nmcInsideResidentialR0R1Banned", "@type": "xsd:boolean" },
    "modality6CeramicThermalBarrierRequired": { "@id": "alpha:modality6CeramicThermalBarrierRequired", "@type": "xsd:boolean" },
    "packHardThermalCutoffMaxMk": { "@id": "alpha:packHardThermalCutoffMaxMk", "@type": "xsd:integer" },
    "teardownBenchVentMaxPm25UgM3": { "@id": "alpha:teardownBenchVentMaxPm25UgM3", "@type": "xsd:integer" },
    "batteryLandfillMassUg": { "@id": "alpha:batteryLandfillMassUg", "@type": "xsd:integer" },
    "nonChemicalStoragePairingEnabled": { "@id": "alpha:nonChemicalStoragePairingEnabled", "@type": "xsd:boolean" },
    "virginCellSynthesisHonestTier2Flag": { "@id": "alpha:virginCellSynthesisHonestTier2Flag", "@type": "xsd:boolean" }
  },
  "@type": "alpha:CellbenchEnergyStoragePackLedgerV50",
  "nodeId": "did:key:z6MkrAlphaWorkshopCrib01",
  "lensId": "LENS-ALPHA-CELLBENCH",
  "consoleRoute": "/l6/alpha/cellbench",
  "tractionPackMinSohBp": 8500,
  "stationaryBankMinSohBp": 7200,
  "maxSeriesCellIrSpreadBp": 350,
  "gluedOrPottedBatteryPackBanned": true,
  "thermalRunawaySafeChemistryDefault": true,
  "nmcInsideResidentialR0R1Banned": true,
  "modality6CeramicThermalBarrierRequired": true,
  "packHardThermalCutoffMaxMk": 328150,
  "teardownBenchVentMaxPm25UgM3": 12,
  "batteryLandfillMassUg": 0,
  "nonChemicalStoragePairingEnabled": true,
  "virginCellSynthesisHonestTier2Flag": true
}
```

```turtle
@prefix alpha: <https://w3id.org/collective/v1/alpha#> .
@prefix sh:    <http://www.w3.org/ns/shacl#> .
@prefix xsd:   <http://www.w3.org/2001/XMLSchema#> .

alpha:CellbenchEnergyStoragePackShape
    a sh:NodeShape ;
    sh:targetClass alpha:CellbenchEnergyStoragePackLedgerV50 ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path alpha:tractionPackMinSohBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 8000 ;
        sh:maxInclusive 10000 ;
        sh:message "ERR_CELLBENCH_TRACTION_SOH_LOW: Les cellules de traction EV Beta exigent un SoH >= 8000 bp."
    ] ;
    sh:property [
        sh:path alpha:stationaryBankMinSohBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 6500 ;
        sh:maxInclusive 10000 ;
        sh:message "ERR_CELLBENCH_STATIONARY_SOH_LOW: Les banques stationnaires Upsilon exigent un SoH >= 6500 bp."
    ] ;
    sh:property [
        sh:path alpha:maxSeriesCellIrSpreadBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 500 ;
        sh:message "ERR_CELLBENCH_IR_SPREAD_EXCEEDED: L'ecart d'impedance interne en serie doit rester <= 500 bp."
    ] ;
    sh:property [
        sh:path alpha:gluedOrPottedBatteryPackBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_CELLBENCH_GLUED_PACK_BANNED: Les blocs batterie colles, noyes ou soudes de facon irreversible sont interdits (Loi 29)."
    ] ;
    sh:property [
        sh:path alpha:thermalRunawaySafeChemistryDefault ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_CELLBENCH_UNSAFE_CHEMISTRY_DEFAULT: La chimie par defaut doit etre LiFePO4 ou Sodium-Ion thermiquement sure."
    ] ;
    sh:property [
        sh:path alpha:nmcInsideResidentialR0R1Banned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_CELLBENCH_NMC_RESIDENTIAL_BANNED: Les blocs NMC/NCA recuperes sont interdits dans les espaces residentiels R0/R1."
    ] ;
    sh:property [
        sh:path alpha:modality6CeramicThermalBarrierRequired ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_CELLBENCH_CERAMIC_BARRIER_REQUIRED: Les ecrans thermiques ceramique/mica Modalite 6 sont obligatoires."
    ] ;
    sh:property [
        sh:path alpha:packHardThermalCutoffMaxMk ;
        sh:datatype xsd:integer ;
        sh:minInclusive 313150 ;
        sh:maxInclusive 328150 ;
        sh:message "ERR_CELLBENCH_THERMAL_CUTOFF_EXCEEDED: La coupure thermique dure doit rester <= 328150 mK (55,0 C)."
    ] ;
    sh:property [
        sh:path alpha:teardownBenchVentMaxPm25UgM3 ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 15 ;
        sh:message "ERR_CELLBENCH_VENT_PM25_EXCEEDED: La hotte HEPA/charbon de demontage doit rester <= 15 ug/m^3."
    ] ;
    sh:property [
        sh:path alpha:batteryLandfillMassUg ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "ERR_CELLBENCH_LANDFILL_BANNED: La masse de batteries enfouie ou incineree doit etre strictement 0 ug."
    ] ;
    sh:property [
        sh:path alpha:nonChemicalStoragePairingEnabled ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_CELLBENCH_NON_CHEMICAL_PAIRING_REQUIRED: Le couplage au stockage gravitaire/thermique doit rester actif."
    ] ;
    sh:property [
        sh:path alpha:virginCellSynthesisHonestTier2Flag ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_CELLBENCH_HONEST_TIER2_REQUIRED: La synthese vierge d'electrodes/electrolytes doit etre declaree Niveau 2."
    ] .
```
