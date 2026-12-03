# Module 05 : Flux déterministes BPMN 2.0 en Couche 4 et cascade d'adaptation en 3 niveaux (`SCN-ALPHA-FAB`)

* **Scénario :** Scénario Alpha — Fabrication conviviale, plans paramétriques, réparation de cycle complet et Bibliothèque d'outils (`SCN-ALPHA-FAB`)
* **Index :** [detailed/README.md](./README.md) · [README principal (`fr-ca`)](../README.md)
* **Spécification anglaise (`en-us`) :** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)
* **Édition Brésil & Lusophonie (`pt-br`) :** [../../bra/detailed/05_bpmn_workflows.md](../../bra/detailed/05_bpmn_workflows.md)

---

## 1. Architecture de cycle de vie et cascade d'adaptation en 3 niveaux

La Couche 4 (`col-execd`) exécute les flux déterministes sans flottant suivants à travers **l'Atelier (`AlphaFabShopNode`)** et **la Bibliothèque d'outils et Café de réparation (`AlphaToolLibraryNode`)** :

```mermaid
flowchart TD
    subgraph GENESIS["1. Genèse en double domaine (NodeGenesisIntent)"]
        G1["Choisir Voie A (Franchise maille locale)\nou Voie B (Balise HTML5 héritée)"] --> G2["Lier EnvelopingBoundaryLeaseV50\n(8500/5000/3800 cB, 4,5 kW, 50 ug/m3)"]
        G2 --> G3["Provisionner postes Domaine A & Bibliothèque Domaine B\n+ Réserve R0 1 500 bp"]
        G3 --> G4["Ouvrir Sanctuaire urgence Chemin 4 (R0_GUEST)\n& Créneau personnel hors pointe R0 zéro-télémétrie"]
    end

    subgraph CASCADE["2. Cascade BPMN L4 en 3 niveaux et boucle de réparation"]
        C1["Tirer BlueprintSpecification\n& Localiser unités québécoises en um 64 bits"] --> C2{"Correspondance machine?"}
        C2 -- "Exacte" --> C5["Exécuter usinage + Surveillance\nharmonique roulements (ug_rms)"]
        C2 -- "Écart mineur" --> C3["Niveau 1 : Mise à l'échelle SI\n(Fractionner passes um & avance um/s)"]
        C3 --> C5
        C2 -- "Procédé absent" --> C4["Niveau 2 : Substitution macro-activité\n(Flasque M6 boulonnée pour soudure laser)"]
        C4 --> C5
        C2 -- "Violation physique" --> C6["Niveau 3 : Arrêt dur (< 5 ms)\nDécompiler en Diff sémantique C6"]
        C5 --> C7["Contrôle métrologique & MTBF terrain\nMise à jour collective:thermodynamicProof"]
    end

    subgraph EVOLVE["3. Évolution sur 3 axes (NodeEvolutionIntent)"]
        E1["Proposer échelle / Rétrofit Stade II-III /\nBaisse D_t"] --> E2["Canari Oasis 10 000 ticks (Couche 1b)\nCalculer F_alpha sur 5 piliers (bp)"]
        E2 --> E3["Ratifier sous V_i(t) = 1 + R_i(t)\nÉmettre ProofOfStewardshipRetrofitRecordV50"]
    end

    subgraph DECOMM["4. Fermeture zéro déchet en 6 portes"]
        D1["Porte 1 : Rappeler baux d'outils\n& Transférer réparations urgentes"] --> D2["Porte 2 : Transférer machines, outils & fBOM\nà bibliothèque paire ou FUS (0 déchet élec.)"]
        D2 --> D3["Portes 3-6 : Épingler plans, solder BCC=0,\nlibérer bail, fermer L7 (Phi_t=0), zéroïser KMS <100 ms"]
    end

    GENESIS --> CASCADE --> EVOLVE --> DECOMM
```

---

## 2. Définitions XML BPMN 2.0 exécutables sans virgule flottante

### 2.1 Genèse en double domaine et sanctuaire Chemin 4 (`AlphaDualDomainGenesisProcess`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<definitions xmlns="http://www.omg.org/spec/BPMN/20100524/MODEL"
             xmlns:collective="https://schema.collective.org/v5/bpmn"
             id="Definitions_AlphaGenesis_v33"
             targetNamespace="https://schema.collective.org/v5/alpha/bpmn">

  <process id="AlphaDualDomainGenesisProcess" name="Scénario Alpha Genèse en double domaine Atelier et Bibliothèque d'outils" isExecutable="true">
    <extensionElements>
      <collective:invariants floatAllowed="false" closedWorldVocab="true" r0SanctuaryFloorBp="1500" />
    </extensionElements>

    <startEvent id="Start_AlphaGenesis" name="Recevoir NodeGenesisIntent" />
    <exclusiveGateway id="Gateway_SelectGenesisPathway" name="Voie de genèse?" />
    <sequenceFlow id="Flow_G01" sourceRef="Start_AlphaGenesis" targetRef="Gateway_SelectGenesisPathway" />

    <serviceTask id="Task_PullLocalMeshFranchise" name="Voie A : Extraire le gabarit ouvert d'Atelier et Bibliothèque depuis les 3 Bibliothèques souveraines"
                 collective:daemon="col-librariand" collective:timeoutMs="5000" />
    <sequenceFlow id="Flow_G02A" sourceRef="Gateway_SelectGenesisPathway" targetRef="Task_PullLocalMeshFranchise">
      <conditionExpression><![CDATA[${genesisPathway == 'LOCAL_MESH_SEED'}]]></conditionExpression>
    </sequenceFlow>

    <serviceTask id="Task_BootstrapFromLegacyBeacon" name="Voie B : Servir la Lentille de l'Atelier HTML5 via Balise et flasher le serveur local"
                 collective:daemon="col-gatewayd" collective:timeoutMs="30000" />
    <sequenceFlow id="Flow_G02B" sourceRef="Gateway_SelectGenesisPathway" targetRef="Task_BootstrapFromLegacyBeacon">
      <conditionExpression><![CDATA[${genesisPathway == 'LEGACY_BEACON_BOOTSTRAP'}]]></conditionExpression>
    </sequenceFlow>

    <serviceTask id="Task_BindEnvelopingBoundaryLease" name="Lier EnvelopingBoundaryLeaseV50 (8500/5000/3800 cB, 4500000 mW sur bus 48V CC, 50000 ng/m3)"
                 collective:daemon="col-hypervisord" />
    <sequenceFlow id="Flow_G03A" sourceRef="Task_PullLocalMeshFranchise" targetRef="Task_BindEnvelopingBoundaryLease" />
    <sequenceFlow id="Flow_G03B" sourceRef="Task_BootstrapFromLegacyBeacon" targetRef="Task_BindEnvelopingBoundaryLease" />

    <serviceTask id="Task_InitializeDomainAAndDomainB" name="Enregistrer les cellules Domaine A (Stade II/III) et la Bibliothèque d'outils Domaine B + réserve R0 1500 bp"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_G04" sourceRef="Task_BindEnvelopingBoundaryLease" targetRef="Task_InitializeDomainAAndDomainB" />

    <serviceTask id="Task_EnableSanctuaryAndZeroTelemetryR0" name="Activer l'accueil Chemin 4 R0_GUEST et le relais matériel circuit-ouvert caméras/micros pour créneaux R0"
                 collective:daemon="col-kmsd" />
    <sequenceFlow id="Flow_G05" sourceRef="Task_InitializeDomainAAndDomainB" targetRef="Task_EnableSanctuaryAndZeroTelemetryR0" />

    <endEvent id="End_AlphaGenesisComplete" name="Nœud Alpha double domaine actif et autopoïétique" />
    <sequenceFlow id="Flow_G06" sourceRef="Task_EnableSanctuaryAndZeroTelemetryR0" targetRef="End_AlphaGenesisComplete" />
  </process>
</definitions>
```

### 2.2 Cascade d'adaptation en 3 niveaux (`AlphaThreeTierCascadeProcess`), Évolution (`AlphaThreeAxisEvolutionProcess`) et Fermeture en 6 portes (`AlphaSixGateDecommissionProcess`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<definitions xmlns="http://www.omg.org/spec/BPMN/20100524/MODEL"
             xmlns:collective="https://schema.collective.org/v5/bpmn"
             id="Definitions_AlphaThreeTierCascade_v33"
             targetNamespace="https://schema.collective.org/v5/alpha/bpmn">

  <process id="AlphaThreeTierCascadeProcess" name="Cascade d'adaptation paramétrique en 3 niveaux et dérive de substrat" isExecutable="true">
    <extensionElements>
      <collective:invariants floatAllowed="false" eStopMaxLatencyMs="5" />
    </extensionElements>
    <startEvent id="Start_FabricationOrRepair" name="Recevoir ArtifactFabricationIntent ou LifecycleRepairIntent" />
    <serviceTask id="Task_EdgeSILocalization" name="Appliquer le Foncteur de localisation SI (2x4, 3/4 de pouce, calibre #16 -&gt; um entiers 64 bits)" collective:daemon="col-gatewayd" />
    <sequenceFlow id="Flow_C01" sourceRef="Start_FabricationOrRepair" targetRef="Task_EdgeSILocalization" />
    <serviceTask id="Task_EvaluateWorkcellMatch" name="Comparer BlueprintSpecification aux limites cinématiques et électriques (mW) du poste" collective:daemon="col-orchestratord" />
    <sequenceFlow id="Flow_C02" sourceRef="Task_EdgeSILocalization" targetRef="Task_EvaluateWorkcellMatch" />
    <exclusiveGateway id="Gateway_CascadeTier" name="Choisir le niveau d'adaptation" />
    <sequenceFlow id="Flow_C03" sourceRef="Task_EvaluateWorkcellMatch" targetRef="Gateway_CascadeTier" />
    <serviceTask id="Task_Tier1ParameterScaling" name="Niveau 1 : Ajuster avance SI (um/s) et fractionner passes d'ébauche (um)" collective:daemon="col-orchestratord" />
    <sequenceFlow id="Flow_C04_T1" sourceRef="Gateway_CascadeTier" targetRef="Task_Tier1ParameterScaling">
      <conditionExpression><![CDATA[${cascadeTier == 'TIER_1_SI_PARAMETER_SCALING'}]]></conditionExpression>
    </sequenceFlow>
    <serviceTask id="Task_Tier2MacroSubstitution" name="Niveau 2 : Substituer une macro-activité équivalente (flasque M6 boulonnée pour soudure laser)" collective:daemon="col-orchestratord" />
    <sequenceFlow id="Flow_C04_T2" sourceRef="Gateway_CascadeTier" targetRef="Task_Tier2MacroSubstitution">
      <conditionExpression><![CDATA[${cascadeTier == 'TIER_2_MACRO_SUBSTITUTION'}]]></conditionExpression>
    </sequenceFlow>
    <serviceTask id="Task_Tier3HardBlockDecompile" name="Niveau 3 : Arrêt dur de contrainte réelle -&gt; Arrêter le poste (&lt;5 ms) et décompiler en Diff sémantique C6" collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_C04_T3" sourceRef="Gateway_CascadeTier" targetRef="Task_Tier3HardBlockDecompile">
      <conditionExpression><![CDATA[${cascadeTier == 'TIER_3_TRUE_CONSTRAINT_HARD_BLOCK'}]]></conditionExpression>
    </sequenceFlow>
    <serviceTask id="Task_ExecuteWorkcellWithHarmonicWatch" name="Usiner sous interverrouillage BBS+ Pilier II et surveiller vibration harmonique (&lt;= 1800000 ug_rms)" collective:daemon="col-plcd" />
    <sequenceFlow id="Flow_C05_Direct" sourceRef="Gateway_CascadeTier" targetRef="Task_ExecuteWorkcellWithHarmonicWatch">
      <conditionExpression><![CDATA[${cascadeTier == 'TIER_0_DIRECT_MATCH'}]]></conditionExpression>
    </sequenceFlow>
    <sequenceFlow id="Flow_C05_T1" sourceRef="Task_Tier1ParameterScaling" targetRef="Task_ExecuteWorkcellWithHarmonicWatch" />
    <sequenceFlow id="Flow_C05_T2" sourceRef="Task_Tier2MacroSubstitution" targetRef="Task_ExecuteWorkcellWithHarmonicWatch" />
    <serviceTask id="Task_MetrologyGateAndThermodynamicProof" name="Vérifier tolérances (um) et ajouter MTBF / exergie (uJ) dans collective:thermodynamicProof" collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_C06" sourceRef="Task_ExecuteWorkcellWithHarmonicWatch" targetRef="Task_MetrologyGateAndThermodynamicProof" />
    <endEvent id="End_ArtifactVerified" name="Pièce livrée et preuve thermodynamique mise à jour" />
    <sequenceFlow id="Flow_C07" sourceRef="Task_MetrologyGateAndThermodynamicProof" targetRef="End_ArtifactVerified" />
    <endEvent id="End_SemanticDiffEscalated" name="Diff sémantique Niveau 3 soumis à la guilde" />
    <sequenceFlow id="Flow_C08" sourceRef="Task_Tier3HardBlockDecompile" targetRef="End_SemanticDiffEscalated" />
  </process>
</definitions>
```

```xml
<?xml version="1.0" encoding="UTF-8"?>
<definitions xmlns="http://www.omg.org/spec/BPMN/20100524/MODEL"
             xmlns:collective="https://schema.collective.org/v5/bpmn"
             id="Definitions_AlphaEvolutionAndDecomm_v33"
             targetNamespace="https://schema.collective.org/v5/alpha/bpmn">

  <process id="AlphaThreeAxisEvolutionProcess" name="Scénario Alpha Évolution 3 axes et libération Stade II/III" isExecutable="true">
    <startEvent id="Start_AlphaEvolution" name="Recevoir NodeEvolutionIntent" />
    <serviceTask id="Task_RunOasis10kCanary" name="Simuler la mise à niveau ou le rétrofit sur 10 000 ticks dans Oasis (Couche 1b, 0x01)" collective:daemon="col-oasisd" collective:ticks="10000" />
    <sequenceFlow id="Flow_E01" sourceRef="Start_AlphaEvolution" targetRef="Task_RunOasis10kCanary" />
    <serviceTask id="Task_ComputeFivePillarFitness" name="Calculer F_alpha sur 5 piliers (bp) et variation D_t" collective:daemon="col-councild" />
    <sequenceFlow id="Flow_E02" sourceRef="Task_RunOasis10kCanary" targetRef="Task_ComputeFivePillarFitness" />
    <exclusiveGateway id="Gateway_CheckFitnessAndQuorum" name="F_alpha améliorée et quorum >= 6667 bp?" />
    <sequenceFlow id="Flow_E03" sourceRef="Task_ComputeFivePillarFitness" targetRef="Gateway_CheckFitnessAndQuorum" />
    <serviceTask id="Task_ExecuteStage2RetrofitAndMintProof" name="Installer rétrofit RISC-V GRBL/LinuxCNC, valider harmoniques &amp; émettre ProofOfStewardshipRetrofitRecordV50" collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_E04_Pass" sourceRef="Gateway_CheckFitnessAndQuorum" targetRef="Task_ExecuteStage2RetrofitAndMintProof">
      <conditionExpression><![CDATA[${fitnessAfterBp >= fitnessBeforeBp && guildVoteYesBp >= 6667}]]></conditionExpression>
    </sequenceFlow>
    <endEvent id="End_EvolutionCommitted" name="Évolution validée et réputation R_i incrémentée" />
    <sequenceFlow id="Flow_E05" sourceRef="Task_ExecuteStage2RetrofitAndMintProof" targetRef="End_EvolutionCommitted" />
    <endEvent id="End_EvolutionRejected" name="Évolution refusée : échec canari ou quorum" />
    <sequenceFlow id="Flow_E04_Fail" sourceRef="Gateway_CheckFitnessAndQuorum" targetRef="End_EvolutionRejected">
      <conditionExpression><![CDATA[${fitnessAfterBp < fitnessBeforeBp || guildVoteYesBp < 6667}]]></conditionExpression>
    </sequenceFlow>
  </process>

  <process id="AlphaSixGateDecommissionProcess" name="Scénario Alpha Fermeture en 6 portes zéro déchet électronique" isExecutable="true">
    <startEvent id="Start_AlphaDecommission" name="Recevoir NodeDecommissionIntent (&gt;= 7500 bp)" />
    <serviceTask id="Task_Gate1CustodyRecall" name="Porte 1 : Rappeler tous les outils empruntés et transférer réparations Chemin 4" collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_D01" sourceRef="Start_AlphaDecommission" targetRef="Task_Gate1CustodyRecall" />
    <serviceTask id="Task_Gate2ZeroEWasteEndowment" name="Porte 2 : Transférer CNC, outils &amp; stock fBOM à une bibliothèque paire ou fiducie FUS (0 déchet)" collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_D02" sourceRef="Task_Gate1CustodyRecall" targetRef="Task_Gate2ZeroEWasteEndowment" />
    <serviceTask id="Task_Gate3Archive" name="Porte 3 : Épingler plans, calibrations &amp; exporter justificatifs BBS+" collective:daemon="col-librariand" />
    <sequenceFlow id="Flow_D03" sourceRef="Task_Gate2ZeroEWasteEndowment" targetRef="Task_Gate3Archive" />
    <serviceTask id="Task_Gate4SettleBcc" name="Porte 4 : Solder les canaux BCC Couche 3 à 0" collective:daemon="col-ledgerd" />
    <sequenceFlow id="Flow_D04" sourceRef="Task_Gate3Archive" targetRef="Task_Gate4SettleBcc" />
    <serviceTask id="Task_Gate5ReleaseLease" name="Porte 5 : Couper contacteurs 240V/480V, vérifier absence de poussières &amp; libérer EnvelopingBoundaryLeaseV50" collective:daemon="col-hypervisord" />
    <sequenceFlow id="Flow_D05" sourceRef="Task_Gate4SettleBcc" targetRef="Task_Gate5ReleaseLease" />
    <serviceTask id="Task_Gate6ZeroizeKms" name="Porte 6 : Fermer tunnels Couche 7 (Phi_t = 0 CAD) &amp; zéroïser clés col-kmsd (&lt; 100 ms)" collective:daemon="col-kmsd" collective:maxLatencyMs="100" />
    <sequenceFlow id="Flow_D06" sourceRef="Task_Gate5ReleaseLease" targetRef="Task_Gate6ZeroizeKms" />
    <endEvent id="End_AlphaDecommissioned" name="Atelier et bibliothèque fermés proprement" />
    <sequenceFlow id="Flow_D07" sourceRef="Task_Gate6ZeroizeKms" targetRef="End_AlphaDecommissioned" />
  </process>
</definitions>
```

### 2.3 Plans-comme-flux BPMN récursifs et les six plans phares (1 à 6)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<definitions xmlns="http://www.omg.org/spec/BPMN/20100524/MODEL"
             xmlns:collective="https://schema.collective.org/v5/bpmn"
             id="Definitions_AlphaCompositeAndSixFlagships_v33"
             targetNamespace="https://schema.collective.org/v5/alpha/bpmn">

  <process id="AlphaRecursiveCompositeBlueprintProcess" name="Plan-comme-flux : Fabrication composite multimodale récursive (Polymère + Bois pré-coupé + Métal)" isExecutable="true">
    <extensionElements>
      <collective:invariants floatAllowed="false" enforceCribStorageVolumeGate="true" autoCatalogOffcuts="true" />
    </extensionElements>
    <startEvent id="Start_CompositeBlueprint" name="Recevoir ArtifactFabricationIntent avec RecursiveCompositeNodeV50" />
    <serviceTask id="Task_VerifyCribStorage" name="Vérifier capacité de rayonnage (stagedInputStorageVolumeCm3 &lt;= cribAvailableFreeRackVolumeCm3)" collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_RB01" sourceRef="Start_CompositeBlueprint" targetRef="Task_VerifyCribStorage" />
    <parallelGateway id="Gateway_ForkBranches" name="Lancer branches parallèles" />
    <sequenceFlow id="Flow_RB02" sourceRef="Task_VerifyCribStorage" targetRef="Gateway_ForkBranches" />
    <serviceTask id="Task_Branch1_3DPrint" name="Branche 1 (cell-3dprint-voron-01) : Extruder PETG-CF depuis bobine en boîte sèche (&lt;=15% HR)" collective:daemon="col-plcd" />
    <sequenceFlow id="Flow_RB03_B1" sourceRef="Gateway_ForkBranches" targetRef="Task_Branch1_3DPrint" />
    <exclusiveGateway id="Gateway_CheckPreCutWood" name="Bois pré-coupé DEVELOPED_INTERMEDIATE disponible?" />
    <sequenceFlow id="Flow_RB03_B2" sourceRef="Gateway_ForkBranches" targetRef="Gateway_CheckPreCutWood" />
    <serviceTask id="Task_RipSawRaw" name="Scier et dégauchir bois brut CSA O86 selon plan SVG" collective:daemon="col-plcd" />
    <sequenceFlow id="Flow_RB04_Raw" sourceRef="Gateway_CheckPreCutWood" targetRef="Task_RipSawRaw">
      <conditionExpression><![CDATA[${materialMaturityState == 'RAW_FEEDSTOCK'}]]></conditionExpression>
    </sequenceFlow>
    <serviceTask id="Task_MillKigumi" name="Branche 2 (cell-cnc-gantry-01) : Mortaiser Kigumi &amp; ré-inventorier chute utilisable" collective:daemon="col-plcd" />
    <sequenceFlow id="Flow_RB04_Bypass" sourceRef="Gateway_CheckPreCutWood" targetRef="Task_MillKigumi">
      <conditionExpression><![CDATA[${materialMaturityState == 'DEVELOPED_INTERMEDIATE'}]]></conditionExpression>
    </sequenceFlow>
    <sequenceFlow id="Flow_RB05_FromRaw" sourceRef="Task_RipSawRaw" targetRef="Task_MillKigumi" />
    <serviceTask id="Task_Branch3_Metal" name="Branche 3 (cell-lathe-mill-02) : Tourner douille aluminium 6061-T6 &amp; gousset acier" collective:daemon="col-plcd" />
    <sequenceFlow id="Flow_RB03_B3" sourceRef="Gateway_ForkBranches" targetRef="Task_Branch3_Metal" />
    <parallelGateway id="Gateway_JoinBranches" name="Converger les sous-assemblages" />
    <sequenceFlow id="Flow_RB06_B1" sourceRef="Task_Branch1_3DPrint" targetRef="Gateway_JoinBranches" />
    <sequenceFlow id="Flow_RB06_B2" sourceRef="Task_MillKigumi" targetRef="Gateway_JoinBranches" />
    <sequenceFlow id="Flow_RB06_B3" sourceRef="Task_Branch3_Metal" targetRef="Gateway_JoinBranches" />
    <serviceTask id="Task_CompositeJoinAndMetrology" name="Assembler composite multi-matériaux selon fiche e-ink &amp; valider métrologie" collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_RB07" sourceRef="Gateway_JoinBranches" targetRef="Task_CompositeJoinAndMetrology" />
    <serviceTask id="Task_QueueBetaTransit" name="Étiqueter FINISHED_DURABLE_ARTIFACT &amp; lier caisse Scénario Bêta" collective:daemon="col-orchestratord" />
    <sequenceFlow id="Flow_RB08" sourceRef="Task_CompositeJoinAndMetrology" targetRef="Task_QueueBetaTransit" />
    <endEvent id="End_CompositeReady" name="Assemblage prêt pour livraison Scénario Bêta" />
    <sequenceFlow id="Flow_RB09" sourceRef="Task_QueueBetaTransit" targetRef="End_CompositeReady" />
  </process>

  <process id="AlphaSixFlagshipsRegistryProcess" name="Orchestration des six plans phares fédérés (Lit Kigumi, Matelas, Jardinière, Hydronique -25 C, Poulailler, Boulangerie)" isExecutable="true">
    <extensionElements>
      <collective:invariants floatAllowed="false" glueMassMg="0" potableWaterGalvanicIsolation="true" maxShowerAntiScaldTempMk="321150" minLegionellaPasteurizationTempMk="333150" nocturnalQuietVetoPriorityFloor="980" maxPredatorMeshApertureUm="12700" maxDawnFlockAcousticCb="520" maxHopperLidInterlockCutoffMs="10" hardwareRootRelayQualityHex="0x02" maxActuatorPulseMs="60000" />
    </extensionElements>
    <startEvent id="Start_SixFlagships" name="Déclencher fabrication d'un plan phare 1 à 6" />
    <serviceTask id="Task_BP12_RestLoop" name="Plans 1 &amp; 2 : Lit Kigumi érable/merisier (<=300 s, TPU <=2200 cB) + Matelas sans colle (384 ressorts Thêta + laine QC Nu, 61300000 mg)" collective:daemon="col-execd" />
    <serviceTask id="Task_BP3_HerbPlanter" name="Plan 3 : Jardinière roulante SIP 18000 mL sur 4 roulettes avec cloche anti-gel (14200000 mg)" collective:daemon="col-execd" />
    <serviceTask id="Task_BP4_HydronicCold" name="Plan 4 : Collecteur hydronique cuivre/inox 316L grand froid (TMV <=321150 mK, arch.hot_water_tank_ssr >=333150 mK, Priorité 999 > 980 > Compute-Follows-Heat)" collective:daemon="col-execd" />
    <serviceTask id="Task_BP5_CoopCold" name="Plan 5 : Poulailler mobile sans béton (grillage 12700 um, <=520 cB, auget BSFL, porte solaire Sodium-ion -20 C avec loquet gravitaire)" collective:daemon="col-execd" />
    <serviceTask id="Task_BP6_BakeryKit" name="Plan 6 : Trousse boulangerie/pâtes GN 1/1 (acier 6000 um, filières bronze sans plomb, coupure trémie <=10 ms, moulin pierre <=313150 mK)" collective:daemon="col-execd" />
    <serviceTask id="Task_TelemetryWitness" name="Témoin L1 : Essai hydrostatique 600 kPa, test anti-pincement &amp; étalonnage PID/capteurs" collective:daemon="col-telemetryd" />
    <serviceTask id="Task_BetaHandoff" name="Expédition par remorque ou triporteur clouté Scénario Bêta" collective:daemon="col-orchestratord" />
    <endEvent id="End_SixFlagships" name="Plans phares prêts pour la communauté" />
    <sequenceFlow id="F_1" sourceRef="Start_SixFlagships" targetRef="Task_BP12_RestLoop" />
    <sequenceFlow id="F_2" sourceRef="Task_BP12_RestLoop" targetRef="Task_BP3_HerbPlanter" />
    <sequenceFlow id="F_3" sourceRef="Task_BP3_HerbPlanter" targetRef="Task_BP4_HydronicCold" />
    <sequenceFlow id="F_4" sourceRef="Task_BP4_HydronicCold" targetRef="Task_BP5_CoopCold" />
    <sequenceFlow id="F_5" sourceRef="Task_BP5_CoopCold" targetRef="Task_BP6_BakeryKit" />
    <sequenceFlow id="F_6" sourceRef="Task_BP6_BakeryKit" targetRef="Task_TelemetryWitness" />
    <sequenceFlow id="F_7" sourceRef="Task_TelemetryWitness" targetRef="Task_BetaHandoff" />
    <sequenceFlow id="F_8" sourceRef="Task_BetaHandoff" targetRef="End_SixFlagships" />
  </process>
</definitions>
```
