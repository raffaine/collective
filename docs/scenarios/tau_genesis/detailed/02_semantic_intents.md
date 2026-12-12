# 02 — Canonical JSON-LD Semantic Intents & Deterministic Read-Backs (`SCN-TAU-GENESIS`)

* **Directory Index:** [README.md](./README.md) | **Conceptual Parent:** [../README.md](../README.md)
* **Edição Brasil & Lusofonia (PT-BR):** [../bra/detailed/02_semantic_intents.md](../bra/detailed/02_semantic_intents.md)

---

## 1. Intent 1: `TauNodeGenesisIntent` (Turnkey Day-0 Homestead Seed on Stage I Scavenged Appliances)

When a founding household (`Lot 402`, $N_s = 1 \to 4$) instantiates a physical Scenario Tau node—importing its turnkey blueprint (`D5`) from a peered Scenario Zero forge (or a one-time Scenario Zero HTML5 Rendezvous Beacon) and wrapping its existing **Stage I Scavenged Layer 7 appliances** in parasitic Layer 2 CT-clamp and thermocouple shims (`D7`)—it authors a **`TauNodeGenesisIntent`**:

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/lifecycle#",
    "https://w3id.org/collective/v1/genesis#"
  ],
  "@id": "urn:cid:sha256:1a2b3c4d5e6f708192a3b4c5d6e7f8091a2b3c4d5e6f708192a3b4c5d6e7f801",
  "@type": [ "life:NodeGenesisIntent", "tau:TauNodeGenesisIntent" ],
  "life:genesisMode": "AUTOPOIETIC_LOCAL_MESH",
  "life:beaconOriginDid": "did:peer:4z6MkLocalZeroNode01a9b8c7d6e5f4",
  "life:targetNodeDid": "did:peer:4z6MkTauLot402HearthNode01",
  "life:beaconDemotionPolicy": "LOCAL_ONLY_NO_BEACON",
  "life:foundingMembershipCountNs": 2,
  "tau:baselineCoverageBp": 10000,
  "tau:dailyExergyFloorUj": 43200000000000,
  "tau:initialCivicBaselineBp": 10000,
  "tau:initialReputationBp": 0,
  "tau:fiatSeedContributionCents": 2000000,
  "tau:fiatGovernanceWeightMintedBp": 0,
  "tau:stage1ScavengedApplianceShims": [
    "urn:collective:l2:shim:ct-clamp:main-breaker-9600w",
    "urn:collective:l2:shim:thermocouple:kitchen-fridge-01",
    "urn:collective:l2:shim:thermocouple:chest-freezer-02",
    "urn:collective:l2:shim:ssr-relay:hot-water-tank-01"
  ],
  "tau:pathway4SanctuarySuiteReserveBp": 1000,
  "env:requestedBoundaryLease": {
    "@type": "env:EnvelopingBoundaryLeaseV50",
    "env:envelopingParentNodeDid": "did:peer:4z6MkLot402HouseEnvelope01",
    "env:acousticCeilingCb": 550,
    "env:nightQuietCeilingCb": 380,
    "env:electricalPowerCeilingMw": 9600000,
    "env:thermalComfortFloorMk": 293150,
    "env:spatialFootprintPolygonMm": [ 12000, 18000, 6500 ],
    "env:leaseTtlMs": 31536000000
  },
  "col:hlcTimestampMs": 1795300000000
}
```

### 1.1 Deterministic Read-Back Presented on the Sensory-Calm Genesis Pairing Slate

> **DETERMINISTIC READ-BACK — `TauNodeGenesisIntent` (`Lot 402 Homestead Hearth`)**
> * **Seeding Source:** Peered Scenario Zero Local Forge (`did:peer:4z6MkLocalZeroNode01...`) — `0` external internet calls.
> * **Founding Household ($N_s = 2$):** Both co-founders start with Universal Civic Baseline $B = 1$ (`10,000 bp`) and Day-0 Reputation $R_i(0) = 0$ (`0 bp`), giving exact $50\% / 50\%$ governance voice.
> * **Anti-Plutocracy Verification:** The voluntary $\$20{,}000.00$ (`2,000,000 cents`) bootstrap tool/solar seed ($\Phi_0$) mints **`0 bp` of voting weight** and **`0 bp` of reputational wealth**.
> * **Unconditional Survival Floor:** Locked at `10,000 bp` ($100\%$, `43,200,000,000,000 uJ/day` / $43.2\,\mathrm{MJ/day}$ per person) with $1{,}000\,\mathrm{bp}$ ($10\%$) guest suite capacity reserved for Pathway 4 crisis walk-ins.
> * **Stage I Scavenged Appliance Shims Active (`4` devices):** Main breaker (`9,600,000 mW`), refrigerator, chest freezer, and hot-water tank wrapped in parasitic Layer 2 CT-clamp/thermocouple shims under Lot/House Envelope (`550 cB` day / `380 cB` night).

---

## 2. Intent 2: `GenesisOnboardingIntent` (In-Person NFC Vouch & 3-of-5 Shamir Social Recovery)

Once the Scenario Tau hearth node is active, every newcomer arriving via Pathway 1, 2, or 3 is onboarded **100% locally in person** over coffee via a `< 40 mm` NFC tap:

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/genesis#",
    "https://w3id.org/collective/v1/accessibility#"
  ],
  "@id": "urn:cid:sha256:2b3c4d5e6f708192a3b4c5d6e7f8091a2b3c4d5e6f708192a3b4c5d6e7f8012",
  "@type": "tau:GenesisOnboardingIntent",
  "tau:onboardingPathway": "PATHWAY_2_FULL_COSTEWARD",
  "life:targetNodeDid": "did:peer:4z6MkTauLot402HearthNode01",
  "tau:baselineCoverageBp": 10000,
  "tau:dailyExergyFloorUj": 43200000000000,
  "tau:initialCivicBaselineBp": 10000,
  "tau:initialReputationBp": 0,
  "tau:fiatSeedContributionCents": 0,
  "tau:fiatGovernanceWeightMintedBp": 0,
  "tau:nfcTapProximityMm": 18,
  "tau:companionIntent": "NonHumanCompanionGenesisAndDignityIntent",
  "tau:companionAnimalSeveranceOrPetRentBanned": true,
  "tau:nonHumanCompanionSentientKinshipStandingVerified": true,
  "tau:r0PersonalFiatVaultIntent": "R0PersonalFiatVaultAndStatutoryComplianceIntent",
  "tau:r0StatutoryLicenseVaultClass": "R0StatutoryLicenseAndUnionVaultV50",
  "tau:r0PersonalFiatCustodyByCollectiveForbidden": true,
  "tau:collectiveFiduciaryLiabilityZero": true,
  "tau:layer7FreePassPersonalBufferEnabled": true,
  "tau:indenturedServitudeAndFinancialLockInBanned": true,
  "tau:r0CivilLicensePublicGraphExposureCount": 0,
  "tau:vouchingStewardDids": [
    "did:peer:2.Ez6LSStewardHouseA01",
    "did:peer:2.Ez6LSStewardHouseB02"
  ],
  "tau:shamirRecoveryThresholdK": 3,
  "tau:shamirRecoveryTotalSharesN": 5,
  "tau:shamirGuardianCommitments": [
    "sha256:guardian_shard_1_commitment",
    "sha256:guardian_shard_2_commitment",
    "sha256:guardian_shard_3_commitment",
    "sha256:guardian_shard_4_commitment",
    "sha256:guardian_shard_5_commitment"
  ],
  "a11y:r0AssistiveEquipmentPermanenceLocked": true,
  "col:hlcTimestampMs": 1795450000000
}
```

---

## 3. Intent 3: `TauNodeEvolutionIntent` (Scaling the Welcoming Circle, Inclusion Fitness $\mathcal{F}_{\mathrm{tau}}$, and Reducing $D_t$)

### 3.1 Formal Definition of Scenario Tau Inclusion & Onboarding Fitness ($\mathcal{F}_{\mathrm{tau}}$)

Scenario Tau computes its **Onboarding & Inclusion Fitness** $\mathcal{F}_{\mathrm{tau}} \in [0, 10{,}000\,\mathrm{bp}]$ in exact 64-bit integer basis points across five human-centered pillars:

$$\mathcal{F}_{\mathrm{tau}} = \frac{3000 \cdot F_{\mathrm{baseline}} + 2000 \cdot F_{\mathrm{ceremony}} + 2000 \cdot F_{\mathrm{access}} + 1500 \cdot F_{\mathrm{hardware}} + 1500 \cdot F_{\mathrm{calm}}}{10{,}000}$$

where:
* $F_{\mathrm{baseline}} == 10{,}000\,\mathrm{bp}$ (hard constitutional invariant): $100\%$ fulfillment of the `43,200,000,000,000 uJ/day` ($43.2\,\mathrm{MJ/day}$) survival baseline across all onboarded residents plus $\ge 500\,\mathrm{bp}$ available Pathway 4 crisis sanctuary capacity;
* $F_{\mathrm{ceremony}}$: percentage of NFC onboarding and 3-of-5 Shamir social-recovery ceremonies completing in $\le 60{,}000\,\mathrm{ms}$ with zero user lockouts;
* $F_{\mathrm{access}}$: **WCAG 2.2 AAA & Assistive Permanence score** ($100\%$ local $R_0$ application of Braille, TTS, switch-scan, and high-contrast profiles + fulfillment of $R_0$ assistive equipment requests);
* $F_{\mathrm{hardware}}$: fraction of domestic life-support appliances upgraded from fragile **Stage I Scavenged Layer 7** units to **Stage II Right-to-Repair Hybrid Retrofits** and **Stage III Native Open-Spec** (`D7`);
* $F_{\mathrm{calm}}$: **Variety Attenuation & Privacy score** ($\ge 9{,}000\,\mathrm{bp}$ suppression of administrative friction and $0$ outbound identity leaks across `l6_l7.sock`).

### 3.2 Canonical JSON-LD Payload (Growing from 1 Seed Lot to an 18-Steward Street Hearth while Slashing $D_t$)

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/lifecycle#",
    "https://w3id.org/collective/v1/genesis#"
  ],
  "@id": "urn:cid:sha256:3c4d5e6f708192a3b4c5d6e7f8091a2b3c4d5e6f708192a3b4c5d6e7f80123",
  "@type": [ "life:NodeEvolutionIntent", "tau:TauNodeEvolutionIntent" ],
  "life:targetNodeDid": "did:peer:4z6MkTauLot402HearthNode01",
  "life:evolutionAxes": {
    "life:targetScaleNs": 12,
    "life:targetServedCohortNp": 45,
    "life:baselineFitnessScoreBp": 8500,
    "life:projectedFitnessScoreBp": 9350,
    "life:minimumConstitutionalFitnessFloorBp": 7500,
    "life:priorLayer7DependencyBp": 6200,
    "life:projectedLayer7DependencyBp": 2400
  },
  "tau:baselineCoverageBp": 10000,
  "tau:pathway4SanctuarySuiteReserveBp": 800,
  "tau:stage2RetrofittedApplianceCount": 6,
  "tau:projectedInclusionFitnessBp": 9350,
  "life:oasisCanaryTicksExecuted": 10000,
  "life:oasisCanaryPassHash": "sha256:77e8f9a0b1c2d3e4f5061728394a5b6c7d8e9f0a1b2c3d4e5f60718293a4b5c6",
  "col:hlcTimestampMs": 1798200000000
}
```

---

## 4. Intent 4: `TauNodeDecommissionIntent` (6-Gate Human-First Hearth Handover & Clean Teardown)

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/lifecycle#",
    "https://w3id.org/collective/v1/genesis#",
    "https://w3id.org/collective/v1/accessibility#"
  ],
  "@id": "urn:cid:sha256:4d5e6f708192a3b4c5d6e7f8091a2b3c4d5e6f708192a3b4c5d6e7f801234",
  "@type": [ "life:NodeDecommissionIntent", "tau:TauNodeDecommissionIntent" ],
  "life:targetNodeDid": "did:peer:4z6MkTauLot402HearthNode01",
  "life:decommissionMode": "CELLULAR_NODE_MERGER",
  "tau:successorHearthDid": "did:peer:4z6MkZetaCourtyardCommonsHearth01",
  "tau:allResidentsAndGuestsHandedOver": true,
  "a11y:r0AssistiveEquipmentPermanenceLocked": true,
  "life:archivalReplicationCount": 3,
  "life:layer3BccChannelsSettled": true,
  "life:envelopingLeaseReleased": true,
  "life:layer7ProvidersTerminated": true,
  "tau:zeroOutboundMemberRosterVerified": true,
  "life:kmsZeroizationDeadlineMs": 75,
  "col:hlcTimestampMs": 1804500000000
}
```

---

## 5. Intent 5: `InnerEyePersonalStewardshipManifestIntent` & `PersonalStewardshipEventIntent` ("Inner Eye" Optional 5-Pillar $R_0$ Projection Filter Over Domain-Managed Assets & True Layer 7 Independence Sovereignty)

Strictly inside the steward's private $R_0$ enclave (`r0:local_only`, `r0PersonalLifeModelPublicExposureCount: 0`), **"Inner Eye"** (also referenced by convivial alternative names ***The Inner Compass***, ***The Five Hearths***, ***Personal Astrolabe***, or ***The Quiet Mirror***) is a **100% optional read-only projection lens (`innerEyeUsageStrictlyOptional: true`, `modelIsReadOnlyProjectionFilter: true`)**—no one is ever required to use it, as all underlying information is always available directly in each scenario's native Layer 6 lenses. Rather than inventing disconnected metrics, **the Assets (`PersonalStewardshipAssetV50`), their decay tiers (`TIER_0`–`TIER_3`), and their Epistemic Fidelity decay curves (which in some structural or craft cases barely drop without reassessment) are driven by their native domain scenarios (`domainScenarioManagedAssets: true`)**:
* **Vitality** (*Physical Well-Being*): Driven by `Scenario Chi`, `Scenario Sigma`, and `Scenario Gamma`.
* **Equilibrium** (*Mental & Somatic Well-Being*): Driven by `Scenario Chi`, `Scenario Sigma`, `Scenario Lambda`, `Scenario Eta`, and `Scenario Psi`.
* **Resonance** (*Social & Relational Well-Being*): Driven by `Scenario Omicron`, `Scenario Delta`, `Scenario Phi`, `Scenario Lambda`, and `Scenario Psi`.
* **Enlightening** (*Intellectual, Creative & Cultural Well-Being*): Driven by `Scenario Iota`, `Scenario Kappa`, `Scenario Lambda`, and `Scenario Nu`.
* **Sovereignty** (*True Material & Planetary Interdependence vs. the Illusion of Financial Sovereignty*, `trueSovereigntyMeasuresLayer7Independence: true`): Driven by `Scenario Tau`, `Scenario Zeta`, `Scenario Alpha`, `Scenario Eta`, and `Scenario Omega` ($10{,}000 - D_t$)—recognizing that **financial sovereignty is an illusion leading humanity down the wrong path**, and that real sovereignty and freedom lie in the collective living experience with other humans and with the planet:

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/genesis#",
    "https://w3id.org/collective/v1/accessibility#"
  ],
  "@id": "urn:cid:sha256:5e6f708192a3b4c5d6e7f8091a2b3c4d5e6f708192a3b4c5d6e7f8091a2b3c45",
  "@type": [
    "tau:InnerEyePersonalStewardshipManifestIntent",
    "tau:FivePillarPersonalStewardshipModelV50",
    "tau:PersonalLifestyleAmbitionModelV50",
    "tau:PersonalStewardshipAssetV50",
    "tau:PersonalStewardshipEventIntent",
    "tau:R0PersonalPocketDriveReplicationAndSovereigntyIntent",
    "tau:LocalFirstR0PersonalPocketDriveV50"
  ],
  "tau:r0PersonalLifeModelPublicExposureCount": 0,
  "tau:innerEyeUsageStrictlyOptional": true,
  "tau:domainScenarioManagedAssets": true,
  "tau:modelIsReadOnlyProjectionFilter": true,
  "tau:trueSovereigntyMeasuresLayer7Independence": true,
  "tau:normativeProductivityTyrannyBanned": true,
  "tau:localFirstPersonalDrivePrimaryCustodyVerified": true,
  "tau:selectiveR0AssetIntegrationUserControlled": true,
  "tau:rightToDestroyPersonalDataGuaranteed": true,
  "tau:lifestyleAmbitionArchetype": "MINIMALIST_CONTEMPLATIVE_AND_POLYMATH_ARTISAN",
  "tau:pillarVitalityHealthBp": 9100,
  "tau:pillarEquilibriumHealthBp": 9450,
  "tau:pillarResonanceHealthBp": 8800,
  "tau:pillarEnlighteningHealthBp": 9600,
  "tau:pillarSovereigntyHealthBp": 9800,
  "tau:assetDecayTier": "TIER_3_METABOLIC_DAILY_ASSET",
  "tau:assetStateScoreBp": 9100,
  "tau:assetFidelityScoreBp": 9750,
  "tau:lastMaterialGroundingElapsedMs": 14400000,
  "tau:eventClassification": "PLANNED_ACTUATION_EVENT",
  "col:hlcTimestampMs": 1804600000000
}
```

### 5.1 Deterministic Read-Back Presented on the Personal $R_0$ "Inner Eye" Lens
> **DETERMINISTIC READ-BACK — `InnerEyePersonalStewardshipManifestIntent` (`100% Optional Local R0 Filter`)**
> * **Optionality & Read-Only Filter Guarantee:** Using Inner Eye is 100% optional (`innerEyeUsageStrictlyOptional == true`); all underlying Assets are managed by their native domain scenarios (`Chi`, `Sigma`, `Gamma`, `Lambda`, `Omicron`, `Iota`, `Kappa`, `Zeta`, `Omega`) and remain accessible in their own Layer 6 lenses. Your chosen Model (`MINIMALIST_CONTEMPLATIVE_AND_POLYMATH_ARTISAN`, `modelIsReadOnlyProjectionFilter == true`) simply filters those Assets into 5 day-to-day indicators.
> * **True Sovereignty vs. the Financial Illusion (`trueSovereigntyMeasuresLayer7Independence == true`):** Your **Sovereignty** pillar (`9,800 bp`) reflects your real independence from Layer 7 ($10{,}000 - D_t$) and rootedness in collective human and planetary living ($B_{\mathrm{baseline}} = 10{,}000\,\mathrm{bp}$, decommodified shelter, shared tools, and regenerative ecology)—treating your $R_0$ Layer 7 "Free-Pass" fiat buffer purely as a transitional bridge rather than an end in itself.
> * **Dual-Vector Asset Check (`State S_k(t)` vs. `Measurement Fidelity F_k(t)`):**
>   * **State ($S_k(t) = 9{,}100\,\mathrm{bp}$):** Updated via `PLANNED_ACTUATION_EVENT` (morning trail walk with companion dog + `Scenario Gamma` hearth breakfast) or `UNPLANNED_LIFE_SHOCK_EVENT` (unexpected disruptions).
>   * **Material Fidelity ($F_k(t) = 9{,}750\,\mathrm{bp}$, grounded `4.0 hours` ago):** Managed by each domain scenario's reassessment curve (some structural/craft assets barely drop in fidelity over months, while metabolic/clinical assets fade into translucent fog `[FOG!]` when unmeasured).
> * **Absolute $R_0$ Privacy:** `0` bytes of this 5-pillar projection ever leave your personal $R_0$ device (`r0PersonalLifeModelPublicExposureCount == 0`).

---

## 6. Intent 6: `SovereignMigrationAndSanctuaryAnchorIntent` (`SovereignMigrationAndCulturalCrossingMontageV50` — Anchoring Global Mobility & Trans-Cultural Crossing)

Anchors an immigrant, cross-border steward, or refugee relocating between nodes (e.g., São Paulo/Salvador $\leftrightarrow$ Montreal, or Venezuela/Haiti/Bolivia $\to$ Brazil) on an immigration-status-blind $10{,}000\,\mathrm{bp}$ $B_{\mathrm{baseline}}$ floor while keeping all civil/visa documents strictly inside `R0MigrationAndIdentityPortabilityVaultV50` and coordinating **`Scenario Epsilon`** (legal cooperative visa/regularization carapace) and **`Scenario Lambda` / `Kappa` / `Pi`** (material crossing of languages, crafts, and ethnic traditions):

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/genesis#"
  ],
  "@id": "urn:cid:sha256:6f7a8192a3b4c5d6e7f8091a2b3c4d5e6f708192a3b4c5d6e7f8091a2b3c4d56",
  "@type": [
    "tau:SovereignMigrationAndSanctuaryAnchorIntent",
    "tau:R0MigrationAndIdentityPortabilityVaultV50",
    "tau:SovereignMigrationAndCulturalCrossingMontageV50"
  ],
  "tau:baselineCoverageBp": 10000,
  "tau:initialReputationBp": 0,
  "tau:immigrationStatusBlindBaselineVerified": true,
  "tau:immigrationStatusPublicGraphExposureCount": 0,
  "tau:portableOriginToDestinationRelocationVerified": true,
  "tau:visaSponsorEmployerCoercionBanned": true,
  "tau:forcedCulturalAssimilationBanned": true,
  "tau:layer7FreePassPersonalBufferEnabled": true,
  "tau:r0PersonalFiatCustodyByCollectiveForbidden": true,
  "tau:collectiveFiduciaryLiabilityZero": true,
  "tau:rightToDestroyPersonalDataGuaranteed": true,
  "col:hlcTimestampMs": 1804700000000
}
```


---

## 7. Sovereign Intimate ($R_0$) Consent-Valve & Chosen-Kin Continuity Intents (`v3.5`)

### 7.1 `R0ToR1IntimateMembraneIntent` (`R0ShareGrantV50`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "defaultR0ToR1ValveState": "col:defaultR0ToR1ValveState",
    "intimateSphereOutsideCommonsVoteVerified": "col:intimateSphereOutsideCommonsVoteVerified",
    "unanimousVoteCannotPierceR0Sanctuary": "col:unanimousVoteCannotPierceR0Sanctuary",
    "r0PersonalPossessionsConfiscationBanned": "col:r0PersonalPossessionsConfiscationBanned",
    "zeroCommonsIndexingOfR0VaultVerified": "col:zeroCommonsIndexingOfR0VaultVerified",
    "soloLivingDignityParityVerified": "col:soloLivingDignityParityVerified",
    "conscienceAndBeliefTelemetryForbidden": "col:conscienceAndBeliefTelemetryForbidden",
    "unilateralR0ShareRevocationGuaranteed": "col:unilateralR0ShareRevocationGuaranteed",
    "activeShareGrant": "col:activeShareGrant",
    "grantScopeClass": "col:grantScopeClass",
    "autoExpireR0ShareEpochSec": "col:autoExpireR0ShareEpochSec",
    "revocableInOneGesture": "col:revocableInOneGesture"
  },
  "intentId": "urn:uuid:7a000000-tau0-4000-r0v1-000000000035",
  "intentType": "R0ToR1IntimateMembraneIntent",
  "defaultR0ToR1ValveState": "CLOSED_PRIVATE",
  "intimateSphereOutsideCommonsVoteVerified": true,
  "unanimousVoteCannotPierceR0Sanctuary": true,
  "r0PersonalPossessionsConfiscationBanned": true,
  "zeroCommonsIndexingOfR0VaultVerified": true,
  "soloLivingDignityParityVerified": true,
  "conscienceAndBeliefTelemetryForbidden": true,
  "unilateralR0ShareRevocationGuaranteed": true,
  "activeShareGrant": {
    "grantScopeClass": "TEMPORARY_PERSONAL_INSTRUMENT_LOAN_TO_SARAU",
    "autoExpireR0ShareEpochSec": 1802044800,
    "revocableInOneGesture": true
  }
}
```

### 7.2 `R0ChosenKinContinuitySealIntent` (`R0ChosenKinContinuityDirectiveV50`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "directiveCustodyLocation": "col:directiveCustodyLocation",
    "chosenKinHeritageErasureBlocked": "col:chosenKinHeritageErasureBlocked",
    "companionAnimalCustodyCount": "col:companionAnimalCustodyCount",
    "shamirUnlockQuorumCount": "col:shamirUnlockQuorumCount",
    "epsilonAegisStatutoryWillMirrored": "col:epsilonAegisStatutoryWillMirrored",
    "phiHearthstoneWitnessEnabled": "col:phiHearthstoneWitnessEnabled",
    "r0DataUnilateralRightToDestroyVerified": "col:r0DataUnilateralRightToDestroyVerified",
    "commonsAuditOfR0InteriorForbidden": "col:commonsAuditOfR0InteriorForbidden"
  },
  "intentId": "urn:uuid:7a000000-tau0-4000-kin0-000000000035",
  "intentType": "R0ChosenKinContinuitySealIntent",
  "directiveCustodyLocation": "LOCAL_FIRST_R0_POCKET_DRIVE",
  "chosenKinHeritageErasureBlocked": true,
  "companionAnimalCustodyCount": 2,
  "shamirUnlockQuorumCount": 3,
  "epsilonAegisStatutoryWillMirrored": true,
  "phiHearthstoneWitnessEnabled": true,
  "r0DataUnilateralRightToDestroyVerified": true,
  "commonsAuditOfR0InteriorForbidden": true
}
```

---

## 8. ***Waystation*** Steward Joining & Voluntary Departure Intents (`StewardNodeJoiningCovenantIntent` & `StewardVoluntaryDepartureAndUnbindingIntent`, `v3.5`)

Both closed-world (`@vocab: null`, `floats == []`) intents bind `Scenario Tau` ($R_0$ initiation), `Scenario Epsilon` (*Aegis* legal & equity settlement), and `Scenario Pi` (*Agora* capacity & key rollover) with full 25-scenario sweep semantics.

### 8.1 `StewardNodeJoiningCovenantIntent`

```json
{
  "@context": {
    "@vocab": null,
    "tau": "https://w3id.org/collective/v1/tau#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "intentName": { "@id": "tau:intentName", "@type": "xsd:string" },
    "nodeId": { "@id": "tau:nodeId", "@type": "xsd:string" },
    "targetMembershipTier": { "@id": "tau:targetMembershipTier", "@type": "xsd:string" },
    "epsilonPage1ExitRightsRead": { "@id": "tau:epsilonPage1ExitRightsRead", "@type": "xsd:boolean" },
    "immigrationRiskAssessmentCompleted": { "@id": "tau:immigrationRiskAssessmentCompleted", "@type": "xsd:boolean" },
    "immigrationStatusNeverStoredInR2Ledger": { "@id": "tau:immigrationStatusNeverStoredInR2Ledger", "@type": "xsd:boolean" },
    "safeImmigrationCarapacePathActive": { "@id": "tau:safeImmigrationCarapacePathActive", "@type": "xsd:boolean" },
    "defaultR0ToR1ValveState": { "@id": "tau:defaultR0ToR1ValveState", "@type": "xsd:string" },
    "selectedPiCapacityCount": { "@id": "tau:selectedPiCapacityCount", "@type": "xsd:integer" },
    "voluntaryEquityContributionCents": { "@id": "tau:voluntaryEquityContributionCents", "@type": "xsd:integer" },
    "importedGuildmarkBadgeCount": { "@id": "tau:importedGuildmarkBadgeCount", "@type": "xsd:integer" },
    "omegaExitLiquidityFloorBp": { "@id": "tau:omegaExitLiquidityFloorBp", "@type": "xsd:integer" },
    "issuedEpochSec": { "@id": "tau:issuedEpochSec", "@type": "xsd:integer" }
  },
  "id": "urn:collective:tau:intent:waystation-join-2026-088",
  "type": "tau:StewardNodeJoiningCovenantIntent",
  "intentName": "StewardNodeJoiningCovenantIntent",
  "nodeId": "urn:collective:r2:watershed-st-laurent-node-04",
  "targetMembershipTier": "ACTIVE_STEWARD",
  "epsilonPage1ExitRightsRead": true,
  "immigrationRiskAssessmentCompleted": true,
  "immigrationStatusNeverStoredInR2Ledger": true,
  "safeImmigrationCarapacePathActive": true,
  "defaultR0ToR1ValveState": "CLOSED_PRIVATE",
  "selectedPiCapacityCount": 2,
  "voluntaryEquityContributionCents": 250000,
  "importedGuildmarkBadgeCount": 3,
  "omegaExitLiquidityFloorBp": 1850,
  "issuedEpochSec": 1796954600
}
```

### 8.2 `StewardVoluntaryDepartureAndUnbindingIntent`

```json
{
  "@context": {
    "@vocab": null,
    "tau": "https://w3id.org/collective/v1/tau#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "intentName": { "@id": "tau:intentName", "@type": "xsd:string" },
    "nodeId": { "@id": "tau:nodeId", "@type": "xsd:string" },
    "departureDestinationMode": { "@id": "tau:departureDestinationMode", "@type": "xsd:string" },
    "dormancyOptionExplicitlyDeclined": { "@id": "tau:dormancyOptionExplicitlyDeclined", "@type": "xsd:boolean" },
    "urgentSafetyImmediateExit": { "@id": "tau:urgentSafetyImmediateExit", "@type": "xsd:boolean" },
    "keyAndCustodyGraceRolloverMaxHours": { "@id": "tau:keyAndCustodyGraceRolloverMaxHours", "@type": "xsd:integer" },
    "voluntaryEquityRefundCents": { "@id": "tau:voluntaryEquityRefundCents", "@type": "xsd:integer" },
    "exitPenaltyCents": { "@id": "tau:exitPenaltyCents", "@type": "xsd:integer" },
    "bccDebtClawbackCents": { "@id": "tau:bccDebtClawbackCents", "@type": "xsd:integer" },
    "stayingPartnerHousingProtected": { "@id": "tau:stayingPartnerHousingProtected", "@type": "xsd:boolean" },
    "kindredCrossNodeFriendshipPreserved": { "@id": "tau:kindredCrossNodeFriendshipPreserved", "@type": "xsd:boolean" },
    "zeroRetaliatoryDepartureBlacklistVerified": { "@id": "tau:zeroRetaliatoryDepartureBlacklistVerified", "@type": "xsd:boolean" },
    "immigrationDepartureTimelineChecked": { "@id": "tau:immigrationDepartureTimelineChecked", "@type": "xsd:boolean" },
    "issuedEpochSec": { "@id": "tau:issuedEpochSec", "@type": "xsd:integer" }
  },
  "id": "urn:collective:tau:intent:waystation-depart-2026-088",
  "type": "tau:StewardVoluntaryDepartureAndUnbindingIntent",
  "intentName": "StewardVoluntaryDepartureAndUnbindingIntent",
  "nodeId": "urn:collective:r2:watershed-st-laurent-node-04",
  "departureDestinationMode": "SISTER_NODE_MIGRATION",
  "dormancyOptionExplicitlyDeclined": true,
  "urgentSafetyImmediateExit": false,
  "keyAndCustodyGraceRolloverMaxHours": 72,
  "voluntaryEquityRefundCents": 250000,
  "exitPenaltyCents": 0,
  "bccDebtClawbackCents": 0,
  "stayingPartnerHousingProtected": true,
  "kindredCrossNodeFriendshipPreserved": true,
  "zeroRetaliatoryDepartureBlacklistVerified": true,
  "immigrationDepartureTimelineChecked": true,
  "issuedEpochSec": 1796955000
}
```
