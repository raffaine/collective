# Scenario Eta (`SCN-ETA-COPPICE`) — Detailed Autopoietic Engineering, Syntropic Agroforestry, Rotational Coppice, Solar Kiln & Forest Apothecary Specification Suite (`v3.3`)

* **Parent Conceptual Scenario:** [../README.md](../README.md)
* **Versioned Full-Stack Specification (`v1.0`):** [../versions/v1_full_stack_spec.md](../versions/v1_full_stack_spec.md)
* **Architectural Decision Log:** [../CHANGELOG.md](../CHANGELOG.md)
* **Edição Brasil & Lusofonia (PT-BR):** [../bra/detailed/README.md](../bra/detailed/README.md)

---

## 1. Purpose of This Detailed Engineering Suite

While the main [Scenario Eta README](../README.md) presents the conceptual vision of seven-layer syntropic agroforestry, rotational coppice woodlots, Mother-Tree Sanctuary Polygons, solar dehumidification lumber kilns, and the dual-assay Forest Apothecary, this `detailed/` folder provides the **concrete, implementation-ready engineering specifications** for the **Autopoietic Node & Ontological Lifecycle Philosophy (`v3.3`)** across both coupled operational domains of `SCN-ETA-COPPICE`:

1. **Domain A — The Multi-Strata Syntropic Agroforestry, Rotational Coppice, Mother-Tree Sanctuary & Solar Dehumidification Kiln Node (`EtaSyntropicCoppiceAndKilnNode`):**
   * Orchestrates 7-strata Syntropic Agroforestry guilds and $5\text{–}25\text{ year}$ rotational coppice stools (`HeavyTimberAndCoppiceIntent`), enforcing winter sap-dormancy harvest gates (`soilDormancyTempMaxMk <= 278150` / $5.0^\circ\mathrm{C}$ or tropical dry-season dormancy), positive net canopy basal-area growth (`basalAreaNetGrowthMinBp >= 2000` / $\ge +20.0\%$), and inviolable **Mother-Tree Sanctuary Polygons (`ERR_MOTHER_TREE_SANCTUARY_VETO`, `motherTreeSanctuaryOverlapCount == 0`)**.
   * Operates **Solar-Thermal & Waste-Heat Dehumidification Lumber Kilns** curing structural timber to $\le 1{,}200\,\mathrm{bp}$ ($12.0\%$) equilibrium moisture content (`kilnTargetMoistureMaxBp: 1200`) for `Scenario Xi` *Kigumi* joinery and specialty luthiery tonewood to $\le 800\,\mathrm{bp}$ ($8.0\%$) for `Scenario Lambda` instruments.
   * Compiles the **Stool-to-Kigumi & Tonewood Multi-Decade Timber Lineage Montage (`CoppiceToKigumiAndTonewoodMontageV50`)** connecting `Scenario Zeta`/`Mu` (72h wetland greywater irrigation & cured biochar-struvite soil amendments) $\to$ `Scenario Eta` Domain A $\to$ `Scenario Beta` (low-impact electric cargo-trike/winch transport tracked via `storageVolumeCm3` and `transportMassMg`) $\to$ `Scenario Alpha`/`Xi`/`Lambda` (`MaterialStockLotV50` intake) $\to$ `Scenario Phi` (`T4_Emeritus_Sage` multi-decade phenological memory).
2. **Domain B — The 1-in-4 Ethical Wild-Foraging Commons & Dual-Assay Botanical/Mycological Forest Apothecary Node (`EtaForestApothecaryAndMycologyNode`):**
   * Enforces the **1-in-4 Ethical Wild-Foraging Cap (`ForagingQuotaIntent`, `wildForagingQuotaMaxBp <= 2500` / $\le 25.0\%$)** across wild berries, native nuts/fruits, medicinal roots, and fungi, automatically transitioning a patch to `RESTING_FOR_WILDLIFE` once $2{,}500\,\mathrm{bp}$ is reached.
   * Operates the **Dual-Assay Botanical & Mycological Forest Apothecary (`PharmacopoeiaBatchAttestation`, *Farmácia Viva*)**, requiring **two independent `Scenario Kappa` `T3` herbalists/chemists (`dualAssaySignatoriesCount >= 2`)** to verify `amatoxinConcentrationNg == 0` and `heavyMetalMaxPpb < 100` before releasing batches (`storageVolumeCm3`, `transportMassMg`) across `Scenario Gamma`/`Delta` (culinary mushrooms, perennial nuts/fruits & 90-day postpartum cocoon lactation herbs), `Scenario Chi` (clinical phytotherapeutics), and `Scenario Nu` (vegetable tannins & botanical mordant dyes) via the **Forest Apothecary, Mycological Larder & Natural Tannin/Dye Montage (`ForestApothecaryAndTanninMontageV50`)**.
   * Integrates **Pathway 4 Non-Member Traditional Forager, Seed-Keeper & Walk-In Apothecary Sanctuary (`R0_GUEST`, `AnonymousForagerAndApothecaryPassV50`)** from tick zero.

---

## 2. Architecture of the Six Engineering Modules

| Module | File | Core Engineering Scope |
| :--- | :--- | :--- |
| **Module 01** | [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) | **Semantic Identities, Mother-Tree Sanctuary Polygons & The 6-Stage Ontological Lifecycle:** Dual-domain node DIDs (`EtaSyntropicCoppiceAndKilnNode`, `EtaForestApothecaryAndMycologyNode`), stainless-steel log lineage tags, 2-of-2 apothecary assay credentials, cross-scenario montages (`CoppiceToKigumiAndTonewoodMontageV50`, `ForestApothecaryAndTanninMontageV50`), offline `@context`, and W3C `SHACL` shapes. |
| **Module 02** | [02_semantic_intents.md](./02_semantic_intents.md) | **Zero-Float Semantic Intents, Silvicultural & Apothecary Montages & 3-Tier L4 Cascade:** Concrete 64-bit integer SI JSON-LD payloads (`floats == []`, `@vocab: null`) for `NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`, `OntologyLifecycleIntent`, `HeavyTimberAndCoppiceIntent`, `ForagingQuotaIntent`, `PharmacopoeiaBatchAttestation`, and `MotherTreeSanctuaryAmendment`. |
| **Module 03** | [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) | **Layer 6 UI/UX Specifications — Offline GIS Fieldbooks, Dual-Assay Apothecary Slates & 0-mW Kiln Boards:** Wireframes for the *Offline Domain-B Agroforestry GIS Fieldbook & Stool-to-Kigumi Montage Lens*, the *2-of-2 Dual-Assay Forest Apothecary & 1-in-4 Foraging Lens*, the *0-mW E-Ink Solar Kiln Moisture Board*, and the *Node Lifecycle & `RPPN`/`UCEA` Tax-Slash Lens*, plus Edge SI Localization. |
| **Module 04** | [04_governance_models.md](./04_governance_models.md) | **Scale-Adaptive Governance, $V_i(t) = 1 + R_i(t)$, Standing Forest Personhood ($F_{\mathrm{eco}}$) & 94%-`DORMANT` Equilibrium:** Exact basis-point voting math across solo orchards ($N_s = 1$), neighborhood woodlots ($N_s = 2\text{–}8$), and bioregional silviculture guilds ($N_s > R_i(t) + 2$); immutable constitutional floors (`motherTreeSanctuaryOverlapCount == 0`, `wildForagingQuotaMaxBp <= 2500`, `amatoxinConcentrationNg == 0`); 5-pillar fitness $\mathcal{F}_{\mathrm{node}}$; and 10,000-tick Oasis (`Layer 1b`, `0x01`) stress canary. |
| **Module 05** | [05_bpmn_workflows.md](./05_bpmn_workflows.md) | **Executable Layer 4 BPMN 2.0 Workflows & Cross-Scenario Montages:** Float-free BPMN 2.0 XML and Mermaid diagrams for Dual-Domain Node Lifecycle, the Stool-to-Kigumi & Tonewood Timber Lineage Montage (`CoppiceToKigumiAndTonewoodMontageV50`), and the 1-in-4 Foraging & 2-of-2 Forest Apothecary Montage (`ForestApothecaryAndTanninMontageV50`). |
| **Module 06** | [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) | **Layer 7 Conservation Easements (`UCEA` / `RPPN Lei 9.985/2000`), `ITR` Exemption (`Lei 9.393/1996`), Anti-Biopiracy & Stage III Liberation:** Zero-forager-surveillance `l6_l7.sock` firewall, 70–100% land-tax slash via `RPPN`/`UCEA`, defensive open-source seed prior art (`Lei de Sementes 10.711/2003 Art. 8º § 3º`), and Stage I $\to$ III hardware/biological liberation ($D_t \to 0\,\mathrm{bp}$). |


---

## 3. `v3.5` Engineering Deep Dive Additions (Wave D Biological Materials & *Stillwater* Watershed Healing)

All six modules above are upgraded to **`v3.5`** with concrete buildable agroforestry, solar lumber curing, apothecary, and hydrology engineering artifacts:
* **Module 01:** `CoppiceRotationalYieldAndKilnCureLedgerV50`, `StillwaterWatershedHealingAndSoilSpongeLedgerV50` & W3C `SHACL` `eta:CoppiceStillwaterAndApothecaryShape`.
* **Module 02:** Zero-float `@vocab: null` intents `CoppiceDormancyHarvestAndKilnAuditIntent` & `StillwaterSpongeInfiltrationAndApothecaryReleaseIntent`.
* **Module 03:** Offline E-Ink/HTML5 ***Stillwater & Coppice Watershed Field Console (`/l6/eta/stillwater-console`)***.
* **Module 04:** Exact 64-bit integer basal-area growth (`10-ha` worked audit), `1-in-4` foraging cap, and `Terra Preta` soil-sponge retention math (`~185,000 L/ha` per `+100 bp` organic matter).
* **Module 05:** Executable BPMN 2.0 XML `EtaCoppiceStillwaterAndDualAssayProcess` (`col:zeroFloatVerified="true"`).
* **Module 06:** Stage I solar-kiln/forestry/hydrology/apothecary hardware BOM, Québec `LADTF`/`LCMHH` & `85%` *Producteur forestier reconnu* tax-rebate carapace, and 6 runbooks (`WOOD-01`..`WOOD-06`).
