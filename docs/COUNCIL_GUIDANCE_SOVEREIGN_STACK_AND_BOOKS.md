# OASIS & SOVEREIGN STACK HORIZON COUNCIL — DELIVERABLE #2
# COMPREHENSIVE ARCHITECTURAL GUIDANCE FOR THE SOVEREIGN STACK, MAIN VOLUME, COMPANION MONOGRAPHS, 25 SCENARIOS & PRODUCT BACKLOG

* **Document Path:** `docs/COUNCIL_GUIDANCE_SOVEREIGN_STACK_AND_BOOKS.md`
* **Council Author:** Sovereign Stack & L5/L6 Monograph Specialist (`stack-architect`)
* **Council Peers:** Lead Oasis Game Designer (`oasis-designer`), Council Steward & Scenario Verifier (`scenario-steward`)
* **Target Version Baseline:** Sovereign Stack v5.0.0-HORIZON / Companion Monograph Series v3.2
* **Scope of Authority:**
  * Native Sovereign Stack Runtime & Daemons (`src/stack/shared_stack_runtime.hpp`, `src/daemons/col-gatewayd/`, `col-commonsd/`, `col-kmsd/`, `col-execd/`, `col-storaged/`, `col-telemetryd/`, `col-meshd/`, `col-adversaryd/`, `col-swarmd/`, `core/1_simulation/src/uhai/uhai_ring_buffer.hpp`, `core/2_membrane/`, `core/2_twin/`, `core/3_ledger/`, `core/4_orchestrator/`, `core/5_governance/`, `core/6_intent/`, `core/7_proxy/`)
  * Main Volume (`doc/book_collective/main.tex`, `doc/book_collective/chapters/00_preface.tex` through `12_prime_genesis.tex`)
  * Layer 6 Monograph (`doc/book_layer6/main.tex`, `doc/book_layer6/layer6_generation_guide.md`, `doc/book_layer6/chapters/00`–`14`)
  * Layer 5 Monograph (`doc/book_layer5/main.tex`, `doc/book_layer5/layer5_generation_guide.md`, `doc/book_layer5/chapters/00`–`14`)
  * Layer 4 Monograph (`doc/book_layer4/main.tex`, `doc/book_layer4/chapters/00`–`14`)
  * Remaining Companion Monographs (`doc/book_layer3/`, `doc/book_layer2/`, `doc/book_layer1/`, `doc/book_layer7/`, `doc/book_fault_tolerance/`)
  * Reorganized 25 Sovereign Scenarios (`docs/03_SCENARIOS.md` & `docs/scenarios/<slug>/{README.md,bra/README.md,versions/v1_full_stack_spec.md,CHANGELOG.md}`)
  * Sovereign Stack Product Backlog (`SOVEREIGN_STACK_BACKLOG.md`)

---

## PART I: CROSS-STACK AUDIT — CURRENT NATIVE IMPLEMENTATION & MONOGRAPH STATE VS. NEW ARCHITECTURAL UNDERSTANDINGS

### 1.1. Executive Synthesis of the *Architecture of Boundless Time* Dialogues (D1–D8)

The eight architectural dialogues recorded in *Architecture of Boundless Time* resolve foundational tensions between computational execution, human agency, spatial polycentricity, thermodynamic uniformity, and physical bootstrap friction across the seven-layer Sovereign Stack. Every volume of the book series, every scenario specification, and every daemon in the C++20 codebase must internalize eight core architectural laws:

1. **D1 — Scenario Zero (`SCN-ZERO-SOFTWARE`) as a Khronos/OpenGL-Style Governed Layer 6 Object:**
   * **Oasis (`Layer 1b`)** is not self-compiling code and never emulates inner guest operating systems or application binaries. Rather, Oasis—and every piece of software in The Collective—is a canonical **Layer 6 Software Artifact** stewarded by a dedicated **Layer 5 Working Group** (analogous to the Khronos Group stewarding OpenGL).
   * Inside the Oasis simulation (`Layer 1b`), software requires only a **mild Layer 1 and Layer 2 physical footprint**: server/workstation electrical draw (`mW` / `uJ`), waste-heat rejection (`mK` into rooms or hydronic loops), hardware component wear, and periodic servicing attention.
   * Simultaneously, software executes its **full-fidelity Layer 4 through Layer 6 organizational lifecycle** via deterministic BPMN 2.0 workflows across five canonical phases:
     1. *Friction to RFC* (L2 telemetry & L3 ERC spikes $\to$ L6 Requirement Artifact);
     2. *Working Group Charter* (L5 liquid democracy & subsidiarity chartering a Stewardship Node bound to Scenario Zero in L4);
     3. *Inception and Build* (L4 scoping, review, and conformance BPMN workflows + L2 workstation power metering + L3 $\Delta V$ / Layer 5 $\Delta R$ milestone attestation);
     4. *Spec Ratification* (L4 conformance gates pass $\to$ L5 Working Group ratifies an immutable, content-addressed L6 Software Artifact into the Ontological Graph);
     5. *Servicing and Operations* (adopting subnets execute L4 deployment, patching, and incident BPMN loops, metering rack watt-hours and cooling loads at L2 while routing bugs back up to L5).

2. **D2 — Reputational Entropy ($\lambda$), Dormant Equilibrium ("The TeX Asymptote"), and Substrate Drift:**
   * Under Layer 7 venture capitalism, software is never permitted to *be finished* because recurring subscription extraction requires perpetual UI churn and manufactured lock-in.
   * In The Collective, coupling Layer 5 voice strictly to ongoing Layer 4 contributions while letting thermodynamic decay ($\lambda$ / seasonal half-life $\tau_{1/2}$) erode idle reputation makes Dr\_Sofia's *montage* life structurally native: creators can pivot to new life chapters without resignation drama or lifelong maintainer servitude.
   * **Dormant Equilibrium ("The TeX Asymptote"):** When a mature Layer 6 software artifact running inside deterministic Layer 4 WASM state machines reaches genuine stability (like Donald Knuth's $\TeX$ or a UNIX utility), servicing incidents drop to zero, every member's operational reputation $R_i(t) \to 0$, and the Layer 5 working group enters **dormant equilibrium**—existing as quiet public infrastructure that frees human hours rather than consuming them.
   * **Substrate Drift Wake-Up Cycle:** "Bit-rot" is never immutable Layer 6 code decaying; it is **Layer 1 physics and Layer 2 hardware drifting underneath a stationary specification** (silicon revisions, sensor tolerance shifts, topology changes, worn components). When a new Layer 2 edge revision violates an old assumption, telemetry climbs through Layer 3 into Layer 4, triggering an **unknown-state hard-block** that escalates through Layer 5 into a **Layer 6 Semantic Diff**. Whoever cares enough *today* steps into Scenario Zero, builds the adapter, accrues fresh $R_i(t)$ from zero, ratifies the patch, and lets the node fall back asleep.

3. **D3 — Universal Civic Baseline Vote $V_i(t) = 1 + R_i(t)$ Across Scale Regimes ($N=1$, $N=2$, $N \gg 2$):**
   * If a node sits in Dormant Equilibrium until everyone's $R_i(t) \to 0$, pure reputation weighting ($V_i(t) = R_i(t)$) would allow the first opportunistic stranger who patches a minor hardware-drift ticket to hold $100\%$ of active voting weight (**Dormant-Node Single-Maintainer Hijack**).
   * The Sovereign Stack prevents this across *every* scenario and domain by pairing a **non-decaying civic baseline ($B = 1$, or $10{,}000\,\mathrm{bp}$)** with **decaying operational reputation ($R_i(t)$)**:
     $$V_i(t) = B + R_i(t) = 1 + R_i(t) \quad \bigl(\text{fixed-point: } V_{i,\mathrm{bp}}(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)\bigr)$$
   * **Three Universal Scale Regimes:**
     * *Genesis Solo Node ($N = 1$):* Holding $100\%$ of a 1-person node is pure personal autonomy rather than tyranny, because your Layer 4 workflows affect only your own Layer 1 footprint.
     * *Dyadic Split ($N = 2$):* Any earned reputation $R_1(t) > 0$ breaks a two-person tie toward the active contributor, while open content-addressed Layer 6 Knowledge Artifacts guarantee a dissenting partner clean fork freedom.
     * *Community Scale ($N \gg 2$):* Once the node membership pool exceeds $N > R_i(t) + 2$ members (or $N \cdot 10{,}000\,\mathrm{bp} > R_{i,\mathrm{bp}}(t) + 20{,}000\,\mathrm{bp}$), a lone maintainer's share drops strictly below $50\%$, pairing earned day-to-day operational leadership with a universal one-person-one-vote constitutional safety ceiling.
   * **Anti-Farming Invariant:** Unlike Layer 7 token DAOs, $R_i(t)$ cannot be self-minted through spam or busywork; it accrues in Layer 5 *only* when a Layer 4 workflow resolves a necessity already identified in Layer 6 and verified against Layer 2 and Layer 3 telemetry without introducing faults or Ecological Replacement Cost ($\lambda_{\mathrm{ERC}}$) spikes.

4. **D4 — Scoping Governance to Node Membership ($N_s$) vs. Zero-Surveillance Demand Vectors ($N_p$) & The Dual-Loop Bakery:**
   * A neighborhood bakery fails if 500 bread consumers ($N_p$) vote on starter hydration or oven administration, just as surely as it fails if bakers ($N_s$) guess tomorrow's bake in the dark.
   * **Loop 1 (Node Membership Governance):** Voting weight $V_i(t) = 1 + R_i(t)$ in a Layer 5 node is scoped strictly to **Node Membership** ($N_s$ active stewards/bakers of that node).
   * **Loop 2 (Zero-Surveillance Demand & Physical Validation):**
     * *Sovereign Intent Capture:* Citizens log dietary rhythms and flavor affinities locally in Layer 6 (*The Pantry*); local Layer 5 strips identity via zero-knowledge membership proofs before Layer 4 publishes anonymous cohort appetite weather-maps and **short-lived, auto-expiring pickup intent leases** to Layer 3.
     * *Execution & L2 Validation:* Bakery Layer 2 sensors validate loaf quality, oven watt-hours, and shelf clearance over Layer 1 output, while Layer 3 pairs Layer 4 BPMN batch counts against real spoilage.
     * *Semantic Refinement & The 85/15 Montage Split:* Bakery Layer 4 merges anonymous Layer 3 cohort demand with physical clearance rates, surfacing aggregated taste shifts through Layer 5 into the bakers' Layer 6 craft lens. Bakers dedicate **85% of Layer 4 schedule capacity** to verified neighborhood staples and reserve **15% capacity for Dr\_Sofia's compositional *montage*** (unrequested culinary experiments whose viability is validated by L2 shelf-pickup sensors and optional L6 taste notes).

5. **D5 — Layer 6 as an HTTP-Like Semantic Protocol, *The Pantry* vs. *The Workshop* Lenses, and Polycentric Overlapping Nodes:**
   * Layer 6 is **not** a single monolithic UI ("one UI to rule them all"). Like HTTP on the internet, Layer 6 is a **semantic protocol layer** served locally by a single **Layer 6 Semantic Daemon** (`col-commonsd` + `col-gatewayd`) that maintains the sovereign JSON-LD Ontological Graph and talks strictly downward to Layer 5 (`l5_l6.sock`), while supporting an open-ended **Constellation of Specialized Application Lenses** on top.
   * **Thermodynamic Split Between *The Pantry* and *The Workshop*:**
     * ***The Pantry* (Perishable Entropy Lens):** Tracks biological time-to-live (TTL) curves and stock drawdowns, turning shelf decay into quiet replenishment or neighbor surplus-sharing signals before food becomes Layer 1 waste. Absorbs **spontaneous weekend detours** automatically: when a resident heads to the mountains, Layer 2 consumption pauses and *The Pantry* throttles bakery demand leases with zero calendar surveillance or nagging confirmation alerts. Crucially, because *The Pantry* is a Layer 6 Collective application (not hardcoded inside Oasis's Layer 1 engine), an autonomous Oasis agent and a real household run the exact same stock-and-expiration logic.
     * ***The Workshop* (Durable Cycles Lens):** Ignores calendar expiration for nails, hand tools, or circuit boards, tracking discrete usage wear, calibration intervals, and custody leases instead.
   * **Polycentric Overlapping Nodes in One Physical Space:** Rejecting modernist monoculture zoning ("a building is *either* a home *or* an office *or* a shop"), Layer 5 institutional topology is decoupled from Layer 2 spatial coordinates. One physical house can simultaneously host a Household Hearth ($N=4$), a Solo Studio ($N=1$), and a Maker Bench ($N=1$) sharing one local Layer 6 Semantic Daemon. Even an $N=1$ node can **import external Layer 5 governance templates** (e.g., Scenario Zero ops, tool-safety covenants, greywater policies) to speak compatible Layer 4 workflows and Layer 3 proofs with external guilds without ceding private space.

6. **D6 — The Enveloping Node as Domain-Blind Spatial Hypervisor, the Four Constitutional Pillars of Layer 5 & Two-Speed Jurisprudence:**
   * **The Enveloping Node Hypervisor:** Rather than forcing co-located nodes in the same physical footprint into $O(N^2)$ bilateral horizontal treaties, an **Enveloping Layer 5 Node** wraps shared physical space like an operating-system container hypervisor. Every human operating a child node inside that physical footprint is also a member ($1 + R_i(t)$) of the Enveloping Node. The Enveloping Node is **completely domain-blind** to child-node internals (it never votes on the Maker Bench's nozzle temperature or the Solo Studio's Scenario Zero backlog); it ratifies and enforces only **shared physical boundary invariants** (e.g., `420 cB` / `42 dBA` partition acoustic ceiling, `9,600,000 mW` / `9.6 kW` breaker cap, indoor thermal dissipation `mK`, spatial footprint) via Layer 4 capability leases and domain-blind Layer 2 boundary sensors.
   * **Fractal Spatial Subsidiarity:** The exact same Enveloping Node primitive scales fractally from **Room/House Envelope** (decibels, breaker amps, indoor heat) $\to$ **Street Envelope** (wrapping 20 House Envelopes and a Neighborhood Bakery around transformer kVA limits and nighttime street noise) $\to$ **Bioregional Watershed Envelope** (aquifer drawdown and Layer 3 ERC asymptotes).
   * **The Four Constitutional Pillars of Layer 5:**
     1. *Surface Allocation:* Governs who may draw from shared spaces or stock, setting finite lease durations (TTLs), quotas, and priority tiers.
     2. *Work Capabilities:* Gates operational execution—verifying safety credentials (`Scenario Kappa` BBS+ VCs) before Layer 4 tasks can actuate Layer 2 hardware (allowing newcomers/apprentices to run safe prep workflows, earn initial $\Delta V$, and build $R_i(t)$ from zero before holding high-voltage credentials or heavy process voice).
     3. *Process Voice:* Scopes $1 + R_i(t)$ voting weight to ratify or amend Layer 4 BPMN workflows via Layer 6 Semantic Diffs, shaping *how* work is done.
     4. *Jurisprudence Rules:* Encodes predetermined preemption hierarchies alongside escalation paths for unmapped conflicts.
   * **Two-Speed Jurisprudence:**
     * *Fast Path (Finite TTLs & Thermodynamic Preemption):* Predetermined lease ceilings prevent indefinite resource starvation (a Studio cannot lock a quiet-hours lease all week), while Layer 2 hazard telemetry routed via Layer 3 lets Layer 4 preempt lower-tier leases automatically (e.g., a burst pipe in the Hearth running a loud wet-vac preempts a Studio recording session with zero ballot delay).
     * *Slow Path (Dispute to Precedent):* Community votes fire *only* when Layer 4 hard-blocks on an unmapped conflict, escalating via Layer 5 to a Layer 6 Semantic Diff whose ratified resolution compiles back down into Layer 4 so nobody ever votes on the same issue twice.

7. **D7 — Layer 4/5 Cybernetic Execution vs. Layer 6 Societal Compiler/Decompiler & Open-Source Franchising ("Speedee Service System Without the Rent"):**
   * **Hard Computational Demarcation:** Layers 4 and 5 (`col-execd` and `col-kmsd`) are formal cybernetic execution engines operating in machine representations (WASM bytecode, capability matrices, fixed-point ledgers). Humans are never expected to hand-wire raw Layer 5 capability tables or Layer 4 BPMN state machines. **Layer 6 holds the entire burden of human meaning**—acting as the **societal compiler** translating human intent downward (`L6 -> L5 -> L4`) and the **societal decompiler** lifting machine state and hard-blocks upward into readable **Semantic Diffs** (`L4 -> L5 -> L6`).
   * **Open-Source Franchising Without the Rent:** McDonald's *Speedee Service System* (grill choreography, cold-chain buffers, prep ergonomics, sanitation loops) was genuine operational science corrupted only by Layer 7 IP monopolies, royalty extraction, and forced corporate uniformity. The Collective stores proven node templates as Content-Addressed JSON-LD bundles across three **Sovereign Libraries** (*Ontological Graph*, *Orchestration Registry*, and *Physics Baseline*), supporting four bootstrap modes:
     1. *Turnkey Instantiation:* Pull a proven blueprint (e.g., Burger Kitchen, Commons Hearth, Woodshop) at Layer 6 and compile tested Layer 5 safety gates and Layer 4 station workflows down to Layer 2 appliances in minutes.
     2. *Localized Semantic Forking:* Customize menus, cultivars, or hours in human terms at Layer 6; the compiler recompiles only the delta down through Layer 5 and Layer 4 while keeping core sanitation invariants intact.
     3. *Empirical Lineage Ranking:* Completed batches push Layer 2 energy and spoilage telemetry up through Layer 3 `collective:thermodynamicProof`, letting real thermodynamic performance and reliability (`observed_mtbf_sec`)—not marketing budgets—rank forks in the library.
     4. *Greenfield Montage:* Pioneers with a novel workshop concept author fresh Layer 4 and Layer 5 logic via Layer 6 studios (`Sovereign Forge Studio`) and publish it back to the commons.

8. **D8 — 3-Tier BPMN Hardware Adaptation Cascade, Canonical SI Core vs. L6 Localization, and Scavenged Layer 7 Hardware Friction $\to$ Open-Spec Progression:**
   * **3-Tier Layer 4 BPMN Hardware Adaptation Cascade:** When a turnkey blueprint meets an improvised space with non-standard Layer 2 Digital Twin hardware (e.g., a smaller induction griddle or mismatched cold storage), hierarchical BPMN 2.0 composition + typed parameterization resolves differences progressively:
     1. *Tier 1 — SI Parameter Scaling:* When local gear matches the blueprint archetype at a different rating, Layer 4 keeps the sub-process intact and recalculates batch sizes and thermal duty cycles from Layer 2 Digital Twin telemetry.
     2. *Tier 2 — Macro-Activity Substitution:* Because BPMN Call Activities wrap sub-workflows behind strict material contracts, a node swaps a griddle sub-process for a convection-oven sub-process without touching upstream prep.
     3. *Tier 3 — True-Constraint Hard-Block:* Only when neither scaling nor swapping can satisfy physical safety (e.g., missing cold storage below $277{,}150\,\mathrm{mK}$ / $277\,\mathrm{K}$) does Layer 4 halt and escalate via Layer 5 into a Layer 6 Semantic Diff identifying the exact equipment bottleneck.
   * **Why Market Fragmentation Dissolves Into SI Uniformity:** Layer 7 markets manufacture 15 incompatible standards (proprietary battery sleds, bespoke fasteners, incompatible mounts) to engineer switching costs and replacement-part rents. Once Layer 3 prices **Ecological Replacement Cost ($\lambda_{\mathrm{ERC}}$)**, artificial differentiation exposes itself as pure thermodynamic waste, driving natural convergence toward open modular geometry (Gastronorm pans, ISO totes, M6/M8 metric fasteners). Internally, **Layers 2, 3, and 4 enforce a single canonical 64-bit fixed-point SI metrological core** (`uJ`, `mW`, `mK`, `mg`, `mm`, `bp`, `cB`, `ms`), while **Layer 6 acts as a human localization lens** translating craft or legacy idioms (baker's hydration %, inches, °F/°C) at the edge.
   * **Anatomy of Scavenged Layer 7 Hardware Friction & Zero-Tech-Tree Progression:** In both real Stage 1A Genesis Nodes (starting with the $\$20{,}000$ fiat reserve $\Phi_0$) and inside Oasis, communities bootstrap with scavenged off-the-shelf Layer 7 appliances (Craigslist fridges, potted PCBs, glued housings). Across the 7-layer stack, hostile black-box Layer 7 hardware imposes **four concrete structural penalties ("the shim tax")**:
     1. *Parasitic Layer 2 Shims:* Locked firmware forces external current clamps, taped thermistors, and smart relays onto black-box gear, giving Layer 4 coarse, laggy state inference and phantom standby watt drain.
     2. *Blind Hard-Blocks:* Without internal wear telemetry, sealed boards or pumps die mid-batch without warning, halting Layer 4 while *The Pantry*'s perishable clocks tick down.
     3. *Layer 7 Tribute Escalation:* Missing CAD specs force faults up through Layer 5 and Layer 6 into Layer 7 (`col-adversaryd`), draining scarce fiat ($\Phi_t$) and stalling workflows for days waiting on external couriers.
     4. *Layer 3 ERC Penalties:* Discarding potted electronics or proprietary sub-assemblies over a degraded $\$2$ seal spikes Ecological Replacement Cost ($\lambda_{\mathrm{ERC}}$) without minting local $\Delta V$ stewardship value.
   * **Three-Tier Hardware Fleet Progression (Replacing Fake RPG Tech Trees):**
     1. *Tier 1 — Scavenged Layer 7 Fleet:* Fast initial setup out of the $\$20\text{k}$ reserve, but high chronic unplanned maintenance and shim tax.
     2. *Tier 2 — Right-to-Repair Hybrid Fleet:* Communities reverse-engineer ubiquitous consumer appliances—publishing open ESP32/RISC-V Layer 2 replacement PCBs and 3D-printable metric adapters as Layer 6 retrofit artifacts. Reverse-engineering and publishing "jailbreak" hardware retrofit kits for Layer 7 appliances is recognized as a **first-class Layer 3 Proof of Stewardship ($\Delta V$ and Layer 5 $\Delta R$) activity** during Genesis.
     3. *Tier 3 — Native Open-Spec Collective Fleet:* Streams motor RPM and bearing wear straight from Layer 2 through Layer 3 so Layer 4 schedules five-minute predictive metric swaps fabricated locally on a neighboring Maker Bench—closing the material loop inside the subnet with zero Layer 7 contact and achieving **Zero-Stat Liberation** (no magical "+25% cooking speed" buff; instead, fiat parts bleed drops to zero and surprise interrupts vanish, liberating Dr\_Sofia's boundless time).

---

### 1.2. Six Mandatory Cross-Cutting Invariants (Synchronized Across Both Council Deliverables)

To guarantee $100\%$ architectural consistency between Deliverable #1 (`docs/COUNCIL_GUIDANCE_OASIS_GDD_AND_BACKLOG.md` owned by `@oasis-designer`) and Deliverable #2 (`docs/COUNCIL_GUIDANCE_SOVEREIGN_STACK_AND_BOOKS.md` owned by `@stack-architect`), the Horizon Council ratifies six non-negotiable invariants across all specifications, C++20 headers, and book volumes:

| Invariant ID | Canonical Name | Architectural & Mathematical Formulation |
| :--- | :--- | :--- |
| **CCI-1** | **Strict 7-Layer Adjacency & L6 Compiler/Decompiler Boundary** | Downward compilation ($\mathrm{L6} \to \mathrm{L5} \to \mathrm{L4} \to \mathrm{L3} \to \mathrm{L2} \to \mathrm{L1}$) and upward Semantic Diff / telemetry decompilation ($\mathrm{L1} \to \mathrm{L2} \to \mathrm{L3} \to \mathrm{L4} \to \mathrm{L5} \to \mathrm{L6}$) traverse strictly adjacent `AF_UNIX` `SOCK_SEQPACKET` membranes (`l5_l6.sock`, `l4_l5.sock`, `l3_l4.sock`, `l2_l3.sock`, and `l6_l7.sock` for external carapace). Read-only observability drains via 1:1 SPSC shared-memory rings with `HTTP 405 Method Not Allowed` enforced on all direct lower-layer HTTP mutations (`/api/v1/l1..l5/*`, `/api/v1/l7/*`). Oasis (`Layer 1b`) is strictly an **outward producer** of `QUALITY_SIMULATED = 0x01` frames and never ingests live physical telemetry. |
| **CCI-2** | **Unified Node Voting Formula & Scale Regimes** | Every Layer 5 node evaluates member voting weight as $V_i(t) = B + R_i(t) = 1 + R_i(t)$ (in fixed-point basis points: $V_{i,\mathrm{bp}}(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)$), where $B = 1$ ($10{,}000\,\mathrm{bp}$) is the non-decaying civic baseline and $R_i(t)$ decays via reputational entropy $\lambda$ ($\tau_{1/2}$) toward **Dormant Equilibrium** ($R_i(t) \to 0$). Voting weight $V_i(t)$ is scoped strictly to **Node Membership ($N_s$)** across **Genesis Solo ($N=1$)**, **Dyadic Split ($N=2$)**, and **Community Scale ($N \gg 2$, crossover $N > R + 2$)**, while external consumer appetite ($N_p$) routes exclusively as anonymous L6 $\to$ L5 ZK-stripped $\to$ L4 $\to$ L3 demand vectors and short-lived auto-expiring pickup intent leases. |
| **CCI-3** | **Shared Local L6 Semantic Daemon & Plural Lens Catalog** | Layer 6 operates like HTTP: a single local **Layer 6 Semantic Daemon** (`col-commonsd` + `col-gatewayd`) maintains the sovereign JSON-LD Ontological Graph and speaks downward to Layer 5, serving plural capability-scoped (`AppCapabilityManifestV1`) Application Lenses: ***The Pantry*** (perishable TTL entropy & detour absorption), ***The Workshop*** (durable wear & custody leases), ***The Bakery / Hearth*** (85% staple / 15% *montage* production craft), and ***Scenario Zero Forge Studio*** (Khronos-style L6 software lifecycle). |
| **CCI-4** | **Enveloping Node Hypervisor & Two-Speed L5 Jurisprudence** | Co-located polycentric nodes ($N=1$ Studio, $N=1$ Maker Bench, $N=4$ Hearth) are wrapped by a domain-blind **Enveloping Layer 5 Node** scaling fractally (*Room/House $\to$ Street $\to$ Bioregional Watershed*) that enforces physical boundary invariants (acoustics `cB`, power `mW`, thermal `mK`, spatial `mm`, ERC `uJ`) via L4 capability leases and L2 boundary sensors. Layer 5 is structured around **Four Constitutional Pillars** (*Surface Allocation*, *Work Capabilities*, *Process Voice*, *Jurisprudence Rules*) and **Two-Speed Jurisprudence** (*Fast Path*: finite TTLs + L2 hazard preemption; *Slow Path*: L4 hard-block $\to$ L5 $\to$ L6 Semantic Diff $\to$ compiled L4 precedent). |
| **CCI-5** | **Turnkey JSON-LD Franchising & 3-Tier BPMN Hardware Cascade** | Content-Addressed JSON-LD node templates reside across the three **Sovereign Libraries** (*Ontological Graph*, *Orchestration Registry*, *Physics Baseline*) supporting four instantiation modes (*Turnkey Instantiation*, *Localized Semantic Forking*, *Empirical Lineage Ranking* via `collective:thermodynamicProof`, *Greenfield Montage*). Hardware mismatches resolve via Layer 4's **3-Tier BPMN Adaptation Cascade**: (Tier 1) *SI Parameter Scaling* $\to$ (Tier 2) *Macro-Activity Substitution* $\to$ (Tier 3) *True-Constraint Hard-Block*. |
| **CCI-6** | **Canonical 64-Bit Fixed-Point SI Core & 3-Tier Hardware Fleet Progression** | Layers 2, 3, and 4 execute exclusively in 64-bit fixed-point SI integers (`uJ`, `mW`, `mK`, `mg`, `mm`, `bp`, `cB`, `ms`, `cents` at L7 edge; `floating_point_opcodes == 0`) while Layer 6 provides human unit localization. Physical equipment progresses without fake RPG stat buffs across three thermodynamic reliability tiers: (Tier 1) **Scavenged Layer 7 Fleet** (4 friction penalties: *Parasitic L2 Shims*, *Blind Hard-Blocks*, *L7 Tribute Escalation*, *L3 ERC Penalties*) $\to$ (Tier 2) **Right-to-Repair Hybrid Fleet** (first-class L3 Proof of Stewardship retrofit kits) $\to$ (Tier 3) **Native Open-Spec Collective Fleet** (predictive L4 metric swaps & *Zero-Stat Liberation*). |

---

### 1.3. Native Sovereign Stack Codebase Audit (Daemon-by-Daemon & Core Directory Audit)

A line-by-line inspection of the current native C++20 and JSON-LD implementation reveals both strong v3.1 foundations and specific architectural gaps, outdated assumptions, and terminology drift that must be remediated in Version 5.0:

#### A. Shared Runtime & Wire Boundary (`src/stack/shared_stack_runtime.hpp` & `core/1_simulation/src/uhai/uhai_ring_buffer.hpp`)
1. **Current State in `src/stack/shared_stack_runtime.hpp` (6,716 lines):**
   * Implements zero-float fixed-point structs for Lot 402 Stage 1A/1B: `L2SensorRegister`, `CultivarWorkflowSpec`, `L6NeedRecord`, `L6IntentRequest`, `L6PendingDecision`, `GardenPlotScope`, `L5GovernedAsset`, `HomesteadClusterNode`, `L4TaskItem`, `L4WorkflowInstance`, `L3PeerBccRecord`, and `L3NodeLedger`.
   * Enforces Clean-Slate Day-1 Genesis (`workflows_.clear()`), skill-tiered agronomy diagnostics (`NOVICE_OBSERVER`, `EXPERIENCED_AGRONOMIST`, `L2_AUTOMATED_DETERMINISTIC`), and solo 4-node homestead cluster default (`external_r1_swarm_enabled_ = 0`).
2. **Inaccuracies & Gaps vs. New Understandings (D1–D8):**
   * **Gap SSR-1 (Missing Unified $V_i(t) = 1 + R_i(t)$ & Dormant Equilibrium Evaluator):** `L3NodeLedger::steward_reputation_bp` (line 1091) and `L5GovernedAsset::steward_reputation_credit_bp` (line 850) track a single scalar integer without implementing the per-member Node Membership voting formula $V_{i,\mathrm{bp}}(t) = B_{\mathrm{bp}} + R_{i,\mathrm{bp}}(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)$, exponential reputational decay $R_{i,\mathrm{bp}}(t) \to 0$ during **Dormant Equilibrium**, or the $N > R + 2$ anti-capture check across $N=1, N=2, N \gg 2$.
   * **Gap SSR-2 (Conflation of Pantry Perishables, Workshop Durables & Hearth Craft):** `SharedStackRuntime` tracks `timber_planks_stock_`, `pea_seed_packets_`, and `pantry_grocery_meals_` as flat counters on the monolith class (lines 1163–1168) rather than distinguishing **Perishable Entropy items** (with biological TTL decay curves, spoilage thresholds, and auto-expiring L3 appetite/pickup leases managed by *The Pantry* lens) from **Durable Assets** (with usage wear, calibration intervals, and custody leases managed by *The Workshop* lens) and **85/15 Staple-vs.-Montage Batch Scheduling** (managed by *The Bakery / Hearth* lens).
   * **Gap SSR-3 (Missing Enveloping Node Hypervisor & Polycentric Co-Location):** `HomesteadClusterNode` (lines 862–878) hardcodes four static sub-nodes (`node-01:office-coordinator`, `node-02:garage-fab`, `node-03:garden-agro`, `node-04:kitchen-hearth`) with a single flat governance assumption. It lacks the **Enveloping Node Hypervisor** struct (`EnvelopingNodeBoundaryPolicy` and `BoundaryCapabilityLease`) that wraps multiple overlapping $N=1$ and $N>1$ child nodes in the same physical space and arbitrates acoustic (`cB`), electrical (`mW`), thermal (`mK`), and spatial (`mm`) contention via Two-Speed Jurisprudence (Fast-Path L2 hazard preemption vs. Slow-Path L4$\to$L5$\to$L6 Semantic Diff precedent compilation).
   * **Gap SSR-4 (Hardcoded Imperative Workflow Branches vs. 3-Tier BPMN Hardware Adaptation Cascade):** `SharedStackRuntime` hardcodes imperative C++ handlers for `wf:pea_cultivation`, `wf:fab_raised_bed`, and `wf:cook_pea_soup` rather than evaluating the **3-Tier BPMN Hardware Adaptation Cascade** (`SI_PARAMETER_SCALING` $\to$ `MACRO_ACTIVITY_SUBSTITUTION` $\to$ `TRUE_CONSTRAINT_HARD_BLOCK`) when a turnkey JSON-LD franchise template meets non-standard local Layer 2 hardware.
   * **Gap SSR-5 (Missing 3-Tier Hardware Fleet Friction Mechanics):** `L2SensorRegister` (lines 424–440) has only `is_online` and `quality_flags`. It does not model the three hardware fleet provenance tiers (**Tier 1: Scavenged Layer 7 Appliance with Parasitic L2 Shim** [standby watt tax, laggy/coarse inference uncertainty, unpredicted blind hard-blocks, L7 fiat tribute escalation, L3 ERC penalty], **Tier 2: Right-to-Repair Hybrid Retrofit** [open ESP32/RISC-V board + printable metric adapter minting L3 Proof of Stewardship], **Tier 3: Native Open-Spec Collective Hardware** [continuous RPM/bearing wear telemetry enabling 5-minute predictive L4 swaps on the local Maker Bench]).
3. **Current State & Drift in `core/1_simulation/src/uhai/uhai_ring_buffer.hpp` (and `SOVEREIGN_STACK_BACKLOG.md` §1.4):**
   * **Drift UHAI-1 (IEEE-754 Floats & SBR-2/SBR-3 Violations in Wire Structs):** `TelemetrySample` contains `float fps` and `float founder_stress`; `SpatialIntentPayload` contains `float world_x, world_y, world_z`; `FlowContract` contains `double rate_per_tick`; `ActuatorCommand` contains `float target_state`; and `MigrationWaveArrivalEvent` / `TrustRingPromotionEvent` contain `float legacy_distress_index` and `float verified_sweat_equity_mj`. These violate both the Zero-Float Law (`floating_point_opcodes == 0`) and SBR-2/SBR-3 (frame rate `fps` and game entity `founder_stress` in a stack header) and must be replaced by fixed-point SI fields (`sample_rate_mhz`, `homeostatic_strain_bp`, `world_x_mm`, `rate_uj_per_tick`, `target_duty_bp`, `legacy_distress_bp`, `verified_sweat_equity_uj`).

#### B. Layer 6 Daemons (`src/daemons/col-gatewayd/` & `src/daemons/col-commonsd/`)
1. **`src/daemons/col-gatewayd/gateway_server.hpp` (1,582 lines) & `main.cpp`:**
   * *Strengths:* Correctly enforces `HTTP 405 Method Not Allowed` on mutating verbs (`POST`, `PUT`, `DELETE`, `PATCH`) across `/api/v1/l1/*`, `/api/v1/l2/*`, `/api/v1/l3/*`, `/api/v1/l4/*`, `/api/v1/l5/*`, and `/api/v1/l7/*` (`IsDiagnosticLayerPath()`, lines 545–625).
   * *Inaccuracies & Drift to Fix:*
     * **Drift GW-1 (`is_legacy_sprint10_l5_test` & `/api/v1/command` Backdoors):** Lines 575–581 preserve a hardcoded backdoor allowing direct `POST /api/v1/l5/approvals/y_849201/resolve` and `/api/v1/l5/treaties/.../ratify`, while line 679 exposes `POST /api/v1/command` (`HandleStackCommand`), bypassing the Layer 6 Six-Stage Civic Authorship Pipeline (`Draft -> Ambiguity Halt -> Deterministic Read-Back -> 500ms Hardware Sign`).
     * **Drift GW-2 (Missing Per-Lens `AppCapabilityManifestV1` & Framing Endpoints):** `gateway_server.hpp` serves a single monolithic `/api/v1/snapshot` payload rather than topic-scoped JSON-LD Framing (`/api/v1/l6/frame?lens=pantry|workshop|hearth|forge_studio`) and SHACL shape introspection (`/api/v1/l6/shacl/<intent_type>`) required by the HTTP-like Layer 6 Semantic Daemon architecture (D5, D7).
     * **Drift GW-3 (Missing Unit Localization & Semantic Diff Decompiler):** `col-gatewayd` does not yet expose the deterministic downward SI unit normalizer (converting human craft idioms like hydration %, inches, °F/°C into fixed-point SI `bp`, `um`, `mK` prior to Stage 4 Read-Back) or the upward **Semantic Diff Decompiler** endpoint (`/api/v1/l6/semantic_diffs`) for Layer 4 hard-blocks and Layer 5 Slow-Path jurisprudence.
2. **`src/daemons/col-commonsd/main.cpp` (510 lines):**
   * *Inaccuracies & Drift to Fix:*
     * **Drift COM-1 (Pipe-Concatenated `RicardianTreaty::ComputeCID()`):** Lines 178–187 concatenate `legal_prose + "|" + jsonld_schema + "|" + bpmn_invariants` with an unescaped `"|"` delimiter instead of 64-bit big-endian length-prefixed domain-separated hashing (`"COL-TREATY-V3.1\0" || BE64(|P|) || P || ...`) over `RDFC-1.0` and `RFC 8785 JCS`.
     * **Drift COM-2 (IEEE-754 `double` Fields in `JsonLdIntent` & `ContinuousDoubleAuction`):** Lines 203, 229–240, and 447–478 use `double exergy_mj`, `double price_exergy_mj`, and `double quantity_kwh` instead of 64-bit fixed-point `int64_t exergy_uj` and `uint32_t clearing_ratio_bp`.
     * **Drift COM-3 (Missing Sovereign Library Template Compiler & Anonymous Appetite Aggregator):** `col-commonsd` currently runs only a synthetic 10 Hz double-auction loop; it must host the local **Layer 6 Semantic Daemon** engine: maintaining the local JSON-LD Ontological Graph, compiling turnkey/forked node templates from the Sovereign Libraries down across `l5_l6.sock`, aggregating zero-knowledge-stripped *Pantry* appetite vectors and short-lived intent leases, and decompiling upward `UpwardYieldPacketV31` hard-blocks into human-readable **Semantic Diffs**.

#### C. Layer 5 Daemon (`src/daemons/col-kmsd/kms_assimilation.hpp` & `main.cpp`)
1. *Strengths:* Implements `BaselineExistenceEntitlement` ($B_{\mathrm{baseline}}$ unconditional right to exist) and `CitizenGovernanceStanding` in fixed-point integer SI units (`kcal`, `mK`, `cents`, `bp`), plus 3-stage migrant assimilation ($R_6 \to R_3 \to R_1$) with inviolable $B_t$ survival floor.
2. *Inaccuracies & Drift to Fix:*
   * **Drift KMS-1 (Float Fields & Missing $V_i(t) = 1 + R_i(t)$ Engine):** `MigrantAssimilationState` (lines 45–47) still uses `double bcc_credit_limit_ec`, `double voting_weight`, and `float verified_sweat_equity_mj`. Moreover, `CitizenGovernanceStanding` (lines 453–482) uses a flat `2500 bp` threshold (`can_co_sign_domain_governance`) rather than computing the continuous node membership voting weight $V_{i,\mathrm{bp}}(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)$ across $N=1$, $N=2$, and $N \gg 2$, with continuous reputational entropy $\lambda$ decaying $R_{i,\mathrm{bp}}(t) \to 0$ in Dormant Equilibrium while preserving $B = 10{,}000\,\mathrm{bp}$.
   * **Drift KMS-2 (Missing Enveloping Node Hypervisor & Two-Speed Jurisprudence Evaluator):** `col-kmsd` lacks the **Enveloping Node Hypervisor** engine to manage co-located child nodes sharing physical space, evaluate the **Four Constitutional Pillars** (*Surface Allocation*, *Work Capabilities*, *Process Voice*, *Jurisprudence Rules*), execute **Fast-Path Preemption** (finite lease TTLs + L2 hazard telemetry override), and compile **Slow-Path Semantic Diff Precedents** back into Layer 4.
   * **Drift KMS-3 (Missing Zero-Knowledge Demand Stripping for Dual-Loop Bakery):** `col-kmsd` needs the ZK membership anonymizer that strips `did:peer` from local Layer 6 *Pantry* appetite signals and short-lived pickup intent leases before passing anonymous cohort demand downward to Layer 4 and Layer 3.

#### D. Layer 4 Daemon (`src/daemons/col-execd/execd_self_host.hpp` & `main.cpp`)
1. *Strengths:* Enforces `VerifySoftwareReleasePipeline()` (3-builder reproducible hash consensus, 20-year salvaged hardware RAM budget $\le 512\,\mathrm{MiB}$, zero float opcodes, zero layer-skipping imports, $\ge 10{,}000$ Oasis canary ticks) and 3-tier recursive BOM resolution (`LOCAL_STOCK_OR_FAB` $\to$ `MESH_PEER_BCC_SUBORDER` $\to$ `UPWARD_YIELD_L7_PROCUREMENT`).
2. *Inaccuracies & Drift to Fix:*
   * **Drift EXEC-1 ($10^9$ kJ-vs-MJ Division Bug & Plaintext DID in `execd_self_host.hpp`):** Line 324 divides `required_exergy_uj` by `1000000000ULL` ($10^9$, which is $1\,\mathrm{kJ}$, not $1\,\mathrm{MJ} = 10^{12}\,\mu\mathrm{J}$!), and line 328 writes `"did:peer:steward:l4-execd-bom-resolver"` into `claimant_did`, violating Keyless Layer 4 Blindness (which permits only 24-byte PRF-blinded `ClaimHandle`s).
   * **Drift EXEC-2 (Missing 3-Tier BPMN Hardware Adaptation Cascade & Substrate Drift Hard-Block):** `col-execd` must implement `EvaluateBpmnHardwareAdaptationCascade()` (*Tier 1: SI Parameter Scaling* $\to$ *Tier 2: Macro-Activity Substitution* $\to$ *Tier 3: True-Constraint Hard-Block*) and emit structured `UpwardYieldPacketV31` frames with `YieldReason::SUBSTRATE_DRIFT_ADAPTER_REQUIRED`, `YieldReason::ENVELOPE_LEASE_CONTENTION`, and `YieldReason::SCAVENGED_L7_BLIND_HARDBLOCK`.

#### E. Layer 3, Layer 2, Layer 7, and Swarm Daemons (`col-storaged`, `col-telemetryd`, `col-meshd`, `col-adversaryd`, `col-swarmd`)
1. **`src/daemons/col-storaged/storaged_engine.hpp` & `main.cpp`:**
   * *Strengths:* Pure fixed-point `MerkleArtifactRecord` (32B) and `PairwiseBccChannel` (40B) in `_uj`, plus `AttemptTokenizeBaselineCare()` unconditionally returning `false`.
   * *Gaps to Close:* Add (1) **`ShortLivedIntentLease`** records for anonymous Dual-Loop Bakery/Pantry pickup intent leases with automatic HLC TTL expiry (preventing weekend-detour food waste without nagging notifications); (2) **`ThermodynamicProofRecord`** (`collective:thermodynamicProof`) tracking empirical exergy efficiency, spoilage rates, and `observed_mtbf_sec` to rank open-source franchise blueprint lineages; and (3) **Right-to-Repair Retrofit Stewardship Attestations** (`ProofOfStewardshipRetrofitRecord`) crediting $\Delta V$ / $\Delta R$ when communities publish open Layer 2 replacement PCBs and 3D-printable metric adapters that rescue scavenged Layer 7 appliances from landfill ERC spikes.
2. **`src/daemons/col-telemetryd/airgap_filter.hpp` & `main.cpp`:**
   * *Strengths:* Enforces `HardwareAirgapFilter::Evaluate()` dropping `QUALITY_SIMULATED = 0x01` from physical actuation paths.
   * *Gaps to Close:* Add hardware provenance discrimination for the 3-tier appliance fleet: `QUALITY_SCAVENGED_L7_SHIM = 0x04` (parasitic current-clamp/taped-thermistor shim with high diagnostic uncertainty $\pm 1{,}500\,\mathrm{bp}$ and phantom standby draw), `QUALITY_RETROFIT_HYBRID = 0x08` (open ESP32/RISC-V retrofit controller with medium uncertainty $\pm 350\,\mathrm{bp}$), and `QUALITY_OPEN_SPEC_NATIVE = 0x02` (native `ATECC608A`-signed telemetry with $\pm 50\,\mathrm{bp}$ uncertainty and predictive bearing/RPM wear registers), plus **Domain-Blind Envelope Boundary Sensors** (wall decibels `cB`, branch breaker power `mW`, room thermal `mK`).
3. **`src/daemons/col-meshd/main.cpp`:**
   * *Gaps to Close:* Replace `double rate_per_tick` in `FlowContract` with `int64_t rate_uj_per_tick`, and add DTN gossip propagation for Content-Addressed Sovereign Library templates (`Ontological Graph`, `Orchestration Registry`, `Physics Baseline`) and empirical lineage proofs.
4. **`src/daemons/col-adversaryd/adversary_engine.hpp` & `main.cpp`:**
   * *Gaps to Close:* Convert remaining `double`/`float` fields (`utility_rate_multiplier`, `financial_impact_fiat_usd`, `legacy_distress_index`) to fixed-point integer basis points (`_bp`) and integer cents (`_cents`), and add **`ScavengedHardwareTributeEvent`** modeling the **Layer 7 Tribute Escalation** penalty (fiat parts drain in `cents` + multi-day external courier delay ticks when a scavenged Layer 7 appliance suffers a blind hard-block without local CAD/PCB retrofit artifacts).
5. **`src/daemons/col-swarmd/swarm_engine.hpp` & `main.cpp`:**
   * *Strengths:* Uses pure-integer `SplitMix64` PRNG and settles exact zero-sum `_uj` BCC transfers.
   * *Gaps to Close:* Enforce `ClaimHandle` capability-mask verification on peer task claims, emit anonymous cohort appetite leases + spontaneous weekend-detour pauses to test *The Pantry* and *Dual-Loop Bakery*, and simulate co-located child nodes requesting acoustic/power leases from an Enveloping Node Hypervisor.

#### F. Core Specification Directories (`core/2_membrane/` through `core/7_proxy/`)
* **Directory Naming Note:** The repository houses `core/1_simulation/`, `core/2_membrane/`, `core/2_twin/`, `core/3_ledger/`, `core/4_orchestrator/`, `core/5_governance/`, `core/6_intent/`, and `core/7_proxy/` (note that `core/2_ontological/` and `core/6_commons/` from early drafts correspond to `core/2_membrane/` + `core/2_twin/` and `core/6_intent/`).
* **Legacy Drift in `core/2_twin/TWIN_SPEC.md`, `core/3_ledger/LEDGER_SPEC.md`, `core/4_orchestrator/ORCHESTRATOR_SPEC.md`, `core/5_governance/GOVERNANCE_SPEC.md`, `core/5_governance/trust_gates.json`, `core/6_intent/INTENT_SPEC.md`, and `core/7_proxy/PROXY_SPEC.md`:**
  * Several October 2026 markdown specs (`GOVERNANCE_SPEC.md`, `trust_gates.json`, `LEDGER_SPEC.md`) still contain legacy references to `-1.0` "Social Slashing", floating-point Dijkstra thresholds (`0.85`, `1.85`), or monolithic UI assumptions. All must be updated to v5.0 fixed-point SI schemas, $V_i(t) = 1 + R_i(t)$, Enveloping Node boundary policies, and the 3-tier hardware fleet schemas.

---

### 1.4. Cross-Volume Monograph & Backlog Drift Audit Matrix

| Target Volume / Document | Current Manuscript State | Outdated Assumptions, Inaccuracies & Missing Boundless-Time Concepts (D1–D8) |
| :--- | :--- | :--- |
| **Main Volume (`doc/book_collective/`)** | 13 chapters (`00_preface` to `12_prime_genesis`), Version 1.0 Draft. High literary quality; partially updated for BCC, BPVP, and Tripartite Legal Carapace. | 1. **SBR-5 Airgap Violation ("Living Mirror 60 Hz Ingestion"):** Ch. 1 (§1.3), Ch. 3 (§3.5.3), Ch. 9 (§9.4), Ch. 10 (§10.5), and Ch. 12 (§12.2–12.3) still claim Oasis transitions from a game into a real-world engine ingesting live 60 Hz physical telemetry over `/dev/shm/oasis_telemetry`. Must enforce non-transitionary outward-only SITL (`0x01`) canary demarcation.<br>2. **Deprecated Adversarial "Leeching" Section:** Ch. 10 (§10.2 Pillar 3, lines 43–48) still describes "Macroscopic Infrastructure Leeching: attaching inductive line clamps to 12kV drops into pirate batteries and tapping water mains with saddle valves." Must be excised per `BOOK_TEAM_DRIFT_REPORT.md` and replaced with Stage 1A $\$20\text{k}$ reserve + Scavenged Layer 7 appliance friction.<br>3. **Layer-Skipping Socket Typo:** Ch. 3 (line 370) writes `/run/col/l4_l2.sock` instead of `/run/collective/ipc/l3_l2.sock`.<br>4. **24 vs. 25 Scenarios:** Ch. 11 covers only 24 scenarios ($\alpha$–$\omega$) across 5 Acts, omitting **Scenario Zero (`SCN-ZERO-SOFTWARE`)** and the 6 Horizontal Waves (Waves A–F) / 4 Maturity Stages (1A, 1B, 2, 3).<br>5. **Missing D1–D8 Mechanisms:** Ch. 5 (L4), Ch. 6 (L5), Ch. 7 (L6), and Ch. 8 (L7) must incorporate Scenario Zero Khronos lifecycle, Dormant Equilibrium, $V_i(t) = 1 + R_i(t)$, Dual-Loop Bakery, *The Pantry* vs. *The Workshop* lenses, Polycentric Overlapping Nodes & Enveloping Node Hypervisor, Four Pillars & Two-Speed Jurisprudence, Open-Source Franchising, 3-Tier BPMN Cascade, and Scavenged L7 $\to$ Hybrid $\to$ Open-Spec hardware progression. |
| **Layer 6 Monograph (`doc/book_layer6/`)** | 15 chapters (`00_preface` + Ch. 1–14 across Parts I & II), Ratified v3.1 Companion Monograph. | Already establishes `col-commonsd` + `col-gatewayd`, W3C JSON-LD/SHACL, and the Constellation of Application Lenses across all 25 scenarios (Waves A–F). Needs targeted additions:<br>1. **Ch. 1 & Ch. 10 (*The Pantry* vs. *The Workshop* Split):** Currently groups "Hearth & Pantry Lens" into one kitchen stockpot E-Ink slate. Must elevate ***The Pantry*** as a standalone perishable-entropy lens (biological TTL curves, stock drawdowns, weekend-detour demand throttling, anonymous expiring L3 pickup leases, neighbor surplus sharing) explicitly contrasted against ***The Workshop*** (durable cycles, usage wear, calibration, custody leases) and ***The Bakery / Hearth*** (85% staple / 15% *montage* craft lens).<br>2. **Ch. 2 & Ch. 3 (Societal Compiler/Decompiler & SI Localization Lens):** Explicitly formalize Layer 6 as the downward societal compiler (`L6 -> L5 -> L4`) and upward **Semantic Diff** decompiler (`L4 -> L5 -> L6`), plus the human edge unit-localization transform (hydration %, inches, °F/°C $\leftrightarrow$ canonical fixed-point SI) and the 3 Sovereign Libraries (*Ontological Graph*, *Orchestration Registry*, *Physics Baseline*) for Open-Source Franchising.<br>3. **Ch. 9 (Scenario Zero Khronos Analogy & TeX Asymptote):** Frame Scenario Zero via the Khronos/OpenGL working-group lifecycle, Dormant Equilibrium ("The TeX Asymptote"), and Substrate Drift Semantic Diff wake-ups. |
| **Layer 5 Monograph (`doc/book_layer5/`)** | 15 chapters (`00_preface` + Ch. 1–14 across Parts I & II), Ratified v3.1 Companion Monograph. | Already establishes `col-kmsd`, bilateral `SOCK_SEQPACKET` membranes, `did:peer`, `FROST`, `BBS+`, 24B `ClaimHandle`, Standing Envelopes, and Waves A–F. Needs four structural additions:<br>1. **Ch. 4 & Ch. 6 (Unified Voting Weight $V_i(t) = 1 + R_i(t)$ & Scale Regimes):** Reconcile Orthogonal Bicameralism with the unified node voting equation $V_i(t) = B + R_i(t) = 1 + R_i(t)$ ($10{,}000\,\mathrm{bp} + R_{i,\mathrm{bp}}(t)$) scoped strictly to **Node Membership ($N_s$)** across $N=1$, $N=2$, and $N \gg 2$ ($N > R + 2$ anti-capture crossover), proving immunity against Dormant-Node Single-Maintainer Hijack when $R_i(t) \to 0$.<br>2. **Ch. 4 & Ch. 5 (Polycentric Overlapping Nodes & The Enveloping Node Hypervisor):** Formalize co-located nodes in a single physical space ($N=1$ Studio, $N=1$ Maker Bench, $N=4$ Hearth) importing external L5 templates, wrapped by a domain-blind **Enveloping Layer 5 Node** (*Room/House $\to$ Street $\to$ Bioregional Watershed*) enforcing acoustic (`cB`), electrical (`mW`), thermal (`mK`), and spatial (`mm`) boundary leases.<br>3. **Ch. 1 & Ch. 4 (Four Constitutional Pillars & Two-Speed Jurisprudence):** Explicitly structure L5 around *Surface Allocation*, *Work Capabilities* (onboarding apprentices from $R=0$), *Process Voice*, and *Jurisprudence Rules*, pairing the **Fast Path** (finite lease TTLs + L2 hazard preemption) with the **Slow Path** (unmapped L4 hard-blocks $\to$ L5 $\to$ L6 Semantic Diff $\to$ compiled L4 precedent).<br>4. **Ch. 10 (Dual-Loop Bakery Anonymizer):** Formalize Loop 1 ($N_s$ membership governance) vs. Loop 2 (L5 zero-knowledge identity stripping of $N_p$ *Pantry* appetite vectors and expiring intent leases). |
| **Layer 4 Monograph (`doc/book_layer4/`)** | 15 chapters (`00_preface` + Ch. 1–14 across Parts I & II), Ratified v3.1 Companion Monograph. | Already establishes `col-execd`, float-free WASM, 64B `BpmnTokenFrame`, `L3ResourceLeaseLock`, 5-tier SoC shedding, and Waves A–F. Needs four additions:<br>1. **Ch. 2 & Ch. 4 (3-Tier BPMN Hardware Adaptation Cascade):** Formalize *Tier 1: SI Parameter Scaling* $\to$ *Tier 2: Macro-Activity Substitution* (composable BPMN Call Activities behind strict material contracts) $\to$ *Tier 3: True-Constraint Hard-Block* (escalating to L6 Semantic Diff).<br>2. **Ch. 3 & Ch. 4 (Enveloping Node Boundary Lease Check & Fast-Path Hazard Preemption):** Show how a Maker Bench BPMN workflow requests an acoustic (`cB`) or power (`mW`) lease against the Enveloping Node's Layer 4 guardrail before spinning up a 75 dBA (`750 cB`) spindle, and how L2 hazard telemetry (burst pipe wet-vac) automatically preempts a Studio quiet lease.<br>3. **Ch. 6 & Ch. 10 (Scavenged L7 Hardware Friction vs. Open-Spec Predictive Swaps & Dual-Loop Bakery):** Contrast coarse/laggy L4 state inference and blind mid-batch hard-blocks on shimmed Layer 7 appliances against 5-minute predictive metric swaps on Open-Spec hardware, and formalize the 85% staple / 15% *montage* bakery scheduling loop.<br>4. **Ch. 9 (Scenario Zero Dormant Equilibrium & Substrate Drift):** Model zero-incident WASM dormancy and L2 hardware-drift hard-block $\to$ L5 $\to$ L6 Semantic Diff escalation. |
| **Layer 3 Monograph (`doc/book_layer3/`)** | **Legacy 4-Chapter Stub** (`01_consensus`, `02_cryptographic_primitives`, `03_thermodynamic_tokenomics`, `04_smart_contracts` — ~190 lines total). | **Severe October 2026 Legacy Drift:** Uses "Exergy Tokens ($E_T$)", "FabricationTokens ($T_f$)", "Value Tokens", "Spatial Smart Contracts & NFTs for room access", "Automated Market Makers (AMMs)", "pBFT validator sets & IOTA Tangle", "Adversarial Slashing burning staked tokens", and "Proof of Labor IMU/current worker surveillance."<br>**Action Required:** Complete rewrite into a 14-chapter v3.2 monograph (`col-storaged`: RocksDB WAL + Automerge/Yrs CRDTs + IPLD Merkle-DAGs; PoTW commons exergy accounting in 64-bit SI `_uj`; Physical Demurrage; Asymptotic ERC Firewall $\lambda_{\mathrm{ERC}}$ driving convergence to SI/modular hardware standards; Pairwise Zero-Sum `BCC` & HTLCs; Constitutional Non-Commensurability `AttemptTokenizeBaselineCare() == false`; Anonymous *Pantry* Appetite & Short-Lived Pickup Intent Leases; `collective:thermodynamicProof` empirical blueprint lineage ranking; Right-to-Repair Hybrid Retrofit kits as first-class **Layer 3 Proof of Stewardship**; Waves A–F across all 25 scenarios). |
| **Layer 2 Monograph (`doc/book_layer2/`)** | **Legacy 4-Chapter Stub** (`01_signal_processing`, `02_sensor_modalities`, `03_actuation_relays`, `04_embedded_networking` — ~200 lines total). | **Severe October 2026 Legacy Drift:** Ch. 1 (§1.6) describes "Cryptographic Proof of Labor" using tool Hall-effect/IMU signatures to mint "Value Tokens", and Ch. 2–4 lack the 3-tier Zephyr RTOS MCU hierarchy, 64-bit fixed-point SI ontology, `ActuationEnvelopeV1`, and `HardwareAirgapFilter`.<br>**Action Required:** Complete rewrite into a 14-chapter v3.2 monograph (`col-telemetryd` & `col-meshd`: 3-Tier MCU Hierarchy [STM32H7, ESP32-S3, RP2040/RP2350] under Zephyr RTOS; $2.5\,\mathrm{kV}_{\mathrm{RMS}}$ galvanic isolation; 5-stage Afferent Variety Attenuation & Kalman innovation residuals; 64-bit fixed-point SI metrological core; `ATECC608A` Epoch Merkle Batching; `ActuationEnvelopeV1` & 5 invariant predicates $\mathbf{\Phi}$; `HardwareAirgapFilter` dropping `0x01` SITL frames; **Domain-Blind Enveloping Node Boundary Sensors** [wall decibels `cB`, watts `mW`, particulates]; **3-Tier Hardware Fleet Telemetry** [*Parasitic L2 Shims* on Scavenged L7 gear vs. *Right-to-Repair Open ESP32/RISC-V Retrofit Boards* vs. *Native Open-Spec Predictive Wear Streams*]; Waves A–F across all 25 scenarios). |
| **Layer 1 Monograph (`doc/book_layer1/`)** | 12 chapters (`01_introduction` through `12_multiscale_legacy`), substantial technical prose. | **Targeted Drift & Additions Required:**<br>1. **Ch. 6 & Ch. 7:** Clarify Layer 1a (Physical Reality: zero software, zero firmware, zero keys) vs. Layer 1b (Oasis SITL Shadow Proving Ground: outward-only `0x01` producer, never ingesting live home telemetry). In Ch. 7, update "7-daemon Sovereign Stack" to the 8/9-daemon topology (+`col-gatewayd`, +`col-swarmd`) and note that Scenario Zero inside Oasis models software via its **mild Layer 1/2 thermal-electric and wear footprint** (watt-hours, waste heat into rooms/hydronics, component fatigue).<br>2. **Ch. 4 & Ch. 7:** Add the thermodynamic basis of **Perishable Entropy** (biological TTL decay in *The Pantry*) vs. **Durable Mechanical Wear** (discrete cycle fatigue in *The Workshop*), **Scavenged Layer 7 Planned Obsolescence** (potted boards, glued housings, non-standard fasteners) vs. the **One-Wrench Rule** (M6/M8 metric & Gastronorm/ISO modularity), and physical acoustic/thermal/power boundary coupling across overlapping nodes in a single building envelope. |
| **Layer 7 Monograph (`doc/book_layer7/`)** | **Legacy 8-Chapter + 25-Appendix Stub** (`main.tex` titled *"Strategic Parasitism and the Obsolescence Horizon"*; Ch. 1–8 are 15-line stubs on *"Fiat-Crypto Bridge"*, *"API Parasitism"*, *"Physical Grid Leeching"*, *"Legal Parasitism"*). | **Severe Violation of `BOOK_TEAM_DRIFT_REPORT.md`:** The entire stub monograph is framed around "Strategic Parasitism", "API Parasitism", "Physical Grid Leeching", "Bypassing AML/KYC", and "Fiat-Crypto Bridges" (which violate the inconvertibility between fiat and Exergy Credits).<br>**Action Required:** Retitle to ***Layer 7: The Cooperative Legal Carapace, Transitional Interface, and Hardware Obsolescence Horizon*** and rewrite into a v3.2 monograph covering: the Dual-Membrane Doctrine (`col-adversaryd` on VLAN 40 DMZ over `l6_l7.sock`); Tripartite Legal Chassis (UUNAA § 6 BMAAs, IRC Subchapter T SSAs, UCEA Easements, CLT + 99-yr Ground Lease, Perpetual Purpose Trusts, Brazilian/Lusophone legal carapace equivalents); Mundane Semantic Camouflage & *NAACP v. Alabama* Data Non-Existence; Automatic $\Phi_t = 0$ Bill-Zeroing Shutoff; **Anatomy of Scavenged Layer 7 Hardware Friction** (planned obsolescence, IP locks, *Layer 7 Tribute Escalation* draining fiat on replacement parts, and statutory Right-to-Repair defenses for publishing open Layer 6 retrofit kits); and the 25 Scenario Layer 7 Dual-Mode Reach Appendices (Extractive/Transitional vs. Purely Defensive). |
| **Narrative Novel (`doc/book_fault_tolerance/`)** | 20 chapters (`01_the_dream_and_the_weight` through `20_epilogue`), complete Solarpunk novel. | Verify and annotate narrative touchpoints so future editions harmonize with the technical volumes: Ch. 1 (Gabe's breakfast warming cubby logs against his shift as a homeostatic rotational record, never a priced meal deduction; Genesis SPC legal carapace); Ch. 2 (Elara's offline NFC key-maker and 2-of-3 physical vouching for workshop access while food and shelter remain $100\%$ unconditional at the gate); Ch. 13 (Tobin's turbine runner cast from salvaged truck-axle steel failing under anchor-ice impact vividly dramatizes **Scavenged Layer 7 / Sub-Spec Material Friction** and **Tier 3 True-Constraint Hard-Blocks**, while South Valley's snow-cat rescue of Iron Creek embodies unconditional $B_{\mathrm{baseline}}$ solidarity across $R_6$). |
| **25 Scenarios (`docs/03_SCENARIOS.md` & `docs/scenarios/`)** | Reorganized into 25 scenarios (`Zero` through `Omega`) across Waves A–F and Stages 1A–3, each with `README.md`, `bra/README.md`, `versions/v1_full_stack_spec.md`, `CHANGELOG.md`. | Highly aligned structurally! Needs targeted precision updates across `README.md`, `bra/README.md`, and `v1_full_stack_spec.md` in key scenarios:<br>1. `zero_software`: Add Khronos/OpenGL working-group analogy, 5-phase L4–L6 lifecycle, mild L1/L2 thermal-electric Oasis footprint, **Dormant Equilibrium ("The TeX Asymptote")**, and **Substrate Drift** wake-up via L6 Semantic Diff.<br>2. `gamma_kitchen`: Split ***The Pantry*** (perishable TTL entropy lens, weekend-detour demand throttling, expiring L3 pickup leases) from the ***Hearth / Bakery Craft Lens***, and formalize the **Dual-Loop Bakery** ($N_s$ membership governance vs. $N_p$ anonymous cohort demand + 85% staple / 15% *montage* production split).<br>3. `alpha_fabrication`: Contrast ***The Workshop*** durable lens against *The Pantry*; add **Open-Source Franchising** across the 3 Sovereign Libraries, the **3-Tier BPMN Hardware Adaptation Cascade**, and **Scavenged L7 Fleet $\to$ Right-to-Repair Hybrid Retrofit Kits (first-class L3 Proof of Stewardship) $\to$ Native Open-Spec Fleet**.<br>4. `epsilon_coworking`, `zeta_lodging`, `xi_architecture`, `lambda_cultural`: Add **Polycentric Overlapping Nodes** in one physical space ($N=1$ importing external L5 covenants) and the **Enveloping Node Hypervisor** (*Room/House $\to$ Street $\to$ Bioregional*) enforcing acoustic/power/thermal leases via **Two-Speed Jurisprudence**.<br>5. All 25 Scenarios Section 5: Anchor the scale regimes ($N=1$, $N_s \ge 1, N_p > 1$, $N_s > 1, N_p > 1$) explicitly in $V_i(t) = 1 + R_i(t)$ scoped to Node Membership ($N_s$). |
| **Product Backlog (`SOVEREIGN_STACK_BACKLOG.md`)** | Version 4.0.0-RELEASE (2,338 lines; 9 Epics, 50 Stories, 24 Scenarios across 5 Acts, 8 Daemons). | Needs upgrade to **Version 5.0.0-HORIZON**:<br>1. Upgrade §2 from **24 scenarios across 5 Acts** to **25 scenarios (`Zero` through `Omega`) across 6 Horizontal Waves (Waves A–F) and 4 Maturity Stages (Stages 1A, 1B, 2, 3)**.<br>2. Include `col-swarmd` alongside the 8 core daemons and purge all remaining IEEE-754 floats/`fps`/`founder_stress` from §1.4 UHAI wire structs.<br>3. Add **Epic 10 (`SS-EP10`: Boundless-Time Architecture — L6 Lenses, Enveloping Node Hypervisor, $V_i(t)=1+R_i(t)$, Open-Source Franchising & Scavenged L7 Hardware Progression)** covering D1–D8 in full testable detail. |

---

## PART II: LAYER 6 AS SEMANTIC PROTOCOL & SOCIETAL COMPILER/DECOMPILER (NOT A MONOLITHIC UI)

### 2.1. Layer 6 as an HTTP-Like Semantic Protocol: Shared Local Semantic Daemon vs. Plural Application Lenses

Both Volume 1 Chapter 7 (`doc/book_collective/chapters/07_layer_6_semantic.tex`) and the Layer 6 Companion Monograph (`doc/book_layer6/chapters/01_bilateral_membrane_and_constellation.tex`) must open with the foundational architectural analogy established in Dialogue 5 and Dialogue 7:

> **The HTTP Analogy for Layer 6:** Just as HTTP is not "one giant website to rule them all," but a shared application-layer protocol over which millions of distinct websites operate, **Layer 6 is not a monolithic super-app or single operating-system shell**. Layer 6 is a **semantic protocol and compilation/decompilation boundary**. A single local **Layer 6 Semantic Daemon** (`col-commonsd` paired with `col-gatewayd` on VLAN 30 TLS 1.3 `:8443`) maintains the node's sovereign W3C JSON-LD 1.1 Ontological Graph ($\mathcal{G}_{\mathrm{surface}}$) and communicates strictly downward to Layer 5 (`col-kmsd` over `/run/collective/ipc/l5_l6.sock`) and outward to Layer 7 (`col-adversaryd` over `/run/collective/ipc/l6_l7.sock`), while an open-ended **Constellation of Specialized Application Lenses** ($\mathcal{L}_a : \mathcal{G}_{\mathrm{surface}} \to \mathcal{V}_a$) sits on top.

#### Architectural Invariants of the Local Layer 6 Semantic Daemon (`col-commonsd` + `col-gatewayd`)
1. **Single Downward Semantic Conduit (`l5_l6.sock`):** Application Lenses never open sockets directly to Layer 5 (`col-kmsd`), Layer 4 (`col-execd`), Layer 3 (`col-storaged`), or Layer 2 (`col-telemetryd`). Every lens speaks exclusively to the local Layer 6 Semantic Daemon (`col-gatewayd` / `col-commonsd`), which validates the lens's `AppCapabilityToken` (`granted_rbac_mask`), expands and canonicalizes JSON-LD intents via `RDFC-1.0` and `RFC 8785 JCS`, verifies Stage 4 Deterministic Read-Back digest binding, and routes signed frames downward over `/run/collective/ipc/l5_l6.sock`.
2. **Engine-Agnostic Shared Logic Between Real Households and Oasis (`Layer 1b`):** Anything that is not strictly Layer 1 physical simulation does **not** live inside Oasis's C++ voxel/ECS engine code—it lives in The Collective's Layer 6 protocol space. Consequently, an autonomous agent inside Oasis and a real human household on a suburban lot interact with the **exact same Layer 6 Application Lenses** (*The Pantry*, *The Workshop*, *The Bakery / Hearth*, *Scenario Zero Forge Studio*) backed by the local Layer 6 Semantic Daemon.
3. **Multi-Node Routing Below One Local Daemon:** When a single physical house hosts multiple overlapping Layer 5 nodes—e.g., a Household Hearth ($N=4$), a Solo Studio ($N=1$), and a Maker Bench ($N=1$) wrapped by a House Enveloping Node—all lenses on the steward's devices still talk to the **single local Layer 6 Semantic Daemon**, which routes each signed intent downward through the matching Layer 5 node namespace in `col-kmsd`.

---

### 2.2. Thermodynamic Separation of Application Lenses: *The Pantry* vs. *The Workshop* vs. *The Bakery / Hearth* vs. *Scenario Zero*

A critical revision required in `doc/book_layer6/chapters/01_bilateral_membrane_and_constellation.tex` (Table 1.2), `doc/book_layer6/chapters/10_wave_b_hearth_fabrication_and_transit.tex`, and `docs/scenarios/gamma_kitchen/README.md` is the **explicit separation of *The Pantry* from *The Workshop* and *The Hearth / Bakery***.

Grouping perishables and durable tools into a single generic "inventory UI"—or conflating household larder consumption (*The Pantry*) with communal commissary production (*The Bakery / Hearth*)— obscures two fundamentally different thermodynamic regimes down in Layers 1 and 2:

```
┌────────────────────────────────────────────────────────────────────────────────────────────────────────────────────────┐
│                    THERMODYNAMIC TAXONOMY OF CORE LAYER 6 APPLICATION LENSES OVER col-commonsd                         │
├─────────────────────────┬──────────────────────────────┬──────────────────────────────┬────────────────────────────────┤
│ Layer 6 Lens            │ L1/L2 Thermodynamic Regime   │ Core Ontological Predicates  │ Downward L5/L4/L3 Compilation  │
├─────────────────────────┼──────────────────────────────┼──────────────────────────────┼────────────────────────────────┤
│ **1. The Pantry**       │ **Perishable Biological**    │ `pantry:StockLot`,           │ Emits ZK-stripped anonymous    │
│ (Household & Pod        │ **Entropy (Continuous TTL):**│ `pantry:expiryHlcMs`,        │ cohort appetite vectors,       │
│  Perishable Larder Lens)│ Spoilage curves, biological  │ `pantry:drawdownRateMgPerDay`│ **short-lived pickup intent**  │
│                         │ respiration, cold-chain temp │ `pantry:spoilageHazardBp`,   │ **leases** (`ttl_ms`), and     │
│                         │ (`275150..277150 mK`).       │ `pantry:surplusShareWindowMs`│ pre-spoilage neighbor offers.  │
├─────────────────────────┼──────────────────────────────┼──────────────────────────────┼────────────────────────────────┤
│ **2. The Workshop**     │ **Durable Mechanical Cycles**│ `workshop:ToolAsset`,        │ Checks `Scenario Kappa` BBS+   │
│ (`Scenario Alpha`       │ **(Discrete Usage Wear):**   │ `workshop:cumulativeUseMs`,  │ work capability VCs, locks L3  │
│  Tool Crib & Asset Lens)│ Calendar-agnostic; degrades  │ `workshop:wearIndexBp`,      │ custody leases, and spawns L4  │
│                         │ by spindle hours, thermal    │ `workshop:calibrationDueUse`,│ sharpening/calibration or      │
│                         │ cycles, & mechanical torque. │ `workshop:fleetTier` (1..3)  │ metric replacement part jobs.  │
├─────────────────────────┼──────────────────────────────┼──────────────────────────────┼────────────────────────────────┤
│ **3. The Bakery/Hearth**│ **Stoichiometric Thermal**   │ `hearth:RecipeBatch`,        │ Merges L3 anonymous cohort     │
│ (`Scenario Gamma`       │ **Transformation:**          │ `hearth:stapleAllocationBp`  │ appetite + L2 shelf clearance; │
│  Culinary Craft Lens)   │ Bigelow $F_0$ lethality      │ (`8500 bp`),                 │ schedules **85% staples / 15%  │
│                         │ (`>=347150 mK`), fermentation│ `hearth:montageAllocationBp` │ *montage* experiments** under  │
│                         │ acidity (`<=4600 mpH`).      │ (`1500 bp`), `recipeBom`.    │ $N_s$ guild governance.        │
├─────────────────────────┼──────────────────────────────┼──────────────────────────────┼────────────────────────────────┤
│ **4. Scenario Zero**    │ **Autopoietic Digital Spec** │ `zero:SoftwareArtifact`,     │ Traverses 5-phase Khronos L4–  │
│ (**Forge Studio** &     │ **+ Mild L1/L2 Footprint:**  │ `zero:AppCapabilityManifest`,│ L6 BPMN lifecycle; wakes from  │
│  Working-Group Lens)    │ Server rack `mW`/`uJ`, waste │ `zero:reproducibleHash3Arch`,│ **Dormant Equilibrium** on L2  │
│                         │ heat `mK` ($\ge 8000\,\text{bp}$ reuse).│ `zero:dormantEquilibriumFlag`│ **Substrate Drift** diffs.     │
└─────────────────────────┴──────────────────────────────┴──────────────────────────────┴────────────────────────────────┘
```

#### Deep Dive: How *The Pantry* Solves the "Spontaneous Weekend Detour" Problem Without Surveillance
In Dialogue 4 and Dialogue 5, a classic physical-world coordination hazard arises: suppose forty neighbors express a standing preference for Saturday sourdough, and a sunny weekend inspires half of them to head spontaneously for the mountains—exactly as Dr\_Sofia's boundless-time ethos encourages. If the bakery bakes forty loaves on a rigid linear schedule, twenty loaves become Layer 1 food waste; conversely, if the system nags citizens with Friday afternoon push notifications ("Confirm your bread pickup within 2 hours or lose your slot!"), Layer 6 degenerates back into an anxiety-inducing corporate calendar manager.

*The Pantry* solves this thermodynamically through **Asynchronous Detour Absorption** and **Two-Tier Demand Signaling**:
1. **Ambient Taste Profiles vs. Firm Short-Lived Pickup Intent Leases:**
   * *Ambient Taste & Dietary Rhythm Profile:* Stored privately inside *The Pantry*'s local Domain A/B graph (e.g., prefers seeded sourdough and split-pea tiffins, zero-knowledge celiac/peanut exclusion mask). Used only to shape long-horizon crop planting (`Scenario Gamma` / `Eta`) and seasonal flour stocks.
   * *Short-Lived Auto-Expiring Pickup Intent Leases (`L3AppetiteIntentLease`):* Near-term production is driven not by static weekly pledges, but by *The Pantry* acting as a **thermodynamic buffer**. Layer 2 shelf/fridge load cells and optical/NFC container checks climb through Layers 3, 4, and 5 into the local Layer 6 daemon. Only when household bread, milk, or tiffin stock actually crosses its local replenishment curve does *The Pantry* emit an anonymous, short-lived Layer 3 demand lease (`lease_ttl_ms = 43,200,000` [12 hours]).
2. **Automatic Detour Throttling With Zero Calendar Surveillance:**
   * If a steward spontaneously vanishes into the mountains for the weekend, local Layer 2 shelf drawdowns pause automatically. Because stock remains above the replenishment threshold (or because any unrenewed near-term pickup intent lease expires silently at `expiry_hlc`), *The Pantry* automatically throttles outbound bakery demand—**zero GPS tracking, zero calendar inspection, and zero confirmation alerts required**.
3. **Pre-Spoilage Neighbor Surplus Sharing:**
   * Conversely, if a perishable item in *The Pantry* approaches its biological TTL curve while the steward is away or full, *The Pantry*'s standing Layer 5 rule can automatically post an anonymous Ring $R_1$ surplus offer (`L3SurplusOffer`) so a neighbor's Pantry claims the milk or greens before they decay into Layer 1 waste.

---

### 2.3. Zero-Surveillance Local Need Capture & The Dual-Loop Bakery Architecture

Volume 1 Chapter 7 (`07_layer_6_semantic.tex`), `doc/book_layer6/chapters/10_wave_b_hearth_fabrication_and_transit.tex`, `doc/book_layer5/chapters/10_wave_b_hearth_energy_and_transit.tex`, and `docs/scenarios/gamma_kitchen/README.md` must canonize the **Dual-Loop Bakery Architecture** from Dialogue 4:

```mermaid
flowchart TB
    subgraph CitizenNode["Citizen Household Node (The Pantry Lens)"]
        C_L6["Layer 6: The Pantry Lens<br/>Local Dietary Rhythms, Taste Notes & Stock TTL"]
        C_L5["Layer 5: Local col-kmsd<br/>Strips Identity via BBS+ ZK Membership Proof"]
        C_L4["Layer 4: Local col-execd<br/>Emits Anonymous Appetite Vector & Short-Lived Lease"]
        C_L6 -->|l5_l6.sock| C_L5 -->|l4_l5.sock| C_L4
    end

    subgraph SharedLedger["Layer 3: Thermodynamic & Demand Ledger (col-storaged)"]
        L3_DEMAND["Anonymous Cohort Appetite Weather-Map<br/>+ Auto-Expiring Pickup Intent Leases (Zero DIDs)"]
        L3_CLEAR["Batch Clearance, Spoilage & Oven Exergy Ledger (uJ, mg)"]
    end

    subgraph BakeryNode["Neighborhood Bakery / Hearth Node (N_s Active Bakers)"]
        B_L1["Layer 1: Physical Ovens, Loaves & Pickup Shelves"]
        B_L2["Layer 2: Oven Watt-Hour Meters, Loaf Temp Probes<br/>& Shelf-Clearance Load Cells (col-telemetryd)"]
        B_L4["Layer 4: Bakery col-execd<br/>85% Verified Staples / 15% Montage Experiments"]
        B_L5["Layer 5: Bakery Guild col-kmsd<br/>Scoped strictly to N_s Members: V_i(t) = 1 + R_i(t)"]
        B_L6["Layer 6: Bakery Craft Lens<br/>Aggregated Taste Shifts & Montage Feedback"]
        B_L1 --> B_L2
        B_L4 -->|l4_l5.sock| B_L5 -->|l5_l6.sock| B_L6
        B_L6 -->|Recipe/Schedule Ratification| B_L5 -->|Compiled BPMN| B_L4
    end

    C_L4 -->|l3_l4.sock| L3_DEMAND
    B_L2 -->|l2_l3.sock| L3_CLEAR
    L3_DEMAND -->|l3_l4.sock| B_L4
    L3_CLEAR -->|l3_l4.sock| B_L4
```

#### Key Constitutional Guarantees of the Dual-Loop Bakery
1. **Strict Separation of Craft Governance ($N_s$) from Community Appetite ($N_p$):**
   * The 500 neighborhood bread eaters ($N_p$) **never vote** on the bakery's starter hydration, oven schedules, or internal administration. Governance voting weight $V_i(t) = 1 + R_i(t)$ inside the bakery node belongs exclusively to the $N_s$ active member-bakers of that node.
   * Instead, the $N_p$ community feeds the bakery with **zero-surveillance demand information**: how much bread is needed, what nutritional/allergen profiles must be served, and which flavors resonate.
2. **Defeating Both Surveillance Capitalism and Authoritarian Central Planning:**
   * Layer 7 platforms harvest identity-linked behavioral exhaust to manufacture urgency (timed discounts, scarcity nudges). 20th-century central planning erased personal taste altogether by dictating standardized rations from above.
   * In Layer 6, need capture happens on the citizen's own local-first node as sovereign self-reflection (*The Pantry*), emitting only ZK-anonymized cohort appetite weather-maps to surrounding producers without ever exposing *who* asked for rye.
3. **Protecting the Bakers' *Montage* (The 85% Staple / 15% Experiment Split):**
   * Because the community transmits *aggregated need and taste vectors* rather than micromanaging recipes, the bakery's Layer 5 guild retains full creative agency over how to answer that signal.
   * By constitutional convention in `Scenario Gamma`, culinary guilds dedicate **$8{,}500\,\mathrm{bp}$ ($85\%$) of their Layer 4 oven/kettle schedule** to verified neighborhood staples (sourdough, seeded rye, morning rolls, split-pea baseline tiffins) and reserve **$1{,}500\,\mathrm{bp}$ ($15\%$) of capacity for Dr\_Sofia's compositional *montage***: unrequested culinary experiments (miso-buckwheat loaves, wild-ferment focaccia).
   * Nobody had to request the surprise loaf beforehand; Layer 2 shelf-pickup load cells and optional anonymous Layer 6 taste notes immediately tell the bakers whether that happy accident cleared the shelf and deserves a permanent Layer 4 workflow slot.

#### C++20 Wire Specification for Anonymous Cohort Appetite & Short-Lived Pickup Intent Leases
The following fixed-point struct must be added to `src/daemons/col-storaged/storaged_engine.hpp` and `doc/book_layer6/chapters/10_wave_b_hearth_fabrication_and_transit.tex`:

```cpp
namespace collective::l3 {

enum class DemandCommitmentTier : uint8_t {
    AMBIENT_TASTE_AFFINITY     = 0, // Soft seasonal preference (non-binding forecast)
    SHORT_LIVED_PICKUP_LEASE   = 1, // Firm near-term Pantry drawdown lease (auto-expires)
    MONTAGE_TASTE_FEEDBACK     = 2  // Post-pickup optional anonymous rating on 15% experiment
};

/**
 * @brief Zero-Surveillance Layer 3 Cohort Appetite & Auto-Expiring Pickup Lease.
 *
 * Stripped of all personal DIDs by local Layer 5 (col-kmsd) via BBS+ ring-membership ZKP
 * before crossing l4_l5.sock -> l3_l4.sock. Strictly 64 bytes (1 cache line), zero floats.
 */
struct alignas(64) AnonymousAppetiteLeaseV50 {
    uint64_t lease_nonce_hash{0};         // [0..7]   Unlinkable PRF lease token
    uint64_t target_need_cid_prefix{0};   // [8..15]  e.g. need:sourdough_rye / need:pea_soup
    uint64_t issued_hlc_ms{0};            // [16..23] Issue timestamp (HLC ms)
    uint64_t expiry_hlc_ms{0};            // [24..31] Auto-expires on weekend detour!
    uint64_t zk_ring_membership_tag{0};   // [32..39] Verifies valid R1 neighbor without DID
    uint32_t requested_mass_mg{0};        // [40..43] Requested portion mass in milligrams
    uint32_t allergen_exclusion_mask{0};  // [44..47] Bitmask for BBS+ anaphylactic disjointness
    uint16_t taste_affinity_bp{5000};     // [48..49] 0..10000 bp flavor resonance
    uint16_t target_cohort_zone_id{1};    // [50..51] Coarse neighborhood delivery porch cluster
    DemandCommitmentTier tier{DemandCommitmentTier::SHORT_LIVED_PICKUP_LEASE}; // [52] (1B)
    uint8_t  auto_throttled_by_detour{0}; // [53]     1 if L2 Pantry consumption paused (1B)
    uint8_t  quality_flags{0x02};         // [54]     0x02=HardwareRoot, 0x01=Simulated (1B)
    uint8_t  reserved_pad[9]{0};          // [55..63] Explicit cache-line padding (9B)
};
static_assert(sizeof(AnonymousAppetiteLeaseV50) == 64,
              "AnonymousAppetiteLeaseV50 must occupy exactly 1 cache line (64 bytes).");

} // namespace collective::l3
```

---

### 2.4. Layer 6 as Societal Compiler (`L6 -> L5 -> L4`), Semantic Diff Decompiler (`L4 -> L5 -> L6`), and Human Edge SI Localization Lens

Dialogue 7 and Dialogue 8 sharpen the boundary between Layers 4–5 and Layer 6:
* **Layers 4 and 5 are cybernetic and computational (`col-execd` and `col-kmsd`):** They execute formal state machines, capability bitmasks, lexicographic resource leases, and fixed-point SI invariants. They are **not** designed for direct human interaction.
* **Layer 6 (`col-commonsd` + Application Lenses) carries 100% of the semantics of human meaning:** It acts as a **societal compiler** in the downward direction and a **societal decompiler** in the upward direction.

#### 1. The Downward Societal Compiler ($\Pi_{\mathrm{down}} : \text{L6 Human Intent} \to \text{L5 Policy AST} \to \text{L4 BPMN/WASM}$)
When a steward instantiates a turnkey node template from the Sovereign Libraries (e.g., a Burger Kitchen or Woodshop blueprint) or forks a local menu/hour rule in a Layer 6 lens:
1. **Human Edge Unit Localization ($\mathcal{U}_{\mathrm{loc}} \to \mathrm{SI}_{\mathrm{fixed}}$):**
   * A baker may think in **baker's hydration percentages** ($78\%$ hydration), an older carpenter may measure reclaimed timber in **imperial inches** ($2 \times 6\,\text{in}$), a cook may read a legacy recipe in **degrees Fahrenheit** ($165\,^\circ\mathrm{F}$), or an acoustician may think in **decibels A-weighted** ($42\,\mathrm{dBA}$).
   * Layer 6 never forces humans to do mental millikelvin or microjoule arithmetic, nor does the stack maintain 15 incompatible measuring systems inside its cybernetic core.
   * The Application Lens accepts cultural or craft idioms at the human input edge and deterministically compiles them into **canonical 64-bit fixed-point SI integers** before Stage 4 Read-Back and signature:
     * $78.00\%$ hydration $\longrightarrow 7{,}800\,\mathrm{bp}$
     * $1.50\,\text{inches} \longrightarrow 38{,}100\,\mu\mathrm{m}$ ($38.1\,\mathrm{mm}$)
     * $165.2\,^\circ\mathrm{F}$ ($74.0\,^\circ\mathrm{C}$) $\longrightarrow 347{,}150\,\mathrm{mK}$
     * $42.0\,\mathrm{dBA} \longrightarrow 420\,\mathrm{cB}$
     * $1.30\,\mathrm{kWh} \longrightarrow 4{,}680{,}000{,}000{,}000\,\mu\mathrm{J}$
   * Stage 4 Deterministic Read-Back displays **both** the localized human expression and the exact canonical SI integer commitment (`"Hold core temp >= 74.0 °C (165.2 °F / 347,150 mK) for 120 s (120,000 ms)"`).
2. **Delta Recompilation (`L6 -> L5 -> L4`):**
   * When a steward forks a turnkey blueprint in Layer 6 (e.g., swapping beef patties for black-bean mushroom patties or changing quiet hours), `col-commonsd` computes the structural AST diff against `parentBlueprintCid` and compiles **only the ratified delta** down into Layer 5 (`PolicyBundle_CID` over `l5_l6.sock`) and Layer 4 (`workflow_def_cid` parameter bindings over `l4_l5.sock`), leaving verified Bigelow sanitation and LOTO safety gates untouched.

#### 2. The Upward Societal Decompiler ($\Pi_{\mathrm{up}}^{\mathrm{diff}} : \text{L4 Hard-Block} \to \text{L5 Escalation} \to \text{L6 Semantic Diff}$)
When Layer 4 (`col-execd`) hits a boundary it cannot resolve autonomously, it emits a compact binary `UpwardYieldPacketV31` across `l4_l5.sock` to `col-kmsd`. If Layer 5's standing policy envelopes and Fast-Path preemption rules cannot auto-resolve the yield, `col-kmsd` escalates the frame across `l5_l6.sock` (`0x0602 L5_ESCALATE_DECISION_DOCKET`) to `col-commonsd`.

`col-commonsd` then executes **Semantic Diff Decompilation**—translating low-level machine state, register hashes, and bytecode indices into a human-understandable **Layer 6 Semantic Diff Card** across four canonical hard-block classes:

| Hard-Block Origin (D2, D6, D8) | Layer 4 / Layer 5 Machine Yield State | Decompiled Layer 6 Semantic Diff Presented to Stewards |
| :--- | :--- | :--- |
| **1. Substrate Drift (D2)** | `SUBSTRATE_DRIFT_ADAPTER_REQUIRED`: L2 sensor revision `0x04` reports capacitance frame outside WASM ABI schema `v1.2`. | *"Hardware Drift Detected on Backyard Soil Probe #2: New ESP32-S3 moisture board emits 24-bit dielectric frames incompatible with `wf:pea_cultivation v1.2`. [Open Scenario Zero RFC to build & ratify L2->L4 adapter] or [Fallback to Manual Observation]."* |
| **2. Envelope Lease Contention (D6)** | `ENVELOPE_LEASE_CONTENTION`: Maker Bench requests `750 cB` (`75 dBA`) spindle lease; House Envelope holds active `420 cB` (`42 dBA`) Studio quiet lease. | *"Acoustic Boundary Conflict in House Envelope: Maker Bench CNC cut (75 dBA) exceeds the 42 dBA ceiling while Solo Studio holds an active recording lease (expires in 38m). [Queue CNC Cut for 14:00], [Attest Acoustic Enclosure Closed (-35 dBA)], or [Propose Envelope Exception]."* |
| **3. Unmapped Jurisprudence Conflict (D6 Slow Path)** | `UNMAPPED_POLICY_CONFLICT`: Two Tier-4 workflows request conflicting weekend courtyard use with no prior precedent rule. | *"Unmapped Courtyard Contention (Slow-Path Precedent Vote): Ceramic Kiln Unloading and Children's Puppet Rehearsal both request Saturday 10:00 Courtyard lease. Ratifying a resolution will compile a permanent Layer 4 tie-breaker precedent so you never vote on this again."* |
| **4. True-Constraint Hardware Hard-Block (D8 Tier 3)** | `TRUE_CONSTRAINT_HARDWARE_GAP`: Turnkey Burger Kitchen blueprint requires cold storage $\le 277{,}150\,\mathrm{mK}$ ($4.0\,^\circ\mathrm{C}$); L2 Twin has only ambient larder ($291{,}150\,\mathrm{mK}$). | *"Blueprint Instantiation Halted — Missing Cold-Chain Constraint: Turnkey Burger Kitchen requires >= 120 L cold storage at <= 4.0 °C (277,150 mK) for patty food safety. Local L2 Digital Twin reports no refrigeration below 18.0 °C. [Bind Neighbour R1 Cold-Room Lease], [Procure/Retrofit Cooler], or [Switch to Shelf-Stable Dry-Bean Menu Fork]."* |

---

### 2.5. Scenario Zero (`SCN-ZERO-SOFTWARE`) as an OpenGL/Khronos-Style Governed Layer 6 Object

In Dialogue 1, the user clarified a pivotal architectural truth about Oasis and Scenario Zero:
* **Oasis does not compile itself inside the simulation, nor does it emulate software instructions at Layer 1.**
* Rather, **Oasis is the canonical example of a governed Layer 6 Software Object** whose institutional care is entrusted to a dedicated **Layer 5 Governance Node** (working group)—just as **OpenGL** is a specification cared for by the **Khronos Group**.
* Because Oasis is **Scenario Zero**, it models **how a raw community need for software becomes a governed Layer 6 software artifact** across The Collective.

Both `doc/book_layer6/chapters/09_wave_a_meta_and_homeostasis.tex`, `doc/book_layer5/chapters/09_wave_a_meta_and_homeostasis.tex`, `doc/book_layer4/chapters/09_wave_a_meta_and_homeostasis.tex`, and `docs/scenarios/zero_software/README.md` must present the **Five-Phase Khronos/OpenGL Stack Traversal for Scenario Zero**:

1. **Phase 1 — Friction to RFC (Layer 2 & Layer 3 $\to$ Layer 6 Requirement Artifact):**
   * A neighborhood or bioregion encounters a coordination bottleneck—for instance, dispatching shared cargo trikes (`Scenario Beta`) or balancing microgrid battery loads (`Scenario Upsilon`).
   * The coordination waste surfaces as Layer 2 telemetry anomalies and Layer 3 Ecological Replacement Cost ($\lambda_{\mathrm{ERC}}$) spikes, prompting affected nodes to publish a **Layer 6 Requirement Artifact (`SoftwareRequirementRfcIntent`)** defining the problem scope, target memory footprint ($\le 512\,\mathrm{MiB}$), and safety invariants.
2. **Phase 2 — Working Group Charter (Layer 5 Subsidiarity $\to$ Layer 4 Scenario Zero Binding):**
   * Through Layer 5 liquid democracy and subsidiarity, interested stakeholders charter a dedicated **Stewardship Node**—a Khronos-style working group whose members hold $V_i(t) = 1 + R_i(t)$ voice—bound to Scenario Zero's BPMN lifecycle in Layer 4.
3. **Phase 3 — Inception and Build (Layer 4 Conformance BPMN + Layer 2 Thermal-Electric Metering + Layer 3/5 $\Delta V / \Delta R$):**
   * Layer 4 (`col-execd`) executes Scenario Zero's scoping, code review, hermetic 3-architecture reproducible build (`x86_64`, `aarch64`, `riscv64`), and $10{,}000$-tick canary conformance BPMN workflows.
   * Simultaneously, Layer 2 (`col-telemetryd`) meters workstation and server rack electrical draw (`mW` / `uJ`) and hydronic waste-heat recovery ($\ge 8{,}000\,\mathrm{bp}$ captured into domestic hot water or greenhouses), while Layer 3 records verified thermodynamic compute proofs and Layer 5 credits domain Reputational Wealth $\Delta R_i(t)$ upon verified milestones.
4. **Phase 4 — Spec Ratification (Layer 4 Gates Pass $\to$ Layer 5 Ratifies Content-Addressed Layer 6 Software Artifact):**
   * Once Layer 4 deterministic conformance gates pass (`floating_point_opcodes == 0`, `layer_skipping_imports == 0`, `external_network_calls == 0`, 3-builder SHA-256 consensus, and zero Studio Conscience Vetoes), the Layer 5 Working Group ratifies an immutable, content-addressed **Layer 6 Software Artifact (`SoftwareAgoraPackageManifest`)** into the Ontological Graph alongside its plain-language **Capability Nutrition Label (`AppCapabilityManifestV1`)**.
5. **Phase 5 — Servicing, Operations, Dormant Equilibrium & Fork Migration:**
   * Adopting subnets execute Layer 4 deployment, patching, and incident BPMN loops, metering server rack watt-hours and room cooling loads at Layer 2 while routing bug reports or hardware-drift hard-blocks back up to Layer 5.
   * If the software reaches rock-solid maturity (**The TeX Asymptote**), incidents drop to zero, working-group reputation $R_i(t)$ decays to baseline $B = 1$, and the node rests in **Dormant Equilibrium** until **Substrate Drift** wakes it.
   * Conversely, if an active Layer 5 working group stagnates or ignores Layer 4 incident escalations while faults pile up, communities exercise constitutional fork freedom—migrating their Layer 5 consensus to a rival Layer 6 fork with healthier stewardship.

#### Why Physical-Footprint Simulation Is Enough Inside Oasis (`Layer 1b`)
Inside Oasis's simulated world (`Layer 1b`), software requires **zero inner functional binary emulation**:
* At **Layers 1 and 2**, a running program inside Oasis is simply server and workstation hardware drawing electrical power (`mW`), rejecting thermal watts (`mK`) into a server closet or hydronic loop, wearing out cooling fans and SSDs, and periodically generating maintenance tasks for an autonomous agent.
* At **Layers 4, 5, and 6**, its organizational lifecycle runs as full-fidelity BPMN workflows, working-group votes ($1 + R_i(t)$), and Layer 6 Software Artifacts.
* Oasis never needs to execute an inner transit-routing binary to test whether a settlement's software ecosystem is viable; it only needs to track whether the local Layer 5 working group staffs Layer 4 servicing queues, keeps server rooms cooled, and justifies its continuous Layer 3 exergy draw through measurable physical savings elsewhere in the settlement.


---

# Part III: Layer 5 Heavy Constitutional Kernel, Universal Baseline & Enveloping Node Hypervisor

## 3.1 The Unified Constitutional Voting Weight Formula $V_i(t) = B + R_i(t)$ and Dormant Equilibrium ("The TeX Asymptote")

Both **Volume 1 (`doc/book_collective/chapters/06_layer_5_governance.tex` [Vol. 1 Ch. 7 counting Preface])** and the **Layer 5 Monograph (`doc/book_layer5/layer5_generation_guide.md` and `doc/book_layer5/chapters/00_preface.tex` through `14_wave_f_health_shock_and_decoupling.tex`)** must elevate the **Universal Civic Baseline ($B = 1$)** and **Reputational Entropy ($\lambda > 0$)** to first-class constitutional laws of the `col-kmsd` state machine.

### 1. The Pure-Meritocracy Vulnerability in Dormant Commons
In any domain-specific node—whether a software library (`SCN-ZERO-SOFTWARE`), an acoustic tooling repository (`SCN-LAMBDA-CULTURAL`), or a precision metallurgy kiln (`SCN-ALPHA-FAB` / `SCN-THETA-FOUNDRY`)—stewardship activity naturally follows an **S-curve of thermodynamic and functional maturity**:
1. **High-Velocity Founding Phase:** Architects and operators resolve dozens of Layer 4 BPMN workflows per week, accumulating large domain-specific Proof of Stewardship weights $R_i(t)$.
2. **Dormant Equilibrium ("The TeX Asymptote"):** Like Donald Knuth's $\TeX$ typesetting engine, a well-engineered cyber-physical node or software protocol eventually converges toward near-zero defects. New Layer 4 maintenance tickets become rare.
3. **Exponential Reputational Entropy ($\lambda$):** Because Layer 3 and Layer 5 apply an explicit temporal decay constant $\lambda > 0$ (half-life $\tau_{1/2} = \frac{\ln 2}{\lambda}$, e.g., 180 or 365 days) to all historical Proof of Stewardship scores to prevent permanent gerontocracy:
   $$R_i(t) = R_i(t_0)\cdot e^{-\lambda (t - t_0)} + \int_{t_0}^{t} \dot{r}_i(\tau)\,e^{-\lambda(t - \tau)}\,d\tau$$
   During Dormant Equilibrium ($\dot{r}_i(\tau) \to 0$), every founding member's historical stewardship score decays asymptotically toward zero:
   $$\lim_{t \to \infty} R_i(t) = 0 \quad \forall i \in \mathcal{M}_{\mathrm{node}}$$
4. **The Dormant-Node Single-Maintainer Hijack Failure Mode:** Under a pure meritocracy ($V_i(t) = R_i(t)$ with $B = 0$), when $\sum_{j} R_j(t) \to \epsilon \approx 0$, a single opportunistic actor who commits one trivial patch or runs one minor calibration cycle ($\Delta R_{\mathrm{attacker}} = 0.05$) instantaneously captures nearly $100\%$ of the node's Layer 5 voting weight:
   $$\frac{V_{\mathrm{attacker}}(t)}{\sum_{j} V_j(t)} = \frac{0.05}{0.05 + N\cdot \epsilon} \xrightarrow{\epsilon \to 0} 1.00$$
   The attacker can then unilaterally rewrite the node's Layer 5 Ricardian covenants, expropriate physical tool custody, or inject hostile dependencies into a mature commons while its 50 active dependents have zero constitutional defense.

### 2. The Unified Layer 5 Constitutional Voting Weight Law
To make Dormant-Node Single-Maintainer Hijack mathematically impossible while preserving domain-earned technical authority during active operations, `col-kmsd` enforces the **Unified Constitutional Voting Weight Law**:
$$V_i(t) = B + R_i(t) = 1 + R_i(t)$$
In deterministic 64-bit integer basis points (`10,000 bp = 1.0000 unit`):
$$V_{i,\mathrm{bp}}(t) = B_{\mathrm{bp}} + R_{i,\mathrm{bp}}(t), \qquad B_{\mathrm{bp}} = 10{,}000\,\mathrm{bp}$$
where:
* **$B = 1$ ($B_{\mathrm{bp}} = 10{,}000\,\mathrm{bp}$) is the Non-Decaying Universal Civic Baseline:** Bestowed automatically upon every human member $i \in \mathcal{M}_{\mathrm{node}}$ who holds an active Layer 4/5 operational dependency or membership stake in the node ($N_s$). $B$ **never decays** ($\frac{dB}{dt} = 0$).
* **$R_i(t) \ge 0$ ($R_{i,\mathrm{bp}}(t) \in [0, R_{\max,\mathrm{bp}}]$) is the Domain-Scoped Proof of Stewardship Bonus:** Earned exclusively through cryptographically verified Layer 2/3/4 physical or epistemic work within that specific node's ontology and subject to exponential decay $\lambda$.

### 3. Theorem: Immunity to Dormant-Node Capture
Under $V_i(t) = 1 + R_i(t)$, as a mature node of $N$ members enters Dormant Equilibrium ($R_j(t) \to 0$ for all $j \in \{1,\dots,N\}$):
$$\lim_{R_j \to 0} V_j(t) = B = 1 \implies \sum_{j=1}^{N} V_j(t) = N \cdot B = N$$
If a single actor performs an isolated maintenance event yielding $\Delta R_{\mathrm{attacker}}$, their share of the node's total constitutional voting weight is bounded strictly by:
$$\frac{V_{\mathrm{attacker}}(t)}{\sum_{j=1}^{N} V_j(t)} = \frac{1 + \Delta R_{\mathrm{attacker}}}{N + \Delta R_{\mathrm{attacker}}}$$
For a mature node with $N = 50$ dependent members and $\Delta R_{\mathrm{attacker}} = 0.5$, the actor holds only $\frac{1.5}{50.5} \approx 2.97\%$ of the governance weight—far below any constitutional supermajority threshold ($\theta_{\mathrm{constitutional}} \ge 66.7\%$). The node gracefully and automatically transitions from **Merit-Weighted Active Engineering** during high-churn development to **One-Member-One-Vote Civic Custody** during Dormant Equilibrium, without requiring a single manual governance mode switch.

---

## 3.2 Scale Regimes Across All 25 Scenarios: $N=1$, $N=2$, $N \gg 2$, and Liquid Democracy Turnout

Every chapter of `doc/book_layer5` and every scenario specification in `docs/scenarios/` must evaluate how $V_i(t) = 1 + R_i(t)$ behaves across the three structural scale regimes:

| Scale Regime | Member Count ($N_s$) | Mathematical Behavior of $V_i(t) = 1 + R_i(t)$ | Constitutional Mechanics & Scenario Archetypes |
| :--- | :--- | :--- | :--- |
| **Regime I: Solo Genesis Node** | $N_s = 1$ | $V_1(t) = 1 + R_1(t) = 100\%$ of local node weight regardless of $R_1(t)$ | **Zero-Friction Autonomy:** A lone founder or solo crafter (e.g., Maya in `SCN-ALPHA-FAB`, Marcus's personal violin luthier bench in `SCN-LAMBDA-CULTURAL`, or a 1-person bedroom studio in `SCN-TAU-GENESIS`) enjoys $100\%$ sovereign control over their own node's internal Layer 5 policies from Day 0 ($R_1(0)=0 \implies V_1(0)=1$). Yet they are **not above the law**: to operate in shared space or use shared tools, their $N=1$ node must still import external Layer 5 tool covenants and satisfy the Enveloping Node Hypervisor's spatial/acoustic/power boundary leases (§3.4). |
| **Regime II: Dyadic Collaboration** | $N_s = 2$ | $V_1(t) = 1 + R_1(t)$, $V_2(t) = 1 + R_2(t)$ | **Mentor-Apprentice Asymmetry & Fork Freedom:** When a veteran operator ($R_1 = 2.0 \implies V_1 = 3.0$) onboards an apprentice ($R_2 = 0.0 \implies V_2 = 1.0$, e.g., `SCN-KAPPA-APPRENTICESHIP`), the veteran holds $75\%$ operational weight to prevent rookie safety catastrophes while the apprentice immediately holds a $25\%$ civic baseline floor. If two co-founders with similar stewardship ($R_1 \approx R_2$) deadlock on creative direction (e.g., `SCN-ZERO-SOFTWARE` or `SCN-LAMBDA-CULTURAL`), Layer 5 does not force artificial tie-breaking tyranny; instead, it guarantees **Frictionless Ontological Forking** (forking the JSON-LD software repo or splitting time-division multiplex slots on the shared physical surface). |
| **Regime III: Polycentric Community Commons** | $N_s \gg 2$ | Total Civic Floor $= N_s \cdot B = N_s$; Total Merit $= \sum_{i=1}^{N_s} R_i(t)$ | **The Anti-Capture Crossover ($N_s > R_{\max} + 2$):** In a multi-member commons (`SCN-GAMMA-KITCHEN`, `SCN-BETA-TRANSIT`, `SCN-ZETA-LODGING`), even the highest-reputation master engineer ($R_{\max}$) cannot unilaterally override the collective civic baseline once the active membership $N_s$ exceeds $R_{\max} + 2$. Conversely, a newcomer cannot override technical safety parameters because operational calibration thresholds require domain-weighted technical quorum. |

### Harmonization with `doc/book_layer5` Orthogonal Bicameralism and Liquid Democracy
In `doc/book_layer5` (Chapters 3–6), governance separates **House I (The Thermodynamic Technical Senate)** from **House II (The Affected-Public Assembly)**. Under v3.2 guidance, this bicameral architecture is unified directly with $V_i(t) = B + R_i(t)$:
1. **Unified Formula with Chamber Projections:** Every node member's state vector carries the pair $(B_{\mathrm{bp}} = 10{,}000,\; R_{i,\mathrm{bp}}(t))$.
   * **General Node Governance & Constitutional Amendments:** Evaluated directly via the combined weight $V_{i,\mathrm{bp}}(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)$.
   * **Safety-Critical Layer 2/3 Hardware Calibration Gate:** Requires concurrent passage in the combined $V_i(t) = 1 + R_i(t)$ tally **and** a minimum technical stewardship threshold $\sum_{i \in \text{Yes}} R_{i,\mathrm{bp}}(t) \ge R_{\min,\mathrm{safety}}$ among certified stewards so that uncertified newcomers cannot vote to disable boiler pressure relief valves or CNC spindle torque limits.
2. **Transitive Liquid Democracy with Acyclic Cycle Detection:** A member $i$ who does not wish to vote on routine technical amendments may delegate their weight $V_i(t) = 1 + R_i(t)$ to a trusted domain steward $j$ via a revocable Layer 5 JSON-LD delegation edge $i \to j$, subject to `col-kmsd`'s strict cycle-breaking and per-delegate concentration cap ($W_{\mathrm{delegated},j} \le 0.20 \sum_k V_k(t)$). Crucially, the delegator retains instant zero-latency override simply by casting a direct ballot in their Layer 6 lens.

---

## 3.3 Scoping $V_i(t)$ Strictly to Node Membership ($N_s$) vs. External Demand ($N_p$)

A foundational architectural boundary from Dialogue 3 (`D3`) that must be codified in `doc/book_layer5/chapters/03_trust_rings_eigentrust_and_zk_capabilities.tex`, `doc/book_layer6/chapters/03_authorship_readback_and_local_first.tex`, and `doc/book_collective/chapters/06_layer_5_governance.tex` is the **Strict Separation Between Node Membership ($N_s$) and External Consumers ($N_p$)**:

```mermaid
flowchart LR
  subgraph External["External Settlement Populace (N_p = 500)"]
    C1["Bread Eaters / Commuters / Listeners"]
  end
  subgraph L6L3["Layer 6 -> Layer 3 Anonymous Demand Bus"]
    AV["Aggregated Appetite Vectors & Short-Lived Pickup Leases\n(Zero Persistent Voter ID, Zero L5 Franchise)"]
  end
  subgraph Node["Polycentric Guild Node (N_s = 5 Active Members)"]
    M1["5 Bakers / Stewards\nV_i(t) = 1 + R_i(t) in Node"]
    L5["Layer 5 Node Constitution\n(Surface, Capabilities, Voice, Jurisprudence)"]
  end
  C1 -->|"Local L6 Need Signal"| AV
  AV -->|"Thermodynamic Demand Signal"| Node
  M1 -->|"Exclusively Govern"| L5
```

1. **Why External Consumers ($N_p$) Do Not Receive $B=1$ Inside a Producer Guild Node ($N_s$):**
   If 500 residents of a settlement eat sourdough bread from *The Hearth* (`SCN-GAMMA-KITCHEN`), giving all 500 bread consumers a $B=1$ voting baseline inside the 5-person Bakery Guild ($N_s = 5$) would accomplish two catastrophic things:
   * First, it would allow 500 non-bakers to outvote the 5 actual bakers $500 : (5 + \sum R_i)$ on oven preheat schedules, starter hydration, and shift ergonomics—recreating the tyranny of casual consumers over workers.
   * Second, verifying which 500 residents are "regular sourdough consumers" would require **persistent identity-linked consumption tracking** at the bakery pickup counter, directly violating the **Zero-Surveillance Local Need Capture** law (§2.3 / `CCI-2`).
2. **How External Consumers Exercise Countervailing Power Without Surveillance:**
   External residents ($N_p$) influence the Bakery Guild through two completely non-panoptic mechanisms:
   * **Layer 6 $\to$ Layer 3 Anonymous Appetite Withdrawal & Forking:** If the guild ignores community tastes, anonymous pickup leases for its output dry up, reducing its Layer 3 utility validation, or another 3-person crew instantiates an competing bakery recipe workflow during an adjacent time slot on the shared ovens.
   * **Enveloping Node Hypervisor Membership ($N_{\mathrm{envelope}}$):** Every resident of the building or neighborhood **does** hold $B=1$ inside the **Enveloping Habitat/Neighborhood Node** (`SCN-ZETA-LODGING` / `SCN-EPSILON-COWORKING`) that leases physical floor space, electrical exergy (`mW`), and acoustic/thermal budgets (`cB`, `mK`) to the Bakery Guild. Thus, neighbors can constitutionally restrict the bakery's 03:00 AM acoustic output or flue exhaust via the Enveloping Node without ever micro-managing the bakers' internal dough formulation.
3. **Why $R_i(t)$ Cannot Be Artificially Farmed to Hijack $N_s$:**
   In `col-execd` and `col-kmsd`, Proof of Stewardship $\Delta R_{i,\mathrm{bp}}$ is **never** minted by self-assigned busywork or synthetic commits. Minting $\Delta R_{i,\mathrm{bp}} > 0$ requires the conjunction of three cross-layer cryptographic proofs:
   $$\Delta R_{i,\mathrm{bp}} > 0 \iff \text{L6 Validated Demand Lease} \;\land\; \text{L4 Completed BPMN Task} \;\land\; \text{L2/L3 Hardware Verification }(\Delta S_{\mathrm{actual}} \le \Delta S_{\mathrm{expected}},\, \text{ERC Spike} = 0)$$

---

## 3.4 Polycentric Overlapping Nodes in a Single Physical Space & The Enveloping Node Hypervisor

One of the richest architectural insights of the Horizon Council dialogue (`D4`) is how the Sovereign Stack handles **multiple autonomous Layer 5 nodes sharing a single physical room or facility**, and how even an $N=1$ solo node operates within overlapping polycentric covenants.

### 1. How an $N=1$ Node Imports External Layer 5 Covenants
Consider a solo artisan ($N_s = 1$) working alone in a workshop room at 22:00:
* Inside her personal **Craft Node (`Node-Luthier-Maya`)**, she is $N_s = 1$ ($V_{\mathrm{Maya}} = 100\%$). She decides unilaterally what instrument she is building and which JSON-LD workflow branch she runs.
* However, the physical room belongs to the **Habitat Node (`Node-Habitat-Block4`)**, and the precision 5-axis CNC router she uses is stewarded by the **Tool Guild Node (`Node-FabGuild-Alpha`)**.
* When Maya's Layer 6 Workshop lens requests a 2-hour CNC routing slot at 22:00, her $N=1$ node must **import two external Layer 5 constraints**:
  1. **The Tool Guild's Layer 5 Capability & Custody Covenant:** Requires Maya's DID to hold a valid `cnc:5axis:operator` capability attestation and binds her session to the tool's preventive-maintenance ERC amortization rule.
  2. **The Enveloping Habitat Node's Layer 5 Spatial/Acoustic/Power Boundary Lease:** Caps any activity in Room 104 after 21:00 to an acoustic ceiling of $L_{\max} = 5{,}500\,\mathrm{cB}$ ($55.0\,\mathrm{dBA}$ at the ceiling boundary microphone) and a continuous power draw of $P_{\max} = 1{,}500{,}000\,\mathrm{mW}$ ($1.5\,\mathrm{kW}$).

### 2. The Enveloping Node as Domain-Blind Spatial Hypervisor (Eliminating $O(N^2)$ Horizontal Politics)
Without an Enveloping Node architecture, if $K$ specialized nodes (a Carpentry Node, a Mushroom Mycology Node, an Audio Recording Studio Node, and a Childcare Node) coexist in the same building, every pair of nodes must negotiate bilateral treaties over noise, dust, vibration, heat, and power—creating $O(K^2)$ horizontal political friction.

The Sovereign Stack eliminates $O(K^2)$ horizontal negotiations by structuring physical space as a **Fractal Hierarchy of Domain-Blind Enveloping Node Hypervisors**:

```mermaid
flowchart TD
  W["Bioregional Watershed Envelope Hypervisor\n(Hydrological drawdown mL/s, ecological exergy ceiling uJ, watershed emissions ug)"]
  S["Street / Microgrid Envelope Hypervisor\n(Feeder phase capacity mW, shared logistics lane mm, nocturnal street acoustic ceiling cB)"]
  H["Room / Building Envelope Hypervisor\n(Partition acoustic limit cB, HVAC thermal dissipation mK, circuit breaker lease mW, floor polygon mm)"]
  N1["Child Node A: Acoustic Studio (N_s=4)\nInternal L5 rules over mixing consoles & sessions"]
  N2["Child Node B: Woodshop Guild (N_s=12)\nInternal L5 rules over saws, dust extractors & benches"]
  N3["Child Node C: Solo Ceramicist (N_s=1)\nInternal L5 rules over kiln firing profiles"]

  W -->|"L4 Bioregional Boundary Lease"| S
  S -->|"L4 Microgrid & Zoning Boundary Lease"| H
  H -->|"L4 Acoustic/Power/Thermal Lease A"| N1
  H -->|"L4 Acoustic/Power/Thermal Lease B"| N2
  H -->|"L4 Acoustic/Power/Thermal Lease C"| N3
```

**Architectural Rules of the Enveloping Node Hypervisor:**
1. **Strict Domain Blindness:** The Enveloping Node Hypervisor knows **nothing** about carpentry joints, sourdough fermentation, audio mastering, or C++ compilation. It governs **only physical boundary invariants** measured at the shared spatial partition by Layer 2 Edge Twin sensors:
   * **Acoustic Boundary Flux:** $L_{\mathrm{boundary}} \le L_{\mathrm{lease\_max}}$ (in centibels `cB`, where $1\,\mathrm{dB} = 10\,\mathrm{cB}$).
   * **Electrical Power & Exergy Draw:** $P_{\mathrm{instant}} \le P_{\mathrm{lease\_max}}$ (in milliwatts `mW`) and $E_{\mathrm{window}} \le E_{\mathrm{lease\_max}}$ (in microjoules `uJ`).
   * **Thermal & Particulate Boundary Flux:** $\Delta T_{\mathrm{exhaust}} \le \Delta T_{\mathrm{lease\_max}}$ (in millikelvins `mK`) and particulate mass flux $\dot{m}_{\mathrm{PM2.5}} \le \dot{m}_{\mathrm{lease\_max}}$ (in micrograms `ug`).
   * **Spatial Footprint & Custody Window:** Bounding box coordinates in millimeters (`mm`) and lease interval $[t_{\mathrm{start}}, t_{\mathrm{end}}]$ in milliseconds (`ms`).
2. **Strict Vertical Stack Execution Trace (`L2 -> L3 -> L4 -> L5 -> L6`):**
   * **Layer 2 (`col-telemetryd` / Edge Twin):** Samples the partition boundary microphone (`cB`), smart breaker CT clamp (`mW`), and thermal sensor (`mK`).
   * **Layer 3 (`col-storaged`):** Appends the signed boundary telemetry digest and updates the active capability lease's thermodynamic ledger entry.
   * **Layer 4 (`col-execd`):** Continuously evaluates whether the active child node's BPMN execution remains inside its Enveloping Node lease envelope. If $L_{\mathrm{boundary}} > L_{\mathrm{lease\_max}}$ for longer than the transient grace window, `col-execd` throttles the child node's actuator setpoint (e.g., spindle RPM reduction) or halts the child node's non-emergency task.
   * **Layer 5 (`col-kmsd`):** Stores the Enveloping Node's democratically ratified diurnal boundary schedule (e.g., Daytime Workshop Hours `08:00-20:00`: $8{,}500\,\mathrm{cB}$; Quiet Evening Hours `20:00-08:00`: $5{,}000\,\mathrm{cB}$) and adjudicates any Slow-Path variance requests.
   * **Layer 6 (`col-commonsd` + Lenses):** Decompiles any Enveloping Node lease conflict into a human-readable Semantic Diff (e.g., *"Woodshop planar task paused: boundary acoustic level 78 dBA exceeds Building Quiet Lease 50 dBA after 20:00. Next high-acoustic window opens at 08:00 tomorrow"*).

---

## 3.5 The Four Constitutional Pillars of Layer 5 and Two-Speed Jurisprudence

To replace vague references to "Ricardian governance" with an exact, verifiable schema, both `doc/book_layer5` (especially Chapters 4–8) and `doc/book_collective/chapters/06_layer_5_governance.tex` must structure every Layer 5 node constitution around the **Four Constitutional Pillars** and **Two-Speed Jurisprudence**.

### 1. The Four Constitutional Pillars of a Layer 5 Node

| Pillar | JSON-LD Namespace & Kernel Struct | What It Governs | Concrete Example & Apprentice Onboarding Path ($R_i = 0 \to R_i > 0$) |
| :--- | :--- | :--- | :--- |
| **Pillar I: Surface Allocation** | `collective:SurfaceAllocationPolicy` | Time-division multiplexing, spatial bays, and Enveloping Node boundary budgets (`cB`, `mW`, `mK`, `mm`) across competing activities. | Allocates 85% of bakery hearth hours to staple sourdough production and reserves 15% of off-peak hearth hours for experimental *montage* recipes (`D2`); allocates daytime high-decibel windows to the Woodshop and evening low-noise windows to the Studio (`D4`). |
| **Pillar II: Work Capabilities** | `collective:WorkCapabilityMatrix` | Mapping between Layer 4 BPMN task hazard classes, required operator capability credentials, and supervised apprenticeship ladders. | **Solving the Cold-Start Apprentice Paradox:** How does a newcomer with $R_i(0) = 0$ earn stewardship if high-exergy tools require certification? Pillar II defines **Tier-0 Unsupervised Tasks** (prep, cleaning, standard assembly) and **Tier-1 Co-Signed Apprentice Tasks** where the apprentice executes a high-precision BPMN step under a certified mentor's dual-key hardware interlock, earning full $\Delta R_i$ upon Layer 2/3 verification. |
| **Pillar III: Process Voice** | `collective:ProcessVoiceCharter` | The node's membership registry $\mathcal{M}_{\mathrm{node}}$ ($N_s$), the $V_i(t) = 1 + R_i(t)$ weight parameters ($\tau_{1/2}$, safety-floor quorum $R_{\min,\mathrm{safety}}$), and transitive delegation rules. | Guarantees $B=1$ ($10{,}000\,\mathrm{bp}$) to every inducted node member, defines the induction criteria for transitioning from an external participant to a node member $i \in \mathcal{M}_{\mathrm{node}}$, and enforces Dormant Equilibrium protection. |
| **Pillar IV: Jurisprudence Rules** | `collective:JurisprudenceEngine` | Fast-Path preemption priorities, finite lease TTLs, and Slow-Path Semantic Diff precedent compilation rules. | Governs what happens when two valid Layer 4 leases collide physically (e.g., an emergency plumbing flood repair vs. an active recording studio quiet-hour lease) and how the resolution compiles into permanent Layer 4 BPMN guard predicates. |

### 2. Two-Speed Jurisprudence: Fast-Path Preemption vs. Slow-Path Precedent Compilation

When a cyber-physical conflict occurs on the settlement floor, Layer 5 never freezes critical physical actuation behind an hours-long human parliamentary debate. Instead, `col-kmsd` and `col-execd` execute **Two-Speed Jurisprudence**:

#### A. The Fast Path (Millisecond-to-Second Deterministic Resolution)
1. **Mandatory Finite Lease TTLs:** No Layer 4 capability or spatial custody lease is perpetual. Every lease carries an explicit hardware-enforced `ttl_ms` and maximum renewal ceiling. When `ttl_ms` expires, `col-execd` automatically releases the resource back to the Pillar I allocation pool.
2. **Layer 2 / Layer 3 Physical Hazard Preemption:** If Layer 2 Edge Twin sensors detect an acute physical integrity hazard (e.g., a burst water pipe flooding the basement beneath the acoustic studio, a thermal runaway in a battery bay, or a clinic trauma surge), `col-execd` triggers **Fast-Path Hazard Preemption**:
   * Suppose the Acoustic Studio (`SCN-LAMBDA-CULTURAL`) holds an active Enveloping Node Quiet Lease ($L_{\max} = 4{,}500\,\mathrm{cB}$) from `20:00` to `23:00`.
   * At `21:15`, a pipe bursts in the adjacent utility chase. The Layer 2 moisture and pressure sensors trip a `HAZARD_CLASS_WATER_INGRESS` alert.
   * Under Pillar IV Fast-Path rules, an L2-verified structural/safety remediation workflow (`bpmn:EmergencyWetVacExtraction`, requiring $8{,}200\,\mathrm{cB}$ and $2{,}200{,}000\,\mathrm{mW}$) **immediately preempts** the non-safety acoustic lease.
   * `col-execd` grants the emergency acoustic/power override lease to the maintenance crew's wet-vac and pump, safely ramps down the studio's isolation status, and logs a cryptographic preemption receipt to Layer 3 (`col-storaged`).

#### B. The Slow Path (Asynchronous Semantic Diff Dispute-to-Precedent Compilation)
When a conflict is **not** a clear Layer 2 hazard—or when a preempted node challenges the threshold parameters after an event—Layer 5 enters the **Slow Path**:
1. **Upward Decompilation (`L4 -> L5 -> L6`):** `col-execd` emits a structured `ConstraintConflictEvent` containing the exact SI telemetry trace (`cB`, `mW`, `mK`, `ms`) to `col-kmsd`, which forwards it to `col-commonsd` for decompilation into a **Layer 6 Semantic Diff Card**.
2. **Human Deliberation Without Halting the Settlement:** The affected node members inspect the Semantic Diff Card in their Layer 6 governance lens:
   * *Existing Rule:* `QuietHoursAcousticCeiling = 4,500 cB (45 dBA); PreemptionThreshold = MoistureSensor > 100 mL`.
   * *Proposed Precedent Diff:* `Require dual-sensor corroboration (MoistureSensor > 100 mL AND FlowRateDelta > 50 mL/s) before preempting an active Studio Master Recording lease, OR automatically reschedule preempted studio custody with +120 min priority compensation`.
3. **Downward Compilation (`L6 -> L5 -> L4`):** Once ratified by the Enveloping Node's $V_i(t) = 1 + R_i(t)$ tally, `col-commonsd` compiles the new precedent into a deterministic Layer 5 JSON-LD policy amendment and pushes the updated integer guard predicate directly into `col-execd`'s Layer 4 BPMN preemption table. Future incidents are resolved in sub-millisecond hardware time by the newly compiled precedent.

### 3. Production C++20 Data Structures for `col-kmsd` (`EnvelopingNodeHypervisorV50`)
The following C++20 structs replace the float-based `MigrantAssimilationState` in `src/daemons/col-kmsd/kms_assimilation.hpp` and formalize the Layer 5 constitutional kernel:

```cpp
#pragma once
#include <cstdint>
#include <array>

namespace collective::layer5 {

// Deterministic 64-bit integer basis points: 10,000 bp = 1.0000 civic baseline unit (B = 1)
inline constexpr int64_t kUniversalCivicBaselineBp = 10'000;

struct NodeMemberVoiceStateV50 {
    std::array<uint8_t, 32> member_did_hash;       // Scoped strictly to Node Membership (N_s)
    std::array<uint8_t, 32> node_id_hash;          // Polycentric guild or enveloping node ID
    int64_t civic_baseline_bp{kUniversalCivicBaselineBp}; // Non-decaying B = 10,000 bp
    int64_t stewardship_bonus_bp{0};               // Decaying R_i(t) in basis points (>= 0)
    int64_t last_decay_epoch_ms{0};                // Monotonic timestamp of last entropy update
    int64_t half_life_ms{15'552'000'000LL};        // Default 180-day half-life in milliseconds
    uint32_t certified_capability_mask{0};         // Pillar II work capability bitmask

    [[nodiscard]] constexpr int64_t TotalVotingWeightBp() const noexcept {
        return civic_baseline_bp + (stewardship_bonus_bp > 0 ? stewardship_bonus_bp : 0);
    }
};

// Domain-blind Enveloping Node Hypervisor boundary lease enforced by col-execd & col-kmsd
struct EnvelopingBoundaryLeaseV50 {
    std::array<uint8_t, 32> lease_cid;
    std::array<uint8_t, 32> enveloping_node_id;    // e.g., Room/Building or Street Envelope
    std::array<uint8_t, 32> child_node_id;         // e.g., Woodshop, Bakery, or N=1 Studio
    int64_t lease_start_ms{0};
    int64_t lease_ttl_ms{0};                       // Mandatory finite TTL (Fast-Path invariant)
    int64_t max_acoustic_cb{5'500};                // Centibels (5,500 cB = 55.0 dBA at partition)
    int64_t max_power_mw{1'500'000};               // Milliwatts (1.5 kW continuous ceiling)
    int64_t max_exergy_budget_uj{5'400'000'000'000LL}; // Microjoules (5.4 MJ window budget)
    int64_t max_thermal_delta_mk{3'000};           // Millikelvins (+3.0 K boundary exhaust delta)
    int64_t bounding_box_mm[6]{0, 0, 0, 0, 0, 0};  // [x_min, y_min, z_min, x_max, y_max, z_max] in mm
    uint16_t preemption_priority_tier{100};        // L2 hazard workflows carry tier >= 900
};

} // namespace collective::layer5
```

---

# Part IV: Layer 4 Composable Parameterization, Layer 3 ERC / SI Uniformity, and Layer 2/7 Scavenged Hardware Friction

## 4.1 Open-Source Franchising ("Speedee Service System Without the Rent")

In **Dialogue 5 (`D5`)**, the Council established that Layer 4 (`doc/book_layer4` and Volume 1 `doc/book_collective/chapters/05_layer_4_orchestrator.tex`) is not merely an abstract Petri-net solver; it is the engine of **Open-Source Franchising ("The Speedee Service System Without the Rent")**.

In thelegacy Layer 7 economy, corporate franchises (such as McDonald's Speedee Service System or industrial fab turnkeys) solved a real operational problem—packaging ergonomic layouts, validated supply chains, equipment bills of materials, and step-by-step standard operating procedures into a repeatable template—while coupling that operational recipe to **monopoly intellectual property, vendor lock-in, and perpetual financial rent extraction**.

The Sovereign Stack decouples operational mastery from rent extraction by organizing all cyber-physical knowledge across **Three Sovereign Content-Addressed JSON-LD Libraries** replicated over Layer 3 (`col-storaged` / `col-meshd`):

| Sovereign Library | JSON-LD Root Type & Layer Owner | Content & Metrological Role |
| :--- | :--- | :--- |
| **1. The Ontological Graph** | `collective:OntologicalArtifactGraph` (L2 / L3 / L4) | Content-addressed definitions of materials, tools, fasteners (`M6`, `M8`), containers (`Gastronorm GN 1/1`, `ISO 600x400 mm tote`), capability credentials, and physical actuator interfaces. |
| **2. The Orchestration Registry** | `collective:ParameterizedBpmnTemplate` (L4 `col-execd`) | Composable, parameterized BPMN 2.0 / Petri-net process graphs where every task node declares **abstract functional constraints and canonical SI intervals** rather than hardcoded proprietary machine models. |
| **3. The Physics Baseline** | `collective:ThermodynamicBenchmarkLedger` (L2 / L3) | Signed empirical telemetry distributions (`collective:thermodynamicProof`) recording the actual exergy (`uJ`), cycle time (`ms`), material yield (`mg`), and ERC maintenance overhead ($\lambda_{\mathrm{ERC}}$) achieved by every recipe lineage in physical deployments. |

### The Four Modes of Layer 4 Open-Source Franchise Instantiation
Every Layer 4 workflow template supports four first-class operational modes that must be documented in `doc/book_layer4/chapters/02_bpmn_bytecode_and_wasm_engine.tex`, `doc/book_layer4/chapters/04_intranode_choreography.tex`, and `doc/book_collective/chapters/05_layer_4_orchestrator.tex`:
1. **Mode 1 — Turnkey Instantiation ("Day-One Competence"):** A newly formed node (e.g., three residents starting a neighborhood bakery in `SCN-GAMMA-KITCHEN` or a bike repair depot in `SCN-BETA-TRANSIT`) imports a battle-tested JSON-LD franchise package (`cid:bafy...hearth-sourdough-v4`). `col-execd` automatically binds the template's abstract tool roles to the room's available Layer 2 hardware Inventory, schedules prep and bake waves, and guides operators through each step on their Layer 6 Workshop/Bakery lens.
2. **Mode 2 — Localized Semantic Forking:** When local realities differ (e.g., high-altitude atmospheric pressure in an Andean node, local spelt grain hydration, or a substitute rotary oven), the crew forks the JSON-LD template in their Layer 6 craft lens, adjusting specific SI parameter nodes while preserving the upstream provenance DAG (`prov:wasDerivedFrom`).
3. **Mode 3 — Empirical Lineage Ranking via `collective:thermodynamicProof`:** How do other nodes know whether a forked recipe is an improvement or a regression without corporate rating agencies? Every completed batch executed by `col-execd` and verified by Layer 2 Edge Twin sensors appends an anonymous, cryptographically signed **`collective:thermodynamicProof`** summary to Layer 3 (`col-storaged`):
   * Exergy consumed per kilogram of output ($\mathrm{uJ / mg}$),
   * Scrap / spoilage fault rate (basis points),
   * Tool wear / Ecological Replacement Cost incurred ($\lambda_{\mathrm{ERC}}$).
   Nodes browsing the Orchestration Registry rank recipe lineages by **empirical thermodynamic performance**, not marketing hype.
4. **Mode 4 — Greenfield Montage:** Using Pillar I's 15% experimental surface reserve (§2.2, §3.5), operators compose entirely new BPMN macro-activities from scratch, testing novel cyber-physical combinations that, once proven via `collective:thermodynamicProof`, enter the global Orchestration Registry as new upstream franchises.

---

## 4.2 The 3-Tier Layer 4 BPMN Hardware Adaptation Cascade

A critical vulnerability in industrial automation is **brittle hardware coupling**: if a recipe is written for a $20\,\mathrm{L}$ planetary mixer and the local node only has a $12\,\mathrm{L}$ spiral mixer, a naive workflow engine throws a fatal exception.

As established in **Dialogue 5 (`D5`)**, `col-execd` resolves hardware heterogeneity through a deterministic **3-Tier BPMN Hardware Adaptation Cascade** before ever escalating a block to Layer 5/6:

```mermaid
flowchart TD
  Start["L4 BPMN Task Instantiation\n(Abstract SI Requirements + Material Input)"] --> T1{"Tier 1: Can Local Tool Satisfy\nConstraints via SI Parameter Scaling?"}
  T1 -->|"Yes (e.g., 20 kg dough -> 2 x 10 kg batches,\nor 2.2 kW heater -> +18% ramp duration)"| Exec1["Auto-Scale Batch Count / Feed Rate / Duration\nin Canonical 64-Bit SI Units & Execute"]
  T1 -->|"No (Capability / Geometry Mismatch)"| T2{"Tier 2: Does Ontological Graph Contain\nan Approved Macro-Activity Substitute?"}
  T2 -->|"Yes (e.g., Ultrasonic Weld -> M6 Bolt + Torque Wrench,\nor Steam Deck Oven -> Dutch Oven Cast-Iron Cloche)"| Exec2["Splice Equivalent Sub-Workflow DAG\nfrom Orchestration Registry & Execute"]
  T2 -->|"No (Fundamental Physical Infeasibility)"| T3["Tier 3: True-Constraint Hard-Block\n(Halt Task, Emit Structured L4->L5->L6 Semantic Diff)"]
```

### Detailed Specification of the Three Tiers
1. **Tier 1: Automatic SI Parameter Scaling (Zero Human Intervention):**
   * Every Layer 4 BPMN activity specifies its physical transformation in intensive/extensive SI invariants (e.g., target specific mechanical work $w = 45{,}000{,}000\,\mathrm{uJ/g}$, target thermal soak $T = 503{,}150\,\mathrm{mK}$ for $\Delta t = 2{,}100{,}000\,\mathrm{ms}$, maximum batch volume $V_{\mathrm{batch}}$).
   * If the local Layer 2 tool twin reports a smaller volumetric capacity ($V_{\mathrm{tool}} = 10{,}000\,\mathrm{mL}$ vs. nominal $20{,}000\,\mathrm{mL}$) or lower continuous power rating ($P_{\mathrm{tool}} = 1{,}800{,}000\,\mathrm{mW}$ vs. $2{,}400{,}000\,\mathrm{mW}$), `col-execd` automatically splits the task into $k = \lceil V_{\mathrm{req}} / V_{\mathrm{tool}} \rceil$ serialized or parallel sub-batches and integrates the thermal ramp time $\Delta t_{\mathrm{ramp}} = \Delta H / P_{\mathrm{tool}}$ so the exact physical state transition is achieved.
2. **Tier 2: Macro-Activity Substitution (Ontological Graph Equivalency Splicing):**
   * If no local tool can satisfy the activity via scalar scaling (e.g., a fabrication template calls for `process:LaserSeamWeld` on a sheet-metal enclosure, and the local node only possesses a CNC drill press and fastener stock), `col-execd` queries the **Ontological Graph** for `collective:functionalEquivalenceClass` matches that satisfy the assembly's structural load and seal constraints.
   * Finding `macro:FlangedM6BoltedJointWithGasket`, `col-execd` dynamically splices the 3-step bolted-flange sub-workflow in place of the laser-weld node, adjusts the bill of materials in *The Workshop* lens, and records the substitution in the batch provenance log.
3. **Tier 3: True-Constraint Hard-Block (Upward Semantic Diff Escalation):**
   * Only when both Tier 1 scaling and Tier 2 macro-substitution fail against a genuine physical law or missing capability (e.g., an antibiotic synthesis step requiring a sterile laminar-flow hood at ISO Class 5 particulate limits `< 3,520 particles/m^3` when the room's HVAC can only maintain ISO Class 8, or a titanium sintering task requiring $1{,}923{,}150\,\mathrm{mK}$ when the local kiln maxes out at $1{,}473{,}150\,\mathrm{mK}$) does `col-execd` trigger a **Tier 3 True-Constraint Hard-Block**.
   * Even then, it never emits an opaque hex error code: it decompiles the exact SI capability gap (`Required: 1,923,150 mK; Local Max: 1,473,150 mK; Deficit: 450,000 mK`) up to Layer 6 and queries `col-meshd` to locate the nearest neighboring federated node capable of accepting a federation sub-lease for that step.

---

## 4.3 Layer 3 Ecological Replacement Cost ($\lambda_{\mathrm{ERC}}$) and the Canonical SI Metrological Core

In **Dialogue 6 (`D6`)**, the Council addressed two foundational questions for **Layer 3 (`doc/book_layer3`)** and **Layer 2 (`doc/book_layer2`)**:
1. *Why do capitalist markets proliferate 15 incompatible container sizes, proprietary fastener heads, and non-interchangeable spare parts, and how does the Sovereign Stack converge on open modular standards without an authoritarian central planning ministry?*
2. *How does the Sovereign Stack prevent unit-conversion disasters (like the Mars Climate Orbiter) while still allowing human bakers, machinists, and cooks to work in familiar cultural units?*

### 1. How Layer 3 ERC ($\lambda_{\mathrm{ERC}}$) Drives Voluntary Modular Convergence
In Layer 7 markets, proprietary fragmentation (custom injection-molded latch clips, non-standard tray dimensions, serialized cartridges) is profitable because the manufacturer externalizes disposal costs onto the biosphere while capturing monopoly replacement margin.

In the Sovereign Stack, Layer 3 (`col-storaged`) computes the **Ecological Replacement Cost ($\lambda_{\mathrm{ERC}}$)** of every physical component across its full cradle-to-cradle lifecycle:
$$\lambda_{\mathrm{ERC}}(c) = E_{\mathrm{embodied}}(c) + E_{\mathrm{transport}}(c) + \frac{E_{\mathrm{retooling\_amortized}}(c)}{N_{\mathrm{reuse\_cycles}}(c)} - E_{\mathrm{recoverable\_stock}}(c)$$
expressed strictly in canonical microjoules (`uJ`) of embodied exergy and micrograms (`ug`) of scarce material depletion.
* **Bespoke Fragmented Artifact:** A custom-sized plastic storage bin that fits only one machine rack has a low $N_{\mathrm{reuse\_cycles}}$, requires a dedicated mold/print run ($E_{\mathrm{retooling\_amortized}}$ is divided across few units), and cannot be scavenged into other workflows—yielding a **high $\lambda_{\mathrm{ERC}}$ per cycle**.
* **Open Modular Standard Artifact:** A standard **Gastronorm GN 1/1 stainless steel pan ($530 \times 325\,\mathrm{mm}$)**, an **ISO $600 \times 400\,\mathrm{mm}$ Euro-tote**, or an **ISO metric `M6` / `M8` socket-head cap screw** fits hundreds of ovens, racks, cargo bikes, and robotic grippers across all 25 scenarios, enjoys $N_{\mathrm{reuse\_cycles}} \to 10^4$, and can be locally remanufactured from shared tool dies—yielding a **minimal $\lambda_{\mathrm{ERC}}$ per cycle**.
* **Emergent Convergence Without Bureaucracy:** Because Layer 4's Petri-net solver (`col-execd`) minimizes total path exergy $\sum (E_{\mathrm{direct}} + \lambda_{\mathrm{ERC}})$ and Layer 6's empirical lineage ranking (§4.1) surfaces the lowest-ERC recipe templates at the top of the Orchestration Registry, independent nodes voluntarily converge on Gastronorm pans, ISO totes, and M6/M8 fasteners purely through thermodynamic gradient descent.

### 2. The Canonical 64-Bit Fixed-Point SI Metrological Core (L2–L4) vs. Layer 6 Edge Localization
To guarantee zero floating-point drift across CPU architectures (`x86_64`, `aarch64`, `riscv64`) and zero dimensional ambiguity across federated settlements, the entire Sovereign Stack enforces the **Two-Zone Metrological Invariant (`CCI-4`)**:

| Physical Quantity | Canonical L2–L4 Wire & Ledger Type | Exact Base Unit & Scaling Factor | Example L2–L4 Canonical Value | Example L6 Edge Display Localization |
| :--- | :--- | :--- | :--- | :--- |
| **Energy / Exergy** | `int64_t` | Microjoules (`uJ`, $10^{-6}\,\mathrm{J}$) | `3'600'000'000'000 uJ` | `3.60 MJ` or `1.00 kWh` |
| **Power** | `int64_t` | Milliwatts (`mW`, $10^{-3}\,\mathrm{W}$) | `2'200'000 mW` | `2.20 kW` |
| **Mass** | `int64_t` | Milligrams (`mg`, $10^{-6}\,\mathrm{kg}$) or Micrograms (`ug`, $10^{-9}\,\mathrm{kg}$) | `750'000 mg` | `750 g` or `3 cups Bread Flour (at 125 g/cup)` |
| **Length / Position** | `int64_t` | Millimeters (`mm`, $10^{-3}\,\mathrm{m}$) or Micrometers (`um`, $10^{-6}\,\mathrm{m}$) | `530 mm x 325 mm` | `Gastronorm GN 1/1 Pan (53 x 32.5 cm)` |
| **Volume** | `int64_t` | Milliliters (`mL`, $10^{-6}\,\mathrm{m}^3$) or Microliters (`uL`, $10^{-9}\,\mathrm{m}^3$) | `240'000 uL` (`240 mL`) | `240 mL` or `1 cup water` |
| **Temperature** | `int64_t` | Millikelvins (`mK`, $10^{-3}\,\mathrm{K}$) | `503'150 mK` | `230.0 °C` or `446 °F` |
| **Acoustic Level** | `int64_t` | Centibels (`cB`, $10^{-1}\,\mathrm{dB}$) | `5'500 cB` | `55.0 dBA` |
| **Time / Duration** | `int64_t` | Milliseconds (`ms`, $10^{-3}\,\mathrm{s}$) or Microseconds (`us`, $10^{-6}\,\mathrm{s}$) | `2'700'000 ms` | `45 min 00 s` |
| **Ratios / Governance Weight** | `int64_t` | Basis Points (`bp`, $10^{-4}$) | `10'000 bp` | `1.0000 B (100.00%)` |

**Crucial Bug Fix Mandate for `col-execd` (`src/daemons/col-execd/execd_self_host.hpp:324`):**
As identified in Part I (§1.2), `execd_self_host.hpp` currently writes:
```cpp
const int64_t saved_mj = node.required_exergy_uj / 1000000000LL; // BUG: 10^9 uJ is 1 kJ, not 1 MJ!
```
Because $1\,\mathrm{J} = 10^6\,\mu\mathrm{J}$ and $1\,\mathrm{MJ} = 10^6\,\mathrm{J} = 10^{12}\,\mu\mathrm{J}$, dividing `required_exergy_uj` by $10^9$ overstates megajoules by a factor of $1{,}000\times$. Every L2–L4 interface must store and transmit raw `int64_t` microjoules (`_uj`), or divide by `1'000'000'000'000LL` ($10^{12}$) only when explicitly projecting to whole megajoules.

---

## 4.4 Anatomy of Scavenged Layer 7 Hardware Friction and the 3-Tier Fleet Progression

In **Dialogue 7 (`D7`)**, the Council established how the Sovereign Stack boots in the real world: **Day-One settlements do not materialize inside a pristine sci-fi cleanroom full of bespoke open-source hardware.** They boot on **Scavenged Layer 7 Hardware**—secondhand commercial ovens, DRM-locked John Deere/automotive ECUs, proprietary CNC controllers, cloud-tethered smart inverters, and legacy industrial PLCs.

However, the Council also established a strict design prohibition (`CCI-6`): **Neither Oasis nor the Sovereign Stack books may ever invent a fake RPG "Tech Tree" (e.g., "Research Tier 2 Bakery Science for 500 Tech Points to unlock +15% Oven Efficiency").** Every advantage of transitioning from scavenged corporate machines to hybrid retrofits and native open-spec machines must emerge **mechanically** from eliminating four real physical and cybernetic penalties at Layers 2, 3, 4, and 7.

### 1. The Four Structural Penalties of Scavenged Layer 7 Hardware

| Penalty Class | Affected Stack Layers | Cyber-Physical Mechanism | Concrete Operational Consequence |
| :--- | :--- | :--- | :--- |
| **1. Parasitic Layer 2 Shims** | Layer 2 (`col-telemetryd` / Edge Twin) | Closed-source firmwares refuse direct deterministic fieldbus control, forcing the node to wrap the machine in external optical/acoustic screen-scrapers, clamp-on induction sensors, or cloud-spoofing proxy daemons (`core/7_proxy`). | High actuation latency jitter, coarse telemetry resolution, and extra standby power draw (`mW`) to keep the translation shim alive. |
| **2. Blind Layer 4 Hard-Blocks** | Layer 4 (`col-execd`) | Because the closed firmware hides internal bearing wear, coil resistance, and thermal gradients behind a single binary `FAULT_ERR_42` LED, Layer 2 cannot project a continuous degradation curve. | `col-execd` cannot schedule predictive 5-minute preventive maintenance; the machine runs fine until it suffers a **sudden unscheduled Mid-Batch Hard-Block**, spoiling the active batch and forcing emergency workflow rerouting. |
| **3. Layer 7 Tribute Escalation** | Layer 7 (`col-gatewayd` / Fiat Bridge) | Proprietary replacement assemblies (DRM-chipped heating elements, serialized control boards, vendor-locked seals) cannot be fabricated locally and must be purchased from external Layer 7 suppliers. | Drains the settlement's external fiat/export buffer in `col-gatewayd`, exposes the node to supply-chain lead-time stalls, and risks remote firmware bricking. |
| **4. Layer 3 ERC Penalties ($\lambda_{\mathrm{ERC}}$)** | Layer 3 (`col-storaged`) | Sealed, potted, non-repairable sub-assemblies force the replacement of an entire $15\,\mathrm{kg}$ module when a single $2\,\mathrm{g}$ capacitor or $10\,\mathrm{g}$ bearing seal fails. | Multiplies the tool's per-cycle Ecological Replacement Cost ($\lambda_{\mathrm{ERC}}$) by $5\times$–$20\times$, depressing the node's `collective:thermodynamicProof` efficiency ranking. |

### 2. The 3-Tier Hardware Fleet Progression (Zero RPG Tech Trees)
Across `doc/book_layer2`, `doc/book_layer3`, `doc/book_layer4`, `doc/book_layer7`, and all 25 scenarios, physical tooling evolves through three authentic engineering stages:

```mermaid
flowchart LR
  subgraph TierA["Stage I: Scavenged Layer 7 Fleet (Day 0 Boot)"]
    A1["Proprietary Firmware + External L2 Clamp/Optical Shim"]
    A2["Opaque Fault Codes -> Unscheduled Mid-Batch L4 Hard-Blocks"]
    A3["High L7 Fiat Tribute & High L3 ERC Penalty"]
  end
  subgraph TierB["Stage II: Right-to-Repair Hybrid Fleet (Stewardship Retrofit)"]
    B1["Heavy Iron Chassis Retained (Low Embodied Exergy Waste)"]
    B2["Proprietary Brain Replaced by Open RISC-V / STM32 L2 Board + Direct Thermocouples/CTs"]
    B3["First-Class L3 Proof of Stewardship Minting Event (Delta R_i > 0)"]
  end
  subgraph TierC["Stage III: Native Open-Spec Collective Fleet (Zero-Stat Liberation)"]
    C1["Modular Open-Spec Mechanics (M6/M8, ISO Bearings, Gastronorm/Euro Geometry)"]
    C2["Full Predictive L2 Digital Twin -> 5-Minute Scheduled L4 Preventive Swaps"]
    C3["Zero L7 Tribute, Minimal L3 ERC, Maximum Unstructured Free Time"]
  end
  TierA -->|"Right-to-Repair Retrofit Kit\n(L4 BPMN Workflow)"| TierB
  TierB -->|"End-of-Life Chassis Remanufacture\ninto Open-Spec Module"| TierC
```

1. **Stage I — Scavenged Layer 7 Fleet:**
   * Allows a settlement to boot immediately using existing urban/industrial detritus without waiting for a domestic semiconductor or foundry industry.
   * Suffers all four structural penalties above: operators spend significant weekly hours responding to unscheduled Tier 3 hard-blocks and servicing parasitic Layer 2 shims.
2. **Stage II — Right-to-Repair Hybrid Fleet (Retrofit Kits as First-Class Layer 3 Proof of Stewardship):**
   * Rather than scrapping a $400\,\mathrm{kg}$ cast-iron commercial deck oven or a $1{,}200\,\mathrm{kg}$ lathe just because its proprietary controller board is DRM-locked (which would incur a massive Layer 3 embodied-exergy write-off), an engineering guild executes a **Right-to-Repair Hybrid Retrofit Workflow** from the Layer 4 Orchestration Registry.
   * They strip out the proprietary locked PCB, install an open-source Layer 2 controller board wired directly to standard K-type thermocouples, current transformers, and vibration accelerometers, and flash the native Edge Twin firmware.
   * **First-Class Layer 3 Proof of Stewardship Event:** When Layer 2/3 verifies that the retrofitted machine now exposes full predictive telemetry, eliminates the external Layer 7 spare-part dependency, and reduces per-cycle $\lambda_{\mathrm{ERC}}$ by $\Delta \lambda_{\mathrm{ERC}} > 0$, `col-storaged` and `col-kmsd` mint a major **Proof of Stewardship bonus ($\Delta R_{i,\mathrm{bp}}$)** to the retrofit crew, proportional to the verified embodied exergy rescued from premature obsolescence.
3. **Stage III — Native Open-Spec Collective Fleet ("Zero-Stat Liberation"):**
   * When tools are fabricated or remanufactured natively to open Collective specifications (standard metric fasteners, locally castable/machinable wear plates, full Layer 2 internal sensor harnesses), unscheduled mid-batch breakdowns vanish almost entirely.
   * Layer 2 detects a bearing's acoustic harmonic shift 40 operating hours before failure; Layer 4 (`col-execd`) automatically slots a **5-minute preventive bearing swap** between scheduled production waves; and *The Workshop* lens stages the exact `M8` puller and replacement bearing on the bench.
   * **Zero-Stat Liberation:** The ultimate reward of a Stage III Native Fleet is **not** a glowing golden badge or an artificial multiplier; it is **silence on the fault bus**. The machine stops interrupting human lives, maintenance queues shrink to predictable 5-minute pit stops, and the operators walk out of the workshop hours earlier into unstructured, unmonitored free time (*Thearchitecture of Boundless Time*).

### 3. Production C++20 Implementation for `col-execd` and `col-storaged`
The following C++20 structs and deterministic cascade evaluator codify the 3-Tier BPMN Hardware Adaptation Cascade and the 3-Tier Fleet Progression for `src/daemons/col-execd/execd_self_host.hpp` and `src/stack/shared_stack_runtime.hpp`:

```cpp
#pragma once
#include <cstdint>
#include <array>

namespace collective::layer4 {

enum class HardwareFleetTier : uint8_t {
    kScavengedLayer7Shimmed = 0, // Stage I: Proprietary brain + external L2 shim (high ERC & blind faults)
    kRightToRepairHybrid    = 1, // Stage II: Scavenged heavy chassis + open L2 sensor/actuator brain
    kNativeOpenSpec         = 2  // Stage III: Open-spec mechanics + full predictive L2 twin
};

enum class BpmnCascadeResolution : uint8_t {
    kDirectExecution              = 0,
    kTier1SiParameterScaled       = 1, // Scaled batch count, feed rate, or thermal ramp duration in SI units
    kTier2MacroActivitySpliced    = 2, // Substituted functionally equivalent sub-workflow from Ontological Graph
    kTier3TrueConstraintHardBlock = 3  // Physical law / capability deficit -> decompile to L6 Semantic Diff
};

struct ToolTwinCapabilityV50 {
    std::array<uint8_t, 32> tool_did_hash;
    HardwareFleetTier fleet_tier{HardwareFleetTier::kScavengedLayer7Shimmed};
    int64_t max_volume_ml{10'000};                 // Canonical milliliters (mL)
    int64_t max_power_mw{1'800'000};               // Canonical milliwatts (mW)
    int64_t max_temp_mk{523'150};                  // Canonical millikelvins (523.15 K = 250.0 C)
    int64_t parasitic_shim_overhead_mw{45'000};    // Extra standby/shim power draw for Stage I hardware
    int64_t erc_amortized_per_cycle_uj{850'000'000LL}; // Layer 3 Ecological Replacement Cost per cycle (uJ)
    int64_t unscheduled_fault_prob_bp{350};        // Blind hard-block rate in basis points (Stage I: 3.50%, Stage III: 5 bp)
    bool has_macro_substitute_available{false};
    std::array<uint8_t, 32> macro_substitute_cid{};
};

struct BpmnTaskRequirementV50 {
    int64_t required_volume_ml{20'000};
    int64_t required_thermal_energy_uj{7'200'000'000LL};
    int64_t required_temp_mk{503'150};             // 230.0 C
    bool allow_batch_splitting{true};
};

struct BpmnCascadeOutcomeV50 {
    BpmnCascadeResolution resolution{BpmnCascadeResolution::kDirectExecution};
    int64_t scaled_sub_batch_count{1};
    int64_t scaled_duration_ms{0};
    int64_t total_exergy_with_erc_uj{0};
    int64_t temp_deficit_mk{0};                    // Non-zero only on Tier 3 True-Constraint Hard-Block
};

[[nodiscard]] constexpr BpmnCascadeOutcomeV50 EvaluateBpmnHardwareCascadeV50(
    const BpmnTaskRequirementV50& req,
    const ToolTwinCapabilityV50& tool) noexcept {
    BpmnCascadeOutcomeV50 out{};
    // Check fundamental intensive thermodynamic limit (temperature ceiling)
    if (req.required_temp_mk > tool.max_temp_mk) {
        if (tool.has_macro_substitute_available) {
            out.resolution = BpmnCascadeResolution::kTier2MacroActivitySpliced;
            return out;
        }
        out.resolution = BpmnCascadeResolution::kTier3TrueConstraintHardBlock;
        out.temp_deficit_mk = req.required_temp_mk - tool.max_temp_mk;
        return out;
    }
    // Tier 1: SI Parameter Scaling across volume (mL) and power (mW -> duration ms)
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
    // Power in mW = 10^-3 J/s = 10^3 uJ/s = 1 uJ/ms -> duration_ms = energy_uj / power_mw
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

// First-class Layer 3 Proof of Stewardship record when retrofitting Stage I -> Stage II hardware
struct ProofOfStewardshipRetrofitRecordV50 {
    std::array<uint8_t, 32> retrofit_tx_cid;
    std::array<uint8_t, 32> tool_did_hash;
    std::array<uint8_t, 32> steward_did_hash;
    int64_t rescued_chassis_embodied_exergy_uj{0}; // Embodied exergy saved from premature scrap (uJ)
    int64_t pre_retrofit_erc_per_cycle_uj{0};
    int64_t post_retrofit_erc_per_cycle_uj{0};
    int64_t eliminated_l7_tribute_cents_per_yr{0};
    int64_t minted_stewardship_bonus_bp{0};        // Delta R_i minted into col-kmsd NodeMemberVoiceStateV50
};

} // namespace collective::layer4
```


---

# Part V: Volume-by-Volume, Chapter-by-Chapter, Scenario-by-Scenario & Backlog Revision Matrix

## 5.1 Main Volume: `doc/book_collective/` (*The Sovereign Stack*, Volume 1)

| File / Chapter | Current Defect or Architectural Gap | Concrete v3.2 Revision Specification |
| :--- | :--- | :--- |
| **`main.tex` & `chapters/00_preface.tex`** | Series catalog lists v3.0/v3.1 companion subtitles and references 24 scenarios in 5 Acts instead of the 25 reorganized scenarios across Waves A–F (Stages 1A, 1B, 2, 3). | Update series catalog table to v3.2; retitle Volume 7 from *Strategic Parasitism* to *The Layer 7 Carapace & Assimilation Bridge*; update scenario matrix reference to 25 scenarios (`SCN-ZERO-SOFTWARE` + 24 physical scenarios across Waves A–F). |
| **`chapters/01_anatomy_of_a_node.tex`** | Line 28 claims Oasis *"ingests real-world telemetry from physical nodes at 60 Hz"* ("The Living Mirror"), violating `SBR-5` (outward-only `0x01` SITL physics producer rule); frames post-capitalist coordination without contrasting perishable entropy (*The Pantry*), durable custody (*The Workshop*), and epistemic maintenance (*Scenario Zero*). | **Rewrite §1.3 ("The Oasis Sandbox and the SITL Boundary"):** Explicitly state that Oasis is an outward-only `0x01` SITL physical telemetry producer (and consumer of downward L4 `0x02` actuator commands) that never ingests external physical node telemetry or runs a bi-directional mirror loop. Add **§1.5 ("The Triad of Material, Durable, and Epistemic Commons")** introducing *The Architecture of Boundless Time* thesis (`D1`–`D8`). |
| **`chapters/02_layer_1_physical_reality.tex` (and legacy `02_layer_1_physical.tex`)** | Models Layer 1 physics without contrasting continuous Arrhenius perishable decay (*The Pantry*), discrete usage-cycle tool wear (*The Workshop*), Enveloping Node partition acoustics (`cB`), and Scenario Zero's mild server thermal-electric footprint. | Add **§2.4 ("Arrhenius Perishable Spoilage vs. Discrete Mechanical Cycle Wear")**, **§2.5 ("Enveloping Node Spatial & Acoustic Partition Physics")**, and **§2.6 ("The Physical Server Footprint of Scenario Zero")**. |
| **`chapters/03_layer_2_digital_twin.tex` (and legacy `03_layer_2_membrane.tex`)** | Line 370 lists `/run/col/l4_l2.sock` as a production IPC socket; daemon roster omits `col-swarmd` (9th daemon); treats all Layer 2 twins as native open hardware from Day 0; omits Enveloping Node boundary sensors (`cB`, `mW`, `mK`). | **Errata Fix:** Replace `/run/col/l4_l2.sock` with the canonical 9-daemon UDS roster (`/run/col/l6_l5.sock`, `/run/col/l5_l4.sock`, `/run/col/l4_l3.sock`, `/run/col/l3_l2.sock`, `/run/col/l2_l1.sock`, plus `col-gatewayd`, `col-meshd`, `col-adversaryd`, and `col-swarmd`). Insert the **Two-Zone Metrological Invariant Table** (`int64_t` `uJ`, `mW`, `mg`, `mm`, `mL`, `mK`, `cB`, `ms`, `bp` in L2–L4 vs. L6 edge localization). Add **§3.5 ("The 3-Tier Hardware Fleet Reality: Scavenged L7 Shims, Right-to-Repair Hybrids, and Native Open-Spec Twins")** and **§3.6 ("Enveloping Node Boundary Sensing")**. |
| **`chapters/04_layer_3_thermodynamic_ledger.tex`** | Omits how Ecological Replacement Cost ($\lambda_{\mathrm{ERC}}$) drives convergence on open modular standards (Gastronorm, ISO totes, M6/M8) and how Right-to-Repair hybrid retrofits mint Proof of Stewardship. | Add **§4.4 ("Ecological Replacement Cost $\lambda_{\mathrm{ERC}}$ and Emergent Modular Convergence")**, **§4.5 ("Anonymous Pickup Leases & Zero-Surveillance Appetite Vectors")**, and **§4.6 ("Right-to-Repair Retrofits as First-Class Proof of Stewardship")**. |
| **`chapters/05_layer_4_orchestrator.tex`** | Presents BPMN/Petri-net compilation without Open-Source Franchising or the 3-tier hardware adaptation cascade. | Add **§5.3 ("Open-Source Franchising: The Speedee Service System Without the Rent")** detailing the 3 Sovereign Libraries (*Ontological Graph*, *Orchestration Registry*, *Physics Baseline*) and 4 modes (*Turnkey*, *Forking*, *`collective:thermodynamicProof` Ranking*, *Greenfield Montage*), plus **§5.4 ("The 3-Tier BPMN Hardware Adaptation Cascade")** (*Tier 1: SI Parameter Scaling $\to$ Tier 2: Macro-Activity Substitution $\to$ Tier 3: True-Constraint Hard-Block*). |
| **`chapters/06_layer_5_governance.tex` (Vol. 1 Ch. 7 counting Preface)** | Uses domain-weighted stewardship without the explicit $V_i(t) = B + R_i(t) = 1 + R_i(t)$ civic baseline formula, leaving Dormant Equilibrium ("The TeX Asymptote") vulnerable to single-maintainer hijack; lacks the Enveloping Node Hypervisor and Four Constitutional Pillars. | **Major Upgrade:** Rewrite §6.2 around **$V_i(t) = B + R_i(t) = 1 + R_i(t)$ ($10{,}000\,\mathrm{bp} + R_{i,\mathrm{bp}}(t)$)**, proving Dormant-Node Hijack immunity under reputational entropy $\lambda$ across $N=1$, $N=2$, and $N \gg 2$ ($N > R+2$) and strict $N_s$ vs. $N_p$ scoping. Add **§6.4 ("Polycentric Overlapping Nodes and the Domain-Blind Enveloping Node Hypervisor")** and **§6.5 ("The Four Constitutional Pillars & Two-Speed Jurisprudence")**. |
| **`chapters/07_layer_6_semantic.tex` (Vol. 1 Ch. 8 counting Preface)** | Needs sharper separation between the local Layer 6 Semantic Daemon (`col-commonsd` + `col-gatewayd`) and plural specialized Application Lenses (*The Pantry* vs. *The Workshop* vs. *The Bakery* vs. *Scenario Zero*). | Restructure around **§7.1 ("Layer 6 as HTTP-Like Semantic Daemon vs. Plural Application Lenses")**, **§7.2 ("The Pantry vs. The Workshop: Perishable Entropy vs. Durable Custody")**, **§7.3 ("Zero-Surveillance Local Need Capture & The Dual-Loop Bakery")**, and **§7.4 ("Downward L6$\to$L5$\to$L4 Compiler, Upward Semantic Diff Decompiler & Human Edge SI Localization")**. |
| **`chapters/08_layer_7_legacy.tex`** | Lacks the 4 Scavenged Layer 7 hardware friction penalties and the 3-tier fleet reliability progression. | Add **§8.4 ("Anatomy of Scavenged Layer 7 Hardware Friction: Parasitic Shims, Blind Hard-Blocks, Tribute Escalation, and ERC Penalties")** and show how `col-gatewayd` quantifies Layer 7 spare-part tribute savings when a node upgrades from Stage I Scavenged to Stage II Hybrid Retrofit. |
| **`chapters/09_genesis_protocol.tex`** | Repeats the "60 Hz real-world telemetry ingestion into Oasis" error; needs Day-0 Turnkey Franchise bootstrapping and $N=1 \to N=2$ Enveloping Node onboarding. | Remove the 60 Hz Oasis ingestion claim; integrate **Day-0 Turnkey Franchise Instantiation (`D5`)** and **$N=1$ Enveloping Node Boundary Lease Registration (`D3`, `D4`)**. |
| **`chapters/10_collective_bringup.tex`** | §10.2 Pillar 3 endorses *"Macroscopic Infrastructure Leeching"* (clamping unauthorized 12 kV inductive line taps onto municipal distribution grids and tapping municipal water mains); repeats the 60 Hz Oasis mirror error. | **Critical Legal/Architectural Purge:** Delete the §10.2 Pillar 3 "Macroscopic Infrastructure Leeching" 12 kV clamp passage in its entirety. Replace with **§10.2.3 ("Lawful Municipal Utility Interconnection, Tariff Arbitrage & Islanded Microgrid Failover")** via `col-gatewayd` and IEEE 1547 grid-tie compliance. Add **§10.5 ("Defending Against Dormant-Node Single-Maintainer Hijack via the $B=1$ Civic Baseline")**. |
| **`chapters/11_mvs_scenarios.tex`** | Organizes validation around 24 scenarios in 5 Acts, omitting `SCN-ZERO-SOFTWARE` and the Waves A–F / Stages 1A–3 progression. | Rewrite to map all **25 Reorganized Scenarios** across **Wave A (`zero_software`, `tau_genesis`, `sigma_burnout`)**, **Wave B (`gamma_kitchen`, `alpha_fabrication`, `beta_transit`)**, **Wave C (`delta_childcare`, `omicron_kinship`, `kappa_apprenticeship`, `zeta_lodging`)**, **Wave D (`eta_coppice`, `mu_extraction`, `theta_foundry`, `nu_fashion`, `xi_architecture`)**, **Wave E (`epsilon_coworking`, `iota_epistemic`, `lambda_cultural`, `pi_guild`)**, and **Wave F (`chi_paramedic`, `upsilon_shock`, `phi_elder`, `psi_mediation`, `rho_adversarial`, `omega_decoupling`)**. |
| **`chapters/12_prime_genesis.tex`** | Repeats the "Living Mirror" 60 Hz Oasis ingestion trope. | Replace with the closing synthesis of **The Architecture of Boundless Time**: Zero-Stat Liberation, where predictive open-spec hardware and frictionless polycentric coordination return quiet, unmonitored hours to human life. |

---

## 5.2 Companion Monograph: `doc/book_layer6/` (*The Semantic Intent Engine & Plural Application Lenses*)

`doc/book_layer6/` is already a 15-file (`00_preface.tex` through `14_wave_f_clinical_shock_justice_and_decoupling.tex`) v3.1 monograph aligned with the 25 scenarios (`main.tex`, `layer6_generation_guide.md`, and `chapters/`). To bring it to v3.2 compliance with Dialogues `D1`–`D8`, apply the following chapter-by-chapter updates to the exact files in `doc/book_layer6/chapters/`:

| File / Chapter | Required v3.2 Additions & Revisions |
| :--- | :--- |
| **`layer6_generation_guide.md` & `chapters/00_preface.tex`** | Add the **Five Layer 6 Architectural Laws of v3.2**: (1) Local Semantic Daemon (`col-commonsd` + `col-gatewayd`) vs. Plural Application Lenses; (2) *The Pantry* (perishable Arrhenius TTL) vs. *The Workshop* (durable cycle wear & custody); (3) Zero-Surveillance Need Capture & Dual-Loop Bakery ($N_s$ vs. $N_p$); (4) Downward Compiler / Upward Semantic Diff Decompiler; (5) Human Edge SI Localization (`cups`/`°C`/`dBA` at L6 $\leftrightarrow$ `int64_t` `mg`/`mL`/`mK`/`cB` in L2–L4). |
| **`chapters/01_bilateral_membrane_and_constellation.tex`** | Formalize the **HTTP/Browser analogy (`D1`)**: `col-commonsd` + `col-gatewayd` as the local Semantic Daemon exposing `/api/l6/v1/*` JSON-LD endpoints, enforce the `HTTP 405 Method Not Allowed` read-only guard on `/api/telemetry`, and contrast the panoptic Layer 7 attention economy against **Zero-Stat Liberation** (getting the human out of the app and back to the physical hearth or studio in under 30 seconds). |
| **`chapters/02_uniform_semantic_foundation.tex`** | **Dedicated Metrological Boundary & Downward/Upward Compiler Section (`D1`, `D6`):** Specify the deterministic conversion functor between human cultural recipes (`"3 cups bread flour"`, `"450 °F"`, `"55 dBA"`) at the Layer 6 lens edge and canonical 64-bit fixed-point SI integers (`750'000 mg`, `505'372 mK`, `5'500 cB`) inside Layers 2–4, alongside the **Downward Compiler ($\Pi_{\mathrm{down}}: \mathrm{L6} \to \mathrm{L5} \to \mathrm{L4}$)** and **Upward Semantic Diff Decompiler ($\Pi_{\mathrm{up}}: \mathrm{L4} \to \mathrm{L5} \to \mathrm{L6}$)**. |
| **`chapters/03_authorship_readback_and_local_first.tex`** | Codify **Zero-Surveillance Local Need Capture (`D1`, `D2`)**: prove that the Weekend Detour (`SCN-GAMMA-KITCHEN`) and personal workshop slots (`SCN-ALPHA-FAB`) transmit only local aggregate demand deltas or ephemeral anonymous pickup lease tokens (`lease_cid`) across `col-commonsd -> col-storaged`, never personal calendars or persistent identity-linked consumption logs. Detail the **Dual-Loop Bakery** separation of $N_s$ (guild members) from $N_p$ (anonymous consumers). |
| **`chapters/04_cognitive_triage_and_high_density_ux.tex`** | **Expand into the definitive 5-Lens Reference Chapter:** provide full state machines, JSON-LD payload schemas, and UX wireframes for **(1) *The Pantry*** (Arrhenius TTL decay, weekend-detour slider, expiring surplus offers), **(2) *The Workshop*** (calendar-agnostic usage-cycle wear, custody checkout, Stage I$\to$II$\to$III retrofit staging), **(3) *The Bakery / Communal Hearth*** (85% staple wave / 15% *montage* window), **(4) *Scenario Zero Forge Studio*** (Khronos/OpenGL working-group lens, substrate-drift wakeup cards), and **(5) *The Enveloping Node Hypervisor Lens*** (diurnal acoustic `cB`, power `mW`, and thermal `mK` boundary lease dashboard). |
| **`chapters/05_edge_llms_and_adversarial_hygiene.tex` & `chapters/06_thermodynamic_displays_and_accessibility.tex`** | In Ch. 05, show how local edge semantic parsers assist in decompiling Layer 4 Tier 3 True-Constraint Hard-Blocks into human-readable Semantic Diffs without ever phoning home to cloud APIs. In Ch. 06, detail calm e-ink / workshop terminal surfaces that support **Zero-Stat Liberation**. |
| **`chapters/07_agora_treaties_and_camouflage.tex` & `chapters/08_reference_implementation_and_council_review.tex`** | In Ch. 07, detail the Layer 6 UX for browsing the 3 Sovereign Libraries (*Ontological Graph*, *Orchestration Registry*, *Physics Baseline*), inspecting `collective:thermodynamicProof` rankings, and performing localized semantic forks (`D5`). In Ch. 08, detail the Layer 6 ballot UX for $V_i(t) = 1 + R_i(t)$ and Slow-Path Jurisprudence Semantic Diff ratification (`D3`, `D4`). |
| **`chapters/09_wave_a_meta_and_homeostasis.tex` – `chapters/14_wave_f_clinical_shock_justice_and_decoupling.tex`** | Update the Wave A–F scenario walkthroughs (`09_wave_a_meta_and_homeostasis.tex`, `10_wave_b_hearth_fabrication_and_transit.tex`, `11_wave_c_care_kinship_and_learning.tex`, `12_wave_d_land_materials_and_architecture.tex`, `13_wave_e_third_place_epistemic_and_guilds.tex`, `14_wave_f_clinical_shock_justice_and_decoupling.tex`) so every scenario explicitly names which Layer 6 lenses are active, traces its anonymous pickup lease or custody lease, and demonstrates Zero-Stat Liberation. |

---

## 5.3 Companion Monograph: `doc/book_layer5/` (*The Constitutional Kernel, Universal Baseline & Enveloping Node Hypervisor*)

`doc/book_layer5/` is a 15-file (`00_preface.tex` through `14_wave_f_health_shock_and_decoupling.tex`) v3.1 monograph (`main.tex`, `layer5_generation_guide.md`, and `chapters/`). To bring it to v3.2 compliance with Dialogues `D2`, `D3`, `D4`, and `D8`, apply the following chapter-by-chapter updates to the exact files in `doc/book_layer5/chapters/`:

| File / Chapter | Required v3.2 Additions & Revisions |
| :--- | :--- |
| **`layer5_generation_guide.md` & `chapters/00_preface.tex`** | Insert the **Unified Constitutional Voting Weight Law $V_i(t) = B + R_i(t) = 1 + R_i(t)$ ($V_{i,\mathrm{bp}}(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)$)**, the **Dormant Equilibrium ("TeX Asymptote") Anti-Hijack Theorem**, the **Strict $N_s$ vs. $N_p$ Membership Boundary**, the **Enveloping Node Spatial Hypervisor**, the **Four Constitutional Pillars**, and **Two-Speed Jurisprudence**. |
| **`chapters/01_bilateral_membrane_and_vsm_system5.tex` & `chapters/02_hardware_custody_dids_and_frost.tex`** | In Ch. 01, add **§1.4 ("Why Pure Meritocracy ($B=0$) Fails in Mature Commons: The Dormant-Node Single-Maintainer Hijack")** using the $\TeX$ / mature open-source library and dormant workshop examples from `D8`. In Ch. 02, bind hardware custody DIDs and FROST threshold signatures to **Pillar II (`collective:WorkCapabilityMatrix`)** dual-key mentor-apprentice interlocks. |
| **`chapters/03_trust_rings_eigentrust_and_zk_capabilities.tex`** | Replace any pure-R voting weight equation with **$V_i(t) = B + R_i(t) = 1 + R_i(t)$** (`NodeMemberVoiceStateV50`). Prove the $N=1$, $N=2$, and $N \gg 2$ ($N > R_{\max} + 2$) scale properties (§3.2). Add **§3.5 ("Scoping $V_i(t)$ Strictly to Node Membership $N_s$ vs. External Consumers $N_p$")** and prove why $R_i(t)$ cannot be artificially farmed (`L6 Demand Lease` $\land$ `L4 BPMN Resolution` $\land$ `L2/L3 Hardware Verification`). |
| **`chapters/04_intranode_policy_envelopes_and_bicameralism.tex`** | Restructure intranode constitutions around the **Four Constitutional Pillars (`D4`)**: (I) *Surface Allocation* (`collective:SurfaceAllocationPolicy`, including the 85% staple / 15% *montage* rule), (II) *Work Capabilities* (`collective:WorkCapabilityMatrix`, solving the cold-start $R_i=0$ apprentice paradox), (III) *Process Voice* (`collective:ProcessVoiceCharter`), and (IV) *Jurisprudence Rules* (`collective:JurisprudenceEngine`). Harmonize House I (Technical Senate) and House II (Civic Assembly) with $V_i(t) = 1 + R_i(t)$ (§3.2). |
| **`chapters/05_bpvp_ricardian_treaties_and_polycentric_federation.tex`** | **Dedicate full section to "Polycentric Overlapping Nodes and the Domain-Blind Enveloping Node Hypervisor (`D4`)":** show how an $N=1$ solo artisan imports external tool-guild and room covenants; prove how fractal Enveloping Nodes (*Room/House $\to$ Street $\to$ Bioregional Watershed*) reduce $O(K^2)$ bilateral boundary politics to $O(K)$ domain-blind physical leases (`cB`, `mW`, `mK`, `mm`, `ms`); and trace the full `L2 -> L3 -> L4 -> L5 -> L6` boundary enforcement loop. |
| **`chapters/06_constitutional_floors_care_shields_and_baselines.tex`** | Anchor the non-decaying Universal Civic Baseline $B = 1$ ($10{,}000\,\mathrm{bp}$) and acoustic/thermal Care Shields (`SCN-DELTA-CHILDCARE`, `SCN-PHI-ELDER`) inside the Enveloping Node Hypervisor's priority tier table. |
| **`chapters/07_sanctuary_privacy_refusal_and_transformative_justice.tex` & `chapters/08_oasis_canary_and_council_review.tex`** | **Formalize Two-Speed Jurisprudence (`D4`) in Ch. 07–08:** (1) **Fast Path:** mandatory finite lease TTLs (`lease_ttl_ms`) and Layer 2 physical hazard preemption (walk through the burst-pipe emergency wet-vac `8,200 cB` preempting the Acoustic Studio's `4,500 cB` quiet-hour lease in millisecond hardware time); (2) **Slow Path:** upward decompilation (`L4 -> L5 -> L6`) into a Semantic Diff ballot and downward compilation (`L6 -> L5 -> L4`) into a permanent Layer 4 BPMN preemption precedent. |
| **`chapters/09_wave_a_meta_and_homeostasis.tex` – `chapters/14_wave_f_health_shock_and_decoupling.tex`** | Ensure every Wave A–F scenario governance walkthrough (`09_wave_a_meta_and_homeostasis.tex`, `10_wave_b_hearth_energy_and_transit.tex`, `11_wave_c_care_kinship_and_learning.tex`, `12_wave_d_land_materials_and_arch.tex`, `13_wave_e_commons_epistemic_and_guilds.tex`, `14_wave_f_health_shock_and_decoupling.tex`) explicitly tabulates $(N_s, B=1, R_i(t), \tau_{1/2})$, identifies the Enveloping Node Hypervisor boundary lease, and walks through both a Fast-Path preemption and a Slow-Path Semantic Diff precedent. |

---

## 5.4 Companion Monograph: `doc/book_layer4/` (*The Cyber-Physical Orchestrator, Open-Source Franchising & BPMN Cascade*)

`doc/book_layer4/` is a 15-file (`00_preface.tex` through `14_wave_f_health_shock_and_decoupling.tex`) v3.1 monograph (`main.tex` and `chapters/`). To bring it to v3.2 compliance with Dialogues `D4`, `D5`, `D6`, `D7`, and `D8`, apply the following chapter-by-chapter updates to the exact files in `doc/book_layer4/chapters/`:

| File / Chapter | Required v3.2 Additions & Revisions |
| :--- | :--- |
| **`main.tex`, `chapters/00_preface.tex` & `chapters/01_bilateral_membrane_and_vsm.tex`** | Frame Layer 4 (`col-execd` + `col-swarmd`) as the engine of **Open-Source Franchising ("The Speedee Service System Without the Rent")** and the **Deterministic SI Compiler Target** of Layers 5 and 6. |
| **`chapters/02_bpmn_bytecode_and_wasm_engine.tex` & `chapters/03_state_storage_and_leases.tex`** | In Ch. 02, formalize the **Three Sovereign JSON-LD Libraries** (*Ontological Graph*, *Orchestration Registry*, *Physics Baseline*) and the **Four Modes of Franchise Instantiation** (*Turnkey Instantiation*, *Localized Semantic Forking*, *Empirical Lineage Ranking via `collective:thermodynamicProof`*, and *Greenfield Montage*). In Ch. 03, detail how `col-execd` enforces **Enveloping Node Hypervisor boundary leases (`EnvelopingBoundaryLeaseV50`)** with mandatory finite `lease_ttl_ms` and Fast-Path L2 hazard preemption. |
| **`chapters/04_intranode_choreography.tex` & `chapters/05_internode_mesh_collaborations.tex`** | **Formalize the 3-Tier BPMN Hardware Adaptation Cascade (`D5`):** in Ch. 04, provide the exact mathematical and C++20 decision tree (`EvaluateBpmnHardwareCascadeV50`) for **Tier 1: Automatic SI Parameter Scaling** (batch splitting across `mL`/`mg` and thermal integration across `mW` $\to$ `ms`) and **Tier 2: Macro-Activity Substitution** (splicing functionally equivalent sub-DAGs from the Ontological Graph). In Ch. 05, show how a **Tier 3: True-Constraint Hard-Block** decompiles up to a Layer 6 Semantic Diff and triggers federated `col-meshd` / `col-swarmd` discovery for neighboring node capability leases. |
| **`chapters/06_cybernetics_biology_and_salvage.tex` & `chapters/07_somatic_agency_and_calm_ux.tex`** | In Ch. 06, show how `col-execd`'s Petri-net solver incorporates Layer 3 **Ecological Replacement Cost ($\lambda_{\mathrm{ERC}}$)** and **Hardware Fleet Tier penalties** (`kScavengedLayer7Shimmed` blind mid-batch hard-blocks vs. `kRightToRepairHybrid` vs. `kNativeOpenSpec` predictive 5-minute maintenance slots) into its minimum-exergy scheduling objective. In Ch. 07, connect predictive 5-minute maintenance scheduling to **Zero-Stat Liberation**. |
| **`chapters/08_oasis_canary_and_council_review.tex` – `chapters/14_wave_f_health_shock_and_decoupling.tex`** | Across Ch. 08 and the Wave A–F walkthroughs (`09_wave_a_meta_and_homeostasis.tex`, `10_wave_b_hearth_energy_and_transit.tex`, `11_wave_c_care_kinship_and_learning.tex`, `12_wave_d_land_materials_and_arch.tex`, `13_wave_e_commons_epistemic_and_guilds.tex`, `14_wave_f_health_shock_and_decoupling.tex`), include the **5-Phase Layer 4 BPMN Lifecycle of Scenario Zero (`SCN-ZERO-SOFTWARE`)** (*RFC Intake $\to$ Implementation Lease $\to$ Deterministic Reproducible Verification $\to$ Ratification $\to$ Release + Dormant Substrate-Drift Watchdog*) alongside the physical Waves A–F walkthroughs. |

---

## 5.5 Companion Monograph: `doc/book_layer3/` (*The Thermodynamic & Ecological Ledger*) — Full 14-Chapter v3.2 Expansion Blueprint

As audited in Part I (§1.4), `doc/book_layer3/chapters/` currently contains only **4 legacy October 2026 chapters** (`01_consensus.tex`, `02_cryptographic_primitives.tex`, `03_thermodynamic_tokenomics.tex`, `04_smart_contracts.tex`) that contain prohibited legacy tropes (`1 V = 3.6 MJ` exchange-rate tokenomics in `03_thermodynamic_tokenomics.tex`, 50% stake slashing in `01_consensus.tex`, and continuous double-auction price discovery in `04_smart_contracts.tex`).

### Mandatory Purges in Existing Chapters 01–04
1. **Purge `1 V = 3.6 MJ` Tokenomics (`03_thermodynamic_tokenomics.tex` & `04_smart_contracts.tex`):** Layer 3 does **not** mint a circulating currency or resolve continuous double auctions (`CDA`). It maintains a multi-dimensional vector ledger of physical stock balances (`int64_t` `uJ`, `mg`, `mL`, `um`), Ecological Replacement Cost ($\lambda_{\mathrm{ERC}}$), and domain-scoped Proof of Stewardship ($R_{i,\mathrm{bp}}(t)$).
2. **Purge Stake Slashing (`01_consensus.tex`):** Replace financial/reputation slashing with **Pillar II Capability Attestation Revocation** and **Hardware Interlock Quarantine** upon verified safety violations.

### Complete 14-Chapter v3.2 Structure for `doc/book_layer3/`
1. **Ch. 01 — Beyond Price Signals: Multi-Dimensional Vector Accounting in Canonical SI Units:** Why scalar money fails to preserve thermodynamic and ecological dimensionality; the 64-bit fixed-point SI core (`uJ`, `mW`, `mg`, `mm`, `mL`, `mK`, `cB`, `ms`, `bp`).
2. **Ch. 02 — Ecological Replacement Cost ($\lambda_{\mathrm{ERC}}$) and Emergent Modular Convergence (`D6`):** Lifecycle embodied exergy formulation; mathematical proof of why minimizing $\lambda_{\mathrm{ERC}}$ drives voluntary convergence on Gastronorm pans, ISO totes, and M6/M8 fasteners without central bureaucracy.
3. **Ch. 03 — Content-Addressed Provenance & The Physics Baseline Library (`D5`):** Structure of `collective:thermodynamicProof`; recording empirical exergy, yield, and tool-wear distributions per BPMN recipe lineage in `col-storaged`.
4. **Ch. 04 — Zero-Surveillance Appetite Vectors & Ephemeral Anonymous Pickup Leases (`D1`, `D2`):** Cryptographic separation of aggregate demand flows and short-lived pickup lease tokens (`lease_cid`) from human DIDs; why Layer 3 has zero persistent consumer histories.
5. **Ch. 05 — Proof of Stewardship ($R_{i,\mathrm{bp}}(t)$) and Reputational Entropy ($\lambda$) (`D3`, `D8`):** The 3-way minting conjunction (`L6 Demand Lease` $\land$ `L4 BPMN Completion` $\land$ `L2/L3 Thermodynamic Verification`); integer fixed-point exponential decay ($\tau_{1/2}$) and feeding $V_i(t) = 1 + R_i(t)$.
6. **Ch. 06 — Right-to-Repair Hybrid Retrofits as First-Class Stewardship Events (`D7`):** Accounting for rescued chassis embodied exergy (`rescued_chassis_embodied_exergy_uj`), $\Delta \lambda_{\mathrm{ERC}}$ reduction, and Layer 7 tribute elimination (`ProofOfStewardshipRetrofitRecordV50`).
7. **Ch. 07 — Perishable Arrhenius Entropy vs. Durable Cycle Amortization (`D1`):** Dual-ledger physics backing *The Pantry* (temperature-integrated shelf-life TTL curves) and *The Workshop* (usage-cycle counter amortization and preventive swap triggers).
8. **Ch. 08 — Enveloping Node Boundary Accounting (`D4`):** Metering child-node capability lease consumption across partition acoustics (`cB`), electrical power (`mW`), exergy (`uJ`), and thermal dissipation (`mK`).
9. **Ch. 09 — Causal Mesh Replication (`col-storaged` + `col-meshd`):** Byzantine-resilient CRDT state synchronization across intermittent zenith-mesh and sneakernet links.
10. **Ch. 10 — Wave A & Wave B Walkthroughs (`zero_software`, `tau_genesis`, `sigma_burnout`, `gamma_kitchen`, `alpha_fabrication`, `beta_transit`):** Epistemic build provenance and metabolic server draw in Scenario Zero; Dual-Loop Bakery appetite vectors, perishable Arrhenius TTL accounting, and tool-wear ledgers.
11. **Ch. 11 — Wave C Walkthroughs (`delta_childcare`, `omicron_kinship`, `kappa_apprenticeship`, `zeta_lodging`):** Care-shield exergy baselines, Pillar II apprentice co-signed stewardship minting, and lodging envelope accounting.
12. **Ch. 12 — Wave D Walkthroughs (`eta_coppice`, `mu_extraction`, `theta_foundry`, `nu_fashion`, `xi_architecture`):** Bioregional forestry regeneration rates, mineral extraction ERC amortization, and foundry/textile modular standard convergence.
13. **Ch. 13 — Wave E & Wave F Walkthroughs (`epsilon_coworking`..`omega_decoupling`):** Third-place coworking/cultural envelope leases, zero-triage clinical stock floors (`chi_paramedic`, `upsilon_shock`), and terminal Layer 7 decoupling (`omega_decoupling`).
14. **Ch. 14 — Conclusion: The Ledger That Disappears into Abundance:** How deterministic SI accounting enables Zero-Stat Liberation.

---

## 5.6 Companion Monograph: `doc/book_layer2/` (*The Cyber-Physical Membrane & Edge Digital Twin*) — Full 14-Chapter v3.2 Expansion Blueprint

As audited in Part I (§1.4), `doc/book_layer2/chapters/` currently contains only **4 legacy October 2026 chapters** (`01_signal_processing.tex`, `02_sensor_modalities.tex`, `03_actuation_relays.tex`, `04_embedded_networking.tex`) that include panoptic computer-vision tracking of human workers and biometric vital signs (violating `CCI-2`).

### Mandatory Purges in Existing Chapters 01–04
1. **Purge Human Biometric & Optical Surveillance (`01_signal_processing.tex` & `02_sensor_modalities.tex`):** Layer 2 sensors monitor **machines, material stocks, and spatial partition boundaries**—never human faces, gait, heart rates, or personal movements. Delete all references to worker optical tracking and continuous vital-sign telemetry.
2. **Enforce Canonical 64-Bit Fixed-Point SI Wire Frames (`01_signal_processing.tex`–`04_embedded_networking.tex`):** Replace all `float`/`double` sensor packets with canonical `int64_t` SI units (`uJ`, `mW`, `mg`, `mm`, `mL`, `mK`, `cB`, `ms`, `bp`).

### Complete 14-Chapter v3.2 Structure for `doc/book_layer2/`
1. **Ch. 01 — The Non-Panoptic Membrane:** Sensing tools, materials, and room boundaries without ever surveilling people; hardware air-gaps against person-tracking.
2. **Ch. 02 — Canonical 64-Bit Fixed-Point SI Metrology at the Edge (`D6`):** ADC quantization directly into `int64_t` `uJ`, `mW`, `mg`, `mm`, `mL`, `mK`, `cB`, and `ms`; eliminating IEEE-754 drift at the sensor bridge (`col-telemetryd`).
3. **Ch. 03 — Stage I Hardware Reality: Parasitic Layer 2 Shims on Scavenged Layer 7 Machines (`D7`):** Engineering external CT clamps, thermocouple probes, optical 7-segment fault-code readers, and local cloud-spoofing shims to wrap legacy DRM-locked appliances on Day 0; quantifying shim latency and power overhead (`parasitic_shim_overhead_mw`).
4. **Ch. 04 — Stage II Hardware Evolution: Right-to-Repair Hybrid Retrofit Kits (`D7`):** Replacing proprietary potted PCBs with open RISC-V / STM32 Layer 2 controller boards while retaining heavy cast-iron/steel machine frames; cryptographic attestation of the retrofit delta for Layer 3 Proof of Stewardship.
5. **Ch. 05 — Stage III Hardware Maturity: Native Open-Spec Collective Twins (`D7`):** Continuous acoustic-harmonic bearing analysis, winding resistance drift, and thermal gradient profiling that eliminate blind mid-batch hard-blocks in favor of scheduled 5-minute Layer 4 swaps.
6. **Ch. 06 — Enveloping Node Partition Sensing (`D4`):** Hardware architecture of the domain-blind spatial hypervisor: calibrated boundary microphones (`cB`), solid-state circuit-breaker CT arrays (`mW`), differential thermal plenums (`mK`), and optical threshold curtains (`mm`).
7. **Ch. 07 — Fast-Path Physical Hazard Interlocks (`D4`):** Sub-millisecond hardware reflex loops (water-ingress float/pressure sensors, thermal-runaway disconnects, emergency stop loops) that trigger Layer 5 Fast-Path preemption without waiting for software consensus.
8. **Ch. 08 — Perishable Cold-Chain vs. Durable Tool-Crib Telemetry (`D1`):** Continuous $T(t)$ integration (`mK * ms`) for *The Pantry*'s Arrhenius shelf-life engine vs. spindle-revolution and thermal-cycle counters for *The Workshop*.
9. **Ch. 09 — Hardware Root of Trust & Secure Telemetry Signing:** Ed25519 sensor frame signing and replay protection between `col-telemetryd` and `col-storaged`.
10. **Ch. 10 — Wave A & Wave B Walkthroughs (`zero_software`, `tau_genesis`, `sigma_burnout`, `gamma_kitchen`, `alpha_fabrication`, `beta_transit`):** Server rack thermal/power sensing in Scenario Zero; oven deck thermocouples, cold-room Arrhenius telemetry, and Stage I$\to$II$\to$III tool progression.
11. **Ch. 11 — Wave C Walkthroughs (`delta_childcare`, `omicron_kinship`, `kappa_apprenticeship`, `zeta_lodging`):** Acoustic sleep-shield boundary microphones (`4,000 cB`), dual-key apprentice safety interlocks, and multi-room lodging boundary sensing.
12. **Ch. 12 — Wave D Walkthroughs (`eta_coppice`, `mu_extraction`, `theta_foundry`, `nu_fashion`, `xi_architecture`):** Soil moisture/sap-flow sensors, foundry pyrometry, loom tension transducers, and structural strain gauges.
13. **Ch. 13 — Wave E & Wave F Walkthroughs (`epsilon_coworking`..`omega_decoupling`):** Acoustic studio isolation sensing (`lambda_cultural`), clinical cold-chain and trauma-bay telemetry (`chi_paramedic`, `upsilon_shock`), and federated mesh transceivers.
14. **Ch. 14 — Conclusion: Silent Machines and Boundless Human Time.**

---

## 5.7 Companion Monograph: `doc/book_layer1/` (*The Oasis Simulation & Physical Substrate*)

`doc/book_layer1/` is a 12-chapter monograph (`main.tex` and `chapters/01_introduction.tex` through `12_multiscale_legacy.tex`). Apply the following targeted revisions to the exact chapter files in `doc/book_layer1/chapters/` to align with `@oasis-designer`'s Deliverable #1 and the 6 Council Invariants:

| File / Chapter | Required v3.2 Additions & Revisions |
| :--- | :--- |
| **`chapters/01_introduction.tex`, `06_simulation_methods.tex` & `07_harnessing_layer1.tex`** | Reinforce **SBR-5**: Layer 1 (whether the Oasis SITL simulator or physical reality) is strictly an outward `0x01` telemetry producer and downward `0x02` actuator consumer over `/run/col/l2_l1.sock`. It never embeds Layer 2–7 headers or ingests live physical telemetry back into Oasis. |
| **`chapters/02_classical_mechanics.tex` & `03_electromagnetism.tex`** | In Ch. 02, add **Enveloping Node Spatial & Acoustic Propagation Physics (`D4`)** (how partition walls attenuate acoustic centibels `cB` and structural vibration between overlapping polycentric nodes sharing a building) and **Discrete Mechanical Cycle Wear (`D1`, `D7`)** across Stage I Scavenged, Stage II Hybrid, and Stage III Native fleets. In Ch. 03, formalize sub-kilowatt and megawatt feeder boundary limits (`mW`, `uJ`). |
| **`chapters/04_thermodynamics.tex` & `08_biophysics_chemistry.tex`** | Add **Arrhenius Perishable Spoilage Kinetics (`D1`)** (governing *The Pantry* stocks as a function of ambient millikelvins `mK`) and show how Ecological Replacement Cost ($\lambda_{\mathrm{ERC}}$) reflects real thermodynamic embodied exergy (`uJ`). |
| **`chapters/09_psychology_behavior.tex`, `10_ecology_geospatial.tex`, `11_information_epistemology.tex` & `12_multiscale_legacy.tex`** | In Ch. 09, replace gamified stat/XP psychology with **Zero-Stat Liberation** (*The Architecture of Boundless Time*). In Ch. 10, connect watershed geospatial boundaries to the top-level Bioregional Enveloping Node Hypervisor. In Ch. 11–12, add the **Scenario Zero (`SCN-ZERO-SOFTWARE`) Physical Server Footprint (`D8`)**: model the mild L1/L2 thermal dissipation (`mK`) and electrical draw (`mW`, `uJ`) of the local build/CI server rack inside the settlement room. |

---

## 5.8 Companion Monograph: `doc/book_layer7/` (*The Layer 7 Carapace & Assimilation Bridge*) — Full 14-Chapter + 25-Appendix v3.2 Blueprint

As audited in Part I (§1.4), `doc/book_layer7/chapters/` currently consists of **8 short stub chapters** (`01_fiat_crypto_bridge.tex`, `02_predictive_procurement.tex`, `03_grey_market_arbitrage.tex`, `04_corporate_shell_defense.tex`, `05_regulatory_compliance_automation.tex`, `06_crisis_exploitation_and_distressed_assets.tex`, `07_the_inversion_point.tex`, `08_references.tex`) plus 25 scenario appendices (`appendix_00_scenario_zero.tex` through `appendix_24_omega_decoupling.tex`) under the title *"Strategic Parasitism: Assimilating the Capitalist Exterior"*.

### Mandatory Architectural Re-Framing
1. **Retitle Monograph:** Change title from *Strategic Parasitism* to ***The Layer 7 Carapace & Assimilation Bridge: Bootstrapping the Commons from Legacy Markets and Scavenged Hardware***.
2. **Replace "Parasitism/Grey-Market/Crisis Exploitation" (`03_grey_market_arbitrage.tex`, `06_crisis_exploitation_and_distressed_assets.tex`) with Lawful Interfacing & Right-to-Repair Autonomy:** The settlement does not "parasitize" utilities via illegal wire taps; it interfaces lawfully via `col-gatewayd` (corporate twins, cooperative trusts, municipal tariff arbitrage, and export clearing) while progressively eliminating external Layer 7 dependency by retrofitting scavenged Layer 7 hardware into open-spec commons assets (`D7`).

### Complete 14-Chapter + 25-Scenario Appendix v3.2 Structure for `doc/book_layer7/`
1. **Ch. 01 (`01_fiat_crypto_bridge.tex`) — The Bi-Directional Carapace (`col-gatewayd`):** Translating internal thermodynamic vector accounting into external Layer 7 legal, tax, and banking primitives without letting market price signals leak back into Layers 1–6.
2. **Ch. 02 (`02_scavenged_hardware_friction.tex`) — Anatomy of Scavenged Layer 7 Hardware Friction (`D7`):** Comprehensive engineering analysis of the four Day-0 hardware penalties: (1) *Parasitic Layer 2 Shims*, (2) *Blind Layer 4 Mid-Batch Hard-Blocks*, (3) *Layer 7 Fiat Tribute Escalation*, and (4) *Layer 3 ERC Penalties ($\lambda_{\mathrm{ERC}}$)*.
3. **Ch. 03 (`03_right_to_repair_retrofits.tex`) — Breaking the DRM & Spare-Part Tether (`D7`):** How Right-to-Repair Hybrid Retrofit kits sever recurring Layer 7 vendor tribute while rescuing the embodied exergy of heavy legacy machinery.
4. **Ch. 04 (`04_modular_standards_and_procurement.tex`) — Market Fragmentation vs. Open Modular Standards (`D6`):** How `col-gatewayd` filters external procurement to favor ISO/Gastronorm/metric intermediates with minimal $\lambda_{\mathrm{ERC}}$, insulating the settlement from proprietary lock-in.
5. **Ch. 05 (`05_corporate_shell_defense.tex`) — The Legal Shell & Community Land Trust Carapace:** Wrapping polycentric physical envelopes (`SCN-ZETA-LODGING`, `SCN-XI-ARCHITECTURE`) in cooperative legal entities that shield internal Layer 5 $V_i(t) = 1 + R_i(t)$ governance from hostile external buyouts.
6. **Ch. 06 (`06_predictive_procurement.tex`) — Procurement & The "Green Amazon" Layer 7 Wrapper Lens:** How external fiat reserves (e.g., the `$20,000` / `2,000,000 cents` boot budget in Oasis or a settlement's export pool) are allocated via Layer 5/6 when an item cannot yet be fabricated internally.
7. **Ch. 07 (`07_utility_interconnection_and_arbitrage.tex`) — Municipal Utility Interconnection & Tariff Arbitrage:** Lawful grid-tie metering, time-of-use battery buffering, and seamless IEEE 1547 islanding during external grid failures.
8. **Ch. 08 (`08_export_surplus_and_clearing.tex`) — Export Surplus & Fair-Trade Clearing:** Exporting high-craft guild outputs (specialty instruments, open-spec retrofit boards, artisan food) to replenish external fiat buffers for non-local raw materials (silicon wafers, rare earths, pharmaceuticals).
9. **Ch. 09 (`09_open_source_franchising_export.tex`) — Open-Source Franchise Export ("Speedee Service System Without the Rent") (`D5`):** Publishing content-addressed JSON-LD recipes (`Ontological Graph`, `Orchestration Registry`, `Physics Baseline`) to onboard new external nodes into the federation at zero licensing rent.
10. **Ch. 10 (`10_regulatory_and_anti_capture_defense.tex`) — Defending the Carapace Against Hostile Acquisition & Regulatory Capture:** Poison-pill commons covenants, non-extractive asset locks, and federated legal mutual aid.
11. **Ch. 11 (`11_waves_a_and_b_assimilation.tex`) — Wave A & Wave B Assimilation Walkthroughs (`zero_software`..`beta_transit`):** Booting software working groups from legacy Git forges; transitioning workshop, kitchen, and transit fleets from Stage I Scavenged L7 to Stage II Hybrid Retrofits.
12. **Ch. 12 (`12_waves_c_and_d_assimilation.tex`) — Wave C & Wave D Assimilation Walkthroughs (`delta_childcare`..`xi_architecture`):** Ring-fencing childcare, lodging, forestry coppices, foundries, and construction from extractive leases.
13. **Ch. 13 (`13_waves_e_and_f_assimilation.tex`) — Wave E & Wave F Assimilation Walkthroughs (`epsilon_coworking`..`omega_decoupling`):** Third-place cultural/guild commons, emergency paramedic/shock resilience, and terminal decoupling (`omega_decoupling`).
14. **Ch. 14 (`14_the_inversion_point.tex`) — Asymptotic Dissolution of the Carapace:** How Layer 7 tribute approaches zero as the federation reaches Stage III Native Open-Spec closure.
15. **Appendices `appendix_00_scenario_zero.tex` through `appendix_24_omega_decoupling.tex`:** Expand each of the 25 existing scenario appendix files to tabulate its Day-0 Scavenged L7 hardware, Stage II Right-to-Repair Retrofit Kit BOM, Stage III Native Open-Spec replacement, and external L7 fiat tribute elimination curve.

---

## 5.9 Companion Monograph: `doc/book_fault_tolerance/` (*Fault Tolerance: A Solarpunk Novel of the Sovereign Stack*)

As audited in Part I (§1.4), `doc/book_fault_tolerance/` is the 20-chapter narrative companion novel (`main.tex` and `chapters/01_the_dream_and_the_weight.tex` through `20_epilogue.tex`) dramatizing the human and cyber-physical reality of the Sovereign Stack. Apply three targeted v3.2 narrative alignments to the existing novel chapters:

1. **Chapter 1 (`01_the_dream_and_the_weight.tex`), Chapter 2 (`02_genesis.tex`) & Chapter 7 (`07_the_heat_of_the_foundry.tex`):** Weave the **Universal Civic Baseline $B=1$ ($V_i(t) = 1 + R_i(t)$)** and **Dormant Equilibrium ("The TeX Asymptote")** (`D3`, `D8`) into the founding constitutional charter scenes: show how a mature software or tooling repository in the settlement remains immune to single-maintainer hijack when its founders rest, because every dependent node member retains their non-decaying $B=1$ civic floor even as active stewardship $R_i(t)$ decays.
2. **Chapter 13 (`13_maintenance_and_entropy.tex`):** Connect Tobin's salvaged truck-axle turbine runner and workshop machinery directly to the **3-Tier Hardware Fleet Progression (`D7`)** and the **3-Tier Layer 4 BPMN Hardware Adaptation Cascade (`D5`)**: dramatize how a **Stage I Scavenged Layer 7 machine** suffers an unannounced blind mid-batch hard-block, how the crew executes a **Stage II Right-to-Repair Hybrid Retrofit** (replacing the potted DRM controller with an open Layer 2 sensor board to earn first-class Layer 3 Proof of Stewardship), and how **Stage III Native Open-Spec hardware** converts stressful breakdowns into quiet 5-minute scheduled preventive swaps (**Zero-Stat Liberation**).
3. **Chapter 15 (`15_the_anatomy_of_conflict.tex`) & Chapter 19 (`19_terminal_decoupling.tex`):** Dramatize **Two-Speed Jurisprudence (`D4`)** inside the **Enveloping Node Hypervisor**: show a **Fast-Path Layer 2 Hazard Preemption** (a burst pipe / emergency wet-vac immediately overriding an adjacent acoustic studio's quiet-hour centibel lease in hardware time) followed the next morning by **Slow-Path Semantic Diff Precedent Compilation** (the residents ratifying a dual-sensor preemption threshold in their Layer 6 lens that compiles directly into `col-execd`).

---

## 5.10 The 25 Reorganized Scenarios: `docs/03_SCENARIOS.md` & `docs/scenarios/<slug>/README.md`

`docs/03_SCENARIOS.md` and the 25 scenario directories in `docs/scenarios/` already reflect the **25-Scenario Waves A–F (Stages 1A, 1B, 2, 3)** organization. To bring `docs/03_SCENARIOS.md` and every individual `docs/scenarios/<slug>/README.md` into full v3.2 alignment with Dialogues `D1`–`D8`, add a standardized **"Horizon Council v3.2 Architectural Binding Block"** to each of the 25 scenarios matching their exact directory names and scenario IDs on disk:

| Wave / Stage | Scenario ID & Exact Directory (`docs/scenarios/<slug>/`) | Node Membership Regime ($N_s$) & $V_i(t) = 1 + R_i(t)$ | Primary Layer 6 Lens & Need-Capture Mode | Enveloping Node Hypervisor Lease (`cB`, `mW`, `mK`, `mm`) | L4 3-Tier Cascade & Stage I$\to$III Hardware Retrofit Archetype |
| :--- | :--- | :--- | :--- | :--- | :--- |
| **Wave A (Stage 1A)** | **`SCN-ZERO-SOFTWARE`** (`zero_software`) | $N_s = 1 \to 12$ working group; full Dormant Equilibrium ("TeX Asymptote") protection when $R_i(t) \to 0$ | *Scenario Zero Forge Studio Lens* (RFC diffing, substrate-drift wakeup cards) | Server closet lease inside Habitat Envelope (`4,200 cB`, `450,000 mW`, `+2,000 mK`) | 5-phase Khronos/OpenGL BPMN lifecycle; mild L1/L2 server rack thermal/power footprint; zero inner-binary emulation. |
| **Wave A (Stage 1A)** | **`SCN-TAU-GENESIS`** (`tau_genesis`) | $N_s = 1 \to 4$ founding household node ($B=1$ solo/small-group autonomy from Day 0) | *The Pantry Lens* + *The Workshop Lens* + *Enveloping Node Lens* | Lot / House Genesis Envelope (`5,500 cB` day / `3,800 cB` night, `9,600,000 mW` main breaker) | Turnkey Day-0 blueprint instantiation (`D5`); boots entirely on Stage I Scavenged Layer 7 appliances wrapped in parasitic L2 shims. |
| **Wave A (Stage 1A)** | **`SCN-SIGMA-BURNOUT`** (`sigma_burnout`) | $N_s = 1 \to 6$ operators; automatic workload shedding & $B=1$ floor preserved during rest | *The Workshop Lens* + *The Pantry Lens* (Zero-Stat Liberation & calm triage UX) | Personal Sanctuary Quiet Shield (`3,800 cB` ceiling, zero non-hazard notifications) | Demonstrates **Zero-Stat Liberation (`D1`, `D7`)**: upgrading from Stage I blind hard-blocks to Stage II/III predictive 5-min swaps eliminates founder burnout. |
| **Wave B (Stage 1B)** | **`SCN-GAMMA-KITCHEN`** (`gamma_kitchen`) | $N_s = 5$ bakers/cooks (strictly separated from $N_p = 500$ eaters); 85% staple / 15% *montage* Pillar I split | *The Pantry Lens* (Arrhenius TTL, weekend-detour slider) + *The Bakery Lens* (anonymous pickup leases) | Ground-Floor Hearth Envelope (`6,800 cB`, `6,000,000 mW`, flue exhaust `+4,500 mK`) | Tier 1 batch splitting ($20\,\mathrm{kg} \to 2 \times 10\,\mathrm{kg}$ dough); Gastronorm GN 1/1 pan ERC convergence; Stage I commercial oven $\to$ Stage II open PID thermocouple retrofit. |
| **Wave B (Stage 1B)** | **`SCN-ALPHA-FAB`** (`alpha_fabrication`) | $N_s = 1 \to 6$ machinists; $B=1$ baseline + Pillar II apprentice dual-key ladder | *The Workshop Lens* (cycle wear, custody lease, $R_0$ creative slot privacy) | Industrial Bay Envelope (`8,500 cB` day / `5,000 cB` night, `4,500,000 mW`) | Tier 2 Macro-Substitution (laser weld $\to$ M6 bolted flange); Stage I DRM CNC $\to$ Stage II open RISC-V GRBL/LinuxCNC retrofit kit. |
| **Wave B (Stage 1B)** | **`SCN-BETA-TRANSIT`** (`beta_transit`) | $N_s = 6 \to 25$ transit mechanics & couriers ($N \gg 2$ crossover) | *The Workshop Lens* (cargo-bike/shuttle battery & drivetrain cycles) + *Anonymous Transit Appetite Lens* | Street Lane & Charging Depot Envelope (`8,200 cB`, feeder `mW`, curb polygon `mm`) | Consumes `SCN-ZERO-SOFTWARE` routing releases; Tier 1 payload splitting across ISO $600 \times 400\,\mathrm{mm}$ totes; Stage I CAN-locked e-bike BMS $\to$ Stage II open BMS retrofit. |
| **Wave C (Stage 2)** | **`SCN-DELTA-CHILDCARE`** (`delta_childcare`) | $N_s = 4 \to 18$ care stewards & parents | *The Pantry Lens* (nutrition/formula Arrhenius TTL) + *Enveloping Node Lens* (nap-hour acoustic shield) | Nursery Wing Envelope (strict `4,000 cB` quiet shield during nap windows, thermal `294,150 mK`) | Holds priority `950` Fast-Path acoustic/thermal protection inside the building envelope, automatically throttling adjacent high-decibel workshop leases. |
| **Wave C (Stage 2)** | **`SCN-OMICRON-KINSHIP`** (`omicron_kinship`) | $N_s = 2 \to 15$ multi-generational household members ($N=2$ dyadic & $N \gg 2$ household voice) | *The Pantry Lens* + *Enveloping Node Hypervisor Lens* | Multi-Suite Kinship Envelope (shared kitchen/laundry power `mW` & quiet-hour `cB` covenants) | Frictionless split/merge of household spatial leases and weekend-detour meal pooling with zero biometric or calendar surveillance. |
| **Wave C (Stage 2)** | **`SCN-KAPPA-APPRENTICESHIP`** (`kappa_apprenticeship`) | $N_s = 2 \to 20$ mentors & apprentices ($R_{\mathrm{mentor}} > 0$ paired with $R_{\mathrm{apprentice}}(0) = 0$, $B=1$) | *The Workshop Lens* (Pillar II Tier-0 unsupervised & Tier-1 co-signed dual-key tasks) | Training Bay Envelope (`7,500 cB`, hardware interlock power lease `mW`) | Canonical showcase of **Pillar II (`collective:WorkCapabilityMatrix`)**: solves the cold-start $R_i=0$ onboarding paradox via mentor co-signed Stage II Right-to-Repair retrofit tasks. |
| **Wave C (Stage 2)** | **`SCN-ZETA-LODGING`** (`zeta_lodging`) | $N_s = 20 \to 120$ building residents ($B=1$ civic baseline per resident) | *The Enveloping Node Hypervisor Lens* (building spatial, acoustic, thermal, and electrical lease allocation) | **Primary Building & Block Enveloping Node Hypervisor** governing all indoor child nodes | Executes **Two-Speed Jurisprudence**: Fast-Path L2 burst-pipe/fire hazard preemption + Slow-Path diurnal quiet-hour (`cB`) precedent compilation. |
| **Wave D (Stage 2)** | **`SCN-ETA-COPPICE`** (`eta_coppice`) | $N_s = 4 \to 16$ agro-forestry & timber stewards | *The Pantry Lens* (biological harvest cadence) + *The Workshop Lens* (sawmill/kiln wear cycles) | **Bioregional Forestry & Watershed Sub-Envelope** (`mm` parcel polygons, biomass exergy `uJ`) | Tier 1 timber dimension scaling (`mm`) and solar kiln drying integration (`mK`, `ms`); Stage I proprietary chainsaw/mill electronics $\to$ Stage II open ignition/motor retrofits. |
| **Wave D (Stage 2)** | **`SCN-MU-EXTRACTION`** (`mu_extraction`) | $N_s = 6 \to 25$ quarry, clay & mineral recycling stewards | *The Workshop Lens* (crusher/sieve wear cycles, $\lambda_{\mathrm{ERC}}$ stock recovery) | Extraction & Reclamation Envelope (`9,000 cB` window, particulate `ug` & runoff `mL/s` interlocks) | Directly feeds raw and recycled stock (`mg`) into the **Layer 3 Ecological Replacement Cost ($\lambda_{\mathrm{ERC}}$)** ledger, slashing regional embodied exergy costs. |
| **Wave D (Stage 2)** | **`SCN-THETA-FOUNDRY`** (`theta_foundry`) | $N_s = 8 \to 35$ metallurgy & casting engineers | *The Workshop Lens* (induction furnace lining wear, crucible cycles, M6/M8 die library) | Heavy Foundry Envelope (`9,200 cB`, megawatt `mW` induction leases, flue scrubber `ug`) | Tier 3 True-Constraint Hard-Block temperature enforcement (`mK`); casts and machines the frames for **Stage III Native Open-Spec Collective Fleet** tools. |
| **Wave D (Stage 2)** | **`SCN-NU-FASHION`** (`nu_fashion`) | $N_s = 1 \to 12$ weavers, tailors & textile stewards | *The Workshop Lens* (loom/serger cycle wear, localized pattern fork tree, 15% *montage* reserve) | Shared Textile Studio Envelope (`6,500 cB`, `1,200,000 mW`) | Tier 1 SI scaling across bolt width (`mm`) and Tier 2 stitch/fastener macro-substitution; Stage I DRM embroidery machine $\to$ Stage II open stepper controller retrofit. |
| **Wave D (Stage 2)** | **`SCN-XI-ARCHITECTURE`** (`xi_architecture`) | $N_s = 10 \to 45$ structural builders & habitat fabricators | *The Workshop Lens* + *The Enveloping Node Hypervisor Lens* (partition acoustic/thermal spec certification) | Construction Site & Structural Envelope (`mm` tolerances, crane `mW`, acoustic window `cB`) | Uses **Open-Source Franchising (`D5`)** modular wall/plenum templates pre-engineered for Enveloping Node acoustic (`cB`) and thermal (`mK`) isolation. |
| **Wave E (Stage 3)** | **`SCN-EPSILON-COWORKING`** (`epsilon_coworking`) | $N_s = 15 \to 80$ multi-guild coworking members ($K$ overlapping child nodes in one floorplate) | *The Enveloping Node Hypervisor Lens* + *The Workshop Lens* | **Multi-Guild Floorplate Enveloping Hypervisor** (eliminating $O(K^2)$ horizontal boundary politics) | Canonical demonstration of $K$ overlapping nodes (N=1 crafter, software pod, electronics bench) sharing one space via domain-blind `cB`/`mW`/`mK`/`mm` leases. |
| **Wave E (Stage 3)** | **`SCN-IOTA-EPISTEMIC`** (`iota_epistemic`) | $N_s = 5 \to 40$ researchers, librarians & metrologists; protected by $B=1$ during Dormant Equilibrium | *Scenario Zero Forge Studio Lens* (3 Sovereign Libraries curation & `collective:thermodynamicProof` auditing) | Archive & Metrology Lab Envelope (`4,500 cB`, clean power `mW`, climate stability `mK`) | Curates the global **Ontological Graph**, **Orchestration Registry**, and **Physics Baseline** replicated over `col-storaged` and `col-meshd`. |
| **Wave E (Stage 3)** | **`SCN-LAMBDA-CULTURAL`** (`lambda_cultural`) | $N_s = 1 \to 20$ acoustic recording engineers, luthiers & performers (strong $N=1 / N=2$ fork freedom) | *The Workshop Lens* + *The Enveloping Node Hypervisor Lens* | **Acoustic Studio Quiet Lease (`4,200 cB` isolation) vs. Performance Window (`9,500 cB`)** | Canonical testbed for **Fast-Path Burst-Pipe Wet-Vac Preemption (`8,200 cB`)** overriding an active Studio Quiet Lease (`4,500 cB`), followed by Slow-Path precedent compilation (`D4`). |
| **Wave E (Stage 3)** | **`SCN-PI-GUILD`** (`pi_guild`) | $N_s = 10 \to 60$ federated craft & electronics guild stewards | *The Workshop Lens* + *Scenario Zero Forge Studio Lens* | Guild Hall & Precision Lab Envelope (`7,200 cB`, `3,500,000 mW`, ESD/particulate `ug`) | Designs, tests, and publishes the **Stage II Right-to-Repair Hybrid Retrofit Kits** (open RISC-V sensor/actuator PCBs + metric adapters) across the federation. |
| **Wave F (Stage 3)** | **`SCN-CHI-PARAMEDIC`** (`chi_paramedic`) | $N_s = 8 \to 35$ paramedics & trauma clinicians | *The Pantry Lens* (blood/reagent/vaccine cold-chain Arrhenius TTL) + *The Workshop Lens* (defibrillator/ventilator readiness) | Clinical & Mobile Response Envelope (priority `999` Fast-Path preemption across power `mW` and corridor `mm`) | Exercises highest-tier **Fast-Path Hazard Preemption** during medical emergencies and enforces strict Tier 3 True-Constraint Hard-Blocks on sterile clinical boundaries. |
| **Wave F (Stage 3)** | **`SCN-UPSILON-SHOCK`** (`upsilon_shock`) | Federated emergency response across all local nodes ($V_i(t) = 1 + R_i(t)$ constitutional continuity) | *The Enveloping Node Hypervisor Lens* + *The Pantry Lens* (bioregional emergency stock buffers) | **Microgrid & Watershed Shock Envelope** (IEEE 1547 islanding, emergency power/water shedding) | Proves graceful degradation when external Layer 7 supply chains or municipal grids collapse: Fast-Path load shedding preserves clinical, care, and cold-chain pantry baselines. |
| **Wave F (Stage 3)** | **`SCN-PHI-ELDER`** (`phi_elder`) | $N_s = 6 \to 30$ elder-care stewards & senior residents ($B=1$ non-decaying civic voice for elders whose active $\dot{r}_i \to 0$) | *The Pantry Lens* (medication/nutrition TTL) + *Enveloping Node Lens* (sanctuary acoustic/thermal shields) | Elder Sanctuary Envelope (`4,000 cB` quiet shield, `295,150 mK` thermal floor, priority backup `mW`) | Human cornerstone of the **Non-Decaying Universal Civic Baseline ($B=1$)**: retired elders whose physical work rate $\dot{r}_i(\tau) \to 0$ never lose their full $B=1$ constitutional voice. |
| **Wave F (Stage 3)** | **`SCN-PSI-MEDIATION`** (`psi_mediation`) | $N_s = 3 \to 25$ transformative-justice & jurisprudence stewards | *The Enveloping Node Hypervisor Lens* (Slow-Path Semantic Diff ballot & precedent browser) | Mediation Commons Envelope (`4,800 cB`) | Canonical showcase of **Slow-Path Jurisprudence (`D4`)**: decompiling recurring Layer 4 boundary friction into ratified Layer 5 Semantic Diff precedents that compile back into `col-execd`. |
| **Wave F (Stage 3)** | **`SCN-RHO-ADVERSARIAL`** (`rho_adversarial`) | Full node under red-team Byzantine & capture stress (`col-adversaryd`) | *Scenario Zero Forge Studio Lens* + *Enveloping Node Lens* (anomaly & capture defense dashboard) | Hardened Quarantine Envelope (automated hardware interlock isolation) | Validates immunity to **Dormant-Node Single-Maintainer Hijack** ($B=1$ defeats attacker $\Delta R$ when $\sum R_j \to 0$), Sybil flood resistance, and Stage I shim fault containment. |
| **Wave F (Stage 3)** | **`SCN-OMEGA-DECOUPLING`** (`omega_decoupling`) | Full multi-scale polycentric federation ($N=1 \leftrightarrow N=2 \leftrightarrow N \gg 2$) | All 5 Layer 6 Application Lenses running concurrently over `col-commonsd` | Complete 3-tier fractal Enveloping Hypervisor (*Room/Building $\to$ Street/Microgrid $\to$ Bioregional Watershed*) | Full **Stage III Native Open-Spec Closure**: zero Layer 7 tribute, predictive 5-minute maintenance swaps, and **Zero-Stat Liberation** (*The Architecture of Boundless Time*). |

---

## 5.11 Native Sovereign Stack Runtime & Backlog: `SOVEREIGN_STACK_BACKLOG.md` v5.0 Upgrade & C++20 Daemon Remediation Matrix

### 1. Required Updates to `SOVEREIGN_STACK_BACKLOG.md` (Upgrading v4.0 $\to$ v5.0)
When `SOVEREIGN_STACK_BACKLOG.md` is updated to **v5.0**, the following four structural corrections must be applied across the backlog:
1. **Replace 24 Scenarios in 5 Acts with 25 Reorganized Scenarios across Waves A–F (Stages 1A, 1B, 2, 3):**
   * Add **`SCN-ZERO-SOFTWARE`** (*Scenario Zero: The Epistemic & Software Working Group*) as the Wave A (Stage 1A) foundational prologue and update every scenario table (`§1`, `§3`, `§5`, `§6`) to match the exact 25 scenario slugs in `docs/03_SCENARIOS.md` (§5.10).
2. **Add `col-swarmd` as the 9th Native Daemon:**
   * Update the daemon roster from 8 daemons to 9 daemons (`col-gatewayd`, `col-commonsd`, `col-kmsd`, `col-execd`, `col-storaged`, `col-telemetryd`, `col-meshd`, `col-adversaryd`, and `col-swarmd`).
3. **Purge All IEEE-754 Floats & SBR-2/SBR-3 Violations from §1.4 UHAI C++20 Structs:**
   * In `SimulationTickFrame` (`SOVEREIGN_STACK_BACKLOG.md:70-81`), delete `float fps`, `float exergy_efficiency`, and `float founder_stress`; replace with `int64_t tick_interval_us` and `int64_t exergy_efficiency_bp`.
   * In `ActuatorCommandFrame` (`:83-94`), delete `float target_value` and `float rate_per_tick`; replace with `int64_t target_value_si` and `int64_t slew_rate_si_per_sec` (`_ms` / `_s`).
   * In `AgentVisualStateFrame` (`:121-130`), delete `float world_x, world_y, world_z` and `float progress_ratio`; replace with `int64_t pos_x_mm, pos_y_mm, pos_z_mm` and `int64_t progress_bp` (strictly limited to physical Layer 1/2 avatar/actuator kinematics, never leaking into L3–L7).
   * In `UpwardYieldPacket` (`:150-159`), replace `char claimant_did[64]` on anonymous demand/yield packets with `uint8_t anonymous_lease_cid[32]` (`CCI-2`), and store `int64_t saved_exergy_uj` in microjoules (`1 MJ = 10^12 uJ`).
4. **Add Epics `STACK-EPIC-10` through `STACK-EPIC-14` for the Horizon Council v3.2 Architecture:**
   * **`STACK-EPIC-10` (`col-commonsd` + `col-gatewayd`):** Layer 6 Semantic Daemon API (`/api/l6/v1/pantry/*`, `/api/l6/v1/workshop/*`, `/api/l6/v1/bakery/*`, `/api/l6/v1/scenario-zero/*`, `/api/l6/v1/envelope/*`), edge SI localization functor, and zero-surveillance anonymous pickup lease issuance.
   * **`STACK-EPIC-11` (`col-kmsd`):** Unified $V_{i,\mathrm{bp}}(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)$ evaluator (`NodeMemberVoiceStateV50`), integer exponential reputational decay ($\tau_{1/2}$), strict $N_s$ vs. $N_p$ membership guard, Four Constitutional Pillars schema, Enveloping Node Hypervisor (`EnvelopingBoundaryLeaseV50`), and Two-Speed Jurisprudence (Fast-Path L2 hazard preemption + Slow-Path Semantic Diff precedent compiler).
   * **`STACK-EPIC-12` (`col-execd` + `col-swarmd`):** 3-Tier BPMN Hardware Adaptation Cascade (`EvaluateBpmnHardwareCascadeV50`), Open-Source Franchising binding across the 3 Sovereign Libraries, and Scenario Zero 5-phase BPMN lifecycle.
   * **`STACK-EPIC-13` (`col-storaged`):** Canonical 64-bit fixed-point SI vector ledger, Ecological Replacement Cost ($\lambda_{\mathrm{ERC}}$) calculator, `collective:thermodynamicProof` benchmark registry, Arrhenius perishable TTL engine vs. durable usage-cycle counter, and `ProofOfStewardshipRetrofitRecordV50` minting for Right-to-Repair Hybrid Retrofits.
   * **`STACK-EPIC-14` (`col-telemetryd` + `src/stack/shared_stack_runtime.hpp`):** Enveloping Node partition boundary telemetry (`cB`, `mW`, `mK`, `mm`), 3-Tier Hardware Fleet state machine (`kScavengedLayer7Shimmed` $\to$ `kRightToRepairHybrid` $\to$ `kNativeOpenSpec`), and Stage I parasitic shim / blind hard-block fault dynamics.

### 2. Daemon-by-Daemon C++20 Codebase Remediation Matrix

| Source File | Exact Line(s) & Current Defect | Required C++20 Fix Specification |
| :--- | :--- | :--- |
| **`src/daemons/col-execd/execd_self_host.hpp`** | **Line 324:** `const int64_t saved_mj = node.required_exergy_uj / 1000000000LL;` ($10^9\,\mu\mathrm{J} = 1\,\mathrm{kJ}$, off by $1{,}000\times$) and **Line 327:** writes plaintext DID into `claimant_did`. | Change scaling divisor to `1'000'000'000'000LL` ($10^{12}\,\mu\mathrm{J} = 1\,\mathrm{MJ}$) or preserve raw `int64_t saved_exergy_uj`; bind demand consumption to anonymous `lease_cid` (`CCI-2`, `CCI-4`). Integrate `EvaluateBpmnHardwareCascadeV50` (§4.4) for Tier 1/2/3 hardware adaptation. |
| **`src/daemons/col-commonsd/main.cpp`** | **Lines 178–187:** `RicardianTreaty::ComputeCID()` concatenates `treaty_id + "\|" + prose_text + "\|" + json_ld_ast` without length-prefixing (`SBR-4` collision hazard). **Lines 203, 229–240 & 447–478:** `JsonLdIntent` (`double max_exergy_mj`, `double quantity`) and `ContinuousDoubleAuction` (`double ask_exergy_mj`, `double bid_exergy_mj`, `clearing_exergy`). | Replace `ComputeCID()` with length-prefixed canonical JSON-LD serialization (`uint64_t len` before each field); replace `double` fields in `JsonLdIntent` with `int64_t max_exergy_uj` and `int64_t target_mass_mg` / `target_volume_ml`; replace `ContinuousDoubleAuction` with the Layer 6 edge SI localization functor, anonymous pickup lease generator, and Semantic Diff decompiler. |
| **`src/daemons/col-kmsd/kms_assimilation.hpp` & `main.cpp`** | **Lines 45–47:** `MigrantAssimilationState` uses `double bcc_credit_limit_ec`, `float voting_weight`, and `double verified_sweat_equity_mj`; lacks $V_i(t) = 1 + R_i(t)$ (`10,000 bp + R_{i,bp}(t)`) and Enveloping Node Hypervisor. | Replace floating-point fields with `int64_t bcc_credit_limit_uj`, `int64_t voting_weight_bp`, and `int64_t verified_sweat_equity_uj`. Embed `NodeMemberVoiceStateV50` ($V_{i,\mathrm{bp}}(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)$ with half-life decay $\tau_{1/2}$) and `EnvelopingBoundaryLeaseV50` (§3.5) with Fast-Path L2 hazard preemption and Slow-Path precedent compilation. |
| **`src/stack/shared_stack_runtime.hpp`** | Treats inventory items uniformly without separating *The Pantry* (perishable Arrhenius TTL) from *The Workshop* (durable cycle wear & custody); lacks Enveloping Node boundary lease arbitration and 3-tier hardware fleet progression. | Add separate `PantryPerishableBatchV50` (Arrhenius `remaining_ttl_ms` integrated over ambient `mK`) and `WorkshopDurableToolTwinV50` (`HardwareFleetTier`, `cumulative_cycles`, `erc_amortized_per_cycle_uj`, `custody_lease_cid`), plus `EnvelopingBoundaryLeaseV50` arbitration and `EvaluateBpmnHardwareCascadeV50`. |
| **`src/daemons/col-storaged/storaged_engine.hpp` & `main.cpp`** | Stores ledger records without explicit $\lambda_{\mathrm{ERC}}$ lifecycle amortization, `collective:thermodynamicProof` recipe lineage indexing, or Right-to-Repair retrofit stewardship minting. | Add `ComputeEcologicalReplacementCostUj()`, index `collective:thermodynamicProof` digests per BPMN template CID, store anonymous expiring pickup leases (`lease_cid`, `ttl_ms`), and implement `RecordRightToRepairRetrofit(const ProofOfStewardshipRetrofitRecordV50&)`. |
| **`src/daemons/col-telemetryd/main.cpp`** | Emits Layer 2 telemetry frames without Enveloping Node partition boundary channels (`cB`, `mW`, `mK`, `mm`) or Stage I parasitic shim overhead accounting. | Add `EnvelopingPartitionTelemetryFrameV50` (`int64_t boundary_acoustic_cb`, `int64_t instant_power_mw`, `int64_t exhaust_delta_mk`, `uint16_t active_hazard_class`) and tag tool telemetry with `HardwareFleetTier` (`kScavengedLayer7Shimmed`, `kRightToRepairHybrid`, `kNativeOpenSpec`). |
| **`src/daemons/col-gatewayd/gateway_server.hpp`** | Exposes `/api/intent`, `/api/treaty`, `/api/did`, and `/api/telemetry` (`405` guard works), but lacks the plural Layer 6 lens route namespaces and Stage I$\to$II Layer 7 tribute elimination tracker. | Add lens route handlers `/api/l6/v1/pantry`, `/api/l6/v1/workshop`, `/api/l6/v1/bakery`, `/api/l6/v1/scenario-zero`, and `/api/l6/v1/envelope` while preserving the `HTTP 405 Method Not Allowed` read-only invariant on `/api/telemetry`. |
| **`src/daemons/col-adversaryd/adversary_engine.hpp`** | Injects Byzantine and thermodynamic faults but does not test Dormant-Node Single-Maintainer Hijack ($R_i \to 0$), Enveloping Node Fast-Path preemption, or Stage I Scavenged L7 blind mid-batch hard-blocks. | Add three deterministic Chaos test suites: (1) `InjectDormantNodeCaptureAttempt()` (verifies $B=10{,}000\,\mathrm{bp}$ blocks single-maintainer hijack when $\sum R_i \to 0$), (2) `InjectBurstPipeAcousticPreemption()` (verifies Fast-Path wet-vac preemption of studio quiet lease), and (3) `InjectScavengedL7BlindMidBatchFault()` (verifies L4 3-tier cascade recovery). |
| **`src/daemons/col-swarmd/swarm_engine.hpp` & `col-meshd/main.cpp`** | `col-swarmd` and `col-meshd` coordinate distributed task routing and gossip without propagating `collective:thermodynamicProof` rankings or Tier 3 True-Constraint Hard-Block federation queries. | Add gossip replication of `collective:thermodynamicProof` summaries across `col-meshd` and allow `col-swarmd` to route Tier 3 True-Constraint Hard-Block sub-tasks (e.g., high-temperature sintering or ISO Class 5 cleanroom steps) to neighboring federated nodes with matching Layer 2 capability twins. |
