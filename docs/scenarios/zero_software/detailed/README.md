# Detailed Architectural & Lifecycle Specification — Scenario Zero (`SCN-ZERO-SOFTWARE`)

* **Parent Conceptual Scenario:** [../README.md](../README.md)
* **Edição Brasil & Lusofonia (PT-BR):** [../bra/detailed/README.md](../bra/detailed/README.md)
* **Historical Full-Stack Baseline (`v1.0`):** [../versions/v1_full_stack_spec.md](../versions/v1_full_stack_spec.md)
* **Horizon Council Alignment (`v3.2`):** [../../../COUNCIL_GUIDANCE_SOVEREIGN_STACK_AND_BOOKS.md](../../../COUNCIL_GUIDANCE_SOVEREIGN_STACK_AND_BOOKS.md)

---

## 1. Purpose of the `detailed/` Artifact Suite

While the top-level [Scenario Zero README](../README.md) presents the human-centered domain vision, feature horizon, scale-adaptive governance, and conceptual lifecycle philosophy, this `detailed/` directory houses the **executable engineering blueprints** required to implement Scenario Zero's complete **Autopoietic Node & Ontological Lifecycle**:

1. **Node Genesis (`NodeGenesisIntent`):** How the very first Collective infrastructure node bootstraps from a legacy-world **Genesis Beacon Server** (initially running the full 7-layer Sovereign Stack and serving an HTML5 Layer 6 Application Lens), seeds its first local physical hardware on VLAN 30, demotes the cloud server into a **stateless Layer 7 edge proxy**, and thereafter services all future node genesis intents **100% locally and autopoietically**.
2. **Node Evolution (`NodeEvolutionIntent`):** How an active node grows along three coupled axes—**Scale** ($\Delta N_s, \Delta N_p$, compute/thermal envelope), **Intent-Serving Fitness** ($\mathcal{F}_{\mathrm{node}} \in [0, 10{,}000\,\mathrm{bp}]$: how faithfully and briskly it fulfills the intents it serves), and **Layer 7 Dependency Reduction** ($D_t \to 0\,\mathrm{bp}$)—rehearsing the trade-off curve inside a 10,000-tick **Oasis (`Layer 1b`, `0x01`)** canary sandbox before promotion.
3. **Node Decommission (`NodeDecommissionIntent`):** How a node terminates, merges, or transitions into **Dormant Equilibrium ("The $\TeX$ Asymptote")** cleanly—guaranteeing $r \ge 3$ archival replication, downstream `TombstoneAndSuccessorManifest` handover, Layer 3 `BCC` and Enveloping Node lease release, automated Layer 7 provider API teardown ($\Phi_t = 0$), and `< 100 ms` cryptographic zeroization of local `col-kmsd` private keys.
4. **The Ontological & Meaning Lifecycle (`OntologyLifecycleIntent`):** How human meanings emerge in vernacular dialect graphs ($G_{\mathrm{dialect}}^{(k)}$), bind to 64-bit integer QUDT SI dimensions and declarative W3C `SHACL` shapes, ratify into content-addressed offline context bundles (`Context_CID`), compile downward into deterministic Layer 4/3/2 execution, and decompile upward into **Layer 6 Semantic Diffs** when underlying hardware evolves (**Substrate Drift**).

---

## 2. Artifact Architecture & File Map

| File | Architectural Scope | Key Artifacts Included |
| :--- | :--- | :--- |
| **[01_identities_and_ontologies.md](./01_identities_and_ontologies.md)** | Semantic Identities, Credentials & Ontological Lifecycle | • Cryptographic identity progression (`did:web` Beacon $\to$ `did:peer` mesh $\to$ `FROST` $t\text{-of-}n$ threshold keys & `BBS+` capabilities)<br>• The 6-Stage Operational Lifecycle of Semantic Intents, Meanings & Ontologies<br>• Pluralistic Named Graph tuples $\langle G_{\mathrm{thermo}}, G_{\mathrm{gov}}, G_{\mathrm{dialect}}\rangle$<br>• W3C `SHACL` (`sh:NodeShape`) schemas & `RDFC-1.0` + `RFC 8785 JCS` length-prefixed CID derivation |
| **[02_semantic_intents.md](./02_semantic_intents.md)** | Canonical JSON-LD Semantic Intents & Deterministic Read-Backs | • `NodeGenesisIntent` (Beacon-Spawned Mode vs. Autopoietic Local Mode)<br>• `NodeEvolutionIntent` (Coupled Scale $\times$ Fitness $\mathcal{F}_{\mathrm{node}}$ $\times$ Dependency $D_t$ vector)<br>• `NodeDecommissionIntent` & `TombstoneAndSuccessorManifest`<br>• `OntologyLifecycleIntent` (`FrictionToRfcProposal`, `ShaclContextRatification`, `SubstrateDriftAdapterPatch`) |
| **[03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md)** | HTML5 / E-Ink Layer 6 Application Lens & UI/UX Specifications | • **The HTML5 Genesis Beacon Lens** (wireframes, WebComponents, `#pair_token` ceremony, Beacon-to-Proxy migration wizard)<br>• **The Evolution & Fitness-vs-Dependency Pareto Observatory Lens**<br>• **The Clean Decommission & Tombstone Ceremony Lens**<br>• **The Ontological Surface & SHACL Meaning Studio Lens** |
| **[04_governance_models.md](./04_governance_models.md)** | Multi-Scale Governance Models ($N=1 \to N=2 \to N \gg 2$) | • Unified voting weight $V_i(t) = B + R_i(t) = 1 + R_i(t)$ ($10{,}000 + R_{i,\mathrm{bp}}(t)$) across Genesis cold-start ($R_i(0)=0, B=1$)<br>• Evolution trade-off ratification thresholds when $\Delta D_t < 0$ temporarily impacts $\Delta \mathcal{F}_{\mathrm{node}}$<br>• Anti-sabotage Decommission quorums ($N_s > R_i(t) + 2$)<br>• Dormant Equilibrium ("The $\TeX$ Asymptote") & Habitat Enveloping Node Hypervisor (`cB`, `mW`, `mK`, `mm`) |
| **[05_bpmn_workflows.md](./05_bpmn_workflows.md)** | Deterministic Layer 4 BPMN 2.0 Workflows (`col-execd`) | • `wf_zero_node_genesis_v32.bpmn` (Legacy Beacon Spawn $\to$ Local Sync $\to$ Proxy Demotion $\to$ Autopoietic Local Replication)<br>• `wf_zero_node_evolution_v32.bpmn` (Fitness Diagnosis $\to$ 3-Tier Cascade $\to$ 10,000-Tick Oasis Canary $\to$ Cutover)<br>• `wf_zero_node_decommission_v32.bpmn` (6-Gate Clean Termination)<br>• `wf_zero_ontology_lifecycle_v32.bpmn` (5-Phase Khronos Lifecycle + Substrate-Drift Wake-Up) |
| **[06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md)** | Layer 7 Providers, Transitional APIs & Carapace Protocols | • Bare-metal/VPS Beacon providers (Hetzner Cloud/Robot, OVHcloud, Vultr) REST contracts<br>• DNS & ACME TLS providers (Cloudflare, deSEC.io, Let's Encrypt RFC 8555) & automated teardown<br>• Upstream Detox Diode Ingress (GitHub/GitLab/Codeberg, Nix/Guix binary caches, Software Heritage SWHID)<br>• Cooperative Storefront & $\Phi_t \to 0$ Settlement APIs (Steamworks, itch.io Butler, Stripe/OpenCollective) |

---

## 3. Cross-Scenario Reusability Philosophy

Every scenario in The Collective (`tau_genesis` through `omega_decoupling`) follows this same three-verb node lifecycle—**Genesis $\to$ Evolution (Scale / Fitness / $D_t$ Reduction) $\to$ Decommission**—paired with domain-specific ontologies ratified through Scenario Zero's **Ontological Graph**. By establishing the bootstrap bridge from a legacy Layer 7 Beacon to an autopoietic local node here in Scenario Zero, all subsequent physical scenarios (`Gamma` kitchen, `Alpha` workshop, `Beta` transit, `Zeta` lodging, `Chi` clinic) can instantiate their local node stacks directly from a peered Scenario Zero forge with zero external internet dependency.


---

## 4. `v3.5` Engineering Elevation: *The Collective Digital Group* (`CDG`), Buildable Tier 1 Seed Kit & *Oasis* Dev Team Handoff

* **`The Collective Digital Group` (`CDG`):** Initial Sovereign Stack governing body (`CollectiveDigitalGroupCharterV50`, `Epochs 0–3`, `aiAgentVotingWeightZeroVerified == true`, `founderCustodianDilutionRatchetEnforced == true`, `Epsilon SHELL-06` Open-IP shield) specified across Modules `01`, `02`, `04`, and `06`.
* ***Oasis* Dev Team Handoff (`OasisThresholdFiveFriendBootstrapSpecV50`):** Complete integration contract for launching **Oasis (`Layer 1b`, `0x01`)** inside the real ***Threshold Lens*** (`/l6/zero/home`) with the 5-friend difficulty-scaled start (*Solo Spark*, *Partnered Hearth*, *Convivial Circle*, custom sliders) and autonomous `PASSIVE_ANCHOR_HOST` agent state machine across Modules `01`, `02`, `03`, `05`, and `06`.
* **Day-0 Tier 1 `5-Pack` Seed Kit Engineering Stack:** Complete Stage I BOM, RAM-only zero-smartphone-flash protocol, `3-of-5` Shamir key ceremony & lost-device recovery runbook, and `VLAN 30/40` wire state machine across Modules `03`, `05`, and `06`.

---

## 5. `v3.6` Lens Expansion: ***Lithos*** (`LENS-ZERO-LITHOS`, `/l6/zero/lithos`) — Open-Society Silicon Emancipation (`Zero` + `Alpha` + `Theta` + `Iota` + `Kappa`)

* **Ontologies & Closed-World SHACL (`01` §5):** Adds `LithosOpenSiliconEmancipationLedgerV50` and `zero:shape.lithos_open_silicon_emancipation.v36` ([`shacl_zero_lithos_v36.jsonld`](../../../../core/6_intent/shacl/shacl_zero_lithos_v36.jsonld)) locking `SIL_0`–`SIL_3` tiers, 100% open RTL-to-GDSII EDA, open RISC-V without proprietary management engines, `N >= 3` NDA-free Open-PDK replication, GDSII-to-die optical/SEM delayering verification, open `OSAT` ceramic packaging, `>= 9,000 bp` UPW closed-loop recycling, zero dry-aquitard wet-fab siting, zero untreated `HF`/solvent effluent, PFAS-free photoresists, `k >= 2` hazardous wet-bench buddy interlocks, zero residential wet-fab co-location, apprentice MPW shuttle access, and `<= 50 bp` metrology drift.
* **Semantic Intent (`02` §11):** Adds zero-float `@vocab: null` `LithosOpenSiliconTapeoutAndEmancipationIntent`.
* **Console Wireframe (`03` §5):** Adds the `/l6/zero/lithos` ***Lithos*** Open-Silicon & MPW Shuttle Console wireframe.
* **Governance & Integer Proofs (`04` §5):** Formalizes exact 64-bit integer UPW closed-loop recycling, hydrogeological dry-aquitard veto, `N >= 3` Open-PDK parity, and `k >= 2` wet-bench safety locks.
* **Executable BPMN 2.0 (`05` §5):** Adds `ZeroLithosOpenSiliconEmancipationProcess` (`col:zeroFloatVerified="true"`).
* **BOM, Carapace & Runbooks (`06` §4):** Details Stage I `SIL-1` Open `OSAT` + `405/365 nm` direct-write mini-cleanroom BOM, Québec/Brazil industrial-zoning & chemical carapaces, and runbooks `SIL-01`–`SIL-04`.
