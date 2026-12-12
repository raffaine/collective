# Biome Playbook `BIOME-09`: Ephemeral Caravan, Swarm & Disaster Field Camp × `NBIOME-10`/`11`/`12` (`v3.5`)

* **Canonical Pair:** `BIOME-09` (*Ephemeral Caravan, Mobile Mutirão Swarm & Crisis-Response Field Camp*) × `NBIOME-10`/`11`/`12` (*Montane Highlands, Polar/Sub-Arctic Tundra & Coastal/Pelagic Relief Corridors* — reference anchor: **`6-hour` rapid-deploy modular *Kigumi* + weatherproof canvas village**, `~120` stewards/guests (`10–300` elastic range) operating `72 h` to `6 months` with `< 16 ms` LFP black-start, `0` diesel generators, sealed cartridge UDDTs, and `coverCropLivingSoilSealed == true` soil restoration on strike)
* **Governance Authority Mode:** `STANDARD_NODE_VI_1_PLUS_R` ($N_s > R_i(t) + 2$, `fpicAncestralOptInOnlyVerified == false`)
* **Peered Biomes Required for Full Closure:** Any host or disaster-affected biome (`BIOME-01`..`11`), especially `BIOME-04` (trailer storage, pre-packed repair/relief kits & battery refurbishment), `BIOME-05`/`06` (bulk field rations & thermophilic composting of sealed UDDT barrels), and `BIOME-07` (barge transport across flooded/coastal corridors)
* **Locales:** **EN (Canonical)** · [🇧🇷 PT-BR](./bra/BIOME-09_ephemeral_caravan.md) · [🇨🇦 FR-CA](./qc/BIOME-09_ephemeral_caravan.md)
* **Active `v3.5` Consoles:** `/l6/upsilon/refuge-blackstart-console`, `/l6/pi/r2-capacity-board`, `/l6/chi/clinical-dispensary-console`, `/l6/mu/circular-yard`, `/l6/xi/kigumi-kintsugi-console`, `/l6/tau/waystation`

---

## 1. Closed-World `BiomeAdaptationProfileV50` Overlay (JSON-LD, Pure 64-Bit Integer SI)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:biome-profile:biome09-nbiome10-ephemeral-caravan:v35",
  "@type": "col:BiomeAdaptationProfileV50",
  "col:humanBiomeId": "BIOME-09",
  "col:naturalBiomeId": "NBIOME-10",
  "col:secondaryNaturalBiomeId": "NBIOME-11",
  "col:tertiaryNaturalBiomeId": "NBIOME-12",
  "col:governanceAuthorityMode": "STANDARD_NODE_VI_1_PLUS_R",
  "col:targetResidentCount": 120,
  "col:maxElasticSurgeResidentCount": 300,
  "col:parcelAreaM2": 6000,
  "col:maxModuleTransportMassMg": 450000000,
  "col:maxModuleStorageVolumeCm3": 36000000,
  "col:maxFloorSlabLoadMgPerM2": 250000000,
  "col:dayAcousticCeilingCb": 520,
  "col:nightAcousticCeilingCb": 360,
  "col:campGeneratorAcousticCeilingCb": 450,
  "col:ambientDesignTempMinMk": 243150,
  "col:ambientDesignTempMaxMk": 313150,
  "col:waterAutonomyFloorMlPerPersonDay": 25000,
  "col:blackStartSwitchoverMaxMs": 16,
  "col:blackoutLifelineBatteryWh": 140000,
  "col:wbgtOutdoorShiftInversionRequired": true,
  "col:marineCorrosionOrIp65SealingRequired": true,
  "col:permafrostOrFloodPulseElevationMm": 600,
  "col:fpicAncestralOptInOnlyVerified": false,
  "col:peeredBiomeIds": [
    "BIOME-01",
    "BIOME-02",
    "BIOME-04",
    "BIOME-05",
    "BIOME-06",
    "BIOME-07",
    "BIOME-11"
  ],
  "col:attachedLensIds": [
    "LENS-UPSILON-REFUGE",
    "LENS-XI-KINTSUGI",
    "LENS-CHI-STEADY-LIGHT",
    "LENS-BETA-WANDERER",
    "LENS-LAMBDA-REVEL",
    "LENS-RHO-LIVING-SHIELD",
    "LENS-TAU-WAYSTATION"
  ],
  "col:attachedConsoleRoutes": [
    "/l6/upsilon/refuge-blackstart-console",
    "/l6/pi/r2-capacity-board",
    "/l6/chi/clinical-dispensary-console",
    "/l6/mu/circular-yard",
    "/l6/xi/kigumi-kintsugi-console",
    "/l6/tau/waystation"
  ],
  "col:franchisePackageCid": "urn:cid:bafkreibiome09nbiome10ephemeralcaravanv35"
}
```

---

## 2. Spatial Allocation & Five Metabolic Flows (Exact 64-Bit Integer Budgets)

`BIOME-09` is the physical embodiment of `Scenario Pi`'s **Universal Cross-Scenario Ephemeral Swarms (`UniversalCrossScenarioEphemeralSwarmMontageV50`)** and `Scenario Upsilon`/`Chi` disaster relief—eliminating muddy, diesel-choked refugee/festival camps by standing up a silent, zero-waste modular village in `6 hours` (`6,000 m²` temporary footprint):

1. **People, Dignity & Zero-Diesel Quiet (`Xi`, `Nu`, `Zeta`, `Chi`, `Psi`, `Sigma`, `Lambda`):**
   * **Tool-Less *Kigumi* + Insulated Canvas Pods:** Every sleeping pod (`<= 450 kg` = `450,000,000 mg` crate limit, `<= 36 m³` = `36,000,000 cm³` packed volume) snaps together on `600 mm` adjustable ground-screws (protecting tundra permafrost, wet alpine turf, or flood mud) with double-wall wool-felt / hemp-canvas thermal liners rated down to `243,150 mK` (`-30 °C`).
   * **Concentric Care Ring:** Pods ring a central `Gamma` induction field kitchen, a `Chi` mobile trauma/triage & cold-chain tent, a `Psi` unmediated Peace Hearth, and a `Sigma` quiet rest pavilion (`<= 360 cB` night / `<= 450 cB` power skid ceiling). Whether serving a traveling `Lambda` theater/music troupe, a seasonal `Eta` reforestation crew, a `Pi` Right-to-Repair retrofit brigade, or a storm-relief deployment, `R0` privacy locks stay intact (`smartphonePermanentStorageForbidden == true`).
2. **Things & Strict Integer Logistics Envelope (`Beta`, `Alpha`, `Pi`):**
   * **Containerized `mg`/`cm³` Interoperability:** Every kitchen module, clinic skid, solar canopy, and UDDT stall obeys exact 64-bit integer `storageVolumeCm3` and `transportMassMg` manifests so the entire `120`-person camp transfers cleanly between `Beta` electric cargo trailers, river barges (`BIOME-07`), and railcars without cranes or single-use plastic pallets.
3. **Water, UV Purification & Zero-Pit Sanitation (`Upsilon`, `Mu`, `Eta` *Stillwater*):**
   * **Skid-Mounted Ultrafiltration/UV (`>= 25,000 mL/person/day`):** Compact dual-stage ceramic/ultrafiltration + UV-C LED skids turn turbid river, snowmelt, or rain into verified drinking water within `30 min` of arrival.
   * **Sealed `Mu` Cartridge UDDT Barrels (`0` Pit Latrines):** Chemical porta-potties and open pits are banned (`0 mL` groundwater leachate); sealed odor-locked UDDT barrels rotate back to the nearest permanent `BIOME-05`/`06` node for thermophilic Class-A composting (`>= 328,150 mK` / `72 h`), while greywater filters through portable biochar-gravel troughs.
4. **Data, Pneumatic Mesh Mast & Aurora/HF `DTN` (`Zero`, `Iota`, `Rho`):**
   * **`12 m` Pneumatic Mast + Offline Three Sovereign Libraries:** A trailer-mounted mast deploys a local Wi-Fi/LoRa/Reticulum dome plus an aurora-resilient HF `DTN` radio (`AuroraResilientHfDtnCommsIntent` for polar/mountain valleys) carrying a full offline mirror of `Zero`/`Iota` medical, engineering, and legal manuals (`gpsTrackingHardwareInstalled == false`).
5. **Exergy & `< 16 ms` Black-Start Skids (`Upsilon`, `Beta`):**
   * **Roll-Out Flexible Solar Canopies + Cold-Rated Wind + `140 kWh` LFP Skids:** Trailer-mounted `140,000 Wh` LiFePO4 skids (`blackStartSwitchoverMaxMs <= 16`, `>= 3,500 bp` = `49,000 Wh` locked for `Chi` triage/cold-chain, UV water purification, and `Zero` comms) paired with roll-out PV arrays and portable vertical wind turbines completely eliminate noisy, smoky diesel generators (`campGeneratorAcousticCeilingCb <= 450`).

---

## 3. Stage 1 $\to$ Stage 2 $\to$ Stage 3 Bootstrap Roadmap

* **Stage 1 (Months 1–4 — Single `24`-Person Relief/Mutirão Trailer Kit):** A peered `BIOME-04` workshop builds one road-legal electric-towed trailer carrying `6` *Kigumi* pods, a `24 kWh` LFP black-start skid, UV water purifier, `4` sealed `Mu` UDDT stalls, and a `Zero` LoRa mast; validate with a `72-hour` weekend community rehearsal.
* **Stage 2 (Months 4–18 — Full `120`-Person Caravan & Cross-Biome Swarm Protocols):** Expand to `5` modular trailers (`140 kWh` aggregate LFP, `Chi` triage tent, `Gamma` field hearth, cold-weather felt liners), publishing exact `mg`/`cm³` packing manifests on `/l6/pi/r2-capacity-board` for rapid `Pi` swarm dispatch.
* **Stage 3 (Years 1.5–5 — Regional Mutual-Aid Caravan Federation):** Position staged `BIOME-09` caravans every `150 km` across `BIOME-04`/`05`/`07` depots so any storm, wildfire, or civic *mutirão* receives a full zero-waste camp inside `6–12 hours` (`internalRentBcc == 0`).

---

## 4. Multi-Jurisdiction Statutory Carapace (`Scenario Epsilon`)

* **Québec (`FR-CA`):** *Loi sur la sécurité civile* (`RLRQ c. S-2.3`) auxiliary civil-protection shelter alignment, *CSA* portable electrical/fire-retardant canvas safety, *LQE* (`RLRQ c. Q-2`) zero-discharge field sanitation, *MAPAQ* mobile field-kitchen hygiene, and *Loi 25* (`RLRQ c. P-39.1`).
* **Brazil (`PT-BR`):** *Política Nacional de Proteção e Defesa Civil* (`Lei 12.608/2012`) community disaster-relief solidarity, *ANVISA* emergency potable-water & food-safety protocols, *CONTRAN* modular trailer road compliance, and *LGPD*.

---

## 5. Cross-Scenario Failure Runbooks (`B09-01`–`B09-03`)

### `B09-01` — Sub-Zero Blizzard (`243,150 mK` / `-30 °C`) or Alpine Gale Hits Deployed Camp
1. **Chain:** `Upsilon` Storm Lock $\to$ `Xi` Thermal-Liner Seal $\to$ `Beta` Wind/Battery Conservation.
2. **Response:** Stewards stake wind-guy anchors, clip secondary wool-felt thermal liners inside *Kigumi* pods, switch non-essential workshop loads off to preserve the `49,000 Wh` lifeline bank for tent heat-pumps/heated blankets and `Chi` cold-chain, and maintain `HF DTN` check-ins with host nodes every `2 h`.

### `B09-02` — Mass-Casualty Disaster Triage Surge Exceeds `120`-Person Camp Capacity
1. **Chain:** `Chi` Zero-LLM `< 500 ms` Triage $\to$ `Pi` Regional Swarm Callout $\to$ `Zeta`/`Tau` Overflow Transfer.
2. **Response:** `Chi` expands into `300`-person elastic surge configuration using communal pavilion tents while `/l6/pi/r2-capacity-board` dispatches the nearest peered `BIOME-09` trailer within `150 km` and opens permanent `>= 500 bp` standing refuge suites across surrounding `BIOME-01`..`11` towns via *Waystation*.

### `B09-03` — Rapid Strike & Zero-Waste Soil Restoration Under `12 h` Evacuation Order
1. **Chain:** `Pi` Reverse-Manifest Strike $\to$ `Mu` Barrel Seal $\to$ `Eta` Soil Seal Verification.
2. **Response:** Tool-less *Kigumi* frames pack in exact `mg`/`cm³` trailer order in `< 4 h`, sealed UDDT barrels load last onto the sanitation skid (`0` spills), ground-screw pinholes are backfilled with compost/native cover-crop seed (`coverCropLivingSoilSealed == true`), and the caravan departs leaving zero plastic or fuel residue.
