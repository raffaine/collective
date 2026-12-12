# Biome Playbook `BIOME-02`: Dense Horizontal Street, Rowhouses & *Vila* / *Mutirão* Settlement × `NBIOME-01`/`05` (`v3.5`)

* **Canonical Pair:** `BIOME-02` (*Compact 1–3 Story Rowhouses, Terraced Streets, Narrow Alleys & Flat Concrete Lajes*) × `NBIOME-01`/`05` (*Humid Tropical Periphery / Warm-Summer Mediterranean* — reference anchor: **36-house compact *vila* / *mutirão* alley cluster**, `~140` residents, `1,200 mm`–`2,400 mm` pedestrian alleys *becos*/*vielas*, shared roof *lajes*, deep oral mutual-aid culture)
* **Governance Authority Mode:** `STANDARD_NODE_VI_1_PLUS_R` ($N_s > R_i(t) + 2$, `fpicAncestralOptInOnlyVerified == false`)
* **Peered Biomes Required for Full Closure:** `BIOME-04` (heavy `Alpha`/`Theta` fab/foundry hall within `<= 1,500 m`), `BIOME-05` (peri-urban `Gamma` farm & `Eta` timber lot via `Beta` narrow-alley electric hand-cart & cargo-bike relay)
* **Locales:** **EN (Canonical)** · [🇧🇷 PT-BR](./bra/BIOME-02_horizontal_vila.md) · [🇨🇦 FR-CA](./qc/BIOME-02_horizontal_vila.md)
* **Active `v3.5` Consoles:** `/l6/zeta/vestibule-bathhouse-console`, `/l6/gamma/hearth-pantry-console`, `/l6/delta/nursery-wayfinder-board`, `/l6/alpha/workshop-crib-console`, `/l6/beta/depot-totem-console`, `/l6/upsilon/storm-refuge-console`, `/l6/tau/waystation`

---

## 1. Closed-World `BiomeAdaptationProfileV50` Overlay (JSON-LD, Pure 64-Bit Integer SI)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:biome-profile:biome02-nbiome01-vila:v35",
  "@type": "col:BiomeAdaptationProfileV50",
  "col:humanBiomeId": "BIOME-02",
  "col:naturalBiomeId": "NBIOME-01",
  "col:secondaryNaturalBiomeId": "NBIOME-05",
  "col:governanceAuthorityMode": "STANDARD_NODE_VI_1_PLUS_R",
  "col:targetResidentCount": 140,
  "col:residentialUnitsCount": 36,
  "col:floorsCount": 3,
  "col:maxAlleyVehicleWidthMm": 900,
  "col:maxFloorSlabLoadMgPerM2": 180000000,
  "col:dayAcousticCeilingCb": 550,
  "col:nightAcousticCeilingCb": 380,
  "col:ambientDesignTempMinMk": 281150,
  "col:ambientDesignTempMaxMk": 313150,
  "col:waterAutonomyFloorMlPerPersonDay": 25000,
  "col:lajeRainwaterCisternTotalL": 54000,
  "col:blackoutLifelineBatteryWh": 36000,
  "col:wbgtOutdoorShiftInversionRequired": true,
  "col:marineCorrosionOrIp65SealingRequired": true,
  "col:permafrostOrFloodPulseElevationMm": 600,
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
    "LENS-BETA-ETA-WELLSPRING",
    "LENS-UPSILON-REFUGE",
    "LENS-TAU-WAYSTATION",
    "LENS-LAMBDA-REVEL"
  ],
  "col:attachedConsoleRoutes": [
    "/l6/zeta/vestibule-bathhouse-console",
    "/l6/gamma/hearth-pantry-console",
    "/l6/delta/nursery-wayfinder-board",
    "/l6/alpha/workshop-crib-console",
    "/l6/beta/depot-totem-console",
    "/l6/tau/waystation"
  ],
  "col:franchisePackageCid": "urn:cid:bafkreibiome02nbiome01vilav35"
}
```

---

## 2. Spatial Allocation & Five Metabolic Flows (Exact 64-Bit Integer Budgets)

Compact horizontal *vilas*, terraced rowhouses, and *mutirão* self-built blocks have **high street conviviality (*eyes on the street*)** and **usable flat roof *lajes***, but face intense urban heat-island roofs (`> 313,150 mK` / `40 °C`), flash-flooding in narrow alleys (`<= 900 mm` vehicle clearance), and legacy utility precarity. The block turns **connected shaded roof *lajes*** into a solar-water-garden upper commons and **two corner ground-floor rooms** into a porch hearth, tool library, and cooling refuge while keeping every home 100% **`R0_INTERIOR_DARK`**:

1. **People (`Zeta`, `Omicron`, `Delta`, `Phi`, `Lambda`, `Psi`, `Tau` *Waystation*):**
   * **Porch & Alley Conviviality (`Revel` / *Folia*):** Car-free alleys (`<= 900 mm` hand-cart corridor) naturally host children's play, kite-chasing on shaded *lajes*, and intergenerational benches (`Delta` + `Phi` + `Lambda`), keeping `2` of `36` ground-floor rooms (`⌊2 * 10000 / 36⌋ = 555 bp >= 500 bp`) as zero-step standing safe-harbor suites (`SHLT-02`, `KIN-01`).
   * **Youth Agency & Anti-Authoritarian *Wayfinder*:** Corner room #2 pairs the camera-free 2-adult NFC childcare pod (`Delta`) with a *Wayfinder* youth pegboard (`CHLD-05`) and `Kappa` *Guildmark* carpentry/electrical mentoring so teens co-build shaded pergolas and solar benches.
2. **Things & Narrow-Alley Logistics (`Beta`, `Gamma`, `Alpha`, `Nu`):**
   * **Narrow-Alley Micro-Logistics (`<= 900 mm` Hand-Cart Relay):** `NarrowAlleyMicroLogisticsIntent` (`Beta` `v3.4`) transfers `GN 1/1` crates from `BIOME-05` cargo-trikes at the main avenue onto `<= 850 mm`-wide 48 V electric hand-carts (`120 kg` payload, `[274,150, 278,150] mK` insulated box, `gpsTrackingHardwareInstalled == false`).
   * **Corner Hearth & Shaded *Laje* Kitchen Gardens:** Corner room #1 runs `/l6/gamma/hearth-pantry-console` serving `140` neighbors with `>= 1,000 bp` (`>= 14` bowls/day) `R0_GUEST` open meals, `90-day` oxygen-barrier cassava/bean/rice drums (`27,720,000 kcal` at `<= 1,200 bp` moisture, `FOOD-03`), and lightweight *laje* wicking herb/greens beds (`<= 140 kg/m^2` under the `180 kg/m^2` slab ceiling).
   * **Alley *Kintsugi* & Tool Library:** Shared tool wall (`0 BCC`, `<= 550 cB` day) fixes fans, water pumps, bicycles, and appliances under *Kintsugi* (`FAB-04`); heavy noisy cuts offload to `BIOME-04`.
3. **Water (`Beta` *Wellspring*, `Zeta`, `Upsilon`):**
   * **Flash-Flood Sponge & `54,000 L` Distributed *Laje* / Ground Cisterns:** Thirty-six roofs (`~1,800 m^2` total catchment) divert storm cloudbursts into first-flush diverters and `36 × 1,500 L` (`54,000 L` total $\implies \lfloor 54000000 / (140 \times 25000) \rfloor = 15\,\mathrm{days}$ drinking/hygiene buffer) interconnected cisterns elevated strictly on perimeter masonry walls—simultaneously slashing street flash-flood peaks and buffering municipal cutoffs.
   * **Shared Bathhouse `DWHR` & Greywater Permeable Swales:** Corner washhouse captures `>= 5,500 bp` drain heat (`Zeta`) and routes greywater into lined gravel reed-trench planters along sunlit alley walls (`>= 259,200 s` HRT) with `<= -25 Pa` biochar compost vaults (`SHLT-01`).
4. **Data & Mesh (`Zero`, `Iota`, `Beta`, `Epsilon`):**
   * **Roof-to-Roof Line-of-Sight Mesh:** Low-power PoE/solar Wi-Fi & LoRa relays hop rooftop-to-rooftop across the *vila*, serving offline LAN strictly to shared porch consoles (`/l6/*`) with zero street surveillance cameras (`surveillanceCamerasBanned == true`) and one-way `VLAN 40` transit bus schedules at the alley mouth (`TRNS-03`).
5. **Exergy & Thermal Cooling (`Sigma`, `Beta`, `Upsilon`):**
   * **Cool-Roof White Lime + `16 kWp` Shade Pergolas + `36 kWh` LiFePO4:** High-albedo lime roof coating + elevated PV pergolas drop *laje* underside temperatures by `5,000–7,000 mK` (`5–7 °C`), cutting heatstroke risk (`Sigma` WBGT outdoor shift inversion shifts heavy work to `06:00–10:00` and `16:30–19:00`). Battery bank locks `>= 3,000 bp` (`10,800 Wh`) for the ground-floor `Refuge` HEPA/evaporative cooling room (`Upsilon`), `Chi` fridges, and alley emergency lighting.

---

## 3. Stage 1 $\to$ Stage 2 $\to$ Stage 3 Bootstrap Roadmap

* **Stage 1 (Months 1–6 — *Mutirão* Cool-Roof, Cisterns & Tool Wall):** Five neighboring families run weekend *mutirões* painting *lajes* with reflective lime, linking first-flush rainwater barrels (*Wellspring* Tier 1), opening a porch tool rack (`Alpha` `0 BCC`) and weekly *feijoada* + vegan twin pot (`Gamma`), and setting up an offline *Waystation* / *Threshold* node.
* **Stage 2 (Months 6–24 — Narrow-Alley Electric Carts, Solar Shade & Corner Bathhouse/Hearth):** Pool `16 kWp` rooftop PV + `36 kWh` LiFePO4 islanding (`Beta`), build the corner `Gamma` hearth + `Delta` 2-adult play pod + `Upsilon` heatwave cooling refuge, and deploy `<= 850 mm` electric hand-carts connecting to `BIOME-05` farms.
* **Stage 3 (Years 2–7 — *Termo Territorial Coletivo* / `FUS` Anti-Gentrification Lock):** Secure collective land tenure via **Termo Territorial Coletivo (`TTC`)** / *Usucapião Coletivo* (`Estatuto da Cidade`, Brazil) or **`FUS`** (`C.c.Q. art. 1270`, Québec), permanently immunizing the *vila* against real-estate displacement (`internalRentBcc == 0`).

---

## 4. Multi-Jurisdiction Statutory Carapace (`Scenario Epsilon`)

* **Brazil (`PT-BR` — *Vila / Mutirão* Anchor):** Collective tenure via *Estatuto da Cidade* (`Lei 10.257/2001`, *Usucapião Especial Coletivo* / *ZEIS* / *Termo Territorial Coletivo — TTC*), *Marco Legal da Geração Distribuída* (`Lei 14.300/2022`, shared rooftop solar cooperative), *Lei Maria da Penha* (`Lei 11.340/2006`) `< 500 ms` safe-harbor bridge (`Omicron`), *ANVISA RDC 216/2004*, and *LGPD* (`Lei 13.709/2018`).
* **Québec (`FR-CA` — Compact Rowhouse / Terraced Alley Mirror):** `FUS` (`C.c.Q. art. 1270`), *Coopérative d'habitation* (`RLRQ c. C-67.2`), `TAL` (`C.c.Q. art. 1957`), *Loi 29* (`RLRQ c. P-40.1`), *MAPAQ* (`RLRQ c. P-29`), and *Loi 25* (`RLRQ c. P-39.1`).

---

## 5. Cross-Scenario Failure Runbooks (`B02-01`–`B02-03`)

### `B02-01` — Extreme Tropical Cloudburst (`110 mm/2h`) Triggering Alley Flash Flooding (`+600 mm`)
1. **Chain:** `Upsilon` Storm Trigger $\to$ `Beta` Cistern Surge Capture $\to$ `Zeta SHLT-02` $\to$ `Phi` Elder Evacuation.
2. **Response:** All `36` roof cisterns hold the initial `54,000 L` surge; ground-floor electrical panels and `36 kWh` LiFePO4 batteries sit elevated `>= 600 mm` above alley flood grade (`permafrostOrFloodPulseElevationMm == 600`); elders (`Phi`) and infants (`Delta`) move seamlessly onto connected 2nd-floor dry *lajes* via interior/terrace ladders with hot `Gamma` food and `Chi` dry trauma kits.

### `B02-02` — 5-Day `313,150 mK` (`40.0 °C`) Urban Heat-Island Wave + Municipal Water Rationing
1. **Chain:** `Sigma` WBGT Inversion $\to$ `Upsilon` *Refuge* Cooling Room $\to$ `Beta` *Wellspring* Cisterns.
2. **Response:** Outdoor work shifts automatically to dawn/dusk (`wbgtOutdoorShiftInversionRequired == true`); corner `Refuge` room runs solar-powered evaporative/HEPA cooling (`0 BCC`, open to elders, infants, and street workers); distributed `54,000 L` cisterns dispense `25 L/person/day` ceramic-filtered drinking water with zero price gouging.

### `B02-03` — Speculative Developer Attempts Piece-by-Piece Buyout to Demolish the *Vila*
1. **Chain:** `Epsilon` `TTC`/`ZEIS`/`FUS` Shield $\to$ `Zeta SHLT-03` $\to$ `Pi` Solidarity Fund.
2. **Response:** Neighbors invoke *ZEIS* / `TTC` collective preemption rights (`Epsilon`), match fair-value exit payouts for any departing resident via the regional `Pi` federation fund, and lock the acquired house permanently into the community land trust (`internalRentBcc == 0`) with zero forced eviction.
