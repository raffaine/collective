# Biome Playbook `BIOME-05`: Peri-Urban Agro-Ecological Belt & Small-Town Commons × `NBIOME-02`/`06` (`v3.5`)

* **Canonical Pair:** `BIOME-05` (*Peri-Urban Cooperative Smallholding, Agro-Ecological Belt & Small-Town Metabolic Hub*) × `NBIOME-02`/`06` (*Tropical Savanna/Cerrado Belt or Temperate Greenbelt* — reference anchor: **12-hectare peri-urban cooperative farm & small-town commons**, `~85` resident stewards + daily `Beta` electric cold-chain milk-run trunk feeding `450` peered urban residents in `BIOME-01`/`02`/`10`)
* **Governance Authority Mode:** `STANDARD_NODE_VI_1_PLUS_R` ($N_s > R_i(t) + 2$, `fpicAncestralOptInOnlyVerified == false`)
* **Peered Biomes Required for Full Closure:** `BIOME-01`/`02`/`10` (urban neighborhoods returning compostable kitchen scraps, offcuts, and weekend harvest volunteers), `BIOME-04` (heavy machining & steel frames), `BIOME-06` (bulk regional grain & heritage seed bank)
* **Locales:** **EN (Canonical)** · [🇧🇷 PT-BR](./bra/BIOME-05_periurban_greenbelt.md) · [🇨🇦 FR-CA](./qc/BIOME-05_periurban_greenbelt.md)
* **Active `v3.5` Consoles:** `/l6/gamma/hearth-pantry-console`, `/l6/beta/depot-totem-console`, `/l6/eta/silviculture-kiln-console`, `/l6/nu/tannery-fiber-console`, `/l6/delta/nursery-wayfinder-board`, `/l6/zeta/vestibule-bathhouse-console`, `/l6/tau/waystation`

---

## 1. Closed-World `BiomeAdaptationProfileV50` Overlay (JSON-LD, Pure 64-Bit Integer SI)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:biome-profile:biome05-nbiome02-greenbelt:v35",
  "@type": "col:BiomeAdaptationProfileV50",
  "col:humanBiomeId": "BIOME-05",
  "col:naturalBiomeId": "NBIOME-02",
  "col:secondaryNaturalBiomeId": "NBIOME-06",
  "col:governanceAuthorityMode": "STANDARD_NODE_VI_1_PLUS_R",
  "col:targetResidentCount": 85,
  "col:peeredUrbanDinersServedCount": 450,
  "col:parcelAreaM2": 120000,
  "col:maxFloorSlabLoadMgPerM2": 1000000000,
  "col:dayAcousticCeilingCb": 650,
  "col:nightAcousticCeilingCb": 380,
  "col:ambientDesignTempMinMk": 258150,
  "col:ambientDesignTempMaxMk": 311150,
  "col:waterAutonomyFloorMlPerPersonDay": 35000,
  "col:ecologicalRiverWeirMinBp": 8000,
  "col:keylineSwaleStorageL": 450000,
  "col:blackoutLifelineBatteryWh": 80000,
  "col:wbgtOutdoorShiftInversionRequired": true,
  "col:marineCorrosionOrIp65SealingRequired": false,
  "col:permafrostOrFloodPulseElevationMm": 0,
  "col:fpicAncestralOptInOnlyVerified": false,
  "col:peeredBiomeIds": [
    "BIOME-01",
    "BIOME-02",
    "BIOME-04",
    "BIOME-06",
    "BIOME-10"
  ],
  "col:attachedLensIds": [
    "LENS-BETA-ETA-WELLSPRING",
    "LENS-ETA-STILLWATER",
    "LENS-DELTA-WAYFINDER",
    "LENS-KAPPA-GUILDMARK",
    "LENS-ZETA-PORCHLIGHT",
    "LENS-TAU-WAYSTATION",
    "LENS-LAMBDA-REVEL"
  ],
  "col:attachedConsoleRoutes": [
    "/l6/gamma/hearth-pantry-console",
    "/l6/beta/depot-totem-console",
    "/l6/delta/nursery-wayfinder-board",
    "/l6/zeta/vestibule-bathhouse-console",
    "/l6/kappa/guildmark-bench-console",
    "/l6/tau/waystation"
  ],
  "col:franchisePackageCid": "urn:cid:bafkreibiome05nbiome02greenbeltv35"
}
```

---

## 2. Spatial Allocation & Five Metabolic Flows (Exact 64-Bit Integer Budgets)

The peri-urban greenbelt is the **metabolic bridge** between dense cities and deep rural watersheds—converting commuter-sprawl pressure and middleman food extraction into direct urban-rural reciprocity across `120,000 m²` (`12 ha`):

1. **People (`Gamma`, `Beta`, `Delta`, `Kappa`, `Lambda`, `Zeta`, `Tau` *Waystation*):**
   * **Walkable Hamlet Cluster + Weekend *Convivial Excursion Montages*:** Residential cottages (`~28` units, `>= 500 bp` standing refuge suites, `R0_INTERIOR_DARK`) cluster around a shared `Gamma` farmstead hearth & `Zeta` bathhouse (`2 ha`), leaving `10 ha` intact for agroecology. On weekends, `Beta` electric vans and bikes host `ConvivialExcursionMontageV50` bringing urban kids (`Delta`), apprentices (`Kappa`), and musicians/storytellers (`Lambda` *Revel*) out for forest-play, harvest bees, and timber-framing without fossil road congestion.
2. **Things & Metabolic Bridge (`Gamma`, `Eta`, `Nu`, `Beta`):**
   * **Daily `GN 1/1` Cold-Chain Milk-Run Trunk:** `6 ha` of Keyline multi-strata market gardens & silvopasture (`>= 35 d` rest, `syntheticPesticideUg == 0`, `humanEdibleGrainFedMg == 0`, `coverCropLivingSoilSealed == true`) plus a `90-day` hermetic grain/root vault (`105,930,000 kcal` buffering all `535` local + peered urban residents at `<= 1,200 bp` moisture) ship washed `GN 1/1` crates daily into `BIOME-01`/`02`/`10` at `[274,150, 278,150] mK` (`TRNS-04`) and haul back sanitized empty pans + BSFL compostables on the return leg.
   * **Coppice Timber, Solar Kiln & Vegetable Bark Tannery:** `4 ha` of rotational `7–15 yr` `Eta` coppice & bamboo feed a solar dehumidification timber kiln (`<= 1,200 bp` structural *Kigumi* lumber for `Xi`) alongside a chrome-free `Nu` vegetable-bark tannery & hemp/linen retting shed (`humaneNoseToTailZeroWasteActive == true`).
3. **Water (`Beta` *Wellspring*, `Eta` *Stillwater*, `Upsilon`):**
   * **Keyline Swale Sponge (`450,000 L`) + `>= 8,000 bp` Stream Weir:** Contour Keyline swales and farm ponds recharge groundwater across the `12 ha` parcel; any stream micro-hydro or irrigation intake obeys the hard `ecologicalRiverWeirMinBp >= 8000` (`>= 80%` living stream flow, `TRNS-02`) while reed-bed wetlands (`>= 259,200 s` HRT) polish tannery/washhouse greywater (*Stillwater*).
4. **Data & Mesh (`Zero`, `Iota`, `Beta`, `Epsilon`):**
   * **Ridge LoRa/DTN Relay & Offline Crop/Larder Sync:** Solar LoRa/Reticulum mast links the farm's `/l6/gamma/hearth-pantry-console` and `/l6/beta/depot-totem-console` directly to urban hubs across `10–25 km` with zero cloud ERP or ag-tech SaaS subscriptions (`gpsTrackingHardwareInstalled == false`).
5. **Exergy (`Beta`, `Eta`, `Sigma`, `Gamma`):**
   * **Agrivoltaic Barn Canopy (`45 kWp`) + `80 kWh` LiFePO4 + Coppice CHP:** Barn roofs hold `45 kWp` PV charging `80,000 Wh` LiFePO4 (`>= 3,000 bp` = `24,000 Wh` reserved for root-cellar chillers, `Beta` cargo-trike charging, and `Chi` rural first-aid cold-chain), while pruning brush fires a clean wood-gasification CHP heating the winter greenhouse and `Zeta` bathhouse.

---

## 3. Stage 1 $\to$ Stage 2 $\to$ Stage 3 Bootstrap Roadmap

* **Stage 1 (Months 1–6 — Direct CSA *Milk-Run* & Shelterbelt Planting):** Five urban households (`BIOME-01`/`02`/`10`) guarantee direct harvest off-take (`0` middlemen) with an existing peri-urban smallholder; install a `10 m` native hedgerow pesticide-drift buffer, an offline `Gamma` larder logger, and a weekly `Beta` insulated cargo-trike run.
* **Stage 2 (Months 6–24 — Keyline Swales, Solar Kiln & Weekend Excursion Barn):** Cut Keyline contour swales (`450,000 L`), build the `45 kWp` agrivoltaic barn + `80 kWh` LiFePO4 bank, open the `90-day` root cellar and `Eta` solar timber kiln, and launch weekend `Delta`/`Kappa` excursion pods.
* **Stage 3 (Years 2–7 — `CPTAQ` / *Reserva Legal* / `FUS` Permanent Farmland Lock):** Place the `12 ha` parcel permanently inside an agricultural land trust (`FUS` `C.c.Q. art. 1270` / *Terra de Uso Coletivo*), immunizing fertile soil forever against suburban subdivision (`internalRentBcc == 0`).

---

## 4. Multi-Jurisdiction Statutory Carapace (`Scenario Epsilon`)

* **Québec (`FR-CA`):** Permanent agricultural zoning under **`CPTAQ`** (*Loi sur la protection du territoire et des activités agricoles*, `RLRQ c. P-41.1`) + **`FUS`** (`C.c.Q. art. 1270`), *MAPAQ* (`RLRQ c. P-29`) farm-to-kitchen hygiene & inspected abattoir traceability, *Q-2* water withdrawal (`>= 8,000 bp` weir), *Coopérative de solidarité* (`RLRQ c. C-67.2`), and *Loi 25* (`RLRQ c. P-39.1`).
* **Brazil (`PT-BR`):** *Código Florestal* (`Lei 12.651/2012` *APP* & *Reserva Legal* agroforestry compliance), *PAA* / *PNAE* cooperative agroecological food solidarity, *ANVISA* / *SISBI-POA* artisanal food hygiene, *Lei 14.300/2022* rural solar, and *LGPD*.

---

## 5. Cross-Scenario Failure Runbooks (`B05-01`–`B05-03`)

### `B05-01` — Neighboring Conventional Farm Causes Chemical Pesticide Spray Drift Onto Edge Beds
1. **Chain:** `Gamma FOOD-06` Quarantine $\to$ `Chi` Assay Check $\to$ `Epsilon` Agricultural Mediation.
2. **Response:** Affected perimeter beds are immediately flagged out of human harvest (`syntheticPesticideUg == 0` strictly enforced) and diverted to non-food fiber/biomass; `Eta` thickens the `>= 10 m` multi-strata native windbreak hedgerow while `Epsilon` + `Psi` negotiate spray-buffer respect or assist the neighbor's transition into zero-pesticide agroecology.

### `B05-02` — Summer `311,150 mK` (`38 °C`) Heatwave Causes Mid-Route Cold-Chain Cargo-Trike Breakdown
1. **Chain:** `Beta TRNS-04` $\to$ `Alpha FAB-04` $\to$ `Gamma FOOD-04`.
2. **Response:** Rider swaps eutectic ice packs at the nearest relay depot (`<= 600 m`) via `Beta` LoRa ping while a standby trike completes delivery inside `[274,150, 278,150] mK`; any warmed perishable crate diverts cleanly to BSFL bioconversion (zero waste) and the broken hub motor goes to `Alpha` *Kintsugi* repair.

### `B05-03` — Highway Expansion or Suburban Developer Targets the Greenbelt Parcel for Subdivision
1. **Chain:** `Epsilon` `CPTAQ` / `FUS` / *APP* Shield $\to$ `Pi` Urban-Rural Solidarity Assembly $\to$ `Omega` Watershed Ledger.
2. **Response:** `Epsilon` enforces statutory `CPTAQ` / *Reserva Legal* / `FUS` conservation covenants while all `450` peered urban residents in `BIOME-01`/`02`/`10` mobilize documented civic food-security and flood-sponge evidence (`450,000 L` swale retention) to defend permanent agricultural zoning.
