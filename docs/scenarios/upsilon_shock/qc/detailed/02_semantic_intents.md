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

### 3.3 Montage 3 : `RefugeGridDownMutualAidAndClimateShockMontageV50` (***Refuge*** — `LENS-UPSILON-REFUGE`, `/l6/upsilon/refuge`, `RefugeGridDownMutualAidIntent`)
Éveille l'entraide de voisinage hors ligne sur LoRa `915 MHz` (*ISDE Canada*) / DTN / E-Ink `0 mW` lors des chocs climatiques et pannes majeures au Québec (**Grand Verglas de janvier 1998**, pannes hivernales `-25 °C` d'Hydro-Québec, inondations printanières du Saint-Laurent / rivière des Prairies, fumées de feux boréaux et dômes de chaleur), unissant **Scénario Upsilon**, **Scénario Bêta** (relais LoRa/DTN, tableau captif sur rue `R0_GUEST` et évacuation accessible en fauteuil roulant ou embarcation), **Scénario Chi** (premiers soins Zéro-LLM, concentrateurs d'oxygène et chaîne du froid `[275 150, 277 150] mK` pour insuline et sérums), **Scénario Gamma** (grands chaudrons de soupe aux pois chaude au bois/solaire et eau potable), **Scénario Zêta** (salles communes `HEPA` chauffées/rafraîchies + lits de débordement volontaires ***Lanterne de Galerie*** avec parité d'évacuation des animaux compagnons alignée sur la *SPCA de Montréal*) et **Scénario Psi** (faits de terrain vérifiés anti-rumeurs et marches conviviales à la lanterne non ostensives en coordination civile avec *Sécurité civile du Québec `MSP`*, sous l'extinction matérielle de 72 heures) :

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
  "targetNodeDid": "did:col:upsilon:foyer-ouvert-hochelaga-01",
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

> **Relecture déterministe obligatoire de l'Étape 4 (*Refuge*) :** Avant d'activer ou de renouveler une posture d'urgence *Refuge*, la console E-Ink `0 mW` et le téléavertisseur LoRa `915 MHz` relisent : *« Micro-réseau îloté en `<= 16 ms` (`CSA C22.2` / `IEEE 1547`) ; zéro dépendance nuagique ou cellulaire ; tableau captif de refuge `R0_GUEST` ouvert sur la rue à tous les voisins à `0 uJ` / `0 CAD` ; ronde de porte-à-porte `<= 30 min` pour alimentation médicale, aînés, nourrissons et animaux compagnons (*SPCA de Montréal*) ; faits de terrain signés anti-rumeurs uniquement ; zéro arme ni loi martiale ; extinction matérielle monotone de 72 heures (`259 200 s`) armée. »*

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

---

## 5. Intentions Sémantiques en Monde Fermé `v3.5` (`BlackStartDroughtAndWildlifeBufferAuditIntent` & `OpenHearthRefugeSunsetAndJubileeAuditIntent`)

Les deux intentions `v3.5` imposent une sémantique stricte en monde fermé (`@vocab: null`) et des unités SI entières 64 bits (`floats == []`), certifiant l'îlotage `< 16 ms` + tampons sécheresse/faune ainsi que la solidarité ***Refuge*** et la caducité matérielle de 72 heures.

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

## 5. Intentions `v3.6` de ***Ligne de Havre*** (*Harborline*, `Upsilon + Chi`, `LENS-UPSILON-HARBORLINE`, `/l6/upsilon/harborline`)

### 5.1 `HarborlineCrossBorderDisasterSurgeIntent` (`@vocab: null`, Zéro Flottant)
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
  "intentId": "urn:uuid:d9360410-0e45-4f2d-c401-110022334421",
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

### 5.2 `HarborlineClinicalColdChainRelayIntent` (`@vocab: null`, Zéro Flottant)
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
  "intentId": "urn:uuid:d9360410-0e45-4f2d-c402-110022334422",
  "intentType": "HarborlineClinicalColdChainRelayIntent",
  "lensId": "LENS-UPSILON-HARBORLINE",
  "regulatoryCarapaceRef": "EPSILON_HEALTH_CANADA_ANVISA_FDA_WHO_EMERGENCY_WAIVER",
  "coldChainMinMk": 275650,
  "coldChainMaxMk": 276650,
  "pharmaAssayPurityMinBp": 9965,
  "l7EmergencyPharmaCarapaceCompliant": true,
  "unlicensedCrossBorderDrugSmugglingBanned": true,
  "foreignMedicalLicenseImpersonationBanned": true,
  "crossBorderTriageR0PiiBytes": 0
}
```
