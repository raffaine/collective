# Horizons Macro Scenario Dossiers (`docs/horizons_scenarios/`)

* **Unified 25-Scenario Macro Roadmap:** [HORIZONS_SCENARIOS.md](../HORIZONS_SCENARIOS.md) (`HORIZONS-SDD-V2.0`)
* **Trilogy & Game Design Guides:** [HORIZONS_GDD.md](../HORIZONS_GDD.md) · [HORIZONS_TOWNS_GDD.md](../HORIZONS_TOWNS_GDD.md) · [HORIZONS_EARTH_GDD.md](../HORIZONS_EARTH_GDD.md)
* **Technical Architecture & Natural Biomes:** [HORIZONS_ARCHITECTURE.md](../HORIZONS_ARCHITECTURE.md) · [HORIZONS_NATURAL_BIOMES.md](../HORIZONS_NATURAL_BIOMES.md) (`NBIOME-01`..`12`)
* **Local-Scale Counterpart (Oasis):** [docs/scenarios/](../scenarios/) (`SCN-ZERO-SOFTWARE`..`SCN-OMEGA-DECOUPLING`)

---

## 1. Purpose: Shared 25-Scenario Continuity Across All Three Games

Rather than inventing separate scenario numbering at larger scales, **Horizons: Towns (`R3`–`R4`)** and **Horizons: Earth (`R5`–`R6`)** use the **exact same 25 Sovereign Scenarios** established in Oasis (`SCN-ZERO-SOFTWARE` plus the 24 Greek-letter scenarios across Waves A–F), housed under matching directory slugs (`zero_software`, `tau_genesis`, `sigma_burnout`, `gamma_kitchen`, `alpha_fabrication`, `beta_transit`, ..., `omega_decoupling`).

Each macro scenario dossier explores:
1. **How Layer 7 Fails Society and Its Supporting Ecology** when scaled up to river basins (`Towns`) and continents/oceans (`Earth`).
2. **Horizons: Towns (`Layer 1b-Towns`, `R3`–`R4`):** Deterministic basin/corridor physics, `Oasis -> Towns` (`0x01`) + peer stochastic nudges, gamified Watershed Avatar actions, and real-world **Watershed** / **Corridor** Layer 6 Lens actuation.
3. **Horizons: Earth (`Layer 1b-Earth`, `R5`–`R6`):** Deterministic planetary/guild physics, `Towns -> Earth` (`0x01`) + peer stochastic nudges, gamified Continental Envoy politics, and real-world **Diplomacy** / **Planetary** Layer 6 Lens actuation.
4. **Community-Cultivated Embodied Avatar Succession:** How cultivating or neglecting that scenario shifts the Big-Five traits, Four Socratic aptitudes, vocations, and emergent traits of successor Avatars once the player's current Avatar inevitably dies.

---

## 2. Canonical Directory Structure per Scenario Slug

Every macro scenario slug matches `docs/scenarios/<slug>/` verbatim:

```text
docs/horizons_scenarios/
├── README.md                          # This authoring and verification guide
├── _template/                         # Canonical 8-section macro starter dossier
│   ├── README.md
│   └── CHANGELOG.md
└── <slug>/                            # e.g., zero_software, alpha_fabrication, omega_decoupling
    ├── README.md                      # 8-section Towns + Earth macro specification (EN)
    ├── CHANGELOG.md                   # Architectural calibration log
    ├── bra/                           # Edicao Brasil & Lusofonia (PT-BR)
    │   └── README.md
    ├── detailed/                      # 6-module technical engineering suite (when promoted)
    │   ├── 01_identities_and_ontologies.md
    │   ├── 02_semantic_intents.md
    │   ├── 03_ui_ux_and_lenses.md
    │   ├── 04_governance_models.md
    │   ├── 05_bpmn_workflows.md
    │   └── 06_layer7_providers_and_apis.md
    └── stochastic_manifest.json       # Zero-float Towns & Earth MacroStochasticPrior weights
```

---

## 3. The 8-Section Unified Macro Scenario Standard

Every scenario `README.md` follows the eight sections seeded in [_template/README.md](./_template/README.md):

1. **Vertical Scale Vision Across Oasis -> Towns (`R3`–`R4`) -> Earth (`R5`–`R6`):** How the domain scales from homestead/neighborhood through watershed/bioregion to continent/planet.
2. **How Layer 7 Fails Society and Its Supporting Ecology at Macro Scale:** Structural analysis of legacy corporate/state failure at `Towns` and `Earth` horizons (good-faith DES framing only).
3. **Wide Feature Horizon (`Horizons: Towns` & `Horizons: Earth`):** Concrete non-coercive Sovereign Stack replacements across both games.
4. **Gamified Avatar Play vs. Actual Sovereign Stack Layer 6 Macro Lenses:** Explicit split between what the player plays (`0x01` + `HORIZONS_DRAFT_PROPOSAL`) and what stewards ratify (`/api/l6/v1/horizons/{watershed,corridor,diplomacy,planetary}`).
5. **Polycentric Governance Across Macro Scales & Non-Coercion Bounds:** `V_i(t) = 1 + R_i(t)`, bicameral Spatial x Guild balance, `r5R6ZeroTerritorialCoercionVerified == true`, and Graceful Fission.
6. **Governing the Reach into Layer 7 Jurisdictions:** Cooperative municipal compacts, land trusts, customs/port treaties, and `VLAN 40` isolation via `col-adversaryd`.
7. **Autopoietic Lifecycle, Natural Biomes (`NBIOME-01`..`12`) & Avatar Succession Impact:** How scenario mastery shapes `CommunityCultivationProfile` and successor candidate traits (`avatar_lineage_engine.hpp`).
8. **Cascading Dual-Signal Stochastic Specification & Quality Gates (`HG1`–`HG6`):** Deterministic physics vs stochastic sub-scale envelopes for both `Oasis -> Towns` and `Towns -> Earth`.

---

## 4. Non-Negotiable Verification Rules

Authors must run all three verifiers against every Markdown file before commit:

```bash
python3 verification/scenarios/verify_language_discipline.py docs/horizons_scenarios/<slug>/README.md
python3 verification/scenarios/verify_currency_token_purity.py docs/horizons_scenarios/<slug>/README.md
python3 verification/scenarios/verify_zero_floats.py docs/horizons_scenarios/<slug>/README.md
```

* **Zero Floating-Point Decimals:** Pure integers with explicit SI/basis-point units (`kJ`, `m3`, `km`, `mK`, `kg`, `bp`, `cB`, `ms`, `s`).
* **Currency & Token Purity:** Zero fiat symbols, national currency codes, or global-token rhetoric; settle trade solely via `BCC`, `PoTW`, `lambda_ERC`, `D_t`, and `Phi_t`.
* **Language Discipline:** Constructive good-faith Layer 7 DES framing only.
* **Strict `0x02` Airgap (`H-SBR-6`):** Zero live physical hardware ingestion into Horizons; all Oasis and Towns digests carry `QUALITY_SIMULATED (0x01)`.
