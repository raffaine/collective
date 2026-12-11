# Module 02: Semantic Intents, JSON-LD Payloads & 3-Tier L4 Cascade (`SCN-ETA-COPPICE`)

* **Scenario:** Scenario Eta — Regenerative Agroforestry, Rotational Coppice & Botanical Apothecary (`SCN-ETA-COPPICE`)
* **Parent Index:** [detailed/README.md](./README.md) · [Main Scenario README](../README.md)

---

## 1. Canonical Semantic Intent Catalog (Lifecycle + Dual-Domain Operations)

Every intent in Scenario Eta is canonicalized via `RDFC-1.0`, validated against W3C `SHACL` (`@vocab: null`, zero IEEE-754 floats, 64-bit integer SI units), and signed with `Ed25519` or selective-disclosure `BBS+` proofs.

### 1.1 `NodeGenesisIntent` (Dual-Domain Syntropic Coppice/Kiln & Forest Apothecary Genesis)
Seeds a coupled **Domain A Multi-Strata Syntropic Agroforestry, Rotational Coppice & Solar Kiln Node (`EtaSyntropicCoppiceAndKilnNode`)** and **Domain B 1-in-4 Wild-Foraging & Dual-Assay Forest Apothecary Node (`EtaForestApothecaryAndMycologyNode`)** with **Pathway 4 Traditional Forager, Seed-Keeper & Walk-In Apothecary Sanctuary (`R0_GUEST`, `AnonymousForagerAndApothecaryPassV50`)** active from tick zero.

```json
{
  "@context": "urn:cid:bafkreieta33contextv50",
  "id": "urn:uuid:e701a001-5500-4000-8000-000000000001",
  "type": "NodeGenesisIntent",
  "targetDomainNodes": [
    "did:collective:node:eta-syntropic-coppice:serra-mantiqueira-01",
    "did:collective:node:eta-forest-apothecary:serra-mantiqueira-01"
  ],
  "motherTreeSanctuaryOverlapCount": 0,
  "soilDormancyTempMaxMk": 278150,
  "basalAreaNetGrowthMinBp": 2000,
  "wildForagingQuotaMaxBp": 2500,
  "kilnTargetMoistureMaxBp": 1200,
  "amatoxinConcentrationNg": 0,
  "heavyMetalMaxPpb": 20,
  "dualAssaySignatoriesCount": 2,
  "avianNestingAcousticCeilingCb": 650
}
```

### 1.2 `NodeEvolutionIntent` (3-Axis Scale, Fitness $\mathcal{F}_{\mathrm{node}}$ & Stage II Solar-Kiln / Electric-Mill Liberation)
Evolves the coupled node along **Scale** (expanding hydrated syntropic firebreak corridors with `Scenario Upsilon` and adding a luthiery tonewood dehumidification bay), **Intent-Serving Fitness** ($\mathcal{F}_{\mathrm{node}} = 9{,}730\,\mathrm{bp}$), and **Layer 7 Dependency Reduction** ($D_t: 1{,}900\,\mathrm{bp} \to 0\,\mathrm{bp}$ via local tissue-culture scion propagation and Stage II open RISC-V solar kiln controllers + brushless electric sawmill/winch retrofits).

```json
{
  "@context": "urn:cid:bafkreieta33contextv50",
  "id": "urn:uuid:e701a002-5500-4000-8000-000000000002",
  "type": "NodeEvolutionIntent",
  "targetDomainNodes": [
    "did:collective:node:eta-syntropic-coppice:serra-mantiqueira-01",
    "did:collective:node:eta-forest-apothecary:serra-mantiqueira-01"
  ],
  "motherTreeSanctuaryOverlapCount": 0,
  "soilDormancyTempMaxMk": 278150,
  "basalAreaNetGrowthMinBp": 2600,
  "wildForagingQuotaMaxBp": 2500,
  "kilnTargetMoistureMaxBp": 800,
  "amatoxinConcentrationNg": 0,
  "heavyMetalMaxPpb": 15,
  "dualAssaySignatoriesCount": 2,
  "avianNestingAcousticCeilingCb": 600
}
```

### 1.3 `NodeDecommissionIntent` (6-Gate Zero-Clearcut Conservation Lock or `CELLULAR_NODE_MERGER`)
Executes a watershed stewardship consolidation or permanent wild-sanctuary transition only after all active coppice parcels are locked into inviolable Mother-Tree Sanctuary / `RPPN` / `UCEA` conservation covenants, all 94%-`DORMANT` multi-decade stool state machines are handed over to peered Eta/Phi stewards, and all solar-kiln timber stacks and apothecary batches finish curing.

```json
{
  "@context": "urn:cid:bafkreieta33contextv50",
  "id": "urn:uuid:e701a003-5500-4000-8000-000000000003",
  "type": "NodeDecommissionIntent",
  "targetDomainNodes": [
    "did:collective:node:eta-syntropic-coppice:upper-ridge-grove-04"
  ],
  "motherTreeSanctuaryOverlapCount": 0,
  "basalAreaNetGrowthMinBp": 3200
}
```

### 1.4 `OntologyLifecycleIntent` (Stage 4 Ratification of `CoppiceToKigumiAndTonewoodMontageV50` & `ForestApothecaryAndTanninMontageV50`)
Pins the content-addressed offline context (`urn:cid:bafkreieta33contextv50`) after 10,000-tick Oasis (`Layer 1b`, `0x01`) verification of multi-year phenological dormancy wakes and `ERR_MOTHER_TREE_SANCTUARY_VETO` hard-blocks.

```json
{
  "@context": "urn:cid:bafkreieta33contextv50",
  "id": "urn:uuid:e701a004-5500-4000-8000-000000000004",
  "type": "OntologyLifecycleIntent",
  "motherTreeSanctuaryOverlapCount": 0,
  "soilDormancyTempMaxMk": 278150,
  "basalAreaNetGrowthMinBp": 2000,
  "wildForagingQuotaMaxBp": 2500,
  "kilnTargetMoistureMaxBp": 1200,
  "amatoxinConcentrationNg": 0,
  "heavyMetalMaxPpb": 99,
  "dualAssaySignatoriesCount": 2
}
```

---

## 2. Domain-Specific Operational Intents & Cross-Scenario Montages (Domain A & Domain B)

### 2.1 `HeavyTimberAndCoppiceIntent` (Domain A — Winter-Dormant Coppice Cut, Solar Kiln Cure & Stool-to-Kigumi Montage)
Authorizes a rotational coppice harvest on Parcel B4 after root-zone soil temperature crosses `soilDormancyTempMaxMk: 276150` ($3.0^\circ\mathrm{C} \le 5.0^\circ\mathrm{C}$), verifying `motherTreeSanctuaryOverlapCount: 0` and net watershed growth `basalAreaNetGrowthMinBp: 2450` ($+24.5\% \ge +20.0\%$). Compiles `CoppiceToKigumiAndTonewoodMontageV50`: solar-kiln cures the timber stack to `kilnTargetMoistureMaxBp: 1150` ($11.5\% \le 12.0\%$) and dispatches `Scenario Beta` electric transport (`storageVolumeCm3: 4200000`, `transportMassMg: 2940000000`) as a `MaterialStockLotV50` (`DEVELOPED_INTERMEDIATE`) to `Scenario Xi` and `Scenario Alpha`.

```json
{
  "@context": "urn:cid:bafkreieta33contextv50",
  "id": "urn:uuid:e701a005-5500-4000-8000-000000000005",
  "type": ["HeavyTimberAndCoppiceIntent", "CoppiceToKigumiAndTonewoodMontageV50", "MaterialStockLotV50"],
  "motherTreeSanctuaryOverlapCount": 0,
  "soilDormancyTempMaxMk": 276150,
  "basalAreaNetGrowthMinBp": 2450,
  "kilnTargetMoistureMaxBp": 1150,
  "avianNestingAcousticCeilingCb": 620,
  "storageVolumeCm3": 4200000,
  "transportMassMg": 2940000000
}
```

### 2.2 `ForagingQuotaIntent` (Domain B — 1-in-4 Ethical Wild-Foraging Stand Quota & Pathway 4 Intake)
Records an abundance survey and allocates a seasonal wild-foraging quota at `wildForagingQuotaMaxBp: 1800` ($18.0\% \le 25.0\%$ 1-in-4 ceiling) for native berries, chanterelles, and juçara palm fruit (including **Pathway 4 `AnonymousForagerAndApothecaryPassV50`** traditional foragers), packaging the harvested baskets (`storageVolumeCm3: 45000`, `transportMassMg: 18500000`) while leaving $82.0\%$ undisturbed for wildlife.

```json
{
  "@context": "urn:cid:bafkreieta33contextv50",
  "id": "urn:uuid:e701a006-5500-4000-8000-000000000006",
  "type": ["ForagingQuotaIntent", "AnonymousForagerAndApothecaryPassV50"],
  "motherTreeSanctuaryOverlapCount": 0,
  "wildForagingQuotaMaxBp": 1800,
  "storageVolumeCm3": 45000,
  "transportMassMg": 18500000
}
```

### 2.3 `PharmacopoeiaBatchAttestation` (Domain B — 2-of-2 Dual-Assay Forest Apothecary Release & Tannin/Larder Montage)
Co-signed by `dualAssaySignatoriesCount: 2` independent `Scenario Kappa` `T3` herbalists/chemists after analytical verification of `amatoxinConcentrationNg: 0` and `heavyMetalMaxPpb: 14` ($< 100\,\mathrm{ppb}$), triggering `ForestApothecaryAndTanninMontageV50` to distribute *Hericium*/*Lentinula* mushrooms, postpartum lactation herbs, clinical tinctures, and vegetable bark tannins (`storageVolumeCm3: 28000`, `transportMassMg: 16400000`) across `Scenario Gamma`, `Scenario Delta`, `Scenario Chi`, and `Scenario Nu`.

```json
{
  "@context": "urn:cid:bafkreieta33contextv50",
  "id": "urn:uuid:e701a007-5500-4000-8000-000000000007",
  "type": ["PharmacopoeiaBatchAttestation", "ForestApothecaryAndTanninMontageV50", "ProofOfStewardshipRetrofitRecordV50"],
  "wildForagingQuotaMaxBp": 1800,
  "amatoxinConcentrationNg": 0,
  "heavyMetalMaxPpb": 14,
  "dualAssaySignatoriesCount": 2,
  "storageVolumeCm3": 28000,
  "transportMassMg": 16400000
}
```

### 2.4 `MotherTreeSanctuaryAmendment` (Domain A — Expanding an Inviolable Old-Growth & Riparian Sanctuary Polygon)
Permanently adds a 14-hectare old-growth araucaria/chestnut and riparian nesting corridor to the watershed's inviolable Mother-Tree Sanctuary registry (`motherTreeSanctuaryOverlapCount: 0`, `avianNestingAcousticCeilingCb: 600` / $60.0\,\mathrm{dBC}$), triggering statutory `RPPN` / `UCEA` conservation easement filing.

```json
{
  "@context": "urn:cid:bafkreieta33contextv50",
  "id": "urn:uuid:e701a008-5500-4000-8000-000000000008",
  "type": "MotherTreeSanctuaryAmendment",
  "motherTreeSanctuaryOverlapCount": 0,
  "basalAreaNetGrowthMinBp": 2800,
  "avianNestingAcousticCeilingCb": 600
}
```

### 2.5 `LivingWatershedAquiferAndWetlandIntent` (`LENS-BETA-ETA-WELLSPRING`, Co-Anchored with `Scenario Beta` — `WaterSovereigntyAndLivingWatershedMontageV50`)
Couples `Scenario Beta`'s scaled Artery 3 cisterns and zero-PFAS greywater manifolds directly into `Scenario Eta`'s constructed willow/reed-bed wetlands (`>= 259,200 s` / 72-hour retention), keyline aquifer recharge swales, headwater spring sanctuaries, and hard `>= 8,000 bp` river ecological flow floors (`waterShutoffOrPrivatizationBanned: true`).

```json
{
  "@context": {
    "@vocab": null,
    "eta": "https://schema.collective.org/v5/eta/"
  },
  "@id": "urn:collective:intent:eta-wellspring-watershed:0001",
  "@type": [
    "eta:LivingWatershedAquiferAndWetlandIntent",
    "eta:WaterSovereigntyAndLivingWatershedMontageV50"
  ],
  "eta:greywaterWetlandRetentionS": 259200,
  "eta:instreamEcologicalFlowFloorBp": 8500,
  "eta:aquiferRechargeExceedsExtractionVerified": true,
  "eta:greywaterBiocompatibleZeroPfasSoapVerified": true,
  "eta:riparianSpringSanctuaryProtected": true,
  "eta:waterShutoffOrPrivatizationBanned": true
}
```

### 2.6 `StillwaterPlanetaryWatershedHealingIntent` (`LENS-ETA-STILLWATER`, `/l6/eta/stillwater` — `StillwaterPlanetaryWatershedHealingMontageV50`)
Closes the loop from `Scenario Beta`'s ***Wellspring*** self-reliance (`/l6/beta/wellspring`) outward into active planetary watershed healing: slowing, spreading, and sinking `>= 7,500 bp` of storm runoff, daylighting buried urban creeks, tracking returning benthic/amphibian/fish biodiversity (`Scenario Iota`), cooling urban heat islands by `>= 3,000 mK` (`3.0 °C`), and guaranteeing net-positive aquifer recharge with upstream–downstream solidarity.

```json
{
  "@context": {
    "@vocab": null,
    "eta": "https://schema.collective.org/v5/eta/"
  },
  "@id": "urn:collective:intent:eta-stillwater-healing:0001",
  "@type": [
    "eta:StillwaterPlanetaryWatershedHealingIntent",
    "eta:StillwaterPlanetaryWatershedHealingMontageV50"
  ],
  "eta:wellspringSelfRelianceBridgeVerified": true,
  "eta:slowSpreadSinkInfiltrationTargetBp": 8200,
  "eta:culvertedStreamDaylightingOrWetlandRestorationActive": true,
  "eta:aquiferNetPositiveRechargeVerified": true,
  "eta:benthicAndAmphibianBiodiversityRecoveryTracked": true,
  "eta:instreamEcologicalFlowFloorBp": 8500,
  "eta:riparianCanopyAndSoilSpongeCoolingDeltaMk": 3500,
  "eta:upstreamDownstreamBioregionalSolidarityBound": true,
  "eta:waterShutoffOrPrivatizationBanned": true
}
```

> **Stage 4 Deterministic Read-Back (`EN-US` — *Stillwater* Lens `/l6/eta/stillwater`):**
> * **Closing the Loop (*Wellspring* $\to$ *Stillwater*):** Bridges `Scenario Beta` Tier 1–3 self-reliance outward into planetary healing (`slowSpreadSinkInfiltrationTargetBp: 8,200 bp` / `82% >= 75%`).
> * **Living Earth Metrics:** Buried-creek daylighting & riparian marsh restoration active; net-positive aquifer recharge verified; `3.5 °C` (`3,500 mK`) local cooling via living water + canopy; `Scenario Iota` open benthic/amphibian biodiversity return tracked; `8,500 bp` river flow floor protected upstream to downstream.

---

## 3. Deterministic 3-Tier Layer 4 Solver Cascade (`SCN-ETA-COPPICE`)

| Cascade Tier | Trigger Condition | Deterministic L4 Solver Action Across Domain A & Domain B |
| :--- | :--- | :--- |
| **Tier 1: Automatic Parametric Scaling** | Fluctuation in solar-thermal insolation or `Scenario Theta` foundry waste-heat supply to the lumber dehumidification kilns, or seasonal shift into spring avian nesting (`avianNestingAcousticCeilingCb <= 650`). | Modulates heat-pump dehumidifier duty cycles to prevent timber case-hardening or checking while holding target cure curve ($\le 1{,}200\,\mathrm{bp}$ / $\le 800\,\mathrm{bp}$), and throttles electric sawmill/winch acoustic output to $\le 650\,\mathrm{cBC}$ during nesting windows. |
| **Tier 2: Windfall Salvage & Coppice Species Substitution** | `Scenario Xi` or `Scenario Alpha` requests structural beams from a coppice parcel whose net basal growth is near the $+2{,}000\,\mathrm{bp}$ floor, or a wild-foraging patch hits its $2{,}500\,\mathrm{bp}$ (`RESTING_FOR_WILDLIFE`) ceiling. | Substitutes storm-felled windfall salvage logs (`Scenario Upsilon` blowdown recovery) or cured black locust/eucalyptus poles from an adjacent high-growth parcel (`storageVolumeCm3`, `transportMassMg`), or redirects foragers to a cultivated 7-strata agroforestry guild alley. |
| **Tier 3: True-Constraint Hard-Block & Upward L6 Semantic Diff** | 1. Any `HeavyTimberAndCoppiceIntent` polygon intersects a Mother-Tree Sanctuary (`motherTreeSanctuaryOverlapCount > 0`).<br/>2. Soil temperature $> 278{,}150\,\mathrm{mK}$ ($5.0^\circ\mathrm{C}$ active sap flow) or basal growth $< +2{,}000\,\mathrm{bp}$.<br/>3. Wild foraging $> 2{,}500\,\mathrm{bp}$ or apothecary batch with `amatoxinConcentrationNg > 0`, `heavyMetalMaxPpb >= 100`, or `< 2` assay signatures. | **1. Immediate Hardware Lockout & Batch Quarantine:** Rejects the harvest with `ERR_MOTHER_TREE_SANCTUARY_VETO`, keeps electric sawmill/chainsaw `BBS+` LOTO contactors locked, closes the foraging patch, or quarantines the unverified botanical/fungal lot.<br/>**2. Upward Layer 6 Semantic Diff:** Decompiles the exact ecological or toxicological violation onto the Offline GIS Fieldbook and Apothecary Slate. |


---

## 4. `v3.5` Deep Dive Intents: Dormancy Coppice Kiln Audit & *Stillwater* Watershed/Apothecary Release (`CoppiceDormancyHarvestAndKilnAuditIntent` & `StillwaterSpongeInfiltrationAndApothecaryReleaseIntent`)

All `v3.5` silvicultural and hydrology payloads enforce `@vocab: null` closure and pure 64-bit signed integer SI arithmetic (`floats == []`).

### 4.1 `CoppiceDormancyHarvestAndKilnAuditIntent` (Zero Sanctuary Overlap, Dormancy Gate, Basal Growth & Solar Kiln Equilibrium)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "eta": "https://w3id.org/collective/v1/eta#",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "ledgerType": "col:ledgerType",
    "coupeParcelId": "col:coupeParcelId",
    "motherTreeSanctuaryOverlapCount": "col:motherTreeSanctuaryOverlapCount",
    "soilDormancyTempMaxMk": "col:soilDormancyTempMaxMk",
    "basalAreaNetGrowthMinBp": "col:basalAreaNetGrowthMinBp",
    "kilnTargetMoistureMaxBp": "col:kilnTargetMoistureMaxBp",
    "kilnMeasuredMoistureBp": "col:kilnMeasuredMoistureBp",
    "thetaWasteHeatKilnAssisted": "col:thetaWasteHeatKilnAssisted",
    "wildForagingQuotaMaxBp": "col:wildForagingQuotaMaxBp",
    "amatoxinConcentrationNg": "col:amatoxinConcentrationNg",
    "dualAssaySignatoriesCount": "col:dualAssaySignatoriesCount",
    "slowSpreadSinkInfiltrationTargetBp": "col:slowSpreadSinkInfiltrationTargetBp",
    "instreamEcologicalFlowFloorBp": "col:instreamEcologicalFlowFloorBp",
    "waterShutoffOrPrivatizationBanned": "col:waterShutoffOrPrivatizationBanned",
    "wildPoachingAndExoticPetTradeBanned": "col:wildPoachingAndExoticPetTradeBanned",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:c109af10-bcde-4def-9567-112233445621",
  "intentType": "CoppiceDormancyHarvestAndKilnAuditIntent",
  "ledgerType": "CoppiceRotationalYieldAndKilnCureLedgerV50",
  "coupeParcelId": "COPPICE_PARCEL_B4_LOCUST_CHESTNUT_YEAR10",
  "motherTreeSanctuaryOverlapCount": 0,
  "soilDormancyTempMaxMk": 276400,
  "basalAreaNetGrowthMinBp": 2450,
  "kilnTargetMoistureMaxBp": 1200,
  "kilnMeasuredMoistureBp": 1140,
  "thetaWasteHeatKilnAssisted": true,
  "wildForagingQuotaMaxBp": 1850,
  "amatoxinConcentrationNg": 0,
  "dualAssaySignatoriesCount": 2,
  "slowSpreadSinkInfiltrationTargetBp": 8100,
  "instreamEcologicalFlowFloorBp": 8600,
  "waterShutoffOrPrivatizationBanned": true,
  "wildPoachingAndExoticPetTradeBanned": true,
  "storageVolumeCm3": 35000000,
  "transportMassMg": 24500000000
}
```

### 4.2 `StillwaterSpongeInfiltrationAndApothecaryReleaseIntent` (*Stillwater* Keyline Sponge Hydrology & 2-of-2 Dual-Assay Release)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "eta": "https://w3id.org/collective/v1/eta#",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "ledgerType": "col:ledgerType",
    "watershedBasinCode": "col:watershedBasinCode",
    "motherTreeSanctuaryOverlapCount": "col:motherTreeSanctuaryOverlapCount",
    "soilDormancyTempMaxMk": "col:soilDormancyTempMaxMk",
    "basalAreaNetGrowthMinBp": "col:basalAreaNetGrowthMinBp",
    "wildForagingQuotaMaxBp": "col:wildForagingQuotaMaxBp",
    "amatoxinConcentrationNg": "col:amatoxinConcentrationNg",
    "heavyMetalMaxPpb": "col:heavyMetalMaxPpb",
    "dualAssaySignatoriesCount": "col:dualAssaySignatoriesCount",
    "slowSpreadSinkInfiltrationTargetBp": "col:slowSpreadSinkInfiltrationTargetBp",
    "instreamEcologicalFlowFloorBp": "col:instreamEcologicalFlowFloorBp",
    "riparianCanopyAndSoilSpongeCoolingDeltaMk": "col:riparianCanopyAndSoilSpongeCoolingDeltaMk",
    "aquiferNetPositiveRechargeVerified": "col:aquiferNetPositiveRechargeVerified",
    "culvertedStreamDaylightingOrWetlandRestorationActive": "col:culvertedStreamDaylightingOrWetlandRestorationActive",
    "waterShutoffOrPrivatizationBanned": "col:waterShutoffOrPrivatizationBanned",
    "wildPoachingAndExoticPetTradeBanned": "col:wildPoachingAndExoticPetTradeBanned",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:c21ab021-cdef-4ef0-a678-223344556732",
  "intentType": "StillwaterSpongeInfiltrationAndApothecaryReleaseIntent",
  "ledgerType": "StillwaterWatershedHealingAndSoilSpongeLedgerV50",
  "watershedBasinCode": "STILLWATER_BASIN_TIETE_HEADWATERS_01",
  "motherTreeSanctuaryOverlapCount": 0,
  "soilDormancyTempMaxMk": 276400,
  "basalAreaNetGrowthMinBp": 2450,
  "wildForagingQuotaMaxBp": 1850,
  "amatoxinConcentrationNg": 0,
  "heavyMetalMaxPpb": 38,
  "dualAssaySignatoriesCount": 2,
  "slowSpreadSinkInfiltrationTargetBp": 8100,
  "instreamEcologicalFlowFloorBp": 8600,
  "riparianCanopyAndSoilSpongeCoolingDeltaMk": 3400,
  "aquiferNetPositiveRechargeVerified": true,
  "culvertedStreamDaylightingOrWetlandRestorationActive": true,
  "waterShutoffOrPrivatizationBanned": true,
  "wildPoachingAndExoticPetTradeBanned": true,
  "storageVolumeCm3": 120000,
  "transportMassMg": 95000000
}
```
