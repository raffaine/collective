# Scenario Zero: The Sovereign Software, Game & Digital Commons (`SCN-ZERO-SOFTWARE`)

* **Identifier:** `SCN-ZERO-SOFTWARE`
* **Horizontal Wave:** Wave A (Autopoietic Meta-Core, Onboarding & Homeostasis)
* **In-Depth Lifecycle, Ontology, Intent, UI/UX, BPMN & L7 API Specs:** [detailed/README.md](./detailed/README.md)
* **Versioned Full-Stack Specification:** [versions/v1_full_stack_spec.md](./versions/v1_full_stack_spec.md)
* **Architectural Decision Log:** [CHANGELOG.md](./CHANGELOG.md)
* **Edição Brasil & Lusofonia (PT-BR):** [bra/README.md](./bra/README.md) (Especificações Detalhadas: [bra/detailed/README.md](./bra/detailed/README.md))

---

## 1. Intended Scope & Domain Vision

Scenario Zero is the **autopoietic digital meta-scenario** of The Collective. It defines how a settlement designs, compiles, verifies, distributes, and maintains its entire software stack—from real-time microcontroller firmware and operating system kernels to the seven-layer Sovereign Stack daemons (`col-*`), the open-ended **Constellation of Layer 6 Application Lenses**, collaborative creative suites, interactive 3D simulation sandboxes (**Oasis**), video games, community mods, and offline digital libraries.

Rather than treating software as a rented corporate service or an opaque administrative control panel, Scenario Zero treats computing as a **convivial, locally owned craft**. Every binary running on a node is reproducibly compiled from auditable source code, engineered to run briskly on twenty-year-old salvaged hardware, stripped of surveillance and addictive dark patterns, and thermodynamically coupled to the settlement so compiler and GPU waste heat warms domestic water and greenhouses.

---

## 2. The Current Landscape (Layer 7) & Its Structural Problems

In the legacy software and digital media economy (Layer 7), users and communities face four systemic traps:

1. **Cloud Feudalism & SaaS Rent Extraction:** Everyday productivity tools, CAD suites, agricultural controllers, and creative software are locked behind perpetual cloud subscriptions. If a vendor raises prices, goes bankrupt, or revokes an account, communities lose access to their own tools and historical records overnight.
2. **Hardware Bloat & Forced E-Waste Obsolescence:** Commercial operating systems and Electron-style web apps consume gigabytes of RAM for trivial tasks, intentionally rendering functional laptops, tablets, and thin clients obsolete every three to five years and driving a massive global e-waste stream.
3. **Surveillance Telemetry & Attention-Harvesting Dark Patterns:** Consumer apps and commercial video games are engineered around behavioral telemetry, variable-ratio compulsion loops, algorithmic feeds, and predatory microtransactions that harvest human attention and erode mental calm.
4. **Opaque Supply Chains & Single-Maintainer Burnout:** Critical open-source infrastructure often depends on unpaid, exhausted solo maintainers, while proprietary binary blobs hide backdoors and non-deterministic floating-point drift.

---

## 3. Wide Feature Horizon

Scenario Zero replaces proprietary cloud dependence with six integrated digital capabilities:

1. **Autopoietic Self-Hosting of the Sovereign Stack:** Hermetic, bit-for-bit reproducible multi-architecture builds (`x86_64`, `aarch64`, `riscv64`) of all node daemons, Zephyr RTOS microcontroller images, and deterministic WebAssembly (`WASM`) workflow modules.
2. **The Constellation SDK & Convivial Application Suite:** Authoring tools for lightweight Layer 6 Application Lenses (Hearth slates, agroecology fieldbooks, shop-floor BOM terminals, paramedic pagers) plus local-first CRDT collaborative applications (parametric CAD/CAM, BIM, digital audio workstations, raster/vector studios, and clinical viewers).
3. **The 20-Year Salvaged Hardware Mandate:** Every system daemon and Constellation lens is budgeted to run within $\le 256\,\mathrm{MiB}$ base OS RAM and $\le 512\,\mathrm{MiB}$ application arena memory so salvaged ThinkPads, Raspberry Pis, and RISC-V boards remain first-class workstations for decades.
4. **Oasis, Sovereign Game Studios & Zero-Royalty Modding:** Video games, narrative RPGs, physics sandboxes, and **Oasis** (both a recreational settlement simulator and the node's `Layer 1b` shadow digital twin) are developed as celebrated cultural art alongside `Scenario Lambda` musicians and writers, with first-class mod graphing and zero platform royalties.
5. **The Upstream Detox Quarantine Diode:** A clean-room ingestion pipeline that imports useful legacy open-source packages from Layer 7, strips telemetry SDKs, ad trackers, and proprietary blobs, replaces cloud calls with local CRDT/mesh bindings, and vendors the detoxed source into the local offline store.
6. **Thermodynamic Compute & Solar Batching:** Heavy CI compilation, 3D lightmap baking, formal verification (`Lean 4` / `TLA+`), and local open-weight AI inference are scheduled automatically into `Scenario Beta` solar microgrid peaks while capturing $\ge 8000\,\mathrm{bp}$ ($80\%$) of server rack heat into `Scenario Zeta` bathhouses and `Scenario Gamma` greenhouses.
7. **Khronos/OpenGL-Style Governed Layer 6 Lifecycle, Dormant Equilibrium ("The $\TeX$ Asymptote") & Substrate Drift Wake-Ups (`D1`, `D2`):** Rather than perpetual corporate SaaS churn—or inner guest binary emulation inside **Oasis (`Layer 1b`)**—every software artifact is stewarded by a dedicated Layer 5 Working Group (analogous to the Khronos Group stewarding OpenGL) across a **5-Phase L4–L6 BPMN Lifecycle** (*1. Friction to RFC* $\to$ *2. Working Group Charter* $\to$ *3. Inception & Build* $\to$ *4. Spec Ratification* $\to$ *5. Servicing & Operations*) while projecting only a mild Layer 1/2 physical server footprint (electrical draw `mW`/`uJ`, waste heat `mK`, and hardware component wear). When a mature software module reaches rock-solid stability (like Donald Knuth's $\TeX$), incidents drop to zero, operational reputation $R_i(t) \to 0$ via reputational entropy $\lambda$, and the working group rests in **Dormant Equilibrium** until an underlying Layer 1/2 hardware revision (**Substrate Drift**) triggers a Layer 4 hard-block that decompiles into a **Layer 6 Semantic Diff** wake-up card.

---

## 4. The Layer 6 Surface: Needs, Intents, Semantic Representations & Application Lenses

### A. Human Needs & Canonical Intents
Developers, artists, maintainers, and residents coordinate digital production through four primary JSON-LD intents:
* **`SoftwareOrGameProductionIntent`:** Commissioning a new application lens, daemon patch, game build, or hermetic CI compilation batch, automatically binding thermal waste-heat recovery and bedroom acoustic limits ($\le 380\,\mathrm{cB}$).
* **`CommunityModPublicationIntent`:** Publishing a creative game mod, custom ontology extension, SHACL form bundle, or pedagogical simulation sandbox (`Scenario Iota`) with automatic cryptographic attribution to upstream dependencies.
* **`SoftwareAgoraPackageManifest`:** Registering a reproducibly built, multi-party threshold-signed package CID in the decentralized mesh software catalog.
* **`DrudgeryAutomationIntake` (paired with `Scenario Sigma`):** Receiving ergonomic strain quests from physical guilds and turning them into open firmware/robotics bounties.

### B. Semantic Representations & Deterministic Read-Backs
`col-commonsd` exposes the software commons through self-describing ontological graphs in `https://w3id.org/collective/v1/`:
* **Capability Nutrition Labels (`AppCapabilityManifestV1`):** Every Application Lens or software package carries a machine-enforced manifest rendered as a plain-language **Nutrition Label** before installation or signature. It declares exact memory ceilings ($\le 512\,\mathrm{MiB}$), zero-float verification (`0` IEEE-754 opcodes in deterministic modules), requested RBAC scopes (`intent:author`, `crdt:read`, etc.), network isolation guarantees, and `>= 10,000`-tick sandbox canary test results (`0x01`).
* **Content-Addressed SBOM Merkle DAGs:** Software Bills of Materials link every binary CID to its exact source tree, compiler hash, and upstream contributor DIDs, enabling non-financial Reputational Wealth ($\mathcal{R}$) refresh credits to flow automatically to underlying library maintainers and artists when their work is used.
* **Mandatory Release Read-Back:** Before maintainers co-sign a release with their hardware keys, the lens presents a **Deterministic Read-Back** highlighting any changes in capability scopes, memory footprint, or socket permissions compared to the prior version.

### C. Constellation of Application Lenses & Screenless Modalities
Layer 6 serves software and game craft through specialized lenses that suppress $91\%$ of routine background CI/test noise:

| Application Lens / Modality | Target Context & RBAC Scope | Key Human Experience & Variety Attenuation |
| :--- | :--- | :--- |
| **The Sovereign Forge Studio** | Salvaged Laptop / Workstation (`forge:author`, `bpmn:review`) | Local-first IDE, mod workbench, and SHACL/JSON-LD lens builder; shows live multi-arch Nix/Guix reproducibility status and schedules heavy compilation jobs into afternoon solar surplus. |
| **Capability Nutrition Label Registry** | Tablet / E-Ink / Desktop (`crdt:read`, `gov:ratify`) | Displays high-contrast "Nutrition Labels" for every app and mod; lets residents inspect permissions and verify zero telemetry before pairing an app via VLAN 30 `#pair_token`. |
| **Detox Quarantine Inspector** | Maintainer Workbench (`forge:detox`) | Side-by-side diff viewer highlighting stripped Layer 7 tracking endpoints, cloud licensing checks, and non-deterministic float calls before a package enters the offline mesh mirror. |
| **Offline DTN Package Courier Sync** | Screenless / CLI / E-Ink Dock (`courier:dtn`) | Syncs multi-gigabyte software releases, game assets, and OS images across `Scenario Beta` cargo-trike sneakernet drives and Reticulum radio links with zero internet connection. |

---

## 5. Governance Across Human Scales ($N = 1 \longrightarrow N_s \ge 1, N_p > 1 \longrightarrow N_s > 1, N_p > 1$)

Across all scales, Layer 5 evaluates governance voice strictly over **Node Membership ($N_s$ active working-group stewards)** using the unified constitutional formula $V_i(t) = B + R_i(t) = 1 + R_i(t)$ (in fixed-point basis points: $V_{i,\mathrm{bp}}(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)$), where $B = 1$ ($10{,}000\,\mathrm{bp}$) is the non-decaying civic baseline and $R_i(t)$ is exponentially decaying operational reputation ($\tau_{1/2}$):

1. **Solo Steward Scale ($N = 1 \implies N_s = 1\text{ operator}, N_p = 1\text{ person served}$):**
   * *Context:* A solo homesteader or developer running a single-node homelab (`col-storaged` + local Constellation apps) on a salvaged mini-PC.
   * *Governance Model:* **Complete personal sovereignty with zero ceremony ($V_1(t) = 1 + R_1(t) = 100\%$).** Holding $100\%$ of a 1-person node is pure personal autonomy rather than tyranny because the solo operator's Layer 4 workflows affect only their own Layer 1 footprint. The solo operator can author, fork, and deploy personal scripts, mods, and lenses immediately; automated Layer 5/Layer 6 guards still protect them by enforcing the Capability Nutrition Label check, zero-float canary verification, and Enveloping Node bedroom quiet ceilings ($\le 380\,\mathrm{cB}$) on night builds.
2. **Single / Core Steward Serving a Wider Circle ($N_s = 1\text{ or }2\text{ dyadic core}, N_p > 1\text{ people served}$):**
   * *Context:* One or two neighborhood sysadmins/developers maintaining the shared homelab server and Constellation app catalog for a $5\text{–}15$ household pod ($N_p > 1$).
   * *Governance Model:*
     * **Scoping Voice to $N_s$ & Dyadic Tie-Breaking ($N_s = 2$):** In a two-maintainer working group ($N_s = 2$), any earned operational reputation $R_1(t) > 0$ breaks a tie toward the active contributor while content-addressed Layer 6 artifacts guarantee a dissenting partner clean fork freedom. Meanwhile, the $N_p$ household users submit anonymous zero-surveillance bug/friction reports without micromanaging compiler flags.
     * **Least-Privilege App Isolation:** Because every resident pairs their personal device via capability-scoped `AppCapabilityToken` leases over VLAN 30 TLS 1.3, the maintainer never has access to neighbors' private $R_0$ notes, health records, or kinship data.
     * **Canary Before Production & Anti-Martyrdom Shield:** Updates to shared household lenses must pass a deterministic $10{,}000\text{-tick}$ `Oasis` shadow-canary rehearsal (`0x01`) before going live, while `Scenario Sigma` queues non-critical feature wishes in a calm pull-only backlog.
3. **Multi-Steward Guild Serving a Community & Bioregion ($N_s > 1\text{ stewards}, N_p > 1\text{ community & peer nodes}$):**
   * *Context:* A federated Software & Game Guild ($N_s = 10\text{–}100+$ developers, artists, and auditors) maintaining core stack daemons, Constellation apps, and game studios across $R_2 \dots R_5$.
   * *Governance Model:*
     * **Immunity to Dormant-Node Single-Maintainer Hijack ($N_s > R_i(t) + 2$):** When a mature software module enters **Dormant Equilibrium ("The $\TeX$ Asymptote")** and every member's operational $R_i(t) \to 0$, pure meritocracy ($B=0$) would allow a single opportunistic stranger who patches a minor hardware-drift ticket to seize $100\%$ of voting power. Because every member of the $N_s$ working group retains their non-decaying civic baseline $B = 1$ ($10{,}000\,\mathrm{bp}$), once $N_s > R_i(t) + 2$, a lone maintainer's share remains strictly below $50\%$.
     * **Dual-Guild Threshold Co-Sign (`t-of-n` FROST):** Promoting a core daemon or default Constellation lens into `/var/lib/collective/apps/` requires independent hardware signatures from both the **Software Guild** (verifying reproducible build hashes and memory bounds) and the **Security/Epistemic Guild** (`Scenario Rho`/`Iota`).
     * **The Creative Studio Veto (`Protocol of Refusal`) & Fork Freedom:** Any developer, artist, or playtester holds a zero-penalty architectural veto to halt features that introduce dark patterns or surveillance telemetry, while dissenting creatives can fork any lens cleanly on the CRDT graph with automatic SBOM reputation propagation.

---

## 6. Governing the Reach into Layer 7 (Extractive vs. Defensive)

| Reach Mode | Governance Purpose & Trigger | Constitutional Controls & Automatic Sunsets |
| :--- | :--- | :--- |
| **1. Extractive / Transitional Reach into Layer 7** | **A. Upstream Open-Source Tarball Ingestion:** Pulling useful compilers, Linux/Zephyr kernel trees, and scientific libraries from the public internet.<br>**B. Commercial Game & App Publishing (`policy:commons_plus_l7_zero_bill`):** Selling binary editions, soundtracks, or supporter packs of **Oasis** and Collective indie games/apps on legacy storefronts (Steam, GOG, itch.io) or offering cooperative software consultancy to fund node hardware and tax endowments. | • **Mandatory Detox Quarantine Diode:** No external code crosses `l6_l7.sock` into the mesh without automated stripping of telemetry beacons, proprietary blobs, and cloud callouts, followed by local offline vendoring.<br>• **Automatic $\Phi_t = 0$ Commercial Cap:** Revenue from external game/software sales routes into the `Scenario Epsilon` cooperative carapace to zero out monthly node fiat bills ($\Phi_t \to 0$) and seed the Property Tax Escrow Endowment, while the software itself remains $100\%$ free and open inside the mesh.<br>• **Silicon Dependency Tracking ($D_t$):** Imported CPU/FPGA/SSD hardware is logged on the Legacy Dependency Register to guide long-horizon salvage (`Scenario Mu`) and open-silicon research. |
| **2. Purely Defensive Reach into Layer 7** | **A. Copyleft & Prior-Art Shielding:** Preventing corporate capture or patent trolling against Collective software, protocols, and game engines.<br>**B. Developer OpSec (`Mundane Semantic Camouflage`):** Protecting individual contributors from doxxing, employer retaliation, or DMCA harassment. | • **Strong Reciprocal Licensing & Cooperative Wrapper:** Publishes outward releases under strong copyleft (`AGPLv3` / `CERN-OHL-S v2`) held by an **IRC Subchapter T** cooperative studio so no external corporation can privatize improvements.<br>• **Author Pseudonymity & Camouflage:** `col-commonsd` strips internal steward `did:peer` commit graphs when pushing public mirrors across `l6_l7.sock`, signing external releases with a collective studio key. |

---

## 7. Autopoietic Node & Ontological Lifecycle Philosophy (Genesis, Evolution, Decommission & Meaning)

As the foundational digital meta-scenario of The Collective, Scenario Zero establishes a four-part **Autopoietic Lifecycle Philosophy** that serves as an architectural template across all 25 scenarios—while solving the unique bootstrap paradox of the very first node when no prior Collective infrastructure exists to depend on. The conceptual model is summarized below and specified in full engineering depth inside [./detailed/README.md](./detailed/README.md):

```mermaid
flowchart LR
    subgraph L7["Layer 7 Legacy Substrate (Day-0 Bootstrap)"]
        B["1A. Genesis Beacon Server\n(Full Stack in L7 + HTML5 L6 Lens)"]
        P["1B. Stateless L7 Edge Proxy\n(Keys Zeroized; Relay/Mirror Only)"]
    end
    subgraph Sovereign["Sovereign Local & Mesh Infrastructure (Layers 1–6)"]
        G["1C. Autopoietic Local Node\n(VLAN 30 Salvaged Hardware)"]
        E["2. Node Evolution Workflow\n(Scale × Fitness F_node × L7 Dependency D_t)"]
        O["4. Ontological & Meaning Lifecycle\n(Dialect -> SHACL/QUDT -> Ratified Context_CID)"]
        D["3. Clean Node Decommission\n(3x Archival -> Tombstone -> L7 Teardown -> Zeroize)"]
    end
    B -->|"NodeGenesisIntent\n(Seeds First Local Node)"| G
    G -->|"Migrates Stack Off Cloud"| P
    G -->|"Services Future Genesis\n100% Locally"| G
    G <--> E
    G <--> O
    G -->|"NodeDecommissionIntent"| D
```

### 1. The Node Genesis Workflow: From Legacy Beacon to Autopoietic Local Replication
Because Scenario Zero cannot initially rely on an already-running local mesh, one canonical (of several possible) genesis pathways uses a **Two-Stage Bootstrap-to-Autopoiesis Transition** ([detailed spec](./detailed/05_bpmn_workflows.md)):
* **Stage 1A — The Legacy-Spawned Genesis Beacon (`GenesisBeaconNode`):** A founding steward or working group spawns a **Genesis Beacon** on a conventional server in the legacy world (e.g., a bare-metal or VPS instance provisioned via Layer 7 APIs). Initially, this Beacon runs the complete 7-layer Sovereign Stack (`col-gatewayd`, `col-commonsd`, `col-kmsd`, `col-execd`, `col-storaged`, `col-telemetryd`, `col-meshd`, `col-adversaryd`, `col-swarmd`) and serves an accessible **HTML5 Layer 6 Application Lens (*The Genesis Beacon Lens*)**. Through this HTML lens, founders author and sign the inaugural **`NodeGenesisIntent`**—establishing their cryptographic identities (`did:peer` / threshold `FROST`), selecting their initial constitutional covenants, and compiling their first reproducible sovereign OS and daemon bundle.
* **Stage 1B — Exfiltration to Sovereign Hardware & Demotion to Stateless Proxy:** As soon as the founders bring up their first physical local machine (a salvaged ThinkPad, home server, or workshop rack on VLAN 30), the live Merkle-CRDT graph and the **Three Sovereign Libraries** (*Ontological Graph*, *Orchestration Registry*, *Physics Baseline*) replicate onto the local node. The legacy server then executes a mandatory **Proxy Demotion Protocol**: it cryptographically zeroizes all internal `col-kmsd` private keys and resident graphs on the cloud host and shrinks into a **stateless Layer 7 reverse-proxy and rendezvous mirror** across `l6_l7.sock`.
* **Stage 1C — Autopoietic Local Genesis:** Once seeded on local hardware, the infrastructure becomes **autopoietic**. Every subsequent `NodeGenesisIntent`—whether spawning new developer workstations, sister neighborhood nodes, or physical guild controllers (`Gamma`, `Alpha`, `Beta`)—is serviced **100% locally** from the node's offline Nix/Guix store and local HTML/E-Ink lenses without touching the legacy internet.

### 2. The Node Evolution Workflow: Balancing Scale, Intent-Serving Fitness ($\mathcal{F}_{\mathrm{node}}$), and Layer 7 Dependency ($D_t$)
A living node continuously adapts through an explicit **`NodeEvolutionIntent`** ([detailed spec](./detailed/02_semantic_intents.md)) that evaluates three coupled dimensions before any change is promoted to production:
* **Growth in Scale ($\Delta N_s, \Delta N_p$, Physical Envelope):** Scaling from an $N=1$ solo developer laptop (`45,000 mW`) to an $N_s = 2$ dyadic workbench or an $N_s = 12$ liquid-cooled guild rack (`450,000 mW`, `4,200 cB` lease inside the Enveloping Node Hypervisor).
* **Growth in Intent-Serving Fitness ($\mathcal{F}_{\mathrm{node}} \in [0, 10{,}000\,\mathrm{bp}]$):** Measuring how well the node actually fulfills the human and cross-scenario intents it serves—quantified by intent fulfillment latency (`ms`), bit-for-bit reproducibility (`bp`), 20-year salvaged-hardware memory headroom ($\le 256\,\mathrm{MiB}$ OS / $\le 512\,\mathrm{MiB}$ app), variety attenuation ($\ge 9,100\,\mathrm{bp}$ routine noise absorbed), and ergonomic drudgery reduction.
* **Reduction of Layer 7 Dependency ($D_t \to 0\,\mathrm{bp}$) & The Fitness Trade-Off Curve:** Severing a legacy Layer 7 dependency (e.g., migrating off external GitHub/crate mirrors, replacing a cloud CI runner with solar-batched local hardware, or replacing proprietary firmware with an open RISC-V Stage II/III board) reduces $D_t$ but can temporarily impact raw throughput or convenience ($\mathcal{F}_{\mathrm{node}}$). The **Node Evolution Workflow** rehearses every proposed evolution tuple $\langle \Delta \text{Scale}, \Delta \mathcal{F}_{\mathrm{node}}, \Delta D_t \rangle$ inside a 10,000-tick **Oasis (`Layer 1b`, `0x01`)** canary run, surfacing a clear **Layer 6 Semantic Diff** so the working group ratifies only transitions that keep $\mathcal{F}_{\mathrm{node}}$ above the constitutional service floor while driving $D_t$ monotonically toward zero.

### 3. The Node Decommission Intent & Clean Termination Workflow (`NodeDecommissionIntent`)
To prevent orphaned dependencies, zombie cloud bills, or unrecoverable knowledge loss, every node supports a deterministic **`NodeDecommissionIntent`** ([detailed spec](./detailed/05_bpmn_workflows.md)) covering three modes (*Graceful Sunset into Dormant Equilibrium*, *Cellular Merger into a Peer Node*, or *Emergency Hostile-Host Evacuation*):
1. **3-Replica Knowledge & SBOM Archival:** Verifies that all source trees, SBOM Merkle DAGs, and local ontology extensions are replicated to at least $r \ge 3$ peer `col-storaged` / `Scenario Iota` Alexandria nodes.
2. **Tombstone & Successor Broadcast:** Emits a threshold-signed `TombstoneAndSuccessorManifest` so downstream nodes (`Beta` transit routers, `Alpha` CNC controllers, `Gamma` kitchen slates) seamlessly repoint to the successor CID or seal the module in **Dormant Equilibrium ("The $\TeX$ Asymptote")**.
3. **Layer 3 Ledger & Enveloping Lease Settlement:** Closes pairwise `BCC` channels, snapshots final Proof-of-Stewardship credits, releases the physical `EnvelopingBoundaryLeaseV50` (`cB`, `mW`, `mK`, `mm`), and routes physical hardware to `Scenario Mu` reclamation.
4. **Layer 7 Provider Teardown & `< 100 ms` Cryptographic Zeroization:** Automatically invokes external Layer 7 APIs across `l6_l7.sock` to terminate residual VPS proxies, revoke ACME TLS certificates, and cancel DNS/billing records ($\Phi_t = 0$), followed by a hardware-attested `< 100 ms` zeroization of local `col-kmsd` private keys.

### 4. The Lifecycle of Semantic Intents, Meanings, and Ontologies
While the **Layer 6 Companion Volume** ([doc/book_layer6/chapters/02_uniform_semantic_foundation.tex](../../../doc/book_layer6/chapters/02_uniform_semantic_foundation.tex)) establishes the static mathematical invariants of the semantic surface (the offline root namespace `https://w3id.org/collective/v1/`, pluralistic Named Graph tuples $\mathcal{D}(u_e) = \langle G_{\mathrm{thermo}}, G_{\mathrm{gov}}, G_{\mathrm{dialect}}^{(1..m)}\rangle$, W3C `RDFC-1.0` + `RFC 8785 JCS` length-prefixed canonical hashing, and 64-bit QUDT integer purity), Scenario Zero governs the **operational socio-technical lifecycle** by which human meanings and ontologies evolve ([detailed spec](./detailed/01_identities_and_ontologies.md)):
1. **Vernacular Meaning Emergence ($G_{\mathrm{dialect}}^{(k)}$):** Practitioners capture lived domain nuances in their local dialect graph without central gatekeeping.
2. **SHACL & QUDT Metrological Binding:** When a meaning must trigger cross-layer action, the **Ontology Studio Lens** binds its physical predicates to the 13 canonical 64-bit integer SI dimensions and authors a declarative W3C `sh:NodeShape` and JSON-LD `@frame`.
3. **Canary Isomorphism & Zero-Float Verification:** `col-commonsd` validates strict `@vocab: null` expansion, cross-platform `RDFC-1.0` hash equivalence, and 10,000-tick `Oasis` safety invariants.
4. **Working-Group Ratification & Offline Context Pinning (`Context_CID`):** Ratified under $V_i(t) = 1 + R_i(t)$ and pinned immutably into `/var/lib/collective/ontologies/<Context_CID>` (the **Ontological Graph** of the Three Sovereign Libraries) with zero runtime HTTP fetches.
5. **Downward Societal Compilation & Upward Semantic Diff Decompilation:** Compiles human-signed read-backs downward (`L6` $\to$ `L2`) and decompiles Layer 4 hardware/substrate-drift blocks upward (`L4` $\to$ `L6`) into actionable **Semantic Diff** wake-up cards.
6. **Non-Breaking Aliasing & Permanent Historical Resolution:** Superseded terms map forward via signed `@context` alias graphs (`col:supersededByContextCid`) so decades-old offline archives remain permanently readable and verifiable.

### 5. Modular Directory of In-Depth Engineering Artifacts ([`./detailed/`](./detailed/README.md))
* **[`detailed/01_identities_and_ontologies.md`](./detailed/01_identities_and_ontologies.md):** Cryptographic identity progression (`did:web` $\to$ `did:peer` $\to$ `FROST` / `BBS+`), the 6-stage Ontology Lifecycle, Named Graph tuples, and `SHACL` shapes.
* **[`detailed/02_semantic_intents.md`](./detailed/02_semantic_intents.md):** Canonical zero-float JSON-LD payloads and Deterministic Read-Backs for `NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`, and `OntologyLifecycleIntent`.
* **[`detailed/03_ui_ux_and_lenses.md`](./detailed/03_ui_ux_and_lenses.md):** HTML5 Genesis Beacon Lens, Fitness-vs-Dependency Pareto Observatory, Clean Decommission Ceremony UI, and Ontology Studio specs.
* **[`detailed/04_governance_models.md`](./detailed/04_governance_models.md):** $V_i(t) = 1 + R_i(t)$ formulas across Genesis cold-start, Evolution trade-offs, Decommission anti-sabotage quorums, and Dormant Equilibrium.
* **[`detailed/05_bpmn_workflows.md`](./detailed/05_bpmn_workflows.md):** Executable Layer 4 BPMN 2.0 workflows and state diagrams for Genesis, Evolution, Decommission, and Ontological Drift.
* **[`detailed/06_layer7_providers_and_apis.md`](./detailed/06_layer7_providers_and_apis.md):** Layer 7 provider catalog (Hetzner/OVH, Cloudflare/Desec DNS, ACME, GitHub/Nix Detox Diode, Steam/itch.io/Pix) and REST API payloads across `l6_l7.sock`.

---

## 8. Horizon Council v3.2 Architectural Binding (*The Architecture of Boundless Time* — D1–D8)

| Architectural Dimension | Canonical v3.2 Binding for `SCN-ZERO-SOFTWARE` (`zero_software`) |
| :--- | :--- |
| **1. Node Membership Regime ($N_s$) & Unified Voting Formula $V_i(t) = 1 + R_i(t)$ (`CCI-2`)** | $N_s = 1 \to 12$ working-group members ($V_{i,\mathrm{bp}}(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)$). Demonstrates **Dormant Equilibrium ("The $\TeX$ Asymptote")**: when a ratified WASM module or daemon runs with zero defects, operational reputation $R_i(t)$ decays exponentially ($\lambda$) toward $0\,\mathrm{bp}$ so creators can pivot to new life chapters (*Dr\_Sofia's montage*) without maintainer guilt, while the non-decaying $B = 1$ ($10{,}000\,\mathrm{bp}$) baseline across $N_s > R + 2$ members blocks **Dormant-Node Single-Maintainer Hijack**. |
| **2. Primary Layer 6 Application Lens & Societal Decompiler (`CCI-1`, `CCI-3`)** | ***Scenario Zero Forge Studio Lens*** served by the local Layer 6 Semantic Daemon (`col-commonsd` + `col-gatewayd`). Handles RFC diffing, Capability Nutrition Label inspection, and **Substrate Drift Wake-Up Cards**: when an underlying Layer 2 hardware revision (`0x04` $\to$ `0x08` / `0x02`) breaks an old ABI assumption, Layer 4 halts and decompiles upward ($\mathrm{L4} \to \mathrm{L5} \to \mathrm{L6}$) into a human-readable **Semantic Diff** inviting any steward to author an adapter, earn fresh $\Delta R_i(t)$, and let the node return to sleep. |
| **3. Enveloping Node Spatial Hypervisor Lease (`CCI-4`)** | Server closet / build rack operates as a child node inside the **Habitat / Third-Place Enveloping Node Hypervisor**, bound by domain-blind physical capability leases: acoustic ceiling $\le 4{,}200\,\mathrm{cB}$ ($42.0\,\mathrm{dBA}$, throttled to $\le 3{,}800\,\mathrm{cB}$ during night quiet hours), electrical draw ceiling $450{,}000\,\mathrm{mW}$ ($450\,\mathrm{W}$ continuous / solar-peak batching), and hydronic thermal exhaust $+2{,}000\,\mathrm{mK}$ ($\ge 8{,}000\,\mathrm{bp}$ captured into domestic hot water). |
| **4. 5-Phase Khronos Lifecycle, L4 Cascade & Hardware Fleet Progression (`CCI-5`, `CCI-6`)** | Executes the **5-Phase Khronos/OpenGL BPMN Lifecycle** (*1. Friction to RFC* $\to$ *2. Working Group Charter* $\to$ *3. Inception & Build* $\to$ *4. Spec Ratification* $\to$ *5. Servicing & Operations*) with a mild Layer 1/2 thermal-electric and SSD/fan wear footprint inside **Oasis (`Layer 1b`, outward-only `0x01`)** and zero inner binary emulation. Co-stewards the firmware and driver repositories for **Stage II Right-to-Repair Hybrid Retrofit Kits** (open ESP32/RISC-V replacement boards rescuing scavenged Layer 7 appliances). |
