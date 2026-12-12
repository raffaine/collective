# Module 01 : Identités sémantiques, baux d'hyperviseur enveloppant et cycle ontologique en 6 étapes (`SCN-ZETA-LODGE`)

* **Scénario :** Scénario Zêta — Habitation démarchandisée en Fiducie d'utilité sociale (`FUS`) et Maisons de bains régénératrices (`SCN-ZETA-LODGE`)
* **Index parent :** [qc/detailed/README.md](./README.md) · [README principal (fr-CA)](../README.md)
* **Miroir anglais :** [../../detailed/01_identities_and_ontologies.md](../../detailed/01_identities_and_ontologies.md)

---

## 1. Identités cryptographiques et ancres de confiance sur les deux domaines couplés

Le Scénario Zêta impose la **Frontière architecturale de non-représentation (`R0_INTERIOR_DARK`, `r0InteriorSensorsPermitted == false`)** à l'intérieur des logements privés tout en gouvernant les enveloppes communes de triplex et d'îlots de ruelle verte (`EnvelopingBoundaryLeaseV50`) ainsi que la thermodynamique en boucle fermée de la maison de bains nordique.

| Classe d'identité | Identifiant / Format | Domaine lié et rôle cryptographique |
| :--- | :--- | :--- |
| **1. Identité du nœud Domaine A (`ZetaDecommodifiedShelterNode`)** | `did:collective:node:zeta-decommodified-shelter:tiohtiake-montreal-01` (`Ed25519` + enclave matérielle `X25519` dans `col-kmsd`) | Signe les actes perpétuels d'occupation résidentielle en **Fiducie d'utilité sociale (`FUS`, art. 1270 C.c.Q.)** ou coopérative (`internalRentBcc == 0`), gouverne les **Baux d'enveloppe** (`EnvelopingBoundaryLeaseV50`) des nœuds-enfants, maintient le tampon refuge $\ge 500\,\mathrm{bp}$ (`§ 1974.1 C.c.Q.`) et consigne les **Rétrofits Stade II** (`ProofOfStewardshipRetrofitRecordV50`). |
| **2. Identité du nœud Domaine B (`ZetaRegenerativeBathhouseNode`)** | `did:collective:node:zeta-regenerative-bathhouse:tiohtiake-montreal-01` (`Ed25519` + enclave API hydronique et sanitaire sur `VLAN 20`) | Atteste le rendement des serpentins `DWHR` en cuivre (`dwhrEfficiencyMinBp >= 5500`), le Temps de rétention hydraulique du marais filtrant hors gel (`wetlandHrtMinS >= 259200`), la dépression du caveau au biocharbon (`compostVaultMaxPressurePa <= -25`) et les transferts de lots biocharbon-struvite (`Scénario Mu`/`Êta`). |
| **3. Identité matérielle d'hyperviseur, `DWHR`, marais et distributeur `< 500 ms`** | `did:collective:hw:zeta-utility:<classe>-<cid-serie>` (MCU RISC-V ouvert + `ATECC608A` au mur mitoyen ou sous-sol technique sur `VLAN 20`) | Exécute la préemption de danger Voie rapide en Couche 2 (`priority: 999` contre gel/rupture de conduite ou incendie), libère les clés physiques en laiton pour les refuges `< 500 ms` et enregistre uniquement les capteurs de frontière extérieure (zéro capteur intérieur $R_0$). |
| **4. Identité de résident, hôte d'hospitalité et gardien hydronique (`N_s`)** | `did:peer:4z...` (DID pair-à-pair pseudonyme) + attestations `BBS+` du **Pilier II (`collective:WorkCapabilityMatrix`)** (`Scénario Kappa`) | Ancre le poids de vote de l'assemblée des résidents $V_i(t) = 1 + R_i(t)$ ($B = 1$ par résident empêchant toute dérive propriétaire lorsque $N_s > R_i(t) + 2$) et certifie la maintenance hydronique et des marais (`TIER_1_RETROFIT_APPRENTICE`, `TIER_2_HOSPITALITY_AND_BATHHOUSE_STEWARD`, `TIER_3_ENVELOPING_HYPERVISOR_AND_WETLAND_ENGINEER`). |
| **5. Clé de logement `FUS` et jeton d'hôte fédéré (`N_p`)** | Clé physique en laiton + porte-clé NFC hors ligne `ATECC608A` (`did:peer:4z...`) | Donne accès au logement privé $R_0$, au plancher inconditionnel hivernal de `43,2 MJ/jour` (`dailyUtilityBaselineMj: 43`) et à l'hébergement réciproque entre nœuds fédérés du bassin du Saint-Laurent ($R_2\text{–}R_4$). |
| **6. Jeton de refuge Voie 4 sans identification (`R0_GUEST`)** | `urn:collective:ephemeral:zeta-sanctuary-key:<nonce-aveugle>` (`AnonymousShelterAndBathhouseSanctuaryPassV50`) | Délivre en `< 500 ms` une clé physique en laiton ouvrant un logement refuge chauffé et garni (avec accueil inconditionnel des **compagnons animaux**) avec **zéro pièce d'identité, zéro réputation ($R_i = 0$) et zéro loyer (`internalRentBcc == 0`)**, donnant accès aux bains chauds, vêtements propres (`Scénario Nu`) et soupes chaudes (`Scénario Gamma`). |

---

## 2. Niveaux de gérance d'habitation, d'enveloppe et d'hydronique du Pilier II (`Scénario Kappa`)

1. **Niveau 0 — Résident d'immeuble, pair en visite et invité de refuge Voie 4 (`TIER_0_RESIDENT_AND_GUEST_COMMONS`) :**
   * *Portée :* Droit inconditionnel au logement hors marché en `FUS` / coopérative (`internalRentBcc == 0`), au plancher électrique et hydronique de `43,2 MJ/jour`, à la confidentialité `R0_INTERIOR_DARK` à `100 %` sans écran, aux plages d'hydrothérapie en maison de bains et au plancher civique $B = 1$ (`10 000 bp`) dans la gouvernance de l'immeuble.
2. **Niveau 1 — Apprenti rétrofit Stade II `DWHR`, ventilateur biocharbon et distributeur hors ligne (`TIER_1_RETROFIT_APPRENTICE`) :**
   * *Portée :* Collaboration avec `Scénario Alpha` et `Scénario Kappa` pour fabriquer des serpentins de cuivre `DWHR` (`OpenDWHR-55`), des ventilateurs CC sans balais sous pression négative (`OpenVault-Neg25Pa`) protégés du gel et des distributeurs de clés en laiton `ATECC608A` en `< 500 ms`.
   * *Intégration à froid depuis zéro ($R_i(0) = 0$) :* Chaque rétrofit vérifié émet un `ProofOfStewardshipRetrofitRecordV50` accordant $+\Delta R_i(t)$ (`+250 bp` à `+500 bp`).
3. **Niveau 2 — Hôte de maison de bains et gardien rotatif de ruelle verte (`TIER_2_HOSPITALITY_AND_BATHHOUSE_STEWARD`) :**
   * *Portée :* Validation de la tournée technique hebdomadaire de `15 minutes` (consolidant `290+` vérifications hydroniques, `DWHR`, marais `72 h` et caveau $\le -25\,\mathrm{Pa}$), réapprovisionnement sous garde aveugle de la réserve de refuges $\ge 500\,\mathrm{bp}$ et préparation du sauna de cèdre.
4. **Niveau 3 — Architecte d'hyperviseur d'enveloppe et commissaire marais / `FUS` (`TIER_3_ENVELOPING_HYPERVISOR_AND_WETLAND_ENGINEER`) :**
   * *Portée :* Calibre les enveloppes à deux vitesses (`EnvelopingBoundaryLeaseV50`), certifie la rétention hydraulique hivernale de `72 heures` (`RLRQ, c. Q-2, r. 22` / `NSF/ANSI 41`) et veille au maintien perpétuel des actes de **Fiducie d'utilité sociale (`art. 1270 C.c.Q.`)**.

---

## 3. Jurisprudence d'enveloppe à deux vitesses, `R0_INTERIOR_DARK` et montages inter-scénarios

1. **Hyperviseur primaire de nœud enveloppant (`EnvelopingBoundaryLeaseV50`) et Jurisprudence à deux vitesses :**
   * Le Scénario Zêta agit comme enveloppe physique aveugle au domaine pour tous les nœuds-enfants d'un triplex ou d'un îlot (`Scénario Gamma` boulangerie, `Scénario Delta` aile petite enfance protégée par le bouclier de sieste Priorité `950` $\le 4\,000\,\mathrm{cB}$, `Scénario Lambda` local de musique, `Scénario Alpha` atelier et logements $R_0$).
   * **Voie rapide (`priority: 999` préemption matérielle Couche 2) :** Une conduite éclatée par le gel, un capteur de dégât d'eau ou une alarme incendie préemptent immédiatement (`< 10 ms`) les baux acoustiques et électriques normaux pour actionner les pompes d'urgence ou fermer la vanne maîtresse.
   * **Voie lente (compilation de précédents par Diff sémantique) :** Lorsqu'un horaire d'atelier entre en conflit avec les heures de repos nocturne (`nightQuietCeilingCb: 4000`), `col-execd` publie un **Diff sémantique en Couche 6** ratifié par les $N_s$ résidents sous $V_i(t) = 1 + R_i(t)$.
2. **Montage 1 — Montage d'habitation adaptative au fil de la vie et d'hospitalité inter-établissements (`zeta:AdaptiveShelterAndHospitalityMontageV50`) :**
   * Orchestre sans marché immobilier les transitions résidentielles au fil d'une vie entière :
     * **`Scénario Zêta` (Domaine A) :** Alloue ou réajuste les logements en `FUS` à loyer zéro et met à jour les cloisons `EnvelopingBoundaryLeaseV50`.
     * **`Scénario Xi` et `Scénario Alpha` (Architecture modulaire *Kigumi* `CSA O86` et mobilier sur mesure) :** Déplace des cloisons intérieures démontables en bois d'épinette-pin-sapin ou cèdre blanc en un après-midi et fabrique les meubles adaptés, suivis via `storageVolumeCm3` et `transportMassMg`.
     * **`Scénario Omicron`, `Scénario Delta`, `Scénario Tau` et `Scénario Phi` (Déclencheurs de cycle de vie) :** Répond automatiquement lors d'un cocon postnatal de `90 jours` (`RQAP` / `Delta`), d'une union ou séparation de parenté choisie (`Omicron` / `§ 1974.1 C.c.Q.`), d'un premier studio d'émancipation jeunesse (`Tau`) ou d'un transfert d'aîné vers un logement de plain-pied sans marche (`Phi`).
     * **`Scénario Bêta`, `Scénario Gamma` et `Scénario Lambda` (Emménagement convivial et hospitalité culturelle) :** Dépêche les triporteurs à pneus cloutés (`Scénario Bêta`) pour transporter les meubles (`storageVolumeCm3`, `transportMassMg`), livre des gamelles chaudes de soupe aux pois (`Scénario Gamma`) et accueille des concerts acoustiques facultatifs (`SkillOfferingBarterIntent`).
3. **Montage 2 — Cascade thermodynamique des bains et boucle fermée des nutriments (`zeta:ThermodynamicBathhouseAndNutrientMontageV50`) :**
   * Enchaîne **`Scénario Zéro` / `Epsilon` / `Gamma` / `Thêta`** (chaleur résiduelle `55` à `65 °C`) $\to$ **`Scénario Zêta` Domaine B maison de bains et `DWHR` en cuivre ($\ge 5\,500\,\mathrm{bp}$)** (bassins nordiques à `313 150 mK` / `40,0 °C`, saunas en cèdre à `358 150 mK` / `85,0 °C` et buanderie à l'ozone pour le `Scénario Sigma`) $\to$ **`Scénario Nu`** (serviettes et peignoirs en chanvre/coton) $\to$ **Marais filtrant souterrain de `72 h` (`wetlandHrtMinS >= 259200`) et caveaux au biocharbon $\le -25\,\mathrm{Pa}$** $\to$ **`Scénario Bêta` / `Mu` / `Êta`** (transport des lots assainis `storageVolumeCm3`, `transportMassMg` vers la bioraffinerie et les vergers boréaux).
4. **Montage 3 — Montage ***Lanterne de Galerie*** (*Porchlight*) d'échange volontaire de logements, d'hospitalité anti-Airbnb et de bouclier de colocation de Stade 1 (`zeta:PorchlightDwellingSwapAndConvivialHospitalityMontageV50` — `LENS-ZETA-PORCHLIGHT`, `/l6/zeta/porchlight`) :**
   * Opérationnalise l'habitation quotidienne à travers le **`Scénario Zêta`** (gérance sans loyer en `FUS` / `FECHIMM`, interrupteur souverain de Lanterne de Galerie, verrou anti-propriétaire `landlordEvictionAndUnannouncedEntryBanned == true` et bouclier de bail partagé sans surprime de Stade 1 `subleaseProfitMarkupBcc == 0` aligné sur `art. 1870 C.c.Q.` et le `TAL`), le **`Scénario Xi`** (cloisons accordéon *Kigumi* Voie 2 de Habraken et studios verrouillables avec `track2InteriorInfillTelemetryEnabled == false`), le **`Scénario Omicron`** (transitions de parenté choisie, logements incluant les animaux compagnons `companionAnimalInclusiveDwellingSupported == true` et contournement `< 500 ms` `SafeHarborSeveranceIntent` / `art. 1974.1 C.c.Q.`), le **`Scénario Psi`** (appariement de Rythme de Galerie, `GentleAmbientNormNudgeIntent` anti-« Karen » avec `karenBusybodyEscalationSuppressed == true` et `noFaultGracefulMoveOutGuaranteed == true`), le **`Scénario Bêta`** (séjours réciproques ***Arpenteur*** et corvées de déménagement à vélo-cargo suivies par `storageVolumeCm3` et `transportMassMg`), et le **`Scénario Sigma`** (corvées domestiques rotatives avec `domesticCareTokenMinting == 0` et repos sans culpabilité des hôtes).

---

## 4. Le cycle de vie opérationnel en 6 étapes des intentions, ontologies et montages

```mermaid
flowchart TD
    S1["Étape 1 : Émergence vernaculaire en G_dialect^(k)<br/>(« Agrandir au rez-de-chaussée en Kigumi sans marche pour grand-maman », « bains à 40 C avec 55 % DWHR et marais 72 h »)"]
    S2["Étape 2 : Foncteur SI de bordure et liaison QUDT / SHACL<br/>(internalRentBcc: 0, dwhrEfficiencyMinBp >= 5500, wetlandHrtMinS >= 259200, caveau <= -25 Pa)"]
    S3["Étape 3 : Frontière @vocab: null, cascade L4 à 3 paliers et canari Oasis 10 000 ticks<br/>(Palier 1 modulation thermique grand froid, Palier 2 cloisons Kigumi / débordement îlot voisin)"]
    S4["Étape 4 : Ratification par l'assemblée des résidents V_i(t) = 1 + R_i(t)<br/>(Planchers : internalRentBcc == 0, r0InteriorSensors == false, refuge >= 500 bp)"]
    S5["Étape 5 : Compilation descendante à deux vitesses et équilibre dormant<br/>(Dérive ascendante : préemption L2 Voie rapide / excursion hors bail -> Diff sémantique L6)"]
    S6["Étape 6 : Lignée hydronique stigmergique et alias @context non destructifs<br/>(Preuves DWHR, pureté marais 72 h et harmonie acoustique mettent à jour thermodynamicProof)"]

    S1 --> S2 --> S3 --> S4 --> S5 --> S6
    S5 -- "Excursion de frontière Palier 3 / Diff sémantique Voie lente" --> S2
    S6 -- "Retour des résidents et gardiens hydroniques" --> S1
```

---

## 5. `@context` JSON-LD hors ligne et formes W3C `SHACL` (`SCN-ZETA-LODGE`)

### 5.1 `@context` JSON-LD hors ligne adressé par contenu (`urn:cid:bafkreizeta33contextv50`)
```json
{
  "@context": {
    "@vocab": null,
    "collective": "https://schema.collective.org/v5/",
    "zeta": "https://schema.collective.org/v5/zeta/",
    "alpha": "https://schema.collective.org/v5/alpha/",
    "qudt": "http://qudt.org/schema/qudt/",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "ZetaDecommodifiedShelterNode": "zeta:ZetaDecommodifiedShelterNode",
    "ZetaRegenerativeBathhouseNode": "zeta:ZetaRegenerativeBathhouseNode",
    "AdaptiveShelterAndHospitalityMontageV50": "zeta:AdaptiveShelterAndHospitalityMontageV50",
    "ThermodynamicBathhouseAndNutrientMontageV50": "zeta:ThermodynamicBathhouseAndNutrientMontageV50",
    "PorchlightDwellingSwapAndConvivialHospitalityMontageV50": "zeta:PorchlightDwellingSwapAndConvivialHospitalityMontageV50",
    "EnvelopingBoundaryLeaseV50": "collective:EnvelopingBoundaryLeaseV50",
    "AnonymousShelterAndBathhouseSanctuaryPassV50": "zeta:AnonymousShelterAndBathhouseSanctuaryPassV50",
    "ProofOfStewardshipRetrofitRecordV50": "alpha:ProofOfStewardshipRetrofitRecordV50",
    "NodeGenesisIntent": "collective:NodeGenesisIntent",
    "NodeEvolutionIntent": "collective:NodeEvolutionIntent",
    "NodeDecommissionIntent": "collective:NodeDecommissionIntent",
    "OntologyLifecycleIntent": "collective:OntologyLifecycleIntent",
    "HousingStewardshipIntent": "zeta:HousingStewardshipIntent",
    "LodgingIntent": "zeta:LodgingIntent",
    "BathhouseAndLaundrySlotIntent": "zeta:BathhouseAndLaundrySlotIntent",
    "SkillOfferingBarterIntent": "zeta:SkillOfferingBarterIntent",
    "PorchlightDwellingSwapAndHospitalityIntent": "zeta:PorchlightDwellingSwapAndHospitalityIntent",
    "internalRentBcc": { "@id": "zeta:internalRentBcc", "@type": "xsd:long" },
    "subleaseProfitMarkupBcc": { "@id": "zeta:subleaseProfitMarkupBcc", "@type": "xsd:long" },
    "dailyUtilityBaselineMj": { "@id": "zeta:dailyUtilityBaselineMj", "@type": "xsd:long" },
    "standingRefugeReserveMinBp": { "@id": "zeta:standingRefugeReserveMinBp", "@type": "xsd:long" },
    "dwhrEfficiencyMinBp": { "@id": "zeta:dwhrEfficiencyMinBp", "@type": "xsd:long" },
    "wetlandHrtMinS": { "@id": "zeta:wetlandHrtMinS", "@type": "xsd:long" },
    "compostVaultMaxPressurePa": { "@id": "zeta:compostVaultMaxPressurePa", "@type": "xsd:long" },
    "bathhousePoolTempMk": { "@id": "zeta:bathhousePoolTempMk", "@type": "xsd:long" },
    "nightQuietCeilingCb": { "@id": "zeta:nightQuietCeilingCb", "@type": "xsd:long" },
    "swapRingHouseholdCount": { "@id": "zeta:swapRingHouseholdCount", "@type": "xsd:long" },
    "voluntaryGuestStayTargetDays": { "@id": "zeta:voluntaryGuestStayTargetDays", "@type": "xsd:long" },
    "domesticCareTokenMinting": { "@id": "zeta:domesticCareTokenMinting", "@type": "xsd:long" },
    "safeHarborOverrideMaxMs": { "@id": "zeta:safeHarborOverrideMaxMs", "@type": "xsd:long" },
    "r0InteriorSensorsPermitted": { "@id": "zeta:r0InteriorSensorsPermitted", "@type": "xsd:boolean" },
    "track2InteriorInfillTelemetryEnabled": { "@id": "zeta:track2InteriorInfillTelemetryEnabled", "@type": "xsd:boolean" },
    "l7PassThroughCostAuditTransparent": { "@id": "zeta:l7PassThroughCostAuditTransparent", "@type": "xsd:boolean" },
    "commercialShortTermRentalFlipBanned": { "@id": "zeta:commercialShortTermRentalFlipBanned", "@type": "xsd:boolean" },
    "starRatingAndHostReviewEconomyBanned": { "@id": "zeta:starRatingAndHostReviewEconomyBanned", "@type": "xsd:boolean" },
    "forcedDownsizingOrEmptyNesterEvictionBanned": { "@id": "zeta:forcedDownsizingOrEmptyNesterEvictionBanned", "@type": "xsd:boolean" },
    "landlordEvictionAndUnannouncedEntryBanned": { "@id": "zeta:landlordEvictionAndUnannouncedEntryBanned", "@type": "xsd:boolean" },
    "noFaultGracefulMoveOutGuaranteed": { "@id": "zeta:noFaultGracefulMoveOutGuaranteed", "@type": "xsd:boolean" },
    "hostVoluntaryPorchlightToggleSovereign": { "@id": "zeta:hostVoluntaryPorchlightToggleSovereign", "@type": "xsd:boolean" },
    "companionAnimalInclusiveDwellingSupported": { "@id": "zeta:companionAnimalInclusiveDwellingSupported", "@type": "xsd:boolean" },
    "karenBusybodyEscalationSuppressed": { "@id": "zeta:karenBusybodyEscalationSuppressed", "@type": "xsd:boolean" },
    "storageVolumeCm3": { "@id": "alpha:storageVolumeCm3", "@type": "xsd:long" },
    "transportMassMg": { "@id": "alpha:transportMassMg", "@type": "xsd:long" }
  }
}
```

### 5.2 Formes de validation W3C `SHACL` (`zeta_lodging_shapes.ttl`)
```turtle
@prefix sh: <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix zeta: <https://schema.collective.org/v5/zeta/> .
@prefix collective: <https://schema.collective.org/v5/> .

zeta:HousingStewardshipIntentShape a sh:NodeShape ;
    sh:targetClass zeta:HousingStewardshipIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path zeta:internalRentBcc ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariant d'habitation demarchandisee : internalRentBcc DOIT valoir 0."
    ] ;
    sh:property [
        sh:path zeta:dailyUtilityBaselineMj ;
        sh:datatype xsd:long ;
        sh:minInclusive 43 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Chaque logement doit garantir >= 43 MJ/jour (12,0 kWh/jour) de confort electrique et hydronique."
    ] ;
    sh:property [
        sh:path zeta:r0InteriorSensorsPermitted ;
        sh:hasValue false ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariant R0_INTERIOR_DARK : tout capteur reseau, camera ou microphone dans les logements R0 prives est strictement interdit."
    ] .

zeta:BathhouseAndSanitationShape a sh:NodeShape ;
    sh:targetClass zeta:BathhouseAndLaundrySlotIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path zeta:dwhrEfficiencyMinBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 5500 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Le rendement du recuperateur de chaleur sur eaux grises en cuivre (DWHR) doit atteindre >= 5 500 bp (55,0 %)."
    ] ;
    sh:property [
        sh:path zeta:wetlandHrtMinS ;
        sh:datatype xsd:long ;
        sh:minInclusive 259200 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Le temps de retention hydraulique (HRT) du marais filtrant doit atteindre >= 259 200 secondes (72 heures)."
    ] ;
    sh:property [
        sh:path zeta:compostVaultMaxPressurePa ;
        sh:datatype xsd:long ;
        sh:maxInclusive -25 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "La pression du caveau de compostage au biocharbon doit rester <= -25 Pa (depression continue sans odeur)."
    ] .

zeta:PorchlightDwellingSwapAndHospitalityShape a sh:NodeShape ;
    sh:targetClass zeta:PorchlightDwellingSwapAndHospitalityIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path zeta:internalRentBcc ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariant anti-proprietaire Lanterne de Galerie : internalRentBcc DOIT valoir 0."
    ] ;
    sh:property [
        sh:path zeta:subleaseProfitMarkupBcc ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Bouclier de bail partage sans surprime Stade 1 (art. 1870 C.c.Q.) : subleaseProfitMarkupBcc DOIT valoir 0."
    ] ;
    sh:property [
        sh:path zeta:l7PassThroughCostAuditTransparent ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Les couts externes de bail ou d'hypotheque repercutables doivent demeurer 100 % transparents pour tous les colocataires."
    ] ;
    sh:property [
        sh:path zeta:commercialShortTermRentalFlipBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariant anti-Airbnb : la conversion commerciale de logements communautaires en location a court terme est strictement interdite."
    ] ;
    sh:property [
        sh:path zeta:starRatingAndHostReviewEconomyBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariant d'hospitalite conviviale : les notes a 5 etoiles et le chantage aux taches menageres sont strictement interdits."
    ] ;
    sh:property [
        sh:path zeta:forcedDownsizingOrEmptyNesterEvictionBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariant d'anneau d'echange volontaire : toute reduction forcee d'espace ou eviction de nid vide est strictement interdite."
    ] ;
    sh:property [
        sh:path zeta:landlordEvictionAndUnannouncedEntryBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariant anti-proprietaire : l'eviction unilaterale et l'entree sans preavis en R0 sont constitutionnellement interdites."
    ] ;
    sh:property [
        sh:path zeta:noFaultGracefulMoveOutGuaranteed ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariant de dignite en colocation : toute incompatibilite irreconciliable se regle par transfert volontaire de logement sans faute."
    ] ;
    sh:property [
        sh:path zeta:hostVoluntaryPorchlightToggleSovereign ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariant de souverainete d'accueil : tout menage peut eteindre sa Lanterne de Galerie en tout temps sans penalite."
    ] ;
    sh:property [
        sh:path zeta:companionAnimalInclusiveDwellingSupported ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Les profils de Rythme de Galerie doivent soutenir explicitement les logements incluant les animaux compagnons."
    ] ;
    sh:property [
        sh:path zeta:r0InteriorSensorsPermitted ;
        sh:hasValue false ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariant R0_INTERIOR_DARK : tout capteur interieur de logement demeure strictement interdit."
    ] ;
    sh:property [
        sh:path zeta:track2InteriorInfillTelemetryEnabled ;
        sh:hasValue false ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariant de vie privee Voie 2 Habraken : les configurations de cloisons Kigumi demontables restent 100 % locales et sans telemetrie."
    ] ;
    sh:property [
        sh:path zeta:domesticCareTokenMinting ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariant de corvee domestique : domesticCareTokenMinting DOIT valoir 0."
    ] ;
    sh:property [
        sh:path zeta:karenBusybodyEscalationSuppressed ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariant anti-Karen : les micro-frictions quotidiennes de vestibule ou de cuisine passent par les rappels sans blame du Scenario Psi."
    ] ;
    sh:property [
        sh:path zeta:safeHarborOverrideMaxMs ;
        sh:datatype xsd:long ;
        sh:maxInclusive 500 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariant de contournement Havre sur (art. 1974.1 C.c.Q.) : toute menace a la securite doit basculer vers la sortie Omicron en <= 500 ms."
    ] ;
    sh:property [
        sh:path zeta:swapRingHouseholdCount ;
        sh:datatype xsd:long ;
        sh:minInclusive 2 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Un anneau volontaire d'echange de logements requiert >= 2 menages mutuellement consentants."
    ] ;
    sh:property [
        sh:path zeta:voluntaryGuestStayTargetDays ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:maxInclusive 90 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "La duree cible d'un sejour reciproque doit se situer entre 1 et 90 jours (renouvelable par consentement mutuel de l'hote)."
    ] .
```


---

## 6. Approfondissement d'ingénierie `v3.5` : Verrous SHACL en monde fermé pour le logement, *Porchlight*, les bains publics et `R0_INTERIOR_DARK`

Afin de garantir mathématiquement dans Le Grand Livre Thermodynamique qu'aucun nœud résidentiel ne régresse vers le rentisme locatif, la surveillance IoT des chambres privées, l'éviction par réduction forcée de superficie ou le rejet insalubre d'eaux grises/compost, la version `v3.5` lie deux profils en monde fermé (`@vocab: null`) en entiers 64 bits (`DecommodifiedShelterAndPorchlightLedgerV50` et `RegenerativeBathhouseAndWetlandLedgerV50`) à une forme canonique W3C `SHACL` (`zeta:DecommodifiedShelterAndBathhouseShape`).

### 6.1 `DecommodifiedShelterAndPorchlightLedgerV50` et `RegenerativeBathhouseAndWetlandLedgerV50` (JSON-LD, Entiers SI 64 bits)

```json
{
  "@context": {
    "@vocab": null,
    "zeta": "https://w3id.org/collective/v1/zeta#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "shelterProfile": "zeta:shelterProfile",
    "bathhouseProfile": "zeta:bathhouseProfile",
    "nodeId": "zeta:nodeId",
    "internalRentBcc": { "@id": "zeta:internalRentBcc", "@type": "xsd:integer" },
    "subleaseProfitMarkupBcc": { "@id": "zeta:subleaseProfitMarkupBcc", "@type": "xsd:integer" },
    "r0InteriorSensorsPermitted": { "@id": "zeta:r0InteriorSensorsPermitted", "@type": "xsd:boolean" },
    "standingRefugeReserveMinBp": { "@id": "zeta:standingRefugeReserveMinBp", "@type": "xsd:integer" },
    "safeHarborKeyDispenseMaxMs": { "@id": "zeta:safeHarborKeyDispenseMaxMs", "@type": "xsd:integer" },
    "dailyUtilityBaselineMj": { "@id": "zeta:dailyUtilityBaselineMj", "@type": "xsd:integer" },
    "forcedDownsizingOrEmptyNesterEvictionBanned": { "@id": "zeta:forcedDownsizingOrEmptyNesterEvictionBanned", "@type": "xsd:boolean" },
    "starRatingAndHostReviewEconomyBanned": { "@id": "zeta:starRatingAndHostReviewEconomyBanned", "@type": "xsd:boolean" },
    "landlordEvictionAndUnannouncedEntryBanned": { "@id": "zeta:landlordEvictionAndUnannouncedEntryBanned", "@type": "xsd:boolean" },
    "soloAndAsexualSovereigntyProtected": { "@id": "zeta:soloAndAsexualSovereigntyProtected", "@type": "xsd:boolean" },
    "companionAnimalInclusiveDwellingSupported": { "@id": "zeta:companionAnimalInclusiveDwellingSupported", "@type": "xsd:boolean" },
    "dwhrEfficiencyMinBp": { "@id": "zeta:dwhrEfficiencyMinBp", "@type": "xsd:integer" },
    "bathhousePoolTempMk": { "@id": "zeta:bathhousePoolTempMk", "@type": "xsd:integer" },
    "cedarSaunaTempMk": { "@id": "zeta:cedarSaunaTempMk", "@type": "xsd:integer" },
    "wetlandHrtMinS": { "@id": "zeta:wetlandHrtMinS", "@type": "xsd:integer" },
    "compostVaultMaxPressurePa": { "@id": "zeta:compostVaultMaxPressurePa", "@type": "xsd:integer" },
    "domesticCareTokenMinting": { "@id": "zeta:domesticCareTokenMinting", "@type": "xsd:integer" },
    "wasteHeatRecoveryActive": { "@id": "zeta:wasteHeatRecoveryActive", "@type": "xsd:boolean" }
  },
  "@id": "urn:collective:zeta:node:cour-nord-01:v35-profile",
  "@type": [
    "zeta:DecommodifiedShelterAndPorchlightLedgerV50",
    "zeta:RegenerativeBathhouseAndWetlandLedgerV50"
  ],
  "nodeId": "did:key:z6MkrZetaCourtyardNorth01",
  "shelterProfile": {
    "internalRentBcc": 0,
    "subleaseProfitMarkupBcc": 0,
    "r0InteriorSensorsPermitted": false,
    "standingRefugeReserveMinBp": 550,
    "safeHarborKeyDispenseMaxMs": 420,
    "dailyUtilityBaselineMj": 44,
    "forcedDownsizingOrEmptyNesterEvictionBanned": true,
    "starRatingAndHostReviewEconomyBanned": true,
    "landlordEvictionAndUnannouncedEntryBanned": true,
    "soloAndAsexualSovereigntyProtected": true,
    "companionAnimalInclusiveDwellingSupported": true
  },
  "bathhouseProfile": {
    "dwhrEfficiencyMinBp": 6000,
    "bathhousePoolTempMk": 313150,
    "cedarSaunaTempMk": 358150,
    "wetlandHrtMinS": 311040,
    "compostVaultMaxPressurePa": -32,
    "domesticCareTokenMinting": 0,
    "wasteHeatRecoveryActive": true
  }
}
```

### 6.2 `zeta:DecommodifiedShelterAndBathhouseShape` (W3C `SHACL` Turtle)

```turtle
@prefix sh:   <http://www.w3.org/ns/shacl#> .
@prefix xsd:  <http://www.w3.org/2001/XMLSchema#> .
@prefix zeta: <https://w3id.org/collective/v1/zeta#> .

zeta:DecommodifiedShelterAndBathhouseShape
    a sh:NodeShape ;
    sh:targetClass zeta:DecommodifiedShelterAndPorchlightLedgerV50,
                   zeta:RegenerativeBathhouseAndWetlandLedgerV50 ;
    sh:closed false ;

    # Verrous anti-rentisme et R0_INTERIOR_DARK
    sh:property [
        sh:path zeta:internalRentBcc ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "SCHEMA_VIOLATION_LANDLORDISM_OR_R0_SURVEILLANCE: internalRentBcc doit valoir 0."
    ] ;
    sh:property [
        sh:path zeta:subleaseProfitMarkupBcc ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "SCHEMA_VIOLATION_LANDLORDISM_OR_R0_SURVEILLANCE: subleaseProfitMarkupBcc au Stade 1 doit valoir 0."
    ] ;
    sh:property [
        sh:path zeta:r0InteriorSensorsPermitted ;
        sh:datatype xsd:boolean ;
        sh:hasValue false ;
        sh:message "SCHEMA_VIOLATION_LANDLORDISM_OR_R0_SURVEILLANCE: R0_INTERIOR_DARK interdit tout capteur dans l'espace residentiel."
    ] ;
    sh:property [
        sh:path zeta:standingRefugeReserveMinBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 500 ;
        sh:message "SCHEMA_VIOLATION_LANDLORDISM_OR_R0_SURVEILLANCE: La reserve permanente de refuge doit etre >= 500 bp."
    ] ;
    sh:property [
        sh:path zeta:safeHarborKeyDispenseMaxMs ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 500 ;
        sh:message "SCHEMA_VIOLATION_LANDLORDISM_OR_R0_SURVEILLANCE: La remise de cle de sanctuaire doit etre <= 500 ms."
    ] ;
    sh:property [
        sh:path zeta:dailyUtilityBaselineMj ;
        sh:datatype xsd:integer ;
        sh:minInclusive 43 ;
        sh:message "SCHEMA_VIOLATION_LANDLORDISM_OR_R0_SURVEILLANCE: Le socle quotidien inconditionnel de services doit etre >= 43 MJ."
    ] ;
    sh:property [
        sh:path zeta:forcedDownsizingOrEmptyNesterEvictionBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_LANDLORDISM_OR_R0_SURVEILLANCE: La reduction forcee ou l'eviction des aines est constitutionnellement interdite."
    ] ;
    sh:property [
        sh:path zeta:starRatingAndHostReviewEconomyBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_LANDLORDISM_OR_R0_SURVEILLANCE: L'economie commerciale de notes etoilees est interdite."
    ] ;
    sh:property [
        sh:path zeta:landlordEvictionAndUnannouncedEntryBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_LANDLORDISM_OR_R0_SURVEILLANCE: L'eviction locative et l'entree sans preavis en R0 sont interdites."
    ] ;
    sh:property [
        sh:path zeta:soloAndAsexualSovereigntyProtected ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_LANDLORDISM_OR_R0_SURVEILLANCE: La souverainete residentielle solo et asexuelle doit etre protegee."
    ] ;
    sh:property [
        sh:path zeta:companionAnimalInclusiveDwellingSupported ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_LANDLORDISM_OR_R0_SURVEILLANCE: Le logement inclusif pour animaux de compagnie doit etre soutenu."
    ] ;

    # Verrous bains publics regeneratifs, DWHR et marais/chambre
    sh:property [
        sh:path zeta:dwhrEfficiencyMinBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 5500 ;
        sh:message "SCHEMA_VIOLATION_BATHHOUSE_THERMAL_OR_SANITATION: Le rendement DWHR en cuivre doit etre >= 5500 bp."
    ] ;
    sh:property [
        sh:path zeta:bathhousePoolTempMk ;
        sh:datatype xsd:integer ;
        sh:minInclusive 313150 ;
        sh:maxInclusive 313150 ;
        sh:message "SCHEMA_VIOLATION_BATHHOUSE_THERMAL_OR_SANITATION: Le bassin d'hydrotherapie doit rester verrouille a 313150 mK (40,0 C)."
    ] ;
    sh:property [
        sh:path zeta:cedarSaunaTempMk ;
        sh:datatype xsd:integer ;
        sh:minInclusive 358150 ;
        sh:maxInclusive 358150 ;
        sh:message "SCHEMA_VIOLATION_BATHHOUSE_THERMAL_OR_SANITATION: Le sauna de cedre doit rester verrouille a 358150 mK (85,0 C)."
    ] ;
    sh:property [
        sh:path zeta:wetlandHrtMinS ;
        sh:datatype xsd:integer ;
        sh:minInclusive 259200 ;
        sh:message "SCHEMA_VIOLATION_BATHHOUSE_THERMAL_OR_SANITATION: Le HRT du marais filtrant doit etre >= 259200 s (72 h)."
    ] ;
    sh:property [
        sh:path zeta:compostVaultMaxPressurePa ;
        sh:datatype xsd:integer ;
        sh:maxInclusive -25 ;
        sh:message "SCHEMA_VIOLATION_BATHHOUSE_THERMAL_OR_SANITATION: La chambre de biochar/struvite doit maintenir <= -25 Pa."
    ] ;
    sh:property [
        sh:path zeta:domesticCareTokenMinting ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "SCHEMA_VIOLATION_BATHHOUSE_THERMAL_OR_SANITATION: Les soins domestiques et l'hospitalite des bains doivent emettre 0 jeton."
    ] ;
    sh:property [
        sh:path zeta:wasteHeatRecoveryActive ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_BATHHOUSE_THERMAL_OR_SANITATION: La boucle de recuperation de chaleur fatale doit demeurer active."
    ] .
```


---

### 6.3 `v3.6` `R0R1AccessAndPathogenSanitationLedgerV50` et `zeta:R0R1AccessAndPathogenSanitationShape`

Pour verrouiller au Grand Livre Thermodynamique la séparation entre le levier en laiton (coupe-circuit numérique `R0`) et la serrure Couche 2, imposer `FAIL_OPEN` vs `FAIL_LOCKED_WITH_ALT_EGRESS`, proscrire les moniteurs de corridor dans les `R1` fragmentés et dissocier l'hygiène biologique de la police du rangement, la `v3.6` ajoute ce profil JSON-LD en monde fermé et sa forme W3C `SHACL` :

```json
{
  "@context": {
    "@vocab": null,
    "zeta": "https://w3id.org/collective/v1/zeta#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "nodeId": "zeta:nodeId",
    "r0BrassLatchIsDigitalInfraCutOffOnly": { "@id": "zeta:r0BrassLatchIsDigitalInfraCutOffOnly", "@type": "xsd:boolean" },
    "r0DoorLockLayer2CoupledReference": { "@id": "zeta:r0DoorLockLayer2CoupledReference", "@type": "xsd:boolean" },
    "r0AutoLockSuppressedOnThresholdViolation": { "@id": "zeta:r0AutoLockSuppressedOnThresholdViolation", "@type": "xsd:boolean" },
    "r0DualOccupantAntiCaptivityCheckInMode": "zeta:r0DualOccupantAntiCaptivityCheckInMode",
    "r0DualOccupantEphemeralTtlS": { "@id": "zeta:r0DualOccupantEphemeralTtlS", "@type": "xsd:integer" },
    "r0PowerFailurePolicy": "zeta:r0PowerFailurePolicy",
    "r0IndependentMechanicalAltEgressVerified": { "@id": "zeta:r0IndependentMechanicalAltEgressVerified", "@type": "xsd:boolean" },
    "r1VacancyLockPolicy": "zeta:r1VacancyLockPolicy",
    "r1CasualGuestBetaWifiAndZeroDriveEnabled": { "@id": "zeta:r1CasualGuestBetaWifiAndZeroDriveEnabled", "@type": "xsd:boolean" },
    "r1GuestDepartureDataMigrationAndWipeMs": { "@id": "zeta:r1GuestDepartureDataMigrationAndWipeMs", "@type": "xsd:integer" },
    "r1FragmentedOstensiveDoorMonitorsBanned": { "@id": "zeta:r1FragmentedOstensiveDoorMonitorsBanned", "@type": "xsd:boolean" },
    "r1OccupiedUnitEnablesPeerR1GuestAccess": { "@id": "zeta:r1OccupiedUnitEnablesPeerR1GuestAccess", "@type": "xsd:boolean" },
    "humanMessinessAllowed": { "@id": "zeta:humanMessinessAllowed", "@type": "xsd:boolean" },
    "tidinessPolicingBanned": { "@id": "zeta:tidinessPolicingBanned", "@type": "xsd:boolean" },
    "sanitationScopePathogensAndToxinsOnly": { "@id": "zeta:sanitationScopePathogensAndToxinsOnly", "@type": "xsd:boolean" }
  },
  "@id": "urn:collective:zeta:node:courtyard-north-01:v36-r0-r1-access",
  "@type": "zeta:R0R1AccessAndPathogenSanitationLedgerV50",
  "nodeId": "did:key:z6MkrZetaCourtyardNorth01",
  "r0BrassLatchIsDigitalInfraCutOffOnly": true,
  "r0DoorLockLayer2CoupledReference": true,
  "r0AutoLockSuppressedOnThresholdViolation": true,
  "r0DualOccupantAntiCaptivityCheckInMode": "OPTIONAL_HIGHLY_RECOMMENDED",
  "r0DualOccupantEphemeralTtlS": 43200,
  "r0PowerFailurePolicy": "FAIL_OPEN",
  "r0IndependentMechanicalAltEgressVerified": true,
  "r1VacancyLockPolicy": "LOCKED_ON_NON_OCCUPANCY",
  "r1CasualGuestBetaWifiAndZeroDriveEnabled": true,
  "r1GuestDepartureDataMigrationAndWipeMs": 50,
  "r1FragmentedOstensiveDoorMonitorsBanned": true,
  "r1OccupiedUnitEnablesPeerR1GuestAccess": true,
  "humanMessinessAllowed": true,
  "tidinessPolicingBanned": true,
  "sanitationScopePathogensAndToxinsOnly": true
}
```

```turtle
@prefix sh:   <http://www.w3.org/ns/shacl#> .
@prefix xsd:  <http://www.w3.org/2001/XMLSchema#> .
@prefix zeta: <https://w3id.org/collective/v1/zeta#> .

zeta:R0R1AccessAndPathogenSanitationShape
    a sh:NodeShape ;
    sh:targetClass zeta:R0R1AccessAndPathogenSanitationLedgerV50 ;
    sh:closed false ;

    sh:property [
        sh:path zeta:r0BrassLatchIsDigitalInfraCutOffOnly ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_R0_BRASS_LATCH_MISBOUND: Le levier en laiton contrôle le coupe-circuit numérique, jamais la serrure de porte."
    ] ;
    sh:property [
        sh:path zeta:r0AutoLockSuppressedOnThresholdViolation ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_R0_THRESHOLD_VIOLATION_LOCK_TRAP: La serrure Couche 2 doit inhiber le verrouillage automatique en cas d'intrusion ou talonnage au seuil."
    ] ;
    sh:property [
        sh:path zeta:r0PowerFailurePolicy ;
        sh:datatype xsd:string ;
        sh:in ( "FAIL_OPEN" "FAIL_LOCKED_WITH_ALT_EGRESS" ) ;
        sh:message "ERR_R0_POWER_FAILURE_POLICY_INVALID: R0 standard impose FAIL_OPEN ; FAIL_LOCKED_WITH_ALT_EGRESS exige une issue mécanique alternative vérifiée."
    ] ;
    sh:property [
        sh:path zeta:r1VacancyLockPolicy ;
        sh:datatype xsd:string ;
        sh:in ( "LOCKED_ON_NON_OCCUPANCY" "OPEN_COMMONS" ) ;
        sh:message "ERR_R1_VACANCY_POLICY_INVALID: La politique de verrouillage R1 doit être ratifiée (défaut recommandé : LOCKED_ON_NON_OCCUPANCY)."
    ] ;
    sh:property [
        sh:path zeta:r1FragmentedOstensiveDoorMonitorsBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_R1_OSTENSIVE_MONITOR_BANNED: Les moniteurs de porte ostentatoires dans les corridors R1 fragmentés sont interdits."
    ] ;
    sh:property [
        sh:path zeta:r1OccupiedUnitEnablesPeerR1GuestAccess ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_R1_TRANSITIVE_ENABLER_REQUIRED: Toute unité R1 occupée doit pouvoir activer l'accès invité aux autres unités R1 reliées."
    ] ;
    sh:property [
        sh:path zeta:humanMessinessAllowed ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_SANITATION_TIDINESS_POLICING_BANNED: Le désordre humain ordinaire (lit défait, étagères personnelles) est permis."
    ] ;
    sh:property [
        sh:path zeta:tidinessPolicingBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_SANITATION_TIDINESS_POLICING_BANNED: La police du rangement est constitutionnellement interdite."
    ] ;
    sh:property [
        sh:path zeta:sanitationScopePathogensAndToxinsOnly ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_SANITATION_SCOPE_EXCEEDED: Le périmètre sanitaire se limite à la literie propre, aux pathogènes et aux éléments toxiques."
    ] .
```
