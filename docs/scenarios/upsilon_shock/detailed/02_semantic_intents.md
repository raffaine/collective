# Module 02: Canonical Layer 6 Semantic Intents & Zero-Float JSON-LD Payloads — Scenario Upsilon (`SCN-UPSILON-SHOCK`)

* **Scenario:** Scenario Upsilon — Ecological Shock Buffering, Black-Start Microgrids & Open-Hearth Refuge (`SCN-UPSILON-SHOCK`)
* **Master Detailed Index:** [./README.md](./README.md)
* **Portuguese Mirror:** [../bra/detailed/02_semantic_intents.md](../bra/detailed/02_semantic_intents.md)

---

## 1. Domain A Operational Intents (`UpsilonSub16msBlackStartAndWatershedSpongeNode`)

### 1.1 `MicrogridIslandingAndLandscapeAttestation` (`< 16 ms` Solid-State Islanding, 5-Tier Load Shedding & Keyline Sponge Telemetry)
```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "@type",
    "targetNodeDid": "col:targetNodeDid",
    "nodeDomainArchetype": "col:nodeDomainArchetype",
    "stockLotId": "col:stockLotId",
    "islandingBreakerTripMaxMs": "col:islandingBreakerTripMaxMs",
    "activeLoadSheddingTier": "col:activeLoadSheddingTier",
    "tier1Tier2AutonomyMinSec": "col:tier1Tier2AutonomyMinSec",
    "instreamEcologicalFlowFloorMinBp": "col:instreamEcologicalFlowFloorMinBp",
    "indoorHepaPm25UgPerM3": "col:indoorHepaPm25UgPerM3",
    "bistableEInkConsoleDrawMw": "col:bistableEInkConsoleDrawMw",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:4d601011-ae01-4a60-8c11-000100020001",
  "intentType": "col:MicrogridIslandingAndLandscapeAttestation",
  "targetNodeDid": "did:col:upsilon:blackstart-sponge-01",
  "nodeDomainArchetype": "col:UpsilonSub16msBlackStartAndWatershedSpongeNode",
  "stockLotId": "LOT-UPSILON-48V-SODIUM-ION-HEPA-LORA-RESERVE-2026-11",
  "islandingBreakerTripMaxMs": 11,
  "activeLoadSheddingTier": "TIER_1_AND_TIER_2_LIFE_CLINICAL_HEPA_AND_HEARTH_SOUP_ACTIVE",
  "tier1Tier2AutonomyMinSec": 345600,
  "instreamEcologicalFlowFloorMinBp": 8450,
  "indoorHepaPm25UgPerM3": 8,
  "bistableEInkConsoleDrawMw": 0,
  "storageVolumeCm3": 640000,
  "transportMassMg": 420000000
}
```

### 1.2 `DroughtBufferingAndAquiferRechargeIntent` & `MutualisticWildlifeCoexistenceAndBufferIntent` ($\ge 180\text{-Day}$ Drought Sponge, 5-Tier Hydrological Shedding & Non-Lethal Wildlife Watering Oases / Beehive Perimeters)
```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "@type",
    "targetNodeDid": "col:targetNodeDid",
    "subsurfaceCisternAndSoilSpongeAutonomyDays": "col:subsurfaceCisternAndSoilSpongeAutonomyDays",
    "greywaterRecyclingLoopEfficiencyBp": "col:greywaterRecyclingLoopEfficiencyBp",
    "muZeroWaterUddtToiletModeActive": "col:muZeroWaterUddtToiletModeActive",
    "thetaBuriedClayOllaIrrigationActive": "col:thetaBuriedClayOllaIrrigationActive",
    "wildlifeWaterOasisAndCorridorBufferActive": "col:wildlifeWaterOasisAndCorridorBufferActive",
    "lethalPoisonAndTrapWildlifeControlBanned": "col:lethalPoisonAndTrapWildlifeControlBanned",
    "nonLethalPerimeterModality": "col:nonLethalPerimeterModality",
    "chiAntivenomColdChainReadyVerified": "col:chiAntivenomColdChainReadyVerified"
  },
  "intentId": "urn:uuid:4d601016-ae01-4a60-8c11-000100020006",
  "intentType": "col:MutualisticWildlifeCoexistenceAndBufferIntent",
  "targetNodeDid": "did:col:upsilon:blackstart-sponge-01",
  "subsurfaceCisternAndSoilSpongeAutonomyDays": 210,
  "greywaterRecyclingLoopEfficiencyBp": 8800,
  "muZeroWaterUddtToiletModeActive": true,
  "thetaBuriedClayOllaIrrigationActive": true,
  "wildlifeWaterOasisAndCorridorBufferActive": true,
  "lethalPoisonAndTrapWildlifeControlBanned": true,
  "nonLethalPerimeterModality": "OUTER_CORRIDOR_WILDLIFE_WATER_OASIS_BEEHIVE_CAPSAICIN_FENCE_AND_HUMANE_SNAKE_TRANSLOCATION",
  "chiAntivenomColdChainReadyVerified": true
}
```

---

## 2. Domain B Operational Intents (`UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode`)

### 2.1 `EcologicalShockAndRefugeIntent` & `EmergencySunsetReaffirmation` (Zero-ID Open-Hearth Neighbor Refuge & Hard 72-Hour Sunset)
```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "@type",
    "targetNodeDid": "col:targetNodeDid",
    "nodeDomainArchetype": "col:nodeDomainArchetype",
    "openHearthNeighborRefugeFeeUj": "col:openHearthNeighborRefugeFeeUj",
    "elderAndInfantWelfareCheckMaxSec": "col:elderAndInfantWelfareCheckMaxSec",
    "emergencyDurationMaxSec": "col:emergencyDurationMaxSec",
    "martialLawCivicSuspensionBanned": "col:martialLawCivicSuspensionBanned",
    "r0PrivateQuartersLatchProtectedVerified": "col:r0PrivateQuartersLatchProtectedVerified"
  },
  "intentId": "urn:uuid:4d601012-ae01-4a60-8c11-000100020002",
  "intentType": "col:EcologicalShockAndRefugeIntent",
  "targetNodeDid": "did:col:upsilon:open-hearth-refuge-01",
  "nodeDomainArchetype": "col:UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode",
  "openHearthNeighborRefugeFeeUj": 0,
  "elderAndInfantWelfareCheckMaxSec": 1240,
  "emergencyDurationMaxSec": 259200,
  "martialLawCivicSuspensionBanned": true,
  "r0PrivateQuartersLatchProtectedVerified": true
}
```

### 2.2 `ShockVerifiedJubileeRatification` (Forgiving Damaged Sister-Node `BCC` Deficits Back to `0 uJ`)
```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "@type",
    "targetNodeDid": "col:targetNodeDid",
    "damagedSisterNodeDid": "col:damagedSisterNodeDid",
    "layer2ShockAttestationCid": "col:layer2ShockAttestationCid",
    "forgivenBccDeficitResetToZeroUj": "col:forgivenBccDeficitResetToZeroUj",
    "piReconstructionSwarmCharterCid": "col:piReconstructionSwarmCharterCid"
  },
  "intentId": "urn:uuid:4d601013-ae01-4a60-8c11-000100020003",
  "intentType": "col:ShockVerifiedJubileeRatification",
  "targetNodeDid": "did:col:upsilon:open-hearth-refuge-01",
  "damagedSisterNodeDid": "did:col:eta:east-ridge-coppice-node-04",
  "layer2ShockAttestationCid": "bafybeiupsilonl2atmosphericriverfloodattestation04",
  "forgivenBccDeficitResetToZeroUj": 0,
  "piReconstructionSwarmCharterCid": "bafybeipiswarmchartereastridgekigumirebuild04"
}
```

---

## 3. Cross-Scenario Montage Intents (`v3.3`)

### 3.1 Montage 1: `Sub16msBlackStartToOpenHearthNeighborRefugeMontageV50` (`< 16 ms` Islanding & 5-Tier Shedding $\to$ `Epsilon` Open-Hearth Portal + `Gamma` Hot Soup + `Chi` First Aid $\to$ `< 30 min` `Phi`/`Delta` Welfare Checks)
```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "@type",
    "islandingBreakerTripMaxMs": "col:islandingBreakerTripMaxMs",
    "gammaHotSoupAndChiTriageLotId": "col:gammaHotSoupAndChiTriageLotId",
    "phiDeltaWelfareCheckCompletedSec": "col:phiDeltaWelfareCheckCompletedSec",
    "openHearthNeighborRefugeFeeUj": "col:openHearthNeighborRefugeFeeUj",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:4d601014-ae01-4a60-8c11-000100020004",
  "intentType": "col:Sub16msBlackStartToOpenHearthNeighborRefugeMontageV50",
  "islandingBreakerTripMaxMs": 11,
  "gammaHotSoupAndChiTriageLotId": "LOT-GAMMA-HOT-SOUP-200L-AND-CHI-HEPA-FIRST-AID-01",
  "phiDeltaWelfareCheckCompletedSec": 1240,
  "openHearthNeighborRefugeFeeUj": 0,
  "storageVolumeCm3": 245000,
  "transportMassMg": 218000000
}
```

### 3.2 Montage 2: `WatershedSpongeToShockVerifiedCommonsJubileeMontageV50` (`Mu` Biochar + `Eta` Keyline Sponge & Firebreak $\to$ L2 Shock Proof $\to$ `BCC` Jubilee Reset to `0 uJ` $\to$ `Pi`/`Xi`/`Beta` Auto-Dissolving Reconstruction Swarm)
```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "@type",
    "muBiocharKeylineSwaleAttestationCid": "col:muBiocharKeylineSwaleAttestationCid",
    "forgivenBccDeficitResetToZeroUj": "col:forgivenBccDeficitResetToZeroUj",
    "piReconstructionSwarmCharterCid": "col:piReconstructionSwarmCharterCid",
    "instreamEcologicalFlowFloorMinBp": "col:instreamEcologicalFlowFloorMinBp",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:4d601015-ae01-4a60-8c11-000100020005",
  "intentType": "col:WatershedSpongeToShockVerifiedCommonsJubileeMontageV50",
  "muBiocharKeylineSwaleAttestationCid": "bafybeimuetakeylinebiocharsponge8450bpflow",
  "forgivenBccDeficitResetToZeroUj": 0,
  "piReconstructionSwarmCharterCid": "bafybeipiswarmchartereastridgekigumirebuild04",
  "instreamEcologicalFlowFloorMinBp": 8450,
  "storageVolumeCm3": 580000,
  "transportMassMg": 390000000
}
```

### 3.3 Montage 3: `RefugeGridDownMutualAidAndClimateShockMontageV50` (*Refuge* — `LENS-UPSILON-REFUGE`, `/l6/upsilon/refuge`, `RefugeGridDownMutualAidIntent`)
Wakes offline LoRa/DTN/0-mW E-Ink neighborhood mutual aid during real-world climate and grid shocks (catastrophic floods, multi-day urban storm blackouts, winter ice storms/*verglas*, and summer heat domes), uniting **Scenario Upsilon**, **Scenario Beta** (LoRa/DTN relays, street-side `R0_GUEST` captive refuge board, and accessible single-rider/raft evacuation), **Scenario Chi** (Zero-LLM first aid, oxygen concentrators & `[275150, 277150] mK` insulin/antivenom cold chains), **Scenario Gamma** (wood/solar big-pot hot soup & potable water), **Scenario Zeta** (HEPA/warm/cooled commons refuge halls + voluntary *Porchlight* surge beds with companion-animal evacuation parity), and **Scenario Psi** (anti-rumor field-verified facts & non-ostensive lantern walks under the hard 72-hour hardware sunset):

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "@type",
    "targetNodeDid": "col:targetNodeDid",
    "islandingBreakerTripMaxMs": "col:islandingBreakerTripMaxMs",
    "welfareSweepDeadlineS": "col:welfareSweepDeadlineS",
    "emergencyDurationMaxSec": "col:emergencyDurationMaxSec",
    "openHearthNeighborRefugeFeeUj": "col:openHearthNeighborRefugeFeeUj",
    "domesticCareTokenMinting": "col:domesticCareTokenMinting",
    "coldChainMinTempMk": "col:coldChainMinTempMk",
    "coldChainMaxTempMk": "col:coldChainMaxTempMk",
    "zeroCloudOrCellularDependencyVerified": "col:zeroCloudOrCellularDependencyVerified",
    "smartphonePermanentStorageForbidden": "col:smartphonePermanentStorageForbidden",
    "streetSideCaptiveRefugeBoardActive": "col:streetSideCaptiveRefugeBoardActive",
    "companionAnimalEvacuationParityGuaranteed": "col:companionAnimalEvacuationParityGuaranteed",
    "antiRumorFieldAttestationRequired": "col:antiRumorFieldAttestationRequired",
    "ostensiveWeaponsUniformsAndPanopticonBanned": "col:ostensiveWeaponsUniformsAndPanopticonBanned",
    "martialLawOrCivicRightsSuspensionBanned": "col:martialLawOrCivicRightsSuspensionBanned",
    "shockVerifiedJubileeEligible": "col:shockVerifiedJubileeEligible",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:4d601017-ae01-4a60-8c11-000100020007",
  "intentType": ["col:RefugeGridDownMutualAidIntent", "col:RefugeGridDownMutualAidAndClimateShockMontageV50"],
  "targetNodeDid": "did:col:upsilon:open-hearth-refuge-01",
  "islandingBreakerTripMaxMs": 12,
  "welfareSweepDeadlineS": 1800,
  "emergencyDurationMaxSec": 259200,
  "openHearthNeighborRefugeFeeUj": 0,
  "domesticCareTokenMinting": 0,
  "coldChainMinTempMk": 275150,
  "coldChainMaxTempMk": 277150,
  "zeroCloudOrCellularDependencyVerified": true,
  "smartphonePermanentStorageForbidden": true,
  "streetSideCaptiveRefugeBoardActive": true,
  "companionAnimalEvacuationParityGuaranteed": true,
  "antiRumorFieldAttestationRequired": true,
  "ostensiveWeaponsUniformsAndPanopticonBanned": true,
  "martialLawOrCivicRightsSuspensionBanned": true,
  "shockVerifiedJubileeEligible": true,
  "storageVolumeCm3": 3200000,
  "transportMassMg": 640000000
}
```

> **Mandatory Stage 4 Deterministic Read-Back (*Refuge*):** Before activating or renewing a *Refuge* emergency posture, the 0-mW E-Ink console and LoRa pager read back: *"Grid islanded in `<= 16 ms`; zero cloud/cellular dependency; street-side `R0_GUEST` refuge board open to all neighbors at `0 uJ` / `$0`; `<= 30 min` door-knock sweep for medical power, elders, infants & companion animals; anti-rumor signed field facts only; zero weapons/martial law; monotonic 72-hour (`259,200 s`) hardware sunset armed."*

---

## 4. Autopoietic Node & Ontological Lifecycle Intents (`v3.3`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "genesis": "col:NodeGenesisIntent",
    "evolution": "col:NodeEvolutionIntent",
    "decommission": "col:NodeDecommissionIntent",
    "ontologyLifecycle": "col:OntologyLifecycleIntent",
    "bootstrapPathway": "col:bootstrapPathway",
    "pathway4GuestSanctuaryEnabled": "col:pathway4GuestSanctuaryEnabled",
    "intentServingFitnessBp": "col:intentServingFitnessBp",
    "layer7DependencyRatioBp": "col:layer7DependencyRatioBp",
    "activeEmergencyOverridePowersCount": "col:activeEmergencyOverridePowersCount",
    "layer3LedgerBalanceBcc": "col:layer3LedgerBalanceBcc",
    "kmsEnclaveZeroizationDurationMs": "col:kmsEnclaveZeroizationDurationMs",
    "oasisCanarySimulationTicks": "col:oasisCanarySimulationTicks"
  },
  "genesis": {
    "bootstrapPathway": "LOCAL_MESH_SEED",
    "pathway4GuestSanctuaryEnabled": true
  },
  "evolution": {
    "intentServingFitnessBp": 9790,
    "layer7DependencyRatioBp": 160,
    "oasisCanarySimulationTicks": 10000
  },
  "decommission": {
    "activeEmergencyOverridePowersCount": 0,
    "layer3LedgerBalanceBcc": 0,
    "kmsEnclaveZeroizationDurationMs": 33
  },
  "ontologyLifecycle": {
    "oasisCanarySimulationTicks": 10000
  }
}
```

---

## 5. `v3.5` Deep-Dive Closed-World Semantic Intents (`BlackStartDroughtAndWildlifeBufferAuditIntent` & `OpenHearthRefugeSunsetAndJubileeAuditIntent`)

Both `v3.5` intents enforce strict `@vocab: null` closed-world semantics and 64-bit signed integer SI units (`floats == []`), certifying `< 16 ms` islanding + drought/wildlife buffering alongside zero-ID ***Refuge*** solidarity and the 72-hour hardware sunset.

### 5.1 `BlackStartDroughtAndWildlifeBufferAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "upsilon": "https://w3id.org/collective/v1/upsilon#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "intentName": { "@id": "upsilon:intentName", "@type": "xsd:string" },
    "resilienceNodeId": { "@id": "upsilon:resilienceNodeId", "@type": "xsd:string" },
    "islandingBreakerTripMaxMs": { "@id": "upsilon:islandingBreakerTripMaxMs", "@type": "xsd:integer" },
    "usableBatteryEnergyWh": { "@id": "upsilon:usableBatteryEnergyWh", "@type": "xsd:integer" },
    "tier1Tier2LoadWatts": { "@id": "upsilon:tier1Tier2LoadWatts", "@type": "xsd:integer" },
    "tier1Tier2AutonomyMinSec": { "@id": "upsilon:tier1Tier2AutonomyMinSec", "@type": "xsd:integer" },
    "greywaterRecyclingLoopEfficiencyBp": { "@id": "upsilon:greywaterRecyclingLoopEfficiencyBp", "@type": "xsd:integer" },
    "instreamEcologicalFlowFloorMinBp": { "@id": "upsilon:instreamEcologicalFlowFloorMinBp", "@type": "xsd:integer" },
    "lethalPoisonAndTrapWildlifeControlBanned": { "@id": "upsilon:lethalPoisonAndTrapWildlifeControlBanned", "@type": "xsd:boolean" },
    "wildlifeWaterOasisAndCorridorBufferActive": { "@id": "upsilon:wildlifeWaterOasisAndCorridorBufferActive", "@type": "xsd:boolean" },
    "issuedEpochSec": { "@id": "upsilon:issuedEpochSec", "@type": "xsd:integer" }
  },
  "id": "urn:collective:upsilon:intent:blackstart-drought-audit-2026-031",
  "type": "upsilon:BlackStartDroughtAndWildlifeBufferAuditIntent",
  "intentName": "BlackStartDroughtAndWildlifeBufferAuditIntent",
  "resilienceNodeId": "upsilon-microgrid-sponge-031",
  "islandingBreakerTripMaxMs": 11,
  "usableBatteryEnergyWh": 48000,
  "tier1Tier2LoadWatts": 600,
  "tier1Tier2AutonomyMinSec": 288000,
  "greywaterRecyclingLoopEfficiencyBp": 8700,
  "instreamEcologicalFlowFloorMinBp": 8400,
  "lethalPoisonAndTrapWildlifeControlBanned": true,
  "wildlifeWaterOasisAndCorridorBufferActive": true,
  "issuedEpochSec": 1796966100
}
```

### 5.2 `OpenHearthRefugeSunsetAndJubileeAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "upsilon": "https://w3id.org/collective/v1/upsilon#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "intentName": { "@id": "upsilon:intentName", "@type": "xsd:string" },
    "refugeSessionId": { "@id": "upsilon:refugeSessionId", "@type": "xsd:string" },
    "openHearthNeighborRefugeFeeUj": { "@id": "upsilon:openHearthNeighborRefugeFeeUj", "@type": "xsd:integer" },
    "welfareSweepDeadlineS": { "@id": "upsilon:welfareSweepDeadlineS", "@type": "xsd:integer" },
    "emergencyDurationMaxSec": { "@id": "upsilon:emergencyDurationMaxSec", "@type": "xsd:integer" },
    "martialLawOrCivicRightsSuspensionBanned": { "@id": "upsilon:martialLawOrCivicRightsSuspensionBanned", "@type": "xsd:boolean" },
    "companionAnimalEvacuationParityGuaranteed": { "@id": "upsilon:companionAnimalEvacuationParityGuaranteed", "@type": "xsd:boolean" },
    "antiRumorFieldAttestationRequired": { "@id": "upsilon:antiRumorFieldAttestationRequired", "@type": "xsd:boolean" },
    "shockVerifiedJubileeDeficitZeroed": { "@id": "upsilon:shockVerifiedJubileeDeficitZeroed", "@type": "xsd:boolean" },
    "issuedEpochSec": { "@id": "upsilon:issuedEpochSec", "@type": "xsd:integer" }
  },
  "id": "urn:collective:upsilon:intent:refuge-sunset-audit-2026-094",
  "type": "upsilon:OpenHearthRefugeSunsetAndJubileeAuditIntent",
  "intentName": "OpenHearthRefugeSunsetAndJubileeAuditIntent",
  "refugeSessionId": "upsilon-refuge-ice-storm-094",
  "openHearthNeighborRefugeFeeUj": 0,
  "welfareSweepDeadlineS": 1320,
  "emergencyDurationMaxSec": 259200,
  "martialLawOrCivicRightsSuspensionBanned": true,
  "companionAnimalEvacuationParityGuaranteed": true,
  "antiRumorFieldAttestationRequired": true,
  "shockVerifiedJubileeDeficitZeroed": true,
  "issuedEpochSec": 1796966400
}
```

---

## 5. `v3.6` ***Harborline*** (`Upsilon + Chi`) Cross-Border Surge Intents (`LENS-UPSILON-HARBORLINE`, `/l6/upsilon/harborline`)

### 5.1 `HarborlineCrossBorderDisasterSurgeIntent` (`@vocab: null`, Zero-Float)
```json
{
  "@context": {
    "@vocab": null,
    "upsilon": "https://w3id.org/collective/v1/upsilon#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "upsilon:intentId",
    "intentType": "upsilon:intentType",
    "lensId": "upsilon:lensId",
    "corridorRingScope": "upsilon:corridorRingScope",
    "existingRefugeAndClinicalLensesPreserved": { "@id": "upsilon:existingRefugeAndClinicalLensesPreserved", "@type": "xsd:boolean" },
    "zeroLlmDeterministicSurgeDispatch": { "@id": "upsilon:zeroLlmDeterministicSurgeDispatch", "@type": "xsd:boolean" },
    "emergencyCorridorSunsetMaxSec": { "@id": "upsilon:emergencyCorridorSunsetMaxSec", "@type": "xsd:integer" },
    "martialLawOrCivicRightsSuspensionBanned": { "@id": "upsilon:martialLawOrCivicRightsSuspensionBanned", "@type": "xsd:boolean" },
    "humanitarianAidFeeBcc": { "@id": "upsilon:humanitarianAidFeeBcc", "@type": "xsd:integer" },
    "companionAnimalEvacuationParityPreserved": { "@id": "upsilon:companionAnimalEvacuationParityPreserved", "@type": "xsd:boolean" },
    "shockVerifiedJubileeEnabled": { "@id": "upsilon:shockVerifiedJubileeEnabled", "@type": "xsd:boolean" }
  },
  "intentId": "urn:uuid:d9360410-0e45-4f2d-c401-110022334401",
  "intentType": "HarborlineCrossBorderDisasterSurgeIntent",
  "lensId": "LENS-UPSILON-HARBORLINE",
  "corridorRingScope": "R3_WATERSHED_TO_R6_CROSS_BORDER_RELIEF_CORRIDOR",
  "existingRefugeAndClinicalLensesPreserved": true,
  "zeroLlmDeterministicSurgeDispatch": true,
  "emergencyCorridorSunsetMaxSec": 259200,
  "martialLawOrCivicRightsSuspensionBanned": true,
  "humanitarianAidFeeBcc": 0,
  "companionAnimalEvacuationParityPreserved": true,
  "shockVerifiedJubileeEnabled": true
}
```

### 5.2 `HarborlineClinicalColdChainRelayIntent` (`@vocab: null`, Zero-Float)
```json
{
  "@context": {
    "@vocab": null,
    "upsilon": "https://w3id.org/collective/v1/upsilon#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "upsilon:intentId",
    "intentType": "upsilon:intentType",
    "lensId": "upsilon:lensId",
    "regulatoryCarapaceRef": "upsilon:regulatoryCarapaceRef",
    "coldChainMinMk": { "@id": "upsilon:coldChainMinMk", "@type": "xsd:integer" },
    "coldChainMaxMk": { "@id": "upsilon:coldChainMaxMk", "@type": "xsd:integer" },
    "pharmaAssayPurityMinBp": { "@id": "upsilon:pharmaAssayPurityMinBp", "@type": "xsd:integer" },
    "l7EmergencyPharmaCarapaceCompliant": { "@id": "upsilon:l7EmergencyPharmaCarapaceCompliant", "@type": "xsd:boolean" },
    "unlicensedCrossBorderDrugSmugglingBanned": { "@id": "upsilon:unlicensedCrossBorderDrugSmugglingBanned", "@type": "xsd:boolean" },
    "foreignMedicalLicenseImpersonationBanned": { "@id": "upsilon:foreignMedicalLicenseImpersonationBanned", "@type": "xsd:boolean" },
    "crossBorderTriageR0PiiBytes": { "@id": "upsilon:crossBorderTriageR0PiiBytes", "@type": "xsd:integer" }
  },
  "intentId": "urn:uuid:d9360410-0e45-4f2d-c402-110022334402",
  "intentType": "HarborlineClinicalColdChainRelayIntent",
  "lensId": "LENS-UPSILON-HARBORLINE",
  "regulatoryCarapaceRef": "EPSILON_ANVISA_HEALTH_CANADA_FDA_WHO_EMERGENCY_WAIVER",
  "coldChainMinMk": 275650,
  "coldChainMaxMk": 276650,
  "pharmaAssayPurityMinBp": 9965,
  "l7EmergencyPharmaCarapaceCompliant": true,
  "unlicensedCrossBorderDrugSmugglingBanned": true,
  "foreignMedicalLicenseImpersonationBanned": true,
  "crossBorderTriageR0PiiBytes": 0
}
```
