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

### 3.3 Montagem 3: `RefugeGridDownMutualAidAndClimateShockMontageV50` (*Refúgio* / *Refuge* — `LENS-UPSILON-REFUGE`, `/l6/upsilon/refuge`, `RefugeGridDownMutualAidIntent`)
Desperta a ajuda mútua de bairro 100% offline via LoRa/DTN/E-Ink 0 mW durante choques climáticos e apagões reais (enchentes catastróficas como no Rio Grande do Sul em 2024, apagões urbanos prolongados em São Paulo e tempestades de gelo *verglas* / domos de calor de Montreal), unindo o **Cenário Ípsilon**, **Cenário Beta** (enlaces LoRa/DTN, quadro cativo de calçada `R0_GUEST` e evacuação acessível individual/barco), **Cenário Qui** (triagem Zero-LLM, concentradores de oxigênio e cadeia fria `[275.150, 277.150] mK` de insulina/soros), **Cenário Gama** (caldeirões de sopa quente a lenha/solar e água potável), **Cenário Zeta** (salões `HEPA` aquecidos/resfriados + leitos voluntários de contingência *Luz de Varanda* com paridade para animais companheiros) e **Cenário Psi** (fatos de campo anti-boatos e rondas de lanternas não-ostensivas sob o pôr-do-sol rígido de 72 horas em hardware):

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

> **Leitura Determinística Obrigatória Estágio 4 (*Refúgio*):** Antes de ativar ou renovar uma postura de emergência *Refúgio*, o console E-Ink `0 mW` e o pager LoRa exibem: *"Microgrid ilhado em `<= 16 ms`; zero dependência de nuvem ou celular; quadro cativo `R0_GUEST` na calçada aberto a todos os vizinhos a `0 uJ` / `R$ 0,00` no Livro-Contábil; ronda presencial em `<= 30 min` para energia médica, idosos, bebês e animais companheiros; apenas fatos de campo assinados anti-boatos; zero armas ou estado de sítio; relógio pôr-do-sol de 72 horas (`259.200 s`) armado em hardware."*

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

---

## 5. Intenções Semânticas em Mundo Fechado `v3.5` (`BlackStartDroughtAndWildlifeBufferAuditIntent` e `OpenHearthRefugeSunsetAndJubileeAuditIntent`)

Ambas as intenções `v3.5` impõem semântica estrita em mundo fechado (`@vocab: null`) e unidades SI inteiras de 64 bits (`floats == []`), certificando ilhamento `< 16 ms` + amortecimento de seca/fauna ao lado da solidariedade ***Refúgio*** e do pôr-do-sol de hardware de 72 horas.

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

## 5. Intenções `v3.6` da ***Linha de Abrigo*** (*Harborline*, `Upsilon + Chi`, `LENS-UPSILON-HARBORLINE`, `/l6/upsilon/harborline`)

### 5.1 `HarborlineCrossBorderDisasterSurgeIntent` (`@vocab: null`, Zero Floats)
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
  "intentId": "urn:uuid:d9360410-0e45-4f2d-c401-110022334411",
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

### 5.2 `HarborlineClinicalColdChainRelayIntent` (`@vocab: null`, Zero Floats)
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
  "intentId": "urn:uuid:d9360410-0e45-4f2d-c402-110022334412",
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
