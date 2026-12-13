# Module 03: Layer 6 UI/UX, Constellation of Application Lenses & Screenless Modalities — Scenario Iota (`SCN-IOTA-EPISTEMIC`)

* **Scenario:** Scenario Iota — Epistemic Open Science, Metrology Replication & Alexandria Commons (`SCN-IOTA-EPISTEMIC`)
* **Master Detailed Index:** [./README.md](./README.md)
* **Portuguese Mirror:** [../bra/detailed/03_ui_ux_and_lenses.md](../bra/detailed/03_ui_ux_and_lenses.md)

---

## 1. Variety-Attenuating & Null-Parity Design Philosophy for Wet-Labs, Observatories & Reading Rooms

Researchers pipetting reagents in a wet-lab, farmers logging field soil moisture across valleys, and children exploring mathematics in a Socratic Inquiry Circle need **calm, distraction-free instruments that celebrate honest null findings and never leak student questions**. Scenario Iota's Layer 6 surface (`col-commonsd` + `col-gatewayd`) enforces **metrology-gated variety attenuation and $R_0$-private curiosity** across both `IotaEpistemicMetrologyAndReplicationNode` (Domain A) and `IotaAlexandriaCommonsAndRagBinderyNode` (Domain B):

* **Automatic $\le 50\,\mathrm{bp}$ Calibration Preemption (No Polluted Datasets):** When a researcher pairs a pH probe, analytical balance, or spectrometer to the Epistemic Lab Notebook, Layer 6 silently verifies its latest calibration timestamp and drift (`<= 50 bp` / $0.5\%$). If drift exceeds $50\,\mathrm{bp}$, data entry locks calmly and walks the steward through a 2-point reference buffer calibration before a single noisy data point can enter the graph.
* **First-Class Visual Prominence for Null & Disproven Hypotheses:** In the Multi-Node Replication Workbench, disproven hypotheses and null trials ($p \ge 100\,\mathrm{bp}$) render with the exact same typographic badge and stewardship reputation weight as positive discoveries—ending the file-drawer bias forever.

---

## 2. Constellation of Layer 6 Application Lenses & Screenless Modalities

| Application Lens / Screenless Modality | Target Domain & RBAC Scope | Human Experience, Physical Controls & Variety Attenuation |
| :--- | :--- | :--- |
| **1. Pre-Registered Epistemic Lab Notebook (*The Workshop Lens*)** | **Domain A (`IotaEpistemicMetrologyAndReplicationNode`)** (`iota:researcher`, `crdt:sync`, `R0_GUEST` calibration mode) | Wet-lab and field E-Ink slate wired over USB/Modbus to analytical balances, pH meters, and `XRF`/`NIR` spectrometers. Enforces pre-registration (`preRegisteredHypothesisHash`) and $\le 50\,\mathrm{bp}$ instrument calibration drift before unlocking data capture. Includes a one-button **Pathway 4 Citizen-Science Sanctuary Mode (`AnonymousAlexandriaAndMetrologySanctuaryPassV50`)** for free neighbor instrument calibration and water/soil assays. |
| **2. Multi-Node Replication & Three Sovereign Libraries Workbench (*Scenario Zero Forge Studio Lens*)** | **Domain A (`IotaEpistemicMetrologyAndReplicationNode`)** (`iota:canonizer`, `gov:ratify`, `zero:forge`) | Side-by-side replication curve comparator across $N \ge 3$ independent nodes (`storageVolumeCm3`, `transportMassMg`). Compiles the **Deterministic Read-Back** for `OntologicalParameterCalibrationProposal`, tracks the node's 5-pillar **Intent-Serving Fitness ($\mathcal{F}_{\mathrm{node}}$)**, and orchestrates **`MultiNodeReplicationToOntologyCalibrationMontageV50`** and **`AlexandriaRagPaperBinderyAndInquiryMontageV50`**. |
| **3. Alexandria Offline Reader, 3D `Oasis` Physics Sandbox & $R_0$-Private Socratic Tutor** | **Domain B (`IotaAlexandriaCommonsAndRagBinderyNode`)** (`crdt:read`, `r0:local_only`) | Distraction-free search across millions of offline `IPFS`/`IPLD` papers, books, and schematics, paired with interactive 3D `Oasis` ecology/physics simulations and a local open-weight Socratic tutor that cites exact textbook paragraphs while keeping student queries $100\%$ private in $R_0$ (`studentQueryR0PrivateVerified == true`). |
| **4. 300-Year Archival Rag-Paper Field Manuals & Wet-Lab Ledgers** | **Domain B (`IotaAlexandriaCommonsAndRagBinderyNode`)** (`iota:bindery`, screenless physical books) | Screenless, acid-free (`7,500..8,500 mpH`) linen/cotton rag-paper books (`Scenario Nu` rags + `Scenario Theta` alkaline lime) Smyth-sewn and stamped with QR content-addressed graph anchors (`alexandriaContentCid`) for muddy fields, forest canopies, and solvent benches where electronics should not go. |
| **5. `Almanac` — Living Epistemic, Skill & Labor Commons App (`LENS-KAPPA-IOTA-ALMANAC`, `/l6/almanac`)** | **Domain A & B + `Scenario Kappa`** (`iota:researcher`, `kappa:learner`, `r0:local_only`) | Unifies `Scenario Iota`'s newly replicated $N \ge 3$ protocol updates, null-result discoveries, and open Inquiry Circles with `Scenario Kappa`'s $R_0$-private `BKT` skill paths and `Scenario Sigma`/`Pi` non-coercive labor pulses—optionally projecting a read-only sync summary (`IotaKappaAlmanacToInnerEyeMontageV50`) into the resident's **`Inner Eye`** (`Scenario Tau` `/l6/tau/inner-eye`, `zeroCoerciveLaborScoringVerified == true`). |

---

## 3. Mandatory Deterministic Read-Backs (ASCII Wireframe)

Before canonizing an empirical update to a shared parameter in the **Three Sovereign Libraries** via `IotaEpistemicMetrologyAndReplicationNode` (paired with `IotaAlexandriaCommonsAndRagBinderyNode` archival printing and defensive prior-art publication), the guild stewards confirm a hardware-attested **Deterministic $N \ge 3$ Replication & Metrology Read-Back**:

```text
+------------------------------------------------------------------------------+
| [SCN-IOTA-EPISTEMIC] DETERMINISTIC N>=3 REPLICATION & CALIBRATION READ-BACK  |
+------------------------------------------------------------------------------+
| NODE   : IotaEpistemicMetrologyAndReplicationNode & IotaAlexandriaCommonsAndRagBinderyNode
| MONTAGE: MultiNodeReplicationToOntologyCalibrationMontageV50 & AlexandriaRagPaperBinderyAndInquiryMontageV50
| TARGET : https://w3id.org/collective/v1/soil_vwc_retention_baseline_bp       |
+------------------------------------------------------------------------------+
| 1. PRE-REGISTRATION & VETO   : b3:iota-prereg-terrapreta... | Biosafety: PASS|
| 2. METROLOGY DRIFT GATE      : Max Drift: 18 bp (0.18% <= 50 bp limit) [PASS]|
| 3. N >= 3 NODE REPLICATION   : N = 4 Independent Nodes | p-value: 35 bp (<1%)|
|    Null-Result Counter-Data  : 0 contradictory null cohorts (Parity: ACTIVE) |
| 4. PARAMETER UPDATE          : Old: 3,400 bp -> New Replicated: 4,150 bp     |
| 5. RAG-PAPER & LAB LOGISTICS : storageVolumeCm3 = 140,000 cm3 | 300-Yr pH 8.1|
|                                transportMassMg  = 92,000,000 mg (92.0 kg)    |
| 6. DEFENSIVE PRIOR ART CID   : bafybeiiotapriorartterrapretastruvite2026v33  |
+------------------------------------------------------------------------------+
| [ CO-SIGN WITH HARDWARE KEYS TO UPDATE SOVEREIGN LIBRARIES & PUBLISH ART ]   |
+------------------------------------------------------------------------------+
```

---

## 4. `v3.5` Offline Metrology, Socratic Tutor & Three-Tier Paper Bench Console (`/l6/iota/epistemic-bench-console`)

Built as a zero-dependency E-Ink/HTML5 console for wet-labs, reading rooms, and rag-paper binderies, `/l6/iota/epistemic-bench-console` pairs public empirical calibration and $N \ge 3$ null-result parity with volatile-only `R0` *Socratic Tutor* privacy and unobserved Blind Hydropulper disposal.

```text
+------------------------------------------------------------------------------+
| /l6/iota/epistemic-bench-console           [OFFLINE E-INK | ZERO-FLOAT SI]   |
+------------------------------------------------------------------------------+
| DOMAIN A: METROLOGY DRIFT GATE & N >= 3 NULL-RESULT PARITY                   |
|  Trial ID : iota-trial-watershed-biochar-114 Ref Std : oiml-f1-100g-004      |
|  Ref / Obs: 100000 mg / 100032 mg            Drift   : 3 bp (<= 50 bp PASS)  |
|  Cohort N : 3 independent nodes (>= 3 OK)    p-Value : 3400 bp (NULL RESULT) |
|  Parity   : nullResultPublicationParityVerified = TRUE (Weight: 10000 bp)    |
|  Biosafety: dualUsePathogenOrWeaponVetoActive = TRUE   AirGapVault: READY    |
|  Class    : MetrologyDriftAndReplicationLedgerV50                            |
+------------------------------------------------------------------------------+
| DOMAIN B: SOCRATIC TUTOR (R0 PRIVATE) & THREE-TIER PAPER / BLIND PULPER      |
|  Guidance : socraticInquiryOverDirectAnswersEnforced = TRUE (0 spoon-feed)   |
|  Mentors  : aiTeachingOrMentorReplacementForbidden = TRUE  (Human-First)     |
|  SimBridge: oasisSingleGodToolMythRejected = TRUE (Zero / OSS-First L7)      |
|  Privacy  : studentQueryR0PrivateVerified = TRUE | 0 Node/Peer Transcripts   |
|  PaperTier: TIER_3_ARCHIVAL_300YR_RAG_PAPER  pH: 8100 mpH | Chlorine: 0 mg   |
|  Consent  : secondLayerConsentAndReviewBeforePromotionRequired = TRUE        |
|  Pulper   : zeroInspectionPrivatePaperPulpingVerified = TRUE (48 s <= 60 s)  |
|  Class    : SocraticInquiryAndThreeTierPaperLedgerV50                        |
+------------------------------------------------------------------------------+
| [1] Emit MetrologyCalibrationAndNullParityAuditIntent  [2] Launch Calibration|
| [3] Emit SocraticInquiryAndBlindPulperAuditIntent      [4] Guildmark Handoff |
+------------------------------------------------------------------------------+
```

### 4.1 Hard UI Invariants
- **Strict Null-Result Visual Parity:** Positive (`pValueBp < 100`) and null/negative (`pValueBp >= 100`) cohorts render in identical typography, placement, and `Almanac` feed weight (`10000 bp`), eliminating file-drawer bias from the interface itself.
- **Zero-Persistence Socratic Session Buffer:** The `/l6/iota/socratic-tutor` view runs exclusively inside volatile `R0` memory; closing the tab or locking the E-Ink reader immediately zeros the inquiry buffer with zero writes to node storage or peer logs (`zeroNodeOrPeerTranscriptPersistenceVerified == true`).
- **Unobserved Pulper Mode:** The Blind Hydropulper station provides only a mechanical start switch and `< 60 s` timer readout—no camera, no barcode/NFC scanner, and no user login prompt.

---

## 5. `v3.6` Lens: ***Episteme*** — Cross-Border `R3`–`R6` Replication, Anti-Biopiracy & Portable *Guildmark* Bridge Console (`LENS-IOTA-EPISTEME`, `/l6/iota/episteme`)

***Episteme*** explicitly leaves all local scientific inquiry, Socratic curiosity, wet-lab notebooks, and apprenticeship mentorship inside their existing lenses (*Epistemic Lab Notebook*, *Replication Workbench*, ***Socratic Tutor***, ***Almanac***, and ***Guildmark*** — `existingInquiryAndCraftLensesPreserved == true`), surfacing only the cross-border `R3`–`R6` federation and portability bridge:

```text
+------------------------------------------------------------------------------+
| [LENS-IOTA-EPISTEME] EPISTEME — CROSS-BORDER SCIENCE & GUILDMARK (/episteme) |
| Boundary Role: R3-R6 BRIDGE ONLY (Socratic Tutor / Lab / Guildmark INTACT)   |
+------------------------------------------------------------------------------+
| 1. CROSS-BIOREGION N >= 3 REPLICATION & PRIOR-ART GATE (From Lab Workbench): |
|  • Independent Replicating Nodes : N = 3 Bioregions (Drift 25 bp <= 50 bp)   |
|  • Null / Negative Result Parity : OPENLY PUBLISHED (10,000 bp Equal Weight) |
|  • Defensive Prior Art Timestamp : SIGNED (Patent Enclosure: BANNED)         |
|  • Ancestral & Dual-Use Shields  : BIOME-12 FPIC/SISGEN ON | Dual-Use: BLOCK |
+------------------------------------------------------------------------------+
| 2. PORTABLE BBS+ GUILDMARK BRIDGE (From LENS-KAPPA-GUILDMARK -> TECHNE):     |
|  • Selective-Disclosure Proof    : BBS+ Verified | 0 B R0 PII | 0 BCC Rent   |
|  • Internal Collective Standing  : INSTANT SISTER-NODE CRAFT RECOGNITION     |
|  • Layer 7 License Honesty       : NO STATE LICENSE IMPERSONATION ->         |
|    Exports Verifiable Hours Portfolio to Techne/Epsilon (CCQ/CREA/OIQ/RAC)   |
+------------------------------------------------------------------------------+
| [ PUBLISH N>=3 + PRIOR ART ] [ VERIFY BBS+ GUILDMARK ] [ EXPORT TO TECHNE ]  |
+------------------------------------------------------------------------------+
```
