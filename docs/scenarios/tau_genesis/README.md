# Scenario Tau: Steward Genesis, Multi-Pathway Onboarding & Accessible Inclusion (`SCN-TAU-GENESIS`)

* **Identifier:** `SCN-TAU-GENESIS`
* **Horizontal Wave:** Wave A (Autopoietic Meta-Core, Onboarding & Homeostasis)
* **In-Depth Lifecycle, Ontology, Intent, UI/UX, BPMN & L7 API Specs:** [detailed/README.md](./detailed/README.md)
* **Versioned Full-Stack Specification:** [versions/v1_full_stack_spec.md](./versions/v1_full_stack_spec.md)
* **Architectural Decision Log:** [CHANGELOG.md](./CHANGELOG.md)
* **Edição Brasil & Lusofonia (PT-BR):** [bra/README.md](./bra/README.md) (Especificações Detalhadas: [bra/detailed/README.md](./bra/detailed/README.md))

---

## 1. Intended Scope & Domain Vision

Scenario Tau governs **how human beings enter, participate in, and are unconditionally supported by The Collective**. It replaces both the cold bureaucratic gatekeeping of state agencies and the plutocratic "buy-in" barriers of traditional intentional communities with a warm, sensory-calm, multi-pathway onboarding protocol.

Its scope covers the full spectrum of human arrival and belonging:
* **Four Distinct Onboarding Pathways:** Welcoming part-time suburban/urban neighbors, full residential co-stewards, visiting guild artisans, and zero-device crisis sanctuary guests (`R0_GUEST`).
* **Hardware-Rooted Sovereign Identity Without Crypto-Jargon:** Minting non-exportable personal keys and social-recovery guardianship through simple physical NFC ceremonies rather than fragile 24-word seed phrases.
* **Unconditional Baseline Parity ($B_{\mathrm{baseline}} = 10{,}000\,\mathrm{bp}$):** Guaranteeing meals, shelter warmth, sanitation, and healthcare from minute one, completely decoupled from work hours or financial contribution.
* **Universal Disability & Neurodivergent Sovereignty:** Treating accessibility, sensory calm, and assistive equipment permanence as foundational constitutional rights rather than afterthoughts.
* **Domesticated Non-Human Companion Dignity, Co-Onboarding & Sentient $R_0/R_1$ Kinship Standing (`NonHumanCompanionGenesisAndDignityIntent`):** Rejecting the cruel Layer 7 "no pets allowed" housing bans, predatory "pet rents," and crisis-shelter separations that force vulnerable people to abandon beloved animals. Domesticated non-human companions (dogs, cats, service/emotional-support animals, rescued companions) are welcomed alongside their humans across **all four onboarding pathways (including Pathway 4 `R0_GUEST` walk-in crisis sanctuary)** (`companionAnimalSeveranceOrPetRentBanned == true`), recognized as sentient $R_0/R_1$ household kin rather than chattel property (`nonHumanCompanionSentientKinshipStandingVerified == true`), backed by `Scenario Omicron` guardianship continuity, and unconditionally included in the household's $B_{\mathrm{baseline}}$ nutrition (`Scenario Gamma` species-appropriate whole foods) and veterinary care (`Scenario Chi`)—honoring the deep non-social bonding and somatic stress relief (`Scenario Sigma`) that companion animals bring to human well-being.
* **Sovereign $R_0$ Private Fiat Fund, Non-Custodial Personal Wealth-Management Tool, Layer 7 "Free-Pass" Mobility Buffer & $R_0$ Statutory License Vault (`R0PersonalFiatVaultAndStatutoryComplianceIntent`):** Navigating the harsh interface with Layer 7 labor laws, municipal licensing, and trade-union collective bargaining when stewards provide external commercial services for fiat money (`Scenario Epsilon`). At onboarding, Scenario Tau provisions a **Sovereign $R_0$ Private Fiat Fund** for each steward that **The Collective never takes custody of or claims as its own** (`r0PersonalFiatCustodyByCollectiveForbidden == true`). The local $R_0$ software operates strictly as a **non-custodial personal wealth-management and statutory compliance tool** (`collectiveFiduciaryLiabilityZero == true`—carrying zero custodial liability because the funds belong $100\%$ to the steward, executing only the personal governance rules the steward configures for statutory tax/social-security withholdings, voluntary cooperative cost-sharing toward $\Phi_t$, and personal reserves). While `Scenario Epsilon` enforces **commercial minimality** so The Collective never becomes an engine of human labor extraction or capitalist personal enrichment, it categorically forbids indentured servitude or financial lock-in (`indenturedServitudeAndFinancialLockInBanned == true`) by ensuring every steward maintains a **Layer 7 "Free-Pass" Personal Mobility Buffer (`layer7FreePassPersonalBufferEnabled == true`)**—unmonitored personal fiat resources in $R_0$ to step out into the legacy world (transit tickets, visiting non-member relatives, city outings, or departing cleanly) without feeling disconnected or asking the Collective carapace for permission—while housing their regulated civil credentials and employment documents in a private **$R_0$ Statutory License & Union Vault (`R0StatutoryLicenseAndUnionVaultV50`, `r0CivilLicensePublicGraphExposureCount == 0`)** coordinated with `Scenario Kappa`.
* **"Third Eye" — The Optional 5-Pillar $R_0$ Life-Stewardship Lens Over Domain-Managed Assets (`ThirdEyePersonalStewardshipManifestIntent`, `FivePillarPersonalStewardshipModelV50`, `PersonalStewardshipAssetV50` & `PersonalStewardshipEventIntent`):** Replacing cold, technocratic productivity dashboards (formerly codenamed *"LifeOS"*; also selectable under convivial names such as ***The Inner Compass***, ***The Five Hearths***, ***Personal Astrolabe***, or ***The Quiet Mirror***) with a $100\%$ $R_0$-private personal synthesis lens (`r0PersonalLifeModelPublicExposureCount == 0`). Its architecture rests on four foundational principles:
  1. **100% Optional Synthesis Lens (`thirdEyeUsageStrictlyOptional == true`):** No one is ever required to use Third Eye; all underlying information is always directly available through the dedicated Layer 6 lenses of each domain (`Chi`, `Gamma`, `Kappa`, `Sigma`, etc.) or screenless modalities.
  2. **Assets Are Defined & Managed by Their Native Domain Scenarios (`domainScenarioManagedAssets == true`):** Third Eye does not invent arbitrary self-help metrics. The **Assets (`PersonalStewardshipAssetV50`)**, their decay tiers ($\lambda_{\mathrm{state}}$ across `TIER_0_INVARIANT_ANCHOR` to `TIER_3_METABOLIC_DAILY_ASSET`), and how fast or slowly their **Epistemic Measurement Fidelity ($F_k(t)$, `assetFidelityScoreBp`)** drops without reassessment (which in some structural or craft cases barely drops at all) are governed by the scenarios that steward those realities: **Vitality** (*physical well-being*) is driven by `Scenario Chi`, `Scenario Sigma`, and `Scenario Gamma`; **Equilibrium** (*mental and somatic well-being*) is driven by `Scenario Chi`, `Scenario Sigma`, `Scenario Lambda`, `Scenario Eta`, and `Scenario Psi`; **Resonance** (*social well-being*) is driven by `Scenario Omicron`, `Scenario Delta`, `Scenario Phi`, `Scenario Lambda`, and `Scenario Psi`; **Enlightening** (*intellectual and cultural well-being*) is driven by `Scenario Iota`, `Scenario Kappa`, `Scenario Lambda`, and `Scenario Nu`; and **Sovereignty** (*material well-being & Layer 7 independence*) is driven by `Scenario Tau`, `Scenario Zeta`, `Scenario Alpha`, `Scenario Eta`, and `Scenario Omega`.
  3. **Models Are Simple Read-Only Projection Filters (`modelIsReadOnlyProjectionFilter == true`, `normativeProductivityTyrannyBanned == true`):** A **Lifestyle & Ambition Model (`PersonalLifestyleAmbitionModelV50`)** never alters underlying domain data; it is a pure read-only filter over domain Assets that projects a clean **5-Indicator Compass** tailored to how the person wants to guide their day-to-day life.
  4. **True Sovereignty Is Layer 7 Independence & Collective Planetary Living (`trueSovereigntyMeasuresLayer7Independence == true`):** While in a pure Layer 7 world "material sovereignty" is reduced to financial wealth, **financial sovereignty is an illusion that leads humanity down the wrong path**. In Third Eye, the **Sovereignty** pillar primarily measures **how independent of Layer 7 you are ($10{,}000 - D_t$)**—anchoring real freedom in the collective living experience with other humans and with the planet ($B_{\mathrm{baseline}}$ mutual support, decommodified shelter, shared tools, and regenerative ecology), while treating personal Layer 7 fiat reserves (`R0PersonalFiatVaultAndStatutoryComplianceIntent`) purely as a transitional bridge whose weight fades as true collective sovereignty grows.

---

## 2. The Current Landscape (Layer 7) & Its Structural Problems

In legacy society and conventional community models (Layer 7), joining a supportive network or accessing basic survival needs is blocked by four structural failures:

1. **Coercive Bureaucratic Interrogation & Surveillance Onboarding:** State welfare agencies and corporate platforms subject newcomers to invasive means-testing, identity dossier collection, credit checks, and biometric KYC databases that strip dignity and create permanent honey-pots for data breaches.
2. **Plutocratic Ecovillage Buy-Ins:** Many historical co-housing and off-grid communities required $\$50{,}000\text{–}\$500{,}000$ in upfront fiat capital to join—turning "sustainability" into an exclusive gated retirement club while excluding working-class families, youth, and displaced neighbors.
3. **Hostile Tech & Crypto UX Barriers:** Early decentralized protocols forced ordinary people to manage raw hexadecimal keys and 24-word mnemonic phrases, where a single lost slip of paper meant permanent lock-out from one's identity and community standing.
4. **Ableist Productivity Conditioning:** Both capitalist labor markets and poorly designed work-quota communes tie a person's right to eat, rest, or vote to their physical output—marginalizing disabled, chronically ill, neurodivergent, pregnant, or aging members.

---

## 3. Wide Feature Horizon

Scenario Tau dismantles those barriers through five core capabilities:

1. **Four-Pathway Pluralistic Inclusion:**
   * *Pathway 1 — Hybrid Suburban/Urban Neighbor:* Keeps their existing apartment and Layer 7 job while pairing a mobile Constellation lens to share `Scenario Gamma` hearth soup, `Scenario Alpha` tool libraries, and neighborhood care pods.
   * *Pathway 2 — Full Residential Co-Steward:* Moves into decommodified `Scenario Zeta` Community Land Trust (`CLT`) housing with full physical key and social-recovery setup.
   * *Pathway 3 — Visiting Guild Artisan / Seasonal Scholar:* Pairs federated $R_2\text{–}R_4$ `BBS+` skill credentials (`KappaEquivalenceClaim`) to collaborate immediately without re-proving identity.
   * *Pathway 4 — Zero-Device / Crisis Sanctuary Guest (`R0_GUEST`):* Requires **zero smartphone, zero digital identity, and zero literacy test**—issuing an unmonitored physical brass room key and full unconditional access to hot meals, bathhouses, and clinical care on the spot.
2. **Zero-Inherited-Hierarchy Parity ($R_{\mathrm{init}} = 0\,\mathrm{bp}$):** Every newcomer—whether a penniless walk-in guest, a Collective-born youth coming of age (with optional *Rumspringa* exploration support), or a founder contributing a $\$20{,}000$ bootstrap reserve—starts with exact equal Commons Chamber voting parity and $R_{\mathrm{init}} = 0\,\mathrm{bp}$ reputational wealth, preventing financial contributions from ever buying political command.
3. **In-Person NFC Vouch & 3-of-5 Shamir Social Recovery:** Replaces seed phrases with a physical $\le 40\,\mathrm{mm}$ NFC tap alongside vouching stewards, splitting key recovery across five trusted peers so a lost or broken device is effortlessly restored in person.
4. **First-Frame WCAG 2.2 AAA & Neurodivergent Accessibility:** Zero flashing animations, optional `OpenDyslexic` typography, $\ge 7.0:1$ contrast, refreshable Braille display bindings, sip-and-puff and eye-gaze switch scanning, and offline spoken TTS read-back.
5. **Inviolable $R_0$ Assistive Equipment Permanence:** Personal wheelchairs, prosthetics, AAC communication tablets, hearing aids, service animals, and sensory earmuffs fabricated or provisioned through the commons are permanently titled to the individual in $R_0$ and can never be requisitioned or audited.
6. **"Third Eye" — Optional 5-Pillar $R_0$ Synthesis Filter Over Domain-Managed Assets & Layer 7 Independence Sovereignty (`/l6/tau/third-eye`):** An entirely optional (`thirdEyeUsageStrictlyOptional == true`), $100\%$ $R_0$-local read-only projection filter (`modelIsReadOnlyProjectionFilter == true`, `r0PersonalLifeModelPublicExposureCount == 0`) over domain-managed **Assets** (`domainScenarioManagedAssets == true`: `Chi`/`Sigma`/`Gamma` driving **Vitality**; `Chi`/`Sigma`/`Lambda`/`Eta` driving **Equilibrium**; `Omicron`/`Delta`/`Phi`/`Lambda`/`Psi` driving **Resonance**; `Iota`/`Kappa`/`Lambda`/`Nu` driving **Enlightening**; and `Tau`/`Zeta`/`Alpha`/`Eta`/`Omega` driving **Sovereignty**). Rather than worshiping the illusion of financial sovereignty, the **Sovereignty** pillar measures real independence from Layer 7 ($10{,}000 - D_t$) rooted in collective living with other humans and the planet (`trueSovereigntyMeasuresLayer7Independence == true`).

---

## 4. The Layer 6 Surface: Needs, Intents, Semantic Representations & Application Lenses

### A. Human Needs & Canonical Intents
Newcomers, neighbors, and welcoming stewards interact through four primary JSON-LD intents:
* **`GenesisOnboardingIntent`:** Initiating Pathway 1, 2, or 3 onboarding via an in-person NFC vouch ceremony and binding 3-of-5 Shamir social-recovery guardians.
* **`AccessibilityAndSensoryManifest`:** A purely local ($R_0$) preference profile setting display contrast, font, audio TTS cadence, switch-scan timing, and sensory/acoustic accommodations across every Constellation lens the person touches.
* **`KappaEquivalenceClaim`:** Presenting prior trade experience or federated guild credentials to schedule a fast-track `Scenario Kappa` practical check-out without repeating beginner coursework.
* **`SanctuaryWalkInGrant` (Pathway 4):** Allocating an unmonitored guest suite and tiffin baseline count without creating any individual identity record.
* **`NonHumanCompanionGenesisAndDignityIntent`:** Co-onboarding a steward's or Pathway 4 guest's domesticated non-human companions with inviolable sentient $R_0/R_1$ kinship standing (`nonHumanCompanionSentientKinshipStandingVerified == true`, `companionAnimalSeveranceOrPetRentBanned == true`), pre-designating `Scenario Omicron` chosen-kin backup guardians, and activating $B_{\mathrm{baseline}}$ species-appropriate nutrition (`Scenario Gamma`), preventative veterinary care (`Scenario Chi`), wildlife-safe courtyard buffers (`Scenario Upsilon`/`Eta`), and somatic co-regulation support (`Scenario Sigma`).
* **`R0PersonalFiatVaultAndStatutoryComplianceIntent`:** Initializing the steward's purely local, non-custodial **$R_0$ Private Fiat Fund & Personal Wealth-Management Tool** (`r0PersonalFiatCustodyByCollectiveForbidden == true`, `collectiveFiduciaryLiabilityZero == true`), configuring the steward's personal rules for statutory minimum-wage/union payroll routing (`statutoryMinimumWageAndUnionFloorCompliant == true` via `Scenario Epsilon`), preserving their unmonitored **Layer 7 "Free-Pass" Personal Mobility Buffer** (`layer7FreePassPersonalBufferEnabled == true`, `indenturedServitudeAndFinancialLockInBanned == true`), and provisioning their private **$R_0$ Statutory License, Union & Employment Document Vault** (`R0StatutoryLicenseAndUnionVaultV50`, `r0CivilLicensePublicGraphExposureCount == 0` via `Scenario Kappa`).
* **`ThirdEyePersonalStewardshipManifestIntent` & `PersonalStewardshipEventIntent` ("Third Eye" 5-Pillar $R_0$ Life-Stewardship Lens):** Configuring and updating the steward's purely local $R_0$ **Five-Pillar Life-Stewardship Graph (`FivePillarPersonalStewardshipModelV50`)** across **Vitality**, **Equilibrium**, **Resonance**, **Enlightening**, and **Sovereignty** (`r0PersonalLifeModelPublicExposureCount == 0`, `normativeProductivityTyrannyBanned == true`), binding personal **Assets (`PersonalStewardshipAssetV50`)** with tiered decay rates and the **State vs. Measurement Fidelity Dual Vector** (`assetStateScoreBp`, `assetFidelityScoreBp`, `lastMaterialGroundingElapsedMs`), and logging **Planned Actuation Events** (`PLANNED_ACTUATION_EVENT`) or **Unplanned Life Shocks** (`UNPLANNED_LIFE_SHOCK_EVENT`).

### B. Semantic Representations & Deterministic Read-Backs
* **Unconditional Survival Floor (`baselineCoverageBp: 10000`):** In `https://w3id.org/collective/v1/`, every active resident or guest entity carries an immutable structural guarantee of $10{,}000\,\mathrm{bp}$ ($100\%$) access to `B_baseline` (nourishment, shelter warmth, water/sanitation, and clinical care) that no workflow or governance vote can decrement.
* **Mandatory Guardianship Read-Back:** Before a newcomer signs their `GenesisOnboardingIntent` during a vouch ceremony, the slate presents a plain-language **Deterministic Read-Back** naming their chosen 3-of-5 recovery guardians, confirming `initialReputationBp: 0`, and verifying that zero biometric or legal-name records will be broadcast outside the local ceremony.

### C. Constellation of Application Lenses & Screenless Modalities

| Application Lens / Modality | Target Context & RBAC Scope | Key Human Experience & Variety Attenuation |
| :--- | :--- | :--- |
| **Sensory-Calm Genesis Pairing Slate** | Welcoming Hearth / Neighbor Porch (`tau:onboard`) | Warm E-Ink or matte tablet with zero timers, zero dark patterns, tactile buttons, offline TTS voice read-back, and instant QR `#pair_token` pairing over local VLAN 30. |
| **Zero-App Physical Brass Key & Tiffin Token** | Pathway 4 Walk-In / Screenless Residents (`R0_GUEST`) | Purely physical brass door latch and passive NFC meal/tool fob requiring zero screen interaction or digital literacy. |
| **Shamir Social-Recovery Ceremony Helper** | Small Group Vouch / Key Recovery (`tau:recovery`) | Guides 3 of 5 trusted friends through a simultaneous 60-second NFC tap to restore a lost hardware token onto a replacement card. |
| **Assistive Modality Configurator** | Personal $R_0$ Device (`r0:local_only`) | Configures Braille, eye-gaze, sip-and-puff, or high-contrast profiles once and applies them automatically to every shop, kitchen, or agora slate upon badge tap. |
| **"Third Eye" — 5-Pillar Personal Life-Stewardship Lens** (*Also: The Inner Compass / Five Hearths / Personal Astrolabe*) | Personal $R_0$ Slate / Phone / E-Ink Journal (`/l6/tau/third-eye`, `r0:local_only`) | 100% private $R_0$ life-stewardship mirror across **Vitality**, **Equilibrium**, **Resonance**, **Enlightening**, and **Sovereignty**; filters tiered Asset health through the person's chosen **Lifestyle Model** (e.g., Minimalist Contemplative vs. Hybrid Family Provider) and renders the **Dual Vector** of **State ($S_k$)** (solid contour) vs. **Measurement Fidelity ($F_k$)** (translucent fog when unmeasured in the material world). |

---

## 5. Governance Across Human Scales ($N = 1 \longrightarrow N_s \ge 1, N_p > 1 \longrightarrow N_s > 1, N_p > 1$)

Across every scale, Layer 5 governance in Scenario Tau is anchored in the single unified voting weight formula scoped strictly to **Node Membership ($N_s$)**:
$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \left(V_{i,\mathrm{bp}}(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)\right)$$
where every onboarded member begins on Day 0 with `initialReputationBp == 0` ($R_i(0) = 0$) yet immediately holds the full non-decaying **Universal Civic Baseline** $B = 1$ ($10{,}000\,\mathrm{bp}$), while bootstrapping the household or neighborhood via **Open-Source Franchising (`D5`)** blueprints on **Stage I Scavenged Layer 7 appliances** wrapped in parasitic Layer 2 shims (`D7`).

1. **Solo Steward Scale ($N = 1 \implies N_s = 1\text{ operator}, N_p = 1\text{ person served}$):**
   * *Context:* A solo founder bootstrapping a Stage 1A suburban homestead lot (`Lot 402`) with their own personal hardware key and initial reserve ($\Phi_0$).
   * *Governance Model:* **Single-key self-sovereignty.** The solo founder initializes the node's root keypair and personal `AccessibilityAndSensoryManifest` with zero external quorum required, establishing the local $B_{\mathrm{baseline}}$ hearth and garden while preparing the node to peer with neighbors when ready.
2. **Single / Core Steward Serving a Wider Circle ($N_s = 1\text{ or small core}, N_p > 1\text{ people served}$):**
   * *Context:* A household or small $2\text{–}3$ steward pod welcoming family members, children, aging parents, or $5\text{–}10$ Pathway 1 hybrid suburban neighbors who drop by for communal soup and tool sharing.
   * *Governance Model:*
     * **Frictionless Neighbor & Family Inclusion:** Children, elders, and Pathway 4 guests receive full $B_{\mathrm{baseline}}$ nourishment and warmth with zero requirement to hold keys or attend meetings. Pathway 1 neighbors pair via a simple 1-of-1 or 2-of-2 local steward vouch to access the porch tiffin locker and tool crib.
     * **Boundary Protection for the Host Steward:** Welcoming $N_p$ neighbors never turns the host steward's private bedrooms ($R_0$) into public space; guest capabilities are strictly scoped to $R_1$ common areas (porch locker, garden, garage tool crib) and bounded by the host's `Scenario Sigma` rest shields.
3. **Multi-Steward Guild Serving a Community & Bioregion ($N_s > 1\text{ stewards}, N_p > 1\text{ community & peer nodes}$):**
   * *Context:* A neighborhood or campus settlement ($N_s = 10\text{–}100+$ stewards, $N_p = 50\text{–}2{,}500+$ residents and guests).
   * *Governance Model:*
     * **Decentralized 2-of-3 Vouch Ceremonies (No Central HR Committee):** Any two established stewards across different households can co-sign a newcomer's `GenesisOnboardingIntent` in person, preventing clique gatekeeping while blocking remote automated Sybil bots (`Scenario Rho`).
     * **Anti-Plutocracy & Universal Franchise:** Regardless of whether a member works 20 hours a week in the foundry or is bedridden and supported by care pods, every resident holds an identical $1\text{-person-}1\text{-vote}$ voice in the Commons Chamber and an unassailable $10{,}000\,\mathrm{bp}$ survival floor.

---

## 6. Governing the Reach into Layer 7 (Extractive vs. Defensive)

| Reach Mode | Governance Purpose & Trigger | Constitutional Controls & Automatic Sunsets |
| :--- | :--- | :--- |
| **1. Extractive / Transitional Reach into Layer 7** | **A. Bootstrap Capital & Tool Seeding ($\Phi_0$):** Accepting voluntary initial fiat, land, or tool contributions from founding stewards (e.g., a $\$20{,}000$ suburban bootstrap reserve) or external public disability/healthcare grants that belong to a resident.<br>**B. Hybrid Neighbor Wage Bridging (Pathway 1) & Statutory Commercial Wage Routing (`R0PersonalFiatVaultAndStatutoryComplianceIntent`):** Allowing part-time neighbors to retain Layer 7 employment and enabling stewards who perform capped external commercial services via `Scenario Epsilon` to receive statutory minimum-wage and union collective-bargaining compensation (`statutoryMinimumWageAndUnionFloorCompliant == true`) directly into their sovereign **$R_0$ Private Fiat Fund**. | • **Zero Equity / Zero Governance Purchase (`initialReputationBp == 0`):** Layer 5 mathematically forbids fiat contributions from minting voting weight, reputational wealth ($\mathcal{R}$), or priority claims over commons housing.<br>• **Non-Custodial $R_0$ Private Fiat Fund & Anti-Indenture "Free-Pass" Mobility Buffer:** The Collective never takes custody of a steward's personal fiat funds (`r0PersonalFiatCustodyByCollectiveForbidden == true`, `collectiveFiduciaryLiabilityZero == true`). The $R_0$ tool operates purely as personal wealth-management software under the steward's own governance model, safeguarding disability/pension benefits and maintaining a personal **Layer 7 "Free-Pass" Buffer** (`layer7FreePassPersonalBufferEnabled == true`, `indenturedServitudeAndFinancialLockInBanned == true`) so stewards can engage with the legacy world freely without financial lock-in. |
| **2. Purely Defensive Reach into Layer 7** | **A. Membership List Non-Existence (*NAACP v. Alabama*):** Protecting Pathway 1 hybrid neighbors and vulnerable guests from employer retaliation, landlord eviction, or state fishing expeditions.<br>**B. Guest & Volunteer Safe-Harbor:** Preventing hospitality or mutual aid from being misclassified as unlicensed boarding houses or commercial employment. | • **Structural Data Non-Existence:** `col-kmsd` and `col-commonsd` never transmit member rosters, `did:peer` graphs, or guest counts across `l6_l7.sock`; `col-adversaryd` holds zero member tables to subpoena.<br>• **UUNAA Section 6 & Gratuitous Hospitality Shield:** Frames onboarding within private unincorporated association covenants and non-commercial domestic hospitality exemptions. |

---

## 7. Autopoietic Node & Ontological Lifecycle Philosophy (Genesis, Evolution, Decommission & Meaning)

While [Scenario Zero](../zero_software/README.md) establishes how the digital software stack bootstraps from a legacy cloud beacon into an autopoietic local forge, **Scenario Tau governs the physical and human Genesis of a living household or neighborhood node (`Lot 402`)**—defining how real people, salvaged domestic appliances, and accessible welcoming hearths are seeded, evolved, and cleanly decommissioned. The conceptual model is summarized below and specified in full engineering depth in [./detailed/README.md](./detailed/README.md):

```mermaid
flowchart LR
    subgraph Seed["1. Household & Steward Genesis"]
        Z["Peered Scenario Zero Forge\nor HTML5 Rendezvous Beacon"]
        G["1A/1B. Turnkey Day-0 Lot 402 Seed\n(Stage I Scavenged L7 Shims + NFC Vouch\nB = 10,000 bp, R_i(0) = 0 bp)"]
    end
    subgraph Living["2 & 4. Autopoietic Operation, Evolution & Meaning"]
        P["4-Pathway Local Onboarding\n(100% In-Person NFC / Brass Key)"]
        E["2. Node Evolution Workflow\n(Scale × Inclusion Fitness F_tau × L7 D_t)"]
        O["4. Accessibility & Kinship Ontology\n(Affirming G_dialect -> QUDT SI / SHACL)"]
    end
    subgraph Sunset["3. Clean Hearth Decommission"]
        D["3. 6-Gate Clean Decommission\n(B_baseline Handover -> R0 Assistive Lock\n-> De-Shim L2 -> L7 Teardown -> Zeroize)"]
    end
    Z -->|"NodeFacilityBlueprint (D5)"| G
    G --> P
    P <--> E
    P <--> O
    E -->|"TauNodeDecommissionIntent"| D
```

### 1. The Node Genesis Workflow: Turnkey Day-0 Homestead Seeding & Autopoietic In-Person Onboarding
A Scenario Tau household or welcoming hearth node (`SCN-TAU-GENESIS`) instantiates through one of two bootstrap pathways ([detailed spec](./detailed/05_bpmn_workflows.md)) and immediately becomes an autopoietic local onboarding hub:
* **Pathway 1A — Local/Mesh Seeding from a Peered Scenario Zero Forge:** The founding household ($N_s = 1 \to 4$) imports a content-addressed **Open-Source Franchising (`D5`)** `NodeFacilityBlueprint` (*Ontological Graph*, *Orchestration Registry*, *Physics Baseline*) over VLAN 30 or USB from a peered Scenario Zero node. Using the HTML5/E-Ink **Sensory-Calm Genesis Pairing Slate**, the founders wrap their existing **Stage I Scavenged Layer 7 appliances** (domestic refrigerator, chest freezer, water heater, solar inverter, and `9,600,000 mW` main breaker) in non-invasive parasitic Layer 2 CT-clamp and thermocouple shims (`D7`), establish their Lot/House `EnvelopingBoundaryLeaseV50` (`5,500 cB` day / `3,800 cB` night), and mint their hardware-rooted identities (`B = 10,000 bp`, `R_i(0) = 0 bp`).
* **Pathway 1B — Beacon-Assisted Pioneers (When No Adjacent Physical Node Exists Yet):** When a pioneering household is the very first seed in a city or rural county, they connect once to a Scenario Zero HTML5 **Genesis Beacon Lens** (`did:web`), download the verified turnkey homestead bundle onto a salvaged mini-PC with a USB NFC reader, sever the legacy cloud session, and initialize their local hearth keypair.
* **Autopoietic Local Onboarding Thereafter:** Once the household node is alive on VLAN 30, every subsequent human arrival—Pathway 1 hybrid neighbors, Pathway 2 residential co-stewards, Pathway 3 visiting artisans, and Pathway 4 zero-ID crisis guests—is onboarded **100% locally in person** via `< 40 mm` NFC vouch ceremonies, 3-of-5 Shamir social-recovery taps, or physical brass sanctuary keys, with zero dependency on external cloud servers.

### 2. The Node Evolution Workflow: Scaling the Welcoming Circle, Inclusion Fitness ($\mathcal{F}_{\mathrm{tau}}$), and Layer 7 Dependency Reduction ($D_t$)
As a seed household grows into a multi-family pod or neighborhood welcoming hearth, stewards guide its adaptation via a **`TauNodeEvolutionIntent`** ([detailed spec](./detailed/02_semantic_intents.md)) balancing three coupled axes:
* **Growth in Scale ($\Delta N_s, \Delta N_p$, Enveloping Lease):** Expanding from a solo $N_s = 1$ homesteader to an $N_s = 4$ household welcoming $N_p = 15$ Pathway 1 hybrid neighbors (porch tiffin locker and garage tool crib), up to an $N_s = 18$ neighborhood welcoming commons serving $N_p = 120+$ residents and guests.
* **Growth in Onboarding & Inclusion Fitness ($\mathcal{F}_{\mathrm{tau}} \in [0, 10{,}000\,\mathrm{bp}]$):** Quantified as a 64-bit integer weighted score across five lived human metrics: (1) $F_{\mathrm{baseline}}$ (`10,000 bp` hard invariant: uninterrupted fulfillment of the $B_{\mathrm{baseline}}$ survival floor and $\ge 500\,\mathrm{bp}$ Pathway 4 crisis suite reserve), (2) $F_{\mathrm{ceremony}}$ (60-second NFC vouch and 3-of-5 Shamir social recovery completion with zero lockout events), (3) $F_{\mathrm{access}}$ (`WCAG 2.2 AAA` modality coverage and $R_0$ assistive device fabrication/repair responsiveness), (4) $F_{\mathrm{hardware}}$ (upgrading unreliable Stage I scavenged L7 appliances to Stage II Right-to-Repair Hybrid Retrofits and Stage III Open-Spec tools), and (5) $F_{\mathrm{calm}}$ (variety attenuation and zero-surveillance privacy).
* **Reducing Layer 7 Dependency ($D_t \to 0\,\mathrm{bp}$) Without Endangering the Survival Baseline:** When Pathway 1 neighbors transition from external Layer 7 wage jobs into Pathway 2 full co-stewardship (or when the household cuts municipal grid power imports), `D_t` drops, but metabolic load on the local pantry (`Gamma`) and shelter (`Zeta`) increases. Every `TauNodeEvolutionIntent` is rehearsed across $10{,}000\text{ ticks}$ in **Oasis (`Layer 1b`, `0x01`)** to prove that $\mathcal{F}_{\mathrm{tau}}$ never drops below the constitutional floor and $F_{\mathrm{baseline}}$ remains locked at $10{,}000\,\mathrm{bp}$.

### 3. The Node Decommission Intent & Clean Hearth Termination (`TauNodeDecommissionIntent`)
When a seed household relocates, folds its porch welcoming station into a permanent block-level `Scenario Zeta`/`Epsilon` vestibule (*Cellular Merger*), or evacuates a leased Layer 7 property, **`TauNodeDecommissionIntent`** enforces a strict **6-Gate Human-First Termination Sequence** ([detailed spec](./detailed/05_bpmn_workflows.md)):
1. **Gate 1 — Unconditional $B_{\mathrm{baseline}}$ & Pathway 4 Guest Continuity Handover:** Verifies that $100\%$ of residents, Pathway 1 neighbors, and active Pathway 4 crisis sanctuary guests have been smoothly transferred to an active peer hearth (`successorHearthDid`) with zero interruption in hot meals, shelter warmth, or clinical care.
2. **Gate 2 — Inviolable $R_0$ Assistive Equipment Permanence & Shamir Guardian Re-Anchoring:** Confirms that all personal $R_0$ assistive devices (wheelchairs, AAC tablets, prosthetics, sensory gear) remain permanently with their human owners and re-anchors any 3-of-5 Shamir recovery shards to active peer nodes.
3. **Gate 3 — Layer 3 Ledger & Bootstrap Reserve ($\Phi_0$) Settlement:** Settles pairwise `BCC` channels and freezes Proof-of-Stewardship receipts without permitting any plutocratic clawback of commons equipment.
4. **Gate 4 — Enveloping Lease Release & Stage I/II Appliance De-Shimming:** Releases the Lot/House `EnvelopingBoundaryLeaseV50` (`5,500 cB` / `9,600,000 mW`) and detaches parasitic Layer 2 CT-clamp shims from Stage I appliances (or transfers Stage II/III hardware to `Scenario Alpha`/`Mu`).
5. **Gate 5 — Layer 7 Utility/Lease Teardown & Zero-Roster Verification (`l6_l7.sock`):** Terminates external utility/telecom contracts in `col-adversaryd` ($\Phi_t = 0$) while cryptographically attesting that zero membership lists ever crossed `l6_l7.sock`.
6. **Gate 6 — `< 100 ms` Local KMS Zeroization:** Hardware-attested cryptographic wipe of the node's local `col-kmsd` vouch and pairing keys.

### 4. The Ontological Lifecycle of Accessibility, Kinship & Onboarding Meanings
Operating on Scenario Zero's 6-stage ontological engine, Scenario Tau stewards the **`https://w3id.org/collective/v1/genesis#` (`tau:`)** and **`https://w3id.org/collective/v1/accessibility#` (`a11y:`)** subgraphs ([detailed spec](./detailed/01_identities_and_ontologies.md)):
* **Affirming Vernacular Self-Description ($G_{\mathrm{dialect}}^{(k)}$):** Newcomers and disabled/neurodivergent stewards describe sensory and hospitality accommodations in their own affirming cultural dialect graphs without invasive medical diagnostic codes (`ICD`/`DSM`), while `G_thermo` and `G_gov` bind those preferences to exact 64-bit integer QUDT SI parameters (acoustic ceilings in `cB`, switch-scan dwell in `ms`, contrast ratios in `bp`, NFC tap range $\le 40\,\mathrm{mm}$, and baseline exergy `43,200,000,000,000 uJ/day`).
* **Upward Substrate-Drift Wake-Ups for Assistive & Stage II Hardware:** Whenever a new open-hardware Braille display, sip-and-puff actuator, or Stage II appliance retrofit board introduces new Layer 2 registers, `col-execd` decompiles an upward **Layer 6 Semantic Diff Card** for working-group ratification into a new offline `Context_CID`.

### 5. Modular Directory of In-Depth Engineering Artifacts ([`./detailed/`](./detailed/README.md))
* **[`detailed/01_identities_and_ontologies.md`](./detailed/01_identities_and_ontologies.md):** 4-Pathway identity architecture (`did:peer`, 3-of-5 Shamir shards, `BBS+` equivalence, zero-ID `R0_GUEST` brass fobs), the `tau:`/`a11y:` ontology lifecycle, and `SHACL` shapes.
* **[`detailed/02_semantic_intents.md`](./detailed/02_semantic_intents.md):** Zero-float JSON-LD payloads and Deterministic Read-Backs for `TauNodeGenesisIntent`, `TauNodeEvolutionIntent`, `TauNodeDecommissionIntent`, and `TauOntologyLifecycleIntent`.
* **[`detailed/03_ui_ux_and_lenses.md`](./detailed/03_ui_ux_and_lenses.md):** HTML5/E-Ink Sensory-Calm Genesis Pairing Slate, 3-of-5 Shamir Social-Recovery Helper, Inclusion Fitness Observatory, and Assistive Modality Configurator specs.
* **[`detailed/04_governance_models.md`](./detailed/04_governance_models.md):** $V_i(t) = 1 + R_i(t)$ across Day-0 parity ($R_i(0)=0, B=1$), 2-of-3 decentralized vouching, anti-plutocracy guards, and Lot/House Enveloping Hypervisor leases.
* **[`detailed/05_bpmn_workflows.md`](./detailed/05_bpmn_workflows.md):** Executable Layer 4 BPMN 2.0 XML workflows for Homestead Genesis, 4-Pathway Onboarding, Inclusion Evolution, and 6-Gate Human-First Decommission.
* **[`detailed/06_layer7_providers_and_apis.md`](./detailed/06_layer7_providers_and_apis.md):** Layer 7 interfaces across `l6_l7.sock` (Stage I Scavenged Appliance shims, OpenADR/IEEE 2030.5 utility meters, assistive-tech GPO procurement, statutory disability benefit shields, and UUNAA/CLT legal wrappers).

---

## 8. Horizon Council v3.2 Architectural Binding (*The Architecture of Boundless Time* — D1–D8)

| Horizon Council Dimension | Scenario Tau (`SCN-TAU-GENESIS` / `tau_genesis`) Binding |
| :--- | :--- |
| **Node Membership Regime ($N_s$) & Unified Voice $V_i(t) = 1 + R_i(t)$** | $N_s = 1 \to 4$ founding household node ($B=1$ solo/small-group autonomy from Day 0, expanding to $N_s > R_i(t) + 2$ neighborhood pods with `initialReputationBp: 0`). |
| **Primary Layer 6 Lens & Need-Capture Mode** | ***The Pantry Lens*** + ***The Workshop Lens*** + ***The Enveloping Node Hypervisor Lens*** (sensory-calm Genesis pairing & Day-0 blueprint selection). |
| **Enveloping Node Hypervisor Lease (`cB`, `mW`, `mK`, `mm`)** | **Lot / House Genesis Envelope** (`5,500 cB` day / `3,800 cB` night, `9,600,000 mW` main breaker) governed by `EnvelopingBoundaryLeaseV50`. |
| **L4 3-Tier Cascade & Stage I$\to$III Hardware Retrofit Archetype** | Turnkey Day-0 blueprint instantiation (`D5`); boots entirely on **Stage I Scavenged Layer 7** appliances wrapped in parasitic L2 shims (`D7`). |
