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

  <process xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="AlphaDualDomainGenesisProcess" name="Scénario Alpha Genèse en double domaine Atelier et Bibliothèque d'outils" isExecutable="true" col:zeroFloatVerified="true">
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

  <process xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="AlphaThreeTierCascadeProcess" name="Cascade d'adaptation paramétrique en 3 niveaux et dérive de substrat" isExecutable="true" col:zeroFloatVerified="true">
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

  <process xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="AlphaThreeAxisEvolutionProcess" name="Scénario Alpha Évolution 3 axes et libération Stade II/III" isExecutable="true" col:zeroFloatVerified="true">
    <startEvent id="Start_AlphaEvolution" name="Recevoir NodeEvolutionIntent" />
    <serviceTask id="Task_RunOasis10kCanary" name="Simuler la mise à niveau ou le rétrofit sur 10 000 ticks dans Oasis (Couche 1b, 0x01)" collective:daemon="col-oasisd" collective:ticks="10000" />
    <sequenceFlow id="Flow_E01" sourceRef="Start_AlphaEvolution" targetRef="Task_RunOasis10kCanary" />
    <serviceTask id="Task_ComputeFivePillarFitness" name="Calculer F_alpha sur 5 piliers (bp) et variation D_t" collective:daemon="col-councild" />
    <sequenceFlow id="Flow_E02" sourceRef="Task_RunOasis10kCanary" targetRef="Task_ComputeFivePillarFitness" />
    <exclusiveGateway id="Gateway_CheckFitnessAndQuorum" name="F_alpha améliorée et quorum &gt;= 6667 bp?" />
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

  <process xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="AlphaSixGateDecommissionProcess" name="Scénario Alpha Fermeture en 6 portes zéro déchet électronique" isExecutable="true" col:zeroFloatVerified="true">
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

  <process xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="AlphaRecursiveCompositeBlueprintProcess" name="Plan-comme-flux : Fabrication composite multimodale récursive (Polymère + Bois pré-coupé + Métal)" isExecutable="true" col:zeroFloatVerified="true">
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

  <process xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="AlphaSixFlagshipsRegistryProcess" name="Orchestration des six plans phares fédérés (Lit Kigumi, Matelas, Jardinière, Hydronique -25 C, Poulailler, Boulangerie)" isExecutable="true" col:zeroFloatVerified="true">
    <extensionElements>
      <collective:invariants floatAllowed="false" glueMassMg="0" potableWaterGalvanicIsolation="true" maxShowerAntiScaldTempMk="321150" minLegionellaPasteurizationTempMk="333150" nocturnalQuietVetoPriorityFloor="980" maxPredatorMeshApertureUm="12700" maxDawnFlockAcousticCb="520" maxHopperLidInterlockCutoffMs="10" hardwareRootRelayQualityHex="0x02" maxActuatorPulseMs="60000" />
    </extensionElements>
    <startEvent id="Start_SixFlagships" name="Déclencher fabrication d'un plan phare 1 à 6" />
    <serviceTask id="Task_BP12_RestLoop" name="Plans 1 &amp; 2 : Lit Kigumi érable/merisier (&lt;=300 s, TPU &lt;=2200 cB) + Matelas sans colle (384 ressorts Thêta + laine QC Nu, 61300000 mg)" collective:daemon="col-execd" />
    <serviceTask id="Task_BP3_HerbPlanter" name="Plan 3 : Jardinière roulante SIP 18000 mL sur 4 roulettes avec cloche anti-gel (14200000 mg)" collective:daemon="col-execd" />
    <serviceTask id="Task_BP4_HydronicCold" name="Plan 4 : Collecteur hydronique cuivre/inox 316L grand froid (TMV &lt;=321150 mK, arch.hot_water_tank_ssr &gt;=333150 mK, Priorité 999 &gt; 980 &gt; Compute-Follows-Heat)" collective:daemon="col-execd" />
    <serviceTask id="Task_BP5_CoopCold" name="Plan 5 : Poulailler mobile sans béton (grillage 12700 um, &lt;=520 cB, auget BSFL, porte solaire Sodium-ion -20 C avec loquet gravitaire)" collective:daemon="col-execd" />
    <serviceTask id="Task_BP6_BakeryKit" name="Plan 6 : Trousse boulangerie/pâtes GN 1/1 (acier 6000 um, filières bronze sans plomb, coupure trémie &lt;=10 ms, moulin pierre &lt;=313150 mK)" collective:daemon="col-execd" />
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

---

### 2.4 Plans jumelés de la Boucle de repos : Lit démontable *Kigumi* en bois du Québec et Matelas modulaire sans colle à ressorts (`AlphaRestLoopBedAndMattressCompositeProcess`)

Pour soutenir la **Boucle de repos et récupération** dans la simulation Oasis (`Couche 1b`) et dans les chambres domestiques/sanctuaires montréalaises (`Scénario Zêta`, `Scénario Sigma` et les piliers *Vitalité* & *Équilibre* de **L'Œil Intérieur** du `Scénario Tau`), `col-orchestratord` exécute le flux BPMN fédéré ci-dessous (`Êta` bois sec `CSA O86` + `Mu` acier à ressorts `SAE 1070` et TPU 95A recyclé + `Thêta` 384 ressorts hélicoïdaux trempés + `Nu` pochettes chanvre/coton, laine de mouton du Québec et coutil en lin zippé 360° + `Alpha` usinage/assemblage) avant remise au `Scénario Bêta` (`61,30 kg`) :

```xml
<?xml version="1.0" encoding="UTF-8"?>
<definitions xmlns="http://www.omg.org/spec/BPMN/20100524/MODEL"
             xmlns:collective="https://schema.collective.org/v5/bpmn"
             id="Definitions_AlphaRestLoopBedAndMattress_v33"
             targetNamespace="https://schema.collective.org/v5/alpha/bpmn">

  <process xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="AlphaRestLoopBedAndMattressCompositeProcess" name="Plans jumelés Boucle de repos : Lit démontable Kigumi en bois &amp; Matelas modulaire sans colle à ressorts" isExecutable="true" col:zeroFloatVerified="true">
    <extensionElements>
      <collective:invariants floatAllowed="false" glueMassMg="0" maxToolFreeDisassemblyTimeS="300" restLoopActuation="true" />
    </extensionElements>

    <startEvent id="Start_RestLoopPairBuild" name="Recevoir les ArtifactFabricationIntents jumelés Lit Kigumi &amp; Matelas à ressorts" />

    <parallelGateway id="Gateway_ForkBedAndMattress" name="Lancer en parallèle les flux Lit Kigumi &amp; Matelas fédéré à ressorts" />
    <sequenceFlow id="Flow_RL01" sourceRef="Start_RestLoopPairBuild" targetRef="Gateway_ForkBedAndMattress" />

    <serviceTask id="Task_BedFrame_MillKigumiRailsAndSlats" name="Flux Lit (cell-cnc-gantry-01) : Court-circuiter le délignage avec rails pré-coupés érable/merisier CSA O86 (2080 mm) &amp; 14 lattes bombées + répertorier 900 g de chutes pour cales"
                 collective:daemon="col-plcd" />
    <sequenceFlow id="Flow_RL02_BedWood" sourceRef="Gateway_ForkBedAndMattress" targetRef="Task_BedFrame_MillKigumiRailsAndSlats" />

    <serviceTask id="Task_BedFrame_3DPrintTpuAcousticDampers" name="Flux Lit (cell-3dprint-voron-01) : Extruder 800000 mg de TPU 95A recyclé Scénario Mu en 4 patins de plancher &amp; 28 amortisseurs de lattes (&lt;= 2200 cB)"
                 collective:daemon="col-plcd" />
    <sequenceFlow id="Flow_RL02_BedTpu" sourceRef="Gateway_ForkBedAndMattress" targetRef="Task_BedFrame_3DPrintTpuAcousticDampers" />

    <serviceTask id="Task_Mattress_ReceiveThetaTemperedSprings" name="Flux Matelas (Scénario Mu -&gt; Scénario Thêta) : Réceptionner 384 ressorts hélicoïdaux 3 zones SAE 1070 trempés (fil 2000 um, 13400000 mg, 42000 cm3)"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_RL02_MatSprings" sourceRef="Gateway_ForkBedAndMattress" targetRef="Task_Mattress_ReceiveThetaTemperedSprings" />

    <serviceTask id="Task_Mattress_ReceiveNuPocketSleevesAndWoolTicking" name="Flux Matelas (Scénario Nu) : Réceptionner pochettes chanvre cousues, surmatelas laine de mouton du Québec 40 mm + fibre de coco &amp; coutil lin zippé 360 degrés (11200000 mg, 96000 cm3)"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_RL02_MatTextiles" sourceRef="Gateway_ForkBedAndMattress" targetRef="Task_Mattress_ReceiveNuPocketSleevesAndWoolTicking" />

    <serviceTask id="Task_Mattress_3DPrintGyroidEdgeBolsters" name="Flux Matelas (cell-3dprint-voron-01) : Extruder 2200000 mg de TPU 95A recyclé Scénario Mu en bordures périmétriques gyroïdes respirantes"
                 collective:daemon="col-plcd" />
    <sequenceFlow id="Flow_RL02_MatTpu" sourceRef="Gateway_ForkBedAndMattress" targetRef="Task_Mattress_3DPrintGyroidEdgeBolsters" />

    <parallelGateway id="Gateway_JoinBedAndMattressStreams" name="Converger les sous-composantes du lit &amp; du matelas" />
    <sequenceFlow id="Flow_RL03_B1" sourceRef="Task_BedFrame_MillKigumiRailsAndSlats" targetRef="Gateway_JoinBedAndMattressStreams" />
    <sequenceFlow id="Flow_RL03_B2" sourceRef="Task_BedFrame_3DPrintTpuAcousticDampers" targetRef="Gateway_JoinBedAndMattressStreams" />
    <sequenceFlow id="Flow_RL03_M1" sourceRef="Task_Mattress_ReceiveThetaTemperedSprings" targetRef="Gateway_JoinBedAndMattressStreams" />
    <sequenceFlow id="Flow_RL03_M2" sourceRef="Task_Mattress_ReceiveNuPocketSleevesAndWoolTicking" targetRef="Gateway_JoinBedAndMattressStreams" />
    <sequenceFlow id="Flow_RL03_M3" sourceRef="Task_Mattress_3DPrintGyroidEdgeBolsters" targetRef="Gateway_JoinBedAndMattressStreams" />

    <serviceTask id="Task_AssembleGlueFreeMattressAndFlatPackBed" name="Assembler matrice à ressorts ensachés sans colle (glueMassMg == 0, fermeture 360 degrés) sur cell-textile-walkingfoot-03 &amp; emballer à plat le lit Kigumi (démontage 240 s)"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_RL04" sourceRef="Gateway_JoinBedAndMattressStreams" targetRef="Task_AssembleGlueFreeMattressAndFlatPackBed" />

    <serviceTask id="Task_QueueScenarioBetaSingleTrikeDeliveryAndBindRestLoop" name="Planifier livraison unique Scénario Bêta ARTICULATED_TRIKE_TRAILER_180KG (61300000 mg, 274000 cm3) &amp; inscrire l'actif Boucle de repos pour Zêta/Sigma/L'Œil Intérieur Tau"
                 collective:daemon="col-orchestratord" />
    <sequenceFlow id="Flow_RL05" sourceRef="Task_AssembleGlueFreeMattressAndFlatPackBed" targetRef="Task_QueueScenarioBetaSingleTrikeDeliveryAndBindRestLoop" />

    <endEvent id="End_RestLoopBedAndMattressDelivered" name="Lit Kigumi &amp; Matelas modulaire à ressorts prêts pour la Boucle de repos Oasis et réelle" />
    <sequenceFlow id="Flow_RL06" sourceRef="Task_QueueScenarioBetaSingleTrikeDeliveryAndBindRestLoop" targetRef="End_RestLoopBedAndMattressDelivered" />
  </process>
</definitions>
```

---

### 2.5 Plan-comme-flux : Jardinière mobile sur roulettes à capillarité 4 saisons (`AlphaWheeledYearRoundHerbPlanterBlueprintProcess`)

Pour outiller la lentille du `Scénario Gamma` (`/l6/gamma/homestead`) d'une guilde vivante de fines herbes pouvant rouler en 30 secondes entre la galerie ensoleillée, la table du Foyer en `Zone 0` et l'abri hors-gel avant les froids d'octobre à Montréal, `col-execd` orchestre le flux BPMN multimodal à 4 branches ci-dessous :

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_AlphaWheeledHerbPlanter_v33"
                  targetNamespace="https://w3id.org/collective/v1/alpha/bpmn">

  <bpmn:process id="AlphaWheeledYearRoundHerbPlanterBlueprintProcess" name="Plan 3 : Jardinière mobile sur roulettes à capillarité 4 saisons pour les zones permacoles Scénario Gamma" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:extensionElements>
      <col:invariants floatAllowed="false" minCasterSwivelWheels="4" minLockingBrakes="2" minSubIrrigatedReservoirMl="15000" dynamicZoneMobility="true" />
    </bpmn:extensionElements>

    <bpmn:startEvent id="Start_WheeledHerbPlanterBuild" name="Recevoir ArtifactFabricationIntent WheeledYearRoundHerbPlanterBlueprintV50" />

    <bpmn:parallelGateway id="Gateway_ForkHerbPlanterBranches" name="Lancer 4 branches multimodales en parallèle" />
    <bpmn:sequenceFlow id="Flow_HP01" sourceRef="Start_WheeledHerbPlanterBuild" targetRef="Gateway_ForkHerbPlanterBranches" />

    <bpmn:serviceTask id="Task_HerbPlanter_MillKigumiBoxAndBase" name="Branche 1 (cell-cnc-gantry-01) : Court-circuiter le délignage avec lames pré-coupées de cèdre blanc/mélèze (9400000 mg), fraiser queues d'aronde &amp; répertorier 350 g de chutes en tuteurs"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_HP02_Wood" sourceRef="Gateway_ForkHerbPlanterBranches" targetRef="Task_HerbPlanter_MillKigumiBoxAndBase" />

    <bpmn:serviceTask id="Task_HerbPlanter_Print18LSipReservoirAndTpuTreads" name="Branche 2 (cell-3dprint-voron-01) : Extruder 2600000 mg de PETG alimentaire recyclé Scénario Mu (réservoir SIP 18000 mL + tube-jauge) &amp; 4 bandes de roulement TPU 95A"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_HP02_Polymer" sourceRef="Gateway_ForkHerbPlanterBranches" targetRef="Task_HerbPlanter_Print18LSipReservoirAndTpuTreads" />

    <bpmn:serviceTask id="Task_HerbPlanter_FabricateLockingSwivelCasters" name="Branche 3 (cell-lathe-mill-02) : Assembler 4 fourches pivotantes inox 304 Scénario Thêta (2 freins doubles, roulements ISO 6204-2RS, charge 120 kg)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_HP02_Metal" sourceRef="Gateway_ForkHerbPlanterBranches" targetRef="Task_HerbPlanter_FabricateLockingSwivelCasters" />

    <bpmn:serviceTask id="Task_HerbPlanter_SewHempWickingMatAndFrostCloche" name="Branche 4 (cell-textile-walkingfoot-03) : Poser doublure capillaire en chanvre aiguilleté Scénario Nu &amp; cloche anti-gel hivernale translucide amovible (600000 mg)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_HP02_Textile" sourceRef="Gateway_ForkHerbPlanterBranches" targetRef="Task_HerbPlanter_SewHempWickingMatAndFrostCloche" />

    <bpmn:parallelGateway id="Gateway_JoinHerbPlanterBranches" name="Converger caisson bois, bassin SIP 18 L, 4 roulettes à frein &amp; cloche anti-gel" />
    <bpmn:sequenceFlow id="Flow_HP03_1" sourceRef="Task_HerbPlanter_MillKigumiBoxAndBase" targetRef="Gateway_JoinHerbPlanterBranches" />
    <bpmn:sequenceFlow id="Flow_HP03_2" sourceRef="Task_HerbPlanter_Print18LSipReservoirAndTpuTreads" targetRef="Gateway_JoinHerbPlanterBranches" />
    <bpmn:sequenceFlow id="Flow_HP03_3" sourceRef="Task_HerbPlanter_FabricateLockingSwivelCasters" targetRef="Gateway_JoinHerbPlanterBranches" />
    <bpmn:sequenceFlow id="Flow_HP03_4" sourceRef="Task_HerbPlanter_SewHempWickingMatAndFrostCloche" targetRef="Gateway_JoinHerbPlanterBranches" />

    <bpmn:serviceTask id="Task_VerifyCasterRollAndBindScenarioBetaEuroTote" name="Vérifier effort de roulement &lt;35 N, étiqueter FINISHED_DURABLE_ARTIFACT (14200000 mg, 84000 cm3) &amp; planifier livraison Scénario Bêta vers Scénario Gamma"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_HP04" sourceRef="Gateway_JoinHerbPlanterBranches" targetRef="Task_VerifyCasterRollAndBindScenarioBetaEuroTote" />

    <bpmn:endEvent id="End_WheeledHerbPlanterReady" name="Jardinière roulante 4 saisons prête pour relocalisation dynamique des zones permacoles" />
    <bpmn:sequenceFlow id="Flow_HP05" sourceRef="Task_VerifyCasterRollAndBindScenarioBetaEuroTote" targetRef="End_WheeledHerbPlanterReady" />
  </bpmn:process>
</bpmn:definitions>
```

---

### 2.6 Plan-comme-flux : Collecteur hydronique modulaire grand froid de capture de chaleur serveurs et cheminées (`AlphaScaledHydronicHeatCaptureBlueprintProcess`)

Pour capter les rejets thermiques des serveurs `Scénario Zéro` (et des fours à pain `Scénario Gamma`) par `-25 °C` au Québec et livrer de l'eau chaude sanitaire aux douches réparatrices `Scénario Sigma`, aux serres hivernales `Scénario Gamma` et aux artères `PEX-a` enterrées (`>= 1,5 m`) du `Scénario Bêta`, `col-execd` (`L4`) orchestre l'assemblage avec impulsions fail-closed `&lt; 60 s` sous autorisation matérielle `0x02` (`QUALITY_HARDWARE_ROOT`), vanne mécanique passive `TMV` anti-brûlure (`&lt;= 321 150 mK` / `48,0 °C`), pasteurisation solaire hebdomadaire `arch.hot_water_tank_ssr` (`&gt;= 333 150 mK`) et arbitrage strict `Priorité 999 Sécurité &gt; Priorité 980 Calme nocturne &gt; Compute-Follows-Heat` :

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_AlphaScaledHydronicHeatCapture_v33"
                  targetNamespace="https://w3id.org/collective/v1/alpha/bpmn">

  <bpmn:process id="AlphaScaledHydronicHeatCaptureBlueprintProcess" name="Plan 4 : Système hydronique modulaire grand froid de capture de chaleur serveurs et cheminées" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:extensionElements>
      <col:invariants floatAllowed="false" potableWaterGalvanicIsolation="true" minThermalCaptureEfficiencyBp="8500" maxShowerAntiScaldTempMk="321150" minLegionellaPasteurizationTempMk="333150" stage1SolarSsrPasteurizationPaired="true" nocturnalQuietVetoPriorityFloor="980" hardwareRootRelayQualityHex="0x02" maxActuatorPulseMs="60000" />
    </bpmn:extensionElements>

    <bpmn:startEvent id="Start_ScaledHydronicBuild" name="Recevoir ArtifactFabricationIntent ScaledHydronicHeatCaptureManifoldBlueprintV50" />

    <bpmn:parallelGateway id="Gateway_ForkHydronicBranches" name="Lancer 3 branches multimodales en parallèle" />
    <bpmn:sequenceFlow id="Flow_HC01" sourceRef="Start_ScaledHydronicBuild" targetRef="Gateway_ForkHydronicBranches" />

    <bpmn:serviceTask id="Task_Hydronic_MachineCopperColdPlatesAnd316LHeaders" name="Branche 1 (cell-lathe-mill-02) : Usiner plaques froides cuivre C110 &amp; collecteurs modulaires 6 ports couplés à l'échangeur double paroi inox 316L Scénario Thêta (11800000 mg)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_HC02_Metal" sourceRef="Gateway_ForkHydronicBranches" targetRef="Task_Hydronic_MachineCopperColdPlatesAnd316LHeaders" />

    <bpmn:serviceTask id="Task_Hydronic_AssembleRiscVPlcAndAntiScaldValves" name="Branche 2 (cell-retrofit-bench-01) : Assembler automate RISC-V 4 zones (8x PT100, débit mL/ms, relais 0x02, impulsions fail-closed &lt;60 s, vanne TMV mécanique &lt;=321150 mK, Stade 1 arch.hot_water_tank_ssr &gt;=333150 mK, Priorité 999 &gt; Priorité 980 &gt; Compute-Follows-Heat)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_HC02_Mechatronics" sourceRef="Gateway_ForkHydronicBranches" targetRef="Task_Hydronic_AssembleRiscVPlcAndAntiScaldValves" />

    <bpmn:serviceTask id="Task_Hydronic_MillPreCutSkidAndFitNuWoolJacket" name="Branche 3 (cell-cnc-gantry-01) : Court-circuiter le délignage avec longerons bois pré-coupés &amp; poser jaquette zippée 60 mm en laine de mouton du Québec Scénario Nu (6300000 mg)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_HC02_SkidAndWool" sourceRef="Gateway_ForkHydronicBranches" targetRef="Task_Hydronic_MillPreCutSkidAndFitNuWoolJacket" />

    <bpmn:parallelGateway id="Gateway_JoinHydronicBranches" name="Converger plaques froides/BPHE, automate RISC-V 4 zones &amp; châssis isolé laine" />
    <bpmn:sequenceFlow id="Flow_HC03_1" sourceRef="Task_Hydronic_MachineCopperColdPlatesAnd316LHeaders" targetRef="Gateway_JoinHydronicBranches" />
    <bpmn:sequenceFlow id="Flow_HC03_2" sourceRef="Task_Hydronic_AssembleRiscVPlcAndAntiScaldValves" targetRef="Gateway_JoinHydronicBranches" />
    <bpmn:sequenceFlow id="Flow_HC03_3" sourceRef="Task_Hydronic_MillPreCutSkidAndFitNuWoolJacket" targetRef="Gateway_JoinHydronicBranches" />

    <bpmn:serviceTask id="Task_Hydronic_TelemetryHydrostaticWitness" name="Témoin L1 : Essai hydrostatique 600 kPa double paroi en lecture seule (potableWaterGalvanicIsolationVerified == true) &amp; étalonnage PT100/mL-par-ms"
                      col:daemon="col-telemetryd" />
    <bpmn:sequenceFlow id="Flow_HC04_Witness" sourceRef="Gateway_JoinHydronicBranches" targetRef="Task_Hydronic_TelemetryHydrostaticWitness" />

    <bpmn:serviceTask id="Task_HydrostaticIsolationTestAndBindScenarioBeta" name="Étiqueter FINISHED_DURABLE_ARTIFACT (20500000 mg, 68000 cm3) &amp; lier boucle Zéro/Tau (arch.hot_water_tank_ssr)/Sigma/Gamma/Bêta sous isolement 0x02 &amp; Priorité 999 &gt; Priorité 980 &gt; Compute-Follows-Heat"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_HC04_Bind" sourceRef="Task_Hydronic_TelemetryHydrostaticWitness" targetRef="Task_HydrostaticIsolationTestAndBindScenarioBeta" />

    <bpmn:endEvent id="End_ScaledHydronicSystemReady" name="Système hydronique modulaire serveurs-vers-douches/serres/piscines prêt (Stade 1 -&gt; Stade 2 -&gt; Stade 3)" />
    <bpmn:sequenceFlow id="Flow_HC05" sourceRef="Task_HydrostaticIsolationTestAndBindScenarioBeta" targetRef="End_ScaledHydronicSystemReady" />
  </bpmn:process>
</bpmn:definitions>
```

---

### 2.7 Plan-comme-flux : Poulailler mobile modulaire hivernisable et sylvopastoral (`AlphaMobileChickenTractorBlueprintProcess`)

Pour équiper tant les cours de triplex montréalais (`STAGE_1_SINGLE_HOUSEHOLD_BACKYARD_TRACTOR_3_TO_6_HENS`, équipement mobile sans fondation à `<= 520 cB` sans coq) que les corridors verts unifiés et vergers sylvopastoraux `Scénario Êta` (`STAGE_2`/`STAGE_3` tractés par triporteur `Scénario Bêta`), avec porte solaire anti-pincement alimentée par **batterie Sodium-ion grand froid (`-20 °C`)** :

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_AlphaMobileChickenTractor_v33"
                  targetNamespace="https://w3id.org/collective/v1/alpha/bpmn">

  <bpmn:process id="AlphaMobileChickenTractorBlueprintProcess" name="Plan 5 : Poulailler mobile modulaire hivernisable et chariot à œufs sylvopastoral" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:extensionElements>
      <col:invariants floatAllowed="false" maxPredatorMeshApertureUm="12700" maxDawnFlockAcousticCb="520" nonStructuralMovableImplement="true" bsflSelfHarvestTroughIntegrated="true" hardwareRootRelayQualityHex="0x02" maxActuatorPulseMs="60000" />
    </bpmn:extensionElements>

    <bpmn:startEvent id="Start_MobileChickenTractorBuild" name="Recevoir ArtifactFabricationIntent MobileChickenTractorAndEggMobileBlueprintV50" />

    <bpmn:parallelGateway id="Gateway_ForkChickenTractorBranches" name="Lancer 4 branches multimodales en parallèle" />
    <bpmn:sequenceFlow id="Flow_CT01" sourceRef="Start_MobileChickenTractorBuild" targetRef="Gateway_ForkChickenTractorBranches" />

    <bpmn:serviceTask id="Task_ChickenTractor_MillKigumiRoostCore" name="Branche 1 (cell-cnc-gantry-01) : Court-circuiter le délignage avec montants pré-coupés cèdre/épinette CSA O86 (25400000 mg), fraiser noyau perchoirs/pondoirs Kigumi &amp; répertorier 600 g de chutes"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_CT02_Wood" sourceRef="Gateway_ForkChickenTractorBranches" targetRef="Task_ChickenTractor_MillKigumiRoostCore" />

    <bpmn:serviceTask id="Task_ChickenTractor_FabricatePredatorMeshAndTowAxle" name="Branche 2 (cell-lathe-mill-02) : Poser grillage soudé anti-prédateurs 12700 um, jupe rabattable anti-fouissement, fourches de roues à levier &amp; attelage triporteur Scénario Bêta (11200000 mg)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_CT02_Metal" sourceRef="Gateway_ForkChickenTractorBranches" targetRef="Task_ChickenTractor_FabricatePredatorMeshAndTowAxle" />

    <bpmn:serviceTask id="Task_ChickenTractor_AssembleBsflTroughAndSolarPopDoor" name="Branche 3 (cell-retrofit-bench-01) : Imprimer auget alimentaire PETG BSFL, abreuvoir gravitaire 20000 mL, bandes TPU &amp; porte solaire RISC-V 0x02 sur Sodium-ion -20 C (&lt;60 s fail-closed + loquet manuel)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_CT02_PolymerElec" sourceRef="Gateway_ForkChickenTractorBranches" targetRef="Task_ChickenTractor_AssembleBsflTroughAndSolarPopDoor" />

    <bpmn:serviceTask id="Task_ChickenTractor_SewWaxedHempCurtainsAndNestPads" name="Branche 4 (cell-textile-walkingfoot-03) : Poser rideaux respirants chanvre ciré anti-vent/pluie &amp; tapis de pondoir lavables en feutre de laine du Québec Scénario Nu (2800000 mg)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_CT02_Textile" sourceRef="Gateway_ForkChickenTractorBranches" targetRef="Task_ChickenTractor_SewWaxedHempCurtainsAndNestPads" />

    <bpmn:parallelGateway id="Gateway_JoinChickenTractorBranches" name="Converger noyau Kigumi, grillage/attelage, auget BSFL/porte solaire &amp; rideaux chanvre" />
    <bpmn:sequenceFlow id="Flow_CT03_1" sourceRef="Task_ChickenTractor_MillKigumiRoostCore" targetRef="Gateway_JoinChickenTractorBranches" />
    <bpmn:sequenceFlow id="Flow_CT03_2" sourceRef="Task_ChickenTractor_FabricatePredatorMeshAndTowAxle" targetRef="Gateway_JoinChickenTractorBranches" />
    <bpmn:sequenceFlow id="Flow_CT03_3" sourceRef="Task_ChickenTractor_AssembleBsflTroughAndSolarPopDoor" targetRef="Gateway_JoinChickenTractorBranches" />
    <bpmn:sequenceFlow id="Flow_CT03_4" sourceRef="Task_ChickenTractor_SewWaxedHempCurtainsAndNestPads" targetRef="Gateway_JoinChickenTractorBranches" />

    <bpmn:serviceTask id="Task_ChickenTractor_TelemetryAntiPinchAndRollWitness" name="Témoin L1 : Essai anti-pincement en lecture seule de la porte solaire, vérification maille 12700 um &amp; effort de levage par une personne"
                      col:daemon="col-telemetryd" />
    <bpmn:sequenceFlow id="Flow_CT04_Witness" sourceRef="Gateway_JoinChickenTractorBranches" targetRef="Task_ChickenTractor_TelemetryAntiPinchAndRollWitness" />

    <bpmn:serviceTask id="Task_ChickenTractor_StageFlatPackForScenarioBetaAndHomestead" name="Étiqueter FINISHED_DURABLE_ARTIFACT (44000000 mg, 148000 cm3) &amp; lier livraison Scénario Bêta vers Scénario Gamma (Stade 1 cour -&gt; Stades 2/3 sylvopasture)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_CT04_Bind" sourceRef="Task_ChickenTractor_TelemetryAntiPinchAndRollWitness" targetRef="Task_ChickenTractor_StageFlatPackForScenarioBetaAndHomestead" />

    <bpmn:endEvent id="End_MobileChickenTractorReady" name="Poulailler mobile hivernisable &amp; chariot à œufs prêt pour rotation Oasis et réelle" />
    <bpmn:sequenceFlow id="Flow_CT05" sourceRef="Task_ChickenTractor_StageFlatPackForScenarioBetaAndHomestead" targetRef="End_MobileChickenTractorReady" />
  </bpmn:process>
</bpmn:definitions>
```

---

### 2.8 Plan-comme-flux : Trousse modulaire de boulangerie artisanale, pâtes et pizza (`AlphaBakeryAndPastaToolsetBlueprintProcess`)

Pour doter la boulangerie-pastificio à double boucle du `Scénario Gamma` d'une trousse alimentaire complète (`304/316L` inox, bronze au silicium sans plomb, zéro PTFE, zéro colle, compatible `GN 1/1`, conforme aux exigences d'hygiène `MAPAQ`) évolutive du Stade 1 (`18,50 kg`, `52 000 cm³`) au Stade 3 :

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_AlphaBakeryAndPastaToolset_v33"
                  targetNamespace="https://w3id.org/collective/v1/alpha/bpmn">

  <bpmn:process id="AlphaBakeryAndPastaToolsetBlueprintProcess" name="Plan 6 : Trousse modulaire de boulangerie artisanale, pizza &amp; pâtes (Stade 1 -&gt; Stade 2 -&gt; Stade 3)" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:extensionElements>
      <col:invariants floatAllowed="false" minBakeryToolsetModulesCount="6" minBakingSteelThicknessUm="6000" minPastaRollerGapUm="600" maxProofingTempAccuracyMk="500" maxFreshMilledFlourTempMk="313150" brassExtrusionDiesIncluded="true" gn11StandardCompatible="true" foodContactSurfaceStandardVerified="true" maxHopperLidInterlockCutoffMs="10" hardwareRootRelayQualityHex="0x02" maxActuatorPulseMs="60000" />
    </bpmn:extensionElements>

    <bpmn:startEvent id="Start_BakeryToolsetBuild" name="Recevoir ArtifactFabricationIntent ModularArtisanBakeryAndPastaToolsetBlueprintV50" />

    <bpmn:parallelGateway id="Gateway_ForkBakeryBranches" name="Lancer 4 branches multimodales de trousse boulangerie" />
    <bpmn:sequenceFlow id="Flow_BK01" sourceRef="Start_BakeryToolsetBuild" targetRef="Gateway_ForkBakeryBranches" />

    <bpmn:serviceTask id="Task_Bakery_MachineBakingSteelRollersAndBronzeDies" name="Branche 1 (cell-lathe-mill-02) : Usiner acier de cuisson GN 1/1 6000 um, lèchefrite fonte vapeur, laminoirs 304 (&gt;=600 um) &amp; filières pâtes bronze au silicium sans plomb (12400000 mg)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_BK02_Metal" sourceRef="Gateway_ForkBakeryBranches" targetRef="Task_Bakery_MachineBakingSteelRollersAndBronzeDies" />

    <bpmn:serviceTask id="Task_Bakery_MillKigumiPeelAndGn11DryingRacks" name="Branche 2 (cell-cnc-gantry-01) : Court-circuiter le délignage sur bois franc pré-coupé Scénario Êta pour pelle à pizza biseautée, claies GN 1/1 empilables &amp; planches à gnocchis issues de chutes (4200000 mg)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_BK02_Wood" sourceRef="Gateway_ForkBakeryBranches" targetRef="Task_Bakery_MillKigumiPeelAndGn11DryingRacks" />

    <bpmn:serviceTask id="Task_Bakery_BuildDriveCouplerInterlockAndPid" name="Branche 3 (cell-retrofit-bench-01) : Imprimer trémies PETG alimentaires (manchon dédié sans gluten) &amp; assembler coupleur 24V CC 0x02 fail-closed (&lt;60 s), coupure couvercle &lt;=10 ms &amp; PID de pousse +/-500 mK (1100000 mg)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_BK02_Mechatronics" sourceRef="Gateway_ForkBakeryBranches" targetRef="Task_Bakery_BuildDriveCouplerInterlockAndPid" />

    <bpmn:serviceTask id="Task_Bakery_SewLinenCouchesAndHempMesh" name="Branche 4 (cell-textile-walkfoot-01) : Confectionner couches de pousse en lin écru &amp; toiles de séchage alimentaires en chanvre Scénario Nu (800000 mg)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_BK02_Textile" sourceRef="Gateway_ForkBakeryBranches" targetRef="Task_Bakery_SewLinenCouchesAndHempMesh" />

    <bpmn:parallelGateway id="Gateway_JoinBakeryBranches" name="Converger acier/laminoirs/filières bronze, pelle/claies Kigumi, PID/interverrouillage &amp; couches lin" />
    <bpmn:sequenceFlow id="Flow_BK03_1" sourceRef="Task_Bakery_MachineBakingSteelRollersAndBronzeDies" targetRef="Gateway_JoinBakeryBranches" />
    <bpmn:sequenceFlow id="Flow_BK03_2" sourceRef="Task_Bakery_MillKigumiPeelAndGn11DryingRacks" targetRef="Gateway_JoinBakeryBranches" />
    <bpmn:sequenceFlow id="Flow_BK03_3" sourceRef="Task_Bakery_BuildDriveCouplerInterlockAndPid" targetRef="Gateway_JoinBakeryBranches" />
    <bpmn:sequenceFlow id="Flow_BK03_4" sourceRef="Task_Bakery_SewLinenCouchesAndHempMesh" targetRef="Gateway_JoinBakeryBranches" />

    <bpmn:serviceTask id="Task_Bakery_TelemetryFoodSafeAndInterlockWitness" name="Témoin L1 : Vérifier passivation inox 304/bronze sans plomb, coupure couvercle trémie &lt;=10 ms, concentricité laminoirs &amp; étalonnage PID pousse +/-500 mK"
                      col:daemon="col-telemetryd" />
    <bpmn:sequenceFlow id="Flow_BK04_Witness" sourceRef="Gateway_JoinBakeryBranches" targetRef="Task_Bakery_TelemetryFoodSafeAndInterlockWitness" />

    <bpmn:serviceTask id="Task_Bakery_PackEuroToteAndBindGammaBakery" name="Étiqueter FINISHED_DURABLE_ARTIFACT (18500000 mg, 52000 cm3, CARGO_BIKE_EURO_TOTE_45KG) &amp; expédier via Scénario Bêta vers la Boulangerie double boucle Scénario Gamma"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_BK04_Bind" sourceRef="Task_Bakery_TelemetryFoodSafeAndInterlockWitness" targetRef="Task_Bakery_PackEuroToteAndBindGammaBakery" />

    <bpmn:endEvent id="End_BakeryToolsetReady" name="Trousse modulaire de boulangerie artisanale, pizza &amp; pâtes prête (Stade 1 -&gt; Stade 2 -&gt; Stade 3)" />
    <bpmn:sequenceFlow id="Flow_BK05" sourceRef="Task_Bakery_PackEuroToteAndBindGammaBakery" targetRef="End_BakeryToolsetReady" />
  </bpmn:process>
</bpmn:definitions>
```

---

### 2.9 Modalité 6 Verre et céramique (`Chi`/`Gamma`/`Zêta`/`Xi`), fibres vivantes `Gamma` et Cercle autopoïétique `Zéro` $\leftrightarrow$ `Alpha` (`AlphaZeroGlassCeramicBioFiberProcess`)

Flux BPMN 2.0 exécutable reliant la genèse numérique CAO/`SHACL`/`Oasis` du `Scénario Zéro` aux six modalités artisanales physiques du `Scénario Alpha` — incluant la **Modalité 6 (`GLASS_AND_CERAMIC_CRAFT`)** alimentée par les fours primaires borosilicate 3.3 / argile à grès du `Scénario Thêta` et le calcin propre du `Scénario Mu`, la **Modalité 5 bidirectionnelle de fibres animales et végétales du `Scénario Gamma`** (laine de pâturage québécoise, lanoline, cire d'abeille, chanvre, lin, ortie, tige de bananier), et l'**arête matérielle de retour** (`PCB` ouverts, plaques froides cuivre CNC, lentilles optiques en verre, coques `LocalFirstR0PersonalPocketDriveV50` et châssis `CollectiveSeedKitMontageV50`) qui maintient le cercle `Zéro` $\leftrightarrow$ `Alpha` comme une **spirale ouverte ascendante** (`openSpiralBeyondDigitalClosureVerified == true`) :

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  id="Defs_AlphaZeroGlassCeramicBioFiberV50"
                  targetNamespace="https://w3id.org/collective/v1/alpha">

  <bpmn:process id="AlphaZeroGlassCeramicBioFiberProcess"
                name="Modalité 6 Verre &amp; Céramique, Fibres vivantes Gamma &amp; Cercle autopoïétique de fabrication Zéro-Alpha"
                isExecutable="true"
                col:zeroFloatVerified="true">

    <bpmn:startEvent id="Start_ZeroDigitalGenesis" name="Genèse numérique Scénario Zéro : CAO paramétrique, ontologie SHACL zéro-flottant, répétition Oasis 10k ticks &amp; parcours CAM (zeroToAlphaDigitalGenesisVerified == true)" />

    <bpmn:serviceTask id="Task_ValidateStockCribAndFeedstocks" name="Préparer intrants : Borosilicate 3.3 &amp; argile à grès Thêta, calcin propre Mu, fibres animales &amp; végétales Gamma/Êta/Nu (storageVolumeCm3 == 94000, transportMassMg == 31200000)"
                      col:daemon="col-commonsd" />
    <bpmn:sequenceFlow id="Flow_GC01" sourceRef="Start_ZeroDigitalGenesis" targetRef="Task_ValidateStockCribAndFeedstocks" />

    <bpmn:parallelGateway id="Gateway_ForkMaterialModalities" name="Lancer Modalité 6 Verre/Céramique, Modalité 5 Fibres vivantes Gamma &amp; Retour de substrat Zéro" />
    <bpmn:sequenceFlow id="Flow_GC02" sourceRef="Task_ValidateStockCribAndFeedstocks" targetRef="Gateway_ForkMaterialModalities" />

    <bpmn:serviceTask id="Task_Modality6_ChiClinicalGlassAndCeramic" name="Modalité 6A (Scénario Chi) : Souffler au chalumeau &amp; recuire serpentins de distillation borosilicate 3.3, réservoirs HPLC &amp; bougies filtrantes céramiques microporeuses (borosilicateThermalShockDeltaMk &gt;= 150000)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_GC02_Chi" sourceRef="Gateway_ForkMaterialModalities" targetRef="Task_Modality6_ChiClinicalGlassAndCeramic" />

    <bpmn:serviceTask id="Task_Modality6_GammaAndZetaGlassCeramic" name="Modalité 6B (Scénario Gamma &amp; Zêta/Xi) : Façonner cruches de fermentation en grès à joint d'eau, cloches au levain, bocaux consignés en verre, carreaux émaillés de bains &amp; vitrages doubles"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_GC02_GammaZeta" sourceRef="Gateway_ForkMaterialModalities" targetRef="Task_Modality6_GammaAndZetaGlassCeramic" />

    <bpmn:serviceTask id="Task_Modality5_GammaAnimalVegetableFibers" name="Modalité 5 (Bidirectionnel Gamma &lt;-&gt; Alpha &lt;-&gt; Nu) : Transformer laine de pâturage, lanoline, cire d'abeille, chanvre, lin &amp; fibres libériennes en jaquettes thermiques, toiles cirées &amp; biocomposites"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_GC02_Fiber" sourceRef="Gateway_ForkMaterialModalities" targetRef="Task_Modality5_GammaAnimalVegetableFibers" />

    <bpmn:serviceTask id="Task_ReturnHardwareToZeroUniverse" name="Retour de substrat (Alpha -&gt; Zéro) : Fabriquer PCB RISC-V ouverts, plaques froides cuivre, lentilles optiques en verre, coques de clé de poche &amp; châssis de Trousse-Graine (alphaToZeroSubstrateReturnVerified == true)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_GC02_Zero" sourceRef="Gateway_ForkMaterialModalities" targetRef="Task_ReturnHardwareToZeroUniverse" />

    <bpmn:parallelGateway id="Gateway_JoinMaterialModalities" name="Converger Modalité 6 Verre/Céramique, Fibres vivantes Gamma &amp; Retour matériel Zéro" />
    <bpmn:sequenceFlow id="Flow_GC03_1" sourceRef="Task_Modality6_ChiClinicalGlassAndCeramic" targetRef="Gateway_JoinMaterialModalities" />
    <bpmn:sequenceFlow id="Flow_GC03_2" sourceRef="Task_Modality6_GammaAndZetaGlassCeramic" targetRef="Gateway_JoinMaterialModalities" />
    <bpmn:sequenceFlow id="Flow_GC03_3" sourceRef="Task_Modality5_GammaAnimalVegetableFibers" targetRef="Gateway_JoinMaterialModalities" />
    <bpmn:sequenceFlow id="Flow_GC03_4" sourceRef="Task_ReturnHardwareToZeroUniverse" targetRef="Gateway_JoinMaterialModalities" />

    <bpmn:serviceTask id="Task_TelemetryLeachateThermalShockAndSpiralWitness" name="Témoin L1 : Vérifier leadCadmiumLeachateUg == 0, borosilicateThermalShockDeltaMk == 165000 (&gt;= 150000), provenance fibres Gamma &amp; ancrage de spirale ouverte ascendante au Grand Livre"
                      col:daemon="col-telemetryd" />
    <bpmn:sequenceFlow id="Flow_GC04" sourceRef="Gateway_JoinMaterialModalities" targetRef="Task_TelemetryLeachateThermalShockAndSpiralWitness" />

    <bpmn:endEvent id="End_AutopoieticSpiralComplete" name="AlphaZeroAutopoieticFabricationCircleMontageV50 engagé (Spirale ouverte ascendante vers Gamma/Êta, Kappa/Phi, Lambda &amp; Iota/Pi)" />
    <bpmn:sequenceFlow id="Flow_GC05" sourceRef="Task_TelemetryLeachateThermalShockAndSpiralWitness" targetRef="End_AutopoieticSpiralComplete" />
  </bpmn:process>
</bpmn:definitions>
```


---

## 3. Boucle exécutable complète de fabrication, casier de chutes et sécurité `v3.5` (`AlphaFabOffcutCribAndSafetyLoopProcess`)

Le flux `v3.5` réunit verrous anti-armement et veto éthique de 72 heures, imbrication prioritaire sur chutes (`>= 8 500 bp`), veille prédictive des roulements (`<= 1 800 000 ug_rms`), extraction HEPA PM2.5 (`<= 50 ug/m^3`) et prêts NFC à `0 BCC` dans un unique processus BPMN 2.0 déterministe sans virgule flottante exécuté strictement sur `/l6/alpha/workshop-crib-console`.

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  targetNamespace="https://w3id.org/collective/v1/alpha">
  <bpmn:process id="AlphaFabOffcutCribAndSafetyLoopProcess" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_ShopCribTrigger" name="Demande de Coupe Parametrique, Ticket Kintsugi ou Pret NFC Outillotheque" />

    <bpmn:serviceTask id="Task_ValidateAlphaShaclAndEthicalVeto" name="Valider alpha:ConvivialFabAndToolLibraryShape (weaponsAndPlannedObsolescenceBanned==true, ethicalVetoWindowMinS&gt;=259200)" />
    <bpmn:exclusiveGateway id="Gate_EthicalAndAntiFeeValid" name="Outillotheque 0 BCC, Reserve R0 (&gt;=1500 bp) et Veto Ethique Conformes?" />
    <bpmn:endEvent id="End_HaltEthicalOrFeeViolation" name="Arret: SCHEMA_VIOLATION_WEAPONS_OR_PLANNED_OBSOLESCENCE" />

    <bpmn:serviceTask id="Task_CheckOffcutCribAndYield" name="Prioriser Casier de Chutes et Calculer Rendement Entier (&gt;= 8500 bp)" />
    <bpmn:serviceTask id="Task_MonitorBearingDustAndAcoustics" name="Surveiller Broche (&lt;= 1800000 ug_rms), PM2.5 (&lt;= 50 ug/m^3), Puissance (&lt;= 4500000 mW) et Sieste Delta" />
    <bpmn:exclusiveGateway id="Gate_ShopEnvelopeSafe" name="RMS Roulement, HEPA PM2.5 et Acoustique Nominaux?" />
    <bpmn:serviceTask id="Task_SafeRetractAndBoostHepa" name="Executer Retrait Z Securitaire, Pousser Cyclone HEPA et Verrouiller Broche (FAB-01/FAB-02)" />

    <bpmn:serviceTask id="Task_PublishWorkshopCribAudit" name="Indexer Chutes et Publier Intentions au Grand Livre Thermodynamique et sur /l6/alpha/workshop-crib-console (toolLibraryRentalFeeBcc == 0)" />
    <bpmn:endEvent id="End_AlphaLoopComplete" name="Cycle Fabrication Conviviale, Casier de Chutes et Outillotheque Verifie" />

    <bpmn:sequenceFlow id="Flow_1" sourceRef="Start_ShopCribTrigger" targetRef="Task_ValidateAlphaShaclAndEthicalVeto" />
    <bpmn:sequenceFlow id="Flow_2" sourceRef="Task_ValidateAlphaShaclAndEthicalVeto" targetRef="Gate_EthicalAndAntiFeeValid" />
    <bpmn:sequenceFlow id="Flow_3_Fail" sourceRef="Gate_EthicalAndAntiFeeValid" targetRef="End_HaltEthicalOrFeeViolation" name="Infraction Ethique ou Frais" />
    <bpmn:sequenceFlow id="Flow_3_Pass" sourceRef="Gate_EthicalAndAntiFeeValid" targetRef="Task_CheckOffcutCribAndYield" name="Verrous Constitutionnels Conformes" />
    <bpmn:sequenceFlow id="Flow_4" sourceRef="Task_CheckOffcutCribAndYield" targetRef="Task_MonitorBearingDustAndAcoustics" />
    <bpmn:sequenceFlow id="Flow_5" sourceRef="Task_MonitorBearingDustAndAcoustics" targetRef="Gate_ShopEnvelopeSafe" />
    <bpmn:sequenceFlow id="Flow_6_Fault" sourceRef="Gate_ShopEnvelopeSafe" targetRef="Task_SafeRetractAndBoostHepa" name="Derive Roulement / Poussiere / Sieste" />
    <bpmn:sequenceFlow id="Flow_6_Ok" sourceRef="Gate_ShopEnvelopeSafe" targetRef="Task_PublishWorkshopCribAudit" name="Enveloppes Nominales" />
    <bpmn:sequenceFlow id="Flow_7" sourceRef="Task_SafeRetractAndBoostHepa" targetRef="Task_PublishWorkshopCribAudit" />
    <bpmn:sequenceFlow id="Flow_8" sourceRef="Task_PublishWorkshopCribAudit" targetRef="End_AlphaLoopComplete" />
  </bpmn:process>
</bpmn:definitions>
```

### 3.2 Flux exécutable `v3.6` ***Établi-Circuit*** (`AlphaCircuitbenchBoardFabAndResurrectionProcess`)

Exécute de bout en bout la boucle récupération `Mu` $\to$ validation `Iota` $\to$ fraisage CNC d'isolation à sec $\to$ assemblage sans plomb `Thêta` $\to$ vernis `IP65` $\to$ criblage matériel `Rhô` sur `/l6/alpha/circuitbench` avec conformité stricte `col:zeroFloatVerified="true"` :

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  targetNamespace="https://w3id.org/collective/v1/alpha">
  <bpmn:process id="AlphaCircuitbenchBoardFabAndResurrectionProcess" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_CircuitbenchJob" name="Demande de carte (Zero/Beta/Zeta/Rho/Chi) ou recuperation de carte heritee" />

    <bpmn:serviceTask id="Task_LintGerberRepairability" name="Valider Gerber/KiCad : piste &gt;= 200 um, porteuse a support (&gt;= 20 ans), zero resine/DRM (Loi 29), drapeau sous-28nm" />
    <bpmn:exclusiveGateway id="Gate_LayoutRepairable" name="Le trace respecte-t-il alpha:CircuitbenchElectronicBoardFabShape ?" />
    <bpmn:endEvent id="End_RejectUnrepairableBoard" name="Arret : ERR_CIRCUITBENCH_UNREPAIRABLE_LAYOUT ou ERR_CIRCUITBENCH_POTTED_OR_DRM_BANNED" />

    <bpmn:serviceTask id="Task_MuDesolderAndIotaTest" name="Dessoudage non destructif Mu (hotte pre-RoHS isolee) et verification LCR/courbes Iota (&gt;= 7000 bp)" />
    <bpmn:serviceTask id="Task_DryCncMillAndZeroEffluentCheck" name="Fraiser la carte cuivree par fraisage CNC d'isolation a sec (heavyMetalEffluentUg == 0)" />
    <bpmn:serviceTask id="Task_AssembleThetaLeadFreeAndCheckFumes" name="Assembler avec brasure recyclee Theta SAC305/SnCu (&lt;= 1000 ppm Pb) sous hotte HEPA/charbon (PM2.5 &lt;= 15 ug/m^3)" />
    <bpmn:serviceTask id="Task_RhoImplantScreenAndIp65Coat" name="Executer le criblage Rho RF/puissance/optique contre implants et appliquer vernis IP65 (BIOME-07/08/12)" />
    <bpmn:exclusiveGateway id="Gate_RhoAndSafetyClear" name="Zero implant non autorise, fumee PM2.5 &lt;= 15 et effluent == 0 ?" />
    <bpmn:endEvent id="End_QuarantineSuspectHardware" name="Quarantaine materielle : ERR_CIRCUITBENCH_IMPLANT_SCREENING_MISSING ou verrou de securite" />

    <bpmn:serviceTask id="Task_SignCircuitbenchLedger" name="Signer CircuitbenchBoardFabAndSalvageIntent au Grand Livre (/l6/alpha/circuitbench) et livrer au noeud" />
    <bpmn:endEvent id="End_CircuitbenchComplete" name="Carte electronique souveraine verifiee et livree (zero effluent acide, porteuse &gt;= 20 ans)" />

    <bpmn:sequenceFlow id="CB_Flow_1" sourceRef="Start_CircuitbenchJob" targetRef="Task_LintGerberRepairability" />
    <bpmn:sequenceFlow id="CB_Flow_2" sourceRef="Task_LintGerberRepairability" targetRef="Gate_LayoutRepairable" />
    <bpmn:sequenceFlow id="CB_Flow_3_Fail" sourceRef="Gate_LayoutRepairable" targetRef="End_RejectUnrepairableBoard" name="Violation trace / DRM" />
    <bpmn:sequenceFlow id="CB_Flow_3_Pass" sourceRef="Gate_LayoutRepairable" targetRef="Task_MuDesolderAndIotaTest" name="Reparable et sur support" />
    <bpmn:sequenceFlow id="CB_Flow_4" sourceRef="Task_MuDesolderAndIotaTest" targetRef="Task_DryCncMillAndZeroEffluentCheck" />
    <bpmn:sequenceFlow id="CB_Flow_5" sourceRef="Task_DryCncMillAndZeroEffluentCheck" targetRef="Task_AssembleThetaLeadFreeAndCheckFumes" />
    <bpmn:sequenceFlow id="CB_Flow_6" sourceRef="Task_AssembleThetaLeadFreeAndCheckFumes" targetRef="Task_RhoImplantScreenAndIp65Coat" />
    <bpmn:sequenceFlow id="CB_Flow_7" sourceRef="Task_RhoImplantScreenAndIp65Coat" targetRef="Gate_RhoAndSafetyClear" />
    <bpmn:sequenceFlow id="CB_Flow_8_Fail" sourceRef="Gate_RhoAndSafetyClear" targetRef="End_QuarantineSuspectHardware" name="Defaut criblage / fumee" />
    <bpmn:sequenceFlow id="CB_Flow_8_Pass" sourceRef="Gate_RhoAndSafetyClear" targetRef="Task_SignCircuitbenchLedger" name="Controles conformes" />
    <bpmn:sequenceFlow id="CB_Flow_9" sourceRef="Task_SignCircuitbenchLedger" targetRef="End_CircuitbenchComplete" />
  </bpmn:process>
</bpmn:definitions>
```

### 3.3 Flux exécutable `v3.6` ***Powerbench*** — Bobinage, transformateurs secs et coupure (`AlphaPowerbenchWindingAndSwitchgearProcess`)

Exécute de bout en bout la boucle récupération cuivre `Mu` $\to$ recuit/barres `Thêta` $\to$ isolateurs porcelaine Modalité 6 $\to$ bobinage sec et cuisson faible COV $\to$ essai mécanique Levier-Rouge `< 5 ms` $\to$ qualification `Iota` `>= 100 MOhm` sous cadenassage `k >= 2` sur `/l6/alpha/powerbench` avec conformité stricte `col:zeroFloatVerified="true"` :

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  targetNamespace="https://w3id.org/collective/v1/alpha">
  <bpmn:process id="AlphaPowerbenchWindingAndSwitchgearProcess" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_PowerbenchJob" name="Demande de rebobinage moteur EV Beta, alternateur micro-hydro, transfo sec ou coupure" />

    <bpmn:serviceTask id="Task_CheckDryOilAndLoomSpec" name="Verifier alpha:PowerbenchElectromechanicalFabShape (zero huile toxique, zero bobine noyee, conduit CSA C22.1, drapeau &gt;1kV)" />
    <bpmn:exclusiveGateway id="Gate_PowerSpecValid" name="Specifications sec, demontable et declenchement sans logiciel conformes ?" />
    <bpmn:endEvent id="End_RejectPowerViolation" name="Arret : ERR_POWERBENCH_TOXIC_OIL_BANNED ou ERR_POWERBENCH_POTTED_COIL_BANNED" />

    <bpmn:serviceTask id="Task_ReclaimCopperAndPullPorcelain" name="Trefiler le fil de cuivre recycle Mu/Theta (&gt;= 7000 bp) et prelever les isolateurs porcelaine Modalite 6" />
    <bpmn:serviceTask id="Task_WindCoilsAndLowVocBake" name="Bobiner stators/transfos, usiner barres Cu/C65500 et cuire le vernis faible COV (PM2.5 &lt;= 15 ug/m^3)" />
    <bpmn:serviceTask id="Task_VerifyBuddyLockoutAndIotaMegger" name="Confirmer cadenassage HT en binome k &gt;= 2, tester Levier-Rouge (&lt;= 4 ms, zero logiciel) et executer megohmmetre Iota (&gt;= 100 MOhm)" />
    <bpmn:exclusiveGateway id="Gate_PowerSafetyPass" name="Megohmmetre &gt;= 100 MOhm, Levier-Rouge &lt;= 4 ms et cadenassage k &gt;= 2 valides ?" />
    <bpmn:endEvent id="End_QuarantineElectricalFault" name="Quarantaine electrique : ERR_POWERBENCH_INSULATION_RESISTANCE_LOW ou ERR_POWERBENCH_RED_LEVER_SLOW" />

    <bpmn:serviceTask id="Task_SignPowerbenchLedger" name="Signer PowerbenchWindingAndSwitchgearIntent au Grand Livre (/l6/alpha/powerbench) et livrer a Beta/Upsilon/Xi" />
    <bpmn:endEvent id="End_PowerbenchComplete" name="Appareillage electromecanique certifie pour le terrain (sec, demontable, securite mecanique &lt; 5 ms)" />

    <bpmn:sequenceFlow id="PB_Flow_1" sourceRef="Start_PowerbenchJob" targetRef="Task_CheckDryOilAndLoomSpec" />
    <bpmn:sequenceFlow id="PB_Flow_2" sourceRef="Task_CheckDryOilAndLoomSpec" targetRef="Gate_PowerSpecValid" />
    <bpmn:sequenceFlow id="PB_Flow_3_Fail" sourceRef="Gate_PowerSpecValid" targetRef="End_RejectPowerViolation" name="Violation huile / resine / coupure" />
    <bpmn:sequenceFlow id="PB_Flow_3_Pass" sourceRef="Gate_PowerSpecValid" targetRef="Task_ReclaimCopperAndPullPorcelain" name="Specifications conformes" />
    <bpmn:sequenceFlow id="PB_Flow_4" sourceRef="Task_ReclaimCopperAndPullPorcelain" targetRef="Task_WindCoilsAndLowVocBake" />
    <bpmn:sequenceFlow id="PB_Flow_5" sourceRef="Task_WindCoilsAndLowVocBake" targetRef="Task_VerifyBuddyLockoutAndIotaMegger" />
    <bpmn:sequenceFlow id="PB_Flow_6" sourceRef="Task_VerifyBuddyLockoutAndIotaMegger" targetRef="Gate_PowerSafetyPass" />
    <bpmn:sequenceFlow id="PB_Flow_7_Fail" sourceRef="Gate_PowerSafetyPass" targetRef="End_QuarantineElectricalFault" name="Defaut isolement / coupure / cadenassage" />
    <bpmn:sequenceFlow id="PB_Flow_7_Pass" sourceRef="Gate_PowerSafetyPass" targetRef="Task_SignPowerbenchLedger" name="Securite validee" />
    <bpmn:sequenceFlow id="PB_Flow_8" sourceRef="Task_SignPowerbenchLedger" targetRef="End_PowerbenchComplete" />
  </bpmn:process>
</bpmn:definitions>
```

### 3.4 Flux exécutable `v3.6` ***Cellbench*** — Tri de cellules, blocs boulonnés et zéro enfouissement (`AlphaCellbenchGradingAndPackAssemblyProcess`)

Exécute de bout en bout la boucle démontage sécurisé `Mu` $\to$ tri 4 fils IR/SoH `Iota` $\to$ verrou résidentiel NMC $\to$ bloc boulonné `Thêta` + écrans céramiques Modalité 6 + BMS ouvert `Établi-Circuit` + contacteur `< 5 ms` `Powerbench` $\to$ récupération de masse noire zéro enfouissement `Mu` sur `/l6/alpha/cellbench` avec conformité stricte `col:zeroFloatVerified="true"` :

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  targetNamespace="https://w3id.org/collective/v1/alpha">
  <bpmn:process id="AlphaCellbenchGradingAndPackAssemblyProcess" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_CellbenchBatch" name="Demontage bloc retire (Mu) ou commande bloc seconde vie (Beta EV / Upsilon)" />

    <bpmn:serviceTask id="Task_ControlledDischargeAndChemistryGate" name="Decharger sous hotte HEPA/charbon (PM2.5 &lt;= 15 ug/m^3) ; bloquer NMC/NCA des espaces R0/R1" />
    <bpmn:exclusiveGateway id="Gate_ChemistryAndGlueClear" name="LiFePO4/Na-ion conforme (ou caisson exterieur), zero colle (Loi 29) et drapeau Niveau 2 actifs ?" />
    <bpmn:endEvent id="End_RejectUnsafePackDesign" name="Arret : ERR_CELLBENCH_NMC_RESIDENTIAL_BANNED ou ERR_CELLBENCH_GLUED_PACK_BANNED" />

    <bpmn:serviceTask id="Task_Iota4WireIrAndSohGrade" name="Executer le tri Iota 4 fils IR (&lt;= 500 bp ecart) et SoH (&gt;= 8000 bp Beta EV / &gt;= 6500 bp Upsilon)" />
    <bpmn:exclusiveGateway id="Gate_SohAboveStationaryFloor" name="Cellules valides (&gt;= 6500 bp SoH et &lt;= 500 bp ecart IR) ?" />
    <bpmn:serviceTask id="Task_RouteSubThresholdToMuBlackMass" name="Acheminer les cellules epuisees vers la recuperation scellee de masse noire Mu (batteryLandfillMassUg == 0)" />

    <bpmn:serviceTask id="Task_AssembleBoltedPackAndTriadSafety" name="Assembler barres boulonnees Theta, ecrans ceramiques Mod-6, BMS Etabli-Circuit (&lt;= 328150 mK) et contacteur Powerbench &lt;5ms" />
    <bpmn:serviceTask id="Task_SignCellbenchLedger" name="Signer CellbenchGradingAndPackAssemblyIntent au Grand Livre (/l6/alpha/cellbench) avec couplage non chimique" />
    <bpmn:endEvent id="End_CellbenchComplete" name="Bloc stockage seconde vie mis en service ou cellules recuperees (zero enfouissement)" />

    <bpmn:sequenceFlow id="CE_Flow_1" sourceRef="Start_CellbenchBatch" targetRef="Task_ControlledDischargeAndChemistryGate" />
    <bpmn:sequenceFlow id="CE_Flow_2" sourceRef="Task_ControlledDischargeAndChemistryGate" targetRef="Gate_ChemistryAndGlueClear" />
    <bpmn:sequenceFlow id="CE_Flow_3_Fail" sourceRef="Gate_ChemistryAndGlueClear" targetRef="End_RejectUnsafePackDesign" name="NMC en R0/R1 ou bloc colle" />
    <bpmn:sequenceFlow id="CE_Flow_3_Pass" sourceRef="Gate_ChemistryAndGlueClear" targetRef="Task_Iota4WireIrAndSohGrade" name="Chimie sure et boulonne" />
    <bpmn:sequenceFlow id="CE_Flow_4" sourceRef="Task_Iota4WireIrAndSohGrade" targetRef="Gate_SohAboveStationaryFloor" />
    <bpmn:sequenceFlow id="CE_Flow_5_Recycle" sourceRef="Gate_SohAboveStationaryFloor" targetRef="Task_RouteSubThresholdToMuBlackMass" name="&lt; 6500 bp SoH (fin de vie)" />
    <bpmn:sequenceFlow id="CE_Flow_5_Build" sourceRef="Gate_SohAboveStationaryFloor" targetRef="Task_AssembleBoltedPackAndTriadSafety" name="Tri SoH et IR reussis" />
    <bpmn:sequenceFlow id="CE_Flow_6" sourceRef="Task_AssembleBoltedPackAndTriadSafety" targetRef="Task_SignCellbenchLedger" />
    <bpmn:sequenceFlow id="CE_Flow_7" sourceRef="Task_RouteSubThresholdToMuBlackMass" targetRef="Task_SignCellbenchLedger" />
    <bpmn:sequenceFlow id="CE_Flow_8" sourceRef="Task_SignCellbenchLedger" targetRef="End_CellbenchComplete" />
  </bpmn:process>
</bpmn:definitions>
```
