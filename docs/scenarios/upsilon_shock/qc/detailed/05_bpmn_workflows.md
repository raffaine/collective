# Module 05 : Flux BPMN 2.0 exécutables, îlotage *Black-Start* `< 16 ms`, Refuge de Foyer Ouvert et montages inter-scénarios — Scénario Upsilon (`SCN-UPSILON-SHOCK`)

* **Scénario :** Scénario Upsilon — Amortissement des chocs écologiques, micro-réseaux *Black-Start* et Refuge de Foyer Ouvert (`SCN-UPSILON-SHOCK`)
* **Index détaillé maître :** [./README.md](./README.md)
* **Version anglaise :** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)
* **Édition brésilienne (`PT-BR`) :** [../../bra/detailed/05_bpmn_workflows.md](../../bra/detailed/05_bpmn_workflows.md)

---

## 1. Machine à états des Domaines A et B, îlotage `< 16 ms`, délestage 5 niveaux et extinction 72 heures

Le diagramme ci-dessous précise l'exécution couplée du **Domaine A (`UpsilonSub16msBlackStartAndWatershedSpongeNode`)** et du **Domaine B (`UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode`)**, assurant l'îlotage statique `< 16 ms`, le délestage déterministe à 5 niveaux, l'hospitalité gratuite sans pièce ID du Refuge de Foyer Ouvert, les rondes aînés/nourrissons `< 30 min` et l'extinction monotone de `259 200 s` (72 h) :

```mermaid
stateDiagram-v2
    [*] --> DetectGridOrClimateShock
    state "Domaine A : UpsilonSub16msBlackStartAndWatershedSpongeNode" as DomainA {
        DetectGridOrClimateShock: Defaut frequence reseau C2 OU Verglas / Crue / Fumee feux boreaux\nDeclencher disjoncteur IEEE 1547 / CSA C22.2 en <= 16 ms (islandingBreakerTripMaxMs <= 16)
        FiveTierLoadShedding: Delester Niveaux 3..5 (Fours Theta, CNC Alpha, grappes Zero)\nVerrouiller Niveau 1 (Chaine froid Chi 2..4 C, air HEPA, eau) & Niveau 2 (Soupe Gamma, Phi/Delta)\nVerifier autonomie >= 259 200 s (72 h) & debit eco >= 8 000 bp (Sodium-ion -20 C)
        ZeroMwEInkAndLoRaMesh: Activer consoles E-Ink bistables 0 mW & pagers LoRa Reticulum 915 MHz 14 jours
        DetectGridOrClimateShock --> FiveTierLoadShedding
        FiveTierLoadShedding --> ZeroMwEInkAndLoRaMesh
    }

    state "Domaine B : UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode" as DomainB {
        OpenHearthNeighborRefuge: Ouvrir salle HEPA chauffee, soupe pois Gamma & premiers soins Chi aux voisins\n(openHearthNeighborRefugeFeeUj == 0 ; Zero ID ; logements prives R0 verrouilles)
        ElderAndInfantWelfareChecks: Depecher gardiens visiter aines Scenario Phi & nourrissons Scenario Delta\nen <= 1 800 s (30 minutes)
        Hard72hSunsetAndJubilee: Horloge monotone impose extinction <= 259 200 s (72 h) (martialLawCivicSuspensionBanned == true)\nRatifier ShockVerifiedJubileeRatification (Effacer deficit BCC soeur a 0 uJ)
        OpenHearthNeighborRefuge --> ElderAndInfantWelfareChecks
        ElderAndInfantWelfareChecks --> Hard72hSunsetAndJubilee
    }
```

---

## 2. Cascade d'adaptation BPMN Couche 4 à trois niveaux (vérifiée sur `10 000` ticks `Oasis`)

Lors de chocs multi-jours composés ou d'épuisement de batterie dans `UpsilonSub16msBlackStartAndWatershedSpongeNode` ou `UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode`, `col-curationd` applique la **Cascade d'adaptation BPMN Couche 4 à 3 niveaux** :

| Niveau de cascade | Condition déclenchante dans le Scénario Upsilon | Comportement d'adaptation déterministe en Couche 4 |
| :--- | :--- | :--- |
| **Niveau 1 : Mise à l'échelle SI automatique** | Les PM2,5 extérieures de fumée boréale dépassent `250 ug/m3` ou l'état de charge `SoC_bp` chute sous `4 500 bp` ($45\,\%$) au jour 3 d'un grand verglas à `-25 °C`. | Augmente automatiquement le différentiel de pression positive `MERV-16/HEPA` (`Pa`) pour garder les PM2,5 intérieures `< 10 ug/m3`, et module le chauffage de corridor Niveau 2 tout en maintenant à $100\,\%$ les enceintes cliniques `Scénario Chi` `[275 150, 277 150] mK` et la protection hors gel. |
| **Niveau 2 : Substitution gouvernée de macro-sous-processus** | Un nœud sœur subit des dégâts avérés par verglas/crue/feu (`MicrogridIslandingAndLandscapeAttestation`), ou l'autonomie locale Niveau 1 approche `24 heures`. | Substitue un sous-processus BPMN ratifié : (a) ratifie `ShockVerifiedJubileeRatification` ramenant le déficit `BCC` du nœud atteint à `0 uJ` et mandate une corvée auto-dissolvante de reconstruction `Scénario Pi`/`Xi` (`storageVolumeCm3`, `transportMassMg`) ; (b) dépêche une remorque-batterie mobile V2G `Scénario Beta` depuis un nœud épargné. |
| **Niveau 3 : Blocage constitutionnel strict (contrainte dure)** | Tentative de prolonger des pouvoirs d'urgence au-delà de `259 200 s` (72 h) sans vote (`ERR_72H_EMERGENCY_SUNSET_EXPIRED`), de suspendre le plancher civique $B=1$ ou réquisitionner des logements $R_0$ (`ERR_MARTIAL_LAW_OR_R0_REQUISITION_BANNED`), de facturer le Refuge de Foyer Ouvert (`ERR_DISASTER_REFUGE_MONETIZATION_VETO`), d'employer des poisons anticoagulants ou pièges létaux (`ERR_LETHAL_WILDLIFE_POISON_OR_TRAP_VETO`), de couper les points d'eau fauniques (`ERR_WILDLIFE_OASIS_DEPRIVATION_BLOCKED`) ou d'abaisser le débit en rivière sous `8 000 bp` (`ERR_INSTREAM_ECO_FLOW_BREACH`). | **Blocage matériel immédiat.** L'horloge monotone rétablit les permissions du temps de paix à $t = 259\,200\,\mathrm{s}$, les portes du Refuge restent inconditionnellement gratuites (`0 uJ`), les intentions avec poison/piège sont rejetées et les pompes s'arrêtent pour protéger le bassin versant et la faune. |

---

## 3. Orchestrations BPMN de montages inter-scénarios

### 3.1 Montage 1 : `Sub16msBlackStartToOpenHearthNeighborRefugeMontageV50` (Îlotage `< 16 ms` et délestage 5 niveaux $\to$ Portail `Épsilon` + Soupe `Gamma` + Soins `Chi` $\to$ Rondes `< 30 min` `Phi`/`Delta`)

```mermaid
flowchart TD
    GridFault["Domaine A Upsilon (UpsilonSub16msBlackStartAndWatershedSpongeNode)\nOuvre disjoncteur en 11 ms (<= 16 ms) & execute delestage 5 niveaux\n(Preserve chaine froid Chi 2..4 C, air HEPA & marmites Gamma >= 72 h)"]
    OpenHearth["Domaine B Upsilon (UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode) + Portail Epsilon\nPasse le vestibule sur rue en Refuge de Foyer Ouvert sans ID (0 uJ / 0 CAD)\n+ Soupe pois chaude 200 L Gamma & premiers soins Chi (storageVolumeCm3, transportMassMg)"]
    WelfareChecks["Maille LoRa Reticulum 14 jours depeche les gardiens d'ilot\n100 % des aines Phi & nourrissons Delta visites physiquement en <= 1 800 s (30 min)"]
    HardwareSunset["Horloge materielle monotone impose extinction anti-autoritaire 259 200 s (72 h)\n(Plancher civique B = 1 intact ; logements prives R0 verrouilles)"]

    GridFault --> OpenHearth --> WelfareChecks --> HardwareSunset
```

### 3.2 Montage 2 : `WatershedSpongeToShockVerifiedCommonsJubileeMontageV50` (Biochar `Mu` + Rigoles `Eta` $\to$ Preuve choc C2 $\to$ Jubilé `BCC` à `0 uJ` $\to$ Corvée reconstruction `Pi`/`Xi`/`Beta`)

```mermaid
flowchart TD
    KeylineBuffer["Biochar Terra Preta Mu (mu_extraction) + Rigoles eponges Keyline Eta (eta_coppice)\n& coupe-feu feuillus hydratés amortissent crues tout en gardant >= 8 000 bp en riviere"]
    L2DamageProof["Telemetrie materielle C2 (MicrogridIslandingAndLandscapeAttestation)\nAtteste degats asymetriques verglas/crue au noeud soeur (did:col:eta:erabliere-estrie-node-04)"]
    CommonsJubilee["Domaine B Upsilon ratifie ShockVerifiedJubileeRatification\nEfface le deficit bilateral BCC du noeud atteint a 0 uJ"]
    RebuildSwarm["Scenario Pi (pi_guild) affrete corvee ephemere auto-dissolvante (autoDissolveOnCompletion: true)\navec charpente Kigumi Xi CSA O86 & remorques micro-reseau Beta (storageVolumeCm3, transportMassMg)"]

    KeylineBuffer --> L2DamageProof --> CommonsJubilee --> RebuildSwarm
```

---

## 4. Flux BPMN du cycle de vie autopoïétique du nœud (`NodeGenesisIntent` $\to$ `NodeEvolutionIntent` $\to$ `NodeDecommissionIntent`)

```mermaid
flowchart LR
    G["NodeGenesisIntent\nVoie A : LOCAL_MESH_SEED (Trois Bibliotheques Souveraines)\nVoie B : LEGACY_BEACON_BOOTSTRAP (Ruelle verte / securite civile citoyenne HTML5 -> Boitier DIN)\n+ Voie 4 R0_GUEST Refuge de Foyer Ouvert inconditionnel des tick 0"]
    E["NodeEvolutionIntent\nEchelle (Delta N_s, Delta N_p) + Aptitude 5 piliers F_node dans [0, 10 000 bp]\n+ Stade I -> II -> III Liberation Zero-Etat (Canari Oasis 10 000 ticks)"]
    D["NodeDecommissionIntent (Terminaison propre 6 portes)\n1. Relais refuge & rondes | 2. Zero pouvoir d'urgence residuel\n3. Dotation batteries/HEPA/vivres | 4. Bibliotheques & BBS+ | 5. C3=0 | 6. <100ms KMS"]
    G --> E --> D
```

---

## 5. Flux XML BPMN 2.0 exécutable du Montage 3 : ***Refuge*** — Entraide hors réseau, parité d'évacuation des animaux compagnons et coordination de terrain anti-rumeurs (`UpsilonRefugeGridDownMutualAidProcess`)

Compile `RefugeGridDownMutualAidIntent` (`RefugeGridDownMutualAidAndClimateShockMontageV50`, `LENS-UPSILON-REFUGE`, `/l6/upsilon/refuge`) à travers le **Scénario Upsilon**, le **Scénario Bêta**, le **Scénario Chi**, le **Scénario Gamma**, le **Scénario Zêta** et le **Scénario Psi** — résistant aux pannes hivernales `-25 °C` d'Hydro-Québec, au grand verglas (mémoire du **Grand Verglas de janvier 1998**), aux inondations printanières du Saint-Laurent / rivière des Prairies, aux fumées boréales et aux dômes de chaleur sans réseau cellulaire ni nuage et sous extinction matérielle monotone de 72 heures :

```xml
<bpmn:process id="UpsilonRefugeGridDownMutualAidProcess"
              xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
              xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
              isExecutable="true"
              col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_RefugeShockDetected" name="Panne Hydro-Quebec -25 C, grand verglas, crue Saint-Laurent/riviere des Prairies, fumee boreale ou dome de chaleur detecte (RefugeGridDownMutualAidIntent)"/>
  <bpmn:serviceTask id="Task_Sub16msIslandAndWakeRefuge" name="Upsilon Domaine A : Ouvrir disjoncteur d'ilotage CSA C22.2 / IEEE 1547 (&lt;= 16 ms), verrouiller Niveaux 1/2 et eveiller E-Ink 0 mW + LoRa Reticulum 915 MHz ISDE (zeroCloudOrCellularDependencyVerified == true)"/>
  <bpmn:parallelGateway id="Fork_GridDownMutualAid" name="Lancer tableau captif sur rue, ronde 30 min et entraide Foyer Ouvert"/>
  <bpmn:serviceTask id="Task_BetaStreetCaptiveBoardAndDtn" name="Beta et Upsilon : Diffuser tableau captif de refuge R0_GUEST sur rue (0 uJ) et activer relais DTN velo-cargo/embarcation (storageVolumeCm3, transportMassMg)"/>
  <bpmn:serviceTask id="Task_30MinMedicalElderAnimalSweep" name="Chi, Beta, Phi et Delta : Achever ronde &lt;= 1 800 s pour oxygene/chaine du froid insuline (275 150..277 150 mK), aines, nourrissons et parite d'evacuation animaux compagnons (SPCA de Montreal)"/>
  <bpmn:serviceTask id="Task_GammaSoupZetaRefugeAndPsiFacts" name="Gamma, Zeta et Psi : Servir soupe aux pois gratuite, ouvrir salles HEPA + lits Lanterne de Galerie volontaires, epingler faits signes anti-rumeurs et mener marches a la lanterne non ostensives"/>
  <bpmn:parallelGateway id="Join_GridDownMutualAid" name="Toutes les boucles d'entraide hors reseau actives"/>
  <bpmn:serviceTask id="Task_Enforce72hHardwareSunsetAndJubilee" name="Upsilon Domaine B : Imposer extinction materielle monotone 259 200 s / 72 h (martialLawOrCivicRightsSuspensionBanned == true) et declencher ShockVerifiedJubileeRatification"/>
  <bpmn:endEvent id="End_PeacetimeRestored" name="Gouvernance de temps de paix retablie et deficits BCC des noeuds soeurs sinistres remis a 0 uJ"/>
</bpmn:process>
```
