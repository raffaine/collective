# Detailed Engineering Suite (`v3.3`) — Scenario Mu: Five-Stream Urban Unbuilding, Pyrolysis Biochar & Nutrient Recovery (`SCN-MU-EXTRACTION`)

* **Scenario Identifier:** `SCN-MU-EXTRACTION`
* **Horizontal Wave:** Wave D (Regenerative Earth, Unbuilding, Materials & Architecture)
* **Conceptual Overview:** [../README.md](../README.md)
* **Brazilian & Lusophone Portuguese Edition (PT-BR):** [../bra/detailed/README.md](../bra/detailed/README.md) · [Conceptual PT-BR](../bra/README.md)
* **Versioned Full-Stack Specification (`v1.0`):** [../versions/v1_full_stack_spec.md](../versions/v1_full_stack_spec.md)
* **Architectural Decision Log:** [../CHANGELOG.md](../CHANGELOG.md)

---

## 1. Dual-Domain Circular Extraction & Biorefinery Architecture

Scenario Mu (`SCN-MU-EXTRACTION`) abolishes the linear concept of "waste" and heals the planetary **Metabolic Rift** by operating two tightly coupled circular domains:

1. **Domain A (`MuSurgicalUnbuildingAndSalvageNode` — Five-Stream Surgical Urban Unbuilding, Spectrometric `NIR`/`XRF` Triage, Polymer/Solvent Recovery & Cryptographic Taint Quarantine):**
   * Replaces wrecking-ball demolition and landfill burial with **Five-Stream Surgical Deconstruction** achieving $\ge 9{,}800\,\mathrm{bp}$ ($98\%$) landfill diversion (`unbuildingDiversionTargetMinBp >= 9800`).
   * Uses handheld Near-Infrared (`NIR` for polymers) and X-Ray Fluorescence (`XRF` for heavy metals such as lead, cadmium, chromium, and `CCA` arsenic) spectrometers to classify every salvaged timber beam, metal alloy, brick lot, electronic board, and thermoplastic batch at the work site.
   * Enforces immutable **Cryptographic Taint Quarantine (`taintStatus: "TAINTED_HEAVY_METAL_ASH"`)** and the **Prohibited Hazardous Export Register (`Zero-Dumping Constitutional Covenant`)**, routing lead-painted/CCA-treated materials and brownfield phytomining biomass (`Brassica juncea`, sunflower, willow) exclusively to closed metallurgical recovery or vitrification in `Scenario Theta` while blocking them via W3C `SHACL` from food (`Gamma`), soil (`Eta`), childcare (`Delta`), or residential interior (`Zeta`) loops.
2. **Domain B (`MuBiorefineryAndTerraPretaNode` — 72-Hour Continuous $55.0^\circ\mathrm{C}$ Class-A Thermophilic Composting, Source-Separated Urine Struvite Crystallization & Smokeless `TLUD` Pyrolysis *Terra Preta de Índio* Synthesis):**
   * Sanitizes kitchen residuals (`Scenario Gamma`), dry/vacuum compost solids (`Scenario Zeta`), and sealed cassettes from the **Physiognomic Urine-Diverting Dry Compost Toilet Item Blueprint (`UrineDivertingDryCompostToiletBlueprintV50` — connecting `Scenario Alpha`, `Scenario Mu`, `Scenario Sigma` & `Scenario Eta` in both `PORTABLE_CABIN_AND_CAMP_UDDT` and `COMMUNAL_KIOSK_PORTA_POTTY_UDDT` form factors)** via hardware-attested **EPA 503 / `CONAMA 481/2017` Class-A Thermophilic Composting** (`compostThermophilicTempMinMk >= 328150` / $55.0^\circ\mathrm{C}$ held continuously for `compostHoldDurationMinS >= 259200` / $72\text{ hours}$, automatically resetting the 72h clock to `0 s` on any thermal dip below $328{,}150\,\mathrm{mK}$).
   * Eliminates odor, water consumption, and sewer plumbing at the toilet bowl using anatomical **male and female seated/hovering Coanda urine-diverting geometry** ($\ge 9{,}800\,\mathrm{bp}$ liquid separation) paired with a foot-pedal carbon cover-litter hopper fueled by `Scenario Alpha` untreated workshop sawdust, `Scenario Eta` aromatic pine shavings, or **free urban sawdust imported from Layer 7** sawmills/arborists (verified `CLEAN_VERIFIED` via handheld `XRF`/`NIR` in Domain A) blended with $5\text{–}10\%$ `TLUD` biochar fines, with zero-contact auto-sealing cassettes rotated and automated under **`Scenario Sigma`** (`ChorePoolRotationIntent` & `DrudgeryAutomationQuestIntent`).
   * Precipitates $\ge 9{,}000\,\mathrm{bp}$ ($90\%$) of soluble phosphorus and ammonium nitrogen from source-separated urine into odorless, slow-release white **Struvite ($\mathrm{MgNH_4PO_4 \cdot 6H_2O}$)** crystals (`struvitePhosphorusRecoveryMinBp >= 9000` within `struviteReactorPhMpH` $\in [8{,}500,\, 9{,}200]\,\mathrm{mpH}$).
   * Pyrolyzes non-timber woody slash and clean pruning residuals in smokeless Top-Lit Updraft (`TLUD`) retorts (`pyrolysisRetortTempMk` $\in [673{,}150,\, 823{,}150]\,\mathrm{mK}$ / $400\text{–}550^\circ\mathrm{C}$) while capturing $100\%$ of syngas afterburner thermal energy into `Scenario Beta`/`Zeta` PEX-a hydronic loops and inoculating the resulting recalcitrant biochar with Class-A compost and struvite to synthesize authentic ***Terra Preta de Índio***.

---

## 2. Module Index (7-File Detailed Engineering Suite)

| Module File | Scope & Engineering Coverage |
| :--- | :--- |
| **[01_identities_and_ontologies.md](./01_identities_and_ontologies.md)** | Dual-Domain node identities (`MuSurgicalUnbuildingAndSalvageNode`, `MuBiorefineryAndTerraPretaNode`), Pathway 4 waste-picker (*catador*) & soil-testing sanctuary (`AnonymousCatadorAndSoilSanctuaryPassV50`), physical salvage & *Terra Preta* stock lots (`SalvagedMaterialAndTerraPretaStockLotV50` with `storageVolumeCm3` & `transportMassMg`), immutable cryptographic taint lineage (`TAINTED_HEAVY_METAL_ASH`), and the **6-Stage Operational Ontology Lifecycle** (`OntologyLifecycleIntent`). |
| **[02_semantic_intents.md](./02_semantic_intents.md)** | Full JSON-LD payloads (`@vocab: null`, 64-bit integer SI, `floats == []`) for `EcologicalDeconstructionAndTriageIntent`, `PyrolysisAndTerraPretaIntent`, `PhytominingAndTaintQuarantineIntent`, `SolventAndPolymerRecoveryIntent`, the two cross-scenario montages (`UrbanUnbuildingToFeedstockMontageV50` and `MetabolicRiftTerraPretaMontageV50`), and the 4 autopoietic lifecycle intents (`NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`, `OntologyLifecycleIntent`). |
| **[03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md)** | Layer 6 Application Lenses (*Deconstruction & NIR/XRF Triage Handheld Scanner*, *Biosolid, Struvite & TLUD Biochar Inspector*, *Taint Quarantine Interlock Board*, *Tactile Color-Coded 5-Stream NFC Bin Tags*, and *Autopoietic Circular Fitness & Cross-Scenario Montage Studio*) plus deterministic read-backs. |
| **[04_governance_models.md](./04_governance_models.md)** | Unified voice $V_i(t) = 1 + R_i(t)$ across human scales ($N=1 \to N_s \ge 1, N_p > 1 \to N_s > 1, N_p > 1$), the **Zero-Dumping Constitutional Covenant**, anti-capture floor $N_s > R_i(t) + 2$, **Dormant Equilibrium ("The $\TeX$ Asymptote")**, the 5-pillar 64-bit integer **Intent-Serving Fitness Equation ($\mathcal{F}_{\mathrm{node}}$)**, and the **6-Gate Clean Termination Sequence**. |
| **[05_bpmn_workflows.md](./05_bpmn_workflows.md)** | Executable BPMN 2.0 state machines (`mermaid`), the **3-Tier Layer 4 BPMN Adaptation Cascade**, the 2 cross-scenario montage workflows (`UrbanUnbuildingToFeedstockMontageV50` & `MetabolicRiftTerraPretaMontageV50`), the 72-hour continuous thermophilic reset state machine, and the 4 autopoietic lifecycle workflows. |
| **[06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md)** | Layer 7 adapters for *Tipping-Fee Inversion* deconstruction contracts, brownfield land remediation escrows, statutory compliance shields (`EPA 503`, `RCRA`, `OSHA 1926`, `PNRS Lei 12.305/2010`, `CONAMA 481/2017`, `CONAMA 307/2002`, `ABNT NBR 7190`), the Mundane Semantic Camouflage Filter, and Stage I $\to$ Stage III **Zero-Stat Liberation**. |

---

## 3. Architectural Invariants Summary

* **Strict 64-Bit Integer SI Wire Invariant:** All quantities across JSON-LD payloads, `SHACL` shapes, and C++20 evaluation harnesses use 64-bit signed integers (`int64_t`) in canonical SI / basis-point units (`mg`, `mm`, `cm3`, `mK`, `mpH`, `mW`, `cB`, `s`, `ms`, `bp`). Floating-point types are rejected at Layer 6 ingestion (`ERR_FLOAT_PROHIBITED`).
* **72-Hour Continuous Thermophilic Clock Reset (`ERR_THERMOPHILIC_DIP_CLOCK_RESET`):** Any PT100 core temperature sample $< 328{,}150\,\mathrm{mK}$ ($55.0^\circ\mathrm{C}$) before $259{,}200\,\mathrm{s}$ ($72\text{ hours}$) have elapsed resets `continuousHoldElapsedS` to `0`.
* **Immutable Taint Quarantine & Zero-Dumping Covenant (`ERR_TAINT_LINEAGE_VIOLATION` / `ERR_HAZARDOUS_EXPORT_PROHIBITED`):** Any lot tagged `TAINTED_HEAVY_METAL_ASH` or `UNSANITIZED_BIOSOLIDS` cannot be downgraded without cryptographic proof of completed thermal/metallurgical remediation, and `hazardousExternalExportPermitted` is permanently locked to `false`.


---

## 4. `v3.5` Engineering Deep Dive Additions (Wave D Upstream Circular Feedstock & Sanitation Emancipation)

All six modules above are upgraded to **`v3.5`** with concrete buildable circular-yard, nutrient-recovery, and ecological-sanitation engineering artifacts:
* **Module 01:** `FiveStreamTriageAndThermophilicBatchLedgerV50`, `HumanSpaceSanitationEmancipationContractV50` & W3C `SHACL` `mu:CircularBiorefineryAndSanitationShape`.
* **Module 02:** Zero-float `@vocab: null` intents `FiveStreamTriageAndClassABatchAuditIntent` & `SanitationEmancipationAndBackhaulSettlementIntent`.
* **Module 03:** Ruggedized offline E-Ink/HTML5 ***Five-Stream Biorefinery, UDDT & Sanitation Yard Console (`/l6/mu/circular-yard`)***.
* **Module 04:** Exact 64-bit integer struvite phosphorus stoichiometry (`50`-person pod audit), atomic `0 s` thermal-dip reset proof, and `4,000–6,000 bp` sanitation emancipation economics.
* **Module 05:** Executable BPMN 2.0 XML `MuFiveStreamTriageThermophilicAndSanitationProcess` (`col:zeroFloatVerified="true"`).
* **Module 06:** Stage I circular-yard & ecological-sanitation hardware BOM, Québec `BNQ 0413-200` / `Décret sur le personnel d'entretien` statutory carapace, and 6 operational runbooks (`CIRC-01`..`CIRC-06`).
