# Module 05 : Flux BPMN 2.0 exécutables, cascade L4 à 3 paliers et montages inter-scénarios — Scénario Mu (`SCN-MU-EXTRACTION`)

* **Scénario :** Scénario Mu — Déconstruction urbaine en cinq flux, biocharbon par pyrolyse et récupération des nutriments (`SCN-MU-EXTRACTION`)
* **Index détaillé principal (`fr-CA`) :** [./README.md](./README.md) · [README principal](../README.md)
* **Miroirs :** [Anglais (`en-us`)](../../detailed/05_bpmn_workflows.md) · [Portugais (`pt-br`)](../../bra/detailed/05_bpmn_workflows.md)

---

## 1. Flux opérationnel bi-domaine et machine à états de remise à zéro thermophile continue de `72 heures`

Le diagramme ci-dessous spécifie l'exécution couplée du **Domaine A (`MuSurgicalUnbuildingAndSalvageNode`)** et du **Domaine B (`MuBiorefineryAndTerraPretaNode`)**, incluant l'horloge matérielle `72 heures` à remise à zéro sur chute thermique et le confinement immuable `TAINTED_HEAVY_METAL_ASH` :

```mermaid
stateDiagram-v2
    [*] --> EntreeEtTriageSpectrometrique
    state "Domaine A : MuSurgicalUnbuildingAndSalvageNode" as DomainA {
        EntreeEtTriageSpectrometrique: Entree 5 flux & Balayage portatif NIR/XRF\n(Calcul storageVolumeCm3 & transportMassMg)
        PortailContamination: Plomb XRF > 9 000 bp ou Arsenic CCA > 200 bp\nou Cendre phytominage Brassica de friche?
        VerrouQuarantaine: Marquer taintStatus = TAINTED_HEAVY_METAL_ASH\nVerrouiller fut magnetique -> Router UNIQUEMENT vers Scenario Theta
        TriCinqFluxPropre: Marquer CLEAN_VERIFIED (>= 9 800 bp detournement)\nFlux 1 Bois -> Xi | Flux 2 Metaux/DEEE -> Theta/Zero\nFlux 3 Polymeres/Solvants -> Alpha/Chi
        EntreeEtTriageSpectrometrique --> PortailContamination
        PortailContamination --> VerrouQuarantaine: Oui (Contamination detectee)
        PortailContamination --> TriCinqFluxPropre: Non (Recuperation propre)
    }

    state "Domaine B : MuBiorefineryAndTerraPretaNode" as DomainB {
        EntreeBiosolidesEtBois: Entree organiques Gamma/Zeta, Urine & Bois Eta\n(UNSANITIZED_BIOSOLIDS, storageVolumeCm3, transportMassMg)
        PalierThermophile72h: Palier thermophile continu 72 h\n(Sonde PT100 >= 328 150 mK / 55,0 C durant >= 259 200 s)
        ResetHorlogeZero: Chute thermique < 328 150 mK !\nRemise a zero continuousHoldElapsedS = 0 s (Silence routine)
        StruviteEtPyrolyseTLUD: Cristallisation Struvite (pH 8 500..9 200 mpH, >= 9 000 bp P)\n+ Biocharbon TLUD sans fumee (673 150..823 150 mK & Hydronique)
        LiberationTerreNoire: Inoculer Terre Noire boreale -> CLEAN_VERIFIED\nRelecture deterministe -> Expedition Gamma & Eta
        EntreeBiosolidesEtBois --> PalierThermophile72h
        PalierThermophile72h --> ResetHorlogeZero: Tout echantillon < 328 150 mK avant 259 200 s
        ResetHorlogeZero --> PalierThermophile72h: Aerer / Prechauffer PEX-a / Isoler baie
        PalierThermophile72h --> StruviteEtPyrolyseTLUD: 259 200 s continues atteintes
        StruviteEtPyrolyseTLUD --> LiberationTerreNoire
    }
```

---

## 2. Cascade d'adaptation BPMN L4 à 3 paliers (vérifiée sur `10 000` ticks Oasis)

Lorsque surviennent des contraintes climatiques ou anomalies matérielles dans `MuSurgicalUnbuildingAndSalvageNode` ou `MuBiorefineryAndTerraPretaNode`, `col-curationd` applique la **Cascade d'adaptation BPMN L4 à 3 paliers** :

| Palier de cascade | Condition de déclenchement dans le Scénario Mu | Comportement d'adaptation déterministe en Couche 4 |
| :--- | :--- | :--- |
| **Palier 1 : Mise à l'échelle automatique de paramètres SI** | Vague de froid hivernale (`-25 °C`) refroidissant les parois de la baie de compostage, ou variation de `±15 %` du phosphore dans l'urine entrante. | Augmente automatiquement le cycle de préchauffage hydronique `PEX-a` sous la baie (`mW`) et ajuste le dosage de magnésium (`mg/s`) pour maintenir `struviteReactorPhMpH` dans `[8 500, 9 200] mpH` sans intervention humaine. |
| **Palier 2 : Substitution par sous-processus macro gouverné** | Arrêt d'une ligne de lavage/granulation plastique, ou chute PT100 à la 71e heure remettant le compteur `72 h` à zéro (`ERR_THERMOPHILIC_DIP_CLOCK_RESET`). | Substitue un sous-processus ratifié : (a) dirige les balles de polymères propres (`storageVolumeCm3`, `transportMassMg`) vers un broyeur `Scénario Alpha` pair ou des bacs secs ; (b) honore les livraisons `Gamma`/`Êta` depuis un lot tampon de *Terre Noire* déjà hygiénisé pendant que la baie redémarre son horloge de `259 200 s`. |
| **Palier 3 : Blocage dur de contrainte vraie constitutionnelle** | Tentative de libérer du compost avec `compostHoldDurationMinS < 259200`, d'expédier `TAINTED_HEAVY_METAL_ASH` vers sols/habitations ou d'exporter des déchets dangereux (`hazardousExternalExportPermitted == true`). | **Blocage dur immédiat (`ERR_UNSANITIZED_BIOSOLID_RELEASE` / `ERR_TAINT_LINEAGE_VIOLATION` / `ERR_HAZARDOUS_EXPORT_PROHIBITED`).** Les verrous magnétiques restent enclenchés ; requiert assainissement complet et Relecture déterministe signée. |

---

## 3. Orchestrations BPMN des montages inter-scénarios

### 3.1 Montage 1 : `UrbanUnbuildingToFeedstockMontageV50` (Domaine A — Matières premières circulaires et quarantaine des contaminants)

```mermaid
flowchart TD
    L7Contract["Contrat Couche 7 d'inversion des frais d'enfouissement (LQE / RECYC-QUÉBEC / Montréal)<br/>Rémunéré en CAD tout en récupérant pruche centenaire, pierre grise et métaux"]
    MuTriage["Scénario Mu Domaine A (MuSurgicalUnbuildingAndSalvageNode)<br/>Déconstruction en 5 flux (>= 9 800 bp) et spectrométrie portative NIR/XRF"]
    BetaFreight["Scénario Bêta (beta_transit)<br/>Tournée fret électrique dimensionnée par storageVolumeCm3 et transportMassMg"]
    XiTimber["Scénario Xi (xi_architecture)<br/>Poutres d'époque déclouées et reclassées CSA O86 pour charpentes Kigumi"]
    AlphaPolymer["Scénario Alpha (alpha_fabrication)<br/>Granulés PEHD/PP/PETG/PLA regranulés pour impression 3D"]
    ThetaFoundry["Scénario Thêta (theta_foundry)<br/>Alliages triés + vitrification fermée de TAINTED_HEAVY_METAL_ASH"]
    ZeroChi["Scénario Zéro (réemploi électronique 20 ans) et Scénario Chi/Êta (solvants distillés)"]

    L7Contract --> MuTriage --> BetaFreight
    BetaFreight --> XiTimber
    BetaFreight --> AlphaPolymer
    BetaFreight --> ThetaFoundry
    BetaFreight --> ZeroChi
```

### 3.2 Montage 2 : `MetabolicRiftTerraPretaMontageV50` (Domaine B — Récupération des nutriments, plan `Alpha`–`Mu`–`Sigma`–`Êta` de toilette sèche et *Terre Noire boréale*)

```mermaid
flowchart TD
    SawdustFeed["Apport de litière carbonée :<br/>1. Sciure non traitée d'atelier Scénario Alpha<br/>2. Copeaux de pin/cèdre Scénario Êta<br/>3. Sciure urbaine gratuite Couche 7 (vérifiée propre par XRF/NIR)<br/>+ 5 à 10 % fines de biocharbon TLUD Scénario Mu"]
    UddtBlueprint["UrineDivertingDryCompostToiletBlueprintV50 (Fabriqué dans Scénario Alpha)<br/>Variantes : PORTABLE_CABIN_AND_CAMP_UDDT & COMMUNAL_KIOSK_PORTA_POTTY_UDDT\nCuvette Coanda physiognomique H/F (>= 9 800 bp séparation, 0 mL eau, <= -25 Pa)"]
    SigmaSwap["Rotation sans contact et automatisation Scénario Sigma (sigma_burnout)<br/>Cassettes auto-obturantes UrineStruviteFeedstockCassetteV50 & DryBiosolidCompostCassetteV50 (<= 15 kg)"]
    Residuals["Restes cuisine Scénario Gamma + caveaux Scénario Zêta<br/>+ rémanents ligneux Scénario Êta"]
    BetaCollection["Scénario Bêta (beta_transit)<br/>Collecte en bacs NFC tactiles scellés (storageVolumeCm3, transportMassMg)"]
    MuBiorefinery["Scénario Mu Domaine B (MuBiorefineryAndTerraPretaNode)<br/>Compost Classe A 72 h >= 328 150 mK + Struvite >= 9 000 bp + Biocharbon TLUD sans fumée"]
    HydronicExport["100 % de la chaleur de post-combustion captée vers boucles hydroniques PEX-a Bêta / Zêta"]
    SoilReturn["Terre Noire boréale Classe A et struvite livrées (storageVolumeCm3, transportMassMg)<br/>vers cultures Scénario Gamma Domaine B et agroforesterie Scénario Êta"]

    SawdustFeed --> UddtBlueprint --> SigmaSwap --> BetaCollection
    Residuals --> BetaCollection --> MuBiorefinery
    MuBiorefinery --> HydronicExport
    MuBiorefinery --> SoilReturn
```

### 3.3 Montage 3 : `HumanSpaceSanitationAndCircularHygieneMontageV50` (Désignations bio-hygiéniques `Scénario Chi`, récolte circulaire d'intrants et moteur d'émancipation Couche 7 à forte marge)

```mermaid
flowchart TD
    ChiTier["Désignation bio-hygiénique Scénario Chi (INSPQ / MAPAQ)<br/>TIER_1 Espace de vie convivial | TIER_2 Foyer alimentaire >= 82 °C | TIER_3 Clinique aseptique >= 9 990 bp<br/>(toxicChlorineQuatVocMassMg == 0)"]
    MuChem["Chimie circulaire souveraine Scénario Mu<br/>Huile de cuisson récupérée + Potasse cendre TLUD + Éthanol distillé + Hydrolats Scénario Êta<br/>(circularSoapAndEthanolFeedstockSourcedBp >= 8 000 bp ; eaux grises sûres pour marais filtrants)"]
    SigmaDignity["Rotation anti-caste et ergonomie Scénario Sigma<br/>(sanitationCasteStratificationBanned == true ; ergonomicDrudgeryAutomationEnabled == true)<br/>+ ÉPI Scénario Kappa (CNESST) et unités vapeur sèche"]
    CleanWork["Exécution de la salubrité écologique des espaces humains<br/>(Espaces communs internes OU contrats externes L7 résidentiels, commerciaux, après-chantier, cliniques)"]
    FeedstockHarvest["Récolte circulaire chez le client -> Retour à vélo-cargo Scénario Bêta<br/>Marc de café/organiques, papier chiffon, PEHD/PET, huile de cuisson, chiffons coton/lin -> Bioraffinerie 5 flux Mu<br/>(storageVolumeCm3, transportMassMg ; >= 9 800 bp de détournement)"]
    EpsilonL7["Carapace coopérative Scénario Epsilon (RLRQ, c. C-67.2, VLAN 40 — Contrats externes L7 seulement)<br/>Capte la marge de 40 à 60 % des franchises commerciales (nodeCommonsLegalLiabilityShielded == true)"]
    TauR0Wage["Règlement non custodial R0 Scénario Tau<br/>Salaire minimum LNT/CNESST + plancher syndical -> Fonds privé R0 du gardien (collectiveFiduciaryLiabilityZero == true)"]
    OmegaSub["Interfinancement Scénario Oméga (Phi_t -> 0 CAD)<br/>Dotation fiscale FUS et libération foncière pour scénarios non monétisables (Delta, Phi, Chi, Êta, Lambda)"]

    ChiTier --> CleanWork
    MuChem --> CleanWork
    SigmaDignity --> CleanWork
    CleanWork --> FeedstockHarvest
    CleanWork --> EpsilonL7
    EpsilonL7 --> TauR0Wage
    EpsilonL7 --> OmegaSub
```

#### BPMN 2.0 XML exécutable — `MuChiEpsilonHumanSpaceSanitationProcess`

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/"
                  id="Defs_MuChiEpsilonHumanSpaceSanitation"
                  targetNamespace="https://w3id.org/collective/v1/bpmn/mu_extraction">
  <bpmn:process id="MuChiEpsilonHumanSpaceSanitationProcess"
                name="Salubrite ecologique des espaces humains, designation bio-hygienique, recolte circulaire et emancipation Couche 7"
                isExecutable="true"
                col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_SanitationIntent" name="Recevoir HumanSpaceSanitationAndFeedstockHarvestIntent"/>
    <bpmn:serviceTask id="Task_ChiDesignationAndZeroToxinBatch"
                      name="Lier le palier hygienique Scenario Chi (1/2/3), verifier toxicChlorineQuatVocMassMg == 0 et delivrer la trousse circulaire potasse/ethanol Mu"
                      col:scenarioSlug="chi_paramedic"/>
    <bpmn:userTask id="Task_SigmaAntiCasteErgonomicSanitation"
                   name="Executer la salubrite ecologique ergonomique sous rotation Scenario Sigma (sanitationCasteStratificationBanned == true) et verifier reduction pathogene &gt;= 9900 bp"
                   col:scenarioSlug="sigma_burnout"/>
    <bpmn:serviceTask id="Task_BetaClientSiteFeedstockBackhaul"
                      name="Rapporter par velo-cargo Beta organiques, papier chiffon, polymeres, huile de cuisson et chiffons de coton tries chez le client vers la bioraffinerie Mu (&gt;= 9800 bp)"
                      col:scenarioSlug="beta_transit"/>
    <bpmn:exclusiveGateway id="Gw_IsExternalL7Contract" name="Contrat externe d'emancipation en Couche 7 ?"/>
    <bpmn:serviceTask id="Task_EpsilonCarapaceInvoicing"
                      name="Facturer la salubrite ecologique a forte marge via la cooperative Scenario Epsilon (RLRQ c. C-67.2, VLAN 40, nodeCommonsLegalLiabilityShielded == true)"
                      col:scenarioSlug="epsilon_gpo"/>
    <bpmn:serviceTask id="Task_TauR0WageAndOmegaCrossSubsidy"
                      name="Verser salaire minimum LNT/CNESST + plancher syndical au Fonds prive R0 du gardien (collectiveFiduciaryLiabilityZero == true) et affecter le surplus vers Phi_t -&gt; 0 / dotation FUS Scenario Omega pour Delta/Phi/Chi/Eta/Lambda"
                      col:scenarioSlug="tau_genesis"/>
    <bpmn:endEvent id="End_SanitationClosedLoop" name="Espace humain assaini, intrants circulaires consignes dans Mu et marge d'emancipation reglee"/>

    <bpmn:sequenceFlow id="Flow_1" sourceRef="Start_SanitationIntent" targetRef="Task_ChiDesignationAndZeroToxinBatch"/>
    <bpmn:sequenceFlow id="Flow_2" sourceRef="Task_ChiDesignationAndZeroToxinBatch" targetRef="Task_SigmaAntiCasteErgonomicSanitation"/>
    <bpmn:sequenceFlow id="Flow_3" sourceRef="Task_SigmaAntiCasteErgonomicSanitation" targetRef="Task_BetaClientSiteFeedstockBackhaul"/>
    <bpmn:sequenceFlow id="Flow_4" sourceRef="Task_BetaClientSiteFeedstockBackhaul" targetRef="Gw_IsExternalL7Contract"/>
    <bpmn:sequenceFlow id="Flow_5_L7" name="Contrat externe Couche 7" sourceRef="Gw_IsExternalL7Contract" targetRef="Task_EpsilonCarapaceInvoicing"/>
    <bpmn:sequenceFlow id="Flow_5_Internal" name="Espace commun interne (0 BCC)" sourceRef="Gw_IsExternalL7Contract" targetRef="End_SanitationClosedLoop"/>
    <bpmn:sequenceFlow id="Flow_6" sourceRef="Task_EpsilonCarapaceInvoicing" targetRef="Task_TauR0WageAndOmegaCrossSubsidy"/>
    <bpmn:sequenceFlow id="Flow_7" sourceRef="Task_TauR0WageAndOmegaCrossSubsidy" targetRef="End_SanitationClosedLoop"/>
  </bpmn:process>
</bpmn:definitions>
```

---

## 4. Flux BPMN du cycle de vie autopoïétique du nœud (`NodeGenesisIntent` $\to$ `NodeEvolutionIntent` $\to$ `NodeDecommissionIntent`)

```mermaid
flowchart LR
    G["NodeGenesisIntent<br/>Voie A : LOCAL_MESH_SEED (Trois Bibliothèques Souveraines)<br/>Voie B : LEGACY_BEACON_BOOTSTRAP (Coopérative valoristes HTML5 -> rail DIN)<br/>+ Sanctuaire Voie 4 R0_GUEST valoristes et dépistage sols XRF dès tick 0"]
    E["NodeEvolutionIntent<br/>Échelle (Delta N_s, Delta N_p) + Aptitude 5 piliers F_node dans [0, 10 000 bp]<br/>+ Libération Zero-Stat Stade I -> II -> III (Canari Oasis 10 000 ticks)"]
    D["NodeDecommissionIntent (Terminaison propre en 6 portes)<br/>1. Quarantaines -> Thêta & fin compost 72 h | 2. Dotation stock sans déchet<br/>3. Provenance & export BBS+ | 4. L3 BCC = 0 | 5. Libération enveloppe | 6. Zéroïsation KMS < 100 ms"]
    G --> E --> D
```


---

## 5. Flux Exécutable BPMN 2.0 XML `v3.5` : Tri 5 Flux, Maintien Classe A `72 h` et Assainissement Émancipateur (`MuFiveStreamTriageThermophilicAndSanitationProcess`)

Compile `FiveStreamTriageAndClassABatchAuditIntent` et `SanitationEmancipationAndBackhaulSettlementIntent` (`FiveStreamTriageAndThermophilicBatchLedgerV50`, `HumanSpaceSanitationEmancipationContractV50`, `mu:CircularBiorefineryAndSanitationShape`) — dirigeant les lots contaminés exclusivement vers `Scénario Theta`, remettant à `0 s` toute chute thermophile, préservant l'Hydropulpeur Aveugle sans caméra/NFC et réglant les contrats `Epsilon`/`Tau`/`Sigma`.

```mermaid
flowchart TD
    A["Evenement Lot 5-Flux ou Contrat Entretien Recu"] --> B{"Controle XRF/NIR &amp; Porte SHACL\nhazardousExternalExportPermitted == false\ntoxicChlorineQuatVocMassMg == 0"}
    B -- "Contamination" --> C["Engager Verrou Magnetique (TAINTED_HEAVY_METAL_ASH)\nDiriger Uniquement vers Vitrification Fermee Theta"]
    B -- "Flux Propre" --> D{"Maintien 72 h >= 259 200 s @ >= 328 150 mK?"}
    D -- "Baisse Thermique" --> E["Remise Atomique t_hold := 0 s &amp; Reequilibrer C:N / Humidite"]
    D -- "Classe A OK" --> F["Recolter Struvite (>= 9 000 bp) &amp; Biochar TLUD -> Terra Preta\nPasser Papier dans Hydropulpeur Aveugle (0 Cameras/NFC)"]
    F --> G["Regler Contrat Epsilon -> Salaires Directs Tau R0\n&amp; Rotation Anti-Caste Sigma + Retour Circulaire Client"]
```

```xml
<bpmn:process id="MuFiveStreamTriageThermophilicAndSanitationProcess"
              xmlns:bpmn="http://www.omg.org/spec/BPMN/2010/0524/MODEL"
              xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
              isExecutable="true"
              col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_MuTriageOrSanitation" name="Recevoir FiveStreamTriageAndClassABatchAuditIntent ou SanitationEmancipationAndBackhaulSettlementIntent"/>
  <bpmn:serviceTask id="Task_ValidateMuShaclAndXrf" name="Valider mu:CircularBiorefineryAndSanitationShape: unbuildingDiversionMinBp &gt;= 9800, hazardousExternalExportPermitted == false, toxicChlorineQuatVocMassMg == 0 &amp; zeroInspectionPrivatePaperPulpingVerified == true"/>
  <bpmn:exclusiveGateway id="Gw_TaintOrDipCheck" name="Lot Contamine Metaux Lourds ou Baisse PT100 &lt; 328 150 mK?"/>
  <bpmn:serviceTask id="Task_QuarantineOrResetClock" name="Verrouiller TAINTED_HEAVY_METAL_ASH pour Vitrification Theta OU Remettre Maintien Thermophile a 0 s (ERR_THERMOPHILIC_DIP_CLOCK_RESET)"/>
  <bpmn:serviceTask id="Task_ClearBiorefineryOutputs" name="Liberer Compost Classe A (&gt;= 259 200 s), Recolter Struvite (&gt;= 9 000 bp) &amp; Biochar TLUD en Terra Preta, Operer Hydropulpeur Aveugle"/>
  <bpmn:serviceTask id="Task_SettleSanitationEmancipation" name="Appliquer sanitationCasteStratificationBanned == true (Sigma), Collecter Retour Client (Beta) &amp; Verser Salaires Tau R0 + Surplus Omega"/>
  <bpmn:endEvent id="End_CircularLoopClosed" name="Boucle Circulaire 5-Flux Fermee &amp; Contrat d'Entretien Regle"/>
  <bpmn:sequenceFlow id="Flow_M1" sourceRef="Start_MuTriageOrSanitation" targetRef="Task_ValidateMuShaclAndXrf"/>
  <bpmn:sequenceFlow id="Flow_M2" sourceRef="Task_ValidateMuShaclAndXrf" targetRef="Gw_TaintOrDipCheck"/>
  <bpmn:sequenceFlow id="Flow_M3_Haz" sourceRef="Gw_TaintOrDipCheck" targetRef="Task_QuarantineOrResetClock"/>
  <bpmn:sequenceFlow id="Flow_M4_Clear" sourceRef="Gw_TaintOrDipCheck" targetRef="Task_ClearBiorefineryOutputs"/>
  <bpmn:sequenceFlow id="Flow_M5_EndA" sourceRef="Task_QuarantineOrResetClock" targetRef="End_CircularLoopClosed"/>
  <bpmn:sequenceFlow id="Flow_M6_San" sourceRef="Task_ClearBiorefineryOutputs" targetRef="Task_SettleSanitationEmancipation"/>
  <bpmn:sequenceFlow id="Flow_M7_EndB" sourceRef="Task_SettleSanitationEmancipation" targetRef="End_CircularLoopClosed"/>
</bpmn:process>
```
