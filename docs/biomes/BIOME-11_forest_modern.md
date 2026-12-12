# Biome Playbook `BIOME-11`: Forest Modern — Regenerative Forestry & Ex-Logging Town × `NBIOME-07`/`09`/`10` (`v3.5`)

* **Canonical Pair:** `BIOME-11` (*Forest Modern: Regenerative Forestry Settlement, Ex-Logging Sawmill Town & Headwater Sanctuary*) × `NBIOME-07`/`09`/`10` (*Temperate Rainforests, Boreal Taiga & Montane Conifer/Araucaria Headwaters* — reference anchor: **recovering ex-logging timber town**, `~350` resident stewards inside `4,500 ha` (`45,000,000 m²`) of watershed forest executing `ExLoggerRestorativeSilvicultureTrackIntent`, winter-dormancy `7–25 yr` coppice, solar timber/tonewood kilns, and `>= 8,000 bp` run-of-river micro-hydro)
* **Governance Authority Mode:** `STANDARD_NODE_VI_1_PLUS_R` ($N_s > R_i(t) + 2$, `fpicAncestralOptInOnlyVerified == false`)
* **Peered Biomes Required for Full Closure:** `BIOME-01`/`02`/`10` (urban demand for *Kigumi* structural beams & acoustic tonewood + winter hydro power exchange), `BIOME-04`/`08` (solar-refined `Theta` saw blades, bronze bearings & summer solar reciprocity), `BIOME-05`/`06` (bulk regional grain & legumes), `BIOME-12` (adjacent ancestral watershed respect under strict `FPIC`)
* **Locales:** **EN (Canonical)** · [🇧🇷 PT-BR](./bra/BIOME-11_forest_modern.md) · [🇨🇦 FR-CA](./qc/BIOME-11_forest_modern.md)
* **Active `v3.5` Consoles:** `/l6/eta/stillwater-console`, `/l6/xi/kigumi-kintsugi-console`, `/l6/kappa/guildmark-bench-console`, `/l6/mu/circular-yard`, `/l6/upsilon/refuge-blackstart-console`, `/l6/psi/triage-fission`, `/l6/tau/waystation`

---

## 1. Closed-World `BiomeAdaptationProfileV50` Overlay (JSON-LD, Pure 64-Bit Integer SI)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:biome-profile:biome11-nbiome07-forest-modern:v35",
  "@type": "col:BiomeAdaptationProfileV50",
  "col:humanBiomeId": "BIOME-11",
  "col:naturalBiomeId": "NBIOME-07",
  "col:secondaryNaturalBiomeId": "NBIOME-09",
  "col:tertiaryNaturalBiomeId": "NBIOME-10",
  "col:governanceAuthorityMode": "STANDARD_NODE_VI_1_PLUS_R",
  "col:targetResidentCount": 350,
  "col:parcelAreaM2": 45000000,
  "col:maxFloorSlabLoadMgPerM2": 1500000000,
  "col:dayAcousticCeilingCb": 680,
  "col:nightAcousticCeilingCb": 340,
  "col:ambientDesignTempMinMk": 238150,
  "col:ambientDesignTempMaxMk": 302150,
  "col:waterAutonomyFloorMlPerPersonDay": 40000,
  "col:ecologicalRiverWeirMinBp": 8000,
  "col:structuralTimberMaxMoistureBp": 1200,
  "col:tonewoodMaxMoistureBp": 800,
  "col:coppiceDormancyMaxRootTempMk": 278150,
  "col:cablewayGravityRegenMinBp": 5000,
  "col:blackoutLifelineBatteryWh": 220000,
  "col:wbgtOutdoorShiftInversionRequired": false,
  "col:marineCorrosionOrIp65SealingRequired": true,
  "col:permafrostOrFloodPulseElevationMm": 0,
  "col:fpicAncestralOptInOnlyVerified": false,
  "col:peeredBiomeIds": [
    "BIOME-01",
    "BIOME-04",
    "BIOME-05",
    "BIOME-06",
    "BIOME-08",
    "BIOME-10",
    "BIOME-12"
  ],
  "col:attachedLensIds": [
    "LENS-ETA-STILLWATER",
    "LENS-XI-KINTSUGI",
    "LENS-KAPPA-GUILDMARK",
    "LENS-UPSILON-REFUGE",
    "LENS-SIGMA-STEADY-LIGHT",
    "LENS-LAMBDA-REVEL",
    "LENS-TAU-WAYSTATION"
  ],
  "col:attachedConsoleRoutes": [
    "/l6/eta/stillwater-console",
    "/l6/xi/kigumi-kintsugi-console",
    "/l6/kappa/guildmark-bench-console",
    "/l6/mu/circular-yard",
    "/l6/upsilon/refuge-blackstart-console",
    "/l6/psi/triage-fission",
    "/l6/tau/waystation"
  ],
  "col:franchisePackageCid": "urn:cid:bafkreibiome11nbiome07forestmodernv35"
}
```

---

## 2. Spatial Allocation & Five Metabolic Flows (Exact 64-Bit Integer Budgets)

`BIOME-11` heals the economic and cultural trauma left when corporate clear-cut timber mills strip a watershed and walk away—transforming laid-off loggers into **Watershed Silviculturists, Mass-Timber Carpenters & Luthiers** across `45,000,000 m²` (`4,500 ha`):

1. **People & Just-Transition Craft Guilds (`Kappa`, `Eta`, `Chi`, `Sigma`, `Psi`, `Tau` *Waystation*):**
   * **`ExLoggerRestorativeSilvicultureTrackIntent` (`Kappa` *Guildmark*):** Former millwrights and fallers enter paid, dignified peer-apprenticeships in ecological thinning, *Kigumi* CNC/mortise joinery (`Xi`), acoustic instrument luthiery (`Lambda`), mycological assay (`Eta`), and mountain search-and-rescue/trauma stabilization (`Chi`) governed by `Sigma` cold-weather and chainsaw vibration limits (`<= 340 cB` town night floor; `>= 500 bp` standing refuge suites, `R0_INTERIOR_DARK`).
2. **Things, Dormancy Coppice & Solar Kilns (`Eta`, `Xi`, `Alpha`, `Beta`, `Lambda`):**
   * **Hard `ERR_MOTHER_TREE_SANCTUARY_VETO` + Winter-Dormancy Coppice (`7–25 yr`):** Old-growth **Mother-Tree Sanctuary Polygons** are cryptographically and statutorily locked (`0%` clear-cut). Selective coppice and invasive monoculture-plantation thinning occur strictly during winter dormancy (`coppiceDormancyMaxRootTempMk < 278150` / `< 5 °C` root-zone average), hauling logs downhill via **gravity-regenerative electric cableways (`5,000–6,500 bp` net energy recovery)** or electric log-rail to the repurposed sawmill (`<= 1,500 kg/m²` slab, `680 cB` day workshop ring).
   * **Solar Dehumidification Kilns (`<= 1,200 bp` Structural / `<= 800 bp` Tonewood):** Repurposed mill bays cure heirloom *Kigumi* structural timber to `structuralTimberMaxMoistureBp <= 1200` (`<= 12%`) and luthier spruce/cedar tonewood to `tonewoodMaxMoistureBp <= 800` (`<= 8%`) for federation-wide export (`Xi`/`Lambda`).
3. **Water, Headwater Cloud-Sponge & Biochar Fireproofing (`Eta` *Stillwater*, `Mu`, `Upsilon`):**
   * **Benign Sponge Recharge (`<= 1,500 bp` Wet-Season Dip + `>= 8,000 bp` Baseflow):** Decommissioned logging roads are re-contoured and planted to halt landslides while peatlands (`NBIOME-09`) are re-wetted to lock methane. `Mu` mobile pyrolysis kilns convert thinned invasive pine/eucalyptus ladder-fuels into high-carbon biochar—fireproofing the town perimeter while rebuilding forest soil.
4. **Data, Phenological Sleep & Mountain Mesh (`Zero`, `Iota`, `Beta`):**
   * **`94%` `DORMANT` Phenological Telemetry + Offline Libraries:** Ridge-top solar LoRa/Reticulum repeaters (`IP65` frost-sealed) connect the valley to downstream towns (`gpsTrackingHardwareInstalled == false`), while ultra-low-power kiln and root-temperature sensors stay `94%` dormant—waking stewards only when dormancy or moisture equilibrium triggers are met.
5. **Exergy & Winter Hydro/CHP Balance (`Beta`, `Eta`, `Upsilon`, `Zeta`):**
   * **Run-of-River Impulse Micro-Hydro (`>= 8,000 bp` Weir) + Coppice Wood-Gas CHP + `220 kWh` LFP:** Mountain creeks drive run-of-river Pelton/Turgo turbines strictly obeying `ecologicalRiverWeirMinBp >= 8000` (protecting salmon/trout spawning, `TRNS-02`)—providing steady power through `90-day` winter solar troughs (`NBIOME-07`/`09`) alongside coppice-brush wood-gasification CHP heating the `Zeta` bathhouse, `Gamma` winter greenhouses, and `220,000 Wh` LFP lifeline bank (`>= 3,500 bp` = `77,000 Wh` reserved for `Chi` clinic, kilns, and comms).

---

## 3. Stage 1 $\to$ Stage 2 $\to$ Stage 3 Bootstrap Roadmap

* **Stage 1 (Months 1–9 — Sawmill Co-op Acquisition, Sanctuary Mapping & Fuel-Break Thinning):** Five local timber-town families and peered urban craftspeople lease the shuttered sawmill slab, map all old-growth **Mother-Tree Sanctuary Polygons**, launch `Mu` biochar thinning of fire-prone monoculture edges, and commission the first `Eta` solar dehumidification kiln.
* **Stage 2 (Months 9–30 — Micro-Hydro Weir, Gravity Cableway & *Guildmark* School):** Commission the `>= 8,000 bp` run-of-river micro-hydro + `220 kWh` LFP + wood-gas CHP loop, install the gravity-regenerative electric log cableway (`>= 5,000 bp` regen), and graduate the first cohort of `ExLoggerRestorativeSilvicultureTrackIntent` carpenters and silviculturists (`Kappa`).
* **Stage 3 (Years 3–10 — Community Forest Trust & Winter-Hydro Inter-Biome Exchange):** Lock the `4,500 ha` watershed into a permanent Community Forest Trust (`FUS` / *Réserve naturelle* / `RPPN`, `internalRentBcc == 0`), trading structural *Kigumi* timber and winter hydro power via `Pi`/`Omega` compacts for inland `BIOME-06`/`08` grain and summer solar alloys.

---

## 4. Multi-Jurisdiction Statutory Carapace (`Scenario Epsilon`)

* **Québec (`FR-CA`):** *Loi sur l'aménagement durable du territoire forestier* (`RLRQ c. A-18.1`) community forest & `85%` silviculture rebate alignment, *Loi sur la conservation du patrimoine naturel* (*Réserve naturelle en milieu privé*), **`FUS`** (`C.c.Q. art. 1270`), *CCQ* / *PAMT* timber-carpentry credential parity (`Kappa`), *Q-2* salmon-weir protection, and *Loi 25* (`RLRQ c. P-39.1`).
* **Brazil (`PT-BR`):** *Código Florestal* (`Lei 12.651/2012` *Plano de Manejo Florestal Sustentável* & *Araucária*/*Mata Atlântica* `Lei 11.428/2006` strict protection), *SNUC* **`RPPN`** (`Lei 9.985/2000`), *CONAMA* micro-hydro weir licensing, *Lei 5.764/1971* forestry/carpentry cooperative carapace, and *LGPD*.

---

## 5. Cross-Scenario Failure Runbooks (`B11-01`–`B11-03`)

### `B11-01` — Crown Megafire Threatens Former Monoculture Plantation & Timber Town Perimeter
1. **Chain:** `Upsilon` Ridge Fire Watch $\to$ `Mu`/`Eta` Biochar Fuel-Break Defense $\to$ `Chi`/`Zeta` Clean-Air Refuge.
2. **Response:** Pre-thinned `100 m` broadleaf/biochar fire-breaks slow crown fire to ground speed; gravity-fed micro-hydro head-ponds power town-edge mist curtains without depleting battery reserves (`77,000 Wh` lifeline intact), while `Chi` operates HEPA clean-air refuge suites (`<= 25 ug/m³` PM2.5) and `Beta` coordinates safe evacuation if wind shifts.

### `B11-02` — Winter Atmospheric-River Flood / `90-Day` Solar Trough Tests Micro-Hydro & Wood-Gas CHP
1. **Chain:** `Beta TRNS-02` Weir & Debris Bypass $\to$ `Eta` Wood-Gas CHP Switchover $\to$ `Upsilon` Black-Start Hold.
2. **Response:** High-water trash-racks automatically divert flood-borne logs away from impulse micro-hydro intakes while maintaining `ecologicalRiverWeirMinBp >= 8000`; during peak turbidity shutdowns, coppice-brush wood-gas CHP picks up base heat and electricity smoothly across the `220 kWh` LFP buffer (`0` diesel fallback).

### `B11-03` — Laid-Off Timber Workers & Urban Conservationists Polarize Over Selective Harvest Quota
1. **Chain:** `Psi` Peace Hearth (`Triage Band 1–2`) $\to$ `Eta` Open Canopy/Baseflow Ledger $\to$ `Kappa` Shared Craft Pact.
2. **Response:** Instead of ideological deadlock, both sides inspect the shared physical telemetry on `/l6/eta/stillwater-console` (zero clear-cut, `ERR_MOTHER_TREE_SANCTUARY_VETO` intact, verified downstream baseflow `>= 8,000 bp`) inside a `Psi` Peace Hearth, co-authoring transparent winter-dormancy thinning quotas that expand skilled carpentry/luthier work while accelerating old-growth recovery.
