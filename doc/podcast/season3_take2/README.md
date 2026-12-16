# Radio Lambda — Season 3 (Take 2) Master Production Bible
## *Twenty-Five Doors From Zero to Omega: Grounded Architecture & Nodes in Motion*

* **Series Title (EN):** *Radio Lambda: Season 3 — Twenty-Five Doors From Zero to Omega*
* **Hosts:** **Theo** (*Grounded Neighbor, Pragmatic Skeptic & Plain-Language Translator*) & **Maya** (*Systems Steward, Educator & Storyteller*)
* **Take 1 Archive (Preserved Untouched):** [`../season3/README.md`](../season3/README.md)
* **Anti-Hallucination Grounding Reference:** [`GROUNDING_CARD.md`](./GROUNDING_CARD.md)
* **Two-Part Episode Template:** [`EPISODE_TEMPLATE.md`](./EPISODE_TEMPLATE.md)
* **Formal Written Canon (Point Listeners Here):** *The Sovereign Stack* Main Volume ([`doc/book_collective/main.pdf`](../../book_collective/main.pdf)) & Enriched Scenario Specs ([`docs/scenarios/`](../../../docs/scenarios/))
* **Theme Songs (Reused From Season 3 Take 1):** `01.music.m4a`–`26.music.m4a` + shared trilingual closing anthem `27.music.m4a` (*"One Common Earth / Une Terre en Commun / Uma Terra Comum"*). Songs are attached during audio/video assembly only and are **omitted from `.source.pack.md` bodies** so NotebookLM never hallucinates technical claims from lyrics.

---

## 1. Design Charter — Why Take 2 & What Changed From Season 3 Take 1 / Season 4

Since Season 3 Take 1 was drafted, every single one of the **25 Scenario specifications (`Zero` through `Omega`)** has been substantially enriched with `v3.4` (`BiomeAdaptationProfileV50`) biome adaptations and `v3.5` engineering deep dives, new flagship Layer 6 Application Lenses (*The Threshold Lens*, *Kintsugi*, *Aegis*, *Porchlight*, *Wanderer*, *Wellspring*, *Stillwater*, *Revel*, *Socratic Tutor*, *Guildmark*, *Agora*, *Sarau*, *Living Shield*, *Refuge*, *Hearthstone*, *Steady Light*, *Horizon Path*), and concrete hardware BOMs and runbooks.

At the same time, generating **Season 4** revealed three recurring **NotebookLM hallucination pitfalls** that Take 2 eliminates by design:

1. **The OSI 7-Layer Drift Trap:** Because the Sovereign Stack also has 7 layers and draws structural inspiration from layered encapsulation and strict adjacency, NotebookLM frequently slips into treating it like the OSI networking model—especially mislabeling **Layer 7** as "user applications" when in the Sovereign Stack **human Application Lenses live in Layer 6** and **Layer 7 is the external legacy world carapace**.
2. **The `V = 1 + R` Mystification Trap:** Without explicit guardrails, NotebookLM sometimes treats `V = 1 + R` (`V_i(t) = 1 + R_i(t)`) as a magical currency, energy equation, or karma score—missing its exact meaning as a Layer 5 node-member voting rule (`1` permanent civic baseline protecting against dormant-node hijack + `R` decaying operational stewardship earned in that domain).
3. **Opaque Jargon Overhang:** Dumping raw schema identifiers without plain-language translation makes episodes feel inaccessible.

### 1.1. The Two-Part Architecture (51 EN Source Packs Total)
* **Episode 01 (`01.source.pack.md`, `Long` `~40–50 min`):** Prepares the land—rekindling the dream (including the voices hardest to hear), **grounding the 7-Layer Sovereign Stack cleanly apart from OSI**, **demystifying `V = 1 + R`**, explaining **Layer 6 intents, lenses, and ontologies in friendly kitchen-table English**, reconnecting *Oasis* / *Horizons* / *Mythos*, and previewing all 25 scenarios. *(On-air branding presents the show cleanly as **Season 3** without referencing unpublished Take 1 drafts.)*
* **Episodes 02–26 (Two `Default` `~18–25 min` Parts Each — `XX.1` & `XX.2`):**
  * **Part 1 (`XX.1` — *Anatomy, Structure & Scales*):** Explores (1) what the scenario represents, (2) structural failures of the legacy (`Layer 7`) approach, (3) an **accessible walkthrough** of how the scenario is structured (intents, lenses, ontologies, lifecycle & Layer 7 carapace, pointing listeners to the Main Volume for formal equations), and (4) the **different operating scales** (`N = 1` solo -> small core `N_s >= 1, N_p > 1` -> multi-steward community/bioregional guild `N_s > 1, N_p > 1` + biome profiles).
  * **Part 2 (`XX.2` — *Nodes in Motion Servicing Intents Across Scales*):** Steps directly inside **different scales of nodes actively servicing real intents** on that scenario—showing small, medium, and large/federated nodes fulfilling real human requests end-to-end across the stack.

---

## 2. Complete 26-Episode Canonical Roadmap (Canonical Greek Order)

| Ep. | Scenario & Canonical Spec | Enriched `v3.4`/`v3.5` Highlights & Key Lenses | Part 1 Focus (`XX.1` — Structure & Scales) | Part 2 Focus (`XX.2` — Servicing Intents Across Scales) | Take 1 Theme Song (`XX.music.m4a`) | Status |
| :-: | :--- | :--- | :--- | :--- | :--- | :---: |
| **01** | **Overture: Preparing the Land** | Full 7-Layer anti-OSI grounding, `V = 1 + R`, L6 intents/lenses/ontologies, Constellation & Mythos | Single `Long` Overture introducing Season 3 & grounding all 25 scenarios | — *(2-part structure begins Ep 02)* | `01` — *"Twenty-Five Ways to Melt the Ring"* | **Pilot Ready** |
| **02** | **Scenario Zero** · [`zero_software`](../../../docs/scenarios/zero_software/README.md) | *Threshold Lens* (`/l6/zero/home`, `0` phone flash), `CDG` Epoch 0–3, 3-Tier Seed Kits, `PaaS` vs `Beta` transport, `SaaS` compute, `Zero<->Alpha` circle, `IP65` desert & `HF/NVIS` polar | Digital meta-core, 4 cloud traps, Nutrition Labels, TeX Asymptote vs Substrate Drift, 3 Seed Kit tiers | 5-friend Tier 1 genesis + *Threshold Lens*; Tier 2 hydronic compile `SaaS` + `PaaS` + Detox Diode; Tier 3 `100 kW` cap + `V = 1 + R` dormant hijack defense | `02` — *"Code That Sleeps in Peace"* | **Pilot Ready** |
| **03** | **Scenario Alpha** · [`alpha_fabrication`](../../../docs/scenarios/alpha_fabrication/README.md) | 6 modalities (incl. fibers & glass/ceramics), `Zero<->Alpha` circle, *The Workshop*, *Collective Alpha Studio*, Blueprints `1–6`, *Steady Light* & *Kintsugi* | Federated fab & Tool Library, 4 legacy traps, Raw vs Pre-Cut `DEVELOPED_INTERMEDIATE`, L4 3-tier cascade, Stage I->III fleets | Solo `N=1` planter/bed build; neighborhood Tool Library + `R0_GUEST` wheelchair repair + `PersonalSlotIntent` + Stage II retrofit; Bioregional guild modular mattress & hydronic manifold | `03` — *"One Wrench for the Whole Valley"* | **Pilot Ready** |
| **04** | **Scenario Beta** · [`beta_transit`](../../../docs/scenarios/beta_transit/README.md) | 5-artery transit + `No-Transit` veto, *Wanderer*, *Wellspring* (`Artery 3`), *Kintsugi* EV conversions, data-in-motion `DTN` boundary with `Zero` | Transit/water/data-in-motion scope, diesel/bufferbloat traps, `No-Transit` & *Wanderer*/*Wellspring* lenses, scales | Solo cargo-trike & `Wanderer`; neighborhood milk-run & `Wellspring` water loop; `160 kJ` rail, `450 cB` barges & `35 kJ` wind catamarans | `04` — *"Quiet Wheels & Amphibian Tunnels"* | **Ready for NotebookLM** |
| **05** | **Scenario Gamma** · [`gamma_kitchen`](../../../docs/scenarios/gamma_kitchen/README.md) | Dual-loop Bakery (`85/15`), *The Pantry* vs *The Homestead*, nose-to-tail silvopasture trailers, wheeled planters, `500 bp` spice ballast | Nourishment & agroecology, supermarket/waste traps, *Pantry*/*Homestead* lenses & `12 h` leases, scales | Solo *Homestead* kitchen & chicken tractor; Dual-Loop Bakery servicing anonymous neighborhood appetite; `180 d` larder & bioregional grain/spice treaties | `05` — *"Two Hundred Meters to Warm Bread"* | **Ready for NotebookLM** |
| **06** | **Scenario Delta** · [`delta_childcare`](../../../docs/scenarios/delta_childcare/README.md) | *Wayfinder* (anti-dopamine, zero GPS ankle-tracking, 1-tap Parent Pause), 90d postpartum cocoon, Spontaneous Care, *Kindred*, Tabula Rasa | Perinatal & youth sovereignty, 6 legacy traps, camera-free 2-adult & *Wayfinder* lenses, scales | Household 90d cocoon & 2-adult visit; camera-free play pod & `R0_GUEST` milk; *Wayfinder* Parent Pause, *Kindred* & Tabula Rasa | `06` — *"Ninety Days Inside the Warmth"* | **Ready for NotebookLM** |
| **07** | **Scenario Epsilon** · [`epsilon_coworking`](../../../docs/scenarios/epsilon_coworking/README.md) | ***Aegis*** (`LENS-EPSILON-AEGIS`) 25-scenario `SHELL-01`–`07` engine, *Waystation* (`WAY-07`), `R0` Free-Pass, `BIOME-01` condo buyout | Third-place portal & L7 carapace, 4 legacy traps, *Aegis*, brass VLAN & zero-dollar L6 quarantine, scales | `N=1` `VLAN 40/30` click & *Waystation* check; zero-ID portal, `GPO` camouflage & *Aegis* Stage 1 cell; floorplate clash, visa & `< 60 s` failover | `07` — *"Tea on the Porch, No Badge Required"* | **Ready for NotebookLM** |
| **08** | **Scenario Zeta** · [`zeta_lodging`](../../../docs/scenarios/zeta_lodging/README.md) | ***Porchlight*** (`N`-way swaps, anti-Airbnb, zero-markup shared lease), `v3.5` `DWHR`/72h wetland/`-25 Pa` vault, `R0_INTERIOR_DARK`, *Steady Light*/*Wildkin* | Decommodified `CLT` shelter & bathhouses, 4 shelter traps, *Porchlight*/Hypervisor/brass lenses & `B=1` anti-landlord lock, scales | Dark solo studio & Stage 1 *Porchlight* house; `< 500 ms` Refuge brass key, *Steady Light* & `DWHR` bathhouse; 3-way swap ring, Two-Speed block & 6-Gate sunset | `08` — *"Take Down the Cedar Fence"* | **Ready for NotebookLM** |
| **09** | **Scenario Eta** · [`eta_coppice`](../../../docs/scenarios/eta_coppice/README.md) | ***Stillwater*** (`LENS-ETA-STILLWATER`, `>= 75%` slow-spread-sink, `v3.5` console), *Mother-Tree Vetoes*, `25%` foraging cap, `2-of-2` apothecary, `BIOME-02`/`07` | Agroforestry & watershed healing, 4 logging traps, GIS/kiln/*Stillwater* lenses & `94%`-dormant workflows, scales | `N=1` winter-dormant wake-up; `25%` chanterelle cap, `R0_GUEST` mushroom test & solar kiln; Mother-Tree veto, *Stillwater* creek & 6-Gate lock | `09` — *"Where the Flying Rivers Begin"* | **Ready for NotebookLM** |
| **10** | **Scenario Theta** · [`theta_foundry`](../../../docs/scenarios/theta_foundry/README.md) | `v3.5` Solar Crucible metallurgy, `<= 250 ms` 2-person pour, `-150 Pa` scrubber, `15–35 kW` BOM, borosilicate/lye, `BIOME-07`/`08` | Reuse-before-remelt, 4 mining traps, Foundry Pulpit & `250 ms` pour locks, scales (`no solo molten pours!`) | `N=1` salvage-before-melt & solo-pour lock; `85%` solar crucible, `R0_GUEST` `XRF` & kiln heat export; borosilicate/lye, ash vitrification & `R4` gate | `10` — *"Cast From What We Already Had"* | **Ready for NotebookLM** |
| **11** | **Scenario Iota** · [`iota_epistemic`](../../../docs/scenarios/iota_epistemic/README.md) | ***Socratic Tutor*** (`0` transcript/phone flash), ***Almanac***, `v3.5` `<= 50 bp` metrology & `N>=3` null parity, Three-Tier Paper & `< 60 s` Blind Hydropulper, `BIOME-12` `SISGEN` | Open science & Alexandria, 4 academia traps, *Socratic Tutor*/*Almanac*/Bench lenses & 2nd-layer consent, scales | `N=1` `<= 50 bp` drift block & private *Socratic Tutor*; `R0_GUEST` calibration, *Almanac*/*Guildmark* & Blind Hydropulper; `N>=3` null parity, prior art & Dormant `V=1+R` | `11` — *"Ink on Rag Paper (For Three Hundred Years)"* | **Ready for NotebookLM** |
| **12** | **Scenario Kappa** · [`kappa_apprenticeship`](../../../docs/scenarios/kappa_apprenticeship/README.md) | ***Guildmark*** (`LENS-KAPPA-GUILDMARK`), ***Almanac***, `v3.5` `<=200cm` BLE/UWB tether (`<50ms` e-stop), `BBS+`, `CCQ` `$R_0$` vault, `<=90d` cold-boot discount, Pillar II | Polymathic apprenticeship, student-debt/nepotism traps, *Guildmark*, `$R_0$` BKT, Pillar II `V=1+R` & scales | `N=1` *Guildmark* & `<50ms` tether e-stop; `R0_GUEST`, migrant mastery, `<=90d` cold-boot & Pillar II; `3-of-3` non-kin Capstone, `BBS+`, `CCQ` & `BIOME-07`/`11` | `12` — *"Hands on the Plane, Debt Off the Back"* | **Ready for NotebookLM** |
| **13** | **Scenario Lambda** · [`lambda_cultural`](../../../docs/scenarios/lambda_cultural/README.md) | ***Revel*** (`LENS-LAMBDA-REVEL`, anti-productivity lock), *Jukebox* (`5`-barrier *Sarau*), `v3.5` brass kill-switch, `90%` amber lantern, CITES-free luthiery & PFAS-free *Futebol-Arte* | Culture, play & unmediated art, feed/betting/hustle traps, *Revel*/*Jukebox*, Two-Speed Jurisprudence & `B=1` Anti-Zdanovism | `N=1` brass kill-switch, *Revel* RPG veto & luthiery; PFAS-free *Futebol-Arte*, *Jukebox* & Two-Speed burst-pipe; *Revel* street, `cB` lantern & `B=1` fork | `13` — *"Songs That Never Hit the Cloud"* | **Ready for NotebookLM** |
| **14** | **Scenario Mu** · [`mu_extraction`](../../../docs/scenarios/mu_extraction/README.md) | `v3.5` 5-stream `NIR`/`XRF` salvage (`>=98%`), magnetic Taint quarantine, `72h` `>=55C` reset, `~180g/pod` struvite, UDDT & `40-60%` anti-caste sanitation emancipation, `BNQ`/`LNT` | Unbuilding, biochar & soil return, demolition/sewage/caste traps, thermal/taint locks & `Sigma` anti-caste scales | `N=1` UDDT, hour-71 `0s` reset & `TLUD` soap; Tipping-Fee Inversion, `XRF` Taint bin, *Catador* `R0_GUEST` & sanitation emancipation; `180g/pod` struvite & 4 biomes | `14` — *"Nothing Leaves the Circle"* | **Ready for NotebookLM** |
| **15** | **Scenario Nu** · [`nu_fashion`](../../../docs/scenarios/nu_fashion/README.md) | `0mg` `PFAS`/`Cr(VI)`, `<50ms` `OP_PURGE_R0_LINEAGE`, `98%` `50um` trap, `1142bp` resole, `k>=5` Style Commons, *Steady Light*/*Kintsugi*, ethical & bio-leather parity, `BIOME-12`/`08` & *Loi 25* | Fiber shed, fast-fashion/`PFAS`/sizing traps, *Atelier*/*Sashiko* lenses, `85/15` loom & scales | `N=1` LED nesting, `<50ms` RAM purge & `1142bp` boot resole; `R0_GUEST`, `k>=5` Style Commons, *Steady Light*, vegan/fish-skin parity & `98%` `50um` trap; `T3` `PPE`, `85/15` & `BIOME-12`/`08` swaps | `15` — *"Woven From the Valley, Wiped From RAM"* | **Ready for NotebookLM** |
| **16** | **Scenario Xi** · [`xi_architecture`](../../../docs/scenarios/xi_architecture/README.md) | Habraken Track-1 `>=25000bp` `FEA` *Kigumi* vs `R0_INTERIOR_DARK`, `OP_SANITIZE`, ***Kintsugi*** renter/DRM/EV retrofits, `v3.6` ***Atrium*** `4-6` clusters, `BIOME-02`/`07`/`08`/`11` | Open building & *Kintsugi*, Portland-cement/HOA/code traps, Track-1/2 partition, `PE`/`TAL` L7 shields & scales | `N=1` *Kintsugi* renter window, washer DRM strip & `OP_SANITIZE` bay; fence swap, `R0_GUEST` bracing, *Atrium* `5`-suite cluster & HOA block; Roman-numeral barn-raising, `IBC 104.11` & `4` biomes | `16` — *"No Glue, No Nails, Built to Unfold"* | **Ready for NotebookLM** |
| **17** | **Scenario Omicron** · [`omicron_kinship`](../../../docs/scenarios/omicron_kinship/README.md) | ***Kindred*** (`LENS-OMICRON-KINDRED`: friendship, solo, anti-erasure custody, uncoupling), ***Wildkin*** (`0` euthanasia/anti-poaching), `<500ms` Safe-Harbor, `C.c.Q.`/`Loi B-3.1` carapace | Chosen kinship & sanctuary, economic-entrapment/mononormative/mediation traps, Asymmetric Friction & scales | `N=1` *Kindred* friendship POA, godparent custody & `R1` knife-switch; *Kigumi* uncoupling, *Wayfinder* valve, *Wildkin* `0-BCC` vet & viper veto; `<500ms` non-gossiped exit, `150m` buffer & Anti-Moralism | `17` — *"A Wider Door Out Than In"* | **Ready for NotebookLM** |
| **18** | **Scenario Pi** · [`pi_guild`](../../../docs/scenarios/pi_guild/README.md) | ***Agora*** (`LENS-PI-08` `N=1` async `DTN` -> bicameral), ***Sarau*** (`LENS-PI-07` 5-barrier L7 airlock), `Pi<->Epsilon` `/l6/pi/r2-capacity-board`, `>=100yr` `$R_5/R_6$`, `<1ms` theater swarms, `Waystation`, `BIOME-12` Biotic Pump | Polycentric guilds & swarms, planning/monopoly traps, `Treaty_CID` & Bicameral Subsidiarity, scales | `N=1` multilingual async *Agora* & `R0_GUEST` Stage II kit; `45 kW` `$R_2$` campus, `>=85%` wide beacon, 5-barrier *Sarau* & *Waystation* rollover; `<1ms` theater barge swarm, `BIOME-12` & `$R_5/R_6$` | `18` — *"Zero Treasury, Three Ways Home"* | **Ready for NotebookLM** |
| **19** | **Scenario Rho** · [`rho_adversarial`](../../../docs/scenarios/rho_adversarial/README.md) | ***Living Shield*** (`LENS-RHO-LIVING-SHIELD`), `v3.5` *NAACP v. Alabama* sterility, `72h` sunset, `<=12 W` BOM, `Fault-Before-Malice`, `<=3300bp` bank cap, `BIOME-12` LoRa, anti-SLAPP | Adversarial immunity, police-state/DAO/injection traps, `VLAN 40` & Dormant `V=1+R`, scales | `N=1` `VLAN 40` prompt-injection trap & `R0_GUEST` detox; Fault-Before-Malice float valve & *Living Shield* non-carceral ladder; `0`-record subpoena, `<60s` failover & `72h` sunset | `19` — *"Check the Wire Before You Blame the Friend"* | **Ready for NotebookLM** |
| **20** | **Scenario Sigma** · [`sigma_burnout`](../../../docs/scenarios/sigma_burnout/README.md) | `v3.5` Wave A homeostasis: `<$15` Sanctuary Latch, `8500/4500bp` `RestShield`, `<=4000bp` anti-martyrdom, Dual-Freeze, pet co-regulation, `5`-tier shed, `28/32C` `WBGT`, `<=15h/wk` gate | Burnout prevention & rest, hustle/martyr traps, asymmetric rest & `B=1` equality, scales | `N=1` Sanctuary Latch, Autonomic Hold & dog walk; `43%` anti-martyrdom breaker, cassava wash quest, Dual-Freeze & flu `5`-tier shed; `28C/32C WBGT` dome, `15h/wk` `Oasis` gate | `20` — *"Latch the Brass, Lay Down the Oar"* | **Ready for NotebookLM** |
| **21** | **Scenario Tau** · [`tau_genesis`](../../../docs/scenarios/tau_genesis/README.md) | `v3.5` **The Sovereign Intimate (`R0` 7 realms)**, ***Inner Eye*** (`/l6/tau/inner-eye`), ***Waystation*** (`Tau<->Epsilon<->Pi`), `3-of-5` Shamir, pet co-onboarding, non-custodial `$R_0$` Free-Pass & pocket drives, `BIOME-12` `FPIC` | Genesis & inclusion, KYC/buy-in/seed-UX/ableism traps, Read-Backs & Day-0 `V=1+0=1`, scales | `N=1` `Lot 402` shims, pocket-drive *Inner Eye* & `R0<->R1` valve; `R0_GUEST` + dog brass key, 60s `3-of-5` Shamir & `$R_0$` vote shield; *Waystation* safe-immigration, `DORMANT` vs `DEPARTURE` & `BIOME-12` `FPIC` | `21` — *"A Bowl of Soup Before Your Name"* | **Ready for NotebookLM** |
| **22** | **Scenario Upsilon** · [`upsilon_shock`](../../../docs/scenarios/upsilon_shock/README.md) | ***Refuge*** (`LENS-UPSILON-REFUGE`), `>=180d` drought sponge, mutualistic wildlife oases, `<16ms` 5-tier black-start, `0mW` E-Ink, `<=30m` pet evacuation, `72h` anti-martial-law sunset, Jubilee, `BIOME-01`/`07`/`10` | Shock resilience, bunker/blind-solar/state-grab traps, 72h clock & `B=1` continuity, scales | `N=1` `<16ms` *verglas* islanding & `BIOME-01` stair sled; zero-ID *Open-Hearth* soup, `<=30m` pet evacuation, anti-rumor facts & wildlife oasis; `72h` martial-law veto, Jubilee & `BIOME-07`/`10` | `22` — *"When the Grid Goes Dark at Dawn"* | **Ready for NotebookLM** |
| **23** | **Scenario Phi** · [`phi_elder`](../../../docs/scenarios/phi_elder/README.md) | ***Hearthstone*** (`LENS-PHI-HEARTHSTONE`), non-decaying `B=1` + `T4_Emeritus_Sage` `0`-command, `0`-camera `60GHz` mmWave, `<=20%` care cap, 40d Bereavement Cocoon, Blind Hydropulper, `0mg` terramation & `UCEA` | Dignified aging, warehouse/camera/probate traps, Read-Backs & `B=1` asymptote, scales | `N=1` `0`-camera `60GHz` slip check & *Hearthstone* cat/diary/pension will; `6`-steward `<=20%` care cap, dementia garden & camera veto; `T4_Emeritus` flood counsel, unmediated hospice, 40d cocoon & oak grove | `23` — *"The Elder's Chair Beside the Oven"* | **Ready for NotebookLM** |
| **24** | **Scenario Chi** · [`chi_paramedic`](../../../docs/scenarios/chi_paramedic/README.md) | ***Steady Light*** (`LENS-CHI-STEADY-LIGHT`), `<500ms` Zero-LLM pull-cord (`<180s` arrival), `HPLC`/`GC-MS` `>=9950bp` solenoid lock, `$R_0$` pocket-drive charts, `0`-police drug check, *UBS Fluvial* (`BIOME-12`), `v3.6` ***Harborline*** | Primary/holistic care, pharma/AI-triage/carceral traps, Read-Backs & assay locks, scales | `N=1` `<500ms` cord, `$R_0$` pocket-drive wipe & *Steady Light* check-in; `0`-police `HPLC` drug check, solenoid `>=9950bp` insulin lock & `Mu` pyrolysis; *UBS Fluvial* `FPIC` boat & *Harborline* surge | `24` — *"Open Medicine, Quiet River Boat"* | **Ready for NotebookLM** |
| **25** | **Scenario Psi** · [`psi_mediation`](../../../docs/scenarios/psi_mediation/README.md) | `v3.5` 4-Band triage (Band-0 Anti-Karen, Band-3 `<500ms` bypass), Peace Hearth (`<$12` kill-switch, `0` transcripts), `SystemicRootCauseIntent`, `F_eco` advocacy, `2200K` lanterns, `10000bp` envy-free fission, `BIOME-02`/`11`, `FAA`/`UAA`/`Équijustice` | Transformative justice & graceful fission, cage/lawyer/call-out/abuse-wash traps, Slow-Path `V=1+R`, scales | `N=1/2` Anti-Karen boot-tray & Band-3 `<500ms` bypass; `0`-transcript Peace Hearth, `37°C` `SystemicRootCause`, `F_eco` willows & `2200K` lanterns; `51/49` envy-free fission & `BIOME-02`/`11` | `25` — *"Unfasten the Timber, Keep the Peace"* | **Ready for NotebookLM** |
| **26** | **Scenario Omega** · [`omega_decoupling`](../../../docs/scenarios/omega_decoupling/README.md) | ***Horizon Path*** (`/l6/omega/horizon-path` & `-sim`), `D_t<=200bp` 5-domain observatory, `v3.5` `40×` tax endowment (`10000bp`) + `CLT`/`UTC409`/`FUS`, `80%` sunset (`<100ms`, `l6_l7.sock` unlink), `<=15h/wk`, `>=5%` Lighthouse kits, `NBIOME-09`/`11` | Terminal decoupling & Plan-B liberation, tax-treadmill/probate/leap/lifeboat traps, Calm Permanence, scales | `5`-friend *Horizon Path* rentals & Year-2 exit loan test; Halfway Gate, `1400bp` medicine catch, `3×` buyout defeat & `40×` endowment; `80%` `60d` drill, `<100ms` `sock` unlink, `<=15h/wk` & `5%` Lighthouse kits | `26` — *"Cast the Ring Into the Fire Forever"* (+ `27` Finale) | **Ready for NotebookLM** |

---

## 3. NotebookLM Production Workflow & Anti-Hallucination Audit

1. **One Source Pack per Notebook:** Upload **only 1** `.source.pack.md` file into a fresh NotebookLM notebook (never mix Take 1, Season 4, or raw LaTeX files into the same audio run unless intentionally testing).
2. **Audio Overview Settings:**
   * Format: **Deep Dive**
   * Length: **`Long`** for `01.source.pack.md`; **`Default`** (`~18–25 min`) for every `XX.1` and `XX.2` part.
3. **Customize Prompt:** Paste the exact `< 500 char` UI-Box prompt from Section 4 below (or from the episode's own header).
4. **3-Point Post-Generation Audit (Before Keeping a Render):**
   * *OSI Check:* Did either host call Layer 7 "the application layer," call Layer 2 "MAC/Data-Link," or say the Sovereign Stack runs on TCP/IP layers? If yes, reject and check prompt grounding.
   * *Voting Formula Check:* Did either host describe `V = 1 + R` as money, tokens, karma, or energy? Verify they stated `1` is the permanent member baseline and `R` is decaying operational stewardship inside Layer 5.
   * *Scope Check:* Did Part 1 stay accessible while explaining structure + scales, and did Part 2 clearly walk through **nodes servicing intents at small, medium, and large scales**?

---

## 4. EN Ready Episodes (`01`–`26` — Complete EN Season 3!) — Quick-Copy NotebookLM UI Prompts (`< 500 chars` Each)

### `01.source.pack.md` — Episode 01: Overture (`484/500 chars`)
```text
You are Theo & Maya opening Radio Lambda Season 3 Ep 01 Overture (Long). Cover 4 Acts: (1) Preparing the land, the Collective dream & protecting quiet voices; (2) Grounding the 7-Layer Sovereign Stack clearly APART from OSI (L6=Human Apps/Lenses, L7=External Legacy Carapace) + demystifying V=1+R (L5 member vote: 1 baseline + decaying R, NOT money/magic); (3) Friendly guide to L6 intents, lenses & ontologies + Oasis/Horizons/Mythos; (4) Roadmap of 25 enriched scenarios in 2 parts.
```

### `02.1.source.pack.md` — Scenario Zero, Part 1 (`491/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E02 Pt 1: Scenario Zero (Digital Commons). Ground strictly in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only). 3 Acts (~20 min): 1) Software, Oasis, PaaS storage at rest vs Beta transport, compute SaaS, Zero<->Alpha circle & 4 cloud traps; 2) Friendly guide to intents, Threshold/Forge lenses, Nutrition Labels, TeX Asymptote & CDG; 3) Scales (N=1, 3-Tier Seed Kits, <=100kW cap, biomes & L7 reach). Hook to Pt 2.
```

### `02.2.source.pack.md` — Scenario Zero, Part 2 (`470/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E02 Pt 2: Scenario Zero in action. Ground in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only). 3 Acts (~20m) walking through nodes servicing intents at 3 scales: 1) Small: 5-friend Tier 1 Seed Kit servicing NodeGenesis, zero-flash Threshold Lens & Nutrition Label build; 2) Medium: Tier 2 hydronic compile SaaS, PaaS & Detox Diode; 3) Large: Substrate Drift, V=1+R hijack defense & 100kW ring.
```

### `03.1.source.pack.md` — Scenario Alpha, Part 1 (`470/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E03 Pt 1: Scenario Alpha (Fabrication & Tool Library). Ground in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only). 3 Acts (~20m): 1) 6 modalities, Zero<->Alpha circle, Steady Light/Kintsugi & 4 legacy traps; 2) Friendly guide to intents, The Workshop lens, pre-cut vs raw stock, cost Read-Backs, L4 3-tier cascade & Stage I-III fleets; 3) Scales (N=1, crib + R0_GUEST repair, guild veto & L7).
```

### `03.2.source.pack.md` — Scenario Alpha, Part 2 (`475/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E03 Pt 2: Scenario Alpha in action. Ground in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only). 3 Acts (~20m) showing nodes servicing intents at 3 scales: 1) Small N=1 bench building a wheeled planter via pre-cut stock & M6 substitution; 2) Medium tool library servicing Kappa unlocks, R0_GUEST wheelchair repair, zero-telemetry PersonalSlot & Stage II retrofit; 3) Large guild mattress & manifold.
```

### `04.1.source.pack.md` — Scenario Beta, Part 1 (`461/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E04 Pt 1: Scenario Beta (Five-Artery Logistics & Mobility). Ground in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only). 3 Acts (~20m): 1) 5 arteries (people, freight, DC exergy, Wellspring water, CAKE Wi-Fi/DTN), Wanderer & 4 legacy traps; 2) Friendly guide to intents, lenses, zero-GPS/dignity rules & Stage I-III; 3) Scales (N=1, milk-run/Wi-Fi pool, No-Transit guild), biomes & L7.
```

### `04.2.source.pack.md` — Scenario Beta, Part 2 (`452/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E04 Pt 2: Scenario Beta in action. Ground silently in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only) without reciting tables. 3 Acts (~20m) showing nodes servicing intents: 1) Small N=1 Red-Lever, Wellspring & zero-GPS ConvivialExcursion; 2) Medium Clarke-Wright milk-run, Braille R0_GUEST shuttle & CAKE Wi-Fi pool; 3) Large No-Transit Revel plaza, 80% river floor & HTLC.
```

### `05.1.source.pack.md` — Scenario Gamma, Part 1 (`443/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E05 Pt 1: Scenario Gamma (Hearth & Agroecology). Ground in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only). 3 Acts (~20m): 1) Zero-token nourishment, soup+fluffy bread, nose-to-tail/vegan Feijoada & 4 food traps; 2) Friendly guide to Pantry/Bakery/Homestead lenses, ZK allergen lockers, 85/15 split & 4-ring sourcing; 3) Dual-Loop Bakery V=1+R, tropical biome & L7.
```

### `05.2.source.pack.md` — Scenario Gamma, Part 2 (`464/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E05 Pt 2: Scenario Gamma in action. Ground silently in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only) without reciting tables. 3 Acts (~20m) showing nodes servicing intents: 1) Small N=1 potato guild, wheeled herb planter, chicken tractor & Pantry detour throttle; 2) Medium Dual-Loop 85/15 Bakery, ZK allergen/R0_GUEST locker & V=1+R scope; 3) Large grain-berry mill & Revel Feijoada.
```

### `06.1.source.pack.md` — Scenario Delta, Part 1 (`442/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E06 Pt 1: Scenario Delta (Perinatal & Youth Commons). Ground in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only). 3 Acts (~20m): 1) Zero-token 90d cocoon, camera-free pods, Spontaneous Care, Wayfinder & 6 legacy traps; 2) Friendly guide to intents, 2-adult NFC/cord/Wayfinder lenses, Tabula Rasa & pediatric safety; 3) Scales (solo wrap, >=2 adult pod, guild) & L7.
```

### `06.2.source.pack.md` — Scenario Delta, Part 2 (`451/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E06 Pt 2: Scenario Delta in action. Ground silently in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only) without reciting tables. 3 Acts (~20m) showing nodes servicing intents: 1) Small N=1 90d Cocoon & 2-adult Spontaneous Home Visit; 2) Medium camera-free pod, Priority 950 nap, ratio block & R0_GUEST milk; 3) Large Wayfinder Parent Pause, Kindred & Tabula Rasa graduation.
```

### `07.1.source.pack.md` — Scenario Epsilon, Part 1 (`430/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E07 Pt 1: Scenario Epsilon (Third Place & Carapace). Ground in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only). 3 Acts (~20m): 1) Zero-ID cafe, VLAN 40/30, >=80% compute heat, Aegis SHELL-01..07, R0 Free-Pass & Waystation; 2) Friendly guide to intents, Aegis/Hypervisor lenses & zero-dollar L6 quarantine; 3) Scales, BIOME-01 condo buyout & L7 shields.
```

### `07.2.source.pack.md` — Scenario Epsilon, Part 2 (`459/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E07 Pt 2: Scenario Epsilon in action. Ground silently in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only) without reciting tables. 3 Acts (~20m) showing nodes servicing intents: 1) Small N=1 VLAN 40/30 click & Waystation immigration check; 2) Medium zero-ID portal, GPO camouflage, Aegis Stage 1 cell & returnable delivery; 3) Large floorplate Two-Speed clash, visa & <60s failover.
```

### `08.1.source.pack.md` — Scenario Zeta, Part 1 (`428/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E08 Pt 1: Scenario Zeta (CLT Shelter & Bathhouses). Ground in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only). 3 Acts (~20m): 1) 0-rent CLT, dark R0 homes, DWHR/wetlands, Porchlight & 4 shelter traps; 2) Friendly guide to intents, Porchlight/Hypervisor/brass lenses & B=1 anti-landlord lock; 3) Scales (solo studio, manor, courtyard hypervisor) & L7.
```

### `08.2.source.pack.md` — Scenario Zeta, Part 2 (`450/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E08 Pt 2: Scenario Zeta in action. Ground silently in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only) without reciting tables. 3 Acts (~20m) showing nodes servicing intents: 1) Small dark solo studio & Stage 1 zero-markup Porchlight house; 2) Medium <500ms Refuge brass key, Steady Light respite & DWHR bathhouse; 3) Large 3-way swap ring, Two-Speed block & 6-Gate sunset.
```

### `09.1.source.pack.md` — Scenario Eta, Part 1 (`435/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E09 Pt 1: Scenario Eta (Agroforestry & Coppice). Ground in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only). 3 Acts (~20m): 1) Rotational coppice, Mother-Tree vetoes, 25% foraging cap, dual-assay apothecary, Stillwater & 4 logging traps; 2) Friendly guide to intents, GIS/kiln/Stillwater lenses & 94%-dormant workflows; 3) Scales, BIOME-02/07 & L7 easements.
```

### `09.2.source.pack.md` — Scenario Eta, Part 2 (`442/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E09 Pt 2: Scenario Eta in action. Ground silently in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only) without reciting tables. 3 Acts (~20m) showing nodes servicing intents: 1) Small N=1 winter-dormant wake-up; 2) Medium 25% chanterelle cap, 2-of-2 R0_GUEST mushroom assay & solar kiln board; 3) Large Mother-Tree veto Semantic Diff, Stillwater creek & 6-Gate lock.
```

### `10.1.source.pack.md` — Scenario Theta, Part 1 (`432/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E10 Pt 1: Scenario Theta (Secondary Foundry & Glass). Ground in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only). 3 Acts (~20m): 1) Reuse-before-remelt hierarchy, XRF, glass/chlor-alkali & 4 mining traps; 2) Friendly guide to intents, Foundry Pulpit, 250ms 2-person pour locks & Stage I-III; 3) Scales (no solo molten pours!, R4 quarry vote), biomes & L7.
```

### `10.2.source.pack.md` — Scenario Theta, Part 2 (`442/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E10 Pt 2: Scenario Theta in action. Ground silently in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only) without reciting tables. 3 Acts (~20m) showing nodes servicing intents: 1) Small N=1 salvage-before-melt & solo-pour lock; 2) Medium 85% solar crucible, R0_GUEST XRF check, <=250ms 2-person pour & kiln heat export; 3) Large borosilicate/lye & ash vitrification.
```

### `11.1.source.pack.md` — Scenario Iota, Part 1 (`423/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E11 Pt 1: Scenario Iota (Open Science & Alexandria). Ground in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only). 3 Acts (~20m): 1) <=50bp metrology, N>=3 null-result parity, Socratic Tutor, 3-Tier Paper & 4 academia traps; 2) Friendly guide to intents, Almanac/Socratic/Bench lenses & Blind Hydropulper; 3) Scales, BIOME-12 SISGEN prior art & L7.
```

### `11.2.source.pack.md` — Scenario Iota, Part 2 (`453/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E11 Pt 2: Scenario Iota in action. Ground silently in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only) without reciting tables. 3 Acts (~20m) showing nodes servicing intents: 1) Small N=1 <=50bp drift block & private Socratic Tutor; 2) Medium R0_GUEST calibration, Almanac/Guildmark, Blind Hydropulper & 2nd-layer consent; 3) Large N>=3 null parity, prior art & Dormant V=1+R.
```

### `12.1.source.pack.md` — Scenario Kappa, Part 1 (`411/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E12 Pt 1: Scenario Kappa (Apprenticeship & Safety Interlocks). Ground in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only). 3 Acts (~20m): 1) 4 debt-free tiers, <=200cm tether, 3-of-3 non-kin Capstone, Guildmark & 4 traps; 2) Intents, BBS+ badges & Pillar II anti-hoarding; 3) Scales, L7 cold-boot discount, BIOME-07/11 & CCQ carapace.
```

### `12.2.source.pack.md` — Scenario Kappa, Part 2 (`461/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E12 Pt 2: Scenario Kappa in action. Ground silently in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only) without reciting tables. 3 Acts (~20m) showing nodes servicing intents: 1) Small N=1 R0-private Guildmark BKT & <50ms <=200cm tether e-stop; 2) Medium R0_GUEST, migrant mastery, <=90d cold-boot & Pillar II retrofit; 3) Large 3-of-3 non-kin Capstone, BBS+, CCQ vault & BIOME-07/11.
```

### `13.1.source.pack.md` — Scenario Lambda, Part 1 (`443/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E13 Pt 1: Scenario Lambda (Culture, Acoustics & Revel). Ground in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only). 3 Acts (~20m): 1) Brass kill-switch, Jukebox/Sarau, CITES-free luthiery, PFAS-free Futebol-Arte, Revel anti-productivity lock & 4 traps; 2) Intents, lenses, Two-Speed burst-pipe Jurisprudence & Anti-Zdanovism; 3) Scales, Stage I BOM & FR-CA carapace.
```

### `13.2.source.pack.md` — Scenario Lambda, Part 2 (`470/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E13 Pt 2: Scenario Lambda in action. Ground silently in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only) without reciting tables. 3 Acts (~20m) showing nodes servicing intents: 1) Small N=1 brass kill-switch, Revel RPG veto & CITES-free luthiery; 2) Medium PFAS-free Futebol-Arte, Jukebox/Sarau firewall & Two-Speed burst-pipe Semantic Diff; 3) Large Revel street, cB lantern & Anti-Zdanovism.
```

### `14.1.source.pack.md` — Scenario Mu, Part 1 (`446/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E14 Pt 1: Scenario Mu (Unbuilding, Biorefinery & Anti-Caste Sanitation). Ground in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only). 3 Acts (~20m): 1) >=98% 5-stream XRF triage, Taint bins, 72h >=55C reset, struvite, UDDT, anti-caste sanitation & 4 traps; 2) Intents, lenses & thermal/taint locks; 3) Scales, BIOME-01/07/08/11, Tipping-Fee Inversion & BNQ/LNT carapace.
```

### `14.2.source.pack.md` — Scenario Mu, Part 2 (`448/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E14 Pt 2: Scenario Mu in action. Ground silently in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only) without reciting tables. 3 Acts (~20m) showing nodes servicing intents: 1) Small N=1 UDDT & 72h >=55C hour-71 0s reset; 2) Medium Tipping-Fee Inversion, XRF magnetic Taint bin, Catador R0_GUEST & anti-caste sanitation emancipation; 3) Large 180g/pod struvite & 4 biomes.
```

### `15.1.source.pack.md` — Scenario Nu, Part 1 (`449/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E15 Pt 1: Scenario Nu (Fiber Shed, Zero-PFAS Textiles & Ephemeral-RAM Footwear). Ground in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only). 3 Acts (~20m): 1) 0mg PFAS/Cr(VI), >=98% 50um trap, <50ms RAM purge, Sashiko/resole, ethical/bio-leather parity & 4 traps; 2) Intents, lenses & Pillar I 85/15 loom; 3) Scales, tropical/dryland biomes, Stage I BOM & Loi 25 carapace.
```

### `15.2.source.pack.md` — Scenario Nu, Part 2 (`462/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E15 Pt 2: Scenario Nu in action. Ground silently in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only) without reciting tables. 3 Acts (~20m) showing nodes servicing intents: 1) Small N=1 LED nesting, <=50ms RAM purge & 1142bp boot resole; 2) Medium R0_GUEST, k>=5 Style Commons, Steady Light, vegan/fish-skin parity & 98% 50um trap; 3) Large T3 PPE, 85/15 loom & tropical/dryland swaps.
```

### `16.1.source.pack.md` — Scenario Xi, Part 1 (`448/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E16 Pt 1: Scenario Xi (Two-Track Open Building, Kigumi, Kintsugi & Atrium). Ground in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only). 3 Acts (~20m): 1) Habraken Track-1 >=25000bp FEA vs dark Track-2 R0, OP_SANITIZE, Kintsugi renter/DRM/EV retrofits, Atrium 4-6 clusters & 4 traps; 2) Intents, lenses & non-interference; 3) Scales, BIOME-02/07/08/11 & PE/TAL L7 shields.
```

### `16.2.source.pack.md` — Scenario Xi, Part 2 (`458/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E16 Pt 2: Scenario Xi in action. Ground silently in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only) without reciting tables. 3 Acts (~20m) showing nodes servicing intents: 1) Small N=1 Kintsugi renter window, washer DRM strip & OP_SANITIZE bay; 2) Medium fence swap, R0_GUEST bracing, Atrium 5-suite cluster & HOA block; 3) Large Roman-numeral barn-raising, IBC 104.11 & 4 biomes.
```

### `17.1.source.pack.md` — Scenario Omicron, Part 1 (`454/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E17 Pt 1: Scenario Omicron (Chosen Kinship, Kindred, Wildkin & <500ms Safe-Harbor). Ground in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only). 3 Acts (~20m): 1) N-ary covenants, <500ms non-gossiped exit, Anti-Moralism, Kindred friendships/solo/un-coupling, Wildkin 0-euthanasia/anti-poaching & 4 traps; 2) Intents & Asymmetric Friction; 3) Scales & Ricardian POA/C.c.Q. armor.
```

### `17.2.source.pack.md` — Scenario Omicron, Part 2 (`470/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E17 Pt 2: Scenario Omicron in action. Ground silently in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only) without reciting tables. 3 Acts (~20m) showing nodes servicing intents: 1) Small N=1 Kindred friendship POA, godparent custody & R1 knife-switch; 2) Medium Kigumi uncoupling, Wayfinder valve, Wildkin 0-BCC vet & viper veto; 3) Large <500ms non-gossiped exit, 150m buffer & Anti-Moralism.
```

### `18.1.source.pack.md` — Scenario Pi, Part 1 (`460/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E18 Pt 1: Scenario Pi (Polycentric Guilds, Agora, Sarau & Ricardian Treaties). Ground in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only). 3 Acts (~20m): 1) 4D patchwork, R5/R6 guilds, <1ms auto-dissolve swarms, Treaty_CID, MeshGrowthBeacon, Agora, 5-barrier Sarau & 4 traps; 2) Intents & Bicameral Subsidiarity; 3) Scales, Waystation rollover, BIOME-12 Biotic Pump & FR-CA carapace.
```

### `18.2.source.pack.md` — Scenario Pi, Part 2 (`468/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E18 Pt 2: Scenario Pi in action. Ground silently in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only) without reciting tables. 3 Acts (~20m) showing nodes servicing intents: 1) Small N=1 multilingual async Agora & R0_GUEST Stage II kit; 2) Medium 45kW R2 campus, >=85% wide beacon, 5-barrier Sarau & Waystation rollover; 3) Large <1ms theater barge swarm, BIOME-12 Biotic Pump & R5/R6 limits.
```

### `19.1.source.pack.md` — Scenario Rho, Part 1 (`459/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E19 Pt 1: Scenario Rho (Adversarial Immunity, Fault-Before-Malice & Living Shield). Ground in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only). 3 Acts (~20m): 1) Fault-Before-Malice, VLAN 40 diode, 0bp Sybils, NAACP subpoena sterility, Living Shield non-carceral ladder, 72h sunset & 4 traps; 2) Intents & Dormant V=1+R hijack math; 3) Scales, <=12W BOM, BIOME-12 LoRa & anti-SLAPP.
```

### `19.2.source.pack.md` — Scenario Rho, Part 2 (`471/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E19 Pt 2: Scenario Rho in action. Ground silently in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only) without reciting tables. 3 Acts (~20m) showing nodes servicing intents: 1) Small N=1 VLAN 40 prompt-injection trap & R0_GUEST stalkerware detox; 2) Medium Fault-Before-Malice float valve & Living Shield non-carceral grifter ladder; 3) Large 0-record subpoena, <60s bank failover & 72h sunset.
```

### `20.1.source.pack.md` — Scenario Sigma, Part 1 (`457/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E20 Pt 1: Scenario Sigma (Burnout Prevention & Somatic Homeostasis). Ground in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only). 3 Acts (~20m): 1) Sanctuary Latch, Schmitt RestShield, <=4000bp anti-martyrdom, Dual-Freeze Care Leave, pet co-regulation, drudgery automation & 4 traps; 2) Intents, lenses & B=1 rest equality; 3) Scales, 5-tier load-shedding, WBGT/15h gate & PFML L7.
```

### `20.2.source.pack.md` — Scenario Sigma, Part 2 (`461/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E20 Pt 2: Scenario Sigma in action. Ground silently in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only) without reciting tables. 3 Acts (~20m) showing nodes servicing intents: 1) Small N=1 Sanctuary Latch, Autonomic Hold & dog walk; 2) Medium 43% Anti-Martyrdom breaker, cassava wash quest, Dual-Freeze & flu 5-tier shed; 3) Large 28C/32C WBGT dome, 15h/wk Oasis gate & 6-Gate sunset.
```

### `21.1.source.pack.md` — Scenario Tau, Part 1 (`465/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E21 Pt 1: Scenario Tau (Genesis, Sovereign Intimate, Inner Eye & Waystation). Ground in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only). 3 Acts (~20m): 1) 4 onboarding pathways, R0_GUEST brass key, 3-of-5 Shamir, pet dignity, Inner Eye, 7 R0 Realms, Waystation departure & 4 traps; 2) Intents, Read-Backs & Day-0 B=1; 3) Scales, Lot 402 shims, BIOME-12 FPIC & non-custodial L7 Free-Pass.
```

### `21.2.source.pack.md` — Scenario Tau, Part 2 (`466/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E21 Pt 2: Scenario Tau in action. Ground silently in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only) without reciting tables. 3 Acts (~20m) showing nodes servicing intents: 1) Small N=1 Lot 402 shims, pocket-drive Inner Eye & R0<->R1 valve; 2) Medium R0_GUEST + dog brass key, 60s 3-of-5 Shamir & R0 vote shield; 3) Large Waystation safe-immigration, Dormant vs Departure & BIOME-12 FPIC.
```

### `22.1.source.pack.md` — Scenario Upsilon, Part 1 (`458/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E22 Pt 1: Scenario Upsilon (Ecological Shock, Wildlife Buffers, <16ms Black-Start & Refuge). Ground in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only). 3 Acts (~20m): 1) >=180d drought sponge, mutualistic wildlife oases, <16ms 5-tier islanding, zero-ID Refuge, pet parity & 5 traps; 2) Intents & 72h anti-martial-law sunset; 3) Scales, BIOME-01/07/10, Jubilee & Good Samaritan L7.
```

### `22.2.source.pack.md` — Scenario Upsilon, Part 2 (`461/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E22 Pt 2: Scenario Upsilon in action. Ground silently in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only) without reciting tables. 3 Acts (~20m) showing nodes servicing intents: 1) Small N=1 <16ms verglas islanding & BIOME-01 tower sled; 2) Medium zero-ID Open-Hearth soup, <=30m pet evacuation, anti-rumor facts & wildlife oasis; 3) Large 72h martial-law veto, Jubilee & BIOME-07/10.
```

### `23.1.source.pack.md` — Scenario Phi, Part 1 (`455/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E23 Pt 1: Scenario Phi (Dignified Aging, Emeritus Sagehood & Hearthstone). Ground in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only). 3 Acts (~20m): 1) Non-decaying B=1, T4_Emeritus_Sage 0-command, 0-camera 60GHz mmWave, <=20% care cap, Hearthstone 40d cocoon, Blind Hydropulper, terramation & 4 traps; 2) Intents & Read-Backs; 3) Scales, R0 pensions & POLST/DMA/UCEA L7 armor.
```

### `23.2.source.pack.md` — Scenario Phi, Part 2 (`474/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E23 Pt 2: Scenario Phi in action. Ground silently in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only) without reciting tables. 3 Acts (~20m) showing nodes servicing intents: 1) Small N=1 0-camera 60GHz slip check & Hearthstone cat/diary/pension will; 2) Medium 6-steward <=20% care cap, dementia garden & camera veto; 3) Large T4_Emeritus flood counsel, unmediated hospice, 40d cocoon & oak grove.
```

### `24.1.source.pack.md` — Scenario Chi, Part 1 (`456/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E24 Pt 1: Scenario Chi (Zero-LLM Triage, Pharmacopoeia & Steady Light). Ground in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only). 3 Acts (~20m): 1) <500ms Zero-LLM cord, 8 modalities, HPLC >=9950bp lock, R0 pocket-drive charts, Steady Light, 0-police drug checking, Harborline & 5 traps; 2) Intents & Assay Read-Backs; 3) Scales, UBS Fluvial boat, BIOME-08/10 & FHIR/CACTUS L7.
```

### `24.2.source.pack.md` — Scenario Chi, Part 2 (`478/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E24 Pt 2: Scenario Chi in action. Ground silently in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only) without reciting tables. 3 Acts (~20m) showing nodes servicing intents: 1) Small N=1 <500ms red cord, R0 pocket-drive wipe & Steady Light check-in; 2) Medium 0-police HPLC drug check, solenoid >=9950bp insulin lock & Mu pyrolysis; 3) Large UBS Fluvial FPIC boat & Harborline cross-border cold chain.
```

### `25.1.source.pack.md` — Scenario Psi, Part 1 (`451/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E25 Pt 1: Scenario Psi (Transformative Peacemaking & Graceful Fission). Ground in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only). 3 Acts (~20m): 1) 4-Band triage (<500ms Band-3 bypass, Anti-Karen Band-0, Unmediated Peace Hearth 0-transcript, SystemicRootCause, F_eco), envy-free fission & 4 traps; 2) Intents & Slow-Path V=1+R; 3) Scales, BIOME-02/11 & UAA/Equijustice L7.
```

### `25.2.source.pack.md` — Scenario Psi, Part 2 (`450/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E25 Pt 2: Scenario Psi in action. Ground silently in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only) without reciting tables. 3 Acts (~20m) showing nodes servicing intents: 1) Small N=1/2 Anti-Karen boot-tray & Band-3 <500ms bypass; 2) Medium 0-transcript Peace Hearth, 37C SystemicRootCause, F_eco willows & 2200K lanterns; 3) Large 51/49 envy-free fission & BIOME-02/11.
```

### `26.1.source.pack.md` — Scenario Omega, Part 1 (`453/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E26 Pt 1: Scenario Omega (Terminal Decoupling, Horizon Path & Planetary Lighthouse). Ground in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only). 3 Acts (~20m): 1) 5-Domain D_t<=200bp, 40x tax endowment + CLT, 80% sunset + <100ms sock unlink, <=15h/wk, >=5% Lighthouse kits, Horizon Path 5 milestones & 4 traps; 2) Intents & Calm Permanence; 3) Scales, NBIOME-09/11 & L7->gift.
```

### `26.2.source.pack.md` — Scenario Omega, Part 2 (`464/500 chars`)
```text
You are Theo & Maya on Radio Lambda S03E26 Pt 2: Scenario Omega Season 3 Finale! Ground silently in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only) without reciting tables. 3 Acts (~20m) servicing intents: 1) Small 5-friend Horizon Path rentals & Year-2 exit loan test; 2) Medium Halfway Gate, 1400bp medicine catch, 3x buyout defeat & 40x endowment; 3) Large 80% 60d drill, <100ms sock unlink, <=15h/wk & 5% Lighthouse kits.
```

---

## 5. Localization & Scale-Out Roadmap (EN Complete -> `PT-BR` & `FR-CA` Next)

1. **EN Scale-Out (`01`–`26` — 100% Complete, All `51` Source Packs Ready!):** Every EN episode (`01` Overture + `02`–`26` in two-part sequences) has been authored from the enriched `docs/scenarios/<slug>/README.md` specifications using [`EPISODE_TEMPLATE.md`](./EPISODE_TEMPLATE.md) and [`GROUNDING_CARD.md`](./GROUNDING_CARD.md).
2. **`PT-BR` Localization (`01`–`26` — 100% Complete, All `52/52` Source Packs Ready!):** [`pt-br/README.md`](./pt-br/README.md) & [`pt-br/GROUNDING_CARD.md`](./pt-br/GROUNDING_CARD.md) are complete, strictly grounded in [`locales/pt-br/REGIONALIZATION_BIBLE.md`](../../../locales/pt-br/REGIONALIZATION_BIBLE.md) (*São Paulo Cinza*, splitting Episode 01 into `01a` + `01b` for NotebookLM `pt-BR` duration stability, enforcing on-demand `V = 1 + R` governance discipline), with every single episode (`01a`, `01b`, `02.1`–`26.2`) ready for NotebookLM generation.
3. **`FR-CA` Localization (On Hold):** `doc/podcast/season3_take2/fr-ca/` is currently paused/on hold, with [`locales/fr-ca/REGIONALIZATION_BIBLE.md`](../../../locales/fr-ca/REGIONALIZATION_BIBLE.md) preserved if resumed later.
