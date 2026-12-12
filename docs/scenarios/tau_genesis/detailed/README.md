# Detailed Architectural & Lifecycle Specification — Scenario Tau (`SCN-TAU-GENESIS`)

* **Parent Conceptual Scenario:** [../README.md](../README.md)
* **Edição Brasil & Lusofonia (PT-BR):** [../bra/detailed/README.md](../bra/detailed/README.md)
* **Historical Full-Stack Baseline (`v1.0`):** [../versions/v1_full_stack_spec.md](../versions/v1_full_stack_spec.md)
* **Wave A Sibling (Digital Meta-Core):** [../../zero_software/detailed/README.md](../../zero_software/detailed/README.md)

---

## 1. Purpose of the `detailed/` Artifact Suite for Scenario Tau

While [Scenario Zero](../../zero_software/README.md) solves the bootstrap of the digital software stack from a legacy cloud beacon into an autopoietic local forge, **Scenario Tau (`SCN-TAU-GENESIS`) governs the physical and human Genesis of a living household or neighborhood node (`Lot 402`)**—and how real human beings enter, belong to, and are unconditionally supported by The Collective across four onboarding pathways.

This `detailed/` directory provides the complete engineering artifacts for Scenario Tau's four-part **Autopoietic Node & Ontological Lifecycle**:

1. **Household & Welcoming Node Genesis (`TauNodeGenesisIntent`):** How a founding household ($N_s = 1 \to 4$) instantiates a physical Day-0 node from an **Open-Source Franchising (`D5`)** `NodeFacilityBlueprint` (either pulled locally from a peered Scenario Zero node on VLAN 30 or downloaded once from a Scenario Zero HTML5 Rendezvous Beacon), wraps its **Stage I Scavenged Layer 7 appliances** in parasitic Layer 2 CT-clamp/thermocouple shims (`D7`), activates its Lot/House `EnvelopingBoundaryLeaseV50` (`550 cB` day / `380 cB` night, `9,600,000 mW` main breaker), and thereafter onboards all future neighbors and guests **100% locally in person** over NFC taps and brass sanctuary keys.
2. **Welcoming Node Evolution (`TauNodeEvolutionIntent`):** How the node grows along three coupled axes—**Scale** ($\Delta N_s, \Delta N_p$, welcoming circle & spatial envelope), **Onboarding & Inclusion Fitness** ($\mathcal{F}_{\mathrm{tau}} \in [0, 10{,}000\,\mathrm{bp}]$, with a hard $F_{\mathrm{baseline}} == 10{,}000\,\mathrm{bp}$ survival floor), and **Layer 7 Dependency Reduction** ($D_t \to 0\,\mathrm{bp}$ as Pathway 1 hybrid neighbors transition to Pathway 2 full co-stewardship and Stage I appliances upgrade to Stage II Right-to-Repair retrofits)—rehearsed over $10{,}000\text{ ticks}$ in **Oasis (`Layer 1b`, `0x01`)**.
3. **Human-First Clean Decommission (`TauNodeDecommissionIntent`):** How a welcoming hearth relocates, merges into a block-level `Scenario Zeta`/`Epsilon` commons vestibule, or evacuates a leased property across a **6-Gate Human-First Termination Sequence** ($B_{\mathrm{baseline}}$ & Pathway 4 guest handover, $R_0$ assistive equipment permanence lock & 3-of-5 Shamir re-anchoring, Layer 3 `BCC` & $\Phi_0$ settlement, Enveloping Lease release & Stage I appliance de-shimming, Layer 7 utility/lease teardown with zero-roster attestation, and `< 100 ms` local KMS zeroization).
4. **The Accessibility, Kinship & Onboarding Ontological Lifecycle (`TauOntologyLifecycleIntent`):** How affirming vernacular disability, neurodivergent, and cultural hospitality concepts ($G_{\mathrm{dialect}}^{(k)}$) bind to 64-bit integer QUDT SI physical parameters (`cB`, `ms`, `mm`, `bp`, `uJ`) and W3C `SHACL` shapes without medicalized pathologizing (`ICD`/`DSM`), and wake via **Layer 6 Semantic Diffs** when new open assistive hardware or Stage II retrofit shims appear on Layer 2.

---

## 2. Artifact Architecture & File Map

| File | Architectural Scope | Key Artifacts Included |
| :--- | :--- | :--- |
| **[01_identities_and_ontologies.md](./01_identities_and_ontologies.md)** | 4-Pathway Identities, Shamir Recovery & Accessibility Ontologies | • Cryptographic identity posture across Pathways 1, 2, 3, and 4 (`did:peer`, 3-of-5 Shamir shards over $\mathrm{GF}(2^8)$, `BBS+` skill equivalence, and zero-ID `R0_GUEST` physical brass fobs)<br>• The 6-Stage Ontological Lifecycle for `https://w3id.org/collective/v1/genesis#` (`tau:`) & `accessibility#` (`a11y:`)<br>• Declarative W3C `SHACL` shapes enforcing `baselineCoverageBp == 10000`, `initialReputationBp == 0`, and $R_0$ assistive permanence |
| **[02_semantic_intents.md](./02_semantic_intents.md)** | Canonical JSON-LD Semantic Intents & Deterministic Read-Backs | • `TauNodeGenesisIntent` (Turnkey Lot 402 Homestead Seed + Stage I Appliance Shim Binding)<br>• `GenesisOnboardingIntent` & `AccessibilityAndSensoryManifest` ($R_0$-local)<br>• `TauNodeEvolutionIntent` (5-metric Inclusion Fitness $\mathcal{F}_{\mathrm{tau}}$ equation & $D_t$ trade-off payload)<br>• `TauNodeDecommissionIntent` (6-Gate Human-First Handover & Zero-Roster Proof) |
| **[03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md)** | HTML5 / E-Ink Layer 6 Application Lens & Screenless UI/UX Specs | • **Sensory-Calm Genesis Pairing Slate** (`/l6/tau/onboard` — WCAG 2.2 AAA, zero timers, `< 40 mm` NFC vouch, offline TTS)<br>• **3-of-5 Shamir Social-Recovery Ceremony Helper** (`/l6/tau/recovery`)<br>• **Onboarding & Inclusion Fitness Observatory Lens** (`/l6/tau/evolution`)<br>• **6-Gate Human-First Hearth Decommission Lens** (`/l6/tau/decommission`)<br>• **"Inner Eye" — 5-Pillar $R_0$ Personal Life-Stewardship & Epistemic Fidelity Lens** (`/l6/tau/inner-eye` — Vitality, Equilibrium, Resonance, Enlightening & Sovereignty; Lifestyle Models; Dual-Vector State/Fidelity Assets & Planned/Unplanned Events) |
| **[04_governance_models.md](./04_governance_models.md)** | Multi-Scale Governance Models ($N=1 \to N=2 \to N \gg 2$) | • Unified voting weight $V_i(t) = B + R_i(t) = 1 + R_i(t)$ with Day-0 parity ($R_i(0)=0, B=1$)<br>• Anti-plutocracy theorem ($\Phi_0$ capital seed mints $0\,\mathrm{bp}$ of governance voice)<br>• Decentralized 2-of-3 vouch ceremonies (no central HR committee) & host $R_0$ bedroom boundary shields<br>• Lot/House Enveloping Node Hypervisor lease (`550 cB` day / `380 cB` night, `9,600,000 mW`) |
| **[05_bpmn_workflows.md](./05_bpmn_workflows.md)** | Deterministic Layer 4 BPMN 2.0 Workflows (`col-execd`) | • `wf_tau_node_genesis_v32.bpmn` (Turnkey Blueprint Seed $\to$ Stage I Appliance Shim Calibration $\to$ Founding NFC Ceremony)<br>• `wf_tau_four_pathway_onboarding_v32.bpmn` (Pathways 1–4 & 60s Shamir Recovery)<br>• `wf_tau_node_evolution_v32.bpmn` (Inclusion Fitness $\mathcal{F}_{\mathrm{tau}}$ vs. $D_t$ & 10,000-Tick Oasis Canary)<br>• `wf_tau_node_decommission_v32.bpmn` (6-Gate Human-First Termination) |
| **[06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md)** | Layer 7 Interfaces, Stage I Shims, Benefit Shields & Legal Carapace | • Stage I Scavenged Appliance Shim protocols (`Modbus-RTU`, `CT-Clamp ADC`, `OpenADR 2.0b / IEEE 2030.5` utility smart-meter bridge)<br>• Assistive Technology & Medical Mobility GPO procurement APIs<br>• Statutory Disability & Pension Benefit Non-Confiscation Shield (`SSDI`/`SSI` & Brazilian `BPC/LOAS Lei 8.742/1993` + `LBI Lei 13.146/2015`)<br>• *NAACP v. Alabama* / `LGPD` zero-roster non-existence & UUNAA Section 6 / `Art. 5º XVIII CF/88` hospitality armor |


---

## 3. `v3.5` Engineering Elevation: The Sovereign Intimate ($R_0$ — *"The Part of The Collective That Belongs Strictly to You"*)

* **Modules `01` & `02`:** Register `R0IntimateSovereigntyCharterV50` (7 inviolable intimate realms), `R0ShareGrantV50`, `R0ChosenKinContinuityDirectiveV50`, SHACL guard `tau:R0IntimateSanctuaryShape`, and closed-world `@vocab: null` JSON-LD intents (`R0ToR1IntimateMembraneIntent`, `R0ChosenKinContinuitySealIntent`).
* **Modules `03` & `04`:** Add the ***Inner Eye* — Personal $R_0$ Intimate Sanctuary & Consent-Valve View** (`/l6/tau/hearth-r0`) wireframe plus the **Hard Boundary of Democracy Theorem** (`unanimousVoteCannotPierceR0Sanctuary == true`).
* **Modules `05` & `06`:** Add executable BPMN 2.0 XML (`TauR0IntimateMembraneAndContinuityProcess`, `col:zeroFloatVerified="true"`), Stage I `R0` Personal Sanctuary Hardware BOM, Québec `Charte`/`Loi 25`/`RRQ`/`RAMQ` statutory privacy & non-confiscation bindings, and 6 real-world intimate-boundary crisis runbooks.

---

## 4. ***Waystation*** Lens Engineering Index (`LENS-TAU-WAYSTATION`, `/l6/tau/waystation`, `v3.5`)

| Module | Section | Canonical Artifacts & Invariants |
| :--- | :--- | :--- |
| [`01_identities_and_ontologies.md`](./01_identities_and_ontologies.md) | §5 | `StewardNodeCovenantAndDepartureLedgerV50`, `tau:WaystationArrivalAndDepartureShape` (`unilateralStewardDepartureRightVerified == true`, `dormancyDistinctFromDepartureEnforced == true`, `keyAndCustodyGraceRolloverMaxHours <= 72`) |
| [`02_semantic_intents.md`](./02_semantic_intents.md) | §8 | `StewardNodeJoiningCovenantIntent`, `StewardVoluntaryDepartureAndUnbindingIntent` (`@vocab: null`, 64-bit integer SI, `floats == []`) |
| [`03_ui_ux_and_lenses.md`](./03_ui_ux_and_lenses.md) | §7 | `/l6/tau/waystation` offline E-Ink/HTML5 Arrival Covenant, Dormancy vs. Departure Fork, `Epsilon` legal/equity unbinding, `Pi` `<= 72 h` key rollover & 25-scenario sweep UI |
| [`04_governance_models.md`](./04_governance_models.md) | §5 | Exact 64-bit integer quorum denominator unbinding ($N_s \to N_s - 1$), zero-forfeiture fair-value equity settlement (`>= 1500 bp` floor), and Dormancy-vs-Departure state machine proofs |
| [`05_bpmn_workflows.md`](./05_bpmn_workflows.md) | §5 | `TauWaystationArrivalAndDepartureProcess` (`col:zeroFloatVerified="true"`) Mermaid + executable BPMN 2.0 XML |
| [`06_layer7_providers_and_apis.md`](./06_layer7_providers_and_apis.md) | §5–§6 | Québec (`FR-CA`) Cooperative Resignation, `C.c.Q. art. 1974` Safety Release & `Loi 25` Erasure Carapace + 6 Real-World Arrival & Departure Runbooks (`WAY-01`..`WAY-06`) |
