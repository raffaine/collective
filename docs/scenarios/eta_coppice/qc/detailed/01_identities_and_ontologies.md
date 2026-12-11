# Module 01 : Identités sémantiques, polygones sanctuaires des Arbres-Mères et cycle ontologique en 6 étapes (`SCN-ETA-COPPICE`)

* **Scénario :** Scénario Êta — Agroforesterie boréale et laurentienne, taillis rotatif, érablières nourricières et apothicairerie forestière (`SCN-ETA-COPPICE`)
* **Index parent :** [qc/detailed/README.md](./README.md) · [README principal (fr-CA)](../README.md)
* **Miroir anglais :** [../../detailed/01_identities_and_ontologies.md](../../detailed/01_identities_and_ontologies.md)

---

## 1. Identités cryptographiques et ancres de confiance sur les deux domaines couplés

Le Scénario Êta impose **la personnalité écologique inviolable des Polygones sanctuaires des Arbres-Mères (`ERR_MOTHER_TREE_SANCTUARY_VETO`, `motherTreeSanctuaryOverlapCount == 0`)**, **la lignée multidécennale de la souche à la poutre**, ainsi que **la sûreté botanique et mycologique 2-sur-2 (`amatoxinConcentrationNg == 0`, `heavyMetalMaxPpb < 100`)**.

| Classe d'identité | Identifiant / Format | Domaine lié et rôle cryptographique |
| :--- | :--- | :--- |
| **1. Identité du nœud Domaine A (`EtaSyntropicCoppiceAndKilnNode`)** | `did:collective:node:eta-syntropic-coppice:laurentides-01` (`Ed25519` + enclave matérielle `X25519` dans `col-kmsd`) | Signe les coupes hivernales en dormance (`HeavyTimberAndCoppiceIntent`, `soilDormancyTempMaxMk <= 278150`), applique les polygones `MotherTreeSanctuaryAmendment`, atteste les courbes de séchage solaire (`<= 1 200 bp` / `<= 800 bp`) et consigne les **Rétrofits Stade II** (`ProofOfStewardshipRetrofitRecordV50`). |
| **2. Identité du nœud Domaine B (`EtaForestApothecaryAndMycologyNode`)** | `did:collective:node:eta-forest-apothecary:laurentides-01` (`Ed25519` + enclave NFC de laboratoire humide sur `VLAN 20`) | Gère les jauges de cueillette éthique 1-sur-4 (`wildForagingQuotaMaxBp <= 2500`), cosigne les libérations 2-sur-2 `PharmacopoeiaBatchAttestation` (`amatoxinConcentrationNg == 0`, `heavyMetalMaxPpb < 100`) et distribue les extraits et tanins vers `Gamma`, `Delta`, `Chi` et `Nu`. |
| **3. Identité des sondes racinaires, séchoirs solaires et médaillons inox** | `did:collective:hw:eta-phenology:<classe>-<cid-serie>` (sonde sol PT100 LoRa/RISC-V + hygromètre cœur de pile + médaillon estampé inox 316L) | Réveille les machines à états phénologiques silencieuses à `94 % DORMANT` lorsque la température racinaire plurijournalière descend $\le 278\,150\,\mathrm{mK}$ (`5,0 °C`) ou que l'humidité atteint la cible (`<= 1 200 bp` / `<= 800 bp`). |
| **4. Identité de sylvicultrice, arboriste, mycologue, herboriste et sage émérite (`N_s`)** | `did:peer:4z...` (DID pair-à-pair) + attestations `BBS+` **Pilier II (`collective:WorkCapabilityMatrix`)** (`Scénario Kappa`) | Ancre la voix $V_i(t) = 1 + R_i(t)$, déverrouille les scies à chaîne et treuils électriques `T2+` (`< 50 ms` `BBS+` LOTO conforme `CNESST / CSA Z460`) et fournit la cosignature 2-sur-2 (`TIER_1_APPRENTICE_FORESTER`, `TIER_2_COPPICE_AND_KILN_STEWARD`, `TIER_3_APOTHECARY_ASSAY_AND_SILVICULTURE_LEAD`, `T4_Emeritus_Sage`). |
| **5. Jeton de lignée de bille en inox et lot apothicaire analysé (`N_p`)** | `urn:collective:lot:eta-biomass:<souche-ou-lot-cid>` (lié à `MaterialStockLotV50`) | Relie une poutre *Kigumi* du `Scénario Xi` ou une billette de lutherie du `Scénario Lambda` (`storageVolumeCm3`, `transportMassMg`) à sa cépée mère et à son hiver d'abattage, ou associe une teinture à son certificat 2-sur-2. |
| **6. Jeton de sanctuaire Voie 4 sans identification (`R0_GUEST`)** | `urn:collective:ephemeral:eta-apothecary-pass:<nonce-aveugle>` (`AnonymousForagerAndApothecaryPassV50`) | Délivré avec **zéro pièce d'identité, zéro réputation ($R_i = 0$) et zéro frais (`0 BCC`)** à tout cueilleur voisin, gardien de semences rustiques ou visiteur autochtone — ouvrant l'accès à la banque de greffons, au dépistage gratuit 2-sur-2 d'amatoxines et métaux lourds, et aux remèdes forestiers essentiels. |

---

## 2. Niveaux de gérance sylvicole et apothicaire du Pilier II (`Scénario Kappa`)

1. **Niveau 0 — Cueilleur éthique, gardien de semences et participant Voie 4 (`TIER_0_FOREST_COMMONS`) :**
   * *Portée :* Accès inconditionnel aux quotas saisonniers 1-sur-4 ($\le 2\,500\,\mathrm{bp}$), aux échanges de semences et greffons rustiques, aux essais toxicologiques gratuits pour les récoltes familiales et aux boucles de curiosité botanique jeunesse (Stade III de `ChildSovereigntyGraduationMontageV50`).
2. **Niveau 1 — Apprenti de taillis encadré et rétrofitteur de séchoir solaire / scierie électrique (`TIER_1_APPRENTICE_FORESTER`) :**
   * *Portée :* Élagage et soin des guildes à 7 strates sous rayon d'encadrement $\le 2\,000\,\mathrm{mm}$, inoculation de billes de bouleau et d'érable en shiitake/hydne hérisson, et co-fabrication avec `Scénario Alpha` de **contrôleurs ouverts de séchoirs solaires à déshumidification et rétrofits électriques de scieries et treuils**.
   * *Intégration à froid depuis zéro ($R_i(0) = 0$) :* Chaque rétrofit vérifié émet un `ProofOfStewardshipRetrofitRecordV50` (`+250 bp` à `+500 bp`).
3. **Niveau 2 — Arboriste de taillis autonome, opérateur de séchoir et myciculteur (`TIER_2_COPPICE_AND_KILN_STEWARD`) :**
   * *Portée :* Certifié (`localBktMasteryBp >= 9500`, jury 3-sur-3 non-apparenté) pour l'abattage hivernal en dormance de sève, le débardage électrique à faible impact sur neige durcie et le séchage solaire contrôlé (`<= 1 200 bp` / `<= 800 bp`).
4. **Niveau 3 et Émérite — Chimiste botanique 2-sur-2, maître sylviculteur et sage émérite `Scénario Phi` (`TIER_3_APOTHECARY_ASSAY_AND_SILVICULTURE_LEAD`) :**
   * *Portée :* Exécute les essais `PharmacopoeiaBatchAttestation` (`amatoxinConcentrationNg == 0`, `heavyMetalMaxPpb < 100`), calibre le bilan annuel de surface terrière ($\ge +2\,000\,\mathrm{bp}$) et transmet la mémoire phénologique multidécennale du bassin du Saint-Laurent.

---

## 3. Machines à états phénologiques `94 % DORMANT` et montages inter-scénarios

1. **Équilibre phénologique `94 % DORMANT` et Protocole de refus (`ERR_MOTHER_TREE_SANCTUARY_VETO`) :**
   * Contrairement aux logiciels industriels sollicitant les travailleurs chaque matin, `94 %` des `340+` flux du Scénario Êta reposent en **Équilibre silencieux `DORMANT` (« L'asymptote $\TeX$ »)** tout au long des rotations de `5` à `25 ans` et des séchages de `6` à `18 mois`.
   * Chaque `HeavyTimberAndCoppiceIntent` doit satisfaire trois invariants mathématiques durs avant de fermer le contacteur d'une scie :
     $$\text{motherTreeSanctuaryOverlapCount} == 0 \quad \land \quad T_{\mathrm{soil}} \le 278\,150\,\mathrm{mK} \quad \land \quad \Delta G_{\mathrm{basal}} \ge +2\,000\,\mathrm{bp}$$
2. **Montage 1 — Montage lignée bois multidécennale de la souche au *Kigumi* et à la lutherie (`eta:CoppiceToKigumiAndTonewoodMontageV50`) :**
   * Relie six scénarios sur l'arc biologique à architectural :
     * **`Scénario Zêta` et `Scénario Mu` (Retour des nutriments et eaux grises) :** Apporte l'eau épurée des marais `72 h` (`>= 8 000 bp`) et les lots de biocharbon-struvite aux racines des sept strates.
     * **`Scénario Êta` (Domaine A taillis et séchoir solaire) :** Exécute la coupe hivernale en dormance ($\le 278\,150\,\mathrm{mK}$), pose les médaillons inox 316L et sèche les charpentes `EPS`/cèdre/mélèze à $\le 1\,200\,\mathrm{bp}$ (`12,0 %`) et les bois de lutherie à $\le 800\,\mathrm{bp}$ (`8,0 %`).
     * **`Scénario Bêta` (Transport électrique doux sur neige ou sentier) :** Achemine billes vertes et piles sèches (`storageVolumeCm3`, `transportMassMg`).
     * **`Scénario Alpha`, `Scénario Xi` et `Scénario Lambda` (Fabrication multimodale) :** Reçoit les lots `MaterialStockLotV50` (`DEVELOPED_INTERMEDIATE`) pour charpentes *Kigumi* `CSA O86` sans clou (`Xi`), meubles et manches d'outils (`Alpha`), ainsi que violoncelles et guitares en érable ondé et épinette (`Lambda`).
     * **`Scénario Phi` (Phénologie intergénérationnelle) :** Lie les calendriers de rotation de `25 ans` aux sages émérites `T4_Emeritus_Sage`.
3. **Montage 2 — Montage apothicairerie forestière, garde-manger mycologique et tanins/teintures (`eta:ForestApothecaryAndTanninMontageV50`) :**
   * Relie **`Scénario Êta` Domaine B** (cueillette éthique 1-sur-4 $\le 2\,500\,\mathrm{bp}$ + champignons sur billes + `PharmacopoeiaBatchAttestation` 2-sur-2 attestant `amatoxinConcentrationNg == 0` et `heavyMetalMaxPpb < 100`, suivis en `storageVolumeCm3` et `transportMassMg`) $\to$ **`Scénario Gamma` et `Scénario Delta`** (shiitake, hydne hérisson, noix de caryer, sirop d'érable et tisanes d'allaitement pour cocons postnataux `90 jours`) + **`Scénario Chi`** (teintures phytothérapeutiques conformes `PSN`) + **`Scénario Nu`** (tanins d'écorce de pruche/saule et mordants botaniques) + **`Scénario Iota` et `Scénario Kappa`** (antériorités ouvertes de cultivars et boucles jeunesse).

---

## 4. Le cycle de vie opérationnel en 6 étapes des intentions, ontologies et montages

```mermaid
flowchart TD
    S1["Étape 1 : Émergence vernaculaire en G_dialect^(k)<br/>(« Coupe hivernale taillis B4 < 5 C, séchage 12 % pour Kigumi Xi », « plafond cueillette 1-sur-4 »)"]
    S2["Étape 2 : Foncteur SI de bordure et liaison QUDT / SHACL<br/>(soilDormancyTempMaxMk <= 278150, kilnTargetMoistureMaxBp <= 1200, amatoxin == 0 ng)"]
    S3["Étape 3 : Frontière @vocab: null, cascade L4 à 3 paliers et canari Oasis 10 000 ticks<br/>(Palier 1 modulation séchoir, Palier 2 chablis de verglas, Palier 3 Veto Arbre-Mère)"]
    S4["Étape 4 : Ratification par la guilde sylvicole et apothicaire V_i(t) = 1 + R_i(t)<br/>(Planchers : sanctuaryOverlap == 0, cueillette <= 2 500 bp, double essai >= 2)"]
    S5["Étape 5 : Compilation descendante 94 %-DORMANT et équilibre dormant<br/>(Dérive ascendante : intrusion sanctuaire / montée de sève -> ERR_MOTHER_TREE_SANCTUARY_VETO)"]
    S6["Étape 6 : Lignée de souche stigmergique et alias @context non destructifs<br/>(Repousse pluridécennale, courbes de séchage et preuves 2-sur-2 -> thermodynamicProof)"]

    S1 --> S2 --> S3 --> S4 --> S5 --> S6
    S5 -- "Blocage dur Palier 3 (ERR_MOTHER_TREE_SANCTUARY_VETO)" --> S2
    S6 -- "Retour forestiers, herboristes et sages Phi" --> S1
```

---

## 5. `@context` JSON-LD hors ligne et formes W3C `SHACL` (`SCN-ETA-COPPICE`)

### 5.1 `@context` JSON-LD hors ligne adressé par contenu (`urn:cid:bafkreieta33contextv50`)
```json
{
  "@context": {
    "@vocab": null,
    "collective": "https://schema.collective.org/v5/",
    "eta": "https://schema.collective.org/v5/eta/",
    "alpha": "https://schema.collective.org/v5/alpha/",
    "qudt": "http://qudt.org/schema/qudt/",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "EtaSyntropicCoppiceAndKilnNode": "eta:EtaSyntropicCoppiceAndKilnNode",
    "EtaForestApothecaryAndMycologyNode": "eta:EtaForestApothecaryAndMycologyNode",
    "CoppiceToKigumiAndTonewoodMontageV50": "eta:CoppiceToKigumiAndTonewoodMontageV50",
    "ForestApothecaryAndTanninMontageV50": "eta:ForestApothecaryAndTanninMontageV50",
    "AnonymousForagerAndApothecaryPassV50": "eta:AnonymousForagerAndApothecaryPassV50",
    "ProofOfStewardshipRetrofitRecordV50": "alpha:ProofOfStewardshipRetrofitRecordV50",
    "MaterialStockLotV50": "alpha:MaterialStockLotV50",
    "NodeGenesisIntent": "collective:NodeGenesisIntent",
    "NodeEvolutionIntent": "collective:NodeEvolutionIntent",
    "NodeDecommissionIntent": "collective:NodeDecommissionIntent",
    "OntologyLifecycleIntent": "collective:OntologyLifecycleIntent",
    "HeavyTimberAndCoppiceIntent": "eta:HeavyTimberAndCoppiceIntent",
    "ForagingQuotaIntent": "eta:ForagingQuotaIntent",
    "PharmacopoeiaBatchAttestation": "eta:PharmacopoeiaBatchAttestation",
    "MotherTreeSanctuaryAmendment": "eta:MotherTreeSanctuaryAmendment",
    "soilDormancyTempMaxMk": { "@id": "eta:soilDormancyTempMaxMk", "@type": "xsd:long" },
    "motherTreeSanctuaryOverlapCount": { "@id": "eta:motherTreeSanctuaryOverlapCount", "@type": "xsd:long" },
    "basalAreaNetGrowthMinBp": { "@id": "eta:basalAreaNetGrowthMinBp", "@type": "xsd:long" },
    "wildForagingQuotaMaxBp": { "@id": "eta:wildForagingQuotaMaxBp", "@type": "xsd:long" },
    "kilnTargetMoistureMaxBp": { "@id": "eta:kilnTargetMoistureMaxBp", "@type": "xsd:long" },
    "amatoxinConcentrationNg": { "@id": "eta:amatoxinConcentrationNg", "@type": "xsd:long" },
    "heavyMetalMaxPpb": { "@id": "eta:heavyMetalMaxPpb", "@type": "xsd:long" },
    "dualAssaySignatoriesCount": { "@id": "eta:dualAssaySignatoriesCount", "@type": "xsd:long" },
    "avianNestingAcousticCeilingCb": { "@id": "eta:avianNestingAcousticCeilingCb", "@type": "xsd:long" },
    "storageVolumeCm3": { "@id": "alpha:storageVolumeCm3", "@type": "xsd:long" },
    "transportMassMg": { "@id": "alpha:transportMassMg", "@type": "xsd:long" }
  }
}
```

### 5.2 Formes de validation W3C `SHACL` (`eta_coppice_shapes.ttl`)
```turtle
@prefix sh: <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix eta: <https://schema.collective.org/v5/eta/> .
@prefix collective: <https://schema.collective.org/v5/> .

eta:HeavyTimberAndCoppiceIntentShape a sh:NodeShape ;
    sh:targetClass eta:HeavyTimberAndCoppiceIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path eta:motherTreeSanctuaryOverlapCount ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "ERR_MOTHER_TREE_SANCTUARY_VETO : les coupes et taillis DOIVENT avoir zero chevauchement (0) avec les polygones sanctuaires des Arbres-Meres."
    ] ;
    sh:property [
        sh:path eta:soilDormancyTempMaxMk ;
        sh:datatype xsd:long ;
        sh:maxInclusive 278150 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Le taillis rotatif exige la dormance hivernale de seve (temperature racinaire <= 278 150 mK / 5,0 C)."
    ] ;
    sh:property [
        sh:path eta:basalAreaNetGrowthMinBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 2000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "La croissance annuelle nette de surface terriere doit depasser la recolte de >= 2 000 bp (+20,0 %)."
    ] ;
    sh:property [
        sh:path eta:kilnTargetMoistureMaxBp ;
        sh:datatype xsd:long ;
        sh:maxInclusive 1200 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "L'humidite d'equilibre au sechoir solaire doit etre <= 1 200 bp (12,0 % charpente) ou <= 800 bp (8,0 % lutherie)."
    ] .

eta:ForagingAndApothecaryShape a sh:NodeShape ;
    sh:targetClass eta:PharmacopoeiaBatchAttestation ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path eta:wildForagingQuotaMaxBp ;
        sh:datatype xsd:long ;
        sh:maxInclusive 2500 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariant de cueillette ethique 1-sur-4 : wildForagingQuotaMaxBp DOIT etre <= 2 500 bp (25,0 % de l'abondance observee)."
    ] ;
    sh:property [
        sh:path eta:amatoxinConcentrationNg ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariant de surete mycologique : amatoxinConcentrationNg DOIT valoir 0 ng."
    ] ;
    sh:property [
        sh:path eta:heavyMetalMaxPpb ;
        sh:datatype xsd:long ;
        sh:maxInclusive 99 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariant de purete botanique : heavyMetalMaxPpb DOIT etre < 100 ppb."
    ] ;
    sh:property [
        sh:path eta:dualAssaySignatoriesCount ;
        sh:datatype xsd:long ;
        sh:minInclusive 2 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariant d'apothicairerie a double essai : requiert >= 2 cosignatures independantes d'herboristes/chimistes T3."
    ] .

eta:LivingWatershedAquiferAndWetlandShape a sh:NodeShape ;
    sh:targetClass eta:LivingWatershedAquiferAndWetlandIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path eta:greywaterWetlandRetentionS ;
        sh:datatype xsd:long ;
        sh:minInclusive 259200 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "La rétention en marais filtrant d'eaux grises DOIT être >= 259 200 s (72 heures)."
    ] ;
    sh:property [
        sh:path eta:instreamEcologicalFlowFloorBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 8000 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path eta:aquiferRechargeExceedsExtractionVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path eta:greywaterBiocompatibleZeroPfasSoapVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path eta:riparianSpringSanctuaryProtected ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path eta:waterShutoffOrPrivatizationBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] .

eta:StillwaterPlanetaryWatershedHealingShape a sh:NodeShape ;
    sh:targetClass eta:StillwaterPlanetaryWatershedHealingIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path eta:wellspringSelfRelianceBridgeVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path eta:slowSpreadSinkInfiltrationTargetBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 7500 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "La guérison de bassin Eau Calme DOIT ralentir, étaler et infiltrer >= 7 500 bp (75 %) du ruissellement pluvial."
    ] ;
    sh:property [
        sh:path eta:culvertedStreamDaylightingOrWetlandRestorationActive ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path eta:aquiferNetPositiveRechargeVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path eta:benthicAndAmphibianBiodiversityRecoveryTracked ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path eta:instreamEcologicalFlowFloorBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 8000 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path eta:riparianCanopyAndSoilSpongeCoolingDeltaMk ;
        sh:datatype xsd:long ;
        sh:minInclusive 3000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path eta:upstreamDownstreamBioregionalSolidarityBound ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path eta:waterShutoffOrPrivatizationBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] .
```


---

## 6. Approfondissement `v3.5` : Ontologies de Taillis Rotatif, Apothicairerie à Double Essai et Bassins *Eau Calme* (`CoppiceRotationalYieldAndKilnCureLedgerV50` & `StillwaterWatershedHealingAndSoilSpongeLedgerV50`)

Pour rendre vérifiables par machine en entiers SI 64 bits la récolte rotative en taillis, le séchage solaire du bois, la double validation apothicaire et la guérison hydrologique *Eau Calme*, la version `v3.5` enregistre dans *Le Grand Livre Thermodynamique* deux classes validées par la forme W3C `SHACL` fermée `eta:CoppiceStillwaterAndApothecaryShape` :

1. **`CoppiceRotationalYieldAndKilnCureLedgerV50` :** Lie chaque coupe en taillis et lot au séchoir solaire à zéro chevauchement des Sanctuaires d'Arbres-Mères (`motherTreeSanctuaryOverlapCount == 0`), à la dormance hivernale (`soilDormancyTempMaxMk <= 278150`), à la croissance nette de surface terrière (`basalAreaNetGrowthMinBp >= 2000`), à l'humidité d'équilibre (`kilnTargetMoistureMaxBp <= 1200` charpente / `<= 800` lutherie), au quota `1-sur-4` (`wildForagingQuotaMaxBp <= 2500`) et au double essai (`amatoxinConcentrationNg == 0`, `heavyMetalMaxPpb <= 99`, `dualAssaySignatoriesCount >= 2`).
2. **`StillwaterWatershedHealingAndSoilSpongeLedgerV50` :** Suit l'hydrologie *Eau Calme* d'infiltration lente (`slowSpreadSinkInfiltrationTargetBp >= 7500`), le débit écologique réservé (`instreamEcologicalFlowFloorBp >= 8000`), le rafraîchissement microclimatique (`riparianCanopyAndSoilSpongeCoolingDeltaMk >= 3000`), la recharge aquifère nette positive (`aquiferNetPositiveRechargeVerified == true`), la mise au jour des ruisseaux (`culvertedStreamDaylightingOrWetlandRestorationActive == true`), l'interdiction du braconnage (`wildPoachingAndExoticPetTradeBanned == true`) et l'interdiction de privatisation de l'eau (`waterShutoffOrPrivatizationBanned == true`).

### Forme W3C `SHACL` (`eta:CoppiceStillwaterAndApothecaryShape`)

```turtle
@prefix sh:  <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix col: <https://w3id.org/collective/v1/> .
@prefix eta: <https://w3id.org/collective/v1/eta#> .

eta:CoppiceStillwaterAndApothecaryShape a sh:NodeShape ;
    sh:targetClass eta:CoppiceRotationalYieldAndKilnCureLedgerV50 ,
                   eta:StillwaterWatershedHealingAndSoilSpongeLedgerV50 ;
    sh:property [
        sh:path col:motherTreeSanctuaryOverlapCount ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:soilDormancyTempMaxMk ;
        sh:datatype xsd:long ;
        sh:maxInclusive 278150 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:basalAreaNetGrowthMinBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 2000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:wildForagingQuotaMaxBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ;
        sh:maxInclusive 2500 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:amatoxinConcentrationNg ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:dualAssaySignatoriesCount ;
        sh:datatype xsd:integer ;
        sh:minInclusive 2 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:slowSpreadSinkInfiltrationTargetBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 7500 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:instreamEcologicalFlowFloorBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 8000 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:waterShutoffOrPrivatizationBanned ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:wildPoachingAndExoticPetTradeBanned ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:storageVolumeCm3 ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:transportMassMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] .
```

### Invariants Constitutionnels `SHACL-SPARQL` Sylvicoles et *Eau Calme* (`v3.5`)
1. **Sanctuaire d'Arbres-Mères Inviolable et Dormance de Sève (`ERR_MOTHER_TREE_SANCTUARY_VETO`) :** Toute coupe empiétant sur un Sanctuaire d'Arbres-Mères (`motherTreeSanctuaryOverlapCount > 0`), effectuée hors dormance (`> 278 150 mK`) ou abaissant la croissance nette sous `2 000 bp` est bloquée avant exécution.
2. **Quota `1-sur-4` et Double Essai Zéro Amatoxine (`ERR_FORAGING_CAP_OR_TOXIN_VETO`) :** Toute station sauvage dépassant `wildForagingQuotaMaxBp > 2500` passe automatiquement en `RESTING_FOR_WILDLIFE`, et aucun lot apothicaire n'est libéré sans `dualAssaySignatoriesCount >= 2` et `amatoxinConcentrationNg == 0`.
3. **Débit Écologique Réservé et Interdiction de Privatisation (`ERR_WATERSHED_FLOW_BREACH_VETO`) :** Les prélèvements en amont s'interrompent si le débit approche `instreamEcologicalFlowFloorBp < 8000`, tandis que `waterShutoffOrPrivatizationBanned == true` et `wildPoachingAndExoticPetTradeBanned == true` demeurent inaliénables.
