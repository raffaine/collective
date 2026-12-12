# Scenario Alpha (`SCN-ALPHA-FAB`) — Detailed Autopoietic Engineering & Lifecycle Specification Suite (`v3.3`)

* **Parent Conceptual Scenario:** [../README.md](../README.md)
* **Versioned Full-Stack Specification (`v1.0`):** [../versions/v1_full_stack_spec.md](../versions/v1_full_stack_spec.md)
* **Architectural Decision Log:** [../CHANGELOG.md](../CHANGELOG.md)
* **Edição Brasil & Lusofonia (PT-BR):** [../bra/detailed/README.md](../bra/detailed/README.md)

---

## 1. Purpose of This Detailed Engineering Suite

While the main [Scenario Alpha README](../README.md) presents the conceptual vision of convivial fabrication, parametric blueprints, lifecycle repair, and the neighborhood Tool Library, this `detailed/` folder provides the **concrete, implementation-ready engineering specifications** for the **Autopoietic Node & Ontological Lifecycle Philosophy (`v3.3`)** across both coupled physical domains of `SCN-ALPHA-FAB`:

1. **Domain A — The Multi-Modal Fabrication, Retrofit & Remanufacturing Shop Node (`AlphaFabShopNode`):**
   * Stationary and semi-stationary production workcells: 3-axis/4-axis CNC routers and mills, additive polymer/metal benches, woodworking & timber joinery bays (`Scenario Xi` Kigumi interlocks), metalworking & TIG/MIG welding bays, electronics & motor-rewinding benches, and the **Stage II Right-to-Repair Hybrid Retrofit Bench** (fabricating open RISC-V `GRBL`/`LinuxCNC` controllers, optical endstops, and MEMS harmonic vibration kits to liberate Stage I proprietary appliances across the settlement).
2. **Domain B — The Neighborhood Tool Library, Repair Café & Material Salvage Crib Node (`AlphaToolLibraryNode`):**
   * Portable tool lending library ($50\text{–}400+$ QR/NFC-tagged hand and power tools governed by cryptographic custody leases `ToolCustodyLeaseV50`), walk-in neighborhood **Repair Café** diagnostic benches (`LifecycleRepairIntent`), **Circular Disassembly & Material Stock Crib** (`MaterialDisassemblyIntent` recovering graded bar, sheet, timber, fasteners, and steppers into the node's physical `fBOM` inventory), off-peak $R_0$ creative slots (`PersonalSlotIntent` with `0` surveillance telemetry), and **Pathway 4 Non-Member Crisis Repair & Assistive Sanctuary Intake (`R0_GUEST`, `AnonymousRepairSanctuaryTicketV50`)**.

---

## 2. Architecture of the Six Engineering Modules

| Module | File | Core Engineering Scope |
| :--- | :--- | :--- |
| **Module 01** | [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) | **Semantic Identities, Consumed Material Ontology (`RAW_FEEDSTOCK` vs. `DEVELOPED_INTERMEDIATE`) & 6-Stage Lifecycle:** Dual-domain node DIDs, `Scenario Kappa` Pillar II `BBS+` credentials, zero-ID `R0_GUEST` crisis repair tickets, **`MaterialStockLotV50`** (filament spools vs. pre-cut wood blanks, storage space `storageVolumeCm3`, bounding box `um`, transport weight `transportMassMg`), **`VisualArtifactBundleV50`** (`glTF`/`STEP`/`SVG`/E-Ink), and **`RecursiveCompositeNodeV50`** W3C `SHACL` shapes. |
| **Module 02** | [02_semantic_intents.md](./02_semantic_intents.md) | **Zero-Float Semantic Intents, Recursive Multi-Modal Composite Builds & 5-Pillar Fitness:** Concrete 64-bit integer SI JSON-LD payloads (`floats == []`, `@vocab: null`) for `NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`, `OntologyLifecycleIntent`, **`ArtifactFabricationIntent` (combining 3D-printed polymer from filament spools + pre-cut `DEVELOPED_INTERMEDIATE` wood + CNC metal with crib storage & transport weight read-backs)**, `LifecycleRepairIntent`, and `PersonalSlotIntent`. |
| **Module 03** | [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) | **Layer 6 UI/UX Specifications — *The Workshop Lens*, Blueprint-as-Workflow Composer & Screenless Modalities:** Wireframes and WebComponents (`<alpha-workshop-genesis-wizard>`, **`<alpha-recursive-composite-composer>`**, `<alpha-parametric-bom-inspector>`, `<alpha-tool-custody-crib>`, `<alpha-retrofit-harmonic-monitor>`), Edge SI Localization rules (`1.5 inches` $\to 38{,}100\,\mu\mathrm{m}$), `0`-telemetry $R_0$ creative session enforcement, and shop-floor E-Ink / foot-pedal / voice interfaces. |
| **Module 04** | [04_governance_models.md](./04_governance_models.md) | **Scale-Adaptive Governance, $V_i(t) = 1 + R_i(t)$ & Enveloping Node Jurisprudence:** Exact basis-point voting math across $N_s = 1$, $N_s = 2$ dyadic veto, and $N_s > 2$ multi-bay guilds; bicameral **Commons Chamber ($N_p$) Ethical Design Veto**; **Dormant Equilibrium ("The $\TeX$ Asymptote")** for stable blueprints; `Scenario Kappa` Stage II retrofit reputation onboarding from $R_i(0) = 0$; and Two-Speed Enveloping Node Spatial Hypervisor jurisprudence (`cB`, `mW`, `ng/m^3`). |
| **Module 05** | [05_bpmn_workflows.md](./05_bpmn_workflows.md) | **Executable Layer 4 BPMN 2.0 Workflows, Blueprint-as-Workflow Recursive Composition & 3-Tier Cascade:** Complete float-free BPMN 2.0 XML definitions and Mermaid diagrams for Dual-Domain Genesis, 3-Tier Adaptation Cascade, 3-Axis Evolution, 6-Gate Decommission, and **`AlphaRecursiveCompositeBlueprintProcess` (executing a blueprint as a multi-modal BPMN workflow backed by visual artifacts, bypassing rough-sawing for pre-cut wood, re-cataloging offcuts, and binding `Scenario Beta` transport containers)**. |
| **Module 06** | [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) | **Layer 7 Providers, Stage I$\to$III Hardware Liberation & Dual-Jurisdiction Carapaces:** Concrete REST/JSON adapters across `l6_l7.sock` (`col-adversaryd`) for irreducible industrial leaf procurement (`ProcurementIntent`), capped surplus CNC job-shop export ($\Phi_t = 0$ auto-shutoff), Stage I$\to$II$\to$III CNC/appliance hardware liberation, and US/Global (`UUNAA`, `Subchapter T`, `OSHA`, `Right-to-Repair`) + Brazilian (`Comodato Art. 579 CC`, `Lei 5.764/71`, `NR-10`/`NR-12`, `TTC`) defensive carapaces. |

---

## 3. Architectural Invariants Enforced Across All Six Modules

1. **Zero Floating-Point Arithmetic (`floats == []`):** All dimensions (`um`, `nm`), tolerances (`um`), spindle speeds (`mrad_s` or `rpm`), feed rates (`um_s`), electrical power (`mW`), acoustic pressure (`cB`), airborne particulate limits (`ng_m3`), bearing harmonic vibration (`ug_rms`), and basis-point weights (`bp`) are encoded strictly as 64-bit signed or unsigned integers (`int64_t` / `uint64_t`).
2. **Closed-World Boundary (`@vocab: null`):** Every Layer 6 intent payload rejects undeclared JSON-LD properties at the `col-gatewayd` boundary and pins an offline content-addressed `@context` (`Context_CID`).
3. **Inviolable $R_0$ Creative Privacy & Pathway 4 Crisis Repair Sanctuary (`CCI-2`):** Off-peak `PersonalSlotIntent` bookings log zero artifact telemetry (recording only aggregate spindle exergy `J` and discrete tool-wear ticks), and walk-in non-member crisis repairs (`R0_GUEST`) execute immediately from the node's `1,500 bp` $R_0$ Material Stock Reserve without identity or credit gates.
4. **Domain-Blind Enveloping Node Hypervisor Respect (`CCI-4`):** Both `AlphaFabShopNode` and `AlphaToolLibraryNode` obey outer physical boundary leases (`EnvelopingBoundaryLeaseV50`: acoustic `cB`, electrical `mW`, thermal `mK`, particulate `ng_m3`) while retaining internal sovereignty under the **Four Constitutional Pillars**.


---

## 4. `v3.5` Engineering Deep Dive Module Index

Every detailed module in this directory has been upgraded to `v3.5` zero-float engineering depth:

| Module | `v3.5` Engineering Upgrade | Canonical Artifacts |
| :--- | :--- | :--- |
| [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) §5 | Closed-world convivial fabrication, offcut crib, bearing/dust, and *Kintsugi*/Modality 6 SHACL locks | `ConvivialFabAndOffcutCribLedgerV50`, `KintsugiAndModality6CircularLedgerV50`, `alpha:ConvivialFabAndToolLibraryShape` |
| [02_semantic_intents.md](./02_semantic_intents.md) §4 | Closed-world (`@vocab: null`) 64-bit integer offcut yield, vibration, dust, and ethical veto audit intents | `ConvivialFabAndOffcutCribAuditIntent`, `ShopBearingDustAndEthicalVetoAuditIntent` |
| [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) §6 | Dust-sealed offline shop-floor E-Ink console for NFC tool checkout, offcut crib, and live safety gauges | `/l6/alpha/workshop-crib-console` |
| [04_governance_models.md](./04_governance_models.md) §6 | Exact integer stock-yield, bearing RMS, PM2.5 dust, personal `R0` reserve, and anti-weaponization proofs | `SCHEMA_VIOLATION_WEAPONS_OR_PLANNED_OBSOLESCENCE`, `SCHEMA_VIOLATION_SHOP_SAFETY_OR_DUST_ENVELOPE` |
| [05_bpmn_workflows.md](./05_bpmn_workflows.md) §3 | Zero-float hardened fabrication suite + end-to-end offcut crib, safety & ethical veto BPMN 2.0 XML | `AlphaFabOffcutCribAndSafetyLoopProcess` (plus all 6 hardened `v3.3` workflows) |
| [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) §5–§7 | Stage I `IIS3DWB`/`SPS30`/HEPA/NFC BOM, Québec **Loi 29** right-to-repair & `CNESST` carapace, and 6 runbooks | `FAB-01`–`FAB-06` |
