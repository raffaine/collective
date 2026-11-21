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
5. **Edge SI Localization Functor (`CCI-1`):** Wire payloads use canonical 64-bit integer SI units (`43,200,000,000,000 uJ`, `9,600,000 mW`, `5,500 cB`, `18 mm`), localized at the edge into friendly human units (`43.2 MJ / 12.0 kWh daily baseline`, `9.6 kW main breaker`, `55.0 dBA day / 38.0 dBA night`, `1.8 cm NFC tap`).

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
|  • Daily Survival Floor (B_baseline): 100.00% (43.2 MJ/day food, warmth, care)    |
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

## 3. Lens 2: TheOnboarding & Inclusion Fitness Observatory (`/l6/tau/evolution`)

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
