# HORIZONS Scenario-Driven Development (SDD) Roadmap & Unified 25-Scenario Matrix (`HORIZONS-SDD-V2.0`)

* **Natural Biomes Companion:** [HORIZONS_NATURAL_BIOMES.md](./HORIZONS_NATURAL_BIOMES.md) (`NBIOME-01`..`NBIOME-12` Planetary Natural Biomes & 25-Scenario Readiness Matrix)
* **Trilogy & Game Design Docs:** [HORIZONS_GDD.md](./HORIZONS_GDD.md) · [HORIZONS_TOWNS_GDD.md](./HORIZONS_TOWNS_GDD.md) (`R3`–`R4`) · [HORIZONS_EARTH_GDD.md](./HORIZONS_EARTH_GDD.md) (`R5`–`R6`)
* **Technical Architecture & Dossiers:** [HORIZONS_ARCHITECTURE.md](./HORIZONS_ARCHITECTURE.md) · [docs/horizons_scenarios/README.md](./horizons_scenarios/README.md) · [Template](./horizons_scenarios/_template/README.md)
* **Local-Scale Counterpart (Oasis):** [03_SCENARIOS.md](./03_SCENARIOS.md) (`SCN-ZERO-SOFTWARE`..`SCN-OMEGA-DECOUPLING`) & [SCENARIO_BIOMES.md](./SCENARIO_BIOMES.md) (`BIOME-01`..`09`)

---

## 1. Purpose: One 25-Scenario Canon Across Three Scales & Two Sibling Horizons Games

**Horizons: Towns (`R3`–`R4`)** and **Horizons: Earth (`R5`–`R6`)** do not invent a disconnected scenario canon. They inspect the **exact same 25 Sovereign Scenarios (`SCN-ZERO-SOFTWARE` plus the 24 Greek-letter scenarios across Waves A–G)** already verified at household/block level in **Oasis (`docs/03_SCENARIOS.md`)**—revealing how every domain transforms when viewed across **watersheds, bioregions, continents, and the global biosphere**:

1. **How Layer 7 Fails Society and Its Supporting Ecology at Scale:** Why legacy corporate/state monopolies fail not merely individual households, but whole river basins (`Towns`) and entire continents/oceans (`Earth`).
2. **Horizons: Towns (`Layer 1b-Towns`, Watershed `R3` & Bioregion `R4`):** What physics run deterministically on the watershed/corridor graph, what sub-scale dynamics are stochastically nudged by **Oasis (`0x01`) + Peer Towns**, what the mortal **Watershed Avatar** does in play, and what ratifies in **Watershed Parliament** (`/api/l6/v1/horizons/watershed`) and **Bioregional Corridor Atlas** (`/api/l6/v1/horizons/corridor`).
3. **Horizons: Earth (`Layer 1b-Earth`, Continental `R5` & Planetary `R6`):** What runs deterministically on the icosahedral globe/guild graph, what macro risks are stochastically nudged by **Towns (`0x01`) + Peer Earth**, what the mortal **Continental Envoy** negotiates across generations, and what ratifies in **Continental Diplomacy Studio** (`/api/l6/v1/horizons/diplomacy`) and **Planetary Lighthouse Observatory** (`/api/l6/v1/horizons/planetary`).
4. **Community-Cultivated Avatar Succession (`avatar_lineage_engine.hpp`):** How cultivating or neglecting each scenario shapes the Big-Five traits, Four Socratic aptitudes, vocations, and emergent traits of the `3`–`5` successor Avatars offered when the current Avatar dies.

---

## 2. Master Wave Dashboards (`Wave A` through `Wave G` — All 25 Scenarios)

### Wave A: Meta, Onboarding & Homeostasis Core (`Zero`, `Tau`, `Sigma`)

| ID & Slug | Layer 7 Failure (Society & Ecology) | Horizons: Towns (`R3`–`R4`) Lens & Nudges | Horizons: Earth (`R5`–`R6`) Lens & Nudges | Avatar Succession Effect |
| :--- | :--- | :--- | :--- | :--- |
| **`Zero`** (`zero_software`) | Cloud SaaS feudalism forces constant hardware turnover, locking cities in telemetry bloat & global e-waste streams. | Replicable regional build racks (`BIOME-04`), offline `DTN` mirror corridors (`Corridor` Lens); Oasis `stage3_fleet_ratio_bp` lowers software outage risk. | Khronos-style `R5` Perennial Open-Silicon & OS Guilds (`Diplomacy` Lens); `Towns` adoption cuts continental chip-shortage priors. | Boosts `conscientiousness_bp`, `EPISTEMIC_ARCHIVIST`, `TRAIT_DEEP_TIME_ARCHIVIST`. |
| **`Tau`** (`tau_genesis`) | Exclusionary border/credit bureaucracy traps displaced citizens in camps while degrading fragile urban fringes. | Inter-town `R0_GUEST` welcome corridors & multi-town apprenticeship relays (`Watershed` Lens); Oasis `node_fitness_bp` eases migration strain. | Continental climate-migration Safe-Harbor treaties & Genesis Seed Kits (`Planetary` Lens); `Towns` inclusion lifts continental cohesion. | Boosts `agreeableness_bp` & multi-biome `origin_natural_biome_id` (`TRAIT_BRIDGE_MIGRANT`). |
| **`Sigma`** (`sigma_burnout`) | Overwork productivity quotas cause regional steward collapse and rushed, toxic short-cut land clearing. | Basin anti-burnout pacing caps (`<= 15 h/wk` regional labor, rest sanctuaries) (`Watershed` Lens); Oasis `anti_burnout_headroom_bp` gates guild expansion. | Continental fatigue monitoring (aggregate only) preventing `R5` macro-guild martyr burnouts (`Diplomacy` Lens). | High `Sigma` lowers successor `neuroticism_bp`; low `Sigma` spawns `TRAIT_BURNOUT_REFORMER`. |

---

### Wave B: Survival, Fabrication, Energy & Corridors (`Gamma`, `Alpha`, `Beta`)

| ID & Slug | Layer 7 Failure (Society & Ecology) | Horizons: Towns (`R3`–`R4`) Lens & Nudges | Horizons: Earth (`R5`–`R6`) Lens & Nudges | Avatar Succession Effect |
| :--- | :--- | :--- | :--- | :--- |
| **`Gamma`** (`gamma_kitchen`) | Globalized monoculture agribusiness strips river-basin humus, dumps fertilizer nitrates into estuaries, and leaves cities 72h from hunger. | Urban-rural grain/veg/tiffin corridors (`BIOME-01`/`05`/`06`) & `90`-day regional larders (`Corridor` Lens); Oasis `F_eco` cuts harvest shock. | Trans-biome staple reserves, drought swap pacts & nitrate estuary cleanups (`Planetary` Lens); `Towns` baseflow steadies famine priors. | Cultivates `WATERSHED_HYDROLOGIST` & `TRAIT_BIOTIC_PUMP_VISIONARY`. |
| **`Alpha`** (`alpha_fabrication`) | IP patent walls & planned obsolescence prevent regional repair, causing rural tool deserts, landfill mountains & extractivist strip mines. | `BIOME-04` regional tool cribs, `MaterialStockLotV50` lumber/metal depots & `k >= 3` workshops (`Corridor` Lens); Oasis `stage3` ratio lowers parts breakdowns. | Continental open-spec tool libraries, `20`-yr machine standards & zero-royalty Lighthouse CADs (`Diplomacy` + `Planetary` Lens). | Cultivates `METABOLIC_ENGINEER`, `skill_aptitude_bp`, `TRAIT_OPEN_SPEC_ARTISAN`. |
| **`Beta`** (`beta_transit`) | Diesel highway monopolies carve habitats into roadkill fragments, drown cities in exhaust, and bankrupt remote towns. | Electrified regional rail, solar river barges, HVDC spines & `No-Transit` fauna gaps (`Corridor` Lens); Oasis fleet maturity cuts washout lags. | Zero-bunker wind-electric ocean catamarans (`NBIOME-12`) & trans-continental rail treaties (`Diplomacy` + `Planetary` Lens). | Cultivates `OCEANIC_NAVIGATOR` & `METABOLIC_ENGINEER`. |

---

### Wave C: Care, Kinship, Apprenticeship & Shelter (`Delta`, `Omicron`, `Kappa`, `Zeta`)

| ID & Slug | Layer 7 Failure (Society & Ecology) | Horizons: Towns (`R3`–`R4`) Lens & Nudges | Horizons: Earth (`R5`–`R6`) Lens & Nudges | Avatar Succession Effect |
| :--- | :--- | :--- | :--- | :--- |
| **`Delta`** (`delta_childcare`) | Atomized nuclear households & commercialized childcare price families out of towns while eroding intergenerational care. | Basin forest-school networks, pediatric mobile teams & family-safe rail nodes (`Watershed` Lens); Oasis care rest stabilizes town retention. | Inter-continental pedagogical sharing & crisis family safe-harbor corridors (`Diplomacy` Lens) with zero care monetization. | Nurtures `CLINICAL_STEWARD`, `agreeableness_bp`, & `will_aptitude_bp`. |
| **`Omicron`** (`omicron_kinship`) | Rigid border/visa/inheritance laws trap kin inside abusive jurisdictions and break apart mobile climate refugees. | Inter-town Safe-Harbor housing reciprocity & zero-surveillance kinship passes (`Watershed` Lens); Oasis social cohesion attenuates shock friction. | Multi-bioregion asylum covenants & non-coercive exit compacts across Layer 7 borders (`Diplomacy` Lens). | Boosts `TRAIT_BRIDGE_MIGRANT` & cross-biome diplomacy trust. |
| **`Kappa`** (`kappa_apprenticeship`) | Credential debt traps & guild gatekeeping concentrate engineering power in coastal elites while rural towns lose trades. | Inter-town traveling master-apprentice cohorts (`BIOME-04` <-> `BIOME-06`) & `BBS+` portable craft certs (`Corridor` Lens). | Perennial `R5`/`R6` generational apprenticeship relays sustaining rare open-silicon & medical trades across centuries (`Diplomacy` Lens). | Directly drives `kappa_apprenticeship_bp`, `GUILD_APPRENTICE`, & `skill_aptitude_bp`. |
| **`Zeta`** (`zeta_lodging`) | Speculative real-estate financialization displaces town workers, inflates sprawl over prime topsoil, and forces homeless crisis encampments. | Multi-town `CLT` / `TTC` land-decommodification corridors & seasonal worker hostels (`Watershed` Lens); Oasis `D_t` lowers eviction waves. | Continental anti-speculation `PPT` templates & rapid-deploy climate reception *Kigumi* hubs (`Diplomacy` Lens). | Stabilizes successor `lifespan_expectancy_years` & `ability_aptitude_bp`. |

---

### Wave D: Land, Extraction, Metallurgy, Textiles & Architecture (`Eta`, `Mu`, `Theta`, `Nu`, `Xi`)

| ID & Slug | Layer 7 Failure (Society & Ecology) | Horizons: Towns (`R3`–`R4`) Lens & Nudges | Horizons: Earth (`R5`–`R6`) Lens & Nudges | Avatar Succession Effect |
| :--- | :--- | :--- | :--- | :--- |
| **`Eta`** (`eta_coppice`) | Industrial clearcutting & monoculture timber plantations destroy watershed sponges, dry up regional rainfall, and collapse biodiversity. | Basin agroforestry belts, `RPPN` headwater protections & solar timber kilns (`Watershed` Lens); Oasis `F_eco` curbs flood/wildfire spikes. | Continental atmospheric **Biotic Pumps** (`NBIOME-01` -> `02`/`08`) & migratory corridors (`Planetary` Lens). | Drives `eta_ecological_vitality_bp`, `judgment_aptitude_bp`, & `TRAIT_BIOTIC_PUMP_VISIONARY`. |
| **`Mu`** (`mu_extraction`) | Linear landfill/incineration economies mine virgin ores while dumping urban nutrients and toxins into coastal dead zones. | Closed-loop urban mining (`BIOME-04` `XRF`), basin biochar/struvite return (`Corridor` Lens); Oasis sorting lifts soil recovery priors. | Planetary mineral stewardship, ocean eutrophication halt (`NBIOME-12`), & `lambda_ERC` circular closure (`Planetary` Lens). | Cultivates `METABOLIC_ENGINEER` & `TRAIT_BIOTIC_PUMP_VISIONARY`. |
| **`Theta`** (`theta_foundry`) | Dirty coal-fired smelting centers cluster inside sacrifice zones while planned obsolescence forces endless virgin ore mining. | Solar-batched regional foundries (`NBIOME-03`/`04` <-> `BIOME-04`) forging open-spec fasteners & turbines (`Corridor` Lens). | Continental zero-mining `>= 9,500 bp` secondary alloy clearing & precision `R5` metallurgy standards (`Diplomacy` Lens). | Cultivates `METABOLIC_ENGINEER` & `TRAIT_OPEN_SPEC_ARTISAN`. |
| **`Nu`** (`nu_fashion`) | Fast-fashion sweatshops and PFAS synthetic mills poison global rivers and trap agricultural regions in monoculture cotton. | Bioregional fibersheds (flax, hemp, *caroa*, wool, natural vegetable tannins) linking rural growers to town mills (`Corridor` Lens). | Trans-climate fiber swaps (northern wool/flax <-> tropical/dryland bast fibers) via wind-sail vessels (`Planetary` Lens). | Cultivates `GUILD_APPRENTICE` & regional *montage* artisans. |
| **`Xi`** (`xi_architecture`) | High-carbon concrete/steel sprawl fragments prime farmland and leaves towns brittle against earthquakes, heatwaves, and floods. | Bioregional *Kigumi* mass-timber framing depots, cork/straw insulation loops & climate-adapted town retrofits (`Corridor` Lens). | Global `Track-2` anonymized seismic/climate-resilient open building libraries (`Planetary` Lens). | Cultivates `GUILD_APPRENTICE` & `TRAIT_OPEN_SPEC_ARTISAN`. |

---

### Wave E: Third Place, Epistemic Science, Culture & Polycentric Guilds (`Epsilon`, `Iota`, `Lambda`, `Pi`)

| ID & Slug | Layer 7 Failure (Society & Ecology) | Horizons: Towns (`R3`–`R4`) Lens & Nudges | Horizons: Earth (`R5`–`R6`) Lens & Nudges | Avatar Succession Effect |
| :--- | :--- | :--- | :--- | :--- |
| **`Epsilon`** (`epsilon_coworking`) | Commercial real estate & platform monopolies capture civic gathering halls and force isolated suburban commuting. | Inter-town Third-Place rail junctions, shared `VLAN 40` co-op carapaces & regional dark fiber rings (`Corridor` Lens). | Continental cooperative trade-embassy networks bridging sovereign bioregions with Layer 7 markets (`Diplomacy` Lens). | Cultivates `DIPLOMATIC_MEDIATOR` & `extraversion_bp`. |
| **`Iota`** (`iota_epistemic`) | Paywalled academic publishing & corporate R&D silos lock regional engineers out of climate science, seeds, and metrology. | Bioregional metrology labs, `300`-yr rag-paper binderies & empirical field trials across watersheds (`Watershed` Lens). | Global **Three Sovereign Libraries**, primary SI calibration chains & climate-diverse **Heritage Seed Arks** (`Planetary` Lens). | Drives `EPISTEMIC_ARCHIVIST` & `TRAIT_DEEP_TIME_ARCHIVIST`. |
| **`Lambda`** (`lambda_cultural`) | Algorithmic attention monopolies homogenize regional culture, silencing local music, crafts, and unmediated festivals. | Inter-town barge/rail cultural circuits, acoustic salons & watershed harvest festivals (`Corridor` Lens). | Planetary cultural commons & traveling multi-scenario *montage* fleets crossing oceans (`Planetary` Lens). | Drives `lambda_cultural_montage_bp`, `openness_bp`, & `TRAIT_MONTAGE_CATALYST`. |
| **`Pi`** (`pi_guild`) | Monopolistic supply chains (`k = 1`) and rigid state bureaucracies ossify into coercive hierarchies that resist dissolution. | Basin `BCC` cycle-canceling, `MeshGrowthBeacon` (`k >= 3`), & auto-dissolving inter-town work-bee swarms (`Corridor` Lens). | **Perennial `R5`/`R6` Macro-Guilds** (`r5R6ZeroTerritorialCoercionVerified == true`) & global swarm choreography (`Diplomacy` Lens). | Drives `pi_polycentric_health_bp` & `DIPLOMATIC_MEDIATOR`. |

---

### Wave F & G: Health, Resilience, Elder Care, Justice, Immunity & Emancipation (`Chi`, `Upsilon`, `Phi`, `Psi`, `Rho`, `Omega`)

| ID & Slug | Layer 7 Failure (Society & Ecology) | Horizons: Towns (`R3`–`R4`) Lens & Nudges | Horizons: Earth (`R5`–`R6`) Lens & Nudges | Avatar Succession Effect |
| :--- | :--- | :--- | :--- | :--- |
| **`Chi`** (`chi_paramedic`) | Pharmaceutical patent monopolies & centralized hospital chains abandon rural basins while harvesting patient data. | Regional clinic-boats, distributed open-insulin/compounding labs & zero-PII basin assay alerts (`Watershed` Lens). | Planetary open pharmacopoeia & zero-surveillance epidemiological early-warning relays (`Planetary` Lens). | Drives `chi_upsilon_resilience_bp`, `CLINICAL_STEWARD`, & `lifespan_expectancy_years`. |
| **`Upsilon`** (`upsilon_shock`) | Fragile centralized grids and fossil-water extraction leave entire bioregions paralyzed by storms, wildfires, and droughts. | `180`–`365` day basin drought buffers, wildlife watering oases & `< 16 ms` islandable microgrid spines (`Watershed` Lens). | Continental disaster-response `BIOME-09` swarms (`autoDissolveOnCompletion`) & multi-biome famine buffers (`Planetary` Lens). | Cultivates `TRAIT_CRISIS_RESPONDER` & `grit_stoicism_bp`. |
| **`Phi`** (`phi_elder`) | Profit-driven nursing warehouses isolate elders while probate courts liquidate family tools and land stewardship. | Inter-town elder co-housing sanctuaries, Memorial Groves (`BIOME-05`), & cross-basin `EstateLiberationIntent` tool transfers (`Watershed` Lens). | **`Wisdom_Anchor` Enshrinement** across generations: dead Avatars leave `300`-year counsel without dynastic power (`Diplomacy` Lens). | Feeds `predecessor_wisdom_bp` into `judgment_aptitude_bp` & `TRAIT_DEEP_TIME_ARCHIVIST`. |
| **`Psi`** (`psi_mediation`) | Punitive courts, endless border litigation, and surveillance policing escalate resource friction into bitter civic conflict. | Inter-town transformative justice circles, anti-exclusion resonance & clean basin corridor splits (`Watershed` Lens). | Continental **Inter-Bioregional Mediation & Graceful Fission** preventing water wars and trade blockades (`Diplomacy` Lens). | Drives `psi_restorative_trust_bp` & `TRAIT_RESTORATIVE_MEDIATOR`. |
| **`Rho`** (`rho_adversarial`) | Single-point cyber/hardware backdoors & opaque supply chains expose entire regional utilities to sudden external disruption. | Basin RF/optical mesh quarantine drills, `Fault-Before-Malice` telemetry audits & Stage II firmware liberation (`Corridor` Lens). | Continental adversarial-immunity audits protecting open-silicon supply lines and `VLAN 40` diplomatic borders (`Diplomacy` Lens). | Raises `judgment_aptitude_bp` & `conscientiousness_bp`. |
| **`Omega`** (`omega_decoupling`) | Extraction-treadmill nations lock whole continents inside debt/fossil dependency, or isolated bunkers hoard privilege. | Bioregions crossing `D_t <= 500 bp` -> `200 bp` across all 5 domains, locking basins into `CLT`/`PPT`/`RPPN` trusts (`Watershed` Lens). | **Planetary Lighthouse & Genesis Seedbeds:** Nine Planetary Boundaries stabilized + `>= 500 bp` surplus gifting Seed Kits globally (`Planetary` Lens). | Drives `omega_autonomy_bp`, `LIGHTHOUSE_ENVOY`, & **Zero-Stat Boundless Time**. |

---

## 3. Deep Scenario Expansion Cards (`Zero` through `Omega`)

### `SCN-ZERO-SOFTWARE` — Sovereign Software, Game & Digital Commons (`zero_software`)
* **Layer 7 Failure (Society & Ecology):** Commercial software bloat renders functional regional hardware obsolete every four years, driving global e-waste exports (`Mu`) while locking municipal transit, water, and clinical tools behind proprietary cloud outages.
* **Horizons: Towns (`R3`–`R4`):** Deterministic regional `Compilation-as-a-Service` solar racks (`BIOME-04`), offline `DTN` package mirrors over `Beta` cargo corridors, and shared basin observability. Oasis `stage3_fleet_ratio_bp` and `node_fitness_bp` nudge regional software failure priors downward. Gamified Avatar sights solar compute racks paired with `Zeta` district heat recovery; Layer 6 compiles into `/api/l6/v1/horizons/corridor`.
* **Horizons: Earth (`R5`–`R6`):** Khronos-style Perennial `R5` Software & Open-Silicon Macro-Guilds stewarding `20`-year repairable RISC-V ecosystems entering Dormant Equilibrium ("The TeX Asymptote"). `Towns` adoption nudges continental supply resilience; Layer 6 ratifies via `/api/l6/v1/horizons/diplomacy`.
* **Avatar Succession & Biomes:** High `Zero` + `Iota` cultivation spawns `EPISTEMIC_ARCHIVIST` successors with `TRAIT_DEEP_TIME_ARCHIVIST`; key across `NBIOME-04` (quartz/solar fabs), `NBIOME-06`/`07` (clean hydro racks), `NBIOME-09`/`11` (waste-heat co-generation).

### `SCN-TAU-GENESIS` — Steward Genesis, Multi-Pathway Onboarding & Inclusion (`tau_genesis`)
* **Layer 7 Failure (Society & Ecology):** Rigid national borders, credit scoring, and exclusionary property barriers strand displaced populations in degrading slums or desert camps.
* **Horizons: Towns (`R3`–`R4`):** Regional `R0_GUEST` welcome networks linking apartment lobbies (`BIOME-01`), peri-urban cottages (`BIOME-05`), and trade guilds (`Kappa`). Oasis `node_fitness_bp` and `anti_burnout_headroom_bp` attenuate onboarding friction priors. Avatar negotiates municipal `Tau` reception charters; Layer 6 ratifies via `/api/l6/v1/horizons/watershed`.
* **Horizons: Earth (`R5`–`R6`):** Continental **Climate Migration & Safe-Harbor Corridors** preparing `CLT` housing and Stage 1A **Genesis Seed Kits** across temperate/highland belts before droughts or storm surges peak. `Towns` reception slack lowers continental crisis shocks; Layer 6 acts via `/api/l6/v1/horizons/planetary`.
* **Avatar Succession & Biomes:** Directly drives `tau_inclusion_migration_bp`, creating diverse `origin_natural_biome_id` candidates and `TRAIT_BRIDGE_MIGRANT` leaders across `NBIOME-03`, `05`, `06`, `07`, `12`.

### `SCN-SIGMA-BURNOUT` — Burnout Prevention & Homeostatic Pacing (`sigma_burnout`)
* **Layer 7 Failure (Society & Ecology):** Hustle-driven growth targets exhaust caregivers and engineers across whole industries, causing industrial accidents, toxic chemical spills, and civic collapse.
* **Horizons: Towns (`R3`–`R4`):** Basin-wide `<= 15 h/wk` (`900 min/wk`) necessary-labor ceilings, regional sanctuary retreats, and stigmergic automation escalation when regional chores hit `UNCLAIM_GUILT_FREE` thresholds. Oasis `anti_burnout_headroom_bp` directly modulates Towns crisis hazard priors. Avatar balances rail/foundry sprints against rest festivals; Layer 6 acts via `/api/l6/v1/horizons/watershed`.
* **Horizons: Earth (`R5`–`R6`):** Enforces aggregate macro-guild pacing caps so emergency swarms (`Upsilon`) rotate fresh regional crews rather than burning out first responders (`r5R6ZeroTerritorialCoercionVerified == true`). Layer 6 monitors anonymized aggregates via `/api/l6/v1/horizons/diplomacy`.
* **Avatar Succession & Biomes:** Healthy `Sigma` drops `neuroticism_bp` and raises longevity; chronic neglect (`< 4,200 bp`) surfaces `TRAIT_BURNOUT_REFORMER` successors across all `NBIOME-01`..`12` (critical WBGT thermal limits in `NBIOME-01`, `03`, `04`).

### `SCN-GAMMA-KITCHEN` — Communal Hearth, Keyline Agroecology & Nourishment (`gamma_kitchen`)
* **Layer 7 Failure (Society & Ecology):** Industrial food logistics haul calories thousands of kilometers across fossil highways while depleting topsoil, poisoning rivers with fertilizer runoff, and triggering estuarine dead zones (`NBIOME-12`).
* **Horizons: Towns (`R3`–`R4`):** Couples urban `BIOME-01`/`02` tiffin hubs with `BIOME-05` rotational silvopasture and `90`-day regional grain/legume larders (`NBIOME-06`/`08`). Oasis `F_eco` and `D_t` nudge seasonal spoilage and drought harvest risk. Avatar builds rail/barge foodsheds; Layer 6 ratifies via `/api/l6/v1/horizons/corridor`.
* **Horizons: Earth (`R5`–`R6`):** Coordinates cross-biome emergency grain/legume swaps (humid plains backing up semi-arid drylands during multi-year droughts) and eliminates coastal dead zones. `Towns` hydrology health stabilizes famine shocks; Layer 6 acts via `/api/l6/v1/horizons/planetary`.
* **Avatar Succession & Biomes:** Cultivates `WATERSHED_HYDROLOGIST` and `TRAIT_BIOTIC_PUMP_VISIONARY` across `NBIOME-02`, `05`, `06`, `07`, `08`, `12`.

### `SCN-ALPHA-FAB` — Convivial Fabrication, Parametric Blueprints & Tool Libraries (`alpha_fabrication`) *(Exemplary Multi-Scale Trace)*
* **Layer 7 Failure (Society & Ecology):**
  * *At Watershed / Bioregion Scale (`Towns`):* Locked proprietary hardware (`DRM` farm tractors, sealed inverters, proprietary fasteners) concentrates maintenance inside distant corporate depots while leaving rural valleys paralyzed during harvest windows and flooding municipal dumps with repairable appliances.
  * *At Continental / Planetary Scale (`Earth`):* Global patent cartels enforce artificial scarcity on bearings, medical devices, and machine tools—creating brittle single-continent factories (`k = 1`) dependent on destructive strip mining in tropical/desert sacrifice zones (`NBIOME-01`, `04`, `10`).
* **Horizons: Towns (`R3`–`R4`):**
  * *Deterministic Physics:* `MaterialStockLotV50` flows (lumber, recycled metal blanks, composite subassemblies) routed between `BIOME-04` maker warehouses, `BIOME-06` timber mills, and neighborhood repair cribs, enforcing `k >= 3` producer redundancy across the bioregion.
  * *Oasis -> Towns Nudges:* Underlying Oasis `stage3_fleet_ratio_bp` (proportion of households graduated from Scavenged Layer 7 appliances to Native Open-Spec hardware) and `node_fitness_bp` directly lower regional equipment downtime and unplanned replacement-part spikes.
  * *Gamified Play vs. Layer 6:* Your Watershed Avatar sites `BIOME-04` tool hubs along rail spurs and pairs rough-cut `DEVELOPED_INTERMEDIATE` supply chains; real guilds publish `VisualArtifactBundleV50` (`glTF`/`STEP`/`SVG`/E-Ink) blueprints and `MeshGrowthBeacon` factory priorities via `/api/l6/v1/horizons/corridor`.
* **Horizons: Earth (`R5`–`R6`):**
  * *Deterministic Physics & Guilds:* Perennial `R5` Fabrication Macro-Guilds coordinate precision tooling standards (metric bearings, open CNC controllers, modular tractor drivetrains) across continents without IP rent (`r5R6ZeroTerritorialCoercionVerified == true`).
  * *Towns -> Earth Nudges:* Bioregional `k3_producer_redundancy_bp` and `stage3_corridor_ratio_bp` attenuate continental supply-chain rupture priors during `TRADE_SHOCK` or `SYSTEMIC_CRISIS` Layer 7 regimes.
  * *Gamified Play vs. Layer 6:* Your Continental Envoy negotiates non-coercive customs-free open-hardware sharing treaties (`Treaty_CID`) and `>= 500 bp` Mother-Machine CNC exports inside Genesis Seed Kits via `/api/l6/v1/horizons/diplomacy` and `/api/l6/v1/horizons/planetary`.
* **Avatar Succession & Biomes:** Elevates `kappa_apprenticeship_bp` and `omega_autonomy_bp`, producing `METABOLIC_ENGINEER` successors bearing `TRAIT_OPEN_SPEC_ARTISAN` across `NBIOME-03`, `04`, `05`, `06`, `07`.

### `SCN-BETA-TRANSIT` — Five-Artery Logistics, Convivial Mobility & `No-Transit` (`beta_transit`)
* **Layer 7 Failure (Society & Ecology):** Private car-highway dependency fragments wildlife habitats, spikes carbon and brake-dust particulates, and traps non-drivers in transit poverty.
* **Horizons: Towns (`R3`–`R4`):** Routes electrified light rail, cargo-trike trunks, solar river barges, HVDC feeders, and dark-fiber trenches while locking `No-Transit` ecological corridors and `gpsTrackingHardwareInstalled == false` passenger privacy. Oasis `stage3_fleet_ratio_bp` lowers maintenance outages. Layer 6 acts via `/api/l6/v1/horizons/corridor`.
* **Horizons: Earth (`R5`–`R6`):** Charts **zero-bunker oceanic wind-electric cargo catamarans (`NBIOME-12`)**, trans-continental electric freight corridors, and vessel `DTN` synchronization relays. `Towns` corridor reliability steadies global delivery timelines; Layer 6 acts via `/api/l6/v1/horizons/planetary`.
* **Avatar Succession & Biomes:** Drives `OCEANIC_NAVIGATOR` and `METABOLIC_ENGINEER` vocations across `NBIOME-01`, `07`, `08`, `12`.

### `SCN-DELTA-CHILD` — Perinatal Sanctuary & Childcare Commons (`delta_childcare`)
* **Layer 7 Failure (Society & Ecology):** Marketized childcare leaves young parents isolated in high-stress commuter suburbs while severing multi-generational community bonds.
* **Horizons: Towns (`R3`–`R4`):** Connects neighborhood pods with forest-school land corridors (`BIOME-05`/`06`) and priority pediatric rail access; Oasis `anti_burnout_headroom_bp` nudges caregiver retention. Layer 6 ratifies basin priorities via `/api/l6/v1/horizons/watershed`.
* **Horizons: Earth (`R5`–`R6`):** Coordinates non-monetized (`domesticCareTokenMinting == 0`) continental perinatal/pediatric sanctuary charters and climate-safe youth exchanges via `/api/l6/v1/horizons/diplomacy`.
* **Avatar Succession & Biomes:** Lifts `agreeableness_bp` and `will_aptitude_bp` across temperate and highland corridors (`NBIOME-05`, `06`, `07`, `10`).

### `SCN-OMICRON-KIN` — Chosen Kinship & Safe-Harbor Exit (`omicron_kinship`)
* **Layer 7 Failure (Society & Ecology):** National passport walls and punitive family-law silos strip vulnerable people of safe mobility across jurisdictions.
* **Horizons: Towns (`R3`–`R4`):** Inter-town `< 500 ms` unilateral Safe-Harbor apartment/cottage swaps with zero biometric roster leakage. Oasis social trust nudges inter-town friction downward; Layer 6 acts via `/api/l6/v1/horizons/watershed`.
* **Horizons: Earth (`R5`–`R6`):** Establishes trans-bioregional asylum treaties and Layer 7 legal carapace reciprocity across `VLAN 40` via `/api/l6/v1/horizons/diplomacy`.
* **Avatar Succession & Biomes:** Surfaces `TRAIT_BRIDGE_MIGRANT` and `DIPLOMATIC_MEDIATOR` successors across borderlands (`NBIOME-03`, `05`, `12`).

### `SCN-KAPPA-APPRENTICE` — Guild Apprenticeship & Mastery (`kappa_apprenticeship`)
* **Layer 7 Failure (Society & Ecology):** Student debt and proprietary trade secrets sever mentorship chains, leaving critical water, carpentry, and clinical guilds understaffed across regions.
* **Horizons: Towns (`R3`–`R4`):** Traveling master-apprentice cohorts rotating between urban `BIOME-04` workshops and rural `BIOME-06` forests using zero-knowledge `BBS+` mastery attestations. Oasis `node_fitness_bp` nudges guild readiness; Layer 6 acts via `/api/l6/v1/horizons/corridor`.
* **Horizons: Earth (`R5`–`R6`):** Sustains `300`-year continental skill transmission inside Perennial Macro-Guilds (`open-silicon`, `pharmacopoeia`, `navigation`) via `/api/l6/v1/horizons/diplomacy`.
* **Avatar Succession & Biomes:** Primary driver of `kappa_apprenticeship_bp`, `skill_aptitude_bp`, and `GUILD_APPRENTICE` vocations across all `12` Natural Biomes.

### `SCN-ZETA-LODGE` — Decommodified CLT Shelter & Bathhouses (`zeta_lodging`)
* **Layer 7 Failure (Society & Ecology):** Real-estate speculation turns shelter into extractive debt, hollowing towns and pushing sprawl across fertile alluvial plains (`NBIOME-06`, `08`).
* **Horizons: Towns (`R3`–`R4`):** Links municipal **Community Land Trusts (`CLTs`) / `TTCs`** across whole valleys, balancing compact density (`BIOME-01`/`02`) with floodplain restoration (`F_eco`). Oasis `D_t` lowers housing distress shocks; Layer 6 acts via `/api/l6/v1/horizons/watershed`.
* **Horizons: Earth (`R5`–`R6`):** Propagates Perpetual Purpose Trust land locks globally (`HSCN`/`Omega` closure) and coordinates modular *Kigumi* climate-refuge settlements via `/api/l6/v1/horizons/diplomacy`.
* **Avatar Succession & Biomes:** Strengthens successor `ability_aptitude_bp` and `lifespan_expectancy_years` (`NBIOME-02`, `05`, `06`, `07`, `09`).

### `SCN-ETA-COPPICE` — Regenerative Agroforestry, Coppice & Apothecary (`eta_coppice`)
* **Layer 7 Failure (Society & Ecology):** Industrial deforestation destroys watershed infiltration sponges, triggering megafires, floods, and continental drought cascades.
* **Horizons: Towns (`R3`–`R4`):** Basin-scale `Mother-Tree Veto` zones, rotational coppice timber belts, and `RPPN` conservation tax exemptions feeding `Xi` carpentry and `Chi` apothecaries. Oasis `F_eco` directly stabilizes basin drought priors; Layer 6 acts via `/api/l6/v1/horizons/watershed`.
* **Horizons: Earth (`R5`–`R6`):** Protects **Continental Biotic Pumps (`NBIOME-01` Amazon/Congo -> `02`/`08` Savannas/Pampas)** and Boreal/Alpine watersheds (`NBIOME-09`, `10`) to sustain continental rainfall. Layer 6 ratifies via `/api/l6/v1/horizons/planetary`.
* **Avatar Succession & Biomes:** Drives `eta_ecological_vitality_bp`, `WATERSHED_HYDROLOGIST`, and `TRAIT_BIOTIC_PUMP_VISIONARY` (`NBIOME-01`, `02`, `06`, `07`, `09`, `10`).

### `SCN-MU-EXTRACTION` — Unbuilding, Biochar & Nutrient Recovery (`mu_extraction`)
* **Layer 7 Failure (Society & Ecology):** One-way urban waste incinerators and sewers strip rural soils of phosphorus/carbon while choking coastal estuaries with hypoxic dead zones.
* **Horizons: Towns (`R3`–`R4`):** Regional `BIOME-04` urban unbuilding (`XRF` sorting), `>= 9,800 bp` material salvage, and mandatory return-haul of sanitized `BSFL`/UDDT humus + biochar to `BIOME-05`/`06` soils (`Corridor` Lens).
* **Horizons: Earth (`R5`–`R6`):** Eliminates oceanic nitrate dead zones (`NBIOME-12`) and replaces primary mineral mining with continental circular `lambda_ERC` accounting (`Planetary` Lens).
* **Avatar Succession & Biomes:** Cultivates `METABOLIC_ENGINEER` across urban-coastal watersheds (`NBIOME-01`, `05`, `06`, `08`, `12`).

### `SCN-THETA-FOUNDRY` — Secondary Foundry & Solar Metallurgy (`theta_foundry`)
* **Layer 7 Failure (Society & Ecology):** Coal-powered smelting concentrates heavy metal pollution around sacrifice neighborhoods while virgin mining scars fragile headwaters (`NBIOME-10`).
* **Horizons: Towns (`R3`–`R4`):** Siting solar-batched induction foundries inside arid/sunlit belts (`NBIOME-03`/`04`) or industrial `BIOME-04` districts linked by electric rail to timbered valleys. Oasis `stage3_fleet_ratio_bp` lowers blind refractory breakages. Layer 6 acts via `/api/l6/v1/horizons/corridor`.
* **Horizons: Earth (`R5`–`R6`):** Establishes `>= 9,500 bp` (`95%`) secondary alloy loops across continents and `R5` metric die standards (`M6`/`M8`) freeing regions from virgin mineral cartels (`Diplomacy` Lens).
* **Avatar Succession & Biomes:** Elevates `METABOLIC_ENGINEER` and `TRAIT_OPEN_SPEC_ARTISAN` (`NBIOME-03`, `04`, `05`, `06`).

### `SCN-NU-FASHION` — Bioregional Fibersheds & Textiles (`nu_fashion`)
* **Layer 7 Failure (Society & Ecology):** Synthetic polyester microplastics and PFAS textile mills poison rivers globally while monoculture cotton drains arid basins (`NBIOME-03`, `04`).
* **Horizons: Towns (`R3`–`R4`):** Links *caroa*/sisal/hemp/flax growers and vegetable-tannin groves (`Eta`) to regional spinning/weaving hubs (`BIOME-04`/`05`) with zero-PFAS effluent (`Corridor` Lens).
* **Horizons: Earth (`R5`–`R6`):** Coordinates non-extractive climate swaps—cold wool/felt (`NBIOME-08`, `09`, `10`) traded via wind-sail vessels for tropical/dryland bast fibers (`NBIOME-01`, `03`) (`Planetary` Lens).
* **Avatar Succession & Biomes:** Fosters `GUILD_APPRENTICE` and zero-waste craft lineages across `NBIOME-03`, `06`, `08`, `10`.

### `SCN-XI-ARCH` — Open Building & *Kigumi* Architecture (`xi_architecture`)
* **Layer 7 Failure (Society & Ecology):** Speculative concrete towers lock cities into high embodied carbon, urban heat islands, and toxic demolition waste.
* **Horizons: Towns (`R3`–`R4`):** Coordinates sustainable regional *Kigumi* mass-timber fabrication (`NBIOME-06`/`07`), cork/earth thermal retrofits (`NBIOME-03`/`05`), and reversible modular structures (`Corridor` Lens).
* **Horizons: Earth (`R5`–`R6`):** Publishes `Track-2` anonymized seismic, hurricane, and polar-insulated open building libraries across climates (`Planetary` Lens).
* **Avatar Succession & Biomes:** Elevates `GUILD_APPRENTICE` and `TRAIT_OPEN_SPEC_ARTISAN` (`NBIOME-05`, `06`, `07`, `09`, `10`).

### `SCN-EPSILON-COWORK` — Shared Third Place & Cooperative Carapace (`epsilon_coworking`)
* **Layer 7 Failure (Society & Ecology):** Real-estate extraction and corporate office parks enforce brittle commuter sprawl and atomize local solidarity.
* **Horizons: Towns (`R3`–`R4`):** Establishes zero-ID civic portals at rail/barge hubs (`BIOME-02`/`04`), shared `VLAN 40` Subchapter T purchasing pools, and regional dark-fiber rings (`Corridor` Lens).
* **Horizons: Earth (`R5`–`R6`):** Connects federated cooperative embassies managing lawful customs, freight insurance, and wholesale solidarity with Layer 7 cooperatives (`Diplomacy` Lens).
* **Avatar Succession & Biomes:** Cultivates `DIPLOMATIC_MEDIATOR` and `extraversion_bp` across urban-peri-urban hubs (`NBIOME-05`, `06`, `07`).

### `SCN-IOTA-EPISTEMIC` — Epistemic Science, Metrology & Alexandria Commons (`iota_epistemic`)
* **Layer 7 Failure (Society & Ecology):** Commercial publishing paywalls, biased corporate trials, and cloud link-rot erase reproducible public science across generations.
* **Horizons: Towns (`R3`–`R4`):** Operates shared regional assay/metrology labs (`HPLC`, water/soil testing) and `300`-year rag-paper binderies replicating empirical `collective:thermodynamicProof` logs (`Watershed` Lens).
* **Horizons: Earth (`R5`–`R6`):** Stewards the **Three Sovereign Libraries**, primary SI calibration cascades, and multi-climate **Heritage Seed Arks** (`NBIOME-01`..`11`) against civilizational forgetting (`Planetary` Lens).
* **Avatar Succession & Biomes:** Produces `EPISTEMIC_ARCHIVIST` and `TRAIT_DEEP_TIME_ARCHIVIST` across all `NBIOME-01`..`12`.

### `SCN-LAMBDA-CULTURE` — Cultural, Acoustic & Sports Commons (`lambda_cultural`)
* **Layer 7 Failure (Society & Ecology):** Attention-harvesting algorithms replace living local arts, folk music, and communal festivals with passive consumer isolation.
* **Horizons: Towns (`R3`–`R4`):** Schedules traveling inter-town theater barges, acoustic concert salons (`<= 420 cB` studio / `950 cB` amphitheater windows), and watershed sports leagues (`Corridor` Lens).
* **Horizons: Earth (`R5`–`R6`):** Sponsors trans-oceanic cultural exchanges (`Beta` catamarans) and polycentric festival calendars reinforcing non-coercive solidarity (`Planetary` Lens).
* **Avatar Succession & Biomes:** Elevates `lambda_cultural_montage_bp`, `openness_bp`, and `TRAIT_MONTAGE_CATALYST` across all `NBIOME` zones.

### `SCN-PI-GUILD` — Polycentric Guild Patchwork, Treaties & Swarms (`pi_guild`)
* **Layer 7 Failure (Society & Ecology):** Monopolies (`k = 1`) create supply brittleness while permanent state bureaucracies self-perpetuate long after their mandate ends.
* **Horizons: Towns (`R3`–`R4`):** Pairwise `BCC` multi-hop cycle canceling, `MeshGrowthBeacon` (`k >= 3`) capacity balancing, and `autoDissolveOnCompletion` regional work-bee swarms (`Corridor` Lens). Oasis `composite_dependency_dt_bp` shapes beacon gravity.
* **Horizons: Earth (`R5`–`R6`):** Charters **Perennial `R5`/`R6` Macro-Guilds** (`r5R6ZeroTerritorialCoercionVerified == true`), bicameral `Spatial x Guild` treaties (`Treaty_CID`), and continental disaster/infrastructure swarms (`Diplomacy` Lens).
* **Avatar Succession & Biomes:** Elevates `pi_polycentric_health_bp` and `DIPLOMATIC_MEDIATOR` across all `NBIOME-01`..`12`.

### `SCN-CHI-PARAMEDIC` — Zero-LLM Clinical, Pharmacopoeia & Trauma Mesh (`chi_paramedic`)
* **Layer 7 Failure (Society & Ecology):** Patent-monopolized insulin/biologics, rural hospital closures, and surveillance-heavy health platforms leave outer watersheds vulnerable to treatable crises.
* **Horizons: Towns (`R3`–`R4`):** Deploys `< 180 s` basin trauma dispatch, `UBS Fluvial` clinic-boats (`NBIOME-01`/`12`), and shared compounding/assay labs (`Watershed` Lens) with zero `R0` clinical leaks.
* **Horizons: Earth (`R5`–`R6`):** Stewards open-source **Planetary Pharmacopoeia** guilds, cold-chain relay treaties, and zero-surveillance epidemiological early-warning networks (`Planetary` Lens).
* **Avatar Succession & Biomes:** Drives `chi_upsilon_resilience_bp`, `CLINICAL_STEWARD`, and successor `lifespan_expectancy_years` (`NBIOME-01`, `03`, `06`, `07`, `12`).

### `SCN-UPSILON-SHOCK` — Ecological Shock, Wildlife & Drought Resilience (`upsilon_shock`)
* **Layer 7 Failure (Society & Ecology):** Brittle centralized grids, paved floodplains, and fossil-aquifer mining turn cyclical storms and droughts into catastrophic mass-displacement crises.
* **Horizons: Towns (`R3`–`R4`):** Basin `180`–`365` day sand dams/cisterns (`NBIOME-03`), outer-corridor wildlife watering oases (`0 mg` poison), and `< 16 ms` islandable microgrid backbones (`Watershed` Lens). Oasis `F_eco` lowers shock tail risks.
* **Horizons: Earth (`R5`–`R6`):** Mobilizes mobile `BIOME-09` continental relief swarms (solar/water skids, clinic barges) and cross-biome drought/flood insurance treaties (`Planetary` Lens).
* **Avatar Succession & Biomes:** Shapes `TRAIT_CRISIS_RESPONDER` and `grit_stoicism_bp` (`NBIOME-03`, `05`, `07`, `10`, `12`).

### `SCN-PHI-ELDER` — Dignified Aging, Emeritus Sagehood & `Wisdom_Anchor` (`phi_elder`)
* **Layer 7 Failure (Society & Ecology):** For-profit elder warehouses strip seniors of purpose while probate courts liquidate intergenerational workshops and commons land.
* **Horizons: Towns (`R3`–`R4`):** Connects ground-floor elder sanctuaries (`BIOME-01`–`03`), `BIOME-05` Memorial Coppice Groves, and `EstateLiberationIntent` tool relays back to `Kappa` youth (`Watershed` Lens).
* **Horizons: Earth (`R5`–`R6`):** Enshrines passed Avatars (`wisdom_anchor_enshrined = 1`) into **`Wisdom_Anchor` historical counsel**—preserving multi-century memory while guaranteeing zero inherited dynastic votes (`Diplomacy` Lens).
* **Avatar Succession & Biomes:** Feeds `predecessor_wisdom_bp` into `judgment_aptitude_bp` and `TRAIT_DEEP_TIME_ARCHIVIST` across all biomes.

### `SCN-PSI-MEDIATION` — Transformative Justice & Non-Violent Mediation (`psi_mediation`)
* **Layer 7 Failure (Society & Ecology):** Adversarial litigation, punitive border policing, and weaponized resource blockades escalate watershed disputes into lasting structural hostility.
* **Horizons: Towns (`R3`–`R4`):** Inter-town `VRF` sortition mediation circles, restorative corridor labor agreements, and Slow-Path precedent compilation (`Watershed` Lens).
* **Horizons: Earth (`R5`–`R6`):** Executes **Inter-Bioregional Mediation & Graceful Fission**—partitioning shared rivers, trade corridors, or macro-guilds cleanly with zero blockades against `B_baseline` survival flows (`Diplomacy` Lens).
* **Avatar Succession & Biomes:** Drives `psi_restorative_trust_bp` and `TRAIT_RESTORATIVE_MEDIATOR` (`NBIOME-02`, `03`, `06`, `10`).

### `SCN-RHO-ADVERSARIAL` — Autopoietic Immunity & Fault-Before-Malice (`rho_adversarial`)
* **Layer 7 Failure (Society & Ecology):** Vendor backdoors, centralized telemetry clouds, and single-point grid control expose communities to systemic capture or silent cascading failure.
* **Horizons: Towns (`R3`–`R4`):** Regional `VLAN 40` boundary quarantine drills, `Fault-Before-Malice` meter verification, and optical/RF `DTN` resiliency across valley relays (`Corridor` Lens).
* **Horizons: Earth (`R5`–`R6`):** Audits open-silicon reproducibility (`Zero`/`Alpha`), multi-continent cryptographic enclave diversity, and legal carapace compartmentalization (`Diplomacy` Lens).
* **Avatar Succession & Biomes:** Elevates `judgment_aptitude_bp` and `conscientiousness_bp` (`NBIOME-01`, `06`, `07`, `12`).

### `SCN-OMEGA-DECOUPLING` — Terminal Decoupling & Planetary Lighthouse (`omega_decoupling`)
* **Layer 7 Failure (Society & Ecology):** Perpetual tax/debt treadmills and extractivist growth push all nine planetary boundaries past tipping thresholds—while narrow survivalist bunkers abandon the wider world.
* **Horizons: Towns (`R3`–`R4`):** Guides whole bioregions across the 5-Domain `D_t <= 500 bp` -> `200 bp` threshold, funding perpetual `CLT`/`PPT`/`RPPN` endowments and executing lawful carapace sunset (`Watershed` Lens).
* **Horizons: Earth (`R5`–`R6`):** Stabilizes all **Nine Planetary Boundaries** across the `12` Natural Biomes (`NBIOME-09` peatlands, `11` cryosphere, `01` rainforests, `12` oceans) while committing `>= 500 bp` (`5%`) annual surplus to fabricating **Stage 1A Genesis Seed Kits** and broadcasting open cures/blueprints via `R6` optical diodes (`Planetary` Lens).
* **Avatar Succession & Biomes:** Elevates `omega_autonomy_bp`, unlocking `LIGHTHOUSE_ENVOY` successors who lift the global `Macro Fog of Legacy` across all `12` Natural Biomes.

---

## 4. Phased Implementation & Authoring Roadmap (`Phases 0–4`)

| Phase | Target Scope & Deliverables | Key Engine & SDD Milestones | Exit Verification |
| :--- | :--- | :--- | :--- |
| **Phase 0 — Split Trilogy Foundation (Current)** | `core/1_horizons/{shared,towns,earth}/`, Trilogy GDDs (`HORIZONS_GDD`, `TOWNS_GDD`, `EARTH_GDD`), `HORIZONS_ARCHITECTURE` (`V2.0`), Unified 25-Scenario Roadmap (`V2.0`), `HORIZONS_NATURAL_BIOMES` (`V2.0`), `natural_biomes_catalog.json`, `signal_nudge_model.hpp`, `avatar_lineage_engine.hpp` | Cascading `Oasis -> Towns -> Earth` `0x01` dual-signal core; strict `0x02` rejection; mortal Avatar aging & community-cultivated non-hereditary succession. | `3/3` CTest suites (`HorizonsSharedTests`, `HorizonsTownsTests`, `HorizonsEarthTests`) green; `0` violations across language/currency/zero-float verifiers. |
| **Phase 1 — `Horizons: Towns` Core (`Waves A–B`)** | Watershed Hydrology DAG, `BIOME-01`..`09` town matching, `BCC` cycle-canceling, rail/barge/HVDC corridors, `Zero`..`Beta` macro dossiers under `docs/horizons_scenarios/` | Live `OasisWatershedAggregateDigest` exporter in Oasis (`0x01`); Towns `40`-yr Avatar travel & Parliament loop; `Watershed` & `Corridor` L6 Lens prototypes. | `40`-yr `Towns` deterministic replay (`HG1`), `BCC` conservation, and `8,000 bp` weir protection verified across `3` reference basins. |
| **Phase 2 — `Horizons: Towns` Closure & WebGPU (`Waves C–D`)** | Care/Apprenticeship/CLT/Coppice/Foundry/Textiles/Kigumi (`Delta`..`Xi`), `F1`–`F6` basin overlays, `bra/` PT-BR dossiers | Full urban-rural biochar/nutrient & solar-foundry closure inside `256 MiB` Towns WASM budget; `HORIZONS_DRAFT_PROPOSAL` Read-Back tests in `col-gatewayd`. | `HG2` (`R0` privacy) & `HG6` (`HTTP 405` + `0x02` rejection) passing end-to-end. |
| **Phase 3 — `Horizons: Earth` High Politics & Biotic Pumps (`Waves E–F`)** | Icosahedral globe, Biotic Pumps (`Eta`), Wind-Sail Oceans (`Beta`/`NBIOME-12`), Socratic Envoys & Graceful Fission (`Pi`/`Psi`), `Epsilon`..`Psi` dossiers | Live `HorizonsTownsBioregionDigest` rollup (`Towns -> Earth`); multi-century `3`–`8` generation lineage play; `Diplomacy` L6 Lens prototype. | `300`-yr multi-generation `Earth` replay (`HG1`), `r5R6ZeroTerritorialCoercionVerified` (`HG3`), & biotic-pump stabilization verified. |
| **Phase 4 — Planetary Boundaries & Lighthouse Graduation (`Waves F–G` Closure)** | Nine Planetary Boundaries (`NBIOME-09`/`11`/`12` tipping guards), Open Silicon/Pharmacopoeia/Seed Arks (`Zero`/`Chi`/`Iota`), `Rho`/`Omega` closure | Multi-player `Arcadia` peer digest sync across `Towns` and `Earth`; `Planetary` L6 Lens Genesis Seedbed matching & `R6` optical diode tests. | Full `25`-scenario SDD matrix (`>= 4/5` across all `12` Natural Biomes) green across `HG1`–`HG6`. |
