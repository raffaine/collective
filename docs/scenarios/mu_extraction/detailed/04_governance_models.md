# Module 04: Scale-Adaptive Governance, Intent-Serving Fitness ($\mathcal{F}_{\mathrm{node}}$) & 6-Gate Clean Termination — Scenario Mu (`SCN-MU-EXTRACTION`)

* **Scenario:** Scenario Mu — Five-Stream Urban Unbuilding, Pyrolysis Biochar & Nutrient Recovery (`SCN-MU-EXTRACTION`)
* **Master Detailed Index:** [./README.md](./README.md)
* **Portuguese Mirror:** [../bra/detailed/04_governance_models.md](../bra/detailed/04_governance_models.md)

---

## 1. Unified Layer 5 Voice Across Human Scales ($N=1 \longrightarrow N_s \ge 1, N_p > 1 \longrightarrow N_s > 1, N_p > 1$)

Across both **Domain A (`MuSurgicalUnbuildingAndSalvageNode`)** and **Domain B (`MuBiorefineryAndTerraPretaNode`)**, Layer 5 governance is anchored in the unified voting weight equation scoped strictly to **Node Membership ($N_s$)**:

$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \left(V_{i,\mathrm{bp}}(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)\right)$$

where $B = 1$ ($10{,}000\,\mathrm{bp}$) is the non-decaying **Universal Civic Baseline** and $R_i(t)$ is time-decaying ($\tau_{1/2}$) stewardship reputation earned through verified deconstruction triage, thermophilic compost/struvite batches, and `TLUD` pyrolysis runs, subject to the anti-capture floor $N_s > R_i(t) + 2$:

1. **Solo Steward Scale ($N = 1 \implies N_s = 1, N_p = 1$):**
   * *Context:* A single householder operating a 3-bay thermophilic compost bin, a backyard `TLUD` biochar stove, and garage scrap sorting.
   * *Governance:* **Zero meetings, automated pathogen safety.** A single PT100 probe and `col-commonsd` verify the 72-hour continuous $\ge 328{,}150\,\mathrm{mK}$ hold without human overhead.
2. **Single Steward / Small Core Serving a Wider Circle ($N_s = 1\text{ or small core}, N_p > 1\text{ neighborhood pod}$):**
   * *Context:* 1–3 soil and salvage stewards operating a neighborhood compost, biochar, and material recovery yard for $5\text{–}20$ households ($N_p > 1$), plus **Pathway 4 Sanctuary (`AnonymousCatadorAndSoilSanctuaryPassV50`)** walk-in *catadores* and community gardeners.
   * *Governance:*
     * **Dyadic Safety Veto ($N_s = 2$) & Cross-Household Taint Shield:** At intake, handheld `XRF`/visual checks prevent any neighbor from accidentally placing lead-painted trim or `CCA`-treated wood into the biochar retort or garden mulch.
     * **Drudgery Rotation or Automation (`Scenario Sigma`/`Alpha` — Zero-Contact Dry Compost Toilet Cassettes & Mechanized Compost Turning):** Heavy compost turning, woodchip sieving, and the swapping of auto-sealing **`UrineStruviteFeedstockCassetteV50`** and **`DryBiosolidCompostCassetteV50`** cartridges from portable (`PORTABLE_CABIN_AND_CAMP_UDDT`) and communal kiosk (`COMMUNAL_KIOSK_PORTA_POTTY_UDDT`) dry compost toilets (`UrineDivertingDryCompostToiletBlueprintV50`) run via **`Scenario Sigma`** Rotating Chore Pools (`ChorePoolRotationIntent`, `0` financial tokens, fair rotational equity) and trigger **`DrudgeryAutomationQuestIntent`** upgrades in `Scenario Alpha` (such as self-indexing 4-bin carousel turntables, foot-pedal sawdust/pine-shaving augers, and automated cassette tippers at the compost bay so no steward ever touches raw biosolids).
3. **Multi-Steward Guild Serving a Settlement & Bioregion ($N_s > 1\text{ stewards}, N_p > 1\text{ community & peered nodes}$):**
   * *Context:* A Regional Unbuilding & Biorefinery Guild ($N_s = 6 \to 60+$ deconstruction specialists, waste-picker cooperative members, chemical technicians, and soil scientists) operating surgical building disassembly crews, salvaged timber warehouses, struvite reactors, and brownfield phytomining plots across rings $R_2 \dots R_4$.
   * *Governance:*
     * **Constitutional Zero-Dumping Enforcement (`Prohibited Hazardous Export Register`):** Neither the guild nor any settlement assembly can vote to dump hazardous waste externally; `hazardousExternalExportPermitted == false` is a hard cryptographic lock enforced by `col-kmsd`.
     * **Dormant Equilibrium ("The $\TeX$ Asymptote"):** When salvage classification rules and compost/struvite recipes stabilize ($\dot{r}_i(\tau) \to 0$), governance enters Dormant Equilibrium with zero mandatory meetings until physical Substrate Drift occurs.

---

## 2. Two-Speed Enveloping Node Hypervisor Lease (`EnvelopingBoundaryLeaseV50`)

Both `MuSurgicalUnbuildingAndSalvageNode` and `MuBiorefineryAndTerraPretaNode` operate inside a domain-blind physical boundary envelope leased from the settlement's Enveloping Node Hypervisor:

* **Acoustic Envelope:** Daytime crushing, sawing, and de-nailing cap of `9,000 cB` ($90.0\,\mathrm{dBA}$ at boundary, `08:00–18:00`); nighttime quiet window cap of `4,500 cB` ($45.0\,\mathrm{dBA}$).
* **Particulate, Thermal & Odor/Effluent Interlocks:** Airborne dust `PM2.5/PM10 <= 35 ug/m3` at yard perimeter; `TLUD` stack afterburner $\ge 973{,}150\,\mathrm{mK}$ ($700^\circ\mathrm{C}$) for zero visible smoke; compost bay biofilter negative-pressure scrubbers and zero raw leachate runoff (`0 mL/s`). Any breach triggers a `< 10 ms` Layer 2 Fast-Path hardware cutoff.

---

## 3. Five-Pillar 64-Bit Integer Intent-Serving Fitness Equation ($\mathcal{F}_{\mathrm{node}} \in [0, 10{,}000\,\mathrm{bp}]$)

During `NodeEvolutionIntent`, `col-curationd` evaluates the node's **Intent-Serving Fitness ($\mathcal{F}_{\mathrm{node}}$)** using pure 64-bit integer basis-point arithmetic:

$$\mathcal{F}_{\mathrm{node}} = \frac{2500 \cdot F_{\mathrm{div}} + 2500 \cdot F_{\mathrm{taint}} + 2000 \cdot F_{\mathrm{bio}} + 1500 \cdot F_{\mathrm{tlud}} + 1500 \cdot (10000 - D_t)}{10000}$$

where each pillar is clamped to $[0, 10{,}000\,\mathrm{bp}]$:
1. **$F_{\mathrm{div}}$ (5-Stream Surgical Unbuilding Diversion Fidelity — weight $25\%$):** Ratio of actual landfill diversion achieved against the constitutional target (`unbuildingDiversionTargetMinBp = 9800 bp` / $98\%$), weighted by Layer 3 Ecological Replacement Cost ($\lambda_{\mathrm{ERC}}$) mass recovered.
2. **$F_{\mathrm{taint}}$ (Cryptographic Taint Quarantine & Zero-Dumping Integrity — weight $25\%$):** $10{,}000\,\mathrm{bp}$ when $100\%$ of incoming salvage lots are `NIR`/`XRF`-assayed and zero `TAINTED_HEAVY_METAL_ASH` or `UNSANITIZED_BIOSOLIDS` leak into clean food/soil/interior streams; drops to `0 bp` on any quarantine breach.
3. **$F_{\mathrm{bio}}$ (72h Class-A Thermophilic & Struvite Phosphorus Recovery Reliability — weight $20\%$):** Measures uninterrupted 72-hour ($\ge 259{,}200\,\mathrm{s}$ at $\ge 328{,}150\,\mathrm{mK}$) compost sanitization completion rate and struvite phosphorus precipitation efficiency ($\ge 9{,}000\,\mathrm{bp}$ within $[8{,}500,\, 9{,}200]\,\mathrm{mpH}$).
4. **$F_{\mathrm{tlud}}$ (Smokeless `TLUD` Pyrolysis Biochar & Hydronic Syngas Heat Recovery — weight $15\%$):** Measures clean pyrolysis carbon conversion ($[673{,}150,\, 823{,}150]\,\mathrm{mK}$) plus the fraction of syngas thermal output captured into `Scenario Beta`/`Zeta` PEX-a hydronic loops.
5. **$10000 - D_t$ (Layer 7 Sovereign Independence & Stage III Zero-Stat Liberation — weight $15\%$):** Tracks the reduction of external Layer 7 dependencies ($D_t \to 0\,\mathrm{bp}$) as scavenged commercial shredders and sensors migrate to Stage III open-spec hardware.

---

## 4. Six-Gate Clean Termination Sequence (`NodeDecommissionIntent`)

When a `MuSurgicalUnbuildingAndSalvageNode` or `MuBiorefineryAndTerraPretaNode` merges (`CELLULAR_NODE_MERGER`), hibernates, or terminates, it must clear all **6 Gates** before key zeroization:

| Gate | Constitutional Verification Invariant |
| :--- | :--- |
| **Gate 1: Active Quarantine & Thermophilic Batch Handover** | Zero active compost bays remain in `UNSANITIZED_BIOSOLIDS` state (every bay must complete its 72h $\ge 328{,}150\,\mathrm{mK}$ cycle or transfer sealed to a peered `MuBiorefineryAndTerraPretaNode`), and $100\%$ of `TAINTED_HEAVY_METAL_ASH` drums are physically transferred with countersigned receipts to `Scenario Theta` closed vitrification. |
| **Gate 2: Zero-Waste Physical Stock & Tool Endowment Transfer** | All cataloged timber beams, metal ingots, polymer pellets, struvite crystals, *Terra Preta* lots, and spectrometers/retorts (`storageVolumeCm3`, `transportMassMg`) are transferred to peered `Scenario Xi`, `Alpha`, `Theta`, `Gamma`, `Eta`, or CLT/TTC trusts. |
| **Gate 3: Provenance Archival & Portable `BBS+` Credential Export** | All `NIR`/`XRF` taint lineage records and 72h thermal logs are pinned in the **Three Sovereign Libraries**, and stewards/catadores export portable `BBS+` mastery credentials (`Scenario Kappa`). |
| **Gate 4: Layer 3 Thermodynamic Ledger Settlement to Zero** | All pending Layer 3 Bioregional Carrying-Capacity (`BCC`) and $\lambda_{\mathrm{ERC}}$ credits settle cleanly to `0`. |
| **Gate 5: Enveloping Node Boundary Lease Release** | Soil testing (`XRF`) confirms the yard site is cleaner than at genesis, releasing the `EnvelopingBoundaryLeaseV50` envelope (`cB`, `mW`, `mK`, `mm`). |
| **Gate 6: Layer 7 API Teardown & `< 100 ms` `col-kmsd` Key Zeroization** | All external Layer 7 municipal deconstruction contracts close ($\Phi_t = 0$), and `col-kmsd` executes hardware cryptographic key zeroization in `< 100 ms`. |


---

## 5. `v3.5` Exact 64-Bit Integer Nutrient Stoichiometry, `72h` Reset Invariant & Sanitation Emancipation Economics

### 5.1 Struvite Phosphorus Closure & Atomic `72h` Thermophilic Reset Law

To eliminate mined rock phosphate and guarantee zero-pathogen biosolids without relying on fallible manual checklists, Layer 5 enforces pure 64-bit integer stoichiometry and hardware-monitored thermal holds:

$$R_{P,\mathrm{bp}} = \left\lfloor \frac{10{,}000 \cdot m_{P,\mathrm{struvite,mg}}}{m_{P,\mathrm{urine,mg}}} \right\rfloor \ge 9{,}000\,\mathrm{bp}, \qquad T_{\mathrm{core}}(t) < 328{,}150\,\mathrm{mK} \implies t_{\mathrm{hold}} := 0\,\mathrm{s}$$

* **Concrete Audit Example (`50`-Person Neighborhood Pod with `UDDT` Cassettes):**
  1. Source-separated urine intake: `75 L/day` at `~330 mg/L` soluble phosphorus $\implies m_{P,\mathrm{urine,mg}} = 24{,}750\,\mathrm{mg/day}$.
  2. Dosed with magnesium oxide (`MgO`) or sea bittern at `8,850 mpH` (`pH 8.85`), the reactor captures `22,869 mg/day` of phosphorus ($R_{P,\mathrm{bp}} = 9{,}240\,\mathrm{bp} \ge 9{,}000\,\mathrm{bp}$) inside `~182,000 mg/day` (`182 g/day`) of dry, odorless struvite crystals ($\mathrm{MgNH_4PO_4 \cdot 6H_2O}$)—returning `> 90%` of community dietary phosphorus straight into `Scenario Gamma`/`Eta` *Terra Preta*.
  3. **Zero-Override Thermal Hold:** No $V_i(t) = 1 + R_i(t)$ assembly vote may clear a compost bay early; any single `PT100` core reading below `328,150 mK` (`55.0 °C`) before `259,200 s` (`72h`) resets `t_hold := 0` atomically.

### 5.2 High-Margin Ecological Sanitation Cooperative Emancipation Math (`Mu` + `Epsilon` + `Sigma` + `Omega`)

Legacy commercial cleaning franchises typically extract `4,000–6,000 bp` (`40%–60%`) of client billing as corporate overhead/broker margin while paying workers minimum wage or less. By operating a worker-owned ecological sanitation cooperative inside **`Scenario Epsilon`** (`nodeCommonsLegalLiabilityShielded == true`):
1. **Direct Non-Custodial Living Wages (`Scenario Tau`):** Stewards receive guaranteed statutory minimum wage + union floor paid directly into personal non-custodial `R0` funds (`r0PersonalFiatCustodyByCollectiveForbidden == true`).
2. **Emancipation Surplus (`4,800 bp` Captured):** With near-zero upfront capital (steam units, microfiber, circular potash/ethanol chemistry) and zero franchise royalties, the cooperative surplus rapidly zeroes out $\Phi_t \to 0$ and capitalizes `Scenario Omega` land liberation—especially supporting sister pods whose primary gifts lie in non-monetizable care (`Delta`, `Phi`, `Chi`, `Eta`, `Lambda`), while `sanitationCasteStratificationBanned == true` prevents an internal cleaning underclass.
