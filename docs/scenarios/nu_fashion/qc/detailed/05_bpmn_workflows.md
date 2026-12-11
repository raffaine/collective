# Module 05 : Flux de travail BPMN 2.0 exécutables, cascade L4 à 3 niveaux et montages inter-scénarios — Scénario Nu (`SCN-NU-TEXTILES` / `SCN-NU-FASHION`)

* **Scénario :** Scénario Nu — Bassin régional des fibres, textiles zéro-PFAS/zéro-Cr(VI) et confection / cordonnerie en RAM éphémère (`SCN-NU-TEXTILES` / `SCN-NU-FASHION`)
* **Index détaillé principal :** [./README.md](./README.md)
* **Miroir anglais (`EN-US`) :** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)
* **Miroir brésilien (`PT-BR`) :** [../../bra/detailed/05_bpmn_workflows.md](../../bra/detailed/05_bpmn_workflows.md)

---

## 1. Flux opérationnel des Domaines A et B et machine à états RAM volatile `<= 50 ms` `OP_PURGE_R0_LINEAGE`

Le diagramme ci-dessous spécifie l'exécution couplée du **Domaine A (`NuFiberShedTanneryAndLoomNode`)** et du **Domaine B (`NuEphemeralRamAtelierAndCobblerNode`)**, incluant le verrou écologique `0 mg` `PFAS`/`Cr(VI)` et l'effacement matériel en RAM volatile `< 50 ms` `OP_PURGE_R0_LINEAGE` :

```mermaid
stateDiagram-v2
    [*] --> FiberAndTanninIntake
    state "Domaine A : NuFiberShedTanneryAndLoomNode" as DomainA {
        FiberAndTanninIntake: Receptionner lin/chanvre Eta, tanins pruche, soude NaOH Theta et fibres recuperees Mu\n(Calculer storageVolumeCm3 et transportMassMg)
        ZeroPfasVatGate: Controler cuves teinture botanique et tannerie vegetale\n(pfasConcentrationMaxMg == 0 ET hexavalentChromiumMaxMg == 0 ?)
        VatHardLock: Veto constitutionnel (ERR_TOXIC_TEXTILE_TREATMENT_VETO)\nVerrouiller vidange cuve et placer en quarantaine
        JacquardWeaveAndPpeCert: Filer/tisser + Tanner cuir a la pruche + Filtre microfibres 50 um (>= 9 800 bp)\nDouble signature Kappa T3 pour EPI partages R2 (Theta/Alpha/Eta/Khi/Delta)
        FiberAndTanninIntake --> ZeroPfasVatGate
        ZeroPfasVatGate --> VatHardLock: PFAS ou Cr(VI) detecte
        ZeroPfasVatGate --> JacquardWeaveAndPpeCert: 0 mg PFAS et 0 mg Cr(VI) verifies
    }

    state "Domaine B : NuEphemeralRamAtelierAndCobblerNode" as DomainB {
        VolatileRamFitting: Capter geometrie 3D corps/pieds uniquement en ramfs volatile\n(diskPersistencePermitted = false, r0PersonalRfIdCount = 0)
        PatternNestAndLastMill: Imbriquer patron >= 9 200 bp + Projection DEL a la craie\n+ Usinage CNC 3 axes de forme orthopedique en erable/charme (Alpha/Eta)
        GarmentAndBootCraft: Coudre vetement sur mesure / piquer botte Goodyear-welt\n(85 % vestiaire essentiel / 15 % reserve creative montage)
        PurgeR0Lineage: Remise physique -> Executer OP_PURGE_R0_LINEAGE en < 50 ms\nEffacer tout tampon RAM et detacher l'article en propriete privee R0
        SashikoAndCobblerLoop: Ravaudage visible Sashiko et ressemelage 30 min (< 1 500 bp exergie)\nChiffons fin de vie -> Papier archive 300 ans Iota et mycelium Xi
        VolatileRamFitting --> PatternNestAndLastMill
        PatternNestAndLastMill --> GarmentAndBootCraft
        GarmentAndBootCraft --> PurgeR0Lineage
        PurgeR0Lineage --> SashikoAndCobblerLoop
    }
```

---

## 2. Cascade d'adaptation BPMN de Couche 4 à trois niveaux (vérifiée sur 10 000 ticks dans Oasis)

Lorsque des contraintes de ressources ou des variations physiques surviennent dans `NuFiberShedTanneryAndLoomNode` ou `NuEphemeralRamAtelierAndCobblerNode`, `col-curationd` applique la **Cascade d'adaptation BPMN de Couche 4 à 3 niveaux** :

| Niveau de cascade | Condition de déclenchement dans le Scénario Nu | Comportement d'adaptation déterministe en Couche 4 |
| :--- | :--- | :--- |
| **Niveau 1 : Mise à l'échelle SI automatique des paramètres** | La largeur d'un rouleau tissé à la navette varie (`1 180 mm` contre `1 450 mm`), ou l'épaisseur du croupon tanné à la pruche varie de `+/- 400 um`. | Relance automatiquement le solveur d'imbrication polygonale 2D en `ramfs` pour maintenir `patternNestingEfficiencyMinBp >= 9200` et recalibre la projection DEL au plafond (`mm/px`) ainsi que la tension du fil sans intervention manuelle. |
| **Niveau 2 : Substitution gouvernée de macro-sous-processus** | Le stock saisonnier de toile de lin vient à manquer, ou un bac de fermoirs/boutons de laiton est épuisé. | Substitue un macro-sous-processus BPMN pré-ratifié : bascule la nomenclature du patron vers du sergé de chanvre/lin-coton recyclé (`storageVolumeCm3`, `transportMassMg`) et remplace les fermoirs par des boutons tournés en bois dur (`Scénario Êta`/`Alpha`) ou des boucles coulées en bronze-silicium (`Scénario Thêta`). |
| **Niveau 3 : Blocage dur constitutionnel de contrainte réelle** | Tentative d'écrire sur disque non volatile des mesures corporelles $R_0$ (`ERR_R0_BODY_METRIC_PERSISTENCE_FORBIDDEN`), d'enregistrer un lien numérique entre un vêtement ou style et son porteur (`ERR_WEARER_WARDROBE_ATTRIBUTION_BANNED`), de créer un classement d'influenceurs ou norme corporelle (`ERR_FASHION_ELITE_OR_BEAUTY_STANDARD_VETO`), d'insérer une puce RFID dans un habit personnel $R_0$, ou d'utiliser des `PFAS`/`Cr(VI)` (`ERR_TOXIC_TEXTILE_TREATMENT_VETO`). | **Blocage matériel immédiat.** Le verrou d'écriture physique annule la transaction et déclenche `< 50 ms` `OP_PURGE_R0_LINEAGE` ; les classements parasociaux sont rejetés au portail `SHACL` ; les vannes de vidange de cuve demeurent fermées jusqu'à assainissement complet. |

---

## 3. Orchestrations BPMN des montages inter-scénarios

### 3.1 Montage 1 : `BioregionalFiberShedToPpeAndRagMontageV50` (Bassin des fibres, tannage zéro-PFAS, `ÉPI` `T3` et recyclage en papier chiffon)

```mermaid
flowchart TD
    EtaHarvest["Scenario Êta (eta_coppice) et Scenario Gamma\nFibres de lin, chanvre, ortie, pigments botaniques et tanins d'ecorce de pruche/chene"]
    ThetaLye["Scenario Thêta (theta_foundry) et Scenario Mu (mu_extraction)\nSoude de decreusage NaOH solaire + Fibres naturelles recuperees"]
    BetaFreight["Scenario Bêta (beta_transit)\nFret electrique dimensione selon storageVolumeCm3 et transportMassMg"]
    NuDomainA["Scenario Nu Domaine A (NuFiberShedTanneryAndLoomNode)\nTissage Jacquard + Teinture/tannage 0 mg PFAS et 0 mg Cr(VI) + Filtre microfibres 50 um"]
    PpeAndLinens["EPI certifies T3 double cle -> Theta/Alpha/Eta\nChamps steriles -> Khi | Couches coton bio lavables 71 C -> Delta"]
    EndOfLifeRags["Chiffons naturels fin de vie (storageVolumeCm3, transportMassMg)\n-> Scenario Iota (papier archive 300 ans) et Scenario Xi (isolant mycelium)"]

    EtaHarvest --> BetaFreight
    ThetaLye --> BetaFreight
    BetaFreight --> NuDomainA
    NuDomainA --> PpeAndLinens
    NuDomainA --> EndOfLifeRags
```

### 3.2 Montage 2 : `EphemeralRamAtelierAndSashikoLifecycleMontageV50` (Confection en RAM volatile, formes CNC, `OP_PURGE_R0_LINEAGE` et *Sashiko*)

```mermaid
flowchart TD
    LastAndBolts["Carrelets d'erable/charme Eta -> Usinage CNC 3 axes Alpha de formes orthopediques\n+ Rouleaux de tissu et cuir tanne a la pruche (storageVolumeCm3, transportMassMg)"]
    NuAtelier["Scenario Nu Domaine B (NuEphemeralRamAtelierAndCobblerNode)\nPrise de mesures en ramfs volatile + Imbrication >= 9 200 bp + Projection DEL a la craie"]
    PurgeHandoff["Effacement RAM materiel OP_PURGE_R0_LINEAGE en < 50 ms a la remise\n0 puce RFID | Souverainete privee R0 des vetements et bottes Goodyear-welt"]
    SashikoLoop["Scenario Lambda (lambda_cultural), Scenario Sigma (sigma_burnout) et Scenario Kappa\nCercles de ravaudage visible Sashiko et ressemelage 30 min (< 1 500 bp exergie)"]

    LastAndBolts --> NuAtelier --> PurgeHandoff --> SashikoLoop
```

### 3.3 Montage 3 : `HumaneSilvopastureNoseToTailAndEthicalLeatherMontageV50` (`NuEthicalLeatherAndBioParityProcess` — Cuir éthique de sous-produits et peaux de poisson + Parité bio-cuirs végétaux/mycéliens sans plastique)

Flux BPMN 2.0 exécutable validant la règle constitutionnelle en 4 paliers zéro-abattage-pour-le-cuir (`slaughterSolelyForHideBanned == true`, `companionAnimalFoodOrHideUseBanned == true`), exécutant en parallèle le tannage végétal aux écorces de pruche/chêne/épinette et les pistes de bio-cuirs sans plastique (mycélium, marc de pomme, liège, lin/chanvre — `plantAndMycelialLeatherParityGuaranteed == true`, `dietaryPluralismSeparateTrackVerified == true`), et acheminant zéro déchet colle de peau, suif et os/corne (`fifthQuarterZeroWasteRoutedVerified == true`) :

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  id="Defs_NuEthicalLeatherAndBioParityV50"
                  targetNamespace="https://w3id.org/collective/v1/nu">

  <bpmn:process id="NuEthicalLeatherAndBioParityProcess"
                name="Cuir ethique de sous-produits et peaux de poisson + Parite bio-cuirs vegetaux et myceliens sans plastique"
                isExecutable="true"
                col:zeroFloatVerified="true">

    <bpmn:startEvent id="Start_EthicalLeatherIntake" name="Recevoir EthicalByproductAndBioLeatherSourcingIntent (slaughterSolelyForHideBanned == true, companionAnimalFoodOrHideUseBanned == true)" />

    <bpmn:serviceTask id="Task_AuditProvenanceAndCompanionWall" name="Verifier provenance en 4 paliers (Sous-produits paturage Quebec/Gamma et peaux de poisson, Prelevement encadre cervides/javali Eta, Cuir recupere Mu, ou Sauvetage producteur) et Mur animaux de compagnie"
                      col:daemon="col-commonsd" />
    <bpmn:sequenceFlow id="Flow_NL01" sourceRef="Start_EthicalLeatherIntake" targetRef="Task_AuditProvenanceAndCompanionWall" />

    <bpmn:parallelGateway id="Gateway_ForkPluralisticLeatherTracks" name="Bifurquer piste tannerie ethique de sous-produits/peaux de poisson et piste parite bio-cuirs vegetaux/myceliens sans plastique" />
    <bpmn:sequenceFlow id="Flow_NL02" sourceRef="Task_AuditProvenanceAndCompanionWall" targetRef="Gateway_ForkPluralisticLeatherTracks" />

    <bpmn:serviceTask id="Task_VegBarkAndFatLiquorTanning" name="Piste A (Sous-produits porc/boeuf/cervide du Quebec et peaux d'esturgeon/saumon/pirarucu/tambaqui/tilapia) : Tanner strictement aux tanins d'ecorce de pruche, chene et epinette Eta ou graisse/fumee (Cr(VI) == 0 mg, PFAS == 0 mg)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_NL02_A" sourceRef="Gateway_ForkPluralisticLeatherTracks" targetRef="Task_VegBarkAndFatLiquorTanning" />

    <bpmn:serviceTask id="Task_PlantMycelialBioLeatherParity" name="Piste B (Parite vegane/vegetarienne/jaine) : Former nattes de mycelium, bio-cuir de marc de pomme, feuilles de liege et toiles cirees chanvre/lin sans plastique (0 PU/PVC)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_NL02_B" sourceRef="Gateway_ForkPluralisticLeatherTracks" targetRef="Task_PlantMycelialBioLeatherParity" />

    <bpmn:serviceTask id="Task_RouteFifthQuarterZeroWaste" name="Acheminer cascade du cinquieme quartier : Retailles de peau -&gt; Colle de peau Lambda/Alpha, Suif -&gt; Graisse a bottes/Savon Chi-Mu, Os/Corne -&gt; Boutons et sillets Alpha/Nu/Lambda"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_NL02_C" sourceRef="Gateway_ForkPluralisticLeatherTracks" targetRef="Task_RouteFifthQuarterZeroWaste" />

    <bpmn:parallelGateway id="Gateway_JoinLeatherParityTracks" name="Converger peaux de sous-produits tannees, feuilles bio-cuir paritaires et sorties cinquieme quartier" />
    <bpmn:sequenceFlow id="Flow_NL03_A" sourceRef="Task_VegBarkAndFatLiquorTanning" targetRef="Gateway_JoinLeatherParityTracks" />
    <bpmn:sequenceFlow id="Flow_NL03_B" sourceRef="Task_PlantMycelialBioLeatherParity" targetRef="Gateway_JoinLeatherParityTracks" />
    <bpmn:sequenceFlow id="Flow_NL03_C" sourceRef="Task_RouteFifthQuarterZeroWaste" targetRef="Gateway_JoinLeatherParityTracks" />

    <bpmn:serviceTask id="Task_VerifyZeroCrPfasAndSeparateAtelierTrack" name="Temoin C1 : Verifier Cr(VI) == 0 mg, PFAS == 0 mg, pistes opt-in separees dans La Lentille de l'Atelier et pH d'effluent phytoremedie [6800, 7200] mpH"
                      col:daemon="col-telemetryd" />
    <bpmn:sequenceFlow id="Flow_NL04" sourceRef="Gateway_JoinLeatherParityTracks" targetRef="Task_VerifyZeroCrPfasAndSeparateAtelierTrack" />

    <bpmn:endEvent id="End_EthicalLeatherAndBioParityReady" name="Stocks de cuir ethique de sous-produits et bio-cuir sans plastique prets pour bottes ressemelables et EPI T3 (storageVolumeCm3 == 148000, transportMassMg == 42500000)" />
    <bpmn:sequenceFlow id="Flow_NL05" sourceRef="Task_VerifyZeroCrPfasAndSeparateAtelierTrack" targetRef="End_EthicalLeatherAndBioParityReady" />
  </bpmn:process>
</bpmn:definitions>
```

---

## 4. Flux BPMN du cycle de vie autopoïétique du nœud (`NodeGenesisIntent` $\to$ `NodeEvolutionIntent` $\to$ `NodeDecommissionIntent`)

```mermaid
flowchart LR
    G["NodeGenesisIntent\nVoie A : LOCAL_MESH_SEED (Trois Bibliotheques Souveraines)\nVoie B : LEGACY_BEACON_BOOTSTRAP (Cooperative couture/cordonnerie HTML5 -> Boitier DIN)\n+ Sanctuaire Voie 4 R0_GUEST vestiaire hiver, bottes et reparation des le tick 0"]
    E["NodeEvolutionIntent\nEchelle (Delta N_s, Delta N_p) + Aptitude 5 piliers F_node dans [0, 10 000 bp]\n+ Stade I -> II -> III Liberation Zero-Stat (Canari Oasis 10 000 ticks)"]
    D["NodeDecommissionIntent (Terminaison propre en 6 portes)\n1. Audit ramfs 0 octet et retour articles | 2. Phytoremediation cuves\n3. Don sans perte rouleaux/cuirs | 4. Patrons/BBS+ | 5. L3=0 et bail | 6. KMS < 100 ms"]
    G --> E --> D
```


---

## 5. Flux Exécutable BPMN 2.0 XML `v3.5` : Bassin de Fibres Zéro-PFAS, Parité Cuir Éthique et Purge RAM `< 50 ms` (`NuFiberShedRamPurgeAndEthicalLeatherProcess`)

Compile `FiberShedVatAndBioLeatherAuditIntent` et `EphemeralRamPatternPurgeAndAdaptiveCraftIntent` (`FiberShedTanneryAndVatPurityLedgerV50`, `EphemeralRamAtelierAndSashikoLedgerV50`, `nu:FiberShedPrivacyAndTanneryShape`) — verrouillant `0 mg PFAS/Cr(VI)`, la parité bio-cuir en voie séparée, l'imbrication `>= 9 200 bp`, l'effacement `OP_PURGE_R0_LINEAGE` en `<= 50 ms` et la réparation *Sashiko* / Goodyear `< 1 500 bp`.

```mermaid
flowchart TD
    A["Intention Atelier, Cuve ou Raccommodage Recue"] --> B{"Porte SHACL Purete &amp; Ethique\npfas == 0 mg, Cr(VI) == 0 mg\nslaughterSolelyForHideBanned == true"}
    B -- "Toxique / Non Ethique" --> C["Bloquer Rejet Cuve ou Entree Peau\n(ERR_TOXIC_TEXTILE_TREATMENT_VETO)"]
    B -- "Propre" --> D{"Piece Personnelle R0 vs Sashiko/Ressemelage/EPI?"}
    D -- "Piece Personnelle R0" --> E["Charger Voie Separee (Bio-Cuir / Sous-Produit) en ramfs\nProjeter Patron DEL (>= 9 200 bp) &amp; Couper"]
    D -- "Sashiko / Ressemelage / EPI T3" --> F["Executer Sashiko/Ressemelage <= 1 500 bp\nOU Validation Double Cle EPI T3"]
    E --> G["Executer OP_PURGE_R0_LINEAGE en <= 50 ms (0 Disque, 0 RFID R0)\nRemettre Piece Sans Puce en Propriete Privee R0"]
```

```xml
<bpmn:process id="NuFiberShedRamPurgeAndEthicalLeatherProcess"
              xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
              xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
              isExecutable="true"
              col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_NuVatOrAtelier" name="Recevoir FiberShedVatAndBioLeatherAuditIntent ou EphemeralRamPatternPurgeAndAdaptiveCraftIntent"/>
  <bpmn:serviceTask id="Task_ValidateNuShaclAndEthics" name="Valider nu:FiberShedPrivacyAndTanneryShape: pfasConcentrationMaxMg == 0, hexavalentChromiumMaxMg == 0, slaughterSolelyForHideBanned == true &amp; plantAndMycelialLeatherParityGuaranteed == true"/>
  <bpmn:exclusiveGateway id="Gw_CraftOrRepair" name="Aiguiller Confection Personnelle R0 vs Sashiko/Ressemelage/EPI?"/>
  <bpmn:serviceTask id="Task_VolatileRamNestAndCut" name="Confiner Mesures en ramfs (diskPersistencePermitted == false), Projeter Patron DEL (&gt;= 9 200 bp) sur Voie Vegetale ou Sous-Produit Choisie"/>
  <bpmn:serviceTask id="Task_SashikoOrPpeVerify" name="Executer Sashiko/Ressemelage &lt;= 1 500 bp, Capter &gt;= 9 800 bp Microfibres 50um OU Certifier EPI T3 Double Cle"/>
  <bpmn:serviceTask id="Task_PurgeRamAndHandoffR0" name="Executer OP_PURGE_R0_LINEAGE en &lt;= 50 ms (r0PersonalRfIdCount == 0), Neutraliser Cuve a [6 800, 7 200] mpH &amp; Remettre en R0 Prive"/>
  <bpmn:endEvent id="End_NuAtelierSettled" name="Vetement/Botte Zero-PFAS Livre Avec Zero Biometrie Conservee"/>
  <bpmn:sequenceFlow id="Flow_N1" sourceRef="Start_NuVatOrAtelier" targetRef="Task_ValidateNuShaclAndEthics"/>
  <bpmn:sequenceFlow id="Flow_N2" sourceRef="Task_ValidateNuShaclAndEthics" targetRef="Gw_CraftOrRepair"/>
  <bpmn:sequenceFlow id="Flow_N3_Craft" sourceRef="Gw_CraftOrRepair" targetRef="Task_VolatileRamNestAndCut"/>
  <bpmn:sequenceFlow id="Flow_N4_Mend" sourceRef="Gw_CraftOrRepair" targetRef="Task_SashikoOrPpeVerify"/>
  <bpmn:sequenceFlow id="Flow_N5_Purge" sourceRef="Task_VolatileRamNestAndCut" targetRef="Task_PurgeRamAndHandoffR0"/>
  <bpmn:sequenceFlow id="Flow_N6_EndA" sourceRef="Task_PurgeRamAndHandoffR0" targetRef="End_NuAtelierSettled"/>
  <bpmn:sequenceFlow id="Flow_N7_EndB" sourceRef="Task_SashikoOrPpeVerify" targetRef="End_NuAtelierSettled"/>
</bpmn:process>
```
