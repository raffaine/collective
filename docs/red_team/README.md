# Sovereign Collective Adversarial & Skeptic Red-Team Dossiers (`docs/red_team/`, `v3.6` Re-Audit)

* **Canonical Architecture & Playbooks:** [02_VALUENOMICS.md](../02_VALUENOMICS.md) · [03_SCENARIOS.md](../03_SCENARIOS.md) · [06_TRUST_LEGAL.md](../06_TRUST_LEGAL.md) · [SCENARIO_BIOMES.md](../SCENARIO_BIOMES.md) · [docs/biomes/README.md](../biomes/README.md)
* **Locales:** **EN (Canonical)** · [🇧🇷 PT-BR (`bra/`)](./bra/README.md) · [🇨🇦 FR-CA (`qc/`)](./qc/README.md)
* **Specification Basis:** All 25 Sovereign Scenarios (`Zero`–`Omega`), all 12 Biome Playbooks (`BIOME-01`..`BIOME-12`), and the complete `v3.6` lens suite (*Waystation*, *Zeta R0/R1*, *Atrium*, *Circuitbench*/*Powerbench*/*Cellbench*, *Joy of Creating*, *Temenos*, *Xenia*, *Politeia*, *Techne*, *Episteme*, *Harborline*, *Peaceway*, *Lithos*, and *Materia Medica*)

---

## 1. Method & Anti-Utopian Standard

A blueprint that cannot survive its harshest, best-informed critics is fantasy, not engineering. Each dossier in `docs/red_team/` formalizes **6 steelman adversarial critiques** (`24` total across 4 domains) with zero strawmanning and five mandatory sections per critique:

1. **Steelman Attack:** The strongest, most charitable version of the economist's, lawyer's, sociologist's, security engineer's, or everyday skeptic's objection.
2. **Honest Admission:** Why historical communes, co-ops, or crypto protocols genuinely failed on this exact vector.
3. **`v3.5` Architectural Counter-Proof:** Exact closed-world SHACL locks, 64-bit integer SI invariants, BPMN breakers, statutory carapaces, and scenario/biome runbooks (`Zero`–`Omega`, `BIOME-01`..`12`).
4. **Residual Risk & Honest Boundary:** What mathematics and software *cannot* solve on their own—where human stewardship, legal courage, or phased transition remains non-negotiable.
5. **Executable Falsification Test (`FT-*`):** A deterministic integer-math or state-machine test specification feeding directly into **Phase 3 (Implementation & Simulation)**.

Each dossier also embeds a closed-world **`RedTeamDossierV50`** JSON-LD manifest (`@vocab: null`, 64-bit signed integers, zero floats) so Phase 3 simulation harnesses can ingest and verify all `24` falsification contracts automatically.

### 1.1 Two-Axis Realist Harm-Reduction Doctrine (For Irreducible Legacy Risks)

Even though *The Collective* and its Sovereign Stack aim to improve humanity radically, the architecture **knows its current physical and political limits**. Where a legacy threat is impossible to eliminate or radically transform with community software and covenants today—such as an **armed takedown of a community**, an **aerial bomb assault**, **lawless authoritarian physical detention**, **arbitrary state expropriation**, or a **magnitude-9 megadisaster**—the stack refuses both utopian denial and fatalism. Instead, it explicitly guides engineering along **two pragmatic axes**:

1. **Lowering the Probability of Occurrence (`P(incident)`):** Removing easy pretexts and loot incentives via zero cash vaults, non-convertible Value Tokens, radical statutory/tax/labor/sanctions compliance (*Aegis*, *Techne*, *Peaceway*), strict non-violence / zero-militia discipline, and deep visible civic utility (*Harborline* civil-protection shelters, open third places) so surrounding neighborhoods and public agencies view the node as a civic ally rather than a target.
2. **Mitigating the Severity of Impact (`Impact | incident`):** Enforcing Zero-Contagion blast-radius firebreaks (*Peaceway* / *Living Shield*: `0` cross-node DIDs in `VLAN 40`, `0 B` mediation transcripts, `<= 3,300 bp` single-bank cap, `<= 60 s` failover) so a raid, seizure, or bombing at one site never domino-maps sibling towns; prioritizing pre-rehearsed human evacuation and dispersed sanctuary corridors (*Harborline*, *Waystation*, `BIOME-09`) over defending replaceable walls; and preserving `N >= 3` multi-watershed *Episteme* & rag-paper memory so no single strike erases community continuity.

---

## 2. Master Red-Team Dossier Catalog (`4` Domains × `6` Critiques = `24` Vectors)

| Dossier | Domain & ID Range | Core Adversarial Themes | Falsification Suite | Status |
| :---: | :--- | :--- | :---: | :---: |
| **1** | [Economic & Thermodynamic (`RT-ECON-01`..`06`)](./RT-01_economic_thermodynamic.md) | Free-riders & dirty work, Hayekian calculation without prices, bootstrap wealth barrier, high-tech supply chains (insulin/chips/MRIs — *Lithos* & *Materia Medica*), inter-biome resource asymmetry, ledger/token gaming | `FT-ECON-01`..`06` | 🟢 Re-Audited (`v3.6`) |
| **2** | [Governance, Power & Sociological (`RT-SOC-01`..`06`)](./RT-02_governance_power_sociological.md) | Cult capture & exit lock-in (*Temenos*/*Techne*), tyranny of structurelessness / "Karen" policing, armed takedowns & aerial assaults (Two-Axis Harm-Reduction), domestic/youth/elder vulnerability (`Zeta v3.6`), joyless conformity (*Joy of Creating*/*Atrium*), colonial paternalism (`FPIC`/*Episteme*) | `FT-SOC-01`..`06` | 🟢 Re-Audited (`v3.6`) |
| **3** | [Legal, State & Geopolitical (`RT-LEG-01`..`06`)](./RT-03_legal_state_geopolitical.md) | Tax foreclosure, SLAPPs & expropriation (*Peaceway*), subpoenas & clinical privacy (`Chi`/`Tau`/`Phi` triad), precarious immigration status, medical/`cGMP`/structural liability (*Techne*/*Materia Medica*), biopiracy/patents/copyright (*Xenia*/*Episteme*), tax/labor/sanctions claims | `FT-LEG-01`..`06` | 🟢 Re-Audited (`v3.6`) |
| **4** | [Technical, Security & Systems (`RT-TECH-01`..`06`)](./RT-04_technical_security_systems.md) | Layer 2 sensor spoofing ("Oracle Problem" — *Episteme* `N >= 3`), zero-float overflow & DTN split-brain, hardware fragility (*Circuitbench*/*Powerbench*/*Cellbench*), Sybil & seized-node blast radius (*Peaceway*), compound climate tails (*Harborline*), cognitive overload | `FT-TECH-01`..`06` | 🟢 Re-Audited (`v3.6`) |

---

## 3. Honest `v3.6` Residual Risk Profile (Phase 3 Executable Hand-Off)

Across all **`24` steelman vectors**, the `v3.6` Re-Audit raises conservative integer mean architectural coverage from **`8,593 bp` (`85.93%`)** to **`8,831 bp` (`88.31%`)** (`211,950 // 24`, `+238 bp`), bringing conservative mean honest residual risk from **`1,407 bp` (`14.07%`)** to **`1,169 bp` (`11.69%`)**—verified by an executable **Anti-Utopian Guard & Tri-Locale Lockstep Test (`90/90`)** ensuring no vector ever claims `100%` elimination (`residualRiskBp >= 500 bp` everywhere; `RT-SOC-03 >= 2,000 bp`).

The top irreducible human/macro boundaries remain explicitly documented under the **Two-Axis Harm-Reduction Doctrine** rather than hand-waved: **`RT-SOC-03`** (`2,100 bp`, armed takedowns, aerial assaults & collapsed-state violence), **`RT-LEG-03`** (`1,900 bp`, abrupt hostile national immigration enforcement), **`RT-TECH-05`** (`1,450 bp`, extreme century-scale compound climate disasters destroying fixed sites), and **`RT-ECON-01` / `RT-ECON-02`** (`1,400 bp`, sustained human apathy waves / deep multi-tier global supply bullwhips; followed by `RT-ECON-03`, `RT-LEG-02`, and `RT-TECH-06` at `1,350 bp`). Meanwhile, ***Lithos*** (`/l6/zero/lithos`) and ***Materia Medica*** (`/l6/chi/materia-medica`) close `RT-ECON-04` cleanly from `1,700 -> 1,150 bp` while honestly preserving `5–25`-year cooperative fab/`cGMP` buildout windows, DRAM/NAND, tertiary oncology/LINAC, and optional `< 28 nm` EUV boundaries. Every vector ships an executable **`FT-*`** test contract verified in **Phase 3 (Implementation & Simulation)**.
