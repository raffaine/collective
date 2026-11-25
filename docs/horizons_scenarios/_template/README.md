# Macro Scenario `<SCN-XXX>`: `<Scenario Title>` (`<slug>`)

* **Canonical Scenario ID:** `SCN-<XXX>` (Matches `docs/scenarios/<slug>/` 1-to-1)
* **Horizontal Wave:** `Wave <A..F>`
* **Horizons Coverage:** **Horizons: Towns** (`R3`–`R4`) · **Horizons: Earth** (`R5`–`R6`)
* **Primary Natural Biomes:** `<NBIOME-XX, NBIOME-YY>`
* **Oasis Local Counterpart:** [docs/scenarios/<slug>/README.md](../../scenarios/<slug>/README.md)
* **Architectural Decision Log:** [CHANGELOG.md](./CHANGELOG.md)
* **Edicao Brasil & Lusofonia (PT-BR):** [bra/README.md](./bra/README.md) *(planned)*

---

## 1. Vertical Scale Vision: Oasis (`R0`–`R2`) -> Towns (`R3`–`R4`) -> Earth (`R5`–`R6`)

*Explain how this scenario scales seamlessly across all three games without resetting or contradicting local thermodynamics:*
* **Oasis Foundation (`R0`–`R2`):** *<Brief anchor in `docs/scenarios/<slug>/`>*
* **Horizons: Towns (`R3`–`R4` Watershed & Bioregion):** *<Regional spatial aggregation, inter-town pooling, and basin coordination>*
* **Horizons: Earth (`R5`–`R6` Continental & Planetary):** *<Perennial Macro-Guilds, continental corridors, oceanic/planetary governance>*

---

## 2. How Layer 7 Fails Society and Its Supporting Ecology at Macro Scale

### A. Watershed & Bioregional Failure Modes (`Horizons: Towns` Horizon)
* **Failure to Society:** *<e.g., rural hollowing, urban monopoly chokepoints, municipal debt traps>*
* **Failure to Supporting Ecology:** *<e.g., watershed runoff distortion, nutrient dumping, aquifer overdraft>*

### B. Continental & Planetary Failure Modes (`Horizons: Earth` Horizon)
* **Failure to Society:** *<e.g., cartelized global supply bottlenecks, patent rent tolls, unilateral trade coercion>*
* **Failure to Supporting Ecology:** *<e.g., biotic-pump deforestation, extractivist sacrifice zones, marine acidification>*

---

## 3. Wide Feature Horizon (`Horizons: Towns` & `Horizons: Earth`)

1. **`Horizons: Towns` Mechanisms:** *<Watershed DAG rules, corridor sketching, `k >= 3` redundancy beacons, `BCC` clearing>*
2. **`Horizons: Earth` Mechanisms:** *<Perennial `R5`/`R6` Macro-Guilds, continental compacts, wind-sail ocean routes, Lighthouse broadcasts>*

---

## 4. Gamified Avatar Play vs. Actual Sovereign Stack Layer 6 Macro Lenses

### A. Inside Horizons: Towns (`Layer 1b-Towns`, `0x01`)
* **Gamified Avatar Gameplay:** *<Concrete actions the mortal Watershed Avatar takes on the map and in town assemblies>*
* **Actual Layer 6 Lens Actuation:** `Watershed Parliament` (`/api/l6/v1/horizons/watershed`) or `Bioregional Corridor Atlas` (`/api/l6/v1/horizons/corridor`) — *<Exact Read-Back fields & `HTTP 405` guards>*

### B. Inside Horizons: Earth (`Layer 1b-Earth`, `0x01`)
* **Gamified Envoy Gameplay:** *<Concrete actions the mortal Envoy takes in continental diplomacy and Earth-system stewardship>*
* **Actual Layer 6 Lens Actuation:** `Continental Diplomacy Studio` (`/api/l6/v1/horizons/diplomacy`) or `Planetary Lighthouse Observatory` (`/api/l6/v1/horizons/planetary`) — *<Exact `Treaty_CID` / `FROST` Read-Back requirements>*

---

## 5. Polycentric Governance Across Macro Scales & Non-Coercion Bounds

* **Unified Voice (`V_i(t) = 1 + R_i(t)`):** *<Bicameral Spatial x Guild balance and anti-capture crossover>*
* **Non-Coercive Macro-Guilds:** `r5R6ZeroTerritorialCoercionVerified == true`; *<Zero taxation, zero conscription, zero override of `F_eco + B_baseline`>*
* **Graceful Fission:** *<Clean dispute unwinding and corridor partition protocol>*

---

## 6. Governing the Reach into Layer 7 Jurisdictions

| Reach Mode | Watershed / Municipal (`Towns`) | Continental / Intergovernmental (`Earth`) | Constitutional Safeguards |
| :--- | :--- | :--- | :--- |
| **1. Transitional / Diplomatic Engagement** | *<e.g., municipal watershed charter, co-op wholesale pool>* | *<e.g., customs/port cooperative compact, ISO/SI standards liaison>* | Strict `VLAN 40` isolation (`col-adversaryd`), zero `R0` PII export, automatic sunset as `D_t -> 200 bp` |
| **2. Purely Defensive Shielding** | *<e.g., CLT/RPPN land lock, basin reserve buffers>* | *<e.g., patent/IP immunity, maritime sanctuary treaties>* | Non-coercive defense, unilateral exit intact |

---

## 7. Autopoietic Lifecycle, Natural Biomes (`NBIOME-01`..`12`) & Avatar Succession Impact

* **Natural Biome Coupling:** *<How target `NBIOME-*` precipitation (`mm/yr`), thermal bounds (`mK`), and `tipping_point_fragility_bp` shape this scenario>*
* **Avatar Succession Cultivation (`avatar_lineage_engine.hpp`):**
  * *High Cultivation Signal (`>= 7,000 bp`):* *<Which `CommunityCultivationProfile` field rises, which vocations emerge, and which `EmergentTraitFlags` appear on successor candidates>*
  * *Low Cultivation / Strain Signal (`< 4,000 bp`):* *<Which reformist or crisis-responder traits surface stochastically after predecessor Avatar death>*
  * *Non-Hereditary Guarantee:* Predecessor enters `Scenario Phi` `Wisdom_Anchor` enshrinement; successors reset earned standing (`active_reputation_bp <= 1,500 bp`).

---

## 8. Cascading Dual-Signal Stochastic Specification & Quality Gates (`HG1`–`HG6`)

### A. `Oasis (0x01) -> Horizons: Towns` Stochastic Bridge
| Phenomenon | Mode | Deterministic Rule / Prior & Nudging Signals |
| :--- | :--- | :--- |
| `<Core basin balance>` | **Deterministic** | *<Exact integer mass/water/exergy conservation>* |
| `<Sub-basin risk>` | **Stochastic** | Nudged by Oasis (`D_t`, `F_eco`, `node_fitness_bp`, `anti_burnout_headroom_bp`, `stage3_fleet_ratio_bp`) + Peer Towns (`HorizonsPeerSignalDigest`) + L7 DES (`MacroGeopoliticalRegime`) |

### B. `Horizons: Towns (0x01) -> Horizons: Earth` Stochastic Bridge
| Phenomenon | Mode | Deterministic Rule / Prior & Nudging Signals |
| :--- | :--- | :--- |
| `<Continental flow / treaty>` | **Deterministic** | *<Exact corridor capacity, chamber votes, boundary ledger>* |
| `<Macro shock / tipping risk>` | **Stochastic** | Nudged by Towns (`HorizonsTownsBioregionDigest`: `watershed_hydrology_health_bp`, `bioregion_f_eco_bp`, `bcc_clearing_velocity_bp`, `k3_producer_redundancy_bp`) + Peer Earth (`HorizonsPeerSignalDigest`) + L7 DES |

### C. Acceptance Gates (`HG1`–`HG6`)
* **`HG1`:** Zero IEEE-754 floats; deterministic `SplitMix64` replay across `40`-year (`Towns`) and `300`-year (`Earth`) horizons.
* **`HG2`:** Zero `R0` PII or private keys cross upward into Towns or Earth digests.
* **`HG3`:** `r5R6ZeroTerritorialCoercionVerified == true`; strict non-hereditary succession (`active_reputation_bp <= 1,500 bp`).
* **`HG4`:** Positive Oasis/Towns/Peer signals lower hazard monotonically without violating `irreducible_floor_bp >= 50 bp`.
* **`HG5`:** `NBIOME-01`..`12` tipping-point fragilities and `BIOME-01`..`09` urban-rural closures satisfied.
* **`HG6`:** `QUALITY_HARDWARE_ROOT (0x02)` packets strictly rejected (`REJECTED_HARDWARE_ROOT_AIRGAP`).
