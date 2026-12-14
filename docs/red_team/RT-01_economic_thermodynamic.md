# Red-Team Dossier 1: Economic & Thermodynamic Critiques (`RT-ECON-01`..`06`, `v3.6` Re-Audit)

* **Catalog & Verdict Hub:** [docs/red_team/README.md](./README.md) · **Valuenomics Spec:** [02_VALUENOMICS.md](../02_VALUENOMICS.md) · **Scenarios:** [03_SCENARIOS.md](../03_SCENARIOS.md)
* **Locales:** **EN (Canonical)** · [🇧🇷 PT-BR](./bra/RT-01_economic_thermodynamic.md) · [🇨🇦 FR-CA](./qc/RT-01_economic_thermodynamic.md)
* **Falsification Suite:** `FT-ECON-01`..`FT-ECON-06` (Phase 3 Executable Integer Contracts)

---

## 1. Closed-World `RedTeamDossierV50` Manifest (JSON-LD, Pure 64-Bit Integer SI)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:red-team:dossier-01-economic-thermodynamic:v36",
  "@type": "col:RedTeamDossierV50",
  "col:dossierId": "RT-DOSSIER-01",
  "col:domain": "ECONOMIC_AND_THERMODYNAMIC",
  "col:critiqueCount": 6,
  "col:critiqueVectors": [
    {
      "col:critiqueId": "RT-ECON-01",
      "col:falsificationTestId": "FT-ECON-01",
      "col:severityBp": 9000,
      "col:mitigatedCoverageBp": 8600,
      "col:residualRiskBp": 1400,
      "col:targetScenarioIds": ["SCN-MU", "SCN-SIGMA", "SCN-PI", "SCN-PSI", "SCN-ZETA"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-03", "BIOME-10"]
    },
    {
      "col:critiqueId": "RT-ECON-02",
      "col:falsificationTestId": "FT-ECON-02",
      "col:severityBp": 9200,
      "col:mitigatedCoverageBp": 8600,
      "col:residualRiskBp": 1400,
      "col:targetScenarioIds": ["SCN-GAMMA", "SCN-ALPHA", "SCN-BETA", "SCN-PI"],
      "col:targetBiomeIds": ["BIOME-04", "BIOME-05", "BIOME-06"]
    },
    {
      "col:critiqueId": "RT-ECON-03",
      "col:falsificationTestId": "FT-ECON-03",
      "col:severityBp": 9400,
      "col:mitigatedCoverageBp": 8650,
      "col:residualRiskBp": 1350,
      "col:targetScenarioIds": ["SCN-ZERO", "SCN-TAU", "SCN-EPSILON", "SCN-ZETA", "SCN-XI"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-02", "BIOME-10"]
    },
    {
      "col:critiqueId": "RT-ECON-04",
      "col:falsificationTestId": "FT-ECON-04",
      "col:severityBp": 9500,
      "col:mitigatedCoverageBp": 8850,
      "col:residualRiskBp": 1150,
      "col:targetScenarioIds": ["SCN-ZERO", "SCN-ALPHA", "SCN-MU", "SCN-CHI", "SCN-THETA", "SCN-IOTA", "SCN-KAPPA", "SCN-UPSILON", "SCN-OMEGA"],
      "col:targetBiomeIds": ["BIOME-04", "BIOME-08", "BIOME-11"]
    },
    {
      "col:critiqueId": "RT-ECON-05",
      "col:falsificationTestId": "FT-ECON-05",
      "col:severityBp": 8400,
      "col:mitigatedCoverageBp": 8900,
      "col:residualRiskBp": 1100,
      "col:targetScenarioIds": ["SCN-PI", "SCN-BETA", "SCN-PSI", "SCN-OMEGA", "SCN-ETA"],
      "col:targetBiomeIds": ["BIOME-06", "BIOME-08", "BIOME-11", "BIOME-12"]
    },
    {
      "col:critiqueId": "RT-ECON-06",
      "col:falsificationTestId": "FT-ECON-06",
      "col:severityBp": 8800,
      "col:mitigatedCoverageBp": 9100,
      "col:residualRiskBp": 900,
      "col:targetScenarioIds": ["SCN-ZERO", "SCN-OMEGA", "SCN-RHO", "SCN-PI"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-04", "BIOME-10"]
    }
  ],
  "col:dossierCid": "urn:cid:bafkreiredteam01economicthermodynamicv36"
}
```

---

## 2. Formalized Critiques (`RT-ECON-01`..`06`)

### `RT-ECON-01` — Free-Rider Collapse & "Who Cleans the Toilets?"
* **Steelman Attack:** Without wage differentials or fear of eviction, unglamorous, physically demanding maintenance (UDDT compost barrels, grease traps, night elder shifts, dishwashing) gets dumped onto the same conscientious 15% of residents until they burn out and quit—leaving the commons filthy and abandoned.
* **Honest Admission:** Hundreds of 1960s–2010s intentional communities and housing co-ops imploded precisely here: moral guilt replaced clear workload accounting, conscientious caregivers burned out silently, and informal free-riders faced zero transparent feedback until resentment boiled over into schism.
* **`v3.5` Architectural Counter-Proof:**
  1. **Automated Care-Load & Burnout Breakers (`Scenario Sigma`):** `/l6/sigma/load-shed` caps individual care/chore load (`<= 2,000 bp` per caregiver pod in `Phi`, automatic 5-tier load-shedding) so no willing martyr *can* silently absorb the block's dirty work.
  2. **Thermodynamic Weighting & Rotational Sortition (`Valuenomics` + `Mu` + `Pi`):** High-entropy mitigation (sanitation, waste-heat recovery, UDDT barrel rotation) carries elevated $\lambda_{ERC}$ stewardship credit and mandatory cross-guild rotation across able-bodied adults via `/l6/pi/r2-capacity-board`, paired with `Mu` mechanical engineering that makes dirty work clean and brief (`-25 Pa` sealed UDDT vaults, zero raw sewage handling).
  3. **Non-Punitive Threshold & *Waystation* Tiers (`Zero` + `Tau`):** Not every resident must be a full steward (`Threshold` passive-participant tier vs. active steward tier); those opting out of maintenance simply do not hold steward voting weight ($N_s$) or guild priority benches while still keeping dignified basic housing and `R0` safety.
* **Residual Risk & Honest Boundary (`1,400 bp` — unchanged in `v3.6`):** While `Zeta v3.6` clarifies pathogen-only sanitation (welcoming ordinary human messiness so chores stay focused strictly on hygiene), if an entire `20`-person micro-node suffers a prolonged depression wave where *nobody* volunteers for sanitation rotation, integer tokens cannot force a human being to turn a wrench; the node must invoke `Psi` mediation or shrink scope back to Stage 1A household autonomy until stewardship recovers.
* **Executable Falsification Test (`FT-ECON-01`):** Simulate a `50`-resident node where `35` residents contribute `0` sanitation hours over `90` simulated days. **Pass condition:** `Sigma` caps any single steward's sanitation load strictly below `2,000 bp` of total care hours, triggers automatic `Tier 2` non-essential amenity pause (closing guest workshops/lounges before essential kitchens/clinics fail), and preserves `0` caregiver burnout events while emitting a `Pi`/`Psi` rebalancing alert within `7` days.

---

### `RT-ECON-02` — The Hayekian Economic Calculation Problem Without Fiat Prices
* **Steelman Attack:** Ludwig von Mises and Friedrich Hayek proved that complex modern economies cannot allocate millions of heterogeneous inputs efficiently through central committees because tacit local scarcity information is compressed into market prices. Replacing prices with thermodynamic exergy accounting (`Valuenomics`) ignores subjective human preference—a violin and a firewood log may hold identical joules of wood exergy yet vastly different human value.
* **Honest Admission:** Soviet central planning (Gosplan) and naive labor-time/energy-certificate schemes failed catastrophically because a single central table cannot price subjective craft, shifting local tastes, or cascading bottleneck shortages across thousands of parts.
* **`v3.5` Architectural Counter-Proof:**
  1. **Exergy Sets the *Physical Floor*, Not Subjective Taste:** `Valuenomics` NEVER attempts to centrally plan art, music, cuisine, or craft (`Lambda`, `Nu`, `Gamma`). Instead, the asymptotic **Ecological Replacement Cost ($\lambda_{ERC}$)** acts strictly as a **decentralized physical boundary sensor**—making over-extraction of aquifers (`>= 8,000 bp` weir), timber (`ERR_MOTHER_TREE_SANCTUARY_VETO`), or topsoil mathematically impossible before collapse.
  2. **Polycentric Local Pull-Queues Instead of Gosplan (`Pi`, `Alpha`, `Beta`, `Gamma`):** Allocation is **not** centrally planned; independent local guilds publish open integer stock/capacity boards (`/l6/alpha/workshop-crib-console`, `/l6/gamma/hearth-pantry-console`, `/l6/pi/r2-capacity-board`) using real-time local shortages, pull-based repair queues, and Clarke-Wright routing (`Beta`), while subjective crafts (`Lambda` luthiery, `Nu` tailoring) operate via voluntary guild reciprocity and peer mentorship (`Kappa`).
  3. **Dual-Rail Transition (`Epsilon` *Aegis*):** During Stages 1–3, nodes do not abolish external market prices for specialized goods outside their local bioregion; `Epsilon` transparently interfaces with legacy markets while progressively replacing inelastic survival monopolies (housing rent, water, basic calories, primary repair) where market prices fail most severely.
* **Residual Risk & Honest Boundary (`1,400 bp`, improved from `1,600 bp` in `v3.6`):** `v3.6` ***Techne*** (`/l6/pi/techne`) adds temporally fluid, non-perpetual production guilds that form and dissolve around real bottlenecks without ossifying into a Gosplan bureaucracy, paired with ***Xenia*** (`/l6/beta/xenia`) five-artery cross-border buffer balancing. For deeply complex multi-tier global industrial supply chains, bullwhip oscillations still require transparent `90-day` regional buffer inventories and rapid cross-node telemetry.
* **Executable Falsification Test (`FT-ECON-02`):** Run a `365`-day multi-biome flow simulation (`BIOME-01`, `04`, `05`, `06`) with a sudden `4,000 bp` (`40%`) grain harvest drop and simultaneous bearing shortage. **Pass condition:** $\lambda_{ERC}$ spikes automatically as inventory approaches the `90`-day floor, halting non-essential exports before buffer hits `0`, rerouting `Beta` freight and `Alpha` *Kintsugi* refurbishment without central committee override, and preserving `100%` baseline caloric floor (`>= 2,200 kcal/person/day`).

---

### `RT-ECON-03` — The Bootstrap Wealth Trap ("Only Rich People Can Afford Land Trusts & Solar")
* **Steelman Attack:** Buying a `400 ha` estate, installing `120 kWp` solar + `180 kWh` LiFePO4 batteries, and hiring lawyers to form a Perpetual Purpose Trust (`PPT`/`FUS`) requires hundreds of thousands of dollars. Working-class renters in São Paulo *periferias* or Montréal walk-ups cannot afford entry—making the Collective a gated eco-resort for affluent tech retirees.
* **Honest Admission:** Many real-world ecovillages have become exactly this: high buy-in rural enclaves inaccessible to working-class renters, migrants, and debt-burdened young families.
* **`v3.5` Architectural Counter-Proof:**
  1. **Zero-Land Stage 1A Entry (*Threshold* + *Seed Kit* + `BIOME-01`/`02`/`10`):** Entry does NOT require owning land or batteries. Five renting friends start inside existing apartments or *vilas* (`BIOME-01`, `02`, `10`) with `< \$500` total shared hardware (one low-wattage `<= 12 W` offline `Zero` server, shared tool crib, weekly bulk `Gamma` pantry buy, and `Beta` shared cargo-bike), immediately cutting monthly fiat rent/food/appliance burn (`\Phi_t`) to accumulate cooperative capital.
  2. **Bridging Services & Statutory Co-op Carapaces (`Epsilon` *Aegis* + `Zeta`):** Using *Aegis* (`SHELL-01..07`), members pool existing housing/food spend and run neighborhood bridging services (bakery, repair shop, tool lending, coworking) inside leased storefronts (`BIOME-10`) or warehouses (`BIOME-04`) to finance gradual Community Land Trust / `FUS` / *Cooperativa Habitacional* acquisition—zero personal equity buy-in lock-out (`internalRentBcc == 0` once held in trust).
  3. **Public-Asset & Anti-Speculation Leverage (`BIOME-02` *Vila*, `BIOME-10` *Plex*, `BIOME-08` *P1MC*):** Playbooks explicitly anchor on real working-class funding/legal rails (*P1MC* cistern grants, *PAA*/*PNAE* school-food contracts, Québec `FUS` & municipal *droit de préemption* housing co-op grants, *Loi 29* repair rights).
* **Residual Risk & Honest Boundary (`1,350 bp`, improved from `1,500 bp` in `v3.6`):** `v3.6` ***Atrium*** (`/l6/xi/atrium`) (`4–6` modest `1–2`-person R0 suites with private balconies sharing one R1 kitchen/living room and `2` full baths) cuts per-household buildout and lease capital materially without sacrificing personal solitude. In hyper-financialized urban cores where speculative land prices exceed `25x` local median annual income, cooperative savings still take `5–10` years without municipal preemption, sympathetic impact-lenders, or regional federation credit-pooling (`Pi`/`Omega`).
* **Executable Falsification Test (`FT-ECON-03`):** Simulate `5` median-wage urban renters (`BIOME-01`/`10`) starting with `\$0` land equity and `\$100` each (`\$500` total) under realistic São Paulo / Montréal rents. **Pass condition:** Stage 1A reduces monthly household survival fiat burn by `>= 1,500 bp` (`>= 15%`) within `6` months via bulk `Gamma` pantry + `Alpha` repair sharing, keeping `100%` of households cash-flow positive (`0` debt spiral) without requiring external philanthropy.

---

### `RT-ECON-04` — High-Tech Supply Chains ("Who Makes Insulin, Microchips, and MRI Machines?")
* **Steelman Attack:** Local *Kigumi* carpentry, compost toilets, and recycled bronze foundries are lovely, but modern human lifespan depends on EUV lithography fabs (`\$20B` each), sterile recombinant biologics (insulin, monoclonal antibodies), precision surgical imaging (MRI/CT), and specialty alloys that cannot be made in a `2,400 m²` neighborhood warehouse. Decoupling means accepting 19th-century mortality.
* **Honest Admission:** Romantic neo-Luddite back-to-the-land movements often hand-wave away diabetes, trauma surgery, semiconductors, and cold-chain medicine until a community member actually falls critically ill and is rushed back to a legacy hospital.
* **`v3.5` Architectural Counter-Proof:**
  1. **Staged Decoupling (`Omega`), Never Primitivist Isolationism:** `Scenario Omega` explicitly distinguishes **Tier-1 Sovereign Essentials** (housing, water, staple food, primary/trauma care, basic fabrication, repairable open hardware — targeted to `D_t <= 200 bp` locally) from **Tier-2 Planetary Commons** (semiconductor fabs, advanced imaging, complex biologics), which are **never** abandoned: `Epsilon` maintains lawful fiat/statutory trade and universal public-health integration (*SUS*, *RAMQ*) throughout Stages 1–4.
  2. **Longevity, *Circuitbench* Board Fabrication & Modularity Slash High-Tech Demand by `80–90%` (`Zero`, `Alpha` *Circuitbench* & *Kintsugi*, `Mu`, `Chi`):** By pairing `15–30`-year socketed open-spec RISC-V hardware (`Zero`) with `Scenario Alpha` **`v3.6` *Circuitbench*** (`/l6/alpha/circuitbench` — dry zero-effluent CNC PCB isolation milling, `>= 200 um` hand-repairable trace rules, `Mu` $\to$ `Iota` verified component resurrection `>= 7,000 bp`, `Theta` recycled lead-free solder, `>= 20`-year carrier boards, and `Rho` hardware-implant screening) plus `Chi` `HPLC`-verified generic/botanical compounding (`>= 9,950 bp` purity), the bioregion eliminates planned-obsolescence e-waste and fabricates its own carrier, power, sensor, and optical-diode PCBs locally, reserving global high-tech manufacturing capacity exclusively for genuinely complex medical/scientific tools.
  3. **Stratified Open-Society Emancipation (`Zero` *Lithos* + `Chi` *Materia Medica* + `Upsilon` *Harborline*):** Rather than waving hands at chips, insulin, and MRIs, `v3.6` maps two complete four-tier ladders across `R2` $\to$ `R6`: ***Lithos*** (`/l6/zero/lithos`, `Zero` + `Alpha` + `Theta` + `Iota` + `Kappa`) progresses from `SIL-0` (*Circuitbench*) $\to$ `SIL-1` (`405/365 nm` direct-write + Open `OSAT` ceramic packaging) $\to$ `SIL-2` (`180–130 nm` cooperative hydro-basin fabs covering `95%+` of Sovereign Stack silicon) $\to$ `SIL-3` (`65–28 nm` DUV — deliberately skipping `< 28 nm` EUV bloat because `Zero`'s `<= 256 MiB` OS never needs EUV to survive); and ***Materia Medica*** (`/l6/chi/materia-medica`, `Chi` + `Iota` + `Alpha` + `Theta` + `Kappa` + `Tau` + `Phi`) scales `MED-0` $\to$ `MED-1` (open autoclaves, PSA O2, open `HPLC`, and **helium-free `0.05–0.5 T` Halbach Open MRI**) $\to$ `MED-2` (accredited `cGMP` cooperative WHO Essential Medicines & *Open Insulin* under independent `Iota` QC separation and *Harborline* cold-chain relays) $\to$ `MED-3` planetary commons.
* **Residual Risk & Honest Boundary (`1,150 bp`, improved from `1,700 bp` in `v3.6`):** Pairing *Circuitbench*, ***Lithos***, ***Materia Medica***, and ***Harborline*** closes the conceptual and architectural gap on mature silicon, open imaging, and WHO essential medicines/insulin. An honest **`1,150 bp`** boundary remains because `SIL-2`/`SIL-3` cooperative fabs and `MED-2`/`MED-3` accredited `cGMP` plants require **`5–25` years** of federated buildout, while high-density DRAM/NAND, mammalian `CHO` monoclonal antibodies, LINAC radiotherapy, and optional `< 28 nm` EUV remain multi-decade planetary commons exposed to near-term legacy supply-chain shocks (mitigated during transition via `20`-year cold spares, `180`-day medicine buffers, and *SUS*/*RAMQ* public health integration).
* **Executable Falsification Test (`FT-ECON-04`):** Audit a `10`-year `BIOME-01`/`04`/`05` bioregion ledger separating Tier-1 local essentials from Tier-2 imported high-tech medical/compute consumables. **Pass condition:** `>= 8,000 bp` (`>= 80%`) of caloric, shelter, water, and routine primary-care demand resolves locally while `Epsilon` reserves `>= 100%` of required fiat/public-health coverage (plus `180`-day `Chi` essential-medicine buffer) for Tier-2 imports with zero unmet critical prescriptions.

---

### `RT-ECON-05` — Inter-Biome Resource Asymmetry & Regional Hegemony
* **Steelman Attack:** Geography is unequal. Solar-rich `BIOME-08` controls metallurgy (`Theta`), `BIOME-11` controls structural timber (`Xi`), `BIOME-06` controls grain (`Gamma`), and `BIOME-12` controls continental rainfall (`NBIOME-01`). What stops a resource-rich biome from forming a cartel (an ecological OPEC) and dictating terms to dense, resource-poor urban towers (`BIOME-01`)?
* **Honest Admission:** Resource cartels and urban-rural extraction imbalances have driven wars and political resentment for millennia; simply declaring "solidarity" does not erase structural leverage.
* **`v3.5` Architectural Counter-Proof:**
  1. **Bidirectional Complementarity (`SCENARIO_BIOMES` + `HORIZONS_NATURAL_BIOMES`):** Dense urban/brownfield nodes (`BIOME-01`/`04`/`10`) are NOT mere consumers—they supply urban-mined secondary metals (`Mu`), precision CNC/electronics (`Alpha`/`Zero`), surgical/analytical labs (`Chi`/`Iota`), legal defense (`Epsilon`), and seasonal harvest brigades (`Beta`), creating symmetric mutual dependence rather than one-way extraction.
  2. **`k >= 3` Multi-Source Redundancy & `90–365` Day Buffers (`Alpha`, `Gamma`, `Upsilon`):** Every node maintains `90`-day larder reserves (`Gamma`), `180–365`-day water buffers (`BIOME-08`), and `k >= 3` independent guild peering paths (`MaterialStockLotV50`, `Pi`), stripping any single biome of overnight chokehold leverage.
  3. **Binding Watershed & Moisture-Shed Compacts (`Omega` + `BIOME-12`):** Continental compacts price upstream ecological stewardship (`F_eco > 0`, `>= 8,000 bp` river weir and canopy floors) transparently into the ledger so rural and ancestral stewards receive fair non-colonial reciprocity *without* needing cartel extortion.
* **Residual Risk & Honest Boundary (`1,100 bp`, improved from `1,500 bp` in `v3.6`):** `v3.6` ***Xenia*** (five-artery reciprocal corridors), ***Politeia*** (organic watershed `R3` and bioregional `R4` compacts rather than arbitrary political lines), and ***Peaceway*** (binding Non-Blockade Covenant `>= 8,000 bp` weir floor + neutral third-watershed `VRF` mediation + peaceful non-sabotage decoupling) sharply reduce single-biome cartel leverage. Under extreme multi-year continental famine or war blockades, regional desperation remains an honest `1,100 bp` boundary.
* **Executable Falsification Test (`FT-ECON-05`):** Simulate a `6`-biome federation where one supplier (`BIOME-08` or `BIOME-11`) halts exports for `120` days to demand predatory terms. **Pass condition:** Downstream nodes survive cleanly on `90`-day buffers + `k >= 2` alternate peer routes + `Alpha` *Kintsugi* refurbishment without breaching survival floors (`0` forced capitulation), triggering automatic `Pi` compact arbitration.

---

### `RT-ECON-06` — Ledger Gaming, Fake Negentropy & Deflationary Hoarding
* **Steelman Attack:** Any metric that mints value becomes a target (Goodhart's Law). Clever actors will game Proof of Stewardship (`\Delta V`)—planting monoculture fast-growing weeds to farm carbon/exergy credits, pumping water in a circle past a flow sensor, or hoarding minted Value Tokens while deflation makes early adopters a permanent aristocracy.
* **Honest Admission:** Voluntary carbon-offset markets and DeFi yield-farming protocols have been completely hollowed out by phantom credits, wash-trading, and whale accumulation.
* **`v3.5` Architectural Counter-Proof:**
  1. **Zero Speculative Market, Zero Interest, Zero Rent (`Valuenomics` + `Omega`):** Value Tokens are **non-speculative, non-interest-bearing, non-rent-extracting (`internalRentBcc == 0`)** local bookkeeping instruments. You cannot buy land (`FUS`/`PPT` lock), buy votes ($N_s$ is strictly 1-steward-1-voice via sortition, NEVER token-weighted), or charge rent with accumulated tokens—destroying the primary incentive to hoard.
  2. **Multi-Sensor Physical Closure & `k >= 3` Guild Spot Audits (`Layer 2` + `Eta` + `Mu`):** Monoculture gaming fails `Eta` multi-strata biodiversity & `ERR_MOTHER_TREE_SANCTUARY_VETO` checks; closed-loop sensor pumping fails mass/energy conservation across boundary meters (`\Phi_{in} - \Phi_{out}` net-boundary accounting, never isolated single-pipe counters) and random `k >= 3` peer physical inspection (`Iota`/`Pi`).
  3. **Bounded Carrying-Capacity Demurrage / Decay Alignment:** Unused stewardship credits cannot compound infinitely across generations because physical ecosystems have finite carrying capacity (`R_{capacity}`) and perishable upkeep; long-term security comes from shared infrastructure (`F_eco > 0`, lowering everyone's living cost), not private balance-sheet dynasties.
* **Residual Risk & Honest Boundary (`900 bp`):** Small-scale "status gaming" (choosing high-visibility tasks over quiet chores) can still occur socially even without financial profit; this requires human cultural literacy (`Psi`, `Kappa` mentorship) rather than purely cryptographic fixes.
* **Executable Falsification Test (`FT-ECON-06`):** Inject two adversarial agents into the integer Valuenomics ledger: (a) a "pump-loop" spoof attempting to mint `\Delta V > 0` inside a closed boundary with net exergy loss, and (b) a "whale" holding `10,000x` median tokens attempting to acquire `> 1` governance vote or buy a trust parcel. **Pass condition:** Conservation check rejects (a) with `ERR_THERMODYNAMIC_CLOSURE_VIOLATION` (`\Delta V <= 0`), and governance/trust SHACL locks reject (b) with `0` extra voting weight and `internalRentBcc == 0`.
