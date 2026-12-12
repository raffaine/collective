# 01 — Four-Pathway Semantic Identities, Shamir Social Recovery & The Accessibility/Onboarding Ontological Lifecycle (`SCN-TAU-GENESIS`)

* **Directory Index:** [README.md](./README.md) | **Conceptual Parent:** [../README.md](../README.md)
* **Edição Brasil & Lusofonia (PT-BR):** [../bra/detailed/01_identities_and_ontologies.md](../bra/detailed/01_identities_and_ontologies.md)

---

## 1. Four-Pathway Cryptographic & Screenless Identity Architecture

Scenario Tau strictly separates **the unconditional right to human survival and hospitality ($B_{\mathrm{baseline}} = 10{,}000\,\mathrm{bp}$)** from **cryptographic governance and capability credentials**. Consequently, its identity architecture spans four pluralistic onboarding pathways plus the household node's own hardware root of trust:

### 1.1 Identity & Credential Matrix Across Onboarding Pathways

| Onboarding Pathway / Entity | Identity & Physical Token Method | Day-0 Voice $V_i(0)$ & Survival Floor | Privacy Scope, Social Recovery & Zeroization Rule |
| :--- | :--- | :--- | :--- |
| **0. Homestead / Welcoming Hearth Node (`Lot 402`)** | `did:peer:4z6MkTauHearthNode...` anchored in local TPM 2.0 / ATECC608B (`col-kmsd`) | Hosts the local `EnvelopingBoundaryLeaseV50` (`550 cB` / `9,600,000 mW`) | Seeded from a peered `Scenario Zero` forge or one-time HTML5 Rendezvous Beacon; services all future neighbor onboardings **100% locally on VLAN 30**. Zeroized in $< 100\,\mathrm{ms}$ at Gate 6 of `TauNodeDecommissionIntent`. |
| **1. Pathway 1 — Hybrid Suburban / Urban Neighbor** | Pairwise `did:peer:2.Ez6LS...` on personal phone or passive NFC fob + capability-scoped `AppCapabilityTokenV32` | $B_{\mathrm{baseline}} = 10{,}000\,\mathrm{bp}$ (porch tiffin & tool crib); joins $N_s$ ($B=1, R_i(0)=0$) upon active working-group stewardship | Keeps existing Layer 7 home and job. Vouched via 1-of-1 or 2-of-2 in-person NFC tap ($\le 40\,\mathrm{mm}$). **Zero membership roster** ever crosses `l6_l7.sock` (*NAACP v. Alabama* / `LGPD` non-existence invariant). |
| **2. Pathway 2 — Full Residential Co-Steward** | Hardware-backed `did:peer:2.Ez6LS...` on NFC smartcard/wearable + **3-of-5 Shamir Social Recovery** over $\mathrm{GF}(2^8)$ | $V_i(0) = B + R_i(0) = 1 + 0 = 1$ ($10{,}000\,\mathrm{bp}$) + $B_{\mathrm{baseline}} = 10{,}000\,\mathrm{bp}$ | Vouched in person by **2-of-3 established stewards from distinct households**. Master entropy is split into 5 encrypted Shamir shares held by 5 chosen friends (`Scenario Omicron`); any 3 friends tapping NFC cards within $60{,}000\,\mathrm{ms}$ rotate a lost key onto a new card with zero seed phrases. |
| **3. Pathway 3 — Visiting Guild Artisan / Seasonal Scholar** | Federated **BBS+ Zero-Knowledge Skill Proof** (`KappaEquivalenceClaim`) + temporary local `did:peer` lease | Full $B_{\mathrm{baseline}} = 10{,}000\,\mathrm{bp}$ hospitality (`Scenario Zeta`) + Pillar II tool unlock (`T1`–`T3`) | Verifies federated $R_2\text{–}R_4$ trade mastery without revealing historical work logs or legal identity; fast-tracks practical `Scenario Kappa` tool checkout. |
| **4. Pathway 4 — Zero-Device / Crisis Sanctuary Guest (`R0_GUEST`)** | **Purely Physical Brass Door Key & Unnumbered Passive NFC Tiffin Fob** (`urn:collective:r0:guest:ephemeral`) | Unconditional $B_{\mathrm{baseline}} = 10{,}000\,\mathrm{bp}$ (warm suite, hot meals, bathhouse, clinical care) | **Zero DID, zero biometrics, zero name intake, and zero screen required.** Dispensed in $< 500\,\mathrm{ms}$ at the welcoming vestibule. When the guest departs or transitions to Pathway 2, the ephemeral slot counter resets with zero historical trail. |
| **5. Domesticated Non-Human Companion Kin (`NonHumanCompanionGenesisAndDignityIntent`)** | Household $R_0/R_1$ Sentient Kinship Bond + Optional Passive Collar Tag (Zero GPS Surveillance) + `Scenario Omicron` Backup Guardian Link | Unconditional $B_{\mathrm{baseline}} = 10{,}000\,\mathrm{bp}$ species-appropriate nutrition (`Scenario Gamma`), veterinary care (`Scenario Chi`), and courtyard/suite co-residency (`companionAnimalSeveranceOrPetRentBanned == true`) | Recognized as sentient $R_0/R_1$ kin, never chattel property (`nonHumanCompanionSentientKinshipStandingVerified == true`). Co-onboarded across all 4 pathways (including Pathway 4 `R0_GUEST` crisis suites) and bridged with `Scenario Sigma` for wordless somatic co-regulation and rotational care relief. |
| **6. Steward's Sovereign $R_0$ Private Fiat Fund, Non-Custodial Wealth-Management Tool & Statutory License Vault (`R0PersonalFiatVaultAndStatutoryComplianceIntent` / `R0StatutoryLicenseAndUnionVaultV50`)** | Strictly Local $R_0$ Encrypted Personal Enclave (`r0:local_only`, `r0PersonalFiatCustodyByCollectiveForbidden == true`) + Zero-Knowledge Selective-Disclosure `StatutoryLicenseAndUnionComplianceProof` (`Scenario Kappa`/`Epsilon`) | $100\%$ personal steward ownership & zero Collective custodial liability (`collectiveFiduciaryLiabilityZero == true`) + unmonitored **Layer 7 "Free-Pass" Mobility Buffer** (`layer7FreePassPersonalBufferEnabled == true`, `indenturedServitudeAndFinancialLockInBanned == true`) | Operates purely as local personal wealth-management software executing the steward's own governance rules for statutory minimum-wage/union payroll intake (`statutoryMinimumWageAndUnionFloorCompliant == true`), tax/social-security withholdings, and voluntary $\Phi_t$ cost-sharing, while keeping civil licenses (`CREA`, `CAU`, `CRM`, `COREN`, `OAB`, `NR-10`/`NR-12`/`NR-35`, PE/RN, union cards) strictly in $R_0$ (`r0CivilLicensePublicGraphExposureCount == 0`). |
| **7. "Inner Eye" Optional 5-Pillar $R_0$ Life-Stewardship Projection Lens (`InnerEyePersonalStewardshipManifestIntent` / `FivePillarPersonalStewardshipModelV50` / `PersonalStewardshipAssetV50`)** | Strictly Optional & Local $R_0$ Read-Only Filter (`r0:local_only`, `innerEyeUsageStrictlyOptional == true`, `modelIsReadOnlyProjectionFilter == true`, `r0PersonalLifeModelPublicExposureCount == 0`) over Domain-Managed Assets (`domainScenarioManagedAssets == true`) | Self-chosen **Lifestyle & Ambition Model (`PersonalLifestyleAmbitionModelV50`)** projecting **Vitality** (`Chi`/`Sigma`/`Gamma`), **Equilibrium** (`Chi`/`Sigma`/`Lambda`/`Eta`), **Resonance** (`Omicron`/`Delta`/`Phi`/`Lambda`/`Psi`), **Enlightening** (`Iota`/`Kappa`/`Lambda`/`Nu`), and **Sovereignty** (`Tau`/`Zeta`/`Alpha`/`Eta`/`Omega`) | No one is required to use Inner Eye (all data is always accessible in native domain lenses). Domain scenarios govern Asset tiers (`TIER_0`–`TIER_3`), Dual-Vector State/Fidelity curves (`assetStateScoreBp`, `assetFidelityScoreBp`), and events (`PersonalStewardshipEventIntent`), while **Sovereignty** measures real Layer 7 independence ($10{,}000 - D_t$) and collective living with humans and the planet rather than the illusion of financial wealth (`trueSovereigntyMeasuresLayer7Independence == true`). |

---

## 2. The Operational Lifecycle of Accessibility, Kinship & Onboarding Ontologies (`tau:` & `a11y:`)

Building on the mathematical invariants proven in the **Layer 6 Companion Volume** ([doc/book_layer6/chapters/02_uniform_semantic_foundation.tex](../../../../doc/book_layer6/chapters/02_uniform_semantic_foundation.tex)) and the 6-stage engine governed by [Scenario Zero](../../zero_software/detailed/01_identities_and_ontologies.md), Scenario Tau stewards the **`https://w3id.org/collective/v1/genesis#` (`tau:`)** and **`https://w3id.org/collective/v1/accessibility#` (`a11y:`)** ontological namespaces across six operational stages:

```mermaid
stateDiagram-v2
    [*] --> Stage1_AffirmingDialect: Newcomer or disabled steward expresses lived sensory/access need
    Stage1_AffirmingDialect: 1. Affirming Vernacular Self-Description (G_dialect Named Graph, Zero ICD/DSM Pathologizing)
    Stage2_QudtShaclBinding: 2. QUDT 64-Bit SI Metrological Binding (cB, ms, mm, bp, uJ) & W3C SHACL Form
    Stage3_OasisCanary: 3. RDFC-1.0 Isomorphism, Zero-Float Check & 10,000-Tick Oasis Baseline Canary (0x01)
    Stage4_RatificationPin: 4. Working-Group Ratification (V_i = 1 + R_i) & Offline Context_CID Pinning
    Stage5_R0EdgeExecution: 5. Purely Local R0 Slate Adaptation & Assistive Permanence Enforcement
    Stage5B_SubstrateWakeup: 5B. Upward L2->L6 Semantic Diff Wake-Up (New Braille / Sip-and-Puff / Stage II Appliance Shim)
    Stage6_HistoricalAlias: 6. Non-Breaking @context Aliasing & Permanent Offline Portability

    Stage1_AffirmingDialect --> Stage2_QudtShaclBinding: TauOntologyLifecycleIntent
    Stage2_QudtShaclBinding --> Stage3_OasisCanary: Strict @vocab:null + Zero-Float Gate
    Stage3_OasisCanary --> Stage4_RatificationPin: Passes F_baseline == 10,000 bp Gate
    Stage4_RatificationPin --> Stage5_R0EdgeExecution: Pinned in /var/lib/collective/ontologies/
    Stage5_R0EdgeExecution --> Stage5B_SubstrateWakeup: New L2 Assistive Device or Appliance Shim Detected
    Stage5B_SubstrateWakeup --> Stage2_QudtShaclBinding: Steward ratifies Hardware Adapter Shape
    Stage5_R0EdgeExecution --> Stage6_HistoricalAlias: Superseded by new Context_CID
```

### Key Socio-Technical Invariants of Scenario Tau's Ontological Lifecycle
1. **Pluralistic Named Graphs Without Medicalized Surveillance:** In legacy Layer 7 systems, obtaining an accessibility accommodation requires surrendering private medical diagnoses (`ICD-10` / `DSM-5` labels) to corporate or state databases. In Scenario Tau, a person's `AccessibilityAndSensoryManifest` lives **100% locally in their private $R_0$ graph** and projects only functional 64-bit SI hardware parameters (`a11y:minContrastRatioBp: 70000`, `a11y:switchScanDwellMs: 1200`, `a11y:maxAmbientAcousticCb: 380`, `a11y:ttsSpeechRateWpm: 160`) to the slate they touch—never recording *why* the person prefers Braille, switch scanning, or acoustic quiet.
2. **Upward Semantic Diff Wake-Up for Stage I $\to$ Stage II Appliance Retrofits & Open Assistive Hardware (`D6`, `D7`):** Because a Scenario Tau household boots on **Stage I Scavenged Layer 7 appliances** wrapped in parasitic Layer 2 CT-clamp shims, upgrading a scavenged refrigerator or water heater to a **Stage II Right-to-Repair Hybrid Retrofit Board** (or plugging in a newly fabricated `Scenario Alpha` open-spec refreshable Braille display) triggers a Layer 2 capability frame change. `col-execd` halts only the affected device channel and decompiles a **Layer 6 Semantic Diff Card** on the household slate so stewards can bind the new sensor/actuator registers into the local ontology in one tap.

---

## 3. Governed Offline `@context` & Declarative W3C `SHACL` Shapes (`tau_lifecycle_v32.jsonld`)

### 3.1 Offline `@context` Bundle (`context_tau_genesis_v32.jsonld`)

```json
{
  "@context": {
    "@version": 1.1,
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/core#",
    "life": "https://w3id.org/collective/v1/lifecycle#",
    "tau": "https://w3id.org/collective/v1/genesis#",
    "a11y": "https://w3id.org/collective/v1/accessibility#",
    "env": "https://w3id.org/collective/v1/envelope#",
    "qudt": "http://qudt.org/schema/qudt/",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "sh": "http://www.w3.org/ns/shacl#",

    "TauNodeGenesisIntent": "tau:TauNodeGenesisIntent",
    "GenesisOnboardingIntent": "tau:GenesisOnboardingIntent",
    "R0PersonalFiatVaultAndStatutoryComplianceIntent": "tau:R0PersonalFiatVaultAndStatutoryComplianceIntent",
    "R0StatutoryLicenseAndUnionVaultV50": "tau:R0StatutoryLicenseAndUnionVaultV50",
    "InnerEyePersonalStewardshipManifestIntent": "tau:InnerEyePersonalStewardshipManifestIntent",
    "FivePillarPersonalStewardshipModelV50": "tau:FivePillarPersonalStewardshipModelV50",
    "PersonalLifestyleAmbitionModelV50": "tau:PersonalLifestyleAmbitionModelV50",
    "PersonalStewardshipAssetV50": "tau:PersonalStewardshipAssetV50",
    "PersonalStewardshipEventIntent": "tau:PersonalStewardshipEventIntent",
    "R0PersonalPocketDriveReplicationAndSovereigntyIntent": "tau:R0PersonalPocketDriveReplicationAndSovereigntyIntent",
    "LocalFirstR0PersonalPocketDriveV50": "tau:LocalFirstR0PersonalPocketDriveV50",
    "AccessibilityAndSensoryManifest": "a11y:AccessibilityAndSensoryManifest",
    "TauNodeEvolutionIntent": "tau:TauNodeEvolutionIntent",
    "TauNodeDecommissionIntent": "tau:TauNodeDecommissionIntent",
    "TauOntologyLifecycleIntent": "tau:TauOntologyLifecycleIntent",

    "onboardingPathway": { "@id": "tau:onboardingPathway", "@type": "xsd:string" },
    "baselineCoverageBp": { "@id": "tau:baselineCoverageBp", "@type": "xsd:long" },
    "dailyExergyFloorUj": { "@id": "tau:dailyExergyFloorUj", "@type": "xsd:long" },
    "initialCivicBaselineBp": { "@id": "tau:initialCivicBaselineBp", "@type": "xsd:long" },
    "initialReputationBp": { "@id": "tau:initialReputationBp", "@type": "xsd:long" },
    "fiatSeedContributionCents": { "@id": "tau:fiatSeedContributionCents", "@type": "xsd:long" },
    "fiatGovernanceWeightMintedBp": { "@id": "tau:fiatGovernanceWeightMintedBp", "@type": "xsd:long" },

    "nfcTapProximityMm": { "@id": "tau:nfcTapProximityMm", "@type": "xsd:long" },
    "vouchingStewardDids": { "@id": "tau:vouchingStewardDids", "@container": "@set" },
    "shamirRecoveryThresholdK": { "@id": "tau:shamirRecoveryThresholdK", "@type": "xsd:long" },
    "shamirRecoveryTotalSharesN": { "@id": "tau:shamirRecoveryTotalSharesN", "@type": "xsd:long" },
    "shamirGuardianCommitments": { "@id": "tau:shamirGuardianCommitments", "@container": "@set" },

    "stage1ScavengedApplianceShims": { "@id": "tau:stage1ScavengedApplianceShims", "@container": "@set" },
    "stage2RetrofittedApplianceCount": { "@id": "tau:stage2RetrofittedApplianceCount", "@type": "xsd:long" },
    "pathway4SanctuarySuiteReserveBp": { "@id": "tau:pathway4SanctuarySuiteReserveBp", "@type": "xsd:long" },

    "r0AssistiveEquipmentPermanenceLocked": { "@id": "a11y:r0AssistiveEquipmentPermanenceLocked", "@type": "xsd:boolean" },
    "wcagContrastRatioBp": { "@id": "a11y:wcagContrastRatioBp", "@type": "xsd:long" },
    "switchScanDwellMs": { "@id": "a11y:switchScanDwellMs", "@type": "xsd:long" },
    "maxSensoryAcousticCb": { "@id": "a11y:maxSensoryAcousticCb", "@type": "xsd:long" },
    "brailleHidEnabled": { "@id": "a11y:brailleHidEnabled", "@type": "xsd:boolean" },
    "offlineTtsEnabled": { "@id": "a11y:offlineTtsEnabled", "@type": "xsd:boolean" },

    "projectedInclusionFitnessBp": { "@id": "tau:projectedInclusionFitnessBp", "@type": "xsd:long" },
    "successorHearthDid": { "@id": "tau:successorHearthDid", "@type": "@id" },
    "allResidentsAndGuestsHandedOver": { "@id": "tau:allResidentsAndGuestsHandedOver", "@type": "xsd:boolean" },
    "zeroOutboundMemberRosterVerified": { "@id": "tau:zeroOutboundMemberRosterVerified", "@type": "xsd:boolean" },
    "r0PersonalFiatCustodyByCollectiveForbidden": { "@id": "tau:r0PersonalFiatCustodyByCollectiveForbidden", "@type": "xsd:boolean" },
    "collectiveFiduciaryLiabilityZero": { "@id": "tau:collectiveFiduciaryLiabilityZero", "@type": "xsd:boolean" },
    "layer7FreePassPersonalBufferEnabled": { "@id": "tau:layer7FreePassPersonalBufferEnabled", "@type": "xsd:boolean" },
    "indenturedServitudeAndFinancialLockInBanned": { "@id": "tau:indenturedServitudeAndFinancialLockInBanned", "@type": "xsd:boolean" },
    "r0CivilLicensePublicGraphExposureCount": { "@id": "tau:r0CivilLicensePublicGraphExposureCount", "@type": "xsd:long" },
    "r0PersonalLifeModelPublicExposureCount": { "@id": "tau:r0PersonalLifeModelPublicExposureCount", "@type": "xsd:long" },
    "innerEyeUsageStrictlyOptional": { "@id": "tau:innerEyeUsageStrictlyOptional", "@type": "xsd:boolean" },
    "domainScenarioManagedAssets": { "@id": "tau:domainScenarioManagedAssets", "@type": "xsd:boolean" },
    "modelIsReadOnlyProjectionFilter": { "@id": "tau:modelIsReadOnlyProjectionFilter", "@type": "xsd:boolean" },
    "trueSovereigntyMeasuresLayer7Independence": { "@id": "tau:trueSovereigntyMeasuresLayer7Independence", "@type": "xsd:boolean" },
    "normativeProductivityTyrannyBanned": { "@id": "tau:normativeProductivityTyrannyBanned", "@type": "xsd:boolean" },
    "lifestyleAmbitionArchetype": { "@id": "tau:lifestyleAmbitionArchetype", "@type": "xsd:string" },
    "pillarVitalityHealthBp": { "@id": "tau:pillarVitalityHealthBp", "@type": "xsd:long" },
    "pillarEquilibriumHealthBp": { "@id": "tau:pillarEquilibriumHealthBp", "@type": "xsd:long" },
    "pillarResonanceHealthBp": { "@id": "tau:pillarResonanceHealthBp", "@type": "xsd:long" },
    "pillarEnlighteningHealthBp": { "@id": "tau:pillarEnlighteningHealthBp", "@type": "xsd:long" },
    "pillarSovereigntyHealthBp": { "@id": "tau:pillarSovereigntyHealthBp", "@type": "xsd:long" },
    "assetDecayTier": { "@id": "tau:assetDecayTier", "@type": "xsd:string" },
    "assetStateScoreBp": { "@id": "tau:assetStateScoreBp", "@type": "xsd:long" },
    "assetFidelityScoreBp": { "@id": "tau:assetFidelityScoreBp", "@type": "xsd:long" },
    "lastMaterialGroundingElapsedMs": { "@id": "tau:lastMaterialGroundingElapsedMs", "@type": "xsd:long" },
    "eventClassification": { "@id": "tau:eventClassification", "@type": "xsd:string" },
    "localFirstPersonalDrivePrimaryCustodyVerified": { "@id": "tau:localFirstPersonalDrivePrimaryCustodyVerified", "@type": "xsd:boolean" },
    "selectiveR0AssetIntegrationUserControlled": { "@id": "tau:selectiveR0AssetIntegrationUserControlled", "@type": "xsd:boolean" },
    "rightToDestroyPersonalDataGuaranteed": { "@id": "tau:rightToDestroyPersonalDataGuaranteed", "@type": "xsd:boolean" }
  }
}
```

### 3.2 Declarative W3C `SHACL` Shapes (`shacl_tau_genesis_v32.jsonld`)

```json
{
  "@context": "https://w3id.org/collective/v1/genesis#",
  "@graph": [
    {
      "@id": "tau:GenesisOnboardingIntentShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "tau:GenesisOnboardingIntent",
      "sh:property": [
        {
          "sh:path": "tau:onboardingPathway",
          "sh:in": [ "PATHWAY_1_HYBRID_NEIGHBOR", "PATHWAY_2_FULL_COSTEWARD", "PATHWAY_3_VISITING_ARTISAN", "PATHWAY_4_CRISIS_SANCTUARY_GUEST" ],
          "sh:minCount": 1,
          "sh:maxCount": 1
        },
        {
          "sh:path": "tau:baselineCoverageBp",
          "sh:hasValue": 10000,
          "sh:minCount": 1,
          "sh:message": "Unconditional Survival Floor B_baseline must equal 10,000 bp (100%) across all four pathways from minute one."
        },
        {
          "sh:path": "tau:initialReputationBp",
          "sh:hasValue": 0,
          "sh:minCount": 1,
          "sh:message": "Every newcomer enters with initialReputationBp == 0 (Zero-Inherited-Hierarchy Parity)."
        },
        {
          "sh:path": "tau:fiatGovernanceWeightMintedBp",
          "sh:hasValue": 0,
          "sh:minCount": 1,
          "sh:message": "Anti-Plutocracy Invariant: financial seed contributions (Phi_0) are mathematically barred from minting governance voice."
        },
        {
          "sh:path": "tau:nfcTapProximityMm",
          "sh:datatype": "xsd:long",
          "sh:maxInclusive": 40,
          "sh:message": "In-person vouching requires physical NFC contact within <= 40 mm to prevent remote Sybil injection."
        },
        {
          "sh:path": "tau:r0PersonalFiatCustodyByCollectiveForbidden",
          "sh:hasValue": true,
          "sh:message": "Non-Custodial R0 Private Fund Invariant: The Collective never takes custody of a steward's personal R0 fiat funds."
        },
        {
          "sh:path": "tau:collectiveFiduciaryLiabilityZero",
          "sh:hasValue": true,
          "sh:message": "Personal Wealth-Management Tool Invariant: The R0 software tool acts purely as user-governed personal wealth management with zero Collective custodial liability."
        },
        {
          "sh:path": "tau:layer7FreePassPersonalBufferEnabled",
          "sh:hasValue": true,
          "sh:message": "Anti-Indenture Free-Pass Invariant: Every steward maintains a personal R0 fiat buffer to engage freely with the legacy world."
        },
        {
          "sh:path": "tau:indenturedServitudeAndFinancialLockInBanned",
          "sh:hasValue": true,
          "sh:message": "Constitutional Anti-Indenture Floor: Financial trapping or indentured dependence on the Collective carapace is strictly banned."
        },
        {
          "sh:path": "tau:r0CivilLicensePublicGraphExposureCount",
          "sh:hasValue": 0,
          "sh:message": "R0 Statutory License Vault Privacy: Civil professional licenses, union cards, and employment documents stay strictly in R0 with 0 public graph exposure."
        }
      ]
    },
    {
      "@id": "tau:TauNodeEvolutionIntentShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "tau:TauNodeEvolutionIntent",
      "sh:property": [
        {
          "sh:path": "tau:baselineCoverageBp",
          "sh:hasValue": 10000,
          "sh:message": "Node evolution cannot dilute the 10,000 bp survival floor for existing or incoming residents."
        },
        {
          "sh:path": "tau:pathway4SanctuarySuiteReserveBp",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 500,
          "sh:message": "At least 500 bp (5%) of shelter capacity must remain reserved for Pathway 4 crisis sanctuary walk-ins."
        },
        {
          "sh:path": "tau:projectedInclusionFitnessBp",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 7500,
          "sh:maxInclusive": 10000,
          "sh:message": "Scenario Tau Inclusion Fitness F_tau must remain >= 7,500 bp across 10,000 Oasis canary ticks."
        }
      ]
    },
    {
      "@id": "tau:TauNodeDecommissionIntentShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "tau:TauNodeDecommissionIntent",
      "sh:property": [
        {
          "sh:path": "tau:allResidentsAndGuestsHandedOver",
          "sh:hasValue": true,
          "sh:message": "Gate 1 Human-First Invariant: cannot decommission a welcoming hearth while any resident or Pathway 4 guest lacks an active successor hearth."
        },
        {
          "sh:path": "a11y:r0AssistiveEquipmentPermanenceLocked",
          "sh:hasValue": true,
          "sh:message": "Gate 2 Invariant: all personal R0 assistive equipment remains permanently titled to its human owner."
        },
        {
          "sh:path": "tau:zeroOutboundMemberRosterVerified",
          "sh:hasValue": true,
          "sh:message": "Gate 5 Invariant: col-adversaryd must verify zero member rosters ever existed or crossed l6_l7.sock."
        }
      ]
    },
    {
      "@id": "tau:InnerEyePersonalStewardshipManifestIntentShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "tau:InnerEyePersonalStewardshipManifestIntent",
      "sh:property": [
        {
          "sh:path": "tau:r0PersonalLifeModelPublicExposureCount",
          "sh:hasValue": 0,
          "sh:message": "Inner Eye R0 Privacy Invariant: A steward's 5-Pillar life model, assets, and events exist strictly in R0 with 0 public graph exposure."
        },
        {
          "sh:path": "tau:innerEyeUsageStrictlyOptional",
          "sh:hasValue": true,
          "sh:message": "Optional Synthesis Invariant: No steward is ever required to use Inner Eye; all domain information remains directly accessible in its native Layer 6 lenses."
        },
        {
          "sh:path": "tau:domainScenarioManagedAssets",
          "sh:hasValue": true,
          "sh:message": "Domain-Managed Asset Invariant: Assets, their decay tiers, and their measurement fidelity curves are governed by their native scenarios (Chi, Sigma, Gamma, Lambda, Iota, Kappa, Omicron, Zeta, Omega)."
        },
        {
          "sh:path": "tau:modelIsReadOnlyProjectionFilter",
          "sh:hasValue": true,
          "sh:message": "Read-Only Model Projection Invariant: Lifestyle Models read domain Asset states and project a 5-indicator compass without mutating underlying domain truth."
        },
        {
          "sh:path": "tau:trueSovereigntyMeasuresLayer7Independence",
          "sh:hasValue": true,
          "sh:message": "True Sovereignty Invariant: Sovereignty measures independence from Layer 7 and rootedness in collective human and planetary living, rejecting the illusion of financial sovereignty."
        },
        {
          "sh:path": "tau:normativeProductivityTyrannyBanned",
          "sh:hasValue": true,
          "sh:message": "Subjective Lifestyle Model Invariant: Pillar health is evaluated strictly through the steward's chosen Lifestyle & Ambition Model (never imposing capitalist growth imperatives on minimalist lifestyles)."
        },
        {
          "sh:path": "tau:assetDecayTier",
          "sh:in": [ "TIER_0_INVARIANT_ANCHOR", "TIER_1_SLOW_STRUCTURAL_ASSET", "TIER_2_RHYTHMIC_PRACTICE_ASSET", "TIER_3_METABOLIC_DAILY_ASSET" ],
          "sh:minCount": 1
        },
        {
          "sh:path": "tau:assetStateScoreBp",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 0,
          "sh:maxInclusive": 10000,
          "sh:message": "Dual-Vector Component 1 (Asset State S_k(t)) must be a 64-bit integer in [0, 10,000 bp]."
        },
        {
          "sh:path": "tau:assetFidelityScoreBp",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 0,
          "sh:maxInclusive": 10000,
          "sh:message": "Dual-Vector Component 2 (Epistemic Measurement Fidelity F_k(t)) must be a 64-bit integer in [0, 10,000 bp] reflecting material grounding recency."
        },
        {
          "sh:path": "tau:eventClassification",
          "sh:in": [ "PLANNED_ACTUATION_EVENT", "UNPLANNED_LIFE_SHOCK_EVENT" ]
        },
        {
          "sh:path": "tau:localFirstPersonalDrivePrimaryCustodyVerified",
          "sh:hasValue": true,
          "sh:message": "Local-First Personal Pocket Drive Invariant: Primary custody of R0 personal and clinical data resides on the steward's physical pocket drive."
        },
        {
          "sh:path": "tau:selectiveR0AssetIntegrationUserControlled",
          "sh:hasValue": true,
          "sh:message": "Selective Integration Invariant: The steward decides whether to integrate pocket-drive exam/asset payloads into their local R0 graph."
        },
        {
          "sh:path": "tau:rightToDestroyPersonalDataGuaranteed",
          "sh:hasValue": true,
          "sh:message": "Right-to-Destroy Invariant: Every steward holds the unilateral cryptographic and physical ability to destroy their own R0 medical or personal data."
        }
      ]
    },
    {
      "@id": "tau:SovereignMigrationAndSanctuaryAnchorShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "tau:SovereignMigrationAndSanctuaryAnchorIntent",
      "sh:property": [
        {
          "sh:path": "tau:baselineCoverageBp",
          "sh:hasValue": 10000,
          "sh:message": "Migrants, newcomers, and refugees receive the identical 10,000 bp (100%) unconditional B_baseline survival floor regardless of citizenship or legal status."
        },
        {
          "sh:path": "tau:immigrationStatusBlindBaselineVerified",
          "sh:hasValue": true,
          "sh:message": "Internal civic equality (B = 1) and survival access MUST be 100% blind to passport, visa, or immigration paperwork."
        },
        {
          "sh:path": "tau:immigrationStatusPublicGraphExposureCount",
          "sh:hasValue": 0,
          "sh:message": "Passports, visas, CRNM/RNM, CSQ, EAD, and asylum filings MUST remain strictly inside the person's local-first R0 pocket drive (R0MigrationAndIdentityPortabilityVaultV50) with 0 commons or VLAN 40 exposure."
        },
        {
          "sh:path": "tau:portableOriginToDestinationRelocationVerified",
          "sh:hasValue": true,
          "sh:message": "R0 pocket-drive keys, Shamir recovery shares, Inner Eye graph, Almanac trails, and unlinkable BBS+ craft proofs travel seamlessly between origin and destination nodes."
        },
        {
          "sh:path": "tau:visaSponsorEmployerCoercionBanned",
          "sh:hasValue": true,
          "sh:message": "Cross-border legal mobility via Scenario Epsilon MUST NEVER tie residency to employer servitude or extract governance power."
        },
        {
          "sh:path": "tau:forcedCulturalAssimilationBanned",
          "sh:hasValue": true,
          "sh:message": "Material crossing of languages, cultures, and ethnic groups across Lambda, Kappa, and Pi (SovereignMigrationAndCulturalCrossingMontageV50) protects mother tongues and heritage on equal footing."
        },
        {
          "sh:path": "tau:layer7FreePassPersonalBufferEnabled",
          "sh:hasValue": true
        },
        {
          "sh:path": "tau:r0PersonalFiatCustodyByCollectiveForbidden",
          "sh:hasValue": true
        }
      ]
    }
  ]
}
```


---

## 4. Sovereign Intimate ($R_0$) Charter, Consent-Valve & Chosen-Kin Continuity Ontologies (`v3.5`)

1. **`R0IntimateSovereigntyCharterV50` (`tau:R0IntimateSanctuaryShape`):** Codifies the **Seven Inviolable Intimate Realms** strictly outside commons ownership and outside Layer 5 voting (`intimateSphereOutsideCommonsVoteVerified == true`, `unanimousVoteCannotPierceR0Sanctuary == true`, `r0PersonalPossessionsConfiscationBanned == true`, `zeroCommonsIndexingOfR0VaultVerified == true`, `soloLivingDignityParityVerified == true`, `conscienceAndBeliefTelemetryForbidden == true`, `r0DataUnilateralRightToDestroyVerified == true`).
2. **`R0ShareGrantV50` (Closed-by-Default $R_0 \to R_1$ Membrane):** Every outward share from $R_0$ into $R_1$ commons (a lent guitar, a dinner invite, an anonymized room layout, or a temporary clinical handover) defaults to `defaultR0ToR1ValveState == "CLOSED_PRIVATE"`, carries an optional mortal expiration (`autoExpireR0ShareEpochSec`), and guarantees `unilateralR0ShareRevocationGuaranteed == true`.
3. **`R0ChosenKinContinuityDirectiveV50`:** Local-first encrypted directive sealed on the person's `R0` pocket drive (optionally mirrored into `Scenario Epsilon` *Aegis* statutory wills/mandates) specifying chosen friends, godparents, or companions trusted with companion-animal guardianship (`Scenario Omicron` *Wildkin*) and personal keepsakes/letters during hospitalization or death (`chosenKinHeritageErasureBlocked == true`).

```turtle
@prefix sh: <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix col: <https://w3id.org/collective/v1/> .
@prefix tau: <https://w3id.org/collective/tau/> .

tau:R0IntimateSanctuaryShape a sh:NodeShape ;
    sh:targetClass col:R0IntimateSovereigntyCharterV50 ;
    sh:property [ sh:path col:intimateSphereOutsideCommonsVoteVerified ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:unanimousVoteCannotPierceR0Sanctuary ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:r0PersonalPossessionsConfiscationBanned ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:zeroCommonsIndexingOfR0VaultVerified ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:soloLivingDignityParityVerified ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:conscienceAndBeliefTelemetryForbidden ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:unilateralR0ShareRevocationGuaranteed ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:chosenKinHeritageErasureBlocked ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] .
```

---

## 5. ***Waystation*** Steward-to-Node Joining & Voluntary Departure Ontology (`StewardNodeCovenantAndDepartureLedgerV50`, `v3.5`)

To enforce an unambiguous structural boundary between `ACTIVE_STEWARD`, `DORMANT_MEMBER` (*The $\TeX$ Asymptote*), and `VOLUNTARY_DEPARTURE` across `Scenario Tau`, `Scenario Epsilon`, and `Scenario Pi`, ***Waystation*** defines a closed-world (`@vocab: null`) ledger class validated by `tau:WaystationArrivalAndDepartureShape`.

### 5.1 `StewardNodeCovenantAndDepartureLedgerV50` (JSON-LD, Closed-World)

```json
{
  "@context": {
    "@vocab": null,
    "tau": "https://w3id.org/collective/v1/tau#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "covenantRecordId": { "@id": "tau:covenantRecordId", "@type": "xsd:string" },
    "nodeId": { "@id": "tau:nodeId", "@type": "xsd:string" },
    "membershipState": { "@id": "tau:membershipState", "@type": "xsd:string" },
    "epsilonCarapaceRef": { "@id": "tau:epsilonCarapaceRef", "@type": "xsd:string" },
    "piCapacityBoardRef": { "@id": "tau:piCapacityBoardRef", "@type": "xsd:string" },
    "dormancyDistinctFromDepartureEnforced": { "@id": "tau:dormancyDistinctFromDepartureEnforced", "@type": "xsd:boolean" },
    "unilateralStewardDepartureRightVerified": { "@id": "tau:unilateralStewardDepartureRightVerified", "@type": "xsd:boolean" },
    "exitRightsDisclosedBeforeJoiningVerified": { "@id": "tau:exitRightsDisclosedBeforeJoiningVerified", "@type": "xsd:boolean" },
    "immigrationRiskAssessmentCompleted": { "@id": "tau:immigrationRiskAssessmentCompleted", "@type": "xsd:boolean" },
    "immigrationStatusNeverStoredInR2Ledger": { "@id": "tau:immigrationStatusNeverStoredInR2Ledger", "@type": "xsd:boolean" },
    "safeImmigrationCarapacePathActive": { "@id": "tau:safeImmigrationCarapacePathActive", "@type": "xsd:boolean" },
    "zeroExitPenaltyOrForfeitureVerified": { "@id": "tau:zeroExitPenaltyOrForfeitureVerified", "@type": "xsd:boolean" },
    "zeroDepartureDebtClawbackVerified": { "@id": "tau:zeroDepartureDebtClawbackVerified", "@type": "xsd:boolean" },
    "keyAndCustodyGraceRolloverMaxHours": { "@id": "tau:keyAndCustodyGraceRolloverMaxHours", "@type": "xsd:integer" },
    "r0PossessionsAndCredentialsPortableVerified": { "@id": "tau:r0PossessionsAndCredentialsPortableVerified", "@type": "xsd:boolean" },
    "zeroRetaliatoryDepartureBlacklistVerified": { "@id": "tau:zeroRetaliatoryDepartureBlacklistVerified", "@type": "xsd:boolean" },
    "omegaExitLiquidityFloorBp": { "@id": "tau:omegaExitLiquidityFloorBp", "@type": "xsd:integer" },
    "recordedEpochSec": { "@id": "tau:recordedEpochSec", "@type": "xsd:integer" }
  },
  "id": "urn:collective:tau:waystation:record-2026-q4-088",
  "type": "tau:StewardNodeCovenantAndDepartureLedgerV50",
  "covenantRecordId": "waystation-covenant-088",
  "nodeId": "urn:collective:r2:watershed-st-laurent-node-04",
  "membershipState": "VOLUNTARY_DEPARTURE",
  "epsilonCarapaceRef": "urn:collective:epsilon:aegis-release-2026-088",
  "piCapacityBoardRef": "urn:collective:pi:r2-board-node-04",
  "dormancyDistinctFromDepartureEnforced": true,
  "unilateralStewardDepartureRightVerified": true,
  "exitRightsDisclosedBeforeJoiningVerified": true,
  "immigrationRiskAssessmentCompleted": true,
  "immigrationStatusNeverStoredInR2Ledger": true,
  "safeImmigrationCarapacePathActive": true,
  "zeroExitPenaltyOrForfeitureVerified": true,
  "zeroDepartureDebtClawbackVerified": true,
  "keyAndCustodyGraceRolloverMaxHours": 72,
  "r0PossessionsAndCredentialsPortableVerified": true,
  "zeroRetaliatoryDepartureBlacklistVerified": true,
  "omegaExitLiquidityFloorBp": 1850,
  "recordedEpochSec": 1796954400
}
```

### 5.2 Unified SHACL Validation Shape (`tau:WaystationArrivalAndDepartureShape`)

```turtle
@prefix sh:  <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix tau: <https://w3id.org/collective/v1/tau#> .

tau:WaystationArrivalAndDepartureShape
    a sh:NodeShape ;
    sh:targetClass tau:StewardNodeCovenantAndDepartureLedgerV50 ;
    sh:property [
        sh:path tau:membershipState ;
        sh:in ( "ACTIVE_STEWARD" "DORMANT_MEMBER" "VOLUNTARY_DEPARTURE" ) ;
        sh:message "Membership state must explicitly distinguish ACTIVE_STEWARD, DORMANT_MEMBER, or VOLUNTARY_DEPARTURE."
    ] ;
    sh:property [
        sh:path tau:dormancyDistinctFromDepartureEnforced ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "Waystation must explicitly separate Dormancy (staying) from Voluntary Departure (unbinding)."
    ] ;
    sh:property [
        sh:path tau:unilateralStewardDepartureRightVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_ANTI_CULT_EXIT_LOCK: Departure is strictly unilateral; no committee veto allowed."
    ] ;
    sh:property [
        sh:path tau:exitRightsDisclosedBeforeJoiningVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "Epsilon Page-1 Exit Rights disclosure must precede Steward covenant enrollment."
    ] ;
    sh:property [
        sh:path tau:immigrationRiskAssessmentCompleted ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "Epsilon R0-private immigration & legal-status risk assessment must precede formal Layer 7 enrollment or exit filings."
    ] ;
    sh:property [
        sh:path tau:immigrationStatusNeverStoredInR2Ledger ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_MIGRATION_DATA_LEAK: Immigration or visa status must never be recorded on any R1..R5 ledger."
    ] ;
    sh:property [
        sh:path tau:zeroExitPenaltyOrForfeitureVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "Zero exit penalty or voluntary equity forfeiture is permitted upon departure."
    ] ;
    sh:property [
        sh:path tau:zeroDepartureDebtClawbackVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "Sigma BCC thermodynamic contributions may never be converted into departure clawback debt."
    ] ;
    sh:property [
        sh:path tau:keyAndCustodyGraceRolloverMaxHours ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 72 ;
        sh:message "Pi key and role rollover must complete automatically within <= 72 hours (0 h for urgent safety exit)."
    ] ;
    sh:property [
        sh:path tau:r0PossessionsAndCredentialsPortableVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "100% of R0 possessions, pets, health records, and BBS+ Guildmark credentials must depart intact."
    ] ;
    sh:property [
        sh:path tau:zeroRetaliatoryDepartureBlacklistVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "Rho access revocation must never generate a retaliatory social or federation blacklist."
    ] ;
    sh:property [
        sh:path tau:omegaExitLiquidityFloorBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 1500 ;
        sh:message "Node must honor Omega >= 1500 bp anti-cult exit liquidity floor for fair-value voluntary equity return."
    ] .
```
