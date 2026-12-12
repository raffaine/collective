# Module 05 : Flux exécutables BPMN 2.0 — Cycle de vie du nœud, Montage 90 jours & Sauvegarde de halte-garderie (`SCN-DELTA-CHILD`)

* **Scénario :** Scénario Delta — Sanctuaire périnatal, Cocons post-partum & Haltes-garderies coopératives (`SCN-DELTA-CHILD`, Montréal / Québec `fr-ca`)
* **Index parent :** [qc/detailed/README.md](./README.md) · [README principal (fr-ca)](../README.md)

---

## 1. Flux 1 : Cycle de vie autopoïétique du nœud (`DeltaAutopoieticLifecycleProcess`)

Orchestre la **Genèse (`NodeGenesisIntent`)**, l'**Évolution à 3 axes (`NodeEvolutionIntent`)** et le **Déclassement propre en 6 portes (`NodeDecommissionIntent`)** sur les deux domaines couplés (`DeltaPerinatalCocoonNode` + `DeltaChildcarePodNode`), incluant l'îlotage hivernal `< 16 ms` (`Hydro-Québec` / `CSA C22.2` / batteries Sodium-ion `-20 °C`).

```mermaid
flowchart TD
    Start(["Déclencheur de genèse :<br/>Voie A (LOCAL_MESH_SEED) ou<br/>Voie B (LEGACY_BEACON_BOOTSTRAP)"])
    P1["1. Amorçage cryptographique & souverain<br/>Émettre did:collective:node:delta-perinatal-cocoon & delta-childcare-pod<br/>Figer @context hors ligne urn:cid:bafkreidelta33contextqc50"]
    P2["2. Vérification sans caméra & verrous thermodynamiques<br/>Valider opticalAndAudioSensorsPermitted == false<br/>Verrouiller mitigeurs <= 311 150 mK ; calibrer Holder 335 650 mK"]
    P3["3. Liaison des pairs & activation Voie 4 R0_GUEST<br/>Lier Gamma, Beta, Nu, Sigma, Omicron, Phi, Chi<br/>Activer AnonymousPerinatalSanctuaryPassV50 (0 BCC, 0 CAD)"]
    Active["EXPLOITATION COUPLÉE ACTIVE<br/>Domaine A : Cocons 90 jours, Banque de lait & Boucle couches 71 C<br/>Domaine B : Halte 2 adultes (somme w_i <= 40 000 * N_adults, <= 4 000 cB)"]
    EvoGate{"Évolution trimestrielle ou<br/>Rétrofit Stade II ?"}
    Evo["Exécuter NodeEvolutionIntent<br/>Canari Oasis 10 000 ticks (Couche 1b, 0x01)<br/>Rétrofits RISC-V ouverts Holder/Ozone (D_t -> 0 bp)"]
    DecomGate{"Déclassement ou<br/>CELLULAR_NODE_MERGER ?"}
    G1["Portes 1 & 2 : Relais cocons 90 jours & cohortes actives<br/>Doter pasteurisateurs, congélateurs & berços Kigumi à paire Delta / FUS"]
    G3["Portes 3-6 : Archiver preuves thermiques & exporter BBS+<br/>Régler L3 à 0 BCC, libérer bail 950 & zéroïser clés (< 100 ms)"]
    End(["Déclassé / Fusionné proprement"])

    Start --> P1 --> P2 --> P3 --> Active
    Active --> EvoGate
    EvoGate -- "Oui" --> Evo --> Active
    EvoGate -- "Non" --> DecomGate
    DecomGate -- "Non" --> Active
    DecomGate -- "Oui" --> G1 --> G3 --> End
```

---

## 2. Flux 2 : Montage Cocon post-partum de 90 jours en une signature, Banque de lait & Boucle couches à `71,0 °C` (`DeltaPerinatalCocoonMontageProcess`)

Compile un unique appui parental (`PostpartumCocoonIntent` / `PostpartumCocoonMontageV50`, `cocoonDurationS: 7776000`) ou un accueil de crise **Voie 4 (`AnonymousPerinatalSanctuaryPassV50`)** en graphe synchronisé sur 90 jours :

```mermaid
sequenceDiagram
    autonumber
    participant Parent as Parent enceinte / post-partum (ou Hôte Voie 4)
    participant DeltaA as Domaine A : DeltaPerinatalCocoonNode
    participant Sigma as Scénario Sigma (Homéostasie somatique)
    participant Gamma as Scénario Gamma (Foyer nourricier)
    participant Beta as Scénario Beta (Triporteur d'hiver)
    participant Nu as Scénario Nu (Communs textiles)

    Parent->>DeltaA: 1. Effleurement unique : PostpartumCocoonIntent (7 776 000 s / 90 j) ou R0_GUEST
    DeltaA->>Sigma: 2. Activer Congé de soin à double gel (dot(R)_i = 0, 100 % B_baseline)
    DeltaA->>Gamma: 3. Planifier 90 boîtes à lunch chaudes (Dépôt galerie silencieux <= 3 500 cB)
    DeltaA->>Nu: 4. Allouer trousse coton bio & lainages (NEWBORN_0_3M -> INFANT_3_6M)
    loop Tous les 3,5 jours (26 tournées sur 90 jours)
        DeltaA->>DeltaA: 5. Désinfecter couches (>= 344 150 mK / 71,0 C + Ozone aquatique)
        DeltaA->>DeltaA: 6. Pasteuriser lait humain (Holder 335 650 mK / 62,5 C x 1 800 s)
        DeltaA->>Beta: 7. Préparer bacs Euro isolés (38 400 cm3, 12 500 000 mg)
        Beta->>Parent: 8. Échange silencieux sur galerie (Propre contre bac scellé)
    end
```

### Fragment BPMN 2.0 exécutable (`DeltaPerinatalCocoonMontageProcess`)
```xml
<bpmn:process xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL" xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="DeltaPerinatalCocoonMontageProcess" isExecutable="true" col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_OneSignCocoon" name="PostpartumCocoonIntent ou Voie 4 R0_GUEST signé"/>
  <bpmn:parallelGateway id="Fork_5ScenarioMontage" name="Déploiement PostpartumCocoonMontageV50"/>

  <bpmn:serviceTask id="Task_SigmaDualFreeze" name="Scénario Sigma : Activer Congé de soin 7 776 000 s"/>
  <bpmn:serviceTask id="Task_GammaDailyTiffins" name="Scénario Gamma : Planifier 90 boîtes à lunch chaudes (&lt;= 3 500 cB)"/>
  <bpmn:serviceTask id="Task_DeltaDiaperAndMilkLoop" name="Domaine A : Boucle ozone 344 150 mK &amp; Holder 335 650 mK x 1 800 s"/>
  <bpmn:serviceTask id="Task_BetaPorchMilkRun" name="Scénario Beta : Tournée hivernale bacs Euro (38 400 cm3, 12 500 000 mg)"/>
  <bpmn:serviceTask id="Task_NuProgressiveLayette" name="Scénario Nu : Ajuster trousseau coton bio et laine"/>

  <bpmn:parallelGateway id="Join_CocoonActive" name="Cocon post-partum de 90 jours synchronisé"/>
  <bpmn:endEvent id="End_CocoonComplete" name="Transition quatrième trimestre terminée (domesticCareTokenMinting == 0)"/>

  <bpmn:sequenceFlow id="f1" sourceRef="Start_OneSignCocoon" targetRef="Fork_5ScenarioMontage"/>
  <bpmn:sequenceFlow id="f2" sourceRef="Fork_5ScenarioMontage" targetRef="Task_SigmaDualFreeze"/>
  <bpmn:sequenceFlow id="f3" sourceRef="Fork_5ScenarioMontage" targetRef="Task_GammaDailyTiffins"/>
  <bpmn:sequenceFlow id="f4" sourceRef="Fork_5ScenarioMontage" targetRef="Task_DeltaDiaperAndMilkLoop"/>
  <bpmn:sequenceFlow id="f5" sourceRef="Fork_5ScenarioMontage" targetRef="Task_BetaPorchMilkRun"/>
  <bpmn:sequenceFlow id="f6" sourceRef="Fork_5ScenarioMontage" targetRef="Task_NuProgressiveLayette"/>
  <bpmn:sequenceFlow id="f7" sourceRef="Task_SigmaDualFreeze" targetRef="Join_CocoonActive"/>
  <bpmn:sequenceFlow id="f8" sourceRef="Task_GammaDailyTiffins" targetRef="Join_CocoonActive"/>
  <bpmn:sequenceFlow id="f9" sourceRef="Task_DeltaDiaperAndMilkLoop" targetRef="Join_CocoonActive"/>
  <bpmn:sequenceFlow id="f10" sourceRef="Task_BetaPorchMilkRun" targetRef="Join_CocoonActive"/>
  <bpmn:sequenceFlow id="f11" sourceRef="Task_NuProgressiveLayette" targetRef="Join_CocoonActive"/>
  <bpmn:sequenceFlow id="f12" sourceRef="Join_CocoonActive" targetRef="End_CocoonComplete"/>
</bpmn:process>
```

---

## 3. Flux 3 : Halte-garderie coprésente à deux adultes, Ratio pondéré & Cueillette cryptographique `Omicron` (`DeltaChildcarePodSafeguardingProcess`)

Impose le plancher deux adultes (`N_adults >= 2`), la capacité pondérée (`somme w_i <= 40 000 * N_adults`), la butée anti-brûlure (`<= 311 150 mK`), le bouclier de sieste priorité `950` (`<= 4 000 cB`) et la cueillette à deux jetons :

```mermaid
flowchart TD
    Open(["Ouverture matinale :<br/>Deux gardiens TIER_2+ balaient BBS+ sur l'ardoise double NFC"])
    Audit["1. Audit matériel & thermodynamique<br/>opticalAndAudioSensorsPermitted == false<br/>antiScaldTapWaterMaxMk <= 311 150 mK (38,0 C) | CO2 <= 800 ppm"]
    CheckIn["2. Enregistrement pondéré par âge (CarePodSessionIntent)<br/>Nourrisson = 20 000 bp | Trottineur = 10 000 bp | Préscolaire = 5 000 bp<br/>Vérifier somme w_i <= 40 000 * N_adults"]
    RatioGate{"Ratio ou plancher<br/>2 adultes violé ?"}
    HardBlock["Blocage dur Niveau 3 & Avertisseur de relève<br/>Sonner relève -> Appeler suppléant (< 60 s)<br/>Afficher Diff sémantique L6 sur l'ardoise e-ink"]
    Nap["3. Bouclier acoustique de sieste (12 h 30 - 14 h 30)<br/>Diffuser signal Voie rapide 950 (<= 4 000 cB / 40 dBA)<br/>Moduler ateliers Alpha & quais Beta adjacents"]
    Pickup["4. Cueillette cryptographique à deux jetons<br/>Bracelet passif NFC enfant + Jeton OmicronKinPickupCapabilityV50 adulte"]
    PickupGate{"Jeton adulte dans<br/>l'anneau Omicron ?"}
    Unlock["Déverrouiller gâche magnétique & décrémenter weightedChildLoadBp"]
    Deny["Maintenir porte verrouillée & alerter les deux gardiens"]

    Open --> Audit --> CheckIn --> RatioGate
    RatioGate -- "Violé" --> HardBlock --> CheckIn
    RatioGate -- "Valide (N_adults >= 2)" --> Nap --> Pickup --> PickupGate
    PickupGate -- "Autorisé" --> Unlock
    PickupGate -- "Non autorisé" --> Deny
```

---

## 4. Flux 4 : Libération du soin spontané (`TrustedCareRovingPodV50`) & Montage de graduation souveraine (`Delta -> Omicron -> Kappa -> Tau`)

```mermaid
flowchart TD
    subgraph SpontaneousCare["A. Soin spontané & imprévu (TrustedCareRovingPodV50)"]
        SC_Start(["Parent émet SpontaneousCareLiberationIntent<br/>(careReasonDisclosureRequired == false, 0 BCC)"])
        SC_Mode{"Choisir mode sans caméra<br/>haute confiance"}
        SC_ModeA["Mode A : TWILIGHT_POD_HEARTH<br/>Veillée pyjama & contes @ Halte-garderie<br/>2 gardiens + Aîné Phi + Soupe chaude Gamma"]
        SC_ModeB["Mode B : TWO_STEWARD_HOME_VISIT<br/>Duo coprésent de 2 gardiens BBS+ (ou parenté Omicron)<br/>Double tap NFC sur le seuil (minVettedAdultsPresent >= 2)"]
        SC_Free["Parents libres (Concert Lambda / Sortie Beta / Repos)<br/>Zéro caméra espionne | domesticCareTokenMinting == 0"]
        SC_Start --> SC_Mode
        SC_Mode -- "Veillée halte" --> SC_ModeA --> SC_Free
        SC_Mode -- "Visite duo maison" --> SC_ModeB --> SC_Free
    end

    subgraph GraduationMontage["B. Graduation en 4 stades (ChildSovereigntyGraduationMontageV50)"]
        G_S1["Stade I (0-5 ans) : STAGE_1_DELTA_PLAY_POD<br/>Sanctuaire sans caméra (20 000 -> 10 000 -> 5 000 bp)"]
        G_S2["Stade II (5-10 ans) : STAGE_2_OMICRON_KIN_RING<br/>Anneau élargi de parenté choisie & libre passage de ruelle verte"]
        G_S3["Stade III (7-15 ans) : STAGE_3_KAPPA_CURIOSITY_GUILD<br/>Guildes polytechniques & portefeuille BBS+ (Alpha, Eta, Gamma, Lambda)"]
        G_S4["Stade IV (Majorité) : STAGE_4_TAU_SOVEREIGN_AGENT<br/>1. Mise à zéro < 100 ms des jetons d'enfance (Tabula Rasa)<br/>2. DID Ed25519 Tau + Base L3 BCC + Voix V_i(t) = 1 + R_i(t)"]
        G_S1 --> G_S2 --> G_S3 --> G_S4
    end
```

### Fragment BPMN 2.0 exécutable (`DeltaChildSovereigntyGraduationAndSpontaneousCareProcess`)
```xml
<bpmn:process xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL" xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="DeltaChildSovereigntyGraduationAndSpontaneousCareProcess" isExecutable="true" col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_ChildMilestoneOrSpontaneousCare" name="SpontaneousCareLiberationIntent ou ChildAutonomyGraduationIntent signé"/>
  <bpmn:serviceTask id="Task_VerifyTwoAdultSpontaneousCare" name="TrustedCareRovingPodV50 : Déployer TWILIGHT_POD_HEARTH ou TWO_STEWARD_HOME_VISIT (N_adults &gt;= 2, 0 BCC)"/>
  <bpmn:serviceTask id="Task_Stage2OmicronKinExpansion" name="Stade II (Scénario Omicron) : Élargir l'anneau de parenté de libre passage"/>
  <bpmn:serviceTask id="Task_Stage3KappaCuriosityGuild" name="Stade III (Scénario Kappa) : Lier guildes de curiosité &amp; portefeuille BBS+"/>
  <bpmn:serviceTask id="Task_Stage4TauTabulaRasaGraduation" name="Stade IV (Scénario Tau) : Zéroïser jetons d'enfance (ephemeralChildhoodHistoryZeroized == true) &amp; émettre DID souverain"/>
  <bpmn:endEvent id="End_SovereignCommunityAgent" name="Agent communautaire souverain gradué (V_i(t) = 1 + R_i(t))"/>
</bpmn:process>
```

---

## 5. *Éclaireur* (*Wayfinder*) : Agence jeunesse, pacte domestique anti-autoritaire &amp; souveraineté graduée (`DeltaWayfinderYouthAgencyAndGraduatedSovereigntyProcess`)

```xml
<bpmn:process xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL" xmlns:col="https://schema.collective.org/v5/" id="DeltaWayfinderYouthAgencyAndGraduatedSovereigntyProcess" name="Éclaireur (Wayfinder) : Agence jeunesse, entente domestique participative &amp; souveraineté graduée (7-18 ans)" isExecutable="true" col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_WayfinderYouthAgency" name="YouthAgencyAndGraduatedSovereigntyIntent signé dans Éclaireur (LENS-DELTA-WAYFINDER)"/>
  <bpmn:serviceTask id="Task_EnforceAntiPunitiveLocks" name="Imposer coerciveAccessRevocationForbidden==true, childBehaviorPointScoringForbidden==true, gpsContinuousAnkleTrackingForbidden==true &amp; antiDopamineOfflineFirstTechVerified==true"/>
  <bpmn:serviceTask id="Task_CoAuthorGrowthAndHouseholdCovenant" name="Coécrire quêtes jeunesse (Iota Tuteur Socratique + Kappa Sceau de Guilde + Beta Arpenteur) &amp; entente domestique participative (Omicron + Gamma + Alpha, 0 BCC)"/>
  <bpmn:exclusiveGateway id="Gw_HouseholdStressOrFriction" name="Signal de friction domestique, épuisement parental ou violence verbale/psychologique ?"/>
  <bpmn:serviceTask id="Task_ParentPauseAndYouthConfidant" name="Activer soupape Pause adulte Sigma/Delta OU canal confidentiel jeunesse Omicron/Psi &amp; cercle réparateur familial (Zéro cri ni punition)"/>
  <bpmn:serviceTask id="Task_EnforceGraduatedAutonomyAndPortfolio" name="Garantir vie privée R0 développementale (12-17 ans), voix civique jeunesse, plafond &lt;= 28800 s/sem &amp; portefeuille scolaire défensif minimal (LIP/DEM)"/>
  <bpmn:serviceTask id="Task_TabulaRasaMajorityZeroization" name="Exécuter zéroïsation Tabula Rasa &lt; 100 ms des jetons d'enfance à la majorité &amp; graduer vers agent souverain Scénario Tau"/>
  <bpmn:endEvent id="End_WayfinderYouthAgency" name="Agence jeunesse digne &amp; harmonie familiale anti-autoritaire actives"/>
  <bpmn:sequenceFlow id="Flow_WF_1" sourceRef="Start_WayfinderYouthAgency" targetRef="Task_EnforceAntiPunitiveLocks"/>
  <bpmn:sequenceFlow id="Flow_WF_2" sourceRef="Task_EnforceAntiPunitiveLocks" targetRef="Task_CoAuthorGrowthAndHouseholdCovenant"/>
  <bpmn:sequenceFlow id="Flow_WF_3" sourceRef="Task_CoAuthorGrowthAndHouseholdCovenant" targetRef="Gw_HouseholdStressOrFriction"/>
  <bpmn:sequenceFlow id="Flow_WF_4a" sourceRef="Gw_HouseholdStressOrFriction" targetRef="Task_ParentPauseAndYouthConfidant"/>
  <bpmn:sequenceFlow id="Flow_WF_4b" sourceRef="Task_ParentPauseAndYouthConfidant" targetRef="Task_EnforceGraduatedAutonomyAndPortfolio"/>
  <bpmn:sequenceFlow id="Flow_WF_5" sourceRef="Gw_HouseholdStressOrFriction" targetRef="Task_EnforceGraduatedAutonomyAndPortfolio"/>
  <bpmn:sequenceFlow id="Flow_WF_6" sourceRef="Task_EnforceGraduatedAutonomyAndPortfolio" targetRef="Task_TabulaRasaMajorityZeroization"/>
  <bpmn:sequenceFlow id="Flow_WF_7" sourceRef="Task_TabulaRasaMajorityZeroization" targetRef="End_WayfinderYouthAgency"/>
</bpmn:process>
```


---

## 6. Boucle exécutable complète périnatalité, halte-garderie et *Éclaireur* `v3.5` (`DeltaPerinatalPodAndWayfinderLoopProcess`)

Le flux `v3.5` réunit les vérifications de pasteurisation Holder et chaîne du froid du lait maternel donné, la présence NFC de deux adultes, les ratios pondérés nourrissons/tout-petits, le bouclier acoustique de sieste Priorité `950` et les ententes anti-autoritaires *Éclaireur* dans un unique processus BPMN 2.0 déterministe sans virgule flottante exécuté strictement sur le tableau sans caméra de la pouponnière.

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  targetNamespace="https://w3id.org/collective/v1/delta">
  <bpmn:process id="DeltaPerinatalPodAndWayfinderLoopProcess" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_NurseryBoardTick" name="Badgage NFC Double, Lot Lait Holder, Sieste ou Declencheur Eclaireur" />

    <bpmn:serviceTask id="Task_ValidateDeltaShacl" name="Valider delta:PerinatalChildcareAndWayfinderShape (surveillanceCamerasBanned==true, domesticCareTokenMinting==0)" />
    <bpmn:exclusiveGateway id="Gate_AntiSurveillanceValid" name="Verrous Zero-Camera, Zero-Jeton et Anti-Autoritaires Conformes?" />
    <bpmn:endEvent id="End_HaltChildSafetyViolation" name="Arret: SCHEMA_VIOLATION_CHILD_SAFETY_OR_SURVEILLANCE" />

    <bpmn:serviceTask id="Task_VerifyTwoAdultsAndRatios" name="Verifier N_adults &gt;= 2 NFC et Charge Ponderee &lt;= N_adults * 10000 bp (Priorite 950 &lt;= 4000 cB)" />
    <bpmn:exclusiveGateway id="Gate_PodRatiosNominal" name="Plancher Deux Adultes et Ratios Ponderes Nominaux?" />
    <bpmn:serviceTask id="Task_HoldOpenSightlineAndPingStandby" name="Maintenir Cour Vue Degagee et Appeler Releve (CHLD-01)" />

    <bpmn:serviceTask id="Task_AuditHolderMilkAndFreezer" name="Verifier Maintien Holder (&gt;= 335650 mK x &gt;= 1800 s) et Congelateur [253150, 255150] mK" />
    <bpmn:exclusiveGateway id="Gate_MilkColdChainValid" name="Maintien Thermique Lait et Congelateur Nominaux?" />
    <bpmn:serviceTask id="Task_QuarantineMilkBatchAndRefill" name="Mettre en Quarantaine (SCHEMA_VIOLATION_MILK_COLDCHAIN_OR_COCOON) et Demander Reserve Pair (CHLD-02)" />

    <bpmn:serviceTask id="Task_PublishNurseryBoardStatus" name="Publier Intentions au Grand Livre Thermodynamique et sur /l6/delta/nursery-wayfinder-board (domesticCareTokenMinting == 0)" />
    <bpmn:endEvent id="End_DeltaLoopComplete" name="Cycle Sanctuaire Perinatal, Halte Sans Camera et Eclaireur Verifie" />

    <bpmn:sequenceFlow id="Flow_1" sourceRef="Start_NurseryBoardTick" targetRef="Task_ValidateDeltaShacl" />
    <bpmn:sequenceFlow id="Flow_2" sourceRef="Task_ValidateDeltaShacl" targetRef="Gate_AntiSurveillanceValid" />
    <bpmn:sequenceFlow id="Flow_3_Fail" sourceRef="Gate_AntiSurveillanceValid" targetRef="End_HaltChildSafetyViolation" name="Infraction Surveillance ou Coercition" />
    <bpmn:sequenceFlow id="Flow_3_Pass" sourceRef="Gate_AntiSurveillanceValid" targetRef="Task_VerifyTwoAdultsAndRatios" name="Verrous Constitutionnels Conformes" />
    <bpmn:sequenceFlow id="Flow_4" sourceRef="Task_VerifyTwoAdultsAndRatios" targetRef="Gate_PodRatiosNominal" />
    <bpmn:sequenceFlow id="Flow_5_Hold" sourceRef="Gate_PodRatiosNominal" targetRef="Task_HoldOpenSightlineAndPingStandby" name="Releve Requise" />
    <bpmn:sequenceFlow id="Flow_5_Ok" sourceRef="Gate_PodRatiosNominal" targetRef="Task_AuditHolderMilkAndFreezer" name="Deux Adultes Verifies" />
    <bpmn:sequenceFlow id="Flow_6" sourceRef="Task_HoldOpenSightlineAndPingStandby" targetRef="Task_AuditHolderMilkAndFreezer" />
    <bpmn:sequenceFlow id="Flow_7" sourceRef="Task_AuditHolderMilkAndFreezer" targetRef="Gate_MilkColdChainValid" />
    <bpmn:sequenceFlow id="Flow_8_Quar" sourceRef="Gate_MilkColdChainValid" targetRef="Task_QuarantineMilkBatchAndRefill" name="Derive Thermique" />
    <bpmn:sequenceFlow id="Flow_8_Ok" sourceRef="Gate_MilkColdChainValid" targetRef="Task_PublishNurseryBoardStatus" name="Fenetre Thermique Conforme" />
    <bpmn:sequenceFlow id="Flow_9" sourceRef="Task_QuarantineMilkBatchAndRefill" targetRef="Task_PublishNurseryBoardStatus" />
    <bpmn:sequenceFlow id="Flow_10" sourceRef="Task_PublishNurseryBoardStatus" targetRef="End_DeltaLoopComplete" />
  </bpmn:process>
</bpmn:definitions>
```
