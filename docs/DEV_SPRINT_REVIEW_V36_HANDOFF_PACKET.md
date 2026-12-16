# Game (`Oasis` / `Horizons`) & Sovereign Stack (`L3–L7`) — `v3.6` Sprint Review Handoff Packet

* **Target Audience:** Engineering teams owning:
  * **Pillar 1 (`Oasis` `L1 + SimL2`):** [PRODUCT_BACKLOG_V9.md](../PRODUCT_BACKLOG_V9.md) (`V9.1.0`, last synced `2026-12-02 @ dad932e`)
  * **Pillar 2 (`col-*` Daemons `L3–L7`):** [SOVEREIGN_STACK_BACKLOG_V9.md](../SOVEREIGN_STACK_BACKLOG_V9.md) (`V9.1.0`, last synced `2026-12-02 @ dad932e`)
  * **Pillar 3 (`L6` Domain Apps & `<col-ontology-lens>`):** [L6_LENSES_AND_ASSETS_BACKLOG_V9.md](../L6_LENSES_AND_ASSETS_BACKLOG_V9.md) (`V9.1.0`, last synced `2026-12-02 @ dad932e`)
  * **Macro Games (`Horizons: Towns` & `Horizons: Earth`):** [HORIZONS_ARCHITECTURE.md](./HORIZONS_ARCHITECTURE.md) · [HORIZONS_TOWNS_GDD.md](./HORIZONS_TOWNS_GDD.md) · [HORIZONS_EARTH_GDD.md](./HORIZONS_EARTH_GDD.md)
* **Spec & Reference Code Anchor:** `arch-v2-genesis @ 51d84fe` + [V36_ARCHITECTURAL_CHANGES_SUMMARY.md](./V36_ARCHITECTURAL_CHANGES_SUMMARY.md)
* **Live Reference Runtime & CI Gates:** [sovereign_v35_engine.py](../tools/v35_runtime/sovereign_v35_engine.py) · [audit_v35_corpus.py](../tools/v35_runtime/audit_v35_corpus.py) · [test_red_team_v35_falsification.py](../tests/adversarial/test_red_team_v35_falsification.py) (`98/98` passing, `0` floats)

> [!IMPORTANT]
> **Sprint Discipline Rule:** No edits have been applied directly to the `V9.1` backlogs or `HORIZONS_*` specs by this packet. Do **NOT** derail **Track 0.5 (`V9-*-SEAM`, `26 SP`)**—finishing the `Simulated L2 (0x01) <-> External L3` seam (`OAS9-S0-001..002`, `SS9-S0-001..002`, `L6A-S0-001..002`) remains P0. Use this packet during Sprint Review to (1) lock in **immediate schema/contract updates** affecting Track 0.5 and Wave A/B, (2) adopt the **Grounded Semantic Layer (L1–L5) scope lock** for `col-commonsd` and `<col-ontology-lens>`, and (3) stage Wave C–G `v3.6` contracts cleanly for `V9.2`.

---

## 1. Executive Delta Since the `2026-12-02` `V9.1` Freeze

| Dimension | `V9.1` Freeze (`2026-12-02`, `dad932e`) | Current `v3.6` Baseline (`51d84fe`) | Engineering Consequence |
| :--- | :--- | :--- | :--- |
| **Closed-World SHACL Shapes (`core/6_intent/shacl/`)** | `3` seed shapes (`oasis_beacon`, `zero_lifecycle`, `tau_genesis`) | **`23` total files (`20` new `v3.5`/`v3.6` shapes)** | Ready-to-ingest contracts for `col-commonsd` & `<col-ontology-lens>` (`Gate C`). |
| **Executable Python Reference Validators** | None in `tools/v35_runtime/` | **Full zero-float engine (`sovereign_v35_engine.py`) + `98/98` tests** | Exact integer bit-level oracle for C++20/WASM port verification. |
| **Human × Natural Biomes** | `BIOME-01..09` in `HORIZONS_*` docs | **`12/12` (`BIOME-01..12`)** (`36` SHACL manifests) | Adds `BIOME-10` Winter Plex, `BIOME-11` Forest Town, and **`BIOME-12` `FPIC_ANCESTRAL_OPT_IN_ONLY`** hard lock. |
| **Layer 6 Lens Constellation** | `4` core Wave A/B lenses | **`15+` formally specified Lenses** (Waves `A`–`G`) | Proves `<col-ontology-lens>` dynamic SHACL rendering is mandatory (cannot hand-code static views). |
| **Red-Team & L7 DES Calibration** | Informal risk notes | **`24/24` vectors (`8,831 bp` cov / `1,169 bp` residual) + Two-Axis Harm-Reduction** | Provides calibrated `col-adversaryd` DES shock models and mandatory anti-utopian CI assertions. |
| **Semantic Layer Scope** | Broad JSON-LD/LLM prose | **Grounded 5-Level Ladder + Hard Red Line** | Prevents scope creep in `col-commonsd` (`<= 44M` slice): **no OWL DL reasoner**; yes SHACL, `PROV-O`/CIDs, signed `SKOS` crosswalks, bounded Datalog. |

---

## 2. Pillar 1 & Macro Games (`Oasis`, `Horizons: Towns`, `Horizons: Earth`)

### 2.1. `Oasis` Engine (`PRODUCT_BACKLOG_V9.md` — `L1 + SimL2`, `<= 256 MiB` WASM)
* **Wave A (`Zero` / `Tau` / `Sigma`) — Immediate Refinements (Zero Engine Rewrite):**
  * **`Zero` 5-Friend Zero-Land Seed Kit Preset (`OAS9-W1-002`):** Support a `< $500` (`50,000` cents), `0`-land, `12 W` Home Node urban-renter starter manifest alongside `suburban_lot_402.json` (`simulate_oasis_5friend_threshold` oracle in [sovereign_v35_engine.py](../tools/v35_runtime/sovereign_v35_engine.py)).
  * **`Tau` *Waystation* Departure State (`OAS9-W2-002`):** Model clean steward **Departure** as a first-class state transition distinct from Dormancy (`<= 48 h` key rollover, `>= 1,500 bp` exit liquidity reserve, `0` raw immigration bytes in `SimL2`/`L3`).
* **Wave B (`Alpha` / `Beta`) — New Physical Craft Primitives:**
  * **`Alpha` Bench Expansion (`OAS9-B2-*`):** Extend generic workbench catalog/physics primitives (strictly `SBR-SCENARIO-AGNOSTIC`—data-driven in `core_catalog.json`) to cover ***Circuitbench*** (PCB fab/reflow fume/lead extraction), ***Powerbench*** (motor/transformer/inverter rewinding feeding `Beta` EVs), and ***Cellbench*** (LFP/Na-ion pack cycling, BMS trip, thermal-runaway containment).
* **Wave C–E Queued Mechanics (Ensure `engine/l2_sim/` & Voxel Primitives Don't Block Them):**
  * **`Zeta` R0/R1 Access & Sanitation ([shacl_zeta_r0_r1_access_v36.jsonld](../core/6_intent/shacl/shacl_zeta_r0_r1_access_v36.jsonld)):** Keep **two distinct `SimL2` channels** on sanctuary doors:
    1. **Brass Mechanical Latch (`SimL2` reed switch):** Controls **digital infrastructure cut-off ONLY** (NOT the physical door lock).
    2. **L2 Door Lock Actuator:** Defaults **fail-open** on power failure (fail-locked policy permitted *only* when an alternate egress voxel path exists); optional temporary 2-occupant ID capture prevents R0 captivity hazards; fragmented R1 spaces use **occupant-enabled R0 guest access** rather than ostensive door-monitor cameras; sanitation solver tracks **pathogens/toxins only** (never penalizing untidy beds/shelves).
  * **`Xi` *Atrium* Voxel Cluster Template ([shacl_xi_atrium_v36.jsonld](../core/6_intent/shacl/shacl_xi_atrium_v36.jsonld)):** Support `4–6` `1–2`-person R0 suites with **mandatory exterior balcony/porch voxels** grouped around shared R1 living/dining/kitchen + `>= 2` full baths.
  * **`Lambda` *Joy of Creating* ([shacl_lambda_joy_of_creating_v36.jsonld](../core/6_intent/shacl/shacl_lambda_joy_of_creating_v36.jsonld)):** Zero-scoring, zero-telemetry follow-along craft affordances (plus optional client-local WebMIDI hook in L6).

### 2.2. `Horizons: Towns` (`R3`–`R4`) & `Horizons: Earth` (`R5`–`R6`)
* **Immediate Doc & Table Bug Fix (`BIOME-01..09` → `BIOME-01..12`):**
  * [HORIZONS_ARCHITECTURE.md](./HORIZONS_ARCHITECTURE.md) (`L23`, `L67`) and [HORIZONS_TOWNS_GDD.md](./HORIZONS_TOWNS_GDD.md) (`L120`) still reference `BIOME-01..09`. Expand biome tables to **`12/12` (`BIOME-01..12`)**, adding **`BIOME-10`** (Missing-Middle Winter Plex), **`BIOME-11`** (Ex-Logging Regenerative Forest Town), and **`BIOME-12`** (Ancestral Territory — enforce hard **`ERR_BIOME12_FPIC_SOVEREIGNTY_VIOLATION`** whenever `fpicAncestralOptInOnlyVerified != true` or `airGappedCloudEgressBytes > 0`).
* **Six Macro `v3.6` Lenses Directly Powering `Towns` & `Earth` Gameplay Loops:**
  * ***Xenia*** (`Beta`): Cross-municipality (`Towns`) and cross-country (`Earth`) mutual aid across **5 arteries** (people, things, electricity, water, **data—modeling Layer 7 copyright/IP friction**, never assuming data is L7-free).
  * ***Politeia*** (`Pi`): Dynamic, organic bottom-up `R3`–`R6` polity formation (`R3` watershed, `R4` bioregion, `R5` geological, `R6` sole pre-existing planetary ring—do **not** hardcode legacy municipal/national borders as internal ring topology).
  * ***Techne*** (`Pi` + `Epsilon`): Temporal guild fluidity (short-lived volatile guilds near production vs. slow `R6` planetary standards) + mandatory L7 statutory certification/union triage events.
  * ***Episteme*** (`Iota` + `Kappa`): Cross-border `N >= 3` scientific replication, `Prior Art` timestamps, `SISGEN`/`FPIC` firewall, and portable *Guildmark* recognition.
  * ***Harborline*** (`Upsilon` + `Chi`): Cross-border disaster & clinical surge corridors (evacuation, cold-chain, blood/trauma surge handoffs).
  * ***Peaceway*** (`Psi` + `Rho` + `Omega`): Inter-node mediation, **non-blockade peaceful fission**, *Rho* zero-contagion shielding, and *Omega* planetary lighthouse continuity.
* **Two New Honest Emancipation Tech Ladders (`Horizons: Towns` & `Earth`):**
  * ***Lithos*** (`SIL-0`..`SIL-3`): Replaces generic "open-silicon" hand-waving with a realistic 4-tier ladder (salvage → `130–180 nm` open-PDK ASICs/FPGAs → cooperative `28–65 nm` foundries; zero magic backyard `$20B` EUV).
  * ***Materia Medica*** (`MED-0`..`MED-3`): Replaces generic "open insulin" with a realistic 4-tier pharma/MedTech ladder (`HPLC >= 9,950 bp`, helium-free Halbach MRI, `Chi`/`Tau`/`Phi` clinical privacy triad, and candid legacy dependencies for complex biologics).

---

## 3. Pillar 2 (`col-*` Daemons `L3–L7` — `SOVEREIGN_STACK_BACKLOG_V9.md`)

### 3.1. Grounded Semantic Layer Architecture Lock for `col-commonsd` (`<= 44M` Slice)
```mermaid
flowchart TD
    L1["L1: Closed-World SHACL (@vocab: null, sh:closed: true)<br/>Pure 64-bit Integer SI Wire Contracts"] --> L2["L2: Signed Federated Provenance (PROV-O / CIDs)<br/>Lithos · Cellbench · Materia Medica · Episteme DAGs"]
    L2 --> L3["L3: Permissionless Regional Overlays (CSR-Style)<br/>Core col:* + Local qc:* / br:* Shapes"]
    L3 --> L4["L4: Human-Signed SKOS Crosswalks<br/>exactMatch / closeMatch / unmappable<br/>(Offline LLM drafts -> Human signs once -> Deterministic runtime)"]
    L4 --> L5["L5: Bounded Local Graph Audits<br/>Finite Datalog / SPARQL-Lite inside 44M / 256 MiB"]
    RED["HARD RED LINE (DO NOT BUILD)<br/>• No Open-World OWL DL Reasoner<br/>• No Universal Culture/Law owl:sameAs<br/>• No Live Unvetted Runtime Ontology Auto-Merging"]
```

* **Concrete Action for `SS9-W1-003` (`col-commonsd` Dynamic Ontology Pipeline):**
  1. Ship a **fast, deterministic, zero-float closed-world SHACL validator** enforcing `@vocab: null`, `sh:closed: true`, integer bounds, enumerations, and regex patterns (mirroring `validate_against_shacl_shape` in [sovereign_v35_engine.py](../tools/v35_runtime/sovereign_v35_engine.py)).
  2. Support **versioned, Ed25519-signed `SKOS` crosswalk files** (`exactMatch` auto-translate, `closeMatch` read-back confirm, `unmappable` hard-escalate to human steward) so `col-commonsd` stays well inside `<= 44M` RAM with **zero runtime LLM dependency** for deterministic translations.
  3. Support **bounded local graph queries** (e.g., proving zero graph edge from `Chi`/`Tau`/`Phi` private records into any `Xenia` external manifest, or tracing a recalled `Cellbench` lot CID to dependent `R1` shelters).

### 3.2. `v3.6` SHACL Contracts & Target Daemon Mapping (Porting Checklist)
All `20` new contracts in `core/6_intent/shacl/` have live Python reference validators in [sovereign_v35_engine.py](../tools/v35_runtime/sovereign_v35_engine.py) ready to port to `collective::v51` C++ PODs/validators:

| SHACL Contract (`core/6_intent/shacl/`) | Primary Target Daemons | Hard Invariants to Preserve in C++ |
| :--- | :--- | :--- |
| [shacl_biome_adaptation_v50.jsonld](../core/6_intent/shacl/shacl_biome_adaptation_v50.jsonld) | `col-commonsd`, `col-kmsd` | `12/12` biomes; `BIOME-12` hard `FPIC_ANCESTRAL_OPT_IN_ONLY` + `airGappedCloudEgressBytes == 0`. |
| [shacl_red_team_dossier_v50.jsonld](../core/6_intent/shacl/shacl_red_team_dossier_v50.jsonld) | CI / `sdd_compiler.py` | `mitigatedCoverageBp + residualRiskBp == 10000`, `residualRiskBp >= 500`, `RT-SOC-03 >= 2000`. |
| [shacl_tau_waystation_v35.jsonld](../core/6_intent/shacl/shacl_tau_waystation_v35.jsonld) | `col-kmsd`, `col-adversaryd` | `rawImmigrationDocsPersistedBytes == 0`, `antiCultExitLiquidityBp >= 1500`, `keyRolloverMaxHours <= 48`. |
| [shacl_zeta_r0_r1_access_v36.jsonld](../core/6_intent/shacl/shacl_zeta_r0_r1_access_v36.jsonld) | `col-execd`, `col-kmsd`, `col-storaged` | Brass latch ≠ door lock; fail-open default unless alt egress; ephemeral 2-occupant captivity guard; pathogen-only sanitation. |
| [shacl_xi_atrium_v36.jsonld](../core/6_intent/shacl/shacl_xi_atrium_v36.jsonld) | `col-commonsd`, `col-execd` | `4..6` R0 suites (`1..2` adults), mandatory private balconies, `>= 2` full baths per cluster. |
| [circuitbench](../core/6_intent/shacl/shacl_alpha_circuitbench_v36.jsonld) · [powerbench](../core/6_intent/shacl/shacl_alpha_powerbench_v36.jsonld) · [cellbench](../core/6_intent/shacl/shacl_alpha_cellbench_v36.jsonld) | `col-storaged`, `col-execd`, `col-kmsd` | PCB fume/lead interlocks, HV electrical LOTO, LFP/Na-ion cell provenance & thermal-runaway limits. |
| [joy_of_creating](../core/6_intent/shacl/shacl_lambda_joy_of_creating_v36.jsonld) · [temenos](../core/6_intent/shacl/shacl_lambda_temenos_v36.jsonld) | `col-commonsd`, `col-kmsd` | `Joy`: `0` scoring/leaderboards/remote telemetry, opt-in local MIDI. `Temenos`: `3` hard secular firebreaks (civic/science/moralism). |
| [shacl_beta_xenia_v36.jsonld](../core/6_intent/shacl/shacl_beta_xenia_v36.jsonld) | `col-meshd`, `col-kmsd`, `col-adversaryd` | All `5` arteries incl. L7 copyright/IP quarantine on cross-border data. |
| [politeia](../core/6_intent/shacl/shacl_pi_politeia_v36.jsonld) · [techne](../core/6_intent/shacl/shacl_pi_techne_v36.jsonld) | `col-kmsd`, `col-adversaryd` | Organic `R3`–`R6` (`R6` sole pre-existing ring); temporal guild fluidity; mandatory L7 union/licensure triage. |
| [shacl_iota_episteme_v36.jsonld](../core/6_intent/shacl/shacl_iota_episteme_v36.jsonld) | `col-storaged`, `col-commonsd` | `N >= 3` independent replication, `Prior Art` CIDs, `SISGEN`/`FPIC` zero-extraction firewall. |
| [shacl_upsilon_harborline_v36.jsonld](../core/6_intent/shacl/shacl_upsilon_harborline_v36.jsonld) | `col-execd`, `col-meshd`, `col-kmsd` | Cross-border surge corridors, `72 h` emergency auto-sunset, clinical cold-chain priority. |
| [shacl_psi_peaceway_v36.jsonld](../core/6_intent/shacl/shacl_psi_peaceway_v36.jsonld) | `col-kmsd`, `col-adversaryd` | Non-blockade peaceful fission, *Rho* zero-contagion firewall, *Omega* lighthouse continuity. |
| [shacl_zero_lithos_v36.jsonld](../core/6_intent/shacl/shacl_zero_lithos_v36.jsonld) | `col-storaged`, `col-commonsd`, `col-kmsd` | `SIL-0..3` open-silicon tier provenance, silicon-backdoor audit flags, `0` backyard-EUV fantasy claims. |
| [shacl_chi_materia_medica_v36.jsonld](../core/6_intent/shacl/shacl_chi_materia_medica_v36.jsonld) | `col-storaged`, `col-commonsd`, `col-kmsd` | `MED-0..3` open pharma/MedTech, `HPLC >= 9950 bp`, hard **`Chi`/`Tau`/`Phi` zero-cloud clinical privacy triad**. |
| [shacl_chi_wellcraft_v36.jsonld](../core/6_intent/shacl/shacl_chi_wellcraft_v36.jsonld) | `col-commonsd`, `col-kmsd` | `Iota` `N >= 3` evidence tiers + quackery block, `Gamma` `k >= 5` / `0 B` leak nutrition, `Lambda` convivial body-mind, read-only `Tau` *Inner Eye* model source (`0` L3–L5 write-back, `0 B` cloud wearables, `0 B` mobile flash). |
| [shacl_chi_iota_chembench_v36.jsonld](../core/6_intent/shacl/shacl_chi_iota_chembench_v36.jsonld) | `col-storaged`, `col-execd`, `col-kmsd`, `col-adversaryd` | `CHEM-0..3` continuous-flow fine chemistry, dual-use/`PFAS`/`CS2` refusal, hard industrial (`Alpha`) vs. clinical/food (`Chi`/`Gamma`) vessel quarantine, `Gamma` food-first priority, `Nu` `0 mg` heavy-metal/azo dyes & chrome-free tanning, `Mu` `>= 9,000 bp` solvent recovery & `0 ug` effluent, `>= 2` buddy stewards. |

### 3.3. `col-adversaryd` (`L7` DES) — Two-Axis Realist Harm-Reduction Shocks
* Update virtual L7 DES shock generators in `col-adversaryd` (`<= 24M`, strictly `--uds-in /run/collective/ipc/l6_l7.sock`, `0` `--uds-out`) to model **irreducible high-severity shocks** along two separate parameters rather than binary "prevented / failed":
  1. **`incident_probability_bp`** (nudged downward by boring lawful compliance, *Peaceway* de-escalation, *Techne* union/licensure compliance, *Epsilon* immigration screening).
  2. **`impact_given_incident_bp`** (mitigated by *Rho* zero-contagion, `0`-byte subpoena sterility, *Harborline* rapid evacuation/shelter, dispersed *Cellbench*/*Lithos* fallback).

---

## 4. Pillar 3 (`L6` Domain Apps & `<col-ontology-lens>` — `L6_LENSES_AND_ASSETS_BACKLOG_V9.md`)

* **Massive Validation of `L6A-S0-001` (`<col-ontology-lens>` + `Gate C`):**
  * With **`15+` new `v3.6` Lenses** now specified in `core/6_intent/shacl/`, **hand-coding static HTML/JS screens per lens is officially unviable.** `<col-ontology-lens>` rendering `<col-shacl-form>` + `<col-readback-card>` + `OasisQudtSiLocalizer` directly from live `shacl_*_v36.jsonld` files absorbs ~`80%` of the entire `v3.6` UI surface at near-zero frontend cost.
* **Only `3` Custom Edge Widgets Need Bespoke Frontend Work (Post-Track 0.5):**
  1. ***Joy of Creating* Local-Only WebMIDI Comparator:** Browser-local WebMIDI stream comparator against a creator's local follow-along track—hard-enforcing **`0` network egress, `0` score/percentage badges, and an explicit "Divergence Welcomed" visual mode**.
  2. ***Atrium* Cluster Balance Card:** Visualizes R0 suite count (`4–6`), private balcony compliance (`100%`), and shared full-bath ratio (`>= 2`).
  3. ***Lithos* & *Materia Medica* Tier Lineage Viewer:** Lightweight DAG view over L2 `PROV-O`/CID provenance chains (`SIL-0..3` / `MED-0..3` + `HPLC >= 9,950 bp` certificate verification) inside `eink-1bit.css` / `WCAG 2.2 AAA`.
* **CI Integration (`L6A-S0-002` — `sdd_compiler.py`):**
  * Wire [audit_v35_corpus.py](../tools/v35_runtime/audit_v35_corpus.py) (`98/98` tests, `@vocab: null`, zero floats, tri-locale parity, anti-utopian residual floors, PT-BR *Livro-Contábil* hygiene) directly into `sdd_compiler.py` CI alongside `Gates A/B/C + 1–5`.

---

## 5. Proposed Sprint Review Agenda & Triage Decisions

1. **Decision 1 (Track 0.5 Protection):** Confirm `V9-*-SEAM` (`26 SP`) remains unblocked; add only **`BIOME-01..12` table sync** (`HORIZONS_ARCHITECTURE.md`, `HORIZONS_TOWNS_GDD.md`) and **`audit_v35_corpus.py` CI hook** as lightweight housekeeping (`1–2 SP`).
2. **Decision 2 (`col-commonsd` Semantic Scope Lock):** Ratify the **5-Level Grounded Semantic Ladder + Hard Red Line** (no OWL DL reasoner; yes closed-world SHACL, `PROV-O`/CIDs, regional overlays, human-signed `SKOS` crosswalks, bounded Datalog) before `SS9-W1-003` begins.
3. **Decision 3 (Wave A/B Delta Folding):** Fold **`Zero` 5-Friend `< $500` Seed Kit** (`OAS9-W1-002`), ***Waystation* Departure + `0`-byte Immigration Guard** (`OAS9-W2-002` / `SS9-W2-002`), and **`Alpha` *Circuitbench*/*Powerbench*/*Cellbench* catalog tags** (`L6A-B2-003`) into Wave A/B acceptance criteria now so Wave C–G builds cleanly on top.
4. **Decision 4 (Wave C–G Backlog Staging — `V9.2`):** Schedule a follow-up `V9.2` backlog sizing pass to estimate C++20/WASM porting for the remaining `11` Wave C–G `v3.6` SHACL shapes (`Zeta`, `Atrium`, `Joy of Creating`, `Temenos`, `Xenia`, `Politeia`, `Techne`, `Episteme`, `Harborline`, `Peaceway`, `Lithos`, `Materia Medica`) once Track 0.5 closes.
