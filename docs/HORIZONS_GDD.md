# HORIZONS TRILOGY CHARTER & SHARED GAME DESIGN DOCUMENT (GDD)

**Document Identifier:** `HORIZONS-GDD-V2.1`  
**Milestone:** Split Trilogy Continuity (`Oasis` -> `Horizons: Towns` -> `Horizons: Earth`), Event-Driven Generational Timeline UX, Unified 25-Scenario Continuity & Mortal Avatar Succession Edition  
**Classification:** Authoritative Shared Umbrella GDD & Cascading Dual-Signal Shadow Simulator Specification  
**Engine Baseline:** C++20 (`-std=c++20`) / WebGPU (`WGSL`) / Flecs ECS / Canonical 64-Bit Fixed-Point SI Core  
**Sibling Game Specifications:** [HORIZONS_TOWNS_GDD.md](./HORIZONS_TOWNS_GDD.md) (`HORIZONS-TOWNS-GDD-V2.0`) · [HORIZONS_EARTH_GDD.md](./HORIZONS_EARTH_GDD.md) (`HORIZONS-EARTH-GDD-V1.1`) · [OASIS_GDD.md](./OASIS_GDD.md) (`OASIS-GDD-V7.2`)  
**Companion Architecture & SDD:** [HORIZONS_ARCHITECTURE.md](./HORIZONS_ARCHITECTURE.md) (`HORIZONS-ARCH-V2.1`) · [HORIZONS_SCENARIOS.md](./HORIZONS_SCENARIOS.md) (`HORIZONS-SDD-V2.0`) · [HORIZONS_NATURAL_BIOMES.md](./HORIZONS_NATURAL_BIOMES.md) (`HORIZONS-NBIOMES-V2.0`)  
**Status:** UX-Refined Trilogy Continuity Baseline (`v2.1`)  
**Date:** `2026-12-02`

---

## 1. Why Horizons Splits Into Two Distinct Sibling Games Under One Name

### 1.1. The Scale Discontinuity & Core UX Shift
As **The Collective** scales upward from **Oasis** (`core/1_simulation/`, `Layer 1b-Micro`: Lot -> Block -> Sub-Watershed), macro reality splits into two distinct regimes whose time horizons and abstractions belong in two sibling games:

1. **Watershed & Bioregion (`R3`–`R4`, `100` to `250,000 km2`) -> [Horizons: Towns](./HORIZONS_TOWNS_GDD.md):**
   * An **event-driven, narrative-first generational stewardship game** over a `40`–`60` year watershed lifetime—balancing **The Sanctum**, **The Bedrock**, and **The Soul** while detailed GIS cartography, route planning, and watershed governance run in real local-first **Layer 6 Application Lenses** operating over the game-sourced (`0x01`) reality.
2. **Continental & Planetary (`R5`–`R6`, `250,000` to `510,000,000 km2`) -> [Horizons: Earth](./HORIZONS_EARTH_GDD.md):**
   * A multi-century (`100`–`300+` year) **event-driven high-politics and Earth-system stewardship game**—guiding successive generations of mortal Envoys across Perennial Macro-Guilds (`r5R6ZeroTerritorialCoercionVerified == true`), atmospheric biotic pumps (`NBIOME-01` -> `02`/`08`), wind-electric ocean lanes (`NBIOME-12`), virtual Layer 7 intergovernmental regimes, and the Nine Planetary Boundaries.

### 1.2. The Shared Horizons UX: Event-Driven Timeline + Narrative + Side-by-Side Layer 6 Lenses
Neither **Horizons: Towns** nor **Horizons: Earth** is a real-time map-painting city builder. Both share an **event-driven generational timeline UX** inspired in pacing by Double Fine's *Massive Chalice* (press Play, time glides forward across seasons, years, and decades while characters age and events emerge)—with **zero tactical combat**. Instead, when the timeline pauses on an event, players engage with the underlying stochastic reality through:
1. **Narrative Decisions (Chronicle Desk):** Grounded in your Avatar's Big-Five facets, Socratic state (`Ability / Skill / Will / Judgment`), physical location, and access to Layer 7 vs. Sovereign mesh infrastructure.
2. **Side-by-Side Layer 6 Application Lenses:** Real local-first applications (offline GIS maps, corridor planners, `BCC` flow lenses, diplomatic treaty studios) operating over the game-sourced (`0x01`) Sovereign Stack truth—whose actions directly reshape the simulation and nudge future stochastic events.
3. **Natural Pacing Acceleration & Friction Reduction:** Progression never uses XP bars or fake tech unlocks. Building resilient infrastructure and delegating to trusted guilds reduces player friction, lifts epistemic fog, nudges stochastic hazard priors downward, and lets the timeline glide effortlessly across whole seasons (**Boundless Time** felt directly in gameplay tempo).

### 1.3. The Three-Game Cybernetic Continuum

```text
+----------------------------------+    +------------------------------------+    +------------------------------------+
|       OASIS (Layer 1b-Micro)     |    |   HORIZONS: TOWNS (L1b-Towns)      |    |   HORIZONS: EARTH (L1b-Earth)      |
|  Lot -> Block -> Sub-Watershed   |    |   Watershed (R3) -> Bioregion (R4) |    | Continental (R5) -> Planetary (R6) |
|  Embodied Voxel Thermodynamics   |--->|   Event-Driven Narrative Timeline  |--->|  Event-Driven High Politics &      |
|  & Daily Homeostasis (R0-R2)     |0x01|   + Real-World L6 GIS/Flow Lenses  |0x01|  Multi-Century Earth Stewardship   |
+----------------+-----------------+    +-----------------+------------------+    +-----------------+------------------+
                 |                                        |                                         |
                 | UHAI (0x01)                            | L6 Lenses & Drafts (0x01)               | L6 Lenses & Drafts (0x01)
                 v                                        v                                         v
==========================================================================================================================
        9-DAEMON SOVEREIGN STACK (col-telemetryd .. col-swarmd) + PLURAL LAYER 6 LENSES (TLS v1.3 :8443 VLAN 30)
         • Tools are lenses & facilitators over distributed Sovereign Stack truth (0, 1, or 20 lenses per scenario)
         • Same-Avatar Dual Playthrough (Towns <-> Earth) with planned Cross-Scale Reconciliation to common truth
==========================================================================================================================
```

---

## 2. Embodied Mortal Avatar, Three Life Domains & Stochastic Succession

### 2.1. Grounded Mortal Presence Across *The Sanctum*, *The Bedrock* & *The Soul*
Both **Horizons: Towns** and **Horizons: Earth** ground the player in a **single mortal human Avatar (`EmbodiedAvatarProfile`, `80` bytes in `avatar_lineage_engine.hpp`)** whose broad-stroke mortal life weaves across three universal domains:
* **The Sanctum:** Direct connection with the land, home Oasis, chosen kin (`Omicron`/`Delta`/`Phi`), and personal rest (`Sigma`).
* **The Bedrock:** Material, hydrological, logistical, and institutional systems supporting life and human experience (`Alpha`, `Beta`, `Gamma`, `Mu`, `Theta`, `Xi`, `Chi`, `Upsilon`, `BCC`, virtual Layer 7 carapaces).
* **The Soul:** Expanding humanity, social cohesion, ecological belonging, and intergenerational wisdom (`Kappa`, `Lambda`, `Psi`, `Eta`, `Iota`, `Tau`, `Omega`, `Phi` `Wisdom_Anchor`).

Your Avatar holds only personal earned standing `V_i(t) = 1 + R_i(t)` (`10,000 bp + active_reputation_bp`), moves physically across the world with real travel time, and perceives only what their **physical location**, **Layer 7 infrastructure access**, and **peered Sovereign Stack nodes** allow. Across both games, the main scene framing the Chronicle Desk is a **Living Location Vignette**—a short rendered or pre-rendered looping video of the Avatar's current location that visually contrasts **decaying legacy Layer 7 infrastructure** against **thriving Collective stewardship**, shifting dynamically in whichever direction the player's choices and `0x01` community health move the world.

### 2.2. Aging, `Scenario Phi` `Wisdom_Anchor` & Community-Cultivated Succession (`GenerateCommunitySuccessionSlate`)
As time glides across decades, your Avatar inevitably ages (`AdvanceAvatarYear`) and enters **`Scenario Phi` `Wisdom_Anchor` enshrinement** (`wisdom_anchor_enshrined = 1` via `EstateLiberationIntent`), with zero inherited dynastic power. The engine then generates **`3` to `5` concrete successor Avatar candidates (`SuccessionSlate`, `416` bytes)** stochastically shaped by the society you cultivated across the 25 scenarios:

| Scenario Pillar Cultivated During Gameplay | Direct Stochastic Effect on Successor Candidates | Emergent Trait Flags Surfaced (`EmergentTraitFlags`) |
| :--- | :--- | :--- |
| **`Kappa` (Apprenticeship) & `Zero`/`Iota` (Libraries)** | Raises successor `skill_aptitude_bp` and `conscientiousness_bp`; biases `GUILD_APPRENTICE` / `EPISTEMIC_ARCHIVIST` vocations. | `TRAIT_OPEN_SPEC_ARTISAN`, `TRAIT_DEEP_TIME_ARCHIVIST` |
| **`Sigma` (Burnout) & `Delta` (Care)** | High `sigma_homeostasis_bp` lowers initial `neuroticism_bp` & `burnout_strain_bp` and extends lifespan expectancy; low `Sigma` (`< 4,200 bp`) stochastically surfaces reformers determined to fix systemic overwork. | `TRAIT_BURNOUT_REFORMER` (when strained) |
| **`Tau` (Inclusion) & `Omicron` (Kinship)** | High `tau_inclusion_migration_bp` widens geographic/biome origins (`origin_natural_biome_id` spans diverse `NBIOME` zones) and lifts `agreeableness_bp`. | `TRAIT_BRIDGE_MIGRANT` |
| **`Eta` (Agroforestry) & `Gamma` (Agroecology)** | High `eta_ecological_vitality_bp` lifts successor `judgment_aptitude_bp` and spawns `WATERSHED_HYDROLOGIST` / biotic-pump visionaries. | `TRAIT_BIOTIC_PUMP_VISIONARY` |
| **`Lambda` (Culture) & `Boundless Time`** | High `lambda_cultural_montage_bp` boosts `openness_bp` and `will_aptitude_bp`, nurturing creative *montage* stewards. | `TRAIT_MONTAGE_CATALYST` |
| **`Psi` (Justice) & `Pi` (Polycentric Guilds)** | High `psi_restorative_trust_bp` and `pi_polycentric_health_bp` cultivate skilled `DIPLOMATIC_MEDIATOR` coalition builders. | `TRAIT_RESTORATIVE_MEDIATOR` |
| **`Chi` (Clinic) & `Upsilon` (Shock)** | Prolonged crisis neglect (`< 4,500 bp`) or stellar emergency mutual aid (`>= 8,500 bp`) surfaces hardened `CLINICAL_STEWARD` and disaster-swarm organizers. | `TRAIT_CRISIS_RESPONDER` |
| **`Omega` (Decoupling) & `Phi` (`Wisdom_Anchor`)** | High `omega_autonomy_bp` + predecessor `predecessor_wisdom_bp` unlocks `LIGHTHOUSE_ENVOY` candidates ready for global solidarity. | `TRAIT_DEEP_TIME_ARCHIVIST`, `TRAIT_OPEN_SPEC_ARTISAN` |

* **Non-Hereditary Reputation Lock (`kFreshSuccessorMaxRepBp = 1,500 bp`):** Successors start with only modest youth `PoTW` standing, never inheriting predecessor `R_i(t)`.
* **Same-Avatar Dual Playthrough & Reconciliation:** Players may expand from **Horizons: Towns** into **Horizons: Earth** using the **same Avatar** in a parallel dual playthrough, with a planned **Cross-Scale Reconciliation** mechanism allowing diverging `Towns` and `Earth` timelines to converge back to a **common canonical truth**.

---

## 3. Unified 25-Scenario SDD Continuity & Open World-Data Interface

* **Unified 25-Scenario Canon:** Both games share the exact **25 Sovereign Scenarios (`SCN-ZERO-SOFTWARE` + 24 Greek-letter scenarios across Waves A–G)** detailed in [HORIZONS_SCENARIOS.md](./HORIZONS_SCENARIOS.md), embedded inside the `12` Planetary Natural Biomes ([HORIZONS_NATURAL_BIOMES.md](./HORIZONS_NATURAL_BIOMES.md)).
* **Open World-Data Interface:** Supports **real-world offline GIS datasets** (with privacy-preserving approximations for underlying community metrics) as well as **synthetic virtual worlds**.
* **Virtual-Only Layer 7 Representatives:** Neither game ever plugs in live real-world Layer 7 databases, financial accounts, or utility APIs; Layer 7 is represented exclusively by **virtual representatives** (`col-adversaryd` DES) faithfully embodying real Layer 7 entities, laws, and APIs.

---

## 4. Cascading Dual-Signal Stochastic Architecture (`Oasis -> Towns -> Earth`)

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
    subgraph L7["Virtual Layer 7 DES (col-adversaryd)"]
        D["MacroGeopoliticalRegime"]
    end

    O -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T
    TP -->|"HorizonsPeerSignalDigest (64B, 0x01)"| T
    D -->|"Signed Regime Shift"| T
    T -->|"HorizonsTownsBioregionDigest (64B, 0x01)"| E
    EP -->|"HorizonsPeerSignalDigest (64B, 0x01)"| E
    D -->|"Signed Regime Shift"| E
```

1. **Strict `0x02` Live-Telemetry Rejection (`H-SBR-6`):** `ValidateDigestAirgap` rejects any digest stamped `QUALITY_HARDWARE_ROOT (0x02)` (`REJECTED_HARDWARE_ROOT_AIRGAP`).
2. **Epistemic `R0` Privacy (`HG2`):** Zero individual human IDs, biometric metrics, or private domestic logs cross upward.
3. **Two-Stage Physical Clamp & Irreducible Floor (`HG4`):** Local-plus-peer resilience nudges clamp at `irreducible_floor_bp >= 50 bp` before adding virtual Layer 7 `MacroGeopoliticalRegime` pressure (`-600 bp` to `+3,200 bp`).

---

## 5. Scenario-Driven Layer 6 Lens Plurality & Sovereign Stack Separation

In The Collective, **tools are lenses and facilitators over truth distributed by the Sovereign Stack**. Rather than fixing a rigid count of lenses upfront, **each of the 25 scenarios defines `0`, `1`, or `20` specialized Layer 6 Application Lenses case-by-case** as scenario development progresses.

Illustrative anchor lenses hosted by `col-commonsd` and `col-gatewayd` (`TLS v1.3 :8443 VLAN 30`, with `HTTP 405` hard-blocking direct writes to L1–L5/L7) include:
* **Towns-Scale Anchors:** *Offline Basin GIS & Land-Use Atlas*, *Multi-Modal Corridor & Routing Planner*, *Metabolic Flow & `BCC` Clearing*, *Watershed Parliament & Virtual Carapace* (`/api/l6/v1/horizons/{watershed,corridor}`).
* **Earth-Scale Anchors:** *Continental Ricardian Diplomacy Studio*, *Planetary Lighthouse & Biosphere Observatory* (`/api/l6/v1/horizons/{diplomacy,planetary}`).

All real-world commitments execute strictly inside Layer 6 Lenses via Two-Phase Deterministic Read-Back and `FROST` / `V_i(t) = 1 + R_i(t)` ratification; Horizons exports strictly `0x01` simulated state and optional `HORIZONS_DRAFT_PROPOSAL` drafts.

---

## 6. Shared Macro Quality Gates (`HG1`–`HG6`)

| Gate | Domain | Mandatory Acceptance Criteria Across `Horizons: Towns` & `Horizons: Earth` |
| :--- | :--- | :--- |
| **`HG1`** | **Fixed-Point SI Conservation & Deterministic Replay** | Zero IEEE-754 `float`/`double` types, literals, or opcodes; exact SI conservation and bit-identical `SplitMix64` replay across `40`-year (`Towns`) and `300`-year (`Earth`) campaigns. |
| **`HG2`** | **Local-First, `256 MiB` Cap & `R0` Privacy** | Runs 100% offline-first inside `256 MiB` linear memory with zero per-tick heap allocations; zero `R0` PII enters digests. |
| **`HG3`** | **Non-Coercive Subsidiarity & Non-Hereditary Succession** | `r5R6ZeroTerritorialCoercionVerified == true`; local `F_eco` and `B_baseline` floors protected; Avatar successors reset `active_reputation_bp <= 1,500 bp` (`kFreshSuccessorMaxRepBp`) upon predecessor `Wisdom_Anchor` enshrinement. |
| **`HG4`** | **Dual-Signal Nudge Monotonicity & Tail-Risk Floor** | Positive Oasis/Towns/Peer signals monotonically lower hazard rate while strictly preserving `posterior_hazard_rate_bp >= irreducible_floor_bp >= 50 bp`. |
| **`HG5`** | **Natural Biome & 25-Scenario Closure** | Explicit `NBIOME-01`..`12` tipping-point envelopes coupled with `BIOME-01`..`09` habitats across all 25 canonical scenarios (`SCN-ZERO`..`SCN-OMEGA`). |
| **`HG6`** | **Strict `SBR-5` Outward-Only `0x01` & `0x02` Rejection** | `ValidateDigestAirgap` rejects any `QUALITY_HARDWARE_ROOT (0x02)` stream (`REJECTED_HARDWARE_ROOT_AIRGAP`); zero live Layer 7 data ingestion; Horizons exports strictly `0x01` drafts and never touches `l4_l7.sock` or live actuators. |
