# Module 02 : Intentions sémantiques canoniques de Couche 6 et charges utiles JSON-LD zéro flottant — Scénario Lambda (`SCN-LAMBDA-CULTURE`)

* **Scénario :** Scénario Lambda — Communs culturels, acoustiques, sports conviviaux et STIAM enracinés dans le territoire (`SCN-LAMBDA-CULTURE`)
* **Index détaillé principal :** [./README.md](./README.md)
* **Version anglaise :** [../../detailed/02_semantic_intents.md](../../detailed/02_semantic_intents.md)
* **Édition Brésil (PT-BR) :** [../../bra/detailed/02_semantic_intents.md](../../bra/detailed/02_semantic_intents.md)

---

## 1. Intentions opérationnelles du Domaine A (`LambdaUnmediatedAcousticSalonAndStudioNode`)

### 1.1 `CulturalIntent` et `AcousticComplianceAttestation` (Performance non médiatisée coupée en matériel et preuve SPL périphérique)
```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "@type",
    "targetNodeDid": "col:targetNodeDid",
    "nodeDomainArchetype": "col:nodeDomainArchetype",
    "eventTitle": "col:eventTitle",
    "interiorAudioVideoBusOpenCircuit": "col:interiorAudioVideoBusOpenCircuit",
    "zeroAlgorithmicChronologicalCalendarVerified": "col:zeroAlgorithmicChronologicalCalendarVerified",
    "perimeterMeasuredDaytimeCb": "col:perimeterMeasuredDaytimeCb",
    "perimeterDaytimeMaxCb": "col:perimeterDaytimeMaxCb",
    "avianCorridorLowFreqMeasuredCbc": "col:avianCorridorLowFreqMeasuredCbc",
    "stageAmberLanternWarningTriggered": "col:stageAmberLanternWarningTriggered"
  },
  "intentId": "urn:uuid:1a301011-7b01-4d30-9f11-000100020001",
  "intentType": "col:CulturalIntent",
  "targetNodeDid": "did:col:lambda:salon-amphitheater-rosemont-01",
  "nodeDomainArchetype": "col:LambdaUnmediatedAcousticSalonAndStudioNode",
  "eventTitle": "Veillee acoustique d'equinoxe d'automne, violon traditionnel et salon de poesie",
  "interiorAudioVideoBusOpenCircuit": true,
  "zeroAlgorithmicChronologicalCalendarVerified": true,
  "perimeterMeasuredDaytimeCb": 485,
  "perimeterDaytimeMaxCb": 550,
  "avianCorridorLowFreqMeasuredCbc": 590,
  "stageAmberLanternWarningTriggered": false
}
```

### 1.2 `CommunalAestheticResonanceIntent` (`AnonymousAestheticResonanceLeaseV50` — Résonance aveugle $k \ge 5$ du public sans arènes d'attention ni palmarès parasociaux)
```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "@type",
    "targetNodeDid": "col:targetNodeDid",
    "depersonalizedThematicMoodVector": "col:depersonalizedThematicMoodVector",
    "spatialAndTemporalContext": "col:spatialAndTemporalContext",
    "participatoryCoCreationInvitation": "col:participatoryCoCreationInvitation",
    "kAnonymityBatchMinAudience": "col:kAnonymityBatchMinAudience",
    "audienceR0TasteGraphZeroRetentionVerified": "col:audienceR0TasteGraphZeroRetentionVerified",
    "artistLeaderboardAndStarMetricsBanned": "col:artistLeaderboardAndStarMetricsBanned",
    "openParticipationWithoutSafetyGateVerified": "col:openParticipationWithoutSafetyGateVerified",
    "communalResonanceDensityBp": "col:communalResonanceDensityBp"
  },
  "intentId": "urn:uuid:1a301016-7b01-4d30-9f11-000100020006",
  "intentType": "col:CommunalAestheticResonanceIntent",
  "targetNodeDid": "did:col:lambda:salon-amphitheater-rosemont-01",
  "depersonalizedThematicMoodVector": "CREPUSCULE_VIOLONCELLE_ACCORDEON_POLYPHONIE_MEMOIRE_FLEUVE",
  "spatialAndTemporalContext": "PERGOLA_RUELLE_NORD_AU_CREPUSCULE_ET_ALCOVE_BIBLIOTHEQUE",
  "participatoryCoCreationInvitation": "INVITATION_OUVERTE_18_VOISINS_CHANSON_A_REPONDRE_ET_FRESQUE_OCRE_BOTANIQUE",
  "kAnonymityBatchMinAudience": 18,
  "audienceR0TasteGraphZeroRetentionVerified": true,
  "artistLeaderboardAndStarMetricsBanned": true,
  "openParticipationWithoutSafetyGateVerified": true,
  "communalResonanceDensityBp": 8400
}
```

### 1.3 `ConvivialSportsAndSomaticPlayIntent` (Soccer amical, hockey bottine sur glace naturelle et force commune reliés au `Scénario Sigma` et à la médecine préventive du `Scénario Chi`)
```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "@type",
    "targetNodeDid": "col:targetNodeDid",
    "sportAndMovementModality": "col:sportAndMovementModality",
    "naturalTurfAndClayPitchId": "col:naturalTurfAndClayPitchId",
    "pfasAndCrumbRubberSyntheticTurfMg": "col:pfasAndCrumbRubberSyntheticTurfMg",
    "openParticipationWithoutSafetyGateVerified": "col:openParticipationWithoutSafetyGateVerified",
    "sportsBettingAndGladiatorMonetizationBanned": "col:sportsBettingAndGladiatorMonetizationBanned",
    "preventiveBiomechanicalAndCardioResilienceVerified": "col:preventiveBiomechanicalAndCardioResilienceVerified",
    "athleteBiometricR0ZeroLeakageVerified": "col:athleteBiometricR0ZeroLeakageVerified",
    "nuStitchedLeatherBallAndThetaKettlebellLotId": "col:nuStitchedLeatherBallAndThetaKettlebellLotId",
    "zetaPostMatchBathhouseRecoveryLinked": "col:zetaPostMatchBathhouseRecoveryLinked"
  },
  "intentId": "urn:uuid:1a301017-7b01-4d30-9f11-000100020007",
  "intentType": "col:ConvivialSportsAndSomaticPlayIntent",
  "targetNodeDid": "did:col:lambda:salon-amphitheater-rosemont-01",
  "sportAndMovementModality": "SOCCER_AMICAL_7C7_ET_PATINOIRE_GLACE_NATURELLE_MOBILITE",
  "naturalTurfAndClayPitchId": "TERRAIN-LAMBDA-SUD-GAZON-NATUREL-REGENERATIF-01",
  "pfasAndCrumbRubberSyntheticTurfMg": 0,
  "openParticipationWithoutSafetyGateVerified": true,
  "sportsBettingAndGladiatorMonetizationBanned": true,
  "preventiveBiomechanicalAndCardioResilienceVerified": true,
  "athleteBiometricR0ZeroLeakageVerified": true,
  "nuStitchedLeatherBallAndThetaKettlebellLotId": "LOT-NU-BALLON-CUIR-VEGETAL-ET-POIDS-THETA-012",
  "zetaPostMatchBathhouseRecoveryLinked": true
}
```

### 1.4 `StudioRecordingOptInIntent` (Cosignature NFC multiparte et bail de silence de studio à deux vitesses `4 200 cB`)
```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "@type",
    "targetNodeDid": "col:targetNodeDid",
    "performerCoSignCount": "col:performerCoSignCount",
    "presentPerformerHeadcount": "col:presentPerformerHeadcount",
    "interiorAudioVideoBusOpenCircuit": "col:interiorAudioVideoBusOpenCircuit",
    "studioQuietLeaseMaxCb": "col:studioQuietLeaseMaxCb",
    "fastPathBurstPipeWetVacPreemptionCb": "col:fastPathBurstPipeWetVacPreemptionCb",
    "alexandriaOpenCultureLicense": "col:alexandriaOpenCultureLicense"
  },
  "intentId": "urn:uuid:1a301012-7b01-4d30-9f11-000100020002",
  "intentType": "col:StudioRecordingOptInIntent",
  "targetNodeDid": "did:col:lambda:salon-amphitheater-rosemont-01",
  "performerCoSignCount": 4,
  "presentPerformerHeadcount": 4,
  "interiorAudioVideoBusOpenCircuit": false,
  "studioQuietLeaseMaxCb": 4200,
  "fastPathBurstPipeWetVacPreemptionCb": 8200,
  "alexandriaOpenCultureLicense": "CC-BY-SA-4.0-ALEXANDRIA-FREE-COMMONS"
}
```

---

## 2. Intentions opérationnelles du Domaine B (`LambdaLuthieryFineArtsAndInstrumentLibraryNode`)

### 2.1 `LuthieryAndArtMaterialIntent` (Bois d'harmonie boréal sans `CITES` $\le 800\,\mathrm{bp}$, pigments sans métaux lourds et instrumentothèque partagée)
```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "@type",
    "targetNodeDid": "col:targetNodeDid",
    "nodeDomainArchetype": "col:nodeDomainArchetype",
    "stockLotId": "col:stockLotId",
    "instrumentArchetype": "col:instrumentArchetype",
    "tonewoodSpecies": "col:tonewoodSpecies",
    "tonewoodMoistureMaxBp": "col:tonewoodMoistureMaxBp",
    "citesEndangeredSpeciesFreeVerified": "col:citesEndangeredSpeciesFreeVerified",
    "heavyMetalCadmiumLeadPigmentMg": "col:heavyMetalCadmiumLeadPigmentMg",
    "fundamentalTapToneFreqMhz": "col:fundamentalTapToneFreqMhz",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:1a301013-7b01-4d30-9f11-000100020003",
  "intentType": "col:LuthieryAndArtMaterialIntent",
  "targetNodeDid": "did:col:lambda:luthiery-atelier-laurentides-01",
  "nodeDomainArchetype": "col:LambdaLuthieryFineArtsAndInstrumentLibraryNode",
  "stockLotId": "LOT-LAMBDA-GUITARE-ERABLE-EPINETTE-2026-11",
  "instrumentArchetype": "ACOUSTIC_CONCERT_GUITAR_AND_HARDSHELL_CASE",
  "tonewoodSpecies": "ETA_SOLAR_KILNED_RED_SPRUCE_TOP_AND_TORREFIED_SUGAR_MAPLE_BACK",
  "tonewoodMoistureMaxBp": 740,
  "citesEndangeredSpeciesFreeVerified": true,
  "heavyMetalCadmiumLeadPigmentMg": 0,
  "fundamentalTapToneFreqMhz": 98000,
  "storageVolumeCm3": 68500,
  "transportMassMg": 4850000
}
```

---

## 3. Intentions de montages trans-scénarios (`v3.3`)

### 3.1 Montage 1 : `BioregionalTonewoodToLuthieryAndInstrumentLibraryMontageV50` (Bois d'harmonie solaire `Eta` + bronze `Theta` + pigments `Nu` $\to$ CNC `Alfa` $\to$ Luthieria `Lambda` et instrumentothèque partagée)
```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "@type",
    "etaTonewoodBatchCid": "col:etaTonewoodBatchCid",
    "alphaCncRoughingRunId": "col:alphaCncRoughingRunId",
    "thetaBronzeHardwareLotId": "col:thetaBronzeHardwareLotId",
    "nuPigmentAndVarnishLotId": "col:nuPigmentAndVarnishLotId",
    "tonewoodMoistureMaxBp": "col:tonewoodMoistureMaxBp",
    "citesEndangeredSpeciesFreeVerified": "col:citesEndangeredSpeciesFreeVerified",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:1a301014-7b01-4d30-9f11-000100020004",
  "intentType": "col:BioregionalTonewoodToLuthieryAndInstrumentLibraryMontageV50",
  "etaTonewoodBatchCid": "bafybeietatonewoodepinetterougeerable740bp",
  "alphaCncRoughingRunId": "ALPHA-CNC-LUTHIERY-NECK-TOP-QC-019",
  "thetaBronzeHardwareLotId": "LOT-THETA-BRONZE-TUNERS-BELLS-007",
  "nuPigmentAndVarnishLotId": "LOT-NU-SHELLAC-IRON-OCHRE-0mg-CD-PB",
  "tonewoodMoistureMaxBp": 740,
  "citesEndangeredSpeciesFreeVerified": true,
  "storageVolumeCm3": 274000,
  "transportMassMg": 19400000
}
```

### 3.2 Montage 2 : `UnmediatedSalonToOptInDawAndAlexandriaPressMontageV50` (Répétition non médiatisée `Lambda` $\to$ Station DAW multipiste consentie `Zero` $\to$ Recueils sur papier de chiffons 300 ans `Iota` $\to$ Tournée `Beta`)
```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "@type",
    "studioOptInCoSignHash": "col:studioOptInCoSignHash",
    "zeroDawMasterAudioCid": "col:zeroDawMasterAudioCid",
    "iotaRagPaperScoreBookLotId": "col:iotaRagPaperScoreBookLotId",
    "betaTourShuttleRouteId": "col:betaTourShuttleRouteId",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:1a301015-7b01-4d30-9f11-000100020005",
  "intentType": "col:UnmediatedSalonToOptInDawAndAlexandriaPressMontageV50",
  "studioOptInCoSignHash": "sha256:9f41c8e200ab4172b88c9901d7a2204f9e81c74200cb",
  "zeroDawMasterAudioCid": "bafybeizerodawflacspatialmasterequinoxelaurentides",
  "iotaRagPaperScoreBookLotId": "LOT-IOTA-PAPIER-CHIFFONS-PARTITIONS-300ANS-031",
  "betaTourShuttleRouteId": "BETA-NAVETTE-ELECTRIQUE-ST-LAURENT-TOUR-04",
  "storageVolumeCm3": 42000,
  "transportMassMg": 28500000
}
```

### 3.3 Montage 3 : `SarauToJukeboxPlanetaryMusicMontageV50` et `JukeboxListeningAndCatalogIntent` (Guilde musicale planétaire $R_6$ `Sarau` du `Scénario Pi` $\to$ Cache hors ligne `Zero`/`Beta` $\to$ Application d'écoute **`Jukebox`** du `Scénario Lambda` avec pare-feu Couche 7 à 5 barrières)
```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "@type",
    "montageType": "col:montageType",
    "audioMasterCid": "col:audioMasterCid",
    "sarauStemRepoCid": "col:sarauStemRepoCid",
    "originLayer": "col:originLayer",
    "losslessAudioBitrateKbps": "col:losslessAudioBitrateKbps",
    "internalCommonsRoyaltyBp": "col:internalCommonsRoyaltyBp",
    "offlineDtnCachePinnedVerified": "col:offlineDtnCachePinnedVerified",
    "audienceR0TasteGraphZeroRetentionVerified": "col:audienceR0TasteGraphZeroRetentionVerified",
    "artistLeaderboardAndStarMetricsBanned": "col:artistLeaderboardAndStarMetricsBanned",
    "l7DrmAndTelemetryStrippedVerified": "col:l7DrmAndTelemetryStrippedVerified",
    "l7VanityMetricsIngressBlocked": "col:l7VanityMetricsIngressBlocked",
    "l7RevenueToInternalReputationBlocked": "col:l7RevenueToInternalReputationBlocked",
    "nodeCommonsLegalLiabilityShielded": "col:nodeCommonsLegalLiabilityShielded",
    "l7CommercialStudioCapacityCapBp": "col:l7CommercialStudioCapacityCapBp",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:1a301016-7b01-4d30-9f11-000100020006",
  "intentType": "col:JukeboxListeningAndCatalogIntent",
  "montageType": "SarauToJukeboxPlanetaryMusicMontageV50",
  "audioMasterCid": "bafybeisarauflac24bit48khzveilleeboisboreal001",
  "sarauStemRepoCid": "bafybeisaraumultitrackstemsveillee001ccbysa",
  "originLayer": "SOVEREIGN_SARAU_COMMONS",
  "losslessAudioBitrateKbps": 2304,
  "internalCommonsRoyaltyBp": 0,
  "offlineDtnCachePinnedVerified": true,
  "audienceR0TasteGraphZeroRetentionVerified": true,
  "artistLeaderboardAndStarMetricsBanned": true,
  "l7DrmAndTelemetryStrippedVerified": true,
  "l7VanityMetricsIngressBlocked": true,
  "l7RevenueToInternalReputationBlocked": true,
  "nodeCommonsLegalLiabilityShielded": true,
  "l7CommercialStudioCapacityCapBp": 1500,
  "storageVolumeCm3": 180,
  "transportMassMg": 95000
}
```

---

## 4. Intentions autopoïétiques de cycle de vie du nœud et de l'ontologie (`v3.3`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "genesis": "col:NodeGenesisIntent",
    "evolution": "col:NodeEvolutionIntent",
    "decommission": "col:NodeDecommissionIntent",
    "ontologyLifecycle": "col:OntologyLifecycleIntent",
    "bootstrapPathway": "col:bootstrapPathway",
    "pathway4GuestSanctuaryEnabled": "col:pathway4GuestSanctuaryEnabled",
    "intentServingFitnessBp": "col:intentServingFitnessBp",
    "layer7DependencyRatioBp": "col:layer7DependencyRatioBp",
    "unconsentedRoomAudioVideoRecordingsCount": "col:unconsentedRoomAudioVideoRecordingsCount",
    "layer3LedgerBalanceBcc": "col:layer3LedgerBalanceBcc",
    "kmsEnclaveZeroizationDurationMs": "col:kmsEnclaveZeroizationDurationMs",
    "oasisCanarySimulationTicks": "col:oasisCanarySimulationTicks"
  },
  "genesis": {
    "bootstrapPathway": "LOCAL_MESH_SEED",
    "pathway4GuestSanctuaryEnabled": true
  },
  "evolution": {
    "intentServingFitnessBp": 9690,
    "layer7DependencyRatioBp": 220,
    "oasisCanarySimulationTicks": 10000
  },
  "decommission": {
    "unconsentedRoomAudioVideoRecordingsCount": 0,
    "layer3LedgerBalanceBcc": 0,
    "kmsEnclaveZeroizationDurationMs": 39
  },
  "ontologyLifecycle": {
    "oasisCanarySimulationTicks": 10000
  }
}
```

---

## 5. `PrintArtsAndMortalBookcraftIntent` (`ThreeTierPaperLifecycleAndPrintArtsMontageV50` — Gravure sur bois, fanzines, plaquettes, lettres d'amour et promotion sous consentement de deuxième couche)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "id": "@id",
    "type": "@type",
    "montageType": "col:montageType",
    "paperLifespanTier": "col:paperLifespanTier",
    "printArtsMedium": "col:printArtsMedium",
    "chlorineBleachMassMg": "col:chlorineBleachMassMg",
    "plasticLaminationMassMg": "col:plasticLaminationMassMg",
    "heavyMetalInkMassMg": "col:heavyMetalInkMassMg",
    "secondLayerConsentAndReviewBeforePromotionRequired": "col:secondLayerConsentAndReviewBeforePromotionRequired",
    "livingAuthorAndSubjectActiveConsentRequired": "col:livingAuthorAndSubjectActiveConsentRequired",
    "zeroInspectionPrivatePaperPulpingVerified": "col:zeroInspectionPrivatePaperPulpingVerified",
    "cleanCircularPaperReturnToCircleVerified": "col:cleanCircularPaperReturnToCircleVerified",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "id": "urn:uuid:91c92837-654d-4484-ef78-879605142359",
  "type": "PrintArtsAndMortalBookcraftIntent",
  "montageType": "ThreeTierPaperLifecycleAndPrintArtsMontageV50",
  "paperLifespanTier": "TIER_2_MORTAL_LIVING_BOOKS_AND_JOURNALS",
  "printArtsMedium": "CORDEL_ZINE_AND_MORTAL_CHAPBOOK",
  "chlorineBleachMassMg": 0,
  "plasticLaminationMassMg": 0,
  "heavyMetalInkMassMg": 0,
  "secondLayerConsentAndReviewBeforePromotionRequired": true,
  "livingAuthorAndSubjectActiveConsentRequired": true,
  "zeroInspectionPrivatePaperPulpingVerified": true,
  "cleanCircularPaperReturnToCircleVerified": true,
  "storageVolumeCm3": 38000,
  "transportMassMg": 14200000
}
```
* **Lecture déterministe Étape 4 (FR-CA) :**
  > *« Commande de `PrintArtsAndMortalBookcraftIntent` (`ThreeTierPaperLifecycleAndPrintArtsMontageV50`, `TIER_2_MORTAL_LIVING_BOOKS_AND_JOURNALS`, `CORDEL_ZINE_AND_MORTAL_CHAPBOOK`, `storageVolumeCm3 : 38 000 cm^3`, `transportMassMg : 14,20 kg`, `0 mg` de chlore/plastification/encre aux métaux lourds) : imprime des fanzines de quartier montréalais (Saint-Henri, Mile End, *Atelier Circulaire*), plaquettes poétiques, partitions et papier à lettres sans culpabilité créative, en exigeant un consentement actif de deuxième couche de l'auteur vivant et une révision avant tout renouvellement ou promotion sur papier de chiffons 300 ans, et en retournant anonymement les feuilles retirées dans le cercle par l'**Hydropulpeur Aveugle** ou en cendre propre de foyer. »*

---

## 6. `RevelJoyPlayAndFestivalCommonsIntent` (`LENS-LAMBDA-REVEL`, `/l6/lambda/revel` — `RevelJoyPlayFestivalsAndAntiProductivityMontageV50`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "id": "@id",
    "type": "@type",
    "montageType": "col:montageType",
    "playAsConstitutionalEndInItself": "col:playAsConstitutionalEndInItself",
    "joyOptimizationAndMonetizationBanned": "col:joyOptimizationAndMonetizationBanned",
    "leisureReputationFarmingBanned": "col:leisureReputationFarmingBanned",
    "adultChildishJoyShamingBanned": "col:adultChildishJoyShamingBanned",
    "amateurPlayWithoutMasteryProtected": "col:amateurPlayWithoutMasteryProtected",
    "collaborativeRpgAndStorytellingPlayCommonsEnabled": "col:collaborativeRpgAndStorytellingPlayCommonsEnabled",
    "nonHazardousPlayEquipmentVerified": "col:nonHazardousPlayEquipmentVerified",
    "seasonalFestivalAndFeastCommonsEnabled": "col:seasonalFestivalAndFeastCommonsEnabled",
    "carFreePlayStreetActivationSupported": "col:carFreePlayStreetActivationSupported",
    "sensoryInclusiveFestivalSanctuaryVerified": "col:sensoryInclusiveFestivalSanctuaryVerified",
    "performativeSocialMediaFilmingBanned": "col:performativeSocialMediaFilmingBanned",
    "unscheduledIdlenessAndWonderProtected": "col:unscheduledIdlenessAndWonderProtected",
    "domesticCareTokenMinting": "col:domesticCareTokenMinting"
  },
  "id": "urn:collective:intent:lambda-revel:0001",
  "type": "RevelJoyPlayAndFestivalCommonsIntent",
  "montageType": "RevelJoyPlayFestivalsAndAntiProductivityMontageV50",
  "playAsConstitutionalEndInItself": true,
  "joyOptimizationAndMonetizationBanned": true,
  "leisureReputationFarmingBanned": true,
  "adultChildishJoyShamingBanned": true,
  "amateurPlayWithoutMasteryProtected": true,
  "collaborativeRpgAndStorytellingPlayCommonsEnabled": true,
  "nonHazardousPlayEquipmentVerified": true,
  "seasonalFestivalAndFeastCommonsEnabled": true,
  "carFreePlayStreetActivationSupported": true,
  "sensoryInclusiveFestivalSanctuaryVerified": true,
  "performativeSocialMediaFilmingBanned": true,
  "unscheduledIdlenessAndWonderProtected": true,
  "domesticCareTokenMinting": 0
}
```
* **Lecture déterministe Étape 4 (`FR-CA` — Lentille *Liesse* `/l6/lambda/revel`) :**
  > *« Ouverture de `RevelJoyPlayAndFestivalCommonsIntent` (`0` jeton au Grand Livre, `0` point `R_i`, `0` tournage performatif) : consacre la joie comme fin ultime d'une vie humaine, efface la barrière `Delta`/`Lambda` pour que les adultes fassent voler des cerfs-volants sûrs et jouent sans honte, garnit les tables de jeux de rôle sur table (`Iota`/`Alpha`), et ouvre ruelles ludiques sans auto (`Bêta`), tablées festives (`Gamma`), clairières à hamacs (`Êta`) et alcôve calme `<= 300 cB`. »*

---

## 7. Intentions Sémantiques en Monde Fermé `v3.5` (`UnmediatedAcousticAndJukeboxAuditIntent` & `LuthieryTurfAndRevelCommonsAuditIntent`)

Les deux intentions `v3.5` imposent une sémantique stricte en monde fermé (`@vocab: null`) et des unités SI entières 64 bits (`floats == []`), certifiant la conformité acoustique non médiatisée, l'intégrité du pare-feu `Jukebox`/`Sarau`, la lutherie sans `CITES`, les terrains sans `PFAS` et la joie anti-productiviste de ***Liesse*** (*Revel*).

### 7.1 `UnmediatedAcousticAndJukeboxAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "lambda": "https://w3id.org/collective/v1/lambda#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "intentName": { "@id": "lambda:intentName", "@type": "xsd:string" },
    "venueNodeId": { "@id": "lambda:venueNodeId", "@type": "xsd:string" },
    "interiorAudioVideoBusOpenCircuit": { "@id": "lambda:interiorAudioVideoBusOpenCircuit", "@type": "xsd:boolean" },
    "observedPerimeterSplCb": { "@id": "lambda:observedPerimeterSplCb", "@type": "xsd:integer" },
    "activePerimeterLimitCb": { "@id": "lambda:activePerimeterLimitCb", "@type": "xsd:integer" },
    "stageLanternWarningBp": { "@id": "lambda:stageLanternWarningBp", "@type": "xsd:integer" },
    "monthlyCommercialStudioHours": { "@id": "lambda:monthlyCommercialStudioHours", "@type": "xsd:integer" },
    "monthlyTotalStudioHours": { "@id": "lambda:monthlyTotalStudioHours", "@type": "xsd:integer" },
    "l7CommercialStudioCapacityCapBp": { "@id": "lambda:l7CommercialStudioCapacityCapBp", "@type": "xsd:integer" },
    "audienceR0TasteGraphZeroRetentionVerified": { "@id": "lambda:audienceR0TasteGraphZeroRetentionVerified", "@type": "xsd:boolean" },
    "artistLeaderboardAndStarMetricsBanned": { "@id": "lambda:artistLeaderboardAndStarMetricsBanned", "@type": "xsd:boolean" },
    "issuedEpochSec": { "@id": "lambda:issuedEpochSec", "@type": "xsd:integer" }
  },
  "id": "urn:collective:lambda:intent:acoustic-jukebox-audit-2026-052",
  "type": "lambda:UnmediatedAcousticAndJukeboxAuditIntent",
  "intentName": "UnmediatedAcousticAndJukeboxAuditIntent",
  "venueNodeId": "lambda-parlor-south-courtyard-052",
  "interiorAudioVideoBusOpenCircuit": true,
  "observedPerimeterSplCb": 485,
  "activePerimeterLimitCb": 550,
  "stageLanternWarningBp": 8818,
  "monthlyCommercialStudioHours": 36,
  "monthlyTotalStudioHours": 200,
  "l7CommercialStudioCapacityCapBp": 1800,
  "audienceR0TasteGraphZeroRetentionVerified": true,
  "artistLeaderboardAndStarMetricsBanned": true,
  "issuedEpochSec": 1796959000
}
```

### 7.2 `LuthieryTurfAndRevelCommonsAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "lambda": "https://w3id.org/collective/v1/lambda#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "intentName": { "@id": "lambda:intentName", "@type": "xsd:string" },
    "commonsBatchId": { "@id": "lambda:commonsBatchId", "@type": "xsd:string" },
    "tonewoodMoistureMaxBp": { "@id": "lambda:tonewoodMoistureMaxBp", "@type": "xsd:integer" },
    "citesEndangeredSpeciesFreeVerified": { "@id": "lambda:citesEndangeredSpeciesFreeVerified", "@type": "xsd:boolean" },
    "heavyMetalCadmiumLeadPigmentMg": { "@id": "lambda:heavyMetalCadmiumLeadPigmentMg", "@type": "xsd:integer" },
    "pfasAndCrumbRubberSyntheticTurfMg": { "@id": "lambda:pfasAndCrumbRubberSyntheticTurfMg", "@type": "xsd:integer" },
    "playAsConstitutionalEndInItself": { "@id": "lambda:playAsConstitutionalEndInItself", "@type": "xsd:boolean" },
    "domesticCareTokenMinting": { "@id": "lambda:domesticCareTokenMinting", "@type": "xsd:integer" },
    "adultChildishJoyShamingBanned": { "@id": "lambda:adultChildishJoyShamingBanned", "@type": "xsd:boolean" },
    "collaborativeRpgAndStorytellingPlayCommonsEnabled": { "@id": "lambda:collaborativeRpgAndStorytellingPlayCommonsEnabled", "@type": "xsd:boolean" },
    "sensoryQuietCornerMaxCb": { "@id": "lambda:sensoryQuietCornerMaxCb", "@type": "xsd:integer" },
    "issuedEpochSec": { "@id": "lambda:issuedEpochSec", "@type": "xsd:integer" }
  },
  "id": "urn:collective:lambda:intent:luthiery-revel-audit-2026-119",
  "type": "lambda:LuthieryTurfAndRevelCommonsAuditIntent",
  "intentName": "LuthieryTurfAndRevelCommonsAuditIntent",
  "commonsBatchId": "lambda-luthiery-revel-119",
  "tonewoodMoistureMaxBp": 740,
  "citesEndangeredSpeciesFreeVerified": true,
  "heavyMetalCadmiumLeadPigmentMg": 0,
  "pfasAndCrumbRubberSyntheticTurfMg": 0,
  "playAsConstitutionalEndInItself": true,
  "domesticCareTokenMinting": 0,
  "adultChildishJoyShamingBanned": true,
  "collaborativeRpgAndStorytellingPlayCommonsEnabled": true,
  "sensoryQuietCornerMaxCb": 280,
  "issuedEpochSec": 1796959300
}
```

### 7.3 `JoyOfCreatingFollowAlongIntent` (`v3.6` ***Joie de Créer*** `/l6/lambda/joy-of-creating`)

Contrat de session purement local `R0` (jamais téléversé ni noté) régissant soit la publication *« Établi Ouvert »* sur `Zéro` LAN/`Bêta` DTN, soit l'accompagnement hors ligne *« Chevalet Calme »* — avec compagnon local USB-MIDI / DIN 5 broches / hauteur acoustique accueillant toute divergence intentionnelle :

```json
{
  "@context": {
    "@vocab": null,
    "lambda": "https://w3id.org/collective/v1/lambda#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "lambda:intentId",
    "nodeId": "lambda:nodeId",
    "lensId": "lambda:lensId",
    "sessionMode": "lambda:sessionMode",
    "craftMedium": "lambda:craftMedium",
    "localPlaybackTempoBp": { "@id": "lambda:localPlaybackTempoBp", "@type": "xsd:integer" },
    "midiCompanionOptInActive": { "@id": "lambda:midiCompanionOptInActive", "@type": "xsd:boolean" },
    "waitForNoteGentlePauseEnabled": { "@id": "lambda:waitForNoteGentlePauseEnabled", "@type": "xsd:boolean" },
    "intentionalDivergenceDetectedNoPenalty": { "@id": "lambda:intentionalDivergenceDetectedNoPenalty", "@type": "xsd:boolean" },
    "numericScoreEmittedCount": { "@id": "lambda:numericScoreEmittedCount", "@type": "xsd:integer" },
    "companionTelemetryUploadBytes": { "@id": "lambda:companionTelemetryUploadBytes", "@type": "xsd:integer" },
    "viewerWatchHistoryRetainedBytes": { "@id": "lambda:viewerWatchHistoryRetainedBytes", "@type": "xsd:integer" },
    "reputationOrBccMinted": { "@id": "lambda:reputationOrBccMinted", "@type": "xsd:integer" },
    "privateUnsharedR0WorkProtected": { "@id": "lambda:privateUnsharedR0WorkProtected", "@type": "xsd:boolean" }
  },
  "@type": "lambda:JoyOfCreatingFollowAlongIntent",
  "intentId": "urn:collective:lambda:intent:joy-of-creating:20261212-01",
  "nodeId": "did:key:z6MkrLambdaCulturalHearth01",
  "lensId": "LENS-LAMBDA-JOY-OF-CREATING",
  "sessionMode": "QUIET_EASEL_LOCAL_FOLLOW_ALONG",
  "craftMedium": "MUSIC_PIANO_MIDI_OR_OIL_PAINTING",
  "localPlaybackTempoBp": 7500,
  "midiCompanionOptInActive": true,
  "waitForNoteGentlePauseEnabled": true,
  "intentionalDivergenceDetectedNoPenalty": true,
  "numericScoreEmittedCount": 0,
  "companionTelemetryUploadBytes": 0,
  "viewerWatchHistoryRetainedBytes": 0,
  "reputationOrBccMinted": 0,
  "privateUnsharedR0WorkProtected": true
}
```

### 7.4 `TemenosQuietSpaceAndLaiciteAuditIntent` (`v3.6` ***Téménos*** `/l6/lambda/temenos`)

Émise lors de la réservation rotative d'un créneau d'espace calme neutre `R2`, de la coordination anonyme de repas de jeûne/diète (`Gamma`) ou de veillée de deuil (`Phi`), ou de l'audit des trois coupe-feu laïques (zéro registre de credo, zéro poids en Couche 5, zéro primauté doctrinale sur la science, zéro moralisme) :

```json
{
  "@context": {
    "@vocab": null,
    "lambda": "https://w3id.org/collective/v1/lambda#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "lambda:intentId",
    "nodeId": "lambda:nodeId",
    "lensId": "lambda:lensId",
    "slotPurpose": "lambda:slotPurpose",
    "groupWeeklyShareBp": { "@id": "lambda:groupWeeklyShareBp", "@type": "xsd:integer" },
    "sharedSpaceReturnsToNeutralBaseline": { "@id": "lambda:sharedSpaceReturnsToNeutralBaseline", "@type": "xsd:boolean" },
    "creedRegistryRetainedBytes": { "@id": "lambda:creedRegistryRetainedBytes", "@type": "xsd:integer" },
    "creedCivicGovernanceWeightBp": { "@id": "lambda:creedCivicGovernanceWeightBp", "@type": "xsd:integer" },
    "civicCommonsFundingForSectarianClergyBcc": { "@id": "lambda:civicCommonsFundingForSectarianClergyBcc", "@type": "xsd:integer" },
    "creedOverrideOfScientificEvidenceBanned": { "@id": "lambda:creedOverrideOfScientificEvidenceBanned", "@type": "xsd:boolean" },
    "socialMoralismAndCoerciveProselytismBanned": { "@id": "lambda:socialMoralismAndCoerciveProselytismBanned", "@type": "xsd:boolean" },
    "mutualAidReligiousConditioningBanned": { "@id": "lambda:mutualAidReligiousConditioningBanned", "@type": "xsd:boolean" },
    "daytimePerimeterMaxCb": { "@id": "lambda:daytimePerimeterMaxCb", "@type": "xsd:integer" }
  },
  "@type": "lambda:TemenosQuietSpaceAndLaiciteAuditIntent",
  "intentId": "urn:collective:lambda:intent:temenos-slot:20261212-01",
  "nodeId": "did:key:z6MkrLambdaCulturalHearth01",
  "lensId": "LENS-LAMBDA-TEMENOS",
  "slotPurpose": "NEUTRAL_QUIET_CONTEMPLATION_OR_REMEMBRANCE_VIGIL",
  "groupWeeklyShareBp": 1250,
  "sharedSpaceReturnsToNeutralBaseline": true,
  "creedRegistryRetainedBytes": 0,
  "creedCivicGovernanceWeightBp": 0,
  "civicCommonsFundingForSectarianClergyBcc": 0,
  "creedOverrideOfScientificEvidenceBanned": true,
  "socialMoralismAndCoerciveProselytismBanned": true,
  "mutualAidReligiousConditioningBanned": true,
  "daytimePerimeterMaxCb": 480
}
```
