# HORIZONS ENGINE ARCHITECTURE & TECHNICAL SPECIFICATION

**Document ID:** `HORIZONS-ARCH-V2.1`  
**Date:** `2026-12-02`  
**Milestone:** Split Dual-Game (`Horizons: Towns` + `Horizons: Earth` + `Shared Continuity Core`), Event-Driven Generational Timeline, Open World-Data Interface, Virtual-Only Layer 7 & Scenario-Driven Layer 6 Lenses  
**Classification:** Authoritative Technical Systems Specification  
**Standard:** C++20 (`-std=c++20`) / WebGPU (`WGSL`) / Flecs ECS / Canonical 64-Bit Fixed-Point SI Core  
**Companion Specifications:** [OASIS_ARCHITECTURE.md](./OASIS_ARCHITECTURE.md) (`OASIS-ARCH-V5.2`) · [HORIZONS_GDD.md](./HORIZONS_GDD.md) (`HORIZONS-GDD-V2.1`) · [HORIZONS_TOWNS_GDD.md](./HORIZONS_TOWNS_GDD.md) (`HORIZONS-TOWNS-GDD-V2.0`) · [HORIZONS_EARTH_GDD.md](./HORIZONS_EARTH_GDD.md) (`HORIZONS-EARTH-GDD-V1.1`) · [COMPANION_APP_ARCHITECTURE.md](./COMPANION_APP_ARCHITECTURE.md)  
**Status:** Foundational Baseline (`v2.1`)

---

## 1. Trilogy System Topology & Strict Separation of Concerns (SoC)

### 1.1. Three-Game Simulator Continuum Over One 9-Daemon Sovereign Stack
The simulation vanguard of The Collective consists of **three decoupled Layer 1b client engines** sharing **zero embedded daemons** and routing real-world governance strictly through the canonical **9 native POSIX daemons** (`col-telemetryd`, `col-meshd`, `col-storaged`, `col-swarmd`, `col-execd`, `col-kmsd`, `col-commonsd`, `col-gatewayd`, `col-adversaryd`):

```text
+-------------------------------+   0x01    +-----------------------------------+   0x01    +-----------------------------------+
|  OASIS (core/1_simulation)    |---------->|  HORIZONS: TOWNS                  |---------->|  HORIZONS: EARTH                  |
|  Layer 1b-Micro (R0-R2)       | Watershed |  core/1_horizons/towns/ (R3-R4)   | Bioregion |  core/1_horizons/earth/ (R5-R6)   |
|  • 32x32x32 Voxel Chunks      | Aggregate |  • Hydrology DAG & Corridors      | Rollup    |  • Icosahedral DGGS Globe         |
|  • Socratic Micro-Agency      | Digest    |  • Nested BIOME-01..09 Towns      | Digest    |  • Biotic Pumps & Wind-Sail Lanes |
|  • UHAI 65,728B / 327,872B    | (64B)     |  • Mortal Watershed Avatar (80B)  | (64B)     |  • Mortal Envoy Lineage (80B)     |
+---------------+---------------+           +-----------------+-----------------+           +-----------------+-----------------+
                |                                             |                                               |
                |                       Shared Continuity Core: core/1_horizons/shared/                       |
                |                       (signal_nudge_model.hpp, avatar_lineage_engine.hpp, NBIOME-01..12)    |
                |                                             |                                               |
                | UHAI Afferent (0x01)                        | HORIZONS_DRAFT_PROPOSAL (0x01)                | HORIZONS_DRAFT_PROPOSAL (0x01)
                v                                             v                                               v
===================================================================================================================================
   BOUNDARY: Fixed-Point SI SPSC Rings (/dev/shm/uhai_*)   |   AF_UNIX (SOCK_SEQPACKET)   |   TLS v1.3 :8443 (VLAN 30)
===================================================================================================================================
                |                                             |                                               |
                v                                             v                                               v
+---------------------------------------------------------------------------------------------------------------------------------+
|                                CANONICAL 9-DAEMON SOVEREIGN STACK (ZERO EXTRA DAEMONS)                                          |
| • L7 col-adversaryd : VLAN 40 DMZ, Virtual-Only Layer 7 Representatives (Zero Live L7 Data), MacroGeopoliticalRegime DES          |
| • L6 col-commonsd   : W3C JSON-LD/SHACL Graph, Scenario-Driven Layer 6 Lenses (0..N per scenario; GIS/Settlement Tools + Anchor   |
|    + col-gatewayd     Routes /api/l6/v1/horizons/{watershed,corridor,diplomacy,planetary}), Read-Back, HTTP 405 Write Guard         |
| • L5 col-kmsd       : Polycentric Governance Kernel, V_i(t) = 1 + R_i(t), FROST/BBS+, Enveloping Hypervisor, EstateLiberation   |
| • L4 col-execd      : Blind Keyless 10 Hz Wasmtime BPMN VM, 3-Tier Hardware Cascade, Zero L7 Sockets (No l4_l7.sock)            |
| • L3 col-storaged   : PoTW (uJ/kJ), lambda_ERC, Pairwise BCC Cycle-Canceling, IPLD CRDTs & Arcadia Peer Digest Aggregation      |
|    + col-swarmd       Anonymized Peer-Cluster Horizons Signal Relays & Deterministic Replay Audits                                |
| • L2 col-meshd      : Reticulum RNS, LoRa / HF / Microwave / Vessel DTN Sync & Physical Interlocks                              |
| • L1 col-telemetryd : Physical Fieldbus HAL, Gate G6 Airgap Filter (drops 0x01, accepts 0x02 ATECC608A hardware root ONLY)       |
+---------------------------------------------------------------------------------------------------------------------------------+
```

### 1.2. Anti-Bleed Invariants (`SBR-1`..`SBR-5` & `H-SBR-6`)
1. **Zero Extra POSIX Daemons (`SBR-1`):** `Horizons: Towns`, `Horizons: Earth`, and `Horizons Shared` compile as standalone client engines and link zero Sovereign Stack daemons.
2. **Zero In-Engine Private Keys (`SBR-2`):** Private Ed25519, FROST, and BBS+ keys reside exclusively inside `col-kmsd`, hardware secure elements (`ATECC608A`), or Web Crypto `extractable: false` storage in Layer 6 Lenses.
3. **Zero Custom P2P Sockets (`SBR-3`):** Peer digests (`HorizonsPeerSignalDigest`) arrive via `col-meshd` / `col-storaged` / `col-swarmd` host bridges—never raw sockets inside the game client.
4. **Immutable Oasis UHAI ABI (`SBR-4`):** Oasis's `TOTAL_SHM_SIZE == 65,728` and `TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872` rings remain untouched inside `core/1_simulation/`.
5. **Strict `0x02` Live-Telemetry Rejection (`H-SBR-6`):** `ValidateDigestAirgap` rejects any packet stamped `QUALITY_HARDWARE_ROOT (0x02)` or `!= 0x01` across both `Oasis -> Towns` and `Towns -> Earth` bridges (`REJECTED_HARDWARE_ROOT_AIRGAP`), as well as inside `GenerateCommunitySuccessionSlate`.
6. **Strict `l4_l7.sock` Ban & `HTTP 405` Guard (`CCI-1`):** Layer 4 (`col-execd`) never contacts Layer 7 (`col-adversaryd`), and `col-gatewayd` rejects direct mutations to `/api/v1/l1..l5/*` and `/api/v1/l7/*` with `HTTP 405`.
7. **Virtual-Only Layer 7 Representatives (`H-SBR-7`):** Horizons never plugs live real-world Layer 7 APIs, legal registries, or live external institutional feeds into the simulation. External Layer 7 entities, laws, and markets are modeled exclusively via deterministic virtual representatives inside `col-adversaryd` DES.

---

## 2. Multi-Scale Geospatial & Memory Partition Budgets

### 2.1. Distinct Spatial Kernels (`Towns` vs. `Earth`)
* **`Horizons: Towns` Kernel (`towns/src/engine/watershed/`, `corridors/`):**
  - High-resolution `R5`–`R7` DGGS cells (`1`–`25 km2` resolution) forming directed acyclic **Watershed Hydrology Graphs** (Strahler stream order, aquifer capacity `m3`, keyline retention, `>= 8,000 bp` river weir checks) and **Multi-Modal Town Corridor Graphs** (`RAIL_HEAVY`, `HVDC_GRID`, `RIVER_BARGE`, `CARGO_TRUNK`, `DARK_FIBER_DTN`, plus `No-Transit` wildlife sanctuary polygons).
  - Embeds Oasis socio-spatial town nodes (`BIOME-01`..`09`) inside `NBIOME-01`..`12` biophysical envelopes.
* **`Horizons: Earth` Kernel (`earth/src/engine/globe/`, `biosphere/`, `shipping/`):**
  - Full-sphere icosahedral `R2`–`R4` DGGS globe (`20` icosahedral base faces) indexing continental bioregions, `NBIOME-01`..`12` tipping-point cells, **Atmospheric Moisture River Edges** (`NBIOME-01` -> `NBIOME-02`/`08`), **Zero-Bunker Wind-Electric Pelagic Shipping Lanes** (`NBIOME-12`), **Perennial `R5`/`R6` Macro-Guild Networks**, and **Layer 7 Intergovernmental Jurisdictions**.

### 2.2. Dual `256 MiB` WASM Linear Memory Budgets (`-sALLOW_MEMORY_GROWTH=0`)
Because **Horizons: Towns** and **Horizons: Earth** compile as separate executables (`horizons_towns` and `horizons_earth`), each receives its own full `256 MiB` (`268,435,456` bytes) zero-allocation linear memory arena tuned to its scale:

| Partition Region | `Horizons: Towns` (`256 MiB`) | `Horizons: Earth` (`256 MiB`) |
| :--- | :--- | :--- |
| **Primary Spatial Arena** | `56 MiB` (`R5`–`R7` Watershed DGGS tiles + topography) | `48 MiB` (`R2`–`R4` Icosahedral globe tiles + ocean grid) |
| **Topological Edge CSR Arrays** | `36 MiB` (Hydrology DAG + Rail/Barge/HVDC + `BCC` channels) | `40 MiB` (Flying rivers + Oceanic sail lanes + `R5`/`R6` Guild links) |
| **Flecs ECS & Agency Buffers** | `28 MiB` (Town parliaments + Socratic evaluation + Towns Avatar) | `36 MiB` (Bioregional polities + L7 DES + 8-Gen Envoy Lineage) |
| **Stochastic Rings & Replays** | `16 MiB` (`Oasis -> Towns` rings + `40`-yr `SplitMix64` log) | `20 MiB` (`Towns -> Earth` rings + `300`-yr `SplitMix64` chronicle) |
| **Biome & 25-Scenario Tables** | `12 MiB` (`NBIOME-01`..`12` + 25 Towns-scale scenario manifests) | `12 MiB` (`NBIOME-01`..`12` + 25 Earth-scale scenario manifests) |
| **WebGPU Staging & Uniforms** | `64 MiB` (Location vignette loops/dioramas + schematic textures) | `56 MiB` (Location vignette loops/dioramas + globe schematic shaders) |
| **Runtime Stack & Scratch** | `44 MiB` (WASM `2 MiB` stack + pthreads + serialization buffers) | `44 MiB` (WASM `2 MiB` stack + pthreads + serialization buffers) |
| **Total Hard Ceiling** | **`256 MiB` (`268,435,456` bytes)** | **`256 MiB` (`268,435,456` bytes)** |

### 2.3. Event-Driven Generational Timeline Scheduler (`engine/clock/`)
Neither **Horizons: Towns** nor **Horizons: Earth** runs as a real-time frame-grinding city builder. Both clients execute an **Event-Driven Generational Timeline Scheduler** (comparable to generational chronicle pacing without tactical combat):
1. **Play-Until-Event Loop:** Pressing Play advances fixed-point deterministic hydrology, corridor, metabolic, and stochastic hazard solvers across days, seasons, years, or decades while the embodied Avatar ages.
2. **Narrative Interrupts & Epistemic Horizons:** When a stochastic hazard, personal life milestone (**The Sanctum**, **The Bedrock**, **The Soul**), or watershed/bioregional threshold fires within the Avatar's physical and Sovereign node epistemic horizon, the clock pauses and surfaces a narrative event alongside relevant **Layer 6 Application Lenses**.
3. **Friction-Reduction Pacing:** Building infrastructure, automating routines, and delegating to trusted stewards reduces decision friction and naturally accelerates timeline passage while nudging stochastic priors toward higher resilience.
4. **Living Location Vignette Stage:** The main visual scene behind the Chronicle Desk plays a short rendered or pre-rendered looping video of the Avatar's current location, keyed deterministically by `(natural_biome_id, socio_spatial_biome_id, season_index, collective_transition_tier)` derived from fixed-point `0x01` state (`composite_dependency_dt_bp`, `ecological_floor_f_eco_bp`). As player choices move a region toward **decaying legacy Layer 7** or **thriving Collective stewardship**, the vignette cross-fades cleanly within the `256 MiB` client memory ceiling.

### 2.4. Open World-Data Sourcing Interface & Same-Avatar Dual Playthrough
* **Open World-Data Sourcing Interface:** Both engines ingest world substrates through a uniform data interface supporting either (a) **offline real-world GIS elevation, hydrology, and biome datasets** paired with privacy-preserving statistical community approximations (zero raw personal data), or (b) **synthetic procedurally generated worlds**. Live real-world Layer 7 data is strictly excluded (`H-SBR-7`).
* **Same-Avatar Dual Playthrough & Planned Cross-Scale Reconciliation:** A player may carry the exact same `EmbodiedAvatarProfile` from **Horizons: Towns** into **Horizons: Earth** to run a dual playthrough across scales. A planned **Cross-Scale Reconciliation** layer (epoch-stamped CRDT merge over `0x01` digests) will allow diverging `Towns` and `Earth` playthroughs sharing an Avatar lineage to converge back to a common canonical truth.

---

## 3. Canonical 64-Bit Fixed-Point SI Macro Metrology

Zero IEEE-754 `float` or `double` types, literals, or opcodes appear in any simulation kernel, struct, or JSON catalog. Exact power-of-`1,000` integer conversions preserve conservation across `Oasis -> Towns -> Earth`:

| Quantity | Oasis (`L1b-Micro`) | Horizons (`Towns` & `Earth`) | Exact Integer Rule |
| :--- | :--- | :--- | :--- |
| **Exergy / Heat** | `uJ` (microjoule) | `kJ` (kilojoule) | `1 kJ = 1,000,000,000 uJ` |
| **Power** | `mW` (milliwatt) | `kW` or `MW` | `1 kW = 1,000,000 mW` |
| **Mass / Carbon** | `mg` (milligram) | `kg` or `t` (`1,000 kg`) | `1 kg = 1,000,000 mg` |
| **Water Volume** | `mL` (milliliter) | `m3` (cubic meter) | `1 m3 = 1,000,000 mL` |
| **Distance** | `mm` (millimeter) | `m` or `km` | `1 km = 1,000,000 mm` |
| **Temperature** | `mK` (millikelvin) | `mK` (millikelvin) | `1:1` direct preservation |
| **Ratios / Rates** | `bp` (`10,000 = 100%`) | `bp` (`10,000 = 100%`) | `1:1` direct preservation |
| **Acoustics** | `cB` (one-tenth dBA) | `cB` (corridor buffers) | `1:1` direct preservation |

Non-linear ecological tipping and decay functions evaluate via piecewise-linear integer lookup tables (`exp_neg_lut_bp`, `tanh_lut_bp`) over `[0..10,000 bp]`.

---

## 4. Shared C++20 Wire Contracts (`core/1_horizons/shared/src/`)

All wire contracts compile cleanly under `clang++ -std=c++20 -Wall -Wextra -Wpadded -Werror` with explicit alignment padding and `static_assert` proofs.

### 4.1. Cascading Stochastic Digests (`stochastic/signal_nudge_model.hpp`)

```cpp
struct alignas(8) OasisWatershedAggregateDigest { // 64 bytes (Oasis -> Towns)
    uint64_t watershed_cell_id;
    uint64_t epoch_tick;
    int64_t  net_exergy_export_kj_season;
    uint32_t composite_dependency_dt_bp;
    uint32_t node_fitness_bp;
    int32_t  ecological_floor_f_eco_bp;
    uint32_t anti_burnout_headroom_bp;
    uint32_t stage3_fleet_ratio_bp;
    uint32_t active_settlement_count;
    uint8_t  quality_flag;       // Strictly 0x01 (QUALITY_SIMULATED)
    uint8_t  natural_biome_id;   // 1..12
    uint8_t  reserved[14];
};
static_assert(sizeof(OasisWatershedAggregateDigest) == 64u);

struct alignas(8) HorizonsTownsBioregionDigest { // 64 bytes (Towns -> Earth)
    uint64_t bioregion_id;
    uint64_t epoch_tick;
    int64_t  net_exergy_export_kj_season;
    uint32_t composite_dependency_dt_bp;
    uint32_t watershed_hydrology_health_bp;
    int32_t  bioregion_f_eco_bp;
    uint32_t bcc_clearing_velocity_bp;
    uint32_t k3_producer_redundancy_bp;
    uint32_t stage3_corridor_ratio_bp;
    uint32_t anti_burnout_headroom_bp;
    uint32_t active_watershed_count;
    uint8_t  quality_flag;               // Strictly 0x01
    uint8_t  dominant_natural_biome_id;  // 1..12
    uint8_t  reserved[6];
};
static_assert(sizeof(HorizonsTownsBioregionDigest) == 64u);

struct alignas(8) HorizonsPeerSignalDigest { // 64 bytes (Peer Towns or Peer Earth)
    uint64_t bioregion_id;
    uint64_t epoch_tick;
    uint32_t peer_corridor_reliability_bp;
    uint32_t upstream_baseflow_health_bp;
    uint32_t peer_bcc_reciprocity_bp;
    uint32_t open_blueprint_adoption_bp;
    uint32_t solidarity_swarm_readiness_bp;
    uint32_t peer_cluster_count;
    int64_t  corridor_haul_savings_kj_season;
    uint8_t  quality_flag;               // Strictly 0x01
    uint8_t  reserved[15];
};
static_assert(sizeof(HorizonsPeerSignalDigest) == 64u);

struct alignas(8) MacroStochasticPrior { // 32 bytes
    uint32_t                base_hazard_rate_bp;
    uint32_t                irreducible_floor_bp;
    uint32_t                oasis_weight_bp;
    uint32_t                peer_weight_bp;
    uint32_t                max_nudge_delta_bp;
    uint32_t                variance_envelope_bp;
    MacroGeopoliticalRegime regime;
    uint8_t                 reserved[7];
};
static_assert(sizeof(MacroStochasticPrior) == 32u);

struct alignas(8) MacroStochasticPosterior { // 32 bytes
    uint32_t          posterior_hazard_rate_bp;
    union {
        int32_t oasis_nudge_bp;
        int32_t vertical_nudge_bp;
    };
    int32_t           peer_nudge_bp;
    int32_t           regime_shift_bp;
    uint32_t          posterior_variance_bp;
    uint32_t          attenuation_potential_bp;
    NudgeRejectReason status;
    uint8_t           quality_flag;
    uint8_t           reserved[6];
};
static_assert(sizeof(MacroStochasticPosterior) == 32u);

struct alignas(8) HorizonsDraftProposalPayload { // 320 bytes
    uint8_t  proposal_cid[32];
    uint8_t  origin_watershed_did[32];
    uint64_t target_dggs_cell_id;
    uint64_t timestamp_ns;
    uint32_t scenario_id;
    uint32_t estimated_dt_delta_bp;
    int32_t  estimated_f_eco_delta_bp;
    uint16_t proposal_kind;
    uint8_t  quality_flag;
    uint8_t  status;
    char     target_lens_uri[48];
    char     summary_jsonld[176];
};
static_assert(sizeof(HorizonsDraftProposalPayload) == 320u);
```

Both `EvaluateDualSignalNudge` (`Oasis -> Towns`) and `EvaluateTownsToEarthNudge` (`Towns -> Earth`) enforce `ValidateDigestAirgap` (`0x01` only, `0x02` rejected) and apply a two-stage clamp guaranteeing local resilience never accumulates negative hazard debt prior to adding external `MacroGeopoliticalRegime` shifts (`-600` to `+3,200 bp`).

### 4.2. Embodied Avatar & Succession Contracts (`avatar/avatar_lineage_engine.hpp`)

```cpp
struct alignas(8) AvatarTraitVector { // 32 bytes
    uint32_t distinctive_trait_mask; // EmergentTraitFlags bitmask
    uint16_t openness_bp;
    uint16_t conscientiousness_bp;
    uint16_t extraversion_bp;
    uint16_t agreeableness_bp;
    uint16_t neuroticism_bp;
    uint16_t grit_stoicism_bp;
    uint16_t ability_aptitude_bp;
    uint16_t skill_aptitude_bp;
    uint16_t will_aptitude_bp;
    uint16_t judgment_aptitude_bp;
    uint8_t  reserved[8];
};
static_assert(sizeof(AvatarTraitVector) == 32u);

struct alignas(8) EmbodiedAvatarProfile { // 80 bytes
    uint64_t          avatar_id;
    uint64_t          home_region_cell_id;
    AvatarTraitVector traits;
    uint32_t          active_reputation_bp;
    uint32_t          generation_index;
    uint32_t          burnout_strain_bp;
    uint32_t          wisdom_anchor_mentorship_bp;
    uint16_t          age_years;
    uint16_t          lifespan_expectancy_years;
    AvatarVocation    vocation;
    HorizonsScaleMode scale_mode;
    uint8_t           origin_natural_biome_id;
    uint8_t           is_alive;
    uint8_t           wisdom_anchor_enshrined;
    uint8_t           quality_flag;
    uint8_t           reserved[6];
};
static_assert(sizeof(EmbodiedAvatarProfile) == 80u);

struct alignas(8) CommunityCultivationProfile { // 64 bytes
    uint64_t          epoch_tick;
    uint32_t          kappa_apprenticeship_bp;
    uint32_t          sigma_homeostasis_bp;
    uint32_t          tau_inclusion_migration_bp;
    uint32_t          eta_ecological_vitality_bp;
    uint32_t          pi_polycentric_health_bp;
    uint32_t          lambda_cultural_montage_bp;
    uint32_t          chi_upsilon_resilience_bp;
    uint32_t          omega_autonomy_bp;
    uint32_t          psi_restorative_trust_bp;
    uint32_t          predecessor_wisdom_bp;
    uint8_t           dominant_natural_biome_id;
    HorizonsScaleMode scale_mode;
    uint8_t           quality_flag;
    uint8_t           reserved[13];
};
static_assert(sizeof(CommunityCultivationProfile) == 64u);

struct alignas(8) SuccessionSlate { // 416 bytes
    EmbodiedAvatarProfile candidates[5];
    uint64_t              seed_digest;
    uint32_t              candidate_count; // Clamped to [3, 5]
    uint8_t               status;          // 0 = OK, 1 = REJECTED_AIRGAP
    uint8_t               quality_flag;
    uint8_t               reserved[2];
};
static_assert(sizeof(SuccessionSlate) == 416u);
```

`AdvanceAvatarYear` ages the embodied Avatar (`<= 110` years max) and enshrines passed stewards (`wisdom_anchor_enshrined = 1` per `Scenario Phi`). `GenerateCommunitySuccessionSlate` enforces non-hereditary succession (`active_reputation_bp <= 1,500 bp` regardless of predecessor reputation) while biasing Big-Five traits, Socratic aptitudes, vocations, origin biomes (`Tau`), and `EmergentTraitFlags` from `CommunityCultivationProfile`.

---

## 5. Layer 6 Application Lens Plurality & Anchor API (`col-commonsd` + `col-gatewayd`)

Detailed GIS cartography, grade-aware corridor routing, metabolic flow atlases, and settlement management live in real, local-first **Layer 6 Application Lenses** running alongside Horizons over the game-sourced (`0x01`) Sovereign Stack reality (the exact same lenses stewards use over live `0x02` reality).

**Scenario-Driven Lens Plurality (`0..N` Lenses per Scenario):** Layer 6 lenses are designed on a case-by-case basis as the 25 canonical scenarios are elaborated—a scenario may require zero lenses, one lens, or twenty specialized lenses. Both **Horizons: Towns** and **Horizons: Earth** export strictly simulated (`0x01`) draft proposals (`HorizonsDraftProposalPayload`) upward over `TLS v1.3 :8443 VLAN 30`, where stewards perform Deterministic Read-Back and `FROST` / `V_i(t) = 1 + R_i(t)` ratification. The four anchor endpoints below illustrate initial macro lens surfaces rather than a fixed total:

| Paired Game | Macro Layer 6 Lens Endpoint | `AppCapabilityManifestV1` ID | Real-World Governance Scope |
| :--- | :--- | :--- | :--- |
| **`Horizons: Towns`** | `GET /api/l6/v1/horizons/watershed` | `lens:horizons.watershed.v1` | Basin `F_eco` floors, `>= 8,000 bp` river weir treaties, `EnvelopingNode` basin bounds, aquifer budgets. |
| **`Horizons: Towns`** | `GET /api/l6/v1/horizons/corridor` | `lens:horizons.corridor.v1` | Inter-town rail/barge schedules, `BCC` multi-hop clearing headroom, `MeshGrowthBeacon` `k >= 3` workshop siting. |
| **`Horizons: Earth`** | `GET /api/l6/v1/horizons/diplomacy` | `lens:horizons.diplomacy.v1` | Tripartite `Treaty_CID` charters, Perennial `R5` Macro-Guild bylaws (`r5R6ZeroTerritorialCoercionVerified == true`), Graceful Fission, `VLAN 40` compacts. |
| **`Horizons: Earth`** | `GET /api/l6/v1/horizons/planetary` | `lens:horizons.planetary.v1` | Nine Planetary Boundaries telemetry digests, wind-sail oceanic corridors, `>= 500 bp` Genesis Seed Kit allocations, `R6` optical diode broadcasts. |

Direct mutations to `/api/v1/l1..l5/*` and `/api/v1/l7/*` return `HTTP 405 Method Not Allowed`.

---

## 6. Repository Layout, Toolchain & Verification Gates (`HG1`–`HG6`)

Horizons shares the pinned toolchain specified in [OASIS_ARCHITECTURE.md](./OASIS_ARCHITECTURE.md) §2 (`CMake >= v3.28.3`, `Ninja`, `clang++ -std=c++20 -Wall -Wextra -Wpadded -Werror`, `vcpkg`, and `emsdk v3.1.56` with `emdawnwebgpu`):

```text
core/1_horizons/
├── CMakeLists.txt                              # Umbrella CMake build & CTest harness
├── README.md                                   # Trilogy & Horizons overview
├── shared/                                     # Continuity core (NBIOME catalog, dual nudge, Avatar lineage)
├── towns/                                      # Horizons: Towns (Layer 1b-Towns, R3-R4)
└── earth/                                      # Horizons: Earth (Layer 1b-Earth, R5-R6)
```

```bash
cmake -S core/1_horizons -B /tmp/horizons_v2_build -DCMAKE_BUILD_TYPE=Release
cmake --build /tmp/horizons_v2_build -j 4
ctest --test-dir /tmp/horizons_v2_build --output-on-failure
/tmp/horizons_v2_build/towns/horizons_towns
/tmp/horizons_v2_build/earth/horizons_earth
```

All three native test targets (`HorizonsSharedTests`, `HorizonsTownsTests`, `HorizonsEarthTests`) validate `HG1`–`HG6` across `0x02` airgap rejection, `Oasis -> Towns -> Earth` monotonicity, irreducible tail-risk clamping, `SplitMix64` replay determinism, `Wisdom_Anchor` mortality enshrinement, and community-cultivated non-hereditary Avatar succession.
