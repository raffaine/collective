# 01 — Semantic Identities, Cryptographic Credentials & The Ontological Lifecycle (`SCN-ZERO-SOFTWARE`)

* **Directory Index:** [README.md](./README.md) | **Conceptual Parent:** [../README.md](../README.md)
* **Edição Brasil & Lusofonia (PT-BR):** [../bra/detailed/01_identities_and_ontologies.md](../bra/detailed/01_identities_and_ontologies.md)

---

## 1. Cryptographic & Semantic Identity Architecture Across the Node Lifecycle

A Scenario Zero node transitions through distinct cryptographic identity postures as it moves from a legacy Layer 7 **Genesis Beacon** to an **Autopoietic Local Node**, scales into a multi-steward working group ($N_s = 1 \to 12$), and eventually enters **Dormant Equilibrium** or executes a **Clean Decommission**.

### 1.1 Identity Progression Matrix

| Identity Class | W3C DID / Credential Method | Lifecycle Stage & Daemon Anchor | Purpose, Trust Scope & Zeroization Rule |
| :--- | :--- | :--- | :--- |
| **1. Transitional Genesis Beacon Identity** | `did:web:beacon.<domain>:zero:genesis` | **Stage 1A (Legacy Beacon Bootstrap)** $\to$ Demoted at **Stage 1B** (`col-adversaryd` / `col-gatewayd`) | Allows founding stewards to discover the initial HTML5 Genesis Beacon Lens over legacy DNS/HTTPS and verify the signed bootstrap manifest. **Demotion Invariant:** As soon as the first local hardware node completes Merkle-CRDT sync, the Beacon revokes its active `assertionMethod` signing capability in its `did.json` document and replaces it with a `service` redirect (`type: "StatelessRendezvousProxyV32"`) pointing to the local node's public onion/WireGuard/Reticulum endpoint. |
| **2. Sovereign Node Hardware Identity** | `did:peer:4z6Mk...` (numalgo 4 long-form self-certifying DID document) | **Stage 1B $\to$ Operational $\to$ Decommission** (`col-kmsd` TPM 2.0 / ATECC608B / Nitrokey HSM) | Bound to the physical local server or workstation's hardware root of trust on VLAN 30. Identifies the node in `col-meshd` peerings, `EnvelopingBoundaryLeaseV50` building hypervisor contracts, and Layer 3 `col-storaged` causal logs. Zeroized in $< 100\,\mathrm{ms}$ upon `NodeDecommissionIntent`. |
| **3. Working-Group Steward Identity** | `did:peer:2.Ez6LS...` (pairwise per-relationship DID) + `3-of-5` Shamir Social Recovery | **All Scales ($N_s = 1 \to 12$)** (`col-kmsd` personal hardware token / NFC badge) | Represents a human member of the Scenario Zero working group ($N_s$). Evaluates unified Layer 5 governance voice $V_{i,\mathrm{bp}}(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)$. Never transmitted across `l6_l7.sock` (`CCI-2`). |
| **4. Working-Group Release Threshold Identity** | `did:key:z6Mkr...` backed by **FROST (`t-of-n` Schnorr Ed25519)** | **Phase 4 Spec Ratification & Package Signing** (`col-kmsd` across $N_s$ stewards + `Scenario Rho`/`Iota` co-sign) | Produces a single deterministic 64-byte Ed25519 signature over `SoftwareAgoraPackageManifest`, `Context_CID` ontology bundles, and `TombstoneAndSuccessorManifest` without ever reconstructing a monolithic private key on any single machine. |
| **5. Zero-Knowledge Capability & Appetite Credential** | **BBS+ Unlinkable Blind Signature** (`AppCapabilityTokenV32` / `AnonymousFrictionReportLeaseV50`) | **Runtime Lens Pairing & $N_p$ User Feedback** (`col-commonsd` + `col-gatewayd`) | Proves that a resident or apprentice holds the required Pillar II capability tier (`collective:WorkCapabilityMatrix`, e.g., `forge:detox` or `gov:ratify`) or allows an $N_p$ user to submit bug/friction telemetry without linkable identity tracking. |
| **6. Outward Carapace Studio Identity** | `urn:collective:carapace:studio:subchapter-t` + PGP/minisign release key | **Layer 7 Egress (`l6_l7.sock`)** (`col-adversaryd` VLAN 40 enclave) | Signs public mirrors pushed to GitHub/Codeberg, Steam/itch.io game depots, or Software Heritage archives after the **Mundane Semantic Camouflage Filter** strips all internal `did:peer` commit graphs. |
| **7. Sovereign Digital Storage Vault & Erasure-Coding Pool Identity (`PaaS` At-Rest)** | `did:peer:4z6MkZeroStoragePool...` + `ErasureCodedStorageLeaseV50` (`col-storaged` Reed-Solomon `k-of-n` shard sealer) | **All Scenarios (`Tau`..`Omega`) & Governed L7 Storage Channels** (`col-storaged` + `col-kmsd`) | Governs content-addressed (`CID`), client-side encrypted (`XChaCha20-Poly1305`, `clientSideCiphertextVerified == true`) storage at rest across NVMe/SSD/cold arrays while delegating all data transfer in motion to `Scenario Beta` (`dataTransferDelegatedToScenarioBeta == true`). Enforces blind shard encryption when contracting fallback L7 storage and pre-emptive commons priority (`commonsStoragePreemptionGuaranteed == true`) when offering archival `PaaS` to L7. |
| **8. Specialized Compute & Compilation-as-a-Service Runner Identity (`SaaS`)** | `did:peer:4z6MkZeroComputeRunner...` + `DeterministicComputeBatchLeaseV50` (`col-execd` + `col-swarmd` hermetic sandbox) | **Internal Multi-Scenario Solvers & Governed L7 Compute Channels** (`col-execd` + `VLAN 40` isolated `WASM`/`KVM` runner) | Executes hermetic **Compilation-as-a-Service** (`x86_64`, `aarch64`, `riscv64`, `WASM`), 10,000-tick **Oasis (`0x01`)** & `Scenario Xi` integer `FEA` simulations, `Scenario Alpha` CAD/CAM post-processing, and `Scenario Iota`/`Chi` assays. Enforces bit-for-bit reproducible receipt verification (`reproducibleReceiptVerificationRequired == true`) on inbound L7 burst runners and `0`-packet sandbox escape (`l7TenantSandboxEscapePacketsCount == 0`) on outbound L7 `SaaS` tenants. |

---

## 2. The Operational Lifecycle of Semantic Intents, Meanings, and Ontologies

The **Layer 6 Companion Volume** ([doc/book_layer6/chapters/02_uniform_semantic_foundation.tex](../../../../doc/book_layer6/chapters/02_uniform_semantic_foundation.tex)) proves the static mathematical invariants of the semantic surface:
1. All governed schemas resolve offline under $\mathcal{N}_{\mathrm{core}} = \texttt{https://w3id.org/collective/v1/}$ pinned in `/var/lib/collective/ontologies/<Context_CID>` with **zero runtime HTTP dereferencing**.
2. Every physical entity $u_e$ can be simultaneously described by a pluralistic tuple of RDF Named Graphs $\mathcal{D}(u_e) = \bigl\langle G_{\mathrm{thermo}}(u_e),\; G_{\mathrm{gov}}(u_e),\; G_{\mathrm{dialect}}^{(1)}(u_e),\; \dots,\; G_{\mathrm{dialect}}^{(m)}(u_e) \bigr\rangle$.
3. Every intent and treaty commitment is canonicalized via W3C **`RDFC-1.0`** (graph level) + IETF **`RFC 8785 JCS`** (wire envelope) with 64-bit big-endian length prefixes $\mathrm{BE64}(|x_i|)$, and quantified strictly in the **13 canonical 64-bit fixed-point QUDT SI integer units** (`uJ`, `mW`, `mV`, `mK`, `mks`, `bp`, `mg`, `mL`, `mm`, `mpH`, `ppm`, `cB`, `ms`) with `floats == []`.

Building on that mathematical foundation, **Scenario Zero stewards the 6-Stage Operational Lifecycle** by which new human meanings, domain ontologies, and semantic intents are born, ratified, compiled, woken by hardware drift, and archived across the federation:

```mermaid
stateDiagram-v2
    [*] --> Stage1_Vernacular: Lived domain friction or new craft nuance
    Stage1_Vernacular: 1. Vernacular Emergence (G_dialect Named Graph)
    Stage2_MetrologicalBinding: 2. QUDT 64-bit SI Binding & W3C SHACL Shape Authoring
    Stage3_CanaryVerification: 3. RDFC-1.0 Isomorphism & 10,000-Tick Oasis Canary (0x01)
    Stage4_RatificationPinning: 4. Working-Group Ratification (V_i = 1 + R_i) & Offline Context_CID Pin
    Stage5_RuntimeCompilation: 5. Downward L6->L2 Compilation &Dormant Equilibrium (R_i -> 0)
    Stage5B_UpwardDecompilation: 5B. Upward L4->L6 Semantic Diff Wake-Up (Substrate Drift)
    Stage6_AliasArchival: 6. Non-Breaking @context Aliasing & Alexandria Archival

    Stage1_Vernacular --> Stage2_MetrologicalBinding: OntologyLifecycleIntent (FrictionToRfc)
    Stage2_MetrologicalBinding --> Stage3_CanaryVerification: Strict @vocab:null + Zero-Float Gate
    Stage3_CanaryVerification --> Stage4_RatificationPinning: Passes Canary & SHACL Bounds
    Stage4_RatificationPinning --> Stage5_RuntimeCompilation: Pinned in /var/lib/collective/ontologies/
    Stage5_RuntimeCompilation --> Stage5B_UpwardDecompilation: L2/L4 Hardware Revision or Boundary Block
    Stage5B_UpwardDecompilation --> Stage2_MetrologicalBinding: Steward authors Adapter / Schema Diff
    Stage5_RuntimeCompilation --> Stage6_AliasArchival: Superseded by new Context_CID
```

### Stage 1: Vernacular Meaning Emergence ($G_{\mathrm{dialect}}^{(k)}$)
* **How Meaning Starts:** Human meaning never starts in a central standards committee. A baker in `Scenario Gamma`, an agroforester in `Scenario Eta`, a machinist in `Scenario Alpha`, or a game modder in `Scenario Zero` encounters a lived nuance not yet captured in the shared ontology (for example, a new fermentation hydration curve, an indigenous phenological harvest indicator, or a new node lifecycle metric such as *Intent-Serving Fitness* $\mathcal{F}_{\mathrm{node}}$).
* **Zero-Permission Local Dialect Capture:** The practitioner records the concept inside their community's local dialect graph $G_{\mathrm{dialect}}^{(k)}(u_e)$ using their own linguistic terms (`pt-BR`, `en`, indigenous taxonomy). Because $G_{\mathrm{dialect}}^{(k)}$ does not yet mutate Layer 4 physical actuators, it requires zero federation vote.

### Stage 2: QUDT 64-Bit SI Metrological Binding & Declarative `SHACL` Authoring
* **Bridging Meaning to Physics:** When a vernacular concept must coordinate cross-layer execution (`L6` $\to$ `L4` $\to$ `L2`) or inter-node federation, a Scenario Zero working group ($N_s = 1 \to 12$) opens the **Ontological Surface & SHACL Meaning Studio Lens** ([03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md)).
* **Strict Metrological Anchoring:** Every physical or operational predicate in $G_{\mathrm{thermo}}$ and $G_{\mathrm{gov}}$ is bound to one of the 13 canonical 64-bit integer SI units (`xsd:long` + `qudt:unit`), and paired with:
  1. A **W3C JSON-LD `@context` mapping** under `https://w3id.org/collective/v1/`,
  2. A **W3C `sh:NodeShape`** defining cardinality (`sh:minCount`, `sh:maxCount`), safe integer ranges (`sh:minInclusive`, `sh:maxInclusive`), and multilingual UI labels (`sh:name`, `sh:description`), and
  3. A **W3C JSON-LD `@frame`** specifying how Application Lenses project the graph on read and render the **Deterministic Read-Back** on write.

### Stage 3: `RDFC-1.0` Isomorphism & 10,000-Tick `Oasis` Canary Verification (`0x01`)
* Before any human vote is called, `col-commonsd` and `col-execd` run an automated three-gate verification pipeline:
  1. **Strict Expansion Gate (`@vocab: null`):** Expands test intents against the candidate `@context`. Any unmapped property or typo triggers an immediate `ERR_UNMAPPED_TERM` hard-fail.
  2. **Zero-Float & Cross-Architecture Hash Gate:** Verifies that no numeric slot permits decimal fractions (`ERR_FLOAT_PROHIBITED`) and that `RDFC-1.0` + length-prefixed `SHA-256` produces identical 32-byte `Intent_CID` digests across `x86_64`, `aarch64`, and `riscv64`.
  3. **10,000-Tick Oasis SITL Rehearsal (`0x01`):** Executes the candidate intent schema and its bound Layer 4 BPMN workflow inside the outward-only `Oasis` (`Layer 1b`) simulator to prove it cannot breach Layer 4 ecological/safety floors or Enveloping Node boundary leases.

### Stage 4: Layer 5 Working-Group Ratification & Offline `Context_CID` Pinning
* The working group ratifies the verified bundle via `OntologyLifecycleIntent` (`subType: "ShaclContextRatification"`) under the unified voting formula $V_i(t) = 1 + R_i(t)$ (co-signed via `t-of-n` FROST by the domain guild and `Scenario Iota`/`Rho`).
* Upon ratification, the immutable bundle is content-addressed as `Context_CID = SHA256("COL-CONTEXT-V3.2\0" || BE64(|c14n_bytes|) || c14n_bytes)` and pinned inside `/var/lib/collective/ontologies/<Context_CID>.jsonld`—updating the **Ontological Graph** (the first of the **Three Sovereign Libraries**) and replicating offline across `col-meshd` and DTN couriers.

### Stage 5: Runtime Societal Compilation, Dormant Equilibrium & Upward Semantic Diff Decompilation
* **Downward Compilation (`L6` $\to$ `L2`):** Any HTML5 or E-Ink Application Lens dynamically introspects the pinned `sh:NodeShape` to render accessible input forms, displays the plain-language **Deterministic Read-Back**, collects the steward's hardware signature, and submits the canonical JSON-LD intent over `l5_l6.sock`.
* **Dormant Equilibrium ("The $\TeX$ Asymptote"):** Once an ontology and its bound WASM workflow serve intents without friction, operational maintenance drops to zero, $R_i(t) \to 0$ via exponential decay ($\tau_{1/2}$), and the schema rests undisturbed while protected against single-actor hijack by the working group's non-decaying $B=1$ civic floor ($N_s > R_i(t) + 2$).
* **Upward Semantic Diff Decompilation on Substrate Drift (`L2/L4` $\to$ `L6`):** When a physical Layer 1/2 change occurs (e.g., a Stage I scavenged appliance is upgraded to a Stage II RISC-V retrofit board with new telemetry registers, or an Enveloping Node boundary lease tightens), `col-execd` halts cleanly and **decompiles** the ABI/constraint mismatch upward across `l4_l5.sock` and `l5_l6.sock` into a visual **Layer 6 Semantic Diff Card**, waking the working group to ratify a targeted adapter or schema revision.

### Stage 6: Non-Breaking Evolution, Cryptographic Aliasing & Alexandria Archival
* Ontologies in The Collective **never break backward compatibility by mutating a pinned `Context_CID` in place**.
* Instead, a new `Context_CID_v2` is minted containing an explicit cryptographic alias block (`col:supersedesContextCid` and declarative fixed-point unit/predicate morphisms). Twenty-year-old signed logs stored in `col-storaged` or the `Scenario Iota` Alexandria Commons remain 100% verifiable against their original pinned `Context_CID_v1`, while modern lenses automatically project them through the verified morphism graph.

---

## 3. Core Ontological Namespace & SHACL Shapes for the Node Lifecycle

Below is the governed offline JSON-LD `@context` extension (`https://w3id.org/collective/v1/lifecycle#`, prefix `life:`) and the companion W3C `SHACL` constraints enforcing Scenario Zero's **Genesis**, **Evolution**, **Decommission**, and **Ontology Lifecycle** invariants.

### 3.1 Governed Offline `@context` Bundle (`context_zero_lifecycle_v32.jsonld`)

```json
{
  "@context": {
    "@version": 1.1,
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/core#",
    "life": "https://w3id.org/collective/v1/lifecycle#",
    "forge": "https://w3id.org/collective/v1/zero#",
    "env": "https://w3id.org/collective/v1/envelope#",
    "qudt": "http://qudt.org/schema/qudt/",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "sh": "http://www.w3.org/ns/shacl#",

    "NodeGenesisIntent": "life:NodeGenesisIntent",
    "NodeEvolutionIntent": "life:NodeEvolutionIntent",
    "NodeDecommissionIntent": "life:NodeDecommissionIntent",
    "OntologyLifecycleIntent": "life:OntologyLifecycleIntent",
    "TombstoneAndSuccessorManifest": "life:TombstoneAndSuccessorManifest",
    "SovereignDataStorageVaultIntent": "forge:SovereignDataStorageVaultIntent",
    "ErasureCodedStorageLeaseV50": "forge:ErasureCodedStorageLeaseV50",
    "LocalFirstR0PersonalPocketDriveV50": "forge:LocalFirstR0PersonalPocketDriveV50",
    "SpecializedComputeAndCompilationServiceIntent": "forge:SpecializedComputeAndCompilationServiceIntent",
    "DeterministicComputeBatchLeaseV50": "forge:DeterministicComputeBatchLeaseV50",

    "genesisMode": { "@id": "life:genesisMode", "@type": "xsd:string" },
    "beaconOriginDid": { "@id": "life:beaconOriginDid", "@type": "@id" },
    "targetNodeDid": { "@id": "life:targetNodeDid", "@type": "@id" },
    "beaconDemotionPolicy": { "@id": "life:beaconDemotionPolicy", "@type": "xsd:string" },
    "sovereignLibrariesBundle": { "@id": "life:sovereignLibrariesBundle", "@type": "@id" },
    "ontologicalGraphCid": { "@id": "life:ontologicalGraphCid", "@type": "xsd:string" },
    "orchestrationRegistryCid": { "@id": "life:orchestrationRegistryCid", "@type": "xsd:string" },
    "physicsBaselineCid": { "@id": "life:physicsBaselineCid", "@type": "xsd:string" },

    "foundingMembershipCountNs": { "@id": "life:foundingMembershipCountNs", "@type": "xsd:long" },
    "initialCivicBaselineBp": { "@id": "life:initialCivicBaselineBp", "@type": "xsd:long" },
    "initialReputationBp": { "@id": "life:initialReputationBp", "@type": "xsd:long" },

    "evolutionAxes": { "@id": "life:evolutionAxes", "@type": "@id" },
    "targetScaleNs": { "@id": "life:targetScaleNs", "@type": "xsd:long" },
    "targetServedCohortNp": { "@id": "life:targetServedCohortNp", "@type": "xsd:long" },
    "baselineFitnessScoreBp": { "@id": "life:baselineFitnessScoreBp", "@type": "xsd:long" },
    "projectedFitnessScoreBp": { "@id": "life:projectedFitnessScoreBp", "@type": "xsd:long" },
    "minimumConstitutionalFitnessFloorBp": { "@id": "life:minimumConstitutionalFitnessFloorBp", "@type": "xsd:long" },
    "intentFulfillmentP95LatencyMs": { "@id": "life:intentFulfillmentP95LatencyMs", "@type": "xsd:long" },
    "reproducibleBuildCoverageBp": { "@id": "life:reproducibleBuildCoverageBp", "@type": "xsd:long" },
    "salvagedHardwareRamCeilingMib": { "@id": "life:salvagedHardwareRamCeilingMib", "@type": "xsd:long" },
    "varietyAttenuationBp": { "@id": "life:varietyAttenuationBp", "@type": "xsd:long" },

    "priorLayer7DependencyBp": { "@id": "life:priorLayer7DependencyBp", "@type": "xsd:long" },
    "projectedLayer7DependencyBp": { "@id": "life:projectedLayer7DependencyBp", "@type": "xsd:long" },
    "oasisCanaryTicksExecuted": { "@id": "life:oasisCanaryTicksExecuted", "@type": "xsd:long" },
    "oasisCanaryPassHash": { "@id": "life:oasisCanaryPassHash", "@type": "xsd:string" },

    "decommissionMode": { "@id": "life:decommissionMode", "@type": "xsd:string" },
    "archivalReplicationCount": { "@id": "life:archivalReplicationCount", "@type": "xsd:long" },
    "alexandriaArchiveCids": { "@id": "life:alexandriaArchiveCids", "@container": "@set" },
    "successorNodeDid": { "@id": "life:successorNodeDid", "@type": "@id" },
    "layer3BccChannelsSettled": { "@id": "life:layer3BccChannelsSettled", "@type": "xsd:boolean" },
    "envelopingLeaseReleased": { "@id": "life:envelopingLeaseReleased", "@type": "xsd:boolean" },
    "layer7ProvidersTerminated": { "@id": "life:layer7ProvidersTerminated", "@type": "xsd:boolean" },
    "kmsZeroizationDeadlineMs": { "@id": "life:kmsZeroizationDeadlineMs", "@type": "xsd:long" },

    "storageChannelDirection": { "@id": "forge:storageChannelDirection", "@type": "xsd:string" },
    "storageCapacityBytes": { "@id": "forge:storageCapacityBytes", "@type": "xsd:long" },
    "erasureCodingDataShardsK": { "@id": "forge:erasureCodingDataShardsK", "@type": "xsd:long" },
    "erasureCodingTotalShardsN": { "@id": "forge:erasureCodingTotalShardsN", "@type": "xsd:long" },
    "clientSideCiphertextVerified": { "@id": "forge:clientSideCiphertextVerified", "@type": "xsd:boolean" },
    "dataTransferDelegatedToScenarioBeta": { "@id": "forge:dataTransferDelegatedToScenarioBeta", "@type": "xsd:boolean" },
    "commonsStoragePreemptionGuaranteed": { "@id": "forge:commonsStoragePreemptionGuaranteed", "@type": "xsd:boolean" },
    "localFirstPersonalDrivePrimaryCustodyVerified": { "@id": "forge:localFirstPersonalDrivePrimaryCustodyVerified", "@type": "xsd:boolean" },
    "rightToDestroyPersonalDataGuaranteed": { "@id": "forge:rightToDestroyPersonalDataGuaranteed", "@type": "xsd:boolean" },

    "computeServiceClass": { "@id": "forge:computeServiceClass", "@type": "xsd:string" },
    "computeChannelDirection": { "@id": "forge:computeChannelDirection", "@type": "xsd:string" },
    "computeWallClockBudgetMs": { "@id": "forge:computeWallClockBudgetMs", "@type": "xsd:long" },
    "computeExergyBudgetUj": { "@id": "forge:computeExergyBudgetUj", "@type": "xsd:long" },
    "deterministicOutputCid": { "@id": "forge:deterministicOutputCid", "@type": "xsd:string" },
    "reproducibleReceiptVerificationRequired": { "@id": "forge:reproducibleReceiptVerificationRequired", "@type": "xsd:boolean" },
    "l7TenantSandboxEscapePacketsCount": { "@id": "forge:l7TenantSandboxEscapePacketsCount", "@type": "xsd:long" },
    "statutoryMinimumWageAndUnionFloorCompliant": { "@id": "forge:statutoryMinimumWageAndUnionFloorCompliant", "@type": "xsd:boolean" },

    "smartphonePermanentStorageForbidden": { "@id": "forge:smartphonePermanentStorageForbidden", "@type": "xsd:boolean" },
    "zeroClientFlashPersistenceVerified": { "@id": "forge:zeroClientFlashPersistenceVerified", "@type": "xsd:boolean" },
    "volatileRamSessionZeroizedOnExit": { "@id": "forge:volatileRamSessionZeroizedOnExit", "@type": "xsd:boolean" },
    "collectiveMeshNavigationEnabled": { "@id": "forge:collectiveMeshNavigationEnabled", "@type": "xsd:boolean" },
    "betaDtnPocketDriveNavigationEnabled": { "@id": "forge:betaDtnPocketDriveNavigationEnabled", "@type": "xsd:boolean" },
    "l7ManagedDataLinksCompartmentalized": { "@id": "forge:l7ManagedDataLinksCompartmentalized", "@type": "xsd:boolean" },
    "memberAndCompanionAnimalCreationEnabled": { "@id": "forge:memberAndCompanionAnimalCreationEnabled", "@type": "xsd:boolean" },

    "seedKitScalingTier": { "@id": "forge:seedKitScalingTier", "@type": "xsd:string" },
    "seedKitPackUnitCount": { "@id": "forge:seedKitPackUnitCount", "@type": "xsd:long" },
    "activeStewardsMinCount": { "@id": "forge:activeStewardsMinCount", "@type": "xsd:long" },
    "passiveFriendAnchorsSupported": { "@id": "forge:passiveFriendAnchorsSupported", "@type": "xsd:boolean" },
    "peopleCapacityMaxCount": { "@id": "forge:peopleCapacityMaxCount", "@type": "xsd:long" },
    "supportingNodesMaxCount": { "@id": "forge:supportingNodesMaxCount", "@type": "xsd:long" },
    "r0R1R2BottomUpWithR6PlanetaryMeshEnabled": { "@id": "forge:r0R1R2BottomUpWithR6PlanetaryMeshEnabled", "@type": "xsd:boolean" },
    "coolingChamberQuickDisconnectReady": { "@id": "forge:coolingChamberQuickDisconnectReady", "@type": "xsd:boolean" },
    "ecologicalThermalCeilingMaxMw": { "@id": "forge:ecologicalThermalCeilingMaxMw", "@type": "xsd:long" },
    "horizontalFederationBeforeVerticalScaleEnforced": { "@id": "forge:horizontalFederationBeforeVerticalScaleEnforced", "@type": "xsd:boolean" },
    "evaporativeCoolingTowersBanned": { "@id": "forge:evaporativeCoolingTowersBanned", "@type": "xsd:boolean" },
    "thermalCascadeStagesCount": { "@id": "forge:thermalCascadeStagesCount", "@type": "xsd:long" }
  }
}
```

### 3.2 Declarative W3C `SHACL` Shapes (`shacl_zero_lifecycle_v32.jsonld`)

These shapes are introspected directly by the HTML5 Layer 6 Lenses to generate validated forms and enforced at `col-gatewayd` / `col-commonsd` ingress:

```json
{
  "@context": "https://w3id.org/collective/v1/lifecycle#",
  "@graph": [
    {
      "@id": "life:NodeGenesisIntentShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "life:NodeGenesisIntent",
      "sh:property": [
        {
          "sh:path": "life:genesisMode",
          "sh:in": [ "LEGACY_BEACON_BOOTSTRAP", "AUTOPOIETIC_LOCAL_MESH" ],
          "sh:minCount": 1,
          "sh:maxCount": 1
        },
        {
          "sh:path": "life:initialCivicBaselineBp",
          "sh:hasValue": 10000,
          "sh:minCount": 1,
          "sh:message": "Universal Civic Baseline B=1 (10,000 bp) is constitutionally mandatory on Day 0."
        },
        {
          "sh:path": "life:initialReputationBp",
          "sh:hasValue": 0,
          "sh:minCount": 1,
          "sh:message": "Day-0 reputation must initialize at 0 bp (no plutocratic purchase of governance voice)."
        },
        {
          "sh:path": "life:beaconDemotionPolicy",
          "sh:in": [ "DEMOTE_TO_STATELESS_L7_PROXY_ON_SYNC", "LOCAL_ONLY_NO_BEACON" ],
          "sh:minCount": 1
        }
      ]
    },
    {
      "@id": "life:NodeEvolutionIntentShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "life:NodeEvolutionIntent",
      "sh:property": [
        {
          "sh:path": "life:projectedFitnessScoreBp",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 7000,
          "sh:maxInclusive": 10000,
          "sh:message": "Node Intent-Serving Fitness F_node cannot drop below the 7,000 bp constitutional service floor during evolution."
        },
        {
          "sh:path": "life:projectedLayer7DependencyBp",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 0,
          "sh:maxInclusive": 10000
        },
        {
          "sh:path": "life:salvagedHardwareRamCeilingMib",
          "sh:datatype": "xsd:long",
          "sh:maxInclusive": 512,
          "sh:message": "20-Year Salvaged Hardware Mandate: application arena ceiling must not exceed 512 MiB."
        },
        {
          "sh:path": "life:oasisCanaryTicksExecuted",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 10000,
          "sh:message": "Evolution proposals require >= 10,000 ticks of deterministic Oasis (0x01) canary verification."
        }
      ]
    },
    {
      "@id": "life:NodeDecommissionIntentShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "life:NodeDecommissionIntent",
      "sh:property": [
        {
          "sh:path": "life:decommissionMode",
          "sh:in": [ "GRACEFUL_DORMANT_ARCHIVAL", "CELLULAR_NODE_MERGER", "EMERGENCY_HOSTILE_HOST_ZEROIZATION" ],
          "sh:minCount": 1
        },
        {
          "sh:path": "life:archivalReplicationCount",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 3,
          "sh:message": "Clean decommission requires verified r >= 3 replication of all unique artifacts into Alexandria peer storage."
        },
        {
          "sh:path": "life:layer3BccChannelsSettled",
          "sh:hasValue": true
        },
        {
          "sh:path": "life:envelopingLeaseReleased",
          "sh:hasValue": true
        },
        {
          "sh:path": "life:layer7ProvidersTerminated",
          "sh:hasValue": true
        },
        {
          "sh:path": "life:kmsZeroizationDeadlineMs",
          "sh:datatype": "xsd:long",
          "sh:maxInclusive": 100,
          "sh:message": "Hardware key zeroization must complete within <= 100 ms of final teardown confirmation."
        }
      ]
    },
    {
      "@id": "forge:SovereignDataStorageVaultIntentShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "forge:SovereignDataStorageVaultIntent",
      "sh:property": [
        {
          "sh:path": "forge:storageChannelDirection",
          "sh:in": [ "INTERNAL_COLLECTIVE_COMMONS_PAAS", "INBOUND_CONTRACTED_L7_BLIND_FALLBACK", "OUTBOUND_OFFERED_L7_ARCHIVAL_PAAS" ],
          "sh:minCount": 1,
          "sh:maxCount": 1
        },
        {
          "sh:path": "forge:clientSideCiphertextVerified",
          "sh:hasValue": true,
          "sh:message": "Storage PaaS Invariant: All R0/R1 vaults and inbound/outbound L7 shards must be client-side encrypted (XChaCha20-Poly1305) before touching at-rest storage."
        },
        {
          "sh:path": "forge:dataTransferDelegatedToScenarioBeta",
          "sh:hasValue": true,
          "sh:message": "Domain Separation Invariant: Scenario Zero governs digital data storage at rest; all data transfer in motion is delegated to Scenario Beta."
        },
        {
          "sh:path": "forge:commonsStoragePreemptionGuaranteed",
          "sh:hasValue": true,
          "sh:message": "Commons Priority Invariant: Internal Collective scenario storage demands always pre-empt outbound Layer 7 archival PaaS leases."
        },
        {
          "sh:path": "forge:localFirstPersonalDrivePrimaryCustodyVerified",
          "sh:hasValue": true,
          "sh:message": "Local-First R0 Pocket Drive Invariant: Stewards hold primary physical custody of R0 personal data on portable pocket drives, with optional client-side encrypted Reed-Solomon shard replication."
        },
        {
          "sh:path": "forge:rightToDestroyPersonalDataGuaranteed",
          "sh:hasValue": true,
          "sh:message": "Right-to-Destroy Invariant: Every steward can unilaterally crypto-shred or physically destroy their R0 pocket-drive data and replicated shards."
        }
      ]
    },
    {
      "@id": "forge:SpecializedComputeAndCompilationServiceIntentShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "forge:SpecializedComputeAndCompilationServiceIntent",
      "sh:property": [
        {
          "sh:path": "forge:computeServiceClass",
          "sh:in": [ "COMPILATION_AS_A_SERVICE", "OASIS_AND_FEA_SIMULATION_SAAS", "CAD_CAM_AND_MEDIA_RENDER_SAAS", "EPISTEMIC_AND_CLINICAL_COMPUTE_SAAS" ],
          "sh:minCount": 1,
          "sh:maxCount": 1
        },
        {
          "sh:path": "forge:computeChannelDirection",
          "sh:in": [ "INTERNAL_COLLECTIVE_COMMONS_SAAS", "INBOUND_CONTRACTED_L7_BURST_RUNNER", "OUTBOUND_OFFERED_L7_COOPERATIVE_SAAS" ],
          "sh:minCount": 1,
          "sh:maxCount": 1
        },
        {
          "sh:path": "forge:reproducibleReceiptVerificationRequired",
          "sh:hasValue": true,
          "sh:message": "Compute SaaS Integrity Invariant: Every compiled binary or solver batch (especially from inbound contracted L7 burst runners) must pass deterministic output CID verification."
        },
        {
          "sh:path": "forge:l7TenantSandboxEscapePacketsCount",
          "sh:hasValue": 0,
          "sh:message": "Outbound Compute SaaS Isolation Invariant: External Layer 7 compute jobs execute inside hardware-isolated VLAN 40 / WASM / KVM sandboxes with 0 escape packets."
        }
      ]
    },
    {
      "@id": "forge:ThresholdHomeLensSessionShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "forge:ThresholdHomeLensPortalIntent",
      "sh:property": [
        {
          "sh:path": "forge:smartphonePermanentStorageForbidden",
          "sh:hasValue": true,
          "sh:minCount": 1,
          "sh:message": "The Threshold Lens Invariant: R0 sanctuary digital assets must never be persisted to a smartphone's permanent flash storage (volatile RAM only)."
        },
        {
          "sh:path": "forge:zeroClientFlashPersistenceVerified",
          "sh:hasValue": true,
          "sh:minCount": 1
        },
        {
          "sh:path": "forge:volatileRamSessionZeroizedOnExit",
          "sh:hasValue": true,
          "sh:minCount": 1
        },
        {
          "sh:path": "forge:collectiveMeshNavigationEnabled",
          "sh:hasValue": true,
          "sh:minCount": 1
        },
        {
          "sh:path": "forge:betaDtnPocketDriveNavigationEnabled",
          "sh:hasValue": true,
          "sh:minCount": 1
        },
        {
          "sh:path": "forge:l7ManagedDataLinksCompartmentalized",
          "sh:hasValue": true,
          "sh:minCount": 1
        },
        {
          "sh:path": "forge:memberAndCompanionAnimalCreationEnabled",
          "sh:hasValue": true,
          "sh:minCount": 1
        }
      ]
    },
    {
      "@id": "forge:CollectiveSeedKitDeploymentShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "forge:CollectiveSeedKitDeploymentIntent",
      "sh:property": [
        {
          "sh:path": "forge:seedKitScalingTier",
          "sh:in": [ "TIER_1_MINIMAL_SPROUT_5X", "TIER_2_COOLING_CHAMBER_5X_OR_7X", "TIER_3_ECOLOGICAL_CEILING_CASCADE" ],
          "sh:minCount": 1,
          "sh:maxCount": 1
        },
        {
          "sh:path": "forge:seedKitPackUnitCount",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 5,
          "sh:minCount": 1,
          "sh:message": "CollectiveSeedKitMontageV50 Five-Friend Minimum Resilience Floor: Seed Kits ship in groups of >= 5 units (mapping 1:1 to 3-of-5 Shamir social recovery and 3-of-5 Reed-Solomon erasure coding)."
        },
        {
          "sh:path": "forge:activeStewardsMinCount",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 1,
          "sh:minCount": 1
        },
        {
          "sh:path": "forge:passiveFriendAnchorsSupported",
          "sh:hasValue": true,
          "sh:minCount": 1
        },
        {
          "sh:path": "forge:peopleCapacityMaxCount",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 5,
          "sh:maxInclusive": 5000,
          "sh:minCount": 1,
          "sh:message": "Human-Scale Ceiling: A single physical seed or thermal-anchor site never exceeds 5,000 people; growth beyond human scale must federate horizontally."
        },
        {
          "sh:path": "forge:supportingNodesMaxCount",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 5,
          "sh:maxInclusive": 500,
          "sh:minCount": 1
        },
        {
          "sh:path": "forge:r0R1R2BottomUpWithR6PlanetaryMeshEnabled",
          "sh:hasValue": true,
          "sh:minCount": 1
        },
        {
          "sh:path": "forge:ecologicalThermalCeilingMaxMw",
          "sh:datatype": "xsd:long",
          "sh:maxInclusive": 100000000,
          "sh:minCount": 1,
          "sh:message": "Ecological Thermal Ceiling: No single physical compute structure may exceed 100,000,000 mW (100 kW); past this limit, attach a new federated anchor to another swimming pool, apartment block, or bathhouse."
        },
        {
          "sh:path": "forge:horizontalFederationBeforeVerticalScaleEnforced",
          "sh:hasValue": true,
          "sh:minCount": 1,
          "sh:message": "No Going Up Before Going Wide: Vertical hyperscale centralization is constitutionally banned; network horizontally past the human/ecological ceiling."
        },
        {
          "sh:path": "forge:evaporativeCoolingTowersBanned",
          "sh:hasValue": true,
          "sh:minCount": 1
        }
      ]
    },
    {
      "@id": "forge:BiomeAdaptationProfileShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "col:BiomeAdaptationProfileV50",
      "sh:property": [
        {
          "sh:path": "col:humanBiomeId",
          "sh:in": [ "BIOME-01", "BIOME-02", "BIOME-03", "BIOME-04", "BIOME-05", "BIOME-06", "BIOME-07", "BIOME-08", "BIOME-09", "BIOME-10", "BIOME-11", "BIOME-12" ],
          "sh:minCount": 1,
          "sh:maxCount": 1
        },
        {
          "sh:path": "col:naturalBiomeId",
          "sh:in": [ "NBIOME-01", "NBIOME-02", "NBIOME-03", "NBIOME-04", "NBIOME-05", "NBIOME-06", "NBIOME-07", "NBIOME-08", "NBIOME-09", "NBIOME-10", "NBIOME-11", "NBIOME-12" ],
          "sh:minCount": 1,
          "sh:maxCount": 1
        },
        {
          "sh:path": "col:governanceAuthorityMode",
          "sh:in": [ "STANDARD_NODE_VI_1_PLUS_R", "FPIC_ANCESTRAL_OPT_IN_ONLY" ],
          "sh:minCount": 1,
          "sh:maxCount": 1,
          "sh:message": "BIOME-12 ancestral territories MUST use FPIC_ANCESTRAL_OPT_IN_ONLY (never overriding customary council law)."
        },
        {
          "sh:path": "col:waterAutonomyFloorMlPerPersonDay",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 20000,
          "sh:minCount": 1
        }
      ]
    }
  ]
}
```


---

## 4. *The Collective Digital Group* (`CDG`) & *Oasis* 5-Friend Threshold Bootstrap Ontologies (`v3.5`)

1. **`CollectiveDigitalGroupCharterV50` (`forge:CollectiveDigitalGroupCharterShape`):** Formalizes **The Collective Digital Group (`CDG`)** as the initial governing body of the Sovereign Stack (open specifications, reference binaries, security advisories, and `Scenario Epsilon` `SHELL-06` copyleft/CERN-OHL stewardship). Candidly records `EPOCH_0_GENESIS_BENCH` (founder + non-voting AI engineering assistants, `aiAgentVotingWeightZeroVerified == true`) with a constitutional dilution ratchet (`founderCustodianDilutionRatchetEnforced == true`) scaling into `EPOCH_1_MAINTAINER_GUILD`, `EPOCH_2_FEDERATED_NODE_ASSEMBLY`, and `EPOCH_3_DORMANT_TEX_ASYMPTOTE`.
2. **`OasisThresholdFiveFriendBootstrapSpecV50` (`forge:OasisFiveFriendStartShape`):** Normative contract handed off to the **Oasis (`Layer 1b`, `0x01`)** development team so the game opens directly inside the real ***Threshold Lens*** (`/l6/zero/home`) with a 5-friend `TIER_1_MINIMAL_SPROUT_5X` Seed Kit (`seedKitHostCount >= 5`, `shamirQuorumThresholdCount == 3`), letting the player select social difficulty via exact counts of `activeParticipantCount` (`1..5`) and `activeStewardCount` (`1..activeParticipantCount`), while remaining friends operate as autonomous `PASSIVE_ANCHOR_HOST` agents (`coerciveXpOrNaggingBarsBanned == true`).

```turtle
@prefix sh: <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix col: <https://w3id.org/collective/v1/> .
@prefix forge: <https://w3id.org/collective/zero/> .

forge:CollectiveDigitalGroupCharterShape a sh:NodeShape ;
    sh:targetClass col:CollectiveDigitalGroupCharterV50 ;
    sh:property [ sh:path col:aiAgentVotingWeightZeroVerified ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:founderCustodianDilutionRatchetEnforced ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:unilateralProprietaryRelicensingBanned ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:reproducibleBuildBinaryVerificationRequired ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:breakingProtocolPushWithoutNodeOptInBanned ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] .

forge:OasisFiveFriendStartShape a sh:NodeShape ;
    sh:targetClass col:OasisThresholdFiveFriendBootstrapSpecV50 ;
    sh:property [ sh:path col:seedKitHostCount ; sh:datatype xsd:long ; sh:minInclusive 5 ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:shamirQuorumThresholdCount ; sh:datatype xsd:long ; sh:minInclusive 3 ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:activeParticipantCount ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:activeStewardCount ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:diegeticThresholdLensEmbedded ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:coerciveXpOrNaggingBarsBanned ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:smartphonePermanentStorageForbidden ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] .
```

---

## 5. `v3.6` Lens Ontology: ***Lithos*** Open-Society Silicon Emancipation (`LENS-ZERO-LITHOS`, `/l6/zero/lithos`)

`LithosOpenSiliconEmancipationLedgerV50` (`zero:shape.lithos_open_silicon_emancipation.v36` — canonical file [`shacl_zero_lithos_v36.jsonld`](../../../../core/6_intent/shacl/shacl_zero_lithos_v36.jsonld)) formalizes the closed-world (`@vocab: null`, `sh:closed: true`, zero floats) five-scenario contract (`Zero` + `Alpha` + `Theta` + `Iota` + `Kappa`) governing stratified open-society semiconductor emancipation across `SIL_0_BOARD_SALVAGE`, `SIL_1_OSAT_AND_DIRECT_WRITE`, `SIL_2_BIOREGIONAL_130_180NM_FAB`, and `SIL_3_PLANETARY_28_65NM_DUV_FAB`:

```json
{
  "@context": {
    "@vocab": null,
    "zero": "https://collective.network/ontology/v1/zero/"
  },
  "@id": "urn:collective:zero:lithos:sil2-bioregional-130nm-v36",
  "@type": "zero:LithosOpenSiliconEmancipationLedgerV50",
  "zero:lensId": "LENS-ZERO-LITHOS",
  "zero:consoleRoute": "/l6/zero/lithos",
  "zero:siliconEmancipationTier": "SIL_2_BIOREGIONAL_130_180NM_FAB",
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
