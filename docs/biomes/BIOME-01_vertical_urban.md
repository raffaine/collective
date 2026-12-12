# Biome Playbook `BIOME-01`: High-Density Vertical Urban & Apartment Block × `NBIOME-01`/`02` (`v3.5`)

* **Canonical Pair:** `BIOME-01` (*Vertical Apartment Tower*) × `NBIOME-01`/`02` (*Mata Atlântica / Cerrado* subtropical urban basin — reference anchor: **16-story reinforced-concrete residential tower in São Paulo**, 64 apartments, `~160` residents, 2 elevators, 1 underground garage level, flat roof slab)
* **Governance Authority Mode:** `STANDARD_NODE_VI_1_PLUS_R` ($N_s > R_i(t) + 2$, `fpicAncestralOptInOnlyVerified == false`)
* **Peered Biomes Required for Full Closure:** `BIOME-04` (heavy `Alpha`/`Theta`/`Mu` fabrication warehouse within `<= 800 m`), `BIOME-05` (peri-urban `Gamma` farm & `Eta` woodlot via `Beta` cargo-trike trunk)
* **Locales:** **EN (Canonical)** · [🇧🇷 PT-BR](./bra/BIOME-01_vertical_urban.md) · [🇨🇦 FR-CA](./qc/BIOME-01_vertical_urban.md)
* **Active `v3.5` Consoles:** `/l6/zeta/vestibule-bathhouse-console`, `/l6/gamma/hearth-pantry-console`, `/l6/delta/nursery-wayfinder-board`, `/l6/alpha/workshop-crib-console`, `/l6/beta/depot-totem-console`, `/l6/psi/mediation-hearth-console`, `/l6/phi/elder-circle-console`, `/l6/tau/waystation`

---

## 1. Closed-World `BiomeAdaptationProfileV50` Overlay (JSON-LD, Pure 64-Bit Integer SI)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:biome-profile:biome01-nbiome01-saopaulo:v35",
  "@type": "col:BiomeAdaptationProfileV50",
  "col:humanBiomeId": "BIOME-01",
  "col:naturalBiomeId": "NBIOME-01",
  "col:secondaryNaturalBiomeId": "NBIOME-02",
  "col:governanceAuthorityMode": "STANDARD_NODE_VI_1_PLUS_R",
  "col:targetResidentCount": 160,
  "col:residentialUnitsCount": 64,
  "col:floorsCount": 16,
  "col:maxFloorSlabLoadMgPerM2": 200000000,
  "col:dayAcousticCeilingCb": 450,
  "col:nightAcousticCeilingCb": 320,
  "col:ambientDesignTempMinMk": 278150,
  "col:ambientDesignTempMaxMk": 310150,
  "col:waterAutonomyFloorMlPerPersonDay": 25000,
  "col:verticalEmergencyCisternL": 48000,
  "col:blackoutLifelineBatteryWh": 60000,
  "col:wbgtOutdoorShiftInversionRequired": true,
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
    "LENS-BETA-ETA-WELLSPRING",
    "LENS-TAU-WAYSTATION",
    "LENS-PSI-PEACE-HEARTH",
    "LENS-PHI-STEADY-LIGHT"
  ],
  "col:attachedConsoleRoutes": [
    "/l6/zeta/vestibule-bathhouse-console",
    "/l6/gamma/hearth-pantry-console",
    "/l6/delta/nursery-wayfinder-board",
    "/l6/alpha/workshop-crib-console",
    "/l6/beta/depot-totem-console",
    "/l6/phi/elder-circle-console",
    "/l6/tau/waystation"
  ],
  "col:franchisePackageCid": "urn:cid:bafkreibiome01nbiome01saopaulov35"
}
```

---

## 2. Spatial Allocation & Five Metabolic Flows (Exact 64-Bit Integer Budgets)

A vertical concrete tower has **zero ground soil** and strict structural/acoustic physics (`<= 200,000,000 mg/m^2` = `200 kg/m^2` live slab load, `450 cB` day / `320 cB` night party-wall limits), yet possesses unmatched **60-second vertical proximity**. The tower converts **two ground-floor commercial/party-room bays + four basement parking stalls + half the flat roof slab** into shared civic commons while keeping all 64 private apartments 100% **`R0_INTERIOR_DARK`**:

1. **People (`Zeta`, `Delta`, `Omicron`, `Phi`, `Psi`, `Tau` *Waystation*):**
   * **Standing Safe-Harbor Refuge:** `4` of `64` units (`⌊4 * 10000 / 64⌋ = 625 bp >= 500 bp`) held via *Porchlight* / CLT buyout with `< 500 ms` ground-floor brass key dispense (`SHLT-02`, `KIN-01`).
   * **Zero-Step Elder & Perinatal Priority:** Ground and 1st–2nd floor units prioritize elders (`Phi`) and 90-day postpartum cocoons (`Delta`) via voluntary *Porchlight* swaps (`SHLT-05`), eliminating elevator-stranding risk; 2-adult NFC play-pod occupies a windowed ground-floor room (`CHLD-01`).
   * **Anti-Karen Condo Mediation:** Toxic condo WhatsApp micro-policing is replaced by `/l6/psi/mediation-hearth-console` (`GentleAmbientNormNudgeIntent`) and offline vestibule boards (`R0_INTERIOR_DARK` preserved).
2. **Things & Nourishment (`Gamma`, `Alpha`, `Nu`, `Beta`):**
   * **Basement Cargo-Trike Dock & Ground Hearth:** Four basement stalls convert into a `Beta` cargo-trike bay receiving `GN 1/1` farm crates from `BIOME-05` (`168,000 cm^3` / `87 kg` per run), feeding a `6.0 kW` induction `Gamma` hearth (`<= 680 cB` decoupled on elastomer pads) serving `160` residents with `>= 1,000 bp` (`>= 16` bowls/day) `R0_GUEST` open meals and a `90-day` hermetic dry larder (`31,680,000 kcal` stored across basement oxygen-barrier drums at `<= 1,200 bp` moisture against São Paulo humidity, `FOOD-03`).
   * **Acoustic Offloading (`Alpha` $\leftrightarrow$ `BIOME-04`):** Basement hosts only a quiet `<= 450 cB` `Alpha` tool library (`0 BCC`), electronics/*Kintsugi* bench, and `Nu` sewing loft; noisy CNC routers and `Theta` metal casting offload strictly to a peered `BIOME-04` warehouse (`<= 800 m`).
3. **Water (`Beta` *Wellspring*, `Zeta`, `Upsilon`):**
   * **Gravity Emergency Cistern + Rooftop Capture:** Flat roof (`500 m^2`, São Paulo `~1,450 mm/yr` rain) captures `>= 580,000 L/yr` into a structural-column-aligned basement/podium cistern (`48,000 L` reserve $\implies \lfloor 48000000 / (160 \times 25000) \rfloor = 12\,\mathrm{days}$ emergency drinking/hygiene buffer at `25 L/person/day` during Sabesp/municipal pump outages).
   * **Riser Copper `DWHR` & Vertical Greywater Polishing:** Shared basement bathhouse/laundry stack recovers `>= 5,500 bp` shower heat (`Zeta`) and filters laundry greywater through modular podium reed planters (`>= 259,200 s` HRT) for toilet flushing, avoiding overloaded balcony slabs.
4. **Data & Mesh (`Zero`, `Iota`, `Epsilon`, `Beta`):**
   * **Hardwired Riser LAN + Roof LoRa/DTN:** Fiber uplink (`Epsilon`) enters a basement rack behind the `VLAN 40` GTFS read-only diode (`Beta`), distributing offline LAN strictly to shared lobby/basement consoles (`/l6/*`)—never into `R0` apartments (`r0InteriorSensorsPermitted == false`). A rooftop solar LoRa/Reticulum node maintains district mesh during cellular blackouts.
5. **Exergy (`Beta`, `Zeta`, `Sigma`):**
   * **Rooftop PV + `60 kWh` LiFePO4 Lifeline Bank:** `18 kWp` canopy PV shades the roof slab (cutting top-floor heat gain by `~4,000 mK`) and charges a `60,000 Wh` LiFePO4 rack with a locked `>= 3,000 bp` (`18,000 Wh`) blackout floor dedicated exclusively to **1 emergency slow-speed elevator hoist, booster water pump, `Chi`/`Delta` cold-chain fridges, and LoRa/sanctuary latches**.

---

## 3. Stage 1 $\to$ Stage 2 $\to$ Stage 3 Bootstrap Roadmap

* **Stage 1 (Months 1–6 — Tenant-Safe *Threshold* & *Kintsugi* Entry, 5–12 Friends):**
  * Start with 5 friends across 3–5 apartments (*Threshold* lens, `Scenario Zero` + *Waystation* `/l6/tau/waystation` onboarding): launch a zero-capital living-room `Gamma` bulk-grain/tiffin circle, a hallway shelf `Alpha` tool library (`0 BCC`), a `Delta` 2-adult living-room childcare swap, and a `Phi` elder check-in buddy ring—all requiring **zero condo-board permission** and **zero drilling into common slabs**.
* **Stage 2 (Months 6–24 — Condo Assembly & Ground-Floor Commons Conversion):**
  * Form a resident association / *Comissão de Convivência* (`Epsilon`), convert underused basement parking stalls into the `Beta` cargo-trike bay, `Gamma` pantry/hearth, and `Alpha` silent repair loft, install the rooftop PV + `60 kWh` LiFePO4 blackout lifeline, and mount `/l6/zeta/vestibule-bathhouse-console` beside the mailboxes.
* **Stage 3 (Years 2–7 — Gradual CLT / `FUS` Unit Decommodification & Bioregional Federation):**
  * As units come up for sale, the resident CLT / *Associação Habitacional* (`Zeta`/`Epsilon`) buys apartments into permanent decommodification (`internalRentBcc == 0`), establishing `>= 500 bp` standing refuge suites and federating via `Scenario Pi` with a `BIOME-04` maker warehouse and a `BIOME-05` peri-urban farm.

---

## 4. Multi-Jurisdiction Statutory Carapace (`Scenario Epsilon`)

* **Brazil (`PT-BR` — São Paulo Anchor):** Condo-assembly common-area conversions follow *Código Civil* `art. 1.331–1.358` (*Condomínio Edilício* quorum rules); Stage-1 shared leases invoke *Lei do Inquilinato* (`Lei 8.245/1991`, zero-markup transparent cost sharing); rooftop solar net-metering uses *Marco Legal da Geração Distribuída* (`Lei 14.300/2022`); communal kitchen hygiene follows *ANVISA RDC 216/2004*; `R0_INTERIOR_DARK` privacy is backed by *LGPD* (`Lei 13.709/2018`).
* **Québec (`FR-CA` — Cold-Climate Tower Mirror):** *Syndicat de copropriété* rules (`C.c.Q. art. 1039+`), *TAL* (`C.c.Q. art. 1957`), `FUS` land/unit lock (`C.c.Q. art. 1270`), *Hydro-Québec* `CSA C22.3` anti-islanding, *MAPAQ* (`RLRQ c. P-29`), and *Loi 25* (`RLRQ c. P-39.1`).

---

## 5. Cross-Scenario Failure Runbooks (`B01-01`–`B01-03`)

### `B01-01` — 18-Hour Utility Blackout + Elevator & Municipal Water-Pump Outage (Stranding Upper-Floor Elders)
1. **Chain:** `Beta TRNS-05` $\to$ `Phi` Elder Lifeline $\to$ `Zeta SHLT-02` $\to$ `Gamma FOOD-01`.
2. **Response:** Depot LiFePO4 bank islands automatically (`>= 3,000 bp` lifeline reserved), powering a controlled 15-minute-per-hour slow-speed elevator run strictly for wheelchair/elder evacuation (`Phi`), feeding `25 L/person` potable water from the `48,000 L` cistern, and serving hot `0 BCC` meals from the basement induction/rocket-backup hearth while preserving `Chi` insulin/milk cold-chain fridges.

### `B01-02` — Hostile Condo Manager ("Síndico") Threatens Fines Over Tool-Library or Living-Room Childcare Pod
1. **Chain:** `Psi` De-Escalation $\to$ `Epsilon` Legal Shield $\to$ `Delta CHLD-01`.
2. **Response:** `Psi` stewards invite the manager to a calm coffee round (zero escalation); `Epsilon` confirms that non-commercial mutual aid inside `R0` and quiet basement bays complies strictly with *Código Civil* residential use and `<= 450 cB` noise bylaws (`S1✓` condo rail), while inviting the manager's own family to borrow tools and share `Gamma` sourdough.

### `B01-03` — Balcony Slab Overloading Attempt (Resident Proposes Heavy Aquaponics Tanks on 12th Floor)
1. **Chain:** `Alpha` Structural Check $\to$ `Xi` Slab Guard $\to$ `Gamma` Offload.
2. **Response:** `BiomeAdaptationProfileV50` blocks any balcony fixture exceeding `200,000,000 mg/m^2` (`200 kg/m^2`); `Alpha` redirects the resident to lightweight vertical wicking herb planters (`<= 45 kg/m^2`) on the balcony while placing heavy water tanks strictly on basement/ground slabs or the peered `BIOME-05` farm.
