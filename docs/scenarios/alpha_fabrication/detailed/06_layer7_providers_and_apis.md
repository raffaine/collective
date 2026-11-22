# Module 06: Layer 7 Providers, Stage I$\to$III Hardware Liberation & Dual-Jurisdiction Carapaces (`SCN-ALPHA-FAB`)

* **Scenario:** Scenario Alpha — Convivial Fabrication, Parametric Blueprints, Lifecycle Repair & The Tool Library (`SCN-ALPHA-FAB`)
* **Parent Index:** [detailed/README.md](./README.md) · [Main Scenario README](../README.md)

---

## 1. Layer 7 Provider & Adapter Catalog Across `l6_l7.sock` (`col-adversaryd`)

Whenever Scenario Alpha reaches across `l6_l7.sock` into the legacy world, `col-adversaryd` enforces the **Mundane Semantic Camouflage Filter** (stripping all internal `did:peer` identities, recursive `DAG BOM` structures, and end-use context) and distinguishes **Extractive/Transitional Reach** from **Purely Defensive Reach**.

| Adapter ID | Provider Class & Examples | Direction & Trigger | Dependency & Sunset Control ($D_t, \Phi_t$) |
| :--- | :--- | :--- | :--- |
| **`L7-ALPHA-IND-01` (Industrial Leaf & Fastener GPO Adapter)** | Wholesale industrial & mechanical suppliers (e.g., McMaster-Carr EDI, Misumi API, Grainger, or regional Brazilian steel/bearing wholesalers such as Gerdau / SKF / Ciser B2B). | **Outbound Extractive/Transitional (`ProcurementIntent`):** Orders irreducible leaf components not yet produced inside the bioregional mesh (e.g., `608ZZ` / `6204` precision bearings, carbide endmills, ground ball-screws, TIG tungsten electrodes). | Every ordered SKU is logged on the **Legacy Dependency Register ($D_t$)** with mass (`mg`) and spend (`minor_units`). High-frequency SKUs automatically trigger `Scenario Theta` (metallurgy/foundry) import-substitution bounties. |
| **`L7-ALPHA-SILICON-02` (Electronics & Retrofit BOM Adapter)** | Semiconductor & open-PCB distributors (e.g., DigiKey, Mouser, LCSC, or national component distributors). | **Outbound Extractive/Transitional (`ProcurementIntent`):** Procures RISC-V MCUs (`ESP32-C6` / `RP2350` / `GD32V`), SiC MOSFETs, optocouplers, and MEMS triaxial accelerometers (`ADXL355` / `IIS3DWB`) used to manufacture **Stage II Right-to-Repair Hybrid Retrofit Kits**. | Prioritizes multi-vendor pin-compatible footprints so no single vendor choke-point can stall Stage II appliance liberation. |
| **`L7-ALPHA-SURPLUS-03` (Capped Surplus CNC Job-Shop Bridge)** | External architectural millwork, custom CNC machining, or repair invoicing portal (`policy:commons_plus_l7_zero_bill`). | **Inbound Fiat Revenue (Capped Surplus Export):** Sells surplus daytime CNC/joinery capacity to external customers strictly to pay down legacy property taxes (`IPTU`), commercial electricity bills, or initial tool leases. | **Hard Automatic $\Phi_t = 0$ Shutoff:** `col-adversaryd` automatically disables external order intake the millisecond monthly Layer 7 fiat obligations + tax escrow hit `0 minor units` ($\Phi_t = 0$). |
| **`L7-ALPHA-BEACON-04` (Genesis Beacon & Sovereign Library Mirror)** | Stateless HTTPS reverse proxy / IPFS pinning gateway on legacy VPS infrastructure during Pathway B Genesis. | **Transitional Bootstrap (`NodeGenesisIntent`):** Serves *The Workshop Lens* HTML5 bundle until the local workshop DIN-rail / Mini-PC appliance comes online on `VLAN 30`. | Automatically demoted to a zero-key encrypted packet relay once local `col-kmsd` enclave ownership is established. |

---

## 2. Concrete REST / JSON Wire Payloads Across `l6_l7.sock` (`floats == []`)

### 2.1 Camouflaged Irreducible Leaf Procurement Request (`L7-ALPHA-IND-01`)
Notice how internal repairs (e.g., a Pathway 4 `R0_GUEST` wheelchair caster fork repair and a Stage II CNC spindle retrofit) are aggregated and scrubbed into a mundane wholesale B2B purchase order:
```json
{
  "adapterId": "L7-ALPHA-IND-01",
  "transportSocket": "/run/collective/l6_l7.sock",
  "camouflageProfile": "MUNDANE_WHOLESALE_MACHINE_SHOP_GPO_V50",
  "scrubbingAttestation": {
    "internalDidsStripped": true,
    "parentBlueprintTreeStripped": true,
    "endUseContextStripped": true
  },
  "purchaseOrderPayload": {
    "buyerLegalEntity": "Cascadia Maker & Repair Cooperative Inc. (Subchapter T) / Cooperativa de Manutenção Industrial Alfa Ltda.",
    "currencyIso4217": "USD",
    "totalOrderAmountMinorUnits": 18450,
    "lineItems": [
      {
        "genericSku": "ISO-608ZZ-C3-STEEL-BEARING",
        "description": "Deep Groove Ball Bearing 8000um Bore x 22000um OD x 7000um Width",
        "quantityCount": 50,
        "unitPriceMinorUnits": 145,
        "loggedDependencyScoreDeltaBp": 12
      },
      {
        "genericSku": "CARBIDE-ENDMILL-6000UM-3FLUTE",
        "description": "Solid Carbide Endmill 6000um Shank AlTiN Coated",
        "quantityCount": 10,
        "unitPriceMinorUnits": 1120,
        "loggedDependencyScoreDeltaBp": 18
      }
    ]
  }
}
```

### 2.2 Capped Surplus CNC Export with Automatic $\Phi_t = 0$ Shutoff (`L7-ALPHA-SURPLUS-03`)
```json
{
  "adapterId": "L7-ALPHA-SURPLUS-03",
  "policyBinding": "policy:commons_plus_l7_zero_bill",
  "monthlyFiatObligationsStatus": {
    "propertyTaxEscrowTargetMinorUnits": 45000,
    "gridElectricityBillMinorUnits": 22000,
    "industrialLeafProcurementBudgetMinorUnits": 33000,
    "totalMonthlyObligationTargetMinorUnits": 100000,
    "collectedToDateMinorUnits": 100000,
    "remainingFiatDeficitPhiTMinorUnits": 0
  },
  "gateDecision": {
    "externalCommercialIntakeOpen": false,
    "shutoffReason": "PHI_T_ZERO_REACHED_AUTOMATIC_COMMONS_REVERSION",
    "workcellReallocation": "10000_BP_DEDICATED_TO_COMMONS_AND_R0_PERSONAL_SLOTS"
  }
}
```

---

## 3. The 3-Stage Hardware Fleet Progression & Right-to-Repair Liberation (`CCI-6`)

Scenario Alpha is the **engine room of hardware liberation** for the entire settlement: it eliminates the four structural penalties of **Stage I Scavenged Layer 7 Hardware** (proprietary cloud-tethered CNCs, DRM-locked 3D printers, and smart appliances that phone home, brick on firmware updates, hide diagnostic error codes, and fail catastrophically without warning) across three concrete stages:

| Hardware Stage | Controller, Sensors & Firmware Architecture | Telemetry, Maintenance & Dependency Profile ($D_t$) |
| :--- | :--- | :--- |
| **Stage I: Scavenged Layer 7 Appliance / Machine** | Stock proprietary OEM control board (cloud-tethered or closed firmware), isolated on a zero-WAN quarantine VLAN (`VLAN 66`) with a clamp-on CT current sensor (`mW`) and external safety contactor. | **Transitional Penalty State:** Zero internal bearing visibility; maintenance is reactive; high risk of OEM DRM lockout. Flagged as top priority in the workshop's Stage II Retrofit Queue. |
| **Stage II: Right-to-Repair Hybrid Retrofit (`ProofOfStewardshipRetrofitRecordV50`)** | Original heavy iron/cast-aluminum mechanical frame is retained, while the proprietary OEM brain is excised and replaced by an **Open RISC-V `GRBL`/`LinuxCNC` Controller Kit** fabricated on Domain A's Retrofit Bench, wired to `< 5 ms` optical endstops, an `NR-12`/`OSHA` dual-channel safety relay, and an external **MEMS Triaxial Accelerometer (`ADXL355` / `IIS3DWB`)** bolted to the spindle or motor bearing block. | **Sovereign Control + Onboarding Engine:** Eliminates cloud DRM and vendor lock-in ($D_t$ reduced by $> 65\%$). Every Stage II retrofit completed by a `TIER_1` apprentice under a `TIER_2+` mentor mints a `ProofOfStewardshipRetrofitRecordV50` and awards initial stewardship reputation $\Delta R_i(t)$ from zero. |
| **Stage III: Native Open-Spec Machine (**Zero-Stat Liberation**)** | Built from scratch or modular open castings (`Scenario Theta` + `Scenario Alpha`) using standard ISO metric bearings (`608ZZ`, `6204`, `7205`), metric ball-screws, open-winding brushless motors, and integrated **Continuous Harmonic Bearing Wear Streaming (`ug_rms` FFT)**. | **Zero-Stat Liberation:** When bearing harmonic vibration crosses `1,500,000 ug_rms`, *The Workshop Lens* schedules a routine **5-minute predictive bearing swap** between jobs—eliminating emergency unscheduled machine breakdowns altogether. |

---

## 4. Dual-Jurisdiction Defensive Legal & Safety Carapaces (US/Global & Brazil)

To protect neighborhood tool libraries, Repair Cafés, and multi-bay fabrication guilds from regulatory harassment, liability traps, or OEM intellectual-property intimidation, Scenario Alpha wraps its physical operations in a tripartite legal and safety carapace:

| Operational Layer | US / Global Carapace | Brazilian & Lusophone Carapace (`PT-BR`) |
| :--- | :--- | :--- |
| **1. Domain B Neighborhood Tool Library & Repair Café ($N_p$ & `R0_GUEST`)** | **Unincorporated Nonprofit Association (`UUNAA Section 6`) & Statutory Right-to-Repair Exemptions:** Private member-to-member tool sharing and gratuitous community repair sanctuary under Good Samaritan / non-commercial mutual-aid shields. | **Comodato Gratuito (Arts. 579 a 585 do Código Civil — Lei 10.406/2002) & Associação Civil (Art. 5º, XVIII da CF/88):** Empréstimo gratuito de coisas não fungíveis entre associados e mutirão de assistência comunitária sem natureza mercantil (`ICMS`/`ISS` isentos no ato não-mercantil). |
| **2. Domain A Multi-Bay Fabrication & Retrofit Guild ($N_s$)** | **Worker / Producer Cooperative (`IRC Subchapter T`) + `OSHA 1910.212` Machine Guarding Compliance:** Hardware dual-key interlocks (`Pillar II BBS+`) and `< 5 ms` E-Stop contactors exceed statutory machine-guarding standards. | **Ato Cooperativo (Lei 5.764/1971 Art. 79 e Lei 12.690/2012) + Conformidade Integral `NR-10` e `NR-12`:** Os intertravamentos criptográficos de dupla chave (`Cenário Capa`), relés de segurança de duplo canal (`< 5 ms`) e exaustão monitorada de particulados cumprem e superam os requisitos técnicos de segurança em máquinas e equipamentos (`NR-12`). |
| **3. Physical Workshop Land, Heavy Iron & Tool Endowment** | **Community Land Trust (`CLT`) & Perpetual Purpose Trust (`PPT`):** Holds land, heavy CNCs, and the Tool Library inventory under an anti-enclosure covenant (enforced at Gate 2 of `NodeDecommissionIntent`). | **Termo Territorial Coletivo (`TTC — Lei 13.465/2017`) & Patrimônio de Afetação Inalienável:** Blinda o galpão, o maquinário pesado e o acervo da Biblioteca de Ferramentas contra especulação imobiliária ou apropriação privada em caso de dissolução do nó. |
