# Module 03: Layer 6 UI/UX, Sovereign Operational Lenses, Edge SI Localization & ASCII Wireframes — Scenario Upsilon (`SCN-UPSILON-SHOCK`)

* **Scenario:** Scenario Upsilon — Ecological Shock Buffering, Black-Start Microgrids & Open-Hearth Refuge (`SCN-UPSILON-SHOCK`)
* **Master Detailed Index:** [./README.md](./README.md)
* **Portuguese Mirror:** [../bra/detailed/03_ui_ux_and_lenses.md](../bra/detailed/03_ui_ux_and_lenses.md)

---

## 1. Constellation of 6 Sovereign Operational Lenses & Screenless Modalities

| Lens ID | Operational Lens Name | Target Node Domain & Persona | Key Constitutional UI/UX & Variety-Attenuation Guarantee |
| :--- | :--- | :--- | :--- |
| **`LENS-UPSILON-01`** | **1-Bit Bistable `0 mW` Black-Start E-Ink Survival, 5-Tier Electrical/Drought Shedding & Wildlife Coexistence Console** | Domain A (`UpsilonSub16msBlackStartAndWatershedSpongeNode`) — Microgrid, Hydrology & Wildlife Stewards | Draws $0\,\mathrm{mW}$ between refreshes; displays `< 16 ms` islanding status, $\ge 72\text{ h}$ electrical & $\ge 180\text{-day}$ drought sponge autonomy (`subsurfaceCisternAndSoilSpongeAutonomyDays`), indoor HEPA PM2.5 (`ug/m3`), Keyline instream flow ($\ge 8{,}000\,\mathrm{bp}$), and outer-corridor wildlife watering oasis / non-lethal beehive perimeter status (`wildlifeWaterOasisAndCorridorBufferActive == true`, `lethalPoisonAndTrapWildlifeControlBanned == true`). |
| **`LENS-UPSILON-02`** | **Open-Hearth Neighbor Refuge Welcome Board & `< 30 min` Elder/Infant Welfare Roster** | Domain B (`UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode`) — Block Hosts & Surrounding Layer 7 Neighbors | Street-visible weatherproof E-Ink + solar amber lantern welcoming all neighbors for free HEPA air, hot `Scenario Gamma` soup, device charging, and `Scenario Chi` first aid (`Sub16msBlackStartToOpenHearthNeighborRefugeMontageV50`, `openHearthNeighborRefugeFeeUj == 0`). |
| **`LENS-UPSILON-03`** | **14-Day Low-Power `LoRa Reticulum` Offline Text Pager** | Domain A & B — Field Stewards, Street Medics & Elder-Check Teams | Runs 14+ days on a single LiFePO4 cell when all cellular towers and fiber ISPs fail; coordinates `< 30 min` physical welfare checks on `Scenario Phi` elders and `Scenario Delta` infants. |
| **`LENS-UPSILON-04`** | **72-Hour ($259{,}200\,\mathrm{s}$) Mechanical Countdown & Switchgear Re-Closure Console** | Domain A & B — Switchgear & Commons Chamber Stewards | Enforces the hard-coded $259{,}200\,\mathrm{s}$ (72-hour) monotonic hardware sunset on emergency posture (`martialLawCivicSuspensionBanned == true`) and guides synchronous grid re-closure. |
| **`LENS-UPSILON-05`** | **Shock-Verified Commons Jubilee & Keyline Sponge Telemetry Observatory** | Domain A & B — Bioregional Delegates & Hydrologists | Pairs Layer 2 storm/fire damage proofs with `ShockVerifiedJubileeRatification` (`WatershedSpongeToShockVerifiedCommonsJubileeMontageV50`, `storageVolumeCm3`, `transportMassMg`), resetting damaged sister-node `BCC` deficits to `0 uJ`. |
| **`LENS-UPSILON-06`** | **Pathway 4 Unconditional Open-Hearth Disaster Refuge Kiosk (`R0_GUEST`)** | Domain B — Walk-In Neighbors & Displaced Families | Zero-login placard issuing `AnonymousOpenHearthDisasterRefugePassV50` for immediate warm shelter, hot soup, potable water, and clean air with zero ID and `$0` fee from tick zero. |

---

## 2. Edge SI Localization Functor & Deterministic Read-Backs

All wire payloads remain strictly 64-bit integer SI / basis-point (`bp`) units (`ms`, `s`, `bp`, `uJ`, `ug/m3`, `mg`, `cm3`), while the **Edge SI Localization Functor** renders calm, high-contrast E-Ink displays:

* **`islandingBreakerTripMaxMs: 11`, `tier1Tier2AutonomyMinSec: 345600`, `indoorHepaPm25UgPerM3: 8` $\longrightarrow$** `[BLACK-START ISLANDED IN 11 ms (<= 16 ms IEEE 1547) | Tier 1/2 Survival Autonomy: 96.0 Hours (>= 72 h) | Indoor HEPA Air: 8 µg/m³ PM2.5]`
* **`openHearthNeighborRefugeFeeUj: 0`, `elderAndInfantWelfareCheckMaxSec: 1240`, `emergencyDurationMaxSec: 259200` $\longrightarrow$** `"Open-Hearth Neighbor Refuge: FREE (0 µJ / $0, No ID) | Elder & Infant Welfare Checks: 100% Completed in 20 min 40 s (<= 30 min) | Hardware Sunset: 72h 00m Max"`
* **`storageVolumeCm3: 245000`, `transportMassMg: 218000000` $\longrightarrow$** `"Open-Hearth Soup & HEPA Triage Relief Pod: 245.0 L (245,000 cm³) | Transport Mass: 218.0 kg (218,000,000 mg)"`

---

## 3. ASCII Wireframes for Key Operational Lenses

### 3.1 `LENS-UPSILON-01`: 1-Bit Bistable `0 mW` Black-Start E-Ink, Multi-Year Drought Sponge & Mutualistic Wildlife Console (`Domain A`)
```text
+------------------------------------------------------------------------------+
| [LENS-UPSILON-01] 1-BIT BISTABLE BLACK-START, DROUGHT & WILDLIFE CONSOLE     |
+------------------------------------------------------------------------------+
| MICROGRID INTERTIE : [ISLANDED IN 11 ms <= 16 ms] | Tier 1/2 Battery: 96.0 h |
| DROUGHT AUTONOMY   : 210 Days (Subsurface Sand Dam + Cistern + 8,800 bp Grey)|
| WATER SAVERS       : Scenario Mu 0-Water UDDT Toilets + Theta Clay Ollas: ON |
| KEYLINE STREAM FLOW: 8,450 bp (84.50% >= 8,000 bp / 80% Eco Instream Floor)  |
| MUTUALISTIC WILDLIFE COEXISTENCE (0 mg Poison | 0 Lethal Traps):             |
|  • Outer R3 Wildlife Water Oases : FULL (Displaced Fauna Drinking Safely)    |
|  • Non-Lethal Beehive & Capsaicin Perimeter : ARMED | Chi Antivenom: 2.8 °C  |
+------------------------------------------------------------------------------+
| FIVE-TIER DETERMINISTIC ELECTRICAL & HYDROLOGICAL CONTENTION SHEDDING:       |
|  [ON] Tier 1: Chi 2..4°C Cold Chain/Antivenom, HEPA Air, Drinking & Wildlife |
|  [ON] Tier 2: Gamma Soup Stockpots, Phi/Delta Thermal & Olla Food Irrigation |
|  [SHED] Tiers 3..5: Theta Induction/Wash, Alpha CNC, Zero Build Clusters     |
+------------------------------------------------------------------------------+
```

### 3.2 `LENS-UPSILON-02` & `LENS-UPSILON-06`: Street-Facing Open-Hearth Neighbor Refuge Welcome Board & Welfare Roster (`Domain B`)
```text
+------------------------------------------------------------------------------+
| [LENS-UPSILON-02/06] OPEN-HEARTH NEIGHBOR REFUGE WELCOME BOARD (SOLAR E-INK) |
+------------------------------------------------------------------------------+
|   *** WARM HEPA HALL, HOT SOUP, FIRST AID & PHONE CHARGING OPEN TO ALL ***   |
|   • Cost / ID : $0.00 / 0 uJ / ZERO ID REQUIRED (AnonymousRefugePassV50)     |
|   • Privacy   : R1 Common Hall Open | R0 Resident Bedrooms Latched & Private |
+------------------------------------------------------------------------------+
| AUTOMATED <= 30-MINUTE ELDER (PHI) & INFANT (DELTA) WELFARE CHECK ROSTER:    |
|  • Block Elders & Infants (14/14 Checked in 1,240 s / 20m 40s <= 1,800 s Max)|
|  • Relief Stock: 245,000 cm3 (245 L) | 218,000,000 mg (200 L Hot Soup + Kit) |
+------------------------------------------------------------------------------+
```

### 3.3 `LENS-UPSILON-03` & `LENS-UPSILON-04`: 14-Day `LoRa Reticulum` Pager & 72-Hour Anti-Authoritarian Hardware Sunset
```text
+------------------------------------------------------------------------------+
| [LENS-UPSILON-03/04] LORA RETICULUM MESH & 72-HOUR HARDWARE SUNSET CONSOLE   |
+------------------------------------------------------------------------------+
| LORA RETICULUM 915 MHz : [ONLINE — 14-Day LiFePO4 Autonomy | 12 Peers Synced]|
| MONOTONIC SUNSET TIMER : 51h 18m Remaining (Max 259,200 s / 72 Hours Hard)   |
| CIVIC FLOOR GUARANTEE  : B = 1 (10,000 bp) ACTIVE | Martial Law BANNED       |
|   (At t = 259,200 s, hardware clock automatically reverts to peacetime rules)|
+------------------------------------------------------------------------------+
| [ Re-Synchronize & Close IEEE 1547 Intertie ]  [ View L2 Hazard Proof Read ] |
+------------------------------------------------------------------------------+
```

### 3.4 `LENS-UPSILON-05`: Shock-Verified Commons Jubilee & Reconstruction Swarm Console
```text
+------------------------------------------------------------------------------+
| [LENS-UPSILON-05] SHOCK-VERIFIED COMMONS JUBILEE & RECONSTRUCTION CONSOLE    |
+------------------------------------------------------------------------------+
| DAMAGED SISTER NODE : did:col:eta:east-ridge-coppice-node-04 (Flood Impact)  |
| L2 SHOCK PROOF CID  : bafybeiupsilonl2atmosphericriverfloodattestation04     |
| BILATERAL BCC DEBT  : Forgiven & Reset to 0 uJ (forgivenBccDeficit == 0 uJ)  |
| RECONSTRUCTION SWARM: bafybeipiswarmchartereastridgekigumirebuild04          |
|   • Scenario Pi Ephemeral Swarm (autoDissolve: true) + Xi Kigumi + Beta Crane|
|   • Logistics: Volume 580,000 cm3 (580 L) | Mass 390,000,000 mg (390 kg)     |
+------------------------------------------------------------------------------+
```

---

## 4. `v3.5` Offline `0 mW` Bistable Black-Start, Drought Sponge & *Refuge* Console (`/l6/upsilon/refuge-blackstart-console`)

Mounted inside the microgrid switchgear alcove and mirrored to street-side `R0_GUEST` Wi-Fi boards during blackouts, `/l6/upsilon/refuge-blackstart-console` draws `0 mW` between state refreshes and remains fully operational with zero cellular towers or cloud links.

```text
+------------------------------------------------------------------------------+
| /l6/upsilon/refuge-blackstart-console      [0 mW BISTABLE E-INK | ZERO-FLOAT]|
+------------------------------------------------------------------------------+
| DOMAIN A: SUB-16ms ISLANDING, DROUGHT SPONGE & MUTUALISTIC WILDLIFE          |
|  Node ID  : upsilon-microgrid-sponge-031   Breaker Trip: 11 ms (<= 16 ms OK) |
|  Autonomy : 288000 s / 80 h Tier 1-2 (>= 259200 s PASS | 48000 Wh / 600 W)   |
|  Shedding : T1-T2 LIVE (Chi Fridge, HEPA, Soup) | T3-T5 SHED (CNC/Foundry)   |
|  Drought  : 195 d Cistern (>= 180 d OK) | Greywater: 8700 bp | Flow: 8400 bp |
|  Wildlife : lethalPoisonAndTrapWildlifeControlBanned = TRUE | Oasis: FULL    |
|  Class    : BlackStartIslandingAndDroughtSpongeLedgerV50                     |
+------------------------------------------------------------------------------+
| DOMAIN B: OPEN-HEARTH REFUGE, 30-MIN SWEEP & 72-HOUR HARDWARE SUNSET         |
|  Session  : upsilon-refuge-ice-storm-094   Neighbor Fee: 0 uJ ($0 / NO ID)   |
|  Sweep    : 1320 s / 22 min (<= 1800 s OK: Phi/Delta/Chi/Wildkin parity)     |
|  Sunset   : 259200 s MAX HARDWARE CLOCK | Martial Law Suspension: BANNED     |
|  Facts    : antiRumorFieldAttestationRequired = TRUE | Jubilee: READY        |
|  Wildkin  : companionAnimalEvacuationParityGuaranteed = TRUE [CARRIERS OK]   |
|  Class    : OpenHearthRefugeAnd72hSunsetJubileeLedgerV50                     |
+------------------------------------------------------------------------------+
| [1] Emit BlackStartDroughtAndWildlifeBufferAuditIntent [2] LoRa Heartbeat    |
| [3] Emit OpenHearthRefugeSunsetAndJubileeAuditIntent   [4] Re-Sync Intertie  |
+------------------------------------------------------------------------------+
```

### 4.1 Hard UI Invariants
- **Zero-Cloud & Zero-Cell Continuity:** All telemetry derives strictly from local `L2` breaker contacts, PT100/PM2.5/river-gauge sensors, and `915 MHz` `LoRa Reticulum` packets (`zeroCloudOrCellularDependencyVerified == true`).
- **Hardware-Locked 72-Hour Countdown:** The countdown clock reads directly from the monotonic switchgear timer (`<= 259200 s`); no software UI control can extend emergency powers past 72 hours without fresh assembly ratification (`SHK-05`).
- **Street-Side Zero-ID Welcome:** Public captive-portal and street E-Ink displays never request names, phone numbers, or payment—showing only open warm/cooled HEPA halls, potable water, hot soup, and *Wildkin* companion-animal spaces.

---

## 5. `v3.6` Lens: ***Harborline*** — Cross-Border `R3`–`R6` Disaster & Clinical Surge Console (`LENS-UPSILON-HARBORLINE`, `/l6/upsilon/harborline`)

Leaving ***Refuge*** (`/l6/upsilon/refuge`) and ***Steady Light*** (`/l6/chi/steady-light`) 100% intact for local block care, **`/l6/upsilon/harborline`** runs on 0-mW E-Ink and LoRa/DTN relays to coordinate cross-watershed, cross-state, and cross-country relief corridors:

```text
+------------------------------------------------------------------------------+
| [LENS-UPSILON-HARBORLINE] HARBORLINE — CROSS-BORDER SURGE (/upsilon/harbor)  |
| Mode: ZERO-LLM DETERMINISTIC | Refuge & Steady Light Preserved INTACT        |
+------------------------------------------------------------------------------+
| 1. CROSS-BORDER CORRIDOR & 72-HOUR ANTI-AUTHORITARIAN SUNSET:                |
|  • Hardware Sunset Timer  : 259,200 s (72 h Max) | Martial Law: BANNED       |
|  • Humanitarian Aid Fee   : 0 BCC / $0 | Companion-Animal Parity: GUARANTEED |
|  • Shock-Verified Jubilee : ACTIVE (Auto-Zeroes Damaged Sister BCC Deficits) |
+------------------------------------------------------------------------------+
| 2. CLINICAL COLD-CHAIN & REGULATORY CARAPACE (Chi + Xenia + Epsilon):        |
|  • Cold-Chain Telemetry   : 275,650 - 276,650 mK (2.5 - 3.5 C) UNBROKEN      |
|  • HPLC/GC-MS Purity Gate : 9,965 bp (>= 9,950 bp) | Broken Lot -> Pyrolysis |
|  • L7 Emergency Carapace  : ANVISA / Health Canada / FDA / EMAC / WHO WAIVER |
|  • Triage Privacy         : 0 B R0 Patient PII (Pocket Drive + Consented FHIR|
+------------------------------------------------------------------------------+
| [ DISPATCH BIOME-09 CONVOY ] [ VERIFY COLD CHAIN ] [ RATIFY JUBILEE ]        |
+------------------------------------------------------------------------------+
```
