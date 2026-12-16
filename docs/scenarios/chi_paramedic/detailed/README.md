# Detailed Engineering Specification Suite (`v3.3`) — Scenario Chi: Zero-LLM Clinical Triage, Primary Care & Assay-Gated Pharmacopoeia (`SCN-CHI-PARAMEDIC`)

* **Scenario Identifier:** `SCN-CHI-PARAMEDIC`
* **Horizontal Wave:** Wave F (Health, Resilience, Elder Care, Justice & Terminal Decoupling)
* **Conceptual Overview:** [../README.md](../README.md)
* **Versioned Full-Stack Specification:** [../versions/v1_full_stack_spec.md](../versions/v1_full_stack_spec.md)
* **Portuguese Edition (Suíte Detalhada PT-BR):** [../bra/detailed/README.md](../bra/detailed/README.md)

---

## 1. Dual-Domain Operational Node Architecture

To prevent clinical emergency response and private patient care from ever being compromised by unverified pharmaceutical synthesis—or vice versa—Scenario Chi separates its operational surface into two specialized node archetypes:

1. **Domain A — Zero-LLM Deterministic Trauma Dispatch, Primary/Preventive Clinic & Non-Carceral Peer-Respite Sanctuary (`ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode`):**
   * **Core Responsibility:** Governs **Zero-LLM Deterministic Emergency Trauma & Cardiac Triage (`EmergencyTraumaDispatchIntent`, `< 500 ms` red pull-cord alert, `< 180 s` bedside arrival)**, **Comprehensive Primary Care, Preventive Medicine (`Scenario Lambda` biomechanical resilience bridge), Atraumatic Restorative Dentistry & Midwifery (`ClinicalAndPharmacopoeiaIntent`, `domesticCareTokenMinting == 0`)**, **Non-Carceral Anti-Asylum Peer-Respite Sanctuary Suites (`Lei Federal nº 10.216/2001` Nise da Silveira legacy, zero police dispatch)**, **Responder-Ring Encrypted Clinical Enclaves (`R0_CLINICAL_ENCLAVE`)**, **Automatic Post-Call Responder Decompression (`Scenario Sigma`/`Zeta`)**, and **Data-Minimized Tertiary `HL7/FHIR` Hospital / `SUS SAMU 192` Escalation (`TertiaryHospitalEscalationPacket`)**.
   * **Constitutional Invariants:** $100\%$ deterministic hardware/firmware emergency triage path (`zeroLlmDeterministicTriageVerified == true`), unconditional zero-token care (`domesticCareTokenMinting == 0`), zero armed police response to mental-health crises (`nonCarceralPeerRespiteZeroPoliceVerified == true`), and patient-held $R_0$ clinical encryption.
2. **Domain B — Assay-Gated Open Pharmacopoeia, Bioreactor Synthesis & *Farmácia Viva* Wet-Lab (`ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNode`):**
   * **Core Responsibility:** Governs synthesis and compounding of WHO Essential Medicines (`Open-Insulin`, antibiotics, analgesics, oral rehydration salts, local anesthetics) and standardized *Farmácias Vivas* (`RENISUS`, `Scenario Eta` medicinal flora) locked behind mandatory dual independent `HPLC` and `GC-MS` analytical purity gates (`TriageAndAnalyticalAssayAttestation`, `PharmacopoeiaAndColdChainStockLotV50`: `storageVolumeCm3`, `transportMassMg`, `hplcGcMsPurityMinBp >= 9950`, `endotoxinMaxMeuPerMl <= 500`, `coldChainTempMinMk: 275150`, `coldChainTempMaxMk: 277150`).
   * **Constitutional Invariants:** Hard Layer 2 solenoid interlock barring dispensation until an independent `Kappa T3` analytical chemist and `Kappa T3` pharmacist co-sign the $\ge 9{,}950\,\mathrm{bp}$ ($99.5\%$) purity and endotoxin assay (`independentChemistPharmacistDualSignVerified == true`); out-of-spec or thermally degraded vials automatically route to `Scenario Mu` high-temperature pyrolysis (`material_id = 99`).

---

## 2. Modular Engineering Index

| Module | File Link | Engineering Scope & Verification Focus |
| :--- | :--- | :--- |
| **Module 01: Identities, Ontologies & SHACL** | [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) | Dual-Domain `SHACL` shapes (`ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode`, `ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNode`), `PharmacopoeiaAndColdChainStockLotV50` (`storageVolumeCm3`, `transportMassMg`), `ZeroLlmTraumaDispatchToTertiaryFhirAndSigmaDecompressionMontageV50`, `FarmaciaVivaAndOpenInsulinToDualHplcDispenseMontageV50`, `AnonymousClinicalAndEmergencySanctuaryPassV50`, and the 6-Stage Ontology Lifecycle. |
| **Module 02: Semantic Intents & Payloads** | [02_semantic_intents.md](./02_semantic_intents.md) | Zero-float, `@vocab: null` JSON-LD payloads for `EmergencyTraumaDispatchIntent`, `ClinicalAndPharmacopoeiaIntent`, `TriageAndAnalyticalAssayAttestation`, `TertiaryHospitalEscalationPacket`, the two cross-scenario montage intents, and the 4 lifecycle intents. |
| **Module 03: UI/UX, Lenses & Screenless Modalities** | [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) | 6 Sovereign Operational Lenses (Zero-LLM Trauma Pager & Red Pull-Cord, `HPLC`/`GC-MS` Open-Pharmacopoeia Assay Slate, Private $R_0$ Clinical/Midwifery Chart & `HL7/FHIR` Exporter, Non-Carceral Peer-Respite Sanctuary Console, Trauma Kit NFC Seal, and Pathway 4 Universal Care Kiosk), Edge SI Localization, and 4 ASCII wireframes. |
| **Module 04: Scale-Adaptive Governance & Fitness** | [04_governance_models.md](./04_governance_models.md) | Unified voting weight $V_i(t) = 1 + R_i(t)$ paired with Pillar II `T3` clinical licensure interlocks, Fast-Path `priority: 999` Medical Preemption, 5-Pillar Intent-Serving Fitness ($\mathcal{F}_{\mathrm{node}} \in [0, 10{,}000\,\mathrm{bp}]$), and 6-Gate Clean Termination. |
| **Module 05: Executable BPMN 2.0 Workflows** | [05_bpmn_workflows.md](./05_bpmn_workflows.md) | Mermaid state machines and flowcharts for the Zero-LLM `< 500 ms` Trauma Dispatch, Solenoid-Locked `HPLC`/`GC-MS` $\ge 9{,}950\,\mathrm{bp}$ Pharmacopoeia Gate, 3-Tier L4 BPMN Cascade, Cross-Scenario Montages, and Autopoietic Node Lifecycle. |
| **Module 06: Layer 7 Providers, APIs & Retrofits** | [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) | `SUS` (`Lei 8.080/1990`) & `SAMU 192` tertiary `HL7/FHIR` bridge, *Farmácias Vivas* (`Decreto 5.813/2006` / `RDC 18/2013`), Anti-Asylum Psychiatric Reform (`Lei 10.216/2001`), `R0_CLINICAL_ENCLAVE` subpoena immunity, Mundane Semantic Camouflage Filter, and Stage I $\to$ Stage III Zero-Stat Liberation. |

---

## 3. `v3.5` Deep-Dive Engineering Artifacts Index

| Module | `v3.5` Section | Canonical Artifacts & Invariants |
| :--- | :--- | :--- |
| [`01_identities_and_ontologies.md`](./01_identities_and_ontologies.md) | §4 | `ZeroLlmTriageAndNonCustodialChartLedgerV50`, `AssayGatedPharmacopoeiaAndApothecaryLedgerV50`, `chi:ClinicalTriageAndPharmacopoeiaShape` (`traumaDispatchLatencyMaxMs <= 500`, `hplcGcMsPurityMinBp >= 9950`, `clinicCustodyOfPersonalMedicalDataForbidden == true`) |
| [`02_semantic_intents.md`](./02_semantic_intents.md) | §5 | `ZeroLlmTriageAndPocketDriveHandoverAuditIntent`, `DualAssayPharmacopoeiaAndColdChainAuditIntent` (`@vocab: null`, 64-bit integer SI, `floats == []`) |
| [`03_ui_ux_and_lenses.md`](./03_ui_ux_and_lenses.md) | §4 | `/l6/chi/clinical-dispensary-console` offline E-Ink/HTML5 Zero-LLM triage, `R0` pocket-drive handover, *Steady Light* respite & solenoid `HPLC` dispensary console |
| [`04_governance_models.md`](./04_governance_models.md) | §5 | Exact 64-bit integer dosage tolerance (`<= 200 bp`), purity (`>= 9,950 bp`), `< 500 ms` dispatch latency budget & `SCHEMA_VIOLATION_CLINICAL_CUSTODY_OR_CARCERAL_BREACH` proofs |
| [`05_bpmn_workflows.md`](./05_bpmn_workflows.md) | §7 | `ChiZeroLlmTriagePocketDriveAndAssayDispensaryProcess` (`col:zeroFloatVerified="true"`) Mermaid + executable BPMN 2.0 XML |
| [`06_layer7_providers_and_apis.md`](./06_layer7_providers_and_apis.md) | §5–§7 | Stage I Trauma/Clinic/Dispensary Hardware BOM, Québec (`FR-CA`) `LSSSS`/`CMQ`/`P-38.001`/`CACTUS`/`LRSSS` Carapace, and 6 Field Runbooks (`MED-01`..`MED-06`) |

---

## 3. `v3.6` Lens Expansion: ***Materia Medica*** (`LENS-CHI-MATERIA-MEDICA`, `/l6/chi/materia-medica`) — Open-Society Pharma, MedTech & `Chi`/`Tau`/`Phi` Privacy

* **Ontologies & Closed-World SHACL (`01` §7):** Adds `MateriaMedicaOpenHealthEmancipationLedgerV50` and `chi:shape.materia_medica_open_health_emancipation.v36` ([`shacl_chi_materia_medica_v36.jsonld`](../../../../core/6_intent/shacl/shacl_chi_materia_medica_v36.jsonld)) locking `MED_0`–`MED_3` tiers, hard ban on `R2` injectable synthesis, independent `Iota` QC release (`>= 9,950 bp` `HPLC`, `<= 500 mEU/mL` endotoxin), `Mu` `material_id = 99` zero-runoff pyrolysis, open helium-free `0.05–0.5 T` Halbach MRI & MedTech, statutory clinical/`cGMP` licensure, the **`Chi` + `Tau` + `Phi` privacy triad** (zero clinic custody, zero smartphone flash, camera-free `R0` dignity + `DMA` Living Wills, `k >= 5` / `0 B` PII pharmacovigilance), and `domesticCareTokenMinting == 0`.
* **Semantic Intent (`02` §5):** Adds zero-float `@vocab: null` `MateriaMedicaOpenPharmaAndMedtechIntent`.
* **Console Wireframe (`03` §5):** Adds `/l6/chi/materia-medica` ***Materia Medica*** Open Pharmacopoeia, MedTech & Privacy Console.
* **Governance & Integer Proofs (`04` §6):** Formalizes independent `Iota` release separation, `k >= 5` zero-PII pharmacovigilance, and `Chi`/`Tau`/`Phi` non-custodial diagnostic RAM-wipe invariants.
* **Executable BPMN 2.0 (`05` §8):** Adds `ChiMateriaMedicaOpenPharmaAndPrivacyProcess` (`col:zeroFloatVerified="true"`).
* **BOM, `cGMP` Carapace & Runbooks (`06` §7):** Appends `MED-08`–`MED-10` covering `MED-1` Open-MRI/MedTech bring-up, `MED-2` independent `cGMP` batch release & pyrolysis, and `Chi`/`Tau`/`Phi` non-custodial diagnostic pocket-drive handover.


---

## 4. `v3.6` Lens Expansion: ***Wellcraft*** (`LENS-CHI-WELLCRAFT`, `/l6/chi/wellcraft`) — Preventive Whole-Person Wellness & *Inner Eye* Grounding (`Chi` + `Iota` + `Gamma` + `Lambda` + `Tau`)

* **Ontologies & Closed-World SHACL (`01` §8):** Adds `WellcraftPreventiveWellnessAndInnerEyeFrameworkV50` and `chi:shape.wellcraft_preventive_wellness_and_inner_eye.v36` ([`shacl_chi_wellcraft_v36.jsonld`](../../../../core/6_intent/shacl/shacl_chi_wellcraft_v36.jsonld)) locking `Iota` evidence-tier tagging (`N >= 3` for clinical tier, hazardous pseudoscience hard-blocked), `Gamma` blinded `k >= 5` / `0 B` leak nutrition & anti-diet-shaming guard, `Lambda` convivial body-mind practice & zero-productivity-ranking lock, `Tau` *Inner Eye* read-only framework sourcing (`0` write-back, voluntary self-shaped commitments), `R0` pocket-drive custody, `0 B` cloud wearables, `0 B` mobile flash, unilateral Right-to-Destroy, and `domesticCareTokenMinting == 0`.
* **Semantic Intent (`02` §6):** Adds zero-float `@vocab: null` `WellcraftPreventiveWellnessAndInnerEyeIntent`.
* **Console Wireframe (`03` §6):** Adds `/l6/chi/wellcraft` ***Wellcraft*** Preventive Vitality, Nutrition, Body-Mind & *Inner Eye* Grounding Console.
* **Governance & Integer Proofs (`04` §7):** Formalizes `N >= 3` clinical evidence gating, `k >= 5` / `0 B` nutritional privacy, and read-only *Inner Eye* reality-alignment separation.
* **Executable BPMN 2.0 (`05` §9):** Adds `ChiWellcraftPreventiveWellnessAndInnerEyeProcess` (`col:zeroFloatVerified="true"`).
* **Runbooks (`06` §7):** Appends `MED-11`–`MED-12` covering *Wellcraft* evidence-tiered preventive circles and privacy-sovereign *Inner Eye* pocket-drive alignment.


---

## 5. `v3.6` Lens Expansion: ***Chembench*** (`LENS-CHI-IOTA-CHEMBENCH`, `/l6/chi/chembench`) — Open-Society Green Fine Chemistry (`Chi` + `Iota` · `Gamma`, `Alpha`, `Mu`, `Nu`)

* **Ontologies & Closed-World SHACL (`01` §9):** Adds `ChembenchOpenFineChemistryLedgerV50` and `chi:shape.chembench_open_fine_chemistry.v36` ([`shacl_chi_iota_chembench_v36.jsonld`](../../../../core/6_intent/shacl/shacl_chi_iota_chembench_v36.jsonld)) locking `CHEM_0`–`CHEM_3` tiers, `Iota` `N >= 3` / `<= 50 bp` metrology, hard dual-use/explosives/PFAS/halogenated/`CS2` bans, industrial (`Alpha`) vs. clinical/food (`Chi`/`Gamma`) vessel quarantine, `Gamma` food-first trophic priority, `Nu` `0 mg` heavy-metal/azo dyes & chrome-free tanning, `Mu` `>= 9,000 bp` solvent recovery & `0 ug` effluent (`material_id = 99` pyrolysis), residential co-location ban, `>= 2` buddy stewards, and statutory `OSHA`/`NR-15`/`WHMIS`/`CWC` carapace.
* **Semantic Intent (`02` §7):** Adds zero-float `@vocab: null` `ChembenchOpenFineChemistryIntent`.
* **Console Wireframe (`03` §7):** Adds `/l6/chi/chembench` ***Chembench*** Green Fine Chemistry, Continuous-Flow & Solvent Recovery Console.
* **Governance & Integer Proofs (`04` §8):** Formalizes vessel quarantine, `>= 9,000 bp` solvent recovery closure, `0 mg` heavy-metal dye limits, and `>= 2` buddy fume-hood safety gates.
* **Executable BPMN 2.0 (`05` §10):** Adds `ChiIotaChembenchGreenFineChemistryProcess` (`col:zeroFloatVerified="true"`).
* **Runbooks (`06` §7):** Appends `MED-13`–`MED-14` covering continuous-flow fine-chemistry release (`Alpha`/`Nu`/`Chi` segregation) and `Mu` solvent redistillation / `material_id = 99` neutralization.
