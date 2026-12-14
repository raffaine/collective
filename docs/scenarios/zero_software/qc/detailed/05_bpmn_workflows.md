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
    B4 --> B5["5. Activer EnvelopingBoundaryLeaseV50 local\n(420 cB / 150 000 mW / +1 200 mK)"]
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

    <bpmn:serviceTask id="Task_VerifyMerkleSync" name="Verifier racine Merkle col-storaged locale et bail enveloppant (420 cB, 150000 mW)"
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
* **Niveau 3 (Blocage dur $\to$ Diff sémantique L6 ascendant) :** Si l'évolution dépasse `512 MiB` de RAM, enfreint le silence nocturne de `380 cB` ou fait chuter $\mathcal{F}_{\mathrm{node}} < 7\,000\,\mathrm{bp}$, `col-execd` bloque l'opération et décompile le conflit exact en carte de Diff sémantique en Couche 6.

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

---

## 6. Flux 5 : Montage de la Trousse-Graine du Collectif autonome et session éphémère de ***La Lentille du Seuil*** (`CollectiveSeedKitMontageV50` / `ZeroTauCollectiveSeedKitAndThresholdProcess`)

```mermaid
flowchart TD
    Ship5["1. Expédier Trousse-Graine Pousse minimale 5 unités (TIER_1_MINIMAL_SPROUT_5X)\n5 amis : >=1 Gardien actif + jusqu'à 4 Ancres passives (Shamir & Reed-Solomon 3-de-5)\nSoutient P = 5..50 personnes + animaux de compagnie | N = 5..25 nœuds"]
    Threshold["2. Ouvrir La Lentille du Seuil (/l6/zero/home)\nCréer nœuds & membres (Humains + Animaux) | Accéder actifs R0 + liens L7 cloisonnés\nZéro persistance flash cellulaire (RAM volatile + Maillage + Clé de poche Bêta DTN)"]
    R6Mesh["3. Frontières ascendantes R0 -> R1 -> R2 maillées à l'environnement planétaire R6\nRelie Tau, Kappa, Omicron, Phi, Chi, Pi, Bêta, Alpha"]
    ScaleGate{"Croissance communautaire\nP > 50 ou N > 25 ?"}
    Tier2["4. Brancher Trousse Palier 2 Chambre de refroidissement (5x ou 7x unités)\nP = 50..500 personnes | N = 25..120 nœuds | 1,5..10,5 kW\nRaccord rapide au Plan 4 Alpha -> Douches Sigma, cuisines Gamma & serres hivernales"]
    EcoGate{"Site près du plafond écologique ?\n(P -> 5 000 ou Thermique -> 100 kW)"}
    Tier3["5. Ancre thermique Palier 3 au plafond écologique (15..100 kW, P <= 5 000)\nCascade 3 étages : 55-65 C ECS immeubles -> 35-45 C planchers radiants -> 26-32 C piscines\n(Zéro tour de refroidissement évaporative, zéro refroidisseur)"]
    GoWide["6. NE JAMAIS MONTER EN HAUTEUR AVANT D'ESSAIMER EN LARGEUR !\nRefuser l'hyperscale -> Fédérer horizontalement vers prochaine piscine/immeuble/bain"]

    Ship5 --> Threshold --> R6Mesh --> ScaleGate
    ScaleGate -->|"Non (Rester minimal)"| R6Mesh
    ScaleGate -->|"Oui"| Tier2 --> EcoGate
    EcoGate -->|"Sur puits piscine/immeuble"| Tier3 --> GoWide
    EcoGate -->|"Plafond atteint"| GoWide
```

#### XML BPMN 2.0 exécutable — `ZeroTauCollectiveSeedKitAndThresholdProcess`

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/"
                  id="Defs_ZeroTauCollectiveSeedKitAndThreshold"
                  targetNamespace="https://w3id.org/collective/v1/bpmn/zero_software">
  <bpmn:process id="ZeroTauCollectiveSeedKitAndThresholdProcess"
                name="Trousse-Graine du Collectif autonome à 3 paliers, La Lentille du Seuil &amp; Cascade écologique sans centralisation verticale"
                isExecutable="true"
                col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_SeedKitGenesis" name="Déballer Trousse-Graine du Collectif 5 unités (TIER_1_MINIMAL_SPROUT_5X)"/>
    <bpmn:serviceTask id="Task_BindFiveFriendQuorum"
                      name="Apparier les 5 boîtiers d'amis (1+ Gardien actif, 4 Ancres passives) en quorum Shamir/Reed-Solomon 3-de-5 &amp; joindre le maillage planétaire R6"
                      col:scenarioSlug="zero_software"/>
    <bpmn:userTask id="Task_ServeThresholdHomeLens"
                   name="Servir La Lentille du Seuil (/l6/zero/home) : Créer nœuds &amp; membres (Humains + Animaux via Tau/Omicron/Chi), monter actifs R0 &amp; liens L7 cloisonnés avec zéro écriture flash cellulaire (Maillage + Clé de poche Bêta DTN)"
                   col:scenarioSlug="tau_genesis"/>
    <bpmn:exclusiveGateway id="Gw_ScaleOrFederate" name="Évaluer échelle humaine &amp; puits thermique (P, N, mW)"/>
    <bpmn:serviceTask id="Task_AttachTier2CoolingChamber"
                      name="Déployer Trousse Palier 2 Chambre de refroidissement (5x ou 7x unités, P=50..500, N=25..120) reliée au Plan 4 hydronique Alpha (&gt;= 8500 bp capture)"
                      col:scenarioSlug="alpha_fabrication"/>
    <bpmn:serviceTask id="Task_DeployTier3EcologicalThermalAnchor"
                      name="Déployer Ancre thermique Palier 3 au plafond écologique (&lt;= 100000000 mW / &lt;= 5000 personnes, zéro tour évaporative) en cascade 3 étages (ECS immeubles -&gt; Planchers radiants -&gt; Piscines communautaires)"
                      col:scenarioSlug="beta_transit"/>
    <bpmn:serviceTask id="Task_EnforceHorizontalFederationWide"
                      name="Appliquer Ne jamais monter en hauteur avant d'essaimer en largeur (horizontalFederationBeforeVerticalScaleEnforced == true) : Lancer une ancre sœur fédérée sur la prochaine piscine, immeuble ou bain public"
                      col:scenarioSlug="pi_guild"/>
    <bpmn:endEvent id="End_HumanScaleMeshActive" name="Maillage souverain à échelle humaine actif de R0..R2 jusqu'à R6 planétaire"/>

    <bpmn:sequenceFlow id="Flow_SK1" sourceRef="Start_SeedKitGenesis" targetRef="Task_BindFiveFriendQuorum"/>
    <bpmn:sequenceFlow id="Flow_SK2" sourceRef="Task_BindFiveFriendQuorum" targetRef="Task_ServeThresholdHomeLens"/>
    <bpmn:sequenceFlow id="Flow_SK3" sourceRef="Task_ServeThresholdHomeLens" targetRef="Gw_ScaleOrFederate"/>
    <bpmn:sequenceFlow id="Flow_SK4_T1" name="Palier 1 Pousse (P &lt;= 50)" sourceRef="Gw_ScaleOrFederate" targetRef="End_HumanScaleMeshActive"/>
    <bpmn:sequenceFlow id="Flow_SK4_T2" name="Palier 2 Chambre de refroidissement (P 50..500)" sourceRef="Gw_ScaleOrFederate" targetRef="Task_AttachTier2CoolingChamber"/>
    <bpmn:sequenceFlow id="Flow_SK4_T3" name="Palier 3 Ancre thermique écologique (P 500..5000, &lt;= 100 kW)" sourceRef="Gw_ScaleOrFederate" targetRef="Task_DeployTier3EcologicalThermalAnchor"/>
    <bpmn:sequenceFlow id="Flow_SK5" sourceRef="Task_AttachTier2CoolingChamber" targetRef="End_HumanScaleMeshActive"/>
    <bpmn:sequenceFlow id="Flow_SK6" sourceRef="Task_DeployTier3EcologicalThermalAnchor" targetRef="Task_EnforceHorizontalFederationWide"/>
    <bpmn:sequenceFlow id="Flow_SK7" sourceRef="Task_EnforceHorizontalFederationWide" targetRef="End_HumanScaleMeshActive"/>
  </bpmn:process>
</bpmn:definitions>
```


---

## 7. Flux BPMN 2.0 d'amorçage des 5 amis dans *Oasis*, agents `PASSIVE_ANCHOR_HOST` et récupération Shamir `3-sur-5` (`v3.5`)

```mermaid
flowchart TD
    Boot["Nouvelle partie Oasis / Jour 0 réel\nEmbarque la lentille /l6/zero/home Le Seuil\n(RAM uniquement | 0 octet flash mobile)"]
    Diff["Le joueur règle la topologie des 5 amis\nOasisFiveFriendStartConfigIntent\n5 boîtiers | 1..5 participants | 1..P gardiens"]
    Shamir["Cérémonie de clés Shamir 3-sur-5\nLes 5 hébergent un boîtier silencieux + part 1/5\nEnregistrement membres et animaux compagnons"]
    Passive["État autonome PASSIVE_ANCHOR_HOST\n0 harcèlement / 0 barre XP | Boîtier branché\nRépond à la récupération d'un lecteur perdu en <15 min"]
    Warm["Étincelle conviviale organique\n(Repas Gamma | Prêt outil Alpha | Refuge Upsilon)\nL'ami choisit librement de participer ou garder"]
    Steady["Cellule souveraine opérationnelle\nPrête pour Épsilon Égide Stade 0->1 et Sentier de l'Horizon"]

    Boot --> Diff --> Shamir --> Passive
    Shamir --> Steady
    Passive -.->|Rapprochement convivial optionnel| Warm --> Steady
```

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/2010/0524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_OasisThresholdFiveFriendBootstrap_v35_QC"
                  targetNamespace="https://w3id.org/collective/v1/zero/bpmn">
  <bpmn:process id="OasisThresholdFiveFriendBootstrapProcess" name="Amorcage diegetique Le Seuil a 5 amis dans Oasis, ceremonie Shamir 3-sur-5 et eveil organique" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:extensionElements>
      <col:invariants floatAllowed="false" seedKitHostCount="5" shamirQuorumThresholdCount="3" diegeticThresholdLensEmbedded="true" coerciveXpOrNaggingBarsBanned="true" smartphonePermanentStorageForbidden="true" aiAgentVotingWeightZeroVerified="true" founderCustodianDilutionRatchetEnforced="true" />
    </bpmn:extensionElements>
    <bpmn:startEvent id="Start_OasisThresholdBoot" name="Ouvrir la lentille embarquee /l6/zero/home Le Seuil dans Oasis (0x01) ou Trousse Niveau 1" />
    <bpmn:userTask id="Task_Select_FiveFriendDifficulty" name="Configurer OasisFiveFriendStartConfigIntent (5 boitiers, 1..5 participants, 1..P gardiens, animaux, biome)" />
    <bpmn:serviceTask id="Task_Execute_Shamir3Of5Ceremony" name="col-kmsd : Provisionner 5 boitiers silencieux, distribuer parts Shamir 3-sur-5 et imposer RAM mobile" col:daemon="col-kmsd" />
    <bpmn:serviceTask id="Task_Run_PassiveAnchorStateMachine" name="Oasis 0x01 : Simuler amis PASSIVE_ANCHOR_HOST (0 harcelement, recuperation lecteur, eveil convivial)" col:daemon="col-execd" />
    <bpmn:endEvent id="End_FiveFriendPodOperational" name="Maillage souverain de 5 amis actif et relie au Sentier de l'Horizon / Epsilon Egide Stade 0" />

    <bpmn:sequenceFlow id="ot1" sourceRef="Start_OasisThresholdBoot" targetRef="Task_Select_FiveFriendDifficulty" />
    <bpmn:sequenceFlow id="ot2" sourceRef="Task_Select_FiveFriendDifficulty" targetRef="Task_Execute_Shamir3Of5Ceremony" />
    <bpmn:sequenceFlow id="ot3" sourceRef="Task_Execute_Shamir3Of5Ceremony" targetRef="Task_Run_PassiveAnchorStateMachine" />
    <bpmn:sequenceFlow id="ot4" sourceRef="Task_Run_PassiveAnchorStateMachine" targetRef="End_FiveFriendPodOperational" />
  </bpmn:process>
</bpmn:definitions>
```

---

## 5. BPMN 2.0 exécutable `v3.6` : Émancipation du silicium ouvert et navette MPW ***Lithos*** (`ZeroLithosOpenSiliconEmancipationProcess`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/"
                  targetNamespace="https://w3id.org/collective/v1/zero/lithos"
                  col:zeroFloatVerified="true">
  <bpmn:process id="ZeroLithosOpenSiliconEmancipationProcess" isExecutable="true">
    <bpmn:startEvent id="Start_LithosMpwRequest" name="Recevoir LithosOpenSiliconTapeoutAndEmancipationIntent (SIL-0..SIL-3)" />
    <bpmn:serviceTask id="Task_OpenEdaAndFormalVerify" name="Zéro : Compiler RTL-vers-GDSII libre (Yosys/OpenROAD/Magic/KLayout) et vérifier zéro IME/PSP" col:daemon="col-execd" />
    <bpmn:serviceTask id="Task_CheckHydrogeologyAndAbatement" name="Thêta/Iota : Vérifier bassin NBIOME-06/07, recyclage UPW &gt;= 9 000 bp, 0 ug HF et résine sans PFAS" col:daemon="col-telemetryd" />
    <bpmn:userTask id="Task_KappaBuddyWetBenchAndFab" name="Kappa/Thêta : Exécuter lot en binôme k &gt;= 2 et métrologie PDK libre N &gt;= 3 (&lt;= 50 bp)" />
    <bpmn:serviceTask id="Task_AlphaOsatAndRhoSemAudit" name="Alpha/Iota/Rhô : Découpe, boîtier céramique OSAT, montage carte et audit MEB puce vs GDSII" col:daemon="col-adversaryd" />
    <bpmn:endEvent id="End_SovereignSiliconDelivered" name="Silicium ouvert souverain vérifié retourné vers Zéro / Établi-Circuit (0 BCC)" />

    <bpmn:sequenceFlow id="lt1" sourceRef="Start_LithosMpwRequest" targetRef="Task_OpenEdaAndFormalVerify" />
    <bpmn:sequenceFlow id="lt2" sourceRef="Task_OpenEdaAndFormalVerify" targetRef="Task_CheckHydrogeologyAndAbatement" />
    <bpmn:sequenceFlow id="lt3" sourceRef="Task_CheckHydrogeologyAndAbatement" targetRef="Task_KappaBuddyWetBenchAndFab" />
    <bpmn:sequenceFlow id="lt4" sourceRef="Task_KappaBuddyWetBenchAndFab" targetRef="Task_AlphaOsatAndRhoSemAudit" />
    <bpmn:sequenceFlow id="lt5" sourceRef="Task_AlphaOsatAndRhoSemAudit" targetRef="End_SovereignSiliconDelivered" />
  </bpmn:process>
</bpmn:definitions>
```
