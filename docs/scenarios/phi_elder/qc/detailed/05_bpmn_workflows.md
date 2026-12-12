# Module 05 : Flux BPMN 2.0 exécutables de Couche 4, Cascade d'adaptation à 3 niveaux & Montages trans-scénarios — Scénario Phi (`SCN-PHI-ELDER`)

* **Scénario :** Scénario Phi — Vieillissement digne, Sagesse émérite sans déclin & Sanctuaire de veille palliative non médiatisée (`SCN-PHI-ELDER`)
* **Index détaillé principal (`fr-ca`) :** [./README.md](./README.md)
* **Miroir anglais (`en-us`) :** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)
* **Édition Brésil (`pt-br`) :** [../../bra/detailed/05_bpmn_workflows.md](../../bra/detailed/05_bpmn_workflows.md)

---

## 1. Flux opérationnel des Domaines A & B & Machine à états `mmWave < 500 ms` / Veille palliative non médiatisée

Le diagramme d'états ci-dessous spécifie l'exécution couplée du **Domaine A (`PhiIntergenerationalCourtyardAndEmeritusNode`)** et du **Domaine B (`PhiUnmediatedHospiceAndMemorialGroveNode`)**, incluant le répartiteur de soins rotatifs `<= 2 000 bp`, le réflexe de chute radar `60 GHz mmWave` sans optique en `< 500 ms`, la régulation boréale hivernale et l'interrupteur physique en laiton du Sanctuaire de veille palliative :

```mermaid
stateDiagram-v2
    [*] --> VieEmeriteEtCourIntergenerationnelle
    state "Domaine A : PhiIntergenerationalCourtyardAndEmeritusNode" as DomainA {
        VieEmeriteEtCourIntergenerationnelle: Transition T4_Emeritus_Sage (wisdomDecayRateBp == 0, coerciveCommandRankBp == 0)\nLogement plain-pied (Plancher 295 150 mK, Silence 4 000 cB) + Cour Delta/Gamma/Lambda
        SoinsRotatifsEtBesoinsAveugles: Quarts de 30 min sur 5 a 10 voisins (singleCaregiverWeeklyLoadMaxBp <= 2000)\n+ Signal aveugle k >= 5 confort et mobilite (AnonymousElderCareAndMobilityAppetiteLeaseV50)
        VeilleRadarMmWaveSansOptique: Radar plafond 60 GHz mmWave FMCW en RAM volatile (opticalCameraAndContinuousMicCount == 0)\nVerification vocale douce fr-CA -> Si aucune reponse, alerte < 500 ms vers Scenario Chi
        VieEmeriteEtCourIntergenerationnelle --> SoinsRotatifsEtBesoinsAveugles
        SoinsRotatifsEtBesoinsAveugles --> VeilleRadarMmWaveSansOptique
    }

    state "Domaine B : PhiUnmediatedHospiceAndMemorialGroveNode" as DomainB {
        CosignatureDirectivesAnticipees: AdvanceDirectiveAndHospiceIntent signe en materiel (RLRQ c. S-32.0001 / art. 2166 C.c.Q.)\nMandataire choisi (Scenario Omicron) + Plan confort palliatif Scenario Chi et CLSC
        VeillePalliativeNonMediatisee: Interrupteur laiton active (unmediatedHospiceVigilLatchActive == true)\n0 bps telemetrie hors palliatif + Tampon calme No-Transit Scenario Beta + Confort Chi/Lambda
        TerramationBoiseMemoriel: Depart serein a domicile -> Linceul de lin Scenario Nu (0 mg formaldehyde)\nTerramation Boisé Memoriel Scenario Eta (>= 328 150 mK) + Memoire Iota & Wisdom_Anchor Omega
        CosignatureDirectivesAnticipees --> VeillePalliativeNonMediatisee
        VeillePalliativeNonMediatisee --> TerramationBoiseMemoriel
    }
```

---

## 2. Cascade d'adaptation BPMN 2.0 de Couche 4 à trois niveaux (Vérifiée sur `10 000` ticks Oasis)

Lorsque surviennent une vague de froid polaire (`-30 °C`), une panne de réseau externe de type verglas, l'indisponibilité d'un proche aidant ou une évolution clinique, `col-curationd` applique la **Cascade d'adaptation BPMN à 3 niveaux de Couche 4** :

| Niveau de cascade | Condition déclencheuse dans le Scénario Phi | Comportement d'adaptation déterministe en Couche 4 |
| :--- | :--- | :--- |
| **Niveau 1 : Mise à l'échelle automatique des paramètres SI** | Chute brusque de température hivernale ou épisode de verglas dans la cour, ou ralentissement de la vitesse de marche (`gait_velocity_mms`) après fatigue passagère. | Ajuste automatiquement la boucle hydronique du plancher à `295 150 mK` (`22,0 °C`) avec îlotage `< 16 ms` sur batterie isolée, prolonge les temporisations d'ouverture automatique des portes (`ms`) et calibre le seuil micro-Doppler du radar `60 GHz mmWave` en RAM volatile sans intervention humaine. |
| **Niveau 2 : Substitution gouvernée par sous-processus macro** | Un aidant de la cellule tombe malade ou approche `1 800 bp` (`18 %`) de charge hebdomadaire, ou un aîné passe du soutien de mobilité général aux soins palliatifs intensifs à domicile. | Substitue le sous-processus BPMN pré-ratifié : rééquilibre dynamiquement les quarts de 30 minutes vers des aidants accrédités de réserve $R_2$ (activation du congé-soin à double gel `Scénario Sigma` pour la famille proche) et dépêche l'équipe palliative (`Scénario Chi` / `CLSC`) et le matériel d'assistance (`Scénario Alpha`, `storageVolumeCm3`, `transportMassMg`). |
| **Niveau 3 : Blocage dur constitutionnel sur contrainte vraie** | Tentative de poser une caméra optique ou un microphone continu (`ERR_OPTICAL_ELDER_SURVEILLANCE_VETO`), d'assigner une charge aidant `> 2 000 bp` ou d'émettre des jetons de soin (`ERR_CAREGIVER_OVERLOAD_OR_TOKENIZATION_VETO`), de relier un signal aveugle de confort à une identité publique (`ERR_ELDER_DIAGNOSIS_ATTRIBUTION_BANNED`), ou d'employer du formaldéhyde (`ERR_TOXIC_EMBALMING_FORBIDDEN`). | **Blocage dur immédiat.** Le bus matériel rejette la transaction, maintient la télémétrie non palliative coupée et avise le Conseil des aînés et le Cercle d'éthique clinique. |

---

## 3. Diagramme de séquence des Montages trans-scénarios

### 3.1 Exécution couplée Montage 1 & Montage 2 (`IntergenerationalCourtyardAndEmeritusCareMontageV50` & `UnmediatedHospiceVigilToMemorialGroveMontageV50`)

```mermaid
sequenceDiagram
    participant XiAlphaNu as Scenarios Xi, Zeta, Alpha & Nu (Logements, Aides mobilite & Linceuls)
    participant DeltaKappa as Scenarios Delta, Kappa & Eta (Enfants, Apprentis & Bassin versant)
    participant PhiA as Scenario Phi Domaine A (PhiIntergenerationalCourtyardAndEmeritusNode)
    participant ChiOmicron as Scenarios Chi, Omicron & Sigma (Palliatif, Parente choisie & Conge-soin)
    participant PhiB as Scenario Phi Domaine B (PhiUnmediatedHospiceAndMemorialGroveNode)
    participant EtaIotaOmega as Scenarios Eta, Iota & Omega (Boise Memoriel, Papier 300 ans & Wisdom_Anchor)

    XiAlphaNu->>PhiA: 1. Livrer logement plain-pied 295 150 mK + barres appui & bottes orthopediques (storageVolumeCm3, transportMassMg)
    PhiA->>DeltaKappa: 2. T4_Emeritus_Sage (0 declin, 0 commande) forme apprentis (+3 500 bp) & livre LongHorizonMemoryConsultation 50 ans
    ChiOmicron->>PhiA: 3. Executer quarts <= 2 000 bp + repondre signaux aveugles k >= 5 (reflexe radar 60 GHz < 500 ms)
    ChiOmicron->>PhiB: 4. Cosigner AdvanceDirectiveAndHospiceIntent & basculer loquet laiton UnmediatedHospiceVigil (0 bps telemetrie)
    XiAlphaNu->>PhiB: 5. Fournir linceul de lin non blanchi Scenario Nu (0 mg formaldehyde, storageVolumeCm3, transportMassMg)
    PhiB->>EtaIotaOmega: 6. Terramation isolee (>= 328 150 mK) au Boise Memoriel d'erables Eta + memoire Iota & Wisdom_Anchor Omega
```

---

## 4. *Pierre de Foyer* (*Hearthstone*) : Directives anticipées, consentement d'histoire orale de deuxième couche et Cocon de Deuil de 40 jours (`PhiHearthstoneLivingWillAndBereavementProcess`)

Flux BPMN 2.0 exécutable pour ***Pierre de Foyer*** (*Hearthstone*, `LENS-PHI-HEARTHSTONE`, `/l6/phi/hearthstone`, `HearthstoneLivingWillBereavementAndMemorialMontageV50`) : gère les **Directives médicales anticipées (`RLRQ, c. S-32.0001`)**, le **Mandat de protection (`art. 2166 C.c.Q.`)**, les mandataires de parenté choisie (`Omicron`), la succession des animaux de compagnie, les histoires orales sous consentement de deuxième couche, le droit posthume à la destruction (effacement clé de poche $R_0$ + Pulpeur Aveugle non observé `< 60 s`) et le **Cocon de Deuil de 40 jours** en une signature (`0` jeton, `0` dette funéraire via `Coopérative funéraire du Grand Montréal` / `FCFQ`, `0 mg` de formaldéhyde) :

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  id="Defs_PhiHearthstoneLivingWillAndBereavementV50"
                  targetNamespace="https://w3id.org/collective/v1/phi">

  <bpmn:process id="PhiHearthstoneLivingWillAndBereavementProcess"
                name="Pierre de Foyer (Hearthstone) : Mandat de protection, Directives anticipees, consentement d'histoire orale de deuxieme couche, Cocon de Deuil de 40 jours et Boise Memoriel"
                isExecutable="true"
                col:zeroFloatVerified="true">

    <bpmn:startEvent id="Start_HearthstoneLivingWillOrPassing" name="Recevoir HearthstoneLivingWillAndBereavementCocoonIntent (/l6/phi/hearthstone, predatoryFuneralDebtBanned == true)" />

    <bpmn:serviceTask id="Task_VerifyOmicronProxiesAndCompanionSuccession" name="Verifier mandataires de parente choisie Omicron, Mandat de protection (art. 2166 C.c.Q.), Directives medicales anticipees (RLRQ, c. S-32.0001) et succession des animaux de compagnie (companionAnimalSuccessionDesignatedVerified == true)"
                      col:daemon="col-commonsd" />
    <bpmn:sequenceFlow id="Flow_HS01" sourceRef="Start_HearthstoneLivingWillOrPassing" targetRef="Task_VerifyOmicronProxiesAndCompanionSuccession" />

    <bpmn:parallelGateway id="Gateway_ForkBereavementAndPosthumousBranches" name="Bifurquer Cocon de Deuil de 40 jours, droit posthume a la destruction, consentement d'histoire orale et Boise Memoriel ecologique" />
    <bpmn:sequenceFlow id="Flow_HS02" sourceRef="Task_VerifyOmicronProxiesAndCompanionSuccession" targetRef="Gateway_ForkBereavementAndPosthumousBranches" />

    <bpmn:serviceTask id="Task_Activate40DayBereavementCocoon" name="Branche A (Cocon de Deuil de 40 jours = 3456000 s, 0 jeton) : Activer conge de deuil a double gel Scenario Sigma, repas reconfortants sur le porche Gamma et corvee d'entraide menagere/animaux"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_HS02_A" sourceRef="Gateway_ForkBereavementAndPosthumousBranches" targetRef="Task_Activate40DayBereavementCocoon" />

    <bpmn:serviceTask id="Task_HonorPosthumousDestroyAndSecondLayerConsent" name="Branche B (Volontes donnees et papier) : Executer effacement cle de poche R0 et Pulpeur Aveugle non observe &lt;60 s pour carnets prives ; filtrer histoires orales par consentement de deuxieme couche (Lambda/Iota)"
                      col:daemon="col-commonsd" />
    <bpmn:sequenceFlow id="Flow_HS02_B" sourceRef="Gateway_ForkBereavementAndPosthumousBranches" targetRef="Task_HonorPosthumousDestroyAndSecondLayerConsent" />

    <bpmn:serviceTask id="Task_UnmediatedVigilAndZeroFormaldehydeTerramation" name="Branche C (Retour digne FCFQ / Cooperative funeraire) : Tenir veille acoustique non mediatisee Lambda, preparer linceul de lin Nu et executer terramation ou inhumation ecologique 0 mg formaldehyde Mu/Eta plantant un arbre indigene memoriel"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_HS02_C" sourceRef="Gateway_ForkBereavementAndPosthumousBranches" targetRef="Task_UnmediatedVigilAndZeroFormaldehydeTerramation" />

    <bpmn:parallelGateway id="Gateway_JoinHearthstoneMontage" name="Converger soin du deuil, consentement posthume et continuite du Boise Memoriel ecologique" />
    <bpmn:sequenceFlow id="Flow_HS03_A" sourceRef="Task_Activate40DayBereavementCocoon" targetRef="Gateway_JoinHearthstoneMontage" />
    <bpmn:sequenceFlow id="Flow_HS03_B" sourceRef="Task_HonorPosthumousDestroyAndSecondLayerConsent" targetRef="Gateway_JoinHearthstoneMontage" />
    <bpmn:sequenceFlow id="Flow_HS03_C" sourceRef="Task_UnmediatedVigilAndZeroFormaldehydeTerramation" targetRef="Gateway_JoinHearthstoneMontage" />

    <bpmn:endEvent id="End_HearthstoneMemorialComplete" name="HearthstoneLivingWillBereavementAndMemorialMontageV50 acheve (0 dette funeraire FCFQ, animal en securite, arbre memoriel enracine)" />
    <bpmn:sequenceFlow id="Flow_HS04" sourceRef="Gateway_JoinHearthstoneMontage" targetRef="End_HearthstoneMemorialComplete" />
  </bpmn:process>
</bpmn:definitions>
```

---

## 5. BPMN 2.0 Exécutable — Dispersion des Soins, mmWave Zéro-Caméra & *Pierre de Foyer* `v3.5` (`PhiEmeritusCarePodAndHearthstoneMemorialProcess`)

Ce flux couple la dispersion rotative `<= 2 000 bp` et le radar de chute mmWave `60 GHz` (`<= 500 ms`, `0` caméra) du Domaine A à la veillée palliative non médiatisée, au Pulpeur Aveugle posthume, à la succession *Wildkin* et au Cocon de Deuil de 40 jours (`0` dette funéraire, `0 mg` formol) du Domaine B.

### 5.1 Topologie du Processus en Mermaid

```mermaid
flowchart LR
    S(["Debut : Cercle de Soins, Reflexe mmWave ou Evenement Pierre de Foyer"]) --> G1{"Branche Domaine"}
    G1 -->|"Domaine A Soins/Securite"| A1["Verifier 0 Camera, <= 500 ms mmWave & Proche Aidant <= 2000 bp"]
    A1 --> G2{"Charge Aidant <= 2000 bp?"}
    G2 -->|"Non (ELD-02)"| R1["Activer Conge Dual-Freeze Sigma & Reequilibrer sur >= 5 Intendants"]
    G2 -->|"Oui"| A2["Emettre EmeritusSagehoodAndCarePodAuditIntent"]
    R1 --> A2
    G1 -->|"Domaine B Palliatif/Pierre de Foyer"| B1["Engager Verrou Laiton Veillee & Honorer Mandat/DMA (ELD-03/04)"]
    B1 --> B2["Executer Pulpeur <= 60 s, Succession Wildkin & Cocon 40 Jours (ELD-05)"]
    B2 --> B3["Planter Bosquet Memoriel Eta Sans Formol & Emettre HearthstoneHospiceAndBereavementAuditIntent"]
    A2 --> E(["Fin : Entree de Dignite Ainee Verifiee au Grand Livre"])
    B3 --> E
```

### 5.2 BPMN 2.0 XML Exécutable (`col:zeroFloatVerified="true"`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions
    xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
    xmlns:xsi="http://www.w3.org/2001/XMLSchema-instance"
    xmlns:col="https://w3id.org/collective/v1/bpmn#"
    id="PhiEmeritusCarePodAndHearthstoneDefinitions"
    targetNamespace="https://w3id.org/collective/v1/phi#">

  <bpmn:process
      id="PhiEmeritusCarePodAndHearthstoneMemorialProcess"
      name="Processus Phi Cercle de Soins Emerite et Soins Palliatifs Pierre de Foyer"
      isExecutable="true"
      col:zeroFloatVerified="true"
      col:schemaVersion="v3.5">

    <bpmn:startEvent id="Start_PhiEvent" name="Audit Cercle de Soins, Alerte mmWave ou Evenement Pierre de Foyer">
      <bpmn:outgoing>Flow_StartToDomain</bpmn:outgoing>
    </bpmn:startEvent>

    <bpmn:exclusiveGateway id="Gw_PhiDomain" name="Domaine A Cercle/mmWave vs Domaine B Palliatif/Pierre de Foyer">
      <bpmn:incoming>Flow_StartToDomain</bpmn:incoming>
      <bpmn:outgoing>Flow_ToCarePod</bpmn:outgoing>
      <bpmn:outgoing>Flow_ToHospice</bpmn:outgoing>
    </bpmn:exclusiveGateway>

    <bpmn:serviceTask id="Task_CheckCamerasAndCareLoad" name="ELD-01 : Verifier 0 Camera Optique, &lt;= 500 ms mmWave et Part Proche Aidant">
      <bpmn:incoming>Flow_ToCarePod</bpmn:incoming>
      <bpmn:outgoing>Flow_CareLoadToGw</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:exclusiveGateway id="Gw_CareLoadCap" name="Part Individuelle Proche Aidant &lt;= 2000 bp?">
      <bpmn:incoming>Flow_CareLoadToGw</bpmn:incoming>
      <bpmn:outgoing>Flow_TriggerSigmaRespite</bpmn:outgoing>
      <bpmn:outgoing>Flow_CareLoadOk</bpmn:outgoing>
    </bpmn:exclusiveGateway>

    <bpmn:serviceTask id="Task_SigmaDualFreezeRebalance" name="ELD-02 : Activer Repit Dual-Freeze Sigma et Reequilibrer sur &gt;= 5 Intendants">
      <bpmn:incoming>Flow_TriggerSigmaRespite</bpmn:incoming>
      <bpmn:outgoing>Flow_RespiteToCareAudit</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_EmitCarePodAudit" name="Emettre EmeritusSagehoodAndCarePodAuditIntent (wisdomDecayRateBp=0, coerciveCommandRankBp=0)">
      <bpmn:incoming>Flow_CareLoadOk</bpmn:incoming>
      <bpmn:incoming>Flow_RespiteToCareAudit</bpmn:incoming>
      <bpmn:outgoing>Flow_DomainADone</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_ActivateUnmediatedHospice" name="ELD-03/04 : Engager Verrou Laiton Veillee et Honorer Mandat/DMA Proches Choisis">
      <bpmn:incoming>Flow_ToHospice</bpmn:incoming>
      <bpmn:outgoing>Flow_HospiceToMemorial</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_ExecuteHearthstoneCocoon" name="ELD-05 : Executer Pulpeur, Succession Wildkin, Cocon 40 j et Emettre HearthstoneHospiceAndBereavementAuditIntent">
      <bpmn:incoming>Flow_HospiceToMemorial</bpmn:incoming>
      <bpmn:outgoing>Flow_DomainBDone</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:endEvent id="End_PhiVerified" name="Entree Dignite Ainee et Memorial Verifiee au Grand Livre">
      <bpmn:incoming>Flow_DomainADone</bpmn:incoming>
      <bpmn:incoming>Flow_DomainBDone</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:sequenceFlow id="Flow_StartToDomain" sourceRef="Start_PhiEvent" targetRef="Gw_PhiDomain"/>
    <bpmn:sequenceFlow id="Flow_ToCarePod" sourceRef="Gw_PhiDomain" targetRef="Task_CheckCamerasAndCareLoad"/>
    <bpmn:sequenceFlow id="Flow_ToHospice" sourceRef="Gw_PhiDomain" targetRef="Task_ActivateUnmediatedHospice"/>
    <bpmn:sequenceFlow id="Flow_CareLoadToGw" sourceRef="Task_CheckCamerasAndCareLoad" targetRef="Gw_CareLoadCap"/>
    <bpmn:sequenceFlow id="Flow_TriggerSigmaRespite" sourceRef="Gw_CareLoadCap" targetRef="Task_SigmaDualFreezeRebalance">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">singleCaregiverMaxLoadShareBp &gt; 2000 || carePodActiveStewardCount &lt; 5</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_CareLoadOk" sourceRef="Gw_CareLoadCap" targetRef="Task_EmitCarePodAudit">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">singleCaregiverMaxLoadShareBp &lt;= 2000 &amp;&amp; carePodActiveStewardCount &gt;= 5 &amp;&amp; opticalCameraAndContinuousMicCount == 0</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_RespiteToCareAudit" sourceRef="Task_SigmaDualFreezeRebalance" targetRef="Task_EmitCarePodAudit"/>
    <bpmn:sequenceFlow id="Flow_DomainADone" sourceRef="Task_EmitCarePodAudit" targetRef="End_PhiVerified"/>
    <bpmn:sequenceFlow id="Flow_HospiceToMemorial" sourceRef="Task_ActivateUnmediatedHospice" targetRef="Task_ExecuteHearthstoneCocoon">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">unmediatedHospiceVigilLatchActive == true &amp;&amp; formaldehydeAndToxicEmbalmingMg == 0 &amp;&amp; predatoryFuneralDebtBanned == true</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_DomainBDone" sourceRef="Task_ExecuteHearthstoneCocoon" targetRef="End_PhiVerified"/>
  </bpmn:process>
</bpmn:definitions>
```
