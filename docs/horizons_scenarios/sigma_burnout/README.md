# Macro Scenario Sigma: Burnout Prevention, Somatic Homeostasis & Rotational Care (`SCN-SIGMA-BURNOUT`)

* **Canonical Scenario ID:** `SCN-SIGMA-BURNOUT` (Matches [docs/scenarios/sigma_burnout/README.md](../../scenarios/sigma_burnout/README.md) 1-to-1)
* **Horizontal Wave:** `Wave A` (Autopoietic Meta-Core, Onboarding & Homeostasis)
* **Horizons Coverage:** **Horizons: Towns** (`R3`–`R4`) · **Horizons: Earth** (`R5`–`R6`)
* **Reference Watershed Anchor:** `Rio Claro / Clearwater Basin` (`~12,000 km2`, `7` towns `BIOME-01`..`06`, `NBIOME-06` core + `NBIOME-10` headwaters + `NBIOME-03`/`05` rain-shadow `WBGT` edges -> `NBIOME-12` estuary)
* **Primary Planetary Natural Biomes:** All `NBIOME-01`..`12` (critical `WBGT` thermal boundaries in `NBIOME-01`/`03`/`04`, seasonal `120 d`/`150 d` harvest-craft cycles in `NBIOME-06`/`08`, `90 d` summer pulses & `180`–`240 d/yr` sea-ice winters in `NBIOME-09`/`11`, and rift geothermal zones)
* **Council Charter Link:** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Stochastic Manifest:** [stochastic_manifest.json](./stochastic_manifest.json)
* **Oasis Local Counterpart:** [docs/scenarios/sigma_burnout/README.md](../../scenarios/sigma_burnout/README.md)
* **Architectural Decision Log:** [CHANGELOG.md](./CHANGELOG.md)
* **Edicao Brasil & Lusofonia (PT-BR):** `bra/README.md` *(planned)*

---

## 1. Vertical Scale Vision: Oasis (`R0`–`R2`) -> Rio Claro Towns (`R3`–`R4`) -> Planetary Earth (`R5`–`R6`)

Scenario Sigma is the **somatic and constitutional immune system** of The Collective—making rest faster and easier than self-exploitation across households, river valleys, and multi-century planetary logistics:

* **Oasis Foundation (`R0`–`R2`):** Asymmetric friction (`RestShield` + physical wooden-and-brass **Sanctuary Door Latch** holding bedrooms `<= 300 cB` / `<= 380 cB` night and firing `< 50 ms` `RestIntent` / `UNCLAIM_GUILT_FREE` with `Delta R = 0 bp`); `1`-bit `STEWARD_UNAVAILABLE_RESTING` projection (zero leaderboards); local-only `R0` Schmitt-trigger (`8,500 bp` engage / `4,500 bp` release, zero biometric upload); hard **`<= 4,000 bp` single-steward Anti-Martyrdom Concentration Breaker** dispatching `AntiMartyrdomReliefBeacon`; **Dual-Freeze Care Leave** (`CareLeaveDeclarationIntent` freezing `R_i(t)` + `Kappa` timers for illness, perinatal care, grief, elder care, and companion veterinary emergencies/bereavement); **Non-Human Companion Wordless Somatic Co-Regulation** (`nonVerbalNonPerformativeBondingRecognized == true`, `mandatoryGroupSocializationForRecoveryBanned == true`, `companionCareReliefPodBacked == true`); `domesticCareTokenMinting == 0` rotational Work-Bees; `DrudgeryAutomationQuestIntent`; **Anti-Burnout Pacing Gate** (`<= 15 h/wk` = `<= 900 min/wk`, `F_sigma >= 8,000 bp`); and **Zero-Stat Liberation** (`300,000 ms` Stage III preventive swaps).
* **Horizons: Towns (`Rio Claro` `R3`–`R4` Watershed & Bioregion):** Synchronizes basin-wide `<= 900 min/wk` labor pacing to `NBIOME-06` seasons and `NBIOME-03`/`05` dawn/dusk `WBGT` thermal limits; connects `k >= 3` waste-heat decompression bathhouses (`Zeta`/`Zero`, `<= 150 m` pipe runs, `<= 200 m` walkable housing sheds); locks concentric `300`/`380`/`420`/`550 cB` acoustic quiet zones; links unbuilt `BIOME-03` alleys into shaded `BIOME-05` **quiet orchard companion trails**; and mobilizes cross-town `Pi` relief swarms + `Kappa` cohorts whenever any guild passes `4,000 bp` concentration.
* **Horizons: Earth (`R5`–`R6` Continental & Planetary, `300 yr`, `3`–`8` Generations):** Replaces nonstop `1,440 min/d` industrial burnout with latitudinal seasonal cadence synced to `14`–`35 d` trade-wind gyres and `180`–`240 d/yr` sea-ice refits; exports strictly aggregate `64`-byte `0x01` `anti_burnout_headroom_bp` digests (`zeroOutboundSomaticDataVerified == true`); rotates `72 h` `BIOME-09` disaster crews every `14 d` within `<= 900 min/wk` (`autoDissolveOnCompletion == true`); automatically engages **`SUSPENDED_LOCAL_FLOOR_GUARD`** whenever `Towns` `anti_burnout_headroom_bp < 4,500 bp`; and embeds `311,150`–`315,150 mK` geothermal decompression sanctuaries along volcanic/rift corridors.

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Layer 1b-Micro, R0-R2)"]
        O1["Sanctuary Brass Latch (<= 300 cB) & Local R0 Schmitt (8,500/4,500 bp)"]
        O2["Dual-Freeze Leave, Companion Co-Regulation & 0-Token Work-Bees"]
    end
    subgraph Towns["Horizons: Towns — Rio Claro (R3-R4)"]
        T1["<= 900 min/wk Phenology Pacing & <= 4,000 bp Anti-Martyrdom Breaker"]
        T2["k >= 3 Bathhouses, Acoustic Rings & Shaded Companion Trails"]
    end
    subgraph Earth["Horizons: Earth — 12 Biomes (R5-R6, 300 yr)"]
        E1["Aggregate-Only 0x01 Headroom Digest (0 Somatic Leak)"]
        E2["14 d Rotational BIOME-09 Relief & Seasonal Gyre Rest Windows"]
        E3["SUSPENDED_LOCAL_FLOOR_GUARD (< 4,500 bp) & Boundless Time Glide"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T1
    T1 <-->|"Stage III 300,000 ms Swaps -> Zero-Stat Liberation"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64B, 0x01) + CrossScaleRecord"| E1
    E1 -->|"k >= 3 Continental Failover"| E2
    E2 -->|"F_sigma >= 8,000 bp"| E3
```

---

## 2. How Virtual Layer 7 Fails Society, Ecology & Lithosphere at Macro Scale

*(Modeled strictly via deterministic virtual representatives in `col-adversaryd` `VLAN 40` DES under `H-SBR-7`; zero biometric wearables, wellness trackers, or external employer APIs ever connect.)*

### A. Watershed & Bioregional Failure Modes (`Horizons: Towns`)
* **Failure to Society:** Corporate hustle panopticons, informal commune "martyr traps" (*The Tyranny of Structurelessness* exhausting the few conscientious operators), punitive medical/bereavement penalties, and surge-priced gig bidding for undesirable sanitation chores create exhausted caregivers and internal underclasses.
* **Failure to Supporting Ecology & Lithosphere:** Exhausted basin crews (`> 900 min/wk`) abandon careful handwork for destructive shortcuts—running bulldozer clearcuts that smash `Mother-Tree Veto` canopies (`< 8,000 bp`), dumping synthetic herbicides, channelizing creeks (`20,000 kg/ha/yr` topsoil loss), and causing refractory/quarry spills above rapid-conduit karst aquifers.

### B. Continental & Planetary Failure Modes (`Horizons: Earth`)
* **Failure to Society:** `1,440 min/d` nonstop global shipping schedules, mandatory forced overtime during climate shocks, and icebreaker/factory quotas break crews psychologically and sever seasonal rest festivals across continents.
* **Failure to Supporting Ecology & Lithosphere:** Burned-out crews become ecological wreckers at planetary scale: clearing boreal/tropical lands with arson instead of coppicing (`NBIOME-01`/`09` peat ignition), bottom-trawling `NBIOME-12` nurseries overnight, skipping `Mu` effluent scrubbers, and failing to monitor tephra roof-loads or unstable rock faces.

---

## 3. Biophysical, Geological, Evolutionary & Logistical Foundations

### 3.1. Phenological Pacing & Parallel Human-Soil Fallow (`Towns`)
* **Season & `WBGT` Synchronized Pacing:** Bind `<= 15 h/wk` (`<= 900 min/wk`, `F_sigma >= 8,000 bp`) and the `<= 4,000 bp` Anti-Martyrdom Breaker directly to `NBIOME-06` seasons—mobilizing rotational `Pi` Work-Bees during spring planting and autumn harvest, then shifting to light indoor carpentry and pruning during winter rains. Along hotter `NBIOME-03`/`05` rain-shadow edges (`294,150`–`313,150 mK`), heavy earthworks shift strictly to dawn/dusk windows (`05 h`–`10 h`, `17 h`–`20 h`), auto-pausing above `301,150 mK` `WBGT` beneath `-4,000 mK` agroforestry canopies.
* **Parallel Human & Soil Fallow:** Just as cover-cropped soils and `7`–`25 yr` coppice stools require undisturbed dark rest to rebuild fungal mycorrhizae, tired stewards closing their **Sanctuary Door Latch** (`RestShield`) engage **wordless companion co-regulation** along quiet orchard loops set safely outside `>= 30 m` riparian nesting buffers.

### 3.2. Acoustic Quiet Rings, Decompression Bathhouses & Companion Trails (`Towns`)
* **`k >= 3` Hydronic Decompression Bathhouses (`Zeta`/`Zero`):** Situate community hydrotherapy bathhouses within `<= 150 m` closed-loop pipe runs of `Zero` compile racks (`>= 8,000 bp` waste heat, `+2,000 mK`) and `<= 200 m` walkable paths of `BIOME-01`/`02` homes, `Chi` trauma posts, and `Theta` foundries—operating with zero care monetization (`domesticCareTokenMinting == 0`).
* **Concentric Acoustic Rings (`EnvelopingBoundaryLeaseV50`):** Enforce `<= 300 cB` bedrooms behind reed-switched brass Sanctuary Door Latches, `<= 380 cB` residential night silence, `<= 420 cB` day rack enclosures, and `<= 550 cB` day lots—shielding sleeping quarters from `BIOME-04` spurs behind `>= 100 m` planted earth berms.
* **Quiet Orchard Companion Trails:** Unbuilt `BIOME-03` back lanes open onto shaded `BIOME-05` orchards (`4,000`–`6,000 mK` canopy cooling, `mandatoryGroupSocializationForRecoveryBanned == true`, `companionCareReliefPodBacked == true`) where overloaded nervous systems decompress silently alongside animals without performative small talk.

### 3.3. Geothermal Decompression, Volcanic Ash-Winters & Karst Safety Interlocks (`Towns` & `Earth`)
* **Geothermal Sanctuary Zones:** Along rift and sedimentary thermal belts (`>= 9,000 bp` baseload capacity factor), low-enthalpy springs (`311,150`–`315,150 mK`) supply quiet `<= 300 cB` decompression pools with zero combustion smoke.
* **Volcanic Ash-Winter Fatigue Surges (`Upsilon`/`Sigma`):** Explosive eruptions impose `2,000`–`4,000 mK` cooling, `< 1,500 Wh/m2/day` solar troughs, and grueling `100`–`300 kg/m2` wet tephra roof clearing. Rotational `autoDissolveOnCompletion` crews holding `<= 900 min/wk` and `<= 4,000 bp` caps prevent collapsing roofs AND collapsing responders.
* **Karst & Refractory Fatigue Interlocks:** Exhausted `Theta`/`Mu` foundry, quarry, and tunnel workers miss fractured rock seams and leaking furnace linings above rapid-conduit limestone karsts that flush heavy metals into town drinking springs within hours. Local `R0` Schmitt triggers (`8,500 bp` / `4,500 bp`) and `1`-bit `STEWARD_UNAVAILABLE_RESTING` latches automatically interlock dangerous machinery before burnout triggers multi-century aquifer contamination.

### 3.4. Latitudinal Rest Rhythms & Zero-Bunker Seasonal Shipping (`Earth`)
* **Biomechanical Alignment Across `12` Biomes:** Enduring societies sync human work with planetary cycles: `NBIOME-06`/`08` `120 d` intense harvests balanced by `150 d` winter craft; `NBIOME-01`/`03` equatorial dawn-dusk pacing (`307,150`–`313,150 mK`); `NBIOME-09`/`11` `90 d` summer pulses paired with `180`–`240 d/yr` boreal sea-ice refits. Dipping below `F_sigma = 8,000 bp` raises planetary hazard priors for peat-fire ignition, overharvest, and toxic spills.
* **Wooden Latches & `14 d` Vessel Crew Rotations (`Beta`):** Catamaran berths and electric rail crew cars install physical wooden-brass **Sanctuary Door Latches** (`<= 300 cB` berth / `<= 380 cB` night), `<= 4,000 bp` single-crew watch limits, onboard `companionCareReliefPodBacked == true` cover during leave, `<= 450 cB` spring wildlife wake/noise guards, **`72 h` `BIOME-09` relief flotillas** rotating fresh `k >= 3` crews every `14 d` within `<= 900 min/wk`, and the constitutional `500 bp` culinary joy ballast beneath `Stage 1A` frames.

---

## 4. Event-Driven Gameplay, Three Domains, Vignettes (`T1`–`T5`) & The Citizen's Kitchen Table Test

* **Three Domains Calibration (`Horizons: Towns` & `Horizons: Earth`):**
  * **The Sanctum:** Physical wooden-and-brass **Sanctuary Door Latch** (`<= 300 cB`, `< 50 ms` `RestIntent` / `UNCLAIM_GUILT_FREE` with `Delta R = 0 bp`), `1`-bit `STEWARD_UNAVAILABLE_RESTING`, local `R0` `8,500 bp`/`4,500 bp` Schmitt trigger, wordless companion co-regulation (`mandatoryGroupSocializationForRecoveryBanned == true`), and Dual-Freeze Care Leave (covering illness, perinatal recovery, grief, elder care, and companion veterinary crises/bereavement).
  * **The Bedrock:** Hard `<= 900 min/wk` (`15 h/wk`) pacing gate (`F_sigma >= 8,000 bp`), `<= 4,000 bp` single-steward Anti-Martyrdom Breakers summoning `Pi` relief + `Kappa` cohorts, `domesticCareTokenMinting == 0` Work-Bees, `DrudgeryAutomationQuestIntent` escalation to `Alpha`/`Zero`, and `300,000 ms` Stage III preventive swaps achieving **Zero-Stat Liberation**.
  * **The Soul:** Unhurried seasonal rhythm—lifting emergencies off stewards so the event-driven timeline glides naturally across months and years into felt **Boundless Time** (`Lambda` music/tea accompanying Work-Bees).
* **Earth Crisis Arc (*The Temptation of Emergency*):** During `Upsilon` volcanic ash winters, megadroughts, or `SYSTEMIC_CRISIS`, blocs plead for your Envoy to waive `<= 900 min/wk` labor caps and break `<= 4,000 bp` martyrdom limits. Refusing coercion unlocks affirmative statecraft: weaving `k >= 3` voluntary `14 d` `autoDissolveOnCompletion` rotations across oceans, flexing `SUSPENDED_LOCAL_FLOOR_GUARD` when `anti_burnout_headroom_bp < 4,500 bp`, and archiving that refusal in `300 yr` `Phi` counsel.
* **Five-Cue Topological Schematic (`Modal 3`, Zero GIS):** Displays `(a)` guild `> 4,000 bp` concentration alerts, `(b)` `WBGT >= 301,150 mK` dawn-dusk thermal pauses, `(c)` `k >= 3` `Zeta` decompression bathhouse coverage, `(d)` active `Pi`/`BIOME-09` relief swarm links, and `(e)` Avatar vitality state & travel `d`.

### 4.1. Three-Beat Multi-Year Build Arc (`2`–`5 yr`, Rio Claro Homeostatic Commons & Relief)
| Chronicle Beat | Typical Window | Human / Virtual L7 Friction & Resolution | Vignette & Timeline Effect |
| :--- | :---: | :--- | :--- |
| **Beat 1 — Martyrdom Alert & Virtual Labor Challenge** | `1`–`6 mo` | Flood repairs push core stewards past `4,000 bp` concentration while virtual `col-adversaryd` labor regulators question `0`-token Work-Bees; `Alamo`/UUNAA Section 6 shields + `V_i(t)` ratify pacing without biometric exposure. | Establishes pull-only queues & Sanctuary Latches (`T1` -> `T2`). |
| **Beat 2 — Veteran Heroism vs. Automation** | `1`–`2 yr` | Exhausted "hero" elders resist stepping back ("nobody else knows the weir gate"); `RestShield` relief pods, `Kappa` rotations, `Zeta` bathhouses, and `DrudgeryAutomationQuestIntent` dissolve bottleneck shame (`T2`–`T3`). | Shifts vignette into `T3` steaming bathhouses & shared Work-Bees. |
| **Beat 3 — Zero-Stat Liberation & Glide** | `2`–`5 yr` | `300,000 ms` Stage III preventive swaps keep `F_sigma >= 8,000 bp` across `k >= 3` guilds, ending midnight crisis scrambles. | Unlocks calm multi-season timeline acceleration (**Boundless Time**). |

### 4.2. Five-Tier Living Location Vignette Progression (`T1`–`T5`)
| Tier | Visual Scene Shift (`Decaying Legacy L7` -> `Thriving Collective`) |
| :--- | :--- |
| **`T1` (`D_t > 8,000`, `F_eco < 3,000`)** | Lone sweating cook scraping burnt pots at midnight under harsh spotlights, floodlit trawlers, frantic bulldozer tracks, and pill bottles beside locked bedroom doors. |
| **`T2` (`D_t 6,001`–`8,000`)** | Seedbed fracture: brass Sanctuary Door Latches sliding shut cleanly, rotational Work-Bee tea kettles on alley steps, and first ergonomic lift-assists easing back strain. |
| **`T3` (`D_t 3,501`–`6,000`)** | Hybrid spine: `Zeta` hydronic decompression bathhouses steaming beside quiet `<= 380 cB` neighborhood lanes while `companionCareReliefPodBacked` neighbors walk sleeping stewards' hounds along orchard paths. |
| **`T4` (`D_t 501`–`3,500`)** | Coherent rhythm: `NBIOME-03`/`05` work done in cool dawn light beneath chest-high shade canopies, quiet `<= 300 cB` geothermal/berth sanctuaries, and `300,000 ms` morning gear checks. |
| **`T5` (`D_t <= 500`, `F_eco >= 8,200`)** | Thriving Collective: rested elders and youth sharing unhurried harvest feasts (`Lambda`), **Boundless Time** season glides, and carved **wooden Sanctuary Door Latch Keepsake Anchors** blooming from sepia to warm honey wood in `Earth` halls. |

### 4.3. Mandatory Citizen's Kitchen Table Test
| Criterion | Grounded Everyday Citizen Answer (`The Cook` Standard — `SCN-SIGMA-BURNOUT`) |
| :--- | :--- |
| **1. Sensory Proof (`10 yr` `Towns` / `100 yr` `Earth`)** | Rotating hearth crews never cross `<= 15 h/wk` (`<= 900 min/wk`), `<= 4,000 bp` single-steward concentration, `F_sigma >= 8,000 bp`, or `domesticCareTokenMinting == 0`. Sliding a wooden-brass **Sanctuary Door Latch** (`<= 300 cB` bedroom) smoothly switches the kitchen into **self-serve pantry hold** (warm insulated soup thermoses, hearth loaves, peer tiffins) while a relief pod walks their animal companion (`companionCareReliefPodBacked == true`) and Dual-Freeze Care Leave pauses all `R_i(t)`/`Kappa` timers. Across `100 yr`, `14 d` rotating relief ships (`<= 900 min/wk`) and `300,000 ms` preventive stove/pump swaps protect both cooks and ocean crews. |
| **2. Labor & Dignity Cap (`<= 15 h/wk`)** | Pull-only request queues, `< 50 ms` guilt-free unclaiming, and zero "hours worked" leaderboards keep cooking, caregiving, and dish scrubbing inside `<= 900 min/wk` with zero justification forms. |
| **3. Failure Taste & Shock Buffers** | Exhausted cooks burn bread, scald hands, and quit; `8,500`/`4,500 bp` local `R0` Schmitt triggers and `DrudgeryAutomationQuestIntent` mechanize heavy pot-scrubbing before strain spreads—holding daily supper steady via self-serve pantries and peer pods. |
| **4. Daily Joy** | Singing and hot herbal tea during communal Work-Bees, quiet orchard walks beside a resting dog without mandatory chatter, and a warm bathhouse soak (`+2,000 mK`) after winter planting. |

---

## 5. Scenario-Driven Layer 6 Application Lenses (`0..N`) & Pre-Flight SHACL Guards

*(All Scenario Sigma Lenses enforce `zeroOutboundSomaticDataVerified == true`—holding `R0` somatic feel logs and Schmitt thresholds strictly volatile locally while exposing only `1`-bit `STEWARD_UNAVAILABLE_RESTING` or coarsened `64`-byte `0x01` headroom over `col-commonsd` + `col-gatewayd`, `HTTP 405` on direct `L1`–`L5`/`L7` writes.)*

| Scale | Domain Lens / Anchor Route | Pre-Flight SHACL Guards & Read-Back Scope |
| :--- | :--- | :--- |
| **`Towns` (`R3`–`R4`)** | **Physical Sanctuary Door Latch & `RestShield` Homeostat** (`r0:hardware_latch`, `sigma:rest`) | Drops bedroom target to `<= 300 cB`, emits `< 50 ms` `1`-bit `STEWARD_UNAVAILABLE_RESTING` (`UNCLAIM_GUILT_FREE`), keeps `1`-to-`5` `ChillLoop` feel logs & `8,500`/`4,500 bp` Schmitt triggers volatile in `R0`. |
| **`Towns` (`R3`–`R4`)** | **Work-Bee Rotation & Ergonomic Quest Board + Hydronic Bathhouse Scheduler** (`sigma:workbee`, `zeta:hospitality`) | Rotates `0`-token chore circles; escalates repeated `UNCLAIM_GUILT_FREE` chores to `DrudgeryAutomationQuestIntent` (Deterministic Read-Back); reserves `Zeta` bathhouse soaks (`<= 150 m` pipes) for heavy shifts. |
| **`Towns` (`R3`–`R4`)** | **Acoustic Sanctuary, Pacing & Basin Dispersion Lens** (`/api/l6/v1/horizons/watershed`) | Overlays `300`/`380`/`420`/`550 cB` noise contours, shaded `BIOME-05` companion trails, `WBGT` limits, `<= 4,000 bp` dispersion, `<= 900 min/wk`, and `F_sigma >= 8,000 bp`—hard-blocking premature `D_t` cuts or new construction permits when basin fatigue rises. |
| **`Earth` (`R5`–`R6`)** | **Phenology & Carrying-Capacity + Gyre Crew-Rotation & Relief Lenses** (`/api/l6/v1/horizons/diplomacy`) | Syncs seasonal rest windows (`120 d`/`150 d`, `180`–`240 d/yr` sea-ice refits), `14 d` `BIOME-09` crew rotations (`autoDissolveOnCompletion`), `SUSPENDED_LOCAL_FLOOR_GUARD` (`< 4,500 bp` headroom), and geothermal bathhouses (`311,150`–`315,150 mK`). |

---

## 6. Polycentric Governance, Non-Coercion Bounds & Ceremonial Graceful Fission

* **Voice Immunity During Rest & Care Leave (`V_i(t) = 10,000 bp + R_i(t)`):** Non-decaying civic baseline `B = 10,000 bp` never diminishes when a steward's active rate drops to `0` under `RestIntent` or Dual-Freeze `CareLeaveDeclarationIntent` (which also freezes `R_i(t)` and `Kappa` credential recency timers intact).
* **Anti-Martyrdom Breaker & Zero Care Monetization:** Layer 5 (`col-kmsd`) blocks any guild from concentrating `> 4,000 bp` load on one person (`k >= 3` cross-trained minimum) and enforces `domesticCareTokenMinting == 0` constitutionally.
* **Non-Coercive Relief & Ceremonial `Psi` Fission (`r5R6ZeroTerritorialCoercionVerified == true`):** Neither `R5` Macro-Guilds nor crisis charters may conscript exhausted towns or override `<= 900 min/wk` pacing (`SUSPENDED_LOCAL_FLOOR_GUARD`); peaceful `Scenario Psi` partition carries Dual-Freeze care guarantees unbroken across borders.

---

## 7. Governing Virtual Layer 7 Reach (`VLAN 40`, `H-SBR-7`)

| Reach Mode | Watershed / Municipal (`Towns`) | Continental / Intergovernmental (`Earth`) | Constitutional Safeguards (`Zero Biometric Leakage`) |
| :--- | :--- | :--- | :--- |
| **1. Transitional / Diplomatic Engagement** | Strain-prioritized CPO procurement of lift assists, washdown actuators & ergonomic tools fulfilling `DrudgeryAutomationQuestIntent`; automated statutory `PFML`/`FMLA` & `INSS`/`NR-17` leave filings for hybrid stewards (`Phi_t` income bridge). | Virtual `VLAN 40` maritime watch-hour & port rest compacts honoring `<= 900 min/wk` rotational crewing (`col-adversaryd` DES, `H-SBR-7`). | Zero individual rest durations, health flags, or `ChillLoop` logs cross `l6_l7.sock` (`zeroOutboundSomaticDataVerified == true`). |
| **2. Purely Defensive Shielding** | **Associational Labor Safe-Harbor (*Alamo Foundation*, `Lei 9608/1998`, UUNAA Section 6):** Protects `0`-token rotational Work-Bees and mutual care from payroll/wage harassment. | Sovereign immunity blocking external insurers or employers from subpoenaing guild rest/care schedules. | Non-commercial `domesticCareTokenMinting == 0`; `< 100 ms` volatile `R0` Schmitt wipe (`SigmaNodeDecommissionIntent`). |

---

## 8. Autopoietic Lifecycle, Natural Biomes (`NBIOME-01`..`12`), Succession & Dual Playthrough Reconciliation

* **Day-0 Wave-A Co-Genesis (`Pathway 1A`/`1B`), Evolution & `6`-Gate Clean Decommission:** Every Wave-A node (`Zero`/`Tau`) boots Sanctuary Latches (`<= 300 cB` / `<= 380 cB`), **Low-Maintenance Autonomic Hold**, pull-only queues, and `<= 4,000 bp` dispersion breakers on Day `0` (plus beacon-rescue for exhausted Layer 7 collectives). `SigmaNodeEvolutionIntent` rehearses `D_t` reductions across `10,000`-tick `Oasis` canaries and hard-blocks cuts pushing labor `> 900 min/wk` or `F_sigma < 8,000 bp`, decompiling Semantic Diffs for prerequisite `Stage II`/`III` hardware or `Kappa` cohorts. **`6`-Gate Decommission** preserves `100%` of active Dual-Freeze leaves intact to `successorNodeDid`, migrates automation quests, detaches reed-switches leaving mechanical door bolts functional, proves `zeroOutboundSomaticDataVerified == true`, and wipes `R0` Schmitt buffers in `< 100 ms`.
* **Natural Biome Coupling:** Enforces dawn-dusk `WBGT <= 301,150 mK` pauses (`NBIOME-01`/`03`/`04`), winter-summer cycles (`NBIOME-06`/`08`/`09`/`11`), volcanic ash-winter fatigue rotations (`NBIOME-07`/`10`), and rift geothermal bathhouses.
* **Avatar Succession (`avatar_lineage_engine.hpp`):**
  * *High Cultivation (`>= 7,000 bp`):* Elevates `sigma_homeostasis_bp`, lowers successor `neuroticism_bp`, extends `lifespan_expectancy_years`, and unlocks smooth **Boundless Time** pacing (`active_reputation_bp <= 1,500 bp` post `Wisdom_Anchor`).
  * *Chronic Strain / Martyrdom (`< 4,200 bp`):* Overwork stochastically spawns **`TRAIT_BURNOUT_REFORMER`** successors committed to breaking hero-dependency and enforcing rest.
* **Dual Playthrough & Reconciliation (`CrossScaleReconciliationRecord`, `0x01`):** Pins `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, anti_burnout_headroom_bp)`. Whenever `Towns` `anti_burnout_headroom_bp < 4,500 bp`, `Earth` forks deterministically from `towns_epoch_tick`, trips `SUSPENDED_LOCAL_FLOOR_GUARD` (`0` forced export/dispatch), rotates `k >= 3` rested peers, fires an **`Iota` Rag-Paper Chronicle Revision**, and blooms **Rio Claro Keepsake Anchors** (hand-carved wooden **Sanctuary Door Latches**) from archive sepia to rich wood tones.

---

## 9. Cascading Dual-Signal Stochastic Specification (`stochastic_manifest.json`) & Gates (`HG1`–`HG6`)

### A. `Oasis (0x01) -> Horizons: Towns` Stochastic Bridge
| Phenomenon | Mode | Deterministic Rule / Prior & Nudging Signals |
| :--- | :--- | :--- |
| **Concentration Cap, Rest & Pacing Gate** | **Deterministic** | `<= 4,000 bp` single-steward cap, `<= 900 min/wk`, `F_sigma >= 8,000 bp`, `<= 300 cB` / `<= 380 cB` latches, `8,500`/`4,500 bp` `R0` Schmitt triggers, `< 50 ms` `RestIntent`, `domesticCareTokenMinting == 0`. |
| **Steward Martyrdom Cascade (`towns_steward_martyrdom_cascade`)** | **Stochastic** | `base_hazard_rate_bp = 2,500`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 6,000` (`anti_burnout_headroom_bp`), `peer_weight_bp = 4,000`, `max_nudge_delta_bp = 2,200`, `variance = 1,000`. |
| **Seasonal Care or Heat Overload (`towns_seasonal_care_or_heat_overload`)** | **Stochastic** | `base_hazard_rate_bp = 2,200`, `irreducible_floor_bp = 100`, `oasis_weight_bp = 5,500`, `peer_weight_bp = 4,500`, `max_nudge_delta_bp = 1,900`, `variance = 1,100` (`WBGT >= 301,150 mK`). |
| **Stage I Drudgery Breakdown (`towns_stage1_drudgery_breakdown`)** | **Stochastic** | `base_hazard_rate_bp = 1,900`, `irreducible_floor_bp = 75`, `oasis_weight_bp = 6,500` (`stage3_fleet_ratio_bp`), `peer_weight_bp = 3,500`, `max_nudge_delta_bp = 1,700`, `variance = 900`. |

### B. `Horizons: Towns (0x01) -> Horizons: Earth` Stochastic Bridge
| Phenomenon | Mode | Deterministic Rule / Prior & Nudging Signals |
| :--- | :--- | :--- |
| **`14 d` Rotations, Geothermal & Floor Guard** | **Deterministic** | `<= 900 min/wk` `14 d` crew swaps, `autoDissolveOnCompletion == true`, `< 4,500 bp` headroom `SUSPENDED_LOCAL_FLOOR_GUARD`, `<= 300 cB` vessel berths, `500 bp` culinary joy ballast. |
| **Macro-Guild Fatigue Surge (`earth_macro_guild_fatigue_surge`)** | **Stochastic** | `base_hazard_rate_bp = 2,600`, `irreducible_floor_bp = 100`, `towns_weight_bp = 6,000` (`anti_burnout_headroom_bp`, `stage3_corridor_ratio_bp`, `D_t`), `peer_weight_bp = 4,000` (`solidarity_swarm_readiness_bp`), `max_nudge_delta_bp = 2,400`, `variance = 1,200`, default `NEUTRAL_BUREAUCRACY`. |
| **Corridor Fatigue Accident (`earth_corridor_fatigue_accident`)** | **Stochastic** | `base_hazard_rate_bp = 1,900`, `irreducible_floor_bp = 100`, `towns_weight_bp = 6,000`, `peer_weight_bp = 4,000`, `max_nudge_delta_bp = 1,700`, `variance = 1,000`. |

### C. Verification Gates (`HG1`–`HG6`)
* **`HG1`:** Zero IEEE-754 floats; bit-identical `SplitMix64` deterministic replay across `40 yr` (`Towns`) and `300 yr` (`Earth`).
* **`HG2`:** `zeroOutboundSomaticDataVerified == true`; zero heart-rate wearables, rest durations, or `ChillLoop` logs ever leave `R0`.
* **`HG3`:** `r5R6ZeroTerritorialCoercionVerified == true`, `domesticCareTokenMinting == 0`, `V_i(t)` baseline preserved during `RestIntent` / Dual-Freeze Care Leave, non-hereditary `<= 1,500 bp` successors.
* **`HG4`:** Positive `anti_burnout_headroom_bp` & `stage3_corridor_ratio_bp` monotonically cut martyrdom & accident priors above `irreducible_floor_bp >= 50 bp`.
* **`HG5`:** `WBGT`, phenology, karst interlocks, geothermal sanctuaries, and **Citizen's Kitchen Table Test** verified.
* **`HG6`:** `QUALITY_HARDWARE_ROOT (0x02)` rejected (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`); zero live L7 ingestion (`H-SBR-7`).
