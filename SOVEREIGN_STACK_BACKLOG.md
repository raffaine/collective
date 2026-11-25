# THE SOVEREIGN STACK — PRODUCT BACKLOG (LAYERS 1–7, GATEWAY, SWARM & VERIFICATION)
**Document Version:** 5.14.0-RELEASE (Wave A & B `v3.3` Baseline + Sprints 24–34 Clean-Slate Pure-Software Polish: Khronos BPMN XML, RFC 6455 WSS `/ws/v1`, `50 MiB` DTN Spool, 2-of-3 FROST & Multi-Daemon Relay Edition)  
**Date:** 2026-11-25  
**Status:** Complete, Ratified & Reconciled against Live Tree (`arch-v2-genesis` + Sprints 23–34 Host-Verified Closures)  
**Milestone:** Sovereign Stack V5.14 (V5.1 `AMEND-WAVES-AB-V3.3` + Sprints 23–34 Convergence: Khronos `wave_a_zero_software.bpmn` XML + Upward Policy Compiler [`SS-EP12-003` **`DONE`**], `50 MiB` POSIX `mmap` DTN Spool [`SS-EP2-003` Tasks 1 & 3], 6-Daemon Inward `MIGWAVE_V1|` + Outward `POTW_ATTEST|` `L3->L4->L5` + `FRANCHISE_DELTA|` `L6->L5->L4` UDS Codecs + Cryptographic 2-of-3 FROST Vouching [`SS-EP5-007` Tasks 3–4, `SS-EP12-002` Task 1], RFC 6455 WebSocket `/ws/v1` + TLS 1.3 WSS [`SS-EP6-006`, `#26` `185/6`], Pure-Integer RFC 8032 Ed25519 / 2-Round FROST / Shamir `(m,n)` `ed25519_scalar.hpp` [0 OpenSSL, 0 `fmov`], Localized Microgrid State Trie Sharding & Spatial Correlation Oracle Validator [`SS-EP3-006`], Signed `96B`/`128B` Actuator Pulse Timer [`SS-EP4-003`], Shamir Social Recovery [`SS-EP5-003`], L2 Distance Bounding in `col-meshd`, `POST /api/l6/v1/readback` + Six-Stage Civic Authorship Companion UI [`SS-EP10-001`, closing `STACK-EPIC-10` `100%`], Headless `col_test_runner` [`SS-EP8-001`], plus Sprints 24–32 L7 Carapace/SQLite3 + L5 BPVP + L6 BLAKE3 + L3 PoTW/Johnson/L4 WAL + `320M` Cgroups v2 + Multi-Lens & Enveloping Hypervisor + 17-Code QUDT SI Core across **17 Epics, 74 Stories, 520 SP** [`Sprints 1–34`, `0` cross-track SP double-counting; Scenario Waves held pending multi-backlog Scenario redesign] & 25 Canonical Scenarios [Waves A–F])  
**Target Environments:** Headless Edge Daemons (`collectived`, Linux ARM64 / RISC-V / x86_64, Microcontrollers / Zephyr RTOS) & WebAssembly Sandbox  
**Architectural Baseline:** Autonomous 9-Daemon Hierarchy (`+col-swarmd` + canonical 1:1 mapping of prose helper labels), POSIX Process Isolation, Live Cross-Process Adjacent `AF_UNIX` UDS Pipeline (`l2_l3.sock -> l3_l4.sock -> l4_l5.sock -> l5_l6.sock -> l6_l7.sock`, `gw_l6.sock`, `<104B sun_path`, zero `l4_l7.sock`), Systemd Cgroups v2 `320M` Partition Slice + `24M` L7 Ceiling, TLS 1.3 `:8443` + RFC 6455 WSS `/ws/v1` + RFC 8032 Ed25519 Capability Tokens + COOP/COEP/CORP Isolation Headers, Strict Intent U-Turn (Zero `l4_l7.sock`), Zero Monolithic Threading, Canonical 64-Bit Fixed-Point SI Metrological Core (Zero IEEE-754 Floats across all 9 Daemons & UHAI `UHAI_VERSION = 2` `ClaimHandle` + `YieldReason 0x05..0x08` + `24B StateDeltaOp` + `24B BpvpPathHop`/`272B BpvpCapabilityAdvertisement` + `64B MutualClearingDemand`/`64B MutualClearingOffer`/`48B MutualClearingExecution` + `64B PotwMintRequestV50` + `64B SagaWalEntry` + `64B AnonymousAppetiteLeaseV50`, `136B ProofOfStewardshipRetrofitRecordV50`, `HardwareFleetProvenanceBandV50`, `200B EnvelopingBoundaryLeaseV50`, `64B EnvelopingPartitionTelemetryFrameV50`, `64B PreemptionReceiptRecordV50`, `1 cB = 0.1 dBA`, 17-Code QUDT SI Dictionary), Waves C–F Tier A/B/C Forward-Compatibility Contract, 25-Scenario Waves A–F SDD Alignment (`docs/03_SCENARIOS.md` `v3.3`), Volume 1 & Companion Monograph Series v3.2 Fidelity, and `BOOK_TEAM_DRIFT_REPORT.md` Compliance  
**Consensus Status:** Unanimous Consensus Reached (Oasis & Sovereign Stack Horizon Council — `AMEND-WAVES-AB-V3.3` Enacted)

---

## 1. Executive Summary & Horizon Council V5.14 Ratification

### 1.1. Council Ratification & Unanimous Consensus
The Oasis & Sovereign Stack Horizon Council convened to upgrade the authoritative architectural baseline of the Sovereign Stack (`SOVEREIGN_STACK_BACKLOG.md`) from Version 5.13.0-RELEASE to **Version 5.14.0-RELEASE** (building on V4.0 Sprints 1–14, V5.0/V5.1 **`AMEND-WAVES-AB-V3.3`** [`docs/COUNCIL_AMENDMENT_WAVES_AB_V33.md`], and **Sprints 23–34 Cross-Track Implementation & Host-Verified Reconciliation** against live `arch-v2-genesis`), in lockstep with `docs/OASIS_GDD.md` (`OASIS-GDD-V7.2`), `PRODUCT_BACKLOG_V7.md` (`OASIS-BACKLOG-V7.15`), `docs/OASIS_ARCHITECTURE.md` (`OASIS-ARCH-V5.2`), and `docs/COMPANION_APP_ARCHITECTURE.md` (`SPEC-COMPANION-APP-V3.1`). Representing all stakeholder disciplines:

1. **Sovereign Stack PM & Senior Systems Engineer (`stack-pm-eng`) / Combined PO (`combined-po`):** Delivery roadmap governance across Sprints 1–14, Sprints 15–21 V5.0/V5.1 Horizon roadmap, **Sprints 23–33 (`COMPLETED & Host-Verified`)**, and **Sprint 34 ("Clean-Slate Pure-Software Polish Sweep: Khronos BPMN XML `SS-EP12-003`, RFC 6455 WSS `/ws/v1` `SS-EP6-006`, `50 MiB` DTN Spool `SS-EP2-003`, 2-of-3 FROST / PoTW `SS-EP5-007` & Franchise UDS `SS-EP12-002` + Track B `EPIC-11`, `STORY-5.5`, `--sitl` CLI" — `COMPLETED & Host-Verified`)** (promoting **`SS-EP12-003` [`7 SP`]** to **`DONE`** and checking off `+5` pure-software Tasks across `SS-EP2-003` [`1, 3`], `SS-EP5-007` [`3, 4`], & `SS-EP12-002` [`1`] inside existing Stack `520 SP` with `0` cross-track SP double-counting alongside Sprints 24–33 closures -> **`40 DONE`** [`292 SP`] across `74` stories, **`6/17` Epics `100% DONE`**, **`144 [x] / 80 [ ] = 224` tasks**), C++20 daemon remediation across all 12 audited targets (§16), and exact synchronization with `PRODUCT_BACKLOG_V7.md` (`OASIS-BACKLOG-V7.15`: `79 Stories / 526 SP`, **`64 DONE (445 SP)`** closing **`EPIC-11` `23/23 SP` `100% DONE`** -> **`15/21` Epics `100% DONE`**, leaving `0` scenario-agnostic pure-software debt ahead of the multi-backlog Scenario redesign).
2. **Senior Sovereign Stack Architect (`stack-architect`):** Canonical fidelity to Volume 1 (*The Sovereign Stack*, `doc/book_collective/`), Companion Monographs v3.2 (`doc/book_layer1/`..`doc/book_layer7/`), Strict Adjacency (`l1_l2..l6_l7`, `gw_l6`, zero `l4_l7.sock`, zero `--uds-out` on L7), Khronos `wave_a_zero_software.bpmn` XML + upward policy compiler (`SS-EP12-003` **`DONE`**), `DtnMmapSpoolRing` `50 MiB` persistent `mmap` spool (`dtn_mmap_spool.hpp`), 6-daemon `MIGWAVE_V1|`/`POTW_ATTEST|`/`FRANCHISE_DELTA|` UDS relays + cryptographic 2-of-3 FROST steward vouching (`kms_assimilation.hpp`), RFC 6455 `/ws/v1` HTTP `101` + TLS 1.3 WSS (`gateway_server.hpp`), Pure-Integer RFC 8032 Ed25519 / 2-Round FROST / Shamir `(m,n)` Cryptography (`src/stack/ed25519_scalar.hpp`, zero OpenSSL, zero `fmov` in `-O3` `.o`), Localized Microgrid State Trie Sharding + Spatial Correlation Oracle Validator (`SS-EP3-006`), `96B SignedActuatorCommandEnvelope` / `128B SignedActuatorSlot` (`<=60,000 ms` pulse clamping, `SS-EP4-003`), Shamir Social Recovery + FROST ceremonies (`SS-EP5-003`), `col-meshd` pure-integer speed-of-light distance-bounding (`<= 50,000 m`), `POST /api/l6/v1/readback` + Six-Stage Civic Authorship (`SS-EP10-001`), Headless Deterministic `col_test_runner` + `.github/workflows/sovereign_parity.yml` (`SS-EP8-001`), Layer 7 Cooperative Legal Carapace, BPVP $O(D)$ + `R0->R4` Constitutional Firewall, scalar `Blake3` + `RicardianTreatyBundler`, PoTW Q32.32 Demurrage LUT, Johnson cycle clearing + Commons Jubilee, POSIX `fsync` `64B SagaWalEntry`, Unified Voting Weight $V_i(t) = 1 + R_i(t)$, Enveloping Node Hypervisor, and Strict Intent U-Turn (`[arch-s26-pass]`..`[arch-s34-pass]` co-signed).
3. **Senior Oasis Engine & Companion Architect (`oasis-senior-eng`):** Headless UHAI fixed-point wire parity (`uhai_ring_buffer.hpp`, zero IEEE-754 floats, `UHAI_VERSION = 2`, immutable `TOTAL_SHM_SIZE == 65,728`, `TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872`, `ClaimHandle` `24B` + `UpwardYieldPacket` `456B` + `YieldReason 0x05..0x08`, & `ActuatorCommand <= 96B` inside `128B ActuatorSlot`), pinned `256 MiB` (`268,435,456 B`, `-sALLOW_MEMORY_GROWTH=0`, `WasmLinearMemoryPartitionTable` `160B`) WASM linear memory ceiling (`3.7M` `.wasm`, `0` steady-state tick heap allocations) across `EPIC-1..3, 6, 8..17, 21`, `SimulationFailureTraceRecorder` (`48B FailureTraceEvent` 64-slot ring) + `--sitl`/`--ticks`/`--export-trace` CLI (`STORY-5.5` DONE, `STORY-7.5` CLI landed; ASan/UBSan `#35` `679/3` & **`#47` `231/5`**), Companion Six-Stage `Draft -> Read-Back -> Sign` UI (`daemon_client.js`, `companion_l6.js`), `col-gatewayd` TLS 1.3 `:8443` + RFC 6455 WSS `/ws/v1` (`#26` `185/6`) + Ed25519 capability verification + `gw_l6.sock` UDS + COOP/COEP/CORP isolation headers + Web Worker `512 KiB SharedArrayBuffer`, 17-code `QudtEdgeSiNormalizer`, and outward-only SITL (`QUALITY_SIMULATED = 0x01`) boundary integrity.
4. **Lead Oasis Game Designer & PM (`oasis-designer` / `oasis-pm`):** Cross-stack alignment of `EPIC-11` Migration Waves & 16-Resident 72h Cold-Snap Soak + FROST Stewardship (`11.1–11.3` **`DONE`**), `STORY-5.5` Upward Compilation Loop (`DONE`), `STORY-7.5` `--sitl` CLI, `EPIC-3`, `EPIC-6`, `EPIC-1`, `EPIC-2`, Layer 6 Six-Stage Civic Authorship & Plural Lenses, Dual-Loop $N_s$ vs. $N_p$ demand separation, Open-Source Franchising, and 3-tier hardware progression (`[ux-s26-pass]`..`[ux-s34-pass]` co-signed).
5. **Council Steward & Scenario Verifier (`scenario-steward`):** End-to-end verification of the **25 Canonical Sovereign Scenarios across Waves A–F**, Six Inviolable Quality Gates (G1–G6), anti-bleed Scope Boundary Rules (`SBR-1`..`SBR-5`), and Chaos/Catch2 test suites (**`54`-entry Sovereign Stack verification catalog**: **`47` live registered CMake CTests** across **`58` native targets** verified **`47/47 PASS` on full host** [`#12` `831/8`, `#16` `258/7`, `#19` `3,065/9`, `#21` `174/4`, `#26` `185/6` (incl. RFC 6455 `/ws/v1` HTTP `101` + TLS 1.3 WSS + OpenSSL `<->` `ed25519_scalar` interop + `POST /api/l6/v1/readback`), `#35 ZeroAllocTickAndBpmnSyncTests` `679/3`, `#43` `102/7`, `#44` `793/5`, `#45` `113/5`, `#46` `367/7`, **`#47 Sprint34PolishCleanSlateTests` `231/5` (+ ASan/UBSan)**], **`44/44 PASS`** sandbox subset inside macOS Seatbelt sandbox, **`col_test_runner --nodes 10 --ticks 10000 --seed 1337 --min-tps 1000`** (`sha256_merkle_root=e6750351505923f438d97713a73143189c9024fa58a5e70e76cac6d1d2b79167`), `col_meshd --verify-distance-rtt-ns` [`200000` `rc=0` / `40000000` `rc=2`], **`col_adversaryd --run-chaos-suites` `[CHAOS PASS]`** [`0` floats], **`test_adversarial_daemons.py` `0 FAILURES` across Tests A–H on full host**, WebAssembly `build_wasm` `oasis_engine` `[100%]` [`3.7M` `.wasm`, `ALLOW_MEMORY_GROWTH=0`, `6/6` JS `SYNC_OK`, `node --check` `6/6`], `scripts/lint_anti_bleed.sh` `PASS` [`10/10` `test_anti_bleed_boundary.py` + `validate-manifest` incl. `*.bpmn` XML, `validate-cgroups` `320M`/`9` units/`adversaryd<=24M`, & `verify-binaries` `0` float opcodes across 5 L2–L5 `.o` + `0` `fmov`], `otool -L` `libsqlite3.dylib` strictly `col_adversaryd` & `#43` and OpenSSL strictly `col_gatewayd` & `#12`/`#26`, `test_companion_json_schemas.py` `15/15`, `scripts/verify_quality_gates.sh --sandbox --skip-build` `ALL CHECKS PASSED`, and **`6` held-aside Wave A/B Stack suites**).

```
┌────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────┐
│                       OASIS & SOVEREIGN STACK HORIZON COUNCIL UNANIMOUS CONSENSUS MATRIX (V5.14)                       │
├──────────────────────────────────────────┬──────────────────────────────┬──────────────────────────────────────────────┤
│ Council Role                             │ Core Disciplinary Mandate    │ Key Ratified Contribution                    │
├──────────────────────────────────────────┼──────────────────────────────┼──────────────────────────────────────────────┤
│ Stack PM & Combined PO (`stack-pm-eng`)  │ V5.14 roadmap & S23–S34      │ 17 Epics, 74 Stories, 520 SP, `144[x]/80[ ]` │
│ Stack Architect (`stack-architect`)      │ L2–L7 math & books v3.2      │ BPMN XML/WSS/DTN/FROST/UDS, `[arch-s34]`     │
│ Oasis/Comp Eng (`oasis-senior-eng`)      │ Zero-float UHAI & Trace/SITL │ `TraceRecorder`/`--sitl`/WSS, `3.7M` `.wasm` │
│ Oasis PM/Designer (`oasis-designer/pm`)  │ Agency & 25-scenario sync    │ `EPIC-11`+`5.5` Done, `[ux-s34]`, `V7.15`(15/21)│
│ Scenario Steward (`scenario-steward`)    │ G1–G6 gates & SBR-1..SBR-5   │ 25 Waves A–F, 47/47 Host CTest + Chaos (6 Pl)│
└──────────────────────────────────────────┴──────────────────────────────┴──────────────────────────────────────────────┘
```

The council formally confirms that **Unanimous Consensus Reached** has occurred across all technical, architectural, and systemic domains:
- **Unanimous Consensus Reached on Zero Monolithic Threading:** All Sovereign Stack layers operate as independent, decoupled POSIX daemons or isolated Web Workers, with zero reliance on client engine game loops or monolithic threading pools.
- **Unanimous Consensus Reached on Pure Scope Isolation & Non-Transitionary Simulation Demarcation (`BOOK_TEAM_DRIFT_REPORT.md`):** Zero Oasis visual or gameplay mechanics (rendering passes, POI arcball camera rigs, spatial context menus, DDA voxel algorithms, psychological stress/burnout bars) exist within the Sovereign Stack codebase. Oasis (`Layer 1b`) is strictly a non-transitionary Software-In-The-Loop (SITL) shadow simulator—never a "game that transitions into a real-world orchestrator."
- **Unanimous Consensus Reached on Outward-Only Simulated Telemetry & Strict Physical Airgap:** Oasis is strictly an **outward producer** of simulated Layer 2 telemetry (`QUALITY_SIMULATED = 0x01`) for stress-testing downstream protocols and **never ingests live physical telemetry**. Telemetry marked `QUALITY_SIMULATED` (`0x01`) can never, under any circumstance, actuate real physical edge relays or breakers, which strictly demand `QUALITY_HARDWARE_ROOT` (`0x02`) signed by hardware secure elements and Layer 4 execution keys.
- **Unanimous Consensus Reached on Layer 6 Semantic Protocol & Plural Application Lenses (`CCI-1` / `CCI-3`):** Layer 6 is not a monolithic super-app; like HTTP, a single local **Layer 6 Semantic Daemon** (`col-commonsd` + `col-gatewayd`) maintains the sovereign JSON-LD/SHACL Ontological Graph, acts as the downward **societal compiler** (`L6 -> L5 -> L4`) and upward **Semantic Diff decompiler** (`L4 -> L5 -> L6`), and serves plural capability-scoped Application Lenses (*The Pantry* for perishable biological TTL entropy vs. *The Workshop* for durable wear/custody, *The Bakery / Hearth*, *The Enveloping Node Hypervisor Lens*, *Scenario Zero Forge Studio*, and *L7 Carapace Wrapper*) via `/api/l6/v1/*`, rejecting direct L1–L5/L7 mutations and `/api/telemetry` writes with `HTTP 405 Method Not Allowed`.
- **Unanimous Consensus Reached on Dual-Loop $N_s$ vs. $N_p$ Demand Separation (`CCI-2`):** Layer 5 voting weight in any producer node is scoped strictly to **Node Membership ($N_s$)**, while external consumer appetite ($N_p$) routes exclusively via zero-knowledge-stripped anonymous cohort appetite vectors and auto-expiring short-lived pickup intent leases (`AnonymousAppetiteLeaseV50`), protecting 85% staple production alongside 15% unrequested *montage* experimentation.
- **Unanimous Consensus Reached on Unified Universal Civic Baseline $V_i(t) = 1 + R_i(t)$ & Dormant Equilibrium (`CCI-2` / `CCI-3`):** Every node member holds a non-decaying civic baseline $B = 1$ ($10{,}000\,\mathrm{bp}$) plus exponentially decaying operational reputation $R_{i,\mathrm{bp}}(t)$ ($V_{i,\mathrm{bp}}(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)$), preventing **Dormant-Node Single-Maintainer Hijack** when mature software or tooling enters **Dormant Equilibrium ("The TeX Asymptote")** ($R_i(t) \to 0$) across $N=1$, $N=2$, and $N \gg 2$ ($N > R + 2$) until **Substrate Drift** triggers an L2$\to$L4 hard-block $\to$ L6 Semantic Diff wake-up.
- **Unanimous Consensus Reached on Polycentric Overlapping Nodes, Enveloping Node Hypervisor & Two-Speed Jurisprudence (`CCI-4`):** Co-located nodes sharing a physical building or watershed never negotiate $O(K^2)$ horizontal treaties; they are wrapped fractally by a domain-blind **Enveloping Layer 5 Node** (*Room/House $\to$ Street $\to$ Bioregional Watershed*) enforcing acoustic (`cB`), electrical (`mW`), thermal (`mK`), and spatial (`mm`) boundary capability leases (`EnvelopingBoundaryLeaseV50`) structured around the **Four Constitutional Pillars** (*Surface Allocation*, *Work Capabilities*, *Process Voice*, *Jurisprudence Rules*) and **Two-Speed Jurisprudence** (*Fast Path*: finite lease TTLs + $<100\text{ ms}$ L2 hazard preemption; *Slow Path*: Semantic Diff precedent compilation).
- **Unanimous Consensus Reached on 3-Tier Hardware Fleet Progression & Right-to-Repair PoTW (`CCI-5` / `CCI-6`):** Fake RPG tech trees are banned. Physical tooling evolves across three authentic thermodynamic reliability tiers: *Stage I: Scavenged Layer 7 Fleet* (suffering 4 friction penalties: Parasitic L2 Shims, Blind Hard-Blocks, L7 Tribute Escalation, L3 ERC Penalties) $\to$ *Stage II: Right-to-Repair Hybrid Fleet* (open RISC-V/ESP32 L2 retrofit kits as first-class Layer 3 Proof of Stewardship `ProofOfStewardshipRetrofitRecordV50`) $\to$ *Stage III: Native Open-Spec Collective Fleet* (predictive 5-minute swaps and Zero-Stat Liberation).
- **Unanimous Consensus Reached on Open-Source Franchising, 3-Tier BPMN Hardware Cascade & Canonical 64-Bit Fixed-Point SI Core (`CCI-5` / `CCI-6`):** Content-addressed JSON-LD node templates reside across the three Sovereign Libraries (*Ontological Graph*, *Orchestration Registry*, *Physics Baseline*) ranked by empirical `collective:thermodynamicProof`, adapted at Layer 4 via `EvaluateBpmnHardwareCascadeV50()` (*Tier 1: SI Parameter Scaling $\to$ Tier 2: Macro-Activity Substitution $\to$ Tier 3: True-Constraint Hard-Block*), and executed across Layers 2–4 & UHAI strictly in 64-bit fixed-point SI integers across the **Unified 17-Code Canonical QUDT SI Dictionary** (`uJ`, `mW`, `mV`, `mK`, `mg`, `mL`, `um`, `mm`, `cm3`, `bp`, `cB` [`1 cB = 0.1 dBA`], `ms`, `cents`, `mpH`, `ppm`, `ug_m3`, `ug_rms`; zero IEEE-754 floats) while Layer 6 (`col-gatewayd` + `col-commonsd`) normalizes edge units (`mB -> cB /10`, `J -> uJ *10^6`, `s -> ms *1000`, `ng/m^3 -> ug/m^3 /1000`, `kg -> mg *10^6`, `minorUnits -> cents`, `schema.collective.org/v5/* -> w3id.org/collective/v1/`).
- **Unanimous Consensus Reached on Strict 9-Daemon Canonical Mapping & Waves C–F Forward Compatibility (`AMEND-WAVES-AB-V3.3`):** Zero extra daemon processes exist beyond the ratified 9 POSIX daemons (`col-telemetryd`, `col-meshd`, `col-storaged`, `col-swarmd`, `col-execd`, `col-kmsd`, `col-commonsd`, `col-gatewayd`, `col-adversaryd`) plus `Layer 1b OasisApplication`; scenario helper prose labels map 1:1 (`col-orchestratord -> col-execd`, `col-councild -> col-kmsd`, `col-hypervisord -> col-kmsd + col-telemetryd`, `col-librariand/col-ledgerd -> col-storaged + col-swarmd`, `col-plcd -> col-telemetryd`, `col-oasisd -> OasisApplication Layer 1b`). Universal `v3.3` primitives (`NodePolicyProfileV50`, Autopoietic Lifecycle Triad, 6-Stage `OntologyLifecycleIntent`, `AnonymousSanctuaryTicketV50`, `MaterialStockLotV50`, `VisualArtifactBundleV50`, bounded-depth `RecursiveCompositeNodeV50`, `ConvivialExcursionMontageV50`) isolate **Tier A** core code from **Tier B** policy profiles and **Tier C** Wave A/B specifics so Waves C–F (`Delta`..`Omega`) upgrade with zero daemon or UHAI refactoring.

---

### 1.2. The Evolution: V1 Conflation $\to$ V2 Decoupling $\to$ V3 SDD $\to$ V4 Companion V2.0 $\to$ V5 Boundless Time $\to$ V5.1 `v3.3` $\to$ V5.2 Sprint 23 $\to$ V5.3 Sprint 24 $\to$ V5.4 Sprint 25 $\to$ V5.5 Transport & Franchising $\to$ V5.6 Multi-Lens Commons $\to$ V5.7 Enveloping Hypervisor $\to$ V5.8 UDS IPC, CRDT & Cgroups v2 $\to$ V5.9 Hardware Fleet, PoTW & Chaos Hardening $\to$ V5.10 Core Autonomy & Thermodynamic Ledger Algorithms $\to$ V5.11 Cognitive Core, L5 BPVP & L6 Semantic Compilers $\to$ V5.12 Layer 7 Legal Carapace, Systemic Blinding & Core Physics $\to$ V5.13 Cryptographic Sovereignty, Spatial Oracle Sharding, Headless Parity & Biomes $\to$ V5.14 Clean-Slate Pure-Software Polish
The Sovereign Stack specification has evolved through nineteen distinct evolutionary stages:

1. **Version 1.0 (The Monolithic Conflation):** The initial draft erroneously collapsed distributed networking, hardware telemetry, cryptographic proofs, and municipal simulations into arbitrary threads of a client-side game engine ("Thread 1 rendering", "Thread 3 running Layer 3"). This created fatal coupling: if cryptographic pairing stalled, battery safety telemetry starved.
2. **Version 2.0 (The Daemon Decoupling):** V2 corrected the threading flaw by establishing seven autonomous POSIX daemons communicating over Unix Domain Sockets (UDS), introducing the Universal Human-Agent Interface (UHAI) and purging client graphics.
3. **Version 3.0 (The SDD & Cybernetic Realignment):** V3 elevated the decoupled stack to execute the civilizational requirements of Scenario Driven Development (SDD):
   - **Scenario Hardware & Runtime Matrix:** Direct mapping of canonical scenarios into specific hardware drivers, CRDT ledgers, BPMN workflows, and legal wrappers.
   - **Mathematical Rigor & Formulations:** Complete formalization of Proof-of-Thermodynamic-Work ($\Delta V = \int (\Phi_{in} - \Phi_{out})\lambda_{ERC} dt$), the Asymptotic ERC Firewall ($\lambda_{ERC} \to \infty$), Pairwise Bilateral Clearing Channels (BCC: $B_{u \to v}(t) + B_{v \to u}(t) = 0$), and Bioregional Path-Vector Protocol (BPVP / FRRP) across Concentric Trust Rings ($R_0 \to R_6$).
   - **Tripartite Legal Chassis & Systemic Blinding:** Operationalization of Layer 7 (`col-adversaryd`) as a dual-membrane cooperative legal carapace utilizing Bilateral Mutual-Aid Agreements (BMAA under UUNAA § 6), Subchapter T SSAs (26 U.S.C. §§ 1381–1388), and UCEA Conservation Easements, backed by structural blinding (Cellular Independence, Mundane NAICS Classification, IEEE 1547 net-meter profile standardization, and Subpoena Immunity via Data Non-Existence).
   - **Six Inviolable Quality Gates (G1–G6):** Rigorous, verifiable gates establishing mathematical and structural thresholds required prior to deploying any scenario or workflow to bare-metal hardware.
4. **Version 4.0 (Companion V2.0, Migration Waves & Arcadia Epoch Sync Edition):** V4 integrated the 8th daemon (`col-gatewayd`), remediated narrative drift (`docs/BOOK_TEAM_DRIFT_REPORT.md`), introduced `MigrationWaveArrivalEvent` / Trust Ring ($R_6 \to R_1$) onboarding (`SS-EP7-007`, `SS-EP5-007`), and added Epic 9 (`SS-EP9-001`..`003`) for Asynchronous Node Proxies, standardized temporal scaling (`1x/2x/5x/10x`), and `FlowContract` epoch synchronization.
5. **Version 5.0 (Boundless Time, Plural Layer 6 Lenses, Enveloping Node Hypervisor & 9-Daemon Edition):** V5 elevated the Sovereign Stack to full *Architecture of Boundless Time* (`D1`–`D8`) compliance across `STACK-EPIC-10`..`14` and §16:
   - **9-Daemon Topology (`+col-swarmd`):** Added `col-swarmd` (L3/L6 Peer-Cluster Swarm Daemon & cascade/gossip router) alongside the 8 core daemons and opened `/api/l6/v1/{pantry,workshop,bakery,scenario-zero,envelope}` lens namespaces on `col-gatewayd`.
   - **25 Canonical Scenarios Across Waves A–F (Stages 1A, 1B, 2, 3):** Incorporated `SCN-ZERO-SOFTWARE` (Khronos/OpenGL-style L6 Software Artifact with mild L1/L2 thermal-electric footprint and full L4–L6 lifecycle) and `SCN-SIGMA-BURNOUT`, matching `docs/03_SCENARIOS.md` and `COUNCIL_GUIDANCE_SOVEREIGN_STACK_AND_BOOKS.md` §5.10.
   - **Zero-Float Fixed-Point SI Purge & Bug Remediations (§1.4 & §16):** Purged all IEEE-754 `float`/`double` fields and SBR-2/SBR-3 violations from UHAI wire structs and daemon specs (`execd_self_host.hpp:324` $10^9$ vs. $10^{12}$ $\mu\mathrm{J}/\mathrm{MJ}$ fix & anonymous `lease_cid` / `ClaimHandle`, `col-commonsd/main.cpp` length-prefixed `ComputeCID()` & CDA removal, `kms_assimilation.hpp` float purge, `col-adversaryd` SI conversion & Chaos suites).
   - **Constitutional & Cyber-Physical Completeness:** Codified $V_i(t) = 1 + R_i(t)$ (`10,000 bp + R_{i,bp}(t)`), Dormant Equilibrium ("The TeX Asymptote") & Substrate Drift, Dual-Loop $N_s$ vs. $N_p$ separation, Domain-Blind Enveloping Node Hypervisor (`cB`, `mW`, `mK`, `mm`), Four Constitutional Pillars + Two-Speed Jurisprudence, Open-Source Franchising + 3-Tier BPMN Hardware Cascade, and 3-Tier Hardware Fleet Progression.
6. **Version 5.1 (`AMEND-WAVES-AB-V3.3` Wave A & B `v3.3` Autopoietic Lifecycle, Recursive Material Ontology & Domain C Mobility Edition — V5.1 Baseline):** Synthesizes all 6 Wave A & B `v3.3` `detailed/` scenario dossiers across `STACK-EPIC-15`..`17` (`+52 SP`, Sprints 19–21 $\to$ `17 Epics, 74 Stories, 520 SP`), preserving immutable UHAI ring sizes (`TOTAL_SHM_SIZE == 65,728`, `TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872`, `ActuatorCommand <= 96B` inside `128B ActuatorSlot`):
   - **11 Net-New `collective::v51` Fixed-Point SI C++20 Structs & Autopoietic Node Lifecycle Triad:** Locks `NodePolicyProfileV50`, `NodeFitnessVectorV50` (5-pillar evaluation across mandatory 10,000-tick Oasis `0x01` canary rehearsals, Pareto `>5,000 bp` vs. sacrificial `D_t` cut `>=6,667 bp`), `TombstoneAndSuccessorManifestV50` (6-Gate decommission / `CELLULAR_NODE_MERGER`, Gate 4 `coverCropLivingSoilSealed`, Gate 5 $\Phi_t = 0$ + zero-roster/zero-somatic proof, Gate 6 `< 100 ms` `col-kmsd` key wipe), and `< 100 ms` Legacy Cloud Beacon `/actions/rebuild` demotion into a `64 MiB` stateless proxy.
   - **6-Stage `OntologyLifecycleIntent`, Universal Pathway 4 `R0_GUEST` & Sigma Day-0 Protection:** Implements `OntologyLifecycleRecordV50` (banning `ICD`/`DSM` pathologizing and biometrics, closed-world `@vocab: null` SHACL + `RDFC-1.0`, offline `Context_CID` pin, Sigma `>= 3` `UNCLAIM_GUILT_FREE` $\to$ `DrudgeryAutomationQuestIntent`, Stage 6 `thermodynamicProof` + `@context` aliasing), ephemeral volatile `AnonymousSanctuaryTicketV50` (`R0=0, BCC=0`), Sigma `< 50 ms` `reed-switch` GPIO latch (`300 cB` bedroom / `380 cB` night), `<= 4,000 bp` Anti-Martyrdom Breaker (`minCrossTrainedStewardsK >= 3`), and `<= 150,000 bp-hours` (`54,000,000 ms/wk`) Anti-Burnout Pacing Gate.
   - **Wave B Multi-Domain Coupling, Recursive Material DAG & Domain C Faraday Montage:** Implements `GammaCultivationNode` $\leftrightarrow$ `GammaHearthNode` `GN 1/1` stoichiometry (`Soil-Maturity` & `90-Day Larder` Gates), `MaterialStockLotV50` + `VisualArtifactBundleV50` + bounded-depth (`<= 8`) `RecursiveCompositeNodeV50` (`pre_cut_bypass_flag`), Domain C `/api/l6/v1/{mobility,montage}` (`CargoManifestLotV50`, `AutonomousRoamLeaseV50`, `ConvivialExcursionMontageV50`), `L7-BETA-GTFS-05` unidirectional diode, canonical `1 cB = 0.1 dBA` normalization, 6 Stack Catch2/Chaos suites, and §16 Remediation rows `#10`–`#12`.

---

7. **Version 5.2 (Code-Truth Reconciliation & Sprint 23 Completion Edition):** Reconciled all `74` Sovereign Stack stories (`520 SP` preserved) against live `arch-v2-genesis` (`5ff86c5` / `4488461` `STORY-21.1` baseline + **Sprint 23 Verified Closure**) in lockstep with `PRODUCT_BACKLOG_V7.md` (`OASIS-BACKLOG-V7.3`, arithmetic-reconciled `79 Stories / 526 SP`), completing non-breaking Track A slices **`S23-SI-L6-01`** (`5 SP`) and **`S23-UHAI-QF-02`** (`5 SP`) paired with Track B **`STORY-21.2`** & **`STORY-21.3`** while keeping V4$\to$V5 wire size/offset breaks cleanly staged for Sprint 24.
8. **Version 5.3 (Sprint 24 Full Zero-Float UHAI V5 ABI & QUDT Edge Normalization Edition):** Executed and verified the **Sprint 24 ("Full Zero-Float UHAI V5 ABI & QUDT Edge Normalization", `22 SP` Cross-Track Charter)** across `arch-v2-genesis` (`S24-UHAI-V5-01` + `S24-SI-LINT-02` [`12 SP` inside existing `520 SP`], closing Track B `EPIC-8` & `EPIC-9`): removing `<cmath>` and all IEEE-754 `float`/`double` fields across `uhai_ring_buffer.hpp` (`UHAI_VERSION = 2`, `TOTAL_SHM_SIZE == 65,728`, `TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872`, `80B ActuatorCommand`), deploying 17-code `QudtEdgeSiNormalizer` (`col-gatewayd`), BE64 `RicardianTreaty::ComputeCID()` (`col-commonsd`), Q30/LUT float purges in `col-kmsd`/`col-adversaryd`, and CTest `#21` (`174/174` assertions).
9. **Version 5.4 (Sprint 25 Scenario Zero Software Identity, Engine Hygiene & Semantic Governance Edition):** Executed and host-verified **Sprint 25** (`STORY-16.2`, `STORY-17.1`–`17.3`, `STORY-6.3`, `STORY-5.5` compiler + Track A `SS-EP8-006`, `SS-EP10-001/002`, `SS-EP11-001`, `SS-EP12-001/003` slices inside existing `520 SP`), achieving **literal `0` binary float opcodes** (`std::unordered_map -> std::map` in `storaged_engine.hpp`/`kms_assimilation.hpp` + POSIX `::nanosleep` in `col-storaged/main.cpp`, verified via `objdump -d` across all 5 L2–L5 daemon `.o` artifacts in `tools/sdd_compiler/sdd_compiler.py verify-binaries`), shipping `EvaluateBpmnHardwareCascadeV50()` + `YieldReason` `0x05..0x07` + `ZeroSoftwareLifecycleState` (`Phases 1..5` + `DORMANT_EQUILIBRIUM = 6`), pure-integer Q16 LUT `DecayReputationBp()` & uniform $10{,}000\,\mathrm{bp} + R_i(t)$ ballots, `GET /api/v1/l6/frame`, `GET /api/v1/l6/semantic_diffs`, `scn_zero_daemons_manifest.jsonld` (`10` CMake-aligned binaries `+col_swarmd`), fixed `256 MiB` (`-sALLOW_MEMORY_GROWTH=0`) WASM ceiling, mild L1/L2 `ScenarioZeroRackState` (`48B`), and **Suites `#22`–`#25`** (`25/25 PASS` host CTest in `0.27s`).
10. **Version 5.5 (Sprint 26 Option A Transport, ABI & Franchising Closure Edition):** Executed and host-verified **Sprint 26 Option A** (`SS-EP6-006`, `SS-EP10-001`, `SS-EP10-002` **DONE**, `SS-EP12-001` **DONE**, `SS-EP12-002` + Track B `STORY-16.1` `8 SP` closing `EPIC-16` `22/22 SP` inside `OASIS-BACKLOG-V7.6` with `0` cross-track SP double-counting): migrating `UpwardYieldPacket` to zero-DID `ClaimHandle` (`24B`) + `anonymous_lease_cid[32]` (`@96`) + `saved_exergy_uj` (`@160`) while preserving `456B`/`512B`/`65,728`/`327,872` ABI; shipping OpenSSL 3 TLS 1.3 `:8443` + Ed25519 capability verifier + `gw_l6.sock`; extracting `commons_engine.hpp` (`Stage4ReadBackFormatter`, `FranchiseRegistryEngine` Modes 1–4); adding `ThermodynamicProofRecordV50` (`64B`) & `col-swarmd` Tier-3 offload; wiring `/api/l6/v1/franchises` + 3 `bp_franchise_*.jsonld` bundles; and certifying **Suites `#26` & `#27`** (`27/27 PASS` host CTest in `0.31s`).
11. **Version 5.6 (Sprint 26 Part B Multi-Lens Commons: Pantry, Workshop & Bakery Edition):** Executed and host-verified **Sprint 26 Part B (`Option B`)** closing **`SS-EP10-003` (`7 SP`)**, **`SS-EP13-001` (`7 SP`)**, and **`SS-EP13-002` (`7 SP`)** **`DONE`** inside existing Stack `520 SP` (`0` cross-track SP double-counting) + advancing `SS-EP11-001` ($N_p = 0\text{ bp}$ firewall) & `SS-EP10-001` alongside Track B **`EPIC-13` (`STORY-13.1`–`13.3`, `24/24 SP` DONE)** in `OASIS-BACKLOG-V7.7`: implementing exact `64B` `AnonymousAppetiteLeaseV50`, `128B` `PantryPerishableBatchV50`, `128B` `WorkshopDurableToolTwinV50`, overflow-safe `ComputeEcologicalReplacementCostUj()`, `std::map`-indexed silent TTL reaper, BBS+ ZK DID stripping + Dual-Loop $N_p$/$N_s$ firewall, zero-surveillance `PantryDetourState`, `85% / 15%` Dual-Loop Bakery scheduler w/ Bigelow $F_0$ & L2 shelf-clearance graduation, Stage 4 $\mathbf{C}_{\mathrm{prod}}$ (`COL-CPROD-V5.0`), and $R_0$ `PersonalSlotIntent`, served across `GET/POST /api/l6/v1/{pantry,workshop,bakery}` + **Suites `#28`–`#30`**.
12. **Version 5.7 (Sprint 27 Enveloping Node Hypervisor & Two-Speed Jurisprudence Edition):** Executed and host-verified **Sprint 27** closing **`SS-EP11-001` (`8 SP`)**, **`SS-EP11-002` (`8 SP`)**, **`SS-EP11-003` (`8 SP`)** (**`STACK-EPIC-11` `24/24 SP` `100% DONE`**), and **`SS-EP14-001` (`7 SP` `DONE`)** inside existing Stack `520 SP` (`0` cross-track SP double-counting -> **`9 DONE`** total) alongside Track B **`EPIC-14` (`STORY-14.1`–`14.3`, `26/26 SP` DONE)** in `OASIS-BACKLOG-V7.8` (`8/21` Epics `100% DONE`): implementing exact `64B` `EnvelopingPartitionTelemetryFrameV50` + provenance tiers (`0x02`/`0x04`/`0x08` while preserving `HardwareAirgapFilter::Evaluate(uint8_t)` strictly `0x02`-only), `64B` `PreemptionReceiptRecordV50` in `storaged_engine.hpp`, `200B` `EnvelopingBoundaryLeaseV50` + Four Constitutional Pillars + `EvaluateSafetyCriticalCalibrationBallot()`, domain-blind `EnvelopingNodeHypervisorEngine`, `<100 ms` `820 cB` Fast-Path Preemption, Slow-Path `"COL-PRECEDENT-V5.0\0"` `EnvelopePrecedentCompiler` + `<1 ms` Layer 4 `PrecedentGuardPredicateTable`, dual `/api/l6/v1/envelope` + `/api/l6/v1/intent` routes, zero-bar `#l6-envelope-lens-container` (`1 cB = 0.1 dBA`), and **Suites `#31`–`#33`** (`33/33 PASS` host CTest in `0.33s`).
13. **Version 5.8 (Sprint 28 Option B Multi-Daemon UDS IPC, CRDT Delta Sync, Web Worker SAB & Cgroups v2 Edition):** Executed and host-verified **Sprint 28 (Option B)** closing **`SS-EP8-006` (`7 SP`)** and **`STACK-EPIC-9` (`SS-EP9-001` `8`, `SS-EP9-002` `7`, `SS-EP9-003` `7` = `22/22 SP` `100% DONE`)** + verifying `SS-EP3-001` Task 3 (`100,000`-op CRDT shuffle convergence fuzz) & `SS-EP8-002` Task 1 (`scripts/verify_quality_gates.sh`) inside existing Stack `520 SP` (`0` cross-track SP double-counting -> **`13 DONE`** [`96 SP`] across `74` stories) alongside Track B **`STORY-6.3` (`7 SP`)**, **`STORY-7.2` (`6 SP`)**, **`STORY-7.3` (`5 SP`)**, & **`EPIC-12` (`22/22 SP` `100% DONE`)** in `OASIS-BACKLOG-V7.9` (`38 DONE`, `9/21` Epics `100% DONE`): shipping header-only zero-float `src/stack/uds_ipc_transport.hpp` (`oasis::stack::ipc` strictly permitting adjacent `l1_l2..l6_l7.sock` + `gw_l6.sock` `<104B sun_path`, rejecting `l4_l7.sock` and L7 `--uds-out`, + `GetCurrentProcessRssBytes()` / `VerifyProcessRssWithinBudget()`), wiring all 6 live cross-process pipeline daemons (`col-meshd -> col-storaged -> col-execd -> col-kmsd -> col-commonsd -> col-adversaryd`) with `scripts/run_native_daemons.sh` (`<84B COL_SOCK_DIR`), upgrading `col-storaged` `DeltaCrdtLedgerEngine` (`std::map`-only, exact `24B StateDeltaOp`, `<=500 ms` HLC drift gate, `100,000`-op shuffled FNV-1a digest convergence, live `CRDT_DIGEST=` relay), adding `temporal_schedule` (`4` days, `{2,1,3,4}`) & `async_proxies` (`3` peers, `crdt_digest_hex`) + `COOP: same-origin` / `COEP: require-corp` / `CORP: cross-origin` isolation headers in `gateway_server.hpp`, deploying `deploy/systemd/collective-stack.slice` (`MemoryMax=320M`, `MemoryHigh=300M`) + 9 `.service` units (`sum=320M`, `col-adversaryd.service=24M`) enforced via `tools/sdd_compiler/sdd_compiler.py validate-cgroups`, creating `scripts/verify_quality_gates.sh`, and registering **Suites `#34` (`135/3`) & `#35` (`679/3` + ASan/UBSan)** (`35/35 PASS` host CTest `0.32s`).
14. **Version 5.9 (Sprint 29 3-Tier Hardware Fleet Progression, Right-to-Repair PoTW & Boundless-Time Chaos Hardening Edition):** Executed and host-verifies **Sprint 29** closing **`SS-EP13-003` (`8 SP` $\to$ `STACK-EPIC-13` `22/22 SP` `100% DONE`)**, **`SS-EP14-002` (`7 SP`)**, and **`SS-EP14-003` (`8 SP` $\to$ `STACK-EPIC-14` `22/22 SP` `100% DONE`)** (`23 SP` inside existing Stack `520 SP` with `0` cross-track SP double-counting -> **`16 DONE`** [`119 SP`] across `74` stories, **`4/17` Epics `100% DONE`**) + verifying **`SS-EP12-003` Task 2** (`YieldReason::SCAVENGED_L7_BLIND_HARDBLOCK = 0x08`) alongside Track B **`EPIC-15` (`STORY-15.1..15.3`, `24/24 SP` `100% DONE`)** in `OASIS-BACKLOG-V7.10` (`41 DONE`, `10/21` Epics `100% DONE`): adding `YieldReason::SCAVENGED_L7_BLIND_HARDBLOCK = 0x08`, `48B HardwareFleetProvenanceBandV50` (keeping `HardwareAirgapFilter::Evaluate` `0x02`-only `#3` `7,416/6`), `136B ProofOfStewardshipRetrofitRecordV50` + `+240 bp` L5 $\Delta R_i$, `EvaluateScavengedBlindHardBlock()`/`EvaluateHybridAdvanceAlert()`/`EvaluatePredictiveOpenSpecSwap()`, `col_adversaryd --run-chaos-suites` 3 Chaos DES suites, and certifying **Suites `#36` (`41/3`), `#37` (`30/2`), & `#38` (`94/2`, `180-month` soak)** (`38/38 PASS` host CTest `0.37s`).
15. **Version 5.10 (Sprint 30 Core Autonomy & Thermodynamic Ledger Algorithms Edition):** Executed and host-verified **Sprint 30** closing **`SS-EP3-003` (`8 SP`)**, **`SS-EP3-004` (`7 SP`)**, **`SS-EP3-005` (`8 SP`)**, **`SS-EP4-002` (`7 SP`)**, and **`SS-EP4-004` (`8 SP`)** (`38 SP` inside existing Stack `520 SP` with `0` cross-track SP double-counting -> **`21 DONE`** [`157 SP`] across `74` stories, `4/17` Epics `100% DONE`) alongside Track B **`STORY-2.2` (`6`), `STORY-2.3` (`7`), & `STORY-2.5` (`6`)** (**`EPIC-2` `100% DONE`** -> **`11/21` Epics `100% DONE`**, **`44 DONE / 309 SP`** in `OASIS-BACKLOG-V7.11`): `64B PotwMintRequestV50` + pure-integer 56-entry Q32.32 Demurrage LUT, `48B EcologicalResourceConfig` + Q32.32 `lambda_ERC` firewall, `JohnsonCycleFinder` + `ExecuteCommonsJubilee()`, 6-tier shedding w/ `ft_shed_count == 0U`, `64B` POSIX `::fsync` `SagaWalEntry`, and certifying Suites `#39` (`141/5`) & `#40` (`192/4`) (`40/40 PASS` host CTest `0.53s`).
16. **Version 5.11 (Sprint 31 Cognitive Core, Layer 5 BPVP & Layer 6 Semantic Compilers Edition):** Executed and host-verified **Sprint 31** closing **`SS-EP5-004` (`8 SP`)**, **`SS-EP5-005` (`6 SP`)**, **`SS-EP5-006` (`6 SP`, `DONE [V5.0 Amended]`)**, **`SS-EP6-001` (`7 SP`)**, **`SS-EP6-003` (`7 SP`)**, and **`SS-EP6-005` (`6 SP`)** (`40 SP` inside existing Stack `520 SP` with `0` cross-track SP double-counting -> **`27 DONE`** [`197 SP`] across `74` stories, `4/17` Epics `100% DONE`; `112 [x] / 112 [ ] = 224` tasks) alongside Track B **`EPIC-1` (`STORY-1.1..1.5`, `33 SP` `100% DONE` -> `12/21` Epics `100% DONE`, `49 DONE / 342 SP` in `OASIS-BACKLOG-V7.12`)** (`#41` `198/6`, `#42` `147/5`, `42/42 PASS` host CTest `0.56s`).
17. **Version 5.12 (Sprint 32 Layer 7 Legal Carapace, Systemic Blinding & Core Physics Edition):** Executed and host-verified **Sprint 32** closing **`SS-EP7-001`..`007`** (**`STACK-EPIC-7` `53/53 SP` `100% DONE`**, `34 DONE` [`250 SP`], `5/17` Epics `100% DONE`, `125 [x] / 99 [ ] = 224` tasks) alongside Track B **`STORY-6.2`, `6.5`, `3.2`, `3.6`, & `4.2`** (`+35 SP` closing **`EPIC-6` `100% DONE`** -> `13/21` Epics `100% DONE`, `54 DONE / 377 SP` in `OASIS-BACKLOG-V7.13`), delivering SQLite3-quarantined L7 `adversary_sqlite_ledger.hpp` + `adversary_engine.hpp` + 5-hop inward `UdsInwardMigrationWavePipeline` + Track B `electrical_sor_solver.hpp` / `frame_budget_profiler.hpp` / `chunk_manager.hpp` / `stochastic_boundary.hpp` (`#43` `102/7`, `#44` `793/5`, `44/44` host CTest `0.47s`).
18. **Version 5.13 (Sprint 33 Cryptographic Sovereignty, Spatial Oracle Sharding, Headless Parity & Biomes Edition):** Executed and host-verified **Sprint 33 Option A** closing **`SS-EP3-006` (`6 SP`)**, **`SS-EP4-003` (`7 SP`)**, **`SS-EP5-003` (`7 SP`)**, **`SS-EP8-001` (`7 SP`)**, and **`SS-EP10-001` (`8 SP`)** (**`STACK-EPIC-10` `22/22 SP` `100% DONE`**, `+35 SP` inside existing Stack `520 SP` with `0` cross-track SP double-counting -> **`39 DONE`** [`285 SP`] across `74` stories, **`6/17` Epics `100% DONE`**, **`138 [x] / 86 [ ] = 224` tasks**) alongside Track B **`STORY-3.1`, `3.3`, `3.4`, `3.5`, `4.4`, & `4.5`** (`+38 SP` closing **`EPIC-3` `42/42 SP` `100% DONE`** -> **`14/21` Epics `100% DONE`**, **`60 DONE / 415 SP`** in `OASIS-BACKLOG-V7.14`): implementing pure-integer RFC 8032 Ed25519 / 2-Round FROST / Shamir `(m,n)` `src/stack/ed25519_scalar.hpp` (`0` OpenSSL, `0` floats, `0` `fmov` in `-O3` `.o` via scalar directives), `48B MicrogridPartitionOp` / `64B MicrogridShardState` `LocalizedMicrogridStateTrieEngine` + `80B`/`24B` `SpatialCorrelationOracleValidator`, `96B SignedActuatorCommandEnvelope` / `128B SignedActuatorSlot`, `ShamirSocialRecoveryEngine` & `FrostThresholdCeremonyEngine`, `VerifyMeshDistanceBoundingNs`, `POST /api/l6/v1/readback` + Six-Stage UI, and headless `tools/sovereign_runner.cpp` + `.github/workflows/sovereign_parity.yml`, certified by **`#45` (`113/5`), `#26` (`144/5`), & `#46` (`367/7`)**.
19. **Version 5.14 (Sprint 34 Clean-Slate Pure-Software Polish: Khronos BPMN XML, RFC 6455 WSS `/ws/v1`, `50 MiB` DTN Spool, 2-of-3 FROST & Multi-Daemon Relay Edition — Current Baseline):** Executes and host-verifies **Sprint 34** promoting **`SS-EP12-003` (`7 SP`)** to **`DONE`** and completing `+5` pure-software Technical Tasks across **`SS-EP2-003` (`Tasks 1, 3`)**, **`SS-EP5-007` (`Tasks 3, 4`)**, **`SS-EP12-002` (`Task 1`)**, plus **`SS-EP6-006`** RFC 6455 `/ws/v1` + TLS 1.3 WSS (`#26` `185/6`) inside existing Stack `520 SP` with `0` cross-track SP double-counting -> **`40 DONE`** [`292 SP`] across `74` stories, **`6/17` Epics `100% DONE`**, **`144 [x] / 80 [ ] = 224` tasks** alongside Track B **`STORY-5.5`, `11.1`, `11.2`, & `11.3`** (`+30 SP` closing **`EPIC-11` `23/23 SP` `100% DONE`** -> **`15/21` Epics `100% DONE`**, **`64 DONE / 445 SP`** in `OASIS-BACKLOG-V7.15`, plus `STORY-7.5` `--sitl` CLI): delivering `core/4_orchestrator/workflows/wave_a_zero_software.bpmn` (`wf_zero_software_lifecycle` w/ 5 Khronos phases, `DORMANT_EQUILIBRIUM`, `SUBSTRATE_DRIFT_ADAPTER_REQUIRED`, & `0` fiat tokens), `ParseAndValidateKhronosBpmnXml` / `ValidateCompiledUpwardBpmnBundle` / `ValidateFranchiseDeltaSafetyGates` + `--validate-policy` / `--validate-bpmn-xml` in `col-execd`, `sdd_compiler.py compile-upward` + `*.bpmn` validation, `src/daemons/col-meshd/dtn_mmap_spool.hpp` (`50 MiB` `52,428,800 B` `msync` crash-safe FIFO w/ custody & critical-preserving eviction + `--dtn-spool`/`--dtn-spool-bytes`), `POTW_ATTEST|` (`3->4->5`) & `FRANCHISE_DELTA|` (`6->5->4`) UDS codecs in `uds_ipc_transport.hpp`, `ExecuteCryptographicFrostStewardVouchCeremony` + `col_kmsd --once`, 6-daemon inward/outward UDS handlers (`Test H1/H2a/H2b` w/ `col-adversaryd` strictly free of `--uds-out`), pure-integer `WebSocketRfc6455` (`ComputeSha1`, `Base64StandardEncode`, `/ws/v1` HTTP `101`, TLS 1.3 WSS, `"wss_rfc6455_enabled": true`), and Track B `SimulationFailureTraceRecorder` (`48B`) + `--sitl`/`--ticks`/`--export-trace` + `16`-resident 72h cold-snap soak, certified by **`#47 Sprint34PolishCleanSlateTests` (`231/5` + ASan/UBSan)** and **`#26` (`185/6` WSS)** (**`47/47 PASS` host CTest / `58` targets**, `build_wasm` `[100%]` `3.7M` `.wasm` `6/6` JS `SYNC_OK`, `test_adversarial_daemons.py` Tests A–H `0 FAILURES`, `lint_anti_bleed.sh` `PASS` `10/10` `0` float/`fmov` opcodes in 5 L2–L5 `.o` targets, `verify_quality_gates.sh --sandbox --skip-build` `PASS`). *(Honest boundaries & scenario moratorium preserved `[ ]`: physical RS-485/Modbus/SocketCAN/SX1262 LoRa/ESP32/`ATECC608A` drivers [`SS-EP1-005`/`SS-EP12-002` Task 2/`SS-EP15-002`], physical VLAN 30 NIC binding [`SS-EP6-006` Task 1], LMDB [`SS-EP2-003` Task 2], SQLCipher [`SS-EP5-007` Task 2/`SS-EP5-001`], Arkworks BBS+, Oxigraph RDF [`SS-EP6-002`], RocksDB, Wasmtime, external Automerge/Yrs Rust FFI, live Linux systemd kernel mount [`systemctl`], `SS-EP8-005` Omega process kill/Valgrind `/proc/<pid>/fd/`, remote GitHub Actions x86_64 execution of `sovereign_parity.yml`, `ContinuousDoubleAuction` retirement, & Scenario Waves A–F [`STACK-EPIC-15..17`] stay `[ ]`.)*

### 1.3. Strict Separation of Concerns (SoC) & Anti-Bleed Invariants Manifest
The Sovereign Stack enforces five strict architectural boundary rules, validated via continuous static analysis and CI gating (`scripts/lint_anti_bleed.sh`):

```
┌────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────┐
│                                       SOVEREIGN STACK ARCHITECTURAL ANTI-BLEED MANIFEST                                │
├──────────┬───────────────────────────────┬─────────────────────────────────────────────────────────────────────────────┤
│ Rule ID  │ Invariant Name                │ Architectural Rule & Enforcement Mechanism                                  │
├──────────┼───────────────────────────────┼─────────────────────────────────────────────────────────────────────────────┤
│ **SBR-1**│ **The Headless Rule**         │ The Sovereign Stack compiles and executes 100% headlessly with zero graphics│
│          │                               │ or windowing dependencies (`SDL2`, `SDL3`, `WebGPU`, `Dawn`, `Vulkan`).     │
│          │                               │ Enforcement: CI headless build with no display/GPU packages installed.      │
├──────────┼───────────────────────────────┼─────────────────────────────────────────────────────────────────────────────┤
│ **SBR-2**│ **The Frame Rate Rule**       │ Zero references to display frame rates, tick budgets, or render loops       │
│          │                               │ exist in stack runtimes (no frame ceilings, no `render_ms`, no vsync).      │
│          │                               │ Enforcement: Grep linter halts CI if render/frame terminology appears.     │
├──────────┼───────────────────────────────┼─────────────────────────────────────────────────────────────────────────────┤
│ **SBR-3**│ **The Domain Entity Rule**    │ Zero Oasis gameplay entities (founder avatars, DF psychological stress bars,│
│          │                               │ Sims hunger/hygiene stats, voxel chunk geometry, arcball cameras) exist in  │
│          │                               │ stack daemons. Enforcement: Clang-tidy AST check keeping game structs out.  │
├──────────┼───────────────────────────────┼─────────────────────────────────────────────────────────────────────────────┤
│ **SBR-4**│ **The Presentation Agnostic** │ Daemons emit structured binary/JSON-LD data events only. Zero styling,      │
│          │                               │ UI banners, HUD alerts, or 3D coordinate transformations are computed.      │
│          │                               │ Enforcement: Socket schema review rejects visual representation fields.     │
├──────────┼───────────────────────────────┼─────────────────────────────────────────────────────────────────────────────┤
│ **SBR-5**│ **The Airgap & Outward-Only** │ All interaction with Oasis occurs across the UHAI IPC boundary. Oasis is a  │
│          │ **SITL Producer Rule**        │ non-transitionary shadow simulator and strictly an **outward producer** of  │
│          │                               │ simulated telemetry (`QUALITY_SIMULATED = 0x01`) for SITL testing; it       │
│          │                               │ **never ingests live physical telemetry**. `QUALITY_SIMULATED` packets can  │
│          │                               │ never energize physical edge relays, which require `QUALITY_HARDWARE_ROOT`  │
│          │                               │ (`0x02`). Enforcement: Kernel eBPF filter & L1 HAL hardware interlock.      │
└──────────┴───────────────────────────────┴─────────────────────────────────────────────────────────────────────────────┘
```

#### Strict Adjacency Protocol ("No Layer Skipping") & The Strict Intent U-Turn
In accordance with Volume 1 Chapter 1 of the book (`doc/book_collective/`) and `docs/COMPANION_APP_ARCHITECTURE.md` (`V3.1`), inter-layer communication strictly follows adjacent traversal:
$$\text{L7 (Carapace)} \longleftrightarrow \text{L6 (Semantic Protocol)} \longleftrightarrow \text{L5 (Governance)} \longleftrightarrow \text{L4 (Orchestrator)} \longleftrightarrow \text{L3 (Ledger)} \longleftrightarrow \text{L2 (Mesh/Twin)} \longleftrightarrow \text{L1 (Ground)}$$

- **Downward Compilation ($\Pi_{\mathrm{down}}$):** Human intents and localized craft units entered at Layer 6 Application Lenses (`/api/l6/v1/*`) cannot directly actuate water valves (L1) or mutate Layer 4 workflows. `col-gatewayd` and `col-commonsd` normalize ingress units (`mB -> cB /10`, `J -> uJ *10^6`, `s -> ms *1000`, `ng/m^3 -> ug/m^3 /1000`, `kg -> mg *10^6`, `minorUnits -> cents`, `schema.collective.org/v5/* -> w3id.org/collective/v1/`) into canonical 64-bit fixed-point SI integers across the **17-code QUDT dictionary** (`uJ`, `mW`, `mV`, `mK`, `mg`, `mL`, `um`, `mm`, `cm3`, `bp`, `cB`, `ms`, `cents`, `mpH`, `ppm`, `ug_m3`, `ug_rms`) and compile intents downward through L5 governance verification (`col-kmsd`), L4 task scheduling & BPMN adaptation (`col-execd`), L3 exergy/ERC reservation (`col-storaged`), L2 routing (`col-meshd`), and L1 hardware safety interlocks (`col-telemetryd`). Each intermediate layer possesses full authority to veto or hard-block the command.
- **Upward Telemetry & Semantic Diff Decompilation ($\Pi_{\mathrm{up}}$):** Physical sensor signals (L1) cannot directly alter governance policies (L5). Telemetry is digitized in L2 as canonical 64-bit SI integers, causally ordered and verified in L3, orchestrated into workflow transitions or hard-blocks in L4, escalated via `UpwardYieldPacket` over `l4_l5.sock` to L5, and lifted into human-readable **Semantic Diffs** in L6 (`col-commonsd` + Lenses).
- **The Strict Intent U-Turn & Read-Only Cybernetic Hood (`col-gatewayd` — Dev Host `:8090` HTTP / Field VLAN 30 Port `8443` TLS 1.3):**
  - `col-gatewayd` serves the Plural Application Lenses (*The Pantry*, *The Workshop*, *The Bakery / Hearth*, *The Enveloping Node Hypervisor Lens*, *Scenario Zero Forge Studio*, *Sovereign Library Franchises Modes 1–4* `/api/l6/v1/franchises`, *Domain C Passenger Mobility & Excursion Montage*, *L7 Carapace Wrapper*, and the Cadastral Slate Starter Reference Lens). **Production & Sprint 26 Live Security (`GatewaySecurityConfig` at `uhai_ring_buffer.hpp:125` + `gateway_server.hpp`):** OpenSSL 3 TLS 1.3 (`TLS1_3_VERSION` min/max) on `:8443` (`--tls-cert`/`--tls-key` or ephemeral ECDSA P-256 fallback), RFC 8032 Ed25519 `X-Collective-Capability-Token` scoping & expiry checks (`200`/`403`/`401`), and `AF_UNIX` 4-byte BE `gw_l6.sock` UDS forwarding (`--uds-socket`) to `col-commonsd` are **LIVE & Verified (`#26` `128/4`, `#12` `831/8`)** while `--dev-http-only` / `--http-port 8090` preserves plaintext localhost browser dev compatibility (`scripts/run_native_daemons.sh`, `companion/app.js`, `companion_l6.js`). Hardware WSS frame upgrades & physical VLAN 30 firewall binding remain field-deployment tasks. Member mutations enter **exclusively at Layer 6** (`POST /api/v1/l6/intent`, `/api/l6/v1/intent`, and `/api/l6/v1/{pantry,workshop,bakery,scenario-zero,envelope,lifecycle,ontology,mobility,montage}/*`), which assumes Layer 7 does not exist internally. Layers 1, 2, 3, 4, 5, and 7 diagnostic endpoints—and `/api/telemetry`—are strictly **read-only** (`HTTP 405 Method Not Allowed` / `403 Forbidden` on any `POST`, `PUT`, `PATCH`, or `DELETE` attempt).
  - Layer 4 (`col-execd`) is a deterministic, blind Wasmtime sandbox with **zero `l4_l7.sock` connection** and **zero IEEE-754 floating-point opcodes** (`floating_point_opcodes == 0`). Whenever a Layer 4 `FlowContract` or workflow requires human governance ratification or external legacy interaction, it executes the **Intent U-Turn**:
    $$\text{Downward Intent \& Ratification:} \quad \text{Human (L6 Lens)} \xrightarrow[\text{/api/l6/v1/* or /api/v1/l6/intent}]{\text{col-gatewayd (:8090 dev / :8443 TLS)}} \text{L6 (\texttt{col-commonsd})} \xrightarrow{\text{l5\_l6.sock}} \text{L5 (\texttt{col-kmsd})} \xrightarrow{\text{l4\_l5.sock}} \text{L4 (\texttt{col-execd})}$$
    $$\text{Upward Yield:} \quad \text{L4 (\texttt{col-execd})} \xrightarrow[\text{YIELD\_UPWARD\_L5}]{\text{l4\_l5.sock}} \text{L5 (Hold / Notify via WSS :8090 dev / :8443 TLS)} \xrightarrow{\text{l5\_l6.sock}} \text{L6 (Semantic Diff / Camouflage)} \xrightarrow{\text{l6\_l7.sock}} \text{L7 (\texttt{col-adversaryd})}$$
- **Deterministic Boundary:** Generative AI / LLM models are strictly confined to Layers 5 and 6 as non-authoritative advisory drafting and Semantic Diff decompilation aids. Layers 1 through 4 are 100% mathematically deterministic and execute exclusively in 64-bit fixed-point integer arithmetic.

---

### 1.4. Universal Human-Agent Interface (UHAI) Specification (Canonical 64-Bit Fixed-Point SI Wire Format)

The Universal Human-Agent Interface (UHAI) establishes the canonical binary IPC boundary (`core/1_simulation/src/uhai/uhai_ring_buffer.hpp`) between the Sovereign Stack daemons and external consumers (including physical hardware buses, headless CLI runners, steward Application Lenses via `col-gatewayd`, and the outward-only Oasis SITL shadow simulator). All UHAI wire structs are compiled under `-Wpadded -Werror` with **zero IEEE-754 floating-point fields (`floating_point_opcodes == 0`)**, **zero SBR-2/SBR-3 gameplay fields (`fps`, `founder_stress`)**, explicit padding, and `alignas(64)` cache-line isolation to prevent false sharing across cores.

> **V5.5 Zero-Float & Immutable UHAI Preservation Note (`S24-UHAI-V5-01` & Sprint 26 V5 ABI Live & Verified):** All legacy IEEE-754 `float`/`double` fields (`fps`, `founder_stress`, `exergy_efficiency`, `world_x/y/z`, `progress_ratio`, `target_state`, `rate_per_tick`, `vm_tick_rate_hz`, `legacy_distress_index`, `verified_sweat_equity_mj`, `claimant_did`, `required_exergy_mj`) in live [`core/1_simulation/src/uhai/uhai_ring_buffer.hpp`](file:///Users/raffaine/dev/collective/core/1_simulation/src/uhai/uhai_ring_buffer.hpp) (`UHAI_VERSION = 2`) are purged (`<cmath>` removed, `0` float/double code tokens) and migrated to canonical 64-bit fixed-point SI integers (`us`, `uJ`, `mW`, `mK`, `mm`, `bp`, `mHz`, `ms`) while preserving exact immutable ring sizes (`TelemetrySample == 40B` in `64B TelemetrySlot`, `SpatialIntentPayload == 288B` in `320B SpatialIntentSlot`, `FlowContract == 64B` in `64B FlowContractSlot`, `ActuatorCommand == 80B <= 96B` inside `128B ActuatorSlot`, `L4ExecutionTelemetry == 104B` in `128B L4WorkflowSlot`, `MigrationWaveArrivalEvent == 40B` in `64B MigrationWaveSlot`, `TrustRingPromotionEvent == 40B` in `64B TrustRingPromotionSlot`, **`ClaimHandle == 24B`**, **`UpwardYieldPacket == 456B` inside `UpwardYieldSlot == 512B`**, **`TOTAL_SHM_SIZE == 65728`**, **`TOTAL_SPATIAL_INTENT_SHM_SIZE == 327872`**). **Sprint 26 Completed & Host-Verified:** Renamed live `uhai_ring_buffer.hpp` `UpwardYieldPacket` fields (`anonymous_lease_cid[32]` `@96`, `ClaimHandle claim_handle` `24B` `@128`, `reserved_handle[8]` `@152`, `int64_t saved_exergy_uj` `@160`) cleanly inside `456B` across `col-execd`, `col-kmsd`, `col-swarmd`, and `col-gatewayd` (`#12` `831/8`, `#22` `55/2`, `#24` `39/1`, `#27` `79/4`, `lint_anti_bleed.sh` PASS). All 11 net-new `collective::v51` structs (`STACK-EPIC-15`–`17`) cross between `OasisApplication (Layer 1b)` and `col-*` daemons over `SharedStackRuntime` UDS frames without inflating UHAI slot sizes. *(Council Guidance §5.11.1 conceptual frame aliases map 1:1 to these `uhai_ring_buffer.hpp` symbols: `SimulationTickFrame` -> `TelemetrySample`, `AgentVisualStateFrame` -> `SpatialIntentPayload`, `ActuatorCommandFrame` -> `ActuatorCommand`, `UpwardYieldPacket` -> `UpwardYieldPacket`.)*

#### Binary Wire Format (C++20 Standard Layout — `uhai_ring_buffer.hpp`)
```cpp
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <type_traits>

namespace collective::uhai {

inline constexpr uint32_t UHAI_MAGIC          = 0x55484149; // "UHAI"
inline constexpr uint16_t UHAI_SCHEMA_VERSION = 2;          // V5.0 Fixed-Point SI Wire Schema
inline constexpr uint32_t RING_CAPACITY       = 1024;       // Power-of-2 slot count

// [V5.5 VERIFIED IN SPRINTS 23–26 (S23-UHAI-QF-02 + S24-UHAI-V5-01 + SS-EP12-001)]: Live uhai_ring_buffer.hpp,
// airgap_filter.hpp, commons_engine.hpp, swarm_engine.hpp, all 9 POSIX daemons, and CTest #1..#27 enforce zero
// <cmath>/float/double, UHAI_VERSION = 2, QualityFlags 0x01..0x20, IsHardwareProvenanceTierFlag(),
// ClaimHandle (24B), UpwardYieldPacket (456B: anonymous_lease_cid[32] + ClaimHandle + saved_exergy_uj),
// ActuatorCommand (80B <= 96B in 128B ActuatorSlot), TelemetrySample (40B), SpatialIntentPayload (288B _mm),
// FlowContract (64B), MigrationWaveArrivalEvent (40B), TrustRingPromotionEvent (40B), L4ExecutionTelemetry (104B),
// TOTAL_SHM_SIZE == 65,728, and TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872.
enum QualityFlags : uint8_t {
    QUALITY_OK                  = 0x00,
    QUALITY_SIMULATED           = 0x01, // Emitted outward-only by external SITL (e.g. Oasis)
    QUALITY_HARDWARE_ROOT       = 0x02, // Native Open-Spec / ATECC608A verified (+/- 50 bp)
    QUALITY_SCAVENGED_L7_SHIM   = 0x04, // Stage I Scavenged L7 external shim (+/- 1500 bp)
    QUALITY_RETROFIT_HYBRID     = 0x08, // Stage II Right-to-Repair ESP32/RISC-V retrofit (+/- 350 bp)
    QUALITY_OUT_OF_BOUNDS       = 0x10, // Physical transducer limits breached
    QUALITY_SPOOF_SUSPECT       = 0x20  // Flagged by spatial/thermodynamic cross-check
};

// 1. TelemetrySample: Exactly 40 bytes (alignas(8)), wrapped in a 64-byte cache-line TelemetrySlot
//    Purges V4 float fps & float founder_stress (SBR-2 / SBR-3) in favor of 64-bit SI integers.
struct alignas(8) TelemetrySample {
    uint64_t sample_seq_count;     // 8B: Monotonic telemetry sequence counter (SBR-2 compliant)
    uint64_t timestamp_ns;         // 8B: HLC / monotonic nanosecond timestamp
    int64_t  tick_interval_us;     // 8B: Deterministic sample period in microseconds (e.g. 100'000 us = 10 Hz)
    int64_t  exergy_efficiency_bp; // 8B: Second-law exergy efficiency in basis points [0..10'000 bp]
    uint32_t memory_slot_count;    // 4B: Active ledger / memory slot count
    uint8_t  biome_id;             // 1B: Bioregional zone identifier
    union {
        uint8_t quality_flags;     // 1B: Provenance & security validation flags (QUALITY_*)
        uint8_t quality_flag;
    };
    uint16_t reserved;             // 2B: Explicit alignment padding (zero implicit padding)
};
static_assert(sizeof(TelemetrySample) == 40, "TelemetrySample must remain exactly 40 bytes.");

struct alignas(64) TelemetrySlot {
    TelemetrySample sample;        // 40B payload
    uint8_t         pad[24];       // 24B explicit cache-line padding -> 64 bytes (1 cache line)
};
static_assert(sizeof(TelemetrySlot) == 64, "TelemetrySlot must occupy exactly 1 cache line (64 bytes).");

// 2. SpatialIntentPayload: Exactly 288 bytes (alignas(8)), wrapped in a 320-byte (5-cache-line) SpatialIntentSlot
//    Purges V4 float world_x/y/z; coordinates strictly represent L1/L2 physical kinematics (zero leakage to L3-L7).
struct alignas(8) SpatialIntentPayload {
    uint64_t intent_id;            // 8B: Monotonic intent identifier
    uint64_t timestamp_ns;         // 8B: HLC nanosecond timestamp
    int64_t  pos_x_mm;             // 8B: Physical L1/L2 cadastral/actuator X coordinate (millimeters)
    int64_t  pos_y_mm;             // 8B: Physical L1/L2 cadastral/actuator Y elevation (millimeters)
    int64_t  pos_z_mm;             // 8B: Physical L1/L2 cadastral/actuator Z coordinate (millimeters)
    int64_t  progress_bp;          // 8B: Physical L1/L2 actuation/task progress [0..10'000 bp]
    uint8_t  intent_type;          // 1B: SpatialIntentType enum
    uint8_t  quality_flags;        // 1B: Provenance bitmask
    uint16_t reserved;             // 2B: Explicit alignment padding
    uint32_t reserved_pad;         // 4B: Explicit 8-byte alignment padding before inline JSON-LD
    char     json_ld_payload[232]; // 232B: Null-terminated W3C JSON-LD fragment
};
static_assert(sizeof(SpatialIntentPayload) == 288, "SpatialIntentPayload must remain 288 bytes.");

struct alignas(64) SpatialIntentSlot {
    SpatialIntentPayload payload;  // 288B payload
    uint8_t              pad[32];  // 32B explicit padding -> 320 bytes (5 cache lines)
};
static_assert(sizeof(SpatialIntentSlot) == 320, "SpatialIntentSlot must be 320 bytes.");

// 3. FlowContract: Exactly 64 bytes (alignas(8)), wrapped in a 64-byte FlowContractSlot
//    Purges V4 double rate_per_tick in favor of canonical int64_t rate_uj_per_tick (microjoules/tick).
struct alignas(8) FlowContract {
    uint64_t contract_id;          // 8B: Unique bilateral FlowContract UUID
    uint64_t sender_node_id;       // 8B: Originating peer slot on Arcadia (server-01)
    uint64_t consumer_node_id;     // 8B: Counterparty peer slot on Arcadia (server-01)
    uint64_t start_logical_tick;   // 8B: Starting HLC logical tick
    uint64_t end_logical_tick;     // 8B: Ending HLC logical tick (bounded at EPOCH_BOUNDARY_TICKS)
    int64_t  rate_uj_per_tick;     // 8B: Canonical integer exergy/resource flow rate (uJ / SI units per tick)
    uint16_t resource_type;        // 2B: FlowResourceType enum (Exergy, Water, Caloric, Biomass)
    uint8_t  status;               // 1B: FlowContractStatus (Proposed, Active, Settled, Yielded)
    uint8_t  quality_flags;        // 1B: Provenance bitmask (QUALITY_SIMULATED = 0x01)
    uint32_t reserved;             // 4B: Explicit alignment padding
    uint8_t  auth_signature[8];    // 8B: Truncated capability MAC / Ed25519 tag
};
static_assert(sizeof(FlowContract) == 64, "FlowContract must remain exactly 64 bytes.");

struct alignas(64) FlowContractSlot {
    FlowContract contract;         // 64B payload (exactly 1 cache line)
};
static_assert(sizeof(FlowContractSlot) == 64, "FlowContractSlot must occupy 64 bytes.");

// 4. ActuatorCommand: Exactly 96 bytes (alignas(8); binary compatibility contract: sizeof <= 96B inside 128-byte ActuatorSlot),
//    purging V4 float target_state in favor of 64-bit fixed-point SI target_value_si & slew_rate_si_per_sec.
struct alignas(8) ActuatorCommand {
    uint64_t command_id;           // 8B: Monotonic command UUID
    int64_t  target_value_si;      // 8B: Canonical fixed-point SI setpoint (mK, mW, mm, bp, cB)
    int64_t  slew_rate_si_per_sec; // 8B: Maximum SI rate of change per second (_ms / _s bounded)
    uint32_t device_id;            // 4B: Actuator register ID (valve, contactor, motor)
    uint32_t duration_ms;          // 4B: Pulse width or timeout limit in ms (<= 60000 ms safety clamp)
    uint8_t  auth_signature[64];   // 64B: Full Ed25519 hardware capability signature from Layer 4 key
};
static_assert(sizeof(ActuatorCommand) == 96 && sizeof(ActuatorCommand) <= 96,
              "ActuatorCommand must be 96 bytes (<= 96B envelope inside 128B ActuatorSlot).");

struct alignas(64) ActuatorSlot {
    ActuatorCommand cmd;           // 96B payload
    uint8_t         pad[32];       // 32B explicit cache-line padding -> 128 bytes (2 cache lines)
};
static_assert(sizeof(ActuatorSlot) == 128, "ActuatorSlot must occupy exactly 2 cache lines (128 bytes).");

// 5. ClaimHandle (24 bytes) & UpwardYieldPacket (456 bytes, alignas(8)), wrapped in 512-byte UpwardYieldSlot
//    Purges plaintext claimant_did (CCI-2) & 10^9 kJ-vs-MJ bug (EXEC-1): uses anonymous_lease_cid[32] + _uj.
struct alignas(8) ClaimHandle {
    uint8_t  prf_tag[16];               // 16B: Pseudorandom cryptographic claim handle tag (zero plaintext DID)
    uint32_t capability_mask;           // 4B: Authorized Layer 4/2 hardware capability bitmask
    uint32_t expiry_tick;               // 4B: Monotonic expiration tick
};
static_assert(sizeof(ClaimHandle) == 24, "ClaimHandle must remain exactly 24 bytes.");

struct alignas(8) UpwardYieldPacket {
    uint64_t    yield_id;                  // 8B: Monotonic yield identifier
    uint64_t    workflow_token_id;         // 8B: BPMN execution token ID in col-execd
    uint64_t    timestamp_hlc;             // 8B: Hybrid Logical Clock of yield event
    uint8_t     reason;                    // 1B: YieldReason enum (incl. SubstrateDrift, EnvelopeContention)
    uint8_t     priority_tier;             // 1B: 1 to 5 (or tier >= 900 Fast-Path L2 hazard preemption)
    uint8_t     reserved[6];               // 6B: Explicit alignment padding
    char        task_gate_id[64];          // 64B: BPMN activity ID (e.g. "Gate_Substrate_Drift_Check")
    uint8_t     anonymous_lease_cid[32];   // 32B: Unlinkable anonymous demand/lease CID (zero plaintext DID; CCI-2)
    ClaimHandle claim_handle;              // 24B: Keyless Layer 4 PRF-blinded ClaimHandle (EXEC-1)
    uint8_t     reserved_handle[8];        // 8B: Explicit alignment padding (32 + 24 + 8 = 64B)
    int64_t     saved_exergy_uj;           // 8B: Canonical integer microjoules (1 MJ = 10^12 uJ)
    char        description[256];          // 256B: Machine-context summary for L6 Semantic Diff decompilation
    uint8_t     sha256_spec_digest[32];    // 32B: SHA-256 hash of task specification / Semantic Diff
};
static_assert(sizeof(UpwardYieldPacket) == 456, "UpwardYieldPacket must remain exactly 456 bytes.");

struct alignas(64) UpwardYieldSlot {
    UpwardYieldPacket packet;           // 456B payload
    uint8_t           pad[56];          // 56B explicit cache-line padding -> 512 bytes (8 cache lines)
};
static_assert(sizeof(UpwardYieldSlot) == 512, "UpwardYieldSlot must occupy exactly 8 cache lines (512 bytes).");

// 6. SharedRingHeader: Exactly 192 bytes (3 cache lines, alignas(64)) SPSC lock-free ring header
struct alignas(64) SharedRingHeader {
    // Cache Line 0: Immutable Ring Metadata (64 bytes)
    uint32_t magic;                // 0x55484149 ("UHAI")
    uint16_t schema_version;       // 2
    uint16_t reserved_flags;       // 0
    uint32_t capacity;             // 1024 slots
    uint32_t slot_size;            // 64 bytes
    uint8_t  pad0[48];

    // Cache Line 1: Producer-Owned Atomic Write Cursor (64 bytes)
    alignas(64) std::atomic<uint64_t> write_index;
    uint8_t  pad1[56];

    // Cache Line 2: Consumer-Owned Atomic Read Cursor (64 bytes)
    alignas(64) std::atomic<uint64_t> read_index;
    uint8_t  pad2[56];
};
static_assert(sizeof(SharedRingHeader) == 192, "SharedRingHeader must be 192 bytes (3 cache lines).");

inline constexpr size_t TOTAL_SHM_SIZE =
    sizeof(SharedRingHeader) + (RING_CAPACITY * sizeof(TelemetrySlot));
static_assert(TOTAL_SHM_SIZE == 65728, "Total SHM mapping must be exactly 65,728 bytes.");

} // namespace collective::uhai
```

> **Cross-Header Compatibility Note (`core/1_simulation/src/uhai/uhai_ring_buffer.hpp` — Live Sprints 24–26 V5 ABI):** In live `uhai_ring_buffer.hpp` (`UHAI_VERSION = 2`, zero `<cmath>` / `float` / `double`), `TelemetrySample` (`40B` in `64B TelemetrySlot`, `TOTAL_SHM_SIZE == 65,728`) uses `int64_t sample_rate_mhz` / `fps_milli` and `int64_t homeostatic_strain_bp` / `founder_stress_bp`, `SpatialIntentPayload` (`288B` in `320B SpatialIntentSlot`, `TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872`) stores `int64_t spatial_origin_mm[3]` and `int64_t spatial_extents_mm[3]`, `FlowContract` (`64B`) unions `int64_t rate_uj_per_tick` / `rate_si_per_tick`, `L4ExecutionTelemetry` (`104B` in `128B L4WorkflowSlot`) uses `uint32_t vm_tick_rate_mhz` (`10'000u`), `MigrationWaveArrivalEvent` (`40B` in `64B MigrationWaveSlot`) uses `int64_t caloric_deficit_uj`, `uint32_t legacy_distress_bp`, and `uint32_t initial_stress_mean_bp`, `TrustRingPromotionEvent` (`40B` in `64B TrustRingPromotionSlot`) uses `int64_t verified_sweat_equity_uj`, and `ActuatorCommand` (`80B <= 96B` in `128B ActuatorSlot`) carries fixed-point SI actuators. **`UpwardYieldPacket` (`456B` in `512B UpwardYieldSlot`) — Migrated & Verified in Sprint 26 (`SS-EP12-001` DONE):** stores zero-DID `uint8_t anonymous_lease_cid[32]` (`@96`), 24-byte `ClaimHandle claim_handle` (`@128`: `prf_tag[16]`, `capability_mask`, `expiry_tick`), `reserved_handle[8]` (`@152`), and `int64_t saved_exergy_uj` (`@160`, `1 MJ = 10^12 uJ`), generated via `MakeAnonymousLeaseCid()` & `MakeClaimHandle()`.

---

### 1.5. Infrastructure Service Level Objectives (SLOs) Matrix

Replacing all legacy frame budgets, the Sovereign Stack is evaluated exclusively against distributed systems and headless edge performance SLOs:

```
┌────────────────────────────────────────────────────────────────────────────────────────┐
│               SOVEREIGN STACK INFRASTRUCTURE SERVICE LEVEL OBJECTIVES (SLOs)           │
├─────────────────────────────────────────────────┬──────────────────────────────────────┤
│ Metric Designation                              │ Strict Performance Threshold         │
├─────────────────────────────────────────────────┼──────────────────────────────────────┤
│ Telemetry Ingest Latency (Hardware to L2 Queue) │ p99 ≤ 5.0 ms                         │
│ CRDT Delta Reconciliation Latency (1,000 ops)   │ p99 ≤ 10.0 ms                        │
│ Cryptographic Verification Throughput (ARM64)   │ ≥ 2,500 Ed25519 sigs/sec             │
│ BBS+ Zero-Knowledge Proof Verification Latency  │ p99 ≤ 15.0 ms                        │
│ Orchestration Logic Tick Drift (10 Hz Tick)     │ ≤ 0.5 ms maximum jitter              │
│ Fast-Path L2 Hazard Preemption (L2 -> L4 Lease) │ p99 ≤ 100.0 ms (zero ballot delay)   │
│ BPMN 3-Tier Cascade Evaluation Latency          │ p99 ≤ 2.0 ms per task node           │
│ Local IPC Roundtrip Overhead (Unix Domain Sock) │ p99 ≤ 50 µs                          │
│ Companion Gateway (`col-gatewayd`) WSS Push     │ p99 ≤ 10.0 ms (TLS 1.3 over VLAN 30) │
│ `Arcadia (server-01)` Epoch Barrier Settlement  │ p99 ≤ 2.5 s across active quorum     │
│ Daemon Crash Recovery Time Objective (RTO)      │ ≤ 500 ms                             │
│ Memory Leak Tolerance (Continuous 72-Hour Load) │ 0 bytes leaked (Valgrind / ASan)     │
│ Total Headless Stack Memory Ceiling (9 Daemons) │ ≤ 320 MB total RSS on Linux ARM64    │
│ Layer 7 Memory Envelope                         │ ≤ 24 MB RSS                          │
│ Layer 7 Terminal Decoupling Execution Time      │ ≤ 100 ms total shutdown and wipe     │
└─────────────────────────────────────────────────┴──────────────────────────────────────┘
```

---

## 2. SDD Scenario Alignment Matrix (25 Canonical Scenarios Across Waves A–F & Stages 1A–3)

The **25 canonical SDD scenarios (`Zero` through `Omega`)** from [`docs/03_SCENARIOS.md`](file:///Users/raffaine/dev/collective/docs/03_SCENARIOS.md) (`v3.3` Index) and `docs/scenarios/<slug>/` represent the comprehensive operational verification matrix of the Sovereign Stack across **Six Horizontal Waves (Waves A–F)** and **Four Incremental Maturity Tiers (Stages 1A, 1B, 2, 3)**. All acoustic boundaries below use canonical **`1 cB = 0.1 dBA`** (`col-gatewayd` automatically divides legacy `mB` [`0.01 dBA`] inputs by `10`).

| Wave / Stage | Scenario ID & Directory (`docs/scenarios/<slug>/`) | L5 Governance ($V_i(t) = 1 + R_i(t)$, $N_s$ vs. $N_p$) | Primary L6 Lens Projection & Need Capture | Enveloping Node Boundary Contract (`cB`, `mW`, `mK`, `mm`) | L4 / L3 / L2 / L7 Interaction & Hardware Fleet Tier |
| :--- | :--- | :--- | :--- | :--- | :--- |
| **Wave A (Stage 1A)** | **`SCN-ZERO-SOFTWARE`** (`zero_software`) | $N_s = 1 \to 12$ Khronos WG ($\mathcal{F}_{\mathrm{zero}} \ge 7{,}000\,\mathrm{bp}$); Pareto $>5{,}000\,\mathrm{bp}$ / `D_t` cut $\ge 6{,}667\,\mathrm{bp}$; 6-Gate merger; Dormant Equilibrium | *Scenario Zero Forge Studio* + `/l6/zero/genesis` + `/api/l6/v1/{lifecycle,ontology}` (RFC diffs, `RDFC-1.0`, Substrate Drift) | Server closet lease inside Habitat Envelope (`420 cB`, `450,000 mW`, `+2,000 mK` hydronic reuse $\ge 8{,}000\,\mathrm{bp}$) | **L4:** 5-phase Khronos BPMN + 10k-tick Oasis `0x01` canary; **L3:** 3-arch Merkle + Sovereign Libs; **L2/L1:** mild rack thermal/power footprint; **L7:** Day-0 Beacon $\to$ `<100ms` wipe & `64 MiB` stateless proxy demotion. |
| **Wave A (Stage 1A)** | **`SCN-TAU-GENESIS`** (`tau_genesis`) | $N_s = 1 \to 4$ ($\mathcal{F}_{\mathrm{tau}} \ge 7{,}500\,\mathrm{bp}$, hard $F_{\mathrm{baseline}}=10{,}000\,\mathrm{bp}$); Pathway 4 `R0_GUEST` ($\ge 500\,\mathrm{bp}$ reserve, `0 bp`/`0 BCC`, `<40mm` NFC, `3-of-5` Shamir) | *The Pantry* + *The Workshop* + `/l6/tau/{onboard,recovery,evolution,decommission}` (`0` `ICD`/`DSM`) | Lot / House Genesis Envelope (`550 cB` day / `380 cB` night, `9,600,000 mW` main breaker) | **L4:** Turnkey `43.2 MJ/d` floor + 6-Gate teardown; **L3:** PoTW boot + permanent $R_0$ assistive equipment title; **L2:** `ATECC608A` + 4 Stage I appliance shims; **L7:** `$20,000` reserve + zero outbound member roster proof. |
| **Wave A (Stage 1A)** | **`SCN-SIGMA-BURNOUT`** (`sigma_burnout`) | Day-0 Co-Genesis ($\mathcal{F}_{\mathrm{sigma}} \ge 8{,}000\,\mathrm{bp}$); `2,500 bp` target / `<= 4,000 bp` Anti-Martyrdom Breaker (`k>=3`); `<= 15 h/wk` Pacing Gate; Dual-Freeze Care Leave | `/l6/sigma/{genesis,rest,workbee}` (`<50ms` `reed-switch` quiet UX, `>=3` `UNCLAIM_GUILT_FREE` $\to$ `DrudgeryAutomationQuestIntent`) | Personal Sanctuary Quiet Shield (`300 cB` bedroom latch / `380 cB` quiet shield, zero non-hazard alerts) | **L4:** Pull-only escalation + predictive 5-min swaps + Low-Maintenance Autonomic Hold; **L3:** `domesticCareTokenMinting == 0`; **L2:** wooden/brass reed-switch + ambient SPL (zero biometrics); **L7:** Gate 5 zero outbound somatic proof. |
| **Wave B (Stage 1B)** | **`SCN-GAMMA-KITCHEN`** (`gamma_kitchen`) | **Dual-Domain** `GammaCultivationNode` ($\mathcal{F} \ge 8{,}000\,\mathrm{bp}$, $F_{\mathrm{trophic}}=10{,}000\,\mathrm{bp}$) $\leftrightarrow$ `GammaHearthNode` ($F_{\mathrm{safety}}=10{,}000\,\mathrm{bp}$); $N_s=5$ vs $N_p=500$; `>= 1,000 bp` `R0_GUEST` reserve | `/l6/gamma/{cultivation,pantry,hearth}` (`agro:`$\leftrightarrow$`need:`, Soil-Maturity & 90-Day Larder Gates, `BBS+` allergen locks) | Ground-Floor Hearth & Parcel Envelope (`680 cB`, `6,000,000 mW`, flue `+4,500 mK`, `GN 1/1` & `GardenPlotScope`) | **L4:** Tier 1 batch splitting ($20\text{ kg}\to 2\times 10\text{ kg}$), $12\,\mathrm{h}$ detour throttle, Gate 4 `coverCropLivingSoilSealed == true`; **L3:** `GN 1/1` crates, `humanEdibleGrainFedMg == 0`, `35d` pasture, `BSFL`; **L2:** `347,150 mK` Bigelow probe; **L7:** Larder-gated GPO carapace. |
| **Wave B (Stage 1B)** | **`SCN-ALPHA-FAB`** (`alpha_fabrication`) | **Dual-Domain** `AlphaFabShopNode` $\leftrightarrow$ `AlphaToolLibraryNode` ($\mathcal{F}_{\mathrm{alpha}} \ge 8{,}000\,\mathrm{bp}$, `>= 6,667 bp` evolution, 72h $N_p$ Ethical Design Veto); `1,500 bp` `R0_GUEST` (`AnonymousRepairSanctuaryTicketV50`) | `/l6/alpha/workshop` + `/api/l6/v1/workshop` (`MaterialStockLotV50`, `VisualArtifactBundleV50`, `PersonalSlotIntent`) | Industrial Bay Envelope (`850 cB` day / `500 cB` night, `4,500,000 mW`, CNC/crib `cm3`/`um`) | **L4:** Bounded-depth (`<= 8`) `RecursiveCompositeNodeV50` (`pre_cut_bypass_flag`), Tier 2 macro-sub, `<4h` sanctuary fix; **L3:** 4-tier stock maturity + auto offcut crib + `ProofOfStewardshipRetrofitRecordV50`; **L2:** `<= 1,800,000 ug_rms`, open-circuit cam/mic relay; **L7:** `L7-ALPHA-IND-01..04`. |
| **Wave B (Stage 1B)** | **`SCN-BETA-TRANSIT`** (`beta_transit`) | **Tri-Domain Five-Artery** (`Depot` + `Intertie` + `BetaPassengerMobilityNode`, $\mathcal{F}_{\mathrm{beta}} \ge 8{,}000\,\mathrm{bp}$); unconditional `0 BCC` `accessibilityPriorityOverride` + `<500ms` `Omicron` exit | `/l6/beta/{courier,mobility,montage}` + `/api/l6/v1/{mobility,montage}` (`NoTransitPolygonV50`, `ConvivialExcursionMontageV50`) | Street Lane, Ferry & Intertie Envelope (`820 cB` bay / `<= 510–550 cB` calm shuttle, `<= 15,000 um` step, `<= 833 bp` slope) | **L4:** CVRP $\eta \ge 6{,}000\,\mathrm{bp}$, `< 5 ms` Red-Lever + `>= 8,000 bp` creek weir, 2PC 4-node excursion montage; **L3:** HTLC dual-NFC Euro-totes + `4 TB` DTN, `AutonomousRoamLeaseV50`; **L2:** `0 mW` Braille/E-Ink totems (`Piper TTS`), zero fleet GPS + Faraday GNSS open-circuit; **L7:** unidirectional `L7-BETA-GTFS-05` `VLAN 40` diode. |
| **Wave C (Stage 2)** | **`SCN-DELTA-CHILDCARE`** (`delta_childcare`) | $N_s = 4 \to 18$ care stewards & parents; `domesticCareTokenMinting == 0` (`AttemptTokenizeBaselineCare() == false`) | *The Pantry Lens* (milk/nutrition Arrhenius TTL) + *Enveloping Node Lens* (nap-hour acoustic shield) | Nursery Wing Envelope (strict `400 cB` quiet shield during nap windows, thermal `294,150 mK`) | **L4:** Priority `950` Fast-Path acoustic/thermal protection throttling adjacent workshop leases; **L3:** non-tokenizable care registry; **L2:** magnetic latches, CO2 sensor, zero cameras; **L7:** Subchapter T / private pod carapace. |
| **Wave C (Stage 2)** | **`SCN-OMICRON-KINSHIP`** (`omicron_kinship`) | $N_s = 2 \to 15$ multi-generational members ($N=2$ dyadic & $N \gg 2$ household voice; $<500\,\mathrm{ms}$ safe exit) | *The Pantry Lens* + *Enveloping Node Hypervisor Lens* | Multi-Suite Kinship Envelope (shared kitchen/laundry `mW` & quiet-hour `cB` covenants) | **L4:** Frictionless split/merge of spatial leases & detour meal pooling; **L3:** Trust Ring $R_0 \to R_6$ threshold escrow; **L2:** air-gapped NFC fobs (zero biometric tracking); **L7:** UUNAA BMAA / POA & sanctuary armor. |
| **Wave C (Stage 2)** | **`SCN-KAPPA-APPRENTICESHIP`** (`kappa_apprenticeship`) | $N_s = 2 \to 20$ mentors & apprentices ($R_{\mathrm{mentor}} > 0$ paired with $R_{\mathrm{apprentice}}(0) = 0$, $B=1$) | *The Workshop Lens* (Pillar II Tier-0 unsupervised & Tier-1 co-signed dual-key tasks) | Training Bay Envelope (`750 cB`, hardware interlock power lease `mW`, $\le 2\,\mathrm{m}$ BLE tether) | **L4:** Canonical showcase of **Pillar II (`collective:WorkCapabilityMatrix`)**; **L3:** mentor/apprentice stewardship minting on Stage II retrofits; **L2:** machine torque/speed interlocks; **L7:** debt-free trade guild carapace. |
| **Wave C (Stage 2)** | **`SCN-ZETA-LODGING`** (`zeta_lodging`) | $N_s = 20 \to 120$ building residents ($B=1$ non-decaying civic baseline per resident) | *The Enveloping Node Hypervisor Lens* (building spatial, acoustic, thermal & electrical lease allocation) | **Primary Building & Block Enveloping Node Hypervisor** governing all indoor child nodes | **L4:** Executes **Two-Speed Jurisprudence** (Fast-Path L2 hazard preemption + Slow-Path diurnal `cB` precedent compilation); **L3:** DWHR / `43.2 MJ/d` thermal & water ledger; **L2:** electronic strike locks & ultrasonic flow; **L7:** 99-yr CLT & ground lease. |
| **Wave D (Stage 2)** | **`SCN-ETA-COPPICE`** (`eta_coppice`) | $N_s = 4 \to 16$ agro-forestry & timber stewards | *The Pantry Lens* (biological harvest cadence) + *The Workshop Lens* (sawmill/kiln wear cycles) | **Bioregional Forestry & Watershed Sub-Envelope** (`mm` parcel polygons, biomass exergy `uJ`) | **L4:** Tier 1 timber dimension scaling (`mm`) & solar kiln drying integration (`mK`, `ms`); **L3:** carbon sequestration CRDT & `Mother-Tree Veto` floor; **L2:** kiln thermocouples & moisture probes; **L7:** Stage I proprietary mill electronics $\to$ Stage II open motor retrofit. |
| **Wave D (Stage 2)** | **`SCN-MU-EXTRACTION`** (`mu_extraction`) | $N_s = 6 \to 25$ deconstruction, clay & nutrient recycling stewards | *The Workshop Lens* (crusher/sieve wear cycles, $\lambda_{\mathrm{ERC}}$ stock recovery) | Extraction & Reclamation Envelope (`900 cB` window, particulate `ug` & runoff `mL/s` interlocks) | **L4:** Five-stream urban unbuilding & 72h hot compost/biochar workflows; **L3:** feeds reclaimed mass (`mg`) into $\lambda_{\mathrm{ERC}}$ ledger ($\ge 2.0\,\mathrm{kg\,CO_2e/kg}$); **L2:** NIR/XRF scanner & retort pyrometer; **L7:** EPA exemption & salvage triage. |
| **Wave D (Stage 2)** | **`SCN-THETA-FOUNDRY`** (`theta_foundry`) | $N_s = 8 \to 35$ metallurgy & casting engineers | *The Workshop Lens* (furnace lining wear, crucible cycles, M6/M8 die library) | Heavy Foundry Envelope (`920 cB`, megawatt `mW` induction leases, flue scrubber `ug`) | **L4:** Tier 3 True-Constraint Hard-Block (`mK`) & $\le 250\,\mathrm{ms}$ 2-person dead-man pour gate; **L3:** heavy solar surplus escrow & **Stage III Native Open-Spec** frame casting; **L2:** optical pyrometers & thermal dump relays ($\le 50\,\mathrm{ms}$); **L7:** OSHA foundry shell. |
| **Wave D (Stage 2)** | **`SCN-NU-FASHION`** (`nu_fashion`) | $N_s = 1 \to 12$ weavers, tailors & textile stewards | *The Workshop Lens* (loom/serger cycle wear, pattern fork tree, 15% *montage* reserve) | Shared Textile Studio Envelope (`650 cB`, `1,200,000 mW`) | **L4:** Tier 1 SI scaling across bolt width (`mm`) & Tier 2 stitch/fastener macro-substitution; **L3:** mending life-extension & zero-PFAS fiber escrow; **L2:** loom servo encoders (`OP_PURGE_R0_LINEAGE`); **L7:** Stage I DRM embroidery machine $\to$ Stage II open stepper retrofit. |
| **Wave D (Stage 2)** | **`SCN-XI-ARCHITECTURE`** (`xi_architecture`) | $N_s = 10 \to 45$ structural builders & habitat fabricators | *The Workshop Lens* + *The Enveloping Node Hypervisor Lens* (partition acoustic/thermal spec) | Construction Site & Structural Envelope (`mm` tolerances, crane `mW`, acoustic window `cB`) | **L4:** Uses **Open-Source Franchising** *Kigumi* modular wall/plenum templates pre-engineered for Enveloping Node isolation; **L3:** embodied carbon ledger ($1.5\times$ safety); **L2:** CNC joinery router & strain gauges; **L7:** PE code compiler & CLT shell. |
| **Wave E (Stage 3)** | **`SCN-EPSILON-COWORKING`** (`epsilon_coworking`) | $N_s = 15 \to 80$ multi-guild members ($K$ overlapping child nodes in one floorplate) | *The Enveloping Node Hypervisor Lens* + *The Workshop Lens* | **Multi-Guild Floorplate Enveloping Hypervisor** (eliminating $O(K^2)$ bilateral treaties) | **L4:** $K$ overlapping nodes ($N=1$ crafter, software pod, electronics bench) sharing floorplate via domain-blind `cB`/`mW`/`mK`/`mm` leases; **L3:** desk-hour exergy allocation; **L2:** HVAC dampers & power sub-meters; **L7:** Subchapter T third-place carapace. |
| **Wave E (Stage 3)** | **`SCN-IOTA-EPISTEMIC`** (`iota_epistemic`) | $N_s = 5 \to 40$ researchers & metrologists; protected by $B=1$ during Dormant Equilibrium | *Scenario Zero Forge Studio Lens* (3 Sovereign Libraries curation & `collective:thermodynamicProof`) | Archive & Metrology Lab Envelope (`450 cB`, clean power `mW`, climate stability `mK`) | **L4:** $N \ge 3$ empirical calibration workflows; **L3:** curates *Ontological Graph*, *Orchestration Registry* & *Physics Baseline* CAS over `col-storaged` / `col-meshd`; **L2:** PCR cycler & metrology probes ($\le 50\,\mathrm{bp}$ drift); **L7:** CERN-OHL-S open patent wrap. |
| **Wave E (Stage 3)** | **`SCN-LAMBDA-CULTURAL`** (`lambda_cultural`) | $N_s = 1 \to 20$ acoustic engineers, luthiers & performers (strong $N=1 / N=2$ fork freedom) | *The Workshop Lens* + *The Enveloping Node Hypervisor Lens* | **Acoustic Studio Quiet Lease (`420 cB` isolation) vs. Performance Window (`950 cB`)** | **L4:** Canonical testbed for **Fast-Path Burst-Pipe Wet-Vac Preemption (`820 cB`)** overriding `450 cB` Studio Quiet Lease + Slow-Path precedent compilation; **L3:** cultural commons ledger; **L2:** Class-1 dB meter & PA interlock; **L7:** municipal noise defense. |
| **Wave E (Stage 3)** | **`SCN-PI-GUILD`** (`pi_guild`) | $N_s = 10 \to 60$ federated craft & electronics guild stewards | *The Workshop Lens* + *Scenario Zero Forge Studio Lens* | Guild Hall & Precision Lab Envelope (`720 cB`, `3,500,000 mW`, ESD/particulate `ug`) | **L4:** Designs & executes **Stage II Right-to-Repair Hybrid Retrofit Kits** (open RISC-V PCBs + metric adapters); **L3:** `ProofOfStewardshipRetrofitRecordV50` & federated `col-swarmd` demand beacons; **L2:** tool locker telemetry; **L7:** LLC/guild liability shield. |
| **Wave F (Stage 3)** | **`SCN-CHI-PARAMEDIC`** (`chi_paramedic`) | $N_s = 8 \to 35$ paramedics, clinicians & analytical chemists | *The Pantry Lens* (blood/vaccine cold-chain Arrhenius TTL) + *The Workshop Lens* (AED/HPLC readiness) | Clinical & Mobile Response Envelope (priority `999` Fast-Path preemption across `mW` and corridor `mm`) | **L4:** Highest-tier **Fast-Path Hazard Preemption** (`<500 ms` zero-LLM trauma workflow) & Tier 3 sterile hard-blocks; **L3:** emergency stock floor reservation; **L2:** `HPLC`/`GC-MS` ($\ge 9950\,\mathrm{bp}$) & vaccine fridge `PT100` probe; **L7:** clinical Good Samaritan shield. |
| **Wave F (Stage 3)** | **`SCN-UPSILON-SHOCK`** (`upsilon_shock`) | Federated emergency response across all local nodes ($V_i(t) = 1 + R_i(t)$ continuity) | *The Enveloping Node Hypervisor Lens* + *The Pantry Lens* (bioregional emergency stock buffers) | **Microgrid & Watershed Shock Envelope** (IEEE 1547 / `<16 ms` islanding, emergency `mW`/`mL` shedding) | **L4:** Six-tier shedding ($R_t \to E_t \to O_t$) preserving $F_t$ and $B_t$ clinical/pantry baselines during grid collapse; **L3:** 72h survival allocation & shock Jubilee; **L2:** motorized microgrid breaker & LoRa pager; **L7:** disaster response carapace. |
| **Wave F (Stage 3)** | **`SCN-PHI-ELDER`** (`phi_elder`) | $N_s = 6 \to 30$ elder-care stewards & senior residents ($B=1$ non-decaying voice when $\dot{r}_i \to 0$) | *The Pantry Lens* (medication/nutrition TTL) + *Enveloping Node Lens* (sanctuary acoustic/thermal shields) | Elder Sanctuary Envelope (`400 cB` quiet shield, `295,150 mK` thermal floor, priority backup `mW`) | **L4:** Calm tactile/voice workflows & vigil switches; **L3:** non-tokenizable eldercare sanctuary baseline ($B=1$ voice immunity); **L2:** 60 GHz edge mmWave fall radar (zero optical cameras); **L7:** advance directives & probate trust. |
| **Wave F (Stage 3)** | **`SCN-PSI-MEDIATION`** (`psi_mediation`) | $N_s = 3 \to 25$ transformative-justice & jurisprudence stewards | *The Enveloping Node Hypervisor Lens* (Slow-Path Semantic Diff ballot & precedent browser) | Mediation Commons Envelope (`480 cB`, `<500 ms` Safe-Harbor lock) | **L4:** Canonical showcase of **Slow-Path Jurisprudence**—decompiling recurring L4 boundary friction into ratified L6 Semantic Diff precedents compiled back into `col-execd`; **L3:** restitution & graceful fission ledger; **L2:** privacy interlock; **L7:** arbitration shield. |
| **Wave F (Stage 3)** | **`SCN-RHO-ADVERSARIAL`** (`rho_adversarial`) | Full node under red-team Byzantine, hijack & capture stress (`col-adversaryd`) | *Scenario Zero Forge Studio Lens* + *Enveloping Node Lens* (anomaly & capture defense dashboard) | Hardened Quarantine Envelope (automated hardware interlock isolation) | **L4:** Validates immunity to **Dormant-Node Single-Maintainer Hijack** ($B=1$ defeats attacker $\Delta R$), Sybil floods, and Stage I shim blind hard-blocks; **L3:** spatial cross-check quarantine; **L2:** chassis tamper switch (`<= 12 us` zeroize); **L7:** subpoena sterility proof. |
| **Wave F (Stage 3)** | **`SCN-OMEGA-DECOUPLING`** (`omega_decoupling`) | Full multi-scale polycentric federation ($N=1 \leftrightarrow N=2 \leftrightarrow N \gg 2$) | All Layer 6 Application Lenses running concurrently over `col-commonsd` + `col-gatewayd` | Complete 3-tier fractal Enveloping Hypervisor (*Room/Building $\to$ Street/Microgrid $\to$ Bioregional Watershed*) | **L4:** Full **Stage III Native Open-Spec Closure** (predictive 5-min swaps & **Zero-Stat Liberation**); **L3:** $D_t \le 200\text{–}500\,\mathrm{bp}$ & viability $\mathcal{S} \ge 1.25$; **L2:** permanent ATS grid disconnect; **L7:** `<= 100 ms` `shred -u` & `l6_l7.sock` unlink. |

---

## 3. Autonomous 9-Daemon POSIX Architecture & IPC Bus

### 3.1. Daemon Process Topology
Each layer of the Sovereign Stack—plus the dedicated Layer 6 Semantic HTTP/WebSocket Gateway (`col-gatewayd`) and the Layer 3/L6 Peer-Cluster Swarm & Cascade Router (`col-swarmd`)—runs as an independent, isolated POSIX process supervised by `collective-supervisor`:

```
┌────────────────────────────────────────────────────────────────────────────────────────────────────────────┐
│                                 THE AUTONOMOUS 9-DAEMON SYSTEM ARCHITECTURE                                │
├───────┬───────────────────────────┬─────────────────────────────────────────┬──────────────────────────────┤
│ LAYER │ DAEMON EXECUTABLE         │ COMPUTATIONAL LOOP & RUNTIME ENGINE     │ DEDICATED STORAGE BACKEND    │
├───────┼───────────────────────────┼─────────────────────────────────────────┼──────────────────────────────┤
│ **GW**│ `col-gatewayd`            │ TLS 1.3 / WSS 10 Hz Multiplexor;        │ Ephemeral `/dev/shm` pairing │
│       │ (Gateway :8090/:8443 TLS) │ `/l6/*` HTML5 WebComponent shells +     │ + Dedicated SPSC readers     │
│       │                           │ `/api/l6/v1/{pantry,workshop,bakery,    │ (`AppCapabilityManifestV1`)  │
│       │                           │ scenario-zero,envelope,lifecycle,       │ + 17-Code QUDT SI Normalizer │
│       │                           │ ontology,mobility,montage}`;            │ (`mB->cB /10`, `J->uJ *1e6`) │
│       │                           │ **HTTP 405** on `/api/telemetry` & L1-5 │                              │
├───────┼───────────────────────────┼─────────────────────────────────────────┼──────────────────────────────┤
│ **L7**│ `col-adversaryd`          │ Priority-Queue Discrete Event Sim (DES);│ Isolated SQLite (SQLCipher)  │
│       │ (Cooperative Carapace/DES)│ utilities, zoning, migrations, Green    │ (Zero cross-DB FKs; `shred`) │
│       │                           │ Amazon/Legacy Bank, L7 Tribute modeling │                              │
├───────┼───────────────────────────┼─────────────────────────────────────────┼──────────────────────────────┤
│ **L6**│ `col-commonsd`            │ Local L6 Semantic Daemon: W3C JSON-LD   │ Embedded RDF Quad Store      │
│       │ (Semantic Protocol &      │ & SHACL Framing, Downward Compiler      │ (Oxigraph) / Sovereign       │
│       │  Societal Compiler)       │ (`L6->L5->L4`), Semantic Diff Decompiler│ Library Graph Store          │
│       │                           │ (`L4->L5->L6`), SI Edge Localization    │                              │
├───────┼───────────────────────────┼─────────────────────────────────────────┼──────────────────────────────┤
│ **L5**│ `col-kmsd`                │ W3C DID resolver; BBS+ ZKP anonymizer;  │ Encrypted SQLCipher vault    │
│       │ (Constitutional Kernel    │ FROST threshold; `V_i(t)=1+R_i(t)` &    │ + Sparse Merkle Tree (SMT)   │
│       │  & Enveloping Hypervisor) │ entropy `lambda`; Four Pillars;         │ + Envelope Lease Registry    │
│       │                           │ Enveloping Node Hypervisor & 2-Speed Law│                              │
├───────┼───────────────────────────┼─────────────────────────────────────────┼──────────────────────────────┤
│ **L4**│ `col-execd`               │ Deterministic 10 Hz BPMN 2.0 VM; Blind  │ Durable Saga WAL journal +   │
│       │ (Orchestrator & Cascade)  │ Wasmtime (0 floats); 3-Tier Hardware    │ Task state RocksDB store     │
│       │                           │ Cascade; Fast-Path Preemption; U-Turn   │ + Compiled Precedent Table   │
├───────┼───────────────────────────┼─────────────────────────────────────────┼──────────────────────────────┤
│ **L3/**│ `col-swarmd`             │ Peer-Cluster Swarm Daemon (`SplitMix64` │ Cluster Snapshot WAL +       │
│ **L6**│ (Peer-Cluster Swarm &     │ zero-float PRNG); anonymous Pantry      │ Federated `thermodynamicProof`│
│       │  Cascade/Gossip Router)   │ detour leases; `thermodynamicProof`     │ & Capability Cache           │
│       │                           │ gossip; Tier 3 Hard-Block offload router│                              │
├───────┼───────────────────────────┼─────────────────────────────────────────┼──────────────────────────────┤
│ **L3**│ `col-storaged`            │ Automerge/Yrs CRDT engine; HLC causal   │ Content-Addressed CAS (IPLD) │
│       │ (Thermodynamic Vector     │ ordering; 64-bit SI PoTW & `lambda_ERC`;│ + RocksDB CRDT append-log    │
│       │  Ledger & Retrofits)      │ Ephemeral pickup leases; Retrofit PoTW  │ + Physics Baseline Index     │
├───────┼───────────────────────────┼─────────────────────────────────────────┼──────────────────────────────┤
│ **L2**│ `col-meshd`               │ Reticulum Network Stack (RNS) / LoRa    │ Persistent DTN spool ring +  │
│       │ (Digital Twin & P2P Mesh) │ async reactor; Sovereign Library DTN    │ LMDB peerstore routing table │
│       │                           │ gossip; `Arcadia` & `thermodynamicProof`│                              │
├───────┼───────────────────────────┼─────────────────────────────────────────┼──────────────────────────────┤
│ **L1**│ `col-telemetryd`          │ Linux epoll / RTOS HAL; RS485, SocketCAN│ Flash NVRAM ring buffer +    │
│       │ (Physical Reality, Airgap │ Envelope Boundary Sensors (`cB/mW/mK`); │ `ATECC608A` secure EEPROM    │
│       │  & 3-Tier Fleet Provenance│ 3-Tier Fleet provenance & L2 airgap     │                              │
└───────┴───────────────────────────┴─────────────────────────────────────────┴──────────────────────────────┘
```

> **Canonical 9-Daemon Scenario Mapping (`AMEND-WAVES-AB-V3.3 §2.2` Resolution C-2):** Wave A & B `v3.3` scenario helper labels compile 1:1 onto the **9 canonical POSIX daemons** above with zero extra OS daemons: `col-orchestratord` $\to$ `col-execd`, `col-councild` $\to$ `col-kmsd`, `col-hypervisord` $\to$ `col-kmsd` + `col-telemetryd`, `col-librariand`/`col-ledgerd` $\to$ `col-storaged` + `col-swarmd`, `col-plcd` $\to$ `col-telemetryd`, and `col-oasisd` $\to$ `OasisApplication (Layer 1b)` (`QUALITY_SIMULATED == 0x01` outward canary only).

### 3.2. Inter-Process Communication (IPC) Socket Architecture, Layer 6 Lens Namespaces & Strict Intent U-Turn
All inter-daemon communication occurs over dedicated Unix Domain Sockets located in `/run/collective/ipc/` and isolated 1:1 Single-Producer Single-Consumer (`LockFreeSpscRing`) shared-memory rings mapped with the 192-byte `SharedRingHeader` (`RING_CAPACITY = 1024`, `TOTAL_SHM_SIZE = 65728` for 64-byte slots):

1. **Bilateral Adjacency Sockets (Strict Adjacency — Zero `l4_l7.sock`):**
   - `/run/collective/ipc/l1_l2.sock` (`col-telemetryd` $\longleftrightarrow$ `col-meshd`)
   - `/run/collective/ipc/l2_l3.sock` (`col-meshd` $\longleftrightarrow$ `col-storaged`)
   - `/run/collective/ipc/l3_l4.sock` (`col-storaged` $\longleftrightarrow$ `col-execd`)
   - `/run/collective/ipc/l4_l5.sock` (`col-execd` $\longleftrightarrow$ `col-kmsd` — includes `YIELD_UPWARD_L5` U-Turn & Fast-Path Hazard Preemption channel)
   - `/run/collective/ipc/l5_l6.sock` (`col-kmsd` $\longleftrightarrow$ `col-commonsd` — sole semantic boundary into Layer 5)
   - `/run/collective/ipc/l6_l7.sock` (`col-commonsd` $\longleftrightarrow$ `col-adversaryd`)
   - `/run/collective/ipc/gw_l6.sock` (`col-gatewayd` $\longrightarrow$ `col-commonsd` — exclusive write path for `POST /api/v1/l6/intent` and `/api/l6/v1/*` lens commands)
   - `/run/collective/ipc/swarm_l3.sock` (`col-swarmd` $\longleftrightarrow$ `col-storaged`/`col-meshd` for `collective:thermodynamicProof` gossip & Tier 3 capability discovery) and `/run/collective/ipc/swarm_l6.sock` (`col-swarmd` $\longleftrightarrow$ `col-commonsd` for simulated R1 cluster Pantry/Bakery appetite leases routed strictly down through `col-kmsd` without bypassing Layer 5)
   - *Topological Prohibition:* There is **NO `l4_l7.sock`**. `col-execd` executes inside a restricted Linux network/AppArmor sandbox (`PrivateNetwork=yes`) that aborts on any socket call outside `l3_l4.sock` and `l4_l5.sock`. Furthermore, `col-adversaryd` (isolated in DMZ VLAN 40) connects **only** to `/run/collective/ipc/l6_l7.sock` and never accesses `bus.sock` or `/dev/shm/uhai_*` directly; any Layer 7 event (such as `MigrationWaveArrivalEvent` or `ScavengedHardwareTributeEvent`) propagates strictly inward across adjacent layers (`L7 -> L6 -> L5 -> L4 -> L3 -> L2 -> UHAI`).
2. **`col-gatewayd` Layer 6 Plural Lens Route Namespaces & Scenario Shells (Dev Host `:8090` HTTP / Field VLAN 30 Port `8443` TLS 1.3 Target):**
   - `GET /l6/zero/genesis` — Temporary Day-0 HTML5 Genesis Beacon wizard (`LEGACY_BEACON_BOOTSTRAP`, `<= 256 MiB` OS / `<= 512 MiB` app RAM) until local VLAN 30 Merkle & Three Sovereign Libraries sync triggers `< 100 ms` `col-kmsd` key zeroization & stateless `64 MiB` proxy demotion (`/actions/rebuild`).
   - `GET /l6/{tau,sigma,gamma,alpha,beta}/*` — Vanilla HTML5 WebComponent shells (`tau/{onboard,recovery,evolution,decommission}`, `sigma/{genesis,rest,workbee,evolution,decommission}`, `gamma/{cultivation,cultivation-genesis,pantry,hearth,evolution,decommission}`, `alpha/workshop`, `beta/{courier,mobility,montage}`).
   - `GET/POST /api/l6/v1/lifecycle` — Autopoietic Node Lifecycle Triad (`NodeGenesisIntent`, `NodeEvolutionIntent` [`NodeFitnessVectorV50` + 10k-tick canary + Pareto/`>=6667 bp`], `NodeDecommissionIntent` [6-Gate `TombstoneAndSuccessorManifestV50` / `CELLULAR_NODE_MERGER`]).
   - `GET/POST /api/l6/v1/ontology` — 6-Stage `OntologyLifecycleIntent` (`OntologyLifecycleRecordV50`, `@vocab: null` SHACL / `RDFC-1.0`, zero `ICD`/`DSM`, Substrate Drift Semantic Diffs, Sigma `>= 3` `UNCLAIM_GUILT_FREE` $\to$ `DrudgeryAutomationQuestIntent`, Stage 6 `@context` aliases mapping `schema.collective.org/v5/* -> w3id.org/collective/v1/`).
   - `GET/POST /api/l6/v1/mobility` & `GET/POST /api/l6/v1/montage` — Domain C `PassengerMobilityIntent` (`accessibilityPriorityOverride == true`, `0 BCC`, `< 500 ms` `Omicron` safe exit, `NoTransitPolygonV50`, `L7-BETA-GTFS-05` status feed) and 4-scenario `ConvivialExcursionMontageV50` (`AutonomousRoamLeaseV50`, Faraday GNSS `ROAM_FREE_ZERO_GPS_TELEMETRY_R0`).
   - `GET/POST /api/l6/v1/pantry/*`, `/api/l6/v1/workshop/*`, `/api/l6/v1/bakery/*`, `/api/l6/v1/scenario-zero/*`, `/api/l6/v1/envelope/*` — Core Plural Application Lenses (extended additively for `agro:`$\leftrightarrow$`need:` `GN 1/1` crates, `MaterialStockLotV50`, `VisualArtifactBundleV50`, `RecursiveCompositeNodeV50`, `AnonymousSanctuaryTicketV50`, and off-peak `PersonalSlotIntent`).
   - `GET /api/v1/l6/frame?lens=<id>` & `GET /api/v1/l6/semantic_diffs` — capability-scoped JSON-LD Framing (`AppCapabilityManifestV1`) and upward Semantic Diff decompilation; `col-gatewayd` enforces Edge SI Localization across the **Unified 17-code QUDT SI Dictionary** (`mB->cB /10`, `J->uJ *10^6`, `s->ms *1000`, `ng/m^3->ug/m^3 /1000`, `kg->mg *10^6`, `minorUnits->cents`).
   - **Immutable Read-Only Guard (`HTTP 405 Method Not Allowed`):** Any mutating request (`POST`, `PUT`, `PATCH`, `DELETE`) targeting `/api/telemetry` (including `/api/v1/l2/telemetry*`), `/api/v1/l1/*`, `/api/v1/l2/*`, `/api/v1/l3/*`, `/api/v1/l4/*`, `/api/v1/l5/*`, or `/api/v1/l7/*` is unconditionally rejected by `col-gatewayd` with **`HTTP 405 Method Not Allowed`** (`403 Forbidden` on unauthenticated calls), and legacy `/api/v1/command` / `is_legacy_sprint10_l5_test` backdoors are permanently retired (`Drift GW-1`).
3. **Dedicated 1:1 SPSC Shared Memory Rings (Zero Reader Contention):**
   - `/dev/shm/uhai_telemetry` (`TOTAL_SHM_SIZE = 65728`, bridging Layer 2 `col-meshd` and Layer 1b SITL / Oasis with `QUALITY_SIMULATED = 0x01`).
   - `/dev/shm/uhai_telemetry_execd` and `/dev/shm/uhai_flow_execd` (consumed exclusively by `col-execd`).
   - `/dev/shm/uhai_telemetry_gateway` and `/dev/shm/uhai_flow_gateway` (consumed exclusively by `col-gatewayd` — bound to plaintext `127.0.0.1:8090` in host simulation per `scripts/run_native_daemons.sh:26,86`, `companion/index.html:6`, and `companion_l6.js:6`, and targeting TLS 1.3 `:8443` on VLAN 30 production deployments).
   - **Live V5.13 Code-Truth IPC & Dependency Boundary:** In the active `arch-v2-genesis` tree (Sprints 23–33 Host-Verified Closures), all 9 compiled daemons coordinate via POSIX `shm_open` UHAI V5 (`UHAI_VERSION = 2`, incl. `YieldReason 0x05..0x08`) zero-float ring buffers + **`src/stack/ed25519_scalar.hpp`** (pure-integer RFC 8032 Ed25519 / 2-round FROST / Shamir `(m,n)` `oasis::stack::crypto` with `0` OpenSSL, `0` floats, & `0` `fmov` in `-O3` `.o`) + **`src/stack/uds_ipc_transport.hpp`** live cross-process `AF_UNIX` 4-byte BE length-prefixed framing across adjacent hops (`l2_l3.sock -> l3_l4.sock -> l4_l5.sock -> l5_l6.sock -> l6_l7.sock` and `gw_l6.sock`, strictly blocking `l4_l7.sock` & L7 `--uds-out`) + inward 5-hop `UdsInwardMigrationWavePipeline` (`l6_l7..l2_l3 -> /uhai_migration_waves`) + **`tools/sovereign_runner.cpp`** (`col_test_runner` / `col-test-runner` 10-node x 10k-tick deterministic SHA-256 Merkle parity harness) + **`.github/workflows/sovereign_parity.yml`** + **`DeltaCrdtLedgerEngine`** (`24B StateDeltaOp`, HLC `<= 500 ms` drift gate, `100k` convergence) + `src/stack/shared_stack_runtime.hpp` (`temporal_schedule`, `async_proxies`, `hardware_fleet` `L2SensorRegister`/`L6WorkshopAssetRecord`, Multi-Lens & Enveloping Hypervisor), **`deploy/systemd/`** (`collective-stack.slice` `320M` + 9 `.service` units sum=`320M`, `col-adversaryd.service` `24M`, validated statically via `sdd_compiler.py validate-cgroups` + macOS host `getrusage` RSS guard; live Linux systemd kernel mount pending Linux host), OpenSSL 3 TLS 1.3 (`TLS1_3_VERSION`) `:8443` + RFC 8032 Ed25519 `X-Collective-Capability-Token` verification (cross-verified with `ed25519_scalar.hpp`) + `POST /api/l6/v1/readback` & Six-Stage `Draft -> Read-Back -> Sign` Companion UI + COOP/COEP/CORP isolation headers (`col_gatewayd` ONLY; all 8 sibling daemons, `col_test_runner`, `#45`, `#46`, & WASM zero OpenSSL), enriched Multi-Lens + Enveloping Hypervisor + Workshop Fleet `GET/POST /api/l6/v1/{pantry,workshop,bakery,envelope,readback}` + `/api/l6/v1/intent` handlers backed by zero-float `std::map`/`std::set` C++20 runtime modules (`col-meshd/main.cpp` `VerifyMeshDistanceBoundingNs` `<= 50,000 m`, `airgap_filter.hpp` `HardwareFleetProvenanceBandV50` + `0x02`-only `HardwareAirgapFilter`, `storaged_engine.hpp` `48B MicrogridPartitionOp`/`64B MicrogridShardState` `LocalizedMicrogridStateTrieEngine` + `80B`/`24B` `SpatialCorrelationOracleValidator` + `136B ProofOfStewardshipRetrofitRecordV50` + `64B PotwMintRequestV50`/Q32.32 LUT/asymptotic `lambda_ERC`/Johnson cycle clearing & Commons Jubilee, `kms_assimilation.hpp` `ShamirSocialRecoveryEngine` & `FrostThresholdCeremonyEngine` + `+240 bp` `CreditStewardRightToRepairBonusBp()`, BPVP `24B BpvpPathHop`/`272B BpvpCapabilityAdvertisement`, `BpvpSovereigntyRouter` `R0->R4` cascade + Constitutional Sovereignty Firewall + `No-Transit` veto, & `VerifyAntiOligopolyVotingBoundBp`, `execd_self_host.hpp` `96B SignedActuatorCommandEnvelope`/`128B SignedActuatorSlot`/`ActuatorCommandSignerVerifier` [`<=60,000 ms`, preserving `80B ActuatorCommand`] + Fleet Cascade `0x08`/predictive `9,000 bp` swaps + 6-tier shedding $F_t \to R_t$ & `64B` POSIX `::fsync` `SagaWalEntry`, `commons_engine.hpp` portable scalar `Blake3` + `RicardianTreatyBundler`, `SemanticIntentCompiler`, `FixedPointSiMutualClearingMatcher` + `SovereignLibraryTemplateCompiler`, `col-adversaryd/adversary_engine.hpp` header-only SQLite3-free L7 Legal Carapace/Utilities/NFPA 855+UPC+NEC 690/Stripe+Plaid/BMAA+SSA+UCEA/IEEE 1547+Residual Export+Scenario Omega + `adversary_sqlite_ledger.hpp` isolated `<sqlite3.h>` ledger & `<= 100 ms` 3-pass atomic shred linked strictly to `col_adversaryd` & `#43` only, + `--run-chaos-suites` 3 Boundless-Time Chaos DES suites), **`scripts/lint_anti_bleed.sh`** + **`tests/adversarial/test_anti_bleed_boundary.py`** (`9/9` tests incl. `std::unordered_map` ban, `24B`/`48B`/`64B`/`96B`/`104B`/`128B`/`136B`/`200B`/`272B`/`472B` checks, `-Wpadded -Werror`, `validate-cgroups`, & `verify-binaries` `0` float opcodes across 5 L2–L5 `.o` artifacts + `0` `fmov` in `sovereign_runner.cpp.o`/`#45.o`), and **`scripts/verify_quality_gates.sh`** (`--sandbox`/`--host`). Physical RocksDB, SQLCipher, Arkworks BBS+, Oxigraph RDF, Wasmtime, external Automerge/Yrs Rust FFI, Reticulum, physical RS-485/libmodbus/SocketCAN/ESP32/`ATECC608A` drivers (`SS-EP1-005`/`SS-EP15-002`), gateway WSS frame upgrade, `SS-EP8-005` multi-process Omega Valgrind/Fd gate, multi-daemon binary migration wave forwarding across `col-commonsd`..`col-meshd`, remote GitHub Actions x86_64 execution of `sovereign_parity.yml`, `SS-EP12-002/003` LoRa/`.bpmn`, `ContinuousDoubleAuction` retirement, `STACK-EPIC-15..17` (Waves A/B held pending Scenario redesign), & live Linux systemd kernel mount remain target roadmap items (`[ ]` until delivered). *(See `§4.3c`–`§4.3l` for Sprints 25–33 verified closures.)*
4. **Broadcast Event Bus (`col-busd`):** `/run/collective/ipc/bus.sock` broadcasts non-destructive read-only copies of internal VLAN 10/20 domain events (telemetry anomalies, Fast-Path hazard preemptions, block confirmations, epoch barrier alerts, scenario completions) to `col-gatewayd` and subscribed internal daemons (excluding DMZ VLAN 40 `col-adversaryd`).
5. **Buffer Management & Backpressure:** Every socket sets `SO_SNDBUF = 262144` and `SO_RCVBUF = 262144` (256 KB). All sockets operate in non-blocking mode (`O_NONBLOCK`). Telemetry drops non-critical frames under backpressure; critical actuator commands and Fast-Path hazard preemptions enforce deterministic circuit breakers.
6. **Permissions:** Socket permissions are enforced strictly via POSIX groups (`collective-ipc`, `chmod 0660`). Layer 6, `col-swarmd`, and `col-gatewayd` have zero direct write access to Layer 1 (`col-telemetryd`) or Layer 4 (`col-execd`).

---

## 4. Epic Summary, Story Points & Sprint Allocations

```
┌────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────┐
│                                       EPIC SUMMARY & SPRINT ALLOCATION MATRIX (V5.13)                                  │
├───────────────────┬────────────────────────────────────────────────────────────────┬─────────────┬───────────┬─────────┤
│ Epic              │ Epic Title                                                     │ Priority    │ Stories   │ Points  │
├───────────────────┼────────────────────────────────────────────────────────────────┼─────────────┼───────────┼─────────┤
│ **E1**            │ Layer 1: Physical Reality, Energy Harvesting & Hardware RoT    │ P0 Critical │ 5 Stories │ 35 SP   │
│ **E2**            │ Layer 2: Delay-Tolerant Mesh, Reticulum Transport & Telemetry  │ P0 Critical │ 5 Stories │ 34 SP   │
│ **E3**            │ Layer 3: Thermodynamic Ledger, CRDT Replication & Valuenomics  │ P0 Critical │ 6 Stories │ 44 SP   │
│ **E4**            │ Layer 4: Deterministic BPMN 2.0 Orchestrator & Ecological Floor│ P0 Critical │ 5 Stories │ 36 SP   │
│ **E5**            │ Layer 5: Polycentric Governance, Pairwise DIDs & Trust Rings   │ P0 Critical │ 7 Stories │ 50 SP   │
│ **E6**            │ Layer 6: Semantic Intent, Agora & Gateway (`:8090`/`:8443`)    │ P0 Critical │ 6 Stories │ 41 SP   │
│ **E7**            │ Layer 7: Legacy Proxy, Cooperative Legal Carapace & Migrations │ P0 Critical │ 7 Stories │ 53 SP   │
│ **E8**            │ Cross-Stack Headless Verification, Chaos & Quality Gates(G1-G6)│ P0 Critical │ 6 Stories │ 41 SP   │
│ **E9**            │ Asynchronous Node Proxies, Temporal Scaling & BPMN Bounties    │ P0 Critical │ 3 Stories │ 22 SP   │
├───────────────────┼────────────────────────────────────────────────────────────────┼─────────────┼───────────┼─────────┤
│ **STACK-EPIC-10** │ L6 Semantic Daemon API, Plural Lenses, SI Loc & Pantry Leases  │ P0 Critical │ 3 Stories │ 22 SP   │
│ **STACK-EPIC-11** │ L5 Unified `1+R_i(t)` Baseline, Entropy, Envelope & 2-Speed Law│ P0 Critical │ 3 Stories │ 24 SP   │
│ **STACK-EPIC-12** │ L4/`col-swarmd` 3-Tier BPMN Cascade, Franchising & Scen Zero │ P0 Critical │ 3 Stories │ 22 SP   │
│ **STACK-EPIC-13** │ L3 Fixed-Point SI Vector Ledger, ERC, TTL/Wear & Retrofit    │ P0 Critical │ 3 Stories │ 22 SP   │
│ **STACK-EPIC-14** │ L2/L7 Envelope Telemetry, 3-Tier Fleet Provenance & Chaos Suit │ P0 Critical │ 3 Stories │ 22 SP   │
├───────────────────┼────────────────────────────────────────────────────────────────┼─────────────┼───────────┼─────────┤
│ **STACK-EPIC-15** │ Autopoietic Lifecycle Triad, `<100ms` Beacon & 6-Stage Ontology│ P0 Critical │ 3 Stories │ 18 SP   │
│ **STACK-EPIC-16** │ Wave A/B `R0_GUEST` Sanctuary, Sigma Pacing & Material Stock   │ P0 Critical │ 3 Stories │ 16 SP   │
│ **STACK-EPIC-17** │ Beta Domain C Mobility, Faraday Roam Montage & GTFS-RT Diode   │ P0 Critical │ 3 Stories │ 18 SP   │
├───────────────────┴────────────────────────────────────────────────────────────────┴─────────────┼───────────┼─────────┤
│ SUBTOTAL (Core & V4 Baseline: Epics 1–9)                                                         │ 50 Stories│ 356 SP  │
│ SUBTOTAL (Boundless-Time V5.0 Horizon: STACK-EPIC-10..14)                                        │ 15 Stories│ 112 SP  │
│ SUBTOTAL (Wave A & B `v3.3` V5.1 Horizon: STACK-EPIC-15..17, `AMEND-WAVES-AB-V3.3`)               │  9 Stories│  52 SP  │
├──────────────────────────────────────────────────────────────────────────────────────────────────┼───────────┼─────────┤
│ TOTAL (17 Epics, 74 Fully Articulated User Stories)                                              │ 74 Stories│ 520 SP  │
└──────────────────────────────────────────────────────────────────────────────────────────────────┴───────────┴─────────┘
```

### Sprint Delivery Pacing (Sprints 1–14 Partial/Active Baseline, Sprints 15–21 V5.0/V5.1 Roadmap & Sprints 23–33 Convergence)

#### Phase I: Core Sovereign Stack & Tactical "Flesh & Fabrication" Baseline (Sprints 1–10 — COMPLETED)
- **Sprint 1 (52 SP — Completed):** Epics 1 & 2 Core Daemons (`col-telemetryd`, `col-meshd`), UHAI IPC wire protocol, ATECC608A HAL, Reticulum LoRa mesh.
- **Sprint 2 (54 SP — Completed):** Epic 3 Core Ledger (`col-storaged`), RocksDB append-log, Automerge/Yrs CRDT, PoTW negentropy minting, Asymptotic ERC Firewall.
- **Sprint 3 (52 SP — Completed):** Epic 4 & 5 Deterministic Execution (`col-execd`, `col-kmsd`), 10 Hz BPMN VM, Wasmtime fuel sandbox, W3C DIDs, BBS+ ZKP credentials.
- **Sprint 4 (50 SP — Completed):** Epic 5 Federation & Epic 6 Agora (`col-kmsd`, `col-commonsd`), Bioregional Path-Vector Protocol (BPVP), Bilateral Clearing Channels, JSON-LD intent compiler, Oxigraph RDF.
- **Sprint 5 (52 SP — Completed):** Epic 7 Cooperative Legal Carapace (`col-adversaryd`), Discrete Event Sim, Tripartite Legal Chassis, Mock Fiat APIs, Systemic Legal Blinding, plus Dual Sprint 5 10 Hz POSIX Lock-Free UHAI IPC integration.
- **Sprint 6 (50 SP — Completed):** Epic 8 Full-Stack Verification & Quality Gates (G1–G6), Scenario Rho fuzzing, 72-hour partition resilience, Scenario Omega terminal decoupling certification, and `BOOK_TEAM_DRIFT_REPORT.md` alignment.
- **Dual Sprints 7–10 (Tactical "Flesh & Fabrication" Overrides — Completed):** Dynamic infrastructure work-order ingestion in `col-execd`, thermal & somatic telemetry grounding in `col-telemetryd`/`col-storaged`, Temporal `FlowContract` SPSC ring buffers (`/uhai_flow`), and initial Companion App V2.0 Gateway (`col-gatewayd` on port 8443).

#### Phase II: Playable Horizon & Dual-Control Baseline (Dual Sprints 11–14 — COMPLETED / ACTIVE BASELINE)
- **Dual Sprint 11 (8 SP Stack + Oasis Tactile UX — Tactile Mastery, Time Control & Layer 6 Gateway Hardening):**
  - *Stack Deliverables:* **User Story 6.6 (`SS-EP6-006`)** — `col-gatewayd` Read-Only Cybernetic Hood (`403`/`405` on L2/L3/L4/L5/L7 writes), exclusive Layer 6 intent ingress (`POST /api/v1/l6/intent`), Strict Intent U-Turn enforcement, and UHAI `SpatialIntentPayload` synchronization with `col-execd`.
- **Dual Sprint 12 (Homeostatic Grounding — The Chill Loop & Shelter/Kitchen Telemetry):**
  - *Stack Deliverables:* Microgrid enclosed-room thermal telemetry ($>18^\circ\text{C}$ shelter boundary verification in `SCN-ZETA-LODGE`) and Commons Kitchen caloric/hydration reserve accounting (`SCN-GAMMA-KITCH`) across `col-telemetryd`, `col-storaged`, and `col-commonsd`.
- **Dual Sprint 13 (16 SP Stack — Migration Waves & Legacy NPC Trust Ring Assimilation):**
  - *Stack Deliverables:* **User Story 7.7 (`SS-EP7-007`)** — Layer 7 Demographic Shock & Legacy Migration Wave Generator in `col-adversaryd`; **User Story 5.7 (`SS-EP5-007`)** — Progressive Migrant Onboarding & Trust Ring ($R_6 \to R_1$) Assimilation Protocol in `col-kmsd`.
- **Dual Sprint 14 (22 SP Stack — Asynchronous Node Proxies, Standardized `1x/2x/5x/10x` Temporal Scaling & Layer 4/5 BPMN Bounties):**
  - *Stack Deliverables:* **Epic 9 (`SS-EP9`)** — **User Story 9.1 (`SS-EP9-001`)** Asynchronous Node Proxy State Synchronization (`col-meshd` & `col-storaged`), **User Story 9.2 (`SS-EP9-002`)** Standardized Temporal Scaling (`{0, 1, 2, 5, 10}`) & HLC `FlowContract` Pacing (`col-execd` & `col-storaged`), and **User Story 9.3 (`SS-EP9-003`)** Layer 4 BPMN 2.0 Demand Routing & Multi-Day Temporal Workflow Scheduler (`col-execd`, `col-kmsd`, `col-storaged`), plus `col-swarmd` peer-cluster scaffold.

#### Phase III: Boundless-Time Horizon Roadmap (Sprints 15–18 — V5.0 SPECIFICATION)
- **Sprint 15 (22 SP Stack — Layer 6 Semantic Protocol & Plural Application Lenses):**
  - *Stack Deliverables:* **`STACK-EPIC-10` (`SS-EP10-001`..`003`)** — Plural `/api/l6/v1/{pantry,workshop,bakery,scenario-zero,envelope}` routes + `HTTP 405` on `/api/telemetry`, downward societal compiler ($\Pi_{\mathrm{down}}$), edge SI unit localization, length-prefixed `RicardianTreaty::ComputeCID()`, Semantic Diff decompiler ($\Pi_{\mathrm{up}}$), *Pantry* detour demand throttling, and Dual-Loop Bakery ($N_s$ vs. $N_p$, 85/15 *montage*).
- **Sprint 16 (24 SP Stack — Layer 5 Unified Baseline, Reputational Entropy & Enveloping Node Hypervisor):**
  - *Stack Deliverables:* **`STACK-EPIC-11` (`SS-EP11-001`..`003`)** — `NodeMemberVoiceStateV50` ($V_{i,\mathrm{bp}}(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)$) with $\tau_{1/2}$ decay and Dormant-Node hijack immunity, `EnvelopingBoundaryLeaseV50` (Room/House $\to$ Street $\to$ Watershed) & Four Constitutional Pillars, Fast-Path L2 hazard preemption ($<100\text{ ms}$) vs. Slow-Path Semantic Diff precedent compilation, and zero-float `MigrantAssimilationState`.
- **Sprint 17 (36 SP Stack — 3-Tier BPMN Hardware Cascade, Open-Source Franchising, Scenario Zero & SI Vector Ledger):**
  - *Stack Deliverables:* **`STACK-EPIC-12` (`SS-EP12-001`..`003`)** + **`SS-EP13-001`** — `EvaluateBpmnHardwareCascadeV50()` (`SI Scaling -> Macro-Substitution -> Hard-Block`), `execd_self_host.hpp:324` $10^{12}\,\mu\mathrm{J}/\mathrm{MJ}$ & blind `ClaimHandle` remediation, Open-Source Franchising across the 3 Sovereign Libraries + `col-swarmd` Tier 3 federated offload, Scenario Zero 5-phase Khronos BPMN + Substrate Drift wake-up, and 64-bit SI vector ledger + `AnonymousAppetiteLeaseV50`.
- **Sprint 18 (30 SP Stack — Perishable/Durable Ledgers, Right-to-Repair PoTW, Fleet Provenance & Chaos Hardening):**
  - *Stack Deliverables:* **`SS-EP13-002`..`003`** + **`STACK-EPIC-14` (`SS-EP14-001`..`003`)** — `PantryPerishableBatchV50` vs. `WorkshopDurableToolTwinV50`, `ProofOfStewardshipRetrofitRecordV50` retrofit minting, `EnvelopingPartitionTelemetryFrameV50` boundary sensing, 3-Tier Hardware Fleet provenance state machine (`kScavengedLayer7Shimmed -> kRightToRepairHybrid -> kNativeOpenSpec`), `col-adversaryd` SI purge, and 3 Boundless-Time Chaos Verification Suites.

#### Phase IV: Wave A & B `v3.3` Autopoietic Horizon Roadmap (Sprints 19–21 — `AMEND-WAVES-AB-V3.3` V5.1 SPECIFICATION)
- **Sprint 19 (18 SP Stack + 14 SP Oasis = 32 SP — Autopoietic Node Lifecycle Triad, `<100ms` Beacon Demotion & 6-Stage Ontology):**
  - *Stack Deliverables:* **`STACK-EPIC-15` (`SS-EP15-001`..`003`, `6+6+6 = 18 SP`)** — `/l6/zero/genesis` & `NodeGenesisIntent` (`LOCAL_MESH_SEED` vs `LEGACY_BEACON_BOOTSTRAP` `< 100 ms` key zeroization & `64 MiB` proxy `/actions/rebuild`), `NodePolicyProfileV50` & `NodeFitnessVectorV50` (5-pillar evaluation + 10k-tick canary gate + Pareto/`>=6,667 bp`), 6-Gate `NodeDecommissionIntent` (`TombstoneAndSuccessorManifestV50`, `CELLULAR_NODE_MERGER`, Gate 5 `Phi_t = 0`), 6-Stage `OntologyLifecycleIntent` (`OntologyLifecycleRecordV50`, `@vocab: null`, zero `ICD`/`DSM`, `RDFC-1.0`, Sigma `>= 3` drops $\to$ `DrudgeryAutomationQuestIntent`, Stage 6 `@context` aliases), 17-code QUDT Edge SI normalizer (`1 cB = 0.1 dBA`), and live `uhai_ring_buffer.hpp:55,332-334` completion (`§16 Rows #10–#11`).
- **Sprint 20 (16 SP Stack + 14 SP Oasis = 30 SP — Pathway 4 `R0_GUEST` Sanctuary, Sigma Pacing & Material Stock Recursive DAG):**
  - *Stack Deliverables:* **`STACK-EPIC-16` (`SS-EP16-001`..`003`, `5+5+6 = 16 SP`)** — Ephemeral volatile `AnonymousSanctuaryTicketV50` (`R0=0, BCC=0`, zero ID log) + `< 40 mm` NFC + `3-of-5` Shamir recovery, Sigma `< 50 ms` `reed-switch` GPIO 1-bit latch (`300/380 cB`), Dual-Freeze Care Leave & `<= 4,000 bp` / `<= 54,000,000 ms/wk` Pacing Gate, Gamma Dual-Domain `GN 1/1` stoichiometry (`Soil-Maturity` & `90-Day Larder` Gates, `coverCropLivingSoilSealed`), off-peak `PersonalSlotIntent` hardware relay, `MaterialStockLotV50` (`RAW_FEEDSTOCK..FINISHED_DURABLE_ARTIFACT` + auto offcut crib), `VisualArtifactBundleV50`, and bounded-depth (`<= 8`) `RecursiveCompositeNodeV50` (`pre_cut_bypass_flag`).
- **Sprint 21 (18 SP Stack + 14 SP Oasis = 32 SP — Beta Tri-Domain Mobility, Faraday Roam Montage & `L7-BETA-GTFS-05` Diode):**
  - *Stack Deliverables:* **`STACK-EPIC-17` (`SS-EP17-001`..`003`, `6+6+6 = 18 SP`)** — `/api/l6/v1/mobility` (`PassengerMobilityIntent` `accessibilityPriorityOverride`, `0 BCC`, `<= 15,000 um` step, `<= 833 bp` slope, `<= 550 cB`, `gpsTrackingHardwareInstalled == false`, `NoTransitPolygonV50`, `< 500 ms` `Omicron` safe exit), `/api/l6/v1/montage` (`AutonomousRoamLeaseV50`, Faraday GNSS `ROAM_FREE_ZERO_GPS_TELEMETRY_R0`, `CargoManifestLotV50` HTLC + `4 TB` DTN, atomic 2PC `ConvivialExcursionMontageV50`), HAL `< 5 ms` Mechanical Red-Lever + `>= 8,000 bp` weir, unidirectional inbound `L7-BETA-GTFS-05` `VLAN 40` diode, and unified Gate 5 L7 teardown (`l6_l7.sock`).

---

### 4.3. Sprint 23 Charter: "Sovereign Agency & Honest SI Metrology" (`20 SP` Cross-Track — Option 1 Locked, COMPLETED & Verified)

Per Council Ratification (`#106`–`#111`) and Coordinator Full-Host Gate Verification (`#126`), **Sprint 23** delivered and verified its **`20 SP`** cross-track execution charter (`0` SP double-counting, `0` destructive V4 UHAI binary ABI breaks) aligning the V5.2 baseline (`520 SP` preserved) with `OASIS-BACKLOG-V7.3` (`79 Stories / 526 SP` with `EPIC-21` closed `18/18 SP`):

| Track / Slice ID | SP Allocation & Status | Parent Stories / Companions | Disjoint File Scope & Verified Remediation Deliverables |
| :--- | :--- | :--- | :--- |
| **Track A: `S23-SI-L6-01`** *(Honest SI Energy & L6 Agency)* | `5 SP` *(scoped slice within existing `520 SP` — **COMPLETED & Verified**)* | `SS-EP6-006`, `SS-EP10-001`, `SS-EP12-001` *(paired w/ `STORY-19.2` `companion_l6.js`)* | **`col-execd` (`src/daemons/col-execd/execd_self_host.hpp:277,298,324,328,342`):** Fixed `1000000000ULL -> 1000000000000ULL` (`10^12 uJ = 1 MJ`) & anonymized default claimant to `"cid:anon:l4-execd-bom-lease"` preserving `UpwardYieldPacket` ABI. **`shared_stack_runtime.hpp` & `swarm_engine.hpp`:** Scaled `70` `*_exergy_uj` & `credit_limit_uj` literals + `kOffers[0..5]` (`10^12 uJ/MJ`). **`col-gatewayd` (`src/daemons/col-gatewayd/gateway_server.hpp`, `main.cpp`):** Retired `POST /api/v1/command` (`HTTP 405`), removed `is_legacy_sprint10_l5_test` bypasses & legacy L5 routes, replaced `double escrow_mj` with integer `escrow_uj`, activated `POST /api/l6/v1/intent` & `GET\|POST /api/l6/v1/{pantry,workshop,bakery,scenario-zero,envelope}` + `/api/telemetry` `HTTP 405`. **Web/Tests:** Aligned `companion/app.js:14-16` (`:8090`), fixed `companion_l6.js:46,51,355` (`1e9->1e12` MJ), updated `daemon_client.js:4,280` (`/api/l6/v1/intent`), updated `test_col_gatewayd.cpp` & `test_modular_engine_and_native_stack.cpp`. |
| **Track A: `S23-UHAI-QF-02`** *(QualityFlags Fix & Anti-Bleed)* | `5 SP` *(scoped slice within existing `520 SP` — **COMPLETED & Verified**)* | `SS-EP1-005`, `SS-EP8-006`, `SS-EP15-002` | **Atomic `QualityFlags` Renumbering (`uhai_ring_buffer.hpp`, `src/daemons/col-telemetryd/airgap_filter.hpp`, `test_airgap_filter.cpp`, `test_uhai_ring_buffer.cpp`):** Shifted `QUALITY_OUT_OF_BOUNDS (0x04 -> 0x10)` & `QUALITY_SPOOF_SUSPECT (0x08 -> 0x20)` and added `QUALITY_SCAVENGED_L7_SHIM (0x04)` + `QUALITY_RETROFIT_HYBRID (0x08)` + `IsHardwareProvenanceTierFlag()`, keeping **`TOTAL_SHM_SIZE == 65,728`** & **`TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872`** invariant. Added zero-float `80B <= 96B ActuatorCommand` inside `128B ActuatorSlot`, created executable `scripts/lint_anti_bleed.sh`, and repaired `tests/adversarial/test_anti_bleed_boundary.py`. |
| **Track B: Oasis Frontier** | `10 SP` *(in `OASIS-BACKLOG-V7.3` `526 SP` — **COMPLETED & Verified**)* | `STORY-21.2` (`5 SP`) + `STORY-21.3` (`5 SP`) | Coordinated UI/engine agency & sanctuary completion under disjoint Oasis ownership (`migration_assimilation.hpp`, `utility_autonomy.hpp`, `oasis_application.hpp`, `hud_feel.js`, `context_menu.js`, `test_socratic_pillars_of_action.cpp`), closing `EPIC-21` (`18/18 SP`). |

- **Sprint 23 Deferral Resolution:** The destructive V4 $\to$ V5 UHAI struct size/offset & daemon float removals staged under Sprint 23 `Option 1` were completed in **Sprint 24 (`§4.3b`)**, while TLS 1.3 `:8443`, `gw_l6.sock`, `AppCapabilityManifestV1` token verifier, `UpwardYieldPacket` field rename (`SS-EP12-001`), ELF/Mach-O disassembly float-opcode scan, and `EPIC-10..17` hardware/UDS integrations advance to **Sprint 25+**.
- **Sprint 23 Verification Gate (`PASSED` — Coordinator Gate `#126`):** CMake CTest **`20/20 PASS` (`0.28s`)**, `build_wasm`, `scripts/lint_anti_bleed.sh` (`5/5`), `test_companion_json_schemas.py` (`15/15`), `node --check` (`5/5`).

### 4.3b. Sprint 24 Charter: "Full Zero-Float UHAI V5 ABI & QUDT Edge Normalization" (`22 SP` Cross-Track — COMPLETED & Verified)

Per Council Ratification (`#132`–`#144`) and Coordinator Full-Host Gate Verification (`#145`), **Sprint 24** executed and verified its **`22 SP`** cross-track charter (`12 SP` Track A delivered inside existing Stack `520 SP` + `10 SP` Track B in `OASIS-BACKLOG-V7.4` `526 SP` with zero SP double-counting):

| Track / Slice ID | SP Allocation & Status | Parent Stories / Companions | Disjoint File Scope & Verified Sprint 24 Deliverables |
| :--- | :--- | :--- | :--- |
| **Track A: `S24-UHAI-V5-01`** *(Full Zero-Float UHAI V5 ABI & Daemon Purge)* | `7 SP` *(scoped slice within existing `520 SP` — **COMPLETED & Verified**)* | `SS-EP2-004`, `SS-EP5-007`, `SS-EP6-003`, `SS-EP6-005`, `SS-EP7-007`, `SS-EP9-002`, `SS-EP10-002`, `SS-EP11-003`, `SS-EP14-003`, `SS-EP15-002` | **`uhai_ring_buffer.hpp` (`UHAI_VERSION = 2`):** Removed `<cmath>` and all IEEE-754 `float`/`double` fields across all UHAI structs while keeping `TOTAL_SHM_SIZE == 65,728` & `TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872`: `TelemetrySample` (`40B`, `sample_rate_mhz`/`homeostatic_strain_bp`), `SpatialIntentPayload` (`288B`, `int64_t spatial_origin_mm[3]`/`spatial_extents_mm[3]`, `SpatialIntentSlot 320B`), `FlowContract` (`64B`, `rate_uj_per_tick`/`rate_si_per_tick`) + pure-integer `TemporalFlowContractComponent`, `L4ExecutionTelemetry` (`104B`, `vm_tick_rate_mhz`), `MigrationWaveArrivalEvent` (`40B`, `caloric_deficit_uj`, `legacy_distress_bp`, `initial_stress_mean_bp`), `TrustRingPromotionEvent` (`40B`, `verified_sweat_equity_uj`), and `ActuatorCommand` (`80B <= 96B`). **9 Daemons & C++ Tests:** Updated `col-telemetryd`, `col-execd`, `col-meshd`, `col-kmsd` (`kms_assimilation.hpp` float purge), `col-adversaryd` (`adversary_engine.hpp` Q30 `-ln(1-u)` + `kSinWave28Bp`, `0` float/double), `col-commonsd` (purged `double` order-book fields + BE64 `"COL-TREATY-V5.0\0"` `RicardianTreaty::ComputeCID()` [`0f92fb3af8c692ea...`]), minimal L1 bridges, and all Catch2 + Python adversarial test suites (`test_temporal_flow_boundary_adversarial.cpp` `17,088` assertions). |
| **Track A: `S24-SI-LINT-02`** *(17-Code QUDT Normalizer, Linter & Suite `#21`)* | `5 SP` *(scoped slice within existing `520 SP` — **COMPLETED & Verified**)* | `SS-EP8-006`, `SS-EP10-001`, `SS-EP10-002`, `SS-EP15-003` | **`col-gatewayd/gateway_server.hpp`:** Implemented pure-integer `QudtEdgeSiNormalizer` & `NormalizedSiMeasurement` supporting all 17 canonical QUDT codes (`CanonicalQudtUnits()`), bidirectional human edge localization (`CbToTenthDba`/`TenthDbaToCb`, `MkToTenthC`/`TenthCToMk`, `MkToTenthF`/`TenthFToMk`, `MmToTenthIn`/`TenthInToMm`, `BpToHundredthPct`/`HundredthPctToBp`, `ScaleExact` for `mB`/`J`/`s`/`ng_m3`/`kg`/`minorUnits`), Stage 6 `CanonicalizeContextUri` (`schema.collective.org/v5/* -> https://w3id.org/collective/v1/`), and V5 JSON keys (`sample_rate_mhz`, `homeostatic_strain_bp`, `vm_tick_rate_mhz`) verified by `ColGatewaydTests` (`769` assertions). **CI & Suite `#21`:** Hardened `scripts/lint_anti_bleed.sh` + `tests/adversarial/test_anti_bleed_boundary.py` (`6/6` + `clang++ -Wpadded -Werror` header gate) and added CTest `#21 test_fixed_point_si_and_l6_localization.cpp` (`174/174` assertions PASS). |
| **Track B: Oasis Painter & Overlay Closure** | `10 SP` *(in `OASIS-BACKLOG-V7.4` `526 SP` — **COMPLETED & Verified**)* | `STORY-8.3` (`7 SP`), `STORY-9.1` (`8 SP`), `STORY-16.3` (`7 SP`) | Coordinated Track B closure of live `DESIGNATOR_PAINT_MODE` (`1..256` voxels $\to$ `288B` `_mm` V5 payload; `>256` reject), `SDLK_F1..F4` info-views & WGSL `avatar_params.y` biometric purge, `bpmn_scheduler.hpp` / `spatial_designator.hpp` fixed-point SI cleanup, & `OasisQudtSiLocalizer` in `companion_l6.js`, closing `EPIC-8` & `EPIC-9` (`21 DONE`). |

### 4.3c. Sprint 25 Charter: "Scenario Zero Software Identity, Engine Hygiene & Semantic Governance" (COMPLETED & Host-Verified)

Per Council Ratification (`#152`), Track A/B Architecture & UX Reviews (`#158`, `#160`), Gatekeeper Parity (`#161`), and Coordinator Full-Host Gate (`#162`), **Sprint 25** delivered and verified its cross-track scope (`0` cross-track SP double-counting against `520 SP` Stack baseline and `OASIS-BACKLOG-V7.5` `526 SP`):

| Track / Slice ID | Status & Parent Stories | Verified Sprint 25 Deliverables (`35` Native Targets, `25/25` Host CTest) |
| :--- | :--- | :--- |
| **Track A: Zero-Float Binary Purity, Cascade & Governance (`S25-EXEC-01` / `SS-EP8-006`, `SS-EP10-001/002`, `SS-EP11-001`, `SS-EP12-001/003`)** | **COMPLETED & Host-Verified** *(scoped slices inside existing `520 SP`)* | **Literal `0` Float Opcodes Across 5 L2–L5 Daemons:** Replaced `std::unordered_map` with `std::map` (`storaged_engine.hpp`, `kms_assimilation.hpp`) and `sleep_for` with integer POSIX `::nanosleep` (`col-storaged/main.cpp`), verified by `objdump -d` across `col_telemetryd`, `col_meshd`, `col_storaged`, `col_execd`, and `col_kmsd` `.o` files. **UHAI & `col-execd` (`STORY-16.2` & `17.1` Core):** Added `YieldReason` `0x05..0x07` (`UHAI_VERSION = 2` unchanged), `EvaluateBpmnHardwareCascadeV50()` / `AdaptWorkflowToLocalHardware()` (Suite `#22`, `53` assertions), `KhronosLifecyclePhase` (`1..5`, `DORMANT_EQUILIBRIUM = 6`), `AppCapabilityManifestV1`, `SoftwareAgoraPackageManifest`, and `ZeroSoftwareLifecycleState`. **`col-kmsd` (`STORY-17.2` & `17.3`):** Added `DecayReputationBp()` (16-step Q16 integer LUT), `NodeMemberVoiceStateV50`, `TriggerSubstrateDrift()` + `RatifySubstrateDriftAdapter()` (Suite `#24`, `37` assertions), `ComputeMemberVotingWeightBp()` ($10{,}000\,\mathrm{bp} + R_i$), Anti-Farming Conjunction, 1-hop Liquid Democracy, & `N_s=1/2/50` ballots (`297 bp` hijack share; Suite `#25`, `45` assertions). **Gateway, Manifest & Compiler (`STORY-5.5` & `6.3`):** Added `GET /api/v1/l6/frame`, `GET /api/v1/l6/semantic_diffs`, enriched `GET /api/l6/v1/scenario-zero` & 4 `scenario_zero_*` POST intents with `405` guards (`ColGatewaydTests` `825` assertions); pinned `CMakeLists.txt:36-37` to `-sINITIAL_MEMORY=268435456 -sALLOW_MEMORY_GROWTH=0`; upgraded `scn_zero_daemons_manifest.jsonld` to `10` CMake binaries (`+col_swarmd`, `v5.3.0-autopoietic`); shipped `tools/sdd_compiler/sdd_compiler.py` (`validate-manifest`, `verify-binaries`, `compile-policy`) integrated in `scripts/lint_anti_bleed.sh` (`7/7`). |
| **Track B: Rack Thermal-Hydronic Twin, Forge Studio L6 UI & Suite `#23`** | **COMPLETED & Host-Verified** *(`22 SP` `EPIC-17` DONE + `7 SP` `STORY-16.2` DONE in `OASIS-BACKLOG-V7.5`)* | **`oasis_application.hpp` & Forge Studio:** Added zero-float `ScenarioZeroRackState` (`48B`, `8,200 bp` hydronic capture into `arch.warm_shower_stall`, `> 305,150 mK` throttling `850,000 -> 425,000 mW`, exact `_uj` conservation), updated `daemon_client.js` & `companion_l6.js` (*Scenario Zero Forge Studio*), and registered `#23 ScenarioZeroKhronosAndThermalTests` (`7,766` assertions / `6` cases PASS). |

- **Sprint 25 Verification Gate (`PASSED` — Coordinator Full-Host Gate `#162`):** Native build **`35` targets** (`0` warnings/errors under `-Wall -Wextra -Wpadded -Werror`), full-host CTest **`25/25 PASS` (`0.27 sec`)** (sandbox `22/25` PASS skipping `#1`/`#10`/`#11` SHM/ps + filtered non-SHM runs PASS), **`test_adversarial_daemons.py` (`0 FAILURES`)**, **`scripts/lint_anti_bleed.sh` (`PASS`, `7/7` tests + `sdd_compiler.py` `validate-manifest` & `verify-binaries` `0` FP opcodes)**, WASM **`build_wasm` `oasis_engine` (`[100%]`, `ALLOW_MEMORY_GROWTH=0`)**, **`test_companion_json_schemas.py` (`15/15`)**, and **`node --check` (`5/5` JS)**.
- **Resolved in Sprint 26 (`§4.3d`) vs. Deferred to Sprint 27+:** OpenSSL TLS 1.3 `:8443`, `gw_l6.sock`, RFC 8032 Ed25519 capability token signature/expiry verifier, `Stage4ReadBackFormatter`, and V5 `UpwardYieldPacket` field rename were completed in **Sprint 26 (`§4.3d`)**; WSS framing, RocksDB, Oxigraph, Wasmtime, CDA replacement without `ContinuousDoubleAuction` loss (`SS-EP10-003`), Linux cgroups v2, `SCAVENGED_L7_BLIND_HARDBLOCK` (`SS-EP12-003`/`SS-EP14`), physical UDS sockets (`l1_l2..l6_l7.sock`), hardware drivers, and remaining Wave A/B (`STACK-EPIC-13..17`) stay open `[ ]`.

### 4.3d. Sprint 26 Charter: "Transport, ABI & Franchising Closure" (Option A — COMPLETED & Host-Verified)

Per Council Ratification (`#168`–`#169`), Track A/B Architecture & UX Reviews (`#175`, `#177`, `#181`), Gatekeeper Parity (`#178`, `#182`), and Coordinator Full-Host Gate (`#183`), **Sprint 26 Option A** delivered and verified its cross-track scope (`0` cross-track SP double-counting against `520 SP` Stack baseline and `OASIS-BACKLOG-V7.6` `526 SP`):

| Track / Slice ID | Status & Parent Stories | Verified Sprint 26 Deliverables (`37` Native Targets, `27/27` Host CTest) |
| :--- | :--- | :--- |
| **Track A: Transport, V5 ABI & Franchising (`SS-EP6-006`, `SS-EP10-001`, `SS-EP10-002` DONE, `SS-EP12-001` DONE, `SS-EP12-002`)** | **COMPLETED & Host-Verified** *(scoped slices inside existing `520 SP`; closes `SS-EP10-002` & `SS-EP12-001` DONE)* | **V5 Zero-DID `ClaimHandle` (`24B`) & `UpwardYieldPacket` (`456B`) Migration:** Added `ClaimHandle` (`24B`), `MakeAnonymousLeaseCid()`, `MakeClaimHandle()`, & `FormatBytesHex()` in `uhai_ring_buffer.hpp`; replaced `claimant_did`/`required_exergy_mj` with `anonymous_lease_cid[32]` (`@96`), `ClaimHandle claim_handle` (`@128`), `reserved_handle[8]` (`@152`), & `saved_exergy_uj` (`@160`) across `execd_self_host.hpp`, `kms_assimilation.hpp`, `gateway_server.hpp` (`/api/v1/l5/approvals/pending`), and tests (`test_col_gatewayd.cpp`, `test_bpmn_3tier_hardware_cascade.cpp`, `test_reputational_entropy_and_tex_asymptote.cpp`, `test_companion_architecture_structs.cpp`) preserving `TOTAL_SHM_SIZE == 65,728` & `TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872`. **TLS 1.3 `:8443`, Ed25519 Verifier & `gw_l6.sock` Bridge:** Linked `OpenSSL::SSL OpenSSL::Crypto` + `OASIS_HAS_OPENSSL=1` strictly on L6 `col_gatewayd` & L6 tests (`otool -L` proves `0` OpenSSL link on all 8 sibling daemons & WASM); implemented `TlsServerContext` (`TLS1_3_VERSION` min/max, `--tls-cert`/`--tls-key` & ECDSA P-256 fallback, `--dev-http-only`, `--uds-socket`), RFC 8032 `Ed25519CapabilityEngine` + canonical zero-pad `Base64UrlDecode` (`200`/`403`/`401` + `"exp"`/`"expiry_hlc"` expiry checks), and `/api/v1/security/config` `tls_1_3_active`/`gw_l6_uds_path`/`ed25519_verifier_active` flags; extracted zero-float `-Wpadded`-clean `commons_engine.hpp` (`Stage4ReadBackFormatter`, `GwL6UnixSocketServer`/`Client` 4-byte BE `AF_UNIX` bridge, `FranchiseRegistryEngine` Modes 1–4 enforcing HACCP `>= 347,150 mK`, cold-chain `<= 277,150 mK`, & LOTO locks). **Franchising, Empirical Lineage & Tier-3 Swarm Offload:** Added `ThermodynamicProofRecordV50` (`64B`, `RecordThermodynamicProof()`, `RankEmpiricalLineage()`, `std::map` only, `0` float opcodes) in `storaged_engine.hpp`; added `VerifyClaimHandleForTask()`, `GossipThermodynamicProof()`, & `RouteTier3HardBlockOffload()` in `swarm_engine.hpp`; wired `GET /api/l6/v1/franchises` & `franchise_*` actions across `shared_stack_runtime.hpp` & `gateway_server.hpp`; shipped **Suites `#26` (`test_gateway_l6_lens_routes_and_405_guard`, `128/4`)** & **`#27` (`test_turnkey_blueprint_franchising`, `79/4`)** and tightened `lint_anti_bleed.sh` + `test_anti_bleed_boundary.py`. |
| **Track B: Sovereign Library Bundles & Forge Studio Modes 1–4** | **COMPLETED & Host-Verified** *(`STORY-16.1` `8 SP` DONE in `OASIS-BACKLOG-V7.6`, closing `EPIC-16` `22/22 SP`)* | Shipped 3 Sovereign Library JSON-LD bundles ([`bp_franchise_burger_ferment_kitchen.jsonld`](file:///Users/raffaine/dev/collective/core/6_intent/blueprints/bp_franchise_burger_ferment_kitchen.jsonld), [`bp_franchise_keyline_pea_soup_hearth.jsonld`](file:///Users/raffaine/dev/collective/core/6_intent/blueprints/bp_franchise_keyline_pea_soup_hearth.jsonld), [`bp_franchise_solar_joinery_microfab.jsonld`](file:///Users/raffaine/dev/collective/core/6_intent/blueprints/bp_franchise_solar_joinery_microfab.jsonld) with `@context`, `prov:wasDerivedFrom`, `franchisingSpecification`, `0` floats, `0` fiat keys), Forge Studio Modes 1–4 zero-bar UI (`companion_l6.js:2117-2367` & `daemon_client.js:324-382`), V5 `claim_handle`/`anonymous_lease_cid`/`escrow_uj` hygiene (`companion/app.js`, `test_companion_json_schemas.py`), and `test_scenario_zero_and_blueprint_realignment.cpp` `8`-bundle parity (`170/7` PASS). |

- **Sprint 26 Verification Gate (`PASSED` — Coordinator Full-Host Gate `#183`):** Native build **`37` targets** (`-Wall -Wextra -Wpadded -Werror`, `0` errors), full-host CTest **`27/27 PASS` (`0.31 sec`)** (`#12` `831/8`, `#18` `170/7`, `#22` `55/2`, `#24` `39/1`, `#26` `128/4`, `#27` `79/4`; macOS sandbox `24/27 PASS` skipping only `#1`/`#10`/`#11` SHM/ps + filtered non-SHM runs `12,441`, `17,683`, `3,106` assertions PASS), **`test_adversarial_daemons.py` (`0 FAILURES`)**, **`scripts/lint_anti_bleed.sh` (`PASS`, `7/7` tests + `-Wpadded -Werror` on all 9 Sovereign headers + `sdd_compiler.py` `validate-manifest` `10` binaries / `21` JSON-LD / `256 MiB` WASM & `verify-binaries` `0` float opcodes across 5 L2–L5 `.o` artifacts)**, `otool -L` confirming OpenSSL linked strictly on `col_gatewayd`, WASM **`build_wasm` `oasis_engine` (`[100%]`, `ALLOW_MEMORY_GROWTH=0`)**, **`test_companion_json_schemas.py` (`15/15` + 3 bundles)**, and **`node --check` (`5/5` JS)**.

### 4.3e. Sprint 26 Part B Charter: "Multi-Lens Commons: Pantry, Workshop & Bakery" (Option B — COMPLETED & Host-Verified)

Per Combined PO Charter (`#195`), Cross-Track Contract Lock (`#196`), Track A/B Architecture & UX Reviews (`#200`, `#198`), Gatekeeper Verification (`#201`), and Coordinator Full-Host Gate (`#202`), **Sprint 26 Part B (`Option B`)** delivered and host-verified its cross-track scope (`0` cross-track SP double-counting against `520 SP` Stack baseline and `OASIS-BACKLOG-V7.7` `526 SP`, closing **`SS-EP10-003`**, **`SS-EP13-001`**, and **`SS-EP13-002` `DONE`** plus **`EPIC-13` `24/24 SP` DONE**):

| Track / Slice ID | Status & Parent Stories | Verified Sprint 26 Part B Deliverables (`40` Native Targets, `30/30` Host CTest) |
| :--- | :--- | :--- |
| **Track A: Multi-Lens L3/L5/L4 Engine, Dual POST Routing & Gate Suites `#28`–`#30` (`SS-EP10-003` DONE, `SS-EP13-001` DONE, `SS-EP13-002` DONE, `SS-EP11-001`, `SS-EP10-001`)** | **COMPLETED & Host-Verified** *(scoped slices inside existing `520 SP`; closes `SS-EP10-003`, `SS-EP13-001`, & `SS-EP13-002` `DONE` via deterministic in-memory `std::map` runtime pending cross-daemon `l4_l5.sock`/`l3_l4.sock` & RocksDB tracked in `SS-EP3`/`SS-EP12-002`)* | **`col-storaged` (`storaged_engine.hpp`):** Added `DemandCommitmentTier`, `HardwareFleetTier` (`SCAVENGED_L7_SHIMMED`, `RIGHT_TO_REPAIR_HYBRID`, `NATIVE_OPEN_SPEC`), exact `64B` `AnonymousAppetiteLeaseV50`, `128B` `PantryPerishableBatchV50` w/ pure-integer piecewise-linear Arrhenius LUT `ComputeArrheniusDecayMultiplierBp()` (`277,150 mK = 10,000 bp`, `293,150 mK = 35,000 bp`, `< 1,400 bp` dry `1,000 bp` 0.1x) + `StepPantryArrheniusTtlDecay()` (`auto_surplus_offered = 1` at `<= 86,400,000 ms`), `128B` `WorkshopDurableToolTwinV50` w/ `RecordWorkshopToolUsage()` (`0 bp` idle calendar wear over `365 idle_days`, calibration due at `>= 8,500 bp` wear / `>= 500 bp` drift), overflow-safe `ComputeEcologicalReplacementCostUj()` (`>10x` ISO multi-cycle savings), & HLC-indexed `std::map` stores w/ `ReapExpiredAppetiteLeases()` (`0` float opcodes in `col_storaged.o`). **`col-kmsd` (`kms_assimilation.hpp`):** Added `StripDidAndMintZkAppetiteLease()` (`43,200,000 ms` TTL, deterministic `zk_ring_membership_tag`, zero plaintext DID), `VerifyZkAppetiteLeaseDisjointness()`, `EvaluateNodeScopedGovernanceWeightBp()`, `CanCastInternalNodeBallot()`, & `EvaluateDualLoopRecipeGovernanceVote()` enforcing `0 bp` (`ballot_accepted == false`) for external `N_p` vs `10,000 + R_i` for `N_s` (`0` float opcodes in `col_kmsd.o`). **`col-commonsd` (`commons_engine.hpp`):** Added zero-surveillance `PantryDetourState` / `SetPantryDetourPaused()` / `ReapAndSyncDetourState()`, `ScheduleDualLoopBakeryCycle()` (`8500`/`1500 bp` 17/3 slots, Bigelow $F_0 \ge 347,150\text{ mK}$ & $\ge 120,000\text{ ms}$, allergen mask check), `EvaluateMontageShelfClearance()` (`>= 8500 bp`, `<= 200 bp` spoilage, Bigelow verified), `ComputeTotalProductionCostVector()` (`COL-CPROD-V5.0`), & `AuthorizePersonalSlotIntent()` ($R_0$ craft-object label stripped; `0` FP insns in `col_commonsd.o`). **Runtime, Gateway & Gates:** Wired seeded `MultiLensCommons` + 12 actions in `shared_stack_runtime.hpp`, preserved all 11 base GET keys + added dual POST dispatch + `LENS_ACTION_SCOPE_MISMATCH` (`400`) in `gateway_server.hpp`, hardened `lint_anti_bleed.sh` + `test_anti_bleed_boundary.py` (`std::unordered_map` ban + `AnonymousAppetiteLeaseV50 == 64`), & registered **Suites `#28 test_pantry_ttl_and_detour_leases` (`59/3`), `#29 test_workshop_wear_and_personal_slot` (`37/4`), & `#30 test_dual_loop_bakery_montage` (`44/3`)**. |
| **Track B: Multi-Lens Client, Zero-Bar QUDT UI & Schema Hygiene** | **COMPLETED & Host-Verified** *(`EPIC-13` `STORY-13.1`–`13.3` `24/24 SP` DONE in `OASIS-BACKLOG-V7.7`)* | Added `fetch{Pantry,Workshop,Bakery}()` & all 12 `postLensAction` helpers w/ HTTP `400` firewall tolerance (`daemon_client.js:351-529`), zero-bar QUDT-localized *The Pantry*, *The Workshop* (`HardwareFleetTier`, $\mathbf{C}_{\mathrm{prod}}$, $R_0$ slot), & *The Bakery & Hearth* (85/15 split, Bigelow $F_0$, $N_s/N_p$ firewall) UI panels (`companion_l6.js:311-318,2379-2723`), and `test_multi_lens_contracts_and_hygiene()` (`test_companion_json_schemas.py`). |

- **Sprint 26 Part B Verification Gate (`PASSED` — Coordinator Full-Host Gate `#202`):** Native build **`40` targets** (`-Wall -Wextra -Wpadded -Werror`, `0` warnings/errors), full-host CTest **`30/30 PASS` (`0.34 sec`)** (`#28` `59/3`, `#29` `37/4`, `#30` `44/3`, `#26` `128/4`, `#27` `79/4`, `#12` `831/8`; macOS sandbox `27/30 PASS` skipping only `#1`/`#10`/`#11` SHM/ps + filtered non-SHM runs PASS), **`test_adversarial_daemons.py` (`0 FAILURES`)**, **`scripts/lint_anti_bleed.sh` (`PASS`, `7/7` tests + standalone `-Wpadded -Werror` + `validate-manifest` `10`/`21`/`3`/`256 MiB` & `verify-binaries` `0` float opcodes across 5 L2–L5 `.o` artifacts)**, `otool -L` confirming OpenSSL linked strictly on `col_gatewayd` only, WASM **`build_wasm` `oasis_engine` (`[100%]`, synced `companion_l6.js`/`daemon_client.js`, `ALLOW_MEMORY_GROWTH=0`)**, **`test_companion_json_schemas.py` (`15/15` + 3 bundles + Multi-Lens & zero-bar/zero-DID hygiene)**, and **`node --check` (`5/5` JS)**.

### 4.3f. Sprint 27 Charter: "Enveloping Node Hypervisor & Two-Speed Jurisprudence" (COMPLETED & Host-Verified)

Per Combined PO Charter (`#211`), Cross-Track Contract Lock (`#213`–`#215`), Track A/B Architecture & UX Reviews (`#220`, `#217`), Gatekeeper Parity (`#221`), and Coordinator Full-Host Gate (`#222`), **Sprint 27** delivered and host-verified its cross-track scope (`0` cross-track SP double-counting against `520 SP` Stack baseline and `OASIS-BACKLOG-V7.8` `526 SP`, closing **`SS-EP11-001`**, **`SS-EP11-002`**, **`SS-EP11-003`** [`STACK-EPIC-11` **`24/24 SP` `100% DONE`**], and **`SS-EP14-001` `DONE`** plus Track B **`EPIC-14` `26/26 SP` `DONE`**):

| Track / Slice ID | Status & Parent Stories | Verified Sprint 27 Deliverables (`43` Native Targets, `33/33` Host CTest) |
| :--- | :--- | :--- |
| **Track A: L2/L5/L4/L3/L6 Enveloping Node Hypervisor, Two-Speed Jurisprudence & Suites `#31`–`#33` (`SS-EP11-001` DONE, `SS-EP11-002` DONE, `SS-EP11-003` DONE, `SS-EP14-001` DONE)** | **COMPLETED & Host-Verified** *(scoped slices inside existing `520 SP`; closes `STACK-EPIC-11` `24/24 SP` & `SS-EP14-001` `7 SP` `DONE` via deterministic `std::map` / in-process C++20 runtime while physical multi-daemon `l1_l2..l4_l5.sock` UDS pipes, RocksDB, Wasmtime, hardware drivers [`SS-EP14-002`], Chaos DES suites [`SS-EP14-003`], `SS-EP13-003`, `STACK-EPIC-15..17`, & Waves A/B stay `[ ]`)* | **`col-telemetryd` (`airgap_filter.hpp`, `main.cpp`):** Added exact 64B cacheline `EnvelopingPartitionTelemetryFrameV50` (`static_assert(sizeof == 64 && alignof == 64)`), `EnvelopeHazardClass`, `ProvenanceDecision`, `EvaluateTelemetryProvenance()`, `EvaluateBoundaryTelemetryFrame()` (`0x02`/`0x04`/`0x08` telemetry provenance accepted; `0x01`/`0x10`/`0x20` rejected), & startup self-check while preserving `HardwareAirgapFilter::Evaluate(uint8_t)` / `IsAuthorized(uint8_t)` strictly **`0x02`-only**. **`col-storaged` (`storaged_engine.hpp`):** Added exact 64B `PreemptionReceiptRecordV50` (`std::map` only) + `RecordPreemptionReceipt()` / `AllPreemptionReceipts()`. **`col-kmsd` (`kms_assimilation.hpp`):** Added `EvaluateSafetyCriticalCalibrationBallot()` (`1+R_i(t)` + $R_{\min,\mathrm{safety}}$ floor), `200B` `EnvelopingBoundaryLeaseV50`, Four Constitutional Pillars (`L5SurfaceAllocationPolicy`, `L5WorkCapabilityMatrix::EvaluateDualKeyInterlock` w/ $R_i(0)=0$ onboarding safety, `L5ProcessVoiceCharter`, `L5JurisprudenceKernel`), `BoundingBoxesOverlap3dMm()`, & domain-blind `EnvelopingNodeHypervisorEngine` (`420 cB` quiet / `550 cB` day / `380 cB` night / `750 cB` planer blocked / `-350 cB` baffle $\to$ `400 cB <= 420 cB` / `360 cB` quiet tool / `9,600,000 mW` breaker cap / House-Street-Watershed caps / `7,200 s` TTL reaper clearing `fast_path_hazard_active_` / single-flight yield coalescer). **`col-execd` & `col-commonsd` (`execd_self_host.hpp`, `commons_engine.hpp`):** Added `EvaluateFastPathHazardPreemption()` (`<=100 ms`, priority `>=900`, drops `0x01`/untrusted, `820 cB` emergency wet-vac), `std::map`-backed `PrecedentGuardPredicateTable` (`CompiledPrecedentRuleV50` `<1 ms` recurrence bypass), & `EnvelopePrecedentCompiler` (`ENVELOPE_LEASE_CONTENTION` 3 options, `UNMAPPED_POLICY_CONFLICT`, deterministic `"COL-PRECEDENT-V5.0\0"` SHA-256 `cid:sha256:`). **Runtime, Gateway & Suites `#31`–`#33`:** Wired `InitializeEnvelopingHypervisor()`, `SerializeEnvelopeLensJson()` (preserving all 11 base keys), dual POST routing across `/api/l6/v1/intent` & `/api/l6/v1/envelope` for all 8 `envelope_*` actions + `400 LENS_ACTION_SCOPE_MISMATCH` + `DRAFT_COMPILED` raw ping across `shared_stack_runtime.hpp` & `gateway_server.hpp`; tightened `lint_anti_bleed.sh` & `test_anti_bleed_boundary.py`; and certified **Suites `#31 test_enveloping_node_boundary_leases` (`57/4`), `#32 test_l5_fast_path_hazard_preemption` (`52/3`), & `#33 test_l5_slow_path_precedent_compilation` (`41/3`)**. |
| **Track B: Enveloping Hypervisor UI, L6 Client & Schema Hygiene** | **COMPLETED & Host-Verified** *(`EPIC-14` `STORY-14.1`–`14.3` `26/26 SP` DONE in `OASIS-BACKLOG-V7.8`, closing `8/21` Epics 100% DONE)* | Added `latestEnvelope`, `fetchEnvelope()`, & all 8 `envelope_*` helpers tolerating HTTP `400` in `daemon_client.js`; rendered `#l6-envelope-lens-container` & `_renderEnvelopeLens` (`node-00:lot402-envelope` $\to$ `oak-cul-de-sac-street` $\to$ `cascadia-watershed`, `1 cB = 0.1 dBA` QUDT formatting `42.0`/`-35.0`/`75.0`/`82.0 dBA`, `84.0%`, Pillar II interlock, domain-blind leases, Slow-Path ratification options, `0` `<progress>` bars, `0` `8200 cB`, `0` DID/escrow) in `companion_l6.js`; and added `test_envelope_hypervisor_contract_and_hygiene()` in `test_companion_json_schemas.py` (`RUNTIME_ASSERTIONS_OK`). |

- **Sprint 27 Verification Gate (`PASSED` — Coordinator Full-Host Gate `#222`):** Native build **`43/43` targets** (`-Wall -Wextra -Wpadded -Werror`, `0` errors), full-host CTest **`33/33 PASS` (`0.33 sec`)** (`#3 AirgapFilterTests` `7,416/6` `0x02`-only strictly preserved, `#12 ColGatewaydTests` `831/8`, `#26 GatewayL6LensRoutesAnd405GuardTests` `128/4`, `#31` `57/4`, `#32` `52/3`, `#33` `41/3`; macOS sandbox **`30/30 PASS`** excluding only SHM suites `#1`/`#10`/`#11`), **`test_adversarial_daemons.py` (`0 FAILURES` across Tests A–F on full host)**, **`scripts/lint_anti_bleed.sh` (`PASS`, `7/7` tests in `0.012s` + `validate-manifest OK: 10 binaries / 21 JSON-LD / 3 workflows / 256 MiB` & `verify-binaries OK: 0 float opcodes across 5 L2–L5 daemon .o files`)**, `otool -L` confirming `libssl.3.dylib`/`libcrypto.3.dylib` linked **strictly on `col_gatewayd`** (`0` OpenSSL on 8 sibling daemons), WASM **`build_wasm` `oasis_engine` (`[100%]`, `WASM_REBUILD_AND_WEB_SYNC_OK`, `ALLOW_MEMORY_GROWTH=0`)**, **`test_companion_json_schemas.py` (`15/15` + 3 bundles + Multi-Lens + `LensEnvelopeHypervisorState` `1 cB = 0.1 dBA`)**, and **`node --check` (`5/5` JS)**.

### 4.3g. Sprint 28 Charter (Option B): "Systems Plumbing, Multi-Daemon UDS IPC, CRDT Delta Sync, Web Worker SAB & Cgroups/Zero-Alloc Hygiene" (COMPLETED & Host-Verified)

Per Combined PO Charter (`#229`), Cross-Track Contract Lock (`#237`, `#240`–`#243`), Track A/B Architecture & UX Reviews (`#247`, `#245`, `#250`), Gatekeeper Parity (`#251`), and Coordinator Full-Host Gate (`#252`), **Sprint 28 (Option B)** delivered and host-verified its cross-track scope (`0` cross-track SP double-counting against `520 SP` Stack baseline and `OASIS-BACKLOG-V7.9` `526 SP`, closing **`SS-EP8-006` [`7 SP`]**, **`SS-EP9-001` [`8 SP`]**, **`SS-EP9-002` [`7 SP`]**, and **`SS-EP9-003` [`7 SP`]** [`STACK-EPIC-9` **`22/22 SP` `100% DONE`**] plus checking **`SS-EP3-001` Task 3** & **`SS-EP8-002` Task 1** inside existing Stack `520 SP`, alongside Track B `STORY-6.3`, `STORY-7.2`, `STORY-7.3`, & `EPIC-12` `22/22 SP` `DONE` -> `9/21` Epics `100% DONE`):

| Track / Slice ID | Status & Parent Stories | Verified Sprint 28 Deliverables (`45` Native Targets, `35/35` Host CTest) |
| :--- | :--- | :--- |
| **Track A: Adjacent UDS Pipeline, 24B CRDT Convergence, Gateway SAB/Schedule Headers, Systemd Cgroups v2 & Suite `#34` (`SS-EP8-006` DONE, `SS-EP9-001`..`003` `100% DONE`, `SS-EP3-001` Task 3, `SS-EP8-002` Task 1)** | **COMPLETED & Host-Verified** *(scoped `29 SP` inside existing `520 SP`; `0` cross-track double-counting; physical RocksDB, Oxigraph, Wasmtime, Automerge/Yrs Rust FFI, live Linux systemd kernel mount [`systemctl`], hardware drivers [`SS-EP14-002`], Chaos DES [`SS-EP14-003`], `SS-EP13-003`, & Waves A/B stay `[ ]`)* | **Adjacent `AF_UNIX` IPC (`src/stack/uds_ipc_transport.hpp`, `src/daemons/col-{meshd,storaged,execd,kmsd,commonsd,adversaryd}/main.cpp`, `scripts/run_native_daemons.sh`):** Added zero-float, zero-`unordered_map` `oasis::stack::ipc` (`UdsServerSocket`, `UdsClientSocket`, `<=1 MiB` BE framing, `<104B sun_path`, `GetCurrentProcessRssBytes()`, `VerifyProcessRssWithinBudget()`), strictly permitting `l1_l2..l6_l7.sock` + `gw_l6.sock`, rejecting `l4_l7.sock` & L7 `--uds-out`, and running the live 6-daemon downstream relay (`col_meshd -> col_storaged -> col_execd -> col_kmsd -> col_commonsd -> col_adversaryd`) with `COL_SOCK_DIR < 84B`. **`col-storaged` `24B` CRDT Engine (`storaged_engine.hpp`):** Verified `sizeof(StateDeltaOp) == 24 && alignof == 8`, all 4 `CrdtOpType` ops, `HlcClock` `<= 500 ms` drift clamp, `std::map`-only `DeltaCrdtLedgerEngine`, & FNV-1a `ComputeConvergenceDigest()` (`100,000`-op shuffled determinism + live `CRDT_DIGEST=` relay). **Runtime & Gateway (`shared_stack_runtime.hpp`, `gateway_server.hpp`):** Exported `temporal_schedule` (`4` days `{2,1,3,4}`) & `async_proxies` (`3` peers, `crdt_digest_hex`) in `/api/v1/snapshot`, implemented `schedule_update_slot`, `schedule_lock_l5_gates`, `schedule_complete_task`, & `proxy_apply_crdt_delta` in `/api/l6/v1/intent` (w/ `HTTP 400` slot/ring/drift bounds, `0` `bpmn_scheduler.hpp` or `chill_loop.hpp` includes), & emitted `COOP: same-origin` / `COEP: require-corp` / `CORP: cross-origin` headers across JSON/text/`OPTIONS 204`/`HTTP 405`. **Cgroups v2, Quality Gates & Suite `#34` (`deploy/systemd/*`, `tools/sdd_compiler/sdd_compiler.py`, `scripts/{lint_anti_bleed.sh,verify_quality_gates.sh}`, `test_anti_bleed_boundary.py`, `test_adversarial_daemons.py` Test G, `CMakeLists.txt`):** Added `collective-stack.slice` (`320M`) + 9 `.service` units (`24+32+48+28+40+40+44+40+24 = 320M`, `col-adversaryd.service = 24M`), `validate-cgroups` subcommand, `verify_quality_gates.sh` (`--sandbox`/`--host`), Test G (`test_multi_daemon_uds_chain_and_crdt()`), & **Suite `#34 test_uds_multi_daemon_ipc_and_crdt` (`135/3`)** alongside Suite `#35` registration. |
| **Track B: 256 MiB Static Table, Zero-Alloc Tick, CRDT/Trust-Gates, Worker SAB & Tab 3 Scheduler UI** | **COMPLETED & Host-Verified** *(`STORY-6.3`, `STORY-7.2`, `STORY-7.3`, & `EPIC-12` `22/22 SP` DONE in `OASIS-BACKLOG-V7.9`, closing `9/21` Epics 100% DONE)* | Delivered `160B` zero-float `WasmLinearMemoryPartitionTable` (`268,435,456 B`, `memory_partition_budget.hpp`), steady-state zero-alloc scratch buffers across `oasis_application.hpp`/`utility_autonomy.hpp`/`affordance_system.hpp`/`virtual_pin_bus.hpp`, `24B StateDeltaOp` `AsyncNodeProxy` sync + `CreateSoloAutarkicNetwork()` + integer `trust_gates.json` evaluator (`bpmn_scheduler.hpp`), threaded COOP/COEP/CORP `:8080`/`:8081` server (`scripts/dev_http_server.py`, `scripts/start_dev.sh`), `512 KiB` Worker `SharedArrayBuffer` (`daemon_worker.js`, `daemon_client.js`), consolidated Tab 3 `#l6-temporal-scheduler-container` (`companion_l6.js` + `baseHlcMs + 900` safe-int CRDT sync/drift fix), `test_companion_json_schemas.py`, & **Suite `#35 ZeroAllocTickAndBpmnSyncTests` (`679/3` native + standalone ASan/UBSan `0` leaks / `0` UB)**. |

- **Sprint 28 Verification Gate (`PASSED` — Coordinator Full-Host Gate `#252`):** Native build **`45/45` targets** (`-Wall -Wextra -Wpadded -Werror`, `0` errors), full-host CTest **`35/35 PASS` (`0.32 sec`)** (`#3 AirgapFilterTests` `7,416/6` `0x02`-only preserved, `#12` `831/8`, `#14` `6,157/6`, `#19` `3,065/9`, `#26` `128/4`, `#34 UdsMultiDaemonIpcAndCrdtTests` `135/3`, `#35 ZeroAllocTickAndBpmnSyncTests` `679/3`; standalone ASan/UBSan `#35` `679/3` `0` leaks/UB; macOS sandbox `32/32 PASS` excluding 3 SHM suites), **`test_adversarial_daemons.py` (`0 FAILURES` across Tests A–G on full host** incl. live 6-daemon `AF_UNIX` UDS `CRDT_DIGEST` relay), **`scripts/lint_anti_bleed.sh` (`PASS` — `8/8` `test_anti_bleed_boundary.py` + `-Wpadded -Werror` + `validate-manifest` `10`/`21`/`3`/`256 MiB` + `validate-cgroups` `320M` / `0` non-adjacent sockets + `verify-binaries` `0` float opcodes across 5 L2–L5 `.o` files)**, `otool -L` confirming `libssl.3.dylib`/`libcrypto.3.dylib` linked **strictly on `col_gatewayd`**, WASM **`build_wasm` `oasis_engine` (`[100%]`, `WASM_REBUILD_AND_WEB_SYNC_OK`, `ALLOW_MEMORY_GROWTH=0`)**, **`test_companion_json_schemas.py` (`15/15` + Sprint 28 SAB/COOP-COEP/Tab-3 hygiene)**, `node --check` (`6/6` JS), `bash -n` (`4/4` scripts), and `scripts/verify_quality_gates.sh --sandbox --skip-build` (`PASS`).

### 4.3h. Sprint 29 Charter: "3-Tier Hardware Fleet Progression, Right-to-Repair PoTW & Boundless-Time Chaos Hardening" (COMPLETED & Host-Verified)

Per Combined PO Charter (`#259`), Cross-Track Contract Lock (`#260`–`#262`), Track A/B Architecture & UX Reviews (`#266`, `#264`), Gatekeeper Parity (`#267`), and Coordinator Full-Host Gate (`#268`), **Sprint 29** delivered and host-verified its cross-track scope (`0` cross-track SP double-counting against `520 SP` Stack baseline and `OASIS-BACKLOG-V7.10` `526 SP`, closing **`SS-EP13-003` [`8 SP` $\to$ `STACK-EPIC-13` `22/22 SP` `100% DONE`]**, **`SS-EP14-002` [`7 SP`]**, and **`SS-EP14-003` [`8 SP` $\to$ `STACK-EPIC-14` `22/22 SP` `100% DONE`]** [`23 SP` inside existing Stack `520 SP`] + checking **`SS-EP12-003` Task 2** [`YieldReason 0x08`], alongside Track B **`EPIC-15` [`STORY-15.1`–`15.3`, `24/24 SP` `100% DONE`]** $\to$ **`10/21` Epics `100% DONE`** in `OASIS-BACKLOG-V7.10`):

| Track / Slice ID | Status & Parent Stories | Verified Sprint 29 Deliverables (`48` Native Targets, `38/38` Host CTest + `col_adversaryd --run-chaos-suites`) |
| :--- | :--- | :--- |
| **Track A: `136B` Right-to-Repair PoTW, 3-Tier Hardware Fleet State Machine, `YieldReason 0x08`, 3 Chaos DES Suites & Suites `#36`–`#38` (`SS-EP13-003` DONE, `SS-EP14-002` DONE, `SS-EP14-003` DONE, `SS-EP12-003` Task 2 `[x]`)** | **COMPLETED & Host-Verified** *(scoped `23 SP` inside existing `520 SP`; `0` cross-track double-counting; deterministic C++20 3-Tier Fleet state machine, `136B ProofOfStewardshipRetrofitRecordV50`, `180-month` soak, & 3 Chaos DES suites execute natively, while physical RS-485/Modbus/SocketCAN/ESP32/`ATECC608A` drivers, RocksDB, Wasmtime, Oxigraph, Rust Automerge/Yrs FFI, live Linux kernel systemd mounts [`systemctl`], `SS-EP12-002/003` LoRa/`.bpmn`, `ContinuousDoubleAuction` retirement, & Waves A/B stay `[ ]`)* | **UHAI & L2 Provenance (`uhai_ring_buffer.hpp`, `col-telemetryd/airgap_filter.hpp`):** Added `YieldReason::SCAVENGED_L7_BLIND_HARDBLOCK = 0x08` preserving immutable `65,728` / `327,872` / `456B` wire layout; added zero-float `HardwareFleetProvenanceBandV50` (`48B alignas(8)`) & `EvaluateFleetProvenanceBand(uint8_t)` (`0x04 -> +18,000 mW / 180s / ±1,800 bp`, `0x08 -> 3,600 mW [-80%] / ±300 bp / 8,500 bp alert`, `0x02 -> 0 mW / ±50 bp / 9,000 bp swap`), strictly keeping `HardwareAirgapFilter::Evaluate(uint8_t)` & `IsAuthorized(uint8_t)` `0x02`-only (`#3` `7,416/6`). **L3 `136B` Retrofit & L5 $\Delta R_i$ (`storaged_engine.hpp`, `kms_assimilation.hpp`):** Preserved `128B WorkshopDurableToolTwinV50`, implemented exact `136B alignas(8) ProofOfStewardshipRetrofitRecordV50` (`static_assert`s), `std::map` `retrofit_records_`, `RecordRightToRepairRetrofit()`, `InstallRightToRepairRetrofitKit()` (strict `0x08` + embodied exergy + `pre > post` ERC validation, rejecting synthetic zero-delta claims), `ResetMultiLensStores()`, & `CreditStewardRightToRepairBonusBp()` (`+240 bp` into `NodeMemberVoiceStateV50`, `0` floats). **L4 Fleet Cascade & L7 Chaos Suites (`execd_self_host.hpp`, `col-adversaryd/{adversary_engine.hpp,main.cpp}`):** Added `EvaluateScavengedBlindHardBlock()` (`YieldReason 0x08` + `"cid:anon:l4-execd-bom-lease"` blind CID, `4,500–18,000` tribute cents + `3,600` cents fallback meal + `172,800s` stall + `+450 bp` ERC), `EvaluateHybridAdvanceAlert()` (`>= 8,500 bp`, `$0` tribute), & `EvaluatePredictiveOpenSpecSwap()` (`>= 9,000 bp -> 300s wf:fab_predictive_metric_seal`, invariant Bigelow `>= 347,150 mK / 120,000 ms`); added `AdversaryEventType::SCAVENGED_HARDWARE_TRIBUTE = 31`, `ScavengedHardwareTributeEvent`, `InjectDormantNodeCaptureAttempt()`, `InjectBurstPipeAcousticPreemption()`, `InjectScavengedL7BlindMidBatchFault()`, & `RunAllBoundlessChaosSuites()` wired to `col_adversaryd --run-chaos-suites` + `scripts/verify_quality_gates.sh`. **Runtime, Gateway & CTest `#36`–`#38` (`shared_stack_runtime.hpp`, `gateway_server.hpp`, `CMakeLists.txt`, `lint_anti_bleed.sh`, `test_anti_bleed_boundary.py`):** Extended `L2SensorRegister` & `L6WorkshopAssetRecord`, updated Lot 402 calibrated fleet seeds (`tool.sealed_laser_03` `18k mW/180s/1,800 bp`, `tool.lathe_hybrid_02` `3.6k mW/300 bp`, `tool.cnc_mill_01` `0 mW/50 bp`), exported `hardware_fleet` KPIs in `SerializeWorkshopLensJson()`, dual-routed `workshop_step_fleet_fault`, `workshop_install_retrofit_kit`, & `workshop_upgrade_open_spec` across `/api/l6/v1/workshop` & `/api/l6/v1/intent` (`400 LENS_ACTION_SCOPE_MISMATCH` intact, `0` floats), and registered **`#36 ScavengedL7HardwareFrictionTests` (`41/3`)**, **`#37 RightToRepairHybridPotwTests` (`30/2`)**, & **`#38 NativeOpenSpecZeroStatLiberationTests` (`94/2`, `180-month` soak)**. |
| **Track B: `40B ToolTwinCapabilityV50` Catalog, Workshop Fleet KPI/Controls UI & Hygienes** | **COMPLETED & Host-Verified** *(`EPIC-15` `STORY-15.1..15.3` `24/24 SP` `100% DONE` in `OASIS-BACKLOG-V7.10`, closing `10/21` Epics `100% DONE`)* | Delivered `ToolTwinCapabilityV50` (`sizeof == 40u`, `alignof == 8u`, `core_catalog.json` startup load w/ `0` `FORBIDDEN_FIAT_TOKENS`, `0` steady-state tick allocs in ASan/UBSan `#35` `679/3`, `0` extra workflow `.json` files), `daemon_client.js` fleet intent wrappers (`isOnline === true` across `200`/`400`), zero-bar Workshop Fleet KPIs & `#l6-ws-fleet-asset-select` (defaulting to `tool.sealed_laser_03`, `OasisQudtSiLocalizer`, `0` `<progress>`/`claimant_did`/`escrow_mj`), & Sprint 29 `test_companion_json_schemas.py` catalog/UI checks. |

- **Sprint 29 Verification Gate (`PASSED` — Coordinator Full-Host Gate `#268`):** Native build **`48/48` targets** (`-Wall -Wextra -Wpadded -Werror`, `0` errors), full-host CTest **`38/38 PASS` (`100%`, `0.37 sec`)** (`#3 AirgapFilterTests` `7,416/6` strictly `0x02`-only preserved, `#12` `831/8`, `#18` `170/7`, `#19` `3,065/9`, `#26` `128/4`, `#29` `37/4`, `#35 ZeroAllocTickAndBpmnSyncTests` `679/3` + standalone ASan/UBSan `#35` `679/3` `0` steady-state allocs / `0` leaks / `0` UB against updated `content_registry.hpp` + `core_catalog.json`, **`#36 ScavengedL7HardwareFrictionTests` `41/3`**, **`#37 RightToRepairHybridPotwTests` `30/2`**, **`#38 NativeOpenSpecZeroStatLiberationTests` `94/2`** incl. 180-month soak; Seatbelt sandbox non-SHM subset **`35/35 PASS` in `0.31s`**), **`col_adversaryd --run-chaos-suites` (`[CHAOS PASS] All 3 Boundless-Time Chaos Verification Suites passed (0 floats)`**: `dormant_capture_blocked=1 vote_share_bp=229 | burst_pipe_preempted_under_100ms=1 latency_ms=12 | scavenged_blind_fault_verified=1 tribute_cents=12000 meal_cents=3600 erc_bp=450`)**, **`test_adversarial_daemons.py` (`ALL DAEMON ADVERSARIAL TESTS PASSED (0 FAILURES)` across Tests A–G on host)**, **`scripts/lint_anti_bleed.sh` (`PASS` — `8/8` in `0.060s`, `validate-manifest` `10`/`21`/`3`/`256 MiB`, `validate-cgroups` `320M` slice / 9 units / `adversaryd <= 24M`, & `verify-binaries OK: 0 float opcodes across 5 L2–L5 daemon .o files`)**, `otool -L` confirming `libssl.3.dylib`/`libcrypto.3.dylib` linked **strictly on `col_gatewayd` only**, WASM **`build_wasm` `oasis_engine` (`[100%]`, `WASM_REBUILD_AND_WEB_SYNC_OK`, `ALLOW_MEMORY_GROWTH=0`, byte-synced `web/js/`)**, **`test_companion_json_schemas.py` (`15/15` + Sprint 29 catalog/Workshop Fleet UI hygiene)**, `node --check` (`6/6` JS), and `scripts/verify_quality_gates.sh --sandbox --skip-build` (`PASS`).

### 4.3i. Sprint 30 Charter: "Core Autonomy & Thermodynamic Ledger Algorithms" (COMPLETED & Host-Verified)

Per Combined PO Charter (`#275`), Cross-Track Contract Locks (`#276`, `#277`), Track A/B Architecture & UX Reviews (`#280`, `#283`), Gatekeeper Parity (`#284`), and Coordinator Full-Host Gate (`#285`) — holding Scenario Waves A–F untouched pending multi-backlog Scenario redesign — **Sprint 30** delivered and host-verified its scenario-agnostic cross-track scope (`0` cross-track SP double-counting against `520 SP` Stack baseline and `OASIS-BACKLOG-V7.11` `526 SP`, closing **`SS-EP3-003` [`8 SP`]**, **`SS-EP3-004` [`7 SP`]**, **`SS-EP3-005` [`8 SP`]**, **`SS-EP4-002` [`7 SP`]**, and **`SS-EP4-004` [`8 SP`]** [`38 SP` inside existing Stack `520 SP`] alongside Track B **`STORY-2.2` [`6 SP`], `STORY-2.3` [`7 SP`], & `STORY-2.5` [`6 SP`]** closing **`EPIC-2` `100% DONE`** $\to$ **`11/21` Epics `100% DONE`** in `OASIS-BACKLOG-V7.11`):

| Track / Slice ID | Status & Parent Stories | Verified Sprint 30 Deliverables (`50` Native Targets, `40/40` Host CTest + Standalone ASan/UBSan) |
| :--- | :--- | :--- |
| **Track A: L3 PoTW/Q32.32 Demurrage/ERC/Johnson BCC & L4 6-Tier Shedding / `64B` POSIX Saga WAL + Suite `#39` (`SS-EP3-003..005`, `SS-EP4-002`, `SS-EP4-004` DONE)** | **COMPLETED & Host-Verified** *(scoped `38 SP` inside existing `520 SP`; `0` cross-track double-counting; physical RS-485/Modbus/SocketCAN/ESP32/`ATECC608A` drivers, RocksDB, Wasmtime, Oxigraph, external Automerge/Yrs Rust FFI, live Linux systemd kernel mount [`systemctl`], `SS-EP12-002/003` LoRa/`.bpmn`, `ContinuousDoubleAuction` retirement, & Scenario Waves A–F stay `[ ]`)* | **Layer 3 Ledger Algorithms (`src/daemons/col-storaged/storaged_engine.hpp`):** **`SS-EP3-003`:** Added exact `64B alignas(8) PotwMintRequestV50` + `MintPotwNegentropy()` (`PotwClaimKind::PHYSICAL_NEGENTROPY`, `0x02`/`0x08` rejecting `0x01`/`0x10`/`0x20`, `spatial_corroborators >= 2`, rejecting speculative/hash claims, zero-work claims, & breached ERC firewall, `__int128` `(phi_in - phi_out) * lambda_erc_bp / 10000`) + zero-float pure-integer Q32.32 `ComputeExpNegQ32()` & `ApplyContinuousDemurrageDecay()` using 56-entry LUT (`kExpNegIntQ32[24]`, `kExpNegNib1Q32[16]`, `kExpNegNib2Q32[16]`) + degree-4 Taylor residual `< 2^-8` (`30d @ 50 bp/day` -> exact `8,607 bp`, factor `3,696,712,610ULL`, `remaining + recycled == V_0` credited to `ecological_maintenance_fund_uj_`). **`SS-EP3-004`:** Added `48B alignas(8) EcologicalResourceConfig`, Q32.32 `ComputeAsymptoticLambdaErcBp()`, `EvaluateAsymptoticErcDebit()`, & `StoragedEngine::{ConfigureEcologicalResource,RequestResourceExtractionDebit,IsErcFirewallTripped}`, hard-rejecting whenever projected ratio `>= 9,900 bp` (`0.99`, e.g., `98,500 + 1,000 / 100,000 L`) OR `lambda_erc > 1,000 * lambda_base`, leaving `current_draw` frozen & blocking PoTW mints. **`SS-EP3-005`:** Implemented `std::map`/`std::set`/`std::vector`-only Johnson's elementary cycle detection (`JohnsonCycleFinder` w/ Tarjan SCC + `ExecuteBccCycleClearingPass()`, `O((V+E)(c+1))`, `0` `unordered_map`, `0` floats) preserving per-node net balance & `sum == 0` across single & overlapping multi-cycle subgraphs + `ExecuteCommonsJubilee()` enforcing council ratification, structural crisis, `quorum >= 3`, & `bankruptcy_litigation_invoked == 0U`. **Layer 4 Priority & Durable WAL (`src/daemons/col-execd/execd_self_host.hpp`):** **`SS-EP4-002`:** Preserved `104B L4ExecutionTelemetry`; added `PriorityClass` (`FT_ECOLOGICAL_FLOOR .. RT_EXPORT`), `24B PriorityLoadTask`, & `EvaluateMultiTierPrioritySheddingFromL3()` querying `StoragedEngine` reserves, shedding `R_t -> E_t -> O_t -> C_t -> B_t` while keeping `ft_shed_count == 0U` under 80% storm and `0 uJ` blackout (emitting blind `UpwardYieldPacket`). **`SS-EP4-004`:** Added exact `64B alignas(8) SagaWalEntry` (`magic_version = 0x5341474157414C31ULL`, compile-time IEEE CRC-32 LUT over `[0..59]`), `SagaWalJournal` (default `"/var/lib/collective/l4/saga_wal.log"`, `#ifndef __EMSCRIPTEN__` POSIX `::open`/`::write`/`::fsync`/`::read`/`::close`), & `SagaCoordinator` (POD `SagaStepDescriptor`, `0` `std::function`) supporting atomic commit, step-failure reverse compensation, mid-saga crash recovery (`[200, 100]`), idempotent replay, & torn-tail/corrupt-CRC rejection. **CMake & Anti-Bleed (`CMakeLists.txt`, `lint_anti_bleed.sh`, `test_anti_bleed_boundary.py`):** Registered `#39 L3LedgerDemurrageErcJohnsonAndL4SagaTests` (`141/5`, `0` OpenSSL, `0` FP opcodes) & `#40 Epic2AutonomyHysteresisAndSpatialHashTests`, plus `PotwMintRequestV50 == 64` & `SagaWalEntry == 64` static checks. |
| **Track B: `EPIC-2` Agency Queue, `8x8x8 dm` Spatial Hash, `25%` Hysteresis & Watchdog (`STORY-2.2, 2.3, 2.5`)** | **COMPLETED & Host-Verified** *(`STORY-2.2` `6 SP`, `STORY-2.3` `7 SP`, `STORY-2.5` `6 SP` = `19 SP` closing `EPIC-2` `100% DONE` -> `11/21` Epics `100% DONE` in `OASIS-BACKLOG-V7.11`)* | Delivered `AffordanceSpatialHashGrid` (`8x8x8 dm` = `800 mm` integer bucketing, `80B AffordanceDescriptor`, `0` `unordered_map`, `0` floats) + `-5°C` (`<= 268,150 mK`) `HUMAN_SEEK_WARMTH` preserving warm Lot 402 defaults (`affordance_system.hpp`), `8`-slot `AdvisoryIntentionQueue` + `EvaluatePlayerNudge()` whim interleaving (`+2,000 bp` Focus, Stress drain), `25%` (`2,500 bp`) `ResolveSocraticAction()` utility hysteresis, `24B DistanceAdaptiveLease`, `TaskStage::ACTION_BLOCKED = 5` `30-tick` watchdog (`30s -> 60s -> 120s -> 300s`), `alignas(8)` POD `OasisApplication` layout (`sizeof % 8 == 0` 32/64-bit), & **Suite `#40 Epic2AutonomyHysteresisAndSpatialHashTests` (`192/4`, `0` tick allocs under ASan/UBSan alongside `#35` `679/3`)**. |

- **Sprint 30 Verification Gate (`PASSED` — Coordinator Full-Host Gate `#285`):** Native build **`50/50` targets `[100%]`** (`-Wall -Wextra -Wpadded -Werror`, `0` errors/warnings), full-host CTest **`40/40 PASS` (`100%`, `0.53 sec`)** (`#3 AirgapFilterTests` `7,416/6` `0x02`-only strictly preserved, `#12` `831/8`, `#14` `6,157/6`, `#15` `68/5`, `#17` `631/6`, `#18` `170/7`, `#19` `3,065/9`, `#20` `5,192/8`, `#35 ZeroAllocTickAndBpmnSyncTests` `679/3`, **`#39 L3LedgerDemurrageErcJohnsonAndL4SagaTests` `141/5`**, **`#40 Epic2AutonomyHysteresisAndSpatialHashTests` `192/4`**; Seatbelt non-SHM subset **`37/37 PASS`** + filtered `#1 ~[shm]` `12,441/6`, `#10 ~Tier 5*` `17,683/4`, `#11 ~[posix]` `3,106/4`), standalone **ASan+UBSan** (`#35` `679/3` `0` steady-state tick allocs/`0` leaks/UB, `#39` `141/5`, `#40` `192/4` `0` leaks/UB/`0` tick allocs), **`test_adversarial_daemons.py` (`ALL DAEMON ADVERSARIAL TESTS PASSED (0 FAILURES)` across Tests A–G)**, **`col_adversaryd --run-chaos-suites` (`[CHAOS PASS]`, `0` floats)**, **`scripts/lint_anti_bleed.sh` (`PASS` — `8/8` `0.064s` + `validate-manifest` `10`/`21`/`3`/`256 MiB` + `validate-cgroups` `320M` slice / `9` units + `verify-binaries OK: 0 float opcodes across 5 L2–L5 daemon .o files`)**, `otool -L` confirming OpenSSL linked **strictly on `col_gatewayd` only** (`NO_OPENSSL` on 8 siblings + `#39` + `#40`), WASM **`build_wasm` `oasis_engine.html` (`[100%]`, `ALLOW_MEMORY_GROWTH=0`, `3.6M` `.wasm`, `6/6` JS synced, `node --check` `6/6`)**, and **`scripts/verify_quality_gates.sh --sandbox --skip-build` + `test_companion_json_schemas.py` (`ALL CHECKS PASSED`, `15/15` + S26–S29 hygiene)**.

### 4.3j. Sprint 31 Charter: "Cognitive Core (EPIC-1), Layer 5 BPVP & Layer 6 Semantic Compilers" (COMPLETED & Host-Verified)

Per Combined PO Charter (`#292`), Cross-Track Contract Locks (`#293`, `#294`), Track A/B Architecture & UX Reviews (`#301`, `#303`), Gatekeeper Parity (`#304`), and Coordinator Full-Host Gate (`#305`) — holding Scenario Waves A–F untouched pending multi-backlog Scenario redesign — **Sprint 31** delivered and host-verified its scenario-agnostic cross-track scope (`0` cross-track SP double-counting against `520 SP` Stack baseline and `OASIS-BACKLOG-V7.12` `526 SP`, closing **`SS-EP5-004` [`8 SP`]**, **`SS-EP5-005` [`6 SP`]**, **`SS-EP5-006` [`6 SP`, `DONE [V5.0 Amended]`]**, **`SS-EP6-001` [`7 SP`]**, **`SS-EP6-003` [`7 SP`]**, and **`SS-EP6-005` [`6 SP`]** [`40 SP` inside existing Stack `520 SP`] alongside Track B **`EPIC-1` (`STORY-1.1`..`1.5`, `33 SP`) `100% DONE`** $\to$ **`12/21` Epics `100% DONE`** in `OASIS-BACKLOG-V7.12`):

| Track / Slice ID | Status & Parent Stories | Verified Sprint 31 Deliverables (`52` Native Targets, `42/42` Host CTest + Standalone ASan/UBSan) |
| :--- | :--- | :--- |
| **Track A: L5 BPVP/Firewalls/Anti-Oligopoly & L6 JSON-LD/Mutual-Clearing/BLAKE3 Ricardian + Suite `#41` (`SS-EP5-004..006`, `SS-EP6-001, 003, 005` DONE)** | **COMPLETED & Host-Verified** *(scoped `40 SP` inside existing `520 SP`; `0` cross-track double-counting; physical RS-485/Modbus/SocketCAN/`ATECC608A` drivers, SQLCipher, Arkworks BBS+, FROST, Oxigraph, gateway WSS/Web Crypto Six-Stage ceremony, RocksDB, Wasmtime, Automerge/Yrs Rust FFI, live Linux systemd kernel mount [`systemctl`], `SS-EP12-002/003` LoRa/`.bpmn`, `ContinuousDoubleAuction` retirement, & Scenario Waves A–F stay `[ ]`; superseded `SS-EP5-006` Task 2 stays `[ ]`)* | **Layer 5 BPVP & Sovereignty (`src/daemons/col-kmsd/kms_assimilation.hpp`):** **`SS-EP5-004`:** Added `BpvpTrustRing` (`R0..R6`, `TrustRingTier` untouched `#16`), exact `24B alignas(8) BpvpPathHop`, `272B alignas(8) BpvpCapabilityAdvertisement` (fixed depth `<= 8`), `32B alignas(8) BpvpRouteEvaluation`, $O(D)$ `HasBpvpLoop`, & pure-integer `__int128` $\mathcal{E}_{\mathrm{eff}}(\mathcal{P})$ + `eta_route >= 6,000 bp` threshold (`5,999` reject vs `6,000` accept; `E_eff <= 0 -> eta = 0`). **`SS-EP5-005`:** Added `BpvpSovereigntyRouter` (`std::map`), `CascadeRequestR0ToR4()` escalating only unmet remainder across `R0..R4` (never sourcing `R5`/`R6`), `EvaluateConstitutionalExportRequest()` rejecting external `>= R2` exports violating `B_baseline`/`F_eco` (100% reserve preserved), & unconditional `No-Transit` veto. **`SS-EP5-006`:** Verified `DecayReputationBp(1000,180,180)==500`, kept `ComputeMemberVotingWeightBp` (`#25`) untouched, & added `ComputeCappedCivicVotingWeightBp` (`10,000 bp` cap) + `VerifyAntiOligopolyVotingBoundBp` proving `<= 2.00x <= 4.00x` even at `1,000x` raw points. **Layer 6 Compilers, Mutual Clearing & BLAKE3 (`src/daemons/col-commonsd/commons_engine.hpp` & `main.cpp`):** **`SS-EP6-005`:** Implemented portable scalar pure-integer `oasis::commons::crypto::Blake3` (`0` SIMD intrinsics, `0` floats, `0` OpenSSL, verified against `""`, `"abc"`, & `1025B i%251` official vectors) + `RicardianTreatyBundler` (domain tag + BE64 prose/JSON-LD/BPMN XML -> `Treaty_CID` rejecting 1-char tamper); kept legacy SHA-256 `RicardianTreaty::ComputeCID()` (`0f92fb3af8c692ea...`) untouched (`[B3-TREATY]` additive log). **`SS-EP6-001`:** Implemented pure C++20 `SemanticIntentCompiler` (`https://w3id.org/collective/v1`, `ResourceRequestIntent`, decimal/exponent float rejection, integer `/` `%` read-back `90e12 uJ / 500000 mL` -> `"Confirm transfer of 25.0 Credits for 500L water"`, BLAKE3 sign-off commitment honestly labeled w/ Ed25519 kept in `col-gatewayd`, TTL reaper emitting `0` L5 frames; `JsonLdIntent::ParseStub` unchanged). **`SS-EP6-003`:** Added `64B MutualClearingDemand`, `64B MutualClearingOffer`, `48B MutualClearingExecution`, canonically sorted `FixedPointSiMutualClearingMatcher` (`AnonymousAppetiteLeaseV50` + `ThermodynamicProofRecordV50`, `18.0e12` vs `14.4e12 uJ` -> `16,200,000,000,000 uJ` [`4.5 EU`], bit-exact across 6 permutations), & `SovereignLibraryTemplateCompiler`; kept `ContinuousDoubleAuction` & `[AGORA MATCH]` intact (`#21`/Test C). **CMake & Anti-Bleed (`CMakeLists.txt`, `lint_anti_bleed.sh`, `test_anti_bleed_boundary.py`):** Registered `#41 L5BpvpSovereigntyAndL6SemanticRicardianTests` (`198/6`, `0` OpenSSL) & `#42 Epic1CognitivePsychologyLyapunovAndStrangeMoodTests`, plus `24B`/`272B`/`64B`/`48B` static checks. |
| **Track B: `EPIC-1` Cognitive Psychology, Lyapunov & Strange Mood + Suite `#42` (`STORY-1.1`..`1.5`)** | **COMPLETED & Host-Verified** *(`STORY-1.1` `6`, `1.2` `7`, `1.3` `8`, `1.4` `5`, `1.5` `7` = `33 SP` closing `EPIC-1` `100% DONE` -> `12/21` Epics `100% DONE` in `OASIS-BACKLOG-V7.12`)* | Delivered [`cognitive_psychology.hpp`](file:///Users/raffaine/dev/collective/core/1_simulation/src/engine/ai/cognitive_psychology.hpp) (`oasis::engine::cognition`, `#pragma pack(push,8)` POD `64B alignas(64) AgentPsychologyComponent`, `24B`/`768B AgentMemoryRingComponent`, `832B alignas(64) UnifiedPsychologyBundle`, `80B StrangeMoodState`, `40B MasterworkArtifactComponent`, Ebbinghaus midnight decay `8669 bp`, `PERMANENT_MEMORY`, `<= 16 dm^2` flashback w/ `3600s` cooldown, integer dual-timescale Lyapunov ODE `tau_a=30s`/`tau_b=604,800s`/`S_base=1,500 bp` + Clinical Recovery Attractor, 4-tier `BreakdownTier` clean unlock), `AffordanceCategoryMask::FABRICATION_BENCH`, `IntentionKind::STRANGE_MOOD_CRAFT = 3`, `OasisApplication` `steward_psychology_` `unique_ptr` (`sizeof % 8 == 0` native & `wasm32`, `0` tick allocs), & **Suite `#42 Epic1CognitivePsychologyLyapunovAndStrangeMoodTests` (`147/5`, `0` tick allocs under ASan/UBSan alongside `#35` `679/3` & `#40` `192/4`)**. |

- **Sprint 31 Verification Gate (`PASSED` — Coordinator Full-Host Gate `#305`):** Native build **`52/52` targets `[100%]`** (`-Wall -Wextra -Wpadded -Werror`, `0` errors/warnings), full-host CTest **`42/42 PASS` (`100%`, `0.56 sec`)** (`#3 AirgapFilterTests` `7,416/6` `0x02`-only strictly preserved, `#12` `831/8`, `#15` `68/5`, `#16` `258/7`, `#19` `3,065/9`, `#20` `5,192/8`, `#21` `174/4`, `#35 ZeroAllocTickAndBpmnSyncTests` `679/3`, `#39` `141/5`, `#40` `192/4`, **`#41 L5BpvpSovereigntyAndL6SemanticRicardianTests` `198/6`**, **`#42 Epic1CognitivePsychologyLyapunovAndStrangeMoodTests` `147/5`**; Seatbelt non-SHM subset **`39/39 PASS`** + filtered `#1 ~[shm]` `12,441/6`, `#10 ~Tier 5*` `17,683/4`, `#11 ~[posix]` `3,106/4`), standalone **ASan+UBSan** (`#35` `679/3` `0` steady-state tick allocs/`0` leaks/UB, **`#41` `198/6`**, **`#42` `147/5` `0` leaks/UB/`0` tick allocs**), **`test_adversarial_daemons.py` (`ALL DAEMON ADVERSARIAL TESTS PASSED (0 FAILURES)` across Tests A–G)**, **`col_adversaryd --run-chaos-suites` (`[CHAOS PASS]`, `0` floats)**, **`scripts/lint_anti_bleed.sh` (`PASS` — `8/8` + `validate-manifest` `10`/`21`/`3`/`256 MiB` + `validate-cgroups` `320M` slice / `9` units + `verify-binaries OK: 0 float opcodes across 5 L2–L5 daemon .o files`)**, standalone `objdump -d` (`col_kmsd.o` `0` FP/`0` `fmov`, `col_commonsd.o` `0` FP arith/`2` NEON XOR `fmov`, `#41.o` `0` FP arith/`4` `fmov`), `otool -L` OpenSSL **strictly on `col_gatewayd` only** (`0` OpenSSL on 8 siblings + `#41` + `#42`), WASM **`build_wasm` `oasis_engine.html` (`[100%]`, `ALLOW_MEMORY_GROWTH=0`, `6/6` JS `SYNC_OK`, `node --check` `6/6`)**, and **`scripts/verify_quality_gates.sh --sandbox --skip-build` (`PASS`, `test_companion_json_schemas.py` `15/15` valid JSON blocks)**.

### 4.3k. Sprint 32 Charter: "Layer 7 Legal Carapace & Systemic Blinding (`STACK-EPIC-7`), Physics (`EPIC-6`) & Core Polish (`STORY-3.2, 3.6, 4.2`)" (COMPLETED & Host-Verified)

Per Combined PO Charter (`#311`, `#312`), Cross-Track Contract Locks (`#313`, `#314`), Track A/B Architecture & UX Reviews (`#317`, `#321`), Gatekeeper Parity (`#322`), and Coordinator Full-Host Gate (`#323`) — holding Scenario Waves A–F untouched pending multi-backlog Scenario redesign — **Sprint 32** delivered and host-verified its scenario-agnostic cross-track scope (`0` cross-track SP double-counting against `520 SP` Stack baseline and `OASIS-BACKLOG-V7.13` `526 SP`, closing **`SS-EP7-001` (`8 SP`)**, **`SS-EP7-002` (`7 SP`)**, **`SS-EP7-003` (`8 SP`)**, **`SS-EP7-004` (`7 SP`)**, **`SS-EP7-005` (`8 SP`)**, **`SS-EP7-006` (`7 SP`)**, and **`SS-EP7-007` (`8 SP`)** = **`53 SP` closing `STACK-EPIC-7` `53/53 SP` `100% DONE`** -> **`5/17` Epics `100% DONE`** inside existing Stack `520 SP` alongside Track B **`STORY-6.2` (`7`), `6.5` (`6`), `3.2` (`8`), `3.6` (`7`), & `4.2` (`7`)** [`+35 SP`] closing **`EPIC-6` `100% DONE`** $\to$ **`13/21` Epics `100% DONE`** in `OASIS-BACKLOG-V7.13`):

| Track / Slice ID | Status & Parent Stories | Verified Sprint 32 Deliverables (`54` Native Targets, `44/44` Host CTest + Standalone ASan/UBSan) |
| :--- | :--- | :--- |
| **Track A: Layer 7 Legal Carapace, Utilities, Municipal Rulebooks, Stripe/Plaid Mock, Tripartite Chassis, IEEE 1547 / Atomic Shred & 5-Hop Inward UDS + Suite `#43` (`SS-EP7-001..007` DONE)** | **COMPLETED & Host-Verified** *(scoped `53 SP` inside existing `520 SP` closing **`STACK-EPIC-7` `100% DONE`**; `0` cross-track double-counting; physical RS-485/Modbus/SocketCAN/`ATECC608A` drivers, SQLCipher, Arkworks BBS+, FROST, Oxigraph, gateway WSS/Web Crypto Six-Stage ceremony, RocksDB, Wasmtime, Automerge/Yrs Rust FFI, live Linux systemd kernel mount [`systemctl`], `SS-EP8-005` multi-process Omega process kill/Valgrind `/proc/<pid>/fd/`, full multi-daemon binary wave forwarding across `col-commonsd`..`col-meshd`, `SS-EP12-002/003` LoRa/`.bpmn`, `ContinuousDoubleAuction` retirement, & Scenario Waves A–F stay `[ ]`)* | **Layer 7 Carapace Header (`src/daemons/col-adversaryd/adversary_engine.hpp`):** Remains strictly header-only & SQLite3-free (`0` `sqlite3`, `0` floats, `-Wpadded -Werror`, `PcgXshRr32` Streams 1–3 & `--run-chaos-suites` untouched); **`SS-EP7-001`:** `40B GoldenCalibrationReport` & `VerifyLevel2GoldenCalibration90Days` (`3` RateAdjust, `2` Insp, `1` ReserveHold, `6` MigrationWaves, `358,000` cents); **`SS-EP7-002`:** `UtilityMonopolyEmulator` (*AmeriGrid* `$50/kW` standby + `$120` curtailment, *MetroPower* `185c/kWh` peak + PF surcharge, *Keystone* delivery/rider, smart-meter remote disconnect/curtailment hooks & `104B OutstandingUtilityBillRecord`); **`SS-EP7-003`:** `MunicipalCodeComplianceEvaluator` (NFPA 855 `< 914 mm`, UPC greywater, NEC §690 wired to `MunicipalFsmState` `30d` cure -> `STATE_STOP_WORK_ORDER` locking L4 `WorkTokens`); **`SS-EP7-004`:** `LegacyBankingGatewayMock` (`3.5%+$0.30` fee, `20%` 180d reserve, `$15` chargeback, `>= 3d` `>$2,500/d` -> 100% hold + 14d notice, Stripe/Plaid JSON mock, & L3 `DeltaCrdtLedgerEngine` 100% insulation verified); **`SS-EP7-005`:** `TripartiteLegalChassisEngine` (BMAA UUNAA §6, Subchapter T SSA `26 U.S.C. §§ 1381–1388` / `49 U.S.C. § 13505` / `§ 6045`, UCEA easement, `472B LegalTransportManifest`, & `ValidateFiveAntiConsolidationFirewalls()`); **`SS-EP7-006`:** `SanitizeTelemetryForIeee1547`, NAICS `1114`/`5415`/`2382`, `ComputeResidualExportCeiling`, `SubpoenaImmunityAttestation`, & `EvaluateScenarioOmegaDecoupling`. **SQLite3 Quarantine (`src/daemons/col-adversaryd/adversary_sqlite_ledger.hpp` + `main.cpp`):** Isolates `<sqlite3.h>` (`PRAGMA journal_mode=DELETE; synchronous=FULL;`), `utility_billing_ledger`/`anti_consolidation_audit`/`statutory_corporate_filings` (`0` member DIDs/keys/voting weights/exergy ledgers), `<= 100 ms` 3-pass `AtomicShredFileAndUnlink` + `ExecuteScenarioOmegaTerminalDecouple`; `col-adversaryd` adds `--billing-db <path>` & `POLL_MIGRATION_WAVE` while keeping `--uds-out` `rc=1`. **5-Hop Inward UDS & Gates (`src/stack/uds_ipc_transport.hpp`, `CMakeLists.txt`, `lint_anti_bleed.sh`, `test_anti_bleed_boundary.py`):** `Encode/DecodeMigrationWaveUdsFrame` + `UdsInwardMigrationWavePipeline` (`l6_l7..l2_l3 -> /uhai_migration_waves`, `0` `"l4_l7.sock"` literals under `src/`), `SQLite3::SQLite3` linked strictly on `col_adversaryd` & **`#43 L7LegalCarapaceAndBlindingTests` (`102/7` + ASan/UBSan)** (`0` OpenSSL, `objdump -d` `main.cpp.o` `fp_arith=0, fmov=2` & `#43.o` `fp_arith=0, fmov=0`), plus `if(EXISTS ...)` guarded `#44`. |
| **Track B: `EPIC-6` Profiler & Cadastral/DOM (`STORY-6.2`, `6.5`) + Core Solver/Chunking/Boundary (`STORY-3.2, 3.6, 4.2`) + Suite `#44`** | **COMPLETED & Host-Verified** *(`STORY-6.2` `7`, `6.5` `6`, `3.2` `8`, `3.6` `7`, `4.2` `7` = `35 SP` closing `EPIC-6` `100% DONE` -> `13/21` Epics `100% DONE`, `54 DONE / 377 SP` in `OASIS-BACKLOG-V7.13`)* | Delivered `electrical_sor_solver.hpp` (nodal admittance `G*V=I`, `g_virtual_earth = 1e-6 S` SPD grounding, SOR `omega = 1.6` `< 20` iters / `< 0.45 ms` @ `120` nodes `1,600:1`, & automatic Cholesky `L*L^T` fallback `< 0.12 ms`), `frame_budget_profiler.hpp` (`1,000`-frame zero-alloc sliding ring `p50_us`/`p99_us <= 7,400 us` target & `> 10,600 us` peripheral watchdog `192->128->96` + recovery), `chunk_manager.hpp` (`ActiveSectorChunkWindow` `128 * 32^3 * 4B = 16,777,216 B <= kActiveChunksBudgetBytes` zero-alloc distance-sorted paging & outer `CoarseMacroBlock` demotion/restoration), `stochastic_boundary.hpp` (`88B` `ParcelBoundaryStocks`/`BoundaryAttenuationSnapshot` + `EvaluateLiveParcelAttenuation()` Day-1 `GENESIS_EPSILON = 0.001` NaN guard & `> 85%` shock attenuation), `webgpu_renderer.hpp`/`hud_feel.js`/`oasis_application.hpp` (`ToggleCameraProjectionMode` + `32B CadastralOverlaySegment` `BuildCadastralOverlaySegments` + `#btn-cadastral-toggle` + `focusin`/`focusout` DOM/SDL2 isolation `dom_input_focused_`), `build_wasm` `[100%]` (`3.7M` `.wasm`, `ALLOW_MEMORY_GROWTH=0`, `6/6` JS `SYNC_OK`), & **`#44 Epic6CorePhysicsAndBoundaryTests` (`793/5` + ASan/UBSan)** (`0` steady-state tick allocs). |

- **Sprint 32 Verification Gate (`PASSED` — Coordinator Full-Host Gate `#323`):** Native build **`54/54` targets `[100%]`** (`-Wall -Wextra -Wpadded -Werror`, `0` errors/warnings), full-host CTest **`44/44 PASS` (`100%`, `0.47 sec`)** (`#2` `10,053/4`, `#5` `346/1`, `#6` `1,724/4`, `#13` `373/7`, `#16` `258/7`, `#34` `135/3`, `#35 ZeroAllocTickAndBpmnSyncTests` `679/3`, `#38` `94/2`, `#41` `198/6`, `#42` `147/5`, **`#43 L7LegalCarapaceAndBlindingTests` `102/7`**, **`#44 Epic6CorePhysicsAndBoundaryTests` `793/5`**; Seatbelt sandbox subset **`41/41 PASS`**), standalone **ASan+UBSan** (`#35` `679/3` `0` steady-state tick allocs/`0` leaks/UB, **`#43` `102/7`**, **`#44` `793/5` `0` leaks/UB**), **`test_adversarial_daemons.py` (`ALL DAEMON ADVERSARIAL TESTS PASSED (0 FAILURES)` across Tests A–G on full host)**, **`col_adversaryd --run-chaos-suites` (`[CHAOS PASS]`, `0` floats)**, `col_adversaryd --days 90 --threat-level 2 --seed 1337` identical with/without `--billing-db` (`6` events: `3` RateAdjust, `2` Insp, `1` Hold, `358,000 cents`, `6 MigrationWaves`), `--uds-out /tmp/x.sock` `rc=1`, **`scripts/lint_anti_bleed.sh` (`PASS` — `8/8` + `validate-manifest` `10`/`21`/`3`/`256 MiB` + `validate-cgroups` `320M` slice / `9` units / `adversaryd<=24M` + `verify-binaries OK: 0 float opcodes across 5 L2–L5 daemon .o files`)**, `objdump -d` (`col_adversaryd/main.cpp.o` `fp_arith=0, fmov=2`, `#43.o` `fp_arith=0, fmov=0`), `otool -L` `libsqlite3.dylib` **strictly on `col_adversaryd` & `#43`** and OpenSSL **strictly on `col_gatewayd`**, WASM **`build_wasm` `oasis_engine.html` (`[100%]`, `ALLOW_MEMORY_GROWTH=0`, `3.7M` `.wasm`, `6/6` JS `SYNC_OK`, `node --check` `6/6`)**, and **`scripts/verify_quality_gates.sh --sandbox --skip-build` (`ALL CHECKS PASSED (sandbox)`, `15/15` JSON blocks)**.

### 4.3l. Sprint 33 Charter (Option A): "Cryptographic Sovereignty, Spatial Oracle Sharding & Headless Parity (`STACK-EPIC-10`, `SS-EP3-006`, `SS-EP4-003`, `SS-EP5-003`, `SS-EP8-001`, `SS-EP10-001`) + Macro Reclamation, Biomes & Federation (`EPIC-3`, `STORY-4.4`, `4.5`)" (COMPLETED & Host-Verified)

Per Combined PO Charter (`#332`–`#336`), Track A/B Architecture & UX Reviews (`#338`, `#340`), Independent Gatekeeper Audit (`#341`), and Coordinator Full-Host Gate (`#342`) — holding Scenario Waves A–F untouched pending multi-backlog Scenario redesign — **Sprint 33 Option A** delivered and host-verified its scenario-agnostic cross-track scope (`0` cross-track SP double-counting against `520 SP` Stack baseline and `OASIS-BACKLOG-V7.14` `526 SP`, closing **`SS-EP3-006` (`6 SP`)**, **`SS-EP4-003` (`7 SP`)**, **`SS-EP5-003` (`7 SP`)**, **`SS-EP8-001` (`7 SP`)**, and **`SS-EP10-001` (`8 SP`)** = **`+35 SP` closing `STACK-EPIC-10` `22/22 SP` `100% DONE`** -> **`6/17` Epics `100% DONE`** inside existing Stack `520 SP` alongside Track B **`STORY-3.1` (`7`), `3.3` (`6`), `3.4` (`6`), `3.5` (`8`), `4.4` (`5`), & `4.5` (`6`)** [`+38 SP`] closing **`EPIC-3` `42/42 SP` `100% DONE`** $\to$ **`14/21` Epics `100% DONE`** in `OASIS-BACKLOG-V7.14`):

| Track / Slice ID | Status & Parent Stories | Verified Sprint 33 Deliverables (`57` Native Targets, `46/46` Host CTest + Standalone ASan/UBSan) |
| :--- | :--- | :--- |
| **Track A: Pure-Integer Ed25519/FROST/Shamir, Spatial Oracle/Sharding, Signed `96B`/`128B` Pulse Timer, L2 Distance Bounding, L6 Read-Back & Headless Parity Runner + Suites `#45` & `#26` (`SS-EP3-006`, `SS-EP4-003`, `SS-EP5-003`, `SS-EP8-001`, `SS-EP10-001` DONE)** | **COMPLETED & Host-Verified** *(scoped `35 SP` inside existing `520 SP` closing **`STACK-EPIC-10` `100% DONE`**; `0` cross-track double-counting; `SS-EP4-003` uses pure-integer C++20 `ed25519_scalar.hpp` [`0` OpenSSL/`0` `fmov`] and `96B SignedActuatorCommandEnvelope` / `128B SignedActuatorSlot` preserving `uhai_ring_buffer.hpp` `80B ActuatorCommand`; `SS-EP8-001` `.github/workflows/sovereign_parity.yml` verified locally on ARM64 with remote x86_64 runner unexecuted locally; physical RS-485/Modbus/SocketCAN/`ATECC608A` drivers, SQLCipher, Arkworks BBS+, Oxigraph, gateway WSS frame upgrade, RocksDB, Wasmtime, Automerge/Yrs Rust FFI, live Linux systemd kernel mount [`systemctl`], `SS-EP8-005` Omega Valgrind/Fd gate, sibling wave forwarding, `SS-EP12-002/003` LoRa/`.bpmn`, `ContinuousDoubleAuction` retirement, & Scenario Waves A–F stay `[ ]`)* | **Pure-Integer Crypto (`src/stack/ed25519_scalar.hpp`):** Delivered standalone `-Wpadded -Werror` pure-integer `oasis::stack::crypto` (`Sha256`, `Sha512`, `Fe25519` radix-$2^{51}$, `GeP3`, scalar mod-$l$, `Ed25519`, `ShamirSecretSharing`, 2-round `FrostThreshold` with scalar `COL_ED25519_NO_VECTORIZE` / `COL_ED25519_NO_SLP` directives yielding `0` `fmov` / `0` FP opcodes under AppleClang `-O3`, `0` OpenSSL, `0` `unordered_map`), passing RFC 8032 Vectors 1–3, OpenSSL `EVP_DigestVerify` cross-interop (`#26`), & 3-of-5 FROST quorum signatures. **L3 Spatial Oracle & Sharding (`src/daemons/col-storaged/storaged_engine.hpp` — `SS-EP3-006`):** Added `48B MicrogridPartitionOp`, `64B MicrogridShardState`, `LocalizedMicrogridStateTrieEngine` (`S_local(u)` offline anti-double-spend & overdraw protection), and `80B`/`24B` `SpatialCorrelationOracleValidator` (`SOLAR_ARRAY`, `BOREHOLE_PUMP`, `WIND_TURBINE`, `BATTERY_BANK`; midnight/irradiance/`0 mA` pump spoofs quarantined with `QUALITY_SPOOF_SUSPECT=0x20` & `0` minted credits). **L4 Signed Actuator Pulse Timer (`src/daemons/col-execd/execd_self_host.hpp` — `SS-EP4-003`):** Preserved `uhai_ring_buffer.hpp` untouched; added `96B SignedActuatorCommandEnvelope`, `128B SignedActuatorSlot`, & `ActuatorCommandSignerVerifier` (`<= 60,000 ms` clamping, `ToUhaiActuatorCommand` bridging, & deterministic `StepHardwareTimers` valve `0x12` auto-close @ `15,000 ms`). **L5 Shamir & FROST (`src/daemons/col-kmsd/kms_assimilation.hpp` — `SS-EP5-003`):** Added `ShamirSocialRecoveryEngine` (3-of-5 key re-bind preserving 100% reputation & credentials, `m-1` failure) & `FrostThresholdCeremonyEngine`. **L2 Distance-Bounding (`src/daemons/col-meshd/main.cpp`):** Added pure-integer `VerifyMeshDistanceBoundingNs` (`c=299,792,458 m/s`, `<=50,000 m`, `delay_ns<=1`). **L6 Read-Back & Six-Stage UI (`src/daemons/col-gatewayd/gateway_server.hpp`, `core/1_simulation/src/web/js/{daemon_client,companion_l6}.js`, `#26` — `SS-EP10-001`):** Added `POST /api/l6/v1/readback` (`STAGE_4_READBACK_READY` / `readback_cid`), mutual OpenSSL <-> `ed25519_scalar` capability interop, & Six-Stage `Draft -> Read-Back -> Sign` Companion UI (`0` `<progress>`/`Atomics.wait`). **Headless Parity Runner & CI (`tools/sovereign_runner.cpp`, `.github/workflows/sovereign_parity.yml`, `#45` — `SS-EP8-001`):** Delivered `col_test_runner` (`col-test-runner`) 10-node x 10,000-tick SHA-256 Merkle parity (`86k–93k` TPS), registered **`#45` (`113/5`)** & Track B **`#46` (`367/7`)** in `CMakeLists.txt`, and extended `lint_anti_bleed.sh` + `test_anti_bleed_boundary.py` (`9/9`). |
| **Track B: `EPIC-3` Reclamation & Permaculture/Urban Biomes (`STORY-3.1, 3.3, 3.4, 3.5`) + Spatial Federation & Bounding (`STORY-4.4, 4.5`) + Suite `#46`** | **COMPLETED & Host-Verified** *(`STORY-3.1` `7`, `3.3` `6`, `3.4` `6`, `3.5` `8`, `4.4` `5`, `4.5` `6` = `+38 SP` closing `EPIC-3` `42/42 SP` `100% DONE` -> `14/21` Epics `100% DONE`, `60 DONE / 415 SP` in `OASIS-BACKLOG-V7.14`)* | Delivered `macro_infrastructure_reclamation.hpp` (wire-disconnect + wet/ungrounded shock guards, Joule conservation, `>30A`/`<10A` tariff ramp, `y=-2` trench, `<=35 PSI`/`<=25 L/min` saddle valve, `>40 L/min` alert, biochar swale filtration, `<1 ms` OTDR UHAI-only telemetry, demolition/salvage conserving `25 kg` urbanite + `3 kg` rebar; `0` digits/`%` in internal thoughts), `map_provider.hpp` (`ProceduralDenseUrbanGenerator` `64x64x64 dm` & `ProceduralPermacultureEcoVillageGenerator` `96x96x32 dm`, keeping default `128x128x16 dm` Lot 402 untouched), `spatial_federation_and_bounding.hpp` (128-bit integer RF distance-bounding `<=50,000 m`, `t_d<=1 ns`, & `8*sqrt(A)->6*sqrt(A)` bounding), `oasis_application.hpp`, & **`#46 Epic3MacroReclamationBiomesAndFederationTests` (`367/7` + ASan/UBSan)** (`0` tick allocs). |

- **Sprint 33 Verification Gate (`PASSED` — Coordinator Full-Host Gate `#342`):** Native build **`57/57` targets `[100%]`** (`-Wall -Wextra -Wpadded -Werror`, `0` errors/warnings), full-host CTest **`46/46 PASS` (`100%`, `0.86 sec`)** (`#12` `831/8`, `#16` `258/7`, `#19` `3,065/9`, `#21` `174/4`, **`#26` `144/5`**, `#35 ZeroAllocTickAndBpmnSyncTests` `679/3`, `#43` `102/7`, `#44` `793/5`, **`#45 L3L5CryptoOracleAndRunnerTests` `113/5`**, **`#46 Epic3MacroReclamationBiomesAndFederationTests` `367/7`**; Seatbelt sandbox subset **`43/43 PASS`**), standalone **ASan+UBSan** (`#35` `679/3` `0` tick allocs, **`#45` `113/5`**, **`#46` `367/7`**, `#26` `144/5` `0` leaks/UB), **`col_test_runner --nodes 10 --ticks 10000 --seed 1337 --min-tps 1000`** (`86,458` & `86,781 ticks/sec` Release, `37,739 ticks/sec` ASan+UBSan; identical `l3_ops=100000`, `l4_pulses=200`, `l4_auto_closes=200`, `total_exergy_uj=127203010`, `l3_merkle_root=9df0c3dfbdb8f9079a9598867e0a04266f273181ba2df041894beb6ececce8fa`, `l4_state_root=c3ce78be86a90756e7669a012cd8545e3dedf97d268dbc80829e3db9a028d0a6`, `sha256_merkle_root=e6750351505923f438d97713a73143189c9024fa58a5e70e76cac6d1d2b79167`), `col_meshd --verify-distance-rtt-ns` (`200000` `PROXIMITY_OK|distance_m=29979` `rc=0` / `40000000` `LOCAL_PROXIMITY_DENIED|distance_m=5995849` `rc=2`), **`test_adversarial_daemons.py` (`ALL DAEMON ADVERSARIAL TESTS PASSED (0 FAILURES)` across Tests A–G on full host)**, **`col_adversaryd --run-chaos-suites` (`[CHAOS PASS]`, `0` floats)**, **`scripts/lint_anti_bleed.sh` (`PASS` — `9/9` `test_anti_bleed_boundary.py` + `validate-manifest` `10`/`21`/`3`/`256 MiB` + `validate-cgroups` `320M` slice / `9` units + `verify-binaries OK: 0 float opcodes` incl. `0` `fmov` across all 5 L2–L5 `.o` targets & `sovereign_runner.cpp.o`/`#45.o`)**, `otool -L` `libsqlite3.dylib` strictly on `col_adversaryd` & `#43` and OpenSSL strictly on `col_gatewayd` (`#12`/`#26`), WASM **`build_wasm` (`[100%]`, `3.7M` `.wasm`, `ALLOW_MEMORY_GROWTH=0`, `6/6` JS `SYNC_OK`, `node --check` `6/6`)**, and **`scripts/verify_quality_gates.sh --sandbox --skip-build` (`ALL CHECKS PASSED (sandbox)`, `15/15` JSON blocks)**.

### 4.3m. Sprint 34 Charter: "Clean-Slate Pure-Software Polish Sweep (`SS-EP12-003` DONE, `SS-EP2-003` DTN Spool, `SS-EP5-007` FROST/PoTW, `SS-EP6-006` RFC 6455 WSS `/ws/v1`, `SS-EP12-002` UDS) + Track B (`EPIC-11`, `STORY-5.5`, `--sitl` CLI)" (COMPLETED & Host-Verified)

Holding Scenario Waves A–F untouched pending the multi-backlog Scenario redesign, **Sprint 34** closed every remaining scenario-agnostic pure-software deliverable across both backlogs (`0` cross-track SP double-counting against `520 SP` Stack baseline and `OASIS-BACKLOG-V7.15` `526 SP`: promoting **`SS-EP12-003` (`7 SP`)** to **`DONE`**, checking off **`+5` Tasks** across `SS-EP2-003` [`1, 3`], `SS-EP5-007` [`3, 4`], & `SS-EP12-002` [`1`], and upgrading **`SS-EP6-006`** with RFC 6455 `/ws/v1` + TLS 1.3 WSS -> **`40 DONE [292 SP]`**, **`144 [x] / 80 [ ]`**, alongside Track B **`STORY-5.5` (`7`), `11.1` (`8`), `11.2` (`8`), & `11.3` (`7`) [`+30 SP`]** closing **`EPIC-11` `23/23 SP` `100% DONE`** -> **`15/21` Epics `100% DONE`**, **`64 DONE / 445 SP`** in `OASIS-BACKLOG-V7.15`):

| Track / Slice ID | Status & Parent Stories | Verified Sprint 34 Deliverables (`58` Native Targets, `47/47` Host CTest + Standalone ASan/UBSan + `Test H`) |
| :--- | :--- | :--- |
| **Track A: Khronos BPMN XML, Upward Bundle/Delta Gates, `50 MiB` DTN Spool, 6-Daemon UDS Relays, 2-of-3 FROST & RFC 6455 WSS `/ws/v1` + Suites `#47` & `#26`** (`SS-EP12-003` **DONE**, `SS-EP2-003` T1/T3 `[x]`, `SS-EP5-007` T3/T4 `[x]`, `SS-EP12-002` T1 `[x]`, `SS-EP6-006` WSS) | **COMPLETED & Host-Verified** *(scoped inside existing `520 SP`; `0` cross-track double-counting; physical RS-485/Modbus/SocketCAN/SX1262 LoRa/`ATECC608A` drivers, physical VLAN 30 NIC binding, LMDB, SQLCipher, Arkworks BBS+, Oxigraph, RocksDB, Wasmtime, Automerge/Yrs Rust FFI, live Linux systemd [`systemctl`], `SS-EP8-005` Omega kill/Valgrind, remote x86_64 CI, `ContinuousDoubleAuction` retirement, & Scenario Waves A–F stay `[ ]`)* | **Khronos BPMN XML & Upward Compiler (`SS-EP12-003` DONE):** Added `core/4_orchestrator/workflows/wave_a_zero_software.bpmn` (`<bpmn:process id="wf_zero_software_lifecycle">`, all 5 Khronos phases + `IntermediateCatchEvent_DORMANT_EQUILIBRIUM` + `BoundaryEvent_SUBSTRATE_DRIFT_ADAPTER_REQUIRED` + `0` fiat tokens); added `UpwardBundleValidationReport`, `KhronosBpmnXmlReport`, `ValidateCompiledUpwardBpmnBundle`, `ParseAndValidateKhronosBpmnXml`, & `ValidateFranchiseDeltaSafetyGates` (`>= 347,150 mK`, `<= 277,150 mK`, `loto_locked == 1`) in `execd_self_host.hpp` + `--validate-policy` & `--validate-bpmn-xml` in `col-execd/main.cpp`; added `compile-upward --trace --out-dir` (`etc/collective/workflows/refined_policy.bpmn.json`, `etc/collective/intents/refined_policy.jsonld`, `etc/collective/deploy_manifest.json`) & `*.bpmn` validation in `tools/sdd_compiler/sdd_compiler.py`. **Persistent `50 MiB` DTN Spool (`SS-EP2-003` Tasks 1, 3 `[x]`):** Created `src/daemons/col-meshd/dtn_mmap_spool.hpp` (`kDefaultDtnSpoolCapBytes = 52,428,800 B`, `64B DtnSpoolHeader`, `16B DtnSpoolRecordHeader`, `DtnMmapSpoolRing` crash-safe `msync`, custody tombstones, critical-preserving oldest non-critical eviction) + `--dtn-spool` / `--dtn-spool-bytes` in `col-meshd/main.cpp`. **UDS Codecs, FROST Vouching & 6-Daemon Relays (`SS-EP5-007` Tasks 3, 4 `[x]`; `SS-EP12-002` Task 1 `[x]`):** Added `POTW_ATTEST|` (`3->4->5`) & `FRANCHISE_DELTA|` (`6->5->4`) adjacent codecs to `uds_ipc_transport.hpp`; added `ExecuteCryptographicFrostStewardVouchCeremony` & `GetVerifiedFrostVouchSignature` (`FrostThreshold` + `Ed25519::Verify`) in `kms_assimilation.hpp` + `col_kmsd --once` `frost_verified=1`; wired 6-daemon inward `MIGWAVE_V1|` (`col-adversaryd -> col-commonsd --poll-l7-wave -> col-kmsd -> col-execd -> col-storaged -> col-meshd -> UHAI`, keeping `col-adversaryd` strictly free of `--uds-out`), outward `POTW_ATTEST|` (`col-storaged --emit-potw-migrant-hash -> col-execd -> col-kmsd`), & `FRANCHISE_DELTA|` (`col-commonsd --emit-franchise-delta -> col-kmsd -> col-execd`). **RFC 6455 WSS `/ws/v1` (`SS-EP6-006`):** Added pure-integer `ComputeSha1`, `Base64StandardEncode`, `WebSocketRfc6455`, `/ws/v1` HTTP `101` (`405`/`400` guards), `ServeOnePlainClientFdForTest`, `BuildWebSocketReplyFrame`, & `"wss_rfc6455_enabled": true` in `gateway_server.hpp`. Registered **`#47` (`231/5`)**, updated `#26` (`185/6`), `test_adversarial_daemons.py` `Test H` (`H1`, `H2a`, `H2b`, `H3`), & `test_anti_bleed_boundary.py` (`10/10`). |
| **Track B: `STORY-5.5` Trace Recorder + `--sitl` CLI (`7.5`) + `EPIC-11` Closure (`11.1–11.3`)** | **COMPLETED & Host-Verified** *(`STORY-5.5` `7`, `11.1` `8`, `11.2` `8`, `11.3` `7` = `+30 SP` closing `EPIC-11` `23/23 SP` `100% DONE` -> `15/21` Epics `100% DONE`, `64 DONE / 445 SP` in `OASIS-BACKLOG-V7.15`)* | Created `simulation_trace_recorder.hpp` (`FailureModeKind`, `48B FailureTraceEvent`, 64-slot `SimulationFailureTraceRecorder`, zero-float `ExportTraceJson()`), wired `sitl_mode` & `trace_recorder_` in `oasis_application.hpp` (`RecordHomesteadDrudgeryDrop` auto-trace + WASM `-Wpadded` parity) and `--sitl`/`--ticks`/`--export-trace` CLI in `core/1_simulation/src/main.cpp`, verified 16-resident 72-hour cold-snap soak (`#47` Case 3), real 2-of-3 FROST `R3->R1` ceremony (`#47` Case 4), & ASan+UBSan `#35` (`679/3`) / `#47` (`231/5`) (`0` tick allocs). |

- **Sprint 34 Verification Gate (`PASSED`):** Native build **`58/58` targets `[100%]`** (`-Wall -Wextra -Wpadded -Werror`, `0` errors/warnings), full-host CTest **`47/47 PASS` (`100%`)** (`#12` `831/8`, `#16` `258/7`, `#19` `3,065/9`, `#21` `174/4`, **`#26` `185/6`**, `#35 ZeroAllocTickAndBpmnSyncTests` `679/3`, `#43` `102/7`, `#44` `793/5`, `#45` `113/5`, `#46` `367/7`, **`#47 Sprint34PolishCleanSlateTests` `231/5`**; Seatbelt sandbox subset **`44/44 PASS`**), standalone **ASan+UBSan** (`#35` `679/3` `0` tick allocs, **`#47` `231/5` `0` tick allocs** `0` leaks/UB), **`test_adversarial_daemons.py` (`ALL DAEMON ADVERSARIAL TESTS PASSED (0 FAILURES)` across Tests A–H on full host)**, **`col_adversaryd --run-chaos-suites` (`[CHAOS PASS]`, `0` floats)**, **`scripts/lint_anti_bleed.sh` (`PASS` — `10/10` `test_anti_bleed_boundary.py` + `validate-manifest` incl. `*.bpmn` + `validate-cgroups` `320M` slice / `9` units + `verify-binaries OK: 0 float opcodes` incl. `0` `fmov` across all 5 L2–L5 `.o` targets)**, `otool -L` `libsqlite3.dylib` strictly on `col_adversaryd` & `#43` and OpenSSL strictly on `col_gatewayd` (`#12`/`#26`), WASM **`build_wasm` (`[100%]`, `3.7M` `.wasm`, `ALLOW_MEMORY_GROWTH=0`, `6/6` JS `SYNC_OK`, `node --check` `6/6`)**, and **`scripts/verify_quality_gates.sh --sandbox --skip-build` (`ALL CHECKS PASSED (sandbox)`, `15/15` JSON blocks)**.

### 4.4. Live Implementation & Reconciliation Status Ledger (All 74 Stories — V5.14 Truth Baseline Post-Sprint 34)

Audited across all 9 compiled daemons (`src/daemons/*`), `src/stack/{ed25519_scalar.hpp,uds_ipc_transport.hpp,shared_stack_runtime.hpp}`, `core/4_orchestrator/workflows/wave_a_zero_software.bpmn`, `tools/sovereign_runner.cpp`, `.github/workflows/sovereign_parity.yml`, `deploy/systemd/*`, `core/1_simulation/src/uhai/uhai_ring_buffer.hpp`, `core/1_simulation/src/CMakeLists.txt`, `tools/sdd_compiler/`, `scripts/verify_quality_gates.sh`, and `core/1_simulation/src/tests/*` (`arch-v2-genesis` + Sprints 23–34 Host-Verified Closures):

| `**Live Status:**` Classification | Story Count | Story Points | Representative Epics & Code-Truth Notes |
| :--- | :--- | :--- | :--- |
| **`DONE`** | `40` | `292 SP` | **`SS-EP12-003` (`7 SP` — Sprint 34: standalone `wave_a_zero_software.bpmn` XML, `ParseAndValidateKhronosBpmnXml` / `--validate-bpmn-xml` / `--validate-policy`, `sdd_compiler.py compile-upward` + `*.bpmn`, `ZeroSoftwareLifecycleState`, & `YieldReason 0x05..0x08` + `#47` Case 2 / `Test H3`, `3/3 [x]`)**, **`SS-EP3-006` (`6 SP`)**, **`SS-EP4-003` (`7 SP`)**, **`SS-EP5-003` (`7 SP`)**, **`SS-EP8-001` (`7 SP`)**, **`SS-EP10-001` (`8 SP` -> `STACK-EPIC-10` `22/22 SP` `100% DONE`)**, **`SS-EP7-001`..`007` (`STACK-EPIC-7` `53/53 SP` `100% DONE`)**, **`SS-EP5-004`..`006` (`20 SP`)**, **`SS-EP6-001`/`003`/`005` (`20 SP`)**, **`SS-EP3-003`..`005` (`23 SP`)**, **`SS-EP4-002`/`004` (`15 SP`)**, **`SS-EP8-006` (`7 SP`)**, **`SS-EP9-001`..`003` (`STACK-EPIC-9` `22/22 SP` `100% DONE`)**, **`SS-EP10-002`..`003` (`14 SP`)**, **`SS-EP11-001`..`003` (`STACK-EPIC-11` `24/24 SP` `100% DONE`)**, **`SS-EP12-001` (`8 SP`)**, **`SS-EP13-001`..`003` (`STACK-EPIC-13` `22/22 SP` `100% DONE`)**, & **`SS-EP14-001`..`003` (`STACK-EPIC-14` `22/22 SP` `100% DONE`)** *(all S26–S34 verified closures preserved; **`6/17` Stack Epics `100% DONE`**; physical RocksDB, LMDB, SQLCipher, Arkworks BBS+, Oxigraph, Wasmtime, Automerge/Yrs Rust FFI, live Linux systemd kernel mount [`systemctl`], physical VLAN 30 NIC binding, physical Modbus/SocketCAN/SX1262 LoRa/`ATECC608A` drivers, `ContinuousDoubleAuction` retirement, & Scenario Waves A–F remain `[ ]`)* |
| **`PARTIAL`** | `11` | `78 SP` | Includes **`SS-EP2-003`** *(Sprint 34 Tasks 1 & 3 `[x]`: `50 MiB` `DtnMmapSpoolRing` + `#47` Case 5; LMDB Task 2 `[ ]`)*, `SS-EP2-004`, `SS-EP3-001` *(Task 3 `[x]`; Automerge/Yrs Rust FFI `[ ]`)*, `SS-EP3-002`, `SS-EP4-001`, `SS-EP4-005`, `SS-EP5-001`, **`SS-EP5-007`** *(Sprint 34 Tasks 3 & 4 `[x]`: `POTW_ATTEST|` `L3->L4->L5` + real 2-of-3 FROST `ExecuteCryptographicFrostStewardVouchCeremony` + `#47` Case 4 + `Test H2a`; SQLCipher Task 2 `[ ]`)*, `SS-EP6-004`, `SS-EP8-002` *(Task 1 `[x]` across `47/47` CTests & `--run-chaos-suites`; G1–G4 physical hardware probes & edge CI/CD `[ ]`)*, `SS-EP8-003`. |
| **`AMENDED / PARTIAL`** | `0` | `0 SP` | Zero remaining `AMENDED / PARTIAL` stories (`SS-EP5-006` [`6 SP`] verified & promoted to **`DONE [V5.0 Amended]`** in Sprint 31, keeping superseded Task 2 `logarithmic voting weight transformation` honestly `[ ]`). |
| **`PARTIAL (Sprints 23–34 Slices Complete)`** | `3` | `21 SP` | `SS-EP1-005` (`6 SP`), **`SS-EP6-006` (`8 SP` — Sprint 34 RFC 6455 `/ws/v1` + TLS 1.3 WSS `#26` `185/6`; physical VLAN 30 NIC binding `[ ]`)**, **`SS-EP12-002` (`7 SP` — Sprint 34 Task 1 `[x]`: `FRANCHISE_DELTA|` `L6->L5->L4` UDS + `#47` Case 4 + `Test H2b`; physical `col-meshd` LoRa replication `[ ]`)** — Sprints 23–34 verified slices **`COMPLETED (Host-Verified)`** (`SS-EP12-003` [`7 SP`] promoted to **`DONE`** in Sprint 34). |
| **`NOT STARTED (Sprints 23–24 Slices Complete)`** | `2` | `12 SP` | `SS-EP15-002` (`6 SP`), `SS-EP15-003` (`6 SP`) — Sprints 23–24 technical slices verified (`QualityFlags` `0x04..0x20`, `80B ActuatorCommand`, QUDT 17-code Edge SI normalizer, V5 UHAI zero-float ABI); Wave A workflows held pending multi-backlog Scenario redesign. |
| **`NOT STARTED`** | `18` | `117 SP` | `11` stories (`77 SP`) across `Epics 1–8` (`ATECC608A`, Modbus/SocketCAN, Reticulum, Dark Fiber, Ed25519 body ceremony, BBS+, Oxigraph, Chassis, `netem`, Valgrind/Omega) + `7` remaining stories (`40 SP`) across **`STACK-EPIC-15..17`** (`SS-EP15-001` `6 SP`, `STACK-EPIC-16` `16 SP`, `STACK-EPIC-17` `18 SP`, held pending Scenario redesign). |
| **Total Reconciled Baseline (`5.14.0-RELEASE`)** | **`74`** | **`520 SP`** | Exact invariant across `17 Epics` (`Epics 1–9`: `356 SP`; `STACK-EPIC-10..17`: `164 SP`), **`144 [x]` completed / `80 [ ]` pending technical tasks (`224` total)**, synchronized with `PRODUCT_BACKLOG_V7.md` (`OASIS-BACKLOG-V7.15`: `79 Stories / 526 SP`, **`64 DONE (445 SP)`** closing **`EPIC-11` `23/23 SP` `100% DONE`** -> **`15/21` Epics `100% DONE`**). |

## 5. Epic 1: Layer 1 — Physical Reality, Energy Harvesting & Hardware Root-of-Trust (`col-telemetryd`)

### User Story 1.1: Multi-Tier Hardware Root-of-Trust & Chassis Tamper Zeroization Daemon
**Epic:** Epic 1 (Layer 1: Physical Reality)  
**Story ID:** SS-EP1-001  
**Points:** 8 SP | **Sprint:** 1 | **Priority:** P0 Critical  
**Live Status:** NOT STARTED *(Software simulation runtime in `col-telemetryd`/`SharedStackRuntime`; `ATECC608A` CryptoAuthLib I2C & `libgpiod` hardware drivers deferred)*  
**Persona:** As a Sovereign Node Operator,  
**Goal:** I want `col-telemetryd` to initialize its cryptographic identity directly from a hardware secure element (Microchip ATECC608A) and immediately zeroize ephemeral keys upon physical chassis breach,  
**Benefit:** So that physical capture or theft of an off-grid node by hostile actors cannot compromise the bioregional Web of Trust or forge telemetry proofs.

#### Technical Specifications & Architecture
- **Daemon:** `col-telemetryd` running with Linux capabilities `CAP_SYS_RAWIO` and real-time scheduling priority `SCHED_FIFO` (priority 50).
- **Hardware Integration:** Communicates with Microchip ATECC608A over I2C (`/dev/i2c-1`) using the CryptoAuthLib HAL. Primary node DID seed is burned into Slot 0 (locked, non-exportable).
- **Tamper Circuit:** Chassis enclosure microswitch wired to an interrupt-driven GPIO line (`/dev/gpiochip0`, pin 17).
- **Zeroization Pipeline:** On interrupt trigger, kernel ISR signals daemon to issue atomic hardware command zeroizing volatile keys in $\le 12\text{ }\mu\text{s}$, writes an immutable tamper flag to NVRAM, and sends `SIGTERM` to `col-kmsd`.

```protobuf
syntax = "proto3";
package collective.l1;

message ChassisStatus {
  bool enclosure_locked = 1;
  bool tamper_circuit_closed = 2;
  uint32_t boot_counter = 3;
  bytes root_public_key = 4;
  uint64_t uptime_seconds = 5;
}

message ZeroizeKeysResponse {
  bool zeroization_confirmed = 1;
  uint64_t timestamp_hlc = 2;
  bytes hardware_attestation = 3;
}
```

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Physical enclosure tamper triggers immediate zeroization
  Given an operational edge node with locked ATECC608A Slot 0
  When the physical chassis tamper switch is tripped (circuit opened)
  Then col-telemetryd executes key zeroization within <= 12 microseconds
  And writes an immutable tamper record to non-volatile EEPROM
  And all subsequent cryptographic operations return EPERM until in-person re-keying ceremony.
```

#### Technical Tasks
- [ ] Implement ATECC608A I2C driver integration using Microchip CryptoAuthLib.
- [ ] Configure GPIO edge interrupt handler in Linux sysfs/libgpiod with debouncing ($\le 2\text{ ms}$).
- [ ] Implement atomic zeroization routine and panic state transition.
- [ ] Add hardware test fixture asserting sub-millisecond zeroization upon signal trip.

---

### User Story 1.2: Asynchronous RS-485 Modbus RTU Energy Telemetry & SocketCAN BMS Drivers
**Epic:** Epic 1 (Layer 1: Physical Reality)  
**Story ID:** SS-EP1-002  
**Points:** 8 SP | **Sprint:** 1 | **Priority:** P0 Critical  
**Live Status:** NOT STARTED *(Uses SITL simulated UHAI energy telemetry; physical RS-485 Modbus RTU & SocketCAN BMS drivers deferred)*  
**Persona:** As a Microgrid Electrical Steward,  
**Goal:** I want `col-telemetryd` to poll solar charge controllers via RS-485 Modbus RTU and battery management systems via SocketCAN asynchronously,  
**Benefit:** So that real-time voltage, current, state-of-charge, and temperature telemetry are sampled at 10 Hz without blocking system execution.

#### Technical Specifications & Architecture
- **Reactor:** Linux `epoll` reactor monitoring non-blocking serial file descriptors (`/dev/ttyUSB0`) and SocketCAN network interface (`can0`).
- **Protocols Supported:**
  - Modbus RTU (libmodbus asynchronous wrapper) polling Victron SmartSolar MPPT and Schneider Conext inverters.
  - SocketCAN (J1939 CAN 2.0B) polling Daly / Seplos LiFePO4 battery management systems at 250 kbps.
- **Telemetry Packing:** Ingests raw registers, applies scaling factors, validates physical boundaries, and packs into 40-byte `TelemetrySample` structs (wrapped in 64-byte cache-line-isolated `TelemetrySlot` ring entries).

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: High-frequency Modbus and CAN telemetry sampling
  Given a 48V LiFePO4 battery bank and 5 kW solar array connected via CAN and RS-485
  When col-telemetryd executes its 10 Hz epoll loop for 60 seconds
  Then it records exactly 600 samples per register without dropped frames
  And p99 telemetry ingest latency from serial read to IPC emission is <= 5.0 ms
  And corrupted CRC checksum frames are quarantined with QUALITY_OUT_OF_BOUNDS.
```

#### Technical Tasks
- [ ] Implement asynchronous epoll reactor for RS-485 serial ports with custom timeout timers.
- [ ] Implement SocketCAN frame reader and J1939 PGN parser for battery pack metrics.
- [ ] Add CRC16 and CAN frame validation tests with simulated bit errors.

---

### User Story 1.3: Hardware Actuator Drivers & Safety Interlocks for the 25 Canonical Scenarios (Waves A–F)
**Epic:** Epic 1 (Layer 1: Physical Reality)  
**Story ID:** SS-EP1-003  
**Points:** 8 SP | **Sprint:** 1 | **Priority:** P0 Critical  
**Live Status:** NOT STARTED *(Uses virtual UHAI ring actuation; `libgpiod` relay drivers & 50 ms hardware loopback fixture deferred)*  
**Persona:** As an Edge Infrastructure Engineer,  
**Goal:** I want `col-telemetryd` to implement dedicated hardware actuator drivers and fail-safe safety interlocks for all 25 canonical SDD scenarios across Waves A–F,  
**Benefit:** So that physical equipment (CNC spindles, kiln valves, microgrid breakers, medical refrigeration, and Scenario Zero server racks) operates safely and shuts down immediately upon sensor anomaly.

#### Technical Specifications & Architecture
- **Hardware Drivers Configured:**
  - `SCN-ZERO-SOFTWARE` (Server Rack Power Telemetry, Hydronic Waste-Heat Coupling Valves $\ge 8{,}000\,\mathrm{bp}$)
  - `SCN-SIGMA-BURNOUT` (Personal Sanctuary Quiet-Shield Acoustic Sensors $\le 380\,\mathrm{cB}$ night [`38.0 dBA`] / $\le 300\,\mathrm{cB}$ bedroom `reed-switch` latch [`30.0 dBA`]; `col-gatewayd` divides legacy `3,800 mB` input literals by `10`)
  - `SCN-ALPHA-FAB` (CNC Spindle Relays, Stepper Enable Pins)
  - `SCN-GAMMA-KITCHEN` (Induction Cooktop Power Limiters, Shelf-Clearance Load Cells, Greywater Valves)
  - `SCN-DELTA-CHILDCARE` (Magnetic Door Strikes, Zero Camera Hardware)
  - `SCN-THETA-FOUNDRY` (Induction Furnace Contactors, Emergency Thermal Dump Relays $\le 50\text{ ms}$)
  - `SCN-ETA-COPPICE` & `SCN-MU-EXTRACTION` (Pyrolysis Retort Thermocouple Valves, Gas Flares)
  - `SCN-CHI-PARAMEDIC` (Cold Chain Vaccine Compressor Contactors, AED Battery Monitors)
  - `SCN-UPSILON-SHOCK` & `SCN-OMEGA-DECOUPLING` (Motorized ATS Transfer Switches, Grid Contactor Disconnects)
- **Hard Safety Interlocks:** Independent firmware watchdog and thermal cutoff relays wired in series with software logic. If thermal threshold is breached, physical power is cut regardless of software state.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Micro-foundry thermal dump triggered on overheating
  Given col-telemetryd controlling induction furnace contactors for SCN-THETA-FOUNDRY
  When optical pyrometer reads temperature exceeding 1,450 deg C
  Then hardware safety interlock fires within <= 50 ms cutting main contactor power
  And emits an emergency ActuationInterlockTriggered event to Layer 2
  And requires explicit steward physical reset before contactor can re-energize.
```

#### Technical Tasks
- [ ] Implement GPIO relay driver matrix using Linux libgpiod with pulse-width safety clamps.
- [ ] Implement automated scenario actuator driver profiles for all 25 canonical SDD scenarios across Waves A–F.
- [ ] Add hardware loopback testing verifying contactor trip latency $\le 50\text{ ms}$.

---

### User Story 1.4: Real-Time Thermodynamic Exergy & Thermal Transducer Telemetry Pipeline
**Epic:** Epic 1 (Layer 1: Physical Reality)  
**Story ID:** SS-EP1-004  
**Points:** 5 SP | **Sprint:** 1 | **Priority:** P0 Critical  
**Live Status:** NOT STARTED *(MAX31865 RTD SPI driver & polynomial steam library deferred; simulation uses integer `_uj`/`_mK` helpers)*  
**Persona:** As a Cybernetics Theorist,  
**Goal:** I want `col-telemetryd` to compute real-time exergy flows ($\Phi_{in}, \Phi_{out}$) from raw physical sensor transducers,  
**Benefit:** So that the thermodynamic quality of energy (useful work potential, second law efficiency) is passed directly to the ledger rather than raw scalar kilowatt-hours.

#### Technical Specifications & Architecture
- **Transducers:** PT100/PT1000 RTD temperature sensors (SPI interface via MAX31865), mass flow meters (pulse counter GPIO), and DC/AC power meters.
- **Exergy Formula:** For thermal fluid streams, computes flow exergy:
  $$ex = \dot{m} \cdot \left[ (h - h_0) - T_0 (s - s_0) \right]$$
  where $T_0$ is ambient reference temperature ($293.15\text{ K}$), $h$ is enthalpy, and $s$ is entropy.
- **Wire Tagging:** Ingests samples, sets `unit_type = WATTS`, and populates `quality_flags = QUALITY_HARDWARE_ROOT`.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Solar thermal exergy computation
  Given a water flow rate of 10 L/min entering at 20 deg C and exiting at 60 deg C
  When col-telemetryd evaluates the exergy equation with ambient T0 = 20 deg C
  Then it calculates net thermal exergy rate of 342.1 Watts (versus 27.9 kW raw enthalpy)
  And packages the result into a verified TelemetrySample with QUALITY_HARDWARE_ROOT.
```

#### Technical Tasks
- [ ] Implement MAX31865 RTD SPI driver with fault detection (open/short circuit).
- [ ] Implement thermodynamic exergy library in C++20 with polynomial water steam tables.
- [ ] Add unit test verifying Carnot and flow exergy limits across temperature spans.

---

### User Story 1.5: Hardware Watchdog Supervision, Brownout Recovery & Strict Physical Airgap Interlock
**Epic:** Epic 1 (Layer 1: Physical Reality)  
**Story ID:** SS-EP1-005  
**Points:** 6 SP | **Sprint:** 1 | **Priority:** P0 Critical  
**Live Status:** PARTIAL (Sprints 23–24 Slices Complete — `S23-UHAI-QF-02` & `S24-UHAI-V5-01` Verified) *(Baseline `0x02` `HardwareAirgapFilter` + **Sprint 23 `S23-UHAI-QF-02`:** `QualityFlags` `0x04/0x08 -> 0x10/0x20`, added `0x04`/`0x08`, `IsHardwareProvenanceTierFlag()` + **Sprint 24 `S24-UHAI-V5-01` Verified:** `col-telemetryd/main.cpp` consumes V5 `40B TelemetrySample` [`UHAI_VERSION = 2`, `sample_rate_mhz`, `homeostatic_strain_bp`, `0` float/double] verified in `21/21` full-host CTest & `test_adversarial_daemons.py` [`0 FAILURES` on host]; `/dev/watchdog` & brownout FSM remain `[ ]`)*  
**Persona:** As a Quality Engineer,  
**Goal:** I want `col-telemetryd` to supervise an external hardware watchdog timer, handle brownouts gracefully, and enforce the physical airgap barring simulated telemetry from edge relays,  
**Benefit:** So that edge nodes recover autonomously from power starvation and synthetic simulator commands can never actuate physical machinery.

#### Technical Specifications & Architecture
- **Watchdog:** Serviced via `/dev/watchdog` (Linux watchdog API) with an 8-second timeout. If the 10 Hz reactor thread stalls for $> 6$ seconds, the hardware resets the SoC.
- **Brownout Recovery:** Monitors DC bus voltage. If $V_{bus} < 44.0\text{ V}$ (for 48V LiFePO4), initiates orderly shutdown of non-critical daemons, leaves L1/L2 in ultra-low-power sleep ($< 500\text{ mW}$), and auto-boots when $V_{bus} > 51.2\text{ V}$.
- **Strict Airgap Interlock:** Ingress filter asserts that incoming `ActuatorCommand` packets must originate from Layer 4 execution keys and target physical relays only when accompanying telemetry carries `QUALITY_HARDWARE_ROOT`. Packets flagged `QUALITY_SIMULATED` are physically dropped at socket ingress.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Simulated telemetry command rejected at hardware airgap
  Given an external SITL simulator emitting ActuatorCommand targeting physical relay 0x05
  When the incoming packet payload carries quality_flags = QUALITY_SIMULATED (0x01)
  Then col-telemetryd drops the command immediately with EACCES
  And logs an AirgapSecurityBreachAttemptEvent to the system journal
  And physical relay 0x05 remains completely unenergized.
```

#### Technical Tasks
- [ ] Implement `/dev/watchdog` keep-alive pinger in the reactor event loop.
- [ ] Implement brownout state machine with hysteretic voltage recovery thresholds.
- [x] Implement strict airgap validation filter rejecting `QUALITY_SIMULATED` packets. *(Baseline `0x02` predicate in `src/daemons/col-telemetryd/airgap_filter.hpp` & `test_airgap_filter.cpp`; **Sprint 23 `S23-UHAI-QF-02` COMPLETED & Verified:** shifted `QualityFlags` `0x04/0x08 -> 0x10/0x20` + added `0x04/0x08` Stage I/II flags & `IsHardwareProvenanceTierFlag()` preserving strict `0x02` relay interlock)*

---

## 6. Epic 2: Layer 2 — Delay-Tolerant Mesh, Reticulum Transport & Telemetry Ingress (`col-meshd`)

### User Story 2.1: Reticulum Cryptographic Mesh Routing Engine & 128-Bit Addressing
**Epic:** Epic 2 (Layer 2: Delay-Tolerant Mesh)  
**Story ID:** SS-EP2-001  
**Points:** 8 SP | **Sprint:** 1 | **Priority:** P0 Critical  
**Live Status:** NOT STARTED *(Runtime uses `GhostMeshTransport` proxy in `col-meshd/main.cpp` with `Libp2pMeshTransport` commented at `L272`; Reticulum & Curve25519/AES deferred)*  
**Persona:** As a Mesh Infrastructure Steward,  
**Goal:** I want `col-meshd` to route telemetry and governance envelopes over the Reticulum Network Stack (RNS) using 128-bit truncated SHA-256 destination hashes,  
**Benefit:** So that nodes communicate securely over untrusted ad-hoc radio links without central IP address assignment, domain name servers, or telecommunication providers.

#### Technical Specifications & Architecture
- **Routing Engine:** Embedded C++20 / Rust implementation of the Reticulum Protocol.
- **Addressing:** Destination addresses derived as $\mathrm{Hash}_{128}(K_{\mathrm{identity}} \parallel \text{"collective.node"})$.
- **Packet Structure:** 500-byte maximum MTU optimized for low-bandwidth LoRa links. Packets encrypted using ephemeral Curve25519 ECDH + AES-256-CBC with HMAC-SHA256 authentication.
- **Routing Table:** Next-hop distance-vector table maintaining hop count, roundtrip latency, and SNR per destination.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Ad-hoc packet routing across 3-hop mesh
  Given Node A, Node B, and Node C in a linear mesh topology (A <-> B <-> C)
  When Node A sends a 128-byte encrypted state update to Node C's Reticulum destination hash
  Then Node B forwards the packet without inspecting payload contents
  And Node C decrypts and authenticates the packet within <= 250 ms
  And zero IP routing or DNS lookups are performed.
```

#### Technical Tasks
- [ ] Implement Reticulum packet header serializer and deserializer.
- [ ] Implement Curve25519 ECDH ephemeral key exchange and AES-256-CBC cipher pipeline.
- [ ] Add multi-hop routing test harness simulating packet forwarding across 5 nodes.

---

### User Story 2.2: Multi-Bearer Transport Manager with Automatic LoRa / 802.11s / Ethernet Failover
**Epic:** Epic 2 (Layer 2: Delay-Tolerant Mesh)  
**Story ID:** SS-EP2-002  
**Points:** 7 SP | **Sprint:** 1 | **Priority:** P0 Critical  
**Live Status:** NOT STARTED *(No SX1262 LoRa SPI or Linux netlink failover driver in live tree)*  
**Persona:** As an Edge Infrastructure Engineer,  
**Goal:** I want `col-meshd` to multiplex traffic seamlessly across Semtech SX1262 LoRa, 802.11s Wi-Fi mesh, and wired dark fiber,  
**Benefit:** So that nodes utilize high-bandwidth links when available and automatically fall back to long-range radio when fiber cuts occur.

#### Technical Specifications & Architecture
- **Physical Bearers:**
  - Semtech SX1262 SPI LoRa transceiver (915 MHz US / 868 MHz EU, spreading factor SF7–SF10, bandwidth 125 kHz).
  - Linux `wlan0` configured in 802.11s mesh mode with mesh ID `collective-mesh`.
  - Wired Gigabit Ethernet (`eth0` / dark fiber).
- **Metric Controller:** Evaluates link quality every 1 second based on Packet Error Rate (PER) and RSSI. Routes bulk data over 802.11s/Ethernet; duplicates critical alarms across LoRa and Ethernet simultaneously.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Automatic bearer failover during fiber disconnection
  Given an active link streaming state updates over Gigabit Ethernet
  When the Ethernet cable is physically severed
  Then col-meshd detects carrier loss within <= 100 ms
  And shifts routing to Semtech SX1262 LoRa without dropping inflight transactions
  And rate-limits subsequent frame emissions to match LoRa link capacity (max 5.4 kbps).
```

#### Technical Tasks
- [ ] Implement SX1262 SPI driver with CAD (Channel Activity Detection).
- [ ] Implement Linux netlink socket monitor tracking 802.11s and Ethernet link states.
- [ ] Add failover test simulating sudden cable detachment under active load.

---

### User Story 2.3: Delay-Tolerant Store-and-Forward Packet Queue (50 MB Ring) & LMDB Peerstore
**Epic:** Epic 2 (Layer 2: Delay-Tolerant Mesh)  
**Story ID:** SS-EP2-003  
**Points:** 6 SP | **Sprint:** 1 | **Priority:** P0 Critical  
**Live Status:** PARTIAL *(**Sprint 34 Tasks 1 & 3 `[x]` Verified:** created `src/daemons/col-meshd/dtn_mmap_spool.hpp` [`kDefaultDtnSpoolCapBytes = 52,428,800 B` (`50 MiB`), `64B DtnSpoolHeader`, `16B DtnSpoolRecordHeader`, `DtnMmapSpoolRing` crash-safe `msync` FIFO w/ custody tombstones & selective oldest non-critical eviction preserving critical packets], wired `--dtn-spool` / `--dtn-spool-bytes` into `col-meshd/main.cpp` [`0` FP/`0` `fmov` opcodes], & verified crash-restart persistence in `#47 Sprint34PolishCleanSlateTests` Case 5 + `Test H1`; Task 2 LMDB peerstore stays `[ ]`)*  
**Persona:** As an Off-Grid Node Steward,  
**Goal:** I want `col-meshd` to store outbound packets in a persistent 50 MB spool when peers are unreachable,  
**Benefit:** So that mobile data mules or intermittent radio connections guarantee eventual delivery of state without packet loss.

#### Technical Specifications & Architecture
- **Spool Storage:** Persistent ring buffer at `/var/lib/collective/l2/dtn_spool.dat` capped strictly at 50 MB. Oldest non-critical packets are evicted with an alert if capacity is exceeded.
- **Peerstore:** Embedded Lightning Memory-Mapped Database (LMDB) storing peer public keys, Reticulum destination hashes, last seen timestamps, and link performance metrics.
- **Delivery Receipts:** Implements Custody Transfer Protocol where receiving nodes send cryptographically signed receipts before the sender removes the packet from its spool.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Delay-Tolerant Networking store-and-forward delivery
  Given Node A attempting to send 5 MB of telemetry to Node B while Node B is offline
  When Node A enqueues packets into col-meshd
  Then packets are persisted to the 50 MB DTN spool in LMDB
  When Node B reconnects 12 hours later
  Then Node A automatically flushes the spooled packets in causal order
  And both nodes confirm delivery with signed receipts.
```

#### Technical Tasks
- [x] Implement bounded 50 MB memory-mapped spool ring buffer. *(COMPLETED & Host-Verified Sprint 34 — `DtnMmapSpoolRing` in `src/daemons/col-meshd/dtn_mmap_spool.hpp` [`kDefaultDtnSpoolCapBytes = 52,428,800 B`, `64B DtnSpoolHeader`, `16B DtnSpoolRecordHeader`, `msync`, custody tombstones, critical-preserving eviction] + `--dtn-spool` / `--dtn-spool-bytes` in `col-meshd`, `0` float/`fmov` opcodes)*
- [ ] Integrate LMDB key-value store for Reticulum peer metadata.
- [x] Add unit test verifying FIFO spool persistence across sudden daemon restarts. *(COMPLETED & Host-Verified Sprint 34 — `#47 Sprint34PolishCleanSlateTests` Case 5 + `Test H1` + `test_anti_bleed_boundary.py` `10/10`)*

---

### User Story 2.4: UHAI Asynchronous SITL Adapter & Lock-Free IPC Ring Buffer
**Epic:** Epic 2 (Layer 2: Delay-Tolerant Mesh)  
**Story ID:** SS-EP2-004  
**Points:** 7 SP | **Sprint:** 1 | **Priority:** P0 Critical  
**Live Status:** PARTIAL *(`LockFreeSpscRing` / `SharedRingHeader` C++20 active with full V5 zero-float UHAI structs [`UHAI_VERSION = 2`, `40B TelemetrySample`, `288B SpatialIntentPayload`, `64B FlowContract`, `TOTAL_SHM_SIZE == 65,728`, `TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872`] verified in `S24-UHAI-V5-01` & `21/21` full-host CTest [Seatbelt skips POSIX `shm_open`]; `SOCK_SEQPACKET` UDS & ARM64 `< 50 us` latency `[ ]`)*  
**Persona:** As a Systems Simulation Engineer,  
**Goal:** I want `col-meshd` to expose a lock-free shared-memory ring buffer and Unix Domain Socket for external Software-In-The-Loop (SITL) simulator telemetry ingress,  
**Benefit:** So that external simulators (e.g. Oasis) stream high-throughput synthetic sensor telemetry with sub-50 microsecond roundtrip latency.

#### Technical Specifications & Architecture
- **Ingress Channels:**
  - Shared memory file `/dev/shm/uhai_telemetry` (`TOTAL_SHM_SIZE = 65728`) mapped with the 192-byte `SharedRingHeader` (`RING_CAPACITY = 1024`) and 64-byte `TelemetrySlot` entries for zero-copy read/write (`core/1_simulation/src/uhai/uhai_ring_buffer.hpp`).
  - Unix Domain Socket `/run/collective/ipc/sitl.sock` (`SOCK_SEQPACKET`).
- **Telemetry Validation:** Checks 40-byte `TelemetrySample` (`alignas(8)`) and 64-byte `TelemetrySlot` (`alignas(64)`) layout invariants (`-Wpadded -Werror`). Enforces `quality_flags = QUALITY_SIMULATED` on all incoming SITL frames. Forwards validated frames to Layer 3 via `/run/collective/ipc/l2_l3.sock`.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: SITL high-frequency synthetic telemetry stream
  Given the Oasis engine connected to /run/collective/ipc/sitl.sock
  When Oasis streams 10,000 synthetic TelemetrySample structs at 1,000 samples/sec
  Then col-meshd ingests all samples with p99 latency <= 50 microseconds
  And all samples are tagged with QUALITY_SIMULATED before forwarding to Layer 3
  And zero memory allocations or buffer overflows occur.
```

#### Technical Tasks
- [x] Implement lock-free circular ring buffer with atomic head/tail pointers in C++20. *(`LockFreeSpscRing` / `SharedRingHeader` in `uhai_ring_buffer.hpp` [`UHAI_VERSION = 2`] & `test_uhai_ring_buffer.cpp` [CTest `#1`]; host `21/21` PASS, Seatbelt skips POSIX `shm_open`, non-shm filter `12,441` assertions PASS)*
- [ ] Implement `SOCK_SEQPACKET` socket server handling SITL connections.
- [ ] Add latency benchmark test asserting $< 50\text{ }\mu\text{s}$ roundtrip on ARM64.

---

### User Story 2.5: Telecom Dark Fiber Ingress, Carrier Intertie & Sub-Mesh Bridging
**Epic:** Epic 2 (Layer 2: Delay-Tolerant Mesh)  
**Story ID:** SS-EP2-005  
**Points:** 6 SP | **Sprint:** 1 | **Priority:** P1 High  
**Live Status:** NOT STARTED *(WireGuard control plane & CBR padding deferred)*  
**Persona:** As a Bioregional Network Architect,  
**Goal:** I want `col-meshd` to interface with telecom dark fiber pairs and commercial transit backbones through encrypted WireGuard tunnels,  
**Benefit:** So that distant valley sub-meshes bridge together over leased legacy fiber without exposing internal routing topology.

#### Technical Specifications & Architecture
- **Carrier Interface:** Integrates with Linux WireGuard kernel module (`wg0`) running ChaCha20-Poly1305.
- **Traffic Shaping:** Enforces constant-bitrate (CBR) packet padding and dummy traffic generation. External observers analyzing fiber traffic see only constant-size encrypted frames at constant intervals, defeating traffic analysis attacks.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Dark fiber bridge connects two disconnected mountain valleys
  Given Valley A mesh and Valley B mesh separated by 50 km of legacy dark fiber
  When col-meshd establishes a WireGuard carrier tunnel over the dark fiber
  Then both valleys route Reticulum packets as a unified Layer 2 mesh
  And dummy traffic padding obscures bursty communication patterns.
```

#### Technical Tasks
- [ ] Implement WireGuard control plane manager in C++.
- [ ] Implement constant-bitrate traffic padding generator for carrier links.
- [ ] Add integration test verifying sub-mesh bridging across emulated WAN latency.

---

## 7. Epic 3: Layer 3 — Thermodynamic Ledger, CRDT Replication & Valuenomics Minting (`col-storaged`)

### User Story 3.1: Compact Delta-Based CRDT Engine (Automerge/Yrs) & HLC Causal Replication
**Epic:** Epic 3 (Layer 3: Thermodynamic Ledger)  
**Story ID:** SS-EP3-001  
**Points:** 8 SP | **Sprint:** 2 | **Priority:** P0 Critical  
**Live Status:** PARTIAL *(C++20 Kulkarni-Demir `HlcClock` [`<=500 ms` drift clamp] & `std::map`-backed `DeltaCrdtLedgerEngine` `24B StateDeltaOp` reconciler + `100,000`-op shuffled FNV-1a convergence verified in `#34 UdsMultiDaemonIpcAndCrdtTests` [`135/3`] & host `Test G`; external Automerge/Yrs Rust FFI deferred `[ ]`)*  
**Persona:** As a Sovereign Node Operator,  
**Goal:** I want `col-storaged` to synchronize bioregional ledger state using compact delta-based Conflict-free Replicated Data Types (CRDTs) ordered by Hybrid Logical Clocks (HLC),  
**Benefit:** So that concurrent, offline edits across disconnected nodes merge deterministically without merge conflicts or central coordinators.

#### Technical Specifications & Architecture
- **Daemon:** `col-storaged` running delta CRDT replication (`DeltaCrdtLedgerEngine` C++20 `std::map` engine verified; external Automerge / Yrs Rust FFI deferred `[ ]`).
- **Causality:** Kulkarni-Demir Hybrid Logical Clock (`HlcClock`: 48-bit physical ms `<< 16 |` 16-bit logical counter, `<= 500 ms` future drift clamp) guaranteeing strict partial ordering across distributed nodes.
- **State Delta Wire Format:** Exact 24-byte `alignas(8)` `StateDeltaOp` struct verified under `-Wall -Wextra -Wpadded -Werror` (`src/daemons/col-storaged/storaged_engine.hpp`):

```cpp
namespace oasis::daemons::storaged {

enum class CrdtOpType : uint8_t {
    REGISTER_SET = 0U,
    COUNTER_ADD  = 1U,
    SET_INSERT   = 2U,
    SET_REMOVE   = 3U
};

enum class StateDeltaPropertyId : uint16_t {
    EXERGY_BALANCE_UJ   = 1U,
    WATER_BALANCE_ML    = 2U,
    CALORIC_BALANCE_UJ  = 3U,
    COB_BIOCHAR_BALANCE = 4U,
    BOUNTY_FULFILLED    = 5U
};

struct alignas(8) StateDeltaOp {
    uint64_t hlc_timestamp{0ULL}; // [0..7]   48-bit physical ms << 16 | 16-bit logical counter
    uint32_t entity_id{0U};       // [8..11]  Subject entity (peer node or resource ID)
    uint16_t property_id{0U};     // [12..13] 1..5 (StateDeltaPropertyId)
    uint8_t  op_type{0U};         // [14]     CrdtOpType (0..3)
    uint8_t  padding{0U};         // [15]     Explicit zero
    uint64_t value_payload{0ULL}; // [16..23] Bit-cast int64_t delta or unsigned register/CID
};
static_assert(sizeof(StateDeltaOp) == 24, "StateDeltaOp must be exactly 24 bytes.");
static_assert(alignof(StateDeltaOp) == 8, "StateDeltaOp must align to 8 bytes.");
static_assert(std::is_standard_layout_v<StateDeltaOp>);
static_assert(std::is_trivially_copyable_v<StateDeltaOp>);

} // namespace oasis::daemons::storaged
```

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Concurrent offline CRDT mutations merge deterministically
  Given Node A and Node B partitioned for 24 hours
  When Node A increments resource inventory by 50 units at HLC T1
  And Node B decrements the same resource by 20 units at HLC T2
  When network connectivity is restored and delta ops are exchanged
  Then both nodes converge to an identical final state (+30 units)
  And p99 reconciliation latency for 1,000 operations is <= 10.0 ms.
```

#### Technical Tasks
- [x] Implement Kulkarni-Demir Hybrid Logical Clock with drift clamping ($\le 500\text{ ms}$). *(C++20 `HlcClock` active in `col-storaged/storaged_engine.hpp` [`#34`] & `SharedStackRuntime` / `epic2_tests` [`#4`])*
- [x] Implement delta-based CRDT state reconciler for 24-byte `StateDeltaOp` structs. *(C++20 `DeltaCrdtLedgerEngine` active & `-Wpadded` verified; external Automerge/Yrs Rust FFI deferred)*
- [x] Add fuzz test executing 100,000 concurrent shuffled mutations asserting mathematical convergence. *(COMPLETED & Host-Verified in Sprint 28 via `#34 test_uds_multi_daemon_ipc_and_crdt.cpp` [`135/3`]: `100,000` deterministically shuffled ops across all 4 `CrdtOpType` modes converge bit-identically on FNV-1a digest & effective SI balances)*

---

### User Story 3.2: Content-Addressed IPLD / RocksDB Storage Engine with Erasure Coding
**Epic:** Epic 3 (Layer 3: Thermodynamic Ledger)  
**Story ID:** SS-EP3-002  
**Points:** 7 SP | **Sprint:** 2 | **Priority:** P0 Critical  
**Live Status:** PARTIAL *(In-memory `MerkleArtifactRecord` Epoch hashing tested in CTest `#18`; RocksDB, IPLD CAR v2 & Reed-Solomon `(8,4)` deferred `[ ]`)*  
**Persona:** As an Infrastructure Engineer,  
**Goal:** I want `col-storaged` to store immutable blueprints, firmware images, and governance artifacts in an IPLD Merkle-DAG backed by RocksDB and Reed-Solomon erasure coding,  
**Benefit:** So that critical community assets are permanently addressable by CID and survive physical disk sector corruption.

#### Technical Specifications & Architecture
- **Storage Backend:** RocksDB LSM-tree at `/var/lib/collective/l3/blocks/` storing raw Content-Addressed Archives (CAR v2).
- **Addressing:** CID v1 (multihash BLAKE3, raw multicodec 0x55, base32 encoding).
- **Resilience:** Reed-Solomon $(8, 4)$ erasure coding partitioning chunks across available storage devices.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Immutable content retrieval via Content Identifier (CID)
  Given a 5 MB permaculture water catchment blueprint committed to col-storaged
  When the client queries the block store using its BLAKE3 CID
  Then the block store streams the verified byte payload with cryptographic inclusion proof
  And if 2 of the 12 erasure coded shards are corrupted, the payload reconstructs perfectly.
```

#### Technical Tasks
- [ ] Integrate embedded RocksDB with snappy compression and bloom filter optimizations.
- [ ] Implement IPLD CAR v2 parser and CID v1 multihash generator.
- [ ] Implement Reed-Solomon $(8, 4)$ chunk shard encoder and reconstructor.

---

### User Story 3.3: Proof-of-Thermodynamic-Work (PoTW) Negentropy Minting & Demurrage Decay Engine
**Epic:** Epic 3 (Layer 3: Thermodynamic Ledger)  
**Story ID:** SS-EP3-003  
**Points:** 8 SP | **Sprint:** 2 / Sprint 23 & Sprint 30 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprints 23 & 30 Host-Verified — `64B PotwMintRequestV50`, `MintPotwNegentropy()`, 56-Entry Pure-Integer Q32.32 Demurrage LUT `8,607 bp` @ `30d/50 bp` & Suite `#39` PASS) *(**Sprints 23 & 30 Host-Verified:** `10^9->10^12 uJ/MJ` fixed in S23 [`S23-SI-L6-01`]; **Sprint 30** implemented exact `64B alignas(8) PotwMintRequestV50` + `MintPotwNegentropy()` [`PotwClaimKind::PHYSICAL_NEGENTROPY`, `0x02`/`0x08` rejecting `0x01`/`0x10`/`0x20`, `spatial_corroborators >= 2`, rejecting speculative/hash claims, zero-work claims, & breached ERC firewall, `__int128` `(phi_in - phi_out) * lambda_erc_bp / 10000`] and zero-float pure-integer Q32.32 `ComputeExpNegQ32()` / `ApplyContinuousDemurrageDecay()` using 56-entry LUT [`kExpNegIntQ32[24]`, `kExpNegNib1Q32[16]`, `kExpNegNib2Q32[16]`] + degree-4 Taylor on residual `< 2^-8` [`30d @ 50 bp/day` -> exact `8,607 bp`, factor `3,696,712,610ULL`, `remaining + recycled == V_0` credited to `ecological_maintenance_fund_uj_`] inside `src/daemons/col-storaged/storaged_engine.hpp`; verified across **`#39 L3LedgerDemurrageErcJohnsonAndL4SagaTests` [`141/5`, `0` OpenSSL, `0` FP opcodes, native + ASan/UBSan]** & `lint_anti_bleed.sh` `0` binary FP opcodes across all 5 L2–L5 `.o` targets. Physical RocksDB backend stays tracked under `SS-EP3-001` `[ ]`.)*  
**Persona:** As a Community Steward,  
**Goal:** I want `col-storaged` to mint Exergy Credits strictly from verified physical negentropy additions and apply continuous physical demurrage,  
**Benefit:** So that community currency mirrors physical thermodynamics and speculative wealth hoarding is mathematically prevented.

#### Technical Specifications & Architecture
- **Volume 1 Reference:** Volume 1 Chapter 4 (`04_layer_3_thermodynamic_ledger.tex`) and `docs/02_VALUENOMICS.md`.
- **Minting Equation:**
  $$\Delta V = \int_{t_0}^{t_1} \left(\Phi_{in}(t) - \Phi_{out}(t)\right) \cdot \lambda_{ERC}(t) \, dt$$
  where $\Phi_{in}(t)$ is useful exergy delivered, $\Phi_{out}(t)$ is exergy lost or extracted, and $\lambda_{ERC}(t)$ is the Ecological Replacement Cost multiplier.
- **Canonical Fixed-Point SI Scaling:** All Layer 3 vector accounting executes strictly in 64-bit integer microjoules (`int64_t` `_uj`, where $1\,\mathrm{MJ} = 10^{12}\,\mu\mathrm{J}$ and $1\,\mathrm{kWh} = 3.6\,\mathrm{MJ} = 3{,}600{,}000{,}000{,}000\,\mu\mathrm{J}$), with Layer 6 localizing display equivalents (`3.6 MJ / 1.0 kWh net exergy \equiv 2.0 kg CO2 sequestered`) without minting a circulating speculative currency.
- **Demurrage Decay & `64B` Wire Request (`src/daemons/col-storaged/storaged_engine.hpp`):** Ledger balances decay continuously based on the physical degradation of underlying stored assets via 56-entry pure-integer Q32.32 LUT (`kExpNegIntQ32[24]`, `kExpNegNib1Q32[16]`, `kExpNegNib2Q32[16]` + degree-4 Taylor residual `< 2^-8`, exact integer rounding identical across `ARM64`/`x86_64`/`wasm32`):
  $$V(t) = V_0 \cdot e^{-\delta_{asset}(t - t_0)}$$
```cpp
namespace collective::l3 {

struct alignas(8) PotwMintRequestV50 {
    uint64_t mint_claim_cid_hash{0ULL};       // [0..7]
    uint64_t hardware_attestation_hash{0ULL}; // [8..15]
    int64_t  phi_in_uj{0LL};                  // [16..23] Useful exergy delivered (uJ, 1 MJ = 10^12 uJ)
    int64_t  phi_out_uj{0LL};                 // [24..31] Exergy dissipated (uJ)
    int64_t  lambda_erc_bp{10'000LL};         // [32..39] Ecological replacement cost (10,000 = 1.0x)
    uint32_t claim_source_kind{1U};           // [40..43] 1 = PHYSICAL_NEGENTROPY
    uint32_t spatial_corroborators{0U};       // [44..47] Adjacent node checks (>= 2 required)
    uint8_t  quality_flags{0x02U};            // [48]     0x02 / 0x08 (0x01 rejected)
    uint8_t  hardware_signature_valid{0U};    // [49]     Must be 1
    uint8_t  spatial_cross_check_passed{0U};  // [50]     Must be 1
    uint8_t  pad_0_[5]{0U, 0U, 0U, 0U, 0U};   // [51..55]
    uint64_t steward_node_hash{0ULL};         // [56..63] Target stewardship pool node hash
};
static_assert(sizeof(PotwMintRequestV50) == 64, "PotwMintRequestV50 must be exactly 64 bytes.");
static_assert(alignof(PotwMintRequestV50) == 8, "PotwMintRequestV50 must align to 8 bytes.");

} // namespace collective::l3
```

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Proof-of-Thermodynamic-Work minting from verified solar exergy
  Given verified telemetry samples documenting 50 kWh of net solar exergy generated into the microgrid
  When col-storaged executes the minting evaluation
  Then it verifies hardware signatures and spatial cross-checks from adjacent nodes
  And mints exactly Delta V Exergy Credits to the stewardship pool
  And rejects any attempt to mint tokens from speculative trades or hash calculations.

Scenario: Continuous demurrage decay on stored exergy credits
  Given a canonical integer balance V_0 backing electrochemical battery storage (normalized to 1,000 L6 Exergy Credit units in _uj)
  When 30 simulated days elapse with fixed-point demurrage rate delta_bp = 50 bp/day (0.005/day)
  Then the active integer ledger balance decays via Q32.32 fixed-point exponential LUT to 8,607 bp of V_0 (860.7 L6 credit display units, +/- 1 bp integer precision, zero IEEE-754 floats)
  And decayed _uj value is recycled to the bioregional ecological maintenance fund.
```

#### Technical Tasks
- [x] Implement deterministic integer integration loop for incoming exergy telemetry streams (`_uj`). *(Active in `col-storaged`/`SharedStackRuntime`; `execd_self_host.hpp:277,298,324,342` + `shared_stack_runtime.hpp` + `swarm_engine.hpp` `10^9->10^12 uJ/MJ` remediation COMPLETED in Sprint 23 `S23-SI-L6-01` & Verified in `21/21` full-host CTest)*
- [x] Implement Q32.32 fixed-point exponential LUT / integer demurrage calculation (zero IEEE-754 floats) with daily decay reconciliation. *(COMPLETED & Host-Verified in Sprint 30 — `ComputeExpNegQ32()` + `ApplyContinuousDemurrageDecay()` + `StoragedEngine::ApplyDailyDemurrageToSteward()` using 56-entry LUT & degree-4 Taylor residual `< 2^-8` w/ exact `remaining + recycled == V_0` conservation)*
- [x] Add Catch2 unit test verifying integer bit-exactness of fixed-point continuous exponential decay across Linux/ARM64/WASM targets. *(COMPLETED & Host-Verified in Sprint 30 via **`#39 L3LedgerDemurrageErcJohnsonAndL4SagaTests` [`141/5` PASS, `0` FP opcodes, native + ASan/UBSan]** verifying exact Q32.32 factor `3,696,712,610ULL` & `8,607 bp` @ `30d/50 bp`)*

---

### User Story 3.4: Asymptotic Ecological Replacement Cost (ERC) Dynamic Firewall
**Epic:** Epic 3 (Layer 3: Thermodynamic Ledger)  
**Story ID:** SS-EP3-004  
**Points:** 7 SP | **Sprint:** 2 / Sprint 30 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprint 30 Host-Verified — `48B EcologicalResourceConfig`, Q32.32 Asymptotic $\lambda_{\mathrm{ERC}}$, Hard Rejection `>= 9,900 bp` / `> 1,000x` & Suite `#39` PASS) *(**Sprint 30 Host-Verified:** `src/daemons/col-storaged/storaged_engine.hpp` implements `48B alignas(8) EcologicalResourceConfig`, `AsymptoticErcEvaluationResult`, `ComputeAsymptoticLambdaErcBp()` [$\lambda_{\mathrm{base}} / (1 - (R / R_{\mathrm{cap}})^\gamma)$, $\gamma \ge 2$, Q32.32 `unsigned __int128` overflow-safe integer scaling], `EvaluateAsymptoticErcDebit()`, & `StoragedEngine::{ConfigureEcologicalResource,RequestResourceExtractionDebit,IsErcFirewallTripped}`, hard-rejecting at projected `>= 9,900 bp` [`0.99`, e.g. `98,500 + 1,000 / 100,000 L`] OR `lambda_erc > 1,000 * lambda_base`, leaving `current_draw` frozen & blocking downstream PoTW mints; verified in **`#39` [`141/5`]** & `0` FP opcodes in `col_storaged.o`.)*  
**Persona:** As an Ecological Resource Custodian,  
**Goal:** I want `col-storaged` to dynamically escalate the resource extraction multiplier $\lambda_{ERC}$ toward infinity as extraction approaches bioregional carrying capacity,  
**Benefit:** So that physical resource depletion (groundwater drawdown, timber cutting, soil carbon depletion) is stopped by protocol before ecological collapse occurs.

#### Technical Specifications & Architecture
- **Asymptotic Formula:**
  $$\lambda_{ERC}(R) = \lambda_{base} \cdot \left( \frac{1}{1 - \left( \frac{R_{current}}{R_{capacity}} \right)^\gamma} \right)$$
  where $R_{current}$ is current extracted volume, $R_{capacity}$ is ecological threshold, and $\gamma \ge 2.0$ determines curve steepness.
- **Firewall Trigger:** When $\lambda_{ERC}(R) > 1,000 \cdot \lambda_{base}$, `col-storaged` refuses all debit authorizations, halting downstream Layer 4 actuation tasks.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Aquifer over-extraction triggers asymptotic firewall
  Given an aquifer with capacity 100,000 liters and current drawdown at 98,500 liters
  When a water extraction request for 1,000 liters is submitted to col-storaged
  Then lambda_ERC spikes asymptotically exceeding the system threshold
  And col-storaged refuses the credit debit authorization
  And halts water pump actuation before ecological carrying capacity is breached.
```

#### Technical Tasks
- [x] Implement asymptotic pricing function $\lambda_{ERC}(R)$ with configurable thresholds. *(COMPLETED & Host-Verified in Sprint 30 — `EcologicalResourceConfig`, `ComputeAsymptoticLambdaErcBp()`, & `StoragedEngine::ConfigureEcologicalResource()` in `storaged_engine.hpp`)*
- [x] Implement hard rejection circuit when extraction ratio $R_{curr} / R_{cap} \ge 0.99$. *(COMPLETED & Host-Verified in Sprint 30 — `EvaluateAsymptoticErcDebit()` & `RequestResourceExtractionDebit()` enforcing BOTH `>= 9,900 bp` hard cap & `> 1,000 * lambda_base` cutoff while freezing `current_draw` & blocking subsequent mints)*
- [x] Add test validating mathematical curve progression and rejection behavior. *(COMPLETED & Host-Verified in Sprint 30 via `#39 L3LedgerDemurrageErcJohnsonAndL4SagaTests` [`141/5` PASS])*

---

### User Story 3.5: Pairwise Bilateral Clearing Channels (BCC) & Bioregional Commons Jubilee
**Epic:** Epic 3 (Layer 3: Thermodynamic Ledger)  
**Story ID:** SS-EP3-005  
**Points:** 8 SP | **Sprint:** 2 / Sprint 30 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprint 30 Host-Verified — `PairwiseBccChannel`, `JohnsonCycleFinder` $O((V+E)(c+1))$, `ExecuteBccCycleClearingPass()`, Ratified Non-Litigation `ExecuteCommonsJubilee()` & Suite `#39` PASS) *(**Sprints 23–30 Host-Verified:** Core `PairwiseBccChannel` [`40B`], `SettlePairwiseBccTransfer`, & `AttemptTokenizeBaselineCare() == false` in `storaged_engine.hpp` [`#18`, `#19`]; **Sprint 30** implemented **`std::map`/`std::set`/`std::vector` ONLY** [`0` `unordered_map`, `0` floats] `JohnsonCycleFinder` w/ Tarjan SCC + `ExecuteBccCycleClearingPass()`, clearing canonical `A->B->C->A` & overlapping multi-cycle figure-8 subgraphs while preserving every vertex's net balance & global `sum == 0`, plus `ExecuteCommonsJubilee()` enforcing council ratification, structural crisis declaration, `quorum >= 3`, & `bankruptcy_litigation_invoked == 0U`; verified in **`#39` [`141/5`]** & `0` binary FP opcodes.)*  
**Persona:** As a Bioregional Settlement Steward,  
**Goal:** I want `col-storaged` to clear trade obligations across nodes using Pairwise Bilateral Clearing Channels (BCC) without a global token or master blockchain,  
**Benefit:** So that nodes settle inter-node trade peer-to-peer, eliminate circular debt loops, and execute periodic Commons Jubilees to prevent systemic debt peonage.

#### Technical Specifications & Architecture
- **Zero-Sum Conservation Invariant:** Between any two nodes $u$ and $v$:
  $$B_{u \to v}(t) + B_{v \to u}(t) = 0 \quad \text{within credit window } [-C_{u \to v}, +C_{v \to u}]$$
- **Cycle Canceling:** Implements Johnson's cycle-canceling algorithm to prune directed loops in the bioregional credit graph ($A \to B \to C \to A$).
- **Commons Jubilee:** If structural crises lock a channel beyond its credit window, the bioregional council can ratify a Jubilee transaction resetting bilateral balances to zero without bankruptcy litigation.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Automated clearing of circular debt loop
  Given Steward A owes Steward B 100 Credits, B owes C 100 Credits, and C owes A 100 Credits
  When col-storaged executes the cycle-canceling clearing pass
  Then it detects the directed cycle A -> B -> C -> A
  And cancels all three debts to 0 Credits
  And maintains the invariant sum(Balances) == 0 with zero net loss to any steward.
```

#### Technical Tasks
- [x] Implement Pairwise Bilateral Clearing Channel state machine in C++20. *(`PairwiseBccChannel`, `SettlePairwiseBccTransfer` & `AttemptTokenizeBaselineCare() == false` in `src/daemons/col-storaged/storaged_engine.hpp` & CTests `#18`/`#19`)*
- [x] Implement Johnson's cycle detection algorithm with $O((V+E)(c+1))$ complexity. *(COMPLETED & Host-Verified in Sprint 30 — `detail::JohnsonCycleFinder` w/ Tarjan SCC + `ExecuteBccCycleClearingPass()` using `std::map`/`std::set`/`std::vector` only [`0` `unordered_map`/`float`], clearing 3-node & multi-cycle graphs with exact zero-sum & net-balance invariance)*
- [x] Implement Commons Jubilee council transaction handler. *(COMPLETED & Host-Verified in Sprint 30 — `ExecuteCommonsJubilee()` requiring `council_ratified == 1U`, `structural_crisis_declared == 1U`, `quorum >= 3U`, & `bankruptcy_litigation_invoked == 0U`, verified in `#39`)*

---

### User Story 3.6: Pre-Partition Cryptographic Sharding & Meshed Spatial Reasoning
**Epic:** Epic 3 (Layer 3: Thermodynamic Ledger)  
**Story ID:** SS-EP3-006  
**Points:** 6 SP | **Sprint:** 2 / Sprint 33 | **Priority:** P1 High  
**Live Status:** DONE (Sprint 33 Host-Verified — `48B MicrogridPartitionOp`, `64B MicrogridShardState`, `LocalizedMicrogridStateTrieEngine`, & `80B`/`24B SpatialCorrelationOracleValidator` in `storaged_engine.hpp` + Suite `#45` `113/5`)  
**Persona:** As a Distributed Systems Engineer,  
**Goal:** I want `col-storaged` to shard asset state roots to local physical microgrid zones and validate incoming sensor claims against spatial thermodynamic laws,  
**Benefit:** So that partitioned mesh islands continue operating without double-spending, and spoofed sensor readings are detected and quarantined.

#### Technical Specifications & Architecture
- **State Sharding:** Asset state roots are localized to physical microgrid domains $\mathcal{S}_{\mathrm{local}}(u)$. Operations touching local assets do not require wide-area consensus.
- **Meshed Spatial Reasoning:** Resolves the Oracle Problem. Cross-checks reported power generation against solar irradiance and adjacent node readings. If a deep borehole pump claims high water output with zero inverter current draw, the claim is flagged `QUALITY_SPOOF_SUSPECT` and quarantined.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Impossible sensor reading quarantined by spatial reasoning
  Given a 3 kW solar array claiming 25 kW power output at midnight
  When the telemetry sample is ingested by col-storaged
  Then the spatial reasoning validator detects physical law violation
  And flags the sample as QUALITY_SPOOF_SUSPECT
  And refuses to mint Exergy Credits for the fraudulent claim.
```

#### Technical Tasks
- [x] Implement localized cryptographic state trie sharding per node. *(COMPLETED & Host-Verified in Sprint 33 — `48B alignas(8) MicrogridPartitionOp`, `64B alignas(8) MicrogridShardState`, & `LocalizedMicrogridStateTrieEngine` [`S_local(u)` offline anti-double-spend `op_seq` replay/overdraw guard + pure-integer `Sha256` per-domain & global shard roots] in `src/daemons/col-storaged/storaged_engine.hpp`)*
- [x] Implement spatial correlation engine cross-validating solar, wind, and battery physics. *(COMPLETED & Host-Verified in Sprint 33 — `OracleClaimKind` [`SOLAR_ARRAY`, `WIND_TURBINE`, `BOREHOLE_PUMP`, `BATTERY_BANK`], `80B SpatialOracleTelemetryClaim`, `24B SpatialOracleDecision`, & `SpatialCorrelationOracleValidator` quarantining impossible claims [`3 kW` claiming `25 kW` @ midnight, high irradiance outlier vs peer, `>0 mL/s` borehole pump @ `<=100 mA`, `0x01` simulated/`0x20` spoof] with `QUALITY_SPOOF_SUSPECT = 0x20` & `0` credits)*
- [x] Add unit test verifying that fraudulent sensor injections are quarantined. *(COMPLETED & Host-Verified in Sprint 33 — `#45 L3L5CryptoOracleAndRunnerTests` `113/5` native & ASan/UBSan PASS)*

---

## 8. Epic 4: Layer 4 — Deterministic BPMN 2.0 Orchestrator & Ecological Floors (`col-execd`)

### User Story 4.1: Embedded Deterministic BPMN 2.0 Workflow VM & Sandboxed Wasm Runner
**Epic:** Epic 4 (Layer 4: Orchestrator & Execution)  
**Story ID:** SS-EP4-001  
**Points:** 8 SP | **Sprint:** 3 | **Priority:** P0 Critical  
**Live Status:** PARTIAL *(Declarative `*.bpmn.json` token FSM active in `SharedStackRuntime` & `col-execd` 10 Hz loop [CTest `#19`]; Wasmtime C API, instruction fuel metering & XML compiler `[ ]`)*  
**Persona:** As an Infrastructure Engineer,  
**Goal:** I want `col-execd` to compile and deterministically execute BPMN 2.0 workflow state machines inside a metered WebAssembly sandbox,  
**Benefit:** So that automated municipal and ecological workflows execute identically across all nodes without non-deterministic drift.

#### Technical Specifications & Architecture
- **Daemon:** `col-execd` executing a deterministic 10 Hz logic tick.
- **Wasm Runtime:** Sandboxed Wasmtime / WAMR engine with:
  - Fuel/gas instruction metering preventing infinite loops.
  - NaN canonicalization forbidding non-deterministic floating-point math.
  - Time virtualization: system time is injected strictly from the block HLC timestamp.
- **BPMN Parser:** Compiles BPMN 2.0 XML activity graphs (ServiceTasks, ExclusiveGateways, BoundaryEvents) into bytecode transitions.

```xml
<?xml version="1.0" encoding="UTF-8"?>
<definitions xmlns="http://www.omg.org/spec/BPMN/20100524/MODEL" targetNamespace="http://collective.org/bpmn">
  <process id="IrrigationCycle" isExecutable="true">
    <startEvent id="Start_SoilMoistureLow"/>
    <sequenceFlow id="f1" sourceRef="Start_SoilMoistureLow" targetRef="CheckWaterReserve"/>
    <serviceTask id="CheckWaterReserve" name="Query Layer 3 Water Balances"/>
    <sequenceFlow id="f2" sourceRef="CheckWaterReserve" targetRef="Gateway_ReserveAdequate"/>
    <exclusiveGateway id="Gateway_ReserveAdequate" name="Reserve > Floor?"/>
    <sequenceFlow id="f3_yes" sourceRef="Gateway_ReserveAdequate" targetRef="ActuateValve">
      <conditionExpression>reserves &gt; 5000</conditionExpression>
    </sequenceFlow>
    <sequenceFlow id="f3_no" sourceRef="Gateway_ReserveAdequate" targetRef="End_Abort"/>
    <serviceTask id="ActuateValve" name="Emit Layer 1 Valve Pulse"/>
    <sequenceFlow id="f4" sourceRef="ActuateValve" targetRef="End_Success"/>
    <endEvent id="End_Success"/>
    <endEvent id="End_Abort"/>
  </process>
</definitions>
```

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Deterministic BPMN workflow execution
  Given the IrrigationCycle BPMN workflow compiled into col-execd
  When soil moisture falls below 20% and water reserves exceed 5,000 liters
  Then col-execd advances the execution token to ActuateValve
  And emits an ActuatorCommand pulse of 60 seconds
  And consumes exactly 42,100 Wasm instructions (fuel) deterministically.
```

#### Technical Tasks
- [ ] Integrate Wasmtime C API with instruction fuel metering.
- [ ] Implement BPMN 2.0 XML parsing pipeline compiling to state graph.
- [ ] Add unit test verifying that running out of fuel terminates execution with an error.

---

### User Story 4.2: Multi-Tier Priority Hierarchy Scheduler & Inviolable Ecological Floors
**Epic:** Epic 4 (Layer 4: Orchestrator & Execution)  
**Story ID:** SS-EP4-002  
**Points:** 7 SP | **Sprint:** 3 / Sprint 30 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprint 30 Host-Verified — `PriorityClass` $F_t \to R_t$, `24B PriorityLoadTask`, `EvaluateMultiTierPrioritySheddingFromL3()` Inviolable `F_t` & Suite `#39` PASS) *(**Sprint 30 Host-Verified:** Preserving `104B L4ExecutionTelemetry::queue_depth[5]`, `src/daemons/col-execd/execd_self_host.hpp` adds `PriorityClass` [`FT_ECOLOGICAL_FLOOR = 0 .. RT_EXPORT = 5`], `24B alignas(8) PriorityLoadTask`, `PrioritySheddingPlan`, & `EvaluateSixTierPriorityShedding()` / `EvaluateMultiTierPrioritySheddingFromL3()` querying `StoragedEngine` exergy reserves directly, shedding strictly bottom-up `R_t -> E_t -> O_t -> C_t -> B_t` while guaranteeing `ft_shed_count == 0U` under 80% storm deficit and `0 uJ` total blackout, emitting zero-DID `"cid:anon:l4-execd-bom-lease"` `UpwardYieldPacket`; verified in **`#39` [`141/5`]** & `0` binary FP opcodes in `col_execd.o`.)*  
**Persona:** As an Ecological Infrastructure Custodian,  
**Goal:** I want `col-execd` to enforce the strict six-tier priority scheduling hierarchy,  
**Benefit:** So that survival baselines and ecological floors are inviolably protected during resource deficits.

#### Technical Specifications & Architecture
- **Scheduling Order:**
  $$F_t \text{ (Ecological Floors)} \longrightarrow B_t \text{ (Basic Needs)} \longrightarrow C_t \text{ (Commons)} \longrightarrow O_t \text{ (Ordinary)} \longrightarrow E_t \text{ (Enhancements)} \longrightarrow R_t \text{ (Export)}$$
- **Resource Shedding:** If exergy forecast indicates a deficit, $R_t$ (export) is shed first, followed by $E_t$ and $O_t$. $F_t$ (minimum river flow, battery preservation, soil moisture) can never be shed under any circumstance.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Automated load shedding during microgrid energy deficit
  Given a severe storm dropping solar generation by 80%
  When col-execd evaluates total microgrid load against available reserves
  Then it immediately sheds Layer 7 commercial export (Rt) and workshop power (Et)
  While maintaining 100% uninterrupted power to battery thermal management (Ft) and medical refrigeration (Bt).
```

#### Technical Tasks
- [x] Implement priority hierarchy queue in C++20. *(`L4ExecutionTelemetry::queue_depth[5]` & `PriorityClass` `FT_ECOLOGICAL_FLOOR..RT_EXPORT` + `24B PriorityLoadTask` in `src/daemons/col-execd/execd_self_host.hpp`)*
- [x] Implement automated shedding evaluator querying Layer 3 exergy reserves. *(COMPLETED & Host-Verified in Sprint 30 — `EvaluateMultiTierPrioritySheddingFromL3()` querying `StoragedEngine::QueryAvailableExergyReserveUj()` and shedding `R_t -> B_t`)*
- [x] Add test asserting that $F_t$ tasks are never dropped under deficit conditions. *(COMPLETED & Host-Verified in Sprint 30 via `#39` [`141/5` PASS] asserting `ft_shed_count == 0U` under both 80% storm drop and `0 uJ` total blackout)*

---

### User Story 4.3: Cryptographically Bounded Fixed-Point SI `ActuatorCommand` Dispatch (96B Payload / 128B Slot)
**Epic:** Epic 4 (Layer 4: Orchestrator & Execution)  
**Story ID:** SS-EP4-003  
**Points:** 7 SP | **Sprint:** 3 / Sprint 33 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprint 33 Host-Verified — Pure-Integer `ed25519_scalar.hpp` [`0` OpenSSL/`0` `fmov`], `96B SignedActuatorCommandEnvelope`, `128B SignedActuatorSlot`, & `ActuatorCommandSignerVerifier` `<= 60,000 ms` Auto-Close in `execd_self_host.hpp` preserving `80B ActuatorCommand` + Suite `#45` `113/5`)  
**Persona:** As an Infrastructure Engineer,  
**Goal:** I want `col-execd` to sign and dispatch bounded fixed-point SI `ActuatorCommand` envelopes (96-byte payload inside 128-byte `ActuatorSlot`) to Layer 1,  
**Benefit:** So that actuators execute strictly with verified Layer 4 cryptographic authorization, bounded SI slew rates, bounded duration pulses, and zero floating-point drift or runaway mechanical movement.

#### Technical Specifications & Architecture
- **Envelope Structure:** Conforms to `sizeof(ActuatorCommand) == 96` (`ActuatorSlot == 128`: 8-byte `command_id`, 8-byte `int64_t target_value_si`, 8-byte `int64_t slew_rate_si_per_sec`, 4-byte `device_id`, 4-byte `duration_ms`, 64-byte Ed25519 signature; zero IEEE-754 floats).
- **Signing:** Layer 4 holds the private Ed25519 execution key in locked memory. Layer 1 verifies the signature against Layer 4's public key before pulsing the physical relay.
- **Pulse Width Clamping:** All commands enforce a hardware safety duration (`duration_ms <= 60000`). If duration exceeds 60 seconds, Layer 1 rejects the command.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Actuator command signing and execution pulse
  Given an authorized irrigation workflow step in col-execd
  When col-execd dispatches an ActuatorCommand to open water valve 0x12 for 15,000 ms
  Then the command carries a valid 64-byte Ed25519 signature
  And Layer 1 verifies the signature and pulses the valve for exactly 15,000 ms
  And automatically resets the valve to closed state upon timeout.
```

#### Technical Tasks
- [x] Implement Ed25519 signature generator using libsodium / ed25519-dalek. *(COMPLETED & Host-Verified in Sprint 33 using pure-integer C++20 `src/stack/ed25519_scalar.hpp` [`oasis::stack::crypto::Ed25519`, `0` OpenSSL, `0` external libsodium, `0` floats, `0` `fmov` under `-O3`], passing RFC 8032 KAT Vectors 1–3 & mutual OpenSSL `EVP_DigestVerify` interop in `#26`/`#45`)*
- [x] Implement binary command envelope builder matching 96-byte `ActuatorCommand` / 128-byte `ActuatorSlot` alignment. *(COMPLETED & Host-Verified in Sprint 33 — preserving frozen `uhai_ring_buffer.hpp` `80B ActuatorCommand`, added exact `96B alignas(8) SignedActuatorCommandEnvelope`, `128B alignas(64) SignedActuatorSlot`, `ActuatorCommandSignerVerifier`, `ToUhaiActuatorCommand` bridging, & `<= 60,000 ms` pulse clamping / `StepHardwareTimers` auto-close in `src/daemons/col-execd/execd_self_host.hpp`, guarded by `lint_anti_bleed.sh` & `test_anti_bleed_boundary.py`)*
- [x] Add unit test verifying rejection of commands with invalid signatures. *(COMPLETED & Host-Verified in Sprint 33 — `#45 L3L5CryptoOracleAndRunnerTests` `113/5` native & ASan/UBSan verifying valve `0x12` `15,000 ms` pulse/auto-close, tampered signature rejection, & `> 60,000 ms` rejection)*

---

### User Story 4.4: Saga Transaction WAL with Automatic Compensatory Rollbacks
**Epic:** Epic 4 (Layer 4: Orchestrator & Execution)  
**Story ID:** SS-EP4-004  
**Points:** 8 SP | **Sprint:** 3 / Sprint 30 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprint 30 Host-Verified — `64B` CRC-32 LUT `SagaWalEntry`, POSIX `::fsync` `SagaWalJournal`, `SagaCoordinator` Crash Recovery & Suite `#39` PASS) *(**Sprint 30 Host-Verified:** `src/daemons/col-execd/execd_self_host.hpp` implements exact `64B alignas(8) SagaWalEntry` [`magic_version = 0x5341474157414C31ULL`, compile-time 256-entry IEEE CRC-32 LUT over bytes `[0..59]`, static asserts enforcing `sizeof == 64 && alignof == 8 && standard_layout && trivially_copyable`], `SagaWalJournal` [configurable path defaulting to `"/var/lib/collective/l4/saga_wal.log"`, `#ifndef __EMSCRIPTEN__` POSIX `::open`/`::write`/`::fsync`/`::read`/`::close` with torn-tail & corrupt-CRC detection], & `SagaCoordinator` [`0` `std::function` via POD `SagaStepDescriptor`, reverse compensatory rollback $C_{k-1} \dots C_1$, crash injection + idempotent WAL reopen recovery]; verified in **`#39` [`141/5`, `0` OpenSSL, `0` FP opcodes, native + ASan/UBSan]** & `lint_anti_bleed.sh`.)*  
**Persona:** As a Quality Engineer,  
**Goal:** I want `col-execd` to record multi-step distributed operations in a Saga Write-Ahead Log (WAL) with automated compensatory rollbacks upon failure,  
**Benefit:** So that complex multi-layer tasks (e.g. allocating exergy, locking physical tools, updating inventory) never leave the node in an inconsistent half-completed state.

#### Technical Specifications & Architecture
- **Storage & `64B` Wire Record (`src/daemons/col-execd/execd_self_host.hpp`):** Durable append-only WAL defaulting to `/var/lib/collective/l4/saga_wal.log` (`SagaWalJournal`, `#ifndef __EMSCRIPTEN__` POSIX `::fsync`) storing exact `64B` `SagaWalEntry` records protected by IEEE CRC-32 LUT checksums over `[0..59]`:
```cpp
namespace collective::l4 {

struct alignas(8) SagaWalEntry {
    uint64_t magic_version{0x5341474157414C31ULL}; // [0..7]   "SAGAWAL1"
    uint64_t saga_id{0ULL};                        // [8..15]
    uint64_t seq_no{0ULL};                         // [16..23]
    int64_t  exergy_delta_uj{0LL};                 // [24..31]
    uint64_t resource_id_hash{0ULL};               // [32..39]
    uint32_t step_index{0U};                       // [40..43]
    uint32_t total_steps{0U};                      // [44..47]
    uint16_t forward_action_code{0U};              // [48..49]
    uint16_t compensate_action_code{0U};           // [50..51]
    uint8_t  record_type{0U};                      // [52]     BEGIN..SAGA_ROLLED_BACK
    uint8_t  saga_state{0U};                       // [53]     SagaExecutionState
    uint8_t  reserved_pad[2]{0U, 0U};              // [54..55]
    uint32_t flags{0U};                            // [56..59]
    uint32_t crc32_checksum{0U};                   // [60..63] IEEE CRC-32 over [0..59]
};
static_assert(sizeof(SagaWalEntry) == 64, "SagaWalEntry must be exactly 64 bytes.");
static_assert(alignof(SagaWalEntry) == 8, "SagaWalEntry must align to 8 bytes.");

} // namespace collective::l4
```
- **Saga Pattern:** Every forward step $S_i$ defines a compensating backward step $C_i$. If step $k$ fails or crashes mid-flight, `SagaCoordinator::RecoverSaga()` executes $C_{k-1}, \dots, C_1$ in reverse order while safely ignoring torn crash tails and corrupt-CRC records.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Saga compensatory rollback upon physical hardware failure
  Given a 3-step saga: 1) Reserve 10 Exergy Credits, 2) Unlock CNC Tool Locker, 3) Dispatch Task Token
  When Step 1 succeeds, but Step 2 fails due to a jammed locker solenoid
  Then col-execd halts forward execution
  And executes Step 1's compensation action: releasing the 10 Exergy Credits back to the steward
  And marks the Saga transaction FAILED with zero orphaned state.
```

#### Technical Tasks
- [x] Implement durable Saga WAL journal in C++20 with fsync guarantees. *(COMPLETED & Host-Verified in Sprint 30 — `64B SagaWalEntry`, compile-time IEEE CRC-32 LUT, & `#ifndef __EMSCRIPTEN__` POSIX `::open`/`::write`/`::fsync`/`::read`/`::close` in `execd_self_host.hpp`)*
- [x] Implement forward and backward compensation step state machine. *(COMPLETED & Host-Verified in Sprint 30 — `SagaCoordinator` w/ POD `SagaStepDescriptor` [`0` `std::function`], step-failure compensation & idempotent `RecoverSaga()`)*
- [x] Add fault injection test simulating crash between steps asserting clean rollback. *(COMPLETED & Host-Verified in Sprint 30 via `#39 L3LedgerDemurrageErcJohnsonAndL4SagaTests` [`141/5` PASS] testing Step 2 failure, WAL reopen reverse rollback `[200, 100]`, idempotent replay, & torn-tail/corrupt-CRC rejection)*

---

### User Story 4.5: Automated SDD Scenario Workflow Engine Executing Canonical Waves A–F Workflows (25 Scenarios)
**Epic:** Epic 4 (Layer 4: Orchestrator & Execution)  
**Story ID:** SS-EP4-005  
**Points:** 6 SP | **Sprint:** 3 | **Priority:** P0 Critical  
**Live Status:** PARTIAL *(`*.bpmn.json` & Stage 1 `.jsonld` workflow loader active in `SharedStackRuntime` [CTest `#18`]; XML parity & complete 25-scenario Waves A–F pack `[ ]`)*  
**Persona:** As a Scenario Architect,  
**Goal:** I want `col-execd` to load and execute pre-compiled BPMN workflows for all 25 canonical SDD scenarios across Horizontal Waves A through F,  
**Benefit:** So that community operations (Khronos software working-group lifecycles, apprentice certifications, biochar burns, emergency triage, terminal decoupling) run through verified, automated cybernetic workflows.

#### Technical Specifications & Architecture
- **Workflows Packaged (25 Canonical Scenarios Across Waves A–F):**
  - **Wave A (Meta & Homeostasis):** `wave_a_zero_software.bpmn`, `wave_a_tau_genesis.bpmn`, `wave_a_sigma_burnout.bpmn`
  - **Wave B (Suburban Survival, Fab & Transit):** `wave_b_gamma_kitchen.bpmn`, `wave_b_alpha_fabrication.bpmn`, `wave_b_beta_transit.bpmn`
  - **Wave C (Care, Kinship & Shelter):** `wave_c_delta_childcare.bpmn`, `wave_c_omicron_kinship.bpmn`, `wave_c_kappa_apprenticeship.bpmn`, `wave_c_zeta_lodging.bpmn`
  - **Wave D (Land, Materials & Architecture):** `wave_d_eta_coppice.bpmn`, `wave_d_mu_extraction.bpmn`, `wave_d_theta_foundry.bpmn`, `wave_d_nu_fashion.bpmn`, `wave_d_xi_architecture.bpmn`
  - **Wave E (Third Place, Epistemic & Guilds):** `wave_e_epsilon_coworking.bpmn`, `wave_e_iota_epistemic.bpmn`, `wave_e_lambda_cultural.bpmn`, `wave_e_pi_guild.bpmn`
  - **Wave F (Health, Shocks, Justice & Decoupling):** `wave_f_chi_paramedic.bpmn`, `wave_f_upsilon_shock.bpmn`, `wave_f_phi_elder.bpmn`, `wave_f_psi_mediation.bpmn`, `wave_f_rho_adversarial.bpmn`, `wave_f_omega_decoupling.bpmn`
- **Execution Interface:** Workflows are loaded at boot from `/etc/collective/workflows/` (and the Layer 4 Orchestration Registry) and subscribed to compiled intents from Layer 6 (`L6 -> L5 -> L4`).

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Execution of SCN-CHI-PARAMEDIC emergency workflow
  Given the wave_f_chi_paramedic.bpmn workflow loaded in col-execd
  When an EmergencyMedicalAlert trigger is received from Layer 2
  Then col-execd advances the paramedic workflow: 1) Preempts non-critical mesh traffic,
  2) Queries nearest AED telemetry, 3) Broadcasts location to all Trust Ring R1 stewards
  And completes execution in <= 50 ms.
```

#### Technical Tasks
- [x] Implement automated XML/JSON-LD BPMN workflow loader and validator. *(JSON `*.bpmn.json` & `.jsonld` loader active in `SharedStackRuntime` [CTest `#18`]; XML parser parity deferred)*
- [ ] Package and verify BPMN definitions for all 25 canonical SDD scenarios across Waves A–F.
- [ ] Add integration test triggering and validating workflow completion.

---

## 9. Epic 5: Layer 5 — Polycentric Governance, Pairwise DIDs & Web of Trust (`col-kmsd`)

### User Story 5.1: W3C Decentralized Identifiers (`did:key`, `did:peer`, `did:mesh`) & SQLCipher KMS
**Epic:** Epic 5 (Layer 5: Governance & Web of Trust)  
**Story ID:** SS-EP5-001  
**Points:** 7 SP | **Sprint:** 3 | **Priority:** P0 Critical  
**Live Status:** PARTIAL *(`did:key`/`did:peer` string formats & FNV-1a routing hashes active in `kms_assimilation.hpp` & `SharedStackRuntime`; SQLCipher + Argon2id vault & core-dump zeroization test `[ ]`)*  
**Persona:** As a Community Steward,  
**Goal:** I want `col-kmsd` to manage my decentralized identities and sign transactions from a local encrypted vault,  
**Benefit:** So that I interact with community councils without centralized identity providers, cloud authentication, or state ID cards.

#### Technical Specifications & Architecture
- **Daemon:** `col-kmsd` running with memory locking (`mlockall`), core dumps disabled (`PR_SET_DUMPABLE = 0`), and isolated UNIX user permissions (`collective-kms`).
- **DID Methods:**
  - `did:key`: W3C DID Core 1.0 based on Ed25519 and Curve25519 public keys.
  - `did:peer`: Bilateral, pairwise peer channels preventing cross-council surveillance correlation.
  - `did:mesh`: Bioregional identities anchored to the Layer 3 state trie.
- **Storage:** SQLCipher AES-256 encrypted database at `/var/lib/collective/l5/vault.enc` with Argon2id key derivation.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Pairwise DID derivation for council privacy
  Given a steward participating in both the Water Council and the Energy Council
  When col-kmsd generates session credentials
  Then it derives unique pairwise did:peer identifiers for each council
  And mathematical correlation between the steward's actions across councils is impossible
  And private keys are zeroized in RAM immediately after signing.
```

#### Technical Tasks
- [x] Implement W3C `did:key` and `did:peer` specification parsers and encoders. *(Identifier strings & FNV-1a routing hashes active in `kms_assimilation.hpp` & `SharedStackRuntime`; Vault SQLCipher/Argon2id remains `[ ]`)*
- [ ] Integrate SQLCipher encrypted vault with Argon2id password hashing.
- [ ] Add unit test verifying zero trace of private keys in core dumps or memory pages.

---

### User Story 5.2: BBS+ ZKP Selective Disclosure Credentials & Sparse Merkle Tree Revocation Accumulator
**Epic:** Epic 5 (Layer 5: Governance & Web of Trust)  
**Story ID:** SS-EP5-002  
**Points:** 8 SP | **Sprint:** 3 | **Priority:** P0 Critical  
**Live Status:** NOT STARTED *(Arkworks BBS+ pairing ZKP & 256-bit SMT revocation accumulator unimplemented)*  
**Persona:** As a Community Steward,  
**Goal:** I want to present BBS+ zero-knowledge credentials proving specific qualifications without revealing my real-world identity,  
**Benefit:** So that I can claim safety-critical tasks (e.g. high-voltage electrical work) while protecting my personal privacy.

#### Technical Specifications & Architecture
- **Volume 1 Reference:** Volume 1 Chapter 6 (`06_layer_5_governance.tex`).
- **Cryptography:** BBS+ multi-message signatures over BLS12-381 pairing-friendly elliptic curve. Supports zero-knowledge selective disclosure proofs.
- **Revocation:** Cryptographic Sparse Merkle Tree (SMT) accumulator maintaining non-membership proofs for revoked credentials.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Zero-knowledge selective disclosure of electrical certification
  Given a Verifiable Credential containing {name: "Alice", role: "Electrician", cert_level: "HighVoltage", id: "9872"}
  When Alice submits a proof to claim a 480V battery wiring task
  Then col-kmsd generates a BBS+ zero-knowledge proof disclosing only {cert_level: "HighVoltage"}
  And the verifying council verifies the signature and SMT non-revocation status in <= 15.0 ms
  And Alice's name and identity remain completely hidden.
```

#### Technical Tasks
- [ ] Implement BBS+ signature generation and selective disclosure verifier using Arkworks/pairing.
- [ ] Implement 256-bit Sparse Merkle Tree (SMT) for cryptographic revocation checks.
- [ ] Add performance benchmark asserting BBS+ verification time $\le 15.0\text{ ms}$ on ARM64 Cortex-A72.

---

### User Story 5.3: FROST Threshold Multi-Signatures & Shamir Social Key Recovery
**Epic:** Epic 5 (Layer 5: Governance & Web of Trust)  
**Story ID:** SS-EP5-003  
**Points:** 7 SP | **Sprint:** 3 / Sprint 33 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprint 33 Host-Verified — Pure-Integer `FrostThreshold` & `ShamirSecretSharing` in `ed25519_scalar.hpp` + `ShamirSocialRecoveryEngine` & `FrostThresholdCeremonyEngine` in `kms_assimilation.hpp` + Suite `#45` `113/5`)  
**Persona:** As a Community Steward,  
**Goal:** I want my cryptographic identity to be recoverable through an $(m, n)$ Shamir social recovery ceremony,  
**Benefit:** So that losing a physical key or hardware device does not destroy my identity or reputation in the community.

#### Technical Specifications & Architecture
- **FROST Protocol:** Flexible Round-Optimized Schnorr Threshold signatures allowing $m$-of-$n$ signers to produce a standard single Ed25519 signature over two rounds.
- **Social Recovery:** Master identity key is split into $n$ Shamir secret shards distributed to trusted guardians. Reconstructing $m$ shards in an in-person ceremony re-binds the identity to a new hardware key.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Social key recovery re-binds lost hardware key
  Given a steward with a 3-of-5 social recovery configuration who loses their physical phone
  When 3 designated community guardians present their recovery shards in person
  Then col-kmsd reconstructs the master secret and binds it to a new hardware key
  And all previous historical reputation and Soulbound credentials transfer seamlessly.
```

#### Technical Tasks
- [x] Implement FROST threshold signature protocol in C++/Rust. *(COMPLETED & Host-Verified in Sprint 33 — pure-integer 2-round `oasis::stack::crypto::FrostThreshold` [`DealerKeygen`, `Round1Commit`, `Round2SignShare`, `AggregateSignature` with `[z_i]B == R_i + [c*lambda_i]Y_i` share verification] & `collective::l5::FrostThresholdCeremonyEngine::ExecuteTwoRoundQuorumSign()` producing standard 64B Ed25519 signatures verified by `Ed25519::Verify` [`0` OpenSSL, `0` floats, `0` `fmov`])*
- [x] Implement Shamir Secret Sharing $(m, n)$ splitting and reconstruction. *(COMPLETED & Host-Verified in Sprint 33 — `ShamirSecretSharing::{SplitScalar, ComputeLagrangeCoefficient, ReconstructScalar, InterpolateAtZeroUnchecked}` over Ed25519 scalar field $\mathbb{Z}_l$ & `ShamirSocialRecoveryEngine` re-binding new hardware pubkey while preserving 100% reputation & Soulbound credentials in `src/daemons/col-kmsd/kms_assimilation.hpp`)*
- [x] Add unit test verifying identity restoration with $m$ shards and failure with $m-1$ shards. *(COMPLETED & Host-Verified in Sprint 33 — `#45 L3L5CryptoOracleAndRunnerTests` `113/5` native & ASan/UBSan verifying 3-of-5 recovery, 2-of-5 failure, 3-of-5 FROST signatures, & tampered share rejection)*

---

### User Story 5.4: Bioregional Path-Vector Protocol (BPVP / FRRP) across Trust Rings ($R_0 \to R_6$)
**Epic:** Epic 5 (Layer 5: Governance & Web of Trust)  
**Story ID:** SS-EP5-004  
**Points:** 8 SP | **Sprint:** 4 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprint 31 Host-Verified — `BpvpTrustRing` `R0..R6`, `24B BpvpPathHop`, `272B BpvpCapabilityAdvertisement`, $O(D)$ `HasBpvpLoop`, `__int128` $\mathcal{E}_{\mathrm{eff}}(\mathcal{P})$ & `>= 6,000 bp` Threshold in `kms_assimilation.hpp` + Suite `#41` `198/6`)  
**Persona:** As a Bioregional Routing Engineer,  
**Goal:** I want `col-kmsd` to execute the Bioregional Path-Vector Protocol (BPVP / FRRP) across Concentric Trust Rings,  
**Benefit:** So that physical resources (exergy, water, timber) are routed efficiently across autonomous nodes with provable loop-freedom and thermodynamic path attenuation.

#### Technical Specifications & Architecture
- **Capability Advertisement:**
  $$\mathcal{A} = \big\langle \mathrm{adv\_id}, \, v_{\mathrm{orig}}, \, \mathcal{T}_{\mathrm{res}}, \, \mathbf{u}, \, Q_{\mathrm{avail}}, \, [\tau_{\mathrm{start}}, \tau_{\mathrm{end}}], \, \mathcal{P}, \, \mathcal{C}, \, H_{\mathrm{ttl}}, \, \sigma \big\rangle$$
- **Loop-Freedom Invariant:** Uses Ring-Path Vector $\mathcal{P} = [(v_k, r_k), \dots, (v_0, r_0)]$. If recipient node $w$ is already present in $\mathcal{P}$, announcement is dropped instantly:
  $$\mathrm{LoopCheck}(w, \mathcal{P}) = \begin{cases} \mathrm{DISCARD}, & \text{if } \exists (v_i, r_i) \in \mathcal{P} \text{ such that } v_i = w \\ \mathrm{ACCEPT}, & \text{otherwise} \end{cases}$$
- **Delivered Effective Exergy:**
  $$\mathcal{E}_{\mathrm{eff}}(\mathcal{P}) = \mathcal{E}_0 \prod_{k=1}^n (1 - \lambda_k) - \sum_{k=1}^n \mathcal{E}_{\mathrm{transport}}(e_k)$$
  If net route efficiency $\eta_{\mathrm{route}}(\mathcal{P}) < \eta_{\mathrm{min}}$ ($0.60$), the route is rejected.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: BPVP loop detection discards circulating advertisement
  Given an advertisement path vector P = [(NodeC, R2), (NodeB, R1), (NodeA, R0)]
  When Node A receives this advertisement
  Then col-kmsd detects Node A in the path vector
  And immediately discards the advertisement, preventing routing loops in O(D) time.
```

#### Technical Tasks
- [x] Implement BPVP packet format and Ring-Path Vector $\mathcal{P}$ parser. *(COMPLETED & Host-Verified in Sprint 31 — `BpvpTrustRing`, `24B alignas(8) BpvpPathHop`, `272B alignas(8) BpvpCapabilityAdvertisement` w/ `<= 8` fixed path vector, `32B BpvpRouteEvaluation` in `kms_assimilation.hpp` keeping `oasis::uhai::TrustRingTier` untouched; `lint_anti_bleed.sh` + `-Wpadded -Werror` PASS)*
- [x] Implement $O(D)$ loop detection and path attenuation calculation $\mathcal{C}(\mathcal{P})$. *(COMPLETED & Host-Verified in Sprint 31 — `HasBpvpLoop` & pure-integer `__int128` `EvaluateBpvpAdvertisementPure` w/ `E_eff <= 0 -> eta = 0`)*
- [x] Add test validating route discard when delivery efficiency $\eta_{\mathrm{route}} < 0.60$. *(COMPLETED & Host-Verified in Sprint 31 — `L5BpvpSovereigntyAndL6SemanticRicardianTests` `#41` [`198/6` native & ASan+UBSan] validating `5,999 bp` reject vs `6,000 bp` accept & `[(NodeC, R2), (NodeB, R1), (NodeA, R0)]` loop discard)*

---

### User Story 5.5: Dynamic Request Cascading ($R_0 \to R_4$) & Constitutional Sovereignty Firewalls
**Epic:** Epic 5 (Layer 5: Governance & Web of Trust)  
**Story ID:** SS-EP5-005  
**Points:** 6 SP | **Sprint:** 4 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprint 31 Host-Verified — `BpvpSovereigntyRouter` `R0 -> R4` Cascade, Constitutional Sovereignty Firewall `>= R2`, & Unconditional `No-Transit` Veto in `kms_assimilation.hpp` + Suite `#41` `198/6`)  
**Persona:** As a Bioregional Governance Steward,  
**Goal:** I want `col-kmsd` to cascade resource requests progressively across 7 concentric Trust Rings while enforcing local sovereignty firewalls,  
**Benefit:** So that local needs are fulfilled locally before seeking external resources, and external demands never breach local survival baselines.

#### Technical Specifications & Architecture
- **Concentric Trust Rings:**
  $$R_0 / R_1 \text{ (Hearth/Hamlet)} \longrightarrow R_2 \text{ (Commons } \le 5\text{km)} \longrightarrow R_3 \text{ (Watershed } \le 30\text{km)} \longrightarrow R_4 \text{ (Bioregion } \le 150\text{km)}$$
- **Constitutional Sovereignty Firewalls:** Guarantees that external trade or transit requests cannot violate local ecological floors ($F_{\mathrm{eco}}$) or survival baselines ($B_{\mathrm{baseline}}$). Local nodes maintain an absolute Autonomous Transit Veto (`No-Transit`) over sensitive pedestrian and ecological glades.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Local survival floor blocks external export request
  Given a severe winter freeze where local heating reserves are near baseline B_baseline
  When a high-value resource request arrives from a node in Trust Ring R3
  Then col-kmsd's Constitutional Sovereignty Firewall automatically rejects the request
  And local heating reserves remain 100% protected for resident survival.
```

#### Technical Tasks
- [x] Implement Trust Ring request cascading state machine ($R_0 \to R_4$). *(COMPLETED & Host-Verified in Sprint 31 — `BpvpSovereigntyRouter::CascadeRequestR0ToR4()` escalating only unmet remainder across `R0..R4` while keeping `R5`/`R6` strictly untouched; `col-swarmd` `#19` `R0<->R1` preserved)*
- [x] Implement Constitutional Sovereignty Firewall filter blocking baseline breaches. *(COMPLETED & Host-Verified in Sprint 31 — `EvaluateConstitutionalExportRequest()` hard-blocking external `>= R2` exports violating `B_baseline` or `F_eco` w/ 100% local reserve preservation)*
- [x] Add unit test verifying Autonomous Transit Veto drops transit routes. *(COMPLETED & Host-Verified in Sprint 31 — Suite `#41` [`198/6` native & ASan+UBSan] validating `R3` winter-freeze block & unconditional `No-Transit` veto across BPVP routes and ring cascades)*

---

### User Story 5.6: Reputational Wealth Exponential Decay & Logarithmic Anti-Oligopoly Capping
**Epic:** Epic 5 (Layer 5: Governance & Web of Trust)  
**Story ID:** SS-EP5-006  
**Points:** 6 SP | **Sprint:** 4 | **Priority:** P1 High  
**Live Status:** DONE [V5.0 Amended] (Sprint 31 Host-Verified — Q16 LUT `DecayReputationBp(1000,180,180)==500` + `ComputeCappedCivicVotingWeightBp` / `VerifyAntiOligopolyVotingBoundBp` `<= 2.00x <= 4.00x` Bound at `1,000x` Raw Points in `kms_assimilation.hpp` + Suite `#41` `198/6`; Logarithmic Voting Weight Superseded by V5.0 Unified Baseline `10,000 bp + min(R, 10,000)`)  
**Persona:** As a Social Cybernetics Theorist,  
**Goal:** I want `col-kmsd` to apply continuous exponential decay and logarithmic capping to reputational standing ($\mathcal{W}$),  
**Benefit:** So that governance power requires active, ongoing community stewardship and historical founders cannot entrench themselves as permanent oligarchs.

#### Technical Specifications & Architecture
- **Exponential Decay:**
  $$\mathcal{W}(t) = \mathcal{W}_0 \cdot 2^{-\frac{t - t_0}{\tau_{\mathrm{half}}}}$$
  with calibrated half-life $\tau_{\mathrm{half}} = 180\text{ days}$.
- **Sublinear Logarithmic Cap:** To prevent extreme influence disparities, effective voting weight $\mathcal{V}$ is capped logarithmically:
  $$\mathcal{V}(\mathcal{W}) = \mathcal{V}_{\mathrm{base}} + \alpha \cdot \ln(1 + \beta \cdot \mathcal{W})$$
  ensuring that a steward with 1,000x raw points has only $\le 4\times$ the voting influence of an active novice.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Founder reputation decays during 6-month inactivity
  Given a founder with 1,000 Reputational Wealth points who ceases active stewardship
  When 180 simulated days elapse with tau_half = 180 days
  Then col-kmsd decays the raw score to exactly 500 points
  And logarithmic voting weight decreases smoothly according to the sublinear cap.
```

#### Technical Tasks
- [x] Implement continuous exponential decay calculation for reputation scores. *(Idle half-life decay & `10,000 bp` cap implemented in `kms_assimilation.hpp`, purged of all floats in Sprint 24/25 via pure-integer Q16 LUT `DecayReputationBp()` [`SS-EP11-003`])*
- [ ] Implement logarithmic voting weight transformation $\mathcal{V}(\mathcal{W})$. *(AMENDED / Superseded by V5.0 Unified Civic Baseline $V_i(t) = 10{,}000\,\mathrm{bp} + R_{i,\mathrm{bp}}(t)$ with `10,000 bp` standing cap in `SS-EP11-001` [`DONE`])*
- [x] Add unit test verifying mathematical bounds and anti-oligopoly guarantees. *(COMPLETED & Host-Verified in Sprint 31 — `ComputeCappedCivicVotingWeightBp()` & `VerifyAntiOligopolyVotingBoundBp()` in `kms_assimilation.hpp` preserving `ComputeMemberVotingWeightBp` `#25`, tested in `#41` [`198/6`]: `DecayReputationBp(1000,180,180)==500` and `<= 2.00x <= 4.00x` disparity even at `1,000x` raw points)*

---

### User Story 5.7: Progressive Migrant Onboarding & Trust Ring ($R_6 \to R_1$) Assimilation Protocol
**Epic:** Epic 5 (Layer 5: Governance & Web of Trust)  
**Story ID:** SS-EP5-007  
**Points:** 8 SP | **Sprint:** Dual Sprint 13 | **Priority:** P0 Critical  
**Live Status:** PARTIAL *(`col_kmsd` CMake target built, in-memory zero-float `MigrantAssimilationState` FSM [`kms_assimilation.hpp` float purge verified in `S24-UHAI-V5-01`] + `40B TrustRingPromotionEvent` active, **`#16` [`258/7`] + Sprint 34 Tasks 3 & 4 `[x]` Verified in `#47` Case 4 & `Test H1/H2a`**: live 6-daemon inward `MIGWAVE_V1|` pipeline, outward `POTW_ATTEST|` `l3_l4.sock -> l4_l5.sock` PoTW listener promoting `R6->R3` [`col-storaged --emit-potw-migrant-hash -> col-execd -> col-kmsd`], AND real cryptographic `2-of-3` FROST steward vouching [`ExecuteCryptographicFrostStewardVouchCeremony` / `GetVerifiedFrostVouchSignature` + `Ed25519::Verify` + `col_kmsd --once` `frost_verified=1`] promoting `R3->R1`; ONLY Task 2 SQLCipher persistence stays `[ ]`)*  
**Persona:** As a Community Steward & Membership Guardian,  
**Goal:** I want `col-kmsd` to manage probationary pairwise DIDs (`Ring R6: Unverified Migrant` $\to$ `Ring R3: Probationary Resident` $\to$ `Ring R1: Vouched Steward`) as thermodynamic mutual-aid milestones (shelter, potable water, caloric security, and cooperative work contributions) are attested in Layer 3,  
**Benefit:** So that newcomers arriving during Legacy Migration Waves (`SS-EP7-007`) are safely assimilated into the mutual-credit commonwealth without exposing the enclave to Sybil governance capture or credit-pool exhaustion.

#### Technical Specifications & Architecture
- **SDD & Horizon Alignment:** `SCN-TAU-GENESIS`, `SCN-OMICRON-KIN`, `SCN-ZETA-LODGE`, and Horizon Pillar 5 (*Migration Waves & Legacy NPCs*).
- **Strict Layer Adjacency Propagation (`L7 -> L6 -> L5 -> L4 -> L3 -> L2 -> UHAI`):**
  - When `col-adversaryd` (L7, isolated in DMZ VLAN 40) emits a `MigrationWaveArrivalEvent` over `/run/collective/ipc/l6_l7.sock`, `col-commonsd` (L6) compiles a humanitarian intake intent and forwards it over `/run/collective/ipc/l5_l6.sock` to `col-kmsd` (L5).
  - `col-kmsd` initializes the newcomer's ephemeral `Ring R6` guest credential and forwards the authorized survival baseline intent over `/run/collective/ipc/l4_l5.sock` to `col-execd` (L4) $\to$ `/run/collective/ipc/l3_l4.sock` to `col-storaged` (L3) $\to$ `/run/collective/ipc/l2_l3.sock` to `col-meshd` (L2) $\to$ UHAI shared-memory ring (`/dev/shm/uhai_telemetry`, `QUALITY_SIMULATED = 0x01`) for Layer 1b (Oasis) consumption. Zero layers are ever skipped.
- **Probationary Trust Ring State Machine ($R_6 \to R_3 \to R_1$):**
  1. **`Ring R6 (Unverified Migrant)`:** Upon receiving the intake intent from Layer 6 (`col-commonsd`) over `/run/collective/ipc/l5_l6.sock`, `col-kmsd` provisions an ephemeral, rate-limited `did:peer` credential in `Ring R6`. The newcomer receives unconditional humanitarian access to survival baselines ($B_t$: emergency shelter thermal envelope $>18^\circ\text{C}$, potable water, and daily caloric rations from `SCN-GAMMA-KITCH`), but holds **zero** Bilateral Clearing Channel (BCC) credit overdraft authority ($C_{u \to v} = 0$) and zero governance voting weight ($\mathcal{V} = 0$).
  2. **`Ring R3 (Probationary Resident)`:** Transitioned automatically when Layer 3 (`col-storaged`, relayed via Layer 4 `col-execd`) attests $\ge 7\text{ consecutive days}$ of verified homeostatic stability (enclosed shelter assignment + caloric/water allocation) and $\ge 36.0\text{ MJ}$ ($10.0\text{ Exergy Credits}$) of verified cooperative sweat-equity contributions (`bounty.jsonld` completions). Unlocks bounded local BCC mutual credit ($[-25.0, +25.0]\text{ Exergy Credits}$) and apprentice task claiming (`SCN-KAPPA-APPR`).
  3. **`Ring R1 (Vouched Steward)`:** Requires cryptographic co-signing by a $2\text{-of-}3$ FROST threshold quorum of existing `Ring R1` stewards (`SCN-TAU-GENESIS` ceremony) after $\ge 30\text{ simulated days}$ in `Ring R3` with zero unresolved restorative justice mediations (`SCN-PSI-MEDIAT`). Issues a full BBS+ Steward Verifiable Credential and unlocks full governance participation.
- **Regression & Sybil Safeguard:** If enclave infrastructure fails to meet basic shelter/caloric baselines during a demographic shock and a probationary `R6`/`R3` identity triggers resource hoarding or conflict mediation events, `col-kmsd` freezes credit expansion and routes a `RestorativeTriageIntent` upward to Layer 6 (`col-commonsd`) without revoking basic humanitarian survival floors ($B_t$).
- **Build & Test Scaffolding (`core/1_simulation/src/CMakeLists.txt`):** Scaffolds standalone C++20 daemon target `col_kmsd` (`col-kmsd`) alongside the 8 peer daemon targets (`col_telemetryd`, `col_execd`, `col_commonsd`, `col_adversaryd`, `col_meshd`, `col_gatewayd`, `col_storaged`, `col_swarmd`), plus Catch2 verification target `test_migration_waves.cpp`. Zero IEEE-754 float/double fields are permitted in `MigrantAssimilationState` (`int64_t verified_sweat_equity_uj`, `int64_t bcc_credit_limit_uj`, `int64_t voting_weight_bp`).

```protobuf
syntax = "proto3";
package collective.l5;

enum AssimilationRing {
  RING_R6_UNVERIFIED_MIGRANT = 0;
  RING_R3_PROBATIONARY_RESIDENT = 1;
  RING_R1_VOUCHED_STEWARD = 2;
}

message MigrantAssimilationState {
  string migrant_pairwise_did = 1;
  AssimilationRing current_ring = 2;
  int64 verified_sweat_equity_uj = 3; // Canonical fixed-point microjoules (36 MJ = 36'000'000'000'000 uJ)
  uint32 sheltered_days_consecutive = 4;
  repeated string vouching_steward_dids = 5;
  uint64 last_transition_hlc = 6;
  int64 bcc_credit_limit_uj = 7;      // Canonical fixed-point microjoules
  int64 voting_weight_bp = 8;         // Node-scoped V_{i,bp}(t) = 10000 + R_{i,bp}(t) upon R1 induction
}
```

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Progressive migrant onboarding from Ring R6 to Ring R3 and Ring R1 across strict layer adjacency
  Given a MigrationWaveArrivalEvent emitted by col-adversaryd (L7) over l6_l7.sock to col-commonsd (L6) and forwarded over l5_l6.sock to col-kmsd (L5)
  Then col-kmsd registers the newly arrived migrant in Ring R6 (Unverified Migrant) with unconditional access to Bt survival rations and shelter but 0 uJ Exergy Credit overdraft and 0 voting weight
  And propagates the Ring R6 onboarding state inward via l4_l5.sock -> l3_l4.sock -> l2_l3.sock -> /dev/shm/uhai_telemetry (QUALITY_SIMULATED = 0x01)
  When Layer 3 attests 7 consecutive days of sheltered homeostasis and 36,000,000,000,000 uJ (36.0 MJ) of completed work bounties
  Then col-kmsd transitions the migrant's pairwise DID to Ring R3 (Probationary Resident) with a 90,000,000,000,000 uJ (25.0 Exergy Credit) BCC window
  When 2-of-3 existing Ring R1 stewards co-sign a FROST genesis attestation after 30 days
  Then col-kmsd issues a BBS+ Steward Credential promoting the resident to Ring R1 (Vouched Steward).
```

#### Technical Tasks
- [x] Scaffold standalone CMake executable target `col_kmsd` (`col-kmsd`) in `core/1_simulation/src/CMakeLists.txt` alongside all 8 peer daemons (`col_telemetryd`, `col_execd`, `col_commonsd`, `col_adversaryd`, `col_meshd`, `col_gatewayd`, `col_storaged`, `col_swarmd`).
- [ ] Implement `MigrantAssimilationState` FSM in `col-kmsd` persisted in the encrypted SQLCipher vault, enforcing strict `L7 -> L6 -> L5 -> L4 -> L3 -> L2 -> UHAI` adjacency. *(Inward 6-daemon `MIGWAVE_V1|` UDS relay `Test H1` & in-memory zero-float FSM active; SQLCipher persistence stays open)*
- [x] Implement Layer 3 attestation listener (via `l3_l4.sock` $\to$ `l4_l5.sock`) verifying shelter (`SCN-ZETA-LODGE`), kitchen (`SCN-GAMMA-KITCH`), and sweat-equity (`bounty.jsonld`) milestones. *(COMPLETED & Host-Verified Sprint 34 — `Encode/DecodePotwAttestationUdsFrame` [`POTW_ATTEST|`] in `uds_ipc_transport.hpp` + `col-storaged --emit-potw-migrant-hash -> col-execd -> col-kmsd` `POTW_PROMOTED_R3` verified in `#47` Case 4 & `Test H2a`)*
- [x] Implement $2\text{-of-}3$ FROST steward vouching ceremony promoting `Ring R3` to `Ring R1`. *(COMPLETED & Host-Verified Sprint 34 — `ExecuteCryptographicFrostStewardVouchCeremony` / `GetVerifiedFrostVouchSignature` [`FrostThreshold::DealerKeygen` + `Round1Commit`/`Round2SignShare`/`AggregateSignature` + `Ed25519::Verify`] in `kms_assimilation.hpp` & `col_kmsd --once` [`frost_verified=1`] verified in `#47` Case 4)*
- [x] Implement Catch2 test suite `test_migration_waves.cpp` asserting zero Sybil voting power for `Ring R6` arrivals, $B_t$ humanitarian floor guarantees, and full `L7 -> L6 -> L5 -> L4 -> L3 -> L2 -> UHAI` traversal. *(Passes in CTest `#16` `258/7` + `#47` `231/5` + live 6-daemon `Test H1/H2a`; SQLCipher vault remains `[ ]`)*

---

## 10. Epic 6: Layer 6 — Semantic Intent, Knowledge Graphs, The Agora Commons & Companion Gateway (`col-commonsd` & `col-gatewayd`)

### User Story 6.1: Semantic Intent Parser, W3C JSON-LD Compiler & Calm Technology Read-Back
**Epic:** Epic 6 (Layer 6: Semantic Intent & Agora)  
**Story ID:** SS-EP6-001  
**Points:** 7 SP | **Sprint:** 4 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprint 31 Host-Verified — Pure C++20 `SemanticIntentCompiler`, Decimal/Exponent Float Rejection, Integer `/` `%` Calm Tech Read-Back `"Confirm transfer of 25.0 Credits for 500L water"`, BLAKE3 Steward Sign-Off Commitment [`gatewayd` Ed25519 Deferred], & TTL Draft Reaper in `commons_engine.hpp` + Suite `#41` `198/6`; `SS-EP6-002` Oxigraph RDF Remains `[ ]`)  
**Persona:** As a Human Steward,  
**Goal:** I want `col-commonsd` to parse my natural language requests into structured W3C JSON-LD schemas and require plain-language confirmation before signing,  
**Benefit:** So that AI assists me in drafting actions without hallucinating parameters or executing unapproved commands.

#### Technical Specifications & Architecture
- **Daemon:** `col-commonsd` exposing WebSocket and UDS endpoints.
- **Calm Technology Boundary:** Edge LLMs draft JSON-LD envelopes, but the daemon enforces **Plain Language Read-Back**: verbatim plain-text summary displayed to the human steward. In OpenSSL-free `col-commonsd`, local sign-off computes a BLAKE3 commitment over `(readback, actor_did)` (`BLAKE3_LOCAL_COMMITMENT_GATEWAY_ED25519_DEFERRED`) while full RFC 8032 Ed25519 `did:key` signature verification stays anchored in `col-gatewayd` (`#12`/`#26`).

```json
{
  "@context": [
    "https://www.w3.org/ns/activitystreams",
    "https://w3id.org/collective/v1"
  ],
  "type": "ResourceRequestIntent",
  "actor": "did:key:z6MkhaXgBZDvotDkL5257faiztiGiC2QtKLGpbnnEGta2doK",
  "resourceType": "PotableWater",
  "quantityMl": 500000,
  "maxExergyUj": 90000000000000,
  "edgeLocalizedDisplay": "500.0 Liters / max 25.0 Exergy Units (90.0 MJ)",
  "requiredBy": "2026-11-22T18:00:00Z"
}
```

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Intent compilation and plain language confirmation
  Given a steward speaking "Order 500 liters of drinking water for the south greenhouse"
  When col-commonsd compiles the input into a ResourceRequestIntent JSON-LD envelope
  Then it generates a plain-language summary: "Confirm transfer of 25.0 Credits for 500L water"
  And requires explicit steward cryptographic sign-off before forwarding to Layer 5.
```

#### Technical Tasks
- [x] Implement W3C JSON-LD schema compiler and validator in C++/Rust. *(COMPLETED & Host-Verified in Sprint 31 — pure C++20 `SemanticIntentCompiler` validating `https://w3id.org/collective/v1`, `ResourceRequestIntent`, `did:` actor, and strict positive integer SI fields rejecting decimal/exponent floats; `JsonLdIntent::ParseStub` preserved untouched; Oxigraph Rust FFI remains separately scoped under `SS-EP6-002` `[ ]`)*
- [x] Implement plain-language read-back text generator. *(COMPLETED & Host-Verified in Sprint 31 — integer `/` and `%` formatter yielding `"Confirm transfer of 25.0 Credits for 500L water"` + BLAKE3 steward sign-off commitment [`col-gatewayd` Ed25519 verification kept separate])*
- [x] Add test asserting that unconfirmed drafts expire without reaching Layer 5. *(COMPLETED & Host-Verified in Sprint 31 — Suite `#41` [`198/6` native & ASan+UBSan] validating `ReapExpiredDrafts()` emits `0` frames toward L5 while explicit DID confirmation forwards signed commitment)*

---

### User Story 6.2: Embedded W3C PROV-O Provenance Engine & Oxigraph RDF Quad Store
**Epic:** Epic 6 (Layer 6: Semantic Intent & Agora)  
**Story ID:** SS-EP6-002  
**Points:** 7 SP | **Sprint:** 4 | **Priority:** P0 Critical  
**Live Status:** NOT STARTED *(Oxigraph Rust FFI quad store, W3C PROV-O & SPARQL tests unimplemented)*  
**Persona:** As a Bioregional Auditor,  
**Goal:** I want `col-commonsd` to track the full lineage of every physical good, task, and transaction using W3C PROV-O stored in an embedded Oxigraph RDF quad store,  
**Benefit:** So that materials, tools, and food batches possess an immutable, queryable provenance graph.

#### Technical Specifications & Architecture
- **Storage:** Embedded Oxigraph RDF quad store at `/var/lib/collective/l6/prov.oxigraph` supporting SPARQL 1.1 queries.
- **Ontology:** W3C PROV-O (`prov:wasGeneratedBy`, `prov:wasDerivedFrom`, `prov:wasAssociatedWith`). Every finished good (e.g. biochar, lumber, meal) links to raw materials, energy inputs, and steward DIDs.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Querying provenance graph for organic biochar batch
  Given a batch of biochar registered in col-commonsd with PROV-O metadata
  When an auditor queries via SPARQL for the originating coppice wood batch and kiln telemetry
  Then Oxigraph returns the complete derivation graph including ATECC608A signed kiln temperatures
  And confirms that zero uncertified feedstock was mixed into the batch.
```

#### Technical Tasks
- [ ] Integrate Oxigraph embedded RDF store in C++ via Rust FFI.
- [ ] Implement W3C PROV-O graph generator for completed tasks.
- [ ] Add SPARQL query test asserting graph completeness across 10 linked derivation steps.

---

### User Story 6.3: Fixed-Point SI Mutual-Clearing Resource Matcher & Sovereign Library Compiler
**Epic:** Epic 6 (Layer 6: Semantic Intent & Agora)  
**Story ID:** SS-EP6-003  
**Points:** 7 SP | **Sprint:** 4 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprint 31 Host-Verified — `64B MutualClearingDemand` / `64B MutualClearingOffer` / `48B MutualClearingExecution`, Canonically Sorted `FixedPointSiMutualClearingMatcher` [`16,200,000,000,000 uJ` Bit-Exact Across Permutations], & `SovereignLibraryTemplateCompiler` in `commons_engine.hpp` + `col-commonsd/main.cpp` + Suite `#41` `198/6`; Legacy `ContinuousDoubleAuction` & `[AGORA MATCH]` Preserved Intact for `#21`/Test C)  
**Persona:** As a Local Producer,  
**Goal:** I want `col-commonsd` to match anonymous demand vectors and surplus resource offers using a zero-float fixed-point SI mutual-clearing matcher and Sovereign Library template compiler,  
**Benefit:** So that community resources and turnkey operational blueprints are allocated transparently in canonical physical units (`_uj`, `_mg`, `_ml`) without middlemen, circulating speculative currency, or centralized trading fees.

#### Technical Specifications & Architecture
- **Engine (V5.0 Fixed-Point SI Remediation of Legacy CDA Stub):** Replaces any synthetic `double` continuous double-auction price book (`Drift COM-2`) with a deterministic fixed-point SI mutual-clearing matcher (`int64_t exergy_uj`, `int64_t mass_mg`, `uint32_t clearing_ratio_bp`) paired with the local **Layer 6 Semantic Daemon** template compiler over the Three Sovereign Libraries (*Ontological Graph*, *Orchestration Registry*, *Physics Baseline*).
- **Clearing Invariant:** Matches surplus exergy and material flows against anonymous demand leases (`AnonymousAppetiteLeaseV50`) using empirical `collective:thermodynamicProof` efficiency rankings (`observed_mtbf_sec`, `_uj` / `_mg`). Zero fiat trading or floating-point arithmetic is permitted in Layer 6.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Fixed-point SI mutual-clearing matcher pairs surplus flour stock with anonymous demand leases
  Given an anonymous demand lease for 10,000,000 mg (10 kg) of flour bounded at 18,000,000,000,000 uJ (5.0 Exergy Units) and a producer surplus offer at 14,400,000,000,000 uJ (4.0 Exergy Units)
  When col-commonsd executes its fixed-point clearing tick
  Then the matcher clears at 16,200,000,000,000 uJ (4.5 Exergy Units) with zero floating-point opcodes
  And compiles matching execution intents downward across l5_l6.sock -> Layer 4 for physical locker release.
```

#### Technical Tasks
- [x] Replace `double`-typed order book fields (`price_exergy_mj`, `quantity_kwh`) in `src/daemons/col-commonsd/main.cpp` with `int64_t exergy_uj`, `int64_t mass_mg`, and `uint32_t clearing_ratio_bp`. *(COMPLETED & Host-Verified in Sprints 24 & 31 — `double` purged into zero-float `int64_t` in S24 `S24-UHAI-V5-01`; `int64_t exergy_uj`, `int64_t mass_mg`, & `uint32_t clearing_ratio_bp` deployed in `64B MutualClearingDemand` / `64B MutualClearingOffer` / `48B MutualClearingExecution` + `main.cpp` `[SI-MUTUAL-CLEAR]` while keeping legacy `ContinuousDoubleAuction` intact for `#21`/Test C)*
- [x] Implement deterministic fixed-point SI clearing matcher and Sovereign Library template compiler. *(COMPLETED & Host-Verified in Sprint 31 — `FixedPointSiMutualClearingMatcher` sorting canonically by `ThermodynamicProofRecordV50` efficiency & `SovereignLibraryTemplateCompiler` over Three Sovereign Libraries)*
- [x] Add unit test validating zero-float bit-exact clearing across simultaneous surplus offers and anonymous leases. *(COMPLETED & Host-Verified in Sprint 31 — Suite `#41` [`198/6` native & ASan+UBSan] validating `18.0e12` vs `14.4e12 uJ` -> exact `16,200,000,000,000 uJ` [`4.5 EU`], bit-exact across all `6` offer permutations, & `0` FP arithmetic opcodes in `col_commonsd.o`/`#41.o`)*

---

### User Story 6.4: SDD Scenario Bounty Compiler (`bounty.jsonld`) & Dynamic Sweat-Equity Registry
**Epic:** Epic 6 (Layer 6: Semantic Intent & Agora)  
**Story ID:** SS-EP6-004  
**Points:** 6 SP | **Sprint:** 4 | **Priority:** P0 Critical  
**Live Status:** PARTIAL *(Stage 1 `.jsonld` bounty/workflow loader active in `SharedStackRuntime` [CTest `#18`]; 25-scenario expansion & fixed-point pull escalation `[ ]`)*  
**Persona:** As a Community Organizer,  
**Goal:** I want `col-commonsd` to compile work bounties for all 25 canonical SDD scenarios across Waves A–F into standard `bounty.jsonld` schemas with dynamic sweat-equity scaling,  
**Benefit:** So that essential but unglamorous chores (composting, kitchen cleaning, maintenance) dynamically increase in stewardship priority until claimed via pull-only queues.

#### Technical Specifications & Architecture
- **Schema:** Standardized `bounty.jsonld` defining task requirements, location, safety VCs, and fixed-point SI exergy/stewardship allocations.
- **Dynamic Bounty Scaling:**
  $$\mathrm{Reward}_{\mathrm{bp}}(t) = \mathrm{Reward}_{0,\mathrm{bp}} \cdot \left(1 + \kappa_{\mathrm{bp}} \cdot \Delta t_{\mathrm{unclaimed}} / 10{,}000\right)$$
  Chore bounties escalate smoothly until claimed without coercive nagging, preventing task starvation (`SCN-SIGMA-BURNOUT`).
- **Sweat Equity:** Volunteer foundational hours log into the Proto-Ledger stewardship registry, establishing Reputational Wealth ($R_{i,\mathrm{bp}}(t)$) alongside the unconditional civic baseline $B_{\mathrm{bp}} = 10{,}000\,\mathrm{bp}$ at settlement ignition (`SCN-TAU-GENESIS`).

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Maintenance chore stewardship weight escalates when unclaimed
  Given an unassigned composting chore with base stewardship allocation 7,200,000,000,000 uJ (2.0 Exergy Units)
  When the chore sits unclaimed for 48 hours
  Then col-commonsd escalates the pull-only allocation dynamically to 17,280,000,000,000 uJ (4.8 Exergy Units)
  When a steward claims and completes the chore, the stewardship delta is verified by L2/L3 and credited.
```

#### Technical Tasks
- [ ] Implement `bounty.jsonld` schema validator and task registry across all 25 scenarios.
- [ ] Implement fixed-point dynamic pull-only escalation formula with anti-gaming caps.
- [ ] Add unit test verifying sweat-equity registration in Proto-Ledger.

---

### User Story 6.5: Ricardian Treaty Engine ($\mathrm{Treaty\_CID}$) Binding Prose, Schema & BPMN Invariants
**Epic:** Epic 6 (Layer 6: Semantic Intent & Agora)  
**Story ID:** SS-EP6-005  
**Points:** 6 SP | **Sprint:** 4 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprint 31 Host-Verified — Portable Scalar Pure-Integer `oasis::commons::crypto::Blake3` + `RicardianTreatyBundler` in `commons_engine.hpp` & `[B3-TREATY]` in `col-commonsd/main.cpp` + Suite `#41` `198/6`; Byte-Identical Legacy SHA-256 `RicardianTreaty::ComputeCID()` [`0f92fb3af8c692ea...`] Preserved Untouched for Test C / `#21`)  
**Persona:** As an Inter-Node Diplomat,  
**Goal:** I want `col-commonsd` to compile multilateral agreements into Ricardian Treaties ($\mathrm{Treaty\_CID}$) cryptographically binding legal prose, JSON-LD schemas, and BPMN invariants,  
**Benefit:** So that agreements between autonomous nodes are readable by humans and strictly executable by machines without discrepancy.

#### Technical Specifications & Architecture
- **Ricardian Structure:** Three-part bundle:
  1. Human-readable markdown legal text.
  2. Machine-readable JSON-LD parameters (quotas, deadlines, DID signatories).
  3. Deterministic BPMN 2.0 XML workflow governing automated execution.
- **Digest:** All three components are hashed together into an immutable 32-byte BLAKE3 digest ($\mathrm{Treaty\_CID}$). Modifying a single character of prose or a single parameter breaks the hash.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Ricardian treaty cryptographic verification
  Given a bilateral watershed treaty binding Node A and Node B
  When both nodes sign the treaty, col-commonsd computes Treaty_CID
  Then both nodes verify that prose, JSON-LD parameters, and BPMN XML match the digest
  And any discrepancy between human text and machine code fails signature verification.
```

#### Technical Tasks
- [x] Implement Ricardian treaty bundler combining markdown, JSON-LD, and BPMN XML. *(COMPLETED & Host-Verified in Sprint 31 — `RicardianTreatyBundle` & `RicardianTreatyBundler` BE64 length-prefixing domain tag + Markdown + JSON-LD + BPMN XML in `commons_engine.hpp` & `[B3-TREATY]` in `main.cpp`, keeping legacy `RicardianTreaty::ComputeCID()` untouched)*
- [x] Implement BLAKE3 multi-part digest generator for $\mathrm{Treaty\_CID}$. *(COMPLETED & Host-Verified in Sprint 31 — portable scalar pure-integer `oasis::commons::crypto::Blake3` w/ single- & multi-chunk Merkle tree, `0` SIMD intrinsics, `0` floats, `0` OpenSSL)*
- [x] Add test asserting that tampering with legal prose invalidates machine execution. *(COMPLETED & Host-Verified in Sprint 31 — Suite `#41` [`198/6` native & ASan+UBSan] verifying official BLAKE3 `""`, `"abc"`, & `1025B i%251` vectors + 1-char prose/BPMN tamper failure)*

---

### User Story 6.6: Layer 6 Semantic Gateway (`col-gatewayd`), Read-Only Cybernetic Hood & Strict Intent U-Turn Enforcement
**Epic:** Epic 6 (Layer 6: Semantic Intent, Agora & Companion Gateway)  
**Story ID:** SS-EP6-006  
**Points:** 8 SP | **Sprint:** Dual Sprint 11 | **Priority:** P0 Critical  
**Live Status:** PARTIAL (Sprints 23–34 Slices Complete — `S23-SI-L6-01`, `S24-SI-LINT-02`, Sprint 26, & **Sprint 34 RFC 6455 WSS `/ws/v1`** Verified) *(`YIELD_UPWARD_L5` + **Sprint 23 `S23-SI-L6-01`:** `POST /api/v1/command` retired [`HTTP 405`], bypasses & `double escrow_mj` removed, `/api/l6/v1/*` added + **Sprint 24 `S24-SI-LINT-02`:** pure-integer `QudtEdgeSiNormalizer` + bidirectional SI units + **Sprint 26 Verified:** OpenSSL 3 TLS 1.3 `:8443` `TlsServerContext`, RFC 8032 Ed25519 `X-Collective-Capability-Token` scoping/expiry verifier, `/api/v1/security/config` TLS/UDS diagnostics, & live `AF_UNIX` `gw_l6.sock` forwarder + **Sprint 34 Verified:** pure-integer `ComputeSha1`, `Base64StandardEncode`, `WebSocketRfc6455`, `/ws/v1` HTTP `101` Upgrade w/ omitted `Content-Length`, `405`/`400` guards, `PING`/`PONG`/`TEXT`/`CLOSE`, live TLS 1.3 WSS `socketpair`, & `"wss_rfc6455_enabled": true`, verified in `#12 ColGatewaydTests` [`831/8`], `#21` [`174/4`], `#26` [`185/6`], & `47/47` full-host CTest; ONLY physical VLAN 30 NIC binding remains `[ ]`)*  
**Persona:** As a Sovereign Node Steward using the Cadastral Slate Companion App,  
**Goal:** I want `col-gatewayd` to terminate TLS 1.3 HTTPS/WSS exclusively on port `8443` on VLAN 30, accept signed human intent and governance ratification mutations exclusively at Layer 6 (`POST /api/v1/l6/intent`), enforce strictly read-only diagnostic endpoints across Layers 2, 3, 4, 5, and 7, and guarantee the Strict Intent U-Turn across the daemon mesh,  
**Benefit:** So that human authorship and `FlowContract` ratifications enter cleanly through Layer 6 semantic translation while preserving Layer 4's blind sandbox, Layer 5's governance supremacy, and total isolation between Layer 4 and Layer 7.

#### Technical Specifications & Architecture
- **Reference Specification:** `docs/COMPANION_APP_ARCHITECTURE.md` (V2.0 Authoritative Sovereign Stack Specification).
- **Daemon & Network (`VLAN 30`, TLS 1.3 Port `8443`):** `col-gatewayd` listens on VLAN 30 (`https://collective.local:8443` and `wss://collective.local:8443/ws/v1`, TLS 1.3 + mDNS `_collective._tcp.local`; unencrypted HTTP port `8080` is permanently disabled), reading dedicated 1:1 SPSC shared-memory rings (`/dev/shm/uhai_telemetry_gateway`, `/dev/shm/uhai_flow_gateway`) mapped with the 192-byte `SharedRingHeader` (`TOTAL_SHM_SIZE = 65728`) to eliminate consumer cursor contention with `col-execd`.
- **Exclusive Layer 6 Write Ingress (`POST /api/v1/l6/intent`):**
  - All member interactions—including Agora order placement, spatial work-order designations (`SpatialIntentPayload`), bounty claims, treaty signatures, and human governance ratifications of held Layer 4 `FlowContract` / `[upward-yield]` requests—enter **exclusively at Layer 6** (`POST /api/v1/l6/intent`), authenticated with a Web Crypto Ed25519 signature (`X-Collective-Signature`) and monotonic sequence header (`X-Collective-Sequence`).
  - Layer 6 (`col-commonsd`) strictly assumes Layer 7 does not exist internally.
- **Read-Only Cybernetic Hood (Layers 2, 3, 4, 5 & 7 — Superseding Direct `/api/v1/l5/*` Writes):**
  - `GET /api/v1/l2/telemetry`, `GET /api/v1/l3/ledger`, `GET /api/v1/l4/diagnostics`, `GET /api/v1/l5/governance`, and `GET /api/v1/l7/carapace` (plus 10 Hz `wss://collective.local:8443/ws/v1` streams) are **strictly read-only diagnostic inspection endpoints**.
  - Any `POST`, `PUT`, `PATCH`, or `DELETE` request targeting `/api/v1/l2/*`, `/api/v1/l3/*`, `/api/v1/l4/*`, `/api/v1/l5/*`, or `/api/v1/l7/*` is immediately rejected by `col-gatewayd` with HTTP `403 Forbidden` / `405 Method Not Allowed`.
- **The Strict Intent U-Turn & Human Ratification Loop (Zero `l4_l7.sock`):**
  1. **Downward Intent Flow:** `Human (Web Crypto)` $\to$ `col-gatewayd (:8443)` (`POST /api/v1/l6/intent`) $\to$ `L6 (col-commonsd)` $\to$ `L5 (col-kmsd Governance Validation)` $\to$ `L4 (col-execd Sandboxed Execution)`.
  2. **Upward Yield & Human Ratification U-Turn:** When a deterministic workflow or `FlowContract` in `L4 (col-execd)` requires human steward ratification or external legacy interaction, it **NEVER** communicates with `L7 (col-adversaryd)`. Instead, `L4` emits a `YIELD_UPWARD_L5` token (`FlowContractStatus::Yielded`) over `/run/collective/ipc/l4_l5.sock` to `L5 (col-kmsd)`. `L5` holds the contract, streams a read-only notification to the Companion App over `wss://collective.local:8443/ws/v1`, and awaits the steward's signed ratification via `POST /api/v1/l6/intent` (`Human -> L6 -> L5`). Once `L6 (col-commonsd)` validates and forwards the signed approval inward to `L5 (col-kmsd)` over `/run/collective/ipc/l5_l6.sock`, `L5` either releases the held `L4` contract (`L5 -> L4`) or, for external statutory/utility actions, yields upward over `/run/collective/ipc/l5_l6.sock` $\to$ `L6 (col-commonsd)` (which applies the Mundane Semantic Camouflage Filter) $\to$ `/run/collective/ipc/l6_l7.sock` $\to$ `L7 (col-adversaryd)` (`Human -> L6 -> L5 -> L4 -> [yield] -> L5 -> L6 -> L7`).

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Read-only Cybernetic Hood rejects direct mutation attempts on Layers 2, 3, 4, 5, and 7
  Given an authenticated Cadastral Slate session connected to col-gatewayd via TLS 1.3 on port 8443
  When a client sends a POST, PUT, PATCH, or DELETE request to /api/v1/l4/diagnostics, /api/v1/l5/governance, or /api/v1/l7/carapace
  Then col-gatewayd immediately rejects the request with HTTP 403 Forbidden or 405 Method Not Allowed
  And logs an ImmutableHoodViolationAttempt to the security journal
  And only signed W3C JSON-LD payloads sent to POST /api/v1/l6/intent are forwarded to col-commonsd.

Scenario: Strict Intent U-Turn and L6->L5 human ratification when Layer 4 yields a FlowContract or legacy action
  Given a steward submitting a signed intent via POST /api/v1/l6/intent on port 8443 that compiles down through L6 -> L5 -> L4
  When col-execd (L4) reaches a workflow step or FlowContract requiring steward ratification or external statutory filing action
  Then col-execd never opens a socket to Layer 7 (zero l4_l7.sock exists)
  And col-execd yields upward (YIELD_UPWARD_L5) over l4_l5.sock to col-kmsd (L5), which notifies the Companion App over WSS :8443
  When the steward ratifies the held action by submitting a signed approval to POST /api/v1/l6/intent
  Then col-commonsd (L6) validates and forwards the ratification inward over l5_l6.sock to col-kmsd (L5)
  And col-kmsd releases the held Layer 4 contract (or yields upward via l5_l6.sock -> col-commonsd -> l6_l7.sock -> col-adversaryd for external legacy filings).
```

#### Technical Tasks
- [ ] Implement `col-gatewayd` TLS 1.3 HTTPS/WSS server on VLAN 30 port `8443` with `/dev/shm/uhai_telemetry_gateway` and `/dev/shm/uhai_flow_gateway` SPSC readers (`SharedRingHeader`, `TOTAL_SHM_SIZE = 65728`). *(Sprints 26 & 34 Pure-Software Complete: OpenSSL 3 `TlsServerContext` enforcing `TLS1_3_VERSION` + `UhaiTelemetryChannel` SPSC readers + **Sprint 34 RFC 6455 `/ws/v1` WebSocket HTTP `101` Upgrade & TLS 1.3 WSS framing (`ComputeSha1`, `Base64StandardEncode`, `WebSocketRfc6455`, `BuildWebSocketReplyFrame`, `"wss_rfc6455_enabled": true`)** verified in Suite `#26` [`185/6`]; ONLY physical VLAN 30 NIC binding remains `[ ]`)*
- [x] Implement strict HTTP method router enforcing `403 Forbidden` / `405 Method Not Allowed` on any non-`GET`/`HEAD` request to `/api/v1/l2/*`, `/api/v1/l3/*`, `/api/v1/l4/*`, `/api/v1/l5/*`, and `/api/v1/l7/*`. *(COMPLETED in Sprint 23 `S23-SI-L6-01` — Verified: removed `is_legacy_sprint10_l5_test` & `HandleStackCommand()` `/api/v1/command` bypasses, removed legacy L5 POST routes & `double escrow_mj` in `gateway_server.hpp`, and enforced `HTTP 405 Method Not Allowed` across `/api/telemetry`, `/api/v1/command`, & `/api/v1/l1..l5,l7/*` in `test_col_gatewayd.cpp`; Sprints 23–26 `27/27` full-host CTest)*
- [x] Implement `POST /api/v1/l6/intent` Web Crypto Ed25519 signature verifier and `/run/collective/ipc/gw_l6.sock` forwarder supporting both new intents and `L6 -> L5` governance ratifications of yielded `FlowContract` records. *(COMPLETED & Verified in Sprint 26 — `Ed25519CapabilityEngine` verifies RFC 8032 Ed25519 signatures, canonical `Base64UrlDecode`, `"exp"`/`"expiry_hlc"` expiry bounds, & lens scoping [`200`/`403`/`401`], and `TryForwardIntentOverUds()` <-> `GwL6UnixSocketServer` streams 4-byte BE length-prefixed `AF_UNIX` `gw_l6.sock` frames via `--uds-socket`, supporting both new intents & `L6 -> L5` ratifications across `/api/l6/v1/intent` & `/api/v1/l6/intent`, verified in `#26 GatewayL6LensRoutesAnd405GuardTests` [`128/4`] & `#12 ColGatewaydTests` [`831/8`])*
- [x] Implement `YIELD_UPWARD_L5` state machine (`Human -> L6 -> L5 -> L4 -> [yield] -> L5 -> L6 -> L7`) and add CI test asserting zero `l4_l7.sock` descriptor existence. *(Verified in `ColGatewaydTests` [CTest `#12`]; `POST /api/v1/command` & `is_legacy_sprint10_l5_test` bypass removal COMPLETED & Verified in Sprint 23 `S23-SI-L6-01`)*

---

## 11. Epic 7: Layer 7 — Legacy Proxy, Cooperative Legal Carapace & Demographic Shock Simulation (`col-adversaryd`)

### User Story 7.1: Discrete Event Simulation (DES) Priority-Queue Engine & Configurable Stress Controller (Levels 0–3)
**Epic:** Epic 7 (Layer 7: Legacy Proxy & Cooperative Legal Carapace)  
**Story ID:** SS-EP7-001  
**Points:** 8 SP | **Sprint:** 5 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprint 32 Host-Verified — `AdversaryDesEngine`, `PcgXshRr32`, `40B GoldenCalibrationReport` & `VerifyLevel2GoldenCalibration90Days` in `src/daemons/col-adversaryd/adversary_engine.hpp`, CTest `#5` `346/1`, & CTest `#43` `102/7`)  
**Persona:** As an Infrastructure Engineer,  
**Goal:** I want `col-adversaryd` to model external legacy system conditions in good faith using a priority-queue Discrete Event Simulation (DES) engine with configurable stress levels (0–3),  
**Benefit:** So that cooperative communities can stress-test their physical, legal, and financial resilience against real-world regulatory, tariff, and macroeconomic pressures before deploying off-grid.

#### Technical Specifications & Architecture
- **Daemon:** `col-adversaryd` scheduled with `nice +10` background priority (`BOOK_TEAM_DRIFT_REPORT.md` compliant: cooperative, structural, and legal carapace framing; zero malicious or parasitic mechanics).
- **Simulation Engine:** Temporal event loop using a priority queue sorted by simulated calendar timestamps, driven by a seedable deterministic PRNG (PCG-XSH-RR).
- **Stress Levels:**
  - `LEVEL_0 (Benign/Subsidized)`: Favorable utility net-metering, minimal building inspections, low banking fees.
  - `LEVEL_1 (Standard Bureaucracy)`: Real-world utility rates, standard commercial bank fees, triennial municipal inspections.
  - `LEVEL_2 (Acute Regulatory & Tariff Friction)`: Aggressive utility rate spikes (300%), building code compliance orders with 30-day cure periods, merchant payment holds.
  - `LEVEL_3 (Severe Macroeconomic & Municipal Crisis)`: Utility disconnect notices, civil injunctions, tax liens, bank account freezes, unannounced multi-agency regulatory audits.

```protobuf
syntax = "proto3";
package collective.l7;

message AdversaryConfig {
  enum ThreatLevel {
    LEVEL_0_BENIGN = 0;
    LEVEL_1_STANDARD = 1;
    LEVEL_2_HOSTILE = 2;
    LEVEL_3_SIEGE = 3;
  }
  ThreatLevel threat_level = 1;
  uint64 random_seed = 2;
  uint32 utility_rate_multiplier_bp = 3; // Fixed-point basis points (10000 = 1.0000x, 30000 = 3.0000x)
  bool enable_bank_freezes = 4;
}
```

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Configurable stress level alters external event frequency deterministically
  Given col-adversaryd configured with ThreatLevel = LEVEL_2_HOSTILE and seed = 1337
  When the simulation advances through 90 virtual calendar days
  Then the DES engine emits exactly 3 surprise utility rate adjustments, 2 building code inspections, and 1 merchant reserve hold
  And all events match the deterministic PRNG sequence.
```

#### Technical Tasks
- [x] Implement priority-queue Discrete Event Simulation core with PCG-XSH-RR PRNG. *(`AdversaryDesEngine` & `PcgXshRr32` in `src/daemons/col-adversaryd/adversary_engine.hpp` & CTest `#5`)*
- [x] Implement stress level parameter controller (Levels 0–3). *(Residual float purge in `adversary_engine.hpp` resolved via `S24-UHAI-V5-01` & `SS-EP14-003` **DONE**)*
- [x] Add unit test verifying bit-exact identical event sequences given identical random seeds. *(Verified in CTest `#5`)*

---

### User Story 7.2: Legacy Utility Tariff & Curtailment Emulation (*AmeriGrid*, *MetroPower*, *Keystone Gas & Electric*)
**Epic:** Epic 7 (Layer 7: Legacy Proxy & Cooperative Legal Carapace)  
**Story ID:** SS-EP7-002  
**Points:** 7 SP | **Sprint:** 5 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprint 32 Host-Verified — `UtilityMonopolyEmulator` for *AmeriGrid*/*MetroPower*/*Keystone*, Smart-Meter Disconnect/Curtailment Hooks, `104B OutstandingUtilityBillRecord`, & Quarantined SQLite `utility_billing_ledger` via `--billing-db` in `adversary_sqlite_ledger.hpp` & CTest `#43` `102/7`)  
**Persona:** As a Sovereign Node Operator,  
**Goal:** I want `col-adversaryd` to emulate the tariff structures, standby fees, and curtailment policies of three fictional regional utility providers (*AmeriGrid*, *MetroPower*, *Keystone Gas & Electric*),  
**Benefit:** So that node microgrids learn to anticipate standby fees, peak demand charges, and grid-tie disconnects structurally.

#### Technical Specifications & Architecture
- **Utility Tariff Profiles:**
  - *AmeriGrid:* Imposes high standby/grid-access fees (\$50/kW of installed solar), smart meter remote disconnects, and zero net-metering credits.
  - *MetroPower:* Enforces extreme peak-demand pricing (\$1.85/kWh during 4 PM–9 PM) and power-factor surcharges.
  - *Keystone Gas & Electric:* Mandatory fixed delivery charges and natural gas pipeline maintenance riders regardless of zero consumption.
- **Storage:** Historical billing statements logged to isolated SQLite database at `/var/lib/collective/l7/adversary.db`.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: AmeriGrid peak demand surge and grid-tie curtailment
  Given an edge node connected to the simulated AmeriGrid utility provider under LEVEL_2
  When the node's solar inverter attempts to backfeed surplus power during peak sun
  Then col-adversaryd issues an unannounced grid backfeed curtailment penalty of $120.00
  And logs an OutstandingUtilityBillRecord to the isolated L7 database
  And emits a UtilityDisconnectionWarningEvent over the IPC event bus.
```

#### Technical Tasks
- [x] Implement billing calculator models for AmeriGrid, MetroPower, and Keystone Gas & Electric. *(COMPLETED & Host-Verified in Sprint 32 — `UtilityMonopolyEmulator` in `src/daemons/col-adversaryd/adversary_engine.hpp` models AmeriGrid `$50/kW` + `$120` curtailment, MetroPower `185c/kWh` + PF surcharge, and Keystone fixed delivery + riders; CTest `#43` `102/7`)*
- [x] Implement smart meter remote disconnect and curtailment simulation hooks. *(COMPLETED & Host-Verified in Sprint 32 — smart-meter remote disconnect & backfeed curtailment warning hooks emit `104B OutstandingUtilityBillRecord` + `UtilityDisconnectionWarning` without Layer 2/4 actuator privileges; CTest `#43` `102/7`)*
- [x] Add schema for historical utility billing ledger in SQLite. *(COMPLETED & Host-Verified in Sprint 32 — quarantined `<sqlite3.h>` `L7SqliteLedger` in `src/daemons/col-adversaryd/adversary_sqlite_ledger.hpp` persists `utility_billing_ledger` via `PRAGMA journal_mode=DELETE; synchronous=FULL;`, wired to `col-adversaryd --billing-db` with `libsqlite3.dylib` linked strictly to `col_adversaryd` & `#43` only)*

---

### User Story 7.3: Municipal Code & Zoning Compliance 5-State Finite State Machine (NFPA 855, UPC, NEC)
**Epic:** Epic 7 (Layer 7: Legacy Proxy & Cooperative Legal Carapace)  
**Story ID:** SS-EP7-003  
**Points:** 8 SP | **Sprint:** 5 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprint 32 Host-Verified — `MunicipalFsmState` 5-State Machine + `MunicipalCodeComplianceEvaluator` enforcing NFPA 855 `< 914 mm`, UPC greywater, NEC §690 + 30-day cure -> `STATE_STOP_WORK_ORDER` locking L4 `WorkTokens`, CTest `#5` `346/1`, `#43` `102/7`, & `test_municipal_fsm_deadlocks.py` `4/4`)  
**Persona:** As a Sovereign Node Operator,  
**Goal:** I want `col-adversaryd` to model municipal code compliance through a 5-state finite state machine enforcing NFPA 855 battery limits, UPC greywater rules, and NEC electrical codes,  
**Benefit:** So that nodes navigate inspections, cure periods, and stop-work orders through cooperative legal compliance and physical engineering remedies.

#### Technical Specifications & Architecture
- **5-State Compliance FSM:**
  1. `STATE_INSPECTION_SCHEDULED`: Randomized or complaint-driven notice of inspection.
  2. `STATE_CITATION_ISSUED`: Formal violation notice with 30-day cure clock and civil fines.
  3. `STATE_STOP_WORK_ORDER`: Active red-tag freezing physical construction.
  4. `STATE_ABATEMENT_HEARING`: Formal municipal zoning board hearing.
  5. `STATE_LEGAL_SEVERANCE`: Civil injunction or property lien issued.
- **Regulatory Codes:**
  - *NFPA 855:* Stationary Energy Storage Systems (mandating 3-foot clearance from property lines and residential separation).
  - *Uniform Plumbing Code (UPC):* Permitting requirements on gravity-fed greywater systems.
  - *National Electrical Code (NEC):* Section 690 rapid shutdown and certified contractor requirements.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: NFPA 855 battery distance violation citation lifecycle
  Given a node installing a 30 kWh battery bank within 2 feet of a property boundary
  When col-adversaryd schedules an unannounced municipal building inspection
  Then the FSM transitions to STATE_CITATION_ISSUED and issues an NFPA 855 citation with a 30-day cure period
  If the node operator does not resolve the violation or file a legal appeal within 30 days
  Then the FSM transitions to STATE_STOP_WORK_ORDER and locks affected Layer 4 construction WorkTokens.
```

#### Technical Tasks
- [x] Implement 5-state municipal compliance FSM with timer triggers. *(`MunicipalFsmState` verified in CTest `#5` `346/1`, `#43` `102/7`, & `test_municipal_fsm_deadlocks.py` `4/4`)*
- [x] Implement code validation rulebooks for NFPA 855, UPC, and NEC. *(COMPLETED & Host-Verified in Sprint 32 — `MunicipalCodeComplianceEvaluator` in `src/daemons/col-adversaryd/adversary_engine.hpp` validates NFPA 855 `< 914 mm` stationary storage clearance, UPC gravity greywater permits, and NEC §690 rapid shutdown / contractor certification; CTest `#43` `102/7`)*
- [x] Add integration test verifying stop-work order freezing corresponding Layer 4 WorkTokens. *(Verified via CTest `#5` `346/1`, `#43` `102/7` 30-day cure expiry -> `STATE_STOP_WORK_ORDER`, & `test_municipal_fsm_deadlocks.py` `4/4`)*

---

### User Story 7.4: Legacy Fiat Banking Gateway, Stripe/Plaid Mock Microservice & Reserve Holds
**Epic:** Epic 7 (Layer 7: Legacy Proxy & Cooperative Legal Carapace)  
**Story ID:** SS-EP7-004  
**Points:** 7 SP | **Sprint:** 5 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprint 32 Host-Verified — `LegacyBankingGatewayMock` Stripe/Plaid JSON Mock Responder, `20%` 180-day Rolling Reserve, `3.5%+$0.30` Fee, `$15` Chargeback, `>= 3d` `>$2,500/d` 100% Hold + 14d Notice, & Layer 3 `DeltaCrdtLedgerEngine` 100% Insulation Verified in CTest `#43` `102/7` + ASan/UBSan)  
**Persona:** As a Community Steward,  
**Goal:** I want `col-adversaryd` to simulate legacy commercial banking gateways (Stripe, Plaid, ACH) with realistic algorithmic account holds and rolling reserves,  
**Benefit:** So that the community's cooperative legal carapace anticipates cash-flow shocks and insulates internal mutual-credit operations from external banking friction.

#### Technical Specifications & Architecture
- **Mock Microservice:** Embedded HTTP server or direct IPC handler exposing mock Stripe / Plaid endpoints.
- **Simulated Banking Friction:**
  - 20% rolling reserve holds lasting 180 days on new cooperative accounts.
  - Algorithmic merchant account holds triggered by rapid transaction volume surges.
  - 3.5% + \$0.30 interchange fees and \$15.00 dispute chargeback penalties.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Algorithmic payment gateway reserve hold simulation
  Given a community cooperative selling surplus agricultural produce via the legacy proxy
  When daily fiat revenue exceeds $2,500 across 3 consecutive days
  Then col-adversaryd triggers a mock Stripe algorithmic hold retaining 100% of external fiat funds
  And emits an AccountFreezeEvent with a 14-day document demand notice
  And the sovereign stack maintains internal exergy trading with zero operational impact.
```

#### Technical Tasks
- [x] Implement mock Stripe / Plaid JSON API responder with configurable failure injection. *(COMPLETED & Host-Verified in Sprint 32 — `LegacyBankingGatewayMock` in `src/daemons/col-adversaryd/adversary_engine.hpp` serves Stripe/Plaid JSON charge & balance payloads with deterministic `>= 3d >$2,500/d` freeze injection & `14d` document demand; CTest `#43` `102/7`)*
- [x] Implement rolling reserve and chargeback dispute logic. *(COMPLETED & Host-Verified in Sprint 32 — pure-integer `3.5% + $0.30` interchange fee, `20%` `180d` rolling reserve, & `$15.00` dispute chargeback calculator in `LegacyBankingGatewayMock`; CTest `#43` `102/7`)*
- [x] Add test asserting that internal Layer 3 ledger balances are 100% insulated from fiat holds. *(COMPLETED & Host-Verified in Sprint 32 — CTest `#43` verifies live Layer 3 `DeltaCrdtLedgerEngine` `ComputeConvergenceDigest()` & `GetCounterTotal()` remain byte-for-byte invariant under 100% Stripe reserve hold)*

---

### User Story 7.5: Tripartite Inter-Node Legal Chassis & Anti-Consolidation Firewalls
**Epic:** Epic 7 (Layer 7: Legacy Proxy & Cooperative Legal Carapace)  
**Story ID:** SS-EP7-005  
**Points:** 8 SP | **Sprint:** 5 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprint 32 Host-Verified — `TripartiteLegalChassisEngine` generating `472B LegalTransportManifest` for BMAA/Subchapter T SSA/UCEA, `ValidateFiveAntiConsolidationFirewalls()`, & SQLite `anti_consolidation_audit`/`statutory_corporate_filings` in `adversary_engine.hpp`, `adversary_sqlite_ledger.hpp`, & CTest `#43` `102/7`)  
**Persona:** As a Legal Engineering Specialist,  
**Goal:** I want `col-adversaryd` to wrap inter-node trade in the Tripartite Legal Chassis and enforce Five Anti-Consolidation Firewalls,  
**Benefit:** So that physical resource sharing between nodes is legally recognized as non-taxable cooperative mutual aid, and single-enterprise liability piercing across nodes is prevented.

#### Technical Specifications & Architecture
- **Volume 1 Reference:** Volume 1 Chapter 8 (`08_layer_7_legacy.tex`).
- **Tripartite Legal Chassis:**
  1. *Bilateral Mutual-Aid Agreements (BMAA):* Under Uniform Unincorporated Nonprofit Association Act (UUNAA § 6) and Good Samaritan statutes (gratuitous bailments, UCC Article 2 excluded).
  2. *Subchapter T Shared Services Agreements (SSAs):* Under 26 U.S.C. §§ 1381–1388 (cost-pooling, zero net taxable margin, exemption from commercial carrier licenses under 49 U.S.C. § 13505).
  3. *Federated Land Trust Utility Easements:* Under Uniform Conservation Easement Act (UCEA) (real property servitudes running with the land, zero recurring commercial lease excise tax).
- **Five Anti-Consolidation Firewalls:** Severed boards of directors, separate EINs and bank accounts, absolute ban on cross-collateralization, written arm's-length SSAs, and statutory partnership disclaimers defeating "alter ego" lawsuits.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Inter-node timber trade shielded under Subchapter T SSA
  Given Node A shipping 5 tons of milled cedar timber to Node B across public highways
  When state highway patrol or tax auditor inspects the transport manifest
  Then col-adversaryd generates an automated Subchapter T SSA cost-reimbursement manifest
  And confirms zero commercial brokerage or barter tax liability under 26 U.S.C. § 6045
  And defeats commercial carrier license requirements under 49 U.S.C. § 13505.
```

#### Technical Tasks
- [x] Implement automated legal manifest generator for BMAA and Subchapter T SSAs. *(COMPLETED & Host-Verified in Sprint 32 — `TripartiteLegalChassisEngine` emits `472B alignas(8) LegalTransportManifest` for BMAA UUNAA §6, Subchapter T SSA `26 U.S.C. §§ 1381–1388` / `49 U.S.C. § 13505` / `§ 6045`, & UCEA easements; CTest `#43` `102/7`)*
- [x] Implement Five Anti-Consolidation Firewall validation rules in database schemas. *(COMPLETED & Host-Verified in Sprint 32 — `ValidateFiveAntiConsolidationFirewalls()` & `L7SqliteLedger` `anti_consolidation_audit` / `statutory_corporate_filings` tables enforce all 5 corporate separation predicates; CTest `#43` `102/7`)*
- [x] Add legal audit test asserting that inter-node transfers carry valid tripartite chassis tags. *(COMPLETED & Host-Verified in Sprint 32 — CTest `#43` & ASan/UBSan verify valid BMAA/Subchapter T/UCEA tags, `0` commercial carrier brokerage tax flags, & rejection when any firewall is breached)*

---

### User Story 7.6: Systemic Legal Blinding, Telemetry Standardization, Subpoena Immunity & Scenario Omega Decoupling
**Epic:** Epic 7 (Layer 7: Legacy Proxy & Cooperative Legal Carapace)  
**Story ID:** SS-EP7-006  
**Points:** 7 SP | **Sprint:** 5 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprint 32 Host-Verified — `SanitizeTelemetryForIeee1547`, NAICS `1114`/`5415`/`2382`, `ComputeResidualExportCeiling`, `SubpoenaImmunityAttestation`, `VerifySubpoenaImmunityAcrossDb`, `<= 100 ms` 3-Pass `AtomicShredFileAndUnlink`, & `ExecuteScenarioOmegaTerminalDecouple` in CTest `#43` `102/7` + ASan/UBSan; multi-process Linux Omega kill / Valgrind `/proc/<pid>/fd/` gate stays tracked in `SS-EP8-005` `[ ]`)  
**Persona:** As a Sovereign Node Operator,  
**Goal:** I want `col-adversaryd` to enforce Systemic Legal Blinding, standardize external utility telemetry, maintain Subpoena Immunity via Data Non-Existence, and execute Scenario Omega terminal decoupling,  
**Benefit:** So that external reporting remains structurally standard, subpoenas yield zero internal member records, and full thermodynamic autarky cleanly retires the legacy membrane.

#### Technical Specifications & Architecture
- **Systemic Blinding:**
  - *Cellular Independence:* A federated network of independent local co-ops with standard NAICS classifications (1114 agricultural greenhouses, 5415 IT facilities, 2382 electrical contractors).
  - *Telemetry Standardization:* Sanitizes external utility reporting to standard IEEE 1547 net-meter profiles; domestic sub-circuits and battery cell logs remain strictly inside VLAN 10/20 and are never replicated to VLAN 40.
  - *Subpoena Immunity via Data Non-Existence:* Layer 7 holds zero DIDs, cryptographic keys, voting records, or exergy balances (*NAACP v. Alabama* defense).
- **Residual Export Ceiling:**
  $$R_t = \max\left(0, \, A_t - F_t - B_t - C_t - O_t - M_t\right)$$
- **Scenario Omega Decoupling:** Sustaining $\mathcal{S}_{\mathrm{viability}} \ge 1.25$ for 30 consecutive days triggers permanent disconnection:
  1. Trips motorized ATS breaker, permanently disconnecting grid interties.
  2. Closes and unlinks `/run/collective/ipc/l6_l7.sock`.
  3. Cryptographically shreds `/var/lib/collective/l7/adversary.db` via `shred -u`.
  4. Unregisters process from `collective-supervisor`. Layers 1–6 execute perpetually.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Subpoena immunity via data non-existence
  Given a state regulatory subpoena demanding production of internal member identity keys
  When the legal compliance officer queries Layer 7 (col-adversaryd)
  Then col-adversaryd produces statutory corporate filings and payroll logs
  And truthfully certifies that member DIDs, private keys, and exergy ledgers do not exist in L7 storage.

Scenario: Scenario Omega terminal decoupling sequence
  Given an edge node verifying 100% thermodynamic autarky (S_viability >= 1.25) for 30 consecutive days
  When the steward council confirms the Scenario Omega execution intent
  Then col-adversaryd permanently disconnects external utility contactors
  And securely shreds its local database file in <= 100 ms
  And unlinks /run/collective/ipc/l6_l7.sock and terminates
  And Layers 1 through 6 continue executing autonomously with zero memory leaks or crashes.
```

#### Technical Tasks
- [x] Implement IEEE 1547 net-meter profile sanitizer at VLAN 40 DMZ boundary. *(COMPLETED & Host-Verified in Sprint 32 — `SanitizeTelemetryForIeee1547()` produces `104B SanitizedIeee1547Report` under cellular NAICS `1114`/`5415`/`2382`, stripping all VLAN 10/20 cell & sub-circuit logs; CTest `#43` `102/7`)*
- [x] Implement Residual Export Ceiling calculator in C++20. *(COMPLETED & Host-Verified in Sprint 32 — zero-float `ComputeResidualExportCeiling()` computes $R_t = \max(0, A_t - F_t - B_t - C_t - O_t - M_t)$ in integer `uJ`/`Wh`; CTest `#43` `102/7`)*
- [x] Implement atomic cryptographic shredding routine (`shred -u` / memory wipe). *(COMPLETED & Host-Verified in Sprint 32 — 3-pass `AtomicShredFileAndUnlink()` + SQLite `-wal`/`-shm`/`-journal` sidecar wipe + `ExecuteScenarioOmegaTerminalDecouple()` completes within `<= 100 ms` with `VerifySubpoenaImmunityAcrossDb()` confirming `0` DIDs/keys/weights/exergy ledgers; CTest `#43` `102/7` + ASan/UBSan)*
- [x] Add integration test verifying that Layers 1–6 continue executing following Layer 7 termination. *(Verified in CTest `#43` `102/7` + `#16` `258/7` for `ExecuteScenarioOmegaTerminalDecouple` + `DeltaCrdtLedgerEngine` L1–L6 continuity; full multi-process Linux daemon kill & Valgrind `/proc/<pid>/fd/` audit remains in `SS-EP8-005` `[ ]`)*

---

### User Story 7.7: Layer 7 Demographic Shock & Legacy Migration Wave Generator
**Epic:** Epic 7 (Layer 7: Legacy Proxy & Cooperative Legal Carapace)  
**Story ID:** SS-EP7-007  
**Points:** 8 SP | **Sprint:** Dual Sprint 13 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprint 32 Host-Verified — `AdversaryDesEngine` wave scheduler, pure-integer `40B/64B` V5 `MigrationWaveArrivalEvent`/`Slot`, `UdsInwardMigrationWavePipeline` strict 5-hop `AF_UNIX` transport `l6_l7..l2_l3 -> /uhai_migration_waves` & `col-adversaryd` `POLL_MIGRATION_WAVE`, CTest `#16` `258/7` & `#43` `102/7`; full multi-process daemon binary wave forwarding across `col-commonsd`..`col-meshd` stays `[ ]` in siblings)  
**Persona:** As a Bioregional Resilience Planner,  
**Goal:** I want `col-adversaryd`'s Discrete Event Simulation (DES) engine to schedule macroscopic demographic migration waves triggered by simulated external fiat inflation, housing displacement, and regional grid failure events, emitting `MigrationWaveArrivalEvent` packets strictly inward across the Layer 6 boundary (`/run/collective/ipc/l6_l7.sock`),  
**Benefit:** So that sovereign enclaves can stress-test their physical shelter capacity (`SCN-ZETA-LODGE`), commons kitchen caloric reserves (`SCN-GAMMA-KITCH`), and progressive Trust Ring ($R_6 \to R_1$) onboarding protocols (`SS-EP5-007`) under realistic population shocks without violating DMZ VLAN 40 isolation or layer adjacency.

#### Technical Specifications & Architecture
- **SDD & Horizon Alignment:** `SCN-ZETA-LODGE`, `SCN-GAMMA-KITCH`, `SCN-UPSILON-SHOCK`, and Horizon Pillar 5 (*Migration Waves & Legacy NPCs*).
- **Macroeconomic Trigger Model in `col-adversaryd`:**
  - The DES priority queue tracks a regional **Legacy Distress Index** $\mathcal{D}_{\mathrm{legacy},\mathrm{bp}}(t) \in [0, 10{,}000]\,\mathrm{bp}$ (zero IEEE-754 floats) driven by simulated fiat CPI inflation spikes, regional utility blackouts (*AmeriGrid* / *MetroPower* load shedding), and Stress Level settings (`LEVEL_1` through `LEVEL_3`).
  - When $\mathcal{D}_{\mathrm{legacy},\mathrm{bp}}(t)$ crosses configurable thresholds (`>= 6500 bp`, or at deterministic PRNG intervals seeded by `random_seed`), `col-adversaryd` schedules a fixed-point `MigrationWaveArrivalEvent` containing cohort count $N_{\mathrm{migrants}} \in [1, 12]$, baseline physiological caloric deficit (`int64_t caloric_deficit_uj`), initial stress (`uint32_t initial_stress_mean_bp`), and probationary trust ring tag (`RING_R6_UNVERIFIED_MIGRANT`).
- **Strict Layer Adjacency Boundary Propagation (`L7 -> L6 -> L5 -> L4 -> L3 -> L2 -> UHAI`):**
  - Because `col-adversaryd` is isolated in DMZ VLAN 40, it **never** accesses `/run/collective/ipc/bus.sock`, `/dev/shm/uhai_*`, `col-kmsd`, or Oasis directly.
  - Instead, `col-adversaryd` (L7) emits `MigrationWaveArrivalEvent` **exclusively** inward to Layer 6 (`col-commonsd`) over `/run/collective/ipc/l6_l7.sock` $\to$ Layer 6 compiles the humanitarian intake intent and forwards over `/run/collective/ipc/l5_l6.sock` to Layer 5 (`col-kmsd`, which initializes ephemeral `Ring R6` guest credentials per `SS-EP5-007`) $\to$ Layer 4 (`col-execd` over `/run/collective/ipc/l4_l5.sock`, scheduling baseline $B_t$ shelter/ration workflows) $\to$ Layer 3 (`col-storaged` over `/run/collective/ipc/l3_l4.sock`, logging provisional homeostatic reserves) $\to$ Layer 2 (`col-meshd` over `/run/collective/ipc/l2_l3.sock`) $\to$ UHAI shared-memory ring (`/dev/shm/uhai_telemetry`, `QUALITY_SIMULATED = 0x01`) for Layer 1b (Oasis) consumption.

```cpp
namespace oasis::uhai {

// 40-byte payload (alignas(8)) with zero IEEE-754 floats and zero implicit compiler padding (-Wpadded -Werror)
struct alignas(8) MigrationWaveArrivalEvent {
    uint64_t timestamp_hlc{0};                        // 8B: HLC timestamp of wave arrival
    int64_t  caloric_deficit_uj{2'510'400'000'000LL}; // 8B: Immediate per-capita caloric need in uJ (600 kcal * 4,184,000,000)
    uint32_t wave_id{0};                              // 4B: Monotonic wave sequence identifier
    uint32_t deterministic_seed{0};                   // 4B: PRNG sub-seed for reproducible cohort traits
    uint32_t legacy_distress_bp{0};                   // 4B: Macro distress scalar [0..10,000 bp]
    uint32_t initial_stress_mean_bp{6500u};           // 4B: Baseline cohort stress scalar [5,000..8,500 bp]
    uint16_t cohort_size{1};                          // 2B: Number of arriving migrants (1..12)
    uint8_t  initial_trust_ring{6};                   // 1B: Defaults to 6 (Ring R6: Unverified Migrant)
    uint8_t  trigger_reason_code{1};                  // 1B: 1=FiatInflation, 2=GridBlackout, 3=ClimateShock
    uint32_t reserved{0};                             // 4B: Explicit 8-byte alignment tail padding
};
static_assert(sizeof(MigrationWaveArrivalEvent) == 40,
              "MigrationWaveArrivalEvent must be exactly 40 bytes.");

// 64-byte cache-line-isolated UHAI / IPC slot wrapper (alignas(64))
struct alignas(64) MigrationWaveSlot {
    MigrationWaveArrivalEvent event{}; // 40B payload
    uint8_t                   pad[24]{}; // 24B explicit cache-line padding
};
static_assert(sizeof(MigrationWaveSlot) == 64,
              "MigrationWaveSlot must occupy 1 cache line (64 bytes).");

} // namespace oasis::uhai
```

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Regional grid failure and fiat inflation spike trigger a deterministic Migration Wave across strict layer adjacency
  Given col-adversaryd running in DMZ VLAN 40 with ThreatLevel = LEVEL_2_HOSTILE and random_seed = 42
  When a simulated regional utility blackout and fiat inflation event pushes legacy_distress_bp >= 6500
  Then col-adversaryd schedules and emits a 40-byte fixed-point MigrationWaveArrivalEvent (wrapped in a 64-byte MigrationWaveSlot) with initial_trust_ring = 6 (R6)
  And dispatches the event exclusively over l6_l7.sock to col-commonsd (L6) with zero direct access to bus.sock or /dev/shm/uhai_telemetry
  And the event propagates strictly inward across L6 (col-commonsd) -> L5 (col-kmsd, provisioning Ring R6 DIDs per SS-EP5-007) -> L4 (col-execd) -> L3 (col-storaged) -> L2 (col-meshd) -> UHAI (/dev/shm/uhai_telemetry, QUALITY_SIMULATED = 0x01) for Layer 1b SITL consumption.
```

#### Technical Tasks
- [x] Implement `LegacyDistressIndex` accumulator and stochastic wave scheduler inside `col-adversaryd`'s DES priority queue.
- [x] Define and serialize the 40-byte zero-float `MigrationWaveArrivalEvent` (`alignas(8)`) and 64-byte `MigrationWaveSlot` (`alignas(64)`) in `core/1_simulation/src/uhai/uhai_ring_buffer.hpp` verified under `-Wpadded -Werror`. *(Completed & Verified in Sprint 24 `S24-UHAI-V5-01` across `uhai_ring_buffer.hpp:342-366`, `adversary_engine.hpp`, & `test_migration_waves.cpp`)*
- [x] Wire strict inward adjacency handlers across `l6_l7.sock` (`col-commonsd`) $\to$ `l5_l6.sock` (`col-kmsd` `SS-EP5-007`) $\to$ `l4_l5.sock` (`col-execd`) $\to$ `l3_l4.sock` (`col-storaged`) $\to$ `l2_l3.sock` (`col-meshd`) $\to$ `/dev/shm/uhai_telemetry`. *(COMPLETED & Host-Verified in Sprint 32 — `Encode/DecodeMigrationWaveUdsFrame` & `UdsInwardMigrationWavePipeline` in `src/stack/uds_ipc_transport.hpp` + `POLL_MIGRATION_WAVE` in `col-adversaryd/main.cpp` verify 5-hop `AF_UNIX` traversal `l6_l7..l2_l3 -> /uhai_migration_waves` & skip-hop `"l4_l7.sock"` rejection in CTest `#43`; multi-process standalone binary wave forwarding across `col-commonsd`..`col-meshd` stays scoped `[ ]`)*
- [x] Add deterministic Catch2 unit and integration tests in `test_migration_waves.cpp` verifying bit-exact `MigrationWaveArrivalEvent` emission for a fixed PRNG seed and full `L7 -> L6 -> L5 -> L4 -> L3 -> L2 -> UHAI` traversal. *(Passes in CTest `#16` `258/7` & 5-hop `AF_UNIX` UDS pipeline in CTest `#43` `102/7`)*

---

## 12. Epic 8: Cross-Stack Headless Verification, Chaos Engineering & Six Inviolable Quality Gates (G1–G6)

### User Story 8.1: Headless Deterministic Multi-Node Test Runner & Cross-Platform State Hash Parity
**Epic:** Epic 8 (Cross-Stack Headless Verification)  
**Story ID:** SS-EP8-001  
**Points:** 7 SP | **Sprint:** 6 / Sprint 33 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprint 33 Host-Verified — `tools/sovereign_runner.cpp` `col_test_runner` [`col-test-runner`] 10-Node x 10k-Tick Deterministic SHA-256 Merkle Parity @ `86k–93k` TPS & `.github/workflows/sovereign_parity.yml` ARM64/x86_64 CI Workflow + Suite `#45` `113/5`; verified locally on ARM64, remote x86_64 GitHub Actions runner unexecuted locally)  
**Persona:** As an Infrastructure Engineer,  
**Goal:** I want a high-speed headless CLI test harness (`col-test-runner`) executing multi-node topologies across thousands of ticks,  
**Benefit:** So that distributed protocol behavior and cross-platform state hash parity are validated without graphics or manual testing.

#### Technical Specifications & Architecture
- **Harness:** `tools/sovereign_runner.cpp` executing virtual nodes in a single process or multi-process test harness.
- **Parity Check:** Compares SHA-256 state root hashes of Layer 3 ledgers and Layer 4 state tries across Linux ARM64, Linux x86_64, and Wasm runtimes.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Bit-exact cross-platform state hash parity
  Given a 10-node simulated cluster executing 10,000 deterministic ticks under identical random seeds
  When the test harness computes the final Layer 3 Merkle root on ARM64 and x86_64
  Then both architectures output identical 32-byte SHA-256 hashes
  And execution throughput exceeds 1,000 ticks/second on a single CPU core.
```

#### Technical Tasks
- [x] Implement headless multi-node test harness in C++20. *(COMPLETED & Host-Verified in Sprint 33 — pure-integer `-Wall -Wextra -Wpadded -Werror` [`0` floats, `0` OpenSSL, `0` `fmov` in `.o`] `tools/sovereign_runner.cpp` registered as `col_test_runner` / `col-test-runner` executing 10 deterministic virtual nodes across 10,000 ticks [`100,000` node-ticks] over L3 `DeltaCrdtLedgerEngine` + `LocalizedMicrogridStateTrieEngine` + L4 `ActuatorCommandSignerVerifier` at `86,458`–`93,037 ticks/sec` [`37,739 ticks/sec` under ASan+UBSan])*
- [x] Add SHA-256 Merkle root accumulator across ledger accounts. *(COMPLETED & Host-Verified in Sprint 33 — canonical LE pure-integer `Sha256` binary Merkle trees over L3 shard + CRDT balances & L4 actuator device states emitting bit-exact `l3_merkle_root`, `l4_state_root`, & `sha256_merkle_root=e6750351505923f438d97713a73143189c9024fa58a5e70e76cac6d1d2b79167` verified identically across Release & ASan+UBSan and in `#45` `113/5`)*
- [x] Configure CI workflow testing cross-platform parity on ARM64 and x86_64. *(COMPLETED in Sprint 33 — `.github/workflows/sovereign_parity.yml` configuring `ubuntu-24.04` x86_64 & `ubuntu-24.04-arm` ARM64 matrix runs of `col_test_runner`, artifact `diff -u` root parity assertion, `#45`/`#26`, & `lint_anti_bleed.sh`; ARM64 host execution verified locally, remote GitHub Actions x86_64 runner unexecuted locally)*

---

### User Story 8.2: Automated Six Inviolable Quality Gates (G1–G6) Verification Test Suite
**Epic:** Epic 8 (Cross-Stack Headless Verification)  
**Story ID:** SS-EP8-002  
**Points:** 8 SP | **Sprint:** 6 | **Priority:** P0 Critical  
**Live Status:** PARTIAL *(`scripts/verify_quality_gates.sh` [`--sandbox`/`--host`] implemented & host-verified in Sprints 28–34 across `47/47` CTests [`#12` `831/8`, `#16` `258/7`, `#19` `3,065/9`, `#21` `174/4`, **`#26` `185/6`**, `#34` `135/3`, `#35` `679/3`, `#38` `94/2`, `#41` `198/6`, `#42` `147/5`, `#43` `102/7`, `#44` `793/5`, `#45` `113/5`, `#46` `367/7`, **`#47` `231/5`**], `col_test_runner`, `col_adversaryd --run-chaos-suites` [`[CHAOS PASS]`], `validate-manifest` [incl. `*.bpmn`], `validate-cgroups`, `lint_anti_bleed.sh` `10/10` + `0` binary FP opcodes, `otool -L`, & Tests A–H; full G1–G4 physical ATECC608A/Reticulum probes across all 25 scenarios & edge CI/CD pipeline remain `[ ]`)*  
**Persona:** As a Quality Engineer,  
**Goal:** I want an automated test suite verifying compliance with the Six Inviolable Quality Gates (G1–G6) across all 25 canonical SDD scenarios (Waves A–F),  
**Benefit:** So that no code or workflow can be deployed to physical edge nodes without passing all mathematical, physical, and legal invariants.

#### Technical Specifications & Architecture
- **The Six Quality Gates:**
  - **G1: Thermodynamic Conservation & Physical Grounding:** Verifies $\Delta E \ge \text{work}$, mass/energy balance, and ATECC608A hardware signature.
  - **G2: Asynchronous Delay-Tolerant Convergence:** Verifies that partitioned nodes merge deterministically within $\le 5.0\text{ seconds}$ post-healing.
  - **G3: Provable Ecological & Resource Ceilings:** Verifies that $\lambda_{ERC} \to \infty$ prevents over-extraction and preserves $F_{\mathrm{eco}}$ floors.
  - **G4: Zero-Knowledge & Web of Trust Boundary:** Verifies BBS+ selective disclosure, pairwise DIDs, $V_i(t) = 1 + R_i(t)$ Dormant-Node Hijack immunity, and $O(D)$ loop-free BPVP routing.
  - **G5: Tripartite Legal Chassis & Subpoena Immunity:** Verifies that inter-node transfers carry BMAA/SSA tags and Layer 7 holds zero internal member data.
  - **G6: Strict Physical Airgap & Anti-Bleed Purity:** Verifies that `QUALITY_SIMULATED` frames are dropped at edge relays and zero game mechanics or IEEE-754 floats bleed into daemons.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Automated Six Quality Gates validation on release candidate
  Given the complete Sovereign Stack test harness running against the 25 canonical scenarios across Waves A–F
  When scripts/verify_quality_gates.sh executes in CI
  Then Gates G1 through G6 return 100% PASS across all 25 scenarios
  And any single gate failure blocks binary release generation.
```

#### Technical Tasks
- [x] Implement `scripts/verify_quality_gates.sh` automated test orchestrator. *(COMPLETED & Host-Verified in Sprints 28–34 — supports `--sandbox` & `--host`, executing `validate-manifest`, `validate-cgroups`, `lint_anti_bleed.sh`, OpenSSL/SQLite `otool -L`/`ldd` isolation, full CTest `47/47`, `col_adversaryd --run-chaos-suites`, `test_adversarial_daemons.py` Tests A–H, & `test_companion_json_schemas.py`)*
- [ ] Implement specific verification probes for Gates G1 through G6.
- [ ] Integrate Quality Gates as mandatory blocking step in edge CI/CD pipeline.

---

### User Story 8.3: Scenario Rho Adversarial Full-Stack Attack, Fuzzing & RF Jamming Suite
**Epic:** Epic 8 (Cross-Stack Headless Verification)  
**Story ID:** SS-EP8-003  
**Points:** 7 SP | **Sprint:** 6 | **Priority:** P0 Critical  
**Live Status:** PARTIAL *(`test_sprint9_adversarial_concurrency.cpp` & Python adversarial checks exist; LibFuzzer/AFL++ UDS harnesses & 30-min Scenario Rho CI loop `[ ]`)*  
**Persona:** As a Quality Engineer,  
**Goal:** I want an automated adversarial stress suite injecting sensor spoofing, RF jamming, double-spends, and Sybil attacks simultaneously,  
**Benefit:** So that vulnerabilities and protocol edge cases are identified and eliminated before live bioregional deployment.

#### Technical Specifications & Architecture
- **Attack Vectors:**
  1. *Sensor Spoofing:* Injects impossible thermodynamic values (e.g. 50 kW from a 3 kW solar array).
  2. *RF Jamming:* Simulates 99% packet drop and arbitrary delay over LoRa channels.
  3. *Double-Spend Attack:* Attempts concurrent exergy credit spends across partitioned nodes.
  4. *Sybil Injection:* Floods mesh with 1,000 synthetic DIDs attempting governance capture.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Scenario Rho full-stack defense verification
  Given an active 5-node cluster subjected to simultaneous Scenario Rho attack vectors
  When the test suite executes for 60 minutes
  Then sensor spoofing is quarantined by spatial cross-checking without halting the ledger
  And double-spends are deterministically rejected upon partition healing
  And zero crashes, assertion failures, or memory corruptions occur.
```

#### Technical Tasks
- [ ] Implement synthetic fault injection framework for IPC socket streams.
- [ ] Implement LibFuzzer / AFL++ harnesses for all UDS socket input decoders.
- [ ] Add continuous CI stress test running Scenario Rho for 30 minutes per build.

---

### User Story 8.4: 72-Hour Network Partition & Netem Delay-Tolerant Resynchronization Test
**Epic:** Epic 8 (Cross-Stack Headless Verification)  
**Story ID:** SS-EP8-004  
**Points:** 6 SP | **Sprint:** 6 | **Priority:** P0 Critical  
**Live Status:** NOT STARTED *(Linux `ip netns` / `tc netem` 72-hour partition harness unimplemented)*  
**Persona:** As a Quality Engineer,  
**Goal:** I want an automated test harness simulating a 72-hour mesh network partition using Linux network namespaces and netem,  
**Benefit:** So that delay-tolerant packet queues and CRDT reconciliation are rigorously validated against real-world radio blackouts.

#### Technical Specifications & Architecture
- **Environment:** Isolated Linux network namespaces (`ip netns`) with traffic control packet loss (`tc netem loss 100%`).
- **Verification:** Nodes operate autonomously offline for 72 simulated hours; upon link restoration, all nodes reconcile to identical state within $\le 5.0\text{ seconds}$.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: 72-hour network partition recovery
  Given two nodes partitioned via netem with 100% packet loss for 72 simulated hours
  When each node executes 500 local tasks and exergy minting transactions
  When netem restores the link with 200 ms latency and 5% jitter
  Then col-meshd drains the persistent DTN spool without buffer overrun
  And col-storaged reconciles all CRDT deltas to identical SHA-256 state hashes in <= 5.0 seconds.
```

#### Technical Tasks
- [ ] Implement test script setting up `ip netns` and `tc netem` partitions.
- [ ] Implement state hash comparison probe verifying post-healing convergence.
- [ ] Add CI test gate ensuring memory usage does not exceed 320 MB RSS during partitions.

---

### User Story 8.5: Scenario Omega End-to-End Autarky Verification Gate & Memory Leak Audit
**Epic:** Epic 8 (Cross-Stack Headless Verification)  
**Story ID:** SS-EP8-005  
**Points:** 6 SP | **Sprint:** 6 | **Priority:** P0 Critical  
**Live Status:** NOT STARTED *(`build_asan/` exists, but automated Scenario Omega `/proc/<pid>/fd/` Valgrind leak gate script unimplemented)*  
**Persona:** As a Quality Engineer,  
**Goal:** I want an automated end-to-end test asserting that Scenario Omega unmounts Layer 7 cleanly without degrading Layers 1 through 6,  
**Benefit:** So that the permanent decoupling of the legacy membrane is proven crash-safe and leak-free.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Clean unmount and memory leak verification during Scenario Omega
  Given a fully integrated 7-layer node executing under AddressSanitizer (ASan) and Valgrind
  When the autarky threshold triggers Scenario Omega terminal decoupling
  Then col-adversaryd terminates within 100 ms and /var/lib/collective/l7/adversary.db is zeroized
  And Layers 1 through 6 continue processing telemetry, mesh traffic, and workflows for 1,000 additional ticks
  And Valgrind confirms exactly 0 bytes leaked and 0 file descriptor leaks.
```

#### Technical Tasks
- [ ] Implement automated ASan/Valgrind test script executing Scenario Omega.
- [ ] Add assertions checking open file descriptors via `/proc/<pid>/fd/`.
- [ ] Add CI gate enforcing zero memory leaks on terminal decoupling.

---

### User Story 8.6: Continuous Anti-Bleed CI Linter (`scripts/lint_anti_bleed.sh`) & cgroups Enforcement
**Epic:** Epic 8 (Cross-Stack Headless Verification)  
**Story ID:** SS-EP8-006  
**Points:** 7 SP | **Sprint:** 6 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprint 28 Host-Verified & Sprints 29–34 Extended — Anti-Bleed Linter, `0` Binary FP Opcodes, `10/10` Tests & Systemd Cgroups v2 `320M` Slice/9-Unit Validation) *(**Sprints 23–34 Host-Verified:** hardened `scripts/lint_anti_bleed.sh` [`PASS`], `tests/adversarial/test_anti_bleed_boundary.py` [`10/10 PASS`, incl. `test_s33_crypto_and_actuator_bounds_anti_bleed` & `test_s34_polish_clean_slate_anti_bleed`], shifted `QualityFlags` `0x04/0x08 -> 0x10/0x20`, added zero-float `80B <= 96B ActuatorCommand` inside `128B ActuatorSlot` + `24B ClaimHandle` + zero-DID `456B UpwardYieldPacket` + `YieldReason 0x05..0x08` [`SCAVENGED_L7_BLIND_HARDBLOCK`], completed all V5 UHAI zero-float struct migrations [`TelemetrySample 40B`, `SpatialIntentPayload 288B`, `FlowContract 64B`, `L4ExecutionTelemetry 104B`, `MigrationWaveArrivalEvent 40B`, `TrustRingPromotionEvent 40B`, `TOTAL_SHM_SIZE == 65,728`, `TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872`], extended `lint_anti_bleed.sh` & `std::unordered_map` ban + `-Wpadded -Werror` standalone checks across `ed25519_scalar.hpp`, `dtn_mmap_spool.hpp`, `wave_a_zero_software.bpmn`, `simulation_trace_recorder.hpp` [`FailureTraceEvent == 48`], `tools/sovereign_runner.cpp`, `airgap_filter.hpp`, `execd_self_host.hpp`, `storaged_engine.hpp`, `kms_assimilation.hpp`, `commons_engine.hpp`, `adversary_engine.hpp`, `adversary_sqlite_ledger.hpp`, `swarm_engine.hpp`, `shared_stack_runtime.hpp`, & `uds_ipc_transport.hpp` [`StateDeltaOp == 24`, `ClaimHandle == 24`, `MigrationPipelineRelayReport == 24`, `BpvpPathHop == 24`, `BpvpCapabilityAdvertisement == 272`, `HardwareFleetProvenanceBandV50 == 48`, `MutualClearingExecution == 48`, `AnonymousAppetiteLeaseV50 == 64`, `MutualClearingDemand == 64`, `MutualClearingOffer == 64`, `PotwMintRequestV50 == 64`, `SagaWalEntry == 64`, `SignedActuatorCommandEnvelope == 96`, `OutstandingUtilityBillRecord == 104`, `SanitizedIeee1547Report == 104`, `PantryPerishableBatchV50 == 128`, `WorkshopDurableToolTwinV50 == 128`, `SignedActuatorSlot == 128`, `ProofOfStewardshipRetrofitRecordV50 == 136`, `EnvelopingPartitionTelemetryFrameV50 == 64`, `PreemptionReceiptRecordV50 == 64`, `EnvelopingBoundaryLeaseV50 == 200`, `LegalTransportManifest == 472`], integrated `tools/sdd_compiler/sdd_compiler.py verify-binaries` `objdump -d` confirming **0 float opcodes** [incl. `0` `fmov`] across all 5 L2–L5 daemon `.o` artifacts [`col_telemetryd`, `col_meshd`, `col_storaged`, `col_execd`, `col_kmsd`] + `sovereign_runner.cpp.o` & `#45.o` + `validate-manifest` `10`-binary / `21` JSON-LD / `*.bpmn` / `256 MiB` parity, confirmed zero non-comment `"l4_l7.sock"` under `src/` and SQLite3 isolation on `col_adversaryd` & `#43` only, and shipped `deploy/systemd/collective-stack.slice` [`MemoryMax=320M`, `MemoryHigh=300M`] + all `9` `.service` units [`24+32+48+28+40+40+44+40+24 = 320M`, `col-adversaryd.service = 24M`, zero `l4_l7.sock`], enforced statically via `sdd_compiler.py validate-cgroups` + `lint_anti_bleed.sh` + `VerifyProcessRssWithinBudget()` macOS `getrusage` RSS check across **`47/47` full-host CTest [`58` targets]**; live Linux systemd kernel mount [`systemctl`] awaits Linux edge deployment)*  
**Persona:** As a Quality Engineer,  
**Goal:** I want a compile-time static analysis tool and CI linter enforcing the Scope Boundary Rules (SBR-1 through SBR-5), `-Wpadded -Werror` cache-line isolation, and Linux cgroups memory ceilings,  
**Benefit:** So that no developer or agent can inadvertently re-introduce game mechanics, monolithic threading, false-sharing memory layouts, or unbounded memory leaks.

#### Technical Specifications & Architecture
- **Script:** `scripts/lint_anti_bleed.sh` executing in CI:
  1. Forbids imports of `oasis/*`, `SDL2/*`, `SDL3/*`, `webgpu/*`, `dawn/*` inside `src/core/` and `src/daemons/`, and enforces `floating_point_opcodes == 0` across deterministic Layer 2–5 & UHAI paths.
  2. Forbids occurrences of game engine threading, frame budget ceilings (`fps`), volumetric world types, and player kinematics (`founder_stress`) in stack documentation and headers, as well as deprecated adversarial lore terminology flagged in `docs/BOOK_TEAM_DRIFT_REPORT.md`.
  3. Validates compile-time static assertions and `-Wpadded -Werror` cache-line-isolated memory layouts in `core/1_simulation/src/uhai/uhai_ring_buffer.hpp` and `SOVEREIGN_STACK_BACKLOG.md` §1.4:
     - `static_assert(sizeof(TelemetrySample) == 40)` & `static_assert(sizeof(TelemetrySlot) == 64)`
     - `static_assert(sizeof(SharedRingHeader) == 192)` & `static_assert(TOTAL_SHM_SIZE == 65728)`
     - `static_assert(sizeof(SpatialIntentPayload) == 288)` & `static_assert(sizeof(SpatialIntentSlot) == 320)` & `static_assert(TOTAL_SPATIAL_INTENT_SHM_SIZE == 327872)`
     - `static_assert(sizeof(FlowContract) == 64)` & `static_assert(sizeof(FlowContractSlot) == 64)`
     - `static_assert(sizeof(L4ExecutionTelemetry) == 104)` & `static_assert(sizeof(L4WorkflowSlot) == 128)`
     - `static_assert(sizeof(MigrationWaveArrivalEvent) == 40)` & `static_assert(sizeof(MigrationWaveSlot) == 64)`
     - `static_assert(sizeof(TrustRingPromotionEvent) == 40)` & `static_assert(sizeof(TrustRingPromotionSlot) == 64)`
     - `static_assert(sizeof(ActuatorCommand) == 80 && sizeof(ActuatorCommand) <= 96)` & `static_assert(sizeof(ActuatorSlot) == 128)`
     - `static_assert(sizeof(UpwardYieldPacket) == 456)` & `static_assert(sizeof(UpwardYieldSlot) == 512)`
  4. Enforces Linux systemd / cgroups ceilings: total 9-daemon stack $\le 320\text{ MB}$ RSS, Layer 7 $\le 24\text{ MB}$ RSS, and zero `l4_l7.sock` descriptor existence.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: CI linter catches prohibited game mechanic import, IEEE-754 float, or UHAI struct padding drift
  Given a pull request introducing client graphics, IEEE-754 floats in L2-L4/UHAI, or breaking -Wpadded -Werror alignment in uhai_ring_buffer.hpp
  When scripts/lint_anti_bleed.sh and the CMake build run in CI
  Then the build immediately fails with a descriptive boundary, zero-float, or static_assert violation error
  And blocks merge until the code conforms to the Scope Boundary Rules and cache-line layout invariants.
```

#### Technical Tasks
- [x] Implement `scripts/lint_anti_bleed.sh` enforcing SBR-1..SBR-5 static header/float rules, 6-header zero-float AST/comment-stripped checks, `UHAI_VERSION == 2`, `QualityFlags` `0x01..0x20`, `ActuatorCommand <= 96B` / `TOTAL_SHM_SIZE == 65728` invariants, L6 Intent U-Turn / `10^12 uJ/MJ` checks, and `tests/adversarial/test_anti_bleed_boundary.py`. *(Hardened in Sprints 23–24 `S23-UHAI-QF-02` + `S24-SI-LINT-02` — Verified `PASS` [`6/6` tests `0.006s`])*
- [x] Extend `scripts/lint_anti_bleed.sh` with automated compiled-binary disassembly float-opcode scan (`llvm-objdump` / `objdump`) across Layer 2–5 & UHAI artifacts. *(COMPLETED & Verified in Sprint 25 — `tools/sdd_compiler/sdd_compiler.py verify-binaries` executes `objdump -d` confirming `0` float opcodes across `col_telemetryd`, `col_meshd`, `col_storaged`, `col_execd`, and `col_kmsd` `.o` artifacts, invoked by `scripts/lint_anti_bleed.sh` [`PASS`])*
- [x] Verify all V5 `static_assert` and `alignas(64)` slot invariants (`TelemetrySample 40B`, `SpatialIntentPayload 288B`, `FlowContract 64B`, `L4ExecutionTelemetry 104B`, `MigrationWaveArrivalEvent 40B`, `TrustRingPromotionEvent 40B`, `ActuatorCommand 80B <= 96B`, `ClaimHandle 24B`, `UpwardYieldPacket 456B`) in `core/1_simulation/src/uhai/uhai_ring_buffer.hpp` under `-Wpadded -Werror`. *(COMPLETED & Verified across Sprint 24 `S24-UHAI-V5-01` & Sprint 26 `SS-EP12-001` [`+commons_engine.hpp`/`swarm_engine.hpp` in `lint_anti_bleed.sh`] via `clang++ -std=c++20 -Wall -Wextra -Wpadded -Werror`, `scripts/lint_anti_bleed.sh`, `#21` [`174/4`], & `#27` [`79/4`])*
- [x] Configure cgroups v2 resource ceiling profiles for all 9 systemd units (`col-telemetryd`, `col-meshd`, `col-storaged`, `col-swarmd`, `col-execd`, `col-kmsd`, `col-commonsd`, `col-adversaryd`, `col-gatewayd`). *(COMPLETED & Verified in Sprint 28 — created `deploy/systemd/collective-stack.slice` [`MemoryMax=320M`, `MemoryHigh=300M`, `MemoryAccounting=true`] + 9 `.service` units [`24+32+48+28+40+40+44+40+24 = 320M`, `col-adversaryd.service = 24M`, zero `l4_l7.sock`], statically enforced by `sdd_compiler.py validate-cgroups`, `lint_anti_bleed.sh`, `test_anti_bleed_boundary.py` [`8/8`], & macOS `getrusage` RSS guard `#34` [`135/3`]; live Linux `systemctl` host mount pending Linux target)*

---

## 13. Epic 9: Asynchronous Node Proxy Federation, Standardized Temporal Scaling (`1x/2x/5x/10x`) & Layer 4/5 BPMN Workflow Scheduling (`col-meshd`, `col-storaged`, `col-execd`, `col-kmsd`)

### User Story 9.1: Asynchronous Node Proxy State Synchronization & Phase 1/2 Storage Horizon (`col-meshd` & `col-storaged`)
**Epic:** Epic 9 (Asynchronous Node Proxy Federation & Layer 4/5 BPMN Orchestration)  
**Story ID:** SS-EP9-001  
**Points:** 8 SP | **Sprint:** Dual Sprint 14 / Sprint 28 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprint 28 Host-Verified — Phase 1 `node_proxies.json` + Live Cross-Process `l2_l3.sock` `24B StateDeltaOp` `CRDT_DIGEST` Relay & `/api/v1/snapshot` `async_proxies`; `#19`, `#34`, Tests A–G PASS) *(**Dual Sprint 14 + Sprint 28 Host-Verified:** `HomesteadClusterNode` `node_proxies.json` ingestion & `SplitMix64` verified in `#19` [`3,065/9`] under `-Wpadded -Werror`; `src/stack/uds_ipc_transport.hpp` + `col-meshd`/`col-storaged` live cross-process `l2_l3.sock` `AF_UNIX` BE framing [`<104B sun_path`, rejecting `l4_l7.sock`]; `DeltaCrdtLedgerEngine` `24B StateDeltaOp` + HLC `<= 500 ms` + FNV-1a `CRDT_DIGEST` + `/api/v1/snapshot` `async_proxies` & `proxy_apply_crdt_delta` verified in `#34` [`135/3`], `#35` [`679/3`], & full-host `test_adversarial_daemons.py` Test G [`0 FAILURES`])*  
**Persona:** As a Federated Enclave Steward on `Arcadia (server-01)`,  
**Goal:** I want real-time lockstep multiplayer deprecated in favor of an **Asynchronous Node Proxy architecture** where every peer player on the server is represented locally as an autonomous NPC Node Proxy whose configuration parameters, production outputs, and thermodynamic states synchronize asynchronously (via Phase 1 GitHub/static JSON feeds `core/3_ledger/node_proxies.json` and Phase 2 Layer 3 `col-storaged` CRDT `StateDeltaOp` replication),  
**Benefit:** So that players inhabit a deeply populated, consistent world driven by real human exergy without real-time latency, collision-resolution nightmares, or hard-wall epoch freezes.

#### Technical Specifications & Architecture
- **SDD & Horizon Alignment:** `SCN-ETA-COPPICE`, `SCN-XI-ARCH`, `SCN-BETA-TRANS`, `core/3_ledger/LEDGER_SPEC.md`, and Sprint 14 Pillar 1 (*The Asynchronous Node Proxy*).
- **Two-Phase Storage Horizon (Phase 1 Legacy Bridge $\to$ Phase 2 Layer 3 CRDT Distributed Storage):**
  - **Phase 1 (Immediate Bridge):** Peer Node Proxy configurations, thermodynamic trajectories (`net_kwh_per_day`, `net_water_l_per_day`, `net_kcal_per_day`), W3C DIDs (`did:mesh:*`), and resource deficits are published and ingested via `core/3_ledger/node_proxies.json` (leveraging GitHub / static JSON hosting from the legacy world).
  - **Phase 2 (Sovereign Horizon):** Transitions seamlessly to **Layer 3 (`col-storaged`, `core/3_ledger/LEDGER_SPEC.md`)** local-first CRDT distributed storage (`StateDeltaOp`, `CRDTEscrowLock`, and Pairwise Zero-Sum `BCC` surplus exergy accounting in `int64_t` microjoules [`_uj`]; non-circulating vector accounting with `AttemptTokenizeBaselineCare() == false`) replicated over Layer 2 (`col-meshd`).
- **Headless Coarse Cadastral CRDT Deltas (SBR-1 & SBR-3 Compliant):**
  - Zero GPU meshes, shader uniforms, or camera matrices ever cross `l2_l3.sock`; SITL clients (Oasis) independently project peer Node Proxy parameters into local autonomous NPC Node Proxies.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Asynchronous Node Proxy synchronization without lockstep multiplayer stalls
  Given Node 0 operating in its localized instance alongside Asynchronous Node Proxies Node 01 (Lot 404), Node 02 (Lot 406), and Node 03 (Lot 408)
  When peer Node Proxy snapshots update via core/3_ledger/node_proxies.json (Phase 1) or 24-byte StateDeltaOp CRDT records (Phase 2)
  Then Node 0's local simulation updates the production outputs and resource deficits of those autonomous NPC Node Proxies deterministically
  And zero real-time multiplayer lockstep barriers or rendering symbols enter col-meshd or col-storaged.
```

#### Technical Tasks
- [x] Implement Phase 1 `HomesteadClusterNode` peer ingestion via `core/3_ledger/node_proxies.json` & `SplitMix64` verified in CTest `#19` under `-Wpadded -Werror`.
- [x] Enforce zero-GPU SBR-1/SBR-3 headlessness and `AttemptTokenizeBaselineCare() == false` vector care accounting in `SharedStackRuntime` & `col-swarmd`.
- [x] Wire live Phase 2 multi-process `col-meshd` $\to$ `col-storaged` `l2_l3.sock` CRDT `StateDeltaOp` replication across separate node daemons. *(COMPLETED & Host-Verified in Sprint 28 — `src/stack/uds_ipc_transport.hpp`, `col-meshd/main.cpp` `--uds-out l2_l3.sock`, `col-storaged/main.cpp` `--uds-in l2_l3.sock` emitting live `CRDT_DIGEST=`, verified across `#34 UdsMultiDaemonIpcAndCrdtTests` [`135/3`] & host `test_adversarial_daemons.py` Test G [`0 FAILURES`])*

---

### User Story 9.2: Standardized Temporal Mechanics (`1x, 2x, 5x, 10x`) & HLC `FlowContract` Pacing (`col-execd` & `col-storaged`)
**Epic:** Epic 9 (Asynchronous Node Proxy Federation & Layer 4/5 BPMN Orchestration)  
**Story ID:** SS-EP9-002  
**Points:** 7 SP | **Sprint:** Dual Sprint 14 / Sprint 28 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprints 24 & 28 Host-Verified — Standardized `{0,1,2,5,10}` Time Scaling, Zero-Float `64B FlowContract` & Live Cross-Process `l3_l4.sock` `col-storaged -> col-execd` UDS Relay; `#14`, `#10`, `#21`, `#34`, Tests A–G PASS) *(**Dual Sprint 14 + Sprints 24 & 28 Host-Verified:** `SetTimeWarpMultiplier` `{0,1,2,5,10}` in `#14 TimeWarpAndThrottlingTests` [`6,157/6`] + zero-float `64B FlowContract` [`rate_uj_per_tick`/`rate_si_per_tick`] & pure-integer `TemporalFlowContractComponent` verified across `35/35` full-host CTests + `test_temporal_flow_boundary_adversarial.cpp` [`17,088/8`]; live cross-process `l3_l4.sock` `AF_UNIX` IPC bridging `col-storaged` [`--uds-out l3_l4.sock`] to `col-execd` [`--uds-in l3_l4.sock`] verified under `0` L2–L5 float opcodes in `#34` [`135/3`] & full-host `test_adversarial_daemons.py` Test G [`0 FAILURES`])*  
**Persona:** As a Distributed Simulation & Systems Architect,  
**Goal:** I want simulation time-scaling multipliers strictly standardized to **`Pause (0x)`, `1x`, `2x`, `5x`, and `10x`** (deprecating `100x` and hard epoch freeze walls), while `col-execd` and `col-storaged` integrate canonical 64-byte `FlowContract` streams over HLC logical ticks,  
**Benefit:** So that players can smoothly fast-forward through long thermodynamic processes (biochar pyrolysis, crop maturation, rainwater catchment) with predictable tick-rate calculations and bit-exact exergy conservation.

#### Technical Specifications & Architecture
- **Standardized Multipliers (`{0, 1, 2, 5, 10}`):**
  - `SetTimeWarpMultiplier` clamps strictly to `{0, 1, 2, 5, 10}`.
  - All bilateral resource flows (`FlowContract` in `uhai_ring_buffer.hpp`) and Asynchronous Node Proxy trajectories integrate over logical HLC ticks $\tau_{\mathrm{logical}}$, producing identical conserved thermodynamic totals across `1x`, `2x`, `5x`, and `10x`.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Standardized 1x, 2x, 5x, and 10x time scaling preserves bit-exact thermodynamic integrals
  Given a node running local simulation across 1x, 2x, 5x, and 10x multipliers
  When 1,000 logical ticks of homeostasis, FlowContract integration, and Asynchronous Node Proxy stepping execute
  Then SetTimeWarpMultiplier strictly enforces {0, 1, 2, 5, 10}
  And the conserved caloric, water, and exergy integrals at 2x, 5x, and 10x match 1x bit-for-bit.
```

#### Technical Tasks
- [x] Enforce discrete `{0, 1, 2, 5, 10}` `SetTimeWarpMultiplier` clamping and temporal conservation verified via `TimeWarpAndThrottlingTests` (CTest `#14`).
- [x] Implement initial `FlowContract` SPSC ring structure and non-shm integration verified in CTest `#10` (`21/21 PASS` on full host).
- [x] Purge residual `double rate_per_tick` inside `FlowContract` (`uhai_ring_buffer.hpp` $\to$ `int64_t rate_uj_per_tick`/`rate_si_per_tick` union & pure-integer `TemporalFlowContractComponent`). *(COMPLETED & Verified in Sprint 24 `S24-UHAI-V5-01` across `TemporalFlowMeshTests`, `Sprint9AdversarialConcurrencyTests`, `test_temporal_flow_boundary_adversarial.cpp`, & `#21 FixedPointSiAndL6LocalizationTests`)*

---

### User Story 9.3: Layer 4 BPMN 2.0 Demand Routing, Advance Layer 5 Gate Locking & Multi-Day Temporal Workflow Scheduler (`col-execd`, `col-kmsd`, `col-storaged`)
**Epic:** Epic 9 (Asynchronous Node Proxy Federation & Layer 4/5 BPMN Orchestration)  
**Story ID:** SS-EP9-003  
**Points:** 7 SP | **Sprint:** Dual Sprint 14 / Sprint 28 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprint 28 Host-Verified — Live Cross-Process `l3_l4..l6_l7.sock` + `gw_l6.sock` Pipeline, `/api/v1/snapshot` `temporal_schedule` [`4` Days `{2,1,3,4}`], `/api/l6/v1/intent` Schedule/CRDT Mutations, COOP/COEP/CORP Headers & Tab 3 Scheduler; `#19`, `#34`, `#35`, Tests A–G PASS) *(**Dual Sprint 14 + Sprint 28 Host-Verified:** `temporal_schedule` [`calendar_days: 4`, `tasks {2,1,3,4}`] & `schedule_update_slot` / `schedule_lock_l5_gates` / `schedule_complete_task` / `proxy_apply_crdt_delta` wired in `shared_stack_runtime.hpp` & `gateway_server.hpp` w/ COOP/COEP/CORP isolation headers + consolidated Tab 3 `#l6-temporal-scheduler-container` UI & Web Worker SAB bridge; live cross-process `l3_l4.sock -> l4_l5.sock -> l5_l6.sock -> l6_l7.sock` + `gw_l6.sock` chain across `col-storaged`, `col-execd`, `col-kmsd`, `col-commonsd`, & `col-adversaryd` [`0` `l4_l7.sock`, `0` L2–L5 FP opcodes] verified in `#19` [`3,065/9`], `#34` [`135/3`], `#35` [`679/3`], & full-host `test_adversarial_daemons.py` Test G [`0 FAILURES`])*  
**Persona:** As a Dual-Control Enclave Steward (`Node 0`),  
**Goal:** I want Layer 4 (`core/4_orchestrator/ORCHESTRATOR_SPEC.md`, `col-execd`) to route resource deficits from peer NPC Node Proxies into my actionable task log as high-priority **Collective BPMN Bounties**, and I want a **Multi-Day Temporal Workflow Scheduler (`core/4_orchestrator/web/`)** that locks **Layer 5 Governance gates (`core/5_governance/GOVERNANCE_SPEC.md`, `col-kmsd`)** and **Layer 3 `CRDTEscrowLock` (`core/3_ledger/LEDGER_SPEC.md`, `col-storaged`)** in advance across Days 1–5,  
**Benefit:** So that I experience true dual control—managing my physical homestead in the 3D simulation while orchestrating multi-day workflows and fulfilling communal demands in *The Collective*.

#### Technical Specifications & Architecture
- **Canonical Spec Alignment:**
  - **Layer 3 (`core/3_ledger/LEDGER_SPEC.md`):** Surplus thermodynamic exergy credits are recorded strictly in `int64_t` microjoules (`_uj`, where $1\,\mathrm{kWh} = 3.6\,\mathrm{MJ} = 3{,}600{,}000{,}000{,}000\,\mu\mathrm{J}$) over Pairwise Zero-Sum `BCC` channels (`AttemptTokenizeBaselineCare() == false`); `CRDTEscrowLock` reserves physical capacity for scheduled BPMN workflows.
  - **Layer 4 (`core/4_orchestrator/ORCHESTRATOR_SPEC.md`):** Declarative BPMN 2.0 state machine runner (`core/4_orchestrator/workflows/collective_homestead_bounties.bpmn.json`) executing the 6-step sequence: `1. Ingest (L6) -> 2. Gate (L5) -> 3. Validate Physics (L1b & L2) -> 4. Escrow (L3) -> 5. Actuate (L2/L1b) -> 6. Settle (L3)`.
  - **Layer 5 (`core/5_governance/GOVERNANCE_SPEC.md`):** Evaluates W3C DIDs (`did:key` / `did:mesh`), Verifiable Credentials (`SkillCredential`), and Trust Ring edges (`core/5_governance/trust_gates.json`).
- **Layer 4/5 Companion App (`core/4_orchestrator/web/index.html` & `bpmn_scheduler.js`):**
  - Provides the interactive BPMN 2.0 workflow graph, Asynchronous Node Proxy deficit monitor, and 5-Day Temporal Workflow Scheduler grid synchronized with the 3D simulation.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Peer Node Proxy resource deficit routes as a BPMN Bounty and settles Pairwise BCC exergy upon physical completion
  Given Node 02 (Lot 406) reports a -5,760,000,000,000 uJ/day (-1.6 kWh/day) electrical deficit and Node 03 (Lot 408) reports a -1,200 kcal/day caloric deficit
  When the Layer 4 BPMN orchestrator evaluates collective_homestead_bounties.bpmn.json and locks Layer 5 gates
  Then high-priority Collective Bounties populate Node 0's actionable task log
  And when Node 0 completes the corresponding physical task or scheduled Day/Slot workflow, the BPMN state machine transitions to SETTLE (L3) and credits exact int64_t _uj Pairwise BCC stewardship and Layer 5 R_{i,bp}(t) weight.
```

#### Technical Tasks
- [x] Implement Layer 4/5 Multi-Day Temporal Workflow Scheduler UI (`core/4_orchestrator/web/index.html` & `bpmn_scheduler.js`) and `collective_homestead_bounties.bpmn.json` execution verified via CTest `#19`.
- [x] Connect scheduler actions exclusively through live `col-gatewayd` $\to$ `col-commonsd` $\to$ `l5_l6.sock` $\to$ `col-kmsd` $\to$ `l4_l5.sock` $\to$ `col-execd` UDS IPC instead of local simulation mocks. *(COMPLETED & Host-Verified in Sprint 28 — `schedule_update_slot`, `schedule_lock_l5_gates`, `schedule_complete_task`, & `proxy_apply_crdt_delta` served over `/api/l6/v1/intent` w/ COOP/COEP/CORP + adjacent `AF_UNIX` `gw_l6.sock` & `l3_l4..l6_l7.sock` cross-process chain verified in `#34` [`135/3`], `#35` [`679/3`], & full-host `test_adversarial_daemons.py` Test G [`0 FAILURES`])*

---

## STACK-EPIC-10: Layer 6 Semantic Protocol, Plural Application Lenses, SI Localization & Zero-Surveillance Appetite Leases (`col-commonsd` & `col-gatewayd`)

### User Story 10.1: Plural Layer 6 Lens Route Namespaces (`/api/l6/v1/*`), Capability Manifests & `HTTP 405` Guard (`col-gatewayd`)
**Epic:** `STACK-EPIC-10` (Layer 6 Semantic Protocol & Plural Lenses)  
**Story ID:** SS-EP10-001  
**Points:** 8 SP | **Sprint:** 15 / Sprint 33 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprint 33 Host-Verified — Plural `/api/l6/v1/*` + `POST /api/l6/v1/readback`, Mutual OpenSSL `<->` `ed25519_scalar` Cap Tokens, COOP/COEP/CORP, & Six-Stage `Draft -> Read-Back -> Sign` Companion UI + Suite `#26` `144/5`, closing `STACK-EPIC-10` `22/22 SP` `100% DONE`) *(**Sprints 23–33 Verified:** removed `POST /api/v1/command`, `is_legacy_sprint10_l5_test`, legacy L5 POST routes, and `double escrow_mj` in `gateway_server.hpp`; deployed dual POST routing across `POST /api/l6/v1/intent` + `POST /api/l6/v1/readback` [`STAGE_4_READBACK_READY`, `readback_cid`, `canonical_si`] + `GET|POST /api/l6/v1/{pantry,workshop,bakery,scenario-zero,envelope}` [`400 LENS_ACTION_SCOPE_MISMATCH` cross-lens guard + `DRAFT_COMPILED` raw ping fallback] + `GET /api/l6/v1/franchises` + `/api/telemetry` `HTTP 405`, pure-integer `QudtEdgeSiNormalizer`, `GET /api/v1/l6/frame?lens=<id>` JSON-LD `AppCapabilityManifestV1` Nutrition Label, `OpenSSL 3` TLS 1.3 `:8443`, `COOP: same-origin` / `COEP: require-corp` / `CORP: cross-origin` isolation headers across JSON/text/`OPTIONS`/`405`, live `gw_l6.sock` forwarder, RFC 8032 Ed25519 `X-Collective-Capability-Token` scoping & `exp`/`expiry_hlc` verifier [`200`/`403`/`401`] cross-verified with pure-integer `ed25519_scalar.hpp`, & Companion `daemon_client.js`/`companion_l6.js` Six-Stage `Draft -> Read-Back -> Sign` workflow [`ensureAuthorKeypair`, `signSixStagePayload`, `requestL6ReadBack`, `submitSignedSixStageIntent`, `#l6-six-stage-author-card`, verified via `node --check`, `test_companion_json_schemas.py` `15/15`, `#26` `144/5` + ASan/UBSan, & `46/46` full-host CTest]; WebSocket WSS upgrade remains optional transport enhancement alongside `:8443` HTTPS/TLS 1.3)*  
**Persona:** As a Sovereign Node Steward operating specialized Application Lenses over a shared local semantic daemon,  
**Goal:** I want `col-gatewayd` to serve capability-scoped JSON-LD Framing endpoints across `/api/l6/v1/pantry`, `/api/l6/v1/workshop`, `/api/l6/v1/bakery`, `/api/l6/v1/scenario-zero`, and `/api/l6/v1/envelope` gated by `AppCapabilityManifestV1`, while retiring legacy sprint backdoors and returning `HTTP 405 Method Not Allowed` on any mutation to `/api/telemetry` or `/api/v1/l1..l5,l7/*`,  
**Benefit:** So that Layer 6 operates like HTTP over a single local semantic daemon (`col-commonsd` + `col-gatewayd`), enforcing strict read-only telemetry/lower-layer boundaries and least-privilege lens isolation (`CCI-1`, `CCI-3`).

#### Technical Specifications & Architecture
- **Plural Lens Route Table on `col-gatewayd` (VLAN 30 TLS 1.3 `:8443`):**
  - `GET/POST /api/l6/v1/pantry` (`lens:pantry.perishable.v1` — perishable TTL stock, detour state, surplus offers, anonymous pickup leases)
  - `GET/POST /api/l6/v1/workshop` (`lens:workshop.durable.v1` — tool wear, calibration intervals, `ToolCheckoutIntent`, `PersonalSlotIntent`, Stage I$\to$II retrofit kits)
  - `GET/POST /api/l6/v1/bakery` (`lens:hearth.craft.v1` — Dual-Loop $N_s$ 85% staple / 15% *montage* schedule, aggregated ZK $N_p$ appetite weather-maps)
  - `GET/POST /api/l6/v1/scenario-zero` (`lens:zero.forge.v1` — Khronos WG chartering, 5-phase software BPMN, `AppCapabilityManifestV1`, Dormant Equilibrium & Substrate Drift diffs)
  - `GET/POST /api/l6/v1/envelope` (`lens:envelope.hypervisor.v1` — fractal Room/House $\to$ Street $\to$ Watershed leases in `cB`, `mW`, `mK`, `mm`; Fast/Slow-Path monitors)
  - `GET /api/v1/l6/frame?lens=<id>` & `GET /api/v1/l6/semantic_diffs` (SHACL shape projection & decompiled hard-block cards)
- **Backdoor Purge (`Drift GW-1`) & `HTTP 405` Guard:** Remove `is_legacy_sprint10_l5_test` bypasses and direct `/api/v1/command` execution (`gateway_server.hpp:575-581, 679`); reject `POST`, `PUT`, `DELETE`, `PATCH` on `/api/telemetry` and `/api/v1/l1..l5,l7/*` with `HTTP 405 Method Not Allowed`.
- **Catch2 Target:** `test_gateway_l6_lens_routes_and_405_guard.cpp` (**LIVE CTest `#26` — `144/5` assertions PASS**).

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Plural Layer 6 lens routing and strict HTTP 405 enforcement on telemetry and lower layers
  Given col-gatewayd authenticating a Workshop lens holding AppCapabilityManifestV1 scoped strictly to lens:workshop.durable.v1
  When the Workshop lens submits a POST /api/l6/v1/workshop ToolCheckoutIntent
  Then col-gatewayd verifies the capability scope and forwards the canonicalized frame over gw_l6.sock to col-commonsd
  When any client sends POST/PUT/DELETE/PATCH to /api/telemetry, /api/v1/l2/telemetry, /api/v1/l4/workflows, or /api/v1/l5/approvals/y_849201/resolve
  Then col-gatewayd unconditionally rejects the request with HTTP 405 Method Not Allowed.
```

#### Technical Tasks
- [x] Implement `/api/l6/v1/{pantry,workshop,bakery,scenario-zero,envelope}` handlers and `AppCapabilityManifestV1` token verifier in `src/daemons/col-gatewayd/gateway_server.hpp`. *(COMPLETED in Sprints 23–26 — Sprints 23–25 shipped all 5 plural lens routes, `QudtEdgeSiNormalizer`, `/api/v1/l6/frame` JSON-LD `AppCapabilityManifestV1` Nutrition Label, & `scenario_zero_*`; **Sprint 26** completed OpenSSL RFC 8032 Ed25519 `X-Collective-Capability-Token` lens-scoping & `"exp"`/`"expiry_hlc"` verifier [`200`/`403 LENS_CAPABILITY_SCOPE_MISMATCH`/`401 INVALID_CAPABILITY_SIGNATURE`], `gw_l6.sock` forwarder, `/api/l6/v1/franchises`, & `/api/v1/security/config` `tls_1_3_active` diagnostics, verified in `#26` [`128/4`] & `#12` [`831/8`])*
- [x] Remove `is_legacy_sprint10_l5_test` and raw `/api/v1/command` bypasses (`Drift GW-1`) while routing all writes through Six-Stage Civic Authorship (`Draft -> Read-Back -> Sign`). *(COMPLETED & Host-Verified in Sprints 23, 26 & 33 — **Sprint 23 `S23-SI-L6-01`** removed `is_legacy_sprint10_l5_test`, `HandleStackCommand()`, legacy L5 POST routes, & `double escrow_mj`; **Sprint 26** shipped `Stage4ReadBackFormatter` & Ed25519 capability token verification; **Sprint 33** added `POST /api/l6/v1/readback`, mutual OpenSSL <-> `ed25519_scalar.hpp` token interop, and Companion `daemon_client.js`/`companion_l6.js` Six-Stage `Draft -> Read-Back -> Sign` UI [`#26` `144/5` + ASan/UBSan, `node --check`, `test_companion_json_schemas.py` `15/15`])*
- [x] Add `HTTP 405 Method Not Allowed` enforcement covering `/api/telemetry` and all lower-layer diagnostic endpoints. *(COMPLETED in Sprint 23 `S23-SI-L6-01` — Verified across `/api/telemetry`, `/api/v1/command`, `/api/v1/l6/frame`, `/api/v1/l6/semantic_diffs`, and `/api/v1/l1..l5,l7/*` in `gateway_server.hpp`, `#12`, & `#26` [full-host `27/27` CTest])*

---

### User Story 10.2: Societal Compiler/Decompiler, Human Edge SI Localization & Length-Prefixed `RicardianTreaty::ComputeCID()` (`col-commonsd`)
**Epic:** `STACK-EPIC-10` (Layer 6 Semantic Protocol & Plural Lenses)  
**Story ID:** SS-EP10-002  
**Points:** 7 SP | **Sprint:** 15 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprints 24–26 Verified — `S24-UHAI-V5-01`, `S24-SI-LINT-02`, S25 & S26 Stage 4 Read-Back) *(BE64 length-prefixed `"COL-TREATY-V5.0\0"` `RicardianTreaty::ComputeCID()` in `src/daemons/col-commonsd/commons_engine.hpp`/`main.cpp`, pure-integer bidirectional SI localization in `QudtEdgeSiNormalizer` [`gateway_server.hpp`], `Stage4ReadBackFormatter::FormatAndCommit()` [`"78.0%" -> 7800 bp`, `"446.0 F" -> 503150 mK`, `"42.0 dBA" -> 420 cB`, `"1.50 in" -> 38 mm / 38100 um`, `"1.30 kWh" -> 4680000000000 uJ`, `"COL-READBACK-V5.0\0"` CID] in `commons_engine.hpp`, `tools/sdd_compiler/sdd_compiler.py compile-policy` RFC 8785 + `manifest_cid`, & upward **`GET /api/v1/l6/semantic_diffs`** endpoint [`405`-guarded] verified via `ColGatewaydTests` [`831` assertions], `#21` [`174` assertions], `#22` [`55` assertions], `#26` [`128` assertions], & `test_adversarial_daemons.py` [`0 FAILURES`])*  
**Persona:** As a Baker, Carpenter, or Node Steward interacting in craft units,  
**Goal:** I want `col-commonsd` to convert human craft idioms (`hydration %`, `inches`, `°F/°C`, `dBA`, `kWh`) at the Layer 6 edge into canonical 64-bit fixed-point SI integers prior to Stage 4 Deterministic Read-Back, decompile upward `UpwardYieldPacket` hard-blocks into readable **Semantic Diffs**, and fix `RicardianTreaty::ComputeCID()` to use 64-bit length-prefixed canonical JSON-LD hashing,  
**Benefit:** So that Layers 2–4 remain 100% unit-uniform and float-free (`CCI-6`), humans work effortlessly in craft terms, and treaty CIDs are immune to delimiter collision attacks (`SBR-4` / `Drift COM-1`).

#### Technical Specifications & Architecture
- **Deterministic Edge SI Localization Functor ($\mathcal{U}_{\mathrm{loc}} \leftrightarrow \mathrm{SI}_{\mathrm{fixed}}$):**
  - `78.00%` hydration $\to 7{,}800\,\mathrm{bp}$; `1.50 in` $\to 38{,}100\,\mu\mathrm{m}$ (`38 mm`); `165.2 °F (74.0 °C)` $\to 347{,}150\,\mathrm{mK}$; `42.0 dBA` $\to 420\,\mathrm{cB}$; `1.30 kWh` $\to 4{,}680{,}000{,}000{,}000\,\mu\mathrm{J}$.
  - Stage 4 Deterministic Read-Back presents both the localized string and exact integer SI commitment before hardware signature.
- **Upward Semantic Diff Decompiler ($\Pi_{\mathrm{up}}^{\mathrm{diff}}: \mathrm{L4}\to\mathrm{L5}\to\mathrm{L6}$):** Translates `SUBSTRATE_DRIFT_ADAPTER_REQUIRED`, `ENVELOPE_LEASE_CONTENTION`, `UNMAPPED_POLICY_CONFLICT`, and `TRUE_CONSTRAINT_HARDWARE_GAP` machine packets into structured Layer 6 Semantic Diff cards.
- **Length-Prefixed Domain-Separated `ComputeCID()` (`col-commonsd/main.cpp:196-207`):** Replaces unescaped `"|"` concatenation (`Drift COM-1`) with `"COL-TREATY-V5.0\0" || BE64(|P|) || P || BE64(|J|) || J || BE64(|B|) || B` over `RDFC-1.0` and `RFC 8785 JCS`.
- **Catch2 Target:** `test_fixed_point_si_and_l6_localization.cpp` (**LIVE CTest `#21` — `174/174` assertions PASS**).

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Edge SI localization, Semantic Diff decompilation, and collision-free Ricardian CID hashing
  Given a baker submitting 78% hydration and 446 deg F bake profile to POST /api/l6/v1/bakery
  When col-commonsd normalizes inputs before Stage 4 Read-Back
  Then canonical fixed-point parameters 7800 bp and 503150 mK are compiled downward across l5_l6.sock
  And two Ricardian treaties with embedded '|' characters in legal prose produce distinct length-prefixed BLAKE3/SHA-256 CIDs.
```

#### Technical Tasks
- [x] Replace `RicardianTreaty::ComputeCID()` unescaped `"|"` concatenation in `src/daemons/col-commonsd/main.cpp:196-207` with 64-bit big-endian length-prefixed domain-separated framing (`"COL-TREATY-V5.0\0"`). *(COMPLETED & Verified in Sprint 24 `S24-UHAI-V5-01` & maintained in refactored `commons_engine.hpp` via `#21 FixedPointSiAndL6LocalizationTests`, `col_commonsd --ticks 5`, & `test_adversarial_daemons.py` [`0f92fb3af8c692ea...`])*
- [x] Implement bidirectional integer SI localization functor and Stage 4 Read-Back formatter. *(COMPLETED & Verified in Sprints 24 & 26 — `QudtEdgeSiNormalizer` bidirectional localization functors `CbToTenthDba`/`MkToTenthC`/`MkToTenthF`/`MmToTenthIn`/`BpToHundredthPct` verified in `#21` [`174` assertions], and `Stage4ReadBackFormatter::FormatAndCommit()` [`"78.0%" -> 7800 bp`, `"446.0 F" -> 503150 mK`, `"42.0 dBA" -> 420 cB`, `"1.50 in" -> 38 mm / 38100 um`, `"1.30 kWh" -> 4680000000000 uJ`, `"COL-READBACK-V5.0\0"` CID] verified in `commons_engine.hpp` & `#26 GatewayL6LensRoutesAnd405GuardTests` [`128` assertions])*
- [x] Implement upward Semantic Diff decompiler endpoint `/api/v1/l6/semantic_diffs`. *(COMPLETED & Verified in Sprint 25 — `GET /api/v1/l6/semantic_diffs` serving live `SemanticDiffRecord` cards for Substrate Drift [`0x05`] & Tier-3 Hard-Block [`0x06`] with `405` guard in `gateway_server.hpp` / `shared_stack_runtime.hpp`, verified in `ColGatewaydTests` [`825` assertions] & Forge Studio JS)*

---

### User Story 10.3: Zero-Surveillance Appetite Capture, Weekend-Detour Throttling & Dual-Loop Bakery Pipeline (`col-commonsd` & `col-kmsd`)
**Epic:** `STACK-EPIC-10` (Layer 6 Semantic Protocol & Plural Lenses)  
**Story ID:** SS-EP10-003  
**Points:** 7 SP | **Sprint:** 15 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprint 26 Part B Verified — BBS+ ZK DID Strip, Zero-Surveillance Detour, 85/15 Bakery & $\mathbf{C}_{\mathrm{prod}}$ / $R_0$ Slot) *(**Sprint 26 Part B Host-Verified:** Deterministic in-memory `std::map` / C++20 runtime modules in `src/daemons/col-kmsd/kms_assimilation.hpp` [`StripDidAndMintZkAppetiteLease()` `43,200,000 ms` TTL & `VerifyZkAppetiteLeaseDisjointness()`], `src/daemons/col-storaged/storaged_engine.hpp` [`64B` `AnonymousAppetiteLeaseV50`, `StoreAnonymousAppetiteLease()`, `ReapExpiredAppetiteLeases()`], `src/daemons/col-commonsd/commons_engine.hpp` [`PantryDetourState`, `SetPantryDetourPaused()`, `ReapAndSyncDetourState()`, `ScheduleDualLoopBakeryCycle()` `8500/1500 bp` 17/3 + Bigelow $F_0 \ge 347,150\,\mathrm{mK}$ / `>= 120,000 ms`, `EvaluateMontageShelfClearance()`, `ComputeTotalProductionCostVector()` `COL-CPROD-V5.0`, & `AuthorizePersonalSlotIntent()` $R_0$ craft-object label strip], and `shared_stack_runtime.hpp` / `gateway_server.hpp` [`12` L6 Multi-Lens POST actions across `#28` `59/3`, `#29` `37/4`, `#30` `44/3` PASS; `0` float opcodes in `col_storaged`/`col_kmsd`/`col_commonsd`]. Cross-process `l4_l5.sock` -> `l3_l4.sock` UDS wiring & `ContinuousDoubleAuction` retirement stay tracked cleanly in `SS-EP3`/`SS-EP12-002`.)*
**Persona:** As a Household Member and Neighborhood Baker,  
**Goal:** I want *The Pantry* lens to emit identity-stripped, auto-expiring `AnonymousAppetiteLeaseV50` leases when household stock drops below replenishment curves (automatically throttling during spontaneous weekend detours with zero calendar surveillance), and *The Bakery* lens to separate $N_s$ guild governance from $N_p$ anonymous cohort demand while reserving 85% capacity for staples and 15% for *montage* experiments,  
**Benefit:** So that communities defeat both corporate behavioral surveillance and rigid central planning while protecting creative human *montage* (`CCI-2`, `CCI-3`).

#### Technical Specifications & Architecture
- **C++20 Wire Struct (64-Byte Cache-Line — `col-storaged` / `col-commonsd`):**
```cpp
namespace collective::l3 {

enum class DemandCommitmentTier : uint8_t {
    AMBIENT_TASTE_AFFINITY   = 0, // Soft seasonal preference (non-binding forecast)
    SHORT_LIVED_PICKUP_LEASE = 1, // Firm near-term Pantry drawdown lease (auto-expires)
    MONTAGE_TASTE_FEEDBACK   = 2  // Post-pickup optional anonymous feedback on 15% experiment
};

struct alignas(64) AnonymousAppetiteLeaseV50 {
    uint64_t lease_nonce_hash{0};         // [0..7]   Unlinkable PRF lease token (zero DIDs)
    uint64_t target_need_cid_prefix{0};   // [8..15]  e.g. need:sourdough_rye / need:pea_soup
    uint64_t issued_hlc_ms{0};            // [16..23] Issue timestamp (HLC ms)
    uint64_t expiry_hlc_ms{0};            // [24..31] Auto-expires silently on weekend detour
    uint64_t zk_ring_membership_tag{0};   // [32..39] Verifies valid R1 neighbor via L5 BBS+ ZKP
    uint32_t requested_mass_mg{0};        // [40..43] Requested portion mass in milligrams
    uint32_t allergen_exclusion_mask{0};  // [44..47] Bitmask for BBS+ anaphylactic disjointness
    uint16_t taste_affinity_bp{5000};     // [48..49] 0..10000 bp flavor resonance
    uint16_t target_cohort_zone_id{1};    // [50..51] Coarse neighborhood porch cluster
    DemandCommitmentTier tier{DemandCommitmentTier::SHORT_LIVED_PICKUP_LEASE}; // [52] (1B)
    uint8_t  auto_throttled_by_detour{0}; // [53]     1 if L2 Pantry drawdown paused (1B)
    uint8_t  quality_flags{0x02};         // [54]     0x02=HardwareRoot, 0x01=Simulated (1B)
    uint8_t  reserved_pad[9]{0};          // [55..63] Explicit cache-line padding (9B)
};
static_assert(sizeof(AnonymousAppetiteLeaseV50) == 64,
              "AnonymousAppetiteLeaseV50 must occupy exactly 1 cache line (64 bytes).");

} // namespace collective::l3
```
- **Catch2 Target:** `test_pantry_ttl_and_detour_leases.cpp` & `test_dual_loop_bakery_montage.cpp`.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Spontaneous weekend detour throttles bakery demand without surveillance or nagging notifications
  Given 40 Pantry nodes holding standing sourdough affinity and 12-hour auto-expiring AnonymousAppetiteLeaseV50 tokens
  When 20 households pause Layer 2 Pantry consumption for a 48-hour weekend mountain trip
  Then local col-commonsd stops renewing pickup leases (expiry_hlc_ms lapses silently) with zero GPS or calendar inspection
  And Bakery Layer 4 reduces verified staple batch volume automatically while preserving 1500 bp (15%) montage experimental capacity.
```

#### Technical Tasks
- [x] Implement `BBS+` zero-knowledge DID stripping in `col-kmsd` before `AnonymousAppetiteLeaseV50` crosses `l4_l5.sock` $\to$ `l3_l4.sock`. *(COMPLETED & Verified in Sprint 26 Part B — `StripDidAndMintZkAppetiteLease()` & `VerifyZkAppetiteLeaseDisjointness()` in `src/daemons/col-kmsd/kms_assimilation.hpp` deterministically blind caller DIDs into `zk_ring_membership_tag` + `lease_nonce_hash` [`43,200,000 ms` TTL] in `std::map` runtime verified in `#28` [`59/3`] & `#30` [`44/3`]; cross-process `l4_l5.sock` -> `l3_l4.sock` socket pipe remains tracked in `SS-EP12-002`.)*
- [x] Implement auto-expiring lease issuance and `auto_throttled_by_detour` logic in `col-commonsd`. *(COMPLETED & Verified in Sprint 26 Part B — `SetPantryDetourPaused()`, `ReapAndSyncDetourState()`, `ComputeTotalProductionCostVector()` [`COL-CPROD-V5.0`], & `AuthorizePersonalSlotIntent()` in `commons_engine.hpp` + `shared_stack_runtime.hpp` verified with silent expiration & zero GPS/calendar/craft telemetry in `#28` [`59/3`] & `#29` [`37/4`].)*
- [x] Implement 85% (`8500 bp`) staple / 15% (`1500 bp`) *montage* scheduler and L2 shelf-clearance feedback ingestion. *(COMPLETED & Verified in Sprint 26 Part B — `ScheduleDualLoopBakeryCycle()` [`8500`/`1500 bp`, `17/3` slots, Bigelow $F_0 \ge 347,150\,\mathrm{mK}$ & `>= 120,000 ms`, allergen mask disjointness] & `EvaluateMontageShelfClearance()` [`>= 8500 bp`, `<= 200 bp` spoilage] in `commons_engine.hpp` verified in `#30` [`44/3`].)*

---

## STACK-EPIC-11: Layer 5 Unified $V_i(t) = 1 + R_i(t)$ Civic Baseline, Reputational Entropy, Enveloping Node Hypervisor & Two-Speed Jurisprudence (`col-kmsd`)

### User Story 11.1: Unified Node Voting Formula `NodeMemberVoiceStateV50` ($10{,}000\,\mathrm{bp} + R_{i,\mathrm{bp}}(t)$) & Dormant Equilibrium Hijack Immunity
**Epic:** `STACK-EPIC-11` (Layer 5 Unified Constitutional Kernel & Enveloping Hypervisor)  
**Story ID:** SS-EP11-001  
**Points:** 8 SP | **Sprint:** 16 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprints 25–27 Host-Verified — $V_i(t)=1+R_i(t)$, Dormant Equilibrium, $N_p = 0\,\mathrm{bp}$ Firewall & $R_{\min,\mathrm{safety}}$ Gate; Suites `#24`, `#25`, `#30`, `#33` PASS) *(**Sprints 25–27 Host-Verified:** `src/daemons/col-kmsd/kms_assimilation.hpp` & `shared_stack_runtime.hpp` implement `NodeMemberVoiceStateV50`, pure-integer `constexpr` 16-step Q16 LUT `DecayReputationBp()`, `ComputeMemberVotingWeightBp() = 10000U + reputation_bp`, `StepDormantEquilibriumTransition()`, `TriggerSubstrateDrift()`, `RatifySubstrateDriftAdapter()`, Anti-Farming Conjunction `TryMintReputationDeltaBp()`, 1-hop acyclic `ResolveLiquidDelegationWeightsBp()`, `RevokeProxyDelegation()`, uniform `EvaluateCivicBaselineBallot()` [`N=1`, `N=2`, `N=50` `297 bp` hijack immunity], Dual-Loop $N_p$ vs. $N_s$ firewall [`EvaluateNodeScopedGovernanceWeightBp()`, `CanCastInternalNodeBallot()`, `EvaluateDualLoopRecipeGovernanceVote()` rejecting external `N_p` at `0 bp`], AND **Sprint 27** `EvaluateSafetyCriticalCalibrationBallot()` requiring BOTH $1 + R_i(t)$ quorum AND $\sum R_{i,\mathrm{bp}}(t) \ge R_{\min,\mathrm{safety}}$ floor verified across `#24` [`39/1`], `#25` [`45/1`], `#30` [`44/3`], & `#33` [`41/3`] + `0` binary float opcodes; cross-process `l4_l5.sock` UDS pipe stays tracked in `SS-EP12-002`)*  
**Persona:** As a Constitutional Governance Steward,  
**Goal:** I want `col-kmsd` to compute every node member's voting weight strictly as $V_{i,\mathrm{bp}}(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)$ scoped to Node Membership ($N_s$), apply fixed-point exponential reputational entropy ($\tau_{1/2}$) toward Dormant Equilibrium ("The TeX Asymptote"), and protect against single-maintainer hijack across $N=1$, $N=2$, and $N \gg 2$ ($N > R + 2$),  
**Benefit:** So that mature commons can enter peaceful dormancy freeing human time while remaining mathematically uncapturable by opportunistic latecomers (`CCI-2`, `CCI-3`).

#### Technical Specifications & Architecture
- **C++20 Constitutional Kernel Struct (`src/daemons/col-kmsd/`):**
```cpp
namespace collective::layer5 {

inline constexpr int64_t kUniversalCivicBaselineBp = 10'000; // Non-decaying B = 1

struct alignas(8) NodeMemberVoiceStateV50 {
    std::array<uint8_t, 32> member_did_hash{};     // Scoped strictly to Node Membership (N_s)
    std::array<uint8_t, 32> node_id_hash{};        // Polycentric guild or enveloping node ID
    int64_t civic_baseline_bp{kUniversalCivicBaselineBp}; // Non-decaying B = 10,000 bp
    int64_t stewardship_bonus_bp{0};               // Decaying R_i(t) in basis points (>= 0)
    int64_t last_decay_epoch_ms{0};                // Monotonic timestamp of last entropy update
    int64_t half_life_ms{15'552'000'000LL};        // Default 180-day half-life in ms
    uint32_t certified_capability_mask{0};         // Pillar II work capability bitmask
    uint32_t reserved_pad{0};                      // Explicit 8B padding (-Wpadded clean)

    [[nodiscard]] constexpr int64_t TotalVotingWeightBp() const noexcept {
        return civic_baseline_bp + (stewardship_bonus_bp > 0 ? stewardship_bonus_bp : 0);
    }
};

} // namespace collective::layer5
```
- **Scale Regimes & Anti-Farming Gate:**
  - $N=1$ (Solo Genesis): $100\%$ personal autonomy while importing external L5 tool/envelope covenants.
  - $N=2$ (Dyadic): active $R_i(t)$ breaks ties toward verified operational stewardship + guaranteed L6 JSON-LD fork freedom.
  - $N \gg 2$ ($N > R_{\max} + 2$): solo maintainer share $<50\%$; when dormant ($\sum R_j \to 0$), an attacker earning $\Delta R = 5{,}000\,\mathrm{bp}$ in a $N=50$ node holds only $\frac{15{,}000}{505{,}000} \approx 2.97\%$.
  - $\Delta R_{i,\mathrm{bp}} > 0$ mints **only** upon `(L6 Demand Lease) && (L4 BPMN Completion) && (L2/L3 Hardware Verification with ERC Spike == 0)`.
- **Catch2 Target:** `test_universal_baseline_voting_regimes.cpp` & `test_reputational_entropy_and_tex_asymptote.cpp`.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Dormant-Node Single-Maintainer Hijack defeated by non-decaying B = 10,000 bp civic baseline
  Given a mature 50-member Scenario Zero node in Dormant Equilibrium where all members' stewardship_bonus_bp decayed to 0
  When an opportunistic actor resolves a single Substrate Drift ticket minting +5000 bp R_i
  Then col-kmsd evaluates TotalVotingWeightBp() = 15000 bp for the actor against 500000 bp civic baseline across the 49 peers
  And caps the actor's constitutional vote share at 2.91% (< 50% and far below 66.7% supermajority), blocking unilateral covenant rewrite.
```

#### Technical Tasks
- [x] Implement `NodeMemberVoiceStateV50` and deterministic integer half-life decay $\tau_{1/2}$ in `col-kmsd`. *(COMPLETED & Verified in Sprint 25 — zero-float `NodeMemberVoiceStateV50`, `constexpr` 16-step Q16 LUT `DecayReputationBp()`, `StepDormantEquilibriumTransition()`, & `TriggerSubstrateDrift()` verified in Suite `#24` [`37` assertions] + `0` binary float opcodes in `col_kmsd`)*
- [x] Enforce strict $N_s$ membership scoping rejecting external consumer ($N_p$) ballot injection. *(COMPLETED & Verified in Sprints 25–26B — `EvaluateCivicBaselineBallot()`, `N_s=1/2/50` hijack immunity [`297 bp`], plus `EvaluateNodeScopedGovernanceWeightBp()`, `CanCastInternalNodeBallot()`, & `EvaluateDualLoopRecipeGovernanceVote()` rejecting external `EXTERNAL_CONSUMER_NP` ballots with `0 bp` weight in `kms_assimilation.hpp` & HTTP `400 NP_GOVERNANCE_FIREWALL_BLOCKED` on `bakery_cast_recipe_vote`, verified across `#25` [`45/1`] & `#30` [`44/3`]; cross-process `l4_l5.sock` UDS pipe stays tracked in `SS-EP12-002`.)*
- [x] Add safety-critical calibration quorum gate ($\sum R_{i,\mathrm{bp}} \ge R_{\min,\mathrm{safety}}$) alongside $1 + R_i(t)$ ballots. *(COMPLETED & Verified in Sprint 27 — `EvaluateSafetyCriticalCalibrationBallot()` + `SafetyCalibrationBallotResult` in `kms_assimilation.hpp` and `envelope_ratify_precedent` `safety_critical` enforcement in `shared_stack_runtime.hpp` verified in `#33` [`41/3`] + `0` float opcodes in `col_kmsd.o`)*

---

### User Story 11.2: Domain-Blind Enveloping Node Hypervisor (`EnvelopingBoundaryLeaseV50`) & Four Constitutional Pillars (`col-kmsd`)
**Epic:** `STACK-EPIC-11` (Layer 5 Unified Constitutional Kernel & Enveloping Hypervisor)  
**Story ID:** SS-EP11-002  
**Points:** 8 SP | **Sprint:** 16 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprint 27 Host-Verified — `200B EnvelopingBoundaryLeaseV50`, Four Constitutional Pillars, Pillar II $R_i(0)=0$ Interlock & Domain-Blind House/Street/Watershed Hypervisor; Suite `#31` `57/4` PASS) *(**Sprint 27 Host-Verified:** `src/daemons/col-kmsd/kms_assimilation.hpp`, `src/stack/shared_stack_runtime.hpp`, & `src/daemons/col-gatewayd/gateway_server.hpp` implement exact `200B EnvelopingBoundaryLeaseV50` [`static_assert(sizeof == 200 && alignof == 8)`], `L5SurfaceAllocationPolicy`, `L5WorkCapabilityMatrix::EvaluateDualKeyInterlock()` [$R_i(0)=0$ Tier-0 unsupervised + Tier-1 mentor co-sign], `L5ProcessVoiceCharter`, `L5JurisprudenceKernel`, `BoundingBoxesOverlap3dMm()`, & `std::map`-only `EnvelopingNodeHypervisorEngine` [`420 cB` Room 104 / `550 cB` day / `380 cB` night / `750 cB` planer denied w/ `ENVELOPE_LEASE_CONTENTION` / `-350 cB` baffle -> `400 cB <= 420 cB` / `360 cB` quiet tool / `9,600,000 mW` breaker cap / `VerifyFractalHierarchyCaps()` across House $\to$ Street `50,000,000 mW` $\to$ Watershed $F_{\mathrm{eco}} \ge 8,000\,\mathrm{bp}$], served via `GET/POST /api/l6/v1/envelope` + `/api/l6/v1/intent` and verified via Suite `#31` [`57/4`], `0` FP opcodes in `col_kmsd.o`, & `33/33` host CTest; physical `l4_l5.sock` cross-process transport stays tracked in `SS-EP12-002`)*  
**Persona:** As a Resident Co-Locating Polycentric Nodes in One Physical Building,  
**Goal:** I want `col-kmsd` to wrap overlapping child nodes (`N=1` Studio, `N=1` Maker Bench, `N=4` Hearth, `GardenPlotScope`) inside a fractal, domain-blind **Enveloping Node Hypervisor** (*Room/House $\to$ Street $\to$ Bioregional Watershed*) structured around the **Four Constitutional Pillars**,  
**Benefit:** So that co-located nodes avoid $O(K^2)$ bilateral boundary treaties and apprentices with $R_i(0)=0$ onboard safely under Pillar II dual-key interlocks (`CCI-4`).

#### Technical Specifications & Architecture
- **C++20 Boundary Lease Struct (`src/daemons/col-kmsd/kms_assimilation.hpp`):**
```cpp
namespace collective::layer5 {

struct alignas(8) EnvelopingBoundaryLeaseV50 {
    std::array<uint8_t, 32> lease_cid{};
    std::array<uint8_t, 32> enveloping_node_id{};        // Room/House -> Street -> Bioregional Watershed
    std::array<uint8_t, 32> child_node_id{};             // e.g. Woodshop, Bakery, or N=1 Studio
    int64_t lease_start_ms{0LL};
    int64_t lease_ttl_ms{7'200'000LL};                   // Mandatory finite TTL (Fast-Path invariant)
    int64_t max_acoustic_cb{550LL};                      // Canonical centibels (1 cB = 0.1 dBA; 550 cB = 55.0 dBA day cap)
    int64_t max_power_mw{1'500'000LL};                   // Milliwatts (1.5 kW default ceiling)
    int64_t max_exergy_budget_uj{5'400'000'000'000LL};   // Microjoules (5.4 MJ window budget)
    int64_t max_thermal_delta_mk{3'000LL};               // Millikelvins (+3.0 K boundary exhaust delta)
    int64_t bounding_box_mm[6]{0LL, 0LL, 0LL, 0LL, 0LL, 0LL}; // [x_min,y_min,z_min,x_max,y_max,z_max] mm
    uint16_t preemption_priority_tier{100U};             // L2 hazard workflows carry tier >= 900
    uint8_t  preempted_by_hazard{0U};                    // Fast-Path preemption latch
    uint8_t  lease_priority_tier{2U};                    // 0=LifeSafety..3=Discretionary
    uint8_t  reserved_pad[4]{0U};                        // Explicit 8B padding (-Wpadded clean -> 200B)
};
static_assert(sizeof(EnvelopingBoundaryLeaseV50) == 200,
              "EnvelopingBoundaryLeaseV50 must be exactly 200 bytes.");
static_assert(alignof(EnvelopingBoundaryLeaseV50) == 8,
              "EnvelopingBoundaryLeaseV50 must be 8-byte aligned.");

} // namespace collective::layer5
```
- **Four Constitutional Pillars Schema (`col-kmsd`):**
  1. `collective:SurfaceAllocationPolicy` (`L5SurfaceAllocationPolicy`: spatial/stock TTLs, 85/15 hearth split, day/night `cB` & `mW` caps).
  2. `collective:WorkCapabilityMatrix` (`L5WorkCapabilityMatrix`: Tier-0 unsupervised + Tier-1 mentor co-signed hardware interlock tasks solving $R_i(0)=0$ onboarding).
  3. `collective:ProcessVoiceCharter` (`L5ProcessVoiceCharter`: $N_s$ roster, $V_i(t)=1+R_i(t)$, $R_{\min,\mathrm{safety}}$, acyclic liquid democracy $\le 20\%$ delegation cap).
  4. `collective:JurisprudenceEngine` (`L5JurisprudenceKernel`: Two-Speed preemption tiers and Semantic Diff precedent compilation).
- **Catch2 Target:** `test_enveloping_node_boundary_leases.cpp` (**LIVE CTest `#31` — `57/4` assertions PASS**).

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Enveloping Node Hypervisor enforces domain-blind partition acoustics without inspecting child-node internals
  Given node-00:lot402-envelope wrapping node-01 (Solo Studio holding 420 cB Quiet Lease) and node-02 (Maker Bench)
  When node-02 requests a 750 cB CNC routing boundary lease without acoustic baffling
  Then col-kmsd denies the lease and emits ENVELOPE_LEASE_CONTENTION without inspecting CNC G-code
  When the acoustic baffle (-350 cB) reduces projected boundary flux to 400 cB <= 420 cB
  Then col-kmsd grants the finite-TTL EnvelopingBoundaryLeaseV50 and forwards downward via the L5->L4 path.
```

#### Technical Tasks
- [x] Implement fractal `EnvelopingBoundaryLeaseV50` hierarchy (`House -> Street -> Watershed`) in `col-kmsd`. *(COMPLETED & Verified in Sprint 27 — `200B EnvelopingBoundaryLeaseV50`, `VerifyFractalHierarchyCaps()`, & `BoundingBoxesOverlap3dMm()` in `kms_assimilation.hpp` + `shared_stack_runtime.hpp` verified in `#31` [`57/4`]; physical cross-process `l4_l5.sock` transport stays tracked in `SS-EP12-002`)*
- [x] Implement Four Constitutional Pillars policy parser and Pillar II dual-key mentor-apprentice interlock gate. *(COMPLETED & Verified in Sprint 27 — `L5SurfaceAllocationPolicy`, `L5WorkCapabilityMatrix::EvaluateDualKeyInterlock()`, `L5ProcessVoiceCharter`, `L5JurisprudenceKernel`, & `envelope_check_pillar2_interlock` HTTP action verified in `#31` [`57/4`])*
- [x] Add multi-node containment unit tests verifying strict domain blindness of Enveloping Nodes. *(COMPLETED & Verified in Sprint 27 — `#31 test_enveloping_node_boundary_leases.cpp` [`57` assertions / `4` cases PASS] + `test_anti_bleed_boundary.py` `sizeof(EnvelopingBoundaryLeaseV50) == 200` static check)*

---

### User Story 11.3: Two-Speed Jurisprudence (Fast-Path Hazard Preemption + Slow-Path Semantic Diff Precedent) & `kms_assimilation.hpp` Float Purge (`col-kmsd`)
**Epic:** `STACK-EPIC-11` (Layer 5 Unified Constitutional Kernel & Enveloping Hypervisor)  
**Story ID:** SS-EP11-003  
**Points:** 8 SP | **Sprint:** 16 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprints 24 & 27 Host-Verified — Zero-Float `kms_assimilation.hpp`, `<100 ms` `820 cB` Fast-Path Preemption + `64B PreemptionReceiptRecordV50`, `7,200 s` TTL Reaper, & Slow-Path `"COL-PRECEDENT-V5.0\0"` Compiler $\to$ `<1 ms` Layer 4 Guard; Suites `#21`, `#32`, `#33` PASS) *(**Sprints 24 & 27 Host-Verified:** Sprint 24 purged all `float`/`double` fields in `col-kmsd`; **Sprint 27** implemented finite `7,200 s` TTL reaping [`ReapExpiredLeases()` clearing `fast_path_hazard_active_` cleanly], `EvaluateFastPathHazardPreemption()` in `execd_self_host.hpp` [`<= 100 ms`, priority `>= 900`, `0x01` blocked w/ `SITL_AIRGAP_VIOLATION`, `820 cB` emergency wet-vac preempting `450 cB` Room 104 focus w/ `zero_ballot_delay == true`], `64B PreemptionReceiptRecordV50` in `storaged_engine.hpp`, single-flight yield coalescer [`RegisterOrCoalesceYield()`], `EnvelopePrecedentCompiler` in `commons_engine.hpp` [`ENVELOPE_LEASE_CONTENTION` 3 options, `UNMAPPED_POLICY_CONFLICT`, deterministic `"COL-PRECEDENT-V5.0\0"` SHA-256 `cid:sha256:`], and `std::map`-backed Layer 4 `PrecedentGuardPredicateTable` [`< 1 ms` auto-resolve on 7-day corroborated recurrence] verified in `#21` [`174/4`], `#32` [`52/3`], `#33` [`41/3`], & `0` binary FP opcodes across all 5 L2–L5 `.o` daemons; cross-process `l4_l5.sock` UDS pipe stays tracked in `SS-EP12-002`)*  
**Persona:** As a Settlement Safety & Jurisprudence Steward,  
**Goal:** I want `col-kmsd` and `col-execd` to enforce mandatory finite `lease_ttl_ms` bounds and $<100\text{ ms}$ Fast-Path L2 hazard preemption (e.g., burst-pipe emergency wet-vac preempting a Studio quiet lease), compile Slow-Path Semantic Diff ballot outcomes into permanent Layer 4 preemption rules, and purge all IEEE-754 floats in `kms_assimilation.hpp`,  
**Benefit:** So that physical emergencies never wait on parliamentary votes, communities never vote on the same routine friction twice, and Layer 5 executes 100% deterministically (`CCI-4`, `Drift KMS-1`).

#### Technical Specifications & Architecture
- **Fast-Path Preemption ($\le 100\text{ ms}$):** L2 hazard telemetry (`WATER_INGRESS`, `THERMAL_RUNAWAY`, `TRAUMA`; `preemption_priority_tier >= 900`) triggers automatic override of lower-tier `EnvelopingBoundaryLeaseV50` slots in `EvaluateFastPathHazardPreemption()` (`execd_self_host.hpp`), persisting a `64B PreemptionReceiptRecordV50` (`static_assert(sizeof == 64 && alignof == 64)`) to `StoragedEngine::RecordPreemptionReceipt()` (`storaged_engine.hpp`).
- **Slow-Path Semantic Diff Compilation (`L4 -> L5 -> L6 -> L5 -> L4`):** Unmapped contention coalesces via `RegisterOrCoalesceYield()`, escalates to `/api/l6/v1/envelope` / `/api/l6/v1/intent`, is ratified under $V_i(t) = 1 + R_i(t)$ + $R_{\min,\mathrm{safety}}$ via `EnvelopePrecedentCompiler::EvaluateAndCompilePrecedent()` (`"COL-PRECEDENT-V5.0\0"` SHA-256 `cid:sha256:`), and compiles downward into Layer 4 `PrecedentGuardPredicateTable` (`execd_self_host.hpp`).
- **`kms_assimilation.hpp:45-47` Float Purge (`Drift KMS-1`):** Replaced `double bcc_credit_limit_ec`, `double voting_weight`, and `float verified_sweat_equity_mj` in `MigrantAssimilationState` with `int64_t bcc_credit_limit_uj`, `int64_t voting_weight_bp`, and `int64_t verified_sweat_equity_uj`.
- **Catch2 Target:** `test_l5_fast_path_hazard_preemption.cpp` (**LIVE CTest `#32` — `52/3` assertions PASS**) & `test_l5_slow_path_precedent_compilation.cpp` (**LIVE CTest `#33` — `41/3` assertions PASS**).

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Fast-Path burst-pipe preemption overrides Studio quiet lease in < 100 ms followed by Slow-Path precedent compilation
  Given SCN-LAMBDA-CULTURAL Studio holding an active 450 cB Quiet Lease (45.0 dBA) in Room 104
  When Layer 2 moisture sensors detect a burst pipe and request an 820 cB emergency wet-vac lease (82.0 dBA, priority tier 950)
  Then col-execd and col-kmsd preempt the Studio lease within <= 100 ms with zero human ballot delay
  When the Studio later ratifies a Slow-Path Semantic Diff requiring dual-sensor corroboration + 120-min compensation
  Then col-commonsd compiles the precedent downward into col-execd for zero-vote future resolution.
```

#### Technical Tasks
- [x] Purge `double`/`float` fields in `src/daemons/col-kmsd/kms_assimilation.hpp` & `src/daemons/col-kmsd/main.cpp` (`bcc_credit_limit_uj`, `voting_weight_bp`, `verified_sweat_equity_uj`). *(COMPLETED & Verified in Sprint 24 `S24-UHAI-V5-01` across `clang++ -Wpadded -Werror`, `scripts/lint_anti_bleed.sh`, `MigrationWavesTests`, `col_kmsd --once`, & `#21 FixedPointSiAndL6LocalizationTests`)*
- [x] Implement Fast-Path finite TTL reaper and `preemption_priority_tier >= 900` preemption across L5/L4/L3 (`kms_assimilation.hpp`, `execd_self_host.hpp`, `storaged_engine.hpp`). *(COMPLETED & Verified in Sprint 27 — `ReapExpiredLeases()`, `EvaluateFastPathHazardPreemption()` `<=100 ms` `820 cB`, & `64B PreemptionReceiptRecordV50` verified in `#32` [`52/3`]; cross-process `l4_l5.sock` UDS pipe stays tracked in `SS-EP12-002`)*
- [x] Implement Slow-Path Semantic Diff precedent compiler updating `col-execd` guard predicates. *(COMPLETED & Verified in Sprint 27 — `EnvelopePrecedentCompiler` `"COL-PRECEDENT-V5.0\0"` SHA-256 CID, `PrecedentGuardPredicateTable` `< 1 ms` auto-resolve, & single-flight coalescer verified in `#33` [`41/3`])*

---

## STACK-EPIC-12: Layer 4 3-Tier BPMN Hardware Cascade, Open-Source Franchising, `col-swarmd` Offload & Scenario Zero Lifecycle (`col-execd` & `col-swarmd`)

### User Story 12.1: Deterministic 3-Tier BPMN Hardware Adaptation Cascade (`EvaluateBpmnHardwareCascadeV50`) & `execd_self_host.hpp:324` Remediation (`col-execd`)
**Epic:** `STACK-EPIC-12` (Layer 4 3-Tier Cascade, Franchising & Scenario Zero)  
**Story ID:** SS-EP12-001  
**Points:** 8 SP | **Sprint:** 17 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprints 23, 25 & 26 Verified — `S23-SI-L6-01`, `STORY-16.2` Cascade & Sprint 26 V5 `UpwardYieldPacket` Migration Complete) *(**Sprint 23 Verified:** fixed `execd_self_host.hpp:277,298,324,342` `10^12 uJ/MJ` + anonymized `:328` `"cid:anon:l4-execd-bom-lease"`; **Sprint 25 Verified:** added `EvaluateBpmnHardwareCascadeV50()` / `AdaptWorkflowToLocalHardware()` [Tier 1 integer `k` & `scaled_ramp_duration_ms`, Tier 2 macro `wf.sub.griddle_sear -> wf.sub.convection_roast`, Tier 3 Hard-Block `YieldReason::TRUE_CONSTRAINT_HARD_BLOCK` `0x06` + `SemanticDiffRecord`], wired `scenario_zero_evaluate_cascade` in `shared_stack_runtime.hpp` & `gateway_server.hpp`, verified in Suite `#22` [`55` assertions] & `0` float opcodes in `col_execd`; **Sprint 26 Verified:** completed full V5 `UpwardYieldPacket` `456B` migration in `uhai_ring_buffer.hpp` [`anonymous_lease_cid[32]` `@96`, `24B` `ClaimHandle` `@128`, `reserved_handle[8]` `@152`, `saved_exergy_uj` `@160`] across `col-execd`, `col-kmsd`, `col-swarmd`, `col-gatewayd` [`/api/v1/l5/approvals/pending`], Suites `#12` [`831/8`], `#22` [`55/2`], `#24` [`39/1`], `#27` [`79/4`], & `lint_anti_bleed.sh` PASS; `SCAVENGED_L7_BLIND_HARDBLOCK` remains open under `SS-EP12-003`/`SS-EP14`)*  
**Persona:** As an Infrastructure Orchestration Engineer,  
**Goal:** I want `col-execd` to execute `EvaluateBpmnHardwareCascadeV50()` across Tier 1 (*SI Parameter Scaling*), Tier 2 (*Macro-Activity Substitution*), and Tier 3 (*True-Constraint Hard-Block*), while fixing the $10^9$ kJ-vs-MJ bug and plaintext DID leakage at `execd_self_host.hpp:324-328`,  
**Benefit:** So that turnkey operational recipes adapt gracefully to heterogeneous local hardware without brittle crashes or $1{,}000\times$ energy accounting errors (`CCI-5`, `Drift EXEC-1`).

#### Technical Specifications & Architecture
- **C++20 Cascade Evaluator (`src/daemons/col-execd/execd_self_host.hpp` & `src/stack/shared_stack_runtime.hpp`):**
```cpp
namespace collective::layer4 {

enum class HardwareFleetTier : uint8_t {
    kScavengedLayer7Shimmed = 0, // Stage I: Proprietary brain + external L2 shim (high ERC & blind faults)
    kRightToRepairHybrid    = 1, // Stage II: Scavenged heavy chassis + open L2 sensor/actuator brain
    kNativeOpenSpec         = 2  // Stage III: Open-spec mechanics + full predictive L2 twin
};

enum class BpmnCascadeResolution : uint8_t {
    kDirectExecution              = 0,
    kTier1SiParameterScaled       = 1, // Scaled batch count, feed rate, or thermal ramp duration in SI
    kTier2MacroActivitySpliced    = 2, // Substituted equivalent sub-workflow from Ontological Graph
    kTier3TrueConstraintHardBlock = 3  // Physical law / capability deficit -> decompile to L6 Semantic Diff
};

struct alignas(8) ToolTwinCapabilityV50 {
    std::array<uint8_t, 32> tool_did_hash{};
    int64_t max_volume_ml{10'000};
    int64_t max_power_mw{1'800'000};
    int64_t max_temp_mk{523'150};                  // 523.15 K = 250.0 C
    int64_t parasitic_shim_overhead_mw{45'000};
    int64_t erc_amortized_per_cycle_uj{850'000'000LL};
    int64_t unscheduled_fault_prob_bp{350};        // Stage I: 350 bp, Stage III: 5 bp
    std::array<uint8_t, 32> macro_substitute_cid{};
    HardwareFleetTier fleet_tier{HardwareFleetTier::kScavengedLayer7Shimmed};
    bool has_macro_substitute_available{false};
    uint8_t reserved_pad[6]{0};
};

struct alignas(8) BpmnTaskRequirementV50 {
    int64_t required_volume_ml{20'000};
    int64_t required_thermal_energy_uj{7'200'000'000LL};
    int64_t required_temp_mk{503'150};             // 230.0 C
    bool allow_batch_splitting{true};
    uint8_t reserved_pad[7]{0};
};

struct alignas(8) BpmnCascadeOutcomeV50 {
    int64_t scaled_sub_batch_count{1};
    int64_t scaled_duration_ms{0};
    int64_t total_exergy_with_erc_uj{0};
    int64_t temp_deficit_mk{0};
    BpmnCascadeResolution resolution{BpmnCascadeResolution::kDirectExecution};
    uint8_t reserved_pad[7]{0};
};

[[nodiscard]] constexpr BpmnCascadeOutcomeV50 EvaluateBpmnHardwareCascadeV50(
    const BpmnTaskRequirementV50& req,
    const ToolTwinCapabilityV50& tool) noexcept {
    BpmnCascadeOutcomeV50 out{};
    if (req.required_temp_mk > tool.max_temp_mk) {
        if (tool.has_macro_substitute_available) {
            out.resolution = BpmnCascadeResolution::kTier2MacroActivitySpliced;
            return out;
        }
        out.resolution = BpmnCascadeResolution::kTier3TrueConstraintHardBlock;
        out.temp_deficit_mk = req.required_temp_mk - tool.max_temp_mk;
        return out;
    }
    int64_t batches = 1;
    if (req.required_volume_ml > tool.max_volume_ml) {
        if (!req.allow_batch_splitting) {
            out.resolution = tool.has_macro_substitute_available
                ? BpmnCascadeResolution::kTier2MacroActivitySpliced
                : BpmnCascadeResolution::kTier3TrueConstraintHardBlock;
            return out;
        }
        batches = (req.required_volume_ml + tool.max_volume_ml - 1) / tool.max_volume_ml;
    }
    const int64_t single_batch_duration_ms =
        (tool.max_power_mw > 0) ? (req.required_thermal_energy_uj / tool.max_power_mw) : 0;
    out.scaled_sub_batch_count = batches;
    out.scaled_duration_ms = batches * single_batch_duration_ms;
    const int64_t shim_waste_uj = tool.parasitic_shim_overhead_mw * out.scaled_duration_ms;
    out.total_exergy_with_erc_uj =
        (batches * req.required_thermal_energy_uj) + shim_waste_uj + (batches * tool.erc_amortized_per_cycle_uj);
    out.resolution = (batches > 1)
        ? BpmnCascadeResolution::kTier1SiParameterScaled
        : BpmnCascadeResolution::kDirectExecution;
    return out;
}

} // namespace collective::layer4
```
- **`execd_self_host.hpp:324` Remediation:** Store raw `int64_t saved_exergy_uj` (`1 MJ = 1'000'000'000'000LL uJ`, never `10^9`) and populate `anonymous_lease_cid` / 24-byte `ClaimHandle` instead of plaintext `"did:peer:steward:l4-execd-bom-resolver"`.
- **Catch2 Target:** `test_bpmn_3tier_hardware_cascade.cpp`.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: 3-Tier BPMN Hardware Cascade resolves volume scaling, macro-substitution, and true-constraint hard-blocks
  Given a 20,000 mL dough task targeting a 10,000 mL mixer twin
  When EvaluateBpmnHardwareCascadeV50 executes in col-execd
  Then it resolves kTier1SiParameterScaled with scaled_sub_batch_count = 2 and exact _uj exergy + ERC budget
  When a titanium sintering task requires 1,923,150 mK on a 1,473,150 mK kiln without macro substitute
  Then it halts with kTier3TrueConstraintHardBlock (temp_deficit_mk = 450,000) and emits an anonymous UpwardYieldPacket (saved_exergy_uj, 24B ClaimHandle).
```

#### Technical Tasks
- [x] Fix `src/daemons/col-execd/execd_self_host.hpp:277,298,324,328,342` ($10^{12}$ $\mu\mathrm{J}/\mathrm{MJ}$ divisor and anonymized default claimant `"cid:anon:l4-execd-bom-lease"` preserving V4 `UpwardYieldPacket` ABI, plus $10^{12}$ scaling in `shared_stack_runtime.hpp` & `swarm_engine.hpp`). *(COMPLETED in Sprint 23 `S23-SI-L6-01` — Verified in `ScenarioZeroAndBlueprintRealignmentTests`, `ModularEngineAndNativeStackTests`, `clang++ -Wpadded -Werror`, `scripts/lint_anti_bleed.sh`, & `21/21` full-host CTest)*
- [x] Migrate `UpwardYieldPacket` from V4 `claimant_did` to raw `int64_t saved_exergy_uj` and 24-byte `ClaimHandle` / `anonymous_lease_cid[32]` in Sprint 26+ V5 ABI upgrade. *(COMPLETED & Verified in Sprint 26 — `uhai_ring_buffer.hpp` adds `ClaimHandle` [`24B`], `MakeAnonymousLeaseCid()`, `MakeClaimHandle()`, & `FormatBytesHex()` keeping `sizeof(UpwardYieldPacket) == 456` / `UHAI_VERSION == 2`; migrated across `execd_self_host.hpp`, `kms_assimilation.hpp`, `swarm_engine.hpp`, `gateway_server.hpp`, Suites `#12` [`831/8`], `#22` [`55/2`], `#24` [`39/1`], `#27` [`79/4`], `test_companion_architecture_structs.cpp`, & `scripts/lint_anti_bleed.sh` PASS)*
- [x] Integrate `EvaluateBpmnHardwareCascadeV50()` into `col-execd` and `shared_stack_runtime.hpp`. *(COMPLETED & Verified in Sprint 25 — `EvaluateBpmnHardwareCascadeV50()` + `AdaptWorkflowToLocalHardware()` integrated cleanly with `-Wpadded -Werror` & `0` float opcodes in `execd_self_host.hpp` & `shared_stack_runtime.hpp`, exposed via `scenario_zero_evaluate_cascade`)*
- [x] Add unit tests verifying Tier 1 scaling, Tier 2 `CallActivity` splicing, and Tier 3 Semantic Diff emission. *(COMPLETED & Verified in Sprint 25 — `#22 Bpmn3TierHardwareCascadeTests`: `55 assertions in 2 test cases` PASS on host CTest)*

---

### User Story 12.2: Open-Source Franchising Over the Three Sovereign Libraries & `col-swarmd` Tier 3 Hard-Block Offload (`col-execd` & `col-swarmd`)
**Epic:** `STACK-EPIC-12` (Layer 4 3-Tier Cascade, Franchising & Scenario Zero)  
**Story ID:** SS-EP12-002  
**Points:** 7 SP | **Sprint:** 17 | **Priority:** P0 Critical  
**Live Status:** PARTIAL (Sprint 26 Modes 1–4, `ThermodynamicProofRecordV50` Lineage & `col-swarmd` Tier-3 Offload + **Sprint 34 Task 1 `FRANCHISE_DELTA|` UDS Relay** Verified) *(**Sprint 26 Host-Verified:** `FranchiseRegistryEngine` Modes 1–4, `ThermodynamicProofRecordV50` `64B`, `col-swarmd` Tier-3 offload, `/api/l6/v1/franchises`, & `#27` `79/4`; **AND Sprint 34 Task 1 `[x]` Host-Verified:** `Encode/DecodeFranchiseDeltaUdsFrame` [`FRANCHISE_DELTA|` `L6->L5->L4`] in `uds_ipc_transport.hpp`, `col-commonsd --emit-franchise-delta -> col-kmsd -> col-execd` `ValidateFranchiseDeltaSafetyGates` [`>= 347,150 mK`, `<= 277,150 mK`, `loto_locked == 1`] verified in `#47` Case 4 & `Test H2b`; ONLY physical `col-meshd` Reticulum LoRa proof replication remains `[ ]`)*  
**Persona:** As a Community Launching a New Production Node,  
**Goal:** I want `col-execd` and `col-swarmd` to support turnkey JSON-LD node instantiation, localized semantic delta forking, empirical lineage ranking via `collective:thermodynamicProof`, and federated peer offload when Tier 3 True-Constraint Hard-Blocks exceed local tooling,  
**Benefit:** So that settlements share "Speedee Service System without the rent" operational excellence and automatically route unbuildable steps to equipped neighbors (`CCI-5`).

#### Technical Specifications & Architecture
- **Three Sovereign Libraries:** *Ontological Graph* (`core/6_intent/`), *Orchestration Registry* (`core/4_orchestrator/workflows/`), and *Physics Baseline* (`core/1_simulation/data/content/` + `col-storaged` `collective:thermodynamicProof`).
- **Four Instantiation Modes:** *Turnkey Instantiation*, *Localized Semantic Forking* (delta recompilation preserving core sanitation/LOTO gates), *Empirical Lineage Ranking* (`_uj/mg`, spoilage `bp`, `observed_mtbf_sec`), and *Greenfield Montage* (Pillar I 15% surface reserve).
- **`col-swarmd` + `col-meshd` Offload & Proof Gossip (`swarm_engine.hpp`):** Enforce `ClaimHandle` capability-mask verification on peer task claims, replicate `collective:thermodynamicProof` summaries over `col-meshd`, and route Tier 3 Hard-Block sub-tasks (e.g., high-temp sintering or ISO Class 5 sterile steps) to neighboring federated nodes with matching Layer 2 capability twins.
- **Catch2 Target:** `test_turnkey_blueprint_franchising.cpp` (**LIVE CTest `#27` — `79/4` assertions PASS**).

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Localized semantic fork preserves safety gates and routes Tier 3 hard-block over col-swarmd
  Given a turnkey Burger Kitchen JSON-LD franchise forked to a black-bean mushroom menu
  When col-commonsd compiles the semantic delta into col-execd
  Then Bigelow F0 (>= 347,150 mK) sanitation invariants remain locked while ingredient BOMs update
  And any Tier 3 True-Constraint Hard-Block queries neighboring R1/R2 nodes via col-swarmd and col-meshd for matching L2 twin capacity.
```

#### Technical Tasks
- [x] Implement delta AST compilation across `col-commonsd -> col-kmsd -> col-execd` preserving safety gates. *(COMPLETED & Host-Verified in Sprints 26 & 34 — `FranchiseRegistryEngine::ForkBlueprintLocalizedDelta()` + `EvaluateBpmnHardwareCascadeV50()` paired with Sprint 34 `Encode/DecodeFranchiseDeltaUdsFrame` [`FRANCHISE_DELTA|` `l5_l6.sock -> l4_l5.sock`] + `col-commonsd --emit-franchise-delta -> col-kmsd -> col-execd` `ValidateFranchiseDeltaSafetyGates()` [`>= 347,150 mK`, `<= 277,150 mK`, `loto_locked == 1`] verified in `#47` Case 4 & `Test H2b`)*
- [ ] Add `ClaimHandle` capability-mask checks, `collective:thermodynamicProof` gossip, and Tier 3 offload routing to `col-swarmd` & `col-meshd`. *(Partial Sprint 26 Verified: `swarm_engine.hpp` implements `VerifyClaimHandleForTask()`, `GossipThermodynamicProof()`, & `RouteTier3HardBlockOffload()`, and `storaged_engine.hpp` implements `ThermodynamicProofRecordV50` `64B` + `RankEmpiricalLineage()` [`std::map`, `0` float opcodes], wired via `/api/l6/v1/franchises`; physical `col-meshd` Reticulum LoRa proof replication remains open)*
- [x] Add integration test validating turnkey instantiation, fork provenance (`prov:wasDerivedFrom`), and federated sub-lease routing. *(COMPLETED & Verified in Sprint 26 — Suite `#27 test_turnkey_blueprint_franchising.cpp` [`79 assertions in 4 test cases` PASS] + `#18 test_scenario_zero_and_blueprint_realignment` [`170/7` PASS across all 3 `bp_franchise_*.jsonld` bundles])*

---

### User Story 12.3: Scenario Zero (`SCN-ZERO-SOFTWARE`) 5-Phase Khronos BPMN Lifecycle, Substrate Drift & Rack Metering (`col-execd`)
**Epic:** `STACK-EPIC-12` (Layer 4 3-Tier Cascade, Franchising & Scenario Zero)  
**Story ID:** SS-EP12-003  
**Points:** 7 SP | **Sprint:** 17 -> Closed in Sprint 34 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprints 25, 29 & 34 Host-Verified — `wave_a_zero_software.bpmn` XML, `--validate-bpmn-xml` / `--validate-policy`, `sdd_compiler.py compile-upward`, `ZeroSoftwareLifecycleState` Phases 1–6, `0` Float Opcodes, `YieldReason` `0x05..0x08` incl. `SCAVENGED_L7_BLIND_HARDBLOCK`, 10-Binary/`256 MiB` WASM & Suites `#23`/`#36`/`#38`/`#47` + `Test H3` PASS) *(**Sprints 25 & 29 Host-Verified:** `execd_self_host.hpp` & `shared_stack_runtime.hpp` implement `KhronosLifecyclePhase` [`1..5`, `DORMANT_EQUILIBRIUM = 6`], `AppCapabilityManifestV1`, `SoftwareAgoraPackageManifest`, `ZeroSoftwareLifecycleState`, & `EvaluateScavengedBlindHardBlock()`; `uhai_ring_buffer.hpp` adds `YieldReason 0x05..0x08`; `sdd_compiler.py verify-binaries` confirms `0` float opcodes across 5 L2–L5 `.o` daemons; `#23` [`7,766/6`], `#36` [`41/3`], & `#38` [`94/2`] PASS; **AND Sprint 34 Task 1 `[x]` Closed `SS-EP12-003`:** shipped standalone `core/4_orchestrator/workflows/wave_a_zero_software.bpmn` [`<bpmn:process id="wf_zero_software_lifecycle">`, all 5 Khronos phases + `IntermediateCatchEvent_DORMANT_EQUILIBRIUM` + `BoundaryEvent_SUBSTRATE_DRIFT_ADAPTER_REQUIRED` + `0` fiat tokens], `ParseAndValidateKhronosBpmnXml()` + `col-execd --validate-bpmn-xml` [`BPMN_XML_VALID|process_id=wf_zero_software_lifecycle|phases=5|dormant=1`], & `sdd_compiler.py validate-manifest` `*.bpmn` validation, verified in `#47` Case 2 & `Test H3`)*  
**Persona:** As a Software Stewardship Working Group Member,  
**Goal:** I want `col-execd` to execute the 5-phase Khronos-style BPMN lifecycle for Scenario Zero (`wf:zero_software_lifecycle`), enter Dormant Equilibrium at zero open incidents, and emit `SUBSTRATE_DRIFT_ADAPTER_REQUIRED` Semantic Diffs when Layer 2 hardware revisions drift underneath stationary Layer 4 WASM specs,  
**Benefit:** So that software is governed as quiet civic infrastructure with mild physical server footprints rather than perpetual Layer 7 UI churn (`D1`, `D2`).

#### Technical Specifications & Architecture
- **5-Phase Khronos BPMN (`wf:zero_software_lifecycle`):** (1) *Friction to RFC* (`L2/L3 ERC spike -> L6 SoftwareRequirementRfcIntent`) $\to$ (2) *Working Group Charter* (L5 $V_i(t)=1+R_i(t)$) $\to$ (3) *Inception & Build* (3-arch `x86_64/aarch64/riscv64` reproducible build, $\le 512\,\mathrm{MiB}$, zero float opcodes, $10{,}000$-tick Oasis canary, $\ge 8{,}000\,\mathrm{bp}$ hydronic waste-heat capture) $\to$ (4) *Spec Ratification* (immutable `AppCapabilityManifestV1` + SBOM Merkle DAG) $\to$ (5) *Servicing, Dormant Equilibrium ("The TeX Asymptote") & Substrate Drift Wake-Up*.
- **Catch2 Target:** `test_scenario_zero_khronos_and_thermal.cpp`.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Mature Scenario Zero node enters Dormant Equilibrium and wakes cleanly on Layer 2 Substrate Drift
  Given a ratified Scenario Zero L6 Software Artifact with zero servicing incidents across 180 simulated days
  When R_i(t) decays toward 0 bp
  Then col-execd and col-kmsd enter DORMANT_EQUILIBRIUM with zero idle churn
  When a new ESP32-S3 L2 soil probe revision emits an unrecognized frame outside WASM ABI v1.2
  Then col-execd halts the sensor adapter with SUBSTRATE_DRIFT_ADAPTER_REQUIRED and decompiles an L6 Semantic Diff wake-up card.
```

#### Technical Tasks
- [x] Package `wave_a_zero_software.bpmn` implementing the 5-phase Khronos lifecycle and `DORMANT_EQUILIBRIUM` state. *(COMPLETED & Host-Verified across Sprints 25 & 34 — standalone BPMN 2.0 XML [`core/4_orchestrator/workflows/wave_a_zero_software.bpmn`, `<bpmn:process id="wf_zero_software_lifecycle">`, all 5 Khronos phases + `DORMANT_EQUILIBRIUM` + `SUBSTRATE_DRIFT_ADAPTER_REQUIRED` + `0` fiat tokens], `ParseAndValidateKhronosBpmnXml()` + `col-execd --validate-bpmn-xml`, `sdd_compiler.py validate-manifest` `*.bpmn` validation, `#22`/`#23`/`#47` Case 2, & `Test H3` PASS)*
- [x] Add `YieldReason::SUBSTRATE_DRIFT_ADAPTER_REQUIRED` and `YieldReason::SCAVENGED_L7_BLIND_HARDBLOCK` to `uhai_ring_buffer.hpp` and `col-execd`. *(COMPLETED & Host-Verified across Sprints 25 & 29 — `SUBSTRATE_DRIFT_ADAPTER_REQUIRED = 0x05`, `TRUE_CONSTRAINT_HARD_BLOCK = 0x06`, & `ENVELOPE_LEASE_CONTENTION = 0x07` shipped in Sprint 25; **Sprint 29 (`SS-EP14-002`/`003`)** added `SCAVENGED_L7_BLIND_HARDBLOCK = 0x08` in `uhai_ring_buffer.hpp` + `EvaluateScavengedBlindHardBlock()` in `execd_self_host.hpp`, preserving `65,728` / `327,872` / `456B` wire layout and verified in `#36` [`41/3`] & `#38` [`94/2`])*
- [x] Validate zero floating-point opcodes and $\ge 8{,}000\,\mathrm{bp}$ hydronic thermal coupling telemetry. *(COMPLETED & Verified in Sprint 25 — `sdd_compiler.py verify-binaries` proves `0` float opcodes via `objdump -d` across 5 L2–L5 `.o` daemons & Suite `#23 ScenarioZeroKhronosAndThermalTests` [`7,766` assertions / `6` cases PASS] proves `8,200 bp >= 8,000 bp` hydronic capture & bit-exact thermal conservation)*

---

## STACK-EPIC-13: Layer 3 Fixed-Point SI Vector Ledger, $\lambda_{\mathrm{ERC}}$, Perishable/Durable Ledgers & Right-to-Repair PoTW (`col-storaged`)

### User Story 13.1: Canonical 64-Bit Fixed-Point SI Vector Ledger & `ComputeEcologicalReplacementCostUj()` Modular Convergence (`col-storaged`)
**Epic:** `STACK-EPIC-13` (Layer 3 Fixed-Point SI Ledger, ERC & Retrofit PoTW)  
**Story ID:** SS-EP13-001  
**Points:** 7 SP | **Sprint:** 17 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprint 26 Part B Verified — `ComputeEcologicalReplacementCostUj()`, `64B` `AnonymousAppetiteLeaseV50` `std::map` Store & Reaper; `0` Float Opcodes) *(**Sprint 26 Part B Host-Verified:** `src/daemons/col-storaged/storaged_engine.hpp` implements overflow-safe `int64_t` `ComputeEcologicalReplacementCostUj()` [>10x ISO savings verified], exact `64B` `AnonymousAppetiteLeaseV50`, and deterministic HLC `std::map` `StoreAnonymousAppetiteLease()`/`ReapExpiredAppetiteLeases()`/`GetActiveAppetiteLeases()` in-memory runtime with literal `0` binary float opcodes in `col_storaged.o`, verified in `#28` [`59/3`] & `#29` [`37/4`]. Physical RocksDB WAL/TTL compaction backend remains tracked in `SS-EP3`.)*
**Persona:** As a Bioregional Thermodynamic Accountant,  
**Goal:** I want `col-storaged` to enforce canonical 64-bit integer SI vector accounting (`_uj`, `_mw`, `_mg`, `_ml`, `_mm`, `_mk`, `_cb`, `_ms`, `_bp`), persist finite-TTL `AnonymousAppetiteLeaseV50` records, and implement `ComputeEcologicalReplacementCostUj()`,  
**Benefit:** So that proprietary market fragmentation naturally collapses into open modular geometry (Gastronorm GN 1/1, ISO Euro-totes, metric M6/M8 fasteners) without central command (`CCI-6`).

#### Technical Specifications & Architecture
- **Lifecycle ERC Formula (`storaged_engine.hpp`):**
  $$\lambda_{\mathrm{ERC}}(c) = E_{\mathrm{embodied}}(c) + E_{\mathrm{transport}}(c) + \left\lfloor \frac{E_{\mathrm{retooling\_amortized}}(c)}{N_{\mathrm{reuse\_cycles}}(c)} \right\rfloor - E_{\mathrm{recoverable\_stock}}(c)$$
  evaluated strictly in `int64_t` microjoules (`_uj`).
- **Expiring Appetite Lease Store:** RocksDB TTL index reaping expired `AnonymousAppetiteLeaseV50` tokens deterministically at `expiry_hlc_ms` with zero persistent personal consumption logs (`CCI-2`).

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Layer 3 ERC ledger favors Gastronorm/ISO modular geometry over proprietary single-use containers
  Given a proprietary single-rack tote (N_reuse = 50) and an ISO 600x400 mm modular tote (N_reuse = 10000)
  When col-storaged evaluates ComputeEcologicalReplacementCostUj() for both assets
  Then the ISO modular tote yields > 10x lower amortized _uj per cycle
  And col-execd Petri-net routing automatically selects the ISO modular container lineage.
```

#### Technical Tasks
- [x] Implement `ComputeEcologicalReplacementCostUj()` in `src/daemons/col-storaged/storaged_engine.hpp`. *(COMPLETED & Verified in Sprint 26 Part B — overflow-saturated 64-bit SI arithmetic favoring ISO multi-cycle reuse `>10x`, verified in `#29` [`37/4`].)*
- [x] Implement HLC-indexed storage and deterministic expiry reaper for `AnonymousAppetiteLeaseV50`. *(COMPLETED & Verified in Sprint 26 Part B — `std::map`-indexed `StoreAnonymousAppetiteLease()`, `ReapExpiredAppetiteLeases(now_hlc_ms)`, & `GetActiveAppetiteLeases()` in `storaged_engine.hpp` preserving `0` float opcodes in `col_storaged.o`, verified in `#28` [`59/3`]; RocksDB physical storage engine remains tracked in `SS-EP3`.)*
- [x] Add unit tests verifying overflow-safe `int64_t` ERC arithmetic and zero-float vector invariants. *(COMPLETED & Verified in Sprint 26 Part B — `test_workshop_wear_and_personal_slot.cpp` `#29` [`37/4`] + `test_anti_bleed_boundary.py` & `sdd_compiler.py verify-binaries` `0` float opcodes PASS.)*

---

### User Story 13.2: Perishable Arrhenius TTL (`PantryPerishableBatchV50`) vs. Durable Usage Wear (`WorkshopDurableToolTwinV50`) & `collective:thermodynamicProof` (`col-storaged`)
**Epic:** `STACK-EPIC-13` (Layer 3 Fixed-Point SI Ledger, ERC & Retrofit PoTW)  
**Story ID:** SS-EP13-002  
**Points:** 7 SP | **Sprint:** 18 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprint 26 Part B Verified — `128B` `PantryPerishableBatchV50` Pure-Integer Arrhenius LUT, `128B` `WorkshopDurableToolTwinV50` Usage Wear, & `64B` `ThermodynamicProofRecordV50` Lineage) *(**Sprint 26 Part B Host-Verified:** `src/daemons/col-storaged/storaged_engine.hpp` & `shared_stack_runtime.hpp` separate perishable `PantryPerishableBatchV50` [piecewise-linear `[273,150..313,150 mK]` integer LUT `ComputeArrheniusDecayMultiplierBp()`/`StepPantryArrheniusTtlDecay()`, `<1,400 bp` dry stability, `auto_surplus_offered = 1` at `<= 86,400,000 ms`] from durable `WorkshopDurableToolTwinV50` [`HardwareFleetTier`, `RecordWorkshopToolUsage()` literal `0 bp` wear over `365 idle_days`, `calibration_due_flag = 1` at `>= 8,500 bp` wear or `>= 500 bp` drift] and `ThermodynamicProofRecordV50` [`RankEmpiricalLineage()`], with `0` float opcodes in `col_storaged.o` and zero `std::unordered_map`, verified in `#27` [`79/4`], `#28` [`59/3`], & `#29` [`37/4`].)*
**Persona:** As a Pantry & Workshop Infrastructure Steward,  
**Goal:** I want `col-storaged` and `shared_stack_runtime.hpp` to separate biological perishable stocks (`PantryPerishableBatchV50`) governed by Arrhenius temperature-integrated TTL curves from durable hardware assets (`WorkshopDurableToolTwinV50`) governed by discrete usage cycles and custody leases, while indexing empirical `collective:thermodynamicProof` records per BPMN recipe CID,  
**Benefit:** So that food waste is prevented proactively via surplus offers while durable tools track mechanical wear rather than bogus calendar expiration (`CCI-3`, `Gap SSR-2`).

#### Technical Specifications & Architecture
- **C++20 Dual Thermodynamic Inventory Structs (`src/daemons/col-storaged/storaged_engine.hpp` & `src/stack/shared_stack_runtime.hpp`):**
```cpp
namespace collective::l3 {

struct alignas(8) PantryPerishableBatchV50 {
    std::array<uint8_t, 32> batch_cid{};
    std::array<uint8_t, 32> item_ontology_cid{};
    int64_t mass_remaining_mg{0};
    int64_t storage_temp_mk{277'150};              // 4.0 C chilled larder default
    int64_t moisture_bp{1'400};                    // 14.00% moisture dry-storage knee
    int64_t remaining_ttl_ms{604'800'000LL};       // Integrated biological TTL in ms
    int64_t drawdown_rate_mg_per_day{250'000};
    int64_t spoilage_hazard_bp{0};                 // 0..10,000 bp spoilage curve
    int64_t surplus_share_window_ms{86'400'000LL}; // Trigger R1 surplus offer at <= 24h TTL
    uint8_t auto_surplus_offered{0};
    uint8_t quality_flags{0x02};
    uint8_t reserved_pad[6]{0};
};

struct alignas(8) WorkshopDurableToolTwinV50 {
    std::array<uint8_t, 32> tool_did_hash{};
    std::array<uint8_t, 32> custody_lease_cid{};
    int64_t cumulative_cycles{0};
    int64_t cumulative_use_ms{0};
    int64_t wear_accum_bp{0};                      // 0..10,000 bp (predict swap >= 9000 bp)
    int64_t calibration_drift_bp{0};
    int64_t observed_mtbf_sec{0};
    int64_t erc_amortized_per_cycle_uj{0};
    int64_t parasitic_shim_overhead_mw{0};
    uint8_t fleet_tier{0};                         // 0=ScavengedL7, 1=R2RHybrid, 2=OpenSpec
    uint8_t calibration_due_flag{0};
    uint8_t quality_flags{0x04};
    uint8_t reserved_pad[5]{0};
};

} // namespace collective::l3
```
- **Catch2 Target:** `test_workshop_wear_and_personal_slot.cpp`.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Perishable Pantry stock triggers R1 surplus share while durable Workshop tool ignores calendar age
  Given a PantryPerishableBatchV50 of fresh greens at 293,150 mK reaching remaining_ttl_ms <= 86,400,000 ms
  When col-storaged evaluates TTL decay
  Then auto_surplus_offered transitions to 1 and publishes an anonymous R1 L3SurplusOffer
  Meanwhile a WorkshopDurableToolTwinV50 metric wrench idle for 365 days records zero calendar wear (wear_accum_bp unchanged).
```

#### Technical Tasks
- [x] Add `PantryPerishableBatchV50`, `WorkshopDurableToolTwinV50`, and `ThermodynamicProofRecord` to `storaged_engine.hpp` and `shared_stack_runtime.hpp`. *(COMPLETED & Verified in Sprints 26A–B — `128B` `PantryPerishableBatchV50`, `128B` `WorkshopDurableToolTwinV50`, & `64B` `ThermodynamicProofRecordV50` verified with `static_assert`s and `-Wpadded -Werror` cleanly integrated into `StoragedEngine` & `SharedStackRuntime`.)*
- [x] Implement temperature-integrated integer Arrhenius TTL decay and `collective:thermodynamicProof` lineage index. *(COMPLETED & Verified in Sprints 26A–B — `ComputeArrheniusDecayMultiplierBp()` + `StepPantryArrheniusTtlDecay()` [zero `<cmath>`/`float`, `[273,150..313,150 mK]` LUT] and `RecordThermodynamicProof()` / `RankEmpiricalLineage()` [`std::map` only, `0` FP opcodes in `col_storaged.o`] verified across `#27` [`79/4`] & `#28` [`59/3`].)*
- [x] Add unit tests verifying zero calendar degradation on durable workshop tools. *(COMPLETED & Verified in Sprint 26 Part B — `test_workshop_wear_and_personal_slot.cpp` `#29` [`37/4`] proves literal `0 bp` wear/drift across `365` idle days while flagging active `>= 8,500 bp` wear / `>= 500 bp` drift.)*

---

### User Story 13.3: Right-to-Repair Hybrid Retrofit Proof of Stewardship Minting (`ProofOfStewardshipRetrofitRecordV50`) (`col-storaged`)
**Epic:** `STACK-EPIC-13` (Layer 3 Fixed-Point SI Ledger, ERC & Retrofit PoTW)  
**Story ID:** SS-EP13-003  
**Points:** 8 SP | **Sprint:** 18 / Sprint 29 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprint 29 Host-Verified — `136B` `ProofOfStewardshipRetrofitRecordV50`, `RecordRightToRepairRetrofit()`, `+240 bp` L5 $\Delta R_i$ & Suite `#37` PASS) *(**Sprint 29 Host-Verified:** `src/daemons/col-storaged/storaged_engine.hpp` defines exact `136B alignas(8) ProofOfStewardshipRetrofitRecordV50` [`static_assert(sizeof == 136 && alignof == 8 && is_standard_layout_v && is_trivially_copyable_v)`], `RetrofitValidationResult`, `DeriveDeterministicTagHash32()`, `std::map` `retrofit_records_`, `RecordRightToRepairRetrofit()`, `InstallRightToRepairRetrofitKit()` [requiring `QUALITY_RETROFIT_HYBRID = 0x08`, `rescued_chassis_embodied_exergy_uj > 0`, & `pre > post` ERC reduction, rejecting synthetic/no-op claims cleanly], `ResetMultiLensStores()` [preserving `thermodynamic_proofs_`], & `CumulativeRescuedPotwExergyUj()`; `src/daemons/col-kmsd/kms_assimilation.hpp` adds zero-float `CreditStewardRightToRepairBonusBp()` [`+240 bp` into `NodeMemberVoiceStateV50`]; `shared_stack_runtime.hpp` & `gateway_server.hpp` wire `workshop_install_retrofit_kit` across `/api/l6/v1/workshop` & `/api/l6/v1/intent`; verified in `#37 RightToRepairHybridPotwTests` [`30/2`], `#29` [`37/4`], & `0` binary FP opcodes in `col_storaged.o`/`col_kmsd.o`. Physical RocksDB backend [`SS-EP3`] & physical ESP32-S3 hardware thermocouple boards [`SS-EP1-005`] remain tracked separately `[ ]`.)*  
**Persona:** As a Community Hardware Repair & Firmware Steward,  
**Goal:** I want `col-storaged` to recognize verified Right-to-Repair Hybrid Retrofits (`ProofOfStewardshipRetrofitRecordV50`) as first-class Layer 3 Proof of Stewardship events that mint $\Delta V$ exergy credits and Layer 5 $\Delta R_{i,\mathrm{bp}}$ reputation proportional to rescued chassis embodied exergy and eliminated Layer 7 spare-part tribute,  
**Benefit:** So that communities are rewarded thermodynamically for jailbreaking DRM-locked scavenged hardware rather than throwing heavy chassis into landfills (`CCI-6`).

#### Technical Specifications & Architecture
- **C++20 Retrofit Attestation Struct (`src/daemons/col-storaged/storaged_engine.hpp`):**
```cpp
namespace collective::l3 {

struct alignas(8) ProofOfStewardshipRetrofitRecordV50 {
    std::array<uint8_t, 32> retrofit_tx_cid{};                    // [0..31]
    std::array<uint8_t, 32> tool_did_hash{};                      // [32..63]
    std::array<uint8_t, 32> steward_did_hash{};                   // [64..95]
    int64_t rescued_chassis_embodied_exergy_uj{0LL};              // [96..103] Embodied exergy saved from scrap (uJ)
    int64_t pre_retrofit_erc_per_cycle_uj{0LL};                   // [104..111]
    int64_t post_retrofit_erc_per_cycle_uj{0LL};                  // [112..119]
    int64_t eliminated_l7_tribute_cents_per_yr{0LL};              // [120..127]
    int64_t minted_stewardship_bonus_bp{0LL};                     // [128..135] Delta R_i minted into NodeMemberVoiceStateV50
};
static_assert(sizeof(ProofOfStewardshipRetrofitRecordV50) == 136,
              "ProofOfStewardshipRetrofitRecordV50 must be exactly 136 bytes.");
static_assert(alignof(ProofOfStewardshipRetrofitRecordV50) == 8,
              "ProofOfStewardshipRetrofitRecordV50 must align to 8 bytes.");

} // namespace collective::l3
```
- **Method:** `RecordRightToRepairRetrofit(const ProofOfStewardshipRetrofitRecordV50&)` verifies Layer 2 `QUALITY_RETROFIT_HYBRID (0x08)` attestation, confirms $\Delta \lambda_{\mathrm{ERC}} > 0$, credits `col-storaged` PoTW, and emits $\Delta R_{i,\mathrm{bp}}$ (`CreditStewardRightToRepairBonusBp()`) upward to `col-kmsd` (`NodeMemberVoiceStateV50`).
- **Catch2 Target:** `test_right_to_repair_hybrid_potw.cpp` (`#37 RightToRepairHybridPotwTests`).

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Retrofitting a scavenged commercial oven with open L2 PID board mints Layer 3 Proof of Stewardship
  Given a Stage I Scavenged commercial deck oven with 14,400,000,000,000 uJ chassis embodied exergy and $480/yr L7 tribute
  When stewards install an open ESP32-S3/RISC-V thermocouple controller and publish the CAD/PCB artifact
  Then RecordRightToRepairRetrofit() verifies QUALITY_RETROFIT_HYBRID (0x08) and delta_erc > 0
  And mints rescued chassis PoTW exergy and +240 bp Delta R_i to the retrofit crew.
```

#### Technical Tasks
- [x] Implement `ProofOfStewardshipRetrofitRecordV50` and `RecordRightToRepairRetrofit()` in `storaged_engine.hpp`. *(COMPLETED & Host-Verified in Sprint 29 — exact `136B alignas(8)` layout verified under `static_assert` & `-Wpadded -Werror`, zero `std::unordered_map`, `InstallRightToRepairRetrofitKit()`, & `0` FP opcodes in `col_storaged.o`)*
- [x] Wire L3 $\to$ L4 $\to$ L5 stewardship delta notification so `col-kmsd` credits `NodeMemberVoiceStateV50`. *(COMPLETED & Host-Verified in Sprint 29 — `CreditStewardRightToRepairBonusBp()` [`+240 bp` into `NodeMemberVoiceStateV50`] in `kms_assimilation.hpp` wired cleanly with `SharedStackRuntime` & `/api/l6/v1/workshop` + `/api/l6/v1/intent` `workshop_install_retrofit_kit`)*
- [x] Add unit test validating ERC delta enforcement (rejects synthetic/no-op retrofit claims). *(COMPLETED & Host-Verified in Sprint 29 via `#37 RightToRepairHybridPotwTests` [`30 assertions / 2 cases PASS`] & `ColGatewaydTests` HTTP `400` rollback verification)*

---

## STACK-EPIC-14: Layer 2 Boundary Telemetry, 3-Tier Hardware Fleet Provenance & Boundless-Time Chaos Verification (`col-telemetryd` & `col-adversaryd`)

### User Story 14.1: Domain-Blind Enveloping Node Partition Telemetry (`EnvelopingPartitionTelemetryFrameV50`) (`col-telemetryd`)
**Epic:** `STACK-EPIC-14` (Layer 2 Boundary Telemetry, Fleet Provenance & Chaos)  
**Story ID:** SS-EP14-001  
**Points:** 7 SP | **Sprint:** 18 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprint 27 Host-Verified — `64B EnvelopingPartitionTelemetryFrameV50`, `EvaluateTelemetryProvenance()` `0x02`/`0x04`/`0x08` vs `0x01`, Strict `0x02`-Only Relay Airgap Preserved; Suites `#3` & `#32` PASS) *(**Sprint 27 Host-Verified:** `src/daemons/col-telemetryd/airgap_filter.hpp` & `main.cpp` implement exact 64B cacheline `EnvelopingPartitionTelemetryFrameV50` [`static_assert(sizeof == 64 && alignof == 64 && std::is_standard_layout_v && std::is_trivially_copyable_v)`], `EnvelopeHazardClass`, `ProvenanceDecision`, `EvaluateTelemetryProvenance()`, `EvaluateBoundaryTelemetryFrame()` [`0x02`/`0x04`/`0x08` telemetry accepted; `0x01` SITL / `0x10` / `0x20` rejected], & startup nominal self-check while preserving `HardwareAirgapFilter::Evaluate(uint8_t)` / `IsAuthorized(uint8_t)` strictly `0x02`-only [`#3 AirgapFilterTests` `7,416/6` PASS], paired w/ `<100 ms` L4 Fast-Path propagation in Suite `#32` [`52/3` PASS] & `0` binary FP opcodes in `col_telemetryd.o`; physical cross-process `l1_l2..l3_l4.sock` UDS pipes & hardware transducer drivers stay tracked in `SS-EP12-002` / `SS-EP14-002`)*  
**Persona:** As a Building & Street Envelope Safety Custodian,  
**Goal:** I want `col-telemetryd` to sample domain-blind partition boundary transducers (`EnvelopingPartitionTelemetryFrameV50`: wall decibels `cB`, solid-state breaker watts `mW`, thermal exhaust `mK`, particulates `ug/m3`, and water-ingress/thermal-runaway hazard reflex classes) with zero optical person-tracking,  
**Benefit:** So that the Enveloping Node Hypervisor enforces physical boundary leases and Fast-Path hazard preemption without ever surveilling human activity inside child nodes (`CCI-4`).

#### Technical Specifications & Architecture
- **C++20 64-Byte Cache-Line Boundary Telemetry Frame (`src/daemons/col-telemetryd/airgap_filter.hpp`):**
```cpp
namespace collective::l2 {

struct alignas(64) EnvelopingPartitionTelemetryFrameV50 {
    uint64_t timestamp_ns{0ULL};          // [0..7]   HLC / monotonic timestamp
    uint64_t envelope_node_hash{0ULL};    // [8..15]  Enveloping Node partition identifier
    int64_t  boundary_acoustic_cb{0LL};   // [16..23] Wall boundary SPL in centibels (1 cB = 0.1 dBA)
    int64_t  instant_power_mw{0LL};       // [24..31] Branch CT clamp real power in milliwatts (mW)
    int64_t  exhaust_delta_mk{0LL};       // [32..39] Partition exhaust thermal delta in mK
    int64_t  particulate_ug_per_m3{0LL};  // [40..47] PM2.5 mass concentration in ug/m^3
    uint32_t sensor_device_id{0U};        // [48..51] Hardware transducer ID
    uint16_t active_hazard_class{0U};     // [52..53] 0=None, 1=WaterIngress, 2=ThermalRunaway, 3=Trauma
    uint8_t  hardware_fleet_tier{2U};     // [54]     0=ScavengedL7, 1=R2RHybrid, 2=OpenSpec
    uint8_t  quality_flags{0x02U};        // [55]     Strict airgap flag (0x01 SITL blocked from HAL)
    uint8_t  reserved_pad[8]{0U};         // [56..63] Explicit cache-line padding
};
static_assert(sizeof(EnvelopingPartitionTelemetryFrameV50) == 64,
              "EnvelopingPartitionTelemetryFrameV50 must occupy exactly 1 cache line (64 bytes).");
static_assert(alignof(EnvelopingPartitionTelemetryFrameV50) == 64,
              "EnvelopingPartitionTelemetryFrameV50 must align to 64 bytes.");
static_assert(std::is_standard_layout_v<EnvelopingPartitionTelemetryFrameV50>);
static_assert(std::is_trivially_copyable_v<EnvelopingPartitionTelemetryFrameV50>);

} // namespace collective::l2
```
- **Non-Panoptic Hardware Airgap & Provenance Split:** Explicitly forbids optical human tracking, biometric gait/face inference, or child-node payload inspection on boundary transducers; `EvaluateTelemetryProvenance()` admits `0x02`, `0x04`, and `0x08` for Layer 2 telemetry ingestion while `HardwareAirgapFilter::Evaluate(uint8_t)` & `IsAuthorized(uint8_t)` remain strictly `0x02`-only for physical actuator relay authorization.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Partition boundary sensor emits 64-byte fixed-point frame triggering Fast-Path preemption on water ingress
  Given col-telemetryd sampling Room 104 partition boundary sensors (QUALITY_HARDWARE_ROOT = 0x02)
  When water ingress triggers active_hazard_class = 1 (WaterIngress)
  Then col-telemetryd emits EnvelopingPartitionTelemetryFrameV50 with QUALITY_HARDWARE_ROOT = 0x02 toward Layer 4
  And col-execd executes Fast-Path emergency wet-vac lease override within <= 100 ms.
```

#### Technical Tasks
- [x] Add `EnvelopingPartitionTelemetryFrameV50` to `col-telemetryd` (`main.cpp`) and `airgap_filter.hpp`. *(COMPLETED & Verified in Sprint 27 — 64B cacheline `EnvelopingPartitionTelemetryFrameV50` + startup provenance validation in `col-telemetryd/main.cpp` & `airgap_filter.hpp`, `0` float opcodes in `col_telemetryd.o`, & `test_anti_bleed_boundary.py`)*
- [x] Extend provenance evaluation (`EvaluateTelemetryProvenance` / `EvaluateBoundaryTelemetryFrame`) to accept `QUALITY_HARDWARE_ROOT (0x02)`, `QUALITY_RETROFIT_HYBRID (0x08)`, and `QUALITY_SCAVENGED_L7_SHIM (0x04)` while keeping `HardwareAirgapFilter::Evaluate()` strictly `0x02`-only for relays and dropping `QUALITY_SIMULATED (0x01)`. *(COMPLETED & Verified in Sprint 27 — `#3 test_airgap_filter` [`7,416/6`] + `#32` [`52/3`])*
- [x] Add propagation tests verifying $<100\text{ ms}$ hazard evaluation to Layer 4 (`EvaluateFastPathHazardPreemption`). *(COMPLETED & Verified in Sprint 27 — `#32 test_l5_fast_path_hazard_preemption.cpp` [`52/3`]; physical cross-process `l1_l2..l3_l4.sock` UDS pipes stay tracked in `SS-EP12-002` & hardware drivers in `SS-EP14-002`)*

---

### User Story 14.2: 3-Tier Hardware Fleet Provenance Machine & Stage III Predictive 5-Minute Swaps (`col-telemetryd` & `shared_stack_runtime.hpp`)
**Epic:** `STACK-EPIC-14` (Layer 2 Boundary Telemetry, Fleet Provenance & Chaos)  
**Story ID:** SS-EP14-002  
**Points:** 7 SP | **Sprint:** 18 / Sprint 29 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprint 29 Host-Verified — 3-Tier `HardwareFleetTier` State Machine, `HardwareFleetProvenanceBandV50`, Stage III `9,000 bp` 5-Min Swap & Suites `#36`/`#38` PASS) *(**Sprint 29 Host-Verified:** Deterministic C++20 3-Tier Fleet state machine, wear/lag/tribute physics, & 180-month soak execute natively: `col-telemetryd/airgap_filter.hpp` defines exact `48B alignas(8) HardwareFleetProvenanceBandV50` & `EvaluateFleetProvenanceBand(uint8_t)` preserving `HardwareAirgapFilter::Evaluate(uint8_t)` / `IsAuthorized(uint8_t)` strictly `0x02`-only [`#3` `7,416/6`]; `shared_stack_runtime.hpp` extends `L2SensorRegister` & `L6WorkshopAssetRecord`, updates Lot 402 calibrated fleet seeds, & exports `hardware_fleet` KPIs; `execd_self_host.hpp` adds `EvaluateScavengedBlindHardBlock()`, `EvaluateHybridAdvanceAlert()`, & `EvaluatePredictiveOpenSpecSwap()` [`>= 9,000 bp` $\to$ `300 sim-s` `wf:fab_predictive_metric_seal`, invariant Bigelow]; verified in **`#36 ScavengedL7HardwareFrictionTests` [`41/3`]**, **`#38 NativeOpenSpecZeroStatLiberationTests` [`94/2`, `180-month` soak]**, & `0` binary FP opcodes across L2–L5. Physical RS-485/Modbus/SocketCAN/ESP32/`ATECC608A` hardware drivers stay open under `SS-EP1-005` / `SS-EP15-002` `[ ]`.)*  
**Persona:** As an Autonomous Workshop & Microgrid Engineer,  
**Goal:** I want `col-telemetryd` and `shared_stack_runtime.hpp` to tag all hardware twins with `HardwareFleetTier` (`kScavengedLayer7Shimmed`, `kRightToRepairHybrid`, `kNativeOpenSpec`), account for Stage I parasitic L2 shim power (`parasitic_shim_overhead_mw`) and blind mid-batch hard-blocks, and drive Stage III predictive 5-minute metric swaps from continuous bearing/RPM wear registers,  
**Benefit:** So that upgrading from scavenged corporate gear to open-spec collective tooling eliminates maintenance chaos and fiat bleed mechanically without fake RPG stat buffs (`CCI-6`).

#### Technical Specifications & Architecture
- **3 Provenance Quality Bands *(Sprint 29 Host-Verified — Harmonized w/ `PRODUCT_BACKLOG_V7.md` `STORY-15.1`–`15.2`)*:**
  - `QUALITY_SCAVENGED_L7_SHIM (0x04)`: external CT/thermistor shim, `+12,000–45,000 mW` parasitic standby overhead (`+18,000 mW` Lot 402 household baseline), `180 sim-s` temperature lag, `±1,800 bp` diagnostic uncertainty, hidden internal wear triggering blind `10,000 bp` mid-batch hard-blocks (`YieldReason::SCAVENGED_L7_BLIND_HARDBLOCK = 0x08`) & L7 tribute escalation (`4,500–18,000 cents` + `3,600 cents` fallback meal + `172,800 sim-s` stall + `+450 bp` ERC).
  - `QUALITY_RETROFIT_HYBRID (0x08)`: open ESP32/RISC-V controller, `-80%` standby draw (`3,600 mW`), `±300 bp` diagnostic uncertainty, `8,500 bp` advance service alerts, `$0` L7 tribute, `+240 bp` L5 $\Delta R_i$ stewardship weight.
  - `QUALITY_HARDWARE_ROOT (0x02)` (`kNativeOpenSpec`): `0 mW` shim draw, `ATECC608A`-signed telemetry provenance tier, `±50 bp` diagnostic uncertainty, live RPM/bearing wear triggers `9,000 bp` predictive 5-minute (`300 sim-s` `wf:fab_predictive_metric_seal`) swap scheduling (**Zero-Stat Liberation**, invariant Bigelow `>= 347,150 mK / 120,000 ms`).
- **C++20 Provenance Band Struct (`src/daemons/col-telemetryd/airgap_filter.hpp`):**
```cpp
namespace collective::l2 {

struct alignas(8) HardwareFleetProvenanceBandV50 {
    int64_t parasitic_standby_mw{0LL};
    int64_t diagnostic_uncertainty_bp{1'800LL};
    int64_t thermal_lag_sim_s{180LL};
    int64_t early_alert_threshold_bp{0LL};
    int64_t predictive_swap_threshold_bp{0LL};
    uint8_t quality_flags{0x04U};
    uint8_t fleet_tier{0U}; // 0=ScavengedL7, 1=R2RHybrid, 2=OpenSpec
    uint8_t blind_mid_batch_hardblock{1U};
    uint8_t zero_l7_parts_tribute{0U};
    uint8_t pad_0_[4]{0U};
};
static_assert(sizeof(HardwareFleetProvenanceBandV50) == 48,
              "HardwareFleetProvenanceBandV50 must be exactly 48 bytes.");

} // namespace collective::l2
```
- **Catch2 Target:** `test_scavenged_l7_hardware_friction.cpp` (`#36`) & `test_native_open_spec_zero_stat_liberation.cpp` (`#38`).

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Stage III Native Open-Spec predictive swap eliminates mid-batch interrupts over 5-year soak
  Given a Stage III kNativeOpenSpec CNC spindle reporting continuous bearing wear in col-telemetryd
  When wear_accum_bp crosses 9000 bp between active production windows
  Then col-execd schedules a 5-minute metric bearing swap in Garage Node 02 with $0.00 L7 tribute and zero mid-batch failures.
```

#### Technical Tasks
- [x] Add `HardwareFleetTier` provenance tags and `parasitic_shim_overhead_mw` accounting to `L2SensorRegister` (`shared_stack_runtime.hpp`) and `col-telemetryd`. *(COMPLETED & Host-Verified in Sprint 29 — deterministic C++20 `HardwareFleetProvenanceBandV50` / `EvaluateFleetProvenanceBand()` in `col-telemetryd/airgap_filter.hpp` keeping `0x02`-only `HardwareAirgapFilter`, plus `L2SensorRegister` & `L6WorkshopAssetRecord` in `shared_stack_runtime.hpp`; physical RS-485/Modbus/SocketCAN/`ATECC608A` drivers remain open under `SS-EP1-005` / `SS-EP15-002`)*
- [x] Implement predictive `wear_accum_bp >= 9000` preventative maintenance workflow trigger in `col-execd`. *(COMPLETED & Host-Verified in Sprint 29 — `EvaluatePredictiveOpenSpecSwap()` [`>= 9,000 bp -> 300s wf:fab_predictive_metric_seal`, invariant Bigelow], `EvaluateHybridAdvanceAlert()` [`>= 8,500 bp`], & `EvaluateScavengedBlindHardBlock()` [`YieldReason 0x08`] in `execd_self_host.hpp`)*
- [x] Add 180-month soak test comparing Stage I blind fault downtime against Stage III Zero-Stat Liberation. *(COMPLETED & Host-Verified in Sprint 29 via **`#36 ScavengedL7HardwareFrictionTests` [`41/3`]** & **`#38 NativeOpenSpecZeroStatLiberationTests` [`94/2`, `180-month` soak]**)*

---

### User Story 14.3: `col-adversaryd` Fixed-Point SI Purge & Boundless-Time Chaos Verification Suites (`col-adversaryd`)
**Epic:** `STACK-EPIC-14` (Layer 2 Boundary Telemetry, Fleet Provenance & Chaos)  
**Story ID:** SS-EP14-003  
**Points:** 8 SP | **Sprint:** 18 / Sprints 24 & 29 | **Priority:** P0 Critical  
**Live Status:** DONE (Sprints 24 & 29 Host-Verified — `S24-UHAI-V5-01` Float Purge, `ScavengedHardwareTributeEvent = 31` & 3 Boundless-Time Chaos DES Suites PASS) *(**Sprints 24 & 29 Host-Verified:** Sprint 24 `S24-UHAI-V5-01` purged `<cmath>` and all `float`/`double` fields in `src/daemons/col-adversaryd/adversary_engine.hpp` & `main.cpp` [`AdversaryDesTests` `346` assertions]; **Sprint 29** added `AdversaryEventType::SCAVENGED_HARDWARE_TRIBUTE = 31`, `ScavengedHardwareTributeEvent`, `ChaosSuiteSummary`, `InjectDormantNodeCaptureAttempt()`, `InjectBurstPipeAcousticPreemption()`, `InjectScavengedL7BlindMidBatchFault()`, & `RunAllBoundlessChaosSuites()`, wired directly into `col_adversaryd --run-chaos-suites` [`[CHAOS PASS] All 3 Boundless-Time Chaos Verification Suites passed (0 floats)`] and `scripts/verify_quality_gates.sh` Stage 3 alongside `#36` [`41/3`]; closes **`STACK-EPIC-14` `22/22 SP` `100% DONE`**)*  
**Persona:** As a Chaos & Resilience Quality Engineer,  
**Goal:** I want `col-adversaryd` purged of all remaining `double`/`float` fields (`utility_rate_multiplier_bp`, `financial_impact_cents`, `legacy_distress_bp`), expanded with `ScavengedHardwareTributeEvent`, and equipped with three deterministic Chaos Verification Suites (`InjectDormantNodeCaptureAttempt()`, `InjectBurstPipeAcousticPreemption()`, `InjectScavengedL7BlindMidBatchFault()`),  
**Benefit:** So that dormant governance hijack immunity, Two-Speed Jurisprudence preemption, and Stage I hardware friction resilience are continuously battle-tested in CI (`D2`–`D8`).

#### Technical Specifications & Architecture
- **Float Purge (`src/daemons/col-adversaryd/adversary_engine.hpp`):** Convert `utility_rate_multiplier`, `municipal_fine_multiplier`, `inspection_frequency_multiplier`, `backfeed_penalty_usd`, `financial_impact_fiat_usd`, `total_fines_levied_usd`, `sim_day`, and `LegacyDistressIndex` scalars to integer basis points (`_bp`), USD cents (`_cents`), `_uj`, integer `sim_day`, and Q30 / `kSinWave28Bp` LUT fixed-point arithmetic with zero `float`/`double` fields or `<cmath>`.
- **Three Deterministic Chaos Suites (`col-adversaryd --run-chaos-suites`):**
  1. `InjectDormantNodeCaptureAttempt()`: Simulates $\sum R_j \to 0$ dormant node attacked by single-patch $\Delta R$ capture; asserts $B = 10{,}000\,\mathrm{bp}$ blocks hijack (`vote_share_bp=229`).
  2. `InjectBurstPipeAcousticPreemption()`: Injects `820 cB` (`82.0 dBA`) emergency wet-vac fault against `450 cB` (`45.0 dBA`) Studio Quiet Lease; asserts $<100\text{ ms}$ Fast-Path override (`latency_ms=12`) and Slow-Path Semantic Diff precedent compilation.
  3. `InjectScavengedL7BlindMidBatchFault()`: Injects blind Stage I pump/heater hard-block mid-batch while Pantry TTLs tick down; verifies `ScavengedHardwareTributeEvent` (`AdversaryEventType::SCAVENGED_HARDWARE_TRIBUTE = 31`) fiat drain (`tribute_cents=12000`, `meal_cents=3600`, `erc_bp=450`) + 3-Tier BPMN Cascade recovery.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Chaos suite executes all three Boundless-Time fault injections with zero floats and 100% invariant preservation
  Given col-adversaryd compiled with -Wpadded -Werror and zero float/double opcodes in DES state structs
  When InjectDormantNodeCaptureAttempt(), InjectBurstPipeAcousticPreemption(), and InjectScavengedL7BlindMidBatchFault() execute
  Then Dormant-Node hijack fails (< 5% vote share), Burst-Pipe wet-vac preempts Studio lease in <= 100 ms, and Scavenged L7 fault escalates strictly via L4->L5->L6->L7 with zero l4_l7.sock calls.
```

#### Technical Tasks
- [x] Purge all `float`/`double` fields and `<cmath>` in `src/daemons/col-adversaryd/adversary_engine.hpp` & `main.cpp` in favor of pure-integer `_bp`, `_cents`, `_uj`, `sim_day`, and Q30/LUT arithmetic. *(COMPLETED & Verified in Sprint 24 `S24-UHAI-V5-01` via `AdversaryDesTests` [`346` assertions], `col_adversaryd --days 90`, `clang++ -Wpadded -Werror`, & `scripts/lint_anti_bleed.sh`)*
- [x] Implement `ScavengedHardwareTributeEvent` and all three Chaos suites (`InjectDormantNodeCaptureAttempt`, `InjectBurstPipeAcousticPreemption`, `InjectScavengedL7BlindMidBatchFault`). *(COMPLETED & Host-Verified in Sprint 29 — `adversary_engine.hpp` + `col_adversaryd --run-chaos-suites` `[CHAOS PASS]` w/ `0` floats & `#36` `41/3`)*
- [x] Integrate all three Chaos suites into `scripts/verify_quality_gates.sh` (`G1`–`G6`). *(COMPLETED & Host-Verified in Sprint 29 — Stage 3 of `scripts/verify_quality_gates.sh` runs `col_adversaryd --run-chaos-suites` across both `--sandbox` & `--host`)*

---

## STACK-EPIC-15: Autopoietic Node Lifecycle Triad, `< 100 ms` Beacon Demotion & 6-Stage Ontology Engine (`col-kmsd`, `col-commonsd`, `col-gatewayd`, `col-adversaryd`)

### User Story 15.1: Dual-Mode `NodeGenesisIntent`, `/l6/zero/genesis` & `< 100 ms` Legacy Cloud Beacon Demotion (`col-gatewayd`, `col-kmsd`, `col-adversaryd`)
**Epic:** `STACK-EPIC-15` (Autopoietic Node Lifecycle Triad & 6-Stage Ontology)  
**Story ID:** SS-EP15-001  
**Points:** 6 SP | **Sprint:** 19 | **Priority:** P0 Critical  
**Live Status:** NOT STARTED  
**Persona:** As a Founding Node Steward Bootstrapping From Day Zero Without Pre-Existing Local Peers,  
**Goal:** I want `col-gatewayd`, `col-kmsd`, and `col-adversaryd` to serve `/l6/zero/genesis` during `LEGACY_BEACON_BOOTSTRAP`, pin the Three Sovereign Libraries into local VLAN 30 storage upon first hardware appliance sync, destroy Beacon private keys in `< 100 ms`, and execute `/actions/rebuild` demoting the cloud host into a `64 MiB` read-only keyless `StatelessRendezvousProxyV32` while routing all lifecycle operations over `/api/l6/v1/lifecycle` with `HTTP 405` telemetry protection intact,  
**Benefit:** So that cold-start peer discovery solves Day-0 isolation without leaving sovereign keys or persistent control on third-party Layer 7 cloud servers (`AMEND-WAVES-AB-V3.3 §1.1`).

#### Technical Specifications & Architecture
- **Routes & Endpoints (`col-gatewayd` `:8443` / `:8090`):**
  - `GET /l6/zero/genesis` & `/l6/{tau,sigma,gamma,alpha,beta}/*`: serves zero-framework Vanilla HTML5 WebComponent shells (`<zero-genesis-beacon>`, `<sigma-sanctuary-latch>`, etc.).
  - `GET/POST /api/l6/v1/lifecycle`: processes `NodeGenesisIntent` (`LOCAL_MESH_SEED` vs. `LEGACY_BEACON_BOOTSTRAP`), `NodeEvolutionIntent`, and `NodeDecommissionIntent` over `gw_l6.sock -> l5_l6.sock -> l4_l5.sock` with **`HTTP 405 Method Not Allowed`** preserved on `POST|PUT|PATCH|DELETE /api/telemetry` and `/api/v1/l{1,2,3,4,5,7}/*`.
- **Beacon Key Zeroization & `/actions/rebuild` State Machine (`col-kmsd` & `col-adversaryd`):**
  1. Cloud Genesis Beacon (`did:web:beacon...` on `deSEC.io` DNSSEC + `ACME dns-01` TLS) streams read-only `/l6/zero/genesis`.
  2. First local VLAN 30 appliance (`did:peer:...`) completes Merkle-CRDT + Sovereign Libraries handshake.
  3. `col-kmsd` shreds `/var/lib/collective/kms/` private keys (`explicit_bzero` + `shred -u`) within **`< 100 ms`**, and `col-adversaryd` triggers `/actions/rebuild` over `l6_l7.sock`, converting the cloud VPS into a **`64 MiB` keyless `StatelessRendezvousProxyV32`** (`WireGuard`/`Reticulum` stateless forwarder; zero stored member rosters).
- **Zero-Fiat Genesis Guard:** Both genesis modes initialize with `fiatGovernanceWeightMintedBp == 0`, `initialReputationBp == 0`, Pathway 4 `R0_GUEST` sanctuary slots, and Sigma Day-0 door latch hooks.
- **Catch2 Target:** `test_node_lifecycle_triad_and_beacon_demotion.cpp` (Part 1: Beacon Genesis & `< 100 ms` Demotion).

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Legacy Cloud Genesis Beacon zeroes private keys in < 100 ms and rebuilds into a 64 MiB stateless proxy
  Given a temporary LEGACY_BEACON_BOOTSTRAP host serving GET /l6/zero/genesis
  When the first local VLAN 30 appliance finishes Merkle-CRDT and Three Sovereign Libraries sync
  Then col-kmsd zeroes Beacon /var/lib/collective/kms/ private keys in < 100 ms
  And col-adversaryd completes /actions/rebuild demoting the VPS into a <= 64 MiB keyless StatelessRendezvousProxyV32
  And any direct POST /api/telemetry or /api/v1/l5/command still returns HTTP 405 Method Not Allowed.
```

#### Technical Tasks
- [ ] Add `GET /l6/zero/genesis`, `/l6/{tau,sigma,gamma,alpha,beta}/*`, and `GET/POST /api/l6/v1/lifecycle` routes in `col-gatewayd` (`HTTP 405` tests included).
- [ ] Implement `NodeGenesisIntent` Sovereign Library pin and `< 100 ms` `col-kmsd` Beacon key wipe + `StatelessRendezvousProxyV32` `/actions/rebuild` handshake in `col-adversaryd`.
- [ ] Assert `fiatGovernanceWeightMintedBp == 0` and Day-0 `R0_GUEST` reserve creation on `LOCAL_MESH_SEED` spawn.

---

### User Story 15.2: `NodePolicyProfileV50`, `NodeFitnessVectorV50` (10k Canary & Two-Tier Quorum), 6-Gate `TombstoneAndSuccessorManifestV50` & Live `uhai_ring_buffer.hpp` Completion (`col-kmsd`, `col-execd`, `col-storaged`)
**Epic:** `STACK-EPIC-15` (Autopoietic Node Lifecycle Triad & 6-Stage Ontology)  
**Story ID:** SS-EP15-002  
**Points:** 6 SP | **Sprint:** 19 | **Priority:** P0 Critical  
**Live Status:** NOT STARTED (Sprints 23–24 Slices Complete — `S23-UHAI-QF-02` & `S24-UHAI-V5-01` Verified) *(**Sprint 23 `S23-UHAI-QF-02`:** shifted `QualityFlags` `0x04/0x08 -> 0x10/0x20`, added `0x04`/`0x08` + `IsHardwareProvenanceTierFlag()`, & added zero-float `80B <= 96B ActuatorCommand` + **Sprint 24 `S24-UHAI-V5-01` Verified:** removed `<cmath>` & all residual floats across live `uhai_ring_buffer.hpp` [`UHAI_VERSION = 2`, `TelemetrySample 40B`, `SpatialIntentPayload 288B` `_mm`, `FlowContract 64B`, `L4ExecutionTelemetry 104B`, `MigrationWaveArrivalEvent 40B`, `TrustRingPromotionEvent 40B`, `TOTAL_SHM_SIZE == 65,728`, `TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872`] verified via `clang++ -Wpadded -Werror`, `scripts/lint_anti_bleed.sh` [`6/6`], `#21` [`174/174`], & `21/21` full-host CTest; `NodePolicyProfileV50`, `NodeFitnessVectorV50`, & 6-Gate Tombstone remain `NOT STARTED`)*  
**Persona:** As a Constitutional Node & Federation Architect,  
**Goal:** I want `col-kmsd`, `col-execd`, and `col-storaged` to parameterize scenario governance via `NodePolicyProfileV50`, gate every `NodeEvolutionIntent` behind a deterministic 10,000-tick Oasis `0x01` canary (`NodeFitnessVectorV50`) + Pareto/`>= 6,667 bp` $V_i(t)=1+R_i(t)$ quorum, execute 6-Gate `NodeDecommissionIntent` (`CELLULAR_NODE_MERGER`, `TombstoneAndSuccessorManifestV50`), and close the live `uhai_ring_buffer.hpp:55,332-334` + `ActuatorCommand <= 96B` cleanup,  
**Benefit:** So that nodes evolve, merge, or shut down cleanly across Waves A–F without stranding humans, leaching soil, leaking member rosters to Layer 7, or exceeding immutable UHAI slot budgets (`AMEND-WAVES-AB-V3.3 §1.1, §1.9, §4A.2`).

#### Technical Specifications & Architecture
- **Canonical C++20 Lifecycle Triad & Policy Structs (`namespace collective::v51`, `#pragma pack(push, 8)`, Zero Floats):**
```cpp
#pragma once
#include <cstdint>
#include <type_traits>

namespace collective::v51 {
#pragma pack(push, 8)

// 1. Universal Parameterizable Policy Profile (Waves A-F Reusable) — 80 Bytes
struct alignas(8) NodePolicyProfileV50 {
    uint32_t scenario_domain_id{0};              // 0=Zero..5=Beta, 6..24=Waves C-F
    uint32_t min_fitness_floor_bp{7000};         // 7000 Zero, 7500 Tau, 8000 Sigma/Gamma/Alpha/Beta
    uint32_t evolution_pareto_quorum_bp{5001};   // >5000 bp Pareto (6667 in Alpha)
    uint32_t evolution_tradeoff_quorum_bp{6667}; // >=6667 bp sacrificial D_t cut
    uint32_t decommission_voice_quorum_bp{8000}; // 8000 bp Wave A+Gamma; 7500 bp Alpha+Beta
    uint32_t decommission_headcount_quorum_bp{7500}; // 7500 bp B=1 headcount (Wave A); 0 if not req.
    uint32_t ontology_ratify_quorum_bp{6667};    // 6667 bp standard; 5500 bp Alpha (+72h Np veto)
    uint32_t ethical_veto_window_s{0};           // 259200 s (72h) in Alpha
    uint32_t recall_window_days{0};              // 30 days in Alpha decommission
    uint32_t r0_sanctuary_reserve_bp{500};       // 500 Tau, 1000 Gamma, 1500 Alpha/Beta
    uint32_t max_steward_concentration_bp{4000}; // <=2500 target; 4000 hard Anti-Martyrdom cap
    uint32_t min_cross_trained_stewards_k{3};    // Minimum k >= 3 cross-trained stewards
    uint32_t max_weekly_steward_time_ms{54000000}; // 15.00 h/wk in ms
    uint32_t max_weekly_steward_hours_bp{150000};  // 15.00 h/wk in basis-point hours
    uint32_t pillar_weights_bp[5]{0};            // Sum strictly == 10000 bp
    uint32_t hard_locked_pillar_mask{0};         // Bitmask of F_i == 10000 bp invariants (Tau/Gamma)
};
static_assert(sizeof(NodePolicyProfileV50) == 80, "NodePolicyProfileV50 must be 80 bytes.");
static_assert(alignof(NodePolicyProfileV50) == 8 && std::is_trivially_copyable_v<NodePolicyProfileV50>);

// 2. Universal 5-Pillar Node Evolution Fitness & 10,000-Tick Canary Vector — 128 Bytes
struct alignas(8) NodeFitnessVectorV50 {
    int64_t  hlc_epoch_ms{0};
    uint32_t scenario_domain_id{0};
    uint32_t scale_stewards_ns{0};
    uint32_t cohort_participants_np{0};
    uint32_t prior_l7_dependency_bp{10000};
    uint32_t projected_l7_dependency_bp{10000};
    uint32_t constitutional_floor_bp{7000};
    uint32_t pillar_scores_bp[5]{0};
    uint32_t pillar_weights_bp[5]{0};            // Sum == 10000 bp
    uint32_t baseline_fitness_bp{0};
    uint32_t projected_fitness_bp{0};
    uint32_t canary_ticks_executed{0};           // Must be >= 10000 ticks before ratification
    uint32_t required_quorum_bp{5001};           // 5001 Pareto vs >=6667 D_t sacrificial cut
    uint32_t hard_gate_bitmask{0};               // Bit0=SigmaPacing, Bit1=SoilMaturity, Bit2=90dLarder, Bit3=HardPillar
    uint32_t reserved{0};
    uint8_t  canary_pass_sha256[32]{0};
};
static_assert(sizeof(NodeFitnessVectorV50) == 128, "NodeFitnessVectorV50 must be 128 bytes.");
static_assert(alignof(NodeFitnessVectorV50) == 8 && std::is_trivially_copyable_v<NodeFitnessVectorV50>);

// 3. Universal 6-Gate Clean Decommission & Cellular Merger Tombstone — 192 Bytes
struct alignas(8) TombstoneAndSuccessorManifestV50 {
    uint8_t  decommissioned_node_did_hash[32]{0};
    uint8_t  successor_node_did_hash[32]{0};
    uint8_t  final_merkle_root_cid[32]{0};
    uint8_t  frost_threshold_signature[64]{0};
    uint64_t l7_teardown_phi_t_cents{0};         // Gate 5 requires == 0 cents ($0.00/mo)
    uint64_t hlc_epoch_ms{0};
    uint32_t kms_zeroization_deadline_ms{100};   // Gate 6 SLA strictly <= 100 ms
    uint16_t six_gate_bitmask{0};                // Bits 0..5=Gates 1..6; Bit6=coverCropLivingSoilSealed; Bit7=zeroRoster/Somatic
    uint8_t  decommission_mode{0};               // 0=GRACEFUL_DORMANT_ARCHIVAL, 1=CELLULAR_NODE_MERGER, 2=EMERGENCY_HOSTILE_ZEROIZATION
    uint8_t  archival_replication_count{0};      // Gate 2/3 requires r >= 3 Alexandria peers
    uint32_t final_headcount_ns{0};
    uint32_t ratified_voice_quorum_bp{0};
};
static_assert(sizeof(TombstoneAndSuccessorManifestV50) == 192, "TombstoneAndSuccessorManifestV50 must be 192 bytes.");
static_assert(alignof(TombstoneAndSuccessorManifestV50) == 8 && std::is_trivially_copyable_v<TombstoneAndSuccessorManifestV50>);

#pragma pack(pop)
} // namespace collective::v51
```
- **6 Sequential Decommission Gates (`NodeDecommissionIntent`):** (1) Zero-Stranding Human/Care/R0 handover (`zero_stranded_dependents == true`); (2) Zero-Martyr / Zero-E-Waste (`r0AssistiveEquipmentPermanenceLocked == true`, 3-of-5 Shamir transfer, $r \ge 3$ Alexandria archival); (3) `BCC` `0 uJ` settlement / novation + PoTW snapshot; (4) Physical envelope release (`coverCropLivingSoilSealed == true`, `instreamFlowPreservedBp == 10000`, `< 5 ms` Red-Lever islanding, Stage I de-shimming, `reed-switch` GPIO release); (5) Automated L7 teardown (`l7_teardown_phi_t_cents == 0`, `_tombstone` DNSSEC, `zeroOutboundMemberRosterVerified` & `zeroOutboundSomaticDataVerified`); (6) `< 100 ms` `col-kmsd` key zeroization emitting FROST-signed `TombstoneAndSuccessorManifestV50`.
- **Immutable UHAI Completion (`§16 Row #10` — COMPLETED in Sprint 24 `S24-UHAI-V5-01`):** Purged `<cmath>` and all floats across live [`core/1_simulation/src/uhai/uhai_ring_buffer.hpp`](file:///Users/raffaine/dev/collective/core/1_simulation/src/uhai/uhai_ring_buffer.hpp) (`UHAI_VERSION = 2`, `TelemetrySample 40B`, `SpatialIntentPayload 288B` `_mm`, `FlowContract 64B`, `L4ExecutionTelemetry 104B`, `MigrationWaveArrivalEvent 40B`, `TrustRingPromotionEvent 40B`, `ActuatorCommand 80B <= 96B` inside `128B ActuatorSlot`) preserving `TOTAL_SHM_SIZE == 65,728` and `TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872`. Planned `collective::v51` structs cross strictly over `SharedStackRuntime` / UDS frames.
- **Catch2 Target:** `test_node_lifecycle_triad_and_beacon_demotion.cpp`.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: NodeEvolutionIntent requires 10,000-tick Oasis canary and NodeDecommissionIntent enforces all 6 Gates before < 100 ms wipe
  Given a NodeEvolutionIntent reducing L7 dependency D_t while lowering temporary F_node above constitutional_floor_bp
  When canary_ticks_executed == 10000 in Oasis (0x01) and col-kmsd checks quorum
  Then col-kmsd requires >= 6,667 bp V_i(t) supermajority instead of > 5,000 bp Pareto threshold
  When NodeDecommissionIntent (CELLULAR_NODE_MERGER) executes Gates 1-6 with 8,100 bp voice and 7,600 bp B=1 headcount
  Then coverCropLivingSoilSealed == true, r >= 3 Alexandria archival, l7_teardown_phi_t_cents == 0, and < 100 ms key zeroization complete prior to writing TombstoneAndSuccessorManifestV50.
```

#### Technical Tasks
- [ ] Add `NodePolicyProfileV50`, `NodeFitnessVectorV50`, and `TombstoneAndSuccessorManifestV50` to `col-kmsd`, `col-execd`, and `col-storaged` UDS schemas (`zero` UHAI slot expansion).
- [ ] Enforce 10k-tick Oasis `canary_pass_sha256` verification, two-tier quorum (`5001` vs `6667 bp`), and all 6 sequential decommission gates in `col-kmsd`.
- [x] Atomically renumber `QualityFlags` (`0x04/0x08 -> 0x10/0x20`, adding `0x04/0x08` across `uhai_ring_buffer.hpp`, `airgap_filter.hpp`, `test_airgap_filter.cpp`, & `test_uhai_ring_buffer.cpp`) and enforce zero-float `sizeof(ActuatorCommand) <= 96` (`80B` inside `128B ActuatorSlot`) preserving `TOTAL_SHM_SIZE == 65,728` in CI. *(COMPLETED in Sprint 23 `S23-UHAI-QF-02` — Verified in `scripts/lint_anti_bleed.sh`, `clang++ -Wpadded -Werror`, & `21/21` full-host CTest)*
- [x] Close breaking V4$\to$V5 float removals in live `uhai_ring_buffer.hpp` (`UHAI_VERSION = 2`, `TelemetrySample 40B`, `SpatialIntentPayload 288B`, `FlowContract 64B`, `L4ExecutionTelemetry 104B`, `MigrationWaveArrivalEvent 40B`, `TrustRingPromotionEvent 40B`, `<cmath>` removed). *(COMPLETED & Verified in Sprint 24 `S24-UHAI-V5-01` across all 9 POSIX daemons, `clang++ -Wpadded -Werror`, `scripts/lint_anti_bleed.sh`, `#21`, & `21/21` full-host CTest)*

---

### User Story 15.3: 6-Stage `OntologyLifecycleIntent`, Sigma `DrudgeryAutomationQuestIntent`, Unified 17-Code QUDT SI Dictionary & Canonical Acoustic Normalization (`col-commonsd`, `col-gatewayd`, `col-storaged`)
**Epic:** `STACK-EPIC-15` (Autopoietic Node Lifecycle Triad & 6-Stage Ontology)  
**Story ID:** SS-EP15-003  
**Points:** 6 SP | **Sprint:** 19 | **Priority:** P0 Critical  
**Live Status:** NOT STARTED (Sprint 24 Slice Complete — `S24-SI-LINT-02` Verified) *(**Sprint 24 `S24-SI-LINT-02` Verified:** deployed pure-integer `QudtEdgeSiNormalizer` + `NormalizedSiMeasurement` with all 17 canonical QUDT SI codes, bidirectional localization, & Stage 6 `schema.collective.org/v5/* -> https://w3id.org/collective/v1/` context aliasing in `src/daemons/col-gatewayd/gateway_server.hpp:429-650` verified in `ColGatewaydTests` [`769` assertions], `#21 FixedPointSiAndL6LocalizationTests` [`174` assertions], & `scripts/lint_anti_bleed.sh` [`6/6`]; `OntologyLifecycleRecordV50`, `/api/l6/v1/ontology`, `col-commonsd` `@vocab: null`/`RDFC-1.0` state machine, & `DrudgeryAutomationQuestIntent` remain `NOT STARTED`)*  
**Persona:** As a Vernacular Ontologist & Layer 6 Semantic Maintainer,  
**Goal:** I want `col-commonsd`, `col-gatewayd`, and `col-storaged` to execute the 6-Stage `OntologyLifecycleIntent` (`OntologyLifecycleRecordV50`), ban `ICD`/`DSM` pathologizing & biometric predicates, enforce `@vocab: null` SHACL + `RDFC-1.0` + offline `Context_CID` pinning, compile Sigma `>= 3` `UNCLAIM_GUILT_FREE` chore drops into `DrudgeryAutomationQuestIntent`, preserve Stage 6 `@context` aliases (`schema.collective.org/v5/* -> w3id.org/collective/v1/`), and lock the 17-code QUDT Edge SI normalizer (`1 cB = 0.1 dBA`, `mB -> cB /10`),  
**Benefit:** So that local craft dialects evolve autonomously into lossless fixed-point SI ontologies without silent `10x` acoustic hazards or vendor lock-in (`AMEND-WAVES-AB-V3.3 §1.2, §2.2`).

#### Technical Specifications & Architecture
- **Canonical C++20 Ontology Lifecycle Record (`namespace collective::v51`, `#pragma pack(push, 8)`):**
```cpp
namespace collective::v51 {
#pragma pack(push, 8)

// 4. Universal 6-Stage Ontology Lifecycle & Sigma Drudgery Auto-Quest Record — 144 Bytes
struct alignas(8) OntologyLifecycleRecordV50 {
    uint8_t  ontology_cid[32]{0};                // Content-addressed RDFC-1.0 Context_CID
    uint8_t  parent_ontology_cid[32]{0};         // Prior version for Stage 6 @context aliasing
    uint8_t  linked_quest_cid[32]{0};            // Auto-compiled DrudgeryAutomationQuestIntent CID
    int64_t  hlc_stage_entered_ms{0};
    int64_t  observed_mtbf_s{0};                 // Stage 6 empirical reliability in seconds
    int64_t  unit_thermodynamic_cost_uj{0};      // Stage 6 empirical collective:thermodynamicProof
    uint32_t lifecycle_stage{1};                 // Stages 1..6
    uint32_t scenario_domain_id{0};
    uint32_t canary_ticks_verified{0};           // Stage 3 requires >= 10000 ticks
    uint32_t ratification_voice_bp{0};           // Stage 4 quorum
    uint16_t ergonomic_drop_counter{0};          // >= 3 UNCLAIM_GUILT_FREE drops triggers DrudgeryAutomationQuestIntent
    uint8_t  vocab_null_verified{0};             // @vocab: null closed-world SHACL verified
    uint8_t  icd_dsm_absent_verified{0};         // Zero ICD/DSM pathologizing in tau/a11y/sigma
    uint8_t  iota_rho_privacy_attested{0};       // Cross-guild privacy sign-off
    uint8_t  dormant_equilibrium_flag{0};        // Stage 5 "TeX Asymptote" dormant state
    uint8_t  non_breaking_alias_active{0};       // Stage 6 @context alias preserved
    uint8_t  reserved{0};
};
static_assert(sizeof(OntologyLifecycleRecordV50) == 144, "OntologyLifecycleRecordV50 must be 144 bytes.");
static_assert(alignof(OntologyLifecycleRecordV50) == 8 && std::is_trivially_copyable_v<OntologyLifecycleRecordV50>);

#pragma pack(pop)
} // namespace collective::v51
```
- **Unified 17-Code QUDT SI Dictionary & `col-gatewayd` Edge Normalizer (`Resolution C-1 & C-2`):**
  - Core unit codes strictly permitted: `uJ`, `mW`, `mV`, `mK`, `mg`, `mL`, `um`, `mm`, `cm3`, `bp`, `cB` (`1 cB = 0.1 dBA`), `ms`, `cents`, `mpH`, `ppm`, `ug_m3`, `ug_rms`.
  - Edge localization normalizers in `col-gatewayd` & `col-commonsd` convert `mB -> cB (/ 10)` (`3800->380`, `5500->550`, `4500->450`, `8200->820`), `J -> uJ (* 10^6)`, `s -> ms (* 1000)`, `ng/m^3 -> ug/m^3 (/ 1000)`, `kg -> mg (* 10^6)`, `minorUnits -> cents`, and resolve legacy `https://schema.collective.org/v5/{alpha,beta}/` predicates onto `https://w3id.org/collective/v1/` via Stage 6 `@context` aliases.
- **6-Stage Flow over `/api/l6/v1/ontology`:** Stage 1 $G_{\mathrm{dialect}}^{(k)}$ (`icd_dsm_absent_verified == 1`, zero biometric keys) $\to$ Stage 2 QUDT 17-code SHACL $\to$ Stage 3 `@vocab: null` + `RDFC-1.0` + `RFC 8785 JCS` + `BE64` + 10k-tick canary $\to$ Stage 4 Quorum (`>= 6,667 bp` + `iota_rho_privacy_attested`, or `>= 5,500 bp` + 72h $N_p$ Ethical Design Veto in Alpha) & offline `Context_CID` pin $\to$ Stage 5 Dormant Equilibrium & Substrate Drift / `ergonomic_drop_counter >= 3` $\to$ `DrudgeryAutomationQuestIntent` $\to$ Stage 6 `thermodynamicProof` & non-breaking `@context` alias.
- **Catch2 Target:** `test_ontology_six_stage_and_shacl_vocab_null.cpp`.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Closed-world @vocab: null rejects ICD/DSM & floats while Sigma 3 guilt-free drops compile DrudgeryAutomationQuestIntent
  Given an incoming Stage 1 dialect payload containing an ICD-10 classification code or raw IEEE-754 float
  When POST /api/l6/v1/ontology validates against @vocab: null SHACL in col-commonsd
  Then col-commonsd rejects the payload with ONTOLOGY_POLICY_VIOLATION
  When valid craft idioms including "3800 mB" acoustic floor pass Stage 2 localization
  Then col-gatewayd normalizes 3800 mB -> 380 cB (38.0 dBA) and pins the RDFC-1.0 Context_CID in col-storaged
  When a chore accumulates ergonomic_drop_counter == 3 via UNCLAIM_GUILT_FREE (0 bp penalty)
  Then col-commonsd auto-compiles DrudgeryAutomationQuestIntent linking SCN-ALPHA-FAB and SCN-ZERO-SOFTWARE.
```

#### Technical Tasks
- [ ] Implement `OntologyLifecycleRecordV50` state machine across `/api/l6/v1/ontology`, `col-commonsd` (`RDFC-1.0`, `@vocab: null`, `ICD`/`DSM` guard), and `col-storaged` offline `Context_CID` store.
- [x] Deploy the 17-code QUDT Edge SI normalizer (`mB->cB /10`, `J->uJ *10^6`, `s->ms *1000`, `ng/m^3->ug/m^3 /1000`, `kg->mg *10^6`, `minorUnits->cents`, `schema.collective.org/v5/*` alias) in `col-gatewayd` (`§16 Row #11`). *(COMPLETED & Verified in Sprint 24 `S24-SI-LINT-02`: `QudtEdgeSiNormalizer` & `NormalizedSiMeasurement` in `src/daemons/col-gatewayd/gateway_server.hpp:429-650`, tested in `ColGatewaydTests` [`769/769`] & `#21 FixedPointSiAndL6LocalizationTests` [`174/174`])*
- [ ] Wire `UNCLAIM_GUILT_FREE` counter (`>= 3`) to auto-compile `DrudgeryAutomationQuestIntent` bounties.

---

## STACK-EPIC-16: Wave A & B Crisis Sanctuary (`R0_GUEST`), Sigma Homeostatic Pacing & Cross-Domain Material Stock DAG (`col-commonsd`, `col-execd`, `col-storaged`, `col-kmsd`, `col-telemetryd`)

### User Story 16.1: Universal Pathway 4 `R0_GUEST` Crisis Sanctuary (`AnonymousSanctuaryTicketV50`), Shamir Recovery & Sigma Anti-Burnout Pacing Gate (`col-commonsd` & `col-kmsd`)
**Epic:** `STACK-EPIC-16` (Wave A/B Crisis Sanctuary, Sigma Pacing & Material Stock DAG)  
**Story ID:** SS-EP16-001  
**Points:** 5 SP | **Sprint:** 20 | **Priority:** P0 Critical  
**Live Status:** NOT STARTED  
**Persona:** As an Unenrolled Neighbor Seeking Emergency Shelter, Care, Transit, or Wheelchair Repair,  
**Goal:** I want `col-commonsd` and `col-kmsd` to issue ephemeral RAM-only `AnonymousSanctuaryTicketV50` passes (`reputation_floor_bp == 0`, `fare_or_bcc_charge_uj == 0`, zero persistent identity rows) supporting Tau brass-key/`< 40 mm` NFC vouching & `3-of-5 GF(2^8)` Shamir recovery (`<= 60,000 ms`) while enforcing Sigma Dual-Freeze `CareLeaveDeclarationIntent`, `<= 4,000 bp` Anti-Martyrdom concentration bounds, and `<= 54,000,000 ms/wk` (`15 h/wk`) L7 cut pacing,  
**Benefit:** So that crisis hospitality operates unconditionally on Day 0 without surveillance ledgers and overburdened stewards are structurally shielded from burnout martyrdom (`AMEND-WAVES-AB-V3.3 §1.3, §1.4`).

#### Technical Specifications & Architecture
- **Canonical C++20 Ephemeral Sanctuary Ticket (`namespace collective::v51`, `#pragma pack(push, 8)`, Zero Floats):**
```cpp
namespace collective::v51 {
#pragma pack(push, 8)

// 11. Universal Pathway 4 R0_GUEST Ephemeral Sanctuary Ticket — 80 Bytes
// Aliased cleanly as AnonymousRepairSanctuaryTicketV50 (Alpha) & AnonymousTransitSanctuaryPassV50 (Beta)
struct alignas(8) AnonymousSanctuaryTicketV50 {
    uint8_t  ephemeral_nonce_hash[32]{0};        // Stored strictly in volatile/ephemeral col-commonsd RAM
    int64_t  r0_reserve_exergy_uj{0};
    int64_t  hlc_expiry_ms{0};
    int64_t  fare_or_bcc_charge_uj{0};           // Hard invariant == 0 uJ
    uint32_t reputation_floor_bp{0};             // Hard invariant == 0 bp
    uint32_t max_step_gap_um{15000};             // <= 15,000 um (15 mm ADA/ABNT NBR 9050)
    uint32_t max_ramp_slope_bp{833};             // <= 833 bp (1:12 wheelchair slope)
    uint32_t max_cabin_acoustic_cb{550};         // Canonical 1 cB=0.1 dBA (550 cB = 55.0 dBA)
    uint32_t max_exit_latency_ms{500};           // <= 500 ms safe-harbor / brass-key issuance
    uint8_t  sanctuary_domain_kind{0};           // 0=TAU_SUITE, 1=GAMMA_HARVEST, 2=ALPHA_REPAIR, 3=BETA_TRANSIT
    uint8_t  accessibility_priority_override{0}; // 1 = unconditional single-rider dispatch
    uint8_t  zero_id_retention_verified{1};      // Zero persistent col-storaged identity row
    uint8_t  reserved{0};
};
static_assert(sizeof(AnonymousSanctuaryTicketV50) == 80, "AnonymousSanctuaryTicketV50 must be 80 bytes.");
static_assert(alignof(AnonymousSanctuaryTicketV50) == 8 && std::is_trivially_copyable_v<AnonymousSanctuaryTicketV50>);

using AnonymousRepairSanctuaryTicketV50 = AnonymousSanctuaryTicketV50;
using AnonymousTransitSanctuaryPassV50  = AnonymousSanctuaryTicketV50;

#pragma pack(pop)
} // namespace collective::v51
```
- **Pathway 4 & Sigma Pacing Mechanics:**
  - *Tau Sanctuary & Social Recovery:* Physical brass-key lockout + `< 40 mm` NFC peer vouch, `3-of-5 GF(2^8)` Shamir social key recovery (`<= 60,000 ms`), and `r0AssistiveEquipmentPermanenceLocked == true` surviving node mergers/decommissions.
  - *Sigma Constitutional Anti-Martyrdom & Pacing Gate:* Maintains steady burden target `<= 2,500 bp`, enforces hard concentration breaker **`singleStewardMaxConcentrationBp <= 4,000`** (`minCrossTrainedStewardsK >= 3`), supports Dual-Freeze `CareLeaveDeclarationIntent` ($\lambda_{\mathrm{eff}}=0 \land \dot{\tau}_\kappa=0$), and blocks any `D_t`-reducing evolution whose projected labor exceeds **`max_weekly_steward_hours_bp <= 150,000`** (`<= 54,000,000 ms/wk`).
- **Catch2 Target:** `test_pathway4_zero_id_sanctuary_and_sigma_anti_martyrdom.cpp`.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Volatile R0_GUEST Sanctuary issuance logs zero ID while Anti-Martyrdom Breaker blocks > 4,000 bp steward overload
  Given an enrolled walk-in or R0_GUEST requesting Alpha wheelchair repair or Beta transit sanctuary
  When col-commonsd issues AnonymousRepairSanctuaryTicketV50 in ephemeral RAM
  Then fare_or_bcc_charge_uj == 0, reputation_floor_bp == 0, and RocksDB/SQLite contain zero identity rows for the guest
  When a Sigma work allocation would push singleStewardMaxConcentrationBp above 4000 bp or 54000000 ms/wk
  Then col-kmsd halts assignment cleanly until distributed across k >= 3 cross-trained stewards.
```

#### Technical Tasks
- [ ] Implement volatile RAM `AnonymousSanctuaryTicketV50` allocator and `< 40 mm` NFC / `3-of-5 GF(2^8)` Shamir recovery (`<= 60,000 ms`) in `col-commonsd` & `col-kmsd`.
- [ ] Enforce Dual-Freeze `CareLeaveDeclarationIntent` ($\lambda_{\mathrm{eff}}=0 \land \dot{\tau}_\kappa=0$), `<= 4,000 bp` concentration breaker, and `<= 54,000,000 ms/wk` Anti-Burnout Pacing Gate in `col-kmsd`.

---

### User Story 16.2: Sigma `< 50 ms` `reed-switch` Sanctuary Latch, Gamma Dual-Domain `GN 1/1` Stoichiometry & Alpha Open-Circuit Privacy Relay (`col-telemetryd`, `col-execd`, `col-storaged`)
**Epic:** `STACK-EPIC-16` (Wave A/B Crisis Sanctuary, Sigma Pacing & Material Stock DAG)  
**Story ID:** SS-EP16-002  
**Points:** 5 SP | **Sprint:** 20 | **Priority:** P0 Critical  
**Live Status:** NOT STARTED  
**Persona:** As an Autonomous Homestead, Kitchen & Privacy Steward,  
**Goal:** I want `col-telemetryd`, `col-execd`, and `col-storaged` to wire Sigma wooden/brass `reed-switch` Bedroom Sanctuary Door Latches (`< 50 ms` zero-modal `RestIntent`), reconcile `GammaCultivationNode` $\leftrightarrow$ `GammaHearthNode` `GN 1/1` stoichiometry (`Soil-Maturity`, `90-Day Larder`, and `coverCropLivingSoilSealed` Gates), and physically switch off camera/microphone power on Alpha off-peak `PersonalSlotIntent` sessions,  
**Benefit:** So that bodily rest, agroecological topsoil safety, and non-surveilled creative privacy are guaranteed in hardware and protocol invariants (`AMEND-WAVES-AB-V3.3 §1.4, §1.5`).

#### Technical Specifications & Architecture
- **Sigma Hardware Latch & Autonomic Hold (`col-telemetryd` -> `col-execd`):** Physical `reed-switch` GPIO emits 1-bit `RestIntent` (`STEWARD_UNAVAILABLE_RESTING`, `reputationPenaltyBp == 0`) in **`< 50 ms`**, activating `300 cB` (`30.0 dBA`) bedroom / `380 cB` quiet shield, volatile $R_0$-only Schmitt hysteresis (`[4,500..8,500 bp]`), `domesticCareTokenMinting == 0`, and Low-Maintenance Autonomic Hold.
- **Gamma Dual-Domain Stoichiometry (`col-storaged` & `col-execd`):** Peered **Gastronorm `GN 1/1` ($530 \times 325\,\mathrm{mm}$)** field harvest crates & ISO 304 pans bridging `GammaCultivationNode` (`agro:`, `humanEdibleGrainFedMg == 0`, `syntheticPesticideAndHerbicideUg == 0`, `35d` pasture rest, `BSFL` bioconversion, `pathway4FreshHarvestReserveBp >= 1000`, Gate 4 `coverCropLivingSoilSealed == true`) to `GammaHearthNode` (`need:`, Bigelow $F_0 \ge 347,150\,\mathrm{mK}$ / `120,000 ms`, `<= 4,600 mpH`, `43,200,000 ms` detour throttle, **Soil-Maturity Gate** $\mathcal{F}_{\mathrm{cultivation}} \ge 8{,}000\,\mathrm{bp}$ & **90-Day Seasonal Larder Gate** prior to `GPO` agro/food cuts).
- **Alpha `PersonalSlotIntent` Open-Circuit Hardware Relay (`col-telemetryd`):** Physically disconnects optical camera/microphone power buses during off-peak $R_0$ solo fabrication (`ZERO_ARTIFACT_TELEMETRY_R0`).
- **Catch2 Target:** `test_gamma_dual_domain_stoichiometry_and_cover_crop_gate.cpp`.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Sigma reed-switch fires < 50 ms quiet shield and Gamma Soil-Maturity / cover-crop gates hold inviolable
  Given a Sigma steward closing a bedroom sanctuary reed-switch door latch
  When col-telemetryd samples the GPIO edge
  Then RestIntent propagates within < 50 ms enforcing a 300 cB bedroom shield and 0 bp reputation decay
  Given a GammaHearthNode attempting an external GPO food cut before Soil-Maturity (>= 8000 bp) and 90-Day Larder settle
  Then col-execd blocks the cut via hard-gate bitmask until both cultivation maturity and 90d larder depth pass.
```

#### Technical Tasks
- [ ] Implement `< 50 ms` `reed-switch` GPIO `RestIntent` handler, `[4,500..8,500 bp]` volatile $R_0$ hysteresis, and Alpha `ZERO_ARTIFACT_TELEMETRY_R0` relay driver in `col-telemetryd` & `col-execd`.
- [ ] Implement `GammaCultivationNode` $\leftrightarrow$ `GammaHearthNode` `GN 1/1` stoichiometry (`Soil-Maturity`, `90-Day Larder`, and Gate 4 `coverCropLivingSoilSealed` checks) in `col-storaged` & `col-execd`.

---

### User Story 16.3: `MaterialStockLotV50`, `VisualArtifactBundleV50` & Bounded-Depth (`<= 8`) `RecursiveCompositeNodeV50` (`col-execd`, `col-storaged`, `col-swarmd`)
**Epic:** `STACK-EPIC-16` (Wave A/B Crisis Sanctuary, Sigma Pacing & Material Stock DAG)  
**Story ID:** SS-EP16-003  
**Points:** 6 SP | **Sprint:** 20 | **Priority:** P0 Critical  
**Live Status:** NOT STARTED  
**Persona:** As a Maker-Space Machinist & Salvage Crib Coordinator,  
**Goal:** I want `col-storaged`, `col-execd`, and `col-swarmd` to track four-tier `MaterialStockLotV50` maturity (`RAW_FEEDSTOCK`..`FINISHED_DURABLE_ARTIFACT`), automatically catalog leftover `remnant_offcut_mass_mg` into the Salvage Crib, resolve bounded-depth (`<= 8`) `RecursiveCompositeNodeV50` DAGs with dynamic `pre_cut_bypass_flag` short-circuits, enforce volumetric `CribStorageCapacityGate`, and reference `VisualArtifactBundleV50` digests (`max_app_ram_kib <= 524,288` with `STEP` isolated to CAM),  
**Benefit:** So that offcuts never turn into anonymous shop clutter and pre-cut intermediate blanks bypass redundant sawing automatically (`AMEND-WAVES-AB-V3.3 §1.6`).

#### Technical Specifications & Architecture
- **Canonical C++20 Material Stock, Visual Bundle & Recursive DAG Structs (`namespace collective::v51`, `#pragma pack(push, 8)`):**
```cpp
namespace collective::v51 {
#pragma pack(push, 8)

// 5. Wave B Alpha/Beta 4-Tier Material Stock Maturity & Volumetric Lot — 128 Bytes
struct alignas(8) MaterialStockLotV50 {
    uint8_t  lot_cid[32]{0};
    uint8_t  remnant_lot_cid[32]{0};             // Auto-cataloged Salvage Crib offcut CID
    int64_t  consumed_mass_mg{0};
    int64_t  remnant_offcut_mass_mg{0};
    int64_t  linear_consumed_um{0};
    int64_t  storage_volume_cm3{0};
    int64_t  transport_mass_mg{0};
    uint32_t bounding_box_um[3]{0};              // X, Y, Z dimensions in micrometers
    uint32_t humidity_ceiling_rh_bp{6500};       // Relative humidity limit in bp
    uint32_t thermal_ceiling_mk{318150};         // Thermal ceiling in millikelvin
    uint8_t  maturity_state{0};                  // 0=RAW_FEEDSTOCK, 1=DEVELOPED_INTERMEDIATE, 2=COMPOSITE_SUBASSEMBLY, 3=FINISHED_DURABLE_ARTIFACT
    uint8_t  transit_container_class{0};         // 0=ISO_600X400_EURO_TOTE, 1=GN_1_1_CRATE, 2=OVERSIZE_RACK
    uint8_t  rack_slot_class{0};
    uint8_t  precut_short_circuit_eligible{0};   // 1 if pre-cut blank bypasses rough sawing/planing
};
static_assert(sizeof(MaterialStockLotV50) == 128, "MaterialStockLotV50 must be 128 bytes.");
static_assert(alignof(MaterialStockLotV50) == 8 && std::is_trivially_copyable_v<MaterialStockLotV50>);

// 6. Diegetic Visual Artifact Projection Bundle (Oasis L1b & Workshop Lens) — 144 Bytes
struct alignas(8) VisualArtifactBundleV50 {
    uint8_t  gltf_exploded_view_cid[32]{0};      // Quantized 3D workbench hologram
    uint8_t  step_cad_geometry_cid[32]{0};       // Exact B-Rep CAD (never loaded inside Oasis L1b)
    uint8_t  svg_nesting_layout_cid[32]{0};      // 2D sheet/timber nesting optimization
    uint8_t  e_ink_assembly_card_cid[32]{0};     // 4.2-inch 1-bit bistable E-Ink station manual
    int64_t  rdfc_canonical_hlc_ms{0};
    uint32_t gltf_vertex_budget{0};
    uint32_t max_app_ram_kib{524288};            // Hard <= 512 MiB application RAM ceiling
};
static_assert(sizeof(VisualArtifactBundleV50) == 144, "VisualArtifactBundleV50 must be 144 bytes.");
static_assert(alignof(VisualArtifactBundleV50) == 8 && std::is_trivially_copyable_v<VisualArtifactBundleV50>);

// 7. Bounded-Depth (<= 8) Recursive Multi-Modal BPMN Composite Tuple — 128 Bytes
struct alignas(8) RecursiveCompositeNodeV50 {
    uint8_t  node_cid[32]{0};
    uint8_t  parent_node_cid[32]{0};
    uint8_t  bpmn_sub_process_cid[32]{0};
    int64_t  required_exergy_uj{0};
    int64_t  staged_volume_cm3{0};
    int64_t  expected_transport_mass_mg{0};
    uint32_t assigned_workcell_slot{0};
    uint16_t child_count{0};
    uint8_t  modality_class{0};                  // 0=POLYMER_3D, 1=TIMBER_CNC, 2=METAL_LATHE, 3=JOINERY_ASSEMBLY
    uint8_t  pre_cut_bypass_flag{0};             // 1 if DEVELOPED_INTERMEDIATE short-circuit activated
};
static_assert(sizeof(RecursiveCompositeNodeV50) == 128, "RecursiveCompositeNodeV50 must be 128 bytes.");
static_assert(alignof(RecursiveCompositeNodeV50) == 8 && std::is_trivially_copyable_v<RecursiveCompositeNodeV50>);

#pragma pack(pop)
} // namespace collective::v51
```
- **Iterative Bounded-Depth (`<= 8`) Execution & Crib Gate:** `col-execd` expands `RecursiveCompositeNodeV50` iteratively with a fixed 8-frame stack inside Wasmtime (zero unbounded heap recursion; rejects depth `> 8`), short-circuits rough sawing/planing when `col-storaged` matches a `DEVELOPED_INTERMEDIATE` `MaterialStockLotV50`, enforces `CribStorageCapacityGate` (`cm3`/`um`/`mg`), and queries `col-swarmd` peer workshops when local stock slots saturate.
- **Catch2 Target:** `test_recursive_bpmn_and_material_stock_lot.cpp`.

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Recursive BPMN bypasses rough sawing on DEVELOPED_INTERMEDIATE blanks and catalogs offcuts atomically
  Given a Depth-4 RecursiveCompositeNodeV50 furniture DAG referencing eucalyptus struts
  When col-storaged finds matching DEVELOPED_INTERMEDIATE lots in AlphaToolLibraryNode Crib
  Then col-execd sets pre_cut_bypass_flag = 1, skips rough rip-sawing, and completes within <= 8 bounded frames
  And atomically commits 185,000 mg remnant offcuts back to the Salvage Crib via remnant_lot_cid.
```

#### Technical Tasks
- [ ] Add `MaterialStockLotV50`, `VisualArtifactBundleV50`, and `RecursiveCompositeNodeV50` to `col-storaged`, `col-execd`, and `col-swarmd` (`§16 Row #12`).
- [ ] Implement iterative depth `<= 8` `AlphaRecursiveCompositeBlueprintProcess`, `pre_cut_bypass_flag`, and `CribStorageCapacityGate` in `col-execd`.

---

## STACK-EPIC-17: Beta Tri-Domain Passenger Mobility (`Domain C`), Faraday Roam Montage & `L7-BETA-GTFS-05` Unidirectional Diode (`col-execd`, `col-telemetryd`, `col-gatewayd`, `col-adversaryd`)

### User Story 17.1: Domain C `/api/l6/v1/mobility`, Single-Rider Accessibility Override, GPS-Free Fleet & `NoTransitPolygonV50` (`col-execd`, `col-gatewayd`, `col-commonsd`)
**Epic:** `STACK-EPIC-17` (Beta Tri-Domain Domain C Mobility, Montage & GTFS Diode)  
**Story ID:** SS-EP17-001  
**Points:** 6 SP | **Sprint:** 21 | **Priority:** P0 Critical  
**Live Status:** NOT STARTED  
**Persona:** As a Wheelchair User, Parent, Elder, or Safe-Exit Passenger,  
**Goal:** I want `col-gatewayd`, `col-commonsd`, and `col-execd` to expose `/api/l6/v1/mobility` serving `PassengerMobilityIntent` with unconditional `0 BCC` single-rider `accessibilityPriorityOverride` (`<= 15,000 um` step gap, `<= 833 bp` slope, `<= 550 cB` cabin acoustics [`510 cB` target]), `gpsTrackingHardwareInstalled == false` on shared active fleets, `0 mW` Braille/E-Ink physical stop totems, constituent `NoTransitPolygonV50` sanctuary exclusions, and `< 500 ms` `Omicron` safe-exit dispatch,  
**Benefit:** So that accessible neighborhood transit operates with civil-rights accessibility and zero panoptic location tracking (`AMEND-WAVES-AB-V3.3 §1.7`).

#### Technical Specifications & Architecture
- **Route Namespace (`col-gatewayd`):** `GET/POST /api/l6/v1/mobility` (mapped under Domain C `BetaPassengerMobilityNode`).
- **Canonical Domain C Accessibility & Privacy Invariants:**
  - `accessibilityPriorityOverride == true`: guarantees single-rider dispatch at `0 BCC` regardless of `N_s`/`N_p` queue batching for mobility-aid riders, pregnant/postpartum parents (`Delta`), elders (`Phi`), night-safety, `< 500 ms` `Omicron` safe-exit, and `R0_GUEST`.
  - Physical envelope bounds: `stepFreeBoardingHeightMaxUm <= 15,000` (`15 mm`), `wheelchairRampSlopeMaxBp <= 833` ($1:12$), `sensoryCalmCabinAcousticCb <= 550` (`55.0 dBA`; nominal `510 cB`), `0 mW` Tactile Braille + bistable E-Ink physical totems (`Piper TTS` local audio button; zero smartphone requirement).
  - Non-surveillance: `gpsTrackingHardwareInstalled == false` verified by `col-telemetryd` hardware attestation on active shared bicycles/wheelchairs; constituent `NoTransitPolygonV50` geofence vertices compile into `col-execd` CVRP route exclusions (`ChildPod`, `SigmaRest`).
- **Catch2 Target:** `test_domain_c_mobility_faraday_montage_and_gtfs_diode.cpp` (Part 1: Accessibility Override, Zero Fleet GPS, & `No-Transit` Polygons).

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Physical E-Ink totem dispatches single-rider accessible shuttle within < 500 ms honoring No-Transit exclusions
  Given a wheelchair rider or Omicron safe-exit trigger pressing the physical button on a 0 mW Braille/E-Ink stop totem
  When POST /api/l6/v1/mobility or GPIO totem trigger executes
  Then col-execd dispatches kneeling-shuttle-01 immediately (0 BCC, <= 15000 um step, <= 833 bp slope, <= 550 cB cabin)
  And routes strictly around all active NoTransitPolygonV50 sanctuary boundaries with gpsTrackingHardwareInstalled == false.
```

#### Technical Tasks
- [ ] Implement `GET/POST /api/l6/v1/mobility` (`col-gatewayd` -> `col-commonsd` -> `col-execd`) enforcing `accessibilityPriorityOverride` (`0 BCC`, `< 500 ms`) and `NoTransitPolygonV50` exclusions.
- [ ] Add `0 mW` Braille/E-Ink stop totem GPIO ingress and `gpsTrackingHardwareInstalled == false` attestation in `col-telemetryd` & `col-execd`.

---

### User Story 17.2: `/api/l6/v1/montage` — `CargoManifestLotV50`, `AutonomousRoamLeaseV50` (Faraday GNSS) & Atomic 4-Scenario `ConvivialExcursionMontageV50` (`col-execd`, `col-storaged`, `col-gatewayd`)
**Epic:** `STACK-EPIC-17` (Beta Tri-Domain Domain C Mobility, Montage & GTFS Diode)  
**Story ID:** SS-EP17-002  
**Points:** 6 SP | **Sprint:** 21 | **Priority:** P0 Critical  
**Live Status:** NOT STARTED  
**Persona:** As a Household Planning a Multi-Node Camping Excursion & Bioregional Courier Loop,  
**Goal:** I want `col-execd`, `col-storaged`, and `col-gatewayd` to manage cold/hot-chain `CargoManifestLotV50` loads (`HTLC` dual-NFC + `4 TB` DTN sneakernet), enforce `AutonomousRoamLeaseV50` with a physical Faraday GNSS open-circuit hardware lock (`ROAM_FREE_ZERO_GPS_TELEMETRY_R0`), and execute atomic two-phase `ConvivialExcursionMontageV50` reservations over `/api/l6/v1/montage` coordinating `Beta` vehicle/bikes + `Alpha` camp gear + `Gamma` provisions + `Eta/Zeta` offline maps + trunk volume/payload checks,  
**Benefit:** So that multi-node excursions compose cleanly as single transactional adventures with zero GPS tracking (`AMEND-WAVES-AB-V3.3 §1.7, §4A.2`).

#### Technical Specifications & Architecture
- **Canonical C++20 Beta Cargo, Faraday Roam & 4-Scenario Montage Structs (`namespace collective::v51`, `#pragma pack(push, 8)`, Zero Floats):**
```cpp
namespace collective::v51 {
#pragma pack(push, 8)

// 8. Beta Domain A Cargo Manifest & Cold/Hot-Chain Euro-Tote Lot — 112 Bytes
struct alignas(8) CargoManifestLotV50 {
    uint8_t  lot_cid[32]{0};
    uint8_t  htlc_preimage_hash[32]{0};          // Dual-NFC courier handover HTLC lock
    int64_t  storage_volume_cm3{0};
    int64_t  transport_mass_mg{0};
    int64_t  piggybacked_dtn_bytes{0};           // Artery 5 4.0 TB NVMe sneakernet payload
    uint32_t bounding_box_um[3]{0};
    uint32_t thermal_window_min_mk{275150};      // Cold chain [275150, 277150] mK
    uint32_t thermal_window_max_mk{277150};      // Hot hold >= 333150 mK when hot
    uint8_t  cargo_maturity_class{0};
    uint8_t  transit_container_class{0};         // 0=ISO_600X400_EURO_TOTE, 1=GN_1_1_CRATE
    uint8_t  thermal_partition{0};               // 0=AMBIENT, 1=COLD_2C_4C, 2=HOT_60C_PLUS
    uint8_t  pathway4_guest_flag{0};
};
static_assert(sizeof(CargoManifestLotV50) == 112, "CargoManifestLotV50 must be 112 bytes.");
static_assert(alignof(CargoManifestLotV50) == 8 && std::is_trivially_copyable_v<CargoManifestLotV50>);

// 9. Beta Domain C Free-Roaming Family/Trail Lease (Faraday GNSS Switch) — 96 Bytes
struct alignas(8) AutonomousRoamLeaseV50 {
    uint8_t  lease_cid[32]{0};
    int64_t  lease_duration_ms{0};               // Normalized s * 1000 at col-gatewayd ingress
    int64_t  odometer_allowance_mm{0};
    int64_t  start_odometer_mm{0};
    int64_t  recharged_exergy_uj{0};             // Normalized J * 1e6 at col-gatewayd ingress
    int64_t  trunk_volume_capacity_cm3{420000};
    int64_t  trunk_payload_capacity_mg{180000000};
    int64_t  hlc_expiry_ms{0};
    uint8_t  roam_vehicle_class{0};              // 0=ELECTRIC_FAMILY_TRAIL_WAGON
    uint8_t  modular_attachment_class{0};        // 0=NONE, 1=HITCH_4_BIKE_TRAIL_RACK
    uint8_t  attached_active_bikes_count{0};
    uint8_t  faraday_gnss_open_circuit{1};       // Must == 1 (ROAM_FREE_ZERO_GPS_TELEMETRY_R0)
    uint8_t  gps_hardware_absent{1};             // 1 when active bikes/wheelchairs lack GPS hardware
    uint8_t  passenger_count{0};
    uint8_t  child_seats_isofix{0};
    uint8_t  reserved{0};
};
static_assert(sizeof(AutonomousRoamLeaseV50) == 96, "AutonomousRoamLeaseV50 must be 96 bytes.");
static_assert(alignof(AutonomousRoamLeaseV50) == 8 && std::is_trivially_copyable_v<AutonomousRoamLeaseV50>);

// 10. 4-Scenario Cross-Domain Convivial Excursion Montage Coordinator — 224 Bytes
struct alignas(8) ConvivialExcursionMontageV50 {
    uint8_t  montage_cid[32]{0};
    uint8_t  beta_roam_lease_cid[32]{0};         // SCN-BETA-TRANSIT vehicle + bike rack
    uint8_t  alpha_gear_lease_cid[32]{0};        // SCN-ALPHA-FAB tent/sleeping/lantern crib lease
    uint8_t  gamma_provisions_cid[32]{0};        // SCN-GAMMA-KITCHEN sourdough/stew/15L water
    uint8_t  eta_offline_map_cid[32]{0};         // SCN-ETA/ZETA contour maps + BBS+ camp token
    int64_t  alpha_volume_cm3{0};
    int64_t  alpha_mass_mg{0};
    int64_t  gamma_volume_cm3{0};
    int64_t  gamma_mass_mg{0};
    int64_t  combined_volume_cm3{0};
    int64_t  combined_mass_mg{0};
    int64_t  hlc_departure_ms{0};
    uint8_t  faraday_open_verified{0};           // Must == 1 prior to 2PC Commit
    uint8_t  two_phase_commit_state{0};          // 0=INIT, 1=ALL_RESERVED, 2=COMMITTED, 3=ROLLED_BACK
    uint8_t  reserved[6]{0};
};
static_assert(sizeof(ConvivialExcursionMontageV50) == 224, "ConvivialExcursionMontageV50 must be 224 bytes.");
static_assert(alignof(ConvivialExcursionMontageV50) == 8 && std::is_trivially_copyable_v<ConvivialExcursionMontageV50>);

#pragma pack(pop)
} // namespace collective::v51
```
- **2PC Excursion Montage State Machine (`POST /api/l6/v1/montage`):** `INIT` $\to$ `ALL_RESERVED` (`Beta` + `Alpha` + `Gamma` + `Eta/Zeta`) $\to$ verifies `faraday_gnss_open_circuit == 1` & `combined_volume_cm3 <= 420,000` & `combined_mass_mg <= 180,000,000` $\to$ `COMMITTED` (or atomic `ROLLED_BACK` releasing all 4 reservations).
- **Catch2 Target:** `test_domain_c_mobility_faraday_montage_and_gtfs_diode.cpp` (Part 2: Faraday Roam & 2PC 4-Scenario Montage).

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: Four-scenario ConvivialExcursionMontageV50 verifies Faraday GNSS open-circuit and rolls back atomically on overflow
  Given a ConvivialExcursionMontageV50 bundling Beta trail wagon (420000 cm3, 180000000 mg), Alpha camp gear, Gamma food/15L water, and Eta offline maps
  When faraday_gnss_open_circuit == 1 and combined volume/mass fit within trunk bounds
  Then col-execd transitions two_phase_commit_state to COMMITTED across all 4 nodes
  When combined_volume_cm3 exceeds 420000 or Alpha gear reserve fails
  Then two_phase_commit_state transitions to ROLLED_BACK leaving zero orphaned leases across Beta, Alpha, Gamma, or Eta.
```

#### Technical Tasks
- [ ] Add `CargoManifestLotV50`, `AutonomousRoamLeaseV50`, and `ConvivialExcursionMontageV50` to `col-execd` and `col-storaged`.
- [ ] Implement `/api/l6/v1/montage` 2PC reservation/commit/rollback coordinator in `col-execd` & `col-gatewayd` (`§16 Row #12`).

---

### User Story 17.3: HAL `< 5 ms` Mechanical Red-Lever & `>= 8,000 bp` River Weir, `L7-BETA-GTFS-05` Unidirectional Diode & Unified Gate 5 Teardown (`col-telemetryd`, `col-adversaryd`, `col-kmsd`)
**Epic:** `STACK-EPIC-17` (Beta Tri-Domain Domain C Mobility, Montage & GTFS Diode)  
**Story ID:** SS-EP17-003  
**Points:** 6 SP | **Sprint:** 21 | **Priority:** P0 Critical  
**Live Status:** NOT STARTED  
**Persona:** As a Microgrid Intertie Operator & Layer 7 Privacy Guard,  
**Goal:** I want `col-telemetryd` to enforce the `< 5 ms` Mechanical Red-Lever microgrid islanding relay, `0 mW` bistable E-Ink SoC gauge (`>= 3,000 bp` floor), hardware-locked `>= 8,000 bp` river instream flow weir (`10,000 bp` Gate 4 release), and Faraday GNSS open-circuit sense, while `col-adversaryd` operates the strictly unidirectional inbound `L7-BETA-GTFS-05` `GTFS-RT` diode on `VLAN 40` and executes unified idempotent Gate 5 L7 teardown RPCs over `l6_l7.sock`,  
**Benefit:** So that electrical/hydrological ecological floors actuate in hardware milliseconds and public rail arrivals arrive with zero outbound rider leakage (`AMEND-WAVES-AB-V3.3 §1.5, §1.8`).

#### Technical Specifications & Architecture
- **Artery 3/4 HAL Interlocks (`col-telemetryd`):**
  - `< 5 ms` Mechanical Red-Lever hardware islanding contactor + passive `0 mW` bistable E-Ink SoC gauge preserving `>= 3,000 bp` DC microgrid reserve.
  - Hardware-locked `>= 8,000 bp` instream ecological weir interlock ensuring river base flow before hydro/microgrid draw (`instreamFlowPreservedBp == 10,000` on Gate 4 decommission).
- **`L7-BETA-GTFS-05` Unidirectional Inbound Diode (`col-adversaryd`, DMZ `VLAN 40`):**
  - Consumes municipal regional rail/bus `GTFS-RT` feeds via static HTTP GET with **zero outbound HTTP query parameters or POST bodies identifying riders, stops, or node cohorts (`0 outbound rider bytes`)**, projecting signed schedules across `l6_l7.sock` for shuttle arrival synchronization.
- **Unified Idempotent Gate 5 L7 Teardown (`col-adversaryd` + `col-kmsd` over `l6_l7.sock`):** Sets $\Phi_t = 0$ (`$0.00/mo`), revokes ACME certs, writes `_tombstone` DNSSEC TXT records, and generates signed zero-roster (`tau`) / zero-somatic (`sigma`) attestation before Gate 6 `< 100 ms` `col-kmsd` key wipe.
- **Catch2 Target:** `test_domain_c_mobility_faraday_montage_and_gtfs_diode.cpp` (Part 3: HAL Red-Lever/Weir, `L7-BETA-GTFS-05` Diode, & Gate 5 Teardown).

#### Acceptance Criteria (Given / When / Then)
```gherkin
Scenario: L7-BETA-GTFS-05 diode emits zero outbound rider bytes while HAL weir & Red-Lever fire within < 5 ms
  Given col-adversaryd polling regional rail telemetry over L7-BETA-GTFS-05 on VLAN 40
  When outbound network frames are captured via tcpdump/CI harness
  Then zero rider DIDs, stop preferences, or node identifiers ever cross VLAN 40 outbound
  And triggering Mechanical Red-Lever fault islands Artery 3 in < 5 ms while enforcing >= 8,000 bp instream weir flow.
```

#### Technical Tasks
- [ ] Implement `< 5 ms` Mechanical Red-Lever, `>= 8,000 bp` hardware weir interlock, and Faraday GNSS open-circuit sense in `col-telemetryd`.
- [ ] Implement strictly unidirectional `L7-BETA-GTFS-05` `GTFS-RT` diode and unified idempotent Gate 5 L7 teardown RPC in `col-adversaryd` (`§16 Row #12`).

---

## 14. Quality Assurance Matrix, Definition of Ready, Definition of Done & Ratification Sign-Off

### 14.1. Infrastructure Definition of Ready (DoR) — 6 Criteria
A user story in the Sovereign Stack is marked **READY** for sprint backlog ingestion if and only if it satisfies all 6 criteria:
1. **Mathematical / Protocol Formulation:** All equations (minting, decay, routing, clearing, $V_i(t) = 1 + R_i(t)$, $\lambda_{\mathrm{ERC}}$, $\mathcal{F}_{\mathrm{node}}$ 5-pillar formulas, HLC epoch pacing) are explicitly stated across canonical 17-code fixed-point SI units (`1 cB = 0.1 dBA`, `1 MJ = 10^12 uJ`).
2. **Interface Alignment:** Inter-layer IPC messages and binary wire formats (C++20 standard layout under `-Wpadded -Werror`, zero IEEE-754 floats, `collective::v51` `#pragma pack(push, 8)` / immutable UHAI `TOTAL_SHM_SIZE == 65,728`) are defined with explicit byte alignments and `static_assert` invariants.
3. **Hardware / OS Specificity:** Target hardware registers, serial baud rates, Linux kernel subsystems (`epoll`, `netlink`, `cgroups`, GPIO `reed-switch`, `< 5 ms` Red-Lever, hardware weir), `HardwareFleetTier`, or RTOS APIs are specified.
4. **Hermetic Test Scenario:** A Gherkin acceptance scenario (Given / When / Then) and Catch2 / Chaos test target are articulated with quantitative pass/fail thresholds.
5. **Anti-Bleed & Drift Boundary Conformance:** Verified free of client-side graphics rendering, game loop threads, Oasis gameplay semantics, IEEE-754 floats in L2–L5/UHAI, `ICD`/`DSM` pathologizing in ontologies, and deprecated adversarial lore terminology flagged in `docs/BOOK_TEAM_DRIFT_REPORT.md`.
6. **SDD & Horizon Scenario Tracing:** Direct link to one of the **25 canonical SDD scenarios across Waves A–F** (`docs/03_SCENARIOS.md` `v3.3` / `docs/scenarios/`) establishing end-to-end provenance across Tier A/B/C Waves C–F isolation.

---

### 14.2. Infrastructure Definition of Done (DoD) — 10 Strict Invariants
A user story or pull request in the Sovereign Stack is marked **DONE** if and only if it satisfies all 10 invariants:
1. **Autonomous Daemon Conformance:** Operates exclusively within the canonical **9 autonomous POSIX daemons (`col-*d`)** with strict 1:1 prose helper resolution (`§2.2`); zero coupling to monolithic thread pools or game loops.
2. **Dedicated Storage Strategy:** State is persisted to the layer's dedicated storage engine; zero unauthorized cross-database foreign keys (`AnonymousSanctuaryTicketV50` `R0_GUEST` passes remain volatile RAM-only with zero identity rows).
3. **Strict Adjacency & Intent U-Turn Enforced:** State transitions communicate exclusively with adjacent layers ($L_{N \pm 1}$) across Unix Domain Sockets; zero `l4_l7.sock`; external human intents enter exclusively via Layer 6 (`/l6/*`, `/api/l6/v1/{pantry,workshop,bakery,scenario-zero,envelope,lifecycle,ontology,mobility,montage}` and `POST /api/v1/l6/intent`), while `/api/telemetry` and `/api/v1/l1..l5,l7/*` reject writes with `HTTP 405 Method Not Allowed`.
4. **Hermetic Unit Test Coverage:** $\ge 90\%$ branch test coverage with 100% mocked hardware and network dependencies.
5. **Consumer-Driven Contract Testing:** All IPC interfaces verified against versioned C++20 / `@vocab: null` JSON-LD `RDFC-1.0` wire schemas with zero breaking changes.
6. **Zero Graphics & Zero Float Compliance:** Compiles and executes cleanly without display servers, WebGPU, SDL2/SDL3, windowing libraries, or IEEE-754 floating-point opcodes (`floating_point_opcodes == 0`) in Layers 2–5 and UHAI wire structs.
7. **Strict Memory & CPU Bounding:** Conforms to cgroups resource ceilings (total **9-daemon stack** $\le 320\text{ MB}$ RSS; steady-state CPU $\le 8\%$ on ARM64 Cortex-A72; Beacon stateless proxy $\le 64\text{ MiB}$).
8. **Crash Consistency & RTO $\le 500\text{ ms}$:** Recovers state from WAL upon abrupt `SIGKILL` in under 500 ms with zero corruption.
9. **Zero Memory Leaks:** 0 bytes leaked over 72 hours of continuous synthetic traffic verified via AddressSanitizer and Valgrind.
10. **Anti-Bleed & Outward-Only SITL Verification:** Passes `scripts/lint_anti_bleed.sh` with zero violations of Scope Boundary Rules SBR-1 through SBR-5, confirming Oasis is strictly an outward-only producer of `QUALITY_SIMULATED (0x01)` telemetry (including the 10,000-tick canary harness).

---

### 14.3. Edge Hardware Deployment Qualification Matrix

```
┌────────────────────────────────────────────────────────────────────────────────────────────────────────┐
│                              EDGE HARDWARE DEPLOYMENT QUALIFICATION MATRIX                             │
├──────────────────────┬──────────────────────────────┬──────────────────────────┬───────────────────────┤
│ Target Platform      │ Hardware Specifications      │ Operating System         │ Primary Daemons Run   │
├──────────────────────┼──────────────────────────────┼──────────────────────────┼───────────────────────┤
│ **Tier 1: Master     │ Raspberry Pi CM4 / Rockchip  │ Alpine Linux / Debian 12 │ All 9 Daemons (L1–L7  │
│ Bioregional Hub**    │ RK3588 (4-8 Core ARM64, 4GB) │ (kernel 6.6+ PREEMPT_RT) │ + `col-gatewayd`:8443 │
│                      │                              │                          │ + `col-swarmd`)       │
├──────────────────────┼──────────────────────────────┼──────────────────────────┼───────────────────────┤
│ **Tier 2: Off-Grid   │ Allwinner H616 / BCM2711     │ Buildroot Minimal Linux  │ Daemons L1–L4;        │
│ Solar / Shed Node**  │ (Quad ARM64, 1GB RAM, eMMC)  │ (Read-only rootfs)       │ Headless microgrid hub│
├──────────────────────┼──────────────────────────────┼──────────────────────────┼───────────────────────┤
│ **Tier 3: Peripheral │ ESP32-S3 / STM32L4+          │ Zephyr RTOS / FreeRTOS   │ Bare-metal HAL (L1);  │
│ Sensor / Valve Tag** │ (Tensilica / ARM-M4, 512KB)  │ bare-metal C++20         │ Reticulum LoRa / R2R  │
└──────────────────────┴──────────────────────────────┴──────────────────────────┴───────────────────────┘
```

---

### 14.4. Six Inviolable Quality Gates (G1–G6) Acceptance Specification

```
┌────────────────────────────────────────────────────────────────────────────────────────────────────────┐
│                                SIX INVIOLABLE QUALITY GATES SPECIFICATION                              │
├──────┬───────────────────────────────┬──────────────────────────────────┬──────────────────────────────┤
│ Gate │ Gate Title & Focus            │ Inviolable Verification Rule     │ Automated Gate Test Method   │
├──────┼───────────────────────────────┼──────────────────────────────────┼──────────────────────────────┤
│ **G1**│ **Thermodynamic Grounding**   │ Fixed-point SI conservation (`_uj`│ Mass/energy balance assert:  │
│      │ (Physical Conservation)       │ `1 MJ = 10^12 uJ`, `1 cB=0.1 dBA`),│ Delta E >= work; zero floats │
│      │                               │ `GN 1/1`, `coverCropLivingSoilSealed`│ across L2-L5 & UHAI structs│
├──────┼───────────────────────────────┼──────────────────────────────────┼──────────────────────────────┤
│ **G2**│ **Asynchronous Convergence**  │ Partitioned nodes, Epoch walls,  │ 72-hr netem + CRDT + Pantry  │
│      │ (Delay-Tolerant & TTL Buffer) │ Pantry detour TTL & 4 TB DTN     │ detour TTL & DTN sync test   │
├──────┼───────────────────────────────┼──────────────────────────────────┼──────────────────────────────┤
│ **G3**│ **Ecological Ceilings**       │ Extraction halted by protocol,   │ lambda_ERC -> inf blocks L4; │
│      │ (Carrying Capacity & FastPath)│ Soil-Maturity/90d Larder, `>=80%`│ wet-vac <100ms, RedLever <5ms│
├──────┼───────────────────────────────┼──────────────────────────────────┼──────────────────────────────┤
│ **G4**│ **Web of Trust & U-Turn**     │ V_i(t)=1+R_i(t), Pareto/`>=6667`,│ BBS+ ZKP <= 15 ms; zero      │
│      │ (Governance & Envelopes)      │ Sigma Anti-Martyrdom & 405 guard │ l4_l7.sock; 405 on telemetry │
├──────┼───────────────────────────────┼──────────────────────────────────┼──────────────────────────────┤
│ **G5**│ **Cooperative Legal Shield**  │ Gate 5 `Phi_t==0` + zero-roster/ │ L7 DB/wire inspection: 0     │
│      │ (Subpoena Immunity & Cascade) │ somatic, <100ms wipe & `GTFS` diode│ internal keys or rider leaks│
├──────┼───────────────────────────────┼──────────────────────────────────┼──────────────────────────────┤
│ **G6**│ **Airgap & Outward-Only SITL**│ Oasis is outward-only producer   │ Simulated packets (0x01)     │
│      │ (Domain Isolation & Canary)   │ (0x01); 10k-tick canary & Faraday│ dropped at HAL; Faraday test │
└──────┴───────────────────────────────┴──────────────────────────────────┴──────────────────────────────┘
```

### 14.4b. Wave A & B `v3.3` Automated CMake Catch2 & Chaos Test Registry (`54`-Entry Verification Catalog Target: `47` Live Registered CTests + `col_adversaryd --run-chaos-suites` + `6` Held-Aside Wave A/B Suites)
**Live Native Test Truth (`arch-v2-genesis` + Sprints 23–34 Host-Verified Closures):** CMake currently registers **`47` active CTest suites** (**`58` native CMake targets total**, incl. `col_test_runner`), adding in Sprint 25: **`#22`–`#25`**; Sprint 26 Option A: **`#26`–`#27`**; Sprint 26 Part B: **`#28`–`#30`**; Sprint 27: **`#31`–`#33`**; Sprint 28: **`#34` (`135/3`) & `#35` (`679/3`, ASan/UBSan `0` tick allocs)**; Sprint 29: **`#36`–`#38`** (`41/3`, `30/2`, `94/2`); Sprint 30: **`#39` (`141/5`) & `#40` (`192/4`)**; Sprint 31: **`#41` (`198/6`) & `#42` (`147/5`)**; Sprint 32: **`#43` (`102/7`) & `#44` (`793/5`)**; Sprint 33: **`#45` (`113/5`), `#26` (`144/5`), & `#46` (`367/7`)**; and in **Sprint 34**: **`#47 Sprint34PolishCleanSlateTests`** [`231` assertions / `5` cases — `SimulationFailureTraceRecorder` `48B` ring wrap + `--sitl` hook + `ValidateCompiledUpwardBpmnBundle`, `wave_a_zero_software.bpmn` XML validation & Khronos wake-up, `16`-resident 72h cold-snap soak, `POTW_ATTEST|` + `FRANCHISE_DELTA|` UDS codecs + 2-of-3 `FrostThreshold` vouching, & `50 MiB` `DtnMmapSpoolRing` crash-restart FIFO/custody/eviction; native + standalone ASan/UBSan PASS `0` tick allocs] and **`#26 GatewayL6LensRoutesAnd405GuardTests`** [`185` assertions / `6` cases incl. Sprint 34 RFC 6455 `/ws/v1` HTTP `101` Upgrade + `ServeOnePlainClientFdForTest` + live OpenSSL TLS 1.3 WSS + `"wss_rfc6455_enabled": true`, `POST /api/l6/v1/readback`, & OpenSSL `<->` `ed25519_scalar` interop], achieving **`47/47 PASS` (`100%`) on full host** and **`44/44 PASS`** inside macOS Seatbelt sandbox, alongside **`col_test_runner --nodes 10 --ticks 10000 --seed 1337 --min-tps 1000`** (`sha256_merkle_root=e6750351505923f438d97713a73143189c9024fa58a5e70e76cac6d1d2b79167`), **`col_meshd --verify-distance-rtt-ns`** (`200000` -> `PROXIMITY_OK|distance_m=29979` `rc=0`, `40000000` -> `LOCAL_PROXIMITY_DENIED|distance_m=5995849` `rc=2`), **`col_adversaryd --run-chaos-suites`** (**`[CHAOS PASS]`**, `0` floats), **`#12` (`831/8`)**, **`#16` (`258/7`)**, **`#19` (`3,065/9`)**, **`#21` (`174/4`)**, **`test_adversarial_daemons.py` (`ALL DAEMON ADVERSARIAL TESTS PASSED (0 FAILURES)` across Tests A–H on host)**, **`build_wasm` (`oasis_engine.html`, `[100%]`, `3.7M` `.wasm`, `-sALLOW_MEMORY_GROWTH=0`, `6/6` JS `SYNC_OK`, `node --check` `6/6`)**, **`scripts/lint_anti_bleed.sh` (`PASS` — `10/10` `test_anti_bleed_boundary.py` + `sdd_compiler.py validate-manifest` incl. `*.bpmn`, `validate-cgroups` `320M` slice / `9` units / `col-adversaryd <= 24M`, & `verify-binaries` `0` float opcodes [incl. `0` `fmov`] across 5 L2–L5 `.o` files)**, `otool -L` verifying `/usr/lib/libsqlite3.dylib` strictly on `col_adversaryd` & `#43` and OpenSSL strictly on `col_gatewayd` (`#12`/`#26`), **`test_companion_json_schemas.py` (`15/15` valid JSON blocks)**, and **`scripts/verify_quality_gates.sh --sandbox --skip-build` (`ALL CHECKS PASSED (sandbox)`)**. Only the **6 Stack Wave A & B Catch2/Chaos Suites** (`STACK-EPIC-15`–`17`, Rows `1–6` below, held pending multi-backlog Scenario redesign) remain planned inside the **`54`-entry Sovereign Stack verification catalog** (`47` live CTests + `col_adversaryd --run-chaos-suites` + `6` planned = `54`), cross-referenced cleanly against [`PRODUCT_BACKLOG_V7.md`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V7.md) (`OASIS-BACKLOG-V7.15 §6.1`, `47` live CTests covering `36` canonical roadmap suites + `#26`, `#34`, `#39`–`#47`, leaving ONLY the **`8` Wave A/B unbuilt canonical suites** [`9` unbuilt Catch2 files]):

| # | Linked Stories | CMake Catch2 / Chaos Suite Target | Verified `AMEND-WAVES-AB-V3.3` Constitutional Invariants |
| :- | :--- | :--- | :--- |
| **1** | `SS-EP15-001`..`002` | `test_node_lifecycle_triad_and_beacon_demotion.cpp` | Beacon VLAN 30 sync $\to < 100\,\mathrm{ms}$ `col-kmsd` key wipe + `64 MiB` stateless proxy; Pareto `> 5,000 bp` vs `>= 6,667 bp` cuts; 6-Gate `CELLULAR_NODE_MERGER`, Gate 5 `Phi_t == 0`, `< 100 ms` final zeroization. |
| **2** | `SS-EP15-003` | `test_ontology_six_stage_and_shacl_vocab_null.cpp` | Stage 1–6 transitions, `@vocab: null` float/unknown-key & `ICD`/`DSM` rejection, `RDFC-1.0` determinism, `mB -> cB /10` normalizer, Stage 5 `>= 3` `UNCLAIM_GUILT_FREE` $\to$ `DrudgeryAutomationQuestIntent`, Stage 6 `@context` aliases. |
| **3** | `SS-EP16-001`..`002` | `test_pathway4_zero_id_sanctuary_and_sigma_anti_martyrdom.cpp` | `AnonymousSanctuaryTicketV50` (`R0=0, BCC=0`, zero DB row), `< 40 mm` NFC + `3-of-5` Shamir `<= 60,000 ms`, Gate 5 zero-roster/zero-somatic proof, `< 50 ms` `reed-switch` `RestIntent`, `<= 4,000 bp` breaker & `<= 54,000,000 ms/wk` Pacing Gate. |
| **4** | `SS-EP16-002` | `test_gamma_dual_domain_stoichiometry_and_cover_crop_gate.cpp` | `GammaCultivationNode` $\leftrightarrow$ `GammaHearthNode` `GN 1/1` crates, `humanEdibleGrainFedMg == 0`, `syntheticPesticideUg == 0`, `35d` pasture rest, `>= 1,000 bp` reserve, Soil-Maturity & 90d Larder Gates, `coverCropLivingSoilSealed == true`. |
| **5** | `SS-EP16-003` | `test_recursive_bpmn_and_material_stock_lot.cpp` | Bounded-depth (`<= 8`) `RecursiveCompositeNodeV50` execution, `DEVELOPED_INTERMEDIATE` `pre_cut_bypass_flag` bypass, `remnant_offcut_mass_mg` crib return, & `CribStorageCapacityGate` (`cm3`/`um`). |
| **6** | `SS-EP17-001`..`003` | `test_domain_c_mobility_faraday_montage_and_gtfs_diode.cpp` | Single-rider `accessibilityPriorityOverride` (`0 BCC`, `< 500 ms`), `gpsTrackingHardwareInstalled == false`, Faraday GNSS `ROAM_FREE_ZERO_GPS_TELEMETRY_R0`, atomic 2PC `ConvivialExcursionMontageV50`, `< 5 ms` Red-Lever + `>= 8,000 bp` weir, & `L7-BETA-GTFS-05` `0`-byte outbound proof. |

*(Companion Oasis/L6 remaining planned Wave A/B suites under `PRODUCT_BACKLOG_V7.md OASIS-BACKLOG-V7.15 §6.1` include the `8` Wave A/B unbuilt canonical suites [`6` Stack above + `test_visual_artifact_bundle_gltf_eink_budget.cpp` & `test_companion_l6_shacl_localization_and_405_guards.cpp`, with `test_oasis_10k_canary_fitness_harness.cpp` forming the 9th unbuilt Catch2 file], held pending multi-backlog Scenario redesign; zero unbuilt `STACK-EPIC-10`, `11`, `13`, `14` targets remain.)*

---

### 14.5. Horizon Council Ratification Sign-Off (`5.14.0-RELEASE` / `AMEND-WAVES-AB-V3.3` + Sprints 23–34 Reconciliation)
The Oasis & Sovereign Stack Horizon Council concludes its deliberations for **Version 5.14.0-RELEASE** (*Wave A & B `v3.3` Baseline + Sprints 24–34 Clean-Slate Pure-Software Polish: Khronos BPMN XML, RFC 6455 WSS `/ws/v1`, `50 MiB` DTN Spool, 2-of-3 FROST & Multi-Daemon Relay Edition*). All V4.0 Sprints 1–14 capabilities, the V3.1 Autopoietic Laws, `STACK-EPIC-10` through `STACK-EPIC-14` (`112 SP`), `STACK-EPIC-15` through `STACK-EPIC-17` (`52 SP` enacted via `AMEND-WAVES-AB-V3.3`, held pending multi-backlog Scenario redesign), **Sprints 23–33 (`COMPLETED & Host-Verified`)**, and **Sprint 34 ("Clean-Slate Pure-Software Polish Sweep: `SS-EP12-003` DONE, `SS-EP2-003` DTN Spool, `SS-EP5-007` FROST/PoTW, `SS-EP6-006` RFC 6455 WSS `/ws/v1`, `SS-EP12-002` UDS + Track B `EPIC-11`, `STORY-5.5`, `--sitl` CLI" — `COMPLETED & Host-Verified`)** (promoting **`SS-EP12-003` (`7 SP`)** to **`DONE`** and checking off `+5` Tasks across `SS-EP2-003` [`1, 3`], `SS-EP5-007` [`3, 4`], & `SS-EP12-002` [`1`] inside existing `520 SP` -> **`40 DONE`** [`292 SP`] across `74` stories, **`6/17` Epics `100% DONE`**, **`144 [x] / 80 [ ] = 224` tasks**: `core/4_orchestrator/workflows/wave_a_zero_software.bpmn` XML, `execd_self_host.hpp` upward/XML/delta validators + `--validate-policy`/`--validate-bpmn-xml`, `sdd_compiler.py compile-upward` + `*.bpmn` validation, `dtn_mmap_spool.hpp` `50 MiB` persistent `mmap` spool, `uds_ipc_transport.hpp` `POTW_ATTEST|`/`FRANCHISE_DELTA|`/`MIGWAVE_V1|`, `ExecuteCryptographicFrostStewardVouchCeremony` + `col_kmsd --once`, 6-daemon inward/outward UDS handlers, RFC 6455 `/ws/v1` + TLS 1.3 WSS + `"wss_rfc6455_enabled": true`, paired w/ Track B `SimulationFailureTraceRecorder` + `--sitl`/`--ticks`/`--export-trace` + `16`-resident 72h cold-snap soak closing **`STORY-5.5` & `EPIC-11`** -> **`15/21` Epics `100% DONE`**, **`64 DONE / 445 SP`** in `OASIS-BACKLOG-V7.15`, certified by **Suites `#47` `231/5` & `#26` `185/6` + standalone ASan/UBSan `#35`/`#47` `0` leaks/`0` UB/`0` tick allocs**), all **25 Canonical SDD Scenarios across Waves A–F**, the strict 9-Daemon POSIX topology, the Zero-Float UHAI (`UHAI_VERSION = 2`, `TOTAL_SHM_SIZE == 65,728`, `TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872`, `ClaimHandle 24B`, `UpwardYieldPacket 456B`), the **47 live CMake CTest suites (`47/47 PASS` host across `58/58` native targets / `44/44 PASS` Seatbelt sandbox)** + **`col_adversaryd --run-chaos-suites` (`[CHAOS PASS]`)** + **`test_adversarial_daemons.py` (`ALL DAEMON ADVERSARIAL TESTS PASSED (0 FAILURES)` across Tests A–H)** + **`build_wasm` (`[100%]`, `3.7M` `.wasm`, `ALLOW_MEMORY_GROWTH=0`, `6/6` JS `SYNC_OK`, `node --check` `6/6`)** + **`scripts/lint_anti_bleed.sh` (`PASS`, `10/10` + `std::unordered_map` ban + `validate-cgroups` `320M` + `0` float opcodes [incl. `0` `fmov`] across 5 L2–L5 `.o` artifacts)** inside the **`54`-entry Sovereign Stack verification catalog** (`47` live CTests + native `col_adversaryd --run-chaos-suites` + `6` planned Wave A/B suites), and all **12 §16 C++20 Daemon Remediation targets** (Sprints 23–34 closures verified `[arch-s26-pass]`..`[arch-s34-pass]`, `[ux-s26-pass]`..`[ux-s34-pass]`, `[gatekeeper-s26-pass]`..`[gatekeeper-s34-pass]`; remaining LMDB, SQLCipher, Arkworks BBS+, Oxigraph, RocksDB, Wasmtime, Automerge/Yrs Rust FFI, live Linux systemd kernel mount [`systemctl`], physical VLAN 30 NIC binding, physical RS-485/Modbus/SocketCAN/SX1262 LoRa/`ATECC608A` drivers, `SS-EP8-005` Omega Valgrind/Fd gate, remote GitHub Actions x86_64 execution of `sovereign_parity.yml`, `ContinuousDoubleAuction` retirement, & Scenario Waves A–F [`STACK-EPIC-15..17`] preserved `[ ]`) have been ratified in lockstep with `docs/OASIS_GDD.md` (`OASIS-GDD-V7.2`), `PRODUCT_BACKLOG_V7.md` (`OASIS-BACKLOG-V7.15` — `79 Stories / 526 SP`, **`64 DONE (445 SP)`** closing **`15/21` Epics `100% DONE`**), `docs/OASIS_ARCHITECTURE.md` (`OASIS-ARCH-V5.2`), `docs/COMPANION_APP_ARCHITECTURE.md` (`SPEC-COMPANION-APP-V3.1`), and `docs/COUNCIL_AMENDMENT_WAVES_AB_V33.md`.

```
┌──────────────────────────────────────────────────────────────────────────────────────────────────┐
│                       HORIZON COUNCIL RATIFICATION VOTE (5.14.0-RELEASE)                         │
├──────────────────────────────────────────┬───────────────────────────────┬──────────┬────────────┤
│ Persona / Council Role                   │ Deliverable Scope             │ Review   │ Ballot     │
├──────────────────────────────────────────┼───────────────────────────────┼──────────┼────────────┤
│ Stack PM & Combined PO (`stack-pm-eng`)  │ 17 Epics, 74 Stories, 520 SP  │ APPROVED │ UNANIMOUS  │
│ Stack Architect (`stack-architect`)      │ S26–S34 XML/WSS/DTN/FROST/UDS │ APPROVED │ UNANIMOUS  │
│ Oasis/Comp Eng (`oasis-senior-eng`)      │ Zero-Alloc `5.5`/`11`/`--sitl`│ APPROVED │ UNANIMOUS  │
│ Oasis Designer & PM (`oasis-designer/pm`)│ EPIC-11 & V7.15 (`15/21`)     │ APPROVED │ UNANIMOUS  │
│ Scenario Steward (`scenario-steward`)    │ 25 Waves A–F & 47/47 + Tests H│ APPROVED │ UNANIMOUS  │
├──────────────────────────────────────────┴───────────────────────────────┴──────────┴────────────┤
│                                  # Unanimous Consensus Reached                                   │
└──────────────────────────────────────────────────────────────────────────────────────────────────┘
```

**Ratified:** 2026-11-25  
**Effective Baseline:** Version 5.14.0-RELEASE (`SOVEREIGN_STACK_BACKLOG.md` — V5.1 `AMEND-WAVES-AB-V3.3` + Sprints 23–34 Convergence)  
**Signed by:**
- *Sovereign Stack PM & Senior Systems Engineer (`stack-pm-eng`) & Combined Product Owner (`combined-po`)*
- *Senior Sovereign Stack Architect (`stack-architect`)*
- *Senior Oasis Engine & Companion Architect (`oasis-senior-eng`)*
- *Lead Oasis Game Designer (`oasis-designer`) & Oasis Product Manager (`oasis-pm`)*
- *Council Steward & Scenario Verifier (`scenario-steward`)*

---

## 15. Unified V5.14 Architectural Baseline — Scenario Zero (`SCN-ZERO-SOFTWARE`), Plural Layer 6 Lenses, Enveloping Hypervisor, $V_i(t) = 1 + R_i(t)$ & Waves A–B `v3.3`

Consolidating and upgrading the V3.1 Autopoietic Realignment and V5.0–V5.13 Baselines into the ratified **Version 5.14.0-RELEASE** baseline (preserving `AMEND-WAVES-AB-V3.3` while locking **Sprints 23–34 Convergence** in lockstep with `docs/OASIS_GDD.md` `V7.2`, `PRODUCT_BACKLOG_V7.md` `OASIS-BACKLOG-V7.15` [`79 Stories / 526 SP`, **`64 DONE (445 SP)`** closing **`EPIC-11` `23/23 SP` `100% DONE`** -> **`15/21` Epics `100% DONE`**], `docs/OASIS_ARCHITECTURE.md` `OASIS-ARCH-V5.2`, `docs/COMPANION_APP_ARCHITECTURE.md` `SPEC-COMPANION-APP-V3.1`, and `docs/03_SCENARIOS.md` `v3.3`), the Sovereign Stack enforces four foundational constitutional laws across all 9 canonical daemons (`§2.2` prose mapping, pure-integer `src/stack/ed25519_scalar.hpp`, live adjacent `AF_UNIX` UDS pipeline `l2_l3..l6_l7` + `gw_l6.sock`, inward `MIGWAVE_V1|` & outward `POTW_ATTEST|` / `FRANCHISE_DELTA|` UDS relays, `DtnMmapSpoolRing` `50 MiB` spool, SQLite3-quarantined L7 `adversary_sqlite_ledger.hpp` + `<= 100 ms` atomic shred + IEEE 1547 / Tripartite Carapace, `24B StateDeltaOp` CRDT ledger + `LocalizedMicrogridStateTrieEngine` + `SpatialCorrelationOracleValidator`, `96B`/`128B` signed actuator pulse timer + `64B` POSIX `::fsync` `SagaWalEntry` + 6-tier shedding + `wave_a_zero_software.bpmn` XML, `24B`/`272B` BPVP + `R0->R4` Constitutional Firewall + `No-Transit` + Shamir social recovery & 2-round FROST vouching, pure-integer JSON-LD Calm Tech compiler + `FixedPointSiMutualClearingMatcher` + scalar `Blake3` & `RicardianTreatyBundler` + `POST /api/l6/v1/readback` & RFC 6455 WSS `/ws/v1` + Six-Stage UI, `64B PotwMintRequestV50` + Q32.32 Demurrage LUT + asymptotic $\lambda_{\mathrm{ERC}}$ + Johnson cycle clearing, `136B ProofOfStewardshipRetrofitRecordV50`, `HardwareFleetProvenanceBandV50`, COOP/COEP/CORP gateway headers, `tools/sovereign_runner.cpp` + `.github/workflows/sovereign_parity.yml`, & `320M` systemd `cgroups v2` slice/units) and isolates **Tier A** core code from **Tier B** `NodePolicyProfileV50` parameters and **Tier C** Wave A/B specifics for Waves C–F compatibility:

### 15.1. Law 1 — Scenario Zero (`SCN-ZERO-SOFTWARE`), Autopoietic Lifecycle Triad & 9-Daemon Self-Hosting
* **Canonical Manifest (`core/6_intent/blueprints/scn_zero_daemons_manifest.jsonld`):** All **9 Sovereign Stack daemons** (`col_telemetryd`, `col_meshd`, `col_storaged`, `col_swarmd`, `col_execd`, `col_kmsd`, `col_commonsd`, `col_gatewayd`, `col_adversaryd`) and `oasis_engine` (`Layer 1b` `0x01`, pinned to `268435456 B` / `-sALLOW_MEMORY_GROWTH=0` WASM heap) operate as **Layer 6 Software Artifacts** (`AppCapabilityManifestV1`, `ZeroSoftwareLifecycleState` Phases 1–5 $\to$ `DORMANT_EQUILIBRIUM = 6`, verified by `tools/sdd_compiler/sdd_compiler.py`) alongside the **Autopoietic Node Lifecycle Triad** (`NodeGenesisIntent` $\to$ `NodeEvolutionIntent` $\to$ 6-Gate `NodeDecommissionIntent`).
* **Mild L1/L2 Thermal Footprint & Constitutional Gate Invariants:** Inside Oasis (`Layer 1b`), software has zero inner binary emulation and manifests strictly via `OasisApplication::ScenarioZeroRackState` (`48B`: `120,000–850,000 mW` draw, `8,200 bp >= 8,000 bp` hydronic capture into `arch.warm_shower_stall`, `> 305,150 mK` thermal throttle `425,000 mW`). `objdump -d` disassembly (`sdd_compiler.py verify-binaries`) enforces literal `floating_point_opcodes_detected == 0` across all 5 L2–L5 daemon `.o` artifacts, `layer_skipping_imports_detected == 0`, zero `l4_l7.sock`, 3-arch reproducible SHA-256 consensus, and a `10,000`-tick Oasis shadow-twin canary soak.

### 15.2. Law 2 — Layer 6 Semantic Protocol, 6-Stage `OntologyLifecycleIntent`, Plural Lenses & Dual-Fidelity Sovereign Libraries
* **HTTP-Like Local Semantic Daemon (`col-commonsd` + `col-gatewayd`):** Layer 6 is not a monolithic super-app; a single local semantic daemon serves plural capability-scoped Application Lenses (`AppCapabilityManifestV1`) over `/l6/*`, `/api/v1/l6/frame?lens=<id>`, `/api/v1/l6/semantic_diffs`, and `/api/l6/v1/{pantry,workshop,bakery,scenario-zero,envelope,lifecycle,ontology,mobility,montage}` (`HTTP 405` on `/api/telemetry`, `/api/v1/l6/frame` writes, and direct L1–L5/L7 writes), enforces the **Unified 17-code QUDT SI dictionary (`1 cB = 0.1 dBA`)** + Edge SI normalizers, runs the **6-Stage `OntologyLifecycleIntent`** pipeline, and compiles deterministic RFC 8785 CIDs (`sdd_compiler.py compile-policy`).
* **Dual-Loop Demand Separation, Material Stock DAG & 3-Tier Cascade:** *The Pantry* (perishable Arrhenius TTL + silent weekend-detour throttling via auto-expiring `AnonymousAppetiteLeaseV50`, peered with `GammaCultivationNode` via `GN 1/1` crates) stays strictly separated from *The Workshop* (`MaterialStockLotV50` 4-tier maturity + offcut crib, bounded-depth `<= 8` `RecursiveCompositeNodeV50`, `VisualArtifactBundleV50`, 3-Tier `HardwareFleetTier` progression) and *The Bakery* ($N_s$ vs. $N_p$, $85\%$ staple / $15\%$ *montage* capacity). Layer 4 adapts templates to local hardware via `EvaluateBpmnHardwareCascadeV50()` (*SI Scaling $\to$ Macro Substitution $\to$ True-Constraint Hard-Block*), while enforcing the strict six-tier inviolable priority hierarchy ($F_t \to B_t \to C_t \to O_t \to E_t \to R_t$) and durable POSIX `::fsync` Saga WAL rollback.

### 15.3. Law 3 — Unified Universal Civic Baseline $V_i(t) = 1 + R_i(t)$, Dormant Equilibrium, Pathway 4 `R0_GUEST` & Sigma Day-0 Sanctuary
* **Non-Decaying Baseline ($B = 10{,}000\,\mathrm{bp}$) + Reputational Entropy ($\lambda$):** Every member of a Layer 5 node holds $V_{i,\mathrm{bp}}(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)$ (`NodeMemberVoiceStateV50`), protecting mature commons in **Dormant Equilibrium ("The TeX Asymptote")** ($R_i \to 0$) against single-maintainer hijack across $N=1$, $N=2$, and $N \gg 2$ ($N > R + 2$).
* **Polycentric Envelopes, Unconditional $R_0$ Sanctuary & Anti-Burnout Pacing:** Co-located nodes share space via domain-blind fractal **Enveloping Node Hypervisors** (`EnvelopingBoundaryLeaseV50`: Room/House $\to$ Street $\to$ Watershed) executing **Two-Speed Jurisprudence**. Simultaneously, nodes provide Day-0 **Pathway 4 `R0_GUEST`** crisis sanctuary (`AnonymousSanctuaryTicketV50`, `R0=0, BCC=0`), Sigma `< 50 ms` `reed-switch` sanctuary door latches (`300/380 cB`), Dual-Freeze Care Leave, `<= 4,000 bp` Anti-Martyrdom concentration bounds, `<= 150,000 bp-hours` (`54,000,000 ms/wk`) L7 cut pacing, Domain C unconditional accessibility override (`0 BCC`, `gpsTrackingHardwareInstalled == false`, Faraday GNSS `ConvivialExcursionMontageV50`), and zero token pricing (`AttemptTokenizeBaselineCare() == false`).

### 15.4. Law 4 — \$20k Suburban Genesis, Intent U-Turn Procurement, `L7-BETA-GTFS-05` Diode & 3-Tier Hardware Fleet Progression
* **Suburban Genesis State (`2,000,000` Integer USD Cents / $D_0 = 10000\,\mathrm{bp}$):** Day-1 Lot 402 initializes with a `$20,000.00` (`2,000,000` cents) Layer 7 reserve under `col-adversaryd`, isolates public rail polling behind the strictly unidirectional inbound **`L7-BETA-GTFS-05`** `VLAN 40` diode (`0` outbound rider bytes), and executes strict **Intent U-Turn Procurement** (`L6 -> L5 -> L4 -> [Yield] -> L5 -> L6 -> L7`) plus unified idempotent Gate 5 L7 teardown (`Phi_t = 0`) with zero `l4_l7.sock` bypass.
* **Emergent 3-Tier Hardware Reliability Curve (Zero RPG Tech Trees — Sprint 29 Deterministic C++20 Verified):** Physical fleets evolve from **Stage I: Scavenged Layer 7 Fleet** (4 structural penalties: *Parasitic L2 Shims* `+18,000 mW`, *Blind Hard-Blocks* `YieldReason::SCAVENGED_L7_BLIND_HARDBLOCK = 0x08` + `180s` lag + `±1,800 bp`, *L7 Tribute Escalation* `4,500–18,000 cents` + `3,600 cents` fallback meal + `172,800s` stall, *L3 ERC Penalties* `+450 bp`) $\to$ **Stage II: Right-to-Repair Hybrid Fleet** (`0x08`, `3,600 mW` `-80%` standby, `±300 bp`, `8,500 bp` advance service alert, `$0` tribute, minting first-class Layer 3 Proof of Stewardship `136B ProofOfStewardshipRetrofitRecordV50` + `+240 bp` L5 $\Delta R_i$) $\to$ **Stage III: Native Open-Spec Collective Fleet** (`0x02`, `0 mW`, `±50 bp`, `>= 9,000 bp` predictive 5-minute `300 sim-s` `wf:fab_predictive_metric_seal` metric swaps over invariant Bigelow achieving `$0.00/mo` `999+ mo` runway and **Zero-Stat Liberation** across `180-month` soak; physical Modbus/SocketCAN/`ATECC608A` drivers remain tracked separately `[ ]`).

---

## 16. Daemon-by-Daemon C++20 Codebase Remediation Matrix (V5.14 Execution Plan — 12 Audited Targets + Sprints 23–34 Completed Closures)

Per [`docs/COUNCIL_GUIDANCE_SOVEREIGN_STACK_AND_BOOKS.md`](file:///Users/raffaine/dev/collective/docs/COUNCIL_GUIDANCE_SOVEREIGN_STACK_AND_BOOKS.md) (§1.3 & §5.11.2), [`docs/COUNCIL_AMENDMENT_WAVES_AB_V33.md`](file:///Users/raffaine/dev/collective/docs/COUNCIL_AMENDMENT_WAVES_AB_V33.md) (§5A), and the **Sprints 23–34 Charters (`COMPLETED & Host-Verified`)**, the following twelve concrete code and specification remediations synchronize the native daemon tree (`src/daemons/`, `src/stack/`, `tools/`, `.github/workflows/`, `deploy/systemd/`, `core/4_orchestrator/workflows/`, and `core/1_simulation/src/uhai/`) with Sovereign Stack `5.14.0-RELEASE`:

| # | Target C++20 Source File | Original Audited Defect vs. Sprints 23–34 Verified State | Required V5.14 C++20 Fix Specification & Sprint Split | Linked Backlog Story |
| :- | :--- | :--- | :--- | :--- |
| **1** | **`src/daemons/col-execd/execd_self_host.hpp`, `main.cpp`, & `core/4_orchestrator/workflows/wave_a_zero_software.bpmn`** | **Resolved in Sprints 23–30, 33 & 34 (`SS-EP4-002..004`, `SS-EP9-002..003`, `SS-EP11-003`, `SS-EP12-001`, `SS-EP12-003` [`DONE`], `SS-EP14-002` DONE Verified; `SS-EP5-007` T3 / `SS-EP12-002` T1 `[x]`):** S23–S33 delivered `EvaluateBpmnHardwareCascadeV50()`, `ZeroSoftwareLifecycleState`, `ClaimHandle 24B`, Fast/Slow-Path, live `l3_l4 -> l4_l5` UDS, Fleet `0x08`, 6-Tier Shedding, `64B SagaWalEntry`, & `96B`/`128B` Signed Actuator Pulse Timer (`#45` `113/5`); **Sprint 34 Verified (`SS-EP12-003` DONE):** added `wave_a_zero_software.bpmn`, `UpwardBundleValidationReport`, `KhronosBpmnXmlReport`, `ValidateCompiledUpwardBpmnBundle`, `ParseAndValidateKhronosBpmnXml`, `ValidateFranchiseDeltaSafetyGates`, `--validate-policy`, `--validate-bpmn-xml`, + L3->L4->L5 `POTW_ATTEST|` & L6->L5->L4 `FRANCHISE_DELTA|` UDS relays (`#47` `231/5`, `Test H`, `0` FP/`0` `fmov` in `col_execd.o`). *Remaining:* Wasmtime fuel sandbox & Scenario Waves A–F. | **Sprints 23–34 (`SS-EP12-003` DONE):** Cascade (`#22`), Khronos XML & upward bundles (`#23`, `#47`, `Test H3`), `POTW_ATTEST|`/`FRANCHISE_DELTA|` (`Test H2a/H2b`), 6-Tier Shedding & `64B` WAL (`#39`), `96B`/`128B` Signed Actuator (`#45`), & `0` binary FP opcodes. **Future (`SS-EP4-001/005`, Waves A–F):** Add Wasmtime fuel & Scenario Waves. | `SS-EP4-002..004` (**DONE**), `SS-EP9-002..003` (**DONE**), `SS-EP11-003` (**DONE**), `SS-EP12-001` (**DONE**), `SS-EP12-003` (**DONE**), `SS-EP14-002` (**DONE**), `SS-EP12-002` (`PARTIAL` T1 `[x]`) |
| **2** | **`src/daemons/col-commonsd/commons_engine.hpp` & `main.cpp`** | **Resolved in Sprints 24–31 & 34 (`SS-EP6-001/003/005`, `SS-EP9-003`, `SS-EP10-002..003`, `SS-EP11-003` DONE; `SS-EP12-002` Task 1 `[x]`):** S24–S31 delivered scalar `Blake3`, `RicardianTreatyBundler`, `SemanticIntentCompiler`, `FixedPointSiMutualClearingMatcher`, Franchising Modes 1–4, Bakery, Slow-Path, & `l5_l6 -> l6_l7` UDS (`#41` `198/6`); **Sprint 34 Verified (`SS-EP12-002` T1 `[x]`):** wired `--poll-l7-wave` (inward `MIGWAVE_V1|` relay from L7 `l6_l7.sock` -> L5 `l5_l6.sock`) & `--emit-franchise-delta` (`FRANCHISE_DELTA|` `L6->L5`) verified in `Test H1`/`H2b` (`0` FP arith opcodes, `0` OpenSSL). *Preserved & Remaining:* `ContinuousDoubleAuction`, Oxigraph RDF (`SS-EP6-002`), Scenario `bounty.jsonld` (`SS-EP6-004`), & Reticulum LoRa stay `[ ]`. | **Sprints 24–34 Verified:** Scalar `Blake3`, `SemanticIntentCompiler`, `FixedPointSiMutualClearingMatcher`, `--poll-l7-wave` & `--emit-franchise-delta` UDS (`Test H1`/`H2b`), Modes 1–4, Bakery, & Slow-Path. **Future (`SS-EP6-002/004`):** Oxigraph RDF & CDA retirement. | `SS-EP6-001/003/005` (**DONE**), `SS-EP9-003` (**DONE**), `SS-EP10-002..003` (**DONE**), `SS-EP11-003` (**DONE**), `SS-EP12-002` (`T1 [x]`), `SS-EP6-002` |
| **3** | **`src/daemons/col-kmsd/kms_assimilation.hpp` & `main.cpp`** | **Resolved in Sprints 24–31, 33 & 34 (`SS-EP5-003..006`, `SS-EP9-003`, `SS-EP11-001`..`003`, `SS-EP13-003` DONE; `SS-EP5-007` T3/T4 `[x]`):** S24–S33 delivered `0` FP/`0` `fmov`, Q16 `DecayReputationBp()`, Enveloping Hypervisor, BPVP $O(D)$ + `No-Transit`, Shamir Recovery & FROST (`#41`, `#45`); **Sprint 34 Verified (`SS-EP5-007` Tasks 3 & 4 `[x]`):** added `ExecuteCryptographicFrostStewardVouchCeremony()` + `GetVerifiedFrostVouchSignature()` (`Ed25519::Verify` 2-of-3 vouching), `col_kmsd --once` (`frost_verified=1`), & `MIGWAVE_V1|`/`POTW_ATTEST|`/`FRANCHISE_DELTA|` UDS handlers (`#47` `231/5`, `Test H`, `0` OpenSSL). *Remaining:* SQLCipher (`SS-EP5-001`/`SS-EP5-007` T2), Arkworks BBS+ (`SS-EP5-002`), & Scenario Waves (`STACK-EPIC-15..17`). | **Sprints 24–34 Verified:** Shamir `(m,n)` recovery, 2-of-3 FROST steward vouching (`#47` Case 4, `col_kmsd --once`), BPVP + `No-Transit` (`#41`), live UDS `MIGWAVE_V1|`/`POTW_ATTEST|`/`FRANCHISE_DELTA|` (`Test H1/H2a/H2b`), & `0` binary FP/`fmov`. **Future (`SS-EP5-001/002`):** Wire SQLCipher, Arkworks BBS+, & Scenario Waves. | `SS-EP5-003..006` (**DONE**), `SS-EP5-007` (`T3/T4 [x]`), `SS-EP9-003` (**DONE**), `SS-EP11-001..003` (**DONE**), `SS-EP12-001` (**DONE**), `SS-EP13-003` (**DONE**) |
| **4** | **`src/stack/ed25519_scalar.hpp`, `src/stack/shared_stack_runtime.hpp` & `src/stack/uds_ipc_transport.hpp`** | **Updated Sprints 23 & 25–34 (`STACK-EPIC-10`, `SS-EP4-003`, `SS-EP5-003`, `SS-EP7-007` DONE; `SS-EP5-007`/`SS-EP12-002` UDS `[x]`):** S23–S33 shipped `10^12 uJ/MJ`, `uds_ipc_transport.hpp` (`UdsInwardMigrationWavePipeline`), & pure-integer `ed25519_scalar.hpp` (`0` `fmov`, `0` OpenSSL, `#26`/`#45`); **Sprint 34 Verified:** added `POTW_ATTEST|` (`3->4->5`) & `FRANCHISE_DELTA|` (`6->5->4`) `IsValidAdjacentLayerHop`-enforced codecs in `uds_ipc_transport.hpp` + full 6-daemon UDS relays (`#47`, `Test H1/H2a/H2b`). *Remaining:* Scenario Waves (`STACK-EPIC-15..17`). | **Sprints 23–34 (DONE Verified):** Pure-integer `ed25519_scalar.hpp`, adjacent `uds_ipc_transport.hpp` (`MIGWAVE_V1|`, `POTW_ATTEST|`, `FRANCHISE_DELTA|` + `#43`/`#47`/`Test H`), & zero-float Stack runtime. **Future (`STACK-EPIC-15..17`):** Held-aside Scenario hooks. | `SS-EP4-003` (**DONE**), `SS-EP5-003` (**DONE**), `SS-EP5-007` (`T3/T4 [x]`), `SS-EP7-007` (**DONE**), `SS-EP8-006` (**DONE**), `SS-EP9-001..003` (**DONE**), `SS-EP12-002` (`T1 [x]`), `SS-EP13..14` (**DONE**) |
| **5** | **`src/daemons/col-storaged/storaged_engine.hpp` & `main.cpp`** | **Sprints 25–30 & 33 Zero-Float, Microgrid State Trie Sharding, Spatial Oracle Validator, PoTW/Q32.32 Demurrage, ERC Firewall, Johnson BCC + Jubilee, Appetite TTL, Arrhenius/Wear, Receipts, `24B` CRDT Convergence & `136B` R2R PoTW (`SS-EP3-003..006` & `STACK-EPIC-13` `22/22 SP` `100% DONE` Verified):** `0` FP opcodes (S25); `64B` `ThermodynamicProofRecordV50`, `64B` `AnonymousAppetiteLeaseV50`, `128B` `PantryPerishableBatchV50`, `128B` `WorkshopDurableToolTwinV50`, `64B` `PreemptionReceiptRecordV50`, `24B StateDeltaOp` `DeltaCrdtLedgerEngine` (`100k`-op convergence, live `CRDT_DIGEST=` relay), & `136B` `ProofOfStewardshipRetrofitRecordV50` (S26–S29); Sprint 30 `64B PotwMintRequestV50`/Q32.32 LUT/asymptotic `lambda_ERC`/Johnson cycle clearing & Commons Jubilee (`#39` `141/5`); **Sprint 33 Verified (`SS-EP3-006` DONE):** added `48B MicrogridPartitionOp`, `64B MicrogridShardState`, `LocalizedMicrogridStateTrieEngine` (`S_local(u)` anti-double-spend/overdraw guard + `Sha256` roots), & `80B`/`24B` `SpatialCorrelationOracleValidator` quarantining impossible claims (`3 kW` claiming `25 kW` @ midnight, `0 mA` pump) with `0x20` & `0` credits (**`#45` `113/5`, `0` `unordered_map`, `0` FP opcodes & `0` `fmov` in `col_storaged.o`**). *Remaining:* physical RocksDB persistence & external Automerge/Yrs Rust FFI (`SS-EP3-001/002`). | **Sprints 25–30 & 33 (`SS-EP3-003..006` & `STACK-EPIC-13` `100% DONE`):** `0` FP opcodes (`verify-binaries`), Microgrid State Trie Sharding & Spatial Correlation Oracle (`#45` `113/5`), `24B StateDeltaOp` + `HlcClock` (`#34`), ERC/TTL/Wear/Receipts (`#27`–`#32`), `136B ProofOfStewardshipRetrofitRecordV50` (`#37`), `64B PotwMintRequestV50`/Q32.32 LUT/asymptotic `lambda_ERC`/Johnson cycle clearing & Commons Jubilee (`#39` `141/5`). **Sprint 34+ (`SS-EP3-001/002`):** Wire physical RocksDB & external Automerge/Yrs Rust FFI. | `SS-EP3-003..006` (**DONE**), `SS-EP9-001..003` (**DONE**), `SS-EP11-003` (**DONE**), `SS-EP13-001..003` (**DONE**), `SS-EP3-001` (`PARTIAL`) |
| **6** | **`src/daemons/col-telemetryd/main.cpp` & `src/daemons/col-telemetryd/airgap_filter.hpp`** | **Resolved in Sprints 23–29 (`SS-EP14-001` & `SS-EP14-002` DONE Verified):** `QualityFlags` `0x04..0x20`, V5 `40B TelemetrySample`, `64B EnvelopingPartitionTelemetryFrameV50`, & `EvaluateTelemetryProvenance()` (`0x02`/`0x04`/`0x08` accepted, `0x01`/`0x10`/`0x20` rejected) while keeping `HardwareAirgapFilter::Evaluate(uint8_t)` / `IsAuthorized(uint8_t)` strictly **`0x02`-only** (`#3` `7,416/6`, `#32` `52/3`); **Sprint 29 Verified (`SS-EP14-002` DONE):** added `48B alignas(8) HardwareFleetProvenanceBandV50` & `EvaluateFleetProvenanceBand(uint8_t)` (`0x04 -> 18,000 mW / 180s / ±1,800 bp`, `0x08 -> 3,600 mW / ±300 bp / 8,500 bp alert`, `0x02 -> 0 mW / ±50 bp / 9,000 bp swap`; `#36` `41/3`, `#38` `94/2`, `0` FP opcodes in `col_telemetryd.o`). *Remaining (`SS-EP1-001..005`, `SS-EP15-002`):* physical RS-485/Modbus/SocketCAN/`ATECC608A` transducer drivers. | **Sprints 23–29 (`SS-EP14-001..002` DONE Verified):** `64B EnvelopingPartitionTelemetryFrameV50`, `48B HardwareFleetProvenanceBandV50` & 3-Tier state machine (`#36`, `#38`), strictly `0x02`-only actuator relay airgap (`#3` `7,416/6`), & `0` binary FP opcodes. **Sprint 31+ (`SS-EP1`, `SS-EP15-002`):** Physical Modbus/SocketCAN/`ATECC608A`/GPIO drivers. | `SS-EP1-005`, `SS-EP14-001` (**DONE**), `SS-EP14-002` (**DONE**), `SS-EP15-002` |
| **7** | **`src/daemons/col-gatewayd/gateway_server.hpp`, `main.cpp` & Companion Web UI** | **Resolved in Sprints 23–29, 33 & 34 (`SS-EP10-001`..`003`, `SS-EP9-003`, `SS-EP11-002`–`003`, `EPIC-12..15` DONE Verified; `STACK-EPIC-10` `100% DONE`; `SS-EP6-006` RFC 6455 WSS `/ws/v1` Complete):** TLS 1.3 `:8443` (`otool -L` confirms OpenSSL linked strictly on `col_gatewayd` & `#12`/`#26`), Ed25519 tokens, `gw_l6.sock`, `COOP`/`COEP`/`CORP` headers, Worker `512 KiB` SAB + Tab 3 Scheduler, `POST /api/l6/v1/readback` & Six-Stage `Draft -> Read-Back -> Sign` UI (`node --check` `6/6` + `15/15`), **AND Sprint 34 Verified (`SS-EP6-006`):** pure-integer `ComputeSha1`, `Base64StandardEncode`, `WebSocketRfc6455`, `/ws/v1` HTTP `101` Upgrade (`405`/`400` guards, omitted `Content-Length`), `ServeOnePlainClientFdForTest`, `BuildWebSocketReplyFrame`, live TLS 1.3 WSS, & `"wss_rfc6455_enabled": true` (**`#26` `185/6` + ASan/UBSan**). *Remaining:* physical VLAN 30 NIC binding & held-aside Scenario `/l6/*` endpoints. | **Sprints 23–34 (`STACK-EPIC-10` `100% DONE` + `SS-EP6-006` WSS `/ws/v1`):** TLS 1.3 `:8443`, RFC 6455 `/ws/v1` + TLS 1.3 WSS (`#26` `185/6`), Ed25519 tokens, `POST /api/l6/v1/readback` & Six-Stage UI, `gw_l6.sock`, `COOP`/`COEP`/`CORP` SAB headers, & all `/api/l6/v1/*` routes. **Future:** Physical VLAN 30 NIC binding & `SS-EP15-003` ontology routes. | `SS-EP6-006` (WSS Complete), `SS-EP9-003` (**DONE**), `SS-EP10-001..003` (**DONE**), `SS-EP11-002..003` (**DONE**), `SS-EP15-003` |
| **8** | **`src/daemons/col-adversaryd/adversary_engine.hpp`, `adversary_sqlite_ledger.hpp` & `main.cpp`** | **Resolved in Sprints 24, 28, 29, & 32 (`SS-EP7-001..007` `100% DONE` -> `STACK-EPIC-7` `53/53 SP`, `S24-UHAI-V5-01`, `SS-EP8-006`, & `SS-EP14-003` `DONE Verified`):** S24–29 purged `<cmath>` & floats (`AdversaryDesTests` `346`), wired `--uds-in l6_l7.sock`, strictly rejected `--uds-out` (`rc=1`, `Test G` & `Test H1`), capped `col-adversaryd.service` at `24M`, & shipped `ScavengedHardwareTributeEvent = 31` + 3 Chaos DES suites (`--run-chaos-suites` `[CHAOS PASS]`, `#36`); Sprint 32 shipped SQLite3-free `adversary_engine.hpp`, quarantined `<sqlite3.h>` in `adversary_sqlite_ledger.hpp`, & wired `--billing-db` + `POLL_MIGRATION_WAVE` in `main.cpp` (`0` OpenSSL, `#43` `102/7` + ASan/UBSan). *Remaining:* `SS-EP8-005` Linux Omega kill/Valgrind `/proc/<pid>/fd/` gate & held-aside Scenario Waves (`STACK-EPIC-15..17`: Beacon proxy, `L7-BETA-GTFS-05`, Gate 5 teardown). | **Sprints 24, 28, 29, & 32 (`STACK-EPIC-7` `53/53 SP` & `STACK-EPIC-14` `100% DONE`):** Zero-float `col-adversaryd` (`#5`, `#16`, `#43` `102/7`), SQLite3-quarantined `adversary_sqlite_ledger.hpp` (`--billing-db`), `--uds-in l6_l7.sock` (`POLL_MIGRATION_WAVE`) / `--uds-out` blocked (`rc=1`, `Test G`/`H1`), `MemoryMax=24M`, & 3 Chaos DES suites (`--run-chaos-suites`). **Future (`SS-EP8-005`, `STACK-EPIC-15..17`):** Multi-process Omega Valgrind gate & held-aside Scenario Beacon `/actions/rebuild`, GTFS diode, & Gate 5 teardown. | `SS-EP7-001..007` (**DONE**), `SS-EP8-006` (**DONE**), `SS-EP9-003` (**DONE**), `SS-EP14-003` (**DONE**) + `S24-UHAI-V5-01` (**DONE**) |
| **9** | **`src/daemons/col-swarmd/swarm_engine.hpp`, `src/daemons/col-meshd/dtn_mmap_spool.hpp` & `src/daemons/col-meshd/main.cpp`** | **`FlowContract`, Proof Gossip, Tier-3 Offload, `l2_l3.sock` UDS, L2 Distance-Bounding & `50 MiB` DTN `mmap` Spool Verified in Sprints 24–28, 33 & 34 (`SS-EP9-001` DONE; `SS-EP2-003` Tasks 1, 3 `[x]`):** S24–S33 shipped `col_swarmd` 10th CMake binary, `0` float/`0` `fmov` in `col_meshd.o`, `VerifyClaimHandleForTask()`, `GossipThermodynamicProof()`, `RouteTier3HardBlockOffload()` (`#27` `79/4`), `col-meshd --uds-out l2_l3.sock` (`#34`, `Test G`), & `VerifyMeshDistanceBoundingNs()` (`#45`, CLI `rc=0`/`rc=2`); **Sprint 34 Verified (`SS-EP2-003` T1/T3 `[x]`):** created `dtn_mmap_spool.hpp` (`50 MiB` `52,428,800 B` `msync` crash-safe FIFO w/ custody tombstones & selective critical-preserving eviction, `0` floats/`0` `unordered_map`), wired `--dtn-spool` / `--dtn-spool-bytes` + inward `MIGWAVE_V1|` UHAI termination (`#47` Case 5 & `Test H1`). *Remaining:* LMDB (`SS-EP2-003` T2) & physical Reticulum LoRa proof replication (`SS-EP12-002` T2). | **Sprints 24–28, 33 & 34 Verified:** `DtnMmapSpoolRing` `50 MiB` (`#47` Case 5, `Test H1`), `ClaimHandle` checks, Tier-3 offload (`#27`), `l2_l3.sock` UDS (`SS-EP9-001` **DONE**), & L2 `VerifyMeshDistanceBoundingNs` (`#45`, CLI `rc=0`/`rc=2`, `0` `fmov`). **Future (`SS-EP2-003` T2, `SS-EP12-002` T2):** Wire LMDB peerstore & physical SX1262 LoRa proof replication. | `SS-EP9-001..002` (**DONE**), `SS-EP2-003` (`T1/T3 [x]`), `SS-EP12-002` (`T1 [x]`) |
| **10** | **`core/1_simulation/src/uhai/uhai_ring_buffer.hpp`, `tools/sovereign_runner.cpp`, `.github/workflows/sovereign_parity.yml`, `deploy/systemd/*`, `tools/sdd_compiler/`, & CI Quality Gates** | **Resolved in Sprints 23–34 (`SS-EP3-003..006`, `SS-EP4-002..004`, `SS-EP5-003..006`, `SS-EP6-001/003/005`, `SS-EP7-001..007`, `SS-EP8-001/006`, `SS-EP9`, `SS-EP10-001..003`, `SS-EP11..14` incl. `SS-EP12-003` DONE Verified; `SS-EP8-002` Task 1 `[x]`):** V5 zero-float UHAI (`65,728` / `327,872`, `YieldReason 0x05..0x08`), `sdd_compiler.py` (`validate-manifest` incl. `*.bpmn`, `compile-upward`, `verify-binaries` `0` FP/`fmov` across 5 L2–L5 `.o` targets, `validate-cgroups` `320M` / `9` units / `24M` L7 cap, `compile-policy`), `lint_anti_bleed.sh` + `test_anti_bleed_boundary.py` (`10/10`), `verify_quality_gates.sh` (`--run-chaos-suites`), Tests A–H (`0 FAILURES`), `col_test_runner` (`86k–93k` TPS SHA-256 parity) + `.github/workflows/sovereign_parity.yml`, ASan/UBSan `#35`/`#39`–`#47` (`0` leaks/UB), & **`47/47 PASS` host CTest (`58` targets)**. *Remaining:* physical G1–G4 probes, remote x86_64 workflow runner, & held-aside Scenario Waves A–F UDS frames. | **Sprints 23–34 (DONE Verified):** Zero-float V5 UHAI incl. `YieldReason 0x08`, `tools/sovereign_runner.cpp` (`SS-EP8-001` **DONE**), `sdd_compiler.py compile-upward` + `*.bpmn` (`SS-EP12-003` **DONE**), cgroups v2 `320M` slice/9 units, `lint_anti_bleed.sh` (`10/10`), `verify_quality_gates.sh`, Tests A–H (`0 FAILURES`), & `47/47` host CTest (`58` targets). **Future (`SS-EP15`–`17`):** Physical G1–G4 probes & held-aside Scenario frames. | `SS-EP1-005`, `SS-EP3-003..006` (**DONE**), `SS-EP4-002..004` (**DONE**), `SS-EP5-003..006` (**DONE**), `SS-EP6-001/003/005` (**DONE**), `SS-EP7-001..007` (**DONE**), `SS-EP8-001` (**DONE**), `SS-EP8-002` (`PARTIAL`), `SS-EP8-006` (**DONE**), `SS-EP9-001..003` (**DONE**), `SS-EP10-001..003` (**DONE**), `SS-EP11-002..003` (**DONE**), `SS-EP12-001/003` (**DONE**), `SS-EP13-003` (**DONE**), `SS-EP14-001..003` (**DONE**) |
| **11** | **`SOVEREIGN_STACK_BACKLOG.md` & `src/daemons/col-gatewayd/gateway_server.hpp`** | **Resolved in V5.1–Sprint 24 (`S24-SI-LINT-02` DONE):** Stack acoustic thresholds normalized to `1 cB = 0.1 dBA` (`300`/`380`/`450`/`510`/`550`/`820 cB`) AND **Sprint 24** deployed pure-integer `QudtEdgeSiNormalizer` + `NormalizedSiMeasurement` (`17` canonical QUDT codes, `mB->cB /10`, `J->uJ *10^6`, `s->ms *1000`, `ng_m3->ug_m3 /1000`, `kg->mg *10^6`, `minorUnits->cents`, bidirectional `cB`/`mK`/`mm`/`bp` <-> craft units, + `CanonicalizeContextUri` `schema.collective.org/v5/* -> https://w3id.org/collective/v1/`) in `gateway_server.hpp:429-650`. *Remaining:* `OntologyLifecycleRecordV50` & `/api/l6/v1/ontology` pipeline. | **Sprint 24 (`S24-SI-LINT-02` — DONE Verified):** 17-code QUDT Edge SI normalizer, bidirectional localization helpers, & Stage 6 `@context` aliasing verified in `ColGatewaydTests` (`831/8`) & `#21 FixedPointSiAndL6LocalizationTests` (`174/4`). **Sprint 31+ (`SS-EP15-003`):** Wire `OntologyLifecycleRecordV50`, `@vocab: null` / `RDFC-1.0` SHACL, & `/api/l6/v1/ontology` in `col-commonsd`/`col-gatewayd`. | `SS-EP15-003` (`STACK-EPIC-15`) + `S24-SI-LINT-02` (**DONE**) |
| **12** | **`src/daemons/col-execd/`, `col-commonsd/`, `col-adversaryd/`, `col-kmsd/`, `col-storaged/`** | Held-aside Wave A & B `v3.3` hooks: `< 100 ms` Legacy Cloud Beacon `/actions/rebuild` keyless `64 MiB` proxy demotion, 6-Stage `OntologyLifecycleIntent` (`RDFC-1.0` + `DrudgeryAutomationQuestIntent`), bounded-depth (`<= 8`) `RecursiveCompositeNodeV50`, atomic 2PC `ConvivialExcursionMontageV50`, `L7-BETA-GTFS-05` `VLAN 40` unidirectional diode, and unified Gate 5 L7 teardown (`Phi_t = 0`). | **Sprint 31+ (`STACK-EPIC-15..17`, held pending Scenario redesign):** Add `< 100 ms` Beacon key zeroization & `64 MiB` `StatelessRendezvousProxyV32` `/actions/rebuild` (`col-kmsd`/`col-adversaryd`); 6-Stage `OntologyLifecycleRecordV50` & `DrudgeryAutomationQuestIntent` compiler (`col-commonsd`); iterative `<= 8` `RecursiveCompositeNodeV50` + `pre_cut_bypass_flag` + 2PC `ConvivialExcursionMontageV50` (`col-execd`/`col-storaged`); and strictly inbound `L7-BETA-GTFS-05` diode (`0` outbound rider bytes) + unified Gate 5 teardown (`col-adversaryd`). | `SS-EP15-001`..`SS-EP17-003` (`STACK-EPIC-15`..`17`) |
