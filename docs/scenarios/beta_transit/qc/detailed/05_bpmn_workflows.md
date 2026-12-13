# Scénario Bêta — Module 05 : Processus BPMN et orchestration logistique hivernale (Québec)

> **Navigation :** [Sommaire détaillé](./README.md) · [Module 04 : Gouvernance](./04_governance_models.md) · [Module 06 : Fournisseurs Couche 7 et API](./06_layer7_providers_and_apis.md) · [Sommaire Bêta](../README.md)

---

## 1. Orchestration à trois axes (`BetaThreeAxisEvolutionProcess`)

Dans le **Scénario Bêta**, aucun véhicule ni aucun micro-réseau de ruelle ne fonctionne en silos isolés. L'orchestration de terrain coordonne trois axes simultanés — l'évolution de la flotte mécanique (Domaine A), le couplage énergie/ruissellement de ruelle verte (Domaine B) et la mobilité citoyenne sans suivi (Domaine C) — en passant sans coupure du beau temps estival aux blizzards montréalais de `-25 °C` (`248 150 mK`) ou au Grand Verglas :

```mermaid
flowchart LR
    A["Axe 1 : Genèse & Rétrofit Stade II (Open-BMS + VESC + Sodium-ion)"] --> D{"Hyperviseur d'enveloppement (< 10 ms)"}
    B["Axe 2 : Couplage Conduit CC enterré & Bassin éponge (>= 8 000 bp)"] --> D
    C["Axe 3 : Appétit mobilité sans GPS & Diode GTFS-RT STM/REM/exo"] --> D
    D -->|Voie rapide physique| E["Tournée CVRP (Neige / Pneus cloutés / Relais barge)"]
    D -->|Voie lente réparatrice| F["Scénario Iota / Équijustice -> Diff sémantique"]
    E --> G["Livraison NFC HTLC & Relais DTN Sneakernet"]
```

---

## 2. Processus 1 : Genèse double domaine (`BetaDualDomainGenesisProcess`)

Ce processus certifie à la fois un triporteur hivernal (Domaine A) et une interconnexion de ruelle `48V/380V` (Domaine B) avant toute mise en circulation, sans aucun contrat commercial ni suivi bancaire :

```mermaid
flowchart TD
    S(["Démarrage : Demande d'artère Bêta"]) --> T1["Valider bailment / commodat 0 CAD (art. 2313 C.c.Q.)"]
    T1 --> T2["Ancrer géométrie FUS (art. 1270 C.c.Q.) & polygones No-Transit"]
    T2 --> T3["Vérifier Open-BMS (verrou 273 150 mK) + tampon Sodium-ion (-20 °C)"]
    T3 --> T4["Tester coupure mécanique Levier rouge (< 5 ms) & LOTO CNESST CSA Z460"]
    T4 --> G{"Plancher SoC >= 3 000 bp et débit >= 8 000 bp ?"}
    G -->|Oui| T5["Sceller jumeau local & publier capacité sur bus DTN"]
    G -->|Non| T6["Basculer en îlotage de sûreté (0 transfert externe)"]
    T5 --> E(["Artère active"])
```

```xml
<definitions xmlns="http://www.omg.org/spec/BPMN/20100524/MODEL"
             id="BetaDualDomainGenesisDefinitions"
             targetNamespace="https://collectif.quebec/bpmn/beta">
  <process xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="BetaDualDomainGenesisProcess" name="Genèse double domaine Scénario Bêta" isExecutable="true" col:zeroFloatVerified="true">
    <startEvent id="Start_Genesis" name="Demande de mise en service Bêta" />
    <serviceTask id="Task_ValidateBailment" name="Valider dépôt gratuit et commodat 0 CAD (art. 2280 / 2313 C.c.Q.)" />
    <userTask id="Task_AnchorFUS" name="Sceller ancre topologique FUS et polygones No-Transit" />
    <serviceTask id="Task_VerifyOpenBMS" name="Contrôler verrouillage LiFePO4 273 150 mK et tampon sodium-ion 253 150 mK" />
    <userTask id="Task_RedLeverTest" name="Tester coupure mécanique Levier rouge sous 5 ms (CSA Z460)" />
    <exclusiveGateway id="Gate_FloorCheck" name="Plancher SoC >= 3 000 bp et rivière >= 8 000 bp ?" />
    <serviceTask id="Task_PublishDTN" name="Enregistrer artère active et diffuser table de capacité DTN" />
    <endEvent id="End_SafeIsland" name="Maintien en îlotage sécuritaire" />
    <endEvent id="End_Active" name="Artère Bêta opérationnelle" />
    <sequenceFlow id="F1" sourceRef="Start_Genesis" targetRef="Task_ValidateBailment" />
    <sequenceFlow id="F2" sourceRef="Task_ValidateBailment" targetRef="Task_AnchorFUS" />
    <sequenceFlow id="F3" sourceRef="Task_AnchorFUS" targetRef="Task_VerifyOpenBMS" />
    <sequenceFlow id="F4" sourceRef="Task_VerifyOpenBMS" targetRef="Task_RedLeverTest" />
    <sequenceFlow id="F5" sourceRef="Task_RedLeverTest" targetRef="Gate_FloorCheck" />
    <sequenceFlow id="F6_Yes" name="Conforme" sourceRef="Gate_FloorCheck" targetRef="Task_PublishDTN" />
    <sequenceFlow id="F6_No" name="Hors seuil" sourceRef="Gate_FloorCheck" targetRef="End_SafeIsland" />
    <sequenceFlow id="F7" sourceRef="Task_PublishDTN" targetRef="End_Active" />
  </process>
</definitions>
```

---

## 3. Processus 2 : Tournée laitière multimodale hivernale (`BetaMultiModalMilkRunProcess`)

Ordonnancement `CVRP` entier gérant la dégradation de route (verglas, tempête de neige, bris d'aqueduc printanier) avec fractionnement de charge `<= 45 000 000 mg` (`45 kg`) par bac Euro, relais entre triporteurs à pneus cloutés et navette fluviale ou traîneau électrique, et règlement local par contrat `HTLC` `NFC` vérifiant la sonde `PT100` (`[275 150, 277 150] mK` en froid ; `>= 333 150 mK` en chaud) avant mise en quarantaine `Scénario Mu` si écart :

```mermaid
flowchart TD
    S(["Début tournée : Bacs Gamma + Alpha"]) --> P1["Calculer CVRP entier (volume cm3 + masse mg)"]
    P1 --> T{"État chaussée / verglas ?"}
    T -->|Palier 1 : Neige légère| M1["Fractionner bacs <= 45 000 000 mg sur triporteur clouté"]
    T -->|Palier 2 : Rupture / Crue| M2["Activer relais triporteur + barge fluviale / navette chenillée"]
    T -->|Palier 3 : Blocage absolu| M3["Arrêt dur + remontée diff sémantique Couche 6"]
    M1 --> D["Arrivée quai / porche : Double NFC ATECC608A"]
    M2 --> D
    D --> C{"Sonde PT100 : Froid [275 150, 277 150] mK ou Chaud >= 333 150 mK ?"}
    C -->|Valide| OK["Déverrouiller HTLC + synchronisation DTN Sneakernet"]
    C -->|Écart thermique| Q["Quarantaine immédiate -> Scénario Mu (Inspection sanitaire)"]
```

```xml
<definitions xmlns="http://www.omg.org/spec/BPMN/20100524/MODEL"
             id="BetaMultiModalMilkRunDefinitions"
             targetNamespace="https://collectif.quebec/bpmn/beta">
  <process xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="BetaMultiModalMilkRunProcess" name="Tournée multimodale et chaîne de froid HTLC" isExecutable="true" col:zeroFloatVerified="true">
    <startEvent id="Start_MilkRun" name="Lot prêt au quai Gamma / Alpha" />
    <serviceTask id="Task_IntegerCVRP" name="Calculer routage CVRP entier (cm3 et mg, équilibre essieux)" />
    <exclusiveGateway id="Gate_RoadTier" name="Évaluation palier routier hivernal" />
    <serviceTask id="Task_Tier1Split" name="Palier 1 : Fractionner Euro-bacs sous 45 000 000 mg (pneus cloutés)" />
    <serviceTask id="Task_Tier2Relay" name="Palier 2 : Basculer relais triporteur et barge fluviale / chenillée" />
    <serviceTask id="Task_Tier3Halt" name="Palier 3 : Blocage strict et émission diff sémantique L6" />
    <userTask id="Task_DualNFC" name="Validation double NFC (ATECC608A + lecture PT100)" />
    <exclusiveGateway id="Gate_ColdChain" name="Conformité thermique PT100 ?" />
    <serviceTask id="Task_SettleHTLC" name="Régler HTLC local et vider tampon DTN 4 To" />
    <serviceTask id="Task_QuarantineMu" name="Dérouter bac hors plage vers quarantaine Scénario Mu" />
    <endEvent id="End_Delivered" name="Tournée réglée sans déchet" />
    <endEvent id="End_Quarantined" name="Lot isolé pour contrôle sanitaire" />
    <sequenceFlow id="M1" sourceRef="Start_MilkRun" targetRef="Task_IntegerCVRP" />
    <sequenceFlow id="M2" sourceRef="Task_IntegerCVRP" targetRef="Gate_RoadTier" />
    <sequenceFlow id="M3_T1" name="Palier 1" sourceRef="Gate_RoadTier" targetRef="Task_Tier1Split" />
    <sequenceFlow id="M3_T2" name="Palier 2" sourceRef="Gate_RoadTier" targetRef="Task_Tier2Relay" />
    <sequenceFlow id="M3_T3" name="Palier 3" sourceRef="Gate_RoadTier" targetRef="Task_Tier3Halt" />
    <sequenceFlow id="M4a" sourceRef="Task_Tier1Split" targetRef="Task_DualNFC" />
    <sequenceFlow id="M4b" sourceRef="Task_Tier2Relay" targetRef="Task_DualNFC" />
    <sequenceFlow id="M5" sourceRef="Task_DualNFC" targetRef="Gate_ColdChain" />
    <sequenceFlow id="M6_OK" name="Conforme" sourceRef="Gate_ColdChain" targetRef="Task_SettleHTLC" />
    <sequenceFlow id="M6_Fail" name="Hors plage" sourceRef="Gate_ColdChain" targetRef="Task_QuarantineMu" />
    <sequenceFlow id="M7" sourceRef="Task_SettleHTLC" targetRef="End_Delivered" />
    <sequenceFlow id="M8" sourceRef="Task_QuarantineMu" targetRef="End_Quarantined" />
  </process>
</definitions>
```

---

## 4. Processus 3 : Déclassement en six portes (`BetaSixGateDecommissionProcess`)

Lorsqu'une coopérative ferme une artère ou restitue un local loué, l'extinction ordonnée passe par six portes irréversibles garantissant zéro dette orpheline, zéro actif égaré et effacement cryptographique complet des métadonnées locales :

```xml
<definitions xmlns="http://www.omg.org/spec/BPMN/20100524/MODEL"
             id="BetaSixGateDecommissionDefinitions"
             targetNamespace="https://collectif.quebec/bpmn/beta">
  <process xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="BetaSixGateDecommissionProcess" name="Déclassement à six portes Scénario Bêta" isExecutable="true" col:zeroFloatVerified="true">
    <startEvent id="Start_Decom" name="Vote de fermeture artère (N_s > R_i + 2)" />
    <serviceTask id="Gate1_HTLC" name="Porte 1 : Clôturer tous les HTLC ouverts et revenir en R0_GUEST" />
    <userTask id="Gate2_RedLever" name="Porte 2 : Tirer Leviers rouges (&lt; 5 ms) et rétablir 10 000 bp de débit rivière" />
    <serviceTask id="Gate3_EndowFUS" name="Porte 3 : Transférer flotte et bacs Euro à la FUS (art. 1270 C.c.Q.)" />
    <serviceTask id="Gate4_FlushDTN" name="Porte 4 : Vidanger paquets DTN vers voisins et effacer NVMe local" />
    <serviceTask id="Gate5_ReleaseLease" name="Porte 5 : Confirmer BCC = 0 et résilier bail du quai sans pénalité" />
    <serviceTask id="Gate6_WipeKMS" name="Porte 6 : Fermer adaptateurs L7 (Phi_t = 0) et détruire clés KMS sous 100 ms" />
    <endEvent id="End_Decommissioned" name="Artère close proprement (0 trace résiduelle)" />
    <sequenceFlow id="D1" sourceRef="Start_Decom" targetRef="Gate1_HTLC" />
    <sequenceFlow id="D2" sourceRef="Gate1_HTLC" targetRef="Gate2_RedLever" />
    <sequenceFlow id="D3" sourceRef="Gate2_RedLever" targetRef="Gate3_EndowFUS" />
    <sequenceFlow id="D4" sourceRef="Gate3_EndowFUS" targetRef="Gate4_FlushDTN" />
    <sequenceFlow id="D5" sourceRef="Gate4_FlushDTN" targetRef="Gate5_ReleaseLease" />
    <sequenceFlow id="D6" sourceRef="Gate5_ReleaseLease" targetRef="Gate6_WipeKMS" />
    <sequenceFlow id="D7" sourceRef="Gate6_WipeKMS" targetRef="End_Decommissioned" />
  </process>
</definitions>
```

---

## 5. Processus 4 : Mobilité citoyenne et accessibilité sans suivi (`BetaPassengerMobilityAndAccessibilityProcess`)

Arbitre l'appétit de déplacement local entre le partage entre pairs sans GPS (`SharedMobilityCustodyIntent`) et la navette prioritaire à personne seule (`PassengerMobilityIntent`), synchronisée en lecture seule sur les flux `STM`/`REM`/`exo` `GTFS-RT` avec une marge minimale hivernale de `420 s` (`7 min`) :

```xml
<definitions xmlns="http://www.omg.org/spec/BPMN/20100524/MODEL"
             id="BetaPassengerMobilityDefinitions"
             targetNamespace="https://collectif.quebec/bpmn/beta">
  <process xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="BetaPassengerMobilityAndAccessibilityProcess" name="Mobilité sans GPS et priorité accessibilité" isExecutable="true" col:zeroFloatVerified="true">
    <startEvent id="Start_Mob" name="Appui bouton totem Braille / requête locale sans ID" />
    <exclusiveGateway id="Gate_Mode" name="Type d'appétit émis ?" />
    <serviceTask id="Task_SharedCustody" name="Traiter SharedMobilityCustodyIntent (vérifier gpsTrackingHardware == false)" />
    <serviceTask id="Task_AccessOverride" name="Activer PassengerMobilityIntent : priorité fauteuil / aîné (0 BCC)" />
    <serviceTask id="Task_DiodeGTFS" name="Lire flux GTFS-RT STM/REM/exo via diode unidirectionnelle (marge &gt;= 420 s)" />
    <userTask id="Task_RampBoard" name="Vérifier écart &lt;= 15 000 um et pente &lt;= 1 000 bp avant embarquement" />
    <endEvent id="End_TransitSync" name="Correspondance assurée sans journalisation GPS" />
    <sequenceFlow id="P1" sourceRef="Start_Mob" targetRef="Gate_Mode" />
    <sequenceFlow id="P2_Share" name="Partage véhicule" sourceRef="Gate_Mode" targetRef="Task_SharedCustody" />
    <sequenceFlow id="P2_Ride" name="Navette / Accessibilité" sourceRef="Gate_Mode" targetRef="Task_AccessOverride" />
    <sequenceFlow id="P3" sourceRef="Task_AccessOverride" targetRef="Task_DiodeGTFS" />
    <sequenceFlow id="P4" sourceRef="Task_DiodeGTFS" targetRef="Task_RampBoard" />
    <sequenceFlow id="P5a" sourceRef="Task_SharedCustody" targetRef="End_TransitSync" />
    <sequenceFlow id="P5b" sourceRef="Task_RampBoard" targetRef="End_TransitSync" />
  </process>
</definitions>
```

---

## 6. Processus 5 : Montage d'excursion libre hors-réseau (`BetaFreeRoamingExcursionMontageProcess`)

Assemble de manière éphémère (`72 h` / `259 200 s`) un convoi inter-scénarios (`Beta` transport + `Alpha` outillage + `Gamma` vivres + `Eta` trousse de soins) tout en garantissant l'ouverture physique de l'antenne GNSS (`OPEN_CIRCUIT`) :

```xml
<definitions xmlns="http://www.omg.org/spec/BPMN/20100524/MODEL"
             id="BetaFreeRoamingDefinitions"
             targetNamespace="https://collectif.quebec/bpmn/beta">
  <process xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="BetaFreeRoamingExcursionMontageProcess" name="Montage ConvivialExcursionMontageV50 hors-réseau" isExecutable="true" col:zeroFloatVerified="true">
    <startEvent id="Start_Roam" name="Proposition d'excursion ConvivialExcursionMontageV50" />
    <serviceTask id="Task_CombineV50" name="Assembler modules Beta + Alpha + Gamma + Eta (0 CAD, max 259 200 s)" />
    <userTask id="Task_OpenFaraday" name="Vérifier sectionneur Faraday GNSS / cellulaire sur OPEN_CIRCUIT" />
    <serviceTask id="Task_ColdRangeCheck" name="Valider autonomie aller-retour 350 km sous 248 150 mK (-25 °C)" />
    <userTask id="Task_ReturnPurge" name="Retour au hangar : NFC clôture et purge mémoire éphémère" />
    <endEvent id="End_RoamDone" name="Excursion complétée sans trace cloud" />
    <sequenceFlow id="R1" sourceRef="Start_Roam" targetRef="Task_CombineV50" />
    <sequenceFlow id="R2" sourceRef="Task_CombineV50" targetRef="Task_OpenFaraday" />
    <sequenceFlow id="R3" sourceRef="Task_OpenFaraday" targetRef="Task_ColdRangeCheck" />
    <sequenceFlow id="R4" sourceRef="Task_ColdRangeCheck" targetRef="Task_ReturnPurge" />
    <sequenceFlow id="R5" sourceRef="Task_ReturnPurge" targetRef="End_RoamDone" />
  </process>
</definitions>
```

---

## 7. Processus 6 : Explorateur ***Arpenteur*** (*Wanderer*) des paysages naturels et humains (`BetaLambdaEtaWandererExplorationProcess`)

Orchestre l'exploration hors ligne en solo ou en groupe des paysages naturels québécois (`Scénario Êta` : Mont-Royal, Parc Jean-Drapeau, Fleuve Saint-Laurent, sentiers hivernaux en raquettes et ski de fond des Laurentides) et des paysages humains (`Scénario Lambda` : ruelles vertes de Rosemont et Verdun, Canal de Lachine, murales, récits oraux et ambiances sonores `Jukebox`/`Sarau`), avec zéro trace GPS, zéro écriture permanente sur cellulaire et zéro surtourisme :

```xml
<?xml version="1.0" encoding="UTF-8"?>
<definitions xmlns="http://www.omg.org/spec/BPMN/20100524/MODEL"
             xmlns:collective="https://schema.collective.org/v5/bpmn"
             xmlns:col="https://w3id.org/collective/v1/"
             id="Definitions_BetaWanderer_v33"
             targetNamespace="https://schema.collective.org/v5/beta/bpmn">

  <process id="BetaLambdaEtaWandererExplorationProcess"
           name="Arpenteur (Wanderer) Explorateur personnel et de groupe des paysages naturels et humains (Beta + Lambda + Eta)"
           isExecutable="true"
           col:zeroFloatVerified="true">
    <extensionElements>
      <collective:invariants floatAllowed="false" gpsBreadcrumbTrackingBanned="true" overtourismViralHotspotRankingBanned="true" smartphonePermanentStorageForbidden="true" />
    </extensionElements>

    <startEvent id="Start_WandererIntent" name="Ouvrir la lentille Arpenteur (/l6/beta/wanderer) avec WandererLandscapeExplorationIntent" />

    <parallelGateway id="Gw_LoadLandscapeLayers" name="Charger les couches hors ligne naturelle (Eta) et humaine (Lambda) en RAM volatile / cle de poche R0" />
    <sequenceFlow id="Flow_W01" sourceRef="Start_WandererIntent" targetRef="Gw_LoadLandscapeLayers" />

    <serviceTask id="Task_EtaLoadNaturalLandscape"
                 name="Scenario Eta : Charger courbes topographiques (Mont-Royal, Laurentides, Saint-Laurent), guides flore/faune, sources potables, jauges cueillette &lt;= 2500 bp et tampons Arbres-Meres"
                 collective:daemon="col-librariand" />
    <sequenceFlow id="Flow_W02_Eta" sourceRef="Gw_LoadLandscapeLayers" targetRef="Task_EtaLoadNaturalLandscape" />

    <serviceTask id="Task_LambdaLoadHumanLandscape"
                 name="Scenario Lambda : Charger marches patrimoniales (ruelles vertes Rosemont/Verdun, Canal de Lachine), murales, recits oraux aines/migrants, foyers ouverts et paysages sonores Jukebox/Sarau"
                 collective:daemon="col-librariand" />
    <sequenceFlow id="Flow_W02_Lambda" sourceRef="Gw_LoadLandscapeLayers" targetRef="Task_LambdaLoadHumanLandscape" />

    <serviceTask id="Task_BetaVerifyAccessibilityAndQuietZones"
                 name="Scenario Beta : Joindre metadonnees SI d'accessibilite CSA B651 (maxTrailSlopeBp, deneigement, Piper TTS fr-CA/Braille), zones calmes No-Transit et signaux de charge ecologique k &gt;= 5"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_W02_Beta" sourceRef="Gw_LoadLandscapeLayers" targetRef="Task_BetaVerifyAccessibilityAndQuietZones" />

    <parallelGateway id="Gw_JoinLandscapeLayers" name="Assembler le paquet paysager hors ligne" />
    <sequenceFlow id="Flow_W03_Eta" sourceRef="Task_EtaLoadNaturalLandscape" targetRef="Gw_JoinLandscapeLayers" />
    <sequenceFlow id="Flow_W03_Lambda" sourceRef="Task_LambdaLoadHumanLandscape" targetRef="Gw_JoinLandscapeLayers" />
    <sequenceFlow id="Flow_W03_Beta" sourceRef="Task_BetaVerifyAccessibilityAndQuietZones" targetRef="Gw_JoinLandscapeLayers" />

    <exclusiveGateway id="Gw_SoloOrGroupExcursion" name="Marche contemplative solo ou sortie conviviale de groupe ?" />
    <sequenceFlow id="Flow_W04" sourceRef="Gw_JoinLandscapeLayers" targetRef="Gw_SoloOrGroupExcursion" />

    <serviceTask id="Task_ComposeGroupExcursionMontage"
                 name="Mode Groupe : Composer ConvivialExcursionMontageV50 (Flotte sans GPS Beta + equipement camping/raquettes Alpha + vivres Gamma)"
                 collective:daemon="col-orchestratord" />
    <sequenceFlow id="Flow_W05_Group" name="GROUP_CONVIVIAL_EXCURSION" sourceRef="Gw_SoloOrGroupExcursion" targetRef="Task_ComposeGroupExcursionMontage" />

    <userTask id="Task_RoamLandscapeZeroSurveillance"
              name="Explorer les paysages naturels et humains avec zero trace GPS (carnet facultatif sur cle R0 ou carte imprimee sur papier chiffon Iota)"
              collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_W05_Solo" name="SOLO_CONTEMPLATIVE_ROAM" sourceRef="Gw_SoloOrGroupExcursion" targetRef="Task_RoamLandscapeZeroSurveillance" />
    <sequenceFlow id="Flow_W06" sourceRef="Task_ComposeGroupExcursionMontage" targetRef="Task_RoamLandscapeZeroSurveillance" />

    <serviceTask id="Task_ZeroizeRamSession"
                 name="Effacer la session RAM mobile volatile et preserver zero historique de localisation infonuagique"
                 collective:daemon="col-kmsd" />
    <sequenceFlow id="Flow_W07" sourceRef="Task_RoamLandscapeZeroSurveillance" targetRef="Task_ZeroizeRamSession" />

    <endEvent id="End_WandererComplete" name="Exploration paysagere achevee avec zero surveillance et zero surtourisme" />
    <sequenceFlow id="Flow_W08" sourceRef="Task_ZeroizeRamSession" targetRef="End_WandererComplete" />
  </process>
</definitions>
```

---

## 7. ***Source Vive*** (*Wellspring*) — Souveraineté hydrique graduée Artère 3 &amp; bassins vivants (`BetaEtaWellspringScaledWaterSovereigntyProcess`)

```xml
<definitions xmlns="http://www.omg.org/spec/BPMN/20100524/MODEL" xmlns:col="https://w3id.org/collective/v1/" id="Defs_BetaEtaWellspring" targetNamespace="https://w3id.org/collective/v1/beta/wellspring">
  <process id="BetaEtaWellspringScaledWaterSovereigntyProcess" name="Source Vive (Wellspring) : Souveraineté hydrique graduée (Palier 1 au Palier 3 Bassin Vivant)" isExecutable="true" col:zeroFloatVerified="true">
    <startEvent id="Start_Wellspring" name="WellspringWaterSovereigntyIntent signé (LENS-BETA-ETA-WELLSPRING)" />
    <serviceTask id="Task_LockWaterCommonsInvariants" name="Imposer waterShutoffOrPrivatizationBanned==true &amp; vectorAndFrostProtectionVerified==true (Antigel -25 C)" />
    <serviceTask id="Task_RunChiPotableAssayGate" name="Conditionner filtre céramique/charbon/UV-C à l'essai Chi (potableColiformCfuPer100Ml==0, leadAndPfasUgPerL==0)" />
    <exclusiveGateway id="Gw_WaterScalingTier" name="Choisir palier : Logement autonome (Palier 1), Maillage ruelle (Palier 2) ou Bassin vivant (Palier 3) ?" />
    <serviceTask id="Task_Tier1ApartmentSelfNode" name="Palier 1 Logement : Maintenir réserve &gt;= 20000 mL/pers/j, citerne hors-gel &amp; dérivation eaux grises sans PFAS" />
    <serviceTask id="Task_Tier2Artery3NeighborhoodMesh" name="Palier 2 Maillage Artère 3 : Relier citernes enterrées, marais à saules Êta &amp; ruelles bleues-vertes Xi/Upsilon" />
    <serviceTask id="Task_Tier3BioregionalWatershed" name="Palier 3 Bassin vivant (Êta + Mu) : Boucler phosphore/assainissement sec &amp; imposer instreamEcologicalFlowFloorBp &gt;= 8000" />
    <endEvent id="End_WellspringActive" name="Souveraineté hydrique graduée &amp; cascade de bassin vivant vérifiées" />
    <sequenceFlow id="Flow_WS_1" sourceRef="Start_Wellspring" targetRef="Task_LockWaterCommonsInvariants" />
    <sequenceFlow id="Flow_WS_2" sourceRef="Task_LockWaterCommonsInvariants" targetRef="Task_RunChiPotableAssayGate" />
    <sequenceFlow id="Flow_WS_3" sourceRef="Task_RunChiPotableAssayGate" targetRef="Gw_WaterScalingTier" />
    <sequenceFlow id="Flow_WS_4a" sourceRef="Gw_WaterScalingTier" targetRef="Task_Tier1ApartmentSelfNode" />
    <sequenceFlow id="Flow_WS_4b" sourceRef="Gw_WaterScalingTier" targetRef="Task_Tier2Artery3NeighborhoodMesh" />
    <sequenceFlow id="Flow_WS_4c" sourceRef="Gw_WaterScalingTier" targetRef="Task_Tier3BioregionalWatershed" />
    <sequenceFlow id="Flow_WS_5a" sourceRef="Task_Tier1ApartmentSelfNode" targetRef="End_WellspringActive" />
    <sequenceFlow id="Flow_WS_5b" sourceRef="Task_Tier2Artery3NeighborhoodMesh" targetRef="End_WellspringActive" />
    <sequenceFlow id="Flow_WS_5c" sourceRef="Task_Tier3BioregionalWatershed" targetRef="End_WellspringActive" />
  </process>
</definitions>
```


---

## 8. Boucle exécutable complète des cinq artères, *Source Vive* et Levier Rouge `v3.5` (`BetaFiveArteryWellspringAndNoTransitLoopProcess`)

Le flux `v3.5` réunit l'appel accessible sans GPS (`0 BCC`), la coupure physique par Levier Rouge `< 5 ms`, la protection écologique du seuil fluvial (`>= 8 000 bp`), l'îlotage batterie LiFePO4 (`>= 3 000 bp`) et les tournées froides `[274 150, 278 150] mK` dans un unique processus BPMN 2.0 déterministe sans virgule flottante exécuté strictement sur `/l6/beta/depot-totem-console`.

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  targetNamespace="https://w3id.org/collective/v1/beta">
  <bpmn:process id="BetaFiveArteryWellspringAndNoTransitLoopProcess" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_DepotTotemTrigger" name="Appel Braille, Depart Cargo, Jauge Seuil ou Levier Rouge" />

    <bpmn:serviceTask id="Task_ValidateBetaShacl" name="Valider beta:FiveArteryTransitAndWellspringShape (gpsTrackingHardwareInstalled==false, gtfsReadOnlyDiodeVlan==40)" />
    <bpmn:exclusiveGateway id="Gate_AntiSurveillanceValid" name="Flotte Sans GPS, Acces 0 BCC et Diode VLAN 40 Conformes?" />
    <bpmn:endEvent id="End_HaltTransitSurveillance" name="Arret: SCHEMA_VIOLATION_TRANSIT_SURVEILLANCE_OR_EXCLUSION" />

    <bpmn:exclusiveGateway id="Gate_RedLeverPulled" name="Levier Rouge Physique No-Transit Actionne?" />
    <bpmn:serviceTask id="Task_HardwareCutoffUnder5ms" name="Ouvrir Contacteur Direct Traction/Interconnexion (&lt;= 5 ms, TRNS-01)" />

    <bpmn:serviceTask id="Task_AuditWeirSocAndColdChain" name="Verifier Seuil (&gt;= 8000 bp), SoC Batterie (&gt;= 3000 bp), Charge et Caisson [274150, 278150] mK" />
    <bpmn:exclusiveGateway id="Gate_ArteryBoundsNominal" name="Debit Seuil, SoC Panne et Chaine du Froid Nominaux?" />
    <bpmn:serviceTask id="Task_CloseSluiceIslandOrSwapIce" name="Fermer Vanne / Iloter Microreseau / Changer Accu Eutectique (TRNS-02/04/05)" />

    <bpmn:serviceTask id="Task_PublishDepotTotemAudit" name="Publier Intentions au Grand Livre Thermodynamique, sur /l6/beta/depot-totem-console et Piper TTS (singleRiderAccessibilityFeeBcc == 0)" />
    <bpmn:endEvent id="End_BetaLoopComplete" name="Cycle Cinq Arteres, Seuil Source Vive et No-Transit Verifie" />

    <bpmn:sequenceFlow id="Flow_1" sourceRef="Start_DepotTotemTrigger" targetRef="Task_ValidateBetaShacl" />
    <bpmn:sequenceFlow id="Flow_2" sourceRef="Task_ValidateBetaShacl" targetRef="Gate_AntiSurveillanceValid" />
    <bpmn:sequenceFlow id="Flow_3_Fail" sourceRef="Gate_AntiSurveillanceValid" targetRef="End_HaltTransitSurveillance" name="Infraction Surveillance ou Exclusion" />
    <bpmn:sequenceFlow id="Flow_3_Pass" sourceRef="Gate_AntiSurveillanceValid" targetRef="Gate_RedLeverPulled" name="Verrous Vie Privee Conformes" />
    <bpmn:sequenceFlow id="Flow_4_Cut" sourceRef="Gate_RedLeverPulled" targetRef="Task_HardwareCutoffUnder5ms" name="Levier Rouge Tire" />
    <bpmn:sequenceFlow id="Flow_4_Run" sourceRef="Gate_RedLeverPulled" targetRef="Task_AuditWeirSocAndColdChain" name="Service Normal" />
    <bpmn:sequenceFlow id="Flow_5" sourceRef="Task_HardwareCutoffUnder5ms" targetRef="Task_PublishDepotTotemAudit" />
    <bpmn:sequenceFlow id="Flow_6" sourceRef="Task_AuditWeirSocAndColdChain" targetRef="Gate_ArteryBoundsNominal" />
    <bpmn:sequenceFlow id="Flow_7_Protect" sourceRef="Gate_ArteryBoundsNominal" targetRef="Task_CloseSluiceIslandOrSwapIce" name="Derive Artere" />
    <bpmn:sequenceFlow id="Flow_7_Ok" sourceRef="Gate_ArteryBoundsNominal" targetRef="Task_PublishDepotTotemAudit" name="Toutes Arteres Nominales" />
    <bpmn:sequenceFlow id="Flow_8" sourceRef="Task_CloseSluiceIslandOrSwapIce" targetRef="Task_PublishDepotTotemAudit" />
    <bpmn:sequenceFlow id="Flow_9" sourceRef="Task_PublishDepotTotemAudit" targetRef="End_BetaLoopComplete" />
  </bpmn:process>
</bpmn:definitions>
```

### 8.2 Flux exécutable `v3.6` ***Xénia*** — Entraide transfrontalière sur les cinq artères (`BetaXeniaCrossBorderFiveArteryProcess`)

Exécute le contrôle pré-départ `Horizons: Towns` (`R3`–`R4`) et `Horizons: Earth` (`R5`–`R6`) sur les cinq artères dans `/l6/beta/xenia` : `SUSPENDED_LOCAL_FLOOR_GUARD`, manifestes/douanes `Epsilon`, biosécurité, stérilité `0 o` PII `R0` (*Loi 25* / `LGPD` / `Rhô`) et `0` contrefaçon de droit d'auteur sur l'Artère 5 (`col:zeroFloatVerified="true"`) :

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  targetNamespace="https://w3id.org/collective/v1/beta">
  <bpmn:process id="BetaXeniaCrossBorderFiveArteryProcess" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_XeniaDispatch" name="Demande intermunicipale/provinciale (Towns) ou transnationale (Earth) sur les cinq arteres" />

    <bpmn:serviceTask id="Task_VerifyLocalFloorsAndWatershed" name="Verifier planchers locaux (garde-manger &gt;= 90 j, SoC &gt;= 3000 bp, debit &gt;= 8000 bp, equipage &lt;= 900 min/sem)" />
    <bpmn:exclusiveGateway id="Gate_LocalFloorsSafe" name="Planchers vitaux locaux et debit ecologique intacts ?" />
    <bpmn:endEvent id="End_SuspendExportLocalFloor" name="Arret : SUSPENDED_LOCAL_FLOOR_GUARD (ERR_XENIA_LOCAL_FLOOR_GUARD)" />

    <bpmn:serviceTask id="Task_CompileEpsilonCarapaceAndBiosec" name="Compiler manifestes/douanes licites Epsilon (zero contrebande), visa Passerelle et biosecurite phytosanitaire/ballast ferme" />
    <bpmn:serviceTask id="Task_AuditArtery5CopyrightAndR0Sterility" name="Auditer Artere 5 DTN/VLAN40 : borderCrossingZeroR0PiiBytes == 0 (Loi 25/LGPD/Rho) et proprietaryCopyrightContrabandCount == 0 (licences ouvertes)" />
    <bpmn:exclusiveGateway id="Gate_LegalAndDataClean" name="Douanes, biosecurite, purete droit d'auteur et sterilite 0 o PII R0 validees ?" />
    <bpmn:endEvent id="End_RejectBorderViolation" name="Arret : ERR_XENIA_BORDER_PII_LEAK / ERR_XENIA_COPYRIGHT_CONTRABAND_BANNED / ERR_XENIA_SMUGGLING_BANNED" />

    <bpmn:serviceTask id="Task_DispatchFiveArteryHtlcRelay" name="Executer le relais HTLC sous parite anticoloniale, veto FPIC BIOME-12 et Pacte de non-blocus Psi" />
    <bpmn:endEvent id="End_XeniaRelayComplete" name="Relais transfrontalier Xenia verifie sur les cinq arteres (licite, sterile, conforme droit d'auteur)" />

    <bpmn:sequenceFlow id="XN_Flow_1" sourceRef="Start_XeniaDispatch" targetRef="Task_VerifyLocalFloorsAndWatershed" />
    <bpmn:sequenceFlow id="XN_Flow_2" sourceRef="Task_VerifyLocalFloorsAndWatershed" targetRef="Gate_LocalFloorsSafe" />
    <bpmn:sequenceFlow id="XN_Flow_3_Fail" sourceRef="Gate_LocalFloorsSafe" targetRef="End_SuspendExportLocalFloor" name="Plancher local franchi" />
    <bpmn:sequenceFlow id="XN_Flow_3_Pass" sourceRef="Gate_LocalFloorsSafe" targetRef="Task_CompileEpsilonCarapaceAndBiosec" name="Planchers locaux intacts" />
    <bpmn:sequenceFlow id="XN_Flow_4" sourceRef="Task_CompileEpsilonCarapaceAndBiosec" targetRef="Task_AuditArtery5CopyrightAndR0Sterility" />
    <bpmn:sequenceFlow id="XN_Flow_5" sourceRef="Task_AuditArtery5CopyrightAndR0Sterility" targetRef="Gate_LegalAndDataClean" />
    <bpmn:sequenceFlow id="XN_Flow_6_Fail" sourceRef="Gate_LegalAndDataClean" targetRef="End_RejectBorderViolation" name="Defaut douane / PII / droit d'auteur" />
    <bpmn:sequenceFlow id="XN_Flow_6_Pass" sourceRef="Gate_LegalAndDataClean" targetRef="Task_DispatchFiveArteryHtlcRelay" name="5 arteres conformes" />
    <bpmn:sequenceFlow id="XN_Flow_7" sourceRef="Task_DispatchFiveArteryHtlcRelay" targetRef="End_XeniaRelayComplete" />
  </bpmn:process>
</bpmn:definitions>
```
