# Detailed Engineering Suite (`v3.3`) — Scenario Iota: Epistemic Open Science, Metrology Replication & Alexandria Commons (`SCN-IOTA-EPISTEMIC`)

* **Scenario Identifier:** `SCN-IOTA-EPISTEMIC`
* **Horizontal Wave:** Wave E (Third Place, Epistemic R&D, Culture & Polycentric Guilds)
* **Conceptual Overview:** [../README.md](../README.md)
* **Brazilian & Lusophone Portuguese Edition (PT-BR):** [../bra/detailed/README.md](../bra/detailed/README.md) · [Conceptual PT-BR](../bra/README.md)
* **Versioned Full-Stack Specification (`v1.0`):** [../versions/v1_full_stack_spec.md](../versions/v1_full_stack_spec.md)
* **Architectural Decision Log:** [../CHANGELOG.md](../CHANGELOG.md)

---

## 1. Dual-Domain Epistemic Metrology/Replication & Alexandria Rag-Paper Bindery Architecture

Scenario Iota (`SCN-IOTA-EPISTEMIC`) is the scientific, metrological, pedagogical, and archival backbone of The Collective—curating the **Three Sovereign Libraries** (*Ontological Graph*, *Orchestration Registry*, *Physics Baseline*) across two coupled sovereign domains:

1. **Domain A (`IotaEpistemicMetrologyAndReplicationNode` — Pre-Registered Epistemic Lab Notebooks, $\le 50\,\mathrm{bp}$ Vibration-Isolated Metrology Vault, $N \ge 3$ Multi-Node Empirical Replication & 100% Null-Result Parity):**
   * Requires every agronomic trial (`Scenario Gamma`/`Eta`), alloy test (`Scenario Theta`), or phytochemical assay (`Scenario Chi`) to pre-register its hypothesis, control variables, and biosafety guardrails (`EpistemicResearchAndCurriculumIntent`) before sensor ingestion begins.
   * Hardware-enforces the **$\le 50\,\mathrm{bp}$ ($0.5\%$) Metrology Calibration Drift Gate (`instrumentCalibrationDriftMaxBp <= 50`)** against primary/secondary NIST/INMETRO reference standards; any instrument exceeding $50\,\mathrm{bp}$ drift is automatically diverted to a 10-minute calibration task before experimental observations can enter a replication cohort.
   * Canonizes empirical updates to shared ontological constants (`OntologicalParameterCalibrationProposal`) only after **$N \ge 3$ independent nodes (`independentReplicationNodeCountN >= 3`)** replicate the result at $p < 100\,\mathrm{bp}$ ($1\%$), while giving **100% equal publication parity to null and negative results (`nullResultPublicationParityVerified == true`)** and enforcing the **Hard Biosafety & Dual-Use Protocol of Refusal (`dualUsePathogenOrWeaponVetoActive == true`)**.
2. **Domain B (`IotaAlexandriaCommonsAndRagBinderyNode` — Offline Alexandria Content-Addressed Mesh Library, Multi-Age Dialogic Inquiry Circles & 300-Year Archival Rag-Paper Bindery):**
   * Mirrors the federation's censorship-resistant **Alexandria Commons** (`IPFS`/`IPLD` bundles synced over `Scenario Beta` dark fiber and DTN cargo-trike NVMe sneakernet), paired with a local, grounded open-weight Socratic tutor running strictly inside volatile $R_0$ privacy (`studentQueryR0PrivateVerified == true`).
   * Facilitates grade-free, curiosity-driven **Multi-Age Inquiry Circles** (bridging `Scenario Delta` early childhood wonder and `Scenario Phi` elder wisdom with `Scenario Zero` 3D `Oasis` physics sandboxes and `Scenario Kappa` bench mastery).
   * Pulps end-of-life natural linen, hemp, and organic cotton rags (`Scenario Nu`) with alkaline calcium carbonate/lime (`Scenario Theta`) into **300-Year Acid-Free Archival Paper** (`archivalPaperLongevityMinYears >= 300`, `paperPhMpH` $\in [7{,}500,\, 8{,}500]\,\mathrm{mpH}$), printing and Smyth-sewing durable field manuals, textbooks, and `Scenario Lambda` musical scores (`AlexandriaArchivalPrintIntent`).

---

## 2. Module Index (7-File Detailed Engineering Suite)

| Module File | Scope & Engineering Coverage |
| :--- | :--- |
| **[01_identities_and_ontologies.md](./01_identities_and_ontologies.md)** | Dual-Domain node identities (`IotaEpistemicMetrologyAndReplicationNode`, `IotaAlexandriaCommonsAndRagBinderyNode`), Pathway 4 open reading room, instrument calibration & citizen-science sanctuary (`AnonymousAlexandriaAndMetrologySanctuaryPassV50`), physical stock lots (`MetrologyStandardAndArchivalBookStockLotV50` with `storageVolumeCm3` & `transportMassMg`), $\le 50\,\mathrm{bp}$ metrology & $N \ge 3$ replication `SHACL` shapes, and the **6-Stage Operational Ontology Lifecycle** (`OntologyLifecycleIntent`). |
| **[02_semantic_intents.md](./02_semantic_intents.md)** | Full JSON-LD payloads (`@vocab: null`, 64-bit integer SI, `floats == []`) for `EpistemicResearchAndCurriculumIntent`, `ReplicationDatasetAttestation`, `OntologicalParameterCalibrationProposal`, `AlexandriaArchivalPrintIntent`, the two cross-scenario montages (`MultiNodeReplicationToOntologyCalibrationMontageV50` and `AlexandriaRagPaperBinderyAndInquiryMontageV50`), and the 4 autopoietic lifecycle intents (`NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`, `OntologyLifecycleIntent`). |
| **[03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md)** | Layer 6 Application Lenses (*Pre-Registered Epistemic Lab Notebook*, *Multi-Node Replication & Ontology Workbench*, *Alexandria Offline Reader & Socratic Tutor*, and *Archival Rag-Paper Field Manual & Lab Ledger*) plus deterministic read-backs. |
| **[04_governance_models.md](./04_governance_models.md)** | Unified voice $V_i(t) = 1 + R_i(t)$ across human scales ($N=1$ citizen scientist $\to N_s \ge 1, N_p > 1$ neighborhood Inquiry Circle $\to$ federated Epistemic & Metrology Guild), **Dormant Equilibrium ("The $\TeX$ Asymptote")**, Bicameral Biosafety Protocol of Refusal, the 5-pillar 64-bit integer **Intent-Serving Fitness Equation ($\mathcal{F}_{\mathrm{node}}$)**, and the **6-Gate Clean Termination Sequence**. |
| **[05_bpmn_workflows.md](./05_bpmn_workflows.md)** | Executable BPMN 2.0 state machines (`mermaid`), the **3-Tier Layer 4 BPMN Adaptation Cascade**, the $\le 50\,\mathrm{bp}$ metrology drift & $N \ge 3$ replication state machine, the 2 cross-scenario montage workflows (`MultiNodeReplicationToOntologyCalibrationMontageV50` & `AlexandriaRagPaperBinderyAndInquiryMontageV50`), and the 4 autopoietic lifecycle workflows. |
| **[06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md)** | Layer 7 adapters for open-access literature detox (`SciELO`, `arXiv`, `PubMed`, `Embrapa`), NIST/INMETRO primary standard cascades, **Defensive Prior-Art Publication** (`Planetary Lighthouse`, `INPI Art. 11 Lei 9.279/1996`, `SISGEN Lei 13.123/2015`), educational statutory shields (`LDB Arts. 23–24`), the Mundane Semantic Camouflage Filter, and Stage I $\to$ Stage III **Zero-Stat Liberation**. |

---

## 3. Architectural Invariants Summary

* **Strict 64-Bit Integer SI Wire Invariant:** All quantities use 64-bit signed integers (`int64_t`) in canonical SI / basis-point units (`mg`, `mm`, `cm3`, `mK`, `mpH`, `mW`, `cB`, `ms`, `s`, `bp`). Floating-point types are rejected at Layer 6 ingestion (`ERR_FLOAT_PROHIBITED`).
* **$\le 50\,\mathrm{bp}$ Metrology Drift Gate (`ERR_METROLOGY_DRIFT_EXCEEDS_50BP`):** Experimental sensor observations are blocked from entering a `ReplicationDatasetAttestation` if `instrumentCalibrationDriftMaxBp > 50` ($> 0.5\%$).
* **$N \ge 3$ Replication & Null-Result Parity (`ERR_INSUFFICIENT_REPLICATION_NODES`):** Ontological constants in `https://w3id.org/collective/v1/` cannot be modified unless `independentReplicationNodeCountN >= 3` and `nullResultPublicationParityVerified == true`.

---

## 4. `v3.5` Deep-Dive Engineering Artifacts Index

| Module | `v3.5` Section | Canonical Artifacts & Invariants |
| :--- | :--- | :--- |
| [`01_identities_and_ontologies.md`](./01_identities_and_ontologies.md) | §4 | `MetrologyDriftAndReplicationLedgerV50`, `SocraticInquiryAndThreeTierPaperLedgerV50`, `iota:MetrologySocraticAndPaperShape` (`instrumentCalibrationDriftMaxBp <= 50`, `independentReplicationNodeCountN >= 3`, `studentQueryR0PrivateVerified == true`, `blindPulperCycleMaxSec <= 60`) |
| [`02_semantic_intents.md`](./02_semantic_intents.md) | §4 | `MetrologyCalibrationAndNullParityAuditIntent`, `SocraticInquiryAndBlindPulperAuditIntent` (`@vocab: null`, 64-bit integer SI, `floats == []`) |
| [`03_ui_ux_and_lenses.md`](./03_ui_ux_and_lenses.md) | §4 | `/l6/iota/epistemic-bench-console` offline E-Ink/HTML5 metrology drift, $N \ge 3$ null parity, *Socratic Tutor* `R0` privacy & Blind Hydropulper bench console |
| [`04_governance_models.md`](./04_governance_models.md) | §5 | Exact 64-bit integer metrology drift proof (`<= 50 bp`), $N \ge 3$ null-result parity weighting (`10,000 bp`), and Second-Layer Consent / `R0` non-persistence invariants |
| [`05_bpmn_workflows.md`](./05_bpmn_workflows.md) | §5 | `IotaMetrologyReplicationAndThreeTierPaperProcess` (`col:zeroFloatVerified="true"`) Mermaid + executable BPMN 2.0 XML |
| [`06_layer7_providers_and_apis.md`](./06_layer7_providers_and_apis.md) | §5–§7 | Stage I Lab/Alexandria/Bindery Hardware BOM, Québec (`FR-CA`) `LIP`/`DEM`/`BAnQ`/`CNRC`/`Loi 25`/`OPIC`/`FPIC` Carapace, and 6 Field Runbooks (`LAB-01`..`LAB-06`) |

---

## 4. `v3.6` Lens Addition: ***Episteme*** (`Iota + Kappa`) Cross-Border `R3`–`R6` Replication, Anti-Biopiracy & Portable *Guildmark* Bridge (`/l6/iota/episteme`)

Preserving every existing scientific inquiry and craft lens (*Epistemic Lab Notebook*, *Replication Workbench*, ***Socratic Tutor***, ***Almanac***, and ***Guildmark*** — `existingInquiryAndCraftLensesPreserved == true`), all six modules add the **`v3.6` *Episteme*** (`LENS-IOTA-EPISTEME`) cross-border bridge:
* **Module 01:** `EpistemeCrossBorderScienceAndGuildmarkLedgerV50` + closed W3C `SHACL` contract [shacl_iota_episteme_v36.jsonld](../../../../core/6_intent/shacl/shacl_iota_episteme_v36.jsonld).
* **Module 02:** Zero-float `@vocab: null` `EpistemeCrossBorderReplicationAndPriorArtIntent` and `EpistemePortableGuildmarkAndTechneBridgeIntent`.
* **Module 03:** Offline E-Ink/HTML5 ***Episteme*** Cross-Border Bridge Console (`/l6/iota/episteme`) wireframe explicitly showing upstream handoff from existing lenses.
* **Module 04:** Non-Erasure Theorem, `N >= 3` Bioregional Replication & Anti-Biopiracy Gate, and Two-Layer *Guildmark*-to-*Techne* Recognition Proof.
* **Module 05:** Executable BPMN 2.0 XML `IotaKappaEpistemeCrossBorderBridgeProcess` (`col:zeroFloatVerified="true"`).
* **Module 06:** Cross-border `Prior Art` / `SISGEN` / Nagoya / Export-Control / Prior-Learning Equivalence Matrix (`EPI-01`..`EPI-04`).
