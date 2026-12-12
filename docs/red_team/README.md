# Sovereign Collective Adversarial & Skeptic Red-Team Dossiers (`docs/red_team/`, `v3.5`)

* **Canonical Architecture & Playbooks:** [02_VALUENOMICS.md](../02_VALUENOMICS.md) · [03_SCENARIOS.md](../03_SCENARIOS.md) · [06_TRUST_LEGAL.md](../06_TRUST_LEGAL.md) · [SCENARIO_BIOMES.md](../SCENARIO_BIOMES.md) · [docs/biomes/README.md](../biomes/README.md)
* **Locales:** **EN (Canonical)** · [🇧🇷 PT-BR (`bra/`)](./bra/README.md) · [🇨🇦 FR-CA (`qc/`)](./qc/README.md)
* **Specification Basis:** All 25 `v3.5` Zero-Float Sovereign Scenarios (`Zero`–`Omega`), ***Waystation*** (`/l6/tau/waystation`), and all 12 Biome Deployment Playbooks (`BIOME-01`..`BIOME-12`)

---

## 1. Method & Anti-Utopian Standard

A blueprint that cannot survive its harshest, best-informed critics is fantasy, not engineering. Each dossier in `docs/red_team/` formalizes **6 steelman adversarial critiques** (`24` total across 4 domains) with zero strawmanning and five mandatory sections per critique:

1. **Steelman Attack:** The strongest, most charitable version of the economist's, lawyer's, sociologist's, security engineer's, or everyday skeptic's objection.
2. **Honest Admission:** Why historical communes, co-ops, or crypto protocols genuinely failed on this exact vector.
3. **`v3.5` Architectural Counter-Proof:** Exact closed-world SHACL locks, 64-bit integer SI invariants, BPMN breakers, statutory carapaces, and scenario/biome runbooks (`Zero`–`Omega`, `BIOME-01`..`12`).
4. **Residual Risk & Honest Boundary:** What mathematics and software *cannot* solve on their own—where human stewardship, legal courage, or phased transition remains non-negotiable.
5. **Executable Falsification Test (`FT-*`):** A deterministic integer-math or state-machine test specification feeding directly into **Phase 3 (Implementation & Simulation)**.

Each dossier also embeds a closed-world **`RedTeamDossierV50`** JSON-LD manifest (`@vocab: null`, 64-bit signed integers, zero floats) so Phase 3 simulation harnesses can ingest and verify all `24` falsification contracts automatically.

---

## 2. Master Red-Team Dossier Catalog (`4` Domains × `6` Critiques = `24` Vectors)

| Dossier | Domain & ID Range | Core Adversarial Themes | Falsification Suite | Status |
| :---: | :--- | :--- | :---: | :---: |
| **1** | [Economic & Thermodynamic (`RT-ECON-01`..`06`)](./RT-01_economic_thermodynamic.md) | Free-riders & dirty work, Hayekian calculation without prices, bootstrap wealth barrier, high-tech supply chains (insulin/chips/MRIs), inter-biome resource asymmetry, ledger/token gaming | `FT-ECON-01`..`06` | 🟢 Ready (`v3.5`) |
| **2** | [Governance, Power & Sociological (`RT-SOC-01`..`06`)](./RT-02_governance_power_sociological.md) | Cult capture & exit lock-in, tyranny of structurelessness / "Karen" policing, violence & external predation, domestic/youth/elder vulnerability, joyless conformity, colonial paternalism (`FPIC`) | `FT-SOC-01`..`06` | 🟢 Ready (`v3.5`) |
| **3** | [Legal, State & Geopolitical (`RT-LEG-01`..`06`)](./RT-03_legal_state_geopolitical.md) | Tax foreclosure & zoning injunctions, subpoenas & surveillance, precarious immigration status, medical/food/structural liability, biopiracy/patent trolls, "tax evasion / secessionism" | `FT-LEG-01`..`06` | 🟢 Ready (`v3.5`) |
| **4** | [Technical, Security & Systems (`RT-TECH-01`..`06`)](./RT-04_technical_security_systems.md) | Layer 2 sensor spoofing ("Oracle Problem"), zero-float overflow & DTN split-brain, hardware fragility & maintenance drag, Sybil/insider sabotage, black-start climate tails, cognitive overload | `FT-TECH-01`..`06` | 🟢 Ready (`v3.5`) |

---

## 3. Honest Residual Risk Profile (Phase 3 Executable Hand-Off)

Across all **`24` steelman vectors**, the conservative integer mean architectural coverage is **`8,545 bp` (`85.45%`)** (`205,100 // 24`) and conservative mean honest residual risk is **`1,455 bp` (`14.55%`)**—with the top three irreducible human/macro boundaries explicitly documented rather than hand-waved: **`RT-SOC-03`** (`2,400 bp`, active warzone / collapsed-state armed violence), **`RT-ECON-04`** (`2,200 bp`, abrupt global semiconductor/biologics collapse prior to federated `R5`/`R6` open fabs), and **`RT-LEG-03`** (`1,900 bp`, abrupt hostile national immigration enforcement). Every vector ships an executable **`FT-*`** test contract ready for **Phase 3 (Implementation & Simulation)**.
