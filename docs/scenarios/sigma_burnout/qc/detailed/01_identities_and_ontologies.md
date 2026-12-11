# 01 — Identités de repos aveuglées, tampons somatiques $R_0$ volatils et cycle ontologique homéostatique (`SCN-SIGMA-BURNOUT`)

* **Index du répertoire :** [README.md](./README.md) | **Parent conceptuel :** [../README.md](../README.md)
* **Version anglaise :** [../../detailed/01_identities_and_ontologies.md](../../detailed/01_identities_and_ontologies.md) | **Édition Brésil (`pt-br`) :** [../../bra/detailed/01_identities_and_ontologies.md](../../bra/detailed/01_identities_and_ontologies.md)

---

## 1. Architecture d'identités anti-panoptique pour le repos, les congés-soin et les corvées

Dans les systèmes hérités de la Couche 7, les logiciels de « bien-être » et de « productivité » agissent comme des panoptiques biométriques intrusifs enregistrant variabilité cardiaque, phases de sommeil, frappes clavier et motifs médicaux pour l'employeur. Le Scénario Sigma renverse ce modèle : **le droit au repos n'exige aucune justification, aucune preuve biométrique et aucune piste d'audit corrélable**.

### 1.1 Matrice d'identités homéostatiques et de confidentialité

| Classe de justificatif / signal | Mécanisme cryptographique et matériel | Impact sur la voix $V_i(t) = 1 + R_i(t)$ | Règle anti-surveillance et d'effacement |
| :--- | :--- | :--- | :--- |
| **1. Projection aveugle de repos en 1 bit (`RestIntent` + loquet de sanctuaire)** | Contact sec GPIO sur le loquet de bois et laiton de la chambre ou 1 toucher `RestShield` signé par clé `did:peer` $\to$ projeté dans `col-commonsd` comme état 1 bit (`STEWARD_UNAVAILABLE_RESTING`) | **Zéro pénalité ($\Delta R_i = 0\,\mathrm{bp}$) :** Le socle civique universel non décroissant $B = 1$ (`10 000 bp`) reste `100 %` actif pendant que $\dot{r}_i(\tau) = 0$. | `col-commonsd` retire toute *raison* du repos dès l'entrée ; les pairs ne peuvent distinguer une sieste de 20 minutes, une journée de santé mentale ou un congé. |
| **2. Jeton de remise de tâche sans culpabilité (`UNCLAIM_GUILT_FREE`)** | **Présentation aveugle non corrélable BBS+** renvoyant un CID de tâche vers la file commune à tirage volontaire | **$\Delta R_i = 0\,\mathrm{bp}$ :** Zéro perte réputationnelle ; incrémente de `+1` le compteur anonyme `ergonomicDropCounter` de la tâche. | Comme la remise passe par une preuve `BBS+` non corrélable, le système repère *quelle tâche* use les corps (`>= 3` retraits déclenche un `DrudgeryAutomationQuestIntent`) sans jamais pointer *qui* l'a remise. |
| **3. Enveloppe somatique volatile locale en $R_0$ (`ChillLoop`)** | Tampon circulaire en RAM locale sur l'ardoise/montre $R_0$ stockant le ressenti subjectif `1..5` (`0..10 000 bp`) avec seuils Schmitt-Trigger (`8 500 bp` haut / `4 500 bp` bas) | Émet automatiquement un `RestIntent` 1 bit local lorsque l'effort cumulé atteint `>= 8 500 bp`. | **Ne quitte jamais la RAM $R_0$ (`r0:volatile_only`) :** Aucun schéma de sérialisation réseau n'existe pour les ressentis ou capteurs biométriques ; effacé en `< 100 ms` à l'extinction ou à la Porte 6. |
| **4. Attestation de congé-soin à double gel (`CareLeaveDeclarationIntent`)** | Certificat verrouillé dans le temps `did:peer` auto-signé (jusqu'à 30 jours) ou co-signé `Chi`/`Phi`/`Delta` (plusieurs mois) dans `col-kmsd` | **Gèle la décroissance réputationnelle ($\lambda_{\mathrm{eff}} = 0 \implies R_i(t) = R_i(t_{\mathrm{debut}})$) ET gèle les horloges de récence `Kappa`** tout en gardant $B = 1$ et $B_{\mathrm{baseline}} = 10\,000\,\mathrm{bp}$. | Seuls le drapeau booléen (`dualFreezeActive: true`) et l'échéance (`ms`) sont visibles par `col-kmsd` ; les motifs cliniques ou familiaux restent scellés en $R_0$ et ne franchissent jamais `l6_l7.sock` (*Loi 25*, RLRQ, c. P-39.1). |
| **5. Chien de garde de dispersion anti-martyre (`col-kmsd`)** | Indice de dispersion glissant sur 28 jours des tâches accomplies sur les DID $N_s$ de la guilde | Dès que la part d'une personne dépasse `4 000 bp` (`40 %`), `col-kmsd` plafonne doucement sa file non urgente et émet un `AntiMartyrdomReliefBeacon`. | Protège les fondateurs hyper-dévoués contre l'auto-épuisement tout en finançant des bourses `Kappa` jusqu'à atteindre $k \ge 3$ gardiens formés. |
| **6. Lien somatique avec compagnon non humain et relève (`CompanionAnimalCareAndSomaticBondLeaseV50`)** | Jeton de relève animalier $R_0 \to R_1/R_2$ (*art. 898.1 C.c.Q.*) + `NonHumanCompanionSomaticCoRegulationIntent` | **$\Delta R_i = 0\,\mathrm{bp}$ et pleine admissibilité au double gel :** Reconnaît la co-régulation non verbale (`nonVerbalNonPerformativeBondingRecognized == true`, `mandatoryGroupSocializationForRecoveryBanned == true`) et couvre urgences vétérinaires et deuil animalier (`companionVeterinaryAndBereavementLeaveProtected == true`). | Mandate un voisin $R_1/R_2$ de confiance pour promener et nourrir l'animal compagnon durant un `RestIntent` ou une hospitalisation (`companionCareReliefPodBacked == true`) sans télémétrie publique. |

---

## 2. Cycle de vie opérationnel des ontologies ergonomiques, de soin et homéostatiques (`sigma:`)

Appuyé sur le **Volume compagnon de la Couche 6** ([doc/book_layer6/chapters/02_uniform_semantic_foundation.tex](../../../../../doc/book_layer6/chapters/02_uniform_semantic_foundation.tex)) et le moteur en 6 étapes du [Scénario Zéro](../../../zero_software/qc/detailed/01_identities_and_ontologies.md), le Scénario Sigma pilote l'espace **`https://w3id.org/collective/v1/homeostasis#` (`sigma:`)** :

```mermaid
stateDiagram-v2
    [*] --> Etape1_EffortVernaculaire: Un gardien signale une peine physique ou répétitive
    Etape1_EffortVernaculaire: 1. Nommage vernaculaire de l'effort (G_dialect, zéro surveillance biométrique)
    Etape2_LiaisonErgonomique: 2. Liaison SI QUDT 64 bits (charge mg, répétition ms, bruit cB, dispersion bp) et SHACL
    Etape3_CanariOasis: 3. Isomorphisme RDFC v1.0, zéro flottant et canari anti-burnout 10 000 ticks (0x01)
    Etape4_RatificationPin: 4. Ratification (V_i = 1 + R_i) et Context_CID hors ligne
    Etape5_RuntimeZeroStat: 5. Homéostasie d'exécution, Libération Zéro-Stat et files pull-only
    Etape5B_QueteAutomatisation: 5B. Diff sémantique L4->L6 (>= 3 retraits ou panne Stade I -> Quête automatisation)
    Etape6_AliasHistorique: 6. Aliasing @context rétrocompatible et archive ergonomique Alexandrie

    Etape1_EffortVernaculaire --> Etape2_LiaisonErgonomique: SigmaOntologyLifecycleIntent
    Etape2_LiaisonErgonomique --> Etape3_CanariOasis: Porte @vocab null + zéro flottant
    Etape3_CanariOasis --> Etape4_RatificationPin: Passe <= 15 h/sem & <= 4 000 bp dispersion
    Etape4_RatificationPin --> Etape5_RuntimeZeroStat: Épinglé dans /var/lib/collective/ontologies/
    Etape5_RuntimeZeroStat --> Etape5B_QueteAutomatisation: >= 3 UNCLAIM_GUILT_FREE ou défaut Stade I
    Etape5B_QueteAutomatisation --> Etape2_LiaisonErgonomique: Compile DrudgeryAutomationQuestIntent / Rétrofit Stade II
    Etape5_RuntimeZeroStat --> Etape6_AliasHistorique: Remplacé par nouveau Context_CID
```

### Comment la décompilation ascendante transforme la fatigue humaine en génie d'automatisation (`D1`, `D6`, `D7`)
Dans les milieux de travail hérités, lorsque trois personnes successives abandonnent une tâche épuisante (comme brosser à la main `80 kg` de pommes de terre et racines boueuses en eau froide l'automne ou veiller sur un vieil appareil Stade I capricieux), la direction blâme leur « manque de ténacité ». Ici, dès que `ergonomicDropCounter >= 3` ou qu'un appareil Stade I bloque en plein lot, `col-execd` **décompile la friction vers le haut (`L4 -> L5 -> L6`) en carte de Diff sémantique** sur le tableau E-Ink — pré-remplissant un **`DrudgeryAutomationQuestIntent`** pour qu'`Alpha` fabrique un tambour lave-légumes inox 24V CC ou pose un **kit de rétrofit Stade II**, ramenant l'effort à un calme échange de cartouche de 5 minutes (**Libération Zéro-Stat**).

---

## 3. Paquet `@context` hors ligne et formes `SHACL` (`sigma_lifecycle_v32.jsonld`)

### 3.1 Paquet `@context` hors ligne (`context_sigma_homeostasis_v32.jsonld`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/core#",
    "life": "https://w3id.org/collective/v1/lifecycle#",
    "sigma": "https://w3id.org/collective/v1/homeostasis#",
    "env": "https://w3id.org/collective/v1/envelope#",
    "qudt": "http://qudt.org/schema/qudt/",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "sh": "http://www.w3.org/ns/shacl#",

    "SigmaNodeGenesisIntent": "sigma:SigmaNodeGenesisIntent",
    "RestIntent": "sigma:RestIntent",
    "CareLeaveDeclarationIntent": "sigma:CareLeaveDeclarationIntent",
    "DrudgeryAutomationQuestIntent": "sigma:DrudgeryAutomationQuestIntent",
    "SigmaNodeEvolutionIntent": "sigma:SigmaNodeEvolutionIntent",
    "SigmaNodeDecommissionIntent": "sigma:SigmaNodeDecommissionIntent",

    "availabilityProjection1Bit": { "@id": "sigma:availabilityProjection1Bit", "@type": "xsd:string" },
    "reputationPenaltyBp": { "@id": "sigma:reputationPenaltyBp", "@type": "xsd:long" },
    "sanctuaryLatchClosed": { "@id": "sigma:sanctuaryLatchClosed", "@type": "xsd:boolean" },
    "sanctuaryAcousticCeilingCb": { "@id": "sigma:sanctuaryAcousticCeilingCb", "@type": "xsd:long" },
    "schmittUpperThresholdBp": { "@id": "sigma:schmittUpperThresholdBp", "@type": "xsd:long" },
    "schmittLowerThresholdBp": { "@id": "sigma:schmittLowerThresholdBp", "@type": "xsd:long" },

    "singleStewardMaxConcentrationBp": { "@id": "sigma:singleStewardMaxConcentrationBp", "@type": "xsd:long" },
    "minCrossTrainedStewardsK": { "@id": "sigma:minCrossTrainedStewardsK", "@type": "xsd:long" },
    "domesticCareTokenMinting": { "@id": "sigma:domesticCareTokenMinting", "@type": "xsd:long" },
    "weeklyStewardshipHoursPerMemberBp": { "@id": "sigma:weeklyStewardshipHoursPerMemberBp", "@type": "xsd:long" },

    "dualFreezeReputationDecayActive": { "@id": "sigma:dualFreezeReputationDecayActive", "@type": "xsd:boolean" },
    "dualFreezeKappaRecencyActive": { "@id": "sigma:dualFreezeKappaRecencyActive", "@type": "xsd:boolean" },
    "careLeaveDurationMs": { "@id": "sigma:careLeaveDurationMs", "@type": "xsd:long" },

    "ergonomicDropCounter": { "@id": "sigma:ergonomicDropCounter", "@type": "xsd:long" },
    "repetitiveLiftLoadMg": { "@id": "sigma:repetitiveLiftLoadMg", "@type": "xsd:long" },
    "stage2And3PredictiveFleetShareBp": { "@id": "sigma:stage2And3PredictiveFleetShareBp", "@type": "xsd:long" },
    "projectedHomeostaticFitnessBp": { "@id": "sigma:projectedHomeostaticFitnessBp", "@type": "xsd:long" },

    "activeCareLeavesTransferred": { "@id": "sigma:activeCareLeavesTransferred", "@type": "xsd:boolean" },
    "openAutomationQuestsMigrated": { "@id": "sigma:openAutomationQuestsMigrated", "@type": "xsd:boolean" },
    "zeroOutboundSomaticDataVerified": { "@id": "sigma:zeroOutboundSomaticDataVerified", "@type": "xsd:boolean" }
  }
}
```

### 3.2 Formes W3C `SHACL` déclaratives (`shacl_sigma_homeostasis_v32.jsonld`)

```json
{
  "@context": "https://w3id.org/collective/v1/homeostasis#",
  "@graph": [
    {
      "@id": "sigma:RestIntentShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "sigma:RestIntent",
      "sh:property": [
        {
          "sh:path": "sigma:availabilityProjection1Bit",
          "sh:hasValue": "STEWARD_UNAVAILABLE_RESTING",
          "sh:minCount": 1,
          "sh:maxCount": 1
        },
        {
          "sh:path": "sigma:reputationPenaltyBp",
          "sh:hasValue": 0,
          "sh:minCount": 1,
          "sh:message": "Invariant constitutionnel : entrer au repos ou remettre une tâche via UNCLAIM_GUILT_FREE entraîne exactement 0 bp de pénalité."
        },
        {
          "sh:path": "sigma:sanctuaryAcousticCeilingCb",
          "sh:datatype": "xsd:long",
          "sh:maxInclusive": 3800,
          "sh:message": "Le bouclier de silence du sanctuaire doit plafonner le bruit à <= 3 800 cB (cible chambre <= 300 cB)."
        }
      ]
    },
    {
      "@id": "sigma:SigmaNodeEvolutionIntentShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "sigma:SigmaNodeEvolutionIntent",
      "sh:property": [
        {
          "sh:path": "sigma:singleStewardMaxConcentrationBp",
          "sh:datatype": "xsd:long",
          "sh:maxInclusive": 4000,
          "sh:message": "Plafond anti-martyre : aucune évolution ni coupure L7 ne peut concentrer > 4 000 bp (40 %) d'un domaine critique sur une seule personne."
        },
        {
          "sh:path": "sigma:domesticCareTokenMinting",
          "sh:hasValue": 0,
          "sh:message": "Interdiction constitutionnelle de monétiser le soin : domestic_care_token_minting doit valoir 0."
        },
        {
          "sh:path": "sigma:weeklyStewardshipHoursPerMemberBp",
          "sh:datatype": "xsd:long",
          "sh:maxInclusive": 150000,
          "sh:message": "Cadence anti-épuisement : aucune coupure L7 ne peut hausser la charge routinière au-dessus de 15 h/semaine (150 000 bp-heures)."
        },
        {
          "sh:path": "sigma:projectedHomeostaticFitnessBp",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 8000,
          "sh:maxInclusive": 10000,
          "sh:message": "L'aptitude homéostatique F_sigma doit demeurer >= 8 000 bp sur 10 000 ticks canari Oasis."
        }
      ]
    },
    {
      "@id": "sigma:SigmaNodeDecommissionIntentShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "sigma:SigmaNodeDecommissionIntent",
      "sh:property": [
        {
          "sh:path": "sigma:activeCareLeavesTransferred",
          "sh:hasValue": true,
          "sh:message": "Porte 1 : tous les boucliers actifs de congé-soin à double gel et livraisons B_baseline doivent être transférés intacts."
        },
        {
          "sh:path": "sigma:openAutomationQuestsMigrated",
          "sh:hasValue": true,
          "sh:message": "Porte 2 : les quêtes ouvertes DrudgeryAutomationQuestIntent doivent migrer vers une forge Alpha/Zéro."
        },
        {
          "sh:path": "sigma:zeroOutboundSomaticDataVerified",
          "sh:hasValue": true,
          "sh:message": "Porte 5 : col-adversaryd doit attester qu'aucune donnée somatique ou de repos n'a franchi l6_l7.sock (Loi 25)."
        }
      ]
    }
  ]
}
```


---

## 4. Ontologies de rythme cognitif/sensoriel, délestage en 5 paliers et verrous `WBGT`/polaire (`v3.5`)

1. **`CognitiveAndSensoryHomeostasisProfileV50` (RAM volatile `R0` uniquement) :** Protège les gardiens neurodivergents, en rétablissement et du quotidien contre la fragmentation cognitive et la surcharge sensorielle sans jamais exposer de diagnostic clinique (`clinicalDiagnosisPublicExposureCount == 0`). Impose `maxConcurrentContextSwitchesPerDay <= 3`, `asyncDefaultResponseWindowSec >= 86400`, `quietSensoryWorkZoneCeilingCb <= 4200`, `lightingFlickerModulationBp <= 100` et `invisibleCareMentalLoadCountedInDispersion == true`.
2. **`PodHomeostasisAndLoadSheddingStateMachineV50` :** Définit les 5 paliers automatiques de contraction gracieuse (`LOAD_SHED_TIER_0_ABUNDANCE` .. `LOAD_SHED_TIER_4_HIBERNATION_AND_PI_RELIEF`) garantissant `commercialExportsShedBeforeCareOrRest == true` et `baselineSurvivalProtectedDuringShedding == true`.
3. **`WbgtPhysiologicalInterlockV50` :** Table entière en millikelvins (`mK`) : pause à l'ombre `298150` (`25 °C`), inversion aube/crépuscule `301150` (`28 °C`), arrêt matériel `305150` (`32 °C`, Couche 2 `priority: 995`), binôme grand froid `243150` (`-30 °C`) et arrêt polaire `233150` (`-40 °C`).

```turtle
@prefix sh: <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix col: <https://w3id.org/collective/v1/> .
@prefix sigma: <https://w3id.org/collective/sigma/> .

sigma:HomeostasisLoadSheddingShape a sh:NodeShape ;
    sh:targetClass col:PodHomeostasisAndLoadSheddingStateMachineV50 ;
    sh:property [ sh:path col:commercialExportsShedBeforeCareOrRest ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:baselineSurvivalProtectedDuringShedding ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:invisibleCareMentalLoadCountedInDispersion ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:clinicalDiagnosisPublicExposureCount ; sh:datatype xsd:long ; sh:hasValue 0 ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:maxConcurrentContextSwitchesPerDay ; sh:datatype xsd:long ; sh:maxInclusive 3 ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:asyncDefaultResponseWindowSec ; sh:datatype xsd:long ; sh:minInclusive 86400 ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:wbgtHardStopThresholdMk ; sh:datatype xsd:long ; sh:maxInclusive 305150 ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:soloSubZeroExposureBanned ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] .
```
