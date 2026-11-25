# Scenario Gamma: The Communal Hearth, Keyline Agroecology & Unconditional Nourishment (`SCN-GAMMA-KITCHEN`)

* **Identifier:** `SCN-GAMMA-KITCHEN`
* **Horizontal Wave:** Wave B (Suburban Survival, Energy, Fabrication & Transit Seed)
* **In-Depth Lifecycle, Ontology, Intent, UI/UX, BPMN & L7 API Specs:** [detailed/README.md](./detailed/README.md)
* **Versioned Full-Stack Specification:** [versions/v1_full_stack_spec.md](./versions/v1_full_stack_spec.md)
* **Architectural Decision Log:** [CHANGELOG.md](./CHANGELOG.md)
* **Edição Brasil & Lusofonia (PT-BR):** [bra/README.md](./bra/README.md) (Especificações Detalhadas: [bra/detailed/README.md](./bra/detailed/README.md))

---

## 1. Intended Scope & Domain Vision

Scenario Gamma governs how a settlement **grows, harvests, ferments, cooks, and shares daily nourishment**. It closes the metabolic loop from backyard mirepoix gardens, keyline market beds, rotational silvopasture micro-flocks, and mycological fruiting cellars to high-efficiency communal kitchens, lacto-fermentation larders, and insulated neighborhood tiffin delivery.

At its heart is a simple constitutional promise: **nourishment is an unconditional right of existence ($B_{\mathrm{baseline}} = 10{,}000\,\mathrm{bp}$), never a priced commodity**. Whether a resident is a master machinist, a resting new parent, a child, or a walk-in guest, hot, nutrient-dense seasonal meals (anchored on Day 1 by the ***Pea Soup, Bean Stew & Crispy-Crust Fluffy French Bread Baseline***—`CrispyFluffyFrenchBreadRecipeV50` & `PeaSoupAndFrenchBreadPairingOfferingV50`—and scaling into full bioregional culinary arts) are shared freely with zero internal prices, zero meal tokens, and cryptographic protection against food allergies and pathogens.

---

## 2. The Current Landscape (Layer 7) & Its Structural Problems

In the legacy industrial food system (Layer 7), daily nutrition is trapped in four interlocking crises:

1. **Supermarket Monopoly & Caloric Precarity:** Households spend $15\text{–}30\%$ of their post-tax income on groceries shipped thousands of kilometers through fragile cold chains, where corporate price-gouging turns basic nutrition into a source of daily financial anxiety.
2. **Atomized Domestic Kitchen Drudgery & Food Waste:** Every evening, dozens of exhausted households on the same street separately buy, prep, cook, and scrub dishes on inefficient stoves—wasting $30\text{–}40\%$ of fresh produce to spoilage in individual refrigerators while multiplying thermal energy consumption tenfold.
3. **Soil Depletion & Grain-Fed Feedlot Cruelty:** Industrial monoculture strips topsoil and leaches synthetic nitrogen into rivers, while factory farms feed human-edible grain and soy to confined animals alongside prophylactic antibiotics.
4. **Opaque Allergen & Pathogen Hazards:** Industrial processing and commercial catering rely on paper clipboards and opaque ingredient supply chains where a single cross-contaminated batch or cooling excursion triggers severe anaphylaxis or foodborne illness.

---

## 3. Wide Feature Horizon

Scenario Gamma replaces industrial food dependence with six integrated agro-culinary loops:

1. **Unconditional Hearth Baseline & Pluralistic Culinary Arts:** Provides reliable daily staples (rich legume stews, sourdough breads, roasted roots, bone or mushroom broths, fresh greens, and seasonal ferments) at exact zero internal price (`domesticCareTokenMinting: 0`), while supporting diverse cultural cuisines, feast days (`Scenario Lambda`), and household self-cooking ingredients.
2. **Keyline Market Gardens & Guild Companion Planting:** Polyculture beds pairing nitrogen-fixing *Fabaceae* (peas, favas, pole beans) with root vegetables, brassicas, herbs, and perennial berry hedgerows irrigated by gravity-fed rainwater and greywater reed beds (`Scenario Beta`).
3. **Trophic Non-Competition Micro-Flocks & Silvopasture:** Pasture hens, ducks, and small ruminants forage strictly on garden trimmings, rotational orchard understory (`Scenario Eta`), Black Soldier Fly Larvae (`BSFL`) grown on pre-consumer kitchen scraps, and calcined bone-ash calcium grit—with **zero human-edible grain competition** (`human_edible_grain_fed_mg == 0`).
4. **Precision Fermentation, Canning & Root Cellaring:** Ceramic lacto-fermentation crocks (sauerkraut, kimchi, miso, tempeh), pressure-retort canning in `316L` stainless vessels, solar dehydrators, and evaporative/earth-bermed root cellars that turn autumn harvest gluts into year-round larder security.
5. **Hardware-Enforced Bigelow Pasteurization & Acidification Safety:** Physical thermal and pH gates prevent any batch from being dispensed until pathogen lethality is mathematically verified.
6. **Zero-Knowledge Allergen Tiffins & Closed-Loop Compost Return:** Reusable 304-stainless insulated tiffin carriers tagged with passive NFC chips circulate via `Scenario Beta` porch milk-runs, returning rinsed carriers and post-meal organic scraps to `Scenario Mu` thermophilic compost and `BSFL` bioconversion.
7. **Thermodynamic Split Between *The Pantry* and *The Bakery / Hearth* & The Dual-Loop Bakery (`D4`, `D5`):** Distinguishes household perishable-entropy tracking in ***The Pantry Lens*** (Arrhenius TTL decay curves, stock drawdown sensors, pre-spoilage neighbor surplus offers, and **automatic weekend-detour demand throttling** with zero calendar surveillance via short-lived auto-expiring Layer 3 pickup intent leases `AnonymousAppetiteLeaseV50`) from culinary production in ***The Bakery / Hearth Craft Lens***. While governance voting weight $V_i(t) = 1 + R_i(t)$ is scoped strictly to **Node Membership ($N_s$ active cooks/bakers)** so 500 bread consumers ($N_p$) never micromanage starter hydration, anonymous cohort appetite weather-maps guide an **$8{,}500\,\mathrm{bp}$ ($85\%$) Verified Staple / $1{,}500\,\mathrm{bp}$ ($15\%$) Compositional *Montage* Experiment Split** (allowing unrequested culinary creations whose resonance is validated by Layer 2 shelf-pickup load cells).

---

## 4. The Layer 6 Surface: Needs, Intents, Semantic Representations & Application Lenses

### A. Human Needs & Canonical Intents
* **`DietaryNeedIntent`:** Registering a household's daily tiffin portion count, culinary preferences, and blinded zero-knowledge allergen/ethical exclusion masks (e.g., peanut, celiac, sesame, vegan, Halal, Kosher, Jain).
* **`MealOffering` & `PeaSoupAndFrenchBreadPairingOfferingV50`:** Publishing a cooked hearth soup/stew batch paired with freshly baked, golden-crusted, pillowy-soft **French Bread Loaves & Rolls (`CrispyFluffyFrenchBreadRecipeV50`)** or a 15% *montage* bakery creation (including dedicated gluten-free fluffy rice-flour/sweet-cassava/psyllium French rolls baked in isolated `GN 1/1` pans for celiac diners), complete with recursive ingredient lineage, verified Bigelow $F_0$ pasteurization, steam-burst oven-spring crumb fluffiness (`fluffyCrumbSpecificVolumeMm3PerG >= 4500`, sweet non-sour crumb pH `doughSweetCrumbAcidityMph >= 5400`), and `domesticCareTokenMinting: 0`.
* **`AgroPastoralBatchAttestation`:** Recording seed-to-harvest bed provenance, irrigation water quality, and zero-grain pasture rotation compliance.
* **`CompostRoutingIntent`:** Routing trimmings, spent broth bones, and greywater back into `BSFL` larvae bins, bone-ash calcination, and `Scenario Mu` hot compost piles.

### B. Semantic Representations & Deterministic Read-Backs
* **Stoichiometric Cultivar-to-Recipe Graphs (`https://w3id.org/collective/v1/`):** Links botanical cultivars (`fabaceae_cultivars.jsonld`) and soil moisture/nutrient budgets directly to kitchen recipe BOMs (`pea_to_soup_needs.jsonld`), allowing the hearth to plan seasonal plantings around actual neighborhood nutritional needs.
* **Bigelow $F_0$ Thermal Lethality & Botulism pH Invariants:** `col-commonsd` and Layer 4 block a batch from transitioning to `DISPENSE_READY` unless Layer 2 PT100 probes attest core hold temperature $\ge 347{,}150\,\mathrm{mK}$ ($74.0^\circ\mathrm{C}$) continuously for $\ge 120{,}000\,\mathrm{ms}$ (or $\ge 394{,}150\,\mathrm{mK}$ / $121.0^\circ\mathrm{C}$ for low-acid retort canning)—automatically resetting the timer if temperature dips—and verify shelf-stable ferments at $\le 4{,}600\,\mathrm{mpH}$ ($\mathrm{pH} \le 4.6$).
* **Zero-Knowledge `BBS+` Anaphylactic Set-Disjointness Proof:** Diners never publish medical diagnoses to a public kitchen roster. Instead, tapping a diner's NFC card against a tiffin locker evaluates a local `BBS+` set-disjointness proof against the tiffin's signed recursive `recipe_bom` ($(\text{batch\_mask} \mathbin{\&} \text{diner\_exclusion\_mask}) == 0$). Any allergen overlap triggers an immediate mechanical **Anaphylactic Hard-Stop**.

### C. Constellation of Application Lenses & Screenless Modalities
In a mature neighborhood hearth running $96\text{–}480$ concurrent biological and thermal workflows (staggered garden beds, 24-hour broth simmers, kraut pH drops, and tiffin washes), Layer 6 coalesces routine checks into **one morning garden walk and one afternoon prep shift**:

| Application Lens / Modality | Target Context & RBAC Scope | Key Human Experience & Variety Attenuation |
| :--- | :--- | :--- |
| ***The Pantry* (Perishable Entropy & Detour Lens)** | Household Larder / Fridge Slate (`pantry:steward`, `r0:local_only`) | Tracks Arrhenius biological TTL curves and shelf drawdowns; emits ZK-stripped anonymous cohort appetite vectors and short-lived (`12h` TTL) pickup leases to Layer 3; automatically throttles bakery orders during **spontaneous weekend detours** with zero calendar/GPS surveillance and posts pre-spoilage Ring $R_1$ surplus offers. |
| ***The Bakery / Hearth* Culinary Craft Lens (IP67 E-Ink)** | Mounted beside Induction Stockpots & Ovens (`hearth:steward`, `bpmn:review`) | Steam-proof display localizing craft idioms (baker's hydration `%`, `cups`, `°F`/`°C`) into canonical 64-bit SI (`bp`, `mg`, `mK`); merges Layer 3 anonymous appetite weather-maps with Layer 2 shelf-clearance load cells to schedule **$85\%$ verified staples / $15\%$ *montage* culinary experiments** alongside Bigelow $F_0$ gauges. |
| **Garden Keyline & Micro-Flock Fieldbook** | Offline Domain-B Tablet (`agro:cultivar`, `crdt:read`) | Coalesces soil-moisture alerts, *Fabaceae* trellis harvests, `BSFL` feedings, and 30-day pasture rest rotations into a single 20-minute morning walk. |
| **Zero-Knowledge Allergen NFC Tiffin Locker** | Porch / Hearth Vestibule (`tiffin:dispense`) | Screenless or small E-Ink solenoid latch: tap badge to unlock a safe, hot stainless tiffin; flashes a zero-LLM crimson hard-stop and stays locked if an allergen conflict exists. |
| **Waterproof QR Batch Traveler Tag** | Clipped to Fermentation Crocks & Stockpots | Stainless or washable synthetic QR tag clipped to vessels for zero-screen scanning of pH and temperature milestones. |

---

## 5. Governance Across Human Scales ($N = 1 \longrightarrow N_s \ge 1, N_p > 1 \longrightarrow N_s > 1, N_p > 1$)

Across all scales, Layer 5 scopes voting weight $V_i(t) = B + R_i(t) = 1 + R_i(t)$ ($V_{i,\mathrm{bp}}(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)$) strictly to **Node Membership ($N_s$ active hearth/bakery stewards)** while coupling the wider community ($N_p$ eaters) through zero-surveillance demand vectors:

1. **Solo Steward Scale ($N = 1 \implies N_s = 1\text{ operator}, N_p = 1\text{ person served}$):**
   * *Context:* A single homesteader tending a backyard mirepoix garden, a 4-hen micro-flock, and a personal pressure-canning/fermentation pantry.
   * *Governance Model:* **Zero meetings, pure culinary & food-safety companion ($V_1(t) = 1 + R_1(t) = 100\%$).** Layer 6's *The Pantry* and *Hearth* lenses coalesce garden watering, Arrhenius shelf-life tracking, and ferment checks into a calm daily round while enforcing hard physical safety timers on pressure canning ($\ge 394{,}150\,\mathrm{mK}$) and fermentation pH ($\le 4{,}600\,\mathrm{mpH}$).
2. **Single / Core Steward Serving a Wider Circle ($N_s = 1\text{–}5\text{ cooks/bakers}, N_p > 1\text{ people served}$):**
   * *Context:* A small neighborhood hearth or bakery pod ($N_s = 1\text{–}5$) batch-cooking soup tiffins and sourdough loaves for a street or $50\text{–}500$ neighborhood eaters ($N_p > 1$).
   * *Governance Model:*
     * **The Dual-Loop Bakery ($N_s$ Craft Voice vs. $N_p$ Anonymous Appetite):** The $N_p$ bread and soup consumers never vote on starter hydration or oven administration ($V_i(t) = 1 + R_i(t)$ belongs strictly to the $N_s$ active hearth stewards). Instead, residents' local *Pantry* lenses emit BBS+ ZK-stripped cohort appetite vectors and short-lived pickup leases (`AnonymousAppetiteLeaseV50`) that auto-expire if a family takes a spontaneous weekend trip—eliminating food waste without nagging confirmation notifications.
     * **85% Verified Staples / 15% Compositional *Montage*:** Hearth stewards dedicate $8{,}500\,\mathrm{bp}$ ($85\%$) of batch capacity to verified neighborhood staples and reserve $1{,}500\,\mathrm{bp}$ ($15\%$) for unrequested culinary experiments (*montage*), validated organically by Layer 2 shelf-pickup load cells.
     * **Automated Allergen Shield & Work-Bee Dish Rotation:** The `recipe_bom` is logged once on the Hearth Slate so NFC tiffin latches enforce anaphylactic hard-stops automatically, while tiffin washing rotates across the $N_p$ circle via `Scenario Sigma` Work-Bees.
3. **Multi-Steward Guild Serving a Community & Bioregion ($N_s > 1\text{ stewards}, N_p > 1\text{ community & peer nodes}$):**
   * *Context:* A full cooperative commissary hearth and agroecology guild ($N_s = 8\text{–}50+$ stewards) nourishing $150\text{–}2{,}500+$ residents and exchanging seasonal surpluses across watershed nodes ($R_2 \dots R_4$).
   * *Governance Model:*
     * **Bicameral Ecological & Nutritional Floor ($N_s > R_i(t) + 2$):** Within the guild, $V_i(t) = 1 + R_i(t)$ pairs active culinary leadership with a non-decaying $B = 1$ baseline that prevents single-operator capture, while the **Commons Chamber** ratifies constitutional ecological floors (`human_edible_grain_fed_mg == 0`, zero single-use plastics).
     * **Inter-Node Seasonal Clearing (`BCC`):** Surplus autumn apples, dried beans, or olive oil clear across neighboring valleys via zero-sum Pairwise Bilateral Clearing Channels (`BCC`) and `Scenario Beta` cold-chain milk-runs, while internal meals remain $100\%$ free (`0` tokens).

---

## 6. Governing the Reach into Layer 7 (Extractive vs. Defensive)

| Reach Mode | Governance Purpose & Trigger | Constitutional Controls & Automatic Sunsets |
| :--- | :--- | :--- |
| **1. Extractive / Transitional Reach into Layer 7** | **A. Bulk Dry-Good & Mineral Precursor GPO (`ProcurementIntent`):** Pooling neighborhood wholesale orders for salt, spices, olive oil, or dry legumes not yet grown at $100\%$ local self-sufficiency.<br>**B. Transitional Cottage-Food & Market Surplus Sales (`policy:commons_plus_l7_zero_bill`):** Selling surplus sourdough, ferments, or jams at local farmers' markets to pay down municipal water/property tax bills. | • **Caloric & Micronutrient Dependency Tracking ($D_t$):** Every imported food item is logged by mass and caloric exergy on the Legacy Dependency Register, guiding `Scenario Eta` orchard expansion and `Scenario Pi` agricultural growth beacons.<br>• **Strict $F_{\mathrm{eco}} + B_{\mathrm{baseline}}$ Floor & $\Phi_t = 0$ Auto-Shutoff:** Layer 5 forbids exporting a single gram of food to Layer 7 until $100\%$ of internal resident tiffin baselines are met, and **automatically halts commercial cottage-food sales** the instant monthly Layer 7 bills hit $0\text{ cents}$. |
| **2. Purely Defensive Reach into Layer 7** | **A. Private Food-Club & Right-to-Garden Shielding:** Protecting neighborhood tiffin sharing and front-yard gardens from commercial restaurant licensing harassment or HOA lawn mandates.<br>**B. Household Dietary Privacy (`Mundane Semantic Camouflage`):** Preventing grocers or insurers from profiling residents' religious diets or medical allergies. | • **UUNAA Section 6 & Cottage-Food Carapace:** Structures neighborhood meal sharing as a private, non-commercial unincorporated association food club (`0` retail sales inside the mesh) and uses **State Cottage Food / IRC Subchapter T** wrappers for external commissary sales.<br>• **Aggregated GPO Scrubbing:** Outbound wholesale orders strip all household `DietaryNeedIntent` profiles, emitting only bulk commodity purchase orders across `l6_l7.sock`. |

---

## 7. Autopoietic Node & Ontological Lifecycle Philosophy: Dual-Domain Coupling of (A) The Hearth/Bakery Node & (B) The Cultivation Node

As the first physical-metabolism scenario of **Wave B**, Scenario Gamma applies the four-part **Autopoietic Lifecycle Philosophy** established in Wave A ([Scenario Zero](../zero_software/README.md), [Scenario Tau](../tau_genesis/README.md), [Scenario Sigma](../sigma_burnout/README.md)) across **two stoichiometrically coupled node domains**:
* **Domain A — The Communal Hearth, Dual-Loop Bakery & Pantry Node (`GammaHearthNode` / `need:`):** Indoor culinary production, lacto-fermentation, pressure-retort canning, household ***Pantry Lenses***, and **Zero-Knowledge Allergen NFC Tiffin Lockers**.
* **Domain B — The Cultivation, Keyline & Micro-Flock Node (`GammaCultivationNode` / `agro:`):** Outdoor and greenhouse primary production—Keyline market beds, nitrogen-fixing *Fabaceae* trellises, waste-heat winter greenhouses, mushroom fruiting cellars, Black Soldier Fly Larvae (`BSFL`) bioconversion bays, and zero-grain (`human_edible_grain_fed_mg == 0`) rotational silvopasture micro-flocks.

At $N=1$ homestead scale, Domain A and Domain B run on a single lot; at neighborhood and bioregional scale, multiple **Cultivation Nodes** (unified suburban backyard corridors, rooftop greenhouses, peri-urban agroecological belts) peer directly with one or more **Hearth & Bakery Nodes**. The conceptual model is summarized below and specified in full engineering depth in [./detailed/README.md](./detailed/README.md):

```mermaid
flowchart LR
    subgraph Genesis["1. Dual-Domain Turnkey Genesis (Hearth + Cultivation)"]
        W["Wave A Local Forge (Zero/Tau/Sigma)\nor HTML5 Kitchen & Garden Beacon"]
        GC["1A. Cultivation Node Seed (agro:)\n(Keyline Polygons + LoRa Soil/VWC Shims\n+ BSFL & 0-Grain Micro-Flock Envelope)"]
        GH["1B. Hearth & Bakery Node Seed (need:)\n(Stage I Oven/Cooler Shims + Bigelow F_0\n+ ZK Allergen Tiffin Lockers inc. Pathway 4)"]
    end
    subgraph Living["2 & 4. Coupled Evolution & Stoichiometric Meaning"]
        EC["2A. Cultivation Evolution\n(Plot Area × Soil/Crop Fitness F_cult × Agro D_t)"]
        EH["2B. Hearth Evolution\n(Diner Scale × Culinary Fitness F_hearth × Food D_t)"]
        O["4. Bidirectional Stoichiometric Ontology\n(fabaceae_cultivars.jsonld <-> pea_to_soup_needs.jsonld)"]
    end
    subgraph Sunset["3. Zero-Spoilage & Living-Soil Decommission"]
        DC["3A. 6-Gate Cultivation Decommission\n(Harvest Handover -> Seed/Mycelium Vault\n-> Cover-Crop Soil Seal -> De-Shim -> Zeroize)"]
        DH["3B. 6-Gate Hearth Decommission\n(Tiffin Handover -> Levain/Larder Transfer\n-> GN 1/1 Return -> De-Shim -> Zeroize)"]
    end
    W -->|"CultivationFacilityBlueprint (D5)"| GC
    W -->|"HearthFacilityBlueprint (D5)"| GH
    GC <-->|"Gastronorm GN 1/1 Harvests\n& Compost/BSFL Return"| GH
    GC <--> EC
    GH <--> EH
    EC <--> O
    EH <--> O
    EC -->|"GammaCultivationDecommissionIntent"| DC
    EH -->|"GammaHearthDecommissionIntent"| DH
```

### 1. The Dual-Domain Node Genesis Workflows: Seeding Both *The Cultivation Node* and *The Hearth & Bakery Node*
Scenario Gamma provides distinct, interlocking Genesis workflows for its two physical domains ([detailed spec](./detailed/05_bpmn_workflows.md)):
* **Domain B Genesis — The Cultivation, Keyline & Micro-Flock Node (`GammaCultivationNodeGenesisIntent`):**
  * *Autopoietic Local Seeding (Pathway 1A):* Founding growers ($N_s = 1 \to 12$) pull a turnkey `CultivationFacilityBlueprint` (`D5`) from the local Scenario Zero forge (*Ontological Graph*: `fabaceae_cultivars.jsonld`; *Orchestration Registry*: Keyline gravity-drip irrigation, 30-day pasture rotation, and `BSFL` bioconversion BPMN workflows; *Physics Baseline*: root-zone `mK`, soil volumetric water content `bp`, and N-P-K remineralization budgets). Stewards deploy **Stage I Scavenged / Retrofit Irrigation & Greenhouse Shims** (salvaged IBC rainwater cisterns, 12V/24V solar drip solenoids, capacitive soil-moisture probes in `bp`, root-zone `DS18B20` probes in `mK`, and hydronic greenhouse heating loops fed by `Scenario Zero`/`Epsilon` server waste heat), activate their **Cultivation Plot Envelope** (`EnvelopingBoundaryLeaseV50`: bed polygons in `mm`, greywater/rainwater draw in `mL/s`, zero synthetic pesticide runoff `0 ug`, and dawn flock acoustic buffer `cB`), and link their planting schedule directly to the peered Hearth Node's `pea_to_soup_needs.jsonld` demand graph.
  * *Beacon-Assisted Community Garden / CSA Bootstrap (Pathway 1B):* A standalone urban community garden (*Horta Comunitária*), smallholder CSA, or agroecological settlement in Layer 7 loads the HTML5 **Gamma Cultivation Genesis Lens** (`/l6/gamma/cultivation-genesis`) from a Scenario Zero Rendezvous Beacon, maps its bed polygons and frost/rain phenology, flashes a solar-charged offline **Garden Keyline & Micro-Flock Fieldbook** tablet on VLAN 30 / Reticulum LoRa, severs the cloud session, and reserves a $\ge 1{,}000\,\mathrm{bp}$ ($10\%$) fresh harvest share for non-member Pathway 4 sanctuary guests and neighborhood mutual-aid pantries.
* **Domain A Genesis — The Communal Hearth, Dual-Loop Bakery & Pantry Node (`GammaHearthNodeGenesisIntent`):**
  * *Autopoietic Local Seeding (Pathway 1A) & Mutual-Aid Kitchen Beacon (Pathway 1B):* Founding cooks/bakers ($N_s = 1 \to 5$) instantiate the culinary `NodeFacilityBlueprint` ("Speedee Service System Without the Rent", `D5`), wrap **Stage I Scavenged Ovens, Stockpots & Walk-In Coolers** in parasitic Layer 2 PT100 thermocouple, glass-pH, and shelf load-cell shims (`D7`), activate the **Ground-Floor Hearth Envelope** (`6,800 cB`, `6,000,000 mW`, `+4,500 mK` hydronic recovery), and deploy ***The Bakery / Hearth Craft Lens*** (`IP67`) alongside household ***Pantry Lenses*** and the porch **Zero-Knowledge Allergen NFC Tiffin Locker** (pre-provisioned with unnumbered passive NFC fobs for non-member Pathway 4 crisis walk-ins).

### 2. The Dual-Domain Node Evolution Workflows: Coupled Agroecological Fitness ($\mathcal{F}_{\mathrm{cultivation}}$), Culinary Fitness ($\mathcal{F}_{\mathrm{hearth}}$), and Layer 7 Dependency Reduction ($D_t$)
Both node domains evolve through dedicated intents ([detailed spec](./detailed/02_semantic_intents.md)) rehearsed across $10{,}000$ seasonal frost/drought ticks in **Oasis (`Layer 1b`, `0x01`)**:
* **Cultivation Node Evolution (`GammaCultivationNodeEvolutionIntent`):**
  * *Scale Axis:* Expanding from a $50\,\mathrm{m}^2$ backyard mirepoix plot ($N_s = 1$) to a unified multi-backyard Keyline corridor (`Scenario Xi` fence removal, $500\,\mathrm{m}^2$ beds + 20-hen silvopasture flock + `BSFL` bioconverter) and a multi-hectare peri-urban market garden ($N_s = 12+$ growers supplying multiple Hearth Nodes in standard **Gastronorm GN 1/1** field crates).
  * *Agroecological Fitness ($\mathcal{F}_{\mathrm{cultivation}} \in [8{,}000, 10{,}000\,\mathrm{bp}]$):* Weighted across five 64-bit integer sub-metrics: (1) $F_{\mathrm{soil}}$ (topsoil organic carbon `bp`, water-holding capacity `bp` VWC, and closed-loop N-P-K remineralization from `Scenario Mu` compost, `Zeta` biochar/struvite, and calcined bone-ash), (2) $F_{\mathrm{stoich}}$ (how closely harvested `mg` of legumes, roots, greens, mushrooms, and eggs match the peered Hearth Node's `pea_to_soup_needs.jsonld`), (3) $F_{\mathrm{trophic}} == 10{,}000\,\mathrm{bp}$ (hard invariant: `human_edible_grain_fed_mg == 0` and `syntheticPesticideUg == 0`), (4) $F_{\mathrm{water}}$ (rainwater cistern + 72h constructed-wetland greywater share vs. municipal tap water), and (5) $F_{\mathrm{seed}}$ (open-pollinated heritage seed sovereignty *sementes crioulas* + Stage I$\to$II/III open LoRa/RISC-V irrigation controllers).
  * *Soil-Maturity Pacing Gate on $D_{\mathrm{agro}} \downarrow$:* Hard-blocks premature cuts to external mineral amendments or municipal backup irrigation until the 10,000-tick Oasis drought canary confirms local cisterns, `BSFL` protein loops, and *Fabaceae* nitrogen fixation keep $\mathcal{F}_{\mathrm{cultivation}} \ge 8{,}000\,\mathrm{bp}$.
* **Hearth & Bakery Node Evolution (`GammaHearthNodeEvolutionIntent`):**
  * *Scale & Culinary Fitness ($\mathcal{F}_{\mathrm{hearth}} \in [8{,}000, 10{,}000\,\mathrm{bp}]$):* Scales the **Dual-Loop Bakery** ($N_s = 5$ cooks vs. $N_p = 500$ anonymous diners) across $F_{\mathrm{safety}} == 10{,}000\,\mathrm{bp}$ (Bigelow $F_0$ pasteurization, $\le 4{,}600\,\mathrm{mpH}$ ferments, $0$ anaphylactic lock breaches), $F_{\mathrm{nourish}}$ ($B_{\mathrm{baseline}}$ + 85% staple / 15% *montage* shelf resonance), $F_{\mathrm{waste}}$ (Arrhenius spoilage elimination via 12h weekend-detour auto-throttling), $F_{\mathrm{trophic}}$, and $F_{\mathrm{hardware}}$ (Stage I$\to$II open PID oven retrofits)—enforcing the **90-Day Seasonal Larder Gate** before scaling down external bulk dry-good `GPO` lines ($D_{\mathrm{food}} \downarrow$).

### 3. The Dual-Domain Node Decommission Intents: Living-Soil Sealing & Zero-Spoilage Termination
Scenario Gamma defines 6-Gate clean termination workflows for both domains ([detailed spec](./detailed/05_bpmn_workflows.md)):
* **Cultivation Node Decommission (`GammaCultivationNodeDecommissionIntent` — Living-Soil & Seed-Sovereign Sunset):**
  1. **Gate 1 — Standing Crop Harvest & Hearth Supply Re-Routing:** Harvests all mature crops and re-routes the peered Hearth Node's `pea_to_soup_needs.jsonld` contracts to sister $R_1 / R_2$ Cultivation Nodes.
  2. **Gate 2 — Heritage Seed Bank (*Sementes Crioulas*), Mycelium & Perennial Scion Evacuation:** Replicates all open-pollinated seed lots, mushroom mother slants, perennial rootstocks, and `BSFL` breeding stock to $r \ge 3$ peer Cultivation Nodes and the `Scenario Iota` Alexandria Seed Vault.
  3. **Gate 3 — Humane Micro-Flock Re-Homing:** Transfers pasture hens, ducks, and small ruminants intact to sister silvopasture guilds (`Scenario Eta`) with zero distress slaughter.
  4. **Gate 4 — Cover-Crop Living-Soil Sealing & Stage I/II Irrigation De-Shimming:** Seeds a protective nitrogen-fixing cover-crop blanket (clover, vetch, *feijão-de-porco*) so soil is never left bare to erode, detaches LoRa soil probes and solar drip manifolds, and releases the plot's `EnvelopingBoundaryLeaseV50`.
  5. **Gate 5 — Layer 7 Water/Land Permit Teardown & Zero Geolocation Leakage Proof (`l6_l7.sock`):** Closes transitional agricultural water accounts or land leases in `col-adversaryd` ($\Phi_t = 0$) and attests zero leakage of internal seed-saver or crisis-reserve data.
  6. **Gate 6 — `< 100 ms` Zeroization of Fieldbook & LoRa KMS Keys.**
* **Hearth & Bakery Node Decommission (`GammaHearthNodeDecommissionIntent` — Zero-Spoilage Sunset):**
  Executes the 6-Gate culinary handover: (1) $100\%$ handover of $N_p$ diners and Pathway 4 crisis guests to `successorHearthDid`; (2) zero-waste transfer of living *levain* mothers, fermentation crocks, and Arrhenius perishables ($0$ landfill waste); (3) seasonal `BCC` settlement and Gastronorm `GN 1/1` pan return; (4) Ground-Floor Hearth Envelope release and oven de-shimming; (5) Layer 7 `GPO`/cottage-food closure with zero dietary profile leakage proof; and (6) `< 100 ms` KMS zeroization.

### 4. The Bidirectional Stoichiometric Ontological Lifecycle (`agro:` $\longleftrightarrow$ `need:`)
Operating on Scenario Zero's 6-stage ontological engine, Scenario Gamma couples the **Cultivation Ontology (`https://w3id.org/collective/v1/agro#`)** and the **Hearth/Pantry Ontology (`https://w3id.org/collective/v1/needs#`)** ([detailed spec](./detailed/01_identities_and_ontologies.md)):
* **Pluralistic Agro-Culinary Dialects ($G_{\mathrm{dialect}}^{(k)}$) + Edge SI Localization (`CCI-1`):** Growers record phenological cues and polyculture guilds (*Milpa*, *Roça Agroflorestal*, *Keyline Contour*) while bakers record craft percentages (`75% hydration`), both compiling into canonical 64-bit integer QUDT SI predicates (`bp` VWC, root-zone `mK`, N-P-K `mg`, harvest `mg` in Gastronorm `GN 1/1` crates, Bigelow `mK`/`ms`, ferment `mpH`, and `allergenBitmask64`).
* **Bidirectional Stoichiometric Compilation & Upward Substrate-Drift Wake-Ups:** A shift in neighborhood `DietaryNeedIntent` or `AnonymousAppetiteLeaseV50` in the Hearth Node automatically compiles backward into next season's `agro:CultivarPlantingSchedule` in the Cultivation Node; conversely, an unexpected early frost or a new **Stage II Open LoRa Soil-Moisture / Oven PID Board** on Layer 2 decompiles an upward **Layer 6 Semantic Diff Card** adapting both the harvest plan and the kitchen's recipe cascade.

### 4.5 The Canonical Staple Pairing Blueprint: Crispy-Crust, Fluffy-Crumb French Bread (`CrispyFluffyFrenchBreadRecipeV50`) & The Pea/Bean Hearth Soup Baseline (`PeaSoupAndFrenchBreadPairingOfferingV50`)
Because a steaming bowl of soup and a warm, crackling-crusted French bread with a cloud-like, pillowy-soft interior (*Pão Francês* / *Baguette*) form the most comforting, universally loved daily meal—and serve as the foundational nourishment staple across the Oasis (`Layer 1b`) simulation/game, `Scenario Beta` morning tiffin milk-runs, and `ConvivialExcursionMontageV50` trail provision crates—Scenario Gamma codifies the **Crispy-Crust Fluffy-Crumb French Bread Blueprint (`CrispyFluffyFrenchBreadRecipeV50`, `urn:cid:bafkreigammafrenchbreadrecipev50`)** paired directly with the **Pea & Vegetable Hearth Soup Baseline (`PeaSoupAndFrenchBreadPairingOfferingV50`)**:
1. **Sweet, Pillowy-Fluffy Crumb Physics (Zero Sourness + High Oven Spring for Soup Dipping):**
   * Rather than an acidic sourdough fermentation that produces a dense or tangy crumb, `CrispyFluffyFrenchBreadRecipeV50` uses a **mild, sweet 3.5-hour `Poolish` pre-ferment and direct *Saccharomyces cerevisiae* baker's yeast inoculation** (`yeastInoculationRatioBp: 150` / $1.50\%$, `poolishFermentationDurationMs: 12600000` / $3.5\text{ hours}$) kept strictly in the **sweet non-sour pH window (`doughSweetCrumbAcidityMph: 5500` $\in [5200, 6000]\,\mathrm{mpH}$ / $\mathrm{pH}\ 5.50$)**.
   * Gentle spiral gluten development, tension-rolling, and a **$15\,\mathrm{s}$ High-Pressure Saturated Steam Burst (`steamInjectionBurstDurationMs: 15000`)** upon entering the $503{,}150\,\mathrm{mK}$ ($230.0^\circ\mathrm{C}$) deck oven keep the scored *pestana* skin extensible during rapid oven spring—producing a **feather-light, cottony interior fluff (`fluffyCrumbSpecificVolumeMm3PerG >= 4500` / $\ge 4.5\,\mathrm{cm^3/g}$)** wrapped in a paper-thin, crackling golden crust (`crustThicknessUm <= 1200` / $\le 1.2\,\mathrm{mm}$) that soaks up hot pea or bean soup like a sponge.
   * Nutritionally, pairing *Fabaceae* legume soups (`agro:fabaceae_cultivars.jsonld` — rich in lysine) with wheat/grain French bread (rich in methionine and cysteine) yields a **100% complete amino-acid profile** (`completeLegumeGrainAminoAcidProfileVerified == true`).
2. **Edge SI Localization of Baker's Percentages (`CCI-1`):**
   * Inside ***The Bakery / Hearth Craft Lens***, bakers work in classic **Baker's Percentages** ($100\%$ unbleached bread flour, $67\%$ water hydration, $1.5\%$ fresh/dry baker's yeast in a $30\%$ sweet poolish, $2.0\%$ sea salt, and $1.0\%$ diastatic barley malt or olive oil for extra crumb softness).
   * The **Edge SI Localization Functor** translates these percentages deterministically into 64-bit SI integers (`bakerHydrationRatioBp: 6700`, `yeastInoculationRatioBp: 150`, `seaSaltRatioBp: 200`, `flourBatchMassMg: 10000000`, `deckOvenBakeTempMk: 503150` / $230.0^\circ\mathrm{C}$, `crumbCorePasteurizationTempMk: 367150` / $94.0^\circ\mathrm{C}$).
3. **3-Tier Layer 4 Oven Adaptation Cascade (`D5`) & 85%/15% Dual-Loop Bakery Split (`D4`):**
   * **Tier 1 SI Parameter Scaling:** Splits a `30-baguette` / `120-roll` ($17.05\,\mathrm{kg}$ dough) batch into $2 \times 15\text{-baguette}$ bakes for smaller neighborhood ovens.
   * **Tier 2 Macro-Activity Substitution:** When a Stage 1 micro-hearth lacks a steam-injection stone deck oven, Layer 4 splices a **Preheated Cast-Iron Steam-Tray / Lidded Gastronorm `GN 1/1` Cloche Sub-Workflow** (generating the initial 10-minute / $600{,}000\,\mathrm{ms}$ steam hood for maximum fluffy oven spring before venting for the final 10 minutes to crisp the golden *pestana* crust).
   * **85% Staple Fluffy French Bread / 15% *Montage* & Celiac-Safe Isolation:** $8{,}500\,\mathrm{bp}$ ($85\%$) of oven capacity bakes the verified **Classic Fluffy French Baguettes & *Pão Francês* Soup Rolls** (`280,000 mg` / $280\,\mathrm{g}$ loaf or $4 \times 70\,\mathrm{g}$ rolls, `storageVolumeCm3: 1400`), while $1{,}500\,\mathrm{bp}$ ($15\%$) bakes creative *montage* variants (roasted-garlic herb baguettes, soft potato/*mandioquinha* rolls) and **dedicated Celiac-Safe Fluffy Rice-Flour, Sweet-Cassava (*Polvilho Doce*) & Psyllium French Rolls** in physically isolated `GN 1/1` pans (`recipeBomAllergenBitmask64: 0`).
   * **Breathable Linen Packaging & `Scenario Beta` Tiffin Pairing:** Packed warm in reusable `Scenario Nu` unbleached linen bread bags alongside the $\ge 333{,}150\,\mathrm{mK}$ ($60.0^\circ\mathrm{C}$) stainless soup tiffins for `Scenario Beta` porch delivery at `domesticCareTokenMinting: 0`.

### 5. Modular Directory of In-Depth Engineering Artifacts ([`./detailed/`](./detailed/README.md))
* **[`detailed/01_identities_and_ontologies.md`](./detailed/01_identities_and_ontologies.md):** Identities across both *The Cultivation Node* ($N_s$ growers) and *The Dual-Loop Bakery/Hearth Node* ($N_s$ cooks vs. $N_p$ `BBS+` diners & Pathway 4 guests), bidirectional `agro:` $\leftrightarrow$ `need:` ontology lifecycle, and `SHACL` shapes.
* **[`detailed/02_semantic_intents.md`](./detailed/02_semantic_intents.md):** Zero-float JSON-LD payloads and Deterministic Read-Backs for `GammaCultivationNodeGenesisIntent`, `GammaHearthNodeGenesisIntent`, `AgroPastoralBatchAttestation`, `AnonymousAppetiteLeaseV50`, `MealOffering`, coupled Evolution intents, and 6-Gate Decommission intents.
* **[`detailed/03_ui_ux_and_lenses.md`](./detailed/03_ui_ux_and_lenses.md):** **Garden Keyline & Micro-Flock Fieldbook Lens** (`/l6/gamma/cultivation`), ***The Pantry Lens*** (`/l6/gamma/pantry`), ***The Bakery / Hearth Craft Lens*** (`/l6/gamma/hearth`), **ZK Allergen NFC Tiffin Locker**, and **Dual-Domain Evolution Observatory** specs.
* **[`detailed/04_governance_models.md`](./detailed/04_governance_models.md):** Multi-scale governance across Cultivation Nodes and Dual-Loop Hearth Nodes ($V_i(t) = 1 + R_i(t)$), Pillar I 85%/15% *montage*, `human_edible_grain_fed_mg == 0`, and Enveloping Hypervisor Two-Speed Jurisprudence for both garden plots and ground-floor kitchens.
* **[`detailed/05_bpmn_workflows.md`](./detailed/05_bpmn_workflows.md):** Executable Layer 4 BPMN 2.0 XML workflows for Cultivation & Hearth Genesis, Stoichiometric Bed-to-Pot & 3-Tier Culinary Cascade, Seasonal Evolution, and 6-Gate Living-Soil & Zero-Spoilage Decommission.
* **[`detailed/06_layer7_providers_and_apis.md`](./detailed/06_layer7_providers_and_apis.md):** Layer 7 interfaces across `l6_l7.sock` (Stage I$\to$II LoRa irrigation & open PID oven retrofits, seed/mineral/Gastronorm `GPO` APIs, cottage-food & Brazilian `PNAE`/`PAA Lei 11.947/2009` + `Selo ARTE` + `PRONAF Agroecologia` bill-zeroing $\Phi_t \to 0$, and Right-to-Garden / `Lei das Cozinhas Solidárias 14.628/2023` / `Lei de Sementes Crioulas 10.711/2003` legal armor).

---

## 8. Horizon Council v3.2 Architectural Binding (*The Architecture of Boundless Time* — D1–D8)

| Architectural Dimension | Canonical v3.2 Binding for `SCN-GAMMA-KITCHEN` (`gamma_kitchen`) |
| :--- | :--- |
| **1. Node Membership Regime ($N_s$) & Unified Voting Formula $V_i(t) = 1 + R_i(t)$ (`CCI-2`)** | $N_s = 5$ active bakers/cooks ($V_{i,\mathrm{bp}}(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)$), strictly separated from $N_p = 500$ neighborhood diners (**The Dual-Loop Bakery**, `D4`). Loop 1 reserves internal process voice to the $N_s$ culinary stewards; Loop 2 captures $N_p$ community appetite via BBS+ zero-knowledge-stripped cohort vectors (`AnonymousAppetiteLeaseV50`), pairing **$8{,}500\,\mathrm{bp}$ ($85\%$) verified staples** with a **$1{,}500\,\mathrm{bp}$ ($15\%$) compositional *montage* reserve**. |
| **2. Primary Layer 6 Application Lenses & Edge SI Localization (`CCI-1`, `CCI-3`)** | Explicit thermodynamic split between ***The Pantry Lens*** (household Arrhenius perishable TTL decay, spontaneous **weekend-detour demand throttling** via 12-hour auto-expiring pickup leases, and pre-spoilage Ring $R_1$ surplus offers) and ***The Bakery / Hearth Craft Lens*** (translating baker's hydration `%`, `cups`, and `°F`/`°C` at the human edge into canonical 64-bit SI `bp`, `mg`, `mL`, and `mK`). |
| **3. Enveloping Node Spatial Hypervisor Lease (`CCI-4`)** | Operates inside the **Ground-Floor Hearth Envelope** wrapped by the building/street Enveloping Node Hypervisor: acoustic ceiling $\le 6{,}800\,\mathrm{cB}$ ($68.0\,\mathrm{dBA}$ during active prep), electrical feeder lease $6{,}000{,}000\,\mathrm{mW}$ ($6.0\,\mathrm{kW}$ induction/deck oven draw), and flue/hydronic thermal exhaust $+4{,}500\,\mathrm{mK}$ recovered into domestic hot-water preheat. |
| **4. Open-Source Franchising, L4 3-Tier Cascade & Hardware Fleet Progression (`CCI-5`, `CCI-6`)** | Instantiates turnkey culinary blueprints from the 3 Sovereign Libraries ("Speedee Service System Without the Rent"); resolves smaller local ovens via **Tier 1 SI Parameter Scaling** ($20\,\mathrm{kg} \to 2 \times 10\,\mathrm{kg}$ dough batches) or **Tier 2 Macro-Activity Substitution** (griddle $\leftrightarrow$ convection deck) and halts on **Tier 3 True-Constraint Hard-Blocks** if cold storage $> 277{,}150\,\mathrm{mK}$ ($4.0\,^\circ\mathrm{C}$). Layer 3 $\lambda_{\mathrm{ERC}}$ minimization drives voluntary convergence onto standard **Gastronorm GN 1/1 ($530 \times 325\,\mathrm{mm}$) stainless pans**, while appliances progress from **Stage I Scavenged Commercial Ovens** (external CT/thermocouple shims) $\to$ **Stage II Right-to-Repair Open PID Retrofits** (minting Layer 3 Proof of Stewardship) $\to$ **Stage III Native Open-Spec Induction Hearths**. |
