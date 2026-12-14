# Red-Team Dossier 4: Technical, Security & Systems-Engineering Critiques (`RT-TECH-01`..`06`, `v3.6` Re-Audit)

* **Catalog & Verdict Hub:** [docs/red_team/README.md](./README.md) · **Scenarios:** [03_SCENARIOS.md](../03_SCENARIOS.md) · **Biomes:** [docs/biomes/README.md](../biomes/README.md)
* **Locales:** **EN (Canonical)** · [🇧🇷 PT-BR](./bra/RT-04_technical_security_systems.md) · [🇨🇦 FR-CA](./qc/RT-04_technical_security_systems.md)
* **Falsification Suite:** `FT-TECH-01`..`FT-TECH-06` (Phase 3 Executable Systems & Security Contracts)

---

## 1. Closed-World `RedTeamDossierV50` Manifest (JSON-LD, Pure 64-Bit Integer SI)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:red-team:dossier-04-technical-security-systems:v36",
  "@type": "col:RedTeamDossierV50",
  "col:dossierId": "RT-DOSSIER-04",
  "col:domain": "TECHNICAL_SECURITY_AND_SYSTEMS",
  "col:critiqueCount": 6,
  "col:critiqueVectors": [
    {
      "col:critiqueId": "RT-TECH-01",
      "col:falsificationTestId": "FT-TECH-01",
      "col:severityBp": 9100,
      "col:mitigatedCoverageBp": 8950,
      "col:residualRiskBp": 1050,
      "col:targetScenarioIds": ["SCN-IOTA", "SCN-RHO", "SCN-BETA", "SCN-PI"],
      "col:targetBiomeIds": ["BIOME-04", "BIOME-05", "BIOME-06", "BIOME-11"]
    },
    {
      "col:critiqueId": "RT-TECH-02",
      "col:falsificationTestId": "FT-TECH-02",
      "col:severityBp": 8800,
      "col:mitigatedCoverageBp": 9100,
      "col:residualRiskBp": 900,
      "col:targetScenarioIds": ["SCN-ZERO", "SCN-BETA", "SCN-ALPHA", "SCN-OMEGA"],
      "col:targetBiomeIds": ["BIOME-06", "BIOME-07", "BIOME-09", "BIOME-12"]
    },
    {
      "col:critiqueId": "RT-TECH-03",
      "col:falsificationTestId": "FT-TECH-03",
      "col:severityBp": 9000,
      "col:mitigatedCoverageBp": 9250,
      "col:residualRiskBp": 750,
      "col:targetScenarioIds": ["SCN-ALPHA", "SCN-BETA", "SCN-MU", "SCN-THETA", "SCN-IOTA", "SCN-KAPPA", "SCN-RHO", "SCN-UPSILON", "SCN-ZERO"],
      "col:targetBiomeIds": ["BIOME-07", "BIOME-08", "BIOME-09", "BIOME-11", "BIOME-12"]
    },
    {
      "col:critiqueId": "RT-TECH-04",
      "col:falsificationTestId": "FT-TECH-04",
      "col:severityBp": 9400,
      "col:mitigatedCoverageBp": 9050,
      "col:residualRiskBp": 950,
      "col:targetScenarioIds": ["SCN-RHO", "SCN-BETA", "SCN-THETA", "SCN-PI", "SCN-PSI", "SCN-ZETA"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-04", "BIOME-10"]
    },
    {
      "col:critiqueId": "RT-TECH-05",
      "col:falsificationTestId": "FT-TECH-05",
      "col:severityBp": 9500,
      "col:mitigatedCoverageBp": 8550,
      "col:residualRiskBp": 1450,
      "col:targetScenarioIds": ["SCN-UPSILON", "SCN-CHI", "SCN-ZETA", "SCN-ETA"],
      "col:targetBiomeIds": ["BIOME-07", "BIOME-08", "BIOME-09", "BIOME-10", "BIOME-11"]
    },
    {
      "col:critiqueId": "RT-TECH-06",
      "col:falsificationTestId": "FT-TECH-06",
      "col:severityBp": 8900,
      "col:mitigatedCoverageBp": 8650,
      "col:residualRiskBp": 1350,
      "col:targetScenarioIds": ["SCN-ZERO", "SCN-TAU", "SCN-SIGMA", "SCN-LAMBDA", "SCN-ZETA"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-02", "BIOME-03", "BIOME-10"]
    }
  ],
  "col:dossierCid": "urn:cid:bafkreiredteam04technicalsecuritysystemsv36"
}
```

---

## 2. Formalized Critiques (`RT-TECH-01`..`06`)

### `RT-TECH-01` — Layer 2 Sensor Spoofing & The Physical "Oracle Problem"
* **Steelman Attack:** Proof of Stewardship (`\Delta V`), `>= 8,000 bp` river weir floors, and `[274,150, 278,150] mK` cold chains all depend on cheap physical sensors. Any attacker—or failing probe—can hold a magnet next to a flow meter, chill a thermistor with ice, or inject forged MQTT readings to fake ecological compliance on the ledger.
* **Honest Admission:** IoT-backed supply chains and automated environmental monitoring repeatedly fail at the physical-to-digital boundary ("The Oracle Problem"): cryptographic signatures prove *which* microcontroller sent a number, never that the probe wasn't sitting in a bucket of ice.
* **`v3.5` Architectural Counter-Proof:**
  1. **Cross-Boundary Conservation Closure (`Valuenomics` + `Beta`):** Critical flows never trust a single probe; upstream/downstream boundary meters must satisfy integer mass/energy conservation (`\Phi_{in} - \Phi_{out}` net balance), flagging single-sensor spoofing or pipe bypass immediately.
  2. **`<= 50 bp` Calibration Drift Watch & Hardware Fault Quarantine (`Iota` + `Rho`):** `/l6/iota/epistemic-bench-console` enforces `300`-year SI calibration checks (`<= 50 bp` drift threshold) while `Rho` automatically quarantines sensors showing physically impossible step-changes or impedance drift (`B07-02`).
  3. **Randomized `k >= 3` Human & Guild Spot Audits (`Pi` + `Gamma` + `Eta`):** High-stakes claims (grain moisture `<= 1,200 bp`, `HPLC` `>= 9,950 bp`, weir flow `>= 8,000 bp`) require periodic unannounced physical cross-checks by `k >= 3` rotating guild peers—pairing math with human eyes and mechanical dipsticks.
* **Residual Risk & Honest Boundary (`1,050 bp`, improved from `1,300 bp` in `v3.6`):** `v3.6` ***Episteme*** (`/l6/iota/episteme`) adds cross-border `N >= 3` independent multi-watershed scientific replication & cross-calibration, exposing even whole-node internal meter collusion at watershed boundaries; short-window localized physical spoofing before cross-boundary audits remains an honest `1,050 bp` boundary.
* **Executable Falsification Test (`FT-TECH-01`):** Inject (a) a spoofed single flow-sensor spike (`+500%`) violating upstream/downstream mass balance, and (b) a gradual `80 bp` calibration drift exceeding `Iota`'s `50 bp` ceiling. **Pass condition:** Conservation guard rejects (a) with `ERR_SENSOR_CONSERVATION_MISMATCH` (`0` tokens minted) and `Iota`/`Rho` quarantines (b) with `ERR_CALIBRATION_DRIFT_EXCEEDED` pending physical `k >= 3` re-zeroing.

---

### `RT-TECH-02` — Zero-Float 64-Bit Integer Overflow, Rounding Drift & Air-Gapped DTN Split-Brain
* **Steelman Attack:** Banning floating-point math across `25` scenarios and `300`-year continental simulations (`Horizons: Earth`) invites two classic bugs: (1) multiplying `mg`, `mK`, and `bp` totals across millions of residents overflows signed 64-bit integers (`2^63 - 1`), and (2) air-gapped ferry/HF `DTN` nodes (`BIOME-06`/`07`/`12`) syncing weeks later suffer CRDT split-brain and double-allocation of scarce physical stocks.
* **Honest Admission:** Naive fixed-point financial/simulation engines routinely suffer silent wrap-around overflow, cumulative floor-division leaks, and double-spent inventory when partitioned networks reconnect.
* **`v3.5` Architectural Counter-Proof:**
  1. **Checked `i64`/`i128` Intermediate Arithmetic & Conservative Floor Rounding (`Zero` + `Horizons`):** All accumulation pipelines use checked `i128` intermediates before saturating/verifying `i64` storage bounds (`HG1`–`HG6` deterministic replays), while integer floor-division carries explicit remainders or rounds strictly *conservatively* toward safety margins (rounding *down* available yield, rounding *up* required reserves).
  2. **Physical Custody Partitioning Over Optimistic CRDTs (`Alpha` + `Beta` + `Gamma`):** You cannot double-spend a physical crate of grain via network split-brain: `MaterialStockLotV50` binds each physical lot to a single current custodian node. Disconnected nodes only allocate lots physically present in their own local yard/larder; `DTN` bundles merge append-only logs cleanly on reconnection with deterministic conflict flags.
* **Residual Risk & Honest Boundary (`900 bp`):** If two partitioned regions independently promise the *same* future harvest before reconnecting after a `> 30`-day outage, CRDT merge flags the over-commitment deterministically, but humans (`Pi`) must still arbitrate the physical allocation priority.
* **Executable Falsification Test (`FT-TECH-02`):** Run (a) a `300`-year continental rollup summing `10,000,000` residents' `mg` grain and `Wh` exergy budgets checking for `i64` overflow and rounding drift, and (b) a `45`-day `DTN` network partition where two nodes try to allocate the same `MaterialStockLotV50` ID. **Pass condition:** (a) completes with `0` overflows, `0` floats, and `<= 1` unit exact remainder conservation; (b) rejects non-custodian allocation offline (`ERR_CUSTODY_PARTITION_LOCK`) and merges deterministically upon sync.

---

### `RT-TECH-03` — Hardware Fragility in Harsh Climates & "Too Many Gadgets to Maintain"
* **Steelman Attack:** Marine salt-spray (`BIOME-07`), desert dust (`BIOME-08`), `-35 °C` boreal cold (`BIOME-09`/`11`), and equatorial humidity (`BIOME-12`) kill circuit boards and batteries rapidly. A community stuffed with IoT consoles, LoRa masts, and inverters becomes fragile and collapses the week its one "Linux nerd" moves away.
* **Honest Admission:** Countless "smart village" aid deployments end up as graveyards of corroded solar controllers and dead tablets within `24` months because external engineers over-automated simple mechanical systems and left zero local repairability.
* **`v3.5` Architectural Counter-Proof:**
  1. **Silent-By-Default & Hard Mechanical/Paper Fallbacks (`Iota` + `Xi` + `BIOME-11`):** Every life-support loop (`Gamma` hearth, `BIOME-08` gravity sand-dam & earth thermal mass, `Mu` UDDT, `BIOME-11` mechanical weir, `Iota` `300`-year rag-paper manuals/ledgers) **works `100%` with every computer unplugged**. Telemetry stays `94%` `DORMANT` and low-wattage (`<= 12 W` Stage I compute).
  2. **Harsh-Climate Physical Hardening & Complete *Circuitbench* / *Powerbench* / *Cellbench* Triad (`Alpha` + `Beta` + `Mu` + `Theta` + `Upsilon`):** `Scenario Alpha` unites **`v3.6` *Circuitbench*** (`/l6/alpha/circuitbench`: `>= 200 um` hand-repairable PCBs, zero potted/DRM boards, `>= 20`-yr socketed carriers with `IP65` coating, `Mu` $\to$ `Iota` `>= 7,000 bp` salvage, `Rho` implant screening), **`v3.6` *Powerbench*** (`/l6/alpha/powerbench`: `>= 7,000 bp` recycled copper winding for `Beta` EV motors & micro-hydro/wind alternators, zero-oil dry transformers, Modality 6 porcelain insulators, `< 5 ms` zero-software mechanical Red-Lever switchgear), and **`v3.6` *Cellbench*** (`/l6/alpha/cellbench`: `Iota` 4-wire IR/SoH second-life cell grading `>= 8,000 bp` EV / `>= 6,500 bp` stationary, bolted compression packs with zero glue/potting, `LiFePO4`/`Na-ion` cold-climate default + residential NMC ban, Modality 6 ceramic barriers, non-chemical gravity/thermal pairing, and zero-landfill `Mu` black-mass recovery).
  3. **Zero Bus-Factor-1 (`Kappa` *Guildmark*):** No critical console or inverter may depend on a single technician; `Kappa` enforces `k >= 2` cross-trained local apprentices per critical subsystem before Stage 2 sign-off.
* **Residual Risk & Honest Boundary (`750 bp`):** Completing the electrical triad (*Circuitbench* `1,400 -> 1,100 bp`, *Powerbench* `1,100 -> 900 bp`, *Cellbench* `900 -> 750 bp`) closes local repair, rewinding, and second-life pack rebuilding, leaving an honest `750 bp` floor for century-scale physical wear and Tier-2 regional supply of virgin dry-room cell synthesis, `> 1 kV` utility breakers, and sintered NdFeB magnets.
* **Executable Falsification Test (`FT-TECH-03`):** Unplug `100%` of `Zero`/`Layer 6` compute nodes across a simulated `BIOME-02`/`08`/`11` cluster for `14` continuous days while logging survival metrics. **Pass condition:** Potable water (`>= 25,000–40,000 mL/person/day`), passive shelter thermal envelopes, UDDT sanitation, `Gamma` cooking, and rag-paper `Iota` logging remain `100%` operational (`0` survival failures on compute blackout).

---

### `RT-TECH-04` — Sybil Attacks, Key Loss & Malicious Insider Sabotage
* **Steelman Attack:** A bitter insider—or external state/criminal infiltrator—creates `50` fake digital accounts (Sybil attack) to swing sortition, compromises the node network to trigger a `Theta` furnace spill or grid disconnect, or destroys cryptographic keys to lock out the guild.
* **Honest Admission:** Purely online DAOs and smart-home networks have suffered devastating governance takeovers, rug-pulls, and remote actuator hijacks whenever software credentials directly controlled high-energy physical machinery or unweighted virtual ballots.
* **`v3.5` Architectural Counter-Proof:**
  1. **Physical-World Anti-Sybil & `<= 72 h` Key Rollover (`Tau` + `Kappa` + `Pi`):** Steward credentials (`N_s`) require in-person *Waystation* onboarding and `3-of-3` peer attestation (`Kappa`)—making remote Sybil floods impossible. Compromised or lost keys rotate cleanly inside `<= 72 h` (`Pi`) via social/threshold quorum recovery (`N_s > R_i(t) + 2`).
  2. **Hardware Isolation Over Software Trust (`Rho` + `Beta` + `Theta`):** Software NEVER has direct write authority over lethal physical actuators: **`VLAN 40` unidirectional optical data diodes (`Rho`/`Beta`)** isolate telemetry from control buses, backed by `< 5 ms` physical Red-Lever disconnects (`Beta`) and hard-wired `<= 250 ms` dead-man pour gates (`Theta`).
* **Residual Risk & Honest Boundary (`950 bp`, improved from `1,200 bp` in `v3.6`):** `v3.6` ***Peaceway*** enforces `singleJurisdictionContagionFirewallVerified` (`0` cross-node DIDs in `VLAN 40`, `<= 60 s` failover) so a physically seized or totally compromised node cannot pivot laterally across `R3`–`R6`, while `Zeta v3.6` cleanly separates mechanical brass digital cut-offs from L2 door locks. On-site physical hardware vandalism before peers intervene remains an honest `950 bp` boundary.
* **Executable Falsification Test (`FT-TECH-04`):** Execute (a) a `50`-identity remote Sybil ballot injection, (b) a network packet attempting to command a `Theta` furnace pour across the `VLAN 40` diode, and (c) simultaneous compromise of `1` steward key. **Pass condition:** (a) yields `0` valid steward votes (`ERR_SYBIL_ATTESTATION_MISSING`); (b) is physically blocked (`0` packets traverse optical diode); (c) completes key revocation and quorum recovery in `<= 72 h` with `0` asset loss.

---

### `RT-TECH-05` — Cascading Black-Start Failures & Compound Climate Tail-Risks
* **Steelman Attack:** Single shocks are easy to model; real climate disasters compound. Imagine a coastal hurricane (`BIOME-07`) or ice storm (`BIOME-10`) knocking out grid power, flooding access roads, triggering freezing temperatures, and blocking resupply for `21` days straight—inverters trip on cold-load pickup, batteries drain to `0%`, and vaccine fridges thaw.
* **Honest Admission:** Even expensive off-grid installations frequently fail during compound emergencies because non-essential loads drain the battery before dawn, inverters lack black-start cold-load sequencing, and water/heating pumps freeze solid.
* **`v3.5` Architectural Counter-Proof:**
  1. **`< 16 ms` Islanding & Hard `>= 3,000–4,000 bp` Lifeline Battery Floors (`Upsilon` *Refuge*):** `/l6/upsilon/refuge-blackstart-console` sheds non-essential loads automatically before lifeline reserves (`Chi` vaccine cold-chain, water sterilization, `Zero` radios, emergency heat/elevator in `BIOME-01`) can ever be touched, using staged soft-start sequencing to prevent inrush inverter trips.
  2. **Biome-Specific Compound Armor (`BIOME-07`..`11`):** `6,000 mm` guided flood pontoons (`BIOME-07`), `365`-day evaporation-free sand dams (`BIOME-08`), `DWHR` + insulated wood-gas CHP for `90`-day winter solar troughs (`BIOME-10`/`11`), and `90`-day hermetic grain larders (`Gamma`) absorb multi-week isolation natively.
  3. **`6-Hour` Mobile Mutual-Aid Caravans (`BIOME-09`):** Staged every `150 km`, electric `BIOME-09` relief trailers (`140 kWh` LFP black-start, UV water skids, `-30 °C` *Kigumi* pods) reinforce hit nodes rapidly.
* **Residual Risk & Honest Boundary (`1,450 bp`, improved from `1,800 bp` in `v3.6` — #3 highest risk):** `v3.6` ***Harborline*** (`/l6/upsilon/harborline`) adds Zero-LLM `< 500 ms` cross-border disaster & clinical cold-chain surge corridors, reciprocal regional evacuation/black-start relays, and statutory civil-protection interoperability across `R3`–`R6`. Under our **Two-Axis Harm-Reduction Doctrine**, extreme century-scale compound catastrophes (e.g., magnitude `9.0` quake + simultaneous megafire/freeze) can still physically destroy any fixed site; survival then hinges on saving lives via pre-rehearsed evacuation corridors and peered Safe-Harbor towns (`Tau`/`BIOME-09`).
* **Executable Falsification Test (`FT-TECH-05`):** Simulate a `21`-day compound shock (`0` external grid, `0` road delivery, `248,150 mK` / `-25 °C` ambient, `10%` solar yield) against `BIOME-10` and `BIOME-11` profiles. **Pass condition:** `< 16 ms` islanding succeeds with `0` inverter trip, non-essential loads shed automatically at `4,000 bp` SoC, `Chi` cold-chain holds `[275,150, 281,150] mK` for `100%` of `504 h`, and indoor refuge suites remain `>= 291,150 mK` (`18 °C`).

---

### `RT-TECH-06` — Complexity, Screen Fatigue & Cognitive Overload for Ordinary People
* **Steelman Attack:** Look at the sheer specification size of *The Sovereign Stack*: `25` scenarios, `12` human biomes, `12` natural biomes, JSON-LD `@vocab: null`, SHACL shapes, BPMN loops, and `/l6/*` consoles. An exhausted nurse, baker, or parent doesn't want to debug RDF graphs to share dinner—if it feels like enterprise software, real people will reject it immediately.
* **Honest Admission:** Many brilliant open-source civic tools died with zero real-world adoption because engineers exposed their internal ontology and config complexity directly to ordinary neighbors.
* **`v3.5` Architectural Counter-Proof:**
  1. **Specification Depth Underneath, Radical Simplicity on Top (`Zero` *Threshold* + `Oasis`):** Nobody reads `HTTP/3` or `IEEE 802.11` specs to text a friend; JSON-LD/SHACL contracts exist solely so developers and auditors guarantee safety invariants *under the hood*. Day-to-day neighbors see physical pantry shelves, wooden chore pegs, 2-button depot totems, and plain-language paper *Seed Kit* checklists.
  2. **Asymmetric Effort (`Oasis` 5-Friend Start):** Out of `5` founding friends (`Scenario Zero`), `3–4` can live cleanly as zero-screen passive participants while only `1` curious steward runs the silent `<= 12 W` home node—scaling participation gently as trust grows (`Threshold`).
  3. **Zero Notification Traps (`Sigma` *Steady Light*):** The stack bans infinite feeds, engagement streaks, and mandatory smartphone apps (`smartphonePermanentStorageForbidden == true`), actively *reducing* daily screen burden compared to legacy gig/condo apps.
* **Residual Risk & Honest Boundary (`1,350 bp`, improved from `1,500 bp` in `v3.6`):** `Zeta v3.6` eliminates casual guest Wi-Fi/access friction via RFID guest drives with clean migration rituals, and ***Joy of Creating*** reinforces calm zero-scoring local UX. Still, if Phase 3 builders ship developer-centric consoles instead of calm interfaces tested with non-technical elders and busy parents, communities will rightfully ditch the software for clipboards (`1,350 bp` honest boundary).
* **Executable Falsification Test (`FT-TECH-06`):** Run a usability & screen-budget audit across all `25` daily resident workflows (`Gamma` dinner, `Beta` bike borrow, `Alpha` tool check-out, `Delta` drop-off, `Phi` elder check-in). **Pass condition:** `100%` of routine resident tasks complete in `<= 2` physical taps/paper marks (`0` required smartphone installation, `0` exposed JSON-LD/URI syntax, `<= 5 min/week` median resident interface time).
