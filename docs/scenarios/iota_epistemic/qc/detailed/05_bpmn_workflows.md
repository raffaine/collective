# Module 05 : Flux BPMN 2.0 exécutables, cascade L4 à 3 niveaux et montages trans-scénarios — Scénario Iota (`SCN-IOTA-EPISTEMIC`)

* **Scénario :** Scénario Iota — Science ouverte épistémique, réplication métrologique $N \ge 3$ et communs d'Alexandrie (`SCN-IOTA-EPISTEMIC`)
* **Index détaillé principal :** [./README.md](./README.md)
* **Version anglaise :** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)
* **Édition Brésil (PT-BR) :** [../../bra/detailed/05_bpmn_workflows.md](../../bra/detailed/05_bpmn_workflows.md)

---

## 1. Flux opérationnel des Domaines A et B, porte métrologique $\le 50\,\mathrm{bp}$ et machine d'états de réplication $N \ge 3$

Le diagramme ci-dessous spécifie l'exécution couplée du **Domaine A (`IotaEpistemicMetrologyAndReplicationNode`)** et du **Domaine B (`IotaAlexandriaCommonsAndRagBinderyNode`)**, imposant le préenregistrement, la porte d'étalonnage métrologique $\le 50\,\mathrm{bp}$, la réplication multi-nœuds $N \ge 3$ avec parité de $100\,\%$ pour les résultats nuls et la reliure d'archive sur papier de chiffons 300 ans :

```mermaid
stateDiagram-v2
    [*] --> PreEnregistrementEtBiosecurite
    state "Domaine A : IotaEpistemicMetrologyAndReplicationNode" as DomainA {
        PreEnregistrementEtBiosecurite: Pre-enregistrer hypothese (preRegisteredHypothesisHash)\nVerifier Protocole strict de refus biosecurite et usage dual (dualUsePathogenOrWeaponVetoActive == true)
        PorteDeriveMetrologique: Verifier derive etalonnage instrument contre etalons CNRC/BNQ\n(instrumentCalibrationDriftMaxBp <= 50 bp / 0,5 pour cent?)
        TacheEtalonnageAuto: Derive > 50 bp ! Verrouiller saisie et lancer etalonnage 10 min sur etalon secondaire
        CohorteReplicationMultiNoeuds: Collecter jeux de donnees signes materiellement sur N >= 3 noeuds\n(Calculer storageVolumeCm3 et transportMassMg)
        CanoniserPositifOuNul: p < 100 bp (Positif) OU p >= 100 bp (Nul/Negatif — parite egale a 100 pour cent !)\nLecture deterministe -> Mettre a jour Trois Bibliotheques et publier etat de la technique OPIC
        PreEnregistrementEtBiosecurite --> PorteDeriveMetrologique
        PorteDeriveMetrologique --> TacheEtalonnageAuto: Derive > 50 bp
        TacheEtalonnageAuto --> PorteDeriveMetrologique: Reverifie <= 50 bp
        PorteDeriveMetrologique --> CohorteReplicationMultiNoeuds: Derive <= 50 bp
        CohorteReplicationMultiNoeuds --> CanoniserPositifOuNul: N >= 3 noeuds independants atteints
    }

    state "Domaine B : IotaAlexandriaCommonsAndRagBinderyNode" as DomainB {
        EntreeChiffonsEtChaux: Recevoir chiffons lin/chanvre/coton Nu et chaux alcaline Theta\n(storageVolumeCm3, transportMassMg ; cible paperPhMpH dans 7 500..8 500 mpH)
        PileHollandaiseEtSmyth: Defibrer chiffons -> Presser feuilles sans acide 300 ans -> Imprimer CID Alexandrie\nCoudre Smyth manuels de terrain et partitions musicales durables
        CerclesEtSyncDtn: Tuteur socratique prive R0 (studentQueryR0PrivateVerified == true)\n+ Bacs a sable 3D Oasis + Sync DTN triporteur hiver Scenario Beta
        EntreeChiffonsEtChaux --> PileHollandaiseEtSmyth
        PileHollandaiseEtSmyth --> CerclesEtSyncDtn
    }
```

---

## 2. Cascade d'adaptation BPMN de Couche 4 à trois niveaux (vérifiée sur 10 000 ticks Oasis)

Lorsque des contraintes environnementales ou des anomalies expérimentales surviennent durant l'exécution dans `IotaEpistemicMetrologyAndReplicationNode` ou `IotaAlexandriaCommonsAndRagBinderyNode`, `col-curationd` applique la **Cascade d'adaptation BPMN de Couche 4 à 3 niveaux** :

| Niveau de cascade | Condition déclenchante dans le Scénario Iota | Comportement déterministe d'adaptation en Couche 4 |
| :--- | :--- | :--- |
| **Niveau 1 : Mise à l'échelle automatique des paramètres SI** | La pression barométrique ambiante ou la température du laboratoire fluctue de $\pm 1\,500\,\mathrm{mK}$ pendant une pesée sur balance analytique ou une mesure au réfractomètre (ou lors d'un épisode de grand froid hivernal). | Applique automatiquement les décalages entiers de compensation thermodynamique température/poussée d'Archimède (`mK`, `Pa`) issus de la table de référence métrologique locale tout en vérifiant que la dérive résiduelle reste $\le 50\,\mathrm{bp}$. |
| **Niveau 2 : Substitution gouvernée de macro-sous-processus** | Un capteur de terrain dépasse `instrumentCalibrationDriftMaxBp > 50` (`65 bp`), ou le lien fibre optique vers un nœud frère des Laurentides ou de l'Estrie est temporairement coupé lors d'une tempête de verglas durant une synchronisation $N \ge 3$. | Substitue un macro-sous-processus BPMN pré-ratifié : (a) verrouille l'ingestion en direct pour ce capteur, expédie une trousse d'étalons secondaires (`storageVolumeCm3`, `transportMassMg`) et exécute un réétalonnage en 2 points ; (b) bascule le transport des paquets de réplication `IPFS`/`IPLD` sur les cartouches NVMe en tournée DTN par triporteur d'hiver du `Scénario Beta`. |
| **Niveau 3 : Blocage strict constitutionnel de vraie contrainte** | Tentative d'enfreindre le Protocole de refus en biosécurité (`ERR_DUAL_USE_BIOSAFETY_VETO`), de canoniser une mise à jour ontologique avec $N < 3$ nœuds (`ERR_INSUFFICIENT_REPLICATION_NODES`), ou de journaliser les requêtes socratiques d'un apprenant hors de $R_0$ (`ERR_STUDENT_R0_PRIVACY_BREACH`). | **Blocage dur immédiat.** Les verrouillages de laboratoire humide et les portails de validation des Bibliothèques Souveraines restent fermés ; exige la révision du Cercle d'éthique et de la Chambre des communs ou l'atteinte de $N \ge 3$. |

---

## 3. Orchestrations BPMN des montages trans-scénarios

### 3.1 Montage 1 : `MultiNodeReplicationToOntologyCalibrationMontageV50` (Domaine A métrologie $\le 50\,\mathrm{bp}$, réplication $N \ge 3$ et étalonnage des Trois Bibliothèques Souveraines)

```mermaid
flowchart TD
    VerrerieEtEssai["Verrerie borosilicate 3,3 Scenario Theta + Hypothese pre-enregistree a travers\nScenario Eta / Gamma (Essai biochar nordique / compost -25 C) ou Scenario Chi (Dosage phytochimique)"]
    MetrologieIota["Scenario Iota Domaine A (IotaEpistemicMetrologyAndReplicationNode)\nVerifier derive <= 50 bp et Protocole strict de refus biosecurite"]
    CohorteTroisNoeuds["N >= 3 noeuds bioregionaux independants repliquent l'essai en parallele\n+ Grappe de calcul hydronique Scenario Epsilon pour analyse statistique et Oasis\n(storageVolumeCm3, transportMassMg)"]
    BibliothequeEtOpic["Parite 100 % Nul/Positif -> Lecture deterministe met a jour Trois Bibliotheques Souveraines\n+ Publie Etat de la technique defensif horodate (Phare Planetaire / OPIC) contre brevets"]

    VerrerieEtEssai --> MetrologieIota --> CohorteTroisNoeuds --> BibliothequeEtOpic
```

### 3.2 Montage 2 : `AlexandriaRagPaperBinderyAndInquiryMontageV50` (Domaine B chiffons `Nu` $\to$ Livres d'archive 300 ans $\to$ Cercles d'investigation multi-âges)

```mermaid
flowchart TD
    MatiereChiffons["Scenario Nu (nu_fashion) Chiffons naturels de lin, chanvre et coton en fin de vie\n+ Scenario Theta (theta_foundry) Tampon alcalin carbonate de calcium (storageVolumeCm3, transportMassMg)"]
    ReliureIota["Scenario Iota Domaine B (IotaAlexandriaCommonsAndRagBinderyNode)\nPile hollandaise + Presse papier sans acide (pH 7 500..8 500 mpH, duree >= 300 ans)\n+ Impression encre vegetale et reliure rigide cousue Smyth"]
    SneakernetBeta["Scenario Beta (beta_transit)\nDistribue manuels de terrain 300 ans et cartouches NVMe IPFS/IPLD par triporteur d'hiver"]
    TriadeEnquete["Cercles d'investigation multi-ages (Emerveillement Delta -> Tuteur socratique Iota et bac a sable Oasis\n-> Maitrise d'etabli Kappa -> Mentorat des aines Phi)"]

    MatiereChiffons --> ReliureIota --> SneakernetBeta --> TriadeEnquete
```

### 3.3 Montage 4 : `SocraticTutorToGuildmarkLearningMontageV50` (`IotaSocraticTutorInquiryProcess` — Enquête socratique multilingue, simulateurs enfichables et relais vers `Sceau de Guilde`)

Flux BPMN 2.0 exécutable pour ***Tuteur Socratique*** (`/l6/iota/socratic-tutor`) : garde les transcriptions de curiosité $100\,\%$ privées en $R_0$ (`0` écriture flash sur cellulaire), provoque l'enquête avec citations exactes au paragraphe d'Alexandrie (`socraticInquiryOverDirectAnswersEnforced == true`, `aiTeachingOrMentorReplacementForbidden == true`), résout les outils de simulation spécialisés via logiciels libres locaux $\to$ commande d'outil manquant dans le `Scénario Zero` $\to$ recours Couche 7 libre-d'abord (commercial en bac à sable permis au besoin, `oasisSingleGodToolMythRejected == true`), et émet un relais sans fuite vers ***Sceau de Guilde*** (*Guildmark*) du **`Scénario Kappa`** :

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  id="Defs_IotaSocraticTutorInquiryV50"
                  targetNamespace="https://w3id.org/collective/v1/iota">

  <bpmn:process id="IotaSocraticTutorInquiryProcess"
                name="Enquête numérique multilingue Tuteur Socratique, simulateurs enfichables et relais sans fuite vers Sceau de Guilde"
                isExecutable="true"
                col:zeroFloatVerified="true">

    <bpmn:startEvent id="Start_SocraticCuriositySession" name="Ouvrir Tuteur Socratique (/l6/iota/socratic-tutor) en RAM volatile R0 / clé personnelle (studentQueryR0PrivateVerified == true, smartphonePermanentStorageForbidden == true)" />

    <bpmn:serviceTask id="Task_RetrieveAlexandriaCitationsAndFormulateInquiry" name="Ancrer la requête multilingue dans les citations exactes au paragraphe d'Alexandrie hors ligne et formuler des questions d'enquête socratique (socraticInquiryOverDirectAnswersEnforced == true, aiTeachingOrMentorReplacementForbidden == true)"
                      col:daemon="col-commonsd" />
    <bpmn:sequenceFlow id="Flow_ST01" sourceRef="Start_SocraticCuriositySession" targetRef="Task_RetrieveAlexandriaCitationsAndFormulateInquiry" />

    <bpmn:exclusiveGateway id="Gateway_ResolveDomainSimulationTool" name="Un simulateur de domaine souverain local existe-t-il ? (Oasis est un outil parmi d'autres, jamais un outil-dieu)" />
    <bpmn:sequenceFlow id="Flow_ST02" sourceRef="Task_RetrieveAlexandriaCitationsAndFormulateInquiry" targetRef="Gateway_ResolveDomainSimulationTool" />

    <bpmn:serviceTask id="Task_LaunchLocalDomainSimulator" name="Palier 1 : Lancer le simulateur local adapté au domaine (SPICE/KiCad, vérificateur CNC, labo chimie, acoustique ou Oasis pour la répétition spatiale)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_ST02_Local" sourceRef="Gateway_ResolveDomainSimulationTool" targetRef="Task_LaunchLocalDomainSimulator" />

    <bpmn:serviceTask id="Task_CommissionZeroAndL7FallbackTool" name="Palier 2/3 : Commander l'outil manquant dans le Scénario Zero et recourir à la Couche 7 en privilégiant les modèles et outils libres/gratuits d'abord (commercial permis en bac à sable au besoin)"
                      col:daemon="col-gatewayd" />
    <bpmn:sequenceFlow id="Flow_ST02_Bridge" sourceRef="Gateway_ResolveDomainSimulationTool" targetRef="Task_CommissionZeroAndL7FallbackTool" />

    <bpmn:exclusiveGateway id="Gateway_JoinExplorationAndMentorInvite" name="Converger l'exploration et proposer un mentor humain ou un Cercle d'investigation" />
    <bpmn:sequenceFlow id="Flow_ST03_Local" sourceRef="Task_LaunchLocalDomainSimulator" targetRef="Gateway_JoinExplorationAndMentorInvite" />
    <bpmn:sequenceFlow id="Flow_ST03_Bridge" sourceRef="Task_CommissionZeroAndL7FallbackTool" targetRef="Gateway_JoinExplorationAndMentorInvite" />

    <bpmn:serviceTask id="Task_EmitZeroLeakageGuildmarkHandoff" name="Émettre un relais de maturité conceptuelle sans fuite vers Sceau de Guilde du Scénario Kappa (/l6/kappa/guildmark) et garder toutes les transcriptions Q&amp;R strictement locales en R0"
                      col:daemon="col-commonsd" />
    <bpmn:sequenceFlow id="Flow_ST04" sourceRef="Gateway_JoinExplorationAndMentorInvite" targetRef="Task_EmitZeroLeakageGuildmarkHandoff" />

    <bpmn:endEvent id="End_SocraticSessionComplete" name="Exploration Tuteur Socratique terminée (0 transcription persistée sur le nœud, mentorat humain et Sceau de Guilde prêts)" />
    <bpmn:sequenceFlow id="Flow_ST05" sourceRef="Task_EmitZeroLeakageGuildmarkHandoff" targetRef="End_SocraticSessionComplete" />
  </bpmn:process>
</bpmn:definitions>
```

### 3.4 Montage 5 : `ThreeTierPaperLifecycleAndPrintArtsMontageV50` (`IotaThreeTierPaperLifecycleAndBlindPulperProcess` — Trois niveaux de papier, porte de consentement/révision de deuxième couche & Hydropulpeur Aveugle non observé)

Flux BPMN 2.0 exécutable régissant le cercle physique complet du papier : fabrication du papier de rêverie de Niveau 1 (`0–2 ans`), des livres vivants/lettres d'amour/dossiers privés mortels de Niveau 2 (`5–40 ans`) et des canons de chiffons 300 ans de Niveau 3 (`0 mg` de chlore/plastique/encre aux métaux lourds), verrouillage de tout renouvellement ou promotion d'archive derrière une **Deuxième couche active de consentement et de révision**, et retour anonyme des feuilles écartées ou privées dans le cercle via l'**Hydropulpeur Aveugle** non observé (`< 60 s`), la cendre propre de foyer/`TLUD` ou le compost :

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  id="Defs_IotaThreeTierPaperLifecycleV50"
                  targetNamespace="https://w3id.org/collective/v1/iota">

  <bpmn:process id="IotaThreeTierPaperLifecycleAndBlindPulperProcess"
                name="Cycle de vie du papier en trois niveaux, porte de consentement et révision de deuxième couche et Hydropulpeur Aveugle non observé"
                isExecutable="true"
                col:zeroFloatVerified="true">

    <bpmn:startEvent id="Start_PaperLifecycleRequest" name="Recevoir ThreeTierPaperLifecycleAndDisposalIntent (chlorineBleachMassMg == 0, plasticLaminationMassMg == 0, heavyMetalInkMassMg == 0)" />

    <bpmn:exclusiveGateway id="Gateway_SelectPaperTierOrDisposal" name="Acheminer par niveau de durée de vie (Niveau 1 Rêverie, Niveau 2 Livre/Lettre mortel, Niveau 3 Chiffons 300 ans) ou retour circulaire" />
    <bpmn:sequenceFlow id="Flow_PL01" sourceRef="Start_PaperLifecycleRequest" targetRef="Gateway_SelectPaperTierOrDisposal" />

    <bpmn:serviceTask id="Task_MillTier1DreamingPaper" name="Niveau 1 (0-2 ans) : Fabriquer du papier de rêverie abondant en paille/chanvre/pâte recyclée pour les enfants Delta, croquis Alfa et brouillons Lambda (jusqu'à 7 cycles de repulpage)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_PL02_T1" sourceRef="Gateway_SelectPaperTierOrDisposal" targetRef="Task_MillTier1DreamingPaper" />

    <bpmn:serviceTask id="Task_BindTier2MortalBookAndSecondLayerConsentGate" name="Niveau 2 (5-40 ans) : Relier livres/carnets/lettres mortels et appliquer la porte de consentement et révision de deuxième couche avant tout renouvellement ou promotion au Niveau 3 (livingAuthorAndSubjectActiveConsentRequired == true)"
                      col:daemon="col-commonsd" />
    <bpmn:sequenceFlow id="Flow_PL02_T2" sourceRef="Gateway_SelectPaperTierOrDisposal" targetRef="Task_BindTier2MortalBookAndSecondLayerConsentGate" />

    <bpmn:serviceTask id="Task_BindTier3Archival300YrCanon" name="Niveau 3 (&gt;=300 ans) : Imprimer et coudre Smyth les canons consentis et révisés sur chiffons 100 % lin/coton Nu tamponnés à pH 7500-8500 mpH (normes BAnQ)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_PL02_T3" sourceRef="Gateway_SelectPaperTierOrDisposal" targetRef="Task_BindTier3Archival300YrCanon" />

    <bpmn:serviceTask id="Task_BlindHydropulperOrCleanAshCompostReturn" name="Retour circulaire dans le cercle : Exécuter l'Hydropulpeur Aveugle non observé &lt;60 s (0 caméra, 0 NFC -&gt; pâte fraîche Niveau 1), cendre propre de poêle/TLUD ou compost Mu/Gamma"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_PL02_Dispose" sourceRef="Gateway_SelectPaperTierOrDisposal" targetRef="Task_BlindHydropulperOrCleanAshCompostReturn" />

    <bpmn:exclusiveGateway id="Gateway_JoinPaperCircle" name="Converger la production en trois niveaux et le témoin de retour circulaire" />
    <bpmn:sequenceFlow id="Flow_PL03_1" sourceRef="Task_MillTier1DreamingPaper" targetRef="Gateway_JoinPaperCircle" />
    <bpmn:sequenceFlow id="Flow_PL03_2" sourceRef="Task_BindTier2MortalBookAndSecondLayerConsentGate" targetRef="Gateway_JoinPaperCircle" />
    <bpmn:sequenceFlow id="Flow_PL03_3" sourceRef="Task_BindTier3Archival300YrCanon" targetRef="Gateway_JoinPaperCircle" />
    <bpmn:sequenceFlow id="Flow_PL03_4" sourceRef="Task_BlindHydropulperOrCleanAshCompostReturn" targetRef="Gateway_JoinPaperCircle" />

    <bpmn:endEvent id="End_PaperCircleClosed" name="ThreeTierPaperLifecycleAndPrintArtsMontageV50 validé (storageVolumeCm3 == 165000, transportMassMg == 58000000, 0 élimination surveillée)" />
    <bpmn:sequenceFlow id="Flow_PL04" sourceRef="Gateway_JoinPaperCircle" targetRef="End_PaperCircleClosed" />
  </bpmn:process>
</bpmn:definitions>
```

---

## 4. Flux BPMN du cycle de vie autopoïétique du nœud (`NodeGenesisIntent` $\to$ `NodeEvolutionIntent` $\to$ `NodeDecommissionIntent`)

```mermaid
flowchart LR
    G["NodeGenesisIntent\nVoie A : LOCAL_MESH_SEED (Trois Bibliotheques Souveraines)\nVoie B : LEGACY_BEACON_BOOTSTRAP (Labo citoyen / Bibliotheque HTML5 -> Boitier DIN)\n+ Sanctuaire Voie 4 R0_GUEST salle de lecture ouverte, etalonnage et analyses eau/sol des tick 0"]
    E["NodeEvolutionIntent\nEchelle (Delta N_s, Delta N_p) + Aptitude 5 piliers F_node dans [0, 10 000 bp]\n+ Liberation Zero-Stat Stade I -> II -> III (Canari Oasis 10 000 ticks)"]
    D["NodeDecommissionIntent (Fermeture propre en 6 portails)\n1. Replication fragments >= 3 noeuds | 2. Neutralisation reactifs labo\n3. Dotation etalons/livres | 4. 0 log etudiant R0 et BBS+ | 5. L3=0 | 6. KMS < 100 ms"]
    G --> E --> D
```

---

## 5. BPMN 2.0 Exécutable de Métrologie, Réplication et Papier en Trois Niveaux `v3.5` (`IotaMetrologyReplicationAndThreeTierPaperProcess`)

Ce flux relie la porte de dérive `<= 50 bp`, le refus biosécuritaire et la publication à parité nulle $N \ge 3$ du Domaine A à la frontière `R0` privée du *Socratic Tutor*, au Consentement de Deuxième Couche et à la destruction humide anonyme `< 60 s` du Pulpeur Aveugle du Domaine B.

### 5.1 Topologie du Processus en Mermaid

```mermaid
flowchart LR
    S(["Debut : Essai Labo ou Demande Papier/Exploration"]) --> G1{"Branche Domaine"}
    G1 -->|"Domaine A Labo"| A1["Verifier Veto Biosecurite & Derive <= 50 bp"]
    A1 --> G2{"Derive <= 50 bp et Sur?"}
    G2 -->|"Non (LAB-01/LAB-03)"| R1["Bloquer Ingestion : Reetalonnage 10 min ou Protocole de Refus"]
    G2 -->|"Oui"| A2["Agreger N >= 3 Noeuds Independants (Parite Positive ou Nulle)"]
    A2 --> A3["Emettre MetrologyCalibrationAndNullParityAuditIntent (Poids 10000 bp)"]
    G1 -->|"Domaine B Papier/Tuteur"| B1["Verrouiller R0 Volatile & Consentement 2e Couche"]
    B1 --> G3{"Promouvoir Niveau 3 ou Retourner au Cercle?"}
    G3 -->|"Promouvoir (Consent. OK)"| B2["Imprimer Papier Chiffon 300 Ans (pH 7500..8500 mpH, 0 mg Cl)"]
    G3 -->|"Retour / Detruire (LAB-05)"| B3["Pulpeur Aveugle Non Observe <= 60 s -> Pate Niveau 1"]
    B2 --> B4["Emettre SocraticInquiryAndBlindPulperAuditIntent"]
    B3 --> B4
    A3 --> E(["Fin : Entree Verifiee au Grand Livre"])
    B4 --> E
```

### 5.2 BPMN 2.0 XML Exécutable (`col:zeroFloatVerified="true"`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions
    xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
    xmlns:xsi="http://www.w3.org/2001/XMLSchema-instance"
    xmlns:col="https://w3id.org/collective/v1/bpmn#"
    id="IotaMetrologyAndThreeTierPaperDefinitions"
    targetNamespace="https://w3id.org/collective/v1/iota#">

  <bpmn:process
      id="IotaMetrologyReplicationAndThreeTierPaperProcess"
      name="Processus Iota de Metrologie, Replication et Papier en Trois Niveaux"
      isExecutable="true"
      col:zeroFloatVerified="true"
      col:schemaVersion="v3.5">

    <bpmn:startEvent id="Start_IotaRequest" name="Demande Essai Labo ou Papier/Exploration">
      <bpmn:outgoing>Flow_StartToDomain</bpmn:outgoing>
    </bpmn:startEvent>

    <bpmn:exclusiveGateway id="Gw_DomainSplit" name="Domaine A Metrologie vs Domaine B Socratic/Papier">
      <bpmn:incoming>Flow_StartToDomain</bpmn:incoming>
      <bpmn:outgoing>Flow_ToMetrologyCheck</bpmn:outgoing>
      <bpmn:outgoing>Flow_ToPaperPrivacy</bpmn:outgoing>
    </bpmn:exclusiveGateway>

    <bpmn:serviceTask id="Task_CheckDriftAndBiosafety" name="Verifier Derive &lt;= 50 bp et Protocole de Refus Biosecurite">
      <bpmn:incoming>Flow_ToMetrologyCheck</bpmn:incoming>
      <bpmn:outgoing>Flow_MetrologyToGw</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:exclusiveGateway id="Gw_DriftAndSafetyGate" name="Etalonnage et Biosecurite Conformes?">
      <bpmn:incoming>Flow_MetrologyToGw</bpmn:incoming>
      <bpmn:outgoing>Flow_LabBlock</bpmn:outgoing>
      <bpmn:outgoing>Flow_ToReplication</bpmn:outgoing>
    </bpmn:exclusiveGateway>

    <bpmn:serviceTask id="Task_RecalibrateOrVeto" name="LAB-01/LAB-03 : Bloquer Ingestion, Reetalonner ou Appliquer Veto">
      <bpmn:incoming>Flow_LabBlock</bpmn:incoming>
      <bpmn:outgoing>Flow_LabHoldEnd</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_PublishNullParityCohort" name="Agreger N &gt;= 3 Noeuds et Emettre MetrologyCalibrationAndNullParityAuditIntent">
      <bpmn:incoming>Flow_ToReplication</bpmn:incoming>
      <bpmn:outgoing>Flow_LabDone</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_LockR0AndCheckConsent" name="Verrouiller Confidentialite Volatile R0 et Porte Consentement 2e Couche">
      <bpmn:incoming>Flow_ToPaperPrivacy</bpmn:incoming>
      <bpmn:outgoing>Flow_PaperToGw</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:exclusiveGateway id="Gw_PaperRoute" name="Promotion Niveau 3 (Consentie) vs Retour Pulpeur Aveugle">
      <bpmn:incoming>Flow_PaperToGw</bpmn:incoming>
      <bpmn:outgoing>Flow_ToTier3Print</bpmn:outgoing>
      <bpmn:outgoing>Flow_ToBlindPulper</bpmn:outgoing>
    </bpmn:exclusiveGateway>

    <bpmn:serviceTask id="Task_PrintTier3Archival" name="Imprimer Papier Chiffon 300 Ans (pH 7500..8500 mpH, 0 mg Chlore)">
      <bpmn:incoming>Flow_ToTier3Print</bpmn:incoming>
      <bpmn:outgoing>Flow_Tier3ToAudit</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_BlindHydropulper" name="LAB-05 : Pulpeur Aveugle Non Observe (&lt;= 60 s) vers Pate Niveau 1">
      <bpmn:incoming>Flow_ToBlindPulper</bpmn:incoming>
      <bpmn:outgoing>Flow_PulperToAudit</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_EmitSocraticPulperAudit" name="Emettre SocraticInquiryAndBlindPulperAuditIntent">
      <bpmn:incoming>Flow_Tier3ToAudit</bpmn:incoming>
      <bpmn:incoming>Flow_PulperToAudit</bpmn:incoming>
      <bpmn:outgoing>Flow_PaperDone</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:endEvent id="End_IotaVerified" name="Entree Epistemique Verifiee au Grand Livre">
      <bpmn:incoming>Flow_LabDone</bpmn:incoming>
      <bpmn:incoming>Flow_PaperDone</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:endEvent id="End_IotaBlocked" name="Arret Securitaire (Reetalonnage ou Veto Biosecurite)">
      <bpmn:incoming>Flow_LabHoldEnd</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:sequenceFlow id="Flow_StartToDomain" sourceRef="Start_IotaRequest" targetRef="Gw_DomainSplit"/>
    <bpmn:sequenceFlow id="Flow_ToMetrologyCheck" sourceRef="Gw_DomainSplit" targetRef="Task_CheckDriftAndBiosafety"/>
    <bpmn:sequenceFlow id="Flow_ToPaperPrivacy" sourceRef="Gw_DomainSplit" targetRef="Task_LockR0AndCheckConsent"/>
    <bpmn:sequenceFlow id="Flow_MetrologyToGw" sourceRef="Task_CheckDriftAndBiosafety" targetRef="Gw_DriftAndSafetyGate"/>
    <bpmn:sequenceFlow id="Flow_LabBlock" sourceRef="Gw_DriftAndSafetyGate" targetRef="Task_RecalibrateOrVeto">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">instrumentCalibrationDriftMaxBp &gt; 50 || dualUsePathogenOrWeaponVetoActive == false</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_ToReplication" sourceRef="Gw_DriftAndSafetyGate" targetRef="Task_PublishNullParityCohort">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">instrumentCalibrationDriftMaxBp &lt;= 50 &amp;&amp; independentReplicationNodeCountN &gt;= 3 &amp;&amp; dualUsePathogenOrWeaponVetoActive == true</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_LabHoldEnd" sourceRef="Task_RecalibrateOrVeto" targetRef="End_IotaBlocked"/>
    <bpmn:sequenceFlow id="Flow_LabDone" sourceRef="Task_PublishNullParityCohort" targetRef="End_IotaVerified"/>
    <bpmn:sequenceFlow id="Flow_PaperToGw" sourceRef="Task_LockR0AndCheckConsent" targetRef="Gw_PaperRoute"/>
    <bpmn:sequenceFlow id="Flow_ToTier3Print" sourceRef="Gw_PaperRoute" targetRef="Task_PrintTier3Archival">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">secondLayerConsentAndReviewBeforePromotionRequired == true &amp;&amp; chlorineBleachMassMg == 0</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_ToBlindPulper" sourceRef="Gw_PaperRoute" targetRef="Task_BlindHydropulper">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">zeroInspectionPrivatePaperPulpingVerified == true &amp;&amp; blindPulperCycleMaxSec &lt;= 60</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_Tier3ToAudit" sourceRef="Task_PrintTier3Archival" targetRef="Task_EmitSocraticPulperAudit"/>
    <bpmn:sequenceFlow id="Flow_PulperToAudit" sourceRef="Task_BlindHydropulper" targetRef="Task_EmitSocraticPulperAudit"/>
    <bpmn:sequenceFlow id="Flow_PaperDone" sourceRef="Task_EmitSocraticPulperAudit" targetRef="End_IotaVerified"/>
  </bpmn:process>
</bpmn:definitions>
```

---

## 6. Flux `v3.6` d'***Épistémè*** (`Iota + Kappa`) — Pont Transfrontalier (`IotaKappaEpistemeCrossBorderBridgeProcess`)

```mermaid
flowchart TD
    A["Sortie des Lentilles Existantes\n(Cahier Labo / Etabli de Replication / Guildmark — Intactes)"] --> B{"Portail Non-Effacement, Double Usage et Biopiraterie\nLentilles Intactes | N >= 3 &amp; Derive <= 50 bp\nParite Nulle | CLPE/SISGEN | Zero Double Usage"}
    B -- "Violation" --> C["Rejeter Promotion Transfrontaliere\n(ERR_EPISTEME_BIOPIRACY_FPIC_SISGEN_REQUIRED / DUAL_USE_REFUSAL_TRIGGERED)"]
    B -- "Science Valide" --> D["Horodater Prior Art Defensif et Publier Cohorte N>=3 Positive/Nulle\n(Brevet Bloque | Controle Exportation Tier-2 Signale)"]
    B -- "Guildmark Valide" --> E["Verifier Guildmark BBS+ Zero PII (0 B PII Loi 25 | 0 BCC)\nReconnaissance Interne et Export Portfolio vers Techne/Epsilon\n(Zero Usurpation de Permis Statutaire L7)"]
    D --> F["Pont Federe R3-R6 Episteme Termine"]
    E --> F
```

```xml
<bpmn:process id="IotaKappaEpistemeCrossBorderBridgeProcess"
              xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
              xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
              isExecutable="true"
              col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_EpistemeBridge" name="Recevoir EpistemeCrossBorderReplicationAndPriorArtIntent ou EpistemePortableGuildmarkAndTechneBridgeIntent"/>
  <bpmn:serviceTask id="Task_VerifyNonErasureAndSafety" name="Verifier existingInquiryAndCraftLensesPreserved == true, directInquiryOrTeachingReplacementBanned == true, dualUseWeaponsOrRestrictedTechBanned == true et fpicAndSisgenBiopiracyShieldVerified == true"/>
  <bpmn:exclusiveGateway id="Gw_EpistemePayloadKind" name="Aiguiller Replication Scientifique (N &gt;= 3, Derive &lt;= 50 bp) c. Guildmark BBS+ Zero PII?"/>
  <bpmn:serviceTask id="Task_PublishPriorArtAndNullParity" name="Verifier N &gt;= 3, Derive &lt;= 50 bp, negativeResultsPublishedOpenly == true, Horodater Prior Art Defensif et Signaler Controle Exportation Tier-2"/>
  <bpmn:serviceTask id="Task_VerifyBbsGuildmarkAndBridgeTechne" name="Verifier Divulgation Selective BBS+ (0 B PII Loi 25, 0 BCC), Bloquer Usurpation L7 et Exporter Portfolio vers Techne/Epsilon"/>
  <bpmn:endEvent id="End_EpistemeBridged" name="Science Ouverte ou Guildmark Portatif Relies Sans Effacer les Lentilles Existantes"/>
  <bpmn:sequenceFlow id="Flow_Epi1" sourceRef="Start_EpistemeBridge" targetRef="Task_VerifyNonErasureAndSafety"/>
  <bpmn:sequenceFlow id="Flow_Epi2" sourceRef="Task_VerifyNonErasureAndSafety" targetRef="Gw_EpistemePayloadKind"/>
  <bpmn:sequenceFlow id="Flow_Epi3_Sci" sourceRef="Gw_EpistemePayloadKind" targetRef="Task_PublishPriorArtAndNullParity"/>
  <bpmn:sequenceFlow id="Flow_Epi4_Cred" sourceRef="Gw_EpistemePayloadKind" targetRef="Task_VerifyBbsGuildmarkAndBridgeTechne"/>
  <bpmn:sequenceFlow id="Flow_Epi5_EndA" sourceRef="Task_PublishPriorArtAndNullParity" targetRef="End_EpistemeBridged"/>
  <bpmn:sequenceFlow id="Flow_Epi6_EndB" sourceRef="Task_VerifyBbsGuildmarkAndBridgeTechne" targetRef="End_EpistemeBridged"/>
</bpmn:process>
```
