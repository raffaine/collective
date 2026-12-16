# Editorial & Architecture Sync Packet for the Main Volume (`doc/book_collective/`, `v3.2` → `v3.6`)

* **Target Audience:** `doc/book_collective/` Writing & Editing Team (*The Sovereign Stack: A Blueprint for Cybernetic Ecology and Mutual Aid*)
* **Audited Manuscript Baseline:** [main.tex](../doc/book_collective/main.tex) (`Version 3.2 (Horizon Council Edition)`, compiled `2026-11-20`–`21`)
* **Authoritative Source Summary:** [V36_ARCHITECTURAL_CHANGES_SUMMARY.md](./V36_ARCHITECTURAL_CHANGES_SUMMARY.md) (`arch-v2-genesis @ 51d84fe` + `2026-12-15` Grounded Semantic Layer)
* **Precedent Format:** Extends [BOOK_TEAM_DRIFT_REPORT.md](./BOOK_TEAM_DRIFT_REPORT.md)

> [!IMPORTANT]
> **Action Required by Book Team:** No edits have been applied directly to `doc/book_collective/` by this audit. Review and apply the diffs below in priority order: **`5` Direct Conflicts (`P0`)** (including a live banned-rhetoric leak and an internal contradiction on Trust Rings `R3`–`R6`), **`5` Major Doctrinal Updates (`P1`)**, and **`4` High-Value Canon Expansions (`P2`)**.

---

## 1. Direct Conflicts & Mandatory Fixes (`P0` — Fix Before Any Print/PDF Release)

### `P0-1` — Banned Rhetoric Leaks Still Present in Manuscript
* **Where it conflicts:**
  * [06_layer_5_governance.tex](../doc/book_collective/chapters/06_layer_5_governance.tex) (`L481`): Uses the phrase **`"Fiat leeching strictly against ratified needs lists"`** under Ring 6.
  * [01_anatomy_of_a_node.tex](../doc/book_collective/chapters/01_anatomy_of_a_node.tex) (`L201`), [03_layer_2_digital_twin.tex](../doc/book_collective/chapters/03_layer_2_digital_twin.tex) (`L566`), and [08_layer_7_legacy.tex](../doc/book_collective/chapters/08_layer_7_legacy.tex) (`L647`): Repeat `"parasitic shims"` / `"Parasitic Layer 2 Shims"` / `"parasitic standby power draw"`.
* **Why it's a direct conflict:** Both [08_layer_7_legacy.tex](../doc/book_collective/chapters/08_layer_7_legacy.tex) (`L600`) and [12_prime_genesis.tex](../doc/book_collective/chapters/12_prime_genesis.tex) (`L58`) explicitly retire `"leeching"`, `"parasitism"`, and `"Trojan Horse"` across the entire architecture (and CI corpus hygiene enforces zero leaks).
* **Required Edit:**
  * Replace `"Fiat leeching"` in Ch. 6 (`L481`) with cooperative residual-export phrasing (and rewrite Ring 6 per `P0-2` below).
  * Replace `"parasitic shims"` / `"parasitic standby power draw"` with **`"external non-invasive shims"`** / **`"continuous shim tare draw"`** (keeping standard EE terminology like `"stray capacitance"` in Ch. 2 `L78` for clean hygiene).

### `P0-2` — Trust Rings `R3`–`R6` Contradict Both `v3.6` *Politeia* and Chapter 7
* **Where it conflicts:**
  * [06_layer_5_governance.tex](../doc/book_collective/chapters/06_layer_5_governance.tex) (`L478–482`) defines `R3` (`<= 30 km`), `R4` (`<= 150 km`), and `R5` (`<= 1000 km`) as fixed-radius distance bands and defines **`R6` as `"The Ecumene / Legacy Perimeter — Governed strictly within Layer 7 (col-adversaryd) via cold-store DMZs... Fiat leeching..."`**.
  * This directly contradicts [07_layer_6_semantic.tex](../doc/book_collective/chapters/07_layer_6_semantic.tex) (`L303`, which already calls `R6` **"Planetary Commons"**) AND contradicts **`v3.6` *Politeia*** (`LENS-PI-POLITEIA`).
* **Canonical `v3.6` Truth:**
  * `R3`–`R5` grow **organically bottom-up from `R3` upward** rather than mirroring fixed radii or static legacy political borders:
    * **`R3`:** Encouraged (never coerced) to align with a **shared watershed** (the minimum ecological unit of human survival).
    * **`R4`:** Encouraged to align with a **shared natural bioregion** (deepening shared lived experience in deliberation).
    * **`R5`:** Reflects **planetary geological/continental boundaries**.
    * **`R6`:** The **only pre-existing ring**—the shared planetary commons (Earth system, metrology, float-free constitutional building units). Legacy interface governance belongs to **Layer 7**, *not* Ring 6.
* **Required Edit:** Rewrite `06_layer_5_governance.tex` (`L474–482`) and synchronize `07_layer_6_semantic.tex` (`L295–304`), removing the hard `30 km` / `150 km` / `1000 km` boxes and deleting the `R6 = Legacy Perimeter` error.

### `P0-3` — Wave Taxonomy Mislabels `25` Scenarios as `"Waves A--F"` Instead of `"Waves A--G"`
* **Where it conflicts:** [11_mvs_scenarios.tex](../doc/book_collective/chapters/11_mvs_scenarios.tex) (`L1`: `\chapter{... across Waves A--F}`; `L684`: lumping `Chi`, `Upsilon`, `Phi`, `Psi`, `Rho`, `Omega` into one 6-scenario `Wave F`), [01_anatomy_of_a_node.tex](../doc/book_collective/chapters/01_anatomy_of_a_node.tex) (`L47`: `"six developmental waves"`), and [12_prime_genesis.tex](../doc/book_collective/chapters/12_prime_genesis.tex) (`L18`).
* **Canonical `v3.5`–`v3.6` Truth:** The canonical architecture has **7 Waves (`A`–`G`)**:
  * **Wave F (Health, Resilience & Aging):** `Chi`, `Upsilon`, `Phi`.
  * **Wave G (Justice, Immunity & Decoupling):** `Psi`, `Rho`, `Omega`.
* **Required Edit:** Split Section 11.7 into **Wave F (`Chi`, `Upsilon`, `Phi`)** and **Wave G (`Psi`, `Rho`, `Omega`)**, and update chapter title + cross-references in Ch. 1 and Ch. 12 to **`Waves A–G` (`seven waves`)**.

### `P0-4` — Outdated `Oasis` Simulation Boundary & Missing `Horizons` Trilogy
* **Where it conflicts:** [02_layer_1_physical_reality.tex](../doc/book_collective/chapters/02_layer_1_physical_reality.tex) (`L65`), [03_layer_2_digital_twin.tex](../doc/book_collective/chapters/03_layer_2_digital_twin.tex), [07_layer_6_semantic.tex](../doc/book_collective/chapters/07_layer_6_semantic.tex) (`L430`), and [10_collective_bringup.tex](../doc/book_collective/chapters/10_collective_bringup.tex) treat Oasis purely as `Layer 1b` emitting raw frames into `col-telemetryd`, omitting **Simulated Layer 2**, **Legacy Stochastic Fog**, and the **Horizons Trilogy**.
* **Canonical `V9.1` / `v3.6` Truth:**
  * Because sensors, actuators, and edge controllers in a simulation are virtual, **Oasis simulates `Layer 1 + Simulated Layer 2` (`engine/l2_sim/`)** and bridges `0x01` telemetry into **External Layer 3 (`col-storaged`)**—while real physical hardware (`0x02`) enters via `col-telemetryd`/`col-meshd` under the exact same contract.
  * Unmanaged parcels operate under **Legacy Stochastic Fog (`STOCHASTIC_FOG -> TRANSITIONING_SHIM -> SOVEREIGN_VOXEL`)** until reclaimed.
  * The simulation vanguard is now a **3-Game Continuum**: ***Oasis*** (`R0`–`R2`) → ***Horizons: Towns*** (`R3`–`R4` watersheds/bioregions) → ***Horizons: Earth*** (`R5`–`R6` continents/planetary commons), all using **virtual-only Layer 7 representatives** (`col-adversaryd` DES, zero live real-world L7 APIs).
* **Required Edit:** Update Ch. 1 (`§1.3`), Ch. 2 (`§2.1.3`, `§2.14.5`), Ch. 3 (`§3.8.3`), Ch. 7 (`§7.12`), and Ch. 10 to reflect `L1 + SimL2 <-> External L3` and introduce the *Oasis* / *Horizons: Towns* / *Horizons: Earth* continuum.

### `P0-5` — Edition Stamp & Spec Counts
* **Where it conflicts:** [main.tex](../doc/book_collective/main.tex) (`L90`: `Version 3.2 (Horizon Council Edition)`) and [01_anatomy_of_a_node.tex](../doc/book_collective/chapters/01_anatomy_of_a_node.tex) (`L89`: `v3.2 Horizon Baseline`).
* **Required Edit:** Bump to **`Version 3.6`** once these notes are applied, citing `25/25` Scenarios (`A`–`G`), `12/12` Biomes, `24/24` Red-Team Dossiers, `20` Closed-World SHACL Shapes, and `98/98` Executable Falsification Tests.

---

## 2. Major Doctrinal Updates & Realist Recalibrations (`P1`)

### `P1-1` — Chapter 7 (`07_layer_6_semantic.tex`): Ground the Semantic Layer (Levels 1–5 + Hard Red Line)
* **Current State (`L117–122`, `L174–201`):** Chapter 7 already wisely avoids heavyweight ontology reasoning on edge hardware and rejects a single comprehensive ontology. However, it mentions **SHACL** only in passing (`L7`, `L27`) and leaves readers guessing how cross-ontology and cross-language interoperability actually works.
* **Recommended Update:** Add a concise subsection **"The Grounded Semantic Ladder (What Works vs. Where We Stop)"** codifying:
  1. **Closed-World `@vocab: null` + `sh:closed: true` SHACL** as "DRC (Design Rule Checking) for Layer 6"—enforcing pure 64-bit integer SI, privacy ceilings, and anti-drift verification rather than open-world Semantic Web magic.
  2. **Levels 1–5:** (L1) Canonical SI primitives + edge UI localization; (L2) Signed federated `PROV-O`/CID provenance DAGs (*Lithos*, *Cellbench*, *Materia Medica*, *Episteme*); (L3) Permissionless regional CSR-style extensions (`qc:*`, `br:*`); (L4) **Human-signed `SKOS` graded crosswalks** (`exactMatch` / `closeMatch` / `unmappable` → escalate to *Epsilon*/*Xenia*), where local open-weight LLMs may *draft* mappings offline but humans sign once and runtime executes deterministically at zero AI cost; (L5) Bounded finite local graph queries (Datalog / SPARQL-lite) for explainable impact & privacy audits.
  3. **The Hard Red Line:** Zero open-world OWL DL inference engines, zero fake `owl:sameAs` flattening of distinct legal/cultural realities (`FUS` ≠ CLT ≠ *Quilombola* tenure), and zero unvetted live ontology auto-merging.

### `P1-2` — Chapters 1, 9, 10, 12 (`09_genesis_protocol.tex`, `L175–177`): Adopt the Two-Axis Realist Harm-Reduction Doctrine & Red-Team `v3.6` Metrics
* **Current State:** [09_genesis_protocol.tex](../doc/book_collective/chapters/09_genesis_protocol.tex) (`L177`) states that the protective matrix *"makes external coercion politically, socially, and economically unviable."* Critics rightly flag this as overconfident against lawless authoritarian regimes or kinetic warfare.
* **Recommended Update:** Temper this claim with our **`v3.6` Two-Axis Realist Harm-Reduction Doctrine** and explicitly reference the **`24/24` Red-Team Dossiers** ([docs/red_team/README.md](./red_team/README.md): `8,831 bp` mean coverage / **`1,169 bp` honest mean residual risk**):
  * State candidly that software, cryptography, and local fabrication **cannot stop bullets, armed takedowns, or aerial bomb assaults** (`RT-SOC-03`: **`2,100 bp` residual risk**), nor prevent lawless immigration detention (`RT-LEG-03`: **`1,900 bp` residual**) or magnitude-9 megadisasters (`RT-TECH-05`: **`1,450 bp` residual**).
  * Frame our engineering goal honestly along two axes: **(a) lowering `P(incident)`** (via *Peaceway* de-escalation, boring lawful L7 compliance, and zero-provocation hygiene) and **(b) mitigating `Impact | incident`** (via *Rho* zero-contagion containment, *Harborline* rapid evacuation/clinical corridors, non-concentrated physical resilience, and `0`-byte raw data sterility).

### `P1-3` — Chapters 2, 9 & 12 (`02_layer_1_physical_reality.tex` `L86`, `09_genesis_protocol.tex` `L28`, `12_prime_genesis.tex` `L492`): Add the `5`-Friend Zero-Land Seed Kit (`< $500`) & `12/12` Human × Natural Biomes
* **Current State:** Day-0 Genesis currently opens with a **Cascadia homestead `3× RK3588` 2U cluster + `15 kWh` LFP + `6.4 kW` solar array**—creating the false impression that joining The Collective requires land ownership and thousands of dollars up front.
* **Recommended Update:**
  * Frame the `3× RK3588` + `15 kWh` BOM explicitly as a **Stage 2/3 Mature Settlement Anchor**, and elevate our **`v3.5` 5-Friend Zero-Land Seed Kit (`$100` each / `< $500` total, `0` land equity, `12 W` Home Node, cash-flow positive via bulk/repair savings)** as the true **Day-0 entry point** (`RT-ECON-03`).
  * Introduce the **`12/12` Human × Natural Biomes** ([docs/biomes/README.md](./biomes/README.md): `BIOME-01` Vertical Urban Tower through `BIOME-10` Missing-Middle Winter Plex, `BIOME-02` *Vila*/*Mutirão*, `BIOME-08` Arid *Sertão*, `BIOME-11` Ex-Logging Forest Town, and **`BIOME-12` Ancestral Territory — strictly `FPIC_ANCESTRAL_OPT_IN_ONLY`** with `0` cloud egress and zero external `V_i(t)` override over customary law).

### `P1-4` — Chapter 8 (`08_layer_7_legacy.tex`, `L138–150`): Expand *Alamo*-Only Labor, Immigration & Copyright Realities
* **Current State:** Chapter 8 leans almost exclusively on the US *Alamo Foundation* volunteer exemption for labor, barely touches immigration status exposure, and omits copyright/IP friction on cross-border data flows.
* **Recommended Update:**
  * Integrate ***Techne*** (`Pi` + `Epsilon`): clearly state that cooperative organization is preferred *only where legally permissible*; work requiring **statutory licensure, mandatory minimum wage, or union interfacing** MUST be formalized transparently by *Epsilon* rather than risking existential lawsuits.
  * Integrate ***Waystation* / *Epsilon*** immigration assessment: joining/living in a Node must proactively assess immigration-status exposure while storing **`0` raw immigration document bytes** on node hardware.
  * Integrate ***Xenia*** (`Beta` data artery): acknowledge that **copyright and IP law** are the primary Layer 7 force shaping modern data transit—never naively treat data as immune to Layer 7 friction.

### `P1-5` — Chapters 2 & 11 (`02_layer_1_physical_reality.tex` `L121–128`, `11_mvs_scenarios.tex` Zero/Alpha/Chi): Honest Stratified Emancipation (*Lithos* & *Materia Medica*)
* **Current State:** Ch. 2 (`§2.2.3`) offers a brief ARM64 → RISC-V note, and Ch. 11 (`Chi`) sketches pharmacopoeia without confronting modern semiconductor and biomedical manufacturing bottlenecks.
* **Recommended Update:**
  * Replace the vague RISC-V roadmap with ***Lithos***'s grounded **4-tier Silicon Emancipation Ladder (`SIL-0`..`SIL-3`)**: salvage/repair → open-PDK mature-node (`130–180 nm`) ASICs/FPGAs → cooperative `28–65 nm` foundries, explicitly acknowledging that `$20B` EUV lithography cannot be democratized overnight and organizing open society around what *is* achievable.
  * Upgrade `Alpha` (`11_mvs_scenarios.tex`, `L195`) to include electronics & energy fabrication: ***Circuitbench*** (PCBs), ***Powerbench*** (motors/inverters/EV drivetrains), and ***Cellbench*** (LFP/Na-ion storage packs).
  * Upgrade `Chi` (`11_mvs_scenarios.tex`, `L692`) with ***Materia Medica***'s honest **4-tier Health Emancipation Ladder (`MED-0`..`MED-3`)** (open generics, `HPLC >= 9,950 bp` QA, helium-free Halbach MRI / ultrasound, hard **`Chi`/`Tau`/`Phi` clinical privacy triad**, and honest boundaries on biologics/rare-disease therapies).

---

## 3. High-Value New Canon Expansions (`P2` — Enrich Chapters 3, 6, 7, 9 & 11)

| Target Chapter(s) | New `v3.6` Canon to Integrate | Core Reader Takeaway |
| :--- | :--- | :--- |
| **Ch. 3 & Ch. 11 (`Zeta`, `Xi`)** | **`Zeta` `v3.6` R0/R1 Access & Sanitation + `Xi` *Atrium*** | Brass latch = **mechanical cut-off of digital infra (NOT a door lock)**; L2 door lock defaults **fail-open** (fail-locked only with alternate egress); optional temporary 2-occupant ID capture prevents R0 captivity hazards; casual R1 guest Wi-Fi/constellation/drive migration ritual; no ostensive door monitors on fragmented R1; sanitation targets **pathogens/toxins only** (messiness welcome); *Atrium* clusters (`4–6` `1–2`-person R0 suites with **mandatory private balconies** + shared R1 living/dining/kitchen + `2` full baths). |
| **Ch. 6 & Ch. 11 (`Lambda`)** | ***Temenos*** & ***Joy of Creating*** | ***Temenos*** protects both religious/spiritual believers and nonbelievers via three hard secular firebreaks (zero creed infiltration into civic governance, accepted scientific reality, or coercive social moralism). ***Joy of Creating*** brings Bob-Ross-style, zero-scoring, zero-surveillance follow-along craft (with opt-in local MIDI feedback welcoming intentional divergence). |
| **Ch. 6, Ch. 9 & Ch. 11 (`Tau`, `Pi`)** | ***Waystation* / *Bridgeway*** & ***Techne* Temporal Fluidity** | Clean **Departure** (distinct from dormancy, `>= 1,500 bp` exit liquidity, `<= 48 h` key rollover) prevents soft-cult lock-in. *Techne* organizes production guilds along **time** (volatile near foundation guilds to prevent guild tyranny; slow planetary coalescence at `R6` only once reality establishes stable patterns). |
| **Ch. 7 (`tab:l6-lens-taxonomy`) & Ch. 11 (`Beta`, `Iota`, `Upsilon`, `Psi`, `Chi`, `Tau`, `Mu`, `Nu`)** | **Expanded `17+` Lens Constellation** | Expand Table 7.1 (currently only `4` lenses) to note the full `v3.6` Constellation, explicitly adding ***Wellcraft*** (`Chi`+`Iota`+`Gamma`+`Lambda`+`Tau`, the socially grounded preventive vitality framework feeding *Inner Eye* with `0 B` cloud wearables) and ***Chembench*** (`Chi`+`Iota` · `Gamma`/`Alpha`/`Mu`/`Nu`, stratified `CHEM-0..3` green fine chemistry, vessel quarantine, `Nu` `0 mg` heavy-metal dyes & `Mu` `>= 9,000 bp` solvent recovery) alongside the macro cross-border bridges: ***Xenia*** (`Beta` 5 arteries), ***Politeia*** (`Pi` `R3`–`R6`), ***Techne*** (`Pi`+`Epsilon`), ***Episteme*** (`Iota`+`Kappa` `N>=3`/`Prior Art`/`SISGEN`), ***Harborline*** (`Upsilon`+`Chi` surge corridors), and ***Peaceway*** (`Psi`+`Rho`+`Omega` non-blockade mediation). |

---

## 4. Quick Chapter-by-Chapter Action Matrix for the Book Team

| File (`doc/book_collective/chapters/`) | Priority | Specific Edits Required |
| :--- | :---: | :--- |
| [main.tex](../doc/book_collective/main.tex) | `P0` | Bump `Version 3.2` → `Version 3.6`. |
| [01_anatomy_of_a_node.tex](../doc/book_collective/chapters/01_anatomy_of_a_node.tex) | `P0`/`P1` | Strip `"parasitic shims"` (`L201`); update `"six developmental waves"` (`L47`) → `"seven waves (A–G)"`; update Table 1.1 (`L89`) for `L1 + SimL2`, `v3.6` Lenses, and *Horizons* trilogy. |
| [02_layer_1_physical_reality.tex](../doc/book_collective/chapters/02_layer_1_physical_reality.tex) | `P0`/`P1` | Update `L65` for `L1 + SimL2 <-> External L3`; contextualize Node 0 BOM (`L86`) alongside `< $500` 5-Friend Seed Kit; upgrade `§2.2.3` (`L121–128`) with ***Lithos*** `SIL-0..3`. |
| [03_layer_2_digital_twin.tex](../doc/book_collective/chapters/03_layer_2_digital_twin.tex) | `P0`/`P2` | Strip `"Parasitic Shims"` (`L566`); align `SimL2` framing; add `Zeta` brass digital cut-off vs. L2 fail-open door lock distinction. |
| [06_layer_5_governance.tex](../doc/book_collective/chapters/06_layer_5_governance.tex) | `P0`/`P2` | **Delete `"Fiat leeching"` (`L481`)**; rewrite `§6.5.5` (`L474–482`) per ***Politeia*** (`R3` watershed, `R4` bioregion, `R5` geological, `R6` sole pre-existing planetary ring); add ***Techne*** temporal guild fluidity and ***Temenos*** civic secular firebreak. |
| [07_layer_6_semantic.tex](../doc/book_collective/chapters/07_layer_6_semantic.tex) | `P1`/`P2` | Add **Grounded Semantic Layer (Levels 1–5 + Hard Red Line)** and `@vocab: null` closed-world SHACL section; expand Table 7.1 (`L34–53`) beyond 4 lenses; sync `R3`–`R6` (`L295–304`) with *Politeia*; update `§7.12` (`L428`) for *Horizons: Towns/Earth*. |
| [08_layer_7_legacy.tex](../doc/book_collective/chapters/08_layer_7_legacy.tex) | `P0`/`P1` | Strip `"Parasitic Layer 2 Shims"` (`L647`); expand `§8.3.2` (`L138`) with ***Techne*** mandatory union/licensure triage; add ***Waystation*** immigration assessment (`0` raw bytes) and ***Xenia*** copyright/IP friction on cross-border data. |
| [09_genesis_protocol.tex](../doc/book_collective/chapters/09_genesis_protocol.tex) | `P1`/`P2` | Temper `§9.7` (`L175–177`) with **Two-Axis Realist Harm-Reduction**; introduce `5`-Friend `< $500` Seed Kit ahead of `3× RK3588` cluster (`L28`); add ***Waystation*** clean Departure vs. dormancy. |
| [10_collective_bringup.tex](../doc/book_collective/chapters/10_collective_bringup.tex) | `P0`/`P1` | Update Oasis `L1 + SimL2` + Legacy Stochastic Fog + ***Horizons: Towns / Earth*** continuum; cite `12/12` Biomes and `v3.6` Red-Team (`8,831 bp` / `1,169 bp` residual). |
| [11_mvs_scenarios.tex](../doc/book_collective/chapters/11_mvs_scenarios.tex) | `P0`/`P1`/`P2` | Split `Waves A--F` (`L1`, `L684`) into **`Waves A–G`**; inject concise `v3.6` lens callouts into `Zero` (*Lithos*), `Tau` (*Waystation*, *Wellcraft* → *Inner Eye* bridge), `Alpha` (*Circuitbench*/*Powerbench*/*Cellbench*, *Chembench*), `Beta` (*Xenia*), `Zeta` (R0/R1 access & sanitation), `Mu`/`Nu` (*Chembench* solvent recovery & botanical dyes), `Xi` (*Atrium*), `Iota`/`Kappa` (*Episteme*, *Chembench*), `Lambda` (*Joy of Creating*, *Temenos*), `Pi` (*Politeia*, *Techne*), `Chi` (*Materia Medica*, *Wellcraft*, *Chembench*), `Upsilon` (*Harborline*), `Psi`/`Rho`/`Omega` (*Peaceway*). |
| [12_prime_genesis.tex](../doc/book_collective/chapters/12_prime_genesis.tex) | `P0`/`P1` | Update `Waves A--F` (`L18`) → `Waves A–G`; anchor Phase 1 on the `5`-Friend `< $500` Seed Kit across `12/12` Biomes (incl. `BIOME-12` `FPIC`); reference `v3.6` Red-Team honest residual risk (`1,169 bp`). |
