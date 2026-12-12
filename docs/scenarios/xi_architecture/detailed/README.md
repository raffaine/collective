# Detailed Engineering Suite (`v3.3`) — Scenario Xi: Two-Track Parametric Open Building & Kigumi Barn-Raising (`SCN-XI-ARCH`)

* **Scenario Identifier:** `SCN-XI-ARCH`
* **Horizontal Wave:** Wave D (Regenerative Land, Extraction, Materials & Architecture)
* **Conceptual Overview:** [../README.md](../README.md)
* **Brazilian & Lusophone Portuguese Edition (PT-BR):** [../bra/detailed/README.md](../bra/detailed/README.md) · [Conceptual PT-BR](../bra/README.md)
* **Versioned Full-Stack Specification (`v1.0`):** [../versions/v1_full_stack_spec.md](../versions/v1_full_stack_spec.md)
* **Architectural Decision Log:** [../CHANGELOG.md](../CHANGELOG.md)

---

## 1. Dual-Domain Habraken Two-Track Open Building Architecture

Scenario Xi (`SCN-XI-ARCH`) governs how the settlement designs, engineers, retrofits, raises, and adapts its physical buildings across multi-century lifespans by operationalizing N. John Habraken's **Two-Track Open Building Doctrine** across two coupled sovereign domains:

1. **Domain A (`XiTrack1KigumiSupportAndBarnRaisingNode` — Habraken Track-1 Communal Structural `Support`, Reversible Nail-Free CNC *Kigumi* Timber Joinery, Integer `FEA` $\ge 25{,}000\,\mathrm{bp}$, Breathable Earth/Lime Envelopes & Choreographed Barn-Raisings):**
   * Engineers long-life load-bearing timber frames (`R1 / R2`) using 100% reversible nail-free CNC *Kigumi* / *Sambladura* mortise-and-tenon joinery (`Design for Deconstruction`) milled in `Scenario Alpha` from `Scenario Eta` solar-kilned coppice timber and `Scenario Mu` de-nailed salvaged heartwood beams cured to $\le 1{,}200\,\mathrm{bp}$ ($12.0\%$) equilibrium moisture (`timberMoistureMaxBp <= 1200`).
   * Enforces deterministic 64-bit integer Finite Element Analysis (`FEA`) safety factor $\ge 25{,}000\,\mathrm{bp}$ ($2.50\times$, `feaSafetyFactorMinBp >= 25000`) under snow, wind, and seismic loads, with zero encroachment on `Scenario Eta` Mother-Tree Sanctuary Polygons (`motherTreeSanctuaryEncroachmentCount == 0`).
   * Pairs *Kigumi* frames with carbon-negative hemp-lime (*hempcrete*), straw-clay, mycelial rag-insulation (`Scenario Nu`), and compressed earth block (`CEB` / `BTC`) envelopes stabilized with solar slaked lime ($\mathrm{Ca(OH)_2}$ from `Scenario Theta`) on `Scenario Mu` stone/urbanite footings, and certifies partition acoustic (`cB`) and thermal (`mK`) isolation envelopes for the **Enveloping Node Hypervisor (`EnvelopingBoundaryLeaseV50`)**.
2. **Domain B (`XiTrack2SovereignInfillAndSuburbanRetrofitNode` — Habraken Track-2 Sovereign $R_0$ Household `Infill`, Privacy-Preserving Interior Design Pattern Commons & Stage-1 Suburban Fence-Unification / Blower-Door Retrofits):**
   * Enforces **Inviolable $R_0$ Track-2 Domestic Freedom (`track2InteriorInfillTelemetryEnabled == false`):** Non-load-bearing interior room partitions, demountable *Kigumi* wall panels, cabinetry, paint colors, and domestic layouts belong $100\%$ to the household (`R0_INTERIOR_DARK`) with zero assembly votes, zero HOA-style aesthetic committees, and zero interior LiDAR/digital-twin scanning (`SCHEMA_VIOLATION_MORALISTIC_OVERREACH`).
   * Enables **Privacy-Preserving Interior Design Pattern Sharing (`AnonymizedTrack2InfillPatternV50` & `ShareAnonymizedInfillDesignIntent` via `OP_SANITIZE_AND_PUBLISH_INFILL_PATTERN`):** When a household or interior designer voluntarily shares a functional interior layout (e.g., a double children's *Kigumi* loft bed + fold-down study nook, an elder zero-threshold accessible suite, or an acoustic home luthier/weaving corner), a one-way cryptographic sanitization functor strips $100\%$ of household identity, lot address, geolocation, personal belongings, and security-sensitive lock positions (`r0ResidenceLocationAndIdentityStripped == true`), projecting the functional interior design onto an **Abstract Normalized Track-1 Structural Bay Envelope** (`mm`) with parametric `Scenario Alpha` cabinetry and `Scenario Nu` textile BOMs (`storageVolumeCm3`, `transportMassMg`). Meanwhile, shared **$R_1 / R_2$ Common-Area Interior Design** (co-housing hearths, dining halls, portal cafés, library reading rooms) operates collaboratively under $V_i(t) = 1 + R_i(t)$.
   * Coordinates **Stage-1A/1B Suburban Envelope Retrofits & Voluntary Backyard Fence Unification (`FenceUnificationAndRetrofitIntent`):** Unites contiguous suburban neighbors (with unanimous adjoining-household consent) to remove dividing backyard fences—creating continuous shaded `Scenario Gamma`/`Eta` food-forest parklands and `Scenario Delta` play commons—while executing blower-door air-sealing, dense-pack cellulose/hemp roof insulation, and `Scenario Beta` hydronic heat-pump retrofits.

---

## 2. Module Index (7-File Detailed Engineering Suite)

| Module File | Scope & Engineering Coverage |
| :--- | :--- |
| **[01_identities_and_ontologies.md](./01_identities_and_ontologies.md)** | Dual-Domain node identities (`XiTrack1KigumiSupportAndBarnRaisingNode`, `XiTrack2SovereignInfillAndSuburbanRetrofitNode`), Pathway 4 emergency weatherization, roof repair & healthy-home inspection sanctuary (`AnonymousWeatherizationAndStructuralSanctuaryPassV50`), physical stock lots (`KigumiTimberAndEarthBlockStockLotV50` with `storageVolumeCm3` & `transportMassMg`), Habraken Track-1/Track-2 `SHACL` shapes, and the **6-Stage Operational Ontology Lifecycle** (`OntologyLifecycleIntent`). |
| **[02_semantic_intents.md](./02_semantic_intents.md)** | Full JSON-LD payloads (`@vocab: null`, 64-bit integer SI, `floats == []`) for `ParametricSupportBuildIntent`, `PersonalHearthInfillNotice`, `FenceUnificationAndRetrofitIntent`, `PragmaticL7PermitVariance`, the two cross-scenario montages (`KigumiSupportAndBarnRaisingMontageV50` and `SuburbanFenceUnificationAndTrack2AdaptiveInfillMontageV50`), and the 4 autopoietic lifecycle intents (`NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`, `OntologyLifecycleIntent`). |
| **[03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md)** | Layer 6 Application Lenses (*Parametric Kigumi Barn-Raising Tablet*, *Enveloping Node Hypervisor & Partition Certification Lens*, *Habraken Track-2 Home Infill Local-Only Sketchpad*, *Structural Code & PE/CREA/CAU Equivalency Compiler*, and *Chiseled Roman-Numeral Joinery Marks*) plus deterministic read-backs. |
| **[04_governance_models.md](./04_governance_models.md)** | Unified voice $V_i(t) = 1 + R_i(t)$ across human scales ($N=1$ solo pergola/infill $\to N_s \ge 1, N_p > 1$ adjoining-neighbor fence unification $\to$ regional timber-framing guild), anti-capture floor $N_s > R_i(t) + 2$, Track-2 non-interference floor, **Dormant Equilibrium ("The $\TeX$ Asymptote")**, the 5-pillar 64-bit integer **Intent-Serving Fitness Equation ($\mathcal{F}_{\mathrm{node}}$)**, and the **6-Gate Clean Termination Sequence**. |
| **[05_bpmn_workflows.md](./05_bpmn_workflows.md)** | Executable BPMN 2.0 state machines (`mermaid`), the **3-Tier Layer 4 BPMN Adaptation Cascade**, the 2 cross-scenario montage workflows (`KigumiSupportAndBarnRaisingMontageV50` & `SuburbanFenceUnificationAndTrack2AdaptiveInfillMontageV50`), and the 4 autopoietic lifecycle workflows. |
| **[06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md)** | Layer 7 adapters for transitional code-required materials ($D_{\mathrm{materials}}$ tracking), federated licensed `PE` / `ART-CREA` / `RRT-CAU` stamp pools, statutory compliance shields (`IBC Section 104.11`, `ADU Preemption`, `ABNT NBR 7190:2022`, `NBR 16814:2020`, `NBR 15575`, `ATHIS Lei 11.888/2008`, `NR-18`/`NR-35`), the Mundane Semantic Camouflage Filter, and Stage I $\to$ Stage III **Zero-Stat Liberation**. |

---

## 3. Architectural Invariants Summary

* **Strict 64-Bit Integer SI Wire Invariant:** All quantities use 64-bit signed integers (`int64_t`) in canonical SI / basis-point units (`mg`, `mm`, `cm3`, `mK`, `mW`, `Pa`, `cB`, `ms`, `s`, `bp`). Floating-point types are rejected at Layer 6 ingestion (`ERR_FLOAT_PROHIBITED`).
* **Track-1 Integer `FEA` & Timber Moisture Gate (`ERR_STRUCTURAL_FEA_BELOW_SAFETY_FACTOR` / `ERR_GREEN_TIMBER_MOISTURE_EXCEEDED`):** Track-1 `ParametricSupportBuildIntent` requires `feaSafetyFactorMinBp >= 25000` ($2.50\times$), `timberMoistureMaxBp <= 1200` ($12.0\%$), and `motherTreeSanctuaryEncroachmentCount == 0`.
* **Track-2 $R_0$ Interior Non-Interference & Zero-Telemetry Floor (`SCHEMA_VIOLATION_MORALISTIC_OVERREACH`):** `track2InteriorInfillTelemetryEnabled` is permanently locked to `false`; any assembly proposal attempting to regulate or scan Track-2 $R_0$ household interiors is rejected at Layer 6 ingestion.

---

## 4. `v3.5` Deep-Dive Engineering Artifacts Index

| Module | `v3.5` Section | Canonical Artifacts & Invariants |
| :--- | :--- | :--- |
| [`01_identities_and_ontologies.md`](./01_identities_and_ontologies.md) | §4 | `Track1KigumiFeaAndEnvelopeLedgerV50`, `Track2InfillPrivacyAndKintsugiRetrofitLedgerV50`, `xi:TwoTrackKigumiAndKintsugiShape` (`feaSafetyFactorMinBp >= 25000`, `timberMoistureMaxBp <= 1200`, `track2InteriorInfillTelemetryEnabled == false`) |
| [`02_semantic_intents.md`](./02_semantic_intents.md) | §6 | `Track1KigumiFeaAndBarnRaisingAuditIntent`, `Track2DarkInfillAndKintsugiRetrofitIntent` (`@vocab: null`, 64-bit integer SI, `floats == []`) |
| [`03_ui_ux_and_lenses.md`](./03_ui_ux_and_lenses.md) | §4 | `/l6/xi/kigumi-kintsugi-console` offline E-Ink/HTML5 structural `FEA`, *Kintsugi* retrofit, *Steady Light* (`0 Hz`, `<= 300 cB`), and `R0_INTERIOR_DARK` privacy console |
| [`04_governance_models.md`](./04_governance_models.md) | §5 | Exact 64-bit integer `FEA` bending/shear safety proof, *Kintsugi* thermal loss reduction math (`>= 2500 bp`), and `SCHEMA_VIOLATION_MORALISTIC_OVERREACH` Track-2 non-interference proof |
| [`05_bpmn_workflows.md`](./05_bpmn_workflows.md) | §5 | `XiTwoTrackKigumiFeaAndKintsugiRetrofitProcess` (`col:zeroFloatVerified="true"`) Mermaid + executable BPMN 2.0 XML |
| [`06_layer7_providers_and_apis.md`](./06_layer7_providers_and_apis.md) | §5–§7 | Stage I *Kigumi*/`CEB`/*Kintsugi* Hardware BOM, Québec (`FR-CA`) `CCQ`/`RBQ`/`OIQ`/`TAL`/`Loi 29`/`CNESST` Carapace, and 6 Field Runbooks (`BUILD-01`..`BUILD-06`) |
