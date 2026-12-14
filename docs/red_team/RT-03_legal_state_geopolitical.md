# Red-Team Dossier 3: Legal, State & Geopolitical Critiques (`RT-LEG-01`..`06`, `v3.6` Re-Audit)

* **Catalog & Verdict Hub:** [docs/red_team/README.md](./README.md) · **Layer 7 Proxy Spec:** [06_TRUST_LEGAL.md](../06_TRUST_LEGAL.md) · **Scenarios:** [03_SCENARIOS.md](../03_SCENARIOS.md)
* **Locales:** **EN (Canonical)** · [🇧🇷 PT-BR](./bra/RT-03_legal_state_geopolitical.md) · [🇨🇦 FR-CA](./qc/RT-03_legal_state_geopolitical.md)
* **Falsification Suite:** `FT-LEG-01`..`FT-LEG-06` (Phase 3 Executable Statutory & Privacy Contracts)

---

## 1. Closed-World `RedTeamDossierV50` Manifest (JSON-LD, Pure 64-Bit Integer SI)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:red-team:dossier-03-legal-state-geopolitical:v36",
  "@type": "col:RedTeamDossierV50",
  "col:dossierId": "RT-DOSSIER-03",
  "col:domain": "LEGAL_STATE_AND_GEOPOLITICAL",
  "col:critiqueCount": 6,
  "col:critiqueVectors": [
    {
      "col:critiqueId": "RT-LEG-01",
      "col:falsificationTestId": "FT-LEG-01",
      "col:severityBp": 9200,
      "col:mitigatedCoverageBp": 8850,
      "col:residualRiskBp": 1150,
      "col:targetScenarioIds": ["SCN-EPSILON", "SCN-OMEGA", "SCN-ZETA", "SCN-TAU", "SCN-PSI", "SCN-RHO"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-03", "BIOME-05", "BIOME-10"]
    },
    {
      "col:critiqueId": "RT-LEG-02",
      "col:falsificationTestId": "FT-LEG-02",
      "col:severityBp": 9400,
      "col:mitigatedCoverageBp": 8650,
      "col:residualRiskBp": 1350,
      "col:targetScenarioIds": ["SCN-RHO", "SCN-ZERO", "SCN-TAU", "SCN-NU", "SCN-CHI", "SCN-PHI", "SCN-PSI"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-02", "BIOME-10", "BIOME-12"]
    },
    {
      "col:critiqueId": "RT-LEG-03",
      "col:falsificationTestId": "FT-LEG-03",
      "col:severityBp": 9100,
      "col:mitigatedCoverageBp": 8100,
      "col:residualRiskBp": 1900,
      "col:targetScenarioIds": ["SCN-TAU", "SCN-EPSILON", "SCN-OMICRON", "SCN-PI"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-02", "BIOME-10"]
    },
    {
      "col:critiqueId": "RT-LEG-04",
      "col:falsificationTestId": "FT-LEG-04",
      "col:severityBp": 9300,
      "col:mitigatedCoverageBp": 8900,
      "col:residualRiskBp": 1100,
      "col:targetScenarioIds": ["SCN-CHI", "SCN-GAMMA", "SCN-DELTA", "SCN-XI", "SCN-PI", "SCN-UPSILON", "SCN-IOTA"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-04", "BIOME-05", "BIOME-10"]
    },
    {
      "col:critiqueId": "RT-LEG-05",
      "col:falsificationTestId": "FT-LEG-05",
      "col:severityBp": 8500,
      "col:mitigatedCoverageBp": 9150,
      "col:residualRiskBp": 850,
      "col:targetScenarioIds": ["SCN-IOTA", "SCN-ZERO", "SCN-ALPHA", "SCN-BETA", "SCN-EPSILON", "SCN-PSI"],
      "col:targetBiomeIds": ["BIOME-04", "BIOME-11", "BIOME-12"]
    },
    {
      "col:critiqueId": "RT-LEG-06",
      "col:falsificationTestId": "FT-LEG-06",
      "col:severityBp": 9000,
      "col:mitigatedCoverageBp": 8800,
      "col:residualRiskBp": 1200,
      "col:targetScenarioIds": ["SCN-EPSILON", "SCN-OMEGA", "SCN-PI", "SCN-ZERO", "SCN-PSI"],
      "col:targetBiomeIds": ["BIOME-03", "BIOME-04", "BIOME-05", "BIOME-10"]
    }
  ],
  "col:dossierCid": "urn:cid:bafkreiredteam03legalstategeopoliticalv36"
}
```

---

## 2. Formalized Critiques (`RT-LEG-01`..`06`)

### `RT-LEG-01` — Property Tax Foreclosure, Zoning Injunctions & Hostile HOA/Condo Lawsuits
* **Steelman Attack:** You can build all the solar microgrids and compost loops you want, but land still sits inside municipal jurisdictions. One missed property tax cycle, one angry neighbor citing a zoning ordinance against backyard cottages or workshops, or one hostile condo board injunction will bury the node in legal fees and foreclose the parcel.
* **Honest Admission:** Countless grassroots housing collectives, tiny-house villages, and urban farms have been bulldozed or auctioned at tax sales because founders treated municipal code, property tax, and condo bylaws as optional nuisances.
* **`v3.5` Architectural Counter-Proof:**
  1. **Ablative Statutory Carapace (`Scenario Epsilon` *Aegis* `SHELL-01..07`):** Every scenario and biome playbook carries an explicit multi-jurisdiction legal wrapper (`FUS` `C.c.Q. art. 1270` / `PPT` / `CLT` / `CPTAQ` / *Código Florestal* / `RPPN`), keeping real-estate title locked out of speculative foreclosure while filing lawful municipal permits.
  2. **`40x` Annual Tax Endowment (`Scenario Omega` *Horizon Path*):** `/l6/omega/horizon-path-sim` builds a dedicated statutory tax endowment (`40x` annual municipal tax obligation in conservative low-risk instruments) before attempting terminal decoupling—eliminating tax-lien foreclosure risk even during multi-year recessions.
  3. **Respecting Physical Envelopes (`BIOME-01`/`03`/`10`):** Urban playbooks strictly enforce slab loads (`<= 200–250 kg/m²`), quiet acoustic ceilings (`320–350 cB` night), and zero indoor combustion exhaust—moving heavy foundry/CNC loads (`Theta`/`Alpha`) into properly zoned `BIOME-04` industrial warehouses so inspectors find `100%` code compliance.
* **Residual Risk & Honest Boundary (`1,150 bp`, improved from `1,400 bp` in `v3.6`):** `v3.6` ***Peaceway*** (`/l6/psi/peaceway`) adds pooled cross-border Anti-SLAPP legal solidarity (`Rho` + `Epsilon`) and `<= 3,300 bp` single-bank freeze isolation, containing nuisance-suit blast radius. Under the **Two-Axis Harm-Reduction Doctrine**, arbitrary sovereign eminent domain (expropriation) cannot be blocked by software; defense focuses on lowering pretext via public legitimacy and protecting sibling nodes and resident exit liquidity.
* **Executable Falsification Test (`FT-LEG-01`):** Simulate a `BIOME-03`/`10` node attempting Stage 3 decoupling with `< 40x` municipal tax reserve, or attempting to register a `920 cB` `Theta` foundry inside a residential `BIOME-01` tower (`maxDayAcousticCb == 450`). **Pass condition:** `Omega` blocks Stage 3 transition with `ERR_TAX_ENDOWMENT_INSUFFICIENT`, and `BiomeAdaptationProfileV50` rejects the residential foundry with `ERR_ACOUSTIC_OR_SLAB_ENVELOPE_EXCEEDED`.

---

### `RT-LEG-02` — Subpoenas, Warrantless Surveillance & State Repression
* **Steelman Attack:** A rich digital ledger tracking everyone's meals, chores, health metrics, transit patterns, and neighborhood disputes is a dream database for an authoritarian government, hostile prosecutor, or abusive ex-spouse wielding a civil subpoena. Seize one local server and you can map and persecute the entire community.
* **Honest Admission:** Many "smart community" and activist platforms inadvertently built turnkey surveillance honeypots—centralizing chat logs, GPS traces, and member rosters that were later subpoenaed or leaked wholesale.
* **`v3.5` Architectural Counter-Proof:**
  1. **Subpoena Sterility by Mathematical Absence (`Scenario Rho` *Living Shield*):** `/l6/rho/living-shield-console` enforces strict data non-existence: `gpsTrackingHardwareInstalled == false`, `smartphonePermanentStorageForbidden == true`, zero cameras in `R0_INTERIOR_DARK` (`60 GHz` mmWave fall sensing never records images), and `< 50 ms` RAM purge of anthropometric tailoring measurements (`Nu`). **A court cannot compel production of data that was never recorded.**
  2. **`BBS+` Selective-Disclosure & `k`-Anonymity (`Gamma`, `Kappa`, `Rho`):** Allergen checks (`Gamma`), apprenticeship credentials (`Kappa` `3-of-3` ZKP), and security concern resonance (`Rho` `k >= 5`) prove eligibility without building linkable behavioral profiles; `72 h` hardware sunset timers (`Rho`/`Upsilon`) purge volatile logs automatically.
  3. **Statutory Privacy Parity (*Loi 25* / *LGPD* / *GDPR*):** Minimal data collection doesn't fight modern privacy statutes—it exceeds *Québec Loi 25* (`RLRQ c. P-39.1`) and Brazil's *LGPD* (`Lei 13.709/2018`) by design.
* **Residual Risk & Honest Boundary (`1,350 bp`, improved from `1,700 bp` in `v3.6`):** `v3.6` ***Peaceway*** enforces `0` cross-node DIDs in `VLAN 40` and `0 B` inter-node mediation transcripts (blocking cross-border subpoena contagion), `Zeta v3.6` enforces clean guest-drive purge, and ***Materia Medica*** locks the **`Chi` + `Tau` + `Phi` Privacy Triad** (`0` clinic custody even on Open MRI, `0 B` smartphone flash, `0` `R0` cameras, `k >= 5` / `0 B` PII pharmacovigilance). Under the **Two-Axis Harm-Reduction Doctrine**, Subpoena Sterility still cannot stop a lawless authoritarian regime from detaining people physically without evidence—its role is ensuring a seizure yields zero informant map of neighbors.
* **Executable Falsification Test (`FT-LEG-02`):** Execute a forensic disk and memory dump against a simulated `Zero`/`Rho`/`Nu` node after `180` days of live operation (`Gamma` meals, `Beta` trips, `Nu` tailoring, `Phi` elder monitoring). **Pass condition:** Dump contains `0` GPS tracks, `0` indoor camera frames, `0` persisted biometric/body measurements (`< 50 ms` RAM purge verified), and `0` linkable individual dietary/movement histories.

---

### `RT-LEG-03` — Precarious Immigration Status Trapping Stewards (`Waystation` + `Epsilon`)
* **Steelman Attack:** Modern cities (`BIOME-01`/`02`/`10`) include millions of international students, temporary work-permit holders, asylum seekers, and undocumented neighbors. Pulling them naively into cooperative directorships, informal work-for-housing swaps, or public registry filings can violate strict visa conditions ("unauthorized work"), triggering deportation or permanent inadmissibility.
* **Honest Admission:** Well-meaning mutual-aid groups and co-ops routinely overlook immigration law—putting precarious-status members on corporate boards or publishing their names on work-share rosters, inadvertently creating catastrophic legal exposure.
* **`v3.5` Architectural Counter-Proof:**
  1. **Mandatory Pre-Join Immigration Assessment (`Tau` *Waystation* $\leftrightarrow$ `Epsilon`):** Before any prospective resident binds into a cooperative role or lease on `/l6/tau/waystation`, `Epsilon` runs a confidential, zero-retention **Immigration & Statutory Risk Assessment** checking whether visa/permit terms prohibit corporate officer status, non-employer work barter, or specific lease structures.
  2. **Safe Passive/Guest Participation & Zero-Retention Roster (`Threshold` + `Omicron`):** Precarious-status neighbors can live safely under standard compliant leases or guest hospitality (`R0_INTERIOR_DARK`, zero public officer filings, zero work-for-rent coercion) without being forced into legally hazardous barter contracts.
  3. **Non-Punitive Clean Departure & Legal-Aid Bridge (`Tau` *Waystation*):** If a steward's immigration status changes or requires sudden relocation, *Waystation* executes clean unbinding (`<= 72 h` key rollover, full `>= 1,500 bp` exit reserve access) and connects accredited immigration counsel through `Epsilon`.
* **Residual Risk & Honest Boundary (`1,900 bp` — unchanged in `v3.6`, #2 highest risk):** While `v3.6` ***Techne*** reinforces Layer 7 labor-status triage so precarious workers are never misclassified, hostile national immigration agencies can reinterpret permit rules abruptly or conduct external raids regardless of cooperative care; under our **Two-Axis Harm-Reduction Doctrine**, *Waystation* prevents self-inflicted visa traps (`P(incident)`) and minimizes exposure via zero-retention records and legal-aid corridors (`Impact | incident`), while immigration defense still requires licensed attorneys.
* **Executable Falsification Test (`FT-LEG-03`):** Attempt to onboard a simulated visa-restricted steward directly into an `Epsilon` corporate officer seat or work-for-housing barter contract via `/l6/tau/waystation` without completing `Epsilon` status clearance. **Pass condition:** State machine blocks binding with `ERR_WAYSTATION_EPSILON_IMMIGRATION_ASSESSMENT_REQUIRED`, routes the steward to a compliant non-barter housing track, and stores `0` raw immigration documents on shared mesh disks.

---

### `RT-LEG-04` — Medical, Food & Structural Malpractice / Regulatory Shutdown
* **Steelman Attack:** Amateur neighborhood kitchens cause food poisoning (botulism, allergens), amateur timber frames collapse in snowstorms or earthquakes, and neighborhood clinics compounding herbs or dispensing medicine without licensed oversight risk killing someone—inviting immediate public-health closure and criminal negligence prosecutions.
* **Honest Admission:** Anti-institutional DIY movements sometimes confuse "decentralized" with "untested," cutting corners on structural loads, pasteurization temperatures, or drug purity until a preventable tragedy occurs.
* **`v3.5` Architectural Counter-Proof:**
  1. **Clinical Rigor & Public-Health Licensing (`Chi` + `Delta`):** `Chi` NEVER plays doctor with unverified potions: botanical/generic compounding requires `>= 9,950 bp` (`>= 99.5%`) `HPLC`/`GC-MS` analytical verification (`Iota`), `< 500 ms` zero-LLM deterministic triage protocols, licensed clinical practitioners integrated with *SUS* / *LSSSS* / *LRSSS*, and `Delta` Holder milk pasteurization locked at exact integer `335,650 mK × 1,800 s`.
  2. **Food Safety Traceability (`Gamma`):** Communal kitchens follow full *MAPAQ* (`RLRQ c. P-29`) and *ANVISA* commercial hygiene standards, strict `[274,150, 278,150] mK` cold chains (`Beta TRNS-04`), and `BBS+` zero-knowledge allergen interlocks (`FOOD-01`–`FOOD-06`).
  3. **Engineered Structural Margin (`Xi` *Kintsugi*):** *Kigumi* modular timber assemblies require `>= 25,000 bp` (`>= 2.5x`) verified finite-element safety factors (`FEA`), kiln moisture `<= 1,200 bp` (`Eta`), and licensed *CCQ*/*CREA* statutory stamp parity before human occupancy.
* **Residual Risk & Honest Boundary (`1,100 bp`, improved from `1,500 bp` in `v3.6`):** `v3.6` ***Techne*** mandates Two-Path Layer 7 certification & union interfacing where law requires licensed stamps, ***Harborline*** locks lawful emergency pharma waivers, ***Episteme*** verifies portable `BBS+` *Guildmark* credentials without impersonating state licenses, and ***Materia Medica*** enforces a hard `R2` injectable synthesis ban, `N_fab ∩ N_qc = ∅` independent `Iota` `cGMP` release, and accredited clinical board licensure (`CRM`/`CMQ`/`OPQ` + `ANVISA`/`Health Canada`/`WHO`). Incumbent regulatory harassment remains a real `1,100 bp` friction boundary.
* **Executable Falsification Test (`FT-LEG-04`):** Feed three unsafe payloads into the `v3.5` validators: (a) a `Chi` botanical batch with `9,400 bp` (`94%`) `HPLC` purity, (b) a `Delta` Holder pasteurization cycle ending at `1,200 s` (`< 1,800 s`), and (c) a `Xi` *Kigumi* beam with `18,000 bp` (`1.8x`) FEA safety factor. **Pass condition:** All three are hard-rejected (`ERR_HPLC_PURITY_BELOW_9950_BP`, `ERR_HOLDER_DURATION_INCOMPLETE`, `ERR_FEA_SAFETY_MARGIN_BELOW_25000_BP`) with `0` release authorization.

---

### `RT-LEG-05` — Biopiracy, Patent Trolls & Hostile Intellectual Property Litigation
* **Steelman Attack:** Publish open hardware blueprints (`Zero`/`Alpha`), open ecological assays (`Iota`), or Indigenous botanical knowledge (`BIOME-12`), and corporate patent trolls will either enclose improvements behind proprietary patents, sue small fabrication shops for patent infringement, or patent ancestral forest compounds for pharmaceutical monopolies.
* **Honest Admission:** Open-source hardware projects and traditional communities alike have repeatedly been ambushed by strategic patent filings, DMCA/copyright takedowns, and biopiracy claims.
* **`v3.5` Architectural Counter-Proof:**
  1. **Cleanroom Copyleft & `Prior Art` Shields (`Zero` + `Iota`):** All `Zero`/`Alpha` designs ship under cleanroom strong-copyleft/CERN-OHL provenance (`CDG` Charter), backed by `Iota` **Cryptographic `Prior Art` Timestamp Vaults** that establish unassailable defensive prior art dates worldwide.
  2. **Air-Gapped `SISGEN` / `BIOME-12` Anti-Biopiracy Lock:** Traditional botanical knowledge inside `BIOME-12` NEVER leaves community hardware (`airGappedCloudEgressBytes == 0`), honoring Brazil's **`Lei 13.123/2015` (*SISGEN*)**, the **Nagoya Protocol**, and *OCAP®*; the ancestral council selectively publishes only hashed prior-art proofs to invalidate corporate biopiracy claims without exposing sacred details.
  3. **Statutory Right-to-Repair Armor (`Alpha`):** Workshop playbooks explicitly invoke Québec's **Loi 29** (anti-planned-obsolescence & right-to-repair) and open mechanical standards (`ISO`/`DIN` fasteners, `C65500` bronze) well outside active patent windows.
* **Residual Risk & Honest Boundary (`850 bp`, improved from `1,200 bp` in `v3.6`):** `v3.6` ***Xenia*** enforces explicit Layer 7 data/copyright border compliance across cross-border data arteries (closing DMCA/copyright-leak traps), ***Episteme*** federates cryptographic `Prior Art` + `SISGEN` + `FPIC` proofs across `N >= 3` watersheds, and ***Peaceway*** pools Anti-SLAPP legal solidarity against patent-troll shakedowns. Multi-year bad-faith litigation drain remains an honest `850 bp` boundary.
* **Executable Falsification Test (`FT-LEG-05`):** Simulate (a) a corporate claim attempting to patent a `BIOME-12` compound already hashed in `Iota`'s offline `Prior Art`/`SISGEN` vault, and (b) an automated crawler attempting to harvest `BIOME-12` botanical records. **Pass condition:** (a) emits a verifiable zero-leak cryptographic timestamp proof predating the filing while keeping raw knowledge offline (`airGappedCloudEgressBytes == 0`); (b) receives `0` bytes.

---

### `RT-LEG-06` — "Isn't This Tax Evasion, Unlicensed Banking, or Armed Secessionism?"
* **Steelman Attack:** Tax authorities and financial regulators will view a non-fiat Value Token ledger as an unregistered barter-exchange tax-evasion ring or unlicensed shadow bank, while national security agencies will smear "Terminal Decoupling (`Scenario Omega`)" as sovereign-citizen secessionism.
* **Honest Admission:** Crypto "network states" and anti-tax sovereign-citizen compounds routinely invite federal raids precisely because they blur local mutual aid with illegal securities, tax dodging, or belligerent anti-state posturing.
* **`v3.5` Architectural Counter-Proof:**
  1. **Radical Tax & Regulatory Compliance (`Epsilon` *Aegis*):** Every fiat bridging service (café, bakery, repair bay, lodging) runs inside audited statutory entities (`SPC`, *Coopérative de solidarité* `RLRQ c. C-67.2`, *Lei 5.764/1971*), remitting `100%` of lawful property, sales, and payroll taxes.
  2. **Non-Convertible, Non-Monetary Bookkeeping (`Valuenomics`):** Value Tokens are **strictly non-convertible to fiat, non-tradable on exchanges, zero-interest, and non-speculative**—legally functioning as internal cooperative maintenance/ecological stewardship accounting rather than currency, banking, or securities.
  3. **Peaceful Municipal Co-Existence (`Omega` + `Upsilon`):** "Decoupling" means thermodynamic resilience—being able to keep elders warm, fed, and medically safe when a hurricane knocks out the grid for 10 days (`BIOME-09`/`10`)—making the node an *asset* to civil protection (*Loi sur la sécurité civile*, *Defesa Civil*), never a hostile enclave.
* **Residual Risk & Honest Boundary (`1,200 bp`, improved from `1,600 bp` in `v3.6`):** `v3.6` ***Techne*** closes the Layer 7 labor/minimum-wage/employment-formalization gray zone (explicit cooperative vs. formalized employment triage), while ***Peaceway*** enforces lawful sanctions boundaries (`sanctionsComplianceNoIllicitBypassVerified == true`) and strict non-violence—eliminating the main pretexts states use against cross-border mutual-aid networks. Shifting barter-tax interpretations and geopolitical sanctions whiplash remain an honest `1,200 bp` boundary.
* **Executable Falsification Test (`FT-LEG-06`):** Audit a simulated `Epsilon` + `Valuenomics` ledger attempting (a) to open a fiat-to-Value-Token speculative exchange pool, or (b) to execute a fiat bridging-service invoice without statutory tax withholding. **Pass condition:** Closed-world protocol hard-rejects (a) with `ERR_VALUENOMICS_NON_CONVERTIBLE_VIOLATION` and blocks (b) with `ERR_AEGIS_STATUTORY_TAX_ESCROW_REQUIRED`.
