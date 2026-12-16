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

---

## 5. Nomenclature Matérielle Stade I — Réseau Trauma, Clinique Non Dépositaire et Dispensaire Analytique `v3.5`

Un nœud santé de quartier (`R2`) amorce le triage d'urgence `< 500 ms`, les soins primaires/vétérinaires sans rétention de dossiers, le répit *Lumière Douce* et la sécurité pharmaceutique validée par analyse avec du matériel durable et réparable :

| Sous-système | Outillage d'Amorçage et Spécification Matérielle | Métrique de Vérification / Sécurité |
| :--- | :--- | :--- |
| **Anneau Trauma & Surdose Zéro-LLM** | Cordons rouges câblés + téléavertisseurs locaux LoRa/sub-GHz + DEA, garrots, voies aériennes, naloxone nasale/IM, épinéphrine | `traumaDispatchLatencyMaxMs <= 500` ; `bedsideArrivalTargetMaxSec <= 180` |
| **Coffre Chaîne du Froid Niveau 1** | Réfrigérateur médical 48 V CC sur batterie (alimentation Niveau 1 `< 16 ms` `Scenario Upsilon`) + double enregistreur PT100 + solénoïde L2 | `[275150, 277150] mK` (`2,0–4,0 °C`) ; verrouillage auto sur dérive |
| **Terminal d'Examen Non Dépositaire** | Poste E-Ink/HTML5 sans disque (RAM seulement) + socle USB-C/NFC pour clé `R0` + imprimante thermique QR `HL7/FHIR` | `clinicCustodyOfPersonalMedicalDataForbidden == true` ; effacement RAM instantané |
| **Banc Analytique & Analyse Anonyme** | `HPLC` open-firmware + spectromètre `GC-MS`/`FTIR` + lecteur endotoxines LAL + verrerie borosilicate 3.3 (`Alpha`/`Theta`) + autoclave vapeur sèche | `hplcGcMsPurityMinBp >= 9950` ; `dosageToleranceMaxBp <= 200` ; `0` solvant toxique |
| **Trousse *Lumière Douce* & *Wildkin*** | Suite non verrouillée insonorisée (`<= 300 cB`) à éclairage CC pur `0 Hz` + banc vétérinaire microscope/cytologie ouvert | `carceralPoliceDispatchBanned == true` ; `economicEuthanasiaBanned == true` |

---

## 6. Carapace Juridique Québec (`FR-CA`) — Clinique, Réduction des Méfaits, Non-Carcéral et Souveraineté des Données

Opérant au Québec sous le `Scenario Epsilon` (*Aegis*), le `Scenario Chi` s'arrime directement au réseau public et aux lois de protection des patients :

1. **Pont Coopérative de Santé & Hôpitaux Publics (*LSSSS* / *RAMQ* / *CLSC* et *CMQ* / *OIIQ* / *OPQ*) :** Médecins (`CMQ`), infirmières (`OIIQ`), sages-femmes (`OSFQ`) et pharmaciens (`OPQ`) opèrent en coopérative de solidarité en santé (`SHELL-06`), exportant des résumés `HL7/FHIR` minimisés vers *Urgences-santé* et les centres tertiaires (*CHUM*/*CUSM*) au besoin.
2. **Santé Mentale Non Carcérale et Consentement Éclairé (*Loi P-38.001* et *C.c.Q. art. 11–25*) :** Les suites déverrouillées *Lumière Douce* respectent les directives anticipées psychiatriques `$R_0$` et le consentement libre (`C.c.Q. art. 11–25`), évitant garde coercitive et intervention policière armée (`carceralPoliceDispatchBanned == true`).
3. **Réduction des Méfaits et Analyse Anonyme (*CACTUS Montréal* / *SIS* et *Loi sur les bons samaritains secourant les victimes de surdose*) :** Assure le dépistage anonyme `FTIR`/`GC-MS` et la réponse à la naloxone dans le cadre légal de santé publique, diffusant des alertes aveugles `k >= 5` sans aucun dossier criminel.
4. **Souveraineté Non Dépositaire des Données de Santé (*LRSSS* et *Loi 25*) :** Écrire les dossiers exclusivement sur la `LocalFirstR0PersonalPocketDriveV50` du patient dépasse les exigences de la *LRSSS* et de la *Loi 25* et rend toute assignation tiers mathématiquement stérile (`MED-05`).

---

## 7. Six Guides Opératoires Cliniques, de Réduction des Méfaits et Pharmacopée (`MED-01`..`MED-06`)

| Code | Déclencheur de Terrain | Réponse Déterministe du Protocole |
| :--- | :--- | :--- |
| **`MED-01`** | **Déclenchement du Cordon Rouge pour Arrêt Cardiaque, Trauma ou Surdose** | Le chemin matériel Zéro-LLM alerte les secouristes en `<= 500 ms` (`< 180 s` arrivée) sans police. Stabilisation DEA/naloxone, transfert `HL7/FHIR` si requis, puis décompression obligatoire `Scenario Sigma`. |
| **`MED-02`** | **Dérive Chaîne du Froid (`> 277 150 mK`) ou Pureté `HPLC` `< 9 950 bp`** | Le solénoïde Couche 2 verrouille immédiatement le tiroir. Les flacons hors norme partent en pyrolyse `Scenario Mu` (`material_id = 99`) tandis que les coffres Niveau 1 de secours assurent la continuité. |
| **`MED-03`** | **Crise Psychique Aiguë ou Surcharge Sensorielle Neurodivergente** | Contourne la police armée (`carceralPoliceDispatchBanned == true`). Des pairs ouvrent une suite *Lumière Douce* (`0 Hz` CC, `<= 300 cB`), appliquant le Plan de Crise `$R_0$` et le soutien des proches choisis `Omicron`. |
| **`MED-04`** | **Échantillon Anonyme Détectant Nitazènes ou Fentanyl** | Le laboratoire exécute une analyse `FTIR`/`GC-MS` sans identifiant (`harmReductionDrugCheckingEnabled == true`), détruit l'échantillon proprement et diffuse une alerte communautaire aveugle `k >= 5`. |
| **`MED-05`** | **Assignation Externe Réclamant Dossiers Reproductifs, Dépendance ou Santé Mentale** | Les postes fonctionnant sans disque en RAM volatile et écrivant uniquement sur la `LocalFirstR0PersonalPocketDriveV50` du patient, la clinique ne détient aucun dossier personnel à remettre (`clinicCustodyOfPersonalMedicalDataForbidden == true`). |
| **`MED-06`** | **Urgence Animal de Compagnie ou Exotique Antérieur (`Wildkin`)** | L'équipe vétérinaire communautaire assure stabilisation sans dette (`0` jeton), diagnostics ouverts et soins palliatifs (`economicEuthanasiaBanned == true`, `wildPoachingAndExoticPetTradeBanned == true`). |
| **`MED-07`** | **Pénurie Clinique Transfrontalière lors d'un Choc Régional (***Ligne de Havre*** `v3.6`)** | Active `/l6/upsilon/harborline` (`Upsilon + Chi`) sous dérogation d'urgence *Épsilon* (*Santé Canada*/`ANVISA`/`FDA`/`OMS`) : dépêche des lots `[275150, 277150] mK` + `HPLC >= 9 950 bp` à `0 BCC` avec `0 B` de PII *Loi 25*, met en quarantaine tout écart vers la pyrolyse `Mu` et garde *Lumière Douce* intacte. |
| **`MED-08`** | **Mise en Service MedTech Libre et IRM Halbach `0,05–0,5 T` Sans Hélium (***Materia Medica*** `MED-1`)** | `Alpha` + `Zéro`/`Lithos` livrent autoclaves sans DRM (*Loi 29*), concentrateurs PSA d'oxygène, pompes à perfusion, `HPLC` libre et IRM à aimants permanents (`<= 50 bp` `Iota`) ; les clichés DICOM s'écrivent uniquement sur la `LocalFirstR0PersonalPocketDriveV50` avec effacement immédiat de la RAM. |
| **`MED-09`** | **Libération Biorégionale `cGMP` d'Essentiels / *Open Insulin* (***Materia Medica*** `MED-2`)** | Des chimistes `Iota` indépendants (`N_fab ∩ N_qc = ∅`) vérifient `HPLC`/`GC-MS >= 9 950 bp`, endotoxine `<= 500 mEU/mL` et stérilité 14 jours sous conformité *Santé Canada*/`OMS` `cGMP` ; tout lot refusé part vers la pyrolyse `Mu 99` (`0` rejet hydrique). |
| **`MED-10`** | **Escalade Tertiaire Sous la Triade de Confidentialité `Chi`/`Tau`/`Phi` (***Materia Medica*** `MED-3`)** | Le patient ou son proche *Pierre d'Âtre* (`Phi`) exporte un résumé minimal `HL7/FHIR` + `DMA` (`RLRQ c. S-32.0001`) depuis sa clé `R0` vers le réseau public (*RAMQ*/*SUS*), avec `0` copie clinique, `0 B` sur cellulaire et pharmacovigilance aveugle `k >= 5` zéro PII (*Loi 25*). |
| **`MED-11`** | **Cercle Préventif par Paliers de Preuve et Nutrition Aveugle (***Mieux-Vivre*** `Chi` + `Iota` + `Gamma` + `Lambda`)** | La communauté anime un cercle ouvert de mobilité, nutrition ou rythme circadien ancré sur les paliers `Iota` (`N >= 3`, `0` pseudoscience dangereuse) ; les participants émettent au besoin des signaux aveugles `k >= 5` vers l'*Âtre Commun* (`Gamma`) et rejoignent des pratiques conviviales `Lambda` avec `0 B` de profil personnel divulgué et `0 BCC`. |
| **`MED-12`** | **Alignement de *L'Œil Intérieur* sur la Réalité Mesurée en Souveraineté (***Mieux-Vivre*** $\to$ `Tau` *L'Œil Intérieur*)** | Le membre monte sa `LocalFirstR0PersonalPocketDriveV50` (bilans non custodials `Chi` et capteurs locaux hors nuage optionnels), consulte les modèles audités de *Mieux-Vivre* dans *L'Œil Intérieur* en lecture seule (`Tau`, `0` écriture `L3`–`L5`, `0 B` objets connectés nuage, `0 B` flash mobile, *Loi 25*), compare ses pratiques choisies à sa réalité mesurée de Vitalité/Équilibre et façonne ou efface librement ses engagements sous Droit de détruire. |
| **`MED-13`** | **Chimie Fine à Flux Continu et Quarantaine Industrielle/Clinique (***Établi Chimique*** `CHEM-1`/`CHEM-2`)** | L'équipe sous hotte dédiée (`>= 2` gardiens, zéro colocalisation résidentielle) exécute une synthèse verte répliquée `Iota` (`N >= 3`, `<= 50 bp`) ou une extraction botanique pour `Nu` à partir de sous-produits non alimentaires de `Gamma`, isolant physiquement la verrerie industrielle (`Alpha`) des lignes cliniques/alimentaires (`Chi`/`Gamma`) sous `CNESST SIMDUT-WHMIS`/`MELCCFP`. |
| **`MED-14`** | **Redistillation Circulaire des Solvants et Régénération des Bains (***Établi Chimique*** $\leftrightarrow$ `Mu`)** | La distillation fractionnée récupère `>= 9 000 bp` d'éthanol, acétate d'éthyle et acétone tandis que les bains de gravure cuivre d'*Établi-Circuit* (`Alpha`) se régénèrent en boucle fermée ; les résidus non récupérables partent strictement vers la pyrolyse `Mu` (`material_id = 99`), assurant `0 ug` d'effluent non traité. |
