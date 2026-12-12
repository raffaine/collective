# Module 05 : Flux BPMN 2.0 exécutables — Cycle de vie du nœud, hyperviseur enveloppant à deux vitesses et montages de maison de bains (`SCN-ZETA-LODGE`)

* **Scénario :** Scénario Zêta — Habitation démarchandisée en Fiducie d'utilité sociale (`FUS`) et Maisons de bains régénératrices (`SCN-ZETA-LODGE`)
* **Index parent :** [qc/detailed/README.md](./README.md) · [README principal (fr-CA)](../README.md)
* **Miroir anglais :** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)

---

## 1. Flux 1 : Cycle de vie autopoïétique du nœud (`ZetaAutopoieticLifecycleProcess`)

Orchestre la **Genèse du nœud (`NodeGenesisIntent`)**, l'**Évolution sur 3 axes (`NodeEvolutionIntent`)** et le **Décommissionnement sans éviction en 6 portes (`NodeDecommissionIntent`)** sur les deux domaines couplés (`ZetaDecommodifiedShelterNode` + `ZetaRegenerativeBathhouseNode`).

```mermaid
flowchart TD
    Start(["Déclencheur de genèse :<br/>Voie A (LOCAL_MESH_SEED) ou<br/>Voie B (LEGACY_BEACON_BOOTSTRAP)"])
    P1["1. Amorçage cryptographique et verrouillage antispéculatif FUS<br/>Émettre did:collective:node:zeta-decommodified-shelter & zeta-regenerative-bathhouse<br/>Épingler @context hors ligne urn:cid:bafkreizeta33contextv50 et acte FUS (art. 1270 C.c.Q.)"]
    P2["2. Vérification R0_INTERIOR_DARK et boucles thermodynamiques<br/>Vérifier internalRentBcc == 0 et r0InteriorSensorsPermitted == false<br/>Vérifier DWHR cuivre >= 5 500 bp, marais HRT >= 259 200 s et caveau <= -25 Pa"]
    P3["3. Liaison hyperviseur d'enveloppe et activation refuge Voie 4<br/>Lier Gamma, Delta, Lambda, Alpha, Xi, Omicron, Tau, Phi, Bêta, Mu, Êta, Nu<br/>Activer AnonymousShelterAndBathhouseSanctuaryPassV50 (clé laiton < 500 ms)"]
    Active["FONCTIONNEMENT ACTIF COUPLÉ<br/>Domaine A : Habitation FUS sans loyer, tampon refuge >= 500 bp et enveloppe à 2 vitesses<br/>Domaine B : Bains chaleur résiduelle (313 150 mK), marais 72 h hors gel et caveau <= -25 Pa"]
    EvoGate{"Évolution trimestrielle ou<br/>rétrofit hydronique Stade II ?"}
    Evo["Exécuter NodeEvolutionIntent<br/>Canari Oasis 10 000 ticks (Couche 1b, 0x01)<br/>Rétrofits Stade II OpenDWHR-55 et OpenVault-Neg25Pa (Phi_t -> 0, D_t -> 0 bp)"]
    DecomGate{"Décommissionnement ou<br/>CELLULAR_NODE_MERGER ?"}
    G1["Portes 1 et 2 : Relocalisation sans éviction (résidents, refuges Omicron/§ 1974.1 C.c.Q., Voie 4)<br/>Réancrer les baux EnvelopingBoundaryLeaseV50 des nœuds-enfants"]
    G3["Portes 3 à 6 : Fin de maturation biocharbon et récupération Kigumi/DWHR (cm³, mg)<br/>Maintenir FUS perpétuelle, vérifier loyer 0 BCC et zéroïser clés (< 100 ms)"]
    End(["Décommissionné ou fusionné proprement sans éviction ni déchet"])

    Start --> P1 --> P2 --> P3 --> Active
    Active --> EvoGate
    EvoGate -- "Oui" --> Evo --> Active
    EvoGate -- "Non" --> DecomGate
    DecomGate -- "Non" --> Active
    DecomGate -- "Oui" --> G1 --> G3 --> End
```

---

## 2. Flux 2 : Domaine A — Habitation en `FUS`, hyperviseur d'enveloppe à deux vitesses et montage *Kigumi* au fil de la vie (`ZetaAdaptiveShelterAndEnvelopingProcess`)

Compile `HousingStewardshipIntent` / `AdaptiveShelterAndHospitalityMontageV50` et `LodgingIntent` / `AnonymousShelterAndBathhouseSanctuaryPassV50` avec gouvernance `EnvelopingBoundaryLeaseV50` à deux vitesses :

```mermaid
sequenceDiagram
    autonumber
    participant Res as Résident / Pair en visite / Invité Voie 4
    participant ZetaA as Domaine A : ZetaDecommodifiedShelterNode
    participant XiAlpha as Scénario Xi / Alpha (Kigumi CSA O86 et mobilier)
    participant LifeStage as Scénario Delta / Omicron / Tau / Phi
    participant BetaGamma as Scénario Bêta / Gamma / Lambda

    LifeStage->>ZetaA: 1. Déclencheur de vie (cocon Delta, sortie § 1974.1/Omicron, studio Tau, plain-pied Phi)
    Res->>ZetaA: 2. Signer HousingStewardshipIntent ou LodgingIntent < 500 ms (internalRentBcc == 0)
    ZetaA->>ZetaA: 3. Vérifier r0InteriorSensorsPermitted == false et allouer plancher 43 MJ/jour
    ZetaA->>XiAlpha: 4. Reconfigurer cloisons modulaires Kigumi et mobilier (storageVolumeCm3, transportMassMg)
    ZetaA->>BetaGamma: 5. Dépêcher triporteur clouté Bêta, gamelles Gamma et don culturel Lambda facultatif
    ZetaA->>ZetaA: 6. Appliquer EnvelopingBoundaryLeaseV50 (Voie rapide L2 Prio 999 + Voie lente Diff sémantique)
```

---

## 3. Flux 3 : Domaine B — Maison de bains à chaleur résiduelle, `DWHR` en cuivre ($\ge 5\,500\,\mathrm{bp}$), marais filtrant `72 h` et montage biocharbon (`ZetaThermodynamicBathhouseProcess`)

Orchestre `ThermodynamicBathhouseAndNutrientMontageV50` entre donneurs de chaleur résiduelle (`Zéro`, `Epsilon`, `Gamma`, `Thêta`), serpentins `DWHR` en cuivre, bassins nordiques, marais souterrains hors gel de `72 h`, caveaux sous dépression et destinataires agricoles (`Mu`, `Êta`) :

```mermaid
flowchart TD
    Heat(["Donneurs de chaleur résiduelle (55 à 65 C) :<br/>Serveurs Zéro/Epsilon + Fours Gamma + Fonderie Thêta"])
    Manifold["1. Collecteur hydronique des bains et DWHR cuivre (dwhrEfficiencyMinBp >= 5 500 bp)<br/>Chauffer bassins (313 150 mK / 40,0 C), saunas cèdre blanc (358 150 mK) et buanderie ozone"]
    Somatic["2. Boucle de récupération somatique et textile (BathhouseAndLaundrySlotIntent)<br/>Hydrothérapie quotidienne gardiens Sigma et invités Voie 4 + serviettes Scénario Nu"]
    Split{"Séparation des<br/>flux d'effluents"}
    Grey["3A. Marais filtrant souterrain hors gel (eaux grises)<br/>Vérifier rétention hydraulique wetlandHrtMinS >= 259 200 s (72 heures)<br/>Épurer à >= 8 000 bp -> Irriguer vergers boréaux Scénario Êta"]
    Black["3B. Caveau biocharbon et struvite sous pression négative<br/>Maintenir compostVaultMaxPressurePa <= -25 Pa (100 % sans odeur)<br/>Maturation lot (storageVolumeCm3, transportMassMg) -> Scénario Bêta -> Bioraffinerie Mu"]

    Heat --> Manifold --> Somatic --> Split
    Split -- "Eaux grises douches et buanderie" --> Grey
    Split -- "Caveau biocharbon sec / micro-mousse" --> Black
```

### Fragment XML BPMN 2.0 exécutable (`ZetaThermodynamicBathhouseProcess`)
```xml
<bpmn:process id="ZetaThermodynamicBathhouseProcess" xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL" xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" isExecutable="true" col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_BathhouseCycle" name="BathhouseAndLaundrySlotIntent ou tournee technique hebdomadaire 15 min"/>
  <bpmn:serviceTask id="Task_CaptureWasteHeatAndDwhr" name="Domaine B : Capter chaleur residuelle et verifier DWHR cuivre (dwhrEfficiencyMinBp &gt;= 5500)"/>
  <bpmn:serviceTask id="Task_MaintainHydrotherapyPools" name="Domaine B et Sigma : Maintenir bassins a 313 150 mK et serviettes Scenario Nu (internalRentBcc == 0)"/>
  <bpmn:parallelGateway id="Fork_SanitationLoops" name="Separer les flux eaux grises et biocharbon-struvite"/>
  <bpmn:serviceTask id="Task_72hConstructedWetland" name="Domaine B et Eta : Verifier HRT marais 72 h (wetlandHrtMinS &gt;= 259200) et irriger vergers"/>
  <bpmn:serviceTask id="Task_NegativePressureBiocharVault" name="Domaine B, Beta et Mu : Maintenir caveau &lt;= -25 Pa et exporter lot (storageVolumeCm3, transportMassMg)"/>
  <bpmn:parallelGateway id="Join_SanitationLoops" name="Cycle thermodynamique et nutriments en boucle fermee verifie"/>
  <bpmn:endEvent id="End_BathhouseCycleComplete" name="Recuperation somatique et retour ecologique des nutriments completes"/>
</bpmn:process>
```

---

## 4. Flux 4 : ***Lanterne de Galerie*** (*Porchlight*) — Échange volontaire de logements multi-ménages, hospitalité réciproque anti-Airbnb et bouclier de colocation sans surprime de Stade 1 (`ZetaPorchlightDwellingSwapAndHospitalityProcess`)

Compile `PorchlightDwellingSwapAndHospitalityIntent` (`PorchlightDwellingSwapAndConvivialHospitalityMontageV50`, `LENS-ZETA-PORCHLIGHT`, `/l6/zeta/porchlight`) à travers le **Scénario Zêta**, le **Scénario Xi**, le **Scénario Omicron**, le **Scénario Psi**, le **Scénario Bêta** et le **Scénario Sigma** — garantissant zéro pouvoir de propriétaire (`FUS` / `FECHIMM` / `art. 1870 C.c.Q.`), zéro économie de notation à 5 étoiles, interrupteur souverain d'hôte, zéro réduction forcée d'espace, transitions de colocataires sans faute et contournement Havre sûr en `< 500 ms` (`art. 1974.1 C.c.Q.`) :

### Fragment XML BPMN 2.0 exécutable (`ZetaPorchlightDwellingSwapAndHospitalityProcess`)
```xml
<bpmn:process id="ZetaPorchlightDwellingSwapAndHospitalityProcess"
              xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
              xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
              isExecutable="true"
              col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_PorchlightIntent" name="PorchlightDwellingSwapAndHospitalityIntent signe via /l6/zeta/porchlight"/>
  <bpmn:serviceTask id="Task_VerifyAntiLandlordAndR0Dark" name="Zeta : Verifier internalRentBcc == 0, subleaseProfitMarkupBcc == 0 (art. 1870 C.c.Q.), r0InteriorSensorsPermitted == false et landlordEvictionAndUnannouncedEntryBanned == true"/>
  <bpmn:exclusiveGateway id="Gate_SafetyOverride" name="Menace a la securite domestique ?"/>
  <bpmn:serviceTask id="Task_OmicronSafeHarborBypass" name="Omicron et Zeta : Executer SafeHarborSeveranceIntent &lt; 500 ms (art. 1974.1 C.c.Q.) et rotation discrete des serrures de refuge"/>
  <bpmn:serviceTask id="Task_MatchPorchRhythmAndSwapRing" name="Zeta, Omicron et Psi : Apparier Rythme de Galerie avec animaux compagnons et anneau volontaire d'echange a N menages (forcedDownsizingOrEmptyNesterEvictionBanned == true)"/>
  <bpmn:serviceTask id="Task_CheckAntiAirbnbAndHostToggle" name="Zeta et Sigma : Appliquer starRatingAndHostReviewEconomyBanned == true, commercialShortTermRentalFlipBanned == true et hostVoluntaryPorchlightToggleSovereign == true"/>
  <bpmn:parallelGateway id="Fork_PhysicalAndConvivialExecution" name="Executer reconfiguration Kigumi, corvee de demenagement et garde anti-Karen"/>
  <bpmn:serviceTask id="Task_XiKigumiAndBetaMovingBee" name="Xi et Beta : Reconfigurer cloisons accordeon Kigumi Voie 2 (track2InteriorInfillTelemetryEnabled == false) et depecher corvee de demenagement velo-cargo (storageVolumeCm3, transportMassMg)"/>
  <bpmn:serviceTask id="Task_PsiNoFaultAndSigmaWorkBee" name="Psi et Sigma : Lier GentleAmbientNormNudgeIntent anti-Karen, garantie de transfert sans faute et corvees domestiques a 0 jeton"/>
  <bpmn:parallelGateway id="Join_PhysicalAndConvivialExecution" name="Transition Lanterne de Galerie verifiee"/>
  <bpmn:endEvent id="End_PorchlightSettled" name="Echange de logements demarchandise, accueil reciproque ou bail partage sans surprime de Stade 1 actif"/>
</bpmn:process>
```


---

## 5. Boucle exécutable complète logement, *Porchlight* et bains publics `v3.5` (`ZetaShelterPorchlightAndBathhouseLoopProcess`)

Le flux `v3.5` réunit la remise de clé sanctuaire en `< 500 ms`, les échanges anti-spéculatifs *Porchlight*, la vérification thermique `DWHR` en cuivre, le contrôle du `HRT` de 72 heures du marais filtrant et la bascule redondante de pression négative de la chambre de biochar dans un unique processus BPMN 2.0 déterministe sans virgule flottante exécuté strictement sur le nœud de périphérie du vestibule (`R0_INTERIOR_DARK` préservé).

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  targetNamespace="https://w3id.org/collective/v1/zeta">
  <bpmn:process id="ZetaShelterPorchlightAndBathhouseLoopProcess" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_VestibuleTrigger" name="Declencheur Sanctuaire Vestibule, Echange Porchlight ou Audit des Bains" />

    <bpmn:serviceTask id="Task_VerifyShaclShelterAndR0Dark" name="Valider zeta:DecommodifiedShelterAndBathhouseShape (internalRentBcc==0, r0InteriorSensorsPermitted==false)" />
    <bpmn:exclusiveGateway id="Gate_LandlordOrSurveillanceCheck" name="Anti-Rentisme et R0_INTERIOR_DARK Conformes?" />
    <bpmn:endEvent id="End_HaltLandlordViolation" name="Arret: SCHEMA_VIOLATION_LANDLORDISM_OR_R0_SURVEILLANCE" />

    <bpmn:exclusiveGateway id="Gate_SanctuaryFastPath" name="Loquet Physique Sanctuaire Actionne?" />
    <bpmn:serviceTask id="Task_DispenseBrassKeyUnder500ms" name="Remettre Cle Physique en Laiton (&lt;= 500 ms, 0 Piece d'Identite) depuis Reserve &gt;= 500 bp" />

    <bpmn:serviceTask id="Task_AuditDwhrWetlandAndVault" name="Calculer DWHR Entier (&gt;= 5500 bp), HRT Marais (&gt;= 259200 s) et Pression Chambre (&lt;= -25 Pa)" />
    <bpmn:exclusiveGateway id="Gate_BathhouseAndVaultSafe" name="Thermique, HRT Marais et Pression Negative Nominaux?" />
    <bpmn:serviceTask id="Task_EngageStandbyBlowerOrSurgeWeir" name="Enclencher Ventilateur CC 24V Redondant / Deversoir Citerne (SHLT-01)" />

    <bpmn:serviceTask id="Task_CommitZeroRentLedgerAndConsole" name="Publier Intentions au Grand Livre Thermodynamique et sur /l6/zeta/vestibule-bathhouse-console (domesticCareTokenMinting == 0)" />
    <bpmn:endEvent id="End_ZetaLoopComplete" name="Cycle de Logement Demarchandise et Bains Regeneratifs Verifie" />

    <bpmn:sequenceFlow id="Flow_1" sourceRef="Start_VestibuleTrigger" targetRef="Task_VerifyShaclShelterAndR0Dark" />
    <bpmn:sequenceFlow id="Flow_2" sourceRef="Task_VerifyShaclShelterAndR0Dark" targetRef="Gate_LandlordOrSurveillanceCheck" />
    <bpmn:sequenceFlow id="Flow_3_Fail" sourceRef="Gate_LandlordOrSurveillanceCheck" targetRef="End_HaltLandlordViolation" name="Infraction Detectee" />
    <bpmn:sequenceFlow id="Flow_3_Pass" sourceRef="Gate_LandlordOrSurveillanceCheck" targetRef="Gate_SanctuaryFastPath" name="Verrou Constitutionnel Conforme" />
    <bpmn:sequenceFlow id="Flow_4_Sanctuary" sourceRef="Gate_SanctuaryFastPath" targetRef="Task_DispenseBrassKeyUnder500ms" name="Sanctuaire Declenche" />
    <bpmn:sequenceFlow id="Flow_4_Routine" sourceRef="Gate_SanctuaryFastPath" targetRef="Task_AuditDwhrWetlandAndVault" name="Audit ou Echange Courant" />
    <bpmn:sequenceFlow id="Flow_5" sourceRef="Task_DispenseBrassKeyUnder500ms" targetRef="Task_AuditDwhrWetlandAndVault" />
    <bpmn:sequenceFlow id="Flow_6" sourceRef="Task_AuditDwhrWetlandAndVault" targetRef="Gate_BathhouseAndVaultSafe" />
    <bpmn:sequenceFlow id="Flow_7_Fault" sourceRef="Gate_BathhouseAndVaultSafe" targetRef="Task_EngageStandbyBlowerOrSurgeWeir" name="Derive Detectee" />
    <bpmn:sequenceFlow id="Flow_7_Ok" sourceRef="Gate_BathhouseAndVaultSafe" targetRef="Task_CommitZeroRentLedgerAndConsole" name="Bornes Nominales" />
    <bpmn:sequenceFlow id="Flow_8" sourceRef="Task_EngageStandbyBlowerOrSurgeWeir" targetRef="Task_CommitZeroRentLedgerAndConsole" />
    <bpmn:sequenceFlow id="Flow_9" sourceRef="Task_CommitZeroRentLedgerAndConsole" targetRef="End_ZetaLoopComplete" />
  </bpmn:process>
</bpmn:definitions>
```


### 5.2 `v3.6` Flux exécutable d'accès `R0`/`R1`, anti-captivité et migration des données invités (`ZetaR0R1AccessAndGuestDataMigrationProcess`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  targetNamespace="https://w3id.org/collective/v1/zeta">
  <bpmn:process id="ZetaR0R1AccessAndGuestDataMigrationProcess" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_R0R1AccessEvent" name="Levier numérique R0 enclenché, panne électrique ou arrivée invité R1" />

    <bpmn:exclusiveGateway id="Gate_AccessDomain" name="Suite privée R0 ou espace partagé R1 ?" />

    <!-- Branche R0 : Coupe-circuit laiton != serrure, talonnage, anti-captivité, panne électrique -->
    <bpmn:serviceTask id="Task_R0EngageInfraCutOff" name="R0 : Enclencher le coupe-circuit numérique en laiton (r0BrassLatchIsDigitalInfraCutOffOnly == true)" />
    <bpmn:exclusiveGateway id="Gate_R0ThresholdViolation" name="Talonnage ou effraction détecté au seuil ?" />
    <bpmn:serviceTask id="Task_R0SuppressLockAndAlertOmicron" name="Inhiber le verrouillage auto L2 et déclencher l'alerte de contrainte Omicron (SHLT-07)" />
    <bpmn:serviceTask id="Task_R0EngageL2LockAndOptionalDualCheckIn" name="Engager la serrure L2 séparée et consigner le pointage éphémère optionnel à 2 occupants (&lt;= 43200 s TTL)" />
    <bpmn:serviceTask id="Task_R0PowerFailureMode" name="En panne électrique : appliquer FAIL_OPEN par défaut (ou FAIL_LOCKED_WITH_ALT_EGRESS si issue mécanique alternative vérifiée)" />

    <!-- Branche R1 : Accès léger, activateur R1 fragmenté, Wi-Fi Beta + disque Zero et migration au départ -->
    <bpmn:serviceTask id="Task_R1CheckPeerOrVacancyPolicy" name="R1 : Appliquer la politique de vacance (défaut LOCKED_ON_NON_OCCUPANCY) ou l'activateur d'unité R1 occupée (zéro moniteur ostentatoire)" />
    <bpmn:serviceTask id="Task_R1ProvisionBetaWifiAndZeroDrive" name="Invité R1 : Fournir Wi-Fi Scénario Beta et délivrer disque portable + jeton RFID Scénario Zero" />
    <bpmn:serviceTask id="Task_R1DepartureDataMigrationAndWipe" name="Rituel de départ R1 : Migrer en sûreté les données créées par l'invité, effacer le disque (&lt;= 50 ms) et le restituer (SHLT-08)" />

    <bpmn:endEvent id="End_R0R1AccessComplete" name="Sûreté R0 ou hospitalité R1 et restitution du disque complétées" />

    <bpmn:sequenceFlow id="F1" sourceRef="Start_R0R1AccessEvent" targetRef="Gate_AccessDomain" />
    <bpmn:sequenceFlow id="F2_R0" sourceRef="Gate_AccessDomain" targetRef="Task_R0EngageInfraCutOff" name="Suite R0" />
    <bpmn:sequenceFlow id="F2_R1" sourceRef="Gate_AccessDomain" targetRef="Task_R1CheckPeerOrVacancyPolicy" name="Espace R1" />
    <bpmn:sequenceFlow id="F3" sourceRef="Task_R0EngageInfraCutOff" targetRef="Gate_R0ThresholdViolation" />
    <bpmn:sequenceFlow id="F4_Violation" sourceRef="Gate_R0ThresholdViolation" targetRef="Task_R0SuppressLockAndAlertOmicron" name="Violation détectée" />
    <bpmn:sequenceFlow id="F4_Clean" sourceRef="Gate_R0ThresholdViolation" targetRef="Task_R0EngageL2LockAndOptionalDualCheckIn" name="Entrée propre" />
    <bpmn:sequenceFlow id="F5" sourceRef="Task_R0EngageL2LockAndOptionalDualCheckIn" targetRef="Task_R0PowerFailureMode" />
    <bpmn:sequenceFlow id="F6" sourceRef="Task_R0PowerFailureMode" targetRef="End_R0R1AccessComplete" />
    <bpmn:sequenceFlow id="F7" sourceRef="Task_R0SuppressLockAndAlertOmicron" targetRef="End_R0R1AccessComplete" />
    <bpmn:sequenceFlow id="F8" sourceRef="Task_R1CheckPeerOrVacancyPolicy" targetRef="Task_R1ProvisionBetaWifiAndZeroDrive" />
    <bpmn:sequenceFlow id="F9" sourceRef="Task_R1ProvisionBetaWifiAndZeroDrive" targetRef="Task_R1DepartureDataMigrationAndWipe" />
    <bpmn:sequenceFlow id="F10" sourceRef="Task_R1DepartureDataMigrationAndWipe" targetRef="End_R0R1AccessComplete" />
  </bpmn:process>
</bpmn:definitions>
```
