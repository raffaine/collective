# Módulo 02: Intenções Semânticas Canônicas de Camada 6 e Payloads JSON-LD Zero-Float — Cenário Ípsilon (`SCN-UPSILON-SHOCK`)

* **Cenário:** Cenário Ípsilon — Amortecimento de Choques Ecológicos, Microgrids *Black-Start* em `< 16 ms` e Refúgio de Lareira Aberta (`SCN-UPSILON-SHOCK`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/02_semantic_intents.md](../../detailed/02_semantic_intents.md)

---

## 1. Intenções Operacionais do Domínio A (`UpsilonSub16msBlackStartAndWatershedSpongeNode`)

### 1.1 `MicrogridIslandingAndLandscapeAttestation` (Ilhamento em Estado Sólido `< 16 ms`, Corte de Carga em 5 Níveis e Telemetria da Paisagem-Esponja Keyline)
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

### 1.2 `DroughtBufferingAndAquiferRechargeIntent` e `MutualisticWildlifeCoexistenceAndBufferIntent` (Esponja Contra Seca $\ge 180\text{ Dias}$, Corte Hidrológico em 5 Níveis e Oásis Externos de Dessedentação / Perímetros Não-Letais de Fauna)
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

## 2. Intenções Operacionais do Domínio B (`UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode`)

### 2.1 `EcologicalShockAndRefugeIntent` e `EmergencySunsetReaffirmation` (Refúgio de Lareira Aberta Sem Crachá e Pôr-do-Sol Rígido de 72 Horas)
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

### 2.2 `ShockVerifiedJubileeRatification` (Perdão de Déficits `BCC` de Nós Irmãos Atingidos de Volta a `0 uJ` no Livro-Contábil)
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

## 3. Intenções de Montagens Entre Cenários (`v3.3`)

### 3.1 Montagem 1: `Sub16msBlackStartToOpenHearthNeighborRefugeMontageV50` (Ilhamento `< 16 ms` e Corte em 5 Níveis $\to$ Portal `Epsilon` + Sopa Quente `Gamma` + Socorro `Chi` $\to$ Ronda `< 30 min` de Idosos `Phi` / Bebês `Delta`)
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

### 3.2 Montagem 2: `WatershedSpongeToShockVerifiedCommonsJubileeMontageV50` (Biocarvão `Mu` + Esponja Keyline e Aceiro `Eta` $\to$ Prova de Choque L2 $\to$ Jubileu `BCC` a `0 uJ` $\to$ Enxame Autodissolúvel de Reconstrução `Pi`/`Xi`/`Beta`)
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

---

## 4. Intenções Autopoéticas do Ciclo de Vida do Nó e da Ontologia (`v3.3`)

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
