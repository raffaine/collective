# Module 06: Layer 7 Providers, Stage I$\to$III Hardware Liberation & Dual-Jurisdiction Carapaces (`SCN-ALPHA-FAB`)

* **Scenario:** Scenario Alpha — Convivial Fabrication, Parametric Blueprints, Lifecycle Repair & The Tool Library (`SCN-ALPHA-FAB`)
* **Parent Index:** [detailed/README.md](./README.md) · [Main Scenario README](../README.md)

---

## 1. Layer 7 Provider & Adapter Catalog Across `l6_l7.sock` (`col-adversaryd`)

Whenever Scenario Alpha reaches across `l6_l7.sock` into the legacy world, `col-adversaryd` enforces the **Mundane Semantic Camouflage Filter** (stripping all internal `did:peer` identities, recursive `DAG BOM` structures, and end-use context) and distinguishes **Extractive/Transitional Reach** from **Purely Defensive Reach**.

| Adapter ID | Provider Class & Examples | Direction & Trigger | Dependency & Sunset Control ($D_t, \Phi_t$) |
| :--- | :--- | :--- | :--- |
| **`L7-ALPHA-IND-01` (Industrial Leaf & Fastener GPO Adapter)** | Wholesale industrial & mechanical suppliers (e.g., McMaster-Carr EDI, Misumi API, Grainger, or regional Brazilian steel/bearing wholesalers such as Gerdau / SKF / Ciser B2B). | **Outbound Extractive/Transitional (`ProcurementIntent`):** Orders irreducible leaf components not yet produced inside the bioregional mesh (e.g., `608ZZ` / `6204` precision bearings, carbide endmills, ground ball-screws, TIG tungsten electrodes). | Every ordered SKU is logged on the **Legacy Dependency Register ($D_t$)** with mass (`mg`) and spend (`minor_units`). High-frequency SKUs automatically trigger `Scenario Theta` (metallurgy/foundry) import-substitution bounties. |
| **`L7-ALPHA-SILICON-02` (Electronics & Retrofit BOM Adapter)** | Semiconductor & open-PCB distributors (e.g., DigiKey, Mouser, LCSC, or national component distributors). | **Outbound Extractive/Transitional (`ProcurementIntent`):** Procures RISC-V MCUs (`ESP32-C6` / `RP2350` / `GD32V`), SiC MOSFETs, optocouplers, and MEMS triaxial accelerometers (`ADXL355` / `IIS3DWB`) used to manufacture **Stage II Right-to-Repair Hybrid Retrofit Kits**. | Prioritizes multi-vendor pin-compatible footprints so no single vendor choke-point can stall Stage II appliance liberation. |
| **`L7-ALPHA-SURPLUS-03` (Capped Surplus CNC Job-Shop Bridge)** | External architectural millwork, custom CNC machining, or repair invoicing portal (`policy:commons_plus_l7_zero_bill`). | **Inbound Fiat Revenue (Capped Surplus Export):** Sells surplus daytime CNC/joinery capacity to external customers strictly to pay down legacy property taxes (`IPTU`), commercial electricity bills, or initial tool leases. | **Hard Automatic $\Phi_t = 0$ Shutoff:** `col-adversaryd` automatically disables external order intake the millisecond monthly Layer 7 fiat obligations + tax escrow hit `0 minor units` ($\Phi_t = 0$). |
| **`L7-ALPHA-BEACON-04` (Genesis Beacon & Sovereign Library Mirror)** | Stateless HTTPS reverse proxy / IPFS pinning gateway on legacy VPS infrastructure during Pathway B Genesis. | **Transitional Bootstrap (`NodeGenesisIntent`):** Serves *The Workshop Lens* HTML5 bundle until the local workshop DIN-rail / Mini-PC appliance comes online on `VLAN 30`. | Automatically demoted to a zero-key encrypted packet relay once local `col-kmsd` enclave ownership is established. |

---

## 2. Concrete REST / JSON Wire Payloads Across `l6_l7.sock` (`floats == []`)

### 2.1 Camouflaged Irreducible Leaf Procurement Request (`L7-ALPHA-IND-01`)
Notice how internal repairs (e.g., a Pathway 4 `R0_GUEST` wheelchair caster fork repair and a Stage II CNC spindle retrofit) are aggregated and scrubbed into a mundane wholesale B2B purchase order:
```json
{
  "adapterId": "L7-ALPHA-IND-01",
  "transportSocket": "/run/collective/l6_l7.sock",
  "camouflageProfile": "MUNDANE_WHOLESALE_MACHINE_SHOP_GPO_V50",
  "scrubbingAttestation": {
    "internalDidsStripped": true,
    "parentBlueprintTreeStripped": true,
    "endUseContextStripped": true
  },
  "purchaseOrderPayload": {
    "buyerLegalEntity": "Cascadia Maker & Repair Cooperative Inc. (Subchapter T) / Cooperativa de Manutenção Industrial Alfa Ltda.",
    "currencyIso4217": "USD",
    "totalOrderAmountMinorUnits": 18450,
    "lineItems": [
      {
        "genericSku": "ISO-608ZZ-C3-STEEL-BEARING",
        "description": "Deep Groove Ball Bearing 8000um Bore x 22000um OD x 7000um Width",
        "quantityCount": 50,
        "unitPriceMinorUnits": 145,
        "loggedDependencyScoreDeltaBp": 12
      },
      {
        "genericSku": "CARBIDE-ENDMILL-6000UM-3FLUTE",
        "description": "Solid Carbide Endmill 6000um Shank AlTiN Coated",
        "quantityCount": 10,
        "unitPriceMinorUnits": 1120,
        "loggedDependencyScoreDeltaBp": 18
      }
    ]
  }
}
```

### 2.2 Capped Surplus CNC Export with Automatic $\Phi_t = 0$ Shutoff (`L7-ALPHA-SURPLUS-03`)
```json
{
  "adapterId": "L7-ALPHA-SURPLUS-03",
  "policyBinding": "policy:commons_plus_l7_zero_bill",
  "monthlyFiatObligationsStatus": {
    "propertyTaxEscrowTargetMinorUnits": 45000,
    "gridElectricityBillMinorUnits": 22000,
    "industrialLeafProcurementBudgetMinorUnits": 33000,
    "totalMonthlyObligationTargetMinorUnits": 100000,
    "collectedToDateMinorUnits": 100000,
    "remainingFiatDeficitPhiTMinorUnits": 0
  },
  "gateDecision": {
    "externalCommercialIntakeOpen": false,
    "shutoffReason": "PHI_T_ZERO_REACHED_AUTOMATIC_COMMONS_REVERSION",
    "workcellReallocation": "10000_BP_DEDICATED_TO_COMMONS_AND_R0_PERSONAL_SLOTS"
  }
}
```

---

## 3. The 3-Stage Hardware Fleet Progression & Right-to-Repair Liberation (`CCI-6`)

Scenario Alpha is the **engine room of hardware liberation** for the entire settlement: it eliminates the four structural penalties of **Stage I Scavenged Layer 7 Hardware** (proprietary cloud-tethered CNCs, DRM-locked 3D printers, and smart appliances that phone home, brick on firmware updates, hide diagnostic error codes, and fail catastrophically without warning) across three concrete stages:

| Hardware Stage | Controller, Sensors & Firmware Architecture | Telemetry, Maintenance & Dependency Profile ($D_t$) |
| :--- | :--- | :--- |
| **Stage I: Scavenged Layer 7 Appliance / Machine** | Stock proprietary OEM control board (cloud-tethered or closed firmware), isolated on a zero-WAN quarantine VLAN (`VLAN 66`) with a clamp-on CT current sensor (`mW`) and external safety contactor. | **Transitional Penalty State:** Zero internal bearing visibility; maintenance is reactive; high risk of OEM DRM lockout. Flagged as top priority in the workshop's Stage II Retrofit Queue. |
| **Stage II: Right-to-Repair Hybrid Retrofit (`ProofOfStewardshipRetrofitRecordV50`)** | Original heavy iron/cast-aluminum mechanical frame is retained, while the proprietary OEM brain is excised and replaced by an **Open RISC-V `GRBL`/`LinuxCNC` Controller Kit** fabricated on Domain A's Retrofit Bench, wired to `< 5 ms` optical endstops, an `NR-12`/`OSHA` dual-channel safety relay, and an external **MEMS Triaxial Accelerometer (`ADXL355` / `IIS3DWB`)** bolted to the spindle or motor bearing block. | **Sovereign Control + Onboarding Engine:** Eliminates cloud DRM and vendor lock-in ($D_t$ reduced by $> 65\%$). Every Stage II retrofit completed by a `TIER_1` apprentice under a `TIER_2+` mentor mints a `ProofOfStewardshipRetrofitRecordV50` and awards initial stewardship reputation $\Delta R_i(t)$ from zero. |
| **Stage III: Native Open-Spec Machine (**Zero-Stat Liberation**)** | Built from scratch or modular open castings (`Scenario Theta` + `Scenario Alpha`) using standard ISO metric bearings (`608ZZ`, `6204`, `7205`), metric ball-screws, open-winding brushless motors, and integrated **Continuous Harmonic Bearing Wear Streaming (`ug_rms` FFT)**. | **Zero-Stat Liberation:** When bearing harmonic vibration crosses `1,500,000 ug_rms`, *The Workshop Lens* schedules a routine **5-minute predictive bearing swap** between jobs—eliminating emergency unscheduled machine breakdowns altogether. |

---

## 4. Dual-Jurisdiction Defensive Legal & Safety Carapaces (US/Global & Brazil)

To protect neighborhood tool libraries, Repair Cafés, and multi-bay fabrication guilds from regulatory harassment, liability traps, or OEM intellectual-property intimidation, Scenario Alpha wraps its physical operations in a tripartite legal and safety carapace:

| Operational Layer | US / Global Carapace | Brazilian & Lusophone Carapace (`PT-BR`) |
| :--- | :--- | :--- |
| **1. Domain B Neighborhood Tool Library & Repair Café ($N_p$ & `R0_GUEST`)** | **Unincorporated Nonprofit Association (`UUNAA Section 6`) & Statutory Right-to-Repair Exemptions:** Private member-to-member tool sharing and gratuitous community repair sanctuary under Good Samaritan / non-commercial mutual-aid shields. | **Comodato Gratuito (Arts. 579 a 585 do Código Civil — Lei 10.406/2002) & Associação Civil (Art. 5º, XVIII da CF/88):** Empréstimo gratuito de coisas não fungíveis entre associados e mutirão de assistência comunitária sem natureza mercantil (`ICMS`/`ISS` isentos no ato não-mercantil). |
| **2. Domain A Multi-Bay Fabrication & Retrofit Guild ($N_s$)** | **Worker / Producer Cooperative (`IRC Subchapter T`) + `OSHA 1910.212` Machine Guarding Compliance:** Hardware dual-key interlocks (`Pillar II BBS+`) and `< 5 ms` E-Stop contactors exceed statutory machine-guarding standards. | **Ato Cooperativo (Lei 5.764/1971 Art. 79 e Lei 12.690/2012) + Conformidade Integral `NR-10` e `NR-12`:** Os intertravamentos criptográficos de dupla chave (`Cenário Capa`), relés de segurança de duplo canal (`< 5 ms`) e exaustão monitorada de particulados cumprem e superam os requisitos técnicos de segurança em máquinas e equipamentos (`NR-12`). |
| **3. Physical Workshop Land, Heavy Iron & Tool Endowment** | **Community Land Trust (`CLT`) & Perpetual Purpose Trust (`PPT`):** Holds land, heavy CNCs, and the Tool Library inventory under an anti-enclosure covenant (enforced at Gate 2 of `NodeDecommissionIntent`). | **Termo Territorial Coletivo (`TTC — Lei 13.465/2017`) & Patrimônio de Afetação Inalienável:** Blinda o galpão, o maquinário pesado e o acervo da Biblioteca de Ferramentas contra especulação imobiliária ou apropriação privada em caso de dissolução do nó. |


---

## 5. `v3.5` Stage I Hardware Bill of Materials (Predictive Spindle Watch, HEPA Cyclone, Offcut Crib & Tool-Library Console)

All Stage I shop-floor instrumentation in Scenario Alpha is rugged, open-schematic, locally maintainable, and physically enforces air quality, vibration safety, and acoustic civility:

| Subsystem | Stage I Open/COTS Hardware | Key Safety / Circular Spec | Boundary |
| :--- | :--- | :--- | :--- |
| **Predictive Spindle Bearing Watch** | `IIS3DWB` 3-axis MEMS vibration sensor bolted to spindle housing + local integer RMS DSP + DIN contactor relay | Triggers safe retract and maintenance lock if vibration exceeds `1,800,000 ug_rms` (`FAB-01`) | CNC / Lathe Bay (`R2`) |
| **HEPA Cyclone Dust Extraction Node** | `SPS30` optical PM2.5 particulate sensor + two-stage steel cyclone + H13 HEPA cartridge blower + automatic blast gates | Holds shop air `<= 50 ug/m^3` (`bayDustMaxUgPerM3 <= 50`) with automated blower boost (`FAB-02`) | Wood / Composite Bay (`R2`) |
| **Offline *Workshop Crib Console*** | Dust-sealed 10.3" E-Ink terminal + `ATECC608A` NFC tool-library dock + local RISC-V/ARM host + barcode/QR offcut scanner | Serves `/l6/alpha/workshop-crib-console`, `0 BCC` tool checkout, `>= 1,500 bp` `R0` slot booking, and 72h ethical veto queue | Shop Entry (`R2`) |
| **Indexed Offcut Crib & Metrology Rack** | Cantilever sheet/bar rack with stenciled bin IDs + optical thickness gauge + open-hardware BOM label printer | Enforces `offcutSalvagePriorityEnabled == true` and `>= 8,500 bp` material yield across parametric cuts | Crib Bay (`R2`) |
| **Modality 6 Kiln & Bio-Fiber Press Controller** | Dual Type-K thermocouple kiln controller + SSR interlock + mechanical thermal fuse + electric hydraulic bio-fiber press | Safely fires `Chi` borosilicate glass, `Gamma`/`Zeta` ceramics, and living-fiber composites within `<= 4,500,000 mW` bay ceiling | Kiln Alcove (`R2`) |

---

## 6. Québec (`FR-CA`) Right-to-Repair (*Loi 29*), Industrial Safety, Maker Co-op & Privacy Carapace

In Québec, Scenario Alpha locks its right-to-repair, anti-obsolescence, shop-floor safety, and zero-fee tool-library invariants into statutory Layer 7 instruments maintained via `Scenario Epsilon`:

1. **Statutory Right-to-Repair & Anti-Obsolescence (**Loi 29**, `RLRQ c. P-40.1`):** Québec's groundbreaking **Loi 29** (*Loi protégeant les consommateurs contre l'obsolescence programmée et favorisant la durabilité, la réparabilité et l'entretien des biens*, amending the *Loi sur la protection du consommateur*, `RLRQ c. P-40.1`) directly backs Scenario Alpha's *Kintsugi* repair-first ethic (`kintsugiRepairFirstEnabled == true`), `weaponsAndPlannedObsolescenceBanned == true`, and `rightToRepairOpenSchematicRequired == true`—compelling spare-parts availability, repair documentation, and standard-tool serviceability against proprietary manufacturer lock-in.
2. **Shop Dust, Noise & Machine Safety (`CNESST` / `RSST` `RLRQ c. S-2.1, r. 13`):** Dust extraction (`<= 50 ug/m^3` HEPA), predictive bearing lockouts (`<= 1,800,000 ug_rms`), lockout-tagout (*cadenassage*), and acoustic ceilings (`<= 850 cB` day) meet and exceed Québec's *Règlement sur la santé et la sécurité du travail (`RSST`)* enforced by the *CNESST*.
3. **Non-Profit Tool-Library & Maker Co-op Shield (`RLRQ c. C-67.2`):** Tool-library lending (`toolLibraryRentalFeeBcc == 0`) and community fabrication bays operate legally as a non-profit *Coopérative de solidarité* (`RLRQ c. C-67.2`) or OBNL *Atelier communautaire* with mutualized civil liability waivers and clear open-source hardware licensing (`CERN-OHL-S-v2` / `GPLv3`).
4. **Electrical & Kiln Code Compliance (`CSA C22.1`):** High-draw `<= 4.5 kW` bay circuits, kiln SSR interlocks, and ground-fault protection conform to the *Code de construction du Québec — Chapitre V Électricité* (`CSA C22.1`).
5. **Personal `R0` Creative Privacy (*Loi 25*):** Protects personal hobby project files and tool borrowing histories from profiling or third-party disclosure under Québec's *Loi 25* (`RLRQ c. P-39.1`).

---

## 7. Real-World Fabrication & Tool-Library Operational Runbooks (`FAB-01`–`FAB-06`)

### `FAB-01` — Spindle Bearing Vibration Exceeds `1,800,000 ug_rms` Mid-Batch
1. **Trigger:** The `IIS3DWB` spindle sensor logs `1,940,000 ug_rms > 1,800,000` during a hardwood CNC pass.
2. **Automated Action:** Controller commands a clean Z-axis safe retract, stops the spindle cleanly without snapping the bit, emits `SCHEMA_VIOLATION_SHOP_SAFETY_OR_DUST_ENVELOPE`, and locks out heavy roughing cycles on `/l6/alpha/workshop-crib-console`.
3. **Steward Recovery:** Maintenance stewards swap the spindle angular-contact bearings from crib spares, run a 60-second idle spin test (`<= 900,000 ug_rms`), and clear the maintenance latch.

### `FAB-02` — PM2.5 Shop Dust Exceeds `50 ug/m^3` or `Delta` Priority `950` Nap Shield Fires
1. **Trigger:** `SPS30` detects `58 ug/m^3` during MDF/hardwood sanding, OR `Scenario Delta` engages its Priority `950` nap-window acoustic shield.
2. **Automated Action:** On dust excursion, the cyclone HEPA extractor ramps to 100% and pauses dust-generating routers until air drops `<= 35 ug/m^3`; on `Delta` nap preemption, `Zeta`'s Enveloping Node Hypervisor pauses loud spindle bays while keeping silent hand-tool and 3D-printer bays open.
3. **Recovery:** Stewards shake down the cyclone bin, inspect the HEPA pre-filter, and resume noisy passes once the nap window clears.

### `FAB-03` — 72-Hour Ethical Design Veto Raised Against Dual-Use / Surveillance / Planned-Obsolescence Blueprint
1. **Trigger:** Any participant flags a newly submitted parametric BOM as weaponizable, covert surveillance hardware, or deliberately sealed/glued against repair.
2. **Automated Action:** The blueprint enters a mandatory `>= 259,200 s` (`72 h`) fabrication freeze (`ethicalVetoWindowMinS >= 259200`).
3. **Resolution:** If peer review confirms weaponization or intentional unrepairability, SHACL permanently rejects the artifact with `SCHEMA_VIOLATION_WEAPONS_OR_PLANNED_OBSOLESCENCE`; if repairability is fixable, the author replaces glue/proprietary fasteners with modular screws/joinery (*Loi 29* compliant) and resubmits.

### `FAB-04` — Non-Member Crisis Wheelchair / Mobility-Aid / Stove Repair Walk-In (`R0_GUEST`)
1. **Trigger:** A neighbor without prior membership arrives with a broken wheelchair brake lever, walker joint, or winter stove latch.
2. **Automated Action:** Issues `AnonymousRepairSanctuaryTicketV50` (`anonymousRepairSanctuaryFeeBcc == 0`), bumping the repair to the front of the *Kintsugi* bench and pulling matching aluminum/steel remnants from the offcut crib with zero intake interrogation.
3. **Completion:** The mobility aid or appliance returns to safe service the same afternoon with open repair notes for future upkeep.

### `FAB-05` — Offcut Crib First-Fit Nesting & Modality 6 Kiln / Living-Fiber Circular Batch
1. **Trigger:** A neighborhood team schedules production of 6 *Kigumi* pantry shelves (`Gamma`), borosilicate assay vials (`Chi`), and mycelium/hemp planters.
2. **Automated Action:** The parametric composer matches 70% of parts to indexed crib remnants first (`offcutSalvagePriorityEnabled == true`), logs `9,000 bp >= 8,500 bp` material yield, and batches ceramic/glass kiln firing to share thermal ramp energy (`glassCeramicBioFiberLoopActive == true`).
3. **Completion:** Remaining offcuts `>= 400 cm^2` are stenciled back into the crib; sawdust goes directly to `Scenario Mu`/`Zeta` biochar composting vaults.

### `FAB-06` — Attempt to Charge Tool-Library Late Fees or Abolish the `>= 1,500 bp` Personal `R0` Hobby Reserve
1. **Trigger:** A scheduling proposal tries to introduce late-return fines (`toolLibraryRentalFeeBcc > 0`) or consume 100% of weekly bay hours for civic production, cutting personal creative `R0` slots below `1,500 bp`.
2. **Automated Action:** SHACL validation (`alpha:ConvivialFabAndToolLibraryShape`) halts the commit immediately with `SCHEMA_VIOLATION_WEAPONS_OR_PLANNED_OBSOLESCENCE`.
3. **Resolution:** Tool lending remains `0 BCC` (handled via friendly neighbor reminder nudges from `Scenario Psi`), and at least `15%` (`>= 1,500 bp`) of weekly shop time remains protected for joyful, unscheduled personal `R0` tinkering and art (`Revel` bridge).

### `FAB-07` — ***Circuitbench*** Salvage & Resurrection of a Failed Legacy Inverter / Controller Board (`Mu` $\to$ `Iota` $\to$ `Alpha`)
1. **Trigger:** A legacy solar MPPT inverter or appliance controller fails with a burnt MOSFET stage and delaminated proprietary PCB (`BIOME-04`/`08`).
2. **Automated Action:** Stewards route the retired board through `Scenario Mu`'s isolated pre-RoHS hot-plate/hot-air desoldering hood (`PM2.5 <= 15 ug/m^3`), harvest intact power MOSFETs, inductors, optocouplers, and screw terminals, and run automated `Scenario Iota` LCR/ESR/curve-tracer binning (`muSalvageYieldMinBp >= 7000`). `/l6/alpha/circuitbench` mills a chemical-free `>= 250 um` replacement carrier PCB on the dry CNC isolation mill (`heavyMetalEffluentUg == 0`), populates verified parts using `Theta` recycled lead-free `SAC305` solder (`<= 500 ppm` Pb), and logs open *Loi 29* repair schematics.
3. **Completion:** The resurrected controller returns to `Scenario Beta` or `Scenario Gamma` service with a socketed `>= 20`-year repairable carrier and zero chemical etchant waste.

### `FAB-08` — ***Circuitbench*** Fabrication of a Harsh-Climate `Zero` Carrier, Guest RFID Drive, or `Rho` `VLAN 40` Optical Diode (`BIOME-07`/`08`/`12`)
1. **Trigger:** A coastal (`BIOME-07`), arid (`BIOME-08`), or equatorial (`BIOME-12`) node requests replacement `Scenario Zero` `<= 12 W` carrier boards, `Zeta v3.6` portable RFID guest-access drives, `Zeta v3.6` Layer 2 strike controllers, or `Rho` `VLAN 40` unidirectional optical data diodes.
2. **Automated Action:** Before assembly, incoming Tier-2 Planetary Commons silicon modules (`sub28nmSiliconHonestPlanetaryCommonsFlag == true`) undergo `Scenario Rho` RF-chamber, optical-microscope, and idle-current power-signature screening (`rhoHardwareImplantScreeningVerified == true`) to ensure zero unauthorized silicon backdoors or rogue RF implants. Verified boards receive removable acrylic/silicone `IP65` conformal coating (`harshClimateIp65ConformalCoatingSupported == true`) and `Theta` `C65500` marine silicon-bronze terminal lugs.
3. **Completion:** Any module showing anomalous RF emission or undocumented pins is quarantined (`ERR_CIRCUITBENCH_IMPLANT_SCREENING_MISSING`); passing boards are signed onto `/l6/alpha/circuitbench` and dispatched via `Scenario Beta` with spare socketed passives and cold-spare compute cards.

### `FAB-09` — ***Powerbench*** Rewinding a Burnt `Scenario Beta` EV Cargo-Trike Traction Motor & Micro-Hydro Alternator (`Mu` $\to$ `Theta` $\to$ `Alpha` $\to$ `Beta`)
1. **Trigger:** A `Scenario Beta` electric cargo-trike traction hub motor or `BIOME-06`/`11` micro-hydro alternator suffers phase insulation breakdown after years of heavy load.
2. **Automated Action:** Stewards strip the burnt winding at `Scenario Mu` (zero open-pit burning—mechanical stripping + copper recovery), draw and anneal replacement magnet wire (`muRecycledCopperWindingRatioBp >= 7000`, `8,400 bp` nominal) via `Scenario Theta`, rewind the intact laminated silicon-steel stator on `/l6/alpha/powerbench`, bake solvent-free Class-F/H varnish under HEPA/carbon capture (`PM2.5 <= 15 ug/m^3`), and verify `>= 100 MOhm` phase-to-frame insulation (`250 MOhm` actual) plus phase balance under `k >= 2` buddy lockout (`Iota`).
3. **Completion:** The rewound traction motor returns to `Scenario Beta` electric fleet service paired with a new `Circuitbench` socketed motor controller and `Theta` `C65500` marine phase lugs—avoiding full motor replacement.

### `FAB-10` — ***Powerbench*** Fabricating a Dry-Type Isolation Transformer, Modality 6 Porcelain Insulators & `< 5 ms` Mechanical Red-Lever Switchgear (`Upsilon` / `Xi` / `Zeta`)
1. **Trigger:** A `BIOME-07`/`08`/`10` node builds an `Upsilon` black-start transfer panel or `Xi`/`Zeta` Open-Building Track 2 distribution bay requiring zero-oil transformers, heatproof standoffs, heavy busbars, and labeled wiring looms (`CSA C22.1` / `NBR 5410`).
2. **Automated Action:** Alpha's Modality 6 kiln fires glazed porcelain standoffs and fuse bases (`modality6CeramicInsulatorSupported == true`); the winding bay builds an air-cooled dry-type isolation transformer (`toxicDielectricOilBanned == true`, `pottedUnserviceableCoilBanned == true`); machinists fabricate recycled copper busbars and assemble a spring-loaded mechanical Red-Lever air-gap disconnect (`mechanicalRedLeverTripMaxMs == 4 < 5`, `zeroSoftwareInTripPathVerified == true`). Two stewards (`k >= 2`) lock out the test bay and run `Iota` Megger (`>= 100 MOhm`) and hi-pot clearance tests while certifying labeled conduit-routed crimp-and-bolt looms (`conduitServiceableWiringLoomRequired == true`), explicitly routing any `> 1 kV` utility-intertie breakers to Tier-2 regional `Epsilon`/`BIOME-04` compliance (`over1kvAndSinteredMagnetHonestTier2Flag == true`).
3. **Completion:** The dry-type switchgear and wiring looms ship via `Scenario Beta` with rag-paper wiring maps (`Iota`) and zero software dependency in life-safety trip paths.

### `FAB-11` — ***Cellbench*** Rebuilding a Retired `Beta` EV `LiFePO4` Pack into a Stationary `Upsilon` Black-Start Bank (`Mu` $\to$ `Iota` $\to$ `Alpha` $\to$ `Upsilon`)
1. **Trigger:** A `Scenario Beta` utility EV `LiFePO4` traction pack drops to `7,600 bp` (`76%`) SoH—below the `8,000 bp` mobile-traction floor but strong for `10+` additional years of stationary service (`BIOME-08`/`10`/`11`).
2. **Automated Action:** Stewards discharge the pack safely under the HEPA/carbon hood (`PM2.5 <= 15 ug/m^3`), unbolt the `Theta` compression busbars (`gluedOrPottedBatteryPackBanned == true`), and grade every cell on `Iota`'s 4-wire IR and capacity bench (`7,600 bp >= 6,500 bp`, series IR spread `350 bp <= 500 bp`). Matching cells are bolted into a stationary rack separated by Alpha Modality 6 ceramic thermal barriers (`modality6CeramicThermalBarrierRequired == true`), wired to a ***Circuitbench*** open BMS (`packHardThermalCutoffMaxMk <= 328150` / `55.0 °C`) and a ***Powerbench*** `< 5 ms` mechanical contactor, and paired with non-chemical hydronic/gravity storage (`nonChemicalStoragePairingEnabled == true`).
3. **Completion:** The rebuilt bank enters `Scenario Upsilon` black-start service while the few outlier cells `< 6,500 bp` route to sealed `Mu` black-mass recovery (`batteryLandfillMassUg == 0`).

### `FAB-12` — ***Cellbench*** Blocking Salvaged High-Cobalt NMC Cells from Residential `R0`/`R1` & Commissioning Cold-Climate `Na-ion` Packs (`BIOME-10`/`11`)
1. **Trigger:** A salvage intake brings retired high-cobalt NMC laptop/scooter cells proposed for an apartment `BIOME-01`/`10` residential corridor backup, alongside a winter request for `-25 °C` outdoor microgrid storage.
2. **Automated Action:** `/l6/alpha/cellbench` hard-rejects residential NMC placement (`ERR_CELLBENCH_NMC_RESIDENTIAL_BANNED`), routing intact legacy NMC strictly to detached outdoor fire-vault bays (or directly to `Mu` black-mass recovery if swelled/degraded). For the `-25 °C` `BIOME-10`/`11` winter bank, stewards assemble bolted **Sodium-Ion (`Na-ion`)** cells (`thermalRunawaySafeChemistryDefault == true`) with Modality 6 ceramic barriers and explicitly log virgin cell synthesis as Tier-2 regional supply (`virginCellSynthesisHonestTier2Flag == true`).
3. **Completion:** Zero high-risk NMC thermal-runaway inventory enters sleeping `R0`/`R1` spaces, winter storage stays resilient without heavy self-heating drain, and zero battery mass reaches landfill.
