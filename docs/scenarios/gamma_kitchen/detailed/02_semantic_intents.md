# 02 — Canonical JSON-LD Semantic Intents & Deterministic Read-Backs Across Both Domains: (A) The Hearth/Bakery Node & (B) The Cultivation Node (`SCN-GAMMA-KITCHEN`)

* **Directory Index:** [README.md](./README.md) | **Conceptual Parent:** [../README.md](../README.md)
* **Edição Brasil & Lusofonia (PT-BR):** [../bra/detailed/02_semantic_intents.md](../bra/detailed/02_semantic_intents.md)

---

## 1. Domain B & Domain A Genesis Intents: `GammaCultivationNodeGenesisIntent` & `GammaHearthNodeGenesisIntent`

### 1.1 Domain B Genesis — `GammaCultivationNodeGenesisIntent` (Keyline Beds, Creole Seeds & Zero-Grain Micro-Flock Seed)

When a founding agroecology team ($N_{s,\mathrm{cult}} = 4$ growers) seeds a **Cultivation Node** (e.g., on a unified 4-lot suburban backyard corridor or community garden parcel) and peers it stoichiometrically with the neighborhood **Hearth & Bakery Node** (`did:peer:4z6MkGammaNeighborhoodHearth01`), it authors a **`GammaCultivationNodeGenesisIntent`**:

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/lifecycle#",
    "https://w3id.org/collective/v1/agro#"
  ],
  "@id": "urn:cid:sha256:c0112233445566778899aabbccddeeff00112233445566778899aabbccddeeff",
  "@type": [ "life:NodeGenesisIntent", "agro:GammaCultivationNodeGenesisIntent" ],
  "life:genesisMode": "AUTOPOIETIC_LOCAL_MESH",
  "life:beaconOriginDid": "did:peer:4z6MkLocalZeroNode01a9b8c7d6e5f4",
  "life:targetNodeDid": "did:peer:4z6MkGammaKeylineCultivationNode01",
  "life:beaconDemotionPolicy": "LOCAL_ONLY_NO_BEACON",
  "life:foundingMembershipCountNs": 4,
  "life:initialCivicBaselineBp": 10000,
  "life:initialReputationBp": 0,
  "agro:peeredHearthNodeDids": [
    "did:peer:4z6MkGammaNeighborhoodHearth01"
  ],
  "agro:keylineBedAreaMm2": 500000000,
  "agro:soilOrganicCarbonBp": 420,
  "agro:soilVolumetricWaterContentBp": 2800,
  "agro:rainAndGreywaterIrrigationShareBp": 8500,
  "agro:creoleOpenPollinatedSeedShareBp": 9000,
  "agro:syntheticPesticideAndHerbicideUg": 0,
  "agro:humanEdibleGrainFedMg": 0,
  "agro:silvopastureRestIntervalDays": 35,
  "agro:pathway4FreshHarvestReserveBp": 1000,
  "need:gastronormPanStandard": "GN_1_1_FIELD_HARVEST_CRATE",
  "env:requestedBoundaryLease": {
    "@type": "env:EnvelopingBoundaryLeaseV50",
    "env:envelopingParentNodeDid": "did:peer:4z6MkUnifiedBackyardCorridorEnvelope01",
    "env:acousticCeilingCb": 5200,
    "env:nightQuietCeilingCb": 3500,
    "env:electricalPowerCeilingMw": 250000,
    "env:spatialFootprintPolygonMm": [ 20000, 25000, 4500 ],
    "env:leaseTtlMs": 31536000000
  },
  "col:hlcTimestampMs": 1795490000000
}
```

#### Deterministic Read-Back Presented on the *Garden Keyline & Micro-Flock Fieldbook Lens*
> **DETERMINISTIC READ-BACK — `GammaCultivationNodeGenesisIntent` (`Keyline Corridor & Micro-Flock Node`)**
> * **Seeding Blueprint:** `CultivationFacilityBlueprint` (`D5`) pulled locally from `did:peer:4z6MkLocalZeroNode01...` — `0` external internet calls.
> * **Stoichiometric Hearth Peering:** Directly coupled to `did:peer:4z6MkGammaNeighborhoodHearth01` (`pea_to_soup_needs.jsonld` $\longleftrightarrow$ `fabaceae_cultivars.jsonld`), delivering harvests in standard **Gastronorm GN 1/1 ($530 \times 325\,\mathrm{mm}$)** field crates and receiving pre-consumer kitchen scraps for `BSFL` bioconversion.
> * **Founding Growers ($N_{s,\mathrm{cult}} = 4$):** Initialized at $B = 10{,}000\,\mathrm{bp}$ and $R_i(0) = 0\,\mathrm{bp}$ across $500\,\mathrm{m}^2$ (`500,000,000 mm²`) of Keyline polyculture beds.
> * **Hard Agroecological Invariants:** `humanEdibleGrainFedMg == 0` (`35-day` silvopasture rest rotation), `syntheticPesticideAndHerbicideUg == 0`, $85\%$ rainwater/constructed-wetland greywater irrigation, $90\%$ open-pollinated creole seeds (*sementes crioulas*), and $1{,}000\,\mathrm{bp}$ ($10\%$) fresh harvest reserved for non-member Pathway 4 crisis sanctuary intake.

### 1.2 Domain A Genesis — `GammaHearthNodeGenesisIntent` (Turnkey Hearth & Dual-Loop Bakery Seed)

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/lifecycle#",
    "https://w3id.org/collective/v1/needs#"
  ],
  "@id": "urn:cid:sha256:d1e2f3a4b5c60718293a4b5c6d7e8f90a1b2c3d4e5f60718293a4b5c6d7e8f91",
  "@type": [ "life:NodeGenesisIntent", "need:GammaHearthNodeGenesisIntent" ],
  "life:genesisMode": "AUTOPOIETIC_LOCAL_MESH",
  "life:beaconOriginDid": "did:peer:4z6MkLocalZeroNode01a9b8c7d6e5f4",
  "life:targetNodeDid": "did:peer:4z6MkGammaNeighborhoodHearth01",
  "life:beaconDemotionPolicy": "LOCAL_ONLY_NO_BEACON",
  "life:foundingMembershipCountNs": 5,
  "life:initialCivicBaselineBp": 10000,
  "life:initialReputationBp": 0,
  "need:peeredCultivationNodeDids": [
    "did:peer:4z6MkGammaKeylineCultivationNode01"
  ],
  "need:stapleAllocationShareBp": 8500,
  "need:montageExperimentShareBp": 1500,
  "need:domesticCareTokenMinting": 0,
  "need:gastronormPanStandard": "GN_1_1_ISO_STAINLESS_304",
  "need:panDimensionsMm": [ 530, 325, 100 ],
  "agro:humanEdibleGrainFedMg": 0,
  "env:requestedBoundaryLease": {
    "@type": "env:EnvelopingBoundaryLeaseV50",
    "env:envelopingParentNodeDid": "did:peer:4z6MkZetaBuildingGroundFloor01",
    "env:acousticCeilingCb": 6800,
    "env:nightQuietCeilingCb": 3800,
    "env:electricalPowerCeilingMw": 6000000,
    "env:thermalExhaustDeltaMk": 4500,
    "env:spatialFootprintPolygonMm": [ 6000, 8000, 3200 ],
    "env:leaseTtlMs": 31536000000
  },
  "col:hlcTimestampMs": 1795500000000
}
```

---

## 2. Daily Operational Intents Across Cultivation & Hearth Domains

### 2.1 `AgroPastoralBatchAttestation` (Cultivation Node Harvest & Nitrogen-Fixation Delivery to the Hearth)

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/agro#",
    "https://w3id.org/collective/v1/needs#"
  ],
  "@id": "urn:cid:sha256:a112233445566778899aabbccddeeff00112233445566778899aabbccddeeff0",
  "@type": "agro:AgroPastoralBatchAttestation",
  "life:targetNodeDid": "did:peer:4z6MkGammaKeylineCultivationNode01",
  "agro:peeredHearthNodeDids": [ "did:peer:4z6MkGammaNeighborhoodHearth01" ],
  "need:gastronormPanStandard": "GN_1_1_FIELD_HARVEST_CRATE",
  "agro:soilVolumetricWaterContentBp": 3100,
  "agro:rootZoneTempMk": 291150,
  "agro:nitrogenFixedPerCycleMg": 14500000,
  "agro:bsflBioconversionInputScrapsMg": 42000000,
  "agro:humanEdibleGrainFedMg": 0,
  "agro:syntheticPesticideAndHerbicideUg": 0,
  "agro:silvopastureRestIntervalDays": 35,
  "col:hlcTimestampMs": 1796190000000
}
```

### 2.2 `AnonymousAppetiteLeaseV50` (12h Weekend-Detour Auto-Throttle) & `MealOffering` (Bigelow $F_0$ Verified)

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/needs#"
  ],
  "@id": "urn:cid:sha256:e2f3a4b5c60718293a4b5c6d7e8f90a1b2c3d4e5f60718293a4b5c6d7e8f90a2",
  "@type": "need:AnonymousAppetiteLeaseV50",
  "need:anonymousLeaseCid": "sha256:99887766554433221100ffeeddccbbaa99887766554433221100ffeeddccbbaa",
  "need:leaseTtlMs": 43200000,
  "need:weekendDetourAutoThrottleEnabled": true,
  "need:arrheniusRemainingTtlMs": 172800000,
  "need:recipeBomAllergenBitmask64": 4,
  "col:hlcTimestampMs": 1796200000000
}
```

### 2.3 `CrispyFluffyFrenchBreadRecipeV50` & `PeaSoupAndFrenchBreadPairingOfferingV50` (The Canonical Crispy-Crust, Fluffy-Crumb French Bread & Pea/Bean Soup Staple Pairing)

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/needs#",
    "https://w3id.org/collective/v1/agro#"
  ],
  "@id": "urn:cid:bafkreigammafrenchbreadrecipev50",
  "@type": [ "need:MealOffering", "need:CrispyFluffyFrenchBreadRecipeV50", "need:PeaSoupAndFrenchBreadPairingOfferingV50" ],
  "life:targetNodeDid": "did:peer:4z6MkGammaNeighborhoodHearth01",
  "need:peeredCultivationNodeDids": [ "did:peer:4z6MkGammaKeylineCultivationNode01" ],
  "need:domesticCareTokenMinting": 0,
  "need:stapleAllocationShareBp": 8500,
  "need:montageExperimentShareBp": 1500,
  "need:bakerHydrationRatioBp": 6700,
  "need:yeastInoculationRatioBp": 150,
  "need:seaSaltRatioBp": 200,
  "need:poolishFermentationDurationMs": 12600000,
  "need:doughSweetCrumbAcidityMph": 5500,
  "need:steamInjectionBurstDurationMs": 15000,
  "need:fluffyCrumbSpecificVolumeMm3PerG": 4800,
  "need:crustThicknessUm": 950,
  "need:deckOvenBakeTempMk": 503150,
  "need:crumbCorePasteurizationTempMk": 367150,
  "need:bigelowCoreTempMk": 348150,
  "need:bigelowHoldDurationMs": 180000,
  "need:completeLegumeGrainAminoAcidProfileVerified": true,
  "need:gastronormPanStandard": "GN_1_1_ISO_STAINLESS_304",
  "need:recipeBomAllergenBitmask64": 1,
  "need:frenchBreadAndSoupBatchBreakdown": {
    "batchTotalBaguettesOrRollPacksCount": 40,
    "stapleClassicFluffyFrenchLoavesCount": 34,
    "montageHerbedAndCeliacIsolatedLoavesCount": 6,
    "celiacIsolatedFluffyRiceCassavaPsylliumGn11RollsIncluded": true,
    "celiacIsolatedLoafAllergenBitmask64": 0,
    "unbleachedBreadFlourMassMg": 10000000,
    "filteredWaterMassMg": 6700000,
    "bakersYeastMassMg": 150000,
    "seaSaltMassMg": 200000,
    "diastaticMaltAndOliveOilTenderizerMassMg": 100000,
    "singleBakedFrenchLoafOr4RollPackMassMg": 380000,
    "singleBakedFrenchLoafStorageVolumeCm3": 1824,
    "pairedPeaAndRootHearthSoupBatchMl": 24000,
    "soupHotHoldTiffinTempMk": 336150,
    "scenarioNuReusableLinenBreadBagsCount": 40,
    "scenarioBetaMorningMilkRunReady": true
  },
  "col:hlcTimestampMs": 1796210000000
}
```

#### Deterministic Read-Back Presented on *The Bakery / Hearth Craft Lens (`IP67 E-Ink`)*
> **DETERMINISTIC READ-BACK — `CrispyFluffyFrenchBreadRecipeV50` & `PeaSoupAndFrenchBreadPairingOfferingV50`**
> * **Edge SI Localization of Baker's Percentages (`40-Loaf / 160-Pão-Francês-Roll` Batch):** `100%` unbleached bread flour (`10.00 kg` / `10,000,000 mg`), `67.00%` (`6,700 bp`) water hydration (`6.70 L`), `1.50%` (`150 bp`) baker's yeast (`150.0 g` in a sweet 3.5-hour poolish), `2.00%` (`200 bp`) sea salt (`200.0 g`), and `1.00%` (`100.0 g`) diastatic barley malt & olive oil for feather-light interior softness.
> * **Sweet Non-Sour Fluffy Crumb & Steam-Burst Golden Crust:** 3.5-hour sweet poolish fermentation (`12,600,000 ms`) held in the sweet non-sour window at `pH 5.50` (`5,500 mpH` in `[5,200, 6,000] mpH`). Baked at `230.0°C` (`503,150 mK`) with a `15.0 s` (`15,000 ms`) saturated steam burst yielding an airy, pillowy-fluffy interior crumb (`4.80 cm^3/g` / `4,800 mm^3/g` >= `4,500 mm^3/g` floor), a paper-thin crackling golden *pestana* crust (`0.95 mm` / `950 um` <= `1,200 um`), and an internal crumb core of `94.0°C` (`367,150 mK`).
> * **85% Staple / 15% *Montage* & Celiac Safety:** `34` classic Fluffy French Baguettes / *Pão Francês* 4-roll packs (`380 g`, `1,824 cm^3` each, `allergenBitmask64: 1` wheat/gluten) + `6` *Montage* packs (including dedicated **Celiac-Safe Fluffy Rice-Flour, Sweet-Cassava & Psyllium French Rolls** baked in an isolated `GN 1/1` pan with `allergenBitmask64: 0`).
> * **Complete Amino-Acid Soup Pairing & `Scenario Beta` Delivery:** Paired with `24.0 L` of Bigelow-verified (`75.0°C` / `348,150 mK` for `180 s`) *Fabaceae* Pea & Root Hearth Soup held at `63.0°C` (`336,150 mK`) in stainless tiffins + `40` breathable `Scenario Nu` linen bread bags (`domesticCareTokenMinting: 0`).

---

## 3. Dual-Domain Evolution Intents: `GammaCultivationNodeEvolutionIntent` & `GammaHearthNodeEvolutionIntent`

### 3.1 Formal Equations for Cultivation Fitness ($\mathcal{F}_{\mathrm{cultivation}}$) and Hearth Culinary Fitness ($\mathcal{F}_{\mathrm{hearth}}$)

1. **Domain B — Agroecological & Soil-Regeneration Fitness ($\mathcal{F}_{\mathrm{cultivation}} \in [0, 10{,}000\,\mathrm{bp}]$):**
   $$\mathcal{F}_{\mathrm{cultivation}} = \frac{2500 \cdot F_{\mathrm{soil}} + 2500 \cdot F_{\mathrm{stoich}} + 2000 \cdot F_{\mathrm{trophic}} + 1500 \cdot F_{\mathrm{water}} + 1500 \cdot F_{\mathrm{seed}}}{10{,}000}$$
   where $F_{\mathrm{soil}}$ measures topsoil organic carbon (`bp`) and closed-loop `Mu`/`Zeta` N-P-K remineralization; $F_{\mathrm{stoich}}$ measures how accurately harvested `mg` match the peered Hearth Node's `pea_to_soup_needs.jsonld` demand; $F_{\mathrm{trophic}} == 10{,}000\,\mathrm{bp}$ enforces `humanEdibleGrainFedMg == 0` and `syntheticPesticideAndHerbicideUg == 0`; $F_{\mathrm{water}}$ measures rainwater/constructed-wetland greywater irrigation autonomy; and $F_{\mathrm{seed}}$ measures open-pollinated creole seed sovereignty + Stage II/III open LoRa irrigation coverage.
2. **Domain A — Hearth Culinary, Nutritional & Zero-Waste Fitness ($\mathcal{F}_{\mathrm{hearth}} \in [0, 10{,}000\,\mathrm{bp}]$):**
   $$\mathcal{F}_{\mathrm{hearth}} = \frac{3000 \cdot F_{\mathrm{safety}} + 2500 \cdot F_{\mathrm{nourish}} + 2000 \cdot F_{\mathrm{waste}} + 1500 \cdot F_{\mathrm{trophic}} + 1000 \cdot F_{\mathrm{hardware}}}{10{,}000}$$
   where $F_{\mathrm{safety}} == 10{,}000\,\mathrm{bp}$ enforces Bigelow $F_0$ pasteurization, $\le 4{,}600\,\mathrm{mpH}$ ferments, and $0$ anaphylactic lock breaches; $F_{\mathrm{nourish}}$ measures $B_{\mathrm{baseline}}$ fulfillment + 85%/15% *montage* shelf resonance; $F_{\mathrm{waste}}$ measures Arrhenius perishable waste elimination; $F_{\mathrm{trophic}}$ measures Gastronorm `GN 1/1` convergence; and $F_{\mathrm{hardware}}$ measures Stage I$\to$II/III open PID oven retrofits.

### 3.2 Canonical JSON-LD Payload for `GammaCultivationNodeEvolutionIntent`

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/lifecycle#",
    "https://w3id.org/collective/v1/agro#"
  ],
  "@id": "urn:cid:sha256:b778899aabbccddeeff00112233445566778899aabbccddeeff0011223344556",
  "@type": [ "life:NodeEvolutionIntent", "agro:GammaCultivationNodeEvolutionIntent" ],
  "life:targetNodeDid": "did:peer:4z6MkGammaKeylineCultivationNode01",
  "life:evolutionAxes": {
    "life:targetScaleNs": 10,
    "life:targetServedCohortNp": 500,
    "life:baselineFitnessScoreBp": 8400,
    "life:projectedFitnessScoreBp": 9480,
    "life:minimumConstitutionalFitnessFloorBp": 8000,
    "life:priorLayer7DependencyBp": 4600,
    "life:projectedLayer7DependencyBp": 900
  },
  "agro:keylineBedAreaMm2": 2400000000,
  "agro:soilOrganicCarbonBp": 580,
  "agro:rainAndGreywaterIrrigationShareBp": 9600,
  "agro:creoleOpenPollinatedSeedShareBp": 9800,
  "agro:pathway4FreshHarvestReserveBp": 1200,
  "agro:projectedCultivationFitnessBp": 9480,
  "life:oasisCanaryTicksExecuted": 10000,
  "life:oasisCanaryPassHash": "sha256:99a8b7c6d5e4f302112233445566778899aabbccddeeff001122334455667788",
  "col:hlcTimestampMs": 1799350000000
}
```

---

## 4. Dual-Domain Decommission Intents: `GammaCultivationNodeDecommissionIntent` & `GammaHearthNodeDecommissionIntent`

### 4.1 `GammaCultivationNodeDecommissionIntent` (6-Gate Living-Soil Cover-Crop Seal & Seed-Sovereign Handover)

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/lifecycle#",
    "https://w3id.org/collective/v1/agro#"
  ],
  "@id": "urn:cid:sha256:d8899aabbccddeeff00112233445566778899aabbccddeeff001122334455667",
  "@type": [ "life:NodeDecommissionIntent", "agro:GammaCultivationNodeDecommissionIntent" ],
  "life:targetNodeDid": "did:peer:4z6MkGammaKeylineCultivationNode01",
  "life:decommissionMode": "GRACEFUL_DORMANT_ARCHIVAL",
  "life:successorNodeDid": "did:peer:4z6MkPeriUrbanAgroBeltNode02",
  "agro:standingCropsHarvestedAndRouted": true,
  "agro:creoleSeedsAndMyceliumReplicatedR3": true,
  "agro:microFlockHumanelyReHomed": true,
  "agro:coverCropLivingSoilSealed": true,
  "life:archivalReplicationCount": 3,
  "life:layer3BccChannelsSettled": true,
  "life:envelopingLeaseReleased": true,
  "life:layer7ProvidersTerminated": true,
  "life:kmsZeroizationDeadlineMs": 65,
  "col:hlcTimestampMs": 1805800000000
}
```
