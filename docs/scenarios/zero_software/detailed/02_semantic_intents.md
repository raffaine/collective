# 02 — Canonical JSON-LD Semantic Intents & Deterministic Read-Backs (`SCN-ZERO-SOFTWARE`)

* **Directory Index:** [README.md](./README.md) | **Conceptual Parent:** [../README.md](../README.md)
* **Edição Brasil & Lusofonia (PT-BR):** [../bra/detailed/02_semantic_intents.md](../bra/detailed/02_semantic_intents.md)

---

## 1. Overview of the Four Lifecycle Intent Families

All Scenario Zero lifecycle transitions are initiated by human stewards through declarative Layer 6 JSON-LD intents that pass **Zero-Float Validation** (`floats == []`), **W3C `RDFC-1.0` + `RFC 8785 JCS` Canonical Hashing**, and a mandatory human-verified **Deterministic Read-Back** before downward compilation across `l5_l6.sock`:

1. **`NodeGenesisIntent`** — Spawns a new Scenario Zero node (either **Pathway 1A: Legacy-Beacon-Spawned Bootstrap** via the HTML5 Genesis Beacon Lens, or **Pathway 1C: Autopoietic Local-Mesh Genesis** from an already-seeded local node) and schedules automatic demotion of the legacy Beacon into a stateless Layer 7 proxy.
2. **`NodeEvolutionIntent`** — Evolves an active node along the coupled vector of **Scale** ($\Delta N_s, \Delta N_p$, Enveloping Node physical lease), **Intent-Serving Fitness** ($\mathcal{F}_{\mathrm{node}} \in [0, 10{,}000\,\mathrm{bp}]$), and **Layer 7 Dependency Reduction** ($D_t \to 0\,\mathrm{bp}$), backed by a 10,000-tick `Oasis` (`0x01`) canary proof.
3. **`NodeDecommissionIntent` (paired with `TombstoneAndSuccessorManifest`)** — Cleanly terminates, merges, or archives a node into **Dormant Equilibrium ("The $\TeX$ Asymptote")** after verifying $r \ge 3$ artifact replication, settling Layer 3 `BCC` and Enveloping Node leases, tearing down external Layer 7 providers ($\Phi_t = 0$), and zeroizing `col-kmsd` keys in $< 100\,\mathrm{ms}$.
4. **`OntologyLifecycleIntent`** — Governs the creation, `SHACL`/`QUDT` binding, ratification (`Context_CID`), and **Substrate Drift** wake-up patching of semantic meanings and ontologies.
5. **`SovereignDataStorageVaultIntent` (paired with `ErasureCodedStorageLeaseV50`)** — Provisions content-addressed, Reed-Solomon erasure-coded (`k-of-n`), client-side encrypted digital data storage at rest (`PaaS`) for any Collective scenario (`Tau`, `Kappa`, `Iota`, `Alpha`, `Xi`, `Chi`, `Lambda`) or governs inbound blind Layer 7 storage contracting and outbound cooperative archival `PaaS` offerings (while delegating all data transfer in motion to `Scenario Beta`: `dataTransferDelegatedToScenarioBeta == true`).
6. **`SpecializedComputeAndCompilationServiceIntent` (paired with `DeterministicComputeBatchLeaseV50`)** — Dispatches general or domain-specific computing power (`SaaS` — e.g., **Compilation-as-a-Service**, 10,000-tick **Oasis** / `Scenario Xi` integer `FEA` simulations, `Scenario Alpha` CAD/CAM toolpathing, and `Scenario Iota`/`Chi` formal verification & assay deconvolution) across internal solar-slaved racks or governed Layer 7 inbound/outbound compute channels.

---

## 2. Intent 1: `NodeGenesisIntent` (Beacon-Spawned Bootstrap & Autopoietic Local Modes)

### 2.1 Mode A — Legacy-Beacon-Spawned Bootstrap Payload (Served via HTML5 Genesis Beacon Lens)

When no local Collective infrastructure exists yet, the founding working group accesses the HTML5 **Genesis Beacon Lens** hosted on the transitional Layer 7 Beacon server (`did:web:beacon.collective.coop:zero:genesis`) to author the inaugural `NodeGenesisIntent` and initiate migration onto their first physical salvaged machine (`did:peer:4z6MkLocalZeroNode01`):

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/lifecycle#"
  ],
  "@id": "urn:cid:sha256:7a9f2d8e4b1c0a3f5e6d9c8b7a6f5e4d3c2b1a0987654321fedcba0987654321",
  "@type": "life:NodeGenesisIntent",
  "life:genesisMode": "LEGACY_BEACON_BOOTSTRAP",
  "life:beaconOriginDid": "did:web:beacon.collective.coop:zero:genesis",
  "life:targetNodeDid": "did:peer:4z6MkLocalZeroNode01a9b8c7d6e5f4",
  "life:beaconDemotionPolicy": "DEMOTE_TO_STATELESS_L7_PROXY_ON_SYNC",
  "life:foundingMembershipCountNs": 3,
  "life:initialCivicBaselineBp": 10000,
  "life:initialReputationBp": 0,
  "life:sovereignLibrariesBundle": {
    "@id": "urn:collective:libraries:v3.2-genesis",
    "life:ontologicalGraphCid": "sha256:11a2b3c4d5e6f708192a3b4c5d6e7f8091a2b3c4d5e6f708192a3b4c5d6e7f80",
    "life:orchestrationRegistryCid": "sha256:22b3c4d5e6f708192a3b4c5d6e7f8091a2b3c4d5e6f708192a3b4c5d6e7f8091",
    "life:physicsBaselineCid": "sha256:33c4d5e6f708192a3b4c5d6e7f8091a2b3c4d5e6f708192a3b4c5d6e7f8091a2"
  },
  "env:requestedBoundaryLease": {
    "@type": "env:EnvelopingBoundaryLeaseV50",
    "env:envelopingParentNodeDid": "did:peer:4z6MkHabitatClosetEnvelope01",
    "env:acousticCeilingCb": 420,
    "env:nightQuietCeilingCb": 380,
    "env:electricalPowerCeilingMw": 150000,
    "env:thermalExhaustDeltaMk": 1200,
    "env:spatialFootprintPolygonMm": [ 600, 600, 1200 ],
    "env:leaseTtlMs": 2592000000
  },
  "col:hlcTimestampMs": 1795275957000
}
```

### 2.2 Mode B — Autopoietic Local Genesis Payload (Once Seeded on VLAN 30)

Once the first local Scenario Zero node is running on sovereign hardware, any subsequent `NodeGenesisIntent` (for example, seeding a second software pod or bootstrapping a `Scenario Gamma` kitchen controller) sets `"life:genesisMode": "AUTOPOIETIC_LOCAL_MESH"`, `"life:beaconOriginDid": "did:peer:4z6MkLocalZeroNode01a9b8c7d6e5f4"`, and `"life:beaconDemotionPolicy": "LOCAL_ONLY_NO_BEACON"`, pulling all Nix/Guix binary closures and the Three Sovereign Libraries over local VLAN 30 or DTN courier storage with zero external network traffic.

### 2.3 Deterministic Read-Back Presented on the HTML5 Genesis Lens

> **DETERMINISTIC READ-BACK — `NodeGenesisIntent` (`LEGACY_BEACON_BOOTSTRAP`)**
> * **Origin Beacon:** `did:web:beacon.collective.coop:zero:genesis` (Transitional Layer 7 Host)
> * **Target Sovereign Hardware Node:** `did:peer:4z6MkLocalZeroNode01a9b8c7d6e5f4` (Local VLAN 30 ThinkPad / Mini-PC)
> * **Founding Working Group ($N_s$):** `3` Stewards — each initialized with Universal Civic Baseline $B = 1$ (`10,000 bp`) and Day-0 Operational Reputation $R_i(0) = 0$ (`0 bp`), giving initial voting weight $V_i(0) = 10{,}000\,\mathrm{bp}$ ($33.33\%$ each).
> * **Three Sovereign Libraries Pinned Offline:** Ontological Graph (`sha256:11a2...`), Orchestration Registry (`sha256:22b3...`), Physics Baseline (`sha256:33c4...`).
> * **Enveloping Node Physical Lease:** Server Closet Envelope $\le 420\,\mathrm{cB}$ day / $\le 380\,\mathrm{cB}$ night, $\le 150{,}000\,\mathrm{mW}$ ($150\,\mathrm{W}$), $+1{,}200\,\mathrm{mK}$ hydronic exhaust, $30\text{-day}$ auto-renewing TTL.
> * **Automatic Beacon Demotion Commitment:** Immediately upon local Merkle-CRDT verification, the cloud Beacon will zeroize its `col-kmsd` private keys and demote itself to a stateless Layer 7 reverse-proxy mirror.

---

## 3. Intent 2: `NodeEvolutionIntent` (Coupled Scale $\times$ Fitness $\mathcal{F}_{\mathrm{node}}$ $\times$ Layer 7 Dependency $D_t$)

### 3.1 Formal Definition of Node Intent-Serving Fitness ($\mathcal{F}_{\mathrm{node}}$)

A Scenario Zero node computes its **Intent-Serving Fitness** $\mathcal{F}_{\mathrm{node}} \in [0, 10{,}000\,\mathrm{bp}]$ as an exact 64-bit integer weighted combination of five measurable operational indicators over the trailing lunar epoch:

$$\mathcal{F}_{\mathrm{node}} = \frac{2500 \cdot F_{\mathrm{repro}} + 2000 \cdot F_{\mathrm{latency}} + 2000 \cdot F_{\mathrm{salvage}} + 2000 \cdot F_{\mathrm{calm}} + 1500 \cdot F_{\mathrm{ergo}}}{10{,}000}$$

where each component is measured in basis points (`0..10,000 bp`):
* $F_{\mathrm{repro}}$: fraction of served `SoftwareOrGameProductionIntent` builds achieving bit-for-bit multi-arch (`x86_64`, `aarch64`, `riscv64`) reproducibility;
* $F_{\mathrm{latency}}$: fraction of interactive Layer 6 lens/intent compilations completing within the target SLA ($\le 250\,\mathrm{ms}$ for interactive intents; scheduled solar window for batch CI);
* $F_{\mathrm{salvage}}$: compliance with the **20-Year Salvaged Hardware Mandate** ($\le 256\,\mathrm{MiB}$ base OS RAM, $\le 512\,\mathrm{MiB}$ app arena memory);
* $F_{\mathrm{calm}}$: **Variety Attenuation score** (fraction of background CI, dependency, and telemetry events resolved autonomously without interrupting human stewards);
* $F_{\mathrm{ergo}}$: completion rate of `DrudgeryAutomationIntake` quests submitted by physical guilds (`Scenario Sigma`/`Alpha`/`Gamma`).

### 3.2 Canonical JSON-LD Payload (Scaling $N_s$ and Slashing $D_t$ while Managing the Fitness Curve)

In this example, the working group evolves the node in three ways simultaneously: (1) expanding scale from $N_s = 3 \to 8$ stewards ($N_p = 15 \to 60$ residents served) and upgrading the server rack to $450{,}000\,\mathrm{mW}$ with hydronic heat recovery, (2) cutting Layer 7 dependency $D_t$ from $4{,}800\,\mathrm{bp}$ ($48\%$) down to $1{,}200\,\mathrm{bp}$ ($12\%$) by shutting off external GitHub/cloud CI runners and switching to a local offline Nix mirror + solar-batched build rack, and (3) accepting a temporary $-150\,\mathrm{bp}$ dip in off-peak build latency fitness while overall node fitness rises from $8{,}400\,\mathrm{bp} \to 9{,}150\,\mathrm{bp}$:

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/lifecycle#"
  ],
  "@id": "urn:cid:sha256:9c8b7a6f5e4d3c2b1a0987654321fedcba09876543217a9f2d8e4b1c0a3f5e6d",
  "@type": "life:NodeEvolutionIntent",
  "life:targetNodeDid": "did:peer:4z6MkLocalZeroNode01a9b8c7d6e5f4",
  "life:evolutionAxes": {
    "life:targetScaleNs": 8,
    "life:targetServedCohortNp": 60,
    "life:baselineFitnessScoreBp": 8400,
    "life:projectedFitnessScoreBp": 9150,
    "life:minimumConstitutionalFitnessFloorBp": 7000,
    "life:intentFulfillmentP95LatencyMs": 180,
    "life:reproducibleBuildCoverageBp": 9950,
    "life:salvagedHardwareRamCeilingMib": 448,
    "life:varietyAttenuationBp": 9250,
    "life:priorLayer7DependencyBp": 4800,
    "life:projectedLayer7DependencyBp": 1200
  },
  "env:updatedBoundaryLease": {
    "@type": "env:EnvelopingBoundaryLeaseV50",
    "env:envelopingParentNodeDid": "did:peer:4z6MkHabitatClosetEnvelope01",
    "env:acousticCeilingCb": 420,
    "env:nightQuietCeilingCb": 380,
    "env:electricalPowerCeilingMw": 450000,
    "env:thermalExhaustDeltaMk": 2000,
    "env:hydronicHeatCaptureTargetBp": 8200
  },
  "life:oasisCanaryTicksExecuted": 10000,
  "life:oasisCanaryPassHash": "sha256:44d5e6f708192a3b4c5d6e7f8091a2b3c4d5e6f708192a3b4c5d6e7f8091a2b3",
  "col:hlcTimestampMs": 1797867957000
}
```

---

## 4. Intent 3: `NodeDecommissionIntent` & `TombstoneAndSuccessorManifest`

### 4.1 Canonical JSON-LD Payload

When a Scenario Zero working group decides to decommission a node—either merging its rack into a neighborhood Third-Place compute commons (`Scenario Epsilon`), retiring a legacy proxy, or sealing a completed project in **Dormant Equilibrium ("The $\TeX$ Asymptote")**—it executes a **`NodeDecommissionIntent`**:

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/lifecycle#"
  ],
  "@id": "urn:cid:sha256:5e6d9c8b7a6f5e4d3c2b1a0987654321fedcba09876543217a9f2d8e4b1c0a3f",
  "@type": "life:NodeDecommissionIntent",
  "life:targetNodeDid": "did:peer:4z6MkLocalZeroNode01a9b8c7d6e5f4",
  "life:decommissionMode": "CELLULAR_NODE_MERGER",
  "life:successorNodeDid": "did:peer:4z6MkEpsilonComputeCommonsRack01",
  "life:archivalReplicationCount": 3,
  "life:alexandriaArchiveCids": [
    "sha256:aa11bb22cc33dd44ee55ff6677889900aa11bb22cc33dd44ee55ff6677889900",
    "sha256:bb22cc33dd44ee55ff6677889900aa11bb22cc33dd44ee55ff6677889900aa11",
    "sha256:cc33dd44ee55ff6677889900aa11bb22cc33dd44ee55ff6677889900aa11bb22"
  ],
  "life:layer3BccChannelsSettled": true,
  "life:envelopingLeaseReleased": true,
  "life:layer7ProvidersTerminated": true,
  "life:kmsZeroizationDeadlineMs": 85,
  "life:tombstoneManifest": {
    "@type": "life:TombstoneAndSuccessorManifest",
    "life:decommissionedNodeDid": "did:peer:4z6MkLocalZeroNode01a9b8c7d6e5f4",
    "life:redirectToNodeDid": "did:peer:4z6MkEpsilonComputeCommonsRack01",
    "life:finalMerkleRootCid": "sha256:fe98dc76ba543210fe98dc76ba543210fe98dc76ba543210fe98dc76ba543210",
    "life:frostThresholdSignature": "ed25519:frost:5b7a9c1d3e..."
  },
  "col:hlcTimestampMs": 1803138357000
}
```

### 4.2 Deterministic Read-Back Presented Before Decommission Co-Sign

> **DETERMINISTIC READ-BACK — `NodeDecommissionIntent` (`CELLULAR_NODE_MERGER`)**
> 1. **Knowledge & Artifact Preservation Verified ($r = 3$):** All source commits, SBOM Merkle DAGs, and local dialect ontologies have been cryptographically verified on `3` independent Alexandria / `col-storaged` peers.
> 2. **Downstream Dependent Continuity:** A FROST threshold-signed `TombstoneAndSuccessorManifest` will be broadcast over `col-meshd`, automatically redirecting dependent nodes (`Scenario Beta` routing, `Scenario Alpha` CNC post-processors, `Scenario Gamma` slates) to `did:peer:4z6MkEpsilonComputeCommonsRack01`.
> 3. **Layer 3 & Enveloping Node Closure:** All pairwise `BCC` credit channels are settled to `0`, stewards retain their historical Proof-of-Stewardship receipts, and the `4,200 cB` / `450,000 mW` server closet lease is released back to the Habitat Enveloping Hypervisor.
> 4. **Layer 7 Teardown ($\Phi_t = 0$):** The residual stateless Layer 7 proxy VPS, DNS `did:web` records, and ACME certificates have been terminated via `l6_l7.sock` with `$0.00` recurring billing.
> 5. **Irreversible `< 100 ms` Key Zeroization:** Upon final co-signature, `col-kmsd` will cryptographically shred the node's private keys in `85 ms`.

---

## 5. Intent 4: `OntologyLifecycleIntent` (Meaning Ratification & Substrate-Drift Wake-Up)

When a new domain concept or an upward **Substrate Drift Semantic Diff** (e.g., adapting to a new Stage II open RISC-V sensor board) is ready for ratification into the **Ontological Graph**, the working group submits an `OntologyLifecycleIntent`:

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/lifecycle#"
  ],
  "@id": "urn:cid:sha256:3c2b1a0987654321fedcba09876543217a9f2d8e4b1c0a3f5e6d9c8b7a6f5e4d",
  "@type": "life:OntologyLifecycleIntent",
  "forge:lifecycleStage": "STAGE_4_RATIFICATION_AND_PINNING",
  "forge:triggerReason": "SUBSTRATE_DRIFT_WAKEUP_ADAPTER",
  "forge:priorContextCid": "sha256:11a2b3c4d5e6f708192a3b4c5d6e7f8091a2b3c4d5e6f708192a3b4c5d6e7f80",
  "forge:newContextCid": "sha256:88f9e0d1c2b3a495867564534231201f88f9e0d1c2b3a495867564534231201f",
  "forge:preservedDialectGraphs": [
    "urn:collective:dialect:pt-br:metareciclagem:v1",
    "urn:collective:dialect:en:khronos-forge:v1"
  ],
  "forge:zeroFloatVerified": true,
  "forge:rdfc10IsomorphismVerified": true,
  "life:oasisCanaryTicksExecuted": 10000,
  "col:hlcTimestampMs": 1799100000000
}
```

---

## 6. Intent 5: `SovereignDataStorageVaultIntent` & `ErasureCodedStorageLeaseV50` (Digital Data Storage `PaaS` At-Rest)

Scenario Zero provides content-addressed, Reed-Solomon erasure-coded (`k-of-n`), client-side encrypted digital data storage at rest (`PaaS`) to every scenario in The Collective—as well as governing inbound blind Layer 7 fallback shard storage and outbound cooperative archival `PaaS` leases—while strictly delegating all data transfer in motion (`DTN`, Reticulum, fiber/radio routing, sneakernet couriers) to `Scenario Beta` (`dataTransferDelegatedToScenarioBeta: true`):

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/lifecycle#",
    "https://w3id.org/collective/v1/zero#"
  ],
  "@id": "urn:cid:sha256:6f708192a3b4c5d6e7f8091a2b3c4d5e6f708192a3b4c5d6e7f8091a2b3c4d5e",
  "@type": [ "forge:SovereignDataStorageVaultIntent", "forge:ErasureCodedStorageLeaseV50", "forge:LocalFirstR0PersonalPocketDriveV50" ],
  "life:targetNodeDid": "did:peer:4z6MkLocalZeroNode01a9b8c7d6e5f4",
  "forge:requestingScenarioSlug": "kappa_apprenticeship",
  "forge:storageChannelDirection": "INTERNAL_COLLECTIVE_COMMONS_PAAS",
  "forge:storageCapacityBytes": 107374182400,
  "forge:erasureCodingDataShardsK": 4,
  "forge:erasureCodingTotalShardsN": 6,
  "forge:clientSideCiphertextVerified": true,
  "forge:dataTransferDelegatedToScenarioBeta": true,
  "forge:commonsStoragePreemptionGuaranteed": true,
  "forge:localFirstPersonalDrivePrimaryCustodyVerified": true,
  "forge:rightToDestroyPersonalDataGuaranteed": true,
  "col:hlcTimestampMs": 1799500000000
}
```

### 6.1 Deterministic Read-Back for `SovereignDataStorageVaultIntent`
> **DETERMINISTIC READ-BACK — `SovereignDataStorageVaultIntent` (`Digital Storage PaaS At-Rest`)**
> * **Channel & Client Scenario:** `INTERNAL_COLLECTIVE_COMMONS_PAAS` serving `Scenario Kappa` / `Scenario Iota` (`100 GiB` = `107,374,182,400 bytes` allocated at rest).
> * **Erasure Coding & Cryptographic Sealing:** Reed-Solomon `4-of-6` (`k=4, n=6`) content-addressed shards; client-side `XChaCha20-Poly1305` ciphertext verified (`clientSideCiphertextVerified == true`).
> * **Strict Transport Separation:** All data transfer in motion is delegated to `Scenario Beta` (`dataTransferDelegatedToScenarioBeta == true`).
> * **Layer 7 Discipline:** If contracted inbound through Layer 7, external S3/object hosts receive only blind padded ciphertext shards; if offered outbound to Layer 7 via `Scenario Epsilon`, internal commons storage retains immediate pre-emption (`commonsStoragePreemptionGuaranteed == true`).

---

## 7. Intent 6: `SpecializedComputeAndCompilationServiceIntent` & `DeterministicComputeBatchLeaseV50` (Compute & Compilation-as-a-Service `SaaS`)

Whether a 20-year-old salvaged ThinkPad in `Scenario Tau` offloads a multi-architecture Rust/C++20/Nix compilation batch (`COMPILATION_AS_A_SERVICE`), `Scenario Xi` dispatches an integer Finite Element Analysis (`FEA`) timber-joinery simulation (`OASIS_AND_FEA_SIMULATION_SAAS`), or an external Layer 7 open-source foundation contracts reproducible compilation via the `Scenario Epsilon` carapace (`OUTBOUND_OFFERED_L7_COOPERATIVE_SAAS`), the workload is governed by a **`SpecializedComputeAndCompilationServiceIntent`**:

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/lifecycle#",
    "https://w3id.org/collective/v1/zero#"
  ],
  "@id": "urn:cid:sha256:8192a3b4c5d6e7f8091a2b3c4d5e6f708192a3b4c5d6e7f8091a2b3c4d5e6f70",
  "@type": [ "forge:SpecializedComputeAndCompilationServiceIntent", "forge:DeterministicComputeBatchLeaseV50" ],
  "life:targetNodeDid": "did:peer:4z6MkLocalZeroNode01a9b8c7d6e5f4",
  "forge:requestingScenarioSlug": "alpha_fabrication",
  "forge:computeServiceClass": "COMPILATION_AS_A_SERVICE",
  "forge:computeChannelDirection": "INTERNAL_COLLECTIVE_COMMONS_SAAS",
  "forge:computeWallClockBudgetMs": 120000,
  "forge:computeExergyBudgetUj": 54000000000,
  "life:salvagedHardwareRamCeilingMib": 512,
  "forge:deterministicOutputCid": "sha256:99a8b7c6d5e4f302112233445566778899a8b7c6d5e4f3021122334455667788",
  "forge:reproducibleReceiptVerificationRequired": true,
  "forge:l7TenantSandboxEscapePacketsCount": 0,
  "forge:statutoryMinimumWageAndUnionFloorCompliant": true,
  "col:hlcTimestampMs": 1799600000000
}
```

### 7.1 Deterministic Read-Back for `SpecializedComputeAndCompilationServiceIntent`
> **DETERMINISTIC READ-BACK — `SpecializedComputeAndCompilationServiceIntent` (`COMPILATION_AS_A_SERVICE`)**
> * **Service Class & Requester:** Hermetic Multi-Arch Compilation-as-a-Service (`x86_64`, `aarch64`, `riscv64`, `WASM`) for `Scenario Alpha` Stage II open-hardware firmware (`120,000 ms` budget, `54,000,000,000 uJ` solar-peak exergy, $\ge 8{,}000\,\mathrm{bp}$ hydronic waste-heat capture to `Scenario Zeta`/`Gamma`).
> * **Reproducibility & Inbound L7 Guard:** Output binary must match deterministic hash `sha256:99a8b7c6...` (`reproducibleReceiptVerificationRequired == true`); if burst-contracted through Layer 7, zero private $R_0/R_1$ data is transmitted and a local canary spot-check verifies the returned closure.
> * **Outbound L7 Sandbox & Statutory Labor Guard:** When offered to external Layer 7 clients via `Scenario Epsilon`, execution is locked inside a `VLAN 40` hardware-isolated sandbox (`l7TenantSandboxEscapePacketsCount == 0`), revenue caps at $\Phi_t = 0$, and any billed human stewardship honors statutory minimum-wage/union floors (`statutoryMinimumWageAndUnionFloorCompliant == true`) routed directly to the steward's non-custodial $R_0$ Private Fiat Fund (`Scenario Tau`).

---

## 7. `ThresholdHomeLensPortalIntent` (***The Threshold Lens*** — `/l6/zero/home`)

```json
{
  "@context": {
    "@vocab": null,
    "forge": "https://w3id.org/collective/v1/forge#",
    "portalSessionId": "forge:portalSessionId",
    "intentType": "forge:intentType",
    "lensRoute": "forge:lensRoute",
    "hostClientClass": "forge:hostClientClass",
    "smartphonePermanentStorageForbidden": "forge:smartphonePermanentStorageForbidden",
    "zeroClientFlashPersistenceVerified": "forge:zeroClientFlashPersistenceVerified",
    "volatileRamSessionZeroizedOnExit": "forge:volatileRamSessionZeroizedOnExit",
    "collectiveMeshNavigationEnabled": "forge:collectiveMeshNavigationEnabled",
    "betaDtnPocketDriveNavigationEnabled": "forge:betaDtnPocketDriveNavigationEnabled",
    "carriedPocketDriveClass": "forge:carriedPocketDriveClass",
    "l7ManagedDataLinksCompartmentalized": "forge:l7ManagedDataLinksCompartmentalized",
    "memberAndCompanionAnimalCreationEnabled": "forge:memberAndCompanionAnimalCreationEnabled",
    "dispatchedCreationIntents": "forge:dispatchedCreationIntents",
    "r0SanctuaryNamespacesMounted": "forge:r0SanctuaryNamespacesMounted",
    "sessionRamCeilingMib": "forge:sessionRamCeilingMib"
  },
  "portalSessionId": "urn:uuid:e4a9120f-7b31-4c92-9e50-112233445566",
  "intentType": "ThresholdHomeLensPortalIntent",
  "lensRoute": "/l6/zero/home",
  "hostClientClass": "LEGACY_SMARTPHONE_EPHEMERAL_WEB_OR_NATIVE_WRAPPER",
  "smartphonePermanentStorageForbidden": true,
  "zeroClientFlashPersistenceVerified": true,
  "volatileRamSessionZeroizedOnExit": true,
  "collectiveMeshNavigationEnabled": true,
  "betaDtnPocketDriveNavigationEnabled": true,
  "carriedPocketDriveClass": "LocalFirstR0PersonalPocketDriveV50",
  "l7ManagedDataLinksCompartmentalized": true,
  "memberAndCompanionAnimalCreationEnabled": true,
  "dispatchedCreationIntents": [
    "NodeGenesisIntent",
    "GenesisOnboardingIntent",
    "NonHumanCompanionGenesisAndDignityIntent"
  ],
  "r0SanctuaryNamespacesMounted": [
    "tau_inner_eye",
    "tau_migration_and_license_vault",
    "chi_pocket_clinical_chart",
    "kappa_almanac_credentials",
    "omicron_kin_and_companion_bonds",
    "lambda_jukebox_personal_library"
  ],
  "sessionRamCeilingMib": 192
}
```

---

## 8. `CollectiveSeedKitDeploymentIntent` & `CollectiveSeedKitMontageV50` (3-Tier Scaled Seed Kits & *"No Going Up Before Going Wide"*)

```json
{
  "@context": {
    "@vocab": null,
    "forge": "https://w3id.org/collective/v1/forge#",
    "montageId": "forge:montageId",
    "montageType": "forge:montageType",
    "intentType": "forge:intentType",
    "primaryDriverScenario": "forge:primaryDriverScenario",
    "secondaryAnchorScenario": "forge:secondaryAnchorScenario",
    "alliedScenarios": "forge:alliedScenarios",
    "seedKitScalingTier": "forge:seedKitScalingTier",
    "seedKitPackUnitCount": "forge:seedKitPackUnitCount",
    "activeStewardsMinCount": "forge:activeStewardsMinCount",
    "passiveFriendAnchorsSupported": "forge:passiveFriendAnchorsSupported",
    "erasureCodingDataShardsK": "forge:erasureCodingDataShardsK",
    "erasureCodingTotalShardsN": "forge:erasureCodingTotalShardsN",
    "r0R1R2BottomUpWithR6PlanetaryMeshEnabled": "forge:r0R1R2BottomUpWithR6PlanetaryMeshEnabled",
    "horizontalFederationBeforeVerticalScaleEnforced": "forge:horizontalFederationBeforeVerticalScaleEnforced",
    "evaporativeCoolingTowersBanned": "forge:evaporativeCoolingTowersBanned",
    "scaledTierSpecifications": "forge:scaledTierSpecifications",
    "peopleCapacityMinCount": "forge:peopleCapacityMinCount",
    "peopleCapacityMaxCount": "forge:peopleCapacityMaxCount",
    "supportingNodesMinCount": "forge:supportingNodesMinCount",
    "supportingNodesMaxCount": "forge:supportingNodesMaxCount",
    "ecologicalThermalCeilingMaxMw": "forge:ecologicalThermalCeilingMaxMw",
    "coolingChamberQuickDisconnectReady": "forge:coolingChamberQuickDisconnectReady",
    "thermalCascadeStagesCount": "forge:thermalCascadeStagesCount",
    "thermalSinkTargets": "forge:thermalSinkTargets"
  },
  "montageId": "urn:uuid:f9b8c7d6-5e43-4a21-8f09-9876543210aa",
  "montageType": "CollectiveSeedKitMontageV50",
  "intentType": "CollectiveSeedKitDeploymentIntent",
  "primaryDriverScenario": "zero_software",
  "secondaryAnchorScenario": "tau_genesis",
  "alliedScenarios": [
    "kappa_apprenticeship",
    "omicron_kinship",
    "phi_elder",
    "chi_paramedic",
    "pi_guild",
    "beta_transit",
    "alpha_fabrication",
    "gamma_kitchen",
    "zeta_lodging",
    "sigma_burnout"
  ],
  "seedKitScalingTier": "TIER_1_MINIMAL_SPROUT_5X",
  "seedKitPackUnitCount": 5,
  "activeStewardsMinCount": 1,
  "passiveFriendAnchorsSupported": true,
  "erasureCodingDataShardsK": 3,
  "erasureCodingTotalShardsN": 5,
  "r0R1R2BottomUpWithR6PlanetaryMeshEnabled": true,
  "horizontalFederationBeforeVerticalScaleEnforced": true,
  "evaporativeCoolingTowersBanned": true,
  "scaledTierSpecifications": [
    {
      "seedKitScalingTier": "TIER_1_MINIMAL_SPROUT_5X",
      "seedKitPackUnitCount": 5,
      "peopleCapacityMinCount": 5,
      "peopleCapacityMaxCount": 50,
      "supportingNodesMinCount": 5,
      "supportingNodesMaxCount": 25,
      "ecologicalThermalCeilingMaxMw": 225000,
      "coolingChamberQuickDisconnectReady": false,
      "thermalCascadeStagesCount": 0,
      "thermalSinkTargets": [
        "FANLESS_PASSIVE_HOME_BOOKSHELF_SILENT_200CB"
      ]
    },
    {
      "seedKitScalingTier": "TIER_2_COOLING_CHAMBER_5X_OR_7X",
      "seedKitPackUnitCount": 7,
      "peopleCapacityMinCount": 50,
      "peopleCapacityMaxCount": 500,
      "supportingNodesMinCount": 25,
      "supportingNodesMaxCount": 120,
      "ecologicalThermalCeilingMaxMw": 10500000,
      "coolingChamberQuickDisconnectReady": true,
      "thermalCascadeStagesCount": 2,
      "thermalSinkTargets": [
        "ALPHA_BLUEPRINT_4_DOUBLE_WALL_BPHE_STAGE_2",
        "SIGMA_RESTORATIVE_SHOWERS",
        "GAMMA_HEARTH_AND_WINTER_GREENHOUSE"
      ]
    },
    {
      "seedKitScalingTier": "TIER_3_ECOLOGICAL_CEILING_CASCADE",
      "seedKitPackUnitCount": 5,
      "peopleCapacityMinCount": 500,
      "peopleCapacityMaxCount": 5000,
      "supportingNodesMinCount": 100,
      "supportingNodesMaxCount": 500,
      "ecologicalThermalCeilingMaxMw": 100000000,
      "coolingChamberQuickDisconnectReady": true,
      "thermalCascadeStagesCount": 3,
      "thermalSinkTargets": [
        "STAGE_A_55C_65C_APARTMENT_COMPLEX_DHW_AND_MU_WASH_PREHEAT",
        "STAGE_B_35C_45C_APARTMENT_AND_PHI_ELDER_RADIANT_FLOORS_AND_ZETA_BATHHOUSE",
        "STAGE_C_26C_32C_COMMUNITY_SWIMMING_POOLS_CHI_HYDROTHERAPY_AND_GREENHOUSES"
      ]
    }
  ]
}
```


---

## 10. *Collective Digital Group* (`CDG`) Charter & *Oasis* 5-Friend Threshold Bootstrap Intents (`v3.5`)

### 10.1 `CdgEpochTransitionAndReleaseIntent` (`CollectiveDigitalGroupCharterV50`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "governingBodyName": "col:governingBodyName",
    "cdgGovernanceEpoch": "col:cdgGovernanceEpoch",
    "humanMaintainerCountNs": "col:humanMaintainerCountNs",
    "aiAgentVotingWeightZeroVerified": "col:aiAgentVotingWeightZeroVerified",
    "founderCustodianDilutionRatchetEnforced": "col:founderCustodianDilutionRatchetEnforced",
    "unilateralProprietaryRelicensingBanned": "col:unilateralProprietaryRelicensingBanned",
    "reproducibleBuildBinaryVerificationRequired": "col:reproducibleBuildBinaryVerificationRequired",
    "breakingProtocolPushWithoutNodeOptInBanned": "col:breakingProtocolPushWithoutNodeOptInBanned",
    "epsilonCarapaceShellId": "col:epsilonCarapaceShellId",
    "releaseArtifactCid": "col:releaseArtifactCid"
  },
  "intentId": "urn:uuid:00000000-zero-4000-cdg0-000000000035",
  "intentType": "CdgEpochTransitionAndReleaseIntent",
  "governingBodyName": "The Collective Digital Group (CDG)",
  "cdgGovernanceEpoch": "EPOCH_0_GENESIS_BENCH",
  "humanMaintainerCountNs": 1,
  "aiAgentVotingWeightZeroVerified": true,
  "founderCustodianDilutionRatchetEnforced": true,
  "unilateralProprietaryRelicensingBanned": true,
  "reproducibleBuildBinaryVerificationRequired": true,
  "breakingProtocolPushWithoutNodeOptInBanned": true,
  "epsilonCarapaceShellId": "CARAPACE_SHELL_06_CULTURAL_MOBILITY_AND_IP_COMMONS",
  "releaseArtifactCid": "bafybeicollectivedigitalgroupv35specbundle"
}
```

### 10.2 `OasisFiveFriendStartConfigIntent` (`OasisThresholdFiveFriendBootstrapSpecV50` — Dev Team Integration Payload)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "difficultyPresetId": "col:difficultyPresetId",
    "biomeProfileId": "col:biomeProfileId",
    "naturalBiomeId": "col:naturalBiomeId",
    "seedKitTier": "col:seedKitTier",
    "seedKitHostCount": "col:seedKitHostCount",
    "shamirQuorumThresholdCount": "col:shamirQuorumThresholdCount",
    "activeParticipantCount": "col:activeParticipantCount",
    "activeStewardCount": "col:activeStewardCount",
    "passiveAnchorHostCount": "col:passiveAnchorHostCount",
    "companionAnimalCount": "col:companionAnimalCount",
    "initialEpsilonCarapaceStage": "col:initialEpsilonCarapaceStage",
    "diegeticThresholdLensEmbedded": "col:diegeticThresholdLensEmbedded",
    "coerciveXpOrNaggingBarsBanned": "col:coerciveXpOrNaggingBarsBanned",
    "smartphonePermanentStorageForbidden": "col:smartphonePermanentStorageForbidden",
    "initialRoster": "col:initialRoster"
  },
  "intentId": "urn:uuid:00000000-zero-4000-oas5-000000000035",
  "intentType": "OasisFiveFriendStartConfigIntent",
  "difficultyPresetId": "PARTNERED_HEARTH_STANDARD",
  "biomeProfileId": "BIOME-01",
  "naturalBiomeId": "NBIOME-06",
  "seedKitTier": "TIER_1_MINIMAL_SPROUT_5X",
  "seedKitHostCount": 5,
  "shamirQuorumThresholdCount": 3,
  "activeParticipantCount": 3,
  "activeStewardCount": 2,
  "passiveAnchorHostCount": 2,
  "companionAnimalCount": 2,
  "initialEpsilonCarapaceStage": "STAGE_0_ZERO_ENTITY_SHELTER",
  "diegeticThresholdLensEmbedded": true,
  "coerciveXpOrNaggingBarsBanned": true,
  "smartphonePermanentStorageForbidden": true,
  "initialRoster": [
    { "slotIndex": 1, "agentRole": "ACTIVE_STEWARD_PLAYER", "holdsSeedKitBox": true, "holdsShamirShard": true, "initialWarmthBp": 10000 },
    { "slotIndex": 2, "agentRole": "ACTIVE_STEWARD_PARTNER", "holdsSeedKitBox": true, "holdsShamirShard": true, "initialWarmthBp": 8500 },
    { "slotIndex": 3, "agentRole": "ACTIVE_PARTICIPANT_CASUAL", "holdsSeedKitBox": true, "holdsShamirShard": true, "initialWarmthBp": 5500 },
    { "slotIndex": 4, "agentRole": "PASSIVE_ANCHOR_HOST", "holdsSeedKitBox": true, "holdsShamirShard": true, "initialWarmthBp": 2500 },
    { "slotIndex": 5, "agentRole": "PASSIVE_ANCHOR_HOST", "holdsSeedKitBox": true, "holdsShamirShard": true, "initialWarmthBp": 2000 }
  ]
}
```

---

## 11. `v3.6` ***Lithos*** Open-Silicon Tape-Out & Emancipation Intent (`LithosOpenSiliconTapeoutAndEmancipationIntent`)

Dispatches an open RTL-to-GDSII Multi-Project Wafer (`MPW`) shuttle tape-out, `SIL-1` Open `OSAT` ceramic packaging & direct-write batch, or `SIL-2`/`SIL-3` cooperative fab lot uniting `Zero`, `Alpha`, `Theta`, `Iota`, and `Kappa` under `@vocab: null` pure integer SI contracts:

```json
{
  "@context": {
    "@vocab": null,
    "zero": "https://collective.network/ontology/v1/zero/"
  },
  "@id": "urn:collective:zero:intent:lithos-mpw-tapeout-001",
  "@type": "zero:LithosOpenSiliconTapeoutAndEmancipationIntent",
  "zero:lensId": "LENS-ZERO-LITHOS",
  "zero:consoleRoute": "/l6/zero/lithos",
  "zero:siliconEmancipationTier": "SIL_2_BIOREGIONAL_130_180NM_FAB",
  "zero:targetProcessNodeNm": 130,
  "zero:lithographyWavelengthNm": 248,
  "zero:openRtlToGdsiiToolchainVerified": true,
  "zero:openIsaNoProprietaryManagementEngineVerified": true,
  "zero:ndaFreeOpenPdkReplicatedMinNodesN": 3,
  "zero:gdsiiToDieOpticalSemAuditVerified": true,
  "zero:openOsatCeramicPackagingSupported": true,
  "zero:upwClosedLoopRecycleMinBp": 9800,
  "zero:dryAquitardWetFabSitingBanned": true,
  "zero:untreatedFluorideOrSolventEffluentUg": 0,
  "zero:pfasFreePhotoresistMandateActive": true,
  "zero:hazardousWetBenchBuddyMinStewards": 2,
  "zero:residentialZoneWetFabColocationBanned": true,
  "zero:mpwShuttleApprenticeAccessEnabled": true,
  "zero:metrologyDriftMaxBp": 50,
  "zero:existingZeroAndAlphaLensesPreserved": true,
  "zero:sub28nmEuvNotSurvivalDependencyFlag": true,
  "zero:internalRentBcc": 0
}
```

> **Deterministic Read-Back — ***Lithos*** (`LENS-ZERO-LITHOS`):** `130 nm` (`248 nm KrF`) open-PDK MPW shuttle lot compiled 100% via Yosys/OpenROAD/Magic/KLayout (`0` proprietary EDA seats, pure open RISC-V without management engine), sited strictly inside an `NBIOME-06` `BIOME-04` hydro brownfield (`>= 9,800 bp` UPW closed-loop recycle, `0 ug` untreated `HF`/solvent discharge, PFAS-free resist), backed by `Iota` `N >= 3` Open-PDK replication + `Rho` GDSII-to-die SEM delayering, `Alpha`/`Theta` hermetic ceramic `OSAT` packaging, and `Kappa` `k >= 2` wet-bench buddy interlocks (`0 BCC` rent; `< 28 nm` EUV remains outside survival scope).
