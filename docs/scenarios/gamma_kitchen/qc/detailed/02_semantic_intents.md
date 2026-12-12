# 02 — Intentions sémantiques JSON-LD canoniques et relectures déterministes dans les deux domaines : (A) Cuisine/Boulangerie et (B) Culture boréale (`SCN-GAMMA-KITCHEN`)

* **Index du répertoire :** [README.md](./README.md) | **Scénario conceptuel principal (`fr-ca`) :** [../README.md](../README.md)
* **Spécification anglaise (`en-us`) :** [../../detailed/02_semantic_intents.md](../../detailed/02_semantic_intents.md)
* **Édition Brésil & Lusophonie (`pt-br`) :** [../../bra/detailed/02_semantic_intents.md](../../bra/detailed/02_semantic_intents.md)

---

## 1. Intentions de genèse en double domaine : `GammaCultivationNodeGenesisIntent` et `GammaHearthNodeGenesisIntent`

### 1.1 Genèse du Domaine B — `GammaCultivationNodeGenesisIntent` (Ruelle verte Keyline, serre hydronique et micro-élevage zéro-grain)

Lorsqu'une équipe fondatrice ($N_{s,\mathrm{cult}} = 4$ jardiniers de Rosemont–La Petite-Patrie ou Pointe-Saint-Charles) initialise un **Nœud de Culture** (sur une ruelle verte unifiée de 4 arrière-cours de triplex avec serre hydronique reliée aux serveurs du `Scénario Zero`) et l'apparie stœchiométriquement avec la **Cuisine collective et Boulangerie du quartier** (`did:peer:4z6MkGammaNeighborhoodHearth01`), elle émet un **`GammaCultivationNodeGenesisIntent`** :

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/lifecycle#",
    "https://w3id.org/collective/v1/agro#"
  ],
  "@id": "urn:cid:sha256:c0112233445566778899aabbccddeeff00112233445566778899aabbccddeeff",
  "@type": [ "life:NodeGenesisIntent", "agro:GammaCultivationNodeGenesisIntent" ],
  "life:genesisMode": "AUTOPOIETIC_LOCAL_MESH",
  "life:beaconOriginDid": "did:peer:4z6MkLocalZeroNode01a9b8c7d6e5f4",
  "life:targetNodeDid": "did:peer:4z6MkGammaKeylineCultivationNode01",
  "life:beaconDemotionPolicy": "LOCAL_ONLY_NO_BEACON",
  "life:foundingMembershipCountNs": 4,
  "life:initialCivicBaselineBp": 10000,
  "life:initialReputationBp": 0,
  "agro:peeredHearthNodeDids": [
    "did:peer:4z6MkGammaNeighborhoodHearth01"
  ],
  "agro:keylineBedAreaMm2": 500000000,
  "agro:soilOrganicCarbonBp": 420,
  "agro:soilVolumetricWaterContentBp": 2800,
  "agro:rainAndGreywaterIrrigationShareBp": 8500,
  "agro:creoleOpenPollinatedSeedShareBp": 9000,
  "agro:syntheticPesticideAndHerbicideUg": 0,
  "agro:humanEdibleGrainFedMg": 0,
  "agro:silvopastureRestIntervalDays": 35,
  "agro:pathway4FreshHarvestReserveBp": 1000,
  "need:gastronormPanStandard": "GN_1_1_FIELD_HARVEST_CRATE",
  "env:requestedBoundaryLease": {
    "@type": "env:EnvelopingBoundaryLeaseV50",
    "env:envelopingParentNodeDid": "did:peer:4z6MkUnifiedBackyardCorridorEnvelope01",
    "env:acousticCeilingCb": 5200,
    "env:nightQuietCeilingCb": 3500,
    "env:electricalPowerCeilingMw": 250000,
    "env:spatialFootprintPolygonMm": [ 20000, 25000, 4500 ],
    "env:leaseTtlMs": 31536000000
  },
  "col:hlcTimestampMs": 1795490000000
}
```

#### Relecture déterministe sur *La Lentille du Domaine (`/l6/gamma/homestead`)*
> **RELECTURE DÉTERMINISTE — `GammaCultivationNodeGenesisIntent` (`Nœud de Culture Keyline & Serre hydronique`)**
> * **Gabarit de semis :** `CultivationFacilityBlueprint` (`D5`) tiré localement de `did:peer:4z6MkLocalZeroNode01...` — `0` appel réseau externe ; télémétrie extérieure alimentée sur batterie Sodium-ion (`-20 °C`) avec verrouillage charge `LiFePO4` sous `<= 0,0 °C`.
> * **Appariement stœchiométrique avec la cuisine :** Lié à `did:peer:4z6MkGammaNeighborhoodHearth01` (`pea_to_soup_needs.jsonld` $\longleftrightarrow$ `fabaceae_cultivars.jsonld`), livrant les récoltes en caisses **Gastronorm GN 1/1 (`530 x 325 mm`)** et récupérant les épluchures pour le bioréacteur `BSFL` chauffé à `+24 °C`.
> * **Jardiniers fondateurs ($N_{s,\mathrm{cult}} = 4$) :** Initialisés à $B = 10\,000\,\mathrm{bp}$ et $R_i(0) = 0\,\mathrm{bp}$ sur `500 m²` (`500 000 000 mm²`) de planches Keyline en ruelle verte.
> * **Invariants agroécologiques stricts :** `humanEdibleGrainFedMg == 0` (rotation `35 jours`), `syntheticPesticideAndHerbicideUg == 0`, `85 %` eau de pluie/marais filtrant, `90 %` semences du patrimoine québécois et `1 000 bp` (`10 %`) de récolte fraîche réservés aux invités Chemin 4 (`R0_GUEST`).

### 1.2 Genèse du Domaine A — `GammaHearthNodeGenesisIntent` (Cuisine collective modèle `RCCQ` et Boulangerie à double boucle)

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/lifecycle#",
    "https://w3id.org/collective/v1/needs#"
  ],
  "@id": "urn:cid:sha256:d1e2f3a4b5c60718293a4b5c6d7e8f90a1b2c3d4e5f60718293a4b5c6d7e8f91",
  "@type": [ "life:NodeGenesisIntent", "need:GammaHearthNodeGenesisIntent" ],
  "life:genesisMode": "AUTOPOIETIC_LOCAL_MESH",
  "life:beaconOriginDid": "did:peer:4z6MkLocalZeroNode01a9b8c7d6e5f4",
  "life:targetNodeDid": "did:peer:4z6MkGammaNeighborhoodHearth01",
  "life:beaconDemotionPolicy": "LOCAL_ONLY_NO_BEACON",
  "life:foundingMembershipCountNs": 5,
  "life:initialCivicBaselineBp": 10000,
  "life:initialReputationBp": 0,
  "need:peeredCultivationNodeDids": [
    "did:peer:4z6MkGammaKeylineCultivationNode01"
  ],
  "need:stapleAllocationShareBp": 8500,
  "need:montageExperimentShareBp": 1500,
  "need:domesticCareTokenMinting": 0,
  "need:gastronormPanStandard": "GN_1_1_ISO_STAINLESS_304",
  "need:panDimensionsMm": [ 530, 325, 100 ],
  "agro:humanEdibleGrainFedMg": 0,
  "env:requestedBoundaryLease": {
    "@type": "env:EnvelopingBoundaryLeaseV50",
    "env:envelopingParentNodeDid": "did:peer:4z6MkZetaBuildingGroundFloor01",
    "env:acousticCeilingCb": 6800,
    "env:nightQuietCeilingCb": 3800,
    "env:electricalPowerCeilingMw": 6000000,
    "env:thermalExhaustDeltaMk": 4500,
    "env:spatialFootprintPolygonMm": [ 6000, 8000, 3200 ],
    "env:leaseTtlMs": 31536000000
  },
  "col:hlcTimestampMs": 1795500000000
}
```

---

## 2. Intentions opérationnelles quotidiennes dans les domaines Culture et Cuisine

### 2.1 `AgroPastoralBatchAttestation` (Récolte de la ruelle/serre et fixation d'azote livrée à la cuisine)

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/agro#",
    "https://w3id.org/collective/v1/needs#"
  ],
  "@id": "urn:cid:sha256:a112233445566778899aabbccddeeff00112233445566778899aabbccddeeff0",
  "@type": "agro:AgroPastoralBatchAttestation",
  "life:targetNodeDid": "did:peer:4z6MkGammaKeylineCultivationNode01",
  "agro:peeredHearthNodeDids": [ "did:peer:4z6MkGammaNeighborhoodHearth01" ],
  "need:gastronormPanStandard": "GN_1_1_FIELD_HARVEST_CRATE",
  "agro:soilVolumetricWaterContentBp": 3100,
  "agro:rootZoneTempMk": 291150,
  "agro:nitrogenFixedPerCycleMg": 14500000,
  "agro:bsflBioconversionInputScrapsMg": 42000000,
  "agro:humanEdibleGrainFedMg": 0,
  "agro:syntheticPesticideAndHerbicideUg": 0,
  "agro:silvopastureRestIntervalDays": 35,
  "col:hlcTimestampMs": 1796190000000
}
```

### 2.2 `AnonymousAppetiteLeaseV50` (Frein automatique de fin de semaine `12 h`)

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/needs#"
  ],
  "@id": "urn:cid:sha256:e2f3a4b5c60718293a4b5c6d7e8f90a1b2c3d4e5f60718293a4b5c6d7e8f90a2",
  "@type": "need:AnonymousAppetiteLeaseV50",
  "need:anonymousLeaseCid": "sha256:99887766554433221100ffeeddccbbaa99887766554433221100ffeeddccbbaa",
  "need:leaseTtlMs": 43200000,
  "need:weekendDetourAutoThrottleEnabled": true,
  "need:arrheniusRemainingTtlMs": 172800000,
  "need:recipeBomAllergenBitmask64": 4,
  "col:hlcTimestampMs": 1796200000000
}
```

### 2.3 `CrispyFluffyFrenchBreadRecipeV50` et `PeaSoupAndFrenchBreadPairingOfferingV50` (Jumelage canonique Pain français à mie moelleuse et Soupe aux pois jaunes québécoise)

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/needs#",
    "https://w3id.org/collective/v1/agro#"
  ],
  "@id": "urn:cid:bafkreigammafrenchbreadrecipev50",
  "@type": [ "need:MealOffering", "need:CrispyFluffyFrenchBreadRecipeV50", "need:PeaSoupAndFrenchBreadPairingOfferingV50" ],
  "life:targetNodeDid": "did:peer:4z6MkGammaNeighborhoodHearth01",
  "need:peeredCultivationNodeDids": [ "did:peer:4z6MkGammaKeylineCultivationNode01" ],
  "need:domesticCareTokenMinting": 0,
  "need:stapleAllocationShareBp": 8500,
  "need:montageExperimentShareBp": 1500,
  "need:bakerHydrationRatioBp": 6700,
  "need:yeastInoculationRatioBp": 150,
  "need:seaSaltRatioBp": 200,
  "need:poolishFermentationDurationMs": 12600000,
  "need:doughSweetCrumbAcidityMph": 5500,
  "need:steamInjectionBurstDurationMs": 15000,
  "need:fluffyCrumbSpecificVolumeMm3PerG": 4800,
  "need:crustThicknessUm": 950,
  "need:deckOvenBakeTempMk": 503150,
  "need:crumbCorePasteurizationTempMk": 367150,
  "need:bigelowCoreTempMk": 348150,
  "need:bigelowHoldDurationMs": 180000,
  "need:completeLegumeGrainAminoAcidProfileVerified": true,
  "need:gastronormPanStandard": "GN_1_1_ISO_STAINLESS_304",
  "need:recipeBomAllergenBitmask64": 1,
  "need:frenchBreadAndSoupBatchBreakdown": {
    "batchTotalBaguettesOrRollPacksCount": 40,
    "stapleClassicFluffyFrenchLoavesCount": 34,
    "montageHerbedAndCeliacIsolatedLoavesCount": 6,
    "celiacIsolatedFluffyBuckwheatRicePsylliumGn11RollsIncluded": true,
    "celiacIsolatedLoafAllergenBitmask64": 0,
    "unbleachedQuebecOrganicBreadFlourMassMg": 10000000,
    "filteredWaterMassMg": 6700000,
    "bakersYeastMassMg": 150000,
    "seaSaltMassMg": 200000,
    "diastaticMaltAndColdPressedOilTenderizerMassMg": 100000,
    "singleBakedFrenchLoafOr4RollPackMassMg": 380000,
    "singleBakedFrenchLoafStorageVolumeCm3": 1824,
    "pairedQuebecYellowPeaAndSavoryRootSoupBatchMl": 24000,
    "soupHotHoldTiffinTempMk": 336150,
    "scenarioNuReusableLinenBreadBagsCount": 40,
    "scenarioBetaStuddedTireTrikeMorningRunReady": true
  },
  "col:hlcTimestampMs": 1796210000000
}
```

#### Relecture déterministe sur *La Lentille de la Boulangerie / du Foyer (`IP67 E-Ink`)*
> **RELECTURE DÉTERMINISTE — `CrispyFluffyFrenchBreadRecipeV50` & `PeaSoupAndFrenchBreadPairingOfferingV50`**
> * **Localisation SI à la bordure (`40` baguettes / `160` petits pains) :** `100 %` farine de blé biologique du Québec (`10 000 000 mg` / `10 kg`), `67,00 %` (`6 700 bp`) eau filtrée (`6,70 L` soit `26,8 tasses` de `250 mL`), `1,50 %` (`150 bp`) levure de boulanger en *poolish* doux de `3,5 h` (`12 600 000 ms`), `2,00 %` (`200 bp`) sel marin (`200 g`) et `1,00 %` (`100 g`) malt diastatique et huile pressée à froid pour un moelleux aérien.
> * **Mie douce non acide et croûte dorée à la vapeur :** *Poolish* tenu à `pH 5,50` (`5 500 mpH` dans `[5 200, 6 000] mpH`). Cuisson à `230,0 °C` (`503 150 mK`) avec jet de vapeur saturée de `15 s` (`15 000 ms`) donnant une mie coton (`4,80 cm³/g` / `4 800 mm³/g >= 4 500 mm³/g`), une croûte fine craquante (`0,95 mm` / `950 um <= 1 200 um`) et un cœur cuit à `94,0 °C` (`367 150 mK`).
> * **Division `85 %` Classiques / `15 %` *Montage* et sécurité cœliaque :** `34` lots classiques (`380 g`, `1 824 cm³`, `allergenBitmask64: 1` blé/gluten) + `6` lots *Montage* (dont des **petits pains français moelleux sans gluten au sarrasin du Québec, farine de riz et psyllium** cuits dans un bac `GN 1/1` physiquement isolé, `mask: 0`).
> * **Soupe aux pois jaunes québécoise complète en acides aminés :** `24,0 L` de soupe aux pois jaunes, carottes, oignons de caveau et sarriette vérifiée Bigelow (`75,0 °C` / `348 150 mK` pendant `180 s`), servie à `63,0 °C` (`336 150 mK`) en gamelles inox + `40` sacs de lin du `Scénario Nu` prêts pour les triporteurs d'hiver du `Scénario Bêta` (`domesticCareTokenMinting: 0`).

### 2.4 `HomesteadPermacultureGuildAndZoneIntent` et `VegetativePotatoAndTuberGuildIntent` (*La Lentille du Domaine* — Boucle de la patate de caveau en Zones d'attention)

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/agro#",
    "https://w3id.org/collective/v1/needs#"
  ],
  "@id": "urn:cid:bafkreigammahomesteadpotatoguildv50",
  "@type": [
    "agro:HomesteadPermacultureGuildAndZoneIntent",
    "agro:VegetativePotatoAndTuberGuildIntent",
    "agro:PotatoSeedTuberSelfPropagationLotV50"
  ],
  "life:targetNodeDid": "did:peer:4z6MkGammaKeylineCultivationNode01",
  "agro:peeredHearthNodeDids": [ "did:peer:4z6MkGammaNeighborhoodHearth01" ],
  "agro:permacultureZonePhilosophy": "ATTENTION_FREQUENCY_AND_METABOLIC_SYNERGY_RINGS_NOT_RIGID_GIS",
  "agro:permacultureAttentionZoneRing": "ZONE_2_MORNING_WALK_STAPLE_MULCH_AND_MICROFLOCK_SYNERGY",
  "agro:minFunctionsPerGuildElementCount": 3,
  "agro:zone5WildSanctuaryUntouched": true,
  "agro:bootstrapSeedSourceClass": "CHITTED_CULINARY_ROOT_TUBER_2_EYE_DIVISIONS",
  "agro:suberizationCallusCureDurationMs": 172800000,
  "agro:solanineGreeningExposureLux": 0,
  "agro:tuberMultiplicationYieldRatioBp": 105000,
  "agro:nextSeasonSeedTuberCellarReserveBp": 1250,
  "agro:syntheticPesticideAndHerbicideUg": 0,
  "agro:humanEdibleGrainFedMg": 0,
  "need:potatoFluffEnhancerRatioBp": 1200,
  "agro:synergisticPotatoPermacultureGuild": {
    "guildId": "urn:guild:homestead:zone2-no-dig-straw-potato-fabaceae-comfrey-01",
    "chittedSeedPotatoInputMassMg": 4000000,
    "seedDivisionPiecesCount": 88,
    "woodAshSuberizationDustMassMg": 120000,
    "noDigStrawAndCompostMulchDepthUm": 200000,
    "projectedHarvestedPotatoMassMg": 42000000,
    "reservedNextSeasonSeedTubersMassMg": 5250000,
    "routedToHearthSoupAndFluffyFrenchBreadMassMg": 36750000,
    "guildElementsAndFunctions": [
      {
        "element": "Solanum tuberosum (Patates pré-germées de caveau)",
        "functions": [
          "Base calorique et vitamine C (multiplication par 10,5 de la masse)",
          "Couvert feuillu étouffant les mauvaises herbes",
          "Décompaction racinaire + purée fine 12 % rendant le pain français encore plus moelleux"
        ]
      },
      {
        "element": "Pisum sativum & Phaseolus (Pois jaunes et haricots nains)",
        "functions": [
          "Fixation rhizobienne d'azote atmosphérique N2 pour le grossissement des tubercules",
          "Récolte de pois jaunes pour la soupe aux pois québécoise du foyer",
          "Maintien de l'humidité du paillis en été"
        ]
      },
      {
        "element": "Symphytum officinale (Consoude rustique Bocking 14)",
        "functions": [
          "Pompe à potassium (K) et phosphore (P) du sous-sol argileux laurentien",
          "Paillis vert coupé sur place maintenant 0 Lux sur les tubercules (0 solanine)",
          "Nectar pour bourdons et pollinisateurs indigènes"
        ]
      },
      {
        "element": "Tagetes (Oeillets d'Inde), Capucines & Canards en Zone 2",
        "functions": [
          "Répression des nématodes par exsudats racinaires",
          "Piège et glanage des limaces et larves de doryphores par les canards sans grain",
          "Fleurs et feuilles comestibles pour les salades de Zone 1 et 2"
        ]
      }
    ]
  },
  "col:hlcTimestampMs": 1796220000000
}
```

#### Relecture déterministe sur *La Lentille du Domaine (`/l6/gamma/homestead`)*
> **RELECTURE DÉTERMINISTE — `HomesteadPermacultureGuildAndZoneIntent` & `VegetativePotatoAndTuberGuildIntent`**
> * **Philosophie relationnelle (`ATTENTION_FREQUENCY_AND_METABOLIC_SYNERGY_RINGS_NOT_RIGID_GIS`) :** Située en **Zone 2** (tournée matinale de 20 min), sans arpentage GIS rigide ; vérifie `>= 3` fonctions par espèce et maintient la **Zone 5 sauvage** (`>= 20 %`) intacte (`zone5WildSanctuaryUntouched: true`).
> * **Amorçage sans barrière :** `4,00 kg` (`4 000 000 mg`) de patates germées coupées en `88` plantons à `2` yeux (`45 g`), saupoudrés de `120 g` de cendre de bois, cicatrisés `48 h` (`172 800 000 ms`) et buttés sous `20,0 cm` (`200 000 um`) de paille et compost (`0 Lux`).
> * **Rendement `10,5x` (`105 000 bp`) :** Récolte projetée de `42,00 kg`, dont `5,25 kg` (`12,50 %`) réservés au caveau sombre de triplex (`4–8 °C`) comme semenceaux gratuits pour le mois de mai suivant, et `36,75 kg` envoyés à la cuisine pour la soupe, les gnocchis et le renfort moelleux du pain français (`1 200 bp`).

### 2.5 `MobileZoneRelocatableHerbPlanterIntent` et `YearRoundCulinaryHerbGuildV50` (Jardinière roulante anti-gel `Zone 2` $\leftrightarrow$ `Zone 1` $\leftrightarrow$ `Zone 0`)

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/agro#",
    "https://w3id.org/collective/v1/needs#"
  ],
  "@id": "urn:cid:bafkreigammamobilewheeledherbplanterzone0v50",
  "@type": [
    "agro:MobileZoneRelocatableHerbPlanterIntent",
    "agro:YearRoundCulinaryHerbGuildV50"
  ],
  "life:targetNodeDid": "did:peer:4z6MkGammaKeylineCultivationNode01",
  "agro:peeredHearthNodeDids": [ "did:peer:4z6MkGammaNeighborhoodHearth01" ],
  "agro:linkedAlphaPlanterBlueprintCid": "urn:cid:bafkreiwheeledyearroundherbplanterv50",
  "agro:permacultureZonePhilosophy": "ATTENTION_FREQUENCY_AND_METABOLIC_SYNERGY_RINGS_NOT_RIGID_GIS",
  "agro:originPermacultureZone": "ZONE_1_SUNNY_PORCH_STEP_OUT_PATH",
  "agro:targetPermacultureZone": "ZONE_0_HEARTH_PREP_TABLE_AND_FROST_REFUGE",
  "agro:subIrrigatedReservoirRemainingMl": 14500,
  "agro:yearRound365DayHarvestContinuity": true,
  "agro:postHarvestWiltDelayS": 0,
  "agro:syntheticPesticideAndHerbicideUg": 0,
  "agro:twoTierMoistureGradientHerbGuild": {
    "planterUnitId": "urn:hw:alpha:wheeled-sip-herb-planter-900x500x850-01",
    "relocationTrigger": "OCTOBER_FROST_WARNING_274150_MK_AND_MORNING_SOUP_PREP",
    "upperMediterraneanDryCrownHerbs": [
      "Salvia rosmarinus (Romarin — pour baguettes aux herbes et patates rôties)",
      "Thymus vulgaris & Satureja hortensis (Thym et sarriette — pour la soupe aux pois jaunes)",
      "Origanum vulgare (Origan) & Salvia officinalis (Sauge)"
    ],
    "lowerCapillaryWickingMoistHerbs": [
      "Petroselinum crispum (Persil plat — garniture fraîche des gamelles de soupe)",
      "Allium schoenoprasum (Ciboulette et ciboulette à l'ail)",
      "Ocimum basilicum (Basilic) & Coriandrum sativum (Coriandre)",
      "Mentha spicata (Menthe en poche racinaire cloisonnée pour tisanes)"
    ]
  },
  "col:hlcTimestampMs": 1796225000000
}
```

### 2.6 `MobilePoultryTractorRotationIntent` et `ZeroGrainSilvopastureEggMobileV50` (Poulailler mobile sans béton conforme aux règlements montréalais)

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/agro#",
    "https://w3id.org/collective/v1/needs#"
  ],
  "@id": "urn:cid:bafkreigammamobilepoultrytractorrotationv50",
  "@type": [
    "agro:MobilePoultryTractorRotationIntent",
    "agro:ZeroGrainSilvopastureEggMobileV50"
  ],
  "life:targetNodeDid": "did:peer:4z6MkGammaKeylineCultivationNode01",
  "agro:peeredHearthNodeDids": [ "did:peer:4z6MkGammaNeighborhoodHearth01" ],
  "agro:linkedAlphaCoopBlueprintCid": "urn:cid:bafkreimobilechickentractorcoopv50",
  "agro:permacultureZonePhilosophy": "ATTENTION_FREQUENCY_AND_METABOLIC_SYNERGY_RINGS_NOT_RIGID_GIS",
  "agro:originPermacultureZone": "ZONE_2_POTATO_MULCH_BED_POST_HARVEST_SANITATION",
  "agro:targetPermacultureZone": "ZONE_4_ETA_FOOD_FOREST_ORCHARD_PADDOCK_05",
  "agro:poultryDeploymentScaleMode": "STAGE_2_UNIFIED_CORRIDOR_TRACTOR_TRAIN_12_TO_24_BIRDS",
  "agro:paddockRotationMoveIntervalHours": 72,
  "agro:roosterFreeResidentialAcousticComplianceVerified": true,
  "agro:solarNettedForageAreaMm2": 180000000,
  "agro:postHarvestSanitationFollowDelayDays": 3,
  "agro:silvopastureRestIntervalDays": 35,
  "agro:humanEdibleGrainFedMg": 0,
  "agro:syntheticPesticideAndHerbicideUg": 0,
  "agro:bsflBioconversionInputScrapsMg": 42000000,
  "agro:scaledCoopDeploymentProfile": {
    "coopHardwareModulesLinked": [
      "urn:artifact:finished-mobile-chicken-tractor-coop-2026-405",
      "urn:artifact:finished-mobile-chicken-tractor-coop-2026-406",
      "urn:artifact:finished-mobile-chicken-tractor-coop-2026-407"
    ],
    "stage1BackyardSingleHouseholdCompatible": true,
    "stage1DailyMoveIntervalHours": 24,
    "dawnAcousticTelemetryReadingCb": 490,
    "dawnAcousticCeilingCb": 520,
    "gravityRainwaterDrinkerPerModuleMl": 20000,
    "predatorProofMeshApertureUm": 12700,
    "solarPopDoorAntiPinchManualOverride": true,
    "winterBatteryChemistry": "SODIUM_ION_MINUS_20C_WITH_THERMAL_ROOST",
    "towVehicleScenarioBetaLink": "urn:vehicle:beta:cargo-etrike-studded-towbar-02"
  },
  "col:hlcTimestampMs": 1796231000000
}
```

### 2.7 `FreshArtisanPastaAndGnocchiRecipeV50` et `NeighborhoodHearthPizzaRecipeV50` (*Pastificio* et Pizza de foyer équipés par le `Scénario Alpha` Plan 6)

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/needs#",
    "https://w3id.org/collective/v1/agro#"
  ],
  "@id": "urn:cid:bafkreigammafreshpastagnocchiv50",
  "@type": [ "need:MealOffering", "need:FreshArtisanPastaAndGnocchiRecipeV50" ],
  "life:targetNodeDid": "did:peer:4z6MkGammaNeighborhoodHearth01",
  "need:linkedAlphaBakeryToolsetCid": "urn:cid:bafkreialphabakerypastatoolsetv50",
  "need:domesticCareTokenMinting": 0,
  "need:gastronormPanStandard": "GN_1_1_530X325MM",
  "need:eggToFlourRatioBp": 5500,
  "need:pastaSheetThicknessUm": 1100,
  "need:driedPastaMoistureCeilingBp": 1200,
  "need:waterActivityMaW": 580,
  "need:glutenFreeDedicatedGn11BatchVerified": true,
  "need:recipeBomAllergenBitmask64": 5,
  "need:batchCompositionSummary": {
    "freshTagliatelleBronzeDieRigatoniMg": 16000000,
    "homesteadPotatoGnocchiMg": 12000000,
    "celiacSafeEggFreeChickpeaRicePastaMg": 4000000,
    "eggSourceHomesteadUnitCid": "urn:cid:bafkreigammamobilepoultrytractorrotationv50",
    "freshBoilDurationMs": 180000,
    "driedPantryShelfLifeDays": 180
  },
  "col:hlcTimestampMs": 1796236000000
}
```

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/needs#",
    "https://w3id.org/collective/v1/agro#"
  ],
  "@id": "urn:cid:bafkreigammaneighborhoodpizzav50",
  "@type": [ "need:MealOffering", "need:NeighborhoodHearthPizzaRecipeV50" ],
  "life:targetNodeDid": "did:peer:4z6MkGammaNeighborhoodHearth01",
  "need:linkedAlphaBakeryToolsetCid": "urn:cid:bafkreialphabakerypastatoolsetv50",
  "need:domesticCareTokenMinting": 0,
  "need:gastronormPanStandard": "GN_1_1_530X325MM",
  "need:bakerHydrationRatioBp": 7000,
  "need:yeastInoculationRatioBp": 30,
  "need:seaSaltRatioBp": 250,
  "need:coldBulkFermentationTempMk": 277150,
  "need:coldFermentationDurationMs": 129600000,
  "need:doughSweetCrumbAcidityMph": 5350,
  "need:fluffyCrumbSpecificVolumeMm3PerG": 4700,
  "need:pizzaDeckBakeTempMk": 573150,
  "need:pizzaBakeDurationMs": 240000,
  "need:glutenFreeDedicatedGn11BatchVerified": true,
  "need:recipeBomAllergenBitmask64": 1,
  "need:toppingsAndThermalCascade": {
    "staple85ShareToppings": "Passata tomates du Domaine + Basilic et origan coupes sur jardiniere roulante",
    "montage15ShareToppings": "Pizza Patate e Rosmarino (Patates de caveau en tranches, poireau caramelise et romarin frais)",
    "celiacSafeGn11CrustMask": 0,
    "ovenFlueHeatRecoveryLinkCid": "urn:cid:bafkreiscaledhydronicheatcapturev50"
  },
  "col:hlcTimestampMs": 1796237500000
}
```

### 2.8 `IngredientSourcingCascadeIntent` et `SovereignStapleSourcingLadderV50` (Plan d'approvisionnement hivernal sur 90 jours en 4 anneaux)

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/agro#",
    "https://w3id.org/collective/v1/needs#"
  ],
  "@id": "urn:cid:bafkreigammasovereignsourcingladder90dv50",
  "@type": [ "agro:IngredientSourcingCascadeIntent", "agro:SovereignStapleSourcingLadderV50" ],
  "life:targetNodeDid": "did:peer:4z6MkGammaKeylineCultivationNode01",
  "agro:peeredHearthNodeDids": [ "did:peer:4z6MkGammaNeighborhoodHearth01" ],
  "agro:sourcingRingTier": "RING_3_BIOREGIONAL_WATERSHED_TREATY_AND_ON_SITE_MILLING",
  "agro:wholeGrainBerryStorageRatioBp": 9000,
  "agro:grainStorageMoistureCeilingBp": 1220,
  "agro:passataPreservationAcidityMph": 4250,
  "agro:yeastPerpetualCultureActive": true,
  "agro:legacyFoodImportShareBp": 900,
  "agro:reusableBulkContainerReturnVerified": true,
  "agro:siftedBranZeroWasteRouted": true,
  "agro:fourRingStapleAllocation90DaysMg": {
    "ring1HomesteadZone0To2": {
      "rootCellarPotatoesAndRootsMg": 420000000,
      "freshChanteclerEggMobileEggsMg": 65000000,
      "preservedTomatoPassataMg": 180000000,
      "wheeledPlanterLiveHerbsMg": 14000000,
      "perpetualSweetYeastCultureStatus": "CHILLED_277150_MK_72H_REFRESH"
    },
    "ring2NeighborhoodAndEtaZone3To4": {
      "quebecYellowPeasAndBeansMg": 195000000,
      "buckwheatAndChestnutGfFloursMg": 75000000,
      "pastureMozzarellaOrCulturedPlantCheeseMg": 58000000,
      "wheyDoughEnrichmentRecoveredMl": 110000
    },
    "ring3BioregionalWholeGrainAndOilTreaties": {
      "wholeQuebecBreadWheatBerriesMg": 620000000,
      "wholeDurumSemolinaBerriesMg": 210000000,
      "wholeBrownRiceAndBuckwheatGfMg": 90000000,
      "coldPressedSunflowerCamelinaOilReturnableDrumsMl": 48000,
      "onSiteAlphaStoneMillCid": "urn:cid:bafkreialphabakerypastatoolsetv50",
      "siftedBranRoutedToEtaMushroomLogsMg": 138000000
    },
    "ring4IrreducibleLayer7Gpo": {
      "ilesDeLaMadeleineSeaSaltBulkSacksMg": 22000000,
      "transitionalDirectCoopFallbackGrainMg": 85000000
    }
  },
  "col:hlcTimestampMs": 1796240000000
}
```

---

## 3. Intentions d'évolution en double domaine : `GammaCultivationNodeEvolutionIntent` et `GammaHearthNodeEvolutionIntent`

### 3.1 Équations formelles en entiers 64 bits ($\mathcal{F}_{\mathrm{cultivation}}$ et $\mathcal{F}_{\mathrm{hearth}}$)

1. **Domaine B — Aptitude agroécologique et hivernale ($\mathcal{F}_{\mathrm{cultivation}} \in [0, 10\,000\,\mathrm{bp}]$) :**
   $$\mathcal{F}_{\mathrm{cultivation}} = \frac{2500 \cdot F_{\mathrm{soil}} + 2500 \cdot F_{\mathrm{stoich}} + 2000 \cdot F_{\mathrm{trophic}} + 1500 \cdot F_{\mathrm{water}} + 1500 \cdot F_{\mathrm{seed}}}{10\,000}$$
   où $F_{\mathrm{soil}}$ mesure le carbone organique du sol (`bp`) et la reminéralisation `N-P-K` (`Mu`/`Zeta`) ; $F_{\mathrm{stoich}}$ mesure l'adéquation aux besoins `pea_to_soup_needs.jsonld` ; $F_{\mathrm{trophic}} == 10\,000\,\mathrm{bp}$ impose `humanEdibleGrainFedMg == 0` et `syntheticPesticideAndHerbicideUg == 0` ; $F_{\mathrm{water}}$ mesure l'autonomie pluviale/eaux grises ; et $F_{\mathrm{seed}}$ mesure les semences du patrimoine québécois et les sondes LoRa Stade II/III.
2. **Domaine A — Aptitude culinaire, nutritionnelle et zéro gaspillage ($\mathcal{F}_{\mathrm{hearth}} \in [0, 10\,000\,\mathrm{bp}]$) :**
   $$\mathcal{F}_{\mathrm{hearth}} = \frac{3000 \cdot F_{\mathrm{safety}} + 2500 \cdot F_{\mathrm{nourish}} + 2000 \cdot F_{\mathrm{waste}} + 1500 \cdot F_{\mathrm{trophic}} + 1000 \cdot F_{\mathrm{hardware}}}{10\,000}$$
   où $F_{\mathrm{safety}} == 10\,000\,\mathrm{bp}$ impose Bigelow $F_0$, pH `<= 4 600 mpH` et `0` faille anaphylactique ; $F_{\mathrm{nourish}}$ suit $B_{\mathrm{baseline}}$ + le partage `85 %`/`15 %` ; $F_{\mathrm{waste}}$ mesure la réduction d'entropie d'Arrhenius ; $F_{\mathrm{trophic}}$ suit l'usage `GN 1/1` ; et $F_{\mathrm{hardware}}$ suit les rétrofits PID/vapeur Stade II.

### 3.2 Charge JSON-LD pour `GammaCultivationNodeEvolutionIntent`

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/lifecycle#",
    "https://w3id.org/collective/v1/agro#"
  ],
  "@id": "urn:cid:sha256:b778899aabbccddeeff00112233445566778899aabbccddeeff0011223344556",
  "@type": [ "life:NodeEvolutionIntent", "agro:GammaCultivationNodeEvolutionIntent" ],
  "life:targetNodeDid": "did:peer:4z6MkGammaKeylineCultivationNode01",
  "life:evolutionAxes": {
    "life:targetScaleNs": 10,
    "life:targetServedCohortNp": 500,
    "life:baselineFitnessScoreBp": 8400,
    "life:projectedFitnessScoreBp": 9480,
    "life:minimumConstitutionalFitnessFloorBp": 8000,
    "life:priorLayer7DependencyBp": 4600,
    "life:projectedLayer7DependencyBp": 900
  },
  "agro:keylineBedAreaMm2": 2400000000,
  "agro:soilOrganicCarbonBp": 580,
  "agro:rainAndGreywaterIrrigationShareBp": 9600,
  "agro:creoleOpenPollinatedSeedShareBp": 9800,
  "agro:pathway4FreshHarvestReserveBp": 1200,
  "agro:projectedCultivationFitnessBp": 9480,
  "life:oasisCanaryTicksExecuted": 10000,
  "life:oasisCanaryPassHash": "sha256:99a8b7c6d5e4f302112233445566778899aabbccddeeff001122334455667788",
  "col:hlcTimestampMs": 1799350000000
}
```

---

## 4. Intentions de mise hors service en double domaine : `GammaCultivationNodeDecommissionIntent` et `GammaHearthNodeDecommissionIntent`

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/lifecycle#",
    "https://w3id.org/collective/v1/agro#"
  ],
  "@id": "urn:cid:sha256:d8899aabbccddeeff00112233445566778899aabbccddeeff001122334455667",
  "@type": [ "life:NodeDecommissionIntent", "agro:GammaCultivationNodeDecommissionIntent" ],
  "life:targetNodeDid": "did:peer:4z6MkGammaKeylineCultivationNode01",
  "life:decommissionMode": "GRACEFUL_DORMANT_ARCHIVAL",
  "life:successorNodeDid": "did:peer:4z6MkPeriUrbanMonteregieAgroNode02",
  "agro:standingCropsHarvestedAndRouted": true,
  "agro:creoleSeedsAndMyceliumReplicatedR3": true,
  "agro:microFlockHumanelyReHomed": true,
  "agro:coverCropLivingSoilSealed": true,
  "life:archivalReplicationCount": 3,
  "life:layer3BccChannelsSettled": true,
  "life:envelopingLeaseReleased": true,
  "life:layer7ProvidersTerminated": true,
  "life:kmsZeroizationDeadlineMs": 65,
  "col:hlcTimestampMs": 1805800000000
}
```

---

## 5. Intention de récolte éthique du museau à la queue (*Ragoût de pattes*, *Cretons*, *Tourtière du Lac-Saint-Jean*, *Feijoada Completa* + *Feijoada* végane parallèle) et poissons des biomes fluviaux/maritimes (`HumaneNoseToTailAndBiomeFishHarvestIntent` / `HumaneSilvopastureNoseToTailAndEthicalLeatherMontageV50`)

```json
{
  "@context": {
    "@vocab": null,
    "agro": "https://w3id.org/collective/v1/agro#",
    "id": "@id",
    "type": "@type",
    "montageType": "agro:montageType",
    "biomeProteinArchetype": "agro:biomeProteinArchetype",
    "cafoFactoryConfinementBanned": "agro:cafoFactoryConfinementBanned",
    "humanEdibleGrainFedMg": "agro:humanEdibleGrainFedMg",
    "companionAnimalFoodOrHideUseBanned": "agro:companionAnimalFoodOrHideUseBanned",
    "zeroLiveHaulSlaughterhouseTransportVerified": "agro:zeroLiveHaulSlaughterhouseTransportVerified",
    "mobileOnPastureAbattoirUsed": "agro:mobileOnPastureAbattoirUsed",
    "antiTraumaSeasonalRotationVerified": "agro:antiTraumaSeasonalRotationVerified",
    "wholeAnimalNoseToTailUtilizationBp": "agro:wholeAnimalNoseToTailUtilizationBp",
    "dietaryPluralismSeparateTrackVerified": "agro:dietaryPluralismSeparateTrackVerified",
    "fifthQuarterZeroWasteRoutedVerified": "agro:fifthQuarterZeroWasteRoutedVerified",
    "domesticCareTokenMinting": "agro:domesticCareTokenMinting",
    "storageVolumeCm3": "agro:storageVolumeCm3",
    "transportMassMg": "agro:transportMassMg",
    "culinaryAndBiomeOutputs": "agro:culinaryAndBiomeOutputs",
    "biomeTag": "agro:biomeTag",
    "preparations": "agro:preparations",
    "byproductHandoffs": "agro:byproductHandoffs"
  },
  "id": "urn:uuid:c8a91032-d4e5-4567-ef78-768594031207",
  "type": "HumaneNoseToTailAndBiomeFishHarvestIntent",
  "montageType": "HumaneSilvopastureNoseToTailAndEthicalLeatherMontageV50",
  "biomeProteinArchetype": "NOSE_TO_TAIL_FEIJOADA_SILVOPASTURE",
  "cafoFactoryConfinementBanned": true,
  "humanEdibleGrainFedMg": 0,
  "companionAnimalFoodOrHideUseBanned": true,
  "zeroLiveHaulSlaughterhouseTransportVerified": true,
  "mobileOnPastureAbattoirUsed": true,
  "antiTraumaSeasonalRotationVerified": true,
  "wholeAnimalNoseToTailUtilizationBp": 9800,
  "dietaryPluralismSeparateTrackVerified": true,
  "fifthQuarterZeroWasteRoutedVerified": true,
  "domesticCareTokenMinting": 0,
  "storageVolumeCm3": 210000,
  "transportMassMg": 96000000,
  "culinaryAndBiomeOutputs": [
    {
      "biomeTag": "SILVOPASTURE_HEARTH_FEIJOADA_AND_FIFTH_QUARTER",
      "preparations": [
        "QUEBECOIS_RAGOUT_DE_PATTES_DE_COCHON_CRETONS_ET_TOURTIERE_DU_LAC_SAINT_JEAN",
        "BRAZILIAN_NOSE_TO_TAIL_FEIJOADA_COMPLETA_WITH_COUVE_ORANGE_FAROFA",
        "PARALLEL_SEPARATE_GN11_VEGAN_MUSHROOM_AND_SMOKED_ROOT_FEIJOADA",
        "SLOW_HEARTH_RABADA_OSSOBUCO_MOCOTO_AND_ZERO_NITRITE_COPA"
      ],
      "byproductHandoffs": [
        "NU_VEGETABLE_BARK_TANNERY_HIDES",
        "LAMBDA_ALPHA_REVERSIBLE_HIDE_GLUE_AND_HORN_BONE_CRAFT",
        "MU_CHI_CALCINED_BONE_ASH_AND_TALLOW_SOAP_DUBBIN"
      ]
    },
    {
      "biomeTag": "OASIS_RIVER_AND_MARITIME_BIOMES",
      "preparations": [
        "SAINT_LAURENT_RIVER_OMBLE_DE_FONTAINE_DORE_JAUNE_ET_ESTURGEON",
        "GASPESIE_MARITIME_MAQUEREAU_MORUE_ET_MOULES_DU_SAINT_LAURENT",
        "RIVER_TAMBAQUI_NA_BRASA_PIRARUCU_DE_CASACA_AND_FISH_HEAD_PIRAO",
        "MARITIME_MOQUECA_BAIANA_CAPIXABA_BOBO_AND_CALDEIRADA"
      ],
      "byproductHandoffs": [
        "NU_STURGEON_SALMON_PIRARUCU_TAMBAQUI_TILAPIA_FISH_LEATHER_SKINS",
        "GAMMA_MU_FISH_EMULSION_AND_SHELL_CALCIUM_SOIL_MINERALIZER"
      ]
    }
  ]
}
```
* **Relecture déterministe Étape 4 (`fr-ca`) :**
  > *« Exécution de `HumaneSilvopastureNoseToTailAndEthicalLeatherMontageV50` (`wholeAnimalNoseToTailUtilizationBp : 9 800 bp` / `98,0 %`, `domesticCareTokenMinting : 0`, `storageVolumeCm3 : 210 000 cm³`, `transportMassMg : 96,00 kg`) :*
  > *• **Portails éthiques et anti-trauma (`MAPAQ` / `RCCQ`) :** Vérifié `cafoFactoryConfinementBanned : true`, `humanEdibleGrainFedMg : 0`, `companionAnimalFoodOrHideUseBanned : true`, abattoir mobile sur pâturage (`zeroLiveHaulSlaughterhouseTransportVerified : true`), inspection vétérinaire `Scénario Chi` et rotation saisonnière anti-trauma volontaire `Scénario Sigma`.*
  > *• **Museau à la queue et biomes fluviaux/maritimes du Québec et d'Oasis :** Préparation du **ragoût de pattes de cochon**, des **cretons**, de la **tourtière du Lac-Saint-Jean** et de la **Feijoada Completa** de la diaspora brésilienne (oreilles, pieds, queue, joue, langue, épaule + *couve*, orange, *farofa*) aux côtés d'une **Feijoada végane aux champignons boréaux et racines fumées dans des bacs `GN 1/1` isolés** (`dietaryPluralismSeparateTrackVerified : true`), ainsi que des poissons du Saint-Laurent et de Gaspésie (*omble de fontaine*, *doré jaune*, *esturgeon*, *maquereau*, *morue*, *moules du Saint-Laurent*) et des plats fluviaux/maritimes d'Oasis (*pirarucu de casaca*, *tambaqui na brasa*, *moqueca*, *pirão* zéro déchet).*
  > *• **Remise zéro déchet du cinquième quartier :** Acheminement de 100 % des peaux et peaux de poisson vers le `Scénario Nu` (`0 mg Cr(VI)`/`PFAS`), colle de peau/corne/os vers `Lambda`/`Alpha`, et cendre osseuse/suif/calcium coquillier vers `Gamma`/`Chi`/`Mu`. »*


---

## 6. Intentions d'audit en monde fermé `v3.5` (`@vocab: null`, Entiers SI 64 bits)

La version `v3.5` introduit deux intentions d'audit déterministes vérifiées localement sur la console de passe-plat et le carnet Keyline afin de prouver les repas inconditionnels à `0 BCC`, la réserve hermétique de `90 jours`, l'hygiène thermique, l'humidité des grains `<= 1 200 bp`, le repos de pâturage `>= 35 j` et le scellement sol vivant.

### 6.1 `CommunalHearthAndLarderAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "gamma": "https://w3id.org/collective/v1/gamma#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "gamma:intentId",
    "nodeId": "gamma:nodeId",
    "auditEpochS": { "@id": "gamma:auditEpochS", "@type": "xsd:integer" },
    "dinersServedDailyCount": { "@id": "gamma:dinersServedDailyCount", "@type": "xsd:integer" },
    "larderStoredKcal": { "@id": "gamma:larderStoredKcal", "@type": "xsd:integer" },
    "larderReserveMinDays": { "@id": "gamma:larderReserveMinDays", "@type": "xsd:integer" },
    "mealsTotalToday": { "@id": "gamma:mealsTotalToday", "@type": "xsd:integer" },
    "r0GuestMealsReservedToday": { "@id": "gamma:r0GuestMealsReservedToday", "@type": "xsd:integer" },
    "r0GuestMealReserveMinBp": { "@id": "gamma:r0GuestMealReserveMinBp", "@type": "xsd:integer" },
    "unconditionalMealFeeBcc": { "@id": "gamma:unconditionalMealFeeBcc", "@type": "xsd:integer" },
    "aflatoxinMoistureCeilingBp": { "@id": "gamma:aflatoxinMoistureCeilingBp", "@type": "xsd:integer" },
    "thermalPasteurizeCoreTempMk": { "@id": "gamma:thermalPasteurizeCoreTempMk", "@type": "xsd:integer" },
    "hotHoldMinTempMk": { "@id": "gamma:hotHoldMinTempMk", "@type": "xsd:integer" },
    "coldLarderMaxTempMk": { "@id": "gamma:coldLarderMaxTempMk", "@type": "xsd:integer" },
    "hearthMaxAcousticCb": { "@id": "gamma:hearthMaxAcousticCb", "@type": "xsd:integer" },
    "hearthPowerCeilingMw": { "@id": "gamma:hearthPowerCeilingMw", "@type": "xsd:integer" },
    "allergenBbs64MaskActive": { "@id": "gamma:allergenBbs64MaskActive", "@type": "xsd:boolean" },
    "parallelPlantBasedParityActive": { "@id": "gamma:parallelPlantBasedParityActive", "@type": "xsd:boolean" }
  },
  "@type": "gamma:CommunalHearthAndLarderAuditIntent",
  "intentId": "urn:collective:gamma:intent:hearth-larder-audit:20261211-01",
  "nodeId": "did:key:z6MkrGammaHearthCommons01",
  "auditEpochS": 1797055200,
  "dinersServedDailyCount": 120,
  "larderStoredKcal": 26400000,
  "larderReserveMinDays": 100,
  "mealsTotalToday": 150,
  "r0GuestMealsReservedToday": 18,
  "r0GuestMealReserveMinBp": 1200,
  "unconditionalMealFeeBcc": 0,
  "aflatoxinMoistureCeilingBp": 1080,
  "thermalPasteurizeCoreTempMk": 349150,
  "hotHoldMinTempMk": 337150,
  "coldLarderMaxTempMk": 276150,
  "hearthMaxAcousticCb": 640,
  "hearthPowerCeilingMw": 5400000,
  "allergenBbs64MaskActive": true,
  "parallelPlantBasedParityActive": true
}
```

### 6.2 `KeylinePastureBsflAndSoilAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "gamma": "https://w3id.org/collective/v1/gamma#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "gamma:intentId",
    "nodeId": "gamma:nodeId",
    "auditEpochS": { "@id": "gamma:auditEpochS", "@type": "xsd:integer" },
    "silvopastureMinRestDays": { "@id": "gamma:silvopastureMinRestDays", "@type": "xsd:integer" },
    "kitchenScrapsToBsflMg": { "@id": "gamma:kitchenScrapsToBsflMg", "@type": "xsd:integer" },
    "humanEdibleGrainFedMg": { "@id": "gamma:humanEdibleGrainFedMg", "@type": "xsd:integer" },
    "syntheticPesticideUg": { "@id": "gamma:syntheticPesticideUg", "@type": "xsd:integer" },
    "coverCropLivingSoilSealed": { "@id": "gamma:coverCropLivingSoilSealed", "@type": "xsd:boolean" },
    "humaneNoseToTailZeroWasteActive": { "@id": "gamma:humaneNoseToTailZeroWasteActive", "@type": "xsd:boolean" },
    "nodeFitnessMinBp": { "@id": "gamma:nodeFitnessMinBp", "@type": "xsd:integer" }
  },
  "@type": "gamma:KeylinePastureBsflAndSoilAuditIntent",
  "intentId": "urn:collective:gamma:intent:keyline-soil-audit:20261211-01",
  "nodeId": "did:key:z6MkrGammaHearthCommons01",
  "auditEpochS": 1797055200,
  "silvopastureMinRestDays": 42,
  "kitchenScrapsToBsflMg": 48000000,
  "humanEdibleGrainFedMg": 0,
  "syntheticPesticideUg": 0,
  "coverCropLivingSoilSealed": true,
  "humaneNoseToTailZeroWasteActive": true,
  "nodeFitnessMinBp": 8850
}
```
