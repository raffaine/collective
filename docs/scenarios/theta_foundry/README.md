# Scenario Theta: Secondary Foundry, XRF Scrap Metallurgy & Solar Crucible Batching (`SCN-THETA-FOUNDRY`)

* **Identifier:** `SCN-THETA-FOUNDRY`
* **Horizontal Wave:** Wave D (Regenerative Land, Extraction, Materials & Architecture)
* **Detailed Engineering Suite (7 Modules):** [./detailed/README.md](./detailed/README.md) · [Português (PT-BR)](./bra/detailed/README.md)
* **Versioned Full-Stack Specification (`v1.0`):** [versions/v1_full_stack_spec.md](./versions/v1_full_stack_spec.md)
* **Architectural Decision Log:** [CHANGELOG.md](./CHANGELOG.md)
* **Edição Brasil & Lusofonia (PT-BR):** [bra/README.md](./bra/README.md)

---

## 1. Intended Scope & Domain Vision

Scenario Theta is the **heavy primary-material and metallurgical backbone** of The Collective. While `Scenario Alpha` machines and assembles parts, Scenario Theta **refines, melts, casts, forges, and synthesizes the raw structural alloys, silicate glass, ceramic refractories, and bulk mineral reagents** that make `Scenario Alpha`, `Beta`, `Xi`, and `Chi` possible without relying on global mining corporations.

Because melting steel, bronze, aluminum, and glass requires high temperatures ($900\text{–}1{,}900\,\mathrm{K}$) and serious physical hazard stewardship, Scenario Theta embeds **strict thermodynamic restraint** and **multi-person hardware safety** into its core architecture:
* **The Three-Tier Material Sourcing Hierarchy:** Always exhausting (1) direct dimensional reuse of salvaged stock (`Scenario Mu`) before permitting (2) solar-batched secondary scrap remelting, and locking (3) virgin geospheric mineral extraction behind an extraordinary watershed supermajority and $10\times$ ecological replacement cost surcharge.
* **Sub-250ms Two-Person Enclave Pour Interlocks:** Ensuring no induction furnace tilt-pour, high-current electrowinning cell, or caustic reagent reactor can be actuated without simultaneous physical co-presence of two certified stewards and verified fume-scrubber negative pressure.

---

## 2. The Current Landscape (Layer 7) & Its Structural Problems

In the legacy metallurgical, glass, and bulk chemical industry (Layer 7), primary material production is built on four destructive pillars:

1. **Open-Pit Virgin Mining & Tailings Devastation:** Even though humanity has already mined billions of tons of iron, copper, and aluminum sitting in scrap yards and retiring structures, corporate commodities markets subsidize open-pit virgin mining that strips mountains and leaves toxic cyanide and acid-mine tailings dams.
2. **Fossil-Coal Blast Furnaces & Grid Peak Drain:** Legacy foundries burn metallurgical coal or draw continuous megawatts from dirty utility grids 24/7 rather than synchronizing high-enthalpy melts with renewable solar, wind, or micro-hydro peaks.
3. **Downcycling from Sloppy Scrap Mixing:** Conventional scrap shredders mix copper wiring with steel and tramp elements (bismuth, lead, cadmium, antimony), degrading recycled metal into brittle, low-grade rebar instead of sorting and refining scrap back into high-purity aerospace/machining alloys.
4. **Foundry Worker Injury & Unscrubbed Fume Plumes:** Commercial foundries in deregulated zones expose workers to molten metal splash, silicosis, and heavy-metal fumes while venting acid gases and particulates into working-class neighborhoods.

---

## 3. Wide Feature Horizon

Scenario Theta replaces extractive mining and dirty blast furnaces with five precision material loops:

1. **Enforced Three-Tier Material Hierarchy:**
   * *Tier 1 — Direct Dimensional & Structural Reuse (`Tier1RepurposeMatchIntent`):* Before melting a single gram of metal or glass, `col-commonsd` queries `Scenario Mu`'s salvaged I-beams, shafting, plate stock, and glass bottles for a direct dimensional match ($< 5\%$ of remelt exergy).
   * *Tier 2 — Secondary Technospheric Scrap Remelt & Electrowinning (`PyrometallurgyAndElectrowinIntent`):* Clean induction crucible melting of sorted steel, ductile iron, silicon bronze, brass, and aluminum scrap, plus hydrometallurgical copper/precious-metal electrowinning from e-waste (`Scenario Mu`)—gated at $\ge 8500\,\mathrm{bp}$ ($85\%$) crucible fill efficiency and scheduled strictly during peak solar/hydro surplus.
   * *Tier 3 — Last-Resort Geospheric Extraction (`LastResortGeosphericExtractionIntent`):* Local quarrying of abundant clays, silica sand, limestone, or iron bog ore only when Tier 1 and Tier 2 stocks are exhausted across the entire $R_4$ bioregion, carrying a $10\times \lambda_{\mathrm{ERC}}$ ecological restoration mandate.
2. **Optical/XRF Alloy Metrology & Tramp-Element Gating:** Every crucible charge and molten sample is verified via X-Ray Fluorescence (`XRF`) or Optical Emission Spectroscopy (`OES`) to ensure alloy stoichiometry and strict tramp-element ceilings (`Pb`, `Cd`, `Bi` bounds) before pouring.
3. **Silicate Glass & Technical Ceramic Kilns (Primary Feedstock Bridge to `Scenario Alpha` Modality 6 `GLASS_AND_CERAMIC_CRAFT`):** Remelting `Scenario Mu` cullet glass and firing primary borosilicate 3.3 tube/rod stock, stoneware clays, and high-alumina refractory bricks (`leadCadmiumLeachateUg == 0`, `borosilicateThermalShockDeltaMk >= 150000`)—directly supplying **`Scenario Alpha`'s Modality 6 precision flameworking, wheel-throwing, glazing, and diamond-grinding bays (`GlassCeramicAndBioFiberFabricationIntent`, `AlphaZeroAutopoieticFabricationCircleMontageV50`)** to finish `Scenario Chi`/`Iota` distillation coils & `HPLC` labware, `Scenario Gamma` fermentation crocks/cloches/canning jars, `Scenario Zeta`/`Xi` architectural glazing & bathhouse tiles, and `Scenario Zero` optical glass lenses.
4. **Bulk Inorganic & Chlor-Alkali Reagent Synthesis:** Solar-powered membrane electrolysis of brine and calcination of limestone/wood-ash to produce essential bulk cleaning and refining reagents (sodium hydroxide lye for `Scenario Nu`/`Gamma` soaps, sodium hypochlorite disinfectant, calcium hydroxide lime mortar for `Scenario Xi`, and green hydrogen/oxygen for welding torches).
5. **Two-Person Dead-Man Pour Gate & Cascade Waste-Heat Recovery:** High-temperature furnace pours require a simultaneous $\le 250\,\mathrm{ms}$ two-person hardware enclave sign-off and verified baghouse/wet-scrubber differential pressure, while furnace cooling jackets dump high-grade thermal exergy into `Scenario Eta` lumber kilns and `Scenario Beta` district heating.
6. **Re-Machining Legacy Scrap Motors, Castings & Replacement Gears for ***Kintsugi*** (`LegacyShellRetrofitAndRightToRepairMontageV50` / `/l6/xi/kintsugi`):** Prioritizes repairing and re-machining legacy motor windings, bronze bushings, brackets, and structural fasteners (`zeroLandfillSalvagePriorityVerified == true`, `hardwareServiceLifeExtensionMinYears >= 10`) before smelting scrap, keeping existing appliances, bicycles, and vehicles running for decades inside `Scenario Xi`'s ***Kintsugi*** montage.

---

## 4. The Layer 6 Surface: Needs, Intents, Semantic Representations & Application Lenses

### A. Human Needs & Canonical Intents
* **`Tier1RepurposeMatchIntent`:** Automatically triggered whenever a `Scenario Alpha` or `Scenario Xi` blueprint requests structural metal or glass—searching `Scenario Mu` salvage inventory for an intact beam, shaft, or vessel before authorizing any furnace melt.
* **`PyrometallurgyAndElectrowinIntent`:** Scheduling a solar-batched Tier 2 induction crucible melt, sand/investment casting run, glass-kiln firing, or copper electrowinning batch at $\ge 8500\,\mathrm{bp}$ crucible fill efficiency.
* **`AlloyAndReagentAssayAttestation`:** Recording `XRF`/`OES` elemental composition and purity bounds on cast ingots, bar stock, borosilicate glass, or bulk reagents.
* **`LastResortGeosphericExtractionIntent`:** Proposing a rare Tier 3 clay/mineral quarry draw to the $R_4$ Bioregional Assembly with full $10\times \lambda_{\mathrm{ERC}}$ land-remediation escrow.

### B. Semantic Representations & Deterministic Read-Backs
* **Three-Tier Preemption in `https://w3id.org/collective/v1/`:** `col-commonsd` refuses to validate a `PyrometallurgyAndElectrowinIntent` unless the intent includes a signed `tier1CacheMissProof` demonstrating that no suitable intact salvaged stock exists within the local or adjacent $R_2$ yard, and that cumulative batch mass meets $\ge 8500\,\mathrm{bp}$ of crucible capacity.
* **Mandatory Pour & Tier-3 Read-Back:** Before energizing an induction furnace or unlocking the tilt-pour actuator, the Foundry Console displays a plain-language **Deterministic Read-Back** of the charge mass, `XRF` tramp-element check, solar microgrid `SoC_bp` headroom, wet-scrubber pressure status, and the two co-signing stewards' `Scenario Kappa` `T3_Foundry` credentials.

### C. Constellation of Application Lenses & Screenless Modalities

| Application Lens / Modality | Target Context & RBAC Scope | Key Human Experience & Variety Attenuation |
| :--- | :--- | :--- |
| **Foundry Metrology & Crucible Batch Console** | Foundry Control Pulpit (`theta:foundry`, `bpmn:review`) | High-contrast, heat-shielded E-Ink/industrial slate: aggregates small `Scenario Alpha` casting requests across the week into one $\ge 8500\,\mathrm{bp}$ full-crucible solar-peak melt; displays live `XRF`/`OES` alloy spectra. |
| **Two-Person Dead-Man Pour Enclave Switches** | Furnace Tilt Station (`tool:unlock`, `theta:pour`) | Screenless dual-station physical dead-man triggers spaced $2.5\,\mathrm{m}$ apart: requires two `Kappa T3`-badged stewards to hold contact within a $\le 250\,\mathrm{ms}$ coincidence window while scrubber airflow is green. |
| **Tier-1 Salvage-Before-Melt Matcher** | Makerspace / Yard Tablet (`crdt:read`, `intent:author`) | Intercepts raw-stock requests and shows 3D overlays of how an existing `Scenario Mu` salvaged shaft or plate can be machined directly without remelting. |
| **Stamped Ingot & Crucible Heat Pedigree Tag** | Die-Stamped into Cooled Ingots | Screenless metal punch/QR mark on every cast bronze, aluminum, or steel billet linking it to its exact `XRF` alloy assay. |

---

## 5. Governance Across Human Scales ($N = 1 \longrightarrow N_s \ge 1, N_p > 1 \longrightarrow N_s > 1, N_p > 1$)

Across every scale, Layer 5 governance in Scenario Theta is anchored in the single unified voting weight formula scoped strictly to **Node Membership ($N_s$)**:
$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \left(V_{i,\mathrm{bp}}(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)\right)$$
where $B = 1$ ($10{,}000\,\mathrm{bp}$) is the non-decaying **Universal Civic Baseline** and $R_i(t)$ is decaying Layer 3 metallurgical stewardship ($\tau_{1/2}$). Layer 4 enforces **Tier 3 True-Constraint Hard-Blocks** on liquid-metal temperatures (`mK`) and baghouse emissions (`ug`) that no governance vote can override, while casting the heavy frames for **Stage III Native Open-Spec Collective Fleet** tools (`D7`).

1. **Solo Steward Scale ($N = 1 \implies N_s = 1\text{ operator}, N_p = 1\text{ homesteader}$):**
   * *Context:* A solo homesteader at Stage 1A sorting copper/aluminum/steel scrap in a garage nook and practicing Tier 1 cold/warm mechanical reuse (cutting, drilling, and bolting salvaged stock).
   * *Governance Model:* **Safety-first boundary (`No Solo Molten Pours`).** While a solo steward can freely sort scrap (`Scenario Mu`), anneal small copper workpieces, or run a small automated glass/ceramic test kiln with hardware thermal cutoffs, Scenario Theta's Layer 5 policy **forbids solo molten metal pouring ($N_s < 2$)**—routing molten casting needs to a two-person neighborhood foundry bee (`Stage 1B/2`) so no steward ever handles liquid bronze or iron alone.
2. **Small Foundry Crew Serving a Neighborhood Circle ($N_s = 2\text{–}4\text{ foundry stewards}, N_p > 1\text{ neighborhood makers}$):**
   * *Context:* A $2\text{–}4$ steward micro-foundry crew operating a $15\text{–}50\,\mathrm{kW}$ induction crucible and sand/lost-PLA casting bay for a neighborhood or town cluster ($N_p > 1$).
   * *Governance Model:*
     * **Mandatory Two-Person Co-Presence ($N_s \ge 2$, $\le 250\,\mathrm{ms}$ sync):** Every molten pour requires two certified stewards physically at the console and dead-man switches, paired with automatic `Scenario Sigma` hydration/cooling breaks and bathhouse hydrotherapy recovery after hot shifts.
     * **Crucible Batch Coalescing ($\ge 8500\,\mathrm{bp}$):** Rather than firing up the furnace whenever a single neighbor wants one bronze bushing, requests from the $N_p$ circle queue in the Crucible Batch Console until the mold tree reaches $\ge 85\%$ capacity and sunny afternoon microgrid surplus arrives.
3. **Multi-Steward Guild Serving a Community & Bioregion ($N_s > 1\text{ stewards}, N_p > 1\text{ community & peer nodes}$):**
   * *Context:* A regional Foundry, Glass & Chemical Guild ($N_s = 15\text{–}80+$ metallurgists, glassblowers, and chemical engineers) operating heavy induction furnaces, rolling mills, glass tanks, and chlor-alkali cells for an entire watershed federation ($R_3 \dots R_5$).
   * *Governance Model:*
     * **Bioregional Specialization (Not Every Village Needs a Blast Furnace):** Under `Scenario Pi` federation treaties, a single regional Scenario Theta hub on an industrial brownfield site with high micro-hydro/solar capacity refines ingots, sheet stock, borosilicate glass, and bulk reagents for $10\text{–}30$ surrounding settlements, clearing via zero-sum `BCC` channels and `Scenario Beta` barge/rail freight.
     * **$R_4$ Supermajority Gate on Tier-3 Quarrying:** If the guild ever proposes a Tier 3 geospheric clay/mineral extraction, it must pass an $R_4$ Watershed Assembly supermajority vote with a $10\times \lambda_{\mathrm{ERC}}$ ecological restoration bond and full `Scenario Iota` groundwater monitoring.

---

## 6. Governing the Reach into Layer 7 (Extractive vs. Defensive)

| Reach Mode | Governance Purpose & Trigger | Constitutional Controls & Automatic Sunsets |
| :--- | :--- | :--- |
| **1. Extractive / Transitional Reach into Layer 7** | **A. Scrap-Yard Arbitrage & Specialty Alloy Ingot Procurement:** Buying undervalued municipal scrap metal or importing trace alloying elements (e.g., ferrosilicon, molybdenum, nickel, or virgin borosilicate tubing) not yet recovered in sufficient purity from local urban mining.<br>**B. Recycled Castings / Artistic Bronze Export (`policy:commons_plus_l7_zero_bill`):** Selling custom architectural castings or recycled glasswork to external buyers to fund foundry refractories and tax endowments. | • **Alloy Dependency Tracking ($D_{\mathrm{materials}}$):** Every imported alloying element or virgin stock is logged on the Legacy Dependency Register (`Scenario Omega`), guiding `Scenario Mu` urban-mining scanners to target those specific metals in upcoming demolition harvests.<br>• **$\Phi_t = 0$ Commercial Shutoff:** External commercial casting shuts off automatically each month once foundry maintenance and node fiat bills hit $0\text{ cents}$. |
| **2. Purely Defensive Reach into Layer 7** | **A. EPA / Clean-Air Permitting & Pretextual Complaint Defense:** Protecting the foundry from industrial zoning challenges or air-quality citations.<br>**B. Scrap-Metal Dealer & HazMat Compliance (`Mundane Semantic Camouflage`):** Complying with statutory scrap-metal anti-theft laws and chemical storage codes without exposing internal node BOMs. | • **Continuous Cryptographic Baghouse & Scrubber Proofs:** Layer 2 differential-pressure and particulate sensors log continuous signed compliance proofs demonstrating emissions far below municipal clean-air ceilings.<br>• **Licensed Scrap-Recycler & Subchapter T Wrapper:** Operates external scrap intake under a mundane licensed secondary-metals cooperative wrapper across `l6_l7.sock`. |

---

## 7. Autopoietic Node & Ontological Lifecycle Philosophy (Genesis, Evolution, Decommission & Meaning)

To guarantee that secondary scrap metallurgy, the **Three-Tier Material Sourcing Hierarchy (*"Reuse Before Remelt, Remelt Before Mining"*)**, $\ge 8{,}500\,\mathrm{bp}$ solar-batched induction crucible melts, $\le 250\,\mathrm{ms}$ two-person dead-man pour interlocks (`no solo molten pours`, $N_s \ge 2$), closed vitrification of `Scenario Mu` quarantined heavy-metal ash (`TAINTED_HEAVY_METAL_ASH`), silicate/borosilicate glass kilns, and solar chlor-alkali reagent synthesis operate with zero toxic plumes and zero bureaucratic ossification, Scenario Theta governs **both** of its coupled operational domains—**Domain A: The Three-Tier Material Hierarchy, `XRF`/`OES` Scrap Metallurgy, Solar-Batched Induction Crucible & Two-Person Pour Foundry Node (`ThetaSecondaryFoundryAndCrucibleNode`)** and **Domain B: The Silicate/Borosilicate Glass Kiln, Technical Ceramic Refractory & Solar Chlor-Alkali Bulk Reagent Node (`ThetaGlassCeramicsAndChlorAlkaliNode`)**—through four lifecycle workflows and two cross-scenario intent montages (specified in full in [detailed/README.md](./detailed/README.md)):

1. **Node Genesis Workflow (`NodeGenesisIntent` — Dual Genesis Pathways & Tick-Zero Pathway 4 Sanctuary):**
   * **Pathway A — Autopoietic Local Mesh Seeding (`LOCAL_MESH_SEED`):** An existing peered settlement or regional brownfield federation instantiates a Domain A (`ThetaSecondaryFoundryAndCrucibleNode`) and/or Domain B (`ThetaGlassCeramicsAndChlorAlkaliNode`) node from a deterministic **Open-Source Franchise Package** (`OpenSourceFranchisePackageV50`) anchored in the **Three Sovereign Libraries** (JSON-LD/SHACL Schemas, BPMN 2.0 Process Models + `col-curationd`, and Physical Facility/Hardware Blueprints for induction power electronics, $\le 250\,\mathrm{ms}$ dual-station dead-man pour interlocks, `XRF`/`OES` spectrometers, baghouse/wet-scrubber negative-pressure stacks, glass annealing kilns, and membrane chlor-alkali cells).
   * **Pathway B — Standalone Legacy-World Beacon Bootstrap (`LEGACY_BEACON_BOOTSTRAP`):** Independent community metal foundries, glassblowing cooperatives, or scrap-recycling collectives forming in Layer 7 with no nearby Collective mesh bootstrap from a transient presence point (`https://` / `tor` / `iroh`) serving the Layer 6 HTML5 Application Lenses (*Foundry Metrology & Crucible Batch Console* and *Tier-1 Salvage-Before-Melt Matcher*) before migrating onto a local DIN-rail sovereign appliance (`col-node-appliance`) and demoting the cloud host into a stateless proxy.
   * **Pathway 4 Artisanal Tinkerer, Cookware/Scrap `XRF` Assay & Glass-Jar Sanctuary (`R0_GUEST`):** From tick zero, both domains honor anonymous Pathway 4 walk-in access (`AnonymousFoundryAssayAndGlassSanctuaryPassV50`) for neighbors, *catadores*, and artisans bringing mystery metal scrap, old cookware, or ceramic glazes for a free 2-second `XRF` lead/cadmium/alloy assay, swapping clean glass cullet for standardized canning jars, or picking up slaked lime / soap lye precursors with zero identity surveillance.
2. **Node Evolution Workflow (`NodeEvolutionIntent` — Scale, Intent-Serving Fitness $\mathcal{F}_{\mathrm{node}}$ & Zero-Stat Liberation):**
   * Nodes evolve along three coupled axes: **Scale** ($\Delta N_s, \Delta N_p$, physical hypervisor boundary leases `EnvelopingBoundaryLeaseV50`), **Intent-Serving Fitness ($\mathcal{F}_{\mathrm{node}} \in [0, 10{,}000\,\mathrm{bp}]$)** (a 5-pillar 64-bit integer equation measuring Tier-1 reuse-before-melt preemption & $\ge 8{,}500\,\mathrm{bp}$ solar-locked crucible batch efficiency, `XRF`/`OES` alloy purity & closed vitrification of `TAINTED_HEAVY_METAL_ASH`, $\le 250\,\mathrm{ms}$ two-person pour safety & scrubber compliance, silicate/borosilicate glass & chlor-alkali reagent output, and Layer 7 independence), and **Layer 7 Dependency Reduction ($D_t \to 0\,\mathrm{bp}$)** (progressing from Stage I scavenged industrial furnaces $\to$ Stage II Right-to-Repair Hybrid IGBT/SiC Induction & Scrubber Retrofit Kits $\to$ Stage III Native Open-Spec **Zero-Stat Liberation**, casting the heavy machine beds for the entire bioregion and rehearsed across $10{,}000$ ticks in **Oasis `Layer 1b`, `0x01`**).
3. **Node Decommission Intent (`NodeDecommissionIntent` — 6-Gate Clean Termination Sequence):**
   * Any Scenario Theta node can merge (`CELLULAR_NODE_MERGER`), hibernate, or terminate without leaving hot crucibles, unvitrified hazardous slag, or unneutralized caustic electrolytes behind by clearing **6 Gates**: (1) Controlled furnace cool-down, complete vitrification of any active `TAINTED_HEAVY_METAL_ASH` charge, and chlor-alkali cell electrolyte neutralization, (2) Zero-waste physical endowment transfer of cast ingots, borosilicate glass, refractory bricks, and reagents (`IngotGlassAndReagentStockLotV50`: `storageVolumeCm3`, `transportMassMg`), (3) Archival of `XRF`/`OES` heat pedigrees in the Three Sovereign Libraries and portable `BBS+` `T3_Foundry` credential export, (4) Layer 3 Thermodynamic Ledger (`BCC`, $\lambda_{\mathrm{ERC}}$) settlement to zero, (5) Enveloping Node boundary lease release after `XRF` soil/flue clearance, and (6) Layer 7 API teardown ($\Phi_t = 0$) with `< 100 ms` local `col-kmsd` key zeroization.
4. **Operational Lifecycle of Semantic Intents, Meanings & Ontologies (`OntologyLifecycleIntent` — 6 Stages) & Cross-Scenario Montages:**
   * Complements the static mathematical proofs in the Layer 6 Companion Volume with the 6-stage operational lifecycle: (1) Vernacular emergence in the local dialect graph $G_{\mathrm{dialect}}^{(k)}$, (2) Edge SI Localization Functor & QUDT 64-bit integer SI / W3C `SHACL` binding, (3) `@vocab: null` closure, zero-float proof (`floats == []`), `RDFC-1.0` isomorphism & 10,000-tick Oasis 3-Tier L4 Cascade canary, (4) Working-group ratification under $V_i(t) = 1 + R_i(t)$ & offline `Context_CID` pinning, (5) Downward compilation, **Dormant Equilibrium ("The $\TeX$ Asymptote")** & upward **Substrate Drift** Semantic Diff decompilation, and (6) Stigmergic thermodynamic ranking & non-breaking `@context` aliasing.
   * **Two Canonical Cross-Scenario Montages:**
     * **Montage 1 (`SecondaryFoundryAndSolarCrucibleMontageV50` — Tier-1 Reuse-Before-Melt Preemption $\to$ Solar-Batched Induction Crucible Casting, Vitrification & Stage III Machine-Bed Founding):** Connects `Scenario Alpha` / `Scenario Xi` metal requests $\to$ `Tier1RepurposeMatchIntent` cache check against `Scenario Mu` salvaged beams/shafts $\to$ on cache miss (`tier1CacheMissProof`), coalesces requests into a $\ge 8{,}500\,\mathrm{bp}$ crucible batch synchronized with `Scenario Beta` solar/hydro surplus (`solarSurplusThresholdMinBp >= 8500`) $\to$ `XRF`/`OES` alloy assay, $\le 250\,\mathrm{ms}$ two-person dead-man pour, closed vitrification of `Scenario Mu` `TAINTED_HEAVY_METAL_ASH`, and cooling-jacket waste-heat export to `Scenario Eta` kilns / `Scenario Beta` district heating $\to$ delivers die-stamped ingots and cast machine beds (`storageVolumeCm3`, `transportMassMg`) to `Scenario Alpha` and `Scenario Xi`.
     * **Montage 2 (`SilicateGlassAndChlorAlkaliCascadeMontageV50` — Cullet & Brine to Autoclave Canning Jars, Borosilicate Labware, Breathable Lime Mortar & Soap Lye):** Connects `Scenario Mu` sorted cullet glass and brine/limestone/wood-ash precursors $\to$ `Scenario Beta` electric freight (`storageVolumeCm3`, `transportMassMg`) $\to$ solar-peak glass kilns, refractory brick kilns, and closed-membrane chlor-alkali electrolysis in `ThetaGlassCeramicsAndChlorAlkaliNode` $\to$ delivers autoclave canning jars and food-grade lye to `Scenario Gamma`, architectural glazing and water-sanitation reagents to `Scenario Zeta`, breathable slaked-lime mortar ($\mathrm{Ca(OH)_2}$) to `Scenario Xi`, textile soap/scouring lye ($\mathrm{NaOH}$) to `Scenario Nu`, refractory retorts to `Scenario Mu`, and borosilicate labware to `Scenario Chi`/`Iota`.

---

## 8. Horizon Council v3.2 Architectural Binding (*The Architecture of Boundless Time* — D1–D8)

| Horizon Council Dimension | Scenario Theta (`SCN-THETA-FOUNDRY` / `theta_foundry`) Binding |
| :--- | :--- |
| **Node Membership Regime ($N_s$) & Unified Voice $V_i(t) = 1 + R_i(t)$** | $N_s = 8 \to 35$ metallurgy & casting engineers ($N_s > R_i(t) + 2$ anti-capture baseline paired with Pillar II `T3` hot-metal dual-key safety). |
| **Primary Layer 6 Lens & Need-Capture Mode** | ***The Workshop Lens*** (induction furnace lining wear, crucible cycles, M6/M8 ISO die library & $\lambda_{\mathrm{ERC}}$ alloy routing). |
| **Enveloping Node Hypervisor Lease (`cB`, `mW`, `mK`, `mm`)** | **Heavy Foundry Envelope** (`9,200 cB`, megawatt `mW` solar-locked induction leases, flue scrubber `ug` interlocks). |
| **L4 3-Tier Cascade & Stage I$\to$III Hardware Retrofit Archetype** | Tier 3 True-Constraint Hard-Block temperature enforcement (`mK`); casts and machines the frames for **Stage III Native Open-Spec Collective Fleet** tools (`D7`). |


---

## Biome Surface Adaptation Extensions (`v3.4` — `BiomeAdaptationProfileV50`)

* **`BIOME-07` × `NBIOME-12` (Coastal, Estuarine & Pelagic Marine) — Marine Bronze Metallurgy & Salt-Corrosion Hardware (`MarineBronzeAndSaltCorrosionHardwareIntent`):** Replaces mild-steel structural fasteners and unsealed enclosures (`marineCorrosionOrIp65SealingRequired == true`) with foundry-cast `C65500` silicon bronze and `316L` marine alloys, sacrificial zinc/aluminum anodes, and `Scenario Alpha` / `Scenario Zero` conformal-coated repair kits built for continuous salt-spray exposure across coastal and island workshops.
* **`BIOME-08` × `NBIOME-03`/`NBIOME-04` (*Caatinga* & Hyper-Arid Deserts) — Midday Concentrated-Solar Metallurgy & Quartz Open-Silicon (`ConcentratedSolarMetallurgyAndQuartzIntent`):** Harnesses peak midday desert irradiance (`>= 2,000 kWh/m²/yr`) via automated parabolic solar-furnace crucibles for bronze, aluminum, and glass melting plus open-specification quartz/silica refining (`Scenario Alpha`/`Zero` silicon loop) while stewards rest indoors during peak WBGT hours.


---

## 9. `v3.5` Engineering Deep Dive: Solar Crucible Metallurgy, Hardware Pour Safety, Stage I Micro-Foundry BOM & Hazard Runbooks

To kick off **Wave D** (`Theta`, `Eta`, `Mu`, `Nu`, `Xi`) with buildable primary-material sourcing specifications that replace virgin mining and toxic blast furnaces with safe, solar-synchronized neighborhood metallurgy, `v3.5` upgrades all six detailed engineering modules ([detailed/README.md](./detailed/README.md)):

* **Crucible Assay & Micro-Foundry Ontologies (`01` & `02`):** Registers `CrucibleChargeAndXrfAssayLedgerV50`, `StageIMicroFoundryAndKilnEnclaveSpecV50`, closed W3C `SHACL` shape `theta:FoundryMeltSafetyAndExergyShape`, and zero-float `@vocab: null` intents `SolarCrucibleBatchAndXrfGateIntent` and `FoundryHazardContainmentAndHeatCascadeIntent`—enforcing `tier1CacheMissProofVerified == true`, `crucibleFillEfficiencyBp >= 8500`, `solarSurplusMinBp >= 8500`, `twoPersonCoincidenceMaxMs <= 250`, `scrubberDiffPressureMaxPa <= -150`, `trampCadmiumMaxPpm == 0`, `noSoloMoltenPourEnforced == true`, and `wasteHeatCascadeRecoveredBp >= 6000`.
* ***Crucible & Kiln Safety Pulpit* Console (`03`):** Adds the heat-shielded E-Ink/HTML5 `/l6/theta/foundry-pulpit` wireframe showing live Tier-1 `Scenario Mu` cache-miss proof, `>= 8,500 bp` solar batch meter, `XRF` tramp-element assay, `-150 Pa` scrubber interlock, `<= 250 ms` dual dead-man switch status, `Sigma` thermal recovery clock, and waste-heat cascade routing.
* **Exact 64-Bit Integer Melt Enthalpy & Safety Interlock Math (`04`):** Formalizes pure integer specific melt enthalpy ($E_{\mathrm{melt,kJ}}$), crucible fill efficiency ($\eta_{\mathrm{fill,bp}} \ge 8{,}500\,\mathrm{bp}$), and non-overridable Tier-3 safety & $10\times \lambda_{\mathrm{ERC}}$ anti-mining locks.
* **Executable Crucible & Heat-Cascade BPMN (`05`):** Adds Mermaid + valid BPMN 2.0 XML `ThetaSolarCrucibleSafetyAndHeatCascadeProcess` (`col:zeroFloatVerified="true"`).
* **Stage I Micro-Foundry BOM, Québec Clean-Air Carapace & 6 Foundry Runbooks (`06`):** Details a buildable `15–35 kW` Stage I induction micro-foundry & glass/ceramic kiln BOM, the Québec statutory carapace (`RLRQ c. Q-2` / `RAA`, `RSST` / `CNESST`, `MELCCFP`), and six deterministic hazard & sourcing runbooks (`MELT-01`..`MELT-06`).

---

## 10. ***Lithos*** (`Zero + Alpha + Theta + Iota + Kappa`) Wafer Reclamation, Solar Quartz, Closed-Loop `UPW` & Ceramic Packaging Co-Pillar (`LENS-ZERO-LITHOS`, `/l6/zero/lithos`, `v3.6`)

Extending `BIOME-08` solar quartz reduction (`ConcentratedSolarMetallurgyAndQuartzIntent`) and Domain B glass/reagent synthesis into **`Scenario Zero`'s `v3.6` *Lithos*** ([zero_software/README.md](../zero_software/README.md), [`shacl_zero_lithos_v36.jsonld`](../../../core/6_intent/shacl/shacl_zero_lithos_v36.jsonld)), `Scenario Theta` supplies the elemental and abatement backbone for open-society silicon (`SIL-1` $\to$ `SIL-3`):
1. **Wafer Reclamation, Solar Polysilicon & Hermetic Ceramic Packages:** Reclaims/re-polishes prime/test wafers and bond-wire metals from `Scenario Mu` urban ore (`>= 9,500 bp` closure), refines `NBIOME-04` solar-arc quartz/polysilicon (`>= 9,999 bp`, `20–40 t/yr` per `10M` residents), and fires fused-silica crucibles plus `50+`-year hermetic `Al2O3`/`AlN` ceramic packages for `Alpha` `OSAT`.
2. **Hard Hydrogeological & Zero-Effluent Abatement Locks:** Enforces `dryAquitardWetFabSitingBanned == true` (dry quartz reduction in `NBIOME-04`; wet wafer fabs exclusively inside renewable `NBIOME-06`/`07` hydro basins with `upwClosedLoopRecycleMinBp >= 9000` / `9,800 bp` target) and `untreatedFluorideOrSolventEffluentUg == 0` via closed-loop `CaF2` mineralization and negative-pressure toxic-gas scrubbers (`<= -150 Pa`).

---

## 11. ***Materia Medica*** (`Chi + Iota + Alpha + Theta + Kappa + Tau + Phi`) `Type-I` Borosilicate Vials, Surgical Steel & Zero-Runoff Abatement Co-Pillar (`LENS-CHI-MATERIA-MEDICA`, `/l6/chi/materia-medica`, `v3.6`)

Co-linked into **`Scenario Chi`'s `v3.6` *Materia Medica*** ([chi_paramedic/README.md](../chi_paramedic/README.md), [`shacl_chi_materia_medica_v36.jsonld`](../../../core/6_intent/shacl/shacl_chi_materia_medica_v36.jsonld)), `Scenario Theta` supplies low-iron `Type-I` borosilicate ampoules/vials (`0 mg` heavy-metal leaching), `316L`/titanium surgical instruments, USP inorganic buffers/salts, and closed-loop pharma solvent recovery paired with `Scenario Mu` `material_id = 99` pyrolysis (`failedLotMuPyrolysisZeroRunoffVerified == true`).
