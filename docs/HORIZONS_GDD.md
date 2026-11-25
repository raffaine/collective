# HORIZONS TRILOGY CHARTER & SHARED GAME DESIGN DOCUMENT (GDD)

**Document Identifier:** `HORIZONS-GDD-V2.0`  
**Milestone:** Split Trilogy Continuity (`Oasis` -> `Horizons: Towns` -> `Horizons: Earth`), Unified 25-Scenario Continuity & Mortal Avatar Succession Edition  
**Classification:** Authoritative Shared Umbrella GDD & Cascading Dual-Signal Shadow Simulator Specification  
**Engine Baseline:** C++20 (`-std=c++20`) / WebGPU (`WGSL`) / Flecs ECS / Canonical 64-Bit Fixed-Point SI Core  
**Sibling Game Specifications:** [HORIZONS_TOWNS_GDD.md](./HORIZONS_TOWNS_GDD.md) (`HORIZONS-TOWNS-GDD-V1.0`) · [HORIZONS_EARTH_GDD.md](./HORIZONS_EARTH_GDD.md) (`HORIZONS-EARTH-GDD-V1.0`) · [OASIS_GDD.md](./OASIS_GDD.md) (`OASIS-GDD-V7.2`)  
**Companion Architecture & SDD:** [HORIZONS_ARCHITECTURE.md](./HORIZONS_ARCHITECTURE.md) (`HORIZONS-ARCH-V2.0`) · [HORIZONS_SCENARIOS.md](./HORIZONS_SCENARIOS.md) (`HORIZONS-SDD-V2.0`) · [HORIZONS_NATURAL_BIOMES.md](./HORIZONS_NATURAL_BIOMES.md) (`HORIZONS-NBIOMES-V2.0`)  
**Status:** Foundational Trilogy Continuity Baseline (`v2.0`)  
**Date:** `2026-11-24`

---

## 1. Why Horizons Splits Into Two Distinct Sibling Games Under One Name

### 1.1. The Scale Discontinuity Insight
As **The Collective** scales upward from **Oasis** (`core/1_simulation/`, `Layer 1b-Micro`: Lot -> Block -> Sub-Watershed), macro reality splits into two distinct regimes whose physics, human time horizons, and gameplay rhythms should not be forced into a single muddled interface:

1. **Watershed & Bioregion (`R3`–`R4`, `100` to `250,000 km2`) -> [Horizons: Towns](./HORIZONS_TOWNS_GDD.md):**
   * The daily/seasonal/multi-decade drama of **infrastructure, hydrology, and regional circularity**: routing electrified rail, river barges, and HVDC power lines; balancing urban apartment hubs (`BIOME-01`) with maker warehouses (`BIOME-04`), greenbelts (`BIOME-05`), and deep forest basins (`BIOME-06`); clearing Pairwise Bilateral Clearing Channels (`BCC`); and negotiating municipal compacts over a `40`–`60` year career.
   * Heritage DNA: ***Cities: Skylines*** + ***SimCity*** + Regional Supply-Loop Engineering + Watershed Parliament.
2. **Continental & Planetary (`R5`–`R6`, `250,000` to `510,000,000 km2`) -> [Horizons: Earth](./HORIZONS_EARTH_GDD.md):**
   * The generational, multi-century drama of **high politics, atmospheric biotic pumps, oceanic commons, and Earth-system stewardship**: defending equatorial flying rivers (`NBIOME-01` -> `02`/`08`); guiding non-coercive Perennial Macro-Guilds (`r5R6ZeroTerritorialCoercionVerified == true`) across open silicon, pharmacopoeia, and `300`-year Alexandria seed arks; plotting zero-bunker wind-sail shipping (`NBIOME-12`); negotiating with legacy nation-states and trade blocs; and holding all Nine Planetary Boundaries inside homeostasis across `100`–`300+` year campaigns.
   * Heritage DNA: ***Europa Universalis*** + ***Civilization*** + Non-Hereditary Generational High Politics + Biospheric Stewardship.

Yet the two games share the **Horizons** name and a common technical, scenario, and human core (`core/1_horizons/shared/`) because:
* Both share the **same 25 Sovereign Scenarios (`SCN-ZERO-SOFTWARE` + the 24 Greek-letter scenarios)** carried forward from Oasis.
* Both embed human towns inside the **same 12 Planetary Natural Biomes (`NBIOME-01`..`12`)**.
* Both ground the player inside a **single mortal human Avatar** whose life inevitably ends and whose successor candidates emerge stochastically from the community the player cultivated.
* Both feed and receive strictly airgapped **`QUALITY_SIMULATED (0x01)`** aggregate signals while projecting optional draft treaties solely upward into the **Layer 6 Macro Application Lenses**.

### 1.2. The Three-Game Cybernetic Continuum

```text
+----------------------------------+    +------------------------------------+    +------------------------------------+
|       OASIS (Layer 1b-Micro)     |    |   HORIZONS: TOWNS (L1b-Towns)      |    |   HORIZONS: EARTH (L1b-Earth)      |
|  Lot -> Block -> Sub-Watershed   |    |   Watershed (R3) -> Bioregion (R4) |    | Continental (R5) -> Planetary (R6) |
|  Dwarf Fortress + Sims + Micro   |--->|   Cities: Skylines + SimCity +     |--->|  Europa Universalis + Civilization |
|  Voxel Thermodynamics (R0-R2)    |0x01|   Regional Metabolic Corridors     |0x01|  + Non-Coercive Earth Stewardship  |
+----------------+-----------------+    +-----------------+------------------+    +-----------------+------------------+
                 |                                        |                                         |
                 | UHAI (0x01)                            | HORIZONS_DRAFT_PROPOSAL (0x01)          | HORIZONS_DRAFT_PROPOSAL (0x01)
                 v                                        v                                         v
==========================================================================================================================
        9-DAEMON SOVEREIGN STACK (col-telemetryd .. col-swarmd) + LAYER 6 MACRO LENSES (TLS v1.3 :8443 VLAN 30)
         • Oasis Lenses: Pantry, Workshop, Hearth, Envelope, Forge Studio, L7 Carapace
         • Horizons Lenses: Watershed Parliament, Corridor Atlas, Continental Diplomacy, Planetary Lighthouse
==========================================================================================================================
```

---

## 2. Embodied Mortal Avatar & Community-Cultivated Stochastic Succession

### 2.1. Rejection of the Disembodied God-Cursor and Hereditary Dynasties
Mainstream city-builders and grand-strategy games make two opposite mistakes: either the player is an immortal, bodiless floating god clicking bulldozers across centuries, or succession runs through hereditary royal bloodlines (*Europa Universalis* / *Crusader Kings*) that concentrate dynastic privilege.

**Both `Horizons: Towns` and `Horizons: Earth` keep the player grounded in a single mortal human Avatar (`EmbodiedAvatarProfile`, `80` bytes in `avatar_lineage_engine.hpp`):**
1. **Embodied Agency & Presence:** Your Avatar holds real Big-Five personality facets (`openness_bp`, `conscientiousness_bp`, `extraversion_bp`, `agreeableness_bp`, `neuroticism_bp`, `grit_stoicism_bp`), Four Socratic aptitudes (`Ability`, `Skill`, `Will`, `Judgment`), a craft or civic vocation (`AvatarVocation`), a home Natural Biome (`NBIOME-01`..`12`), circadian fatigue/burnout strain (`burnout_strain_bp`), and physical travel time across rail/barge/sail networks.
2. **Unified Civic Voice Without Inherited Privilege:** Your Avatar holds only their personal earned standing `V_i(t) = 1 + R_i(t)` (`10,000 bp + active_reputation_bp`). Persuading neighboring towns or continental assemblies depends on shared stewardship, empirical track records, and Socratic diplomacy—never monarchic fiat.
3. **Aging, `Scenario Phi` Sagehood & Inevitable Mortality (`AdvanceAvatarYear`):** Every simulated year ages your Avatar. Beyond age `65`, physical `Ability` gently declines while `Judgment` and `wisdom_anchor_mentorship_bp` deepen. When your Avatar reaches the end of their mortal span, **Scenario Phi** honors them with **`wisdom_anchor_enshrined = 1`** via `EstateLiberationIntent`: their workshop tools pass cleanly to `Scenario Kappa` apprentices, their personal `R0` memory rests with chosen `Scenario Omicron` kin, and **none** of their earned reputation `R_i(t)` passes down by blood.

### 2.2. Community-Cultivated Stochastic Succession (`GenerateCommunitySuccessionSlate`)
When your Avatar passes away, the game does **not** end and does **not** roll random unconnected characters. Instead, the **Succession Slate (`SuccessionSlate`, `416` bytes)** generates **`3` to `5` concrete successor Avatar candidates drawn stochastically from the living community you actually cultivated**:

| Scenario Pillar Cultivated During Gameplay | Direct Stochastic Effect on Successor Candidates | Emergent Trait Flags Surfaced (`EmergentTraitFlags`) |
| :--- | :--- | :--- |
| **`Kappa` (Apprenticeship) & `Zero`/`Iota` (Libraries)** | Raises successor `skill_aptitude_bp` and `conscientiousness_bp`; biases `GUILD_APPRENTICE` / `EPISTEMIC_ARCHIVIST` vocations. | `TRAIT_OPEN_SPEC_ARTISAN`, `TRAIT_DEEP_TIME_ARCHIVIST` |
| **`Sigma` (Burnout) & `Delta` (Care)** | High `sigma_homeostasis_bp` lowers initial `neuroticism_bp` & `burnout_strain_bp` and extends lifespan expectancy; low `Sigma` (`< 4,200 bp`) stochastically surfaces traumatized reformers determined to fix systemic overwork. | `TRAIT_BURNOUT_REFORMER` (when strained) |
| **`Tau` (Inclusion) & `Omicron` (Kinship)** | High `tau_inclusion_migration_bp` widens geographic/biome origins (`origin_natural_biome_id` spans diverse `NBIOME` zones rather than insular homogeneity) and lifts `agreeableness_bp`. | `TRAIT_BRIDGE_MIGRANT` |
| **`Eta` (Agroforestry) & `Gamma` (Agroecology)** | High `eta_ecological_vitality_bp` lifts successor `judgment_aptitude_bp` and spawns `WATERSHED_HYDROLOGIST` / biotic-pump visionaries. | `TRAIT_BIOTIC_PUMP_VISIONARY` |
| **`Lambda` (Culture) & `Boundless Time`** | High `lambda_cultural_montage_bp` boosts `openness_bp` and `will_aptitude_bp`, nurturing creative *montage* stewards rather than joyless bureaucrats. | `TRAIT_MONTAGE_CATALYST` |
| **`Psi` (Justice) & `Pi` (Polycentric Guilds)** | High `psi_restorative_trust_bp` and `pi_polycentric_health_bp` cultivate skilled `DIPLOMATIC_MEDIATOR` and bicameral coalition builders. | `TRAIT_RESTORATIVE_MEDIATOR` |
| **`Chi` (Clinic) & `Upsilon` (Shock)** | Either prolonged crisis neglect (`< 4,500 bp`) or stellar emergency mutual aid (`>= 8,500 bp`) surfaces hardened `CLINICAL_STEWARD` and disaster-swarm organizers. | `TRAIT_CRISIS_RESPONDER` |
| **`Omega` (Decoupling) & `Phi` (`Wisdom_Anchor`)** | High `omega_autonomy_bp` + predecessor `predecessor_wisdom_bp` unlocks `LIGHTHOUSE_ENVOY` candidates ready for global solidarity (`>= 500 bp` seedbeds). | `TRAIT_DEEP_TIME_ARCHIVIST`, `TRAIT_OPEN_SPEC_ARTISAN` |

* **Non-Hereditary Reputation Lock (`kFreshSuccessorMaxRepBp = 1,500 bp`):** Every candidate starts with only modest youth `PoTW` standing (`<= 1,500 bp`), even if their predecessor retired at `9,400 bp`. Each generation must rebuild living trust across the watershed or continent.
* **Playable Choice:** Selecting among the `3`–`5` candidates organically pivots gameplay strategy—choosing an outer-biome `BRIDGE_MIGRANT` hydrologist opens fresh diplomatic channels, while selecting a `BURNOUT_REFORMER` emerging from an overworked region anchors your next decades around `Sigma` pacing reforms.

---

## 3. Unified 25-Scenario SDD Continuity (`SCN-ZERO` + 24 Greek Scenarios)

Instead of separate macro scenario IDs, the Horizons ecosystem preserves 1-to-1 conceptual unity with Oasis across **all 25 Sovereign Scenarios** (`Zero`, `Tau`, `Sigma`, `Gamma`, `Alpha`, `Beta`, `Delta`, `Omicron`, `Kappa`, `Zeta`, `Eta`, `Mu`, `Theta`, `Nu`, `Xi`, `Epsilon`, `Iota`, `Lambda`, `Pi`, `Chi`, `Upsilon`, `Phi`, `Psi`, `Rho`, `Omega` — Waves A–F).

For every scenario, [HORIZONS_SCENARIOS.md](./HORIZONS_SCENARIOS.md) specifies:
1. **How Layer 7 fails both society and its supporting ecology** when that scenario's domain scales to watersheds (`Towns`) and continents/oceans (`Earth`)—for instance, in `Alpha` (Fabrication), how regional patent/repair locks generate toxic urban e-waste landfills at `Towns` scale and sacrifice-zone rare-earth strip mines at `Earth` scale.
2. **How the scenario operates in `Horizons: Towns` (`R3`–`R4`)** (physical corridor/basin logic, Oasis->Towns nudges, gamified play, and `Watershed`/`Corridor` Layer 6 Lens output).
3. **How the scenario operates in `Horizons: Earth` (`R5`–`R6`)** (Perennial Macro-Guilds, Towns->Earth nudges, high-politics diplomacy, and `Diplomacy`/`Planetary` Layer 6 Lens output).
4. **How that scenario cultivates future Avatar traits** in `avatar_lineage_engine.hpp`.

---

## 4. Cascading Dual-Signal Stochastic Architecture (`Oasis -> Towns -> Earth`)

Neither Horizons game tries to simulate millions of households individually, nor does either game float detached from reality. Instead, stochastic priors cascade cleanly upward across three strict `QUALITY_SIMULATED (0x01)` tiers (`signal_nudge_model.hpp`):

```mermaid
flowchart LR
    subgraph Micro["Oasis (Layer 1b-Micro, R0-R2)"]
        O["Oasis Settlements (0x01)"]
    end
    subgraph Towns["Horizons: Towns (Layer 1b-Towns, R3-R4)"]
        T["Towns Dual-Signal Engine"]
        TP["Peer Towns Players (Arcadia)"]
    end
    subgraph Earth["Horizons: Earth (Layer 1b-Earth, R5-R6)"]
        E["Earth Dual-Signal Engine"]
        EP["Peer Earth Players (Arcadia)"]
    end
    subgraph L7["Layer 7 DES (col-adversaryd)"]
        D["MacroGeopoliticalRegime"]
    end

    O -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T
    TP -->|"HorizonsPeerSignalDigest (64B, 0x01)"| T
    D -->|"Signed Regime Shift"| T
    T -->|"HorizonsTownsBioregionDigest (64B, 0x01)"| E
    EP -->|"HorizonsPeerSignalDigest (64B, 0x01)"| E
    D -->|"Signed Regime Shift"| E
```

### Key Cybernetic Invariants
1. **Strict `0x02` Live-Telemetry Rejection (`H-SBR-6`):** `ValidateDigestAirgap` rejects any digest stamped `QUALITY_HARDWARE_ROOT (0x02)` or malformed flags (`REJECTED_HARDWARE_ROOT_AIRGAP`). Real hardware telemetry never feeds into either Horizons game.
2. **Epistemic `R0` Privacy (`HG2`):** Zero individual human IDs, biometric metrics, or private domestic logs appear in `OasisWatershedAggregateDigest` or `HorizonsTownsBioregionDigest`.
3. **Two-Stage Physical Clamp & Irreducible Floor (`HG4`):** Local-plus-peer resilience nudges clamp at `irreducible_floor_bp >= 50 bp` before adding external Layer 7 `MacroGeopoliticalRegime` pressure (`-600 bp` in `COOPERATIVE_OPENING` up to `+3,200 bp` in `SYSTEMIC_CRISIS`), ensuring high local vitality never erases genuine geopolitical or biospheric tail risk.

---

## 5. Gamified Play vs. Actual Sovereign Stack Actuation (Layer 6 Lenses)

Playing **Horizons: Towns** or **Horizons: Earth** never writes to live community ledgers or infrastructure. Both games remain pure **Shadow Simulators (`0x01`)** that compile optional `HorizonsDraftProposalPayload` (`320` bytes, `0x01`) artifacts upward into **Four Macro Layer 6 Application Lenses** hosted by `col-commonsd` and `col-gatewayd` (`TLS v1.3 :8443 VLAN 30`):

| Game | Primary Paired Macro Layer 6 Lenses | Real-World Action Requiring Deterministic Read-Back & `FROST` |
| :--- | :--- | :--- |
| **`Horizons: Towns`** (`R3`–`R4`) | 1. **Watershed Parliament Lens** (`/api/l6/v1/horizons/watershed`)<br>2. **Bioregional Metabolic Flow & Corridor Lens** (`/api/l6/v1/horizons/corridor`) | Ratifying binding basin `>= 8,000 bp` river weir floors, `EnvelopingNode` watershed leases, `MeshGrowthBeacon` workshop sites, and zero-sum `BCC` multi-hop freight agreements. |
| **`Horizons: Earth`** (`R5`–`R6`) | 3. **Continental Ricardian Diplomacy Studio Lens** (`/api/l6/v1/horizons/diplomacy`)<br>4. **Planetary Lighthouse & Biosphere Observatory Lens** (`/api/l6/v1/horizons/planetary`) | Threshold-signing tripartite `Treaty_CID` charters, Perennial `R5`/`R6` Macro-Guild bylaws (`r5R6ZeroTerritorialCoercionVerified == true`), `>= 500 bp` Genesis Seed Kit allocations, and `R6` optical diode broadcasts. |

Direct HTTP mutations against `/api/v1/l1..l5/*` or `/api/v1/l7/*` unconditionally return `HTTP 405 Method Not Allowed`.

---

## 6. Shared Macro Quality Gates (`HG1`–`HG6`)

| Gate | Domain | Mandatory Acceptance Criteria Across `Horizons: Towns` & `Horizons: Earth` |
| :--- | :--- | :--- |
| **`HG1`** | **Fixed-Point SI Conservation & Deterministic Replay** | Zero IEEE-754 `float`/`double` types, literals, or opcodes; exact SI conservation and bit-identical `SplitMix64` replay across `40`-year (`Towns`) and `300`-year (`Earth`) campaigns. |
| **`HG2`** | **Local-First, `256 MiB` Cap & `R0` Privacy** | Runs 100% offline-first inside `256 MiB` linear memory with zero per-tick heap allocations; zero `R0` PII enters digests. |
| **`HG3`** | **Non-Coercive Subsidiarity & Non-Hereditary Succession** | `r5R6ZeroTerritorialCoercionVerified == true`; local `F_eco` and `B_baseline` floors protected; Avatar successors reset `active_reputation_bp <= 1,500 bp` (`kFreshSuccessorMaxRepBp`) upon predecessor `Wisdom_Anchor` enshrinement. |
| **`HG4`** | **Dual-Signal Nudge Monotonicity & Tail-Risk Floor** | Positive Oasis/Towns/Peer signals monotonically lower hazard rate while strictly preserving `posterior_hazard_rate_bp >= irreducible_floor_bp >= 50 bp`. |
| **`HG5`** | **Natural Biome & 25-Scenario Closure** | Explicit `NBIOME-01`..`12` tipping-point envelopes coupled with `BIOME-01`..`09` habitats across all 25 canonical scenarios (`SCN-ZERO`..`SCN-OMEGA`). |
| **`HG6`** | **Strict `SBR-5` Outward-Only `0x01` & `0x02` Rejection** | `ValidateDigestAirgap` rejects any `QUALITY_HARDWARE_ROOT (0x02)` stream (`REJECTED_HARDWARE_ROOT_AIRGAP`); Horizons exports strictly `0x01` draft proposals and never touches `l4_l7.sock` or live actuators. |
