# Module 04: Scale-Adaptive Governance, Intent-Serving Fitness ($\mathcal{F}_{\mathrm{node}}$) & 6-Gate Clean Termination — Scenario Epsilon (`SCN-EPSILON-COWORK`)

* **Scenario:** Scenario Epsilon — Shared Third-Place Portal, Compute Commons & Subchapter T Carapace (`SCN-EPSILON-COWORK`)
* **Master Detailed Index:** [./README.md](./README.md)
* **Portuguese Mirror:** [../bra/detailed/04_governance_models.md](../bra/detailed/04_governance_models.md)

---

## 1. Unified Layer 5 Voice Across Human Scales ($N=1 \longrightarrow N_s \ge 1, N_p > 1 \longrightarrow N_s > 1, N_p > 1$)

Across both **Domain A (`EpsilonThirdPlacePortalAndComputeNode`)** and **Domain B (`EpsilonCooperativeCarapaceAndGpoNode`)**, Layer 5 governance is anchored in the unified voting weight equation scoped strictly to **Node Membership ($N_s$)**:

$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \left(V_{i,\mathrm{bp}}(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)\right)$$

where $B = 1$ ($10{,}000\,\mathrm{bp}$) is the non-decaying **Universal Civic Baseline** and $R_i(t)$ is time-decaying ($\tau_{1/2}$) Third-Place hosting, compute cluster, and fiduciary stewardship reputation, subject to the anti-capture floor $N_s > R_i(t) + 2$:

1. **Solo Steward Scale ($N = 1 \implies N_s = 1, N_p = 1$ — Polycentric Overlapping Autonomy):**
   * *Context:* A solo homesteader, independent artisan, or remote worker operating a home study nook or holding a bench inside a shared multi-guild floorplate while importing an external Layer 5 guild constitution (`Scenario Pi`/`Alpha`).
   * *Governance:* **100% internal autonomy + automated work/life air-gap.** Even when physically situated inside a multi-guild hall, the $N=1$ steward's internal craft rules and creative schedule remain self-governed—interacting with the floorplate's **Enveloping Node Hypervisor** solely through a domain-blind boundary lease (`cB`, `mW`, `mK`, `mm`). The brass rotary switch physically separates daytime Layer 7 remote work (`VLAN 40`) from sovereign life (`VLAN 30`).
2. **Single Steward / Small Core Serving a Neighborhood Pod ($N_s = 1\text{ or small core}, N_p > 1\text{ neighborhood households}$):**
   * *Context:* A shared neighborhood study porch, garage printshop, fiber internet drop, and pooled `GPO` buying club serving $5\text{–}15$ households ($N_p > 1$), plus **Pathway 4 Sanctuary (`AnonymousThirdPlaceAndPortalSanctuaryPassV50`)** walk-in neighbors.
   * *Governance:*
     * **Pooling Buying Power Without Bookkeeping Headaches:** All $N_p$ households drop monthly bulk staple and tool-precursor requests into the `GpoWholesaleAggregationIntent` queue; one rotating administrative steward signs the consolidated wholesale order once a month.
     * **Neighbor Quiet & Isolated Guest Wi-Fi:** Study tables default to $\le 4{,}000\,\mathrm{cB}$ quiet hours during weekdays via finite-TTL `EnvelopingBoundaryLeaseV50` allocations, while visitors use isolated `VLAN 40` guest Wi-Fi.
3. **Multi-Steward Guild Serving a Settlement & Bioregion ($N_s > 1\text{ stewards}, N_p > 1\text{ community & peered nodes}$):**
   * *Context:* A settlement-scale Third-Place Café-Portal, cooperative coworking hub, liquid-cooled compute cluster, and `Carapace-as-a-Service` guild ($N_s = 15 \to 80+$ members across $K$ overlapping child nodes) serving an entire community and sister nodes ($R_2 \dots R_4$).
   * *Governance:*
     * **Anti-Capture Baseline ($N_s > R_i(t) + 2$) & Two-Speed Floorplate Jurisprudence:** No high-$R_i$ sysadmin or accountant can override the civic baseline of the $N_s$ coworking members. When two overlapping nodes experience boundary friction (e.g., an electronics bench's solder fume extractor `cB` vs. an adjacent study pod's quiet lease), **Fast-Path Jurisprudence** enforces finite lease TTLs and Layer 2 hazard preemption (`priority: 999`), while **Slow-Path Jurisprudence** decompiles recurring Layer 4 hard-blocks into a visual **Layer 6 Semantic Diff** ratified by the $N_s$ floorplate members into a compiled Layer 4 precedent.
     * **Mandatory VRF Sortition & Hard $\Phi_t = 0$ Ceiling ("Anti-WeWork" Clause) + Dormant Equilibrium ("The $\TeX$ Asymptote"):** `carapace:fiduciary` signers rotate via cryptographic VRF sortition, and once monthly external revenue covers $\Phi_t$, commercial desk/export intake throttles automatically. Once floorplate leases and `GPO` catalogs stabilize ($\dot{r}_i(\tau) \to 0$), governance enters Dormant Equilibrium.

---

## 2. Two-Speed Enveloping Node Hypervisor Lease (`EnvelopingBoundaryLeaseV50`)

`EpsilonThirdPlacePortalAndComputeNode` is the canonical host of the **Multi-Guild Floorplate Enveloping Hypervisor**, eliminating $O(K^2)$ bilateral boundary negotiations across $K$ overlapping child nodes:

* **Acoustic Zones:** Deep-focus study and coding rooms capped at `4,000 cB` ($40.0\,\mathrm{dBA}$); social Third-Place café and printshop zone capped at `6,500 cB` ($65.0\,\mathrm{dBA}$).
* **Thermal & Electrical Envelopes:** Liquid-cooled compute rack electrical draw (`mW`) synchronized with `Scenario Beta` solar/hydro surplus and `Scenario Zeta`/`Gamma` hydronic heat demand (`computeHydronicHeatRecoveryMinBp >= 8000` at $320{,}000\text{–}333{,}150\,\mathrm{mK}$).

---

## 3. Five-Pillar 64-Bit Integer Intent-Serving Fitness Equation ($\mathcal{F}_{\mathrm{node}} \in [0, 10{,}000\,\mathrm{bp}]$)

During `NodeEvolutionIntent`, `col-curationd` evaluates the node's **Intent-Serving Fitness ($\mathcal{F}_{\mathrm{node}}$)** using pure 64-bit integer basis-point arithmetic:

$$\mathcal{F}_{\mathrm{node}} = \frac{2500 \cdot F_{\mathrm{vlan}} + 2000 \cdot F_{\mathrm{heat}} + 2000 \cdot F_{\mathrm{hyp}} + 2000 \cdot F_{\mathrm{car}} + 1500 \cdot (10000 - D_t)}{10000}$$

where each pillar is clamped to $[0, 10{,}000\,\mathrm{bp}]$:
1. **$F_{\mathrm{vlan}}$ (Hardware Dual-VLAN Air-Gap & $\le 4{,}000\,\mathrm{cB}$ Deep-Focus Acoustic Fidelity — weight $25\%$):** $10{,}000\,\mathrm{bp}$ when `vlanCrossLeakagePacketsCount == 0`, `zeroIdCookiesAndTrackingCount == 0`, and quiet study rooms hold $\le 4{,}000\,\mathrm{cB}$.
2. **$F_{\mathrm{heat}}$ ($\ge 8{,}000\,\mathrm{bp}$ Liquid-Cooled Compute Hydronic Heat Recovery — weight $20\%$):** Measures the fraction of compute cluster electrical exergy recovered as $320{,}000\text{–}333{,}150\,\mathrm{mK}$ hot water into `Scenario Zeta` bathhouses and `Scenario Gamma` greenhouses.
3. **$F_{\mathrm{hyp}}$ (Multi-Guild Floorplate Enveloping Hypervisor & Two-Speed Jurisprudence Harmony — weight $20\%$):** Measures zero-friction coexistence across $K$ overlapping child nodes and timely Slow-Path Semantic Diff precedent compilation.
4. **$F_{\mathrm{car}}$ (`Carapace-as-a-Service` Fiat Quarantine, `GPO` Savings & $\Phi_t = 0$ Accuracy — weight $20\%$):** Measures $100\%$ fiat quarantine (`generalLensFiatFieldsCount == 0`), wholesale `GPO` discount achievement, and exact monthly bill-zeroing ($\Phi_t = 0$) with `did:peer` identity stripping.
5. **$10000 - D_t$ (Layer 7 `GPO` Dependency Reduction & Stage III Zero-Stat Liberation — weight $15\%$):** Tracks reduction of external Layer 7 procurement dependencies ($D_t \to 0\,\mathrm{bp}$) logged to `Scenario Omega`.

---

## 4. Six-Gate Clean Termination Sequence (`NodeDecommissionIntent`)

When an `EpsilonThirdPlacePortalAndComputeNode` or `EpsilonCooperativeCarapaceAndGpoNode` merges (`CELLULAR_NODE_MERGER`), hibernates, or terminates, it clears all **6 Gates**:

| Gate | Constitutional Verification Invariant |
| :--- | :--- |
| **Gate 1: Active Compute Job Migration & $K$ Child-Node Lease Handover** | Zero active `Scenario Zero`/`Iota`/`Xi` compute batches are orphaned (`activeComputeJobsOrphanedCount == 0`), and all $K$ overlapping child-node `EnvelopingBoundaryLeaseV50` agreements transfer cleanly to a peered floorplate. |
| **Gate 2: Final Fiduciary Tax, Insurance & `GPO` Escrow Closure to Zero** | All external Subchapter T / cooperative tax withholdings, utility bills, and `GPO` vendor invoices settle to `unsettledFiduciaryTaxOrGpoBalanceMinorUnits == 0` ($\Phi_t = 0$). |
| **Gate 3: Zero-Waste `GPO` Stock, Printshop & Server Blade Endowment Transfer** | All consolidated `GPO` inventory pallets, printshop paper/presses, and liquid-cooled server blades (`GpoWholesaleAndPrintStockLotV50`: `storageVolumeCm3`, `transportMassMg`) transfer to peered `Scenario Epsilon`, `Zero`, `Iota`, or CLT/TTC trusts. |
| **Gate 4: Floorplate Jurisprudence Precedent Archival & Portable `BBS+` Export** | All ratified Slow-Path floorplate boundary precedents are pinned in the **Three Sovereign Libraries**, and stewards export portable `BBS+` mastery credentials (`Scenario Kappa`). |
| **Gate 5: Layer 3 Thermodynamic Ledger Settlement to Zero & Boundary Release** | All Layer 3 `BCC` and $\lambda_{\mathrm{ERC}}$ balances settle to `0`, releasing the building's `EnvelopingBoundaryLeaseV50`. |
| **Gate 6: Layer 7 Banking/GPO API Teardown & `< 100 ms` `col-kmsd` Key Zeroization** | All external Layer 7 banking, tax, and `GPO` API credentials close, and `col-kmsd` zeroizes hardware enclave keys in `< 100 ms`. |


---

## 5. Legal & Administrative Steward Guild Governance, Pooled Retainers & Anti-Lawyer-Aristocracy Locks (`v3.5` — ***Aegis***)

Real Layer 7 carapaces require sustained labor by practicing lawyers, notaries, CPAs, bookkeepers, paralegals, and compliance stewards—without allowing a professionalized administrative class to capture governance or extract rent from operational guilds. `Scenario Epsilon` binds four structural rules:

1. **Multi-Node Pooled Legal & Accounting Retainers (Real Economics for Real Professionals):**
   * Rather than each small neighborhood node hiring an unaffordable solo corporate firm, $M \in [10, 30]$ peered nodes across a bioregion contribute pro-rata shares into a shared `Epsilon` **Legal & Administrative Stewardship Pool** (`pooledRetainerParticipatingNodeCount >= 10` at mature federation, or sliding-scale sister-node solidarity at `Stage 1`).
   * Licensed stewards receive guaranteed **statutory / union-equivalent compensation** routed directly to their non-custodial `Scenario Tau` $R_0$ Private Fiat Fund (`r0PersonalFiatCustodyByCollectiveForbidden == true`, `collectiveFiduciaryLiabilityZero == true`), cutting per-node legal/accounting overhead by `8,500–9,500 bp` (`85–95%`) while making cooperative legal practice financially dignified.
2. **Hard Anti-Lawyer-Aristocracy Lock (`legalStewardUnilateralGovernanceOverrideBanned == true`):**
   * Legal and accounting stewards hold **advisory counsel and ratified-filing execution authority ONLY**.
   * Inside Layer 5, their voting weight follows the exact same capped equation $V_i(t) = 1 + R_i(t)$ with $N_s > R_i(t) + 2$; no attorney, CPA, or corporate officer can unilaterally alter bylaws, freeze node operations, issue debt, sell assets, or override a community assembly. Every binding external filing, contract, or bank disbursement requires **`>= 3` (`3-of-5`) VRF-sortition community co-signatures** over the deterministic ***Aegis*** read-back.
3. **Two-Compartment Reconciliation of Attorney-Client Privilege & Radical Auditability:**
   * *Compartment A (Privileged Defense & Personal Legal Counsel — Sealed):* Individual migrant regularization, clinical malpractice defense, active litigation strategy, and whistleblowing remain strictly air-gapped inside `LegalStewardCredentialAndPrivilegeVaultV50` (`clientConfidentialityPrivilegePreserved == true`, zero publication onto `VLAN 30` Merkle logs).
   * *Compartment B (Structural Carapace Health — Public Zero-DID Telemetry):* Active shell status (`SHELL-01`..`SHELL-07`), umbrella insurance expiry dates, bank dispersion ratios (`<= 3,300 bp`), zero tax arrears (`unsettledFiduciaryTaxOrGpoBalanceMinorUnits == 0`), and $D_t$ dependency trends publish transparently to all $N_s$ members with zero `did:peer` exposure.
4. **Bureaucratic Burnout Prevention (`Scenario Sigma` Coupling) & No Single-Point-of-Failure Counsel:**
   * Legal/admin caseloads are hard-capped at `legalStewardCaseloadLoadFactorBp <= 8000` (`Scenario Sigma`), repetitive statutory forms compile automatically inside air-gapped `col-adversaryd` templates, every active shell maintains **paired counsel (`>= 2` credentialed stewards)** so no single lawyer's illness or exit ever strands a node, and VRF community co-signers rotate every 6 months.
