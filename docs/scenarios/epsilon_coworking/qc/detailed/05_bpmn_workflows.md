# Module 05 : Flux BPMN 2.0 exécutables, cascade L4 à 3 niveaux et montages trans-scénarios — Scénario Épsilon (`SCN-EPSILON-COWORK`)

* **Scénario :** Scénario Épsilon — Café-portail de tiers-lieu Zéro-ID, commun informatique hydronique et carapace coopérative (`SCN-EPSILON-COWORK`)
* **Index détaillé principal :** [./README.md](./README.md)
* **Version anglaise :** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)
* **Édition Brésil (PT-BR) :** [../../bra/detailed/05_bpmn_workflows.md](../../bra/detailed/05_bpmn_workflows.md)

---

## 1. Flux opérationnel des Domaines A et B, coupure double-VLAN et machine d'états de jurisprudence de plancher à deux vitesses

Le diagramme ci-dessous spécifie l'exécution couplée du **Domaine A (`EpsilonThirdPlacePortalAndComputeNode`)** et du **Domaine B (`EpsilonCooperativeCarapaceAndGpoNode`)**, incluant l'isolement physique par sélecteur rotatif en laiton `VLAN 40/30`, la jurisprudence de plancher à deux vitesses entre $K$ nœuds enfants superposés et l'agrégation de gros `GPO` dépouillée de toute identité :

```mermaid
stateDiagram-v2
    [*] --> EntreeTiersLieuEtPlancher
    state "Domaine A : EpsilonThirdPlacePortalAndComputeNode" as DomainA {
        EntreeTiersLieuEtPlancher: Portail voisin Zero-ID (0 temoin suivi) + Selecteur laiton VLAN 40/30\n(Verifier vlanCrossLeakagePacketsCount == 0 et Salle etude <= 4 000 cB)
        ControleHyperviseurMultiGuildes: Regir K noeuds enfants superposes via EnvelopingBoundaryLeaseV50 (cB, mW, mK, mm)\nFriction de frontiere detectee entre noeuds enfants voisins?
        JurisprudenceDeuxVitesses: Voie rapide : TTL fini de bail et preemption materielle L2\nVoie lente : Decompiler blocage L4 -> Diff semantique L6 -> Ratifier precedent L4
        LotCalculHydronique: Executer lots Zero/Iota/Xi sur batis plaques froides cuivre\nCapter >= 8 000 bp chaleur a 320 000..333 150 mK -> Exporter vers Zeta et Gamma
        EntreeTiersLieuEtPlancher --> ControleHyperviseurMultiGuildes
        ControleHyperviseurMultiGuildes --> JurisprudenceDeuxVitesses: Oui (conflit acoustique/thermique)
        JurisprudenceDeuxVitesses --> LotCalculHydronique: Precedent compile
        ControleHyperviseurMultiGuildes --> LotCalculHydronique: Non (dans l'enveloppe du bail)
    }

    state "Domaine B : EpsilonCooperativeCarapaceAndGpoNode" as DomainB {
        AgregationFeuillesGpo: Regrouper demandes Alfa, Chi, Nu, Theta et Xi\n(Calculer storageVolumeCm3 et transportMassMg ; generalLensFiatFieldsCount == 0)
        CamouflageEtJournalOmega: Retirer 100 pour cent des did:peer (didPeerStrippedBeforeL7Socket == true)\nConsigner ratio de dependance 5 domaines D_t au Scenario Omega
        ReglementFiduciaireMultiSig: Lecture deterministe 3 sur 3 gardiens (sortition VRF)\nExpedier commande GPO consolidee et solder factures jusqu'a Phi_t == 0
        AgregationFeuillesGpo --> CamouflageEtJournalOmega
        CamouflageEtJournalOmega --> ReglementFiduciaireMultiSig
    }
```

---

## 2. Cascade d'adaptation BPMN de Couche 4 à trois niveaux (vérifiée sur 10 000 ticks Oasis)

Lorsque des contraintes de ressources ou des anomalies physiques de frontière surviennent durant l'exécution dans `EpsilonThirdPlacePortalAndComputeNode` ou `EpsilonCooperativeCarapaceAndGpoNode`, `col-curationd` applique la **Cascade d'adaptation BPMN de Couche 4 à 3 niveaux** :

| Niveau de cascade | Condition déclenchante dans le Scénario Épsilon | Comportement déterministe d'adaptation en Couche 4 |
| :--- | :--- | :--- |
| **Niveau 1 : Mise à l'échelle automatique des paramètres SI** | Une file non urgente de compilations CI `Scénario Zero` ou de simulations `Scénario Iota` augmente alors que le réservoir d'eau chaude des bains publics `Scénario Zeta` atteint déjà $90\,\%$ de sa capacité thermique. | Déplace automatiquement dans le temps les lots de calcul différables (`mW`) de $2\text{ à }4\text{ heures}$ pour coïncider avec la pointe de douche du soir au bain public et les besoins de chauffage nocturne des serres hivernales sous $-25\,^\circ\mathrm{C}$, maintenant `computeHydronicHeatRecoveryMinBp >= 8000`. |
| **Niveau 2 : Substitution gouvernée de macro-sous-processus** | Un fournisseur `GPO` externe de Couche 7 subit une rupture de stock hivernale ou une hausse soudaine sur un intrant, ou un nœud enfant superposé du plancher requiert une fenêtre extraordinaire de fabrication bruyante (`> 6 500 cB`). | Substitue un macro-sous-processus BPMN pré-ratifié : (a) achemine `GpoWholesaleAggregationIntent` (`storageVolumeCm3`, `transportMassMg`) vers un autre fournisseur coopératif québécois ou déclenche une quête locale de substitution aux importations (`Scénario Alfa`/`Theta`) ; (b) planifie la tâche à haut niveau sonore dans une fenêtre d'atelier du vendredi après-midi ratifiée via précédent *Semantic Diff* de voie lente. |
| **Niveau 3 : Blocage strict constitutionnel de vraie contrainte** | Tentative de ponter des paquets entre `VLAN 40` et `VLAN 30` (`ERR_VLAN40_TO_VLAN30_CROSS_LEAK`), d'exposer des identités internes `did:peer` à la Couche 7 (`ERR_DID_PEER_EXPOSED_TO_L7`) ou de laisser fuiter des champs monétaires `CAD` vers des lentilles générales de Couche 6 (`ERR_FIAT_LEAK_INTO_GENERAL_LENS`). | **Blocage dur immédiat.** La diode matérielle de paquets rejette toute trame ; `l6_l7.sock` annule la transaction sortante jusqu'à vérification du retrait des identités et de la cosignature fiduciaire multi-clés. |

---

## 3. Orchestrations BPMN des montages trans-scénarios

### 3.1 Montage 1 : `ThirdPlaceComputeToHydronicBathhouseMontageV50` (Domaine A tiers-lieu Zéro-ID, plancher multi-guildes et exportation hydronique $\ge 8\,000\,\mathrm{bp}$)

```mermaid
flowchart TD
    CalculEtHydro["Compilations CI Scenario Zero + Simulations epistemiques Scenario Iota + FEA entiers Scenario Xi\nSynchronises avec surplus hydroelectrique/solaire Scenario Beta et ilotage < 16 ms Hydro-Quebec"]
    CalculEpsilon["Scenario Epsilon Domaine A (EpsilonThirdPlacePortalAndComputeNode)\nBatis plaques froides en cuivre (>= 8 000 bp capture chaleur a 320 000..333 150 mK)\n+ Bureaux calmes <= 4 000 cB et coupure materielle en laiton VLAN 40/30"]
    BoucleBeta["Scenario Beta (beta_transit)\nBoucle hydronique PEX-a isolee sous le seuil de gel >= 1,5 m (storageVolumeCm3, transportMassMg)"]
    BainsZeta["Scenario Zeta (zeta_lodging) Domaine B Bains publics regeneratifs et planchers radiants\nDouches chaudes et bassins thermaux hivernaux sans gaz fossile"]
    SerreGamma["Scenario Gamma (gamma_kitchen)\nChauffage racinaire de serres hivernales + Cafe/tisanes et boulangerie au salon de tiers-lieu"]

    CalculEtHydro --> CalculEpsilon --> BoucleBeta
    BoucleBeta --> BainsZeta
    BoucleBeta --> SerreGamma
```

### 3.2 Montage 2 : `MultiGuildGpoAndZeroBillCarapaceMontageV50` (Domaine B agrégation `GPO` multi-guildes, retrait d'identités et règlement $\Phi_t = 0\text{ CAD}$)

```mermaid
flowchart TD
    DemandesGuildes["Requetes de precurseurs irreductibles des Scenarios Alfa, Chi, Nu, Theta et Xi\n(ex. puces RISC-V, sutures steriles, fil aramide, alliages traces, vitrage trempe grand froid)"]
    GpoEpsilon["Scenario Epsilon Domaine B (EpsilonCooperativeCarapaceAndGpoNode)\nGpoWholesaleAggregationIntent (40..70 % rabais de gros | generalLensFiatFieldsCount = 0)\nRetire 100 % des identites did:peer + Consigne dependance 5 domaines D_t au Scenario Omega"]
    FretBeta["Scenario Beta (beta_transit)\nLivraison electrique hivernale consolidee (storageVolumeCm3, transportMassMg) aux ateliers"]
    ReglementZero["CarapaceFiduciarySettlementNotice (3 sur 3 gardiens fiduciaires VRF)\nRegle taxes, Hydro-Quebec et factures GPO sur recettes plafonnees VLAN 40 jusqu'a Phi_t = 0 CAD"]

    DemandesGuildes --> GpoEpsilon --> FretBeta --> ReglementZero
```

### 3.3 Montage 3 : `CircularReturnableL7DeliveryMontageV50` (Livraison coopérative zéro déchet Couche 7, lavage assainissant `MAPAQ` en logistique inverse et versement direct LNT en $R_0$ non custodial)

```mermaid
flowchart TD
    CommandesL7["Commandes externes Couche 7 sur VLAN 40 (ex. surplus boulangerie/soupe aux pois Gamma ou voisins)\nConfinees dans EpsilonCooperativeCarapaceAndGpoNode (nodeCommonsLegalLiabilityShielded == true)"]
    VerifKappa["Verification coffre R0 Scenario Kappa (StatutoryLicenseAndUnionComplianceProof)\nVerifier permis routier/MAPAQ en prive (r0CivilLicensePublicGraphExposureCount == 0)"]
    TourneeBeta["Scenario Beta (beta_transit) Tournee consolidee en triporteur electrique a pneus cloutes\nTaux de charge >= 6 000 bp | ReturnableDeliveryVesselLotV50 NFC (0 mg emballage jetable)\nLivre l'aller et rapporte gamelles vides + matieres propres triees"]
    BoucleMu["Scenario Mu (mu_extraction) Boucle circulaire contenants et polymeres\nRincage assainissant MAPAQ >= 355 150 mK (82,0 C, prechauffe via Alfa) | >= 500 cycles\nContenants fissures en fin de vie regranules a 100 % vers filament Alfa"]
    PaieTauR0["Versement direct fonds prive non custodial R0 Scenario Tau\nSalaire minimum LNT + plancher syndical (statutoryMinimumWageAndUnionFloorCompliant == true)\nZero garde/responsabilite du Collectif + Reserve Passe-Libre anti-servitude"]

    CommandesL7 --> VerifKappa --> TourneeBeta
    TourneeBeta --> BoucleMu
    TourneeBeta --> PaieTauR0
```

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/2010/0524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_EpsilonBetaMuCircularL7Delivery_qc_v33"
                  targetNamespace="https://w3id.org/collective/v1/epsilon/bpmn">
  <bpmn:process id="EpsilonBetaMuCircularL7DeliveryProcess" name="Montage 3 : Livraison cooperative zero dechet Couche 7 et versement salarial non custodial R0" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:extensionElements>
      <col:invariants floatAllowed="false" nodeCommonsLegalLiabilityShielded="true" singleUsePackagingMassMg="0" minReusableContainerReturnRateBp="9500" minSanitationRinseTempMk="355150" minRouteLoadFactorBp="6000" statutoryMinimumWageAndUnionFloorCompliant="true" r0PersonalFiatCustodyByCollectiveForbidden="true" collectiveFiduciaryLiabilityZero="true" didPeerStrippedBeforeL7Socket="true" generalLensFiatFieldsCount="0" />
    </bpmn:extensionElements>
    <bpmn:startEvent id="Start_L7CircularDelivery" name="Recevoir CircularL7DeliveryDispatchIntent sur carapace isolee VLAN 40" />
    <bpmn:serviceTask id="Task_Epsilon_LegalFirewallAndKappaCheck" name="Carapace Epsilon : Lier assurance parapluie triporteur, verifier preuve R0 Kappa (0 exposition publique) et retirer did:peer" col:daemon="col-execd" />
    <bpmn:serviceTask id="Task_Beta_ConsolidatedTrikeDeliveryAndSwap" name="Scenario Beta : Expedier tournee consolidee en triporteur electrique (&gt;= 6000 bp) avec ReturnableDeliveryVesselLotV50 (0 mg jetable) et retour contenants" col:daemon="col-execd" />
    <bpmn:serviceTask id="Task_Mu_TelemetrySanitationWitness" name="Temoin L1 Scenario Mu : Verifier rincage assainissant MAPAQ &gt;= 355150 mK (82,0 C), compteur cycles NFC et regranulation polymere" col:daemon="col-telemetryd" />
    <bpmn:serviceTask id="Task_Tau_NonCustodialR0WageSettlement" name="Epsilon -&gt; Scenario Tau : Verser salaire minimum LNT + plancher syndical directement au fonds prive non custodial R0 du coursier (0 garde collective)" col:daemon="col-execd" />
    <bpmn:endEvent id="End_CircularDeliverySettled" name="Livraison zero dechet Couche 7 achevee sans risque juridique pour le commun et avec paie equitable R0" />

    <bpmn:sequenceFlow id="cd1" sourceRef="Start_L7CircularDelivery" targetRef="Task_Epsilon_LegalFirewallAndKappaCheck" />
    <bpmn:sequenceFlow id="cd2" sourceRef="Task_Epsilon_LegalFirewallAndKappaCheck" targetRef="Task_Beta_ConsolidatedTrikeDeliveryAndSwap" />
    <bpmn:sequenceFlow id="cd3" sourceRef="Task_Beta_ConsolidatedTrikeDeliveryAndSwap" targetRef="Task_Mu_TelemetrySanitationWitness" />
    <bpmn:sequenceFlow id="cd4" sourceRef="Task_Mu_TelemetrySanitationWitness" targetRef="Task_Tau_NonCustodialR0WageSettlement" />
    <bpmn:sequenceFlow id="cd5" sourceRef="Task_Tau_NonCustodialR0WageSettlement" targetRef="End_CircularDeliverySettled" />
  </bpmn:process>
</bpmn:definitions>
```

### 3.4 Montage 4 : `SovereignMigrationAndCulturalCrossingMontageV50` (Ancrage `Tau` + Voie légale principale `Épsilon` pour circuler sur Terre + Croisement matériel des langues, cultures et peuples `Lambda`/`Kappa`/`Pi`)

```mermaid
flowchart TD
    TauAnchor["Ancrage Scenario Tau (SovereignMigrationAndSanctuaryAnchorIntent)\nB_baseline 10 000 bp aveugle au statut migratoire | Coffre cle de poche R0 (0 exposition publique)\nFonds fiduciaire prive non custodial R0 portable et souverainete des transferts familiaux"]
    EpsilonLegal["Voie legale principale Scenario Epsilon (CrossBorderCooperativeMobilityAndVisaCarapaceIntent)\nParrainage inter-cooperatif (Quebec/Canada MIFI-IMP-CSQ-PEQ & noeuds soeurs internationaux)\n0 servitude visa d'employeur | Aide juridique pro bono GPO & traductions OTTIAQ | Isole VLAN 40"]
    LambdaCulture["Croisement culturel materiel Scenario Lambda (TransCulturalAndLinguisticCrossingIntent)\nVitalite des langues maternelles | Musique Jukebox/Sarau, theatre & sports sans assimilation forcee"]
    KappaCraft["Immersion linguistique incarnee & anti-effacement de diplomes Scenario Kappa\nApprentissage reciproque francais quebecois / langue maternelle sur l'etabli & Almanach (0 faute publique) + Capstone accelere"]
    PiWeave["Morphogenese transfrontaliere Scenario Pi (PolycentricTransBorderMobilityTreatyIntent)\nTraites noeuds soeurs origine <-> Montreal | Agora ontologique multilingue | Corvee d'accueil auto-dissolvante"]

    TauAnchor --> EpsilonLegal
    TauAnchor --> LambdaCulture
    TauAnchor --> KappaCraft
    TauAnchor --> PiWeave
    EpsilonLegal --> PiWeave
```

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/2010/0524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_TauEpsilonLambdaKappaPiMigration_v33"
                  targetNamespace="https://w3id.org/collective/v1/epsilon/bpmn">
  <bpmn:process id="TauEpsilonLambdaKappaPiMigrationProcess" name="Montage 4 : Ancrage migratoire souverain, voie légale coopérative transfrontalière &amp; croisement transculturel matériel" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:extensionElements>
      <col:invariants floatAllowed="false" baselineCoverageBp="10000" immigrationStatusBlindBaselineVerified="true" immigrationStatusPublicGraphExposureCount="0" visaSponsorEmployerCoercionBanned="true" nodeCommonsLegalLiabilityShielded="true" statutoryMinimumWageAndUnionFloorCompliant="true" forcedCulturalAssimilationBanned="true" migrantSkillErasureBlocked="true" multilingualOntologyDialectBridgeVerified="true" />
    </bpmn:extensionElements>
    <bpmn:startEvent id="Start_MigrationArrivalOrRelocation" name="Recevoir SovereignMigrationAndSanctuaryAnchorIntent au nœud d'origine ou de destination (Montréal / QC)" />
    <bpmn:serviceTask id="Task_Tau_AnchorBaselineAndR0Vault" name="Scénario Tau : Provisionner B_baseline 10 000 bp aveugle au statut &amp; sceller les dossiers civils/visa sur clé de poche locale R0 (0 exposition publique)" col:daemon="col-commonsd" />
    <bpmn:serviceTask id="Task_Epsilon_CrossBorderLegalCarapace" name="Carapace VLAN 40 Scénario Épsilon : Coordonner parrainage inter-coopératif MIFI/CSQ/PEQ/IMP, aide juridique pro bono &amp; paie statutaire LNT égale vers Tau R0 (0 servitude de visa)" col:daemon="col-execd" />
    <bpmn:serviceTask id="Task_LambdaKappaPi_MaterialCulturalCrossing" name="Lambda + Kappa + Pi : Activer corvée d'accueil auto-dissolvante, croisement culturel en langue maternelle, immersion sur l'établi, Capstone anti-effacement de compétences &amp; Agora multilingue" col:daemon="col-execd" />
    <bpmn:endEvent id="End_MigrantRootedSovereign" name="Nouvel arrivant enraciné en pleine égalité civique (B=1), mobilité légale, zéro servitude &amp; socle culturel vivant" />

    <bpmn:sequenceFlow id="mg1" sourceRef="Start_MigrationArrivalOrRelocation" targetRef="Task_Tau_AnchorBaselineAndR0Vault" />
    <bpmn:sequenceFlow id="mg2" sourceRef="Task_Tau_AnchorBaselineAndR0Vault" targetRef="Task_Epsilon_CrossBorderLegalCarapace" />
    <bpmn:sequenceFlow id="mg3" sourceRef="Task_Epsilon_CrossBorderLegalCarapace" targetRef="Task_LambdaKappaPi_MaterialCulturalCrossing" />
    <bpmn:sequenceFlow id="mg4" sourceRef="Task_LambdaKappaPi_MaterialCulturalCrossing" targetRef="End_MigrantRootedSovereign" />
  </bpmn:process>
</bpmn:definitions>
```

---

## 4. Flux BPMN du cycle de vie autopoïétique du nœud (`NodeGenesisIntent` $\to$ `NodeEvolutionIntent` $\to$ `NodeDecommissionIntent`)

```mermaid
flowchart LR
    G["NodeGenesisIntent\nVoie A : LOCAL_MESH_SEED (Trois Bibliotheques Souveraines)\nVoie B : LEGACY_BEACON_BOOTSTRAP (Coop / Cercle GPO HTML5 -> Boitier DIN)\n+ Sanctuaire Voie 4 R0_GUEST cafe, imprimerie, Wi-Fi et requete civique des tick 0"]
    E["NodeEvolutionIntent\nEchelle (Delta N_s, Delta N_p, K noeuds enfants) + Aptitude 5 piliers F_node dans [0, 10 000 bp]\n+ Liberation Zero-Stat Stade I -> II -> III (Canari Oasis 10 000 ticks)"]
    D["NodeDecommissionIntent (Fermeture propre en 6 portails)\n1. Migration calcul et baux K | 2. Cloture fiscale/GPO a 0 CAD\n3. Dotation zero dechet stocks/serveurs | 4. Export precedents/BBS+ | 5. L3=0 | 6. KMS < 100 ms"]
    G --> E --> D
```


---

## 5. Montage 5 : `CrossScenarioCarapaceBootstrapMontageV50` — Flux BPMN 2.0 exécutable d'***Égide*** (`v3.5`)

```mermaid
flowchart TD
    Req["Tout Scénario (Alpha..Oméga)\nCarapaceBootstrapRequestIntent\n(0 Champ CAD | Besoin Simple)"]
    StageCheck["Épsilon Égide (/l6/epsilon/aegis)\nRègle anti-incorporation prématurée\nStade 0 Abri -> Stade 1 Cellule <48h -> Stade 2 Coque locale"]
    ShellBuild["Avocat Barreau + CPA Québec (Preuve Kappa R0)\nAssemblage minimal SHELL-01..06 + Pare-feu SHELL-07\nCompile ActiveStatutoryCarapaceLeaseV50 sans devises"]
    VrfSign["Cosignature communautaire VRF 3-sur-5\nVerrou anti-aristocratie juridique\nLecture déterministe E-Ink Égide"]
    Operate["Le nœud opérationnel reçoit des garde-fous physiques\n(Rinçage >=82 C | <=550/350 cB | 0 CAD)\nProvision mutualisée -> Fonds privé R0 Tau"]
    Firewall["Déclencheur pare-feu SHELL-07 (<60 s)\nGel bancaire / Vérification hostile / SLAPP\nLegalFirewallContainmentIntent -> 0 Contagion FUS/R0"]

    Req --> StageCheck --> ShellBuild --> VrfSign --> Operate
    Operate -.->|Alerte incident| Firewall
    Firewall -.->|Bascule et défense| Operate
```

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_EpsilonAegisCarapaceBootstrap_v35_QC"
                  targetNamespace="https://w3id.org/collective/v1/epsilon/bpmn">
  <bpmn:process id="EpsilonAegisCarapaceBootstrapAndFirewallProcess" name="Montage 5 : Moteur universel Egide d'amorcage de carapaces Couche 7 et pare-feu SHELL-07" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:extensionElements>
      <col:invariants floatAllowed="false" zeroPrematureIncorporationRule="true" legalStewardUnilateralGovernanceOverrideBanned="true" vrfCommunityCosignThresholdCount="3" liabilityFirewallContagionCount="0" clientConfidentialityPrivilegePreserved="true" generalLensFiatFieldsCount="0" didPeerStrippedBeforeL7Socket="true" singleBankConcentrationMaxBp="3300" carapaceFailoverMaxSec="60" />
    </bpmn:extensionElements>
    <bpmn:startEvent id="Start_CarapaceBootstrapRequest" name="Recevoir CarapaceBootstrapRequestIntent sans devises de l'un des 25 scenarios" />
    <bpmn:serviceTask id="Task_Aegis_StageSelectionAndShellAssembly" name="Epsilon Egide : Appliquer l'anti-incorporation prematuree (Stade 0-2), verifier Barreau/CPA via Kappa R0 et assembler SHELL-01..07" col:daemon="col-adversaryd" />
    <bpmn:userTask id="Task_Community_VrfReadBackCosign" name="Cosignature communautaire VRF 3-sur-5 sur lecture deterministe E-Ink Egide (Anti-aristocratie)" />
    <bpmn:serviceTask id="Task_Emit_ZeroFiatPhysicalGuardrails" name="Emettre ActiveStatutoryCarapaceLeaseV50 (garde-fous physiques, 0 CAD) et verser provision vers R0 Tau" col:daemon="col-execd" />
    <bpmn:serviceTask id="Task_Shell07_FirewallContainment" name="SHELL-07 + Rho/Psi : Bascule multi-caisses &lt;=60 s et cloisonnement du voile corporatif (0 contagion FUS/R0)" col:daemon="col-adversaryd" />
    <bpmn:endEvent id="End_CarapaceActiveAndShielded" name="Scenario operationnel protege sans bureaucratie ni contagion SHELL-07" />

    <bpmn:sequenceFlow id="ae1" sourceRef="Start_CarapaceBootstrapRequest" targetRef="Task_Aegis_StageSelectionAndShellAssembly" />
    <bpmn:sequenceFlow id="ae2" sourceRef="Task_Aegis_StageSelectionAndShellAssembly" targetRef="Task_Community_VrfReadBackCosign" />
    <bpmn:sequenceFlow id="ae3" sourceRef="Task_Community_VrfReadBackCosign" targetRef="Task_Emit_ZeroFiatPhysicalGuardrails" />
    <bpmn:sequenceFlow id="ae4" sourceRef="Task_Emit_ZeroFiatPhysicalGuardrails" targetRef="Task_Shell07_FirewallContainment" />
    <bpmn:sequenceFlow id="ae5" sourceRef="Task_Shell07_FirewallContainment" targetRef="End_CarapaceActiveAndShielded" />
  </bpmn:process>
</bpmn:definitions>
```
