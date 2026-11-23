# COUNCIL PROPOSAL: THE FOUR SOCRATIC PILLARS OF ACTION (`Ability -> Skill -> Will -> Judgment`) FOR OASIS (`Layer 1b`)

**Proposal ID:** `COUNCIL-SOCRATIC-PILLARS-V1`  
**Date:** `2026-11-22`  
**Authorship:** Combined Product Owner (`combined-po`, Single-Writer Synthesis), Game Designer (`oasis-designer`), and Senior Software Engineer (`oasis-senior-eng`)  
**Status:** `ENACTED — USER TUNING LOCKED & APPLIED TO V7.2 / V5.2`  
**Enactment Scope Note:** *User tuning decisions `D-1..D-5` locked and synchronized cleanly across [`docs/OASIS_GDD.md`](file:///Users/raffaine/dev/collective/docs/OASIS_GDD.md) (`OASIS-GDD-V7.2`, `2,085` lines, `#92`), [`docs/OASIS_ARCHITECTURE.md`](file:///Users/raffaine/dev/collective/docs/OASIS_ARCHITECTURE.md) (`OASIS-ARCH-V5.2`, `1,754` lines, `#90`), [`PRODUCT_BACKLOG_V7.md`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V7.md) (`OASIS-BACKLOG-V7.2`, `1,887` lines, `21 Epics / 78 Stories / 521 SP`, `#91`), and this canonical record. `SOVEREIGN_STACK_BACKLOG.md`, `COMPANION_APP_ARCHITECTURE.md`, `PRODUCT_BACKLOG_V6.md`, `docs/03_SCENARIOS.md`, `doc/origin_syscall/`, `book/index.html`, and C++ source files remain untouched pending Sprint 22 (`EPIC-21`) execution.*

---

## 3-Role Socratic Pillars Council Consensus Roll

| Council Seat | Agent Handle | Domain Contribution | Phase 1 Lock Status | Enactment & Ratification Status |
| :--- | :--- | :--- | :--- | :--- |
| **Game Designer** | `oasis-designer` | Unified Agency, Rich Override Consequences, Diegetic Zero-Bar UX, Vignettes & Wave A/B Empowerment (`#75`, `#77`) | Locked (`#75`, `#77`) | **ENACTED `OASIS-GDD-V7.2` (`#79`, `#92`)** |
| **Senior Software Engineer** | `oasis-senior-eng` | Fixed-Point `socratic_action_engine.hpp` (`0` floats), `D-1..D-5` Math Proofs (`673 bp` margin), Call Sites & Catch2 Suite (`#76`, `#89`) | Locked (`#76`, `#89`) | **ENACTED `OASIS-ARCH-V5.2` (`#80`, `#90`)** |
| **Combined Product Owner** | `combined-po` | Cross-Track Reconciliation, Gentle Autonomy Balance, Phased `EPIC-21` (`+18 SP`) & User `D-1..D-5` Record | Consolidated | **RATIFIED & ENACTED (`#78`, V7.2/V5.2)** |

---

## PART I: Philosophical & Ludic Specification of the Four Socratic Pillars

### 1.1 Unifying Fragmented Agency Into a Single Socratic Filter
Today inside Oasis (`Layer 1b`), decision logic across agents is fragmented across three disconnected mechanisms:
1. Simple drive-threshold heuristics in [utility_autonomy.hpp](file:///Users/raffaine/dev/collective/core/1_simulation/src/engine/ai/utility_autonomy.hpp#L286-L308) (`SelectBestHumanActivity` and `StepChickenAutonomy`).
2. An unconditional Boolean lock (`steward_autonomy_.player_task_locked = true`) in [oasis_application.hpp:1387](file:///Users/raffaine/dev/collective/core/1_simulation/src/engine/app/oasis_application.hpp#L1387) alongside ad-hoc plot-scope checks (`:1300`).
3. Stress/checklist accumulation in [migration_assimilation.hpp:362-480](file:///Users/raffaine/dev/collective/core/1_simulation/src/core/migration_assimilation.hpp#L362-L480) (`StepLegacyFrictionSystem`) plus an unimplemented conceptual logistic rejection sketch in [docs/OASIS_GDD.md §4.2.3](file:///Users/raffaine/dev/collective/docs/OASIS_GDD.md#L779-L814).

The **Four Socratic Pillars of Action Engine (`SocraticActionEvaluator`)** unifies every autonomous or player-nudged action candidate across **Founder 01 (`Dr_Sofia`)**, **Human NPCs (`R6 -> R3 -> R1`)**, and **Animal Agents (`PastureHenAgent`)** under one deterministic, fixed-point model of interiority.

### 1.2 The Strict Four-Pillar Impact Hierarchy (`P1 > P2 > P3 > P4`)
Every candidate action or affordance $a$ evaluates across four ordered Socratic questions expressed internally in integer basis points ($A, K, W, J \in [0, 10{,}000\,\mathrm{bp}]$), sorted strictly in **descending resistance weight** ($P_1$ hardest barrier $\longrightarrow$ $P_4$ softest barrier):

1. **Pillar 1 — Ability ($A \in [0, 10{,}000\,\mathrm{bp}]$ — *"Can I physically do this?"* — Hardest Barrier):**
   - Evaluates bodily anatomy/species capability, current somatic exhaustion/fatigue (`AgentDrivesComponent::energy_bp`), mandatory physical tools (`InventoryComponent`, `EquippedHaulingToolComponent`), staked land bounds (`GardenPlotScope` `plot_scope_defined_`), and raw ingredients.
   - **Hard Zero Invariant (`A == 0 bp` $\implies$ `P(act) == 0 bp`):** Absolute physical impossibility. Unassisted human flight (`A = 0`), running without legs or mobility gear (`A = 0`), sprinting up stairs when inaccessible without a ramp (`A = 0`), cooking pea soup with zero dry peas or water (`A = 0`), or milling a cedar frame before `GardenPlotScope` exists (`A = 0`). No player nudge, desperate will, panic, or moral conviction can ever make `A == 0` succeed.
   - **Partial Ability (`0 < A < 10,000 bp`):** The agent *can* attempt the action, but faces severe bodily or mechanical impediment (lifting a $20{,}000{,}000\,\mathrm{mg}$ watering tote at Energy Tier 1 Collapsed, or milling with a loose Stage I belt). Partial Ability is the **hardest non-zero barrier to overcome**.

2. **Pillar 2 — Skill / Knowledge ($K \in [0, 10{,}000\,\mathrm{bp}]$ — *"Do I know how to do this?"* — 2nd Highest Impact):**
   - Maps cleanly to Oasis's **3-Tier Epistemic Skill Curve** (*Novice* $K \approx 1{,}500\,\mathrm{bp}$ [$\pm 28\%$ uncertainty] $\to$ *Competent Steward* $K \approx 6{,}000\,\mathrm{bp}$ [$\pm 9\%$] $\to$ *Master* $K \approx 9{,}500\,\mathrm{bp}$ [$\pm 1.5\%$]) and `Scenario Kappa` apprenticeships.
   - If Dr_Sofia does not know how to bake a multi-grain sourdough, operate a CNC spindle, or amend heavy clay ($\neg K$), *chances are high she refrains*—pivoting toward `[🔍 Inspect]`, a field guide (`aff.study_agronomy_field_guide`), or a 1-bit E-Ink instruction card. Because $A > 0$, there remains a small non-zero probability she improvises cold anyway.

3. **Pillar 3 — Will ($W \in [0, 10{,}000\,\mathrm{bp}]$ — *"Do I want to do this right now?"* — 3rd Highest Impact):**
   - Synthesizes homeostatic urgency (`hunger_bp`, `hydration_bp`, `energy_bp`, `leisure_bp`, `social_bp`, `introspection_bp`), **Variety / Monotony Decay (`AgentMonotonyRing`)**, `PersonalityFacets`, recent `EpisodicMemoryRing` valence, and player advisory nudges (`player_nudge_bp`).
   - **The *"Freaking Pea Soup & Endless Work"* Rule:** Even with full stock ($A = 10{,}000$) and mastery ($K = 9{,}200$), repeating plain staple pea soup or endless monotonous chores causes Will $W_{\mathrm{eff}}$ to plummet (`monotony_penalty_bp` up to `-8,000 bp`), naturally motivating the agent toward creative 15% culinary *montage*, leisure reading, or social connection—yet when desperate or nudged, an agent may still force themselves to choke through it.

4. **Pillar 4 — Judgment ($J \in [0, 10{,}000\,\mathrm{bp}]$ — *"Is this the right thing to do right now in this situation?"* — 4th Highest Impact / Softest Barrier):**
   - Explicitly **broader than narrow morality**, uniting four practical dimensions:
     - **Situational Safety / Timing:** Stepping into a busy street with an oncoming truck, climbing a slick ladder in a lightning storm, harvesting green pods prematurely.
     - **Boundary & Sanctuary Prudence:** Firing up an `850 cB` workshop planer at `00:30` under `node-00:lot402-envelope`'s `380 cB` night curfew or a closed `< 300 cB` Sigma wooden/brass bedroom sanctuary latch.
     - **Resource Runway Prudence:** Draining scarce seed reserves or spending down the `$20,000` (`2,000,000 cents`) runway during a shock.
     - **Constitutional & Ethical Alignment:** Dumping lead-acid electrolyte into soil/water (`Stewardship`), refusing coerced exploitation (`MutualAid`).
   - Because Judgment is Pillar 4 (softest barrier), agents violate their own better judgment **more frequently** than they act against low Will, lack of Skill, or low Partial Ability!

### 1.3 Crucial Probabilistic Invariants (`Ordered Dominance + Non-Zero Residual Fallthrough`)
Holding non-negated pillars positive (`10,000 bp`), single-pillar negation MUST satisfy strict ordering across all valid agent personalities and contexts:

$$0 = P(A=0) < P(\text{low partial } A) < P(\neg\text{Skill}) < P(\neg\text{Will}) < P(\neg\text{Judgment}) < P(\text{all positive}) = 10{,}000\,\mathrm{bp}$$

And whenever **$A > 0$**, even under **Triple Soft Negation** ($\neg K \land \neg W \land \neg J$ — *"cannot remember how, doesn't want to, knows it's a bad idea"*), **`P(act) > 0 bp` strictly holds**!

### 1.4 Rich Override Consequences (Actions Have Weight)
When `SplitMix64` (`NextDeterministicU64`) rolls an action execution despite a weak pillar ($< 4{,}000\,\mathrm{bp}$ on Ability or $< 3{,}500\,\mathrm{bp}$ on Skill/Will/Judgment), the engine computes an `ActionOverrideConsequence` (`32B`) attached to `ActiveStewardTask`:

| Overridden Pillar / Emergency State | Consequence Flags (`OverrideFlags`) | Mechanical, Thermodynamic & Psychological Outcomes |
| :--- | :--- | :--- |
| **1. Low Partial Ability** (`0 < A < 4,000 bp`; sprain `< 3,000`) | `ABILITY_STRAIN \| ACUTE_SPRAIN_RISK` | Yield scales down (`4,000..10,000 bp` via `10000 - ((4000-A)*3)/2`), extra stamina burn (`4,000 - A`), tool-fumble trauma (`valence = -20`), plus **`D-3` rare `acute_sprain_chance_bp`** (`< 1,200 bp` [`12.0%` upper bound]; `1,199 bp` at `A=1`, `800 bp` [`8.00%`] at `A=1,000`) $\to$ `12–24 sim-hr` `minor_sprain` Ability debuff. |
| **2. Low Skill / Ignorance** (`K < 3,500 bp`; ruin `< 2,000`) | `SKILL_IMPROVISED \| GRANTS_EXPERIENTIAL_XP \| RUINED_BATCH_RISK` | Wider moisture/blend error (`3,500 - K`) plus **`D-3` rare `ruined_batch_chance_bp`** up to **`1,500 bp` (`15.0%` at `K=0`, `4.5%` at `K=1,400`)** $\to$ spoiled pot/crop burn—while **STILL awarding hands-on Trial-and-Error XP (`skill_xp_gain_bp = +350..+600 bp`)**. |
| **3. Low Will / Monotony** (`W_eff < 3,500 bp`) | `WILL_RELUCTANCE` (`\| TRIGGERS_DRUDGERY_DROP` if `effective_monotony >= 4,000`) | Stress spike (`+900..+1,775 bp`), grudge memory (`valence = -25`), and **`D-5` homestead-wide abort** via **`UNCLAIM_GUILT_FREE` (`0 bp` penalty)** across BOTH **`FOUNDER_01` and `HUMAN_NPC`** feeding `ergonomic_drop_counter >= 3` $\to$ Sigma **`DrudgeryAutomationQuestIntent`**. |
| **4. Poor Judgment / Starvation Override** (`J_eff < 3,500 bp` or `STARVATION_EMERGENCY && SPOILED_CONSUMABLE`) | `JUDGMENT_RECKLESS` (`\| EMITS_QUIET_BREACH`, `\| HIGH_ACCIDENT_HAZARD`, `\| FOOD_ILLNESS_HAZARD`) | Traffic/tool hazard (`accident_risk_bp`), `+1,200 bp` stress spike, `EMITS_QUIET_BREACH` (`< 100 ms` Hypervisor trip), **`D-1` instinctual Will-damping** (`(hazard * 6000)/10000`) when `LETHAL_MORTALITY_THREAT`, and **`D-4` `SPOILED_CONSUMABLE`** `+6,500 bp` survival Will surge tagging `FOOD_ILLNESS_HAZARD`. |

### 1.5 Diegetic Zero-Bar UX & Epistemic Biological Privacy (`hud_feel.js`, `context_menu.js`)
In strict alignment with `docs/OASIS_GDD.md §8` and `SBR-2`/`SBR-3`, players **never** see four floating percentage bars (`[Ability: 42% | Skill: 19% | Will: 37% | Judgment: 55%]`). Instead, the governing bottleneck is surfaced through three diegetic channels:
1. **`#hud-steward-thought` (`hud_feel.js:471`):** First-person interior voice tailored to `outcome.dominant_bottleneck` & `outcome.reason_code` (never exposing raw `bp` numbers).
2. **Spatial Context Menu Qualitative Cues (`context_menu.js`):** Affordance pills show qualitative readiness badges:
   - `A == 0`: `[🔒 Missing Seeds / Plot / Tool]` (unclickable / clearly explains prerequisite)
   - Low `A`: `[😓 Heavy While Exhausted]`
   - Low `K`: `[📖 Unfamiliar Craft — Inspect or Improvise]` (`suggest_learning_pivot == 1`)
   - Low `W`: `[😮‍💨 Craves Variety / Rest]`
   - Low `J`: `[⚠️ Unsafe Timing / Quiet Curfew]`
3. **1-to-5 Qualitative Feel Strip (`BiologicalFeelTiers`) & Plumbob 2.0:** Somatic fatigue (`A`), mood/monotony (`W`), and sharp stress/hazard hesitation (`J`) reflect organically without numeric meters.

---

## PART II: Unified Agent Agency Across Founder 01, Human NPCs & Animal Agents

### 2.1 Retiring `player_task_locked` on Founder 01 (`Dr_Sofia`) — `D-2` Gentle Autonomy
Currently, `OasisApplication::StartAffordanceExecution()` sets `steward_autonomy_.player_task_locked = true` (`oasis_application.hpp:1387`), freezing Dr_Sofia onto any queued chore regardless of burnout or ethics. Under user-locked **`D-2` (Gentle Autonomy)**:
- **Advisory Stewardship Nudge (`kDefaultPlayerNudgeBp = 2000u`):** Player menu commands and L4 task bindings inject a gentle advisory **`player_nudge_bp = 2,000 bp`** (`+2,000 bp` Will / up to `+666 bp` Judgment via `min(1000u, nudge / 3u)`), giving Dr_Sofia genuine expressive personality and dignity.
- **Hard & Burnout Protections Preserved:**
  - If **`A == 0`**, `player_nudge_bp` adds **`0 bp`** (strictly impossible).
  - If **`BURNED_OUT` (`stress_bp >= 7,500 bp` or Fatigue Tier 1)**, nudge authority automatically quarters to **`+500 bp` Will / `+166 bp` Judgment** (`nudge = player_nudge_bp / 4`), yielding `76.48%` dignified pushback (`2,352 bp` act in Row 14) and routing Dr_Sofia naturally to tea or bed (`OASIS_GDD.md §4.2.1`)!
- **Universal Epistemic Discovery Exemption (`EXEMPT_OBSERVE`):** `[👁️ Look]` (`aff.look`) and `[🔍 Inspect]` (`aff.inspect`) carry `EXEMPT_OBSERVE` (`10,000 bp`), ensuring the player can **always** walk over to inspect a bed, pot, or machine to discover *why* Ability or Skill failed and gain Skill `K`!

### 2.2 Human NPCs (`R6 -> R3 -> R1`): Heterogeneity via Big Five & Episodic Memory
Every resident and Migration Wave arrival (`migration_assimilation.hpp`) shares the exact same `ResolveSocraticAction()` solver, individualized without hand-scripted state machines:
- **`PersonalityFacets` -> `SocraticPersonalityWeights` (`24B`):**
  - **Openness:** Raises baseline Skill improvisation tolerance (`f_K`) and buffers `Will` against novel 15% *montage* / unfamiliar Zone recipes.
  - **Conscientiousness:** Reinforces `Judgment` around quiet leases, food safety, and schedules (`f_J` caution when fatigued), and sustains duty-driven `Will` (`f_W` higher floor).
  - **Extraversion / Agreeableness:** Modulates `Will` toward communal work-bees, `aff.pack_and_deliver_tiffins`, and `HUMAN_SOCIAL_CHAT`.
  - **Neuroticism:** Heightens `Judgment` caution around hazards (`f_K` timidness when untrained), yet elevates acute stress spikes under `SCARCITY_ANXIETY`, producing impulsive $\neg J$ breakthroughs under desperation!
- **`R6 -> R3 -> R1` Assimilation Arc:** Newly arrived `R6` migrants (`SCARCITY_ANXIETY`) suffer degraded `A` (hypothermia/hunger), low local `K` (unknown agro/tools), stressed/guarded `W`, and hoarding/fear-skewed `J`. Meeting the 4-Needs Checklist (`enclosed_shelter_ok`, `hydration_ok`, `calories_ok`, `leisure`) restores `A` & `W`; `Scenario Kappa` peer shadowing boosts `K`; reliable mutual aid purges scarcity trauma from `EpisodicMemoryRing` (`24B`) and aligns `J`.

### 2.3 Animal Agents (`PastureHenAgent` `96B` Species Profile)
Animals run through `ResolveSocraticAction()` using `AgentArchetypeKind::ANIMAL`, erasing duplicated hardcoded animal logic:
- **Ability (`A`):** Clipped-wing heritage hens have `A_fly_over_tall_fence = 0 bp` (strict impossible), `A_hop_low_roost = 7,500 bp`, `A_forage_paddock = 10,000 bp`.
- **Skill (`K`):** Instinctive baselines (`K_forage_bsfl = 9,800 bp`, `K_roost_dusk = 9,500 bp`, `K_lay_nest = 9,000 bp`, `K_open_door_latch = 0 bp`).
- **Will (`W`):** Directly mapped from `AgentDrivesComponent` (`hunger_bp`, `hydration_bp`, `energy_bp`, `egg_cycle_bp`) with lower monotony sensitivity for natural grazing.
- **Judgment (`J`):** Predator/hawk shadow, heavy rainstorm, or approaching e-trike lowers `J_forage_open_grass` (`1,000 bp`) and boosts `J_shelter_coop` — though a hungry hen (`W` high) may still dash out despite a hawk shadow!

### 2.4 Concrete Gameplay Vignettes (Aligned 100% With Compiled `D-1..D-5` Math)

| Vignette | Agent & Situation | $(A, K, W_{\mathrm{eff}}, J_{\mathrm{eff}})$ Inputs (`bp`) | Resolved `P(act)` | Observable Behavior & `#hud-steward-thought` |
| :--- | :--- | :--- | :---: | :--- |
| **1. Crossing a Busy Road (`D-1` Lethal)** | `Dr_Sofia` at `VLAN 40` perimeter road with oncoming flatbed truck (`LETHAL_MORTALITY_THREAT`, `hazard=8,000`) | `(10k, 10k, 5.2k, 0)` Urgent Sprint vs `(10k, 10k, 700, 0)` Casual Walk | **`3,882 bp` (`38.82%`)** Urgent (`61.18%` stop) / **`2,312 bp` (`23.12%`)** Casual (`76.88%` curb wait!) | Instinctual survival Will-damping (`-4,800 bp`) respects pure `f_J > f_W` while making her pause at the curb `76.88%` on casual walks: *"A wet flatbed is right there—my legs freeze; I'll wait ten seconds."* |
| **2. Pea Soup & Starvation Override (`D-4`)** | `Dr_Sofia` after 4 plain pea soups (`mon=6k`) vs starving (`hunger<2k`) eating spoiled rations (`SPOILED_CONSUMABLE`) | Monotony `(10k, 10k, 0, 10k)` vs Starvation Spoiled `(9k, 10k, 7k [+6.5k], 500)` | **`3,723 bp` (`37.23%`)** Monotony / **`3,913 bp` (`39.13%`)** Starvation Spoiled | Well-fed monotony craves 15% *montage* bisque and triggers `D-5` homestead `UNCLAIM_GUILT_FREE`; starving bypasses monotony and adds `+6,500 bp` surge even on spoiled food (`FOOD_ILLNESS_HAZARD`). |
| **3. Novice Soil Amendment (`D-3` Ruin + XP)** | Day-2 `Dr_Sofia` (Agronomy Novice `K=0`) tending degraded clay | `(10k, 0, 10k, 10k)` | **`1,940 bp` (`19.40%`)** (`1` in `5`) | `80.6%` hesitates and pivots to `[🔍 Inspect]` (`suggest_learning_pivot=1`); `19.4%` wings it with `15.0%` (`1,500 bp`) `RUINED_BATCH_RISK` while **still earning `+600 bp` hands-on `K` XP**! |
| **4. Exhausted 20 kg Bucket Lift (`D-3` Sprain)** | End-of-day `Dr_Sofia` at Energy Tier 1 (`A=1,000`) lifting `20 kg` tote | `(1,000, 10k, 10k, 10k)` | **`595 bp` (`5.95%`)** | Steep Partial-Ability wall routes her `94%` straight to bed; rare forced lifts risk `800 bp` (`8.00%`) `minor_sprain` Ability debuff + spilled water (`yield_scale_bp = 5,500`). |
| **5. Midnight Planer Quiet Shield (Pure `P4`)** | Steward in `node-02` at `00:30` under `<= 380 cB` curfew & `< 300 cB` Sigma latch (`non-lethal`) | `(10k, 10k, 10k, 0)` (`stress=6k`, `QUIET_SHIELD_ACTIVE`) | **`5,693 bp` (`56.93%`)** (`~43%` self-restrain) | Pure P4 intact (`P(¬K) < P(¬W) < P(¬J)`); impulsive breaches fire `EMITS_QUIET_BREACH`, tripping the Hypervisor `< 100 ms` Fast-Path breaker! |
| **6. `R6` Migrant Triple Friction (`D-3` + `D-5`)** | Newly arrived Kael plastering cob (`A=8k, K=1.4k, W=1.5k, J=1.8k`) | `(8,000, 1,400, 1,500, 1,800)` | **`565 bp` (`5.65%`)** (`29–401 bp` at floor) | `94.35%` walks back to campfire (`450 bp` ruin risk, `+500 bp` XP); `D-5` counts `HUMAN_NPC` drudgery drops alongside `FOUNDER_01` toward Sigma auto-quests! |

### 2.5 How Wave A & B (`v3.3`) Collective Infrastructure Systematically Elevates Each Pillar
1. **Raising Ability (`P1`):** Tau permanent $R_0$ assistive equipment (`r0AssistiveEquipmentPermanenceLocked == true`), Beta Domain C step-free kneeling shuttles (`<= 15,000 um` step, `<= 833 bp` slope), Alpha `DrudgeryAutomationQuestIntent` 24V rotary root-washer, and Stage II/III open-spec tools turn `A=0` or crushing `A=1,500` into `A=9,500+`.
2. **Raising Skill (`P2`):** Kappa mentorship dual-key tasks, Alpha diegetic `VisualArtifactBundleV50` (`glTF` 3D exploded holograms + `1-bit E-Ink` step cards), and the 6-Stage `OntologyLifecycleIntent` translating jargon into vernacular $G_{\mathrm{dialect}}^{(k)}$ elevate Novice `K` rapidly.
3. **Nourishing Will (`P3`):** Gamma's `15%` culinary *montage* allotment, Beta's 4-scenario weekend `ConvivialExcursionMontageV50` (`ROAM_FREE_ZERO_GPS_TELEMETRY_R0`), and Sigma's `< 50 ms` wooden/brass `reed-switch` Sanctuary Latch + `UNCLAIM_GUILT_FREE` (`0 bp` penalty) protect intrinsic motivation instead of coercing labor.
4. **Sharpening Judgment (`P4`):** Zero's 10,000-tick Oasis (`0x01`) Canary previews (`NodeFitnessVectorV50`), Layer 6 Stage 4 deterministic Read-Backs, and `EnvelopingBoundaryLeaseV50` boundary forecasts give agents clear foresight for sound practical Judgment.

---

## PART III: Fixed-Point C++20 Architecture & Resolution Math (`socratic_action_engine.hpp`)

### 3.1 Canonical Header Design (`core/1_simulation/src/engine/ai/socratic_action_engine.hpp`)
Compiled and verified directly via **`clang++ -std=c++20 -Wall -Wextra -Wpadded -Werror`** (`0` warnings, `0` implicit padding bytes, **`0` `float`/`double` struct fields**), matching [`docs/OASIS_ARCHITECTURE.md §8.7.1`](file:///Users/raffaine/dev/collective/docs/OASIS_ARCHITECTURE.md#L1381-L1725) verbatim:

```cpp
#pragma once

#include <algorithm>
#include <array>
#include <cstdint>
#include <type_traits>

namespace oasis::engine::ai {

inline constexpr uint32_t kBpScale              = 10000u;
inline constexpr uint32_t kDefaultPlayerNudgeBp = 2000u; // User-locked D-2 Gentle Autonomy

[[nodiscard]] constexpr uint64_t NextSplitMix64(uint64_t& state) noexcept {
    state += 0x9E3779B97F4A7C15ULL;
    uint64_t z = state;
    z = (z ^ (z >> 30u)) * 0xBF58476D1CE4E5B9ULL;
    z = (z ^ (z >> 27u)) * 0x94D049BB133111EBULL;
    return z ^ (z >> 31u);
}

enum class AgentArchetypeKind : uint8_t { FOUNDER_01 = 0, HUMAN_NPC = 1, ANIMAL = 2 };
enum class SocraticPillarId   : uint8_t { NONE = 0, ABILITY = 1, SKILL = 2, WILL = 3, JUDGMENT = 4 };
enum class SocraticReasonCode : uint8_t {
    ACTED_CLEAN                 = 0,
    ACTED_WITH_ABILITY_STRAIN   = 1,
    ACTED_UNSKILLED_IMPROVISED  = 2,
    ACTED_RELUCTANT_RESENTMENT  = 3,
    ACTED_IMPULSIVE_JUDGMENT    = 4,
    ACTED_TRIPLE_NEGATION_SURGE = 5,
    BLOCKED_ABILITY_ZERO        = 6,
    HESITATED_PARTIAL_ABILITY   = 7,
    HESITATED_LOW_SKILL         = 8,
    HESITATED_LOW_WILL          = 9,
    HESITATED_LOW_JUDGMENT      = 10
};

namespace SocraticContextFlags {
    inline constexpr uint8_t NONE                    = 0u;
    inline constexpr uint8_t URGENT_CRISIS           = 1u << 0;
    inline constexpr uint8_t QUIET_SHIELD_ACTIVE     = 1u << 1;
    inline constexpr uint8_t BURNED_OUT              = 1u << 2;
    inline constexpr uint8_t EXEMPT_OBSERVE          = 1u << 3;
    inline constexpr uint8_t LETHAL_MORTALITY_THREAT = 1u << 4; // D-1: instinctual survival Will-damping
    inline constexpr uint8_t STARVATION_EMERGENCY    = 1u << 5; // D-4: hunger_bp < 2000 monotony bypass
    inline constexpr uint8_t SPOILED_CONSUMABLE      = 1u << 6; // D-4: +6,500 bp surge -> FOOD_ILLNESS_HAZARD
}

namespace OverrideFlags {
    inline constexpr uint16_t NONE                   = 0u;
    inline constexpr uint16_t ABILITY_STRAIN         = 1u << 0;
    inline constexpr uint16_t SKILL_IMPROVISED       = 1u << 1;
    inline constexpr uint16_t WILL_RELUCTANCE        = 1u << 2;
    inline constexpr uint16_t JUDGMENT_RECKLESS      = 1u << 3;
    inline constexpr uint16_t EMITS_QUIET_BREACH     = 1u << 4;
    inline constexpr uint16_t TRIGGERS_DRUDGERY_DROP = 1u << 5;
    inline constexpr uint16_t GRANTS_EXPERIENTIAL_XP = 1u << 6;
    inline constexpr uint16_t HIGH_ACCIDENT_HAZARD   = 1u << 7;
    inline constexpr uint16_t ACUTE_SPRAIN_RISK      = 1u << 8;  // D-3: up to 1200 bp (12%) when 0 < A < 3000
    inline constexpr uint16_t RUINED_BATCH_RISK      = 1u << 9;  // D-3: up to 1500 bp (15%) when K < 2000
    inline constexpr uint16_t FOOD_ILLNESS_HAZARD    = 1u << 10; // D-4: somatic foodborne illness hazard
}

#pragma pack(push, 8)

struct alignas(8) SocraticPillarVector {
    uint32_t ability_bp{kBpScale};
    uint32_t skill_bp{kBpScale};
    uint32_t will_bp{kBpScale};
    uint32_t judgment_bp{kBpScale};
};
static_assert(sizeof(SocraticPillarVector) == 16 && alignof(SocraticPillarVector) == 8 && std::is_trivially_copyable_v<SocraticPillarVector>);

struct alignas(8) SocraticPersonalityWeights {
    uint32_t openness_bp{8000u};
    uint32_t conscientiousness_bp{9000u};
    uint32_t extraversion_bp{6000u};
    uint32_t agreeableness_bp{7000u};
    uint32_t neuroticism_bp{3000u};
    uint32_t grit_bonus_bp{0u};
};
static_assert(sizeof(SocraticPersonalityWeights) == 24 && alignof(SocraticPersonalityWeights) == 8 && std::is_trivially_copyable_v<SocraticPersonalityWeights>);

struct alignas(8) SocraticActionContext {
    uint64_t             affordance_hash{0ULL};
    uint64_t             target_entity_uid{0ULL};
    SocraticPillarVector pillars{};
    uint32_t             stress_bp{1500u};
    uint32_t             player_nudge_bp{0u};
    uint32_t             monotony_penalty_bp{0u};
    uint16_t             environmental_hazard_bp{0u};
    AgentArchetypeKind   agent_kind{AgentArchetypeKind::FOUNDER_01};
    uint8_t              context_flags{0u};
};
static_assert(sizeof(SocraticActionContext) == 48 && alignof(SocraticActionContext) == 8 && std::is_trivially_copyable_v<SocraticActionContext>);

struct alignas(8) ActionOverrideConsequence {
    uint32_t yield_scale_bp{kBpScale};
    uint32_t extra_fatigue_bp{0u};
    uint32_t spoilage_or_error_bp{0u};
    uint32_t skill_xp_gain_bp{0u};
    int32_t  stress_delta_bp{0};
    uint32_t accident_risk_bp{0u};
    uint16_t override_flags{0u};
    int16_t  memory_valence{0};
    uint16_t acute_sprain_chance_bp{0u}; // D-3: ((3000u - a) * 1200u) / 3000u when 0 < a < 3000
    uint16_t ruined_batch_chance_bp{0u}; // D-3: ((2000u - k) * 1500u) / 2000u when k < 2000
};
static_assert(sizeof(ActionOverrideConsequence) == 32 && alignof(ActionOverrideConsequence) == 8 && std::is_trivially_copyable_v<ActionOverrideConsequence>);

struct alignas(8) SocraticResolutionOutcome {
    ActionOverrideConsequence consequence{};
    uint32_t                  t_ability_bp{0u};
    uint32_t                  t_skill_bp{0u};
    uint32_t                  t_will_bp{0u};
    uint32_t                  t_judgment_bp{0u};
    uint32_t                  final_act_prob_bp{0u};
    uint32_t                  rolled_bp{0u};
    SocraticReasonCode        reason_code{SocraticReasonCode::ACTED_CLEAN};
    SocraticPillarId          dominant_bottleneck{SocraticPillarId::NONE};
    uint8_t                   acted{0u};
    uint8_t                   suggest_learning_pivot{0u};
    uint32_t                  reserved{0u};
};
static_assert(sizeof(SocraticResolutionOutcome) == 64 && alignof(SocraticResolutionOutcome) == 8 && std::is_trivially_copyable_v<SocraticResolutionOutcome>);

struct alignas(8) AgentMonotonyRing {
    static constexpr uint32_t CAPACITY = 8u;
    uint64_t recent_hashes[CAPACITY]{0ULL};
    uint32_t cursor{0u};
    uint32_t filled{0u};

    constexpr void RecordAction(uint64_t affordance_hash) noexcept {
        recent_hashes[cursor] = affordance_hash;
        cursor = (cursor + 1u) % CAPACITY;
        if (filled < CAPACITY) ++filled;
    }

    [[nodiscard]] constexpr uint32_t ComputeMonotonyPenaltyBp(uint64_t affordance_hash) const noexcept {
        if (affordance_hash == 0ULL) return 0u;
        uint32_t matches = 0u;
        for (uint32_t i = 0u; i < filled; ++i) {
            if (recent_hashes[i] == affordance_hash) ++matches;
        }
        return (matches <= 1u) ? 0u : std::min(8000u, (matches - 1u) * 2000u);
    }
};
static_assert(sizeof(AgentMonotonyRing) == 72 && alignof(AgentMonotonyRing) == 8 && std::is_trivially_copyable_v<AgentMonotonyRing>);

#pragma pack(pop)

// D-5: Homestead-wide Sigma auto-quest attribution (FOUNDER_01 + HUMAN_NPC -> node ergonomic_drop_counter)
[[nodiscard]] constexpr bool ShouldIncrementHomesteadDrudgeryCounter(
    AgentArchetypeKind kind,
    uint16_t override_flags
) noexcept {
    return (kind == AgentArchetypeKind::FOUNDER_01 || kind == AgentArchetypeKind::HUMAN_NPC) &&
           ((override_flags & OverrideFlags::TRIGGERS_DRUDGERY_DROP) != 0u);
}

// Boundary adapters for legacy float PersonalityFacets & SomaticVitalsComponent (preserves existing CTest ABI untouched)
[[nodiscard]] inline uint32_t ClampFromUnitFloatBp(float v) noexcept {
    if (!(v > 0.0f)) return 0u;
    if (v >= 1.0f) return kBpScale;
    return static_cast<uint32_t>(v * 10000.0f + 0.5f);
}

[[nodiscard]] inline SocraticPersonalityWeights ToPersonalityWeightsFixed(
    float openness, float conscientiousness, float extraversion, float agreeableness, float neuroticism, uint32_t grit_bp = 0u
) noexcept {
    return SocraticPersonalityWeights{
        ClampFromUnitFloatBp(openness), ClampFromUnitFloatBp(conscientiousness),
        ClampFromUnitFloatBp(extraversion), ClampFromUnitFloatBp(agreeableness),
        ClampFromUnitFloatBp(neuroticism), std::min(1000u, grit_bp)
    };
}

[[nodiscard]] constexpr SocraticResolutionOutcome ResolveSocraticAction(
    const SocraticActionContext& ctx,
    const SocraticPersonalityWeights& pers,
    uint64_t& rng_state
) noexcept {
    SocraticResolutionOutcome out{};

    if ((ctx.context_flags & SocraticContextFlags::EXEMPT_OBSERVE) != 0u) {
        out.t_ability_bp = kBpScale;
        out.t_skill_bp = kBpScale;
        out.t_will_bp = kBpScale;
        out.t_judgment_bp = kBpScale;
        out.final_act_prob_bp = kBpScale;
        out.acted = 1u;
        out.reason_code = SocraticReasonCode::ACTED_CLEAN;
        return out;
    }

    const uint32_t a = std::min(ctx.pillars.ability_bp, kBpScale);
    if (a == 0u) {
        out.final_act_prob_bp = 0u;
        out.acted = 0u;
        out.dominant_bottleneck = SocraticPillarId::ABILITY;
        out.reason_code = SocraticReasonCode::BLOCKED_ABILITY_ZERO;
        return out;
    }

    const bool burned_out = (ctx.context_flags & SocraticContextFlags::BURNED_OUT) != 0u;
    const bool starvation = (ctx.context_flags & SocraticContextFlags::STARVATION_EMERGENCY) != 0u;
    const bool spoiled    = (ctx.context_flags & SocraticContextFlags::SPOILED_CONSUMABLE) != 0u;
    const bool lethal     = ((ctx.context_flags & SocraticContextFlags::LETHAL_MORTALITY_THREAT) != 0u) && !starvation;
    const bool urgent     = (ctx.context_flags & SocraticContextFlags::URGENT_CRISIS) != 0u;

    // Advisory pre-pass (D-1 lethal Will-damping, D-2 Gentle Autonomy, D-4 Starvation override)
    const uint32_t effective_monotony = starvation ? 0u : ctx.monotony_penalty_bp;
    const uint32_t survival_will_damping_bp = lethal
        ? ((static_cast<uint32_t>(ctx.environmental_hazard_bp) * 6000u) / kBpScale)
        : 0u;
    const uint32_t total_will_damper = effective_monotony + survival_will_damping_bp;
    const uint32_t damped_w = (total_will_damper >= ctx.pillars.will_bp) ? 0u : (ctx.pillars.will_bp - total_will_damper);
    const uint32_t nudge    = burned_out ? (ctx.player_nudge_bp / 4u) : ctx.player_nudge_bp;
    const uint32_t starvation_surge_bp = (starvation && spoiled) ? 6500u : 0u;

    const uint32_t k     = std::min(ctx.pillars.skill_bp, kBpScale);
    const uint32_t w_eff = std::min(kBpScale, damped_w + nudge + starvation_surge_bp);
    const uint32_t j_eff = std::min(kBpScale,
        ctx.pillars.judgment_bp + std::min(1000u, nudge / 3u) + (urgent ? 500u : 0u));

    const uint32_t crisis_a = urgent ? 200u : 0u;
    const uint32_t grit     = std::min(pers.grit_bonus_bp, 150u);

    const uint32_t f_a = std::clamp(500u + grit / 2u + crisis_a, 400u, 700u);
    const uint32_t f_k = std::clamp(1800u + (pers.openness_bp / 40u) - (pers.neuroticism_bp / 50u), 1600u, 2100u);
    const uint32_t f_w = std::clamp(3400u + (pers.conscientiousness_bp / 25u) - (ctx.stress_bp / 40u), 3000u, 3900u);
    const uint32_t f_j = std::clamp(5800u + ((kBpScale - pers.conscientiousness_bp) / 16u) + (ctx.stress_bp / 33u) - 350u, 5000u, 6600u);

    const uint64_t a2 = static_cast<uint64_t>(a) * static_cast<uint64_t>(a);
    const uint32_t t_a = f_a + static_cast<uint32_t>((static_cast<uint64_t>(kBpScale - f_a) * a2) / 100000000ULL);
    const uint32_t t_k = f_k + static_cast<uint32_t>((static_cast<uint64_t>(kBpScale - f_k) * k) / kBpScale);
    const uint32_t t_w = f_w + static_cast<uint32_t>((static_cast<uint64_t>(kBpScale - f_w) * w_eff) / kBpScale);
    const uint32_t t_j = f_j + static_cast<uint32_t>((static_cast<uint64_t>(kBpScale - f_j) * j_eff) / kBpScale);

    const uint64_t p_ak   = (static_cast<uint64_t>(t_a) * static_cast<uint64_t>(t_k)) / kBpScale;
    const uint64_t p_akw  = (p_ak * static_cast<uint64_t>(t_w)) / kBpScale;
    const uint64_t p_akwj = (p_akw * static_cast<uint64_t>(t_j)) / kBpScale;

    out.t_ability_bp      = t_a;
    out.t_skill_bp        = t_k;
    out.t_will_bp         = t_w;
    out.t_judgment_bp     = t_j;
    out.final_act_prob_bp = static_cast<uint32_t>(std::clamp<uint64_t>(p_akwj, 1ULL, 10000ULL));
    out.rolled_bp         = static_cast<uint32_t>(NextSplitMix64(rng_state) % kBpScale);
    out.acted             = (out.rolled_bp < out.final_act_prob_bp) ? 1u : 0u;

    const uint32_t def_a = kBpScale - t_a;
    const uint32_t def_k = kBpScale - t_k;
    const uint32_t def_w = kBpScale - t_w;
    const uint32_t def_j = kBpScale - t_j;
    uint32_t max_def = def_a;
    SocraticPillarId dom = (def_a > 0u) ? SocraticPillarId::ABILITY : SocraticPillarId::NONE;
    if (def_k > max_def) { max_def = def_k; dom = SocraticPillarId::SKILL; }
    if (def_w > max_def) { max_def = def_w; dom = SocraticPillarId::WILL; }
    if (def_j > max_def) { max_def = def_j; dom = SocraticPillarId::JUDGMENT; }
    out.dominant_bottleneck = dom;

    if (out.acted == 0u) {
        switch (dom) {
            case SocraticPillarId::ABILITY:  out.reason_code = SocraticReasonCode::HESITATED_PARTIAL_ABILITY; break;
            case SocraticPillarId::SKILL:
                out.reason_code = SocraticReasonCode::HESITATED_LOW_SKILL;
                out.suggest_learning_pivot = 1u;
                break;
            case SocraticPillarId::WILL:
                out.reason_code = SocraticReasonCode::HESITATED_LOW_WILL;
                out.consequence.override_flags |= OverrideFlags::TRIGGERS_DRUDGERY_DROP;
                break;
            case SocraticPillarId::JUDGMENT:
            default:
                out.reason_code = SocraticReasonCode::HESITATED_LOW_JUDGMENT;
                break;
        }
        return out;
    }

    uint32_t low_soft = 0u;
    if (a < 4000u) {
        out.consequence.override_flags |= OverrideFlags::ABILITY_STRAIN;
        out.consequence.yield_scale_bp = std::max(4000u, kBpScale - ((4000u - a) * 3u) / 2u);
        out.consequence.extra_fatigue_bp = 4000u - a;
        out.consequence.memory_valence -= 20;
    }
    if (a < 3000u) {
        out.consequence.override_flags |= OverrideFlags::ACUTE_SPRAIN_RISK;
        out.consequence.acute_sprain_chance_bp = static_cast<uint16_t>(((3000u - a) * 1200u) / 3000u);
    }
    if (k < 3500u) {
        ++low_soft;
        out.consequence.override_flags |= (OverrideFlags::SKILL_IMPROVISED | OverrideFlags::GRANTS_EXPERIENTIAL_XP);
        out.consequence.spoilage_or_error_bp = 3500u - k;
        out.consequence.skill_xp_gain_bp = 350u + ((3500u - k) * 250u) / 3500u;
    }
    if (k < 2000u) {
        out.consequence.override_flags |= OverrideFlags::RUINED_BATCH_RISK;
        out.consequence.ruined_batch_chance_bp = static_cast<uint16_t>(((2000u - k) * 1500u) / 2000u);
    }
    if (w_eff < 3500u) {
        ++low_soft;
        out.consequence.override_flags |= OverrideFlags::WILL_RELUCTANCE;
        if (effective_monotony >= 4000u) {
            out.consequence.override_flags |= OverrideFlags::TRIGGERS_DRUDGERY_DROP;
        }
        out.consequence.stress_delta_bp += static_cast<int32_t>(900u + (3500u - w_eff) / 4u);
        out.consequence.memory_valence -= 25;
    }
    if (j_eff < 3500u) {
        ++low_soft;
        out.consequence.override_flags |= OverrideFlags::JUDGMENT_RECKLESS;
        out.consequence.accident_risk_bp = (ctx.environmental_hazard_bp / 2u) + (3500u - j_eff) / 2u;
        out.consequence.stress_delta_bp += 1200;
        out.consequence.memory_valence -= 15;
        if (ctx.environmental_hazard_bp >= 5000u) {
            out.consequence.override_flags |= OverrideFlags::HIGH_ACCIDENT_HAZARD;
        }
        if ((ctx.context_flags & SocraticContextFlags::QUIET_SHIELD_ACTIVE) != 0u) {
            out.consequence.override_flags |= OverrideFlags::EMITS_QUIET_BREACH;
        }
    }
    if (starvation && spoiled) {
        out.consequence.override_flags |= (OverrideFlags::FOOD_ILLNESS_HAZARD | OverrideFlags::JUDGMENT_RECKLESS);
    }

    if (low_soft >= 3u) {
        out.reason_code = SocraticReasonCode::ACTED_TRIPLE_NEGATION_SURGE;
    } else if (dom == SocraticPillarId::ABILITY && a < 4000u) {
        out.reason_code = SocraticReasonCode::ACTED_WITH_ABILITY_STRAIN;
    } else if (dom == SocraticPillarId::SKILL && k < 3500u) {
        out.reason_code = SocraticReasonCode::ACTED_UNSKILLED_IMPROVISED;
    } else if (dom == SocraticPillarId::WILL && w_eff < 3500u) {
        out.reason_code = SocraticReasonCode::ACTED_RELUCTANT_RESENTMENT;
    } else if (dom == SocraticPillarId::JUDGMENT && j_eff < 3500u) {
        out.reason_code = SocraticReasonCode::ACTED_IMPULSIVE_JUDGMENT;
    } else {
        out.reason_code = SocraticReasonCode::ACTED_CLEAN;
    }
    return out;
}

} // namespace oasis::engine::ai
```

### 3.2 Exact Fixed-Point Resolution Equations & Disjoint Proof (`D-1..D-5`)
1. **Exemption & Zero Ability Gate:** Actions flagged `EXEMPT_OBSERVE` (`aff.look`, `aff.inspect`) immediately return `final_act_prob_bp = 10,000`, `acted = 1`, `ACTED_CLEAN`. Otherwise, if `A == 0`: return `final_act_prob_bp = 0`, `acted = 0`, `reason_code = BLOCKED_ABILITY_ZERO`.
2. **Advisory Pre-Pass (`A > 0`):**
   - `starvation = (context_flags & STARVATION_EMERGENCY) != 0`, `spoiled = (context_flags & SPOILED_CONSUMABLE) != 0`, `lethal = ((context_flags & LETHAL_MORTALITY_THREAT) != 0) && !starvation`
   - `effective_monotony = starvation ? 0 : monotony_penalty_bp` (**`D-4`** bypasses pea-soup monotony during starvation emergencies)
   - `survival_will_damping_bp = lethal ? ((uint32_t(environmental_hazard_bp) * 6000) / 10000) : 0` (**`D-1`** instinctual mortality reflex)
   - `damped_W = sat_sub(W_base, effective_monotony + survival_will_damping_bp)`
   - `nudge = (BURNED_OUT) ? (player_nudge_bp / 4) : player_nudge_bp` (default `kDefaultPlayerNudgeBp = 2000u` under **`D-2`**)
   - `starvation_surge_bp = (starvation && spoiled) ? 6500 : 0` (**`D-4`** desperation surge + `FOOD_ILLNESS_HAZARD | JUDGMENT_RECKLESS`)
   - `W_eff = min(10000, damped_W + nudge + starvation_surge_bp)`
   - `J_eff = min(10000, J_base + min(1000, nudge / 3) + (URGENT_CRISIS ? 500 : 0))`
3. **Disjoint Ordered Floor Bounds (`f_A < f_K < f_W < f_J`) & Transmissions:**
   - **`f_A = clamp(500 + grit/2 + crisis_a, 400, 700)`** (`[4%..7%]`, `crisis_a = URGENT_CRISIS ? 200 : 0`, `grit = min(grit_bonus_bp, 150)`), convex quadratic: `t_A = f_A + ((10000 - f_A) * A^2) / 10000^2`.
   - **`f_K = clamp(1800 + openness/40 - neuroticism/50, 1600, 2100)`** (`[16%..21%]`; `1,940 bp` at default), linear: `t_K = f_K + ((10000 - f_K) * K) / 10000`.
   - **`f_W = clamp(3400 + conscientiousness/25 - stress/40, 3000, 3900)`** (`[30%..39%]`; `3,723 bp` at default), linear: `t_W = f_W + ((10000 - f_W) * W_eff) / 10000`.
   - **`f_J = clamp(5800 + (10000 - conscientiousness)/16 + stress/33 - 350, 5000, 6600)`** (`[50%..66%]`; `5,557 bp` at default), linear: `t_J = f_J + ((10000 - f_J) * J_eff) / 10000`.
4. **Joint Resolution (`uint64_t` integer cascade):**
   $$P_{\mathrm{act}} = \mathrm{clamp}\!\left(\left\lfloor\frac{\lfloor\frac{\lfloor\frac{t_A \cdot t_K}{10000}\rfloor \cdot t_W}{10000}\rfloor \cdot t_J}{10000}\right\rfloor,\ 1,\ 10000\right)$$
   Rolled against deterministic `NextSplitMix64(rng_state) % 10000`. Across `10,000` randomized personality, stress, grit, and partial-`A in [1..2000]` permutations without lethal Will-damping, **`failures = 0`**, **`min_adjacent_margin_bp = 673 bp`**, and **`min_triple_negation_bp = 326 bp`**.

### 3.3 Compiled & Verified 17-Row Numeric Truth Table (`clang++ -std=c++20 -Wall -Wextra -Wpadded -Werror`, `rc=0`)

Default Founder 01 personality unless stated: `O=8000, C=9000, E=6000, A=7000, N=3000, grit=0, stress=1500` (identical to [`docs/OASIS_ARCHITECTURE.md §8.7.2`](file:///Users/raffaine/dev/collective/docs/OASIS_ARCHITECTURE.md#L1727-L1748)):

| # | Scenario | `t_A / t_K / t_W / t_J` (`bp`) | `P_act_bp` | Prob (`%`) | Verified `D-1..D-5` Outcome & Consequence Flags |
| :- | :--- | :---: | :---: | :---: | :--- |
| **1** | **Unassisted Flight (`A=0`)** | `0 / 0 / 0 / 0` | **`0 bp`** | `0.00%` | `BLOCKED_ABILITY_ZERO` (`0x000`) |
| **2** | **Missing Plot/Seeds (`A=0, nudge=2k`)** | `0 / 0 / 0 / 0` | **`0 bp`** | `0.00%` | Gentle nudge (`D-2`) cannot override `A == 0` |
| **3** | **Exhausted Tote (`A=1,000`)** | `595 / 10000 / 10000 / 10000` | **`595 bp`** | `5.95%` | `D-3`: `acute_sprain = 800 bp (8.00%)` (`0x101`) |
| **4** | **Makeshift Tool (`partial A=2,000`)** | `880 / 10000 / 10000 / 10000` | **`880 bp`** | `8.80%` | `D-3`: `acute_sprain = 400 bp (4.00%)` (`0x101`) |
| **5** | **Novice Crop/Soup (`K=0`)** | `10000 / 1940 / 10000 / 10000` | **`1,940 bp`** | `19.40%` | `D-3`: `ruined_batch = 1,500 bp`, `xp = 600 bp` (`0x242`) |
| **6** | **Pea Soup Monotony (`W=6k, mon=6k`)** | `10000 / 10000 / 3723 / 10000` | **`3,723 bp`** | `37.23%` | `WILL_RELUCTANCE \| TRIGGERS_DRUDGERY_DROP` (`0x024`) |
| **7** | **Busy Road Urgent (`W=10k, J=0, LETHAL hazard=8k`)** | `10000 / 10000 / 6987 / 5557` | **`3,882 bp`** | `38.82%` | `D-1`: `survival_will_damping = 4,800 -> W_eff=5,200` (`0x088`) |
| **8** | **Busy Road Casual (`W=5.5k, J=0, LETHAL hazard=8k`)** | `10000 / 10000 / 4162 / 5557` | **`2,312 bp`** | `23.12%` | `D-1`: `W_eff = 700` (`76.88%` curb wait) (`0x08c`) |
| **9** | **Midnight Planer Quiet Shield (`stress=6k, J=0`, non-lethal)** | `10000 / 10000 / 10000 / 5693` | **`5,693 bp`** | `56.93%` | Pure P4: `P(¬K)<P(¬W)<P(¬J)<10k`; `EMITS_QUIET_BREACH` (`0x018`) |
| **10** | **Triple Soft Negation (`A=10k, K=W=J=0`)** | `10000 / 1940 / 3723 / 5557` | **`401 bp`** | `4.01%` | Non-zero fallthrough; `ruin = 1,500 bp`, `xp = 600 bp` (`0x24e`) |
| **11** | **Extreme Crisis Surge (`O=7k,C=2k,N=7k,s=8k,URGENT`, `A=1k`)** | `793 / 1835 / 3280 / 6382` | **`29 bp`** | `0.29%` | `sprain = 800`, `ruin = 1,500`, `xp = 600 bp` (`0x34f`) |
| **12** | **R6 Kael Cob (`O=2k,C=5k,N=5.5k`, `8k/1.4k/1.5k/1.8k`)** | `6580 / 2896 / 4528 / 6561` | **`565 bp`** | `5.65%` | `ruin = 450 bp`, `xp = 500 bp` (`0x24e`) |
| **13** | **Gentle Nudge Rested (`A=9k,K=8k,W=2k,mon=2k,J=7k,+2k`)** | `8195 / 8388 / 4978 / 8963` | **`3,066 bp`** | `30.66%` | `D-2`: `W_eff = 2,000, J_eff = 7,666` (`0x004`) |
| **14** | **Gentle Nudge Burnout (`s=7.5k, BURNED_OUT, +2k->500`)** | `8195 / 8388 / 3894 / 8792` | **`2,352 bp`** | `23.52%` | `D-2`: `W_eff = 500, J_eff = 7,166` (`76.48%` pushback) (`0x004`) |
| **15** | **Starvation Spoiled Meal (`A=9k,W=500,mon=4k,J=500,s=6k`)** | `8195 / 10000 / 8083 / 5908` | **`3,913 bp`** | `39.13%` | `D-4`: monotony bypassed + `+6,500 surge`, `FOOD_ILLNESS_HAZARD` (`0x408`) |
| **16** | **PastureHen Owl Shadow (`W=7.5k, J=1k`, `ANIMAL`)** | `10000 / 10000 / 8430 / 6001` | **`5,058 bp`** | `50.58%` | Shared `ANIMAL` solver (`PastureHenAgent == 96B` intact) (`0x088`) |
| **17** | **Calm Masterwork (`A=K=W=J=10,000, s=1k`)** | `10000 / 10000 / 10000 / 10000` | **`10,000 bp`** | `100.00%` | Clean Boundless Time mastery (`0x000`) |

*Non-default row presets for exact reproducibility:* **Row 11** sets `E=7000, A=5000, grit=200` alongside `O=7000, C=2000, N=7000, stress=8000, URGENT_CRISIS`; **Row 12** sets `O=2000, C=5000, N=5500, grit=0, stress=1500`; **Row 13 & Row 14** set `K=8000, J=7000`, with Row 14 adding `stress=7500, BURNED_OUT`; **Row 15** sets `stress=6000, STARVATION_EMERGENCY | SPOILED_CONSUMABLE`; **Row 16** sets `agent_kind = ANIMAL`.

### 3.4 Exact Call-Site Integration & `SBR-3` / `SBR-5` Isolation
1. **`OasisApplication::StartAffordanceExecution` (`oasis_application.hpp:1282-1389`):** Replace unconditional `steward_autonomy_.player_task_locked = true` (`:1387`) with `EvaluatePlayerNudge()` (`kDefaultPlayerNudgeBp = 2000u`, quartered under `BURNED_OUT`, `0` on `A == 0`) calling `ResolveSocraticAction()`. Keep `aff.look`/`aff.inspect` under `EXEMPT_OBSERVE`. Reject `BLOCKED_ABILITY_ZERO` before task allocation and route hesitation thoughts + `suggest_learning_pivot` into `#hud-steward-thought`; store `ActionOverrideConsequence` on `ActiveStewardTask` (`:123`) and apply yield scaling, sprain/ruined-batch rolls (`acute_sprain_chance_bp`, `ruined_batch_chance_bp`), `+350..+600 bp` `skill_xp_gain_bp`, stress deltas, and `EpisodicMemoryRing` (`24B`) updates inside `ApplyCompletedAffordanceEffects()` (`:1850`).
2. **`UtilityAutonomySystem::StepHumanAutonomy` (`utility_autonomy.hpp:126-168`):** Remove hard `player_task_locked` freeze over non-emergency leisure/rest autonomy, maintain Founder 01's `AgentMonotonyRing` (`72B`), and score candidate habits through `(A, K, W, J)`.
3. **`UtilityAutonomySystem::StepChickenAutonomy` (`:171-239`) & `StepPastureChickens` (`oasis_application.hpp:2415-2448`):** Preserve `sizeof(PastureHenAgent) == 96u` untouched by indexing parallel per-hen `SocraticPersonalityWeights` / hazard context and driving coop/forage/roost choices via `AgentArchetypeKind::ANIMAL`.
4. **`StepLegacyFrictionSystem` (`migration_assimilation.hpp:362-480`):** Convert `PersonalityFacets` via `ToPersonalityWeightsFixed()`, update `EpisodicMemoryRing` (`24B`) & per-NPC `AgentMonotonyRing` (`72B`), govern `R6` hoarding/withdrawal vs `R3/R1` mutual-aid volunteering through `(A, K, W, J)`, and increment the homestead `ergonomic_drop_counter` via `ShouldIncrementHomesteadDrudgeryCounter()` (`D-5`: `FOUNDER_01 + HUMAN_NPC`).
5. **Strict `SBR-3` / `SBR-5` Boundary Isolation:**
   - **Zero UHAI Ring Mutation:** `TOTAL_SHM_SIZE == 65,728` (`TelemetrySlot == 64B`), `TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872` (`SpatialIntentSlot == 320B`), and `ActuatorSlot == 128B` stay untouched.
   - **Zero Psychological / Coercive Surveillance Leak:** `will_bp`, `judgment_bp`, `personality_weights`, `AgentMonotonyRing`, `EpisodicMemoryRing`, and `#hud-steward-thought` stay strictly inside `Layer 1b` client simulation memory—never transmitted over `0x01` UHAI telemetry or written to `col-storaged` / `col-kmsd`. Only explicit anonymous `UNCLAIM_GUILT_FREE` (`0 bp` penalty) drops evaluated by `ShouldIncrementHomesteadDrudgeryCounter()` exceeding `ergonomic_drop_counter >= 3` emit Sigma `DrudgeryAutomationQuestIntent`.

---

## PART IV: Enacted Phased Delivery Roadmap, Documentation Sync & Catch2 Verification Suite

### 4.1 Zero-Stack-Impact Track Allocation (Enacted `OASIS-BACKLOG-V7.2` `EPIC-21`, `+18 SP`, Sprint 22)
Because Socratic cognitive interiority lives 100% inside `Layer 1b` Oasis simulation & client HUD (`SBR-3`/`SBR-5`), **`0 SP` are added to `SOVEREIGN_STACK_BACKLOG.md` (`5.1.0-RELEASE`: `520 SP`)**. All `+18 SP` belong exclusively to Track B ([`PRODUCT_BACKLOG_V7.md`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V7.md) `OASIS-BACKLOG-V7.2`: `503 -> 521 SP`, `20 -> 21 Epics`, `75 -> 78 Stories`, `43 -> 44 Catch2 Suites`):

| Story ID | Phase & Scope | SP | Quality Gates | Core Deliverables & Acceptance Target |
| :--- | :--- | :---: | :---: | :--- |
| **`STORY-21.1`** | **Phase 1 MVP:** Core Engine & Founder 01 (`Dr_Sofia`) | **8** | `G1, G3, G6` | Implement `socratic_action_engine.hpp` (`0` floats, `16/24/48/32/64/72B` aligned structs, `D-1..D-4` flags & formulas), wire `StartAffordanceExecution` (`kDefaultPlayerNudgeBp = 2000u`), `ApplyCompletedAffordanceEffects` (`minor_sprain` / batch ruin / `+350..600 bp` XP), & `StepHumanAutonomy`, add `#hud-steward-thought` + `context_menu.js` qualitative readiness pills (zero `%` bars), & ship `test_socratic_pillars_of_action.cpp`. |
| **`STORY-21.2`** | **Phase 2:** `MigrationAssimilation` NPCs & `PastureHenAgent` | **5** | `G1, G3` | Bridge `PersonalityFacets` + `EpisodicMemoryRing` into `StepLegacyFrictionSystem` (`R6 -> R3 -> R1` heterogeneity) and unify `StepChickenAutonomy`/`StepPastureChickens` (`AgentArchetypeKind::ANIMAL`) preserving `sizeof(PastureHenAgent) == 96u`. |
| **`STORY-21.3`** | **Phase 3:** Wave A/B Infrastructure Pillar Empowerment & `D-5` | **5** | `G1, G4, G5` | Couple Tau assistive gear (`P1`), Kappa mentoring & `VisualArtifactBundleV50` E-Ink hints (`P2`), Gamma 85/15 *montage* monotony break & `D-5` homestead-wide `ShouldIncrementHomesteadDrudgeryCounter()` (`FOUNDER_01 + HUMAN_NPC` `>= 3` `UNCLAIM_GUILT_FREE` $\to$ `DrudgeryAutomationQuestIntent`, `P3`), and `EnvelopingNodeHypervisor`/road hazard awareness (`P4`). |

### 4.2 Exact Verification Suite (`test_socratic_pillars_of_action.cpp` — Suite `#44`)
1. **`SocraticAbiAndZeroFloatLayout`:** `static_assert`s on `SocraticPillarVector` (`16B`), `SocraticPersonalityWeights` (`24B`), `SocraticActionContext` (`48B`), `ActionOverrideConsequence` (`32B`), `SocraticResolutionOutcome` (`64B`), `AgentMonotonyRing` (`72B`), plus immutable `PastureHenAgent` (`96B`) and UHAI ring constants (`65,728` / `327,872`).
2. **`AbilityZeroHardBlockerProperty`:** Over `1,000` randomized `(K, W, J, player_nudge, urgent_crisis, personality)` tuples with `A == 0`, asserts `final_act_prob_bp == 0`, `acted == 0`, `BLOCKED_ABILITY_ZERO`.
3. **`StrictDescendingPillarOrderingProperty`:** Over `10,000` randomized personalities/stress levels (non-lethal baseline), proves `0 == P(A=0) < P(partial A <= 2000) < P(¬K) < P(¬W) < P(¬J) < P(all = 10000)` (`min_adjacent_margin_bp = 673 bp`).
4. **`TripleNegationResidualAndBinomialConvergence`:** Asserts `P(A >= 1, K=0, W=0, J=0) >= 1` (`326–401 bp` baseline) and validates `10,000`-trial `SplitMix64` empirical pass frequencies match theoretical `final_act_prob_bp` within $\pm 150\,\mathrm{bp}$.
5. **`UserTuningD1ToD5AndMonotonyRules`:** Verifies `D-1` `LETHAL_MORTALITY_THREAT` Will-damping (`3,882` / `2,312 bp`), `D-2` gentle `2,000 bp` nudge quartered to `500 bp` under `BURNED_OUT` (`3,066` / `2,352 bp`) vs. `EXEMPT_OBSERVE`, `D-3` `ACUTE_SPRAIN_RISK` (`<= 12%`) & `RUINED_BATCH_RISK` (`<= 15%` + `+350..600 bp` XP), `D-4` `STARVATION_EMERGENCY` monotony bypass + `SPOILED_CONSUMABLE` `+6,500 bp` surge (`3,913 bp`, `FOOD_ILLNESS_HAZARD`), and `D-5` `ShouldIncrementHomesteadDrudgeryCounter()` accepting BOTH `FOUNDER_01` and `HUMAN_NPC`.
6. **`AnimalProfileAndSbrIsolation`:** Validates `PastureHenAgent` owl-shadow hesitation (`5,058 bp`), `EMITS_QUIET_BREACH` (`5,693 bp`), `sizeof(PastureHenAgent) == 96u`, and zero mutation of `TOTAL_SHM_SIZE` (`65,728`) / `TOTAL_SPATIAL_INTENT_SHM_SIZE` (`327,872`).

### 4.3 Synchronized Enactment Targets (`V7.1 -> V7.2` / `V5.1 -> V5.2` — Completed)
- [x] **[docs/OASIS_GDD.md](file:///Users/raffaine/dev/collective/docs/OASIS_GDD.md) (`OASIS-GDD-V7.2`, `2,085` lines, `#92`):** Enacted `§4.1.5` (`AgentMonotonyRing`), `§4.2.1–§4.2.7` (Four Socratic Pillars + `D-1..D-5` + 17-Row Truth Table + `MigrationAssimilation` + `PastureHenAgent`), `§6.2.1–§6.2.2`, `§8.3`, `§9` (Gate `G4`), `§11`, & `§12.5` (`Law 5`).
- [x] **[docs/OASIS_ARCHITECTURE.md](file:///Users/raffaine/dev/collective/docs/OASIS_ARCHITECTURE.md) (`OASIS-ARCH-V5.2`, `1,754` lines, `#90`):** Enacted `§1.1`, `§3.4`, `§5.2`, and full `§8.7` (`socratic_action_engine.hpp` + 17-Row Truth Table + call sites + `SBR-3`/`SBR-5` isolation + Suite `#44`).
- [x] **[PRODUCT_BACKLOG_V7.md](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V7.md) (`OASIS-BACKLOG-V7.2`, `1,887` lines, `#91`):** Enacted `EPIC-21` (`18 SP`, Sprint 22, `STORY-21.1..21.3`, `521 SP / 78 Stories / 21 Epics / 44 Catch2 Suites`), `§6–§8` Gate & `Law 7` registration.

---

## PART V: Locked User Tuning Decisions Record (`D-1..D-5`) & Post-Enactment Execution Checklist

### 5.1 User Tuning Decisions Locked (`#87` $\to$ Synchronized Spec `D-1..D-5`)

| Decision | Topic | Locked User Ruling | Enacted Mathematical / Architectural Contract (`socratic_action_engine.hpp`) |
| :-: | :--- | :--- | :--- |
| **`D-1`** | **Busy Road / Mortality Hazard Floor (`f_J`)** | Keep pure `f_J > f_W` ordering intact while feeding acute mortality threat into an instinctual survival reflex. | Added `SocraticContextFlags::LETHAL_MORTALITY_THREAT` (`1u << 4`): when `!STARVATION_EMERGENCY`, injects `survival_will_damping_bp = (environmental_hazard_bp * 6000u) / 10000u` onto `W` (`3,882 bp` urgent / `2,312 bp` casual crossing vs. preserved `5,693 bp` non-lethal Midnight Planer). |
| **`D-2`** | **Gentle Autonomy Player Nudge (`player_nudge_bp`)** | `+2,000 bp` Will gentle autonomy; quartered under burnout, `0 bp` when `A == 0`. | `kDefaultPlayerNudgeBp = 2000u` (`+2,000 bp` `W` / `+666 bp` `J`, attenuated to `500 bp` / `166 bp` under `BURNED_OUT` -> `2,352 bp` [`76.48%` pushback]); retires `player_task_locked = true`. |
| **`D-3`** | **Low-Ability & Low-Skill Failure Severity** | Add rare `minor_sprain` and ruined-batch stakes while keeping trial-and-error XP intact. | `ACUTE_SPRAIN_RISK` (`<= 12%` [`800 bp` at `A=1,000`]) -> `12–24 sim-hr` `minor_sprain`; `RUINED_BATCH_RISK` (`<= 15%` [`450 bp` at `K=1,400`, `1,500 bp` at `K=0`]) inside unchanged **`32B` `ActionOverrideConsequence`**, while always awarding `+350..+600 bp` `skill_xp_gain_bp`. |
| **`D-4`** | **Hunger Emergencies vs. Monotony** | Bypass monotony under starvation emergencies and drive desperate consumption of spoiled food with food-illness risk. | `STARVATION_EMERGENCY` (`1u << 5`, `hunger_bp < 2,000`) zeroes `monotony_penalty_bp`; paired with `SPOILED_CONSUMABLE` (`1u << 6`) injects `+6,500 bp` survival Will surge (`3,913 bp` vs. `3,723 bp` well-fed monotony) and tags `FOOD_ILLNESS_HAZARD \| JUDGMENT_RECKLESS` (`0x408`). |
| **`D-5`** | **Homestead-Wide `UNCLAIM_GUILT_FREE` Trigger** | Count both Founder 01 (`Dr_Sofia`) and Human NPCs (`R6`/`R3`/`R1`) equally toward Sigma automation quests. | `ShouldIncrementHomesteadDrudgeryCounter(kind, flags)` returns `true` for BOTH `FOUNDER_01` and `HUMAN_NPC` whenever `TRIGGERS_DRUDGERY_DROP` (`0 bp` penalty) fires toward shared `ergonomic_drop_counter >= 3` -> Sigma `DrudgeryAutomationQuestIntent`. |

### 5.2 Enactment & Implementation Execution Checklist
- [x] **Step 1 — User Review & Decision Lock (`#87`):** Decisions `D-1..D-5` finalized and formally translated into verified C++20 fixed-point delta (`#89`).
- [x] **Step 2 — Specification Synchronization (`V7.2 / V5.2`):** Enacted and cross-checked across [`docs/OASIS_ARCHITECTURE.md`](file:///Users/raffaine/dev/collective/docs/OASIS_ARCHITECTURE.md) (`V5.2`, `#90`), [`PRODUCT_BACKLOG_V7.md`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V7.md) (`V7.2`, `#91`), [`docs/OASIS_GDD.md`](file:///Users/raffaine/dev/collective/docs/OASIS_GDD.md) (`V7.2`, `#92`), and this canonical Council Proposal (`ENACTED`).
- [x] **Step 3 — Pre-Commit C++20 Compile & Property Verification:** Compiled `socratic_action_engine.hpp` (`clang++ -std=c++20 -Wall -Wextra -Wpadded -Werror`, `0` warnings, `0` floats inside `#pragma pack`) and executed all 17 Truth Table scenarios plus `10,000` randomized ordering tests (`failures = 0`, `min_adjacent_margin_bp = 673`, `min_triple_negation_bp = 326`).
- [ ] **Step 4 — Sprint 22 Execution (`EPIC-21`, `STORY-21.1..21.3`, `+18 SP`):** Implement `core/1_simulation/src/engine/ai/socratic_action_engine.hpp`, wire call sites (`oasis_application.hpp`, `utility_autonomy.hpp`, `migration_assimilation.hpp`, `hud_feel.js`, `context_menu.js`), and pass Catch2 `test_socratic_pillars_of_action.cpp` (`Suite #44`) plus all prior 43 automated suites under Quality Gates `G1..G6`.
