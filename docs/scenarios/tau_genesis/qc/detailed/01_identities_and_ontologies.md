# 01 — Identités sémantiques sur quatre voies, récupération sociale Shamir et cycle ontologique d'accessibilité (`SCN-TAU-GENESIS`)

* **Index du répertoire :** [README.md](./README.md) | **Parent conceptuel :** [../README.md](../README.md)
* **Version anglaise :** [../../detailed/01_identities_and_ontologies.md](../../detailed/01_identities_and_ontologies.md) | **Édition Brésil (`pt-br`) :** [../../bra/detailed/01_identities_and_ontologies.md](../../bra/detailed/01_identities_and_ontologies.md)

---

## 1. Architecture d'identités cryptographiques et sans écran sur quatre voies

Le Scénario Tau sépare rigoureusement **le droit humain inconditionnel à la survie et à l'hospitalité ($B_{\mathrm{baseline}} = 10\,000\,\mathrm{bp}$)** des **justificatifs cryptographiques de gouvernance et d'outillage**. Son architecture couvre donc quatre voies pluralistes d'arrivée ainsi que l'ancre matérielle du foyer :

### 1.1 Matrice d'identités et justificatifs à travers les voies d'accueil

| Voie d'accueil / Entité | Méthode d'identité et jeton physique | Voix Jour 0 $V_i(0)$ et plancher de survie | Portée de confidentialité, récupération sociale et règle d'effacement |
| :--- | :--- | :--- | :--- |
| **0. Nœud de maison-graine / ruelle verte (`Lot 402`)** | `did:peer:4z6MkTauHearthNode...` ancré dans TPM / ATECC608B local (`col-kmsd`) | Héberge le bail local `EnvelopingBoundaryLeaseV50` (`550 cB` / `9 600 000 mW` / `293 150 mK`) | Ensemencé depuis une forge `Scénario Zéro` ou une balise HTML5 à usage unique ; sert tout accueil ultérieur **100 % localement sur VLAN 30**. Effacé en `< 100 ms` à la Porte 6 de `TauNodeDecommissionIntent`. |
| **1. Voie 1 — Voisin hybride de quartier** | `did:peer:2.Ez6LS...` sur cellulaire ou jeton NFC passif + `AppCapabilityTokenV32` | $B_{\mathrm{baseline}} = 10\,000\,\mathrm{bp}$ (casier à gamelles du vestibule et outils) ; rejoint $N_s$ ($B=1, R_i(0)=0$) s'il assume un mandat actif | Conserve son logement et son emploi/rente Couche 7. Parrainé sur place par toucher NFC 1-de-1 ou 2-de-2 (`<= 40 mm`). **Aucune liste de membres** ne franchit `l6_l7.sock` (*Charte québécoise art. 3 & 5*, *Loi 25*). |
| **2. Voie 2 — Co-gardien résident plein (`FUS` / *Milton-Parc*)** | `did:peer:2.Ez6LS...` sur carte intelligente NFC + **Récupération sociale Shamir 3-de-5** sur $\mathrm{GF}(2^8)$ | $V_i(0) = B + R_i(0) = 1 + 0 = 1$ (`10 000 bp`) + $B_{\mathrm{baseline}} = 10\,000\,\mathrm{bp}$ | Parrainé en personne par **2-de-3 gardiens de logements distincts**. L'entropie maîtresse est scindée en 5 parts Shamir confiées à 5 amis choisis (`Scénario Omicron`) ; 3 amis touchant leurs cartes NFC en `60 000 ms` restaurent une clé perdue sans liste de 24 mots. |
| **3. Voie 3 — Artisan visiteur / échange de savoirs** | **Preuve de compétence BBS+ à divulgation nulle** (`KappaEquivalenceClaim`) + bail `did:peer` temporaire | Hospitalité pleine $B_{\mathrm{baseline}} = 10\,000\,\mathrm{bp}$ (`Scénario Zeta`) + déverrouillage Pilier II (`T1`–`T3`) | Prouve une maîtrise fédérée ($R_2\text{–}R_4$) sans révéler d'historique nominatif ni d'identité civile ; accélère l'évaluation pratique au `Scénario Kappa`. |
| **4. Voie 4 — Hôte en sanctuaire de crise sans cellulaire (`R0_GUEST`)** | **Clé physique de laiton et jeton NFC passif non numéroté de gamelle** (`urn:collective:r0:guest:ephemeral`) | Plancher inconditionnel $B_{\mathrm{baseline}} = 10\,000\,\mathrm{bp}$ (chambre chauffée, repas chauds, bains, soins) | **Zéro DID, zéro biométrie, zéro question nominative et zéro écran requis.** Délivré en `< 500 ms` au vestibule (avec sortie sécuritaire appuyée par *art. 1974.1 C.c.Q.*). Lorsque l'hôte part ou passe à la Voie 2, le compteur éphémère s'efface sans trace. |
| **5. Compagnon non humain domestiqué (`NonHumanCompanionGenesisAndDignityIntent`)** | Lien familial sensible $R_0/R_1$ (*art. 898.1 C.c.Q.*) + médaille passive optionnelle (zéro GPS) + gardien suppléant `Omicron` | Plancher inconditionnel $B_{\mathrm{baseline}} = 10\,000\,\mathrm{bp}$ en nourriture adaptée (`Gamma`), soins vétérinaires (`Chi`) et co-résidence (`companionAnimalSeveranceOrPetRentBanned == true`) | Reconnu comme être doué de sensibilité et membre de la maisonnée en $R_0/R_1$, jamais comme bien meuble saisissable (`nonHumanCompanionSentientKinshipStandingVerified == true`). Co-accueilli sur les 4 voies (y compris en refuge `R0_GUEST`) et relié au `Scénario Sigma` pour la co-régulation somatique et la relève de promenade. |
| **6. Fonds fiduciaire privé souverain en $R_0$, outil personnel non custodial et coffre des permis (`R0PersonalFiatVaultAndStatutoryComplianceIntent` / `R0StatutoryLicenseAndUnionVaultV50`)** | Enclave locale chiffrée en $R_0$ (`r0:local_only`, `r0PersonalFiatCustodyByCollectiveForbidden == true`) + preuve sélective `StatutoryLicenseAndUnionComplianceProof` (`Kappa`/`Epsilon`) | Propriété à `100 %` de la personne et responsabilité fiduciaire nulle du Collectif (`collectiveFiduciaryLiabilityZero == true`) + **Réserve « Passe-Libre » Couche 7** (`layer7FreePassPersonalBufferEnabled == true`, `indenturedServitudeAndFinancialLockInBanned == true`) | Agit comme logiciel personnel de gestion appliquant les règles fixées par l'individu pour la paie conforme *LNT*/syndicale (`statutoryMinimumWageAndUnionFloorCompliant == true`), les retenues `RRQ`/`RQAP`/`Revenu Québec` et le partage volontaire `Phi_t`, tout en gardant ordres (`OIQ`, `OAQ`, `CMQ`, `OIIQ`, `Barreau`, cartes `CCQ`) en $R_0$ (`r0CivilLicensePublicGraphExposureCount == 0`). |
| **7. Lentille facultative « L'Œil Intérieur » à 5 piliers et clé de poche *local-first* (`InnerEyePersonalStewardshipManifestIntent` / `FivePillarPersonalStewardshipModelV50` / `LocalFirstR0PersonalPocketDriveV50`)** | Filtre en lecture seule `100 %` facultatif et local en $R_0$ (`r0:local_only`, `innerEyeUsageStrictlyOptional == true`, `modelIsReadOnlyProjectionFilter == true`, `r0PersonalLifeModelPublicExposureCount == 0`) + clé USB-C/NFC (`localFirstPersonalDrivePrimaryCustodyVerified == true`) | **Modèle de mode de vie (`PersonalLifestyleAmbitionModelV50`)** projetant **Vitalité** (`Chi`/`Sigma`/`Gamma`), **Équilibre** (`Chi`/`Sigma`/`Lambda`/`Eta`), **Résonance** (`Omicron`/`Delta`/`Phi`/`Lambda`/`Psi`), **Éveil** (`Iota`/`Kappa`/`Lambda`/`Nu`) et **Souveraineté** (`Tau`/`Zeta`/`Alpha`/`Eta`/`Omega`) | Nul n'est tenu d'utiliser *L'Œil Intérieur*. Les examens remis sur clé physique au `Scénario Chi` restent sous garde directe du patient, qui choisit librement de les intégrer à son graphe $R_0$ (`selectiveR0AssetIntegrationUserControlled == true`), de répliquer des fragments au `Scénario Zéro` ou de détruire ses données (`rightToDestroyPersonalDataGuaranteed == true`). La **Souveraineté** mesure l'indépendance face à la Couche 7 (`10 000 - D_t`, `trueSovereigntyMeasuresLayer7Independence == true`). |

---

## 2. Le cycle de vie opérationnel des ontologies d'accessibilité, de parenté et d'accueil (`tau:` et `a11y:`)

Appuyé sur le **Volume compagnon de la Couche 6** ([doc/book_layer6/chapters/02_uniform_semantic_foundation.tex](../../../../../doc/book_layer6/chapters/02_uniform_semantic_foundation.tex)) et le moteur en 6 étapes du [Scénario Zéro](../../../zero_software/qc/detailed/01_identities_and_ontologies.md), le Scénario Tau administre les espaces **`https://w3id.org/collective/v1/genesis#` (`tau:`)** et **`https://w3id.org/collective/v1/accessibility#` (`a11y:`)** :

```mermaid
stateDiagram-v2
    [*] --> Etape1_DialecteAffirmatif: Nouvel arrivant ou gardien exprime un besoin sensoriel
    Etape1_DialecteAffirmatif: 1. Autodescription vernaculaire affirmative (G_dialect, zéro code CIM/DSM)
    Etape2_LiaisonQudtShacl: 2. Liaison SI QUDT 64 bits (cB, ms, mm, bp, uJ) et forme SHACL
    Etape3_CanariOasis: 3. Isomorphisme RDFC v1.0, zéro flottant et canari Oasis 10 000 ticks (0x01)
    Etape4_RatificationPin: 4. Ratification (V_i = 1 + R_i) et Context_CID hors ligne
    Etape5_ExecutionR0: 5. Adaptation locale R0 des ardoises et permanence des aides
    Etape5B_ReveilMateriel: 5B. Réveil L2->L6 par Diff sémantique (Braille / Souffle / Kit Stade II)
    Etape6_AliasHistorique: 6. Aliasing @context rétrocompatible et portabilité permanente

    Etape1_DialecteAffirmatif --> Etape2_LiaisonQudtShacl: TauOntologyLifecycleIntent
    Etape2_LiaisonQudtShacl --> Etape3_CanariOasis: Porte @vocab null + zéro flottant
    Etape3_CanariOasis --> Etape4_RatificationPin: Passe la porte F_baseline == 10 000 bp
    Etape4_RatificationPin --> Etape5_ExecutionR0: Épinglé dans /var/lib/collective/ontologies/
    Etape5_ExecutionR0 --> Etape5B_ReveilMateriel: Nouveau périphérique L2 ou capteur Stade II détecté
    Etape5B_ReveilMateriel --> Etape2_LiaisonQudtShacl: Le gardien ratifie l'adaptateur matériel
    Etape5_ExecutionR0 --> Etape6_AliasHistorique: Remplacé par nouveau Context_CID
```

### Invariants sociotechniques clés du Scénario Tau
1. **Graphes nommés pluralistes sans surveillance médicale :** Dans la Couche 7 héritée, obtenir un accommodement exige de remettre des diagnostics médicaux (`CIM-10` / `DSM-5`) à des administrations. Ici, `AccessibilityAndSensoryManifest` vit **100 % localement en $R_0$** et ne projette sur l'ardoise touchée que des paramètres physiques entiers de 64 bits (`a11y:wcagContrastRatioBp: 70000`, `a11y:switchScanDwellMs: 1200`, `a11y:maxSensoryAcousticCb: 380`) sans jamais consigner *pourquoi* la personne préfère le braille ou le silence.
2. **Réveil ascendant par Diff sémantique pour les rétrofits Stade I $\to$ Stade II et aides techniques ouvertes (`D6`, `D7`) :** Comme le foyer démarre sur **électroménagers récupérés Stade I** munis de pinces et sondes Couche 2 non invasives, passer à une carte PID RISC-V Stade II ou brancher un afficheur braille ouvert (`Alpha`) déclenche une carte **Diff sémantique en Couche 6** ratifiable d'un toucher.

---

## 3. Paquet `@context` hors ligne et formes `SHACL` (`tau_lifecycle_v32.jsonld`)

### 3.1 Paquet `@context` hors ligne (`context_tau_genesis_v32.jsonld`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/core#",
    "life": "https://w3id.org/collective/v1/lifecycle#",
    "tau": "https://w3id.org/collective/v1/genesis#",
    "a11y": "https://w3id.org/collective/v1/accessibility#",
    "env": "https://w3id.org/collective/v1/envelope#",
    "qudt": "http://qudt.org/schema/qudt/",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "sh": "http://www.w3.org/ns/shacl#",

    "TauNodeGenesisIntent": "tau:TauNodeGenesisIntent",
    "GenesisOnboardingIntent": "tau:GenesisOnboardingIntent",
    "R0PersonalFiatVaultAndStatutoryComplianceIntent": "tau:R0PersonalFiatVaultAndStatutoryComplianceIntent",
    "R0StatutoryLicenseAndUnionVaultV50": "tau:R0StatutoryLicenseAndUnionVaultV50",
    "InnerEyePersonalStewardshipManifestIntent": "tau:InnerEyePersonalStewardshipManifestIntent",
    "FivePillarPersonalStewardshipModelV50": "tau:FivePillarPersonalStewardshipModelV50",
    "PersonalLifestyleAmbitionModelV50": "tau:PersonalLifestyleAmbitionModelV50",
    "PersonalStewardshipAssetV50": "tau:PersonalStewardshipAssetV50",
    "PersonalStewardshipEventIntent": "tau:PersonalStewardshipEventIntent",
    "R0PersonalPocketDriveReplicationAndSovereigntyIntent": "tau:R0PersonalPocketDriveReplicationAndSovereigntyIntent",
    "LocalFirstR0PersonalPocketDriveV50": "tau:LocalFirstR0PersonalPocketDriveV50",
    "SovereignMigrationAndSanctuaryAnchorIntent": "tau:SovereignMigrationAndSanctuaryAnchorIntent",
    "R0MigrationAndIdentityPortabilityVaultV50": "tau:R0MigrationAndIdentityPortabilityVaultV50",
    "SovereignMigrationAndCulturalCrossingMontageV50": "tau:SovereignMigrationAndCulturalCrossingMontageV50",
    "AccessibilityAndSensoryManifest": "a11y:AccessibilityAndSensoryManifest",
    "TauNodeEvolutionIntent": "tau:TauNodeEvolutionIntent",
    "TauNodeDecommissionIntent": "tau:TauNodeDecommissionIntent",
    "TauOntologyLifecycleIntent": "tau:TauOntologyLifecycleIntent",

    "onboardingPathway": { "@id": "tau:onboardingPathway", "@type": "xsd:string" },
    "baselineCoverageBp": { "@id": "tau:baselineCoverageBp", "@type": "xsd:long" },
    "dailyExergyFloorUj": { "@id": "tau:dailyExergyFloorUj", "@type": "xsd:long" },
    "initialCivicBaselineBp": { "@id": "tau:initialCivicBaselineBp", "@type": "xsd:long" },
    "initialReputationBp": { "@id": "tau:initialReputationBp", "@type": "xsd:long" },
    "fiatSeedContributionCents": { "@id": "tau:fiatSeedContributionCents", "@type": "xsd:long" },
    "fiatGovernanceWeightMintedBp": { "@id": "tau:fiatGovernanceWeightMintedBp", "@type": "xsd:long" },

    "nfcTapProximityMm": { "@id": "tau:nfcTapProximityMm", "@type": "xsd:long" },
    "vouchingStewardDids": { "@id": "tau:vouchingStewardDids", "@container": "@set" },
    "shamirRecoveryThresholdK": { "@id": "tau:shamirRecoveryThresholdK", "@type": "xsd:long" },
    "shamirRecoveryTotalSharesN": { "@id": "tau:shamirRecoveryTotalSharesN", "@type": "xsd:long" },
    "shamirGuardianCommitments": { "@id": "tau:shamirGuardianCommitments", "@container": "@set" },

    "stage1ScavengedApplianceShims": { "@id": "tau:stage1ScavengedApplianceShims", "@container": "@set" },
    "stage2RetrofittedApplianceCount": { "@id": "tau:stage2RetrofittedApplianceCount", "@type": "xsd:long" },
    "pathway4SanctuarySuiteReserveBp": { "@id": "tau:pathway4SanctuarySuiteReserveBp", "@type": "xsd:long" },

    "r0AssistiveEquipmentPermanenceLocked": { "@id": "a11y:r0AssistiveEquipmentPermanenceLocked", "@type": "xsd:boolean" },
    "wcagContrastRatioBp": { "@id": "a11y:wcagContrastRatioBp", "@type": "xsd:long" },
    "switchScanDwellMs": { "@id": "a11y:switchScanDwellMs", "@type": "xsd:long" },
    "maxSensoryAcousticCb": { "@id": "a11y:maxSensoryAcousticCb", "@type": "xsd:long" },
    "brailleHidEnabled": { "@id": "a11y:brailleHidEnabled", "@type": "xsd:boolean" },
    "offlineTtsEnabled": { "@id": "a11y:offlineTtsEnabled", "@type": "xsd:boolean" },

    "projectedInclusionFitnessBp": { "@id": "tau:projectedInclusionFitnessBp", "@type": "xsd:long" },
    "successorHearthDid": { "@id": "tau:successorHearthDid", "@type": "@id" },
    "allResidentsAndGuestsHandedOver": { "@id": "tau:allResidentsAndGuestsHandedOver", "@type": "xsd:boolean" },
    "zeroOutboundMemberRosterVerified": { "@id": "tau:zeroOutboundMemberRosterVerified", "@type": "xsd:boolean" },
    "r0PersonalFiatCustodyByCollectiveForbidden": { "@id": "tau:r0PersonalFiatCustodyByCollectiveForbidden", "@type": "xsd:boolean" },
    "collectiveFiduciaryLiabilityZero": { "@id": "tau:collectiveFiduciaryLiabilityZero", "@type": "xsd:boolean" },
    "layer7FreePassPersonalBufferEnabled": { "@id": "tau:layer7FreePassPersonalBufferEnabled", "@type": "xsd:boolean" },
    "indenturedServitudeAndFinancialLockInBanned": { "@id": "tau:indenturedServitudeAndFinancialLockInBanned", "@type": "xsd:boolean" },
    "r0CivilLicensePublicGraphExposureCount": { "@id": "tau:r0CivilLicensePublicGraphExposureCount", "@type": "xsd:long" },
    "r0PersonalLifeModelPublicExposureCount": { "@id": "tau:r0PersonalLifeModelPublicExposureCount", "@type": "xsd:long" },
    "innerEyeUsageStrictlyOptional": { "@id": "tau:innerEyeUsageStrictlyOptional", "@type": "xsd:boolean" },
    "domainScenarioManagedAssets": { "@id": "tau:domainScenarioManagedAssets", "@type": "xsd:boolean" },
    "modelIsReadOnlyProjectionFilter": { "@id": "tau:modelIsReadOnlyProjectionFilter", "@type": "xsd:boolean" },
    "trueSovereigntyMeasuresLayer7Independence": { "@id": "tau:trueSovereigntyMeasuresLayer7Independence", "@type": "xsd:boolean" },
    "normativeProductivityTyrannyBanned": { "@id": "tau:normativeProductivityTyrannyBanned", "@type": "xsd:boolean" },
    "lifestyleAmbitionArchetype": { "@id": "tau:lifestyleAmbitionArchetype", "@type": "xsd:string" },
    "pillarVitalityHealthBp": { "@id": "tau:pillarVitalityHealthBp", "@type": "xsd:long" },
    "pillarEquilibriumHealthBp": { "@id": "tau:pillarEquilibriumHealthBp", "@type": "xsd:long" },
    "pillarResonanceHealthBp": { "@id": "tau:pillarResonanceHealthBp", "@type": "xsd:long" },
    "pillarEnlighteningHealthBp": { "@id": "tau:pillarEnlighteningHealthBp", "@type": "xsd:long" },
    "pillarSovereigntyHealthBp": { "@id": "tau:pillarSovereigntyHealthBp", "@type": "xsd:long" },
    "assetDecayTier": { "@id": "tau:assetDecayTier", "@type": "xsd:string" },
    "assetStateScoreBp": { "@id": "tau:assetStateScoreBp", "@type": "xsd:long" },
    "assetFidelityScoreBp": { "@id": "tau:assetFidelityScoreBp", "@type": "xsd:long" },
    "lastMaterialGroundingElapsedMs": { "@id": "tau:lastMaterialGroundingElapsedMs", "@type": "xsd:long" },
    "eventClassification": { "@id": "tau:eventClassification", "@type": "xsd:string" },
    "localFirstPersonalDrivePrimaryCustodyVerified": { "@id": "tau:localFirstPersonalDrivePrimaryCustodyVerified", "@type": "xsd:boolean" },
    "selectiveR0AssetIntegrationUserControlled": { "@id": "tau:selectiveR0AssetIntegrationUserControlled", "@type": "xsd:boolean" },
    "rightToDestroyPersonalDataGuaranteed": { "@id": "tau:rightToDestroyPersonalDataGuaranteed", "@type": "xsd:boolean" },
    "immigrationStatusBlindBaselineVerified": { "@id": "tau:immigrationStatusBlindBaselineVerified", "@type": "xsd:boolean" },
    "immigrationStatusPublicGraphExposureCount": { "@id": "tau:immigrationStatusPublicGraphExposureCount", "@type": "xsd:long" },
    "portableOriginToDestinationRelocationVerified": { "@id": "tau:portableOriginToDestinationRelocationVerified", "@type": "xsd:boolean" },
    "visaSponsorEmployerCoercionBanned": { "@id": "tau:visaSponsorEmployerCoercionBanned", "@type": "xsd:boolean" },
    "forcedCulturalAssimilationBanned": { "@id": "tau:forcedCulturalAssimilationBanned", "@type": "xsd:boolean" }
  }
}
```

### 3.2 Formes W3C `SHACL` déclaratives (`shacl_tau_genesis_v32.jsonld`)

```json
{
  "@context": "https://w3id.org/collective/v1/genesis#",
  "@graph": [
    {
      "@id": "tau:GenesisOnboardingIntentShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "tau:GenesisOnboardingIntent",
      "sh:property": [
        {
          "sh:path": "tau:onboardingPathway",
          "sh:in": [ "PATHWAY_1_HYBRID_NEIGHBOR", "PATHWAY_2_FULL_COSTEWARD", "PATHWAY_3_VISITING_ARTISAN", "PATHWAY_4_CRISIS_SANCTUARY_GUEST" ],
          "sh:minCount": 1,
          "sh:maxCount": 1
        },
        {
          "sh:path": "tau:baselineCoverageBp",
          "sh:hasValue": 10000,
          "sh:minCount": 1,
          "sh:message": "Le plancher inconditionnel de survie B_baseline doit valoir 10 000 bp (100 %) dès la première minute."
        },
        {
          "sh:path": "tau:initialReputationBp",
          "sh:hasValue": 0,
          "sh:minCount": 1,
          "sh:message": "Chaque arrivant débute avec initialReputationBp == 0 (zéro hiérarchie héritée)."
        },
        {
          "sh:path": "tau:fiatGovernanceWeightMintedBp",
          "sh:hasValue": 0,
          "sh:minCount": 1,
          "sh:message": "Invariant anti-ploutocratie : un apport financier d'amorçage (Phi_0) ne produit jamais de poids de vote."
        },
        {
          "sh:path": "tau:nfcTapProximityMm",
          "sh:datatype": "xsd:long",
          "sh:maxInclusive": 40,
          "sh:message": "Le parrainage en personne exige un contact NFC physique à <= 40 mm pour bloquer toute attaque Sybil distante."
        },
        {
          "sh:path": "tau:r0PersonalFiatCustodyByCollectiveForbidden",
          "sh:hasValue": true,
          "sh:message": "Fonds privé R0 non custodial : le Collectif ne détient jamais les fonds personnels R0 d'un gardien."
        },
        {
          "sh:path": "tau:collectiveFiduciaryLiabilityZero",
          "sh:hasValue": true,
          "sh:message": "Outil de gestion personnelle : le Collectif assume une responsabilité fiduciaire et de garde nulle sur le fonds R0."
        },
        {
          "sh:path": "tau:layer7FreePassPersonalBufferEnabled",
          "sh:hasValue": true,
          "sh:message": "Réserve Passe-Libre anti-servitude : chaque membre conserve un coussin financier personnel en R0 pour circuler librement."
        },
        {
          "sh:path": "tau:indenturedServitudeAndFinancialLockInBanned",
          "sh:hasValue": true,
          "sh:message": "Interdiction constitutionnelle de la servitude contractuelle et du verrouillage financier."
        },
        {
          "sh:path": "tau:r0CivilLicensePublicGraphExposureCount",
          "sh:hasValue": 0,
          "sh:message": "Coffre R0 des permis légaux : cartes d'ordres professionnels, syndicats et dossiers demeurent en R0 (0 exposition publique)."
        }
      ]
    },
    {
      "@id": "tau:TauNodeEvolutionIntentShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "tau:TauNodeEvolutionIntent",
      "sh:property": [
        {
          "sh:path": "tau:baselineCoverageBp",
          "sh:hasValue": 10000,
          "sh:message": "L'évolution du nœud ne peut diluer le plancher de survie de 10 000 bp."
        },
        {
          "sh:path": "tau:pathway4SanctuarySuiteReserveBp",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 500,
          "sh:message": "Au moins 500 bp (5 %) de capacité d'hébergement doivent rester réservés à la Voie 4 d'urgence."
        },
        {
          "sh:path": "tau:projectedInclusionFitnessBp",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 7500,
          "sh:maxInclusive": 10000,
          "sh:message": "L'aptitude d'inclusion F_tau doit demeurer >= 7 500 bp sur 10 000 ticks canari Oasis."
        }
      ]
    },
    {
      "@id": "tau:TauNodeDecommissionIntentShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "tau:TauNodeDecommissionIntent",
      "sh:property": [
        {
          "sh:path": "tau:allResidentsAndGuestsHandedOver",
          "sh:hasValue": true,
          "sh:message": "Porte 1 priorité humaine : impossible de déclasser tant qu'un résident ou hôte Voie 4 n'a pas de foyer successeur actif."
        },
        {
          "sh:path": "a11y:r0AssistiveEquipmentPermanenceLocked",
          "sh:hasValue": true,
          "sh:message": "Porte 2 : toutes les aides techniques R0 restent propriété permanente de leur titulaire."
        },
        {
          "sh:path": "tau:zeroOutboundMemberRosterVerified",
          "sh:hasValue": true,
          "sh:message": "Porte 5 : col-adversaryd doit attester qu'aucune liste de membres n'a existé ni franchi l6_l7.sock."
        }
      ]
    },
    {
      "@id": "tau:InnerEyePersonalStewardshipManifestIntentShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "tau:InnerEyePersonalStewardshipManifestIntent",
      "sh:property": [
        {
          "sh:path": "tau:r0PersonalLifeModelPublicExposureCount",
          "sh:hasValue": 0,
          "sh:message": "Confidentialité R0 de L'Œil Intérieur : modèle à 5 piliers, actifs et événements restent strictement en R0 (0 fuite)."
        },
        {
          "sh:path": "tau:innerEyeUsageStrictlyOptional",
          "sh:hasValue": true,
          "sh:message": "Caractère facultatif : nul n'est obligé d'utiliser L'Œil Intérieur ; les lentilles natives restent toujours accessibles."
        },
        {
          "sh:path": "tau:domainScenarioManagedAssets",
          "sh:hasValue": true,
          "sh:message": "Actifs gérés par les domaines : chaque scénario gouverne ses actifs, paliers et courbes de fidélité."
        },
        {
          "sh:path": "tau:modelIsReadOnlyProjectionFilter",
          "sh:hasValue": true,
          "sh:message": "Filtre en lecture seule : le modèle de vie projette 5 indicateurs sans jamais altérer les données des domaines."
        },
        {
          "sh:path": "tau:trueSovereigntyMeasuresLayer7Independence",
          "sh:hasValue": true,
          "sh:message": "Vraie souveraineté : mesure l'indépendance face à la Couche 7 et la vie collective plutôt que l'illusion financière."
        },
        {
          "sh:path": "tau:normativeProductivityTyrannyBanned",
          "sh:hasValue": true,
          "sh:message": "Aucune tyrannie productiviste normative sur le modèle choisi par la personne."
        },
        {
          "sh:path": "tau:assetDecayTier",
          "sh:in": [ "TIER_0_INVARIANT_ANCHOR", "TIER_1_SLOW_STRUCTURAL_ASSET", "TIER_2_RHYTHMIC_PRACTICE_ASSET", "TIER_3_METABOLIC_DAILY_ASSET" ],
          "sh:minCount": 1
        },
        {
          "sh:path": "tau:assetStateScoreBp",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 0,
          "sh:maxInclusive": 10000,
          "sh:message": "Composante 1 (État S_k) en entier 64 bits dans [0, 10 000 bp]."
        },
        {
          "sh:path": "tau:assetFidelityScoreBp",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 0,
          "sh:maxInclusive": 10000,
          "sh:message": "Composante 2 (Fidélité de mesure F_k) en entier 64 bits dans [0, 10 000 bp]."
        },
        {
          "sh:path": "tau:eventClassification",
          "sh:in": [ "PLANNED_ACTUATION_EVENT", "UNPLANNED_LIFE_SHOCK_EVENT" ]
        },
        {
          "sh:path": "tau:localFirstPersonalDrivePrimaryCustodyVerified",
          "sh:hasValue": true,
          "sh:message": "Clé de poche local-first : garde primaire des données R0 sur le support physique personnel."
        },
        {
          "sh:path": "tau:selectiveR0AssetIntegrationUserControlled",
          "sh:hasValue": true,
          "sh:message": "Intégration sélective maîtrisée par l'usager."
        },
        {
          "sh:path": "tau:rightToDestroyPersonalDataGuaranteed",
          "sh:hasValue": true,
          "sh:message": "Droit unilatéral de détruire ses données médicales ou personnelles en R0."
        }
      ]
    },
    {
      "@id": "tau:SovereignMigrationAndSanctuaryAnchorShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "tau:SovereignMigrationAndSanctuaryAnchorIntent",
      "sh:property": [
        {
          "sh:path": "tau:baselineCoverageBp",
          "sh:hasValue": 10000,
          "sh:message": "Personnes migrantes, nouvelles arrivantes et réfugiées reçoivent le même plancher inconditionnel B_baseline de 10 000 bp (100 %) sans égard à la citoyenneté ou au statut légal."
        },
        {
          "sh:path": "tau:immigrationStatusBlindBaselineVerified",
          "sh:hasValue": true,
          "sh:message": "La parité civique interne (B = 1) et l'accès à la survie DOIVENT être à 100 % aveugles au passeport, au visa ou au statut migratoire."
        },
        {
          "sh:path": "tau:immigrationStatusPublicGraphExposureCount",
          "sh:hasValue": 0,
          "sh:message": "Passeports, visas, CSQ, permis d'études ou de travail et dossiers d'asile DOIVENT demeurer strictement sur la clé de poche R0 local-first (R0MigrationAndIdentityPortabilityVaultV50) avec 0 exposition dans le commun ou sur VLAN 40."
        },
        {
          "sh:path": "tau:portableOriginToDestinationRelocationVerified",
          "sh:hasValue": true,
          "sh:message": "Les clés de poche R0, parts Shamir, graphe L'Œil Intérieur, traces L'Almanach et preuves de métier BBS+ non reliables voyagent librement entre nœuds d'origine et de destination."
        },
        {
          "sh:path": "tau:visaSponsorEmployerCoercionBanned",
          "sh:hasValue": true,
          "sh:message": "La mobilité légale transfrontalière via le Scénario Epsilon NE DOIT JAMAIS lier le droit de séjour à une servitude patronale ni extraire de pouvoir de gouvernance."
        },
        {
          "sh:path": "tau:forcedCulturalAssimilationBanned",
          "sh:hasValue": true,
          "sh:message": "Le croisement matériel des langues, cultures et communautés entre Lambda, Kappa et Pi (SovereignMigrationAndCulturalCrossingMontageV50) protège les langues maternelles et patrimoines sur un pied d'égalité."
        },
        {
          "sh:path": "tau:layer7FreePassPersonalBufferEnabled",
          "sh:hasValue": true
        },
        {
          "sh:path": "tau:r0PersonalFiatCustodyByCollectiveForbidden",
          "sh:hasValue": true
        }
      ]
    }
  ]
}
```


---

## 4. Ontologies de l'Intime souverain ($R_0$), valve de consentement et continuité des proches choisis (`v3.5`)

1. **`R0IntimateSovereigntyCharterV50` (`tau:R0IntimateSanctuaryShape`) :** Codifie les **Sept Domaines inviolables de l'intime** strictement hors propriété commune et hors scrutin de Couche 5 (`intimateSphereOutsideCommonsVoteVerified == true`, `unanimousVoteCannotPierceR0Sanctuary == true`, `r0PersonalPossessionsConfiscationBanned == true`, `zeroCommonsIndexingOfR0VaultVerified == true`, `soloLivingDignityParityVerified == true`, `conscienceAndBeliefTelemetryForbidden == true`, `r0DataUnilateralRightToDestroyVerified == true`).
2. **`R0ShareGrantV50` (Membrane $R_0 \to R_1$ fermée par défaut) :** Tout partage sortant de $R_0$ vers $R_1$ démarre à `defaultR0ToR1ValveState == "CLOSED_PRIVATE"`, accepte une échéance mortelle (`autoExpireR0ShareEpochSec`) et garantit `unilateralR0ShareRevocationGuaranteed == true`.
3. **`R0ChosenKinContinuityDirectiveV50` :** Directive locale chiffrée sur le lecteur de poche `R0` (appuyée au besoin par testament/mandat de protection via ***Égide*** `Scénario Épsilon`) désignant amis ou proches choisis pour la garde des animaux (`Omicron` *Faune*) et la transmission des souvenirs/lettres lors d'une hospitalisation ou d'un décès (`chosenKinHeritageErasureBlocked == true`).

```turtle
@prefix sh: <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix col: <https://w3id.org/collective/v1/> .
@prefix tau: <https://w3id.org/collective/tau/> .

tau:R0IntimateSanctuaryShape a sh:NodeShape ;
    sh:targetClass col:R0IntimateSovereigntyCharterV50 ;
    sh:property [ sh:path col:intimateSphereOutsideCommonsVoteVerified ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:unanimousVoteCannotPierceR0Sanctuary ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:r0PersonalPossessionsConfiscationBanned ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:zeroCommonsIndexingOfR0VaultVerified ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:soloLivingDignityParityVerified ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:conscienceAndBeliefTelemetryForbidden ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:unilateralR0ShareRevocationGuaranteed ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:chosenKinHeritageErasureBlocked ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] .
```

---

## 5. Ontologie de la Lentille ***Passerelle*** (*Waystation*) d'Adhésion et de Départ Volontaire (`StewardNodeCovenantAndDepartureLedgerV50`, `v3.5`)

Pour garantir une frontière structurelle sans ambiguïté entre `ACTIVE_STEWARD`, `DORMANT_MEMBER` (*L'Asymptote $\TeX$*) et `VOLUNTARY_DEPARTURE` reliant `Scenario Tau`, `Scenario Epsilon` et `Scenario Pi`, ***Passerelle*** définit une classe du Grand Livre Thermodynamique en monde fermé (`@vocab: null`) validée par `tau:WaystationArrivalAndDepartureShape`.

### 5.1 `StewardNodeCovenantAndDepartureLedgerV50` (JSON-LD, Monde Fermé)

```json
{
  "@context": {
    "@vocab": null,
    "tau": "https://w3id.org/collective/v1/tau#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "covenantRecordId": { "@id": "tau:covenantRecordId", "@type": "xsd:string" },
    "nodeId": { "@id": "tau:nodeId", "@type": "xsd:string" },
    "membershipState": { "@id": "tau:membershipState", "@type": "xsd:string" },
    "epsilonCarapaceRef": { "@id": "tau:epsilonCarapaceRef", "@type": "xsd:string" },
    "piCapacityBoardRef": { "@id": "tau:piCapacityBoardRef", "@type": "xsd:string" },
    "dormancyDistinctFromDepartureEnforced": { "@id": "tau:dormancyDistinctFromDepartureEnforced", "@type": "xsd:boolean" },
    "unilateralStewardDepartureRightVerified": { "@id": "tau:unilateralStewardDepartureRightVerified", "@type": "xsd:boolean" },
    "exitRightsDisclosedBeforeJoiningVerified": { "@id": "tau:exitRightsDisclosedBeforeJoiningVerified", "@type": "xsd:boolean" },
    "immigrationRiskAssessmentCompleted": { "@id": "tau:immigrationRiskAssessmentCompleted", "@type": "xsd:boolean" },
    "immigrationStatusNeverStoredInR2Ledger": { "@id": "tau:immigrationStatusNeverStoredInR2Ledger", "@type": "xsd:boolean" },
    "safeImmigrationCarapacePathActive": { "@id": "tau:safeImmigrationCarapacePathActive", "@type": "xsd:boolean" },
    "zeroExitPenaltyOrForfeitureVerified": { "@id": "tau:zeroExitPenaltyOrForfeitureVerified", "@type": "xsd:boolean" },
    "zeroDepartureDebtClawbackVerified": { "@id": "tau:zeroDepartureDebtClawbackVerified", "@type": "xsd:boolean" },
    "keyAndCustodyGraceRolloverMaxHours": { "@id": "tau:keyAndCustodyGraceRolloverMaxHours", "@type": "xsd:integer" },
    "r0PossessionsAndCredentialsPortableVerified": { "@id": "tau:r0PossessionsAndCredentialsPortableVerified", "@type": "xsd:boolean" },
    "zeroRetaliatoryDepartureBlacklistVerified": { "@id": "tau:zeroRetaliatoryDepartureBlacklistVerified", "@type": "xsd:boolean" },
    "omegaExitLiquidityFloorBp": { "@id": "tau:omegaExitLiquidityFloorBp", "@type": "xsd:integer" },
    "recordedEpochSec": { "@id": "tau:recordedEpochSec", "@type": "xsd:integer" }
  },
  "id": "urn:collective:tau:waystation:record-2026-q4-088",
  "type": "tau:StewardNodeCovenantAndDepartureLedgerV50",
  "covenantRecordId": "waystation-covenant-088",
  "nodeId": "urn:collective:r2:watershed-st-laurent-node-04",
  "membershipState": "VOLUNTARY_DEPARTURE",
  "epsilonCarapaceRef": "urn:collective:epsilon:aegis-release-2026-088",
  "piCapacityBoardRef": "urn:collective:pi:r2-board-node-04",
  "dormancyDistinctFromDepartureEnforced": true,
  "unilateralStewardDepartureRightVerified": true,
  "exitRightsDisclosedBeforeJoiningVerified": true,
  "immigrationRiskAssessmentCompleted": true,
  "immigrationStatusNeverStoredInR2Ledger": true,
  "safeImmigrationCarapacePathActive": true,
  "zeroExitPenaltyOrForfeitureVerified": true,
  "zeroDepartureDebtClawbackVerified": true,
  "keyAndCustodyGraceRolloverMaxHours": 72,
  "r0PossessionsAndCredentialsPortableVerified": true,
  "zeroRetaliatoryDepartureBlacklistVerified": true,
  "omegaExitLiquidityFloorBp": 1850,
  "recordedEpochSec": 1796954400
}
```

### 5.2 Forme de Validation SHACL Unifiée (`tau:WaystationArrivalAndDepartureShape`)

```turtle
@prefix sh:  <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix tau: <https://w3id.org/collective/v1/tau#> .

tau:WaystationArrivalAndDepartureShape
    a sh:NodeShape ;
    sh:targetClass tau:StewardNodeCovenantAndDepartureLedgerV50 ;
    sh:property [
        sh:path tau:membershipState ;
        sh:in ( "ACTIVE_STEWARD" "DORMANT_MEMBER" "VOLUNTARY_DEPARTURE" ) ;
        sh:message "L'état d'appartenance doit distinguer explicitement ACTIVE_STEWARD, DORMANT_MEMBER ou VOLUNTARY_DEPARTURE."
    ] ;
    sh:property [
        sh:path tau:dormancyDistinctFromDepartureEnforced ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "Passerelle doit distinguer explicitement la Dormance (maintien) du Départ Volontaire (déliement)."
    ] ;
    sh:property [
        sh:path tau:unilateralStewardDepartureRightVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_ANTI_CULT_EXIT_LOCK : Le départ est strictement unilatéral ; aucun veto de comité n'est toléré."
    ] ;
    sh:property [
        sh:path tau:exitRightsDisclosedBeforeJoiningVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "La divulgation des Droits de Sortie Page 1 d'Epsilon doit précéder le pacte d'adhésion."
    ] ;
    sh:property [
        sh:path tau:immigrationRiskAssessmentCompleted ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "L'évaluation confidentielle des risques d'immigration en R0 d'Epsilon doit précéder tout dépôt formel en Couche 7."
    ] ;
    sh:property [
        sh:path tau:immigrationStatusNeverStoredInR2Ledger ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_MIGRATION_DATA_LEAK : Le statut d'immigration ou de visa ne doit jamais figurer dans un Grand Livre R1..R5."
    ] ;
    sh:property [
        sh:path tau:zeroExitPenaltyOrForfeitureVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "Aucune pénalité de sortie ni confiscation de parts volontaires n'est autorisée au départ."
    ] ;
    sh:property [
        sh:path tau:zeroDepartureDebtClawbackVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "Les contributions thermodynamiques BCC de Sigma ne peuvent jamais devenir une dette de sortie."
    ] ;
    sh:property [
        sh:path tau:keyAndCustodyGraceRolloverMaxHours ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 72 ;
        sh:message "La rotation des clés et rôles Pi doit s'achever automatiquement en <= 72 heures (0 h en sortie de sécurité)."
    ] ;
    sh:property [
        sh:path tau:r0PossessionsAndCredentialsPortableVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "100 % des biens R0, animaux, dossiers santé et badges BBS+ Guildmark doivent partir intacts."
    ] ;
    sh:property [
        sh:path tau:zeroRetaliatoryDepartureBlacklistVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "La révocation d'accès Rho ne peut jamais créer de liste noire sociale ou fédérée."
    ] ;
    sh:property [
        sh:path tau:omegaExitLiquidityFloorBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 1500 ;
        sh:message "Le nœud doit respecter le plancher de liquidité anti-secte >= 1500 bp d'Omega pour le remboursement équitable."
    ] .
```
