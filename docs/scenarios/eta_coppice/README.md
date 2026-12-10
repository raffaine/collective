# Scenario Eta: Regenerative Agroforestry, Rotational Coppice & Botanical Apothecary (`SCN-ETA-COPPICE`)

* **Identifier:** `SCN-ETA-COPPICE`
* **Horizontal Wave:** Wave D (Regenerative Land, Extraction, Materials & Architecture)
* **Versioned Full-Stack Specification:** [versions/v1_full_stack_spec.md](./versions/v1_full_stack_spec.md)
* **Detailed Autopoietic Engineering Suite (`v3.3`):** [detailed/README.md](./detailed/README.md) ([01 Identities & Ontologies](./detailed/01_identities_and_ontologies.md) · [02 Semantic Intents](./detailed/02_semantic_intents.md) · [03 UI/UX & Lenses](./detailed/03_ui_ux_and_lenses.md) · [04 Governance Models](./detailed/04_governance_models.md) · [05 BPMN Workflows](./detailed/05_bpmn_workflows.md) · [06 Layer 7 Providers & APIs](./detailed/06_layer7_providers_and_apis.md))
* **Architectural Decision Log:** [CHANGELOG.md](./CHANGELOG.md)
* **Edição Brasil & Lusofonia (PT-BR):** [bra/README.md](./bra/README.md) ([Suíte Detalhada PT-BR](./bra/detailed/README.md))

---

## 1. Intended Scope & Domain Vision

Scenario Eta governs **how the settlement partners with living forests, perennial agroforestry guilds, rotational coppice woodlots, mycological groves, and wild botanical ecosystems**. It closes the biological feedstock loop for structural construction timber (`Scenario Xi`), workshop joinery and luthiery tonewood (`Scenario Alpha`/`Lambda`), natural bast fibers and tannins (`Scenario Nu`), perennial nut/fruit staples (`Scenario Gamma`), and verified botanical precursors (`Scenario Chi`).

Unlike industrial clear-cut forestry that treats woodland as a standing timber mine, Scenario Eta operates on **multi-decade regenerative silviculture**:
* **Rotational Coppice & Pollarding:** Harvesting black locust, hazel, chestnut, willow, and oak on $5\text{–}25\text{ year}$ rotational cycles where the living root system remains intact, sequestering carbon and sprouting vigorous new poles every cycle.
* **Mother-Tree Sanctuary Polygons:** Enforcing an unbreakable constitutional veto over old-growth groves, riparian salmon buffers, and wildlife corridors.
* **The Forest Apothecary:** Cultivating and ethically wild-harvesting medicinal herbs, tree resins, and culinary/medicinal fungi gated by dual analytical safety assays.

---

## 2. The Current Landscape (Layer 7) & Its Structural Problems

In legacy forestry and botanical supply chains (Layer 7), human demand for wood, paper, and plant compounds drives four ecological disasters:

1. **Clear-Cut Monoculture & Soil Erosion:** Industrial timber companies clear-cut biodiverse watersheds, spray glyphosate to kill broadleaf regeneration, and replant single-age Douglas fir or pine plantations that strip topsoil, dry up summer creeks, and explode into crown megafires (`Scenario Upsilon`).
2. **Kiln-Dried Lumber Energy Waste & Chemical Preservatives:** Commercial lumber is hauled hundreds of kilometers to fossil-gas kilns and pressure-treated with toxic chromated copper arsenate (`CCA`) or creosote that leaches into garden soils and precludes safe end-of-life composting (`Scenario Mu`).
3. **Over-Harvesting of Wild Botanicals:** Commercial supplement and essential-oil markets strip wild stands of medicinal plants and fungi to local extinction with zero abundance monitoring.
4. **Adulterated & Unverified Herbal Products:** Consumer botanical extracts routinely contain heavy-metal contamination from polluted soils, pesticide residues, or misidentified toxic look-alike species (such as amatoxin-bearing fungi).

---

## 3. Wide Feature Horizon

Scenario Eta replaces extractive logging and unverified wildcrafting with five long-horizon ecological loops:

1. **Multi-Strata Food Forests & Rotational Coppice Stools (`HeavyTimberAndCoppiceIntent`):** Manages seven-layer agroforestry guilds (canopy nut trees, sub-canopy fruit, coppice timber stools, nitrogen-fixing shrubs, perennial herbs, root crops, and climbing vines) where rotational coppice cuts unlock strictly during winter sap dormancy ($< 278{,}150\,\mathrm{mK}$ / $5.0^\circ\mathrm{C}$ multi-day root-zone average) to maximize rot resistance and stool regrowth.
2. **Hard Ecological `Protocol of Refusal` (`Mother-Tree Sanctuary Polygons`):** Old-growth anchor trees, mycorrhizal hub groves, nesting snags, and riparian buffers are mapped as sacred sanctuary polygons carrying an absolute hardware/software veto (`ERR_MOTHER_TREE_SANCTUARY_VETO`) that blocks any timber requisition regardless of workshop demand.
3. **1-in-4 Ethical Wild-Foraging Cap (`ForagingQuotaIntent`):** Wild harvesting of ramps, berries, medicinal roots, bark, and chanterelles is hard-capped at $\le 2500\,\mathrm{bp}$ ($25\%$ of observed stand abundance), leaving $\ge 75\%$ undisturbed for wildlife, seed dispersal, and stand regeneration.
4. **Solar Dehumidification Lumber Kilns:** Cures structural timber to $\le 1200\,\mathrm{bp}$ ($12.0\%$) moisture content for `Scenario Xi` *Kigumi* joinery and specialty luthiery tonewood (spruce, maple, walnut) to $\le 800\,\mathrm{bp}$ ($8.0\%$) for `Scenario Lambda` instruments using solar thermal collectors and heat-pump dehumidification.
5. **Dual-Assay Botanical & Mycological Apothecary (`PharmacopoeiaBatchAttestation`):** Outdoor log-grown and indoor fruiting mushrooms (*Hericium*, *Trametes*, *Lentinula*) and botanical tinctures/essential oils undergo mandatory dual-steward purity assays verifying `amatoxin == 0 ng` and heavy metals `< 100 ppb` before entering `Scenario Gamma` larders or `Scenario Chi` clinical compounding.
6. **Natural-Landscape Backing for ***Wanderer*** (`LENS-BETA-LAMBDA-ETA-WANDERER`, `/l6/beta/wanderer`, `WandererLandscapeExplorationMontageV50`):** Powers the ecological layer of `Scenario Beta`'s personal and group landscape explorer with offline watershed topographic contours, potable springs, native flora/fauna/fungi field guides (`Scenario Iota`), seasonal phenology, live $\le 2{,}500\,\mathrm{bp}$ wild-foraging gauges, unlinkable backcountry bivouac tokens (`Scenario Zeta`), and passive `Mother-Tree Sanctuary` & wildlife nesting corridor buffers (`motherTreeAndWildlifeSanctuaryRespected == true`, `overtourismViralHotspotRankingBanned == true` via blinded $k \ge 5$ carrying-capacity nudges).
7. **Bark Tannins, Silvopasture Browse, Mycelial/Cork Bio-Leathers & Census-Capped Invasive-Species Culling (`HumaneSilvopastureNoseToTailAndEthicalLeatherMontageV50`):** Supplies `Scenario Nu` with `0 mg Cr(VI)`/`PFAS` vegetable bark/pod tannins (oak, chestnut, mimosa/*acácia-negra*, quebracho, barbatimão), renewable cork bark, and *Ganoderma* mycelium mats (`plantAndMycelialLeatherParityGuaranteed == true`), hosts `Scenario Gamma`'s brush-clearing goats/hair sheep (`Scenario Upsilon` wildfire breaks), and governs strictly census-capped ecological culling of invasive species (feral boar/*javali*, invasive carp, coastal lionfish/*peixe-leão*, overpopulated deer outside `Mother-Tree Sanctuary Polygons`)—routing meat and zero-kill byproduct hides cleanly to `Scenario Gamma` and `Scenario Nu`.
8. **Zero-Formaldehyde Memorial Coppice Groves & Living Native Trees (`HearthstoneLivingWillBereavementAndMemorialMontageV50`):** Couples `Scenario Eta`'s permanent `Mother-Tree Sanctuary Polygons` with `Scenario Phi`'s ***Hearthstone*** lens (`/l6/phi/hearthstone`)—providing untreated local softwood shrouding boards and dedicating permanently protected **Memorial Coppice Groves** where zero-formaldehyde terramation soil (`formaldehydeAndToxicEmbalmingMg == 0`) or organic linen shroud burials nourish newly planted native nut, fruit, and canopy trees (`predatoryFuneralDebtBanned == true`).

---

## 4. The Layer 6 Surface: Needs, Intents, Semantic Representations & Application Lenses

### A. Human Needs & Canonical Intents
* **`HeavyTimberAndCoppiceIntent`:** Requesting a winter-dormant rotational coppice harvest or windfall salvage cut, tracking every log from stump to solar kiln stack to workshop delivery.
* **`ForagingQuotaIntent`:** Logging a stand abundance survey and claiming a seasonal wild-foraging quota strictly within the $\le 2500\,\mathrm{bp}$ ($25\%$) ecological ceiling.
* **`PharmacopoeiaBatchAttestation`:** Co-signing the analytical safety and potency release of a botanical extract, tannin bath (`Scenario Nu`), or medicinal mushroom batch.
* **`MotherTreeSanctuaryAmendment`:** Expanding a permanently protected old-growth or riparian conservation polygon.

### B. Semantic Representations & Deterministic Read-Backs
* **94% Silent `DORMANT` Phenological State Machines:** Because coppice stools grow over $7\text{–}20\text{ years}$ and solar kiln stacks cure over $6\text{–}18\text{ months}$, `col-commonsd` and `col-execd` hold $94\%$ of Scenario Eta's $340+$ concurrent workflows in silent `DORMANT` state—waking a human steward only when root-zone soil probes cross winter dormancy ($< 278{,}150\,\mathrm{mK}$) or kiln moisture sensors hit target equilibrium ($\le 1200\,\mathrm{bp}$ / $\le 800\,\mathrm{bp}$).
* **Mandatory Sanctuary & Dormancy Read-Back:** Before a forester signs a `HeavyTimberAndCoppiceIntent`, the fieldbook displays a **Deterministic Read-Back** confirming zero overlap with `Mother-Tree Sanctuary Polygons`, verified multi-day soil dormancy temperature $< 278{,}150\,\mathrm{mK}$, and positive net canopy basal-area growth ($F_{\mathrm{eco}} > 0$).

### C. Constellation of Application Lenses & Screenless Modalities

| Application Lens / Modality | Target Context & RBAC Scope | Key Human Experience & Variety Attenuation |
| :--- | :--- | :--- |
| **Offline Domain-B Agroforestry GIS Fieldbook** | Forest Walk / E-Ink Tablet (`agro:forestry`, `crdt:sync`) | Offline contour map displaying coppice stool age, Mother-Tree Sanctuary boundaries, and $\le 2500\,\mathrm{bp}$ wild-foraging gauges; syncs via `Scenario Beta` LoRa or barn Wi-Fi upon return. |
| **Dual-Assay Botanical Apothecary Slate** | Apothecary / Wet-Lab Bench (`pharma:assay`) | High-contrast slate requiring two independent `Scenario Kappa`-certified herbalists/chemists to read back `amatoxin == 0 ng` and heavy-metal `< 100 ppb` test strips/spectra before printing batch labels. |
| **Solar Kiln Moisture & Cure Board** | Lumber Shed (`agro:forestry`, `bpmn:review`) | 0-mW E-Ink display on each timber stack showing live core moisture basis points (`1200 bp` structural / `800 bp` tonewood) so woodworkers never cut green, warping stock. |
| **Stamped Stainless Tree & Log Lineage Tag** | Hammered into Log Ends / Coppice Stools | Screenless physical QR/number tag linking a cured timber beam in `Scenario Xi` back to the exact coppice stool and winter harvest year. |

---

## 5. Governance Across Human Scales ($N = 1 \longrightarrow N_s \ge 1, N_p > 1 \longrightarrow N_s > 1, N_p > 1$)

Across every scale, Layer 5 governance in Scenario Eta is anchored in the single unified voting weight formula scoped strictly to **Node Membership ($N_s$)**:
$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \left(V_{i,\mathrm{bp}}(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)\right)$$
where $B = 1$ ($10{,}000\,\mathrm{bp}$) is the non-decaying **Universal Civic Baseline** and $R_i(t)$ is decaying Layer 3 ecological/forestry stewardship ($\tau_{1/2}$). When $N_s > R_i(t) + 2$, the forestry stewards' $B=1$ baseline and Layer 4 Tier-3 Mother-Tree Sanctuary hard-blocks prevent any single timber operator from over-harvesting the watershed.

1. **Solo Steward Scale ($N = 1 \implies N_s = 1\text{ operator}, N_p = 1\text{ homesteader}$):**
   * *Context:* A solo homesteader managing a backyard dwarf-orchard guild, a small willow/hazel coppice hedgerow for garden stakes and basketry, shiitake logs, and an herb drying rack.
   * *Governance Model:* **Calm seasonal calendar & botanical safety guide.** Layer 6 stays silent for months at a time, surfacing gentle phenological reminders when winter pruning dormancy arrives or when shiitake logs are ready to soak, while providing clear mycotoxin/identification checklists for home apothecary teas.
2. **Single / Core Steward Serving a Wider Circle ($N_s = 1\text{ or small core}, N_p > 1\text{ neighborhood pod}$):**
   * *Context:* One or two neighborhood arborists/herbalists stewarding a shared 2-acre coppice woodlot, solar lumber kiln, and apothecary cabinet for $10\text{–}30$ households ($N_p > 1$).
   * *Governance Model:*
     * **Preventing Tragedy of the Commons in Wild Foraging:** When $N_p$ neighbors walk the woods for mushrooms, berries, or medicinal herbs, the shared `ForagingQuotaIntent` gauge automatically closes harvesting on a patch once cumulative picks reach $2500\,\mathrm{bp}$ ($25\%$), protecting the stand without needing forest rangers.
     * **Dual-Sign Apothecary Safety:** Before any herbal tincture or foraged mushroom batch is placed in the shared `Scenario Gamma`/`Chi` neighborhood cabinet, a second qualified peer co-signs the `PharmacopoeiaBatchAttestation`.
3. **Multi-Steward Guild Serving a Community & Bioregion ($N_s > 1\text{ stewards}, N_p > 1\text{ community & peer nodes}$):**
   * *Context:* A watershed Silviculture & Apothecary Guild ($N_s = 15\text{–}80+$ foresters, ecologists, and mycologists) stewarding hundreds of hectares of agroforestry, coppice timber, and hydrated wildfire breaks (`Scenario Upsilon`) across $R_2 \dots R_5$.
   * *Governance Model:*
     * **Standing Legal Personhood of the Forest ($F_{\mathrm{eco}}$ Veto):** Both the Silviculture Guild and the Commons Chamber recognize `Mother-Tree Sanctuary Polygons` as inviolable; any unauthorized cutting inside a sanctuary polygon triggers an immediate `Scenario Psi` ecological restitution inquiry.
     * **Multi-Decade Intergenerational Stewardship (`Scenario Phi`):** Long-rotation timber and chestnut groves (planted by one generation to mature for the next) are co-governed with `Scenario Phi` Emeritus Sages who hold multi-decade phenological memory of the watershed.

---

## 6. Governing the Reach into Layer 7 (Extractive vs. Defensive)

| Reach Mode | Governance Purpose & Trigger | Constitutional Controls & Automatic Sunsets |
| :--- | :--- | :--- |
| **1. Extractive / Transitional Reach into Layer 7** | **A. Bare-Root Heirloom Nursery Stock & Mycelial Spawn Import:** Sourcing disease-resistant chestnut cultivars, fruit scions, or initial fungal cultures to establish diverse perennial stands.<br>**B. Certified Sustainable Tonewood / Specialty Botanical Export (`policy:commons_plus_l7_zero_bill`):** Selling a small fraction of solar-kilned specialty lumber or botanical extracts to pay down land acquisition or forestry equipment costs. | • **Local Propagation Multiplication:** Imported scions and mycelial cultures are immediately propagated in the node's own stool beds and tissue-culture labs (`Scenario Iota`) so external nursery dependence drops to $0\,\mathrm{bp}$.<br>• **Basal-Area Growth Floor & $\Phi_t = 0$ Cap:** External wood/botanical sales are blocked unless annual stand growth exceeds harvest by $\ge 2000\,\mathrm{bp}$ ($20\%$) and shut off automatically once monthly land/tax obligations hit $0\text{ cents}$. |
| **2. Purely Defensive Reach into Layer 7** | **A. Property-Tax Slash via Forest & Conservation Easements ($70\text{–}90\%$ Reduction):** Neutralizing the largest recurring fiat expense on rural and peri-urban land.<br>**B. Anti-Biopiracy & Heirloom Seed Defense:** Preventing agro-chemical corporations from patenting locally bred cultivars. | • **Designated Forest Land & UCEA Conservation Easements:** Enrolls woodland and agroforestry parcels in statutory **Designated Forest Land / Timber Open Space** tax programs and **Uniform Conservation Easement Act (`UCEA`)** covenants, legally binding the land against commercial subdivision while slashing county property taxes by $70\text{–}90\%$.<br>• **Open-Source Seed Pledge & Prior-Art Publication:** Publishes cultivar genomic/phenotypic descriptions via `Scenario Iota` defensive prior art. |

---

## 7. Autopoietic Node & Ontological Lifecycle Philosophy (Genesis, Evolution, Decommission & Meaning)

To guarantee that multi-decade syntropic agroforestry, winter-dormant rotational coppicing, solar lumber kilns, and the dual-assay Forest Apothecary operate with inviolable ecological boundaries (`motherTreeSanctuaryOverlapCount == 0`, `wildForagingQuotaMaxBp <= 2500`, `basalAreaNetGrowthMinBp >= 2000`), Scenario Eta governs **both** of its coupled operational domains—**Domain A: The Multi-Strata Syntropic Agroforestry, Rotational Coppice, Mother-Tree Sanctuary & Solar Dehumidification Kiln Node (`EtaSyntropicCoppiceAndKilnNode`)** and **Domain B: The 1-in-4 Ethical Wild-Foraging Commons & Dual-Assay Botanical/Mycological Forest Apothecary Node (`EtaForestApothecaryAndMycologyNode`)**—through four lifecycle workflows and two cross-scenario intent montages (specified in full in [detailed/README.md](./detailed/README.md)):

### 7.1 Dual-Domain Node Genesis (`NodeGenesisIntent`)
A Scenario Eta node can be spawned along two autopoietic pathways depending on whether Wave A–C sovereign infrastructure is already locally active:
1. **Pathway A — Local Mesh Seeding from Peered Wave A–C Commons (`LOCAL_MESH_SEED`):** When Wave A (`Zero` + `Tau` + `Sigma`), Wave B (`Gamma` + `Alpha` + `Beta`), and Wave C (`Delta` + `Omicron` + `Kappa` + `Zeta`) nodes are online on `VLAN 30`, foresters, agroecologists, herbalists, and elder phenologists (`Scenario Phi`) spawn an Eta node locally by pulling a turnkey **Open-Source Franchise Package** from the Three Sovereign Libraries:
   * **Domain A (`EtaSyntropicCoppiceAndKilnNode`):** Instantiates the offline Domain-B Agroforestry GIS Fieldbook, binds **Mother-Tree Sanctuary Polygons** (`ERR_MOTHER_TREE_SANCTUARY_VETO`), deploys root-zone soil dormancy probes (`soilDormancyTempMaxMk <= 278150` / $5.0^\circ\mathrm{C}$) and solar dehumidification kiln controllers (`kilnTargetMoistureMaxBp <= 1200` structural / `<= 800` luthiery tonewood), and activates the **Stool-to-Kigumi & Tonewood Multi-Decade Timber Lineage Montage (`CoppiceToKigumiAndTonewoodMontageV50`)** linking `Zeta`/`Mu` + `Eta` + `Beta` + `Alpha`/`Xi`/`Lambda` + `Phi`.
   * **Domain B (`EtaForestApothecaryAndMycologyNode`):** Instantiates the $\le 2{,}500\,\mathrm{bp}$ ($25\%$) 1-in-4 Ethical Wild-Foraging ledger (`ForagingQuotaIntent`), the 2-of-2 Dual-Assay Botanical & Mycological Apothecary Bench (`PharmacopoeiaBatchAttestation` verifying `amatoxinConcentrationNg == 0` and `heavyMetalMaxPpb < 100`), and the **Forest Apothecary, Mycological Larder & Natural Tannin/Dye Montage (`ForestApothecaryAndTanninMontageV50`)** linking `Eta` + `Gamma`/`Delta` + `Chi` + `Nu` + `Iota`/`Kappa`.
2. **Pathway B — Standalone Legacy-World Beacon Genesis (`LEGACY_BEACON_BOOTSTRAP`):** For an independent agroforestry cooperative, community woodlot, or traditional herbalist circle (*Farmácia Viva*) operating in Layer 7 with no nearby Collective node, a remote **Genesis Beacon** serves the **Offline GIS Agroforestry Fieldbook** and **Dual-Assay Apothecary Ledger** over HTTPS (`HTML5 + WebAuthn`). It guides the founding stewards through mapping Mother-Tree Sanctuary Polygons (filing statutory **Conservation Easements / `RPPN`** to slash property taxes by $70\text{–}100\%$) and migrating onto a local sovereign DIN-rail appliance once the first **Stage II Open-Spec Solar Kiln Dehumidification Controller & Electric Sawmill/Chainsaw Retrofit** (`ProofOfStewardshipRetrofitRecordV50`) is verified.
3. **Pathway 4 Non-Member Traditional Forager, Seed-Keeper & Walk-In Apothecary Sanctuary (`R0_GUEST`):** From tick zero of genesis, both domains enforce an unconditional $R_0$ ecological and botanical commons floor (`CCI-2`). Any non-member neighbor, traditional forager (*raizeiro*), or indigenous/quilombola seed-keeper (`R0_GUEST`) receives an ephemeral, zero-ID **`AnonymousForagerAndApothecaryPassV50`** (`0 BCC`). This provides free access to the Heirloom Scion & Mycelial Spawn Exchange, free 2-of-2 mycotoxin (`amatoxin == 0 ng`) and heavy-metal (`< 100 ppb`) safety testing for their family's foraged mushrooms or garden herbs, and essential *Farmácia Viva* botanical preparations.

### 7.2 Three-Axis Node Evolution (`NodeEvolutionIntent`)
Once operational, an Eta node evolves across multi-year and multi-decade horizons—rehearsed across $10{,}000$ ticks in the **Oasis Simulation (`Layer 1b`, `0x01`)**:
1. **Scale Evolution ($\Delta N_s, \Delta N_p$, & Watershed Corridor Expansion):** Smoothly scales from a solo homesteader's 7-layer backyard orchard and willow coppice ($N_s = 1$) to a 2-hectare neighborhood woodlot and solar kiln ($N_s = 2\text{–}8$) and a multi-hundred-hectare bioregional Syntropic Forest, Hydrated Firebreak (`Scenario Upsilon`), and Botanical Commons ($N_s = 15\text{–}80+$ stewards across $R_2 \dots R_5$).
2. **Intent-Serving Fitness ($\mathcal{F}_{\mathrm{node}} \in [0, 10{,}000\,\mathrm{bp}]$):** Computed deterministically via 64-bit integer basis-point arithmetic across five domain pillars:
   $$\mathcal{F}_{\mathrm{node}}(t) = \left\lfloor \frac{2500 \cdot S_{\mathrm{regen}} + 2500 \cdot S_{\mathrm{sanctuary}} + 2000 \cdot S_{\mathrm{kiln\_apoth}} + 1500 \cdot S_{\mathrm{somatic}} + 1500 \cdot S_{\mathrm{sovereignty}}}{10000} \right\rfloor$$
   where $S_{\mathrm{regen}}$ measures **Net Canopy Basal-Area Growth ($\ge +2{,}000\,\mathrm{bp}$), Soil Carbon Accretion & 7-Strata Biodiversity**, $S_{\mathrm{sanctuary}}$ measures **100% Mother-Tree Sanctuary Polygon Integrity (`motherTreeSanctuaryOverlapCount == 0`), Winter Sap-Dormancy Adherence ($\le 278{,}150\,\mathrm{mK}$), & 1-in-4 Foraging Ceiling ($\le 2{,}500\,\mathrm{bp}$)**, $S_{\mathrm{kiln\_apoth}}$ measures **Solar Kiln Curing Precision ($\le 1{,}200\,\mathrm{bp}$ / $\le 800\,\mathrm{bp}$) & 2-of-2 Apothecary Assay Fidelity (`amatoxin == 0 ng`, `< 100 ppb` metals)**, $S_{\mathrm{somatic}}$ measures **Forester Physical Safety (`Scenario Kappa` `T2+` chainsaw/winch interlocks & `Scenario Sigma` ergonomic rotation)**, and $S_{\mathrm{sovereignty}}$ measures **Stage III Heirloom Scion/Mycelial & Open-Hardware Sovereignty ($10{,}000 - D_t$)**.
3. **Layer 7 Dependency Reduction ($D_t \to 0\,\mathrm{bp}$) & Stage I$\to$III Hardware/Biological Liberation:** Replaces imported nursery stock, fossil-fuel kilns, and proprietary gas-chainsaw/sawmill ignition modules with **Local Tissue-Culture & Stool-Bed Propagation (`Scenario Iota`)**, **Stage II Right-to-Repair Open-Spec Solar Kiln Controllers & Brushless Electric Sawmill/Winch Retrofits** (`ProofOfStewardshipRetrofitRecordV50` fabricated with `Scenario Alpha`), and **Stage III Permanent `UCEA` / `RPPN` Zero-Tax Forest Sanctuaries**, achieving **Zero-Stat Liberation**.

### 7.3 Six-Gate Clean Node Decommission (`NodeDecommissionIntent`)
Because a living forest cannot be "powered off" like a server rack, decommissioning or merging a Scenario Eta node (`CELLULAR_NODE_MERGER` or stewardship transition into permanent wild sanctuary) enforces a **6-Gate Ecological-Continuity & Zero-Clearcut Termination Sequence**:
* **Gate 1 — Irrevocable Mother-Tree Sanctuary & `RPPN` / `UCEA` Conservation Lock:** Permanently elevates all active coppice and agroforestry parcels into inviolable Mother-Tree Sanctuary status or hands stewardship over to a peered Eta/Phi watershed guild—guaranteeing **zero speculative clear-cutting or land subdivision**.
* **Gate 2 — Active `DORMANT` Phenological State-Machine & Multi-Decade Stool Lineage Handover:** Transfers the 300+ multi-year `DORMANT` coppice stool and chestnut grove state machines to the receiving watershed node and `Scenario Phi` Emeritus Sages.
* **Gate 3 — Solar Kiln Timber Stack & Apothecary Batch Cure Completion:** Completes the drying cycle of all timber stacks (`storageVolumeCm3`, `transportMassMg` transferred as `MaterialStockLotV50` to `Scenario Alpha`/`Xi`/`Lambda`) and transfers 2-of-2 assayed botanical tinctures/tannins to `Scenario Chi`/`Gamma`/`Nu` (0 spoilage).
* **Gate 4 — Heirloom Seed, Scion & Mycelial Culture Archival to Sovereign Libraries:** Deposits living mycelial slants, seed lots, and open-source prior-art cultivar records into the `Scenario Iota` Alexandria Biological Commons and exports `Scenario Kappa` `BBS+` forestry/apothecary credentials.
* **Gate 5 — Layer 3 `BCC` Settlement to `0` & Bioregional Sub-Envelope Release:** Settles all Layer 3 accounts to `0 BCC` and updates `Scenario Upsilon` wildfire hydration corridor maps.
* **Gate 6 — Layer 7 Forestry/Tax API Teardown ($\Phi_t = 0$) & `< 100 ms` `col-kmsd` Key Zeroization:** Unbinds external tax/nursery webhooks and zeroizes local hardware enclave keys in `< 100 ms`.

### 7.4 Operational Lifecycle of Semantic Intents, Ecological Ontologies & Cross-Scenario Montages (`OntologyLifecycleIntent`)
1. **Stage 1 — Vernacular Silvicultural & Botanical Emergence in $G_{\mathrm{dialect}}^{(k)}$:** Stewards express multi-year forest and apothecary intents in natural vernacular (`"harvest coppice parcel B4 once soil temperature drops below 5C, avoiding Mother-Tree Sanctuary #02, and kiln-dry to 12% for Xi Kigumi beams"`, `"cap wild chanterelle and juçara foraging at 25% of observed abundance"`).
2. **Stage 2 — Edge SI Localization Functor & QUDT / `SHACL` Binding:** Vernacular terms map to canonical 64-bit integer SI properties (`soilDormancyTempMaxMk: 278150`, `motherTreeSanctuaryOverlapCount: 0`, `basalAreaNetGrowthMinBp: 2000`, `wildForagingQuotaMaxBp: 2500`, `kilnTargetMoistureMaxBp: 1200`, `amatoxinConcentrationNg: 0`, `heavyMetalMaxPpb: 100`, `dualAssaySignatoriesCount: 2`, `avianNestingAcousticCeilingCb: 650`, `storageVolumeCm3`, `transportMassMg`) bound to W3C `SHACL` shapes.
3. **Stage 3 — `@vocab: null` Isolation, 3-Tier L4 Cascade Check & 10,000-Tick Oasis Canary:** Unknown JSON-LD fields are rejected (`@vocab: null`), `floats == []` is enforced, and multi-year phenological workflows run across $10{,}000$ accelerated ticks in Oasis (`Layer 1b`, `0x01`) to verify **Tier 1 Timber Dimension & Kiln Scaling** and **Tier 2 Windfall Salvage & Coppice Species Substitution** (substituting storm-felled windfall logs or cured black locust for oak when a parcel's basal growth dips).
4. **Stage 4 — Silviculture & Apothecary Guild Ratification ($V_i(t) = 1 + R_i(t)$) & Constitutional Mother-Tree / Foraging Floors:** Ratified under $V_i(t) = 1 + R_i(t)$, subject to unamendable constitutional floors (`motherTreeSanctuaryOverlapCount == 0`, `wildForagingQuotaMaxBp <= 2500`, `amatoxinConcentrationNg == 0`, `dualAssaySignatoriesCount >= 2`).
5. **Stage 5 — Downward 94%-`DORMANT` Phenological & Montage Compilation & Upward Substrate Drift Decompilation:** Compiles `CoppiceToKigumiAndTonewoodMontageV50` and `ForestApothecaryAndTanninMontageV50` downward into Layer 4 BPMN workflows that rest in **94% Silent `DORMANT` Equilibrium ("The $\TeX$ Asymptote")** for months or years until root-zone or kiln sensors cross target thresholds. Any attempt to harvest inside a Mother-Tree Sanctuary Polygon (`ERR_MOTHER_TREE_SANCTUARY_VETO`), cut during active sap flow ($> 278{,}150\,\mathrm{mK}$), or exceed the $2{,}500\,\mathrm{bp}$ foraging cap triggers an immediate **Tier 3 Hard-Block** and decompiles upward into a Layer 6 **Semantic Diff**.
6. **Stage 6 — Stigmergic Silvicultural Lineage & Non-Breaking `@context` Aliasing:** Multi-decade stool regrowth yields, solar kiln cure curves, and dual-assay apothecary purity proofs update `collective:thermodynamicProof` across the Three Sovereign Libraries.

---

## 8. Horizon Council v3.2 Architectural Binding (*The Architecture of Boundless Time* — D1–D8)

| Horizon Council Dimension | Scenario Eta (`SCN-ETA-COPPICE` / `eta_coppice`) Binding |
| :--- | :--- |
| **Node Membership Regime ($N_s$) & Unified Voice $V_i(t) = 1 + R_i(t)$** | $N_s = 4 \to 16$ agro-forestry & timber stewards ($N_s > R_i(t) + 2$ anti-capture baseline guarding watershed ecological ceilings). |
| **Primary Layer 6 Lens & Need-Capture Mode** | ***The Pantry Lens*** (biological harvest cadence) + ***The Workshop Lens*** (sawmill/kiln wear cycles & tonewood/timber curing). |
| **Enveloping Node Hypervisor Lease (`cB`, `mW`, `mK`, `mm`)** | **Bioregional Forestry & Watershed Sub-Envelope** (`mm` parcel polygons, biomass exergy `uJ`, avian nesting quiet buffer `< 650 cBC`). |
| **L4 3-Tier Cascade & Stage I$\to$III Hardware Retrofit Archetype** | Tier 1 timber dimension scaling (`mm`) and solar kiln drying integration (`mK`, `ms`); Stage I proprietary chainsaw/mill electronics $\to$ Stage II open ignition/motor retrofits. |
