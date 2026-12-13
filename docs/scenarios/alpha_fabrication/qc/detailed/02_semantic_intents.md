# Module 02 : Intentions sémantiques zéro-flottant, équation d'aptitude à 5 piliers et relectures de Stade 4 (`SCN-ALPHA-FAB`)

* **Scénario :** Scénario Alpha — Fabrication conviviale, plans paramétriques, réparation de cycle complet et Bibliothèque d'outils (`SCN-ALPHA-FAB`)
* **Index :** [detailed/README.md](./README.md) · [README principal (`fr-ca`)](../README.md)
* **Spécification anglaise (`en-us`) :** [../../detailed/02_semantic_intents.md](../../detailed/02_semantic_intents.md)
* **Édition Brésil & Lusophonie (`pt-br`) :** [../../bra/detailed/02_semantic_intents.md](../../bra/detailed/02_semantic_intents.md)

---

## 1. Matrice canonique des intentions (`floats == []`)

Chaque intention traverse la frontière Couche 6 (`col-gatewayd` $\to$ `col-commonsd`) en JSON-LD à monde fermé (`@vocab: null`) exclusivement en entiers SI 64 bits (`um`, `mW`, `cB`, `ng_m3`, `ug_rms`, `uJ`, `s`, `bp`).

| Type d'intention | Portée de domaine | Déclencheur et invariant |
| :--- | :--- | :--- |
| **`NodeGenesisIntent`** | Double domaine (`AlphaFabShopNode` + `AlphaToolLibraryNode`) | Crée un atelier et une bibliothèque d'outils par semis local (`LOCAL_MESH_SEED`) ou balise (`LEGACY_BEACON_BOOTSTRAP`), lie `EnvelopingBoundaryLeaseV50` et réserve `1 500 bp` du stock `R0` pour le Chemin 4. |
| **`NodeEvolutionIntent`** | Double domaine | Met à l'échelle ($\Delta N_s, \Delta N_p$), exécute des **rétrofits Stade II** (`ProofOfStewardshipRetrofitRecordV50`) ou installe des machines **Stade III** après `10 000 ticks` dans Oasis (`0x01`). |
| **`NodeDecommissionIntent`** | Double domaine | Exécute la fermeture en 6 portes zéro déchet électronique (`GRACEFUL_SUNSET` ou `CELLULAR_NODE_MERGER`). |
| **`OntologyLifecycleIntent`** | Double domaine / Bibliothèques | Propose, localise au Québec, valide dans Oasis, ratifie sous $V_i(t) = 1 + R_i(t)$ + veto éthique, ou décompile un arrêt dur Niveau 3 en **Diff sémantique Couche 6**. |
| **`ArtifactFabricationIntent`** | Domaine A (`AlphaFabShopNode`) | Instancie un plan paramétrique récursif (`MaterialStockLotV50`, stockage `cm³`, masse `mg` pour `Scénario Bêta`). |
| **`GlassCeramicAndBioFiberFabricationIntent`** | Domaine A (`AlphaFabShopNode`) | Commande la modalité 6 verrerie/céramique (`leadCadmiumLeachateUg == 0`, `borosilicateThermalShockDeltaMk >= 150000`), les fibres vivantes `Gamma`/`Êta`/`Nu` et le retour matériel `Alpha` $\to$ `Zéro` (`AlphaZeroAutopoieticFabricationCircleMontageV50`). |
| **`LifecycleRepairIntent`** | Domaine A + Domaine B (`R0_GUEST`) | Diagnostique et répare des biens ou aides à la mobilité d'urgence (`AnonymousRepairSanctuaryTicketV50`) et met à jour `collective:thermodynamicProof`. |
| **`ToolCustodyLeaseIntent`** & **`PersonalSlotIntent`** | Domaine B et créneaux $R_0$ | Emprunt `BBS+` sous commodat gratuit (`C.c.Q.`) ou créneau créatif hors pointe avec `ZERO_ARTIFACT_TELEMETRY_R0`. |

---

## 2. Équation d'aptitude en entiers 64 bits sur 5 piliers ($\mathcal{F}_{\mathrm{alpha}}$)

$$\mathcal{F}_{\mathrm{alpha}} = \frac{2500 \cdot S_{\mathrm{tol}} + 2000 \cdot S_{\mathrm{tool}} + 2000 \cdot S_{\mathrm{circ}} + 2000 \cdot S_{\mathrm{safety}} + 1500 \cdot S_{\mathrm{sanc}}}{10\,000}$$

* **$S_{\mathrm{tol}}$ (`2 500 bp` — Fidélité dimensionnelle et exergétique) :** Fraction des pièces réussissant le contrôle métrologique (`um`) dans le budget `exergyBudgetUj`.
* **$S_{\mathrm{tool}}$ (`2 000 bp` — Disponibilité d'outils et maintenance Stade III) :** Outils prêts au comptoir + retours à l'heure + remplacements préventifs de roulements de 5 minutes.
* **$S_{\mathrm{circ}}$ (`2 000 bp` — Autarcie circulaire et libération Stade II/III) :** Ratio massique (`mg`) des matériaux récupérés et part des machines libérées en Stade II/III ($10\,000 - D_t$).
* **$S_{\mathrm{safety}}$ (`2 000 bp` — Sécurité `CNESST`/`CSA Z460` et ergonomie) :** Arrêt d'urgence `< 5 ms`, zéro dépassement sonore/poussières (`cB`, `ng/m³`), charge gardiens `<= 4 000 bp`.
* **$S_{\mathrm{sanc}}$ (`1 500 bp` — Sanctuaire Chemin 4 et secret $R_0$) :** Réparations d'urgence `< 4 h` pour `R0_GUEST` et créneaux `PersonalSlotIntent` à zéro télémétrie.

---

## 3. Charges JSON-LD zéro-flottant et relectures déterministes

### 3.1 `NodeGenesisIntent` (Atelier Pointe-Saint-Charles et Bibliothèque d'outils de quartier)

```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000101",
  "type": "NodeGenesisIntent",
  "scenarioId": "SCN-ALPHA-FAB",
  "genesisPathway": "LOCAL_MESH_SEED",
  "parentWaveANodeDid": "did:collective:node:tau-commons:tiohtiake-psc-01",
  "peeredGammaNodeDid": "did:collective:node:gamma-hearth:tiohtiake-psc-01",
  "domainAWorkshopConfig": {
    "type": "AlphaFabShopNode",
    "nodeDid": "did:collective:node:alpha-fab-shop:montreal-psc-01",
    "facilityStage": "STAGE_2_NEIGHBORHOOD_GUILD_SHOP",
    "initialStewardCountNs": 4,
    "workcellsInstalled": [
      {
        "cellId": "cell-cnc-gantry-01",
        "hardwareStage": "STAGE_II_RISCV_LINUXCNC_RETROFIT",
        "workEnvelopeXUm": 1220000,
        "workEnvelopeYUm": 2440000,
        "workEnvelopeZUm": 200000,
        "repeatabilityToleranceUm": 25,
        "spindlePowerPeakMw": 2200000
      },
      {
        "cellId": "cell-retrofit-bench-01",
        "hardwareStage": "STAGE_III_NATIVE_OPEN_SPEC",
        "capabilityClass": "RIGHT_TO_REPAIR_PCB_AND_HARMONIC_KIT_ASSEMBLY",
        "spindlePowerPeakMw": 450000
      }
    ]
  },
  "domainBToolLibraryConfig": {
    "type": "AlphaToolLibraryNode",
    "nodeDid": "did:collective:node:alpha-tool-lib:montreal-psc-crib-01",
    "servedCommunityCircleNp": 180,
    "initialCatalogedToolsCount": 145,
    "r0MaterialStockReserveShareBp": 1500,
    "pathway4CrisisRepairSanctuaryEnabled": true,
    "offPeakPersonalSlotZeroTelemetry": true
  },
  "envelopingBoundaryLease": {
    "leaseId": "urn:lease:enveloping:montreal-psc-baie-04",
    "daytimeAcousticCeilingCb": 8500,
    "eveningAcousticCeilingCb": 5000,
    "nightCurfewAcousticCeilingCb": 3800,
    "electricalFeederPeakMw": 4500000,
    "particulateCeilingNgM3": 50000
  }
}
```

### 3.2 `NodeEvolutionIntent` (Évolution Stade II$\to$III et canari Oasis `10 000 ticks`)

```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000102",
  "type": "NodeEvolutionIntent",
  "targetNodeDid": "did:collective:node:alpha-fab-shop:montreal-psc-01",
  "coupledToolLibraryDid": "did:collective:node:alpha-tool-lib:montreal-psc-crib-01",
  "evolutionAxes": [
    "SCALE_AND_ENVELOPE_UPGRADE",
    "FITNESS_OPTIMIZATION",
    "LAYER7_DEPENDENCY_REDUCTION_STAGE_III"
  ],
  "scaleDelta": {
    "stewardCountBeforeNs": 4,
    "stewardCountAfterNs": 8,
    "toolLibraryCatalogBefore": 145,
    "toolLibraryCatalogAfter": 260,
    "newElectricalFeederPeakMw": 9000000,
    "newAcousticBaffleAttenuationCb": 1200
  },
  "hardwareFleetProgression": {
    "stage1ScavengedMachinesRemaining": 0,
    "stage2HybridRetrofitsCompleted": 6,
    "stage3NativeOpenSpecMachinesInstalled": 4,
    "continuousHarmonicBearingThresholdUgRms": 1500000,
    "predictiveBearingSwapIntervalTargetS": 300
  },
  "fitnessProjectionBp": {
    "oasisCanaryTicksSimulated": 10000,
    "fitnessBeforeBp": 8120,
    "fitnessAfterBp": 9340,
    "pillarBreakdownAfterBp": {
      "sTolDimensionalFidelityBp": 9500,
      "sToolLibraryAvailabilityBp": 9400,
      "sCircMaterialAndRetrofitAutarkyBp": 9100,
      "sSafetyInterlockAndErgonomicsBp": 9600,
      "sSancPrivacyAndCrisisRepairBp": 8950
    },
    "layer7DependencyBeforeBp": 2400,
    "layer7DependencyAfterBp": 850
  }
}
```

### 3.3 `LifecycleRepairIntent` (Sanctuaire d'urgence `R0_GUEST`), `PersonalSlotIntent` ($R_0$) et `NodeDecommissionIntent`

```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000103",
  "type": "LifecycleRepairIntent",
  "intakeMode": "PATHWAY_4_R0_GUEST_REPAIR_SANCTUARY",
  "sanctuaryTicket": {
    "type": "AnonymousRepairSanctuaryTicketV50",
    "ticketId": "urn:collective:ephemeral:alpha-repair-sanctuary:99f2a10c",
    "reputationFloorRequiredBp": 0,
    "bccChargeAmount": 0,
    "identityLoggingMode": "ZERO_ID_BLIND_NONCE"
  },
  "failedArtifactClass": "MOBILITY_WHEELCHAIR_CASTER_FORK_AND_BEARING",
  "diagnosticSummary": "Fourche avant de fauteuil roulant fêlée par le sel de voirie et roulement 608ZZ grippé.",
  "parametricReplacementBlueprintCid": "urn:cid:bafkreiwheelchairforkm8modularv50",
  "EdgeLocalizedDimensions": {
    "axleBoltDiameterUm": 8000,
    "bearingBoreDiameterUm": 8000,
    "bearingOuterDiameterUm": 22000,
    "forkStemDiameterUm": 12700,
    "interferenceFitToleranceUm": -15
  },
  "materialSource": "R0_SALVAGED_FBOM_STOCK_RESERVE",
  "salvagedStockBatchId": "urn:stock:6061-t6-bar-salvage-042",
  "estimatedExergyBudgetJ": 420000,
  "targetCompletionLatencyS": 3600
}
```

```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000104",
  "type": "PersonalSlotIntent",
  "targetWorkcellId": "cell-cnc-gantry-01",
  "capabilityProofPresentation": "urn:bbs:proof:tier2-solo-operator-unlinkable-8831",
  "slotWindowStartEpochS": 1795312800,
  "slotWindowDurationS": 7200,
  "telemetryMode": "ZERO_ARTIFACT_TELEMETRY_R0",
  "blueprintLoggingEnabled": false,
  "cameraAndMicrophoneHardwareRelay": "PHYSICALLY_OPEN_CIRCUIT",
  "boundedResourceAccountingOnly": {
    "maxSpindlePowerPeakMw": 2200000,
    "maxAcousticCeilingCb": 5000,
    "maxExergyAllowanceJ": 3600000,
    "discreteSpindleWearTicksCharged": 120
  }
}
```

```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000105",
  "type": "NodeDecommissionIntent",
  "targetNodeDid": "did:collective:node:alpha-fab-shop:montreal-psc-01",
  "coupledToolLibraryDid": "did:collective:node:alpha-tool-lib:montreal-psc-crib-01",
  "decommissionMode": "CELLULAR_NODE_MERGER",
  "successorGuildNodeDid": "did:collective:node:alpha-fab-shop:montreal-sud-ouest-02",
  "sixGateChecklist": {
    "gate1ActiveToolCustodyRecalledCount": 145,
    "gate1OpenSanctuaryRepairsTransferred": 0,
    "gate2MachinesAndToolsEndowedCount": 155,
    "gate2SalvagedFbomStockTransferredMg": 840000000,
    "gate2ZeroEWasteCertified": true,
    "gate3BlueprintsAndCalibrationPinnedCid": "urn:cid:bafybeialphaarchivev50",
    "gate4Layer3BccNetBalance": 0,
    "gate5EnvelopingLeaseReleasedId": "urn:lease:enveloping:montreal-psc-baie-04",
    "gate6Layer7AccountsTerminated": true,
    "gate6KmsZeroizationLatencyMs": 42
  }
}
```

### 3.4 `OntologyLifecycleIntent` (Dérive de substrat sur bois québécois dense) et `ArtifactFabricationIntent` composite générique

```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000106",
  "type": "OntologyLifecycleIntent",
  "lifecycleStage": "STAGE_5_SUBSTRATE_DRIFT_SEMANTIC_DIFF",
  "sourceBlueprintCid": "urn:cid:bafkreikigumibeamjointv50",
  "triggeringConstraint": "TIER_3_TRUE_CONSTRAINT_HARD_BLOCK",
  "workcellTelemetrySnapshot": {
    "workcellId": "cell-cnc-gantry-01",
    "substitutedMaterial": "SALVAGED_QUEBEC_SUGAR_MAPLE_HIGH_DENSITY",
    "measuredDensityKgM3": 740,
    "observedBearingVibrationRmsUg": 2650000,
    "maxPermittedVibrationRmsUg": 1800000
  },
  "proposedSemanticDiff": {
    "parameterPath": "alpha:roughingPassDepthUm",
    "previousValueUm": 6000,
    "proposedValueUm": 3500,
    "parameterFeedPath": "alpha:spindleFeedRateUmS",
    "previousFeedUmS": 45000,
    "proposedFeedUmS": 28000,
    "oasisCanaryVerificationTicks": 10000
  }
}
```

### 3.5 Les six plans phares fédérés (`ArtifactFabricationIntent` — `Êta` + `Mu` + `Thêta` + `Nu` + `Alpha` $\to$ `Bêta`)

#### A. Plans 1 et 2 — Boucle de repos (`SimpleKigumiWoodFrameBedBlueprintV50` & `ModularSpringSupportedMattressBlueprintV50`)

```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000108",
  "type": "ArtifactFabricationIntent",
  "blueprintClass": "SimpleKigumiWoodFrameBedBlueprintV50",
  "blueprintSpecificationCid": "urn:cid:bafkreibedframewoodkigumiv50",
  "executableBpmnProcessId": "AlphaKigumiWoodFrameBedBlueprintProcess",
  "restLoopVitalityAndEquilibriumActuationEnabled": true,
  "toolFreeDisassemblyTimeS": 240,
  "acousticCreakFloorCb": 2200,
  "visualArtifactBundle": {
    "type": "VisualArtifactBundleV50",
    "gltfExplodedViewCid": "urn:cid:bafybeigltfkigumibedframeexplodedv50",
    "stepCadGeometryCid": "urn:cid:bafybeistepkigumibedframebrepv50",
    "svgNestingLayoutCid": "urn:cid:bafybeisvgbedrailsandslatsnestingv50",
    "eInkAssemblyCardCid": "urn:cid:bafkreieink1bitkigumibedcardv50"
  },
  "recursiveCompositeBuildTree": {
    "type": "RecursiveCompositeNodeV50",
    "nodeId": "root-simple-kigumi-wood-frame-bed-2080x1460",
    "modalityClass": "MULTI_MATERIAL_COMPOSITE_ASSEMBLY",
    "bpmnSubProcessId": "SubProcess_BedFrameKigumiJoineryAndMetrology",
    "childCompositeNodes": [
      {
        "nodeId": "subnode-01-precut-quebec-maple-rails-and-posts",
        "modalityClass": "TIMBER_JOINERY_WOOD",
        "assignedWorkcellId": "cell-cnc-gantry-01",
        "sourceScenario": "SCN-ETA-FORESTRY_VIA_SCN-ALPHA-FAB_CRIB",
        "preCutDevelopedStockShortCircuit": true,
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:alpha-precut-quebec-maple-bed-rails-40x140x2080-05",
          "materialClass": "KILN_DRIED_QUEBEC_MAPLE_CSA_O86_PRECUT_RAILS",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 33700000,
          "remnantOffcutMassMg": 900000,
          "reCatalogedRemnantLotId": "urn:stock:precut-maple-kigumi-wedge-blanks-05r",
          "storageVolumeCm3": 94000,
          "boundingBoxXUm": 2080000,
          "boundingBoxYUm": 280000,
          "boundingBoxZUm": 195000,
          "rackSlotClass": "CANTILEVER_TIMBER_RACK",
          "transportMassMg": 33700000
        }
      },
      {
        "nodeId": "subnode-02-3dprinted-tpu-anticreak-dampers",
        "modalityClass": "ADDITIVE_3D_POLYMER",
        "assignedWorkcellId": "cell-3dprint-voron-01",
        "sourceScenario": "SCN-MU-CIRCULAR_RECYCLED_TPU_SPOOL",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:mu-recycled-tpu95a-1750um-drybox-12",
          "materialClass": "RECYCLED_TPU_95A_ELASTOMER_1750UM_SPOOL",
          "materialMaturityState": "RAW_FEEDSTOCK",
          "filamentDiameterUm": 1750,
          "linearConsumedUm": 265000000,
          "consumedMassMg": 800000,
          "remainingSpoolMassAfterMg": 1200000,
          "storageVolumeCm3": 4000,
          "boundingBoxXUm": 250000,
          "boundingBoxYUm": 250000,
          "boundingBoxZUm": 64000,
          "rackSlotClass": "DRYBOX_FILAMENT_CAROUSEL",
          "humidityCeilingRhBp": 1500,
          "transportMassMg": 800000
        }
      }
    ]
  },
  "finishedCompositeArtifactEnvelope": {
    "type": "MaterialStockLotV50",
    "lotId": "urn:artifact:finished-kigumi-wood-frame-bed-2026-301",
    "materialMaturityState": "FINISHED_DURABLE_ARTIFACT",
    "consumedMassMg": 34500000,
    "storageVolumeCm3": 98000,
    "boundingBoxXUm": 2080000,
    "boundingBoxYUm": 350000,
    "boundingBoxZUm": 135000,
    "transportMassMg": 34500000,
    "transitContainerClass": "ARTICULATED_TRIKE_TRAILER_180KG",
    "scenarioBetaTransitHandoffReady": true
  },
  "cribStorageAndExergyVerification": {
    "totalStagedInputStorageVolumeCm3": 98000,
    "cribAvailableFreeRackVolumeCm3": 450000,
    "totalExergyBudgetUj": 4200000000000
  }
}
```

```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000109",
  "type": "ArtifactFabricationIntent",
  "blueprintClass": "ModularSpringSupportedMattressBlueprintV50",
  "blueprintSpecificationCid": "urn:cid:bafkreimattressmodularspringv50",
  "executableBpmnProcessId": "AlphaModularSpringMattressBlueprintProcess",
  "glueMassMg": 0,
  "zipperedModularRepairAccess": true,
  "temperedHelicalSpringsCount": 384,
  "lumbarZoneStiffnessNPerM": 4200,
  "restLoopVitalityAndEquilibriumActuationEnabled": true,
  "finishedCompositeArtifactEnvelope": {
    "type": "MaterialStockLotV50",
    "lotId": "urn:artifact:finished-modular-spring-mattress-2026-302",
    "materialMaturityState": "FINISHED_DURABLE_ARTIFACT",
    "consumedMassMg": 26800000,
    "storageVolumeCm3": 176000,
    "boundingBoxXUm": 1400000,
    "boundingBoxYUm": 400000,
    "boundingBoxZUm": 400000,
    "transportMassMg": 26800000,
    "transitContainerClass": "ARTICULATED_TRIKE_TRAILER_180KG",
    "scenarioBetaTransitHandoffReady": true
  },
  "cribStorageAndExergyVerification": {
    "totalStagedInputStorageVolumeCm3": 145200,
    "cribAvailableFreeRackVolumeCm3": 450000,
    "totalExergyBudgetUj": 5100000000000
  }
}
```

#### B. Plan 3 — Jardinière roulante à capillarité 4 saisons (`WheeledYearRoundHerbPlanterBlueprintV50`)

```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000110",
  "type": "ArtifactFabricationIntent",
  "blueprintClass": "WheeledYearRoundHerbPlanterBlueprintV50",
  "blueprintSpecificationCid": "urn:cid:bafkreiwheeledyearroundherbplanterv50",
  "executableBpmnProcessId": "AlphaWheeledYearRoundHerbPlanterBlueprintProcess",
  "blueprintSpecification": {
    "type": "WheeledYearRoundHerbPlanterBlueprintV50",
    "casterSwivelWheelsCount": 4,
    "footBrakeLockingCastersCount": 2,
    "subIrrigatedReservoirCapacityMl": 18000,
    "wetSoilLoadCapacityMg": 120000000,
    "removableFrostClocheCanopyIncluded": true,
    "dynamicPermacultureZoneMobilityEnabled": true
  },
  "finishedCompositeArtifactEnvelope": {
    "type": "MaterialStockLotV50",
    "lotId": "urn:artifact:finished-wheeled-year-round-herb-planter-2026-303",
    "materialMaturityState": "FINISHED_DURABLE_ARTIFACT",
    "assembledFootprintXUm": 900000,
    "assembledFootprintYUm": 500000,
    "assembledFootprintZUm": 850000,
    "consumedMassMg": 14200000,
    "storageVolumeCm3": 84000,
    "boundingBoxXUm": 900000,
    "boundingBoxYUm": 500000,
    "boundingBoxZUm": 186000,
    "transportMassMg": 14200000,
    "transitContainerClass": "CARGO_BIKE_EURO_TOTE_45KG",
    "scenarioBetaTransitHandoffReady": true
  },
  "cribStorageAndExergyVerification": {
    "totalStagedInputStorageVolumeCm3": 84000,
    "cribAvailableFreeRackVolumeCm3": 450000,
    "totalExergyBudgetUj": 2350000000000
  }
}
```

#### C. Plan 4 — Collecteur hydronique grand froid de capture de chaleur serveurs et fours (`ScaledHydronicHeatCaptureManifoldBlueprintV50`)

```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000111",
  "type": "ArtifactFabricationIntent",
  "blueprintClass": "ScaledHydronicHeatCaptureManifoldBlueprintV50",
  "blueprintSpecificationCid": "urn:cid:bafkreiscaledhydronicheatcapturev50",
  "executableBpmnProcessId": "AlphaScaledHydronicHeatCaptureBlueprintProcess",
  "blueprintSpecification": {
    "type": "ScaledHydronicHeatCaptureManifoldBlueprintV50",
    "hydronicScalingStage": "STAGE_2_POD_RACK_AND_HEARTH_FLUE_1500W_TO_12KW",
    "thermalCaptureCapacityMw": 4800000,
    "thermalCaptureEfficiencyBp": 8850,
    "modularExpansionPortsCount": 6,
    "potableWaterGalvanicIsolationVerified": true,
    "showerAntiScaldCutoffTempMk": 321150,
    "legionellaPasteurizationTempMk": 333150,
    "stage1SolarSsrPasteurizationPaired": true,
    "nocturnalQuietVetoPriorityFloor": 980,
    "computeFollowsHeatDispatchEnabled": true
  },
  "finishedCompositeArtifactEnvelope": {
    "type": "MaterialStockLotV50",
    "lotId": "urn:artifact:finished-scaled-hydronic-heat-capture-skid-2026-304",
    "materialMaturityState": "FINISHED_DURABLE_ARTIFACT",
    "consumedMassMg": 20500000,
    "storageVolumeCm3": 68000,
    "boundingBoxXUm": 800000,
    "boundingBoxYUm": 500000,
    "boundingBoxZUm": 170000,
    "transportMassMg": 20500000,
    "transitContainerClass": "CARGO_BIKE_EURO_TOTE_45KG",
    "scenarioBetaTransitHandoffReady": true
  },
  "cribStorageAndExergyVerification": {
    "totalStagedInputStorageVolumeCm3": 68000,
    "cribAvailableFreeRackVolumeCm3": 450000,
    "totalExergyBudgetUj": 3400000000000
  }
}
```

#### D. Plan 5 — Poulailler mobile modulaire hivernisable (`MobileChickenTractorAndEggMobileBlueprintV50`)

```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000112",
  "type": "ArtifactFabricationIntent",
  "blueprintClass": "MobileChickenTractorAndEggMobileBlueprintV50",
  "blueprintSpecificationCid": "urn:cid:bafkreimobilechickentractorcoopv50",
  "executableBpmnProcessId": "AlphaMobileChickenTractorBlueprintProcess",
  "blueprintSpecification": {
    "type": "MobileChickenTractorAndEggMobileBlueprintV50",
    "poultryHousingScalingStage": "STAGE_1_SINGLE_HOUSEHOLD_BACKYARD_TRACTOR_3_TO_6_HENS",
    "roostCapacityBirdsCount": 6,
    "predatorProofMeshApertureUm": 12700,
    "dawnFlockAcousticCeilingCb": 490,
    "nonStructuralMovableImplementVerified": true,
    "gravityWatererCapacityMl": 20000,
    "bsflSelfHarvestTroughIntegrated": true,
    "towBarCouplerForScenarioBetaTrikeIncluded": true,
    "popDoorAntiPinchManualOverrideVerified": true
  },
  "finishedCompositeArtifactEnvelope": {
    "type": "MaterialStockLotV50",
    "lotId": "urn:artifact:finished-mobile-chicken-tractor-2026-305",
    "materialMaturityState": "FINISHED_DURABLE_ARTIFACT",
    "consumedMassMg": 44000000,
    "storageVolumeCm3": 148000,
    "boundingBoxXUm": 2400000,
    "boundingBoxYUm": 400000,
    "boundingBoxZUm": 155000,
    "transportMassMg": 44000000,
    "transitContainerClass": "ARTICULATED_TRIKE_TRAILER_180KG",
    "scenarioBetaTransitHandoffReady": true
  },
  "cribStorageAndExergyVerification": {
    "totalStagedInputStorageVolumeCm3": 148000,
    "cribAvailableFreeRackVolumeCm3": 450000,
    "totalExergyBudgetUj": 3100000000000
  }
}
```

#### E. Plan 6 — Trousse modulaire de boulangerie artisanale, pâtes et pizza (`ModularArtisanBakeryAndPastaToolsetBlueprintV50`)

```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:intent:alpha:fab-artisan-bakery-pasta-toolset-2026-506",
  "type": "ArtifactFabricationIntent",
  "blueprintClass": "ModularArtisanBakeryAndPastaToolsetBlueprintV50",
  "blueprintSpecificationCid": "urn:cid:bafkreialphabakerypastatoolsetv50",
  "executableBpmnProcessId": "AlphaBakeryAndPastaToolsetBlueprintProcess",
  "blueprintSpecification": {
    "type": "ModularArtisanBakeryAndPastaToolsetBlueprintV50",
    "bakeryScaleStage": "STAGE_1_HOUSEHOLD_ARTISAN_BAKE_KIT",
    "bakeryToolsetModulesCount": 6,
    "bakingSteelThicknessUm": 6000,
    "pastaRollerGapMinUm": 600,
    "proofingCabinetTempAccuracyMk": 500,
    "freshMilledFlourTempCeilingMk": 313150,
    "brassExtrusionDiesIncluded": true,
    "gn11StandardCompatible": true,
    "foodContactSurfaceStandardVerified": true,
    "hopperLidInterlockCutoffMs": 8
  },
  "finishedCompositeArtifactEnvelope": {
    "type": "MaterialStockLotV50",
    "lotId": "urn:artifact:finished-artisan-bakery-pasta-toolset-2026-506",
    "materialMaturityState": "FINISHED_DURABLE_ARTIFACT",
    "consumedMassMg": 18500000,
    "storageVolumeCm3": 52000,
    "boundingBoxXUm": 530000,
    "boundingBoxYUm": 325000,
    "boundingBoxZUm": 300000,
    "transportMassMg": 18500000,
    "transitContainerClass": "CARGO_BIKE_EURO_TOTE_45KG",
    "scenarioBetaTransitHandoffReady": true
  },
  "cribStorageAndExergyVerification": {
    "totalStagedInputStorageVolumeCm3": 52000,
    "cribAvailableFreeRackVolumeCm3": 450000,
    "totalExergyBudgetUj": 2650000000000
  }
}
```

---

### 3.6 `GlassCeramicAndBioFiberFabricationIntent` et `AlphaZeroAutopoieticFabricationCircleMontageV50` (Modalité 6 Verre et céramique pour `Chi`/`Gamma`/`Zêta`/`Xi`, fibres vivantes `Gamma` et cercle autopoïétique `Zéro` $\leftrightarrow$ `Alpha`)

```json
{
  "@context": {
    "@vocab": null,
    "alpha": "https://w3id.org/collective/v1/alpha#",
    "id": "@id",
    "type": "@type",
    "montageType": "alpha:montageType",
    "fabricationMaterialModality": "alpha:fabricationMaterialModality",
    "leadCadmiumLeachateUg": "alpha:leadCadmiumLeachateUg",
    "borosilicateThermalShockDeltaMk": "alpha:borosilicateThermalShockDeltaMk",
    "gammaAnimalOrVegetableFiberSourcedVerified": "alpha:gammaAnimalOrVegetableFiberSourcedVerified",
    "zeroToAlphaDigitalGenesisVerified": "alpha:zeroToAlphaDigitalGenesisVerified",
    "alphaToZeroSubstrateReturnVerified": "alpha:alphaToZeroSubstrateReturnVerified",
    "openSpiralBeyondDigitalClosureVerified": "alpha:openSpiralBeyondDigitalClosureVerified",
    "materialTargets": "alpha:materialTargets",
    "scenarioSlug": "alpha:scenarioSlug",
    "fabricatedOutputs": "alpha:fabricatedOutputs",
    "upstreamFeedstockSource": "alpha:upstreamFeedstockSource",
    "storageVolumeCm3": "alpha:storageVolumeCm3",
    "transportMassMg": "alpha:transportMassMg"
  },
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000114",
  "type": "GlassCeramicAndBioFiberFabricationIntent",
  "montageType": "AlphaZeroAutopoieticFabricationCircleMontageV50",
  "fabricationMaterialModality": "ALPHA_ZERO_AUTOPOIETIC_SUBSTRATE_CIRCLE",
  "leadCadmiumLeachateUg": 0,
  "borosilicateThermalShockDeltaMk": 165000,
  "gammaAnimalOrVegetableFiberSourcedVerified": true,
  "zeroToAlphaDigitalGenesisVerified": true,
  "alphaToZeroSubstrateReturnVerified": true,
  "openSpiralBeyondDigitalClosureVerified": true,
  "storageVolumeCm3": 94000,
  "transportMassMg": 31200000,
  "materialTargets": [
    {
      "scenarioSlug": "chi_paramedic",
      "upstreamFeedstockSource": "THETA_BOROSILICATE_33_AND_STONEWARE_CLAY",
      "fabricatedOutputs": [
        "BOROSILICATE_33_DISTILLATION_COILS_AND_HPLC_RESERVOIRS",
        "AUTOCLAVABLE_CERAMIC_MORTAR_PESTLE_AND_FILTER_CANDLES"
      ]
    },
    {
      "scenarioSlug": "gamma_kitchen",
      "upstreamFeedstockSource": "MU_CLEAN_CULLET_THETA_CLAY_AND_GAMMA_WOOL_FLAX_HEMP_BEESWAX",
      "fabricatedOutputs": [
        "WATER_SEAL_STONEWARE_FERMENTATION_CROCKS_AND_SOURDOUGH_CLOCHES",
        "RETURNABLE_GLASS_JARS_AND_GAMMA_FIBER_FELTED_INSULATORS"
      ]
    },
    {
      "scenarioSlug": "zeta_lodging",
      "upstreamFeedstockSource": "XI_TIMBER_AND_THETA_ARCHITECTURAL_GLAZING_AND_TILES",
      "fabricatedOutputs": [
        "GLAZED_BATHHOUSE_CERAMIC_TILES_AND_DOUBLE_PANE_INSULATED_GLASS"
      ]
    },
    {
      "scenarioSlug": "zero_software",
      "upstreamFeedstockSource": "ZERO_CAD_SHACL_OASIS_CAM_RETURNING_VIA_ALPHA_6_MODALITIES",
      "fabricatedOutputs": [
        "OPEN_RISCV_CARRIER_PCBS_COPPER_COLD_PLATES_AND_SEED_KIT_CHASSIS",
        "LOCAL_FIRST_R0_POCKET_DRIVE_HOUSINGS_AND_OPTICAL_GLASS_LENSES"
      ]
    }
  ]
}
```
* **Relecture déterministe de Stade 4 (`FR-CA`) :**
  > *« Exécution de `AlphaZeroAutopoieticFabricationCircleMontageV50` (`storageVolumeCm3 : 94 000 cm³`, `transportMassMg : 31,20 kg`, `leadCadmiumLeachateUg : 0 ug`, `borosilicateThermalShockDeltaMk : 165,0 K`) :*
  > *• **Modalité 6 Verre et céramique (`Thêta`/`Mu` $\to$ `Alpha`) :** Soufflage et recuisson de serpentins de distillation en borosilicate 3.3, réservoirs `HPLC` et bougies filtrantes céramiques pour le **`Scénario Chi`** ; cruches de lactofermentation en grès à joint d'eau, cloches à levain et bocaux consignés en verre pour le **`Scénario Gamma`** ; carreaux émaillés de bains publics et vitrages doubles isolants pour le **`Scénario Zêta` via le `Scénario Xi`**.*
  > *• **Fibres vivantes bidirectionnelles du `Scénario Gamma` (`gammaAnimalOrVegetableFiberSourcedVerified : true`) :** Réception de laine de pâturage québécoise, cire d'abeille, lanoline, chanvre, lin et fibres végétales libériennes depuis `Scénario Gamma`/`Êta`/`Nu` pour les jaquettes thermiques feutrées, toiles cirées et biocomposites.*
  > *• **Le Cercle `Zéro` $\leftrightarrow$ `Alpha` (`zeroToAlphaDigitalGenesisVerified : true`, `alphaToZeroSubstrateReturnVerified : true`, `openSpiralBeyondDigitalClosureVerified : true`) :** Amorcé dans l'univers CAO/`SHACL`/`Oasis`/`CAM` du `Scénario Zéro` et retournant cartes `PCB` ouvertes, plaques froides en cuivre CNC, lentilles optiques en verre et boîtiers de Trousse-Graine vers le `Scénario Zéro` — tout en demeurant une spirale ouverte ascendante au service des écosystèmes vivants, du métier humain et de la culture. »*


---

## 4. Intentions d'audit en monde fermé `v3.5` (`@vocab: null`, Entiers SI 64 bits)

La version `v3.5` introduit deux intentions d'audit déterministes vérifiées localement sur la console d'atelier afin de certifier le rendement du casier de chutes, l'état prédictif des roulements, l'extraction HEPA des poussières PM2.5, la réserve personnelle `R0` et la fenêtre de veto éthique de 72 heures.

### 4.1 `ConvivialFabAndOffcutCribAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "alpha": "https://w3id.org/collective/v1/alpha#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "alpha:intentId",
    "nodeId": "alpha:nodeId",
    "auditEpochS": { "@id": "alpha:auditEpochS", "@type": "xsd:integer" },
    "stockInputAreaCm2": { "@id": "alpha:stockInputAreaCm2", "@type": "xsd:integer" },
    "nestedPartsAreaCm2": { "@id": "alpha:nestedPartsAreaCm2", "@type": "xsd:integer" },
    "salvagedOffcutAreaCm2": { "@id": "alpha:salvagedOffcutAreaCm2", "@type": "xsd:integer" },
    "materialYieldBp": { "@id": "alpha:materialYieldBp", "@type": "xsd:integer" },
    "weeklyBayHoursTotal": { "@id": "alpha:weeklyBayHoursTotal", "@type": "xsd:integer" },
    "weeklyPersonalR0Hours": { "@id": "alpha:weeklyPersonalR0Hours", "@type": "xsd:integer" },
    "personalR0ReserveMinBp": { "@id": "alpha:personalR0ReserveMinBp", "@type": "xsd:integer" },
    "toolLibraryRentalFeeBcc": { "@id": "alpha:toolLibraryRentalFeeBcc", "@type": "xsd:integer" },
    "anonymousRepairSanctuaryFeeBcc": { "@id": "alpha:anonymousRepairSanctuaryFeeBcc", "@type": "xsd:integer" },
    "offcutSalvagePriorityEnabled": { "@id": "alpha:offcutSalvagePriorityEnabled", "@type": "xsd:boolean" },
    "kintsugiRepairFirstEnabled": { "@id": "alpha:kintsugiRepairFirstEnabled", "@type": "xsd:boolean" },
    "glassCeramicBioFiberLoopActive": { "@id": "alpha:glassCeramicBioFiberLoopActive", "@type": "xsd:boolean" },
    "nodeFitnessMinBp": { "@id": "alpha:nodeFitnessMinBp", "@type": "xsd:integer" }
  },
  "@type": "alpha:ConvivialFabAndOffcutCribAuditIntent",
  "intentId": "urn:collective:alpha:intent:fab-crib-audit:20261211-01",
  "nodeId": "did:key:z6MkrAlphaWorkshopCrib01",
  "auditEpochS": 1797052800,
  "stockInputAreaCm2": 28800,
  "nestedPartsAreaCm2": 21600,
  "salvagedOffcutAreaCm2": 4320,
  "materialYieldBp": 9000,
  "weeklyBayHoursTotal": 96,
  "weeklyPersonalR0Hours": 18,
  "personalR0ReserveMinBp": 1875,
  "toolLibraryRentalFeeBcc": 0,
  "anonymousRepairSanctuaryFeeBcc": 0,
  "offcutSalvagePriorityEnabled": true,
  "kintsugiRepairFirstEnabled": true,
  "glassCeramicBioFiberLoopActive": true,
  "nodeFitnessMinBp": 8650
}
```

### 4.2 `ShopBearingDustAndEthicalVetoAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "alpha": "https://w3id.org/collective/v1/alpha#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "alpha:intentId",
    "nodeId": "alpha:nodeId",
    "auditEpochS": { "@id": "alpha:auditEpochS", "@type": "xsd:integer" },
    "spindleBearingMaxUgRms": { "@id": "alpha:spindleBearingMaxUgRms", "@type": "xsd:integer" },
    "bayDustMaxUgPerM3": { "@id": "alpha:bayDustMaxUgPerM3", "@type": "xsd:integer" },
    "bayPowerCeilingMw": { "@id": "alpha:bayPowerCeilingMw", "@type": "xsd:integer" },
    "dayAcousticCeilingCb": { "@id": "alpha:dayAcousticCeilingCb", "@type": "xsd:integer" },
    "nightAcousticCeilingCb": { "@id": "alpha:nightAcousticCeilingCb", "@type": "xsd:integer" },
    "recursiveBlueprintMaxDepth": { "@id": "alpha:recursiveBlueprintMaxDepth", "@type": "xsd:integer" },
    "ethicalVetoWindowMinS": { "@id": "alpha:ethicalVetoWindowMinS", "@type": "xsd:integer" },
    "weaponsAndPlannedObsolescenceBanned": { "@id": "alpha:weaponsAndPlannedObsolescenceBanned", "@type": "xsd:boolean" },
    "rightToRepairOpenSchematicRequired": { "@id": "alpha:rightToRepairOpenSchematicRequired", "@type": "xsd:boolean" }
  },
  "@type": "alpha:ShopBearingDustAndEthicalVetoAuditIntent",
  "intentId": "urn:collective:alpha:intent:safety-veto-audit:20261211-01",
  "nodeId": "did:key:z6MkrAlphaWorkshopCrib01",
  "auditEpochS": 1797052800,
  "spindleBearingMaxUgRms": 1150000,
  "bayDustMaxUgPerM3": 28,
  "bayPowerCeilingMw": 3200000,
  "dayAcousticCeilingCb": 780,
  "nightAcousticCeilingCb": 340,
  "recursiveBlueprintMaxDepth": 5,
  "ethicalVetoWindowMinS": 259200,
  "weaponsAndPlannedObsolescenceBanned": true,
  "rightToRepairOpenSchematicRequired": true
}
```

### 4.3 `CircuitbenchBoardFabAndSalvageIntent` (`v3.6` ***Établi-Circuit*** `/l6/alpha/circuitbench`)

Émise chaque fois qu'un banc électronique du `Scénario Alpha` fabrique une carte porteuse sur support (`Zéro`/`Bêta`/`Zêta`/`Rhô`/`Chi`) ou ressuscite des composants récupérés de `Mu`, validés sur le banc LCR/courbes d'`Iota`, assemblés à la brasure sans plomb recyclée de `Thêta` et approuvés au criblage matériel de `Rhô` :

```json
{
  "@context": {
    "@vocab": null,
    "alpha": "https://w3id.org/collective/v1/alpha#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "alpha:intentId",
    "nodeId": "alpha:nodeId",
    "lensId": "alpha:lensId",
    "targetBoardClass": "alpha:targetBoardClass",
    "fabricationMethod": "alpha:fabricationMethod",
    "salvagedComponentsTestedCount": { "@id": "alpha:salvagedComponentsTestedCount", "@type": "xsd:integer" },
    "salvagedComponentsPassedCount": { "@id": "alpha:salvagedComponentsPassedCount", "@type": "xsd:integer" },
    "muSalvageYieldBp": { "@id": "alpha:muSalvageYieldBp", "@type": "xsd:integer" },
    "minHandRepairableTraceSpaceUm": { "@id": "alpha:minHandRepairableTraceSpaceUm", "@type": "xsd:integer" },
    "heavyMetalEffluentUg": { "@id": "alpha:heavyMetalEffluentUg", "@type": "xsd:integer" },
    "thetaLeadFreeSolderMaxLeadPpm": { "@id": "alpha:thetaLeadFreeSolderMaxLeadPpm", "@type": "xsd:integer" },
    "benchSolderFumeMaxPm25UgM3": { "@id": "alpha:benchSolderFumeMaxPm25UgM3", "@type": "xsd:integer" },
    "carrierBoardServiceLifeMinYears": { "@id": "alpha:carrierBoardServiceLifeMinYears", "@type": "xsd:integer" },
    "ip65ConformalCoatingApplied": { "@id": "alpha:ip65ConformalCoatingApplied", "@type": "xsd:boolean" },
    "rhoHardwareImplantScreeningVerified": { "@id": "alpha:rhoHardwareImplantScreeningVerified", "@type": "xsd:boolean" },
    "sub28nmSiliconHonestPlanetaryCommonsFlag": { "@id": "alpha:sub28nmSiliconHonestPlanetaryCommonsFlag", "@type": "xsd:boolean" }
  },
  "@type": "alpha:CircuitbenchBoardFabAndSalvageIntent",
  "intentId": "urn:collective:alpha:intent:circuitbench-fab:20261212-01",
  "nodeId": "did:key:z6MkrAlphaWorkshopCrib01",
  "lensId": "LENS-ALPHA-CIRCUITBENCH",
  "targetBoardClass": "ZERO_CARRIER_AND_VLAN40_OPTICAL_DIODE",
  "fabricationMethod": "TIER1_DRY_CNC_ISOLATION_MILLING",
  "salvagedComponentsTestedCount": 40,
  "salvagedComponentsPassedCount": 32,
  "muSalvageYieldBp": 8000,
  "minHandRepairableTraceSpaceUm": 250,
  "heavyMetalEffluentUg": 0,
  "thetaLeadFreeSolderMaxLeadPpm": 500,
  "benchSolderFumeMaxPm25UgM3": 12,
  "carrierBoardServiceLifeMinYears": 25,
  "ip65ConformalCoatingApplied": true,
  "rhoHardwareImplantScreeningVerified": true,
  "sub28nmSiliconHonestPlanetaryCommonsFlag": true
}
```

### 4.4 `PowerbenchWindingAndSwitchgearIntent` (`v3.6` ***Powerbench*** `/l6/alpha/powerbench`)

Émise chaque fois qu'une baie électrique lourde du `Scénario Alpha` rebobine un moteur de traction EV `Bêta` ou un alternateur micro-hydro/éolien, bobine un transformateur sec, cuit des isolateurs en porcelaine Modalité 6 ou qualifie un sectionneur mécanique Levier-Rouge `< 5 ms` sous mégohmmètre `Iota` `>= 100 MOhm` et cadenassage en binôme `k >= 2` :

```json
{
  "@context": {
    "@vocab": null,
    "alpha": "https://w3id.org/collective/v1/alpha#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "alpha:intentId",
    "nodeId": "alpha:nodeId",
    "lensId": "alpha:lensId",
    "apparatusClass": "alpha:apparatusClass",
    "recycledCopperMassMg": { "@id": "alpha:recycledCopperMassMg", "@type": "xsd:integer" },
    "totalCopperMassMg": { "@id": "alpha:totalCopperMassMg", "@type": "xsd:integer" },
    "muRecycledCopperWindingRatioBp": { "@id": "alpha:muRecycledCopperWindingRatioBp", "@type": "xsd:integer" },
    "toxicDielectricOilBanned": { "@id": "alpha:toxicDielectricOilBanned", "@type": "xsd:boolean" },
    "pottedUnserviceableCoilBanned": { "@id": "alpha:pottedUnserviceableCoilBanned", "@type": "xsd:boolean" },
    "varnishCureBenchMaxPm25UgM3": { "@id": "alpha:varnishCureBenchMaxPm25UgM3", "@type": "xsd:integer" },
    "mechanicalRedLeverTripMaxMs": { "@id": "alpha:mechanicalRedLeverTripMaxMs", "@type": "xsd:integer" },
    "zeroSoftwareInTripPathVerified": { "@id": "alpha:zeroSoftwareInTripPathVerified", "@type": "xsd:boolean" },
    "iotaMinInsulationResistanceMohm": { "@id": "alpha:iotaMinInsulationResistanceMohm", "@type": "xsd:integer" },
    "highVoltageBuddyLockoutMinStewards": { "@id": "alpha:highVoltageBuddyLockoutMinStewards", "@type": "xsd:integer" },
    "over1kvAndSinteredMagnetHonestTier2Flag": { "@id": "alpha:over1kvAndSinteredMagnetHonestTier2Flag", "@type": "xsd:boolean" }
  },
  "@type": "alpha:PowerbenchWindingAndSwitchgearIntent",
  "intentId": "urn:collective:alpha:intent:powerbench-rewind:20261212-01",
  "nodeId": "did:key:z6MkrAlphaWorkshopCrib01",
  "lensId": "LENS-ALPHA-POWERBENCH",
  "apparatusClass": "BETA_EV_TRACTION_MOTOR_AND_RED_LEVER_CONTACTOR",
  "recycledCopperMassMg": 4200000,
  "totalCopperMassMg": 5000000,
  "muRecycledCopperWindingRatioBp": 8400,
  "toxicDielectricOilBanned": true,
  "pottedUnserviceableCoilBanned": true,
  "varnishCureBenchMaxPm25UgM3": 12,
  "mechanicalRedLeverTripMaxMs": 4,
  "zeroSoftwareInTripPathVerified": true,
  "iotaMinInsulationResistanceMohm": 250,
  "highVoltageBuddyLockoutMinStewards": 2,
  "over1kvAndSinteredMagnetHonestTier2Flag": true
}
```

### 4.5 `CellbenchGradingAndPackAssemblyIntent` (`v3.6` ***Cellbench*** `/l6/alpha/cellbench`)

Émise chaque fois qu'une baie stockage du `Scénario Alpha` démonte des blocs retirés (`Mu`), trie les cellules `LiFePO4`/`Na-ion` sur le banc 4 fils `Iota`, assemble un bloc boulonné (barres `Thêta` + écrans céramiques Modalité 6 + BMS ouvert `Établi-Circuit` + contacteur `< 5 ms` `Powerbench`) ou oriente les cellules épuisées vers la récupération de masse noire zéro enfouissement `Mu` :

```json
{
  "@context": {
    "@vocab": null,
    "alpha": "https://w3id.org/collective/v1/alpha#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "alpha:intentId",
    "nodeId": "alpha:nodeId",
    "lensId": "alpha:lensId",
    "targetPackClass": "alpha:targetPackClass",
    "chemistryClass": "alpha:chemistryClass",
    "ratedCapacityMah": { "@id": "alpha:ratedCapacityMah", "@type": "xsd:integer" },
    "measuredCapacityMah": { "@id": "alpha:measuredCapacityMah", "@type": "xsd:integer" },
    "computedSohBp": { "@id": "alpha:computedSohBp", "@type": "xsd:integer" },
    "minCellIrUohm": { "@id": "alpha:minCellIrUohm", "@type": "xsd:integer" },
    "maxCellIrUohm": { "@id": "alpha:maxCellIrUohm", "@type": "xsd:integer" },
    "maxSeriesCellIrSpreadBp": { "@id": "alpha:maxSeriesCellIrSpreadBp", "@type": "xsd:integer" },
    "gluedOrPottedBatteryPackBanned": { "@id": "alpha:gluedOrPottedBatteryPackBanned", "@type": "xsd:boolean" },
    "nmcInsideResidentialR0R1Banned": { "@id": "alpha:nmcInsideResidentialR0R1Banned", "@type": "xsd:boolean" },
    "packHardThermalCutoffMaxMk": { "@id": "alpha:packHardThermalCutoffMaxMk", "@type": "xsd:integer" },
    "teardownBenchVentMaxPm25UgM3": { "@id": "alpha:teardownBenchVentMaxPm25UgM3", "@type": "xsd:integer" },
    "batteryLandfillMassUg": { "@id": "alpha:batteryLandfillMassUg", "@type": "xsd:integer" },
    "virginCellSynthesisHonestTier2Flag": { "@id": "alpha:virginCellSynthesisHonestTier2Flag", "@type": "xsd:boolean" }
  },
  "@type": "alpha:CellbenchGradingAndPackAssemblyIntent",
  "intentId": "urn:collective:alpha:intent:cellbench-pack:20261212-01",
  "nodeId": "did:key:z6MkrAlphaWorkshopCrib01",
  "lensId": "LENS-ALPHA-CELLBENCH",
  "targetPackClass": "UPSILON_STATIONARY_LFP_BLACKSTART_BANK",
  "chemistryClass": "LIFEPO4_OR_SODIUM_ION",
  "ratedCapacityMah": 100000,
  "measuredCapacityMah": 76000,
  "computedSohBp": 7600,
  "minCellIrUohm": 400,
  "maxCellIrUohm": 414,
  "maxSeriesCellIrSpreadBp": 350,
  "gluedOrPottedBatteryPackBanned": true,
  "nmcInsideResidentialR0R1Banned": true,
  "packHardThermalCutoffMaxMk": 328150,
  "teardownBenchVentMaxPm25UgM3": 12,
  "batteryLandfillMassUg": 0,
  "virginCellSynthesisHonestTier2Flag": true
}
```
