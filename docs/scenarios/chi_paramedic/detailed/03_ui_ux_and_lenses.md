# Module 03: Layer 6 UI/UX, Sovereign Operational Lenses, Edge SI Localization & ASCII Wireframes — Scenario Chi (`SCN-CHI-PARAMEDIC`)

* **Scenario:** Scenario Chi — Zero-LLM Clinical Triage, Primary Care & Assay-Gated Pharmacopoeia (`SCN-CHI-PARAMEDIC`)
* **Master Detailed Index:** [./README.md](./README.md)
* **Portuguese Mirror:** [../bra/detailed/03_ui_ux_and_lenses.md](../bra/detailed/03_ui_ux_and_lenses.md)

---

## 1. Constellation of 6 Sovereign Operational Lenses & Screenless Modalities

| Lens ID | Operational Lens Name | Target Node Domain & Persona | Key Constitutional UI/UX & Variety-Attenuation Guarantee |
| :--- | :--- | :--- | :--- |
| **`LENS-CHI-01`** | **Zero-LLM Deterministic Trauma Pager, Red Pull-Cord &Responder Decompression Console** | Domain A (`ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode`) — Street Medics & Trauma Clinicians | $100\%$ deterministic hardware/firmware dispatch (`< 500 ms` alert, `< 180 s` bedside arrival, `zeroLlmDeterministicTriageVerified == true`); auto-triggers `Scenario Sigma` decompression hold (`ZeroLlmTraumaDispatchToTertiaryFhirAndSigmaDecompressionMontageV50`). |
| **`LENS-CHI-02`** | **Dual `HPLC` / `GC-MS` $\ge 9{,}950\,\mathrm{bp}$ Open-Pharmacopoeia, *Farmácia Viva* & Non-Toxic Hygiene/Cosmetics Apothecary Slate** | Domain B (`ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNode`) — Analytical Chemists & Compounding Pharmacists | Enforces dual independent chemist + pharmacist co-sign on `HPLC`/`GC-MS` purity ($\ge 9{,}950\,\mathrm{bp}$), endotoxin ($\le 500\,\mathrm{mEU/mL}$), `0 mg` `PFAS`/parabens/phthalates in hygiene/cosmetics (`endocrineDisruptorPfasParabenPhthalateMg == 0`), and $[275{,}150,\, 277{,}150]\,\mathrm{mK}$ cold chain (`FarmaciaVivaAndOpenInsulinToDualHplcDispenseMontageV50`, `storageVolumeCm3`, `transportMassMg`). |
| **`LENS-CHI-03`** | **Private $R_0$ Clinical, Holistic (`PNPIC`), Physical/Occupational Therapy (`PT/OT`) & Midwifery Chart + `HL7/FHIR` Exporter** | Domain A (`ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode`) — Patients, Midwives, Dentists, Physical/Occupational Therapists & Primary Clinicians | Patient-keyed `R0_CLINICAL_ENCLAVE` chart linking holistic preventive care, musculoskeletal/ergonomic `PT/OT` rehabilitation (`Scenario Alpha`/`Xi`/`Lambda`), dental/midwifery care, and one-tap data-minimized `HL7/FHIR` + `Scenario Omicron` chosen-kin proxy handoff to `SUS SAMU 192` / tertiary hospitals. |
| **`LENS-CHI-04`** | **Non-Carceral Anti-Asylum Peer-Respite Sanctuary Console (`Lei 10.216/2001`)** | Domain A (`ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode`) — Peer-Respite Counselors, Occupational Therapists & Guests in Distress | Coordinates camera-free, calm garden sanctuary suites and expressive ergotherapy ateliers (Nise da Silveira legacy) for acute psychiatric or sensory distress with zero police dispatch (`nonCarceralPeerRespiteZeroPoliceVerified == true`). |
| **`LENS-CHI-05`** | **Blinded Communal Care, Therapy & Hygiene/Cosmetics Weather Map (`AnonymousCareAndHygieneAppetiteLeaseV50`) & Trauma Kit NFC Seal** | Domain A & B — Clinicians, PT/OT Therapists, Apothecary Compounders & Community Members | Displays blinded $k \ge 5$ community demand vectors for holistic preventive circles, physical/occupational therapy workshops, and zero-toxin soaps/sunscreens/balms (`memberR0HealthAndHygieneProfileZeroRetentionVerified == true`) alongside screenless NFC trauma kit seals. |
| **`LENS-CHI-06`** | **Pathway 4 Universal Emergency, Primary Care & Essential-Medicine Sanctuary Kiosk (`R0_GUEST`)** | Domain A & B — Walk-In Visitors in Medical or Mental-Health Crisis | Zero-login placard issuing `AnonymousClinicalAndEmergencySanctuaryPassV50` for unconditional care and essential medicine dispensation (`domesticCareTokenMinting == 0`) from tick zero. |

---

## 2. Edge SI Localization Functor & Deterministic Read-Backs

All wire payloads remain strictly 64-bit integer SI / basis-point (`bp`) units (`ms`, `s`, `bp`, `mK`, `mEU/mL`, `mg`, `cm3`), while the **Edge SI Localization Functor** renders clinician- and chemist-friendly displays:

* **`zeroLlmDeterministicTriageVerified: true`, `traumaPagerAlertMaxLatencyMs: 310`, `bedsideArrivalElapsedSec: 142` $\longrightarrow$** `[ZERO-LLM DETERMINISTIC CLASS 1 TRAUMA DISPATCH — Pager Alert: 310 ms (<= 500 ms) | Medic Bedside Arrival: 2 min 22 s (142 s <= 180 s)]`
* **`hplcGcMsPurityMinBp: 9972`, `endotoxinMaxMeuPerMl: 180`, `coldChainTempMinMk: 275650`, `coldChainTempMaxMk: 276450` $\longrightarrow$** `"Dual HPLC/GC-MS Purity: 99.72% (>= 99.50% Gate) | Endotoxin (LAL): 0.180 EU/mL (<= 0.500 EU/mL) | Cold Chain: 2.50 °C..3.30 °C"`
* **`storageVolumeCm3: 4500`, `transportMassMg: 1850000` $\longrightarrow$** `"Insulated Cold-Chain Insulin Cassette: 4.50 L (4,500 cm³) | Transport Mass: 1.85 kg (1,850,000 mg)"`

---

## 3. ASCII Wireframes for Key Operational Lenses

### 3.1 `LENS-CHI-01`: Zero-LLM Deterministic Trauma Pager & Automatic Responder Decompression Console (`Domain A`)
```text
+------------------------------------------------------------------------------+
| [LENS-CHI-01] ZERO-LLM DETERMINISTIC TRAUMA DISPATCH (did:col:chi:clinic-01) |
+------------------------------------------------------------------------------+
| [!] CLASS 1 EMERGENCY ALERT : Physical Red Pull-Cord / Phi 60 GHz Fall Radar |
| DETERMINISTIC PATH          : 100% Hardware/Firmware (0 LLM / 0 NLU Code!)   |
| PAGER LATENCY / ARRIVAL     : 310 ms Alert | 142 s Bedside Arrival (<180 s)  |
| FAST-PATH L2 PREEMPTION     : priority: 999 (Corridor Doors & Elevator Held) |
| TRAUMA KIT GEOMETRY         : Volume 32,000 cm3 (32 L) | Mass 9,400,000 mg   |
+------------------------------------------------------------------------------+
| POST-CALL AUTOMATIC RESPONDER CARE & TERTIARY ESCALATION:                    |
|  • Scenario Sigma Decompression Hold : AUTO-ARMED for Responding Medic Ring  |
|  [ Export HL7/FHIR + Omicron Chosen-Kin Proxy Packet to SAMU 192 / Hospital ]|
+------------------------------------------------------------------------------+
```

### 3.2 `LENS-CHI-02`: Dual `HPLC` / `GC-MS` $\ge 9{,}950\,\mathrm{bp}$ Open-Pharmacopoeia & *Farmácia Viva* Assay Slate (`Domain B`)
```text
+------------------------------------------------------------------------------+
| [LENS-CHI-02] DUAL HPLC/GC-MS OPEN-PHARMACOPOEIA & FARMÁCIA VIVA ASSAY SLATE |
+------------------------------------------------------------------------------+
| COMPOUND LOT     : LOT-CHI-OPEN-INSULIN-GLARGINE-AND-FARMACIA-VIVA-2026-11   |
| LINEAGE          : Scenario Eta Medicinal Flora + Scenario Theta Boro 3.3    |
| HPLC / GC-MS GATE: Purity 9,972 bp (99.72% >= 9,950 bp / 99.50% Min) [PASS]  |
| ACTIVE CONC. DEV.: +/- 45 bp (0.45% <= 200 bp / 2.00% Max)           [PASS]  |
| ENDOTOXIN (LAL)  : 180 mEU/mL (<= 500 mEU/mL Ceiling)                [PASS]  |
| COLD CHAIN       : 275,650..276,450 mK (2.50..3.30 °C Uninterrupted) [PASS]  |
| LOT GEOMETRY     : Volume 4,500 cm3 (4.5 L) | Mass 1,850,000 mg (1.85 kg)    |
+------------------------------------------------------------------------------+
| MANDATORY SEPARATION-OF-DUTIES CO-SIGN (Unlocks Pharmacy Cabinet Solenoid):  |
|  [x] Independent Kappa T3 Analytical Chemist  [x] Kappa T3 Pharmacist (CRF)  |
|  (If Purity < 9,950 bp or Temp > 277,150 mK -> Auto-Route to Mu Pyrolysis 99)|
+------------------------------------------------------------------------------+
```

### 3.3 `LENS-CHI-03` & `LENS-CHI-04`: Non-Custodial $R_0$ Pocket-Drive Exam Handover (`NonCustodialClinicalPocketDriveHandoverIntent`), Right-to-Destroy Medical Data & Anti-Asylum Peer-Respite Suite
```text
+------------------------------------------------------------------------------+
| [LENS-CHI-03/04] NON-CUSTODIAL R0 POCKET-DRIVE HANDOVER & PEER-RESPITE SUITE |
+------------------------------------------------------------------------------+
| NON-CUSTODIAL EXAM HANDOVER (LocalFirstR0PersonalPocketDriveV50):            |
|  • Clinic Custody : FORBIDDEN (clinicCustodyOfPersonalMedicalDataForbidden)  |
|  • Handed to You  : Notes + Measured Vitality/Equilibrium Assets (F=10000 bp)|
|  • Your Choice    : [Selective R0 / Inner Eye Integrate] or [Destroy Data]   |
|  • Clinical Common: Only k>=5 Aggregate Counter Retained (0 Personal Data!)  |
| LEDGER BILLING   : domesticCareTokenMinting == 0 (100% Unconditional Right)  |
+------------------------------------------------------------------------------+
| NON-CARCERAL PEER-RESPITE SANCTUARY (Lei 10.216/2001 — Nise da Silveira):    |
|  • Police Dispatch : HARD-BLOCKED (nonCarceralPeerRespiteZeroPolice == true) |
|  • Active Suite    : Garden Respite Room 2 (Unrecorded, Trauma-Informed Peer)|
+------------------------------------------------------------------------------+
```

### 3.4 `LENS-CHI-05` & `LENS-CHI-06`: Blinded Communal Care, Therapy & Hygiene Weather Map (`AnonymousCareAndHygieneAppetiteLeaseV50`) & Pathway 4 Universal Care Sanctuary
```text
+------------------------------------------------------------------------------+
| [LENS-CHI-05/06] BLINDED CARE/THERAPY/HYGIENE WEATHER MAP & PATHWAY 4 KIOSK  |
+------------------------------------------------------------------------------+
| BLINDED COMMUNAL CARE, PT/OT & HYGIENE RESONANCE MAP (k >= 5 | 0 R0 Profile):|
|  • Holistic Sleep, Acupuncture & Mulungu Tea Circle : 8,400 bp (k=19 Members)|
|  • Lower-Back & Wrist Ergonomic PT / OT Clinic      : 8,850 bp (k=16 Members)|
|  • Non-Nano Zinc Sunscreen & Babassu/Calendula Balm : 9,200 bp (0 mg PFAS!)  |
|  • Hydroxyapatite & Propolis Remineralizing Paste   : 8,700 bp Apothecary Lot|
|  [ Cast Blinded Care / Therapy / Hygiene Need (AnonymousCareAndHygieneLease)]|
+------------------------------------------------------------------------------+
| PATHWAY 4 UNIVERSAL EMERGENCY, THERAPY & HYGIENE SANCTUARY (R0_GUEST—Zero ID)|
|  • Token: AnonymousClinicalAndEmergencySanctuaryPassV50 (0 Tokens Billed)    |
|  [ Pull Red Cord for <180s Medic ]   [ Pick Up Free Hygiene & Care Kit ]     |
+------------------------------------------------------------------------------+
```

---

## 4. `v3.5` Offline Clinical, Pocket-Drive & Assay Dispensary Console (`/l6/chi/clinical-dispensary-console`)

Built as a calm, flicker-free (`0 Hz`) E-Ink/HTML5 terminal for clinic exam benches, *Steady Light* peer-respite rooms, and assay-gated dispensaries, `/l6/chi/clinical-dispensary-console` unifies `< 500 ms` Zero-LLM triage readiness, volatile-RAM `R0` pocket-drive chart handover, and solenoid-locked `HPLC`/`GC-MS` pharmacopoeia release.

```text
+------------------------------------------------------------------------------+
| /l6/chi/clinical-dispensary-console        [OFFLINE E-INK | ZERO-FLOAT SI]   |
+------------------------------------------------------------------------------+
| DOMAIN A: ZERO-LLM TRIAGE, NON-CUSTODIAL R0 CHART & STEADY LIGHT RESPITE     |
|  Clinic ID: chi-sanctuary-clinic-west-077                                    |
|  Triage   : zeroLlmDeterministicTriageVerified = TRUE (205 ms <= 500 ms OK)  |
|  Arrival  : 145 s (<= 180 s OK) | Police Dispatch: BANNED | Care Tokens: 0   |
|  Chart R0 : clinicCustodyOfPersonalMedicalDataForbidden = TRUE [RAM WIPED]   |
|  Respite  : unlockedPeerRespiteSuiteAvailable = TRUE | R0 Advance Dir: READY |
|  Class    : ZeroLlmTriageAndNonCustodialChartLedgerV50                       |
+------------------------------------------------------------------------------+
| DOMAIN B: ASSAY-GATED PHARMACOPOEIA, COLD CHAIN & HARM REDUCTION             |
|  Lot ID   : chi-open-insulin-lot-412   Dual Sign (Chemist+Pharm): VERIFIED   |
|  Purity   : 9972 bp (>= 9950 bp PASS)  Dosage Var: 85 bp (<= 200 bp PASS)    |
|  Endotoxin: 140 mEU/mL (<= 500 PASS)   Cold Chain: 276250 mK [275150..277150]|
|  Apothec. : 0 mg PFAS/Parabens/Phthalates | Drug Checking (FTIR/GC-MS): OPEN |
|  Wildkin  : economicEuthanasiaBanned = TRUE | Solenoid Gate: [UNLOCKED]      |
|  Class    : AssayGatedPharmacopoeiaAndApothecaryLedgerV50                    |
+------------------------------------------------------------------------------+
| [1] Emit ZeroLlmTriageAndPocketDriveHandoverAuditIntent [2] Wipe Exam RAM    |
| [3] Emit DualAssayPharmacopoeiaAndColdChainAuditIntent  [4] Route to Mu 99   |
+------------------------------------------------------------------------------+
```

### 4.1 Hard UI Invariants
- **Zero-LLM Critical Path:** Trauma, overdose, and cardiac alerts bypass every language model and network cloud dependency (`0` LLM tokens in path).
- **Mandatory Exam-End RAM Wipe:** Ejecting the patient's `LocalFirstR0PersonalPocketDriveV50` immediately zeroes the exam terminal's volatile RAM buffer and displays `[RAM WIPED]` (`clinicCustodyOfPersonalMedicalDataForbidden == true`).
- **Solenoid-Coupled Dispensary Lock:** If `hplcGcMsPurityMinBp < 9950`, `dosageToleranceMaxBp > 200`, or `observedColdChainTempMk` drifts outside `[275150, 277150] mK`, the cabinet solenoid locks physically and highlights `[4] Route to Mu 99` (`MED-02`).

---

## 5. `v3.6` Lens Console: ***Materia Medica*** Open Pharmacopoeia, MedTech & Privacy Console (`/l6/chi/materia-medica`)

Operates strictly in diskless volatile RAM on clinic, `MED-1` Open-MedTech/MRI, and `MED-2` `cGMP` analytical slates—never displacing *Steady Light*, *Harborline*, *Inner Eye*, or *Hearthstone*:

```text
+------------------------------------------------------------------------------+
| MATERIA MEDICA (/l6/chi/materia-medica) — OPEN HEALTH & PHARMA [v3.6 0-FLT]  |
+------------------------------------------------------------------------------+
| ACTIVE TIER : MED-2 (Bioregional cGMP ISO-5/7 Essential Medicines & Biologics|
| LADDER      : [MED-0 Clinic] -> [MED-1 Open MRI/MedTech] -> [*MED-2 cGMP*]   |
| R2 GUARD    : R2 Injectable Synthesis BANNED [OK] | Care Billing: 0 BCC [OK] |
+------------------------------------------------------------------------------+
| INDEPENDENT QC & MEDTECH INTERLOCKS (CHI + IOTA + ALPHA + THETA + KAPPA)     |
|  * IOTA Dual QC   : Maker != Releaser | HPLC: 9,965 bp | LAL: 250 mEU/mL [OK]|
|  * THETA/MU Loop  : Type-I Borosilicate | Failed Lot -> Mu 99 Pyrolysis  [OK]|
|  * ALPHA/LITHOS   : 0.05-0.5T Halbach Open MRI + PSA O2 + Open HPLC      [OK]|
|  * KAPPA/EPSILON  : CRM/CMQ/OIIQ/OPQ + ANVISA/Health Canada cGMP Bridged [OK]|
+------------------------------------------------------------------------------+
| CHI + TAU + PHI PRIVACY TRIAD                                                |
|  * CHI Pocket Drive : Scan/Rx -> R0 Drive ONLY | Exam RAM: WIPED ON EJECT[OK]|
|  * TAU Inner Eye    : Opt-In Projection ONLY   | Mobile Flash: 0 Bytes   [OK]|
|  * PHI Dignity      : 0 Cameras (60GHz mmWave) | DMA Living Will Linked  [OK]|
|  * Pharmacovigilance: k >= 5 Blinded Aggregate | PII Exported: 0 Bytes   [OK]|
+------------------------------------------------------------------------------+
| HONEST TIER-2 BRIDGE: Tertiary Surgery/Oncology/Blood -> SUS/RAMQ HL7/FHIR   |
| [ IOTA QC SIGN-OFF ] [ EJECT R0 DRIVE + WIPE RAM ] [ PRINT MINIMAL HL7/FHIR ]|
+------------------------------------------------------------------------------+
```


---

## 6. `v3.6` Lens Console: ***Wellcraft*** Preventive Vitality & *Inner Eye* Framework Console (`/l6/chi/wellcraft`)

Runs strictly locally against the member's `LocalFirstR0PersonalPocketDriveV50`—supplying socially grounded lifestyle models and practices to `Tau`'s optional *Inner Eye* with zero cloud wearables, zero scoring streaks, and zero productivity pressure:

```text
+------------------------------------------------------------------------------+
| WELLCRAFT (/l6/chi/wellcraft) — PREVENTIVE VITALITY & INNER EYE [v3.6 0-FLT] |
+------------------------------------------------------------------------------+
| EPISTEMIC (IOTA)  : Tier 1 Replicated (N = 4 Nodes) | Quackery Block: ACTIVE |
| NUTRITION (GAMMA) : Pantry Match Local-R0 | Hearth Signal: k >= 5 (0 B PII)  |
| BODY-MIND (LAMBDA): Futebol/Capoeira · Joy of Creating · Revel · Temenos     |
+------------------------------------------------------------------------------+
| TAU INNER EYE GROUNDING (READ-ONLY FRAMEWORK SOURCE — 0 L3-L5 WRITE-BACK)    |
|  * Measured Life (R0 Drive): Chi Lab Handover + Local Non-Cloud Sensors      |
|  * Vitality / Equilibrium  : Compare Chosen Practices vs Measured Reality    |
|  * Commitments             : 100% Voluntary Self-Shaped (0 Streaks/Shaming)  |
+------------------------------------------------------------------------------+
| PRIVACY & SOVEREIGNTY LOCKS                                                  |
|  * Cloud Wearables: 0 B [OK] | Mobile Flash: 0 B [OK] | Billing: 0 BCC [OK]  |
|  * Right-to-Destroy: GUARANTEED | Existing Chi/Iota/Gamma/Lambda/Tau: INTACT |
+------------------------------------------------------------------------------+
| [ EXPLORE IOTA GUIDE ] [ SEND BLINDED GAMMA NEED ] [ OPEN TAU INNER EYE ]    |
+------------------------------------------------------------------------------+
```


---

## 7. `v3.6` Lens Console: ***Chembench*** Green Fine Chemistry & Solvent Recovery Console (`/l6/chi/chembench`)

Mounted on fume-hood analytical and continuous-flow slates (`CHEM-1`/`CHEM-2`), visibly locking vessel quarantine between industrial (`Alpha`/`Nu`) and clinical/food (`Chi`/`Gamma`) lines:

```text
+------------------------------------------------------------------------------+
| CHEMBENCH (/l6/chi/chembench) — GREEN FINE CHEMISTRY [v3.6 0-FLOAT]          |
+------------------------------------------------------------------------------+
| ACTIVE TIER : CHEM-2 (Bioregional Continuous-Flow Microreactors & Bio-Cat)   |
| LAB SAFETY  : Residential Co-Loc BANNED [OK] | Buddy Stewards: 2 (>= 2) [OK] |
| REFUSAL LOCK: Weapons/Explosives/PFAS/Halogenated/CS2 Viscose: BANNED   [OK] |
+------------------------------------------------------------------------------+
| SIX-SCENARIO MATERIAL & QUARANTINE INTERLOCKS                                |
|  * CHI + IOTA : HPLC/GC-MS/FTIR Drift: 22 bp (<= 50) | Replicated N = 4 [OK] |
|  * VESSEL WALL: Industrial (Alpha/Nu) != Clinical/Food (Chi/Gamma)      [OK] |
|  * GAMMA FEED : Non-Food Byproduct/Surplus ONLY (Food-First Guard)      [OK] |
|  * ALPHA/NU   : Regen PCB Etchant · Bio-Resins · 0 mg Heavy/Azo Dyes    [OK] |
|  * MU CLOSURE : Solvent Recovery: 9,450 bp (>= 9,000) | Effluent: 0 ug  [OK] |
+------------------------------------------------------------------------------+
| STATUTORY CARAPACE: OSHA / NR-15 / CNESST WHMIS / IBAMA / CWC COMPLIANT [OK] |
| [ VERIFY VESSEL TAG ] [ START FLOW RUN ] [ REDISTILL SOLVENT ] [ MU 99 ]     |
+------------------------------------------------------------------------------+
```
