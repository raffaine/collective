# Red-Team Dossier 2: Governance, Power & Sociological Critiques (`RT-SOC-01`..`06`, `v3.5`)

* **Catalog & Verdict Hub:** [docs/red_team/README.md](./README.md) · **Scenarios:** [03_SCENARIOS.md](../03_SCENARIOS.md) · **Biomes:** [docs/biomes/README.md](../biomes/README.md)
* **Locales:** **EN (Canonical)** · [🇧🇷 PT-BR](./bra/RT-02_governance_power_sociological.md) · [🇨🇦 FR-CA](./qc/RT-02_governance_power_sociological.md)
* **Falsification Suite:** `FT-SOC-01`..`FT-SOC-06` (Phase 3 Executable State-Machine Contracts)

---

## 1. Closed-World `RedTeamDossierV50` Manifest (JSON-LD, Pure 64-Bit Integer SI)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:red-team:dossier-02-governance-power-sociological:v35",
  "@type": "col:RedTeamDossierV50",
  "col:dossierId": "RT-DOSSIER-02",
  "col:domain": "GOVERNANCE_POWER_AND_SOCIOLOGICAL",
  "col:critiqueCount": 6,
  "col:critiqueVectors": [
    {
      "col:critiqueId": "RT-SOC-01",
      "col:falsificationTestId": "FT-SOC-01",
      "col:severityBp": 9400,
      "col:mitigatedCoverageBp": 8700,
      "col:residualRiskBp": 1300,
      "col:targetScenarioIds": ["SCN-OMEGA", "SCN-TAU", "SCN-PSI", "SCN-PI"],
      "col:targetBiomeIds": ["BIOME-03", "BIOME-05", "BIOME-06"]
    },
    {
      "col:critiqueId": "RT-SOC-02",
      "col:falsificationTestId": "FT-SOC-02",
      "col:severityBp": 8600,
      "col:mitigatedCoverageBp": 8800,
      "col:residualRiskBp": 1200,
      "col:targetScenarioIds": ["SCN-PSI", "SCN-PI", "SCN-SIGMA", "SCN-ZERO"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-03", "BIOME-10"]
    },
    {
      "col:critiqueId": "RT-SOC-03",
      "col:falsificationTestId": "FT-SOC-03",
      "col:severityBp": 9600,
      "col:mitigatedCoverageBp": 7600,
      "col:residualRiskBp": 2400,
      "col:targetScenarioIds": ["SCN-RHO", "SCN-PSI", "SCN-OMICRON", "SCN-EPSILON"],
      "col:targetBiomeIds": ["BIOME-02", "BIOME-07", "BIOME-12"]
    },
    {
      "col:critiqueId": "RT-SOC-04",
      "col:falsificationTestId": "FT-SOC-04",
      "col:severityBp": 9300,
      "col:mitigatedCoverageBp": 8600,
      "col:residualRiskBp": 1400,
      "col:targetScenarioIds": ["SCN-OMICRON", "SCN-DELTA", "SCN-PHI", "SCN-TAU"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-02", "BIOME-03", "BIOME-10"]
    },
    {
      "col:critiqueId": "RT-SOC-05",
      "col:falsificationTestId": "FT-SOC-05",
      "col:severityBp": 8000,
      "col:mitigatedCoverageBp": 9000,
      "col:residualRiskBp": 1000,
      "col:targetScenarioIds": ["SCN-LAMBDA", "SCN-OMICRON", "SCN-SIGMA", "SCN-TAU"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-02", "BIOME-10"]
    },
    {
      "col:critiqueId": "RT-SOC-06",
      "col:falsificationTestId": "FT-SOC-06",
      "col:severityBp": 9100,
      "col:mitigatedCoverageBp": 8900,
      "col:residualRiskBp": 1100,
      "col:targetScenarioIds": ["SCN-EPSILON", "SCN-IOTA", "SCN-OMEGA", "SCN-TAU"],
      "col:targetBiomeIds": ["BIOME-12", "BIOME-11", "BIOME-07"]
    }
  ],
  "col:dossierCid": "urn:cid:bafkreiredteam02governancepowersociologicalv35"
}
```

---

## 2. Formalized Critiques (`RT-SOC-01`..`06`)

### `RT-SOC-01` — Cult Formation, Charismatic Capture & Financial Exit Lock-In
* **Steelman Attack:** Any tight-knit, self-reliant community that pools assets and builds an alternate economy risks turning into a high-control cult: a charismatic founder monopolizes spiritual or technical authority, isolates members from outside ties, and traps dissenters because leaving means losing their savings, housing, and social life overnight.
* **Honest Admission:** Countless utopian settlements—from 19th-century communes to modern "eco-villages"—degenerated into charismatic fiefdoms precisely because they demanded total asset surrender, stigmatized exit, and fused spiritual identity with administrative control.
* **`v3.5` Architectural Counter-Proof:**
  1. **Hard Anti-Cult Exit Liquidity (`Scenario Omega` *Horizon Path*):** `/l6/omega/horizon-path-sim` enforces a mandatory **`>= 1,500 bp` (`>= 15%`) liquid exit reserve** and zero surrender of personal external bank accounts or kinship ties—guaranteeing that any member can walk out at any time with a dignified relocation bridge, never economically held hostage.
  2. **Clean Departure Distinct From Dormancy (`Scenario Tau` *Waystation*):** `/l6/tau/waystation` treats departure as a normal, honorable, non-punitive lifecycle event with `<= 72 h` clean cryptographic key unbinding (`Pi`), transparent `Epsilon` lease/immigration uncoupling, and zero shaming or shunning.
  3. **Structural Anti-Autocracy (`Pi` + `Psi`):** Rotational sortition over Enveloping-$R_2$ councils (`N_s > R_i(t) + 2`), zero founder-for-life veto keys, and `Psi` **Integer Envy-Free Fission (`/l6/psi/triage-fission`)** ensure that if an irreconcilable split emerges, a dissenting faction can peacefully cleave off with a mathematically fair share of portable assets instead of fighting for a throne.
* **Residual Risk & Honest Boundary (`1,300 bp`):** Subtle psychological manipulation ("love-bombing" or informal guru worship) can precede formal rule breaches; software locks guarantee exit liquidity and prevent asset confiscation, but healthy skepticism and external friendships remain a human discipline.
* **Executable Falsification Test (`FT-SOC-01`):** Simulate a founder node attempting (a) to lower anti-cult exit liquidity below `1,500 bp`, (b) to seize a departing steward's personal `R0` deposit via *Waystation*, and (c) to unilaterally override a `Psi` fission petition. **Pass condition:** SHACL/state-machine locks reject (a) with `ERR_ANTI_CULT_LIQUIDITY_BREACH`, complete clean departure (b) in `<= 72 h` with full exit disbursement, and execute envy-free split (c) deterministically.

---

### `RT-SOC-02` — Tyranny of Structurelessness, HOA/"Karen" Micro-Policing & Endless Meeting Burnout
* **Steelman Attack:** Direct democracy either collapses into informal cliques dominating vague consensus meetings ("The Tyranny of Structurelessness") or mutates into petty condo-board/"Karen" surveillance where neighbors weaponize rules over noise, laundry lines, and porch aesthetics—burning everyone out in four-hour weekly assemblies.
* **Honest Admission:** Both failure modes destroy real-world housing co-ops and condo associations daily: meetings are captured by whoever has the highest tolerance for tedious conflict, while working parents and introverts silently disengage.
* **`v3.5` Architectural Counter-Proof:**
  1. **Explicit Enveloping-$R_2$ Boundaries (`Pi` *Agora*):** `/l6/pi/r2-capacity-board` replaces vague "total consensus" with sharp physical envelopes (`cB`, `mW`, `mK`, `kg/m²`). Inside your `R0_INTERIOR_DARK` home or guild envelope, **no neighbor can vote on your decor, schedule, or personal life**; assemblies convene strictly on shared boundary overflows or major trust allocations.
  2. **Anti-"Karen" Targetless Micro-Friction Absorption (`Psi`):** `GentleAmbientNormNudgeIntent` bans public shaming boards, condo WhatsApp dogpiles, and neighbor surveillance cameras; routine friction (late noise, cluttered hallway) routes through anonymous ambient nudges or 1-on-1 `Triage Band 1` hospitality before ever reaching a council.
  3. **Passive-Participant Dignity & Cognitive Load Caps (*Threshold* + `Sigma`):** `Threshold` explicitly permits residents to participate without sitting on committees; `Sigma` caps weekly governance hours per steward and rotates delegates via sortition so no petty bureaucrat faction can camp permanently on the board.
* **Residual Risk & Honest Boundary (`1,200 bp`):** High-conflict individuals who deliberately test every written boundary still require skilled human `Psi` facilitators to uphold calm norms without drifting into either permissiveness or bureaucratic retaliation.
* **Executable Falsification Test (`FT-SOC-02`):** Simulate a `100`-resident `BIOME-01` tower where `4` high-conflict residents submit `60` aesthetic/lifestyle complaints about neighbors' `R0` interiors in `30` days. **Pass condition:** Enveloping-$R_2$ policy filters reject `100%` of `R0` interior-intrusion petitions at intake (`0` assembly minutes wasted), route valid `> 320 cB` night boundary breaches through `GentleAmbientNormNudgeIntent`, and keep median steward governance time `<= 2 h/month`.

---

### `RT-SOC-03` — Violence, Armed Extortion & External Predators ("Isn't Violence the Only Protection Against Violence?")
* **Steelman Attack:** Peace Hearths and cryptographic ledgers look naive when faced with armed reality: extortion militias (*milícias*), organized cartels, hostile property thugs, or violent stalkers do not respect SHACL shapes. Critics argue that the moment a real threat knocks, either the community gets looted or it arms itself—becoming yet another violent faction and repeating the cycle of coercion.
* **Honest Admission:** Accepting the faulty premise that *only matching armed violence protects against violence* is one of humanity's oldest traps—turning defensive neighborhoods into vigilante gangs and police states. Yet conversely, naive pacifism with zero security architecture leaves vulnerable residents—especially women, children, peripheral *vila* residents (`BIOME-02`), and Indigenous land defenders (`BIOME-12`)—exposed to real physical harm.
* **`v3.5` Architectural Counter-Proof:**
  1. **Non-Ostensive Convivial Safety & Zero Militia Drift (`Psi` + `BIOME-02`):** `NonOstensiveConvivialSafetyPresenceIntent` replaces armed checkpoints and facial-recognition panopticons with 24-hour porous ground-floor tea hearths, porch visibility, and neighborhood presence—removing isolation without normalizing weapons or vigilante hierarchy.
  2. **Blinded `k >= 5` Resonance & Tamper-Evident Statutory Escalation (`Rho` *Living Shield* + `Epsilon`):** `/l6/rho/living-shield-console` pairs `AnonymousSecurityConcernResonanceLeaseV50` (preventing retaliation against any lone whistleblower) with silent perimeter alerts (`BIOME-12` `Beta` LoRa beacons with `0` public leak) and cryptographically timestamped evidence handed directly to statutory prosecutors, human-rights monitors, and public emergency responders (`Epsilon`).
  3. **Immediate `< 500 ms` Safe-Harbor Extraction (`Omicron` + `Tau` + `BIOME-09`):** For acute interpersonal violence (stalkers, domestic abusers), `Omicron` executes `< 500 ms` duress extraction (`Q=1`, `d² >= 22,500 m²` `No-Transit` perimeter, zero location metadata) to a peered node's `>= 500 bp` standing refuge suite, while `BIOME-09` supports rapid displacement if external violence overwhelms a local block.
* **Residual Risk & Honest Boundary (`2,400 bp`):** This is our **highest sociological residual risk**. In active warzones or territories where statutory rule of law has totally collapsed into armed cartel/paramilitary control, software and civic solidarity cannot stop bullets. The Sovereign Stack honestly refuses to manufacture private militias; instead it lowers extractable loot value (no cash vaults), maximizes early warning and rapid human evacuation, and builds resilient cross-bioregion sanctuary networks.
* **Executable Falsification Test (`FT-SOC-03`):** Simulate (a) an armed trespasser breaching a `BIOME-12` perimeter and (b) `5` independent `BIOME-02` residents quietly flagging an extortion threat. **Pass condition:** (a) alerts only the air-gapped council console (`0` public broadcast exposing scouts) and seals tamper-evident `Rho` evidence for `Epsilon` federal filing; (b) triggers `AnonymousSecurityConcernResonanceLeaseV50` only at `k >= 5` with `0` individual whistleblower identity exposed (`k`-anonymity preserved) and `0` vigilantism dispatch.

---

### `RT-SOC-04` — Domestic Abuse, Youth Coercion & Elder/Caregiver Abandonment
* **Steelman Attack:** Tight communities often sweep domestic abuse under the rug to "protect group harmony," pressure children into collective chores or rigid ideological schooling, and dump frail elders onto exhausted relatives or discard neurodivergent/aging people once they stop being "productive."
* **Honest Admission:** Both legacy nuclear households (isolated behind closed doors under financial stress, driving parental yelling and elder abandonment) and historical communes (which sometimes blurred adult-child boundaries or shielded abusive leaders) have horrific track records here.
* **`v3.5` Architectural Counter-Proof:**
  1. **Zero-Tolerance Duress Exit & Chosen Kinship (`Omicron` *Kindred*):** Domestic safety NEVER waits for community consensus: `< 500 ms` duress exit (`Q=1`) triggers immediate `Zeta`/`Omicron` sanctuary housing (`>= 500 bp` standing suites), `No-Transit` separation, and statutory `Epsilon` legal protection (`C.c.Q. art. 1974.1` / *Lei Maria da Penha*). Solo living (empowering asexual and non-partnered adults) and chosen friendships receive full kinship legal/social standing (*Kindred*).
  2. **Youth Agency & Hard 2-Adult Safeguarding (`Delta` *Wayfinder*):** `/l6/delta/nursery-wayfinder-board` enforces hard 2-adult NFC proximity ratios (`0` unsupervised lone-adult lock-in), mandatory external statutory child-protection reporting (`LPJ` / *ECA* — never handled "internally" in secret), and participatory **Youth Agency** where kids co-design skill learning and household contributions—eliminating authoritarian punishment spirals.
  3. **Dignified Aging & Caregiver Shield (`Phi` *Hearthstone* + `Sigma`):** `/l6/phi/hearthstone-care-console` caps every caregiver at `<= 2,000 bp` pod load (preventing family burnout), uses zero-camera `60 GHz` mmWave fall sensing (`R0` dignity), honors elders as `Wisdom_Anchor` peers regardless of physical output, and guarantees the `40`-day hospice cocoon (`DMA` advance directives).
* **Residual Risk & Honest Boundary (`1,400 bp`):** Covert psychological coercion inside private `R0` apartments cannot be detected by sensors (which are deliberately banned inside `R0`); safeguarding relies on porous neighborhood friendships, trusted external child/elder advocates, and frictionless zero-stigma exit ramps.
* **Executable Falsification Test (`FT-SOC-04`):** Simulate (a) a solo adult attempting to override `Delta`'s 2-adult nursery check-in, (b) a domestic duress trigger in `Omicron`, and (c) an elder care pod exceeding `2,000 bp` caregiver load. **Pass condition:** (a) emits `ERR_SAFEGUARDING_TWO_ADULT_REQUIRED` and blocks solo session; (b) provisions `R0` refuge + `No-Transit` in `< 500 ms` with `0` mediation delay; (c) `Phi`/`Sigma` auto-rotates relief peers before any caregiver crosses `2,000 bp`.

---

### `RT-SOC-05` — Cultural Conformity, Joyless Austerity & Neurodivergent Exclusion
* **Steelman Attack:** Ecological engineering blueprints can sound like a joyless monastery of spreadsheets, compost audits, and earnest group circles—suffocating introverts, neurodivergent people, solo dwellers, gamers, and adults who simply want "useless" play, weird art, or quiet solitude without being shamed as unproductive.
* **Honest Admission:** Many sustainability projects radiate moralistic austerity that drives away ordinary people, stigmatizes adult play (from RPG tables to flying kites), and overwhelms sensory-sensitive folks with mandatory extroverted socializing.
* **`v3.5` Architectural Counter-Proof:**
  1. **Joy as First-Class Infrastructure (`Lambda` *Revel* / *Folia* / *Liesse*):** `/l6/lambda/cultural-hearth-console` embeds play, tabletop RPGs, kite meadows, acoustic salons, and non-gladiator sports directly into spatial budgets (`<= 2,000 bp` studio/equipment cap so no clique monopolizes instruments or halls), explicitly defending "useless" joy for adults and children alike.
  2. **Hard Sensory & Solitude Sanctuaries (`Tau` `R0_INTERIOR_DARK` + `Sigma`):** Quiet solo living is honored as a first-class life path (*Kindred*), backed by strict night acoustic ceilings (`300–350 cB`), zero mandatory communal dining (`Gamma` tiffin/takeaway parity), and `Sigma` neurodivergent sensory sanctuaries.
  3. **Zero Ideology Test (*Threshold*):** Joining requires respecting physical shared boundaries and human safety—NEVER passing a philosophical, dietary, religious, or lifestyle purity test.
* **Residual Risk & Honest Boundary (`1,000 bp`):** Informal social cliques and cultural fashions still emerge organically in any human town; preventing insular "scenes" requires welcoming `R0_GUEST` Third Places (`BIOME-10` cafés, `Lambda` open jam nights) and active intergenerational mixing.
* **Executable Falsification Test (`FT-SOC-05`):** Simulate a node attempting (a) to require mandatory communal dinner attendance for housing eligibility or (b) to allocate `> 2,000 bp` of `Lambda` studio hours to a single competitive clique. **Pass condition:** `Tau`/`Omicron` SHACL rules reject (a) with `ERR_R0_SOLITUDE_AUTONOMY_VIOLATION`, and `Lambda` scheduler caps (b) strictly at `<= 2,000 bp` preserving open-access play slots.

---

### `RT-SOC-06` — Colonial/NGO Paternalism Over Indigenous & Traditional Territories
* **Steelman Attack:** Urban technologists designing global resilience stacks inevitably end up imposing Western governance software (`V_i(t)` voting), carbon accounting, and data extraction onto Indigenous, *Quilombola*, and traditional forest peoples—repeating centuries of missionary and conservation-NGO colonialism under a "green open-source" banner.
* **Honest Admission:** Even well-intentioned international NGOs and REDD+ carbon schemes routinely bypass Indigenous councils, harvest traditional botanical knowledge into open databases scraped by pharma corporations, and treat living ancestral forests as "uninhabited carbon assets."
* **`v3.5` Architectural Counter-Proof:**
  1. **Hard `FPIC` Protocol Lock (`BIOME-12`):** `BIOME-12` enforces **`governanceAuthorityMode == "FPIC_ANCESTRAL_OPT_IN_ONLY"`** and **`fpicAncestralOptInOnlyVerified == true`** (`ILO 169` / `UNDRIP`). Without formal invitation and recorded consent from the community's own ancestral council, the Sovereign Stack does **not** deploy; external `V_i(t)` software ballots have `0` authority over customary law.
  2. **`100%` Air-Gapped Data Sovereignty (`airGappedCloudEgressBytes == 0`):** Following *OCAP®* and Brazil's *SISGEN* (`Lei 13.123/2015`), all language archives and botanical lineages stay strictly offline on community-owned `Zero`/`Iota` hardware (`0` cloud sync, `0` AI scraping), releasing only council-approved cryptographic `Prior Art` hashes when needed to invalidate biopiracy patents.
  3. **Non-Colonial Reciprocity (`Omega` Moisture-Shed Compacts):** Downstream cities reciprocate for continental biotic-pump rain with hardware, medical solidarity, and legal defense (`Epsilon`) with zero governance strings attached.
* **Residual Risk & Honest Boundary (`1,100 bp`):** Subtle paternalism can still creep in through external partner attitudes or funding asymmetries; honoring `BIOME-12` requires permanent unconditional community kill-switches over any partnership.
* **Executable Falsification Test (`FT-SOC-06`):** Attempt to deploy a `BIOME-12` profile with (a) `fpicAncestralOptInOnlyVerified: false`, (b) `governanceAuthorityMode: "STANDARD_NODE_VI_1_PLUS_R"`, or (c) `airGappedCloudEgressBytes > 0`. **Pass condition:** Closed-world validator hard-rejects all three deployments with `ERR_BIOME12_FPIC_SOVEREIGNTY_VIOLATION` (`0` bytes transmitted, `0` external governance authority mounted).
