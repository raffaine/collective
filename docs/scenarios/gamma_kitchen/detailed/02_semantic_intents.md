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

### 2.4 `HomesteadPermacultureGuildAndZoneIntent` & `VegetativePotatoAndTuberGuildIntent` (*The Homestead Lens* — Permaculture Concentric Attention Rings & Cheaply-Sourced Root-Potato Self-Propagation Guild)

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/agro#",
    "https://w3id.org/collective/v1/needs#"
  ],
  "@id": "urn:cid:bafkreigammahomesteadpotatoguildv50",
  "@type": [
    "agro:HomesteadPermacultureGuildAndZoneIntent",
    "agro:VegetativePotatoAndTuberGuildIntent",
    "agro:PotatoSeedTuberSelfPropagationLotV50"
  ],
  "life:targetNodeDid": "did:peer:4z6MkGammaKeylineCultivationNode01",
  "agro:peeredHearthNodeDids": [ "did:peer:4z6MkGammaNeighborhoodHearth01" ],
  "agro:permacultureZonePhilosophy": "ATTENTION_FREQUENCY_AND_METABOLIC_SYNERGY_RINGS_NOT_RIGID_GIS",
  "agro:permacultureAttentionZoneRing": "ZONE_2_MORNING_WALK_STAPLE_MULCH_AND_MICROFLOCK_SYNERGY",
  "agro:minFunctionsPerGuildElementCount": 3,
  "agro:zone5WildSanctuaryUntouched": true,
  "agro:bootstrapSeedSourceClass": "CHITTED_CULINARY_ROOT_TUBER_2_EYE_DIVISIONS",
  "agro:suberizationCallusCureDurationMs": 172800000,
  "agro:solanineGreeningExposureLux": 0,
  "agro:tuberMultiplicationYieldRatioBp": 105000,
  "agro:nextSeasonSeedTuberCellarReserveBp": 1250,
  "agro:syntheticPesticideAndHerbicideUg": 0,
  "agro:humanEdibleGrainFedMg": 0,
  "need:potatoFluffEnhancerRatioBp": 1200,
  "agro:synergisticPotatoPermacultureGuild": {
    "guildId": "urn:guild:homestead:zone2-no-dig-straw-potato-fabaceae-comfrey-01",
    "chittedSeedPotatoInputMassMg": 4000000,
    "seedDivisionPiecesCount": 88,
    "woodAshSuberizationDustMassMg": 120000,
    "noDigStrawAndCompostMulchDepthUm": 200000,
    "projectedHarvestedPotatoMassMg": 42000000,
    "reservedNextSeasonSeedTubersMassMg": 5250000,
    "routedToHearthSoupAndFluffyFrenchBreadMassMg": 36750000,
    "guildElementsAndFunctions": [
      {
        "element": "Solanum tuberosum (Chitted Root Potato)",
        "functions": [
          "High-calorie starch & vitamin-C staple (10.5x mass multiplication)",
          "Dense canopy shading out weed germination",
          "Biological root-zone soil decompaction + riced starch enhancer for fluffy French bread"
        ]
      },
      {
        "element": "Pisum sativum & Phaseolus (Bush Pea & Bean Companion)",
        "functions": [
          "Rhizobial atmospheric N2 fixation for tuber bulking",
          "Pea harvest for the Hearth's Pea & Roasted Potato Soup",
          "Living ground-cover moisture retention"
        ]
      },
      {
        "element": "Symphytum officinale (Bocking 14 Comfrey Perimeter)",
        "functions": [
          "Deep subsoil potassium (K) and phosphorus (P) dynamic accumulator",
          "In-situ chop-and-drop green mulch keeping potato tubers at 0 Lux (0 solanine)",
          "Pollinator nectar attraction"
        ]
      },
      {
        "element": "Tagetes (Marigold), Tropaeolum (Nasturtium) & Zone-2 Duck Patrol",
        "functions": [
          "Root-knot nematode suppression via alpha-terthienyl root exudates",
          "Trap-crop & slug/beetle foraging by zero-grain ducks",
          "Edible flowers & leaves for Zone 1/2 salad harvest"
        ]
      }
    ]
  },
  "col:hlcTimestampMs": 1796220000000
}
```

#### Deterministic Read-Back Presented on *The Homestead Lens (`/l6/gamma/homestead`)*
> **DETERMINISTIC READ-BACK — `HomesteadPermacultureGuildAndZoneIntent` & `VegetativePotatoAndTuberGuildIntent`**
> * **Permaculture Philosophy (`ATTENTION_FREQUENCY_AND_METABOLIC_SYNERGY_RINGS_NOT_RIGID_GIS`):** Placed in **Permaculture `Zone 2` (20-Minute Morning Walk Ring)**—requiring zero rigid GIS parcel surveying while verifying that every guild species performs $\ge 3$ ecological/nutritional functions (`minFunctionsPerGuildElementCount: 3`) and that **`Zone 5` Wild Sanctuary** ($\ge 20\%$) remains untouched (`zone5WildSanctuaryUntouched: true`).
> * **Zero-Barrier Bootstrap from Cheaply-Sourced Root Potatoes:** `4.00 kg` (`4,000,000 mg`) of ordinary chitted culinary potatoes divided into `88` two-eye seed pieces (`~45 g` each), dusted with `120 g` of alkaline Hearth wood-ash, callused for `48 hours` (`172,800,000 ms`), and hilled under `20.0 cm` (`200,000 um`) of no-dig straw and `Scenario Mu` compost (`solanineGreeningExposureLux: 0 Lux`).
> * **4-Element Guild Synergy & `10.5x` Yield (`105,000 bp`):** Companion-planted with nitrogen-fixing bush peas/beans, potassium-pumping Comfrey (*chop-and-drop* mulch), and nematode-suppressing Marigolds + Zone 2 duck slug-patrol (`0 ug` synthetic pesticides). Projects `42.00 kg` harvested potatoes: `5.25 kg` (`12.50%` / `1,250 bp`) reserved in the dark root cellar as next season's free seed tubers, and `36.75 kg` routed to the Hearth for **Pea & Roasted Potato Soup** and **12.00% (`1,200 bp`) Riced-Potato Crumb-Fluff Enhancer** in `CrispyFluffyFrenchBreadRecipeV50`.

### 2.5 `MobileZoneRelocatableHerbPlanterIntent` & `YearRoundCulinaryHerbGuildV50` (*The Homestead Lens* — Rolling the `Scenario Alpha` Wheeled Sub-Irrigated Herb Planter Across Permaculture Zones `Zone 2` $\leftrightarrow$ `Zone 1` $\leftrightarrow$ `Zone 0`)

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/agro#",
    "https://w3id.org/collective/v1/needs#"
  ],
  "@id": "urn:cid:bafkreigammamobilewheeledherbplanterzone0v50",
  "@type": [
    "agro:MobileZoneRelocatableHerbPlanterIntent",
    "agro:YearRoundCulinaryHerbGuildV50"
  ],
  "life:targetNodeDid": "did:peer:4z6MkGammaKeylineCultivationNode01",
  "agro:peeredHearthNodeDids": [ "did:peer:4z6MkGammaNeighborhoodHearth01" ],
  "agro:linkedAlphaPlanterBlueprintCid": "urn:cid:bafkreiwheeledyearroundherbplanterv50",
  "agro:permacultureZonePhilosophy": "ATTENTION_FREQUENCY_AND_METABOLIC_SYNERGY_RINGS_NOT_RIGID_GIS",
  "agro:originPermacultureZone": "ZONE_1_SUNNY_PORCH_STEP_OUT_PATH",
  "agro:targetPermacultureZone": "ZONE_0_HEARTH_PREP_TABLE_AND_FROST_REFUGE",
  "agro:subIrrigatedReservoirRemainingMl": 14500,
  "agro:yearRound365DayHarvestContinuity": true,
  "agro:postHarvestWiltDelayS": 0,
  "agro:syntheticPesticideAndHerbicideUg": 0,
  "agro:twoTierMoistureGradientHerbGuild": {
    "planterUnitId": "urn:hw:alpha:wheeled-sip-herb-planter-900x500x850-01",
    "relocationTrigger": "OVERNIGHT_FROST_WARNING_274150_MK_AND_MORNING_SOUP_BREAD_PREP",
    "upperMediterraneanDryCrownHerbs": [
      "Salvia rosmarinus (Rosemary — for Herbed French Baguettes & Roasted Potatoes)",
      "Thymus vulgaris (Thyme — for Pea & Potato Hearth Soup)",
      "Origanum vulgare (Oregano) & Salvia officinalis (Garden Sage)"
    ],
    "lowerCapillaryWickingMoistHerbs": [
      "Petroselinum crispum (Flat-Leaf Parsley — live garnish for Soup Tiffins)",
      "Allium schoenoprasum (Chives & Garlic Chives)",
      "Ocimum basilicum (Sweet Basil) & Coriandrum sativum (Cilantro)",
      "Mentha spicata (Spearmint — in root-partitioned corner pocket for herbal tea)"
    ]
  },
  "col:hlcTimestampMs": 1796225000000
}
```

#### Deterministic Read-Back Presented on *The Homestead Lens (`/l6/gamma/homestead`)*
> **DETERMINISTIC READ-BACK — `MobileZoneRelocatableHerbPlanterIntent` (`YearRoundCulinaryHerbGuildV50`)**
> * **Cross-Scenario Hardware Binding:** Mounted in `Scenario Alpha`'s **Mobile Wheeled Sub-Irrigated Year-Round Herb Planter** (`bafkreiwheeledyearroundherbplanterv50`, waist-high `900x500x850 mm` accessible box on 4 swivel casters with 2 foot-brakes, `14.50 L` / `18.00 L` remaining in the 14-day capillary wicking reservoir).
> * **Dynamic Permaculture Zone Shift (`ZONE_1_SUNNY_PORCH` $\to$ `ZONE_0_HEARTH_PREP_TABLE_AND_FROST_REFUGE`):** Triggered by overnight frost forecast (`1.0°C` / `274,150 mK`) and morning soup/bakery prep. Rolling the living 2-tier herb guild (`Rosemary, Thyme, Oregano, Sage` on the well-drained upper crown; `Flat-Leaf Parsley, Chives, Basil, Cilantro, Partitioned Mint` over the capillary wicking mat) directly beside the `Zone 0` Hearth prep table guarantees **365-day year-round harvest (`yearRound365DayHarvestContinuity: true`)** and **0-second live snipping (`postHarvestWiltDelayS: 0 s`)** straight into the **Pea & Roasted Potato Soup** and **Crispy-Crust Fluffy French Bread**.

### 2.6 Canonical JSON-LD Payload for `MobilePoultryTractorRotationIntent` & `ZeroGrainSilvopastureEggMobileV50` (Binding *The Homestead* to `Scenario Alpha`'s Scaled Mobile Chicken Tractor & Silvopasture Egg-Mobile)

This intent demonstrates how *The Homestead* orchestrates `Scenario Alpha` Blueprint 5 (`MobileChickenTractorAndEggMobileBlueprintV50`, `urn:cid:bafkreimobilechickentractorcoopv50`) across scales—serving initial single-household backyard constraints (`Stage 1`, 3–6 hens, daily `24 h` 1-person lever-wheel moves, zero concrete foundation, rooster-free $\le 520\,\mathrm{cB}$ / $52.0\,\mathrm{dBA}$) and coupling those exact same Kigumi roost modules into `Stage 2` unified corridor tractor-trains (`12–24` hens & ducks trailing `3` days behind `Zone 2` potato harvests) and `Stage 3` `Zone 3`/`Zone 4` silvopasture egg-mobiles (`30–60` birds on a $\ge 30$-day rest cycle):

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/agro#",
    "https://w3id.org/collective/v1/needs#"
  ],
  "@id": "urn:cid:bafkreigammamobilepoultrytractorrotationv50",
  "@type": [
    "agro:MobilePoultryTractorRotationIntent",
    "agro:ZeroGrainSilvopastureEggMobileV50"
  ],
  "life:targetNodeDid": "did:peer:4z6MkGammaKeylineCultivationNode01",
  "agro:peeredHearthNodeDids": [ "did:peer:4z6MkGammaNeighborhoodHearth01" ],
  "agro:linkedAlphaCoopBlueprintCid": "urn:cid:bafkreimobilechickentractorcoopv50",
  "agro:permacultureZonePhilosophy": "ATTENTION_FREQUENCY_AND_METABOLIC_SYNERGY_RINGS_NOT_RIGID_GIS",
  "agro:originPermacultureZone": "ZONE_2_POTATO_MULCH_BED_POST_HARVEST_SANITATION",
  "agro:targetPermacultureZone": "ZONE_4_ETA_FOOD_FOREST_ORCHARD_PADDOCK_05",
  "agro:poultryDeploymentScaleMode": "STAGE_2_UNIFIED_CORRIDOR_TRACTOR_TRAIN_12_TO_24_BIRDS",
  "agro:paddockRotationMoveIntervalHours": 72,
  "agro:roosterFreeResidentialAcousticComplianceVerified": true,
  "agro:solarNettedForageAreaMm2": 180000000,
  "agro:postHarvestSanitationFollowDelayDays": 3,
  "agro:silvopastureRestIntervalDays": 35,
  "agro:humanEdibleGrainFedMg": 0,
  "agro:syntheticPesticideAndHerbicideUg": 0,
  "agro:bsflBioconversionInputScrapsMg": 42000000,
  "agro:scaledCoopDeploymentProfile": {
    "coopHardwareModulesLinked": [
      "urn:artifact:finished-mobile-chicken-tractor-coop-2026-405",
      "urn:artifact:finished-mobile-chicken-tractor-coop-2026-406",
      "urn:artifact:finished-mobile-chicken-tractor-coop-2026-407"
    ],
    "stage1BackyardSingleHouseholdCompatible": true,
    "stage1DailyMoveIntervalHours": 24,
    "dawnAcousticTelemetryReadingCb": 490,
    "dawnAcousticCeilingCb": 520,
    "gravityRainwaterDrinkerPerModuleMl": 20000,
    "predatorProofMeshApertureUm": 12700,
    "solarPopDoorAntiPinchManualOverride": true,
    "towVehicleScenarioBetaLink": "urn:vehicle:beta:cargo-etrike-towbar-02"
  },
  "col:hlcTimestampMs": 1796231000000
}
```

#### Deterministic Read-Back Presented on *The Homestead Lens (`/l6/gamma/homestead`)*
> **DETERMINISTIC READ-BACK — `MobilePoultryTractorRotationIntent` (`ZeroGrainSilvopastureEggMobileV50`)**
> * **Cross-Scenario Hardware Binding:** 3 docked `Scenario Alpha` **`MobileChickenTractorAndEggMobileBlueprintV50`** modules (`bafkreimobilechickentractorcoopv50`, zero concrete foundation, `12.7 mm` hardware cloth + fold-down anti-dig apron, `20.0 L` rainwater nipple drinker & integrated `BSFL` self-harvest trough per module, anti-pinch solar RISC-V pop-door with manual gravity latch).
> * **Single-Household $\to$ Larger-Landscape Choreography:** Operates natively in **Stage 1** as a single-household 3–6 hen backyard tractor moved every **`24 h`** by one person via lever wheels (zero odor, zero turf burn, rooster-free dawn reading **`490 cB <= 520 cB`** / `49.0 <= 52.0 dBA`), and currently coupled in **Stage 2 (`12–24` hens & ducks)** onto a `Scenario Beta` e-trike tow-bar inside **`180 m^2` (`180,000,000 mm^2`)** of portable solar poultry netting—moving every **`72 h`** (`3 days` behind `Zone 2` potato harvests for zero-pesticide beetle/slug sanitation) toward `Zone 4` `Scenario Eta` orchard Paddock #5 on a verified **`35-day` ($\ge 30$-day)** parasite-break rest cycle with **`0 mg` human-edible grain**.

### 2.7 Canonical JSON-LD Payloads for `FreshArtisanPastaAndGnocchiRecipeV50` & `NeighborhoodHearthPizzaRecipeV50` (Dual-Loop Bakery & Pastificio Equipped by `Scenario Alpha` Blueprint 6)

These paired intents show how the Dual-Loop Bakery uses **`Scenario Alpha` Blueprint 6 (`ModularArtisanBakeryAndPastaToolsetBlueprintV50`)** alongside *The Homestead*'s eggs, potatoes, and wheeled herbs to add fresh/dried pasta, potato gnocchi, and blistered neighborhood hearth pizza to the daily/weekly rhythm (`domesticCareTokenMinting: 0`):

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/needs#",
    "https://w3id.org/collective/v1/agro#"
  ],
  "@id": "urn:cid:bafkreigammafreshpastagnocchiv50",
  "@type": [ "need:MealOffering", "need:FreshArtisanPastaAndGnocchiRecipeV50" ],
  "life:targetNodeDid": "did:peer:4z6MkGammaNeighborhoodHearth01",
  "need:linkedAlphaBakeryToolsetCid": "urn:cid:bafkreialphabakerypastatoolsetv50",
  "need:domesticCareTokenMinting": 0,
  "need:gastronormPanStandard": "GN_1_1_530X325MM",
  "need:eggToFlourRatioBp": 5500,
  "need:pastaSheetThicknessUm": 1100,
  "need:driedPastaMoistureCeilingBp": 1200,
  "need:waterActivityMaW": 580,
  "need:glutenFreeDedicatedGn11BatchVerified": true,
  "need:recipeBomAllergenBitmask64": 5,
  "need:batchCompositionSummary": {
    "freshTagliatelleBronzeDieRigatoniMg": 16000000,
    "homesteadPotatoGnocchiMg": 12000000,
    "celiacSafeEggFreeChickpeaRicePastaMg": 4000000,
    "eggSourceHomesteadUnitCid": "urn:cid:bafkreigammamobilepoultrytractorrotationv50",
    "freshBoilDurationMs": 180000,
    "driedPantryShelfLifeDays": 180
  },
  "col:hlcTimestampMs": 1796236000000
}
```

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/needs#",
    "https://w3id.org/collective/v1/agro#"
  ],
  "@id": "urn:cid:bafkreigammaneighborhoodpizzav50",
  "@type": [ "need:MealOffering", "need:NeighborhoodHearthPizzaRecipeV50" ],
  "life:targetNodeDid": "did:peer:4z6MkGammaNeighborhoodHearth01",
  "need:linkedAlphaBakeryToolsetCid": "urn:cid:bafkreialphabakerypastatoolsetv50",
  "need:domesticCareTokenMinting": 0,
  "need:gastronormPanStandard": "GN_1_1_530X325MM",
  "need:bakerHydrationRatioBp": 7000,
  "need:yeastInoculationRatioBp": 30,
  "need:seaSaltRatioBp": 250,
  "need:coldBulkFermentationTempMk": 277150,
  "need:coldFermentationDurationMs": 129600000,
  "need:doughSweetCrumbAcidityMph": 5350,
  "need:fluffyCrumbSpecificVolumeMm3PerG": 4700,
  "need:pizzaDeckBakeTempMk": 573150,
  "need:pizzaBakeDurationMs": 240000,
  "need:glutenFreeDedicatedGn11BatchVerified": true,
  "need:recipeBomAllergenBitmask64": 1,
  "need:toppingsAndThermalCascade": {
    "staple85ShareToppings": "Homestead Roasted Tomato-Basil + Live-Snipped Wheeled Herb Planter Oregano",
    "montage15ShareToppings": "Pizza Patate e Rosmarino (Zone 2 Sliced Potato, Caramelized Leek & Fresh Rosemary)",
    "celiacSafeGn11CrustMask": 0,
    "ovenFlueHeatRecoveryLinkCid": "urn:cid:bafkreiscaledhydronicheatcapturev50"
  },
  "col:hlcTimestampMs": 1796237500000
}
```

#### Deterministic Read-Back Presented on *The Bakery / Hearth Craft Lens (`/l6/gamma/hearth`)*
> **DETERMINISTIC READ-BACK — Dual-Loop Bakery & Pastificio (`FreshArtisanPastaAndGnocchiRecipeV50` + `NeighborhoodHearthPizzaRecipeV50`)**
> * **Hardware Binding:** Operating on `Scenario Alpha` Blueprint 6 **`ModularArtisanBakeryAndPastaToolsetBlueprintV50`** (`6.0 mm` `GN 1/1` Baking Steel + Kigumi peel + `304` stainless pasta sheeter & lead-free bronze dies + stackable `GN 1/1` drying racks + PID proofing cabinet).
> * **Pastificio Run (`0` tokens):** `16.0 kg` fresh egg tagliatelle & bronze-die rigatoni (`55.0%` egg-to-flour from *The Homestead* Egg-Mobile, `1.1 mm` sheet; air-dried surplus verified `<= 12.0%` moisture / `a_w 0.58` for `180-day` shelf life) + `12.0 kg` *Homestead* Zone 2 Potato Gnocchi + `4.0 kg` dedicated Celiac-Safe/Egg-Free chickpea-rice pasta (`GN 1/1`, `mask: 0`).
> * **Evening Hearth Pizza Bake (`0` tokens):** `70.0%` hydration dough cold-fermented `36 h` at `4.0 °C` (`pH 5.35`, `4.70 cm^3/g` airy blistered crust), baked `4 min` on the `300.0 °C` (`573,150 mK`) baking steel with *Homestead* tomato-basil, *Patate e Rosmarino*, live-snipped wheeled herbs, dedicated gluten-free `GN 1/1` crusts (`mask: 0`), and flue heat cascading into `Blueprint 4` hydronic storage.

### 2.8 Canonical JSON-LD Payload for `IngredientSourcingCascadeIntent` & `SovereignStapleSourcingLadderV50` (4-Ring Upstream Sourcing Plan for Soup, Bread, Pasta, Gnocchi & Pizza)

This intent binds the Dual-Loop Bakery's 90-day ingredient bill of materials to its exact upstream rings—eliminating single-use retail flour bags by storing whole unmilled berries (`wholeGrainBerryStorageRatioBp: 9000`, `<= 12.2%` moisture) milled fresh on `Scenario Alpha` Blueprint 6's cold stone mill while tracking the remaining transitional Layer 7 dependency (`legacyFoodImportShareBp: 900` / `9.0%`) toward `0`:

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/agro#",
    "https://w3id.org/collective/v1/needs#"
  ],
  "@id": "urn:cid:bafkreigammasovereignsourcingladder90dv50",
  "@type": [ "agro:IngredientSourcingCascadeIntent", "agro:SovereignStapleSourcingLadderV50" ],
  "life:targetNodeDid": "did:peer:4z6MkGammaKeylineCultivationNode01",
  "agro:peeredHearthNodeDids": [ "did:peer:4z6MkGammaNeighborhoodHearth01" ],
  "agro:sourcingRingTier": "RING_3_BIOREGIONAL_WATERSHED_TREATY_AND_ON_SITE_MILLING",
  "agro:wholeGrainBerryStorageRatioBp": 9000,
  "agro:grainStorageMoistureCeilingBp": 1220,
  "agro:passataPreservationAcidityMph": 4250,
  "agro:yeastPerpetualCultureActive": true,
  "agro:legacyFoodImportShareBp": 900,
  "agro:reusableBulkContainerReturnVerified": true,
  "agro:siftedBranZeroWasteRouted": true,
  "agro:fourRingStapleAllocation90DaysMg": {
    "ring1HomesteadZone0To2": {
      "potatoesAndTubersMg": 420000000,
      "freshEggMobileEggsMg": 65000000,
      "preservedTomatoPassataMg": 180000000,
      "wheeledPlanterLiveHerbsMg": 14000000,
      "perpetualSweetYeastCultureStatus": "CHILLED_277150_MK_72H_REFRESH"
    },
    "ring2NeighborhoodAndEtaZone3To4": {
      "rainfedPeasChickpeasBeansMg": 195000000,
      "cassavaAndChestnutGfFloursMg": 75000000,
      "pastureMozzarellaOrCulturedPlantCheeseMg": 58000000,
      "wheyDoughEnrichmentRecoveredMl": 110000
    },
    "ring3BioregionalWholeGrainAndOilTreaties": {
      "wholeBreadWheatBerriesMg": 620000000,
      "wholeDurumSemolinaBerriesMg": 210000000,
      "wholeBrownRiceBerriesGfMg": 90000000,
      "coldPressedOilReturnableDrumsMl": 48000,
      "onSiteAlphaStoneMillCid": "urn:cid:bafkreialphabakerypastatoolsetv50",
      "siftedBranRoutedToEtaMushroomLogsMg": 138000000
    },
    "ring4IrreducibleLayer7Gpo": {
      "unrefinedSeaSaltBulkSacksMg": 22000000,
      "transitionalDirectCoopFallbackGrainMg": 85000000
    }
  },
  "col:hlcTimestampMs": 1796240000000
}
```

#### Deterministic Read-Back Presented on *The Homestead & Bakery Lenses (`/l6/gamma/homestead`, `/l6/gamma/hearth`)*
> **DETERMINISTIC READ-BACK — `IngredientSourcingCascadeIntent` (`SovereignStapleSourcingLadderV50`)**
> * **90-Day Upstream Autonomy (`91.0%` Sovereign / `legacyFoodImportShareBp: 900 bp`):**
>   * **Ring 1 (*Homestead* `Zone 0–2`):** `420 kg` straw-mulch potatoes, `65 kg` zero-grain Egg-Mobile eggs, `180 kg` Bigelow-verified summer tomato passata (`pH 4.25 <= 4.40`), `14 kg` wheeled-planter live herbs, and perpetual chilled sweet yeast culture (`0` commercial yeast packets).
>   * **Ring 2 (Pod & `Scenario Eta` `Zone 3–4`):** `195 kg` rain-fed peas/chickpeas/beans, `75 kg` cassava & chestnut GF flours, `58 kg` pasture mozzarella / cultured plant cheese + `110 L` whey routed into bread/pizza dough.
>   * **Ring 3 (Bioregional Whole-Grain & Oil Treaties + `Scenario Alpha` Stone Mill):** `920 kg` whole unmilled wheat, durum & brown-rice berries (`90.0%` whole-berry ratio, `12.2% <= 13.0%` drum moisture = 3–5 yr shelf life) cold-milled on site (`<= 40.0 °C`), routing `138 kg` sifted bran zero-waste to `Scenario Eta` mushroom logs + `48 L` cold-pressed oil in returnable stainless drums.
>   * **Ring 4 (Irreducible Layer 7 `GPO`):** `22 kg` bulk sea salt + `85 kg` transitional organic grain fallback logged on $D_{\mathrm{food}}$ for next-season Ring 3 substitution.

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

---

## 5. Humane Nose-to-Tail (*Feijoada Completa* + Parallel Vegan *Feijoada*) & River/Maritime Biome Fish Harvest Intent (`HumaneNoseToTailAndBiomeFishHarvestIntent` / `HumaneSilvopastureNoseToTailAndEthicalLeatherMontageV50`)

```json
{
  "@context": {
    "@vocab": null,
    "agro": "https://w3id.org/collective/v1/agro#",
    "id": "@id",
    "type": "@type",
    "montageType": "agro:montageType",
    "biomeProteinArchetype": "agro:biomeProteinArchetype",
    "cafoFactoryConfinementBanned": "agro:cafoFactoryConfinementBanned",
    "humanEdibleGrainFedMg": "agro:humanEdibleGrainFedMg",
    "companionAnimalFoodOrHideUseBanned": "agro:companionAnimalFoodOrHideUseBanned",
    "zeroLiveHaulSlaughterhouseTransportVerified": "agro:zeroLiveHaulSlaughterhouseTransportVerified",
    "mobileOnPastureAbattoirUsed": "agro:mobileOnPastureAbattoirUsed",
    "antiTraumaSeasonalRotationVerified": "agro:antiTraumaSeasonalRotationVerified",
    "wholeAnimalNoseToTailUtilizationBp": "agro:wholeAnimalNoseToTailUtilizationBp",
    "dietaryPluralismSeparateTrackVerified": "agro:dietaryPluralismSeparateTrackVerified",
    "fifthQuarterZeroWasteRoutedVerified": "agro:fifthQuarterZeroWasteRoutedVerified",
    "domesticCareTokenMinting": "agro:domesticCareTokenMinting",
    "storageVolumeCm3": "agro:storageVolumeCm3",
    "transportMassMg": "agro:transportMassMg",
    "culinaryAndBiomeOutputs": "agro:culinaryAndBiomeOutputs",
    "biomeTag": "agro:biomeTag",
    "preparations": "agro:preparations",
    "byproductHandoffs": "agro:byproductHandoffs"
  },
  "id": "urn:uuid:c8a91032-d4e5-4567-ef78-768594031207",
  "type": "HumaneNoseToTailAndBiomeFishHarvestIntent",
  "montageType": "HumaneSilvopastureNoseToTailAndEthicalLeatherMontageV50",
  "biomeProteinArchetype": "NOSE_TO_TAIL_FEIJOADA_SILVOPASTURE",
  "cafoFactoryConfinementBanned": true,
  "humanEdibleGrainFedMg": 0,
  "companionAnimalFoodOrHideUseBanned": true,
  "zeroLiveHaulSlaughterhouseTransportVerified": true,
  "mobileOnPastureAbattoirUsed": true,
  "antiTraumaSeasonalRotationVerified": true,
  "wholeAnimalNoseToTailUtilizationBp": 9800,
  "dietaryPluralismSeparateTrackVerified": true,
  "fifthQuarterZeroWasteRoutedVerified": true,
  "domesticCareTokenMinting": 0,
  "storageVolumeCm3": 210000,
  "transportMassMg": 96000000,
  "culinaryAndBiomeOutputs": [
    {
      "biomeTag": "SILVOPASTURE_HEARTH_FEIJOADA_AND_FIFTH_QUARTER",
      "preparations": [
        "BRAZILIAN_NOSE_TO_TAIL_FEIJOADA_COMPLETA_WITH_COUVE_ORANGE_FAROFA",
        "PARALLEL_SEPARATE_GN11_VEGAN_MUSHROOM_AND_SMOKED_ROOT_FEIJOADA",
        "SLOW_HEARTH_RABADA_OSSOBUCO_MOCOTO_AND_ZERO_NITRITE_COPA"
      ],
      "byproductHandoffs": [
        "NU_VEGETABLE_BARK_TANNERY_HIDES",
        "LAMBDA_ALPHA_REVERSIBLE_HIDE_GLUE_AND_HORN_BONE_CRAFT",
        "MU_CHI_CALCINED_BONE_ASH_AND_TALLOW_SOAP_DUBBIN"
      ]
    },
    {
      "biomeTag": "OASIS_RIVER_AND_MARITIME_BIOMES",
      "preparations": [
        "RIVER_TAMBAQUI_NA_BRASA_PIRARUCU_DE_CASACA_AND_FISH_HEAD_PIRAO",
        "MARITIME_MOQUECA_BAIANA_CAPIXABA_BOBO_AND_CALDEIRADA",
        "RESTORATIVE_ZERO_FEED_OYSTERS_MUSSELS_SURURU_AND_INVASIVE_LIONFISH"
      ],
      "byproductHandoffs": [
        "NU_PIRARUCU_TAMBAQUI_TILAPIA_SALMON_FISH_LEATHER_SKINS",
        "GAMMA_MU_FISH_EMULSION_AND_SHELL_CALCIUM_SOIL_MINERALIZER"
      ]
    }
  ]
}
```
* **Stage 4 Deterministic Read-Back (EN):**
  > *"Executing `HumaneSilvopastureNoseToTailAndEthicalLeatherMontageV50` (`wholeAnimalNoseToTailUtilizationBp: 9,800 bp` / `98.0%`, `domesticCareTokenMinting: 0`, `storageVolumeCm3: 210,000 cm^3`, `transportMassMg: 96.00 kg`):*
  > *• **Humane & Anti-Trauma Gates:** Verified `cafoFactoryConfinementBanned: true`, `humanEdibleGrainFedMg: 0`, `companionAnimalFoodOrHideUseBanned: true`, on-pasture mobile abattoir (`zeroLiveHaulSlaughterhouseTransportVerified: true`), `Scenario Chi` veterinary hygiene sign-off, and voluntary seasonal `Scenario Sigma` anti-trauma rotation.*
  > *• **Nose-to-Tail & Oasis River/Maritime Biomes:** Staging Brazilian **Feijoada Completa** (ears, trotters, tail, cheek, tongue, shoulder + *couve*, orange, *farofa*) alongside a **separate `GN 1/1` Vegan Mushroom & Smoked-Root Feijoada** (`dietaryPluralismSeparateTrackVerified: true`), plus river/maritime biome dishes (*pirarucu de casaca*, *tambaqui na brasa*, *moqueca*, zero-waste *pirão*, restorative oysters/mussels/*sururu*, invasive *lionfish*).*
  > *• **Zero-Waste Fifth-Quarter Handoff:** Routing 100% of hides and fish skins to `Scenario Nu` (`0 mg Cr(VI)`/`PFAS`), hide glue/horn/bone to `Lambda`/`Alpha`, and bone-ash/tallow/shell calcium to `Gamma`/`Chi`/`Mu`."*


---

## 6. `v3.5` Closed-World Audit Intents (`@vocab: null`, Pure 64-Bit Integer SI)

The `v3.5` release introduces two deterministic edge audit intents verified locally on the kitchen pass console and Keyline field log to prove unconditional `0 BCC` meals, `90-day` hermetic larder reserves, thermal hygiene, `<= 1,200 bp` grain moisture, `>= 35 d` pasture rest, and living-soil sealing.

### 6.1 `CommunalHearthAndLarderAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "gamma": "https://w3id.org/collective/v1/gamma#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "gamma:intentId",
    "nodeId": "gamma:nodeId",
    "auditEpochS": { "@id": "gamma:auditEpochS", "@type": "xsd:integer" },
    "dinersServedDailyCount": { "@id": "gamma:dinersServedDailyCount", "@type": "xsd:integer" },
    "larderStoredKcal": { "@id": "gamma:larderStoredKcal", "@type": "xsd:integer" },
    "larderReserveMinDays": { "@id": "gamma:larderReserveMinDays", "@type": "xsd:integer" },
    "mealsTotalToday": { "@id": "gamma:mealsTotalToday", "@type": "xsd:integer" },
    "r0GuestMealsReservedToday": { "@id": "gamma:r0GuestMealsReservedToday", "@type": "xsd:integer" },
    "r0GuestMealReserveMinBp": { "@id": "gamma:r0GuestMealReserveMinBp", "@type": "xsd:integer" },
    "unconditionalMealFeeBcc": { "@id": "gamma:unconditionalMealFeeBcc", "@type": "xsd:integer" },
    "aflatoxinMoistureCeilingBp": { "@id": "gamma:aflatoxinMoistureCeilingBp", "@type": "xsd:integer" },
    "thermalPasteurizeCoreTempMk": { "@id": "gamma:thermalPasteurizeCoreTempMk", "@type": "xsd:integer" },
    "hotHoldMinTempMk": { "@id": "gamma:hotHoldMinTempMk", "@type": "xsd:integer" },
    "coldLarderMaxTempMk": { "@id": "gamma:coldLarderMaxTempMk", "@type": "xsd:integer" },
    "hearthMaxAcousticCb": { "@id": "gamma:hearthMaxAcousticCb", "@type": "xsd:integer" },
    "hearthPowerCeilingMw": { "@id": "gamma:hearthPowerCeilingMw", "@type": "xsd:integer" },
    "allergenBbs64MaskActive": { "@id": "gamma:allergenBbs64MaskActive", "@type": "xsd:boolean" },
    "parallelPlantBasedParityActive": { "@id": "gamma:parallelPlantBasedParityActive", "@type": "xsd:boolean" }
  },
  "@type": "gamma:CommunalHearthAndLarderAuditIntent",
  "intentId": "urn:collective:gamma:intent:hearth-larder-audit:20261211-01",
  "nodeId": "did:key:z6MkrGammaHearthCommons01",
  "auditEpochS": 1797055200,
  "dinersServedDailyCount": 120,
  "larderStoredKcal": 26400000,
  "larderReserveMinDays": 100,
  "mealsTotalToday": 150,
  "r0GuestMealsReservedToday": 18,
  "r0GuestMealReserveMinBp": 1200,
  "unconditionalMealFeeBcc": 0,
  "aflatoxinMoistureCeilingBp": 1080,
  "thermalPasteurizeCoreTempMk": 349150,
  "hotHoldMinTempMk": 337150,
  "coldLarderMaxTempMk": 276150,
  "hearthMaxAcousticCb": 640,
  "hearthPowerCeilingMw": 5400000,
  "allergenBbs64MaskActive": true,
  "parallelPlantBasedParityActive": true
}
```

### 6.2 `KeylinePastureBsflAndSoilAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "gamma": "https://w3id.org/collective/v1/gamma#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "gamma:intentId",
    "nodeId": "gamma:nodeId",
    "auditEpochS": { "@id": "gamma:auditEpochS", "@type": "xsd:integer" },
    "silvopastureMinRestDays": { "@id": "gamma:silvopastureMinRestDays", "@type": "xsd:integer" },
    "kitchenScrapsToBsflMg": { "@id": "gamma:kitchenScrapsToBsflMg", "@type": "xsd:integer" },
    "humanEdibleGrainFedMg": { "@id": "gamma:humanEdibleGrainFedMg", "@type": "xsd:integer" },
    "syntheticPesticideUg": { "@id": "gamma:syntheticPesticideUg", "@type": "xsd:integer" },
    "coverCropLivingSoilSealed": { "@id": "gamma:coverCropLivingSoilSealed", "@type": "xsd:boolean" },
    "humaneNoseToTailZeroWasteActive": { "@id": "gamma:humaneNoseToTailZeroWasteActive", "@type": "xsd:boolean" },
    "nodeFitnessMinBp": { "@id": "gamma:nodeFitnessMinBp", "@type": "xsd:integer" }
  },
  "@type": "gamma:KeylinePastureBsflAndSoilAuditIntent",
  "intentId": "urn:collective:gamma:intent:keyline-soil-audit:20261211-01",
  "nodeId": "did:key:z6MkrGammaHearthCommons01",
  "auditEpochS": 1797055200,
  "silvopastureMinRestDays": 42,
  "kitchenScrapsToBsflMg": 48000000,
  "humanEdibleGrainFedMg": 0,
  "syntheticPesticideUg": 0,
  "coverCropLivingSoilSealed": true,
  "humaneNoseToTailZeroWasteActive": true,
  "nodeFitnessMinBp": 8850
}
```
