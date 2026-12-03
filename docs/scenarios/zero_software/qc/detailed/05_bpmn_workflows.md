# 05 — Flux de travail déterministes BPMN 2.0 en Couche 4 (`col-execd` et `col-swarmd`) (`SCN-ZERO-SOFTWARE`)

* **Index du répertoire :** [README.md](./README.md) | **Parent conceptuel :** [../README.md](../README.md)
* **Version anglaise :** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md) | **Édition Brésil (`pt-br`) :** [../../bra/detailed/05_bpmn_workflows.md](../../bra/detailed/05_bpmn_workflows.md)

---

## 1. Invariants d'exécution dans `col-execd`

Les quatre flux de cycle de vie du Scénario Zéro s'exécutent dans `col-execd` sous forme de machines d'états WebAssembly (`WASM`) BPMN 2.0 déterministes et exemptes de virgule flottante (`Registre d'orchestration`, la deuxième des **Trois Bibliothèques Souveraines**) :
* **Zéro instruction IEEE-754 en virgule flottante :** Vérifié au chargement du module WASM (`floats == []`) ; toutes les minuteries (`ms`), plafonds mémoire (`MiB`), scores d'aptitude (`bp`), ratios de dépendance (`bp`) et baux physiques (`cB`, `mW`, `mK`, `mm`) emploient des entiers signés de 64 bits (`int64_t`).
* **Adjacence stricte entre couches (`CCI-1`) :** Les tâches de service en Couche 4 n'appellent jamais directement d'API HTTP de la Couche 7 ; dès qu'un flux doit provisionner, rétrograder ou démonter un fournisseur Couche 7, `col-execd` transmet une requête de capacité signée de bas en haut (`l4_l5.sock -> l5_l6.sock -> l6_l7.sock`) jusqu'à `col-adversaryd`.

---

## 2. Flux 1 : Genèse du nœud (`wf_zero_node_genesis_v32.bpmn`)

### 2.1 Topologie de machine d'états (Amorçage sur balise héritée vs Genèse locale autopoïétique)

```mermaid
flowchart TD
    Start(["Réception NodeGenesisIntent signée\n(l5_l6.sock -> l4_l5.sock)"]) --> ModeGate{"genesisMode?"}

    ModeGate -->|"LEGACY_BEACON_BOOTSTRAP\n(1er nœud Jour 0)"| B1["1. Vérifier cérémonie FROST fondatrice\n(B = 10 000 bp, R_i(0) = 0 bp)"]
    B1 --> B2["2. Épingler 3 Bibliothèques & compiler\nimage locale reproductible (Nix/Guix)"]
    B2 --> B3["3. Établir tunnel WireGuard / Reticulum\nvers matériel cible sur VLAN 30"]
    B3 --> B4["4. Répliquer graphe Merkle-CRDT & bibliothèques\nsur col-storaged local (vérifier CID racine)"]
    B4 --> B5["5. Activer EnvelopingBoundaryLeaseV50 local\n(4 200 cB / 150 000 mW / +1 200 mK)"]
    B5 --> B6["6. Rétrograder balise L7 via l6_l7.sock :\nEffacer KMS nuage (<100ms) & passer en mandataire sans état"]
    B6 --> Ready(["Nœud souverain local ACTIF\n(Mode autopoïétique déverrouillé)"])

    ModeGate -->|"AUTOPOIETIC_LOCAL_MESH\n(Nœuds suivants)"| L1["1. Extraire bibliothèques & binaires\ndu cache local VLAN 30 / DTN (0 trafic L7)"]
    L1 --> L2["2. Vérifier gardiens fondateurs (B = 10 000 bp)\n& allouer EnvelopingBoundaryLeaseV50"]
    L2 --> L3["3. Apparier col-meshd & col-storaged locaux\nà la forge parente Scénario Zéro"]
    L3 --> Ready
```

### 2.2 Définition XML BPMN 2.0 exécutable (`wf_zero_node_genesis_v32.bpmn`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_ZeroNodeGenesisV32"
                  targetNamespace="https://w3id.org/collective/v1/zero/workflows">

  <bpmn:process id="wf_zero_node_genesis_v32" name="Scenario Zero Genese du Noeud et Retrogradation Balise" isExecutable="true" col:zeroFloatVerified="true">

    <bpmn:startEvent id="Start_GenesisIntent" name="NodeGenesisIntent ratifiee">
      <bpmn:outgoing>Flow_ToModeGateway</bpmn:outgoing>
    </bpmn:startEvent>

    <bpmn:exclusiveGateway id="Gateway_GenesisMode" name="Evaluer genesisMode">
      <bpmn:incoming>Flow_ToModeGateway</bpmn:incoming>
      <bpmn:outgoing>Flow_LegacyBeacon</bpmn:outgoing>
      <bpmn:outgoing>Flow_AutopoieticLocal</bpmn:outgoing>
    </bpmn:exclusiveGateway>

    <!-- VOIE A : AMORCAGE SUR BALISE HERITEE (JOUR 0) -->
    <bpmn:serviceTask id="Task_SeedFromBeacon" name="Compiler et diffuser Pile Souveraine + 3 Bibliotheques vers materiel VLAN 30"
                      col:wasmModule="cid:sha256:wasm_zero_beacon_seed_v32"
                      col:maxRamMib="256">
      <bpmn:incoming>Flow_LegacyBeacon</bpmn:incoming>
      <bpmn:outgoing>Flow_ToVerifyLocalSync</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_VerifyMerkleSync" name="Verifier racine Merkle col-storaged locale et bail enveloppant (4200 cB, 150000 mW)"
                      col:wasmModule="cid:sha256:wasm_verify_merkle_lease_v32">
      <bpmn:incoming>Flow_ToVerifyLocalSync</bpmn:incoming>
      <bpmn:outgoing>Flow_ToDemoteBeacon</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_DemoteLegacyBeacon" name="Effacer cles KMS distantes (&lt;100ms) et retrograder serveur L7 en mandataire sans etat"
                      col:wasmModule="cid:sha256:wasm_beacon_proxy_demote_v32"
                      col:outboundSocket="l6_l7.sock">
      <bpmn:incoming>Flow_ToDemoteBeacon</bpmn:incoming>
      <bpmn:outgoing>Flow_BeaconToComplete</bpmn:outgoing>
    </bpmn:serviceTask>

    <!-- VOIE B : GENESE LOCALE AUTOPOIETIQUE (POST-ENSEMENCEMENT) -->
    <bpmn:serviceTask id="Task_AutopoieticLocalSeed" name="Instancier noeud depuis cache hors ligne Nix/Guix et 3 Bibliotheques (0 appel L7)"
                      col:wasmModule="cid:sha256:wasm_autopoietic_local_seed_v32"
                      col:maxRamMib="192">
      <bpmn:incoming>Flow_AutopoieticLocal</bpmn:incoming>
      <bpmn:outgoing>Flow_LocalToComplete</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:exclusiveGateway id="Gateway_JoinGenesis" name="Genese achevee">
      <bpmn:incoming>Flow_BeaconToComplete</bpmn:incoming>
      <bpmn:incoming>Flow_LocalToComplete</bpmn:incoming>
      <bpmn:outgoing>Flow_ToEnd</bpmn:outgoing>
    </bpmn:exclusiveGateway>

    <bpmn:endEvent id="End_NodeActive" name="Noeud souverain operationnel et autopoietique">
      <bpmn:incoming>Flow_ToEnd</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:sequenceFlow id="Flow_ToModeGateway" sourceRef="Start_GenesisIntent" targetRef="Gateway_GenesisMode"/>
    <bpmn:sequenceFlow id="Flow_LegacyBeacon" sourceRef="Gateway_GenesisMode" targetRef="Task_SeedFromBeacon">
      <bpmn:conditionExpression>${genesisMode == 'LEGACY_BEACON_BOOTSTRAP'}</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_AutopoieticLocal" sourceRef="Gateway_GenesisMode" targetRef="Task_AutopoieticLocalSeed">
      <bpmn:conditionExpression>${genesisMode == 'AUTOPOIETIC_LOCAL_MESH'}</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_ToVerifyLocalSync" sourceRef="Task_SeedFromBeacon" targetRef="Task_VerifyMerkleSync"/>
    <bpmn:sequenceFlow id="Flow_ToDemoteBeacon" sourceRef="Task_VerifyMerkleSync" targetRef="Task_DemoteLegacyBeacon"/>
    <bpmn:sequenceFlow id="Flow_BeaconToComplete" sourceRef="Task_DemoteLegacyBeacon" targetRef="Gateway_JoinGenesis"/>
    <bpmn:sequenceFlow id="Flow_LocalToComplete" sourceRef="Task_AutopoieticLocalSeed" targetRef="Gateway_JoinGenesis"/>
    <bpmn:sequenceFlow id="Flow_ToEnd" sourceRef="Gateway_JoinGenesis" targetRef="End_NodeActive"/>
  </bpmn:process>
</bpmn:definitions>
```

---

## 3. Flux 2 : Évolution du nœud (`wf_zero_node_evolution_v32.bpmn`)

### 3.1 Flux couplé Échelle $\times$ Aptitude ($\mathcal{F}_{\mathrm{node}}$) $\times$ Dépendance ($D_t$)

```mermaid
flowchart TD
    EStart(["1. Déclencheur : File anonyme de friction,\ncroissance (Delta N_s) ou coupure L7 (Delta D_t)"]) --> E2["2. Calculer aptitude F_node (bp)\n& appliquer cascade L4 à 3 niveaux"]
    E2 --> E3["3. Exécuter canari Oasis SITL 10 000 ticks (0x01)\nSimulant nouvelle échelle, bail & coupures API L7"]
    E3 --> EGate{"F_node projetée >= 7 000 bp\n& RAM <= 512 MiB ?"}
    EGate -->|"NON (Violation)"| EDecompile["Décompiler vers carte Diff sémantique L6 :\nMontrer goulot d'aptitude au groupe de travail"]
    EGate -->|"OUI (Canari réussi)"| EVote{"Delta F_node >= 0 ?"}
    EVote -->|"Amélioration Pareto\n(Delta F_node >= 0, Delta D_t <= 0)"| QMaj["Ratifier par majorité simple (> 5 000 bp)\nde V_i(t) = 1 + R_i(t)"]
    EVote -->|"Évolution avec compromis\n(Delta D_t < 0 avec léger recul Delta F_node)"| QSuper["Ratifier par supermajorité 2/3 (>= 6 667 bp)\nde V_i(t) = 1 + R_i(t)"]
    QMaj --> ECutover["4. Bascule atomique Nix/Guix,\nmise à jour bail & fermeture API L7 redondantes"]
    QSuper --> ECutover
    ECutover --> EEnd(["Nœud évolué (Nouvelle F_node & moindre D_t actifs)"])
```

### 3.2 Cascade L4 d'adaptation matérielle en 3 niveaux lors de l'évolution (`D5`)
Lorsque `wf_zero_node_evolution_v32.bpmn` adapte une charge logicielle à du matériel local réusiné :
* **Niveau 1 (Mise à l'échelle paramétrique SI) :** Ajuste automatiquement le parallélisme de compilation (`-j`), la taille des lots et la fenêtre hors pointe ou solaire selon la RAM réelle (`MiB`) et le plafond électrique (`mW`) du bail.
* **Niveau 2 (Macro-substitution approuvée) :** Remplace les étapes x86 exclusives par des recettes croisées RISC-V/ARM64 ou substitue de l'inférence quantifiée locale sur CPU aux appels GPU externes.
* **Niveau 3 (Blocage dur $\to$ Diff sémantique L6 ascendant) :** Si l'évolution dépasse `512 MiB` de RAM, enfreint le silence nocturne de `3 800 cB` ou fait chuter $\mathcal{F}_{\mathrm{node}} < 7\,000\,\mathrm{bp}$, `col-execd` bloque l'opération et décompile le conflit exact en carte de Diff sémantique en Couche 6.

---

## 4. Flux 3 : Déclassement propre du nœud en 6 portes (`wf_zero_node_decommission_v32.bpmn`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_ZeroNodeDecommissionV32"
                  targetNamespace="https://w3id.org/collective/v1/zero/workflows">

  <bpmn:process id="wf_zero_node_decommission_v32" name="Scenario Zero Declassement Propre en 6 Portes" isExecutable="true" col:zeroFloatVerified="true">

    <bpmn:startEvent id="Start_Decommission" name="NodeDecommissionIntent ratifiee (&gt;=8000 bp)">
      <bpmn:outgoing>Flow_G1</bpmn:outgoing>
    </bpmn:startEvent>

    <bpmn:serviceTask id="Gate1_AlexandriaArchival" name="Porte 1 : Repliquer depots sources, SBOM et ontologies dialectales sur r &gt;= 3 pairs Alexandrie"
                      col:wasmModule="cid:sha256:wasm_decomm_archival_r3_v32">
      <bpmn:incoming>Flow_G1</bpmn:incoming>
      <bpmn:outgoing>Flow_G2</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate2_TombstoneBroadcast" name="Porte 2 : Diffuser TombstoneAndSuccessorManifest signe FROST sur col-meshd"
                      col:wasmModule="cid:sha256:wasm_decomm_tombstone_v32">
      <bpmn:incoming>Flow_G2</bpmn:incoming>
      <bpmn:outgoing>Flow_G3</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate3_LedgerSettlement" name="Porte 3 : Regler canaux BCC Couche 3 a 0 et figer recus de Preuve de Garde"
                      col:wasmModule="cid:sha256:wasm_decomm_l3_settle_v32">
      <bpmn:incoming>Flow_G3</bpmn:incoming>
      <bpmn:outgoing>Flow_G4</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate4_ReleaseEnvelopingLease" name="Porte 4 : Liberer EnvelopingBoundaryLeaseV50 (cB, mW, mK, mm) et acheminer materiel vers Mu"
                      col:wasmModule="cid:sha256:wasm_decomm_release_lease_v32">
      <bpmn:incoming>Flow_G4</bpmn:incoming>
      <bpmn:outgoing>Flow_G5</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate5_TeardownLayer7" name="Porte 5 : Resilier mandataire VPS, DNS CIRA/deSEC et certificats ACME via l6_l7.sock (Phi_t = 0)"
                      col:wasmModule="cid:sha256:wasm_decomm_l7_teardown_v32"
                      col:outboundSocket="l6_l7.sock">
      <bpmn:incoming>Flow_G5</bpmn:incoming>
      <bpmn:outgoing>Flow_G6</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate6_ZeroizeKms" name="Porte 6 : Effacement materiel atteste (&lt;100ms) des cles privees locales col-kmsd"
                      col:wasmModule="cid:sha256:wasm_decomm_zeroize_kms_v32"
                      col:maxExecutionTimeMs="100">
      <bpmn:incoming>Flow_G6</bpmn:incoming>
      <bpmn:outgoing>Flow_End</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:endEvent id="End_Decommissioned" name="Noeud declasse proprement">
      <bpmn:incoming>Flow_End</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:sequenceFlow id="Flow_G1" sourceRef="Start_Decommission" targetRef="Gate1_AlexandriaArchival"/>
    <bpmn:sequenceFlow id="Flow_G2" sourceRef="Gate1_AlexandriaArchival" targetRef="Gate2_TombstoneBroadcast"/>
    <bpmn:sequenceFlow id="Flow_G3" sourceRef="Gate2_TombstoneBroadcast" targetRef="Gate3_LedgerSettlement"/>
    <bpmn:sequenceFlow id="Flow_G4" sourceRef="Gate3_LedgerSettlement" targetRef="Gate4_ReleaseEnvelopingLease"/>
    <bpmn:sequenceFlow id="Flow_G5" sourceRef="Gate4_ReleaseEnvelopingLease" targetRef="Gate5_TeardownLayer7"/>
    <bpmn:sequenceFlow id="Flow_G6" sourceRef="Gate5_TeardownLayer7" targetRef="Gate6_ZeroizeKms"/>
    <bpmn:sequenceFlow id="Flow_End" sourceRef="Gate6_ZeroizeKms" targetRef="End_Decommissioned"/>
  </bpmn:process>
</bpmn:definitions>
```

---

## 5. Flux 4 : Cycle Khronos en 5 phases et réveil par dérive de substrat (`wf_zero_ontology_lifecycle_v32.bpmn`)

```mermaid
flowchart LR
    P1["Phase 1 : Friction vers RFC\n(Émergence vernaculaire G_dialect)"] --> P2["Phase 2 : Charte de groupe\n(N_s = 1..12, V_i = 1 + R_i)"]
    P2 --> P3["Phase 3 : Conception et build\n(SHACL + QUDT 64 bits + canari Oasis 10k)"]
    P3 --> P4["Phase 4 : Ratification\n(Épingler Context_CID hors ligne)"]
    P4 --> P5["Phase 5 : Exploitation et Équilibre dormant\n('Asymptote du TeX' : Incidents -> 0, R_i -> 0)"]
    P5 -->|"Dérive de substrat\n(Révision matérielle L2)"| Wake["Blocage L4 décompilé vers L6\nen carte de Diff sémantique"]
    Wake -->|"Le gardien rédige adaptateur\n(Reçoit Delta R_i neuf)"| P3
```
