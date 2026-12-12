# Module 05 : Flux exécutables BPMN 2.0 — Cycle de vie, Apprentissage polymathique & Verrous `BBS+ < 50 ms` (`SCN-KAPPA-APPRENTICE`)

* **Scénario :** Scénario Kappa — Apprentissage polytechnique sans dette de guilde & Maîtrise non traçable (`SCN-KAPPA-APPRENTICE`, Montréal / Québec `fr-ca`)
* **Index parent :** [qc/detailed/README.md](./README.md) · [README principal (fr-ca)](../README.md)

---

## 1. Flux 1 : Cycle de vie autopoïétique du nœud (`KappaAutopoieticLifecycleProcess`)

Orchestre la **Genèse (`NodeGenesisIntent`)**, l'**Évolution à 3 axes (`NodeEvolutionIntent`)** et le **Déclassement propre en 6 portes (`NodeDecommissionIntent`)** sur les deux domaines couplés (`KappaApprenticeshipGuildNode` + `KappaSafetyInterlockAndCapstoneNode`).

```mermaid
flowchart TD
    Start(["Déclencheur de genèse :<br/>Voie A (LOCAL_MESH_SEED) ou<br/>Voie B (LEGACY_BEACON_BOOTSTRAP)"])
    P1["1. Amorçage cryptographique & souverain<br/>Émettre did:collective:node:kappa-apprenticeship-guild & kappa-safety-capstone<br/>Figer @context hors ligne urn:cid:bafkreikappa33contextqc50"]
    P2["2. Vérification vie privée R0 & verrous LOTO<br/>Valider tuitionFeeBcc == 0 & publicMistakeTelemetryPermitted == false<br/>Calibrer longes UWB/BLE <= 2 000 mm & contacteurs BBS+ <= 50 ms (CSA Z460)"]
    P3["3. Liaison des pairs & activation Voie 4 R0_GUEST<br/>Lier Alpha, Gamma, Beta, Delta, Omicron, Tau, Iota, Eta, Phi, Chi, Sigma<br/>Activer AnonymousLearnerCuriosityPassV50 (0 BCC, 0 CAD)"]
    Active["EXPLOITATION COUPLÉE ACTIVE<br/>Domaine A : Cahiers BKT privés R0, Oasis (0x01) & Bourses anti-martyrdom<br/>Domaine B : Longe BLE <= 2 000 mm, Jurys 3-sur-3 & LOTO BBS+ < 50 ms"]
    EvoGate{"Évolution trimestrielle ou<br/>Rétrofit LOTO Stade II ?"}
    Evo["Exécuter NodeEvolutionIntent<br/>Canari Oasis 10 000 ticks (Couche 1b, 0x01)<br/>Rétrofits RISC-V OpenLOTO-50ms & Longes UWB/BLE (D_t -> 0 bp)"]
    DecomGate{"Déclassement ou<br/>CELLULAR_NODE_MERGER ?"}
    G1["Portes 1 & 2 : Relais cohortes actives vers mentors T4 pairs<br/>Exporter tous titres portables BBS+ T1-T4 & preuves RAC optionnelles"]
    G3["Portes 3-6 : Doter établis, étalons CNRC & lots (storageVolumeCm3, transportMassMg)<br/>Archiver syllabus vers Iota, vérifier 0 BCC & zéroïser clés (< 100 ms)"]
    End(["Déclassé / Fusionné proprement avec zéro apprenant isolé"])

    Start --> P1 --> P2 --> P3 --> Active
    Active --> EvoGate
    EvoGate -- "Oui" --> Evo --> Active
    EvoGate -- "Non" --> DecomGate
    DecomGate -- "Non" --> Active
    DecomGate -- "Oui" --> G1 --> G3 --> End
```

---

## 2. Flux 2 : Rotation polymathique sans dette, Maîtrise `BKT` privée `R_0` & Curiosité jeunesse (`KappaPolymathicApprenticeshipProcess`)

Compile `ApprenticeshipEnrollmentIntent` / `PolymathicApprenticeshipMontageV50` (incluant Stade III jeunesse du `Scénario Delta` et accueil Voie 4 `AnonymousLearnerCuriosityPassV50`) en graphe d'apprentissage sur 5 scénarios :

```mermaid
sequenceDiagram
    autonumber
    participant Learner as Apprenti / Jeune explorateur / Visiteur Voie 4
    participant KappaA as Domaine A : KappaApprenticeshipGuildNode
    participant IotaEta as Scénario Iota / Eta (Alexandrie & Écologie)
    participant Oasis as Simulateur Oasis (Couche 1b, 0x01)
    participant AlphaGamma as Établis Scénario Alpha / Gamma / Lambda
    participant Sigma as Scénario Sigma (Anti-martyrdom & Congé soin)

    Sigma->>KappaA: 1. Déclencheur optionnel : Publier MentorshipFellowshipOffer (> 4 000 bp)
    Learner->>KappaA: 2. Inscription ApprenticeshipEnrollmentIntent (tuitionFeeBcc == 0)
    KappaA->>IotaEta: 3. Tirer GuildPreparednessSyllabus & guide d'éthique matérielle
    Learner->>Oasis: 4. Réussir répétitions dangers (Journaux R0 seuls -> Prêt T1)
    KappaA->>AlphaGamma: 5. Réserver établi supervisé & lot bois d'œuvre (storageVolumeCm3, transportMassMg)
    loop Pratique encadrée & Rétrofits Droit à la réparation Stade II
        Learner->>AlphaGamma: 6. Pratiquer sous longe <= 2 000 mm & co-assembler kits Stade II
        Learner->>Learner: 7. Mettre à jour BKT entier privé R0 jusqu'à localBktMasteryBp >= 9 500 bp
    end
```

---

## 3. Flux 3 : Longe BLE `<= 2 000 mm`, Jury 3-sur-3 anti-népotisme & Déverrouillage LOTO `BBS+ < 50 ms` (`KappaCapstoneAndToolSovereigntyProcess`)

Applique `CapstoneAndToolSovereigntyMontageV50` à travers le `Scénario Kappa`, le `Scénario Omicron` (zéro chevauchement de parenté), les `Scénarios Phi` / `Tau` (examinateurs aînés et itinérants) et les `Scénarios Alpha` / `Theta` / `Chi` (déverrouillage LOTO `< 50 ms` conforme `CNESST / CSA Z460`) :

```mermaid
flowchart TD
    Ready(["Candidat atteint localBktMasteryBp >= 9 500 bp en R0<br/>Fabrique pièce d'épreuve (storageVolumeCm3, transportMassMg)"])
    Panel["Réunir jury 3-sur-3 (capstonePanelSignatoriesCount == 3)<br/>Vérifier zéro chevauchement Omicron (omicronKinshipOverlapCount == 0)"]
    KinGate{"Les 3 examinateurs<br/>hors parenté (Overlap == 0) ?"}
    Tier2["Cascade Niveau 2 : Dépêcher Aîné émérite Phi ou<br/>Maître itinérant Tau Voie 3 via navette Beta & suite Zeta"]
    Metrology["Contrôler tolérances métrologiques & Lecture déterministe<br/>Effleurement NFC simultané des 3 examinateurs (SociologicalCapstoneAttestation)"]
    Mint["Émettre titre aveuglé autonome T2_Autonomous_Practitioner BBS+"]
    Unlock["Opérateur présente ZeroKnowledgeToolUnlockIntent sur machine Alpha / Theta / Chi"]
    LotoGate{"Preuve BBS+ valide (<= 50 ms)<br/>& Fraîcheur active ?"}
    Energize["Alimenter contacteur LOTO (CSA Z460) en <= 32 ms sans journalisation identitaire"]
    Refresher["Inviter vers rappel calme Oasis (0x01) de 15 minutes"]

    Ready --> Panel --> KinGate
    KinGate -- "Non (Chevauchement parenté)" --> Tier2 --> Metrology
    KinGate -- "Oui (Overlap == 0)" --> Metrology --> Mint --> Unlock --> LotoGate
    LotoGate -- "Valide" --> Energize
    LotoGate -- "Fraîcheur expirée" --> Refresher --> Unlock
```

### Fragment BPMN 2.0 exécutable (`KappaCapstoneAndToolSovereigntyProcess`)
```xml
<bpmn:process xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL" xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="KappaCapstoneAndToolSovereigntyProcess" isExecutable="true" col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_CapstoneRequest" name="Candidat prouve localBktMasteryBp &gt;= 9500 en R0"/>
  <bpmn:serviceTask id="Task_VerifyOmicronZeroKinOverlap" name="Scénario Omicron : Vérifier omicronKinshipOverlapCount == 0 parmi 3 examinateurs &amp; candidat"/>
  <bpmn:serviceTask id="Task_VerifyTestPieceMetrology" name="Scénario Alpha : Contrôler tolérances pièce d'épreuve (storageVolumeCm3, transportMassMg)"/>
  <bpmn:serviceTask id="Task_CoSign3of3Capstone" name="Domaine B : Cosignature NFC 3-sur-3 (SociologicalCapstoneAttestation) &amp; émission titre BBS+"/>
  <bpmn:serviceTask id="Task_ZeroKnowledgeToolUnlock" name="Domaine B &amp; Couche 2 : Vérifier ZeroKnowledgeToolUnlockIntent en &lt;= 50 ms &amp; fermer contacteur LOTO"/>
  <bpmn:endEvent id="End_UnlinkableAutonomousSteward" name="Praticien autonome opérant en sûreté sans surveillance"/>

  <bpmn:sequenceFlow id="f1" sourceRef="Start_CapstoneRequest" targetRef="Task_VerifyOmicronZeroKinOverlap"/>
  <bpmn:sequenceFlow id="f2" sourceRef="Task_VerifyOmicronZeroKinOverlap" targetRef="Task_VerifyTestPieceMetrology"/>
  <bpmn:sequenceFlow id="f3" sourceRef="Task_VerifyTestPieceMetrology" targetRef="Task_CoSign3of3Capstone"/>
  <bpmn:sequenceFlow id="f4" sourceRef="Task_CoSign3of3Capstone" targetRef="Task_ZeroKnowledgeToolUnlock"/>
  <bpmn:sequenceFlow id="f5" sourceRef="Task_ZeroKnowledgeToolUnlock" targetRef="End_UnlinkableAutonomousSteward"/>
</bpmn:process>
```

---

## 4. Flux 4 : Secours provisoire escompté Couche 7 à l'amorçage à froid & Graduation empirique (`KappaL7ColdBootAndEmpiricalGraduationProcess`)

Encode l'asymétrie épistémique (**confiance humaine native `10 000 bp` > papier institutionnel Couche 7 escompté `<= 6 000 bp`**) puis efface le soupçon par le travail physique vérifié ou la corroboration des pairs :

```mermaid
flowchart TD
    Start(["Compétence d'amorçage requise sur nœud isolé<br/>Vérifier mentors T3/T4 locaux & itinérants du Collectif"])
    NativeGate{"Mentor natif / Jury 3-sur-3<br/>disponible ?"}
    NativePath["Voie native privilégiée (Confiance 10 000 bp)<br/>Exécuter KappaCapstoneAndToolSovereigntyProcess"]
    L7Check["Valider coldBootLocalMentorShortageVerified == true<br/>Lire preuve sans fuite depuis R0StatutoryLicenseAndUnionVaultV50 (0 exposition)"]
    OasisGate["Répétition locale de sûreté obligatoire :<br/>Réussir exercice Oasis (0x01) (localBktMasteryBp >= 9 500 bp)"]
    MintProv["Émettre ProvisionalL7KnowHowAttestationV50 escompté<br/>Confiance <= 6 000 bp | Escompte >= 4 000 bp | Bonus vote : 0 bp | TTL <= 90 j<br/>canMintMasterOrCapstoneSolo == false | Veille L2 renforcée"]
    Probation{"Zéro arrêt sûreté L2 ET<br/>(>= 3 lots sans faute OU<br/> >= 2 contreseings non apparentés) ?"}
    Freeze["Arrêt L2 ou expiration 90 j :<br/>Mettre en pause -> Rediriger vers rappel Oasis / revue de pairs"]
    Graduate["Exécuter CollectiveEmpiricalTrustGraduationIntent<br/>Effacer escompte L7 (l7EpistemicDiscountBp -> 0 bp)<br/>Promouvoir NATIVE_COLLECTIVE_VERIFIED (10 000 bp BBS+) & couper lien L7 (D_cred -> 0 bp)"]

    Start --> NativeGate
    NativeGate -- "Oui (Privilégié)" --> NativePath
    NativeGate -- "Non (Pénurie avérée)" --> L7Check --> OasisGate --> MintProv --> Probation
    Probation -- "Écart / Expiré" --> Freeze
    Probation -- "Corroboré" --> Graduate
```

### XML BPMN 2.0 exécutable (`KappaL7ColdBootAndEmpiricalGraduationProcess`)
```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/2010/0524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_KappaL7ColdBootGraduation_qc_v33"
                  targetNamespace="https://w3id.org/collective/v1/kappa/bpmn">
  <bpmn:process id="KappaL7ColdBootAndEmpiricalGraduationProcess" name="Secours provisoire escompté Couche 7 &amp; Graduation empirique vers la confiance native" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:extensionElements>
      <col:invariants floatAllowed="false" collectiveNativeTrustPreferredOverL7="true" maxProvisionalConfidenceBp="6000" minL7EpistemicDiscountBp="4000" legacyCredentialVotingBonusBp="0" maxProvisionalTtlS="7776000" canMintMasterOrCapstoneSolo="false" minLocalBktMasteryBp="9500" />
    </bpmn:extensionElements>
    <bpmn:startEvent id="Start_L7ColdBootRequest" name="Réception ProvisionalL7ColdBootCapabilityIntent durant pénurie vérifiée de mentors" />
    <bpmn:serviceTask id="Task_VerifyShortageAndR0VaultProof" name="Domaine A : Vérifier coldBootLocalMentorShortageVerified == true &amp; preuve sans fuite R0StatutoryLicenseAndUnionVaultV50" col:daemon="col-execd" />
    <bpmn:serviceTask id="Task_VerifyLocalOasisRehearsal" name="Domaine A : Vérifier répétition locale Oasis (0x01) localBktMasteryBp &gt;= 9500" col:daemon="col-execd" />
    <bpmn:serviceTask id="Task_MintDiscountedProvisionalToken" name="Domaine B : Émettre ProvisionalL7KnowHowAttestationV50 (&lt;=6000 bp, 0 bp vote, &lt;=90j TTL, émission solo bloquée)" col:daemon="col-execd" />
    <bpmn:serviceTask id="Task_TelemetryWitnessRealizedWork" name="Témoin L1 : Auditer &gt;=3 lots physiques réalisés &amp; vérifier layer2SafetyInterlockTripsCount == 0" col:daemon="col-telemetryd" />
    <bpmn:serviceTask id="Task_EmpiricalGraduationToNativeTrust" name="Domaine B : Exécuter CollectiveEmpiricalTrustGraduationIntent (l7EpistemicDiscountBp -&gt; 0, promouvoir 10000 bp NATIVE_COLLECTIVE_VERIFIED BBS+)" col:daemon="col-execd" />
    <bpmn:endEvent id="End_NativeCollectiveVerified" name="Gardien gradué à la pleine confiance native 10 000 bp (D_cred == 0 bp)" />

    <bpmn:sequenceFlow id="cb1" sourceRef="Start_L7ColdBootRequest" targetRef="Task_VerifyShortageAndR0VaultProof" />
    <bpmn:sequenceFlow id="cb2" sourceRef="Task_VerifyShortageAndR0VaultProof" targetRef="Task_VerifyLocalOasisRehearsal" />
    <bpmn:sequenceFlow id="cb3" sourceRef="Task_VerifyLocalOasisRehearsal" targetRef="Task_MintDiscountedProvisionalToken" />
    <bpmn:sequenceFlow id="cb4" sourceRef="Task_MintDiscountedProvisionalToken" targetRef="Task_TelemetryWitnessRealizedWork" />
    <bpmn:sequenceFlow id="cb5" sourceRef="Task_TelemetryWitnessRealizedWork" targetRef="Task_EmpiricalGraduationToNativeTrust" />
    <bpmn:sequenceFlow id="cb6" sourceRef="Task_EmpiricalGraduationToNativeTrust" targetRef="End_NativeCollectiveVerified" />
  </bpmn:process>
</bpmn:definitions>
```

---

## 5. Flux de certification incarnée *Sceau de Guilde* (*Guildmark*, `KappaGuildmarkCertificationProcess` — Jumelé à *Tuteur Socratique* du `Scénario Iota` dans `SocraticTutorToGuildmarkLearningMontageV50`)

Flux BPMN 2.0 exécutable pilotant ***Sceau de Guilde*** (`/l6/kappa/guildmark`) : reçoit un relais de maturité conceptuelle sans fuite de ***Tuteur Socratique***, exécute le `BKT` privé `R_0` (`>= 9 500 bp`, `0` erreur publique), résout les outils de répétition spécialisés enfichables (pont `Scénario Zero` pour outils manquants + recours Couche 7 libre-d'abord et commercial-permis ; rejetant `Oasis` comme outil-dieu unique), supervise la pratique à l'établi sous longe BLE `<= 2 000 mm` et impose des jurys 3-sur-3 strictement humains (`aiSoloSafetyCertificationBanned == true`, `omicronKinshipOverlapCount == 0`) pour émettre des titres `BBS+` non traçables en `< 50 ms` :

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_KappaGuildmarkCertification_qc_v33"
                  targetNamespace="https://w3id.org/collective/v1/kappa/bpmn">
  <bpmn:process id="KappaGuildmarkCertificationProcess"
                name="Certification incarnée Sceau de Guilde jumelée à Tuteur Socratique et aux simulateurs enfichables"
                isExecutable="true"
                col:zeroFloatVerified="true">
    <bpmn:extensionElements>
      <col:invariants floatAllowed="false" aiSoloSafetyCertificationBanned="true" surveillanceProctoringAndKeystrokeLoggingBanned="true" publicMistakeTelemetryPermitted="false" oasisSingleGodToolMythRejected="true" minBktReadinessBp="9500" maxBbsPlusUnlockMs="50" />
    </bpmn:extensionElements>

    <bpmn:startEvent id="Start_GuildmarkEnrollment" name="Recevoir GuildmarkEmbodiedCertificationIntent et le relais sans fuite de Tuteur Socratique (/l6/iota/socratic-tutor)" />

    <bpmn:serviceTask id="Task_UpdateR0PrivateBktAndResolveSimulator" name="Stade 1/2 : Mettre à jour BKT privé R0 (&gt;=9500 bp, 0 erreur publique) et lancer un simulateur adapté au métier (Outil libre local -&gt; Commande Scénario Zero -&gt; Couche 7 libre-d'abord / commercial permis)" col:daemon="col-execd" />
    <bpmn:sequenceFlow id="gm1" sourceRef="Start_GuildmarkEnrollment" targetRef="Task_UpdateR0PrivateBktAndResolveSimulator" />

    <bpmn:serviceTask id="Task_MentoredBenchPracticeBleTether" name="Stade 3 : Déverrouiller la pratique d'établi T1 supervisée sous longe BLE mentor humain &lt;=2000 mm (gel de congé Sigma actif)" col:daemon="col-execd" />
    <bpmn:sequenceFlow id="gm2" sourceRef="Task_UpdateR0PrivateBktAndResolveSimulator" targetRef="Task_MentoredBenchPracticeBleTether" />

    <bpmn:serviceTask id="Task_VerifyHuman3of3CapstonePanel" name="Stade 4A : Vérifier le jury 3-sur-3 strictement humain (aiSoloSafetyCertificationBanned == true, omicronKinshipOverlapCount == 0) et les tolérances de la pièce d'épreuve" col:daemon="col-commonsd" />
    <bpmn:sequenceFlow id="gm3" sourceRef="Task_MentoredBenchPracticeBleTether" targetRef="Task_VerifyHuman3of3CapstonePanel" />

    <bpmn:serviceTask id="Task_MintUnlinkableBbsPlusToPocketDrive" name="Stade 4B : Émettre le titre BBS+ non traçable (&lt;=50 ms déverrouillage LOTO) sur la clé personnelle R0 (0 persistance flash sur cellulaire)" col:daemon="col-telemetryd" />
    <bpmn:sequenceFlow id="gm4" sourceRef="Task_VerifyHuman3of3CapstonePanel" targetRef="Task_MintUnlinkableBbsPlusToPocketDrive" />

    <bpmn:endEvent id="End_GuildmarkCredentialIssued" name="Titre BBS+ non traçable T2-T4 Sceau de Guilde émis et synchronisé en option avec Almanac" />
    <bpmn:sequenceFlow id="gm5" sourceRef="Task_MintUnlinkableBbsPlusToPocketDrive" targetRef="End_GuildmarkCredentialIssued" />
  </bpmn:process>
</bpmn:definitions>
```


---

## 6. Boucle exécutable complète *Guildmark*, interverrouillage et jury aveugle `v3.5` (`KappaGuildmarkTetherAndCapstoneLoopProcess`)

Le flux `v3.5` réunit les verrous sans dette et BKT privé en `R0`, l'interverrouillage sans virgule flottante `<= 200 cm` (`<= 50 ms`), l'évaluation physique aveugle `3-de-3` et l'émission de *Sceau de Guilde* ZKP BBS+ non corrélable dans un unique processus BPMN 2.0 déterministe sans virgule flottante exécuté strictement sur la console hors ligne d'établi.

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  targetNamespace="https://w3id.org/collective/v1/kappa">
  <bpmn:process id="KappaGuildmarkTetherAndCapstoneLoopProcess" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_WorkshopBenchTrigger" name="Badgage NFC Double Mentor/Apprenti, Battement Lien ou Depot Jury Aveugle" />

    <bpmn:serviceTask id="Task_ValidateKappaShacl" name="Valider kappa:DebtFreeGuildmarkAndWorkshopSafetyShape (tuitionAndApprenticeshipDebtBcc==0, r0BktWorkbookLocalOnly==true)" />
    <bpmn:exclusiveGateway id="Gate_DebtAndPrivacyValid" name="Verrous Zero-Dette et BKT Local R0 Conformes?" />
    <bpmn:endEvent id="End_HaltDebtOrSurveillance" name="Arret: SCHEMA_VIOLATION_DEBT_OR_TRANSCRIPT_SURVEILLANCE" />

    <bpmn:serviceTask id="Task_CheckUwbTetherSquaredDist" name="Evaluer d_cm^2 = dx^2 + dy^2 &lt;= 40000 cm^2 et Acoustique &lt;= 7500 cB" />
    <bpmn:exclusiveGateway id="Gate_TetherWithin200Cm" name="Lien Mentor dans &lt;= 200 cm?" />
    <bpmn:serviceTask id="Task_TripContactorUnder50ms" name="Couper Contacteur DIN et Freiner Broche (&lt;= 50 ms, APPR-01)" />

    <bpmn:serviceTask id="Task_Verify3Of3BlindCapstone" name="Verifier &gt;= 3 Signatures Aveugles ATECC608A et Emettre Guildmark ZKP Non Correlable" />
    <bpmn:exclusiveGateway id="Gate_CapstoneComplete" name="Metrologie Aveugle 3-de-3 et Guildmark ZKP Verifies?" />
    <bpmn:endEvent id="End_HaltTetherOrCapstoneViolation" name="Arret: SCHEMA_VIOLATION_TETHER_OR_CAPSTONE_INTEGRITY" />

    <bpmn:serviceTask id="Task_PublishBenchConsoleAudit" name="Publier Intentions au Grand Livre Thermodynamique et sur /l6/kappa/guildmark-bench-console (tuitionAndMentorshipFeeBcc == 0)" />
    <bpmn:endEvent id="End_KappaLoopComplete" name="Cycle Guildmark Sans Dette, Interverrouillage et BKT Local R0 Verifie" />

    <bpmn:sequenceFlow id="Flow_1" sourceRef="Start_WorkshopBenchTrigger" targetRef="Task_ValidateKappaShacl" />
    <bpmn:sequenceFlow id="Flow_2" sourceRef="Task_ValidateKappaShacl" targetRef="Gate_DebtAndPrivacyValid" />
    <bpmn:sequenceFlow id="Flow_3_Fail" sourceRef="Gate_DebtAndPrivacyValid" targetRef="End_HaltDebtOrSurveillance" name="Dette ou Surveillance Detectee" />
    <bpmn:sequenceFlow id="Flow_3_Pass" sourceRef="Gate_DebtAndPrivacyValid" targetRef="Task_CheckUwbTetherSquaredDist" name="Invariants Conformes" />
    <bpmn:sequenceFlow id="Flow_4" sourceRef="Task_CheckUwbTetherSquaredDist" targetRef="Gate_TetherWithin200Cm" />
    <bpmn:sequenceFlow id="Flow_5_Trip" sourceRef="Gate_TetherWithin200Cm" targetRef="Task_TripContactorUnder50ms" name="d^2 &gt; 40000 cm^2" />
    <bpmn:sequenceFlow id="Flow_5_Ok" sourceRef="Gate_TetherWithin200Cm" targetRef="Task_Verify3Of3BlindCapstone" name="Lien Arme" />
    <bpmn:sequenceFlow id="Flow_6" sourceRef="Task_TripContactorUnder50ms" targetRef="Task_PublishBenchConsoleAudit" />
    <bpmn:sequenceFlow id="Flow_7" sourceRef="Task_Verify3Of3BlindCapstone" targetRef="Gate_CapstoneComplete" />
    <bpmn:sequenceFlow id="Flow_8_Fail" sourceRef="Gate_CapstoneComplete" targetRef="End_HaltTetherOrCapstoneViolation" name="Echec Integrite Jury" />
    <bpmn:sequenceFlow id="Flow_8_Ok" sourceRef="Gate_CapstoneComplete" targetRef="Task_PublishBenchConsoleAudit" name="Guildmark Verifie" />
    <bpmn:sequenceFlow id="Flow_9" sourceRef="Task_PublishBenchConsoleAudit" targetRef="End_KappaLoopComplete" />
  </bpmn:process>
</bpmn:definitions>
```
