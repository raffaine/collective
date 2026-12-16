# Suite de spécifications d'ingénierie détaillées (`v3.3`) — Scénario Chi : Triage clinique Zéro-LLM, soins primaires et pharmacopée ouverte (`SCN-CHI-PARAMEDIC`)

* **Identifiant du scénario :** `SCN-CHI-PARAMEDIC`
* **Vague horizontale :** Vague F (Santé, résilience, vieillissement, justice transformatrice et découplage terminal)
* **Aperçu conceptuel (`fr-CA`) :** [../README.md](../README.md)
* **Spécification détaillée anglaise (`en-us`) :** [../../detailed/README.md](../../detailed/README.md)
* **Édition brésilienne (`pt-br`) :** [../../bra/detailed/README.md](../../bra/detailed/README.md)
* **Ligne de base complète versionnée :** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)

---

## 1. Architecture de nœuds opérationnels à double domaine

Pour garantir que l'intervention clinique d'urgence et la confidentialité des dossiers patients ne soient jamais compromises par une synthèse pharmaceutique non vérifiée — ni l'inverse — le Scénario Chi sépare sa surface opérationnelle en deux archétypes de nœuds spécialisés :

1. **Domaine A — Répartition déterministe Zéro-LLM des traumas, clinique primaire/préventive et suite de répit non carcérale (`ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode`) :**
   * **Responsabilité centrale :** Gouverne le **Triage aigu Zéro-LLM des traumas et urgences cardiaques (`EmergencyTraumaDispatchIntent`, alerte cordon rouge `< 500 ms`, arrivée `< 180 s`)**, les **Soins primaires complets, médecine préventive (`Scénario Lambda`), dentisterie atraumatique, pratique sage-femme (`OSFQ`), physiothérapie/ergothérapie (`OPPQ`/`OEQ`) et remise non custodiale sur clé $R_0$ (`ClinicalAndPharmacopoeiaIntent`, `NonCustodialClinicalPocketDriveHandoverIntent`, `domesticCareTokenMinting == 0`)**, les **Suites de répit psychique non carcérales** (zéro intervention policière armée), les **Enclaves cliniques chiffrées sur anneau de soin (`R0_CLINICAL_ENCLAVE`)**, la **Décompression automatique des répondants (`Scénario Sigma`/`Zeta`)** et le **Transfert hospitalier tertiaire `HL7/FHIR` minimisé vers `Urgences-santé` (`911`) et le réseau public `RAMQ`/`LSSSS` (`TertiaryHospitalEscalationPacket`)**.
   * **Invariants constitutionnels :** Chemin matériel/micrologiciel de triage d'urgence $100\,\%$ déterministe (`zeroLlmDeterministicTriageVerified == true`), gratuité inconditionnelle des soins (`domesticCareTokenMinting == 0`), zéro réponse policière aux crises de santé mentale (`nonCarceralPeerRespiteZeroPoliceVerified == true`) et chiffrement $R_0$ détenu par le patient.
2. **Domaine B — Pharmacopée ouverte verrouillée par essai analytique, synthèse en bioréacteur et *Apothicairerie boréale* (`ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNode`) :**
   * **Responsabilité centrale :** Gouverne la synthèse et préparation magistrale des médicaments essentiels OMS (`Open-Insulin`, antibiotiques, analgésiques, sels de réhydratation orale, anesthésiques locaux), des extraits boréaux standardisés (`Scénario Eta`) et des produits d'hygiène/cosmétiques non toxiques (`HygieneAndCosmeticsApothecaryIntent`, `endocrineDisruptorPfasParabenPhthalateMg == 0`), verrouillés derrière deux essais analytiques indépendants `HPLC` et `GC-MS` (`TriageAndAnalyticalAssayAttestation`, `PharmacopoeiaAndColdChainStockLotV50` : `storageVolumeCm3`, `transportMassMg`, `hplcGcMsPurityMinBp >= 9950`, `endotoxinMaxMeuPerMl <= 500`, `coldChainTempMinMk: 275150`, `coldChainTempMaxMk: 277150`).
   * **Invariants constitutionnels :** Verrouillage solénoïde Couche 2 interdisant toute délivrance tant qu'un chimiste analytique (`OCQ`) et un pharmacien (`OPQ`) indépendants accrédités `Kappa T3` n'ont pas cosigné la pureté $\ge 9\,950\,\mathrm{bp}$ ($99,5\,\%$) et le test d'endotoxine (`independentChemistPharmacistDualSignVerified == true`) ; tout lot hors norme ou exposé au gel/surchauffe passe en pyrolyse haute température `Scénario Mu` (`material_id = 99`).

---

## 2. Index modulaire d'ingénierie

| Module | Lien | Portée d'ingénierie et cible de vérification |
| :--- | :--- | :--- |
| **Module 01 : Identités, ontologies et SHACL** | [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) | Formes `SHACL` bi-domaines (`ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode`, `ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNode`), `PharmacopoeiaAndColdChainStockLotV50`, `AnonymousCareAndHygieneAppetiteLeaseV50`, montages inter-scénarios, laissez-passer Voie 4 `AnonymousClinicalAndEmergencySanctuaryPassV50` et cycle de vie ontologique en 6 étapes. |
| **Module 02 : Intentions sémantiques et charges** | [02_semantic_intents.md](./02_semantic_intents.md) | Charges JSON-LD sans flottant et `@vocab: null` pour `EmergencyTraumaDispatchIntent`, `ClinicalAndPharmacopoeiaIntent`, `NonCustodialClinicalPocketDriveHandoverIntent`, `CommunalHealthAndHygieneNeedSignalIntent`, `TriageAndAnalyticalAssayAttestation`, montages et cycle de vie. |
| **Module 03 : UI/UX, lentilles et sans-écran** | [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) | 6 lentilles souveraines (Téléavertisseur trauma Zéro-LLM, Ardoise `HPLC`/`GC-MS` et apothicairerie non toxique, Dossier privé $R_0$ et remise sur clé de poche, Suite de répit non carcérale, Carte aveugle soins/hygiène et scellé NFC, Borne Voie 4), localisation SI et maquettes ASCII. |
| **Module 04 : Gouvernance et aptitude** | [04_governance_models.md](./04_governance_models.md) | Voix $V_i(t) = 1 + R_i(t)$ jumelée aux verrous cliniques `T3`, préemption voie rapide `priority: 999`, séparation des tâches `HPLC`/`GC-MS`, aptitude 5 piliers ($\mathcal{F}_{\mathrm{node}} \in [0, 10\,000\,\mathrm{bp}]$) et terminaison en 6 portes. |
| **Module 05 : Flux BPMN 2.0 exécutables** | [05_bpmn_workflows.md](./05_bpmn_workflows.md) | Automates Mermaid pour répartition trauma Zéro-LLM `< 500 ms`, portail solénoïde `HPLC`/`GC-MS` $\ge 9\,950\,\mathrm{bp}$, Cascade C4 à 3 niveaux, montages inter-scénarios et cycle de vie autopoïétique. |
| **Module 06 : Fournisseurs C7, API et rétrofits** | [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) | Pont tertiaire `HL7/FHIR` vers `Urgences-santé` (`911`) et `RAMQ`/`LSSSS`, ordres professionnels (`CMQ`/`OIIQ`/`OPQ`/`ODQ`/`OSFQ`/`OPPQ`/`OEQ`/`OCQ`), `Loi 25`, *Apothicairerie boréale* et libération Stade I $\to$ Stade III. |

---

## 3. Index des Artefacts d'Ingénierie `v3.5`

| Module | Section `v3.5` | Artefacts Canoniques et Invariants |
| :--- | :--- | :--- |
| [`01_identities_and_ontologies.md`](./01_identities_and_ontologies.md) | §4 | `ZeroLlmTriageAndNonCustodialChartLedgerV50`, `AssayGatedPharmacopoeiaAndApothecaryLedgerV50`, `chi:ClinicalTriageAndPharmacopoeiaShape` (`traumaDispatchLatencyMaxMs <= 500`, `hplcGcMsPurityMinBp >= 9950`, `clinicCustodyOfPersonalMedicalDataForbidden == true`) |
| [`02_semantic_intents.md`](./02_semantic_intents.md) | §5 | `ZeroLlmTriageAndPocketDriveHandoverAuditIntent`, `DualAssayPharmacopoeiaAndColdChainAuditIntent` (`@vocab: null`, SI entier 64 bits, `floats == []`) |
| [`03_ui_ux_and_lenses.md`](./03_ui_ux_and_lenses.md) | §4 | Console hors ligne E-Ink/HTML5 `/l6/chi/clinical-dispensary-console` pour triage Zéro-LLM, remise `R0`, répit *Lumière Douce* et dispensaire solénoïde `HPLC` |
| [`04_governance_models.md`](./04_governance_models.md) | §5 | Preuves entières 64 bits de tolérance posologique (`<= 200 bp`), pureté (`>= 9 950 bp`), latence `< 500 ms` et `SCHEMA_VIOLATION_CLINICAL_CUSTODY_OR_CARCERAL_BREACH` |
| [`05_bpmn_workflows.md`](./05_bpmn_workflows.md) | §7 | `ChiZeroLlmTriagePocketDriveAndAssayDispensaryProcess` (`col:zeroFloatVerified="true"`) Mermaid + BPMN 2.0 XML exécutable |
| [`06_layer7_providers_and_apis.md`](./06_layer7_providers_and_apis.md) | §5–§7 | Nomenclature Matérielle Stade I Trauma/Clinique/Dispensaire, Carapace Québec (`FR-CA`) `LSSSS`/`CMQ`/`P-38.001`/`CACTUS`/`LRSSS` et 6 Guides (`MED-01`..`MED-06`) |

---

## 3. Extension de lentille `v3.6` : ***Materia Medica*** (`LENS-CHI-MATERIA-MEDICA`, `/l6/chi/materia-medica`) — Pharmacopée ouverte, MedTech et confidentialité `Chi`/`Tau`/`Phi`

* **Ontologies et SHACL monde fermé (`01` §7) :** Ajoute `MateriaMedicaOpenHealthEmancipationLedgerV50` et `chi:shape.materia_medica_open_health_emancipation.v36` ([`shacl_chi_materia_medica_v36.jsonld`](../../../../../core/6_intent/shacl/shacl_chi_materia_medica_v36.jsonld)) verrouillant `MED_0`–`MED_3`, l'interdiction des injectables en `R2`, la libération indépendante `Iota` (`HPLC >= 9 950 bp`, endotoxine `<= 500 mEU/mL`), la pyrolyse `Mu 99`, l'IRM Halbach sans hélium, les permis cliniques/`cGMP`, la **triade de confidentialité `Chi` + `Tau` + `Phi`** et `domesticCareTokenMinting == 0`.
* **Intention sémantique (`02` §5) :** Ajoute `MateriaMedicaOpenPharmaAndMedtechIntent` (`@vocab: null`, zéro flottant).
* **Console wireframe (`03` §5) :** Ajoute la console `/l6/chi/materia-medica` ***Materia Medica***.
* **Gouvernance et preuves entières (`04` §6) :** Formalise la séparation `Iota`, la pharmacovigilance `k >= 5` / `0 B` PII et l'effacement RAM `Chi`/`Tau`/`Phi` dans le Grand Livre Thermodynamique.
* **BPMN 2.0 exécutable (`05` §8) :** Ajoute `ChiMateriaMedicaOpenPharmaAndPrivacyProcess` (`col:zeroFloatVerified="true"`).
* **Guides (`06` §7) :** Ajoute `MED-08`–`MED-10` couvrant la mise en service MedTech/IRM `MED-1`, la libération `cGMP` `MED-2` + pyrolyse `Mu 99` et l'escalade tertiaire *RAMQ*/*SUS* sous la triade `Chi`/`Tau`/`Phi`.


---

## 4. Extension de Lentille `v3.6` : ***Mieux-Vivre*** (*Wellcraft*, `LENS-CHI-WELLCRAFT`, `/l6/chi/wellcraft`) — Mieux-être préventif global et socle social de *L'Œil Intérieur* (`Chi` + `Iota` + `Gamma` + `Lambda` + `Tau`)

* **Ontologies et SHACL en monde fermé (`01` §8) :** Ajoute `WellcraftPreventiveWellnessAndInnerEyeFrameworkV50` et `chi:shape.wellcraft_preventive_wellness_and_inner_eye.v36` ([`shacl_chi_wellcraft_v36.jsonld`](../../../../../core/6_intent/shacl/shacl_chi_wellcraft_v36.jsonld)) verrouillant les paliers de preuve `Iota` (`N >= 3` pour le palier clinique, pseudoscience dangereuse bloquée), la provision nutritionnelle aveugle `Gamma` (`k >= 5`, `0 B` de fuite, zéro culpabilisation calorique), les pratiques conviviales corps-esprit `Lambda` (zéro classement/monétisation), la source en lecture seule pour *L'Œil Intérieur* (`Tau`, `0` écriture `L3`–`L5`, engagements volontaires), la garde sur clé `R0`, `0 B` d'objets connectés vers le nuage, `0 B` flash mobile, Droit de détruire (*Loi 25*) et `domesticCareTokenMinting == 0` au Grand Livre Thermodynamique.
* **Intention sémantique (`02` §6) :** Ajoute `WellcraftPreventiveWellnessAndInnerEyeIntent` (`@vocab: null`, zéro flottant).
* **Console Wireframe (`03` §6) :** Ajoute `/l6/chi/wellcraft` — Console ***Mieux-Vivre*** de vitalité préventive, nutrition, corps-esprit et *L'Œil Intérieur*.
* **Gouvernance et preuves entières (`04` §7) :** Formalise le filtrage `N >= 3` des preuves cliniques, la confidentialité nutritionnelle `k >= 5` / `0 B` et l'étanchéité lecture seule de *L'Œil Intérieur*.
* **BPMN 2.0 exécutable (`05` §9) :** Ajoute `ChiWellcraftPreventiveWellnessAndInnerEyeProcess` (`col:zeroFloatVerified="true"`).
* **Guides opératoires (`06` §7) :** Ajoute `MED-11`–`MED-12` couvrant les cercles préventifs à paliers de preuve et l'alignement souverain de *L'Œil Intérieur* sur clé `R0`.


---

## 5. Extension de Lentille `v3.6` : ***Établi Chimique*** (*Chembench*, `LENS-CHI-IOTA-CHEMBENCH`, `/l6/chi/chembench`) — Chimie fine verte ouverte (`Chi` + `Iota` · `Gamma`, `Alpha`, `Mu`, `Nu`)

* **Ontologies et SHACL en monde fermé (`01` §9) :** Ajoute `ChembenchOpenFineChemistryLedgerV50` et `chi:shape.chembench_open_fine_chemistry.v36` ([`shacl_chi_iota_chembench_v36.jsonld`](../../../../../core/6_intent/shacl/shacl_chi_iota_chembench_v36.jsonld)) verrouillant `CHEM_0`–`CHEM_3`, `Iota` `N >= 3` / `<= 50 bp`, l'interdiction double usage/explosifs/`PFAS`/halogénés/`CS2`, la quarantaine industrielle (`Alpha`) vs clinique/alimentaire (`Chi`/`Gamma`), la priorité alimentaire `Gamma`, `Nu` `0 mg` colorants métalliques/azoïques et tannage sans chrome, `Mu` récupération `>= 9 000 bp` et `0 ug` d'effluent (`material_id = 99`), l'interdiction en milieu résidentiel, `>= 2` binômes et la conformité `CNESST SIMDUT-WHMIS`/`MELCCFP`/`CWC` au Grand Livre Thermodynamique.
* **Intention sémantique (`02` §7) :** Ajoute `ChembenchOpenFineChemistryIntent` (`@vocab: null`, zéro flottant).
* **Console Wireframe (`03` §7) :** Ajoute `/l6/chi/chembench` — Console ***Établi Chimique*** de chimie fine verte, flux continu et récupération de solvants.
* **Gouvernance et preuves entières (`04` §8) :** Formalise quarantaine de verrerie, récupération de solvants `>= 9 000 bp`, `0 mg` colorants métalliques/azoïques et verrou `>= 2` gardiens sous hotte.
* **BPMN 2.0 exécutable (`05` §10) :** Ajoute `ChiIotaChembenchGreenFineChemistryProcess` (`col:zeroFloatVerified="true"`).
* **Guides opératoires (`06` §7) :** Ajoute `MED-13`–`MED-14` couvrant la synthèse en flux continu ségréguée et la redistillation de solvants / neutralisation `Mu 99`.
