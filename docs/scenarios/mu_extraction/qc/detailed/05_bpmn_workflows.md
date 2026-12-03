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

---

## 4. Flux BPMN du cycle de vie autopoïétique du nœud (`NodeGenesisIntent` $\to$ `NodeEvolutionIntent` $\to$ `NodeDecommissionIntent`)

```mermaid
flowchart LR
    G["NodeGenesisIntent<br/>Voie A : LOCAL_MESH_SEED (Trois Bibliothèques Souveraines)<br/>Voie B : LEGACY_BEACON_BOOTSTRAP (Coopérative valoristes HTML5 -> rail DIN)<br/>+ Sanctuaire Voie 4 R0_GUEST valoristes et dépistage sols XRF dès tick 0"]
    E["NodeEvolutionIntent<br/>Échelle (Delta N_s, Delta N_p) + Aptitude 5 piliers F_node dans [0, 10 000 bp]<br/>+ Libération Zero-Stat Stade I -> II -> III (Canari Oasis 10 000 ticks)"]
    D["NodeDecommissionIntent (Terminaison propre en 6 portes)<br/>1. Quarantaines -> Thêta & fin compost 72 h | 2. Dotation stock sans déchet<br/>3. Provenance & export BBS+ | 4. L3 BCC = 0 | 5. Libération enveloppe | 6. Zéroïsation KMS < 100 ms"]
    G --> E --> D
```
