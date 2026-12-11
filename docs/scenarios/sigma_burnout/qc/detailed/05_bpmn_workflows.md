# 05 — Flux de travail déterministes BPMN 2.0 en Couche 4 (`col-execd` et `col-swarmd`) (`SCN-SIGMA-BURNOUT`)

* **Index du répertoire :** [README.md](./README.md) | **Parent conceptuel :** [../README.md](../README.md)
* **Version anglaise :** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md) | **Édition Brésil (`pt-br`) :** [../../bra/detailed/05_bpmn_workflows.md](../../bra/detailed/05_bpmn_workflows.md)

---

## 1. Flux 1 : Co-genèse homéostatique Jour 0 et boucle repos / automatisation (`wf_sigma_node_genesis_v32.bpmn`)

### 1.1 Topologie de machine d'états (Co-genèse $\to$ Bouclier `< 50 ms` $\to$ Anti-martyre et automatisation)

```mermaid
flowchart TD
    Start(["1. Co-genèse Jour 0 (SigmaNodeGenesisIntent)\nAux côtés du Scénario Zéro / Scénario Tau"]) --> G1["2. Lier loquets physiques en bois et laiton\n(GPIO reed-switch -> <= 3 800 cB / 300 cB)"]
    G1 --> G2["3. Initialiser files pull-only, corvées 0-jeton\n(domesticCareTokenMinting == 0) et minuteries de maintien"]
    G2 --> G3["4. Armer chien de garde anti-martyre col-kmsd\n(singleStewardMaxConcentrationBp <= 4 000 bp, k >= 3)"]
    G3 --> Active(["Système immunitaire somatique Sigma ACTIF"])

    Active --> Event{"Déclencheur homéostatique ?"}
    Event -->|"Loquet fermé\nou 1 toucher RestIntent"| R1["< 50 ms : Projeter 1 bit STEWARD_UNAVAILABLE_RESTING,\ncouper alertes non vitales, remettre tâches (Delta R_i = 0)"]
    Event -->|"CareLeaveDeclarationIntent"| C1["Activer double gel dans col-kmsd :\ndR_i/dt = 0 & pause horloges Kappa ; garder B_baseline = 10 000 bp"]
    Event -->|"Charge gardien > 4 000 bp"| M1["Émettre AntiMartyrdomReliefBeacon :\nConvoquer essaim relève Pi et ouvrir bourses Kappa"]
    Event -->|"Tâche >= 3 UNCLAIM_GUILT_FREE\nou panne machine Stade I"| D1["Décompiler vers carte Diff sémantique L6 :\nCompiler DrudgeryAutomationQuestIntent pour Alpha/Zéro"]
```

### 1.2 Définition XML BPMN 2.0 exécutable (`wf_sigma_node_genesis_v32.bpmn`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_SigmaNodeGenesisV32"
                  targetNamespace="https://w3id.org/collective/v1/sigma/workflows">

  <bpmn:process id="wf_sigma_node_genesis_v32" name="Scenario Sigma Co-genese Homeostatique Jour 0 et Boucle Repos" isExecutable="true" col:zeroFloatVerified="true">

    <bpmn:startEvent id="Start_SigmaGenesis" name="SigmaNodeGenesisIntent ratifiee">
      <bpmn:outgoing>Flow_ToLatchBind</bpmn:outgoing>
    </bpmn:startEvent>

    <bpmn:serviceTask id="Task_BindSanctuaryLatches" name="Lier loquets reed-switch a EnvelopingBoundaryLeaseV50 (3800 cB / 300 cB)"
                      col:wasmModule="cid:sha256:wasm_sigma_bind_latches_v32"
                      col:maxRamMib="64">
      <bpmn:incoming>Flow_ToLatchBind</bpmn:incoming>
      <bpmn:outgoing>Flow_ToPullQueues</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_InitZeroTokenWorkBees" name="Initialiser files pull-only, minuteries autonomiques et corvees rotatives 0-jeton"
                      col:wasmModule="cid:sha256:wasm_sigma_init_workbees_v32">
      <bpmn:incoming>Flow_ToPullQueues</bpmn:incoming>
      <bpmn:outgoing>Flow_ToWatchdog</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_ArmAntiMartyrdomBreaker" name="Armer disjoncteur anti-martyre 4000 bp et decompilateur 3 retraits dans col-kmsd"
                      col:wasmModule="cid:sha256:wasm_sigma_arm_watchdog_v32">
      <bpmn:incoming>Flow_ToWatchdog</bpmn:incoming>
      <bpmn:outgoing>Flow_ToReady</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:endEvent id="End_SigmaActive" name="Homeostasie somatique active">
      <bpmn:incoming>Flow_ToReady</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:sequenceFlow id="Flow_ToLatchBind" sourceRef="Start_SigmaGenesis" targetRef="Task_BindSanctuaryLatches"/>
    <bpmn:sequenceFlow id="Flow_ToPullQueues" sourceRef="Task_BindSanctuaryLatches" targetRef="Task_InitZeroTokenWorkBees"/>
    <bpmn:sequenceFlow id="Flow_ToWatchdog" sourceRef="Task_InitZeroTokenWorkBees" targetRef="Task_ArmAntiMartyrdomBreaker"/>
    <bpmn:sequenceFlow id="Flow_ToReady" sourceRef="Task_ArmAntiMartyrdomBreaker" targetRef="End_SigmaActive"/>
  </bpmn:process>
</bpmn:definitions>
```

---

## 2. Flux 2 : Évolution cadencée anti-épuisement (`wf_sigma_node_evolution_v32.bpmn`)

```mermaid
flowchart TD
    E1(["1. Déclencheur : Coupure L7 proposée (Delta D_t < 0),\ncroissance (Delta N_p) ou passage Stade I->II/III"]) --> E2["2. Calculer aptitude homéostatique F_sigma (bp)\n& appliquer cascade L4 à 3 niveaux"]
    E2 --> E3["3. Exécuter canari Oasis SITL 10 000 ticks (0x01)\nSimulant retraits de repos, congés maladie et pointe d'hiver"]
    E3 --> PacingGate{"Heures/semaine <= 15,0 h\n& Part max <= 4 000 bp\n& F_sigma >= 8 000 bp ?"}
    PacingGate -->|"NON (Risque de burnout !)"| HardBlock["Blocage dur Niveau 3 & Diff sémantique L6 :\nReporter coupure L7 jusqu'à automatisation Alpha ou apprentis Kappa"]
    PacingGate -->|"OUI (Porte cadence réussie)"| Ratify["4. Ratifier sous V_i(t) = 1 + R_i(t),\ndéployer échanges préventifs et couper dépendance L7"]
    Ratify --> Done(["Nœud évolué avec Libération Zéro-Stat (F_sigma accrue, D_t réduite)"])
```

---

## 3. Flux 3 : Déclassement sûr contre l'épuisement en 6 portes (`wf_sigma_node_decommission_v32.bpmn`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_SigmaNodeDecommissionV32"
                  targetNamespace="https://w3id.org/collective/v1/sigma/workflows">

  <bpmn:process id="wf_sigma_node_decommission_v32" name="Scenario Sigma Declassement Sur en 6 Portes" isExecutable="true" col:zeroFloatVerified="true">

    <bpmn:startEvent id="Start_SigmaDecomm" name="SigmaNodeDecommissionIntent ratifiee">
      <bpmn:outgoing>Flow_S1</bpmn:outgoing>
    </bpmn:startEvent>

    <bpmn:serviceTask id="Gate1_TransferCareLeaves" name="Porte 1 : Transferer tous boucliers conge-soin double gel et repas B_baseline vers successeur"
                      col:wasmModule="cid:sha256:wasm_sigma_decomm_careleave_v32">
      <bpmn:incoming>Flow_S1</bpmn:incoming>
      <bpmn:outgoing>Flow_S2</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate2_MigrateAutomationQuests" name="Porte 2 : Migrer quetes ouvertes DrudgeryAutomationQuestIntent vers forge Alpha/Zero (0 corvee orpheline)"
                      col:wasmModule="cid:sha256:wasm_sigma_decomm_quests_v32">
      <bpmn:incoming>Flow_S2</bpmn:incoming>
      <bpmn:outgoing>Flow_S3</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate3_SnapshotStewardship" name="Porte 3 : Figer credits Preuve de Garde Couche 3 et verifier domesticCareTokenMinting == 0"
                      col:wasmModule="cid:sha256:wasm_sigma_decomm_l3_v32">
      <bpmn:incoming>Flow_S3</bpmn:incoming>
      <bpmn:outgoing>Flow_S4</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate4_ReleaseSanctuaryLeases" name="Porte 4 : Liberer baux de silence 3800 cB / 300 cB et delier contacts reed-switch des portes"
                      col:wasmModule="cid:sha256:wasm_sigma_decomm_latches_v32">
      <bpmn:incoming>Flow_S4</bpmn:incoming>
      <bpmn:outgoing>Flow_S5</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate5_TeardownL7AndVerifyZeroSomaticLeak" name="Porte 5 : Clore dossiers RQAP/CNESST/GPO via l6_l7.sock et attester zero fuite somatique (Loi 25)"
                      col:wasmModule="cid:sha256:wasm_sigma_decomm_l7_zerosomatic_v32"
                      col:outboundSocket="l6_l7.sock">
      <bpmn:incoming>Flow_S5</bpmn:incoming>
      <bpmn:outgoing>Flow_S6</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate6_ZeroizeR0AndKms" name="Porte 6 : Effacement materiel (&lt;100ms) des tampons volatils R0 et cles locales col-kmsd"
                      col:wasmModule="cid:sha256:wasm_sigma_decomm_zeroize_v32"
                      col:maxExecutionTimeMs="100">
      <bpmn:incoming>Flow_S6</bpmn:incoming>
      <bpmn:outgoing>Flow_SEnd</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:endEvent id="End_SigmaDecommissioned" name="Moteur homeostatique fusionne ou declasse proprement">
      <bpmn:incoming>Flow_SEnd</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:sequenceFlow id="Flow_S1" sourceRef="Start_SigmaDecomm" targetRef="Gate1_TransferCareLeaves"/>
    <bpmn:sequenceFlow id="Flow_S2" sourceRef="Gate1_TransferCareLeaves" targetRef="Gate2_MigrateAutomationQuests"/>
    <bpmn:sequenceFlow id="Flow_S3" sourceRef="Gate2_MigrateAutomationQuests" targetRef="Gate3_SnapshotStewardship"/>
    <bpmn:sequenceFlow id="Flow_S4" sourceRef="Gate3_SnapshotStewardship" targetRef="Gate4_ReleaseSanctuaryLeases"/>
    <bpmn:sequenceFlow id="Flow_S5" sourceRef="Gate4_ReleaseSanctuaryLeases" targetRef="Gate5_TeardownL7AndVerifyZeroSomaticLeak"/>
    <bpmn:sequenceFlow id="Flow_S6" sourceRef="Gate5_TeardownL7AndVerifyZeroSomaticLeak" targetRef="Gate6_ZeroizeR0AndKms"/>
    <bpmn:sequenceFlow id="Flow_SEnd" sourceRef="Gate6_ZeroizeR0AndKms" targetRef="End_SigmaDecommissioned"/>
  </bpmn:process>
</bpmn:definitions>
```


---

## 4. Flux BPMN 2.0 de délestage automatique en 5 paliers, bouclier cognitif et verrous `WBGT`/polaire (`v3.5`)

```mermaid
flowchart TD
    Watch["Impulsion homéostatique continue (VLAN 30)\nDisponibilité active (bp) + WBGT / Refroidissement éolien (mK)\nPlafonds cognitifs en RAM R0 (0 diagnostic)"]
    Thermal{"WBGT >= 305 150 mK (32 C)\nOU Vent froid <= 233 150 mK (-40 C) ?"}
    L2Stop["Arrêt matériel Couche 2 (priority : 995)\nStoppe tout travail extérieur non vital\nOuvre refuge thermique Upsilon (0 pénalité)"]
    Drop{"Disponibilité active < 6 500 bp ?"}
    Shed["Délestage automatique (Palier 2 -> Palier 4)\nCoupe commercial C7 Phi_t et chantiers EN PREMIER\nGamma en mijoté unique | Appelle relève Pi"]
    Calm["Homéostasie stable (Palier 0/1)\n<= 4 000 bp par gardien (soin invisible inclus)\n<= 3 changements contexte/jour | Délai 24 h"]

    Watch --> Thermal
    Thermal -->|Oui| L2Stop
    Thermal -->|Non| Drop
    Drop -->|Oui| Shed
    Drop -->|Non| Calm
```

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/2010/0524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_SigmaHomeostaticLoadSheddingAndWbgt_v35_QC"
                  targetNamespace="https://w3id.org/collective/v1/sigma/bpmn">
  <bpmn:process id="SigmaHomeostaticLoadSheddingAndWbgtProcess" name="Homeostasie Vague A : Delestage 5 paliers, rythme cognitif et verrous WBGT/polaire" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:extensionElements>
      <col:invariants floatAllowed="false" commercialExportsShedBeforeCareOrRest="true" baselineSurvivalProtectedDuringShedding="true" invisibleCareMentalLoadCountedInDispersion="true" clinicalDiagnosisPublicExposureCount="0" maxConcurrentContextSwitchesPerDay="3" asyncDefaultResponseWindowSec="86400" wbgtHardStopThresholdMk="305150" coldHardStopThresholdMk="233150" soloSubZeroExposureBanned="true" />
    </bpmn:extensionElements>
    <bpmn:startEvent id="Start_HomeostaticTelemetryPulse" name="Recevoir disponibilite active (bp) et telemetrie locale WBGT/vent froid (mK)" />
    <bpmn:serviceTask id="Task_Evaluate_ThermalHardInterlock" name="Garde Couche 2 (priority 995) : Imposer arret exterieur WBGT &gt;=305150 mK / froid &lt;=233150 mK et inversion" col:daemon="col-telemetryd" />
    <bpmn:serviceTask id="Task_Execute_5TierPodLoadShedding" name="Contraction auto C4 : Couper commercial C7 Epsilon et chantiers d'abord, preserver foyer/clinique et appeler Pi" col:daemon="col-execd" />
    <bpmn:serviceTask id="Task_Enforce_CognitiveAndInvisibleLoadCaps" name="Bouclier RAM R0 : Plafonner &lt;=3 changements/jour, delai 24 h et compter le soin invisible dans &lt;=4000 bp" col:daemon="col-commonsd" />
    <bpmn:endEvent id="End_HomeostasisPreserved" name="Homeostasie biologique et cognitive preservee sans culpabilite ni perte du plancher B=1" />

    <bpmn:sequenceFlow id="sg1" sourceRef="Start_HomeostaticTelemetryPulse" targetRef="Task_Evaluate_ThermalHardInterlock" />
    <bpmn:sequenceFlow id="sg2" sourceRef="Task_Evaluate_ThermalHardInterlock" targetRef="Task_Execute_5TierPodLoadShedding" />
    <bpmn:sequenceFlow id="sg3" sourceRef="Task_Execute_5TierPodLoadShedding" targetRef="Task_Enforce_CognitiveAndInvisibleLoadCaps" />
    <bpmn:sequenceFlow id="sg4" sourceRef="Task_Enforce_CognitiveAndInvisibleLoadCaps" targetRef="End_HomeostasisPreserved" />
  </bpmn:process>
</bpmn:definitions>
```
