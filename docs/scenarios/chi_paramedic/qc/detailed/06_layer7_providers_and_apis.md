# Module 06 : Fournisseurs de Couche 7, passerelle tertiaire `HL7/FHIR` (`Urgences-santé` / `RAMQ`), ordres professionnels, *Apothicairerie boréale* et libération Zéro-État — Scénario Chi (`SCN-CHI-PARAMEDIC`)

* **Scénario :** Scénario Chi — Triage clinique Zéro-LLM, soins primaires et pharmacopée ouverte (`SCN-CHI-PARAMEDIC`)
* **Index détaillé maître :** [./README.md](./README.md)
* **Version anglaise :** [../../detailed/06_layer7_providers_and_apis.md](../../detailed/06_layer7_providers_and_apis.md)
* **Édition brésilienne (`PT-BR`) :** [../../bra/detailed/06_layer7_providers_and_apis.md](../../bra/detailed/06_layer7_providers_and_apis.md)

---

## 1. Architecture de frontière Couche 7 à double mode (`col-gatewayd`)

Tant le **Domaine A (`ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode`)** que le **Domaine B (`ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNode`)** interagissent avec le réseau public de santé du Québec (`LSSSS`, `RAMQ`, `CLSC`, `CISSS`/`CIUSSS`, `Urgences-santé` `911`, `Info-Santé 811`) et les autorités réglementaires exclusivement via `col-gatewayd` sous deux régimes constitutionnellement distincts :

1. **Portée transitoire / d'approvisionnement en Couche 7 (`policy:commons_plus_l7_zero_bill`) :**
   * **Transfert chirurgical et USI tertiaire sans friction (`TertiaryHospitalEscalationPacket`) :** Lorsqu'un patient requiert une intervention tertiaire dépassant la clinique de quartier (neurochirurgie, hémodynamie, IRM), `col-gatewayd` exporte un sommaire clinique `HL7/FHIR` minimisé et autorisé par le patient ou son mandataire, jumelé au mandat de protection (`art. 2166 C.c.Q.`) / procuration de parenté choisie (`Scénario Omicron`), directement vers l'ambulance **`Urgences-santé` (`911`)** ou le centre hospitalier (`CHUM`, `CUSM`, `CHU Sainte-Justine`) — adossé à la couverture universelle `RAMQ` et au fonds solidaire coopératif du `Scénario Épsilon` ($\Phi_t$).
   * **Groupement d'achats (`GPO`) de précurseurs pharmaceutiques USP, colonnes `HPLC` et dispositifs médicaux :** Agrège l'achat régional de colonnes chromatographiques irréductibles, étalons de référence USP, fils de suture et vaccins via le `GPO` du `Scénario Épsilon`/`Pi`, tout en consignant chaque dépendance au registre `Scénario Omega` ($D_{\mathrm{medecine}} \to 0$).
2. **Portée purement défensive en Couche 7 (Carapaces cliniques/pharmaceutiques agréées et immunité absolue des dossiers $R_0$) :**
   * **Coopérative de santé agréée, *Apothicairerie boréale* et hébergement communautaire non carcéral :** Apparie les attestations internes `T2/T3` `Scénario Kappa` avec l'inscription en règle aux ordres professionnels du Québec régis par le *Code des professions* (`RLRQ, c. C-26` : **`CMQ`**, **`OIIQ`**, **`ODQ`**, **`OSFQ`**, **`OPQ`**, **`OPPQ`**, **`OEQ`**, **`OCQ`**), encadrant l'apothicairerie et la préparation magistrale selon les normes de l'`OPQ` et de **Santé Canada** (*Règlement sur les aliments et drogues*, *BPF*, *Règlement sur les cosmétiques*), ainsi que les suites de répit communautaire sous consentement volontaire (`art. 10–11 C.c.Q.`, ressources alternatives sans présence policière et protection `art. § 1974.1 C.c.Q.`).
   * **Zéro donnée clinique sur la Couche 7 (`R0_CLINICAL_ENCLAVE` + `Loi 25`) :** Tous les dossiers médicaux, notes de santé mentale, suivis reproductifs et d'affirmation de genre résident strictement chiffrés en $R_0$ sous la clé du patient ; `col-gatewayd` ne détient aucune liste de patients ni aucun dossier en clair.

---

## 2. Carapaces législatives adaptatives (Liens globaux et Québec / Canada)

`col-gatewayd` compile automatiquement la télémétrie cryptographique interne de `ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode` et `ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNode` en pièces conformes aux exigences statutaires :

| Domaine réglementaire | Cadre mondial / Comparatif | Cadre juridique québécois et canadien (`fr-CA` — `C.c.Q.` / `RLRQ`) | Preuve cryptographique générée par `col-gatewayd` |
| :--- | :--- | :--- | :--- |
| **Soins primaires universels, répartition d'urgence et transfert hospitalier** | **Statuts du Bon Samaritain**, **HL7 `FHIR R4` International Patient Summary (`IPS`)** et **Coopératives de santé** | ***Loi sur les services de santé et les services sociaux (`LSSSS`)*, *Loi sur l'assurance maladie (`RAMQ`)*, *Loi sur le système de santé et de services sociaux (`Santé Québec`)*, `Urgences-santé 911` et exonération du secours désintéressé (`art. 1471 C.c.Q.`)** | `TertiaryHospitalEscalationPacket` `HL7/FHIR` minimisé + mandat `Scénario Omicron` et journal d'alerte Zéro-LLM `< 180 s`. |
| **Sanctuaires de répit en santé mentale non carcéraux** | **CDPH de l'ONU (Art. 14 Liberté et sécurité)** et **Directives QualityRights de l'OMS** | **Consentement libre et éclairé aux soins (`art. 10–11 C.c.Q.`), Charte québécoise (`art. 1` et `art. 4` intégrité et dignité), encadrement strict de la *Loi P-38* et approche des ressources alternatives communautaires (`RRASMQ`)** | Vérifie au Grand Livre `nonCarceralPeerRespiteZeroPoliceVerified == true`, hébergement volontaire en chambre calme et zéro contrainte policière. |
| **Pharmacopée magistrale, *Apothicairerie boréale* et qualité cosmétique sans toxines** | **USP `<795>` / `<797>`**, **Bonnes pratiques OMS (`GMP`)** et **Règlement européen cosmétiques (`EC 1223/2009`)** | **Normes de préparation magistrale (`OPQ` — Ordre des pharmaciens du Québec), *Loi sur la pharmacie*, *Loi sur les aliments et drogues* et *Règlement sur les cosmétiques* de Santé Canada** | Double attestation indépendante chimiste (`OCQ`) + pharmacien (`OPQ`) `TriageAndAnalyticalAssayAttestation` (`hplcGcMsPurityMinBp >= 9950`, `endocrineDisruptorPfasParabenPhthalateMg == 0`, chaîne froide `[275 150, 277 150] mK`). |
| **Soins holistiques préventifs et physiothérapie / ergothérapie (`PT/OT`)** | **Stratégie OMS médecine traditionnelle et intégrative** et **Directives WCPT / WFOT** | ***Code des professions* (`RLRQ, c. C-26`) : Ordre professionnel de la physiothérapie (`OPPQ`), Ordre des ergothérapeutes (`OEQ`), Ordre des acupuncteurs (`OAQ`), sages-femmes (`OSFQ`) et `CLSC`/`GMF`** | Vérifie `holisticPreventiveAndPtOtTherapiesEnabled == true` et journaux aveugles $k \ge 5$ `AnonymousCareAndHygieneAppetiteLeaseV50` (`0` profil personnel exposé). |
| **Confidentialité médicale et souveraineté corporelle** | **Principes internationaux de protection des données de santé (OMS)**, **RGPD Art. 9 (Données sensibles de santé)** et **Confidentialité associative** | **`Loi 25` du Québec (renseignements de santé sensibles et portabilité/destruction), *Loi concernant le partage de certains renseignements de santé*, secret professionnel (`art. 9` Charte québécoise) et directives médicales anticipées (`art. 2166 C.c.Q.`)** | Preuve cryptographique que $100\,\%$ des dossiers demeurent chiffrés dans `R0_CLINICAL_ENCLAVE` (`0` base centrale en clair). |
| **Réduction des méfaits non carcérale, analyse anonyme de substances et rétablissement volontaire** | **Directives OMS de réduction des méfaits** et **Portugal `Decreto-Lei nº 30/2000` (décriminalisation sanitaire)** | ***Loi sur les bons samaritains secourant les victimes de surdose* (`L.C. 2017, ch. 4`), services d'injection supervisée (`SIS`) et d'analyse de substances de Montréal (`CACTUS Montréal`, `Dopamine`), `CIUSSS` / `CLSC` / `Info-Social 811` / `RAMQ`, consentement libre aux soins (`art. 10–11 C.c.Q.`), encadrement strict de la *Loi P-38*, `RRASMQ` et anonymat zéro signalement (`Loi 25`, `RLRQ, c. P-39.1`)** | Vérifie `carceralPoliceDispatchBanned == true`, `forcedDetentionOrInvoluntaryInternmentBanned == true`, `abstinenceConditionedSurvivalBanned == true`, `coerciveOrUnpaidRehabLaborBanned == true`, alertes adultérants aveugles $k \ge 5$ et `0` registre central de consommation. |

---

## 3. Le Filtre de camouflage sémantique ordinaire (`col-gatewayd`)

Lors de la transmission de certificats de contrôle analytique, résumés de transfert ambulancier ou bilans de santé publique aux partenaires de Couche 7, le **Filtre de camouflage sémantique ordinaire** traduit les concepts internes de la Pile Souveraine vers la terminologie clinique et réglementaire québécoise :

| Concept interne du Collectif (`Couche 6 / col-commonsd`) | Traduction ordinaire vers la Couche 7 (`col-gatewayd`) |
| :--- | :--- |
| `ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode` et `EmergencyTraumaDispatchIntent` | *« Coopérative de santé de proximité, poste de premiers répondants et ressource alternative communautaire d'hébergement de crise »* |
| `ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNode` et `TriageAndAnalyticalAssayAttestation` | *« Pharmacie préparatrice agréée (`OPQ`), laboratoire de contrôle analytique `HPLC`/`GC-MS` (`OCQ`) et herboristerie nordique conforme Santé Canada »* |
| `TertiaryHospitalEscalationPacket` (`HL7/FHIR` + Mandat `Omicron`) | *« Sommaire international du patient `HL7 FHIR R4 (IPS)` et mandat de protection (`art. 2166 C.c.Q.`) pour transfert `Urgences-santé 911` / hôpital `RAMQ` »* |
| `AnonymousClinicalAndEmergencySanctuaryPassV50` (`R0_GUEST`) | *« Service bénévole inconditionnel de premier secours et d'orientation clinique sans frais (`art. 1471 C.c.Q.`) »* |
| `SubstanceUseHarmReductionAndSanctuaryIntent` et `SubstanceUseHarmReductionAndTherapeuticRecoveryMontageV50` | *« Clinique communautaire de réduction des méfaits (`CACTUS Montréal` / `Dopamine` / `CIUSSS` / `CLSC` / `Info-Social 811`), laboratoire anonyme d'analyse de substances, sevrage/`TAO` volontaire (`art. 10–11 C.c.Q.`) et coopérative d'ergothérapie volontaire conforme à la `Loi 25` »* |

---

## 4. Progression de rétrofit matériel en trois stades vers la libération Zéro-État ($D_t \to 0\,\mathrm{bp}$)

Pour éliminer la dépendance envers les monopoles pharmaceutiques, les dispositifs médicaux reliés au nuagique et les chaînes du froid vulnérables aux grands verglas, le Scénario Chi déploie la **Progression matérielle en 3 stades** :

1. **Stade I — Matériel Couche 7 récupéré (`D_t ~ 5 600 bp`) :** Défibrillateurs externes automatisés (`DEA`), autoclaves, fauteuils dentaires et appareils `HPLC`/`GC-MS` d'occasion isolés de toute télémétrie propriétaire derrière `col-gatewayd`, épaulés par réfrigérateurs médicaux $48\,\mathrm{V}$ isolés antigel et réserves `GPO`.
2. **Stade II — Trousses hybrides de rétrofit Droit à la réparation (`D_t ~ 1 700 bp`) :** Cartes ouvertes RISC-V / STM32 Stade II du `Scénario Pi` installées sur pompes à perfusion, autoclaves à vapeur, coffres thermostatiques antigel (`[275 150, 277 150] mK`) et interfaces chromatographiques ouvertes verrouillant le solénoïde à pureté $\ge 9\,950\,\mathrm{bp}$.
3. **Stade III — Flotte souveraine ouverte native / Libération Zéro-État (`D_t -> 0 bp`) :** Bioréacteurs et colonnes à distiller en verre **borosilicaté `3,3`** soufflés localement (`Scénario Theta`), jardins d'herboristerie boréale (`Scénario Eta`), détecteurs optiques/électrochimiques ouverts (`Scénario Alpha`/`Iota`) et synthèse de médicaments essentiels coordonnée par les Macro-guildes pérennes $R_5/R_6$ (`Open-Insulin`, antibiotiques, anesthésiques) — éprouvés sur **`10 000` ticks dans `Oasis` (`Couche 1b`, `0x01`)** sans aucune dépendance externe.
