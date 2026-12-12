# 03 — HTML5 / E-Ink Layer 6 Application Lens & Screenless UI/UX Specifications (`SCN-TAU-GENESIS`)

* **Directory Index:** [README.md](./README.md) | **Conceptual Parent:** [../README.md](../README.md)
* **Edição Brasil & Lusofonia (PT-BR):** [../bra/detailed/03_ui_ux_and_lenses.md](../bra/detailed/03_ui_ux_and_lenses.md)

---

## 1. Layer 6 UI/UX Philosophy for Scenario Tau

Because Scenario Tau is the **human doorway into The Collective**, its Layer 6 Application Lenses and screenless brass/NFC tokens are engineered around five welcoming guarantees:
1. **First-Frame WCAG 2.2 AAA & Neurodivergent Sensory Calm:** Zero flashing animations, $\ge 7.0:1$ contrast (`70,000 bp`), optional `OpenDyslexic` and large-print typography, native USB HID Braille display bindings, single-switch / sip-and-puff / eye-gaze scan loops (`switchScanDwellMs`), and offline spoken TTS read-back before any credential is paired.
2. **Screenless Dignity for Pathway 4 & Non-Digital Residents:** No human being is ever forced to touch a screen, own a smartphone, or understand cryptography to eat, sleep safely, or access care. Pathway 4 (`R0_GUEST`) operates 100% via a physical brass key and unnumbered passive NFC tiffin fob.
3. **In-Person Coffee-Table NFC Vouching ($\le 40\,\mathrm{mm}$):** Replaces intimidating 24-word seed phrases and invasive KYC forms with a warm 60-second in-person NFC tap alongside two neighbors.
4. **Purely Local $R_0$ Accessibility Profiles (`r0:local_only`):** A member's `AccessibilityAndSensoryManifest` is stored strictly on their personal NFC card/device in $R_0$; tapping any kitchen, workshop, or agora slate applies their sensory preferences instantly in volatile RAM and wipes them when they step away.
5. **Edge SI Localization Functor (`CCI-1`):** Wire payloads use canonical 64-bit integer SI units (`43,200,000,000,000 uJ`, `9,600,000 mW`, `550 cB`, `18 mm`), localized at the edge into friendly human units (`43.2 MJ / 12.0 kWh daily baseline`, `9.6 kW main breaker`, `55.0 dBA day / 38.0 dBA night`, `1.8 cm NFC tap`).

---

## 2. Lens 1: The Sensory-Calm Genesis Pairing Slate (`/l6/tau/onboard`)

### 2.1 Mode A — Turnkey Day-0 Homestead Seeding (`TauNodeGenesisIntent`)
When a founding household (`Lot 402`) boots their first node from a peered Scenario Zero forge (or one-time Scenario Zero HTML5 Rendezvous Beacon), `/l6/tau/onboard` guides them through pairing their founding keys, verifying their $B_{\mathrm{baseline}} = 10{,}000\,\mathrm{bp}$ pantry/water/power reserve, and calibrating their **Stage I Scavenged Layer 7 appliance shims** (main breaker CT-clamp, fridge/freezer thermocouples, hot-water relay).

### 2.2 Mode B — Four-Pathway Human Onboarding & In-Person NFC Vouch Ceremony

```
+-----------------------------------------------------------------------------------+
| [COLLECTIVE L6] SCENARIO TAU — SENSORY-CALM GENESIS & ONBOARDING SLATE      [v3.2]|
| [Audio TTS: ON] [Contrast: AAA 9.5:1] [Font: OpenDyslexic 18pt] [Braille HID: OK] |
+-----------------------------------------------------------------------------------+
| WELCOME TO LOT 402 HEARTH — CHOOSE YOUR ARRIVAL PATHWAY (Zero Timers / Zero KYC): |
|                                                                                   |
|  ( ) Pathway 1: Hybrid Neighbor (Keep your home/job; share soup, tools & care)    |
|  (•) Pathway 2: Full Residential Co-Steward (CLT Home + Full Civic Voice B = 1)   |
|  ( ) Pathway 3: Visiting Guild Artisan (Pair Federated BBS+ Skill Credential)     |
|  ( ) Pathway 4: Open-Door Crisis Sanctuary Guest (Dispense Brass Key Immediately) |
+-----------------------------------------------------------------------------------+
| STEP 1: UNCONDITIONAL SURVIVAL & CIVIC PARITY GUARANTEE (LOCKED AT 100%)          |
|  • Daily Survival Floor (B_baseline): 100.00% (43,200,000,000,000 uJ/day)        |
|  • Universal Civic Baseline (B):      10,000 bp (1.00 full Commons vote today)    |
|  • Initial Reputation (R_init):            0 bp (Zero inherited hierarchy)        |
|  • Assistive Equipment Permanence:    100% R0 Personal Title (Never revocable)    |
+-----------------------------------------------------------------------------------+
| STEP 2: IN-PERSON NFC VOUCH (<= 4.0 cm) & 3-OF-5 SHAMIR SOCIAL RECOVERY FRIENDS   |
|  • Vouching Stewards Present at the Table (2 of 2 distinct households tapped):    |
|    [x] Household A Vouch (Proximity: 1.8 cm PASS)                                 |
|    [x] Household B Vouch (Proximity: 2.1 cm PASS)                                 |
|  • 5 Chosen Recovery Friends (Any 3 can restore a lost card in 60 seconds):       |
|    [x] Friend 1   [x] Friend 2   [x] Friend 3   [x] Friend 4   [x] Friend 5       |
+-----------------------------------------------------------------------------------+
| DETERMINISTIC READ-BACK (Spoken via Offline TTS & Displayed on Braille Line):     |
| "You are joining Lot 402 Hearth with full 100% baseline support and equal civic   |
|  voice (B = 1, R_0 = 0). Five recovery shards are sealed with your five chosen    |
|  friends. Zero legal names, biometrics, or member lists ever leave this room."    |
|                                                                                   |
|   [ Tap Personal NFC Card to Seal Genesis (<4 cm) ]   [ Configure R0 Access ]     |
+-----------------------------------------------------------------------------------+
```

---

## 3. Lens 2: The Onboarding & Inclusion Fitness Observatory (`/l6/tau/evolution`)

Visualizes the 10,000-tick **Oasis (`Layer 1b`, `0x01`)** canary rehearsal when the household or neighborhood pod proposes a **`TauNodeEvolutionIntent`**—ensuring that welcoming more Pathway 2 residents or reducing Layer 7 dependency ($D_t \downarrow$) never compromises the $10{,}000\,\mathrm{bp}$ survival floor:

```
+-----------------------------------------------------------------------------------+
| [COLLECTIVE L6] SCENARIO TAU — INCLUSION FITNESS & EVOLUTION OBSERVATORY    [v3.2]|
+-----------------------------------------------------------------------------------+
| PROPOSED HEARTH EVOLUTION (Oasis SITL Canary: 10,000 / 10,000 Ticks VERIFIED)     |
|                                                                                   |
|  1. SCALE & WELCOMING CIRCLE GROWTH:                                              |
|     Active Node Stewards (N_s):        4 stewards  ---> 12 stewards               |
|     Neighbors & Guests Served (N_p):  15 people    ---> 45 people                 |
|     Pathway 4 Sanctuary Reserve:       8.00% (800 bp >= 500 bp Constitutional Min)|
|                                                                                   |
|  2. LAYER 7 DEPENDENCY REDUCTION (D_t):                                           |
|     Prior D_t: 62.00% (6,200 bp) ---> Projected D_t: 24.00% (2,400 bp) [-38.00%]  |
|     • 6 Stage I Scavenged Appliances upgraded to Stage II Open RISC-V Retrofits   |
|     • 8 Pathway 1 Hybrid Neighbors transitioning to Pathway 2 Full Co-Stewards    |
|                                                                                   |
|  3. ONBOARDING & INCLUSION FITNESS (F_tau):                                       |
|     Prior F_tau: 85.00% (8,500 bp) ---> Projected F_tau: 93.50% (9,350 bp)        |
|     +---------------------------------------------------------------------------+ |
|     | Inclusion Fitness Pillar                | Prior   | Projected | Status    | |
|     |-----------------------------------------+---------+-----------+-----------| |
|     | Survival Floor Coverage (F_baseline)    | 100.00% | 100.00%   | LOCKED    | |
|     | 60s NFC & Shamir Recovery (F_ceremony)  | 91.00%  | 98.00%    | +7.00%    | |
|     | WCAG AAA & R0 Assistive (F_access)      | 84.00%  | 95.00%    | +11.00%   | |
|     | Stage I -> Stage II Appliance (F_hw)    | 45.00%  | 80.00%    | +35.00%   | |
|     | Calm & Zero-Roster Privacy (F_calm)     | 92.00%  | 96.00%    | +4.00%    | |
|     +---------------------------------------------------------------------------+ |
+-----------------------------------------------------------------------------------+
|   [ Inspect 10,000-Tick Winter Cold-Snap Oasis Proof ]   [ Ratify Evolution ]     |
+-----------------------------------------------------------------------------------+
```

---

## 4. Lens 3: The 6-Gate Human-First Hearth Decommission Lens (`/l6/tau/decommission`)

```
+-----------------------------------------------------------------------------------+
| [COLLECTIVE L6] SCENARIO TAU — 6-GATE HUMAN-FIRST HEARTH DECOMMISSION LENS  [v3.2]|
| Target Hearth: did:peer:4z6MkTauLot402HearthNode01 | Mode: [CELLULAR_NODE_MERGER] |
+-----------------------------------------------------------------------------------+
|  [PASS] Gate 1 — Unconditional B_baseline & Pathway 4 Guest Handover:             |
|                  All 12 stewards, 31 Pathway 1 neighbors & 2 Pathway 4 sanctuary  |
|                  guests seamlessly peered to did:peer:4z6MkZetaCourtyardHearth01. |
|  [PASS] Gate 2 — R0 Assistive Permanence & Shamir Guardian Re-Anchoring:          |
|                  100% of personal wheelchairs, AAC slates & sensory gear locked   |
|                  in R0 title; 60 Shamir recovery shards re-anchored on mesh.      |
|  [PASS] Gate 3 — Layer 3 BCC & Bootstrap Seed (Phi_0) Settlement:                 |
|                  All BCC channels settled to 0; zero plutocratic equipment claims.|
|  [PASS] Gate 4 — Enveloping Lease Release & Stage I Appliance De-Shimming:        |
|                  9.6 kW / 55 dBA house lease released; CT-clamp shims detached.   |
|  [PASS] Gate 5 — Layer 7 Utility Teardown & Zero-Roster Attestation (l6_l7.sock): |
|                  Legacy electric/water billing closed ($0.00); cryptographic      |
|                  proof confirmed ZERO member rosters ever existed in L7.          |
|  [READY] Gate 6 — Hardware KMS Zeroization (< 100 ms):                            |
|                  Awaiting working-group supermajority FROST co-signature.         |
+-----------------------------------------------------------------------------------+
|   [ Co-Sign Clean Hearth Merger & Zeroize Local KMS Keys (<100 ms) ]              |
+-----------------------------------------------------------------------------------+
```

---

## 5. Lens 4: "Inner Eye" — The 5-Pillar $R_0$ Personal Life-Stewardship & Epistemic Fidelity Lens (`/l6/tau/inner-eye`)

### 5.1 Design Philosophy & Convivial Naming Palette (Replacing Technocratic *"LifeOS"*)
To strip away the cold, operating-system sound of *"LifeOS"*, this $100\%$ $R_0$-local personal reflection and life-stewardship lens (`r0:local_only`, `r0PersonalLifeModelPublicExposureCount == 0`) uses the working title **"Inner Eye"** (*O Olho Interior*)—representing inward clarity and epistemic honesty—while allowing the steward to choose from a palette of warm, non-corporate alternative lens titles in their local $G_{\mathrm{dialect}}$ profile:
* ***Inner Eye*** (*O Olho Interior*) — inward perception that distinguishes lived material truth from virtual illusion.
* ***The Inner Compass*** (*A Bússola Interior*) — self-directed orientation aligned with one's own north star rather than external productivity clocks.
* ***The Five Hearths*** (*As Cinco Lareiras*) — tending the five flames of one's life (body, mind, bond, wisdom, and material shelter) at one's own seasonal rhythm.
* ***Personal Astrolabe*** (*O Astrolábio Pessoal*) — an instrument for sighting where one stands relative to one's chosen lifestyle constellation.
* ***The Quiet Mirror*** (*O Espelho Calmo*) — reflects both current state and how long it has been since one actually touched material reality.

### 5.2 Four Architectural Pillars of "Inner Eye": Optionality, Domain-Managed Assets, Read-Only Projection Models & True Layer 7 Independence Sovereignty
1. **100% Optional Synthesis Tool (`innerEyeUsageStrictlyOptional == true`):**
   * **No one is ever required to use Inner Eye.** All underlying domain information is always directly available through its native Layer 6 lenses (`Scenario Chi` clinical lens, `Scenario Gamma` hearth/pantry lens, `Scenario Kappa` $R_0$ workbook, `Scenario Sigma` rest lens, etc.). Inner Eye is simply an optional high-level personal dashboard for stewards who want a unified 5-indicator compass to guide their day-to-day.
2. **Assets Are Defined & Managed by Their Native Domain Scenarios (`domainScenarioManagedAssets == true`):**
   * Inner Eye does not invent isolated self-help metrics; each domain scenario defines what the **Assets (`PersonalStewardshipAssetV50`)** are, what decay tier they operate in (`TIER_0_INVARIANT_ANCHOR` to `TIER_3_METABOLIC_DAILY_ASSET`), and how fast or slowly their **Epistemic Measurement Fidelity ($F_k(t)$)** drops without reassessment (in some structural, kinship, or craft cases, fidelity barely drops over long periods, whereas acute metabolic or clinical markers require fresher grounding):
     * **Vitality (*Physical Well-Being*):** Driven by **`Scenario Chi`** (clinical/biomarker assets), **`Scenario Sigma`** (ergonomic recovery & sleep), and **`Scenario Gamma`** (nourishment & metabolic intake).
     * **Equilibrium (*Mental & Somatic Well-Being*):** Driven by **`Scenario Chi`** and **`Scenario Sigma`** (nervous-system calm, burnout immunity, companion-animal somatic co-regulation), plus **`Scenario Lambda`** (musical/artistic catharsis), **`Scenario Eta`** (forest immersion), and **`Scenario Psi`** (relational peace).
     * **Resonance (*Social & Relational Well-Being*):** Driven by **`Scenario Omicron`** (chosen kinship & care pods), **`Scenario Delta`** & **`Scenario Phi`** (intergenerational youth/elder bonds), **`Scenario Lambda`** (feasts & jam circles), and **`Scenario Psi`** (convivial harmony).
     * **Enlightening (*Intellectual, Creative & Cultural Well-Being*):** Driven by **`Scenario Iota`** (Alexandria epistemic inquiry & $N \ge 3$ empirical updates), **`Scenario Kappa`** ($R_0$-private `BKT` polymathic craft mastery & Anti-Martyrdom fellowships)—unified through the **`Almanac`** Constellation app (`/l6/almanac`, `IotaKappaAlmanacToInnerEyeMontageV50`) so the resident can calmly understand their sync with the community's living epistemological, skill, and labor network (`zeroCoerciveLaborScoringVerified == true`)—and **`Scenario Lambda`** / **`Scenario Nu`** (cultural & sartorial creation).
     * **Sovereignty (*True Material & Planetary Interdependence vs. the Illusion of Financial Sovereignty*, `trueSovereigntyMeasuresLayer7Independence == true`):** Driven by **`Scenario Tau`** ($B_{\mathrm{baseline}}$ guarantee, $R_0$ assistive permanence, and transitional $R_0$ Free-Pass buffer), **`Scenario Zeta`** & **`Scenario Xi`** (decommodified shelter), **`Scenario Alpha`**, **`Scenario Theta`** & **`Scenario Mu`** (tools & circular materiality), **`Scenario Eta`** & **`Scenario Upsilon`** (living ecological harmony with the planet), and **`Scenario Omega`** (Layer 7 independence $10{,}000 - D_t$).
3. **Models Are Purely Read-Only Projection Filters (`FivePillarPersonalStewardshipModelV50`, `PersonalLifestyleAmbitionModelV50`, `modelIsReadOnlyProjectionFilter == true`, `normativeProductivityTyrannyBanned == true`):**
   * A **Model** never mutates the underlying domain Assets; it is a simple **read-only filter on the underlying reality** that projects the state of those Assets into 5 day-to-day indicators according to the person's chosen lifestyle (e.g., *Minimalist Contemplative & Artisan*, *Hybrid Family Provider*, *Restorative Healing Season*).
4. **Sovereignty Reflects Independence from Layer 7 & Collective Planetary Living (`trueSovereigntyMeasuresLayer7Independence == true`):**
   * In a pure Layer 7 mindset, "material sovereignty" is equated with financial accumulation—yet **financial sovereignty is an illusion leading humanity down the wrong path**. In Inner Eye, **Sovereignty** measures **how independent of Layer 7 you are ($10{,}000 - D_t$)** because real sovereignty and real freedom lie in the collective living experience with other humans and with the planet. Personal Layer 7 fiat reserves (`R0PersonalFiatVaultAndStatutoryComplianceIntent`) are displayed only as a transitional bridge asset whose weight fades as collective and ecological sovereignty approaches $10{,}000\,\mathrm{bp}$.
5. **Dual-Vector Asset Dynamics (`PersonalStewardshipAssetV50`: $\vec{A}_k(t) = \langle S_k(t), F_k(t) \rangle$) & Planned/Unplanned Events (`InnerEyePersonalStewardshipManifestIntent`, `PersonalStewardshipEventIntent`):**
   * **State $S_k(t)$ (`assetStateScoreBp`):** Decays according to its domain-governed tier (`TIER_0` invariant to `TIER_3` daily metabolic) and is updated by **Planned Actuation Events (`PLANNED_ACTUATION_EVENT`)** or **Unplanned Life Shocks (`UNPLANNED_LIFE_SHOCK_EVENT`)**.
   * **Epistemic Measurement Fidelity $F_k(t)$ (`assetFidelityScoreBp`):** Tracks `lastMaterialGroundingElapsedMs` according to the domain's reassessment curve (shifting to a dotted translucent **"Virtual Mirage" fog `[FOG!]`** when an asset that requires material measurement has drifted into a purely virtual assumption).

```
+-----------------------------------------------------------------------------------+
| [COLLECTIVE L6 — R0 PRIVATE & OPTIONAL] "INNER EYE" (THE INNER COMPASS)     [v3.3]|
| Read-Only Lifestyle Filter: [Minimalist Contemplative & Artisan] | Public Leak: 0 |
+-----------------------------------------------------------------------------------+
| FIVE-PILLAR COMPASS (Filtered from Domain-Managed Assets — 100% Optional View):   |
|  1. VITALITY (Chi/Sigma/Gamma)       [==================--] 91.0% | Fidel: 97.5%[G]|
|  2. EQUILIBRIUM (Chi/Sigma/Lambda)   [=================== ] 94.5% | Fidel: 96.0%[G]|
|  3. RESONANCE (Omicron/Delta/Phi/Psi)[=================---] 88.0% | Fidel: 95.0%[G]|
|  4. ENLIGHTENING (Iota/Kappa/Lambda) [=================== ] 96.0% | Fidel: 99.0%[G]|
|  5. SOVEREIGNTY (Omega/Zeta/Eta/Tau) [=================== ] 98.0% | Fidel: 94.0%[G]|
|     (True Sovereignty = 96.5% L7 Independence [10,000 - D_t] via collective human |
|      & planetary living; R0 L7 Free-Pass Fiat Buffer weighted as minor bridge)    |
+-----------------------------------------------------------------------------------+
| DOMAIN-MANAGED PERSONAL ASSETS — DUAL VECTOR: STATE S_k(t) vs. FIDELITY F_k(t)    |
|  +-----------------------------------+--------+---------+----------+------------+ |
|  | Domain-Managed Asset (Driver)     | Tier   | State S | Fidel. F | Grounded   | |
|  |-----------------------------------+--------+---------+----------+------------| |
|  | Collective & Planetary (Omega/Eta)| TIER_0 |  98.50% | 100.00%  | Invariant  | |
|  | Aerobic & Nourishment (Gamma/Sig) | TIER_3 |  91.00% |  97.50%  | 4h ago [G] | |
|  | Companion Dog Co-Reg (Sigma/Lambda| TIER_3 |  96.00% |  99.00%  | 2h ago [G] | |
|  | Timber CNC & Luthiery (Kappa/Iota)| TIER_2 |  95.00% |  99.00%  | Slow-Drop  | |
|  | Almanac Living Network (Io/Ka/Sig)| TIER_2 |  91.80% |  98.00%  | Read-Only  | |
|  | Blood Panel & BP Check (Chi)      | TIER_1 |  89.00% |  38.00%  | 7mo [FOG!] | |
|  | Transitional R0 Free-Pass (Tau/Ep)| TIER_1 |  94.00% |  64.00%  | 28d [~]    | |
|  +-----------------------------------+--------+---------+----------+------------+ |
|  [ALMANAC SYNC] Living Epistemic (2 Iota Updates), Skill (BKT/Fellowships) &      |
|                 Community Labor Pulse (Sigma/Pi) synced read-only (0 Quotas).     |
|  [FOG!] Epistemic Honesty Notice: Scenario Chi "Blood Panel & BP Check" State     |
|         (89%) is a VIRTUAL PROJECTION (Fidelity 38%). Tap to open the native      |
|         Scenario Chi lens if you wish to re-ground this asset in material reality.|
+-----------------------------------------------------------------------------------+
| RECENT & UPCOMING LIFE EVENTS (PersonalStewardshipEventIntent):                   |
|  • [PLANNED_ACTUATION_EVENT] Morning Forest Run & Gamma Breakfast (+450 bp Vital) |
|  • [UNPLANNED_LIFE_SHOCK_EVENT] Logged Minor Bike Slip (-300 bp Vital; 1-Tap      |
|    optional Scenario Chi/Sigma care-pod support available if desired)             |
+-----------------------------------------------------------------------------------+
| LOCAL-FIRST R0 POCKET DRIVE DETECTED (LocalFirstR0PersonalPocketDriveV50):        |
|  • Source: Scenario Chi Non-Custodial Exam Handover (Clinic RAM Wiped: 0 Retained)|
|  • Payload: Blood Panel & BP Asset Update (Fidelity 38% [FOG!] -> 100% [G])       |
|  [ Integrate Asset into R0 Graph ]  [ Sync Encrypted Shards ]  [ Destroy Record ] |
+-----------------------------------------------------------------------------------+
|   [ Open Almanac (/l6/almanac) ]  [ Open Native Lenses ]  [ Switch Model Filter ] |
+-----------------------------------------------------------------------------------+
```


---

## 6. Lens 5: Personal $R_0$ Intimate Sanctuary & Consent-Valve View inside ***Inner Eye*** (`/l6/tau/hearth-r0`, `v3.5`)

Unlocked strictly in volatile RAM by tapping the member's personal NFC token or mounting their carried `LocalFirstR0PersonalPocketDriveV50` (`0` bytes ever written to smartphone flash; `0` visibility to any commons node, steward, or administrator):

```text
+-----------------------------------------------------------------------------------+
| [INNER EYE — /l6/tau/hearth-r0]  MY SOVEREIGN INTIMATE SANCTUARY (R0 ONLY)  [v3.5]|
| Pocket Drive: MOUNTED (RAM-Only) | Commons Visibility: ZERO (0 Bytes Indexed)     |
+-----------------------------------------------------------------------------------+
| 1. R0 -> R1 INTIMATE CONSENT VALVE (Default: CLOSED_PRIVATE):                     |
|    • Active Outward Share #1: Acoustic Guitar -> Saturday Sarau (Auto-Expires Sun)|
|    • Active Outward Share #2: Anonymized Track-2 Shelf Pattern -> Xi Commons      |
|    [ 1-Tap: Recall One Share ]        [ CLOSE VALVE: RECALL ALL R0->R1 GRANTS ]   |
+-----------------------------------------------------------------------------------+
| 2. PERSONAL FREE-PASS, BENEFITS & ASSISTIVE TITLE (100% Non-Custodial R0):        |
|    • Layer 7 "Free-Pass" Mobility Buffer : PRIVATE (Visible Strictly To You)      |
|    • Assistive & Medical Gear Title      : LOCKED TO YOU (Permanent R0 Title)     |
+-----------------------------------------------------------------------------------+
| 3. CHOSEN-KIN & COMPANION-ANIMAL CONTINUITY SEAL (Anti-Heritage-Erasure):         |
|    • Continuity Directive : SEALED (3-of-5 Trusted Friends | Epsilon Aegis Will)  |
|    • Companion Animals (2): Guardianship Named -> Friend B & Godmother C          |
|    • Private Journals / Letters / RPG Notes: Strictly Local R0 (Right to Destroy) |
+-----------------------------------------------------------------------------------+
| [ Edit Continuity Seal ]   [ Shred Selected Local File ]   [ Lock & Wipe RAM ]    |
+-----------------------------------------------------------------------------------+
```

---

## 7. Lens 6: ***Waystation*** — Steward Joining & Voluntary Departure Console (`/l6/tau/waystation`, `v3.5`)

Rendered as an offline-first E-Ink/HTML5 surface hosted strictly on the Steward's own `Tau` $R_0$ device, `/l6/tau/waystation` governs both voluntary node enrollment and clean, stigma-free departure—explicitly separating **Dormancy** (pausing while staying) from **Voluntary Departure** (unbinding cleanly).

```text
+------------------------------------------------------------------------------+
| /l6/tau/waystation  [WAYSTATION | LENS-TAU-WAYSTATION | R0 SOVEREIGN]        |
+------------------------------------------------------------------------------+
| NODE: watershed-st-laurent-node-04   STATE: [ACTIVE] -> [DEPARTURE / PAUSE]  |
|  1. CHOOSE YOUR PATH (UNILATERAL - ZERO COMMITTEE PERMISSION REQUIRED):      |
|     ( ) STEP BACK INTO DORMANCY   -> Keep B=1 seat, housing & R0 ties        |
|     (X) VOLUNTARY DEPARTURE       -> Clean unbinding (Ns -> Ns - 1)          |
|     [!] URGENT SAFETY EXIT (0 h)  -> Immediate unbind + Refuge handoff       |
+------------------------------------------------------------------------------+
| PRIMARY ANCHOR A — EPSILON (AEGIS LEGAL, IMMIGRATION & EQUITY UNBINDING)       |
|  Exit Rights Disclosed Pre-Join : TRUE   Liability Release : READY TO SIGN   |
|  Immigration Assessment (R0)    : PASSED (0 status stored in R1..R5 ledger)  |
|  Voluntary Equity Refund        : 250000 cents (100% | Penalty: 0 cents)     |
|  Omega Exit Liquidity Floor     : 1850 bp (>= 1500 bp VERIFIED)              |
|  Destination Packet             : [SISTER_NODE_MIGRATION | LAYER_7_RECEIPT]  |
+------------------------------------------------------------------------------+
| PRIMARY ANCHOR B — PI (AGORA CAPACITIES, KEYS & QUORUM ROLLOVER)             |
|  Active Roles / FROST Shares    : 2 roles -> Auto-rollover <= 72 h (0 guilt) |
|  Borrowed Tools (Alpha/Beta)    : 1 return logged | Quorum Ns: 42 -> 41      |
+------------------------------------------------------------------------------+
| 25-SCENARIO CLEAN SWEEP (TAU R0 INTACT)                                      |
|  R0 Drive, Pets (Wildkin) & Kits: 100% PORTABLE | R0->R1 Valve: SNAP CLOSED  |
|  BBS+ Guildmark & Chi Health    : EXPORTED      | BCC Debt Clawback: 0       |
|  Kindred Friendships Across Move: PRESERVED     | Rho Blacklist: FORBIDDEN   |
|  Class: StewardNodeCovenantAndDepartureLedgerV50                             |
+------------------------------------------------------------------------------+
| [1] Emit StewardNodeJoiningCovenantIntent                                    |
| [2] Emit StewardVoluntaryDepartureAndUnbindingIntent   [3] Switch to Dormant |
+------------------------------------------------------------------------------+
```

### 7.1 Hard UI Invariants
- **No "Guilt Screen" or Exit Interrogation:** Clicking Departure never prompts *"Why are you leaving?"* or requires an assembly exit interview; optional feedback is strictly opt-in and never blocks unbinding.
- **Page-1 Exit Rights Before Enrollment:** On the Joining tab, the "Join Node" button remains disabled until the plain-language `Epsilon` Exit Rights & `Omega` liquidity floor summary is displayed upfront.
- **One-Tap Urgent Safety Exit (`0 h`):** Always visible without navigating nested menus; immediately revokes local keys, emits `C.c.Q. art. 1974`/statutory safety lease release, and opens `Upsilon` *Refuge* support (`WAY-04`).
