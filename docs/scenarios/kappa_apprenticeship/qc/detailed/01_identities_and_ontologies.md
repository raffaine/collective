# Module 01 : Identités sémantiques, Titres `BBS+` Pilier II & Cycle ontologique en 6 étapes (`SCN-KAPPA-APPRENTICE`)

* **Scénario :** Scénario Kappa — Apprentissage polytechnique sans dette de guilde & Maîtrise non traçable (`SCN-KAPPA-APPRENTICE`, Montréal / Québec `fr-ca`)
* **Index parent :** [qc/detailed/README.md](./README.md) · [README principal (fr-ca)](../README.md)

---

## 1. Identités cryptographiques & ancres de confiance sur les deux domaines couplés

Le Scénario Kappa ancre le **Pilier II constitutionnel (`collective:WorkCapabilityMatrix`)**, garantissant **zéro télémétrie publique d'erreur (`publicMistakeTelemetryPermitted == false`)**, des **jurys de maîtrise 3-sur-3 sans népotisme (`omicronKinshipOverlapCount == 0`)** et des **déverrouillages LOTO sans divulgation en `< 50 ms` (`toolUnlockMaxLatencyMs <= 50`)**.

| Classe d'identité | Identifiant / Format | Domaine lié & Fonction cryptographique |
| :--- | :--- | :--- |
| **1. Identité du nœud Domaine A (`KappaApprenticeshipGuildNode`)** | `did:collective:node:kappa-apprenticeship-guild:<bassin>-<noeud-id>` (`Ed25519` + `X25519` dans `col-kmsd`) | Signe les publications `GuildPreparednessSyllabus`, émet les bourses anti-martyrdom `MentorshipFellowshipOffer` (`> 4 000 bp`), gèle les échéances de fraîcheur durant le congé `Sigma` et cosigne les rétrofits Stade II (`ProofOfStewardshipRetrofitRecordV50`). |
| **2. Identité du nœud Domaine B (`KappaSafetyInterlockAndCapstoneNode`)** | `did:collective:node:kappa-safety-capstone:<bassin>-<noeud-id>` (`Ed25519` + vérifieur LOTO / jury 3-sur-3 sur `VLAN 20`) | Valide les jurys 3-sur-3 hors parenté (`omicronKinshipOverlapCount == 0`), émet les titres aveuglés `BBS+` et applique les longes BLE `<= 2 000 mm` et déverrouillages `< 50 ms`. |
| **3. Identité automate contacteur LOTO `BBS+` `< 50 ms` & longe UWB/BLE `<= 2 000 mm`** | `did:collective:hw:kappa-interlock:<classe>-<cid-serie>` (MCU RISC-V ouvert + `ATECC608A` + émetteur IEEE 802.15.4z sur `VLAN 20`) | Maintient les contacteurs `ARMED_SUPERVISED` uniquement si le mentor `T4` demeure à `<= 2 000 mm`, coupe la broche en `< 10 ms` si la longe rompt et vérifie les preuves `BBS+` autonomes `T2+` en `< 50 ms` (norme `CSA Z460`). |
| **4. Identité de maître mentor, aîné émérite & examinateur (`N_s`)** | `did:peer:4z...` + titres `BBS+` `T3_Guild_Steward`, `T4_Master_Mentor`, `T4_Emeritus_Sage` | Diffuse la longe chiffrée vers les novices `T1`, siège aux jurys 3-sur-3 sans lien de parenté, rédige des syllabus et ancre la voix `V_i(t) = 1 + R_i(t)`. |
| **5. Cahier `BKT` privé `R_0` de l'apprenti & carte outil `BBS+` (`N_p`)** | Enclave locale `R_0` + badge NFC/UWB portant des preuves aveuglées `BBS+` `T1`-`T4` | Conserve `P(L_t)` en entiers 64 bits strictement en `R_0` (`localBktMasteryBp`) et déverrouille les machines sans tracer l'identité de l'opérateur. |
| **6. Jeton d'apprenant externe & curiosité jeunesse Voie 4 (`R0_GUEST`)** | `urn:collective:ephemeral:kappa-curiosity-pass:<nonce-aveugle>` (`AnonymousLearnerCuriosityPassV50`) | Délivré avec **zéro ID, `R_i = 0` et `0 BCC` / `0 CAD`** à tout travailleur déplacé ou jeune visiteur — ouvrant cours `Iota`, répétitions `Oasis`, bancs `T0`/`T1` et repas `Gamma`. |
| **7. Coffre privé `R_0` des permis statutaires, ordres & cartes syndicales (`R0StatutoryLicenseAndUnionVaultV50`)** | Enclave chiffrée locale `R_0` (`r0:local_only`, `r0CivilLicensePublicGraphExposureCount == 0`) + `StatutoryLicenseAndUnionComplianceProof` | Protège licences et cartes québécoises (`OIQ`, `OAQ`, `CMQ`, `OIIQ`, `OSFQ`, `Barreau`, `CCQ`, `RBQ`, `CSN`/`FTQ`/`CSD`, documents de coopérative de travail) en `R_0` avec zéro exposition publique ; projette une preuve sélective vers `Scénario Epsilon` uniquement sur contrat commercial volontaire (`statutoryMinimumWageAndUnionFloorCompliant == true`). |
| **8. Attestation provisoire escomptée d'amorçage à froid Couche 7 (`ProvisionalL7KnowHowAttestationV50`)** | Jeton `BBS+` provisoire aveuglé (`<= 90 jours`) tiré en privé de `R0StatutoryLicenseAndUnionVaultV50` (`0` exposition civile) | Secours exclusif en cas de pénurie vérifiée de mentors locaux (`coldBootLocalMentorShortageVerified == true`) à confiance strictement plafonnée (`provisionalTrustConfidenceBp <= 6000`, `l7EpistemicDiscountBp >= 4000`, `legacyCredentialVotingBonusBp == 0`, `canMintMasterOrCapstoneSolo == false`). S'efface vers `10 000 bp` `NATIVE_COLLECTIVE_VERIFIED` par l'œuvre réalisée ou le contreseing de pairs. |

---

## 2. Matrice somatique Pilier II à quatre niveaux & intégration depuis `R_i(0) = 0`

1. **Niveau 0 — Tâches d'initiation sans supervision & explorateur jeunesse (`T0_STARTER_AND_YOUTH_EXPLORER`) :** Accessible dès le Jour 0 (`R_i(0) = 0`), aux jeunes `7-15 ans` (Stade III) et aux visiteurs `R0_GUEST`. Couvre tâches sûres, théorie `Iota` et répétitions **Oasis (`Couche 1b`)**.
2. **Niveau 1 — Novice encadré & banc de rétrofit Stade II (`T1_Supervised_Novice`) :** Opération en `ARMED_SUPERVISED` sous longe `<= 2 000 mm` ; réalise des kits **Droit à la réparation Stade II** (`OpenLock-500ms`, `OpenHolder-625`, `OpenLOTO-50ms`) générant `ProofOfStewardshipRetrofitRecordV50` (`+250 bp` à `+500 bp`).
3. **Niveau 2 — Praticien autonome (`T2_Autonomous_Practitioner`) :** Décerné lorsque `localBktMasteryBp >= 9500` (`95,0 %`) et qu'un jury 3-sur-3 hors parenté (`omicronKinshipOverlapCount == 0`) signe `SociologicalCapstoneAttestation`. Débloque les contacteurs autonomes `< 50 ms`.
4. **Niveaux 3 & 4 — Gardien de sûreté, Maître mentor & Aîné émérite (`T3_Guild_Steward`, `T4_Master_Mentor`, `T4_Emeritus_Sage`) :** Étalonnage critique (`T3`), encadrement sous longe et jurys 3-sur-3 (`T4`), avec plafond de réputation croissant lorsque les apprentis obtiennent `T2`/`T3`.
5. **Secours provisoire à l'amorçage à froid (`T2_PROVISIONAL_L7_COLD_BOOT` -> `NATIVE_COLLECTIVE_VERIFIED`) :**
   * *Asymétrie épistémique :* `collectiveNativeTrustPreferredOverL7 == true` est constitutionnel. Un permis Couche 7 ne sert qu'en pénurie locale avérée (`coldBootLocalMentorShortageVerified == true`), avec escompte `>= 4 000 bp` (`provisionalTrustConfidenceBp <= 6000`), `0 bp` de bonus de vote, répétition `Oasis >= 9 500 bp`, interdiction d'émettre seul un diplôme `T3`/`T4` et expiration `<= 90 jours` (`provisionalColdBootTtlS <= 7776000`).
   * *Graduation empirique (`CollectiveEmpiricalTrustGraduationIntent`) :* **(Voie A)** `>= 3` lots de travail physique vérifiés avec `layer2SafetyInterlockTripsCount == 0` (`REALIZED_WORK_EMPIRICAL_PROOF`) OU **(Voie B)** contreseing direct de `>= 2` gardiens `T2+`/`T3`/`T4` non apparentés (`PEER_STEWARD_EMBODIED_COSIGN`, `omicronKinshipOverlapCount == 0`). Retire définitivement le lien L7 (`D_cred -> 0 bp`).

---

## 3. Mathématique `BKT` en `R_0`, jurys 3-sur-3 & montages inter-scénarios

1. **Traçage bayésien en entiers 64 bits dans `R_0` :** Met à jour `L_t` dans `[0, 10 000 bp]` par arithmétique entière fixe (`L_0`, transition `T_bp`, glissement `S_bp`, devinette `G_bp`) sans aucun flottant. Zéro historique d'échec ne quitte `R_0`.
2. **Montage 1 — Rotation polymathique & curiosité jeunesse en 5 scénarios (`kappa:PolymathicApprenticeshipMontageV50`) :** Relie **`Kappa`** (`BKT` + mentors `T4`) + **`Delta`/`Omicron`/`Tau`** (Stade III de `ChildSovereigntyGraduationMontageV50`) + **`Iota`/`Eta`** (science ouverte & écologie boréale) + **`Alpha`/`Gamma`/`Lambda`** (établi bois/CNC, boulangerie au levain, lutherie ; suivi de matière par `storageVolumeCm3`, `transportMassMg`) + **`Sigma`/`Pi`** (bourses anti-martyrdom `> 4 000 bp` & gel de fraîcheur en congé de soin).
3. **Montage 2 — Jury 3-sur-3 anti-népotisme, déverrouillage & compagnonnage biorégional (`kappa:CapstoneAndToolSovereigntyMontageV50`) :** Relie **`Kappa`** + **`Omicron`** (`omicronKinshipOverlapCount == 0`) + **`Alpha`/`Theta`/`Chi`** (LOTO `< 50 ms` & métrologie de pièce d'épreuve) + **`Phi`** (aînés `T4_Emeritus_Sage`) + **`Beta`/`Zeta`** (examinateurs itinérants Voie 3 entre Montréal, Laurentides et Estrie).

---

## 4. Le cycle opérationnel en 6 étapes (`SCN-KAPPA-APPRENTICE`)

```mermaid
flowchart TD
    S1["Étape 1 : Émergence vernaculaire en G_dialect^(k)<br/>('apprentissage CNC avec longe 2 m', 'jury 3-sur-3 après 95 pour cent BKT')"]
    S2["Étape 2 : Funtor SI & Liaison QUDT / SHACL<br/>(localBktMasteryBp >= 9500, mentorTetherMaxDistanceMm: 2000, toolUnlockMaxLatencyMs <= 50)"]
    S3["Étape 3 : Frontière @vocab: null, Cascade L4 & Canari Oasis 10 000 ticks<br/>(Niveau 1 bourses anti-martyrdom, Niveau 2 examinateurs itinérants Tau/Phi)"]
    S4["Étape 4 : Ratification guilde mentors & apprentis V_i(t) = 1 + R_i(t)<br/>(Planchers : tuitionFeeBcc == 0, mistakeTelemetry == false, kinOverlap == 0)"]
    S5["Étape 5 : Compilation contacteurs LOTO & Équilibre dormant<br/>(Dérive ascendante : Longe > 2 000 mm / Parenté -> Arrêt < 10 ms & Diff sémantique L6)"]
    S6["Étape 6 : Lignée stigmergique & Aliasing @context<br/>(Preuves zéro accident & rétrofits Stade II mettent à jour thermodynamicProof)"]

    S1 --> S2 --> S3 --> S4 --> S5 --> S6
    S5 -- "Blocage dur Niveau 3 (Diff sémantique)" --> S2
    S6 -- "Rétroaction mentors, apprentis & cercle Iota" --> S1
```

---

## 5. `@context` JSON-LD hors ligne & Formes W3C `SHACL` (`SCN-KAPPA-APPRENTICE`)

### 5.1 `@context` JSON-LD adressé par contenu hors ligne (`urn:cid:bafkreikappa33contextqc50`, JSON-LD v1.1)
```json
{
  "@context": {
    "@vocab": null,
    "collective": "https://schema.collective.org/v5/",
    "kappa": "https://schema.collective.org/v5/kappa/",
    "alpha": "https://schema.collective.org/v5/alpha/",
    "qudt": "http://qudt.org/schema/qudt/",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "KappaApprenticeshipGuildNode": "kappa:KappaApprenticeshipGuildNode",
    "KappaSafetyInterlockAndCapstoneNode": "kappa:KappaSafetyInterlockAndCapstoneNode",
    "PolymathicApprenticeshipMontageV50": "kappa:PolymathicApprenticeshipMontageV50",
    "CapstoneAndToolSovereigntyMontageV50": "kappa:CapstoneAndToolSovereigntyMontageV50",
    "AnonymousLearnerCuriosityPassV50": "kappa:AnonymousLearnerCuriosityPassV50",
    "R0StatutoryLicenseAndUnionVaultV50": "kappa:R0StatutoryLicenseAndUnionVaultV50",
    "StatutoryLicenseAndUnionComplianceProof": "kappa:StatutoryLicenseAndUnionComplianceProof",
    "ProvisionalL7ColdBootCapabilityIntent": "kappa:ProvisionalL7ColdBootCapabilityIntent",
    "ProvisionalL7KnowHowAttestationV50": "kappa:ProvisionalL7KnowHowAttestationV50",
    "CollectiveEmpiricalTrustGraduationIntent": "kappa:CollectiveEmpiricalTrustGraduationIntent",
    "ProofOfStewardshipRetrofitRecordV50": "alpha:ProofOfStewardshipRetrofitRecordV50",
    "NodeGenesisIntent": "collective:NodeGenesisIntent",
    "NodeEvolutionIntent": "collective:NodeEvolutionIntent",
    "NodeDecommissionIntent": "collective:NodeDecommissionIntent",
    "OntologyLifecycleIntent": "collective:OntologyLifecycleIntent",
    "ApprenticeshipEnrollmentIntent": "kappa:ApprenticeshipEnrollmentIntent",
    "SociologicalCapstoneAttestation": "kappa:SociologicalCapstoneAttestation",
    "ZeroKnowledgeToolUnlockIntent": "kappa:ZeroKnowledgeToolUnlockIntent",
    "MentorshipFellowshipOffer": "kappa:MentorshipFellowshipOffer",
    "localBktMasteryBp": { "@id": "kappa:localBktMasteryBp", "@type": "xsd:long" },
    "mentorTetherMaxDistanceMm": { "@id": "kappa:mentorTetherMaxDistanceMm", "@type": "xsd:long" },
    "toolUnlockMaxLatencyMs": { "@id": "kappa:toolUnlockMaxLatencyMs", "@type": "xsd:long" },
    "capstonePanelSignatoriesCount": { "@id": "kappa:capstonePanelSignatoriesCount", "@type": "xsd:long" },
    "omicronKinshipOverlapCount": { "@id": "kappa:omicronKinshipOverlapCount", "@type": "xsd:long" },
    "recencyWindowS": { "@id": "kappa:recencyWindowS", "@type": "xsd:long" },
    "tuitionFeeBcc": { "@id": "kappa:tuitionFeeBcc", "@type": "xsd:long" },
    "publicMistakeTelemetryPermitted": { "@id": "kappa:publicMistakeTelemetryPermitted", "@type": "xsd:boolean" },
    "r0CivilLicensePublicGraphExposureCount": { "@id": "kappa:r0CivilLicensePublicGraphExposureCount", "@type": "xsd:long" },
    "statutoryMinimumWageAndUnionFloorCompliant": { "@id": "kappa:statutoryMinimumWageAndUnionFloorCompliant", "@type": "xsd:boolean" },
    "capabilityProvenanceClass": { "@id": "kappa:capabilityProvenanceClass", "@type": "xsd:string" },
    "collectiveNativeTrustPreferredOverL7": { "@id": "kappa:collectiveNativeTrustPreferredOverL7", "@type": "xsd:boolean" },
    "coldBootLocalMentorShortageVerified": { "@id": "kappa:coldBootLocalMentorShortageVerified", "@type": "xsd:boolean" },
    "provisionalTrustConfidenceBp": { "@id": "kappa:provisionalTrustConfidenceBp", "@type": "xsd:long" },
    "l7EpistemicDiscountBp": { "@id": "kappa:l7EpistemicDiscountBp", "@type": "xsd:long" },
    "legacyCredentialVotingBonusBp": { "@id": "kappa:legacyCredentialVotingBonusBp", "@type": "xsd:long" },
    "provisionalColdBootTtlS": { "@id": "kappa:provisionalColdBootTtlS", "@type": "xsd:long" },
    "canMintMasterOrCapstoneSolo": { "@id": "kappa:canMintMasterOrCapstoneSolo", "@type": "xsd:boolean" },
    "realizedZeroFaultWorkBatchesCount": { "@id": "kappa:realizedZeroFaultWorkBatchesCount", "@type": "xsd:long" },
    "layer2SafetyInterlockTripsCount": { "@id": "kappa:layer2SafetyInterlockTripsCount", "@type": "xsd:long" },
    "corroboratingCollectiveStewardsCount": { "@id": "kappa:corroboratingCollectiveStewardsCount", "@type": "xsd:long" },
    "graduationVerificationPath": { "@id": "kappa:graduationVerificationPath", "@type": "xsd:string" },
    "storageVolumeCm3": { "@id": "alpha:storageVolumeCm3", "@type": "xsd:long" },
    "transportMassMg": { "@id": "alpha:transportMassMg", "@type": "xsd:long" }
  }
}
```

### 5.2 Formes de validation W3C `SHACL` (`kappa_apprenticeship_shapes.ttl`)
```turtle
@prefix sh: <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix kappa: <https://schema.collective.org/v5/kappa/> .
@prefix collective: <https://schema.collective.org/v5/> .

kappa:SociologicalCapstoneAttestationShape a sh:NodeShape ;
    sh:targetClass kappa:SociologicalCapstoneAttestation ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path kappa:localBktMasteryBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 9500 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Plancher de maîtrise BKT privée R0 : le candidat doit prouver localBktMasteryBp >= 9 500 bp (95,0 pour cent) avant un jury T2+."
    ] ;
    sh:property [
        sh:path kappa:capstonePanelSignatoriesCount ;
        sh:datatype xsd:long ;
        sh:minInclusive 3 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Plancher anti-népotisme : exige au moins 3 examinateurs T3/T4 indépendants."
    ] ;
    sh:property [
        sh:path kappa:omicronKinshipOverlapCount ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariant anti-népotisme : omicronKinshipOverlapCount entre examinateurs et candidat DOIT valoir 0."
    ] ;
    sh:property [
        sh:path kappa:tuitionFeeBcc ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariant d'apprentissage sans dette : tuitionFeeBcc DOIT valoir 0."
    ] ;
    sh:property [
        sh:path kappa:publicMistakeTelemetryPermitted ;
        sh:hasValue false ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariant vie privée R0 : publicMistakeTelemetryPermitted DOIT être false."
    ] ;
    sh:property [
        sh:path kappa:r0CivilLicensePublicGraphExposureCount ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Confidentialité du coffre R0 : permis réglementaires, cartes syndicales et dossiers d'emploi restent en R0 avec exposition publique nulle."
    ] .

kappa:ZeroKnowledgeToolUnlockIntentShape a sh:NodeShape ;
    sh:targetClass kappa:ZeroKnowledgeToolUnlockIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path kappa:toolUnlockMaxLatencyMs ;
        sh:datatype xsd:long ;
        sh:maxInclusive 50 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Le déverrouillage LOTO BBS+ sans lien doit être vérifié en <= 50 ms."
    ] ;
    sh:property [
        sh:path kappa:mentorTetherMaxDistanceMm ;
        sh:datatype xsd:long ;
        sh:maxInclusive 2000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "La longe de proximité BLE/UWB T1 ne doit jamais dépasser 2 000 mm (2,0 m)."
    ] .

kappa:ProvisionalL7ColdBootCapabilityShape a sh:NodeShape ;
    sh:targetClass kappa:ProvisionalL7ColdBootCapabilityIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path kappa:capabilityProvenanceClass ;
        sh:hasValue "PROVISIONAL_L7_COLD_BOOT" ;
        sh:datatype xsd:string ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path kappa:collectiveNativeTrustPreferredOverL7 ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Asymétrie épistémique : la confiance humaine native du Collectif prime TOUJOURS sur les titres institutionnels Couche 7."
    ] ;
    sh:property [
        sh:path kappa:coldBootLocalMentorShortageVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Garde-fou d'amorçage à froid : les titres Couche 7 ne servent qu'en pénurie vérifiée de mentors T3/T4 locaux."
    ] ;
    sh:property [
        sh:path kappa:localBktMasteryBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 9500 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Le papier hérité ne contourne jamais la sûreté locale : répétition Oasis >= 9 500 bp obligatoire."
    ] ;
    sh:property [
        sh:path kappa:provisionalTrustConfidenceBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 1000 ;
        sh:maxInclusive 6000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "La confiance provisoire Couche 7 DOIT être plafonnée <= 6 000 bp (strictement inférieure aux 10 000 bp natifs)."
    ] ;
    sh:property [
        sh:path kappa:l7EpistemicDiscountBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 4000 ;
        sh:maxInclusive 9000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Tout titre Couche 7 DOIT porter un escompte épistémique >= 4 000 bp jusqu'à corroboration empirique."
    ] ;
    sh:property [
        sh:path kappa:legacyCredentialVotingBonusBp ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariant anti-diplômisme : un titre Couche 7 confère 0 bp de poids de vote supplémentaire en Couche 5."
    ] ;
    sh:property [
        sh:path kappa:provisionalColdBootTtlS ;
        sh:datatype xsd:long ;
        sh:minInclusive 86400 ;
        sh:maxInclusive 7776000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Tout titre provisoire Couche 7 expire automatiquement en <= 7 776 000 s (90 jours) sans graduation."
    ] ;
    sh:property [
        sh:path kappa:canMintMasterOrCapstoneSolo ;
        sh:hasValue false ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Un détenteur provisoire ne peut ni émettre un titre T3/T4 ni signer seul un jury 3-sur-3."
    ] ;
    sh:property [
        sh:path kappa:r0CivilLicensePublicGraphExposureCount ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path kappa:tuitionFeeBcc ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path kappa:publicMistakeTelemetryPermitted ;
        sh:hasValue false ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] .

kappa:CollectiveEmpiricalTrustGraduationShape a sh:NodeShape ;
    sh:targetClass kappa:CollectiveEmpiricalTrustGraduationIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path kappa:capabilityProvenanceClass ;
        sh:hasValue "NATIVE_COLLECTIVE_VERIFIED" ;
        sh:datatype xsd:string ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path kappa:graduationVerificationPath ;
        sh:in ( "REALIZED_WORK_EMPIRICAL_PROOF" "PEER_STEWARD_EMBODIED_COSIGN" "HYBRID_WORK_AND_PEER_CORROBORATION" ) ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path kappa:provisionalTrustConfidenceBp ;
        sh:hasValue 10000 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path kappa:l7EpistemicDiscountBp ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "La graduation empirique ramène l7EpistemicDiscountBp à 0."
    ] ;
    sh:property [
        sh:path kappa:layer2SafetyInterlockTripsCount ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Zéro déclenchement d'interverrouillage Couche 2 toléré durant la probation provisoire."
    ] ;
    sh:property [
        sh:path kappa:realizedZeroFaultWorkBatchesCount ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path kappa:corroboratingCollectiveStewardsCount ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path kappa:omicronKinshipOverlapCount ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path kappa:r0CivilLicensePublicGraphExposureCount ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] .

kappa:AlmanacLivingNetworkSyncShape a sh:NodeShape ;
    sh:targetClass kappa:AlmanacLivingNetworkSyncIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path kappa:epistemicProtocolSyncBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:description "Alignement en lecture seule des protocoles pratiqués avec les révisions N >= 3 d'Alexandrie Iota (0..10 000 bp)."
    ] ;
    sh:property [
        sh:path kappa:skillNetworkSyncBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:description "Alignement privé R0 des pistes BKT, fenêtres de fraîcheur et invitations anti-martyrdom (0..10 000 bp)."
    ] ;
    sh:property [
        sh:path kappa:laborNetworkSyncBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:description "Harmonie saisonnière non coercitive avec les élans de corvée Sigma/Pi (respectant les gels de congé, jamais un quota)."
    ] ;
    sh:property [
        sh:path kappa:innerEyeProjectionReadOnlyVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path kappa:zeroCoerciveLaborScoringVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Les synchronisations Almanac et Œil Intérieur NE DOIVENT JAMAIS imposer de quotas, classements ou scores coercitifs de travail."
    ] ;
    sh:property [
        sh:path kappa:publicMistakeTelemetryPermitted ;
        sh:hasValue false ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path kappa:r0PersonalLifeModelPublicExposureCount ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] .

kappa:GuildmarkEmbodiedCertificationShape a sh:NodeShape ;
    sh:targetClass kappa:GuildmarkEmbodiedCertificationIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path kappa:aiSoloSafetyCertificationBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Les outils d'IA (incluant Tuteur Socratique) ne peuvent JAMAIS certifier la sécurité physique ni siéger sur un jury 3-sur-3 ; seuls des pairs humains non apparentés et une preuve physique à l'établi peuvent émettre des titres T2+."
    ] ;
    sh:property [
        sh:path kappa:surveillanceProctoringAndKeystrokeLoggingBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path kappa:publicMistakeTelemetryPermitted ;
        sh:hasValue false ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path kappa:bktReadinessThresholdBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 9500 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path kappa:omicronKinshipOverlapCount ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path kappa:bbsPlusUnlockLatencyMaxMs ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:maxInclusive 50 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path kappa:pluggableDomainSimulationToolingEnabled ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path kappa:oasisSingleGodToolMythRejected ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path kappa:scenarioZeroMissingToolCommissionBridgeEnabled ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path kappa:l7OpenSourceAndFreeToolPreferenceEnforced ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path kappa:l7CommercialToolFallbackPermittedWhenNeeded ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] .
```


---

## 6. Approfondissement d'ingénierie `v3.5` : Verrous SHACL en monde fermé pour *Sceau de Guilde* sans dette, BKT en `R0`, lien `<= 200 cm` et jury `3-de-3`

Afin de garantir mathématiquement dans Le Grand Livre Thermodynamique qu'aucune guilde d'apprentissage ne réintroduise l'endettement étudiant, la surveillance centralisée des relevés scolaires, l'utilisation dangereuse de machines sans superviseur ou l'inflation de diplômes sans épreuve physique, la version `v3.5` lie deux profils en monde fermé (`@vocab: null`) en entiers 64 bits (`DebtFreeGuildmarkAndBktLedgerV50` et `SocraticBridgeAndWorkshopSafetyLedgerV50`) à une forme canonique W3C `SHACL` (`kappa:DebtFreeGuildmarkAndWorkshopSafetyShape`).

### 6.1 `DebtFreeGuildmarkAndBktLedgerV50` et `SocraticBridgeAndWorkshopSafetyLedgerV50` (JSON-LD, Entiers SI 64 bits)

```json
{
  "@context": {
    "@vocab": null,
    "kappa": "https://w3id.org/collective/v1/kappa#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "guildmarkProfile": "kappa:guildmarkProfile",
    "workshopSafetyProfile": "kappa:workshopSafetyProfile",
    "nodeId": "kappa:nodeId",
    "tuitionAndApprenticeshipDebtBcc": { "@id": "kappa:tuitionAndApprenticeshipDebtBcc", "@type": "xsd:integer" },
    "tuitionAndMentorshipFeeBcc": { "@id": "kappa:tuitionAndMentorshipFeeBcc", "@type": "xsd:integer" },
    "mentorShadowTetherMaxCm": { "@id": "kappa:mentorShadowTetherMaxCm", "@type": "xsd:integer" },
    "capstonePeerJuryMinCount": { "@id": "kappa:capstonePeerJuryMinCount", "@type": "xsd:integer" },
    "zkpCredentialUnlinkable": { "@id": "kappa:zkpCredentialUnlinkable", "@type": "xsd:boolean" },
    "r0BktWorkbookLocalOnly": { "@id": "kappa:r0BktWorkbookLocalOnly", "@type": "xsd:boolean" },
    "commercialCredentialGatekeepingBanned": { "@id": "kappa:commercialCredentialGatekeepingBanned", "@type": "xsd:boolean" },
    "coldStartMentorCoSignEnabled": { "@id": "kappa:coldStartMentorCoSignEnabled", "@type": "xsd:boolean" },
    "exWorkerZeroShameRetrainingSupported": { "@id": "kappa:exWorkerZeroShameRetrainingSupported", "@type": "xsd:boolean" },
    "socraticInquiryNoAnswerSpoiling": { "@id": "kappa:socraticInquiryNoAnswerSpoiling", "@type": "xsd:boolean" },
    "openSourceModelPreferred": { "@id": "kappa:openSourceModelPreferred", "@type": "xsd:boolean" },
    "trainingBayMaxAcousticCb": { "@id": "kappa:trainingBayMaxAcousticCb", "@type": "xsd:integer" },
    "hardwareInterlockShutdownMaxMs": { "@id": "kappa:hardwareInterlockShutdownMaxMs", "@type": "xsd:integer" },
    "l7ColdBootEpistemicDiscountBp": { "@id": "kappa:l7ColdBootEpistemicDiscountBp", "@type": "xsd:integer" }
  },
  "@id": "urn:collective:kappa:node:atelier-guilde-01:v35-profile",
  "@type": [
    "kappa:DebtFreeGuildmarkAndBktLedgerV50",
    "kappa:SocraticBridgeAndWorkshopSafetyLedgerV50"
  ],
  "nodeId": "did:key:z6MkrKappaGuildHall01",
  "guildmarkProfile": {
    "tuitionAndApprenticeshipDebtBcc": 0,
    "tuitionAndMentorshipFeeBcc": 0,
    "mentorShadowTetherMaxCm": 200,
    "capstonePeerJuryMinCount": 3,
    "zkpCredentialUnlinkable": true,
    "r0BktWorkbookLocalOnly": true,
    "commercialCredentialGatekeepingBanned": true,
    "coldStartMentorCoSignEnabled": true,
    "exWorkerZeroShameRetrainingSupported": true
  },
  "workshopSafetyProfile": {
    "socraticInquiryNoAnswerSpoiling": true,
    "openSourceModelPreferred": true,
    "trainingBayMaxAcousticCb": 7500,
    "hardwareInterlockShutdownMaxMs": 50,
    "l7ColdBootEpistemicDiscountBp": 5000
  }
}
```

### 6.2 `kappa:DebtFreeGuildmarkAndWorkshopSafetyShape` (W3C `SHACL` Turtle)

```turtle
@prefix sh:    <http://www.w3.org/ns/shacl#> .
@prefix xsd:   <http://www.w3.org/2001/XMLSchema#> .
@prefix kappa: <https://w3id.org/collective/v1/kappa#> .

kappa:DebtFreeGuildmarkAndWorkshopSafetyShape
    a sh:NodeShape ;
    sh:targetClass kappa:DebtFreeGuildmarkAndBktLedgerV50,
                   kappa:SocraticBridgeAndWorkshopSafetyLedgerV50 ;
    sh:closed false ;

    # Verrous anti-dette, ZKP non correlable et confidentialite BKT en R0
    sh:property [
        sh:path kappa:tuitionAndApprenticeshipDebtBcc ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "SCHEMA_VIOLATION_DEBT_OR_TRANSCRIPT_SURVEILLANCE: tuitionAndApprenticeshipDebtBcc doit valoir 0."
    ] ;
    sh:property [
        sh:path kappa:tuitionAndMentorshipFeeBcc ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "SCHEMA_VIOLATION_DEBT_OR_TRANSCRIPT_SURVEILLANCE: tuitionAndMentorshipFeeBcc doit valoir 0."
    ] ;
    sh:property [
        sh:path kappa:zkpCredentialUnlinkable ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_DEBT_OR_TRANSCRIPT_SURVEILLANCE: Les preuves ZKP Guildmark doivent rester non correlables."
    ] ;
    sh:property [
        sh:path kappa:r0BktWorkbookLocalOnly ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_DEBT_OR_TRANSCRIPT_SURVEILLANCE: Le cahier BKT doit demeurer strictement local en R0."
    ] ;
    sh:property [
        sh:path kappa:commercialCredentialGatekeepingBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_DEBT_OR_TRANSCRIPT_SURVEILLANCE: Le verrouillage commercial des diplomes est interdit."
    ] ;
    sh:property [
        sh:path kappa:coldStartMentorCoSignEnabled ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_DEBT_OR_TRANSCRIPT_SURVEILLANCE: La cosignature mentor pour debutants R_i=0 doit rester active."
    ] ;
    sh:property [
        sh:path kappa:exWorkerZeroShameRetrainingSupported ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_DEBT_OR_TRANSCRIPT_SURVEILLANCE: Les parcours de reconversion sans stigmate doivent rester ouverts."
    ] ;

    # Verrous de proximite physique, jury aveugle 3-de-3 et pont socratique
    sh:property [
        sh:path kappa:mentorShadowTetherMaxCm ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 200 ;
        sh:message "SCHEMA_VIOLATION_TETHER_OR_CAPSTONE_INTEGRITY: Le rayon de proximite du mentor doit etre <= 200 cm."
    ] ;
    sh:property [
        sh:path kappa:capstonePeerJuryMinCount ;
        sh:datatype xsd:integer ;
        sh:minInclusive 3 ;
        sh:message "SCHEMA_VIOLATION_TETHER_OR_CAPSTONE_INTEGRITY: Le jury aveugle physique exige >= 3 artisans independants."
    ] ;
    sh:property [
        sh:path kappa:socraticInquiryNoAnswerSpoiling ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_TETHER_OR_CAPSTONE_INTEGRITY: La lentille numerique doit stimuler la recherche sans remplacer le mentor humain."
    ] ;
    sh:property [
        sh:path kappa:openSourceModelPreferred ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_TETHER_OR_CAPSTONE_INTEGRITY: Les modeles ouverts et gratuits restent privilegies en Couche 7."
    ] ;
    sh:property [
        sh:path kappa:trainingBayMaxAcousticCb ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 7500 ;
        sh:message "SCHEMA_VIOLATION_TETHER_OR_CAPSTONE_INTEGRITY: Le plafond acoustique de l'atelier doit etre <= 7500 cB."
    ] ;
    sh:property [
        sh:path kappa:hardwareInterlockShutdownMaxMs ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 50 ;
        sh:message "SCHEMA_VIOLATION_TETHER_OR_CAPSTONE_INTEGRITY: La latence de coupure de l'interverrouillage doit etre <= 50 ms."
    ] ;
    sh:property [
        sh:path kappa:l7ColdBootEpistemicDiscountBp ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 5000 ;
        sh:message "SCHEMA_VIOLATION_TETHER_OR_CAPSTONE_INTEGRITY: Le poids provisoire d'amorcage Couche 7 doit etre <= 5000 bp."
    ] .
```
