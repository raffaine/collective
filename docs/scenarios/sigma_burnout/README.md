# Scenario Sigma: Burnout Prevention, Somatic Homeostasis & Rotational Care (`SCN-SIGMA-BURNOUT`)

* **Identifier:** `SCN-SIGMA-BURNOUT`
* **Horizontal Wave:** Wave A (Autopoietic Meta-Core, Onboarding & Homeostasis)
* **In-Depth Lifecycle, Ontology, Intent, UI/UX, BPMN & L7 API Specs:** [detailed/README.md](./detailed/README.md)
* **Versioned Full-Stack Specification:** [versions/v1_full_stack_spec.md](./versions/v1_full_stack_spec.md)
* **Architectural Decision Log:** [CHANGELOG.md](./CHANGELOG.md)
* **Edição Brasil & Lusofonia (PT-BR):** [bra/README.md](./bra/README.md) (Especificações Detalhadas: [bra/detailed/README.md](./bra/detailed/README.md))

---

## 1. Intended Scope & Domain Vision

Scenario Sigma is the **human and somatic immune system** of The Collective. Even the most ecologically sound community will fracture from within if conscientious members quietly burn themselves out carrying invisible maintenance, caregiving, and administrative burdens while others coast—or if well-meaning peers pressure exhausted stewards into chronic overwork.

Scenario Sigma governs the **metabolic balance between human contribution, rest, recovery, and automation**:
* **Unconditional Zero-Friction Rest (`RestShield`):** Guaranteeing that any steward can step back into rest at any moment with a single gesture, zero explanation, and zero penalty.
* **Anti-Martyrdom Circuit Breakers:** Detecting when critical guild work concentrates on a single person and automatically summoning peer relief and apprenticeship training before burnout occurs.
* **Dual-Freeze Care Leave:** Protecting stewards during illness, grief, pregnancy, caregiving, or mental-health recovery by freezing reputational and credential decay while maintaining $100\%$ survival support.
* **Non-Human Companion Somatic Co-Regulation, Non-Social Bonding & Rotational Animal-Care Relief (`NonHumanCompanionSomaticCoRegulationIntent` & `CompanionAnimalCareAndSomaticBondLeaseV50`):** Honoring domesticated non-human companions (`Scenario Tau`) as vital partners in human stress relief and mental well-being. Unlike human social gatherings—which still require language, social masking, and cognitive effort—bonding with a dog, cat, or equine companion offers **wordless, non-performative somatic co-regulation** (`nonVerbalNonPerformativeBondingRecognized == true`, `mandatoryGroupSocializationForRecoveryBanned == true`) that lowers cortisol and grounds an overloaded nervous system. Whenever a steward is ill, hospitalized (`Scenario Chi`), or in deep rest, a vouched $R_1/R_2$ **Companion-Care Relief Pod** (`companionCareReliefPodBacked == true`) steps in to walk, feed, and play with their animal companion, and **Dual-Freeze Care Leave** explicitly covers veterinary emergencies and companion-animal bereavement (`companionVeterinaryAndBereavementLeaveProtected == true`).
* **Fair Rotational Work-Bees & Drudgery Automation:** Sharing necessary unglamorous sanitation chores fairly without coercive token pricing, and routing repetitive physical strain into engineering automation quests (`Scenario Alpha` / `Scenario Zero`).

---

## 2. The Current Landscape (Layer 7) & Its Structural Problems

Both corporate labor markets and historical communes suffer from four destructive pathologies around work and rest:

1. **Hustle Culture & The Productivity Panopticon:** Corporate workplaces deploy keystroke loggers, productivity leaderboards, and algorithmic shift schedulers that squeeze every minute of worker attention until physical or psychological collapse.
2. **The Commune "Martyr Trap" & Invisible Emotional Labor:** In informal collectives without structural safeguards (what Jo Freeman termed *The Tyranny of Structurelessness*), a small handful of hyper-conscientious members inevitably end up scrubbing every pot, fixing every broken pump, and mediating every crisis until they burn out and leave in bitterness.
3. **Punitive Sick Leave & Care Penalties:** In Layer 7, taking months off to care for a dying parent, recover from surgery, or heal from grief risks job loss, depleted savings, and lapsed professional licenses.
4. **Commodified "Gig" Bidding for Undesirable Chores:** Platforms that use Dutch auctions or surge-pricing tokens to clear unpleasant sanitation tasks inevitably create an internal underclass—forcing newcomers or resource-poor members to do all the dirty work while senior members buy their way out.

---

## 3. Wide Feature Horizon

Scenario Sigma replaces coercive productivity and informal martyrdom with five homeostatic loops:

1. **Asymmetric Rest-vs.-Commitment Friction (`RestShield` + Physical Sanctuary Latch):** Stepping into rest requires at most **one click or sliding a physical wooden-and-brass bedroom door latch**, immediately muting $100\%$ of non-emergency notifications and enforcing bedroom sanctuary quiet ($\le 300\,\mathrm{cB}$).
2. **Local-Only $R_0$ Somatic Feel Envelopes (`ChillLoop`):** Stewards can optionally track their own subjective 1-to-5 somatic energy or fatigue purely on their personal $R_0$ device. When cumulative exertion crosses the Schmitt-trigger upper threshold ($\ge 8500\,\mathrm{bp}$), the device engages `RestShield` automatically until recovery drops below $\le 4500\,\mathrm{bp}$—without ever uploading heart-rate or biometric data to the node.
3. **The Anti-Martyrdom Concentration Breaker:** Layer 5 (`col-kmsd`) monitors task completion dispersion across essential domains. If any single steward carries $> 4000\,\mathrm{bp}$ ($40\%$) of a critical domain's load over a rolling window, the system triggers an **Anti-Martyrdom Relief Beacon**—dispatching peered `Scenario Pi` relief swarms and opening priority `Scenario Kappa` mentorship fellowships so the skill is shared.
4. **Dual-Freeze Care Leave Shield:** Filing a `CareLeaveDeclarationIntent` freezes **both** Layer 5 Reputational Wealth ($\mathcal{R}$) decay and `Scenario Kappa` safety-credential recency timers for the full duration of leave while keeping $B_{\mathrm{baseline}} = 10{,}000\,\mathrm{bp}$ intact.
5. **Rotational Work-Bees & The Drudgery-to-Automation Pipeline:** Essential unglamorous chores (compost turning, drain clearing, kitchen deep-scrubs) circulate through capability-fair rotational **Work-Bee Circles** with `domestic_care_token_minting == 0`. Whenever a task repeatedly triggers ergonomic strain or `RestIntent` drops, Layer 6 compiles a **`DrudgeryAutomationQuestIntent`** commissioning `Scenario Alpha` and `Scenario Zero` to mechanize or redesign the chore.
6. **Shame-Free Somatic Stabilization & Caregiver Protection in Substance-Use Recovery (`SubstanceUseHarmReductionAndTherapeuticRecoveryMontageV50` — Primary Pillar with `Scenario Chi` & `Scenario Psi`):** Recognizes craving, withdrawal, and relapse as nervous-system homeostasis signals rather than moral failures (`relapsePunishmentOrShamingBanned == true`). Extends immediate **Dual-Freeze Care Leave (`CareLeaveDeclarationIntent`)** with $\Delta \mathcal{R} = 0\,\mathrm{bp}$, $\le 300\,\mathrm{cB}$ quiet suites, warm `Scenario Zeta` hydrotherapy soaks, non-verbal companion-animal grounding (`NonHumanCompanionSomaticCoRegulationIntent`), 1-tap `UNCLAIM_GUILT_FREE` pause on any voluntary therapeutic craft (`coerciveOrUnpaidRehabLaborBanned == true`), and `AntiMartyrdomReliefBeacon` shift rotation so partners and peer supporters never burn out into compassion fatigue.
7. **Anti-Trauma Seasonal Harvest Rotation & Abolition of Industrial Slaughterhouse Drudgery (`HumaneSilvopastureNoseToTailAndEthicalLeatherMontageV50`):** Constitutionally prevents any human from being trapped in full-time repetitive slaughterhouse labor (`antiTraumaSeasonalRotationVerified == true`). All `Scenario Gamma` mobile on-pasture harvests and `Scenario Nu` tannery prep are strictly voluntary, seasonal, unhurried, and paired with automatic post-harvest decompression holds (`RestShield` / `Scenario Zeta` warm hydrotherapy) so taking an animal's life is always held with solemn care rather than industrial PTSD.
8. **40-Day Bereavement Cocoon Dual-Freeze Leave (`HearthstoneLivingWillBereavementAndMemorialMontageV50`):** Mirrors `Scenario Delta`'s 90-day Postpartum Cocoon at the other threshold of life—when a household triggers `Scenario Phi`'s ***Hearthstone*** 1-sign **40-Day Bereavement Cocoon** (`bereavementCocoonDurationS: 3456000`, `domesticCareTokenMinting == 0`), `Scenario Sigma` immediately activates Dual-Freeze Bereavement Leave (freezing $\mathcal{R}$ decay and `Scenario Kappa` recency timers with zero bureaucratic paperwork) and rotates neighborhood chore/meal/pet support so grieving kin can mourn unhurriedly.
9. **Guilt-Free Host Rest & Rotational Co-Living Work-Bees for ***Porchlight*** (`PorchlightDwellingSwapAndConvivialHospitalityMontageV50` / `/l6/zeta/porchlight`):** Protects `Scenario Zeta` hosts and housemates from hospitality fatigue or domestic martyrdom—guaranteeing that toggling a home's ***Porchlight*** off carries zero guilt, zero social penalty, and $\Delta \mathcal{R} = 0\,\mathrm{bp}$ (`hostVoluntaryPorchlightToggleSovereign == true`, `starRatingAndHostReviewEconomyBanned == true`), while shared hallway/kitchen upkeep circulates through 0-token rotational Work-Bees (`domesticCareTokenMinting == 0`) aligned with `RestShield` quiet hours.
10. **Separating Genuine Struggle from Exploitation & Preventing Paranoia Burnout via ***Living Shield*** (`LivingShieldAntiCaptureAndNonViolentImmunityMontageV50` / `/l6/rho/living-shield`):** Partners with `Scenario Rho`'s ***Living Shield*** lens to ensure that depressed, grieving, ill, or disabled members are **never** mislabeled as freeloaders or cut off from survival (`r0SurvivalBaselineSevered == false`), while protecting security and mediation stewards from hyper-vigilance burnout and mimetic-violence stress (`mimeticViolencePremiseRejected == true`, `securityAlertSunsetMaxSec <= 259200`).
11. **Fluctuating-Capacity Auto-Accommodation, Sensory Decompression & Anti-Abandonment Pacing via ***Steady Light*** (`DisabilityNeurodivergenceAndPeerRespiteSanctuaryMontageV50` / `/l6/chi/steady-light`):** Partners with `Scenario Chi`'s ***Steady Light*** lens (`LENS-CHI-STEADY-LIGHT`) so chronic illness flares, neurodivergent sensory overload, and fluctuating energy never incur civic or survival penalties (`disabilityOutputPenaltyBanned == true`, `fluctuatingCapacityAutoAccommodationVerified == true`, `divergentLifeExperienceDiscardingBanned == true`), binding `<= 300 cB` decompression pauses and opt-in human anti-abandonment check-in rhythms (`socialAbandonmentAndLonelyDisappearancePrevented == true`).
12. **Uncoupling Heartbreak Decompression & Non-Intrusive Solo/Asexual Care Rings for ***Kindred*** (`KindredRelationalTransitionsSoloAndFriendshipKinshipMontageV50` / `/l6/omicron/kindred`):** Extends `Scenario Sigma` Dual-Freeze Care Leave and quiet `RestShield` pacing to adults grieving a breakup or relational transition (`noFaultDignifiedUncouplingSupported == true`, `domesticCareTokenMinting == 0`), while wiring non-intrusive, consent-paced sick-day meal/errand support for solo and asexual/aromantic dwellers (`soloAndAsexualSovereigntyProtected == true`, `friendshipAsFirstClassKinshipRecognized == true`) so nobody has to sacrifice solitude to receive care when ill or exhausted.
13. **The Constitutional Anti-Productivity Lock & Protected Unscheduled Idleness for ***Revel*** (`RevelJoyPlayFestivalsAndAntiProductivityMontageV50` / `/l6/lambda/revel`):** Pairs `Scenario Sigma` directly with `Scenario Lambda`'s ***Revel*** lens—constitutionalizing that **joy is never "useless"** (`playAsConstitutionalEndInItself == true`), banning `R_i` reputation-farming, wellness-optimization KPIs, or side-hustle monetization on play, hobbies, tabletop RPGs, or lying in a hammock doing nothing (`joyOptimizationAndMonetizationBanned == true`, `leisureReputationFarmingBanned == true`, `unscheduledIdlenessAndWonderProtected == true`), and keeping `<= 300 cB` sensory-calm alcoves open beside every neighborhood festival (`sensoryInclusiveFestivalSanctuaryVerified == true`).

---

## 4. The Layer 6 Surface: Needs, Intents, Semantic Representations & Application Lenses

### A. Human Needs & Canonical Intents
* **`RestIntent` & `UNCLAIM_GUILT_FREE`:** A blinded 1-bit signal emitted by a single tap or physical door-latch slide that returns any claimed non-safety task to the Commons Pool with zero text justification and $\Delta \mathcal{R} = 0\,\mathrm{bp}$.
* **`CareLeaveDeclarationIntent`:** Activating a multi-week or multi-month Dual-Freeze Care Leave shield for illness, perinatal recovery (`Scenario Delta`), bereavement, family care (`Scenario Phi`), or **veterinary crisis and companion-animal bereavement (`companionVeterinaryAndBereavementLeaveProtected == true`)**.
* **`NonHumanCompanionSomaticCoRegulationIntent` (`CompanionAnimalCareAndSomaticBondLeaseV50`):** Claiming non-social, wordless animal-companion decompression time (quiet orchard dog walks, courtyard cat sanctuaries, or equine somatic grounding with `nonVerbalNonPerformativeBondingRecognized == true` and `mandatoryGroupSocializationForRecoveryBanned == true`) or dispatching a vouched $R_1/R_2$ neighbor to walk/feed one's companion animal during a `RestIntent` or illness (`companionCareReliefPodBacked == true`).
* **`DrudgeryAutomationQuestIntent`:** Escalating a chronically straining manual workflow into a high-priority mechanical/robotics design bounty for `Scenario Alpha` and `Scenario Zero`.
* **`AntiMartyrdomReliefBeacon`:** Requesting temporary cross-pod or inter-node steward relief when a small guild faces an acute staffing bottleneck.

### B. Semantic Representations & Deterministic Read-Backs
* **1-Bit Blinded Availability Projection:** Inside `col-commonsd`, a resting steward's state appears to the rest of the node solely as `STEWARD_UNAVAILABLE_RESTING`—never distinguishing whether they are napping, grieving, ill, or on vacation, and forbidding any public "hours worked" leaderboard.
* **Schmitt-Trigger Hysteresis Bounds (`8500 bp` / `4500 bp`):** Prevents rapid on/off notification flapping by keeping a resting steward shielded until full somatic recovery is reached.
* **Mandatory Relief & Automation Read-Back:** While entering rest is instantaneous and read-back-free, broadcasting an inter-node `AntiMartyrdomReliefBeacon` or commissioning a `DrudgeryAutomationQuestIntent` uses a full **Deterministic Read-Back** showing the anonymized strain frequency and the proposed engineering or mutual-aid remedy.

### C. Constellation of Application Lenses & Screenless Modalities

| Application Lens / Modality | Target Context & RBAC Scope | Key Human Experience & Variety Attenuation |
| :--- | :--- | :--- |
| **Physical Wooden & Brass Sanctuary Door Latch** | Bedroom / Private Suite Door (`r0:hardware_latch`) | Screenless mechanical bolt wired to a local reed switch: sliding the latch closed physically bars entry, drops room acoustic target to $\le 300\,\mathrm{cB}$, and suppresses all Layer 6 task pings. |
| **`RestShield` Somatic Homeostat Widget** | Personal Slate / Watch / E-Ink (`sigma:rest`) | Single calm button (`Rest Now` / `Unclaim Task`) with zero guilt dialogs; holds subjective 1-to-5 somatic feel logs strictly in volatile $R_0$ memory. |
| **Work-Bee Rotation & Ergonomic Quest Board** | Hearth / Guild Hall E-Ink (`sigma:workbee`) | Displays the weekly celebratory group sanitation rotation (paired with music and tea) and lets stewards flag "This chore hurts my back—automate it!" with one tap. |
| **Hydronic Bathhouse & Decompression Scheduler** | Bathhouse Vestibule (`zeta:hospitality`, `sigma:rest`) | Automatically reserves warm waste-heat hydrotherapy soaks (`Scenario Zeta`) for paramedics (`Scenario Chi`), foundry crews (`Scenario Theta`), and stewards returning from heavy shifts. |

---

## 5. Governance Across Human Scales ($N = 1 \longrightarrow N_s \ge 1, N_p > 1 \longrightarrow N_s > 1, N_p > 1$)

Across every scale, Layer 5 governance in Scenario Sigma is anchored in the single unified voting weight formula scoped strictly to **Node Membership ($N_s$)**:
$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \left(V_{i,\mathrm{bp}}(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)\right)$$
where $B = 1$ ($10{,}000\,\mathrm{bp}$) is the non-decaying **Universal Civic Baseline**. Because $B=1$ never decays when a steward's active work rate drops to zero ($\dot{r}_i(\tau) \to 0$ during `RestIntent` or `CareLeaveDeclarationIntent`), resting stewards never lose their constitutional voice, and upgrading from **Stage I Scavenged Layer 7** blind breakdowns to **Stage II/III** predictive 5-minute maintenance swaps achieves **Zero-Stat Liberation (`D1`, `D7`)**.

1. **Solo Steward Scale ($N = 1 \implies N_s = 1\text{ operator}, N_p = 1\text{ person served}$):**
   * *Context:* A solo homesteader managing their own garden, solar array, and workshop.
   * *Governance Model:* **Self-compassionate pacing & automated load shedding.** When a solo steward slides their Sanctuary Latch or falls ill with the flu, `col-execd` automatically transitions the homestead into **Low-Maintenance Autonomic Hold**—switching irrigation and poultry feeders to automated timers, pausing non-essential workshop builds, and holding all non-critical alerts until the steward recovers.
2. **Single / Core Steward Serving a Wider Circle ($N_s = 1\text{ or small core}, N_p > 1\text{ people served}$):**
   * *Context:* One or two primary stewards (e.g., the neighborhood cook, tool-crib maintainer, or parent caregiver) serving a household or $10\text{-person}$ pod ($N_p > 1$).
   * *Governance Model:*
     * **Protecting the Giver from the Circle:** This scale is where burnout is most dangerous in everyday life. Scenario Sigma enforces **pull-only request queues** so the $N_p$ beneficiaries cannot bombard the steward with direct demands.
     * **Automatic Circle Mobilization & Peer Relief:** When the primary steward activates `RestIntent` or `CareLeaveDeclarationIntent`, Layer 6 automatically notifies capable peers in the $R_1 / R_2$ ring (or switches the pod to simple self-serve pantry staples and neighboring hearth tiffin delivery) so the caregiver can rest without fear that their family or pod will go hungry.
3. **Multi-Steward Guild Serving a Community & Bioregion ($N_s > 1\text{ stewards}, N_p > 1\text{ community & peer nodes}$):**
   * *Context:* Multi-steward guilds operating kitchens, clinics, foundries, and infrastructure across a settlement ($N_p = 100\text{–}2{,}500+$).
   * *Governance Model:*
     * **Hard Single-Steward Concentration Cap ($\le 4000\,\mathrm{bp}$):** No guild is permitted to rely on a single "irreplaceable hero" for $> 40\%$ of its critical operations. Crossing that threshold automatically freezes non-essential guild expansion and funds `Scenario Kappa` apprentice stipends/rotations until at least $k \ge 3$ stewards share the competency.
     * **Constitutional Ban on Care Tokenization (`domestic_care_token_minting == 0`):** The assembly is constitutionally barred from turning sanitation, caregiving, or emotional support into paid piecework; unglamorous maintenance is shared horizontally across all able-bodied members via rotational Work-Bees until `Scenario Alpha`/`Zero` automates the drudgery away.

---

## 6. Governing the Reach into Layer 7 (Extractive vs. Defensive)

| Reach Mode | Governance Purpose & Trigger | Constitutional Controls & Automatic Sunsets |
| :--- | :--- | :--- |
| **1. Extractive / Transitional Reach into Layer 7** | **A. Ergonomic & Automation Component Procurement:** Importing mechanical actuators, lift assists, or wash-down pumps needed to fulfill a `DrudgeryAutomationQuestIntent` when local shops cannot yet fabricate them.<br>**B. Statutory Paid Family & Medical Leave (PFML / FMLA) Drawdown:** Assisting hybrid Stage 1/2 stewards who still work Layer 7 jobs in claiming every paid medical and parental leave benefit they are owed by legacy employers/states. | • **Strain-Prioritized Import Allocation:** Layer 5 grants priority in the node's external procurement budget to components that permanently eliminate repetitive human injury or high-strain manual drudgery.<br>• **Automated PFML Paperwork Generation:** `col-adversaryd` compiles state-compliant medical/family leave filings for hybrid members so they can step away from extractive Layer 7 wage jobs without losing income. |
| **2. Purely Defensive Reach into Layer 7** | **A. Volunteer & Associational Labor Safe-Harbor (*Tony and Susan Alamo Foundation*):** Preventing hostile labor regulators from misclassifying reciprocal cooperative stewardship or Work-Bees as commercial wage employment subject to payroll taxation.<br>**B. Health & Somatic Data Shielding:** Preventing external insurers or employers from accessing a steward's rest or care-leave history. | • **Non-Commercial Domestic & Associational Framing:** Enforces zero internal wage/token minting for domestic care and structures civic stewardship under **UUNAA Section 6** and cooperative member-owner bylaws.<br>• **Zero Outbound Somatic Leakage:** `RestIntent` and `CareLeaveDeclarationIntent` records never cross `l6_l7.sock`; external interfaces see zero data on individual steward availability or health. |

---

## 7. Autopoietic Node & Ontological Lifecycle Philosophy (Genesis, Evolution, Decommission & Meaning)

Completing the **Wave A Foundational Triad** alongside [Scenario Zero](../zero_software/README.md) (the digital meta-core) and [Scenario Tau](../tau_genesis/README.md) (the physical household and onboarding hearth), **Scenario Sigma governs the homeostatic immune lifecycle of every node**—ensuring that bootstrapping, evolving, or decommissioning a community never extracts its cost from the nervous systems of hyper-conscientious founders. The conceptual model is summarized below and specified in full engineering depth in [./detailed/README.md](./detailed/README.md):

```mermaid
flowchart LR
    subgraph Genesis["1. Day-0 Homeostatic Co-Genesis"]
        Z["Wave A Seed (Scenario Zero/Tau)\nor HTML5 Burnout-Rescue Beacon"]
        G["1A/1B. Sigma Homeostasis Activation\n(<=4,000 bp Anti-Martyrdom Cap + Wooden Sanctuary Latch\n+ Pull-Only Queues + 0-Token Work-Bees)"]
    end
    subgraph Living["2 & 4. Zero-Stat Evolution & Ergonomic Meaning"]
        E["2. Anti-Burnout Evolution Workflow\n(Scale × Homeostatic Fitness F_sigma × Paced D_t Cut)"]
        O["4. Ergonomic & Care Ontology Lifecycle\n(Lived Strain G_dialect -> QUDT SI / Automation Bounty)"]
    end
    subgraph Sunset["3. Burnout-Safe Decommission"]
        D["3. 6-Gate Clean Decommission\n(Care-Leave Handover -> Bounty Migration\n-> Latch Unbind -> Zero Somatic Leak -> Zeroize)"]
    end
    Z -->|"Day-0 Co-Instantiation"| G
    G <--> E
    G <--> O
    E -->|"SigmaNodeDecommissionIntent"| D
```

### 1. The Node Genesis Workflow: Day-0 Homeostatic Co-Instantiation & Burnout-Rescue Seeding
Because founder burnout is most lethal during the earliest days of a project, Scenario Sigma is instantiated on Day 0 via one of two pathways ([detailed spec](./detailed/05_bpmn_workflows.md)) and thereafter governs rest and workload shedding autopoietically:
* **Pathway 1A — Autopoietic Wave-A Co-Genesis (Standard Day-0 Node Boot):** The moment a founding working group or household seeds a node from [Scenario Zero](../zero_software/README.md) or [Scenario Tau](../tau_genesis/README.md), `col-execd` and `col-kmsd` automatically co-instantiate Scenario Sigma's homeostatic guardrails: (1) binding physical wooden-and-brass **Sanctuary Door Latches** (`reed-switch` GPIO on local Zephyr RTOS MCUs enforcing the `3,800 cB` / `300 cB` Personal Sanctuary Quiet Shield), (2) activating the **Low-Maintenance Autonomic Hold** fallback profile for the household's Stage I appliances, (3) enforcing **pull-only task queues** and the $\le 4{,}000\,\mathrm{bp}$ ($40\%$) **Anti-Martyrdom Concentration Breaker**, and (4) initializing the rotational **Work-Bee Circle** with `domesticCareTokenMinting: 0`.
* **Pathway 1B — Beacon-Assisted Burnout-Rescue Seeding (For Exhausted Legacy Collectives):** When an existing informal cooperative, community kitchen, or open-source group in Layer 7 is already suffering from founder exhaustion (*The Tyranny of Structurelessness*), they load the HTML5 **Sigma Homeostasis & Anti-Martyrdom Rescue Lens** (`/l6/sigma/genesis`) from a Scenario Zero Rendezvous Beacon, audit their task concentration bottleneck, flash a local pull-only work-bee and `RestShield` appliance onto a salvaged tablet on VLAN 30, sever the cloud session, and immediately halt founder martyrdom.

### 2. The Node Evolution Workflow: Scaling Relief Rings, Homeostatic Fitness ($\mathcal{F}_{\mathrm{sigma}}$ / Zero-Stat Liberation), and Paced Layer 7 Dependency Reduction ($D_t$)
Historical communes often collapsed because they tried to sever Layer 7 dependencies ($D_t \to 0$) overnight through grueling 80-hour manual workweeks before automating drudgery or training relief stewards. Scenario Sigma prevents that fatal mistake through an explicit **`SigmaNodeEvolutionIntent`** ([detailed spec](./detailed/02_semantic_intents.md)) that couples **Scale**, **Homeostatic Fitness ($\mathcal{F}_{\mathrm{sigma}}$)**, and **Layer 7 Dependency ($D_t$)**:
* **Growth in Scale ($\Delta N_s, \Delta N_p$, Cross-Pod Relief Rings):** Scaling from $N_s = 1$ solo **Low-Maintenance Autonomic Hold** timers to $N_s = 2 \to 6$ guild operators with $k \ge 3$ cross-trained peers per critical process, and peered $R_1 \leftrightarrow R_2$ `Scenario Pi` relief swarms + `Scenario Zeta` waste-heat bathhouse recovery slots.
* **Growth in Somatic Homeostasis & Zero-Stat Liberation Fitness ($\mathcal{F}_{\mathrm{sigma}} \in [0, 10{,}000\,\mathrm{bp}]$):** Computed as a 64-bit integer weighted score across five zero-surveillance indicators: (1) $F_{\mathrm{dispersion}}$ (compliance with the $\le 4{,}000\,\mathrm{bp}$ single-steward concentration cap and $k \ge 3$ skill redundancy), (2) $F_{\mathrm{zerostat}}$ (**Zero-Stat Liberation**, `D1`, `D7`: upgrading fragile **Stage I Scavenged Layer 7** machines that cause stressful blind mid-batch breakdowns into **Stage II Right-to-Repair Hybrid Retrofits** and **Stage III Native Open-Spec Fleet** with calm 5-minute scheduled preventive swaps), (3) $F_{\mathrm{rest}}$ ($< 50\,\mathrm{ms}$, zero-penalty execution of `RestIntent` and Dual-Freeze `CareLeaveDeclarationIntent`), (4) $F_{\mathrm{drudgery}}$ (velocity of `DrudgeryAutomationQuestIntent` completions eliminating repetitive physical strain), and (5) $F_{\mathrm{sanctuary}}$ (100% notification and acoustic `3,800 cB` / `300 cB` shield integrity when the sanctuary latch is closed).
* **The Anti-Burnout Pacing Gate on Layer 7 Dependency Cuts ($D_t \downarrow$):** Every proposed cut to a Layer 7 convenience ($\Delta D_t < 0$) is rehearsed across $10{,}000\text{ ticks}$ in **Oasis (`Layer 1b`, `0x01`)**. If cutting an external supplier or service would push required human labor above $\le 15\text{ hours/week/steward}$, breach the $\le 4{,}000\,\mathrm{bp}$ single-steward cap, or drop $\mathcal{F}_{\mathrm{sigma}} < 8{,}000\,\mathrm{bp}$, Layer 4 **hard-blocks the premature dependency cut** and decompiles a **Layer 6 Semantic Diff** commissioning the prerequisite Stage II/III hardware retrofit or `Scenario Kappa` apprenticeship cohort first.

### 3. The Node Decommission Intent & Burnout-Safe Termination (`SigmaNodeDecommissionIntent`)
When a working pod, guild bay, or household node decommissions, merges into a neighborhood commons (*Cellular Merger*), or enters seasonal winter hibernation, **`SigmaNodeDecommissionIntent`** executes a **6-Gate Burnout-Safe Termination Sequence** ([detailed spec](./detailed/05_bpmn_workflows.md)):
1. **Gate 1 — Active Dual-Freeze Care-Leave & Rest Continuity Handover:** Verifies that every steward currently on `CareLeaveDeclarationIntent` (illness, postpartum, bereavement, elder care) has their frozen reputational state ($\mathcal{R}$), frozen `Kappa` recency timers, and $10{,}000\,\mathrm{bp}$ $B_{\mathrm{baseline}}$ tiffin/care support transferred intact to `successorNodeDid`.
2. **Gate 2 — Open `DrudgeryAutomationQuestIntent` & Work-Bee Migration:** Transfers all active ergonomic automation bounties to the regional `Scenario Alpha`/`Zero` forge queue and cleanly closes local work-bee rotations so zero orphaned chores fall on a last remaining "martyr."
3. **Gate 3 — Layer 3 Proof-of-Stewardship Snapshot & Zero-Token Care Verification:** Snapshots final Proof-of-Stewardship credits and verifies `domesticCareTokenMinting == 0`.
4. **Gate 4 — Sanctuary Quiet Shield Release & Mechanical Latch De-Binding:** Releases the `3,800 cB` / `300 cB` Personal Sanctuary Quiet Shields to the building's **Enveloping Node Hypervisor** and unbinds local reed-switch GPIOs while leaving physical wooden-and-brass door bolts 100% functional.
5. **Gate 5 — Layer 7 PFML / Ergonomic GPO Teardown & Zero Somatic Leakage Proof (`l6_l7.sock`):** Closes transitional external leave filings or actuator GPO orders in `col-adversaryd` ($\Phi_t = 0$) and cryptographically attests that **zero somatic feel logs, rest durations, or health records ever crossed `l6_l7.sock`** (`zeroOutboundSomaticDataVerified == true`).
6. **Gate 6 — `< 100 ms` Cryptographic Zeroization of Volatile $R_0$ & Homeostasis Keys:** Hardware-attested wipe of local `col-kmsd` keys and volatile $R_0$ Schmitt-trigger buffers.

### 4. The Ontological Lifecycle of Ergonomics, Care & Somatic Agency (`sigma:`)
Operating on Scenario Zero's 6-stage ontological engine, Scenario Sigma stewards the **`https://w3id.org/collective/v1/homeostasis#` (`sigma:`)** subgraph ([detailed spec](./detailed/01_identities_and_ontologies.md)):
* **Vernacular Strain & Care Naming Without Biometric Panopticism ($G_{\mathrm{dialect}}^{(k)}$):** Stewards name physical strain and care rhythms in their own lived vernacular (*"scrubbing 80 kg of muddy cassava in the cold rain"*, *"postpartum sanctuary month"*) with **zero heart-rate wearables, zero productivity leaderboards, and zero biometric telemetry**.
* **QUDT 64-Bit SI Metrological Binding & Automatic Upward Semantic Diff Bounties:** Binds structural homeostasis predicates to 64-bit integer SI units (task dispersion `<= 4,000 bp`, Schmitt-trigger hysteresis `8,500 bp` / `4,500 bp`, sanctuary quiet `<= 300 cB` / `3,800 cB`, ergonomic lifting mass `mg` and repetition interval `ms`, and Stage III preventive swap duration `300,000 ms`). Whenever a manual chore triggers $\ge 3$ `UNCLAIM_GUILT_FREE` drops or a Stage I machine suffers repeated mid-batch faults, `col-execd` decompiles an upward **Layer 6 Semantic Diff Card** automatically proposing a `DrudgeryAutomationQuestIntent` or Stage II Retrofit Kit order.

### 5. Modular Directory of In-Depth Engineering Artifacts ([`./detailed/`](./detailed/README.md))
* **[`detailed/01_identities_and_ontologies.md`](./detailed/01_identities_and_ontologies.md):** 1-Bit blinded rest projection, $R_0$-volatile Schmitt-trigger credentials, the 6-stage `sigma:` ergonomic/care ontology lifecycle, and `SHACL` shapes.
* **[`detailed/02_semantic_intents.md`](./detailed/02_semantic_intents.md):** Zero-float JSON-LD payloads and Deterministic Read-Backs for `SigmaNodeGenesisIntent`, `RestIntent`, `CareLeaveDeclarationIntent`, `DrudgeryAutomationQuestIntent`, `SigmaNodeEvolutionIntent`, and `SigmaNodeDecommissionIntent`.
* **[`detailed/03_ui_ux_and_lenses.md`](./detailed/03_ui_ux_and_lenses.md):** Screenless Wooden & Brass Sanctuary Door Latch, `RestShield` 1-Tap Widget, Zero-Stat Liberation & Homeostatic Fitness Observatory, and 6-Gate Burnout-Safe Decommission Lens specs.
* **[`detailed/04_governance_models.md`](./detailed/04_governance_models.md):** $V_i(t) = 1 + R_i(t)$ preservation during rest ($\dot{r}_i \to 0$), Dual-Freeze Care Leave math, the $\le 4{,}000\,\mathrm{bp}$ Anti-Martyrdom Concentration Breaker, and Sanctuary Quiet Shield Two-Speed Jurisprudence.
* **[`detailed/05_bpmn_workflows.md`](./detailed/05_bpmn_workflows.md):** Executable Layer 4 BPMN 2.0 XML workflows for Homeostatic Genesis, Anti-Martyrdom & Drudgery-to-Automation Escalation, Anti-Burnout Paced Evolution, and 6-Gate Clean Decommission.
* **[`detailed/06_layer7_providers_and_apis.md`](./detailed/06_layer7_providers_and_apis.md):** Layer 7 interfaces across `l6_l7.sock` (Stage I$\to$II/III retrofit kit pipelines, ergonomic actuator GPO procurement, statutory `PFML`/`FMLA` & Brazilian `INSS`/`NR-17` drawdown, and *Alamo Foundation* / `Lei 9.608/1998` associational labor safe-harbor).

---

## 8. Horizon Council v3.2 Architectural Binding (*The Architecture of Boundless Time* — D1–D8)

| Horizon Council Dimension | Scenario Sigma (`SCN-SIGMA-BURNOUT` / `sigma_burnout`) Binding |
| :--- | :--- |
| **Node Membership Regime ($N_s$) & Unified Voice $V_i(t) = 1 + R_i(t)$** | $N_s = 1 \to 6$ operators (scaling across guild rosters); automatic workload shedding & $B=1$ civic floor preserved intact during rest when $\dot{r}_i(\tau) \to 0$. |
| **Primary Layer 6 Lens & Need-Capture Mode** | ***The Workshop Lens*** + ***The Pantry Lens*** (**Zero-Stat Liberation** & calm triage UX with zero anxiety telemetry). |
| **Enveloping Node Hypervisor Lease (`cB`, `mW`, `mK`, `mm`)** | **Personal Sanctuary Quiet Shield** (`3,800 cB` ceiling, zero non-hazard notifications when the wooden sanctuary latch is closed). |
| **L4 3-Tier Cascade & Stage I$\to$III Hardware Retrofit Archetype** | Demonstrates **Zero-Stat Liberation (`D1`, `D7`)**: upgrading from Stage I blind hard-blocks to Stage II/III predictive 5-minute swaps eliminates founder burnout. |


---

## Biome Surface Adaptation Extensions (`v3.4` — `BiomeAdaptationProfileV50`)

* **`BIOME-08` × `NBIOME-03`/`NBIOME-04` (Semi-Arid *Sertão*, *Caatinga* & Hyper-Arid Deserts) — WBGT Dawn/Dusk Outdoor Shift Inversion (`WbgtDawnDuskShiftInversionIntent`):** Enforces `wbgtOutdoorShiftInversionRequired == true` whenever local Wet-Bulb Globe Temperature crosses `301,150 mK` (`28 °C WBGT`), automatically inverting outdoor agricultural, masonry, and transit work into pre-dawn (`04:30–09:30`) and dusk/night windows while guaranteeing mandatory midday shaded *siesta* rest with zero penalty to $B=1$ civic baselines or reputation $R_i(t)$.


---

## 9. Wave A Homeostatic Engineering Engine: Cognitive/Sensory Pacing, 5-Tier Automatic Load-Shedding & Thermal-Physiological Interlocks (`v3.5`)

Because chronic burnout, sensory fragmentation, and martyr-volunteer collapse are the defining pathologies of legacy Layer 7 society, `Scenario Sigma` (`v3.5`) formalizes four deterministic engineering layers across [detailed/](./detailed/README.md):

1. **Neurodivergent, Cognitive & Sensory Load Contracts (`CognitiveAndSensoryHomeostasisProfileV50`):** Stored strictly in volatile `R0` RAM (zero diagnostic labels exposed to the node), capping daily context switches (`maxConcurrentContextSwitchesPerDay <= 3`), enforcing `>= 86,400 s` (`24 h`) calm async default reply windows, flicker-free quiet zones (`<= 4,200 cB`), and counting invisible coordination & caregiving mental load inside the `<= 4,000 bp` anti-martyrdom ceiling (`invisibleCareMentalLoadCountedInDispersion == true`)—bridging `Scenario Chi` (*Steady Light*), `Scenario Delta` (*Wayfinder*), and `Scenario Epsilon` (*Aegis* legal caseload cap `<= 8,000 bp`).
2. **5-Tier Automatic Pod Load-Shedding State Machine (`PodHomeostasisAndLoadSheddingStateMachineV50`):** When flu waves, care crises, or solo-steward starts (`Oasis` `SOLO_SPARK_HARD`) shrink active capacity, the node sheds load **automatically and without guilt** (`TIER_0_ABUNDANCE` $\to$ `TIER_1_STEADY_CRUISE` $\to$ `TIER_2_TRIM_DISCRETIONARY` $\to$ `TIER_3_ESSENTIAL_HEARTH_ONLY` $\to$ `TIER_4_HIBERNATION_AND_PI_RELIEF`)—halting commercial L7 exports ($\Phi_t$) and new builds *first* while preserving `100%` of clinical, child/elder care, and `B=1` survival baselines.
3. **Deterministic `WBGT` Heat & Polar Wind-Chill Interlocks (`WbgtPhysiologicalInterlockV50`):** Hardware-level Layer 2/4 tables scaling outdoor pacing across integer millikelvin thresholds—from `>= 298,150 mK` (`25 °C WBGT`) hourly shade breaks and `>= 301,150 mK` (`28 °C WBGT`) dawn/dusk shift inversion to a `priority: 995` hard outdoor halt at `>= 305,150 mK` (`32 °C WBGT`), mirrored by paired buddy caps at `<= 243,150 mK` (`-30 °C`) and hard stops at `<= 233,150 mK` (`-40 °C`).
4. **Stage I Off-the-Shelf Sensor BOM & 6 Human-Crisis Runbooks:** Concrete buildable hardware (`< $15` magnetic Sanctuary Door Latch, `< $35` copper-globe `WBGT` station, speech-incapable `cB` acoustic monitor) and battle-tested playbooks against the solo-founder martyr spiral, winter flu cascades, neurodivergent shutdowns, extreme wet-bulb heat domes, invisible labor drift, and peer guilt-tripping.
