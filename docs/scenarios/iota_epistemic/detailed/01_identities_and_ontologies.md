# Module 01: Identities, Ontologies & Operational Ontology Lifecycle — Scenario Iota (`SCN-IOTA-EPISTEMIC`)

* **Scenario:** Scenario Iota — Epistemic Open Science, Metrology Replication & Alexandria Commons (`SCN-IOTA-EPISTEMIC`)
* **Master Detailed Index:** [./README.md](./README.md)
* **Portuguese Mirror:** [../bra/detailed/01_identities_and_ontologies.md](../bra/detailed/01_identities_and_ontologies.md)

---

## 1. Dual-Domain Sovereign Node Identities & Pathway 4 Sanctuary Passes

Scenario Iota separates vibration-isolated metrology calibration, pre-registered wet-lab experiments, and $N \ge 3$ multi-node ontological parameter canonization from the offline content-addressed Alexandria Mesh Library, $R_0$-private Socratic Inquiry Circles, and the 300-year rag-paper bookbindery using two distinct sovereign Layer 6 node classes over `col-commonsd`:

| Ontological Class / Identity | Domain & Ring Scope | Core Constitutional & Physical Responsibilities |
| :--- | :--- | :--- |
| **`IotaEpistemicMetrologyAndReplicationNode`** | **Domain A** (`R1_STEWARD` .. `R5_PLANETARY`) | Operates the vibration-isolated metrology reference vault (`instrumentCalibrationDriftMaxBp <= 50` / $0.5\%$ drift gate cascaded from primary NIST/INMETRO standards), pre-registered epistemic lab notebooks (`EpistemicResearchAndCurriculumIntent`), $N \ge 3$ multi-node replication verification (`ReplicationDatasetAttestation`, `independentReplicationNodeCountN >= 3`) with $100\%$ equal prominence for null and negative results (`nullResultPublicationParityVerified == true`), self-calibrating ontological updates (`OntologicalParameterCalibrationProposal`) across the **Three Sovereign Libraries**, and the **Hard Biosafety & Dual-Use Protocol of Refusal**. |
| **`IotaAlexandriaCommonsAndRagBinderyNode`** | **Domain B** (`R0_SELF` .. `R4_BIOREGION`) | Maintains the offline content-addressed **Alexandria Commons** (`IPFS`/`IPLD` shards synced via `Scenario Beta` fiber and DTN cargo-trike NVMe sneakernet), local open-weight Socratic tutor with $R_0$ query privacy (`studentQueryR0PrivateVerified == true`), grade-free multi-age Inquiry Circles (`Scenario Delta` $\to$ `Iota` $\to$ `Kappa` $\to$ `Phi` paired with 3D `Oasis` physics sandboxes), and the **300-Year Archival Rag-Paper Mill & Smyth-Sewn Bookbindery** (`AlexandriaArchivalPrintIntent`, pulping `Scenario Nu` end-of-life linen/cotton rags with `Scenario Theta` alkaline lime at `[7500, 8500] mpH`). |
| **`AnonymousAlexandriaAndMetrologySanctuaryPassV50`** | **Pathway 4 Sanctuary** (`R0_GUEST`, zero-surveillance) | Grants walk-in neighbors, students, independent farmers, and teachers immediate anonymous access from tick zero to: (a) full reading and rag-paper printing access to the offline Alexandria library with zero paywalls, (b) 10-minute calibration of personal pH meters, thermometers, and scales against $\le 50\,\mathrm{bp}$ secondary working standards, and (c) citizen-science water and soil testing (`AnonymousAppetiteLeaseV50`, `CCI-2`). |
| **`MetrologyStandardAndArchivalBookStockLotV50`** | **Physical Stock Lot** (`R1` .. `R4`) | Tracks every calibrated secondary working standard set (mass weights, PT100 reference probes, buffer solutions), `Scenario Theta` borosilicate 3.3 labware crate, 300-year acid-free rag-paper ream, bound archival manual lot, and DTN sneakernet NVMe cartridge with explicit 64-bit integer **`storageVolumeCm3`**, **`transportMassMg`**, and **`instrumentCalibrationDriftMaxBp`**. |
| **`MultiNodeReplicationToOntologyCalibrationMontageV50`** | **Cross-Scenario Montage 1** (`Eta`, `Gamma`, `Theta`, `Chi` $\leftrightarrow$ `Iota` Domain A $\leftrightarrow$ `Epsilon`, `Zero`, `Omega`) | Orchestrates pre-registered empirical trials across `Eta`/`Gamma`/`Theta`/`Chi` $\to$ $\le 50\,\mathrm{bp}$ metrology calibration gate in `IotaEpistemicMetrologyAndReplicationNode` $\to$ $N \ge 3$ independent node replication and `Scenario Epsilon` liquid-cooled compute simulation (`storageVolumeCm3`, `transportMassMg`) $\to$ updates the **Three Sovereign Libraries** (`OntologicalParameterCalibrationProposal`) and broadcasts timestamped **Defensive Prior Art** (`Planetary Lighthouse` / `INPI`). |
| **`AlexandriaRagPaperBinderyAndInquiryMontageV50`** | **Cross-Scenario Montage 2** (`Nu`, `Theta`, `Eta` $\leftrightarrow$ `Iota` Domain B $\leftrightarrow$ `Beta`, `Delta`, `Kappa`, `Lambda`, `Phi`) | Orchestrates end-of-life natural linen/cotton rags from `Scenario Nu` + alkaline lime buffer from `Scenario Theta` + rosin sizing from `Scenario Eta` $\to$ Hollander rag pulping, vegetable-ink printing, and Smyth-sewn bookbinding in `IotaAlexandriaCommonsAndRagBinderyNode` (`storageVolumeCm3`, `transportMassMg`) $\to$ distributes 300-year physical field manuals, `Scenario Lambda` musical scores, and `IPFS`/`IPLD` NVMe sneakernet drives via `Scenario Beta` to multi-age Inquiry Circles (`Delta` $\to$ `Iota` $\to$ `Kappa` $\to$ `Phi`). |

---

## 2. Canonical W3C `SHACL` Shapes & 64-Bit Integer SI Constraints

All payloads ingested by `col-commonsd` for `IotaEpistemicMetrologyAndReplicationNode` and `IotaAlexandriaCommonsAndRagBinderyNode` are validated against closed W3C `SHACL` shapes (`@vocab: null`, `sh:closed true`):

```turtle
@prefix sh: <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix col: <https://w3id.org/collective/v1/> .

col:EpistemicReplicationAndAlexandriaShape
    a sh:NodeShape ;
    sh:targetClass col:OntologicalParameterCalibrationProposal ;
    sh:closed true ;
    sh:property [
        sh:path col:intentId ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:nodeClass ;
        sh:in ( "IotaEpistemicMetrologyAndReplicationNode" "IotaAlexandriaCommonsAndRagBinderyNode" ) ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:preRegisteredHypothesisHash ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:instrumentCalibrationDriftMaxBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ;
        sh:maxInclusive 50 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:independentReplicationNodeCountN ;
        sh:datatype xsd:long ;
        sh:minInclusive 3 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:nullResultPublicationParityVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:dualUsePathogenOrWeaponVetoActive ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:studentQueryR0PrivateVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:archivalPaperLongevityMinYears ;
        sh:datatype xsd:long ;
        sh:minInclusive 300 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:paperPhMpH ;
        sh:datatype xsd:long ;
        sh:minInclusive 7500 ;
        sh:maxInclusive 8500 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:storageVolumeCm3 ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:transportMassMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] .

col:AlmanacEpistemicSyncProjectionShape
    a sh:NodeShape ;
    sh:targetClass col:AlmanacLivingNetworkSyncIntent ;
    sh:closed true ;
    sh:property [
        sh:path col:epistemicProtocolSyncBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ; sh:maxInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:skillNetworkSyncBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ; sh:maxInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:laborNetworkSyncBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ; sh:maxInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:studentQueryR0PrivateVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:innerEyeProjectionReadOnlyVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:zeroCoerciveLaborScoringVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] .

col:SocraticKnowledgeExplorationShape
    a sh:NodeShape ;
    sh:targetClass col:SocraticKnowledgeExplorationIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path col:socraticInquiryOverDirectAnswersEnforced ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Socratic Tutor guides by provoking inquiry, counter-questions, and primary-source grounding rather than dumping easy direct answers."
    ] ;
    sh:property [
        sh:path col:aiTeachingOrMentorReplacementForbidden ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Constitutional guardrail: Socratic Tutor assists digital knowledge exploration and NEVER assumes it can do the teaching or replace a human mentor."
    ] ;
    sh:property [
        sh:path col:alexandriaExactParagraphCitationRequired ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:multilingualMotherTongueInquiryEnabled ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:studentQueryR0PrivateVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:zeroNodeOrPeerTranscriptPersistenceVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:smartphonePermanentStorageForbidden ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:pluggableDomainSimulationToolingEnabled ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:oasisSingleGodToolMythRejected ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Oasis is one spatial/ecological rehearsal tool among many, never a single god-tool for every craft domain."
    ] ;
    sh:property [
        sh:path col:scenarioZeroMissingToolCommissionBridgeEnabled ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:l7OpenSourceAndFreeToolPreferenceEnforced ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:l7CommercialToolFallbackPermittedWhenNeeded ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] .

col:ThreeTierPaperLifecycleAndDisposalShape
    a sh:NodeShape ;
    sh:targetClass col:ThreeTierPaperLifecycleAndDisposalIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path col:paperLifespanTier ;
        sh:datatype xsd:string ;
        sh:in (
            "TIER_1_EPHEMERAL_DREAMING_PAPER"
            "TIER_2_MORTAL_LIVING_BOOKS_AND_JOURNALS"
            "TIER_3_ARCHIVAL_300YR_RAG_PAPER"
        ) ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:targetLifespanYearsMax ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:chlorineBleachMassMg ;
        sh:datatype xsd:long ;
        sh:hasValue 0 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:plasticLaminationMassMg ;
        sh:datatype xsd:long ;
        sh:hasValue 0 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:heavyMetalInkMassMg ;
        sh:datatype xsd:long ;
        sh:hasValue 0 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:closedLoopRepulpCyclesMax ;
        sh:datatype xsd:long ;
        sh:minInclusive 5 ; sh:maxInclusive 10 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:secondLayerConsentAndReviewBeforePromotionRequired ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Requires active second-layer consent and relevance/safety review before renewing Tier 2 works or promoting any artifact to Tier 3 300-year archival rag paper."
    ] ;
    sh:property [
        sh:path col:livingAuthorAndSubjectActiveConsentRequired ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:zeroInspectionPrivatePaperPulpingVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Guarantees unobserved < 60 s Blind Hydropulper disposal (0 cameras, 0 NFC identity) so private notebooks, love letters, and printed records return anonymously to slurry."
    ] ;
    sh:property [
        sh:path col:cleanCircularPaperReturnToCircleVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:storageVolumeCm3 ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:transportMassMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] .
```

### Constitutional Cross-Property `SHACL-SPARQL` Invariants
1. **$\le 50\,\mathrm{bp}$ Metrology Calibration Gate (`ERR_METROLOGY_DRIFT_EXCEEDS_50BP`):** Any `ReplicationDatasetAttestation` or `OntologicalParameterCalibrationProposal` with `instrumentCalibrationDriftMaxBp > 50` ($> 0.5\%$ drift) is rejected at Layer 6 ingestion and spawns an automated calibration job.
2. **$N \ge 3$ Replication & 100% Null-Result Parity (`ERR_INSUFFICIENT_REPLICATION_NODES`):** Shared ontological constants in the **Three Sovereign Libraries** cannot be updated unless `independentReplicationNodeCountN >= 3` and `nullResultPublicationParityVerified == true`.
3. **Hard Biosafety & Dual-Use Protocol of Refusal (`ERR_DUAL_USE_BIOSAFETY_VETO`):** Any protocol where `dualUsePathogenOrWeaponVetoActive == false` (gain-of-function pathogens, ecological gene drives, weaponizable chemistry) is permanently blocked in hardware and `SHACL`.

---

## 3. Six-Stage Operational Lifecycle of Semantic Intents, Meanings & Ontologies (`OntologyLifecycleIntent`)

Scenario Iota is the **federation's custodial anchor** for the 6-stage operational ontology lifecycle that complements the static mathematical proofs in the Layer 6 Companion Volume ([doc/book_layer6/chapters/02_uniform_semantic_foundation.tex](../../../../doc/book_layer6/chapters/02_uniform_semantic_foundation.tex)):

```mermaid
flowchart LR
    S1["Stage 1: Vernacular Emergence in G_dialect^(k)\n(e.g. 'ensaio de Terra Preta replicado', 'papel de trapo 300 anos', 'resultado nulo canonizado')"]
    S2["Stage 2: Edge SI Localization Functor & QUDT/SHACL Binding\n(mK, mpH, mg, mm, cm3, ms, bp <= 50; storageVolumeCm3 & transportMassMg)"]
    S3["Stage 3: @vocab:null, Zero-Float, RDFC-1.0 & 10,000-Tick Oasis Canary\n(3-Tier L4 Cascade stress test with 65bp sensor drift & N=3 null replication)"]
    S4["Stage 4: Working-Group Ratification V_i(t) = 1 + R_i(t)\n& Offline Context_CID Pinning in Three Sovereign Libraries"]
    S5["Stage 5: Downward Compilation, Dormant Equilibrium (TeX Asymptote)\n& Upward Substrate Drift Semantic Diff Decompilation"]
    S6["Stage 6: Stigmergic Thermodynamic Ranking\n& Non-Breaking @context Aliasing"]
    S1 --> S2 --> S3 --> S4 --> S5 --> S6
```

1. **Stage 1 — Vernacular Emergence in the Local Dialect Graph ($G_{\mathrm{dialect}}^{(k)}$):** Citizen scientists, inquiry facilitators, and bookbinders coin local vernacular terms—such as *"ensaio pareado de biocarvão com resultado nulo"* (paired biochar trial with null result), *"padrão secundário RBC de pH"* (RBC secondary pH working standard), or *"caderno costurado em papel de trapo de linho"* (Smyth-sewn linen-rag field notebook)—inside their node's local dialect graph.
2. **Stage 2 — Edge SI Localization Functor & QUDT 64-Bit Integer SI / W3C `SHACL` Binding:** Maps legacy scientific units (floating-point p-values, `%` error floats, pH floats, gsm paper weights) into canonical 64-bit integer SI properties (`instrumentCalibrationDriftMaxBp` in `bp`, `replicationPValueBp` in `bp`, `paperPhMpH` in `mpH`, `storageVolumeCm3`, `transportMassMg`).
3. **Stage 3 — `@vocab: null` Closure, Zero-Float Proof, `RDFC-1.0` Isomorphism & 10,000-Tick Oasis Canary:** Candidate schemas undergo deterministic `RDFC-1.0` canonicalization (`floats == []`) and a **10,000-tick Oasis (`Layer 1b`, `0x01`) simulation** testing the **3-Tier Layer 4 BPMN Cascade** against simulated `65 bp` spectrometer calibration drift and $N = 3$ negative-result replication cohorts.
4. **Stage 4 — Working-Group Ratification under $V_i(t) = 1 + R_i(t)$ & Offline `Context_CID` Pinning:** The bioregional Epistemic & Metrology Guild ratifies the schema under $V_i(t) = 1 + R_i(t)$ (enforcing $N_s > R_i(t) + 2$), pinning the immutable `Context_CID` across all **Three Sovereign Libraries** for 100% offline verification.
5. **Stage 5 — Downward Compilation, Dormant Equilibrium ("The $\TeX$ Asymptote") & Upward Substrate Drift Decompilation:** Ratified ontologies compile downward into Layer 4 BPMN guards and Layer 3 $\lambda_{\mathrm{ERC}}$ constants. Mature physical and mathematical ontologies enter **Dormant Equilibrium ("The $\TeX$ Asymptote")**—remaining 100% protected by the $B=1$ civic floor even after decades of zero edits ($\dot{r}_i(\tau) \to 0$)—until empirical **Substrate Drift** ($N \ge 3$ nodes measuring a shifted microclimatic or material constant) triggers an upward **Semantic Diff Proposal** decompiled back into Layer 6.
6. **Stage 6 — Stigmergic Thermodynamic Ranking & Non-Breaking `@context` Aliasing:** Replicated protocols and datasets (both positive and null) rise stigmergically in the Alexandria catalog based on empirical replication count and thermodynamic savings, while legacy property names remain permanently resolvable via non-breaking `@context` aliases.

---

## 4. `v3.5` Deep-Dive Closed-World Ontologies & SHACL Enforcement (`MetrologyDriftAndReplicationLedgerV50` & `SocraticInquiryAndThreeTierPaperLedgerV50`)

To bind scientific metrology (`<= 50 bp` calibration drift, $N \ge 3$ independent replication with 100% null-result parity, biosafety refusal, and air-gapped anti-biopiracy protection) together with `R0`-private *Socratic Tutor* inquiry and the Three-Tier Paper / Blind Hydropulper lifecycle, `Scenario Iota` (`v3.5`) defines two closed-world (`@vocab: null`) ledger classes validated by a unified SHACL shape.

### 4.1 `MetrologyDriftAndReplicationLedgerV50` (JSON-LD, Closed-World)

```json
{
  "@context": {
    "@vocab": null,
    "iota": "https://w3id.org/collective/v1/iota#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "trialRegistryId": { "@id": "iota:trialRegistryId", "@type": "xsd:string" },
    "referenceStandardRef": { "@id": "iota:referenceStandardRef", "@type": "xsd:string" },
    "referenceValueMg": { "@id": "iota:referenceValueMg", "@type": "xsd:integer" },
    "observedValueMg": { "@id": "iota:observedValueMg", "@type": "xsd:integer" },
    "instrumentCalibrationDriftMaxBp": { "@id": "iota:instrumentCalibrationDriftMaxBp", "@type": "xsd:integer" },
    "independentReplicationNodeCountN": { "@id": "iota:independentReplicationNodeCountN", "@type": "xsd:integer" },
    "pValueBp": { "@id": "iota:pValueBp", "@type": "xsd:integer" },
    "nullResultPublicationParityVerified": { "@id": "iota:nullResultPublicationParityVerified", "@type": "xsd:boolean" },
    "publicationProminenceWeightBp": { "@id": "iota:publicationProminenceWeightBp", "@type": "xsd:integer" },
    "dualUsePathogenOrWeaponVetoActive": { "@id": "iota:dualUsePathogenOrWeaponVetoActive", "@type": "xsd:boolean" },
    "publicRegistryExportForbidden": { "@id": "iota:publicRegistryExportForbidden", "@type": "xsd:boolean" },
    "recordedEpochSec": { "@id": "iota:recordedEpochSec", "@type": "xsd:integer" }
  },
  "id": "urn:collective:iota:metrology:trial-2026-q4-114",
  "type": "iota:MetrologyDriftAndReplicationLedgerV50",
  "trialRegistryId": "iota-trial-watershed-biochar-114",
  "referenceStandardRef": "urn:collective:iota:std:oiml-f1-100g-004",
  "referenceValueMg": 100000,
  "observedValueMg": 100032,
  "instrumentCalibrationDriftMaxBp": 3,
  "independentReplicationNodeCountN": 3,
  "pValueBp": 42,
  "nullResultPublicationParityVerified": true,
  "publicationProminenceWeightBp": 10000,
  "dualUsePathogenOrWeaponVetoActive": true,
  "publicRegistryExportForbidden": false,
  "recordedEpochSec": 1796950800
}
```

### 4.2 `SocraticInquiryAndThreeTierPaperLedgerV50` (JSON-LD, Closed-World)

```json
{
  "@context": {
    "@vocab": null,
    "iota": "https://w3id.org/collective/v1/iota#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "binderyBatchId": { "@id": "iota:binderyBatchId", "@type": "xsd:string" },
    "paperLifecycleTier": { "@id": "iota:paperLifecycleTier", "@type": "xsd:string" },
    "socraticInquiryOverDirectAnswersEnforced": { "@id": "iota:socraticInquiryOverDirectAnswersEnforced", "@type": "xsd:boolean" },
    "aiTeachingOrMentorReplacementForbidden": { "@id": "iota:aiTeachingOrMentorReplacementForbidden", "@type": "xsd:boolean" },
    "studentQueryR0PrivateVerified": { "@id": "iota:studentQueryR0PrivateVerified", "@type": "xsd:boolean" },
    "zeroNodeOrPeerTranscriptPersistenceVerified": { "@id": "iota:zeroNodeOrPeerTranscriptPersistenceVerified", "@type": "xsd:boolean" },
    "secondLayerConsentAndReviewBeforePromotionRequired": { "@id": "iota:secondLayerConsentAndReviewBeforePromotionRequired", "@type": "xsd:boolean" },
    "zeroInspectionPrivatePaperPulpingVerified": { "@id": "iota:zeroInspectionPrivatePaperPulpingVerified", "@type": "xsd:boolean" },
    "blindPulperCycleMaxSec": { "@id": "iota:blindPulperCycleMaxSec", "@type": "xsd:integer" },
    "paperPhMpH": { "@id": "iota:paperPhMpH", "@type": "xsd:integer" },
    "chlorineBleachMassMg": { "@id": "iota:chlorineBleachMassMg", "@type": "xsd:integer" },
    "recordedEpochSec": { "@id": "iota:recordedEpochSec", "@type": "xsd:integer" }
  },
  "id": "urn:collective:iota:paper:batch-2026-q4-208",
  "type": "iota:SocraticInquiryAndThreeTierPaperLedgerV50",
  "binderyBatchId": "alexandria-rag-tier3-208",
  "paperLifecycleTier": "TIER_3_ARCHIVAL_300YR_RAG_PAPER",
  "socraticInquiryOverDirectAnswersEnforced": true,
  "aiTeachingOrMentorReplacementForbidden": true,
  "studentQueryR0PrivateVerified": true,
  "zeroNodeOrPeerTranscriptPersistenceVerified": true,
  "secondLayerConsentAndReviewBeforePromotionRequired": true,
  "zeroInspectionPrivatePaperPulpingVerified": true,
  "blindPulperCycleMaxSec": 48,
  "paperPhMpH": 8100,
  "chlorineBleachMassMg": 0,
  "recordedEpochSec": 1796951400
}
```

### 4.3 Unified SHACL Validation Shape (`iota:MetrologySocraticAndPaperShape`)

```turtle
@prefix sh:   <http://www.w3.org/ns/shacl#> .
@prefix xsd:  <http://www.w3.org/2001/XMLSchema#> .
@prefix iota: <https://w3id.org/collective/v1/iota#> .

iota:MetrologySocraticAndPaperShape
    a sh:NodeShape ;
    sh:targetClass iota:MetrologyDriftAndReplicationLedgerV50 ,
                   iota:SocraticInquiryAndThreeTierPaperLedgerV50 ;
    sh:property [
        sh:path iota:instrumentCalibrationDriftMaxBp ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 50 ;
        sh:message "ERR_METROLOGY_DRIFT_EXCEEDS_50BP: Instrument drift must be <= 50 bp (0.50%)."
    ] ;
    sh:property [
        sh:path iota:independentReplicationNodeCountN ;
        sh:datatype xsd:integer ;
        sh:minInclusive 3 ;
        sh:message "ERR_INSUFFICIENT_REPLICATION_NODES: Canonization requires N >= 3 independent nodes."
    ] ;
    sh:property [
        sh:path iota:nullResultPublicationParityVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "Null and negative results must receive 100% equal publication parity."
    ] ;
    sh:property [
        sh:path iota:dualUsePathogenOrWeaponVetoActive ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "Hard Biosafety & Dual-Use Protocol of Refusal must remain active."
    ] ;
    sh:property [
        sh:path iota:socraticInquiryOverDirectAnswersEnforced ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "Socratic Tutor must guide via inquiry rather than dumping direct easy answers."
    ] ;
    sh:property [
        sh:path iota:aiTeachingOrMentorReplacementForbidden ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "Socratic Tutor must never claim to replace human mentors."
    ] ;
    sh:property [
        sh:path iota:studentQueryR0PrivateVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_SURVEILLANCE_OR_COERCION: Learner inquiry logs stay strictly R0 private."
    ] ;
    sh:property [
        sh:path iota:zeroNodeOrPeerTranscriptPersistenceVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "Zero learner Socratic transcripts may persist on node or peer storage."
    ] ;
    sh:property [
        sh:path iota:secondLayerConsentAndReviewBeforePromotionRequired ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "Tier-2 renewal or Tier-3 archival promotion requires Second-Layer Consent & Review."
    ] ;
    sh:property [
        sh:path iota:blindPulperCycleMaxSec ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 60 ;
        sh:message "Unobserved Blind Hydropulper wet-destruction must complete within <= 60 seconds."
    ] ;
    sh:property [
        sh:path iota:chlorineBleachMassMg ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 0 ;
        sh:message "Zero chlorine bleach is permitted across all three paper lifecycle tiers."
    ] .
```

---

## 5. `v3.6` ***Episteme*** (`Iota + Kappa`) Cross-Border Replication, Anti-Biopiracy & Portable *Guildmark* Ledger (`LENS-IOTA-EPISTEME`, `/l6/iota/episteme`)

Anchored to [shacl_iota_episteme_v36.jsonld](../../../../core/6_intent/shacl/shacl_iota_episteme_v36.jsonld), `EpistemeCrossBorderScienceAndGuildmarkLedgerV50` enforces cross-border `R3`–`R6` `N >= 3` replication, defensive `Prior Art` + `BIOME-12` `FPIC`/`SISGEN` anti-biopiracy protection, zero-PII portable `BBS+` *Guildmark* credentials bridging into ***Techne*** / *Epsilon*, and strict non-erasure of existing inquiry and craft lenses:

```json
{
  "@context": {
    "@vocab": null,
    "iota": "https://w3id.org/collective/v1/iota#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "nodeId": "iota:nodeId",
    "lensId": "iota:lensId",
    "consoleRoute": "iota:consoleRoute",
    "existingInquiryAndCraftLensesPreserved": { "@id": "iota:existingInquiryAndCraftLensesPreserved", "@type": "xsd:boolean" },
    "directInquiryOrTeachingReplacementBanned": { "@id": "iota:directInquiryOrTeachingReplacementBanned", "@type": "xsd:boolean" },
    "independentReplicationNodeCount": { "@id": "iota:independentReplicationNodeCount", "@type": "xsd:integer" },
    "metrologyCalibrationDriftMaxBp": { "@id": "iota:metrologyCalibrationDriftMaxBp", "@type": "xsd:integer" },
    "negativeResultsPublishedOpenly": { "@id": "iota:negativeResultsPublishedOpenly", "@type": "xsd:boolean" },
    "defensivePriorArtTimestamped": { "@id": "iota:defensivePriorArtTimestamped", "@type": "xsd:boolean" },
    "patentEnclosureOfCommonsBanned": { "@id": "iota:patentEnclosureOfCommonsBanned", "@type": "xsd:boolean" },
    "fpicAndSisgenBiopiracyShieldVerified": { "@id": "iota:fpicAndSisgenBiopiracyShieldVerified", "@type": "xsd:boolean" },
    "dualUseWeaponsOrRestrictedTechBanned": { "@id": "iota:dualUseWeaponsOrRestrictedTechBanned", "@type": "xsd:boolean" },
    "bbsPlusZeroKnowledgeSelectiveDisclosureVerified": { "@id": "iota:bbsPlusZeroKnowledgeSelectiveDisclosureVerified", "@type": "xsd:boolean" },
    "crossBorderCredentialR0PiiBytes": { "@id": "iota:crossBorderCredentialR0PiiBytes", "@type": "xsd:integer" },
    "credentialRentOrTuitionFeeBcc": { "@id": "iota:credentialRentOrTuitionFeeBcc", "@type": "xsd:integer" },
    "l7StatutoryLicenseImpersonationBanned": { "@id": "iota:l7StatutoryLicenseImpersonationBanned", "@type": "xsd:boolean" },
    "l7PriorLearningBridgeExportEnabled": { "@id": "iota:l7PriorLearningBridgeExportEnabled", "@type": "xsd:boolean" },
    "exportControlHonestResidualFlag": { "@id": "iota:exportControlHonestResidualFlag", "@type": "xsd:boolean" }
  },
  "@type": "iota:EpistemeCrossBorderScienceAndGuildmarkLedgerV50",
  "nodeId": "did:key:z6MkrIotaEpistemeBridge01",
  "lensId": "LENS-IOTA-EPISTEME",
  "consoleRoute": "/l6/iota/episteme",
  "existingInquiryAndCraftLensesPreserved": true,
  "directInquiryOrTeachingReplacementBanned": true,
  "independentReplicationNodeCount": 3,
  "metrologyCalibrationDriftMaxBp": 25,
  "negativeResultsPublishedOpenly": true,
  "defensivePriorArtTimestamped": true,
  "patentEnclosureOfCommonsBanned": true,
  "fpicAndSisgenBiopiracyShieldVerified": true,
  "dualUseWeaponsOrRestrictedTechBanned": true,
  "bbsPlusZeroKnowledgeSelectiveDisclosureVerified": true,
  "crossBorderCredentialR0PiiBytes": 0,
  "credentialRentOrTuitionFeeBcc": 0,
  "l7StatutoryLicenseImpersonationBanned": true,
  "l7PriorLearningBridgeExportEnabled": true,
  "exportControlHonestResidualFlag": true
}
```

```turtle
@prefix iota: <https://w3id.org/collective/v1/iota#> .
@prefix sh:   <http://www.w3.org/ns/shacl#> .
@prefix xsd:  <http://www.w3.org/2001/XMLSchema#> .

iota:EpistemeCrossBorderScienceAndGuildmarkShape
    a sh:NodeShape ;
    sh:targetClass iota:EpistemeCrossBorderScienceAndGuildmarkLedgerV50 ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path iota:existingInquiryAndCraftLensesPreserved ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_EPISTEME_EXISTING_LENSES_PRESERVATION_REQUIRED: Episteme bridges borders without erasing Socratic Tutor, Lab Notebook, Almanac, or Guildmark."
    ] ;
    sh:property [
        sh:path iota:directInquiryOrTeachingReplacementBanned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_EPISTEME_EXISTING_LENSES_PRESERVATION_REQUIRED: Episteme may never replace local scientific exploration or mentorship lenses."
    ] ;
    sh:property [
        sh:path iota:independentReplicationNodeCount ;
        sh:datatype xsd:integer ; sh:minInclusive 3 ;
        sh:message "ERR_EPISTEME_REPLICATION_QUORUM_INSUFFICIENT: Cross-border empirical promotion requires >= 3 independent replicating nodes."
    ] ;
    sh:property [
        sh:path iota:metrologyCalibrationDriftMaxBp ;
        sh:datatype xsd:integer ; sh:minInclusive 0 ; sh:maxInclusive 50 ;
        sh:message "ERR_EPISTEME_METROLOGY_DRIFT_EXCEEDED: Metrology drift across federated labs must remain <= 50 bp."
    ] ;
    sh:property [
        sh:path iota:negativeResultsPublishedOpenly ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_EPISTEME_NULL_RESULT_PARITY_REQUIRED: Null and negative replication cohorts must be published with equal prominence."
    ] ;
    sh:property [
        sh:path iota:defensivePriorArtTimestamped ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_EPISTEME_PRIOR_ART_AND_ANTI_PATENT_REQUIRED: Open findings must receive cryptographic defensive Prior Art timestamps."
    ] ;
    sh:property [
        sh:path iota:patentEnclosureOfCommonsBanned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_EPISTEME_PRIOR_ART_AND_ANTI_PATENT_REQUIRED: Corporate patent enclosure of open commons discoveries is banned."
    ] ;
    sh:property [
        sh:path iota:fpicAndSisgenBiopiracyShieldVerified ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_EPISTEME_BIOPIRACY_FPIC_SISGEN_REQUIRED: BIOME-12 ancestral knowledge stays strictly gated by FPIC and SISGEN/Nagoya ABS."
    ] ;
    sh:property [
        sh:path iota:dualUseWeaponsOrRestrictedTechBanned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_EPISTEME_DUAL_USE_REFUSAL_TRIGGERED: Dual-use biopathogen, explosive, nuclear, or restricted weapons blueprints are strictly banned."
    ] ;
    sh:property [
        sh:path iota:crossBorderCredentialR0PiiBytes ;
        sh:datatype xsd:integer ; sh:minInclusive 0 ; sh:maxInclusive 0 ;
        sh:message "ERR_EPISTEME_CREDENTIAL_PII_LEAK: Portable cross-border BBS+ Guildmark proofs must leak strictly 0 B of R0 PII."
    ] ;
    sh:property [
        sh:path iota:credentialRentOrTuitionFeeBcc ;
        sh:datatype xsd:integer ; sh:minInclusive 0 ; sh:maxInclusive 0 ;
        sh:message "ERR_EPISTEME_TUITION_OR_CREDENTIAL_RENT_BANNED: Cross-border Guildmark verification carries strictly 0 BCC rent or tuition."
    ] ;
    sh:property [
        sh:path iota:l7StatutoryLicenseImpersonationBanned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_EPISTEME_L7_LICENSE_IMPERSONATION_BANNED: Portable Guildmarks never impersonate Layer 7 state licenses; bridge via Techne/Epsilon."
    ] .
```
