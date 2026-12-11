# Module 05 : Flux de travail BPMN 2.0 exécutables, cascade L4 à 3 niveaux et montages inter-scénarios — Scénario Thêta (`SCN-THETA-FOUNDRY`)

* **Scénario :** Scénario Thêta — Fonderie secondaire, métallurgie de ferraille par `XRF` et fusion solaire en creuset (`SCN-THETA-FOUNDRY`)
* **Index détaillé principal :** [./README.md](./README.md)
* **Miroir anglais (`EN-US`) :** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)
* **Miroir brésilien (`PT-BR`) :** [../../bra/detailed/05_bpmn_workflows.md](../../bra/detailed/05_bpmn_workflows.md)

---

## 1. Flux opérationnel des Domaines A et B et machine à états de coulée bimanuelle `<= 250 ms`

Le diagramme ci-dessous spécifie l'exécution couplée du **Domaine A (`ThetaSecondaryFoundryAndCrucibleNode`)** et du **Domaine B (`ThetaGlassCeramicsAndChlorAlkaliNode`)**, imposant la préemption par réemploi Niveau 1 avant fusion, le regroupement en creuset solaire `>= 8 500 bp` et le verrouillage bimanuel à deux personnes en `<= 250 ms` :

```mermaid
stateDiagram-v2
    [*] --> Tier1ReusePreemptionCheck
    state "Domaine A : ThetaSecondaryFoundryAndCrucibleNode" as DomainA {
        Tier1ReusePreemptionCheck: Interroger inventaire reemploi Scenario Mu (Tier1RepurposeMatchIntent)\n(Chercher correspondance dimensionnelle directe < 5 % exergie refonte)
        DirectColdReuse: Reussite cache Niveau 1 ! Acheminer poutre/arbre intact vers Alpha/Xi\n(storageVolumeCm3, transportMassMg -- Annuler chauffe four)
        SolarCrucibleBatchGate: Echec cache Niveau 1 (tier1CacheMissProof signe)\nAttendre remplissage creuset >= 8 500 bp ET surplus solaire/hydrique >= 8 500 bp
        InductionMeltAndXrfAssay: Alimenter creuset induction (900 000..1 900 000 mK)\n+ Vitrification fermee TAINTED_HEAVY_METAL_ASH du Scenario Mu\nVerifier stoechiometrie XRF/OES (Pb/Cd/Bi <= 50 bp)
        TwoPersonDeadManGate: 2x Gardiens Kappa T3_Foundry aux declencheurs espaces de 2,5 m\nCoincidence <= 250 ms ET depression laveur <= -150 Pa ?
        PourAndHeatCascade: Actionner basculement -> Estamper pedigree lingot/bati\nExporter chaleur chemise refroidissement (mW) vers sechoirs Eta et chauffage Beta/Zeta
        Tier1ReusePreemptionCheck --> DirectColdReuse: Correspondance trouvee
        Tier1ReusePreemptionCheck --> SolarCrucibleBatchGate: Aucun stock intact
        SolarCrucibleBatchGate --> InductionMeltAndXrfAssay: Seuils >= 8 500 bp atteints
        InductionMeltAndXrfAssay --> TwoPersonDeadManGate
        TwoPersonDeadManGate --> InductionMeltAndXrfAssay: Synchro > 250 ms ou Laveur > -150 Pa (Verrouille)
        TwoPersonDeadManGate --> PourAndHeatCascade: Synchro <= 250 ms et Laveur vert
    }

    state "Domaine B : ThetaGlassCeramicsAndChlorAlkaliNode" as DomainB {
        CulletAndBrineIntake: Receptionner calcin trie, argile et saumure/calcaire du Scenario Mu\n(Calculer storageVolumeCm3 et transportMassMg)
        GlassAndRefractoryKiln: Four verrier silicaté/borosilicaté sur surplus (1 523 150 mK)\n+ Cuisson briques refractaires haute alumine pour cornues TLUD Mu
        ChlorAlkaliElectrolysis: Electrolyse saumure membrane fermee et calcination chaux solaire\n(Synthetiser soude NaOH, NaOCl, chaux Ca(OH)2 et H2/O2 verts)
        DispatchGlassAndReagents: Lecture deterministe -> Expedier vers Gamma, Zeta, Xi, Nu, Mu et Khi
        CulletAndBrineIntake --> GlassAndRefractoryKiln
        CulletAndBrineIntake --> ChlorAlkaliElectrolysis
        GlassAndRefractoryKiln --> DispatchGlassAndReagents
        ChlorAlkaliElectrolysis --> DispatchGlassAndReagents
    }
```

---

## 2. Cascade d'adaptation BPMN de Couche 4 à trois niveaux (vérifiée sur 10 000 ticks dans Oasis)

Lorsque des contraintes de ressources ou des anomalies physiques surviennent en cours d'exécution dans `ThetaSecondaryFoundryAndCrucibleNode` ou `ThetaGlassCeramicsAndChlorAlkaliNode`, `col-curationd` applique la **Cascade d'adaptation BPMN de Couche 4 à 3 niveaux** :

| Niveau de cascade | Condition de déclenchement dans le Scénario Thêta | Comportement d'adaptation déterministe en Couche 4 |
| :--- | :--- | :--- |
| **Niveau 1 : Mise à l'échelle SI automatique des paramètres** | Un passage nuageux hivernal réduit de `15 %` le surplus du microréseau durant un maintien thermique en creuset à induction ou une électrolyse chlore-alcali. | Module automatiquement la fréquence et le rapport cyclique IGBT (`mW`) afin de maintenir l'équilibre thermique sans appeler de puissance en pointe sur le réseau d'Hydro-Québec, et ajuste la densité de courant d'électrolyse à membrane (`mA/cm2`) proportionnellement au surplus instantané. |
| **Niveau 2 : Substitution gouvernée de macro-sous-processus** | Un essai `XRF`/`OES` pré-coulée détecte un taux élevé de cuivre/étain résiduel dans une charge de ferraille d'acier (`> 50 bp`), ou le garnissage réfractaire du creuset principal atteint sa limite d'usure. | Substitue un macro-sous-processus BPMN pré-ratifié : (a) reclasse ou dilue la charge avec du fer pur électrorécupéré / stock d'ajustement, ou redirige la coulée vers une nuance d'alliage où cet élément est souhaité ; (b) transfère le lot planifié (`storageVolumeCm3`, `transportMassMg`) vers le creuset rotatif secondaire tout en mettant en file la réfection du réfractaire. |
| **Niveau 3 : Blocage dur constitutionnel de contrainte réelle** | Tentative de coulée de métal liquide avec $N_s < 2$ (`ERR_SOLO_POUR_PROHIBITED`), écart bimanuel `> 250 ms` (`ERR_TWO_PERSON_SYNC_TIMEOUT`), dépression du dépoussiéreur `> -150 Pa`, ou fusion sans `tier1CacheMissProof`. | **Blocage matériel immédiat.** Les vannes hydrauliques de basculement et les contacteurs IGBT restent verrouillés physiquement ; exige l'acquittement explicite du défaut (`CSA Z460`) et la double signature de lecture de confirmation déterministe. |

---

## 3. Orchestrations BPMN des montages inter-scénarios

### 3.1 Montage 1 : `SecondaryFoundryAndSolarCrucibleMontageV50` (Préemption Niveau 1, coulée en creuset solaire et bâtis de machines Stade III)

```mermaid
flowchart TD
    AlphaRequest["Requete metal structurel ou bati de machine (Scenario Alpha / Scenario Xi)"]
    MuTier1Check["Scenario Mu (mu_extraction) Verification reemploi Niveau 1 (Tier1RepurposeMatchIntent)\ntier1CacheMissProof signe + Ferraille triee et TAINTED_HEAVY_METAL_ASH"]
    BetaFreight["Scenario Bêta (beta_transit)\nFret electrique hivernal (storageVolumeCm3, transportMassMg) + Signal surplus (>= 8 500 bp)"]
    ThetaCrucible["Scenario Thêta Domaine A (ThetaSecondaryFoundryAndCrucibleNode)\nRemplissage >= 8 500 bp + Analyse XRF/OES + Coulee 2 personnes <= 250 ms + Vitrification"]
    EtaHeatCascade["Scenario Êta (eta_coppice) et Scenario Bêta / Zêta\nChaleur residuelle chemises de refroidissement -> Sechoirs a bois et reseau hydronique antigel"]
    AlphaStageIII["Scenario Alpha (alpha_fabrication) et Scenario Xi (xi_architecture)\nBatis de machines Stade III estampes et alliages structurels (storageVolumeCm3, transportMassMg)"]

    AlphaRequest --> MuTier1Check --> BetaFreight --> ThetaCrucible
    ThetaCrucible --> EtaHeatCascade
    ThetaCrucible --> AlphaStageIII
```

### 3.2 Montage 2 : `SilicateGlassAndChlorAlkaliCascadeMontageV50` (Calcin de verre, réfractaires et réactifs chlore-alcali)

```mermaid
flowchart TD
    MuFeedstock["Scenario Mu (mu_extraction) Calcin de verre trie, argile et saumure/calcaire/cendre\nTransport via Scenario Bêta (storageVolumeCm3, transportMassMg)"]
    ThetaDomainB["Scenario Thêta Domaine B (ThetaGlassCeramicsAndChlorAlkaliNode)\nFours verriers silicaté/borosilicaté + Fours refractaires + Cellules chlore-alcali"]
    GammaJars["Scenario Gamma (gamma_kitchen)\nBocaux a conserve normalises pour autoclave et soude de qualite alimentaire"]
    NuSoaps["Scenario Nu (nu_fashion) et Scenario Zêta (zeta_lodging)\nSoude NaOH pour savonnerie/laine, vitrage isolant grand froid et reactifs sanitaires"]
    XiLime["Scenario Xi (xi_architecture) et Scenario Mu\nChaux eteinte respirante Ca(OH)2 pour pierre grise/chanvre-chaux et briques TLUD"]
    ChiLabware["Scenario Khi (chi_health) et Scenario Iota (iota_epistemic)\nVerrerie de laboratoire borosilicatée 3,3 et reactifs analytiques purs"]

    MuFeedstock --> ThetaDomainB
    ThetaDomainB --> GammaJars
    ThetaDomainB --> NuSoaps
    ThetaDomainB --> XiLime
    ThetaDomainB --> ChiLabware
```

---

## 4. Flux BPMN du cycle de vie autopoïétique du nœud (`NodeGenesisIntent` $\to$ `NodeEvolutionIntent` $\to$ `NodeDecommissionIntent`)

```mermaid
flowchart LR
    G["NodeGenesisIntent\nVoie A : LOCAL_MESH_SEED (Trois Bibliotheques Souveraines)\nVoie B : LEGACY_BEACON_BOOTSTRAP (Fonderie cooperative HTML5 -> Boitier DIN)\n+ Sanctuaire Voie 4 R0_GUEST essai XRF et echange bocaux des le tick 0"]
    E["NodeEvolutionIntent\nEchelle (Delta N_s >= 2, Delta N_p) + Aptitude 5 piliers F_node dans [0, 10 000 bp]\n+ Stade I -> II -> III Liberation Zero-Stat (Canari Oasis 10 000 ticks)"]
    D["NodeDecommissionIntent (Terminaison propre en 6 portes)\n1. Refroidissement, vitrification et neutralisation | 2. Transfert physique sans perte\n3. Pedagogrees XRF et BBS+ | 4. L3 BCC = 0 | 5. Bail libere | 6. Zeroisation KMS < 100 ms"]
    G --> E --> D
```


---

## 5. Flux Exécutable BPMN 2.0 XML `v3.5` : Verrouillage de Creuset Solaire, Essai `XRF` et Cascade Thermique (`ThetaSolarCrucibleSafetyAndHeatCascadeProcess`)

Compile `SolarCrucibleBatchAndXrfGateIntent` et `FoundryHazardContainmentAndHeatCascadeIntent` (`CrucibleChargeAndXrfAssayLedgerV50`, `StageIMicroFoundryAndKilnEnclaveSpecV50`, `theta:FoundryMeltSafetyAndExergyShape`) — imposant la préemption Niveau 1 (`Scénario Mu`), le remplissage et surplus solaire `>= 8 500 bp`, le pré-séchage `>= 423 000 mK`, l'essai `XRF` zéro cadmium, la dépression `<= -150 Pa`, la commande bimanuelle `<= 250 ms` et la cascade thermique `>= 6 000 bp` vers `Eta` et `Beta`.

```mermaid
flowchart TD
    A["Demande Fonderie / Verre Recue (SolarCrucibleBatchAndXrfGateIntent)"] --> B{"Preuve Niveau 1 Mu\nET Remplissage >= 8 500 bp ET Solaire >= 8 500 bp?"}
    B -- "Non" --> C["Diriger vers Reemploi Niveau 1 ou Attendre Pointe Solaire\n(ERR_UNBATCHED_OR_OFFPEAK_MELT_VETO)"]
    B -- "Oui" --> D{"Pre-Seche >= 423 000 mK ET XRF Propre (Cd == 0)\nET Laveur <= -150 Pa?"}
    D -- "Echec / Danger" --> E["Couper Induction &amp; Activer Confinement\n(Fosse Sable Sec / Vitrification Fermee)"]
    D -- "Valide" --> F["Activer Induction &amp; Armer Commande Bimanuelle 2,5 m\n(N_s >= 2, twoPersonCoincidenceMaxMs <= 250)"]
    F --> G["Couler Creuset, Estamper Pedigree XRF &amp; Exporter >= 6 000 bp Chaleur\n(vers Sechoirs Eta / Chauffage Beta)"]
    G --> H["Imposer Pause Thermique et Hydratation Sigma"]
```

```xml
<bpmn:process id="ThetaSolarCrucibleSafetyAndHeatCascadeProcess"
              xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
              xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
              isExecutable="true"
              col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_ThetaMeltOrContainment" name="Recevoir SolarCrucibleBatchAndXrfGateIntent ou FoundryHazardContainmentAndHeatCascadeIntent"/>
  <bpmn:serviceTask id="Task_ValidateTier1AndSolarBatch" name="Valider theta:FoundryMeltSafetyAndExergyShape: tier1CacheMissProofVerified == true, crucibleFillEfficiencyBp &gt;= 8500 &amp; solarSurplusMinBp &gt;= 8500"/>
  <bpmn:exclusiveGateway id="Gw_SafetyAndXrfGate" name="Pre-Seche &gt;= 423 000 mK, XRF Cd == 0 &amp; Laveur &lt;= -150 Pa?"/>
  <bpmn:serviceTask id="Task_HazardContainmentAndVitrify" name="Couper Induction, Maintenir Fosse de Sable Refractaire Sec, Diriger Charge Contaminee vers Vitrification Fermee (vitrifiedSlagLeachateZeroVerified == true)"/>
  <bpmn:serviceTask id="Task_TwoPersonDeadManPour" name="Verifier noSoloMoltenPourEnforced == true &amp; twoPersonCoincidenceMaxMs &lt;= 250 (2x Kappa T3_Foundry), Executer Coulee &amp; Estamper Pedigree XRF"/>
  <bpmn:serviceTask id="Task_HeatCascadeAndSigmaCooldown" name="Exporter &gt;= 6 000 bp de Chaleur Fatale vers Eta/Beta &amp; Declencher Pause Thermique Obligatoire Sigma"/>
  <bpmn:endEvent id="End_FoundryBatchCompleted" name="Alliage/Verre Certifie Livre &amp; Equipe Refroidie en Securite"/>
  <bpmn:sequenceFlow id="Flow_T1" sourceRef="Start_ThetaMeltOrContainment" targetRef="Task_ValidateTier1AndSolarBatch"/>
  <bpmn:sequenceFlow id="Flow_T2" sourceRef="Task_ValidateTier1AndSolarBatch" targetRef="Gw_SafetyAndXrfGate"/>
  <bpmn:sequenceFlow id="Flow_T3_Haz" sourceRef="Gw_SafetyAndXrfGate" targetRef="Task_HazardContainmentAndVitrify"/>
  <bpmn:sequenceFlow id="Flow_T4_Pour" sourceRef="Gw_SafetyAndXrfGate" targetRef="Task_TwoPersonDeadManPour"/>
  <bpmn:sequenceFlow id="Flow_T5_EndA" sourceRef="Task_HazardContainmentAndVitrify" targetRef="End_FoundryBatchCompleted"/>
  <bpmn:sequenceFlow id="Flow_T6_Casc" sourceRef="Task_TwoPersonDeadManPour" targetRef="Task_HeatCascadeAndSigmaCooldown"/>
  <bpmn:sequenceFlow id="Flow_T7_EndB" sourceRef="Task_HeatCascadeAndSigmaCooldown" targetRef="End_FoundryBatchCompleted"/>
</bpmn:process>
```
