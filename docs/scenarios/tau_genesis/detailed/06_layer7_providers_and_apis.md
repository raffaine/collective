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
