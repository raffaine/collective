# 02 — Intentions sémantiques JSON-LD canoniques et lectures déterministes (`SCN-TAU-GENESIS`)

* **Index du répertoire :** [README.md](./README.md) | **Parent conceptuel :** [../README.md](../README.md)
* **Version anglaise :** [../../detailed/02_semantic_intents.md](../../detailed/02_semantic_intents.md) | **Édition Brésil (`pt-br`) :** [../../bra/detailed/02_semantic_intents.md](../../bra/detailed/02_semantic_intents.md)

---

## 1. Intention 1 : `TauNodeGenesisIntent` (Ensemencement Jour 0 sur électroménagers récupérés Stade I)

Lorsqu'un foyer fondateur (`Lot 402` de ruelle verte à Rosemont, $N_s = 1$ à `4`) instancie un nœud physique du Scénario Tau — en important son gabarit clé en main (`D5`) depuis une forge Scénario Zéro appariée et en équipant ses **électroménagers récupérés Stade I** d'interfaces non invasives en Couche 2 (`D7`) — il signe **`TauNodeGenesisIntent`** :

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/lifecycle#",
    "https://w3id.org/collective/v1/genesis#"
  ],
  "@id": "urn:cid:sha256:1a2b3c4d5e6f708192a3b4c5d6e7f8091a2b3c4d5e6f708192a3b4c5d6e7f801",
  "@type": [ "life:NodeGenesisIntent", "tau:TauNodeGenesisIntent" ],
  "life:genesisMode": "AUTOPOIETIC_LOCAL_MESH",
  "life:beaconOriginDid": "did:peer:4z6MkLocalZeroNode01a9b8c7d6e5f4",
  "life:targetNodeDid": "did:peer:4z6MkTauLot402RosemontHearth01",
  "life:beaconDemotionPolicy": "LOCAL_ONLY_NO_BEACON",
  "life:foundingMembershipCountNs": 2,
  "tau:baselineCoverageBp": 10000,
  "tau:dailyExergyFloorUj": 43200000000000,
  "tau:initialCivicBaselineBp": 10000,
  "tau:initialReputationBp": 0,
  "tau:fiatSeedContributionCents": 2000000,
  "tau:fiatGovernanceWeightMintedBp": 0,
  "tau:stage1ScavengedApplianceShims": [
    "urn:collective:l2:shim:ct-clamp:main-breaker-9600w",
    "urn:collective:l2:shim:thermocouple:kitchen-fridge-01",
    "urn:collective:l2:shim:thermocouple:chest-freezer-02",
    "urn:collective:l2:shim:ssr-relay:hot-water-tank-01"
  ],
  "tau:pathway4SanctuarySuiteReserveBp": 1000,
  "env:requestedBoundaryLease": {
    "@type": "env:EnvelopingBoundaryLeaseV50",
    "env:envelopingParentNodeDid": "did:peer:4z6MkLot402TriplexEnvelope01",
    "env:acousticCeilingCb": 550,
    "env:nightQuietCeilingCb": 380,
    "env:electricalPowerCeilingMw": 9600000,
    "env:thermalComfortFloorMk": 293150,
    "env:spatialFootprintPolygonMm": [ 12000, 18000, 6500 ],
    "env:leaseTtlMs": 31536000000
  },
  "col:hlcTimestampMs": 1795300000000
}
```

### 1.1 Lecture Déterministe présentée sur l'Ardoise d'appairage Genèse calme

> **LECTURE DÉTERMINISTE — `TauNodeGenesisIntent` (`Foyer Lot 402 Rosemont`)**
> * **Source d'ensemencement :** Forge locale Scénario Zéro appariée (`did:peer:4z6MkLocalZeroNode01...`) — `0` appel Internet commercial.
> * **Ménage fondateur ($N_s = 2$) :** Les deux cofondateurs débutent avec le socle civique universel $B = 1$ (`10 000 bp`) et la réputation Jour 0 $R_i(0) = 0$ (`0 bp`), assurant une voix rigoureusement égale de `50 % / 50 %`.
> * **Vérification anti-ploutocratie :** L'apport volontaire de `20 000 CAD` (`2 000 000 cents`) en outils/solaire ($\Phi_0$) émet **`0 bp` de poids de vote** et **`0 bp` de richesse réputationnelle**.
> * **Plancher inconditionnel de survie :** Verrouillé à `10 000 bp` (`100 %`, `43 200 000 000 000 uJ/jour` / `43,2 MJ/jour` par personne, chauffage garanti `>= 20,0 °C` en hiver) avec `1 000 bp` (`10 %`) d'hébergement réservé à l'accueil d'urgence Voie 4.
> * **Interfaces non invasives Stade I actives (`4` appareils) :** Panneau électrique (`9 600 000 mW` `120V/240V 60 Hz`), réfrigérateur, congélateur coffre et chauffe-eau dotés de pinces `CT-clamp` et thermocouples sous l'enveloppe (`550 cB` jour / `380 cB` nuit).

---

## 2. Intention 2 : `GenesisOnboardingIntent` (Parrainage NFC en personne et récupération Shamir 3-de-5)

Une fois le nœud actif, tout arrivant des Voies 1, 2 ou 3 est accueilli **100 % sur place** par toucher NFC à `<= 40 mm` :

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/genesis#",
    "https://w3id.org/collective/v1/accessibility#"
  ],
  "@id": "urn:cid:sha256:2b3c4d5e6f708192a3b4c5d6e7f8091a2b3c4d5e6f708192a3b4c5d6e7f8012",
  "@type": "tau:GenesisOnboardingIntent",
  "tau:onboardingPathway": "PATHWAY_2_FULL_COSTEWARD",
  "life:targetNodeDid": "did:peer:4z6MkTauLot402RosemontHearth01",
  "tau:baselineCoverageBp": 10000,
  "tau:dailyExergyFloorUj": 43200000000000,
  "tau:initialCivicBaselineBp": 10000,
  "tau:initialReputationBp": 0,
  "tau:fiatSeedContributionCents": 0,
  "tau:fiatGovernanceWeightMintedBp": 0,
  "tau:nfcTapProximityMm": 18,
  "tau:companionIntent": "NonHumanCompanionGenesisAndDignityIntent",
  "tau:companionAnimalSeveranceOrPetRentBanned": true,
  "tau:nonHumanCompanionSentientKinshipStandingVerified": true,
  "tau:r0PersonalFiatVaultIntent": "R0PersonalFiatVaultAndStatutoryComplianceIntent",
  "tau:r0StatutoryLicenseVaultClass": "R0StatutoryLicenseAndUnionVaultV50",
  "tau:r0PersonalFiatCustodyByCollectiveForbidden": true,
  "tau:collectiveFiduciaryLiabilityZero": true,
  "tau:layer7FreePassPersonalBufferEnabled": true,
  "tau:indenturedServitudeAndFinancialLockInBanned": true,
  "tau:r0CivilLicensePublicGraphExposureCount": 0,
  "tau:vouchingStewardDids": [
    "did:peer:2.Ez6LSGardienLogementA01",
    "did:peer:2.Ez6LSGardienLogementB02"
  ],
  "tau:shamirRecoveryThresholdK": 3,
  "tau:shamirRecoveryTotalSharesN": 5,
  "tau:shamirGuardianCommitments": [
    "sha256:part_gardien_1_engagement",
    "sha256:part_gardien_2_engagement",
    "sha256:part_gardien_3_engagement",
    "sha256:part_gardien_4_engagement",
    "sha256:part_gardien_5_engagement"
  ],
  "a11y:r0AssistiveEquipmentPermanenceLocked": true,
  "col:hlcTimestampMs": 1795450000000
}
```

---

## 3. Intention 3 : `TauNodeEvolutionIntent` (Élargir le cercle, $\mathcal{F}_{\mathrm{tau}}$ et réduire $D_t$)

### 3.1 Définition formelle de l'aptitude d'accueil et d'inclusion ($\mathcal{F}_{\mathrm{tau}}$)

$$\mathcal{F}_{\mathrm{tau}} = \frac{3000 \cdot F_{\mathrm{baseline}} + 2000 \cdot F_{\mathrm{ceremonie}} + 2000 \cdot F_{\mathrm{acces}} + 1500 \cdot F_{\mathrm{materiel}} + 1500 \cdot F_{\mathrm{calme}}}{10\,000}$$

où :
* $F_{\mathrm{baseline}} == 10\,000\,\mathrm{bp}$ (invariant constitutionnel strict) : respect à `100 %` du plancher de `43 200 000 000 000 uJ/jour` (`43,2 MJ/jour`) par personne et du chauffage hivernal, plus `>= 500 bp` réservés à l'accueil d'urgence Voie 4 ;
* $F_{\mathrm{ceremonie}}$ : part des cérémonies NFC et récupérations Shamir 3-de-5 achevées en `<= 60 000 ms` avec zéro blocage ;
* $F_{\mathrm{acces}}$ : **score WCAG v2.2 AAA et permanence $R_0$ des aides techniques** (`100 %` d'application locale des profils braille, TTS, contacteur et contraste) ;
* $F_{\mathrm{materiel}}$ : part des appareils vitaux passés du **Stade I récupéré** aux **kits de rétrofit Droit à la réparation Stade II** et à la **flotte ouverte Stade III** (incluant gestion thermique Sodium-ion `-20 °C`) ;
* $F_{\mathrm{calme}}$ : **indice d'atténuation de variété et confidentialité** (`>= 9 000 bp` de réduction de paperasse et `0` fuite de liste de membres sur `l6_l7.sock`).

### 3.2 Charge utile JSON-LD canonique (Passage à 12 gardiens / 45 résidents et voisins)

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/lifecycle#",
    "https://w3id.org/collective/v1/genesis#"
  ],
  "@id": "urn:cid:sha256:3c4d5e6f708192a3b4c5d6e7f8091a2b3c4d5e6f708192a3b4c5d6e7f80123",
  "@type": [ "life:NodeEvolutionIntent", "tau:TauNodeEvolutionIntent" ],
  "life:targetNodeDid": "did:peer:4z6MkTauLot402RosemontHearth01",
  "life:evolutionAxes": {
    "life:targetScaleNs": 12,
    "life:targetServedCohortNp": 45,
    "life:baselineFitnessScoreBp": 8500,
    "life:projectedFitnessScoreBp": 9350,
    "life:minimumConstitutionalFitnessFloorBp": 7500,
    "life:priorLayer7DependencyBp": 6200,
    "life:projectedLayer7DependencyBp": 2400
  },
  "tau:baselineCoverageBp": 10000,
  "tau:pathway4SanctuarySuiteReserveBp": 800,
  "tau:stage2RetrofittedApplianceCount": 6,
  "tau:projectedInclusionFitnessBp": 9350,
  "life:oasisCanaryTicksExecuted": 10000,
  "life:oasisCanaryPassHash": "sha256:77e8f9a0b1c2d3e4f5061728394a5b6c7d8e9f0a1b2c3d4e5f60718293a4b5c6",
  "col:hlcTimestampMs": 1798200000000
}
```

---

## 4. Intention 4 : `TauNodeDecommissionIntent` (Transfert humain en 6 portes et démontage propre)

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/lifecycle#",
    "https://w3id.org/collective/v1/genesis#",
    "https://w3id.org/collective/v1/accessibility#"
  ],
  "@id": "urn:cid:sha256:4d5e6f708192a3b4c5d6e7f8091a2b3c4d5e6f708192a3b4c5d6e7f801234",
  "@type": [ "life:NodeDecommissionIntent", "tau:TauNodeDecommissionIntent" ],
  "life:targetNodeDid": "did:peer:4z6MkTauLot402RosemontHearth01",
  "life:decommissionMode": "CELLULAR_NODE_MERGER",
  "tau:successorHearthDid": "did:peer:4z6MkZetaMiltonParcHearth01",
  "tau:allResidentsAndGuestsHandedOver": true,
  "a11y:r0AssistiveEquipmentPermanenceLocked": true,
  "life:archivalReplicationCount": 3,
  "life:layer3BccChannelsSettled": true,
  "life:envelopingLeaseReleased": true,
  "life:layer7ProvidersTerminated": true,
  "tau:zeroOutboundMemberRosterVerified": true,
  "life:kmsZeroizationDeadlineMs": 75,
  "col:hlcTimestampMs": 1804500000000
}
```

---

## 5. Intention 5 : `InnerEyePersonalStewardshipManifestIntent` et `PersonalStewardshipEventIntent` (« L'Œil Intérieur » en $R_0$)

Strictement dans l'enclave privée $R_0$ (`r0:local_only`, `r0PersonalLifeModelPublicExposureCount: 0`), **« L'Œil Intérieur »** (aussi nommé ***La Boussole Intérieure***, ***Les Cinq Foyers***, ***L'Astrolabe Personnel*** ou ***Le Miroir Calme***) est un **filtre en lecture seule 100 % facultatif (`innerEyeUsageStrictlyOptional: true`, `modelIsReadOnlyProjectionFilter: true`)** sur des **Actifs gérés par les scénarios de domaine (`domainScenarioManagedAssets: true`)** :
* **Vitalité :** `Chi`, `Sigma`, `Gamma`.
* **Équilibre :** `Chi`, `Sigma`, `Lambda`, `Eta`, `Psi`.
* **Résonance :** `Omicron`, `Delta`, `Phi`, `Lambda`, `Psi`.
* **Éveil / Clarté :** `Iota`, `Kappa`, `Lambda`, `Nu` (incluant la synchro lecture seule avec ***L'Almanach*** `/l6/almanac`).
* **Souveraineté (`trueSovereigntyMeasuresLayer7Independence: true`) :** `Tau`, `Zeta`, `Alpha`, `Eta`, `Omega` ($10\,000 - D_t$) — reconnaissant que **la souveraineté financière est une illusion**, et que la vraie liberté repose sur l'expérience collective avec les autres humains et avec la planète :

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/genesis#",
    "https://w3id.org/collective/v1/accessibility#"
  ],
  "@id": "urn:cid:sha256:5e6f708192a3b4c5d6e7f8091a2b3c4d5e6f708192a3b4c5d6e7f8091a2b3c45",
  "@type": [
    "tau:InnerEyePersonalStewardshipManifestIntent",
    "tau:FivePillarPersonalStewardshipModelV50",
    "tau:PersonalLifestyleAmbitionModelV50",
    "tau:PersonalStewardshipAssetV50",
    "tau:PersonalStewardshipEventIntent",
    "tau:R0PersonalPocketDriveReplicationAndSovereigntyIntent",
    "tau:LocalFirstR0PersonalPocketDriveV50"
  ],
  "tau:r0PersonalLifeModelPublicExposureCount": 0,
  "tau:innerEyeUsageStrictlyOptional": true,
  "tau:domainScenarioManagedAssets": true,
  "tau:modelIsReadOnlyProjectionFilter": true,
  "tau:trueSovereigntyMeasuresLayer7Independence": true,
  "tau:normativeProductivityTyrannyBanned": true,
  "tau:localFirstPersonalDrivePrimaryCustodyVerified": true,
  "tau:selectiveR0AssetIntegrationUserControlled": true,
  "tau:rightToDestroyPersonalDataGuaranteed": true,
  "tau:lifestyleAmbitionArchetype": "MINIMALIST_CONTEMPLATIVE_AND_POLYMATH_ARTISAN",
  "tau:pillarVitalityHealthBp": 9100,
  "tau:pillarEquilibriumHealthBp": 9450,
  "tau:pillarResonanceHealthBp": 8800,
  "tau:pillarEnlighteningHealthBp": 9600,
  "tau:pillarSovereigntyHealthBp": 9800,
  "tau:assetDecayTier": "TIER_3_METABOLIC_DAILY_ASSET",
  "tau:assetStateScoreBp": 9100,
  "tau:assetFidelityScoreBp": 9750,
  "tau:lastMaterialGroundingElapsedMs": 14400000,
  "tau:eventClassification": "PLANNED_ACTUATION_EVENT",
  "col:hlcTimestampMs": 1804600000000
}
```

### 5.1 Lecture Déterministe présentée sur la lentille personnelle $R_0$ « L'Œil Intérieur »
> **LECTURE DÉTERMINISTE — `InnerEyePersonalStewardshipManifestIntent` (`Filtre local R0 facultatif`)**
> * **Garantie facultative et en lecture seule :** Utiliser *L'Œil Intérieur* est `100 %` optionnel ; tous les actifs restent gérés par leurs scénarios natifs et visibles dans leurs lentilles propres. Votre modèle (`MINIMALIST_CONTEMPLATIVE_AND_POLYMATH_ARTISAN`) filtre simplement leur état en 5 repères quotidiens.
> * **Vraie souveraineté vs illusion financière :** Votre pilier **Souveraineté** (`9 800 bp`) reflète votre indépendance réelle face à la Couche 7 (`10 000 - D_t`) et votre enracinement dans la vie collective (`B_baseline = 10 000 bp`, logement hors-marché en `FUS`, outils partagés), traitant la réserve monétaire « Passe-Libre » comme un simple pont transitoire.
> * **Double vecteur État ($S_k$) vs Fidélité matérielle ($F_k$) :** État `9 100 bp` (marche matinale en ruelle enneigée avec chien compagnon + bol de soupe aux pois `Gamma`), Fidélité `9 750 bp` (mesurée il y a `4,0 heures` ; les actifs non réévalués passent en brouillard visuel `[BRUME !]` jusqu'à réancrage réel).
> * **Confidentialité absolue en $R_0$ :** `0` octet de cette projection ne quitte jamais votre appareil personnel (`r0PersonalLifeModelPublicExposureCount == 0`).

---

## 6. Intention 6 : `SovereignMigrationAndSanctuaryAnchorIntent` (`SovereignMigrationAndCulturalCrossingMontageV50` — Ancrer la mobilité mondiale et le croisement trans-culturel)

Ancre une personne immigrante, un gardien transfrontalier ou une personne réfugiée se déplaçant entre nœuds (p. ex. São Paulo / Salvador $\leftrightarrow$ Montréal, ou arrivées au Québec depuis Haïti, l'Amérique latine, l'Afrique francophone ou le Moyen-Orient) sur un plancher $B_{\mathrm{baseline}}$ de `10 000 bp` aveugle au statut migratoire tout en gardant tous les papiers civils, visas et `CSQ` strictement à l'intérieur de `R0MigrationAndIdentityPortabilityVaultV50`, et en coordonnant le **`Scénario Epsilon`** (carapace coopérative légale de permis de travail et régularisation `MIFI`/`IMP`) ainsi que les **`Scénarios Lambda` / `Kappa` / `Pi`** (croisement matériel des langues, métiers et traditions culturelles) :

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/genesis#"
  ],
  "@id": "urn:cid:sha256:6f7a8192a3b4c5d6e7f8091a2b3c4d5e6f708192a3b4c5d6e7f8091a2b3c4d56",
  "@type": [
    "tau:SovereignMigrationAndSanctuaryAnchorIntent",
    "tau:R0MigrationAndIdentityPortabilityVaultV50",
    "tau:SovereignMigrationAndCulturalCrossingMontageV50"
  ],
  "tau:baselineCoverageBp": 10000,
  "tau:initialReputationBp": 0,
  "tau:immigrationStatusBlindBaselineVerified": true,
  "tau:immigrationStatusPublicGraphExposureCount": 0,
  "tau:portableOriginToDestinationRelocationVerified": true,
  "tau:visaSponsorEmployerCoercionBanned": true,
  "tau:forcedCulturalAssimilationBanned": true,
  "tau:layer7FreePassPersonalBufferEnabled": true,
  "tau:r0PersonalFiatCustodyByCollectiveForbidden": true,
  "tau:collectiveFiduciaryLiabilityZero": true,
  "tau:rightToDestroyPersonalDataGuaranteed": true,
  "col:hlcTimestampMs": 1804700000000
}
```


---

## 7. Intentions de la valve intime ($R_0$) et sceau de continuité des proches choisis (`v3.5`)

### 7.1 `R0ToR1IntimateMembraneIntent` (`R0ShareGrantV50`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "defaultR0ToR1ValveState": "col:defaultR0ToR1ValveState",
    "intimateSphereOutsideCommonsVoteVerified": "col:intimateSphereOutsideCommonsVoteVerified",
    "unanimousVoteCannotPierceR0Sanctuary": "col:unanimousVoteCannotPierceR0Sanctuary",
    "r0PersonalPossessionsConfiscationBanned": "col:r0PersonalPossessionsConfiscationBanned",
    "zeroCommonsIndexingOfR0VaultVerified": "col:zeroCommonsIndexingOfR0VaultVerified",
    "soloLivingDignityParityVerified": "col:soloLivingDignityParityVerified",
    "conscienceAndBeliefTelemetryForbidden": "col:conscienceAndBeliefTelemetryForbidden",
    "unilateralR0ShareRevocationGuaranteed": "col:unilateralR0ShareRevocationGuaranteed",
    "activeShareGrant": "col:activeShareGrant",
    "grantScopeClass": "col:grantScopeClass",
    "autoExpireR0ShareEpochSec": "col:autoExpireR0ShareEpochSec",
    "revocableInOneGesture": "col:revocableInOneGesture"
  },
  "intentId": "urn:uuid:7a000000-tau0-4000-r0v1-000000000035",
  "intentType": "R0ToR1IntimateMembraneIntent",
  "defaultR0ToR1ValveState": "CLOSED_PRIVATE",
  "intimateSphereOutsideCommonsVoteVerified": true,
  "unanimousVoteCannotPierceR0Sanctuary": true,
  "r0PersonalPossessionsConfiscationBanned": true,
  "zeroCommonsIndexingOfR0VaultVerified": true,
  "soloLivingDignityParityVerified": true,
  "conscienceAndBeliefTelemetryForbidden": true,
  "unilateralR0ShareRevocationGuaranteed": true,
  "activeShareGrant": {
    "grantScopeClass": "TEMPORARY_PERSONAL_INSTRUMENT_LOAN_TO_SARAU",
    "autoExpireR0ShareEpochSec": 1802044800,
    "revocableInOneGesture": true
  }
}
```

### 7.2 `R0ChosenKinContinuitySealIntent` (`R0ChosenKinContinuityDirectiveV50`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "directiveCustodyLocation": "col:directiveCustodyLocation",
    "chosenKinHeritageErasureBlocked": "col:chosenKinHeritageErasureBlocked",
    "companionAnimalCustodyCount": "col:companionAnimalCustodyCount",
    "shamirUnlockQuorumCount": "col:shamirUnlockQuorumCount",
    "epsilonAegisStatutoryWillMirrored": "col:epsilonAegisStatutoryWillMirrored",
    "phiHearthstoneWitnessEnabled": "col:phiHearthstoneWitnessEnabled",
    "r0DataUnilateralRightToDestroyVerified": "col:r0DataUnilateralRightToDestroyVerified",
    "commonsAuditOfR0InteriorForbidden": "col:commonsAuditOfR0InteriorForbidden"
  },
  "intentId": "urn:uuid:7a000000-tau0-4000-kin0-000000000035",
  "intentType": "R0ChosenKinContinuitySealIntent",
  "directiveCustodyLocation": "LOCAL_FIRST_R0_POCKET_DRIVE",
  "chosenKinHeritageErasureBlocked": true,
  "companionAnimalCustodyCount": 2,
  "shamirUnlockQuorumCount": 3,
  "epsilonAegisStatutoryWillMirrored": true,
  "phiHearthstoneWitnessEnabled": true,
  "r0DataUnilateralRightToDestroyVerified": true,
  "commonsAuditOfR0InteriorForbidden": true
}
```

---

## 8. Intentions de la Lentille ***Passerelle*** (*Waystation*) d'Adhésion et de Départ Volontaire (`StewardNodeJoiningCovenantIntent` & `StewardVoluntaryDepartureAndUnbindingIntent`, `v3.5`)

Les deux intentions en monde fermé (`@vocab: null`, `floats == []`) relient `Scenario Tau` (initiative $R_0$), `Scenario Epsilon` (règlement juridique et financier *Aegis*) et `Scenario Pi` (capacités et rotation des clés *Agora*) avec balayage propre sur les 25 scénarios.

### 8.1 `StewardNodeJoiningCovenantIntent`

```json
{
  "@context": {
    "@vocab": null,
    "tau": "https://w3id.org/collective/v1/tau#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "intentName": { "@id": "tau:intentName", "@type": "xsd:string" },
    "nodeId": { "@id": "tau:nodeId", "@type": "xsd:string" },
    "targetMembershipTier": { "@id": "tau:targetMembershipTier", "@type": "xsd:string" },
    "epsilonPage1ExitRightsRead": { "@id": "tau:epsilonPage1ExitRightsRead", "@type": "xsd:boolean" },
    "immigrationRiskAssessmentCompleted": { "@id": "tau:immigrationRiskAssessmentCompleted", "@type": "xsd:boolean" },
    "immigrationStatusNeverStoredInR2Ledger": { "@id": "tau:immigrationStatusNeverStoredInR2Ledger", "@type": "xsd:boolean" },
    "safeImmigrationCarapacePathActive": { "@id": "tau:safeImmigrationCarapacePathActive", "@type": "xsd:boolean" },
    "defaultR0ToR1ValveState": { "@id": "tau:defaultR0ToR1ValveState", "@type": "xsd:string" },
    "selectedPiCapacityCount": { "@id": "tau:selectedPiCapacityCount", "@type": "xsd:integer" },
    "voluntaryEquityContributionCents": { "@id": "tau:voluntaryEquityContributionCents", "@type": "xsd:integer" },
    "importedGuildmarkBadgeCount": { "@id": "tau:importedGuildmarkBadgeCount", "@type": "xsd:integer" },
    "omegaExitLiquidityFloorBp": { "@id": "tau:omegaExitLiquidityFloorBp", "@type": "xsd:integer" },
    "issuedEpochSec": { "@id": "tau:issuedEpochSec", "@type": "xsd:integer" }
  },
  "id": "urn:collective:tau:intent:waystation-join-2026-088",
  "type": "tau:StewardNodeJoiningCovenantIntent",
  "intentName": "StewardNodeJoiningCovenantIntent",
  "nodeId": "urn:collective:r2:watershed-st-laurent-node-04",
  "targetMembershipTier": "ACTIVE_STEWARD",
  "epsilonPage1ExitRightsRead": true,
  "immigrationRiskAssessmentCompleted": true,
  "immigrationStatusNeverStoredInR2Ledger": true,
  "safeImmigrationCarapacePathActive": true,
  "defaultR0ToR1ValveState": "CLOSED_PRIVATE",
  "selectedPiCapacityCount": 2,
  "voluntaryEquityContributionCents": 250000,
  "importedGuildmarkBadgeCount": 3,
  "omegaExitLiquidityFloorBp": 1850,
  "issuedEpochSec": 1796954600
}
```

### 8.2 `StewardVoluntaryDepartureAndUnbindingIntent`

```json
{
  "@context": {
    "@vocab": null,
    "tau": "https://w3id.org/collective/v1/tau#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "intentName": { "@id": "tau:intentName", "@type": "xsd:string" },
    "nodeId": { "@id": "tau:nodeId", "@type": "xsd:string" },
    "departureDestinationMode": { "@id": "tau:departureDestinationMode", "@type": "xsd:string" },
    "dormancyOptionExplicitlyDeclined": { "@id": "tau:dormancyOptionExplicitlyDeclined", "@type": "xsd:boolean" },
    "urgentSafetyImmediateExit": { "@id": "tau:urgentSafetyImmediateExit", "@type": "xsd:boolean" },
    "keyAndCustodyGraceRolloverMaxHours": { "@id": "tau:keyAndCustodyGraceRolloverMaxHours", "@type": "xsd:integer" },
    "voluntaryEquityRefundCents": { "@id": "tau:voluntaryEquityRefundCents", "@type": "xsd:integer" },
    "exitPenaltyCents": { "@id": "tau:exitPenaltyCents", "@type": "xsd:integer" },
    "bccDebtClawbackCents": { "@id": "tau:bccDebtClawbackCents", "@type": "xsd:integer" },
    "stayingPartnerHousingProtected": { "@id": "tau:stayingPartnerHousingProtected", "@type": "xsd:boolean" },
    "kindredCrossNodeFriendshipPreserved": { "@id": "tau:kindredCrossNodeFriendshipPreserved", "@type": "xsd:boolean" },
    "zeroRetaliatoryDepartureBlacklistVerified": { "@id": "tau:zeroRetaliatoryDepartureBlacklistVerified", "@type": "xsd:boolean" },
    "immigrationDepartureTimelineChecked": { "@id": "tau:immigrationDepartureTimelineChecked", "@type": "xsd:boolean" },
    "issuedEpochSec": { "@id": "tau:issuedEpochSec", "@type": "xsd:integer" }
  },
  "id": "urn:collective:tau:intent:waystation-depart-2026-088",
  "type": "tau:StewardVoluntaryDepartureAndUnbindingIntent",
  "intentName": "StewardVoluntaryDepartureAndUnbindingIntent",
  "nodeId": "urn:collective:r2:watershed-st-laurent-node-04",
  "departureDestinationMode": "SISTER_NODE_MIGRATION",
  "dormancyOptionExplicitlyDeclined": true,
  "urgentSafetyImmediateExit": false,
  "keyAndCustodyGraceRolloverMaxHours": 72,
  "voluntaryEquityRefundCents": 250000,
  "exitPenaltyCents": 0,
  "bccDebtClawbackCents": 0,
  "stayingPartnerHousingProtected": true,
  "kindredCrossNodeFriendshipPreserved": true,
  "zeroRetaliatoryDepartureBlacklistVerified": true,
  "immigrationDepartureTimelineChecked": true,
  "issuedEpochSec": 1796955000
}
```
