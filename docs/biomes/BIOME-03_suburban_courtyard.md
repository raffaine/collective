# Biome Playbook `BIOME-03`: Suburban Conceptual Lot & Courtyard Block × `NBIOME-06`/`08` (`v3.5`)

* **Canonical Pair:** `BIOME-03` (*Detached Suburban Tract Converted Into a Shared Courtyard Block — Reference Baseline*) × `NBIOME-06`/`08` (*Temperate Broadleaf / Prairie-Grassland* — reference anchor: **8-home fence-removed suburban courtyard block**, `~28` residents across eight `600 m²` lots = `4,800 m²` unified car-free interior green commons, four specialized two-car garages, zero-step accessory garden suites)
* **Governance Authority Mode:** `STANDARD_NODE_VI_1_PLUS_R` ($N_s > R_i(t) + 2$, `fpicAncestralOptInOnlyVerified == false`)
* **Peered Biomes Required for Full Closure:** `BIOME-04` (heavy `Theta` foundry & industrial machining), `BIOME-05` (regional grain, coppice timber & silvopasture via `Beta` cargo-trike loop)
* **Locales:** **EN (Canonical)** · [🇧🇷 PT-BR](./bra/BIOME-03_suburban_courtyard.md) · [🇨🇦 FR-CA](./qc/BIOME-03_suburban_courtyard.md)
* **Active `v3.5` Consoles:** `/l6/zeta/vestibule-bathhouse-console`, `/l6/gamma/hearth-pantry-console`, `/l6/delta/nursery-wayfinder-board`, `/l6/alpha/workshop-crib-console`, `/l6/beta/depot-totem-console`, `/l6/kappa/guildmark-bench-console`, `/l6/omicron/kinship-safeharbor-slate`, `/l6/tau/waystation`

---

## 1. Closed-World `BiomeAdaptationProfileV50` Overlay (JSON-LD, Pure 64-Bit Integer SI)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:biome-profile:biome03-nbiome06-courtyard:v35",
  "@type": "col:BiomeAdaptationProfileV50",
  "col:humanBiomeId": "BIOME-03",
  "col:naturalBiomeId": "NBIOME-06",
  "col:secondaryNaturalBiomeId": "NBIOME-08",
  "col:governanceAuthorityMode": "STANDARD_NODE_VI_1_PLUS_R",
  "col:targetResidentCount": 28,
  "col:residentialUnitsCount": 8,
  "col:unifiedCourtyardAreaM2": 4800,
  "col:specializedGaragesCount": 4,
  "col:maxFloorSlabLoadMgPerM2": 500000000,
  "col:dayAcousticCeilingCb": 550,
  "col:nightAcousticCeilingCb": 380,
  "col:ambientDesignTempMinMk": 253150,
  "col:ambientDesignTempMaxMk": 310150,
  "col:waterAutonomyFloorMlPerPersonDay": 30000,
  "col:subsurfaceCisternTotalL": 32000,
  "col:blackoutLifelineBatteryWh": 40000,
  "col:wbgtOutdoorShiftInversionRequired": false,
  "col:marineCorrosionOrIp65SealingRequired": false,
  "col:permafrostOrFloodPulseElevationMm": 0,
  "col:fpicAncestralOptInOnlyVerified": false,
  "col:peeredBiomeIds": [
    "BIOME-04",
    "BIOME-05"
  ],
  "col:attachedLensIds": [
    "LENS-ZETA-PORCHLIGHT",
    "LENS-XI-KINTSUGI",
    "LENS-DELTA-WAYFINDER",
    "LENS-OMICRON-KINDRED",
    "LENS-OMICRON-WILDKIN",
    "LENS-KAPPA-GUILDMARK",
    "LENS-BETA-ETA-WELLSPRING",
    "LENS-TAU-WAYSTATION"
  ],
  "col:attachedConsoleRoutes": [
    "/l6/zeta/vestibule-bathhouse-console",
    "/l6/gamma/hearth-pantry-console",
    "/l6/delta/nursery-wayfinder-board",
    "/l6/alpha/workshop-crib-console",
    "/l6/beta/depot-totem-console",
    "/l6/kappa/guildmark-bench-console",
    "/l6/omicron/kinship-safeharbor-slate",
    "/l6/tau/waystation"
  ],
  "col:franchisePackageCid": "urn:cid:bafkreibiome03nbiome06courtyardv35"
}
```

---

## 2. Spatial Allocation & Five Metabolic Flows (Exact 64-Bit Integer Budgets)

Suburban tracts suffer from car dependency, lawn water waste, and severe social isolation—yet removing interior backyard fences across 8 adjacent lots immediately creates a **`4,800 m²` car-free village courtyard** with ground-slab garages and full soil access, keeping street-facing bedrooms quiet (`300–380 cB`) and 100% **`R0_INTERIOR_DARK`**:

1. **People (`Zeta`, `Omicron`, `Delta`, `Phi`, `Kappa`, `Tau` *Waystation*):**
   * **Four Specialized Two-Car Garages (Zero Car Parking Inside the Courtyard):** Garage 1: `Gamma` communal hearth, sourdough oven & cold root larder; Garage 2: `Alpha` wood/CNC workshop + `0 BCC` tool library (`<= 850 cB` acoustic-baffled day, throttled during `Delta` Priority `950` naps) + `Kappa` *Guildmark* bench (`<= 200 cm` tether); Garage 3: `Nu` sewing/mending studio + `Delta` 2-adult NFC play-pod & *Wayfinder* youth pegboard (`CHLD-05`); Garage 4: `Zeta` cedar sauna (`358,150 mK`) & hydrotherapy bathhouse (`313,150 mK`).
   * **Accessory Garden Suites & Safe-Harbor:** Two zero-step accessory garden suites (`2` of `10` total living spaces = `2,000 bp >= 500 bp`) house elders (`Phi`) and `< 500 ms` standing safe-harbor guests (`SHLT-02`, `KIN-01`), while *Wildkin* double-gate latches (`KIN-05`) keep courtyard pets and children safely co-living.
2. **Things & Nourishment (`Gamma`, `Alpha`, `Nu`, `Eta`):**
   * **Lawn-to-Food Keyline Commons:** Converting `2,400 m²` of ornamental grass into Keyline raised beds, dwarf fruit-tree guilds, rotational duck/poultry micro-runs (`>= 35 d` rest, `humanEdibleGrainFedMg == 0`, `syntheticPesticideUg == 0`), and a `90-day` dry larder (`5,544,000 kcal` = `90+` days for `28` residents at `<= 1,200 bp` moisture) with `>= 1,000 bp` `R0_GUEST` open bowls (`FOOD-01`).
   * **Offcut Crib & Repair Hub:** Garage 2 maintains `>= 8,500 bp` offcut yield (`FAB-05`), `>= 1,500 bp` personal `R0` bench slots, and `0 BCC` tool lending for the entire block.
3. **Water (`Beta` *Wellspring*, `Zeta`, `Eta`):**
   * **Roof-to-Cistern & 72-Hour Subsurface Reed-Bed:** Eight house roofs (`~1,120 m²` catchment) feed `32,000 L` buried cisterns (`⌊32000000 / (28 * 30000)⌋ = 38 days` autonomy), while Garage 4 bathhouse copper `DWHR` recovers `>= 5,500 bp` drain heat and routes courtyard greywater through a `18,000 L` pore-volume subsurface gravel reed-bed (`>= 259,200 s` HRT, `Zeta` §5.2) into fruit-guild irrigation with `<= -25 Pa` biochar vaults (`SHLT-01`).
4. **Data & Mesh (`Zero`, `Iota`, `Epsilon`, `Beta`):**
   * **Buried Backyard Conduit LAN:** Single shared fiber line (`Epsilon`) runs through shallow backyard HDPE conduits linking all 4 specialized garage consoles (`/l6/*`), leaving every `R0` home interior dark and screenless; curbside `/l6/beta/depot-totem-console` runs `0 mW` Braille + `Piper TTS` + `VLAN 40` transit feed.
5. **Exergy (`Beta`, `Zeta`, `Alpha`):**
   * **Garage-Roof PV + `40 kWh` LiFePO4 Microgrid:** `24 kWp` solar across south-facing roofs feeds a shared `48 V` DC bus and `40,000 Wh` LiFePO4 bank (`>= 3,000 bp` = `12,000 Wh` blackout lifeline under `CSA C22.3` / `IEEE 1547`), replacing 8 redundant lawnmowers and 8 redundant fossil furnaces with shared heat-pump thermal loops and `Beta` electric cargo-trikes.

---

## 3. Stage 1 $\to$ Stage 2 $\to$ Stage 3 Bootstrap Roadmap

* **Stage 1 (Months 1–6 — Gate-in-the-Fence & Garage Tool Share):** Five friends (*Threshold* / *Waystation*) cut unlocked cedar pedestrian gates between adjoining fences (keeping legal lot lines intact), convert 1 garage into an `Alpha` `0 BCC` tool library + `Gamma` pantry co-op, and start 2-adult backyard `Delta` childcare swaps.
* **Stage 2 (Months 6–24 — Four-Garage Specialization & Backyard Greywater Commons):** Pool `24 kWp` solar + `40 kWh` LiFePO4 islanding (`Beta`), specialize all 4 garages (`Gamma`/`Alpha`/`Nu`+`Delta`/`Zeta`), build the subsurface `>= 259,200 s` wetland and zero-step elder garden suite (`Phi`).
* **Stage 3 (Years 2–7 — Mutual Easement / CLT Covenant & Bioregional Peering):** Bind the courtyard lots into a reciprocal conservation/courtyard easement or permanent `CLT` / `FUS` (`C.c.Q. art. 1270`), locking out speculative redevelopment (`internalRentBcc == 0`) and peering via `Beta` cargo-trikes with `BIOME-04`/`05`.

---

## 4. Multi-Jurisdiction Statutory Carapace (`Scenario Epsilon`)

* **Québec (`FR-CA` — Suburban Bungalow Ring Anchor):** Municipal *logement accessoire / bigénérationnel* bylaws for elder garden suites, `FUS` (`C.c.Q. art. 1270`) + *servitude de passage et d'usage commun* for fence-opened courtyards, *Q-2, r. 22* subsurface greywater beds, *Hydro-Québec* `CSA C22.3` net-metering, **Loi 29** (`RLRQ c. P-40.1`), and *Loi 25* (`RLRQ c. P-39.1`).
* **Brazil (`PT-BR`) & US/Global:** *Servidão de passagem* / reciprocal HOA covenant amendments protecting edible front/back gardens ("Right-to-Garden" statutes), *Lei 14.300/2022* shared solar, and *IEEE 1547* grid-interactive islanding.

---

## 5. Cross-Scenario Failure Runbooks (`B03-01`–`B03-03`)

### `B03-01` — Restrictive HOA or Municipal Bylaw Fines Front-Yard Edible Guilds or Backyard ADU
1. **Chain:** `Epsilon` Right-to-Garden Carapace $\to$ `Psi` Neighbor Diplomacy $\to$ `Gamma` Aesthetic Framing.
2. **Response:** `Gamma` frames street-side beds with neat native pollinator borders and tidy *Kigumi* trellises (shifting bulky compost/BSFL strictly behind the house line); `Epsilon` invokes provincial/state Right-to-Garden & accessory-dwelling statutes while inviting skeptical neighbors to harvest surplus figs and tomatoes (`0 BCC`).

### `B03-02` — Garage 2 CNC Router Noise Bleeds Into Garage 3 Nursery Nap Window (`Delta`)
1. **Chain:** `Delta CHLD-03` $\to$ `Alpha FAB-02` $\to$ `Zeta` Enveloping Hypervisor.
2. **Response:** Priority `950` nap dial (`<= 4,000 cB` nursery shield) pauses Garage 2's spindle contactor over the buried backyard LAN; Garage 2 shifts to hand-tool *Kigumi* joinery or silent 3D printing until naptime concludes.

### `B03-03` — Multi-Day Regional Storm Knocks Out Suburban Utility Grid & Water Pressure
1. **Chain:** `Beta TRNS-05` $\to$ `Zeta` Bathhouse Warmth $\to$ `Gamma FOOD-01` $\to$ `Upsilon`.
2. **Response:** The `40 kWh` LiFePO4 bank islands automatically (`>= 3,000 bp` reserved), `32,000 L` buried cisterns supply `38` days of filtered potable water via 24 V DC diaphragm pumps, and Garage 1 + Garage 4 become an open neighborhood warming and soup hub (`R0_GUEST`).
