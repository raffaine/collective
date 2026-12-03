# Scenarios Tri-Locale Directory Contract (`docs/scenarios/`)

* **Master Multi-Locale Registry:** [`locales/registry.json`](../../locales/registry.json)
* **Regionalization Bibles:**
  * São Paulo, SP · Brasil (`pt-br` / `bra/`): [`locales/pt-br/REGIONALIZATION_BIBLE.md`](../../locales/pt-br/REGIONALIZATION_BIBLE.md)
  * Montréal, QC · Canada (`fr-ca` / `qc/`): [`locales/fr-ca/REGIONALIZATION_BIBLE.md`](../../locales/fr-ca/REGIONALIZATION_BIBLE.md)

---

## Canonical Directory Layout per Scenario Slug

Every one of the **25 Sovereign Scenarios** (`zero_software` + `alpha_fabrication`..`omega_decoupling`) follows a symmetric 3-territory layout:

```text
docs/scenarios/<slug>/
├── README.md                  # Canonical Seattle, WA (en-us) conceptual specification
├── CHANGELOG.md               # Architectural decision & calibration log
├── detailed/                  # 6-module technical engineering spec (en-us)
│   ├── README.md
│   ├── 01_identities_and_ontologies.md
│   ├── 02_semantic_intents.md
│   ├── 03_ui_ux_and_lenses.md
│   ├── 04_governance_models.md
│   ├── 05_bpmn_workflows.md
│   └── 06_layer7_providers_and_apis.md
├── bra/                       # [LIVE 25/25] São Paulo, SP · Brasil (pt-br)
│   ├── README.md
│   └── detailed/              # Modules 01–06 recompiled for SP/BR law, climate & ontologies
├── qc/                        # [READY FOR SWARM] Montréal, QC · Canada (fr-ca)
│   ├── README.md              # Grounded in Montréal Grise, winter physics & C.c.Q.
│   └── detailed/              # Modules 01–06 recompiled for QC/Montréal law, climate & ontologies
└── versions/                  # Versioned full-stack reference specs
```

---

## Rules for Future Scenario Swarms (`qc/` and `bra/` updates)

1. **Preserve Root & Cross-Links:** Never alter the root `en-us` `README.md` or `detailed/` behavior while authoring `qc/` or `bra/` adaptations. Cross-link the `en-us` root, `bra/`, and `qc/` cleanly at the top of each regional `README.md`.
2. **Never Copy U.S. or Brazilian Law Into `qc/`:** Module `06_layer7_providers_and_apis.md` (and Layer 7 sections of `README.md`) inside `qc/` **must** use **Code civil du Québec (`C.c.Q.`)**, **Fiducie d'utilité sociale (`FUS`)**, `Loi sur les coopératives`, `Loi 25`, `Hydro-Québec`, `CCQ/RBQ`, `MAPAQ`, `RAMQ`/`CLSC`/`RQAP`, and `art. 1974.1 C.c.Q.`.
3. **Keep 64-Bit SI Math & Verification Invariants Identical:** Every new/updated markdown file under `qc/` or `bra/` must pass:
   ```bash
   python3 verification/scenarios/verify_zero_floats.py <file>
   python3 verification/scenarios/verify_language_discipline.py <file>
   python3 verification/scenarios/verify_currency_token_purity.py <file>
   ```
   *(Note: run those targeted verifier commands on individual files or check `verification/scenarios/common.py` before modifying root `docs/scenarios/*.md`.)*
4. **Update Registry When Complete:** Once all 25 `qc/` scenario trees (or `bra/` SP refinements) land, update `catalog.scenarios.oasis_25` in `locales/registry.json` and run `python3 scripts/check_locales.py --sync-js`.
