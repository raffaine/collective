# 05 — Flux déterministes BPMN 2.0 en Couche 4 dans les deux domaines : le Nœud de Culture et le Nœud de Cuisine/Boulangerie (`col-execd` et `col-swarmd`) (`SCN-GAMMA-KITCHEN`)

* **Index du répertoire :** [README.md](./README.md) | **Scénario conceptuel principal (`fr-ca`) :** [../README.md](../README.md)
* **Spécification anglaise (`en-us`) :** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)
* **Édition Brésil & Lusophonie (`pt-br`) :** [../../bra/detailed/05_bpmn_workflows.md](../../bra/detailed/05_bpmn_workflows.md)

---

## 1. Flux 1 : Genèse clé en main en double domaine et boucle stœchiométrique jardin-marmite (`wf_gamma_dual_domain_genesis_v32.bpmn`)

### 1.1 Topologie de la machine à états (Couplage Culture + Cuisine)

```mermaid
flowchart TD
    subgraph CultGenesis["Domaine B : Genèse du Nœud de Culture (agro:)"]
        CG1(["1A. Recevoir GammaCultivationNodeGenesisIntent"]) --> CG2["2A. Épingler CultivationFacilityBlueprint (D5)\n(fabaceae_cultivars + Polygones Keyline + Semences QC)"]
        CG2 --> CG3["3A. Calibrer sondes LoRa VWC (bp), Serre hydronique (mK),\nBatteries Sodium-ion (-20 C) & Bacs BSFL (+24 C)"]
        CG3 --> CG4["4A. Activer EnvelopingLeaseV50 de parcelle\n(5 200 cB / 0 ug pesticide / >= 30 j repos)"]
    end

    subgraph HearthGenesis["Domaine A : Genèse Cuisine & Boulangerie double boucle (need:)"]
        HG1(["1B. Recevoir GammaHearthNodeGenesisIntent"]) --> HG2["2B. Épingler HearthFacilityBlueprint (D5)\n(pea_to_soup_needs + Standard GN 1/1 + 85 % / 15 %)"]
        HG2 --> HG3["3B. Calibrer PT100 (mK), pH (mpH), balances (mg)\n& Bus 48V CC (îlotage < 16 ms Hydro-Québec / CSA)"]
        HG3 --> HG4["4B. Activer EnvelopingLeaseV50 du foyer\n(6 800 cB / 6 000 000 mW / +4 500 mK hydronique)"]
    end

    CG4 <-->|"5. Appariement stœchiométrique :\nCaisses GN 1/1 <-> Rognures BSFL & Compost Mu"| HG4
    CG4 --> Loop["6. Exécution quotidienne en boucle fermée :\nIrrigation & serre -> Récoltes GN 1/1 -> Cascade four\n-> Porte Bigelow F_0 -> Casier NFC BBS+ (inc. Chemin 4)"]
    HG4 --> Loop
```

### 1.2 Définition XML BPMN 2.0 exécutable (`wf_gamma_dual_domain_genesis_v32.bpmn`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_GammaDualDomainGenesisV32"
                  targetNamespace="https://w3id.org/collective/v1/gamma/workflows">

  <bpmn:process id="wf_gamma_dual_domain_genesis_v32" name="Scénario Gamma Genèse en double domaine (Culture + Cuisine) et appariement stœchiométrique" isExecutable="true" col:zeroFloatVerified="true">

    <bpmn:startEvent id="Start_GammaDualGenesis" name="Intentions de genèse Culture et Cuisine soumises">
      <bpmn:outgoing>Flow_ToSplit</bpmn:outgoing>
    </bpmn:startEvent>

    <bpmn:parallelGateway id="Gateway_ForkDualDomains" name="Démarrer les domaines Culture et Cuisine">
      <bpmn:incoming>Flow_ToSplit</bpmn:incoming>
      <bpmn:outgoing>Flow_CultDomain</bpmn:outgoing>
      <bpmn:outgoing>Flow_HearthDomain</bpmn:outgoing>
    </bpmn:parallelGateway>

    <!-- DOMAINE B : CULTURE BORÉALE, SERRE HYDRONIQUE & MICRO-ÉLEVAGE -->
    <bpmn:serviceTask id="Task_BootCultivationNode" name="Épingler CultivationFacilityBlueprint (fabaceae_cultivars), calibrer LoRa VWC (bp) Sodium-ion (-20 C) &amp; verrouiller 0-grain/0-pesticide"
                      col:wasmModule="cid:sha256:wasm_gamma_cultivation_genesis_v32"
                      col:maxRamMib="128">
      <bpmn:incoming>Flow_CultDomain</bpmn:incoming>
      <bpmn:outgoing>Flow_CultToJoin</bpmn:outgoing>
    </bpmn:serviceTask>

    <!-- DOMAINE A : CUISINE COLLECTIVE, BOULANGERIE DOUBLE BOUCLE & GARDE-MANGER -->
    <bpmn:serviceTask id="Task_BootHearthNode" name="Épingler HearthFacilityBlueprint (pea_to_soup_needs), calibrer cintres PT100/pH, micro-réseau 48V CC (&lt;16 ms) &amp; armer Bigelow F_0 / Casiers NFC"
                      col:wasmModule="cid:sha256:wasm_gamma_hearth_genesis_v32"
                      col:maxRamMib="128">
      <bpmn:incoming>Flow_HearthDomain</bpmn:incoming>
      <bpmn:outgoing>Flow_HearthToJoin</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:parallelGateway id="Gateway_JoinStoichiometricLoop" name="Lier la boucle stœchiométrique jardin-marmite">
      <bpmn:incoming>Flow_CultToJoin</bpmn:incoming>
      <bpmn:incoming>Flow_HearthToJoin</bpmn:incoming>
      <bpmn:outgoing>Flow_ToBindLoop</bpmn:outgoing>
    </bpmn:parallelGateway>

    <bpmn:serviceTask id="Task_BindStoichiometricLoop" name="Relier récoltes fabaceae_cultivars (caisses GN 1/1) à pea_to_soup_needs &amp; acheminer retailles vers BSFL/Compost Mu"
                      col:wasmModule="cid:sha256:wasm_gamma_bind_stoich_loop_v32">
      <bpmn:incoming>Flow_ToBindLoop</bpmn:incoming>
      <bpmn:outgoing>Flow_ToActive</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:endEvent id="End_GammaDualActive" name="Nœuds de Culture et de Cuisine collective opérationnels">
      <bpmn:incoming>Flow_ToActive</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:sequenceFlow id="Flow_ToSplit" sourceRef="Start_GammaDualGenesis" targetRef="Gateway_ForkDualDomains"/>
    <bpmn:sequenceFlow id="Flow_CultDomain" sourceRef="Gateway_ForkDualDomains" targetRef="Task_BootCultivationNode"/>
    <bpmn:sequenceFlow id="Flow_HearthDomain" sourceRef="Gateway_ForkDualDomains" targetRef="Task_BootHearthNode"/>
    <bpmn:sequenceFlow id="Flow_CultToJoin" sourceRef="Task_BootCultivationNode" targetRef="Gateway_JoinStoichiometricLoop"/>
    <bpmn:sequenceFlow id="Flow_HearthToJoin" sourceRef="Task_BootHearthNode" targetRef="Gateway_JoinStoichiometricLoop"/>
    <bpmn:sequenceFlow id="Flow_ToBindLoop" sourceRef="Gateway_JoinStoichiometricLoop" targetRef="Task_BindStoichiometricLoop"/>
    <bpmn:sequenceFlow id="Flow_ToActive" sourceRef="Task_BindStoichiometricLoop" targetRef="End_GammaDualActive"/>
  </bpmn:process>
</bpmn:definitions>
```

---

## 2. Flux 2 : Évolution saisonnière couplée (`wf_gamma_dual_domain_evolution_v32.bpmn`)

```mermaid
flowchart TD
    E1(["1. Déclencheur : Agrandissement (Delta mm2), Rétrofit LoRa/PID Stade II,\nou baisse projetée des achats GPO (Delta D_t < 0)"]) --> E2["2. Évaluer F_cult (bp) et F_hearth (bp)\nVérifier humanEdibleGrainFedMg == 0 et syntheticPesticideUg == 0"]
    E2 --> E3["3. Exécuter le Canari hivernal (-25 C) & sécheresse Oasis sur 10 000 ticks (0x01)\nSur planches, serres hydroniques, citernes, batteries Na-ion & caveaux"]
    E3 --> Gate{"F_cult >= 8 000 bp & F_hearth >= 8 000 bp\n& F_safety == 10 000 bp & Caveau >= 90 jours?"}
    Gate -->|"NON (Insuffisance thermique, hydrique ou calorique)"| Block["Blocage dur Niveau 3 & Diff sémantique C6 :\nAfficher la capacité de caveau ou serre requise avant de couper le GPO"]
    Gate -->|"OUI (Canari couplé vérifié)"| Ratify["4. Ratifier en guildes Culture (N_s,cult) et Cuisine (N_s,hearth)\nsous V_i(t) = 1 + R_i(t) et réduire la dépendance L7"]
    Ratify --> Done(["Nœuds évolués : aptitude accrue, D_agro et D_food abaissés"])
```

---

## 3. Flux 3 : Fermeture en 6 portes Sol vivant et Zéro gaspillage (`wf_gamma_dual_domain_decommission_v32.bpmn`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_GammaDualDecommissionV32"
                  targetNamespace="https://w3id.org/collective/v1/gamma/workflows">

  <bpmn:process id="wf_gamma_dual_domain_decommission_v32" name="Scénario Gamma Fermeture en 6 portes Sol vivant et Zéro gaspillage" isExecutable="true" col:zeroFloatVerified="true">

    <bpmn:startEvent id="Start_GammaDecomm" name="Intention de mise hors service Culture ou Cuisine ratifiée">
      <bpmn:outgoing>Flow_D1</bpmn:outgoing>
    </bpmn:startEvent>

    <bpmn:serviceTask id="Gate1_HarvestAndDinerHandover" name="Porte 1 : Récolter les cultures mûres, rediriger les ententes stœchiométriques &amp; transférer 100 % des convives N_p / Chemin 4"
                      col:wasmModule="cid:sha256:wasm_gamma_decomm_gate1_v32">
      <bpmn:incoming>Flow_D1</bpmn:incoming>
      <bpmn:outgoing>Flow_D2</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate2_CreoleSeedsAndLarderZeroWaste" name="Porte 2 : Répliquer semences patrimoniales QC &amp; mycéliums sur r&gt;=3 coffres Alexandrie ; transférer levain &amp; caveaux (0 déchet)"
                      col:wasmModule="cid:sha256:wasm_gamma_decomm_gate2_v32">
      <bpmn:incoming>Flow_D2</bpmn:incoming>
      <bpmn:outgoing>Flow_D3</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate3_MicroFlockReHomeAndBccSettle" name="Porte 3 : Reloger sans abattage les poules Chantecler/canards vers des fermes partenaires, solder BCC L3 &amp; retourner caisses GN 1/1"
                      col:wasmModule="cid:sha256:wasm_gamma_decomm_gate3_v32">
      <bpmn:incoming>Flow_D3</bpmn:incoming>
      <bpmn:outgoing>Flow_D4</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate4_CoverCropSoilSealAndDeShim" name="Porte 4 : Semer un couvert végétal hivernal fixateur d'azote (coverCropLivingSoilSealed == true), libérer baux &amp; déposer cintres"
                      col:wasmModule="cid:sha256:wasm_gamma_decomm_gate4_v32">
      <bpmn:incoming>Flow_D4</bpmn:incoming>
      <bpmn:outgoing>Flow_D5</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate5_TeardownL7AndVerifyZeroLeak" name="Porte 5 : Clôturer comptes eau/GPO/MAPAQ via l6_l7.sock &amp; attester zéro fuite de profils alimentaires ou semenciers (Loi 25)"
                      col:wasmModule="cid:sha256:wasm_gamma_decomm_gate5_v32"
                      col:outboundSocket="l6_l7.sock">
      <bpmn:incoming>Flow_D5</bpmn:incoming>
      <bpmn:outgoing>Flow_D6</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate6_ZeroizeKms" name="Porte 6 : Zéroïsation cryptographique matérielle &lt;100 ms des clés locales col-kmsd"
                      col:wasmModule="cid:sha256:wasm_gamma_decomm_gate6_v32"
                      col:maxExecutionTimeMs="100">
      <bpmn:incoming>Flow_D6</bpmn:incoming>
      <bpmn:outgoing>Flow_DEnd</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:endEvent id="End_GammaDecommissioned" name="Nœud Culture / Cuisine proprement scellé et fermé">
      <bpmn:incoming>Flow_DEnd</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:sequenceFlow id="Flow_D1" sourceRef="Start_GammaDecomm" targetRef="Gate1_HarvestAndDinerHandover"/>
    <bpmn:sequenceFlow id="Flow_D2" sourceRef="Gate1_HarvestAndDinerHandover" targetRef="Gate2_CreoleSeedsAndLarderZeroWaste"/>
    <bpmn:sequenceFlow id="Flow_D3" sourceRef="Gate2_CreoleSeedsAndLarderZeroWaste" targetRef="Gate3_MicroFlockReHomeAndBccSettle"/>
    <bpmn:sequenceFlow id="Flow_D4" sourceRef="Gate3_MicroFlockReHomeAndBccSettle" targetRef="Gate4_CoverCropSoilSealAndDeShim"/>
    <bpmn:sequenceFlow id="Flow_D5" sourceRef="Gate4_CoverCropSoilSealAndDeShim" targetRef="Gate5_TeardownL7AndVerifyZeroLeak"/>
    <bpmn:sequenceFlow id="Flow_D6" sourceRef="Gate5_TeardownL7AndVerifyZeroLeak" targetRef="Gate6_ZeroizeKms"/>
    <bpmn:sequenceFlow id="Flow_DEnd" sourceRef="Gate6_ZeroizeKms" targetRef="End_GammaDecommissioned"/>
  </bpmn:process>
</bpmn:definitions>
```

---

## 4. Flux 4 : Jumelage quotidien Pain français croûté à mie moelleuse et Soupe aux pois jaunes québécoise avec cascade de four en 3 niveaux (`wf_gamma_french_bread_and_soup_pairing_v33.bpmn`)

```mermaid
flowchart TD
    Start(["1. Agréger les baux AnonymousAppetiteLeaseV50 des dernières 12 h\n(Frein fin de semaine auto ; 85 % Classiques / 15 % Montage)"]) --> Localize["2. Localisation SI dans La Boulangerie :\n100 % Farine QC (10 kg), 67 % Eau (6 700 bp), 1,5 % Levure (150 bp), 2 % Sel (200 bp)"]

    Localize --> ForkPair["Fourche parallèle : Poolish doux & Marmite de soupe aux pois jaunes"]

    subgraph BreadLoop["Flux A : Pain français à mie moelleuse (CrispyFluffyFrenchBreadRecipeV50)"]
        B1["Poolish doux 3,5 h, rabats & façonnage\n(poolishFermentationDurationMs : 12 600 000 ms)"] --> B2{"Porte pH doux :\n5 200 <= doughSweetCrumbAcidityMph <= 6 000?"}
        B2 -- "Oui (5 500 mpH non acide)" --> B3{"Cascade four 3 niveaux :\nFour à sole avec vapeur disponible?"}
        B3 -- "Niveau 0/1 : Four à vapeur" --> B4A["Inciser grignes à 30 deg & cuire à 503 150 mK (230 C)\navec jet vapeur 15 000 ms pour mie aérée"]
        B3 -- "Niveau 2 : Sans injecteur vapeur" --> B4B["Substitution Niveau 2 : Plaque fonte préchauffée /\nCloche GN 1/1 couverte (10 min vapeur + 10 min croûte)"]
        B4A --> B5["Vérifier mie >= 4 500 mm3/g, cœur >= 367 150 mK\n& Isoler petits pains sans gluten sarrasin/riz/psyllium GN 1/1 (mask: 0)"]
        B4B --> B5
    end

    subgraph SoupLoop["Flux B : Soupe aux pois jaunes québécoise (PeaSoupAndFrenchBreadPairingOfferingV50)"]
        S1["Réceptionner caisses GN 1/1 du Domaine\n(Pois jaunes + carottes/oignons caveau + sarriette)"] --> S2["Mijoter & Vérifier porte matérielle Bigelow F_0 :\nCœur >= 347 150 mK (74 C) pendant >= 120 000 ms"]
        S2 --> S3["Remplir gamelles isothermes inox 304\n(Maintien chaud >= 333 150 mK / 60 C)"]
    end

    ForkPair --> B1
    ForkPair --> S1

    B5 --> PairJoin["3. Jumelage acides aminés (Lysine des pois + Méthionine du blé)\nEmballer pains chauds en sacs de lin Scénario Nu avec gamelles"]
    S3 --> PairJoin
    PairJoin --> Dispense(["4. Placer en Casiers NFC BBS+ & Triporteur clouté Scénario Bêta\n(domesticCareTokenMinting : 0)"])
```

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_GammaFrenchBreadAndSoupPairingV33"
                  targetNamespace="https://w3id.org/collective/v1/gamma/workflows">

  <bpmn:process id="wf_gamma_french_bread_and_soup_pairing_v33" name="Scénario Gamma Jumelage Pain français à mie moelleuse et Soupe aux pois jaunes québécoise" isExecutable="true" col:zeroFloatVerified="true">

    <bpmn:startEvent id="Start_FrenchBreadSoupBatch" name="Déclenchement matinal de la Boulangerie et Cuisine collective">
      <bpmn:outgoing>Flow_FB01</bpmn:outgoing>
    </bpmn:startEvent>

    <bpmn:serviceTask id="Task_LocalizeBakersPercentagesAndAppetite" name="Localiser les pourcentages de boulanger (6700 bp hydratation, 150 bp levure, 200 bp sel) &amp; appliquer partage 8500/1500 bp"
                      col:wasmModule="cid:sha256:wasm_gamma_bakers_si_localize_v33">
      <bpmn:incoming>Flow_FB01</bpmn:incoming>
      <bpmn:outgoing>Flow_FB02</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:parallelGateway id="Gateway_ForkBreadAndSoup" name="Séparer le flux Pain français sur poolish doux et le flux Soupe aux pois jaunes">
      <bpmn:incoming>Flow_FB02</bpmn:incoming>
      <bpmn:outgoing>Flow_ToBreadFerment</bpmn:outgoing>
      <bpmn:outgoing>Flow_ToSoupSimmer</bpmn:outgoing>
    </bpmn:parallelGateway>

    <!-- FLUX A : PAIN FRANÇAIS À MIE MOELLEUSE -->
    <bpmn:serviceTask id="Task_FermentSweetPoolishAndShapeFluffyRolls" name="Exécuter poolish doux 3,5 h (12600000 ms), rabats doux &amp; vérifier pH non acide (5200..6000 mpH)"
                      col:wasmModule="cid:sha256:wasm_gamma_french_bread_poolish_v33">
      <bpmn:incoming>Flow_ToBreadFerment</bpmn:incoming>
      <bpmn:outgoing>Flow_ToOvenCascade</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:exclusiveGateway id="Gateway_SelectOvenCascadeTier" name="Évaluer la capacité du four (Cascade en 3 niveaux)">
      <bpmn:incoming>Flow_ToOvenCascade</bpmn:incoming>
      <bpmn:outgoing>Flow_Tier01_SteamBurstDeck</bpmn:outgoing>
      <bpmn:outgoing>Flow_Tier2_CastIronSteamClocheGn11</bpmn:outgoing>
    </bpmn:exclusiveGateway>

    <bpmn:serviceTask id="Task_BakeSteamBurstDeckOven" name="Niveau 0/1 : Grigner &amp; cuire à 503150 mK (230 C) avec jet de vapeur 15000 ms pour mie nuageuse (&gt;=4500 mm3/g)"
                      col:wasmModule="cid:sha256:wasm_gamma_steam_burst_french_bake_v33">
      <bpmn:incoming>Flow_Tier01_SteamBurstDeck</bpmn:incoming>
      <bpmn:outgoing>Flow_BreadBakedA</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_BakeTier2CastIronSteamTrayOrLiddedGn11" name="Substitution Niveau 2 : Cuire avec plaque fonte / cloche GN 1/1 couverte (600000 ms vapeur + 600000 ms dorage)"
                      col:wasmModule="cid:sha256:wasm_gamma_cloche_gn11_french_bake_v33">
      <bpmn:incoming>Flow_Tier2_CastIronSteamClocheGn11</bpmn:incoming>
      <bpmn:outgoing>Flow_BreadBakedB</bpmn:outgoing>
    </bpmn:serviceTask>

    <!-- FLUX B : SOUPE AUX POIS JAUNES QUÉBÉCOISE -->
    <bpmn:serviceTask id="Task_SimmerPeaSoupAndVerifyBigelow" name="Mijoter la soupe aux pois jaunes, carottes, oignons &amp; sarriette ; vérifier Bigelow F_0 (&gt;=347150 mK pendant &gt;=120000 ms) &amp; remplir gamelles (&gt;=333150 mK)"
                      col:wasmModule="cid:sha256:wasm_gamma_pea_soup_bigelow_v33">
      <bpmn:incoming>Flow_ToSoupSimmer</bpmn:incoming>
      <bpmn:outgoing>Flow_SoupReady</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:parallelGateway id="Gateway_JoinBreadAndSoup" name="Converger pains chauds et gamelles isothermes de soupe">
      <bpmn:incoming>Flow_BreadBakedA</bpmn:incoming>
      <bpmn:incoming>Flow_BreadBakedB</bpmn:incoming>
      <bpmn:incoming>Flow_SoupReady</bpmn:incoming>
      <bpmn:outgoing>Flow_ToPackAndDispense</bpmn:outgoing>
    </bpmn:parallelGateway>

    <bpmn:serviceTask id="Task_PackLinenBagsAndStageTiffinLocker" name="Emballer pains chauds en sacs de lin Scénario Nu (isolant lots cœliaques sarrasin/riz/psyllium Mask=0), jumeler aux gamelles (0 jeton) &amp; livrer via Scénario Bêta"
                      col:wasmModule="cid:sha256:wasm_gamma_pair_french_bread_soup_dispense_v33">
      <bpmn:incoming>Flow_ToPackAndDispense</bpmn:incoming>
      <bpmn:outgoing>Flow_ToEndPairing</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:endEvent id="End_FrenchBreadAndSoupDispensed" name="Pain français à mie moelleuse et Soupe aux pois jaunes prêts pour la communauté">
      <bpmn:incoming>Flow_ToEndPairing</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:sequenceFlow id="Flow_FB01" sourceRef="Start_FrenchBreadSoupBatch" targetRef="Task_LocalizeBakersPercentagesAndAppetite"/>
    <bpmn:sequenceFlow id="Flow_FB02" sourceRef="Task_LocalizeBakersPercentagesAndAppetite" targetRef="Gateway_ForkBreadAndSoup"/>
    <bpmn:sequenceFlow id="Flow_ToBreadFerment" sourceRef="Gateway_ForkBreadAndSoup" targetRef="Task_FermentSweetPoolishAndShapeFluffyRolls"/>
    <bpmn:sequenceFlow id="Flow_ToOvenCascade" sourceRef="Task_FermentSweetPoolishAndShapeFluffyRolls" targetRef="Gateway_SelectOvenCascadeTier"/>
    <bpmn:sequenceFlow id="Flow_Tier01_SteamBurstDeck" sourceRef="Gateway_SelectOvenCascadeTier" targetRef="Task_BakeSteamBurstDeckOven"/>
    <bpmn:sequenceFlow id="Flow_Tier2_CastIronSteamClocheGn11" sourceRef="Gateway_SelectOvenCascadeTier" targetRef="Task_BakeTier2CastIronSteamTrayOrLiddedGn11"/>
    <bpmn:sequenceFlow id="Flow_BreadBakedA" sourceRef="Task_BakeSteamBurstDeckOven" targetRef="Gateway_JoinBreadAndSoup"/>
    <bpmn:sequenceFlow id="Flow_BreadBakedB" sourceRef="Task_BakeTier2CastIronSteamTrayOrLiddedGn11" targetRef="Gateway_JoinBreadAndSoup"/>
    <bpmn:sequenceFlow id="Flow_ToSoupSimmer" sourceRef="Gateway_ForkBreadAndSoup" targetRef="Task_SimmerPeaSoupAndVerifyBigelow"/>
    <bpmn:sequenceFlow id="Flow_SoupReady" sourceRef="Task_SimmerPeaSoupAndVerifyBigelow" targetRef="Gateway_JoinBreadAndSoup"/>
    <bpmn:sequenceFlow id="Flow_ToPackAndDispense" sourceRef="Gateway_JoinBreadAndSoup" targetRef="Task_PackLinenBagsAndStageTiffinLocker"/>
    <bpmn:sequenceFlow id="Flow_ToEndPairing" sourceRef="Task_PackLinenBagsAndStageTiffinLocker" targetRef="End_FrenchBreadAndSoupDispensed"/>
  </bpmn:process>
</bpmn:definitions>
```

---

## 5. Flux 5 : Sylvopâturage éthique du museau à la queue (*Ragoût de pattes*, *Cretons*, *Tourtière du Lac-Saint-Jean*, *Feijoada Completa* + *Feijoada* végane parallèle), poissons du Saint-Laurent/Gaspésie et remise zéro déchet du cinquième quartier (`GammaHumaneNoseToTailAndBiomeFishProcess`)

Flux BPMN 2.0 exécutable imposant la récolte zéro-CAFO, zéro-grain par abattoir mobile sur pâturage conforme `MAPAQ` / `RCCQ` (inspection vétérinaire `Scénario Chi` + rotation saisonnière anti-trauma `Scénario Sigma`), orchestrant des pistes culinaires plurielles isolées (patrimoine québécois et *Feijoada Completa* aux côtés d'une *Feijoada* végane en bacs `GN 1/1` séparés, ainsi que poissons et bivalves du Saint-Laurent, de Gaspésie et des biomes d'Oasis), et acheminant 100 % des peaux, peaux de poisson, colle de peau, suif et os sans gaspillage (`HumaneSilvopastureNoseToTailAndEthicalLeatherMontageV50`) :

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  id="Defs_GammaHumaneNoseToTailAndBiomeFishV50"
                  targetNamespace="https://w3id.org/collective/v1/gamma">

  <bpmn:process id="GammaHumaneNoseToTailAndBiomeFishProcess"
                name="Sylvopaturage ethique du museau a la queue (Ragout de pattes, Cretons, Tourtiere, Feijoada + Vegane parallele), Poissons du Saint-Laurent/Gaspesie et Cascade du cinquieme quartier"
                isExecutable="true"
                col:zeroFloatVerified="true">

    <bpmn:startEvent id="Start_SeasonalHumaneHarvest" name="Recevoir HumaneNoseToTailAndBiomeFishHarvestIntent (cafoFactoryConfinementBanned == true, humanEdibleGrainFedMg == 0, companionAnimalFoodOrHideUseBanned == true)" />

    <bpmn:serviceTask id="Task_VetAssayMobileAbattoirAndSigmaRotation" name="Verifier inspection veterinaire ante/post-mortem Scenario Chi (MAPAQ), abattoir mobile calme sur paturage (0 stress transport vivant) et rotation saisonniere anti-trauma Scenario Sigma"
                      col:daemon="col-commonsd" />
    <bpmn:sequenceFlow id="Flow_GH01" sourceRef="Start_SeasonalHumaneHarvest" targetRef="Task_VetAssayMobileAbattoirAndSigmaRotation" />

    <bpmn:parallelGateway id="Gateway_ForkPluralisticCulinaryAndByproducts" name="Bifurquer cuisine du museau a la queue, Feijoada vegane en bacs GN 1/1 isoles, poissons fluviaux/maritimes et remise du cinquieme quartier" />
    <bpmn:sequenceFlow id="Flow_GH02" sourceRef="Task_VetAssayMobileAbattoirAndSigmaRotation" targetRef="Gateway_ForkPluralisticCulinaryAndByproducts" />

    <bpmn:serviceTask id="Task_CookFeijoadaCompletaAndOffal" name="Piste A (Foyer museau a la queue RCCQ/MAPAQ) : Mijoter ragout de pattes de cochon, cretons, tourtiere du Lac-Saint-Jean, Feijoada Completa bresilienne (oreilles, pieds, queue, joue, langue, epaule) et charcuteries sans nitrites (Bigelow F_0 &gt;= 347150 mK)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_GH02_A" sourceRef="Gateway_ForkPluralisticCulinaryAndByproducts" targetRef="Task_CookFeijoadaCompletaAndOffal" />

    <bpmn:serviceTask id="Task_CookParallelVeganFeijoadaGn11" name="Piste B (Isolation pluraliste vegane/vegetarienne/Halal/Casher/jaine) : Mijoter Feijoada et ragout veganes aux champignons boreaux et racines fumees en bacs GN 1/1 dedies (dietaryPluralismSeparateTrackVerified == true)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_GH02_B" sourceRef="Gateway_ForkPluralisticCulinaryAndByproducts" targetRef="Task_CookParallelVeganFeijoadaGn11" />

    <bpmn:serviceTask id="Task_PrepareRiverAndMaritimeBiomeFish" name="Piste C (Biomes fluviaux et maritimes Saint-Laurent/Gaspesie et Oasis) : Preparer omble de fontaine, dore jaune, esturgeon, maquereau, morue, moules du Saint-Laurent, tambaqui, pirarucu, moqueca et pirao zero dechet"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_GH02_C" sourceRef="Gateway_ForkPluralisticCulinaryAndByproducts" targetRef="Task_PrepareRiverAndMaritimeBiomeFish" />

    <bpmn:serviceTask id="Task_DispatchFifthQuarterHidesAndFishSkins" name="Piste D (Cinquieme quartier zero dechet &gt;= 9500 bp) : Acheminer peaux et peaux de poisson (esturgeon/saumon/pirarucu/tambaqui/tilapia) vers Scenario Nu, colle de peau/os/corne vers Lambda/Alpha et cendre osseuse/suif vers Mu/Chi"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_GH02_D" sourceRef="Gateway_ForkPluralisticCulinaryAndByproducts" targetRef="Task_DispatchFifthQuarterHidesAndFishSkins" />

    <bpmn:parallelGateway id="Gateway_JoinFeastAndByproductCascade" name="Converger festin communautaire pluriel et remises zero dechet du cinquieme quartier" />
    <bpmn:sequenceFlow id="Flow_GH03_A" sourceRef="Task_CookFeijoadaCompletaAndOffal" targetRef="Gateway_JoinFeastAndByproductCascade" />
    <bpmn:sequenceFlow id="Flow_GH03_B" sourceRef="Task_CookParallelVeganFeijoadaGn11" targetRef="Gateway_JoinFeastAndByproductCascade" />
    <bpmn:sequenceFlow id="Flow_GH03_C" sourceRef="Task_PrepareRiverAndMaritimeBiomeFish" targetRef="Gateway_JoinFeastAndByproductCascade" />
    <bpmn:sequenceFlow id="Flow_GH03_D" sourceRef="Task_DispatchFifthQuarterHidesAndFishSkins" targetRef="Gateway_JoinFeastAndByproductCascade" />

    <bpmn:serviceTask id="Task_DispenseZkTiffinsAndSigmaDecompression" name="Temoin C1 : Verifier masques d'exclusion alimentaire BBS+ Zero-Knowledge, wholeAnimalNoseToTailUtilizationBp &gt;= 9500, 0 jeton et declencher decompression de recolte Scenario Sigma"
                      col:daemon="col-telemetryd" />
    <bpmn:sequenceFlow id="Flow_GH04" sourceRef="Gateway_JoinFeastAndByproductCascade" targetRef="Task_DispenseZkTiffinsAndSigmaDecompression" />

    <bpmn:endEvent id="End_HumaneNoseToTailFeastComplete" name="HumaneSilvopastureNoseToTailAndEthicalLeatherMontageV50 engage (storageVolumeCm3 == 210000, transportMassMg == 96000000)" />
    <bpmn:sequenceFlow id="Flow_GH05" sourceRef="Task_DispenseZkTiffinsAndSigmaDecompression" targetRef="End_HumaneNoseToTailFeastComplete" />
  </bpmn:process>
</bpmn:definitions>
```


---

## 6. Boucle exécutable complète cuisine communautaire, garde-manger 90 jours et Keyline `v3.5` (`GammaHearthAgroecologyAndLarderLoopProcess`)

Le flux `v3.5` réunit les repas inconditionnels à `0 BCC` et la réserve ouverte `>= 1 000 bp` `R0_GUEST`, les masques d'allergènes `BBS+` 64 bits non corrélables, l'hygiène thermique PT1000 (`74 °C` / `60 °C` / `<= 4 °C`), le suivi d'humidité des grains `<= 1 200 bp`, la bioconversion BSFL et la rotation sol vivant `>= 35 j` dans un unique processus BPMN 2.0 déterministe sans virgule flottante exécuté strictement sur `/l6/gamma/hearth-pantry-console`.

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  targetNamespace="https://w3id.org/collective/v1/gamma">
  <bpmn:process id="GammaHearthAgroecologyAndLarderLoopProcess" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_HearthPassTrigger" name="Service Passe-Plat, Arrivee R0_GUEST, Humidite Silo ou Rotation Paturage" />

    <bpmn:serviceTask id="Task_ValidateGammaShacl" name="Valider gamma:CommunalHearthAndKeylineAgroecologyShape (unconditionalMealFeeBcc==0, allergenBbs64MaskActive==true)" />
    <bpmn:exclusiveGateway id="Gate_NoGatekeepingValid" name="Repas 0 BCC, Masque BBS+ et Marmite Vegane Parallele Conformes?" />
    <bpmn:endEvent id="End_HaltMealGatekeeping" name="Arret: SCHEMA_VIOLATION_MEAL_GATEKEEPING_OR_ALLERGEN" />

    <bpmn:serviceTask id="Task_AuditThermalLarderAndSoil" name="Verifier Coeur (&gt;=347150 mK), Chaud (&gt;=333150 mK), Froid (&lt;=277150 mK), Humidite (&lt;=1200 bp), Reserve (&gt;=90 j), Repos (&gt;=35 j)" />
    <bpmn:exclusiveGateway id="Gate_ThermalAndSoilSafe" name="Hygiene Thermique, Humidite Grains et Sol Vivant Nominaux?" />
    <bpmn:serviceTask id="Task_DivertToBsflOrDryVault" name="Detourner Bac vers BSFL / Activer Deshydratant Solaire / Sceller Couvert (FOOD-03/04/05)" />

    <bpmn:serviceTask id="Task_PublishHearthConsoleAudit" name="Publier Intentions au Grand Livre Thermodynamique et sur /l6/gamma/hearth-pantry-console (humanEdibleGrainFedMg==0, syntheticPesticideUg==0)" />
    <bpmn:endEvent id="End_GammaLoopComplete" name="Cycle Cuisine Communautaire Inconditionnelle, Garde-Manger 90j et Sol Vivant Verifie" />

    <bpmn:sequenceFlow id="Flow_1" sourceRef="Start_HearthPassTrigger" targetRef="Task_ValidateGammaShacl" />
    <bpmn:sequenceFlow id="Flow_2" sourceRef="Task_ValidateGammaShacl" targetRef="Gate_NoGatekeepingValid" />
    <bpmn:sequenceFlow id="Flow_3_Fail" sourceRef="Gate_NoGatekeepingValid" targetRef="End_HaltMealGatekeeping" name="Infraction Acces ou Allergene" />
    <bpmn:sequenceFlow id="Flow_3_Pass" sourceRef="Gate_NoGatekeepingValid" targetRef="Task_AuditThermalLarderAndSoil" name="Verrous Hospitalite Conformes" />
    <bpmn:sequenceFlow id="Flow_4" sourceRef="Task_AuditThermalLarderAndSoil" targetRef="Gate_ThermalAndSoilSafe" />
    <bpmn:sequenceFlow id="Flow_5_Remediate" sourceRef="Gate_ThermalAndSoilSafe" targetRef="Task_DivertToBsflOrDryVault" name="Derive Thermique / Humidite / Sol" />
    <bpmn:sequenceFlow id="Flow_5_Ok" sourceRef="Gate_ThermalAndSoilSafe" targetRef="Task_PublishHearthConsoleAudit" name="Bornes Nominales" />
    <bpmn:sequenceFlow id="Flow_6" sourceRef="Task_DivertToBsflOrDryVault" targetRef="Task_PublishHearthConsoleAudit" />
    <bpmn:sequenceFlow id="Flow_7" sourceRef="Task_PublishHearthConsoleAudit" targetRef="End_GammaLoopComplete" />
  </bpmn:process>
</bpmn:definitions>
```
