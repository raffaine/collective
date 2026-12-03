# The Collective — Multi-Locale & Bioregional Groundwork (`locales/`)

* **Single Source of Truth:** [`registry.json`](./registry.json)
* **Web Manifest Mirror (Auto-Generated):** [`../js/locale-manifest.js`](../js/locale-manifest.js)
* **Sync & Verification Tool:** `python3 scripts/check_locales.py` (pass `--sync-js` to regenerate the JS manifest)

---

## 1. Core Design Principle: Adaptation Over Literal Translation

In **The Sovereign Stack**, localization is **not** a word-for-word translation exercise:

1. **Layers 1–5 (Physics, Membrane, Thermodynamic Ledger, Deterministic Orchestrator, Polycentric Governance) are mathematically universal.** Fixed-point 64-bit SI units (`uJ`, `mW`, `mg`, `mK`, `cB`, `ms`, `bp`), `B_baseline = 10,000 bp`, zero care-token minting, `V_i(t) = 1 + R_i(t)`, and `QUALITY_SIMULATED (0x01)` vs. `QUALITY_HARDWARE_ROOT (0x02)` never change by country.
2. **Layer 1 Biophysical & Climate Grounding, Layer 6 Semantic Ontologies & Vernacular, Layer 7 Legal/Institutional Carapace (*le cintre*), and the Mythos Geography MUST be natively recompiled per city and bioregion.** Citing U.S. `IRC Subchapter T` or `HIPAA` in São Paulo or Montréal breaks the legal shielding of a real node—just as designing for mild Pacific Northwest rain fails a `-25 °C` Montréal winter or torrential São Paulo summer squalls.

---

## 2. The Three Supported Locales & Territories

| Canonical Code | Audio (`BCP 47`) | Territory & Bioregion | Narrative Setting | Statutory & Technical Carapace | Regionalization Bible |
| :--- | :--- | :--- | :--- | :--- | :--- |
| **`en-us`** *(Default)* | `en-US` | **Seattle, WA · United States**<br>*(Cascadia / Puget Sound / Duwamish)* | *Grey Seattle* / *The Legacy Fog* | U.S. Federal + Washington State (`UUNAA`, `IRC Subchapter T`, `99-yr CLT`, `HIPAA`, `IEEE 1547`, `NEC`) | Canonical source across root docs & `docs/scenarios/` |
| **`pt-br`** | `pt-BR` | **São Paulo, SP · Brasil**<br>*(Bacia do Alto Tietê / Mata Atlântica & Serra do Mar)* | *São Paulo Cinza* / *A Garoa Residual* | Constituição Federal (`Art. 5º XVII–XXI`), `Lei 5.764/71` (Ato Cooperativo), `TTC Lei 13.465/17`, `RPPN`, `Lei 14.628/23`, `PRODIST`, `LGPD`, `PDE-SP`, `CETESB`, `COVISA-SP` | [`locales/pt-br/REGIONALIZATION_BIBLE.md`](./pt-br/REGIONALIZATION_BIBLE.md) |
| **`fr-ca`** | `fr-CA` | **Montréal, QC · Canada**<br>*(Bassin du Saint-Laurent / Tiohtià:ke & Bouclier laurentien)* | *Montréal Grise* / *Le Brouillard Résiduel* | **Code civil du Québec (`C.c.Q.`)**, **Fiducie d'utilité sociale (`FUS`)**, *Loi sur les coopératives*, `Loi 25`, `Hydro-Québec`, `CCQ / RBQ`, `MAPAQ`, `RAMQ / CLSC / RQAP`, *Loi 101* | [`locales/fr-ca/REGIONALIZATION_BIBLE.md`](./fr-ca/REGIONALIZATION_BIBLE.md) |

> **Note on URL Aliases:** Web portals accept short or legacy query strings and normalize them via `window.CollectiveLocale.normalize()`:
> * `en-us`: `en`, `en-us`, `us`, `seattle`
> * `pt-br`: `pt`, `pt-br`, `br`, `bra`, `sp`
> * `fr-ca`: `fr`, `fr-ca`, `ca`, `qc`, `qb`, `mtl` *(official ISO/postal code for Québec is `QC`; `qb` is accepted as an alias)*

---

## 3. Canonical Directory Layout Across the Repository

| Content Surface | `en-us` (Seattle, WA) | `pt-br` (São Paulo, SP) | `fr-ca` (Montréal, QC) |
| :--- | :--- | :--- | :--- |
| **Regionalization Bible** | *(Canonical root)* | [`locales/pt-br/REGIONALIZATION_BIBLE.md`](./pt-br/REGIONALIZATION_BIBLE.md) | [`locales/fr-ca/REGIONALIZATION_BIBLE.md`](./fr-ca/REGIONALIZATION_BIBLE.md) |
| **Books & Monographs** | `doc/book_collective/`, `doc/book_layer1..7/`, `doc/book_fault_tolerance/`, `doc/book_syscall/` | `doc/pt-br/` ([index](../doc/pt-br/README.md)) · 8/8 Monographs LIVE (`main.pdf`) · Vol I & II LIVE (`book/assets/{system_call,fault_tolerance}_br.{pdf,epub}`) | `doc/fr-ca/` ([index](../doc/fr-ca/README.md)) · 8/8 Monographs LIVE (`main.pdf`) · Vol I & II LIVE (`book/assets/{system_call,fault_tolerance}_qc.{pdf,epub}`) |
| **Voiced Cine-Script (*Genesis*)** | `doc/origin_syscall/` (6 Ch, 145 shots, 54 pp) | `doc/pt-br/origin_syscall/` + `book/genesis_locale_pt.js` (LIVE — 145 shots / 54 pp) | `doc/fr-ca/origin_syscall/` + `book/genesis_locale_fr.js` (LIVE — 145 shots / 54 pp) |
| **Radio Lambda — Season 1** | `doc/podcast/` (12 eps, 10h 45m, EN-US) | `doc/podcast/pt-br/` (11 eps, 3h 16m, PT-BR, LIVE) | `doc/podcast/fr-ca/` ([guide](../doc/podcast/fr-ca/README.md) · scripts/prompts complete, audio pending) |
| **Radio Lambda — Season 2** | `doc/podcast/season2/` (10 eps + 10 songs, 9h 28m, EN-US) | `doc/podcast/season2/pt-br/` (17 eps + 10 songs, 5h 15m, PT-BR, LIVE) | `doc/podcast/season2/fr-ca/` ([guide](../doc/podcast/season2/fr-ca/README.md) · 17 scripts/lyrics/prompts complete, audio pending) |
| **Radio Lambda — Oasis Special** | `doc/podcast/oasis/` (49:27, EN-US, LIVE) | `doc/podcast/oasis/pt-br/` (source pack, cues & metadata complete; audio pending) | `doc/podcast/oasis/fr-ca/` (source pack, cues & metadata complete; audio pending) |
| **25 Oasis Scenarios** | `docs/scenarios/<slug>/` (25/25 LIVE) | `docs/scenarios/<slug>/bra/` (25/25 LIVE) | `docs/scenarios/<slug>/qc/` (25/25 LIVE) |
| **25 Horizons Macro Dossiers** | `docs/horizons_scenarios/<slug>/` (25/25 LIVE) | `docs/horizons_scenarios/<slug>/bra/` (25/25 LIVE) | `docs/horizons_scenarios/<slug>/qc/` (25/25 LIVE) |
| **Landing Page Map Video** | `images/seattlemap.{webm,mp4}` (LIVE) | `images/saopaulomap.{webm,mp4}` *(planned; falls back to Seattle until rendered)* | `images/montrealmap.{webm,mp4}` *(planned; falls back to Seattle until rendered)* |

---

## 4. Swarm Production Playbook (How Future Swarms Produce Each Track)

Future agent swarms can run independently and in parallel against clear, conflict-free file scopes. Every swarm **must** read the target locale's `REGIONALIZATION_BIBLE.md` before writing a single line.

### Parallel Work Packages

1. **Swarm Track A — Books & Monographs (`doc/pt-br/book_*` & `doc/fr-ca/book_*`)**
   * Recompile `book_collective` (Vol. 1), `book_layer1..7`, and `book_fault_tolerance` into `pt-BR` (São Paulo/SP) and `fr-CA` (Montréal/QC) LaTeX sources, preserving equations, C++20 identifiers, and `floats == []` integrity while swapping Layer 7/Layer 1 localizations.
   * Also adapt `Vol I: System Call` for Montréal (`doc/fr-ca/book_syscall/` -> `book/assets/system_call_qc.{pdf,epub}`) grounded in *Montréal Grise / Le Brouillard Résiduel*.
2. **Swarm Track B — Oasis 25 Scenarios (`docs/scenarios/<slug>/qc/`) & Horizons (`bra/` + `qc/`)**
   * Author the 25 scenario suites under `docs/scenarios/<slug>/qc/` following [`docs/scenarios/LOCALIZATION_LAYOUT.md`](../docs/scenarios/LOCALIZATION_LAYOUT.md) (especially Module 01 ontologies, Module 03 Layer 6 lenses, and Module 06 Layer 7 Québec statutory providers).
   * Author macro adaptations under `docs/horizons_scenarios/<slug>/bra/` and `docs/horizons_scenarios/<slug>/qc/` (Rio Claro / Vale do Paraíba & Alto Tietê for `bra/`, Bassin du Saint-Laurent / Montérégie-Laurentides for `qc/`).
3. **Swarm Track C — Radio Lambda FR-CA (`doc/podcast/fr-ca/` & `doc/podcast/season2/fr-ca/`)**
   * Author `fr-CA` source packs, director cues, YouTube metadata, and companion Suno lyrics grounded in the Montréal bible, then generate `fr-CA` NotebookLM audio (`.m4a`) and YouTube video renders.
   * Update `book/podcast_s2_data.js` (`episodesFR`, `scheduleFR`, `episodesS2FR`, `scheduleS2FR`) removing `"status": "planned"` as each episode audio goes live.
4. **Swarm Track D — *System Call: Genesis* Localization (`doc/pt-br/origin_syscall/` & `doc/fr-ca/origin_syscall/`)**
   * Produce `pt-BR` and `fr-CA` script adaptations, voice-over recordings, and optional `GENESIS_LOCALE_OVERRIDES` JS manifests plugged straight into `book/genesis.html`.
5. **Swarm Track E — Territory Video Maps (`images/saopaulomap.*` & `images/montrealmap.*`)**
   * Render top-down solarpunk/bioregional map loops for São Paulo (Alto Tietê / Parque Ibirapuera / Serra da Cantareira) and Montréal (Île de Montréal / Mont Royal / Fleuve Saint-Laurent / Ruelles vertes) and flip `mapVideoStatus` in `locales/registry.json` to `"live"`.

### Non-Negotiable Verification Invariants for Every Swarm

* **Zero IEEE-754 Floats in Specifications:** Use 64-bit SI integers (`uJ`, `mW`, `mg`, `mK`, `cB`, `ms`, `bp`, where `10,000 bp = 100%`) verified with `python3 verification/scenarios/verify_zero_floats.py`.
* **Currency & Token Purity:** Zero domestic care tokens (`B_baseline = 10,000 bp` unconditional); external fiat appears strictly quarantined inside Layer 7 / `VLAN 40` / `R0` private non-custodial vaults; verified with `python3 verification/scenarios/verify_currency_token_purity.py`.
* **Constructive Language Discipline:** Frame Layer 7 as *le cintre* (the medieval wooden centering arch), never adversarial sabotage; verified with `python3 verification/scenarios/verify_language_discipline.py`.
* **Audio Dialect Discipline:**
  * `pt-br` audio/scripts MUST be idiomatic **Brazilian Portuguese (`pt-BR`)** grounded in São Paulo/SP (not European Portuguese).
  * `fr-ca` audio/scripts MUST be idiomatic **Québécois French (`fr-CA`)** grounded in Montréal/QC (natural Québec register, *courriel*, *fin de semaine*, *cellulaire*, *dépanneur*, *ruelle verte*, *C.c.Q.* — never Paris-centric institutions).

### Flipping a Planned Asset to Live

1. Place the compiled artifact at its canonical target path from `locales/registry.json`.
2. Update that item's `"status"` from `"planned"` to `"live"` in `locales/registry.json` (and add exact `"pdf"`/`"epub"`/`"count"`/`"runtime"` fields).
3. Regenerate the web manifest and verify all paths and portals:
   ```bash
   python3 scripts/check_locales.py --sync-js
   python3 scripts/check_locales.py
   ```
