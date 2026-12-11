# Module 05 : Flux BPMN 2.0 exécutables — Cycle de vie du nœud, lignée de bois souche-à-*Kigumi* et apothicairerie forestière à double essai (`SCN-ETA-COPPICE`)

* **Scénario :** Scénario Êta — Agroforesterie boréale et laurentienne, taillis rotatif, érablières nourricières et apothicairerie forestière (`SCN-ETA-COPPICE`)
* **Index parent :** [qc/detailed/README.md](./README.md) · [README principal (fr-CA)](../README.md)
* **Miroir anglais :** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)

---

## 1. Flux 1 : Cycle de vie autopoïétique du nœud (`EtaAutopoieticLifecycleProcess`)

Orchestre la **Genèse du nœud (`NodeGenesisIntent`)**, l'**Évolution sur 3 axes (`NodeEvolutionIntent`)** et le **Décommissionnement en conservation perpétuelle sans coupe à blanc en 6 portes (`NodeDecommissionIntent`)** sur les deux domaines couplés (`EtaSyntropicCoppiceAndKilnNode` + `EtaForestApothecaryAndMycologyNode`).

```mermaid
flowchart TD
    Start(["Déclencheur de genèse :<br/>Voie A (LOCAL_MESH_SEED) ou<br/>Voie B (LEGACY_BEACON_BOOTSTRAP)"])
    P1["1. Amorçage cryptographique et polygones des Arbres-Mères<br/>Émettre did:collective:node:eta-syntropic-coppice & eta-forest-apothecary<br/>Épingler @context hors ligne urn:cid:bafkreieta33contextv50 et tracer polygones sanctuaires"]
    P2["2. Vérification des verrous phénologiques et toxicologiques<br/>Vérifier motherTreeSanctuaryOverlapCount == 0 et wildForagingQuotaMaxBp <= 2 500 bp<br/>Calibrer sondes racinaires (<= 278 150 mK), séchoirs solaires et banc 2-sur-2"]
    P3["3. Liaison des pairs et activation du sanctuaire Voie 4<br/>Lier Xi, Alpha, Lambda, Nu, Gamma, Delta, Chi, Zêta, Mu, Bêta, Phi, Upsilon<br/>Activer AnonymousForagerAndApothecaryPassV50 (R0_GUEST, 0 BCC)"]
    Active["OPÉRATION COUPLÉE ACTIVE (94 % DORMANT)<br/>Domaine A : Agroforesterie 7 strates, veto Arbre-Mère et séchoirs (1 200 / 800 bp)<br/>Domaine B : Cueillette éthique 1-sur-4 et apothicairerie à double essai 2-sur-2"]
    EvoGate{"Évolution pluriannuelle ou<br/>rétrofit séchoir/scierie Stade II ?"}
    Evo["Exécuter NodeEvolutionIntent<br/>Canari Oasis 10 000 ticks (Couche 1b, 0x01)<br/>Rétrofits Stade II OpenKiln-1200bp et scierie électrique sans balais (Phi_t -> 0, D_t -> 0 bp)"]
    DecomGate{"Décommissionnement ou<br/>CELLULAR_NODE_MERGER ?"}
    G1["Portes 1 et 2 : Verrouiller toutes parcelles en Réserve naturelle / servitude perpétuelle<br/>Transférer les automates phénologiques 94 %-DORMANT à la guilde Êta/Phi paire"]
    G3["Portes 3 à 6 : Achever séchages et lots apothicaires (storageVolumeCm3, transportMassMg)<br/>Archiver semences/mycélium dans Iota, solder à 0 BCC et zéroïser clés (< 100 ms)"]
    End(["Élevé en sanctuaire permanent ou fusionné proprement sans coupe à blanc"])

    Start --> P1 --> P2 --> P3 --> Active
    Active --> EvoGate
    EvoGate -- "Oui" --> Evo --> Active
    EvoGate -- "Non" --> DecomGate
    DecomGate -- "Non" --> Active
    DecomGate -- "Oui" --> G1 --> G3 --> End
```

---

## 2. Flux 2 : Domaine A — Récolte hivernale `94 %-DORMANT`, séchoir solaire à déshumidification et montage souche-à-*Kigumi*/lutherie (`EtaCoppiceToKigumiMontageProcess`)

Compile `HeavyTimberAndCoppiceIntent` / `CoppiceToKigumiAndTonewoodMontageV50` depuis le retour des nutriments du bassin versant jusqu'à la dormance hivernale, le séchage solaire grand froid et la fabrication structurale ou acoustique :

```mermaid
sequenceDiagram
    autonumber
    participant ZetaMu as Scénario Zêta / Mu (Marais 72 h et biocharbon)
    participant EtaA as Domaine A : EtaSyntropicCoppiceAndKilnNode
    participant Phi as Scénario Phi (Phénologie T4_Emeritus_Sage)
    participant Beta as Scénario Bêta (Treuil et remorque électriques sur neige)
    participant XiAlphaLambda as Scénario Xi / Alpha / Lambda (Kigumi et lutherie)

    ZetaMu->>EtaA: 1. Nourrir la zone racinaire 7 strates (eaux épurées 72 h + biocharbon-struvite)
    Note over EtaA,Phi: Équilibre phénologique 94 %-DORMANT sur repousse de taillis 5 à 25 ans
    EtaA->>Phi: 2. Sonde racinaire franchit la dormance hivernale (soilDormancyTempMaxMk <= 278 150 mK)
    Phi->>EtaA: 3. Cosigner HeavyTimberAndCoppiceIntent (sanctuaire == 0, croissance >= +2 000 bp)
    EtaA->>EtaA: 4. Coupe sélective sur neige (<= 650 cBC), clouer médaillon inox 316L et empiler au séchoir
    EtaA->>EtaA: 5. Séchage solaire + thermopompe R290 (<= 1 200 bp charpente CSA O86 / <= 800 bp lutherie)
    EtaA->>Beta: 6. Dépêcher MaterialStockLotV50 sec (4 200 000 cm3, 2 940 000 000 mg)
    Beta->>XiAlphaLambda: 7. Livrer poutres et planches pour Kigumi (Xi), meubles (Alpha) et lutherie (Lambda)
```

---

## 3. Flux 3 : Domaine B — Cueillette éthique 1-sur-4 ($\le 2\,500\,\mathrm{bp}$), apothicairerie forestière à double essai 2-sur-2 et montage tanins/garde-manger (`EtaForestApothecaryMontageProcess`)

Impose `ForestApothecaryAndTanninMontageV50` sur les boisés, billes mycologiques, banc d'essai 2-sur-2 et scénarios récepteurs (`Gamma`, `Delta`, `Chi`, `Nu`) :

```mermaid
flowchart TD
    Forage(["Inventaire saisonnier et ForagingQuotaIntent<br/>(Membre ou Voie 4 AnonymousForagerAndApothecaryPassV50)"])
    QuotaGate{"Récolte cumulée<br/><= 2 500 bp (1-sur-4) ?"}
    Rest["Verrouiller la station en RESTING_FOR_WILDLIFE (>= 75 % laissés à la faune)<br/>Orienter les cueilleurs vers les allées cultivées à 7 strates"]
    Harvest["Cueillir plantes nordiques / champignons sur billes (cm³, mg)<br/>Apporter au banc analytique du Domaine B"]
    Assay["Exécuter vérification 2-sur-2 (PharmacopoeiaBatchAttestation)<br/>1. ELISA/HPLC Amatoxine == 0 ng | 2. ICP/XRF Métaux lourds < 100 ppb<br/>Cosigné par 2 herboristes/chimistes Kappa T3 indépendants"]
    AssayGate{"amatoxine == 0 ng et<br/>métaux < 100 ppb et 2 sigs ?"}
    Quarantine["Blocage dur Palier 3 : Mettre en quarantaine le lot contaminé<br/>Envoyer à destruction haute température Scénario Mu et émettre Diff sémantique"]
    FanOut["Diffuser ForestApothecaryAndTanninMontageV50 vers les communs récepteurs :<br/>* Scénario Gamma et Delta : Champignons culinaires, noix et tisanes cocon 90 jours (RQAP)<br/>* Scénario Chi : Précurseurs phytothérapeutiques normalisés (Santé Canada PSN)<br/>* Scénario Nu : Tanins végétaux d'écorce de pruche/saule et teintures naturelles"]

    Forage --> QuotaGate
    QuotaGate -- "Plafond 2 500 bp atteint" --> Rest
    QuotaGate -- "<= 2 500 bp" --> Harvest --> Assay --> AssayGate
    AssayGate -- "Échec" --> Quarantine
    AssayGate -- "Validé (2-sur-2)" --> FanOut
```

### Fragment XML BPMN 2.0 exécutable (`EtaForestApothecaryMontageProcess`)
```xml
<bpmn:process xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL" xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="EtaForestApothecaryMontageProcess" isExecutable="true" col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_ForagingOrMycologyBatch" name="ForagingQuotaIntent ou recolte mycologique enregistree"/>
  <bpmn:serviceTask id="Task_Verify1in4ForagingCeiling" name="Domaine B : Verifier wildForagingQuotaMaxBp &lt;= 2500 et motherTreeSanctuaryOverlapCount == 0"/>
  <bpmn:serviceTask id="Task_Execute2of2DualAssay" name="Domaine B Laboratoire : Verifier amatoxinConcentrationNg == 0, heavyMetalMaxPpb &lt; 100 et dualAssaySignatoriesCount &gt;= 2"/>
  <bpmn:serviceTask id="Task_DistributeApothecaryMontage" name="Executer ForestApothecaryAndTanninMontageV50 (storageVolumeCm3, transportMassMg) vers Gamma, Delta, Chi et Nu"/>
  <bpmn:endEvent id="End_ApothecaryBatchReleased" name="Lots botaniques, mycologiques et tanniques certifies livres"/>

  <bpmn:sequenceFlow id="f1" sourceRef="Start_ForagingOrMycologyBatch" targetRef="Task_Verify1in4ForagingCeiling"/>
  <bpmn:sequenceFlow id="f2" sourceRef="Task_Verify1in4ForagingCeiling" targetRef="Task_Execute2of2DualAssay"/>
  <bpmn:sequenceFlow id="f3" sourceRef="Task_Execute2of2DualAssay" targetRef="Task_DistributeApothecaryMontage"/>
  <bpmn:sequenceFlow id="f4" sourceRef="Task_DistributeApothecaryMontage" targetRef="End_ApothecaryBatchReleased"/>
</bpmn:process>
```

---

## 3. ***Source Vive*** (*Wellspring*) — Bassin vivant, marais filtrant 72 h &amp; recharge aquifère (`EtaBetaLivingWatershedAndGreywaterWetlandProcess`)

```xml
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL" xmlns:col="https://schema.collective.org/v5/" id="Defs_EtaWellspring" targetNamespace="https://schema.collective.org/v5/eta/wellspring">
  <bpmn:process id="EtaBetaLivingWatershedAndGreywaterWetlandProcess" name="Source Vive (Wellspring) : Bassin vivant, marais filtrant 72 h &amp; recharge aquifère" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_EtaWellspring" name="LivingWatershedAquiferAndWetlandIntent signé (LENS-BETA-ETA-WELLSPRING)"/>
    <bpmn:serviceTask id="Task_ReceiveArtery3Greywater" name="Recevoir eaux grises sans PFAS de l'Artère 3 Bêta &amp; diriger vers marais filtrant à saules/roseaux 72 h (&gt;= 259200 s)"/>
    <bpmn:serviceTask id="Task_RechargeAquiferAndGuardSprings" name="Infiltrer eaux pluviales en baissières, protéger sources en Polygones Arbres-Mères &amp; vérifier aquiferRechargeExceedsExtractionVerified==true"/>
    <bpmn:serviceTask id="Task_EnforceRiverFlowFloor" name="Imposer instreamEcologicalFlowFloorBp &gt;= 8000 &amp; waterShutoffOrPrivatizationBanned==true"/>
    <bpmn:endEvent id="End_EtaWellspring" name="Bassin versant vivant &amp; nappe biorégionale équilibrés"/>
    <bpmn:sequenceFlow id="Flow_EW_1" sourceRef="Start_EtaWellspring" targetRef="Task_ReceiveArtery3Greywater"/>
    <bpmn:sequenceFlow id="Flow_EW_2" sourceRef="Task_ReceiveArtery3Greywater" targetRef="Task_RechargeAquiferAndGuardSprings"/>
    <bpmn:sequenceFlow id="Flow_EW_3" sourceRef="Task_RechargeAquiferAndGuardSprings" targetRef="Task_EnforceRiverFlowFloor"/>
    <bpmn:sequenceFlow id="Flow_EW_4" sourceRef="Task_EnforceRiverFlowFloor" targetRef="End_EtaWellspring"/>
  </bpmn:process>
</bpmn:definitions>
```

---

## 4. ***Eau Calme*** (*Stillwater*) — Guérison planétaire des bassins bouclant *Source Vive* (`EtaStillwaterPlanetaryWatershedHealingProcess`)

```xml
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL" xmlns:col="https://schema.collective.org/v5/" id="Defs_EtaStillwater" targetNamespace="https://schema.collective.org/v5/eta/stillwater">
  <bpmn:process id="EtaStillwaterPlanetaryWatershedHealingProcess" name="Eau Calme (Stillwater) : Guérison planétaire des bassins, remise au jour de ruisseaux &amp; biodiversité" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_Stillwater" name="StillwaterPlanetaryWatershedHealingIntent signé (LENS-ETA-STILLWATER)"/>
    <bpmn:serviceTask id="Task_LinkWellspringSelfRelianceOutward" name="Prolonger l'autonomie Source Vive Bêta vers la guérison planétaire (wellspringSelfRelianceBridgeVerified==true) &amp; imposer waterShutoffOrPrivatizationBanned==true"/>
    <bpmn:serviceTask id="Task_SlowSpreadSinkAndDaylightStreams" name="Exécuter infiltration lente (&gt;= 7500 bp), mise au jour de ruisseaux enfouis, marais castor &amp; sols-éponges biochar Mu"/>
    <bpmn:serviceTask id="Task_VerifyAquiferCoolingAndIotaBiodiversity" name="Vérifier recharge aquifère nette positive, refroidissement &gt;= 3000 mK &amp; retour benthique/amphibien Iota"/>
    <bpmn:serviceTask id="Task_BindUpstreamDownstreamSolidarity" name="Imposer instreamEcologicalFlowFloorBp &gt;= 8000 &amp; upstreamDownstreamBioregionalSolidarityBound==true"/>
    <bpmn:endEvent id="End_StillwaterHealed" name="Bassin versant guéri &amp; rivière vivante restaurée"/>
    <bpmn:sequenceFlow id="Flow_SW_1" sourceRef="Start_Stillwater" targetRef="Task_LinkWellspringSelfRelianceOutward"/>
    <bpmn:sequenceFlow id="Flow_SW_2" sourceRef="Task_LinkWellspringSelfRelianceOutward" targetRef="Task_SlowSpreadSinkAndDaylightStreams"/>
    <bpmn:sequenceFlow id="Flow_SW_3" sourceRef="Task_SlowSpreadSinkAndDaylightStreams" targetRef="Task_VerifyAquiferCoolingAndIotaBiodiversity"/>
    <bpmn:sequenceFlow id="Flow_SW_4" sourceRef="Task_VerifyAquiferCoolingAndIotaBiodiversity" targetRef="Task_BindUpstreamDownstreamSolidarity"/>
    <bpmn:sequenceFlow id="Flow_SW_5" sourceRef="Task_BindUpstreamDownstreamSolidarity" targetRef="End_StillwaterHealed"/>
  </bpmn:process>
</bpmn:definitions>
```


---

## 5. Flux Exécutable BPMN 2.0 XML `v3.5` : Taillis en Dormance, Apothicairerie 2-sur-2 et Bassins *Eau Calme* (`EtaCoppiceStillwaterAndDualAssayProcess`)

Compile `CoppiceDormancyHarvestAndKilnAuditIntent` et `StillwaterSpongeInfiltrationAndApothecaryReleaseIntent` (`CoppiceRotationalYieldAndKilnCureLedgerV50`, `StillwaterWatershedHealingAndSoilSpongeLedgerV50`, `eta:CoppiceStillwaterAndApothecaryShape`) — protégeant les Arbres-Mères, imposant dormance et humidité du séchoir solaire, appliquant le quota `1-sur-4` + double essai zéro amatoxine et garantissant le débit écologique `>= 8 000 bp`.

```mermaid
flowchart TD
    A["Audit Taillis, Apothicairerie ou Eau Calme Declenche"] --> B{"Porte SHACL &amp; Sanctuaire\nmotherTreeSanctuaryOverlapCount == 0\nsoilDormancyTempMaxMk <= 278150"}
    B -- "Violation Sanctuaire / Seve" --> C["Bloquer Coupe &amp; Substituer par Chablis / Stock Mu\n(ERR_MOTHER_TREE_SANCTUARY_VETO)"]
    B -- "Valide" --> D{"Cueillette <= 2 500 bp ET Double Essai Propre\n(amatoxine == 0 ng, metaux < 100 ppb)?"}
    D -- "Quota / Toxine" --> E["Basculer Station en RESTING_FOR_WILDLIFE\nOU Isoler Biomasse vers Quarantaine Mu"]
    D -- "Valide" --> F["Secher Bois au Sechoir Solaire/Theta (<= 1 200 / 800 bp)\nLiberer Apothicairerie 2/2 &amp; Auditer Infiltration (>= 7 500 bp)"]
    F --> G["Verifier Debit Ecologique >= 8 000 bp &amp; Retour 94% DORMANT"]
```

```xml
<bpmn:process id="EtaCoppiceStillwaterAndDualAssayProcess"
              xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
              xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
              isExecutable="true"
              col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_EtaCoppiceOrStillwater" name="Recevoir CoppiceDormancyHarvestAndKilnAuditIntent ou StillwaterSpongeInfiltrationAndApothecaryReleaseIntent"/>
  <bpmn:serviceTask id="Task_ValidateEtaShaclAndSanctuary" name="Valider eta:CoppiceStillwaterAndApothecaryShape: motherTreeSanctuaryOverlapCount == 0, soilDormancyTempMaxMk &lt;= 278150, basalAreaNetGrowthMinBp &gt;= 2000 &amp; waterShutoffOrPrivatizationBanned == true"/>
  <bpmn:exclusiveGateway id="Gw_ForagingAndAssayGate" name="Cueillette &lt;= 2 500 bp, Double Essai &gt;= 2 &amp; Amatoxine == 0 ng?"/>
  <bpmn:serviceTask id="Task_RestPatchOrQuarantine" name="Passer Station en RESTING_FOR_WILDLIFE OU Diriger Biomasse Contaminee vers Quarantaine Mu (ERR_FORAGING_CAP_OR_TOXIN_VETO)"/>
  <bpmn:serviceTask id="Task_SolarKilnAndApothecaryRelease" name="Secher Bois au Sechoir Solaire/Theta (&lt;= 1 200 bp / 800 bp), Liberer Apothicairerie 2/2 &amp; Clouer Plaquette Inox de Lignee"/>
  <bpmn:serviceTask id="Task_VerifyStillwaterFlowAndDormant" name="Auditer Infiltration Eau Calme &gt;= 7 500 bp, Rafraichissement &gt;= 3 000 mK &amp; Debit &gt;= 8 000 bp; Revenir en 94% DORMANT"/>
  <bpmn:endEvent id="End_WatershedAndForestRegenerated" name="Bois/Apothicairerie Certifies &amp; Bassin Sol-Eponge en Regeneration"/>
  <bpmn:sequenceFlow id="Flow_E1" sourceRef="Start_EtaCoppiceOrStillwater" targetRef="Task_ValidateEtaShaclAndSanctuary"/>
  <bpmn:sequenceFlow id="Flow_E2" sourceRef="Task_ValidateEtaShaclAndSanctuary" targetRef="Gw_ForagingAndAssayGate"/>
  <bpmn:sequenceFlow id="Flow_E3_Block" sourceRef="Gw_ForagingAndAssayGate" targetRef="Task_RestPatchOrQuarantine"/>
  <bpmn:sequenceFlow id="Flow_E4_Pass" sourceRef="Gw_ForagingAndAssayGate" targetRef="Task_SolarKilnAndApothecaryRelease"/>
  <bpmn:sequenceFlow id="Flow_E5_EndA" sourceRef="Task_RestPatchOrQuarantine" targetRef="End_WatershedAndForestRegenerated"/>
  <bpmn:sequenceFlow id="Flow_E6_Flow" sourceRef="Task_SolarKilnAndApothecaryRelease" targetRef="Task_VerifyStillwaterFlowAndDormant"/>
  <bpmn:sequenceFlow id="Flow_E7_EndB" sourceRef="Task_VerifyStillwaterFlowAndDormant" targetRef="End_WatershedAndForestRegenerated"/>
</bpmn:process>
```
