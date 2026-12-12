# Detailed Architectural & Lifecycle Specification — Scenario Gamma: Dual-Domain Coupling of (A) The Hearth, Bakery & Pantry Node & (B) The Cultivation, Keyline & Micro-Flock Node (`SCN-GAMMA-KITCHEN`)

* **Parent Conceptual Scenario:** [../README.md](../README.md)
* **Edição Brasil & Lusofonia (PT-BR):** [../bra/detailed/README.md](../bra/detailed/README.md)
* **Historical Full-Stack Baseline (`v1.0`):** [../versions/v1_full_stack_spec.md](../versions/v1_full_stack_spec.md)
* **Wave A Foundation:** [Scenario Zero (`zero_software`)](../../zero_software/detailed/README.md) | [Scenario Tau (`tau_genesis`)](../../tau_genesis/detailed/README.md) | [Scenario Sigma (`sigma_burnout`)](../../sigma_burnout/detailed/README.md)

---

## 1. Purpose of the Dual-Domain `detailed/` Artifact Suite for Scenario Gamma

Opening **Wave B (*Daily Metabolic Hearth, Fabrication & Logistics — Stage 1B*)**, **Scenario Gamma (`SCN-GAMMA-KITCHEN`) governs the settlement's complete agro-culinary metabolism across two stoichiometrically coupled physical node domains**:

* **Domain A — The Communal Hearth, Dual-Loop Bakery & Pantry Node (`GammaHearthNode` / `need:`):** Indoor culinary production, sourdough bakery ($85\%$ verified staples / $15\%$ compositional *montage*), lacto-fermentation, `316L` pressure-retort canning, household ***Pantry Lenses*** (Arrhenius TTL & 12-hour weekend-detour auto-throttling), and **Zero-Knowledge Allergen NFC Tiffin Lockers** (including non-member Pathway 4 crisis fobs).
* **Domain B — The Cultivation, Keyline & Micro-Flock Node (`GammaCultivationNode` / `agro:`):** Outdoor and greenhouse primary production—Keyline market beds, nitrogen-fixing *Fabaceae* trellises, waste-heat winter greenhouses, mushroom fruiting cellars, Black Soldier Fly Larvae (`BSFL`) bioconversion bays, open-pollinated heritage seed banks (*sementes crioulas*), and zero-grain (`human_edible_grain_fed_mg == 0`) rotational silvopasture micro-flocks.

This `detailed/` directory provides the executable engineering blueprints for **both coupled domains** across the four-part **Autopoietic Node & Ontological Lifecycle**:

1. **Dual-Domain Genesis (`GammaCultivationNodeGenesisIntent` & `GammaHearthNodeGenesisIntent`):** How a community instantiates a **Cultivation Node** (in unified suburban backyard corridors, community garden lots, or peri-urban belts) and a **Hearth & Bakery Node** (in a ground-floor commissary or neighborhood porch) from turnkey **Open-Source Franchising (`D5`)** blueprints seeded locally from the Wave A Triad (or via HTML5 Kitchen & Garden Beacons for standalone Layer 7 gardens and mutual-aid kitchens)—wrapping **Stage I Scavenged Irrigation/Greenhouse & Oven/Cooler Hardware** in parasitic Layer 2 LoRa soil-moisture, PT100 thermocouple, and glass-pH shims (`D7`), and reserving both fresh harvest shares and hot tiffin fobs for non-member Pathway 4 crisis guests.
2. **Coupled Evolution (`GammaCultivationNodeEvolutionIntent` & `GammaHearthNodeEvolutionIntent`):** How the Cultivation Node evolves along **Plot Scale $\times$ Agroecological & Soil-Regeneration Fitness ($\mathcal{F}_{\mathrm{cultivation}} \in [8{,}000, 10{,}000\,\mathrm{bp}]$) $\times$ Agro-Input Dependency Reduction ($D_{\mathrm{agro}} \to 0\,\mathrm{bp}$)** while the Hearth Node evolves along **Diner Scale $\times$ Culinary Fitness ($\mathcal{F}_{\mathrm{hearth}} \in [8{,}000, 10{,}000\,\mathrm{bp}]$) $\times$ Food Dependency Reduction ($D_{\mathrm{food}} \to 0\,\mathrm{bp}$)**—rehearsed jointly across $10{,}000$ seasonal drought/frost ticks in **Oasis (`Layer 1b`, `0x01`)**.
3. **6-Gate Living-Soil & Zero-Spoilage Decommission (`GammaCultivationNodeDecommissionIntent` & `GammaHearthNodeDecommissionIntent`):** How a Cultivation Node enters regenerative fallow or vacates a leased urban lot by harvesting standing crops, evacuating heritage seeds and mycelium to $r \ge 3$ Alexandria vaults, humanely re-homing micro-flocks, and **sealing the living soil under a nitrogen-fixing cover-crop blanket**; and how a Hearth Node merges or closes with zero missed tiffins and zero landfill food waste.
4. **The Bidirectional Stoichiometric Ontological Lifecycle (`agro:` $\longleftrightarrow$ `need:`):** How `fabaceae_cultivars.jsonld` (`agro:`) and `pea_to_soup_needs.jsonld` (`need:`) interlock as a bidirectional compiler between soil N-P-K / phenology and kitchen recipe BOMs, bridging cultural dialects ($G_{\mathrm{dialect}}^{(k)}$) and 64-bit integer QUDT SI physics via the **Edge SI Localization Functor**.

---

## 2. Artifact Architecture & File Map

| File | Architectural Scope | Key Artifacts Included (Hearth Domain A + Cultivation Domain B) |
| :--- | :--- | :--- |
| **[01_identities_and_ontologies.md](./01_identities_and_ontologies.md)** | Dual-Domain Identities, Appetite Leases, ZK Allergen Proofs & `agro:`/`need:` Ontologies | • Identities for **Cultivation Node** ($N_{s,\mathrm{cult}}$ growers & seed keepers) and **Dual-Loop Bakery/Hearth Node** ($N_{s,\mathrm{hearth}}$ cooks vs. $N_p$ `AnonymousAppetiteLeaseV50` diners & Pathway 4 guests)<br>• Bidirectional 6-Stage Ontological Lifecycle coupling `https://w3id.org/collective/v1/agro#` and `needs#`<br>• Declarative W3C `SHACL` shapes for both Cultivation (`humanEdibleGrainFedMg == 0`, `syntheticPesticideUg == 0`, `coverCropSoilSealed == true`) and Hearth (`bigelowCoreTempMk >= 347150`) |
| **[02_semantic_intents.md](./02_semantic_intents.md)** | Canonical JSON-LD Semantic Intents & Deterministic Read-Backs | • `GammaCultivationNodeGenesisIntent` & `GammaHearthNodeGenesisIntent`<br>• `AgroPastoralBatchAttestation`, `AnonymousAppetiteLeaseV50`, & `MealOffering`<br>• `GammaCultivationNodeEvolutionIntent` ($\mathcal{F}_{\mathrm{cultivation}}$ equation) & `GammaHearthNodeEvolutionIntent` ($\mathcal{F}_{\mathrm{hearth}}$ equation)<br>• `GammaCultivationNodeDecommissionIntent` (Living-Soil Cover-Crop Seal) & `GammaHearthNodeDecommissionIntent` (Zero-Spoilage Handover) |
| **[03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md)** | HTML5 / `IP67` E-Ink Layer 6 Application Lens & Fieldbook UI/UX Specs | • **Garden Keyline, Seed-Sovereignty & Micro-Flock Fieldbook Lens** (`/l6/gamma/cultivation` — 20-min morning walk, VWC soil moisture, `BSFL` & 30-day pasture rotation)<br>• ***The Pantry Lens*** (`/l6/gamma/pantry`) & ***The Bakery / Hearth Craft Lens*** (`/l6/gamma/hearth`)<br>• **Zero-Knowledge Allergen NFC Tiffin Locker** & **Dual-Domain Evolution Observatory** (`/l6/gamma/evolution`) |
| **[04_governance_models.md](./04_governance_models.md)** | Multi-Scale Governance Models Across Cultivation & Hearth Nodes | • Unified voice $V_i(t) = 1 + R_i(t)$ inside $N_{s,\mathrm{cult}}$ (Cultivation Guild) and $N_{s,\mathrm{hearth}}$ (Dual-Loop Bakery) + stoichiometric peering between gardens and kitchens<br>• Hard Trophic & Agro-Ecological Invariants (`human_edible_grain_fed_mg == 0`, `syntheticPesticideUg == 0`, 100% open-pollinated *sementes crioulas*)<br>• Enveloping Hypervisor Two-Speed Jurisprudence for **Garden Plot Envelopes** and **Ground-Floor Hearth Envelopes** |
| **[05_bpmn_workflows.md](./05_bpmn_workflows.md)** | Deterministic Layer 4 BPMN 2.0 Workflows (`col-execd`) | • `wf_gamma_cultivation_and_hearth_genesis_v32.bpmn` (Dual-Domain Turnkey Seeding & Stoichiometric Pairing)<br>• `wf_gamma_bed_to_pot_cascade_v32.bpmn` (Keyline Harvest in GN 1/1 Crates $\to$ 3-Tier Oven Cascade $\to$ Bigelow $F_0$ $\to$ BSFL/Compost Return)<br>• `wf_gamma_dual_domain_evolution_v32.bpmn` & `wf_gamma_dual_domain_decommission_v32.bpmn` |
| **[06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md)** | Layer 7 Interfaces, LoRa/PID Retrofits, Seed Sovereignty & Legal Armor | • Stage I$\to$II LoRa soil-moisture / solar drip irrigation retrofits & open PID oven retrofits (`D7`)<br>• Bulk rock-dust/mineral, heritage seed & Gastronorm `GN 1/1` wholesale `GPO` APIs<br>• Cottage-food / farmers' market & Brazilian **`PNAE`/`PAA (Lei 11.947/2009)`** + **`Selo ARTE`** + **`PRONAF Agroecologia`** bill-zeroing ($\Phi_t \to 0$)<br>• Right-to-Garden, **`Lei de Sementes Crioulas (Lei 10.711/2003)`**, **`PNAPO / Orgânicos (Lei 10.831/2003)`**, & **`Lei das Cozinhas Solidárias (Lei 14.628/2023)`** armor |


---

## 3. `v3.5` Engineering Deep Dive Module Index

Every detailed module in this directory has been upgraded to `v3.5` zero-float engineering depth:

| Module | `v3.5` Engineering Upgrade | Canonical Artifacts |
| :--- | :--- | :--- |
| [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) §4 | Closed-world communal hearth, 90-day larder, `BBS+` allergen, and Keyline/BSFL SHACL locks | `CommunalHearthAndLarderLedgerV50`, `KeylineAgroecologyAndBsflLedgerV50`, `gamma:CommunalHearthAndKeylineAgroecologyShape` |
| [02_semantic_intents.md](./02_semantic_intents.md) §6 | Closed-world (`@vocab: null`) 64-bit integer hearth, thermal, grain-moisture, and Keyline audit intents | `CommunalHearthAndLarderAuditIntent`, `KeylinePastureBsflAndSoilAuditIntent` |
| [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) §6 | Splashproof offline E-Ink pass console with `BBS+` allergen badges and live thermal/larder gauges | `/l6/gamma/hearth-pantry-console` |
| [04_governance_models.md](./04_governance_models.md) §4 | Exact integer 90-day larder, `>= 1,000 bp` `R0_GUEST`, thermal/moisture, and living-soil proofs | `SCHEMA_VIOLATION_MEAL_GATEKEEPING_OR_ALLERGEN`, `SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING` |
| [05_bpmn_workflows.md](./05_bpmn_workflows.md) §6 | End-to-end zero-float hearth, allergen, thermal, and living-soil BPMN 2.0 XML loop | `GammaHearthAgroecologyAndLarderLoopProcess` |
| [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) §3–§5 | Stage I hearth/PT1000/vault/BSFL BOM, Québec `MAPAQ`/`CPTAQ`/`B-3.1` carapace, and 6 runbooks | `FOOD-01`–`FOOD-06` |
