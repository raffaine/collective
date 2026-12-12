# Guide de biome `BIOME-06` : Bassin rural profond, domaine régénéré et communs pastoraux × `NBIOME-02`/`08` (`v3.5`)

* **Paire canonique :** `BIOME-06` (*Bassin rural profond, domaine régénéré et communs d'élevage agroécologique*) × `NBIOME-02`/`08` (*Savane tropicale/Cerrado berceau d'aquifères ou Prairies/Pampas tempérées* — ancrage de référence : **bassin Keyline de 400 hectares (`4 000 000 m²`) en sylvopâturage et nappe éponge**, `~140` gardiens résidents regroupés en hameau marchable terre/*Kigumi* nourrissant `2 400` résidents régionaux pairés en grains anciens, légumineuses, laine/peaux et débit de base fluvial)
* **Mode d'autorité de gouvernance :** `STANDARD_NODE_VI_1_PLUS_R` ($N_s > R_i(t) + 2$, `fpicAncestralOptInOnlyVerified == false`)
* **Biomes pairés requis pour fermeture complète :** `BIOME-01`/`02` (demande urbaine en grains/fibres et brigades d'entraide), `BIOME-04` (usinage lourd et fonderie), `BIOME-05` (consolidation périurbaine et maraîchage), `BIOME-08` (alliages solaires), `BIOME-11` (bois d'œuvre forestier)
* **Langues :** [EN (Canonique)](../BIOME-06_deep_rural_watershed.md) · [🇧🇷 PT-BR](../bra/BIOME-06_deep_rural_watershed.md) · **🇨🇦 FR-CA**
* **Consoles `v3.5` actives :** `/l6/gamma/hearth-pantry-console`, `/l6/beta/depot-totem-console`, `/l6/eta/silviculture-kiln-console`, `/l6/chi/clinic-telemed-console`, `/l6/iota/seed-ark-console`, `/l6/omicron/wildkin-corridor-console`, `/l6/tau/waystation`

---

## 1. Profil de recouvrement `BiomeAdaptationProfileV50` en monde fermé (JSON-LD, Entiers SI 64 bits)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:biome-profile:biome06-nbiome02-watershed:v35",
  "@type": "col:BiomeAdaptationProfileV50",
  "col:humanBiomeId": "BIOME-06",
  "col:naturalBiomeId": "NBIOME-02",
  "col:secondaryNaturalBiomeId": "NBIOME-08",
  "col:governanceAuthorityMode": "STANDARD_NODE_VI_1_PLUS_R",
  "col:targetResidentCount": 140,
  "col:peeredRegionalResidentsServedCount": 2400,
  "col:parcelAreaM2": 4000000,
  "col:maxFloorSlabLoadMgPerM2": 1000000000,
  "col:dayAcousticCeilingCb": 650,
  "col:nightAcousticCeilingCb": 350,
  "col:ambientDesignTempMinMk": 258150,
  "col:ambientDesignTempMaxMk": 311150,
  "col:waterAutonomyFloorMlPerPersonDay": 45000,
  "col:ecologicalRiverWeirMinBp": 8000,
  "col:keylineSwaleAndDamStorageL": 6500000,
  "col:blackoutLifelineBatteryWh": 180000,
  "col:wbgtOutdoorShiftInversionRequired": true,
  "col:marineCorrosionOrIp65SealingRequired": false,
  "col:permafrostOrFloodPulseElevationMm": 0,
  "col:fpicAncestralOptInOnlyVerified": false,
  "col:peeredBiomeIds": [
    "BIOME-01",
    "BIOME-04",
    "BIOME-05",
    "BIOME-08",
    "BIOME-11"
  ],
  "col:attachedLensIds": [
    "LENS-BETA-ETA-WELLSPRING",
    "LENS-ETA-STILLWATER",
    "LENS-OMICRON-WILDKIN",
    "LENS-CHI-STEADY-LIGHT",
    "LENS-UPSILON-REFUGE",
    "LENS-IOTA-SOCRATIC-TUTOR",
    "LENS-TAU-WAYSTATION"
  ],
  "col:attachedConsoleRoutes": [
    "/l6/gamma/hearth-pantry-console",
    "/l6/beta/depot-totem-console",
    "/l6/eta/silviculture-kiln-console",
    "/l6/chi/clinic-telemed-console",
    "/l6/iota/seed-ark-console",
    "/l6/omicron/wildkin-corridor-console",
    "/l6/tau/waystation"
  ],
  "col:franchisePackageCid": "urn:cid:bafkreibiome06nbiome02watershedv35"
}
```

---

## 2. Allocation spatiale et cinq flux métaboliques (Budgets entiers exacts 64 bits)

Le bassin rural profond reconvertit un ancien domaine compacté ou surpâturé (`4 000 000 m²` = `400 ha`) en **éponge aquifère continentale, grenier pérenne et hameau rural de soins** (`40–120 km` au-delà de l'aire métropolitaine quotidienne) :

1. **Personnes et hameau anti-isolement (`Tau` *Passerelle*, `Zeta`, `Delta`, `Phi`, `Chi`, `Kappa`) :**
   * **Cœur de hameau groupé (`8 ha`) contre la solitude dispersée :** Plutôt que d'isoler chaque foyer à des kilomètres, les `~48` habitations terre/*Kigumi* se rassemblent dans un rayon marchable de `300 m` autour du moulin-foyer `Gamma`, de l'école-forêt `Delta`, des galeries de plain-pied `Phi` et des bains `Zeta` (`>= 500 bp` de suites refuge permanentes, `R0_INTERIOR_DARK`, seuil nocturne de `350 cB`).
   * **Clinique rurale de stabilisation traumatologique et télémédecine (`Chi`) :** L'hôpital régional se trouvant à `60–110 km` par routes de gravier, le hameau exploite une salle `Chi` dotée d'analyses `HPLC` hors ligne, d'une chaîne du froid vaccins/sang sur batterie `72 h` (`[275 150, 281 150] mK`) et d'une liaison télémédicale micro-ondes chiffrée avec des pairs chirurgicaux urbains.
2. **Objets, grains patrimoniaux et fibres (`Gamma`, `Eta`, `Nu`, `Beta`, `Iota`) :**
   * **Sylvopâturage, grains pérennes et Arche de semences régionale (`180` jours) :** `240 ha` de sylvopâturage rotatif Keyline (`>= 35 j` de repos, `syntheticPesticideUg == 0`, `humanEdibleGrainFedMg == 0`) + `80 ha` de céréales anciennes, légumineuses et oléagineux en semis direct (`coverCropLivingSoilSealed == true`) remplissent des silos hermétiques ventilés (`<= 1 200 bp` d'humidité) et une **Arche de semences patrimoniales** souterraine `Iota` (zéro verrou OGM/propriétaire).
   * **Consolidation ferroviaire/plateau électrique Clarke-Wright :** Les rotations hebdomadaires `Beta` par camion-plateau électrique ou embranchement ferré exportent sacs de grains, laine/lin lavé et cuirs au tanin végétal `Nu` (`humaneNoseToTailZeroWasteActive == true`) vers `BIOME-04`/`05`, et ramènent pièces usinées `Alpha`/`Theta` et struvite/biochar propre `Mu`.
3. **Eau et coexistence faunique (`Beta` *Source Vive*, `Eta` *Eaux Calmes*, `Omicron` *Faune Parente*, `Upsilon`) :**
   * **Éponge aquifère Keyline (`6 500 000 L`) + seuil de tête de bassin `>= 8 000 bp` :** `72 ha` de forêts-galeries restaurées (`F_eco > 0`), sous-solage Keyline, noues en courbes de niveau et seuils perméables en bois infiltrent les pluies diluviennes dans la nappe — maintenant les rivières métropolitaines en aval au-dessus de `ecologicalRiverWeirMinBp >= 8000` (`TRNS-02`) en saison sèche.
   * **Tampons non létaux *Faune Parente* :** Abreuvoirs fauniques en corridor externe, clôtures apicoles, haies épineuses indigènes et chiens de protection (`MutualisticWildlifeCoexistenceAndBufferIntent`, `LENS-OMICRON-WILDKIN`) éliminent poisons et abattages.
4. **Données, maillage et bibliothèques hors ligne (`Zero`, `Iota`, `Beta`, `Epsilon`) :**
   * **Micro-ondes multi-sauts + LoRa `915 MHz` / HF Reticulum DTN :** Les relais solaires de crête franchissent `40–120 km` jusqu'à `BIOME-05` sans abonnement cellulaire ni satellitaire commercial (`gpsTrackingHardwareInstalled == false`). Le hameau héberge un miroir isolé complet des **Trois Bibliothèques Souveraines** (`Zero`/`Iota`) et les cartes hors ligne `AutonomousRoamLeaseV50`.
5. **Exergie et thermique (`Mu`, `Upsilon`, `Eta`, `Gamma`) :**
   * **Éolien de crête + PV de grange (`120 kWp`) + cogénération biogaz + `180 kWh` LFP :** Les toitures agricoles, éoliennes de crête et biodigesteurs `Mu` alimentent séchoirs solaires à grains, tracteurs électriques et banque vitale `180 000 Wh` LiFePO4 (`>= 3 500 bp` = `63 000 Wh` réservés à la salle de trauma `Chi`, aux pompes et aux serveurs `Zero`/`Iota`).

---

## 3. Feuille de route : Stade 1 $\to$ Stade 2 $\to$ Stade 3

* **Stade 1 (Mois 1–9 — Sous-solage Keyline, noyau de hameau et accueil *Passerelle*) :** Cinq familles fondatrices et des corvées agroécologiques de `BIOME-01`/`05` creusent les premières noues Keyline (`1 200 000 L`), clôturent les berges pour régénération riparienne, dressent le mât LoRa/micro-ondes et ouvrent le silo `Gamma` ainsi que la salle de soins `Chi`.
* **Stade 2 (Mois 9–36 — Microréseau `120 kWp`, silos et corridors *Faune Parente*) :** Porter les noues et seuils perméables à `6 500 000 L`, mettre en service les `180 kWh` LFP + cogénération biogaz, bâtir les silos hermétiques + Arche de semences `Iota`, planter `72 ha` de bandes riveraines/coupe-feu et lancer la consolidation électrique hebdomadaire `Beta`.
* **Stade 3 (Années 3–10 — Fiducie agraire perpétuelle et pacte de bassin `Horizons: Towns`) :** Sceller les `400 ha` en fiducie agraire perpétuelle (`FUS` `C.c.Q. art. 1270` / `RPPN`), en consignant au Grand Livre Thermodynamique les pactes `Omega` de recharge aquifère avec les villes en aval (`internalRentBcc == 0`).

---

## 4. Carapace juridique multi-juridictions (`Scénario Epsilon`)

* **Québec (`FR-CA`) :** Protection agricole **`CPTAQ`** (`RLRQ c. P-41.1`), fiducie **`FUS`** (`C.c.Q. art. 1270`), bandes riveraines et prélèvements d'eau sous la *LQE* (`RLRQ c. Q-2`), *Coopérative agricole* (`RLRQ c. C-67.2`) et *Loi 25* (`RLRQ c. P-39.1`).
* **Brésil (`PT-BR`) :** *Código Florestal* (`Lei 12.651/2012` *APP* et *Reserva Legal* `>= 20 %–35 %` au Cerrado), **`RPPN`** perpétuelle (`Lei 9.985/2000`), *Lei 11.326/2006* (agriculture agroécologique), *Lei 5.764/1971*, conformité *ANVISA* / *CONAMA* et *LGPD*.

---

## 5. Procédures de crise trans-scénarios (`B06-01`–`B06-03`)

### `B06-01` — Un front de feu de brousse ou de prairie menace le domaine de `400 ha`
1. **Chaîne :** Capteur d'incendie de crête `Upsilon` $\to$ Coupe-feu vert / biochar `Eta` $\to$ Refuge du hameau `Zeta`/`Chi`.
2. **Réponse :** Les balises LoRa thermiques/fumée alertent les `140` gardiens (`>= 90 min` d'avance) ; le bétail est déplacé vers les parcelles intérieures irriguées près des bassins Keyline (`6 500 000 L`), des gicleurs gravitaires mouillent la bande verte de `20 m` et l'enceinte en terre du hameau, et `Chi` active les pièces à air filtré en surpression (`<= 25 ug/m³` PM2.5) pour les aînés (`Phi`) et les enfants (`Delta`).

### `B06-02` — Traumatisme agricole grave à `75 km` de l'hôpital régional lors d'un affaissement routier
1. **Chaîne :** Stabilisation rurale `Chi` $\to$ Télémédecine micro-ondes chiffrée `Epsilon` $\to$ Évacuation chenillée/aérienne `Beta`.
2. **Réponse :** Les paramédics `Chi` stabilisent hémorragie et voies aériennes dans la salle sur batterie (`63 000 Wh` vitaux) en liaison micro-ondes souveraine `5/24 GHz` avec un chirurgien pairé urbain ; `Beta` engage un porteur électrique chenillé à faible pression au sol ou coordonne l'évacuation aéromédicale statutaire (`Epsilon`) sans dépendre du réseau cellulaire.

### `B06-03` — Sécheresse prolongée faisant chuter le ruisseau vers le seuil `8 000 bp` et tensions faune-bétail
1. **Chaîne :** Verrou de seuil `Beta TRNS-02` $\to$ Tampon *Faune Parente* `Omicron` $\to$ Assemblée de bassin `Psi`.
2. **Réponse :** Les capteurs de débit coupent automatiquement tout pompage fluvial dès l'approche de `ecologicalRiverWeirMinBp == 8000`, basculant le hameau sur les seuls bassins Keyline (`6 500 000 L`) ; simultanément, les gardiens remplissent les abreuvoirs fauniques externes (`LENS-OMICRON-WILDKIN`) afin que la faune sauvage n'ait pas à forcer les enclos (`0` représaille létale).
