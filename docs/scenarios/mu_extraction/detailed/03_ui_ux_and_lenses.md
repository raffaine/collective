# Module 03: Layer 6 UI/UX, Constellation of Application Lenses & Screenless Modalities — Scenario Mu (`SCN-MU-EXTRACTION`)

* **Scenario:** Scenario Mu — Five-Stream Urban Unbuilding, Pyrolysis Biochar & Nutrient Recovery (`SCN-MU-EXTRACTION`)
* **Master Detailed Index:** [./README.md](./README.md)
* **Portuguese Mirror:** [../bra/detailed/03_ui_ux_and_lenses.md](../bra/detailed/03_ui_ux_and_lenses.md)

---

## 1. Variety-Attenuating Design Philosophy for Deconstruction Yards & Biorefineries

Deconstruction crews on dusty scaffolding, waste-picker cooperatives (*catadores*) sorting high-volume salvage, and soil stewards turning steaming $55.0^\circ\mathrm{C}$ compost windrows cannot afford fragile smartphone apps or noisy alert storms. Scenario Mu's Layer 6 surface (`col-commonsd` + `col-gatewayd`) enforces **calm, glove-friendly, deterministic variety attenuation** across both `MuSurgicalUnbuildingAndSalvageNode` (Domain A) and `MuBiorefineryAndTerraPretaNode` (Domain B):

* **Zero Routine Push Notifications:** The 72-hour continuous thermophilic compost timer ($\ge 328{,}150\,\mathrm{mK}$ for $259{,}200\,\mathrm{s}$) runs silently in Layer 4/Layer 2. If the core PT100 probe dips to $327{,}800\,\mathrm{mK}$ at hour 71, the clock resets automatically to `0 s` and updates the passive E-Ink bay slate without waking anyone at night.
* **Immediate Hardware Interlocks on Toxic Taint (`TAINTED_HEAVY_METAL_ASH`):** Only true toxic or thermal boundary hazards (e.g., an `XRF` scan detecting lead paint $> 9{,}000\,\mathrm{bp}$ or `CCA` arsenic on a beam about to enter a wood chipper, or a `TLUD` retort exceeding $923{,}150\,\mathrm{mK}$) trigger an immediate acoustic/tactile interlock and lock the corresponding bin's magnetic latch.

---

## 2. Constellation of Layer 6 Application Lenses & Screenless Modalities

| Application Lens / Screenless Modality | Target Domain & RBAC Scope | Human Experience, Physical Controls & Variety Attenuation |
| :--- | :--- | :--- |
| **1. Deconstruction & `NIR`/`XRF` Triage Handheld Scanner (*The Workshop Lens*)** | **Domain A (`MuSurgicalUnbuildingAndSalvageNode`)** (`mu:triage`, `crdt:sync`, `R0_GUEST` soil test mode) | Ruggedized offline handheld spectrometer + sunlight-readable E-Ink slate. Point at a salvaged beam, pipe, or plastic housing to identify polymer class (`HDPE`, `PP`, `PETG`, `PLA`), alloy grade, or flag lead/cadmium/`CCA` arsenic in `< 2 s`. Automatically computes `storageVolumeCm3` and `transportMassMg` and prints a weatherproof QR/NFC tag. Includes a one-button **Pathway 4 Sanctuary Mode (`R0_GUEST`)** so any neighbor or *catador* can test soil or salvaged wood for heavy metals with zero identity logging. |
| **2. Biosolid, Struvite & `TLUD` Biochar Inspector (*The Pantry & Biorefinery Lens*)** | **Domain B (`MuBiorefineryAndTerraPretaNode`)** (`mu:biorefinery`) | Consolidates 72-hour thermophilic core temperature holds ($\ge 328{,}150\,\mathrm{mK}$), struvite reactor pH window ($[8{,}500,\, 9{,}200]\,\mathrm{mpH}$) and phosphorus recovery ($\ge 9{,}000\,\mathrm{bp}$), and smokeless `TLUD` pyrolysis retort temperatures ($[673{,}150,\, 823{,}150]\,\mathrm{mK}$) plus PEX-a hydronic heat export (`mW`) into a single morning walk-around checklist. |
| **3. Taint Quarantine Interlock Board (*Enveloping Node Hypervisor Lens*)** | **Domain A & Domain B** (`mu:quarantine`, `rho:auditor`) | High-contrast physical E-Ink hazard board wired over CAN/Modbus to magnetic locks on sealed hazmat drums. Any batch tagged `TAINTED_HEAVY_METAL_ASH` (brownfield `Brassica juncea` phytomining ash, lead-painted trim, e-waste CRT glass) stays physically locked until a countersigned `Scenario Theta` closed-furnace transfer receipt is presented. |
| **4. Tactile Color-Coded 5-Stream NFC Bin Tags & Dry Compost Toilet Cassette Indicators** | **Domain A & Domain B** (`courier:dtn`, `sigma:chore`, screenless) | Screenless, embossed tactile NFC pucks mounted on standardized returnable totes and on the auto-sealing **`UrineStruviteFeedstockCassetteV50`** and **`DryBiosolidCompostCassetteV50`** cartridges of **`UrineDivertingDryCompostToiletBlueprintV50`** units (`PORTABLE_CABIN_AND_CAMP_UDDT` and `COMMUNAL_KIOSK_PORTA_POTTY_UDDT`). A purely mechanical float/mass gauge flips a passive red/green E-Ink flag when a cassette or the `Alpha`/`Eta`/Layer-7 sawdust hopper reaches $85\%$ capacity, dispatching a zero-contact swap ticket to the **`Scenario Sigma`** Rotating Chore Pool and `Scenario Beta` cargo tricycle without any cameras or identity tracking inside the restroom. |
| **5. Autopoietic Circular Fitness & Cross-Scenario Montage Studio (*Scenario Zero Forge Studio Lens*)** | **Domain A & Domain B** (`mu:steward`, `zero:forge`) | Visualizes the node's 5-pillar **Intent-Serving Fitness ($\mathcal{F}_{\mathrm{node}} \in [0, 10{,}000\,\mathrm{bp}]$)**, Layer 3 Ecological Replacement Cost ($\lambda_{\mathrm{ERC}}$) savings, and live batch progress across **`UrbanUnbuildingToFeedstockMontageV50`** and **`MetabolicRiftTerraPretaMontageV50`**. |

---

## 3. Mandatory Deterministic Read-Backs (ASCII Wireframe)

Before releasing a *Terra Preta de Índio* or struvite batch to `Scenario Gamma`/`Eta`, or dispatching a `TAINTED_HEAVY_METAL_ASH` drum to `Scenario Theta`, the steward must confirm a hardware-attested **Deterministic Read-Back** rendered on the local E-Ink terminal:

```text
+------------------------------------------------------------------------------+
| [SCN-MU-EXTRACTION] DETERMINISTIC CLEARANCE & TAINT LINEAGE READ-BACK (v3.3) |
+------------------------------------------------------------------------------+
| NODE: MuBiorefineryAndTerraPretaNode (Peered: MuSurgicalUnbuildingAndSalvageNode)
| MONTAGE: MetabolicRiftTerraPretaMontageV50 / UrbanUnbuildingToFeedstockMontageV50
| LOT ID : LOT-MU-TERRAPRETA-2026-118 (Stream 5: Class-A Terra Preta + Struvite)
+------------------------------------------------------------------------------+
| 1. THERMOPHILIC SANITIZATION : 331,650 mK (58.5 C) min over 266,400 s (74.0h)|
|    72h Clock Dip Resets      : 0 resets [PASS >= 328,150 mK for >= 259,200 s]|
| 2. STRUVITE REACTOR ASSAY    : pH 8,850 mpH | P-Recovery: 9,320 bp (93.2%)   |
| 3. TLUD BIOCHAR & XRF ASSAY  : Retort 753,150 mK | Pb: 40 bp | As: 0 bp      |
| 4. TAINT LINEAGE STATUS      : CLEAN_VERIFIED (Zero-Dumping Lock: ACTIVE)    |
| 5. PHYSICAL LOGISTICS ENVELOPE: storageVolumeCm3 = 1,250,000 cm3 (1.25 m3)   |
|                                transportMassMg  = 875,000,000 mg (875.0 kg)  |
| 6. RECIPIENT & ERC CREDIT    : SCN-GAMMA-KITCHEN & SCN-ETA-COPPICE           |
+------------------------------------------------------------------------------+
| [ HOLD PHYSICAL HARDWARE KEY 3 SECONDS TO SIGN & UNLOCK DISPATCH GATE ]      |
+------------------------------------------------------------------------------+
```


---

## 4. `v3.5` Deep Dive Console: *Five-Stream Biorefinery, UDDT & Sanitation Yard Console* (`/l6/mu/circular-yard`)

Mounted inside the sorting shed and biorefinery pad, **`/l6/mu/circular-yard`** unifies `FiveStreamTriageAndThermophilicBatchLedgerV50` and `HumanSpaceSanitationEmancipationContractV50` into one calm daily verification slate:

```text
+------------------------------------------------------------------------------+
| [SCN-MU] FIVE-STREAM BIOREFINERY & SANITATION YARD (/l6/mu/circular-yard)    |
+------------------------------------------------------------------------------+
| LEDGER  : FiveStreamTriageAndThermophilicBatchLedgerV50 | Diversion: 9,860 bp|
| CONTRACT: HumanSpaceSanitationEmancipationContractV50   | Chi Tier: TIER_3   |
+------------------------------------------------------------------------------+
| 1. FIVE-STREAM UNBUILDING & TAINT QUARANTINE                                 |
|    Tier-1 Salvage Ready (Xi/Alpha/Theta) : Beams, Plate, Cullet, HDPE/PETG   |
|    Magnetic Taint Bay (TAINTED_HEAVY_METAL_ASH): 1 Lot -> Theta Vitrify ONLY |
|    Hazardous External Export : FALSE (CONSTITUTIONAL ZERO-DUMPING LOCK)      |
| 2. CLASS-A 72h THERMOPHILIC, STRUVITE & TLUD BIOCHAR                         |
|    PT100 Core : 331,150 mK (58.0 C) | Hold: 262,800 / 259,200 s (Resets: 0)  |
|    Struvite   : 8,850 mpH | P Recovery: 9,240 bp (182 g/day dry crystals)    |
|    TLUD Retort: 748,150 mK (475 C) | Biochar: 42 kg | Hydronic Loop -> Beta  |
| 3. BLIND HYDROPULPER & ANTI-CASTE ECOLOGICAL SANITATION                      |
|    Blind Hydropulper (< 60 s) : CAMERAS 0 | NFC 0 | Paper Cycles: 5-7x ->Soil|
|    Sanitation Crew : 0 mg Cl/Quats/PFAS | Sigma Rotation: ACTIVE | Margin 48%|
|    Client-Site Circular Backhaul : 48.5 kg Organics/Oil/Paper -> Mu Intake   |
+------------------------------------------------------------------------------+
| [ CLEAR CLASS-A BATCH ] [ SIGN THETA TRANSFER ] [ LOG SANITATION BACKHAUL ]  |
+------------------------------------------------------------------------------+
```
