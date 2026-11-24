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
    "env:acousticCeilingCb": 5500,
    "env:nightQuietCeilingCb": 3800,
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
> * **Unconditional Survival Floor:** Locked at `10,000 bp` ($100\%$, $43.2\,\mathrm{MJ/day}$ per person) with $1{,}000\,\mathrm{bp}$ ($10\%$) guest suite capacity reserved for Pathway 4 crisis walk-ins.
> * **Stage I Scavenged Appliance Shims Active (`4` devices):** Main breaker (`9,600,000 mW`), refrigerator, chest freezer, and hot-water tank wrapped in parasitic Layer 2 CT-clamp/thermocouple shims under Lot/House Envelope (`5,500 cB` day / `3,800 cB` night).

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
* $F_{\mathrm{baseline}} == 10{,}000\,\mathrm{bp}$ (hard constitutional invariant): $100\%$ fulfillment of the $43.2\,\mathrm{MJ/day}$ survival baseline across all onboarded residents plus $\ge 500\,\mathrm{bp}$ available Pathway 4 crisis sanctuary capacity;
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
