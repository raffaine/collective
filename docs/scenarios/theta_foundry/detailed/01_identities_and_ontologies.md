# Module 01: Identities, Ontologies & Operational Ontology Lifecycle — Scenario Theta (`SCN-THETA-FOUNDRY`)

* **Scenario:** Scenario Theta — Secondary Foundry, XRF Scrap Metallurgy & Solar Crucible Batching (`SCN-THETA-FOUNDRY`)
* **Master Detailed Index:** [./README.md](./README.md)
* **Portuguese Mirror:** [../bra/detailed/01_identities_and_ontologies.md](../bra/detailed/01_identities_and_ontologies.md)

---

## 1. Dual-Domain Sovereign Node Identities & Pathway 4 Sanctuary Passes

Scenario Theta separates high-temperature pyrometallurgy, electrowinning, and hazardous ash vitrification from silicate/borosilicate glass kilns, refractory ceramics, and solar chlor-alkali reagent synthesis using two distinct sovereign Layer 6 node classes over `col-commonsd`:

| Ontological Class / Identity | Domain & Ring Scope | Core Constitutional & Physical Responsibilities |
| :--- | :--- | :--- |
| **`ThetaSecondaryFoundryAndCrucibleNode`** | **Domain A** (`R2_NEIGHBORHOOD` .. `R4_BIOREGION`) | Enforces the **Three-Tier Material Hierarchy** (`tier1CacheMissProof` mandatory before any melt), `XRF`/`OES` alloy metrology & tramp-element gating (`Pb`, `Cd`, `Bi`), solar-batched induction crucible melting (`crucibleFillEfficiencyMinBp >= 8500`, `solarSurplusThresholdMinBp >= 8500`), hydrometallurgical copper/precious-metal electrowinning, closed vitrification of `Scenario Mu` `TAINTED_HEAVY_METAL_ASH`, $\le 250\,\mathrm{ms}$ two-person dead-man pour interlocks (`twoPersonCoincidenceMaxMs <= 250`), and Stage III machine-frame casting for `Scenario Alpha` and `Scenario Xi`. |
| **`ThetaGlassCeramicsAndChlorAlkaliNode`** | **Domain B** (`R1_STEWARD` .. `R4_BIOREGION`) | Operates solar-peak silicate and borosilicate glass remelting kilns (producing `Scenario Gamma` autoclave canning jars, `Scenario Zeta` double-pane glazing, and `Scenario Chi`/`Iota` laboratory glassware), high-alumina refractory brick kilns (for induction furnaces and `Scenario Mu` smokeless `TLUD` retorts), and closed-membrane solar chlor-alkali electrolysis & lime calcination cells synthesizing bulk $\mathrm{NaOH}$, $\mathrm{NaOCl}$, $\mathrm{Ca(OH)_2}$, and $\mathrm{H_2}/\mathrm{O_2}$. |
| **`AnonymousFoundryAssayAndGlassSanctuaryPassV50`** | **Pathway 4 Sanctuary** (`R0_GUEST`, zero-surveillance) | Grants walk-in neighbors, waste-picker cooperatives (*catadores*), and artisanal potters/blacksmiths immediate anonymous access from tick zero to: (a) non-destructive 2-second `XRF` alloy and heavy-metal testing of mystery scrap metal, family cookware, or ceramic glazes, (b) 1-for-1 exchange of clean glass cullet for standardized `Scenario Gamma` canning jars, and (c) household pickup of slaked lime ($\mathrm{Ca(OH)_2}$) or soap-lye ($\mathrm{NaOH}$) precursors (`AnonymousAppetiteLeaseV50`, `CCI-2`). |
| **`IngotGlassAndReagentStockLotV50`** | **Physical Stock Lot** (`R1` .. `R4`) | Tracks every die-stamped metal ingot, cast machine bed, vitrified inert slag block, borosilicate glassware crate, refractory brick pallet, and chlor-alkali reagent carboy with explicit 64-bit integer **`storageVolumeCm3`**, **`transportMassMg`**, **`xrfAlloyAssayHash`**, and Layer 3 Ecological Replacement Cost ($\lambda_{\mathrm{ERC}}$) credit. |
| **`SecondaryFoundryAndSolarCrucibleMontageV50`** | **Cross-Scenario Montage 1** (`Alpha`, `Xi`, `Mu`, `Beta` $\leftrightarrow$ `Theta` Domain A $\leftrightarrow$ `Eta`, `Sigma`) | Orchestrates `Scenario Alpha`/`Xi` structural metal requests $\to$ `Tier1RepurposeMatchIntent` check against `Scenario Mu` salvaged stock $\to$ on `tier1CacheMissProof`, coalesces into a $\ge 8{,}500\,\mathrm{bp}$ crucible batch synchronized with `Scenario Beta` solar/hydro surplus (`solarSurplusThresholdMinBp >= 8500`) $\to$ `XRF`/`OES` alloy assay, $\le 250\,\mathrm{ms}$ two-person pour, closed vitrification of `Scenario Mu` `TAINTED_HEAVY_METAL_ASH`, cooling-jacket waste-heat cascade into `Scenario Eta` kilns / `Scenario Beta` hydronics, and `Scenario Sigma`/`Zeta` post-shift hydrotherapy recovery $\to$ delivers cast Stage III machine beds and ingots (`storageVolumeCm3`, `transportMassMg`) to `Scenario Alpha` and `Scenario Xi`. |
| **`SilicateGlassAndChlorAlkaliCascadeMontageV50`** | **Cross-Scenario Montage 2** (`Mu`, `Beta` $\leftrightarrow$ `Theta` Domain B $\leftrightarrow$ `Gamma`, `Zeta`, `Xi`, `Nu`, `Chi`, `Iota`) | Orchestrates `Scenario Mu` sorted cullet glass and brine/limestone/wood-ash precursors $\to$ `Scenario Beta` electric freight (`storageVolumeCm3`, `transportMassMg`) $\to$ `ThetaGlassCeramicsAndChlorAlkaliNode` solar glass kilns, refractory kilns, and chlor-alkali cells $\to$ delivers autoclave canning jars and food-grade lye to `Scenario Gamma`, architectural glazing and water reagents to `Scenario Zeta`, breathable slaked lime ($\mathrm{Ca(OH)_2}$) to `Scenario Xi`, textile soap/scouring lye ($\mathrm{NaOH}$) to `Scenario Nu`, refractory retorts to `Scenario Mu`, and borosilicate labware to `Scenario Chi`/`Iota`. |

---

## 2. Canonical W3C `SHACL` Shapes & 64-Bit Integer SI Constraints

All payloads ingested by `col-commonsd` for `ThetaSecondaryFoundryAndCrucibleNode` and `ThetaGlassCeramicsAndChlorAlkaliNode` are validated against closed W3C `SHACL` shapes (`@vocab: null`, `sh:closed true`):

```turtle
@prefix sh: <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix col: <https://w3id.org/collective/v1/> .

col:PyrometallurgyAndCruciblePourShape
    a sh:NodeShape ;
    sh:targetClass col:PyrometallurgyAndElectrowinIntent ;
    sh:closed true ;
    sh:property [
        sh:path col:intentId ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:nodeClass ;
        sh:in ( "ThetaSecondaryFoundryAndCrucibleNode" "ThetaGlassCeramicsAndChlorAlkaliNode" ) ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:materialHierarchyTier ;
        sh:in ( "TIER_1_DIRECT_DIMENSIONAL_REUSE" "TIER_2_SECONDARY_SOLAR_REMELT" "TIER_3_GEOSPHERIC_LAST_RESORT" ) ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:tier1CacheMissProof ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:crucibleFillEfficiencyMinBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 8500 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:solarSurplusThresholdMinBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 8500 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:crucibleTargetTempMk ;
        sh:datatype xsd:long ;
        sh:minInclusive 900000 ;
        sh:maxInclusive 1950000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:twoPersonCoincidenceMaxMs ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:maxInclusive 250 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:coSigningStewardCountNs ;
        sh:datatype xsd:long ;
        sh:minInclusive 2 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:scrubberNegativePressureMaxPa ;
        sh:datatype xsd:long ;
        sh:maxInclusive -150 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:xrfTrampElementMaxBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ;
        sh:maxInclusive 50 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:storageVolumeCm3 ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:transportMassMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] .
```

### Constitutional Cross-Property `SHACL-SPARQL` Invariants
1. **Tier-1 Reuse-Before-Melt Preemption (`ERR_TIER1_CACHE_HIT_PREEMPTS_MELT`):** Any `PyrometallurgyAndElectrowinIntent` is rejected unless `tier1CacheMissProof` is signed by a peered `Scenario Mu` node confirming zero dimensional match in local/adjacent $R_2$ salvage inventory.
2. **No Solo Molten Pours & $\le 250\,\mathrm{ms}$ Hardware Coincidence (`ERR_SOLO_POUR_PROHIBITED` / `ERR_TWO_PERSON_SYNC_TIMEOUT`):** Any melt with `crucibleTargetTempMk >= 900000` ($900\,\mathrm{K}$) requires `coSigningStewardCountNs >= 2`, two distinct `Scenario Kappa` `T3_Foundry` `BBS+` proofs, `twoPersonCoincidenceMaxMs <= 250`, and `scrubberNegativePressureMaxPa <= -150`.
3. **Tier-3 Geospheric Supermajority & $10\times \lambda_{\mathrm{ERC}}$ Bond (`ERR_TIER3_WATERSHED_VETO`):** Any `LastResortGeosphericExtractionIntent` requires an $R_4$ Watershed Assembly supermajority proof (`>= 6667 bp`) and `ercRestorationMultiplierBp >= 100000` ($10\times$).

---

## 3. Six-Stage Operational Lifecycle of Semantic Intents, Meanings & Ontologies (`OntologyLifecycleIntent`)

To complement the static algebraic proofs in the Layer 6 Companion Volume ([doc/book_layer6/chapters/02_uniform_semantic_foundation.tex](../../../../doc/book_layer6/chapters/02_uniform_semantic_foundation.tex)), Scenario Theta executes the **6-Stage Operational Ontology Lifecycle**:

```mermaid
flowchart LR
    S1["Stage 1: Vernacular Emergence in G_dialect^(k)\n(e.g. 'corrida de bronze-silício no pico solar', 'vitrificação de cinza XRF', 'pote borossilicato')"]
    S2["Stage 2: Edge SI Localization Functor & QUDT/SHACL Binding\n(mK, mW, Pa, mg, mm, cm3, ms, bp; storageVolumeCm3 & transportMassMg)"]
    S3["Stage 3: @vocab:null, Zero-Float, RDFC-1.0 & 10,000-Tick Oasis Canary\n(3-Tier L4 Cascade stress test with cloud-shadow dip & 260ms dead-man drift)"]
    S4["Stage 4: Working-Group Ratification V_i(t) = 1 + R_i(t)\n& Offline Context_CID Pinning in Three Sovereign Libraries"]
    S5["Stage 5: Downward Compilation, Dormant Equilibrium (TeX Asymptote)\n& Upward Substrate Drift Semantic Diff Decompilation"]
    S6["Stage 6: Stigmergic Thermodynamic Ranking\n& Non-Breaking @context Aliasing"]
    S1 --> S2 --> S3 --> S4 --> S5 --> S6
```

1. **Stage 1 — Vernacular Emergence in the Local Dialect Graph ($G_{\mathrm{dialect}}^{(k)}$):** Foundry stewards, glassblowers, and chemical technicians coin local vernacular terms—such as *"corrida de ferro nodular para barramento de torno"* (ductile iron melt for lathe bed), *"escória vitrificada inerte de cinza de mostarda"* (inert vitrified slag from brownfield mustard ash), or *"lixívia solar para sabão de coco"* (solar chlor-alkali lye for coconut soap)—inside their node's local dialect graph.
2. **Stage 2 — Edge SI Localization Functor & QUDT 64-Bit Integer SI / W3C `SHACL` Binding:** The Layer 6 Edge SI Localization Functor maps legacy foundry units (Fahrenheit/Celsius floats, pounds, kWh, PSI, `%` alloy weight) into canonical 64-bit integer SI properties (`crucibleTargetTempMk` in `mK`, `scrubberNegativePressureMaxPa` in `Pa`, `twoPersonCoincidenceMaxMs` in `ms`, `storageVolumeCm3`, `transportMassMg`, `xrfTrampElementMaxBp` in `bp`).
3. **Stage 3 — `@vocab: null` Closure, Zero-Float Proof, `RDFC-1.0` Isomorphism & 10,000-Tick Oasis Canary:** Candidate schemas undergo deterministic `RDFC-1.0` canonicalization (`floats == []`) and a **10,000-tick Oasis (`Layer 1b`, `0x01`) simulation** testing the **3-Tier Layer 4 BPMN Cascade** against simulated solar cloud transients, tramp bismuth/lead detections in scrap charges, and a simulated `260 ms` dead-man switch coincidence drift.
4. **Stage 4 — Working-Group Ratification under $V_i(t) = 1 + R_i(t)$ & Offline `Context_CID` Pinning:** The bioregional metallurgy, glass, and chemical stewardship working group ratifies the schema under $V_i(t) = 1 + R_i(t)$ (enforcing $N_s > R_i(t) + 2$), pinning the immutable `Context_CID` across all **Three Sovereign Libraries** for 100% offline verification.
5. **Stage 5 — Downward Compilation, Dormant Equilibrium ("The $\TeX$ Asymptote") & Upward Substrate Drift Decompilation:** Ratified ontologies compile downward into Layer 4 BPMN guards, Layer 3 $\lambda_{\mathrm{ERC}}$ equations, and Layer 2 IGBT induction / dead-man interlocks. Once stable, the ontology enters **Dormant Equilibrium ("The $\TeX$ Asymptote")** with zero governance overhead until physical **Substrate Drift** (e.g., a new recycled aluminum-lithium aerospace alloy requiring modified fluxing and `OES` spectral calibration) triggers an upward **Semantic Diff Proposal** decompiled back into Layer 6.
6. **Stage 6 — Stigmergic Thermodynamic Ranking & Non-Breaking `@context` Aliasing:** Schemas that maximize Tier-1 reuse preemption, solar-peak crucible efficiency, and zero-defect casting yield rise stigmergically in the Sovereign Library catalog, while legacy property names remain permanently resolvable via non-breaking `@context` aliases.


---

## 4. `v3.5` Deep Dive: Crucible Assay, Micro-Foundry Enclave & Heat-Cascade Ontologies (`CrucibleChargeAndXrfAssayLedgerV50` & `StageIMicroFoundryAndKilnEnclaveSpecV50`)

To make secondary scrap metallurgy, silicate/borosilicate glass firing, and bulk inorganic reagent synthesis buildable and hardware-safe at neighborhood scale, `v3.5` registers two deterministic 64-bit integer classes validated by the closed-world W3C `SHACL` shape `theta:FoundryMeltSafetyAndExergyShape`:

1. **`CrucibleChargeAndXrfAssayLedgerV50`:** Binds every induction crucible melt or glass kiln run to a signed `Scenario Mu` Tier-1 cache-miss proof (`tier1CacheMissProofVerified == true`), crucible fill efficiency (`crucibleFillEfficiencyBp >= 8500`), solar/hydro surplus synchronization (`solarSurplusMinBp >= 8500`), `XRF`/`OES` tramp-element purity ceilings (`trampLeadMaxPpm <= 500`, `trampCadmiumMaxPpm == 0`, `leadCadmiumLeachateUg == 0`), negative-pressure scrubber lock (`scrubberDiffPressureMaxPa <= -150`), dual dead-man pour coincidence (`twoPersonCoincidenceMaxMs <= 250`), and cooling-jacket waste-heat recovery (`wasteHeatCascadeRecoveredBp >= 6000`).
2. **`StageIMicroFoundryAndKilnEnclaveSpecV50`:** Specifies the physical enclave envelope for a `15–35 kW` Stage I neighborhood micro-foundry and kiln bay (`noSoloMoltenPourEnforced == true`, `minimumCertifiedFoundryStewards >= 2`, `scrapPreHeatDryMinMk >= 423000`, `sigmaHydrationAndCoolingBreakEnforced == true`, `vitrifiedSlagLeachateZeroVerified == true`, `storageVolumeCm3`, `transportMassMg`).

### W3C `SHACL` Shape (`theta:FoundryMeltSafetyAndExergyShape`)

```turtle
@prefix sh:    <http://www.w3.org/ns/shacl#> .
@prefix xsd:   <http://www.w3.org/2001/XMLSchema#> .
@prefix col:   <https://w3id.org/collective/v1/> .
@prefix theta: <https://w3id.org/collective/v1/theta#> .

theta:FoundryMeltSafetyAndExergyShape a sh:NodeShape ;
    sh:targetClass theta:CrucibleChargeAndXrfAssayLedgerV50 ,
                   theta:StageIMicroFoundryAndKilnEnclaveSpecV50 ;
    sh:property [
        sh:path col:tier1CacheMissProofVerified ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:crucibleFillEfficiencyBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 8500 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:solarSurplusMinBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 8500 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:twoPersonCoincidenceMaxMs ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:maxInclusive 250 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:scrubberDiffPressureMaxPa ;
        sh:datatype xsd:long ;
        sh:maxInclusive -150 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:trampCadmiumMaxPpm ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:leadCadmiumLeachateUg ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:noSoloMoltenPourEnforced ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:wasteHeatCascadeRecoveredBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 6000 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:storageVolumeCm3 ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:transportMassMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] .
```

### `v3.5` Metallurgical Safety & Exergy `SHACL-SPARQL` Invariants
1. **Zero Solo Pours & Steam-Explosion Hard-Block (`ERR_SOLO_OR_WET_CHARGE_HARD_HALT`):** No induction coil or tilt actuator may energize unless `noSoloMoltenPourEnforced == true`, `twoPersonCoincidenceMaxMs <= 250`, `scrubberDiffPressureMaxPa <= -150`, and every scrap charge is pre-dried above `423,000 mK` (`150 °C`) before entering a molten bath.
2. **Tier-1 Reuse & Solar-Peak Batch Gate (`ERR_UNBATCHED_OR_OFFPEAK_MELT_VETO`):** Any crucible charge lacking `tier1CacheMissProofVerified == true`, below `crucibleFillEfficiencyBp >= 8500`, or below `solarSurplusMinBp >= 8500` is deferred until the mold tree coalesces at renewable peak.
3. **Zero Leachate Food/Lab Purity Lock (`ERR_TRAMP_HEAVY_METAL_CONTAMINATION_VETO`):** Any metal or glass/ceramic stock destined for `Scenario Gamma` cookware/jars or `Scenario Chi`/`Iota` labware must prove `trampCadmiumMaxPpm == 0` and `leadCadmiumLeachateUg == 0`.
