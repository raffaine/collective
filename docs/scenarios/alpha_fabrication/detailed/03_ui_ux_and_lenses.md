# Module 03: Layer 6 UI/UX Specifications — *The Workshop Lens* & Screenless Shop-Floor Modalities (`SCN-ALPHA-FAB`)

* **Scenario:** Scenario Alpha — Convivial Fabrication, Parametric Blueprints, Lifecycle Repair & The Tool Library (`SCN-ALPHA-FAB`)
* **Parent Index:** [detailed/README.md](./README.md) · [Main Scenario README](../README.md)

---

## 1. Design Philosophy of *The Workshop Lens* (`CCI-1`, `CCI-3`)

In the Layer 6 Constellation of Application Lenses, ***The Workshop Lens*** (`alpha_fabrication`) is purpose-built for durable mechanical craft, parametric CAD/CAM inspection, tool custody, and right-to-repair diagnostics. Unlike *The Pantry Lens* (`gamma_kitchen`), which models continuous biochemical Arrhenius decay ($\mathrm{TTL}(t)$) on perishable food batches, *The Workshop Lens* renders:
* **Discrete Mechanical Cycle Wear & Spindle Hours:** Tool bit dulling (`um` edge radius degradation per meter cut), spindle operating seconds (`s`), and calibration drift intervals.
* **Continuous Stage III Harmonic Health (**Zero-Stat Liberation**):** Real-time FFT accelerometer readouts (`ug_rms`) from open-spec bearings so stewards can perform a calm 5-minute predictive bearing swap weeks before a seizure occurs.
* **Edge SI Localization Without Floating-Point Drift:** A carpenter or machinist can type `"1-1/2 in"`, `"38.1 mm"`, or `"caibro 5x6"` into the local UI; the Edge SI Localization Functor immediately normalizes the input to canonical 64-bit integer micrometers (`38100 um`) and displays both the familiar trade measurement and the exact integer SI commitment side-by-side in the Stage 4 Deterministic Read-Back.
* **Grease-, Sawdust-, and Welding-Glove-Safe Ergonomics:** High-contrast E-Ink workcell placards, physical foot-pedal confirm switches, NFC tool-crib tap readers, and local offline Whisper/Piper voice read-backs so an operator never has to touch a capacitive glass touchscreen with oily gloves or lift a welding helmet mid-tack.

---

## 2. Shop-Floor Text Wireframes

### 2.1 Dual-Domain Workshop & Tool Crib Dashboard (`<alpha-workshop-shell>`)
```text
+----------------------------------------------------------------------------------------------------+
| THE WORKSHOP LENS v3.3 | Node: cascadia-bay-01 + cascadia-crib-01 | Fitness F_alpha: 9,340 bp      |
| Enveloping Lease [industrial-bay-04]: 71.2 / 85.0 dBA (7,120 cB) | 3.10 / 4.50 kW | Dust: 18 ug/m3 |
+-------------------------------------------------+--------------------------------------------------+
| DOMAIN A: FABRICATION & RETROFIT WORKCELLS      | DOMAIN B: TOOL LIBRARY, REPAIR CAFE & fBOM CRIB  |
|                                                 |                                                  |
| [1] cell-cnc-gantry-01 (Stage II LinuxCNC)      | • Catalog Ready: 248 / 260 Portable Tools (95%)  |
|     Status: RUNNING (Kigumi Beam Joint #14)     | • Active Custody Leases: 12 (0 Overdue)          |
|     Bearing Harmonic: 820,000 ug_rms [HEALTHY]  | • R0 Salvaged fBOM Stock: 840.0 kg (1,500 bp R0) |
|     Next Predictive Bearing Swap: ~410 spindle h|                                                  |
|                                                 | [WALK-IN PATHWAY 4 CRISIS REPAIR SANCTUARY]      |
| [2] cell-retrofit-bench-01 (Stage III Open-Spec)| • Ticket #99f2a10c (R0_GUEST - Zero ID / 0 BCC)  |
|     Status: APPRENTICE TETHER (T1 + T3 Dual-Key)|   Item: Wheelchair Front Caster Fork + 608ZZ     |
|     Task: Flashing RISC-V GRBL Kit #019         |   Stock: Salvaged 6061-T6 Bar #042 | ETA: 22 min |
|     Onboarding Credit: +350 bp R_i on pass      |   [PRINT / MILL FORK]  [MARK REPAIR COMPLETE]    |
|                                                 |                                                  |
| [3] cell-lathe-02 (Stage III Native Open-Spec)  | [OFF-PEAK R0 PERSONAL CREATIVE SLOTS]            |
|     Status: R0 PERSONAL SLOT (20:00 - 22:00)    | • 20:00-22:00: BOOKED (Unlinkable BBS+ Tier 2)   |
|     Privacy: ZERO_ARTIFACT_TELEMETRY_R0 [LOCKED]|   Cameras/Mics: OPEN CIRCUIT | G-Code RAM Wipe   |
+-------------------------------------------------+--------------------------------------------------+
| EDGE SI LOCALIZER: Input [ 1.5 inch ] ===> Canonical SI: [ 38,100 um ] | Tolerance: [ -15 um ]     |
+----------------------------------------------------------------------------------------------------+
```

### 2.2 Stage 5 Substrate Drift Semantic Diff Inspector (`<alpha-substrate-drift-modal>`)
```text
+----------------------------------------------------------------------------------------------------+
| [!] TIER 3 TRUE-CONSTRAINT HARD-BLOCK DECOMPILED -> LAYER 6 SEMANTIC DIFF                          |
| Workcell: cell-cnc-gantry-01 | Blueprint: urn:cid:bafkreikigumibeamjointv50                        |
+----------------------------------------------------------------------------------------------------+
| PHYSICAL CAUSE DETECTED BY LAYER 2 (Halted safely in 3.2 ms):                                      |
| Local timber batch `SALVAGED_EUCALYPTUS_CITRIODORA` (980 kg/m^3) induced spindle harmonic chatter  |
| of 2,650,000 ug_rms (ceiling: 1,800,000 ug_rms) at standard 6,000 um roughing pass depth.          |
|                                                                                                    |
| PROPOSED PARAMETRIC DIFF (Verified across 10,000 Oasis Layer 1b Canary Ticks):                     |
|   - alpha:roughingPassDepthUm : 6,000 um (6.0 mm)  ===>  3,500 um (3.5 mm)                         |
|   - alpha:spindleFeedRateUmS  : 45,000 um/s        ===>  28,000 um/s                               |
|   - Predicted Bearing Harmonic: 1,120,000 ug_rms [SAFE] | Extra Cycle Time: +185 s                 |
|                                                                                                    |
| [RATIFY LOCAL BIOREGIONAL VARIANT (V_i = 1 + R_i)]   [ABORT & CHANGE TIMBER STOCK]                 |
+----------------------------------------------------------------------------------------------------+
```

### 2.3 Recursive Multi-Modal Blueprint BPMN Composer & Consumed Material / Storage / Transport Inspector (`<alpha-recursive-composite-composer>`)
```text
+----------------------------------------------------------------------------------------------------+
| BLUEPRINT-AS-WORKFLOW COMPOSER | Artifact: Cargo-Trike Gantry Brace (bafkreicargotrikegantrybrace) |
| Visual Artifacts: [3D glTF Exploded View] [STEP B-Rep CAD] [2D SVG Timber Nesting] [E-Ink Card]   |
+----------------------------------------------------------------------------------------------------+
| RECURSIVE MULTI-MODAL BPMN DAG (3 Parallel Branches -> Composite Joinery Gate):                    |
|                                                                                                    |
|  +--[Branch 1: ADDITIVE_3D_POLYMER] (cell-3dprint-voron-01)                                        |
|  |   • Consumed Input: Spool `drybox-09` (1.75mm PETG-CF) | State: RAW_FEEDSTOCK                   |
|  |   • Consumed: 340.0 g (112.50 m) | Spool Remaining: 660.0 g | Drybox Slot: 2,400 cm^3 (<=15% RH)|
|  |   • Output Intermediate: `developed-petgcf-pivot-housing-01` (Vol: 720 cm^3 | Wt: 340.0 g)      |
|  |                                                                                                 |
|  +--[Branch 2: TIMBER_JOINERY_WOOD] (cell-cnc-gantry-01)                                           |
|  |   • Consumed Input: `precut-eucalyptus-blank-40x60x850-014` | State: DEVELOPED_INTERMEDIATE     |
|  |   • [BPMN SHORT-CIRCUIT]: Pre-cut wood in Cantilever Rack! Skipping Rip-Saw & 4-Side Planer.    |
|  |   • Consumed: 1,680.0 g (2,040 cm^3) | Auto-Cataloged Remnant Offcut (140mm): 280.0 g (336 cm^3)|
|  |                                                                                                 |
|  +--[Branch 3: CNC_METALWORKING] (cell-lathe-mill-02)                                              |
|      • Consumed Input: `6061-t6-round-bar-38100um-042` + 4x M8 bolts | State: RAW_FEEDSTOCK        |
|      • Consumed: 520.0 g (450 cm^3 in Euro-Tote) | Turned Sleeve + Steel Gusset Plate              |
|                                                                                                    |
|  ===> [CONVERGENCE: MULTI_MATERIAL_COMPOSITE_ASSEMBLY & METROLOGY GATE]                            |
|       • Finished Composite Artifact: 750 x 120 x 40 mm | Crib Storage Required: 3,600 cm^3         |
|       • Crib Rack Check: 4,890 cm^3 staged / 142,000 cm^3 free [PASS]                              |
|       • Gross Transport Weight: 2.150 kg (2,150,000 mg) -> Scenario Beta: CARGO_BIKE_EURO_TOTE_45KG|
+----------------------------------------------------------------------------------------------------+
```

---

## 3. Custom WebComponents Catalog (*The Workshop Lens*)

| WebComponent Tag | Bound Intent / Stream | Key Properties & Accessibility / Privacy Invariants |
| :--- | :--- | :--- |
| **`<alpha-workshop-genesis-wizard>`** | `NodeGenesisIntent` | Walks founders through Pathway A (`LOCAL_MESH_SEED` Franchise Package selection) or Pathway B (`LEGACY_BEACON_BOOTSTRAP`), binding the `EnvelopingBoundaryLeaseV50` (`cB`, `mW`, `ng/m^3`), printing NFC/QR tool-crib tags, and reserving the `1,500 bp` Pathway 4 $R_0$ Material Stock floor. |
| **`<alpha-edge-si-localizer>`** | Edge SI Localization Functor | Accepts fractional imperial (`"3/4 in"`, `"1/16 in"`), metric (`"19.05 mm"`), wire gauge (`"14 AWG"`), or regional timber/sheet vernacular (`"chapa #16"`, `"caibro 5x6"`), converting instantaneously to 64-bit integer micrometers (`um`) with zero IEEE-754 floats. |
| **`<alpha-parametric-bom-inspector>`** | `ArtifactFabricationIntent` | Visualizes the recursive `DAG BOM`, showing which parts are milled locally from salvaged `fBOM` stock, which are routed to peered sister-node workshops (`Scenario Eta`), and which require a bounded Layer 7 leaf import (`ProcurementIntent` logged on $D_t$). |
| **`<alpha-recursive-composite-composer>`** | `ArtifactFabricationIntent` & `MaterialStockLotV50` | Renders the blueprint as an executable Layer 4 BPMN 2.0 workflow paired with interactive `glTF` 3D exploded views and `SVG` 2D cut-nesting maps; tracks consumed filament spools (`RAW_FEEDSTOCK`) vs. pre-cut wood blanks (`DEVELOPED_INTERMEDIATE` with automatic rough-saw bypass and remnant offcut re-cataloging), verifies crib rack storage volume (`storageVolumeCm3`, `cm^3`), and computes gross transport weight (`transportMassMg`, `mg`) for `Scenario Beta` logistics handoff. |
| **`<alpha-retrofit-harmonic-monitor>`** | `NodeEvolutionIntent` & Stage III Telemetry | Displays real-time triaxial MEMS accelerometer FFT waterfalls (`ug_rms`) and motor current phase ripple for Stage II/III machines, alerting stewards when a bearing crosses `1,500,000 ug_rms` so a 5-minute swap is scheduled before failure. |
| **`<alpha-tool-custody-crib>`** | `ToolCustodyLeaseIntent` & `LifecycleRepairIntent` | One-tap NFC/QR check-out/check-in kiosk for Domain B portable tools (`ToolCustodyLeaseV50`) plus a single-button **"Walk-In Emergency Repair (`R0_GUEST`)"** intake that prints an `AnonymousRepairSanctuaryTicketV50` with zero ID or credit check. |
| **`<alpha-r0-privacy-shutter>`** | `PersonalSlotIntent` | Displays hardware verification that shop cameras/microphones are physically open-circuited and G-code/CAD RAM buffers are set to cryptographic zero-wipe on session completion (`ZERO_ARTIFACT_TELEMETRY_R0`). |

---

## 4. Screenless & Hands-Busy Shop-Floor Modalities

Because hands in a workshop are holding timber, welding torches, micrometer calipers, or wheelchair frames, *The Workshop Lens* exposes four screenless hardware surfaces over local `VLAN 20` (`col-gatewayd`):

1. **4.2-Inch Bistable E-Ink Workcell Placards:**
   * Mounted on every CNC, lathe, welder, and Repair Café bench. Retains its image with `0 mW` standby draw, displaying:
     * Required `Scenario Kappa` capability tier (`T0`, `T1 Dual-Key`, `T2 Solo`, `T3 Master`),
     * Last Metrology calibration date and bearing harmonic status (`HEALTHY 820 mg_rms`),
     * Current mode (`COMMONS_PRODUCTION`, `PATHWAY_4_SANCTUARY_REPAIR`, or `R0_PERSONAL_SLOT_ZERO_TELEMETRY`),
     * Dynamic QR/NFC target for tap-to-unlock.
2. **Dual-Key NFC / Physical Contactor Interlock Box (`NR-12` / `OSHA` Compliant):**
   * For `TIER_1_APPRENTICE_TETHER` sessions, the workcell contactor physically requires two tokens tapped within `3,000 ms` (the apprentice's `BBS+` card + the `TIER_2+` mentor's card) before the 240V/480V solid-state relay closes.
3. **Industrial Dual-Action Foot Pedal & Physical E-Stop Mushroom (`< 5 ms`):**
   * A guarded dual-Position foot pedal allows a machinist or welder to trigger Stage 4 Deterministic Read-Back audio confirmation (`Pedal Detent 1: Hear Read-Back` $\to$ `Pedal Detent 2: Commit Intent`) without removing protective gloves. The red mushroom E-Stop is wired directly in series with the Layer 2 safety contactor (`< 5 ms` hardware break, independent of CPU state).
4. **Offline Local Voice Assistant (`Whisper.cpp` + `Piper TTS` on Workshop Appliance):**
   * Operates strictly offline inside `VLAN 20/30` (physically disabled during `PersonalSlotIntent` $R_0$ sessions). A Repair Café volunteer can ask: *"Workshop, localize 5/16 inch bolt to metric SI and check salvaged stock crib,"* and hear back: *"Five-sixteenths inch is 7,938 micrometers; closest modular metric standard is M8 (8,000 micrometers). Bin C-14 holds 42 salvaged M8x30 stainless hex bolts."*

---

## 5. Offline 3D Authoring & Inspection Companion: *Collective Alpha Studio* (Blender 4.2+ Extension)

To lower the barrier for designing, inspecting, and locally forking Sovereign Stack Ready blueprints without proprietary CAD rent, Scenario Alpha specifies an official GPLv3 offline Blender 4.2+ Extension at [**`tools/blender_alpha_studio/`**](../../../../tools/blender_alpha_studio/README.md) (detailed engineering instructions in [`BUILD_INSTRUCTIONS.md`](../../../../tools/blender_alpha_studio/BUILD_INSTRUCTIONS.md)):

* **Outliner $\leftrightarrow$ `RecursiveCompositeNodeV50` & `Scenario Beta` Transit Overlays:** Maps Blender Collections to multi-modal fabrication branches (`TIMBER_JOINERY_WOOD`, `CNC_METALWORKING`, `ADDITIVE_3D_POLYMER`, `TEXTILE_AND_BIOCOMPOSITE_ASSEMBLY`, `ELECTRONICS_MECHATRONICS`), evaluates 3-state poses (`Frame 0: Assembled`, `Frame 10: Exploded`, `Frame 20: Flat-Pack`) into exact integer `um`/`cm^3`/`mg` envelopes, and renders translucent wireframe overlays of `Scenario Beta` cargo containers (`CARGO_BIKE_EURO_TOTE_45KG`, `CARGO_BIKE_LONG_FLATPACK_60KG`, `ARTICULATED_TRIKE_TRAILER_180KG`).
* **Visual BPMN 2.0 Node Editor (`AlphaWorkflowNodeTree`):** Compiles visual node graphs directly into executable Layer 4 BPMN 2.0 XML (`col:zeroFloatVerified="true"`, `col:daemon="col-execd"`, `col:daemon="col-telemetryd"`, `DEVELOPED_INTERMEDIATE` short-circuit gateways, and Tier 2 macro-substitutions) with bi-directional 3D part highlighting.
* **Zero-Float `SHACL` Preflight & `VisualArtifactBundleV50` Export:** Quantizes craft inputs via the Edge SI Localizer, enforces `"stepAssetHostCamOnly": true` (`0 STEP` in `L1b` WASM, with an optional headless `build123d`/`FreeCAD` `.step` sidecar for host CAM), renders 1-bit `400×300` E-Ink assembly cards via Line Art / Freestyle, projects kerf-aware 2D `SVG` cut-sheets with `reCatalogedRemnantLotId` offcuts, and supports round-trip bioregional forking and Stage 5 **Substrate Drift Semantic Diff** red-highlight overlays.


---

## 6. `v3.5` Offline Workshop & Tool-Library Console (`/l6/alpha/workshop-crib-console`)

Mounted directly beside the offcut crib rack and tool-library checkout bench, `/l6/alpha/workshop-crib-console` runs as a dust-sealed **E-Ink / static HTML5 wall terminal** over local LAN, linking *Collective Alpha Studio* parametric BOMs, predictive spindle health, HEPA dust safety, and `0 BCC` tool borrowing without any cloud account.

### 6.1 Shop-Floor Controls & Anti-Waste Ergonomics

* **Offcut-First Scan Dock:** Before releasing virgin sheet/bar stock, stewards scan an incoming parametric cut list; the console highlights matching remnants in the indexed offcut crib (`offcutSalvagePriorityEnabled == true`).
* **Tool Library NFC Tap-Out (`0 BCC`):** Neighbors tap an NFC token to borrow drills, sewing motors, torque wrenches, or multimeter kits with zero rental fee and zero late-fee debt (`toolLibraryRentalFeeBcc == 0`).
* **Live Safety & Nap-Envelope Bar:** Displays integer PM2.5 (`<= 50 ug/m^3`), bearing RMS (`<= 1,800,000 ug_rms`), bay draw (`<= 4,500,000 mW`), acoustic ceiling (`<= 850 cB` day / `<= 380 cB` night), and any active `Delta` Priority `950` nap pause.

### 6.2 Workshop & Tool-Library Console Wireframe Layout

```text
+------------------------------------------------------------------------------+
|  /l6/alpha/workshop-crib-console   [OFFLINE LAN]   [HEPA AIR: 28 ug/m^3 OK]  |
+--------------------------------------+---------------------------------------+
|  1. SHOP SAFETY & PREDICTIVE WATCH   |  2. OFFCUT CRIB & MODALITY 6 CIRCULAR |
|  Spindle RMS : 1,150,000 ug_rms OK   |  Stock Yield : 9,000 bp (>=8500) OK   |
|  Bay Power   : 3,200,000 mW     OK   |  Offcut First: ENABLED                |
|  Acoustics   : 780 cB (Day<=850)OK   |  Kintsugi Queue: 4 Active (0 BCC)     |
|  Delta Nap   : CLEAR                 |  Kiln / Bio-Fiber Loop: ACTIVE        |
|  [CUT LIST OFFCUT CHECK] [E-STOP]    |  [Log Remnant] [R0_GUEST Repair Pass] |
+--------------------------------------+---------------------------------------+
|  3. TOOL LIBRARY & PERSONAL R0 BAY   |  4. 72H ETHICAL DESIGN VETO QUEUE     |
|  Rental / Late Fee : 0 BCC (LOCKED)  |  Veto Window : >= 259,200 s (72 h)    |
|  Personal R0 Reserve: 1,875 bp  OK   |  Weapons / Obsolescence : BANNED      |
|  Autopoietic Fitness: 8,650 bp  OK   |  Open Schematics (Loi 29): REQUIRED   |
|  [TAP NFC CHECKOUT] [BOOK R0 SLOT]   |  [Inspect Pending BOM] [Raise Veto]   |
+--------------------------------------+---------------------------------------+
```

---

## 7. `v3.6` ***Circuitbench*** Offline Electronics Fabrication & Resurrection Console (`/l6/alpha/circuitbench`)

Mounted on an ESD-safe grounded bench beside the dry CNC PCB isolation mill, `Mu` desoldering hot-plate, `Iota` LCR/curve-tracer jig, and HEPA/carbon fume hood, **`/l6/alpha/circuitbench`** (`LENS-ALPHA-CIRCUITBENCH`) guides stewards and apprentices through KiCad/Gerber design-rule checks (`>= 200 um`), component salvage binning, `Theta` lead-free solder tracking, `IP65` conformal coating, and `Rho` hardware-implant screening strictly offline.

### 7.1 Bench-Floor Controls & Anti-Fragility Ergonomics

* **KiCad/Gerber Repairability Linter (`>= 200 um`):** Rejects any board layout containing sub-`200 um` traces, glued/potted service rails, or non-socketed critical compute chips before G-code is released to the isolation mill.
* **Live HEPA/Carbon Fume & Effluent Interlock:** Displays integer bench solder fume `PM2.5` (`<= 15 ug/m^3`), verifies `heavyMetalEffluentUg == 0`, and isolates legacy pre-RoHS leaded desoldering trays from `Theta` `SAC305`/`SnCu` lead-free bins (`<= 1,000 ppm` Pb).
* **Target Stack Board Catalog & Honest Silicon Boundary:** One-tap verified open schematics for `Zero` (`<= 12 W` node carriers, `Zeta v3.6` RFID guest drives), `Beta` (MPPT/BMS/motor drivers), `Zeta v3.6` (Layer 2 door-strike controllers), `Rho` (`VLAN 40` unidirectional optical diodes), and `Chi`/`Iota` sensor boards—explicitly tagging sub-`28 nm` compute dies as Tier-2 Planetary Commons (`RT-ECON-04`) paired with `>= 20`-year cold-spare sockets.

### 7.2 ***Circuitbench*** Console Wireframe Layout

```text
+------------------------------------------------------------------------------+
|  /l6/alpha/circuitbench      [ESD SAFE · OFFLINE]   [FUME PM2.5: 12 ug/m^3]  |
+--------------------------------------+---------------------------------------+
|  1. DRY CNC MILL & REPAIRABILITY     |  2. MU SALVAGE & IOTA VERIFICATION    |
|  Mode       : DRY CNC ISOLATION MILL |  Lot Tested : 40 pcs -> 32 PASS       |
|  Effluent   : 0 ug (LOCKED)          |  Yield      : 8,000 bp (>=7000) OK    |
|  Min Trace  : 250 um (>=200 um)  OK  |  Theta Solder: SAC305 (500 ppm Pb) OK |
|  Potted/DRM : BANNED (Loi 29)    OK  |  Pre-RoHS Tray: ISOLATED HOOD ONLY    |
|  [LINT GERBER] [MILL ISOLATION PCB]  |  [RUN LCR/CURVE] [BIN VERIFIED PART]  |
+--------------------------------------+---------------------------------------+
|  3. SOCKETED CARRIERS & HARSH IP65   |  4. RHO SCREENING & SILICON BOUNDARY  |
|  Carrier Life : >= 25 yr (>=20)  OK  |  RF / Power / Optical Audit : PASS    |
|  Socketed MCU : REQUIRED         OK  |  Rogue Implant / Backdoor   : 0 FOUND |
|  IP65 Coating : BIOME-07/08/12 READY |  Open-PDK Horizon (>=130nm) : R5 HUB  |
|  Targets: Zero | Beta | Zeta | Rho   |  Sub-28nm EUV: PLANETARY COMMONS FLAG |
|  [COAT IP65] [FLASH OPEN BOOTLOADER] |  [RHO RF CHAMBER] [SIGN BOARD LEDGER] |
+--------------------------------------+---------------------------------------+
```

---

## 8. `v3.6` ***Powerbench*** Offline Motor Winding, Dry Transformer & Switchgear Console (`/l6/alpha/powerbench`)

Mounted on an insulated rubber-mat power-test bay beside the coil-winding lathe, low-VOC varnish baking oven, `Theta` copper busbar bender, Modality 6 porcelain-insulator rack, and `Iota` Megger/hi-pot test cage, **`/l6/alpha/powerbench`** (`LENS-ALPHA-POWERBENCH`) orchestrates heavy non-electronic electrical fabrication and `Scenario Beta` EV propulsion rewinding strictly offline with mandatory two-steward lockout-tagout.

### 8.1 Power-Bay Controls & Zero-Shock Ergonomics

* **Dual-NFC High-Voltage Buddy Lockout (`> 48 V DC` / `> 30 V AC`):** Physically locks out the `<= 4,500,000 mW` test transformer and hi-pot cage until `>= 2` credentialed stewards tap in and hang physical lockout padlocks (*cadenassage*).
* **Coil-Winding & Dry-Transformer Turn Counter:** Tracks recycled `Mu`/`Theta` copper winding share (`>= 7,000 bp`), enforces dry-type zero-oil and zero-potted rules, and logs varnish cure oven `PM2.5/VOC` (`<= 15 ug/m^3`).
* **`Iota` Megger, Red-Lever Trip Timer & `Beta` EV Dyno Card:** Measures insulation resistance (`>= 100 MOhm`), continuity, mechanical Red-Lever air-gap break time (`<= 4 ms`, zero software in trip path), and `Scenario Beta` traction motor phase balance before releasing any motor, alternator, busbar panel, or `Xi`/`Zeta` wiring loom into field service.

### 8.2 ***Powerbench*** Console Wireframe Layout

```text
+------------------------------------------------------------------------------+
|  /l6/alpha/powerbench   [HV LOCKOUT: 2 STEWARDS OK]  [OVEN PM2.5: 12 ug/m^3] |
+--------------------------------------+---------------------------------------+
|  1. WINDING LATHE & BETA EV MOTORS   |  2. DRY TRANSFORMERS & MOD-6 CERAMIC  |
|  Target    : BETA EV TRACTION MOTOR  |  Dielectric Oil : BANNED (DRY ONLY)   |
|  Cu Recycle: 8,400 bp (>=7000)   OK  |  Potted Coils   : BANNED (RECLAIMABLE)|
|  Varnish   : LOW-VOC CLASS-F/H   OK  |  Insulators     : MOD-6 PORCELAIN OK  |
|  Bay Power : 3,100,000 mW (<=4.5)OK  |  Looms (Xi/Zeta): CONDUIT CRIMP/BOLT  |
|  [LOG WINDING TURNS] [BAKE VARNISH]  |  [PULL PORCELAIN] [VERIFY LOOM TAGS]  |
+--------------------------------------+---------------------------------------+
|  3. BUSBARS, CONTACTORS & RED-LEVER  |  4. IOTA MEGGER & HONEST TIER-2 FLAG  |
|  Busbar    : THETA Cu + C65500 LUGS  |  Megger IR   : 250 MOhm (>=100)   OK  |
|  Red-Lever : 4 ms (<5 ms)        OK  |  Hi-Pot/Gnd  : PASS (0 LEAKAGE)   OK  |
|  Trip Path : 100% MECHANICAL     OK  |  HV Lockout  : k=2 BUDDY PADLOCKS OK  |
|  Targets: Beta EV | Upsilon | Xi     |  >1kV / NdFeB: TIER-2 REGIONAL FLAG   |
|  [TEST <5ms TRIP] [TORQUE BUSBARS]   |  [RUN MEGGER TEST] [SIGN LEDGER]      |
+--------------------------------------+---------------------------------------+
```

---

## 9. `v3.6` ***Cellbench*** Offline Cell Grading, Bolted Pack Assembly & Thermal Containment Console (`/l6/alpha/cellbench`)

Mounted beside the fire-rated sand/ceramic teardown bench, `Iota` 4-wire AC internal-resistance & capacity cycler racks, HEPA/carbon electrolyte vent hood, and `Theta` bolted compression-busbar fixture, **`/l6/alpha/cellbench`** (`LENS-ALPHA-CELLBENCH`) completes the three-bench electrical suite (`Circuitbench` + `Powerbench` + `Cellbench`) strictly offline.

### 9.1 Cell-Bay Controls & Fire-Safe Ergonomics

* **Automated `Iota` Grading & String Matcher:** Computes integer SoH (`bp`) and series IR spread (`<= 500 bp`), automatically sorting `>= 8,000 bp` cells to `Scenario Beta` EV traction packs, `6,500–7,999 bp` cells to `Scenario Upsilon` stationary black-start banks, and `< 6,500 bp` cells to zero-landfill `Mu` black-mass recovery.
* **Chemistry & Residential Containment Gate:** Locks `LiFePO4` / `Na-ion` default (`BIOME-10`/`11` cold-climate ready) and hard-blocks any salvaged NMC/NCA module from receiving a residential `R0`/`R1` deployment tag (`nmcInsideResidentialR0R1Banned == true`).
* **Triad Coupling Check:** Verifies every commissioned pack integrates Modality 6 ceramic inter-cell barriers, removable bolted `Theta` busbars (zero glue/potting), a ***Circuitbench*** open BMS (`<= 328,150 mK` cutoff), and a ***Powerbench*** `< 5 ms` mechanical contactor + fuse.

### 9.2 ***Cellbench*** Console Wireframe Layout

```text
+------------------------------------------------------------------------------+
|  /l6/alpha/cellbench    [FIRE VAULT · OFFLINE]     [VENT PM2.5: 12 ug/m^3]   |
+--------------------------------------+---------------------------------------+
|  1. IOTA 4-WIRE IR & SOH GRADING     |  2. BOLTED PACK & CERAMIC BARRIERS    |
|  Chemistry  : LiFePO4 / Na-ion   OK  |  Glue/Potting : BANNED (BOLTED ONLY)  |
|  Batch SoH  : 7,600 bp (UPSILON) OK  |  Busbars      : THETA Cu COMPRESSION  |
|  IR Spread  : 350 bp (<=500 bp)  OK  |  Thermal Wall : MOD-6 CERAMIC/MICA OK |
|  NMC in R0R1: BANNED (VAULT ONLY)OK  |  Thermal Cut  : 328,150 mK (55.0C) OK |
|  [DISCHARGE SAFE] [MATCH SERIES STR] |  [TORQUE BUSBAR] [PAIR OPEN BMS]      |
+--------------------------------------+---------------------------------------+
|  3. TRIAD LINK & NON-CHEM PAIRING    |  4. ZERO-LANDFILL MU & TIER-2 FLAG    |
|  Open BMS   : CIRCUITBENCH LINKED OK |  Landfill Mass: 0 ug (LOCKED)     OK  |
|  Contactor  : POWERBENCH <5ms    OK  |  <6500 bp Path: MU BLACK-MASS BIN     |
|  Non-Chem   : GRAVITY + THERMAL  OK  |  Virgin Cells : TIER-2 REGIONAL FLAG  |
|  Targets: Beta EV | Upsilon | B10/11 |  Cold Na-ion  : -25C BIOME-10/11 OK   |
|  [VERIFY <5ms TRIP] [COMMISSION PACK]|  [LOG MU RECOVERY] [SIGN LEDGER]      |
+--------------------------------------+---------------------------------------+
```
