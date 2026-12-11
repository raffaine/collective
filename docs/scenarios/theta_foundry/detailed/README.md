# Detailed Engineering Suite (`v3.3`) — Scenario Theta: Secondary Foundry, XRF Scrap Metallurgy & Solar Crucible Batching (`SCN-THETA-FOUNDRY`)

* **Scenario Identifier:** `SCN-THETA-FOUNDRY`
* **Horizontal Wave:** Wave D (Regenerative Land, Extraction, Materials & Architecture)
* **Conceptual Overview:** [../README.md](../README.md)
* **Brazilian & Lusophone Portuguese Edition (PT-BR):** [../bra/detailed/README.md](../bra/detailed/README.md) · [Conceptual PT-BR](../bra/README.md)
* **Versioned Full-Stack Specification (`v1.0`):** [../versions/v1_full_stack_spec.md](../versions/v1_full_stack_spec.md)
* **Architectural Decision Log:** [../CHANGELOG.md](../CHANGELOG.md)

---

## 1. Dual-Domain Secondary Foundry & Glass/Chlor-Alkali Architecture

Scenario Theta (`SCN-THETA-FOUNDRY`) provides the heavy primary-material, metallurgical, glass, refractory, and bulk inorganic chemical backbone of The Collective across two coupled sovereign domains:

1. **Domain A (`ThetaSecondaryFoundryAndCrucibleNode` — Three-Tier Material Hierarchy, `XRF`/`OES` Scrap Metallurgy, $\ge 8{,}500\,\mathrm{bp}$ Solar-Batched Induction Crucibles, $\le 250\,\mathrm{ms}$ Two-Person Enclave Pour Interlocks & Closed Vitrification):**
   * Enforces the **Three-Tier Material Sourcing Hierarchy (*"Reuse Before Remelt, Remelt Before Mining"*)**:
     1. *Tier 1 — Direct Dimensional Reuse (`Tier1RepurposeMatchIntent`):* Queries `Scenario Mu` salvage inventory for intact I-beams, shafts, plates, and vessels (`tier1CacheMissProof` mandatory before any furnace energization, consuming $< 5\%$ of remelt exergy).
     2. *Tier 2 — Solar-Batched Secondary Scrap Remelt & Electrowinning (`PyrometallurgyAndElectrowinIntent`):* Induction crucible melting of sorted steel, ductile iron, silicon bronze, brass, and aluminum scrap, plus hydrometallurgical copper/precious-metal electrowinning from `Scenario Mu` e-waste and closed thermal smelting/vitrification of `Scenario Mu` quarantined heavy-metal ash (`TAINTED_HEAVY_METAL_ASH` locked into non-leaching glassy slag or recovered metal ingots)—gated at $\ge 8{,}500\,\mathrm{bp}$ ($85\%$) crucible fill efficiency (`crucibleFillEfficiencyMinBp >= 8500`) and scheduled strictly during peak solar/hydro surplus (`solarSurplusThresholdMinBp >= 8500`).
     3. *Tier 3 — Last-Resort Geospheric Extraction (`LastResortGeosphericExtractionIntent`):* Locked behind an $R_4$ Bioregional Watershed Assembly supermajority and a $10\times \lambda_{\mathrm{ERC}}$ ecological restoration bond.
   * Requires simultaneous **$\le 250\,\mathrm{ms}$ Two-Person Dead-Man Enclave Coincidence** (`twoPersonCoincidenceMaxMs <= 250`, constitutionally forbidding solo molten pours $N_s < 2$) with `Scenario Kappa` `T3_Foundry` `BBS+` credentials and negative-pressure baghouse/wet-scrubber verification before tilting any crucible ($900{,}000\text{–}1{,}900{,}000\,\mathrm{mK}$).
2. **Domain B (`ThetaGlassCeramicsAndChlorAlkaliNode` — Silicate/Borosilicate Glass Kilns, High-Alumina Refractory Ceramics & Solar Chlor-Alkali Bulk Reagent Synthesis):**
   * Remelts sorted cullet glass from `Scenario Mu` into standardized `Scenario Gamma` autoclave canning jars, `Scenario Zeta` double-pane architectural glazing, and `Scenario Chi`/`Iota` borosilicate laboratory glassware, alongside firing high-alumina refractory bricks for induction furnaces and `Scenario Mu` smokeless `TLUD` pyrolysis retorts.
   * Executes solar-powered closed-membrane brine electrolysis and solar calcination of limestone/wood-ash to synthesize essential bulk reagents: sodium hydroxide lye ($\mathrm{NaOH}$ for `Scenario Nu`/`Gamma` soaps), sodium hypochlorite disinfectant ($\mathrm{NaOCl}$), calcium hydroxide slaked lime ($\mathrm{Ca(OH)_2}$ for `Scenario Xi` breathable lime mortar), and green hydrogen/oxygen ($\mathrm{H_2}/\mathrm{O_2}$) for welding torches.

---

## 2. Module Index (7-File Detailed Engineering Suite)

| Module File | Scope & Engineering Coverage |
| :--- | :--- |
| **[01_identities_and_ontologies.md](./01_identities_and_ontologies.md)** | Dual-Domain node identities (`ThetaSecondaryFoundryAndCrucibleNode`, `ThetaGlassCeramicsAndChlorAlkaliNode`), Pathway 4 cookware/scrap `XRF` assay & glass-jar sanctuary (`AnonymousFoundryAssayAndGlassSanctuaryPassV50`), physical stock lots (`IngotGlassAndReagentStockLotV50` with `storageVolumeCm3` & `transportMassMg`), 3-Tier material hierarchy `SHACL` shapes, and the **6-Stage Operational Ontology Lifecycle** (`OntologyLifecycleIntent`). |
| **[02_semantic_intents.md](./02_semantic_intents.md)** | Full JSON-LD payloads (`@vocab: null`, 64-bit integer SI, `floats == []`) for `Tier1RepurposeMatchIntent`, `PyrometallurgyAndElectrowinIntent`, `AlloyAndReagentAssayAttestation`, `LastResortGeosphericExtractionIntent`, the two cross-scenario montages (`SecondaryFoundryAndSolarCrucibleMontageV50` and `SilicateGlassAndChlorAlkaliCascadeMontageV50`), and the 4 autopoietic lifecycle intents (`NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`, `OntologyLifecycleIntent`). |
| **[03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md)** | Layer 6 Application Lenses (*Foundry Metrology & Crucible Batch Console*, *Two-Person Dead-Man Pour Enclave Switches*, *Tier-1 Salvage-Before-Melt Matcher*, *Stamped Ingot & Crucible Heat Pedigree Tag*, and *Autopoietic Foundry Fitness & Montage Studio*) plus deterministic read-backs. |
| **[04_governance_models.md](./04_governance_models.md)** | Unified voice $V_i(t) = 1 + R_i(t)$ across human scales ($N=1$ No-Solo-Molten-Pours floor $\to N_s \ge 2$ dyadic pour safety $\to R_4$ watershed federation), anti-capture floor $N_s > R_i(t) + 2$, **Dormant Equilibrium ("The $\TeX$ Asymptote")**, the 5-pillar 64-bit integer **Intent-Serving Fitness Equation ($\mathcal{F}_{\mathrm{node}}$)**, and the **6-Gate Clean Termination Sequence**. |
| **[05_bpmn_workflows.md](./05_bpmn_workflows.md)** | Executable BPMN 2.0 state machines (`mermaid`), the **3-Tier Layer 4 BPMN Adaptation Cascade**, the $\le 250\,\mathrm{ms}$ two-person pour gate state machine, the 2 cross-scenario montage workflows (`SecondaryFoundryAndSolarCrucibleMontageV50` & `SilicateGlassAndChlorAlkaliCascadeMontageV50`), and the 4 autopoietic lifecycle workflows. |
| **[06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md)** | Layer 7 adapters for scrap-yard arbitrage, specialty trace alloy procurement ($D_{\mathrm{materials}}$ tracking), statutory compliance shields (`EPA Clean Air Act`, `OSHA 1910`, `CONAMA 491/2018`, `NR-12`, `NR-15`, `ABNT`), the Mundane Semantic Camouflage Filter, and Stage I $\to$ Stage III **Zero-Stat Liberation**. |

---

## 3. Architectural Invariants Summary

* **Strict 64-Bit Integer SI Wire Invariant:** All quantities use 64-bit signed integers (`int64_t`) in canonical SI / basis-point units (`mg`, `mm`, `cm3`, `mK`, `mW`, `Pa`, `cB`, `ms`, `s`, `bp`). Floating-point values are rejected at Layer 6 ingestion (`ERR_FLOAT_PROHIBITED`).
* **Tier-1 Reuse-Before-Melt Preemption (`ERR_TIER1_CACHE_HIT_PREEMPTS_MELT`):** Any `PyrometallurgyAndElectrowinIntent` lacking a cryptographic `tier1CacheMissProof` or below `crucibleFillEfficiencyMinBp >= 8500` is blocked before furnace energization.
* **Sub-250ms Two-Person Pour & Scrubber Interlock (`ERR_SOLO_POUR_PROHIBITED` / `ERR_TWO_PERSON_SYNC_TIMEOUT`):** Tilt-pour actuators remain hardware-locked unless two distinct `T3_Foundry` stewards actuate dead-man triggers spaced $2{,}500\,\mathrm{mm}$ apart within `twoPersonCoincidenceMaxMs <= 250` while baghouse/wet-scrubber differential pressure is $\le -150\,\mathrm{Pa}$.


---

## 4. `v3.5` Engineering Deep Dive Additions (Wave D Material-Sourcing Kickoff)

All six modules above are upgraded to **`v3.5`** with concrete buildable foundry and glass/kiln engineering artifacts:
* **Module 01:** `CrucibleChargeAndXrfAssayLedgerV50`, `StageIMicroFoundryAndKilnEnclaveSpecV50` & W3C `SHACL` `theta:FoundryMeltSafetyAndExergyShape`.
* **Module 02:** Zero-float `@vocab: null` intents `SolarCrucibleBatchAndXrfGateIntent` & `FoundryHazardContainmentAndHeatCascadeIntent`.
* **Module 03:** Heat-shielded E-Ink/HTML5 ***Crucible & Kiln Safety Pulpit (`/l6/theta/foundry-pulpit`)***.
* **Module 04:** Exact 64-bit integer specific melt enthalpy ($E_{\mathrm{melt,kJ}}$), `>= 8,500 bp` crucible fill efficiency, and non-overridable Tier-3 safety & $10\times \lambda_{\mathrm{ERC}}$ anti-mining math.
* **Module 05:** Executable BPMN 2.0 XML `ThetaSolarCrucibleSafetyAndHeatCascadeProcess` (`col:zeroFloatVerified="true"`).
* **Module 06:** Stage I `15–35 kW` micro-foundry & glass kiln hardware BOM, Québec clean-air/safety carapace (`RLRQ c. Q-2`/`RAA`, `RSST`/`CNESST`, `MELCCFP`), and 6 foundry runbooks (`MELT-01`..`MELT-06`).
