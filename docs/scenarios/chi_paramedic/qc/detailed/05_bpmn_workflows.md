# Module 05 : Flux BPMN 2.0 exécutables, répartition trauma Zéro-LLM, pharmacopée verrouillée par essai et montages inter-scénarios — Scénario Chi (`SCN-CHI-PARAMEDIC`)

* **Scénario :** Scénario Chi — Triage clinique Zéro-LLM, soins primaires et pharmacopée ouverte (`SCN-CHI-PARAMEDIC`)
* **Index détaillé maître :** [./README.md](./README.md)
* **Version anglaise :** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)
* **Édition brésilienne (`PT-BR`) :** [../../bra/detailed/05_bpmn_workflows.md](../../bra/detailed/05_bpmn_workflows.md)

---

## 1. Machine à états des Domaines A et B, répartition Zéro-LLM `< 500 ms` et portail double `HPLC`/`GC-MS` $\ge 9\,950\,\mathrm{bp}$

Le diagramme ci-dessous précise l'exécution couplée du **Domaine A (`ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode`)** et du **Domaine B (`ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNode`)**, assurant le déclenchement Zéro-LLM déterministe, le répit non carcéral, la décompression automatique `Scénario Sigma` et le déverrouillage pharmaceutique conditionnel à l'essai double `HPLC`/`GC-MS` $\ge 9\,950\,\mathrm{bp}$ :

```mermaid
stateDiagram-v2
    [*] --> ZeroLlmHardwareTrigger
    state "Domaine A : ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode" as DomainA {
        ZeroLlmHardwareTrigger: Cordon rouge / Bouton / Radar chute 60 GHz Scenario Phi\nChemin 100 % deterministe (zeroLlmDeterministicTriageVerified == true ; < 500 ms)
        FastPathMedicArrival: Preemption voie rapide C2 (priority: 999) bloque ascenseurs & ouvre portes\nArrivee equipe Kappa T2/T3 < 180 s avec trousse trauma/DEA scellee NFC (storageVolumeCm3, transportMassMg)
        StabilizeOrTertiaryFhir: Stabiliser dans R0_CLINICAL_ENCLAVE (domesticCareTokenMinting == 0)\nOU exporter HL7/FHIR minimisé + mandat Omicron vers Urgences-sante 911 / hopital RAMQ
        AutoSigmaDecompression: Declencher automatiquement decompression Scenario Sigma & bains Scenario Zeta
        ZeroLlmHardwareTrigger --> FastPathMedicArrival
        FastPathMedicArrival --> StabilizeOrTertiaryFhir
        StabilizeOrTertiaryFhir --> AutoSigmaDecompression
    }

    state "Domaine B : ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNode" as DomainB {
        BioreactorAndBotanicalRun: Synthetiser Open-Insulin / antibiotiques ou extrait boreal Scenario Eta\ndans reacteur verre borosilicate 3,3 Scenario Theta
        DualHplcGcMsPurityGate: Chimiste OCQ + Pharmacien OPQ Kappa T3 executent HPLC & GC-MS + Endotoxine LAL\n(Purete >= 9 950 bp ? Ecart <= +/-200 bp ? LAL <= 500 mEU/mL ? Froid 275 150..277 150 mK ?)
        UnlockDispensarySolenoid: Deverrouiller solenoide armoire pharmacie (storageVolumeCm3, transportMassMg ; 0 jeton)
        QuarantineToMuPyrolysis: Verrouillage dur! Router lot hors spec vers pyrolyse Scenario Mu (material_id = 99)
        BioreactorAndBotanicalRun --> DualHplcGcMsPurityGate
        DualHplcGcMsPurityGate --> UnlockDispensarySolenoid: Tous seuils reussis + double signature T3
        DualHplcGcMsPurityGate --> QuarantineToMuPyrolysis: Purete < 9 950 bp OU derive thermique
    }
```

---

## 2. Cascade d'adaptation BPMN Couche 4 à trois niveaux (vérifiée sur `10 000` ticks `Oasis`)

Lors d'afflux cliniques ou d'anomalies thermiques dans `ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode` ou `ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNode`, `col-curationd` déploie la **Cascade d'adaptation BPMN Couche 4 à 3 niveaux** :

| Niveau de cascade | Condition déclenchante dans le Scénario Chi | Comportement d'adaptation déterministe en Couche 4 |
| :--- | :--- | :--- |
| **Niveau 1 : Mise à l'échelle SI automatique** | Une canicule d'été ou un gel extérieur `-25 °C` sollicite l'enceinte `[275 150, 277 150] mK` ($2,0\text{ à }4,0\,^\circ\mathrm{C}$) d'insuline et de vaccins. | Ajuste automatiquement le cycle de refroidissement/chauffage thermostatique $48\,\mathrm{V}$ CC (`mW`) et bascule sur tampon à changement de phase en maintenant l'intérieur verrouillé à `275 950 mK` ($2,8\,^\circ\mathrm{C}$). |
| **Niveau 2 : Substitution gouvernée de macro-sous-processus** | L'équipe de garde primaire est déjà sur intervention lorsqu'une seconde alerte Classe 1 retentit, ou un patient requiert une chirurgie/USI tertiaire. | Substitue un sous-processus BPMN ratifié : (a) avertit aussitôt l'anneau de relève $R_2$ voisin et dépêche une unité mobile électrique `Scénario Beta` (`storageVolumeCm3`, `transportMassMg`) ; (b) compile un `TertiaryHospitalEscalationPacket` `HL7/FHIR` minimisé + procuration `Scénario Omicron` pour `Urgences-santé` (`911`). |
| **Niveau 3 : Blocage constitutionnel strict (contrainte dure)** | Tentative d'acheminer un triage d'urgence par chatbot `LLM` (`ERR_STOCHASTIC_LLM_TRIAGE_BANNED`), de délivrer un médicament avec `hplcGcMsPurityMinBp < 9950` ou sans double signature chimiste/pharmacien (`ERR_UNASSAYED_PHARMA_DISPENSE_BLOCKED`), d'introduire des `PFAS`/parabènes/phtalates dans les cosmétiques (`ERR_ENDOCRINE_DISRUPTOR_COSMETIC_VETO`), de retenir un profil $R_0$ santé/hygiène (`ERR_R0_HEALTH_HYGIENE_PROFILE_BREACH`), d'appeler la police pour une crise de santé mentale (`ERR_CARCERAL_MENTAL_HEALTH_RESPONSE_VETO`) ou de facturer des soins (`ERR_CARE_MONETIZATION_FORBIDDEN`). | **Blocage matériel immédiat.** Le solénoïde pharmaceutique reste verrouillé mécaniquement, les flacons non conformes partent vers la pyrolyse `Scénario Mu` (`material_id = 99`), et les soins demeurent $100\,\%$ gratuits et confidentiels. |

---

## 3. Orchestrations BPMN de montages inter-scénarios

### 3.1 Montage 1 : `ZeroLlmTraumaDispatchToTertiaryFhirAndSigmaDecompressionMontageV50` (Radar `Phi` / Cordon rouge $\to$ Arrivée `< 180 s` `Chi`/`Beta` $\to$ `HL7/FHIR` `Omicron` $\to$ Décompression `Sigma`/`Zeta`)

```mermaid
flowchart TD
    Trigger["Radar chute 60 GHz Scenario Phi (phi_elder) OU Cordon rouge mural\nDeclenche EmergencyTraumaDispatchIntent Zero-LLM (< 500 ms, C2 priority: 999)"]
    MedicArrival["Domaine A Chi (ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode) + Unite mobile Beta\nArrivee au chevet < 180 s avec trousse trauma/DEA scellee NFC (storageVolumeCm3, transportMassMg)"]
    OmicronFhir["Stabiliser dans R0_CLINICAL_ENCLAVE (0 jeton) OU exporter HL7/FHIR minimisé\n+ Mandat parente choisie Omicron vers Urgences-sante 911 / Hopital CHUM / CUSM"]
    SigmaDecomp["Scenario Sigma (sigma_burnout) + Scenario Zeta (zeta_lodging)\nArment bouclier decompression post-appel & plage d'hydrotherapie pour l'equipe"]

    Trigger --> MedicArrival --> OmicronFhir --> SigmaDecomp
```

### 3.2 Montage 2 : `FarmaciaVivaAndOpenInsulinToDualHplcDispenseMontageV50` (Flore `Eta` + Verre `Theta` + Précurseurs `Pi` $\to$ Bioréacteur `Chi` $\to$ Double essai `Iota`/`Kappa`)

```mermaid
flowchart TD
    Precursors["Flore medicinale boreale Eta (eta_coppice)\n+ Reacteurs verre borosilicate 3,3 Theta + Precurseurs essentiels R5/R6 Scenario Pi"]
    ChiWetLab["Domaine B Chi (ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNode)\nSynthese Open-Insulin / antibiotiques & standardisation botanique"]
    DualAssay["Chimiste analytique OCQ + Pharmacien OPQ Kappa T3 independants (HPLC & GC-MS)\n(Purete >= 9 950 bp, Endotoxine <= 500 mEU/mL, Froid 275 150..277 150 mK, storageVolumeCm3, transportMassMg)"]
    DispenseOrMu["Succes : Deverrouiller solenoide pour delivrance gratuite (domesticCareTokenMinting == 0)\nEchec : Quarantaine auto vers pyrolyse haute temperature Scenario Mu (material_id = 99)"]

    Precursors --> ChiWetLab --> DualAssay --> DispenseOrMu
```

---

## 4. Flux BPMN du cycle de vie autopoïétique du nœud (`NodeGenesisIntent` $\to$ `NodeEvolutionIntent` $\to$ `NodeDecommissionIntent`)

```mermaid
flowchart LR
    G["NodeGenesisIntent\nVoie A : LOCAL_MESH_SEED (Trois Bibliotheques Souveraines)\nVoie B : LEGACY_BEACON_BOOTSTRAP (Clinique populaire / premiers repondants HTML5 -> Boitier DIN)\n+ Voie 4 R0_GUEST Sanctuaire urgence, soins primaires et repit non carceral des tick 0"]
    E["NodeEvolutionIntent\nEchelle (Delta N_s, Delta N_p) + Aptitude 5 piliers F_node dans [0, 10 000 bp]\n+ Stade I -> II -> III Liberation Zero-Etat (Canari Oasis 10 000 ticks)"]
    D["NodeDecommissionIntent (Terminaison propre 6 portes)\n1. Transfert patients actifs | 2. Dotation chaine froid & pyrolyse Mu\n3. Zero dossier R0 non chiffre | 4. Bibliotheques & BBS+ | 5. C3=0 | 6. <100ms KMS"]
    G --> E --> D
```

---

## 5. Montage 3 : Réduction des méfaits non carcérale, stabilisation somatique/réparatrice, épistémologie humaine et artisanat thérapeutique volontaire (`SubstanceUseHarmReductionAndTherapeuticRecoveryMontageV50` / `ChiSigmaPsiIotaSubstanceRecoveryProcess`)

```mermaid
flowchart TD
    ChiHR["1. Scenario Chi : Reduction des mefaits & Sanctuaire anti-asilaire (modele CACTUS / Dopamine / CLSC)\nSecours naloxone zero-police < 500 ms | Depistage anonyme HPLC/GC-MS/FTIR (alertes k >= 5)\nSevrage/TAO volontaire deverrouille | B_baseline = 10 000 bp inconditionnel | Dossiers cle R0 uniquement (Loi 25)"]
    SigmaSomatic["2. Scenario Sigma : Stabilisation somatique sans honte\nRechute = Signal somatique (relapsePunishmentOrShamingBanned == true)\nConge double gel | Suite calme <= 300 cB | Bains Zeta | Ancrage animal | Rotation anti-martyre des proches"]
    PsiBoundary{"Menace de violence ou coercition ?"}
    PsiSafeHarbor["3A. Scenario Psi + Omicron : Contournement Refuge-sur < 500 ms\nRefuge non carceral + Polygone sans transit Beta (Zero police, zero cage)"]
    PsiHearth["3B. Scenario Psi : Foyer de Paix sans mediation forcee (0 enregistrement)\nReparation de confiance sensible aux traumas | Zero stigmate | SystemicRootCauseIntent"]
    IotaHumane["4. Scenario Iota : Comprehension epistemique humaine\nLitteratie communautaire neurobiologie & dislocation (moralisticPathologizingDogmaBanned == true)\nReplication empirique depersonnalisee k >= 5 et N >= 3 des soutiens au retablissement"]
    VoluntaryCraft["5. Travail therapeutique volontaire (Kappa + Alpha + Gamma + Beta + Eta/Lambda/Omicron)\ncoerciveOrUnpaidRehabLaborBanned == true | Pause 1 geste sans culpabilite | Verrou securite objectif Kappa\nArtisanat (Alpha) | Boulangerie & herbes (Gamma) | Triporteurs/sentiers (Beta) | Arbres & musique (Eta/Lambda)"]

    ChiHR --> SigmaSomatic --> PsiBoundary
    PsiBoundary -->|"Oui (Frontiere de securite ferme)"| PsiSafeHarbor
    PsiBoundary -->|"Non (Reparation relationnelle)"| PsiHearth
    SigmaSomatic --> IotaHumane
    PsiHearth --> VoluntaryCraft
    IotaHumane --> VoluntaryCraft
```

#### XML BPMN 2.0 exécutable — `ChiSigmaPsiIotaSubstanceRecoveryProcess`

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/"
                  id="Defs_ChiSigmaPsiIotaSubstanceRecovery"
                  targetNamespace="https://w3id.org/collective/v1/bpmn/chi_paramedic">
  <bpmn:process id="ChiSigmaPsiIotaSubstanceRecoveryProcess"
                name="Reduction des mefaits non carcerale, stabilisation somatique, reparation de confiance, epistemologie humaine et artisanat therapeutique volontaire"
                isExecutable="true"
                col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_SubstanceSanctuary" name="Recevoir SubstanceUseHarmReductionAndSanctuaryIntent"/>
    <bpmn:serviceTask id="Task_ChiHarmReductionAndDrugCheck"
                      name="Executer secours surdose zero-police &lt;= 500 ms (naloxone), depistage anonyme HPLC/GC-MS/FTIR (alertes k &gt;= 5 ; modele CACTUS Montreal / Dopamine), B_baseline = 10000 bp inconditionnel et sevrage/TAO volontaire deverrouille (cle R0 Loi 25 uniquement)"
                      col:scenarioSlug="chi_paramedic"/>
    <bpmn:serviceTask id="Task_SigmaSomaticStabilization"
                      name="Activer conge de soin a double gel sans honte (relapsePunishmentOrShamingBanned == true), suite calme &lt;= 300 cB, hydrotherapie Zeta, ancrage animal et rotation anti-martyre des proches"
                      col:scenarioSlug="sigma_burnout"/>
    <bpmn:exclusiveGateway id="Gw_BehavioralSafetyScreen" name="Menace aigue de violence ou coercition presente ?"/>
    <bpmn:serviceTask id="Task_PsiSafeHarborBypass"
                      name="Declencher rupture Refuge-sur non carcerale &lt;= 500 ms (Omicron / art. 1974.1 C.c.Q.) et tampon sans transit Beta (Zero police, zero cage)"
                      col:scenarioSlug="psi_mediation"/>
    <bpmn:userTask id="Task_PsiPeaceHearthTrustRepair"
                   name="Faciliter Foyer de Paix non enregistre de reparation de confiance (0 octet audio, zero stigmate) et emettre SystemicRootCauseIntent"
                   col:scenarioSlug="psi_mediation"/>
    <bpmn:serviceTask id="Task_IotaHumaneEpistemology"
                      name="Offrir litteratie communautaire humaine sur les dependances (moralisticPathologizingDogmaBanned == true) et consigner resultats empiriques depersonnalises k &gt;= 5 / N &gt;= 3"
                      col:scenarioSlug="iota_epistemic"/>
    <bpmn:userTask id="Task_VoluntaryTherapeuticCraft"
                   name="Offrir artisanat therapeutique strictement volontaire via Kappa/Alpha/Gamma/Beta/Eta/Lambda (coerciveOrUnpaidRehabLaborBanned == true, verrou securite objectif non moralisateur, salaire statutaire R0 sur travaux L7)"
                   col:scenarioSlug="kappa_apprenticeship"/>
    <bpmn:endEvent id="End_DignifiedRecoveryLoop" name="Boucle digne de reduction des mefaits non carcerale et d'appartenance maintenue"/>

    <bpmn:sequenceFlow id="Flow_SR1" sourceRef="Start_SubstanceSanctuary" targetRef="Task_ChiHarmReductionAndDrugCheck"/>
    <bpmn:sequenceFlow id="Flow_SR2" sourceRef="Task_ChiHarmReductionAndDrugCheck" targetRef="Task_SigmaSomaticStabilization"/>
    <bpmn:sequenceFlow id="Flow_SR3" sourceRef="Task_SigmaSomaticStabilization" targetRef="Gw_BehavioralSafetyScreen"/>
    <bpmn:sequenceFlow id="Flow_SR4_Safe" name="Menace de securite (Contournement &lt;= 500 ms)" sourceRef="Gw_BehavioralSafetyScreen" targetRef="Task_PsiSafeHarborBypass"/>
    <bpmn:sequenceFlow id="Flow_SR4_Repair" name="Aucune menace (Foyer de Paix)" sourceRef="Gw_BehavioralSafetyScreen" targetRef="Task_PsiPeaceHearthTrustRepair"/>
    <bpmn:sequenceFlow id="Flow_SR5" sourceRef="Task_PsiSafeHarborBypass" targetRef="End_DignifiedRecoveryLoop"/>
    <bpmn:sequenceFlow id="Flow_SR6" sourceRef="Task_PsiPeaceHearthTrustRepair" targetRef="Task_IotaHumaneEpistemology"/>
    <bpmn:sequenceFlow id="Flow_SR7" sourceRef="Task_IotaHumaneEpistemology" targetRef="Task_VoluntaryTherapeuticCraft"/>
    <bpmn:sequenceFlow id="Flow_SR8" sourceRef="Task_VoluntaryTherapeuticCraft" targetRef="End_DignifiedRecoveryLoop"/>
  </bpmn:process>
</bpmn:definitions>
```

---

## 6. ***Lumière Douce*** (*Steady Light*) — Handicap, neurodivergence, présence anti-abandon &amp; répit pair non carcéral (`ChiSteadyLightDisabilityAndPeerRespiteProcess`)

```xml
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL" xmlns:col="https://w3id.org/collective/v1/" id="Defs_ChiSteadyLight" targetNamespace="https://w3id.org/collective/v1/chi/steady-light">
  <bpmn:process id="ChiSteadyLightDisabilityAndPeerRespiteProcess" name="Lumière Douce (Steady Light) : Coconception assistive, présence anti-abandon &amp; répit pair non carcéral" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_SteadyLight" name="SteadyLightDisabilityAndPeerRespiteIntent signé ou fenêtre d'ancre silencieuse atteinte (LENS-CHI-STEADY-LIGHT)"/>
    <bpmn:serviceTask id="Task_LockB1AndDivergentDignity" name="Imposer disabilityOutputPenaltyBanned==true, divergentLifeExperienceDiscardingBanned==true &amp; domesticCareTokenMinting==0"/>
    <bpmn:serviceTask id="Task_VerifySensoryAndAssistiveCoDesign" name="Vérifier communs CC sans scintillement (pwmLightingFlickerHz==0, &lt;= 300 cB) &amp; livrer aides techniques coconçues Alpha/Nu"/>
    <bpmn:exclusiveGateway id="Gw_CrisisOrAbandonmentSignal" name="Détresse psychique aiguë ou déclenchement d'ancre humaine anti-abandon ?"/>
    <bpmn:serviceTask id="Task_NonCarceralPeerRespiteAndKinVisit" name="Honorer Directive psychiatrique anticipée R0 sur lecteur de poche : dépêcher proche choisi Omicron ou ouvrir suite déverrouillée Zeta/Chi (carceralPoliceDispatchBanned==true, forcedInstitutionalizationBanned==true)"/>
    <bpmn:serviceTask id="Task_BridgeSigmaAndHearthstoneContinuity" name="Lier rythme fluctuant Sigma &amp; continuité digne Pierre de Foyer Phi (Zéro abandon indigne)"/>
    <bpmn:endEvent id="End_SteadyLightHeld" name="Personne tenue dans une appartenance communautaire digne et autodéterminée"/>
    <bpmn:sequenceFlow id="Flow_SL_1" sourceRef="Start_SteadyLight" targetRef="Task_LockB1AndDivergentDignity"/>
    <bpmn:sequenceFlow id="Flow_SL_2" sourceRef="Task_LockB1AndDivergentDignity" targetRef="Task_VerifySensoryAndAssistiveCoDesign"/>
    <bpmn:sequenceFlow id="Flow_SL_3" sourceRef="Task_VerifySensoryAndAssistiveCoDesign" targetRef="Gw_CrisisOrAbandonmentSignal"/>
    <bpmn:sequenceFlow id="Flow_SL_4a" sourceRef="Gw_CrisisOrAbandonmentSignal" targetRef="Task_NonCarceralPeerRespiteAndKinVisit"/>
    <bpmn:sequenceFlow id="Flow_SL_4b" sourceRef="Task_NonCarceralPeerRespiteAndKinVisit" targetRef="Task_BridgeSigmaAndHearthstoneContinuity"/>
    <bpmn:sequenceFlow id="Flow_SL_5" sourceRef="Gw_CrisisOrAbandonmentSignal" targetRef="Task_BridgeSigmaAndHearthstoneContinuity"/>
    <bpmn:sequenceFlow id="Flow_SL_6" sourceRef="Task_BridgeSigmaAndHearthstoneContinuity" targetRef="End_SteadyLightHeld"/>
  </bpmn:process>
</bpmn:definitions>
```
