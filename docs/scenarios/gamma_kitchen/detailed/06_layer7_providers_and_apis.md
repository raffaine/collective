# 06 — Layer 7 Interfaces Across Both Domains: LoRa Irrigation & PID Oven Retrofits, Seed/Mineral GPO, `PNAE`/`PAA` & Legal Carapace (`l6_l7.sock` / `col-adversaryd`) (`SCN-GAMMA-KITCHEN`)

* **Directory Index:** [README.md](./README.md) | **Conceptual Parent:** [../README.md](../README.md)
* **Edição Brasil & Lusofonia (PT-BR):** [../bra/detailed/06_layer7_providers_and_apis.md](../bra/detailed/06_layer7_providers_and_apis.md)

---

## 1. Quarantine of External Agricultural & Culinary Reach (`col-adversaryd`)

Both **Domain B (The Cultivation Node)** and **Domain A (The Hearth & Bakery Node)** interact with the legacy Layer 7 economy exclusively through `/run/collective/ipc/l6_l7.sock` into `col-adversaryd` (`Scenario Epsilon` cooperative carapace on VLAN 40):
* **Zero Internal Food or Harvest Pricing (`domesticCareTokenMinting == 0`):** Neither raw produce delivered from the Cultivation Node nor cooked meals dispensed at the Hearth Node carry internal prices or tokens.
* **Complete Seed-Saver & Dietary OpSec:** Outbound wholesale orders strip all household `DietaryNeedIntent` profiles and internal seed-vault geospatial coordinates at the `l6_l7.sock` boundary.
* **Internal Baseline First + $\Phi_t = 0$ Auto-Shutoff:** External sales of surplus organic vegetables, heritage seedlings, sourdough loaves, or lacto-ferments are hardware-gated until $100\%$ of internal resident tiffin baselines, the $1{,}000\,\mathrm{bp}$ Pathway 4 fresh harvest reserve, and the $\ge 90\text{-day}$ larder buffer are satisfied—and **automatically shut off** each month the moment node fiat bills ($\Phi_t$) reach `$0.00`.

---

## 2. Catalog of Layer 7 Interfaces, Hardware Retrofits & Statutory Shields Across Both Domains

### 2.1 Category A — Stage I $\to$ Stage II/III Hardware Retrofits Across Cultivation & Hearth Nodes (`D7`)

| Domain & Hardware Tier | Layer 2 Interface & Retrofit Progression | Metrological & Proof-of-Stewardship Role |
| :--- | :--- | :--- |
| **Cultivation Node (Domain B): Stage I Commercial Irrigation Timers & Scavenged IBC Totes $\to$ Stage II Open LoRa/RISC-V Agro-Telemetry Nodes** | • **Stage I:** Salvaged IBC rainwater totes + basic 12V/24V solenoid drip valves.<br>• **Stage II (`D7`):** Solar-powered **Open RISC-V / ESP32-C6 LoRa Soil & Microclimate Boards** (`Scenario Alpha`/`Pi`) reading dielectric soil volumetric water content (`bp` VWC), root-zone `DS18B20` temperature (`1 mK`), rainwater cistern ultrasonic head (`1 mm`), and greenhouse louver position (`bp`). | Automates gravity-drip irrigation from rainwater and `Scenario Zeta` 72-hour constructed-wetland greywater (`mL`), triggers Fast-Path frost heating from `Scenario Zero` server hydronic loops, and mints Layer 3 Proof-of-Stewardship credits. |
| **Hearth Node (Domain A): Stage I Scavenged Commercial Ovens & Coolers $\to$ Stage II Open PID & Steam-Injection Retrofits** | • **Stage I:** External 4-wire `PT100` RTD probes (`MAX31865`, `1 mK`), isolated glass pH probes (`1 mpH`), and `HX711` shelf load cells (`1 mg`).<br>• **Stage II (`D7`):** Open **RISC-V PID + Zero-Cross SSR + Steam-Injection Boards** replacing proprietary oven controllers. | Enforces the **Bigelow $F_0$ Pasteurization Gate** ($\ge 347{,}150\,\mathrm{mK}$ for $120{,}000\,\mathrm{ms}$), **Botulism Acidity Gate** ($\le 4{,}600\,\mathrm{mpH}$), and deterministic multi-deck baking curves. |
| **Dual-Domain Container Convergence: Gastronorm `GN 1/1` ($530 \times 325\,\mathrm{mm}$) Crates & Pans (`D2`)** | Perforated stainless `GN 1/1` harvest crates in the Cultivation Node nest directly into the Hearth Node's `GN 1/1` washing racks, steam tables, deck ovens, and `Scenario Beta` cargo-trikes. | Eliminates single-use agricultural plastic crates and minimizes **Layer 3 Ecological Replacement Cost ($\lambda_{\mathrm{ERC}}$)** across the entire bed-to-pot cycle. |

---

### 2.2 Category B — Agro-Input, Creole Seed & Dry-Good GPO Procurement (`l6_l7.sock`)

| Provider / Channel | API / Protocol Contract in `col-adversaryd` | Dependency Reduction ($D_{\mathrm{agro}}, D_{\mathrm{food}} \to 0$) Rule |
| :--- | :--- | :--- |
| **Open-Pollinated Heritage Seed Networks, Basalt Rock-Dust Quarries & Organic Grain/Salt GPOs** | • `POST /api/v1/gpo/orders` (Consolidated wholesale purchase of basalt/azomite remineralization rock dust, kelp meal, mycorrhizal inoculants, open-pollinated foundation seeds, sea salt, and `304`/`316L` Gastronorm `GN 1/1` vessels)<br>• Peer-to-peer **Material Transfer Agreements (`Open Source Seed Initiative — OSSI` / `Rede de Sementes Crioulas`)** | Every imported kilogram of soil mineral or dry legume is tracked on the Layer 3 Legacy Dependency Register ($D_{\mathrm{agro}}$ and $D_{\mathrm{food}}$), guiding local `Scenario Mu` biochar/struvite remineralization and `GammaCultivationNode` seed-saving targets until $D_{\mathrm{agro}} \to 0$. |
| **Bioregional Whole-Grain Berry Treaties & Returnable-Drum Oil/Salt GPO (`SovereignStapleSourcingLadderV50`)** | • Direct-farm contracts with regional agroecological grain growers (`Scenario Beta` milk-runs) & transitional `Scenario Epsilon` `GPO` bulk orders for **whole unmilled bread wheat, durum semolina, brown rice (`<= 13.0%` moisture in returnable food-grade drums for 3–5 yr storage)**, cold-pressed olive/sunflower/macaúba oil in stainless jerrycans, and bulk unrefined sea salt (`reusableBulkContainerReturnVerified == true`). | Eliminates retail plastic-bagged flour (`wholeGrainBerryStorageRatioBp >= 8000`) via on-site cold milling (`Scenario Alpha` Blueprint 6 `<= 40.0 °C`, routing `15–20%` sifted bran zero-waste to `Scenario Eta` mushroom logs), systematically shifting volume from `Ring 4` Layer 7 GPO to `Ring 3` direct bioregional treaties until only irreducible minerals (inland sea salt) remain on $D_{\mathrm{food}}$. |

---

### 2.3 Category C — Transitional Farm/Hearth Surplus Sales & Public Food Procurement ($\Phi_t \to 0$)

| Jurisdiction & Channel | Interface / Legal Mechanism in `col-adversaryd` | Constitutional $\Phi_t = 0$ Auto-Shutoff |
| :--- | :--- | :--- |
| **US / Global Carapace: State Cottage-Food Laws, Farmers' Market POS & Cooperative CSA Shares (`IRC Subchapter T`)** | • Outward POS / CSA invoice settlement strictly isolated on VLAN 40 inside `col-adversaryd` | Halts commercial sales automatically each month once municipal water/property-tax obligations ($\Phi_t$) hit `$0.00`, gifting any additional harvest glut to neighboring mutual-aid pantries. |
| **Brazilian Carapace (`bra/`): `PNAE` & `PAA / Alimenta Brasil` (`Lei Federal nº 11.947/2009`), `PRONAF Agroecologia`, `Selo ARTE` (`Lei 13.680/2018`) & `API Pix BACEN`** | • Venda institucional direta da cooperativa/associação agroecológica (`CAF` / `DAP`) do **Nó de Cultivo** e da **Cozinha Solidária** para a merenda escolar pública (**`PNAE` — mínimo obrigatório de 30% de compra da agricultura familiar com acréscimo de até 30% no preço para alimentos orgânicos/agroecológicos certificados por OCS/SPG**)<br>• Comercialização artesanal sob o **`Selo ARTE (Lei 13.680/2018)`** | Permite que o Nó de Cultivo e a Cozinha Solidária zerem rapidamente os boletos do território ($\Phi_t \to \text{R\$ } 0,00$) abastecendo as escolas públicas do próprio bairro com hortaliças orgânicas e pães *levain*, desligando vendas comerciais extras assim que $\Phi_t$ é zerado. |

---

### 2.4 Category D — Right-to-Garden, Creole Seed Sovereignty & *Cozinha Solidária* Legal Armor

| Defensive Domain | Statutory Framework & Technical Enforcement | Verification at Decommission Gate 5 |
| :--- | :--- | :--- |
| **Cultivation Node: Right-to-Garden, Seed Sovereignty & Participatory Organic Certification (`OCS`/`SPG`)** | • **US / Global:** State **Right-to-Garden** & Urban Agriculture acts + **Open Source Seed Initiative (`OSSI`) Pledge** + USDA Small-Flock / Non-Commercial Silvopasture exemptions<br>• **Brazil (`bra/`):** **`Lei de Sementes — Salvaguarda das Sementes Crioulas (Art. 2º, XVI e Art. 8º, § 3º da Lei Federal nº 10.711/2003 — livre troca e multiplicação de sementes crioulas entre agricultores familiares/tradicionais)`** + **`Lei dos Orgânicos e Certificação Participativa OCS/SPG (Lei 10.831/2003 e Decreto 6.323/2007)`** + **`PNAPO (Decreto 7.794/2012)`** + **`IPTU Verde / Tema 174 STJ (ITR Agroecológico)`** | Hardware-signed `AgroPastoralBatchAttestation` logs (`humanEdibleGrainFedMg == 0`, `syntheticPesticideAndHerbicideUg == 0`, $\ge 30\text{-day}$ pasture rest) provide tamper-proof audit trails for Participatory Organic Guarantee Systems (`SPG`/`OCS`) without paying corporate certifier rents. |
| **Hearth Node: Private Food-Club, *Cozinha Solidária* & Dietary Privacy (`zeroOutboundDietaryProfileVerified`)** | • **US / Global:** **UUNAA Section 6** private food club + **Good Samaritan Food Donation Act (`42 U.S.C. § 1791`)**<br>• **Brazil (`bra/`):** **`Lei das Cozinhas Solidárias (Lei Federal nº 14.628/2023)`** + **`RDC ANVISA nº 49/2013`** + **`Lei 14.016/2020`** + **`LGPD (Art. 11 da Lei 13.709/2018)`** | Proves at **Decommission Gate 5** that internal meal sharing is non-commercial mutual aid (`domesticCareTokenMinting == 0`) and that zero household dietary or seed-saver identity tables ever crossed `l6_l7.sock`. |
