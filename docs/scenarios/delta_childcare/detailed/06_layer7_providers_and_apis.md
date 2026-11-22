# Module 06: Layer 7 External Providers, `rBLH-BR / Fiocruz` Milk-Bank Bridges & Stage III Hardware Liberation (`SCN-DELTA-CHILD`)

* **Scenario:** Scenario Delta — Perinatal Sanctuary, Postpartum Cocoons & Cooperative Childcare Pods (`SCN-DELTA-CHILD`)
* **Parent Index:** [detailed/README.md](./README.md) · [Main Scenario README](../README.md)

---

## 1. The `l6_l7.sock` Child-Privacy Firewall & Zero-Cloud-Nursery Invariant

Scenario Delta enforces the strictest outbound privacy boundary in the Collective architecture across `l6_l7.sock`:
1. **Zero Child or Family PII Egress:** No child name, date of birth, ephemeral NFC wristband nonce, `Scenario Omicron` authorized pickup ring, 90-day postpartum cocoon household address, or **Pathway 4 Crisis Sanctuary Pass (`AnonymousPerinatalSanctuaryPassV50`)** may ever cross `l6_l7.sock`.
2. **Ban on Commercial Daycare SaaS, Gig-Nanny Apps & Cloud Baby Monitors:** Legacy cloud childcare apps, commercial gig-economy nanny/babysitter platforms (which monetize parental free time while dispatching isolated, unvetted strangers into private homes), and Wi-Fi camera/microphone baby monitors ("nanny cams") are constitutionally prohibited (`opticalAndAudioSensorsPermitted == false`, replaced by `TrustedCareRovingPodV50` two-steward co-presence).
3. **Blinded Batch Lot IDs Only & Tabula Rasa Graduation Zeroization:** When interacting with external reference laboratories or municipal sanitary authorities, `l6_l7.sock` transmits only blinded cryptographic batch CIDs (e.g., Holder milk-pasteurization batch `lot-cid:bafkrei...`) or aggregate building-level thermodynamic proofs. Furthermore, when a child completes **Stage IV of `ChildSovereigntyGraduationMontageV50` (`STAGE_4_TAU_SOVEREIGN_AGENT`)**, all ephemeral childhood care fobs (`ephemeralChildhoodHistoryZeroized == true`) are permanently wiped in `< 100 ms` so zero childhood records can ever leak into adulthood or Layer 7.

---

## 2. Layer 7 Provider & Regulatory Adapter Catalog (Global & Brazilian `BR` Profiles)

| Layer 7 Adapter ID | External Institution / Protocol (Global & Brazil `BR`) | Direction & Sanitizing Transformation across `l6_l7.sock` | Sovereignty & Fallback Posture ($D_t \to 0$) |
| :--- | :--- | :--- | :--- |
| **1. `delta-l7-milkbank-rblh-hmbana`** | **Brazil:** Rede Brasileira de Bancos de Leite Humano (`rBLH-BR / Fiocruz`), `RDC ANVISA nº 171/2006`<br/>**Global:** `HMBANA` / European Milk Bank Association (`EMBA`) | Outbound/Inbound blinded lot attestation: transmits hardware-signed Holder pasteurization curve ($335{,}650\,\mathrm{mK}$ / $62.5^\circ\mathrm{C} \times 1{,}800\,\mathrm{s}$), Dornic titratable acidity ($\le 8^\circ\mathrm{D}$), and crematocrit caloric density; receives signed microbiological assay clearance. | Local `Scenario Chi` clinical lab executes Dornic acidity & BGBL coliform culture locally when offline ($D_t = 0$). |
| **2. `delta-l7-pediatric-fhir-sus`** | **Brazil:** `SUS / RNDS` (*Caderneta da Criança*, *Programa Nacional de Imunizações — PNI*, *Teste do Pezinho*)<br/>**Global:** `HL7 FHIR R4` (`Immunization`, `Observation`) | Strictly **parent-triggered, one-shot signed export/import** via `Scenario Chi`. Allows parents to pull or export official vaccination certificates without granting any external system query access to the play pod. | 100% optional; play-pod allergen and pediatric first-aid proofs operate offline via local `BBS+` credentials. |
| **3. `delta-l7-sanitary-eca-visa`** | **Brazil:** Vigilância Sanitária (`VISA`), `ECA (Lei nº 8.069/1990)`, `DCNEI / MEC`<br/>**Global:** Municipal Fire Marshal & Early-Childhood Facility Licensing | Outbound aggregate zero-PII proof: exports signed thermodynamic summaries proving anti-scald tap water $\le 311{,}150\,\mathrm{mK}$ ($38.0^\circ\mathrm{C}$), indoor $\mathrm{CO}_2 \le 800\,\mathrm{ppm}$, diaper wash $\ge 344{,}150\,\mathrm{mK}$ ($71.0^\circ\mathrm{C}$), and $100\%$ two-adult safeguarding compliance ($N_{\mathrm{adults}} \ge 2$). | Stateless outbound PDF/`RDFC-1.0` compliance receipt; zero inbound control socket. |
| **4. `delta-l7-sovereign-lib-sync`** | **Three Sovereign Libraries** (`Scenario Iota` / `Scenario Alpha` Open-Hardware Repository) | Pulls content-addressed open RISC-V schematics, KiCad PCBs, and `SHACL`-verified firmware for Stage II Holder pasteurizer, ozone diaper-washer, and Kigumi timber crib fabrication. | Cached permanently in the local watershed library node. |

---

## 3. 3-Stage Hardware & Operational Liberation Roadmap ($D_t \to 0\,\mathrm{bp}$)

Scenario Delta guides every Perinatal Sanctuary and Cooperative Play Pod from legacy appliance dependency to **Stage III Native Open-Spec Zero-Stat Liberation**:

| Liberation Stage | Layer 7 Dependency ($D_t$) | Perinatal & Nursery Hardware / Software Posture |
| :--- | :--- | :--- |
| **Stage I: Legacy-World Bridge & Standalone Beacon** | $4{,}500\,\mathrm{bp} \to 2{,}500\,\mathrm{bp}$ | Node starts via **Pathway B (`LEGACY_BEACON_BOOTSTRAP`)** using off-the-shelf commercial bottle warmers, standard commercial laundry machines with external digital temperature loggers, and mechanical TMV2/TMV3 anti-scald mixing valves. Any pre-existing cloud daycare apps or Wi-Fi cameras are physically removed on day one. |
| **Stage II: Right-to-Repair Hybrid Open-Spec Retrofits (`Scenario Alpha` + `Scenario Kappa`)** | $2{,}500\,\mathrm{bp} \to 300\,\mathrm{bp}$ | `TIER_1` apprentices and `Scenario Alpha` fabricators replace proprietary controller boards on commercial water-bath milk pasteurizers and industrial washers with open RISC-V `ESP32-S3 / STM32 + ATECC608A` controllers (`OpenHolder-625` and `OpenOzoneWash-710`), earning `ProofOfStewardshipRetrofitRecordV50` (`+\Delta R_i`). Vestibule 2-Adult Safeguarding runs on an offline E-Ink + dual `PN532` NFC slate on `VLAN 20`. |
| **Stage III: Native Open-Spec Zero-Stat Liberation** | $D_t \to 0\,\mathrm{bp}$ ($\Phi_t = 0$) | 100% locally fabricated stainless-steel Holder pasteurizers, aqueous-ozone cloth-diaper loops powered by `Scenario Beta` solar-thermal microgrids, zero-VOC `Scenario Xi` Kigumi timber cribs, and local `Scenario Nu` organic cotton prefold weaves. The node operates indefinitely with zero external cloud, vendor, or disposable-plastic supply chain dependency. |

---

## 4. Clean Decommission Teardown (`< 100 ms` Zeroization)

When a `NodeDecommissionIntent` reaches **Gate 6**, the `l6_l7.sock` daemon unbinds all external `rBLH-BR / VISA` notification webhooks ($\Phi_t = 0$), and `col-kmsd` executes a deterministic `< 100 ms` cryptographic zeroization of all node `Ed25519`/`X25519` private keys and ephemeral session pickup nonces (`urn:collective:ephemeral:delta-child-fob:*`), leaving zero residual family or child metadata on any storage medium.
