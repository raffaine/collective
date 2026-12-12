# Biome Playbook `BIOME-04`: Adaptive Commercial / Post-Industrial Brownfield & Maker District × `NBIOME-06`/`07` (`v3.5`)

* **Canonical Pair:** `BIOME-04` (*Clear-Span Post-Industrial Warehouse, Vacant Strip Mall & Heavy Maker Guild Hall*) × `NBIOME-06`/`07` (*Temperate Broadleaf / Maritime Industrial Corridor* — reference anchor: **2,400 m² clear-span steel-truss warehouse**, `3-phase` `380/480 V` bus, `150` daytime guild artisans/apprentices + `12` zero-step caretaker/sanctuary mezzanine suites, serving as the heavy industrial backbone for peered `BIOME-01`, `BIOME-02`, and `BIOME-10` urban neighborhoods)
* **Governance Authority Mode:** `STANDARD_NODE_VI_1_PLUS_R` ($N_s > R_i(t) + 2$, `fpicAncestralOptInOnlyVerified == false`)
* **Peered Biomes Required for Full Closure:** `BIOME-01`/`02`/`10` (urban residential neighborhoods offloading heavy fabrication & WEEE mining here), `BIOME-05`/`11` (raw timber, natural fibers, and agricultural crops arriving via `Beta` electric freight/rail)
* **Locales:** **EN (Canonical)** · [🇧🇷 PT-BR](./bra/BIOME-04_brownfield_maker.md) · [🇨🇦 FR-CA](./qc/BIOME-04_brownfield_maker.md)
* **Active `v3.5` Consoles:** `/l6/alpha/workshop-crib-console`, `/l6/kappa/guildmark-bench-console`, `/l6/theta/foundry-safety-console`, `/l6/mu/urban-mining-console`, `/l6/nu/textile-loom-console`, `/l6/chi/compounding-assay-console`, `/l6/epsilon/coworking-carapace-console`, `/l6/beta/depot-totem-console`

---

## 1. Closed-World `BiomeAdaptationProfileV50` Overlay (JSON-LD, Pure 64-Bit Integer SI)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:biome-profile:biome04-nbiome06-brownfield:v35",
  "@type": "col:BiomeAdaptationProfileV50",
  "col:humanBiomeId": "BIOME-04",
  "col:naturalBiomeId": "NBIOME-06",
  "col:secondaryNaturalBiomeId": "NBIOME-07",
  "col:governanceAuthorityMode": "STANDARD_NODE_VI_1_PLUS_R",
  "col:targetDaytimeArtisanCount": 150,
  "col:caretakerSanctuarySuitesCount": 12,
  "col:warehouseFloorAreaM2": 2400,
  "col:threePhaseBusVoltageV": 480,
  "col:maxFloorSlabLoadMgPerM2": 2500000000,
  "col:dayAcousticCeilingCb": 850,
  "col:nightAcousticCeilingCb": 500,
  "col:ambientDesignTempMinMk": 253150,
  "col:ambientDesignTempMaxMk": 308150,
  "col:waterAutonomyFloorMlPerPersonDay": 25000,
  "col:roofRainwaterProcessCisternL": 120000,
  "col:blackoutLifelineBatteryWh": 160000,
  "col:wbgtOutdoorShiftInversionRequired": false,
  "col:marineCorrosionOrIp65SealingRequired": true,
  "col:permafrostOrFloodPulseElevationMm": 0,
  "col:fpicAncestralOptInOnlyVerified": false,
  "col:peeredBiomeIds": [
    "BIOME-01",
    "BIOME-02",
    "BIOME-05",
    "BIOME-10"
  ],
  "col:attachedLensIds": [
    "LENS-KAPPA-GUILDMARK",
    "LENS-XI-KINTSUGI",
    "LENS-BETA-ETA-WELLSPRING",
    "LENS-TAU-WAYSTATION",
    "LENS-PI-POLYCENTRIC-GUILD",
    "LENS-CHI-CLINICAL-ASSAY"
  ],
  "col:attachedConsoleRoutes": [
    "/l6/alpha/workshop-crib-console",
    "/l6/kappa/guildmark-bench-console",
    "/l6/beta/depot-totem-console",
    "/l6/zeta/vestibule-bathhouse-console",
    "/l6/tau/waystation"
  ],
  "col:franchisePackageCid": "urn:cid:bafkreibiome04nbiome06brownfieldv35"
}
```

---

## 2. Spatial Allocation & Five Metabolic Flows (Exact 64-Bit Integer Budgets)

Post-industrial brownfield halls have **massive reinforced ground slabs (`2,500 kg/m²`)**, high bays, and `3-phase` `380–480 V` power—absorbing all heavy noise (`<= 850 cB` day) and particulate work that urban apartments (`BIOME-01`/`02`/`10`) cannot safely host, while remediating legacy concrete heat-islands and contaminated yard soils:

1. **People (`Kappa`, `Pi`, `Epsilon`, `Zeta`, `Sigma`, `Tau` *Waystation*):**
   * **Polycentric Guild Hall (`Pi` + `Kappa`):** Divided into 6 acoustically zoned bays—`Alpha` CNC/wood/Modality-6 kiln (`>= 1,500 bp` personal `R0` bench reserve, `>= 8,500 bp` offcut yield), `Theta` induction foundry, `Mu` urban mining & e-waste disassembly, `Nu` Jacquard looms & shoe-last repair, `Chi` cleanroom compounding/HPLC assay bay, and `Epsilon` cooperative legal/coworking office. Every hazardous machine enforces `<= 200 cm` UWB/BLE dual-key mentor tethers (`<= 50 ms` cutoff, `APPR-01`) and `3-of-3` blind *Guildmark* juries (`APPR-03`).
   * **Caretaker & Safe-Harbor Mezzanine (`Zeta`):** `12` acoustically decoupled mezzanine suites (`2` standing refuge suites = `1,666 bp >= 500 bp`, `R0_INTERIOR_DARK`) house night stewards and crisis refugees (`SHLT-02`) with a ground-floor `Zeta` bathhouse/sauna running on foundry waste heat.
2. **Things & Circular Manufacturing (`Alpha`, `Theta`, `Mu`, `Nu`, `Chi`):**
   * **Urban Mining $\to$ Foundry $\to$ Offcut Crib Loop:** Broken legacy appliances arriving from `BIOME-01`/`02`/`10` via `Beta` electric cargo-vans enter `Mu` disassembly (copper windings, aluminum frames, 18650/LiFePO4 cells, NEMA motors), flow straight into `Theta` induction remelting or `Alpha` *Kintsugi* refurbishment (`Loi 29` open schematics, 72h ethical veto `>= 259,200 s`, `FAB-03`), and return to neighborhoods at `0 BCC` rental/access (`toolLibraryRentalFeeBcc == 0`).
   * **Sealed Brownfield Cap & Raised Edible Canteen:** No root crops are planted directly in legacy heavy-metal yard soil; instead, phytoremediation willow/sunflower beds lock contaminated zones while a clean `Gamma` canteen serves `150` daytime makers (`0 BCC`, `>= 1,000 bp` `R0_GUEST`, `BBS+` allergen masks).
3. **Water (`Beta` *Wellspring*, `Zeta`, `Mu`):**
   * **`120,000 L` Process & Cooling Rainwater Cistern:** The `2,400 m²` clear-span metal roof captures `>= 2,000,000 L/yr` into `120,000 L` cisterns supplying closed-loop quench/cooling water for `Theta` foundries and `Nu` dye vats (zero contaminated runoff to storm sewers; heavy-metal wash water stays strictly in closed zero-liquid-discharge evaporators/precipitators).
4. **Data & Mesh (`Zero`, `Iota`, `Epsilon`, `Beta`):**
   * **Air-Gapped Sovereign Fab Core:** Hosts the district's `Zero` open-hardware CAD/CAM library, `Iota` *Socratic Tutor* open-source inference cluster (`openSourceModelPreferred == true`), and `Beta` `VLAN 40` transit/freight dispatch—keeping personal `R0` BKT workbooks (`Kappa`) 100% local.
5. **Exergy (`Beta`, `Theta`, `Alpha`, `Zeta`):**
   * **`180 kWp` Warehouse Roof PV + `160 kWh` LiFePO4 Peak-Shaver:** Clear-span roof hosts `180 kWp` PV tied to a `160,000 Wh` LiFePO4 bank (`>= 3,000 bp` = `48,000 Wh` blackout reserve) that shaves `Theta` induction furnace peaks, eliminates fossil diesel generators, and exports `+4,500 mK` furnace/server waste heat to the `Zeta` bathhouse and winter space heating.

---

## 3. Stage 1 $\to$ Stage 2 $\to$ Stage 3 Bootstrap Roadmap

* **Stage 1 (Months 1–6 — Shared Bay Lease & `Alpha`/`Mu` Tool Hub):** Three urban neighborhoods (`BIOME-01`/`02`/`10`) pool a single `400 m²` vacant industrial bay via `Epsilon`, install `SPS30` cyclone HEPA (`<= 50 ug/m^3`), `IIS3DWB` spindle watches (`<= 1,800,000 ug_rms`), and `/l6/alpha/workshop-crib-console`, and open a `0 BCC` *Kintsugi* repair & urban-mining intake.
* **Stage 2 (Months 6–24 — Full Six-Bay Guild Expansion & Roof Solar):** Scale across the full `2,400 m²` hall, bring online `Theta` induction casting, `Nu` looms, `Chi` cleanroom assay lab, `180 kWp` roof PV + `160 kWh` LiFePO4, and `Beta` daily electric milk-runs to surrounding urban blocks.
* **Stage 3 (Years 2–7 — Industrial `FUS` / Cooperative Ownership & `Pi` Federation):** Transition the warehouse title into a **Fiducie d'utilité sociale (`FUS`)** or *Coopérative de solidarité industrielle* (`RLRQ c. C-67.2`), permanently protecting productive civic floorplates from luxury condo conversion (`internalRentBcc == 0`).

---

## 4. Multi-Jurisdiction Statutory Carapace (`Scenario Epsilon`)

* **Québec (`FR-CA`):** Industrial zoning & environmental phase-I/II brownfield compliance (*MELCCFP* `RLRQ c. Q-2`), *CNESST* / *RSST* (`RLRQ c. S-2.1, r. 13`, dust `<= 50 ug/m^3`, lockout-tagout, `<= 200 cm` apprentice guarding), `CCQ` (`R-20`) & `PAMT` / `RAC` credential bridge, **Loi 29** right-to-repair (`RLRQ c. P-40.1`), `FUS` (`C.c.Q. art. 1270`), and *Loi 25* (`RLRQ c. P-39.1`).
* **Brazil (`PT-BR`):** *NR-12* machine safety & *NR-15* dust/noise compliance, *PNRS* (`Lei 12.305/2010`) reverse-logistics WEEE urban mining, *CETESB* / state brownfield remediation capping, *Cooperativa de Trabalho / Produção* (`Lei 12.690/2012`), and *LGPD* (`Lei 13.709/2018`).

---

## 5. Cross-Scenario Failure Runbooks (`B04-01`–`B04-03`)

### `B04-01` — Legacy Heavy-Metal / Hydrocarbon Soil Hotspot Uncovered During Yard Trenching
1. **Chain:** `Mu` Hazardous Containment $\to$ `Epsilon` *MELCCFP*/*CETESB* Protocol $\to$ `Gamma` Strict Cap.
2. **Response:** Work halts immediately; soil is sealed under impermeable clay/concrete cap (zero excavation dust dispersion), zero edible crops are planted in-ground, and certified phytoremediation beds + laboratory soil assays document containment transparently.

### `B04-02` — Simultaneous `Theta` Furnace & `Alpha` CNC Surge Trips `<= 50 ug/m^3` HEPA or `3-Phase` Peak Limit
1. **Chain:** `Alpha FAB-02` $\to$ `Theta` Furnace Interlock $\to$ `Beta` Peak-Shaving LiFePO4.
2. **Response:** Local energy hypervisor shifts `160 kWh` LiFePO4 discharge to cover the induction peak while cyclone HEPA ramps to 100%; non-urgent CNC roughing pauses automatically until PM2.5 returns `<= 35 ug/m^3` and roof PV recharges.

### `B04-03` — Municipal Tax Reassessment or Landlord Redevelopment Threatens Warehouse Displacement
1. **Chain:** `Epsilon` Non-Profit Co-op / `FUS` Carapace $\to$ `Pi` Regional Guild Solidarity $\to$ `Kappa` Public Civic Value Audit.
2. **Response:** `Epsilon` invokes municipal social-economy industrial-zone protections and property-tax exemptions for non-profit vocational/repair guilds (`RLRQ c. F-2.1` / civic utility designation), backed by peered `BIOME-01`/`02`/`10` neighborhoods exercising collective buyout into a permanent `FUS`.
