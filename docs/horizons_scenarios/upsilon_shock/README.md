# Macro Scenario Upsilon: Keyline Sponges, Mutualistic Wildlife, Black-Start Grids & Open-Hearth Refuge (`SCN-UPSILON-SHOCK`)

* **Canonical Scenario ID:** `SCN-UPSILON-SHOCK` (Matches [docs/scenarios/upsilon_shock/README.md](../../scenarios/upsilon_shock/README.md) 1-to-1)
* **Horizontal Wave:** `Wave F` (Health, Resilience, Elder Care, Justice & Immunity)
* **Horizons Coverage:** **Horizons: Towns** (`R3`–`R4`) · **Horizons: Earth** (`R5`–`R6`)
* **Reference Watershed Anchor:** `Rio Claro / Clearwater Basin` (`~12,000 km2`, `180`–`365 d` crystalline-sill sand dams & keyline biochar sponges preserving `>= 8,000 bp` weir baseflow alongside `<= 200 m` Open-Hearth refuges across `7` towns)
* **Primary Planetary Natural Biomes:** `NBIOME-03`, `04`, `05`, `07`, `08`, `10`, `12` (shielding fragile Pleistocene aquitards, subduction coasts, volcanic winter corridors, and drought-stressed savannas)
* **Council Charter Link:** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Stochastic Manifest:** [stochastic_manifest.json](./stochastic_manifest.json)
* **Oasis Local Counterpart:** [docs/scenarios/upsilon_shock/README.md](../../scenarios/upsilon_shock/README.md)
* **Architectural Decision Log:** [CHANGELOG.md](./CHANGELOG.md)
* **Edicao Brasil & Lusofonia (PT-BR):** `bra/README.md` *(planned)*

---

## 1. Vertical Scale Vision: Oasis (`R0`–`R2`) -> Rio Claro Towns (`R3`–`R4`) -> Planetary Earth (`R5`–`R6`)

Scenario Upsilon replaces isolated prepper bunker paranoia, poison wildlife culls, grid-tied blackout paralysis, and eternal emergency decrees with **watershed drought buffering, mutualistic fauna corridors, and open-hearth disaster solidarity**:

* **Oasis Foundation (`R0`–`R2`):** Pairs **Domain A (`UpsilonSub16msBlackStartAndWatershedSpongeNode`)** and **Domain B (`UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode`)**: pre-emptive Keyline biochar swales and `180`–`365 d` subsurface sand dams (`>= 8,000 bp` instream floor), `>= 8,500 bp` greywater reed-beds feeding terracotta *ollas* (`Theta`) + zero-water `Mu` UDDTs; **Mutualistic Wildlife Protection** (`lethalPoisonAndTrapWildlifeControlBanned == true`, `wildlifeWaterOasisAndCorridorBufferActive == true`, `0 mg` anticoagulant silos, non-lethal beehive/capsaicin/bio-acoustic perimeters, & humane translocation + `Chi` antivenom); `< 16 ms` `IEEE 1547` black-start islanding + deterministic **Five-Tier Load Shedding** (`>= 259,200 s` = `72 h` Tier 1–2 autonomy); `0 mW` bistable E-Ink consoles + `915 MHz` `14 d` LoRa Reticulum pagers; `< 30 min` elder/infant welfare checks; Zero-ID **`P4` Open-Hearth Neighbor Refuge** (`openHearthNeighborRefugeFeeUj == 0`, `AnonymousOpenHearthDisasterRefugePassV50`); hard monotonic **`<= 259,200 s` (`72 h`) Constitutional Emergency Sunset**; and the **Shock-Verified Commons Jubilee**.
* **Horizons: Towns (`Rio Claro` `R3`–`R4` Watershed & Bioregion):** Anchors impermeable subsurface sand dams strictly into unfractured crystalline bedrock sills (never leaky karst), maintains `BIOME-05` hydrated deciduous green firebreaks and outer-corridor wildlife watering troughs cleanly off residential centers, and guarantees walk-in HEPA clean-air rooms + soup kettles (`<= 200 m`) for surrounding neighborhoods.
* **Horizons: Earth (`R5`–`R6` Continental & Planetary, `300 yr`, `3`–`8` Generations):** Guards `NBIOME-04`/`08` Pleistocene clay aquitards against irreversible compaction (`10`–`150 mm/yr` subsidence), fortifies subduction ridges (`NBIOME-07`/`10`, `100`–`300 kg/m2` wet tephra loads) and buffers `2,000`–`4,000 mK` Tambora-class volcanic ash winters via `72 h` **`BIOME-09` relief catamarans** (`<= 900 min/wk` crew rotation across `k >= 3` coastal guilds), `<= 1,300 bp` dry grain pools (`0 mg` poison), and automatic **`SUSPENDED_LOCAL_FLOOR_GUARD`** drought treaty relief.

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Layer 1b-Micro, R0-R2)"]
        O1["< 16 ms IEEE 1547 Black-Start, 915 MHz LoRa & <= 259,200 s Sunset"]
        O2["180-365 d Sponges, 0 mg Poison Wildlife Oases & Open-Hearth P4 Refuge"]
    end
    subgraph Towns["Horizons: Towns — Rio Claro (R3-R4)"]
        T1["Crystalline-Sill Sand Dams (>= 8,000 bp Flow) & >= 8,500 bp Reed-Beds"]
        T2["<= 200 m HEPA Clean-Air Soup Halls & <= 30 min Elder Welfare Checks"]
    end
    subgraph Earth["Horizons: Earth — 12 Biomes (R5-R6, 300 yr)"]
        E1["Aquitard Hysteresis Guard & 2,000-4,000 mK Volcanic Winter Reserves"]
        E2["72 h BIOME-09 Catamarans, <= 1,300 bp Grain & SUSPENDED_LOCAL_FLOOR_GUARD"]
        E3["TRAIT_CRISIS_RESPONDER Lineages & 915 MHz LoRa Keepsakes"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T1
    T1 <-->|"Mu Biochar/UDDT, Chi Antivenom & Theta Clay Ollas"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64B, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Shock-Verified Commons Jubilee & k >= 3 Swaps"| E2
    E2 -->|"Zero Permanent Emergency Power & Open Solidarity"| E3
```

---

## 2. How Virtual Layer 7 Fails Society, Ecology & Lithosphere at Macro Scale

*(Modeled strictly via deterministic virtual representatives in `col-adversaryd` `VLAN 40` DES under `H-SBR-7`; zero commercial hoarding brokers, municipal grid-monopoly dispatchers, or external martial-law registries ever connect.)*

### A. Watershed & Bioregional Failure Modes (`Horizons: Towns`)
* **Failure to Society:** Grid-tied commercial inverters collapse the instant transmission lines trip; desperate stores run bare or ration essentials arbitrarily; paranoid bunker gates turn isolated neighbors suspicious; opportunistic committees cling to emergency decrees forever past the storm (`towns_emergency_sunset_or_refuge_strain`).
* **Failure to Supporting Ecology & Lithosphere:** Paved floodplains accelerate flash floods (`> 150 NTU`), pine monocultures ignite wildfire smoke domes, sewer flushes waste `35%` of potable reserves during multi-year drought, and farmers deploy lethal anticoagulant poisons and leg traps against thirsty displaced wildlife.

### B. Continental & Planetary Failure Modes (`Horizons: Earth`)
* **Failure to Society:** Multi-year ENSO droughts or `2,000`–`4,000 mK` volcanic winters turn commercial grain debtors into starving vassals when rigid export treaties refuse relief.
* **Failure to Supporting Ecology & Lithosphere:** Overpumped `NBIOME-04`/`08` clay aquitards compact irreversibly (`10`–`150 mm/yr` ground sinking losing subterranean pore volume forever), while ash-laden roofs and breached subduction dykes (`NBIOME-07`/`10`) collapse fragile centralized dams and grid towers simultaneously.

---

## 3. Biophysical, Geological, Evolutionary & Logistical Foundations

### 3.1. Crystalline-Sill Sand Dams, Aquitard Protection & `>= 8,500 bp` Reed-Beds (`Towns` & `Earth`)
* **Bedrock-Keyed Sponges (`180`–`365 d` Autonomy):** Unlike leaky concrete reservoirs over porous karst or overdrafted alluvial clays (`10`–`150 mm/yr` irreversible hysteresis in `NBIOME-04`/`08`), `180`–`365 d` subsurface sand dams anchor strictly onto unfractured crystalline bedrock sills—eliminating surface evaporation while defending `>= 8,000 bp` instream baseflow floors.
* **Dry Toilets + Subsurface Ollas:** Pairing zero-water `Mu` UDDT sanitation with `>= 8,500 bp` biochar-reed wetlands piped to buried clay *ollas* keeps winter greens watered cleanly through multi-season rain failure (`towns_multi_season_drought_or_grid_island`).

### 3.2. Mutualistic Wildlife Protection (`0 mg` Poisons, Outer Watering Oases) (`Towns` & `Earth`)
* **Protecting Wildlife to Protect Farms:** When droughts or brushfires drive tapirs, deer, peccaries, jaguars (*oncas*), or snakes outward, poisoned traps destroy owl, hawk, and apex trophic control, exploding pest outbreaks later. Instead, **`wildlifeWaterOasisAndCorridorBufferActive == true`** maintains shaded outer gravity troughs and mast orchards permanently, bordered gently by thorny hedges, native beehives, capsaicin ropes, edge bio-acoustic deterrents (`0` cloud cameras), rat-proof metal/ceramic silos (`0 mg` anticoagulants), biological bat/dragonfly vector control, and calm translocation (`Chi` antivenom ready).

### 3.3. Sub-16 ms `IEEE 1547` Islanding, Ash Winters & Seismic Tectonics (`Towns` & `Earth`)
* **Tephra & Grid Hardening (`100`–`300 kg/m2`, `2,000`–`4,000 mK`):** Steep *Kigumi* roof pitches shed `100`–`300 kg/m2` wet volcanic tephra cleanly across subduction belts (`NBIOME-07`/`10`), while `< 16 ms` breakers shift nodes seamlessly into Five-Tier Load Shedding preserving `Chi` cold chains (`275,150`–`277,150 mK`), positive-pressure MERV-16/HEPA rooms, `Gamma` stockpots, and `0 mW` E-Ink / `915 MHz` LoRa `14 d` pagers across `>= 259,200 s` (`72 h`) zero-sun blackouts.

### 3.4. `72 h` `BIOME-09` Relief Catamarans & `<= 1,300 bp` Grain Buffers (`Earth`)
* **Rapid Non-Extractive Relief (`35 kj_per_t_km`):** Pre-staged `BIOME-09` catamaran modules (desalination skids, islandable inverters, LoRa relays, `UBS Fluvial` clinic skiffs) mobilize within `72 h` (`autoDissolveOnCompletion == true`, rotating crews at `<= 900 min/wk` `Sigma` safety), moving `<= 1,300 bp` dry unmilled grain berries safely across flooded or frost-bitten harbors (`<= 150 bp` loss).

---

## 4. Event-Driven Gameplay, Three Domains, Vignettes (`T1`–`T5`) & The Citizen's Kitchen Table Test

* **Three Domains Calibration (`Horizons: Towns` & `Horizons: Earth`):**
  * **The Sanctum:** Zero-ID **`P4` Open-Hearth Neighbor Refuge** (`openHearthNeighborRefugeFeeUj == 0`, `AnonymousOpenHearthDisasterRefugePassV50`), `< 30 min` elder (`Phi`) and infant (`Delta`) check-ins, `0` ID or pantry rationing, and calm `14 d` LoRa neighborhood heartbeats.
  * **The Bedrock:** `< 16 ms` islanding breakers, `>= 259,200 s` Tier 1–2 battery & `180`–`365 d` sand-dam autonomy, `>= 8,000 bp` weir baseflows, `>= 8,500 bp` greywater reed-beds, **`<= 259,200 s` (`72 h`) monotonic constitutional sunset**, **Shock-Verified Commons Jubilee**, `<= 1,300 bp` grain reserves, and `SUSPENDED_LOCAL_FLOOR_GUARD`.
  * **The Soul:** Mutualistic hospitality welcoming storm-soaked neighbors and thirsty forest creatures alike without locks, poison, or debt.
* **Earth Crisis Arc (*The Temptation of Emergency* & `72 h` Sunset Test):** An explosive Tambora-class eruption dims solar harvests `2,000`–`4,000 mK` (`earth_volcanic_ash_winter_trough`) alongside severe coastal subduction shaking; fearful officials press to suspend the `<= 259,200 s` (`72 h`) emergency sunset indefinitely and run `> 900 min/wk` compulsory shifts. Envoys refuse permanent martial law via Democratic Assembly re-ratification cadence, deploy `72 h` rotating `BIOME-09` relief crews, fire **`SUSPENDED_LOCAL_FLOOR_GUARD`**, and distribute `<= 1,300 bp` grain reserves calmly without a single debt bondage contract.
* **Five-Cue Topological Schematic (`Modal 3`, Zero GIS):** Renders `(a)` `180`–`365 d` sand-dam cistern & aquifer piezometry margins, `(b)` `< 16 ms` 5-Tier Load-Shedding autonomy hours (`>= 72 h`), `(c)` outer wildlife watering oases vs residential perimeters, `(d)` `<= 259,200 s` Sunset timer & active **`Open-Hearth Refuges`** / `BIOME-09` relief routes, and `(e)` Avatar welfare-check `d`.

### 4.1. Three-Beat Multi-Year Build Arc (`2`–`5 yr`, Rio Claro Sponges & Refuges)
| Chronicle Beat | Typical Window | Human / Virtual L7 Friction & Resolution | Vignette & Timeline Effect |
| :--- | :---: | :--- | :--- |
| **Beat 1 — Aquitard Drought & Grid-Tied Blackout Wake-Up** | `1`–`6 mo` | Multi-season drought + municipal grid blackout shut off roof solar inverters (`towns_multi_season_drought_or_grid_island`); `V_i(t) = 10,000 bp + R_i(t)` charters bedrock sand dams, `>= 8,500 bp` reed-beds, `< 16 ms` islanding breakers, & `0 mW` E-Ink panels. | Opens warm neighbor soup porches during dark municipal outages (`T1` -> `T2`). |
| **Beat 2 — Wildlife-Conflict Poison Temptation & `72 h` Sunset** | `1`–`2 yr` | Dry-season wild boars/deer probe town gardens while nervous stewards ask to keep poison baits & extend storm override past `72 h` (`towns_emergency_sunset_or_refuge_strain`); outer wildlife watering oases, beehive fences, and mechanical `259,200 s` timer resets calm both fields & governance cleanly (`T2`–`T3`). | Shifts town edges into `T2`–`T3` green firebreaks, beehives & willow cisterns. |
| **Beat 3 — Shock-Verified Jubilee & Volcanic-Winter Readiness** | `2`–`5 yr` | Neighboring valley endures hailstorm damage; automatic `ShockVerifiedJubileeRatification` zeroes bilateral `BCC` ledger calmly while `180`–`365 d` sand dams hold baseflow steady, elevating **`chi_upsilon_resilience_bp`** smoothly. | Accelerates timeline into `T4`–`T5` clearwater oases. |

### 4.2. Five-Tier Living Location Vignette Progression (`T1`–`T5`)
| Tier | Visual Scene Shift (`Decaying Legacy L7` -> `Thriving Collective`) |
| :--- | :--- |
| **`T1` (`D_t > 8,000`, `F_eco < 3,000`)** | Cracked mud reservoirs spitting brown tap air, dry pine-plantation tinderboxes choked in orange smoke, poison bait boxes behind floodlit gates, and diesel generators screaming beside dark solar roofs. |
| **`T2` (`D_t 6,001`–`8,000`)** | Seedbed fracture: subsurface sand-dam willows greening along dry stone gullies beside solar battery sheds (`< 16 ms`), zero-ID Open-Hearth porch lanterns, and outer wildlife pond troughs cleanly watered. |
| **`T3` (`D_t 3,501`–`6,000`)** | Hybrid spine: `0 mW` E-Ink boards reading crisp `>= 72 h` autonomy while `915 MHz` LoRa pagers confirm all elders safe inside `< 30 min`, surrounded by buzzing beehive hedges and lush reed-bed terraces. |
| **`T4` (`D_t 501`–`3,500`)** | Coherent resilience: heavy `200 mm` downpours soaking cleanly into deep *Terra Preta* keyline swales with crisp creek crossings (`>= 8,000 bp` flow) while HEPA hearth halls share hot harvest broth peacefully. |
| **`T5` (`D_t <= 500`, `F_eco >= 8,200`)** | Thriving Collective: deep cold willow-shaded cisterns holding clear springs past `300 d` drought beside thriving raptor trees, `72 h` wind catamarans on calm quays, and **brass `915 MHz` LoRa Reticulum Keepsake Anchors** hung beside the hearth. |

### 4.3. Mandatory Citizen's Kitchen Table Test
| Criterion | Grounded Everyday Citizen Answer (`The Cook` Standard — `SCN-UPSILON-SHOCK`) |
| :--- | :--- |
| **1. Sensory Proof (`10 yr` `Towns` / `100 yr` `Earth`)** | Past `180`–`365 d` without rain, shaded sand-dam cisterns (`>= 8,000 bp` creek weir floor) and buried terracotta *ollas* fed by `>= 8,500 bp` reed-beds keep kitchen greens crisp and soup cellars plentiful (`<= 1,300 bp` grain berries free of `0 mg` rat poison). When grid lines snap, `< 16 ms` switches hold fridges (`Chi`), HEPA wildfire air, and `Gamma` soup pots warm cleanly for neighbors walking `< 200 m` into the **Open-Hearth Refuge** (`openHearthNeighborRefugeFeeUj == 0`, `P4` unconditional soup & charging), while `915 MHz` LoRa checks every elder within `< 30 min` and outer watering oases keep forest wildlife calm. At `100 yr` Earth scale, `72 h` `BIOME-09` relief catamarans (`<= 900 min/wk`) and **`SUSPENDED_LOCAL_FLOOR_GUARD`** carry continents smoothly through `2,000`–`4,000 mK` ash winters. |
| **2. Labor & Dignity Cap (`<= 15 h/wk`)** | Monotonic **`<= 259,200 s` (`72 h`) sunsets**, Tier 3–5 industrial auto-shedding, and rotating relief teams enforce `<= 900 min/wk` dignity so crisis aid never turns into burnout or martial servitude. |
| **3. Failure Taste & Shock Buffers** | Shock-Verified Commons Jubilee erases disaster debt cleanly across sister towns (`0 uJ` penalty), while steep-pitched roofs shrug off ashfall and passive E-Ink maps operate cleanly when every router sleeps. |
| **4. Daily Joy** | Neighbors sharing hot split-pea soup beside a storm-lit HEPA hearth watching owls hunt peacefully over `0 mg`-poison wild meadows while rains soak softly into waiting biochar swales. |

---

## 5. Scenario-Driven Layer 6 Application Lenses (`0..N`) & Pre-Flight SHACL Guards

*(All Scenario Upsilon Lenses enforce `emergencyDurationMaxSec <= 259200`, `lethalPoisonAndTrapWildlifeControlBanned == true`, `openHearthNeighborRefugeFeeUj == 0`, return `HTTP 405` on direct `L1`–`L5`/`L7` writes, and mandate Deterministic Read-Backs before emergency extension or Jubilee clearance.)*

| Scale | Domain Lens / Anchor Route | Pre-Flight SHACL Guards & Read-Back Scope |
| :--- | :--- | :--- |
| **`Towns` (`R3`–`R4`)** | **Black-Start Islanding & 5-Tier Shedding Console** (`upsilon:blackstart`, `intertie:steward`) | Verifies `< 16 ms` breaker state & `>= 259,200 s` Tier 1–2 (`Chi` cold chain, HEPA air, potable water, `Gamma` hearth) reserves; blocks Tier 3–5 restart until battery/weir margin clears; locks mechanical `259,200 s` (`72 h`) countdown Read-Back. |
| **`Towns` (`R3`–`R4`)** | **Drought Sponge, Wildlife Oasis & Open-Hearth Atlas** (`watershed`, `neighbor:public`, `upsilon:pager`) | Checks `180`–`365 d` sand-dam & `>= 8,500 bp` reed-bed levels (`>= 8,000 bp` instream weir floor), verifies outer wildlife watering troughs (`0 mg` poisons), triggers `< 30 min` `Phi`/`Delta` welfare walks via `915 MHz` LoRa, and opens Zero-ID refuge boards. |
| **`Earth` (`R5`–`R6`)** | **Shock Relief, Aquitard Guard & Grain Pool Lens** (`/api/l6/v1/horizons/{planetary,diplomacy}`) | Halts aquifer pumping before `10`–`150 mm/yr` clay compaction hysteresis (`NBIOME-04`/`08`), dispatches `72 h` `BIOME-09` relief flotillas (`<= 900 min/wk` crew rotation) & `<= 1,300 bp` dry grain pools, and enforces `SUSPENDED_LOCAL_FLOOR_GUARD`. |

---

## 6. Polycentric Governance, Non-Coercion Bounds & Ceremonial Graceful Fission

* **Constitutional Anti-Martial-Law Sunset (`V_i(t) = 10,000 bp + R_i(t)` & `<= 259,200 s`):** Emergency responders hold zero legal or cryptographic power to suspend `B = 10,000 bp` assembly checks, seize private `R0` dwellings, or stretch emergency authority past **`259,200 s` (`72 h`)** without explicit assembly Read-Back renewal (`col-kmsd` enforces monotonic clock revert automatically).
* **Shock-Verified Commons Jubilee (`ShockVerifiedJubileeRatification`):** Layer 2 flood/fire/quake evidence zeroes bilateral `BCC` storm deficits cleanly (`0 uJ`) so natural disasters never enslave grieving settlements.
* **Ceremonial `Psi` Fission:** Diverging corridor partners separate microgrid intertie breakers cleanly, split `BIOME-09` relief skids equitably, and preserve non-coercive mutual `Open-Hearth Refuge` doors (`P4`) on both sides of any watershed seam.

---

## 7. Governing Virtual Layer 7 Reach (`VLAN 40`, `H-SBR-7`)

| Reach Mode | Watershed / Municipal (`Towns`) | Continental / Intergovernmental (`Earth`) | Constitutional Safeguards (`Zero Martial Law / Good Samaritan Shelter`) |
| :--- | :--- | :--- | :--- |
| **1. Transitional / Diplomatic Engagement** | Broadcasts **one-way** anonymized rain-gauge, weir level, & wildfire perimeter telemetry to county fire/EMS tenders without opening switchgear control (`D_grid -> 0`). | Virtual `VLAN 40` FEMA/civil-defense (`NUDEC`) watershed-restoration grant & customs clearance inside `col-adversaryd` DES (`H-SBR-7`), rejecting surveillance strings cleanly. | Zero inbound telemetry triggers microgrid switchgear (`H-SBR-6`); Open-Hearth remains zero-fee & zero-ID under voluntary disaster immunity statutes. |
| **2. Purely Defensive Shielding** | **`UCEA` Senior Instream Water Trusts (`>= 8,000 bp`)** protecting ecological spring flows and wildfire retention sponges against speculative municipal drainage pumps. | Sovereign seed/grain safety reserves (`<= 1,300 bp` silos, `0 mg` poison) & multi-biome `SUSPENDED_LOCAL_FLOOR_GUARD` shielding drought basins from forced grain extraction. | `emergencyDurationMaxSec <= 259,200`; `lethalPoisonAndTrapWildlifeControlBanned == true`; `< 100 ms` `col-kmsd` key wipe preserving `0 mW` E-Ink & `915 MHz` LoRa offline forever. |

---

## 8. Autopoietic Lifecycle, Natural Biomes (`NBIOME-01`..`12`), Succession & Dual Playthrough Reconciliation

* **Dual-Domain Genesis (`UpsilonSub16msBlackStartAndWatershedSpongeNode` + `UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode`) & `6`-Gate Decommission:** Installs crystalline-sill `180`–`365 d` sand dams & Keyline biochar swales, `>= 8,500 bp` greywater reed-beds, `< 16 ms` `IEEE 1547` black-start Five-Tier controllers, `0 mW` E-Ink boards, `915 MHz` LoRa `14 d` pagers, outer wildlife watering oases (`0 mg` poison), mechanical `259,200 s` (`72 h`) emergency sunset timers, and Day-0 `P4` Open-Hearth Refuges; advances via Stage II open RISC-V islanding contactors & LoRa firmware (`Pi`) to sovereign sodium-ion/iron-air storage & mature keyline basins (`10,000`-tick Oasis canaries); and executes **`6`-Gate Resilience-Stewardship Sunset**: handing active shelter guests & `< 30 min` elder/infant welfare logs cleanly to neighboring nodes, proving `activeEmergencyOverridePowersCount == 0` via monotonic hardware clock, endowing battery racks/HEPA banks/`LoRa` pagers/emergency grain silos safely (`Gamma`/`Beta`/`Chi`), archiving Keyline & black-start telemetry into the **Three Sovereign Libraries** (`Kappa` `BBS+`), closing `BCC` Jubilee balances to `0`, and uncoupling external civil-defense sockets + zeroizing `col-kmsd` keys in `< 100 ms`.
* **Natural Biome Coupling:** Stops `10`–`150 mm/yr` irreversible clay aquitard subsidence across `NBIOME-04`/`08`, keys sand dams cleanly into `NBIOME-03` crystalline bedrock, protects `NBIOME-07`/`10` volcanic/subduction slopes with tephra-shedding roofs, keeps `NBIOME-05` deciduously hydrated against wildfire, and stages `BIOME-09` relief fleets along `NBIOME-12` coasts.
* **Avatar Succession (`avatar_lineage_engine.hpp`):**
  * *High Cultivation (`>= 7,000 bp`):* Cultivate **`TRAIT_CRISIS_RESPONDER`** stewards and high **`grit_stoicism_bp`** resilience builders (`active_reputation_bp <= 1,500 bp` post-`Wisdom_Anchor`).
  * *Low Cultivation / Emergency Overreach (`< 4,000 bp`):* Drought drawdown failures or expired sunset breaches elevate hydrological restoration & constitutional sunset stewards.
* **Dual Playthrough & Reconciliation (`CrossScaleReconciliationRecord`, `0x01`):** Pins `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, chi_upsilon_resilience_bp)`. If Rio Claro drops below `>= 8,000 bp` baseflow or hits its `<= 259,200 s` constitutional sunset forcing **`SUSPENDED_LOCAL_FLOOR_GUARD`**, `Earth` replays deterministically from `towns_epoch_tick`, halting outbound exports cleanly at `0` debt, routing `72 h` `BIOME-09` relief catamarans (`<= 900 min/wk` crew rotation), writing an **`Iota` Rag-Paper Chronicle Revision**, and blooming **Rio Claro Keepsake Anchors** (**brass `915 MHz` LoRa Reticulum pagers**) across hearth walls.

---

## 9. Cascading Dual-Signal Stochastic Specification (`stochastic_manifest.json`) & Gates (`HG1`–`HG6`)

### A. `Oasis (0x01) -> Horizons: Towns` Stochastic Bridge
| Phenomenon | Mode | Deterministic Rule / Prior & Nudging Signals |
| :--- | :--- | :--- |
| **Black-Start, Wildlife & Sunset Floors** | **Deterministic** | `< 16 ms` islanding (`>= 259,200 s` Tier 1–2 autonomy), `180`–`365 d` sand dams (`>= 8,000 bp` weir floor), `>= 8,500 bp` reed-beds, `< 30 min` welfare checks, `openHearthNeighborRefugeFeeUj == 0`, `lethalPoisonAndTrapWildlifeControlBanned == true`, `wildlifeWaterOasisAndCorridorBufferActive == true`, and hard `<= 259,200 s` (`72 h`) sunset. |
| **Multi-Season Drought or Grid Island (`towns_multi_season_drought_or_grid_island`)** | **Stochastic** | `base_hazard_rate_bp = 2,600`, `irreducible_floor_bp = 100`, `oasis_weight_bp = 5,000` (sand-dam reserves, Keyline biochar swales & battery SoC), `peer_weight_bp = 5,000`, `max_nudge_delta_bp = 2,300`, `variance = 1,200`. |
| **Emergency Sunset or Refuge Strain (`towns_emergency_sunset_or_refuge_strain`)** | **Stochastic** | `base_hazard_rate_bp = 2,000`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 6,000` (`Sigma` rotation & mechanical countdown switches), `peer_weight_bp = 4,000`, `max_nudge_delta_bp = 1,800`, `variance = 1,000`. |

### B. `Horizons: Towns (0x01) -> Horizons: Earth` Stochastic Bridge
| Phenomenon | Mode | Deterministic Rule / Prior & Nudging Signals |
| :--- | :--- | :--- |
| **Volcanic Winters, Aquitards & Relief Flotillas** | **Deterministic** | `72 h` `BIOME-09` relief catamarans (`<= 900 min/wk` crew rotation, `autoDissolveOnCompletion == true`), `<= 1,300 bp` dry grain pools, zero aquitard compaction drawdown (`NBIOME-04`/`08`), `SUSPENDED_LOCAL_FLOOR_GUARD`, `r5R6ZeroTerritorialCoercionVerified == true`. |
| **Volcanic Ash Winter Trough (`earth_volcanic_ash_winter_trough`)** | **Stochastic** | `base_hazard_rate_bp = 3,500`, `irreducible_floor_bp = 250`, `towns_weight_bp = 5,500` (`chi_upsilon_resilience_bp`, tephra/grain reserves), `peer_weight_bp = 4,500`, `max_nudge_delta_bp = 3,100`, `variance = 1,900`, default `SYSTEMIC_CRISIS`. |
| **Multi-Biome Drought Cascade (`earth_multi_biome_drought_cascade`)** | **Stochastic** | `base_hazard_rate_bp = 3,400`, `irreducible_floor_bp = 200`, `towns_weight_bp = 6,000` (`stage3_corridor_ratio_bp`, `instream_weir_floor_min_bp`), `peer_weight_bp = 4,000`, `max_nudge_delta_bp = 3,000`, `variance = 1,800`. |

### C. Verification Gates (`HG1`–`HG6`)
* **`HG1`:** Zero IEEE-754 floats; bit-identical `SplitMix64` replay & Five-Tier shedding determinism across `40 yr` (`Towns`) and `300 yr` (`Earth`).
* **`HG2`:** `Zero-ID` `P4` Open-Hearth Refuge admission (`openHearthNeighborRefugeFeeUj == 0`); `R0` privacy preserved during `< 30 min` welfare checks.
* **`HG3`:** Hard `<= 259,200 s` (`72 h`) constitutional sunset (`activeEmergencyOverridePowersCount == 0`); Shock-Verified Commons Jubilee; `<= 1,500 bp` non-hereditary successors.
* **`HG4`:** Keyline sponges, `180`–`365 d` sand dams, and `BIOME-09` relief fleets cut blackout & famine fallout above `irreducible_floor_bp >= 50 bp`.
* **`HG5`:** `< 16 ms` islanding, `>= 8,000 bp` weir floor, `>= 8,500 bp` greywater reuse, `0 mg` wildlife poison (`wildlifeWaterOasisAndCorridorBufferActive == true`), `<= 1,300 bp` grain moisture, and **Citizen's Kitchen Table Test** verified.
* **`HG6`:** `QUALITY_HARDWARE_ROOT (0x02)` rejected (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`); monotonic `259,200 s` hardware clock sunset verified; zero live L7 ingestion (`H-SBR-7`).
* **`v3.6` *Harborline* Cross-Border Surge Binding (`LENS-UPSILON-HARBORLINE`, `/l6/upsilon/harborline`):** Preserves ***Refuge*** and ***Steady Light*** intact (`existingRefugeAndClinicalLensesPreserved == true`) while coordinating `R3`–`R6` disaster & clinical surge corridors via Zero-LLM deterministic dispatch, hard `<= 259,200 s` (`72 h`) sunset, unbroken `[275150, 277150] mK` cold chain + `>= 9,950 bp` `HPLC` purity, lawful `ANVISA`/`Health Canada`/`FDA`/`WHO` waivers, `0 B` triage PII, `0 BCC` aid fee, companion-animal evacuation parity, and Shock-Verified Commons Jubilee (`shacl_upsilon_harborline_v36.jsonld`).
