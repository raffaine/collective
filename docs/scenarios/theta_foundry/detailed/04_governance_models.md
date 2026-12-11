# Module 04: Scale-Adaptive Governance, Intent-Serving Fitness ($\mathcal{F}_{\mathrm{node}}$) & 6-Gate Clean Termination — Scenario Theta (`SCN-THETA-FOUNDRY`)

* **Scenario:** Scenario Theta — Secondary Foundry, XRF Scrap Metallurgy & Solar Crucible Batching (`SCN-THETA-FOUNDRY`)
* **Master Detailed Index:** [./README.md](./README.md)
* **Portuguese Mirror:** [../bra/detailed/04_governance_models.md](../bra/detailed/04_governance_models.md)

---

## 1. Unified Layer 5 Voice Across Human Scales ($N=1 \longrightarrow N_s \ge 2, N_p > 1 \longrightarrow N_s > 1, N_p > 1$)

Across both **Domain A (`ThetaSecondaryFoundryAndCrucibleNode`)** and **Domain B (`ThetaGlassCeramicsAndChlorAlkaliNode`)**, Layer 5 governance is anchored in the unified voting weight equation scoped strictly to **Node Membership ($N_s$)**:

$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \left(V_{i,\mathrm{bp}}(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)\right)$$

where $B = 1$ ($10{,}000\,\mathrm{bp}$) is the non-decaying **Universal Civic Baseline** and $R_i(t)$ is time-decaying ($\tau_{1/2}$) metallurgical, glassblowing, and chemical stewardship reputation earned through verified solar-peak heats, `XRF`/`OES` assays, and zero-incident pours, subject to the anti-capture floor $N_s > R_i(t) + 2$:

1. **Solo Steward Scale ($N = 1 \implies N_s = 1, N_p = 1$ — Constitutional "No Solo Molten Pours" Floor):**
   * *Context:* A solo homesteader sorting copper/aluminum/steel scrap (`Scenario Mu`), practicing Tier-1 cold dimensional reuse (cutting, drilling, bolting), or firing a small enclosed table-top ceramic/glass test kiln with hardware thermal cutoffs.
   * *Governance:* **Hard Constitutional Safety Boundary (`ERR_SOLO_POUR_PROHIBITED`).** While a solo steward operates Tier-1 cold reuse with zero meetings, Scenario Theta constitutionally **forbids solo molten metal pouring ($N_s < 2$)**—automatically routing molten casting requests to a two-person neighborhood foundry bee so no human ever handles liquid bronze or iron alone.
2. **Small Foundry Crew Serving a Neighborhood Circle ($N_s = 2\text{–}4\text{ foundry stewards}, N_p > 1\text{ neighborhood makers}$):**
   * *Context:* A $2\text{–}4$ steward micro-foundry crew operating a $15\text{–}50\,\mathrm{kW}$ induction crucible, sand/lost-PLA casting bay, and glass annealing oven for a neighborhood cluster ($N_p > 1$), plus **Pathway 4 Sanctuary (`AnonymousFoundryAssayAndGlassSanctuaryPassV50`)** walk-in *catadores* and neighbors.
   * *Governance:*
     * **Mandatory Two-Person Co-Presence ($N_s \ge 2$, $\le 250\,\mathrm{ms}$ Hardware Coincidence) & Dyadic Safety Veto:** Every molten pour requires two `Scenario Kappa` `T3_Foundry`-certified stewards physically holding the $2{,}500\,\mathrm{mm}$-spaced dead-man triggers within `<= 250 ms`, paired with mandatory `Scenario Sigma` hydration/cooling breaks and `Scenario Zeta` bathhouse hydrotherapy recovery after hot shifts.
     * **Crucible Batch Coalescing ($\ge 8{,}500\,\mathrm{bp}$):** Neighborhood casting requests queue until the mold tree reaches $\ge 85\%$ capacity and `Scenario Beta` signals a $\ge 8{,}500\,\mathrm{bp}$ solar/hydro surplus window.
3. **Multi-Steward Regional Guild Serving a Watershed Federation ($N_s > 1\text{ stewards}, N_p > 1\text{ bioregional federation}$):**
   * *Context:* A Regional Foundry, Glass & Chemical Guild ($N_s = 8 \to 80+$ metallurgists, glassblowers, and chemical engineers) operating heavy induction furnaces, rolling mills, borosilicate glass tanks, and chlor-alkali membrane cells for $10\text{–}30$ federated settlements ($R_3 \dots R_4$).
   * *Governance:*
     * **Bioregional Specialization (`Scenario Pi`) & $R_4$ Supermajority Gate on Tier-3 Quarrying:** Not every village needs a heavy foundry; one regional brownfield hub supplies ingots, Stage III machine beds, borosilicate labware, and bulk reagents across the watershed. Any rare Tier-3 geospheric clay/mineral draw (`LastResortGeosphericExtractionIntent`) requires an $R_4$ Watershed Assembly supermajority (`>= 6,667 bp`), a $10\times \lambda_{\mathrm{ERC}}$ ecological restoration bond, and `Scenario Iota` groundwater monitoring.
     * **Dormant Equilibrium ("The $\TeX$ Asymptote"):** Once alloy tables, glass annealing curves, and chlor-alkali cell parameters stabilize ($\dot{r}_i(\tau) \to 0$), governance enters Dormant Equilibrium with zero mandatory meetings until physical Substrate Drift occurs.

---

## 2. Two-Speed Enveloping Node Hypervisor Lease (`EnvelopingBoundaryLeaseV50`)

Both `ThetaSecondaryFoundryAndCrucibleNode` and `ThetaGlassCeramicsAndChlorAlkaliNode` operate inside a domain-blind physical boundary envelope leased from the settlement's Enveloping Node Hypervisor:

* **Acoustic & Solar Power Envelope:** Daytime foundry window cap of `9,200 cB` ($92.0\,\mathrm{dBA}$ at industrial bay boundary); megawatt-scale induction draw (`mW`) hardware-locked to `Scenario Beta` solar/micro-hydro surplus (`solarSurplusThresholdMinBp >= 8500`).
* **Flue Gas, Particulate & Hydrogen Interlocks:** Baghouse and wet-scrubber negative pressure $\le -150\,\mathrm{Pa}$; stack particulate emissions `PM2.5/PM10 <= 15 ug/m3`; chlor-alkali hydrogen head-space `< 1,000 bp` ($10\%$ of Lower Explosive Limit `LEL`). Any breach triggers a `< 10 ms` Layer 2 Fast-Path IGBT power cutoff.

---

## 3. Five-Pillar 64-Bit Integer Intent-Serving Fitness Equation ($\mathcal{F}_{\mathrm{node}} \in [0, 10{,}000\,\mathrm{bp}]$)

During `NodeEvolutionIntent`, `col-curationd` evaluates the node's **Intent-Serving Fitness ($\mathcal{F}_{\mathrm{node}}$)** using pure 64-bit integer basis-point arithmetic:

$$\mathcal{F}_{\mathrm{node}} = \frac{2500 \cdot F_{\mathrm{tier}} + 2500 \cdot F_{\mathrm{alloy}} + 2000 \cdot F_{\mathrm{safe}} + 1500 \cdot F_{\mathrm{glass}} + 1500 \cdot (10000 - D_t)}{10000}$$

where each pillar is clamped to $[0, 10{,}000\,\mathrm{bp}]$:
1. **$F_{\mathrm{tier}}$ (3-Tier Hierarchy Fidelity & Solar Crucible Batch Efficiency — weight $25\%$):** Measures the rate of Tier-1 reuse-before-melt preemption plus compliance with $\ge 8{,}500\,\mathrm{bp}$ crucible fill efficiency synchronized with $\ge 8{,}500\,\mathrm{bp}$ solar/hydro surplus.
2. **$F_{\mathrm{alloy}}$ (`XRF`/`OES` Alloy Purity & Closed Taint Vitrification — weight $25\%$):** Measures adherence to alloy stoichiometry (`xrfTrampElementMaxBp <= 50`) and 100% non-leaching vitrification of `Scenario Mu` `TAINTED_HEAVY_METAL_ASH` batches.
3. **$F_{\mathrm{safe}}$ ($\le 250\,\mathrm{ms}$ Two-Person Pour Coincidence & Scrubber Safety — weight $20\%$):** $10{,}000\,\mathrm{bp}$ when 100% of molten pours enforce $N_s \ge 2$ coincidence within $\le 250\,\mathrm{ms}$, scrubber negative pressure $\le -150\,\mathrm{Pa}$, and `Scenario Sigma`/`Zeta` post-shift thermal recovery; drops to `0 bp` on any safety bypass attempt.
4. **$F_{\mathrm{glass}}$ (Silicate/Borosilicate Glass, Refractory & Chlor-Alkali Reagent Yield — weight $15\%$):** Measures defect-free yield of canning jars, labware, refractory bricks, and bulk reagents ($\mathrm{NaOH}$, $\mathrm{NaOCl}$, $\mathrm{Ca(OH)_2}$) plus cooling-jacket waste-heat export (`mW`) to `Scenario Eta`/`Beta`.
5. **$10000 - D_t$ (Layer 7 Sovereign Independence & Stage III Machine-Bed Founding — weight $15\%$):** Tracks reduction of external alloy/reagent imports ($D_t \to 0\,\mathrm{bp}$) as the foundry casts Stage III open-spec machine frames for the bioregion.

---

## 4. Six-Gate Clean Termination Sequence (`NodeDecommissionIntent`)

When a `ThetaSecondaryFoundryAndCrucibleNode` or `ThetaGlassCeramicsAndChlorAlkaliNode` merges (`CELLULAR_NODE_MERGER`), hibernates, or terminates, it must clear all **6 Gates** before key zeroization:

| Gate | Constitutional Verification Invariant |
| :--- | :--- |
| **Gate 1: Controlled Crucible Cool-Down, Taint Vitrification & Electrolyte Neutralization** | Zero molten crucibles remain active (all furnaces complete controlled ramp-down to `< 313,150 mK`), $100\%$ of received `Scenario Mu` `TAINTED_HEAVY_METAL_ASH` lots are fully vitrified into inert glass slag, and all chlor-alkali caustic/brine cells are drained and neutralized to `[6,800, 7,200] mpH`. |
| **Gate 2: Zero-Waste Physical Ingot, Glass, Refractory & Reagent Endowment Transfer** | All die-stamped metal ingots, cast machine beds, borosilicate labware, refractory bricks, and reagent carboys (`IngotGlassAndReagentStockLotV50`: `storageVolumeCm3`, `transportMassMg`) are transferred to peered `Scenario Alpha`, `Xi`, `Gamma`, `Nu`, `Chi`, or CLT/TTC trusts. |
| **Gate 3: Heat Pedigree Archival & Portable `BBS+` Credential Export** | All `XRF`/`OES` heat pedigree records and scrubber logs are pinned in the **Three Sovereign Libraries**, and stewards export portable `BBS+` `T3_Foundry` mastery credentials (`Scenario Kappa`). |
| **Gate 4: Layer 3 Thermodynamic Ledger Settlement to Zero** | All pending Layer 3 Bioregional Carrying-Capacity (`BCC`) and $\lambda_{\mathrm{ERC}}$ credits settle cleanly to `0`. |
| **Gate 5: Enveloping Node Boundary Lease Release** | Multi-point `XRF` soil and baghouse-duct testing confirms zero heavy-metal contamination, releasing the `EnvelopingBoundaryLeaseV50` envelope (`cB`, `mW`, `mK`, `mm`). |
| **Gate 6: Layer 7 API Teardown & `< 100 ms` `col-kmsd` Key Zeroization** | All external Layer 7 scrap-broker or reagent accounts close ($\Phi_t = 0$), and `col-kmsd` executes hardware cryptographic key zeroization in `< 100 ms`. |


---

## 5. `v3.5` Exact 64-Bit Integer Metallurgical Exergy, Crucible Fill & Anti-Mining Constitutional Math

### 5.1 Pure Integer Specific Melt Enthalpy & `>= 8,500 bp` Crucible Batching Formula

To prevent wasteful small melts and fossil grid spikes, Layer 5 enforces pure 64-bit integer thermodynamic accounting on every crucible charge:

$$\eta_{\mathrm{fill,bp}} = \left\lfloor \frac{10{,}000 \cdot m_{\mathrm{charge,g}}}{m_{\mathrm{crucible,cap,g}}} \right\rfloor \ge 8{,}500\,\mathrm{bp}, \qquad E_{\mathrm{melt,kJ}} = \left\lceil \frac{m_{\mathrm{charge,g}} \cdot \bigl(c_p \cdot \Delta T_{\mathrm{mK}} / 1{,}000 + L_f\bigr)}{\eta_{\mathrm{ind,bp}} \cdot 100} \right\rceil$$

* **Concrete Audit Example (`25,500 g` `C65500` Marine Silicon Bronze in a `28,000 g` SiC Crucible):**
  1. Crucible fill ratio: $\eta_{\mathrm{fill,bp}} = \lfloor 10{,}000 \times 25{,}500 / 28{,}000 \rfloor = 9{,}107\,\mathrm{bp}$ (`91.07% >= 8,500 bp` pass).
  2. Sensible + latent enthalpy (`c_p = 385 J/(kg*K)`, `Delta T = 1,060,000 mK` from `293 K` to `1,353 K`, `L_f = 205,000 J/kg`, induction efficiency `eta_ind_bp = 6,200 bp`):
     $$E_{\mathrm{melt,kJ}} = \left\lceil \frac{25{,}500 \times (385 \times 1{,}060 + 205{,}000)}{6{,}200 \times 100} \right\rceil = \left\lceil \frac{25{,}500 \times 613{,}100}{620{,}000} \right\rceil = 25{,}217\,\mathrm{kJ}\quad (\approx 7.0\,\mathrm{kWh})$$
  3. **Cooling-Jacket Heat Cascade (`wasteHeatCascadeRecoveredBp >= 6000`):** At `6,800 bp` recovery, `17,147 kJ` of cooling-jacket thermal exergy is diverted straight into `Scenario Eta` solar lumber kilns or `Scenario Beta` district hot water, while **Tier-1 direct mechanical reuse** (`Scenario Mu`) consumes `< 500 bp` (`< 5%`) of remelt energy.

### 5.2 Non-Overridable Tier-3 Safety & `10x` $\lambda_{\mathrm{ERC}}$ Anti-Mining Constitutional Locks

1. **Zero-Vote Override on Physical Pour Safety:** No $V_i(t) = 1 + R_i(t)$ assembly vote may waive `noSoloMoltenPourEnforced == true` (`N_s >= 2`), `twoPersonCoincidenceMaxMs <= 250`, `scrubberDiffPressureMaxPa <= -150`, or dry scrap pre-heating (`>= 423,000 mK`).
2. **Tier-3 Geospheric Quarry Supermajority & `10x` Bond:** Virgin clay, silica, or bog-iron extraction requires proof of $R_4$-wide Tier-1 + Tier-2 depletion, an $R_4$ Watershed Assembly supermajority (`>= 8,000 bp`), and a `10x` $\lambda_{\mathrm{ERC}}$ land-remediation bond audited by `Scenario Iota` groundwater sensors.
