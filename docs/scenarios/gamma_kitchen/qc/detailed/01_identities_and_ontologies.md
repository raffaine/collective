# 01 — Identités en double domaine (Nœud de Culture + Nœud de Cuisine/Boulangerie), Baux d'appétit anonymes, Preuves allergéniques ZK et Cycle ontologique bidirectionnel `agro:` $\leftrightarrow$ `need:` (`SCN-GAMMA-KITCHEN`)

* **Index du répertoire :** [README.md](./README.md) | **Scénario conceptuel principal (`fr-ca`) :** [../README.md](../README.md)
* **Spécification anglaise (`en-us`) :** [../../detailed/01_identities_and_ontologies.md](../../detailed/01_identities_and_ontologies.md)
* **Édition Brésil & Lusophonie (`pt-br`) :** [../../bra/detailed/01_identities_and_ontologies.md](../../bra/detailed/01_identities_and_ontologies.md)

---

## 1. Architecture d'identités et de titres de compétences en double domaine : Nœuds de Culture (`agro:`) + Nœuds de Cuisine à double boucle (`need:`) (`CCI-2`, `D3`, `D4`)

Le Scénario Gamma couvre **deux classes distinctes de nœuds physiques appariés stœchiométriquement** — **(B) le nœud de culture nordique Keyline, serre hydronique et micro-élevage** et **(A) le nœud de cuisine collective, boulangerie à double boucle et garde-manger** — tout en protégeant les convives du voisinage ($N_p$) et les invités non membres du Chemin 4 par une confidentialité à divulgation nulle de connaissance conforme à la `Loi 25` :

### 1.1 Matrice des identités et titres de compétences dans les deux domaines du Scénario Gamma

| Classe d'identité / Jeton | Mécanisme cryptographique et matériel | Voix de gouvernance $V_i(t) = 1 + R_i(t)$ et portée | Portée de confidentialité, expiration et zéroïsation |
| :--- | :--- | :--- | :--- |
| **1A. Identité du Nœud de Cuisine / Boulangerie (`Domaine A`)** | `did:peer:4z6MkGammaHearthNode...` ancré dans un `TPM v2.0` / `ATECC608B` local (`col-kmsd`) | Détient le bail d'**Enveloppe du foyer de rez-de-chaussée** (`6 800 cB`, `6 000 000 mW` sur bus `48V CC` avec îlotage `< 16 ms` Hydro-Québec / `CSA`, `+4 500 mK`) et signe les attestations Bigelow de `MealOffering` | Semé depuis la forge locale Vague A (ou la balise HTML5 Cuisine). Zéroïsé en `< 100 ms` à la Porte 6 de `GammaHearthNodeDecommissionIntent`. |
| **1B. Identité du Nœud de Culture, Serre hydronique et Micro-élevage (`Domaine B`)** | `did:peer:4z6MkGammaCultivationNode...` ancré dans la passerelle solaire/LoRa de remise ou de serre (`col-kmsd` + `col-telemetryd`, batterie Sodium-ion `-20 °C`) | Détient le bail d'**Enveloppe de parcelle et micro-élevage** (polygones en `mm`, prélèvement pluvial/eaux grises en `mL/s`, `0 ug` de pesticides synthétiques, plafond sonore matinal en `cB`) et signe les manifestes `AgroPastoralBatchAttestation` | S'apparie directement avec un ou plusieurs DID `GammaHearthNode` sur `VLAN 30` / LoRa Reticulum pour aligner les semis (`fabaceae_cultivars.jsonld`) aux recettes (`pea_to_soup_needs.jsonld`). Zéroïsé en `< 100 ms` à la Porte 6 de `GammaCultivationNodeDecommissionIntent`. |
| **2A. Boucle 1A — Identité de gardien culinaire ($N_{s,\mathrm{hearth}} = 1 \to 5\text{ à }25+$ cuisinières/boulangers)** | `did:peer:2.Ez6LS...` pair à pair + niveau de salubrité alimentaire et autoclave du Pilier II (`T1`–`T3`) | **Détient `100 %` de la voix interne de procédé culinaire :** $V_{i,\mathrm{bp}}(t) = 10\,000 + R_{i,\mathrm{bp}}(t)$ sur l'hydratation du *poolish*, les fournées et les menus | Empêche $N_p = 500$ convives de microgérer les boulangers tout en garantissant l'anti-capture ($N_{s,\mathrm{hearth}} > R_i(t) + 2$) au sein de l'équipe. |
| **2B. Boucle 1B — Identité de maraîcher et gardien des semences ($N_{s,\mathrm{cult}} = 1 \to 12\text{ à }40+$ jardiniers)** | `did:peer:2.Ez6LS...` pair à pair + niveau d'agroécologie nordique, semences du patrimoine québécois et sylvopastoralisme (`T1`–`T3`) | **Détient `100 %` de la voix de gouvernance du Nœud de Culture :** $V_{i,\mathrm{bp}}(t) = 10\,000 + R_{i,\mathrm{bp}}(t)$ sur les rotations Keyline, guildes et serres hydroniques | Obtient des Preuves de garde ($\Delta R_i$) en Couche 3 pour le carbone organique du sol, la multiplication des semences et les livraisons en caisses `GN 1/1`. |
| **3. Boucle 2A — Bail anonyme d'appétit et d'escapade de fin de semaine ($N_p$ convives)** | **`AnonymousAppetiteLeaseV50`** (`uint8_t anonymous_lease_cid[32]` émis par **signature aveugle `BBS+`** depuis ***Le Garde-Manger***) | **`0 bp` de droit de vote sur la cuisine ou le potager :** Alimente uniquement les cartes agrégées de demande en Couche 3 (`col-storaged`) | **Zéro `claimant_did` (`CCI-2`) !** Porte un **TTL d'expiration automatique de `12 heures` (`43 200 000 ms`)** : un départ spontané vers les Laurentides expire en silence et freine la fournée du lendemain sans aucune surveillance. |
| **4. Boucle 2B — Jeton Zero-Knowledge `BBS+` d'allergènes et d'exclusions éthiques** | Masque binaire local de `64 bits` (`allergenBitmask64`) scellé dans la carte NFC $R_0$ personnelle du convive | Évalué localement en $O(1)$ au **Casier NFC de gamelles** par disjonction `BBS+` contre le `recipeBomBitmask64` récursif de la brassée | **Zéro registre médical ou religieux dans la cuisine ou au jardin (`Loi 25`).** |
| **5. Jeton passif de sanctuaire Chemin 4 (`R0_GUEST`, gamelles et paniers frais)** | **Jeton NFC passif non numéroté en laiton/acier inox** (`urn:collective:r0:guest:tiffin-fob`) remis au vestibule d'accueil du [Scénario Tau](../../../tau_genesis/qc/detailed/01_identities_and_ontologies.md) | Accès inconditionnel de `10 000 bp` aux gamelles chaudes quotidiennes **et** à la réserve de `>= 1 000 bp` (`10 %`) de récoltes fraîches du Nœud de Culture (`domesticCareTokenMinting: 0`) | Exige zéro pièce d'identité, zéro cellulaire et zéro jeton d'échange. |

---

## 2. Le cycle ontologique stœchiométrique bidirectionnel (`agro:` $\longleftrightarrow$ `need:`) et ontologies de *Tiohtià:ke / Mooniyang*

S'appuyant sur les invariants mathématiques du **Volume compagnon de Couche 6** ([doc/book_layer6/chapters/02_uniform_semantic_foundation.tex](../../../../../doc/book_layer6/chapters/02_uniform_semantic_foundation.tex)) et le moteur en 6 étapes du Scénario Zero, le Scénario Gamma couple l'**Ontologie de culture (`https://w3id.org/collective/v1/agro#`)** à l'**Ontologie de cuisine et garde-manger (`https://w3id.org/collective/v1/needs#`)**, tout en reconnaissant sans colonialisme ontologique les graphes territoriaux de *Tiohtià:ke / Mooniyang* (réciprocité Haudenosaunee des *Trois Sœurs* et *Ohenton Karihwatehkwen* sur sept générations ; *Mino-bimaadiziwin* Anishinaabe envers le fleuve Saint-Laurent *Kaniatarowanenneh*) :

```mermaid
stateDiagram-v2
    [*] --> Stage1_DualDialect: Le maraîcher note semences/guildes OU la cuisinière note sa recette québécoise
    Stage1_DualDialect: 1. Patrimoine vernaculaire (G_dialect: Trois Soeurs, % hydratation, tasses 250 mL, c. a soupe 15 mL)
    Stage2_StoichBinding: 2. Foncteur SI à la bordure et liaison stœchiométrique (agro:fabaceae_cultivars <-> need:pea_to_soup_needs)
    Stage3_OasisCanary: 3. Isomorphisme RDFC-1.0, Porte Bigelow F_0 / 0-grain et Canari hivernal Oasis 10 000 ticks (-25 C)
    Stage4_RatificationPin: 4. Ratification par la guilde (V_i = 1 + R_i) et épinglage hors-ligne du Context_CID
    Stage5_BedToPotRuntime: 5. Boucle temps réel jardin-marmite, cascade four 3 niveaux et bacs GN 1/1
    Stage5B_SubstrateWakeup: 5B. Réveil ascendant L2/L4->L6 (gel hâtif d'octobre, sonde LoRa Sodium-ion ou PID Stade II)
    Stage6_HistoricalAlias: 6. Alias @context rétrocompatibles et archives Alexandrie des semences patrimoniales

    Stage1_DualDialect --> Stage2_StoichBinding: GammaOntologyLifecycleIntent
    Stage2_StoichBinding --> Stage3_OasisCanary: Porte @vocab:null + Zéro flottant strict
    Stage3_OasisCanary --> Stage4_RatificationPin: Réussit Bigelow F_0, humanEdibleGrainFedMg == 0 et syntheticPesticideUg == 0
    Stage4_RatificationPin --> Stage5_BedToPotRuntime: Épinglé dans /var/lib/collective/ontologies/
    Stage5_BedToPotRuntime --> Stage5B_SubstrateWakeup: Dérive climatique (-25 C) ou nouveau registre capteur Stade II
    Stage5B_SubstrateWakeup --> Stage2_StoichBinding: Ratification du diff adaptateur cultivar/recette
    Stage5_BedToPotRuntime --> Stage6_HistoricalAlias: Remplacé par un nouveau Context_CID
```

### Comment la compilation stœchiométrique relie le sol `N-P-K` au chaudron de soupe aux pois
Dans les chaînes industrielles, l'agriculteur sème à l'aveugle pour des grossistes tandis que la cuisine achète au loin. Dans le Scénario Gamma, `col-commonsd` compile le vecteur agrégé de demande nutritionnelle sur 90 jours du **Nœud de Cuisine** (`need:pea_to_soup_needs.jsonld` — milligrammes exacts de protéines végétales, d'amidon de patates, de minéraux et de sarriette/fines herbes) directement contre le graphe `agro:fabaceae_cultivars.jsonld` du **Nœud de Culture** apparié — calculant la surface exacte (`mm²`) de planches Keyline et de tablettes en serre hydronique, la fixation biologique d'azote (`mg` de $\mathrm{N}_2$ par mètre carré de nodosités de pois jaunes et fèves), le retour de compost thermophile hivernal (`Scénario Mu`, `>= 55 °C / 72 h`) et la bioconversion `BSFL` requise pour fermer la boucle métabolique.

---

## 3. Paquet `@context` hors-ligne gouverné et formes déclaratives W3C `SHACL` (`gamma_dual_domain_v32.jsonld`)

### 3.1 Paquet `@context` hors-ligne (`context_gamma_agro_hearth_v32.jsonld`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/core#",
    "life": "https://w3id.org/collective/v1/lifecycle#",
    "need": "https://w3id.org/collective/v1/needs#",
    "agro": "https://w3id.org/collective/v1/agro#",
    "env": "https://w3id.org/collective/v1/envelope#",
    "qudt": "http://qudt.org/schema/qudt/",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "sh": "http://www.w3.org/ns/shacl#",

    "GammaHearthNodeGenesisIntent": "need:GammaHearthNodeGenesisIntent",
    "GammaCultivationNodeGenesisIntent": "agro:GammaCultivationNodeGenesisIntent",
    "AgroPastoralBatchAttestation": "agro:AgroPastoralBatchAttestation",
    "HomesteadPermacultureGuildAndZoneIntent": "agro:HomesteadPermacultureGuildAndZoneIntent",
    "VegetativePotatoAndTuberGuildIntent": "agro:VegetativePotatoAndTuberGuildIntent",
    "PotatoSeedTuberSelfPropagationLotV50": "agro:PotatoSeedTuberSelfPropagationLotV50",
    "MobileZoneRelocatableHerbPlanterIntent": "agro:MobileZoneRelocatableHerbPlanterIntent",
    "YearRoundCulinaryHerbGuildV50": "agro:YearRoundCulinaryHerbGuildV50",
    "MobilePoultryTractorRotationIntent": "agro:MobilePoultryTractorRotationIntent",
    "ZeroGrainSilvopastureEggMobileV50": "agro:ZeroGrainSilvopastureEggMobileV50",
    "IngredientSourcingCascadeIntent": "agro:IngredientSourcingCascadeIntent",
    "SovereignStapleSourcingLadderV50": "agro:SovereignStapleSourcingLadderV50",
    "AnonymousAppetiteLeaseV50": "need:AnonymousAppetiteLeaseV50",
    "permacultureZonePhilosophy": { "@id": "agro:permacultureZonePhilosophy", "@type": "xsd:string" },
    "permacultureAttentionZoneRing": { "@id": "agro:permacultureAttentionZoneRing", "@type": "xsd:string" },
    "minFunctionsPerGuildElementCount": { "@id": "agro:minFunctionsPerGuildElementCount", "@type": "xsd:long" },
    "zone5WildSanctuaryUntouched": { "@id": "agro:zone5WildSanctuaryUntouched", "@type": "xsd:boolean" },
    "bootstrapSeedSourceClass": { "@id": "agro:bootstrapSeedSourceClass", "@type": "xsd:string" },
    "suberizationCallusCureDurationMs": { "@id": "agro:suberizationCallusCureDurationMs", "@type": "xsd:long" },
    "solanineGreeningExposureLux": { "@id": "agro:solanineGreeningExposureLux", "@type": "xsd:long" },
    "tuberMultiplicationYieldRatioBp": { "@id": "agro:tuberMultiplicationYieldRatioBp", "@type": "xsd:long" },
    "nextSeasonSeedTuberCellarReserveBp": { "@id": "agro:nextSeasonSeedTuberCellarReserveBp", "@type": "xsd:long" },
    "potatoFluffEnhancerRatioBp": { "@id": "need:potatoFluffEnhancerRatioBp", "@type": "xsd:long" },
    "linkedAlphaPlanterBlueprintCid": { "@id": "agro:linkedAlphaPlanterBlueprintCid", "@type": "xsd:string" },
    "originPermacultureZone": { "@id": "agro:originPermacultureZone", "@type": "xsd:string" },
    "targetPermacultureZone": { "@id": "agro:targetPermacultureZone", "@type": "xsd:string" },
    "subIrrigatedReservoirRemainingMl": { "@id": "agro:subIrrigatedReservoirRemainingMl", "@type": "xsd:long" },
    "yearRound365DayHarvestContinuity": { "@id": "agro:yearRound365DayHarvestContinuity", "@type": "xsd:boolean" },
    "postHarvestWiltDelayS": { "@id": "agro:postHarvestWiltDelayS", "@type": "xsd:long" },
    "linkedAlphaCoopBlueprintCid": { "@id": "agro:linkedAlphaCoopBlueprintCid", "@type": "xsd:string" },
    "poultryDeploymentScaleMode": { "@id": "agro:poultryDeploymentScaleMode", "@type": "xsd:string" },
    "paddockRotationMoveIntervalHours": { "@id": "agro:paddockRotationMoveIntervalHours", "@type": "xsd:long" },
    "roosterFreeResidentialAcousticComplianceVerified": { "@id": "agro:roosterFreeResidentialAcousticComplianceVerified", "@type": "xsd:boolean" },
    "solarNettedForageAreaMm2": { "@id": "agro:solarNettedForageAreaMm2", "@type": "xsd:long" },
    "postHarvestSanitationFollowDelayDays": { "@id": "agro:postHarvestSanitationFollowDelayDays", "@type": "xsd:long" },
    "sourcingRingTier": { "@id": "agro:sourcingRingTier", "@type": "xsd:string" },
    "wholeGrainBerryStorageRatioBp": { "@id": "agro:wholeGrainBerryStorageRatioBp", "@type": "xsd:long" },
    "grainStorageMoistureCeilingBp": { "@id": "agro:grainStorageMoistureCeilingBp", "@type": "xsd:long" },
    "passataPreservationAcidityMph": { "@id": "agro:passataPreservationAcidityMph", "@type": "xsd:long" },
    "yeastPerpetualCultureActive": { "@id": "agro:yeastPerpetualCultureActive", "@type": "xsd:boolean" },
    "legacyFoodImportShareBp": { "@id": "agro:legacyFoodImportShareBp", "@type": "xsd:long" },
    "reusableBulkContainerReturnVerified": { "@id": "agro:reusableBulkContainerReturnVerified", "@type": "xsd:boolean" },
    "siftedBranZeroWasteRouted": { "@id": "agro:siftedBranZeroWasteRouted", "@type": "xsd:boolean" },
    "MealOffering": "need:MealOffering",
    "CrispyFluffyFrenchBreadRecipeV50": "need:CrispyFluffyFrenchBreadRecipeV50",
    "PeaSoupAndFrenchBreadPairingOfferingV50": "need:PeaSoupAndFrenchBreadPairingOfferingV50",
    "FreshArtisanPastaAndGnocchiRecipeV50": "need:FreshArtisanPastaAndGnocchiRecipeV50",
    "NeighborhoodHearthPizzaRecipeV50": "need:NeighborhoodHearthPizzaRecipeV50",
    "GammaHearthNodeEvolutionIntent": "need:GammaHearthNodeEvolutionIntent",
    "bakerHydrationRatioBp": { "@id": "need:bakerHydrationRatioBp", "@type": "xsd:long" },
    "yeastInoculationRatioBp": { "@id": "need:yeastInoculationRatioBp", "@type": "xsd:long" },
    "seaSaltRatioBp": { "@id": "need:seaSaltRatioBp", "@type": "xsd:long" },
    "poolishFermentationDurationMs": { "@id": "need:poolishFermentationDurationMs", "@type": "xsd:long" },
    "doughSweetCrumbAcidityMph": { "@id": "need:doughSweetCrumbAcidityMph", "@type": "xsd:long" },
    "steamInjectionBurstDurationMs": { "@id": "need:steamInjectionBurstDurationMs", "@type": "xsd:long" },
    "fluffyCrumbSpecificVolumeMm3PerG": { "@id": "need:fluffyCrumbSpecificVolumeMm3PerG", "@type": "xsd:long" },
    "crustThicknessUm": { "@id": "need:crustThicknessUm", "@type": "xsd:long" },
    "deckOvenBakeTempMk": { "@id": "need:deckOvenBakeTempMk", "@type": "xsd:long" },
    "crumbCorePasteurizationTempMk": { "@id": "need:crumbCorePasteurizationTempMk", "@type": "xsd:long" },
    "completeLegumeGrainAminoAcidProfileVerified": { "@id": "need:completeLegumeGrainAminoAcidProfileVerified", "@type": "xsd:boolean" },
    "linkedAlphaBakeryToolsetCid": { "@id": "need:linkedAlphaBakeryToolsetCid", "@type": "xsd:string" },
    "eggToFlourRatioBp": { "@id": "need:eggToFlourRatioBp", "@type": "xsd:long" },
    "pastaSheetThicknessUm": { "@id": "need:pastaSheetThicknessUm", "@type": "xsd:long" },
    "driedPastaMoistureCeilingBp": { "@id": "need:driedPastaMoistureCeilingBp", "@type": "xsd:long" },
    "waterActivityMaW": { "@id": "need:waterActivityMaW", "@type": "xsd:long" },
    "coldBulkFermentationTempMk": { "@id": "need:coldBulkFermentationTempMk", "@type": "xsd:long" },
    "coldFermentationDurationMs": { "@id": "need:coldFermentationDurationMs", "@type": "xsd:long" },
    "pizzaDeckBakeTempMk": { "@id": "need:pizzaDeckBakeTempMk", "@type": "xsd:long" },
    "pizzaBakeDurationMs": { "@id": "need:pizzaBakeDurationMs", "@type": "xsd:long" },
    "glutenFreeDedicatedGn11BatchVerified": { "@id": "need:glutenFreeDedicatedGn11BatchVerified", "@type": "xsd:boolean" },
    "GammaCultivationNodeEvolutionIntent": "agro:GammaCultivationNodeEvolutionIntent",
    "GammaHearthNodeDecommissionIntent": "need:GammaHearthNodeDecommissionIntent",
    "GammaCultivationNodeDecommissionIntent": "agro:GammaCultivationNodeDecommissionIntent",

    "peeredHearthNodeDids": { "@id": "agro:peeredHearthNodeDids", "@container": "@set" },
    "peeredCultivationNodeDids": { "@id": "need:peeredCultivationNodeDids", "@container": "@set" },
    "keylineBedAreaMm2": { "@id": "agro:keylineBedAreaMm2", "@type": "xsd:long" },
    "soilOrganicCarbonBp": { "@id": "agro:soilOrganicCarbonBp", "@type": "xsd:long" },
    "soilVolumetricWaterContentBp": { "@id": "agro:soilVolumetricWaterContentBp", "@type": "xsd:long" },
    "rootZoneTempMk": { "@id": "agro:rootZoneTempMk", "@type": "xsd:long" },
    "nitrogenFixedPerCycleMg": { "@id": "agro:nitrogenFixedPerCycleMg", "@type": "xsd:long" },
    "rainAndGreywaterIrrigationShareBp": { "@id": "agro:rainAndGreywaterIrrigationShareBp", "@type": "xsd:long" },
    "creoleOpenPollinatedSeedShareBp": { "@id": "agro:creoleOpenPollinatedSeedShareBp", "@type": "xsd:long" },
    "syntheticPesticideAndHerbicideUg": { "@id": "agro:syntheticPesticideAndHerbicideUg", "@type": "xsd:long" },
    "humanEdibleGrainFedMg": { "@id": "agro:humanEdibleGrainFedMg", "@type": "xsd:long" },
    "bsflBioconversionInputScrapsMg": { "@id": "agro:bsflBioconversionInputScrapsMg", "@type": "xsd:long" },
    "silvopastureRestIntervalDays": { "@id": "agro:silvopastureRestIntervalDays", "@type": "xsd:long" },
    "pathway4FreshHarvestReserveBp": { "@id": "agro:pathway4FreshHarvestReserveBp", "@type": "xsd:long" },
    "projectedCultivationFitnessBp": { "@id": "agro:projectedCultivationFitnessBp", "@type": "xsd:long" },
    "standingCropsHarvestedAndRouted": { "@id": "agro:standingCropsHarvestedAndRouted", "@type": "xsd:boolean" },
    "creoleSeedsAndMyceliumReplicatedR3": { "@id": "agro:creoleSeedsAndMyceliumReplicatedR3", "@type": "xsd:boolean" },
    "microFlockHumanelyReHomed": { "@id": "agro:microFlockHumanelyReHomed", "@type": "xsd:boolean" },
    "coverCropLivingSoilSealed": { "@id": "agro:coverCropLivingSoilSealed", "@type": "xsd:boolean" },

    "anonymousLeaseCid": { "@id": "need:anonymousLeaseCid", "@type": "xsd:string" },
    "leaseTtlMs": { "@id": "need:leaseTtlMs", "@type": "xsd:long" },
    "weekendDetourAutoThrottleEnabled": { "@id": "need:weekendDetourAutoThrottleEnabled", "@type": "xsd:boolean" },
    "arrheniusRemainingTtlMs": { "@id": "need:arrheniusRemainingTtlMs", "@type": "xsd:long" },
    "stapleAllocationShareBp": { "@id": "need:stapleAllocationShareBp", "@type": "xsd:long" },
    "montageExperimentShareBp": { "@id": "need:montageExperimentShareBp", "@type": "xsd:long" },
    "gastronormPanStandard": { "@id": "need:gastronormPanStandard", "@type": "xsd:string" },
    "panDimensionsMm": { "@id": "need:panDimensionsMm", "@container": "@list" },
    "bigelowCoreTempMk": { "@id": "need:bigelowCoreTempMk", "@type": "xsd:long" },
    "bigelowHoldDurationMs": { "@id": "need:bigelowHoldDurationMs", "@type": "xsd:long" },
    "fermentAcidityMph": { "@id": "need:fermentAcidityMph", "@type": "xsd:long" },
    "coldChainStorageTempMk": { "@id": "need:coldChainStorageTempMk", "@type": "xsd:long" },
    "recipeBomAllergenBitmask64": { "@id": "need:recipeBomAllergenBitmask64", "@type": "xsd:long" },
    "domesticCareTokenMinting": { "@id": "need:domesticCareTokenMinting", "@type": "xsd:long" },
    "localLarderCaloricBufferDays": { "@id": "need:localLarderCaloricBufferDays", "@type": "xsd:long" },
    "projectedCulinaryFitnessBp": { "@id": "need:projectedCulinaryFitnessBp", "@type": "xsd:long" },
    "allDinersAndPathway4GuestsHandedOver": { "@id": "need:allDinersAndPathway4GuestsHandedOver", "@type": "xsd:boolean" },
    "perishableLarderAndSeedsTransferredZeroWaste": { "@id": "need:perishableLarderAndSeedsTransferredZeroWaste", "@type": "xsd:boolean" },
    "zeroOutboundDietaryProfileVerified": { "@id": "need:zeroOutboundDietaryProfileVerified", "@type": "xsd:boolean" }
  }
}
```

### 3.2 Formes déclaratives W3C `SHACL` pour les deux domaines (`shacl_gamma_dual_domain_v32.jsonld`)

```json
{
  "@context": "https://w3id.org/collective/v1/agro#",
  "@graph": [
    {
      "@id": "agro:AgroPastoralBatchAttestationShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "agro:AgroPastoralBatchAttestation",
      "sh:property": [
        {
          "sh:path": "agro:humanEdibleGrainFedMg",
          "sh:hasValue": 0,
          "sh:minCount": 1,
          "sh:message": "Invariant constitutionnel de non-compétition trophique : les micro-élevages doivent consommer 0 mg de céréales comestibles par l'humain."
        },
        {
          "sh:path": "agro:syntheticPesticideAndHerbicideUg",
          "sh:hasValue": 0,
          "sh:minCount": 1,
          "sh:message": "Invariant de pureté agroécologique : 0 ug de pesticides, d'herbicides ou d'engrais azotés synthétiques solubles permis."
        },
        {
          "sh:path": "agro:silvopastureRestIntervalDays",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 30,
          "sh:message": "Les enclos sylvopastoraux rotatifs exigent >= 30 jours de repos botanique et antiparasitaire entre chaque passage."
        }
      ]
    },
    {
      "@id": "agro:GammaCultivationNodeEvolutionIntentShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "agro:GammaCultivationNodeEvolutionIntent",
      "sh:property": [
        {
          "sh:path": "agro:pathway4FreshHarvestReserveBp",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 1000,
          "sh:message": "Au moins 1 000 bp (10 %) de la récolte fraîche doivent rester réservés à l'accueil d'urgence sans dossier du Chemin 4."
        },
        {
          "sh:path": "agro:projectedCultivationFitnessBp",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 8000,
          "sh:maxInclusive": 10000,
          "sh:message": "L'aptitude du nœud de culture F_cultivation doit demeurer >= 8 000 bp sur 10 000 ticks de canari hivernal/sécheresse dans Oasis."
        }
      ]
    },
    {
      "@id": "agro:GammaCultivationNodeDecommissionIntentShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "agro:GammaCultivationNodeDecommissionIntent",
      "sh:property": [
        {
          "sh:path": "agro:standingCropsHarvestedAndRouted",
          "sh:hasValue": true
        },
        {
          "sh:path": "agro:creoleSeedsAndMyceliumReplicatedR3",
          "sh:hasValue": true,
          "sh:message": "Invariant Porte 2 : toutes les semences patrimoniales québécoises et souches mycologiques doivent être répliquées sur r >= 3 coffres Alexandrie."
        },
        {
          "sh:path": "agro:microFlockHumanelyReHomed",
          "sh:hasValue": true,
          "sh:message": "Invariant Porte 3 : les micro-troupeaux doivent être relogés sans abattage de détresse vers des guildes sœurs."
        },
        {
          "sh:path": "agro:coverCropLivingSoilSealed",
          "sh:hasValue": true,
          "sh:message": "Invariant Porte 4 du sol vivant : un nœud de culture ne doit jamais laisser le sol à nu ; un couvert végétal fixateur d'azote doit être semé."
        }
      ]
    },
    {
      "@id": "need:MealOfferingShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "need:MealOffering",
      "sh:property": [
        {
          "sh:path": "need:domesticCareTokenMinting",
          "sh:hasValue": 0
        },
        {
          "sh:path": "need:bigelowCoreTempMk",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 347150
        },
        {
          "sh:path": "need:bigelowHoldDurationMs",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 120000
        }
      ]
    },
    {
      "@id": "need:CrispyFluffyFrenchBreadRecipeShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "need:CrispyFluffyFrenchBreadRecipeV50",
      "sh:property": [
        {
          "sh:path": "need:domesticCareTokenMinting",
          "sh:hasValue": 0,
          "sh:message": "Invariant Pilier I : le pain français quotidien et la soupe aux pois sont partagés à prix interne exactement nul (0 jeton)."
        },
        {
          "sh:path": "need:bakerHydrationRatioBp",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 6000,
          "sh:maxInclusive": 7500,
          "sh:message": "L'hydratation localisée à la bordure doit être exprimée en points de base entiers (ex. 6 700 bp = 67 %)."
        },
        {
          "sh:path": "need:doughSweetCrumbAcidityMph",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 5200,
          "sh:maxInclusive": 6000,
          "sh:message": "La fermentation sur poolish doux doit rester dans la fenêtre non acide (5 200 à 6 000 mpH) pour une mie douce et nuageuse."
        },
        {
          "sh:path": "need:fluffyCrumbSpecificVolumeMm3PerG",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 4500,
          "sh:message": "Le pain cuit doit atteindre un volume spécifique >= 4 500 mm3/g pour garantir une mie légère et aérée."
        },
        {
          "sh:path": "need:crumbCorePasteurizationTempMk",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 367150,
          "sh:message": "La température à cœur de la mie doit atteindre >= 367 150 mK (94 C) pour une gélatinisation complète."
        }
      ]
    },
    {
      "@id": "agro:HomesteadPermacultureAndPotatoGuildShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "agro:VegetativePotatoAndTuberGuildIntent",
      "sh:property": [
        {
          "sh:path": "agro:permacultureZonePhilosophy",
          "sh:hasValue": "ATTENTION_FREQUENCY_AND_METABOLIC_SYNERGY_RINGS_NOT_RIGID_GIS",
          "sh:message": "La lentille du Domaine organise la permaculture par anneaux d'attention humaine et synergie métabolique plutôt que par arpentage GIS rigide."
        },
        {
          "sh:path": "agro:minFunctionsPerGuildElementCount",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 3,
          "sh:message": "Invariant de guilde : chaque élément d'une guilde synergique doit remplir >= 3 fonctions écologiques ou nutritionnelles."
        },
        {
          "sh:path": "agro:zone5WildSanctuaryUntouched",
          "sh:hasValue": true,
          "sh:message": "Invariant Zone 5 : le sanctuaire sauvage doit demeurer intouché comme refuge de pollinisateurs et étalon écologique."
        },
        {
          "sh:path": "agro:solanineGreeningExposureLux",
          "sh:hasValue": 0,
          "sh:datatype": "xsd:long",
          "sh:message": "Le paillis sans bêchage de paille et consoude doit maintenir les patates à 0 Lux pour prévenir le verdissement à la solanine."
        },
        {
          "sh:path": "agro:tuberMultiplicationYieldRatioBp",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 80000,
          "sh:message": "La propagation végétative de la patate vise un rendement >= 80 000 bp (multiplication 8x de la masse plantée)."
        }
      ]
    },
    {
      "@id": "agro:MobileZoneRelocatableHerbPlanterShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "agro:MobileZoneRelocatableHerbPlanterIntent",
      "sh:property": [
        {
          "sh:path": "agro:linkedAlphaPlanterBlueprintCid",
          "sh:hasValue": "urn:cid:bafkreiwheeledyearroundherbplanterv50",
          "sh:message": "La jardinière mobile d'herbes s'appuie directement sur le plan WheeledYearRoundHerbPlanterBlueprintV50 du Scénario Alpha."
        },
        {
          "sh:path": "agro:yearRound365DayHarvestContinuity",
          "sh:hasValue": true,
          "sh:message": "Le déplacement roulant (Zone 2 <-> Zone 1 <-> Zone 0 cuisine ou serre anti-gel) garantit des fines herbes fraîches 365 jours par an."
        },
        {
          "sh:path": "agro:postHarvestWiltDelayS",
          "sh:hasValue": 0,
          "sh:datatype": "xsd:long",
          "sh:message": "Roulée directement près du poste de préparation en Zone 0, la jardinière permet la coupe directe à 0 s dans la soupe aux pois et le pain."
        }
      ]
    },
    {
      "@id": "agro:MobilePoultryTractorRotationShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "agro:MobilePoultryTractorRotationIntent",
      "sh:property": [
        {
          "sh:path": "agro:linkedAlphaCoopBlueprintCid",
          "sh:hasValue": "urn:cid:bafkreimobilechickentractorcoopv50",
          "sh:message": "Le poulailler mobile s'appuie directement sur le plan MobileChickenTractorAndEggMobileBlueprintV50 du Scénario Alpha."
        },
        {
          "sh:path": "agro:poultryDeploymentScaleMode",
          "sh:in": [
            "STAGE_1_SINGLE_HOUSEHOLD_BACKYARD_TRACTOR_3_TO_6_HENS",
            "STAGE_2_UNIFIED_CORRIDOR_TRACTOR_TRAIN_12_TO_24_BIRDS",
            "STAGE_3_SILVOPASTURE_EGG_MOBILE_30_TO_60_BIRDS"
          ],
          "sh:minCount": 1,
          "sh:maxCount": 1,
          "sh:message": "Le mode de déploiement avicole doit déclarer Stade 1 (cour), Stade 2 (ruelle unifiée) ou Stade 3 (verger sylvopastoral)."
        },
        {
          "sh:path": "agro:paddockRotationMoveIntervalHours",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 12,
          "sh:maxInclusive": 144,
          "sh:message": "Le tracteur mobile doit avancer toutes les 24 h en cour résidentielle Stade 1 (max 144 h sous filet solaire Stade 2/3)."
        },
        {
          "sh:path": "agro:roosterFreeResidentialAcousticComplianceVerified",
          "sh:hasValue": true,
          "sh:message": "Conformité aux règlements montréalais : aucun coq, plafond sonore matinal <= 520 cB (52 dBA)."
        },
        {
          "sh:path": "agro:humanEdibleGrainFedMg",
          "sh:hasValue": 0,
          "sh:datatype": "xsd:long",
          "sh:message": "Invariant trophique : alimentation par pâturage et larves BSFL avec 0 mg de céréales comestibles par l'humain."
        },
        {
          "sh:path": "agro:silvopastureRestIntervalDays",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 30,
          "sh:message": "Le repos du sol entre deux passages doit rester >= 30 jours pour briser le cycle parasitaire."
        }
      ]
    },
    {
      "@id": "need:FreshArtisanPastaAndGnocchiShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "need:FreshArtisanPastaAndGnocchiRecipeV50",
      "sh:property": [
        {
          "sh:path": "need:domesticCareTokenMinting",
          "sh:hasValue": 0,
          "sh:message": "Invariant Pilier I : les pâtes artisanales et gnocchis de patate sont partagés à prix interne nul (0 jeton)."
        },
        {
          "sh:path": "need:linkedAlphaBakeryToolsetCid",
          "sh:hasValue": "urn:cid:bafkreialphabakerypastatoolsetv50",
          "sh:message": "Les lots de pâtes et gnocchis utilisent la trousse ModularArtisanBakeryAndPastaToolsetBlueprintV50 du Scénario Alpha."
        },
        {
          "sh:path": "need:pastaSheetThicknessUm",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 600,
          "sh:maxInclusive": 2500
        },
        {
          "sh:path": "need:driedPastaMoistureCeilingBp",
          "sh:datatype": "xsd:long",
          "sh:maxInclusive": 1250,
          "sh:message": "Les pâtes séchées sur claies Kigumi GN 1/1 doivent atteindre <= 1 250 bp d'humidité (12,5 %) pour 180 jours en garde-manger."
        },
        {
          "sh:path": "need:waterActivityMaW",
          "sh:datatype": "xsd:long",
          "sh:maxInclusive": 600,
          "sh:message": "L'activité de l'eau des pâtes séchées doit rester <= 600 maW pour prévenir toute moisissure."
        },
        {
          "sh:path": "need:glutenFreeDedicatedGn11BatchVerified",
          "sh:hasValue": true
        }
      ]
    },
    {
      "@id": "need:NeighborhoodHearthPizzaShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "need:NeighborhoodHearthPizzaRecipeV50",
      "sh:property": [
        {
          "sh:path": "need:domesticCareTokenMinting",
          "sh:hasValue": 0
        },
        {
          "sh:path": "need:linkedAlphaBakeryToolsetCid",
          "sh:hasValue": "urn:cid:bafkreialphabakerypastatoolsetv50"
        },
        {
          "sh:path": "need:bakerHydrationRatioBp",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 6200,
          "sh:maxInclusive": 7800
        },
        {
          "sh:path": "need:coldBulkFermentationTempMk",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 275150,
          "sh:maxInclusive": 279150,
          "sh:message": "La fermentation froide doit rester entre 275 150 et 279 150 mK (2 à 6 C) pour une pâte digeste et non acide."
        },
        {
          "sh:path": "need:pizzaDeckBakeTempMk",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 548150,
          "sh:maxInclusive": 723150,
          "sh:message": "La plaque d'acier CNC ou sole de four doit atteindre 548 150 à 723 150 mK (275 à 450 C)."
        },
        {
          "sh:path": "need:glutenFreeDedicatedGn11BatchVerified",
          "sh:hasValue": true
        }
      ]
    },
    {
      "@id": "agro:SovereignStapleSourcingLadderShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "agro:IngredientSourcingCascadeIntent",
      "sh:property": [
        {
          "sh:path": "agro:sourcingRingTier",
          "sh:in": [
            "RING_1_HOMESTEAD_ZONE_0_TO_2",
            "RING_2_NEIGHBORHOOD_POD_AND_ZONE_3_TO_4",
            "RING_3_BIOREGIONAL_WATERSHED_TREATY_AND_ON_SITE_MILLING",
            "RING_4_IRREDUCIBLE_LAYER_7_GPO_AND_IMPORT_SUBSTITUTION"
          ],
          "sh:minCount": 1,
          "sh:maxCount": 1
        },
        {
          "sh:path": "agro:wholeGrainBerryStorageRatioBp",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 8000,
          "sh:maxInclusive": 10000,
          "sh:message": "Au moins 8 000 bp (80 %) des céréales doivent être stockées en grains entiers non moulus pour une conservation pluriannuelle."
        },
        {
          "sh:path": "agro:grainStorageMoistureCeilingBp",
          "sh:datatype": "xsd:long",
          "sh:maxInclusive": 1300,
          "sh:message": "Les barils consignés de grains entiers doivent maintenir <= 1 300 bp (13 %) d'humidité."
        },
        {
          "sh:path": "agro:passataPreservationAcidityMph",
          "sh:datatype": "xsd:long",
          "sh:maxInclusive": 4400,
          "sh:message": "La passata de tomates d'été en conserve doit vérifier <= 4 400 mpH (pH <= 4,40) contre le botulisme."
        },
        {
          "sh:path": "agro:yeastPerpetualCultureActive",
          "sh:hasValue": true
        },
        {
          "sh:path": "agro:reusableBulkContainerReturnVerified",
          "sh:hasValue": true
        },
        {
          "sh:path": "agro:siftedBranZeroWasteRouted",
          "sh:hasValue": true,
          "sh:message": "Le son tamisé issu de la mouture sur pierre doit être acheminé sans perte vers les bûches à champignons (Scénario Êta) ou bacs BSFL."
        }
      ]
    },
    {
      "@id": "agro:HumaneNoseToTailAndBiomeFishHarvestShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "agro:HumaneNoseToTailAndBiomeFishHarvestIntent",
      "sh:closed": true,
      "sh:ignoredProperties": [ "rdf:type" ],
      "sh:property": [
        {
          "sh:path": "agro:biomeProteinArchetype",
          "sh:datatype": "xsd:string",
          "sh:in": [
            "NOSE_TO_TAIL_FEIJOADA_SILVOPASTURE",
            "RIVER_BIOME_PIRARUCU_TAMBAQUI_PIRAO",
            "MARITIME_BIOME_MOQUECA_BIVALVE_LIONFISH",
            "PASTORAL_GOAT_SHEEP_RABBIT_FOWL"
          ],
          "sh:minCount": 1,
          "sh:maxCount": 1
        },
        {
          "sh:path": "agro:cafoFactoryConfinementBanned",
          "sh:hasValue": true,
          "sh:minCount": 1,
          "sh:maxCount": 1
        },
        {
          "sh:path": "agro:humanEdibleGrainFedMg",
          "sh:datatype": "xsd:long",
          "sh:hasValue": 0,
          "sh:minCount": 1,
          "sh:maxCount": 1
        },
        {
          "sh:path": "agro:companionAnimalFoodOrHideUseBanned",
          "sh:hasValue": true,
          "sh:minCount": 1,
          "sh:maxCount": 1
        },
        {
          "sh:path": "agro:zeroLiveHaulSlaughterhouseTransportVerified",
          "sh:hasValue": true,
          "sh:minCount": 1,
          "sh:maxCount": 1
        },
        {
          "sh:path": "agro:mobileOnPastureAbattoirUsed",
          "sh:hasValue": true,
          "sh:minCount": 1,
          "sh:maxCount": 1
        },
        {
          "sh:path": "agro:antiTraumaSeasonalRotationVerified",
          "sh:hasValue": true,
          "sh:minCount": 1,
          "sh:maxCount": 1
        },
        {
          "sh:path": "agro:wholeAnimalNoseToTailUtilizationBp",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 9500,
          "sh:maxInclusive": 10000,
          "sh:minCount": 1,
          "sh:maxCount": 1,
          "sh:message": "Les récoltes éthiques conformes MAPAQ doivent atteindre >= 9 500 bp (95 %) de valorisation culinaire du museau à la queue et du cinquième quartier."
        },
        {
          "sh:path": "agro:dietaryPluralismSeparateTrackVerified",
          "sh:hasValue": true,
          "sh:minCount": 1,
          "sh:maxCount": 1,
          "sh:message": "Les lentilles Le Garde-Manger et Le Foyer doivent imposer une séparation opt-in des pistes alimentaires et des bacs GN 1/1 isolés (p. ex. Feijoada et ragoût véganes parallèles aux plats du museau à la queue)."
        },
        {
          "sh:path": "agro:fifthQuarterZeroWasteRoutedVerified",
          "sh:hasValue": true,
          "sh:minCount": 1,
          "sh:maxCount": 1
        }
      ]
    }
  ]
}
```


---

## 4. Approfondissement d'ingénierie `v3.5` : Verrous SHACL en monde fermé pour cuisine communautaire, garde-manger 90 jours, allergènes `BBS+` et agroécologie Keyline

Afin de garantir mathématiquement dans Le Grand Livre Thermodynamique qu'aucune cuisine communautaire ni ferme agroécologique ne réintroduise de filtrage alimentaire, de maintien thermique dangereux, de stockage humide propice aux mycotoxines, de détournement de grains comestibles vers l'alimentation animale, de pesticides synthétiques ou de sols laissés à nu, la version `v3.5` lie deux profils en monde fermé (`@vocab: null`) en entiers 64 bits (`CommunalHearthAndLarderLedgerV50` et `KeylineAgroecologyAndBsflLedgerV50`) à une forme canonique W3C `SHACL` (`gamma:CommunalHearthAndKeylineAgroecologyShape`).

### 4.1 `CommunalHearthAndLarderLedgerV50` et `KeylineAgroecologyAndBsflLedgerV50` (JSON-LD, Entiers SI 64 bits)

```json
{
  "@context": {
    "@vocab": null,
    "gamma": "https://w3id.org/collective/v1/gamma#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "hearthProfile": "gamma:hearthProfile",
    "agroecologyProfile": "gamma:agroecologyProfile",
    "nodeId": "gamma:nodeId",
    "unconditionalMealFeeBcc": { "@id": "gamma:unconditionalMealFeeBcc", "@type": "xsd:integer" },
    "r0GuestMealReserveMinBp": { "@id": "gamma:r0GuestMealReserveMinBp", "@type": "xsd:integer" },
    "larderReserveMinDays": { "@id": "gamma:larderReserveMinDays", "@type": "xsd:integer" },
    "aflatoxinMoistureCeilingBp": { "@id": "gamma:aflatoxinMoistureCeilingBp", "@type": "xsd:integer" },
    "allergenBbs64MaskActive": { "@id": "gamma:allergenBbs64MaskActive", "@type": "xsd:boolean" },
    "hearthMaxAcousticCb": { "@id": "gamma:hearthMaxAcousticCb", "@type": "xsd:integer" },
    "hearthPowerCeilingMw": { "@id": "gamma:hearthPowerCeilingMw", "@type": "xsd:integer" },
    "thermalPasteurizeCoreTempMk": { "@id": "gamma:thermalPasteurizeCoreTempMk", "@type": "xsd:integer" },
    "hotHoldMinTempMk": { "@id": "gamma:hotHoldMinTempMk", "@type": "xsd:integer" },
    "coldLarderMaxTempMk": { "@id": "gamma:coldLarderMaxTempMk", "@type": "xsd:integer" },
    "parallelPlantBasedParityActive": { "@id": "gamma:parallelPlantBasedParityActive", "@type": "xsd:boolean" },
    "silvopastureMinRestDays": { "@id": "gamma:silvopastureMinRestDays", "@type": "xsd:integer" },
    "humanEdibleGrainFedMg": { "@id": "gamma:humanEdibleGrainFedMg", "@type": "xsd:integer" },
    "syntheticPesticideUg": { "@id": "gamma:syntheticPesticideUg", "@type": "xsd:integer" },
    "coverCropLivingSoilSealed": { "@id": "gamma:coverCropLivingSoilSealed", "@type": "xsd:boolean" },
    "humaneNoseToTailZeroWasteActive": { "@id": "gamma:humaneNoseToTailZeroWasteActive", "@type": "xsd:boolean" },
    "nodeFitnessMinBp": { "@id": "gamma:nodeFitnessMinBp", "@type": "xsd:integer" }
  },
  "@id": "urn:collective:gamma:node:cuisine-commune-01:v35-profile",
  "@type": [
    "gamma:CommunalHearthAndLarderLedgerV50",
    "gamma:KeylineAgroecologyAndBsflLedgerV50"
  ],
  "nodeId": "did:key:z6MkrGammaHearthCommons01",
  "hearthProfile": {
    "unconditionalMealFeeBcc": 0,
    "r0GuestMealReserveMinBp": 1200,
    "larderReserveMinDays": 100,
    "aflatoxinMoistureCeilingBp": 1080,
    "allergenBbs64MaskActive": true,
    "hearthMaxAcousticCb": 640,
    "hearthPowerCeilingMw": 5400000,
    "thermalPasteurizeCoreTempMk": 349150,
    "hotHoldMinTempMk": 337150,
    "coldLarderMaxTempMk": 276150,
    "parallelPlantBasedParityActive": true
  },
  "agroecologyProfile": {
    "silvopastureMinRestDays": 42,
    "humanEdibleGrainFedMg": 0,
    "syntheticPesticideUg": 0,
    "coverCropLivingSoilSealed": true,
    "humaneNoseToTailZeroWasteActive": true,
    "nodeFitnessMinBp": 8850
  }
}
```

### 4.2 `gamma:CommunalHearthAndKeylineAgroecologyShape` (W3C `SHACL` Turtle)

```turtle
@prefix sh:    <http://www.w3.org/ns/shacl#> .
@prefix xsd:   <http://www.w3.org/2001/XMLSchema#> .
@prefix gamma: <https://w3id.org/collective/v1/gamma#> .

gamma:CommunalHearthAndKeylineAgroecologyShape
    a sh:NodeShape ;
    sh:targetClass gamma:CommunalHearthAndLarderLedgerV50,
                   gamma:KeylineAgroecologyAndBsflLedgerV50 ;
    sh:closed false ;

    # Verrous alimentation inconditionnelle et confidentialite allergenes
    sh:property [
        sh:path gamma:unconditionalMealFeeBcc ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "SCHEMA_VIOLATION_MEAL_GATEKEEPING_OR_ALLERGEN: unconditionalMealFeeBcc doit valoir 0."
    ] ;
    sh:property [
        sh:path gamma:r0GuestMealReserveMinBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 1000 ;
        sh:message "SCHEMA_VIOLATION_MEAL_GATEKEEPING_OR_ALLERGEN: La reserve ouverte R0_GUEST de repas doit etre >= 1000 bp."
    ] ;
    sh:property [
        sh:path gamma:allergenBbs64MaskActive ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_MEAL_GATEKEEPING_OR_ALLERGEN: Le masque BBS+ 64 bits non correlable doit rester actif."
    ] ;
    sh:property [
        sh:path gamma:parallelPlantBasedParityActive ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_MEAL_GATEKEEPING_OR_ALLERGEN: La parite parallele d'une marmite vegetale doit rester active."
    ] ;

    # Verrous hygiene thermique, garde-manger 90j et sol vivant
    sh:property [
        sh:path gamma:larderReserveMinDays ;
        sh:datatype xsd:integer ;
        sh:minInclusive 90 ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: La reserve hermetique du garde-manger doit etre >= 90 jours."
    ] ;
    sh:property [
        sh:path gamma:aflatoxinMoistureCeilingBp ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 1200 ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: L'humidite des grains doit rester <= 1200 bp (12,0%)."
    ] ;
    sh:property [
        sh:path gamma:thermalPasteurizeCoreTempMk ;
        sh:datatype xsd:integer ;
        sh:minInclusive 347150 ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: La cuisson a coeur doit atteindre >= 347150 mK (74,0 C)."
    ] ;
    sh:property [
        sh:path gamma:hotHoldMinTempMk ;
        sh:datatype xsd:integer ;
        sh:minInclusive 333150 ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: Le maintien au chaud doit rester >= 333150 mK (60,0 C)."
    ] ;
    sh:property [
        sh:path gamma:coldLarderMaxTempMk ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 277150 ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: Le plafond chambre froide doit rester <= 277150 mK (+4,0 C)."
    ] ;
    sh:property [
        sh:path gamma:hearthMaxAcousticCb ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 680 ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: L'enveloppe acoustique cuisine doit rester <= 680 cB."
    ] ;
    sh:property [
        sh:path gamma:hearthPowerCeilingMw ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 6000000 ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: La puissance cuisine doit rester <= 6000000 mW."
    ] ;
    sh:property [
        sh:path gamma:silvopastureMinRestDays ;
        sh:datatype xsd:integer ;
        sh:minInclusive 35 ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: Le repos rotationnel de sylvopaturage doit etre >= 35 jours."
    ] ;
    sh:property [
        sh:path gamma:humanEdibleGrainFedMg ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: Les grains comestibles detournes vers BSFL doivent valoir 0 mg."
    ] ;
    sh:property [
        sh:path gamma:syntheticPesticideUg ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: L'application de pesticides synthetiques doit valoir 0 ug."
    ] ;
    sh:property [
        sh:path gamma:coverCropLivingSoilSealed ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: Porte 4 coverCropLivingSoilSealed doit rester vrai."
    ] ;
    sh:property [
        sh:path gamma:humaneNoseToTailZeroWasteActive ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: La valorisation ethique zero dechet du cinquieme quartier doit rester active."
    ] ;
    sh:property [
        sh:path gamma:nodeFitnessMinBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 8000 ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: La vigueur autopoietique du noeud doit etre >= 8000 bp."
    ] .
```
