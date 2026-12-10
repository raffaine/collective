# 05 — Flux de travail déterministes BPMN 2.0 en Couche 4 (`col-execd` et `col-swarmd`) (`SCN-TAU-GENESIS`)

* **Index du répertoire :** [README.md](./README.md) | **Parent conceptuel :** [../README.md](../README.md)
* **Version anglaise :** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md) | **Édition Brésil (`pt-br`) :** [../../bra/detailed/05_bpmn_workflows.md](../../bra/detailed/05_bpmn_workflows.md)

---

## 1. Flux 1 : Genèse clé en main du foyer et accueil autopoïétique en quatre voies (`wf_tau_node_genesis_v32.bpmn`)

### 1.1 Topologie de machine d'états (Ensemencement Jour 0 $\to$ Accueil local 100 % sur place)

```mermaid
flowchart TD
    Start(["1. Réception TauNodeGenesisIntent\n(Forge Scénario Zéro appariée ou balise HTML5 unique)"]) --> G1["2. Vérifier gabarit NodeFacilityBlueprint (D5)\n& épingler 3 Bibliothèques sur VLAN 30"]
    G1 --> G2["3. Étalonner capteurs L2 non invasifs Stade I (D7)\n(Pince 9 600 000 mW, thermocouples frigo/congélateur)"]
    G2 --> G3["4. Activer EnvelopingBoundaryLeaseV50\n(550 cB jour / 380 cB nuit / plancher 293 150 mK)"]
    G3 --> G4["5. Cérémonie NFC fondatrice :\nÉmettre B = 10 000 bp, R_i(0) = 0 bp, VoixFiat = 0 bp"]
    G4 --> Active(["Foyer Tau ACTIF\n(Accueil local 100 % autonome déverrouillé)"])

    Active --> Onboard{"Voie d'arrivée ?"}
    Onboard -->|"Voie 1 : Voisin hybride"| P1["Toucher NFC 1-de-1 ou 2-de-2 (<= 40 mm)\n-> Accès R1 casier gamelles et outils"]
    Onboard -->|"Voie 2 : Co-gardien plein"| P2["Parrainage NFC 2-de-3 inter-logements\n-> Parts Shamir 3-de-5 -> B=1, R_i(0)=0"]
    Onboard -->|"Voie 3 : Artisan visiteur"| P3["Vérifier preuve BBS+ KappaEquivalenceClaim\n-> Suite visiteur et verrous T1-T3"]
    Onboard -->|"Voie 4 : Sanctuaire crise (R0_GUEST)"| P4["Remettre clé laiton physique & jeton gamelle\nen < 500 ms (0 DID, 0 nom, B_baseline = 10 000 bp)"]
```

### 1.2 Définition XML BPMN 2.0 exécutable (`wf_tau_node_genesis_v32.bpmn`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_TauNodeGenesisV32"
                  targetNamespace="https://w3id.org/collective/v1/tau/workflows">

  <bpmn:process id="wf_tau_node_genesis_v32" name="Scenario Tau Genese Foyer et Accueil 4 Voies" isExecutable="true" col:zeroFloatVerified="true">

    <bpmn:startEvent id="Start_TauGenesis" name="TauNodeGenesisIntent soumise">
      <bpmn:outgoing>Flow_ToBlueprint</bpmn:outgoing>
    </bpmn:startEvent>

    <bpmn:serviceTask id="Task_PinTurnkeyBlueprint" name="Importer NodeFacilityBlueprint (D5) depuis Scenario Zero et epingler 3 Bibliotheques hors ligne"
                      col:wasmModule="cid:sha256:wasm_tau_pin_blueprint_v32"
                      col:maxRamMib="192">
      <bpmn:incoming>Flow_ToBlueprint</bpmn:incoming>
      <bpmn:outgoing>Flow_ToShimBind</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_BindStage1ApplianceShims" name="Etalonner capteurs L2 Stade I (pince CT 9600000 mW, thermocouples, relais SSR)"
                      col:wasmModule="cid:sha256:wasm_tau_stage1_shim_bind_v32">
      <bpmn:incoming>Flow_ToShimBind</bpmn:incoming>
      <bpmn:outgoing>Flow_ToEnvelope</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_ActivateHouseEnvelope" name="Activer EnvelopingBoundaryLeaseV50 (550 cB jour, 380 cB nuit, plancher 43200000000000 uJ/jour et 293150 mK)"
                      col:wasmModule="cid:sha256:wasm_tau_envelope_lease_v32">
      <bpmn:incoming>Flow_ToEnvelope</bpmn:incoming>
      <bpmn:outgoing>Flow_ToFoundingKeys</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_MintFoundingParityKeys" name="Emettre DID fondateurs (B = 10000 bp, R_init = 0 bp, VoixFiat = 0 bp) et 5 parts Shamir"
                      col:wasmModule="cid:sha256:wasm_tau_mint_parity_v32">
      <bpmn:incoming>Flow_ToFoundingKeys</bpmn:incoming>
      <bpmn:outgoing>Flow_ToHearthReady</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:endEvent id="End_HearthAutopoietic" name="Foyer d'accueil actif (Sert toutes arrivees Voies 1-4 localement)">
      <bpmn:incoming>Flow_ToHearthReady</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:sequenceFlow id="Flow_ToBlueprint" sourceRef="Start_TauGenesis" targetRef="Task_PinTurnkeyBlueprint"/>
    <bpmn:sequenceFlow id="Flow_ToShimBind" sourceRef="Task_PinTurnkeyBlueprint" targetRef="Task_BindStage1ApplianceShims"/>
    <bpmn:sequenceFlow id="Flow_ToEnvelope" sourceRef="Task_BindStage1ApplianceShims" targetRef="Task_ActivateHouseEnvelope"/>
    <bpmn:sequenceFlow id="Flow_ToFoundingKeys" sourceRef="Task_ActivateHouseEnvelope" targetRef="Task_MintFoundingParityKeys"/>
    <bpmn:sequenceFlow id="Flow_ToHearthReady" sourceRef="Task_MintFoundingParityKeys" targetRef="End_HearthAutopoietic"/>
  </bpmn:process>
</bpmn:definitions>
```

---

## 2. Flux 2 : Évolution du foyer d'accueil (`wf_tau_node_evolution_v32.bpmn`)

### 2.1 Cascade couplée Échelle $\times$ Aptitude ($\mathcal{F}_{\mathrm{tau}}$) $\times$ Dépendance ($D_t$)

```mermaid
flowchart TD
    S1(["1. Déclencheur : Transition Voie 1->2,\nrétrofit Stade I->II ou mise à niveau accessibilité"]) --> S2["2. Calculer aptitude 5 piliers F_tau (bp)\n& appliquer cascade L4 à 3 niveaux"]
    S2 --> S3["3. Canari Oasis SITL 10 000 ticks (0x01)\nsous vague de froid -25 °C & charge d'accueil de pointe"]
    S3 --> GCheck{"F_baseline == 10 000 bp\n& Réserve Voie 4 >= 500 bp\n& F_tau >= 7 500 bp ?"}
    GCheck -->|"NON (Risque de base)"| Decomp["Blocage dur & Diff sémantique L6 :\nIndiquer tampon énergétique/garde-manger requis"]
    GCheck -->|"OUI (Canari vérifié)"| Ratify["4. Ratifier sous V_i(t) = 1 + R_i(t)\n& activer rétrofits Stade II / bail élargi"]
    Ratify --> Done(["Foyer évolué (F_tau supérieure, moindre D_t)"])
```

### 2.2 Cascade L4 à 3 niveaux dans le Scénario Tau (`D5`, `D7`)
* **Niveau 1 (Mise à l'échelle paramétrique SI) :** Ajuste les lots quotidiens de soupe et repas (`Scénario Gamma`), la réserve thermique d'eau chaude et de chauffage (`mK`, `ms`) et les seuils de délestage du panneau électrique (`mW`) selon l'effectif total ($N_s + N_p$).
* **Niveau 2 (Macro-substitution approuvée) :** Lorsqu'un appareil **Stade I** tombe en panne ou reçoit un **kit de rétrofit ouvert RISC-V Stade II**, `col-execd` remplace l'échantillonnage de pince ampèremétrique par la boucle PID fermée sans couper les services essentiels (ni interrompre le verrouillage de charge `LiFePO4` sous `0 °C`).
* **Niveau 3 (Blocage dur $\to$ Diff sémantique L6) :** Bloque toute expansion qui abaisserait l'apport quotidien sous `43 200 000 000 000 uJ/jour` (`43,2 MJ/jour`) par personne ($F_{\mathrm{baseline}} < 10\,000\,\mathrm{bp}$), ferait chuter le chauffage hivernal sous `293 150 mK` ou entamerait la réserve `>= 500 bp` de la Voie 4.

---

## 3. Flux 3 : Déclassement propre en 6 portes à priorité humaine (`wf_tau_node_decommission_v32.bpmn`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_TauNodeDecommissionV32"
                  targetNamespace="https://w3id.org/collective/v1/tau/workflows">

  <bpmn:process id="wf_tau_node_decommission_v32" name="Scenario Tau Declassement en 6 Portes Priorite Humaine" isExecutable="true" col:zeroFloatVerified="true">

    <bpmn:startEvent id="Start_TauDecomm" name="TauNodeDecommissionIntent ratifiee">
      <bpmn:outgoing>Flow_T1</bpmn:outgoing>
    </bpmn:startEvent>

    <bpmn:serviceTask id="Gate1_HumanBaselineHandover" name="Porte 1 : Verifier transfert 100 pour cent residents, voisins Voie 1 et hotes Voie 4 vers foyer successeur"
                      col:wasmModule="cid:sha256:wasm_tau_decomm_human_handover_v32">
      <bpmn:incoming>Flow_T1</bpmn:incoming>
      <bpmn:outgoing>Flow_T2</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate2_AssistiveLockAndShamir" name="Porte 2 : Verrouiller titre R0 permanent sur toutes aides techniques et re-ancrer parts Shamir 3-de-5"
                      col:wasmModule="cid:sha256:wasm_tau_decomm_assistive_shamir_v32">
      <bpmn:incoming>Flow_T2</bpmn:incoming>
      <bpmn:outgoing>Flow_T3</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate3_LedgerAndSeedSettle" name="Porte 3 : Regler canaux BCC Couche 3 et preserver Preuve de Garde (zero reprise ploutocratique)"
                      col:wasmModule="cid:sha256:wasm_tau_decomm_l3_settle_v32">
      <bpmn:incoming>Flow_T3</bpmn:incoming>
      <bpmn:outgoing>Flow_T4</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate4_ReleaseLeaseAndDeShim" name="Porte 4 : Liberer EnvelopingBoundaryLeaseV50 et debrancher capteurs L2 Stade I"
                      col:wasmModule="cid:sha256:wasm_tau_decomm_deshim_v32">
      <bpmn:incoming>Flow_T4</bpmn:incoming>
      <bpmn:outgoing>Flow_T5</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate5_TeardownL7AndVerifyZeroRoster" name="Porte 5 : Fermer comptes Hydro-Quebec/bail via l6_l7.sock et emettre preuve zero liste de membres"
                      col:wasmModule="cid:sha256:wasm_tau_decomm_l7_zeroroster_v32"
                      col:outboundSocket="l6_l7.sock">
      <bpmn:incoming>Flow_T5</bpmn:incoming>
      <bpmn:outgoing>Flow_T6</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate6_ZeroizeHearthKms" name="Porte 6 : Effacement materiel atteste (&lt;100ms) des cles locales col-kmsd du foyer"
                      col:wasmModule="cid:sha256:wasm_tau_decomm_zeroize_kms_v32"
                      col:maxExecutionTimeMs="100">
      <bpmn:incoming>Flow_T6</bpmn:incoming>
      <bpmn:outgoing>Flow_TEnd</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:endEvent id="End_TauDecommissioned" name="Foyer d'accueil fusionne ou declasse proprement">
      <bpmn:incoming>Flow_TEnd</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:sequenceFlow id="Flow_T1" sourceRef="Start_TauDecomm" targetRef="Gate1_HumanBaselineHandover"/>
    <bpmn:sequenceFlow id="Flow_T2" sourceRef="Gate1_HumanBaselineHandover" targetRef="Gate2_AssistiveLockAndShamir"/>
    <bpmn:sequenceFlow id="Flow_T3" sourceRef="Gate2_AssistiveLockAndShamir" targetRef="Gate3_LedgerAndSeedSettle"/>
    <bpmn:sequenceFlow id="Flow_T4" sourceRef="Gate3_LedgerAndSeedSettle" targetRef="Gate4_ReleaseLeaseAndDeShim"/>
    <bpmn:sequenceFlow id="Flow_T5" sourceRef="Gate4_ReleaseLeaseAndDeShim" targetRef="Gate5_TeardownL7AndVerifyZeroRoster"/>
    <bpmn:sequenceFlow id="Flow_T6" sourceRef="Gate5_TeardownL7AndVerifyZeroRoster" targetRef="Gate6_ZeroizeHearthKms"/>
    <bpmn:sequenceFlow id="Flow_TEnd" sourceRef="Gate6_ZeroizeHearthKms" targetRef="End_TauDecommissioned"/>
  </bpmn:process>
</bpmn:definitions>
```
