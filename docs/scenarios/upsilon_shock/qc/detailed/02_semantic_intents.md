# Module 02 : Intentions sémantiques canoniques Couche 6 et charges JSON-LD sans flottant — Scénario Upsilon (`SCN-UPSILON-SHOCK`)

* **Scénario :** Scénario Upsilon — Amortissement des chocs écologiques, micro-réseaux *Black-Start* et Refuge de Foyer Ouvert (`SCN-UPSILON-SHOCK`)
* **Index détaillé maître :** [./README.md](./README.md)
* **Version anglaise :** [../../detailed/02_semantic_intents.md](../../detailed/02_semantic_intents.md)
* **Édition brésilienne (`PT-BR`) :** [../../bra/detailed/02_semantic_intents.md](../../bra/detailed/02_semantic_intents.md)

---

## 1. Intentions opérationnelles du Domaine A (`UpsilonSub16msBlackStartAndWatershedSpongeNode`)

### 1.1 `MicrogridIslandingAndLandscapeAttestation` (Îlotage statique `< 16 ms`, délestage 5 niveaux et télémétrie *Keyline* / grand froid)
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
  "targetNodeDid": "did:col:upsilon:verglas-blackstart-verdun-01",
  "nodeDomainArchetype": "col:UpsilonSub16msBlackStartAndWatershedSpongeNode",
  "stockLotId": "LOT-UPSILON-48V-SODIUM-ION-HIVER-HEPA-LORA-2026-11",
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

### 1.2 `DroughtBufferingAndAquiferRechargeIntent` et `MutualisticWildlifeCoexistenceAndBufferIntent` (Autonomie sécheresse $\ge 180\text{ jours}$, délestage hydrique 5 niveaux et coexistence faunique non létale)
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
  "targetNodeDid": "did:col:upsilon:verglas-blackstart-verdun-01",
  "subsurfaceCisternAndSoilSpongeAutonomyDays": 210,
  "greywaterRecyclingLoopEfficiencyBp": 8800,
  "muZeroWaterUddtToiletModeActive": true,
  "thetaBuriedClayOllaIrrigationActive": true,
  "wildlifeWaterOasisAndCorridorBufferActive": true,
  "lethalPoisonAndTrapWildlifeControlBanned": true,
  "nonLethalPerimeterModality": "OUTER_CORRIDOR_WILDLIFE_WATER_OASIS_BEEHIVE_CAPSAICIN_FENCE_AND_HUMANE_FAUNA_TRANSLOCATION",
  "chiAntivenomColdChainReadyVerified": true
}
```

---

## 2. Intentions opérationnelles du Domaine B (`UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode`)

### 2.1 `EcologicalShockAndRefugeIntent` et `EmergencySunsetReaffirmation` (Refuge de Foyer Ouvert sans pièce ID et extinction matérielle 72 h)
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
  "targetNodeDid": "did:col:upsilon:foyer-ouvert-hochelaga-01",
  "nodeDomainArchetype": "col:UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode",
  "openHearthNeighborRefugeFeeUj": 0,
  "elderAndInfantWelfareCheckMaxSec": 1240,
  "emergencyDurationMaxSec": 259200,
  "martialLawCivicSuspensionBanned": true,
  "r0PrivateQuartersLatchProtectedVerified": true
}
```

### 2.2 `ShockVerifiedJubileeRatification` (Remise à `0 uJ` des déficits `BCC` d'un nœud sœur sinistré)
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
  "targetNodeDid": "did:col:upsilon:foyer-ouvert-hochelaga-01",
  "damagedSisterNodeDid": "did:col:eta:erabliere-estrie-node-04",
  "layer2ShockAttestationCid": "bafybeiupsilonl2verglasetcrueattestationestrie04",
  "forgivenBccDeficitResetToZeroUj": 0,
  "piReconstructionSwarmCharterCid": "bafybeipiswarmcharterkigumireconstructionestrie04"
}
```

---

## 3. Intentions de montages inter-scénarios (`v3.3`)

### 3.1 Montage 1 : `Sub16msBlackStartToOpenHearthNeighborRefugeMontageV50` (Îlotage `< 16 ms` et délestage 5 niveaux $\to$ Portail `Épsilon` + Soupe `Gamma` + Soins `Chi` $\to$ Rondes `< 30 min` `Phi`/`Delta`)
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
  "gammaHotSoupAndChiTriageLotId": "LOT-GAMMA-SOUPE-POIS-200L-ET-TROUSSE-HEPA-CHI-01",
  "phiDeltaWelfareCheckCompletedSec": 1240,
  "openHearthNeighborRefugeFeeUj": 0,
  "storageVolumeCm3": 245000,
  "transportMassMg": 218000000
}
```

### 3.2 Montage 2 : `WatershedSpongeToShockVerifiedCommonsJubileeMontageV50` (Biochar `Mu` + Rigoles `Eta` $\to$ Preuve choc C2 $\to$ Jubilé `BCC` à `0 uJ` $\to$ Corvée de reconstruction `Pi`/`Xi`/`Beta`)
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
  "piReconstructionSwarmCharterCid": "bafybeipiswarmcharterkigumireconstructionestrie04",
  "instreamEcologicalFlowFloorMinBp": 8450,
  "storageVolumeCm3": 580000,
  "transportMassMg": 390000000
}
```

---

## 4. Intentions de cycle de vie autopoïétique du nœud et de l'ontologie (`v3.3`)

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
