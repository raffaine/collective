# 01 — Dual-Domain Identities (Cultivation Node + Hearth/Bakery Node), Anonymous Appetite Leases, ZK Allergen Proofs & The Bidirectional `agro:` $\leftrightarrow$ `need:` Ontological Lifecycle (`SCN-GAMMA-KITCHEN`)

* **Directory Index:** [README.md](./README.md) | **Conceptual Parent:** [../README.md](../README.md)
* **Edição Brasil & Lusofonia (PT-BR):** [../bra/detailed/01_identities_and_ontologies.md](../bra/detailed/01_identities_and_ontologies.md)

---

## 1. Dual-Domain Identity & Credential Architecture: Cultivation Nodes (`agro:`) + Dual-Loop Hearth Nodes (`need:`) (`CCI-2`, `D3`, `D4`)

Scenario Gamma spans **two distinct, stoichiometrically peered physical node classes**—**(B) The Cultivation, Keyline & Micro-Flock Node** and **(A) The Communal Hearth, Dual-Loop Bakery & Pantry Node**—while protecting community diners ($N_p$) and non-member Pathway 4 crisis guests with zero-knowledge privacy:

### 1.1 Identity & Credential Matrix Across Both Scenario Gamma Domains

| Identity / Token Class | Cryptographic & Hardware Mechanism | Governance Voice $V_i(t) = 1 + R_i(t)$ & Domain Scope | Privacy Scope & Auto-Expiry / Zeroization Rule |
| :--- | :--- | :--- | :--- |
| **1A. Hearth / Bakery Node Identity (`Domain A`)** | `did:peer:4z6MkGammaHearthNode...` anchored in local kitchen TPM 2.0 / ATECC608B (`col-kmsd`) | Holds the **Ground-Floor Hearth Envelope** lease (`6,800 cB`, `6,000,000 mW`, `+4,500 mK`) and signs `MealOffering` pasteurization attestations | Seeded from the local Wave A forge (or HTML5 Kitchen Beacon). Zeroized in $< 100\,\mathrm{ms}$ at Gate 6 of `GammaHearthNodeDecommissionIntent`. |
| **1B. Cultivation, Keyline & Micro-Flock Node Identity (`Domain B`)** | `did:peer:4z6MkGammaCultivationNode...` anchored in solar/LoRa garden shed gateway (`col-kmsd` + `col-telemetryd`) | Holds the **Cultivation Plot & Micro-Flock Envelope** lease (`mm` parcel polygons, `mL/s` rainwater/greywater draw, `0 ug` synthetic runoff, dawn flock `cB`) and signs `AgroPastoralBatchAttestation` harvest manifests | Peers directly with one or more `GammaHearthNode` DIDs over VLAN 30 / Reticulum LoRa to match plantings (`fabaceae_cultivars.jsonld`) to kitchen BOMs (`pea_to_soup_needs.jsonld`). Zeroized in $< 100\,\mathrm{ms}$ at Gate 6 of `GammaCultivationNodeDecommissionIntent`. |
| **2A. Loop 1A — Culinary Steward Identity ($N_{s,\mathrm{hearth}} = 1 \to 5\text{ to }25+$ Cooks/Bakers)** | Pairwise `did:peer:2.Ez6LS...` + Pillar II `collective:WorkCapabilityMatrix` food-safety & autoclave tier (`T1`–`T3`) | **Holds 100% of internal hearth process voice:** $V_{i,\mathrm{bp}}(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)$ over sourdough hydration, oven schedules, and menu craft | Prevents $N_p = 500$ diners from micromanaging starter hydration while guaranteeing anti-capture parity ($N_{s,\mathrm{hearth}} > R_i(t) + 2$) inside the kitchen crew. |
| **2B. Loop 1B — Agroecological Grower & Seed-Keeper Identity ($N_{s,\mathrm{cult}} = 1 \to 12\text{ to }40+$ Growers)** | Pairwise `did:peer:2.Ez6LS...` + Pillar II agroecology, seed-saving, and silvopasture tier (`T1`–`T3`) | **Holds 100% of internal Cultivation Node governance voice:** $V_{i,\mathrm{bp}}(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)$ over Keyline bed rotations, companion guilds, and seed selection | Earns Layer 3 Proof-of-Stewardship ($\Delta R_i$) for soil organic carbon gains, heritage seed replenishment, and Gastronorm `GN 1/1` harvest deliveries; never outvoted by non-grower consumers on soil science. |
| **3. Loop 2A — Anonymous Appetite & Weekend-Detour Pickup Lease ($N_p$ Diners)** | **`AnonymousAppetiteLeaseV50`** (`uint8_t anonymous_lease_cid[32]` minted via unlinkable **BBS+ Blind Signature** from household ***Pantry Lens***) | **`0 bp` of internal bakery or garden process vote:** Feeds aggregate cohort demand weather-maps in Layer 3 (`col-storaged`) | **Zero `claimant_did` (`CCI-2`)!** Carries a **`12-hour` (`43,200,000 ms`) auto-expiring TTL**: spontaneous weekend detours quietly expire un-renewed leases into the Ring $R_1$ shelf and throttle tomorrow's harvest/bake batch. |
| **4. Loop 2B — Zero-Knowledge `BBS+` Allergen & Ethical Exclusion Token** | Local `64-bit` bitmask (`allergenBitmask64`) sealed inside the diner's personal $R_0$ NFC card/fob | Evaluated locally in $O(1)$ at the **NFC Tiffin Locker** via `BBS+` set-disjointness against the batch's recursive `recipeBomBitmask64` | **Zero medical or religious roster in the kitchen or garden.** |
| **5. Non-Member Pathway 4 Sanctuary Tiffin & Fresh-Produce Fob (`R0_GUEST`)** | **Unnumbered Passive NFC Brass/Steel Fob** (`urn:collective:r0:guest:tiffin-fob`) dispensed at [Scenario Tau](../../tau_genesis/detailed/01_identities_and_ontologies.md) welcoming vestibule | Unconditional $10{,}000\,\mathrm{bp}$ access to hot daily baseline tiffins **and** the Cultivation Node's $\ge 1{,}000\,\mathrm{bp}$ fresh harvest sanctuary basket (`domesticCareTokenMinting: 0`) | Requires zero ID, zero smartphone, and zero tokens. |

---

## 2. The Bidirectional Stoichiometric Ontological Lifecycle (`agro:` $\longleftrightarrow$ `need:`)

Building on the mathematical invariants in the **Layer 6 Companion Volume** ([doc/book_layer6/chapters/02_uniform_semantic_foundation.tex](../../../../doc/book_layer6/chapters/02_uniform_semantic_foundation.tex)) and Scenario Zero's 6-stage engine, Scenario Gamma couples the **Cultivation Ontology (`https://w3id.org/collective/v1/agro#`)** and the **Hearth/Pantry Ontology (`https://w3id.org/collective/v1/needs#`)**:

```mermaid
stateDiagram-v2
    [*] --> Stage1_DualDialect: Grower records creole seed/Keyline guild OR Baker records traditional recipe
    Stage1_DualDialect: 1. Vernacular Agro-Culinary Heritage (G_dialect: 'Milpa/Guandu', '% hydration', 'cups', 'sementes crioulas')
    Stage2_StoichBinding: 2. Edge SI Functor & Bidirectional Stoichiometric Binding (agro:fabaceae_cultivars <-> need:pea_to_soup_needs)
    Stage3_OasisCanary: 3. RDFC-1.0 Isomorphism, Bigelow F_0 / 0-Grain Gate & 10,000-Tick Oasis Drought/Winter Canary (0x01)
    Stage4_RatificationPin: 4. Grower & Culinary Guild Ratification (V_i = 1 + R_i) & Offline Context_CID Pinning
    Stage5_BedToPotRuntime: 5. Runtime Bed-to-Pot Stoichiometric Loop, 3-Tier Oven Cascade & GN 1/1 Crate Convergence
    Stage5B_SubstrateWakeup: 5B. Upward L2/L4->L6 Semantic Diff Wake-Up (Early Frost, Stage II LoRa Soil Probe, or Stage II PID Oven)
    Stage6_HistoricalAlias: 6. Non-Breaking @context Aliasing & Alexandria Seed/Culinary Archive

    Stage1_DualDialect --> Stage2_StoichBinding: GammaOntologyLifecycleIntent
    Stage2_StoichBinding --> Stage3_OasisCanary: Strict @vocab:null + Zero-Float Gate
    Stage3_OasisCanary --> Stage4_RatificationPin: Passes Bigelow F_0 & humanEdibleGrainFedMg == 0 & syntheticPesticideUg == 0
    Stage4_RatificationPin --> Stage5_BedToPotRuntime: Pinned in /var/lib/collective/ontologies/
    Stage5_BedToPotRuntime --> Stage5B_SubstrateWakeup: Frost Drift or New Stage II LoRa/PID Sensor Register
    Stage5B_SubstrateWakeup --> Stage2_StoichBinding: Stewards ratify Cultivar/Recipe Adapter Diff
    Stage5_BedToPotRuntime --> Stage6_HistoricalAlias: Superseded by new Context_CID
```

### How Stoichiometric Compilation Links Soil N-P-K to the Soup Kettle
In legacy food chains, farmers plant blind commodity monocultures while restaurants order from distant wholesalers. In Scenario Gamma, `col-commonsd` compiles the **Hearth Node's** trailing 90-day `AnonymousAppetiteLeaseV50` nutritional demand vector (`need:pea_to_soup_needs.jsonld` — exact `mg` of protein, starch, minerals, and culinary herbs) directly against the peered **Cultivation Node's** `agro:fabaceae_cultivars.jsonld` graph—computing the exact square millimeters (`mm²`) of Keyline beds, nitrogen fixation (`mg` $\mathrm{N}_2$ fixed per square meter of *Fabaceae* root nodules), `Scenario Mu` compost return (`mg`), and `BSFL` larval bioconversion required to close the metabolic loop!

---

## 3. Governed Offline `@context` & Declarative W3C `SHACL` Shapes (`gamma_dual_domain_v32.jsonld`)

### 3.1 Offline `@context` Bundle (`context_gamma_agro_hearth_v32.jsonld`)

```json
{
  "@context": {
    "@version": 1.1,
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/core#",
    "life": "https://w3id.org/collective/v1/lifecycle#",
    "need": "https://w3id.org/collective/v1/needs#",
    "agro": "https://w3id.org/collective/v1/agro#",
    "env": "https://w3id.org/collective/v1/envelope#",
    "qudt": "http://qudt.org/schema/qudt/",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "sh": "http://www.w3.org/ns/shacl#",

    "GammaHearthNodeGenesisIntent": "need:GammaHearthNodeGenesisIntent",
    "GammaCultivationNodeGenesisIntent": "agro:GammaCultivationNodeGenesisIntent",
    "AgroPastoralBatchAttestation": "agro:AgroPastoralBatchAttestation",
    "HomesteadPermacultureGuildAndZoneIntent": "agro:HomesteadPermacultureGuildAndZoneIntent",
    "VegetativePotatoAndTuberGuildIntent": "agro:VegetativePotatoAndTuberGuildIntent",
    "PotatoSeedTuberSelfPropagationLotV50": "agro:PotatoSeedTuberSelfPropagationLotV50",
    "MobileZoneRelocatableHerbPlanterIntent": "agro:MobileZoneRelocatableHerbPlanterIntent",
    "YearRoundCulinaryHerbGuildV50": "agro:YearRoundCulinaryHerbGuildV50",
    "MobilePoultryTractorRotationIntent": "agro:MobilePoultryTractorRotationIntent",
    "ZeroGrainSilvopastureEggMobileV50": "agro:ZeroGrainSilvopastureEggMobileV50",
    "IngredientSourcingCascadeIntent": "agro:IngredientSourcingCascadeIntent",
    "SovereignStapleSourcingLadderV50": "agro:SovereignStapleSourcingLadderV50",
    "AnonymousAppetiteLeaseV50": "need:AnonymousAppetiteLeaseV50",
    "permacultureZonePhilosophy": { "@id": "agro:permacultureZonePhilosophy", "@type": "xsd:string" },
    "permacultureAttentionZoneRing": { "@id": "agro:permacultureAttentionZoneRing", "@type": "xsd:string" },
    "minFunctionsPerGuildElementCount": { "@id": "agro:minFunctionsPerGuildElementCount", "@type": "xsd:long" },
    "zone5WildSanctuaryUntouched": { "@id": "agro:zone5WildSanctuaryUntouched", "@type": "xsd:boolean" },
    "bootstrapSeedSourceClass": { "@id": "agro:bootstrapSeedSourceClass", "@type": "xsd:string" },
    "suberizationCallusCureDurationMs": { "@id": "agro:suberizationCallusCureDurationMs", "@type": "xsd:long" },
    "solanineGreeningExposureLux": { "@id": "agro:solanineGreeningExposureLux", "@type": "xsd:long" },
    "tuberMultiplicationYieldRatioBp": { "@id": "agro:tuberMultiplicationYieldRatioBp", "@type": "xsd:long" },
    "nextSeasonSeedTuberCellarReserveBp": { "@id": "agro:nextSeasonSeedTuberCellarReserveBp", "@type": "xsd:long" },
    "potatoFluffEnhancerRatioBp": { "@id": "need:potatoFluffEnhancerRatioBp", "@type": "xsd:long" },
    "linkedAlphaPlanterBlueprintCid": { "@id": "agro:linkedAlphaPlanterBlueprintCid", "@type": "xsd:string" },
    "originPermacultureZone": { "@id": "agro:originPermacultureZone", "@type": "xsd:string" },
    "targetPermacultureZone": { "@id": "agro:targetPermacultureZone", "@type": "xsd:string" },
    "subIrrigatedReservoirRemainingMl": { "@id": "agro:subIrrigatedReservoirRemainingMl", "@type": "xsd:long" },
    "yearRound365DayHarvestContinuity": { "@id": "agro:yearRound365DayHarvestContinuity", "@type": "xsd:boolean" },
    "postHarvestWiltDelayS": { "@id": "agro:postHarvestWiltDelayS", "@type": "xsd:long" },
    "linkedAlphaCoopBlueprintCid": { "@id": "agro:linkedAlphaCoopBlueprintCid", "@type": "xsd:string" },
    "poultryDeploymentScaleMode": { "@id": "agro:poultryDeploymentScaleMode", "@type": "xsd:string" },
    "paddockRotationMoveIntervalHours": { "@id": "agro:paddockRotationMoveIntervalHours", "@type": "xsd:long" },
    "roosterFreeResidentialAcousticComplianceVerified": { "@id": "agro:roosterFreeResidentialAcousticComplianceVerified", "@type": "xsd:boolean" },
    "solarNettedForageAreaMm2": { "@id": "agro:solarNettedForageAreaMm2", "@type": "xsd:long" },
    "postHarvestSanitationFollowDelayDays": { "@id": "agro:postHarvestSanitationFollowDelayDays", "@type": "xsd:long" },
    "sourcingRingTier": { "@id": "agro:sourcingRingTier", "@type": "xsd:string" },
    "wholeGrainBerryStorageRatioBp": { "@id": "agro:wholeGrainBerryStorageRatioBp", "@type": "xsd:long" },
    "grainStorageMoistureCeilingBp": { "@id": "agro:grainStorageMoistureCeilingBp", "@type": "xsd:long" },
    "passataPreservationAcidityMph": { "@id": "agro:passataPreservationAcidityMph", "@type": "xsd:long" },
    "yeastPerpetualCultureActive": { "@id": "agro:yeastPerpetualCultureActive", "@type": "xsd:boolean" },
    "legacyFoodImportShareBp": { "@id": "agro:legacyFoodImportShareBp", "@type": "xsd:long" },
    "reusableBulkContainerReturnVerified": { "@id": "agro:reusableBulkContainerReturnVerified", "@type": "xsd:boolean" },
    "siftedBranZeroWasteRouted": { "@id": "agro:siftedBranZeroWasteRouted", "@type": "xsd:boolean" },
    "MealOffering": "need:MealOffering",
    "CrispyFluffyFrenchBreadRecipeV50": "need:CrispyFluffyFrenchBreadRecipeV50",
    "PeaSoupAndFrenchBreadPairingOfferingV50": "need:PeaSoupAndFrenchBreadPairingOfferingV50",
    "FreshArtisanPastaAndGnocchiRecipeV50": "need:FreshArtisanPastaAndGnocchiRecipeV50",
    "NeighborhoodHearthPizzaRecipeV50": "need:NeighborhoodHearthPizzaRecipeV50",
    "GammaHearthNodeEvolutionIntent": "need:GammaHearthNodeEvolutionIntent",
    "bakerHydrationRatioBp": { "@id": "need:bakerHydrationRatioBp", "@type": "xsd:long" },
    "yeastInoculationRatioBp": { "@id": "need:yeastInoculationRatioBp", "@type": "xsd:long" },
    "seaSaltRatioBp": { "@id": "need:seaSaltRatioBp", "@type": "xsd:long" },
    "poolishFermentationDurationMs": { "@id": "need:poolishFermentationDurationMs", "@type": "xsd:long" },
    "doughSweetCrumbAcidityMph": { "@id": "need:doughSweetCrumbAcidityMph", "@type": "xsd:long" },
    "steamInjectionBurstDurationMs": { "@id": "need:steamInjectionBurstDurationMs", "@type": "xsd:long" },
    "fluffyCrumbSpecificVolumeMm3PerG": { "@id": "need:fluffyCrumbSpecificVolumeMm3PerG", "@type": "xsd:long" },
    "crustThicknessUm": { "@id": "need:crustThicknessUm", "@type": "xsd:long" },
    "deckOvenBakeTempMk": { "@id": "need:deckOvenBakeTempMk", "@type": "xsd:long" },
    "crumbCorePasteurizationTempMk": { "@id": "need:crumbCorePasteurizationTempMk", "@type": "xsd:long" },
    "completeLegumeGrainAminoAcidProfileVerified": { "@id": "need:completeLegumeGrainAminoAcidProfileVerified", "@type": "xsd:boolean" },
    "linkedAlphaBakeryToolsetCid": { "@id": "need:linkedAlphaBakeryToolsetCid", "@type": "xsd:string" },
    "eggToFlourRatioBp": { "@id": "need:eggToFlourRatioBp", "@type": "xsd:long" },
    "pastaSheetThicknessUm": { "@id": "need:pastaSheetThicknessUm", "@type": "xsd:long" },
    "driedPastaMoistureCeilingBp": { "@id": "need:driedPastaMoistureCeilingBp", "@type": "xsd:long" },
    "waterActivityMaW": { "@id": "need:waterActivityMaW", "@type": "xsd:long" },
    "coldBulkFermentationTempMk": { "@id": "need:coldBulkFermentationTempMk", "@type": "xsd:long" },
    "coldFermentationDurationMs": { "@id": "need:coldFermentationDurationMs", "@type": "xsd:long" },
    "pizzaDeckBakeTempMk": { "@id": "need:pizzaDeckBakeTempMk", "@type": "xsd:long" },
    "pizzaBakeDurationMs": { "@id": "need:pizzaBakeDurationMs", "@type": "xsd:long" },
    "glutenFreeDedicatedGn11BatchVerified": { "@id": "need:glutenFreeDedicatedGn11BatchVerified", "@type": "xsd:boolean" },
    "GammaCultivationNodeEvolutionIntent": "agro:GammaCultivationNodeEvolutionIntent",
    "GammaHearthNodeDecommissionIntent": "need:GammaHearthNodeDecommissionIntent",
    "GammaCultivationNodeDecommissionIntent": "agro:GammaCultivationNodeDecommissionIntent",

    "peeredHearthNodeDids": { "@id": "agro:peeredHearthNodeDids", "@container": "@set" },
    "peeredCultivationNodeDids": { "@id": "need:peeredCultivationNodeDids", "@container": "@set" },
    "keylineBedAreaMm2": { "@id": "agro:keylineBedAreaMm2", "@type": "xsd:long" },
    "soilOrganicCarbonBp": { "@id": "agro:soilOrganicCarbonBp", "@type": "xsd:long" },
    "soilVolumetricWaterContentBp": { "@id": "agro:soilVolumetricWaterContentBp", "@type": "xsd:long" },
    "rootZoneTempMk": { "@id": "agro:rootZoneTempMk", "@type": "xsd:long" },
    "nitrogenFixedPerCycleMg": { "@id": "agro:nitrogenFixedPerCycleMg", "@type": "xsd:long" },
    "rainAndGreywaterIrrigationShareBp": { "@id": "agro:rainAndGreywaterIrrigationShareBp", "@type": "xsd:long" },
    "creoleOpenPollinatedSeedShareBp": { "@id": "agro:creoleOpenPollinatedSeedShareBp", "@type": "xsd:long" },
    "syntheticPesticideAndHerbicideUg": { "@id": "agro:syntheticPesticideAndHerbicideUg", "@type": "xsd:long" },
    "humanEdibleGrainFedMg": { "@id": "agro:humanEdibleGrainFedMg", "@type": "xsd:long" },
    "bsflBioconversionInputScrapsMg": { "@id": "agro:bsflBioconversionInputScrapsMg", "@type": "xsd:long" },
    "silvopastureRestIntervalDays": { "@id": "agro:silvopastureRestIntervalDays", "@type": "xsd:long" },
    "pathway4FreshHarvestReserveBp": { "@id": "agro:pathway4FreshHarvestReserveBp", "@type": "xsd:long" },
    "projectedCultivationFitnessBp": { "@id": "agro:projectedCultivationFitnessBp", "@type": "xsd:long" },
    "standingCropsHarvestedAndRouted": { "@id": "agro:standingCropsHarvestedAndRouted", "@type": "xsd:boolean" },
    "creoleSeedsAndMyceliumReplicatedR3": { "@id": "agro:creoleSeedsAndMyceliumReplicatedR3", "@type": "xsd:boolean" },
    "microFlockHumanelyReHomed": { "@id": "agro:microFlockHumanelyReHomed", "@type": "xsd:boolean" },
    "coverCropLivingSoilSealed": { "@id": "agro:coverCropLivingSoilSealed", "@type": "xsd:boolean" },

    "anonymousLeaseCid": { "@id": "need:anonymousLeaseCid", "@type": "xsd:string" },
    "leaseTtlMs": { "@id": "need:leaseTtlMs", "@type": "xsd:long" },
    "weekendDetourAutoThrottleEnabled": { "@id": "need:weekendDetourAutoThrottleEnabled", "@type": "xsd:boolean" },
    "arrheniusRemainingTtlMs": { "@id": "need:arrheniusRemainingTtlMs", "@type": "xsd:long" },
    "stapleAllocationShareBp": { "@id": "need:stapleAllocationShareBp", "@type": "xsd:long" },
    "montageExperimentShareBp": { "@id": "need:montageExperimentShareBp", "@type": "xsd:long" },
    "gastronormPanStandard": { "@id": "need:gastronormPanStandard", "@type": "xsd:string" },
    "panDimensionsMm": { "@id": "need:panDimensionsMm", "@container": "@list" },
    "bigelowCoreTempMk": { "@id": "need:bigelowCoreTempMk", "@type": "xsd:long" },
    "bigelowHoldDurationMs": { "@id": "need:bigelowHoldDurationMs", "@type": "xsd:long" },
    "fermentAcidityMph": { "@id": "need:fermentAcidityMph", "@type": "xsd:long" },
    "coldChainStorageTempMk": { "@id": "need:coldChainStorageTempMk", "@type": "xsd:long" },
    "recipeBomAllergenBitmask64": { "@id": "need:recipeBomAllergenBitmask64", "@type": "xsd:long" },
    "domesticCareTokenMinting": { "@id": "need:domesticCareTokenMinting", "@type": "xsd:long" },
    "localLarderCaloricBufferDays": { "@id": "need:localLarderCaloricBufferDays", "@type": "xsd:long" },
    "projectedCulinaryFitnessBp": { "@id": "need:projectedCulinaryFitnessBp", "@type": "xsd:long" },
    "allDinersAndPathway4GuestsHandedOver": { "@id": "need:allDinersAndPathway4GuestsHandedOver", "@type": "xsd:boolean" },
    "perishableLarderAndSeedsTransferredZeroWaste": { "@id": "need:perishableLarderAndSeedsTransferredZeroWaste", "@type": "xsd:boolean" },
    "zeroOutboundDietaryProfileVerified": { "@id": "need:zeroOutboundDietaryProfileVerified", "@type": "xsd:boolean" }
  }
}
```

### 3.2 Declarative W3C `SHACL` Shapes for Both Cultivation & Hearth Domains (`shacl_gamma_dual_domain_v32.jsonld`)

```json
{
  "@context": "https://w3id.org/collective/v1/agro#",
  "@graph": [
    {
      "@id": "agro:AgroPastoralBatchAttestationShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "agro:AgroPastoralBatchAttestation",
      "sh:property": [
        {
          "sh:path": "agro:humanEdibleGrainFedMg",
          "sh:hasValue": 0,
          "sh:minCount": 1,
          "sh:message": "Constitutional Trophic Non-Competition Invariant: micro-flocks must consume 0 mg of human-edible grain."
        },
        {
          "sh:path": "agro:syntheticPesticideAndHerbicideUg",
          "sh:hasValue": 0,
          "sh:minCount": 1,
          "sh:message": "Agroecological Purity Invariant: 0 ug of synthetic pesticides, herbicides, or soluble synthetic N fertilizers permitted."
        },
        {
          "sh:path": "agro:silvopastureRestIntervalDays",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 30,
          "sh:message": "Rotational silvopasture paddocks require >= 30 days of botanical and parasite-break rest between grazing cycles."
        }
      ]
    },
    {
      "@id": "agro:GammaCultivationNodeEvolutionIntentShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "agro:GammaCultivationNodeEvolutionIntent",
      "sh:property": [
        {
          "sh:path": "agro:pathway4FreshHarvestReserveBp",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 1000,
          "sh:message": "At least 1,000 bp (10%) of fresh harvest capacity must remain reserved for non-member Pathway 4 sanctuary intake and crisis pantries."
        },
        {
          "sh:path": "agro:projectedCultivationFitnessBp",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 8000,
          "sh:maxInclusive": 10000,
          "sh:message": "Cultivation Node Fitness F_cultivation must remain >= 8,000 bp across 10,000 Oasis drought/frost canary ticks."
        }
      ]
    },
    {
      "@id": "agro:GammaCultivationNodeDecommissionIntentShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "agro:GammaCultivationNodeDecommissionIntent",
      "sh:property": [
        {
          "sh:path": "agro:standingCropsHarvestedAndRouted",
          "sh:hasValue": true
        },
        {
          "sh:path": "agro:creoleSeedsAndMyceliumReplicatedR3",
          "sh:hasValue": true,
          "sh:message": "Gate 2 Invariant: all heritage creole seed accessions and mushroom cultures must be replicated to r >= 3 Alexandria vaults."
        },
        {
          "sh:path": "agro:microFlockHumanelyReHomed",
          "sh:hasValue": true,
          "sh:message": "Gate 3 Invariant: micro-flocks must be humanely re-homed to sister silvopasture guilds with zero distress slaughter."
        },
        {
          "sh:path": "agro:coverCropLivingSoilSealed",
          "sh:hasValue": true,
          "sh:message": "Gate 4 Living-Soil Invariant: a Cultivation Node may never be decommissioned leaving bare eroding dirt; a nitrogen-fixing cover crop must be seeded first."
        }
      ]
    },
    {
      "@id": "need:MealOfferingShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "need:MealOffering",
      "sh:property": [
        {
          "sh:path": "need:domesticCareTokenMinting",
          "sh:hasValue": 0
        },
        {
          "sh:path": "need:bigelowCoreTempMk",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 347150
        },
        {
          "sh:path": "need:bigelowHoldDurationMs",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 120000
        }
      ]
    },
    {
      "@id": "need:CrispyFluffyFrenchBreadRecipeShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "need:CrispyFluffyFrenchBreadRecipeV50",
      "sh:property": [
        {
          "sh:path": "need:domesticCareTokenMinting",
          "sh:hasValue": 0,
          "sh:message": "Constitutional Pillar I Invariant: daily French bread and soup pairings are shared at exact zero internal price (0 tokens)."
        },
        {
          "sh:path": "need:bakerHydrationRatioBp",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 6000,
          "sh:maxInclusive": 7500,
          "sh:message": "Edge-localized French bread hydration must be expressed in integer basis points (e.g., 6700 bp = 67.00% water-to-flour mass ratio)."
        },
        {
          "sh:path": "need:doughSweetCrumbAcidityMph",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 5200,
          "sh:maxInclusive": 6000,
          "sh:message": "Sweet poolish French bread fermentation must stay in the non-sour pH window (5,200 to 6,000 mpH / pH 5.20-6.00) to guarantee a sweet, pillowy-fluffy crumb."
        },
        {
          "sh:path": "need:fluffyCrumbSpecificVolumeMm3PerG",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 4500,
          "sh:message": "Baked French bread must achieve specific crumb volume >= 4,500 mm^3/g (4.5 cm^3/g) for an airy, cottony interior fluff."
        },
        {
          "sh:path": "need:crumbCorePasteurizationTempMk",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 367150,
          "sh:message": "Baked loaf internal crumb core temperature must reach >= 367,150 mK (94.0 C) for complete starch gelatinization and thermal safety."
        }
      ]
    },
    {
      "@id": "agro:HomesteadPermacultureAndPotatoGuildShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "agro:VegetativePotatoAndTuberGuildIntent",
      "sh:property": [
        {
          "sh:path": "agro:permacultureZonePhilosophy",
          "sh:hasValue": "ATTENTION_FREQUENCY_AND_METABOLIC_SYNERGY_RINGS_NOT_RIGID_GIS",
          "sh:message": "The Homestead Lens organizes permaculture zones by human visit/attention frequency and metabolic synergy rather than mandatory rigid GIS surveying."
        },
        {
          "sh:path": "agro:minFunctionsPerGuildElementCount",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 3,
          "sh:message": "Permaculture Guild Invariant: every element in a Homestead synergistic guild must perform >= 3 ecological or nutritional functions."
        },
        {
          "sh:path": "agro:zone5WildSanctuaryUntouched",
          "sh:hasValue": true,
          "sh:message": "Permaculture Zone 5 Invariant: the wild sanctuary zone must remain untouched by extraction as an ecological baseline and teacher."
        },
        {
          "sh:path": "agro:solanineGreeningExposureLux",
          "sh:hasValue": 0,
          "sh:datatype": "xsd:long",
          "sh:message": "No-dig straw and comfrey hilling must keep developing potato tubers at 0 Lux light exposure to prevent toxic solanine greening."
        },
        {
          "sh:path": "agro:tuberMultiplicationYieldRatioBp",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 80000,
          "sh:message": "Vegetative potato guild propagation targets >= 80,000 bp (8.0x harvest-to-seed-tuber mass multiplication)."
        }
      ]
    },
    {
      "@id": "agro:MobileZoneRelocatableHerbPlanterShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "agro:MobileZoneRelocatableHerbPlanterIntent",
      "sh:property": [
        {
          "sh:path": "agro:linkedAlphaPlanterBlueprintCid",
          "sh:hasValue": "urn:cid:bafkreiwheeledyearroundherbplanterv50",
          "sh:message": "Mobile Homestead herb planters bind directly to Scenario Alpha's WheeledYearRoundHerbPlanterBlueprintV50."
        },
        {
          "sh:path": "agro:yearRound365DayHarvestContinuity",
          "sh:hasValue": true,
          "sh:message": "Wheeled zone relocation (Zone 2 <-> Zone 1 <-> Zone 0 frost refuge / hearth dock) must guarantee 365-day year-round fresh herb availability."
        },
        {
          "sh:path": "agro:postHarvestWiltDelayS",
          "sh:hasValue": 0,
          "sh:datatype": "xsd:long",
          "sh:message": "Rolling the living herb planter directly to the Zone 0 Hearth prep table enables 0-second live snipping into soup and French bread."
        }
      ]
    },
    {
      "@id": "agro:MobilePoultryTractorRotationShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "agro:MobilePoultryTractorRotationIntent",
      "sh:property": [
        {
          "sh:path": "agro:linkedAlphaCoopBlueprintCid",
          "sh:hasValue": "urn:cid:bafkreimobilechickentractorcoopv50",
          "sh:message": "Homestead mobile poultry housing binds directly to Scenario Alpha's MobileChickenTractorAndEggMobileBlueprintV50."
        },
        {
          "sh:path": "agro:poultryDeploymentScaleMode",
          "sh:in": [
            "STAGE_1_SINGLE_HOUSEHOLD_BACKYARD_TRACTOR_3_TO_6_HENS",
            "STAGE_2_UNIFIED_CORRIDOR_TRACTOR_TRAIN_12_TO_24_BIRDS",
            "STAGE_3_SILVOPASTURE_EGG_MOBILE_30_TO_60_BIRDS"
          ],
          "sh:minCount": 1,
          "sh:maxCount": 1,
          "sh:message": "Poultry deployment scale mode must declare Stage 1 backyard tractor, Stage 2 unified corridor tractor-train, or Stage 3 silvopasture egg-mobile."
        },
        {
          "sh:path": "agro:paddockRotationMoveIntervalHours",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 12,
          "sh:maxInclusive": 144,
          "sh:message": "Mobile coops must relocate every 24 hours in Stage 1 residential backyards (max 144 h / 6 days in Stage 2/3 solar-netted paddocks) to prevent odor, mud, and turf burn."
        },
        {
          "sh:path": "agro:roosterFreeResidentialAcousticComplianceVerified",
          "sh:hasValue": true,
          "sh:message": "Single-household and suburban corridor poultry units must verify rooster-free dawn acoustic compliance (<= 520 cB / 52.0 dBA)."
        },
        {
          "sh:path": "agro:humanEdibleGrainFedMg",
          "sh:hasValue": 0,
          "sh:datatype": "xsd:long",
          "sh:message": "Constitutional Trophic Non-Competition Invariant: mobile poultry flocks rely on forage and integrated BSFL self-harvest troughs with 0 mg human-edible grain."
        },
        {
          "sh:path": "agro:silvopastureRestIntervalDays",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 30,
          "sh:message": "Paddock/lawn rest interval before returning to the same ground must remain >= 30 days to break avian parasite cycles."
        }
      ]
    },
    {
      "@id": "need:FreshArtisanPastaAndGnocchiShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "need:FreshArtisanPastaAndGnocchiRecipeV50",
      "sh:property": [
        {
          "sh:path": "need:domesticCareTokenMinting",
          "sh:hasValue": 0,
          "sh:message": "Constitutional Pillar I Invariant: neighborhood pasta and gnocchi batches are shared at exact zero internal price (0 tokens)."
        },
        {
          "sh:path": "need:linkedAlphaBakeryToolsetCid",
          "sh:hasValue": "urn:cid:bafkreialphabakerypastatoolsetv50",
          "sh:message": "Pasta and gnocchi batches bind to Scenario Alpha's ModularArtisanBakeryAndPastaToolsetBlueprintV50."
        },
        {
          "sh:path": "need:pastaSheetThicknessUm",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 600,
          "sh:maxInclusive": 2500
        },
        {
          "sh:path": "need:driedPastaMoistureCeilingBp",
          "sh:datatype": "xsd:long",
          "sh:maxInclusive": 1250,
          "sh:message": "Air-dried pantry pasta must reach <= 1,250 bp (12.5% moisture) on stackable GN 1/1 drying racks for safe 180-day ambient storage."
        },
        {
          "sh:path": "need:waterActivityMaW",
          "sh:datatype": "xsd:long",
          "sh:maxInclusive": 600,
          "sh:message": "Dried pasta water activity must remain <= 600 maW (a_w <= 0.60) to prevent mold growth."
        },
        {
          "sh:path": "need:glutenFreeDedicatedGn11BatchVerified",
          "sh:hasValue": true
        }
      ]
    },
    {
      "@id": "need:NeighborhoodHearthPizzaShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "need:NeighborhoodHearthPizzaRecipeV50",
      "sh:property": [
        {
          "sh:path": "need:domesticCareTokenMinting",
          "sh:hasValue": 0
        },
        {
          "sh:path": "need:linkedAlphaBakeryToolsetCid",
          "sh:hasValue": "urn:cid:bafkreialphabakerypastatoolsetv50"
        },
        {
          "sh:path": "need:bakerHydrationRatioBp",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 6200,
          "sh:maxInclusive": 7800
        },
        {
          "sh:path": "need:coldBulkFermentationTempMk",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 275150,
          "sh:maxInclusive": 279150,
          "sh:message": "Cold bulk fermentation must stay between 275,150..279,150 mK (2.0..6.0 C) for airy, digestible non-sour cornicione."
        },
        {
          "sh:path": "need:pizzaDeckBakeTempMk",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 548150,
          "sh:maxInclusive": 723150,
          "sh:message": "Baking steel / hearth deck temperature must reach 548,150..723,150 mK (275..450 C) for rapid blistered oven spring."
        },
        {
          "sh:path": "need:glutenFreeDedicatedGn11BatchVerified",
          "sh:hasValue": true
        }
      ]
    },
    {
      "@id": "agro:SovereignStapleSourcingLadderShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "agro:IngredientSourcingCascadeIntent",
      "sh:property": [
        {
          "sh:path": "agro:sourcingRingTier",
          "sh:in": [
            "RING_1_HOMESTEAD_ZONE_0_TO_2",
            "RING_2_NEIGHBORHOOD_POD_AND_ZONE_3_TO_4",
            "RING_3_BIOREGIONAL_WATERSHED_TREATY_AND_ON_SITE_MILLING",
            "RING_4_IRREDUCIBLE_LAYER_7_GPO_AND_IMPORT_SUBSTITUTION"
          ],
          "sh:minCount": 1,
          "sh:maxCount": 1
        },
        {
          "sh:path": "agro:wholeGrainBerryStorageRatioBp",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 8000,
          "sh:maxInclusive": 10000,
          "sh:message": "At least 8,000 bp (80%) of bakery/pasta grain intake must be sourced and stored as whole unmilled berries for multi-year shelf stability and fresh cold stone-milling."
        },
        {
          "sh:path": "agro:grainStorageMoistureCeilingBp",
          "sh:datatype": "xsd:long",
          "sh:maxInclusive": 1300,
          "sh:message": "Whole-grain storage drums must maintain <= 1,300 bp (13.0%) moisture to prevent mycotoxin spoilage."
        },
        {
          "sh:path": "agro:passataPreservationAcidityMph",
          "sh:datatype": "xsd:long",
          "sh:maxInclusive": 4400,
          "sh:message": "Preserved Homestead tomato passata for year-round pizza/pasta sauces must verify <= 4,400 mpH (pH <= 4.40) for botulism safety."
        },
        {
          "sh:path": "agro:yeastPerpetualCultureActive",
          "sh:hasValue": true
        },
        {
          "sh:path": "agro:reusableBulkContainerReturnVerified",
          "sh:hasValue": true
        },
        {
          "sh:path": "agro:siftedBranZeroWasteRouted",
          "sh:hasValue": true,
          "sh:message": "Sifted bran from fresh high-extraction milling must route zero-waste to Scenario Eta mushroom substrate or BSFL/compost."
        }
      ]
    },
    {
      "@id": "agro:HumaneNoseToTailAndBiomeFishHarvestShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "agro:HumaneNoseToTailAndBiomeFishHarvestIntent",
      "sh:closed": true,
      "sh:ignoredProperties": [ "rdf:type" ],
      "sh:property": [
        {
          "sh:path": "agro:biomeProteinArchetype",
          "sh:datatype": "xsd:string",
          "sh:in": [
            "NOSE_TO_TAIL_FEIJOADA_SILVOPASTURE",
            "RIVER_BIOME_PIRARUCU_TAMBAQUI_PIRAO",
            "MARITIME_BIOME_MOQUECA_BIVALVE_LIONFISH",
            "PASTORAL_GOAT_SHEEP_RABBIT_FOWL"
          ],
          "sh:minCount": 1,
          "sh:maxCount": 1
        },
        {
          "sh:path": "agro:cafoFactoryConfinementBanned",
          "sh:hasValue": true,
          "sh:minCount": 1,
          "sh:maxCount": 1
        },
        {
          "sh:path": "agro:humanEdibleGrainFedMg",
          "sh:datatype": "xsd:long",
          "sh:hasValue": 0,
          "sh:minCount": 1,
          "sh:maxCount": 1
        },
        {
          "sh:path": "agro:companionAnimalFoodOrHideUseBanned",
          "sh:hasValue": true,
          "sh:minCount": 1,
          "sh:maxCount": 1
        },
        {
          "sh:path": "agro:zeroLiveHaulSlaughterhouseTransportVerified",
          "sh:hasValue": true,
          "sh:minCount": 1,
          "sh:maxCount": 1
        },
        {
          "sh:path": "agro:mobileOnPastureAbattoirUsed",
          "sh:hasValue": true,
          "sh:minCount": 1,
          "sh:maxCount": 1
        },
        {
          "sh:path": "agro:antiTraumaSeasonalRotationVerified",
          "sh:hasValue": true,
          "sh:minCount": 1,
          "sh:maxCount": 1
        },
        {
          "sh:path": "agro:wholeAnimalNoseToTailUtilizationBp",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 9500,
          "sh:maxInclusive": 10000,
          "sh:minCount": 1,
          "sh:maxCount": 1,
          "sh:message": "Humane harvests must achieve >= 9,500 bp (95%) nose-to-tail culinary and fifth-quarter craft utilization."
        },
        {
          "sh:path": "agro:dietaryPluralismSeparateTrackVerified",
          "sh:hasValue": true,
          "sh:minCount": 1,
          "sh:maxCount": 1,
          "sh:message": "Pantry and Hearth lenses must enforce default opt-in dietary track separation and isolated GN 1/1 vessels (e.g., parallel vegan Feijoada alongside nose-to-tail Feijoada Completa)."
        },
        {
          "sh:path": "agro:fifthQuarterZeroWasteRoutedVerified",
          "sh:hasValue": true,
          "sh:minCount": 1,
          "sh:maxCount": 1
        }
      ]
    }
  ]
}
```


---

## 4. `v3.5` Engineering Deep Dive: Closed-World Communal Hearth, 90-Day Larder, `BBS+` Allergen & Keyline Agroecology SHACL Locks

To guarantee mathematically that no communal kitchen or agroecological farm can reintroduce meal gatekeeping, unsafe thermal holding, mycotoxin-prone grain storage, human-edible grain diversion to feed, synthetic pesticides, or bare-soil abandonment, `v3.5` binds two closed-world (`@vocab: null`) 64-bit integer profiles (`CommunalHearthAndLarderLedgerV50` and `KeylineAgroecologyAndBsflLedgerV50`) to a single canonical W3C `SHACL` shape (`gamma:CommunalHearthAndKeylineAgroecologyShape`).

### 4.1 `CommunalHearthAndLarderLedgerV50` & `KeylineAgroecologyAndBsflLedgerV50` (JSON-LD, Pure 64-Bit Integer SI)

```json
{
  "@context": {
    "@vocab": null,
    "gamma": "https://w3id.org/collective/v1/gamma#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "hearthProfile": "gamma:hearthProfile",
    "agroecologyProfile": "gamma:agroecologyProfile",
    "nodeId": "gamma:nodeId",
    "unconditionalMealFeeBcc": { "@id": "gamma:unconditionalMealFeeBcc", "@type": "xsd:integer" },
    "r0GuestMealReserveMinBp": { "@id": "gamma:r0GuestMealReserveMinBp", "@type": "xsd:integer" },
    "larderReserveMinDays": { "@id": "gamma:larderReserveMinDays", "@type": "xsd:integer" },
    "aflatoxinMoistureCeilingBp": { "@id": "gamma:aflatoxinMoistureCeilingBp", "@type": "xsd:integer" },
    "allergenBbs64MaskActive": { "@id": "gamma:allergenBbs64MaskActive", "@type": "xsd:boolean" },
    "hearthMaxAcousticCb": { "@id": "gamma:hearthMaxAcousticCb", "@type": "xsd:integer" },
    "hearthPowerCeilingMw": { "@id": "gamma:hearthPowerCeilingMw", "@type": "xsd:integer" },
    "thermalPasteurizeCoreTempMk": { "@id": "gamma:thermalPasteurizeCoreTempMk", "@type": "xsd:integer" },
    "hotHoldMinTempMk": { "@id": "gamma:hotHoldMinTempMk", "@type": "xsd:integer" },
    "coldLarderMaxTempMk": { "@id": "gamma:coldLarderMaxTempMk", "@type": "xsd:integer" },
    "parallelPlantBasedParityActive": { "@id": "gamma:parallelPlantBasedParityActive", "@type": "xsd:boolean" },
    "silvopastureMinRestDays": { "@id": "gamma:silvopastureMinRestDays", "@type": "xsd:integer" },
    "humanEdibleGrainFedMg": { "@id": "gamma:humanEdibleGrainFedMg", "@type": "xsd:integer" },
    "syntheticPesticideUg": { "@id": "gamma:syntheticPesticideUg", "@type": "xsd:integer" },
    "coverCropLivingSoilSealed": { "@id": "gamma:coverCropLivingSoilSealed", "@type": "xsd:boolean" },
    "humaneNoseToTailZeroWasteActive": { "@id": "gamma:humaneNoseToTailZeroWasteActive", "@type": "xsd:boolean" },
    "nodeFitnessMinBp": { "@id": "gamma:nodeFitnessMinBp", "@type": "xsd:integer" }
  },
  "@id": "urn:collective:gamma:node:hearth-commons-01:v35-profile",
  "@type": [
    "gamma:CommunalHearthAndLarderLedgerV50",
    "gamma:KeylineAgroecologyAndBsflLedgerV50"
  ],
  "nodeId": "did:key:z6MkrGammaHearthCommons01",
  "hearthProfile": {
    "unconditionalMealFeeBcc": 0,
    "r0GuestMealReserveMinBp": 1200,
    "larderReserveMinDays": 100,
    "aflatoxinMoistureCeilingBp": 1080,
    "allergenBbs64MaskActive": true,
    "hearthMaxAcousticCb": 640,
    "hearthPowerCeilingMw": 5400000,
    "thermalPasteurizeCoreTempMk": 349150,
    "hotHoldMinTempMk": 337150,
    "coldLarderMaxTempMk": 276150,
    "parallelPlantBasedParityActive": true
  },
  "agroecologyProfile": {
    "silvopastureMinRestDays": 42,
    "humanEdibleGrainFedMg": 0,
    "syntheticPesticideUg": 0,
    "coverCropLivingSoilSealed": true,
    "humaneNoseToTailZeroWasteActive": true,
    "nodeFitnessMinBp": 8850
  }
}
```

### 4.2 `gamma:CommunalHearthAndKeylineAgroecologyShape` (W3C `SHACL` Turtle)

```turtle
@prefix sh:    <http://www.w3.org/ns/shacl#> .
@prefix xsd:   <http://www.w3.org/2001/XMLSchema#> .
@prefix gamma: <https://w3id.org/collective/v1/gamma#> .

gamma:CommunalHearthAndKeylineAgroecologyShape
    a sh:NodeShape ;
    sh:targetClass gamma:CommunalHearthAndLarderLedgerV50,
                   gamma:KeylineAgroecologyAndBsflLedgerV50 ;
    sh:closed false ;

    # Unconditional Nourishment & Allergen Privacy Locks
    sh:property [
        sh:path gamma:unconditionalMealFeeBcc ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "SCHEMA_VIOLATION_MEAL_GATEKEEPING_OR_ALLERGEN: unconditionalMealFeeBcc must equal 0."
    ] ;
    sh:property [
        sh:path gamma:r0GuestMealReserveMinBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 1000 ;
        sh:message "SCHEMA_VIOLATION_MEAL_GATEKEEPING_OR_ALLERGEN: Open R0_GUEST meal reserve must be >= 1000 bp."
    ] ;
    sh:property [
        sh:path gamma:allergenBbs64MaskActive ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_MEAL_GATEKEEPING_OR_ALLERGEN: Unlinkable 64-bit BBS+ allergen mask must remain active."
    ] ;
    sh:property [
        sh:path gamma:parallelPlantBasedParityActive ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_MEAL_GATEKEEPING_OR_ALLERGEN: Parallel plant-based twin pot parity must remain active."
    ] ;

    # Thermal Hygiene, 90-Day Larder & Living-Soil Agroecology Locks
    sh:property [
        sh:path gamma:larderReserveMinDays ;
        sh:datatype xsd:integer ;
        sh:minInclusive 90 ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: Hermetic larder reserve must be >= 90 days."
    ] ;
    sh:property [
        sh:path gamma:aflatoxinMoistureCeilingBp ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 1200 ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: Grain/cassava larder moisture must remain <= 1200 bp (12.0%)."
    ] ;
    sh:property [
        sh:path gamma:thermalPasteurizeCoreTempMk ;
        sh:datatype xsd:integer ;
        sh:minInclusive 347150 ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: Hot-food core pasteurization must be >= 347150 mK (74.0 C)."
    ] ;
    sh:property [
        sh:path gamma:hotHoldMinTempMk ;
        sh:datatype xsd:integer ;
        sh:minInclusive 333150 ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: Hot-hold floor must be >= 333150 mK (60.0 C)."
    ] ;
    sh:property [
        sh:path gamma:coldLarderMaxTempMk ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 277150 ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: Cold-larder ceiling must be <= 277150 mK (+4.0 C)."
    ] ;
    sh:property [
        sh:path gamma:hearthMaxAcousticCb ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 680 ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: Hearth acoustic envelope must be <= 680 cB."
    ] ;
    sh:property [
        sh:path gamma:hearthPowerCeilingMw ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 6000000 ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: Hearth power draw must remain <= 6000000 mW."
    ] ;
    sh:property [
        sh:path gamma:silvopastureMinRestDays ;
        sh:datatype xsd:integer ;
        sh:minInclusive 35 ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: Silvopasture rotational rest must be >= 35 days."
    ] ;
    sh:property [
        sh:path gamma:humanEdibleGrainFedMg ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: Human-edible grain diverted to BSFL/feed must equal 0 mg."
    ] ;
    sh:property [
        sh:path gamma:syntheticPesticideUg ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: Synthetic pesticide application must equal 0 ug."
    ] ;
    sh:property [
        sh:path gamma:coverCropLivingSoilSealed ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: Gate 4 coverCropLivingSoilSealed must remain true."
    ] ;
    sh:property [
        sh:path gamma:humaneNoseToTailZeroWasteActive ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: Humane nose-to-tail fifth-quarter zero-waste handoff must remain active."
    ] ;
    sh:property [
        sh:path gamma:nodeFitnessMinBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 8000 ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: Node autopoietic fitness must be >= 8000 bp."
    ] .
```
