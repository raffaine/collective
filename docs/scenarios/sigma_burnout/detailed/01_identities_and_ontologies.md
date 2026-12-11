# 01 — Blinded Rest Identities, Volatile $R_0$ Somatic Buffers & The Ergonomic/Homeostatic Ontological Lifecycle (`SCN-SIGMA-BURNOUT`)

* **Directory Index:** [README.md](./README.md) | **Conceptual Parent:** [../README.md](../README.md)
* **Edição Brasil & Lusofonia (PT-BR):** [../bra/detailed/01_identities_and_ontologies.md](../bra/detailed/01_identities_and_ontologies.md)

---

## 1. Anti-Panoptic Identity & Credential Architecture for Rest, Care Leave, and Work-Bees

In legacy Layer 7 systems, "wellness" and "productivity" software operates as an invasive biometric panopticon—logging heart-rate variability, sleep stages, keystrokes, and sick-leave justifications into employer databases. Scenario Sigma inverts this completely: **the right to rest requires zero justification, zero biometric proof, and zero linkable audit trail**.

### 1.1 Homeostatic Identity & Privacy Matrix

| Credential / Signal Class | Cryptographic & Hardware Mechanism | Governance Voice $V_i(t) = 1 + R_i(t)$ Impact | Anti-Surveillance & Zeroization Rule |
| :--- | :--- | :--- | :--- |
| **1. 1-Bit Blinded Rest Projection (`RestIntent` + Physical Sanctuary Latch)** | Local GPIO reed switch on wooden-and-brass bedroom door latch or 1-tap `RestShield` signed by steward's `did:peer` key $\to$ projected into `col-commonsd` as a 1-bit state (`STEWARD_UNAVAILABLE_RESTING`) | **Zero penalty ($\Delta R_i = 0\,\mathrm{bp}$):** Steward's non-decaying Universal Civic Baseline $B = 1$ ($10{,}000\,\mathrm{bp}$) remains 100% active while $\dot{r}_i(\tau) = 0$. | `col-commonsd` strips the *reason* for rest at ingress; peer nodes and guild boards cannot distinguish a 20-minute afternoon nap from a mental-health day or vacation. |
| **2. Guilt-Free Task Return Token (`UNCLAIM_GUILT_FREE`)** | Unlinkable **BBS+ Blind Capability Presentation** returning an assigned task CID to the guild pull queue | **$\Delta R_i = 0\,\mathrm{bp}$:** Zero reputational slash; increments the task's anonymous `ergonomicDropCounter` by `+1`. | Because the drop counter is incremented via an unlinkable `BBS+` proof, the system detects *which task* is ergonomically broken ($\ge 3$ drops triggers a `DrudgeryAutomationQuestIntent`) without shaming *which steward* dropped it. |
| **3. Volatile $R_0$-Only Somatic Feel Envelope (`ChillLoop`)** | Local in-RAM ring buffer on personal $R_0$ slate/watch storing subjective `1..5` fatigue ratings (`0..10,000 bp`) with Schmitt-trigger bounds (`8,500 bp` upper / `4,500 bp` lower) | Automatically emits a local 1-bit `RestIntent` when cumulative exertion $\ge 8{,}500\,\mathrm{bp}$. | **Never leaves $R_0$ RAM (`r0:volatile_only`):** Zero network serialization schema exists for subjective fatigue ratings or biometric sensors; wiped in $< 100\,\mathrm{ms}$ on power-off or Decommission Gate 6. |
| **4. Dual-Freeze Care Leave Attestation (`CareLeaveDeclarationIntent`)** | Self-signed (up to 30 days) or `Scenario Chi`/`Phi`/`Delta` co-signed (multi-month) `did:peer` time-lock certificate in `col-kmsd` | **Freezes reputational decay ($\lambda_{\mathrm{eff}} = 0 \implies R_i(t) = R_i(t_{\mathrm{start}})$) AND freezes `Scenario Kappa` credential recency timers** while keeping $B = 1$ and $B_{\mathrm{baseline}} = 10{,}000\,\mathrm{bp}$ intact. | Only the boolean freeze flag (`dualFreezeActive: true`) and expiry epoch (`ms`) are visible to `col-kmsd`; clinical or family reasons remain strictly sealed in $R_0$. Never crosses `l6_l7.sock`. |
| **5. Anti-Martyrdom Dispersion Watchdog (`col-kmsd`)** | Rolling 28-day Gini/Herfindahl-Hirschman task-completion dispersion index over guild `N_s` DIDs | When any steward's domain share exceeds $4{,}000\,\mathrm{bp}$ ($40\%$), `col-kmsd` soft-caps their non-emergency queue and broadcasts an `AntiMartyrdomReliefBeacon`. | Protects hyper-conscientious founders from self-exploitation while funding priority `Scenario Kappa` apprentice fellowships until $k \ge 3$ stewards share the skill. |
| **6. Non-Human Companion Somatic Bond & Relief Lease (`CompanionAnimalCareAndSomaticBondLeaseV50`)** | Pairwise $R_0 \to R_1/R_2$ vouched companion-care relief token + `NonHumanCompanionSomaticCoRegulationIntent` | **$\Delta R_i = 0\,\mathrm{bp}$ & Full Dual-Freeze Eligibility:** Recognizes wordless animal-companion co-regulation (`nonVerbalNonPerformativeBondingRecognized == true`, `mandatoryGroupSocializationForRecoveryBanned == true`) and protects veterinary crisis / companion bereavement under Dual-Freeze Care Leave (`companionVeterinaryAndBereavementLeaveProtected == true`). | Automatically dispatches a trusted $R_1/R_2$ neighbor to walk, feed, and play with a resting or ill steward's companion animal (`companionCareReliefPodBacked == true`) with zero public telemetry. |

---

## 2. The Operational Lifecycle of Ergonomic, Care & Homeostatic Ontologies (`sigma:`)

Building on the mathematical invariants in the **Layer 6 Companion Volume** ([doc/book_layer6/chapters/02_uniform_semantic_foundation.tex](../../../../doc/book_layer6/chapters/02_uniform_semantic_foundation.tex)) and Scenario Zero's 6-stage ontological engine, Scenario Sigma stewards the **`https://w3id.org/collective/v1/homeostasis#` (`sigma:`)** namespace:

```mermaid
stateDiagram-v2
    [*] --> Stage1_VernacularStrain: Steward flags lived physical strain or repetitive drudgery
    Stage1_VernacularStrain: 1. Vernacular Strain & Care Naming (G_dialect Named Graph, Zero Biometric Surveillance)
    Stage2_QudtErgonomicBinding: 2. QUDT 64-Bit SI Ergonomic Binding (mg load, ms repetition, cB noise, bp dispersion) & SHACL Shape
    Stage3_OasisCanary: 3. RDFC-1.0 Isomorphism, Zero-Float Check & 10,000-Tick Oasis Anti-Burnout Canary (0x01)
    Stage4_RatificationPin: 4. Working-Group Ratification (V_i = 1 + R_i) & Offline Context_CID Pinning
    Stage5_ZeroStatRuntime: 5. Runtime Homeostasis, Zero-Stat Liberation & Pull-Only Queue Enforcement
    Stage5B_DrudgeryDecompilation: 5B. Upward L4->L6 Semantic Diff Wake-Up (>=3 Task Drops or Stage I Hard-Block -> Automation Bounty)
    Stage6_HistoricalAlias: 6. Non-Breaking @context Aliasing & Alexandria Ergonomic Archive

    Stage1_VernacularStrain --> Stage2_QudtErgonomicBinding: SigmaOntologyLifecycleIntent
    Stage2_QudtErgonomicBinding --> Stage3_OasisCanary: Strict @vocab:null + Zero-Float Gate
    Stage3_OasisCanary --> Stage4_RatificationPin: Passes <=15 hr/wk & <=4,000 bp Dispersion Gates
    Stage4_RatificationPin --> Stage5_ZeroStatRuntime: Pinned in /var/lib/collective/ontologies/
    Stage5_ZeroStatRuntime --> Stage5B_DrudgeryDecompilation: Task Hits >=3 UNCLAIM_GUILT_FREE or Stage I Machine Fault
    Stage5B_DrudgeryDecompilation --> Stage2_QudtErgonomicBinding: Compiles DrudgeryAutomationQuestIntent / Stage II Retrofit
    Stage5_ZeroStatRuntime --> Stage6_HistoricalAlias: Superseded by new Context_CID
```

### How Upward Semantic Diff Decompilation Converts Human Fatigue into Engineering Automation (`D1`, `D6`, `D7`)
In legacy workplaces, if three workers in a row quit or drop a back-breaking chore (such as hand-scrubbing 80 kg of muddy root vegetables in cold water or babysitting a failing Stage I scavenged machine), management blames the workers' "lack of grit." In Scenario Sigma, when `ergonomicDropCounter >= 3` or a Stage I appliance trips repeated mid-batch faults, `col-execd` **decompiles the friction upward (`L4` $\to$ `L5` $\to$ `L6`) into a visual Semantic Diff Card** on the guild's E-Ink board—automatically pre-filling a **`DrudgeryAutomationQuestIntent`** (for `Scenario Alpha` to build a stainless-steel rotary root washer or install a **Stage II Right-to-Repair Hybrid Retrofit Kit**). Once deployed, the chore disappears or becomes a calm 5-minute scheduled cartridge swap (**Zero-Stat Liberation**).

---

## 3. Governed Offline `@context` & Declarative W3C `SHACL` Shapes (`sigma_lifecycle_v32.jsonld`)

### 3.1 Offline `@context` Bundle (`context_sigma_homeostasis_v32.jsonld`)

```json
{
  "@context": {
    "@version": 1.1,
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/core#",
    "life": "https://w3id.org/collective/v1/lifecycle#",
    "sigma": "https://w3id.org/collective/v1/homeostasis#",
    "env": "https://w3id.org/collective/v1/envelope#",
    "qudt": "http://qudt.org/schema/qudt/",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "sh": "http://www.w3.org/ns/shacl#",

    "SigmaNodeGenesisIntent": "sigma:SigmaNodeGenesisIntent",
    "RestIntent": "sigma:RestIntent",
    "CareLeaveDeclarationIntent": "sigma:CareLeaveDeclarationIntent",
    "DrudgeryAutomationQuestIntent": "sigma:DrudgeryAutomationQuestIntent",
    "SigmaNodeEvolutionIntent": "sigma:SigmaNodeEvolutionIntent",
    "SigmaNodeDecommissionIntent": "sigma:SigmaNodeDecommissionIntent",

    "availabilityProjection1Bit": { "@id": "sigma:availabilityProjection1Bit", "@type": "xsd:string" },
    "reputationPenaltyBp": { "@id": "sigma:reputationPenaltyBp", "@type": "xsd:long" },
    "sanctuaryLatchClosed": { "@id": "sigma:sanctuaryLatchClosed", "@type": "xsd:boolean" },
    "sanctuaryAcousticCeilingCb": { "@id": "sigma:sanctuaryAcousticCeilingCb", "@type": "xsd:long" },
    "schmittUpperThresholdBp": { "@id": "sigma:schmittUpperThresholdBp", "@type": "xsd:long" },
    "schmittLowerThresholdBp": { "@id": "sigma:schmittLowerThresholdBp", "@type": "xsd:long" },

    "singleStewardMaxConcentrationBp": { "@id": "sigma:singleStewardMaxConcentrationBp", "@type": "xsd:long" },
    "minCrossTrainedStewardsK": { "@id": "sigma:minCrossTrainedStewardsK", "@type": "xsd:long" },
    "domesticCareTokenMinting": { "@id": "sigma:domesticCareTokenMinting", "@type": "xsd:long" },
    "weeklyStewardshipHoursPerMemberBp": { "@id": "sigma:weeklyStewardshipHoursPerMemberBp", "@type": "xsd:long" },

    "dualFreezeReputationDecayActive": { "@id": "sigma:dualFreezeReputationDecayActive", "@type": "xsd:boolean" },
    "dualFreezeKappaRecencyActive": { "@id": "sigma:dualFreezeKappaRecencyActive", "@type": "xsd:boolean" },
    "careLeaveDurationMs": { "@id": "sigma:careLeaveDurationMs", "@type": "xsd:long" },

    "ergonomicDropCounter": { "@id": "sigma:ergonomicDropCounter", "@type": "xsd:long" },
    "repetitiveLiftLoadMg": { "@id": "sigma:repetitiveLiftLoadMg", "@type": "xsd:long" },
    "stage2And3PredictiveFleetShareBp": { "@id": "sigma:stage2And3PredictiveFleetShareBp", "@type": "xsd:long" },
    "projectedHomeostaticFitnessBp": { "@id": "sigma:projectedHomeostaticFitnessBp", "@type": "xsd:long" },

    "activeCareLeavesTransferred": { "@id": "sigma:activeCareLeavesTransferred", "@type": "xsd:boolean" },
    "openAutomationQuestsMigrated": { "@id": "sigma:openAutomationQuestsMigrated", "@type": "xsd:boolean" },
    "zeroOutboundSomaticDataVerified": { "@id": "sigma:zeroOutboundSomaticDataVerified", "@type": "xsd:boolean" }
  }
}
```

### 3.2 Declarative W3C `SHACL` Shapes (`shacl_sigma_homeostasis_v32.jsonld`)

```json
{
  "@context": "https://w3id.org/collective/v1/homeostasis#",
  "@graph": [
    {
      "@id": "sigma:RestIntentShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "sigma:RestIntent",
      "sh:property": [
        {
          "sh:path": "sigma:availabilityProjection1Bit",
          "sh:hasValue": "STEWARD_UNAVAILABLE_RESTING",
          "sh:minCount": 1,
          "sh:maxCount": 1
        },
        {
          "sh:path": "sigma:reputationPenaltyBp",
          "sh:hasValue": 0,
          "sh:minCount": 1,
          "sh:message": "Constitutional Invariant: stepping into rest or returning a task via UNCLAIM_GUILT_FREE carries exactly 0 bp penalty."
        },
        {
          "sh:path": "sigma:sanctuaryAcousticCeilingCb",
          "sh:datatype": "xsd:long",
          "sh:maxInclusive": 3800,
          "sh:message": "Personal Sanctuary Quiet Shield must cap ambient noise at <= 3,800 cB (300 cB deep bedroom target)."
        }
      ]
    },
    {
      "@id": "sigma:SigmaNodeEvolutionIntentShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "sigma:SigmaNodeEvolutionIntent",
      "sh:property": [
        {
          "sh:path": "sigma:singleStewardMaxConcentrationBp",
          "sh:datatype": "xsd:long",
          "sh:maxInclusive": 4000,
          "sh:message": "Anti-Martyrdom Cap: no evolution or L7 dependency cut may concentrate > 4,000 bp (40%) of a critical domain on a single steward."
        },
        {
          "sh:path": "sigma:domesticCareTokenMinting",
          "sh:hasValue": 0,
          "sh:message": "Constitutional Ban on Care Tokenization: domestic_care_token_minting must equal 0."
        },
        {
          "sh:path": "sigma:weeklyStewardshipHoursPerMemberBp",
          "sh:datatype": "xsd:long",
          "sh:maxInclusive": 150000,
          "sh:message": "Anti-Burnout Pacing Invariant: cutting L7 dependency cannot push routine required stewardship above 15.00 hours/week (150,000 bp-hours)."
        },
        {
          "sh:path": "sigma:projectedHomeostaticFitnessBp",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 8000,
          "sh:maxInclusive": 10000,
          "sh:message": "Homeostatic & Zero-Stat Fitness F_sigma must remain >= 8,000 bp across 10,000 Oasis canary ticks."
        }
      ]
    },
    {
      "@id": "sigma:SigmaNodeDecommissionIntentShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "sigma:SigmaNodeDecommissionIntent",
      "sh:property": [
        {
          "sh:path": "sigma:activeCareLeavesTransferred",
          "sh:hasValue": true,
          "sh:message": "Gate 1 Invariant: all active Dual-Freeze Care Leave shields and B_baseline deliveries must be transferred intact."
        },
        {
          "sh:path": "sigma:openAutomationQuestsMigrated",
          "sh:hasValue": true,
          "sh:message": "Gate 2 Invariant: open DrudgeryAutomationQuestIntent bounties must be migrated to a peer Alpha/Zero forge."
        },
        {
          "sh:path": "sigma:zeroOutboundSomaticDataVerified",
          "sh:hasValue": true,
          "sh:message": "Gate 5 Invariant: col-adversaryd must verify zero somatic or rest records ever crossed l6_l7.sock."
        }
      ]
    }
  ]
}
```


---

## 4. Cognitive/Sensory Pacing, 5-Tier Automatic Load-Shedding & `WBGT`/Polar Interlock Ontologies (`v3.5`)

1. **`CognitiveAndSensoryHomeostasisProfileV50` (Volatile `R0` RAM Only):** Protects neurodivergent, recovering, and everyday stewards against cognitive fragmentation and sensory overload without exposing clinical diagnoses (`clinicalDiagnosisPublicExposureCount == 0`). Enforces `maxConcurrentContextSwitchesPerDay <= 3`, `asyncDefaultResponseWindowSec >= 86400`, `quietSensoryWorkZoneCeilingCb <= 4200`, `lightingFlickerModulationBp <= 100`, and `invisibleCareMentalLoadCountedInDispersion == true`.
2. **`PodHomeostasisAndLoadSheddingStateMachineV50`:** Defines the 5 automatic pod contraction tiers (`LOAD_SHED_TIER_0_ABUNDANCE`, `LOAD_SHED_TIER_1_STEADY_CRUISE`, `LOAD_SHED_TIER_2_TRIM_DISCRETIONARY`, `LOAD_SHED_TIER_3_ESSENTIAL_HEARTH_ONLY`, `LOAD_SHED_TIER_4_HIBERNATION_AND_PI_RELIEF`) enforcing `commercialExportsShedBeforeCareOrRest == true` and `baselineSurvivalProtectedDuringShedding == true`.
3. **`WbgtPhysiologicalInterlockV50`:** Deterministic integer millikelvin (`mK`) thermal-physiological envelope: `wbgtShadeBreakThresholdMk == 298150` (`25 °C`), `wbgtShiftInversionThresholdMk == 301150` (`28 °C`), `wbgtHardStopThresholdMk == 305150` (`32 °C`, Layer 2 `priority: 995`), `coldBuddyPairThresholdMk == 243150` (`-30 °C`), and `coldHardStopThresholdMk == 233150` (`-40 °C`).

```turtle
@prefix sh: <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix col: <https://w3id.org/collective/v1/> .
@prefix sigma: <https://w3id.org/collective/sigma/> .

sigma:HomeostasisLoadSheddingShape a sh:NodeShape ;
    sh:targetClass col:PodHomeostasisAndLoadSheddingStateMachineV50 ;
    sh:property [ sh:path col:commercialExportsShedBeforeCareOrRest ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:baselineSurvivalProtectedDuringShedding ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:invisibleCareMentalLoadCountedInDispersion ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:clinicalDiagnosisPublicExposureCount ; sh:datatype xsd:long ; sh:hasValue 0 ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:maxConcurrentContextSwitchesPerDay ; sh:datatype xsd:long ; sh:maxInclusive 3 ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:asyncDefaultResponseWindowSec ; sh:datatype xsd:long ; sh:minInclusive 86400 ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:wbgtHardStopThresholdMk ; sh:datatype xsd:long ; sh:maxInclusive 305150 ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:soloSubZeroExposureBanned ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] .
```
