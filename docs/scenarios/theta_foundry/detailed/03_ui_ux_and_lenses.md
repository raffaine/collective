# Module 03: Layer 6 UI/UX, Constellation of Application Lenses & Screenless Modalities — Scenario Theta (`SCN-THETA-FOUNDRY`)

* **Scenario:** Scenario Theta — Secondary Foundry, XRF Scrap Metallurgy & Solar Crucible Batching (`SCN-THETA-FOUNDRY`)
* **Master Detailed Index:** [./README.md](./README.md)
* **Portuguese Mirror:** [../bra/detailed/03_ui_ux_and_lenses.md](../bra/detailed/03_ui_ux_and_lenses.md)

---

## 1. Variety-Attenuating Design Philosophy for High-Temperature Foundries & Glass/Chlor-Alkali Works

Stewards wearing aluminized heat-shield aprons, face visors, and heavy leather gauntlets near a $1{,}723{,}150\,\mathrm{mK}$ ($1{,}450^\circ\mathrm{C}$) ductile-iron induction crucible cannot touch capacitive glass smartphone screens or parse cluttered dashboards. Scenario Theta's Layer 6 surface (`col-commonsd` + `col-gatewayd`) enforces **heat-shielded, screenless-first, two-person hardware-interlocked variety attenuation** across both `ThetaSecondaryFoundryAndCrucibleNode` (Domain A) and `ThetaGlassCeramicsAndChlorAlkaliNode` (Domain B):

* **Quiet Batch Coalescing Until Solar & Crucible Thresholds Align:** Small casting requests from `Scenario Alpha` and glass/reagent requests from `Scenario Gamma`/`Xi`/`Nu` accumulate silently in the background without pinging foundry stewards until: (a) a Tier-1 reuse check against `Scenario Mu` returns a signed `tier1CacheMissProof`, (b) cumulative mold-tree mass reaches $\ge 8{,}500\,\mathrm{bp}$ ($85\%$) of crucible capacity, and (c) `Scenario Beta` forecasts a $\ge 8{,}500\,\mathrm{bp}$ solar/micro-hydro surplus window.
* **Sub-250ms Dual-Station Physical Dead-Man Pour Gate:** When molten metal is ready to pour, all UI interaction shifts to two screenless, heavy-duty physical dead-man triggers spaced $2{,}500\,\mathrm{mm}$ apart outside the splash zone, requiring two `Scenario Kappa` `T3_Foundry`-badged stewards to close contact within `<= 250 ms` while baghouse/wet-scrubber negative pressure ($\le -150\,\mathrm{Pa}$) is hardware-verified.

---

## 2. Constellation of Layer 6 Application Lenses & Screenless Modalities

| Application Lens / Screenless Modality | Target Domain & RBAC Scope | Human Experience, Physical Controls & Variety Attenuation |
| :--- | :--- | :--- |
| **1. Foundry Metrology & Crucible Batch Console (*The Workshop Lens*)** | **Domain A (`ThetaSecondaryFoundryAndCrucibleNode`)** (`theta:foundry`, `bpmn:review`) | High-contrast, heat-shielded industrial E-Ink slate mounted in the foundry control pulpit. Aggregates weekly casting requests into $\ge 8{,}500\,\mathrm{bp}$ full-crucible solar-peak heats, displays live `XRF`/`OES` alloy spectra and tramp-element bounds (`Pb`, `Cd`, `Bi <= 50 bp`), tracks closed vitrification of `Scenario Mu` `TAINTED_HEAVY_METAL_ASH`, and monitors cooling-jacket hydronic heat export (`mW`) to `Scenario Eta` kilns. |
| **2. Two-Person Dead-Man Pour Enclave Switches** | **Domain A (`ThetaSecondaryFoundryAndCrucibleNode`)** (`tool:unlock`, `theta:pour`, screenless) | Screenless dual-station physical dead-man triggers spaced $2{,}500\,\mathrm{mm}$ apart with hardware `BBS+` token readers. Requires two distinct `T3_Foundry` stewards ($N_s \ge 2$) to hold contact within a $\le 250\,\mathrm{ms}$ coincidence window while baghouse/wet-scrubber differential pressure is $\le -150\,\mathrm{Pa}$. Releasing either trigger halts tilt-pour hydraulics in `< 15 ms`. |
| **3. Tier-1 "Reuse-Before-Melt" Matcher & Pathway 4 `XRF` Sanctuary Kiosk** | **Domain A & Domain B** (`crdt:read`, `intent:author`, `R0_GUEST`) | Intercepts raw-stock requests and renders 3D overlays showing how an intact `Scenario Mu` salvaged shaft, plate, or glass jar (`storageVolumeCm3`, `transportMassMg`) can be machined or reused directly without remelting. Includes a one-button **Pathway 4 Sanctuary Mode (`AnonymousFoundryAssayAndGlassSanctuaryPassV50`)** so any walk-in neighbor or *catador* can assay cookware/scrap for lead/cadmium or swap cullet for canning jars with zero identity logging. |
| **4. Silicate Glass Kiln & Solar Chlor-Alkali Reagent Slate (*The Pantry & Workshop Lens*)** | **Domain B (`ThetaGlassCeramicsAndChlorAlkaliNode`)** (`theta:glass`, `theta:reagents`) | Tracks glass annealing profiles ($1{,}523{,}150\,\mathrm{mK} \to 793{,}150\,\mathrm{mK}$ strain-relief soak), high-alumina refractory firing for `Scenario Mu` `TLUD` retorts, and closed-membrane chlor-alkali brine electrolysis ($\mathrm{NaOH}$, $\mathrm{NaOCl}$, $\mathrm{Ca(OH)_2}$, $\mathrm{H_2}/\mathrm{O_2}$) with automated $\mathrm{H_2}$ lower-explosive-limit (`LEL`) hardware cutoffs. |
| **5. Stamped Ingot & Crucible Heat Pedigree Tag + Autopoietic Fitness Studio (*Scenario Zero Forge Studio Lens*)** | **Domain A & Domain B** (`theta:steward`, `zero:forge`) | Die-stamps a permanent alphanumeric/QR heat pedigree into every cooled ingot, machine bed, and vitrified slag block (`storageVolumeCm3`, `transportMassMg`), while visualizing the node's 5-pillar **Intent-Serving Fitness ($\mathcal{F}_{\mathrm{node}}$)** and live progress across **`SecondaryFoundryAndSolarCrucibleMontageV50`** and **`SilicateGlassAndChlorAlkaliCascadeMontageV50`**. |

---

## 3. Mandatory Deterministic Read-Backs (ASCII Wireframe)

Before energizing an induction crucible or unlocking the two-person tilt-pour hydraulic circuit, both co-signing stewards must confirm a hardware-attested **Deterministic Read-Back** on the pulpit E-Ink slate:

```text
+------------------------------------------------------------------------------+
| [SCN-THETA-FOUNDRY] DETERMINISTIC SOLAR CRUCIBLE & 2-PERSON POUR READ-BACK   |
+------------------------------------------------------------------------------+
| NODE   : ThetaSecondaryFoundryAndCrucibleNode (Peered: ThetaGlassCeramicsAndChlorAlkaliNode)
| MONTAGE: SecondaryFoundryAndSolarCrucibleMontageV50 / SilicateGlassAndChlorAlkaliCascadeMontageV50
| HEAT ID: HEAT-THETA-DUCTILE-IRON-2026-084 (GGG40 Stage III Lathe Bed Casting)|
+------------------------------------------------------------------------------+
| 1. TIER-1 REUSE PREEMPTION   : tier1CacheMissProof VERIFIED (SCN-MU-EXTRACTION)
| 2. CRUCIBLE & SOLAR LOCK     : Fill: 9,150 bp (>=8,500) | Solar SoC: 9,420 bp|
| 3. XRF/OES TRAMP ASSAY       : Temp: 1,723,150 mK | Pb/Cd/Bi: 14 bp (<=50 bp)|
| 4. SCRUBBER & VITRIFICATION  : Baghouse: -240 Pa (<=-150 Pa) | Slag: INERT   |
| 5. PHYSICAL LOGISTICS LOT    : storageVolumeCm3 = 380,000 cm3 (0.38 m3)      |
|                                transportMassMg  = 2,736,000,000 mg (2,736 kg)|
| 6. 2-PERSON ENCLAVE GATE     : 2x Kappa T3_Foundry Stewards (Sync <= 250 ms) |
+------------------------------------------------------------------------------+
| [ BOTH STEWARDS: ENGAGE 2.5m DEAD-MAN TRIGGERS WITHIN 250 ms TO UNLOCK POUR ]|
+------------------------------------------------------------------------------+
```


---

## 4. `v3.5` Deep Dive Pulpit: *Crucible & Kiln Safety Pulpit* (`/l6/theta/foundry-pulpit`)

Mounted behind heat-shielded borosilicate glass at the furnace control station, **`/l6/theta/foundry-pulpit`** binds `CrucibleChargeAndXrfAssayLedgerV50` and `StageIMicroFoundryAndKilnEnclaveSpecV50` into a high-contrast, zero-ambiguity pour interlock console:

```text
+------------------------------------------------------------------------------+
| [SCN-THETA] CRUCIBLE & KILN SAFETY PULPIT (/l6/theta/foundry-pulpit)         |
+------------------------------------------------------------------------------+
| LEDGER : CrucibleChargeAndXrfAssayLedgerV50 | Batch: C65500 Marine Bronze    |
| ENCLAVE: StageIMicroFoundryAndKilnEnclaveSpecV50 | Crew: 2x Kappa T3_Foundry |
+------------------------------------------------------------------------------+
| 1. THREE-TIER SOURCING & SOLAR-PEAK BATCH GATE                               |
|    Tier-1 Mu Salvage Cache-Miss Proof : VERIFIED (No Intact Bar Match)       |
|    Crucible Fill : 25,500 / 28,000 g [#########-] 9,107 bp (>= 8,500 bp OK)  |
|    Solar Surplus : 8,900 bp (>= 8,500 bp OK) | Melt Energy: 25,800 kJ        |
| 2. XRF ASSAY & STEAM-EXPLOSION PRE-DRY GATE                                  |
|    Scrap Pre-Heat Dry Oven : 453,000 mK (180 C >= 150 C DRY LOCK VERIFIED)   |
|    XRF Tramp Assay : Pb 120 ppm (<= 500) | Cd 0 ppm | Leachate: 0 ug [PASS]  |
| 3. HARDWARE POUR INTERLOCKS & WASTE-HEAT CASCADE                             |
|    Baghouse/Wet-Scrubber : -220 Pa (<= -150 Pa NEGATIVE PRESSURE GREEN)      |
|    2.5 m Dual Dead-Man Sync : 142 ms (<= 250 ms) | Solo Pour: HARD-BLOCKED   |
|    Heat Cascade -> Eta/Beta : 6,800 bp (17,544 kJ) | Sigma Cooldown: 45 min  |
+------------------------------------------------------------------------------+
| [ ENERGIZE INDUCTION COIL ] [ ARM 2-PERSON TILT POUR ] [ LOG HEAT PEDIGREE ] |
+------------------------------------------------------------------------------+
```
