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
