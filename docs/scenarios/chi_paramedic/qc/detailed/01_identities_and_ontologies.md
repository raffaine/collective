# Module 01 : Identités, ontologies bi-domaines, formes SHACL et cycle de vie ontologique en 6 étapes — Scénario Chi (`SCN-CHI-PARAMEDIC`)

* **Scénario :** Scénario Chi — Triage clinique Zéro-LLM, soins primaires et pharmacopée ouverte (`SCN-CHI-PARAMEDIC`)
* **Index détaillé maître :** [./README.md](./README.md)
* **Version anglaise :** [../../detailed/01_identities_and_ontologies.md](../../detailed/01_identities_and_ontologies.md)
* **Édition brésilienne (`PT-BR`) :** [../../bra/detailed/01_identities_and_ontologies.md](../../bra/detailed/01_identities_and_ontologies.md)

---

## 1. Identité de nœud bi-domaine et attestations cryptographiques (`did:col:chi`)

Chaque clinique-sanctuaire et laboratoire analytique de pharmacopée du Scénario Chi forge une identité souveraine Ed25519 / BBS+ (`did:col:chi:...`) rattachée à l'un ou aux deux domaines opérationnels :

1. **Domaine A — `ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode` :**
   * **Ancrages physiques et cryptographiques :** Cordons d'urgence muraux rouges câblés Zéro-LLM et téléavertisseurs LoRa/UWB `< 500 ms`, sacs trauma/DEA scellés par NFC, salles d'examen primaire/dentaire/sage-femme/physio-ergothérapie, chambres de répit non carcérales sans caméra, stockage `R0_CLINICAL_ENCLAVE` lié à la clé du patient et bail `priority: 999` `EnvelopingBoundaryLeaseV50`.
   * **Rôles de garde et capacités `BBS+` :** Paramédic / Premier répondant de quartier (`cap:chi:t2_paramedic`), Médecin `CMQ` / Infirmière `OIIQ` / Sage-femme `OSFQ` / Dentiste `ODQ` / Physiothérapeute `OPPQ` / Ergothérapeute `OEQ` (`cap:chi:t3_clinician`) et Pair aidant en répit communautaire (`cap:chi:peer_respite`).
2. **Domaine B — `ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNode` :**
   * **Ancrages physiques et cryptographiques :** Bioréacteur en verre borosilicaté `3,3` (`Scénario Theta`) et salle de préparation magistrale, chromatographes `HPLC` et `GC-MS` doubles, lecteur d'endotoxines `LAL`, chambres froides pharmaceutiques à verrou solénoïde `[275 150, 277 150] mK` (`2,0 à 4,0 °C`, protégées contre le gel hivernal `-25 °C`, `PharmacopoeiaAndColdChainStockLotV50` : `storageVolumeCm3`, `transportMassMg`) et goulotte de quarantaine vers la pyrolyse `Scénario Mu` (`material_id = 99`).
   * **Rôles de garde et capacités `BBS+` :** Pharmacien préparateur (`OPQ`, `cap:chi:t3_pharmacist`) et Chimiste analytique indépendant (`OCQ`, `cap:chi:t3_analytical_chemist`).

---

## 2. Formes canoniques W3C `SHACL` (`https://w3id.org/collective/v1/`)

Toutes les formes imposent `@vocab: null`, zéro valeur flottante IEEE 754 (`floats == []`) et des unités SI entières 64 bits / points de base (`bp`) :

```turtle
@prefix sh: <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix col: <https://w3id.org/collective/v1/> .

col:ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNodeShape a sh:NodeShape ;
    sh:targetClass col:ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode ;
    sh:closed true ;
    sh:property [
        sh:path col:zeroLlmDeterministicTriageVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Chemin d'urgence materiel/micrologiciel 100 % deterministe (0 code LLM/NLU stochastique)."
    ] ;
    sh:property [
        sh:path col:traumaPagerAlertMaxLatencyMs ;
        sh:datatype xsd:long ;
        sh:maxInclusive 500 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Latence maximale sous 500 ms du cordon rouge ou radar de chute mmWave jusqu'aux teleavertisseurs de garde."
    ] ;
    sh:property [
        sh:path col:domesticCareTokenMinting ;
        sh:datatype xsd:long ;
        sh:hasValue 0 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Garantie constitutionnelle inconditionnelle : aucun soin clinique, dentaire, sage-femme, physio/ergo ou de repit n'emet de jeton."
    ] ;
    sh:property [
        sh:path col:nonCarceralPeerRespiteZeroPoliceVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Garantit que les crises de sante mentale sont orientees exclusivement vers des pairs aidants et intervenants communautaires, jamais vers la police armee."
    ] ;
    sh:property [
        sh:path col:holisticPreventiveAndPtOtTherapiesEnabled ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Verifie l'offre active de cercles preventifs holistiques et de physiotherapie / ergotherapie (OPPQ / OEQ)."
    ] ;
    sh:property [
        sh:path col:clinicCustodyOfPersonalMedicalDataForbidden ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Invariant non custodial (Loi 25) : apres remise sur la cle LocalFirstR0PersonalPocketDriveV50 du patient, la garde du dossier nominatif par la clinique est interdite."
    ] ;
    sh:property [
        sh:path col:localFirstPersonalDrivePrimaryCustodyVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Verifie que donnees d'examen, notes cliniques et Actifs Vitalite/Equilibre (PersonalStewardshipAssetV50) sont remis sur la cle physique R0 du patient."
    ] ;
    sh:property [
        sh:path col:selectiveR0AssetIntegrationUserControlled ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Le patient decide seul d'integrer ou non les resultats et Actifs mesures dans son dossier R0 persistant et la lentille optionnelle L'Oeil Interieur (Tau)."
    ] ;
    sh:property [
        sh:path col:rightToDestroyPersonalDataGuaranteed ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Garantit le droit unilateral cryptographique et physique du patient de detruire ses propres donnees medicales."
    ] ;
    sh:property [
        sh:path col:aggregatedDepersonalizedMedicalInsightRetained ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Autorise la conservation d'indicateurs cliniques et epidemiologiques agreges k >= 5 depersonnalises sans aucune garde de donnees personnelles."
    ] .

col:ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNodeShape a sh:NodeShape ;
    sh:targetClass col:ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNode ;
    sh:closed true ;
    sh:property [
        sh:path col:hplcGcMsPurityMinBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 9950 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Seuil de purete analytique obligatoire >= 9 950 bp (99,5 %) verifie par double essai HPLC et GC-MS avant deverrouillage solenoide."
    ] ;
    sh:property [
        sh:path col:endotoxinMaxMeuPerMl ;
        sh:datatype xsd:long ;
        sh:maxInclusive 500 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Plafond maximal d'endotoxines bacteriennes <= 500 mEU/mL pour lots injectables ou parenteraux."
    ] ;
    sh:property [
        sh:path col:endocrineDisruptorPfasParabenPhthalateMg ;
        sh:datatype xsd:long ;
        sh:hasValue 0 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Tolerance stricte 0 mg pour PFAS, parabenes, phtalates et metaux lourds dans tous produits d'hygiene et cosmetiques."
    ] ;
    sh:property [
        sh:path col:independentChemistPharmacistDualSignVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Separation des taches : l'equipe de synthese ne peut jamais s'auto-valider ; un chimiste analytique OCQ et un pharmacien OPQ independants doivent cosigner."
    ] .

col:AnonymousCareAndHygieneAppetiteLeaseV50Shape a sh:NodeShape ;
    sh:targetClass col:AnonymousCareAndHygieneAppetiteLeaseV50 ;
    sh:closed true ;
    sh:property [
        sh:path col:depersonalizedCareTherapyOrHygieneVector ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Signal communautaire aveugle pour cercles preventifs, seances physio/ergotherapie ou lots d'hygiene/cosmetiques."
    ] ;
    sh:property [
        sh:path col:kAnonymityBatchMinMembers ;
        sh:datatype xsd:long ;
        sh:minInclusive 5 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Seuil minimal d'agregation k >= 5 avant exposition d'un besoin de soin, therapie ou apothicairerie."
    ] ;
    sh:property [
        sh:path col:memberR0HealthAndHygieneProfileZeroRetentionVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Garantit 0 % de retention de profil individuel R0 de sante, readaptation ou hygiene."
    ] ;
    sh:property [
        sh:path col:communalNeedDensityBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ; sh:maxInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1
    ] .

col:PharmacopoeiaAndColdChainStockLotV50Shape a sh:NodeShape ;
    sh:targetClass col:PharmacopoeiaAndColdChainStockLotV50 ;
    sh:closed true ;
    sh:property [
        sh:path col:stockLotId ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:storageVolumeCm3 ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Volume physique entier 64 bits en cm3 pour cassettes isothermes antigel de flacons, sacs trauma et dames-jeannes borosilicate."
    ] ;
    sh:property [
        sh:path col:transportMassMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Masse de transport entiere 64 bits en mg pour acheminement par triporteur a pneus cloutes ou navette Scenario Beta."
    ] ;
    sh:property [
        sh:path col:coldChainTempMinMk ;
        sh:datatype xsd:long ;
        sh:minInclusive 275150 ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:coldChainTempMaxMk ;
        sh:datatype xsd:long ;
        sh:maxInclusive 277150 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Enveloppe ininterrompue [275 150, 277 150] mK (2,0 a 4,0 C) protegee contre le gel hivernal pour insuline, vaccins et biologiques."
    ] .

col:ZeroLlmTraumaDispatchToTertiaryFhirAndSigmaDecompressionMontageV50Shape a sh:NodeShape ;
    sh:targetClass col:ZeroLlmTraumaDispatchToTertiaryFhirAndSigmaDecompressionMontageV50 ;
    sh:closed true ;
    sh:property [ sh:path col:emergencyTraumaDispatchId ; sh:datatype xsd:string ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:bedsideArrivalElapsedSec ; sh:datatype xsd:long ; sh:maxInclusive 180 ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:omicronChosenKinFhirPacketCid ; sh:datatype xsd:string ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:sigmaResponderDecompressionHoldId ; sh:datatype xsd:string ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:storageVolumeCm3 ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:transportMassMg ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ] .

col:FarmaciaVivaAndOpenInsulinToDualHplcDispenseMontageV50Shape a sh:NodeShape ;
    sh:targetClass col:FarmaciaVivaAndOpenInsulinToDualHplcDispenseMontageV50 ;
    sh:closed true ;
    sh:property [ sh:path col:etaMedicinalFloraOrPiPrecursorCid ; sh:datatype xsd:string ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:thetaBorosilicateReactorRunId ; sh:datatype xsd:string ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:hplcGcMsPurityMinBp ; sh:datatype xsd:long ; sh:minInclusive 9950 ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:storageVolumeCm3 ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:transportMassMg ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ] .

col:AnonymousClinicalAndEmergencySanctuaryPassV50Shape a sh:NodeShape ;
    sh:targetClass col:AnonymousClinicalAndEmergencySanctuaryPassV50 ;
    sh:closed true ;
    sh:property [
        sh:path col:ephemeralBlindedGuestToken ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Jeton R0_GUEST Voie 4 garantissant soins d'urgence, soins primaires/dentaires/sage-femme, medicaments essentiels et repit non carceral sans inscription ni facturation."
    ] .

col:SubstanceUseHarmReductionAndSanctuaryIntentShape a sh:NodeShape ;
    sh:targetClass col:SubstanceUseHarmReductionAndSanctuaryIntent ;
    sh:closed true ;
    sh:property [
        sh:path col:overdoseDispatchAlertMaxMs ;
        sh:datatype xsd:long ;
        sh:maxInclusive 500 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Plafond de latence deterministe Zero-LLM (<= 500 ms) pour l'alerte de secours surdose (naloxone, oxygene et degagement des voies respiratoires)."
    ] ;
    sh:property [
        sh:path col:bedsideArrivalElapsedSec ;
        sh:datatype xsd:long ;
        sh:maxInclusive 180 ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:carceralPoliceDispatchBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Interdiction constitutionnelle d'appel policier arme ou de repartition carcerale lors d'une surdose, d'une crise ou d'une analyse de substances (Loi sur les bons samaritains L.C. 2017, ch. 4)."
    ] ;
    sh:property [
        sh:path col:forcedDetentionOrInvoluntaryInternmentBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Garantie anti-asilaire (art. 10-11 C.c.Q. et ressources alternatives RRASMQ) : sevrage medical, TAO et suites de repit communautaire deverrouilles et strictement volontaires."
    ] ;
    sh:property [
        sh:path col:abstinenceConditionedSurvivalBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Plancher inconditionnel B_baseline = 10 000 bp (alimentation, hebergement, hygiene et soins RAMQ/CLSC) independamment d'une consommation active ou d'une rechute."
    ] ;
    sh:property [
        sh:path col:harmReductionDrugCheckingEnabled ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Depistage anonyme HPLC/GC-MS/FTIR des adulterants de rue (fentanyl, nitazenes, xylazine, levamisole ; modele CACTUS Montreal / Dopamine) avec alertes communautaires aveugles k >= 5."
    ] ;
    sh:property [
        sh:path col:zeroCriminalOrPublicAddictionRecordVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Anonymat zero signalement conforme a la Loi 25 (RLRQ, c. P-39.1) : aucun dossier criminel ni registre public de dependance."
    ] ;
    sh:property [
        sh:path col:relapsePunishmentOrShamingBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:coerciveOrUnpaidRehabLaborBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Interdiction constitutionnelle du travail coercitif ou non remunere en centre de readaptation ; tout artisanat therapeutique est strictement volontaire et autorythme."
    ] ;
    sh:property [
        sh:path col:therapeuticLaborStrictlyVoluntaryVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:objectiveHazardousMachinerySafetyGateEnforced ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Verrou objectif non moralisateur du Scenario Kappa : redirige calmement toute alteration psychoactive aigue loin des scies, fours ou vehicules vers des travaux manuels ou sensoriels sans danger."
    ] ;
    sh:property [
        sh:path col:moralisticPathologizingDogmaBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:zeroIndividualRecoveryTrackingVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:kAnonymityBatchMinMembers ;
        sh:datatype xsd:long ;
        sh:minInclusive 5 ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:baselineCoverageBp ;
        sh:datatype xsd:long ;
        sh:hasValue 10000 ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:storageVolumeCm3 ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:transportMassMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1
    ] .

col:SteadyLightDisabilityAndPeerRespiteShape a sh:NodeShape ;
    sh:targetClass col:SteadyLightDisabilityAndPeerRespiteIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path col:divergentLifeExperienceDiscardingBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Les expériences de vie divergentes NE DOIVENT JAMAIS être écartées comme non conformes ; les membres handicapés et neurodivergents coconstruisent le commun."
    ] ;
    sh:property [
        sh:path col:socialAbandonmentAndLonelyDisappearancePrevented ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Les ancres humaines volontaires Lumière Douce préviennent l'abandon social silencieux sans jamais recourir à la police."
    ] ;
    sh:property [
        sh:path col:disabilityOutputPenaltyBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:fluctuatingCapacityAutoAccommodationVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:nothingAboutUsWithoutUsGovernanceVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:assistiveHardwareAndAdaptiveGarmentCoDesignEnabled ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:sensorySafeFlickerFreeCommonsVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:pwmLightingFlickerHz ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "L'éclairage des communs sensoriels sécuritaires DOIT être en CC pur sans scintillement (pwmLightingFlickerHz == 0)."
    ] ;
    sh:property [
        sh:path col:sensoryDecompressionAcousticCeilingCb ;
        sh:datatype xsd:long ;
        sh:minInclusive 150 ;
        sh:maxInclusive 300 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:unlockedPeerRespiteSuiteAvailable ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:carceralPoliceDispatchBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:forcedInstitutionalizationBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:r0PsychiatricAdvanceDirectiveHonored ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:clinicCustodyOfPersonalMedicalDataForbidden ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:optInSteadyLightCheckInIntervalS ;
        sh:datatype xsd:long ;
        sh:minInclusive 86400 ;
        sh:maxInclusive 259200 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:hearthstoneDignifiedContinuityBridged ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:domesticCareTokenMinting ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] .
```

---

## 3. Cycle de vie opérationnel en 6 étapes des intentions, significations et ontologies

En complément des preuves mathématiques du Volume compagnon Couche 6 ([Chapitre 2 : Fondation sémantique uniforme](../../../../../doc/book_layer6/chapters/02_uniform_semantic_foundation.tex)), le Scénario Chi exécute le **Cycle de vie opérationnel en 6 étapes** :

| Étape du cycle | Réalisation opérationnelle dans le Scénario Chi (`ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode` & `ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNode`) |
| :--- | :--- |
| **Étape 1 : Émergence vernaculaire dans le sous-graphe dialectal ($G_{\mathrm{dialect}}^{(k)}$)** | Une sage-femme, un paramédic ou un chimiste propose un affinement clinique ou d'*Apothicairerie boréale* en $G_{\mathrm{dialect}}^{(k)}$ (p. ex. pic marqueur `HPLC` pour un sirop de sureau/sapin baumier contre la toux hivernale ou protocole d'hypothermie urbaine). |
| **Étape 2 : Foncteur de localisation SI à la bordure et liaison QUDT 64 bits / `SHACL`** | Traduit les unités cliniques (`99,65 % pureté HPLC`, `2,8 °C chaîne du froid`, `arrivée 140 s`, `trousse 4,2 kg`) en propriétés SI entières 64 bits (`hplcGcMsPurityMinBp: 9965`, `coldChainTempMk: 275950`, `bedsideArrivalElapsedSec: 140`, `storageVolumeCm3`, `transportMassMg`). |
| **Étape 3 : `@vocab: null`, zéro flottant, isomorphisme `RDFC v1.0` et canari `Oasis` `10 000` ticks** | `col-curationd` vérifie `@vocab: null`, `floats == []` et `zeroLlmDeterministicTriageVerified == true`, exige $N \ge 3$ réplications (`Scénario Iota`) et rejoue `10 000` ticks dans `Oasis` (`Couche 1b`, `0x01`) incluant simulations d'afflux de blessés et coupures électriques de verglas. |
| **Étape 4 : Ratification par groupe de travail sous $V_i(t) = 1 + R_i(t)$ et épinglage `Context_CID`** | Ratifié par le groupe de travail clinique et pharmacopée ($N_s > R_i(t) + 2$, couplé à la vérification sécurité `Kappa T3`) et épinglé hors ligne dans les **Trois Bibliothèques Souveraines**. |
| **Étape 5 : Compilation descendante, Équilibre dormant (« L'Asymptote $\TeX$ ») et décompilation de dérive** | Compile dans `col-execd`. Si une cassette d'insuline subit une excursion à `281 150 mK` ($8,0\,^\circ\mathrm{C}$) ou approche `273 150 mK` ($0,0\,^\circ\mathrm{C}$), `col-execd` verrouille immédiatement le solénoïde de délivrance (Blocage dur Niveau 3) et décompile le journal en un **Diff sémantique visuel Couche 6**. Les protocoles ACLS et médicaments essentiels matures entrent en **Équilibre dormant (« L'Asymptote $\TeX$ »)**. |
| **Étape 6 : Classement thermodynamique stigmergique et alias `@context` non cassant** | Classe les voies de synthèse et d'extraction selon le rendement de pureté et la tenue thermique entre nœuds pairs, retirant les anciens champs sans rupture via `@context`. |

---

## 4. Ontologies en Monde Fermé et Validation SHACL `v3.5` (`ZeroLlmTriageAndNonCustodialChartLedgerV50` & `AssayGatedPharmacopoeiaAndApothecaryLedgerV50`)

Pour verrouiller le secours Zéro-LLM `< 500 ms`, les dossiers cliniques non dépositaires sur clé de poche `R0`, le répit non carcéral *Lumière Douce*, l'analyse anonyme de substances et la pharmacopée `HPLC`/`GC-MS` `>= 9 950 bp` en garanties entières de monde fermé, le `Scenario Chi` (`v3.5`) définit deux classes du Grand Livre Thermodynamique `@vocab: null` validées par une forme SHACL unifiée.

### 4.1 `ZeroLlmTriageAndNonCustodialChartLedgerV50` (JSON-LD, Monde Fermé)

```json
{
  "@context": {
    "@vocab": null,
    "chi": "https://w3id.org/collective/v1/chi#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "clinicNodeId": { "@id": "chi:clinicNodeId", "@type": "xsd:string" },
    "zeroLlmDeterministicTriageVerified": { "@id": "chi:zeroLlmDeterministicTriageVerified", "@type": "xsd:boolean" },
    "traumaDispatchLatencyMaxMs": { "@id": "chi:traumaDispatchLatencyMaxMs", "@type": "xsd:integer" },
    "bedsideArrivalTargetMaxSec": { "@id": "chi:bedsideArrivalTargetMaxSec", "@type": "xsd:integer" },
    "clinicCustodyOfPersonalMedicalDataForbidden": { "@id": "chi:clinicCustodyOfPersonalMedicalDataForbidden", "@type": "xsd:boolean" },
    "localFirstPersonalDrivePrimaryCustodyVerified": { "@id": "chi:localFirstPersonalDrivePrimaryCustodyVerified", "@type": "xsd:boolean" },
    "domesticCareTokenMinting": { "@id": "chi:domesticCareTokenMinting", "@type": "xsd:integer" },
    "carceralPoliceDispatchBanned": { "@id": "chi:carceralPoliceDispatchBanned", "@type": "xsd:boolean" },
    "unlockedPeerRespiteSuiteAvailable": { "@id": "chi:unlockedPeerRespiteSuiteAvailable", "@type": "xsd:boolean" },
    "r0PsychiatricAdvanceDirectiveHonored": { "@id": "chi:r0PsychiatricAdvanceDirectiveHonored", "@type": "xsd:boolean" },
    "recordedEpochSec": { "@id": "chi:recordedEpochSec", "@type": "xsd:integer" }
  },
  "id": "urn:collective:chi:clinic:audit-2026-q4-077",
  "type": "chi:ZeroLlmTriageAndNonCustodialChartLedgerV50",
  "clinicNodeId": "chi-sanctuary-clinic-west-077",
  "zeroLlmDeterministicTriageVerified": true,
  "traumaDispatchLatencyMaxMs": 205,
  "bedsideArrivalTargetMaxSec": 145,
  "clinicCustodyOfPersonalMedicalDataForbidden": true,
  "localFirstPersonalDrivePrimaryCustodyVerified": true,
  "domesticCareTokenMinting": 0,
  "carceralPoliceDispatchBanned": true,
  "unlockedPeerRespiteSuiteAvailable": true,
  "r0PsychiatricAdvanceDirectiveHonored": true,
  "recordedEpochSec": 1796961600
}
```

### 4.2 `AssayGatedPharmacopoeiaAndApothecaryLedgerV50` (JSON-LD, Monde Fermé)

```json
{
  "@context": {
    "@vocab": null,
    "chi": "https://w3id.org/collective/v1/chi#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "pharmaLotId": { "@id": "chi:pharmaLotId", "@type": "xsd:string" },
    "hplcGcMsPurityMinBp": { "@id": "chi:hplcGcMsPurityMinBp", "@type": "xsd:integer" },
    "dosageToleranceMaxBp": { "@id": "chi:dosageToleranceMaxBp", "@type": "xsd:integer" },
    "endotoxinMaxMeuPerMl": { "@id": "chi:endotoxinMaxMeuPerMl", "@type": "xsd:integer" },
    "coldChainTempMinMk": { "@id": "chi:coldChainTempMinMk", "@type": "xsd:integer" },
    "coldChainTempMaxMk": { "@id": "chi:coldChainTempMaxMk", "@type": "xsd:integer" },
    "observedColdChainTempMk": { "@id": "chi:observedColdChainTempMk", "@type": "xsd:integer" },
    "independentChemistPharmacistDualSignVerified": { "@id": "chi:independentChemistPharmacistDualSignVerified", "@type": "xsd:boolean" },
    "endocrineDisruptorPfasParabenPhthalateMg": { "@id": "chi:endocrineDisruptorPfasParabenPhthalateMg", "@type": "xsd:integer" },
    "harmReductionDrugCheckingEnabled": { "@id": "chi:harmReductionDrugCheckingEnabled", "@type": "xsd:boolean" },
    "economicEuthanasiaBanned": { "@id": "chi:economicEuthanasiaBanned", "@type": "xsd:boolean" },
    "recordedEpochSec": { "@id": "chi:recordedEpochSec", "@type": "xsd:integer" }
  },
  "id": "urn:collective:chi:pharma:lot-2026-q4-412",
  "type": "chi:AssayGatedPharmacopoeiaAndApothecaryLedgerV50",
  "pharmaLotId": "chi-open-insulin-lot-412",
  "hplcGcMsPurityMinBp": 9972,
  "dosageToleranceMaxBp": 85,
  "endotoxinMaxMeuPerMl": 140,
  "coldChainTempMinMk": 275150,
  "coldChainTempMaxMk": 277150,
  "observedColdChainTempMk": 276250,
  "independentChemistPharmacistDualSignVerified": true,
  "endocrineDisruptorPfasParabenPhthalateMg": 0,
  "harmReductionDrugCheckingEnabled": true,
  "economicEuthanasiaBanned": true,
  "recordedEpochSec": 1796962200
}
```

### 4.3 Forme de Validation SHACL Unifiée (`chi:ClinicalTriageAndPharmacopoeiaShape`)

```turtle
@prefix sh:  <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix chi: <https://w3id.org/collective/v1/chi#> .

chi:ClinicalTriageAndPharmacopoeiaShape
    a sh:NodeShape ;
    sh:targetClass chi:ZeroLlmTriageAndNonCustodialChartLedgerV50 ,
                   chi:AssayGatedPharmacopoeiaAndApothecaryLedgerV50 ;
    sh:property [
        sh:path chi:zeroLlmDeterministicTriageVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "Le triage clinique d'urgence doit rester 100 % déterministe Zéro-LLM."
    ] ;
    sh:property [
        sh:path chi:traumaDispatchLatencyMaxMs ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 500 ;
        sh:message "La latence de répartition trauma/surdose doit être <= 500 ms."
    ] ;
    sh:property [
        sh:path chi:clinicCustodyOfPersonalMedicalDataForbidden ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_CLINICAL_CUSTODY_OR_CARCERAL_BREACH : La clinique ne doit jamais détenir les dossiers médicaux personnels."
    ] ;
    sh:property [
        sh:path chi:domesticCareTokenMinting ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 0 ;
        sh:message "Tout soin clinique, de répit et vétérinaire communautaire doit émettre 0 jeton."
    ] ;
    sh:property [
        sh:path chi:carceralPoliceDispatchBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_CLINICAL_CUSTODY_OR_CARCERAL_BREACH : L'envoi policier pour santé mentale ou surdose est interdit."
    ] ;
    sh:property [
        sh:path chi:hplcGcMsPurityMinBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 9950 ;
        sh:message "La pureté pharmaceutique préparée doit être >= 9950 bp (99,50 %) par double HPLC/GC-MS."
    ] ;
    sh:property [
        sh:path chi:dosageToleranceMaxBp ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 200 ;
        sh:message "L'écart de concentration active doit rester <= 200 bp (2,00 %)."
    ] ;
    sh:property [
        sh:path chi:endotoxinMaxMeuPerMl ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 500 ;
        sh:message "Le taux d'endotoxines stériles doit être <= 500 mEU/mL."
    ] ;
    sh:property [
        sh:path chi:observedColdChainTempMk ;
        sh:datatype xsd:integer ;
        sh:minInclusive 275150 ;
        sh:maxInclusive 277150 ;
        sh:message "Les produits de chaîne du froid doivent rester strictement dans [275150, 277150] mK (2,0-4,0 C)."
    ] ;
    sh:property [
        sh:path chi:endocrineDisruptorPfasParabenPhthalateMg ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 0 ;
        sh:message "Zéro PFAS, parabène ou phtalate n'est toléré dans l'hygiène et la cosmétique d'apothicaire."
    ] ;
    sh:property [
        sh:path chi:economicEuthanasiaBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "Le sanctuaire vétérinaire Wildkin interdit strictement l'euthanasie économique."
    ] .
```

---

## 7. Ontologie de lentille `v3.6` : ***Materia Medica*** — Pharmacopée ouverte, MedTech et confidentialité `Chi`/`Tau`/`Phi` (`LENS-CHI-MATERIA-MEDICA`, `/l6/chi/materia-medica`)

`MateriaMedicaOpenHealthEmancipationLedgerV50` (`chi:shape.materia_medica_open_health_emancipation.v36` — fichier canonique [`shacl_chi_materia_medica_v36.jsonld`](../../../../../core/6_intent/shacl/shacl_chi_materia_medica_v36.jsonld)) impose dans le Grand Livre Thermodynamique le contrat monde fermé (`@vocab: null`, `sh:closed: true`, zéro flottant) des paliers `MED_0`–`MED_3` et de la **Triade de confidentialité `Chi` + `Tau` + `Phi`** :

```json
{
  "@context": {
    "@vocab": null,
    "chi": "https://collective.network/ontology/v1/chi/"
  },
  "@id": "urn:collective:chi:materia-medica:med2-bioregional-cgmp-v36-qc",
  "@type": "chi:MateriaMedicaOpenHealthEmancipationLedgerV50",
  "chi:lensId": "LENS-CHI-MATERIA-MEDICA",
  "chi:consoleRoute": "/l6/chi/materia-medica",
  "chi:medicalEmancipationTier": "MED_2_BIOREGIONAL_CGMP_PHARMA_AND_BIOLOGICS",
  "chi:r2NeighborhoodInjectableSynthesisBanned": true,
  "chi:independentIotaQcReleaseSeparationVerified": true,
  "chi:hplcGcMsPurityMinBp": 9965,
  "chi:endotoxinMaxMeuPerMl": 250,
  "chi:failedLotMuPyrolysisZeroRunoffVerified": true,
  "chi:openMedtechZeroDrmHeliumFreeMriSupported": true,
  "chi:statutoryClinicalAndCgmpLicensureBridged": true,
  "chi:clinicCustodyOfPersonalMedicalDataForbidden": true,
  "chi:smartphonePermanentStorageForbidden": true,
  "chi:rightToDestroyPersonalDataGuaranteed": true,
  "chi:cameraFreeR0DignityAndLivingWillHonored": true,
  "chi:pharmacovigilanceKAnonymityMin": 5,
  "chi:pharmacovigilancePiiBytes": 0,
  "chi:zeroMedicalPatentEnclosureVerified": true,
  "chi:existingChiTauPhiLensesPreserved": true,
  "chi:tertiaryOncologyAndNovelTrialsHonestTier2Flag": true,
  "chi:domesticCareTokenMinting": 0
}
```


---

## 8. Ontologie de Lentille `v3.6` : ***Mieux-Vivre*** (*Wellcraft*) — Mieux-être préventif et socle de *L'Œil Intérieur* (`LENS-CHI-WELLCRAFT`, `/l6/chi/wellcraft`)

`WellcraftPreventiveWellnessAndInnerEyeFrameworkV50` (`chi:shape.wellcraft_preventive_wellness_and_inner_eye.v36` — fichier canonique [`shacl_chi_wellcraft_v36.jsonld`](../../../../../core/6_intent/shacl/shacl_chi_wellcraft_v36.jsonld)) impose en monde fermé (`@vocab: null`, `sh:closed: true`, zéro flottant) le contrat `Chi` + `Iota` + `Gamma` + `Lambda` + `Tau` (*L'Œil Intérieur*) au Grand Livre Thermodynamique :

```json
{
  "@context": {
    "@vocab": null,
    "chi": "https://collective.network/ontology/v1/chi/"
  },
  "@id": "urn:collective:chi:wellcraft:preventive-vitality-inner-eye-v36",
  "@type": "chi:WellcraftPreventiveWellnessAndInnerEyeFrameworkV50",
  "chi:lensId": "LENS-CHI-WELLCRAFT",
  "chi:consoleRoute": "/l6/chi/wellcraft",
  "chi:epistemicEvidenceTier": "EVIDENCE_TIER_1_REPLICATED_CLINICAL",
  "chi:iotaReplicatedNodesMinN": 4,
  "chi:hazardousPseudoscienceBlocked": true,
  "chi:gammaBlindedNutritionKAnonymityMin": 5,
  "chi:gammaPersonalHealthProfileLeakBytes": 0,
  "chi:punitiveCalorieShamingOrStreakNaggingBanned": true,
  "chi:lambdaBodyMindConvivialPracticeBridged": true,
  "chi:wellnessProductivityOrGladiatorRankingBanned": true,
  "chi:innerEyeReadOnlyFrameworkSourceVerified": true,
  "chi:innerEyeWriteBackToLowerLayersForbidden": true,
  "chi:voluntarySelfShapedCommitmentsOnly": true,
  "chi:localFirstR0PocketDriveCustodyVerified": true,
  "chi:cloudWearableTelemetryBytes": 0,
  "chi:smartphonePermanentStorageForbidden": true,
  "chi:rightToDestroyPersonalDataGuaranteed": true,
  "chi:existingChiIotaGammaLambdaTauLensesPreserved": true,
  "chi:domesticCareTokenMinting": 0
}
```


---

## 9. Ontologie de Lentille `v3.6` : ***Établi Chimique*** (*Chembench*) — Chimie fine verte ouverte (`LENS-CHI-IOTA-CHEMBENCH`, `/l6/chi/chembench`)

`ChembenchOpenFineChemistryLedgerV50` (`chi:shape.chembench_open_fine_chemistry.v36` — fichier canonique [`shacl_chi_iota_chembench_v36.jsonld`](../../../../../core/6_intent/shacl/shacl_chi_iota_chembench_v36.jsonld)) impose en monde fermé (`@vocab: null`, `sh:closed: true`, zéro flottant) le contrat `Chi` + `Iota` + `Gamma` + `Alpha` + `Mu` + `Nu` au Grand Livre Thermodynamique :

```json
{
  "@context": {
    "@vocab": null,
    "chi": "https://collective.network/ontology/v1/chi/"
  },
  "@id": "urn:collective:chi:chembench:chem2-continuous-flow-v36",
  "@type": "chi:ChembenchOpenFineChemistryLedgerV50",
  "chi:lensId": "LENS-CHI-IOTA-CHEMBENCH",
  "chi:consoleRoute": "/l6/chi/chembench",
  "chi:fineChemistryTier": "CHEM_2_BIOREGIONAL_CONTINUOUS_FLOW_FINE_CHEM",
  "chi:iotaReplicatedNodesMinN": 4,
  "chi:metrologyDriftMaxBp": 22,
  "chi:dualUseChemicalWeaponsAndExplosivesBanned": true,
  "chi:pfasHalogenatedAndCs2ViscoseBanned": true,
  "chi:industrialVsClinicalVesselCrossContaminationBanned": true,
  "chi:gammaFoodFirstTrophicPriorityVerified": true,
  "chi:alphaClosedLoopEtchantAndBioResinSupported": true,
  "chi:nuZeroHeavyMetalAzoDyeAndChromeFreeTanningVerified": true,
  "chi:heavyMetalAndAzoDyeMg": 0,
  "chi:solventClosedLoopRecoveryMinBp": 9450,
  "chi:untreatedChemicalEffluentUg": 0,
  "chi:failedResidueMuPyrolysisZeroRunoffVerified": true,
  "chi:residentialHazardousChemistryColocationBanned": true,
  "chi:hazardousLabBuddyMinStewards": 2,
  "chi:statutoryChemicalSafetyAndPrecursorCarapaceCompliant": true,
  "chi:honestNicheReagentL7TransitionFlag": true,
  "chi:existingChiIotaGammaAlphaMuNuLensesPreserved": true
}
```
