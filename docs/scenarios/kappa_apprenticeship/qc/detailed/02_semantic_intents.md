# Module 02 : Intentions sémantiques, Charges JSON-LD & Cascade L4 en 3 niveaux (`SCN-KAPPA-APPRENTICE`)

* **Scénario :** Scénario Kappa — Apprentissage polytechnique sans dette de guilde & Maîtrise non traçable (`SCN-KAPPA-APPRENTICE`, Montréal / Québec `fr-ca`)
* **Index parent :** [qc/detailed/README.md](./README.md) · [README principal (fr-ca)](../README.md)

---

## 1. Catalogue canonique des intentions sémantiques (Cycle de vie + Opérations bido-domaine)

Chaque intention du Scénario Kappa est canonisée via RDFC v1.0, validée contre W3C `SHACL` (`@vocab: null`, zéro flottant IEEE-754, unités SI entières 64 bits) et signée par `Ed25519` ou preuve sélective `BBS+`.

### 1.1 `NodeGenesisIntent` (Genèse bido-domaine Apprentissage sans dette & Verrouillage sûr)
Amorce un **Domaine A (`KappaApprenticeshipGuildNode`)** et un **Domaine B (`KappaSafetyInterlockAndCapstoneNode`)** dans une ruelle verte de Montréal ou une vallée laurentienne, avec **Voie 4 sanctuaire apprenant & curiosité jeunesse (`R0_GUEST`, `AnonymousLearnerCuriosityPassV50`)** active dès le tick zéro.

```json
{
  "@context": "urn:cid:bafkreikappa33contextqc50",
  "id": "urn:uuid:7a01a001-3300-4000-8000-000000000001",
  "type": "NodeGenesisIntent",
  "targetDomainNodes": [
    "did:collective:node:kappa-apprenticeship-guild:tiohtiake-hochelaga-01",
    "did:collective:node:kappa-safety-capstone:tiohtiake-hochelaga-01"
  ],
  "localBktMasteryBp": 9500,
  "mentorTetherMaxDistanceMm": 2000,
  "toolUnlockMaxLatencyMs": 50,
  "capstonePanelSignatoriesCount": 3,
  "omicronKinshipOverlapCount": 0,
  "tuitionFeeBcc": 0,
  "publicMistakeTelemetryPermitted": false
}
```

### 1.2 `NodeEvolutionIntent` (Échelle, Aptitude `F_node` & Libération LOTO Stade II)
Fait évoluer le nœud en **Échelle** (baies inter-guildes jeunesse et fédération des examinateurs), en **Aptitude** (`F_node = 9 710 bp`) et en **Réduction Couche 7** (`D_t : 2 600 bp -> 80 bp` grâce aux contacteurs RISC-V + `ATECC608A` `< 50 ms` et longes IEEE 802.15.4z `<= 2 000 mm`).

```json
{
  "@context": "urn:cid:bafkreikappa33contextqc50",
  "id": "urn:uuid:7a01a002-3300-4000-8000-000000000002",
  "type": "NodeEvolutionIntent",
  "targetDomainNodes": [
    "did:collective:node:kappa-apprenticeship-guild:tiohtiake-hochelaga-01",
    "did:collective:node:kappa-safety-capstone:tiohtiake-hochelaga-01"
  ],
  "localBktMasteryBp": 9500,
  "mentorTetherMaxDistanceMm": 2000,
  "toolUnlockMaxLatencyMs": 35,
  "capstonePanelSignatoriesCount": 3,
  "omicronKinshipOverlapCount": 0,
  "tuitionFeeBcc": 0,
  "publicMistakeTelemetryPermitted": false
}
```

### 1.3 `NodeDecommissionIntent` (Fermeture propre en 6 portes ou `CELLULAR_NODE_MERGER`)
Exécute une fusion d'atelier uniquement après remise des cohortes à des mentors `T4` pairs, exportation des preuves portables `BBS+` et dotation des étalons `CNRC` et lots de bois d'œuvre vers des ateliers pairs.

```json
{
  "@context": "urn:cid:bafkreikappa33contextqc50",
  "id": "urn:uuid:7a01a003-3300-4000-8000-000000000003",
  "type": "NodeDecommissionIntent",
  "targetDomainNodes": [
    "did:collective:node:kappa-apprenticeship-guild:estrie-menuiserie-02"
  ],
  "tuitionFeeBcc": 0,
  "publicMistakeTelemetryPermitted": false
}
```

### 1.4 `OntologyLifecycleIntent` (Ratification Stade 4 de `PolymathicApprenticeshipMontageV50` & `CapstoneAndToolSovereigntyMontageV50`)
Scelle le contexte hors ligne (`urn:cid:bafkreikappa33contextqc50`) après vérification canari Oasis de `10 000 ticks` (`Couche 1b`, `0x01`).

```json
{
  "@context": "urn:cid:bafkreikappa33contextqc50",
  "id": "urn:uuid:7a01a004-3300-4000-8000-000000000004",
  "type": "OntologyLifecycleIntent",
  "localBktMasteryBp": 9500,
  "mentorTetherMaxDistanceMm": 2000,
  "toolUnlockMaxLatencyMs": 50,
  "capstonePanelSignatoriesCount": 3,
  "omicronKinshipOverlapCount": 0,
  "tuitionFeeBcc": 0,
  "publicMistakeTelemetryPermitted": false
}
```

---

## 2. Intentions opérationnelles & montages des Domaines A & B

### 2.1 `ApprenticeshipEnrollmentIntent` (Domaine A — Inscription sans dette & Montage 5 scénarios)
Inscrit un apprenant, un jeune en Stade III (`ChildSovereigntyGraduationMontageV50`) ou un visiteur Voie 4 (`AnonymousLearnerCuriosityPassV50`), réservant les lots de bois d'œuvre (`storageVolumeCm3: 18500`, `transportMassMg: 14200000`) et activant le gel `Sigma` en congé de soin.

```json
{
  "@context": "urn:cid:bafkreikappa33contextqc50",
  "id": "urn:uuid:7a01a005-3300-4000-8000-000000000005",
  "type": ["ApprenticeshipEnrollmentIntent", "PolymathicApprenticeshipMontageV50"],
  "mentorTetherMaxDistanceMm": 2000,
  "recencyWindowS": 15552000,
  "tuitionFeeBcc": 0,
  "publicMistakeTelemetryPermitted": false,
  "storageVolumeCm3": 18500,
  "transportMassMg": 14200000
}
```

### 2.2 `SociologicalCapstoneAttestation` (Domaine B — Jury 3-sur-3 anti-népotisme & Montage d'artisans)
Cosignée par `capstonePanelSignatoriesCount: 3` examinateurs indépendants (dont un aîné `T4_Emeritus_Sage` du `Scénario Phi`) sans lien `Omicron` (`omicronKinshipOverlapCount: 0`), validant `localBktMasteryBp: 9650` et l'assemblage *Kigumi* en merisier/érable (`storageVolumeCm3: 16200`, `transportMassMg: 12800000`).

```json
{
  "@context": "urn:cid:bafkreikappa33contextqc50",
  "id": "urn:uuid:7a01a006-3300-4000-8000-000000000006",
  "type": ["SociologicalCapstoneAttestation", "CapstoneAndToolSovereigntyMontageV50", "ProofOfStewardshipRetrofitRecordV50"],
  "localBktMasteryBp": 9650,
  "capstonePanelSignatoriesCount": 3,
  "omicronKinshipOverlapCount": 0,
  "recencyWindowS": 15552000,
  "tuitionFeeBcc": 0,
  "publicMistakeTelemetryPermitted": false,
  "r0CivilLicensePublicGraphExposureCount": 0,
  "storageVolumeCm3": 16200,
  "transportMassMg": 12800000
}
```

### 2.3 `ZeroKnowledgeToolUnlockIntent` (Domaine B — Déverrouillage LOTO `BBS+ < 50 ms` & longe `<= 2 000 mm`)
Présentée sur fraiseuse CNC (`Alpha`), four à induction (`Theta`) ou autoclave (`Chi`) en `toolUnlockMaxLatencyMs: 32` (`<= 50 ms`) avec longe `1450 mm` (`<= 2 000 mm`) sans aucun enregistrement du `DID` de l'opérateur.

```json
{
  "@context": "urn:cid:bafkreikappa33contextqc50",
  "id": "urn:uuid:7a01a007-3300-4000-8000-000000000007",
  "type": "ZeroKnowledgeToolUnlockIntent",
  "toolUnlockMaxLatencyMs": 32,
  "mentorTetherMaxDistanceMm": 1450,
  "publicMistakeTelemetryPermitted": false
}
```

### 2.4 `MentorshipFellowshipOffer` (Domaine A — Bourse anti-martyrdom & Accueil Voie 4)
Publiée dès que `Sigma`/`Pi` détecte une concentration de spécialiste `> 4 000 bp` (`40 %`), invitant membres et visiteurs `R0_GUEST` à `tuitionFeeBcc: 0`.

```json
{
  "@context": "urn:cid:bafkreikappa33contextqc50",
  "id": "urn:uuid:7a01a008-3300-4000-8000-000000000008",
  "type": ["MentorshipFellowshipOffer", "AnonymousLearnerCuriosityPassV50"],
  "localBktMasteryBp": 9500,
  "tuitionFeeBcc": 0,
  "publicMistakeTelemetryPermitted": false
}
```

### 2.5 `StatutoryLicenseAndUnionComplianceProof` (Domaines A/B <-> Coffre privé `R_0` & Carapace commerciale `Epsilon`)
Projetée sélectivement depuis le coffre privé `R_0` (`r0CivilLicensePublicGraphExposureCount: 0`) vers la coopérative `Scénario Epsilon` (RLRQ, c. C-67.2) uniquement pour un contrat externe volontaire (`OIQ`, `OAQ`, `CMQ`, `OIIQ`, `OSFQ`, `CCQ`, `RBQ`, cartes `CSN`/`FTQ`/`CSD`, `statutoryMinimumWageAndUnionFloorCompliant: true`), versant la rémunération vers le Fonds privé non-custodial en `R_0`.

```json
{
  "@context": "urn:cid:bafkreikappa33contextqc50",
  "id": "urn:uuid:7a01a009-3300-4000-8000-000000000009",
  "type": ["StatutoryLicenseAndUnionComplianceProof", "R0StatutoryLicenseAndUnionVaultV50"],
  "localBktMasteryBp": 9650,
  "r0CivilLicensePublicGraphExposureCount": 0,
  "statutoryMinimumWageAndUnionFloorCompliant": true,
  "recencyWindowS": 15552000,
  "tuitionFeeBcc": 0,
  "publicMistakeTelemetryPermitted": false
}
```

### 2.6 `ProvisionalL7ColdBootCapabilityIntent` (Secours d'amorçage à froid Couche 7 escompté)
Utilisée **uniquement en repli** lors d'une pénurie locale vérifiée de mentors `T3`/`T4` (`coldBootLocalMentorShortageVerified: true`, `collectiveNativeTrustPreferredOverL7: true`), après réussite locale `Oasis >= 9 500 bp` (`localBktMasteryBp: 9550`), avec confiance plafonnée `5500 bp <= 6 000 bp`, escompte `4500 bp >= 4 000 bp`, `0 bp` de poids de vote, interdiction de signer seul un jury 3-sur-3 et expiration `90 jours` (`7 776 000 s`).

```json
{
  "@context": "urn:cid:bafkreikappa33contextqc50",
  "id": "urn:uuid:7a01a010-3300-4000-8000-000000000010",
  "type": ["ProvisionalL7ColdBootCapabilityIntent", "ProvisionalL7KnowHowAttestationV50"],
  "capabilityProvenanceClass": "PROVISIONAL_L7_COLD_BOOT",
  "collectiveNativeTrustPreferredOverL7": true,
  "coldBootLocalMentorShortageVerified": true,
  "localBktMasteryBp": 9550,
  "provisionalTrustConfidenceBp": 5500,
  "l7EpistemicDiscountBp": 4500,
  "legacyCredentialVotingBonusBp": 0,
  "provisionalColdBootTtlS": 7776000,
  "canMintMasterOrCapstoneSolo": false,
  "r0CivilLicensePublicGraphExposureCount": 0,
  "tuitionFeeBcc": 0,
  "publicMistakeTelemetryPermitted": false
}
```

### 2.7 `CollectiveEmpiricalTrustGraduationIntent` (Effacement du soupçon L7 par l'œuvre réelle ou les pairs)
Efface définitivement l'escompte (`l7EpistemicDiscountBp: 0`, `provisionalTrustConfidenceBp: 10000`, `NATIVE_COLLECTIVE_VERIFIED`) après `>= 3` lots physiques sans faute (`realizedZeroFaultWorkBatchesCount: 4`, `layer2SafetyInterlockTripsCount: 0`) et/ou contreseing de `>= 2` gardiens non apparentés (`corroboratingCollectiveStewardsCount: 2`, `omicronKinshipOverlapCount: 0`).

```json
{
  "@context": "urn:cid:bafkreikappa33contextqc50",
  "id": "urn:uuid:7a01a011-3300-4000-8000-000000000011",
  "type": "CollectiveEmpiricalTrustGraduationIntent",
  "capabilityProvenanceClass": "NATIVE_COLLECTIVE_VERIFIED",
  "graduationVerificationPath": "HYBRID_WORK_AND_PEER_CORROBORATION",
  "provisionalTrustConfidenceBp": 10000,
  "l7EpistemicDiscountBp": 0,
  "realizedZeroFaultWorkBatchesCount": 4,
  "layer2SafetyInterlockTripsCount": 0,
  "corroboratingCollectiveStewardsCount": 2,
  "omicronKinshipOverlapCount": 0,
  "r0CivilLicensePublicGraphExposureCount": 0
}
```

### 2.8 `AlmanacLivingNetworkSyncIntent` (`IotaKappaAlmanacToInnerEyeMontageV50` — Projection optionnelle en lecture seule)
Synchronise `Scénario Iota` (`N >= 3`), `Scénario Kappa` (`BKT` privé `R_0`) et les corvées communautaires non coercitives `Sigma`/`Pi` dans *L'Almanach* (`/l6/almanac`) et projette en lecture seule vers *L'Œil Intérieur* (`/l6/tau/inner-eye`).

```json
{
  "@context": "urn:cid:bafkreikappa33contextqc50",
  "id": "urn:uuid:7a01a012-3300-4000-8000-000000000012",
  "type": ["AlmanacLivingNetworkSyncIntent", "AlmanacEpistemicSkillLaborAssetV50"],
  "montageType": "IotaKappaAlmanacToInnerEyeMontageV50",
  "epistemicProtocolSyncBp": 9200,
  "skillNetworkSyncBp": 9500,
  "laborNetworkSyncBp": 8850,
  "pendingIotaProtocolRevisionsCount": 2,
  "antiMartyrdomFellowshipsOpenCount": 3,
  "innerEyeProjectionReadOnlyVerified": true,
  "zeroCoerciveLaborScoringVerified": true,
  "publicMistakeTelemetryPermitted": false,
  "r0PersonalLifeModelPublicExposureCount": 0
}
```

### 2.9 `GuildmarkEmbodiedCertificationIntent` (`LENS-KAPPA-GUILDMARK`, `/l6/kappa/guildmark` — Lentille compagne de *Tuteur Socratique* du `Scénario Iota` dans `SocraticTutorToGuildmarkLearningMontageV50`)
Pilote la certification `T1` $\to$ `T4` depuis un relais conceptuel sans fuite issu de ***Tuteur Socratique*** jusqu'au `BKT` privé `R_0`, aux simulateurs spécialisés enfichables (passerelle d'outils manquants `Scénario Zero` + recours Couche 7 libre-d'abord, commercial permis au besoin), à la pratique supervisée sous longe BLE et aux jurys 3-sur-3 strictement humains (`aiSoloSafetyCertificationBanned == true`) afin d'émettre des titres `BBS+` non traçables en `< 50 ms` :

```json
{
  "@context": {
    "@vocab": null,
    "kappa": "https://w3id.org/collective/v1/kappa#",
    "id": "@id",
    "type": "@type",
    "montageType": "kappa:montageType",
    "lensId": "kappa:lensId",
    "lensRoute": "kappa:lensRoute",
    "companionIotaLensId": "kappa:companionIotaLensId",
    "aiSoloSafetyCertificationBanned": "kappa:aiSoloSafetyCertificationBanned",
    "surveillanceProctoringAndKeystrokeLoggingBanned": "kappa:surveillanceProctoringAndKeystrokeLoggingBanned",
    "publicMistakeTelemetryPermitted": "kappa:publicMistakeTelemetryPermitted",
    "bktReadinessThresholdBp": "kappa:bktReadinessThresholdBp",
    "omicronKinshipOverlapCount": "kappa:omicronKinshipOverlapCount",
    "bbsPlusUnlockLatencyMaxMs": "kappa:bbsPlusUnlockLatencyMaxMs",
    "pluggableDomainSimulationToolingEnabled": "kappa:pluggableDomainSimulationToolingEnabled",
    "oasisSingleGodToolMythRejected": "kappa:oasisSingleGodToolMythRejected",
    "scenarioZeroMissingToolCommissionBridgeEnabled": "kappa:scenarioZeroMissingToolCommissionBridgeEnabled",
    "l7OpenSourceAndFreeToolPreferenceEnforced": "kappa:l7OpenSourceAndFreeToolPreferenceEnforced",
    "l7CommercialToolFallbackPermittedWhenNeeded": "kappa:l7CommercialToolFallbackPermittedWhenNeeded",
    "certificationProgressionStages": "kappa:certificationProgressionStages"
  },
  "id": "urn:uuid:8b12b123-4411-4111-9111-000000000013",
  "type": "GuildmarkEmbodiedCertificationIntent",
  "montageType": "SocraticTutorToGuildmarkLearningMontageV50",
  "lensId": "LENS-KAPPA-GUILDMARK",
  "lensRoute": "/l6/kappa/guildmark",
  "companionIotaLensId": "LENS-IOTA-SOCRATIC-TUTOR",
  "aiSoloSafetyCertificationBanned": true,
  "surveillanceProctoringAndKeystrokeLoggingBanned": true,
  "publicMistakeTelemetryPermitted": false,
  "bktReadinessThresholdBp": 9620,
  "omicronKinshipOverlapCount": 0,
  "bbsPlusUnlockLatencyMaxMs": 32,
  "pluggableDomainSimulationToolingEnabled": true,
  "oasisSingleGodToolMythRejected": true,
  "scenarioZeroMissingToolCommissionBridgeEnabled": true,
  "l7OpenSourceAndFreeToolPreferenceEnforced": true,
  "l7CommercialToolFallbackPermittedWhenNeeded": true,
  "certificationProgressionStages": [
    "STAGE_1_SOCRATIC_TUTOR_ZERO_LEAKAGE_HANDOFF_AND_R0_BKT",
    "STAGE_2_PLUGGABLE_DOMAIN_SIMULATOR_REHEARSAL_T1_UNLOCK",
    "STAGE_3_MENTORED_BENCH_PRACTICE_2000MM_BLE_TETHER",
    "STAGE_4_HUMAN_3_OF_3_CAPSTONE_AND_UNLINKABLE_BBS_PLUS_MINT"
  ]
}
```
* **Lecture déterministe Étape 4 (FR-CA) :**
  > *« Ouverture de ***Sceau de Guilde*** (*Guildmark*, `LENS-KAPPA-GUILDMARK`, `/l6/kappa/guildmark`, `bktReadinessThresholdBp : 9 620 bp >= 9 500 bp`, `omicronKinshipOverlapCount : 0`, `bbsPlusUnlockLatencyMaxMs : 32 ms <= 50 ms`) :*
  > *• **Autorité de sécurité strictement humaine (`aiSoloSafetyCertificationBanned: true`, `surveillanceProctoringAndKeystrokeLoggingBanned: true`) :** Accepte un relais conceptuel sans fuite de ***Tuteur Socratique*** (`/l6/iota/socratic-tutor`) tout en réservant chaque signature de certification à 3 examinateurs humains indépendants (`0` certification sécurité par IA, `0` télésurveillance par webcam, `0` télémétrie publique des erreurs).*
  > *• **Outils de répétition enfichables (`oasisSingleGodToolMythRejected: true`) :** Lance le meilleur simulateur local du métier, commande les outils manquants via le `Scénario Zero`, ou se replie proprement vers la Couche 7 (libre/gratuit privilégié d'abord, commercial permis en bac à sable au besoin). »*

---

## 3. Cascade déterministe du solveur Couche 4 en 3 niveaux (`SCN-KAPPA-APPRENTICE`)

| Niveau de cascade | Condition de déclenchement | Action déterministe du solveur L4 (Domaines A & B) |
| :--- | :--- | :--- |
| **Niveau 1 : Mise à l'échelle paramétrique automatique** | Alerte anti-martyrdom `Scénario Sigma` (`> 4 000 bp`) sur une compétence critique (ex. couplage micro-réseau `< 16 ms` ou pasteurisateur `Delta`), ou hausse d'inscriptions jeunesse. | Publie aussitôt `MentorshipFellowshipOffer`, réserve des heures d'atelier (`7 500 cB`) et lots de matière (`storageVolumeCm3`, `transportMassMg`), et groupe les novices `T1` par grappes de 2-sur-1 sous longe `<= 2 000 mm`. |
| **Niveau 2 : Examinateur itinérant & repli escompté L7** | Candidat atteint `>= 9 500 bp`, mais les mentors locaux partagent un pacte `Omicron` ou font défaut sur un nœud isolé (`coldBootLocalMentorShortageVerified == true`). | Dépêche d'abord un aîné `Phi` ou artisan itinérant `Tau` Voie 3 des nœuds pairs `R_2/R_3` (`collectiveNativeTrustPreferredOverL7 == true`). Seulement en absence totale de pairs locaux, délivre un `ProvisionalL7KnowHowAttestationV50` escompté (`<= 6 000 bp`, `<= 90 j`, `0 bp` vote) en attente de graduation empirique. |
| **Niveau 3 : Blocage dur de contrainte réelle & Diff sémantique L6** | 1. Longe `T1 > 2 000 mm`.<br/>2. Jury avec `omicronKinshipOverlapCount > 0` ou `BKT < 9 500 bp`.<br/>3. Fenêtre de fraîcheur expirée.<br/>4. Tentative d'imposer frais de scolarité (`> 0`) ou fuite des erreurs `R_0`. | **1. Arrêt matériel `< 10 ms` & Rejet validateur :** Coupe le contacteur `ARMED_SUPERVISED`, bloque le diplôme népotique ou redirige vers un rappel calme `Oasis` de 15 minutes.<br/>**2. Diff sémantique ascendant Couche 6 :** Affiche l'écart physique ou constitutionnel exact sur l'ardoise d'établi. |


---

## 4. Intentions d'audit en monde fermé `v3.5` (`@vocab: null`, Entiers SI 64 bits)

La version `v3.5` introduit deux intentions d'audit déterministes vérifiées localement sur la console d'établi afin de prouver l'accès sans dette étudiante, la confidentialité BKT stricte en `R0`, la coupure d'interverrouillage `<= 200 cm` et l'évaluation physique aveugle `3-de-3`.

### 4.1 `DebtFreeGuildmarkAndBktAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "kappa": "https://w3id.org/collective/v1/kappa#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "kappa:intentId",
    "nodeId": "kappa:nodeId",
    "auditEpochS": { "@id": "kappa:auditEpochS", "@type": "xsd:integer" },
    "tuitionAndApprenticeshipDebtBcc": { "@id": "kappa:tuitionAndApprenticeshipDebtBcc", "@type": "xsd:integer" },
    "tuitionAndMentorshipFeeBcc": { "@id": "kappa:tuitionAndMentorshipFeeBcc", "@type": "xsd:integer" },
    "activeApprenticesCount": { "@id": "kappa:activeApprenticesCount", "@type": "xsd:integer" },
    "activeMentorsCount": { "@id": "kappa:activeMentorsCount", "@type": "xsd:integer" },
    "r0BktPriorBp": { "@id": "kappa:r0BktPriorBp", "@type": "xsd:integer" },
    "r0BktPosteriorBp": { "@id": "kappa:r0BktPosteriorBp", "@type": "xsd:integer" },
    "r0BktNextMasteryBp": { "@id": "kappa:r0BktNextMasteryBp", "@type": "xsd:integer" },
    "zkpCredentialUnlinkable": { "@id": "kappa:zkpCredentialUnlinkable", "@type": "xsd:boolean" },
    "r0BktWorkbookLocalOnly": { "@id": "kappa:r0BktWorkbookLocalOnly", "@type": "xsd:boolean" },
    "commercialCredentialGatekeepingBanned": { "@id": "kappa:commercialCredentialGatekeepingBanned", "@type": "xsd:boolean" },
    "coldStartMentorCoSignEnabled": { "@id": "kappa:coldStartMentorCoSignEnabled", "@type": "xsd:boolean" },
    "exWorkerZeroShameRetrainingSupported": { "@id": "kappa:exWorkerZeroShameRetrainingSupported", "@type": "xsd:boolean" }
  },
  "@type": "kappa:DebtFreeGuildmarkAndBktAuditIntent",
  "intentId": "urn:collective:kappa:intent:guildmark-bkt-audit:20261211-01",
  "nodeId": "did:key:z6MkrKappaGuildHall01",
  "auditEpochS": 1797051600,
  "tuitionAndApprenticeshipDebtBcc": 0,
  "tuitionAndMentorshipFeeBcc": 0,
  "activeApprenticesCount": 12,
  "activeMentorsCount": 5,
  "r0BktPriorBp": 5000,
  "r0BktPosteriorBp": 8181,
  "r0BktNextMasteryBp": 8544,
  "zkpCredentialUnlinkable": true,
  "r0BktWorkbookLocalOnly": true,
  "commercialCredentialGatekeepingBanned": true,
  "coldStartMentorCoSignEnabled": true,
  "exWorkerZeroShameRetrainingSupported": true
}
```

### 4.2 `WorkshopTetherInterlockAndCapstoneAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "kappa": "https://w3id.org/collective/v1/kappa#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "kappa:intentId",
    "nodeId": "kappa:nodeId",
    "auditEpochS": { "@id": "kappa:auditEpochS", "@type": "xsd:integer" },
    "mentorDeltaXCm": { "@id": "kappa:mentorDeltaXCm", "@type": "xsd:integer" },
    "mentorDeltaYCm": { "@id": "kappa:mentorDeltaYCm", "@type": "xsd:integer" },
    "mentorSquaredDistanceCm2": { "@id": "kappa:mentorSquaredDistanceCm2", "@type": "xsd:integer" },
    "mentorShadowTetherMaxCm": { "@id": "kappa:mentorShadowTetherMaxCm", "@type": "xsd:integer" },
    "hardwareInterlockShutdownMaxMs": { "@id": "kappa:hardwareInterlockShutdownMaxMs", "@type": "xsd:integer" },
    "measuredEstopLatencyMs": { "@id": "kappa:measuredEstopLatencyMs", "@type": "xsd:integer" },
    "capstonePeerJuryMinCount": { "@id": "kappa:capstonePeerJuryMinCount", "@type": "xsd:integer" },
    "trainingBayMaxAcousticCb": { "@id": "kappa:trainingBayMaxAcousticCb", "@type": "xsd:integer" },
    "l7ColdBootEpistemicDiscountBp": { "@id": "kappa:l7ColdBootEpistemicDiscountBp", "@type": "xsd:integer" },
    "socraticInquiryNoAnswerSpoiling": { "@id": "kappa:socraticInquiryNoAnswerSpoiling", "@type": "xsd:boolean" },
    "openSourceModelPreferred": { "@id": "kappa:openSourceModelPreferred", "@type": "xsd:boolean" }
  },
  "@type": "kappa:WorkshopTetherInterlockAndCapstoneAuditIntent",
  "intentId": "urn:collective:kappa:intent:tether-capstone-audit:20261211-01",
  "nodeId": "did:key:z6MkrKappaGuildHall01",
  "auditEpochS": 1797051600,
  "mentorDeltaXCm": 120,
  "mentorDeltaYCm": 90,
  "mentorSquaredDistanceCm2": 22500,
  "mentorShadowTetherMaxCm": 200,
  "hardwareInterlockShutdownMaxMs": 50,
  "measuredEstopLatencyMs": 32,
  "capstonePeerJuryMinCount": 3,
  "trainingBayMaxAcousticCb": 7100,
  "l7ColdBootEpistemicDiscountBp": 5000,
  "socraticInquiryNoAnswerSpoiling": true,
  "openSourceModelPreferred": true
}
```
