# Module 01 : Identités sémantiques, ontologie d'empaquetage cargo et cycle ontologique en 6 étapes (`SCN-BETA-TRANSIT`)

* **Scénario :** Scénario Bêta — Logistique des cinq artères, chaîne thermique et veto autonome `No-Transit` (`SCN-BETA-TRANSIT`)
* **Index :** [detailed/README.md](./README.md) · [README principal (`fr-ca`)](../README.md)
* **Spécification anglaise (`en-us`) :** [../../detailed/01_identities_and_ontologies.md](../../detailed/01_identities_and_ontologies.md)
* **Édition Brésil & Lusophonie (`pt-br`) :** [../../bra/detailed/01_identities_and_ontologies.md](../../bra/detailed/01_identities_and_ontologies.md)

---

## 1. Identités cryptographiques et ancres de confiance dans les trois domaines

Le Scénario Bêta sépare les identités d'infrastructure des dépôts, interconnexions et pôles passagers, les qualifications des opérateurs et les jetons anonymes d'usagers (`Loi 25`) afin de rendre la sécurité, l'accessibilité universelle, la chaîne thermique et la stabilité du micro-réseau vérifiables sans surveillance.

| Classe d'identité | Format / Identifiant | Domaine lié et finalité cryptographique |
| :--- | :--- | :--- |
| **1. Domaine A (`BetaTransitDepotNode`)** | `did:collective:node:beta-transit-depot:<bassin>-<depot>` (`Ed25519` + `X25519` dans `col-kmsd`) | Signe les manifestes `CVRP` consolidés (`etaRouteBp >= 6000`), les bordereaux du quai `VLAN 40`, les préimages `HTLC` en 2 phases et les **certificats de rétrofit Open-BMS / VESC Stade II** (`ProofOfStewardshipRetrofitRecordV50`). |
| **2. Domaine B (`BetaArteryIntertieNode`)** | `did:collective:node:beta-artery-intertie:<bassin>-<bus>` (`Ed25519` + automate DIN `VLAN 20`) | Signe les échanges `48V`/`380V` enterrés (`>= 1,5 m`), les cascades d'eau et *ruelles bleues-vertes* (`72 h`), les attestations matérielles `>= 8 000 bp` en rivière, les tables `LoRa 915 MHz` (`ISDE`) / `DTN` et les baux QoS `CAKE` du maillage Wi-Fi 6E/7 & `60 GHz` (`SharedBackhaulAndSqmQosLeaseV50`). |
| **3. Domaine C (`BetaPassengerMobilityNode`)** | `did:collective:node:beta-passenger-mobility:<bassin>-<pole>` (`Ed25519` + clé de totem tactile Braille/e-ink) | Signe les horaires des navettes agenouillables et traversiers solaires, les autorisations anonymes de cohorte, la diode `VLAN 40` `GTFS-RT` (`STM` / `REM` / `exo`) et les baux sans GPS de la flotte active (`SharedMobilityCustodyLeaseV50`). |
| **4. Navette accessible, traversier, triporteur à pneus cloutés et bac Euro** | `did:collective:hw:beta-fleet:<vehicule-ou-bac>` (MCU `VESC`/`BMS` ouvert + capteur `ATECC608A`) | Atteste la hauteur d'embarquement (`<= 15 000 um`), la pente de rampe (`<= 833 bp`), le silence en cabine (`<= 5 500 cB`), l'absence de GPS, la tenue thermique hivernale (`[275 150, 277 150] mK` hors gel ou `>= 333 150 mK` chaud), la masse (`+- 5 000 mg`), les harmoniques (`ug_rms`) et le cache `DTN` `4 To`. |
| **5. Chauffeur, pilote, coursier, mécanicien et opérateur réseau ($N_s$)** | `did:peer:4z...` + justificatifs `BBS+` du **Pilier II (`Scénario Kappa`)** | Prouve la compétence (`TIER_1_APPRENTICE_COURIER`, `TIER_2_SHUTTLE_DRIVER_AND_48V_STEWARD`, `TIER_3_HVDC_AND_BARGE_MASTER`) pour conduire navettes/triporteurs, réaliser des rétrofits BMS/VESC ou manœuvrer du `380V HVDC` ; ancre $V_i(t) = 1 + R_i(t)$. |
| **6. Usager et ménage pair anonyme ($N_p$)** | Jeton de cohorte `BBS+` non corrélable (`AnonymousTransitAppetiteLeaseV50`) | Signale la demande d'embarquement entre grappes d'arrêts, emprunte des *bakfiets*/vélos/fauteuils sans GPS, partage l'énergie/eau et exerce le **veto spatial `No-Transit`**. |
| **7. Laissez-passer de sanctuaire Chemin 4 (`R0_GUEST`)** | `urn:collective:ephemeral:beta-transit-sanctuary:<nonce-aveugle-24h>` (`AnonymousTransitSanctuaryPassV50`) | Délivré sans pièce d'identité, sans réputation ($R_i = 0$) et à tarif nul (`0 BCC` / `0 CAD`) à tout résident, aîné, personne handicapée, survivant en sortie sécuritaire `< 500 ms` (art. 1974.1 C.c.Q.) ou sinistré climatique (`Grand Verglas`). |

---

## 2. Qualifications du Pilier II et intégration par rétrofits Open-BMS / VESC (`Scénario Kappa`)

1. **Niveau 0 — Voie verte, navette et boîte NFC (`TIER_0_OPEN_COMMONS`) :** Libre pour tous ($N_p$ et `R0_GUEST`).
2. **Niveau 1 — Double clé apprenti et banc BMS / VESC Stade II (`TIER_1_APPRENTICE_TETHER`) :** Copilote de tournée `DTN` et conversion de vélos-cargos verrouillés CAN ou onduleurs vers des **BMS RISC-V ouverts (verrouillage `LiFePO4` `<= 0,0 °C` + cellules Sodium-ion `-20 °C`)**, contrôleurs `VESC` et accéléromètres MEMS de moyeu (`ProofOfStewardshipRetrofitRecordV50` octroyant `+250 bp` à `+500 bp` depuis `R_i(0) = 0`).
3. **Niveau 2 — Coursier autonome et gardien `48V` / eau (`TIER_2_SOLO_COURIER_STEWARD`) :** Conduite de triporteurs articulés (`<= 180 000 000 mg`), remises `HTLC` et équilibrage `48V CC` / marais filtrants.
4. **Niveau 3 — Pilote de navette/traversier, monteur `380V HVDC` et commissaire hydrologique (`TIER_3_MASTER_ARTERY_STEWARD`) :** Protection `CSA C22` / `IEEE 1547` et vérification matérielle du seuil de rivière `>= 8 000 bp`.

---

## 3. Ontologie d'empaquetage cargo (`CargoManifestLotV50`), mobilité Domaine C et maillage Artère 5

1. **Continuité volumétrique et massique (`Alpha` + `Gamma` + `Mu`) :**
   * Classes : `ALPHA_RAW_FEEDSTOCK`, `ALPHA_DEVELOPED_INTERMEDIATE` (pièces de bois pré-coupées), `ALPHA_FINISHED_COMPOSITE_ARTIFACT`, `GAMMA_PERISHABLE_COLD_CHAIN` (`[275 150, 277 150] mK` protégé contre le gel hivernal `-25 °C`), `GAMMA_HOT_TIFFIN_HOLD` (`>= 333 150 mK`), `MU_CIRCULAR_BACKHAUL`.
   * Contenants normalisés : `BACKPACK_COURIER_5KG` (`<= 25 000 cm³` / `5 000 000 mg`), `CARGO_BIKE_EURO_TOTE_45KG` (`600 x 400 x 320 mm` = `76 800 cm³` / `45 000 000 mg`), `ARTICULATED_TRIKE_TRAILER_180KG` (`<= 600 000 cm³` / `180 000 000 mg`).
2. **Mobilité des personnes Domaine C (`PassengerMobilityIntent`, `SharedMobilityCustodyLeaseV50`, `VehicleCustodyLeaseIntent`) :**
   * **Accessibilité universelle :** `stepFreeBoardingHeightUm <= 15000`, `wheelchairRampSlopeBp <= 833` (`1:12`), `sensoryCalmCabinAcousticCb <= 5500`, `fareBccCharged == 0`, et **priorité dès 1 passager** (`accessibilityPriorityOverride == true`).
   * **Absence matérielle de GPS :** `gpsTrackingHardwareInstalled == false` sur vélos/fauteuils empruntés, et `roamPrivacyMode == "ROAM_FREE_ZERO_GPS_TELEMETRY_R0"` + `faradayGnssSwitchState == "PHYSICALLY_OPEN_CIRCUIT"` pour l'évasion libre (`ConvivialExcursionMontageV50`).
3. **Artère 5 — Maillage Wi-Fi 6E/7 & `60 GHz` et pont FSI coopératif (`NeighborhoodWifiMeshAndCooperativeIspIntent`) :**
   * Réduction de facture `>= 8 000 bp` (`80 %` sur `60–100 CAD/mois`), QoS `CAKE` (`sqmCakeMaxBufferbloatLatencyDeltaMs <= 5`), cache local `CID`, données en mouvement pour `Scénario Zero`, air-gap `VLAN 30`/`VLAN 40` (`vlanCrossLeakagePacketsCount == 0`), camouflage `WireGuard` + `DoH` (`ispDeepPacketInspectionBlinded == true`), et progression de stade conforme au cadre canadien **`ISDE Canada` / `CRTC` / `QIX`**.

---

## 4. Cycle ontologique en 6 étapes (`SCN-BETA-TRANSIT`)

```mermaid
flowchart TD
    S1["Étape 1 : Émergence vernaculaire dans G_dialect^(k)<br/>('navette pour le REM à 08 h 15', '55 lb en caisse Euro', '38,0 F')"]
    S2["Étape 2 : Foncteur SI à la bordure et liaison QUDT / SHACL<br/>(rampSlopeBp <= 833, storageVolumeCm3, transportMassMg, mK, mW, instreamFlowBp >= 8000)"]
    S3["Étape 3 : Frontière @vocab: null, Cascade L4 & Canari hivernal Oasis 10 000 ticks (-25 C)<br/>(Niveau 1 répartition Euro-totes, Niveau 2 relais traversier/chenillettes)"]
    S4["Étape 4 : Ratification guilde V_i(t) = 1 + R_i(t) & Veto spatial No-Transit<br/>(Context_CID hors-ligne épinglé aux 3 Bibliothèques souveraines)"]
    S5["Étape 5 : Compilation horaires / CVRP / automates BMS & Équilibre dormant<br/>(Dérive ascendante : Arrêt dur Niveau 3 -> Diff sémantique C6)"]
    S6["Étape 6 : Sélection thermodynamique stigmérgique & Aliasing @context<br/>(Fiabilité thermique hivernale + MTBF actualisent collective:thermodynamicProof)"]

    S1 --> S2 --> S3 --> S4 --> S5 --> S6
    S5 -- "Arrêt dur Niveau 3 (Tempête de verglas / Crue)" --> S2
    S6 -- "Télémétrie terrain et usure des moyeux" --> S1
```

---

## 5. Paquet JSON-LD `@context` hors-ligne et formes W3C `SHACL` (`SCN-BETA-TRANSIT`)

### 5.1 Paquet `@context` hors-ligne (`urn:cid:bafkreibeta33contextv50`)

```json
{
  "@context": {
    "@vocab": null,
    "collective": "https://schema.collective.org/v5/",
    "beta": "https://schema.collective.org/v5/beta/",
    "alpha": "https://schema.collective.org/v5/alpha/",
    "qudt": "http://qudt.org/schema/qudt/",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "BetaTransitDepotNode": "beta:BetaTransitDepotNode",
    "BetaArteryIntertieNode": "beta:BetaArteryIntertieNode",
    "BetaPassengerMobilityNode": "beta:BetaPassengerMobilityNode",
    "CargoManifestLotV50": "beta:CargoManifestLotV50",
    "AccessibleShuttleEnvelopeV50": "beta:AccessibleShuttleEnvelopeV50",
    "SharedMobilityCustodyLeaseV50": "beta:SharedMobilityCustodyLeaseV50",
    "NoTransitPolygonV50": "beta:NoTransitPolygonV50",
    "AnonymousTransitSanctuaryPassV50": "beta:AnonymousTransitSanctuaryPassV50",
    "ProofOfStewardshipRetrofitRecordV50": "alpha:ProofOfStewardshipRetrofitRecordV50",
    "NodeGenesisIntent": "collective:NodeGenesisIntent",
    "NodeEvolutionIntent": "collective:NodeEvolutionIntent",
    "NodeDecommissionIntent": "collective:NodeDecommissionIntent",
    "OntologyLifecycleIntent": "collective:OntologyLifecycleIntent",
    "PassengerMobilityIntent": "beta:PassengerMobilityIntent",
    "SharedMobilityCustodyIntent": "beta:SharedMobilityCustodyIntent",
    "VehicleCustodyLeaseIntent": "beta:VehicleCustodyLeaseIntent",
    "AutonomousRoamLeaseV50": "beta:AutonomousRoamLeaseV50",
    "ConvivialExcursionMontageV50": "beta:ConvivialExcursionMontageV50",
    "FreightCourierIntent": "beta:FreightCourierIntent",
    "ExergyIntertieIntent": "beta:ExergyIntertieIntent",
    "HydroTransferIntent": "beta:HydroTransferIntent",
    "NeighborhoodWifiMeshAndCooperativeIspIntent": "beta:NeighborhoodWifiMeshAndCooperativeIspIntent",
    "SharedBackhaulAndSqmQosLeaseV50": "beta:SharedBackhaulAndSqmQosLeaseV50",
    "WandererLandscapeExplorationIntent": "beta:WandererLandscapeExplorationIntent",
    "WandererLandscapeWaypointV50": "beta:WandererLandscapeWaypointV50",
    "WandererLandscapeExplorationMontageV50": "beta:WandererLandscapeExplorationMontageV50",
    "NoTransitPolygonAmendment": "beta:NoTransitPolygonAmendment",
    "wandererPartyMode": { "@id": "beta:wandererPartyMode", "@type": "xsd:string" },
    "landscapeDomainMode": { "@id": "beta:landscapeDomainMode", "@type": "xsd:string" },
    "gpsBreadcrumbTrackingBanned": { "@id": "beta:gpsBreadcrumbTrackingBanned", "@type": "xsd:boolean" },
    "zeroLocationHistoryCloudTelemetryVerified": { "@id": "beta:zeroLocationHistoryCloudTelemetryVerified", "@type": "xsd:boolean" },
    "smartphonePermanentStorageForbidden": { "@id": "beta:smartphonePermanentStorageForbidden", "@type": "xsd:boolean" },
    "overtourismViralHotspotRankingBanned": { "@id": "beta:overtourismViralHotspotRankingBanned", "@type": "xsd:boolean" },
    "motherTreeAndWildlifeSanctuaryRespected": { "@id": "beta:motherTreeAndWildlifeSanctuaryRespected", "@type": "xsd:boolean" },
    "noTransitQuietZonesRespected": { "@id": "beta:noTransitQuietZonesRespected", "@type": "xsd:boolean" },
    "offlineVectorAndRagPaperMapReady": { "@id": "beta:offlineVectorAndRagPaperMapReady", "@type": "xsd:boolean" },
    "stepFreeAccessibleRouteMetadataIncluded": { "@id": "beta:stepFreeAccessibleRouteMetadataIncluded", "@type": "xsd:boolean" },
    "maxTrailSlopeBp": { "@id": "beta:maxTrailSlopeBp", "@type": "xsd:long" },
    "ambientAcousticMaxCb": { "@id": "beta:ambientAcousticMaxCb", "@type": "xsd:long" },
    "kAnonymityEcologicalLoadThreshold": { "@id": "beta:kAnonymityEcologicalLoadThreshold", "@type": "xsd:long" },
    "cooperativeIspRegulatoryStage": { "@id": "beta:cooperativeIspRegulatoryStage", "@type": "xsd:string" },
    "pooledUpstreamWanLinksCount": { "@id": "beta:pooledUpstreamWanLinksCount", "@type": "xsd:long" },
    "aggregateSymmetricBandwidthMbps": { "@id": "beta:aggregateSymmetricBandwidthMbps", "@type": "xsd:long" },
    "sqmCakeMaxBufferbloatLatencyDeltaMs": { "@id": "beta:sqmCakeMaxBufferbloatLatencyDeltaMs", "@type": "xsd:long" },
    "neighborhoodInternetCostReductionBp": { "@id": "beta:neighborhoodInternetCostReductionBp", "@type": "xsd:long" },
    "localContentAddressedLanCacheHitRatioBp": { "@id": "beta:localContentAddressedLanCacheHitRatioBp", "@type": "xsd:long" },
    "vlanCrossLeakagePacketsCount": { "@id": "beta:vlanCrossLeakagePacketsCount", "@type": "xsd:long" },
    "ispDeepPacketInspectionBlinded": { "@id": "beta:ispDeepPacketInspectionBlinded", "@type": "xsd:boolean" },
    "dataTransferForScenarioZeroEnabled": { "@id": "beta:dataTransferForScenarioZeroEnabled", "@type": "xsd:boolean" },
    "roamVehicleClass": { "@id": "beta:roamVehicleClass", "@type": "xsd:string" },
    "modularAttachmentClass": { "@id": "beta:modularAttachmentClass", "@type": "xsd:string" },
    "attachedActiveBikesCount": { "@id": "beta:attachedActiveBikesCount", "@type": "xsd:long" },
    "leaseDurationS": { "@id": "beta:leaseDurationS", "@type": "xsd:long" },
    "odometerAllowanceMeters": { "@id": "beta:odometerAllowanceMeters", "@type": "xsd:long" },
    "roamPrivacyMode": { "@id": "beta:roamPrivacyMode", "@type": "xsd:string" },
    "faradayGnssSwitchState": { "@id": "beta:faradayGnssSwitchState", "@type": "xsd:string" },
    "passengerCount": { "@id": "beta:passengerCount", "@type": "xsd:long" },
    "wheelchairBaysRequired": { "@id": "beta:wheelchairBaysRequired", "@type": "xsd:long" },
    "childSeatsRequired": { "@id": "beta:childSeatsRequired", "@type": "xsd:long" },
    "bicycleRackSlotsRequired": { "@id": "beta:bicycleRackSlotsRequired", "@type": "xsd:long" },
    "stepFreeBoardingHeightUm": { "@id": "beta:stepFreeBoardingHeightUm", "@type": "xsd:long" },
    "wheelchairRampSlopeBp": { "@id": "beta:wheelchairRampSlopeBp", "@type": "xsd:long" },
    "sensoryCalmCabinAcousticCb": { "@id": "beta:sensoryCalmCabinAcousticCb", "@type": "xsd:long" },
    "accessibilityPriorityOverride": { "@id": "beta:accessibilityPriorityOverride", "@type": "xsd:boolean" },
    "gpsTrackingHardwareInstalled": { "@id": "beta:gpsTrackingHardwareInstalled", "@type": "xsd:boolean" },
    "fareBccCharged": { "@id": "beta:fareBccCharged", "@type": "xsd:long" },
    "cargoMaturityClass": { "@id": "beta:cargoMaturityClass", "@type": "xsd:string" },
    "storageVolumeCm3": { "@id": "alpha:storageVolumeCm3", "@type": "xsd:long" },
    "transportMassMg": { "@id": "alpha:transportMassMg", "@type": "xsd:long" },
    "boundingBoxXUm": { "@id": "alpha:boundingBoxXUm", "@type": "xsd:long" },
    "boundingBoxYUm": { "@id": "alpha:boundingBoxYUm", "@type": "xsd:long" },
    "boundingBoxZUm": { "@id": "alpha:boundingBoxZUm", "@type": "xsd:long" },
    "transitContainerClass": { "@id": "alpha:transitContainerClass", "@type": "xsd:string" },
    "etaRouteLoadFactorBp": { "@id": "beta:etaRouteLoadFactorBp", "@type": "xsd:long" },
    "thermalWindowMinMk": { "@id": "beta:thermalWindowMinMk", "@type": "xsd:long" },
    "thermalWindowMaxMk": { "@id": "beta:thermalWindowMaxMk", "@type": "xsd:long" },
    "instreamFlowPreservedBp": { "@id": "beta:instreamFlowPreservedBp", "@type": "xsd:long" },
    "householdSurvivalSocFloorBp": { "@id": "beta:householdSurvivalSocFloorBp", "@type": "xsd:long" },
    "redLeverDisconnectLatencyMs": { "@id": "beta:redLeverDisconnectLatencyMs", "@type": "xsd:long" },
    "piggybackedDtnBytes": { "@id": "beta:piggybackedDtnBytes", "@type": "xsd:long" }
  }
}
```

### 5.2 Formes de validation W3C `SHACL` (`beta_transit_shapes.ttl`)

```turtle
@prefix sh: <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix beta: <https://schema.collective.org/v5/beta/> .
@prefix alpha: <https://schema.collective.org/v5/alpha/> .
@prefix collective: <https://schema.collective.org/v5/> .

beta:PassengerMobilityIntentShape a sh:NodeShape ;
    sh:targetClass beta:PassengerMobilityIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path beta:passengerCount ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:maxInclusive 60 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:stepFreeBoardingHeightUm ;
        sh:datatype xsd:long ;
        sh:maxInclusive 15000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Les navettes Domaine C doivent garantir un seuil d'embarquement sans marche <= 15 000 um."
    ] ;
    sh:property [
        sh:path beta:wheelchairRampSlopeBp ;
        sh:datatype xsd:long ;
        sh:maxInclusive 833 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "La pente de rampe fauteuil roulant doit demeurer <= 833 bp (1:12)."
    ] ;
    sh:property [
        sh:path beta:sensoryCalmCabinAcousticCb ;
        sh:datatype xsd:long ;
        sh:maxInclusive 5500 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:fareBccCharged ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "La mobilité civique et Chemin 4 dans le commun est strictement gratuite (0 BCC)."
    ] .

beta:SharedMobilityCustodyLeaseShape a sh:NodeShape ;
    sh:targetClass beta:SharedMobilityCustodyLeaseV50 ;
    sh:closed true ;
    sh:property [
        sh:path beta:gpsTrackingHardwareInstalled ;
        sh:hasValue false ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Les vélos, bakfiets et fauteuils partagés en Domaine C doivent physiquement omettre tout module GPS."
    ] .

beta:VehicleCustodyLeaseIntentShape a sh:NodeShape ;
    sh:targetClass beta:VehicleCustodyLeaseIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path beta:roamPrivacyMode ;
        sh:hasValue "ROAM_FREE_ZERO_GPS_TELEMETRY_R0" ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:faradayGnssSwitchState ;
        sh:hasValue "PHYSICALLY_OPEN_CIRCUIT" ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] .

beta:FreightCourierIntentShape a sh:NodeShape ;
    sh:targetClass beta:FreightCourierIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path beta:etaRouteLoadFactorBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 6000 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:storageVolumeCm3 ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:maxInclusive 600000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:transportMassMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:maxInclusive 180000000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] .

beta:HydroTransferIntentShape a sh:NodeShape ;
    sh:targetClass beta:HydroTransferIntent ;
    sh:closed true ;
    sh:property [
        sh:path beta:instreamFlowPreservedBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 8000 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Plancher écologique constitutionnel : le débit naturel préservé en rivière doit être >= 8 000 bp (80 %)."
    ] .

beta:ExergyIntertieIntentShape a sh:NodeShape ;
    sh:targetClass beta:ExergyIntertieIntent ;
    sh:closed true ;
    sh:property [
        sh:path beta:householdSurvivalSocFloorBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 3000 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:redLeverDisconnectLatencyMs ;
        sh:datatype xsd:long ;
        sh:maxInclusive 5 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] .

beta:NeighborhoodWifiMeshAndCooperativeIspIntentShape a sh:NodeShape ;
    sh:targetClass beta:NeighborhoodWifiMeshAndCooperativeIspIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path beta:sqmCakeMaxBufferbloatLatencyDeltaMs ;
        sh:datatype xsd:long ;
        sh:maxInclusive 5 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:neighborhoodInternetCostReductionBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 8000 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:vlanCrossLeakagePacketsCount ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:ispDeepPacketInspectionBlinded ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:dataTransferForScenarioZeroEnabled ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] .

beta:WandererLandscapeExplorationIntentShape a sh:NodeShape ;
    sh:targetClass beta:WandererLandscapeExplorationIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path beta:wandererPartyMode ;
        sh:datatype xsd:string ;
        sh:in ( "SOLO_CONTEMPLATIVE_ROAM" "GROUP_CONVIVIAL_EXCURSION" ) ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:landscapeDomainMode ;
        sh:datatype xsd:string ;
        sh:in ( "NATURAL_LANDSCAPE_ETA" "HUMAN_LANDSCAPE_LAMBDA" "BLENDED_BIOREGIONAL_TRAVERSE" ) ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:gpsBreadcrumbTrackingBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Invariant Arpenteur : zéro enregistrement de trace GPS et zéro surveillance à distance des déplacements."
    ] ;
    sh:property [
        sh:path beta:zeroLocationHistoryCloudTelemetryVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:smartphonePermanentStorageForbidden ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:overtourismViralHotspotRankingBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Invariant anti-surtourisme : les classements viraux par étoiles, géotags d'influenceurs et effets d'essaim sont interdits."
    ] ;
    sh:property [
        sh:path beta:motherTreeAndWildlifeSanctuaryRespected ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:noTransitQuietZonesRespected ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:offlineVectorAndRagPaperMapReady ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:stepFreeAccessibleRouteMetadataIncluded ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:maxTrailSlopeBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ; sh:maxInclusive 4500 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:kAnonymityEcologicalLoadThreshold ;
        sh:datatype xsd:long ;
        sh:minInclusive 5 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] .

beta:WellspringWaterSovereigntyShape a sh:NodeShape ;
    sh:targetClass beta:WellspringWaterSovereigntyIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path beta:waterScalingTier ;
        sh:in ( "TIER_1_SELF_NODE_APARTMENT_OR_LOT" "TIER_2_NEIGHBORHOOD_ARTERY3_MESH" "TIER_3_BIOREGIONAL_LIVING_WATERSHED" ) ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:potableColiformCfuPer100Ml ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "L'eau potable DOIT réussir l'essai analytique Chi à 0 UFC/100mL de coliformes."
    ] ;
    sh:property [
        sh:path beta:leadAndPfasUgPerL ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "L'eau potable DOIT vérifier 0 ug/L de plomb et de PFAS par filtration céramique/charbon/UV-C."
    ] ;
    sh:property [
        sh:path beta:dailyPotableReserveMlPerPerson ;
        sh:datatype xsd:long ;
        sh:minInclusive 20000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:cisternCapacityMl ;
        sh:datatype xsd:long ;
        sh:minInclusive 150000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:vectorAndFrostProtectionVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:greywaterBiocompatibleZeroPfasSoapVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:waterShutoffOrPrivatizationBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:downstreamWatershedExtractionCapVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:instreamEcologicalFlowFloorBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 8000 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:urbanSpongeFloodAbsorptionEnabled ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:potableWaterToiletFlushingEliminated ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] .
```


---

## 6. Approfondissement d'ingénierie `v3.5` : Verrous SHACL en monde fermé pour cinq artères, levier `< 5 ms`, seuil *Source Vive* et diode `VLAN 40`

Afin de garantir mathématiquement dans Le Grand Livre Thermodynamique qu'aucun dépôt de transport, interconnexion de microréseau ou nœud hydrique *Source Vive* ne réintroduise de suivi GPS des passagers, de portiques biométriques, de surexploitation des rivières, d'épuisement de la réserve batterie ou de rupture de chaîne du froid, la version `v3.5` lie deux profils en monde fermé (`@vocab: null`) en entiers 64 bits (`FiveArteryMobilityAndNoTransitLedgerV50` et `WellspringWaterAndColdChainLedgerV50`) à une forme canonique W3C `SHACL` (`beta:FiveArteryTransitAndWellspringShape`).

### 6.1 `FiveArteryMobilityAndNoTransitLedgerV50` et `WellspringWaterAndColdChainLedgerV50` (JSON-LD, Entiers SI 64 bits)

```json
{
  "@context": {
    "@vocab": null,
    "beta": "https://w3id.org/collective/v1/beta#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "mobilityProfile": "beta:mobilityProfile",
    "wellspringProfile": "beta:wellspringProfile",
    "nodeId": "beta:nodeId",
    "singleRiderAccessibilityFeeBcc": { "@id": "beta:singleRiderAccessibilityFeeBcc", "@type": "xsd:integer" },
    "gpsTrackingHardwareInstalled": { "@id": "beta:gpsTrackingHardwareInstalled", "@type": "xsd:boolean" },
    "redLeverNoTransitCutoffMaxMs": { "@id": "beta:redLeverNoTransitCutoffMaxMs", "@type": "xsd:integer" },
    "r0GuestTransitReserveMinBp": { "@id": "beta:r0GuestTransitReserveMinBp", "@type": "xsd:integer" },
    "calmCabinMaxAcousticCb": { "@id": "beta:calmCabinMaxAcousticCb", "@type": "xsd:integer" },
    "depotMaxAcousticCb": { "@id": "beta:depotMaxAcousticCb", "@type": "xsd:integer" },
    "microgridBatterySocMinBp": { "@id": "beta:microgridBatterySocMinBp", "@type": "xsd:integer" },
    "gtfsReadOnlyDiodeVlan": { "@id": "beta:gtfsReadOnlyDiodeVlan", "@type": "xsd:integer" },
    "nodeFitnessMinBp": { "@id": "beta:nodeFitnessMinBp", "@type": "xsd:integer" },
    "ecologicalRiverWeirMinBp": { "@id": "beta:ecologicalRiverWeirMinBp", "@type": "xsd:integer" },
    "coldChainMinTempMk": { "@id": "beta:coldChainMinTempMk", "@type": "xsd:integer" },
    "coldChainMaxTempMk": { "@id": "beta:coldChainMaxTempMk", "@type": "xsd:integer" },
    "wellspringTier1SelfNodeSupported": { "@id": "beta:wellspringTier1SelfNodeSupported", "@type": "xsd:boolean" },
    "wellspringWatershedCascadeActive": { "@id": "beta:wellspringWatershedCascadeActive", "@type": "xsd:boolean" },
    "biometricTransitGateBanned": { "@id": "beta:biometricTransitGateBanned", "@type": "xsd:boolean" }
  },
  "@id": "urn:collective:beta:node:depot-artere-01:v35-profile",
  "@type": [
    "beta:FiveArteryMobilityAndNoTransitLedgerV50",
    "beta:WellspringWaterAndColdChainLedgerV50"
  ],
  "nodeId": "did:key:z6MkrBetaDepotArtery01",
  "mobilityProfile": {
    "singleRiderAccessibilityFeeBcc": 0,
    "gpsTrackingHardwareInstalled": false,
    "redLeverNoTransitCutoffMaxMs": 4,
    "r0GuestTransitReserveMinBp": 1600,
    "calmCabinMaxAcousticCb": 510,
    "depotMaxAcousticCb": 780,
    "microgridBatterySocMinBp": 4500,
    "gtfsReadOnlyDiodeVlan": 40,
    "nodeFitnessMinBp": 8700
  },
  "wellspringProfile": {
    "ecologicalRiverWeirMinBp": 8500,
    "coldChainMinTempMk": 274150,
    "coldChainMaxTempMk": 278150,
    "wellspringTier1SelfNodeSupported": true,
    "wellspringWatershedCascadeActive": true,
    "biometricTransitGateBanned": true
  }
}
```

### 6.2 `beta:FiveArteryTransitAndWellspringShape` (W3C `SHACL` Turtle)

```turtle
@prefix sh:   <http://www.w3.org/ns/shacl#> .
@prefix xsd:  <http://www.w3.org/2001/XMLSchema#> .
@prefix beta: <https://w3id.org/collective/v1/beta#> .

beta:FiveArteryTransitAndWellspringShape
    a sh:NodeShape ;
    sh:targetClass beta:FiveArteryMobilityAndNoTransitLedgerV50,
                   beta:WellspringWaterAndColdChainLedgerV50 ;
    sh:closed false ;

    # Verrous anti-surveillance, accessibilite et coupure levier rouge
    sh:property [
        sh:path beta:singleRiderAccessibilityFeeBcc ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "SCHEMA_VIOLATION_TRANSIT_SURVEILLANCE_OR_EXCLUSION: singleRiderAccessibilityFeeBcc doit valoir 0."
    ] ;
    sh:property [
        sh:path beta:gpsTrackingHardwareInstalled ;
        sh:datatype xsd:boolean ;
        sh:hasValue false ;
        sh:message "SCHEMA_VIOLATION_TRANSIT_SURVEILLANCE_OR_EXCLUSION: Les traceurs GPS de flotte sont interdits."
    ] ;
    sh:property [
        sh:path beta:biometricTransitGateBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_TRANSIT_SURVEILLANCE_OR_EXCLUSION: Les portiques biometriques de transport sont interdits."
    ] ;
    sh:property [
        sh:path beta:redLeverNoTransitCutoffMaxMs ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 5 ;
        sh:message "SCHEMA_VIOLATION_TRANSIT_SURVEILLANCE_OR_EXCLUSION: La coupure physique Levier Rouge No-Transit doit etre <= 5 ms."
    ] ;
    sh:property [
        sh:path beta:r0GuestTransitReserveMinBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 1500 ;
        sh:message "SCHEMA_VIOLATION_TRANSIT_SURVEILLANCE_OR_EXCLUSION: La reserve ouverte R0_GUEST de transport doit etre >= 1500 bp."
    ] ;
    sh:property [
        sh:path beta:gtfsReadOnlyDiodeVlan ;
        sh:datatype xsd:integer ;
        sh:minInclusive 40 ;
        sh:maxInclusive 40 ;
        sh:message "SCHEMA_VIOLATION_TRANSIT_SURVEILLANCE_OR_EXCLUSION: Le flux GTFS externe doit traverser la diode lecture seule VLAN 40."
    ] ;
    sh:property [
        sh:path beta:calmCabinMaxAcousticCb ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 550 ;
        sh:message "SCHEMA_VIOLATION_TRANSIT_SURVEILLANCE_OR_EXCLUSION: Le plafond acoustique cabine calme doit etre <= 550 cB."
    ] ;
    sh:property [
        sh:path beta:depotMaxAcousticCb ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 820 ;
        sh:message "SCHEMA_VIOLATION_TRANSIT_SURVEILLANCE_OR_EXCLUSION: Le plafond acoustique du depot doit etre <= 820 cB."
    ] ;

    # Verrous seuil ecologique Source Vive, SoC microreseau et chaine du froid
    sh:property [
        sh:path beta:ecologicalRiverWeirMinBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 8000 ;
        sh:message "SCHEMA_VIOLATION_ARTERY_WEIR_OR_COLDCHAIN: Le debit ecologique du seuil fluvial doit etre >= 8000 bp."
    ] ;
    sh:property [
        sh:path beta:microgridBatterySocMinBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 3000 ;
        sh:message "SCHEMA_VIOLATION_ARTERY_WEIR_OR_COLDCHAIN: La reserve SoC batterie de panne doit etre >= 3000 bp."
    ] ;
    sh:property [
        sh:path beta:coldChainMinTempMk ;
        sh:datatype xsd:integer ;
        sh:minInclusive 274150 ;
        sh:message "SCHEMA_VIOLATION_ARTERY_WEIR_OR_COLDCHAIN: Le plancher chaine du froid doit etre >= 274150 mK (+1,0 C)."
    ] ;
    sh:property [
        sh:path beta:coldChainMaxTempMk ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 278150 ;
        sh:message "SCHEMA_VIOLATION_ARTERY_WEIR_OR_COLDCHAIN: Le plafond chaine du froid doit etre <= 278150 mK (+5,0 C)."
    ] ;
    sh:property [
        sh:path beta:wellspringTier1SelfNodeSupported ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_ARTERY_WEIR_OR_COLDCHAIN: La souverainete hydrique Source Vive Palier 1 doit rester active."
    ] ;
    sh:property [
        sh:path beta:wellspringWatershedCascadeActive ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_ARTERY_WEIR_OR_COLDCHAIN: La cascade Source Vive vers Eaux Calmes doit rester active."
    ] ;
    sh:property [
        sh:path beta:nodeFitnessMinBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 8000 ;
        sh:message "SCHEMA_VIOLATION_ARTERY_WEIR_OR_COLDCHAIN: La vigueur autopoietique du noeud doit etre >= 8000 bp."
    ] .
```

### 6.4 Grand Livre `v3.6` ***Xénia*** — Entraide transfrontalière sur les cinq artères (`XeniaCrossBorderFiveArteryMutualAidLedgerV50`)

Ontologie JSON-LD en monde fermé et contrat W3C SHACL (`core/6_intent/shacl/shacl_beta_xenia_v36.jsonld`) régissant les cinq artères (`Personnes`, `Biens`, `Électricité`, `Eau`, `Données`) à travers frontières municipales/provinciales (`Horizons: Towns` `R3`–`R4`) et nationales (`Horizons: Earth` `R5`–`R6`) — verrouillant la carapace `Epsilon`, les planchers vitaux (`>= 90 j` / `>= 3 000 bp`), le débit transfrontalier `>= 8 000 bp`, la biosécurité, la stérilité douanière `0 o` PII `R0` (*Loi 25* art. 17 / `LGPD` / `GDPR`), zéro contrebande de droit d'auteur sur l'Artère 5, la parité anticoloniale, les Pactes `Psi` de non-blocus et la frontière géopolitique honnête :

```json
{
  "@context": {
    "@vocab": null,
    "beta": "https://w3id.org/collective/v1/beta#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "nodeId": "beta:nodeId",
    "lensId": "beta:lensId",
    "consoleRoute": "beta:consoleRoute",
    "horizonsTownsInterstateCarapaceVerified": { "@id": "beta:horizonsTownsInterstateCarapaceVerified", "@type": "xsd:boolean" },
    "horizonsEarthCustomsAndTariffCompliant": { "@id": "beta:horizonsEarthCustomsAndTariffCompliant", "@type": "xsd:boolean" },
    "smugglingAndSanctionsEvasionBanned": { "@id": "beta:smugglingAndSanctionsEvasionBanned", "@type": "xsd:boolean" },
    "localSurvivalFloorLarderMinDays": { "@id": "beta:localSurvivalFloorLarderMinDays", "@type": "xsd:integer" },
    "localLifelineExportMinSocBp": { "@id": "beta:localLifelineExportMinSocBp", "@type": "xsd:integer" },
    "transboundaryWatershedWeirMinBp": { "@id": "beta:transboundaryWatershedWeirMinBp", "@type": "xsd:integer" },
    "courierDutyCapMaxMinPerWeek": { "@id": "beta:courierDutyCapMaxMinPerWeek", "@type": "xsd:integer" },
    "zeroInvasivePestOrBallastTransferVerified": { "@id": "beta:zeroInvasivePestOrBallastTransferVerified", "@type": "xsd:boolean" },
    "borderCrossingZeroR0PiiBytes": { "@id": "beta:borderCrossingZeroR0PiiBytes", "@type": "xsd:integer" },
    "crossBorderDtnOpenLicenseOnlyVerified": { "@id": "beta:crossBorderDtnOpenLicenseOnlyVerified", "@type": "xsd:boolean" },
    "proprietaryCopyrightContrabandCount": { "@id": "beta:proprietaryCopyrightContrabandCount", "@type": "xsd:integer" },
    "antiColonialTradeParityVerified": { "@id": "beta:antiColonialTradeParityVerified", "@type": "xsd:boolean" },
    "psiNonBlockadeCovenantActive": { "@id": "beta:psiNonBlockadeCovenantActive", "@type": "xsd:boolean" },
    "stateBorderClosureHonestResidualFlag": { "@id": "beta:stateBorderClosureHonestResidualFlag", "@type": "xsd:boolean" }
  },
  "@type": "beta:XeniaCrossBorderFiveArteryMutualAidLedgerV50",
  "nodeId": "did:key:z6MkrBetaTransitDepot01",
  "lensId": "LENS-BETA-XENIA",
  "consoleRoute": "/l6/beta/xenia",
  "horizonsTownsInterstateCarapaceVerified": true,
  "horizonsEarthCustomsAndTariffCompliant": true,
  "smugglingAndSanctionsEvasionBanned": true,
  "localSurvivalFloorLarderMinDays": 90,
  "localLifelineExportMinSocBp": 4000,
  "transboundaryWatershedWeirMinBp": 8500,
  "courierDutyCapMaxMinPerWeek": 900,
  "zeroInvasivePestOrBallastTransferVerified": true,
  "borderCrossingZeroR0PiiBytes": 0,
  "crossBorderDtnOpenLicenseOnlyVerified": true,
  "proprietaryCopyrightContrabandCount": 0,
  "antiColonialTradeParityVerified": true,
  "psiNonBlockadeCovenantActive": true,
  "stateBorderClosureHonestResidualFlag": true
}
```

```turtle
@prefix beta: <https://w3id.org/collective/v1/beta#> .
@prefix sh:   <http://www.w3.org/ns/shacl#> .
@prefix xsd:  <http://www.w3.org/2001/XMLSchema#> .

beta:XeniaCrossBorderFiveArteryShape
    a sh:NodeShape ;
    sh:targetClass beta:XeniaCrossBorderFiveArteryMutualAidLedgerV50 ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path beta:horizonsTownsInterstateCarapaceVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_XENIA_INTERSTATE_CARAPACE_MISSING: Les transferts intermunicipaux/provinciaux exigent des manifestes licites Epsilon."
    ] ;
    sh:property [
        sh:path beta:horizonsEarthCustomsAndTariffCompliant ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_XENIA_CUSTOMS_COMPLIANCE_REQUIRED: Les passages internationaux exigent des declarations douanieres/SH via Epsilon."
    ] ;
    sh:property [
        sh:path beta:smugglingAndSanctionsEvasionBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_XENIA_SMUGGLING_BANNED: Contrebande, fraude douaniere et contournement illicite de sanctions sont interdits."
    ] ;
    sh:property [
        sh:path beta:localSurvivalFloorLarderMinDays ;
        sh:datatype xsd:integer ;
        sh:minInclusive 90 ;
        sh:message "ERR_XENIA_LOCAL_FLOOR_GUARD: L'exportation de vivres exige une reserve locale intacte >= 90 jours."
    ] ;
    sh:property [
        sh:path beta:localLifelineExportMinSocBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 3000 ;
        sh:maxInclusive 10000 ;
        sh:message "ERR_XENIA_LOCAL_FLOOR_GUARD: L'exportation d'energie exige un SoC vital local >= 3000 bp."
    ] ;
    sh:property [
        sh:path beta:transboundaryWatershedWeirMinBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 8000 ;
        sh:maxInclusive 10000 ;
        sh:message "ERR_XENIA_WATERSHED_WEAPONIZATION_BANNED: Le debit ecologique transfrontalier doit rester >= 8000 bp."
    ] ;
    sh:property [
        sh:path beta:courierDutyCapMaxMinPerWeek ;
        sh:datatype xsd:integer ;
        sh:minInclusive 1 ;
        sh:maxInclusive 900 ;
        sh:message "ERR_XENIA_COURIER_DUTY_EXCEEDED: Le temps d'equipage transfrontalier doit rester <= 900 min/semaine (Sigma)."
    ] ;
    sh:property [
        sh:path beta:zeroInvasivePestOrBallastTransferVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_XENIA_BIOSECURITY_REQUIRED: Les controles phytosanitaires et de ballast ferme sont obligatoires."
    ] ;
    sh:property [
        sh:path beta:borderCrossingZeroR0PiiBytes ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "ERR_XENIA_BORDER_PII_LEAK: Les appareils et liens DTN transfrontaliers doivent porter strictement 0 o de PII R0 (Loi 25/LGPD/Rho)."
    ] ;
    sh:property [
        sh:path beta:crossBorderDtnOpenLicenseOnlyVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_XENIA_COPYRIGHT_COMPLIANCE_REQUIRED: Les paquets DTN transfrontaliers exigent des licences ouvertes/copyleft/domaine public."
    ] ;
    sh:property [
        sh:path beta:proprietaryCopyrightContrabandCount ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "ERR_XENIA_COPYRIGHT_CONTRABAND_BANNED: Zero oeuvre proprietaire piratee ne peut franchir les frontieres sur l'Artere 5."
    ] ;
    sh:property [
        sh:path beta:antiColonialTradeParityVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_XENIA_TRADE_PARITY_REQUIRED: Les echanges transfrontaliers doivent preserver la parite anticoloniale et les vetos FPIC BIOME-12."
    ] ;
    sh:property [
        sh:path beta:psiNonBlockadeCovenantActive ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_XENIA_NON_BLOCKADE_REQUIRED: Les Pactes de non-blocus du Scenario Psi doivent demeurer actifs."
    ] ;
    sh:property [
        sh:path beta:stateBorderClosureHonestResidualFlag ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_XENIA_HONEST_GEOPOLITICAL_BOUNDARY: La fermeture souveraine de frontiere (guerre/sanctions) doit etre declaree Niveau 2."
    ] .
```
