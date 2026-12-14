# 04 — Multi-Scale Governance Models Across Genesis, Evolution, Decommission & Ontology Stewardship (`SCN-ZERO-SOFTWARE`)

* **Directory Index:** [README.md](./README.md) | **Conceptual Parent:** [../README.md](../README.md)
* **Edição Brasil & Lusofonia (PT-BR):** [../bra/detailed/04_governance_models.md](../bra/detailed/04_governance_models.md)

---

## 1. The Unified Constitutional Voice Formula (`CCI-2`, `D3`, `D8`)

Across every lifecycle transition in Scenario Zero—from Day-0 **Genesis** through **Evolution**, **Ontology Ratification**, **Dormant Equilibrium**, and **Decommission**—Layer 5 (`col-kmsd`) evaluates governance weight strictly over **Node Membership ($N_s$ active working-group members)** using a single invariant formula:

$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \Longleftrightarrow \qquad V_{i,\mathrm{bp}}(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)$$

where:
* $B = 1$ ($10{,}000\,\mathrm{bp}$) is the **non-decaying Universal Civic Baseline** guaranteed to every member of the node working group ($i \in \{1, \dots, N_s\}$) from the moment of Genesis onboarding until voluntary exit or node decommission.
* $R_i(t) \ge 0$ ($R_{i,\mathrm{bp}}(t) \in [0, R_{\max,\mathrm{bp}}]$) is the member's **Layer 3 Proof-of-Stewardship operational reputation** in Scenario Zero, which increases through verified software/ontology/detox contributions ($\dot{r}_i(\tau)$) and decays exponentially with half-life $\tau_{1/2}$ ($\lambda = \ln 2 / \tau_{1/2}$) using deterministic 64-bit integer fixed-point arithmetic:
  $$R_{i,\mathrm{bp}}(t) = \int_{0}^{t} \dot{r}_{i,\mathrm{bp}}(\tau)\,e^{-\lambda(t-\tau)}\,d\tau$$
* **Strict $N_s$ vs. $N_p$ Separation:** Residents and sister-node operators who merely *use* Scenario Zero software lenses or play **Oasis** ($N_p \gg N_s$) do not hold voting seats inside the compiler/daemon working group $N_s$; instead, $N_p$ users steer the node's **Intent-Serving Fitness ($\mathcal{F}_{\mathrm{node}}$)** through zero-surveillance anonymous friction reports and feature appetite tokens (`AnonymousFrictionReportLeaseV50`), while every user retains 100% fork freedom over content-addressed source trees.

---

## 2. Governance Matrix Across Lifecycle Phases & Human Scales

| Lifecycle Phase & Intent | Solo Scale ($N_s = 1$) | Dyadic Partnership ($N_s = 2$) | Multi-Steward Working Group ($N_s \ge 3$, e.g. $N_s = 3 \to 12$) |
| :--- | :--- | :--- | :--- |
| **1. Node Genesis (`NodeGenesisIntent`)** | **Self-Sovereign Instant Spawn ($V_1(0) = 1 = 100\%$):** Solo founder signs on the HTML5 Genesis Beacon Lens, syncs local mini-PC, and demotes/terminates the cloud Beacon with zero external quorum. | **Unanimous Dual Genesis ($V_1(0) = 1, V_2(0) = 1$):** Both co-founders start at $R_i(0)=0, B=1$ ($50\%$ each) and co-sign the `2-of-2` FROST genesis key and Beacon demotion policy. | **Equal Founding Franchise ($V_i(0) = 1 / N_s$):** All $N_s$ founders start with `initialReputationBp: 0` and $B = 10{,}000\,\mathrm{bp}$, establishing a `t-of-n` FROST release threshold ($\lceil 2N_s / 3 \rceil$) and disallowing any fiat seed contribution ($\Phi_0$) from buying extra voting weight. |
| **2. Node Evolution (`NodeEvolutionIntent`)** | **Automated Safety Guard Only:** Solo steward freely scales hardware or severs L7 dependencies; `col-commonsd` enforces only the 10,000-tick Oasis canary (`0x01`) and local bedroom quiet ceiling ($\le 380\,\mathrm{cB}$). | **Active-Maintainer Tie-Break + Fork Freedom:** If $R_1(t) > R_2(t)$, Steward 1 can ratify non-breaking fitness/dependency upgrades above the $7{,}000\,\mathrm{bp}$ floor, while Steward 2 retains instant CRDT fork rights. | **Fitness-vs-Dependency Trade-Off Quorum:**<br>• *Pareto-Improving Evolution* ($\Delta \mathcal{F}_{\mathrm{node}} \ge 0$ and $\Delta D_t \le 0$): Simple weighted majority $> 5{,}000\,\mathrm{bp}$ of $\sum_{i=1}^{N_s} V_i(t)$.<br>• *Sacrificial Dependency Cut* ($\Delta D_t < 0$ causing a temporary fitness dip $\Delta \mathcal{F}_{\mathrm{node}} < 0$, bounded above the $7{,}000\,\mathrm{bp}$ floor): Requires a **$6{,}667\,\mathrm{bp}$ ($2/3$) supermajority** of $\sum V_i(t)$ so a zealous clique cannot cripple everyday usability for the rest of the group. |
| **3. Ontology & Meaning Ratification (`OntologyLifecycleIntent`)** | **Local Dialect Freedom ($G_{\mathrm{dialect}}$):** Solo steward authors local SHACL forms and dialect graphs freely; pinning a shared `Context_CID` requires only passing the zero-float & `RDFC-1.0` gates. | **2-of-2 Spec Co-Sign:** Both partners verify the Deterministic Read-Back of the SHACL/QUDT diff before pinning a new `Context_CID`. | **Khronos-Style Working Group Ratification + Cross-Guild Attestation:** Requires $\ge 6{,}667\,\mathrm{bp}$ working-group approval under $V_i(t) = 1 + R_i(t)$ **plus** a dual-guild threshold signature from `Scenario Iota`/`Rho` verifying zero telemetry leakage and `RDFC-1.0` canonical isomorphism. |
| **4. Dormant Equilibrium ("The $\TeX$ Asymptote")** | Node runs autonomously on local timers; solo steward rests with zero maintenance nags (`Scenario Sigma` Zero-Stat Liberation). | As $R_1(t), R_2(t) \to 0$, both partners return to exact $50\% / 50\%$ civic equality ($B=1$). | **Anti-Hijack Theorem ($N_s > R_{\mathrm{attacker}} + 2$):** When a mature repository rests at $R_i(t) \to 0$ for years, all $N_s$ members retain $B=1$. An external or opportunistic actor who submits one Substrate-Drift patch ($\Delta R$) holds vote share $\frac{1 + \Delta R}{N_s + \Delta R} < \frac{1}{2}$ whenever $N_s > \Delta R + 2$, preventing single-maintainer capture. |
| **5. Node Decommission (`NodeDecommissionIntent`)** | **Solo Clean Shutdown:** Solo operator can archive to 3 mesh peers (or local cold drives), tear down any L7 proxy, and zeroize keys at will. | **2-of-2 Mutual Sunset or Unilateral Split:** Requires both partners to decommission the shared node; if only one wishes to leave, the node converts to an $N_s=1$ node for the remaining steward while the departing steward exports a full CRDT snapshot. | **Anti-Sabotage Supermajority ($\ge 8{,}000\,\mathrm{bp}$ / $80\%$ of $\sum V_i(t)$ + Headcount Floor):** Because decommissioning destroys local `col-kmsd` keys and releases physical leases, it requires **both** $\ge 8{,}000\,\mathrm{bp}$ weighted voice **and** $\ge 75\%$ raw $B=1$ headcount of $N_s$, plus automated hardware verification of Gates 1–5 ($r \ge 3$ Alexandria archival & L7 teardown). |

---

## 3. Enveloping Node Spatial Hypervisor & Two-Speed Jurisprudence (`D4`)

Even though Scenario Zero is a digital domain, its servers, workstations, and liquid-cooled build racks occupy real physical rooms inside a home (`Scenario Tau`/`Zeta`) or a multi-guild Third-Place floorplate (`Scenario Epsilon`). Scenario Zero therefore operates as a **child node inside an Enveloping Node Spatial Hypervisor**:

1. **Domain-Blind Physical Boundary Leases (`EnvelopingBoundaryLeaseV50`):**
   * The building hypervisor has **zero visibility or authority** over Scenario Zero's compiler flags, git branches, game content, or internal **Four Constitutional Pillars** (*Pillar I: 85% core infrastructure / 15% creative game & mod montage*; *Pillar II: `collective:WorkCapabilityMatrix` tiers*; *Pillar III: $V_i(t) = 1 + R_i(t)$*; *Pillar IV: Meta-Law*).
   * The hypervisor enforces only the four physical SI boundary channels of the server closet lease:
     * **Acoustic (`cB`):** $\le 4{,}200\,\mathrm{cB}$ ($42.0\,\mathrm{dBA}$) daytime fan noise; automatically throttled to $\le 3{,}800\,\mathrm{cB}$ ($38.0\,\mathrm{dBA}$) during residential night hours (`22:00–07:00`).
     * **Electrical (`mW`):** $\le 150{,}000\,\mathrm{mW}$ ($150\,\mathrm{W}$) for a starter closet or $\le 450{,}000\,\mathrm{mW}$ ($450\,\mathrm{W}$) for a guild rack, dynamically slaved to `Scenario Beta` solar microgrid peaks.
     * **Thermal (`mK`):** $+2{,}000\,\mathrm{mK}$ maximum ambient room rise, with $\ge 8{,}000\,\mathrm{bp}$ ($80\%$) of heat routed via warm-water copper cold plates ($323{,}150\text{–}333{,}150\,\mathrm{mK}$ / $50\text{–}60^\circ\mathrm{C}$) into `Scenario Zeta` bathhouse pre-heaters.
     * **Spatial (`mm`):** Locked to the allocated rack footprint polygon (`600 x 600 x 1200 mm`).
2. **Two-Speed Jurisprudence in Action:**
   * **Fast Path (Layer 2 Hardware Preemption):** If a hydronic cooling pump fails and rack junction temperature $T_j$ approaches $353{,}150\,\mathrm{mK}$ ($80^\circ\mathrm{C}$), or if the building enters a `Scenario Upsilon` `0x01` grid-down battery emergency, Layer 2 hardware interlocks immediately throttle or suspend batch CI compilation in milliseconds without waiting for a working-group ballot.
   * **Slow Path (Layer 6 Semantic Diff Precedent Compilation):** If night-time compilation fan noise repeatedly trips the adjacent bedroom's `3,800 cB` sensor, `col-execd` hard-blocks night CI jobs and emits a **Layer 6 Semantic Diff** ballot proposing a permanent compiled precedent: `+ Shift all non-interactive Rust/C++20 CI jobs after 21:30 to passive clock-throttled mode (<= 65,000 mW, 0 RPM fan curve)`.


---

## 4. *The Collective Digital Group* (`CDG`) — Initial Sovereign Stack Governing Body & 4-Epoch Anti-Founder-Monarchy Charter (`v3.5`)

Software specifications, reference daemons (`col-commonsd`, `col-execd`, `col-kmsd`, `col-storaged`, `col-gatewayd`, `col-adversaryd`), reproducible hardware images, and the `Oasis` engine require an honest, accountable governing body from Day 0—without pretending fake decentralization before a real developer and steward community exists, and without ever locking power into a permanent founder monarchy once the stack ships.

**The Collective Digital Group (`CDG` — `CollectiveDigitalGroupCharterV50`)** is formally established as the initial governing body of the Sovereign Stack (shielded in Layer 7 under `Scenario Epsilon`'s `SHELL-06` Open-IP / Copyleft / `CERN-OHL` carapace via ***Aegis***) governed by **four constitutional invariants and a 4-Epoch dilution ratchet**:

### 4.1 Four Constitutional Invariants of `CDG`
1. **Honest Non-Voting AI Collaborator Rule (`aiAgentVotingWeightZeroVerified == true`):** During early specification and prototyping, AI assistants/bots are candidly recognized as engineering, translation, and formal-verification tools—**never** as civic members. AI systems hold strictly `0` civic baseline ($B = 0$), `0` stewardship reputation ($R = 0$), and `0` cryptographic release-signing authority.
2. **Constitutional Founder Dilution Ratchet (`founderCustodianDilutionRatchetEnforced == true`):** Every incoming human maintainer, security auditor, translator, or federated node delegate who completes peer-verified contributions enters at full $B = 1$ ($10{,}000\,\mathrm{bp}$) civic equality, monotonically diluting founding custodian voting share until $N_s > R_i(t) + 2$ guarantees zero single-person or clique capture.
3. **Permanent Copyleft & Anti-Enclosure Lock (`unilateralProprietaryRelicensingBanned == true`):** All Sovereign Stack code, SHACL ontologies, BPMN workflows, and hardware blueprints are published irrevocably under strong open licenses (`AGPLv3` / `Apache-2.0` dual-compat where required / `CERN-OHL-S v2` / `CC BY-SA 4.0`). No future `CDG` board, donor, or founder can close-source or sell the stack.
4. **Node Pull-Only Sovereignty (`breakingProtocolPushWithoutNodeOptInBanned == true`):** `CDG` publishes reproducible-build signed releases (`reproducibleBuildBinaryVerificationRequired == true`) and security advisories—it holds **zero remote kill-switch or forced-push authority** over any live community node. Every settlement upgrades solely by local ratification and retains 100% fork freedom.

### 4.2 Four-Epoch Governance Progression of `The Collective Digital Group` (`CDG`)

| `CDG` Epoch | Human Composition ($N_s$) | Release Signing & Governance Authority | Automatic Ratchet Exit Trigger |
| :--- | :--- | :--- | :--- |
| **`EPOCH_0_GENESIS_BENCH`** *(Current Pre-Ship)* | Founding Architect ($N_s = 1$) + non-voting AI engineering assistants (`0` votes) | Publishes open specs, `Oasis` prototypes, and reference builds transparently under `SHELL-06` copyleft; zero illusion of distributed quorum yet. | Automatically graduates once `>= 3` independent human engineers reproduce and co-sign a release. |
| **`EPOCH_1_MAINTAINER_GUILD`** *(Initial Shipping Dev Team)* | Core Dev, Security, Hardware & Translation Maintainers ($N_s = 3 \to 15$) | `M-of-N` (`>= 2/3`) hardware-key reproducible-build signing; `V_i(t) = 1 + R_i(t)` over engineering RFCs; zero single-maintainer release keys. | Automatically expands once `>= 5` live neighborhood nodes run the stack in production. |
| **`EPOCH_2_FEDERATED_NODE_ASSEMBLY`** *(Live Multi-Biome Commons)* | Maintainers + Delegated Live Node Stewards across Biomes ($N_s > 15$) | Two-chamber harmony: software maintainers cannot ratify breaking wire/UX changes without live node-steward ratification ($N_s > R_i(t) + 2$). | Settles naturally once wire protocol `v50` reaches multi-year stability ($\dot{r}_i \to 0$). |
| **`EPOCH_3_DORMANT_TEX_ASYMPTOTE`** *(Mature Protocol Commons)* | Federated Custodian Ring | Core `v50` SI/SHACL/`RDFC-1.0` contracts freeze like $\TeX$; `CDG` operates strictly as a low-ceremony security-advisory & Three Sovereign Libraries archive custodian. | Permanent stable equilibrium; Substrate-Drift Semantic Diffs wake working groups only when real physics/hardware changes require it. |

---

## 5. `v3.6` ***Lithos*** Integer Governance Proofs & Non-Overridable Hydrogeological / Safety Locks

1. **UPW Closed-Loop Conservation & Hydrogeological Aquitard Lock (64-Bit Integer SI):**
   $$\eta_{\mathrm{UPW,bp}} = \left\lfloor \frac{V_{\mathrm{reclaimed,mL}} \cdot 10{,}000}{V_{\mathrm{rinse,mL}}} \right\rfloor \ge 9{,}000\,\mathrm{bp} \quad (\text{target } \ge 9{,}800\,\mathrm{bp}\text{ in } \texttt{NBIOME-06/07})$$
   Any wet-fab siting proposal inside dry Pleistocene clay aquitards (`NBIOME-04`/`08`, `dryAquitardWetFabSitingBanned == false`) or residential envelopes (`residentialZoneWetFabColocationBanned == false`) is hard-blocked at Layer 4 (`ERR_LITHOS_HYDROGEOLOGY_OR_ZONING_VIOLATION`) regardless of guild majority.
2. **Anti-Enclosure Open-PDK & Backdoor-Free Silicon Proof:** Every cooperative fab recipe requires `ndaFreeOpenPdkReplicatedMinNodesN >= 3` independent `Iota` replications (`metrologyDriftMaxBp <= 50`) plus randomized `Iota`/`Rho` GDSII-to-die optical/SEM delayering verification (`gdsiiToDieOpticalSemAuditVerified == true`).
3. **Anti-Priesthood Guild Rotation (`Techne` + `Kappa`):** `T3`/`T4` silicon process masters govern strictly under $V_i(t) = 1 + R_i(t)$ (`N_s > R_i(t) + 2`) inside temporally fluid *Techne* production guilds with mandatory `k >= 2` hazardous wet-bench buddy locks (`hazardousWetBenchBuddyMinStewards >= 2`) and open `0 BCC` MPW shuttle access for `T1` apprentices—preventing permanent semiconductor oligarchies.
