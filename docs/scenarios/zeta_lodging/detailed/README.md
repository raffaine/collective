# Scenario Zeta (`SCN-ZETA-LODGE`) — Detailed Autopoietic Engineering, Decommodified `CLT`/`TTC` Shelter, Enveloping Hypervisor & Regenerative Bathhouse Specification Suite (`v3.3`)

* **Parent Conceptual Scenario:** [../README.md](../README.md)
* **Versioned Full-Stack Specification (`v1.0`):** [../versions/v1_full_stack_spec.md](../versions/v1_full_stack_spec.md)
* **Architectural Decision Log:** [../CHANGELOG.md](../CHANGELOG.md)
* **Edição Brasil & Lusofonia (PT-BR):** [../bra/detailed/README.md](../bra/detailed/README.md)

---

## 1. Purpose of This Detailed Engineering Suite

While the main [Scenario Zeta README](../README.md) presents the conceptual vision of decommodified Community Land Trust (`CLT`) / `Termo Territorial Coletivo (TTC)` housing, screenless $R_0$ sanctuaries (`R0_INTERIOR_DARK`), Two-Speed Enveloping Node Hypervisor jurisprudence, and waste-heat regenerative bathhouses, this `detailed/` folder provides the **concrete, implementation-ready engineering specifications** for the **Autopoietic Node & Ontological Lifecycle Philosophy (`v3.3`)** across both coupled operational domains of `SCN-ZETA-LODGE`:

1. **Domain A — The Decommodified `CLT`/`TTC` Shelter, Screenless $R_0$ Sanctuary & Primary Building Enveloping Node Hypervisor (`ZetaDecommodifiedShelterNode`):**
   * Orchestrates 99-year / perpetual decommodified resident stewardship (`HousingStewardshipIntent`, `internalRentBcc == 0`), federated guest hospitality and `< 500 ms` Zero-ID Crisis / Safe-Harbor Sanctuary Suites (`LodgingIntent`, `standingRefugeReserveMinBp >= 500`), and the unconditional $43.2\,\mathrm{MJ/day}$ (`dailyUtilityBaselineMj: 43` / $12\,\mathrm{kWh/day}$) electrical & hydronic comfort baseline.
   * Enforces the **Architectural Boundary of Non-Representation (`R0_INTERIOR_DARK`, `r0InteriorSensorsPermitted == false`)** and serves as the **Primary Building & Block Enveloping Node Hypervisor (`EnvelopingBoundaryLeaseV50`)**, governing all indoor child nodes (`Scenario Gamma` bakery, `Scenario Delta` nursery wing with Priority `950` nap shield $\le 4{,}000\,\mathrm{cB}$, `Scenario Lambda` music parlor, `Scenario Alpha`/`Nu` studios, and $R_0$ dwelling suites) via **Two-Speed Jurisprudence** (Fast-Path `priority: 999` Layer 2 hazard preemption + Slow-Path Semantic Diff precedent compilation).
   * Compiles the **Adaptive Life-Stage Housing & Inter-Settlement Hospitality Montage (`AdaptiveShelterAndHospitalityMontageV50`)** connecting `Scenario Zeta` + `Scenario Xi`/`Alpha` (modular Kigumi timber wall reconfiguration & furniture fabrication tracked via `storageVolumeCm3` and `transportMassMg`) + `Scenario Omicron`/`Delta`/`Tau`/`Phi` (life-stage right-sizing for newborn cocoons, household merges/splits, Stage IV youth emancipation studios, and zero-step elder ground-floor suites) + `Scenario Beta`/`Gamma`/`Lambda` (cargo-trike furniture moves, warm welcoming tiffins, and optional fireside guest concerts `SkillOfferingBarterIntent`).
2. **Domain B — The Waste-Heat Regenerative Bathhouse, Copper `DWHR` ($\ge 5{,}500\,\mathrm{bp}$), 72-Hour Constructed Wetland & Negative-Pressure Biochar Sanitation Node (`ZetaRegenerativeBathhouseNode`):**
   * Captures waste heat from `Scenario Zero`/`Epsilon` liquid-cooled compute racks, `Scenario Gamma` bread ovens, and `Scenario Theta` foundries, paired with copper Drain-Water Heat Recovery coils (`dwhrEfficiencyMinBp >= 5500` / $\ge 55.0\%$), to heat $313{,}150\,\mathrm{mK}$ ($40.0^\circ\mathrm{C}$) mineral soaking pools, $358{,}150\,\mathrm{mK}$ ($85.0^\circ\mathrm{C}$) cedar saunas, and community ozone laundry (`BathhouseAndLaundrySlotIntent`).
   * Operates subsurface **72-Hour Constructed Wetlands (`wetlandHrtMinS >= 259200`)** purifying greywater for `Scenario Eta` orchard irrigation and **Negative-Pressure Biochar & Struvite Vaults (`compostVaultMaxPressurePa <= -25` — $100\%$ odor-free)** exporting cured nutrient lots (`storageVolumeCm3`, `transportMassMg`) to `Scenario Mu` biorefining (`ThermodynamicBathhouseAndNutrientMontageV50`).
   * Integrates **Pathway 4 Non-Member Unhoused, Climate-Refugee & Crisis Walk-In Sanctuary (`R0_GUEST`, `AnonymousShelterAndBathhouseSanctuaryPassV50`)** from tick zero.

---

## 2. Architecture of the Six Engineering Modules

| Module | File | Core Engineering Scope |
| :--- | :--- | :--- |
| **Module 01** | [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) | **Semantic Identities, Enveloping Hypervisor Leases & The 6-Stage Ontological Lifecycle:** Dual-domain node DIDs (`ZetaDecommodifiedShelterNode`, `ZetaRegenerativeBathhouseNode`), `R0_INTERIOR_DARK` non-representation invariants, Two-Speed `EnvelopingBoundaryLeaseV50`, cross-scenario montages (`AdaptiveShelterAndHospitalityMontageV50`, `ThermodynamicBathhouseAndNutrientMontageV50`), offline `@context`, and W3C `SHACL` shapes. |
| **Module 02** | [02_semantic_intents.md](./02_semantic_intents.md) | **Zero-Float Semantic Intents, Shelter & Bathhouse Montages & 3-Tier L4 Cascade:** Concrete 64-bit integer SI JSON-LD payloads (`floats == []`, `@vocab: null`) for `NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`, `OntologyLifecycleIntent`, `HousingStewardshipIntent`, `LodgingIntent`, `BathhouseAndLaundrySlotIntent`, and `SkillOfferingBarterIntent`. |
| **Module 03** | [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) | **Layer 6 UI/UX Specifications — *The Enveloping Node Hypervisor Lens*, Vestibule Kiosks & Screenless $R_0$ Controls:** Wireframes for *The Enveloping Node Hypervisor Lens*, the *Commons Vestibule Hospitality & Life-Stage Housing Kiosk*, the *Bathhouse `DWHR`, 72h Wetland & $\le -25\,\mathrm{Pa}$ Biochar Vault Walk Lens*, and the *Node Lifecycle & Land-Debt Liberation Lens*, plus Edge SI Localization. |
| **Module 04** | [04_governance_models.md](./04_governance_models.md) | **Scale-Adaptive Governance, $V_i(t) = 1 + R_i(t)$, Anti-Landlordism ($B=1$) & Two-Speed Jurisprudence:** Exact basis-point voting math across solo cottages ($N_s = 1$), co-housing manors ($N_s = 2\text{–}12$), and multi-story courtyard blocks ($N_s > R_i(t) + 2$); immutable constitutional floors (`internalRentBcc == 0`, `r0InteriorSensorsPermitted == false`, `standingRefugeReserveMinBp >= 500`); 5-pillar fitness $\mathcal{F}_{\mathrm{node}}$; and 10,000-tick Oasis (`Layer 1b`, `0x01`) stress canary. |
| **Module 05** | [05_bpmn_workflows.md](./05_bpmn_workflows.md) | **Executable Layer 4 BPMN 2.0 Workflows & Cross-Scenario Montages:** Float-free BPMN 2.0 XML and Mermaid diagrams for Dual-Domain Node Lifecycle, the Adaptive Life-Stage Housing & Two-Speed Enveloping Hypervisor Montage (`AdaptiveShelterAndHospitalityMontageV50`), and the Thermodynamic Waste-Heat Bathhouse & Closed-Loop Nutrient Montage (`ThermodynamicBathhouseAndNutrientMontageV50`). |
| **Module 06** | [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) | **Layer 7 Anti-Speculative Land Locks (`CLT` / `TTC Lei 13.465/17`), `STJ Tema 174 / NSF-41` Bridges & Stage III Liberation:** Zero-roster-leakage `l6_l7.sock` firewall, transitional eco-lodge $\Phi_t = 0$ auto-shutoff (`VLAN 40`), statutory `CLT`/`TTC`/`CDRU` deeds, `NBR 13969` / `NSF-41` greywater/compost compliance, and Stage I $\to$ III liberation ($D_t \to 0\,\mathrm{bp}$). |


---

## 3. `v3.5` Engineering Deep Dive Module Index

Every detailed module in this directory has been upgraded to `v3.5` zero-float engineering depth:

| Module | `v3.5` Engineering Upgrade | Canonical Artifacts |
| :--- | :--- | :--- |
| [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) §6 | Closed-world shelter, *Porchlight*, bathhouse `DWHR`, and wetland/vault SHACL locks | `DecommodifiedShelterAndPorchlightLedgerV50`, `RegenerativeBathhouseAndWetlandLedgerV50`, `zeta:DecommodifiedShelterAndBathhouseShape` |
| [02_semantic_intents.md](./02_semantic_intents.md) §4 | Closed-world (`@vocab: null`) 64-bit integer shelter and bathhouse audit intents | `DecommodifiedShelterAndPorchlightAuditIntent`, `BathhouseDwhrWetlandAndVaultAuditIntent` |
| [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) §4 | Offline vestibule wall kiosk strictly outside `R0_INTERIOR_DARK` residential doors | `/l6/zeta/vestibule-bathhouse-console` |
| [04_governance_models.md](./04_governance_models.md) §5 | Exact integer `DWHR` efficiency, 72-hour wetland `HRT`, vault pressure, and anti-landlordism proofs | `SCHEMA_VIOLATION_LANDLORDISM_OR_R0_SURVEILLANCE`, `SCHEMA_VIOLATION_BATHHOUSE_THERMAL_OR_SANITATION` |
| [05_bpmn_workflows.md](./05_bpmn_workflows.md) §5 | Zero-float hardened bathhouse + end-to-end shelter/*Porchlight*/sanctuary BPMN 2.0 XML | `ZetaThermodynamicBathhouseProcess`, `ZetaShelterPorchlightAndBathhouseLoopProcess` |
| [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) §5–§7 | Stage I vestibule & bathhouse BOM, Québec `FUS`/`TAL`/`Q-2, r. 22` carapace, and 6 runbooks | `SHLT-01`–`SHLT-06` |
