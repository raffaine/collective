# Radio Lambda Season 4 (Take 2) — Canonical Anti-Hallucination Grounding Card

> **Purpose:** Keep NotebookLM hosts (**Theo & Maya**) strictly grounded in the actual `v3.5` engineering architecture of **The Sovereign Stack** across every episode of **Radio Lambda Season 4 (Take 2)**. Narrative stories across the 12 Built Biomes never float free as utopian fantasy—every character action connects tightly to real hardware tolerances, Layer 6 lenses, Layer 5 voting mathematics, and Layer 7 legal carapaces. For formal proofs, schemas, and full specs, always point listeners to ***The Sovereign Stack* Main Volume** ([`doc/book_collective/main.pdf`](../../book_collective/main.pdf)) and the scenario specs ([`docs/scenarios/`](../../../docs/scenarios/)).

---

## 1. The 7-Layer Sovereign Stack vs. The OSI Model Trap

While the Sovereign Stack draws *structural inspiration* from layered computer architectures—specifically **Strict Adjacency** (each layer speaks only to adjacent layers) and **Encapsulation** (thermodynamics and physics stay low; human meaning stays high)—it is **NOT** the OSI 7-layer networking model.

**Critical Warning:** In OSI networking, **Layer 7** is the Application Layer where user apps live. In the **Sovereign Stack**, **human Application Lenses live in Layer 6**, and **Layer 7 is the EXTERNAL LEGACY WORLD CARAPACE** outside the community! **Never call Layer 7 "the internet" or "user applications."**

| Layer | Canonical Sovereign Stack Name | What It Actually IS (Plain English) | What It IS NOT (Never Confuse With OSI / Crypto!) |
| :---: | :--- | :--- | :--- |
| **1** | **Physical Reality (`1a` / `1b`)** | **Ground & Matter:** Soil, aquifers, `48V DC` solar/battery microgrids, salvaged compute silicon (`ARM64`/`RISC-V`), human hands, timber and food physics (`Layer 1a`), plus the air-gapped outward-only **Oasis** simulation sandbox (`Layer 1b`, frame tag `0x01`). | **NOT** OSI Physical Layer Ethernet cables, voltage signaling, or radio waves. |
| **2** | **The Cybernetic Membrane (Digital Twin)** | **Local Senses & Safety Reflexes:** Zero-trust microcontrollers (`Zephyr RTOS`), galvanic isolation, 64-bit integer SI sensors (microjoules `uJ`, millikelvins `mK`, centibels `cB`, milligrams `mg`), `HardwareAirgapFilter` blocking simulated `0x01` frames from real `0x02` hardware, and local offline mesh (`col-telemetryd`, `col-meshd`). | **NOT** OSI Data Link Layer (MAC addresses, Ethernet switches, or LLC frames). Never sends telemetry to a corporate cloud. |
| **3** | **The Thermodynamic Ledger** | **Physical Material & Energy Books:** Append-only Merkle-CRDT record of measured physical exergy and mass (`col-storaged`), Ecological Replacement Cost (`lambda_ERC`), zero-sum pairwise clearing (`BCC`), physical demurrage matching real decay, anonymous expiring leases, and **zero-token baseline care** (`domestic_care_token_minting == 0`). | **NOT** OSI Network Layer (IP packets/routing), and **NOT** a cryptocurrency, blockchain coin, speculative token, or market exchange. |
| **4** | **The Orchestrator** | **Deterministic Action Engine:** Float-free WebAssembly workflow runner (`col-execd`, `col-swarmd`) executing community BPMN 2.0 recipes/blueprints, the 3 Sovereign Libraries (*Ontological Graph*, *Orchestration Registry*, *Physics Baseline*), and the 3-Tier Hardware Adaptation Cascade when local machines differ from a template. | **NOT** OSI Transport Layer (TCP/UDP sockets or congestion control). |
| **5** | **Governance & Web of Trust** | **Self-Governance & Key Custody:** Polycentric self-rule via the constitutional voting law `V_i(t) = 1 + R_i(t)`, the Four Constitutional Pillars, Domain-Blind Enveloping Node Hypervisors (shared wall noise/power bounds without micromanaging internal craft), Two-Speed Jurisprudence (`Fast Path` hazard preemption vs. `Slow Path` Semantic Diffs), and local `ATECC608A` / `col-kmsd` key custody. | **NOT** OSI Session Layer (RPC sessions or TLS sockets). |
| **6** | **Semantic Intent & Application Lenses** | **Human Meaning & Everyday Tools:** HTTP-like local Semantic Commonwealth (`col-commonsd`, `col-gatewayd`) using JSON-LD/SHACL ontologies, plain-language Read-Backs before signing, upward Semantic Diff cards, and plural specialized **Application Lenses** (*The Threshold Lens*, *Aegis*, *Porchlight*, *Kintsugi*, *Steady Light*, *Refuge*, etc.) where **surveillance isn't architecturally supported**. | **NOT** OSI Presentation Layer (compression/encoding), **NOT** OSI Layer 7, and **NOT** one corporate super-app or surveillance cloud. |
| **7** | **The Legacy Interface (The Carapace)** | **Outer Shield Facing the Old Economy:** Hardware-isolated boundary (`col-adversaryd` on `VLAN 40` / *Le Cintre*) wrapping lawful real-world shells (`Subchapter T` / `CLT` / `PPT` / co-ops / co-op delivery & sanitation), enforcing the **Zero Exchange Rate** (external money never buys votes or `R`), statutory minimum-wage/union routing to non-custodial `Tau` `R0` Private Fiat Funds, and `< 100 ms` `l6_l7.sock` severance when monthly legacy bills hit `Phi_t = 0`. | **NOT** the OSI Application Layer, and **NOT** "the internet"! Layer 7 is the **external legacy market, landlord, legal & tax boundary**. |

---

## 2. Exact Meaning of the Voting Formula `V = 1 + R` (`V_i(t) = 1 + R_i(t)`)

Whenever **Theo & Maya** reference `V = 1 + R` (`V_i(t) = B + R_i(t) = 1 + R_i(t)`, or `10,000 + R_i,bp(t)` in basis points), keep every explanation 100% concrete:

1. **Scope:** Strictly a **Layer 5 voting-weight rule** for **inducted stewards (`N_s`)** voting inside their own specific node or working group (not an individual's worth, and not residents micromanaging a bakery's oven inside the Enveloping Node).
2. **`1` (`B = 1` Universal Civic Baseline):** Every inducted member permanently holds **`1` non-decaying civic vote**.
   * *Why it prevents hijack (**Dormant Equilibrium / The TeX Asymptote**):* When software, buildings, or workshops become stable and need little repair, active operational work `R` decays gently toward `0` so stewards can rest, raise kids, or make music without guilt. Without `B = 1`, a sleeping guild of 50 members would fall near zero total vote—letting an opportunist with a `+0.05` patch grab nearly 100% power! With `B = 1`, 50 resting members retain a rock-solid `50`-vote floor (and `V = 1 + R` protects elders and sick stewards equally).
3. **`R` (`R_i(t) >= 0` Domain Stewardship Bonus):** Decaying operational stewardship earned solely through hardware-verified work inside *that specific domain*—breaking operational ties in small `N_s = 2` dyads without hardening into permanent rulership as old `R` decays with half-life `tau_1/2`.
4. **Anti-Plutocracy Guarantee (`N_s > R_max + 2` & `Zero Exchange Rate`):** External dollars, reais, or land loans can **never** buy `R` or extra votes (`financialContributionBuysExtraVotesBanned == true`). Meanwhile, non-steward residents (`N_p`) shape shared neighborhood bounds (`cB`, `mW`, `mK`, `mm`) inside the **Enveloping Node Hypervisor** without micromanaging internal craft guilds.

### Strict Bans for `V = 1 + R`
* **NEVER** call `V = 1 + R` money, tokens, karma, social credit, or thermodynamic energy.
* **NEVER** say cash, seed-kit donations, or co-op revenue can purchase `R` or Layer 5 voting weight.
* **NEVER** imply `R` earned in metalworking transfers votes into childcare or clinical guilds.
* **Exception (`BIOME-12` Ancestral Territories):** Inside sovereign Indigenous, *Quilombola*, and *RESEX* forest territories (`BIOME-12`), `BiomeAdaptationProfileV50` locks `governanceAuthorityMode` strictly to **`FPIC_ANCESTRAL_OPT_IN_ONLY`** so software voting rules never override ancestral council law.

---

## 3. Season 4 Grounding Rules (`12 × 12` Biomes, `v3.5` Lenses & Story Discipline)

1. **12 Built Biomes × 12 Planetary Natural Biomes (`BiomeAdaptationProfileV50`):**
   * Season 4 explores **12 Socio-Spatial Built Biomes (`BIOME-01`..`12`)**—not wilderness zones alone, though often nested orthogonally inside the **12 Planetary Natural Biomes (`NBIOME-01`..`12`)**:
     * `BIOME-01` Vertical Mid-Rise (`4–16` fl.) · `BIOME-02` Dense Horizontal Rowhouse / *Vila* · `BIOME-03` Suburban Courtyard Lot · `BIOME-04` Post-Industrial Brownfield · `BIOME-05` Peri-Urban Agro-Belt · `BIOME-06` Deep Rural Watershed · `BIOME-07` Coastal / Estuarine · `BIOME-08` Arid / *Sertão* Oasis · `BIOME-09` Ephemeral Crisis Caravan · **`BIOME-10` Walkable Mixed-Use `2–6` Story Street ("Missing Middle")** · **`BIOME-11` Forest Modern** · **`BIOME-12` Forest Traditional (`FPIC`)**.
     * Note Episode 05 explores extreme **Urban Core Mega-Towers (`25–40+` stories)**—combining `BIOME-01` vertical geometry with dense `BIOME-02` interior street scaling under Scenario Zero's hard **`TIER_3` `<= 100 kW` ecological cap** (*"no going up before going wide"*).
2. **Flagship `v3.5` Layer 6 Lenses (`R0_INTERIOR_DARK` Across Every Lens):**
   * *Zero / Omega:* ***The Threshold Lens*** (`/l6/zero/home` — node/member creation for people & companion animals, zero smartphone flash persistence `smartphonePermanentStorageForbidden == true`, syncing over mesh or carried encrypted **`LocalFirstR0PersonalPocketDriveV50`**) and ***Horizon Path*** (`/l6/omega/horizon-path` — 5-milestone Seed Kit to liberated land playbook, `40x` Tax Endowment, anti-cult loans, `>= 500 bp` commons seedbed).
   * *Epsilon / Zeta / Xi:* ***Aegis*** (`/l6/epsilon/aegis` — `SHELL-01..07` statutory carapaces for all 25 scenarios, anti-lawyer-aristocracy lock), ***Porchlight*** (`/l6/zeta/porchlight` — `N`-way room swaps, anti-Airbnb hosting, zero-markup Stage 1 shared leases), and ***Kintsugi*** (`/l6/xi/kintsugi` — renter-safe thermal/acoustic upgrades & DRM-stripping appliance/mobility repair).
   * *Chi / Upsilon / Rho:* ***Steady Light*** (`/l6/chi/steady-light` — disability, neurodivergence, peer-respite, non-carceral harm reduction, `$R_0$` advance directives), ***Refuge*** (`/l6/upsilon/refuge` — `0 mW` E-Ink, LoRa, `< 30 min` welfare sweeps with companion-animal parity, `72 h` sunset), and ***Living Shield*** (`/l6/rho/living-shield` — breaking mimetic violence, `Fault-Before-Malice`, `< 60 s` bank failover, subpoena sterility).
   * *Tau / Delta / Beta / Eta / Iota / Kappa / Lambda / Pi / Phi / Omicron:* ***Inner Eye*** (`/l6/tau/inner-eye`), ***Wayfinder*** (`/l6/delta/wayfinder`), ***Wanderer***, ***Wellspring*** (`/l6/beta/wellspring`), ***Stillwater*** (`/l6/eta/stillwater`), ***Socratic Tutor*** & ***Almanac*** (`/l6/iota/socratic-tutor`), ***Guildmark*** (`/l6/kappa/guildmark`), ***Revel*** & ***Jukebox*** (`/l6/lambda/revel`), ***Agora*** & ***Sarau***, ***Hearthstone*** (`/l6/phi/hearthstone`), ***Kindred*** & ***Wildkin*** (`/l6/omicron/kindred`, `/l6/omicron/wildkin`).
3. **Zero-Repetition & Plain-English Translation Rules:**
   * Keep the **Canonical Grounding Sheet** inside every `.source.pack.md`, **without** re-lecturing the 7-layer table or re-explaining basic Seed Kit hardware across every episode! In story episodes (`02.1` onward), weave Layer 1–7 mechanics through concrete action, and always translate code fields/SI units (`308,150 mK`, `450 cB`, `bp`, `Phi_t`, `D_t`) into plain spoken English on first mention.
4. **No Song Lyrics Inside `.source.pack.md`:** Season 4's original theme songs (`00.intro.music.m4a` + `01.music.m4a`, `02.1..14.3.music.m4a`) belong strictly to audio/video assembly—never paste lyrics inside NotebookLM source packs.

---

## 4. Reusable Embedded Grounding Block (Paste Into Every `.source.pack.md`)

```markdown
## Canonical Grounding Sheet (Mandatory Host Guardrails — Do Not Hallucinate!)

> **HOST INSTRUCTION FOR THEO & MAYA:** Keep every narrative scene grounded in the real engineering below without lecturing from a textbook. Never map the 7-Layer Sovereign Stack to OSI networking, never call Layer 7 "the internet," never turn `V = 1 + R` into money, energy, or karma, and translate every SI unit or code field into warm everyday English (pointing listeners to *The Sovereign Stack* main volume for formal schemas).

1. **The 7-Layer Sovereign Stack IS NOT the OSI Model:**
   * Though inspired by encapsulation and strict adjacency, this is a civic-thermodynamic architecture—not computer networking.
   * **Layer 1 (`Physical Reality`, `1a/1b`):** Soil, water, `48V DC` microgrids, salvaged compute silicon, human hands, plus the air-gapped outward-only **Oasis** simulation sandbox (`Layer 1b`, `0x01`). *(NOT Ethernet/radio physical cables.)*
   * **Layer 2 (`Cybernetic Membrane`):** Local zero-trust sensors (`Zephyr RTOS`), galvanic isolation, 64-bit integer SI telemetry (`uJ`, `mW`, `mg`, `mK`, `cB`), `HardwareAirgapFilter`, and local mesh. *(NOT MAC/Data-Link frames.)*
   * **Layer 3 (`Thermodynamic Ledger`):** Append-only Merkle-CRDT books of measured physical energy and mass, Ecological Replacement Cost, zero-sum clearing (`BCC`), physical demurrage, and **zero-token human care** (`domestic_care_token_minting == 0`). *(NOT IP packets, and NOT cryptocurrency or blockchain.)*
   * **Layer 4 (`The Orchestrator`):** Deterministic float-free WASM BPMN workflow engine (`col-execd`), 3 Sovereign Libraries, and 3-Tier Hardware Adaptation Cascade. *(NOT TCP/UDP.)*
   * **Layer 5 (`Governance & Web of Trust`):** Polycentric self-rule via `V_i(t) = 1 + R_i(t)`, Domain-Blind Enveloping Node Hypervisors, Two-Speed Jurisprudence, and `ATECC608A`/`col-kmsd` key custody. *(NOT OSI Session layer.)*
   * **Layer 6 (`Semantic Intent & Application Lenses`):** HTTP-like local Semantic Commonwealth using JSON-LD/SHACL ontologies, plain-language Read-Backs, Semantic Diff cards, and plural **Application Lenses** (*Threshold Lens*, *Aegis*, *Porchlight*, *Kintsugi*, *Steady Light*, *Refuge*, *Living Shield*, *Horizon Path*, etc.) where surveillance isn't architecturally supported. **Human apps live in Layer 6, NOT Layer 7!** *(NOT OSI Presentation layer.)*
   * **Layer 7 (`The Legacy Interface / Carapace`):** The **external legacy economy boundary** (`col-adversaryd` on `VLAN 40` / *Le Cintre*) managing co-op/CLT/landlord/tax/labor-law wrappers, Zero Exchange Rate, statutory pay to non-custodial `R0` Private Fiat Funds, and `< 100 ms` `l6_l7.sock` severance when monthly legacy bills hit zero (`Phi_t = 0`). **Never call Layer 7 "the internet" or OSI Application Layer!**
2. **Exact Meaning of `V = 1 + R` (`V_i(t) = 1 + R_i(t)`):**
   * Strictly a **Layer 5 voting-weight rule** for inducted stewards (`N_s`) inside their own domain node (and `BIOME-12` traditional forest territories lock strictly to **`FPIC_ANCESTRAL_OPT_IN_ONLY`**).
   * **`1` (`B = 1`):** Permanent, non-decaying civic baseline (1 vote per member) stopping single-maintainer capture during Dormant Equilibrium (*The TeX Asymptote*) and keeping resting/elder stewards equal.
   * **`R` (`R_i(t) >= 0`):** Decaying operational stewardship earned solely through verified work in that domain. External money can NEVER buy `R` or votes (**Zero Exchange Rate**).
3. **Privacy-by-Non-Existence (`R0_INTERIOR_DARK`):** *The Threshold Lens* (`/l6/zero/home`) and Constellation lenses enforce **zero permanent smartphone flash storage** (`smartphonePermanentStorageForbidden == true`), operating via local mesh and carried encrypted `LocalFirstR0PersonalPocketDriveV50` drives; bedrooms, clinical charts, and unrecorded Peace Hearths remain dark and unmonitored.
```
