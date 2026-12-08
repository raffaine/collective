# 03 — HTML5 / E-Ink Layer 6 Application Lens & UI/UX Specifications (`SCN-ZERO-SOFTWARE`)

* **Directory Index:** [README.md](./README.md) | **Conceptual Parent:** [../README.md](../README.md)
* **Edição Brasil & Lusofonia (PT-BR):** [../bra/detailed/03_ui_ux_and_lenses.md](../bra/detailed/03_ui_ux_and_lenses.md)

---

## 1. Layer 6 UI/UX Philosophy & Technical Architecture

Every Scenario Zero Application Lens obeys five non-negotiable engineering constraints:
1. **Zero-Framework Vanilla HTML5 / WebComponents + Declarative SHACL Forms:** To run briskly within the **20-Year Salvaged Hardware Mandate** ($\le 256\,\mathrm{MiB}$ base OS RAM, $\le 512\,\mathrm{MiB}$ app arena), lenses are built with lightweight vanilla HTML5 Custom Elements (`<col-shacl-form>`, `<col-readback-card>`, `<col-nutrition-label>`, `<col-pareto-curve>`), offline CSS Grid, and zero third-party telemetry or heavy SPA virtual-DOM frameworks.
2. **Same Lens Bundle on Legacy Beacon and Local VLAN 30:** The exact same content-addressed HTML5 bundle (`sha256:lens_zero_genesis_v32`) is served initially by `col-gatewayd` on the legacy Layer 7 **Genesis Beacon** over HTTPS (`https://beacon.<domain>/l6/zero/genesis`) and subsequently from the local node's offline VLAN 30 gateway (`https://zero.local/l6/zero/genesis`).
3. **Edge SI Localization Functor (`CCI-1`):** All wire payloads between the HTML5 lens and `/api/l6/v1/scenario-zero/*` use canonical 64-bit integer SI units (`mW`, `uJ`, `mK`, `cB`, `bp`, `ms`, `MiB`), while the browser's presentation functor localizes displays for human readability (`450,000 mW` $\to$ `450.0 W`; `295,150 mK` $\to$ `22.0 °C`; `420 cB` $\to$ `42.0 dBA`; `9,150 bp` $\to$ `91.50%`).
4. **91% Variety Attenuation & Calm Triage Typography:** Routine background compiler ticks, Nix store hash checks, and CRDT heartbeats are suppressed from the main screen; human attention is requested only for **Deterministic Read-Backs**, **Substrate Drift Semantic Diff cards**, and explicit authoring.
5. **WCAG 2.2 AAA & E-Ink / Screenless Compatibility:** High-contrast monochrome/warm-amber themes, full keyboard/Braille navigation, zero countdown pressure timers, and deterministic offline TTS audio read-back.

---

## 2. Lens 1: The HTML5 Genesis Beacon Lens (`/l6/zero/genesis`)

### 2.1 User Journey: From Legacy Cloud Beacon to Autopoietic Local Hardware

```
+-----------------------------------------------------------------------------------+
| [COLLECTIVE L6] SCENARIO ZERO — GENESIS BEACON & AUTOPOIETIC SEEDING LENS   [v3.2]|
| Host Posture: [STAGE 1A: LEGACY BEACON FULL-STACK] -> Target: [VLAN 30 LOCAL HW]  |
+-----------------------------------------------------------------------------------+
| STEP 1: FOUNDING WORKING GROUP & SOVEREIGN IDENTITY CEREMONY (N_s = 3)            |
|  • Founding Stewards Paired via WebAuthn / NFC Hardware Key:                      |
|    [x] Steward 1 (did:peer:2.Ez6LS...a1) — B = 10,000 bp | R_1(0) = 0 bp (33.3%)  |
|    [x] Steward 2 (did:peer:2.Ez6LS...b2) — B = 10,000 bp | R_2(0) = 0 bp (33.3%)  |
|    [x] Steward 3 (did:peer:2.Ez6LS...c3) — B = 10,000 bp | R_3(0) = 0 bp (33.3%)  |
|  • FROST Threshold Release Key Generated: did:key:z6Mkr... (2-of-3 co-sign)       |
+-----------------------------------------------------------------------------------+
| STEP 2: TARGET LOCAL HARDWARE & ENVELOPING NODE BOUNDARY LEASE                    |
|  • Target Local Machine Detected on VLAN 30 Tunnel:                               |
|    ThinkPad T420 / Libreboot Mini-PC (x86_64, 4 GiB RAM, 512 GiB SSD)             |
|    OS Base Footprint: 184 MiB (<= 256 MiB Mandate PASS)                           |
|  • Enveloping Node Hypervisor Lease (Habitat Closet Envelope):                    |
|    Acoustic: [ 42.0 dBA day / 38.0 dBA night ]  Power: [ 150.0 W max ]            |
|    Thermal Exhaust: [ +1.2 °C hydronic loop ]   Dimensions: [ 600x600x1200 mm ]   |
+-----------------------------------------------------------------------------------+
| STEP 3: THREE SOVEREIGN LIBRARIES & REPRODUCIBLE IMAGE SEEDING                    |
|  [==================================================] 100% Verified (Zero-Float)  |
|  • Ontological Graph CID:      sha256:11a2b3c4... (Pinned Offline @context/SHACL) |
|  • Orchestration Registry CID: sha256:22b3c4d5... (WASM BPMN 2.0 Workflows)       |
|  • Physics Baseline CID:       sha256:33c4d5e6... (QUDT SI & ERC Constants)       |
+-----------------------------------------------------------------------------------+
| STEP 4: LEGACY BEACON DEMOTION POLICY (AUTO-EXECUTED ON SYNC COMPLETION)          |
|  (•) Demote Legacy Cloud Server to Stateless L7 Reverse-Proxy & Zeroize Cloud KMS |
|  ( ) Terminate Legacy Cloud Server Completely via Hetzner/OVH API (100% Air-Gap)  |
+-----------------------------------------------------------------------------------+
| DETERMINISTIC READ-BACK: Signing this NodeGenesisIntent will migrate the live     |
| 7-layer Sovereign Stack to did:peer:4z6MkLocalZeroNode01, zeroize all private     |
| keys on beacon.collective.coop in <100 ms, and enable 100% local autopoietic      |
| servicing of all future NodeGenesisIntents.                                       |
|                                                                                   |
|   [ Co-Sign Genesis with Hardware Keys (3/3 Ready) ]   [ Export Offline USB ISO ] |
+-----------------------------------------------------------------------------------+
```

### 2.2 Autopoietic Local Mode (Post-Migration View)
Once Step 4 completes, visiting `/l6/zero/genesis` on the local VLAN 30 node switches the top banner to:
`Host Posture: [STAGE 1C: AUTOPOIETIC LOCAL FORGE — ZERO L7 CLOUD DEPENDENCY]`
and offers one-click local seeding of new workstation images, sibling neighborhood nodes, or `Scenario Gamma`/`Alpha`/`Beta` embedded Zephyr RTOS controllers directly over local Ethernet, Wi-Fi, or USB/SD media.

---

## 3. Lens 2: The Node Evolution & Fitness-vs-Dependency Observatory (`/l6/zero/evolution`)

Because evolving a node's **Scale**, **Intent-Serving Fitness ($\mathcal{F}_{\mathrm{node}}$)**, and **Layer 7 Dependency ($D_t$)** involves real engineering trade-offs, this lens visualizes the coupled impact rehearsed across $10{,}000$ ticks of the **Oasis (`Layer 1b`, `0x01`)** canary simulator:

```
+-----------------------------------------------------------------------------------+
| [COLLECTIVE L6] NODE EVOLUTION & FITNESS-VS-DEPENDENCY OBSERVATORY          [v3.2]|
+-----------------------------------------------------------------------------------+
| PROPOSED EVOLUTION VECTOR (Rehearsed in Oasis SITL Canary: 10,000 / 10,000 Ticks) |
|                                                                                   |
|  1. SCALE AXIS:                                                                   |
|     Working Group Membership (N_s):   3 stewards  --->  8 stewards                |
|     Served Community Cohort (N_p):   15 residents ---> 60 residents               |
|     Enveloping Power & Heat Lease:  150.0 W       ---> 450.0 W (82% Hydronic Rec.)|
|                                                                                   |
|  2. LAYER 7 DEPENDENCY AXIS (D_t):                                                |
|     Prior D_t: 48.00% (4,800 bp) ---> Projected D_t: 12.00% (1,200 bp) [-36.00%]  |
|     • Severed: GitHub Cloud Actions CI, crates.io/npm live pulls, cloud VPS build |
|     • Replaced by: Local Solar-Batched Nix/Guix Build Rack + Detox Quarantine     |
|                                                                                   |
|  3. INTENT-SERVING FITNESS AXIS (F_node):                                         |
|     Prior F_node: 84.00% (8,400 bp) ---> Projected F_node: 91.50% (9,150 bp)      |
|     Constitutional Service Floor: 70.00% (7,000 bp) [SAFE MARGIN: +2,150 bp]      |
|     +---------------------------------------------------------------------------+ |
|     | Fitness Sub-Metric                   | Prior     | Projected | Trade-Off  | |
|     |--------------------------------------+-----------+-----------+------------| |
|     | Bit-for-Bit Reproducibility (F_repro)| 94.00%    | 99.50%    | +5.50%     | |
|     | Interactive Intent SLA (F_latency)   | 92.00%    | 90.50%    | -1.50% (*) | |
|     | 20-Yr Salvaged RAM Headroom (F_salv) | 81.00%    | 88.00%    | +7.00%     | |
|     | Variety Attenuation Calm (F_calm)    | 85.00%    | 92.50%    | +7.50%     | |
|     | Guild Drudgery Relief (F_ergo)       | 68.00%    | 87.00%    | +19.00%    | |
|     +---------------------------------------------------------------------------+ |
|     (*) Trade-Off Note: Severing external cloud CI shifts heavy builds to local   |
|         midday solar peaks, adding ~15 min queuing on overcast mornings while     |
|         eliminating $140/mo fiat tribute and capturing 13,200,000,000,000 uJ/day (13.2 MJ/day) of bath water. |
+-----------------------------------------------------------------------------------+
|   [ Review Oasis 10,000-Tick Telemetry Diff ]   [ Ratify NodeEvolutionIntent ]    |
+-----------------------------------------------------------------------------------+
```

---

## 4. Lens 3: The Clean Decommission & Tombstone Ceremony Lens (`/l6/zero/decommission`)

```
+-----------------------------------------------------------------------------------+
| [COLLECTIVE L6] CLEAN NODE DECOMMISSION & TOMBSTONE CEREMONY LENS           [v3.2]|
| Target Node: did:peer:4z6MkLocalZeroNode01 | Mode: [CELLULAR_NODE_MERGER]         |
+-----------------------------------------------------------------------------------+
| MANDATORY 6-GATE PRE-TERMINATION CHECKLIST (Enforced by SHACL & col-execd):       |
|  [PASS] Gate 1 — 3x Alexandria Archival: 3 independent peers verified full SBOM   |
|                  & git/CRDT Merkle root (sha256:fe98dc76...).                     |
|  [PASS] Gate 2 — Downstream Tombstone & Successor Handover:                       |
|                  14 dependent contracts (Beta Transit, Alpha CNC, Gamma Slates)   |
|                  repointed to successor did:peer:4z6MkEpsilonComputeCommonsRack01.|
|  [PASS] Gate 3 — Layer 3 BCC & Stewardship Settlement:                            |
|                  All pairwise BCC channels closed at 0; Proof-of-Stewardship      |
|                  receipts preserved for all N_s = 8 working-group stewards.       |
|  [PASS] Gate 4 — Enveloping Node Lease Release:                                   |
|                  450.0 W / 42.0 dBA lease released to Habitat Hypervisor.         |
|  [PASS] Gate 5 — Layer 7 Provider Teardown (l6_l7.sock):                          |
|                  Hetzner Stateless Proxy #481929 destroyed; DNS did:web tombstoned|
|                  via deSEC API; ACME cert revoked; recurring fiat cost = $0.00.   |
|  [READY] Gate 6 — Hardware KMS Zeroization (< 100 ms):                            |
|                  Awaiting working-group supermajority FROST co-signature.         |
+-----------------------------------------------------------------------------------+
|   [ Co-Sign Irreversible Decommission & Zeroize Local KMS Keys (<100 ms) ]        |
+-----------------------------------------------------------------------------------+
```

---

## 5. Lens 4: The Ontological Surface, SHACL Meaning Studio & Substrate-Drift Wake-Up Card (`/l6/zero/ontology`)

When a node is resting in **Dormant Equilibrium ("The $\TeX$ Asymptote")** and an underlying Layer 2 hardware change occurs (for example, `Scenario Alpha`/`Gamma` upgrades a Stage I scavenged oven controller to a Stage II open RISC-V thermocouple board emitting a new JSON-LD predicate), `col-commonsd` renders a **Substrate Drift Semantic Diff Wake-Up Card**:

```
+-----------------------------------------------------------------------------------+
| [COLLECTIVE L6] ONTOLOGICAL MEANING STUDIO & SUBSTRATE-DRIFT WAKE-UP CARD   [v3.2]|
| Repository State: [DORMANT EQUILIBRIUM (412 Days, R_i -> 0 bp)] -> [WAKE-UP RFC]  |
+-----------------------------------------------------------------------------------+
| UPWARD SEMANTIC DIFF DECOMPILED FROM LAYER 4 (col-execd Halted Safely):           |
|  • Trigger: Stage II Right-to-Repair Retrofit Board (RISC-V OpenThermocouple v2)  |
|             detected on l2_l3.sock with unmapped register `thermocoupleColdJuncMk`|
|  • Preserved Dialect Graphs:                                                      |
|    - G_dialect (pt-BR): "Junta Fria do Termopar (Forno Solidário)"                |
|    - G_dialect (en):    "Thermocouple Cold-Junction Reference Temperature"        |
|  • Proposed SHACL & QUDT 64-Bit SI Binding Diff:                                  |
|    + Predicate: https://w3id.org/collective/v1/needs#thermocoupleColdJunctionMk   |
|    + Datatype:  xsd:long (Zero-Float Enforced) | QUDT Unit: qudt:MilliK (mK)      |
|    + Bounds:    sh:minInclusive 250000 ( -23.15 °C ) .. sh:maxInclusive 350000    |
|  • Backward Aliasing:                                                             |
|    + Pins new Context_CID sha256:88f9e0d1... superseding sha256:11a2b3c4...       |
|  • Canary Verification: 10,000 Oasis ticks PASSED | RDFC-1.0 Hash Isomorphic      |
+-----------------------------------------------------------------------------------+
|   [ Ratify Ontology Patch (Earns +1,200 bp Stewardship Delta R_i & Re-Sleeps) ]   |
+-----------------------------------------------------------------------------------+
```

---

## 6. Lens 5: ***The Threshold Lens*** — The Collective "Home Page" Portal (`/l6/zero/home`)

***The Threshold Lens*** is the canonical entry point of The Collective on any device—desktop, E-Ink slate, or legacy smartphone web/thin-native app—while strictly upholding **Zero Smartphone Flash Persistence** (`smartphonePermanentStorageForbidden == true`, `zeroClientFlashPersistenceVerified == true`). All $R_0$ Sanctuary assets render strictly inside volatile RAM (cleared immediately on screen lock, timeout, or app exit) and are fetched exclusively via **(1) the Collective Mesh Effect** (`VLAN 30` / Wi-Fi Direct / Reticulum / `iroh`) or **(2) a carried `LocalFirstR0PersonalPocketDriveV50` synchronized over `Scenario Beta` DTN**.

```
+-----------------------------------------------------------------------------------+
| [COLLECTIVE L6] THE THRESHOLD LENS — COLLECTIVE HOME PORTAL               [/home] |
| Client Guard: [ZERO SMARTPHONE FLASH WRITE: PASS] | Session RAM: 94 / 192 MiB     |
| Link: [x] Local Mesh (5-Friend Sprout Pod 5/5 Online)  [x] Pocket Drive + Beta DTN|
+-----------------------------------------------------------------------------------+
| 1. CREATE & WELCOME (Nodes, Humans & Companion Animals)                           |
|  [ + Spawn New Node (R1/R2 NodeGenesisIntent) ]                                   |
|  [ + Welcome Person (Steward N_s or Non-Steward N_p — Scenario Tau) ]             |
|  [ + Register Companion Animal (Sentient R0/R1 Kin — Tau/Omicron/Chi) ]           |
+-----------------------------------------------------------------------------------+
| 2. MY R0 SANCTUARY HOSTED DIGITAL ASSETS (Strictly Local / Mesh / Pocket Drive)   |
|  • Inner Eye & Five-Pillar Compass (/l6/tau/inner-eye)     [Optional | R0 Local]  |
|  • Migration, License & Non-Custodial Fiat Vault (Tau)     [0 Commons Exposure]   |
|  • Clinical Pocket-Drive Exams & Vet Records (Chi)         [Right-to-Destroy OK]  |
|  • Almanac Skills & Learning Sync (Kappa/Iota) | Agora (Pi) | Jukebox (Lambda)    |
|  • Kinship & Companion Guardianship Covenants (Omicron/Phi)                       |
+-----------------------------------------------------------------------------------+
| 3. QUARANTINED LAYER 7 MANAGED DATA LINKS (Outbound Only via col-gatewayd/Epsilon)|
|  • [↗] Municipal / Immigration Portal Bookmark   [Tracker Strip: ON | R0 Isolated]|
|  • [↗] External Bank / Cooperative Invoice Link  [Zero Cookie/Storage Leakage]    |
+-----------------------------------------------------------------------------------+
| 4. SEED KIT MESH HORIZON (Bottom-Up R0 -> R1 -> R2 -> Planetary R6 Shared World)  |
|  • Pod: 5-Friend Sprout (1 Active Steward + 4 Passive Anchors | 3-of-5 RS Healthy)|
|  • Planetary R6 Mesh: Linked (Alexandria, Sarau, Agora, 3 Sovereign Libraries)    |
|  [ Zeroize Volatile RAM & Eject Pocket Drive ]    [ Open Offline DTN Sync Queue ] |
+-----------------------------------------------------------------------------------+
```
