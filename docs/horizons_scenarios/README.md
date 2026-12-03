# Horizons Macro Scenario Dossiers (`docs/horizons_scenarios/`)

* **Grand Stewardship Council Charter:** [HORIZONS_STEWARDSHIP_COUNCIL.md](../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Unified 25-Scenario Macro Roadmap:** [HORIZONS_SCENARIOS.md](../HORIZONS_SCENARIOS.md) (`HORIZONS-SDD-V3.0`)
* **Trilogy & Game Design Guides:** [HORIZONS_GDD.md](../HORIZONS_GDD.md) (`HORIZONS-GDD-V2.1`) · [HORIZONS_TOWNS_GDD.md](../HORIZONS_TOWNS_GDD.md) (`HORIZONS-TOWNS-GDD-V2.0`) · [HORIZONS_EARTH_GDD.md](../HORIZONS_EARTH_GDD.md) (`HORIZONS-EARTH-GDD-V1.1`)
* **Technical Architecture & Natural Biomes:** [HORIZONS_ARCHITECTURE.md](../HORIZONS_ARCHITECTURE.md) (`HORIZONS-ARCH-V2.1`) · [HORIZONS_NATURAL_BIOMES.md](../HORIZONS_NATURAL_BIOMES.md) (`NBIOME-01`..`12`)
* **Local-Scale Counterpart (Oasis):** [docs/scenarios/](../scenarios/) (`SCN-ZERO-SOFTWARE`..`SCN-OMEGA-DECOUPLING`)

---

## 1. Purpose: Shared 25-Scenario Continuity Across All Three Games

Rather than inventing separate scenario numbering at larger scales, **Horizons: Towns (`R3`–`R4`)** and **Horizons: Earth (`R5`–`R6`)** use the **exact same 25 Sovereign Scenarios** established in Oasis (`SCN-ZERO-SOFTWARE` plus the 24 Greek-letter scenarios across Waves A–G), housed under matching directory slugs (`zero_software`, `tau_genesis`, `sigma_burnout`, `gamma_kitchen`, `alpha_fabrication`, `beta_transit`, ..., `omega_decoupling`).

Under `HORIZONS-COUNCIL-V1.0`, every dossier grounds watershed stewardship in the recurring **Rio Claro / Clearwater Basin** (`~12,000 km2`, `7` towns `BIOME-01`..`06`, `NBIOME-06` core + `NBIOME-10`/`03`/`05` edges) and planetary stewardship across all `12` Natural Biomes (`NBIOME-01`..`12`), exploring:
1. **How Virtual Layer 7 Fails Society, Ecology & Lithosphere** (`col-adversaryd` DES only, `H-SBR-7`, zero live L7 ingestion).
2. **Horizons: Towns (`Layer 1b-Towns`, `R3`–`R4`):** Event-driven `3`-beat narrative builds across *The Sanctum / The Bedrock / The Soul*, `T1`–`T5` Living Location Vignettes, permaculture/planning/hydrology invariants (`<= 200 m` hearth walk, `>= 30 m`/`100 m` setbacks, `<= 250 bp` rail grade), and `0..N` real-world Layer 6 Lenses over `0x01` truth.
3. **Horizons: Earth (`Layer 1b-Earth`, `R5`–`R6`):** Deep-time geology (`<= 2 kg/person/yr` beneficiated precursor ceiling, permanent aquitard & craton export caps), evolutionary ecology (`>= 8,000 bp` Biotic Pumps, `3`-Tier Assisted Migration), zero-bunker wind-sail logistics (`35`/`110`/`160 kj_per_t_km`, `500 bp` culinary ballast floor), non-coercive Perennial `R5`/`R6` Macro-Guilds, and ceremonial `Psi` Graceful Fission.
4. **Community-Cultivated Succession & Dual Playthrough Reconciliation:** `Scenario Phi` `Wisdom_Anchor` enshrinement, `3`–`5` successors (`active_reputation_bp <= 1,500 bp`), and `CrossScaleReconciliationRecord` merging diverging same-Avatar `Towns` and `Earth` timelines.

---

## 2. Canonical Directory Structure per Scenario Slug

Every macro scenario slug matches `docs/scenarios/<slug>/` verbatim:

```text
docs/horizons_scenarios/
├── README.md                          # This authoring and verification guide (V3.0)
├── _template/                         # Canonical 9-section macro starter dossier (V3.0)
│   ├── README.md
│   ├── CHANGELOG.md
│   └── stochastic_manifest.json       # Zero-float integer Towns & Earth prior weights
└── <slug>/                            # e.g., zero_software, alpha_fabrication, omega_decoupling
    ├── README.md                      # 9-section Towns + Earth macro specification (EN · Seattle/Cascadia)
    ├── CHANGELOG.md                   # Architectural calibration log
    ├── bra/                           # Edição São Paulo / Brasil (PT-BR — see locales/pt-br/REGIONALIZATION_BIBLE.md)
    │   └── README.md
    ├── qc/                            # Édition Montréal / Québec (FR-CA — see locales/fr-ca/REGIONALIZATION_BIBLE.md)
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

* **Multi-Locale Registry:** [`locales/registry.json`](../../locales/registry.json) tracks global readiness across `en-us`, `pt-br`, and `fr-ca`.

---

## 3. The 9-Section Grand Stewardship Council Standard (`V3.0`)

Every scenario `README.md` follows the nine sections seeded in [_template/README.md](./_template/README.md):

1. **Vertical Scale Vision (`Oasis -> Rio Claro Towns -> Earth`):** How grounded local presence scales across all three games.
2. **How Virtual Layer 7 Fails Society, Ecology & Lithosphere at Macro Scale:** Constructive DES failure modes across both horizons (`H-SBR-7`).
3. **Biophysical, Geological, Evolutionary & Logistical Foundations:** Explicit constraints for Watershed Permaculture, Settlement Planning, Deep-Time Geology, and Evolutionary/Zero-Bunker Logistics.
4. **Event-Driven Gameplay, Three Domains, Living Location Vignettes (`T1`–`T5`) & The Citizen's Kitchen Table Test:** `3`-Beat Build Arcs (`2`–`5 yr`), `5`-Cue Topological Schematic cues, `T1`–`T5` sensory shifts, and the Cook's mandatory 4-part Kitchen Table Test.
5. **Scenario-Driven Layer 6 Application Lenses (`0..N`) & Pre-Flight SHACL Guards:** Case-by-case local-first lenses (`col-commonsd` + `col-gatewayd`, `HTTP 405` on direct L1–L5/L7 writes), Deterministic Read-Back, and anchor endpoints.
6. **Polycentric Governance, Non-Coercion Bounds & Ceremonial Graceful Fission:** `V_i(t) = 1 + R_i(t)`, `r5R6ZeroTerritorialCoercionVerified == true`, *The Temptation of Emergency*, and non-blockade `Psi` Fission.
7. **Governing Virtual Layer 7 Reach (`VLAN 40`, `H-SBR-7`):** Clean transitional carapaces, defensive trusts, zero live L7 APIs, and `Omega` sunset.
8. **Autopoietic Lifecycle, Natural Biomes (`NBIOME-01`..`12`), Succession & Dual Playthrough Reconciliation:** Biome fragilities, `Wisdom_Anchor` enshrinement, `<= 1,500 bp` successor start, `Iota` Rag-Paper Chronicle Revisions, and Keepsake Anchors.
9. **Cascading Dual-Signal Stochastic Specification (`stochastic_manifest.json`) & Gates (`HG1`–`HG6`):** Deterministic rules vs `0x01` dual-signal priors plus machine-readable integer manifest bounds.

---

## 4. Non-Negotiable Verification Rules

Authors must run all verifiers against every Markdown and JSON file before commit:

```bash
python3 verification/scenarios/verify_language_discipline.py docs/horizons_scenarios/<slug>/README.md
python3 verification/scenarios/verify_currency_token_purity.py docs/horizons_scenarios/<slug>/README.md
python3 verification/scenarios/verify_zero_floats.py docs/horizons_scenarios/<slug>/README.md docs/horizons_scenarios/<slug>/stochastic_manifest.json
python3 -m json.tool docs/horizons_scenarios/<slug>/stochastic_manifest.json > /dev/null
```

* **Zero Floating-Point Decimals:** Pure integers with explicit SI/basis-point units (`kJ`, `m3`, `km`, `mK`, `kg`, `bp`, `cB`, `ms`, `s`, `min/wk`).
* **Currency & Token Purity:** Zero fiat symbols, national currency codes, or central treasury rhetoric; settle trade solely via `BCC`, `PoTW`, `lambda_ERC`, `D_t`, and `Phi_t`.
* **Language Discipline:** Constructive good-faith Layer 7 DES framing only.
* **Strict `0x02` Airgap & Virtual L7 (`H-SBR-6`/`H-SBR-7`):** Zero live physical hardware telemetry or live Layer 7 databases enter Horizons; all Oasis and Towns digests carry `QUALITY_SIMULATED (0x01)`.
