# Radio Lambda Season 3 (Take 2) — Canonical Anti-Hallucination Grounding Card

> **Purpose:** Keep NotebookLM hosts (**Theo & Maya**) strictly grounded in the actual architecture of **The Sovereign Stack** across every episode of Season 3 Take 2. Never improvise OSI networking metaphors, never invent meanings for `V = 1 + R`, and never turn the Sovereign Stack into a cryptocurrency or surveillance cloud. For formal mathematical proofs, schemas, and full system specifications, always point listeners to ***The Sovereign Stack* Main Volume** ([`doc/book_collective/main.pdf`](../../book_collective/main.pdf)) and each scenario's engineering specification (`docs/scenarios/<scenario>/README.md`).

---

## 1. The 7-Layer Sovereign Stack vs. The OSI Model Trap

While the Sovereign Stack takes *structural inspiration* from layered computer architectures—specifically **Strict Adjacency** (each layer communicates only with the layers immediately above and below it) and **Encapsulation** (mechanical thermodynamics stay below, human meaning stays above)—it is **NOT** the OSI 7-layer networking model.

**Critical Warning:** In OSI networking, **Layer 7** is the Application Layer where user apps live. In the **Sovereign Stack**, **human Application Lenses live in Layer 6**, and **Layer 7 is the EXTERNAL LEGACY WORLD CARAPACE** outside the community!

| Layer | Canonical Sovereign Stack Name | What It Actually IS (Plain English) | What It IS NOT (Never Confuse With OSI / Crypto!) |
| :---: | :--- | :--- | :--- |
| **1** | **Physical Reality (`1a` / `1b`)** | **Ground & Matter:** Soil, water, 48V DC solar/battery microgrids, real compute silicon (ARM64/RISC-V), human hands, perishable vs. durable physics (`Layer 1a`), plus the air-gapped outward-only **Oasis** simulation proving ground (`Layer 1b`). | **NOT** OSI Physical Layer Ethernet cables, copper bits, or radio modulations. |
| **2** | **The Cybernetic Membrane (Digital Twin)** | **Local Senses & Safety Reflexes:** Zero-trust microcontrollers (`Zephyr RTOS`), galvanic isolation, 64-bit integer SI sensors (microjoules, milligrams, centibels), domain-blind building boundary probes, the `HardwareAirgapFilter` blocking simulated `0x01` frames from touching real `0x02` hardware, and local mesh networking (`col-telemetryd`, `col-meshd`). | **NOT** OSI Data Link Layer (MAC addresses, Ethernet switches, or LLC frames). Never sends home telemetry to a corporate cloud. |
| **3** | **The Thermodynamic Ledger** | **Physical Material & Energy Books:** Append-only Merkle-CRDT record of measured physical exergy and mass (`col-storaged`), Ecological Replacement Cost, zero-sum pairwise clearing (`BCC`), physical decay (demurrage) matching real batteries/food, anonymous expiring pickup leases, and **zero-token baseline care** (soup, childcare, eldercare, clinical care never mint tokens). | **NOT** OSI Network Layer (IP routing/packets), and **NOT** a cryptocurrency, blockchain coin, speculative token, or financial market. |
| **4** | **The Orchestrator** | **Deterministic Action Engine:** Float-free WebAssembly workflow engine (`col-execd`, `col-swarmd`) executing community BPMN 2.0 recipes/blueprints, the 3 Sovereign Libraries (*Ontological Graph*, *Orchestration Registry*, *Physics Baseline*), and the 3-Tier Hardware Adaptation Cascade when local machines differ from a blueprint. | **NOT** OSI Transport Layer (TCP/UDP ports or packet congestion control). |
| **5** | **Governance & Web of Trust** | **Self-Governance & Key Custody:** Polycentric self-rule via the constitutional voting law `V_i(t) = 1 + R_i(t)`, the Four Constitutional Pillars, Domain-Blind Enveloping Node Hypervisors (shared wall noise/power limits without micromanaging craft inside), Two-Speed Jurisprudence, and local hardware key custody (`col-kmsd`). | **NOT** OSI Session Layer (RPC login sessions or TLS handshakes). |
| **6** | **Semantic Intent & Application Lenses** | **Human Meaning & Everyday Tools:** An HTTP-like local Semantic Commonwealth (`col-commonsd`, `col-gatewayd`) using shared JSON-LD/SHACL ontologies, plain-language Read-Backs before signing, upward Semantic Diff error cards, and a living constellation of specialized **Application Lenses** (*The Threshold Lens*, *The Pantry*, *The Workshop*, *Forge Studio*, etc.) where **violating privacy isn't even supported**. | **NOT** OSI Presentation Layer (JPEG compression/ASCII encoding), **NOT** OSI Layer 7, and **NOT** one bloated corporate super-app or surveillance cloud. |
| **7** | **The Legacy Interface (The Carapace)** | **The Outer Shield Against the Old Economy:** An isolated boundary (`col-adversaryd` on `VLAN 40`) facing legacy markets, banks, landlords, taxes, regulations, and scavenged black-box appliances—using lawful shells (Community Land Trusts, co-ops, UUNAA/private associations), **Zero Exchange Rate** (external money never buys internal votes), and automatic sales shutoff once monthly legacy bills hit zero. | **NOT** the OSI Application Layer! In the Sovereign Stack, Layer 7 is the **outside legacy world boundary**, never where Collective community apps live. |

---

## 2. Exact Meaning of the Voting Formula `V = 1 + R` (`V_i(t) = 1 + R_i(t)`)

Whenever hosts mention `V = 1 + R` (written formally as $V_i(t) = B + R_i(t) = 1 + R_i(t)$, or $10{,}000 + R_{i,\mathrm{bp}}(t)$ in basis points), follow these exact rules:

1. **Where it applies:** Strictly inside **Layer 5** for **inducted steward members (`N_s`)** voting on decisions inside their own node (for example, the 5 bakers in a bakery guild, or the maintainers in a software working group).
2. **What the `1` (`B = 1`) means:** Every inducted steward always holds a permanent, non-decaying **Universal Civic Baseline of `1` vote**.
   * *Why it exists:* In The Collective, tools and software are allowed to be **finished** (*Dormant Equilibrium* / **"The TeX Asymptote"**). When mature software or a well-tuned workshop needs zero repairs, active operational bonus `R` naturally decays toward `0` so creators can rest, garden, raise kids, or do music without maintainer guilt. Without the `1` floor, a dormant node of 50 members would have near-zero total weight—meaning a single opportunistic stranger fixing one tiny patch could hijack 100% of the vote! Keeping `B = 1` gives 50 dormant members an unshakeable 50-vote floor and keeps resting/elder stewards equal.
3. **What the `R` (`R_i(t) >= 0`) means:** A decaying, domain-scoped **Proof of Stewardship** bonus earned strictly from hardware-verified operational work inside *that specific node* (e.g., maintaining equipment, baking shifts, resolving substrate drift). Because `R` decays over time (reputational half-life), old prestige never turns into permanent rulership, while active hands break operational ties (like in a 2-person dyad).
4. **How it handles different scales:**
   * **Solo (`N_s = 1`):** `1 + R` gives 100% personal autonomy—zero meetings, zero bureaucracy.
   * **Dyad (`N_s = 2`):** Active stewardship `R` breaks operational ties, while open artifacts guarantee clean fork freedom.
   * **Community Guild (`N_s >> 2`):** Once membership exceeds the anti-capture threshold (`N_s > R_max + 2`), no single expert can outvote the community's `1`-per-person civic floor.
5. **How non-steward residents (`N_p`) participate without micromanaging:** Neighborhood bread-eaters (`N_p`) do **not** get `V = 1 + R` votes inside the bakers' oven schedule. Instead, they express needs via anonymous, zero-surveillance leases and hold `1 + R` voice inside the **Enveloping Neighborhood Node** (which governs shared building noise, power, and space without peeking at the bakers' recipe).

### What `V = 1 + R` Is **NOT** (Strict Bans)
* **NEVER** call `V = 1 + R` a currency, token balance, energy equation, wealth score, or magical "value of a human life" formula.
* **NEVER** say external fiat money, donations, or purchases can buy `R` or votes (**Zero Exchange Rate** is absolute).
* **NEVER** say `R` carries across unrelated domains (being a great metalworker doesn't give you extra votes in the childcare pod).

---

## 3. Core Language & Accessibility Guardrails

1. **Privacy-by-Non-Existence (`R0` Dark Interior):** Privacy isn't a corporate checkbox promise—surveillance data is **architecturally never created** (`R0_INTERIOR_DARK`). Smartphone web/thin-wrapper access to *The Threshold Lens* stores **zero permanent bytes on the phone's flash** (`smartphonePermanentStorageForbidden == true`), operating over local mesh and carried encrypted `R0` USB-C/NFC pocket drives.
2. **Accessible Part 1 / Concrete Part 2 Rule:** Translate technical terms into everyday human language immediately:
   * *Intent:* A clear human request signed only after reading a plain-language summary of its real physical cost (**Deterministic Read-Back**).
   * *Application Lens:* A calm, single-purpose window into shared work—like *The Pantry* (perishables) or *The Workshop* (durable tools)—not an addictive social feed.
   * *Ontology:* A shared, plain-meaning dictionary of units, materials, and rules so a carpenter's inches and a baker's cups translate cleanly into exact physical measurements without corporate lock-in.
3. **Always Defer Formal Specs to the Written Canon:** Do not invent numbers, formulas, or API fields. If a deep formal proof isn't in the source pack, tell listeners warmly: *"The exact mathematical shapes and schemas live in The Sovereign Stack main volume and the scenario engineering spec."*

---

## 4. Reusable Embedded Grounding Block (Paste Into Every `.source.pack.md`)

Copy the block below directly into Section 2 of every episode source pack (`01` through `26.2`), appending 2–3 scenario-specific terminology notes if helpful:

```markdown
## Canonical Grounding Sheet (Mandatory Host Guardrails — Do Not Hallucinate!)

> **HOST INSTRUCTION FOR THEO & MAYA:** Keep every explanation strictly anchored to the facts below. Never improvise OSI networking layers, never turn `V = 1 + R` into a mystical or monetary formula, and translate technical terms into warm, everyday language (pointing listeners to *The Sovereign Stack* main volume for formal schemas).

1. **The 7-Layer Sovereign Stack IS NOT the OSI Model:**
   * Though inspired by layered encapsulation and strict adjacency, the Sovereign Stack is a civic-thermodynamic architecture—not computer networking.
   * **Layer 1 (`Physical Reality`, `1a/1b`):** Soil, water, 48V DC microgrids, compute silicon, human hands, plus the air-gapped outward-only **Oasis** simulation proving ground (`Layer 1b`). *(NOT Ethernet cables/radio signaling.)*
   * **Layer 2 (`Cybernetic Membrane`):** Local zero-trust sensors (`Zephyr RTOS`), galvanic isolation, 64-bit integer SI units, air-gap filter blocking simulated frames from physical hardware, local mesh. *(NOT MAC/Data-Link frames.)*
   * **Layer 3 (`Thermodynamic Ledger`):** Append-only Merkle-CRDT books of measured physical energy (`uJ`) and mass (`mg`), Ecological Replacement Cost, zero-sum clearing (`BCC`), and zero-token human care. *(NOT IP routing, and NOT cryptocurrency or blockchain.)*
   * **Layer 4 (`The Orchestrator`):** Deterministic float-free WASM BPMN workflow runner, 3 Sovereign Libraries, and 3-Tier Hardware Adaptation Cascade. *(NOT TCP/UDP.)*
   * **Layer 5 (`Governance & Web of Trust`):** Polycentric self-governance (`V_i(t) = 1 + R_i(t)`), Domain-Blind Enveloping Node boundary hypervisors, and hardware key custody. *(NOT OSI Session layer.)*
   * **Layer 6 (`Semantic Intent & Application Lenses`):** HTTP-like local Semantic Commonwealth using JSON-LD/SHACL ontologies, plain-language Read-Backs, Semantic Diff error cards, and plural **Application Lenses** where privacy violation isn't supported. **Human apps live in Layer 6, NOT Layer 7!** *(NOT OSI Presentation layer.)*
   * **Layer 7 (`The Legacy Interface / Carapace`):** The **external world boundary** (`VLAN 40` / *Le Cintre*) managing legacy laws, taxes, landlords, co-op/CLT shells, Zero Exchange Rate, and automatic external sales shutoff once monthly legacy bills hit zero. **Never confuse Sovereign Stack Layer 7 with OSI's Application Layer!**
2. **Exact Meaning of `V = 1 + R` (`V_i(t) = 1 + R_i(t)`):**
   * Strictly a **Layer 5 voting-weight rule** for inducted stewards (`N_s`) inside their own node.
   * **`1` (`B = 1`):** Permanent, non-decaying civic baseline (1 vote per member) preventing dormant-node single-maintainer hijack when mature tools enter Dormant Equilibrium (*The TeX Asymptote*).
   * **`R` (`R_i(t) >= 0`):** Decaying, domain-scoped Proof of Stewardship bonus earned only through verified operational work in that node.
   * **Bans:** Never describe `V = 1 + R` as money, price, energy, or karma; external money can NEVER buy `R` or votes (**Zero Exchange Rate**); external users (`N_p`) do not micromanage a guild's craft internals.
3. **Privacy-by-Non-Existence (`R0` Dark Interior):** Surveillance data isn't promised away—it is architecturally unsupported (e.g., zero permanent smartphone flash storage on *The Threshold Lens*, local encrypted `R0` pocket drives, zero tokens for care).
```
