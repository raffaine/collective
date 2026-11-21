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
    "env:acousticCeilingCb": 4200,
    "env:nightQuietCeilingCb": 3800,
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
> * **Enveloping Node Physical Lease:** Server Closet Envelope $\le 4{,}200\,\mathrm{cB}$ day / $\le 3{,}800\,\mathrm{cB}$ night, $\le 150{,}000\,\mathrm{mW}$ ($150\,\mathrm{W}$), $+1{,}200\,\mathrm{mK}$ hydronic exhaust, $30\text{-day}$ auto-renewing TTL.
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
    "env:acousticCeilingCb": 4200,
    "env:nightQuietCeilingCb": 3800,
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
