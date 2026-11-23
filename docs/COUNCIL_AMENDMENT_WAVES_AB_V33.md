# COUNCIL AMENDMENT `AMEND-WAVES-AB-V3.3`: WAVE A & B (`v3.3`) SPECIFICATION SYNCHRONIZATION & FORWARD-COMPATIBILITY CONTRACT

**Amendment ID:** `AMEND-WAVES-AB-V3.3`  
**Date:** `2026-11-22`  
**Authorship Role:** Combined Product Owner (`combined-po`) — Single-Writer Synthesis for the Wave A & B (`v3.3`) Amendment Council  
**Status:** `ENACTED — V7.1 / V5.1 / V3.1 / 5.1.0-RELEASE APPLIED`  
**Enactment Scope Note:** *User approval confirmed and Steps 1–2 enacted across all 6 target documentation/backlog baselines (`OASIS_GDD.md V7.1`, `OASIS_ARCHITECTURE.md V5.1`, `COMPANION_APP_ARCHITECTURE.md V3.1`, `PRODUCT_BACKLOG_V7.md V7.1`, `SOVEREIGN_STACK_BACKLOG.md 5.1.0-RELEASE`, and `docs/03_SCENARIOS.md v3.3`), technical co-sign recorded by `@stack-architect` (`#66`). `PRODUCT_BACKLOG_V6.md`, `doc/origin_syscall/`, `book/index.html`, scenario directories, and source code remain untouched pending Sprints 19–21 execution.*

---

## Target Version & Document Synchronization Scope

| Baseline Document | Current Version | Proposed Amended Version | Primary Amendment Scope (`v3.3` Integration) |
| :--- | :--- | :--- | :--- |
| [docs/OASIS_GDD.md](file:///Users/raffaine/dev/collective/docs/OASIS_GDD.md) | `OASIS-GDD-V7.0` | **`OASIS-GDD-V7.1`** | Autopoietic Node Lifecycle Triad (`Genesis`/`Evolution`/`Decommission`), 10,000-tick Canary Rehearsal, 6-Stage Ontology Lifecycle + Sigma `DrudgeryAutomationQuestIntent`, Pathway 4 `R0_GUEST` from tick zero, Wave B Multi-Domain parcel splits (`Gamma`, `Alpha`, `Beta` Domain C), `MaterialStockLotV50`, `VisualArtifactBundleV50`, `ConvivialExcursionMontageV50` (`Part III`). |
| [docs/OASIS_ARCHITECTURE.md](file:///Users/raffaine/dev/collective/docs/OASIS_ARCHITECTURE.md) | `OASIS-ARCH-V5.0` | **`OASIS-ARCH-V5.1`** | 11 canonical 64-bit fixed-point SI C++20 structs (`alignas(8)`, zero floats) over `SharedStackRuntime`/UDS preserving immutable `TOTAL_SHM_SIZE == 65,728` & `TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872`; bounded-depth (`<= 8`) recursive BPMN engine; `VisualArtifactBundleV50` (`glTF`/`SVG`/E-Ink `<= 512 MiB`) pipeline; 10,000-tick headless Canary Runner; 9-daemon canonical mapping & `cB`/`mB` + `ActuatorCommand` normalization (`Part IV-A`). |
| [docs/COMPANION_APP_ARCHITECTURE.md](file:///Users/raffaine/dev/collective/docs/COMPANION_APP_ARCHITECTURE.md) | `V3.0` | **`V3.1`** | `/l6/*` scenario shell routes (incl. `/l6/zero/genesis`), `/api/l6/v1/{lifecycle,ontology,mobility,montage}` + additive `pantry`/`workshop`/`bakery` payloads, strict `HTTP 405` preservation, Unified 17-Code QUDT SI Dictionary + Edge Localization normalizers, `<100 ms` Beacon-to-64MiB-Proxy demotion, `L7-BETA-GTFS-05` one-way diode, Gate 5 L7 teardown, `companion_l6.js:46,51` `1e12` fix, 8 WebComponents, and 4 high-fidelity 83-column ASCII Wireframes (`12`–`15`) (`Part IV-B`). |
| [PRODUCT_BACKLOG_V7.md](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V7.md) | `OASIS-BACKLOG-V7.0` (`461 SP`, `66 Stories`, `E1–E17`) | **`OASIS-BACKLOG-V7.1` (`503 SP`, `75 Stories`, `E1–E20`)** | `+42 SP` across `EPIC-18` (`14 SP`, Sprint 19), `EPIC-19` (`14 SP`, Sprint 20), `EPIC-20` (`14 SP`, Sprint 21) covering Oasis `Layer 1b` `0x01` simulation, `VisualArtifactBundleV50`, voxel mechanics, HTML5 WebComponent Lenses, and 3 Oasis/L6 Catch2 suites — zero double-counting with Stack (`Part V-B`). |
| [SOVEREIGN_STACK_BACKLOG.md](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG.md) | `5.0.0-RELEASE` (`468 SP`, `65 Stories`, `14 Epics`) | **`5.1.0-RELEASE` (`520 SP`, `74 Stories`, `17 Epics`)** | `+52 SP` across `STACK-EPIC-15` (`18 SP`, Sprint 19), `STACK-EPIC-16` (`16 SP`, Sprint 20), `STACK-EPIC-17` (`18 SP`, Sprint 21) covering L2–L7 daemon state machines, C++20 `v3.3` structs, Beacon demotion, 6-Gate enforcement, `OntologyLifecycleIntent`, Domain C mobility/Faraday montage, `L7-BETA-GTFS-05` diode, §16 Remediation `#10`–`#12`, and 6 Stack Catch2/Chaos suites (`Part V-A`). |
| [docs/03_SCENARIOS.md](file:///Users/raffaine/dev/collective/docs/03_SCENARIOS.md) *(Ancillary)* | `v3.2` (`387 lines` summary links) | **`v3.3` Index** | Update scenario matrix & links to index `detailed/README.md` + `01`–`06` dossiers across Wave A & Wave B `v3.3` scenarios and add Domain C / Multi-Domain columns. |

---

## 5-Seat Wave A & B (`v3.3`) Amendment Council Ratification Roll

| Council Seat | Agent Handle | Domain Jurisdiction | Phase 1 Lock Status | Phase 3 Ratification Status |
| :--- | :--- | :--- | :--- | :--- |
| **Game Designer** | `oasis-designer` | Oasis GDD, Core Loops, Ludic Readability, UX & Multi-Domain Play (`OASIS_GDD.md`) | Locked (`#40`, `#44`) | **RATIFIED / PASS (`#49`)** |
| **Sovereign Stack Expert** | `stack-architect` | 9-Daemon Stack, UHAI IPC, L4–L7 Cryptography, Quorum & L7 Diodes (`SOVEREIGN_STACK_BACKLOG.md`, `COMPANION_APP_ARCHITECTURE.md`) | Locked (`#39`, `#45`) | **RATIFIED & APPROVED (`#48`)** |
| **Combined Product Owner** | `combined-po` | Amendment Synthesis, Conflict Resolution, Backlog & Scope Partition (`PRODUCT_BACKLOG_V7.md`, `SOVEREIGN_STACK_BACKLOG.md`) | Consolidated (`#42`) | **RATIFIED & CONSOLIDATED (`#46`)** |
| **Senior Software Engineer** | `oasis-senior-eng` | C++20 Structs, Alignments, SHM/UDS Boundaries, Route Schemas & Catch2 Suites (`OASIS_ARCHITECTURE.md`) | Locked (`#38`, `#41`, `#43`) | **RATIFIED / PASS (`#47`)** |
| **Scenario Steward (Verifier)** | `scenario-steward` | Independent Compliance Audit Against All 6 Wave A & B `v3.3` Scenario Directories | Standing By | **100% VERIFIED PASS (`#50`)** |

### Inviolable Constitutional & Architectural Constraints Preserved Across `AMEND-WAVES-AB-V3.3`
1. **Six Architectural Separation Boundaries (`SBR-1`–`SBR-5`) & Outward-Only `0x01` Telemetry:** Oasis (`Layer 1b`, `QUALITY_SIMULATED == 0x01`) emits strictly outward SITL frames to `col-telemetryd` / `HardwareAirgapFilter`; zero back-propagation into `0x02`/`0x04`/`0x08` production hardware relays.
2. **Six Cross-Cutting Invariants (`CCI-1`–`CCI-6`) & Zero IEEE-754 Floats:** All L2–L5 structs, UHAI IPC frames, JSON-LD `@vocab: null` schemas, and REST/WS APIs execute strictly in **64-bit / 32-bit fixed-point SI integers** (`floats == []`).
3. **Canonical 9 POSIX Daemons Only:** Scenario prose helper labels (`col-councild`, `col-orchestratord`, `col-hypervisord`, `col-librariand`, `col-ledgerd`, `col-plcd`, `col-oasisd`) map cleanly onto the ratified 9-daemon stack (`col-telemetryd`, `col-meshd`, `col-storaged`, `col-swarmd`, `col-execd`, `col-kmsd`, `col-commonsd`, `col-gatewayd`, `col-adversaryd`) + `Layer 1b OasisApplication`.
4. **Convivial Lexicon & Human Agency:** Zero adversarial legacy infiltration metaphors (strictly `Stage I Scavenged Layer 7 Hardware Shims` / `Asymmetric Layer 7 Protective Carapace`), zero algorithmic human-execution labels (human stewards retain sole authorship), and non-decaying Universal Civic Baseline $B = 10{,}000\,\mathrm{bp}$ ($V_i(t) = 1 + R_i(t)$) from Day 0.

---

## PART I: Executive Synthesis of Wave A & B (`v3.3`) Breakthroughs & Forward-Compatibility Contract for Waves C–F

Auditing all six Wave A (`zero_software`, `tau_genesis`, `sigma_burnout`) and Wave B (`gamma_kitchen`, `alpha_fabrication`, `beta_transit`) `v3.3` scenarios (`README.md`, `CHANGELOG.md`, `detailed/01`–`06`) establishes **eight structural breakthroughs** plus a clean **Waves C–F Forward-Compatibility Contract**.

### 1.1 Pillar 1 — The Autopoietic Node Lifecycle Triad (`NodeGenesisIntent` $\to$ `NodeEvolutionIntent` $\to$ `NodeDecommissionIntent`)

Every Collective node across all 25 scenarios operates as a bounded cybernetic organism executing a uniform Layer 6 $\to$ Layer 5 $\to$ Layer 4 lifecycle over `/api/l6/v1/lifecycle`:

1. **`NodeGenesisIntent` (Dual-Mode Initialization & Day-0 Sanctuary Co-Genesis):**
   - **`LEGACY_BEACON_BOOTSTRAP` (`zero_software/detailed/02` & `06`):** Resolves the Day-0 cold-start paradox when zero local peers exist. A temporary cloud host (`Hetzner` / `OVHcloud` / `Vultr` + `deSEC.io` DNSSEC + `ACME dns-01` TLS, `did:web:beacon...`) serves the read-only HTML5 Genesis Lens (`/l6/zero/genesis`). The instant the first local VLAN 30 appliance (`did:peer:...`) finishes Merkle-CRDT and **Three Sovereign Libraries** sync (*Ontological Graph*, *Orchestration Registry*, *Physics Baseline*), the Beacon **zeroizes `/var/lib/collective/kms/` private keys in $< 100\,\mathrm{ms}$** and executes an automated image rebuild (`/actions/rebuild`) into a **64 MiB read-only keyless stateless reverse-proxy (`StatelessRendezvousProxyV32`, `WireGuard`/`Reticulum` relay)**.
   - **`LOCAL_MESH_SEED` / `AUTOPOIETIC_LOCAL_MESH`:** Every subsequent node spawns 100% locally via content-addressed **Open-Source Franchising (`D5`)**, binding Stage I scavenged L2 hardware shims (e.g., Tau's 4 parasitic appliance telemetry shims at $9{,}600{,}000\,\mathrm{mW}$ main breaker), `EnvelopingBoundaryLeaseV50`, **Sigma Day-0 Sanctuary Door Latches**, and **Pathway 4 `R0_GUEST` crisis reserves** at tick zero (`0` fiat governance weight: `fiatGovernanceWeightMintedBp == 0`, `initialReputationBp == 0`).
2. **`NodeEvolutionIntent` (Coupled 3-Axis Scale $\times$ 5-Pillar Integer $\mathcal{F}_{\mathrm{node}}$ $\times$ Layer 7 Dependency $D_t \to 0\,\mathrm{bp}$):**
   - Evaluates a scenario-parameterized **5-Pillar 64-bit integer basis-point fitness vector (`NodeFitnessVectorV50`, $\mathcal{F}_{\mathrm{node}} \in [0, 10{,}000\,\mathrm{bp}]$)** across a mandatory **10,000-tick Oasis (`Layer 1b`, `0x01`) canary rehearsal** (`canary_ticks_executed >= 10000`, `canary_pass_sha256`) prior to Layer 5 ratification:
     - **Scenario Zero ($\mathcal{F}_{\mathrm{zero}} \ge 7{,}000\,\mathrm{bp}$):** $(2500\,F_{\mathrm{repro}} + 2000\,F_{\mathrm{latency}} + 2000\,F_{\mathrm{salvage}} + 2000\,F_{\mathrm{calm}} + 1500\,F_{\mathrm{ergo}}) / 10000$; $\le 256\,\mathrm{MiB}$ OS / $\le 512\,\mathrm{MiB}$ app RAM.
     - **Scenario Tau ($\mathcal{F}_{\mathrm{tau}} \ge 7{,}500\,\mathrm{bp}$, hard invariant $F_{\mathrm{baseline}} == 10{,}000\,\mathrm{bp}$):** $(3000\,F_{\mathrm{baseline}} + 2000\,F_{\mathrm{ceremony}} + 2000\,F_{\mathrm{access}} + 1500\,F_{\mathrm{hardware}} + 1500\,F_{\mathrm{calm}}) / 10000$, anchoring $43.2\,\mathrm{MJ/day} = 43{,}200{,}000{,}000{,}000\,\mu\mathrm{J/day}$ survival floor + $\ge 500\,\mathrm{bp}$ Pathway 4 crisis suite reserve.
     - **Scenario Sigma ($\mathcal{F}_{\mathrm{sigma}} \ge 8{,}000\,\mathrm{bp}$):** $(2500\,F_{\mathrm{dispersion}} + 2500\,F_{\mathrm{zerostat}} + 2000\,F_{\mathrm{rest}} + 1500\,F_{\mathrm{drudgery}} + 1500\,F_{\mathrm{sanctuary}}) / 10000$ + **Anti-Burnout Pacing Gate** (`weeklyStewardshipHoursPerMemberBp <= 150000` [`<= 54,000,000 ms/wk`], `singleStewardMaxConcentrationBp <= 4000`, `minCrossTrainedStewardsK >= 3`).
     - **Scenario Gamma Dual-Domain:**
       - `GammaCultivationNode` ($\mathcal{F}_{\mathrm{cultivation}} \ge 8{,}000\,\mathrm{bp}$, hard $F_{\mathrm{trophic}} == 10{,}000\,\mathrm{bp}$): $(2500\,F_{\mathrm{soil}} + 2500\,F_{\mathrm{stoich}} + 2000\,F_{\mathrm{trophic}} + 1500\,F_{\mathrm{water}} + 1500\,F_{\mathrm{seed}}) / 10000$.
       - `GammaHearthNode` ($\mathcal{F}_{\mathrm{hearth}} \ge 8{,}000\,\mathrm{bp}$, hard $F_{\mathrm{safety}} == 10{,}000\,\mathrm{bp}$): $(3000\,F_{\mathrm{safety}} + 2500\,F_{\mathrm{nourish}} + 2000\,F_{\mathrm{waste}} + 1500\,F_{\mathrm{trophic}} + 1000\,F_{\mathrm{hardware}}) / 10000$, enforcing the **Soil-Maturity Gate** ($\mathcal{F}_{\mathrm{cultivation}} \ge 8{,}000\,\mathrm{bp}$) & **90-Day Seasonal Larder Gate** before external `GPO` agro/food cuts.
     - **Scenario Alpha ($\mathcal{F}_{\mathrm{alpha}} \ge 8{,}000\,\mathrm{bp}$):** $(2500\,S_{\mathrm{tol}} + 2000\,S_{\mathrm{tool}} + 2000\,S_{\mathrm{circ}} + 2000\,S_{\mathrm{safety}} + 1500\,S_{\mathrm{sanc}}) / 10000$.
     - **Scenario Beta ($\mathcal{F}_{\mathrm{beta}} \ge 8{,}000\,\mathrm{bp}$):** $(2500\,S_{\mathrm{route}} + 2000\,S_{\mathrm{chain}} + 2000\,S_{\mathrm{artery}} + 2000\,S_{\mathrm{eco}} + 1500\,S_{\mathrm{sanc}}) / 10000$.
   - **Two-Tier $V_i(t) = 1 + R_i(t)$ Evolution Quorum (`NodePolicyProfileV50`):** Pareto-improving transitions ($\Delta \mathcal{F}_{\mathrm{node}} \ge 0 \land \Delta D_t \le 0$) ratify at $> 5{,}000\,\mathrm{bp}$; sacrificial Layer 7 cuts ($\Delta D_t < 0$ inducing temporary $\Delta \mathcal{F}_{\mathrm{node}} < 0$ while remaining above the constitutional floor) require **$\ge 6{,}667\,\mathrm{bp}$ ($2/3$)** supermajority (`alpha_fabrication` applies $\ge 6{,}667\,\mathrm{bp}$ across evolution proposals).
3. **`NodeDecommissionIntent` (6-Gate Clean Shutdown & `CELLULAR_NODE_MERGER`):**
   - Quorum parameterized per `04_governance_models.md`: **$\ge 8{,}000\,\mathrm{bp}$ ($80\%$) voice AND $\ge 7{,}500\,\mathrm{bp}$ ($75\%$) raw $B=1$ headcount** across Wave A + `Gamma` (or `2-of-2` mutual / unilateral `N_s=1` conversion); **$\ge 7{,}500\,\mathrm{bp}$ ($75\%$) supermajority** (+ 30-day $N_p$ tool/repair recall window in `Alpha`) for `Alpha` & `Beta`.
   - Enforces **6 Sequential Hardware/Ledger Gates** prior to `< 100 ms` key destruction, writing a FROST-signed **`TombstoneAndSuccessorManifestV50`**:
     - **Gate 1 (Zero-Stranding Human & Care Handover):** 100% migration of residents, diners, active passenger/HTLC rides, Dual-Freeze Care Leave shields, open `DrudgeryAutomationQuestIntent` bounties, and Pathway 4 `R0_GUEST` crisis passes (`zero_stranded_dependents == true`).
     - **Gate 2 (Zero-Martyr, Zero-E-Waste & $r \ge 3$ Alexandria Archival):** Permanent $R_0$ assistive equipment title lock (`r0AssistiveEquipmentPermanenceLocked == true`), 3-of-5 Shamir shard re-anchoring, humane micro-flock rehoming, Tool Library / CLT / TTC hardware endowment transfer, and $r \ge 3$ Alexandria archival of code, creole seeds (*sementes crioulas*), *levain* mothers, mushroom slants, and $G_{\mathrm{dialect}}^{(k)}$.
     - **Gate 3 (`BCC` 0 uJ Settlement & PoTW Snapshot):** Pairwise `BCC` settled to `0 uJ` or novated to `successor_node_did_hash`; $R_{i,\mathrm{bp}}(t)$ snapshotted.
     - **Gate 4 (Physical Envelope, Living-Soil Cover-Crop & Safe-Return):** `coverCropLivingSoilSealed == true` (nitrogen-fixing cover-crop blanket on fallow cultivation plots); `< 5 ms` Mechanical Red-Lever islanding & `instreamFlowPreservedBp == 10000` ($100\%$) river weir return; Stage I appliance de-shimming; Sigma `reed-switch` GPIO release; `EnvelopingBoundaryLeaseV50` teardown.
     - **Gate 5 (Automated L7 Teardown to $\Phi_t = 0$ & Zero-Roster/Somatic Proof):** `col-adversaryd` tears down VPS proxies, revokes ACME TLS certs, writes `_tombstone` DNSSEC TXT records, closes external billing to `$0.00/mo` ($\Phi_t = 0$), and generates cryptographic proof of `zeroOutboundMemberRosterVerified == true` (*NAACP v. Alabama* / `Art. 5º CF/88` / `LGPD`) and `zeroOutboundSomaticDataVerified == true`.
     - **Gate 6 (`< 100 ms` `col-kmsd` Key Zeroization):** Cryptographic enclave & ephemeral $R_0$ memory shredding in $< 100\,\mathrm{ms}$.

### 1.2 Pillar 2 — 6-Stage Operational `OntologyLifecycleIntent` Pipeline

Bridging `doc/book_layer6/chapters/02_uniform_semantic_foundation.tex` into runtime via `/api/l6/v1/ontology`:
1. **Stage 1 — Vernacular Dialect Emergence ($G_{\mathrm{dialect}}^{(k)}$):** Trade, culinary, agroecological, and neurodivergent/sensory self-descriptions with **strict ban on `ICD`/`DSM` pathologizing (`tau:`/`a11y:`)** and **zero biometric surveillance (`sigma:`)**.
2. **Stage 2 — Edge SI Localization Functor & QUDT/SHACL Binding:** Translates craft idioms (`%` hydration, inches, `°F/°C`, `dBA`, `mB`) into the **Unified 17-Code Canonical 64-Bit Fixed-Point SI Dictionary** (`uJ`, `mW`, `mV`, `mK`, `mg`, `mL`, `um`, `mm`, `cm3`, `bp`, `cB`, `ms`, `cents`, `mpH`, `ppm`, `ug_m3`, `ug_rms`).
3. **Stage 3 — `@vocab: null` Validation, `RDFC-1.0` Canonicalization & 10,000-Tick Canary:** Rejects undeclared properties and IEEE-754 numbers, computes `RDFC-1.0` + `RFC 8785 JCS` + `BE64` CIDs, and dry-runs across 10,000 Oasis ticks & the 3-Tier BPMN Cascade.
4. **Stage 4 — Working-Group Ratification ($V_i(t) = 1 + R_i(t)$) & Offline `Context_CID` Pinning:** Weighted quorum (`>= 6,667 bp` + cross-guild `Iota`/`Rho` zero-leakage attestation in `zero_software`; `>= 5,500 bp` + 72h $N_p$ **Commons Chamber Ethical Design Veto** in `alpha_fabrication`), pinning immutable offline `Context_CID` into `col-storaged` Sovereign Libraries.
5. **Stage 5 — Dormant Equilibrium ("The $\TeX$ Asymptote") & Upward Decompilation Loops:** Stable schemas enter Dormant Equilibrium ($\dot{r}_i \to 0, B = 10{,}000\,\mathrm{bp}$). Two upward wakes: (a) **Substrate Drift** (L2 fault / Tier 3 Hard-Block $\to$ $< 5\,\mathrm{ms}$ halt + L6 Semantic Diff card); (b) **Sigma Ergonomic Feedback (`ergonomicDropCounter >= 3` via `UNCLAIM_GUILT_FREE` with `reputationPenaltyBp == 0`)** $\to$ `col-commonsd` auto-compiles a **`DrudgeryAutomationQuestIntent`** routed directly to `Alpha` / `Zero`.
6. **Stage 6 — Thermodynamic Selection & Non-Breaking `@context` Aliasing:** Field `observed_mtbf_s`, `_uj`, and $\lambda_{\mathrm{ERC}}$ update `collective:thermodynamicProof`; legacy predicates/URIs remain resolvable via non-breaking `@context` aliases.

### 1.3 Pillar 3 — Universal Pathway 4 Non-Member Crisis Sanctuary (`R0_GUEST`) From Tick Zero
Every node enforces unconditional day-one capacity at `reputationFloorRequiredBp == 0`, `bccChargeAmount == 0`, zero identity retention:
- **Tau:** $\ge 500$–$1{,}000\,\mathrm{bp}$ sanctuary suite reserve, zero-ID physical brass keys, `< 40 mm` NFC vouch, 3-of-5 $\mathrm{GF}(2^8)$ Shamir social recovery (`<= 60,000 ms`), and `r0AssistiveEquipmentPermanenceLocked == true`.
- **Gamma:** `pathway4FreshHarvestReserveBp >= 1000` ($10\%$) fresh harvest reserve + `BBS+` 64-bit allergen set-disjointness tiffin locks.
- **Alpha:** `r0MaterialStockReserveShareBp == 1500` ($15\%$) material reserve + **`AnonymousRepairSanctuaryTicketV50`** ($< 4\,\mathrm{h}$ walk-in wheelchair/mobility/heater fixes) + off-peak $R_0$ `PersonalSlotIntent` with physically open-circuit camera/mic relay (`ZERO_ARTIFACT_TELEMETRY_R0`).
- **Beta:** `1,500 bp` ($15\%$) humanitarian reserve + **`AnonymousTransitSanctuaryPassV50`** for zero-ID safe exits & humanitarian courier parcels.

### 1.4 Pillar 4 — Sigma Day-0 Homeostatic Co-Genesis & Anti-Burnout Pacing Gate
`SigmaNodeGenesisIntent` co-instantiates on **Day 0** alongside `Tau`/`Zero` (or standalone HTML5 Burnout-Rescue Beacon): physical wooden/brass `reed-switch` Bedroom Sanctuary Door Latches emit a `< 50 ms`, zero-modal **1-bit `RestIntent` (`STEWARD_UNAVAILABLE_RESTING`, `reputationPenaltyBp == 0`)** enforcing quiet shields (`380 cB` [`38.0 dBA`] / bedroom `300 cB` [`30.0 dBA`]), **Low-Maintenance Autonomic Hold**, pull-only queues (`domesticCareTokenMinting == 0`), volatile $R_0$-only Schmitt hysteresis (`[4,500..8,500 bp]`), Dual-Freeze `CareLeaveDeclarationIntent` ($\lambda_{\mathrm{eff}}=0 \land \dot{\tau}_{\kappa}=0$), steady concentration target `<= 2,500 bp` capped by the **`<= 4,000 bp` Constitutional Anti-Martyrdom Breaker** (`minCrossTrainedStewardsK >= 3`), and the **Anti-Burnout Pacing Gate** hard-blocking any L7 dependency cut ($\Delta D_t < 0$) exceeding `150,000 bp-hours` (`15.00 h/wk/steward` == `54,000,000 ms/wk`).

### 1.5 Pillar 5 — Wave B Multi-Domain Node Decomposition
- **Gamma Dual-Domain:** `GammaCultivationNode` (`agro:`, Keyline/BSFL/silvopasture `>= 30-day` [35-day canonical] rest, `humanEdibleGrainFedMg == 0`, `syntheticPesticideAndHerbicideUg == 0`) peered stoichiometrically via standardized **Gastronorm `GN 1/1` ($530 \times 325\,\mathrm{mm}$)** field harvest crates & ISO 304 pans to `GammaHearthNode` (`need:`, Bigelow $F_0 \ge 347{,}150\,\mathrm{mK}$ / `120,000 ms`, `<= 4,600 mpH`, 85/15 *montage* bakery, `43,200,000 ms` [`12 h`] detour auto-throttle).
- **Alpha Dual-Domain:** `AlphaFabShopNode` (Domain A multi-modal CNC/3D/lathe + continuous bearing monitoring `<= 1,800,000 ug_rms`, predictive 5-min swap at `1,500,000 ug_rms`) peered to `AlphaToolLibraryNode` (Domain B salvage crib, repair café, `BBS+` custody, `PersonalSlotIntent`).
- **Beta Tri-Domain Five-Artery Topology:** `BetaTransitDepotNode` (Arteries 2 & 5: Clarke-Wright CVRP $\eta_{\mathrm{route}} \ge 6{,}000\,\mathrm{bp}$, cold `[275,150, 277,150] mK` / hot `>= 333,150 mK`, HTLC dual-NFC Euro-totes, `4 TB` NVMe DTN sneakernet), `BetaArteryIntertieNode` (Arteries 3 & 4: `48,000/380,000 mV` DC sharing, `>= 3,000 bp` SoC survival floor, `< 5 ms` Mechanical Red-Lever + `0 mW` bistable E-Ink gauge, 72h reed-bed greywater cascade, hardware-locked `>= 8,000 bp` river instream flow weir), and **`BetaPassengerMobilityNode`** (Artery 1: Moving People).

### 1.6 Pillar 6 — `MaterialStockLotV50`, Bounded-Depth Recursive BPMN & `VisualArtifactBundleV50`
- Four stock maturity states (`RAW_FEEDSTOCK`, `DEVELOPED_INTERMEDIATE`, `COMPOSITE_SUBASSEMBLY`, `FINISHED_DURABLE_ARTIFACT`), automatic `remnantOffcutMassMg` crib cataloging, volumetric rack/container geometry (`storageVolumeCm3`, `boundingBoxXUm/YUm/ZUm`, `transportMassMg`).
- Bounded-depth ($\le 8$) executable `RecursiveCompositeNodeV50` DAGs (`AlphaRecursiveCompositeBlueprintProcess`): dynamically bypasses rough lumber sawing/planing when pre-cut `DEVELOPED_INTERMEDIATE` blanks exist in `col-storaged` (`pre_cut_bypass_flag == 1`).
- **`VisualArtifactBundleV50` (`glTF`, `STEP`, `SVG`, `1-bit E-Ink`)**: Oasis `Layer 1b` projects quantized `glTF` exploded views & `SVG`/`E-Ink` workcards strictly within `<= 512 MiB` app RAM; `STEP` B-Rep stays strictly outside `Layer 1b` (`SBR-2`/`SBR-4`).

### 1.7 Pillar 7 — Domain C Convivial Passenger Mobility, Faraday GNSS & 4-Scenario `ConvivialExcursionMontageV50`
- `PassengerMobilityIntent`: unconditional `accessibilityPriorityOverride` single-rider dispatch (`0 BCC` fare) for wheelchair/mobility-aid riders, pregnant/postpartum parents (`Delta`), elders (`Phi`), night-safety, `< 500 ms` `Omicron` safe-exit, & `R0_GUEST`; `stepFreeBoardingHeightMaxUm <= 15,000`, `wheelchairRampSlopeMaxBp <= 833` ($1:12$), `sensoryCalmCabinAcousticCb <= 550` (`55.0 dBA`; `5,500` mB literal); `0 mW` Tactile Braille + E-Ink stop totems (`Piper TTS`, physical ride button, zero smartphone).
- `gpsTrackingHardwareInstalled == false` on shared active fleets; constituent **`No-Transit` Sanctuary Polygons** (`NoTransitPolygonV50`); open-horizon **`AutonomousRoamLeaseV50`** (`ELECTRIC_FAMILY_TRAIL_WAGON` + `HITCH_4_BIKE_TRAIL_RACK`) with hardware **Faraday GNSS open-circuit switch (`ROAM_FREE_ZERO_GPS_TELEMETRY_R0`)** & atomic 4-scenario **`ConvivialExcursionMontageV50`** (`Beta` vehicle/bikes + `Alpha` camp gear + `Gamma` trail provisions + `Eta`/`Zeta` offline contour maps & `BBS+` camp clearance).

### 1.8 Pillar 8 — Standardized Layer 7 Carapace Adapters & Unidirectional Diode Contracts
Formalizes all L7 adapters across `Zero` (Categories A–D: Beacon-to-Proxy `<100 ms` zeroization/demotion, `deSEC.io` `_tombstone`, Detox SHA-pinned Git/Nix diode, `$0` switch at $\Phi_t = 0$), `Tau`/`Sigma` (zero-roster & zero-somatic outbound camouflage proofs), `Gamma` (Soil/Larder gated CPO buffer), `Alpha` (`L7-ALPHA-IND-01..04`), `Beta` (`L7-BETA-DOCK-01..04` + strictly unidirectional inbound **`L7-BETA-GTFS-05`** `GTFS-RT` diode on `VLAN 40`), and unified idempotent Gate 5 teardown over `l6_l7.sock`.

### 1.9 Forward-Compatibility Contract for Waves C–F (`Delta` Through `Omega`)

To allow Wave C (`Delta`, `Omicron`, `Kappa`, `Zeta`), Wave D (`Mu`, `Theta`, `Nu`, `Xi`), Wave E (`Epsilon`, `Iota`, `Lambda`, `Pi`), and Wave F (`Chi`, `Upsilon`, `Phi`, `Psi`, `Omega`) to upgrade cleanly to `v3.3` with **zero refactoring of core daemons, UHAI slots, or L6 routes**:

| Architectural Tier | Locked Primitive / Contract | Owned By | Wave A/B Parameters Replaced When Waves C–F Plug In |
| :--- | :--- | :--- | :--- |
| **Tier A: Universal L3–L6 & `L1b` Core** | `NodeGenesisIntent`, `NodeEvolutionIntent` (`NodeFitnessVectorV50` + 10k canary + Pareto/`>=6667 bp`), `NodeDecommissionIntent` (6-Gate + `TombstoneAndSuccessorManifestV50` + `<100ms` wipe), `OntologyLifecycleIntent` (6 stages + `@vocab: null` + `RDFC-1.0` + `Context_CID` + Substrate-Drift/`DrudgeryAutomationQuestIntent`), `AnonymousSanctuaryTicketV50` (`R0=0`, `BCC=0`), `MaterialStockLotV50`, `VisualArtifactBundleV50`, `RecursiveCompositeNodeV50`, `ConvivialExcursionMontageV50` 2PC coordinator, `/api/l6/v1/{lifecycle,ontology,mobility,montage}` | Sovereign Stack (`STACK-EPIC-15..17`) & Shared L6/UHAI | Zero code changes required in `col-kmsd`, `col-commonsd`, `col-execd`, `col-storaged`, `col-gatewayd`, or `Oasis` canary runner. |
| **Tier B: Parameterizable Policy Profiles** | `NodePolicyProfileV50` (`min_fitness_floor_bp`, `pillar_weights_bp[5]`, `hard_locked_pillar_mask`, evolution/decommission/ontology quorums, recall/veto windows, `r0_sanctuary_reserve_bp`, concentration/pacing limits) | `col-kmsd` + JSON-LD Domain Profiles | Plug new weights/floors/masks for e.g. `SCN-DELTA-CHILDCARE` (zero-token care), `SCN-THETA-FOUNDRY` (kiln safety hard lock), `SCN-IOTA-EPISTEMIC` (Dormant Equilibrium lock), `SCN-PHI-ELDER` / `SCN-CHI-CRISIS` (fast-path accessibility & emergency dispatch). |
| **Tier C: Wave A/B Domain Specifics** | 7 Wave A/B $\mathcal{F}$ formulas, Gamma `GN 1/1` & `coverCropLivingSoilSealed`, Alpha CNC/crib harmonic `ug_rms` & 72h Ethical Veto, Beta Tri-Domain `GTFS-RT` diode `L7-BETA-GTFS-05` & Mechanical Red-Lever + creek weir | Oasis Gameplay (`EPIC-18..20`) & Scenario L7 Adapters | Swapped per-scenario via content-addressed `.jsonld` Sovereign Library bundles (`Layer 6`), keeping Waves C–F decoupled. |

---

## PART II: Cross-Document Gap, Conflict & Synergy Matrix

### 2.1 Comprehensive Gap & Synergy Traceability Across Baselines (`v3.3` vs. `V7.0`/`V5.0`/`V3.0`)

| `v3.3` Capability / Finding | `OASIS_GDD.md (V7.0)` | `OASIS_ARCHITECTURE.md (V5.0)` | `COMPANION_APP_ARCHITECTURE.md (V3.0)` | `PRODUCT_BACKLOG_V7.md (V7.0)` & `SOVEREIGN_STACK_BACKLOG.md (5.0.0)` | Live Code (`src/` & `core/1_simulation/`) |
| :--- | :--- | :--- | :--- | :--- | :--- |
| **1. Node Lifecycle Triad (`Genesis`/`Evolution`/`Decommission`, Beacon `<100ms` Demotion, 10k Canary, 6-Gate + Cover Crop Seal)** | **GAP:** Covers static `V_i=1+R_i` & `$20k` seed (`§4.5`, `§12`) only; lacks triad, Beacon demotion, 5-pillar $\mathcal{F}$, & `CELLULAR_NODE_MERGER`. | **GAP:** Missing `NodeFitnessVectorV50`, `NodePolicyProfileV50`, `TombstoneAndSuccessorManifestV50`, & 10k-tick canary runner. | **GAP:** Lacks `/l6/zero/genesis` & `/api/l6/v1/lifecycle` routes/schemas/wireframes. | **GAP:** `E17`/`STACK-12` cover 5-phase Khronos (`§3.0`) only; zero 6-Gate decommission or `<100ms` Beacon rebuild. | **0** implementations (`0` symbol hits in `src/` & `core/1_simulation/src/`). |
| **2. 6-Stage `OntologyLifecycleIntent` (`G_dialect`, `ICD`/`DSM` ban, `Context_CID`, 3-Drop `DrudgeryAutomationQuestIntent`)** | **PARTIAL (`§2.3`, `§12`):** Has Substrate Drift & `G_dialect`; lacks 6 stages, `ICD`/`DSM` ban, Ethical Design Veto, & `>=3` Sigma auto-quest. | **GAP:** Lacks `OntologyLifecycleRecordV50` & `drudgery` compiler hooks. | **PARTIAL (`§3.6`):** Has `/api/l6/v1/semantic-diffs`; lacks `/api/l6/v1/ontology` & Stage 6 `@context` alias manager. | **PARTIAL (`SS-EP10-002`):** Lacks 6-stage state machine & Sigma auto-compiled bounty loop. | Partial semantic diff in `col-commonsd` (`main.cpp`); zero `OntologyLifecycle`. |
| **3. Pathway 4 `R0_GUEST` Crisis Sanctuary & Tau `v3.3` (Brass Keys, `<40mm` NFC, `3-of-5` Shamir, Zero Roster)** | **PARTIAL (`§3.1`, `§12.3`):** `Tau` stops at utility shims; lacks Day-0 `R0_GUEST` reserve (`>=500..1500 bp`), NFC `<40mm`, Shamir, & permanent $R_0$ assistive title. | **GAP:** Lacks shared zero-ID `AnonymousSanctuaryTicketV50` volatile pool (`0 BCC`). | **GAP:** Lacks `/l6/tau/recovery`, `/l6/tau/onboard`, & zero-roster attestation card. | **GAP:** `SS-EP11-003` handles $N_p$ Pantry `BBS+` only; lacks `R0_GUEST` repair/transit/suite tickets & Shamir recovery. | **0** implementations. |
| **4. Sigma `v3.3` (Day-0 Co-Genesis, Reed-Switch Latch, `<=15 h/wk` Pacing Gate, `2500/4000 bp` Cap, Dual-Freeze Care Leave)** | **CONFLICT (`§3.4` L489):** States `2,500 bp` burden limit vs `v3.3` `<=4,000 bp`; misses reed-switch latch & `<=15 h/wk` pacing gate. | **GAP:** Lacks `<50 ms` GPIO reed-switch `RestIntent` fast-path & Dual-Freeze `kms` freeze flags. | **GAP:** Lacks `/l6/sigma/{genesis,rest,workbee}` routes & `<sigma-sanctuary-latch>`. | **GAP:** `E9` covers Chill Loop only; no Day-0 Sanctuary Latch or Pacing Gate. | `homeostasis.hpp` / `chill_loop.hpp` have basic hysteresis only. |
| **5. Gamma & Alpha Dual-Domain (`GammaCultivationNode`, `GN 1/1`, `MaterialStockLotV50`, Recursive BPMN, `VisualArtifactBundleV50`)** | **GAP (`§3.1`, `§3.3`):** Treats `Gamma` & `Alpha` as single nodes; misses `BSFL`/35d pasture/`coverCropLivingSoilSealed`, offcut crib, & `glTF`/`STEP`/`SVG`/E-Ink bundles. | **GAP:** `fabrication.hpp`/`bpmn_parser.hpp` lack `MaterialStockLotV50` bypass, `RecursiveCompositeNodeV50`, & `VisualArtifactBundleV50` RAM guard. | **GAP:** `/api/l6/v1/{pantry,bakery,workshop}` lack `agro:`<->`need:`, offcut inventory, & recursive BPMN views. | **GAP:** `E16`/`SS-EP13` cover perishable/durable split (`V5.0`) only; no stock maturity tiers or `VisualArtifactBundle`. | Partial flat BPMN & spatial designator; zero `MaterialStockLotV50` / `VisualArtifactBundle`. |
| **6. Beta Tri-Domain (`BetaPassengerMobilityNode`, Faraday GNSS, `ConvivialExcursionMontageV50`, `L7-BETA-GTFS-05`, Red-Lever & Weir)** | **GAP (`§3.1` #2):** Still frames Beta mainly as an electric cargo van / carpool; omits Domain C accessibility priority, GPS-free fleet, Faraday GNSS, & 4-scenario excursion montage. | **GAP:** Lacks `CargoManifestLotV50`, `AutonomousRoamLeaseV50`, `ConvivialExcursionMontageV50`, & `<5 ms` Red-Lever / `>=8000 bp` weir HAL contracts. | **GAP:** Lacks `/api/l6/v1/mobility`, `/api/l6/v1/montage`, `<beta-roaming-montage-composer>`, & `No-Transit` editor. | **GAP:** Beta logistics spread lightly across `E3` & `SS-EP1`..`EP2`; zero Domain C accessibility or atomic 4-scenario montage. | **0** Domain C / Montage / GTFS diode implementations. |
| **7. Acoustic `cB` (`0.1` vs `0.01 dBA`) & Alpha/Beta URI/Unit/Daemon Drift** | **CONFLICT:** Uses `1 cB = 0.1 dBA` (`420/550/380 cB`); `SOVEREIGN_STACK_BACKLOG` + `v3.3` mix `5,500`/`3,800`/`5,100` (`0.01 dBA` mB). | **CONFLICT:** Uses `1 cB = 0.1 dBA` (`550U`, `420 cB`, `OASIS_ARCH:1053`); `ActuatorCommand == 80B` (`L646`) vs Stack `96B`. | **SYNERGY (`L792`, `L2109`):** Consistent `420/550/380 cB`; **BUG** in `companion_l6.js:46,51` (`1e9` divisor). | **CONFLICT:** `PRODUCT_BACKLOG:1319` (`420 cB`); `SOVEREIGN_STACK_BACKLOG:593,2460,2512` (`3,800`/`5,500`/`4,500`/`8,200 cB`); `SS-EP4:1146` (`ActuatorCommand == 96B`). | `uhai_ring_buffer.hpp:55,332-334` still has `32B` `TelemetrySample` & floats in `MigrationWaveArrivalEvent`; `companion_l6.js:46,51` uses `1e9`. |

### 2.2 The Five Council-Locked Conflict & Drift Resolutions (`#42`–`#45`)

1. **Resolution C-1 — Acoustic Unit `10×` Collision (`cB` = `0.1 dBA` vs. Scenario `mB` = `0.01 dBA`):**
   - **Root Cause:** Standard IEC/SI centibel is $1\,\mathrm{cB} = 10^{-2}\,\mathrm{B} = 0.1\,\mathrm{dB}$ (`420 cB = 42.0 dBA`, `550 cB = 55.0 dBA`, `380 cB = 38.0 dBA`), used consistently across `OASIS_GDD.md`, `OASIS_ARCHITECTURE.md:1053–1056`, `COMPANION_APP_ARCHITECTURE.md:792`, `PRODUCT_BACKLOG_V7.md:1319`, and `SOVEREIGN_STACK_BACKLOG.md:2481–2484`. Conversely, `SOVEREIGN_STACK_BACKLOG.md:593,2460,2512` and Wave A/B `v3.3` scenario files write `5,500 cB = 55.0 dBA`, `3,800 cB = 38.0 dBA`, `5,100 cB = 51.0 dBA`, `8,500 cB = 85.0 dBA` (millibel `0.01 dB` scale).
   - **Locked Fix:** Preserve **canonical `1 cB = 0.1 dBA`** internally across all L2–L5 C++20 structs and UI wireframes (`300 cB = 30.0 dBA` Sigma room target, `380 cB = 38.0 dBA` night, `420 cB = 42.0 dBA` quiet studio, `510 cB = 51.0 dBA` Beta shuttle calm cabin [`550 cB` ceiling], `550 cB = 55.0 dBA` day, `820 cB = 82.0 dBA` hazard preemption, `850 cB = 85.0 dBA` fab workshop). Simultaneously configure `col-gatewayd`'s Edge SI Localization Functor & Stage 6 `@context` normalizer to detect/scale explicit `millibel_mb` or `10×` legacy `v3.3` JSON-LD acoustic fields (`3000 -> 300`, `3800 -> 380`, `5100 -> 510`, `5500 -> 550`, `8500 -> 850 cB`), guaranteeing zero `10×` `0x02` acoustic threshold failure while preserving 100% citation traceability to the `v3.3` scenario literals on disk.
2. **Resolution C-2 — Alpha/Beta `v3.3` URI, Field Unit & Prose Daemon Normalization:**
   - **Namespace Normalization:** Map `https://schema.collective.org/v5/{alpha,beta}/` cleanly onto canonical **`https://w3id.org/collective/v1/`** via Stage 6 non-breaking `@context` aliases in `col-commonsd`.
   - **Unit Ingress Normalization & Unified 17-Code SI Dictionary:** Enforce `exergyBudgetJ` / `rechargedExergyJ` $\times 10^6 \to \text{uJ}$ (`_uj`), `leaseDurationS` $\times 1000 \to \text{ms}$ (`_ms`), `minorUnits` $\to$ `cents` (`_cents`), `ng_m3` $/ 1000 \to \text{ug/m}^3$ (`_ug_m3`), and `kg` $\times 10^6 \to \text{mg}$ (`_mg`) at `col-gatewayd` ingress. Lock the **17-code canonical QUDT 64-bit SI unit dictionary**: `uJ`, `mW`, `mV`, `mK`, `mg`, `mL`, `um`, `mm`, `cm3`, `bp`, `cB`, `ms`, `cents`, `mpH`, `ppm`, `ug_m3`, `ug_rms`.
   - **Canonical 9-Daemon Mapping:** Prose daemon names in `alpha_fabrication` & `beta_transit` `05_bpmn_workflows.md` map 1:1 with **zero new daemon processes**: `col-orchestratord` $\to$ `col-execd`, `col-councild` $\to$ `col-kmsd`, `col-hypervisord` $\to$ `col-kmsd` + `col-telemetryd`, `col-librariand`/`col-ledgerd` $\to$ `col-storaged` + `col-swarmd`, `col-plcd` $\to$ `col-telemetryd`, and `col-oasisd` $\to$ `OasisApplication Layer 1b` (`0x01` SITL canary only).
3. **Resolution C-3 — Sigma Burden Cap Reconciliation (`2,500 bp` vs. `4,000 bp`):**
   - `OASIS_GDD.md:489` sets `2,500 bp` ($25\%$) as the healthy multi-steward equilibrium burden target; `sigma_burnout v3.3` enforces **`singleStewardMaxConcentrationBp <= 4,000 bp` ($40\%$)** across `minCrossTrainedStewardsK >= 3` as the **hard Constitutional Anti-Martyrdom Breaker ceiling**, paired with **`weeklyStewardshipHoursPerMemberBp <= 150,000`** (`<= 15.00 h/wk/steward` == `54,000,000 ms/wk`) on L7 cut gates. Both values coexist without contradiction: `<= 2,500 bp` triggers optimal balance indicators; `> 4,000 bp` hard-locks single-steward claiming until load disperses.
4. **Resolution C-4 — `ActuatorCommand` Byte Size (`80B` vs `96B`) & Live C++/JS Remediation Accounting:**
   - Both `OASIS_ARCHITECTURE.md:646` (`ActuatorCommand == 80B`) and `SOVEREIGN_STACK_BACKLOG.md:220` (`ActuatorCommand == 96B`) fit cleanly inside immutable **`ActuatorSlot == 128B`** (2 cache lines). Lock canonical binary compatibility at `sizeof(ActuatorCommand) <= 96` wrapped in `128B ActuatorSlot`, preserve `TOTAL_SHM_SIZE == 65,728` and `TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872` untouched, carry all 11 net-new `v3.3` structs over `SharedStackRuntime` IPC / L4–L6 UDS frames, queue live `uhai_ring_buffer.hpp:55,332-334` float removal under existing Sprint 17 (`SS-EP13-001` / `STORY-16.3`), and log [companion_l6.js:46,51](file:///Users/raffaine/dev/collective/core/1_simulation/src/web/js/companion_l6.js#L46) (`Number(uj || 0) / 1e9` $\to$ `/ 1e12` for true `uJ -> MJ`) under the V7.1 backlog sync.
5. **Resolution C-5 — Zero Double-Counting Backlog Partition:**
   - **`SOVEREIGN_STACK_BACKLOG.md` (`5.1.0-RELEASE`)** exclusively owns headless L2–L7 daemon state machines, C++20 structs, `col-kmsd` `<100ms` zeroization & 6-Gate enforcement, `col-commonsd` `RDFC-1.0`/`OntologyLifecycleIntent`/recursive BPMN, `col-storaged` stock crib/`BCC` novation, `col-gatewayd` L6 HTTP/Localization endpoints, and `col-adversaryd` Beacon rebuild & `L7-BETA-GTFS-05` diode (`+52 SP`).
   - **`PRODUCT_BACKLOG_V7.md` (`V7.1`)** exclusively owns Oasis (`Layer 1b`, `0x01`) 10,000-tick Canary Runner, 3D voxel physics (`coverCropLivingSoilSealed`, `GN 1/1`, offcuts, kneeling shuttles/Red-Lever/weir, reed-switch latch), `VisualArtifactBundleV50` `glTF`/`SVG`/E-Ink projector, and HTML5 WebComponent L6 Lenses (`+42 SP`).

---

## PART III: Proposed Amendment to `docs/OASIS_GDD.md` (`V7.0` $\to$ `V7.1`)

Apply the following targeted, section-by-section revisions to [docs/OASIS_GDD.md](file:///Users/raffaine/dev/collective/docs/OASIS_GDD.md):

1. **Header & `Horizon Council Ratification & Roll` (`L1–L55`):**
   - Bump document header & ratification header from `V7.0` to **`OASIS-GDD-V7.1`** (`AMEND-WAVES-AB-V3.3`, dated `2026-11-22`), appending the V7.1 Addendum Note citing all 6 Wave A/B `v3.3` scenario reconciliations.
2. **`§1.2` / `§2.1` / `§2.4` (`L96–L305`) — Universal Lifecycles & Oasis Canary Role:**
   - Update Dynamic Scenario Ingestion (`§2.1`) and Open-Source Franchising (`§2.4`) to integrate the **6-Stage `OntologyLifecycleIntent` loop** (stage 1 vernacular $G_{\mathrm{dialect}}^{(k)}$ with explicit zero-`ICD`/zero-`DSM` & zero-biometric rules $\to$ stage 2 Edge SI localization $\to$ stage 3 `@vocab: null`/`RDFC-1.0` + 10,000-tick canary $\to$ stage 4 `Context_CID` pinning + 72h Ethical Design Veto $\to$ stage 5 Dormant Equilibrium & Substrate Drift / Sigma `>= 3` `UNCLAIM_GUILT_FREE` -> `DrudgeryAutomationQuestIntent` $\to$ stage 6 `collective:thermodynamicProof` + `@context` aliasing).
   - Establish **Oasis `Layer 1b` (`0x01`) 10,000-Tick Canary Rehearsal** inside `§1.2` as a mandatory pre-ratification step for all `NodeEvolutionIntent` scale/dependency transitions.
3. **`§3.0` Act 0 / Wave A (`L343–L354` — `SCN-ZERO-SOFTWARE`):**
   - Add the **Autopoietic Node Lifecycle Triad**: Day-0 `LEGACY_BEACON_BOOTSTRAP` HTML5 Genesis Beacon (`/l6/zero/genesis`) $\to$ VLAN 30 Merkle & Three Sovereign Libraries sync $\to$ `< 100 ms` `col-kmsd` key zeroization & `64 MiB` stateless reverse-proxy demotion $\to$ local `LOCAL_MESH_SEED` replication.
   - Add $\mathcal{F}_{\mathrm{zero}} \ge 7{,}000\,\mathrm{bp}$ 5-pillar fitness evaluation, Pareto (`> 5,000 bp`) vs. sacrificial `D_t`-cut (`>= 6,667 bp`) supermajority, and 6-Gate `CELLULAR_NODE_MERGER` / decommission mechanics.
4. **`§3.1` Act I / Metabolic Foundation (`L355–L389` — `Tau`, `Gamma`, `Beta`):**
   - **Scenario Tau (`SCN-TAU-GENESIS`):** Add Pathway 4 `R0_GUEST` crisis sanctuary from tick zero ($\ge 500$–$1{,}000\,\mathrm{bp}$ suite reserve, physical zero-ID brass keys, `< 40 mm` NFC peer vouch, 3-of-5 Shamir social recovery `<= 60,000 ms`, `r0AssistiveEquipmentPermanenceLocked == true`, zero `ICD`/`DSM`, and cryptographic `zeroOutboundMemberRosterVerified` *NAACP v. Alabama*/*LGPD* protection) plus $\mathcal{F}_{\mathrm{tau}} \ge 7{,}500\,\mathrm{bp}$ ($F_{\mathrm{baseline}} == 10{,}000\,\mathrm{bp}$).
   - **Scenario Gamma (`SCN-GAMMA-KITCHEN`):** Replace single-node framing with **Dual-Domain `GammaCultivationNode` (`agro:`) $\leftrightarrow$ `GammaHearthNode` (`need:`)** coupled stoichiometrically over **Gastronorm `GN 1/1` ($530 \times 325\,\mathrm{mm}$)** crates & ISO 304 pans, enforcing `humanEdibleGrainFedMg == 0`, `syntheticPesticideAndHerbicideUg == 0`, `>= 30-day` (35-day canonical) silvopasture rest, `BSFL` bioconversion, `pathway4FreshHarvestReserveBp >= 1000`, `Soil-Maturity Gate` ($\mathcal{F}_{\mathrm{cultivation}} \ge 8{,}000\,\mathrm{bp}$), `90-Day Seasonal Larder Gate`, and Gate 4 **`coverCropLivingSoilSealed == true`**.
   - **Scenario Beta (`SCN-BETA-TRANSIT`):** Replace legacy `"electric cargo van / carpool"` prose with the **Tri-Domain Five-Artery Topology** (`BetaTransitDepotNode` [Arteries 2+5: CVRP $\eta_{\mathrm{route}} \ge 6{,}000\,\mathrm{bp}$, cold `[275,150..277,150] mK` / hot `>= 333,150 mK`, HTLC dual-NFC, `4 TB` DTN], `BetaArteryIntertieNode` [Arteries 3+4: `48/380 V` DC, `>= 3,000 bp` SoC, `< 5 ms` Mechanical Red-Lever + `0 mW` E-Ink gauge, 72h reed-bed, hardware-locked `>= 8,000 bp` river instream weir], and **`BetaPassengerMobilityNode`** [Artery 1: unconditional single-rider `accessibilityPriorityOverride` at `0 BCC`, `stepFreeBoardingHeightMaxUm <= 15,000`, `wheelchairRampSlopeMaxBp <= 833`, calm cabin `<= 510–550 cB`, `0 mW` Tactile Braille/E-Ink `Piper TTS` stop totems, `gpsTrackingHardwareInstalled == false`, `NoTransitPolygonV50`, `L7-BETA-GTFS-05` one-way diode, plus **`AutonomousRoamLeaseV50`** with Faraday GNSS open-circuit `ROAM_FREE_ZERO_GPS_TELEMETRY_R0` & the 4-scenario **`ConvivialExcursionMontageV50`**]).
5. **`§3.3` Act III / Material Closure (`L443–L481` — `SCN-ALPHA-FAB`):**
   - Replace single-shop framing with **Dual-Domain `AlphaFabShopNode` $\leftrightarrow$ `AlphaToolLibraryNode`**, `AnonymousRepairSanctuaryTicketV50` (`1,500 bp` $R_0$ stock reserve, `< 4 h` walk-in wheelchair/heater rescue), off-peak $R_0$ `PersonalSlotIntent` (`ZERO_ARTIFACT_TELEMETRY_R0` open-circuit cam/mic relay), Pillar II `R_i(0)=0` dual-key Stage II retrofits, **`MaterialStockLotV50`** 4-tier stock maturity & dynamic offcut re-cataloging, bounded-depth recursive multi-modal BPMN (`pre_cut_bypass_flag`), **`VisualArtifactBundleV50`** (`glTF`/`STEP`/`SVG`/1-bit E-Ink), 72h $N_p$ Ethical Design Veto, and $\mathcal{F}_{\mathrm{alpha}} \ge 8{,}000\,\mathrm{bp}$.
6. **`§3.4` Act IV / Human Fabric & Care (`L482–L520` — `SCN-SIGMA-BURNOUT`):**
   - Update Scenario Sigma to **Day-0 Co-Genesis (`SigmaNodeGenesisIntent` + HTML5 Burnout-Rescue Beacon)**, physical wooden/brass **`reed-switch` Sanctuary Door Latch** (`<= 300 cB` bedroom / `380 cB` quiet shield, `< 50 ms` zero-modal `STEWARD_UNAVAILABLE_RESTING`), **Low-Maintenance Autonomic Hold**, `domesticCareTokenMinting == 0`, Dual-Freeze `CareLeaveDeclarationIntent`, `2,500 bp` steady target capped by **`<= 4,000 bp` Constitutional Anti-Martyrdom Breaker** (`minCrossTrainedStewardsK >= 3`), **`<= 150,000 bp-hours` (`15 h/wk/steward`) Anti-Burnout Pacing Gate**, and **`ergonomicDropCounter >= 3` `UNCLAIM_GUILT_FREE` $\to$ `DrudgeryAutomationQuestIntent`** feedback loop.
7. **`§4.5`, `§5.5`, `§7.1`, `§9` & `§12` (`L994–L1893`):**
   - Add `NodePolicyProfileV50` parameterization per scenario to `§4.5`; add the expanded L6 Lens routes (`/l6/zero/genesis`, `/api/l6/v1/{lifecycle,ontology,mobility,montage}`) and `cB` = `0.1 dBA` unification to `§5.5`; weave **4-Scenario Excursion *Montage* (`ConvivialExcursionMontageV50`)** into `§7.1` Boundless Time compositional play; update Quality Gates `G1`–`G6` in `§9` (adding 10k-tick canary determinism, 6-Gate cover-crop/zero-stranding/`<100ms` wipe, Faraday GNSS & GPS-absent transit verification); lock the **17-code canonical SI dictionary** in `§12`.

---

## PART IV: Proposed Amendment to `docs/OASIS_ARCHITECTURE.md` (`V5.0` $\to$ `V5.1`) & `docs/COMPANION_APP_ARCHITECTURE.md` (`V3.0` $\to$ `V3.1`)

### §4A. `docs/OASIS_ARCHITECTURE.md` (`V5.0` $\to$ `V5.1`)

1. **`§1.2` / `§5.2` / `§5.4` (`L54–L832`) — Immutable UHAI Ring Sizes, Fixed-Point Purge & `SharedStackRuntime` IPC:**
   - **Strict UHAI Slot Preservation:** `TOTAL_SHM_SIZE == 65,728` bytes (`TelemetrySlot == 64B`, `FlowContractSlot == 64B`), `TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872` bytes (`SpatialIntentSlot == 320B`), and `ActuatorSlot == 128B` (housing legacy `80B` / `96B` `ActuatorCommand`) remain **bit-exact immutable**.
   - **Live `uhai_ring_buffer.hpp` Remediation Note:** Explicitly track completion of the V5.0 sprint zero-float purge on [core/1_simulation/src/uhai/uhai_ring_buffer.hpp](file:///Users/raffaine/dev/collective/core/1_simulation/src/uhai/uhai_ring_buffer.hpp#L55) (`TelemetrySample` 32B $\to$ 40B, `MigrationWaveArrivalEvent` lines 332–334 float removal).
   - All 11 net-new `v3.3` structs below cross between `OasisApplication (Layer 1b)` and `SharedStackRuntime` / `col-*` daemons strictly via L4–L6 Unix Domain Socket framing and `GovernanceResolutionPacket` / `UpwardYieldPacket` references (zero UHAI ring slot growth).

2. **`§5.4b` (New Subsection) — Canonical `v3.3` Fixed-Point SI C++20 Structs (`alignas(8)`, `#pragma pack(push, 8)`, Zero Floats):**

```cpp
#pragma once
#include <cstdint>
#include <type_traits>

namespace collective::v51 {

#pragma pack(push, 8)

// 1. Universal Parameterizable Policy Profile (Waves A-F Reusable) — 80 Bytes
struct alignas(8) NodePolicyProfileV50 {
    uint32_t scenario_domain_id{0};           // Scenario enum (0=Zero..5=Beta, 6..24=Waves C-F)
    uint32_t min_fitness_floor_bp{7000};      // 7000 Zero, 7500 Tau, 8000 Sigma/Gamma/Alpha/Beta
    uint32_t evolution_pareto_quorum_bp{5001};// >5000 bp Pareto (6667 in Alpha)
    uint32_t evolution_tradeoff_quorum_bp{6667}; // >=6667 bp sacrificial D_t cut
    uint32_t decommission_voice_quorum_bp{8000}; // 8000 bp Wave A+Gamma; 7500 bp Alpha+Beta
    uint32_t decommission_headcount_quorum_bp{7500}; // 7500 bp B=1 headcount (Wave A); 0 if not req.
    uint32_t ontology_ratify_quorum_bp{6667}; // 6667 bp standard; 5500 bp Alpha (+72h Np veto)
    uint32_t ethical_veto_window_s{0};        // 259200 s (72h) in Alpha N_p veto window
    uint32_t recall_window_days{0};           // 30 days in Alpha decommission
    uint32_t r0_sanctuary_reserve_bp{500};    // 500 Tau, 1000 Gamma, 1500 Alpha/Beta
    uint32_t max_steward_concentration_bp{4000}; // <=2500 target; 4000 hard Anti-Martyrdom cap
    uint32_t min_cross_trained_stewards_k{3}; // Minimum k >= 3 cross-trained stewards
    uint32_t max_weekly_steward_time_ms{54000000}; // 15.00 h/wk in milliseconds
    uint32_t max_weekly_steward_hours_bp{150000};  // 15.00 h/wk in basis-point hours
    uint32_t pillar_weights_bp[5]{0};         // Sum strictly == 10000 bp
    uint32_t hard_locked_pillar_mask{0};      // Bitmask of F_i == 10000 bp invariants (Tau/Gamma)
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
    uint32_t pillar_weights_bp[5]{0};         // Sum == 10000 bp
    uint32_t baseline_fitness_bp{0};
    uint32_t projected_fitness_bp{0};
    uint32_t canary_ticks_executed{0};        // Must be >= 10000 ticks before ratification
    uint32_t required_quorum_bp{5001};        // 5001 Pareto vs >=6667 D_t sacrificial cut
    uint32_t hard_gate_bitmask{0};            // Bit0=SigmaPacing, Bit1=SoilMaturity, Bit2=90dLarder, Bit3=HardPillar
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
    uint64_t l7_teardown_phi_t_cents{0};      // Gate 5 requires == 0 cents ($0.00/mo)
    uint64_t hlc_epoch_ms{0};
    uint32_t kms_zeroization_deadline_ms{100};// Gate 6 SLA strictly <= 100 ms
    uint16_t six_gate_bitmask{0};             // Bits 0..5=Gates 1..6; Bit6=coverCropLivingSoilSealed; Bit7=zeroRoster/Somatic
    uint8_t  decommission_mode{0};            // 0=GRACEFUL_DORMANT_ARCHIVAL, 1=CELLULAR_NODE_MERGER, 2=EMERGENCY_HOSTILE_ZEROIZATION
    uint8_t  archival_replication_count{0};   // Gate 2/3 requires r >= 3 Alexandria peers
    uint32_t final_headcount_ns{0};
    uint32_t ratified_voice_quorum_bp{0};
};
static_assert(sizeof(TombstoneAndSuccessorManifestV50) == 192, "TombstoneAndSuccessorManifestV50 must be 192 bytes.");
static_assert(alignof(TombstoneAndSuccessorManifestV50) == 8 && std::is_trivially_copyable_v<TombstoneAndSuccessorManifestV50>);

// 4. Universal 6-Stage Ontology Lifecycle & Sigma Drudgery Auto-Quest Record — 144 Bytes
struct alignas(8) OntologyLifecycleRecordV50 {
    uint8_t  ontology_cid[32]{0};             // Content-addressed RDFC-1.0 Context_CID
    uint8_t  parent_ontology_cid[32]{0};      // Prior version for Stage 6 @context aliasing
    uint8_t  linked_quest_cid[32]{0};         // Auto-compiled DrudgeryAutomationQuestIntent CID
    int64_t  hlc_stage_entered_ms{0};
    int64_t  observed_mtbf_s{0};              // Stage 6 empirical reliability in seconds
    int64_t  unit_thermodynamic_cost_uj{0};   // Stage 6 empirical collective:thermodynamicProof
    uint32_t lifecycle_stage{1};              // Stages 1..6
    uint32_t scenario_domain_id{0};
    uint32_t canary_ticks_verified{0};        // Stage 3 requires >= 10000 ticks
    uint32_t ratification_voice_bp{0};        // Stage 4 quorum
    uint16_t ergonomic_drop_counter{0};       // >= 3 UNCLAIM_GUILT_FREE drops triggers DrudgeryAutomationQuestIntent
    uint8_t  vocab_null_verified{0};          // @vocab: null closed-world SHACL verified
    uint8_t  icd_dsm_absent_verified{0};      // Zero ICD/DSM pathologizing in tau/a11y/sigma
    uint8_t  iota_rho_privacy_attested{0};    // Cross-guild privacy sign-off
    uint8_t  dormant_equilibrium_flag{0};     // Stage 5 "TeX Asymptote" dormant state
    uint8_t  non_breaking_alias_active{0};    // Stage 6 @context alias preserved
    uint8_t  reserved{0};
};
static_assert(sizeof(OntologyLifecycleRecordV50) == 144, "OntologyLifecycleRecordV50 must be 144 bytes.");
static_assert(alignof(OntologyLifecycleRecordV50) == 8 && std::is_trivially_copyable_v<OntologyLifecycleRecordV50>);

// 5. Wave B Alpha/Beta 4-Tier Material Stock Maturity & Volumetric Lot — 128 Bytes
struct alignas(8) MaterialStockLotV50 {
    uint8_t  lot_cid[32]{0};
    uint8_t  remnant_lot_cid[32]{0};          // Auto-cataloged Salvage Crib offcut CID
    int64_t  consumed_mass_mg{0};
    int64_t  remnant_offcut_mass_mg{0};
    int64_t  linear_consumed_um{0};
    int64_t  storage_volume_cm3{0};
    int64_t  transport_mass_mg{0};
    uint32_t bounding_box_um[3]{0};           // X, Y, Z dimensions in micrometers
    uint32_t humidity_ceiling_rh_bp{6500};    // Relative humidity limit in bp
    uint32_t thermal_ceiling_mk{318150};      // Thermal ceiling in millikelvin
    uint8_t  maturity_state{0};               // 0=RAW_FEEDSTOCK, 1=DEVELOPED_INTERMEDIATE, 2=COMPOSITE_SUBASSEMBLY, 3=FINISHED_DURABLE_ARTIFACT
    uint8_t  transit_container_class{0};      // 0=ISO_600X400_EURO_TOTE, 1=GN_1_1_CRATE, 2=OVERSIZE_RACK
    uint8_t  rack_slot_class{0};
    uint8_t  precut_short_circuit_eligible{0};// 1 if pre-cut blank bypasses rough sawing/planing
};
static_assert(sizeof(MaterialStockLotV50) == 128, "MaterialStockLotV50 must be 128 bytes.");
static_assert(alignof(MaterialStockLotV50) == 8 && std::is_trivially_copyable_v<MaterialStockLotV50>);

// 6. Diegetic Visual Artifact Projection Bundle (Oasis L1b & Workshop Lens) — 144 Bytes
struct alignas(8) VisualArtifactBundleV50 {
    uint8_t  gltf_exploded_view_cid[32]{0};   // Quantized 3D workbench hologram
    uint8_t  step_cad_geometry_cid[32]{0};    // Exact B-Rep CAD (never loaded inside Oasis L1b)
    uint8_t  svg_nesting_layout_cid[32]{0};   // 2D sheet/timber nesting optimization
    uint8_t  e_ink_assembly_card_cid[32]{0};  // 4.2-inch 1-bit bistable E-Ink station manual
    int64_t  rdfc_canonical_hlc_ms{0};
    uint32_t gltf_vertex_budget{0};
    uint32_t max_app_ram_kib{524288};         // Hard <= 512 MiB application RAM ceiling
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
    uint8_t  modality_class{0};               // 0=POLYMER_3D, 1=TIMBER_CNC, 2=METAL_LATHE, 3=JOINERY_ASSEMBLY
    uint8_t  pre_cut_bypass_flag{0};          // 1 if DEVELOPED_INTERMEDIATE short-circuit activated
};
static_assert(sizeof(RecursiveCompositeNodeV50) == 128, "RecursiveCompositeNodeV50 must be 128 bytes.");
static_assert(alignof(RecursiveCompositeNodeV50) == 8 && std::is_trivially_copyable_v<RecursiveCompositeNodeV50>);

// 8. Beta Domain A Cargo Manifest & Cold/Hot-Chain Euro-Tote Lot — 112 Bytes
struct alignas(8) CargoManifestLotV50 {
    uint8_t  lot_cid[32]{0};
    uint8_t  htlc_preimage_hash[32]{0};       // Dual-NFC courier handover HTLC lock
    int64_t  storage_volume_cm3{0};
    int64_t  transport_mass_mg{0};
    int64_t  piggybacked_dtn_bytes{0};        // Artery 5 4.0 TB NVMe sneakernet payload
    uint32_t bounding_box_um[3]{0};
    uint32_t thermal_window_min_mk{275150};   // Cold chain [275150, 277150] mK
    uint32_t thermal_window_max_mk{277150};   // Hot hold >= 333150 mK when hot
    uint8_t  cargo_maturity_class{0};
    uint8_t  transit_container_class{0};      // 0=ISO_600X400_EURO_TOTE, 1=GN_1_1_CRATE
    uint8_t  thermal_partition{0};            // 0=AMBIENT, 1=COLD_2C_4C, 2=HOT_60C_PLUS
    uint8_t  pathway4_guest_flag{0};
};
static_assert(sizeof(CargoManifestLotV50) == 112, "CargoManifestLotV50 must be 112 bytes.");
static_assert(alignof(CargoManifestLotV50) == 8 && std::is_trivially_copyable_v<CargoManifestLotV50>);

// 9. Beta Domain C Free-Roaming Family/Trail Lease (Faraday GNSS Switch) — 96 Bytes
struct alignas(8) AutonomousRoamLeaseV50 {
    uint8_t  lease_cid[32]{0};
    int64_t  lease_duration_ms{0};            // Normalized s * 1000 at col-gatewayd ingress
    int64_t  odometer_allowance_mm{0};
    int64_t  start_odometer_mm{0};
    int64_t  recharged_exergy_uj{0};          // Normalized J * 1e6 at col-gatewayd ingress
    int64_t  trunk_volume_capacity_cm3{420000};
    int64_t  trunk_payload_capacity_mg{180000000};
    int64_t  hlc_expiry_ms{0};
    uint8_t  roam_vehicle_class{0};           // 0=ELECTRIC_FAMILY_TRAIL_WAGON
    uint8_t  modular_attachment_class{0};     // 0=NONE, 1=HITCH_4_BIKE_TRAIL_RACK
    uint8_t  attached_active_bikes_count{0};
    uint8_t  faraday_gnss_open_circuit{1};    // Must == 1 (ROAM_FREE_ZERO_GPS_TELEMETRY_R0)
    uint8_t  gps_hardware_absent{1};          // 1 when active bikes/wheelchairs lack GPS hardware
    uint8_t  passenger_count{0};
    uint8_t  child_seats_isofix{0};
    uint8_t  reserved{0};
};
static_assert(sizeof(AutonomousRoamLeaseV50) == 96, "AutonomousRoamLeaseV50 must be 96 bytes.");
static_assert(alignof(AutonomousRoamLeaseV50) == 8 && std::is_trivially_copyable_v<AutonomousRoamLeaseV50>);

// 10. 4-Scenario Cross-Domain Convivial Excursion Montage Coordinator — 224 Bytes
struct alignas(8) ConvivialExcursionMontageV50 {
    uint8_t  montage_cid[32]{0};
    uint8_t  beta_roam_lease_cid[32]{0};      // SCN-BETA-TRANSIT vehicle + bike rack
    uint8_t  alpha_gear_lease_cid[32]{0};     // SCN-ALPHA-FAB tent/sleeping/lantern crib lease
    uint8_t  gamma_provisions_cid[32]{0};     // SCN-GAMMA-KITCHEN sourdough/stew/15L water
    uint8_t  eta_offline_map_cid[32]{0};      // SCN-ETA/ZETA contour maps + BBS+ camp token
    int64_t  alpha_volume_cm3{0};
    int64_t  alpha_mass_mg{0};
    int64_t  gamma_volume_cm3{0};
    int64_t  gamma_mass_mg{0};
    int64_t  combined_volume_cm3{0};
    int64_t  combined_mass_mg{0};
    int64_t  hlc_departure_ms{0};
    uint8_t  faraday_open_verified{0};        // Must == 1 prior to 2PC Commit
    uint8_t  two_phase_commit_state{0};       // 0=INIT, 1=ALL_RESERVED, 2=COMMITTED, 3=ROLLED_BACK
    uint8_t  reserved[6]{0};
};
static_assert(sizeof(ConvivialExcursionMontageV50) == 224, "ConvivialExcursionMontageV50 must be 224 bytes.");
static_assert(alignof(ConvivialExcursionMontageV50) == 8 && std::is_trivially_copyable_v<ConvivialExcursionMontageV50>);

// 11. Universal Pathway 4 R0_GUEST Ephemeral Sanctuary Ticket — 80 Bytes
// Aliased cleanly as AnonymousRepairSanctuaryTicketV50 (Alpha) & AnonymousTransitSanctuaryPassV50 (Beta)
struct alignas(8) AnonymousSanctuaryTicketV50 {
    uint8_t  ephemeral_nonce_hash[32]{0};     // Stored strictly in volatile/ephemeral col-commonsd RAM
    int64_t  r0_reserve_exergy_uj{0};
    int64_t  hlc_expiry_ms{0};
    int64_t  fare_or_bcc_charge_uj{0};        // Hard invariant == 0 uJ
    uint32_t reputation_floor_bp{0};          // Hard invariant == 0 bp
    uint32_t max_step_gap_um{15000};          // <= 15,000 um (15 mm ADA/ABNT NBR 9050)
    uint32_t max_ramp_slope_bp{833};          // <= 833 bp (1:12 wheelchair slope)
    uint32_t max_cabin_acoustic_cb{550};      // Canonical 1 cB=0.1 dBA (550 cB = 55.0 dBA)
    uint32_t max_exit_latency_ms{500};        // <= 500 ms safe-harbor / brass-key issuance
    uint8_t  sanctuary_domain_kind{0};        // 0=TAU_SUITE, 1=GAMMA_HARVEST, 2=ALPHA_REPAIR, 3=BETA_TRANSIT
    uint8_t  accessibility_priority_override{0}; // 1 = unconditional single-rider dispatch
    uint8_t  zero_id_retention_verified{1};   // Zero persistent col-storaged identity row
    uint8_t  reserved{0};
};
static_assert(sizeof(AnonymousSanctuaryTicketV50) == 80, "AnonymousSanctuaryTicketV50 must be 80 bytes.");
static_assert(alignof(AnonymousSanctuaryTicketV50) == 8 && std::is_trivially_copyable_v<AnonymousSanctuaryTicketV50>);

using AnonymousRepairSanctuaryTicketV50 = AnonymousSanctuaryTicketV50;
using AnonymousTransitSanctuaryPassV50  = AnonymousSanctuaryTicketV50;

#pragma pack(pop)
} // namespace collective::v51
```

3. **`§8.4–§8.6` (New Subsections in `OASIS_ARCHITECTURE.md`) — Headless Canary, Bounded Recursive BPMN & Visual Projections:**
   - **10,000-Tick Headless Oasis `0x01` Canary Runner (`OasisApplication`):** Deterministic fork of current parcel voxel state executing 10,000 simulation ticks under `Seed_u64` in `<= 256.00 MB` WASM linear heap, emitting `NodeFitnessVectorV50` + `canary_pass_sha256` exclusively via `0x01` outward frames before `col-kmsd` permits `NodeEvolutionIntent` or Stage 3 `OntologyLifecycleIntent` ratification.
   - **Bounded-Depth (`<= 8`) Multi-Modal Recursive BPMN Executor (`col-execd` + `Oasis` Preview):** Evaluates `RecursiveCompositeNodeV50` DAG tuples with zero dynamic heap recursion inside Wasmtime; checks `col-storaged` `CribStorageCapacityGate`; activates `pre_cut_bypass_flag` when matching `DEVELOPED_INTERMEDIATE` lots exist; commits remnant `remnant_offcut_mass_mg` automatically back to `AlphaToolLibraryNode`.
   - **Diegetic `VisualArtifactBundleV50` Pipeline (`SBR-2`/`SBR-4` Safe):** `ContentRegistry` loads quantized `glTF` exploded work-bench holograms, `SVG` nesting maps, and 1-bit `E-Ink` workcards strictly within `max_app_ram_kib <= 524,288 KiB` (`512 MiB`); full `STEP` B-Rep geometry and raw G-code remain isolated inside `col-execd` CAM modules.
   - **Wave B Multi-Domain Voxel & HAL Coupling:** `GammaCultivationNode` `GN 1/1` stoichiometry (`coverCropLivingSoilSealed == true` Gate 4 transition), Sigma wooden/brass `reed-switch` GPIO `< 50 ms` 1-bit latch (`300 cB` [`30.0 dBA`] shield), Beta `< 5 ms` Mechanical Red-Lever + `>= 8,000 bp` river weir interlock, and Domain C kneeling shuttle / `ELECTRIC_FAMILY_TRAIL_WAGON` Faraday GNSS physical open-circuit verification (`col-telemetryd`).

---

### §4B. `docs/COMPANION_APP_ARCHITECTURE.md` (`V3.0` $\to$ `V3.1`)

1. **`§2.1` & `§2.6` (`L118–L662`) — Canonical 9-Daemon Alignment & Plural Lifecycle / Mobility / Montage Routes:**
   - Lock the strict 9-daemon socket map (confirming all Wave B scenario prose daemon labels resolve via §2.2 Resolution C-2 with zero new daemons).
   - **Preserve Inviolable Guard:** Retain **`HTTP 405 Method Not Allowed`** on `POST|PUT|PATCH|DELETE /api/telemetry` and all mutating verbs on `/api/v1/l{1,2,3,4,5,7}/*`.
   - **Additive L6 Semantic & Companion Endpoints (`col-gatewayd` `:8443` / `:8090`):**

| Route Path | Methods | Lens / Producer | Canonical Payload & Constraints |
| :--- | :--- | :--- | :--- |
| `/l6/zero/genesis` | `GET` | `lens:zero.genesis` | Vanilla HTML5 Genesis Beacon / Bootstrap wizard (`<= 256 MiB` OS / `<= 512 MiB` app RAM). Served by temporary cloud Beacon in `LEGACY_BEACON_BOOTSTRAP` until local VLAN 30 Merkle + Three Sovereign Libraries sync triggers `< 100 ms` `col-kmsd` key zeroization & stateless `64 MiB` proxy demotion (`/actions/rebuild`). |
| `/l6/{tau,sigma,gamma,alpha,beta}/*` | `GET` | Scenario Shells | `tau/{onboard,recovery,evolution,decommission}`, `sigma/{genesis,rest,workbee,evolution,decommission}`, `gamma/{cultivation,cultivation-genesis,pantry,hearth,evolution,decommission}`, `alpha/workshop`, `beta/{courier,mobility,montage}` vanilla HTML5 WebComponent shells (`zero` npm runtime telemetry). |
| `/api/l6/v1/lifecycle` | `GET`, `POST` | `lens:lifecycle.v1` | Issues `NodeGenesisIntent`, `NodeEvolutionIntent` (`NodeFitnessVectorV50` + 10,000-tick canary hash + Pareto/`>=6667 bp`), & `NodeDecommissionIntent` (6-Gate checklist + `TombstoneAndSuccessorManifestV50`). |
| `/api/l6/v1/ontology` | `GET`, `POST` | `lens:ontology.v1` | Drives 6-Stage `OntologyLifecycleIntent` (`OntologyLifecycleRecordV50`, Stage 1–6, `@vocab: null` / `RDFC-1.0`, Substrate Drift Semantic Diff, Sigma `>= 3` `UNCLAIM_GUILT_FREE` -> `DrudgeryAutomationQuestIntent`, Stage 6 `@context` aliases). |
| `/api/l6/v1/mobility` | `GET`, `POST` | `lens:beta.mobility.v1` | Domain C `PassengerMobilityIntent` (`accessibilityPriorityOverride == true`, `0 BCC`, `< 500 ms` `Omicron` safe exit), `SharedMobilityCustodyLeaseV50` (`gpsTrackingHardwareInstalled == false`), `NoTransitPolygonAmendment`, & `L7-BETA-GTFS-05` unidirectional `GTFS-RT` status feed. |
| `/api/l6/v1/montage` | `GET`, `POST` | `lens:beta.montage.v1` | Issues `VehicleCustodyLeaseIntent` (`AutonomousRoamLeaseV50`, Faraday GNSS `ROAM_FREE_ZERO_GPS_TELEMETRY_R0`) and commits/rolls back 4-scenario `ConvivialExcursionMontageV50` atomic transactions (`Beta`+`Alpha`+`Gamma`+`Eta`/`Zeta`). |
| `/api/l6/v1/{pantry,workshop,bakery}` | `GET`, `POST` *(Extended)* | Existing Core Lenses | Backward-compatible additive `@graph` projections for `MaterialStockLotV50`, `VisualArtifactBundleV50`, `RecursiveCompositeNodeV50`, `AnonymousSanctuaryTicketV50` (`R0_GUEST`), `agro:`$\leftrightarrow$`need:` `GN 1/1` crates, & off-peak `PersonalSlotIntent`. |

2. **`§2.7`, `§3.6`, `§3.7` & `§3.8` (`L663–L1575`) — Edge SI Normalizers, WebComponents, `L7-BETA-GTFS-05` & Web Fix:**
   - **Edge SI Localization Functor:** Extend to convert `mB` (`0.01 dBA`) $\to$ `cB` (`/ 10`), `J` $\to$ `uJ` (`* 10^6`), `s` $\to$ `ms` (`* 1000`), `ng/m^3` $\to$ `ug/m^3` (`/ 1000`), `kg` $\to$ `mg` (`* 10^6`), `minorUnits` $\to$ `cents`, and `schema.collective.org/v5/*` $\to$ `w3id.org/collective/v1/` over the unified **17-code QUDT fixed-point SI dictionary**. Fix [companion_l6.js:46,51](file:///Users/raffaine/dev/collective/core/1_simulation/src/web/js/companion_l6.js#L46) (`Number(uj || 0) / 1e12` for true `uJ -> MJ`, aligning with `execd_self_host.hpp:324`).
   - **Layer 7 Carapace (`col-adversaryd`, `l6_l7.sock`, `VLAN 40`):** Specify **`L7-BETA-GTFS-05`** unidirectional `GTFS-RT` ingress parser (strictly zero outbound HTTP query params identifying riders/stops/cohorts), Legacy Beacon `/actions/rebuild` `< 100 ms` key zeroization + read-only proxy state machine, and unified idempotent Gate 5 L7 teardown RPC asserting $\Phi_t = 0$, zero member roster (`tau`), and zero somatic leak (`sigma`).
   - **8 Ratified Wave A/B Vanilla HTML5 WebComponents (`<` *no external JS frameworks* `>`):** `<zero-genesis-beacon>`, `<sigma-sanctuary-latch>`, `<gamma-cultivation-hearth>`, `<alpha-parametric-bom-inspector>`, `<alpha-recursive-composite-composer>`, `<alpha-r0-privacy-shutter>`, `<beta-passenger-mobility-lens>`, `<beta-roaming-montage-composer>` (plus `<beta-no-transit-polygon-editor>` & `<beta-red-lever-intertie-panel>`).

3. **`§4.2` (`L1621–L2156`) — Four Net-New 83-Column High-Fidelity ASCII Wireframes (`Wireframes 12–15`):**

*Wireframe 12 — Autopoietic Node Lifecycle & 10,000-Tick Canary / 6-Gate Shutdown (`/api/l6/v1/lifecycle`):*
```text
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
```

*Wireframe 13 — 6-Stage `OntologyLifecycleIntent` & Sigma Drudgery Auto-Quest (`/api/l6/v1/ontology`):*
```text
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
```

*Wireframe 14 — Alpha Dual-Domain `MaterialStockLotV50` & Recursive BPMN (`/api/l6/v1/workshop`):*
```text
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
```

*Wireframe 15 — Beta Domain C Mobility, Faraday GNSS & 4-Scenario Excursion Montage (`/api/l6/v1/{mobility,montage}`):*
```text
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

## PART V: Proposed Amendment to `SOVEREIGN_STACK_BACKLOG.md` (`5.0.0-RELEASE` $\to$ `5.1.0-RELEASE`) & `PRODUCT_BACKLOG_V7.md` (`V7.0` $\to$ `V7.1`)

### 5.1 Anti-Double-Counting Contract Between Tracks
- **`SOVEREIGN_STACK_BACKLOG.md` (`5.1.0-RELEASE`, Track A, `+52 SP`)** delivers headless C++20 daemon state machines, fixed-point SI serialization, `< 100 ms` KMS zeroization, 6-Gate enforcement, `OntologyLifecycleIntent` + `RDFC-1.0` + `DrudgeryAutomationQuestIntent` compiler, `col-storaged` stock lot/BCC novation, `col-gatewayd` endpoints/normalizers/`HTTP 405`, and `col-adversaryd` Beacon rebuild & `L7-BETA-GTFS-05` diode.
- **`PRODUCT_BACKLOG_V7.md` (`V7.1`, Track B, `+42 SP`)** delivers Oasis `Layer 1b` `0x01` simulation physics (10,000-tick Canary Runner, Multi-Domain parcel/GN-1-1/offcut/shuttle/weir/reed-switch physics), `VisualArtifactBundleV50` WebGPU/`glTF`/`SVG`/E-Ink renderer, `companion_l6.js:46,51` fix, `docs/03_SCENARIOS.md` `v3.3` update, and HTML5 WebComponent UI Lenses.

### §5A. Track A — `SOVEREIGN_STACK_BACKLOG.md` (`5.0.0-RELEASE` $\to$ `5.1.0-RELEASE`: `+52 SP`, `468 -> 520 SP`, `65 -> 74 Stories`)

| Epic / Story ID | Sprint | Target Daemons | SP | Scope Summary & Acceptance Gate |
| :--- | :--- | :--- | :--- | :--- |
| **`STACK-EPIC-15`** | **Sp 19** | `col-kmsd`, `col-commonsd`, `col-gatewayd`, `col-adversaryd` | **18** | **Universal Autopoietic Lifecycle Triad & 6-Stage `OntologyLifecycleIntent`** |
| `SS-EP15-001` | Sp 19 | `col-gatewayd`, `col-kmsd`, `col-adversaryd` | 6 | `NodeGenesisIntent` (`LOCAL_MESH_SEED` vs `LEGACY_BEACON_BOOTSTRAP` + `/l6/zero/genesis`), Sovereign Libraries pin, & `< 100 ms` cloud key wipe + `64 MiB` stateless proxy `/actions/rebuild`; `/api/l6/v1/lifecycle` + `HTTP 405` preserved. |
| `SS-EP15-002` | Sp 19 | `col-kmsd`, `col-execd`, `col-storaged` | 6 | `NodePolicyProfileV50`, `NodeFitnessVectorV50` (Pareto `>5000 bp` vs `>=6667 bp` `D_t` cut), & 6-Gate `NodeDecommissionIntent` (`CELLULAR_NODE_MERGER`, `TombstoneAndSuccessorManifestV50`, Gate 5 `Phi_t=0` + zero-roster/zero-somatic, Gate 6 `< 100 ms` `col-kmsd` wipe). |
| `SS-EP15-003` | Sp 19 | `col-commonsd`, `col-gatewayd`, `col-storaged` | 6 | 6-Stage `OntologyLifecycleIntent` (`OntologyLifecycleRecordV50`, `@vocab: null`, zero `ICD`/`DSM`, `RDFC-1.0`, Stage 6 `@context` aliases for `schema.collective.org/v5/*`), Edge SI 17-code + `mB/J/s/ng_m3` normalizer, & Sigma `>= 3` `UNCLAIM_GUILT_FREE` -> `DrudgeryAutomationQuestIntent`. |
| **`STACK-EPIC-16`** | **Sp 20** | `col-commonsd`, `col-execd`, `col-storaged`, `col-kmsd`, `col-telemetryd` | **16** | **Wave A/B Crisis Sanctuary (`R0_GUEST`), Sigma Protection & Cross-Domain Material Stock** |
| `SS-EP16-001` | Sp 20 | `col-commonsd`, `col-kmsd` | 5 | Ephemeral volatile `AnonymousSanctuaryTicketV50` (`R0=0, BCC=0`, zero ID log) for Tau/Gamma/Alpha/Beta + `< 40 mm` NFC vouch + `3-of-5` Shamir (`<= 60,000 ms`) + Sigma Dual-Freeze Care Leave & `<= 4,000 bp` / `<= 54,000,000 ms/wk` Pacing Gate. |
| `SS-EP16-002` | Sp 20 | `col-telemetryd`, `col-execd`, `col-storaged` | 5 | Sigma `< 50 ms` `reed-switch` GPIO 1-bit `RestIntent` (`300/380 cB`), Gamma `GammaCultivationNode`<->`GammaHearthNode` `GN 1/1` stoichiometry (`humanEdibleGrainFedMg==0`, Soil-Maturity & 90-Day Larder Gates, `coverCropLivingSoilSealed`), & off-peak `PersonalSlotIntent` relay. |
| `SS-EP16-003` | Sp 20 | `col-execd`, `col-storaged`, `col-swarmd` | 6 | `MaterialStockLotV50` (`RAW_FEEDSTOCK`..`FINISHED_DURABLE_ARTIFACT` + auto remnant offcut crib), `VisualArtifactBundleV50` refs, & bounded-depth (`<= 8`) `RecursiveCompositeNodeV50` Crib Gate + dynamic `pre_cut_bypass_flag` execution. |
| **`STACK-EPIC-17`** | **Sp 21** | `col-execd`, `col-telemetryd`, `col-gatewayd`, `col-adversaryd` | **18** | **Beta Tri-Domain Domain C Mobility, Faraday Roam Montage & `L7-BETA-GTFS-05` Diode** |
| `SS-EP17-001` | Sp 21 | `col-execd`, `col-gatewayd`, `col-commonsd` | 6 | `/api/l6/v1/mobility`: `PassengerMobilityIntent` unconditional `accessibilityPriorityOverride` (`0 BCC`, `<= 15,000 um` step, `<= 833 bp` slope, `<= 550 cB`), `gpsTrackingHardwareInstalled == false`, `NoTransitPolygonV50`, & `< 500 ms` `Omicron` safe-exit dispatch. |
| `SS-EP17-002` | Sp 21 | `col-execd`, `col-storaged`, `col-gatewayd` | 6 | `/api/l6/v1/montage`: `AutonomousRoamLeaseV50` (`ROAM_FREE_ZERO_GPS_TELEMETRY_R0`), `CargoManifestLotV50` HTLC dual-NFC + `4 TB` DTN, & atomic two-phase `ConvivialExcursionMontageV50` (`Reserve -> TrunkVolume/Mass Gate -> Commit/Rollback` across `Beta`/`Alpha`/`Gamma`/`Eta`). |
| `SS-EP17-003` | Sp 21 | `col-telemetryd`, `col-adversaryd`, `col-kmsd` | 6 | HAL `< 5 ms` Mechanical Red-Lever + `>= 8,000 bp` river weir + Faraday GNSS physical open-circuit switch; **`L7-BETA-GTFS-05`** strictly inbound `VLAN 40` `GTFS-RT` diode (`0` outbound rider bytes); unified Gate 5 L7 teardown (`l6_l7.sock`). |

**`SOVEREIGN_STACK_BACKLOG.md §16` Remediation Matrix Addenda:**
- **Row 10 (`uhai_ring_buffer.hpp:55,332-334` + `ActuatorCommand`):** Complete V5.0 float purge (`MigrationWaveArrivalEvent` lines 332–334) and unify `ActuatorCommand <= 96B` inside immutable `128B ActuatorSlot` preserving `TOTAL_SHM_SIZE == 65,728` (`SS-EP13-001` / `SS-EP15-002`).
- **Row 11 (`SOVEREIGN_STACK_BACKLOG.md:593,2460,2512`):** Normalize `mB`-scale acoustic values (`3,800`/`5,500`/`4,500`/`8,200 cB`) to canonical `1 cB = 0.1 dBA` (`380`/`550`/`450`/`820 cB`) with `col-gatewayd` Edge SI normalizer (`SS-EP15-003`).
- **Row 12 (`col-execd` / `col-commonsd` / `col-adversaryd`):** Add bounded-depth `RecursiveCompositeNodeV50`, 2PC `ConvivialExcursionMontageV50`, `< 100 ms` Beacon rebuild, & `L7-BETA-GTFS-05` (`SS-EP15-001`..`SS-EP17-003`).

### §5B. Track B — `PRODUCT_BACKLOG_V7.md` (`V7.0` $\to$ `V7.1`: `+42 SP`, `461 -> 503 SP`, `66 -> 75 Stories`)

| Epic / Story ID | Sprint | Domain / Gates | SP | Scope Summary & Verification Target |
| :--- | :--- | :--- | :--- | :--- |
| **`EPIC-18`** | **Sp 19** | `Layer 1b` `0x01`, `Zero`/`Tau`/`Sigma` (`G1, G3, G5`) | **14** | **Oasis 10,000-Tick Canary Harness, 6-Gate Voxel Mergers & Sigma Day-0 Sanctuary** |
| `STORY-18.1` | Sp 19 | `Oasis` Core (`G3, G5`) | 5 | Deterministic 10,000-tick headless `Layer 1b` (`0x01`) Canary Runner emitting `NodeFitnessVectorV50` & `canary_pass_sha256` within `<= 256 MB` WASM heap. |
| `STORY-18.2` | Sp 19 | `Zero`/`Tau`/`Gamma` (`G1, G4`) | 5 | Visual 6-Gate `CELLULAR_NODE_MERGER` & `coverCropLivingSoilSealed` cover-crop voxel transitions, Beacon `/l6/zero/genesis` sync animation, & Tau `< 40 mm` NFC / brass key `R0_GUEST` onboarding loop. |
| `STORY-18.3` | Sp 19 | `Sigma` (`G1, G5`) | 4 | Day-0 wooden/brass `reed-switch` Bedroom Sanctuary Door Latch interactive loop (`300 cB` quiet shield, zero-modal `RestIntent`) + `>= 3` `UNCLAIM_GUILT_FREE` -> `DrudgeryAutomationQuestIntent` craft quest gameplay. |
| **`EPIC-19`** | **Sp 20** | `Gamma`/`Alpha` + Lenses (`G1, G2, G4`) | **14** | **Wave B Dual-Domain Physics, `MaterialStockLotV50`, `VisualArtifactBundleV50` & Lenses** |
| `STORY-19.1` | Sp 20 | `Gamma` (`G4, G5`) | 5 | `GammaCultivationNode` <-> `GammaHearthNode` `GN 1/1` crates/pans, `BSFL` bioconversion, `35-day` silvopasture rest, `>= 1,000 bp` fresh harvest `R0_GUEST` reserve, Soil-Maturity & 90-Day Larder visualization. |
| `STORY-19.2` | Sp 20 | `Alpha` (`G1, G2, G5`) | 5 | `MaterialStockLotV50` 4-tier stock & offcut salvaging in Oasis workbench, rough-saw pre-cut bypass choreography, and WebGPU `VisualArtifactBundleV50` (`glTF` hologram + `SVG` nesting + `1-bit E-Ink` card `<= 512 MiB` RAM); fix `companion_l6.js:46,51` (`1e12 uJ/MJ`). |
| `STORY-19.3` | Sp 20 | L6 WebComponents (`G5, G6`) | 4 | Vanilla HTML5 WebComponents (`<zero-genesis-beacon>`, `<sigma-sanctuary-latch>`, `<gamma-cultivation-hearth>`, `<alpha-parametric-bom-inspector>`, `<alpha-recursive-composite-composer>`, `<alpha-r0-privacy-shutter>`); update `docs/03_SCENARIOS.md` to `v3.3`. |
| **`EPIC-20`** | **Sp 21** | `Beta` Domain C + Montage (`G1, G4, G6`) | **14** | **Beta Tri-Domain Five-Artery Physics, Convivial Excursion Montage & Mobility Lenses** |
| `STORY-20.1` | Sp 21 | `Beta` Arteries 1,3,4 (`G1, G4`) | 5 | Kneeling passenger shuttles & solar ferries (`<= 15,000 um` step, `<= 833 bp` slope, `0 BCC` Single-Rider Priority), `0 mW` Tactile Braille/E-Ink stop totems, `< 5 ms` Mechanical Red-Lever + `>= 8,000 bp` river weir, & `No-Transit` avoidance pathfinding. |
| `STORY-20.2` | Sp 21 | `Beta`+`Alpha`+`Gamma`+`Eta` (`G4, G5`) | 5 | Open-horizon GPS-free shared bikes/wheelchairs, `ELECTRIC_FAMILY_TRAIL_WAGON` + `HITCH_4_BIKE_TRAIL_RACK` Faraday GNSS switch, & interactive 4-scenario `ConvivialExcursionMontageV50` excursion gameplay loop. |
| `STORY-20.3` | Sp 21 | L6 Beta Lenses (`G5, G6`) | 4 | Implement `<beta-passenger-mobility-lens>`, `<beta-roaming-montage-composer>`, `<beta-no-transit-polygon-editor>`, & `<beta-red-lever-intertie-panel>` over `/api/l6/v1/{mobility,montage}`. |

### §5C. Cross-Track Sprint 19–21 Dependency DAG & 9 Net-New Catch2 / Chaos Suites (`34 -> 43` Suites)

```text
Sprint 19 [32 SP: 18 Stack + 14 Oasis]
  SS-EP15-001 (Beacon/Lifecycle) ──> SS-EP15-002 (6-Gate/Fitness) ──> STORY-18.1 (10k Canary)
  SS-EP15-003 (Ontology 6-Stage) ───────────────────────────────────> STORY-18.2 / STORY-18.3

Sprint 20 [30 SP: 16 Stack + 14 Oasis]
  SS-EP16-001 (R0_GUEST/Sigma)   ──> SS-EP16-002 (Reed/GN1-1) ──────> STORY-19.1 / STORY-19.3
  SS-EP16-003 (StockLot/RecBPMN) ───────────────────────────────────> STORY-19.2 (VisualBundle)

Sprint 21 [32 SP: 18 Stack + 14 Oasis]
  SS-EP17-001 (Domain C API)     ──> SS-EP17-002 (4-Node Montage) ──> STORY-20.1 / STORY-20.2
  SS-EP17-003 (GTFS Diode/HAL)   ───────────────────────────────────> STORY-20.3 (Beta Lenses)
```

**9 Net-New CMake Catch2 & Chaos Suites (`34` Existing Baseline + `9` Wave A/B `v3.3` = `43 Total Suites`):**

| # | Track / Epic | Target File (`Catch2` / Chaos Target) | Verified `v3.3` Constitutional Invariants |
| :--- | :--- | :--- | :--- |
| **1** | Stack (`SS-EP15-001..002`) | `test_node_lifecycle_triad_and_beacon_demotion.cpp` | Beacon VLAN 30 sync $\to < 100\,\mathrm{ms}$ `col-kmsd` key wipe + stateless 64 MiB proxy; Pareto `>5000 bp` vs `>=6667 bp` cuts; 6-Gate `CELLULAR_NODE_MERGER` + Gate 5 `Phi_t==0` + `< 100 ms` final zeroization. |
| **2** | Stack (`SS-EP15-003`) | `test_ontology_six_stage_and_shacl_vocab_null.cpp` | Stage 1–6 transitions, `@vocab: null` float/unknown-key rejection, `ICD`/`DSM` string rejection, `RDFC-1.0` determinism, Stage 5 `>= 3` `UNCLAIM_GUILT_FREE` -> `DrudgeryAutomationQuestIntent`, Stage 6 `@context` aliases. |
| **3** | Stack (`SS-EP16-001..002`) | `test_pathway4_zero_id_sanctuary_and_sigma_anti_martyrdom.cpp` | `AnonymousSanctuaryTicketV50` (`R0=0, BCC=0`, zero DB row), `< 40 mm` NFC + 3-of-5 Shamir `<= 60,000 ms`, zero-roster/zero-somatic Gate 5 attestation, `< 50 ms` reed-switch `RestIntent`, `<= 4,000 bp` concentration breaker & `<= 54,000,000 ms/wk` Pacing Gate. |
| **4** | Stack (`SS-EP16-002`) | `test_gamma_dual_domain_stoichiometry_and_cover_crop_gate.cpp` | `GammaCultivationNode`<->`GammaHearthNode` `GN 1/1` crates, `humanEdibleGrainFedMg==0`, `syntheticPesticideUg==0`, `35d` pasture rest, `>= 1,000 bp` reserve, Soil-Maturity & 90-Day Larder Gates, `coverCropLivingSoilSealed == true`. |
| **5** | Stack (`SS-EP16-003`) | `test_recursive_bpmn_and_material_stock_lot.cpp` | Bounded-depth (`<= 8`) `RecursiveCompositeNodeV50` execution, `DEVELOPED_INTERMEDIATE` pre-cut rough-saw bypass, `remnant_offcut_mass_mg` crib return, & `CribStorageCapacityGate` (`cm3`/`um`). |
| **6** | Stack (`SS-EP17-001..003`) | `test_domain_c_mobility_faraday_montage_and_gtfs_diode.cpp` | Single-rider `accessibilityPriorityOverride`, `gpsTrackingHardwareInstalled==false`, Faraday GNSS `ROAM_FREE_ZERO_GPS_TELEMETRY_R0`, atomic 4-scenario `ConvivialExcursionMontageV50` commit/rollback, `< 5 ms` Red-Lever + `>= 8,000 bp` weir, & `L7-BETA-GTFS-05` `0`-byte outbound proof. |
| **7** | Oasis (`STORY-18.1..18.3`) | `test_oasis_10k_canary_fitness_harness.cpp` | Deterministic 10,000-tick `0x01` Canary Runner bit-exact `canary_pass_sha256` across runs (`<= 256 MB` WASM), `NodePolicyProfileV50` floors (`7000`/`7500`/`8000 bp`), & Sigma reed-switch voxel transition. |
| **8** | Oasis (`STORY-19.2`) | `test_visual_artifact_bundle_gltf_eink_budget.cpp` | `VisualArtifactBundleV50` loads quantized `glTF`/`SVG`/`E-Ink` within `<= 512 MiB` app RAM ceiling while asserting zero `STEP`/G-code leakage into `Layer 1b` (`SBR-2`/`SBR-4`). |
| **9** | Oasis/L6 (`STORY-19.3, 20.3`) | `test_companion_l6_shacl_localization_and_405_guards.cpp` | `/api/l6/v1/{lifecycle,ontology,mobility,montage}` + `/l6/zero/genesis`, `mB->cB /10` & `J->_uj *1e6` localization, `companion_l6.js` `1e12` divisor check, & `HTTP 405 Method Not Allowed` on `/api/telemetry` & `/api/v1/l1..l5,l7/*`. |

---

## PART VI: User Ratification Decision Gate

### 6.1 Proposed Document Version Bumps Summary
Approving **`AMEND-WAVES-AB-V3.3`** authorizes synchronized promotion across the Collective documentation and backlog corpus:
- [docs/OASIS_GDD.md](file:///Users/raffaine/dev/collective/docs/OASIS_GDD.md): `OASIS-GDD-V7.0` $\to$ **`OASIS-GDD-V7.1`**
- [docs/OASIS_ARCHITECTURE.md](file:///Users/raffaine/dev/collective/docs/OASIS_ARCHITECTURE.md): `OASIS-ARCH-V5.0` $\to$ **`OASIS-ARCH-V5.1`**
- [docs/COMPANION_APP_ARCHITECTURE.md](file:///Users/raffaine/dev/collective/docs/COMPANION_APP_ARCHITECTURE.md): `V3.0` $\to$ **`V3.1`**
- [SOVEREIGN_STACK_BACKLOG.md](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG.md): `5.0.0-RELEASE` (`468 SP`, `65 Stories`) $\to$ **`5.1.0-RELEASE`** (`520 SP`, `74 Stories`, Sprints 19–21)
- [PRODUCT_BACKLOG_V7.md](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V7.md): `OASIS-BACKLOG-V7.0` (`461 SP`, `66 Stories`) $\to$ **`OASIS-BACKLOG-V7.1`** (`503 SP`, `75 Stories`, Sprints 19–21)
- [docs/03_SCENARIOS.md](file:///Users/raffaine/dev/collective/docs/03_SCENARIOS.md): `v3.2` $\to$ **`v3.3` Index**

### 6.2 Key Architectural Trade-Offs Resolved by the Council
1. **Universal Waves C–F Core Isolation (`Tier A`) vs. Wave A/B Domain Specifics (`Tier C`):** Promotes the Autopoietic Lifecycle Triad, 6-Stage `OntologyLifecycleIntent`, `NodePolicyProfileV50`, `R0_GUEST` blind-nonce tickets, `MaterialStockLotV50`, `VisualArtifactBundleV50`, recursive bounded BPMN, and Montage 2PC to universal L3–L6 primitives so Waves C–F upgrade cleanly without stack rewrites.
2. **Acoustic `10×` Safety Guard (`1 cB = 0.1 dBA` Core + `mB` Edge Normalizer):** Prevents silent `10×` (`38.0` vs `380.0 dBA` equivalent error) across physical relays while retaining exact citation fidelity to all `v3.3` JSON-LD scenario literals.
3. **Strict 9-Daemon Topology & Immutable UHAI Rings:** Resolves `col-*` prose aliases strictly onto the 9 canonical POSIX daemons and isolates all `v3.3` structs onto `SharedStackRuntime`/UDS frames, keeping `TOTAL_SHM_SIZE == 65,728` and `TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872` intact.
4. **Wave B `schema.collective.org/v5/*` & SI Unit Ingress Convergence:** Preserves legacy Wave B URI/unit readability via Stage 6 `@context` aliasing and `col-gatewayd` fixed-point SI conversion onto `w3id.org/collective/v1/` and the 17-code QUDT dictionary.
5. **Sigma `2,500 bp` Steady Target vs. `<= 4,000 bp` Constitutional Breaker:** Synthesizes both values cleanly with the `<= 15 h/wk/steward` (`54,000,000 ms`) Anti-Burnout Pacing Gate.
6. **Zero-Double-Counting Track Boundary:** Cleanly separates `+52 SP` daemon/protocol engineering from `+42 SP` Oasis/UI/lens simulation engineering across Sprints 19–21 and 9 net-new verification suites.

### 6.3 Post-Approval Execution Checklist
- [x] **Step 1 — User Approval Received:** Confirmed go-ahead on `AMEND-WAVES-AB-V3.3` version bumps and Sprint 19–21 SP allocation (`+52 SP Stack` / `+42 SP Oasis`).
- [x] **Step 2 — Apply Approved Amendments to Baselines:** Patched and co-signed (`#61`–`#66`): [docs/OASIS_GDD.md](file:///Users/raffaine/dev/collective/docs/OASIS_GDD.md) (`V7.1`, `1,981` lines), [docs/OASIS_ARCHITECTURE.md](file:///Users/raffaine/dev/collective/docs/OASIS_ARCHITECTURE.md) (`V5.1`, `1,370` lines), [docs/COMPANION_APP_ARCHITECTURE.md](file:///Users/raffaine/dev/collective/docs/COMPANION_APP_ARCHITECTURE.md) (`V3.1`, `2,873` lines), [SOVEREIGN_STACK_BACKLOG.md](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG.md) (`5.1.0-RELEASE`, `3,687` lines, `17 Epics / 74 Stories / 520 SP`), [PRODUCT_BACKLOG_V7.md](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V7.md) (`V7.1`, `1,821` lines, `20 Epics / 75 Stories / 503 SP`), and [docs/03_SCENARIOS.md](file:///Users/raffaine/dev/collective/docs/03_SCENARIOS.md) (`v3.3`, `150` lines).
- [ ] **Step 3 — Normalize Scenario Document Literals (Optional Follow-Up):** Harmonize remaining raw scenario `cB`/`mB` notes, `schema.collective.org/v5/*` $\to$ `w3id.org/collective/v1/`, and 9-daemon prose labels in `alpha_fabrication` / `beta_transit` `05_bpmn_workflows.md` (`SOVEREIGN_STACK_BACKLOG.md` acoustic normalization completed in Step 2).
- [ ] **Step 4 — Sprint 19 Execution (`32 SP`):** Execute `STACK-EPIC-15` + `EPIC-18` (including `uhai_ring_buffer.hpp` residual float cleanup and `companion_l6.js:46,51` `1e12` fix) and gate merge on Catch2 suites #1, #2, #7, and #9.
- [ ] **Step 5 — Sprint 20 & 21 Execution (`62 SP`):** Execute `STACK-EPIC-16`/`17` + `EPIC-19`/`20`, wiring all 9 net-new Catch2/Chaos suites (`43` total) in CMake CTest CI.
