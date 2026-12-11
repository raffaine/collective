# Module 03: Layer 6 UI/UX, Constellation of Application Lenses & Screenless Modalities — Scenario Epsilon (`SCN-EPSILON-COWORK`)

* **Scenario:** Scenario Epsilon — Shared Third-Place Portal, Compute Commons & Subchapter T Carapace (`SCN-EPSILON-COWORK`)
* **Master Detailed Index:** [./README.md](./README.md)
* **Portuguese Mirror:** [../bra/detailed/03_ui_ux_and_lenses.md](../bra/detailed/03_ui_ux_and_lenses.md)

---

## 1. Variety-Attenuating & Fiat-Quarantined Design Philosophy for Third Places & Coworking Hubs

A neighborhood Third-Place café and study hall should feel like a warm, book-lined library and hearth—never like a corporate airport lounge, a surveillance-heavy WeWork, or a cryptocurrency trading floor. Scenario Epsilon's Layer 6 surface (`col-commonsd` + `col-gatewayd` + `col-adversaryd`) enforces **calm, zero-fiat-in-daily-life variety attenuation** across both `EpsilonThirdPlacePortalAndComputeNode` (Domain A) and `EpsilonCooperativeCarapaceAndGpoNode` (Domain B):

* **Complete Quarantine of Dollar/Real Signs from Everyday Life (`generalLensFiatFieldsCount == 0`):** Inside the café, study rooms, printshop, and compute cluster, residents and walk-in guests see zero currency symbols (`$`, `€`, `R$`), zero billing meters, and zero credit-card terminals. All external tax, utility, insurance, and wholesale `GPO` invoices are quarantined inside the role-gated **Shared Subchapter T Carapace Fiduciary Studio** (`carapace:fiduciary`), where rotating stewards batch-settle them once every two weeks.
* **Tactile Brass Hardware Air-Gap Between External Remote Work (`VLAN 40`) and Sovereign Life (`VLAN 30`):** Instead of confusing software VPN toggles, every coworking desk features a heavy mechanical brass rotary switch that physically switches the Ethernet/Wi-Fi drop between `VLAN 40` (external corporate MDM laptops) and `VLAN 30` (internal sovereign commons) with `0` packets of cross-leakage.

---

## 2. Constellation of Layer 6 Application Lenses & Screenless Modalities

| Application Lens / Screenless Modality | Target Domain & RBAC Scope | Human Experience, Physical Controls & Variety Attenuation |
| :--- | :--- | :--- |
| **1. Zero-ID Open Municipal Neighbor Portal** | **Domain A (`EpsilonThirdPlacePortalAndComputeNode`)** (`neighbor:public`, `R0_GUEST` street vestibule) | Walk-up matte E-Ink kiosk at the street entrance requiring zero login, zero cookies, and zero `did:peer` identity (`zeroIdCookiesAndTrackingCount == 0`). Displays live perimeter acoustic (`cB`) and air-quality (`ug/m3`) compliance proofs (`Scenario Lambda`/`Theta`), chronological community feast and repair-café calendars, and a one-tap **Pathway 4 Sanctuary Mode (`AnonymousThirdPlaceAndPortalSanctuaryPassV50`)** to reserve a meeting table, print documents, or submit a `NeighborPetitionOrInquirySubmission`. |
| **2. Acoustic Desk Placard, VLAN Diode & Hydronic Compute Monitor (*The Workshop Lens*)** | **Domain A (`EpsilonThirdPlacePortalAndComputeNode`)** (`workspace:steward`) | $0\,\mathrm{mW}$ bistable E-Ink desk card showing real-time study room quiet level ($\le 4{,}000\,\mathrm{cB}$ / $40.0\,\mathrm{dBA}$), physical brass switch position (`VLAN 40 DMZ` vs. `VLAN 30 Sovereign`), and basement server rack hydronic heat export ($\ge 8{,}000\,\mathrm{bp}$ at $320{,}000\text{–}333{,}150\,\mathrm{mK}$) warming `Scenario Zeta` showers. |
| **3. Multi-Guild Floorplate Console (*Enveloping Node Hypervisor Lens*)** | **Domain A (`EpsilonThirdPlacePortalAndComputeNode`)** (`envelope:hypervisor`) | Domain-blind spatial lease monitor governing $K$ overlapping child nodes on the floorplate via `EnvelopingBoundaryLeaseV50` (`cB`, `mW`, `mK`, `mm`). Visualizes Fast-Path finite-TTL lease statuses and Slow-Path **Semantic Diff** precedent proposals without inspecting any child node's internal Layer 5 pillars. |
| **4. Shared Subchapter T Carapace Fiduciary Studio (*Scenario Zero Forge Studio Lens*)** | **Domain B (`EpsilonCooperativeCarapaceAndGpoNode`)** (`carapace:fiduciary`, VRF-sortition gated) | Role-gated enclave lens for rotating administrative stewards: aggregates multi-guild `GpoWholesaleAggregationIntent` pallets (`storageVolumeCm3`, `transportMassMg`), tracks the monthly bill-zeroing ceiling $\Phi_t \to 0$ and 5-domain dependency ratio $D_t$ (`Scenario Omega`), and visualizes the node's 5-pillar **Intent-Serving Fitness ($\mathcal{F}_{\mathrm{node}}$)** across **`ThirdPlaceComputeToHydronicBathhouseMontageV50`** and **`MultiGuildGpoAndZeroBillCarapaceMontageV50`**. |
| **5. Physical Brass `VLAN 40/30` Rotary Selector & Call-Booth Acoustic Latch** | **Domain A (`EpsilonThirdPlacePortalAndComputeNode`)** (Screenless hardware on desk & booth wall) | Mechanical rotary break-before-make switch that physically air-gaps the desk Ethernet jack between `VLAN 40` and `VLAN 30` with an unmistakable tactile click, paired with gravity-latched hemp-felt call booths. |

---

## 3. Mandatory Deterministic Read-Backs (ASCII Wireframe)

Before rotating fiduciary stewards co-sign a consolidated multi-guild `GPO` wholesale order or monthly tax/utility settlement across `l6_l7.sock` in `EpsilonCooperativeCarapaceAndGpoNode` (paired with `EpsilonThirdPlacePortalAndComputeNode`), the E-Ink terminal presents a hardware-attested **Deterministic Fiduciary & Identity-Stripping Read-Back**:

```text
+------------------------------------------------------------------------------+
| [SCN-EPSILON-COWORK] DETERMINISTIC CARAPACE & DUAL-VLAN READ-BACK (v3.3)     |
+------------------------------------------------------------------------------+
| NODE   : EpsilonCooperativeCarapaceAndGpoNode & EpsilonThirdPlacePortalAndComputeNode
| MONTAGE: MultiGuildGpoAndZeroBillCarapaceMontageV50 & ThirdPlaceComputeToHydronicBathhouseMontageV50
| BATCH  : GPO-EPSILON-MULTIGUILD-2026-11B (Alpha, Chi, Nu, Theta, Xi Leaf GPO)|
+------------------------------------------------------------------------------+
| 1. IDENTITY STRIPPING (L6/L7): didPeerStrippedBeforeL7Socket = TRUE (0 DIDs) |
| 2. FIAT QUARANTINE INTEGRITY : generalLensFiatFieldsCount = 0 | Phi_t = 0    |
| 3. DUAL-VLAN AIR-GAP AUDIT   : VLAN 40 <-> VLAN 30 Cross-Leakage: 0 packets  |
| 4. COMPUTE HYDRONIC RECOVERY : 8,640 bp (>=8,000 bp) at 328,150 mK -> Zeta   |
| 5. WHOLESALE DISCOUNT & OMEGA: 5,400 bp (54.0% off retail) | D_t: 410 bp     |
| 6. PHYSICAL FREIGHT ENVELOPE : storageVolumeCm3 = 4,800,000 cm3 (4.80 m3)    |
|                                transportMassMg  = 2,150,000,000 mg (2,150 kg)|
+------------------------------------------------------------------------------+
| [ 3-OF-3 VRF-SORTITION FIDUCIARY STEWARDS: INSERT KEYS TO SIGN GPO ORDER ]   |
+------------------------------------------------------------------------------+
```


---

## 4. ***Aegis*** (`/l6/epsilon/aegis`, `LENS-EPSILON-AEGIS`) — Legal & Administrative Stewards' Carapace Bootstrapping Lens (`v3.5`)

***Aegis*** is the dedicated, role-gated `VLAN 40`-isolated Layer 6 lens where licensed cooperative lawyers, notaries, CPAs, paralegals, and administrators bootstrap and operate Layer 7 statutory carapaces for **all 25 scenarios** so operational stewards never face raw corporate bureaucracy or fiat paperwork.

### 4.1 Four Calm Operational Views Inside ***Aegis***
1. **Carapace Intake & Anti-Premature-Incorporation Wizard:** Receives zero-fiat `CarapaceBootstrapRequestIntent` tickets from any scenario (`Alpha`..`Omega`), verifies `zeroPrematureIncorporationRule == true` (keeping 5-friend Day-0 pods in `Stage 0` zero-entity shelter or `< 48 h` `Stage 1` fiscal-sponsor cells rather than drowning them in premature corporate filings), and maps the operational need onto the minimal subset of `SHELL-01`..`SHELL-07`.
2. **Statutory Calendar & Plain-Language Guardrail Compiler:** Tracks tax filings, municipal sanitary/zoning renewals, umbrella insurance certificates, and labor/union schedules internally inside `col-adversaryd`, while publishing **only** simple, zero-fiat physical checklists (`ActiveStatutoryCarapaceLeaseV50`, `generalLensFiatFieldsCount == 0`) back to the operational node's everyday lens.
3. **Privileged Counsel Vault (`R0` Pocket-Drive Mounted):** Air-gapped attorney-client privilege workspace (`LegalStewardCredentialAndPrivilegeVaultV50`, `clientConfidentialityPrivilegePreserved == true`) isolating defense briefs, personal immigration/clinical malpractice counsel, and bar/CPA standing proofs from general `VLAN 30` logs.
4. **`SHELL-07` Firewall & Multi-Bank Failover Console:** Monitors live single-bank concentration (`singleBankConcentrationMaxBp <= 3300`), corporate-veil separation across `SHELL-01`..`SHELL-06`, and one-confirm `< 60 s` `LegalFirewallContainmentIntent` execution paired with `Scenario Rho` (*Living Shield*).

### 4.2 Mandatory Deterministic ***Aegis*** Statutory Filing & Liability-Firewall Read-Back (ASCII Wireframe)

```text
+------------------------------------------------------------------------------+
| [SCN-EPSILON-COWORK] AEGIS (/l6/epsilon/aegis) STATUTORY FILING READ-BACK    |
+------------------------------------------------------------------------------+
| REQUESTOR  : gamma_kitchen + alpha_fabrication + zeta_lodging (BIOME-02)     |
| SHELLS     : SHELL-02 (Multi-Stakeholder Co-op) + SHELL-07 (Firewall Lock)   |
| STAGE      : STAGE_1_FISCAL_SPONSOR_CELL (<48h Onboarding, 0 New Entities)   |
+------------------------------------------------------------------------------+
| 1. ANTI-PREMATURE INCORPORATION : zeroPrematureIncorporationRule = TRUE      |
| 2. ANTI-LAWYER-ARISTOCRACY LOCK : unilateralLegalOverrideBanned  = TRUE      |
| 3. CORPORATE-VEIL CONTAGION     : liabilityFirewallContagionCount = 0        |
| 4. PRIVILEGE & IDENTITY STRIP   : privilegePreserved=TRUE | 0 DIDs to L7     |
| 5. BANK DISPERSION & FAILOVER   : maxSingleBank=3,200 bp | failover=45 s     |
| 6. GUARDRAILS EMITTED TO NODE   : Rinse>=355,150 mK | <=550/350 cB | 0 Fiat  |
+------------------------------------------------------------------------------+
| [ 1 LICENSED AEGIS COUNSEL (KAPPA R0 PROOF) + 3-OF-5 VRF COMMUNITY CO-SIGN ] |
+------------------------------------------------------------------------------+
```
