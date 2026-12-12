# Module 05 : Flux de travail BPMN 2.0 exécutables, cascade L4 à 3 niveaux et montages inter-scénarios — Scénario Xi (`SCN-XI-ARCH`)

* **Scénario :** Scénario Xi — Architecture ouverte paramétrique à deux voies et corvée de levage *Kigumi* (`SCN-XI-ARCH`)
* **Index détaillé principal :** [./README.md](./README.md)
* **Miroir anglais (`EN-US`) :** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)
* **Miroir brésilien (`PT-BR`) :** [../../bra/detailed/05_bpmn_workflows.md](../../bra/detailed/05_bpmn_workflows.md)

---

## 1. Flux opérationnel des Domaines A et B et machine à états de séparation Habraken à deux voies

Le diagramme ci-dessous spécifie l'exécution couplée du **Domaine A (`XiTrack1KigumiSupportAndBarnRaisingNode`)** et du **Domaine B (`XiTrack2SovereignInfillAndSuburbanRetrofitNode`)**, imposant `FEA` entier `>= 25 000 bp` (sous surcharges de neige `CCQ / CSA O86`), humidité du bois `<= 1 200 bp` et la frontière dure de télémétrie zéro sur la Voie 2 ($R_0$) :

```mermaid
stateDiagram-v2
    [*] --> ArchitecturalIntentClassification
    state "Domaine A : XiTrack1KigumiSupportAndBarnRaisingNode (Voie 1 Support)" as DomainA {
        ArchitecturalIntentClassification: Classer requete construction : Support structurel Voie 1 vs Infill Voie 2 R0
        FeaAndMoistureGate: Executer solveur FEA entier 64 bits (Facteur >= 25 000 bp CCQ/CSA O86)\nVerifier humidite bois <= 1 200 bp et empietement Arbre-Mere == 0
        CncKigumiMilling: Usiner tenons-mortaises Kigumi reversibles sans clous et chiffres romains au Scenario Alpha\n(Calculer storageVolumeCm3 et transportMassMg)
        ChoreographedBarnRaising: Corvee de levage de fin de semaine (Pi/Sigma + antichute Kappa CNESST CSTC)\nDamer chanvre-chaux / BTC + Certifier acoustique Noeud englobant >= 5 500 cB
        ArchitecturalIntentClassification --> FeaAndMoistureGate: Voie 1 (Coque porteuse collective)
        FeaAndMoistureGate --> CncKigumiMilling: FEA >= 25 000 bp et Humidite <= 1 200 bp
        CncKigumiMilling --> ChoreographedBarnRaising
    }

    state "Domaine B : XiTrack2SovereignInfillAndSuburbanRetrofitNode (Voie 2 Infill et Renovation)" as DomainB {
        SuburbanFenceUnification: Unification cours arriere et ruelles vertes Stade 1 (FenceUnificationAndRetrofitIntent)\nVerifier 100 % signatures voisins contigus -> Deconstruction clotures Scenario Mu\n+ Infiltrometrie blower-door et verger de ruelle (storageVolumeCm3, transportMassMg)
        Track2ZeroTelemetryInfill: Reagencement local R0 cloisons et armoires\n(track2InteriorInfillTelemetryEnabled == false -- Zero envoi au graphe)\nVerifier uniquement issues incendie et vannes d'arret mur humide
        ArchitecturalIntentClassification --> SuburbanFenceUnification: Unification limites de lots
        ArchitecturalIntentClassification --> Track2ZeroTelemetryInfill: Voie 2 (Interieur domestique R0)
        SuburbanFenceUnification --> Track2ZeroTelemetryInfill
    }
```

---

## 2. Cascade d'adaptation BPMN de Couche 4 à trois niveaux (vérifiée sur 10 000 ticks dans Oasis)

Lorsque des contraintes de ressources ou variations physiques surviennent dans `XiTrack1KigumiSupportAndBarnRaisingNode` ou `XiTrack2SovereignInfillAndSuburbanRetrofitNode`, `col-curationd` applique la **Cascade d'adaptation BPMN de Couche 4 à 3 niveaux** :

| Niveau de cascade | Condition de déclenchement dans le Scénario Xi | Comportement d'adaptation déterministe en Couche 4 |
| :--- | :--- | :--- |
| **Niveau 1 : Mise à l'échelle SI automatique des paramètres** | La section d'une poutre centenaire récupérée par le `Scénario Mu` varie légèrement de la cote nominale (`194x196 mm` au lieu de `200x200 mm`), ou la portance du sol argileux varie de `+/- 10 %`. | Recalibre automatiquement les décalages d'épaulement des tenons-mortaises paramétriques *Kigumi* (`mm`) dans le parcours CNC 5 axes et élargit les semelles de pierre grise (`mm2`) tout en conservant `feaSafetyFactorMinBp >= 25000`. |
| **Niveau 2 : Substitution gouvernée de macro-sous-processus** | Un lot de bois de taillis au séchoir solaire affiche encore `1 350 bp` (`13,5 %`) d'humidité, ou les rafales diurnes dépassent `12 000 mm/s` (`12 m/s`) durant une corvée de levage hivernale. | Substitue un macro-sous-processus BPMN pré-ratifié : (a) bascule la nomenclature vers des poutres centenaires de pin rouge ou pruche déjà sèches récupérées au `Scénario Mu` (`<= 1 100 bp` d'humidité, `storageVolumeCm3`, `transportMassMg`) ; (b) suspend le grutage en hauteur et réoriente la corvée vers le damage au sol du chanvre-chaux et la pose de blocs `BTC` jusqu'au retour du calme éolien. |
| **Niveau 3 : Blocage dur constitutionnel de contrainte réelle** | Tentative de bâtir un support Voie 1 avec `feaSafetyFactorMinBp < 25000`, bois vert `> 1 200 bp`, empiétement sur sanctuaire d'Arbres-Mères, ou activation de télémétrie intérieure Voie 2 (`SCHEMA_VIOLATION_MORALISTIC_OVERREACH`). | **Blocage matériel immédiat.** La génération de code G CNC et la compilation de permis avortent ; les connecteurs réseau Voie 2 demeurent sectionnés matériellement. |

---

## 3. Orchestrations BPMN des montages inter-scénarios

### 3.1 Montage 1 : `KigumiSupportAndBarnRaisingMontageV50` (Bois récupéré/taillis $\to$ *Kigumi* CNC $\to$ corvée de levage)

```mermaid
flowchart TD
    TimberAndLime["Bois seche au soleil Scenario Êta (<= 1 200 bp humidite)\n+ Poutres centenaires declouees et pierre grise Scenario Mu\n+ Chaux eteinte Ca(OH)2 et chevilles bronze Scenario Thêta + Panneaux mycelium Scenario Nu"]
    AlphaCnc["Scenario Alpha (alpha_fabrication)\nUsinage CNC 5 axes tenons-mortaises Kigumi reversibles + Chiffres romains graves\n(storageVolumeCm3, transportMassMg)"]
    BetaDelivery["Scenario Bêta (beta_transit)\nLivraison par fardier electrique hivernal jusqu'au chantier"]
    XiBarnRaising["Scenario Xi Domaine A (XiTrack1KigumiSupportAndBarnRaisingNode)\nFEA entier >= 25 000 bp CCQ/CSA O86 + Corvee de levage (Pi/Sigma + antichute Kappa)\n+ Certification isolation Noeud englobant (>= 5 500 cB acoustique)"]
    ZetaShell["Scenario Zêta (Logement FUS/Triplex), Scenario Delta (CPE) et Scenario Epsilon (Cafe-Portail)\nLivraison coque porteuse Voie 1 multiséculaire reversible"]

    TimberAndLime --> AlphaCnc --> BetaDelivery --> XiBarnRaising --> ZetaShell
```

### 3.2 Montage 2 : `SuburbanFenceUnificationAndTrack2AdaptiveInfillMontageV50` (Retrait des clôtures de ruelle verte, aires communes collaboratives et partage anonymisé Voie 2 $R_0$)

```mermaid
flowchart TD
    AdjoiningLots["Menages mitoyens contigus (Scenario Zêta / Scenario Omicron)\nCosignature unanime a 100 % des voisins sur FenceUnificationAndRetrofitIntent"]
    MuFenceRemoval["Scenario Mu (mu_extraction)\nDeconstruction soignee des clotures mitoyennes (storageVolumeCm3, transportMassMg)"]
    CourtyardAndRetrofit["Amenagement collaboratif R1/R2 cour-eponge et ruelle verte (Êta / Gamma / Delta)\n+ Infiltrometrie blower-door Xi Domaine B et isolation chaux/mycelium Thêta/Nu"]
    Track2Infill["Scenario Xi Domaine B (XiTrack2SovereignInfillAndSuburbanRetrofitNode)\nReagencement local cloisons demontables Voie 2 (track2InteriorInfillTelemetryEnabled = false)\nAdapte les pieces : cocon Delta, mezzanine etude Kappa ou suite ainee Phi"]
    AnonymizedShare["Foncteur volontaire OP_SANITIZE_AND_PUBLISH_INFILL_PATTERN (AnonymizedTrack2InfillPatternV50)\nSupprime 100 % identite et adresse triplex (r0ResidenceLocationAndIdentityStripped = true)\nProjette le patron fonctionnel et nomenclature Alpha/Nu sur travee Voie 1 normalisee"]

    AdjoiningLots --> MuFenceRemoval --> CourtyardAndRetrofit --> Track2Infill --> AnonymizedShare
```

---

## 4. Flux BPMN du cycle de vie autopoïétique du nœud (`NodeGenesisIntent` $\to$ `NodeEvolutionIntent` $\to$ `NodeDecommissionIntent`)

```mermaid
flowchart LR
    G["NodeGenesisIntent\nVoie A : LOCAL_MESH_SEED (Trois Bibliotheques Souveraines)\nVoie B : LEGACY_BEACON_BOOTSTRAP (Coop charpente/ruelle verte HTML5 -> Boitier DIN)\n+ Sanctuaire Voie 4 R0_GUEST hiverisation d'urgence et inspection salubrite des le tick 0"]
    E["NodeEvolutionIntent\nEchelle (Delta N_s, Delta N_p) + Aptitude 5 piliers F_node dans [0, 10 000 bp]\n+ Stade I -> II -> III Liberation Zero-Stat (Canari Oasis 10 000 ticks)"]
    D["NodeDecommissionIntent (Terminaison propre en 6 portes)\n1. Dechevilllage Kigumi (0 gravats) | 2. Audit 0 plan Voie 2\n3. Don sans perte poutres/BTC | 4. FEA/OIQ/BBS+ | 5. L3=0 et bail | 6. KMS < 100 ms"]
    G --> E --> D
```

---

## 4. ***Kintsugi*** — Rénovation douce de l'enveloppe héritée &amp; Droit à la réparation (`XiKintsugiLegacyShellRetrofitAndRepairProcess`)

```xml
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL" xmlns:col="https://w3id.org/collective/v1/" id="Defs_XiKintsugi" targetNamespace="https://w3id.org/collective/v1/xi/kintsugi">
  <bpmn:process id="XiKintsugiLegacyShellRetrofitAndRepairProcess" name="Kintsugi : Rénovation portative pour locataires, libération DRM &amp; raccommodage textile" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_Kintsugi" name="KintsugiLegacyShellRetrofitIntent signé (LENS-XI-KINTSUGI)"/>
    <bpmn:serviceTask id="Task_AuditRepairBeforeExtraction" name="Imposer zeroLandfillSalvagePriorityVerified==true &amp; track2InteriorInfillTelemetryEnabled==false"/>
    <bpmn:exclusiveGateway id="Gw_KintsugiTrack" name="Aiguiller piste : Logement loué, Électroménager/DRM, Mobilité ou Fast Fashion ?"/>
    <bpmn:serviceTask id="Task_RenterSafeEnvelopeUpgrade" name="Poser contre-fenêtres magnétiques -25 C, brise-soleil &amp; solaire de balcon (&gt;= 2500 bp gain, bouclier anti-rénoviction TAL)"/>
    <bpmn:serviceTask id="Task_ApplianceDrmAndMobilityResurrection" name="Retirer DRM infonuagique (Loi 29, Alpha + Zéro + Thêta, &gt;= 10 ans) &amp; électrifier vélos/batteries/véhicules (Bêta)"/>
    <bpmn:serviceTask id="Task_FastFashionSashikoUpcycling" name="Détourner la fast fashion par raccommodage visible sashiko, reteinture végétale &amp; filtre microfibres (Nu + Mu)"/>
    <bpmn:endEvent id="End_KintsugiComplete" name="Enveloppe héritée réparée avec dignité et zéro enfouissement"/>
    <bpmn:sequenceFlow id="Flow_KN_1" sourceRef="Start_Kintsugi" targetRef="Task_AuditRepairBeforeExtraction"/>
    <bpmn:sequenceFlow id="Flow_KN_2" sourceRef="Task_AuditRepairBeforeExtraction" targetRef="Gw_KintsugiTrack"/>
    <bpmn:sequenceFlow id="Flow_KN_3a" sourceRef="Gw_KintsugiTrack" targetRef="Task_RenterSafeEnvelopeUpgrade"/>
    <bpmn:sequenceFlow id="Flow_KN_3b" sourceRef="Gw_KintsugiTrack" targetRef="Task_ApplianceDrmAndMobilityResurrection"/>
    <bpmn:sequenceFlow id="Flow_KN_3c" sourceRef="Gw_KintsugiTrack" targetRef="Task_FastFashionSashikoUpcycling"/>
    <bpmn:sequenceFlow id="Flow_KN_4a" sourceRef="Task_RenterSafeEnvelopeUpgrade" targetRef="End_KintsugiComplete"/>
    <bpmn:sequenceFlow id="Flow_KN_4b" sourceRef="Task_ApplianceDrmAndMobilityResurrection" targetRef="End_KintsugiComplete"/>
    <bpmn:sequenceFlow id="Flow_KN_4c" sourceRef="Task_FastFashionSashikoUpcycling" targetRef="End_KintsugiComplete"/>
  </bpmn:process>
</bpmn:definitions>
```

---

## 5. BPMN 2.0 Exécutable à Deux Voies Kigumi FEA & Rénovation Kintsugi `v3.5` (`XiTwoTrackKigumiFeaAndKintsugiRetrofitProcess`)

Ce flux couple la fabrication structurelle `Support` et les portes de sécurité du levage Voie 1 (`feaSafetyFactorMinBp >= 25000`, `timberMoistureMaxBp <= 1200`, `siteWindGustKmh <= 35`, `kappaFallArrestVerified == true`) aux rénovations locatives portatives *Kintsugi* hors ligne Voie 2 (`track2InteriorInfillTelemetryEnabled == false`, `thermalEnvelopeGainMinBp >= 2500`).

### 5.1 Topologie du Processus en Mermaid

```mermaid
flowchart LR
    S(["Debut : Demande de Chantier ou Renovation"]) --> G1{"Choix de Voie"}
    G1 -->|"Voie 1 Support"| T1["Valider Humidite Lot Eta <= 1200 bp & FEA Entiere >= 25000 bp"]
    T1 --> G2{"FEA et Sechoir OK?"}
    G2 -->|"Non (BUILD-01)"| R1["Retourner le Lot au Sechoir Solaire Eta / Bloquer CNC Alpha"]
    G2 -->|"Oui"| T2["Usinage CNC Kigumi Alpha & Sceau OIQ/OAQ Epsilon"]
    T2 --> G3{"Vent <= 35 km/h & Harnais Kappa OK?"}
    G3 -->|"Non (BUILD-02)"| R2["Verrouillage Fast-Path L2 Palan / Pause Securite"]
    G3 -->|"Oui"| T3["Levage Communautaire & Emettre Track1KigumiFeaAndBarnRaisingAuditIntent"]
    G1 -->|"Voie 2 Kintsugi"| K1["Verrouiller R0_INTERIOR_DARK & Controle Zero Percage"]
    K1 --> K2["Installer Kit Thermique Portatif / 0 Hz CC / <= 300 cB"]
    K2 --> K3["Infiltrometrie >= 2500 bp & Emettre Track2DarkInfillAndKintsugiRetrofitIntent"]
    T3 --> E(["Fin : Entree Verifiee au Grand Livre"])
    K3 --> E
```

### 5.2 BPMN 2.0 XML Exécutable (`col:zeroFloatVerified="true"`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions
    xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
    xmlns:xsi="http://www.w3.org/2001/XMLSchema-instance"
    xmlns:col="https://w3id.org/collective/v1/bpmn#"
    id="XiTwoTrackKigumiAndKintsugiDefinitions"
    targetNamespace="https://w3id.org/collective/v1/xi#">

  <bpmn:process
      id="XiTwoTrackKigumiFeaAndKintsugiRetrofitProcess"
      name="Processus Xi Deux Voies Kigumi FEA et Renovation Kintsugi"
      isExecutable="true"
      col:zeroFloatVerified="true"
      col:schemaVersion="v3.5">

    <bpmn:startEvent id="Start_XiRequest" name="Demande Chantier Voie 1 ou Renovation Kintsugi Voie 2">
      <bpmn:outgoing>Flow_StartToTrackSplit</bpmn:outgoing>
    </bpmn:startEvent>

    <bpmn:exclusiveGateway id="Gw_TrackSplit" name="Voie 1 Support vs Voie 2 Kintsugi">
      <bpmn:incoming>Flow_StartToTrackSplit</bpmn:incoming>
      <bpmn:outgoing>Flow_ToTrack1Audit</bpmn:outgoing>
      <bpmn:outgoing>Flow_ToTrack2Privacy</bpmn:outgoing>
    </bpmn:exclusiveGateway>

    <bpmn:serviceTask id="Task_VerifyFeaAndKiln" name="Verifier FEA Entiere (&gt;= 25000 bp) et Humidite (&lt;= 1200 bp)">
      <bpmn:incoming>Flow_ToTrack1Audit</bpmn:incoming>
      <bpmn:outgoing>Flow_FeaToGw</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:exclusiveGateway id="Gw_FeaKilnGate" name="FEA et Humidite Conformes?">
      <bpmn:incoming>Flow_FeaToGw</bpmn:incoming>
      <bpmn:outgoing>Flow_KilnReject</bpmn:outgoing>
      <bpmn:outgoing>Flow_ToCncAndStamp</bpmn:outgoing>
    </bpmn:exclusiveGateway>

    <bpmn:serviceTask id="Task_ReturnToEtaKiln" name="BUILD-01 : Bloquer CNC Alpha et Retourner Bois au Sechoir Solaire Eta">
      <bpmn:incoming>Flow_KilnReject</bpmn:incoming>
      <bpmn:outgoing>Flow_KilnRejectEnd</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_CncAndEpsilonStamp" name="Decoupe CNC Kigumi Alpha et Verification Sceau OIQ/OAQ Epsilon">
      <bpmn:incoming>Flow_ToCncAndStamp</bpmn:incoming>
      <bpmn:outgoing>Flow_ToWindGate</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:exclusiveGateway id="Gw_WindAndKappaGate" name="Vent &lt;= 35 km/h et Harnais Antichute Kappa Verifie?">
      <bpmn:incoming>Flow_ToWindGate</bpmn:incoming>
      <bpmn:outgoing>Flow_HoistLockout</bpmn:outgoing>
      <bpmn:outgoing>Flow_ToBarnRaising</bpmn:outgoing>
    </bpmn:exclusiveGateway>

    <bpmn:serviceTask id="Task_HoistSafetyLockout" name="BUILD-02 : Verrouillage Fast-Path L2 Palan et Pause Securite">
      <bpmn:incoming>Flow_HoistLockout</bpmn:incoming>
      <bpmn:outgoing>Flow_HoistPauseEnd</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_BarnRaisingAndLedger" name="Executer Levage et Emettre Track1KigumiFeaAndBarnRaisingAuditIntent">
      <bpmn:incoming>Flow_ToBarnRaising</bpmn:incoming>
      <bpmn:outgoing>Flow_Track1Done</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_EnforceR0Dark" name="Verrouiller track2InteriorInfillTelemetryEnabled=false et Controle Non Destructif">
      <bpmn:incoming>Flow_ToTrack2Privacy</bpmn:incoming>
      <bpmn:outgoing>Flow_ToKintsugiInstall</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_KintsugiAudit" name="Verifier Gain Thermique &gt;= 2500 bp, 0 Hz CC, &lt;= 300 cB et Emettre Track2DarkInfillAndKintsugiRetrofitIntent">
      <bpmn:incoming>Flow_ToKintsugiInstall</bpmn:incoming>
      <bpmn:outgoing>Flow_Track2Done</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:endEvent id="End_XiVerified" name="Entree Deux Voies Verifiee au Grand Livre">
      <bpmn:incoming>Flow_Track1Done</bpmn:incoming>
      <bpmn:incoming>Flow_Track2Done</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:endEvent id="End_XiSafetyHold" name="Arret Securitaire (Sechoir ou Verrou Palan)">
      <bpmn:incoming>Flow_KilnRejectEnd</bpmn:incoming>
      <bpmn:incoming>Flow_HoistPauseEnd</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:sequenceFlow id="Flow_StartToTrackSplit" sourceRef="Start_XiRequest" targetRef="Gw_TrackSplit"/>
    <bpmn:sequenceFlow id="Flow_ToTrack1Audit" sourceRef="Gw_TrackSplit" targetRef="Task_VerifyFeaAndKiln"/>
    <bpmn:sequenceFlow id="Flow_ToTrack2Privacy" sourceRef="Gw_TrackSplit" targetRef="Task_EnforceR0Dark"/>
    <bpmn:sequenceFlow id="Flow_FeaToGw" sourceRef="Task_VerifyFeaAndKiln" targetRef="Gw_FeaKilnGate"/>
    <bpmn:sequenceFlow id="Flow_KilnReject" sourceRef="Gw_FeaKilnGate" targetRef="Task_ReturnToEtaKiln">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">feaSafetyFactorMinBp &lt; 25000 || timberMoistureMaxBp &gt; 1200 || motherTreeSanctuaryEncroachmentCount &gt; 0</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_ToCncAndStamp" sourceRef="Gw_FeaKilnGate" targetRef="Task_CncAndEpsilonStamp">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">feaSafetyFactorMinBp &gt;= 25000 &amp;&amp; timberMoistureMaxBp &lt;= 1200 &amp;&amp; motherTreeSanctuaryEncroachmentCount == 0</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_KilnRejectEnd" sourceRef="Task_ReturnToEtaKiln" targetRef="End_XiSafetyHold"/>
    <bpmn:sequenceFlow id="Flow_ToWindGate" sourceRef="Task_CncAndEpsilonStamp" targetRef="Gw_WindAndKappaGate"/>
    <bpmn:sequenceFlow id="Flow_HoistLockout" sourceRef="Gw_WindAndKappaGate" targetRef="Task_HoistSafetyLockout">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">siteWindGustKmh &gt; 35 || kappaFallArrestVerified == false</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_ToBarnRaising" sourceRef="Gw_WindAndKappaGate" targetRef="Task_BarnRaisingAndLedger">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">siteWindGustKmh &lt;= 35 &amp;&amp; kappaFallArrestVerified == true</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_HoistPauseEnd" sourceRef="Task_HoistSafetyLockout" targetRef="End_XiSafetyHold"/>
    <bpmn:sequenceFlow id="Flow_Track1Done" sourceRef="Task_BarnRaisingAndLedger" targetRef="End_XiVerified"/>
    <bpmn:sequenceFlow id="Flow_ToKintsugiInstall" sourceRef="Task_EnforceR0Dark" targetRef="Task_KintsugiAudit"/>
    <bpmn:sequenceFlow id="Flow_Track2Done" sourceRef="Task_KintsugiAudit" targetRef="End_XiVerified"/>
  </bpmn:process>
</bpmn:definitions>
```


### 5.2 `v3.6` Flux BPMN exécutable d'équilibre spatial et d'accordéon ***Atrium*** (`XiAtriumClusterBalanceAndAccordionProcess`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  targetNamespace="https://w3id.org/collective/v1/xi">
  <bpmn:process id="XiAtriumClusterBalanceAndAccordionProcess" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_AtriumDesign" name="AtriumR1R0BalanceDesignIntent soumise via /l6/xi/atrium" />

    <bpmn:serviceTask id="Task_CheckR0SuiteAndBalconyBounds" name="Vérifier 4-6 suites R0, 1-2 adultes/suite (+ bébé optionnel), >= 12 m2 intérieurs et >= 2 m2 balcon/galerie" />
    <bpmn:serviceTask id="Task_CheckR1HearthAndBathRatio" name="Vérifier Atrium R1 >= max(36, 6*Adultes) m2, >= 2 SDB complètes, Adultes &lt;= 3*SDB et STC >= 480 cB" />
    <bpmn:exclusiveGateway id="Gate_AtriumBalanced" name="Tous les ratios entiers spatiaux, acoustiques et de balcon sont-ils valides ?" />
    <bpmn:endEvent id="End_AtriumRejected" name="Rejeter et émettre un diff paramétrique de rééquilibrage (ajouter SDB, balconnet ou scinder la grappe)" />

    <bpmn:exclusiveGateway id="Gate_ContiguousOrFragmented" name="Étage contigu Kigumi ou Atrium virtuel en logements fragmentés ?" />
    <bpmn:serviceTask id="Task_CompileKigumiAndWetWall" name="Compiler tampons acoustiques Kigumi Voie 1 et cloisons démontables Voie 2 (track2InteriorInfillTelemetryEnabled == false)" />
    <bpmn:serviceTask id="Task_BindZetaFragmentedR1Enabler" name="Relier l'activateur R1 occupé de Zeta v3.6 (zéro moniteur ostentatoire, Wi-Fi Beta et disque Zero)" />

    <bpmn:serviceTask id="Task_PublishAnonymizedPattern" name="Publier optionnellement la géométrie normalisée via AnonymizedTrack2InfillPatternV50 (0 fuite de plan)" />
    <bpmn:endEvent id="End_AtriumReady" name="Grappe équilibrée Atrium R1/R0 active et prête à l'accordéon" />

    <bpmn:sequenceFlow id="A1" sourceRef="Start_AtriumDesign" targetRef="Task_CheckR0SuiteAndBalconyBounds" />
    <bpmn:sequenceFlow id="A2" sourceRef="Task_CheckR0SuiteAndBalconyBounds" targetRef="Task_CheckR1HearthAndBathRatio" />
    <bpmn:sequenceFlow id="A3" sourceRef="Task_CheckR1HearthAndBathRatio" targetRef="Gate_AtriumBalanced" />
    <bpmn:sequenceFlow id="A4_Fail" sourceRef="Gate_AtriumBalanced" targetRef="End_AtriumRejected" name="Déséquilibré" />
    <bpmn:sequenceFlow id="A4_Pass" sourceRef="Gate_AtriumBalanced" targetRef="Gate_ContiguousOrFragmented" name="Équilibré" />
    <bpmn:sequenceFlow id="A5_Contig" sourceRef="Gate_ContiguousOrFragmented" targetRef="Task_CompileKigumiAndWetWall" name="Contigu" />
    <bpmn:sequenceFlow id="A5_Frag" sourceRef="Gate_ContiguousOrFragmented" targetRef="Task_BindZetaFragmentedR1Enabler" name="Fragmenté" />
    <bpmn:sequenceFlow id="A6" sourceRef="Task_CompileKigumiAndWetWall" targetRef="Task_PublishAnonymizedPattern" />
    <bpmn:sequenceFlow id="A7" sourceRef="Task_BindZetaFragmentedR1Enabler" targetRef="Task_PublishAnonymizedPattern" />
    <bpmn:sequenceFlow id="A8" sourceRef="Task_PublishAnonymizedPattern" targetRef="End_AtriumReady" />
  </bpmn:process>
</bpmn:definitions>
```
