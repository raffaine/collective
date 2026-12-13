# Module 05 : Flux BPMN 2.0 exécutables, traités Ricardiens en 4 étapes, corvées auto-dissolvantes et montages inter-scénarios — Scénario Pi (`SCN-PI-GUILD`)

* **Scénario :** Scénario Pi — Mosaïque Polycentrique de Guildes, Balises de Captation de Demande et Traités Ricardiens (`SCN-PI-GUILD`)
* **Index détaillé maître :** [./README.md](./README.md)
* **Version anglaise :** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)
* **Édition brésilienne (`PT-BR`) :** [../../bra/detailed/05_bpmn_workflows.md](../../bra/detailed/05_bpmn_workflows.md)

---

## 1. Machine à états opérationnelle des Domaines A et B, traité Ricardien en 4 étapes et corvée auto-dissolvante

Le diagramme ci-dessous spécifie l'exécution couplée du **Domaine A (`PiPolycentricTreatyAndDemandBeaconNode`)** et du **Domaine B (`PiEphemeralSwarmAndStage2RetrofitForgeNode`)**, garantissant l'équivalence Ricardienne tripartite (`Treaty_CID`), la preuve `Oasis` `10 000` ticks sur $F_{\mathrm{eco}} + B_{\mathrm{baseline}}$, l'ensemencement stigmergique `MeshGrowthBeacon` ($k \ge 3$), les corvées auto-dissolvantes (`autoDissolveOnCompletion == true`) et la fabrication des trousses de rétrofit Stade II :

```mermaid
stateDiagram-v2
    [*] --> AggregateDemandAndBeacons
    state "Domaine A : PiPolycentricTreatyAndDemandBeaconNode" as DomainA {
        AggregateDemandAndBeacons: Agreger intentions non satisfaites, recours C7 D_t et trajets Beta couteux\nEmettre MeshGrowthBeacon si redondance producteurs k < 3 (haulExergySavingsBp)
        FourStageRicardianStudio: Composer Treaty_CID tripartite (Prose FR-CA || JSON-LD canonique || BPMN C4)\nRejouer 10 000 ticks dans Oasis (0x01) -> Verifier localSurvivalAndEcoFloorProtectedVerified == true
        ThresholdFrostAndPairwiseBcc: Cosigner par cles materielles a seuil FROST (2-de-3 / 3-de-5)\nCompenser par canaux BCC somme nulle (B_uv + B_vu == 0 uJ ; marge reciproque +1 000 bp)
        AggregateDemandAndBeacons --> FourStageRicardianStudio
        FourStageRicardianStudio --> ThresholdFrostAndPairwiseBcc: Preuve Oasis 10k ticks reussie
    }

    state "Domaine B : PiEphemeralSwarmAndStage2RetrofitForgeNode" as DomainB {
        Stage2RetrofitKitForge: Fabriquer trousses hybrides RISC-V Stade II Droit a la reparation\n(storageVolumeCm3, transportMassMg, franchiseRoyaltyAndRentBp == 0)
        ConveneWorkBeeSwarm: Constituer corvee ephemere multi-guildes (Xi + Alpha + Beta + Gamma + Lambda)\n(autoDissolveOnCompletion == true)
        InstantCryptoDissolution: Cosigner WorkBeeSwarmDeliveryReceipt -> Dissoudre immediatement l'autorite\n(residualOssifiedSwarmCommitteesCount == 0)
        Stage2RetrofitKitForge --> ConveneWorkBeeSwarm
        ConveneWorkBeeSwarm --> InstantCryptoDissolution: Recu de livraison signe
    }
```

---

## 2. Cascade d'adaptation BPMN Couche 4 à trois niveaux (vérifiée sur `10 000` ticks `Oasis`)

Lorsque des frictions d'approvisionnement ou des déséquilibres de pairage surviennent dans `PiPolycentricTreatyAndDemandBeaconNode` ou `PiEphemeralSwarmAndStage2RetrofitForgeNode`, `col-curationd` applique la **Cascade d'adaptation BPMN Couche 4 à 3 niveaux** :

| Niveau de cascade | Condition déclenchante dans le Scénario Pi | Comportement d'adaptation déterministe en Couche 4 |
| :--- | :--- | :--- |
| **Niveau 1 : Mise à l'échelle SI automatique** | Les livraisons réciproques entre deux vallées excèdent le rythme de base durant 4 cycles, ou le tirage de crédit non compensé d'un pair externe approche $85\,\%$ de sa fenêtre. | Élargit automatiquement la marge bilatérale `BCC` de $+1\,000\,\mathrm{bp}$ pour les collaborateurs actifs, ou applique un resserrement graduel anti-siphonnage / démurrage anti-isolationnisme tout en gardant $B_{u \to v} + B_{v \to u} = 0\,\mu\mathrm{J}$. |
| **Niveau 2 : Substitution gouvernée de macro-sous-processus** | La redondance régionale pour un composant critique chute à $k = 1$ (`currentRegionalProducerCountK < 3`), ou un verglas ferme une route des Laurentides pendant une livraison sous traité. | Substitue un sous-processus BPMN pré-ratifié : (a) émet une `MeshGrowthBeacon` prioritaire, prépare une **Trousse de rétrofit Stade II Droit à la réparation** (`storageVolumeCm3`, `transportMassMg`, `franchiseRoyaltyAndRentBp == 0`) et dépêche un compagnon itinérant `Scénario Kappa` pour amorcer les ateliers $k=2, 3$ ; (b) déroute le fret via `HTLC` multi-sauts sur barge fluviale du Saint-Laurent ou lien ferroviaire (`Scénario Beta`). |
| **Niveau 3 : Blocage constitutionnel strict (contrainte dure)** | Tentative de ratifier un traité entamant les réserves $F_{\mathrm{eco}} + B_{\mathrm{baseline}}$ (`ERR_SURVIVAL_OR_ECO_FLOOR_BREACH`), de maintenir un comité de corvée après livraison (`ERR_SWARM_BUREAUCRACY_OSSIFICATION_BLOCKED`), ou d'exiger une redevance sur une recette des Bibliothèques Souveraines (`ERR_FRANCHISE_RENT_EXTRACTION_VETO`). | **Blocage matériel immédiat.** La ratification `Treaty_CID` avorte, les jetons d'une corvée achevée sont révoqués cryptographiquement et les charges à redevance sont rejetées au portail `SHACL`. |

---

## 3. Orchestrations BPMN de montages inter-scénarios

### 3.1 Montage 1 : `DemandBeaconToAutopoieticFranchiseAndRedundancyMontageV50` (Balise `Pi` $\to$ Trousse Stade II + Compagnon `Kappa` $\to$ Genèse `Tau` $k \ge 3$)

```mermaid
flowchart TD
    DemandCapture["Domaine A Pi (PiPolycentricTreatyAndDemandBeaconNode)\nDetecte foyer import C7 D_t, forte exergie Beta ou ecart k < 3\n-> Emet MeshGrowthBeacon anonyme (haulExergySavingsBp = 7 500 bp)"]
    RetrofitAndKappa["Domaine B Pi (PiEphemeralSwarmAndStage2RetrofitForgeNode) + Alpha / Zero\nAssemble Franchise libre + Trousse retrofit RISC-V Stade II\n(storageVolumeCm3, transportMassMg, franchiseRoyaltyAndRentBp == 0) + Compagnon Kappa"]
    TauSisterSeed["Scenario Tau (tau_genesis) & Gardiens de vallee pairs\nExecutent LOCAL_MESH_SEED pour eriger un atelier de guilde redondant k >= 3"]
    RicardianTreaty["Traite Ricardien tripartite 4 etapes (Treaty_CID + FROST)\nCompense l'offre reciproque via canaux BCC somme nulle (B_uv + B_vu == 0 uJ)"]

    DemandCapture --> RetrofitAndKappa --> TauSisterSeed --> RicardianTreaty
```

### 3.2 Montage 2 : `EphemeralMultiGuildWorkBeeSwarmAutoDissolveMontageV50` et `UniversalCrossScenarioEphemeralSwarmMontageV50` (Corvées inter-scénarios polyvalentes $\to$ Auto-dissolution instantanée)

```mermaid
flowchart TD
    CharterSwarm["Domaine B Pi (PiEphemeralSwarmAndStage2RetrofitForgeNode)\nEmet WorkBeeSwarmCharter (autoDissolveOnCompletion == true) pour toute oeuvre commune"]
    TheaterSwarm["Archetype A — Tournee theatrale 9 scenarios & Opera du solstice (UniversalCrossScenarioEphemeralSwarmV50) :\n* Lambda Texte/Musique + Nu Costumes 0 toxine + Xi/Alpha Decors Kigumi CSA O86 + Theta Cloches/Lanternes\n* Iota Livrets papier chiffon 300 ans + Gamma Soupe pois + Zeta Logis ruelle verte + Beta Barge fluviale\n(storageVolumeCm3: 860 000 cm3, transportMassMg: 310 000 000 mg)"]
    BarnRaiseSwarm["Archetype B — Corvee de levage Clinique Chi 5 guildes (EphemeralMultiGuildWorkBeeSwarmAutoDissolveMontageV50) :\n* Xi Charpente bois + Alpha CNC + Beta Grue/Microgrid + Gamma Gamelles chaudes + Lambda Fanfare d'apres-chantier\n(storageVolumeCm3: 420 000 cm3, transportMassMg: 185 000 000 mg)"]
    SignReceiptAndDissolve["Cosigner WorkBeeSwarmDeliveryReceipt au baisser du rideau ou a la derniere cheville\n-> Retour des decors/costumes/outils aux bibliotheques & Dissolution en < 1 ms (0 bureaucratie)"]

    CharterSwarm --> TheaterSwarm --> SignReceiptAndDissolve
    CharterSwarm --> BarnRaiseSwarm --> SignReceiptAndDissolve
```

### 3.3 Montage 3 : `SarauToJukeboxPlanetaryMusicMontageV50` et `SarauL7CulturalFirewallIntent` (`Sarau` $R_6$ $\to$ `Lambda` & `Jukebox` + Sas culturel Couche 7 en 5 barrières)

```mermaid
flowchart TD
    Resonance["Scenario Lambda Jukebox & Carte de resonance\nCommunalAestheticResonanceIntent aveugle k >= 5 + Balises culturelles MeshGrowthBeacon\n(0 graphe de gout personnel | 0 palmares de vanite)"]
    SarauStudio["Lentille artiste Sarau R6 Pi (LENS-PI-07)\nReserve studio opt-in Lambda (<= 4 200 cB) & instruments Alpha/Eta\nCollabore sur pistes multipistes sans perte (SarauStemCollaborationRepoV50, CC-BY-SA)"]
    JukeboxFeed["Application d'ecoute Jukebox Lambda (LENS-LAMBDA-07)\nFLAC/Opus sans perte via cache LAN Zero & sneakernet DTN Beta\n(< 1 ms lecture hors ligne | Culture interne gratuite 0 BCC)"]
    L7Airlock["Sas culturel anti-corruption metabolique C7 en 5 barrieres (SarauL7CulturalFirewallIntent)\n1. VLAN 40 + Rho retire DRM/SDK | 2. Carapace Epsilon isole SOCAN/droit d'auteur\n3. 0 CAD->BCC/R_i (Direct fonds R0 Tau) | 4. Supprime metriques vanite | 5. Plafond studio <= 20 %"]

    Resonance --> SarauStudio --> JukeboxFeed
    SarauStudio <--> L7Airlock
```

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/2010/0524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_SarauToJukeboxAndL7Firewall_v33"
                  targetNamespace="https://w3id.org/collective/v1/pi/bpmn">
  <bpmn:process id="SarauToJukeboxAndL7FirewallProcess" name="Montage 3 : Guilde musicale planetaire R6 Sarau vers Jukebox et Sas culturel Couche 7 en 5 barrieres" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:extensionElements>
      <col:invariants floatAllowed="false" r5R6ZeroTerritorialCoercionVerified="true" franchiseRoyaltyAndRentBp="0" l7DrmAndTelemetryStrippedVerified="true" nodeCommonsLegalLiabilityShielded="true" l7CopyrightIndemnityCarapaceIsolated="true" didPeerStrippedBeforeL7Socket="true" l7RevenueToInternalReputationBlocked="true" generalLensFiatFieldsCount="0" l7VanityMetricsIngressBlocked="true" artistLeaderboardAndStarMetricsBanned="true" maxL7CommercialStudioCapacityCapBp="2000" />
    </bpmn:extensionElements>
    <bpmn:startEvent id="Start_SarauSignal" name="Recevoir CommunalAestheticResonanceIntent aveugle k&gt;=5 ou MeshGrowthBeacon culturelle dans Sarau" />
    <bpmn:serviceTask id="Task_Sarau_ProduceAndCollaborateStems" name="Lentille artiste Sarau : reserver studio opt-in Lambda (&lt;=4200 cB) et epingler pistes sans perte dans Zero/Iota (SarauStemCollaborationRepoV50)" col:daemon="col-execd" />
    <bpmn:serviceTask id="Task_Jukebox_PinAndDistributeCommons" name="Diffuser le maitre FLAC/Opus sans perte vers Jukebox Scenario Lambda via cache LAN Zero et DTN Beta (0 bp rente)" col:daemon="col-execd" />
    <bpmn:serviceTask id="Task_RhoEpsilon_Enforce5BarrierL7Airlock" name="Sas C7 optionnel : retirer DRM/vanite (Rho), isoler SOCAN/droit d'auteur (Epsilon), plafonner studio &lt;=20% et acheminer versements au fonds prive R0 Tau (0 fuite BCC/R_i)" col:daemon="col-execd" />
    <bpmn:endEvent id="End_SarauJukeboxSettled" name="Communs musicaux planetaires actualises dans Jukebox sans aucune contagion metabolique C7" />

    <bpmn:sequenceFlow id="sj1" sourceRef="Start_SarauSignal" targetRef="Task_Sarau_ProduceAndCollaborateStems" />
    <bpmn:sequenceFlow id="sj2" sourceRef="Task_Sarau_ProduceAndCollaborateStems" targetRef="Task_Jukebox_PinAndDistributeCommons" />
    <bpmn:sequenceFlow id="sj3" sourceRef="Task_Jukebox_PinAndDistributeCommons" targetRef="Task_RhoEpsilon_Enforce5BarrierL7Airlock" />
    <bpmn:sequenceFlow id="sj4" sourceRef="Task_RhoEpsilon_Enforce5BarrierL7Airlock" targetRef="End_SarauJukeboxSettled" />
  </bpmn:process>
</bpmn:definitions>
```

### 3.4 Montage 4 : `AgoraOntologicalMorphogenesisMontageV50` et `PiOntologicalAgoraDeliberationProcess` (`Agora` pilotée par ontologies — Des réseaux dispersés $N=1$ aux communautés bicamérales)

```mermaid
flowchart TD
    Trigger["Source de proposition : Pacte reseau solo N=1, proposition communautaire,\nDiff semantique de derive substrat C4 ou calibration Iota N >= 3"]
    ShaclGate["Pre-vol constitutionnel SHACL ferme en direct (LENS-PI-08 Agora)\nVerifie integrite F_eco, B_baseline (10 000 bp), vie privee R0 et veto No-Transit"]
    OasisSim["Apercu physique en ligne 10 000 ticks Oasis (Couche 1b, 0x01)\nAffiche cote a cote Prose vernaculaire <-> Diff semantique <-> Effet metabolique"]
    AsyncDelib["Deliberation calme asynchrone DTN/Maille (0 flux indignation | 0 minuterie stress)\nRatifier sous V_i(t) = 1 + R_i(t), bifurquer librement ou passer en mediation Psi"]
    CompileL4["Compiler Treaty_CID et Context_CID ratifies vers Couche 4 col-execd\n(Verrou Equilibre dormant Asymptote TeX pret pour ontologies matures)"]

    Trigger --> ShaclGate --> OasisSim --> AsyncDelib --> CompileL4
```

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/2010/0524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_PiOntologicalAgoraDeliberation_v33"
                  targetNamespace="https://w3id.org/collective/v1/pi/bpmn">
  <bpmn:process id="PiOntologicalAgoraDeliberationProcess" name="Montage 4 : Deliberation civique Agora pilotee par ontologies et morphogenese de gardiens solo disperses" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:extensionElements>
      <col:invariants floatAllowed="false" constitutionalPrecheckPassed="true" minOasisShadowSimulationTicks="10000" polycentricForkFreedomPreserved="true" asyncDtnOfflineDeliberationSupported="true" algorithmicOutrageRankingBanned="true" zeroStressCountdownTimersVerified="true" />
    </bpmn:extensionElements>
    <bpmn:startEvent id="Start_AgoraProposal" name="Recevoir AgoraOntologicalDeliberationIntent (Maille dispersee N=1 ou Communaute bicamerale)" />
    <bpmn:serviceTask id="Task_Agora_ShaclPrecheck" name="LENS-PI-08 Agora : afficher le Diff semantique JSON-LD/SHACL et verifier le pre-vol F_eco + B_baseline" col:daemon="col-commonsd" />
    <bpmn:serviceTask id="Task_Agora_OasisShadowPreview" name="Oasis Couche 1b (0x01) : rejouer &gt;=10 000 ticks et joindre l'apercu deterministe des consequences physiques" col:daemon="col-curationd" />
    <bpmn:userTask id="Task_Agora_AsyncCalmDeliberation" name="Deliberation asynchrone DTN/Maille : ratifier sous V_i(t) = 1 + R_i(t), bifurquer le dialecte ou invoquer la mediation Scenario Psi" />
    <bpmn:serviceTask id="Task_Agora_CompileDownward" name="Epingler Context_CID et Treaty_CID aux Trois Bibliotheques Souveraines et compiler vers Couche 4 col-execd" col:daemon="col-execd" />
    <bpmn:endEvent id="End_AgoraMorphogenesisComplete" name="Decision Agora ontologique compilee sans capture bureaucratique et avec pleine liberte de bifurcation" />

    <bpmn:sequenceFlow id="ag1" sourceRef="Start_AgoraProposal" targetRef="Task_Agora_ShaclPrecheck" />
    <bpmn:sequenceFlow id="ag2" sourceRef="Task_Agora_ShaclPrecheck" targetRef="Task_Agora_OasisShadowPreview" />
    <bpmn:sequenceFlow id="ag3" sourceRef="Task_Agora_OasisShadowPreview" targetRef="Task_Agora_AsyncCalmDeliberation" />
    <bpmn:sequenceFlow id="ag4" sourceRef="Task_Agora_AsyncCalmDeliberation" targetRef="Task_Agora_CompileDownward" />
    <bpmn:sequenceFlow id="ag5" sourceRef="Task_Agora_CompileDownward" targetRef="End_AgoraMorphogenesisComplete" />
  </bpmn:process>
</bpmn:definitions>
```

---

## 4. Flux BPMN du cycle de vie autopoïétique du nœud (`NodeGenesisIntent` $\to$ `NodeEvolutionIntent` $\to$ `NodeDecommissionIntent`)

```mermaid
flowchart LR
    G["NodeGenesisIntent\nVoie A : LOCAL_MESH_SEED (Trois Bibliotheques Souveraines)\nVoie B : LEGACY_BEACON_BOOTSTRAP (Coop Quebec / Accorderie HTML5 -> Boitier DIN)\n+ Voie 4 R0_GUEST Sanctuaire delegues coop et franchises libres des tick 0"]
    E["NodeEvolutionIntent\nEchelle (Delta N_s, Delta N_p) + Aptitude 5 piliers F_node dans [0, 10 000 bp]\n+ Stade I -> II (Trousses RISC-V) -> III Liberation Zero-Etat (Canari Oasis 10 000 ticks)"]
    D["NodeDecommissionIntent (Terminaison propre 6 portes)\n1. Auto-dissoudre corvees | 2. Nover/clore traites Ricardiens\n3. Dotation trousses Stade II | 4. Bibliotheques & BBS+ | 5. BCC=0 | 6. <100ms KMS"]
    G --> E --> D
```


---

## 5. Flux Exécutable BPMN 2.0 XML `v3.5` : Gouvernance Civique Multi-Capacités $R_2$ et Synchronisation Fluide `Pi` $\leftrightarrow$ `Epsilon` (`PiEnvelopingR2CivicCapacityAndEpsilonSyncProcess`)

Compile `EnvelopingR2MultiCapacityAllocationIntent` et `PiEpsilonFluidGovernanceSyncIntent` (`EnvelopingR2CapacityLedgerV50`, `PiEpsilonFluidCarapaceBindingV50`, `pi:EnvelopingR2CivicCapacityShape`) — allouant les enveloppes physiques partagées (`mW`, `cB`, `mm2`) entre nœuds productifs simultanés, verrouillant la réserve `R0`, émettant une balise `MeshGrowthBeacon` à `>= 8 500 bp` et synchronisant les déclarations externes avec le `Scénario Epsilon` (*Égide*) sans importer la rigidité corporative.

```mermaid
flowchart TD
    A["Proposition Multi-Capacites R2 ou Synchro Egide Recue"] --> B{"Porte SHACL &amp; Subsidiarite\nr0SurvivalBaselineReservedBp == 10000\nguildAutonomyWithinEnvelopingR2Preserved == true"}
    B -- "Violation" --> C["Rejeter Microgestion ou Fuite de Rigidite Corporative\n(ERR_GUILD_CRAFT_MICROMANAGEMENT_VETO)"]
    B -- "Valide" --> D{"Utilisation >= 8 500 bp (3 Lunes)\nOU Redondance k < 3?"}
    D -- "Oui (En Largeur)" --> E["Bloquer Mega-Usine Verticale &amp; Emettre MeshGrowthBeacon\n(Ensemencer Campus R2 Frere + Franchise Stade II a 0 bp)"]
    D -- "Non (Marge OK)" --> F["Mettre a Jour EnvelopingR2CapacityLedgerV50\n(Plages Puissance/Son + Verrou Sigma)"]
    E --> G["Synchroniser Carapaces Externes via Scenario Epsilon Egide\n(Mandataire Rotatif <= 12m; Fluidite Interne Intacte)"]
    F --> G
    G --> H["Publier Tableau Civique Agora &amp; Dissoudre Corvees Terminees"]
```

```xml
<bpmn:process id="PiEnvelopingR2CivicCapacityAndEpsilonSyncProcess"
              xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
              xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
              isExecutable="true"
              col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_PiR2AllocationOrSync" name="Recevoir EnvelopingR2MultiCapacityAllocationIntent ou PiEpsilonFluidGovernanceSyncIntent"/>
  <bpmn:serviceTask id="Task_ValidateR2ShaclAndSubsidiarity" name="Valider pi:EnvelopingR2CivicCapacityShape: r0SurvivalBaselineReservedBp == 10000, guildAutonomyWithinEnvelopingR2Preserved == true &amp; centralPlanningPolitburoBanned == true"/>
  <bpmn:exclusiveGateway id="Gw_GoWideCheck" name="Verifier U_R2 &gt;= 8 500 bp (3 Lunes) ou Redondance k &lt; 3?"/>
  <bpmn:serviceTask id="Task_EmitHorizontalGrowthBeacon" name="Appliquer horizontalFederationBeforeVerticalScaleEnforced == true: Bloquer Centralisation Verticale &amp; Emettre MeshGrowthBeacon + Franchise 0 bp"/>
  <bpmn:serviceTask id="Task_RebalanceR2Envelopes" name="Reequilibrer Enveloppes Partagees mW/cB/mm2 Entre Noeuds Productifs Avec Verrou Sigma &amp; Zero Microgestion de Metier"/>
  <bpmn:serviceTask id="Task_SyncEpsilonAegisCarapace" name="Synchroniser Carapaces Statutaires (SHELL-01..07) via Scenario Epsilon Egide (internalCivicFluidityShieldedFromCorporateRigidity == true, polycentricForkFreedomPreserved == true)"/>
  <bpmn:endEvent id="End_R2CivicCapacityBalanced" name="Capacites R2 Equilibrees &amp; Gouvernance Civique Fluide Preservee"/>
  <bpmn:sequenceFlow id="Flow_P1" sourceRef="Start_PiR2AllocationOrSync" targetRef="Task_ValidateR2ShaclAndSubsidiarity"/>
  <bpmn:sequenceFlow id="Flow_P2" sourceRef="Task_ValidateR2ShaclAndSubsidiarity" targetRef="Gw_GoWideCheck"/>
  <bpmn:sequenceFlow id="Flow_P3_Wide" sourceRef="Gw_GoWideCheck" targetRef="Task_EmitHorizontalGrowthBeacon"/>
  <bpmn:sequenceFlow id="Flow_P4_Bal" sourceRef="Gw_GoWideCheck" targetRef="Task_RebalanceR2Envelopes"/>
  <bpmn:sequenceFlow id="Flow_P5_SyncA" sourceRef="Task_EmitHorizontalGrowthBeacon" targetRef="Task_SyncEpsilonAegisCarapace"/>
  <bpmn:sequenceFlow id="Flow_P6_SyncB" sourceRef="Task_RebalanceR2Envelopes" targetRef="Task_SyncEpsilonAegisCarapace"/>
  <bpmn:sequenceFlow id="Flow_P7_End" sourceRef="Task_SyncEpsilonAegisCarapace" targetRef="End_R2CivicCapacityBalanced"/>
</bpmn:process>
```

---

## 6. Flux `v3.6` de ***Politeia*** — Fédération Civique Écologique Organique (`PiPoliteiaOrganicCivicFederationProcess`)

```mermaid
flowchart TD
    A["Agoras Locales Proposent une Charte Organique R3-R6"] --> B{"Portail Ecologique et Subsidiarite\nZero Calque Politique Fixe | R3/R4 Stimules Non Imposes\nZero Supplantation R0-R2 | Zero Usurpation d'Etat"}
    B -- "Violation" --> C["Rejeter la Charte\n(ERR_POLITEIA_ORGANIC_ECOLOGICAL_FORMATION_REQUIRED / STATE_IMPERSONATION_BANNED)"]
    B -- "Valide" --> D{"Controle Delegues et Anti-Hegemonie\nMandat <= 180 j | 0 Dynasties | Pole <= 1 500 bp\n0 B PII Loi 25 | 0 Coulisses Secretes | CLPE OK"}
    D -- "Violation" --> E["Rejeter Capture ou Fuite PII\n(ERR_POLITEIA_CLUSTER_HEGEMONY_EXCEEDED / BALLOT_PII_LEAK)"]
    D -- "Valide" --> F["Couvrir les Frontieres L7 Traversees via Association Civile Epsilon\n&amp; Diriger Travail/Syndicats des Guildes vers Pi+Epsilon"]
    F --> G["Publier Resolution Politeia Ouverte et Preuve Oasis 10 000 Ticks"]
```

```xml
<bpmn:process id="PiPoliteiaOrganicCivicFederationProcess"
              xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
              xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
              isExecutable="true"
              col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_PoliteiaCharter" name="Recevoir PoliteiaOrganicFederationCharterIntent ou PoliteiaDelegateMandateRotationIntent"/>
  <bpmn:serviceTask id="Task_VerifyOrganicEcologicalFormation" name="Verifier organicEcologicalFormationFromR3Up == true, fixedPoliticalBorderMirroringBanned == true, R3 Bassin et R4 Bioregion Stimules, R5 Geologique et R6 Seul Anneau Preexistant"/>
  <bpmn:exclusiveGateway id="Gw_PoliteiaSubsidiarityAndAntiHegemony" name="Verifier Plancher Local Protege, Delegue &lt;= 180 j, Pole &lt;= 1 500 bp, 0 B PII, 0 Usurpation d'Etat et CLPE?"/>
  <bpmn:serviceTask id="Task_RejectPoliteiaViolation" name="Rejeter Violation (ERR_POLITEIA_ORGANIC_ECOLOGICAL_FORMATION_REQUIRED / ERR_POLITEIA_CLUSTER_HEGEMONY_EXCEEDED / ERR_POLITEIA_BALLOT_PII_LEAK)"/>
  <bpmn:serviceTask id="Task_BridgeEpsilonCivilAssociationAndPublish" name="Couvrir Frontieres Politiques L7 Traversees via Association Civile Volontaire Epsilon, Confier Travail Productif a Pi+Epsilon et Publier Resolution Signee"/>
  <bpmn:endEvent id="End_PoliteiaRatified" name="Resolution Civique Organique Politeia Ratifiee Sans Usurpation d'Etat"/>
  <bpmn:sequenceFlow id="Flow_Pol1" sourceRef="Start_PoliteiaCharter" targetRef="Task_VerifyOrganicEcologicalFormation"/>
  <bpmn:sequenceFlow id="Flow_Pol2" sourceRef="Task_VerifyOrganicEcologicalFormation" targetRef="Gw_PoliteiaSubsidiarityAndAntiHegemony"/>
  <bpmn:sequenceFlow id="Flow_Pol3_Rej" sourceRef="Gw_PoliteiaSubsidiarityAndAntiHegemony" targetRef="Task_RejectPoliteiaViolation"/>
  <bpmn:sequenceFlow id="Flow_Pol4_Ok" sourceRef="Gw_PoliteiaSubsidiarityAndAntiHegemony" targetRef="Task_BridgeEpsilonCivilAssociationAndPublish"/>
  <bpmn:sequenceFlow id="Flow_Pol5_End" sourceRef="Task_BridgeEpsilonCivilAssociationAndPublish" targetRef="End_PoliteiaRatified"/>
</bpmn:process>
```

---

## 7. Flux `v3.6` de ***Technè*** (`Pi + Epsilon`) — Fluidité Temporelle et Triage Travail/Syndicats (`PiEpsilonTechneProductionGuildLaborBridgeProcess`)

```mermaid
flowchart TD
    A["Guilde de Production Ouvre une Charte Fluide (Horizon <= 730 j)"] --> B{"Controle Temporel Anti-Tyrannie\nTyrannie Perpetuelle de Production = BANNIE\nR6 Temps Long = Briques Fondamentales Uniquement"}
    B -- "Violation" --> C["Rejeter Autorite Perpetuelle\n(ERR_TECHNE_TEMPORAL_GRADIENT_REQUIRED / GUILD_HORIZON_TOO_RIGID)"]
    B -- "Valide" --> D{"Triage Travail Couche 7 (Epsilon Egide)\nLa Loi Exige-t-elle Salariat, Carte Reglementee ou Syndicat?"}
    D -- "Non (Cooperation Interne Licite)" --> E["Activer INTERNAL_COOP_SELF_ORGANIZATION\n(Auto-Org. Cooperative Legere | Zero Bureaucratie Superflue)"]
    D -- "Oui (Formalisation L7 Obligatoire)" --> F["Activer MANDATORY_L7_FORMAL_CARAPACE (Epsilon SHELL-02/07)\nVerifier Salaire Min + Cartes (CCQ/OIQ/CREA) + Loi R-20/Syndicat\nVerrouiller 0 B PII Paie en R2 &amp; 0 Inflation R_i"]
    E --> G["Executer le Metier; Promouvoir Motifs Prouves au R6 Dormant et Avancer"]
    F --> G
```

```xml
<bpmn:process id="PiEpsilonTechneProductionGuildLaborBridgeProcess"
              xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
              xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
              isExecutable="true"
              col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_TechneGuildCharter" name="Recevoir TechneGuildTemporalCharterAndCoalescenceIntent et TechneEpsilonLaborAndUnionBridgeIntent"/>
  <bpmn:serviceTask id="Task_CheckTemporalVolatilityGradient" name="Verifier timeHorizonGradientEnforced == true, perennialProductionTyrannyBanned == true et foundationGuildMaxCharterHorizonDays &lt;= 730"/>
  <bpmn:exclusiveGateway id="Gw_EpsilonL7LaborTriage" name="La Loi Couche 7 Impose-t-elle Salariat, Certification Reglementee ou Juridiction Syndicale?"/>
  <bpmn:serviceTask id="Task_DispatchInternalCoopSelfOrg" name="Operer sous INTERNAL_COOP_SELF_ORGANIZATION (unnecessaryCorporateOverheadAvoidedWhenCoopLawful == true, subordinatedEmploymentMisclassificationBanned == true)"/>
  <bpmn:serviceTask id="Task_BridgeMandatoryEpsilonCarapace" name="Deployer MANDATORY_L7_FORMAL_CARAPACE via Epsilon Egide : Verifier Salaire Min, Cartes (CCQ/OIQ/CREA), Loi R-20/Syndicats, 0 B PII en R2 et 0 Inflation R_i"/>
  <bpmn:serviceTask id="Task_CoalesceProvenPatternAndSunset" name="Promouvoir Motifs Stabilises par le Reel au Commun R6 Dormant (realityCoalescedPatternPromotedToPlanetaryCommons == true) et Garder la Guilde Fluide"/>
  <bpmn:endEvent id="End_TechneProductionGuildBalanced" name="Guilde Productive Fluide Deployee avec Carapace Licite Epsilon et Zero Tyrannie"/>
  <bpmn:sequenceFlow id="Flow_Tec1" sourceRef="Start_TechneGuildCharter" targetRef="Task_CheckTemporalVolatilityGradient"/>
  <bpmn:sequenceFlow id="Flow_Tec2" sourceRef="Task_CheckTemporalVolatilityGradient" targetRef="Gw_EpsilonL7LaborTriage"/>
  <bpmn:sequenceFlow id="Flow_Tec3_Coop" sourceRef="Gw_EpsilonL7LaborTriage" targetRef="Task_DispatchInternalCoopSelfOrg"/>
  <bpmn:sequenceFlow id="Flow_Tec4_L7" sourceRef="Gw_EpsilonL7LaborTriage" targetRef="Task_BridgeMandatoryEpsilonCarapace"/>
  <bpmn:sequenceFlow id="Flow_Tec5_JoinA" sourceRef="Task_DispatchInternalCoopSelfOrg" targetRef="Task_CoalesceProvenPatternAndSunset"/>
  <bpmn:sequenceFlow id="Flow_Tec6_JoinB" sourceRef="Task_BridgeMandatoryEpsilonCarapace" targetRef="Task_CoalesceProvenPatternAndSunset"/>
  <bpmn:sequenceFlow id="Flow_Tec7_End" sourceRef="Task_CoalesceProvenPatternAndSunset" targetRef="End_TechneProductionGuildBalanced"/>
</bpmn:process>
```
