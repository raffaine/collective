# 06 — Layer 7 Interfaces, Stage I Appliance Shims, Benefit Shields & Legal Carapace (`l6_l7.sock` / `col-adversaryd`) (`SCN-TAU-GENESIS`)

* **Directory Index:** [README.md](./README.md) | **Conceptual Parent:** [../README.md](../README.md)
* **Edição Brasil & Lusofonia (PT-BR):** [../bra/detailed/06_layer7_providers_and_apis.md](../bra/detailed/06_layer7_providers_and_apis.md)

---

## 1. Dual Membrane Architecture of a Scenario Tau Seed Household (`Lot 402`)

Because a Scenario Tau household or neighborhood welcoming hearth boots on **Day 0 inside an existing suburban street, apartment block, or rural county**, it interfaces with the legacy world across two strictly separated boundaries:
1. **The Physical Layer 2 Parasitic Shim Boundary (`Stage I Scavenged Layer 7 Hardware`, `D7`):** Wraps existing consumer refrigerators, freezers, water heaters, solar inverters, and the `9,600,000 mW` main breaker panel in galvanically isolated, non-voiding external sensors (`CT-clamps`, surface thermocouples, optical LED pulse readers, and solid-state contactor relays) while permanently air-gapping any vendor "Smart Home / IoT Wi-Fi" radios.
2. **The Outer Layer 7 Carapace Boundary (`l6_l7.sock` $\to$ `col-adversaryd` on VLAN 40):** Handles municipal utility billing ($\Phi_t \to 0$), wholesale assistive-technology procurement (`GPO`), statutory disability/pension benefit protection, and private association / hospitality legal defense—while enforcing the **Structural Roster Non-Existence Invariant** (*NAACP v. Alabama* / Brazilian `Art. 5º XVII-XVIII CF/88` & `LGPD`: zero member lists or `did:peer` graphs ever exist inside `col-adversaryd`).

---

## 2. Catalog of Layer 7 Interfaces, Hardware Shims & APIs Across the Lifecycle

### 2.1 Category A — Day-0 Stage I Scavenged Appliance Shims & Utility Smart-Meter Bridges

| Legacy Appliance / Utility Interface | Layer 2 Shim / Protocol Bridge | Lifecycle Evolution (`Stage I` $\to$ `Stage II/III`) & Teardown |
| :--- | :--- | :--- |
| **Domestic Main Breaker Panel (`240V / 40A–200A`) & Sub-Circuits** | Non-invasive split-core **CT-Clamp ADC Board** (`ESP32-C6` / `STM32` running Zephyr RTOS over RS-485/CAN to `col-telemetryd`), sampling real power in `mW` and cumulative exergy in `uJ` at $1{,}000\,\mathrm{Hz}$. | **Genesis:** Enforces the `9,600,000 mW` Lot/House `EnvelopingBoundaryLeaseV50`.<br>**Decommission (Gate 4):** Unclipped in 60 seconds with zero permanent alteration to legacy house wiring. |
| **Scavenged Commercial/Domestic Refrigerators, Chest Freezers & Hot-Water Tanks** | External stainless-steel **DS18B20 / PT1000 Thermocouple Probes** ($1\,\mathrm{mK}$ fixed-point resolution) + external **Zero-Cross SSR Contactor** (`Stage I`). | **Evolution (`D7`):** Replaced during **Node Evolution** by **Stage II Right-to-Repair Hybrid Retrofit Kits** (open RISC-V PID thermostat boards fabricated with `Scenario Alpha`/`Pi`), eliminating Stage I blind compressor failures and earning Layer 3 Proof-of-Stewardship credits. |
| **Municipal Electric & Water Smart Meters (`IEEE 2030.5 / SEP 2.0`, `OpenADR 2.0b`, `Green Button REST API`)** | • `GET /espi/1_1/resource/Subscription/{id}/UsagePoint` (Read-only municipal utility reconciliation inside `col-adversaryd`)<br>• Local optical `IEC 62056-21` IR pulse head on the physical meter glass (zero cloud dependency) | Allows the household to reconcile external municipal utility bills ($\Phi_t$) during Stage 1A/1B while driving net grid dependence ($D_{\mathrm{energy}}$) toward zero. Closed via final meter read at **Decommission Gate 5**. |

---

### 2.2 Category B — Assistive Technology & Medical Mobility Procurement (`GPO` & Open-Hardware Fabrication)

| Provider / Channel | API / Protocol Contract (`l6_l7.sock`) | Inviolable $R_0$ Assistive Permanence Rule |
| :--- | :--- | :--- |
| **Cooperative GPO Assistive & Clinical Suppliers + OpenAT / MakersMakingChange Catalogs** | • `POST /api/v1/gpo/orders` (Consolidated `Scenario Epsilon` cooperative purchase of refreshable Braille cell modules, wheelchair hub motors, hearing-aid DSP chips, and AAC matte displays)<br>• Automatic ingestion of CAD/firmware files into `Scenario Alpha`/`Zero` offline libraries | Once an assistive device is provisioned or fabricated for a member, `col-commonsd` sets `"a11y:r0AssistiveEquipmentPermanenceLocked": true`. The item is **permanently removed from shared commons inventory** and titled exclusively to the person in $R_0$—even across **Node Decommission (Gate 2)**. |

---

### 2.3 Category C — Sovereign $R_0$ Private Fiat Fund, Non-Custodial Wealth-Management Tool, Layer 7 "Free-Pass" Buffer & Statutory Benefit/Labor Shields

Many incoming Pathway 1 and Pathway 2 stewards—whether receiving external disability/pension benefits (`Scenario Phi`) or providing capped external commercial services for fiat money via `Scenario Epsilon` under strict municipal labor laws, minimum-wage statutes, and union collective-bargaining agreements—require a sovereign personal financial and credential boundary. Scenario Tau establishes a **Sovereign $R_0$ Private Fiat Fund & Statutory License Vault** that protects stewards against both commune confiscation and legacy-world financial lock-in:

| Jurisdiction & Benefit / Labor Regime | Statutory / API Interface in `col-adversaryd` & Personal $R_0$ Enclave | Constitutional Non-Custodial, Anti-Indenture & Safe-Harbor Controls |
| :--- | :--- | :--- |
| **Sovereign $R_0$ Private Fiat Fund, Non-Custodial Personal Wealth-Management Tool & Layer 7 "Free-Pass" Mobility Buffer (`R0PersonalFiatVaultAndStatutoryComplianceIntent`)** | • Local $R_0$ personal financial management engine (`r0:local_only`) interfacing with the steward's own personal bank/credit-union/Pix account via user-authorized Open Banking / ISO 20022 hooks<br>• Direct-to-$R_0$ statutory minimum-wage and union-scale compensation routing (`statutoryMinimumWageAndUnionFloorCompliant == true`) from `Scenario Epsilon` commercial service contracts<br>• Private $R_0$ storage of civil professional licenses, union cards, and employment documentation (`R0StatutoryLicenseAndUnionVaultV50`, `r0CivilLicensePublicGraphExposureCount == 0` with `Scenario Kappa`) | **1. Strict Non-Custody & Zero Fiduciary Liability (`r0PersonalFiatCustodyByCollectiveForbidden == true`, `collectiveFiduciaryLiabilityZero == true`):** The Collective never takes custody of a steward's $R_0$ Private Fund. Like personal wealth-management software, the tool is solely an instrument governed by the steward's own rules (for statutory tax/social-security withholdings, voluntary $\Phi_t$ cost-sharing, and personal savings).<br>**2. Commercial Minimality vs. Anti-Indenture "Free-Pass" Buffer (`layer7FreePassPersonalBufferEnabled == true`, `indenturedServitudeAndFinancialLockInBanned == true`):** While `Scenario Epsilon` keeps external commercial work minimal so The Collective never becomes a machine of human labor extraction or capitalist enrichment, every steward preserves an unmonitored **Layer 7 "Free-Pass" Personal Buffer** in $R_0$ to step out into the legacy world (transit, family visits, city outings, or clean exit) without disconnection or carapace permission. |
| **Global / US Carapace: Social Security (`SSDI` / `SSI`), `ABLE` Accounts (`26 U.S.C. § 529A`), & State `PFML` / Medicaid Home-Care Waivers** | • Personal $R_0$ bank/ABLE account isolation (zero commingling with node cooperative accounts)<br>• Automated generation of **In-Kind Support and Maintenance (`ISM`)** / fair-share room-and-board cooperative receipts when required to prevent punitive `SSI` one-third benefit reductions | **1. Absolute $R_0$ Benefit Non-Confiscation:** External disability or pension funds belong $100\%$ to the individual in $R_0$; Layer 5 forbids any node workflow from seizing or pooling personal statutory benefits.<br>**2. Zero Means-Test Sabotage:** Internal non-financial Layer 3 `BCC` and Proof-of-Stewardship credits carry zero cash redemption value and zero transferability, preventing them from being counted as countable financial assets. |
| **Brazilian Carapace (`bra/`): `BPC/LOAS` (`Lei 8.742/1993`), `Lei Brasileira de Inclusão — LBI` (`Lei 13.146/2015`), `INSS` & `SUS` Tecnologias Assistivas** | • Isolation of personal `Caixa Econômica / Gov.br` benefit accounts strictly in $R_0$<br>• Integration with public `SUS` rehabilitation and orthotics/prosthetics entitlements alongside `Scenario Qui`/`Alfa` local fabrication | Guarantees that joining a neighborhood welcoming hearth or `Termo Territorial Coletivo (TTC)` never jeopardizes a member's **`BPC/LOAS`** or pension, and enforces all **`LBI (Lei 13.146/2015)`** accessibility rights across every Layer 6 slate. |

---

### 2.4 Category D — Associational Privacy (*NAACP v. Alabama* / `LGPD`) & Gratuitous Hospitality Shield

| Legal / Defensive Domain | Statutory Framework & Technical Enforcement | Verification at Decommission Gate 5 |
| :--- | :--- | :--- |
| **Membership Roster Non-Existence** | • **US / Global:** *NAACP v. Alabama*, 357 U.S. 449 (1958) + **UUNAA Section 6** (Uniform Unincorporated Nonprofit Association Act)<br>• **Brazil (`bra/`):** **`Art. 5º, XVII, XVIII e XX da Constituição Federal de 1988`** (liberdade plena de associação) + **`LGPD (Lei 13.709/2018)`** | `col-kmsd` and `col-commonsd` are architecturally barred from serializing member rosters, `did:peer` social graphs, or Pathway 4 guest counts across `l6_l7.sock`. `col-adversaryd` maintains a cryptographic zero-knowledge invariant (`zeroOutboundMemberRosterVerified == true`) proving that no member table exists on VLAN 40 to be subpoenaed or leaked. |
| **Pathway 4 Sanctuary & Neighbor Soup Safe-Harbor** | • Non-commercial domestic hospitality & religious/philosophical sanctuary exemptions (`0` commercial rent, `0` wage exchange)<br>• **Good Samaritan Food Donation Act** (`42 U.S.C. § 1791`) & Brazilian **`Lei 14.016/2020`** (doação e partilha solidária de alimentos) | Protects porch tiffin sharing (`Pathway 1`) and open-door crisis sanctuary suites (`Pathway 4`) from pretextual commercial hotel or restaurant licensing harassment. |
| **Sovereign Migration, Sanctuary Portability & $R_0$ Document Privacy (`SovereignMigrationAndSanctuaryAnchorIntent` & `R0MigrationAndIdentityPortabilityVaultV50`)** | • **Global / Canada (Quebec) / US / Brazil:** Universal Declaration of Human Rights Art. 14, Brazilian **`Lei de Migração (Lei nº 13.445/2017)`** & **`Lei de Refúgio (Lei nº 9.474/1997)`**, Canadian `IRPA` / Quebec `CSQ` & `CNESST` worker rights, and `UUNAA` sanctuary non-disclosure<br>• Delegates all lawful visa sponsorship, permit regularization, sworn translation, and legal-aid referrals (`DPU` / community clinics) strictly to `Scenario Epsilon`'s isolated `VLAN 40` carapace (`CrossBorderCooperativeMobilityAndVisaCarapaceIntent`) | Enforces `immigrationStatusBlindBaselineVerified == true` ($10{,}000\,\mathrm{bp}$ $B_{\mathrm{baseline}}$ regardless of paperwork) and `immigrationStatusPublicGraphExposureCount == 0`—keeping passports, visas, `CRNM`/`RNM`, `CSQ`, and asylum records 100% encrypted on the migrant's local-first $R_0$ pocket drive with zero Collective server custody and unilateral right-to-destroy. |


---

## 3. Stage I $R_0$ Personal Sanctuary Hardware BOM (Zero Cloud Locks, Zero Interior Telemetry) (`v3.5`)

| Intimate Boundary Component | Stage I Off-the-Shelf Spec | Constitutional Role |
| :--- | :--- | :--- |
| **Mechanical Brass Deadbolt + Sanctuary Latch** | Non-electronic physical brass key cylinder + `Scenario Sigma` wooden/brass slide latch (`0` cloud/Wi-Fi smart locks) | Guarantees no remote admin, committee, or landlord app can unlock or log entries to a private $R_0$ room. |
| **Carried `R0` Pocket Drive (`LocalFirstR0PersonalPocketDriveV50`)** | Hardware-encrypted USB-C/NFC NVMe pocket enclosure (`256 GB–1 TB`) with hardware write-protect & instant zeroize switch | Primary custody of personal journals, health/migration docs, private photos, and `R0ChosenKinContinuityDirectiveV50`. |
| **Physical Acoustic & Camera/Mic Kill Kit** | Passive wool/hemp acoustic door sweep (`<= 300 cB` interior calm) + mechanical webcam/mic disconnect switches | Enforces zero interior telemetry (`track2InteriorInfillTelemetryEnabled == false`, `zeroCommonsIndexingOfR0VaultVerified == true`). |

* **Québec / Canada Statutory Intimate Privacy Carapace (`qc/`):** Anchors $R_0$ inviolability directly in the ***Charte des droits et libertés de la personne*** (`art. 5` *respect de la vie privée*, `art. 7` *demeure inviolable*), Québec **`Loi 25`**, non-confiscation of **`RRQ`/`RAMQ`/`Aide sociale`**, and notarial **`Testament` + `Mandat de protection`** compiled via `Scenario Epsilon` ***Aegis*** (`SHELL-01`/`03`) protecting chosen kin and companion animals.

---

## 4. Six Real-World Intimate-Boundary & Anti-Heritage-Erasure Stress-Test Runbooks

| Real-World Intimate Crisis | Immediate Protective Protocol | Invariant Verified |
| :--- | :--- | :--- |
| **1. Overbearing Neighbors Policing Room Neatness or Solo Lifestyle** | Invokes the **Hard Boundary of Democracy Theorem** (`unanimousVoteCannotPierceR0Sanctuary == true`); routes boundary friction to `Scenario Psi` (*Porchlight* Anti-Karen shield) without exposing $R_0$ interior details. | `soloLivingDignityParityVerified == true`. |
| **2. Romantic or Chosen-Kinship Breakup Inside a Shared Home** | 1-tap **"Close Valve / Recall All"** revokes all `R0 -> R1` grants immediately; `Scenario Omicron` / `Zeta` rehousing ensures zero street eviction while each person retains `100%` of personal keepsakes, pets, and Free-Pass savings. | `r0PersonalPossessionsConfiscationBanned == true`. |
| **3. Sudden Hospitalization or Early Death (Anti-Heritage-Erasure)** | `3-of-5` trusted friends + `Scenario Phi` (*Hearthstone*) unseal `R0ChosenKinContinuityDirectiveV50` backed by `Scenario Epsilon` ***Aegis*** statutory wills/mandates (*testamento* / *mandat de protection*) so estranged or abusive relatives cannot erase chosen kin, godparents, or seize companion animals and letters. | `chosenKinHeritageErasureBlocked == true`. |
| **4. Stolen or Confiscated Phone / Laptop** | Because ***Inner Eye*** / ***Threshold*** persists `0` bytes on mobile flash, the stolen device yields zero personal vaults; `3-of-5` Shamir friends rotate keys in `< 15 min` and revoke active shares. | `zeroCommonsIndexingOfR0VaultVerified == true`. |
| **5. Social Pressure to Collectivize Savings or Heirloom Tools** | Constitutional hard block prevents any node workflow from accepting involuntary asset surrender or tying personal fiat to extra votes (`Scenario Omega` *Horizon Path* anti-cult lock). | `r0PersonalFiatCustodyByCollectiveForbidden == true`. |
| **6. Clean Voluntary Exit Back to Layer 7** | Departing resident keeps `100%` of `R0` pocket drive, assistive gear, heirlooms, companion animals, and Free-Pass buffer with zero exit tax or shunning. | `indenturedServitudeAndFinancialLockInBanned == true`. |

---

## 5. ***Waystation*** Québec (`FR-CA`) Statutory Carapace — Immigration-Safe Enrollment, Cooperative Resignation & Urgent Safety Release (`v3.5`)

Paired with `Scenario Epsilon` (*Aegis*), ***Waystation*** bridges arrival and departure safely into Québec and Canadian statutory frameworks:

1. **Immigration-Safe Assessment & Non-Exposure (`IRCC`, `MIFI` & *Registraire des entreprises — REQ*):** Before registering a joining resident as a formal co-op director, officer, or compensated worker, `Epsilon` performs a confidential $R_0$-only immigration screening (`immigrationRiskAssessmentCompleted == true`, `immigrationStatusNeverStoredInR2Ledger == true`). Residents on closed work permits, study-permit hour limits, asylum claims, or precarious status are routed onto `SAFE_IMMIGRATION_CARAPACE_PATH`—holding full internal civic dignity without triggering public `REQ` director disclosures or unauthorized-work violations. On departure, `Epsilon` flags statutory `IRCC`/`MIFI` address-update windows and proof-of-presence documentation before releasing housing/co-op ties.
2. **Cooperative Resignation & Fair-Value Share Refund (*Loi sur les coopératives*, `RLRQ, c. C-67.2`, art. 55–57 & *Loi sur les compagnies*, Partie III):** Unilateral departure generates a compliant written resignation and triggers 100% return of qualifying/preferred voluntary shares from the `Omega` `>= 1500 bp` exit liquidity reserve (`zeroExitPenaltyOrForfeitureVerified == true`).
3. **Urgent Safety Lease Termination (`C.c.Q. art. 1974.1` & *Tribunal administratif du logement — TAL*):** When `urgentSafetyImmediateExit == true` (`0 h`), *Aegis* prepares the statutory `C.c.Q. art. 1974.1` notice (domestic or sexual violence safety lease termination) and protects the departing person's privacy and immediate shelter handoff (`Upsilon` *Refuge*).
4. **Post-Departure Personal Data Erasure (*Loi 25*):** Departing stewards exercise full *Loi 25* de-indexing across local `Epsilon` administrative records while retaining encrypted `R0` copies of all tax/legal receipts.

---

## 6. Seven Real-World Arrival & Departure Runbooks (`WAY-01`..`WAY-07`)

| Code | Field Trigger | Deterministic Protocol Response |
| :--- | :--- | :--- |
| **`WAY-01`** | **Exhausted or Grieving Steward Clicks Departure** | *Waystation* presents the explicit **Dormancy vs. Departure Fork** (`dormancyDistinctFromDepartureEnforced == true`)—allowing a guilt-free sabbatical (`DORMANT_MEMBER`, keeping $B=1$ seat and home) if they actually want to stay, or proceeding cleanly if truly departing. |
| **`WAY-02`** | **Departing Steward Holds `FROST` Multisig Share or Critical Workshop Keys** | `Pi` automatically executes key/quorum rotation and role handover within `<= 72 h` (`keyAndCustodyGraceRolloverMaxHours <= 72`)—zero hostage-taking or guilt-tripping over being "the only person with the key." |
| **`WAY-03`** | **One Partner Leaves a Shared Dwelling While the Other Stays** | `Xi`/`Zeta`/`Omicron` *Kindred* unbinds the departing steward's membership and liability cleanly without evicting the staying partner, confiscating personal belongings, or inspecting Track-2 `R0_INTERIOR_DARK` interiors. |
| **`WAY-04`** | **Urgent Personal-Safety Departure (`0 h` Fast-Path)** | Single tap triggers immediate `0 h` unbinding, `Rho` key rotation, `Epsilon` `C.c.Q. art. 1974.1`/protective statutory lease release, and warm handoff to `Upsilon` *Refuge*—zero waiting period or notice to the alleged aggressor. |
| **`WAY-05`** | **Bioregional Migration to a Sister Node** | `Epsilon` emits a portable **Sister-Node Migration Packet** alongside `Kappa` `BBS+` *Guildmark* credentials, encrypted `Chi` health records, and `Omicron` *Kindred* cross-node friendship anchors so moving never erases chosen friendships. |
| **`WAY-06`** | **Clean Return to Layer 7 Legacy Life** | Zero exit interrogation or shaming; `100%` refund of voluntary equity backed by `Omega`'s `>= 1500 bp` floor; signed `Epsilon` liability-release receipt; optional `Iota` `< 60 s` Blind Hydropulper disposal; `zeroRetaliatoryDepartureBlacklistVerified == true`. |
| **`WAY-07`** | **Steward Has Visa, Permit, Asylum, or Undocumented Immigration Constraints (Arrival or Departure)** | `Epsilon` runs a confidential $R_0$-private assessment (`immigrationStatusNeverStoredInR2Ledger == true`). On arrival, routes onto `SAFE_IMMIGRATION_CARAPACE_PATH` (full internal voice, zero public `REQ`/tax/unauthorized-work exposure). On departure, coordinates `IRCC`/`MIFI`/`PF-Migra` address windows and residency-proof continuity before closing Layer 7 records. |
