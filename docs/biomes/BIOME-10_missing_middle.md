# Biome Playbook `BIOME-10`: Walkable Mixed-Use Low-to-Mid-Rise Urban Street ("Missing Middle") × `NBIOME-06`/`09` (`v3.5`)

* **Canonical Pair:** `BIOME-10` (*2–6 Story Walk-Up Plexes, Prédinhos & Ground-Floor Storefronts*) × `NBIOME-06`/`09` (*Temperate Broadleaf / Boreal Winter* — reference anchor: **Montréal *Plateau / Rosemont* winter mixed-use block**, 12 adjoining triplex/fourplex buildings = `42` residential flats + `6` active ground-floor storefronts, `~110` residents, shared *ruelle verte* rear green alley, **zero elevator single points of failure**)
* **Governance Authority Mode:** `STANDARD_NODE_VI_1_PLUS_R` ($N_s > R_i(t) + 2$, `fpicAncestralOptInOnlyVerified == false`)
* **Peered Biomes Required for Full Closure:** `BIOME-04` (heavy `Alpha`/`Theta` fab/foundry hall within `<= 1,200 m`), `BIOME-05` (St. Lawrence peri-urban `Gamma` winter root-cellar farm & `Eta` coppice woodlot via `Beta` electric cargo-trike / winter snow-trike trunk)
* **Locales:** **EN (Canonical)** · [🇧🇷 PT-BR](./bra/BIOME-10_missing_middle.md) · [🇨🇦 FR-CA](./qc/BIOME-10_missing_middle.md)
* **Active `v3.5` Consoles:** `/l6/zeta/vestibule-bathhouse-console`, `/l6/gamma/hearth-pantry-console`, `/l6/delta/nursery-wayfinder-board`, `/l6/alpha/workshop-crib-console`, `/l6/beta/depot-totem-console`, `/l6/lambda/cultural-press-console`, `/l6/epsilon/coworking-carapace-console`, `/l6/tau/waystation`

---

## 1. Closed-World `BiomeAdaptationProfileV50` Overlay (JSON-LD, Pure 64-Bit Integer SI)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:biome-profile:biome10-nbiome06-montreal:v35",
  "@type": "col:BiomeAdaptationProfileV50",
  "col:humanBiomeId": "BIOME-10",
  "col:naturalBiomeId": "NBIOME-06",
  "col:secondaryNaturalBiomeId": "NBIOME-09",
  "col:governanceAuthorityMode": "STANDARD_NODE_VI_1_PLUS_R",
  "col:targetResidentCount": 110,
  "col:residentialUnitsCount": 42,
  "col:groundStorefrontBaysCount": 6,
  "col:floorsCount": 4,
  "col:maxFloorSlabLoadMgPerM2": 250000000,
  "col:dayAcousticCeilingCb": 480,
  "col:nightAcousticCeilingCb": 350,
  "col:ambientDesignTempMinMk": 243150,
  "col:ambientDesignTempMaxMk": 308150,
  "col:waterAutonomyFloorMlPerPersonDay": 25000,
  "col:winterFrostProtectedBurialDepthMm": 1800,
  "col:blackoutLifelineBatteryWh": 48000,
  "col:wbgtOutdoorShiftInversionRequired": false,
  "col:marineCorrosionOrIp65SealingRequired": true,
  "col:permafrostOrFloodPulseElevationMm": 0,
  "col:fpicAncestralOptInOnlyVerified": false,
  "col:peeredBiomeIds": [
    "BIOME-04",
    "BIOME-05"
  ],
  "col:attachedLensIds": [
    "LENS-ZETA-PORCHLIGHT",
    "LENS-XI-KINTSUGI",
    "LENS-OMICRON-KINDRED",
    "LENS-DELTA-WAYFINDER",
    "LENS-KAPPA-GUILDMARK",
    "LENS-BETA-ETA-WELLSPRING",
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
  "col:franchisePackageCid": "urn:cid:bafkreibiome10nbiome06montrealv35"
}
```

---

## 2. Spatial Allocation & Five Metabolic Flows (Exact 64-Bit Integer Budgets)

A walkable 3–4 story "Missing Middle" block is humanity's highest-resilience urban fabric: **zero mega-elevator dependency**, sunlit front storefronts, and a car-free interior green alley (*ruelle verte*). The 6 ground-floor storefronts specialize into a **Craft-Guild & Third-Place Street** while upstairs flats remain 100% **`R0_INTERIOR_DARK`** protected by `Scenario Xi` *Kigumi* acoustic ceiling-decoupling panels (`<= 350 cB` night ceiling upstairs):

1. **People (`Zeta`, `Omicron`, `Delta`, `Phi`, `Lambda`, `Tau` *Waystation*):**
   * **Six Specialized Ground-Floor Storefronts (`R0_GUEST` Porous Day / Quiet Night):** Bay 1: `Gamma` sourdough bakehouse & soup hearth; Bay 2: `Delta` 2-adult NFC play-pod + *Wayfinder* youth pegboard (`CHLD-01`/`05`); Bay 3: `Alpha` *Kintsugi* micro-repair & `0 BCC` tool library (`<= 480 cB`); Bay 4: `Nu` winter wool-mending loft & `Lambda` acoustic parlor/letterpress (`Revel`); Bay 5: `Epsilon` legal carapace & coworking desk + `Tau` *Waystation* arrival/immigration privacy room (`WAY-07`); Bay 6: `Zeta` cedar sauna & `313,150 mK` (`40.0 °C`) hydrotherapy bathhouse fed by `Zero`/`Gamma` waste heat.
   * **Standing Safe-Harbor & Ground-Floor Elder Equity:** `3` of `42` units (`⌊3 * 10000 / 42⌋ = 714 bp >= 500 bp`) held as zero-step standing safe-harbor suites (`SHLT-02`, `KIN-01`), plus voluntary *Porchlight* ground-floor swaps (`SHLT-05`) so elders (`Phi`) avoid icy exterior winter stairs.
2. **Things & Nourishment (`Gamma`, `Alpha`, `Nu`, `Kappa`):**
   * **Winter 90-Day Root-Cellar & Dry Larder:** Shared stone/concrete plex basements stay naturally `276,150–281,150 mK` (`+3..+8 °C`), storing `21,780,000 kcal` (`100` days for `110` residents at `2,200 kcal/day`, `>= 90 days` PASS) of squash, potatoes, split yellow peas, wheat, and lacto-ferments, serving `>= 1,000 bp` (`>= 12` bowls/day) unconditional `R0_GUEST` hot soup/bread (`FOOD-01`) with 64-bit `BBS+` allergen masks (`FOOD-02`).
   * **Offcut Crib & *Loi 29* Repair Street:** Storefront Bay 3 maintains `>= 8,500 bp` material yield, zero-fee tool borrowing (`toolLibraryRentalFeeBcc == 0`), and `Kappa` *Guildmark* dual-key apprenticeships (`<= 200 cm` tether, `APPR-01`) with `>= 1,500 bp` personal `R0` bench time.
3. **Water (`Beta` *Wellspring*, `Zeta`, `Eta`):**
   * **Frost-Protected Greywater & Copper `DWHR` (`1,800 mm` Burial):** Because winter ambient drops to `243,150 mK` (`-30.0 °C`), all *ruelle verte* greywater reed-beds and cistern headers sit below the `1,800 mm` frost line with insulated snow-mulched reed covers (`>= 259,200 s` HRT); Bay 6 bathhouse copper `DWHR` captures `>= 5,500 bp` (`6,000 bp` nominal) of drain heat (`Zeta` §5.1) while negative-pressure biochar vaults hold `<= -25 Pa` (`SHLT-01`).
4. **Data & Mesh (`Zero`, `Iota`, `Epsilon`, `Beta`):**
   * **Party-Wall Conduit LAN & `VLAN 40` STM/ARTM Totem:** One shared fiber drop (`Epsilon`) distributes air-gapped LAN horizontally across party walls to storefront consoles; street-corner solar/grid-backed `/l6/beta/depot-totem-console` displays `STM`/`ARTM` bus/metro arrivals strictly via the one-way `L7-BETA-GTFS-05` `VLAN 40` diode with heated `0 mW` embossed Braille plates and offline `Piper TTS` (`TRNS-03`).
5. **Exergy (`Beta`, `Alpha`, `Zeta`, `Upsilon`):**
   * **Party-Wall DC Microgrid + Compute/Flue Waste-Heat Cascade:** Contiguous flat roofs host steep-tilt snow-shedding `24 kWp` PV tied into a `48,000 Wh` LiFePO4 basement bank (`>= 3,000 bp` = `14,400 Wh` ice-storm lifeline under `CSA C22.3`). `Zero`/`Epsilon` servers and `Gamma` bakery oven flues (`+4,500 mK`) preheat Bay 6 bathhouse water and upstairs hydronic risers (`Alpha` Blueprint 4), slashing winter space-heating demand.

---

## 3. Stage 1 $\to$ Stage 2 $\to$ Stage 3 Bootstrap Roadmap

* **Stage 1 (Months 1–6 — Tenant-Safe *Ruelle Verte* & Storefront Co-Op Entry):**
  * Five friends across 2–3 plexes launch *Threshold* / *Waystation* onboarding: convert a single backyard shed along the *ruelle verte* into an `Alpha` `0 BCC` tool library + `Beta` winter cargo-trike dock, run weekly `Gamma` sourdough/pea-soup nights, and form a tenant solidarity committee invoking `TAL` / `C.c.Q. art. 1957` against renovictions and illegal Airbnb flips (`CITQ`).
* **Stage 2 (Months 6–24 — Storefront Lease Pooling & *Kigumi* Acoustic Retrofit):**
  * Pool one or two ground-floor retail leases under a non-profit *Coopérative de solidarité* (`RLRQ c. C-67.2`), install `Xi` *Kigumi* acoustic ceiling decoupling (`<= 350 cB` upstairs night ceiling), open the `Delta` camera-free 2-adult play pod (`S-4.1.1`) and *Loi 29* repair café, and tie basement `48 kWh` LiFePO4 ice-storm islanding (`CSA C22.3`).
* **Stage 3 (Years 2–7 — `FUS` Land-Trust Acquisition & Bioregional Federation):**
  * Acquire plex titles progressively into a permanent **Fiducie d'utilité sociale (`FUS`, `C.c.Q. art. 1270`)** + *Coopérative d'habitation* (`internalRentBcc == 0`), locking both residential units and commercial storefronts forever out of triple-net speculation and federating with `BIOME-04`/`BIOME-05` across the watershed (`Scenario Pi`).

---

## 4. Multi-Jurisdiction Statutory Carapace (`Scenario Epsilon`)

* **Québec (`FR-CA` — Montréal Anchor):** Permanent anti-speculative land lock via **`FUS`** (`C.c.Q. art. 1270`) + *Coopérative d'habitation* / *Coopérative de solidarité* (`RLRQ c. C-67.2`); tenant right to maintain occupancy (`TAL` / `C.c.Q. art. 1957`) & domestic-violence lease resiliation (`C.c.Q. art. 1974.1`); anti-Airbnb residential shield (`CITQ`, `RLRQ c. H-1.01`); statutory Right-to-Repair (**Loi 29**, `RLRQ c. P-40.1`); *MAPAQ* (`RLRQ c. P-29`) bakery/kitchen hygiene; *Hydro-Québec* `CSA C22.3` anti-islanding; *Loi 25* (`RLRQ c. P-39.1`) privacy.
* **Brazil (`PT-BR` — *Prédinho / Sobrado* Mirror):** *Associação de Moradores* / *Fundo Territorial Comunitário* (`FTER`), *Lei do Inquilinato* (`Lei 8.245/1991`), *Código de Posturas* mixed-use noise bylaws, *ANVISA RDC 216/2004*, and *LGPD* (`Lei 13.709/2018`).

---

## 5. Cross-Scenario Failure Runbooks (`B10-01`–`B10-03`)

### `B10-01` — 72-Hour `-28 °C` Québec Ice Storm & Utility Blackout (*Crise du verglas* Drill)
1. **Chain:** `Beta TRNS-05` $\to$ `Zeta SHLT-02` $\to$ `Gamma FOOD-01` $\to$ `Upsilon` Warm Refuge.
2. **Response:** Basement `48 kWh` LiFePO4 bank islands cleanly (`CSA C22.3`, preserving `>= 3,000 bp` for hydronic circulator pumps, `Chi`/`Delta` fridges, and LoRa/DTN), Bay 1 `Gamma` masonry/wood-backup oven + Bay 6 cedar sauna become the block's **Warmth Refuge (`R0_GUEST`)** serving `0 BCC` hot pea soup and warming shelters while keeping residential plumbing above `278,150 mK` (`+5 °C`) to prevent pipe bursts.

### `B10-02` — Speculative Commercial Landlord Triples Storefront Lease or Threatens *Renoviction*
1. **Chain:** `Epsilon` `TAL` / `CITQ` Carapace $\to$ `Zeta SHLT-03` $\to$ `Pi` Cooperative Acquisition.
2. **Response:** `Epsilon` legal stewards immediately file `TAL` occupancy protections (`C.c.Q. art. 1957`), report any covert short-term tourist conversion to `CITQ`, and mobilize municipal right-of-first-refusal (*droit de préemption*) + `FUS` cooperative acquisition to buy the plex permanently off the speculative market.

### `B10-03` — Ground-Floor Acoustic Parlor (`Lambda`) or Repair Shop (`Alpha`) Bleeds Above `350 cB` Into Upstairs Nursery (`Delta`) After `21:00`
1. **Chain:** `Delta CHLD-03` $\to$ `Zeta` Enveloping Hypervisor $\to$ `Psi` Gentle Nudge.
2. **Response:** Non-recording SPL monitor (`cB` integer scalar only) flashes an amber quiet-hour cue on the storefront console and throttles power tools automatically; acoustic music transitions to unamplified unplugged strings/voices or moves to the basement insulated studio while upstairs babies and elders sleep undisturbed.
