# Layer 6 Semantic Surface & Constellation of Application Lenses Architecture Specification (V3.1)

**Document Title:** Layer 6 Semantic Surface & Constellation of Application Lenses Architecture Specification (V3.1)  
**Document Identifier:** `SPEC-COMPANION-APP-V3.1`  
**Version:** 3.1 (`AMEND-WAVES-AB-V3.3` Wave A & B `v3.3` Enactment over Horizon Council V3.0)  
**Date:** `2026-11-22`  
**Status:** Approved by Unanimous Horizon Council Consensus (`AMEND-WAVES-AB-V3.3` Enacted)  
**Classification:** Authoritative Technical Specification & Cybernetic Systems Architecture  
**Working Directory:** `/Users/raffaine/dev/collective/docs`  
**Target Repository Path:** `docs/COMPANION_APP_ARCHITECTURE.md`  
**Authoring Body:** Horizon Council (`oasis-senior-eng`, `oasis-designer`, `stack-architect`, `combined-po`, `scenario-steward`)  

---

## 1. Architectural Council Consensus Charter & Inviolable Principles

### 1.1. Unanimous Consensus Declaration & Retirement of the Monolithic Super-App
On this date, `2026-11-22`, the Horizon Council upgraded `SPEC-COMPANION-APP-V2.0` to `V3.0` and enacted **`SPEC-COMPANION-APP-V3.1`** (`AMEND-WAVES-AB-V3.3`), incorporating the eight architectural breakthroughs of *The Architecture of Boundless Time* (Dialogues D1–D8), the Wave A & B `v3.3` engineering suites (`zero_software`, `tau_genesis`, `sigma_burnout`, `gamma_kitchen`, `alpha_fabrication`, `beta_transit`), the live Phase 3B / `SharedStackRuntime` codebase, the 25 reorganized scenarios (`docs/03_SCENARIOS.md` `v3.3`), and the ratified Layer 5 / Layer 6 monographs (`doc/book_layer5/`, `doc/book_layer6/`).

While V2.0 established strict 7-layer adjacency, the Intent U-Turn, read-only Layer 4 diagnostics, and Layer 5 approval supremacy, it still framed Layer 6 around a **single monolithic mobile UI ("Cadastral Slate")**. V3.0 formally **retires the monolithic super-app paradigm**:
* **The HTTP Protocol Analogy (Layer 6 as Semantic Protocol):** Just as HTTP is not "one giant website" but a uniform transport and representation protocol serving millions of distinct websites, **Layer 6 (`col-commonsd` + `col-gatewayd`) is not a single UI**. Layer 6 is the **Local Semantic Daemon**, **Upward Lifting Surface ($\Pi_{\mathrm{up}}$)**, **Downward Societal Compiler ($\Pi_{\mathrm{down}}: \mathrm{L6} \to \mathrm{L5} \to \mathrm{L4}$)**, **Human Edge SI Localization Lens**, and **Upward Semantic Diff Decompiler ($\mathrm{L4} \to \mathrm{L5} \to \mathrm{L6}$)**.
* **Starter Reference Lens + Constellation of 6 Specialized Application Lenses:** The original 4-tab/6-layer **Cadastral Slate** (`web/js/companion_l6.js`) is preserved strictly as the **Starter Reference Lens** alongside an open-ended **Constellation of Six Specialized Application Lenses** ($\mathcal{L}_a : \mathcal{G}_{\mathrm{surface}} \to \mathcal{V}_a$):
  1. ***The Pantry*** (`lens:pantry.perishable.v1` — Perishable Arrhenius TTL entropy, spontaneous weekend-detour demand throttling, expiring `L6AnonymousDemandLease`)
  2. ***The Workshop / Tool Crib*** (`lens:workshop.durable.v1` — Durable cycle wear, calibration, custody leases, $R_0$ private creative slots, Right-to-Repair retrofits)
  3. ***The Bakery & Communal Hearth*** (`lens:hearth.craft.v1` — Dual-Loop $N_s$ vs. $N_p$ separation, 85% staple / 15% *montage* capacity split, Bigelow $F_0$ pasteurization)
  4. ***The Enveloping Node Hypervisor Lens*** (`lens:envelope.hypervisor.v1` — House $\to$ Street $\to$ Watershed fractal envelopes, `cB`/`mW`/`mK`/`GardenPlotScope` leases, Two-Speed Jurisprudence, $V_i(t)=1+R_i(t)$)
  5. ***Scenario Zero Forge Studio*** (`lens:zero.forge.v1` — Khronos-style L5 Working Group lifecycle, `AppCapabilityManifestV1`, Reputational Entropy $\lambda$, Dormant Equilibrium "The TeX Asymptote", Substrate Drift diffs)
  6. ***Green Amazon & Legacy Bank L7 Carapace Wrapper*** (`lens:l7.carapace.v1` — `BANK-LOT402-CHECKING` `$20,000` reserve, `/api/v1/green_amazon/*` procurement/surplus offsets, Dependency Ratio $D_t \to 0$)

### 1.2. Signing Statements and Council Ratification

```
┌────────────────────────────────────────────────────────────────────────────────────────────────────────┐
│                           HORIZON COUNCIL V3.1 SPECIFICATION RATIFICATION                              │
├───────────────────────────────┬───────────────────────────────┬────────────────────────────────────────┤
│ Persona / Role                │ Domain Ownership              │ V3.1 Ratification Signing Statement    │
├───────────────────────────────┼───────────────────────────────┼────────────────────────────────────────┤
│ oasis-senior-eng              │ L1b/L6 Bridge, Schemas &      │ "Ratified. Monolithic UI retired into  │
│ (Senior Engine & Companion)   │ Multi-Lens Architecture       │  Local L6 Semantic Daemon + 6 Lenses   │
│                               │                               │  with 100% fixed-point SI structs."    │
├───────────────────────────────┼───────────────────────────────┼────────────────────────────────────────┤
│ stack-architect               │ 9-Daemon Topology, IPC,       │ "Ratified. Strictly adjacent AF_UNIX   │
│ (Sovereign Stack Architect)   │ L5 Hypervisor & SBR-1..SBR-5  │  membranes, zero l4_l7.sock, outward   │
│                               │                               │  0x01 SITL only, HTTP 405 enforced."   │
├───────────────────────────────┼───────────────────────────────┼────────────────────────────────────────┤
│ oasis-designer                │ L1b Epistemic Privacy,        │ "Ratified. Dual-Loop Bakery, Pantry    │
│ (Lead Game Designer)          │ Boundless Time & Montage Loop │  detours, 3-Tier Fleet & Two-Speed     │
│                               │                               │  Jurisprudence liberate Dr_Sofia time."│
├───────────────────────────────┼───────────────────────────────┼────────────────────────────────────────┤
│ scenario-steward              │ 25-Scenario Alignment &       │ "Ratified. Cooperative Assimilation,   │
│ (Gatekeeper & Verifier)       │ Cross-Document Verification   │  L7 Carapace & Multi-Lens loop verified│
│                               │                               │  across Waves A–F (SCN-ZERO..OMEGA)."  │
└───────────────────────────────┴───────────────────────────────┴────────────────────────────────────────┘
```

### 1.3. Executive Summary & System Topology

The **Layer 6 Semantic Surface** is served by a local **Layer 6 Semantic Daemon (`col-commonsd` + `col-gatewayd`)** operating over an isolated cadastral Wi-Fi network (**VLAN 30**, TLS 1.3 `:8443`) and local loopback JSON-RPC bridge (`127.0.0.1:8090` for the in-game drawer and Playwright/browser harness). Because Application Lenses hold **zero authoritative business logic** and live in The Collective's shared protocol space, an autonomous agent inside Oasis (`Layer 1b`) and a real human household interact with the exact same Layer 6 semantic abstractions.

The system topology establishes a strict separation across devices and layers:
- **Desktop Simulation Vanguard (`Oasis` WebGPU Engine — `Layer 1b`):** An outward-only `QUALITY_SIMULATED (0x01)` physical simulation canvas and spatial digital twin (`OasisApplication`). Enforces **Epistemic Privacy** via a **1-to-5 Qualitative Biological Feel Strip** (`hud_feel.js`), universal `[Look]` / `[Inspect]` affordances (`affordance_system.hpp`), and physical `GardenPlotScope` staking—containing zero raw cryptographic keys, zero direct sockets, and zero buttons to authorize financial transactions or treaties.
- **Mobile & Workstation Application Lenses (`Cadastral Slate` Starter Lens + 6 Specialized Lenses):** Local-first PWA / e-ink / terminal surfaces paired over VLAN 30 TLS 1.3 (`#pair_token`). Store non-exportable Web Crypto Ed25519 keys, project JSON-LD `@frame` slices declared via `AppCapabilityManifestV1`, translate craft units at the human edge, and render mandatory Two-Phase Deterministic Read-Backs before signing.
- **9-Daemon POSIX Mesh:** Nine standalone background daemons (`col-telemetryd`, `col-meshd`, `col-storaged`, `col-swarmd`, `col-execd`, `col-kmsd`, `col-commonsd`, `col-gatewayd`, `col-adversaryd`) communicating via strictly adjacent Unix Domain Sockets (`AF_UNIX` `SOCK_SEQPACKET`) and 1:1 lock-free SPSC shared memory rings.

```
                                     MULTI-LENS & DUAL-DEVICE SYSTEM TOPOLOGY
  ┌──────────────────────────────────────────────────┐      ┌──────────────────────────────────────────────────┐
  │ DESKTOP OASIS ENGINE (Layer 1b - Outward 0x01)   │      │ CONSTELLATION OF 6 L6 APPLICATION LENSES (+Slate)│
  │ • 32-bit DDA Voxel Raymarching & Flecs ECS       │      │ • 1. The Pantry (Perishable TTL & Detour Buffer) │
  │ • Epistemic 1-to-5 Feel Strip (No raw kcal HUD)  │      │ • 2. The Workshop (Wear, Custody & Retrofits)    │
  │ • Look/Inspect & Physical GardenPlotScope Staking│      │ • 3. Hearth/Bakery (Dual-Loop 85/15 Montage)     │
  │ • Zero Cryptographic Keys │ Zero Direct Sockets  │      │ • 4. Envelope Hypervisor  5. Scenario Zero Forge │
  └────────────────────────┬─────────────────────────┘      │ • 6. L7 Green Amazon/Bank Carapace (+ Web Crypto)│
                           │ Fixed-Point SI SPSC Rings      └────────────────────────┬─────────────────────────┘
                           │ (/uhai_telemetry, /uhai_flow)                           │ TLS 1.3 :8443 (VLAN 30)
                           ▼                                                         │ / HTTP :8090 / WSS /ws/v1
  ┌──────────────────────────────────────────────────────────────────────────────────▼─────────────────────────┐
  │ LOCAL LAYER 6 SEMANTIC DAEMON (col-gatewayd + col-commonsd)                                                │
  │ • Π_up Semantic Lifting -> W3C JSON-LD/SHACL Graph -> @frame Projection + Edge SI Localization Functor     │
  │ • Π_down Societal Compiler (L6->L5->L4) & Upward Semantic Diff Decompiler (L4->L5->L6) | HTTP 405 Guard    │
  └──────────────────────────────────┬────────────────────────────────────────────────────────┬────────────────┘
                                     │ l5_l6.sock                                             │ l6_l7.sock
                                     ▼                                                        ▼
  ┌──────────────────────────────────────────────────────────────────┐      ┌──────────────────────────────────┐
  │ 9-DAEMON SOVEREIGN STACK CORE (L1–L5)                            │      │ L7 CARAPACE (col-adversaryd)     │
  │ [L5 col-kmsd] (Enveloping Hypervisor, V_i=1+R_i, FROST/BBS+)     │      │ • VLAN 40 DMZ, Good-Faith DES,   │
  │   ▲ l4_l5.sock (U-Turn) ▼                                        │      │   Tripartite Legal Chassis,      │
  │ [L4 col-execd] (Blind WASM, 3-Tier Cascade)                      │      │   BANK-LOT402-CHECKING ($20k),   │
  │   ▲ l3_l4.sock ▼                                                 │      │   Green Amazon API & D_t -> 0    │
  │ [L3 col-storaged + col-swarmd] (PoTW _uj, λ_ERC, BCC, Leases)    │      └──────────────────────────────────┘
  │   ▲ l2_l3.sock ▼                   ▲ l1_l2.sock ▼                │
  │ [L2 col-meshd] (RNS/LoRa, d_M^2)   [L1 col-telemetryd] (Gate G6) │
  └──────────────────────────────────────────────────────────────────┘
```

### 1.4. Inviolable Architectural Principles (Invariants 1 through 10)

All software components, network boundaries, and user interfaces deriving from this specification must strictly adhere to the following ten non-negotiable architectural invariants:

1. **Anti-Bleed Invariant 1 (Zero Embedded Daemons in Game Engine / `SBR-1`):** The Oasis WebGPU simulation engine compiles as an unprivileged client or web binary. It shall never embed, spawn, or link any of the 9 Sovereign Stack background daemons (`col-telemetryd`, `col-meshd`, `col-storaged`, `col-swarmd`, `col-execd`, `col-kmsd`, `col-commonsd`, `col-gatewayd`, `col-adversaryd`).
2. **Anti-Bleed Invariant 2 (Zero Raw Cryptographic Keys in Game Engine):** Oasis shall never possess, store, or manipulate raw private cryptographic keys (`ed25519_sk`, `secp256r1_sk`). Private keys reside exclusively in the hardware secure element (Microchip `ATECC608A`), inside `col-kmsd`, or within the Layer 6 client's non-exportable browser `IndexedDB` via the W3C Web Crypto API (`extractable: false`).
3. **Anti-Bleed Invariant 3 (Zero Direct Sockets in Game Engine):** Oasis contains no direct network sockets (`<sys/socket.h>`, libp2p, LoRa decoders, raw WebSockets). All cross-boundary data flows enter and exit exclusively through fixed-point SI lock-free SPSC shared memory rings (`/uhai_telemetry`, `/uhai_flow`, `/uhai_spatial_intent`) or the host gateway bridge.
4. **Anti-Bleed Invariant 4 (Zero In-Engine BPMN Parsers / `SBR-2`..`SBR-4`):** Oasis emits canonical fixed-point `SpatialIntentPayload` frames (`spatial_origin_mm[3]`, `spatial_extents_mm[3]`); compilation into BPMN 2.0 schemas, 3-Tier Hardware Cascade resolution, and execution occur strictly inside `col-execd` using 64-bit fixed-point SI integers (zero IEEE-754 floats in UHAI or L2–L7 daemons).
5. **Quality Gate G6 (`SBR-5` Hardware Airgap Filter & Outward-Only SITL Producer):** Oasis (`Layer 1b`) is strictly an **outward producer** of `QUALITY_SIMULATED (0x01)` frames and **never ingests live physical telemetry**. Telemetry frames tagged `0x01` are permanently barred from actuating physical relays in `col-telemetryd`. Only `QUALITY_HARDWARE_ROOT (0x02)` authenticated by `ATECC608A` secure elements (plus `0x08` hybrid retrofit controllers verified locally) can trigger physical actuators.
6. **Convivial Cybernetics, Human Authorship & Edge SI Localization:** Humans are never modeled as algorithmic execution peripherals ("Human Actuators"). Every mutation requires a hardware/Web Crypto signature following a deterministic Two-Phase Read-Back displaying both **human edge localized units** (`cups`, `inches`, `°C`/`°F`, `dBA`) and **canonical fixed-point SI commitments** (`mg`, `mm`, `mK`, `cB`, `uJ`, `ms`).
7. **Core Law 1 — Layer 4 Deterministic Blind Sandbox & Read-Only Diagnostics:** Layer 4 (`col-execd`) is a sandboxed 10 Hz Wasmtime VM using only 24-byte PRF-blinded `ClaimHandle`s, zero network sockets, zero fiat variables, and zero communication with Layer 7. All Layer 4 diagnostic endpoints (`GET /api/v1/l4/*`) are strictly read-only (`HTTP 405` on mutations).
8. **Core Law 2 — Layer 5 Polycentric Kernel, Enveloping Hypervisor & Unified $V_i(t) = 1 + R_i(t)$:** Layer 5 (`col-kmsd`) governs the **Four Constitutional Pillars** (*Surface Allocation*, *Work Capabilities*, *Process Voice*, *Jurisprudence Rules*) and **Two-Speed Jurisprudence** (*Fast Path* `<100 ms` hazard preemption & finite lease TTLs vs. *Slow Path* Semantic Diff precedent compilation). Every member holds unified weight $V_i(t) = 1 + R_i(t)$ (`10,000 bp + R_{i,bp}(t)`) scoped strictly to Node Membership ($N_s$), while co-located child nodes are wrapped by a domain-blind **Enveloping Node Hypervisor** (*House $\to$ Street $\to$ Watershed*).
9. **Core Law 3 — Layer 6 HTTP-Like Semantic Protocol, Compiler/Decompiler & Multi-Lens Isolation:** Layer 6 (`col-commonsd` + `col-gatewayd`) is the **Local Semantic Daemon** exposing W3C JSON-LD Framing (`/api/l6/v1/*`) to plural `AppCapabilityManifestV1`-scoped Application Lenses. *Layer 6 strictly assumes Layer 7 does not exist internally.* When directing outward procurement or tariff actions across `l6_l7.sock`, Layer 6 applies the **Mundane Semantic Camouflage Filter**.
10. **Core Law 4 & The Intent U-Turn Invariant (Zero `l4_l7.sock`):** Layer 7 (`col-adversaryd`) is the external cooperative legal carapace sandboxed in DMZ VLAN 40, communicating inward exclusively with Layer 6. Communication traverses strictly adjacent `AF_UNIX` `SOCK_SEQPACKET` membranes (`l6_l7.sock`, `l5_l6.sock`, `l4_l5.sock`, `l3_l4.sock`, `l2_l3.sock`, `l1_l2.sock`):
    $$\text{Downstream Societal Compiler ($\Pi_{\mathrm{down}}$):} \quad \text{Human (Lens)} \xrightarrow{\text{Web Crypto}} \text{L6} \xrightarrow{\text{l5\_l6.sock}} \text{L5} \xrightarrow{\text{l4\_l5.sock}} \text{L4}$$
    $$\text{Upward Semantic Diff & Yield Loop ($\Pi_{\mathrm{up}}$):} \quad \text{L4 (Yield/Block)} \xrightarrow{\text{l4\_l5.sock}} \text{L5} \xrightarrow{\text{l5\_l6.sock}} \text{L6 (Diff / Camouflage)} \xrightarrow{\text{l6\_l7.sock}} \text{L7}$$
    There is **NO `l4_l7.sock`**. Any attempt by Layer 4 to connect to Layer 7 results in immediate kernel-level process termination.

---

## 2. POSIX Daemon Topology & Network Architecture

### 2.1. The 9-Daemon POSIX Topology & Strictly Adjacent Socket Map

The Sovereign Stack executes across **9 standalone POSIX daemons** communicating via authenticated, strictly adjacent Unix Domain Sockets (`AF_UNIX` `SOCK_SEQPACKET`) and dedicated 1:1 Single-Producer Single-Consumer (`LockFreeSpscRing`) fixed-point SI shared memory segments. Any conceptual workflow role labels appearing in Wave A/B scenario specs map strictly onto these 9 canonical binaries with **zero extra daemon processes**: `col-orchestratord` $\to$ `col-execd`; `col-councild` $\to$ `col-kmsd`; `col-hypervisord` $\to$ `col-kmsd` + `col-telemetryd`; `col-librariand`/`col-ledgerd` $\to$ `col-storaged` + `col-swarmd`; `col-plcd` $\to$ `col-telemetryd`; and `col-oasisd` $\to$ `OasisApplication Layer 1b` (`0x01` outward SITL canary only):

| Layer | Daemon Binary | Network / IPC Endpoint | Primary Role & Responsibilities |
|:---|:---|:---|:---|
| **L7** | `col-adversaryd` | DMZ VLAN 40<br>`/run/collective/ipc/l6_l7.sock` | **Cooperative Legal Carapace & Good-Faith DES:** Discrete Event Simulation (Threat Levels 0–3), grid-tie intertie contactors, `BANK-LOT402-CHECKING` (`$20,000` reserve) & Green Amazon marketplace, Scavenged L7 hardware tribute modeling, Tripartite Legal Chassis (BMAA, Subchapter T SSA, UCEA), *NAACP v. Alabama* data non-existence, Terminal Decoupling (`D_t -> 0`). |
| **L6** | `col-commonsd` | VLAN 20<br>`/run/collective/ipc/l5_l6.sock`<br>`/run/collective/ipc/l6_l7.sock` | **Local Layer 6 Semantic Daemon (HTTP-Like Protocol Core):** Maintains W3C JSON-LD 1.1 / SHACL Ontological Graph ($\mathcal{G}_{\mathrm{surface}}$), executes upward lifting ($\Pi_{\mathrm{up}}$), downward societal compilation ($\Pi_{\mathrm{down}}$), edge SI unit localization, Semantic Diff decompilation, and Mundane Semantic Camouflage. *Assumes Layer 7 does not exist internally.* |
| **L5** | `col-kmsd` /<br>`col-governanced` | VLAN 20<br>`/run/collective/ipc/l4_l5.sock`<br>`/run/collective/ipc/l5_l6.sock` | **Polycentric Governance Kernel & Enveloping Hypervisor (THE BRAIN):** W3C DIDs (`did:peer`), FROST/BBS+ keys (`mlockall()`), Trust Rings $R_0 \to R_6$, unified voting $V_i(t) = 1 + R_i(t)$ (`10,000 bp + R_{i,bp}(t)`) scoped to $N_s$, Reputational Entropy $\lambda$, **Four Constitutional Pillars**, **Two-Speed Jurisprudence**, and domain-blind **Enveloping Node Hypervisor**. |
| **L4** | `col-execd` | VLAN 20<br>`/run/collective/ipc/l3_l4.sock`<br>`/run/collective/ipc/l4_l5.sock` | **Blind Keyless Deterministic Orchestrator (READ-ONLY DIAGNOSTICS):** 10 Hz Wasmtime VM (`floating_point_opcodes == 0`), BPMN 2.0 / 3-Tier Hardware Adaptation Cascade, 5-Tier Queue, 24B `ClaimHandle`s, autonomous export curtailment ($R_t \le 0$), upward yields (`YIELD_UPWARD_L5`). Zero L7 sockets. |
| **L3** | `col-storaged` | VLAN 20<br>`/run/collective/ipc/l2_l3.sock`<br>`/run/collective/ipc/l3_l4.sock`<br>`/run/collective/ipc/l3_swarm.sock` | **Thermodynamic Vector Ledger & Storage:** Proof-of-Thermodynamic-Work (`int64_t` `_uj`, `1 MJ = 10^{12} uJ`), RocksDB WAL, Automerge/Yrs CRDT, Pairwise `BCC`, Asymptotic ERC Firewall ($\lambda_{\mathrm{ERC}}$), `collective:thermodynamicProof`, `AnonymousAppetiteLeaseV50`, Right-to-Repair retrofit PoTW. |
| **L3/L6** | `col-swarmd` | VLAN 20<br>`/run/collective/ipc/l3_swarm.sock`<br>`/run/collective/ipc/bus.sock` | **Peer-Cluster Swarm Daemon:** Deterministic `SplitMix64` R1 neighbor cluster simulation, capability-masked `ClaimHandle` task settlement, anonymous cohort appetite & weekend-detour simulation, Tier 3 federated hardware sub-lease discovery, and co-located Enveloping Node lease testing. |
| **L2** | `col-meshd` /<br>`col-membraned` | VLAN 20<br>`/run/collective/ipc/l1_l2.sock`<br>`/run/collective/ipc/l2_l3.sock`<br>`/uhai_flow` | **Cybernetic Membrane & Mesh:** Reticulum RNS, LoRa SX1262, 802.11s, Kalman innovation residual gating ($d_M^2 < \gamma$), 5 invariant safety predicates ($\Phi$), Sovereign Library template DTN gossip, baseline survival mode. |
| **L1** | `col-telemetryd` | VLAN 10 (Air-Gapped)<br>`/dev/ttyUSB0`, `/dev/i2c-1`<br>`/run/collective/ipc/l1_l2.sock` | **Physical Reality & HAL:** Isolated fieldbus (RS-485 Modbus RTU, CAN-FD), `ATECC608A` signatures, **Quality Gate G6 Airgap Filter** (`0x01` SIMULATED dropped, `0x02` HARDWARE_ROOT accepted), Enveloping boundary sensors (`cB`, `mW`, `mK`), 3-Tier Fleet sensors (`0x04` L7 shim, `0x08` hybrid retrofit, `0x02` open-spec). |
| **GW** | `col-gatewayd` | VLAN 30 (Cadastral LAN)<br>Port 8443 (TLS 1.3 HTTPS/WSS)<br>Loopback `:8090` (JSON-RPC) | **Layer 6 Gateway Mediator & Framing Surface:** TLS 1.3 `:8443` + local HTTP `:8090` bridge (`SharedStackRuntime`), mDNS (`_collective._tcp.local`), `#pair_token` QR pairing, Dual-Domain auth, `/api/l6/v1/*` lens framing, `/ws/v1` topic deltas, `HTTP 405` read-only guard on `/api/telemetry` & direct L1–L5/L7 writes. |

#### Point-to-Point Socket Topology & Strict Adjacency Enforcements

```
  [L7 col-adversaryd] ◄────────( /run/collective/ipc/l6_l7.sock )────────► [L6 col-commonsd]
                                                                                   ▲
                                                                                   │ (/run/collective/ipc/l5_l6.sock)
                                                                                   ▼
                                                                          [L5 col-kmsd / col-gov]
                                                                                   ▲
                                                                                   │ (/run/collective/ipc/l4_l5.sock)
                                                                                   ▼
                                                                          [L4 col-execd (Blind)]
                                                                                   ▲
                                                                                   │ (/run/collective/ipc/l3_l4.sock)
                                                                                   ▼
  [L2 col-meshd] ◄───────────( /run/collective/ipc/l2_l3.sock )──────────► [L3 col-storaged]
         ▲
         │ (/run/collective/ipc/l1_l2.sock)
         ▼
  [L1 col-telemetryd]
```

#### Explicit Architectural Invariant: Zero `l4_l7.sock` Connection
- **Strict Prohibition:** There is **NO socket named `l4_l7.sock`**, nor any shared memory segment, FIFO, pipe, signal, or IP route connecting Layer 4 (`col-execd`) and Layer 7 (`col-adversaryd`).
- **Kernel-Level Enforcement:** Linux network namespaces and systemd service profiles strictly forbid cross-talk:
  - `col-execd` executes under `ProtectSystem=strict`, `PrivateNetwork=yes`, `RestrictAddressFamilies=AF_UNIX`, with an AppArmor profile allowing `connect` strictly to `/run/collective/ipc/l3_l4.sock` and `/run/collective/ipc/l4_l5.sock`.
  - Any attempt by `col-execd` to open, bind, or connect to `/run/collective/ipc/l6_l7.sock` or any DMZ network interface immediately results in an uncatchable `SIGSEGV` / `EPERM` kernel abort, triggering an immediate security audit alarm.
- **Topological Integrity:** All requirements for external action originating at Layer 4 MUST yield UPWARD to Layer 5 across `l4_l5.sock`. Direct cross-layer shortcuts are physically and cryptographically impossible.

#### SPSC Shared Memory Contention Resolution (`col-gatewayd` vs `col-execd`)
In `uhai_ring_buffer.hpp`, `LockFreeSpscRing` is strictly a Single-Producer Single-Consumer queue with an atomic `read_index` in Cache Line 1 lacking CAS semantics. Concurrent `Pop()` operations corrupt queue cursors. To prevent contention:
1. **Dedicated Point-to-Point Rings:** Producers maintain independent 1:1 SPSC shared memory rings:
   - `/uhai_telemetry_execd` (consumed exclusively by `col-execd`).
   - `/uhai_telemetry_gateway` (consumed exclusively by `col-gatewayd`).
   - `/uhai_flow_execd` vs `/uhai_flow_gateway`.
2. **Broadcast Bus Routing (`col-busd` on `/run/collective/ipc/bus.sock`):** High-priority alerts and telemetry multicasts fan out via `col-busd`, which distributes non-destructive copies over dedicated UDS connections to all subscribed daemons.

### 2.2. Network Segmentation & VLAN Topology
Each physical Sovereign Node establishes four cryptographically isolated network segments:
- **VLAN 10 (Fieldbus & Physical Control):** Air-gapped RS-485 / CAN industrial Ethernet for inverters, shunts, pumps, and physical relays. Accessible strictly by `col-telemetryd`.
- **VLAN 20 (Reticulum Mesh Backbone):** Encapsulated Reticulum Network Stack (RNS) packets over 802.11s Wi-Fi mesh and Semtech SX1262 LoRa links. Managed by `col-meshd`.
- **VLAN 30 (Cadastral Commons LAN):** WPA3-Enterprise wireless network for member Cadastral Slates and mobile devices. Grants access strictly to `col-gatewayd` on port 8443 via authenticated TLS 1.3.
- **VLAN 40 (Legacy Proxy DMZ):** Legacy Internet WAN connection accessible exclusively by `col-adversaryd`.

### 2.3. Companion App Connection & Pairing Handshake

The Companion App establishes trust and sessions via a zero-conf, out-of-band cryptographic handshake:

1. **Zero-Conf Discovery:** `col-gatewayd` broadcasts an mDNS service on VLAN 30 (`_collective._tcp.local`) resolving to `collective.local:8443`.
2. **Out-of-Band Physical Handshake:** The desktop Oasis screen displays a high-entropy QR code:
   ```
   https://collective.local:8443/#pair_token=f83c18b72e19a4b08c9d12e54109fa67&node_did=did:key:z6MkhaX...
   ```
   *Security Invariant:* The secret pairing token (`pair_token`) resides strictly in the URL fragment (`#`). The browser's networking stack never transmits the fragment in HTTP headers, preventing proxy log leaks.
3. **Web Crypto Key Generation:** The smartphone browser generates an ephemeral, non-exportable Ed25519 signing keypair in IndexedDB via the W3C Web Crypto API (`extractable: false`).
4. **Registration Request:** The client posts to `POST /api/v1/auth/pair`:
   ```json
   {
     "pair_token": "f83c18b72e19a4b08c9d12e54109fa67",
     "client_pubkey": "MCowBQYDK2VwAyEANk7R4V1yWzL2G7bXq8w8e0a...",
     "device_label": "Cadastral Slate 01",
     "timestamp_ns": 1782394801000000000
   }
   ```
5. **Scoped DID Session Issuance:** `col-gatewayd` performs an atomic read-and-delete on `/dev/shm/pairing_tokens.db`, routes the public key to `col-kmsd`, and returns a signed session token scoped across **ALL active layers and declared `AppCapabilityManifestV1` lenses**:
   ```json
   {
     "session_token": "eyJhbGciOiJFZERTQSI...",
     "session_expires_ns": 1782481201000000000,
     "node_did": "did:key:z6MkhaXgBZDvotDkL5257faiztiGiC2QtKLGpbnnEGta2doK",
     "client_did": "did:peer:z6MkhaXgBZDvotDkL5257faiz4YzPXWy2nd6Vd4u...",
     "granted_roles": [
       "telemetry:read", "crdt:read", "bpmn:review",
       "gov:ratify", "gov:approve", "gov:review",
       "intent:author", "lens:pantry", "lens:workshop",
       "lens:bakery", "lens:envelope", "lens:zero", "proxy:read"
     ]
   }
   ```

#### Dual Authentication Domains: Real-Time vs Offline Queuing
- **Domain A (Ephemeral Pairing & Session Renewal):** Enforces tight real-time clock drift clamping ($\pm 3000\,\text{ms}$) against the node's Hybrid Logical Clock (HLC). Handshake calculates $\Delta t_{\text{epoch}} = t_{\text{client\_wall}} - t_{\text{node\_hlc}}$ to adjust for RTC skew. Nonces cached in a 120s sliding window.
- **Domain B (Local-First Offline Transaction Queuing):** When field stewards work disconnected from Wi-Fi, mutations are signed locally in IndexedDB and exempted from wall-clock drift checks. Authenticated via strictly monotonic sequence numbers (`X-Collective-Sequence`) and Automerge CRDT causal vectors (`X-Collective-Dependency-Vector`). Upon reconnection, `col-gatewayd` verifies that $\text{Seq}_{\text{req}} > \Sigma_{\text{last}}(D_{\text{client}})$ before applying mutations.

### 2.4. Formal Sequence Diagrams

#### Sequence 1: Zero-Conf Discovery, QR-Code Pairing & Web Crypto Handshake

```
Mobile PWA (Safari / Chrome)            Desktop / Node Terminal         col-gatewayd (Port 8443)       col-kmsd (Layer 5)
     │                                            │                             │                           │
     │ 1. mDNS Resolve "collective.local"         │                             │                           │
     ├────────────────────────────────────────────┼────────────────────────────►│ (Responds on VLAN 30)     │
     │                                            │                             │                           │
     │                                     [Displays QR Code]                   │                           │
     │                                     URL: https://...#pair_token=X        │                           │
     │ 2. Scans QR Code with Camera               │                             │                           │
     ├───────────────────────────────────────────►│                             │                           │
     │                                            │                             │                           │
     │ 3. Web Crypto generates Ed25519 keypair    │                             │                           │
     │    (Non-exportable in IndexedDB)           │                             │                           │
     │                                            │                             │                           │
     │ 4. POST /api/v1/auth/pair                  │                             │                           │
     │    { pair_token, client_pubkey, label }    │                             │                           │
     ├────────────────────────────────────────────┼────────────────────────────►│                           │
     │                                            │                             │ 5. Atomic check & delete  │
     │                                            │                             │    token from memory      │
     │                                            │                             │    Calculate Δt_epoch     │
     │                                            │                             │                           │
     │                                            │                             │ 6. Register client DID    │
     │                                            │                             │    Scopes: L2..L7         │
     │                                            │                             ├──────────────────────────►│
     │                                            │                             │    Issue session cred     │
     │                                            │                             │◄──────────────────────────┤
     │ 7. Returns signed JWT Session Token        │                             │                           │
     │    { session_token, node_did, roles }      │                             │                           │
     │◄───────────────────────────────────────────┼─────────────────────────────┤                           │
     │                                            │                             │                           │
     │ 8. Connect WSS /ws/v1                      │                             │                           │
     │    Sec-WebSocket-Protocol: collective-v1, [SESSION_TOKEN]                │                           │
     │    Channels: telemetry, ledger, execution, governance, agora, proxy       │                           │
     ├────────────────────────────────────────────┼────────────────────────────►│ (Origin & Token verified) │
     │ 9. 10 Hz Telemetry & Event Stream Begins   │                             │                           │
     │◄═══════════════════════════════════════════╪═════════════════════════════╡                           │
```

#### Sequence 2: 10 Hz Telemetry Streaming, Dedicated Ring Pop & Airgap Defense Alert

```
Oasis WebGPU / SITL Harness         /uhai_telemetry_gateway Ring      col-gatewayd (VLAN 30)       Mobile Companion PWA
               │                                │                              │                            │
  [Frame Tick] │                                │                              │                            │
  Emits sample │ 1. Push(TelemetrySample)       │                              │                            │
  (0x01 SITL)  ├───────────────────────────────►│ (Dedicated SPSC Gateway Ring)│                            │
               │                                │                              │                            │
               │                                │ 2. Pop() TelemetrySlot       │                            │
               │                                │    (Decoupled from col-execd)│                            │
               │                                ├─────────────────────────────►│                            │
               │                                │                              │ 3. Inspect Provenance Flag │
               │                                │                              │    quality_flag == 0x01    │
               │                                │                              │                            │
               │                                │                              │ 4. WSS Frame (JSON/Binary) │
               │                                │                              ├───────────────────────────►│
               │                                │                              │                            │ 5. Renders Layer 2:
               │                                │                              │                            │    - Solar kW & SoC
               │                                │                              │                            │    - AMBER BADGE:
               │                                │                              │                            │      "SITL SIMULATED"
               │                                │                              │                            │    - Airgap Active
               │                                │                              │                            │
  [Simulated   │                                │                              │                            │
   Actuation]  │ 6. Oasis attempts to trigger   │                              │                            │
               │    physical valve in /dev/shm  │                              │                            │
               ├───────────────────────────────►│                              │                            │
               │                                │ 7. col-telemetryd Airgap:    │                            │
               │                                │    Rejects /dev/shm trigger! │                            │
               │                                │    (Physical HAL accepts     │                            │
               │                                │     ONLY VLAN 10 kernel      │                            │
               │                                │     nodes with ATECC608A sig)│                            │
               │                                │    Emits Security Violation  │                            │
               │                                ├─────────────────────────────►│ 8. Push High-Priority Event│
               │                                │    via col-busd broadcast    ├───────────────────────────►│
               │                                │                              │                            │ 9. Toast Alarm:
               │                                │                              │                            │    "AIRGAP DEFENSE:
               │                                │                              │                            │     /dev/shm forgery
               │                                │                              │                            │     blocked from HAL"
```

#### Sequence 3: Layer 6 Commons Lease & Mutual-Aid Settlement Flowing Through Layer 5 Validation Before Layer 4 Execution

In V3.0, Layer 6 Commons leases and exchanges cannot execute directly from Layer 6 into Layer 3. Any semantic intent must descend through Layer 5 Governance (the brain) for mutual credit limit checks, trust ring standing, and execution authorization before Layer 4 schedules the transaction and Layer 3 settles the ledger:

```
Mobile Companion Lens (Member)    col-gatewayd (Port 8443)     col-commonsd (L6 Lens)      col-kmsd (L5 Brain)       col-execd (L4 VM)      col-storaged (L3 Ledger)
              │                             │                           │                          │                         │                      │
 1. Submits Limit Bid: 10 kWh @ 3.60 MJ     │                           │                          │                         │                      │
    Signs payload with Web Crypto Ed25519   │                           │                          │                         │                      │
 2. POST /api/v1/l6/agora/orders            │                           │                          │                         │                      │
    (Header: X-Collective-Signature)        │                           │                          │                         │                      │
 ├─────────────────────────────────────────►│                           │                          │                         │                      │
 │                                          │ 3. Verify Signature & Auth│                          │                         │                      │
 │                                          │ 4. Forward Order (UDS)    │                          │                         │                      │
 │                                          ├──────────────────────────►│                          │                         │                      │
 │                                          │                           │ 5. Order Book Match Loop │                         │                      │
 │                                          │                           │    Matches Ask @ 3.60 MJ │                         │                      │
 │                                          │                           │    Candidate Match Found │                         │                      │
 │                                          │                           │                          │                         │                      │
 │                                          │                           │ 6. Submit Match for L5   │                         │                      │
 │                                          │                           │    Validation (l5_l6.sock│                         │                      │
 │                                          │                           ├─────────────────────────►│                         │                      │
 │                                          │                           │                          │ 7. Validate Governance: │                      │
 │                                          │                           │                          │    - BBS+ Credentials   │                      │
 │                                          │                           │                          │    - Trust Ring Distance│                      │
 │                                          │                           │                          │    - BCC Credit Limits  │                      │
 │                                          │                           │                          │      [-C_{u->v}, C_{v->u}                      │
 │                                          │                           │                          │    - ERC Carrying Cap.  │                      │
 │                                          │                           │                          │ 8. Issue Authorized     │                      │
 │                                          │                           │                          │    Execution Token      │                      │
 │                                          │                           │                          ├────────────────────────►│                      │
 │                                          │                           │                          │                         │ 9. Execute 10 Hz Tick│
 │                                          │                           │                          │                         │    Meter Fuel        │
 │                                          │                           │                          │                         │ 10. Commit Transfer  │
 │                                          │                           │                          │                         ├─────────────────────►│
 │                                          │                           │                          │                         │                      │ 11. RocksDB WAL
 │                                          │                           │                          │                         │                      │     Automerge CRDT
 │                                          │                           │                          │                         │                      │     B_{u->v} += 36 MJ
 │                                          │                           │                          │                         │ 12. Settlement Ack   │
 │                                          │                           │                          │                         │◄─────────────────────┤
 │                                          │                           │                          │ 13. Execution Complete  │                      │
 │                                          │                           │                          │◄────────────────────────┤                      │
 │                                          │                           │ 14. Trade Settled Event  │                         │                      │
 │                                          │                           │◄─────────────────────────┤                         │                      │
 │                                          │ 15. Push Trade Event      │                          │                         │                      │
 │                                          │◄──────────────────────────┤                          │                         │                      │
 │ 16. WSS Push Notification:               │                           │                          │                         │                      │
 │     "Trade Settled: 10 kWh @ 3.60 MJ     │                           │                          │                         │                      │
 │      Ratified by Layer 5 Governance"     │                           │                          │                         │                      │
 │◄─────────────────────────────────────────┤                           │                          │                         │                      │
```

```mermaid
sequenceDiagram
    autonumber
    actor Steward as Mobile Companion PWA (Trader)
    participant GW as col-gatewayd (Port 8443)
    participant L6 as col-commonsd (Layer 6 Lenses)
    participant L5 as col-kmsd / col-gov (Layer 5 Brain)
    participant L4 as col-execd (Layer 4 10 Hz VM)
    participant L3 as col-storaged (Layer 3 Ledger)

    Steward->>GW: POST /api/v1/l6/agora/orders (Signed Web Crypto Limit Bid)
    GW->>GW: Verify Ed25519 signature & session token
    GW->>L6: Forward semantic intent via UDS (JsonLdIntent)
    L6->>L6: Zero-surveillance cohort demand & mutual-aid lease match (_uj SI)
    L6->>L5: POST l5_l6.sock: Validate Candidate Trade (Trader DIDs, Assets, Quantities)
    Note over L5: Layer 5 Governance Validation:<br/>1. Verify BBS+ ZKP membership credentials<br/>2. Check Trust Ring hop distance (R0-R4)<br/>3. Verify Bilateral Credit Limits [-C_u->v, +C_v->u]<br/>4. Check Asymptotic ERC capacity
    L5->>L4: POST l4_l5.sock: Dispatch Authorized Settlement Token
    Note over L4: Layer 4 Deterministic Execution:<br/>1. Wasmtime VM ticks at 10 Hz<br/>2. Instruction fuel metered<br/>3. State mutation prepared
    L4->>L3: POST l3_l4.sock: Commit Settlement Transaction
    Note over L3: Layer 3 Ledger Settlement:<br/>1. Append immutable receipt to RocksDB WAL<br/>2. Mutate Automerge CRDT channel vectors<br/>3. B_{u->v} incremented by 36.0 MJ
    L3-->>L4: Settlement Receipt & Vector Clock Ack
    L4-->>L5: Execution Confirmation Event
    L5-->>L6: Governance Trade Ratification Notice
    L6-->>GW: Trade Settled Event (Payload + L5 Signature)
    GW-->>Steward: WSS Notification: "Trade Settled: 10 kWh @ 3.60 MJ (L5 Ratified)"
```

#### Sequence 4: Ecological Deficit & Instantaneous Curtailment Strictly Following the Intent U-Turn

When an ecological deficit occurs, Layer 4 cannot touch Layer 7 directly! Layer 4 yields UPWARD to Layer 5; Layer 5 evaluates policy and ratifies curtailment; Layer 6 translates the directive into semantic outward instructions; and Layer 7 physically actuates the legacy grid contactor:

```
Physical Sensors / Weather     col-execd (L4 Orchestrator)     col-kmsd (L5 Brain)     col-commonsd (L6 Semantic)     col-adversaryd (L7 Proxy)     Mobile Companion PWA
            │                               │                          │                          │                          │                           │
 1. Solar generation plummets 80%           │                          │                          │                          │                           │
    (Severe storm front)                    │                          │                          │                          │                           │
 2. Live Telemetry Sample                   │                          │                          │                          │                           │
 ├─────────────────────────────────────────►│                          │                          │                          │                           │
                                            │ 3. 10 Hz VM Evaluates    │                          │                          │                           │
                                            │    5-Tier Priority Queue │                          │                          │                           │
                                            │ 4. Available Exergy < Q  │                          │                          │                           │
                                            │    Shed Tier 4 CNC Tools │                          │                          │                           │
                                            │ 5. Compute Export Res.   │                          │                          │                           │
                                            │    R_t = max(0, E_gen -  │                          │                          │                           │
                                            │      E_floor - E_store)  │                          │                          │                           │
                                            │    R_t <= 0.0 kW (TRIP!) │                          │                          │                           │
                                            │                          │                          │                          │                           │
                                            │ 6. CANNOT TOUCH L7!      │                          │                          │                           │
                                            │    Strict Adjacency holds│                          │                          │                           │
                                            │    Emits YIELD_UPWARD_L5 │                          │                          │                           │
                                            │    across l4_l5.sock     │                          │                          │                           │
                                            ├─────────────────────────►│                          │                          │                           │
                                            │                          │ 7. Evaluates Bioregional │                          │                           │
                                            │                          │    Treaty & Curtailment  │                          │                           │
                                            │                          │    Policy (Mandatory     │                          │                           │
                                            │                          │    Interruptibility Cl.) │                          │                           │
                                            │                          │ 8. Ratifies Curtailment  │                          │                           │
                                            │                          │    Directive             │                          │                           │
                                            │                          │    (across l5_l6.sock)   │                          │                           │
                                            │                          ├─────────────────────────►│                          │                           │
                                            │                          │                          │ 9. Applies Mundane       │                           │
                                            │                          │                          │    Semantic Camouflage   │                           │
                                            │                          │                          │    Filter: Formats       │                           │
                                            │                          │                          │    Emergency Intertie    │                           │
                                            │                          │                          │    Curtailment Command   │                           │
                                            │                          │                          │ 10. Dispatches Outward   │                           │
                                            │                          │                          │     Intent (l6_l7.sock)  │                           │
                                            │                          │                          ├─────────────────────────►│                           │
                                            │                          │                          │                          │ 11. Actuates Physical     │
                                            │                          │                          │                          │     Grid-Tie Contactor    │
                                            │                          │                          │                          │     (VLAN 40 DMZ Relay)   │
                                            │                          │                          │                          │     Export Drops to 0 kW  │
                                            │                          │                          │                          │ 12. Logs Statutory Utility│
                                            │                          │                          │                          │     Dispatch Notice       │
                                            │                          │                          │                          │ 13. Curtailment Confirmed │
                                            │                          │                          │                          │     (across l6_l7.sock)   │
                                            │                          │                          │                          ├──────────────────────────►│
                                            │                          │                          │                          │                           │ 14. Pushes High-Priority
                                            │                          │                          │                          │                           │     Alert Card via WSS:
                                            │                          │                          │                          │                           │     "ECOLOGICAL DEFICIT:
                                            │                          │                          │                          │                           │      Tier 5 Export Curtailed
                                            │                          │                          │                          │                           │      via L5/L7 U-Turn.
                                            │                          │                          │                          │                           │      Survival Baseline 100%."
```

```mermaid
sequenceDiagram
    autonumber
    actor Weather as Physical Environment (Storm Front)
    participant L4 as col-execd (Layer 4 VM)
    participant L5 as col-kmsd / col-gov (Layer 5 Brain)
    participant L6 as col-commonsd (Layer 6 Semantic)
    participant L7 as col-adversaryd (Layer 7 DMZ Proxy)
    participant Breaker as Physical Utility Contactor (VLAN 40)
    actor Steward as Mobile Companion PWA

    Weather->>L4: Ingests 10 Hz Telemetry: Solar generation drops 80% (E_gen down)
    Note over L4: 1. Evaluates 5-Tier Priority Queue<br/>2. Sheds Tier 4 Discretionary Loads (CNC machines)<br/>3. Computes Export Residual: R_t = max(0, E_gen - E_floor - E_storage)<br/>4. R_t <= 0.0 kW triggers curtailment condition<br/>5. BLIND INVARIANT: Layer 4 has NO SOCKET to Layer 7!
    L4->>L5: POST l4_l5.sock: YIELD_UPWARD_L5 (Deficit Exception Token, R_t=0.0 kW)
    Note over L5: Layer 5 Policy Evaluation:<br/>1. Verifies Bioregional Treaty Curtailment Rules<br/>2. Enforces non-negotiable Tier 1 Ecological Floor<br/>3. Authorizes Immediate Intertie Curtailment Directive
    L5->>L6: POST l5_l6.sock: Dispatch Curtailment Directive
    Note over L6: Layer 6 Semantic Camouflage:<br/>1. Mundane Semantic Camouflage Filter sanitizes internal telemetry<br/>2. Drafts conventional utility "Automated Demand-Response Trip Notice"<br/>3. Prepares external actuation payload
    L6->>L7: POST l6_l7.sock: External Actuation Intent (Grid Contactor Open Command)
    Note over L7: Layer 7 DMZ Execution:<br/>1. Drives VLAN 40 isolated relay actuator<br/>2. Logs statutory PUC/FERC compliance record<br/>3. Updates municipal DES threat model
    L7->>Breaker: Open Physical Grid-Tie Contactor (Export = 0.0 kW)
    Breaker-->>L7: Contactor Open Confirmation (Aux Microswitch Feedback)
    L7-->>L6: Actuation Confirmed (Status: CURTAILED)
    L6-->>L5: Upward Loop Closed
    L5-->>Steward: Push WSS Alert: "Tier 5 Export Curtailed via Intent U-Turn. Baselines 100% Secured."
```

### 2.5. Streaming WebSocket Multiplexer (`/ws/v1`)

The Companion App establishes a persistent, bi-directional WebSocket connection to `wss://collective.local:8443/ws/v1` authenticated strictly via the `Sec-WebSocket-Protocol` subprotocol header:
```http
Sec-WebSocket-Protocol: collective-v1, [SESSION_TOKEN]
```
*(Query-parameter authentication such as `?auth=...` is permanently rejected with HTTP 400 Bad Request to eliminate credential leakage in reverse-proxy access logs).*

#### Multiplexing Channels Specification
Clients subscribe to HLC-ordered topic-delta frames scoped by their `AppCapabilityManifestV1`:
1. **`telemetry` (Layer 1 & Layer 2):** 10 Hz fixed-point SI sensor samples, battery SoC (`bp`), solar irradiance, Kalman innovation residuals ($d_M^2 < \gamma$), Enveloping boundary gauges (`cB`, `mW`, `mK`), and Quality Gate G6 airgap security alerts.
2. **`ledger` (Layer 3):** RocksDB WAL commit receipts, Automerge CRDT clock ticks, Bilateral Clearing Channel balance updates (`_uj`), Asymptotic ERC Firewall multiplier alerts, and `collective:thermodynamicProof` digests.
3. **`execution` (Layer 4):** 10 Hz Wasmtime VM token positions, active BPMN activity IDs (`PRIMARY_PRODUCTION`, `INPUT_SOURCING`, `ISSUE_REMEDIATION`), 3-Tier Hardware Cascade events, fuel meters, and 5-Tier Priority Queue alerts. *(Strictly read-only diagnostics).*
4. **`governance` (Layer 5):** Upward-yielded task gates awaiting sign-off, Slow-Path Semantic Diff precedent ballots, Ricardian Treaty ratifications, Trust Ring updates, and $V_i(t) = 1 + R_i(t)$ voting tallies.
5. **`lenses` / `intent` (Layer 6):** HLC-ordered `@frame` deltas for *The Pantry* (`pantry`), *The Workshop* (`workshop`), *The Bakery/Hearth* (`bakery`), *Enveloping Hypervisor* (`envelope`), and *Scenario Zero Forge Studio* (`scenario_zero`), plus commons chore bounties.
6. **`proxy` (Layer 7):** Autonomous grid intertie curtailment breaker trips, good-faith DES municipal alerts, `BANK-LOT402-CHECKING` & Green Amazon carapace updates, Scavenged L7 tribute drains, and Dependency Ratio (`dependency_ratio_bp`) recalculations.

### 2.6. Comprehensive REST & WebSocket API Endpoint Catalog

All API endpoints are served by `col-gatewayd` on **VLAN 30 Port 8443 (TLS 1.3 HTTPS/WSS)** and loopback **HTTP JSON-RPC `:8090`** (`/api/v1/snapshot`, `/api/v1/l2_pins`) for the in-game companion bridge. **Read-Only Protection Invariant:** All mutating HTTP verbs (`POST`, `PUT`, `DELETE`, `PATCH`) targeting `/api/telemetry` or lower-layer diagnostic paths (`/api/v1/l1/*`..`/api/v1/l5/*` and `/api/v1/l7/*`, with any Sprint 10 test bypasses formally deprecated) are rejected with **`HTTP 405 Method Not Allowed`**; all human mutations enter strictly through Layer 6 Semantic endpoints (`/api/l6/v1/*` and `/api/v1/l6/*`) backed by hardware/Web Crypto signatures.

| Endpoint | Method / Proto | Auth Scope | Description | Backend Daemon / Source |
|:---|:---|:---|:---|:---|
| `/api/v1/auth/pair` | `POST` | Public (Token) | Complete physical QR pairing (`#pair_token`); register client DID pubkey. | `col-gatewayd` $\leftrightarrow$ `col-kmsd` |
| `/api/v1/auth/refresh` | `POST` | `session:refresh` | Refresh active JWT session token before 120s TTL expiry. | `col-kmsd` |
| `/api/v1/node/status` | `GET` | `telemetry:read` | Node DID, uptime, VLAN network status, 9-daemon peer counts. | `collective-supervisor` |
| `/api/v1/layers/summary` | `GET` | `telemetry:read` | Aggregate snapshot across ALL Layers (L1 through L7). | `col-gatewayd` (Multi-Daemon) |
| `/api/v1/snapshot` | `GET` | `telemetry:read` | Loopback `:8090` live `SharedStackRuntime` JSON snapshot (`companion_l6.js`). | `col-gatewayd` (`SharedStackRuntime`) |
| `/api/v1/l2_pins` | `GET` / `POST` | `l2:bridge` | `VirtualPinBus` outward `0x01` SITL sensor pin bridge (`daemon_client.js`). | `col-gatewayd` (`SharedStackRuntime`) |
| **Diagnostics (STRICTLY READ-ONLY — `HTTP 405` ON MUTATION)** | | | | |
| `/api/telemetry` | `GET` | `telemetry:read` | Read-only UHAI telemetry drain (`POST`/`PUT`/`DELETE` $\to$ `HTTP 405`). | `col-gatewayd` / UHAI SPSC |
| `/api/v1/l1/airgap/stats` | `GET` | `telemetry:read` | Hardware Airgap Filter dropped (`0x01`) vs accepted (`0x02`/`0x08`) counts. | `col-telemetryd` |
| `/api/v1/l1/hal/status` | `GET` | `telemetry:read` | Isolated fieldbus status (RS-485 Modbus, CAN-FD, I2C, `ATECC608A`). | `col-telemetryd` |
| `/api/v1/l2/telemetry/latest` | `GET` | `telemetry:read` | Most recent fixed-point SI `TelemetrySample` / `PhysicalSensorSample`. | `/uhai_telemetry_gateway` |
| `/api/v1/l2/residuals` | `GET` | `telemetry:read` | Kalman filter innovation residuals $\epsilon(t)$ and Mahalanobis $d_M^2$. | `col-meshd` |
| `/api/v1/l2/mesh/peers` | `GET` | `telemetry:read` | Reticulum RNS, LoRa SX1262, and `col-swarmd` R1 peer list. | `col-meshd` / `col-swarmd` |
| `/api/v1/l3/ledger/crdt` | `GET` | `crdt:read` | Current Automerge/Yrs CRDT state vector and HLC clock. | `col-storaged` |
| `/api/v1/l3/ledger/channels` | `GET` | `crdt:read` | Active Bilateral Clearing Channels ($B_{u \to v}$, credit limits in `_uj`). | `col-storaged` |
| `/api/v1/l3/ledger/erc` | `GET` | `crdt:read` | Current ERC multiplier $\lambda_{\mathrm{ERC}}$ and resource extraction ratios. | `col-storaged` |
| `/api/v1/l3/ledger/wal` | `GET` | `crdt:read` | RocksDB append-only WAL immutable receipt digests. | `col-storaged` |
| `/api/v1/l4/workflows` | `GET` | `bpmn:review` | Active BPMN 2.0 DAG workflows (`PRIMARY_PRODUCTION`, `INPUT_SOURCING`, `ISSUE_REMEDIATION`). | `col-execd` |
| `/api/v1/l4/workflows/:id` | `GET` | `bpmn:review` | Read-only diagnostic detail for single workflow (tokens, 3-tier cascade state). | `col-execd` |
| `/api/v1/l4/priority-queue` | `GET` | `bpmn:review` | 5-Tier Priority Queue load allocation and shedding status. | `col-execd` |
| `/api/v1/l4/wasm-fuel` | `GET` | `bpmn:review` | Live Wasmtime instruction and memory fuel consumption meters. | `col-execd` |
| *(EXCISED)* `/api/v1/l4/workflows/:id/step` | **EXCISED** | **N/A** | **DELETED PER INVARIANT 7: Zero mutations allowed on Layer 4 (`HTTP 405`).** | **N/A (Forbidden)** |
| **Layer 5 Governance Projections (Read-Only Hood + Signed L6->L5 Actions)** | | | | |
| `/api/v1/l5/approvals/pending` | `GET` | `gov:review` | List upward-yielded task gates and Semantic Diff ballots awaiting sign-off. | `col-kmsd` |
| `/api/v1/l5/approvals/:id/resolve` | `POST` | `gov:approve` | Resolve yielded task gate (`APPROVE` / `REJECT`) via L6 Read-Back signed digest. | `col-kmsd` |
| `/api/v1/l5/treaties` | `GET` | `ballot:voter` | Pending and ratified Tripartite Ricardian Treaties. | `col-kmsd` |
| `/api/v1/l5/treaties/:cid/ratify` | `POST` | `ballot:voter` | Ratify Ricardian Treaty with hardware/Web Crypto DID signature. | `col-kmsd` |
| `/api/v1/l5/trust-ring` | `GET` | `gov:review` | Concentric trust rings ($R_0 \to R_6$), Dijkstra graph, $V_i(t) = 1 + R_i(t)$. | `col-kmsd` |
| `/api/v1/l5/credit-limits` | `GET` | `gov:review` | Bilateral mutual credit allowances $[-C_{u \to v}, +C_{v \to u}]$ (`_uj`). | `col-kmsd` |
| `/api/v1/l5/assemblies/active` | `GET` | `ballot:voter` | Active node membership ($N_s$) ballots & Slow-Path precedent dockets. | `col-kmsd` |
| `/api/v1/l5/assemblies/:id/vote` | `POST` | `ballot:voter` | Submit signed zero-knowledge BBS+ or $V_i(t)$ referendum vote. | `col-kmsd` |
| **Layer 6 Multi-Lens Semantic Surface & Scenario HTML5 Shells (`AMEND-WAVES-AB-V3.3`)** | | | | |
| `/l6/zero/genesis` | `GET` | `lens:zero.genesis` | Vanilla HTML5 Genesis Beacon / Bootstrap wizard (`<= 256 MiB` OS / `<= 512 MiB` app RAM). Served over HTTPS in `LEGACY_BEACON_BOOTSTRAP` until local VLAN 30 Merkle + Three Sovereign Libraries sync triggers `< 100 ms` `col-kmsd` key zeroization & `64 MiB` stateless proxy demotion (`/actions/rebuild`). | `col-gatewayd` / `col-adversaryd` |
| `/l6/{tau,sigma,gamma,alpha,beta}/*` | `GET` | Scenario Shells | Vanilla HTML5 WebComponent shells (`zero` external framework runtime): `tau/{onboard,recovery,evolution,decommission}`, `sigma/{genesis,rest,workbee,evolution,decommission}`, `gamma/{cultivation,cultivation-genesis,pantry,hearth,evolution,decommission}`, `alpha/workshop`, `beta/{courier,mobility,montage}`. | `col-gatewayd` |
| `/api/l6/v1/frame?lens=<id>` | `GET` | `intent:author` | JSON-LD 1.1 `@frame` projection filtered to a registered `AppCapabilityManifestV1`. | `col-commonsd` |
| `/api/l6/v1/shacl/<intent_type>` | `GET` | `intent:author` | Declarative SHACL fixed-point SI input schema & edge unit-localization rules (`@vocab: null`). | `col-commonsd` |
| `/api/l6/v1/semantic-diffs` | `GET` | `intent:author` | Decompiled Layer 4 hard-blocks & Layer 5 Slow-Path jurisprudence diffs. | `col-commonsd` |
| `/api/l6/v1/lifecycle` | `GET` / `POST` | `lens:lifecycle.v1` | Autopoietic Node Lifecycle Triad: `NodeGenesisIntent`, `NodeEvolutionIntent` (`NodePolicyProfileV50` + `NodeFitnessVectorV50` + 10k-tick Oasis canary hash, Pareto `>5000 bp` vs `>=6667 bp`), & 6-Gate `NodeDecommissionIntent` (`CELLULAR_NODE_MERGER`, `TombstoneAndSuccessorManifestV50`, `<100 ms` KMS wipe). | `col-commonsd` / `col-kmsd` / `col-execd` |
| `/api/l6/v1/ontology` | `GET` / `POST` | `lens:ontology.v1` | 6-Stage `OntologyLifecycleIntent` (`OntologyLifecycleRecordV50`: `G_dialect`, `@vocab: null` QUDT/SHACL, `RDFC-1.0`, `Context_CID` + 72h Ethical Design Veto, Substrate Drift & Sigma `>= 3` `UNCLAIM_GUILT_FREE` $\to$ `DrudgeryAutomationQuestIntent`, Stage 6 `@context` aliases). | `col-commonsd` / `col-storaged` |
| `/api/l6/v1/mobility` | `GET` / `POST` | `lens:beta.mobility.v1` | Domain C `PassengerMobilityIntent` (unconditional single-rider `accessibilityPriorityOverride == true`, `0 BCC`, `<= 15,000 um` step, `<= 833 bp` slope, `<= 510–550 cB` cabin, `< 500 ms` `Omicron` exit), `SharedMobilityCustodyLeaseV50` (`gpsTrackingHardwareInstalled == false`), `NoTransitPolygonAmendment`, & `L7-BETA-GTFS-05` feed. | `col-commonsd` / `col-execd` |
| `/api/l6/v1/montage` | `GET` / `POST` | `lens:beta.montage.v1` | `VehicleCustodyLeaseIntent` (`AutonomousRoamLeaseV50`, Faraday GNSS switch `ROAM_FREE_ZERO_GPS_TELEMETRY_R0`) and 2PC atomic 4-scenario `ConvivialExcursionMontageV50` (`Beta` + `Alpha` + `Gamma` + `Eta`/`Zeta`). | `col-commonsd` / `col-execd` / `col-storaged` |
| `/api/l6/v1/pantry` | `GET` / `POST` | `lens:pantry` | *The Pantry* Lens + Gamma additive `@graph`: Arrhenius TTL lots, weekend-detour `L6AnonymousDemandLease`, `L3SurplusOffer`, `AnonymousSanctuaryTicketV50` (`R0_GUEST`), `agro:` $\leftrightarrow$ `need:` `GN 1/1` crates & `coverCropLivingSoilSealed`. | `col-commonsd` / `col-storaged` |
| `/api/l6/v1/workshop` | `GET` / `POST` | `lens:workshop` | *The Workshop* Lens + Alpha additive `@graph`: usage wear (`ug_rms`), `ToolCheckoutIntent`, $R_0$ `PersonalSlotIntent`, $\mathbf{C}_{\mathrm{prod}}$, `MaterialStockLotV50` (`pre_cut_bypass_flag`, offcuts), `VisualArtifactBundleV50`, `RecursiveCompositeNodeV50`, & `AnonymousRepairSanctuaryTicketV50`. | `col-commonsd` / `col-execd` |
| `/api/l6/v1/bakery` | `GET` / `POST` | `lens:bakery` | *The Bakery/Hearth* Lens + Gamma additive `@graph`: Dual-Loop $N_s$/$N_p$, 85/15 *montage*, Bigelow $F_0$, BBS+ allergen latches, & `agro:` $\leftrightarrow$ `need:` stoichiometric demand manifests. | `col-commonsd` / `col-kmsd` |
| `/api/l6/v1/scenario-zero` | `GET` / `POST` | `lens:zero` | *Scenario Zero Forge Studio*: Khronos L5 WG RFCs, 5-phase BPMN, $\lambda$ entropy, TeX Asymptote, Substrate Drift. | `col-commonsd` / `col-kmsd` |
| `/api/l6/v1/envelope` | `GET` / `POST` | `lens:envelope` | *Enveloping Node Hypervisor* Lens: `cB`/`mW`/`mK`/`GardenPlotScope` leases, `<100 ms` Fast-Path preemptions, Slow-Path votes. | `col-commonsd` / `col-kmsd` |
| `/api/v1/l6/intent/author` | `POST` | `intent:author` | Author, localize edge units to fixed-point SI (`17`-code QUDT), and commit Two-Phase Read-Back Intent. | `col-commonsd` |
| `/api/v1/l6/bounties` | `GET` | `intent:author` | Discover active commons work & `DrudgeryAutomationQuestIntent` bounties (`bounty.jsonld`). | `col-commonsd` |
| **Layer 7 Legacy Carapace & Green Amazon Wrapper (Strictly Isolated DMZ)** | | | | |
| `/api/v1/l7/status` | `GET` | `proxy:read` | Cooperative Carapace status, `BANK-LOT402-CHECKING` (`_cents`), tax reserves. | `col-adversaryd` |
| `/api/v1/l7/grid/curtailment` | `GET` | `proxy:read` | Utility grid intertie status, physical breaker state, export (`_mw`). | `col-adversaryd` |
| `/api/v1/l7/des/citations` | `GET` | `proxy:read` | Good-faith DES threat level (`0..3`), citation logs, FSM state. | `col-adversaryd` |
| `/api/v1/l7/terminal-decoupling` | `GET` | `proxy:read` | Dependency ratio `dependency_ratio_bp` ($D_t \to 0$), autarky cycles, Scenario Omega meter. | `col-adversaryd` |
| `/api/v1/green_amazon/catalog` | `GET` | `proxy:read` | External L7 procurement/surplus offset catalog (`L7GreenAmazonCatalogItem`). | `col-gatewayd` (L7 Proxy) |
| `/api/v1/legacy_bank/account` | `GET` | `proxy:read` | `BANK-LOT402-CHECKING` (`$20,000.00` / `2,000,000 cents`) reserve & tx journal. | `col-gatewayd` (L7 Proxy) |
| **Streaming WebSocket** | | | | |
| `/ws/v1` | `WSS` | `telemetry:read` | 10 Hz HLC-ordered topic-delta WebSocket multiplexer (scoped per lens manifest). | Real-time UHAI / Bus |

#### Detailed Specifications of Dedicated Endpoints (Canonical Fixed-Point SI)

##### 1. Layer 5 Governance: `GET /api/v1/l5/approvals/pending`
- **Protocol:** HTTPS REST `GET`
- **Authorization:** `Bearer [SESSION_TOKEN]` with scope `gov:review`
- **Description:** Returns all upward-yielded task gates and Slow-Path Semantic Diff dockets currently paused inside Layer 4 Wasmtime VMs awaiting human deliberation.
- **Response `200 OK`:**
  ```json
  {
    "pending_count": 1,
    "approvals": [
      {
        "yield_id": "y_8492_01",
        "workflow_id": "Workflow_Chore_8492",
        "workflow_token_id": "tok_99182",
        "gate_id": "Gate_Quality_Inspection",
        "title": "Chore #8492: Quality Inspection of 5x PETG Valves",
        "claim_handle": "0xfa88910e4c21a09b338172de901a4472c80911fe2b308812",
        "description": "Physically inspect 5x 3D-printed PETG irrigation valves for dimensional fit.",
        "escrow_uj": 45000000000000,
        "yield_timestamp_hlc_ms": 1795364100000,
        "priority_tier": 4,
        "plain_language_read_back": "You are ratifying the successful completion of Chore #8492 (handle 0xfa88...8812). Approving releases 45,000,000,000,000 uJ (45.00 MJ / 12.50 Exergy Units) from escrow and advances the irrigation deployment workflow."
      }
    ]
  }
  ```

##### 2. Layer 5 Governance: `POST /api/v1/l5/approvals/:id/resolve`
- **Protocol:** HTTPS REST `POST`
- **Authorization:** `Bearer [SESSION_TOKEN]` with scope `gov:approve`
- **Description:** Resolves an upward-yielded task gate. Verifies the steward's Web Crypto Ed25519 signature over the Stage 4 Deterministic Read-Back digest (`sha256_readback_digest`), updates Layer 5 voting/approval state (`V_i(t) = 1 + R_i(t)`), and dispatches the execution token downward across `l4_l5.sock` to `col-execd`.
- **Request Body:**
  ```json
  {
    "resolution": "APPROVE",
    "rationale": "Inspected all 5 valves in Workshop Bay 2; metric threads and O-rings meet tolerance specs.",
    "ed25519_signature": "7f8b9a...e3f1c2",
    "steward_did": "did:peer:z6MkhaX...node01"
  }
  ```
- **Response `200 OK`:**
  ```json
  {
    "status": "RATIFIED_APPROVED",
    "yield_id": "y_8492_01",
    "workflow_token_id": "tok_99182",
    "released_escrow_uj": 45000000000000,
    "l4_dispatch_confirmed": true,
    "transaction_receipt_cid": "bafyreib24...9182"
  }
  ```

##### 3. Layer 7 Legacy Carapace: `GET /api/v1/l7/status`
- **Protocol:** HTTPS REST `GET`
- **Authorization:** `Bearer [SESSION_TOKEN]` with scope `proxy:read`
- **Description:** Comprehensive read-only snapshot of the Layer 7 Cooperative Legal Carapace sandboxed in DMZ VLAN 40 (all quantities in canonical fixed-point integers).
- **Response `200 OK`:**
  ```json
  {
    "layer": 7,
    "timestamp_hlc_ms": 1795364050000,
    "daemon": "col-adversaryd",
    "vlan": 40,
    "threat_level": { "level": 1, "label": "STANDARD", "multiplier_bp": 12500 },
    "municipal_fsm": {
      "state": "IDLE",
      "active_citations": 0,
      "accumulated_fines_cents": 0,
      "cure_deadline_days": 0
    },
    "grid_intertie": {
      "state": "EXPORTING",
      "export_residual_mw": 4200000,
      "live_export_mw": 4200000,
      "curtailment_active": false,
      "breaker_actuator_healthy": true
    },
    "carapace_finances": {
      "account_id": "BANK-LOT402-CHECKING",
      "operating_cash_cents": 2000000,
      "monthly_bills_cents": 22000,
      "tax_reserve_cents": 385000,
      "labor_bifurcation_compliant": true,
      "w2_employees_registered": 2
    },
    "severance_protocol": {
      "dependency_ratio_bp": 820,
      "autarky_phase": 3,
      "terminal_decoupling_armed": false
    },
    "records_firewall": {
      "zero_dids_stored": true,
      "zero_keys_stored": true,
      "naacp_alabama_certified": true
    }
  }
  ```

##### 4. Layer 7 Legacy Carapace: `GET /api/v1/l7/grid/curtailment`
- **Protocol:** HTTPS REST `GET`
- **Authorization:** `Bearer [SESSION_TOKEN]` with scope `proxy:read`
- **Description:** Real-time diagnostics for the physical utility grid-tie intertie contactors on VLAN 40.
- **Response `200 OK`:**
  ```json
  {
    "intertie_id": "Intertie_480V_GridTie_01",
    "status": "CURTAILED_AUTONOMOUS",
    "breaker_contactors_open": true,
    "live_export_mw": 0,
    "export_residual_mw": 0,
    "last_curtailment_hlc_ms": 1795364050021,
    "curtailment_reason": "ECOLOGICAL_FLOOR_PROTECTION_L5_U_TURN",
    "curtailment_history_24h": [
      {
        "timestamp_hlc_ms": 1795364050021,
        "duration_ms": 240000,
        "shed_mw": 6800000,
        "trigger": "Storm cloud front dropped solar generation 80%"
      }
    ]
  }
  ```

### 2.7. The Five-Part Layer 6 Application Lens Developer Contract

Every specialized Application Lens (whether web PWA, workshop e-ink tablet, or screenless voice/NFC appliance) interfaces with the local **Layer 6 Semantic Daemon (`col-commonsd` + `col-gatewayd`)** under an identical **Five-Part Developer Contract**:

1. **Part 1 — Capability Declaration (`AppCapabilityManifestV1` Nutrition Label):**
   * Every lens embeds a content-addressed manifest declaring: (a) read-only W3C JSON-LD classes queried, (b) writable SHACL intent types emitted, (c) explicit `granted_rbac_mask` capability scopes (e.g., `lens:pantry`, `lens:workshop`), and (d) enforceable privacy flags (`zero_biometrics: true`, `zero_calendar_surveillance: true`).
   * **Zero-Trust Lens Isolation:** *The Pantry* cannot query *Scenario Zero* git commits or *The Workshop*'s `PersonalSlotIntent` toolpaths; `col-gatewayd` strips unauthorized graph branches before serialization.
2. **Part 2 — VLAN 30 TLS 1.3 `#pair_token` Scoped `did:peer` Pairing:**
   * Lenses discover `_collective._tcp.local` on VLAN 30 (`:8443`), extract the fragment-only `#pair_token`, generate a non-exportable Web Crypto Ed25519 keypair (`extractable: false`), and receive a `did:peer` session token whose scopes are intersected strictly with the lens's `AppCapabilityManifestV1`.
3. **Part 3 — W3C JSON-LD `@frame` Projection & `/ws/v1` Topic Deltas:**
   * Rather than pulling raw database dumps, lenses fetch `/api/l6/v1/frame?lens=<id>` using W3C JSON-LD 1.1 `@frame` documents and subscribe to HLC-ordered `/ws/v1` topic deltas (`pantry`, `workshop`, `bakery`, `envelope`, `scenario_zero`, `proxy`). Lenses hold **zero authoritative business logic**.
4. **Part 4 — Declarative SHACL Fixed-Point SI Inputs & Edge SI Localization Functor (`17`-Code Unified Dictionary):**
   * Lenses render forms directly from `/api/l6/v1/shacl/<intent_type>` shapes (`@vocab: null`).
   * **Edge Localization Functor ($\mathcal{U}_{\mathrm{loc}} \leftrightarrow \mathrm{SI}_{\mathrm{fixed}}$):** Humans work comfortably in craft units at the Layer 6 edge (`78.00%` baker's hydration, `1.50 inches`, `165.2 °F / 74.0 °C`, `42.0 dBA`, `1.30 kWh`), which the lens and `col-gatewayd` deterministically normalize into the **Unified 17-Code QUDT 64-Bit Fixed-Point SI Dictionary** (`uJ`, `mW`, `mV`, `mK`, `mg`, `mL`, `um`, `mm`, `cm3`, `bp`, `cB`, `ms`, `cents`, `mpH`, `ppm`, `ug_m3`, `ug_rms`) — converting `mB` (`0.01 dBA`) $\to$ `cB` (`/ 10`), `J` $\to$ `uJ` (`* 10^6`), `s` $\to$ `ms` (`* 1000`), `ng/m^3` $\to$ `ug/m^3` (`/ 1000`), `kg` $\to$ `mg` (`* 10^6`), `minorUnits` $\to$ `cents`, and `schema.collective.org/v5/*` $\to$ `w3id.org/collective/v1/` before leaving Layer 6. (Web Remediation Note tracked under `STORY-19.2`: update [core/1_simulation/src/web/js/companion_l6.js:46,51](file:///Users/raffaine/dev/collective/core/1_simulation/src/web/js/companion_l6.js#L46-L51) `formatExergyMj` & `formatSignedExergyMj` from `/ 1e9` to `/ 1e12` for exact `uJ -> MJ`, matching `execd_self_host.hpp:324`).
5. **Part 5 — Two-Phase `Draft -> Deterministic Read-Back -> Hardware Sign` Commit & Domain B Outbox:**
   * No action commits in one blind tap. Every intent traverses: (1) **Draft**, (2) **Deterministic Read-Back** displaying *both* localized craft expressions and canonical SI integers (`"Hold core temp >= 74.0 °C (347,150 mK) for 120,000 ms"`), and (3) **Hardware/Web Crypto Signature** (`500 ms` hold for treaties/allocations).
   * Offline field lenses enqueue signed intents into the **Domain B Automerge CRDT Outbox** tagged with monotonic `X-Collective-Sequence` and causal dependency vectors for deterministic replay upon mesh reconnect.

---

## 3. Comprehensive 7-Layer Visualizers & Feature Maps

### 3.1. Layer 1: Physical Reality & Hardware Abstraction Visualizer (`col-telemetryd`)
- **Fieldbus Hardware Monitor:** Real-time diagnostics for isolated RS-485 Modbus RTU (`/dev/ttyUSB0`), CAN-FD, and I2C (`/dev/i2c-1`) on VLAN 10.
- **Hardware Cryptography Inspector:** ATECC608A secure element status, hardware root public key fingerprint, monotonic counter attestation.
- **Quality Gate G6 Airgap Filter Gauge:** Real-time counters displaying accepted hardware root frames (`0x02`, `QUALITY_HARDWARE_ROOT`) vs dropped simulation frames (`0x01`, `QUALITY_SIMULATED`).
- **Autonomous First-Order Safety Indicators:** Physical status of Klixon 75°C thermal snap switches, ASME spring-loaded pressure relief valves, and 400A Class T DC bus fuses.

### 3.2. Layer 2: Cybernetic Membrane & Mesh Visualizer (`col-meshd`)
- **Multi-Physics Membrane Telemetry:** Normalized fixed-point SI gauges: solar irradiance (`mW/m^2`), battery SoC (`bp`), state of health (`bp`), cistern volume (`mL`), hydraulic bus pressure (`Pa`), and domain-blind Enveloping partition acoustics (`cB`) and breaker draw (`mW`).
- **Kalman Innovation Residuals $\epsilon(t)$:** Folded-normal Mahalanobis distance innovation residual gauge ($d_M^2 < \gamma$). Anomalies identify PV bypass diode shorts, cell dendrites, or pipe bursts prior to catastrophic failure.
- **The Five Invariant Safety Predicates ($\Phi$):** Active status of hardware reflex boundaries ($\Phi_{\text{bound}}, \Phi_{\text{slew}}, \Phi_{\text{dwell}}, \Phi_{\text{lease}}, \Phi_{\text{safe}}$).
- **Reticulum RNS Mesh, Swarm & DTN Spool:** Reticulum interface status, LoRa SX1262 link SNR/RSSI, 802.11s Wi-Fi mesh neighbors, `col-swarmd` R1 peer clusters, and DTN 50 MB Sovereign Library spool utilization.

### 3.3. Layer 3: Thermodynamic Ledger Visualizer (`col-storaged`)
- **Proof-of-Thermodynamic-Work (PoTW):** Minted Exergy Credits ($\mathcal{E}$) grounded in net physical useful work ($1.0\text{ credit} \equiv 3.6\text{ MJ} \equiv 1.0\text{ kWh}$). Continuous exponential demurrage decay curve ($\mathcal{E}(t) = \mathcal{E}_0 e^{-\lambda t}$).
- **RocksDB Append-Only WAL & Automerge CRDT:** Immutable storage log verification, hybrid logical clock (HLC) sync ($\le 500\,\text{ms}$ drift), conflict-free state vector DAG.
- **Pairwise Bilateral Clearing Channels ($BCC$):** Live credit channel balances ($B_{u \to v} + B_{v \to u} = 0$), credit window bounds $[-C_{u \to v}, +C_{v \to u}]$, chained HTLC in-flight escrows.
- **Asymptotic Ecological Replacement Cost (ERC) Firewall:** Real-time $\lambda_{ERC}$ multiplier visualizer with pre-division clamp guard tripping at 99% carrying capacity ($R_{\mathrm{curr}} / R_{\mathrm{cap}} \ge 0.99 \implies \infty$).

### 3.4. Layer 4: Deterministic Orchestrator Diagnostics (Strictly Read-Only) (`col-execd`)

*Crucial Constraint: Players DO NOT accept tasks, sign off on work, or perform mutations on Layer 4. This layer is strictly read-only diagnostics for troubleshooting running state machines.*

- **BPMN 2.0 XML Process DAG Inspector:** Visual diagnostic graph of executing activity nodes (`startEvent`, `serviceTask`, `exclusiveGateway`, `intermediateCatchEvent`, `endEvent`).
- **Live Wasmtime Execution Tokens:** Visual representation of execution tokens advancing through state machines at 10 Hz with instruction and memory fuel gauges.
- **5-Tier Priority Queue Status:** Live meters displaying loads and shedding states across Tier 1 Ecological Floors, Tier 2 Survival Baselines, Tier 3 Bioregional Mutual Aid, Tier 4 Discretionary Workflows, and Tier 5 Legacy Export.
- **Active Upward Yield Inspector:** Displays paused tasks that have emitted `YIELD_UPWARD_L5` packets across `l4_l5.sock` awaiting Layer 5 governance resolution.

### 3.5. Layer 5: Polycentric Governance & Web of Trust Visualizer (`col-kmsd` / `col-governanced`)

Layer 5 is the supreme brain of the Sovereign Stack. It is the exclusive locus for civic deliberation, peer standing evaluation, treaty ratification, and task approvals.

#### 1. Polycentric Trust Ring & Credential Graph Inspector
- **Trust Rings $R_0 \to R_6$ Visualizer:** Concentric radar display mapping peers across $R_0$ (Self/Home), $R_1$ (Node), $R_2$ (Valley), $R_3$ (Watershed), $R_4$ (Bioregion), $R_5$ (Continent), and $R_6$ (Planetary).
- **Dijkstra Graph Distance & Vouch Paths:** Real-time shortest-path trust routing, peer vouching attestations, and Safe Harbor Severance exclusions (-1.0 edge weight with ZK flag).
- **W3C BBS+ Zero-Knowledge Credentials:** Verification deck for `SkillCredential`, `ResidencyCredential`, and `StewardStandingCredential` allowing selective attribute disclosure without deanonymization.

#### 2. Upward-Yielded Governance Approval Deck (The Civic Approval Desk)
- **Pending Task Gate Approvals:** Dedicated card interface displaying tasks yielded by Layer 4 (chore sign-offs, quality inspections, tool maintenance, escrow releases).
- **Dual Action Sign-Off:**
  - `[ ✕ REJECT & COMPENSATE ]`: Rejects completion, initiates dispute resolution or rolls back BPMN workflow via compensatory saga.
  - `[ ✓ RATIFY & RELEASE ESCROW ]`: Generates Web Crypto Ed25519 signature, releases locked exergy credits from Layer 3 escrow, pushes completion token down to Layer 4 across `l4_l5.sock`.

#### 3. Tripartite Ricardian Treaty Ratification Engine
- **Three-Pane Cryptographic Reviewer:**
  - *Pane 1 (Plain Human Prose):* Legal covenants authored in Markdown.
  - *Pane 2 (JSON-LD Machine Schema):* Inter-node flow limits, exergy clearing tariffs, mutual credit bounds $[-C_{u \to v}, +C_{v \to u}]$.
  - *Pane 3 (BPMN Invariants):* Executable state machine compiled into WASM bytecode.
- **SHA-256 Hash Verification:** Live hash validator verifying $\text{Treaty\_CID} = \text{SHA256}(\text{Text} \parallel \text{Schema} \parallel \text{Invariants})$.
- **Biometric Swipe-to-Sign Gate:** Hardware-authenticated swipe-to-sign mechanism committing steward's DID signature.

#### 4. Bicameral Assembly & Reputational Wealth Deck
- **Commons Chamber:** Referendum ballots governed by universal one-person-one-vote suffrage.
- **Stewardship Chamber:** Balances governed by Reputational Wealth ($W$), earned strictly through verified physical PoTW tasks. Displays logarithmic cap $\log_2(1+W)$, continuous half-life decay, and active Care Leave Shield protections.
- **Three-Tier Legislative Threshold Gauges:** Real-time vote tallies against Tier 1 Entrenched Core (80% double supermajority + 60-day cooloff), Tier 2 Meta-Rules (66%), and Tier 3 Ordinary Policy (50%).

#### Layer 5 C++ Data Structures (`col-kmsd/governance_types.hpp`)

```cpp
#pragma once
#include <cstdint>
#include <array>
#include <string_view>

namespace collective::governance {

inline constexpr int64_t kUniversalCivicBaselineBp = 10'000; // Non-decaying B = 1.0000

enum class YieldReason : uint8_t {
    HUMAN_TASK_GATE_COMPLETION     = 0x01,
    RESOURCE_DEFICIT_CURTAILMENT   = 0x02,
    UNRESOLVABLE_MORAL_CONFLICT    = 0x03,
    TREATY_BREACH_EXCEPTION        = 0x04,
    SUBSTRATE_DRIFT_ADAPTER_REQ    = 0x05,
    ENVELOPE_LEASE_CONTENTION      = 0x06,
    SCAVENGED_L7_BLIND_HARDBLOCK   = 0x07
};

enum class ApprovalStatus : uint8_t {
    PENDING_REVIEW       = 0x00,
    RATIFIED_APPROVED    = 0x01,
    REJECTED_COMPENSATED = 0x02,
    ESCALATED_ASSEMBLY   = 0x03
};

// Unified Node Membership Voting State: V_i(t) = 1 + R_i(t) scoped strictly to N_s
struct alignas(8) NodeMemberVoiceStateV50 {
    std::array<uint8_t, 32> member_did_hash{};
    std::array<uint8_t, 32> node_id_hash{};
    int64_t  civic_baseline_bp{kUniversalCivicBaselineBp}; // Non-decaying B = 10,000 bp
    int64_t  stewardship_bonus_bp{0};                      // Exponentially decaying R_i(t)
    int64_t  last_decay_epoch_ms{0};
    int64_t  half_life_ms{15'552'000'000LL};               // 180-day half-life in ms
    uint32_t certified_capability_mask{0};                 // Pillar II work capability mask
    uint8_t  reserved_pad[4]{0};

    [[nodiscard]] constexpr int64_t TotalVotingWeightBp() const noexcept {
        return civic_baseline_bp + (stewardship_bonus_bp > 0 ? stewardship_bonus_bp : 0);
    }
};

// Domain-blind Enveloping Node Hypervisor boundary lease enforced across L5/L4
struct alignas(8) EnvelopingBoundaryLeaseV50 {
    std::array<uint8_t, 32> lease_cid{};
    std::array<uint8_t, 32> enveloping_node_id{};
    std::array<uint8_t, 32> child_node_id{};
    int64_t  lease_start_ms{0};
    int64_t  lease_ttl_ms{7'200'000LL};         // Mandatory finite TTL (Fast-Path anti-starvation)
    int64_t  max_acoustic_cb{550};              // Centibels (e.g. 420 cB quiet, 550 cB day, 380 cB night)
    int64_t  max_power_mw{9'600'000LL};         // Milliwatts (9.6 kW house breaker ceiling)
    int64_t  max_exergy_budget_uj{5'400'000'000'000LL}; // Microjoules (uJ)
    int64_t  max_thermal_delta_mk{3'000};       // Millikelvins (+3.0 K exhaust delta)
    int64_t  bounding_box_mm[6]{0, 0, 0, 0, 0, 0}; // Spatial bounds aligned with GardenPlotScope
    uint16_t preemption_priority_tier{200};     // Tier 0/1 hazard workflows (>=900) preempt in <100 ms
    uint8_t  reserved_pad[6]{0};
};

// Memory-aligned packet received across l4_l5.sock (456B exact, keyless ClaimHandle + anonymous lease)
struct alignas(8) UpwardYieldPacket {
    uint64_t yield_id;                  // Monotonic yield identifier
    uint64_t workflow_token_id;         // BPMN execution token ID in col-execd
    uint64_t timestamp_hlc;             // Hybrid Logical Clock of yield event
    YieldReason reason;                 // Reason for upward yield / Semantic Diff
    uint8_t priority_tier;              // 1 to 5
    uint8_t reserved[6];                // Alignment padding
    char task_gate_id[64];              // BPMN activity ID (e.g. "Gate_Quality_Inspect")
    uint8_t anonymous_lease_cid[32];    // Zero-DID anonymous demand/yield lease CID
    uint8_t claim_handle[24];           // PRF-blinded L4 ClaimHandle
    uint8_t pad_handle[8];              // Preserves 64B handle slot
    int64_t required_exergy_uj;         // Canonical microjoules (1 MJ = 10^12 uJ)
    char description[256];              // Human-readable task description
    uint8_t sha256_spec_digest[32];     // Hash of task specification
};
static_assert(sizeof(UpwardYieldPacket) == 456, "UpwardYieldPacket must be exactly 456 bytes.");

// Memory-aligned resolution emitted back across l4_l5.sock (416B exact)
struct alignas(8) GovernanceResolutionPacket {
    uint64_t yield_id;                  // Matching yield identifier
    uint64_t resolution_hlc;            // Timestamp of resolution
    ApprovalStatus status;              // RATIFIED_APPROVED or REJECTED
    uint8_t trust_ring;                 // R0 through R6
    uint8_t reserved[6];                // Alignment padding
    char steward_approver_did[64];      // DID of approving steward
    uint8_t ed25519_signature[64];      // Web Crypto / ATECC608A signature
    int64_t released_escrow_uj;         // Canonical microjoules released from escrow
    char resolution_rationale[256];     // Deliberative justification
};
static_assert(sizeof(GovernanceResolutionPacket) == 416, "GovernanceResolutionPacket must be exactly 416 bytes.");

// Tripartite Ricardian Treaty payload (280B exact)
struct alignas(8) TreatyRatificationPayload {
    char treaty_cid[65];                // SHA-256 hex string (64 chars + null)
    uint8_t trust_ring_scope;           // Maximum ring boundary (e.g. R3)
    uint8_t bicameral_tier;             // 1 = Core (80%), 2 = Meta (66%), 3 = Ordinary (50%)
    uint8_t reserved_byte;              // Natural alignment padding to offset 68
    uint32_t cooloff_seconds_remaining;// Mandatory cooloff countdown (offset 68..71)
    int64_t bilateral_credit_limit_uj;  // Credit channel bound (+/- C) in microjoules (offset 72..79)
    char counterparty_node_did[64];     // Peered Node DID (offset 80..143)
    uint8_t initiator_signature[64];    // Ed25519 signature of initiating steward (offset 144..207)
    uint8_t peer_signature[64];         // Ed25519 signature of counterparty steward (offset 208..271)
    uint8_t tail_padding[8];            // 8-byte tail alignment padding (offset 272..279)
};
static_assert(sizeof(TreatyRatificationPayload) == 280, "TreatyRatificationPayload must be exactly 280 bytes.");

} // namespace collective::governance
```

#### Layer 5 JSON Telemetry Schema (`schema_layer5_governance.json`)

```json
{
  "$schema": "https://json-schema.org/draft/2020-12/schema",
  "title": "Layer5GovernanceTelemetry",
  "type": "object",
  "required": ["layer", "timestamp_hlc_ms", "trust_ring_summary", "pending_approvals", "active_treaties"],
  "properties": {
    "layer": { "type": "integer", "const": 5 },
    "timestamp_hlc_ms": { "type": "integer" },
    "trust_ring_summary": {
      "type": "object",
      "required": ["local_did", "active_peers_count", "civic_baseline_bp", "steward_reputation_bp", "ring_counts"],
      "properties": {
        "local_did": { "type": "string" },
        "active_peers_count": { "type": "integer" },
        "civic_baseline_bp": { "type": "integer", "const": 10000 },
        "steward_reputation_bp": { "type": "integer", "minimum": 0 },
        "ring_counts": {
          "type": "object",
          "properties": {
            "R0_HOME": { "type": "integer" },
            "R1_NODE": { "type": "integer" },
            "R2_VALLEY": { "type": "integer" },
            "R3_WATERSHED": { "type": "integer" },
            "R4_BIOREGION": { "type": "integer" }
          }
        }
      }
    },
    "pending_approvals": {
      "type": "array",
      "items": {
        "type": "object",
        "required": ["yield_id", "workflow_token_id", "gate_id", "claim_handle", "escrow_uj", "status"],
        "properties": {
          "yield_id": { "type": "string" },
          "workflow_token_id": { "type": "string" },
          "gate_id": { "type": "string" },
          "claim_handle": { "type": "string" },
          "title": { "type": "string" },
          "description": { "type": "string" },
          "escrow_uj": { "type": "integer" },
          "plain_language_read_back": { "type": "string" },
          "status": { "type": "string", "enum": ["PENDING_REVIEW", "RATIFIED_APPROVED", "REJECTED_COMPENSATED"] }
        }
      }
    },
    "active_treaties": {
      "type": "array",
      "items": {
        "type": "object",
        "required": ["treaty_cid", "title", "cid_verified", "bilateral_credit_limit_uj", "status"],
        "properties": {
          "treaty_cid": { "type": "string" },
          "title": { "type": "string" },
          "cid_verified": { "type": "boolean" },
          "bilateral_credit_limit_uj": { "type": "integer" },
          "status": { "type": "string", "enum": ["PROPOSED", "IN_COOLOFF", "RATIFIED", "ACTIVE"] }
        }
      }
    }
  }
}
```

#### Layer 5 Formal State Machine: Upward Yield Approval FSM

```
                          LAYER 5 UPWARD YIELD APPROVAL STATE MACHINE
                          
   [ col-execd (L4) ]
           │
           │ Emits UpwardYieldPacket (l4_l5.sock)
           ▼
  ┌─────────────────┐
  │ YIELD_RECEIVED  │ ── Monotonic yield ID assigned; HLC clock stamped
  └────────┬────────┘
           │
           ▼
  ┌─────────────────────┐
  │ POLICY_EVALUATION   │ ── Evaluates proposal against active treaties & mutual credit
  └────────┬────────────┘
           │
           ▼
  ┌─────────────────────┐
  │ CREDENTIAL_CHECK    │ ── Verifies claimant DID, BBS+ credentials & Trust Ring standing
  └────────┬────────────┘
           │
           ├── (Invalid Credentials / Treaty Violation) ──► [ REJECTED_AUTO_CANCEL ]
           │                                                        │
           ▼ (Credentials Valid)                                    │ Compensatory Saga (l4_l5.sock)
  ┌─────────────────────┐                                           ▼
  │ STEWARD_DELIBERATION│ ◄──────────────────────────────── [ col-execd Rollback ]
  └────────┬────────────┘
           │
           ├── Steward clicks [ ✕ REJECT ]
           │   Generates Rejection Packet (l4_l5.sock)
           │   ──► [ REJECTED_COMPENSATED ] ──► Compensatory Saga executed in L4
           │
           └── Steward signs [ ✓ RATIFY & RELEASE ESCROW ]
               Web Crypto Ed25519 signature validated
               ──► [ RATIFIED_APPROVED ]
                         │
                         ├── 1. Release exergy credits from Layer 3 escrow (l3_l4.sock)
                         ├── 2. Emit GovernanceResolutionPacket to Layer 4 (l4_l5.sock)
                         └── 3. Layer 4 VM advances token out of HALTED_WAIT state
```

### 3.6. Layer 6: Semantic Surface, Societal Compiler & Multi-Lens Daemon (`col-commonsd` + `col-gatewayd`)

Layer 6 is the HTTP-like semantic protocol, lifting surface ($\Pi_{\mathrm{up}}$), and societal compiler/decompiler. It assumes Layer 7 does not exist internally:

- **Local W3C JSON-LD 1.1 / SHACL Ontological Graph ($\mathcal{G}_{\mathrm{surface}}$) & 6-Stage `OntologyLifecycleIntent`:** Maintains sovereign `@vocab: null` definitions of needs, items, cultivars, recipes, tools, capability nutrition labels, and content-addressed blueprints across the three **Sovereign Libraries** (*Ontological Graph*, *Orchestration Registry*, *Physics Baseline*). Executes Stage 1 (`G_dialect` with explicit `ICD`/`DSM` and biometric bans), Stage 2 (`17`-code QUDT SI binding), Stage 3 (`RDFC-1.0` + 10k-tick canary), Stage 4 (`Context_CID` pinning + 72h $N_p$ Ethical Design Veto), Stage 5 (Dormant Equilibrium & Substrate-Drift / Sigma `>= 3` `UNCLAIM_GUILT_FREE` $\to$ `DrudgeryAutomationQuestIntent`), and Stage 6 (`@context` aliases for legacy URIs).
- **Zero-Surveillance Cohort Demand & Commons Work Bounties (`bounty.jsonld`):** Replaces speculative continuous double-auction trading with zero-knowledge-stripped `AnonymousAppetiteLeaseV50` aggregation, `AnonymousSanctuaryTicketV50` (`R0_GUEST`, `0 bp`, `0 BCC`), cooperative mutual-aid matching in canonical `_uj`, and pull-only commons work discovery.
- **Human Edge SI Localization & Deterministic Read-Back:** Translates human craft idioms (`%` hydration, `inches`, `°C`/`°F`, `dBA`, `mB`) into the unified `17`-code fixed-point SI dictionary (`uJ`, `mW`, `mV`, `mK`, `mg`, `mL`, `um`, `mm`, `cm3`, `bp`, `cB`, `ms`, `cents`, `mpH`, `ppm`, `ug_m3`, `ug_rms` with canonical `1 cB = 0.1 dBA`), rendering both forms in the mandatory Stage 4 Read-Back prior to hardware/Web Crypto signing.
- **Semantic Diff Decompiler (`L4 -> L5 -> L6`):** Translates machine `UpwardYieldPacket` hard-blocks (`SUBSTRATE_DRIFT_ADAPTER_REQUIRED`, `ENVELOPE_LEASE_CONTENTION`, `TRUE_CONSTRAINT_HARDWARE_GAP`, `SCAVENGED_L7_BLIND_HARDBLOCK`) into clear human-readable decision cards with 1-tap resolution options.
- **8 Ratified Wave A/B Vanilla HTML5 WebComponents (`<= 256 MiB / 512 MiB` RAM Ceiling):** Zero third-party JS frameworks or npm runtime telemetry: `<zero-genesis-beacon>`, `<sigma-sanctuary-latch>`, `<gamma-cultivation-hearth>`, `<alpha-parametric-bom-inspector>`, `<alpha-recursive-composite-composer>`, `<alpha-r0-privacy-shutter>`, `<beta-passenger-mobility-lens>`, `<beta-roaming-montage-composer>` (plus `<beta-no-transit-polygon-editor>` & `<beta-red-lever-intertie-panel>`).
- **Split Model Prompt-Injection Airgap & Mundane Semantic Camouflage Filter:** Untrusted external intake documents execute in an isolated quarantine sandbox; outward intents crossing `/run/collective/ipc/l6_l7.sock` translate into conventional cooperative and non-profit filings.

### 3.7. Layer 7: Legacy Proxy, Unidirectional Diodes & Protective Carapace Visualizer (`col-adversaryd`)

Layer 7 is the ablative protective boundary sandboxed in DMZ VLAN 40. It absorbs friction from the legacy state, municipal regulators, and fiat utilities while strictly shielding Layers 1–5. In V3.1 (`AMEND-WAVES-AB-V3.3`), `col-adversaryd` enforces three standardized Wave A/B interfaces across `l6_l7.sock`:
* **`L7-BETA-GTFS-05` Unidirectional Regional Transit Diode (`VLAN 40`):** Strictly inbound read-only `GTFS` / `GTFS-RT` departure & `realtime_delay_offset_s` ingestion (`outboundRiderIdentitiesTransmitted == 0`, `outboundCohortTokensTransmitted == 0`) so Domain C kneeling shuttles guarantee $\ge 420\,\mathrm{s}$ transfer buffers without ever leaking rider trips outward.
* **Legacy Beacon Demotion (`/actions/rebuild` & `< 100 ms` Zeroization):** During `LEGACY_BEACON_BOOTSTRAP`, once local VLAN 30 hardware verifies Merkle-CRDT root match on all Three Sovereign Libraries, `col-kmsd` shreds cloud keys in `< 100 ms` and rebuilds the cloud host into a `64 MiB` read-only keyless `StatelessRendezvousProxyV32`.
* **Unified Idempotent Gate 5 Decommission Teardown:** Closes external compute/ACME/DNSSEC (`_tombstone` TXT), GPO, and utility/fiscal endpoints to `l7_teardown_phi_t_cents == 0` ($\Phi_t = 0$), emitting cryptographic attestations of `zeroOutboundMemberRosterVerified` (*NAACP v. Alabama* / `LGPD`) and `zeroOutboundSomaticDataVerified`.

#### 1. Corporate Carapace & Legal Shield Monitor
- **Tripartite Legal Chassis Status:** Monitors active legal covenants:
  - *Bilateral Mutual-Aid Agreements (BMAA) under UUNAA § 6:* Non-commercial gratuitous bailments disclaiming UCC Article 2 commercial sales.
  - *Subchapter T Shared Services Agreements (SSAs) under 26 U.S.C. §§ 1381–1388:* Cost-reimbursement machinery and freight pooling at zero net margin.
  - *Utility Easements under UCEA:* Perpetual microgrid servitudes bypassing public utility transmission taxes.
- **Labor Bifurcation Status (*Alamo* Defense):** Real-time monitoring of W-2 export payroll vs non-commercial internal mutual aid, eliminating FLSA misclassification liability.
- **Doctrine of Data Non-Existence Radar (*NAACP v. Alabama*):** Cryptographic proof of data non-existence. Confirms that zero DIDs, zero private keys, zero voting ballots, and zero mesh routing topologies exist within Layer 7 custody.

#### 2. Autonomous Grid Intertie & Curtailment Monitor
- **Physical Contactors State:** Live telemetry for high-voltage DC/AC contactors connecting the microgrid to the legacy commercial utility grid on VLAN 40.
- **Export Residual Gauge $R_t$:** Real-time readout of $R_t = \max(0, E_{\text{gen}} - E_{\text{floor}} - E_{\text{storage}})$. When $R_t \le 0$, contactors autonomously open within 1 tick (100 ms).
- **Mandatory Interruptibility Covenants:** Displays contractual immunity clauses protecting the cooperative from commercial breach penalties during curtailment.

#### 3. DES Municipal Regulatory Threat Gauge (`col-adversaryd`)
- **Discrete Event Simulation (DES) Engine:** Real-time state of the municipal regulatory simulation engine (`adversary_engine.hpp`) across 4 Threat Levels:
  - *Level 0 (Benign):* Routine building permits, quiet code compliance.
  - *Level 1 (Standard):* Periodic zoning inquiries, nuisance complaints, standard inspections.
  - *Level 2 (Hostile):* Targeted code enforcement, stop-work notices, escrow holds.
  - *Level 3 (Siege):* Multi-agency taskforce raids, municipal tax liens, utility shutoff orders.
- **5-State Municipal Code FSM:** Active state tracking: `Idle` $\to$ `Inspection` $\to$ `Citation` $\to$ `StopWork` $\to$ `Hearing` $\to$ `Severance`.

#### 4. Mathematical Extraction Governors & Terminal Decoupling
- **Exergy Shield & Siphon:** Monitors fiat revenue bounds ($V \le \kappa E$) and Progressive Siphon contributions ($S(V_s) = V_s(1 - e^{-\lambda V_s})$) above living threshold $\tau_{\text{live}}$.
- **Dependency Ratio Meter ($D_t$):** Tracks asymptotic severance from legacy supply chains:
  $$D_t = \frac{E^{\text{fiat}}_t}{E^{\text{in}}_t} \longrightarrow 0$$
- **Terminal Decoupling Self-Destruct Trigger (`Scenario Omega`):** Visualizes the armed autarky trigger. When $D_t = 0.0$ is sustained for 12 lunar cycles, `col-adversaryd` dissolves the legal entity, executes `SIGTERM`, and liquidates remaining fiat into a Perpetual Purpose Trust.

#### Layer 7 C++ Data Structures (`col-adversaryd/proxy_types.hpp` — Strictly Fixed-Point SI, Zero Floats)

```cpp
#pragma once
#include <cstdint>
#include <array>

namespace collective::proxy {

enum class ThreatLevel : uint8_t {
    BENIGN   = 0x00,
    STANDARD = 0x01,
    HOSTILE  = 0x02,
    SIEGE    = 0x03
};

enum class MunicipalFsmState : uint8_t {
    IDLE       = 0x00,
    INSPECTION = 0x01,
    CITATION   = 0x02,
    STOP_WORK  = 0x03,
    HEARING    = 0x04,
    SEVERANCE  = 0x05
};

enum class GridIntertieState : uint8_t {
    DISCONNECTED         = 0x00,
    IMPORTING            = 0x01,
    EXPORTING            = 0x02,
    CURTAILED_AUTONOMOUS = 0x03,
    EMERGENCY_LOCKOUT    = 0x04
};

// Memory-aligned fixed-point payload broadcast across /ws/v1 and REST (96 bytes exact, zero floats)
struct alignas(8) LegacyProxyStatusPayload {
    uint64_t timestamp_hlc;             // [0..7]   Hybrid Logical Clock
    ThreatLevel threat_level;           // [8]      Current DES Threat Level (0..3)
    MunicipalFsmState municipal_state;  // [9]      Current 5-state municipal FSM
    GridIntertieState grid_state;       // [10]     Physical contactor state
    uint8_t records_firewall_secure;    // [11]     1 = True (Zero DIDs/Keys stored in L7)
    uint8_t reserved[4];                // [12..15] 8-byte alignment padding

    // Physical Grid Intertie Telemetry (Milliwatts)
    int64_t export_residual_mw;         // [16..23] Current R_t (mW)
    int64_t grid_export_mw;             // [24..31] Live exported power (0 mW when curtailed)
    int64_t grid_import_mw;             // [32..39] Live imported power (mW)
    uint32_t curtailment_count_24h;     // [40..43] Autonomous trips in last 24h
    uint8_t pad_curtailment[4];         // [44..47] Explicit padding

    // Carapace Financial & Municipal Telemetry (Integer Cents)
    int64_t fiat_bank_balance_cents;    // [48..55] Operating reserve (e.g. 2,000,000 cents = $20,000)
    int64_t tax_reserve_escrow_cents;   // [56..63] Quarterly payroll/sales tax reserve (rho_t)
    int64_t outstanding_fines_cents;    // [64..71] Accumulated municipal citation fines
    uint32_t active_citations_count;    // [72..75] Active open citations
    uint8_t pad_citations[4];           // [76..79] Explicit padding

    // Severance Protocol Metrics (Basis Points)
    uint32_t dependency_ratio_bp;       // [80..83] D_t in basis points (0..10000 bp -> 0)
    uint32_t lunar_cycles_autarky;      // [84..87] Consecutive cycles sustaining D_t <= 500 bp
    uint8_t terminal_decoupling_armed;  // [88]     1 = Self-destruct armed for Phase 4
    uint8_t zero_net_bill_achieved;     // [89]     1 = Surplus offset >= monthly bills (Phi_t == 0)
    uint8_t padding[6];                 // [90..95] Tail alignment padding to exact 96 bytes
};
static_assert(sizeof(LegacyProxyStatusPayload) == 96, "LegacyProxyStatusPayload must be exactly 96 bytes.");

// Inward actuation command received across l6_l7.sock (288 bytes exact, zero floats)
struct alignas(8) ExternalActuationCommand {
    uint64_t command_id;                // Unique command ID
    uint64_t timestamp_hlc;             // HLC timestamp
    uint8_t action_type;                // 0x01 = Grid Curtail, 0x02 = Fiat PO, 0x03 = DES Response
    uint8_t reserved[7];
    char reference_order_id[64];        // PO or Treaty reference ID
    int64_t max_fiat_authorization_cents; // Maximum fiat spending cap in integer cents
    char vendor_endpoint[128];          // External API / Banking webhook destination
    uint8_t l6_auth_signature[64];      // Camouflage-signed Ed25519 token
};
static_assert(sizeof(ExternalActuationCommand) == 288, "ExternalActuationCommand must be exactly 288 bytes.");

} // namespace collective::proxy
```

#### Layer 7 JSON Telemetry Schema (`schema_layer7_proxy.json` — Strictly Integer SI & Cents)

```json
{
  "$schema": "https://json-schema.org/draft/2020-12/schema",
  "title": "Layer7LegacyProxyTelemetry",
  "type": "object",
  "required": [
    "layer",
    "timestamp_hlc_ms",
    "threat_level",
    "municipal_fsm",
    "grid_intertie",
    "carapace_finances",
    "severance_protocol",
    "records_firewall"
  ],
  "properties": {
    "layer": { "type": "integer", "const": 7 },
    "timestamp_hlc_ms": { "type": "integer" },
    "threat_level": {
      "type": "object",
      "required": ["level", "label", "multiplier_bp"],
      "properties": {
        "level": { "type": "integer", "minimum": 0, "maximum": 3 },
        "label": { "type": "string", "enum": ["BENIGN", "STANDARD", "HOSTILE", "SIEGE"] },
        "multiplier_bp": { "type": "integer" }
      }
    },
    "municipal_fsm": {
      "type": "object",
      "required": ["state", "active_citations", "accumulated_fines_cents", "cure_deadline_days"],
      "properties": {
        "state": { "type": "string", "enum": ["IDLE", "INSPECTION", "CITATION", "STOP_WORK", "HEARING", "SEVERANCE"] },
        "active_citations": { "type": "integer" },
        "accumulated_fines_cents": { "type": "integer" },
        "cure_deadline_days": { "type": "integer" }
      }
    },
    "grid_intertie": {
      "type": "object",
      "required": ["state", "export_residual_mw", "live_export_mw", "curtailment_active"],
      "properties": {
        "state": { "type": "string", "enum": ["DISCONNECTED", "IMPORTING", "EXPORTING", "CURTAILED_AUTONOMOUS"] },
        "export_residual_mw": { "type": "integer" },
        "live_export_mw": { "type": "integer" },
        "curtailment_active": { "type": "boolean" },
        "interruptibility_clause_active": { "type": "boolean" }
      }
    },
    "carapace_finances": {
      "type": "object",
      "required": ["operating_cash_cents", "tax_reserve_cents", "labor_bifurcation_compliant"],
      "properties": {
        "operating_cash_cents": { "type": "integer" },
        "tax_reserve_cents": { "type": "integer" },
        "labor_bifurcation_compliant": { "type": "boolean" },
        "w2_employees_registered": { "type": "integer" }
      }
    },
    "severance_protocol": {
      "type": "object",
      "required": ["dependency_ratio_bp", "autarky_phase", "terminal_decoupling_armed"],
      "properties": {
        "dependency_ratio_bp": { "type": "integer", "minimum": 0, "maximum": 10000 },
        "autarky_phase": { "type": "integer", "minimum": 1, "maximum": 4 },
        "terminal_decoupling_armed": { "type": "boolean" }
      }
    },
    "records_firewall": {
      "type": "object",
      "required": ["zero_dids_stored", "zero_keys_stored", "naacp_alabama_certified"],
      "properties": {
        "zero_dids_stored": { "type": "boolean", "const": true },
        "zero_keys_stored": { "type": "boolean", "const": true },
        "naacp_alabama_certified": { "type": "boolean", "const": true }
      }
    }
  }
}
```

#### Layer 7 Formal State Machines

##### 1. Municipal Code Enforcement FSM
```
                     MUNICIPAL CODE ENFORCEMENT FSM (col-adversaryd)
                     
                     ┌──────────────────┐
                     │   STATE_IDLE     │ ◄─── Routine operations; 0 citations
                     └────────┬─────────┘
                              │
                              │ DES Event: Code Officer Drive-By
                              ▼
                     ┌──────────────────┐
                     │ STATE_INSPECTION │ ── Inspection notice issued (14-day cure window)
                     └────────┬─────────┘
                              │
                              ├── (BMAA / SSA Legal Camouflage Filings Satisfied) ──► [ STATE_IDLE ]
                              │
                              ▼ (Cure Window Expired without filing)
                     ┌──────────────────┐
                     │  STATE_CITATION  │ ── Fines accrue; $500–$2,500 penalty assessed
                     └────────┬─────────┘
                              │
                              ├── (Arbitration / Legal Settlement reached) ──────────► [ STATE_IDLE ]
                              │
                              ▼ (Uncured after 30 days)
                     ┌──────────────────┐
                     │ STATE_STOP_WORK  │ ── Formal administrative stop-work order issued
                     └────────┬─────────┘
                              │
                              ├── (FAA Arbitration invoked under Treaty) ───────────► [ STATE_CITATION ]
                              │
                              ▼ (Municipal Contempt / Raid)
                     ┌──────────────────┐
                     │  STATE_HEARING   │ ── Formal administrative court hearing date
                     └────────┬─────────┘
                              │
                              ▼ (Persistent non-compliance / Unresolvable zoning friction)
                     ┌──────────────────┐
                     │ STATE_SEVERANCE  │ ── Physical severance from municipal utility lines;
                     └──────────────────┘    Full off-grid islanding activated
```

##### 2. Grid Intertie & Autonomous Curtailment FSM
```
                      GRID INTERTIE CURTAILMENT FSM (col-adversaryd)
                      
                     ┌─────────────────────┐
                     │ INTERTIE_EXPORTING  │ ── Commercial export active (R_t > 0 kW)
                     └──────────┬──────────┘
                                │
                                │ Inbound ExternalActuationCommand from L6 (via L4->L5->L6 U-Turn)
                                │ Trigger: R_t <= 0.0 kW (Deficit detected)
                                ▼
                     ┌─────────────────────┐
                     │ BREAKER_ACTUATING   │ ── Relay driver pulses physical DC contactor
                     └──────────┬──────────┘
                                │
                                │ Aux microswitch confirms physical open (t < 100 ms)
                                ▼
                     ┌─────────────────────┐
                     │ INTERTIE_CURTAILED  │ ── Export = 0.0 kW; Baseline microgrid safe
                     └──────────┬──────────┘
                                │
                                ├── Emits Curtailment Confirmation to L6 across l6_l7.sock
                                ├── Logs statutory interruptibility dispatch notice
                                │
                                │ Generation recovers: R_t > 2.0 kW sustained for 300 seconds
                                │ & L5 approves intertie re-engagement
                                ▼
                     ┌─────────────────────┐
                     │ RECONNECT_COOLDOWN  │ ── Evaluates hysteresis & grid sync frequency
                     └──────────┬──────────┘
                                │
                                └── Contactor closes ──► [ INTERTIE_EXPORTING ]
```

---

### 3.8. Canonical Schemas & State Machines for the Six Application Lenses

All six specialized Application Lenses project declarative JSON-LD `@frame` views from the single local Layer 6 Semantic Daemon (`col-commonsd` + `col-gatewayd`) using strictly fixed-point SI integers (`uJ`, `mW`, `mK`, `mg`, `mL`, `mm`, `bp`, `cB`, `ms`, `cents`) and enforce the Five-Part Lens Contract (§2.7).

#### Lens 1: *The Pantry* (`lens:pantry.perishable.v1` / `schema_lens_pantry.json`)
* **Thermodynamic Regime (Perishable Biological Entropy):** Tracks continuous Arrhenius biological Time-To-Live decay across chilled (`277,150 mK` / `4.0 °C`), counter (`293,150 mK` / `20.0 °C`), and cured dry dormancy (`< 1,400 bp` moisture content) lots:
  $$\mathrm{TTL}_{\mathrm{rem}}(t + \Delta t) = \max\!\left(0,\; \mathrm{TTL}_{\mathrm{rem}}(t) - \Delta t \cdot \exp\!\left(\frac{\kappa_{\mathrm{Arrhenius}} \cdot (T_{\mathrm{storage}} - T_{\mathrm{ref}})}{1000}\right)\right)$$
* **Asynchronous Weekend-Detour Demand Throttling (Zero Calendar Surveillance):** Domestic pantry drawdowns are observed locally in Domain A $R_0$ via Layer 2 larder weight/temp telemetry. When a steward spontaneously departs for the mountains, larder consumption pauses, *The Pantry* never crosses its replenishment curve (or lets any outstanding `L6AnonymousDemandLease` silently expire at `expiry_hlc_ms`), throttling neighborhood bakery/hearth production with **zero GPS tracking, zero calendar inspection, and zero push-notification nagging**.
* **Pre-Spoilage `SurplusLeaseOffer` (`L3SurplusOffer`):** Whenever $\mathrm{TTL}_{\mathrm{rem}} \le 86{,}400{,}000\,\mathrm{ms}$ (`24 hours`) while unconsumed, *The Pantry* automatically emits an anonymous Ring $R_1$ `SurplusLeaseOffer` so neighbors claim perishables before Layer 1 spoilage.

```json
{
  "$schema": "https://json-schema.org/draft/2020-12/schema",
  "title": "LensPantryPerishableState",
  "type": "object",
  "required": ["lens_id", "timestamp_hlc_ms", "detour_mode_active", "inventory_lots", "demand_leases", "surplus_offers"],
  "properties": {
    "lens_id": { "type": "string", "const": "lens:pantry.perishable.v1" },
    "timestamp_hlc_ms": { "type": "integer" },
    "detour_mode_active": { "type": "boolean" },
    "inventory_lots": {
      "type": "array",
      "items": {
        "type": "object",
        "required": ["item_id", "batch_minted_sim_s", "nominal_ttl_sim_s", "remaining_ttl_sim_s", "storage_temp_mk", "moisture_content_bp", "quantity_units", "replenish_threshold_units"],
        "properties": {
          "item_id": { "type": "string" },
          "batch_minted_sim_s": { "type": "integer" },
          "nominal_ttl_sim_s": { "type": "integer" },
          "remaining_ttl_sim_s": { "type": "integer" },
          "storage_temp_mk": { "type": "integer" },
          "moisture_content_bp": { "type": "integer", "minimum": 0, "maximum": 10000 },
          "quantity_units": { "type": "integer", "minimum": 0 },
          "replenish_threshold_units": { "type": "integer", "minimum": 0 },
          "detour_paused": { "type": "boolean" },
          "surplus_lease_offered": { "type": "boolean" }
        }
      }
    },
    "demand_leases": {
      "type": "array",
      "items": {
        "type": "object",
        "required": ["lease_nonce_hash", "need_id", "issued_hlc_ms", "expiry_hlc_ms", "requested_mass_mg", "tier", "zk_membership_verified"],
        "properties": {
          "lease_nonce_hash": { "type": "string" },
          "need_id": { "type": "string" },
          "issued_hlc_ms": { "type": "integer" },
          "expiry_hlc_ms": { "type": "integer" },
          "requested_mass_mg": { "type": "integer" },
          "allergen_exclusion_mask": { "type": "integer" },
          "taste_affinity_bp": { "type": "integer", "minimum": 0, "maximum": 10000 },
          "tier": { "type": "string", "enum": ["AMBIENT_TASTE_AFFINITY", "SHORT_LIVED_PICKUP_LEASE", "MONTAGE_TASTE_FEEDBACK"] },
          "zk_membership_verified": { "type": "boolean", "const": true }
        }
      }
    },
    "surplus_offers": {
      "type": "array",
      "items": {
        "type": "object",
        "required": ["offer_id", "item_id", "remaining_ttl_sim_s", "quantity_units", "ring_scope"],
        "properties": {
          "offer_id": { "type": "string" },
          "item_id": { "type": "string" },
          "remaining_ttl_sim_s": { "type": "integer" },
          "quantity_units": { "type": "integer" },
          "ring_scope": { "type": "string", "const": "R1_NEIGHBORS" }
        }
      }
    }
  }
}
```

```
                 THE PANTRY LENS STATE MACHINE (PERISHABLE TTL & DETOUR ABSORPTION)
   [ STOCK_ABOVE_THRESHOLD ] ──(L2 Larder Drawdown <= Threshold)──► [ EMIT_L6_ANONYMOUS_DEMAND_LEASE ]
              │                                                                 │ (TTL=12h, ZK BBS+)
   (Weekend Detour:                                                 (Picked Up / Cleared)       (Detour / Unrenewed)
    L2 Drawdown Pauses)                                                         ▼                       ▼
              │                                                      [ LARDER_REPLENISHED ]   [ SILENT_LEASE_EXPIRY ]
              ▼
   [ SURPLUS_WARNING (TTL_rem <= 24h) ] ──(Auto-Post L3SurplusOffer to R1)──► [ CLAIMED_OR_COMPOSTED ]
```

#### Lens 2: *The Workshop / Tool Crib* (`lens:workshop.durable.v1` / `schema_lens_workshop.json`)
* **Thermodynamic Regime (Discrete Usage Wear & Calibration):** Ignores calendar expiration dates (`L6WorkshopAssetRecord` / `WorkshopDurableToolTwinV50`). Tracks discrete spindle/duty exergy (`uJ`), mechanical wear (`wear_accum_bp`), calibration drift (`calibration_drift_bp`), and field reliability (`observed_mtbf_sec`).
* **Custody Leases, $R_0$ Privacy & Pre-Sign $\mathbf{C}_{\mathrm{prod}}$ Read-Back:** `ToolCheckoutIntent` binds blinded `ClaimHandle` tool loans across $R_0 \dots R_2$; `PersonalSlotIntent` guarantees **zero telemetry on crafted objects** during off-peak $R_0$ studio hours (metering only spindle `uJ` and air-filter wear); fabricating parts prints a mandatory pre-sign Production Cost Vector read-back ($\mathbf{C}_{\mathrm{prod}} = \langle E_{\mathrm{spindle}\,\mu\mathrm{J}}, M_{\mathrm{stock}\,\mathrm{mg}}, \lambda_{\mathrm{ERC}\,\mu\mathrm{J}}, \tau_{\mathrm{machine}\,\mathrm{ms}} \rangle$).
* **3-Tier Hardware Fleet & Right-to-Repair Browser:** Shows each asset's `HardwareFleetTier` (`SCAVENGED_L7_SHIMMED` $\to$ `RIGHT_TO_REPAIR_HYBRID` $\to$ `NATIVE_OPEN_SPEC`), lets stewards compile open ESP32/RISC-V PCB + metric adapter retrofit kits (`RetrofitKitArtifact` minting L3 Proof of Stewardship), and queues 5-minute predictive metric swaps at `9,000 bp` wear on Native Open-Spec gear.

```json
{
  "$schema": "https://json-schema.org/draft/2020-12/schema",
  "title": "LensWorkshopDurableState",
  "type": "object",
  "required": ["lens_id", "timestamp_hlc_ms", "durable_assets", "active_checkouts", "personal_r0_slot", "c_prod_preview"],
  "properties": {
    "lens_id": { "type": "string", "const": "lens:workshop.durable.v1" },
    "timestamp_hlc_ms": { "type": "integer" },
    "durable_assets": {
      "type": "array",
      "items": {
        "type": "object",
        "required": ["asset_id", "fleet_tier", "wear_accum_bp", "calibration_drift_bp", "observed_mtbf_sec", "erc_per_cycle_uj"],
        "properties": {
          "asset_id": { "type": "string" },
          "fleet_tier": { "type": "string", "enum": ["SCAVENGED_L7_SHIMMED", "RIGHT_TO_REPAIR_HYBRID", "NATIVE_OPEN_SPEC"] },
          "wear_accum_bp": { "type": "integer", "minimum": 0, "maximum": 10000 },
          "calibration_drift_bp": { "type": "integer", "minimum": 0, "maximum": 10000 },
          "observed_mtbf_sec": { "type": "integer" },
          "parasitic_shim_mw": { "type": "integer" },
          "erc_per_cycle_uj": { "type": "integer" }
        }
      }
    },
    "active_checkouts": {
      "type": "array",
      "items": {
        "type": "object",
        "required": ["intent_type", "tool_id", "claim_handle", "return_ttl_ms"],
        "properties": {
          "intent_type": { "type": "string", "const": "ToolCheckoutIntent" },
          "tool_id": { "type": "string" },
          "claim_handle": { "type": "string" },
          "return_ttl_ms": { "type": "integer" }
        }
      }
    },
    "personal_r0_slot": {
      "type": "object",
      "required": ["intent_type", "zero_craft_telemetry", "spindle_budget_uj", "slot_ttl_ms"],
      "properties": {
        "intent_type": { "type": "string", "const": "PersonalSlotIntent" },
        "zero_craft_telemetry": { "type": "boolean", "const": true },
        "spindle_budget_uj": { "type": "integer" },
        "slot_ttl_ms": { "type": "integer" }
      }
    },
    "c_prod_preview": {
      "type": "object",
      "required": ["spindle_exergy_uj", "stock_mass_mg", "erc_overhead_uj", "machine_time_ms"],
      "properties": {
        "spindle_exergy_uj": { "type": "integer" },
        "stock_mass_mg": { "type": "integer" },
        "erc_overhead_uj": { "type": "integer" },
        "machine_time_ms": { "type": "integer" }
      }
    }
  }
}
```

```
                 THE WORKSHOP LENS STATE MACHINE (DURABLE WEAR & RIGHT-TO-REPAIR)
   [ READY_CALIBRATED ] ──(ToolCheckoutIntent / PersonalSlotIntent [R0 Zero-Telemetry])──► [ IN_CYCLE_USE ]
           ▲                                                                                      │
           │ (5-Min Predictive Open-Spec Swap /                                (Wear >= 8500 bp or Drift)
           │  RetrofitKitArtifact Installed -> L3 PoTW Minted!)                                   ▼
   [ MAINTENANCE_SCHEDULED ] ◄──(TIER 2/3 Native Telemetry)─── [ BLIND_L7_HARDBLOCK (If TIER 1 Shimmed) ]
```

#### Lens 3: *The Bakery & Communal Hearth* (`lens:hearth.craft.v1` / `schema_lens_hearth_bakery.json`)
* **Dual-Loop Separation ($N_s$ Guild Governance vs. $N_p$ Zero-Surveillance Appetite):**
  * **Loop 1 ($N_s$ Guild Members Only):** Active hearth stewards vote exclusively with $V_i(t) = 1 + R_i(t)$ on starter hydration, oven profiles, and `316L` sanitation schedules. External consumers ($N_p$) hold `0 bp` internal recipe governance weight.
  * **Loop 2 ($N_p$ Anonymous Cohort Demand & L2 Shelf Validation):** Consumes ZK-stripped `AnonymousAppetiteLeaseV50` cohort maps and `L2` physical shelf-pickup / tiffin clearance sensors.
* **85% Staple / 15% *Montage* Capacity Split & Biological Safety:** Allocates `8,500 bp` (`85%`) of Layer 4 hearth capacity to verified community staples (`item.pea_soup`, `item.bone_broth`, sourdough) and reserves `1,500 bp` (`15%`) for unrequested culinary *montage* experiments promoted via L2 pickup velocity. Enforces Bigelow $F_0$ pasteurization (`core_temp_mk >= 347,150` for `lethality_equivalent_ms >= 15,000` / `120,000 ms` hold) and `BBS+` set-disjointness allergen tiffin latches.

```json
{
  "$schema": "https://json-schema.org/draft/2020-12/schema",
  "title": "LensHearthBakeryState",
  "type": "object",
  "required": ["lens_id", "timestamp_hlc_ms", "guild_member_count_ns", "consumer_cohort_np", "staple_allocation_bp", "montage_allocation_bp", "thermal_safety", "active_batches"],
  "properties": {
    "lens_id": { "type": "string", "const": "lens:hearth.craft.v1" },
    "timestamp_hlc_ms": { "type": "integer" },
    "guild_member_count_ns": { "type": "integer", "minimum": 1 },
    "consumer_cohort_np": { "type": "integer", "minimum": 0 },
    "staple_allocation_bp": { "type": "integer", "const": 8500 },
    "montage_allocation_bp": { "type": "integer", "const": 1500 },
    "thermal_safety": {
      "type": "object",
      "required": ["core_temp_mk", "bigelow_min_mk", "pasteurization_hold_ms", "bbs_allergen_disjoint_ok"],
      "properties": {
        "core_temp_mk": { "type": "integer" },
        "bigelow_min_mk": { "type": "integer", "const": 347150 },
        "pasteurization_hold_ms": { "type": "integer" },
        "bbs_allergen_disjoint_ok": { "type": "boolean" }
      }
    },
    "active_batches": {
      "type": "array",
      "items": {
        "type": "object",
        "required": ["batch_id", "track", "anonymous_lease_count", "shelf_clearance_bp", "bigelow_verified"],
        "properties": {
          "batch_id": { "type": "string" },
          "track": { "type": "string", "enum": ["STAPLE_85", "MONTAGE_15"] },
          "anonymous_lease_count": { "type": "integer" },
          "shelf_clearance_bp": { "type": "integer", "minimum": 0, "maximum": 10000 },
          "bigelow_verified": { "type": "boolean" }
        }
      }
    }
  }
}
```

#### Lens 4: *The Enveloping Node Hypervisor Lens* (`lens:envelope.hypervisor.v1` / `schema_lens_envelope.json`)
* **Fractal Domain-Blind Wrappers:** Visualizes `node-00:lot402-envelope` $\to$ `envelope:oak-cul-de-sac-street` $\to$ `envelope:cascadia-watershed` wrapping co-located child nodes (`node-01` Studio, `node-02` Maker Bench, `node-03` Agro-Garden, `node-04` Hearth) without inspecting child-node code or recipes.
* **Boundary Leases & Two-Speed Jurisprudence:** Displays `acoustic_cb` (`420 cB` quiet / `550 cB` day / `380 cB` night), `power_mw` (`9,600,000 mW` breaker), thermal `delta_mk`, `GardenPlotScope` coordinates, **Fast-Path** `< 100 ms` hazard preemptions (`preempted_by_hazard`), and **Slow-Path** Semantic Diff precedent ballots scored via unified $V_i(t) = 1 + R_i(t)$ (`10,000 bp + R_{i,bp}(t)` across $N=1$, $N=2$, $N \gg 2$ with $N > R + 2$).

```json
{
  "$schema": "https://json-schema.org/draft/2020-12/schema",
  "title": "LensEnvelopeHypervisorState",
  "type": "object",
  "required": ["lens_id", "timestamp_hlc_ms", "envelope_node_id", "parent_envelope_id", "breaker_cap_mw", "current_draw_mw", "acoustic_ceiling_cb", "active_leases", "slow_path_precedent_dockets"],
  "properties": {
    "lens_id": { "type": "string", "const": "lens:envelope.hypervisor.v1" },
    "timestamp_hlc_ms": { "type": "integer" },
    "envelope_node_id": { "type": "string" },
    "parent_envelope_id": { "type": "string" },
    "scale_tier": { "type": "string", "enum": ["HOUSE_ENVELOPE", "STREET_ENVELOPE", "WATERSHED_ENVELOPE"] },
    "breaker_cap_mw": { "type": "integer" },
    "current_draw_mw": { "type": "integer" },
    "acoustic_ceiling_cb": { "type": "integer" },
    "garage_baffle_closed": { "type": "boolean" },
    "fast_path_hazard_active": { "type": "boolean" },
    "active_leases": {
      "type": "array",
      "items": {
        "type": "object",
        "required": ["lease_id", "holder_child_node_id", "priority_tier", "allocated_power_mw", "emitted_acoustic_cb", "expires_sim_s"],
        "properties": {
          "lease_id": { "type": "string" },
          "holder_child_node_id": { "type": "string" },
          "priority_tier": { "type": "integer", "minimum": 0, "maximum": 3 },
          "allocated_power_mw": { "type": "integer" },
          "emitted_acoustic_cb": { "type": "integer" },
          "expires_sim_s": { "type": "integer" },
          "preempted_by_hazard": { "type": "boolean" }
        }
      }
    },
    "slow_path_precedent_dockets": {
      "type": "array",
      "items": {
        "type": "object",
        "required": ["docket_id", "semantic_diff_summary", "total_voting_weight_bp", "member_count_ns"],
        "properties": {
          "docket_id": { "type": "string" },
          "semantic_diff_summary": { "type": "string" },
          "total_voting_weight_bp": { "type": "integer" },
          "member_count_ns": { "type": "integer" }
        }
      }
    }
  }
}
```

#### Lens 5: *Scenario Zero Forge Studio* (`lens:zero.forge.v1` / `schema_lens_scenario_zero.json`)
* **Khronos-Style Working Group & 5-Phase Software BPMN Lifecycle:** Projects `SCN-ZERO-SOFTWARE` across *Friction to RFC $\to$ Working Group Charter $\to$ Inception & Build $\to$ Spec Ratification $\to$ Servicing & Operations*.
* **Dormant Equilibrium ("The TeX Asymptote") & Substrate Drift:** Displays each Working Group member's decaying $R_{i,\mathrm{bp}}(t)$ under entropy $\lambda$ ($\tau_{1/2}$) alongside the non-decaying $B = 10{,}000\,\mathrm{bp}$ civic baseline (`10,000 + R_{i,bp}`), `AppCapabilityManifestV1` Nutrition Labels, `3-architecture` (`x86_64`, `aarch64`, `riscv64`) reproducible SHA-256 consensus, `arch.sovereign_node_rack` electrical draw (`mW`) & $\ge 8{,}000\,\mathrm{bp}$ hydronic shower heat recovery, and wake-up **Substrate Drift Semantic Diff** alerts.

```json
{
  "$schema": "https://json-schema.org/draft/2020-12/schema",
  "title": "LensScenarioZeroForgeState",
  "type": "object",
  "required": ["lens_id", "timestamp_hlc_ms", "working_group_id", "lifecycle_phase", "dormant_equilibrium_active", "rack_power_mw", "hydronic_recovery_bp", "substrate_drift_alerts"],
  "properties": {
    "lens_id": { "type": "string", "const": "lens:zero.forge.v1" },
    "timestamp_hlc_ms": { "type": "integer" },
    "working_group_id": { "type": "string" },
    "lifecycle_phase": {
      "type": "string",
      "enum": ["FRICTION_TO_RFC", "WORKING_GROUP_CHARTER", "INCEPTION_AND_BUILD", "SPEC_RATIFICATION", "SERVICING_OPERATIONS", "DORMANT_TEX_ASYMPTOTE"]
    },
    "dormant_equilibrium_active": { "type": "boolean" },
    "open_servicing_incidents": { "type": "integer", "minimum": 0 },
    "reputation_half_life_days": { "type": "integer" },
    "rack_power_mw": { "type": "integer" },
    "hydronic_recovery_bp": { "type": "integer", "minimum": 0, "maximum": 10000 },
    "office_ambient_mk": { "type": "integer" },
    "reproducible_3arch_verified": { "type": "boolean" },
    "zero_float_opcodes_verified": { "type": "boolean" },
    "substrate_drift_alerts": {
      "type": "array",
      "items": {
        "type": "object",
        "required": ["alert_id", "l2_hardware_revision", "semantic_diff_summary"],
        "properties": {
          "alert_id": { "type": "string" },
          "l2_hardware_revision": { "type": "string" },
          "semantic_diff_summary": { "type": "string" }
        }
      }
    }
  }
}
```

#### Lens 6: *Green Amazon & Legacy Bank L7 Carapace Wrapper* (`lens:l7.carapace.v1` / `schema_lens_l7_carapace.json`)
* **Quarantined Transitional Fiat Carapace:** Keeps fiat pricing strictly isolated outside pure commons lenses (*The Pantry*, *The Workshop*, *The Bakery*). Displays `BANK-LOT402-CHECKING` (`$20,000.00` / `2,000,000 cents` genesis reserve, `$220.00/mo` [`22,000 cents`] baseline bills, 12h grocery pack drain, financial runway months), `/api/v1/green_amazon/*` BOM leaf purchases and surplus woodwork/produce bill-offset sales (with automatic $\Phi_t = 0$ commercial shutoff), Scavenged L7 fiat tribute escalation tracker, and Dependency Ratio (`dependency_ratio_bp` $\to 0$).

```json
{
  "$schema": "https://json-schema.org/draft/2020-12/schema",
  "title": "LensL7CarapaceWrapperState",
  "type": "object",
  "required": ["lens_id", "timestamp_hlc_ms", "bank_account_id", "checking_balance_cents", "monthly_legacy_bills_cents", "monthly_offset_revenue_cents", "dependency_ratio_bp", "zero_net_bill_achieved"],
  "properties": {
    "lens_id": { "type": "string", "const": "lens:l7.carapace.v1" },
    "timestamp_hlc_ms": { "type": "integer" },
    "bank_account_id": { "type": "string", "const": "BANK-LOT402-CHECKING" },
    "checking_balance_cents": { "type": "integer" },
    "monthly_legacy_bills_cents": { "type": "integer" },
    "monthly_offset_revenue_cents": { "type": "integer" },
    "l7_hardware_tribute_ytd_cents": { "type": "integer" },
    "runway_months": { "type": "integer" },
    "dependency_ratio_bp": { "type": "integer", "minimum": 0, "maximum": 10000 },
    "zero_net_bill_achieved": { "type": "boolean" },
    "grocery_autopilot_drain_active": { "type": "boolean" }
  }
}
```

#### V3.1 Wave A & B (`v3.3`) Lens Route Extensions & `collective::v51` Bindings (`AMEND-WAVES-AB-V3.3`)
To support the Autopoietic Node Lifecycle Triad, 6-Stage Ontological Evolution, Alpha Dual-Domain Material Stock / Recursive BPMN, and Beta Tri-Domain Convivial Mobility without breaking existing `pantry`/`workshop`/`bakery` consumers, V3.1 registers four additive L6 endpoints alongside backward-compatible `@graph` extensions:
* **`lens:lifecycle.v1` (`/api/l6/v1/lifecycle`, Wireframe 12):** Binds `NodePolicyProfileV50` (`80B`), `NodeFitnessVectorV50` (`128B`, 10k-tick Oasis `0x01` canary proof & Pareto `>5000 bp` vs `>=6667 bp` cuts), and `TombstoneAndSuccessorManifestV50` (`192B`, 6-Gate `CELLULAR_NODE_MERGER`, Gate 5 `Phi_t==0`, `<100 ms` `col-kmsd` key zeroization).
* **`lens:ontology.v1` (`/api/l6/v1/ontology`, Wireframe 13):** Binds `OntologyLifecycleRecordV50` (`144B`, Stages 1–6, `G_dialect`, `@vocab: null`, zero `ICD`/`DSM`, `RDFC-1.0`, Substrate Drift & Sigma `>= 3` `UNCLAIM_GUILT_FREE` drops $\to$ `DrudgeryAutomationQuestIntent`, Stage 6 `@context` aliases).
* **Additive `workshop` / `pantry` / `bakery` Extensions (Wireframe 14):** Projects `MaterialStockLotV50` (`128B`), `VisualArtifactBundleV50` (`144B`), `RecursiveCompositeNodeV50` (`128B`, `pre_cut_bypass_flag`), `AnonymousRepairSanctuaryTicketV50` (`80B`, `R0_GUEST`), and `GammaCultivationNode` $\leftrightarrow$ `GammaHearthNode` `GN 1/1` crates & `coverCropLivingSoilSealed`.
* **`lens:beta.mobility.v1` & `lens:beta.montage.v1` (`/api/l6/v1/{mobility,montage}`, Wireframe 15):** Projects Domain C `PassengerMobilityIntent` (`accessibilityPriorityOverride == true`, `0 BCC`, `<= 15,000 um` step, `<= 833 bp` slope, `<= 510–550 cB` cabin, `< 500 ms` `Omicron` exit, `gpsTrackingHardwareInstalled == false`), `NoTransitPolygonV50`, `L7-BETA-GTFS-05`, `AutonomousRoamLeaseV50` (`96B`, Faraday GNSS switch), and 2PC atomic 4-scenario `ConvivialExcursionMontageV50` (`224B`). All JSON-LD properties strictly enforce fixed-point `xsd:long` / `"type": "integer"` with zero floating-point numeric schema types.

---

## 4. Mobile UX/UI Design & Remediated Wireframes

### 4.1. Navigation Architecture & Gesture Physics

#### 1. Universal Pinned 6-Layer Navigation Dock
The bottom navigation bar is permanently pinned across all views (height: 64 pt, safe-area aware):
```
│ [ L2: HW ] [ L3: LEDGER ] [ L4: EXEC ] [ L5: GOV ] [ L6: INTENT ] [ L7: PROXY ] │
```
- **Tab Dimensions & Touch Targets:** Minimum target $48 \times 48\,\text{pt}$ adhering to mobile ergonomics.
- **Active State Pointer Indicator:** Active tab highlighted with pointers: `[►L5: GOV◄]`. This guarantees identical character length (11 characters) without shifting adjacent tabs.
- **Layer Accent Color Hues:**
  - `L2: HW` — Emerald Bio-Telemetry (`#10b981`)
  - `L3: LEDGER` — Cyan CRDT Ledger (`#06b6d4`)
  - `L4: EXEC` — Deep Indigo Orchestration (`#6366f1`)
  - `L5: GOV` — Royal Amethyst Governance (`#a855f7`)
  - `L6: INTENT` — Solar Amber Commons (`#f59e0b`)
  - `L7: PROXY` — Ablative Slate Carapace (`#64748b`)

#### 2. Strict Adjacency Edge-Swipe Physics
Horizontal swipe gestures follow strict physical layer adjacency:
$$\text{L2} \longleftrightarrow \text{L3} \longleftrightarrow \text{L4} \longleftrightarrow \text{L5} \longleftrightarrow \text{L6} \longleftrightarrow \text{L7}$$
- **Displacement Threshold:** $60\,\text{px}$ horizontal displacement at velocity $\ge 0.4\,\text{px/ms}$.
- **Rubber-Banding:** Swiping left on L2 or right on L7 invokes a spring resistance curve ($k = 0.25$) snapping the viewport back with a subtle haptic warning (`navigator.vibrate(10)`). Direct diagonal or skipping gestures are physically barred.

```
 ┌─────────┐   Swipe Right   ┌─────────┐   Swipe Right   ┌─────────┐
 │ L2: HW  │ ──────────────► │L3:LEDGER│ ──────────────► │ L4: EXEC│
 │         │ ◄────────────── │         │ ◄────────────── │(Read-On)│
 └─────────┘    Swipe Left   └─────────┘    Swipe Left   └─────────┘
                                                              │
                                                  Swipe Right │ Swipe Left
                                                              ▼
 ┌─────────┐   Swipe Left    ┌─────────┐   Swipe Left    ┌─────────┐
 │L7: PROXY│ ◄────────────── │L6:INTENT│ ◄────────────── │ L5: GOV │
 │(Carapac)│ ──────────────► │ (L6Sem) │ ──────────────► │(Supreme)│
 └─────────┘   Swipe Right   └─────────┘   Swipe Right   └─────────┘
```

#### 3. Vertical Drawer & Biometric Friction
- **Pull-Down System Drawer:** Pulling down from the top status bar opens the **Node Vitals & System Drawer** containing real-time LoRa/Wi-Fi mesh metrics, ATECC608A secure element attestation, HLC clock drift, and the 7-Layer Health Matrix.
- **Biometric Swipe-and-Hold (500 ms):** Required for Ricardian Treaty ratification and Upward-Yield chore approvals, providing an intentional civic cognitive speedbump. Triple-pulse haptic confirmation: `navigator.vibrate([20, 40, 20])`.

---

### 4.2. Complete V3.1 High-Fidelity ASCII Wireframes (Starter Slate + Specialized & Wave A/B Lenses)

Every wireframe below (Wireframes 1–15 + Wireframe 5B — **16 exact 83-column screens**) is calibrated to an exact 83-character column boundary (`len(line) == 83`), with zero visual raggedness and pixel-perfect framing. Wireframes 12–15 ratify `AMEND-WAVES-AB-V3.3` across `tau_genesis`, `sigma_burnout`, `alpha_fabrication`, and `beta_transit`.

```
====================================================================================================
WIREFRAME 1: WELCOME & DESKTOP QR PAIRING SCREEN (PWA ONBOARDING)
====================================================================================================

┌─────────────────────────────────────────────────────────────────────────────────┐
│ [●●●] 100% 06:00          THE COLLECTIVE CADASTRAL SLATE          [VLAN 30]     │
│ AUTHENTICATED PWA ONBOARDING & OUT-OF-BAND DESKTOP PAIRING PROTOCOL             │
├─────────────────────────────────────────────────────────────────────────────────┤
│                                                                                 │
│                   ┌─────────────────────────────────────────┐                   │
│                   │   ╭─────────────────────────────────╮   │                   │
│                   │   │  ░░░ █ ░ █ █ ░ █ █ ░ █ █ ░ █ ░  │   │                   │
│                   │   │  █ █ ░ █ ░ ░ █ █ ░ █ ░ ░ █ █ █  │   │                   │
│                   │   │  ░ █ █ █ ░ █ █ ░ █ █ █ ░ █ ░ █  │   │                   │
│                   │   │  █ ░ ░ █ █ ░ █ █ ░ ░ █ █ ░ █ █  │   │                   │
│                   │   │  ░ █ █ ░ █ █ ░ █ █ ░ █ ░ █ █ ░  │   │                   │
│                   │   ╰─────────────────────────────────╯   │                   │
│                   └─────────────────────────────────────────┘                   │
│                                                                                 │
│                       [ SCAN DESKTOP OASIS PAIRING QR CODE ]                    │
│                                                                                 │
│   Point camera viewfinder at the QR code displayed in Oasis HUD or terminal.    │
│   Establishes zero-knowledge out-of-band mutual TLS pairing on VLAN 30.         │
│                                                                                 │
│ ┌─ NODE DISCOVERY & TRANSPORT SECURITY STATUS ────────────────────────────────┐ │
│ │  mDNS Discovery:       collective.local:8443                       [RESOLV  │ │
│ │  Network Interface:    VLAN 30 (WPA3-Enterprise / TLS 1.3)        [SECURE]  │ │
│ │  Root CA Trust:        Sovereign Root CA Mobile Profile            [TRUSTE  │ │
│ │  TLS Fingerprint:      SHA256:7b91...8c42                          [PINNED  │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ ┌─ CRYPTOGRAPHIC ONBOARDING & KEY INITIALIZATION ─────────────────────────────┐ │
│ │  [✓] Web Crypto API Hardware-Isolated Keystore Initialized                  │ │
│ │  [✓] Ephemeral Ed25519 Keypair Generated (Non-Exportable in IndexedDB)      │ │
│ │  [✓] Pair Token Extracted from Fragment (#pair_token=...)                   │ │
│ │  [⋯] Exchanging Handshake Token with col-gatewayd & col-kmsd...             │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ ┌─ SCOPED COMPANION DID SESSION CREDENTIAL ───────────────────────────────────┐ │
│ │  DID Subject:  did:peer:z6MkhaXgBZDvotDkL5257faiz4YzPXWy2nd6Vd4u...         │ │
│ │  Authorized Scopes (Strict 7-Layer Sovereign Stack Grants):                 │ │
│ │    ├─ L2 [telemetry:read]         ├─ L5 [gov:ratify, gov:approve]           │ │
│ │    ├─ L3 [ledger:read]            ├─ L6 [intent:author, agora:trade]        │ │
│ │    └─ L4 [execution:read]         └─ L7 [proxy:read, carapace:status]       │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│   ┌─────────────────────────────────────────────────────────────────────────┐   │
│   │               [ ENTER PAIRING TOKEN MANUALLY (FALLBACK) ]               │   │
│   └─────────────────────────────────────────────────────────────────────────┘   │
│                                                                                 │
│   ⓘ Notice: Private keys never leave this smartphone's browser IndexedDB.       │
│     All operations signed locally via Web Crypto API. No remote key export.     │
│                                                                                 │
│ [ L2: HW ] [ L3: LEDGER ] [ L4: EXEC ] [ L5: GOV ] [ L6: INTENT ] [ L7: PROXY ] │
└─────────────────────────────────────────────────────────────────────────────────┘
```

```
====================================================================================================
WIREFRAME 2: MAIN NODE DASHBOARD ("CADASTRAL SLATE")
====================================================================================================

┌─────────────────────────────────────────────────────────────────────────────────┐
│ did:peer:z6Mk...9x2A │ ● 8 Peers (3 Hops) │ [88% 48.2V] │ ▲ +3.4kW │ 0x02 ROOT  │
│ PROVENANCE: [🛡️ ATECC608A: HARDWARE ROOT 0x02]   CLOCK: 1782390441.0042 HLC     │
├─────────────────────────────────────────────────────────────────────────────────┤
│ 🔔 06:00 DIURNAL CIRCLE BRIEFING                                      06:14      │
│ Community Morning Circle active. 2 governance approvals pending in Layer 5.     │
├─────────────────────────────────────────────────────────────────────────────────┤
│                                                                                 │
│ ┌─ CADASTRAL NODE VITALS: LOT 402 ────────────────────────────────────────────┐ │
│ │  STORAGE SOC                 EXERGY FLUX                 WATER CISTERN      │ │
│ │   ╭──────────────╮            ╭──────────────╮            ╭──────────────╮  │ │
│ │   │     88%      │            │   +3.42 kW   │            │   8,450 L    │  │ │
│ │   │   14.8 kWh   │            │  Net Minting │            │    84.5%     │  │ │
│ │   ╰──────────────╯            ╰──────────────╯            ╰──────────────╯  │ │
│ │   48.2V DC Microgrid          Peak Solar: 4.80 kW         Inflow: +420 L/d  │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ ┌─ ECOLOGICAL FLOORS & CARRYING CAPACITY ─────────────────────────────────────┐ │
│ │  Instream Water Floor (F_eco):    84% Margin    [████████░░] [OK]           │ │
│ │  Human Survival Baseline (B):    100% Secure    [██████████] [OK]           │ │
│ │  Aquifer ERC Multiplier (λ_ERC):   1.08x base   [LOW EXTRACTION FACTOR]     │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ ┌─ SOVEREIGN STACK 7-LAYER HEALTH & CARAPACE STATUS ──────────────────────────┐ │
│ │  L2 HARDWARE:   Normal Homeostasis (Innovation Residual d_M^2 = 0.042 σ)    │ │
│ │  L3 LEDGER:     CRDT Vector Synced │ Demurrage: -0.012%/day                 │ │
│ │  L4 EXECUTION:  10 Hz Wasmtime VM Active │ 5-Tier Priority Queue Compliant  │ │
│ │  L5 GOVERNANCE: [L5 GOV: ACTIVE - 2 PENDING APPROVALS (1 Chore, 1 Treaty)]  │ │
│ │  L6 INTENT:     Commons Demand Cohort Active (Lease Pool: 6 Nodes)          │ │
│ │  L7 PROXY:      [L7 PROXY: CARAPACE OK - GRID INTERTIE: CURTAILED (0.0 kW)  │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ ┌─ ACTIVE TEMPORAL FLOW CONTRACTS (UHAI /uhai_flow) ──────────────────────────┐ │
│ │  #101: PV Surplus Export ──► Node 0x100A (Valley Hearth) [60% Done @ 1x Pa  │ │
│ │  #102: Gravity Water Inflow ◄── Node 0x084F (Ridge Cistern) [ACTIVE 2.5L/t  │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ ┌─ OPEN MORNING CHORES (DISCOVERED IN L6 / ROUTED VIA L5 GOVERNANCE) ─────────┐ │
│ │  [FAB BOUNTY #8492] 5x PETG Gears for Aquaponics Valve Housing              │ │
│ │  Reward: 12.5 Exergy Credits (PoTW Locked) │ [CLAIM CHORE VIA L5 ──►]       │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│   ┌──────────────────────┐  ┌──────────────────────┐  ┌──────────────────────┐  │
│   │  [⚡ QUICK ORDER L6] │  │ [📜 L5 APPROVALS (2)]│  │  [🛡️ L7 CARAPACE]    │    │
│   └──────────────────────┘  └──────────────────────┘  └──────────────────────┘  │
│                                                                                 │
│ [ L2: HW ] [ L3: LEDGER ] [ L4: EXEC ] [ L5: GOV ] [ L6: INTENT ] [ L7: PROXY ] │
└─────────────────────────────────────────────────────────────────────────────────┘
```

```
====================================================================================================
WIREFRAME 3: LAYER 2 HARDWARE / IOT TELEMETRY VIEW
====================================================================================================

┌─────────────────────────────────────────────────────────────────────────────────┐
│ L2: CYBERNETIC MEMBRANE & HAL │ UHAI: 0 dropped │ Latency: 42µs │ 0x02 ROOT     │
│ PROVENANCE: [🛡️ ATECC608A: HARDWARE ROOT 0x02]   VLAN 10 ISOLATED FIELDBUS      │
├─────────────────────────────────────────────────────────────────────────────────┤
│   [ 48V DC BUS ]   [ CISTERNS ]   [ INVERTERS ]   [ SENSORS ]   [ PREDICATES ]  │
├─────────────────────────────────────────────────────────────────────────────────┤
│                                                                                 │
│ ┌─ 48V DC MICROGRID BUS TELEMETRY (FIXED-POINT SI) ───────────────────────────┐ │
│ │  Bus Voltage:   48.24 V DC   │ Current:  +70.8 A       │ Power: 3,415 W     │ │
│ │  Inverter Eff:  96.8 %       │ Frequency: DC Direct    │ Ripple: 18 mV RMS  │ │
│ │                                                                             │ │
│ │  REAL-TIME 10 Hz POWER FLUX (LAST 60 SECONDS):                              │ │
│ │  4.0kW ┤        ╭──╮     ╭─╮                                                │ │
│ │  3.0kW ┼───────╭╯  ╰─────╯ ╰────────╮                                       │ │
│ │  2.0kW ┤       │                    ╰──────────────                         │ │
│ │  1.0kW ┤                                                                    │ │
│ │        └────────────────────────────────────────────► Time (100ms ticks)    │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ ┌─ TRANSDUCER PROVENANCE & QUALITY GATE G6 AIRGAP DEFENSE ────────────────────┐ │
│ │  SOURCE TRANSDUCER            PROVENANCE         GATE G6 DEFENSE STATUS     │ │
│ │  ├─ Solar Pyranometer         ATECC608A (0x02)   ACCEPTED_HARDWARE_ROOT     │ │
│ │  ├─ Shunt Ammeter #1          ATECC608A (0x02)   ACCEPTED_HARDWARE_ROOT     │ │
│ │  ├─ Cistern Ultrasonic Level  ATECC608A (0x02)   ACCEPTED_HARDWARE_ROOT     │ │
│ │  └─ Oasis SITL Shadow Vector  SIMULATED (0x01)   DROPPED_VIOLATION_LOGGED   │ │
│ │                                                                             │ │
│ │  Gate G6 Filter: ACTIVE. Pure simulation frames strictly barred from relay  │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ ┌─ L2 DIGITAL TWIN INNOVATION RESIDUALS & 5 SAFETY PREDICATES (Φ) ────────────┐ │
│ │  Kalman Innovation Residual:  r_k = z_k - H x_hat  │ d_M^2 = 0.042 σ  [PAS  │ │
│ │  Safety Predicates: [Φ_bound: OK] [Φ_slew: OK] [Φ_dwell: OK] [Φ_safe: OK]   │ │
│ │  Watchdog Hierarchy: STM32 IWDG [ACTIVE] │ Kernel /dev/watchdog [ACTIVE]    │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│   ┌─────────────────────────────────────────────────────────────────────────┐   │
│   │      [ MANUAL EMERGENCY BREAKER DISCONNECT (HOLD 500ms TO TRIP) ]       │   │
│   └─────────────────────────────────────────────────────────────────────────┘   │
│                                                                                 │
│ [►L2: HW◄] [ L3: LEDGER ] [ L4: EXEC ] [ L5: GOV ] [ L6: INTENT ] [ L7: PROXY ] │
└─────────────────────────────────────────────────────────────────────────────────┘
```

```
====================================================================================================
WIREFRAME 4: LAYER 3 MESH & THERMODYNAMIC LEDGER VIEW
====================================================================================================

┌─────────────────────────────────────────────────────────────────────────────────┐
│ L3: THERMODYNAMIC LEDGER & MESH │ HLC: 1782390441.0042 │ Peers: 8 │ 0x02 ROOT   │
│ PROVENANCE: [🛡️ ATECC608A: HARDWARE ROOT 0x02]   STORAGE: RocksDB WAL + CRDT    │
├─────────────────────────────────────────────────────────────────────────────────┤
│   [ CRDT BALANCES ]   [ BILATERAL CHANNELS ]   [ ERC FIREWALL ]   [ RETICULUM ] │
├─────────────────────────────────────────────────────────────────────────────────┤
│                                                                                 │
│ ┌─ PROOF-OF-THERMODYNAMIC-WORK (PoTW) & DEMURRAGE MINTING ────────────────────┐ │
│ │  Exergy Credit Balance:   248.50 MJ  (≈ 69.03 kWh Value Tokens)             │ │
│ │  Today's Net Mint:        +12.31 MJ  (Φ_in: 44.1 MJ - Φ_out: 31.8 MJ)       │ │
│ │  Demurrage Decay Rate:    -0.012 %/day (E(t) = E_0 * e^{-λt})               │ │
│ │  Thermodynamic Invariant: 1.0 Exergy Credit ≡ 3.6 MJ Useful Physical Work   │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ ┌─ PAIRWISE BILATERAL CLEARING CHANNELS (ZERO-SUM CONSERVED) ─────────────────┐ │
│ │  PEER NODE IDENTITY       BALANCE / CREDIT LIMIT     CHANNEL LIQUIDITY BAR  │ │
│ │  Valley Hearth (0x100A)   +42.5 MJ / [±100.0 MJ]     [━━━━━━●━━━━━]  [OK]   │ │
│ │  Ridge Cistern (0x084F)   -15.0 MJ / [±50.0 MJ]      [━━━━●━━━━━━━]  [OK]   │ │
│ │  North Mill (0x022C)       +8.2 MJ / [±30.0 MJ]      [━━━━━●━━━━━━]  [OK]   │ │
│ │                                                                             │ │
│ │  Cycle Canceling: Johnson's algorithm pruned 2 circular loops across mesh.  │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ ┌─ ASYMPTOTIC ECOLOGICAL REPLACEMENT COST (ERC) FIREWALL ─────────────────────┐ │
│ │  RESOURCE HARVEST        EXTRACTION / CAP    ERC MULTIPLIER (λ_ERC)         │ │
│ │  ├─ Solar Photovoltaic   12.4% / 100% Cap    1.01x  [SUSTAINABLE HARVEST]   │ │
│ │  ├─ Deep Groundwater     41.0% / 100% Cap    1.08x  [SAFE EQUILIBRIUM]      │ │
│ │  └─ River Flume Draw     88.2% / 100% Cap    4.82x  [ELEVATED EXTRACTION]   │ │
│ │                                                                             │ │
│ │  Boundary Guard: Pre-clamp @ 99% Cap -> HALT_INFINITY. Margin to trip: 10.  │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ ┌─ RETICULUM RNS ROUTING & DELAY-TOLERANT (DTN) SPOOL ────────────────────────┐ │
│ │  Bearers: LoRa SX1262 (915 MHz) + Wi-Fi 802.11s Mesh │ Spool: 1.42 / 50.0   │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ [ L2: HW ] [►L3: LEDGER◄] [ L4: EXEC ] [ L5: GOV ] [ L6: INTENT ] [ L7: PROXY ] │
└─────────────────────────────────────────────────────────────────────────────────┘
```

```
====================================================================================================
WIREFRAME 5: LAYER 4 BPMN 2.0 WORKFLOW EXECUTION DIAGNOSTICS VIEW (100% READ-ONLY)
====================================================================================================

┌─────────────────────────────────────────────────────────────────────────────────┐
│ L4: DETERMINISTIC ORCHESTRATION │ 10 Hz VM Tick │ Fuel: 4200/10k │ 0x02 ROOT    │
│ STATUS: 100% READ-ONLY DIAGNOSTICS │ ZERO INTERACTIVE MUTATION GATES PERMITTED  │
├─────────────────────────────────────────────────────────────────────────────────┤
│   [ ACTIVE WORKFLOWS ]      [ 5-TIER QUEUE ]      [ SAGA ROLLBACK MONITORS ]    │
├─────────────────────────────────────────────────────────────────────────────────┤
│                                                                                 │
│ ┌─ ACTIVE BPMN 2.0 WORKFLOW DAG: prc-fab-gear-aquaponics ─────────────────────┐ │
│ │  Blueprint Source: Oasis Engine CAD Export (Lot 402, x=12, y=4, z=18)       │ │
│ │  Runtime: Wasmtime Sandboxed Bytecode │ Instruction Fuel Meter: 4,200 / 10  │ │
│ │                                                                             │ │
│ │  EXECUTION DAG TOKEN POSITION:                                              │ │
│ │  [START] ──► [ZONING_COMPILED] ──► [*FAB_PRINT_3D*] (RUNNING in Bay 1: 68%  │ │
│ │                                         │                                   │ │
│ │                                         ▼                                   │ │
│ │                         [GATE_QUALITY_INSPECTION] (YIELDED_L5)              │ │
│ │                                         │                                   │ │
│ │                                         ▼                                   │ │
│ │                         [RELEASE_ESCROW_AND_DELIVER] ──► [END]              │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ ┌─ THE CANONICAL 5-TIER PRIORITY QUEUE (RESOURCE SCHEDULER) ──────────────────┐ │
│ │  TIER 1: Ecological Floors (F_eco)       [100% UNTOUCHED] [PROTECTED]       │ │
│ │  TIER 2: Human Survival Baseline (B)     [100% UNTOUCHED] [SECURED]         │ │
│ │  TIER 3: Bioregional Mutual Aid (R_1-4)  [STANDBY]        [READY]           │ │
│ │  TIER 4: Discretionary Workflows (O_loc) [3 ACTIVE TASKS] [RUNNING]         │ │
│ │  TIER 5: Commercial Export (R_t)         [CURTAILED 0 kW] [R_t <= 0 DISCON  │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ ┌─ UPWARD YIELD STATUS INSPECTOR: TASK GATE YIELDED TO LAYER 5 ───────────────┐ │
│ │  Token #8492: Yielded to col-governanced across /run/collective/ipc/l4_l5.  │ │
│ │  Task Gate:   Gate_Quality_Inspection (5x PETG Gears for Aquaponics Valve)  │ │
│ │  VM State:    [STATE_YIELDED_L5 / HALTED_WAIT] │ Awaiting L5 Ratification   │ │
│ │  Saga State:  Rollback Saga Armed (Expires in 3h 48m -> Reverses Escrow)    │ │
│ │                                                                             │ │
│ │  ⓘ NOTICE: Layer 4 is deterministic, sandboxed, and read-only.              │ │
│ │    Players CANNOT accept or approve tasks in Layer 4. Approvals and payout  │ │
│ │    occur exclusively within Layer 5 Governance (see [ L5: GOV ]).           │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ [ L2: HW ] [ L3: LEDGER ] [►L4: EXEC◄] [ L5: GOV ] [ L6: INTENT ] [ L7: PROXY ] │
└─────────────────────────────────────────────────────────────────────────────────┘
```

```
====================================================================================================
WIREFRAME 5B: LAYER 5 GOVERNANCE & CONSENSUS APPROVAL VIEW (NEW DEDICATED SCREEN)
====================================================================================================

┌─────────────────────────────────────────────────────────────────────────────────┐
│ L5: GOVERNANCE & CONSENSUS APPROVAL │ did:peer:z6Mk... │ Quorum: 84% │ 0x02     │
│ SUPREME POLICY BRAIN │ REPUTATIONAL WEALTH W = 42.4 │ LOGARITHMIC CAP: 5.40     │
├─────────────────────────────────────────────────────────────────────────────────┤
│   [ PENDING APPROVALS (2) ]  [ TREATIES ]  [ TRUST RINGS ]  [ CREDIT LIMITS ]   │
├─────────────────────────────────────────────────────────────────────────────────┤
│                                                                                 │
│ ┌─ POLYCENTRIC TRUST RING & BPVP ROUTING INSPECTOR ───────────────────────────┐ │
│ │  RING SELECTOR: [ R0: Home ] [ R1: Node ] [*R2: Valley*] [ R3: Water ] [ R  │ │
│ │  Dijkstra Graph Distance: 2 hops │ RTT: 48ms │ Route: Node04 -> Node02 ->   │ │
│ │  BPVP Meshing-First Rule: PASSED (Bioregional peer available; no fiat req.  │ │
│ │  Verified Credentials:    SkillCredential: CNC/Fab Lv3 (Verified via BBS+)  │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ ┌─ BILATERAL MUTUAL CREDIT SLIDER (ZERO-SUM CLEARING) ────────────────────────┐ │
│ │  Peer Channel:  Valley Hearth 0x100A (did:peer:node02)                      │ │
│ │  Credit Window: [-100.0 MJ, +100.0 MJ]  │  Current Balance: +42.5 MJ (Cred  │ │
│ │  Adjust Limit:  [-100.0 MJ] ━━━━━━━●━━━━━━━━━━━━━ [+100.0 MJ]  [SAVE SLIDE  │ │
│ │  Jubilee State: Debt cycle canceling active; zero unearned interest charge  │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ ┌─ PENDING UPWARD-YIELD TASK GATE APPROVAL (CHORE INSPECTION SIGN-OFF) ───────┐ │
│ │  Yielded Token: Chore #8492 (from col-execd on l4_l5.sock / Handle 0xfa88)  │ │
│ │  Steward:       did:peer:node04:steward77 (BBS+ Skill Credential Verified)  │ │
│ │  Requirement:   Physically verify 5x PETG printed gears fit valve housing.  │ │
│ │  Escrow Locked: 12.5 Exergy Credits (PoTW Locked in Layer 3 Ledger)         │ │
│ │                                                                             │ │
│ │  ┌─────────────────────────────────┐   ┌──────────────────────────────────  │ │
│ │  │       [ ✕ REJECT CHORE ]        │   │  [ ✓ RATIFY & RELEASE ESCROW ]     │ │
│ │  └─────────────────────────────────┘   └──────────────────────────────────  │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ ┌─ TRIPARTITE RICARDIAN TREATY REVIEW (CID: 0x9a8f...4b12) ───────────────────┐ │
│ │  Title: Bioregional Seasonal Water Intertie Pact │ With: Valley Hearth 0x1  │ │
│ │  1. NATURAL PROSE READ-BACK (Deterministic Translation):                    │ │
│ │     'Stewards of Lot 402 and Valley Hearth agree to share gravity water     │ │
│ │      during summer drawdowns up to 150 MJ mutual credit without fiat.'      │ │
│ │  2. COMPILED JSON-LD: {"@type":"WaterPact","creditLimit":150.0,"unit":"MJ"  │ │
│ │  3. BPMN 2.0 INVARIANT: Cistern level < 20% triggers automatic curtailment  │ │
│ │  HASH VERIFICATION: SHA256(Prose || JSON-LD || BPMN) [CRYPTOGRAPHIC MATCH]  │ │
│ │                                                                             │ │
│ │  ┌────────────────────────────────────────────────────────────────────────  │ │
│ │  │  [ ══► SWIPE AND HOLD TO BIOMETRICALLY RATIFY WITH PHONE DID KEY ══► ]   │ │
│ │  └────────────────────────────────────────────────────────────────────────  │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ [ L2: HW ] [ L3: LEDGER ] [ L4: EXEC ] [►L5: GOV◄] [ L6: INTENT ] [ L7: PROXY ] │
└─────────────────────────────────────────────────────────────────────────────────┘
```

```
====================================================================================================
WIREFRAME 6: LAYER 6 SEMANTIC INTENT & AGORA VIEW (REFACTORED)
====================================================================================================

┌─────────────────────────────────────────────────────────────────────────────────┐
│ L6: SEMANTIC INTENT & AGORA │ Natural Language & Orderbook │ Mid: 3.55 MJ/kWh   │
│ HUMAN AUTHORSHIP INVARIANT: Machine Drafts, Humans Author & Sign with Ed25519   │
├─────────────────────────────────────────────────────────────────────────────────┤
│   [ CONTINUOUS AUCTION ]   [ INTENT BUILDER ]   [ CHORE BOUNTIES ]   [ CAMOUFLA │
├─────────────────────────────────────────────────────────────────────────────────┤
│                                                                                 │
│ ┌─ COMMONS DEMAND COHORT & MUTUAL-AID LEASES (3,600,000,000 uJ/kWh MEDIAN) ───┐ │
│ │  BID DEPTH (BUYERS)                  ASK DEPTH (SELLERS)                    │ │
│ │  Qty (kWh)      Price (MJ)           Price (MJ)      Qty (kWh)              │ │
│ │  40.0 kWh       3.50 MJ              3.60 MJ         15.0 kWh               │ │
│ │  25.0 kWh       3.45 MJ              3.65 MJ         30.0 kWh               │ │
│ │  100.0 kWh      3.30 MJ              3.80 MJ         80.0 kWh               │ │
│ │                                                                             │ │
│ │  SPREAD: 0.10 MJ  │  CLEARING MIDPOINT: P_clear = 3.55 MJ / kWh Token       │ │
│ │                                                                             │ │
│ │  MARKET DEPTH CURVE:                                                        │ │
│ │  3.80 ┤                            ░░░░░░░░░░░░░░                           │ │
│ │  3.60 ┤                        ░░░░░                                        │ │
│ │  3.50 ┤         ▓▓▓▓▓▓▓                                                     │ │
│ │  3.30 ┤ ▓▓▓▓▓▓▓▓▓                                                           │ │
│ │       └─────────────────────────────▲───────────────► Volume                │ │
│ │                                   Spread                                    │ │
│ │  ┌────────────────────────────────────────────────────────────────────────  │ │
│ │  │ [BUY] [SELL] │ Qty: [ 25.0 kWh ] │ Limit: [ 3.50 MJ ] │ [SUBMIT INTENT   │ │
│ │  └────────────────────────────────────────────────────────────────────────  │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ ┌─ NATURAL LANGUAGE SEMANTIC INTENT BUILDER (SPLIT INTAKE / DRAFT MODEL) ─────┐ │
│ │  Prompt: 'Transfer 15 kWh surplus solar to Ridge Cistern if battery > 85%'  │ │
│ │  Machine Drafting Model: Structured into JSON-LD Intent [DRAFT COMPLETE]    │ │
│ │  Deterministic Read-Back: 'Dispatch 15.0 kWh to Node 0x084F conditioned on  │ │
│ │  SoC > 85% at cohort surplus median.' │ Provenance: [machine_drafted_appro  │ │
│ │                                                                             │ │
│ │  ┌────────────────────────────────────────────────────────────────────────  │ │
│ │  │              [ DISPATCH SIGNED INTENT TO L5 GOVERNANCE ──► ]             │ │
│ │  └────────────────────────────────────────────────────────────────────────  │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ ┌─ CHORE WORK BOUNTY DISCOVERY (AUTHORING INTENTS FOR L5 APPROVAL) ───────────┐ │
│ │  #8492: 5x PETG Gears for Aquaponics Valve  │ 12.5 MJ Escrow │ [INSPECTION  │ │
│ │  #8495: Clean Solar PV Array Strings 1-4    │  8.0 MJ Escrow │ [CLAIM CHOR  │ │
│ │  #8501: Inspect Swale Infiltration Berm     │  5.0 MJ Escrow │ [CLAIM CHOR  │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ [ L2: HW ] [ L3: LEDGER ] [ L4: EXEC ] [ L5: GOV ] [►L6: INTENT◄] [ L7: PROXY ] │
└─────────────────────────────────────────────────────────────────────────────────┘
```

```
====================================================================================================
WIREFRAME 7: LAYER 7 LEGACY PROXY & CARAPACE MONITOR VIEW (NEW DEDICATED SCREEN)
====================================================================================================

┌─────────────────────────────────────────────────────────────────────────────────┐
│ L7: LEGACY PROXY & CARAPACE MONITOR │ DMZ VLAN 40 │ col-adversaryd │ ISOLATED   │
│ ABLATIVE DEFENSE SHIELD │ DOCTRINE OF DATA NON-EXISTENCE │ NAACP v. Alabama     │
├─────────────────────────────────────────────────────────────────────────────────┤
│   [ CARAPACE HEALTH ]   [ GRID INTERTIE ]   [ DES CITATIONS ]   [ BANKING WALL  │
├─────────────────────────────────────────────────────────────────────────────────┤
│                                                                                 │
│ ┌─ CORPORATE CARAPACE HEALTH & LEGAL ENTITY SHIELD ───────────────────────────┐ │
│ │  Legal Entity Chassis: Cascadia Resilient Commons SPC (Wash. Rev. Code 23B  │ │
│ │  Dual Chassis Land:    Community Land Trust (Fee Simple) + Co-op 99-Yr Lea  │ │
│ │  Labor Bifurcation:    W-2 Export Payroll: 2 Active ($21.50/hr, L&I Insure  │ │
│ │                        Internal Mutual Aid: 18 Stewards (Alamo FLSA Defens  │ │
│ │  Subpoena Immunity:    NAACP v. Alabama Doctrine of Data Non-Existence ACT  │ │
│ │                        Internal DIDs, Keys, and Ballots: 0 bytes in DMZ.    │ │
│ │  Tax Reserve Escrow:   $4,120.50 USD locked in statutory reserve (rho_t)    │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ ┌─ AUTONOMOUS UTILITY GRID INTERTIE CURTAILMENT MONITOR ──────────────────────┐ │
│ │  Intertie Contactor:   GRID INTERTIE: CURTAILED [0.0 kW]                    │ │
│ │  Actuation Trigger:    Autonomous 10 Hz Reflex (R_t <= 0) via Intent U-Tur  │ │
│ │  Physical Contactor:   ABB OTM400 3-Pole Disconnect: OPEN [0.0 V / 0.0 A]   │ │
│ │  Commercial Export:    Export Target Phi_t ($850/mo) MET. Commercial Inflo  │ │
│ │  Contactor Override:   [ OVERRIDE LOCKED: CONTROLLED BY L4/L5 REFLEX ONLY   │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ ┌─ DES MUNICIPAL REGULATORY RADAR & CITATION TRACKER ─────────────────────────┐ │
│ │  Threat Level:         LEVEL 1: ELEVATED ZONING INQUIRY (Score: 0.28 / 1.0  │ │
│ │  Recent Event Logs:                                                         │ │
│ │  ├─ [2026-10-10] DES Notice of Inspection (Kitchen) -> Resolved via BMAA p  │ │
│ │  └─ [2026-10-12] County Intertie Tariff Ping -> Interruptible Tariffs cite  │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ ┌─ BANKING WEBHOOK CONTAINMENT WALL & PROGRESSIVE SIPHON ─────────────────────┐ │
│ │  Fiat Rails:           Stripe / Plaid / Commercial Bank API (Sandboxed DMZ  │ │
│ │  Exergy Shield Limit:  V <= κ * E ($1,240.00 <= 1.0 * 1,500 MJ)  [COMPLIAN  │ │
│ │  Progressive Siphon:   $312.40 USD siphoned above Living Baseline to Commo  │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ ┌─ TERMINAL DECOUPLING AUTONOMY PROGRESS METER (SCENARIO OMEGA) ──────────────┐ │
│ │  Dependency Ratio:     D_t = E_fiat / E_in = 0.158  │  84.2% INDEPENDENT    │ │
│ │  Decoupling Progress:  [████████████████████░░░░] Phase 3 of 4 Active       │ │
│ │  Scenario Omega:       Armed for auto-severance at D_t < 0.05 -> SIGTERM L  │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ [ L2: HW ] [ L3: LEDGER ] [ L4: EXEC ] [ L5: GOV ] [ L6: INTENT ] [►L7: PROXY◄] │
└─────────────────────────────────────────────────────────────────────────────────┘

====================================================================================================
WIREFRAME 8: THE PANTRY APPLICATION LENS (lens:pantry.perishable.v1)
====================================================================================================
┌─────────────────────────────────────────────────────────────────────────────────┐
│ PANTRY LENS (V3.0)  [ DID:peer:lot402 ]    [ ZERO-CALENDAR PRIVACY ]   [ MENU ] │
├─────────────────────────────────────────────────────────────────────────────────┤
│                                                                                 │
│ ┌─ ARRHENIUS PERISHABLE LEDGER (Cold Room: 277,150 mK / 4.0 C) ───────────────┐ │
│ │  ITEM              MASS (mg)    TEMP (mK)   TTL REMAINING   ACTION / STATUS │ │
│ │  Heirloom Greens   4,200,000    277,150     38h 12m [WRN]   Surplus Offer   │ │
│ │  Raw Jersey Milk   6,000,000    277,150     64h 00m [OK]    Nominal Cold    │ │
│ │  Sourdough Boule   3,600,000    293,150     96h 00m [OK]    Ambient Shelf   │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ ┌─ WEEKEND-DETOUR THROTTLING & ANONYMOUS LEASE (Zero Calendar Surveillance) ──┐ │
│ │  Detour Status: [X] PAUSE DEMAND (48h)  │ Auto-Expiry TTL: 172,800,000 ms   │ │
│ │  Active Lease:  L6AnonymousDemandLease  │ Household Calendar: ZERO (0 B)    │ │
│ │  Blinded CID:   bafy...4f9c2 [ED25519]  │ Zero-Calendar Mode: ENFORCED      │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ ┌─ PRE-SPOILAGE R1 SURPLUS LEASE OFFER (Two-Phase Sign -> L4 Outbox) ─────────┐ │
│ │  Offer CID:  surplus_402_greens_r1   │ Target Ring: R1 Neighborhood Steward │ │
│ │  Mass Offer: 2,500,000 mg (SI u64)   │ Lease Window: 14,400,000 ms (4.0 h)  │ │
│ │  [ READ-BACK SUMMARY ]  Sign SurplusLeaseOffer via WebAuthn Hardware Key?   │ │
│ │  [ CANCEL DRAFT ]       [ SIGN & QUEUE DOMAIN B CRDT OUTBOX (Ed25519) ]     │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ [ L1/L6 PANTRY ]  [ L6 WORKSHOP ]  [ L6 ENVELOPE ]  [ L6 SCEN-0 ]  [ L7 PROXY ] │
└─────────────────────────────────────────────────────────────────────────────────┘

====================================================================================================
WIREFRAME 9: THE WORKSHOP / TOOL CRIB APPLICATION LENS (lens:workshop.durable.v1)
====================================================================================================
┌─────────────────────────────────────────────────────────────────────────────────┐
│ WORKSHOP LENS (V3.0)  [ DID:peer:lot402 ]   [ ZERO-TELEM R0 SLOT ]     [ MENU ] │
├─────────────────────────────────────────────────────────────────────────────────┤
│                                                                                 │
│ ┌─ DURABLE TOOL CRIB INVENTORY (Hardware Wear & Calibration Ledger) ──────────┐ │
│ │  ASSET SLUG        FLEET TIER    WEAR (bp)   CAL DRIFT   LOCKOUT GUARD      │ │
│ │  cnc_spindle_01    HYBRID R2R    1,850 bp    12 bp       Nominal (<8000 bp) │ │
│ │  tig_welder_scav   SCAV L7       8,450 bp    95 bp       BLIND WEAR BLOCKED │ │
│ │  lathe_open_mk2    NATIVE OPEN     420 bp     4 bp       5-Min Swap Ready   │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ ┌─ TOOL CUSTODY LEASES & PERSONAL R0 SLOTS (Privacy Boundary) ────────────────┐ │
│ │  [1] ToolCheckoutIntent: lathe_open_mk2       │ Lease TTL: 14,400,000 ms    │ │
│ │  [2] PersonalSlotIntent: Private R0 Workbench │ ZERO Telemetry / ZERO Ledger│ │
│ │  C_prod Read-Back: E=1,800,000,000 uJ | T=3,600,000 ms | dWear=+15 bp       │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ ┌─ RIGHT-TO-REPAIR RETROFIT BROWSER (Scavenged -> Hybrid -> Open-Spec) ───────┐ │
│ │  Selected Asset: tig_welder_scav  │ Kit: kit-stm32-welder-r2r-v2 (PoTW CID) │ │
│ │  Stage: Stage I (Shimmed L7) -> Stage II (R2R Hybrid / Zero L7 Tribute)     │ │
│ │  [ VERIFY POTW BOM HASH ]     [ STAGE RETROFIT -> L4/L5/L6 INTENT COMMIT ]  │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ [ L6 PANTRY ]  [ L1/L6 WORKSHOP ]  [ L6 ENVELOPE ]   [ L6 SCEN-0 ] [ L7 PROXY ] │
└─────────────────────────────────────────────────────────────────────────────────┘

====================================================================================================
WIREFRAME 10: THE ENVELOPING NODE HYPERVISOR LENS (lens:envelope.hypervisor.v1)
====================================================================================================
┌─────────────────────────────────────────────────────────────────────────────────┐
│ ENVELOPE HYPERVISOR (V3.0)  [ node-00:lot402-envelope ]  [ PILLARS: 4/4 ] [MNU] │
├─────────────────────────────────────────────────────────────────────────────────┤
│                                                                                 │
│ ┌─ FRACTAL ENVELOPES (House -> Street -> Watershed) & BOUNDARY LEASES ────────┐ │
│ │  Active Scope: node-00:lot402-envelope  │ Parent: street-04 -> watershed-02 │ │
│ │  Acoustic: 420 cB / 550 cB Day (380 cB Night)  │ GardenPlotScope: 120m2 [OK]│ │
│ │  Power Lease: 9,600,000 mW Breaker │ Thermal Lease: +2,400 mK Shed Delta Max│ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ ┌─ FAST-PATH HAZARD PREEMPTION MONITOR (< 100 ms Sovereign L2 Interrupt) ─────┐ │
│ │  Last Event: NONE ACTIVE │ Hardware Latency Budget: 42 ms / 100 ms Limit    │ │
│ │  Precedent-Exempt: Thermal Runaway | Acoustic >700cB | Breaker >9,600,000 mW│ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ ┌─ SLOW-PATH SEMANTIC DIFF PRECEDENT BALLOT (V_i(t) = 1 + R_i(t) Weight) ─────┐ │
│ │  Ballot #diff-402-thermal: Raise Shed Delta +1,500 mK -> +2,400 mK (Winter) │ │
│ │  Your Voice Weight: V_i(t) = 1 + R_i(2) = 3 Votes (No Wealth Multiplier)    │ │
│ │  [ DIFF -> L4/L5/L6 PREVIEW ]   [ CAST VOTE: APPROVE PRECEDENT (Ed25519) ]  │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ [ L6 PANTRY ]  [ L6 WORKSHOP ]  [ L1/L6 ENVELOPE ]  [ L6 SCEN-0 ]  [ L7 PROXY ] │
└─────────────────────────────────────────────────────────────────────────────────┘

====================================================================================================
WIREFRAME 11: SCENARIO ZERO FORGE STUDIO LENS (lens:zero.forge.v1)
====================================================================================================
┌─────────────────────────────────────────────────────────────────────────────────┐
│ SCENARIO ZERO STUDIO (V3.0)  [ wg:l5-khronos-01 ]  [ BOOTSTRAP SEALED ]  [MENU] │
├─────────────────────────────────────────────────────────────────────────────────┤
│                                                                                 │
│ ┌─ KHRONOS L5 WORKING GROUP (5-Phase BPMN & AppCapabilityManifestV1) ─────────┐ │
│ │  Manifest: lens:pantry.perishable.v1  │ Pipeline: [1]CHARTER>[2]SPEC>[3]SHIP│ │
│ │  WG Quorum: 5 / 5 Signers (BBS+ Role) │ Phases 4-5: [4]DEPLOY > [5]STEWARD  │ │
│ │  Server Rack: 680,000 mW | Hydronic Heat Recovery: 8,420 bp (>= 80% Shower) │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ ┌─ FORGE METABOLISM (Entropy lambda, TeX Asymptote & Substrate Drift) ────────┐ │
│ │  Entropy Decay (lambda): 14 bp/mo   │ Dormant Asymptote: "TeX Equilibrium"  │ │
│ │  Active Patches / Yr: 2 (Low Churn) │ Substrate Drift: +1 Kernel ABI Diff   │ │
│ │  CAD Node: arch.homelab_cad_workstation │ Coupling: arch.warm_shower_stall  │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ ┌─ SUBSTRATE DRIFT DIFF & MANIFEST ACTIONS (No Unilateral Forced Upgrades) ───┐ │
│ │  Pending Diff: kernel-6.18-seccomp -> Refresh Sandbox Rules (Zero Lock-In)  │ │
│ │  [ INSPECT SEMANTIC DIFF ]    [ REBUILD NIX ]    [ SIGN WG RELEASE (BBS+) ] │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
│                                                                                 │
│ [ L6 PANTRY ]  [ L6 WORKSHOP ]  [ L6 ENVELOPE ]  [ L1/L6 SCEN-0 ]  [ L7 PROXY ] │
└─────────────────────────────────────────────────────────────────────────────────┘

====================================================================================================
WIREFRAME 12: AUTOPOIETIC NODE LIFECYCLE & 10K CANARY LENS (/api/l6/v1/lifecycle)
====================================================================================================
┌─────────────────────────────────────────────────────────────────────────────────┐
│ [●●●] 100% 09:30      AUTOPOIETIC NODE LIFECYCLE LENS (/l6)       [VLAN 30]     │
├─────────────────────────────────────────────────────────────────────────────────┤
│ Node: node-02:cascadia-alpha-01  [LOCAL_MESH_SEED]  Mode: [V_i(t)=10,000+R_i]   │
│ Beacon Demotion: [PROXY_64MiB_OK]   KMS Wipe SLA: [42 ms < 100 ms PASS]         │
├─────────────────────────────────────────────────────────────────────────────────┤
│ NODE EVOLUTION & 10,000-TICK OASIS CANARY (0x01 OUTWARD ONLY)                   │
│ ┌───────────────────────────────────────┬─────────────────────────────────────┐ │
│ │ 5-Pillar NodeFitnessVectorV50 (Alpha) │ Canaries & Constitutional Gates     │ │
│ │ S_tol  Tolerance :  8,850 bp (w:2500) │ Oasis 0x01 Ticks : 10,000 / 10,000  │ │
│ │ S_tool Crib Up   :  8,600 bp (w:2000) │ Baseline -> Proj : 8,120 -> 8,495bp │ │
│ │ S_circ Circular  :  8,200 bp (w:2000) │ Floor Guard      : >= 8,000 bp [OK] │ │
│ │ S_safe Interlock :  8,500 bp (w:2000) │ Delta D_t L7 Cut : 1,800 -> 1,100bp │ │
│ │ S_sanc R0 Reserve:  8,300 bp (w:1500) │ Sigma Pacing     : 12.4 <= 15.0h[OK]│ │
│ │ Regime: PARETO (>5,000 bp)            │ Soil/Larder Gate : 92d >= 90d  [OK] │ │
│ └───────────────────────────────────────┴─────────────────────────────────────┘ │
│ SIX-GATE CLEAN DECOMMISSION / CELLULAR_NODE_MERGER (QUORUM: 7,820 / 7,500 bp)   │
│  [1] Zero Stranding (Residents/Care/R0): [OK]  [2] Assets/Alexandria r>=3: [OK] │
│  [3] BCC Novation (0 uJ) & PoTW Snap   : [OK]  [4] CoverCropSoil + Weir  : [OK] │
│  [5] L7 Teardown Phi_t=0 & Zero-Roster : [OK]  [6] col-kmsd Wipe (<100ms):[WAIT]│
├─────────────────────────────────────────────────────────────────────────────────┤
│  [ EXECUTE GENESIS / CANARY ]     [ RATIFY EVOLUTION ]     [ TRIGGER MERGER ]   │
├─────────────────────────────────────────────────────────────────────────────────┤
│  [HOME]     [LIFECYCLE]   [ONTOLOGY]   [WORKSHOP]    [MOBILITY]      [EXIT]     │
└─────────────────────────────────────────────────────────────────────────────────┘

====================================================================================================
WIREFRAME 13: 6-STAGE ONTOLOGY LIFECYCLE & DRUDGERY AUTO-QUEST (/api/l6/v1/ontology)
====================================================================================================
┌─────────────────────────────────────────────────────────────────────────────────┐
│ [●●●] 100% 10:15        SEMANTIC ONTOLOGY LIFECYCLE LENS          [VLAN 30]     │
├─────────────────────────────────────────────────────────────────────────────────┤
│ Schema: collective:root_washer_dialect   CID: bafkrei7x..9q2   Stage: [5 / 6]   │
│ Closed-World: [@vocab: null OK]   Medicalized ICD/DSM: [ABSENT]   Equil: [WAKE] │
├─────────────────────────────────────────────────────────────────────────────────┤
│ SIX-STAGE PIPELINE & SIGMA STIGMERGIC DRUDGERY FEEDBACK                         │
│ ┌───────────────────────────────────────┬─────────────────────────────────────┐ │
│ │ Stage Progress (w3id.org/collective)  │ Empirical Metrics & Auto-Quest Wake │ │
│ │ [1] G_dialect Emergence     [DONE]    │ Idiom: "3/4in ply" -> 19,050 um     │ │
│ │ [2] Edge SI (17 QUDT Codes) [DONE]    │ Normalized: J->uJ, s->ms, mB->cB    │ │
│ │ [3] RDFC-1.0 + 10k Canary   [DONE]    │ Oasis 0x01 Checks: 10,000 PASS      │ │
│ │ [4] Context_CID + 72h Veto  [DONE]    │ Quorum: 7,120 bp (Alpha >=5500 OK)  │ │
│ │ [5] Dormant <-> Upward Wake [ACTIVE]  │ UNCLAIM_GUILT_FREE Drops: [ 3 / 3 ] │ │
│ │ [6] Thermodynamic + @alias  [READY]   │ Quest: DrudgeryAutomationQuestIntent│ │
│ └───────────────────────────────────────┴─────────────────────────────────────┘ │
│ COMPILED CROSS-GUILD BOUNTY -> SCN-ALPHA-FAB & SCN-ZERO-SOFTWARE                │
│  Target Chores: 80,000,000 mg Root Crop Scrubbing | Reputation Penalty: 0 bp    │
│  Compiled Artifact Goal: 24V DC Brushless Rotary Root Washer | Target Max: 420cB│
├─────────────────────────────────────────────────────────────────────────────────┤
│  [ INSPECT SHACL ]   [ TEST 10K CANARY ]   [ DISPATCH TO ALPHA ]   [ @ALIAS ]   │
├─────────────────────────────────────────────────────────────────────────────────┤
│  [HOME]     [LIFECYCLE]   [ONTOLOGY]   [WORKSHOP]    [MOBILITY]      [EXIT]     │
└─────────────────────────────────────────────────────────────────────────────────┘

====================================================================================================
WIREFRAME 14: ALPHA DUAL-DOMAIN STOCK & RECURSIVE BPMN (/api/l6/v1/workshop)
====================================================================================================
┌─────────────────────────────────────────────────────────────────────────────────┐
│ [●●●] 100% 11:00   ALPHA FABRICATION & TOOL CRIB LENS (DUAL)      [VLAN 30]     │
├─────────────────────────────────────────────────────────────────────────────────┤
│ Domain A: AlphaFabShopNode (Bay-01)   │ Domain B: AlphaToolLibraryNode (Crib)   │
│ Acoustic Limit: 850 cB (Day) [412 cB] │ R0_GUEST Reserve: 1,500 bp [OK]         │
├─────────────────────────────────────────────────────────────────────────────────┤
│ MATERIAL STOCK MATURITY (MaterialStockLotV50) & RECURSIVE COMPOSITE DAG         │
│ ┌───────────────────────────────────────┬─────────────────────────────────────┐ │
│ │ Active Lot & Pre-Cut Bypass Engine    │ VisualArtifactBundleV50 Projections │ │
│ │ Lot: euc-strut-40x60x850mm            │ [glTF] Exploded Hologram  : 148 MiB │ │
│ │ State: DEVELOPED_INTERMEDIATE [BYPASS]│ [SVG ] 2D Sheet Nesting   : 12% Off │ │
│ │ Mass: 1,420,000 mg | Offcut:185,000mg │ [EINK] 4.2" 1-bit Station : Synced  │ │
│ │ BBox: 850,000 x 60,000 x 40,000 um    │ [STEP] B-Rep CAD(CAM-Only): Isolated│ │
│ │ Volume: 2,040 cm3 | Tote: ISO_600X400 │ Bearing Vibration: 1,180,000 ug_rms │ │
│ │ BPMN Cascade: SKIPPED Rough Rip-Saw!  │ Swap Trigger: >=1,500,000 ug_rms    │ │
│ └───────────────────────────────────────┴─────────────────────────────────────┘ │
│ PATHWAY 4 R0_GUEST SANCTUARY & OFF-PEAK PERSONAL PRIVACY SLOT                   │
│  [Ticket #R0-441]: Walk-in Wheelchair Axle Fix (<4h, 0 ID, 0 bp, 0 BCC) [ACTIVE]│
│  [PersonalSlot  ]: ZERO_ARTIFACT_TELEMETRY_R0 (Cam/Mic Physical Open-Circuit)   │
├─────────────────────────────────────────────────────────────────────────────────┤
│  [ PRE-CUT BYPASS ]   [ LOG OFFCUT ]   [ PRINT E-INK CARD ]   [ R0 CRISIS FIX ] │
├─────────────────────────────────────────────────────────────────────────────────┤
│  [HOME]     [LIFECYCLE]   [ONTOLOGY]   [WORKSHOP]    [MOBILITY]      [EXIT]     │
└─────────────────────────────────────────────────────────────────────────────────┘

====================================================================================================
WIREFRAME 15: BETA DOMAIN C MOBILITY & EXCURSION MONTAGE (/api/l6/v1/{mobility,montage})
====================================================================================================
┌─────────────────────────────────────────────────────────────────────────────────┐
│ [●●●] 100% 14:20    BETA DOMAIN C MOBILITY & EXCURSION MONTAGE    [VLAN 30]     │
├─────────────────────────────────────────────────────────────────────────────────┤
│ Tri-Domain: Depot [eta:72%] | Intertie [RedLever:ARMED 84% Weir] | Domain C [OK]│
│ L7-BETA-GTFS-05 Diode: [INBOUND RAIL +120s]  Outbound Rider Leaks: [ 0 BYTES ]  │
├─────────────────────────────────────────────────────────────────────────────────┤
│ DOMAIN C CONVIVIAL PASSENGER MOBILITY & FOUR-SCENARIO EXCURSION MONTAGE         │
│ ┌───────────────────────────────────────┬─────────────────────────────────────┐ │
│ │ Accessible & GPS-Free Active Fleet    │ ConvivialExcursionMontageV50 (4Node)│ │
│ │ Priority: SINGLE_RIDER_ACCESSIBILITY  │ [1] BETA : Trail Wagon + 4-Bike Rack│ │
│ │ Fare: 0 BCC | Step Gap: 12,000<=15k   │     Faraday GNSS: [OPEN_CIRCUIT R0] │ │
│ │ Ramp: 790<=833 bp | Cabin: 510<=550cB │ [2] ALPHA: 4p Tent+Gear (145k cm3)  │ │
│ │ Bike/Chair GPS Hardware: [ABSENT]     │ [3] GAMMA: Stew + 15L H2O ( 65k cm3)│ │
│ │ Totem: Braille/0mW E-Ink + Piper TTS  │ [4] ETA/ZETA: Offline Maps + BBS+ OK│ │
│ │ No-Transit: [ChildPod, SigmaRest]     │ Trunk: 210k/420k cm3|52500k/180M mg │ │
│ └───────────────────────────────────────┴─────────────────────────────────────┘ │
│ ANONYMOUS TRANSIT SANCTUARY PASS (AnonymousTransitSanctuaryPassV50 / R0_GUEST)  │
│  Physical Totem Button: [DISPATCHED kneeling-shuttle-01] (0 ID, 380ms Omicron)  │
├─────────────────────────────────────────────────────────────────────────────────┤
│  [ ACCESS PRIORITY ]  [ NO-TRANSIT ZONE ]  [ FARADAY LOCK ]  [ COMMIT MONTAGE ] │
├─────────────────────────────────────────────────────────────────────────────────┤
│  [HOME]     [LIFECYCLE]   [ONTOLOGY]   [WORKSHOP]    [MOBILITY]      [EXIT]     │
└─────────────────────────────────────────────────────────────────────────────────┘
```

---

### 4.3. Interactive Modal Specifications

#### Modal 1: Pending Upward-Yield Chore Inspection Approval Modal (Layer 5)
```
│ ┌─ [MODAL] UPWARD-YIELDED CHORE INSPECTION APPROVAL (LAYER 5) ───────────────┐  │
│ │ Yielded from col-execd (Layer 4) via /run/collective/ipc/l4_l5.sock         │ │
│ ├─────────────────────────────────────────────────────────────────────────────┤ │
│ │ Process ID:       prc-fab-gear-aquaponics (Lot 402 Aquaponics Subsystem)    │ │
│ │ WorkToken CID:    Token #8492  │  Anonymous Claim Handle: 0xfa88...21       │ │
│ │ Assigned Steward: did:peer:node04:steward77                                 │ │
│ │ Credential Check: SkillCredential: CNC/Fab Lv3 (Verified via BBS+ ZKP) [OK] │ │
│ │ Action Item:      Physically verify 5x PETG printed gears fit valve housing │ │
│ │                   with zero backlash and smooth mechanical engagement.      │ │
│ │ Escrow Disbursal: 12.5 Exergy Credits (PoTW Locked in Layer 3 Ledger)       │ │
│ ├─────────────────────────────────────────────────────────────────────────────┤ │
│ │ ┌─────────────────────────────────┐   ┌──────────────────────────────────┐  │ │
│ │ │       [ ✕ REJECT CHORE ]        │   │  [ ✓ RATIFY & RELEASE ESCROW ]   │  │ │
│ │ └─────────────────────────────────┘   └──────────────────────────────────┘  │ │
│ │  (Triggers Compensation Rollback)      (Web Crypto Ed25519 Hardware Sign)   │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
```

#### Modal 2: Tripartite Ricardian Treaty Biometric Ratification Modal (Layer 5)
```
│ ┌─ [MODAL] TRIPARTITE RICARDIAN TREATY RATIFICATION (LAYER 5) ───────────────┐  │
│ │ Treaty Title:  Bioregional Seasonal Water Intertie Pact                     │ │
│ │ Parties:       Lot 402 (Local Node) <──> Valley Hearth 0x100A (Peer Node)   │ │
│ │ Covenant CID:  0x9a8f4c2e...b87192a                                         │ │
│ ├─────────────────────────────────────────────────────────────────────────────┤ │
│ │ 1. NATURAL PROSE READ-BACK (Deterministic Serif Read-Back):                 │ │
│ │    'The stewards of Lot 402 and Valley Hearth agree to share gravity water  │ │
│ │     during summer drawdowns up to 150 MJ mutual credit without charging     │ │
│ │     interest or invoking legacy currency.'                                  │ │
│ │                                                                             │ │
│ │ 2. COMPILED JSON-LD SCHEMA:                                                 │ │
│ │    {"@type":"BilateralWaterPact","creditLimit":150.0,"unit":"Exergy_MJ"}   │  │
│ │                                                                             │ │
│ │ 3. BPMN 2.0 EXECUTABLE INVARIANTS:                                          │ │
│ │    Invariant: Cistern level < 20% triggers automatic export curtailment.    │ │
│ │                                                                             │ │
│ │ CID INTEGRITY: SHA256(Prose || JSON-LD || BPMN) [CRYPTOGRAPHIC MATCH]       │ │
│ ├─────────────────────────────────────────────────────────────────────────────┤ │
│ │ ┌────────────────────────────────────────────────────────────────────────┐  │ │
│ │ │  [ ══► SWIPE AND HOLD TO BIOMETRICALLY RATIFY WITH PHONE DID KEY ══► ] │  │ │
│ │ └────────────────────────────────────────────────────────────────────────┘  │ │
│ │  Haptic friction pattern: [20ms, 40ms, 20ms] │ Hold duration: 500ms           │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
```

#### Modal 3: Autonomous Utility Grid Intertie Curtailment Inspector Modal (Layer 7)
```
│ ┌─ [MODAL] AUTONOMOUS UTILITY GRID INTERTIE CURTAILMENT (LAYER 7) ────────────┐ │
│ │ Intertie State: GRID INTERTIE: CURTAILED [0.0 kW EXPORT]                    │ │
│ │ Disconnect By:  Autonomous 10 Hz Reflex in col-execd (Export Residual <= 0) │ │
│ ├─────────────────────────────────────────────────────────────────────────────┤ │
│ │ THERMODYNAMIC RESIDUAL DIAGNOSTICS:                                         │ │
│ │ Current PV Gen (E_gen):       4.10 kW                                       │ │
│ │ Ecological Floors (E_floor):  1.85 kW  [Tier 1 Instream / Soil Baseline]    │ │
│ │ Storage Reserve (E_storage):  2.30 kW  [Battery SoC < 90% Target Reserve]   │ │
│ │ Export Residual (R_t):        max(0, 4.10 - 1.85 - 2.30) = 0.00 kW          │ │
│ │                                                                             │ │
│ │ PHYSICAL ACTUATION & BOUNDARY STATUS:                                       │ │
│ │ Physical Contactor: ABB OTM400 3-Pole DC Disconnect: OPEN [0.0 V / 0.0 A]   │ │
│ │ Provenance Flow:    Intent U-Turn: L4 Deficit -> L5 Policy -> L6 -> L7 Trip │ │
│ │ Legal Protection:   Mandatory Interruptibility Clause (§ 4.2 Tariff Filing) │ │
│ ├─────────────────────────────────────────────────────────────────────────────┤ │
│ │ ┌────────────────────────────────────────────────────────────────────────┐  │ │
│ │ │      [ CONTACTOR OVERRIDE LOCKED: CONTROLLED BY L4/L5 REFLEX ONLY ]     │   │
│ │ └────────────────────────────────────────────────────────────────────────┘  │ │
│ │  Safety Notice: Manual re-closure barred while Export Residual R_t <= 0.    │ │
│ └─────────────────────────────────────────────────────────────────────────────┘ │
```

---

### 4.4. Solarpunk / Cyberpunk Design System & Tokens

#### 1. CSS Custom Properties
```css
:root {
  /* Substrates & Sinks */
  --color-bg-canvas:          #080c14; /* Deep obsidian background */
  --color-bg-surface-0:       #0d131f; /* Card substrate base */
  --color-bg-surface-1:       #151e2e; /* Elevated interactive card */
  --color-bg-surface-2:       #1e293b; /* Modal and bottom sheet substrate */
  --color-border-subtle:      rgba(71, 85, 105, 0.4);
  --color-border-focus:       rgba(16, 185, 129, 0.6);

  /* Layer Accent Chromas */
  --color-l2-emerald:         #10b981; /* L2 Hardware: Ecological homeostatic green */
  --color-l2-glow:            rgba(16, 185, 129, 0.25);
  --color-l3-cyan:            #06b6d4; /* L3 Ledger: Cryptographic immutable cyan */
  --color-l3-glow:            rgba(6, 182, 212, 0.25);
  --color-l4-indigo:          #6366f1; /* L4 Execution: Sandboxed deterministic indigo */
  --color-l4-glow:            rgba(99, 102, 241, 0.25);
  --color-l5-purple:          #a855f7; /* L5 Governance: Supreme policy royal purple */
  --color-l5-glow:            rgba(168, 85, 247, 0.25);
  --color-l6-amber:           #f59e0b; /* L6 Semantic: Solar Commons gold & leases */
  --color-l6-glow:            rgba(245, 158, 11, 0.25);
  --color-l7-slate:           #64748b; /* L7 Proxy: Ablative defensive carapace slate */
  --color-l7-glow:            rgba(100, 116, 139, 0.25);

  /* Critical Signals & Provenance */
  --color-provenance-root:    #10b981; /* 0x02 ATECC608A Hardware Root of Trust */
  --color-provenance-sitl:    #d97706; /* 0x01 SITL Simulated Forward Projection */
  --color-hazard-crimson:     #ef4444; /* Floor breach, contactor trip, citation */
  --color-text-high:          #f8fafc; /* Headings and primary data readouts */
  --color-text-mid:           #cbd5e1; /* Secondary labels and descriptions */
  --color-text-muted:         #64748b; /* Inactive tabs, metadata, captions */
}
```

#### 2. Typography Hierarchy
- **Telemetry Readouts & Proofs:** Monospace (`SF Mono`, `JetBrains Mono`), 11 pt / 700 Bold, tracking `+0.04em`.
- **System Invariants & Badges:** Monospace, 9 pt / 600 SemiBold, all-caps, tracking `+0.10em`.
- **Headings & Node Identity:** Sans-serif (`-apple-system`, `Inter`), 16–18 pt / 700 Bold.
- **Editorial Legal Read-Back (Treaty Covenants):** Serif (`Newsreader`, `Charter`), 14 pt / 400 Regular, line-height 1.55.
- **Body & Interactive Controls:** Sans-serif, 13 pt / 500 Medium.

#### 3. Provenance Badges
- **`0x02 QUALITY_HARDWARE_ROOT` (ATECC608A):**
  - Border: `1px solid var(--color-l2-emerald)`
  - Background: `rgba(16, 185, 129, 0.12)`
  - Glow: `0 0 10px rgba(16, 185, 129, 0.35)`
  - Label: `[🛡️ ATECC608A: HARDWARE ROOT 0x02]`
- **`0x01 QUALITY_SIMULATED` (Oasis SITL):**
  - Border: `1px dashed var(--color-provenance-sitl)`
  - Background: `rgba(217, 119, 6, 0.10)`
  - Label: `[⚡ SITL: FORWARD PROJECTION 0x01]`

---

## 5. The Cooperative Assimilation, L7 Carapace & Multi-Lens Interaction Loop

### 5.1. The 4-Phase Systemic Transformation Lifecycle

The cybernetic core of Project Oasis gradually and authentically transforms a steward from an everyday desktop simulation player into a capable, sovereign infrastructure co-maintainer. What begins as an engaging in-silico sandbox systematically reveals the production-grade POSIX protocols, deterministic WebAssembly state machines, and cryptographic covenants operating beneath the surface — strictly separating outward `0x01` Oasis simulation proving from live `0x02` physical SCADA telemetry surfaced through the Layer 6 Application Lenses (`SBR-5`):

```
┌────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────┐
│                              THE COOPERATIVE ASSIMILATION & MULTI-LENS TRANSFORMATION MATRIX                           │
├─────────────────┬───────────────────┬─────────────────────────┬─────────────────────────────┬──────────────────────────┤
│ Phase           │ Ludic Appearance  │ Underlying Cybernetics  │ Cognitive Inversion Event   │ Primary Layer Focus      │
├─────────────────┼───────────────────┼─────────────────────────┼─────────────────────────────┼──────────────────────────┤
│ Phase 1:        │ Cozy Solarpunk    │ Flecs ECS, 32-bit DDA   │ "This simulation enforces   │ L1 & L2 (Simulated 0x01) │
│ In-Silico       │ Colony Sim        │ Voxels, Deterministic   │ real physics, thermodynamic │ - Outward 0x01 UHAI ring │
│ Sandbox         │ (Lot 402)         │ Swarm & UHAI Ring       │ limits, and energy bounds." │ - 1-to-5 Feel Strip HUD  │
├─────────────────┼───────────────────┼─────────────────────────┼─────────────────────────────┼──────────────────────────┤
│ Phase 2:        │ Advanced System   │ BlueprintExporter       │ "Wait... my garden layout is│ L4 (Execution) &         │
│ Upward          │ Blueprints &      │ compiles BPMN 2.0 XML;  │ a production BPMN workflow, │ L5 (Identity Tokens)     │
│ Compilation     │ Citizen Badges    │ DIDCryptoGenerator keys │ and NPCs have real DIDs!"   │ - Deterministic WASM     │
├─────────────────┼───────────────────┼─────────────────────────┼─────────────────────────────┼──────────────────────────┤
│ Phase 3:        │ "Companion App"   │ VLAN 30 Cadastral LAN;  │ "My phone is an air-gapped  │ L5 (Governance),         │
│ The Pocket      │ Specialized       │ Web Crypto Ed25519;     │ civic seal; that wasn't a   │ L6 (Semantic Intent),    │
│ Polis           │ Application Lenses│ Col-governanced Policy  │ game trade, it was a treaty!│ L7 (Legacy Carapace)     │
├─────────────────┼───────────────────┼─────────────────────────┼─────────────────────────────┼──────────────────────────┤
│ Phase 4:        │ Cooperative       │ col-telemetryd (0x02) + │ "My phone lenses govern real│ Full Production Stack    │
│ Hardware Root & │ Hardware Twin &   │ Microchip ATECC608A root│ microgrid hardware via L6   │ - 0x02 Hardware Root     │
│ Multi-Lens Node │ Application Lenses│ -> col-gatewayd (L6)    │ while Oasis stays 0x01 SITL"│ - 6 L6 App Lenses + Slate│
└─────────────────┴───────────────────┴─────────────────────────┴─────────────────────────────┴──────────────────────────┘
```

1. **Phase 1: In-Silico Sandbox (The Cozy Foundation):** The player boots Oasis on desktop WebGPU. They navigate Lot 402 using an axonometric/arcball camera (`SDLK_TAB` / mouse), place rainwater swales and solar panels, and observe Founder 01 communicating somatic states strictly via the 1-to-5 Qualitative Feel Strip and Plumbob 2.0 visual cues (never raw numeric calorie HUDs). Simulated fixed-point SI energy flows circulate through `/dev/shm/oasis_telemetry` (`QUALITY_SIMULATED = 0x01`), while `col-swarmd` reconciles remote cluster `FlowContract` packets monotonically at deterministic tick boundaries.
2. **Phase 2: Upward Compilation (The Architecture Unveiled):** Seeking to optimize greenhouse irrigation, the player opens the blueprint library. The console logs: `[BlueprintExporter] Compiled compound layout to /var/lib/collective/l4/greenhouse_irrigation.bpmn2`. The layout is an OMG-compliant BPMN 2.0 XML workflow containing deterministic execution tokens and fixed-point SI exergy lease parameters (`uJ`, `mW`, `mK`). NPCs reaching `trust >= 255` are issued genuine W3C DIDs (`did:key:...` or `did:peer`).
3. **Phase 3: The Pocket Polis (The Companion Bridge & Intent U-Turn):** The player pairs their smartphone via the desktop QR code over VLAN 30 (`did:peer` scoped session). All civic authority, demand throttling, custody leases, and contract signing shift exclusively to the Layer 6 Application Lenses (`The Pantry`, `The Workshop`, `The Bakery`, `Enveloping Node Hypervisor`, `Scenario Zero Forge Studio`, and `L7 Carapace Wrapper`, plus the `Cadastral Slate` Starter Lens). When a neighboring node proposes an energy trade or pre-spoilage surplus lease, the desktop displays no "Accept" button; the phone vibrates. The steward checks the deterministic read-back (`Two-Phase Sign`), reviews fixed-point SI parameters, and biometrically signs using non-exportable Web Crypto Ed25519 keys. The intent flows strictly down the Intent U-Turn (`L6 -> L5 -> L4`), leases exergy in L3, and actuates microgrid contactors in L2.
4. **Phase 4: Cooperative Hardware Reality & Multi-Lens Autonomy (`SBR-5` Outward `0x01` Oasis vs. `0x02` Hardware Root):** When the steward installs physical solar panels, a 48V LiFePO4 battery bank, hydronic recovery manifolds, and a water cistern in their real backyard — wiring them to an ESP32/Linux gateway running `col-telemetryd` with an ATECC608A secure element — the Companion Lens header transitions to emerald `0x02 HARDWARE ROOT`. In strict compliance with `SBR-5` (`Oasis Architecture` §1.2), **Project Oasis does NOT ingest 60 Hz physical SCADA telemetry back into its `0x01` simulation state**; instead, Oasis remains a pure outward `0x01` proving ground and strategy simulator, while `col-telemetryd` (`0x02`) streams authenticated physical sensor digests directly to `col-gatewayd` and the six Layer 6 Application Lenses. If a physical inverter diode shorts or a hydronic manifold drifts out of specification, the L6 Application Lens displays the exact Mahalanobis innovation residual ($d_M^2 \ge \gamma$) and triggers `< 100 ms` Fast-Path L2 hazard preemption without coupling real power hardware back into the desktop game loop.

---

### 5.2. The Intent U-Turn: Formal Traversal & Agency Mapping

Agency is cybernetically partitioned across the stack: human will is translated through semantics, validated by polycentric governance, metered through sandboxed execution, and grounded in physical thermodynamics:

```
                                    THE INTENT U-TURN ARCHITECTURE
                                    
  DOWNSTREAM INTENT FLOW                                          UPWARD YIELD REACTION
 ┌──────────────────────────────────────────────┐                ┌──────────────────────────────────────────────┐
 │ 1. HUMAN STEWARD                             │                │ 7. LEGACY PROXY (Layer 7: col-adversaryd)    │
 │    Natural language, spatial gesture         │                │    DMZ VLAN 40; external bank APIs, utility  │
 │    on Cadastral Slate mobile PWA.            │                │    grid contactor, municipal DES monitoring. │
 └──────────────────────┬───────────────────────┘                └──────────────────────▲───────────────────────┘
                        │                                                               │
                        ▼                                                               │ /run/collective/ipc/l6_l7.sock
 ┌──────────────────────────────────────────────┐                ┌──────────────────────┴───────────────────────┐
 │ 2. SEMANTIC LAYER (Layer 6: col-commonsd)    │                │ 6. SEMANTIC TRANSLATION (Layer 6)            │
 │    Structures intent into JSON-LD quad.      │                │    Mundane Semantic Camouflage Filter maps   │
 │    Renders Deterministic Read-Back on phone. │                │    sovereign needs to conventional PO/filing.│
 └──────────────────────┬───────────────────────┘                └──────────────────────▲───────────────────────┘
                        │                                                               │
                        ▼ /run/collective/ipc/l5_l6.sock                                │ /run/collective/ipc/l5_l6.sock
 ┌──────────────────────────────────────────────┐                ┌──────────────────────┴───────────────────────┐
 │ 3. GOVERNANCE (Layer 5: col-governanced)     │                │ 5. GOVERNANCE & ROUTING (Layer 5)            │
 │    Web Crypto Ed25519 biometric signature.   │                │    BPVP evaluates Trust Rings R0-R4. If peer │
 │    Verifies BBS+ credentials & BCC limits.   │                │    mesh cannot satisfy: adds to Needs List.  │
 └──────────────────────┬───────────────────────┘                └──────────────────────▲───────────────────────┘
                        │                                                               │
                        ▼ /run/collective/ipc/l4_l5.sock                                │ /run/collective/ipc/l4_l5.sock (YIELD_UPWARD_L5)
 ┌──────────────────────────────────────────────┐                ┌──────────────────────┴───────────────────────┐
 │ 4. DETERMINISTIC EXECUTION (Layer 4)         │                │ 4. ORCHESTRATION ENGINE (Layer 4)            │
 │    10 Hz Wasmtime VM; fuel metering.         │────────────────┤    Encountered missing tool / power deficit /│
 │    Evaluates 5-Tier Priority Queue.          │ Deficit Occurs │    unresolvable moral dilemma. HALTS & YIELDS│
 └──────────────────────┬───────────────────────┘                └──────────────────────────────────────────────┘
                        │
                        ▼ /run/collective/ipc/l3_l4.sock
 ┌──────────────────────────────────────────────┐
 │ 5. THERMODYNAMIC LEDGER (Layer 3)            │
 │    PoTW exergy verification & demurrage lease│
 └──────────────────────┬───────────────────────┘
                        │
                        ▼ /run/collective/ipc/l3_l2.sock
 ┌──────────────────────────────────────────────┐
 │ 6. CYBERNETIC MEMBRANE (Layer 2)             │
 │    Verifies 5 Invariant Safety Predicates Φ. │
 └──────────────────────┬───────────────────────┘
                        │
                        ▼ /run/collective/ipc/l1_l2.sock
 ┌──────────────────────────────────────────────┐
 │ 7. PHYSICAL HARDWARE / HAL (Layer 1)         │
 │    Quality Gate G6 (0x02 ATECC608A root).    │
 │    Actuates fieldbus relays (RS-485/CAN-FD). │
 └──────────────────────────────────────────────┘
```

#### Downstream Agency Walkthrough: Planting an Automated Swale
1. **Step 1 (Human Intent):** On desktop, steward designates a 50-meter swale line along Lot 402's contour. On their paired phone, they tap "Draft Irrigation Blueprint."
2. **Step 2 (Layer 6 Semantic Structuring):** `col-commonsd` compiles the spatial vector into a structured JSON-LD Intent (`schema:Action`, `soil:HydrologicZone`) and renders a Deterministic Read-Back on the phone.
3. **Step 3 (Layer 5 Governance Validation):** Steward biometrically signs the payload with their Web Crypto Ed25519 key. `col-governanced` verifies their standing in the Commons Chamber, checks BCC credit bounds, and validates bioregional water covenants. Ratified, it compiles the intent into a BPMN 2.0 XML DAG.
4. **Step 4 (Layer 4 Execution Compilation):** `col-execd` ingests the BPMN DAG across `l4_l5.sock`. It allocates Wasmtime fuel, places the task in Tier 4 (Discretionary Local Workflows), and drafts an Actuation Envelope ($\langle \text{depth}=0.5\,\mathrm{m}, \text{slew}=2\,\mathrm{cm/s}, \tau_{\text{expiry}}=48\,\mathrm{h} \rangle$).
5. **Step 5 (Layer 3 Thermodynamic Grounding):** `col-storaged` checks PoTW reserves and locks an exergy lease of 125 Exergy Credits ($450\,\mathrm{MJ}$) in the Automerge CRDT.
6. **Step 6 (Layer 2 Membrane Predicate Verification):** `col-meshd` tests the 5 safety predicates ($\Phi$) against real-time soil moisture innovation residuals.
7. **Step 7 (Layer 1 Physical Actuation):** Gate G6 confirms authentic hardware flags (`0x02`), and drivers energize mini-excavator circuits on isolated VLAN 10. In Oasis, Founder 01 equips their trenching tool and begins physical excavation.

#### Upward Yield Walkthrough: Solar Cloud Deficit & Curtailment
1. **Step A (Physical Disruption):** A severe storm front drops solar insolation 85%. Battery SoC plummets toward the critical 20% floor.
2. **Step B (Layer 4 Detection & Halt):** `col-execd` evaluates the 5-Tier Priority Queue: Tier 1 (Ecological Floor), Tier 2 (Survival Baseline), Tier 3 (Mutual Aid), Tier 4 (Discretionary Workshop), Tier 5 (Legacy Grid Export: $R_t \le 0\,\mathrm{kW}$). `col-execd` sheds Tier 4 CNC loads. Because Tier 5 is connected to external utility lines managed by Layer 7 (`col-adversaryd`), **Layer 4 is forbidden by kernel sandbox and Strict Adjacency from contacting Layer 7 directly!**
3. **Step C (Upward Yield to Layer 5):** `col-execd` transitions the export token to `STATE_YIELDED_L5` and emits an upward yield packet across `/run/collective/ipc/l4_l5.sock` to `col-governanced`.
4. **Step D (Layer 5 Policy Evaluation):** `col-governanced` inspects treaty covenants. The treaty mandates unconditional protection of Tier 1/2 baselines over legacy utility sales. Layer 5 ratifies the export disconnect directive and pushes it upward across `/run/collective/ipc/l5_l6.sock` to Layer 6.
5. **Step E (Layer 6 Semantic Camouflage):** `col-commonsd` translates the sovereign curtailment directive through the Mundane Semantic Camouflage Filter: *"Execute emergency routine maintenance load-shedding under Interconnection Tariff Rule 21, Section D."* It emits the command across the DMZ socket `/run/collective/ipc/l6_l7.sock` to `col-adversaryd`.
6. **Step F (Layer 7 Legacy Actuation):** `col-adversaryd` (sandboxed in DMZ VLAN 40) triggers the physical motorized breaker on the utility intertie, opening the contactor. Grid export immediately drops to $0.0\,\mathrm{kW}$.
7. **Step G (Companion Toast & Desktop Reflection):** A high-priority notification arrives on the steward's phone: `[⚡ EXPORT CURTAILED: TIER 1 FLOOR PROTECTED VIA L5/L7 U-TURN]`. On the desktop, the utility power conduit goes dark, microgrid lines turn amber, and Founder 01 remains warm by the hearth.

---

### 5.3. Operational Boundary Matrix (Mobile vs. Desktop vs. Dual)

```
┌──────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────┐
│                                       OPERATIONAL BOUNDARY MATRIX (MOBILE VS. DESKTOP VS. DUAL)                                  │
├────────────────────────────────────────┬──────────────────┬─────────────────┬──────────────────────────┬─────────────────────────┤
│ Capability / Action                    │ Exclusive Device │ Target Layer(s) │ Input Mechanism          │ Pedagogical & Cybernetic│
│                                        │                  │                 │ & Protocol               │ Justification           │
├────────────────────────────────────────┼──────────────────┼─────────────────┼──────────────────────────┼─────────────────────────┤
│ High-Precision Spatial Designation     │ Desktop Only     │ L1, L2, L4      │ Mouse DDA raycast        │ Sub-pixel precision and │
│ (Swales, pipe runs, solar racking)     │                  │ (Spatial)       │ (raymarch.wgsl), cursor  │ wide FOV required for   │
│                                        │                  │                 │ snap on 32-bit voxels.   │ civil engineering CAD.  │
├────────────────────────────────────────┼──────────────────┼─────────────────┼──────────────────────────┼─────────────────────────┤
│ Real-Time 3D Voxel Editing             │ Desktop Only     │ L1 & L2         │ Right-click tool toggle, │ High-throughput WebGPU  │
│ (Cut-and-fill terrain, hydroponic bays)│                  │ (Rendering)     │ left-click voxel draw.   │ compute required; phone │
│                                        │                  │                 │                          │ GPUs would throttle.    │
├────────────────────────────────────────┼──────────────────┼─────────────────┼──────────────────────────┼─────────────────────────┤
│ Indirect Somatic Avatar Guidance       │ Desktop Only     │ L4 (Avatar)     │ Spatial intention queue, │ Human empathy requires  │
│ (Founder 01 vitals & Plumbob 2.0 cues) │                  │                 │ visual Plumbob feedback. │ seeing physical fatigue │
│                                        │                  │                 │                          │ and steam in 3D space.  │
├────────────────────────────────────────┼──────────────────┼─────────────────┼──────────────────────────┼─────────────────────────┤
│ Multi-Rate Forward Projection          │ Desktop Only     │ L4 / L1 (SITL   │ WarpSpeed & TemporalFlow │ Simulating 30 days of   │
│ (Aquifer drawdowns, winter stress)     │                  │ Replay Engine)  │ Mesh projection pass.    │ weather requires desktop│
│                                        │                  │                 │                          │ multicore CPU/GPU power.│
├────────────────────────────────────────┼──────────────────┼─────────────────┼──────────────────────────┼─────────────────────────┤
│ Cryptographic Identity & Key Custody   │ Mobile Only      │ L5 (Governance) │ Non-exportable Ed25519 in│ Anti-Bleed Invariant 2: │
│ (W3C did:peer, BBS+ zero-knowledge VCs)│                  │                 │ Web Crypto IndexedDB.    │ Game engine must NEVER  │
│                                        │                  │                 │                          │ touch private keys.     │
├────────────────────────────────────────┼──────────────────┼─────────────────┼──────────────────────────┼─────────────────────────┤
│ Layer 5 Upward-Yielded Task Approvals  │ Mobile Only      │ L5 (Governance) │ Biometric touch/FaceID   │ Human-in-the-loop task  │
│ (Chore sign-off, bounty escrow release)│                  │                 │ approval on L5 Deck.     │ gate resolution requires│
│                                        │                  │                 │                          │ conscious civic seal.   │
├────────────────────────────────────────┼──────────────────┼─────────────────┼──────────────────────────┼─────────────────────────┤
│ Tripartite Ricardian Treaty Signing    │ Mobile Only      │ L5 (Governance) │ Swipe-and-hold biometric │ Signing covenants requires│
│ (Prose + JSON-LD + BPMN hash matching) │                  │                 │ gesture over read-back.  │ physical deliberation,  │
│                                        │                  │                 │                          │ never an in-game click. │
├────────────────────────────────────────┼──────────────────┼─────────────────┼──────────────────────────┼─────────────────────────┤
│ Mutual Credit Limit Adjustments        │ Mobile Only      │ L5 (Governance) │ Touch slider for BCC     │ Direct control over     │
│ (BCC channel bounds [-Cu->v, +Cv->u])  │                  │                 │ credit window bounds.    │ bilateral exposure and  │
│                                        │                  │                 │                          │ commons jubilee policy. │
├────────────────────────────────────────┼──────────────────┼─────────────────┼──────────────────────────┼─────────────────────────┤
│ Multi-Lens Semantic Intent & Commons   │ Mobile Only      │ L6 (Semantic    │ Pantry/Workshop/Bakery/  │ Zero surveillance & zero│
│ Matching (Leases, Bounties, Ballots)   │                  │ Lenses + L5)    │ Envelope/Scen-0 UI cards.│ speculative orderbooks. │
│                                        │                  │                 │                          │                         │
├────────────────────────────────────────┼──────────────────┼─────────────────┼──────────────────────────┼─────────────────────────┤
│ Layer 7 Legacy Proxy & Carapace Triage │ Mobile Only      │ L7 (Proxy DMZ)  │ L7 Carapace Wrapper Lens,│ Isolates toxic fiat/code│
│ (Grid intertie status, DES citations)  │                  │                 │ BOM reserve & D_t ratio. │ regulatory triage to    │
│                                        │                  │                 │                          │ portable admin lens.    │
├────────────────────────────────────────┼──────────────────┼─────────────────┼──────────────────────────┼─────────────────────────┤
│ Out-of-Band QR Pairing Handshake       │ Mobile Only      │ L5 & Gateway    │ Mobile rear camera video │ Establishes zero-knowl- │
│ (Zero-trust pairing with node gateway) │                  │                 │ scanning desktop QR code.│ edge local pairing over │
│                                        │                  │                 │                          │ VLAN 30 Cadastral LAN.  │
├────────────────────────────────────────┼──────────────────┼─────────────────┼──────────────────────────┼─────────────────────────┤
│ Layer 4 BPMN State Machine Diagnostics │ Dual-Screen      │ L4 (Diagnostics)│ Desktop: 3D spatial flow;│ Co-regulation: spatial  │
│ (Live DAG tokens, fuel, 5-tier queue)  │ Synchronized     │ (Read-Only)     │ Mobile: fuel gauge deck. │ layout on large screen, │
│                                        │                  │                 │ (Zero mutation buttons). │ bytecode state on phone.│
├────────────────────────────────────────┼──────────────────┼─────────────────┼──────────────────────────┼─────────────────────────┤
│ Layer 2 Telemetry & Anomaly Hunting    │ Strict Airgap    │ L2 & L1         │ Mobile Lenses: 0x02 Root │ SBR-5 preserves airgap: │
│ (Kalman residuals, Mahalanobis d_M^2)  │ (SBR-5 Enforced) │ (Membrane)      │ diagnostics; Desktop:    │ Oasis stays 0x01 SITL;  │
│                                        │                  │                 │ outward 0x01 SITL only.  │ phones diagnose real L2.│
└────────────────────────────────────────┴──────────────────┴─────────────────┴──────────────────────────┴─────────────────────────┘
```

#### Theory of Immersion Friction: Civic Dignity & Circuit Breakers
1. **The Anti-Canvas Principle:** The desktop simulation canvas deliberately lacks buttons to spend money, accept bounties, or sign treaties. If an in-game pop-up could transfer funds, a compromised browser script or errant click could drain the node's mutual credit reserves. Forcing the player to reach for their physical smartphone creates an airgapped, conscious threshold.
2. **The Cognitive Speedbump:** Signing a Ricardian Treaty or releasing escrow for a completed physical chore requires scrolling through a Deterministic Plain-Language Read-Back and performing a biometric swipe-and-hold gesture. This 4-second speedbump interrupts mindless gaming dopamine loops, inducing the deliberate, dignified reflection appropriate for a self-governing civic steward.
3. **Anti-Bot Decoupling:** Automated bots and algorithmic traders thrive on frictionless APIs. By locking all Layer 5 approvals behind hardware-backed Web Crypto private keys with biometric authorization, the node ensures that economic transactions reflect genuine human mutual aid rather than speculative high-frequency extraction.
4. **Mutual-Aid Dignity (Refusal Heuristic):** Humans are not algorithmic peripherals. In Oasis, tasks cannot be forcefully assigned to avatars or players. Chores are voluntarily discovered in Layer 6 and claimed in Layer 5 during the Morning Circle. If an automated script attempts to command Founder 01 to violate an ecological floor (e.g., pumping toxic runoff into the aquifer), Founder 01's moral rejection heuristic triggers: they drop their tool, turn to face the camera, telegraph crimson Plumbob vitals, and refuse the command.

---

### 5.4. Daily Player Rituals & Cadence: The Steward's Day

```
┌────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────┐
│                                          DAILY PLAYER RITUALS & CADENCE                                                │
├────────────────────────────┬─────────────────────────────────────────────────────────────┬─────────────────────────────┤
│ Ritual & Time              │ Layer 6 Companion Lens Actions (Specialized & Starter)      │ Desktop Oasis Actions (0x01)│
├────────────────────────────┼─────────────────────────────────────────────────────────────┼─────────────────────────────┤
│ 07:00 Morning Circle       │ 1. Open Pantry & Workshop Lenses + Bounty Board.            │ 1. Founder 01 wakes at Lot  │
│ (Discovery & Ratification) │ 2. Tap Chore #8492: "Verify 5x PETG Gears for Greywater".   │    402; 1-to-5 Feel Strip OK│
│                            │ 3. Layer 5 verifies BBS+ SkillCredential & Trust Ring R1.   │ 2. Spatial waypoint lights  │
│                            │ 4. Steward signs claim / R0 PersonalSlotIntent (Ed25519).   │    up at greywater valve.   │
│                            │ 5. Escrow locks 12,500,000,000 uJ in Automerge CRDT (L3).   │ 3. Tool equipped in 3D.     │
├────────────────────────────┼─────────────────────────────────────────────────────────────┼─────────────────────────────┤
│ 13:00 Afternoon Diagnostics│ 1. Open Layer 4 Execution Deck: Read-only check of active   │ 1. 60 FPS 0x01 SITL proving │
│ (Monitoring & Telemetry)   │    Wasmtime VM tokens, fuel consumption, 5-tier queue state.│    ground runs Lot 402 sim. │
│                            │ 2. Open Enveloping Hypervisor / L2 Deck: Check Kalman       │ 2. Battery SoC 92%; hydronic│
│                            │    residual (d_M^2 = 0.14 < gamma), cB/mW/mK bounds (0x02). │    shower coupling >= 80%.  │
│                            │ 3. Confirm 5 safety predicates Φ holding nominal.           │ 3. Zero popups; pure flow.  │
├────────────────────────────┼─────────────────────────────────────────────────────────────┼─────────────────────────────┤
│ 19:00 Evening Commons,     │ 1. Open Pantry Lens: Check Arrhenius TTL & Weekend-Detour   │ 1. Sunset lighting on Lot   │
│ Semantic Diff & Treaties   │    L6AnonymousDemandLease; approve pre-spoilage R1 surplus. │    402; microgrid switches  │
│ (Assembly & Carapace)      │ 2. Open Enveloping Hypervisor: Vote on Semantic Diff ballot │    to simulated battery bus.│
│                            │    with V_i(t) = 1 + R_i(t); sign Ricardian Treaty (L5).    │ 2. Neighbor delivery cart   │
│                            │ 3. Open L7 Carapace Wrapper Lens: Inspect Green Amazon BOM  │    arrives at parcel gate.  │
│                            │    cash reserve, DES Threat Level (0), and Dependency D_t.  │ 3. Steward crew by hearth.  │
└────────────────────────────┴─────────────────────────────────────────────────────────────┴─────────────────────────────┘
```

---

### 5.5. Dual-Screen Cybernetic Feedback Loop: Sequence Specification

```
┌────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────┐
│                                               DUAL-SCREEN CYBERNETIC CO-REGULATION SEQUENCE DIAGRAM                                                    │
├────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────┤
│                                                                                                                                                        │
│  DESKTOP OASIS       CADASTRAL SLATE      GATEWAY          L6 SEMANTIC      L5 GOVERNANCE      L4 EXECUTION      L3 LEDGER        L2 MEMBRANE    L7 PROXY│
│  (WebGPU Canvas)     (Mobile PWA)       (col-gatewayd)   (col-commonsd)   (col-governanced)   (col-execd)      (col-storaged)   (col-meshd)   (col-adv)│
│       │                   │                  │                 │                │                  │                │                │            │  │
│       │ ══════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════ │  │
│       │ CYCLE 1: DOWNSTREAM SPATIAL DESIGNATION & RATIFICATION (Human -> L6 -> L5 -> L4 -> L3 -> L2 -> HAL)                                        │  │
│       │ ══════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════ │  │
│       │                                      │                 │                │                  │                │                │            │  │
│  1. Spatial Voxel         │                  │                 │                │                  │                │                │            │  │
│     Designation           │                  │                 │                │                  │                │                │            │  │
│     (Irrigation swale)    │                  │                 │                │                  │                │                │            │  │
│     via DDA raymarch      │                  │                 │                │                  │                │                │            │  │
│       │                   │                  │                 │                │                  │                │                │            │  │
│       │ 2. Broadcast Local Swale Event       │                 │                │                  │                │                │            │  │
│       ├─────────────────────────────────────►│ (UDS Bus)       │                │                  │                │                │            │  │
│       │                   │                  │                 │                │                  │                │                │            │  │
│       │                   │ 3. Push Intent Card via WebSocket  │                │                  │                │                │            │  │
│       │                   │◄─────────────────┤ (Port 8443)     │                │                  │                │                │            │  │
│       │                   │                  │                 │                │                  │                │                │            │  │
│       │             4. Steward Reviews       │                 │                │                  │                │                │            │  │
│       │                Draft Intent on Phone │                 │                │                  │                │                │            │  │
│       │                & Dispatches Signed Intent to L5 Governance │                 │                │                  │                │                │            │  │
│       │                   │                  │                 │                │                  │                │                │            │  │
│       │                   │ 5. POST /api/v1/l6/intent/author   │                │                  │                │                │            │  │
│       │                   ├─────────────────►│                 │                │                  │                │                │            │  │
│       │                   │                  │ 6. Parse Intent │                │                  │                │                │            │  │
│       │                   │                  ├────────────────►│                │                  │                │                │            │  │
│       │                   │                  │                 │ 7. Build JSON-LD                  │                │                │            │  │
│       │                   │                  │                 │    Intent Payload                 │                │                │            │  │
│       │                   │                  │                 │                │                  │                │                │            │  │
│       │                   │ 8. Plain-Language Read-Back Return │                │                  │                │                │            │  │
│       │                   │◄───────────────────────────────────┤                │                  │                │                │            │  │
│       │                   │                  │                 │                │                  │                │                │            │  │
│       │             9. Biometric Gesture     │                 │                │                  │                │                │            │  │
│       │                Web Crypto Ed25519    │                 │                │                  │                │                │            │  │
│       │                Signature Issued      │                 │                │                  │                │                │            │  │
│       │                   │                  │                 │                │                  │                │                │            │  │
│       │                   │ 10. POST /api/v1/l5/treaties/ratify│                │                  │                │                │            │  │
│       │                   ├─────────────────►│ (Signed Payload)│                │                  │                │                │            │  │
│       │                   │                  │                 │                │                  │                │                │            │  │
│       │                   │                  │ 11. Dispatch Across l5_l6.sock   │                  │                │                │            │  │
│       │                   │                  ├─────────────────────────────────►│                  │                │                │            │  │
│       │                   │                  │                 │                │ 12. Verify BBS+  │                │                │            │  │
│       │                   │                  │                 │                │     Credentials  │                │                │            │  │
│       │                   │                  │                 │                │ 13. Test BCC     │                │                │            │  │
│       │                   │                  │                 │                │     Credit Limits│                │                │            │  │
│       │                   │                  │                 │                │ 14. Compile BPMN │                │                │            │  │
│       │                   │                  │                 │                │     DAG & Tokens │                │                │            │  │
│       │                   │                  │                 │                │                  │                │                │            │  │
│       │                   │                  │                 │                │ 15. Push WASM DAG across l4_l5.sock│               │            │  │
│       │                   │                  │                 │                ├─────────────────►│                │                │            │  │
│       │                   │                  │                 │                │                  │ 16. Wasmtime   │                │            │  │
│       │                   │                  │                 │                │                  │     Meters Fuel│                │            │  │
│       │                   │                  │                 │                │                  │ 17. Evaluates  │                │            │  │
│       │                   │                  │                 │                │                  │     Priority Q │                │            │  │
│       │                   │                  │                 │                │                  │                │                │            │  │
│       │                   │                  │                 │                │                  │ 18. Request Exergy Lease (l3_l4)│            │  │
│       │                   │                  │                 │                │                  ├───────────────►│                │            │  │
│       │                   │                  │                 │                │                  │                │ 19. Check PoTW │            │  │
│       │                   │                  │                 │                │                  │                │     Reserve    │            │  │
│       │                   │                  │                 │                │                  │                │ 20. Lock Lease │            │  │
│       │                   │                  │                 │                │                  │                │     in CRDT    │            │  │
│       │                   │                  │                 │                │                  │ 21. Lease OK   │                │            │  │
│       │                   │                  │                 │                │                  │◄───────────────┤                │            │  │
│       │                   │                  │                 │                │                  │                │                │            │  │
│       │                   │                  │                 │                │                  │ 22. Emit Actuation Envelope     │            │  │
│       │                   │                  │                 │                │                  ├────────────────────────────────►│ (l3_l2.sock│  │
│       │                   │                  │                 │                │                  │                │                │            │  │
│       │                   │                  │                 │                │                  │                │                │ 23. Test 5 │  │
│       │                   │                  │                 │                │                  │                │                │ Predicates │  │
│       │                   │                  │                 │                │                  │                │                │ (Φbound,etc│  │
│       │                   │                  │                 │                │                  │                │                │ 24. Gate G6│  │
│       │                   │                  │                 │                │                  │                │                │ 0x02 Root  │  │
│       │                   │                  │                 │                │                  │                │                │ 25. Actuate│  │
│       │                   │                  │                 │                │                  │                │                │ Relay/Valve│  │
│       │                   │                  │                 │                │                  │                │                │            │  │
│  26. 3D Trenching Begins  │                  │                 │                │                  │                │                │            │  │
│      Founder 01 animates  │                  │                 │                │                  │                │                │            │  │
│      Plumbob glows green  │                  │                 │                │                  │                │                │            │  │
│      Swale voxels update  │                  │                 │                │                  │                │                │            │  │
│       │◄──────────────────┴──────────────────┴─────────────────┴────────────────┴──────────────────┴────────────────┴────────────────┴────────────┤  │
│       │                                                                                                                                        │  │
│       │ ══════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════ │  │
│       │ CYCLE 2: SOLAR DEFICIT & UPWARD YIELD CURTAILMENT (L1 -> L2 -> L3 -> L4 -> L5 -> L6 -> L7)                                                 │  │
│       │ ══════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════ │  │
│       │                                      │                 │                │                  │                │                │            │  │
│  27. Cloud Cover Cuts Solar 80%              │                 │                │                  │                │                │            │  │
│      Pyranometer telemetry drops             │                 │                │                  │                │                │            │  │
│       │                                      │                 │                │                  │                │ 28. Ingest Raw │            │  │
│       │                                      │                 │                │                  │                │     Telemetry  │            │  │
│       │                                      │                 │                │                  │                │◄───────────────┤ (l1_l2)    │  │
│       │                                      │                 │                │                  │                │ 29. Kalman Res.│            │  │
│       │                                      │                 │                │                  │                │     d_M^2 < γ  │            │  │
│       │                                      │                 │                │                  │                │ 30. Forward to │            │  │
│       │                                      │                 │                │                  │ 31. New State  │     L3 Ledger  │            │  │
│       │                                      │                 │                │                  │◄───────────────┼────────────────┤ (l2_l3)    │  │
│       │                                      │                 │                │                  │                │                │            │  │
│       │                                      │                 │                │                  │ 32. 10 Hz Tick Recalculates:    │            │  │
│       │                                      │                 │                │                  │     Rt = max(0, Egen - Efloor) │            │  │
│       │                                      │                 │                │                  │     Rt <= 0 kW (DEFICIT!)      │            │  │
│       │                                      │                 │                │                  │ 33. Sheds Tier 4 CNC Locally   │            │  │
│       │                                      │                 │                │                  │ 34. Hits Tier 5 Export Breaker │            │  │
│       │                                      │                 │                │                  │     CANNOT CALL L7 DIRECTLY!   │            │  │
│       │                                      │                 │                │                  │ 35. Transition to YIELDED_L5   │            │  │
│       │                                      │                 │                │                  │                                │            │  │
│       │                                      │                 │                │ 36. Emits YIELD_UPWARD_L5 across l4_l5.sock       │            │  │
│       │                                      │                 │                │◄─────────────────┤                                │            │  │
│       │                                      │                 │                │ 37. Evaluates    │                                │            │  │
│       │                                      │                 │                │     Treaty &     │                                │            │  │
│       │                                      │                 │                │     Curtailment  │                                │            │  │
│       │                                      │                 │                │     Policy       │                                │            │  │
│       │                                      │                 │                │ 38. Ratifies Disconnect                           │            │  │
│       │                                      │                 │                │                                                   │            │  │
│       │                                      │                 │ 39. Push Curtailment Directive across l5_l6.sock                  │            │  │
│       │                                      │                 │◄───────────────┤                                                   │            │  │
│       │                                      │                 │ 40. Applies Mundane Semantic Camouflage Filter                    │            │  │
│       │                                      │                 │     Translates to "Rule 21 Emergency Load Shed"                   │            │  │
│       │                                      │                 │                                                                    │            │  │
│       │                                      │                 │ 41. Emits Command across DMZ l6_l7.sock                            │            │  │
│       │                                      │                 ├───────────────────────────────────────────────────────────────────►│            │  │
│       │                                      │                 │                                                                    │ 42. DES    │  │
│       │                                      │                 │                                                                    │ Checks     │  │
│       │                                      │                 │                                                                    │ Tariff     │  │
│       │                                      │                 │                                                                    │ 43. OPENS  │  │
│       │                                      │                 │                                                                    │ UTILITY    │  │
│       │                                      │                 │                                                                    │ BREAKER    │  │
│       │                                      │                 │                                                                    │ Export=0 kW│  │
│       │                                      │                 │                                                                    │            │  │
│       │                   44. Push Notification to Phone       │                                                                    │            │  │
│       │                   │◄─────────────────┼─────────────────┴────────────────────────────────────────────────────────────────────┤            │  │
│       │                   │ "EXPORT CURTAILED│                                                                                                   │  │
│       │                   │  TIER 1 FLOOR    │                                                                                                   │  │
│       │                   │  PROTECTED"      │                                                                                                   │  │
│       │                                      │                                                                                                   │  │
│  45. Desktop Visual Update                   │                                                                                                   │  │
│      Grid intertie line goes dark            │                                                                                                   │  │
│      Microgrid power bus shifts Amber        │                                                                                                   │  │
│      Founder 01 moves to warm cabin          │                                                                                                   │  │
│       │◄─────────────────────────────────────┤                                                                                                   │  │
│       │                                      │                                                                                                   │  │
└────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────┘
```

---

### 5.6. Deep Experiential Walkthroughs

#### Walkthrough 1: "The First Rain & The Blueprints" (Phase 1 $\to$ Phase 2 Transition)
- **Setting:** Day 14 of late summer on Lot 402. Parched topsoil, cracked asphalt driveway. Founder 01 is fatigued on the **1-to-5 Qualitative Feel Strip** (Somatic Energy `1/5`, Fatigue/Stress `4/5`, Plumbob amber `#ffd600`; internal engine thermodynamics stay fixed-point SI with zero numeric calorie leakage on the HUD).
- **Interaction:** The player hits `SDLK_TAB` to switch to axonometric view, selects `RAINWATER_CATCHMENT` (Material 12), and drags a `4,000,000,000 mg` (`4,000 L`) cistern and overflow swale beneath the garage downspout. Procedural rain begins falling in the WebGPU viewport.
- **The Accretion:** Founder 01 navigates to the cistern, drinks fresh rainwater (Feel Strip hydration reaches `5/5`), and their Plumbob flashes emerald (`#00e676`). A shivering NPC approaches the gate; Founder 01 offers a cup of water, incrementing trust to 255.
- **The Cognitive Inversion:** The console logs: `ONBOARDING EVENT: NPC Captured! Issued DID: did:key:z6MkhaX... Blueprints compiled to Layer 4 BPMN 2.0 XML: /var/lib/collective/l4/cistern_swale_01.bpmn2`. The player inspects the exported file: their game layout is a production OMG-compliant BPMN workflow diagram with exact integer millimeter coordinates.

#### Walkthrough 2: "The Neighbor's Offer & The Sovereign Slate" (Phase 3 Companion Bridge & Intent U-Turn)
- **Setting:** Deep winter. Rooftop solar generation is depressed. Battery SoC drops to `2,400 bp` (24%), perilously close to the `2,000 bp` electrochemical floor.
- **The Alert:** The player watches Founder 01 chop wood. Suddenly, their smartphone on the desk chimes with a high-priority alert: *"Incoming Ricardian Treaty Proposal from Node 0x04F2 (Valley Hearth 3)."*
- **The Deliberation:** The desktop screen displays no popups. On their phone's `[ L5: GOV ]` deck (or **Enveloping Node Hypervisor Lens**), the player reads: *"Valley Hearth 3 operates a micro-hydro turbine with winter excess. Offers 540,000,000 uJ/tick (0.15 kWh/tick) for 10,000 ticks in exchange for 50,000,000 mg (50 kg) seasoned firewood by Autumn End. Mutual credit limit: ±500,000,000,000 uJ (500 MJ)."* They inspect the interactive BPMN invariants, confirm deterministic read-back, and perform a 3-second biometric swipe-to-sign with their Web Crypto DID key.
- **The U-Turn Execution:** Tactile haptic pulse confirms ratification. Instantly, `col-kmsd` (Layer 5) validates the tripartite hash and compiles the state machine down to `col-execd` (Layer 4) via `l4_l5.sock`. Layer 4 meters fuel and requests exergy leases from `col-storaged` (Layer 3). On the desktop screen (`0x01` SITL), the simulated microgrid bus illuminates blue, current flows into the battery bank monotonically, Founder 01 enters the warm cabin (`arch.warm_shower_stall` hydronic recovery nominal), and Feel Strip stress drops to `1/5`.

#### Walkthrough 3: "The Inverter Short & Cooperative Hardware Root (0x02)" (`SBR-5` Airgapped Physical Diagnostics)
- **Setting:** Spring Year 2. The steward has constructed an actual physical `1,200,000,000 mW` (`1.2 kW`) solar array on their backyard shed, wired to an ESP32/Linux gateway running `col-telemetryd` with an ATECC608A secure element.
- **The Fault (`SBR-5` Airgap Observed):** Midday on a clear Tuesday, physical string output drops abruptly. In strict accordance with **`SBR-5`**, `col-telemetryd` does **NOT** inject physical 60 Hz SCADA frames into the `0x01` desktop Oasis game engine; instead, it emits an authenticated `QUALITY_HARDWARE_ROOT (0x02)` telemetry packet directly to `col-gatewayd` and triggers `< 100 ms` Fast-Path safety checks inside the **Enveloping Node Hypervisor**. An audible chime alerts the steward's **L2 Membrane Deck / Hypervisor Lens**.
- **Forensic Diagnosis (Layer 6 Application Lenses):** The steward taps `[ L2: HW ]` / Hypervisor Lens on their phone:
  - Provenance: `QUALITY_HARDWARE_ROOT (0x02)` (Emerald hardware shield — isolated from `0x01` Oasis SITL).
  - Ambient pyranometer: `960,000 mW/m^2` (clear sky).
  - Model expectation: $\hat{P} = 1{,}050{,}000\text{ mW}$. Measured hardware output: $P = 620{,}000\text{ mW}$.
  - Folded-normal anomaly detector: Standardized residual $\epsilon = 3.84\sigma$ (threshold: `1.30 sigma`, Mahalanobis $d_M^2 \ge \gamma$).
  - Diagnosis card: *"String 1 DC voltage depressed by 36,000 mV. Symmetric current signature confirms bypass diode D2 short-circuit in Panel Module #2."*
- **Physical Resolution & Optional Offline SITL Replay:** The steward walks to the physical shed with a multimeter, tests Panel #2, finds the shorted Schottky diode, and replaces it. Back inside, the phone lens displays power snapping back to `1,040,000 mW` and residual dropping to `0.08 sigma`. Separately, the steward runs an anonymized `0x01` synthetic SITL replay inside Oasis (`SCN-DES-ISLANDING`) to rehearse winter islanding fallbacks while maintaining pure outward-only `0x01` separation.

---

## 6. Security Architecture, Legal Shield, Roadmap & Verification

### 6.1. Security Architecture & Cryptographic Isolation

1. **Quality Gate G6 Hardware Airgap Filter (`SBR-5`):** Strict kernel-level enforcement bars outward simulation frames (`0x01`, `QUALITY_SIMULATED`) from physical relays and keeps live 60 Hz `0x02` SCADA telemetry out of Oasis game state. Actuators respond strictly to authenticated frames (`0x02`, `QUALITY_HARDWARE_ROOT`) signed by the hardware Microchip ATECC608A secure element. Userspace `/dev/shm` shared memory cannot actuate physical hardware.
2. **Dual Authentication Domains:** Domain A protects real-time session pairing with tight $\pm 3000\,\text{ms}$ physical drift clamps and epoch offset handshakes; Domain B protects local-first offline transactions using strictly monotonic client sequence numbers (`X-Collective-Sequence`) and Automerge CRDT causal dependency vectors.
3. **Hardware Keystore Isolation:** The browser PWA and native lenses isolate Ed25519 signing keys within `window.crypto.subtle` inside private IndexedDB with `extractable: false`. Desktop WebGPU processes contain zero keys.

### 6.2. Tripartite Legal Chassis & Protective Carapace

The Sovereign Stack operates an ablative legal carapace sandboxed in Layer 7 (`col-adversaryd`) in DMZ VLAN 40:

1. **Tripartite Legal Chassis:**
   - **Bilateral Mutual-Aid Agreements (BMAA) under UUNAA § 6:** Codifies inter-node resource sharing as non-commercial gratuitous bailments, disclaiming UCC Article 2 commercial sales.
   - **Subchapter T Shared Services Agreements (SSAs) under 26 U.S.C. §§ 1381–1388:** Governs inter-node freight pooling and cost reimbursement at zero net margin.
   - **Utility Easements under UCEA:** Establishes private microgrid rights-of-way, bypassing commercial public utility transmission taxes.
2. **Labor Bifurcation (*Tony and Susan Alamo Foundation* FLSA Defense):** Strictly separates commercial W-2 export payroll (minimum wage, worker's comp) from internal mutual aid (non-commercial religious and civic fellowship), eliminating FLSA misclassification liability.
3. **Dual-Chassis Land Governance:** Land title is held in a Community Land Trust (bare fee-simple title), while microgrid operations reside in a Worker Cooperative via a 99-year ground lease, defeating partition lawsuits.
4. **Subpoena Immunity via the Doctrine of Data Non-Existence (*NAACP v. Alabama*):** Layer 7 physically stores zero private keys, zero DIDs, zero voting ballots, and zero mesh routing topologies. Under judicial discovery or subpoena *duces tecum*, Layer 7 produces only public statutory filings. It cannot produce internal civic data because that data physically does not exist within the carapace.
5. **Mathematical Extraction Governors:**
   - **Exergy Shield:** Enforces fiat revenue bounds $V \le \kappa E$.
   - **Progressive Siphon:** $S(V_s) = V_s(1 - e^{-\lambda V_s})$ automatically channels revenue above living threshold $\tau_{\text{live}}$ into the commons.
   - **Dependency Ratio & Scenario Omega:** $D_t = E^{\text{fiat}}_t / E^{\text{in}}_t \to 0$. When autarky is sustained ($D_t = 0.0$ for 12 lunar cycles), Scenario Omega dissolves the corporate carapace into a Perpetual Purpose Trust.

### 6.3. 7-Phase Multi-Lens PWA & Native Client Implementation Roadmap (`V3.1`)

The **Cadastral Slate Starter Reference Lens** and **Constellation of Application Lenses** (`Zero`, `Tau`, `Sigma`, `Gamma`, `Alpha`, `Beta`, `Pantry`, `Workshop`, `Bakery`, `Envelope`, `L7 Carapace`) are scaffolded under `core/1_simulation/src/web/` (`companion/`, `js/companion_l6.js`, `components/`) as **8+ frameworkless Vanilla HTML5 WebComponents** (`<= 256 MiB` PWA heap / `<= 512 MiB` E-Ink native lens RSS; `Zero` Beacon demotion to `<= 64 MiB` pure proxy on `POST /actions/rebuild`) across seven development phases:

- **Phase 1: Shell, Trust Onboarding, Keystore & Five-Part Contract Core:** Service Worker PWA manifest; Sovereign Root CA profile trust enrollment (`.mobileconfig` for iOS, `.crt` for Android); Web Crypto non-exportable Ed25519 keypair generation in IndexedDB; QR `#pair_token` `did:peer` session scanner; `AppCapabilityManifestV1` validator; offline Domain B Automerge CRDT mutation outbox with `X-Collective-Sequence`; **Unified 17-Code QUDT SI Dictionary** edge localization functor + `core/1_simulation/src/web/js/companion_l6.js#L46-L51` (`/ 1e12`) fix (`STORY-19.2`).
- **Phase 2: Layer 1 & 2 Membrane Telemetry Deck & Hypervisor Fast-Path:** WebSocket topic subscriptions over `wss://collective.local:8443/ws/v1`; Edge Unit Normalizer (`mB -> cB` at canonical `1 cB = 0.1 dBA`, `J -> uJ`, `s -> ms`, `ng_m3 -> ug_m3`, `kg -> mg`, `minorUnits -> cents`); folded-normal Mahalanobis innovation residual gauges; Gate G6 provenance badges (`0x02` Root vs `0x01` SITL); `< 100 ms` Fast-Path hazard preemption monitor + `POST /actions/rebuild` Beacon demotion.
- **Phase 3: Layer 3 Thermodynamic Ledger & Cohort Storage Deck:** Automerge CRDT state vector inspector + `col-swarmd` chunk sync state; bilateral credit window sliders ($[-C_{u \to v}, +C_{v \to u}]$ in `_uj`); Proof-of-Thermodynamic-Work (PoTW) minting & Right-to-Repair BOM logs; Asymptotic ERC pre-clamp monitor; Six-Gate novation & `r >= 3` Alexandria artifact verification.
- **Phase 4: Layer 4 Deterministic Orchestrator Deck (Strictly Read-Only):** Interactive SVG BPMN 2.0 DAG inspector (`Depth <= 8` bounded recursion & `PreCutBypass` status); 3-Tier Hardware Cascade outcome viewer (`AdaptWorkflowToLocalHardware()`); live Wasmtime fuel counters (`floating_point_opcodes == 0`); 5-Tier Priority Queue load-shedding meters; Upward Yield Inspector card. *(ZERO interactive mutation buttons).*
- **Phase 5: Layer 5 Polycentric Governance, Voice & Precedent Deck:** Dedicated Upward-Yield Task Gate Approval cards (`[✕ REJECT]` and `[✓ RATIFY & RELEASE ESCROW]`); Concentric Trust Ring radar ($R_0 \to R_6$); BBS+ zero-knowledge credentials (`Medicalized ICD/DSM == ABSENT`); Tripartite Ricardian Treaty reviewer with Two-Phase `Draft -> Read-Back -> Biometric Hardware Sign` (500 ms); Slow-Path Semantic Diff precedent ballot deck enforcing $V_i(t) = 1 + R_i(t)$ (bootstrap `V_i(t) = 10,000 + R_i(t)` fixed-point scale), `7,500 bp` merger supermajority, and `>= 5,500 bp` 72h ontology ratification.
- **Phase 6: Constellation of Domain & Wave A/B Lenses:** Rollout of all core & Wave A/B lenses via `/l6/zero/genesis`, `/l6/{tau,sigma,gamma,alpha,beta}/*`, `/api/l6/v1/{pantry,workshop,bakery,scenario-zero,envelope}`, and `/api/l6/v1/{lifecycle,ontology,mobility,montage}` (Wireframes 8–15) — powering *The Pantry*, *The Workshop* (Alpha Dual-Domain + `MaterialStockLotV50` + `VisualArtifactBundleV50` + `AnonymousRepairSanctuaryTicketV50`), *The Bakery* (Dual-Loop $N_s$/$N_p$, 85/15 split, $F_0$), *The Enveloping Node Hypervisor* (fractal `cB`/`mW`/`mK`/`GardenPlotScope`), *Scenario Zero Forge Studio*, *Autopoietic Node Lifecycle Lens* (`NodeFitnessVectorV50`, 10,000-Tick Headless Oasis `0x01` Canary, 6-Gate Merger), *6-Stage Semantic Ontology Lifecycle & Sigma Drudgery Auto-Quest*, and *Beta Domain C Mobility & 4-Scenario Excursion Montage* (`L7-BETA-GTFS-05` unidirectional diode + `AnonymousTransitSanctuaryPassV50`).
- **Phase 7: Layer 7 Legacy Proxy & Carapace Wrapper (`BANK-LOT402-CHECKING` & Scenario Omega):** Green Amazon BOM procurement & surplus sales ledger (`/api/v1/green_amazon/*`), `$20,000` (`2,000,000 cents`) initial BOM liquidity reserve tracking, `L7-BETA-GTFS-05` outbound-zero GTFS ingest diode, Gate 5 idempotent L7 teardown (`Phi_t = 0`), Cooperative Legal Carapace health & DES threat radar (Levels 0..3), progressive siphon gauge, Dependency Ratio ($D_t$) telemetry, and Scenario Omega decoupling trigger.

### 6.4. Acceptance Verification Checklist (`AMEND-WAVES-AB-V3.3`)

Prior to production deployment, any build of the Layer 6 Application Lenses, Cadastral Slate Starter Reference Lens, and Sovereign Node must satisfy:

- [x] **Invariant Adherence:** Anti-Bleed Invariants 1 through 11 (`SBR-1`..`SBR-5` and `CCI-1`..`CCI-6`) fully codified and enforced across all modules.
- [x] **9-Daemon Topology:** All 9 POSIX daemons (`col-telemetryd`, `col-storaged`, `col-execd`, `col-kmsd`, `col-commonsd`, `col-gatewayd`, `col-swarmd`, `col-meshd`, `col-adversaryd`) mapped with canonical aliases and dedicated IPC endpoints.
- [x] **Strict Adjacency Socket Map & `HTTP 405` Guardrails:** Point-to-point sockets $L_{N-1} \leftrightarrow L_N \leftrightarrow L_{N+1}$ strictly enforced; `POST /api/telemetry`, `POST /api/v1/l4/.../step`, and mutating `/api/v1/l{1,2,3,4,5,7}/*` HTTP writes fail closed with `HTTP 405 Method Not Allowed`.
- [x] **Zero Direct `l4_l7.sock`:** Sockets between Layer 4 and Layer 7 prohibited; AppArmor and kernel aborts active.
- [x] **Intent U-Turn & Semantic Diff Decompiler Enforced:** Downstream ($L6 \to L5 \to L4$), Upward Yield ($L4 \to L5 \to L6 \to L7$), and Semantic Diff Decompilation ($L4 \to L5 \to L6$) validated.
- [x] **Five-Part Layer 6 Lens Developer Contract & Vanilla WebComponent Budget:** `AppCapabilityManifestV1`, VLAN 30 `#pair_token` `did:peer` session, JSON-LD `@frame` (`@vocab: null`, closed-world) + `/ws/v1` deltas, declarative SHACL fixed-point SI schema + edge unit normalizers, Two-Phase `Draft -> Deterministic Read-Back -> Hardware Sign` + Domain B CRDT outbox, and 8+ Vanilla HTML5 WebComponents (`<= 256 MiB` heap / `<= 512 MiB` E-Ink RSS; Beacon demotion `<= 64 MiB`) verified across `/l6/*` and `/api/l6/v1/*`.
- [x] **Zero-Float Fixed-Point SI Wire Invariant (`CCI-4`):** Zero IEEE-754 `float`/`double` fields or non-integer floating-point JSON numeric types across all UHAI, `collective::v51`, and L2–L7 daemon contracts (**17 canonical QUDT SI codes:** `uJ`, `mW`, `mV`, `mK`, `mg`, `mL`, `um`, `mm`, `cm3`, `bp`, `cB`, `ms`, `cents`, `mpH`, `ppm`, `ug_m3`, `ug_rms`; canonical acoustic `1 cB = 0.1 dBA`).
- [x] **`SBR-5` Outward-Only Oasis & Hardware Root Separation:** Physical `0x02` telemetry stays in `col-telemetryd -> col-gatewayd -> L6 Lenses`; Oasis (`0x01`) emits strictly outward SITL packets (zero 60 Hz physical SCADA loopback into Oasis), including for the 10,000-Tick Headless Oasis Canary Runner.
- [x] **25 Canonical Scenarios Indexed (`Waves A–F` + Wave A/B `v3.3`):** All 25 scenarios (`SCN-ZERO-SOFTWARE` through `SCN-OMEGA-DECOUPLE`, aligned with `docs/03_SCENARIOS.md v3.3`) mapped across Waves A–F and specialized lenses.
- [x] **Cooperative Carapace & Non-Speculative Framing:** Zero legacy coercive or 60 Hz SCADA feedback metaphors; speculative orderbooks retired in favor of zero-surveillance cohort demand, zero-medicalization `UNCLAIM_GUILT_FREE` stigmergy, and `R0_GUEST` Sanctuary paths (`Ticket` + `Pass`).
- [x] **Universal 6-Layer Navigation Dock:** Fixed dock `[ L2: HW ] [ L3: LEDGER ] [ L4: EXEC ] [ L5: GOV ] [ L6: INTENT ] [ L7: PROXY ]` (and cross-lens switcher `[HOME][LIFECYCLE][ONTOLOGY][WORKSHOP][MOBILITY][EXIT]`) verified across Starter Slate and specialized lenses.
- [x] **Layer 4 Read-Only:** Layer 4 wireframe (Wireframe 5) is 100% read-only diagnostics with ZERO approval buttons.
- [x] **Dedicated Layer 5 & Layer 7 Screens:** Wireframe 5B (`V_i(t) = 1 + R_i(t)`, Upward Yield Approvals, Trust Rings, Treaty Signing) and Wireframe 7 (`L7 Carapace`, BOM cash reserve, DES Radar, Decoupling Meters) verified.
- [x] **All 16 ASCII Wireframes Formatted (`Wireframes 1–15 + Wireframe 5B`):** Exact 83-character column width (`len(line) == 83`) across Starter Reference Slate, Specialized Lens screens (`8–11`), and Wave A/B `v3.3` screens (`12–15`).
- [x] **Memory-Aligned C++20 Structs & Lens JSON Schemas:** Fixed-point `UpwardYieldPacket` (456B), `GovernanceResolutionPacket` (416B), `TreatyRatificationPayload`, `NodeMemberVoiceStateV50`, `EnvelopingBoundaryLeaseV50`, `LegacyProxyStatusPayload` (96B), `ExternalActuationCommand` (288B), all **11 `collective::v51` structs** (`NodePolicyProfileV50`..`AnonymousSanctuaryTicketV50`), and all canonical `schema_lens_*.json` schemas defined with zero floating-point types.
- [x] **Native Catch2 & Playwright Verification (`43` Total Catch2 Targets):** All **19 live Catch2 CTest targets** in `core/1_simulation/src/CMakeLists.txt` (`UhaiRingBufferTests`..`ModularEngineAndNativeStackTests`), **15 Sprint 15–18 Horizon Catch2 targets**, and **9 Wave A/B Sprint 19–21 Catch2 targets** (`AutopoieticNodeLifecycleTests`, `OntologyPipelineAndAutoQuestTests`, `AlphaDualDomainStockTests`, `AlphaRecursiveBpmnAndStepGuardTests`, `BetaTriDomainAndGtfsDiodeTests`, `ConvivialExcursionMontageTests`, `EdgeUnitNormalizer17CodesTests`, `CompanionL6ZeroApiAndDemotionTests`, `SovereignStackCompanionContractTests`) plus Playwright browser E2E (`WebGPU` + Beacon demotion + `/l6/*` + `HTTP 405`).

---

## 7. Formal Council Adoption Statement

This specification (`SPEC-COMPANION-APP-V3.1`, incorporating **`AMEND-WAVES-AB-V3.3`**) represents the authoritative Horizon V3.1 upgrade of Layer 6 and the Companion Application Architecture. All 9-daemon interfaces, fixed-point SI wire contracts (17-code QUDT SI dictionary, canonical `1 cB = 0.1 dBA`, and 11 `collective::v51` structs), `SBR-5` outward-only `0x01` boundaries, Five-Part Lens Developer Contract definitions, 8+ Vanilla WebComponent resource budgets, all specialized & Wave A/B `/l6/*` routes, and all **16 verified 83-column wireframes (`Wireframes 1–15 + Wireframe 5B`)** are ratified for Sovereign Stack and Oasis engineering execution.

**Final Council Status:** **Architecture V3.1 Ratified (`SPEC-COMPANION-APP-V3.1` — `AMEND-WAVES-AB-V3.3` Enacted)** (Date: `2026-11-22`, Unanimous Consensus, Horizon Council).
