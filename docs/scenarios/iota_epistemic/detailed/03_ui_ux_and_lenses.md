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
