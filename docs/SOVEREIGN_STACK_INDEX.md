# The Sovereign Stack (`v3.5`) — Master Reader Overview & Architecture Index

* **Locales:** **EN (Canonical)** · [🇧🇷 PT-BR (Português do Brasil)](./SOVEREIGN_STACK_INDEX_PTBR.md) · [🇨🇦 FR-CA (Français du Québec)](./SOVEREIGN_STACK_INDEX_FRCA.md)
* **Specification Maturity:** **`v3.6` Zero-Float Closed-World Baseline** — `25/25` Sovereign Scenarios · `12/12` Human × Natural Biome Playbooks · `24/24` Red-Team Skeptic Vectors · `73/73` Executable Falsification & SHACL Tests
* **Run Automated Verification:** `python3 tools/v35_runtime/audit_v35_corpus.py`

---

## 1. Where to Start (By Reader Role)

| Who You Are | Recommended Starting Point | What You Will Find |
| :--- | :--- | :--- |
| **First-Time Reader / Curious Neighbor** | [01_ARCHITECTURE.md](./01_ARCHITECTURE.md) · [02_VALUENOMICS.md](./02_VALUENOMICS.md) · [docs/biomes/README.md](./biomes/README.md) | The 7-layer stack, thermodynamic stewardship without speculation, and how to start with `5` friends (`< $500`, `0` land required) in your actual neighborhood biome. |
| **Hardcore Skeptic / Economist / Lawyer** | [docs/red_team/README.md](./red_team/README.md) · [06_TRUST_LEGAL.md](./06_TRUST_LEGAL.md) | `24` steelman critiques (`RT-ECON`, `RT-SOC`, `RT-LEG`, `RT-TECH`) with honest residual risks (`1,407 bp` mean) and executable falsification tests—zero utopian hand-waving. |
| **Community Organizer / Co-op Builder** | [docs/biomes/README.md](./biomes/README.md) · [03_SCENARIOS.md](./03_SCENARIOS.md) · [SCENARIO_BIOMES.md](./SCENARIO_BIOMES.md) | Off-the-shelf Stage 1 $\to$ 3 deployment playbooks for apartments, *plexes*, *vilas*, suburbs, warehouses, farms, drylands, coasts, caravans, forestry towns, and `FPIC` ancestral lands. |
| **Engineer / Oasis & Horizons Developer** | [05_SCHEMAS.md](./05_SCHEMAS.md) · [sovereign_v35_engine.py](../tools/v35_runtime/sovereign_v35_engine.py) · [test_red_team_v35_falsification.py](../tests/adversarial/test_red_team_v35_falsification.py) | Closed-world `@vocab: null` SHACL shapes (`core/6_intent/shacl/`), pure 64-bit integer SI validators, *Threshold*/*Waystation*/*Atrium*/*Circuitbench*/*Powerbench*/*Cellbench*/*Joy of Creating*/*Temenos*/*Xenia*/*Politeia*/*Techne*/*Episteme* engines, and `73` executable falsification tests. |

---

## 2. The Four Verified Pillars of `v3.5`

### Pillar I — All `25/25` Sovereign Scenarios (`docs/scenarios/`, Waves `A`–`G`)
Full vertical engineering blueprints across Layers 1–7 in tri-locale (`EN` / `PT-BR` / `FR-CA`), indexed in [03_SCENARIOS.md](./03_SCENARIOS.md):
* **Wave A (Foundation & Human Homeostasis):** [Zero](./scenarios/zero_software/README.md) (*Threshold*, `CDG`, *Oasis* 5-Friend Launch) · [Tau](./scenarios/tau_genesis/README.md) (*Genesis*, *Inner Eye*, ***Waystation*** `/l6/tau/waystation`) · [Sigma](./scenarios/sigma_burnout/README.md) (*Steady Light*, 5-tier load-shedding, WBGT breakers)
* **Wave B (Core Metabolism):** [Gamma](./scenarios/gamma_kitchen/README.md) (Kitchen & `90d` Larder) · [Alpha](./scenarios/alpha_fabrication/README.md) (*Kintsugi* Fab, ***Circuitbench*** `/l6/alpha/circuitbench`, ***Powerbench*** `/l6/alpha/powerbench`, ***Cellbench*** `/l6/alpha/cellbench` & *Loi 29*) · [Beta](./scenarios/beta_transit/README.md) (*Wellspring*, *Wanderer*, ***Xenia*** `/l6/beta/xenia` 5-Artery Cross-Border Mutual Aid, `>= 8,000 bp` Weir, `< 5 ms` Red-Lever)
* **Wave C (Kinship, Care & Shelter):** [Delta](./scenarios/delta_childcare/README.md) (*Wayfinder*, Youth Agency, 2-Adult NFC, Holder Milk) · [Omicron](./scenarios/omicron_kinship/README.md) (*Kindred*, *Wildkin*, `< 500 ms` Duress Exit) · [Kappa](./scenarios/kappa_apprenticeship/README.md) (*Guildmark*, `3-of-3` ZKP & *Episteme* Cross-Border Bridge) · [Zeta](./scenarios/zeta_lodging/README.md) (*Porchlight*, `DWHR`, `FUS`/`TAL`)
* **Wave D (Regenerative Materials):** [Eta](./scenarios/eta_coppice/README.md) (*Stillwater*, Coppice & Mother-Tree Veto) · [Mu](./scenarios/mu_extraction/README.md) (Unbuilding, Biochar & UDDT) · [Theta](./scenarios/theta_foundry/README.md) (Secondary Solar Foundry) · [Nu](./scenarios/nu_fashion/README.md) (Textiles & `< 50 ms` RAM Purge) · [Xi](./scenarios/xi_architecture/README.md) (*Kigumi* Open Building, *Atrium* `R1`/`R0` Cluster Lens `/l6/xi/atrium`, `>= 25,000 bp` FEA)
* **Wave E (Civic, Epistemic & Cultural Commons):** [Epsilon](./scenarios/epsilon_coworking/README.md) (*Aegis* Statutory Carapace, Immigration Assessment & *Techne* L7 Labor/Union Triage) · [Iota](./scenarios/iota_epistemic/README.md) (*Socratic Tutor*, ***Episteme*** `/l6/iota/episteme` Cross-Border `N>=3`/`Prior Art`/`SISGEN` & *Guildmark* Bridge, 300-yr Rag Paper) · [Lambda](./scenarios/lambda_cultural/README.md) (*Revel*/*Folia*, ***Joy of Creating*** `/l6/lambda/joy-of-creating`, ***Temenos*** `/l6/lambda/temenos`, `<= 2,000 bp` Studio Cap) · [Pi](./scenarios/pi_guild/README.md) (*Agora* Enveloping-$R_2$ Guilds, ***Politeia*** `/l6/pi/politeia` Organic Ecological `R3`–`R6` Civil Governance, ***Techne*** `/l6/pi/techne` Temporal Fluidity & L7 Labor/Union Bridge, & Ephemeral Swarms)
* **Wave F (Health, Resilience & Aging):** [Chi](./scenarios/chi_paramedic/README.md) (Holistic Clinic, `>= 9,950 bp` `HPLC`, Zero-LLM `< 500 ms`) · [Upsilon](./scenarios/upsilon_shock/README.md) (*Refuge*, `< 16 ms` Black-Start) · [Phi](./scenarios/phi_elder/README.md) (*Hearthstone*, `<= 2,000 bp` Care Pod, `60 GHz` mmWave)
* **Wave G (Justice, Immunity & Decoupling):** [Psi](./scenarios/psi_mediation/README.md) (4-Band Triage, Anti-"Karen" Nudge & Integer Fission) · [Rho](./scenarios/rho_adversarial/README.md) (*Living Shield*, Subpoena Sterility, `VLAN 40` Diode) · [Omega](./scenarios/omega_decoupling/README.md) (*Horizon Path*, `40x` Tax Endowment, `>= 1,500 bp` Anti-Cult Exit Reserve)

### Pillar II — All `12/12` Human × Natural Biome Playbooks (`docs/biomes/`)
Horizontal off-the-shelf playbooks with `36` SHACL-validated `BiomeAdaptationProfileV50` overlays across `EN` / `PT-BR` / `FR-CA` — see [docs/biomes/README.md](./biomes/README.md) & [HORIZONS_NATURAL_BIOMES.md](./HORIZONS_NATURAL_BIOMES.md):
* **Urban Cores:** [BIOME-01](./biomes/BIOME-01_vertical_urban.md) (Vertical Tower) · [BIOME-10](./biomes/BIOME-10_missing_middle.md) (Missing-Middle Winter Plex) · [BIOME-02](./biomes/BIOME-02_horizontal_vila.md) (Horizontal *Vila*/*Mutirão*)
* **Productive Spine:** [BIOME-03](./biomes/BIOME-03_suburban_courtyard.md) (Suburban Courtyard) · [BIOME-04](./biomes/BIOME-04_brownfield_maker.md) (Brownfield Maker Warehouse) · [BIOME-05](./biomes/BIOME-05_periurban_greenbelt.md) (Peri-Urban Greenbelt)
* **Watershed, Amphibious & Dryland:** [BIOME-06](./biomes/BIOME-06_deep_rural_watershed.md) (400 ha Rural Watershed) · [BIOME-07](./biomes/BIOME-07_coastal_amphibious.md) (Coastal/Riverine Amphibious) · [BIOME-08](./biomes/BIOME-08_arid_sertao_oasis.md) (*Sertão* Solar Oasis)
* **Forests & Ephemeral:** [BIOME-09](./biomes/BIOME-09_ephemeral_caravan.md) (6h Relief Caravan) · [BIOME-11](./biomes/BIOME-11_forest_modern.md) (Ex-Logging Regenerative Town) · [BIOME-12](./biomes/BIOME-12_forest_traditional_fpic.md) (Ancestral Territory — strictly `FPIC_ANCESTRAL_OPT_IN_ONLY`)

### Pillar III — All `24/24` Red-Team Skeptic Dossiers (`docs/red_team/`)
Steelman adversarial formalization (`12` SHACL-validated `RedTeamDossierV50` manifests across `EN` / `PT-BR` / `FR-CA`) — see [docs/red_team/README.md](./red_team/README.md):
* [Dossier 1 — Economic & Thermodynamic (`RT-ECON-01`..`06`)](./red_team/RT-01_economic_thermodynamic.md)
* [Dossier 2 — Governance, Power & Sociological (`RT-SOC-01`..`06`)](./red_team/RT-02_governance_power_sociological.md)
* [Dossier 3 — Legal, State & Geopolitical (`RT-LEG-01`..`06`)](./red_team/RT-03_legal_state_geopolitical.md)
* [Dossier 4 — Technical, Security & Systems (`RT-TECH-01`..`06`)](./red_team/RT-04_technical_security_systems.md)

### Pillar IV — Executable Zero-Float Runtime, SHACL Shapes & Corpus Auditor
* **SHACL Closed-World Contracts:** [shacl_biome_adaptation_v50.jsonld](../core/6_intent/shacl/shacl_biome_adaptation_v50.jsonld) · [shacl_tau_waystation_v35.jsonld](../core/6_intent/shacl/shacl_tau_waystation_v35.jsonld) · [shacl_red_team_dossier_v50.jsonld](../core/6_intent/shacl/shacl_red_team_dossier_v50.jsonld) · [shacl_zeta_r0_r1_access_v36.jsonld](../core/6_intent/shacl/shacl_zeta_r0_r1_access_v36.jsonld) · [shacl_xi_atrium_v36.jsonld](../core/6_intent/shacl/shacl_xi_atrium_v36.jsonld) · [shacl_alpha_circuitbench_v36.jsonld](../core/6_intent/shacl/shacl_alpha_circuitbench_v36.jsonld) · [shacl_alpha_powerbench_v36.jsonld](../core/6_intent/shacl/shacl_alpha_powerbench_v36.jsonld) · [shacl_alpha_cellbench_v36.jsonld](../core/6_intent/shacl/shacl_alpha_cellbench_v36.jsonld) · [shacl_lambda_joy_of_creating_v36.jsonld](../core/6_intent/shacl/shacl_lambda_joy_of_creating_v36.jsonld) · [shacl_lambda_temenos_v36.jsonld](../core/6_intent/shacl/shacl_lambda_temenos_v36.jsonld) · [shacl_beta_xenia_v36.jsonld](../core/6_intent/shacl/shacl_beta_xenia_v36.jsonld) · [shacl_pi_politeia_v36.jsonld](../core/6_intent/shacl/shacl_pi_politeia_v36.jsonld) · [shacl_pi_techne_v36.jsonld](../core/6_intent/shacl/shacl_pi_techne_v36.jsonld) · [shacl_iota_episteme_v36.jsonld](../core/6_intent/shacl/shacl_iota_episteme_v36.jsonld)
* **Zero-Float Engine & Auditor:** [sovereign_v35_engine.py](../tools/v35_runtime/sovereign_v35_engine.py) · [audit_v35_corpus.py](../tools/v35_runtime/audit_v35_corpus.py)
* **Executable `24/24` Falsification & `v3.6` Suite:** [test_red_team_v35_falsification.py](../tests/adversarial/test_red_team_v35_falsification.py) (`73/73` passing)
