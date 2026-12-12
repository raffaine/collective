# Guide de biome `BIOME-03` : Lot suburbain conceptuel et cour d'îlot × `NBIOME-06`/`08` (`v3.5`)

* **Jumelage canonique :** `BIOME-03` (*Îlot pavillonnaire converti en cour partagée — Ligne de base de référence*) × `NBIOME-06`/`08` (*Forêt tempérée / Prairies* — ancrage de référence : **îlot suburbain de 8 maisons à clôtures ouvertes**, `~28` résidents sur huit lots de `600 m²` = `4 800 m²` de cour verte sans voiture, quatre garages doubles spécialisés et suites de jardin de plain-pied)
* **Mode d'autorité de gouvernance :** `STANDARD_NODE_VI_1_PLUS_R` ($N_s > R_i(t) + 2$, `fpicAncestralOptInOnlyVerified == false`)
* **Biomes pairs requis pour le bouclage métabolique :** `BIOME-04` (fonderie lourde `Theta` et usinage industriel), `BIOME-05` (grains régionaux, bois et sylvopâturage via boucle vélo-cargo `Beta`)
* **Langues :** [EN (Canonique)](../BIOME-03_suburban_courtyard.md) · [🇧🇷 PT-BR](../bra/BIOME-03_suburban_courtyard.md) · **🇨🇦 FR-CA**
* **Consoles `v3.5` actives :** `/l6/zeta/vestibule-bathhouse-console`, `/l6/gamma/hearth-pantry-console`, `/l6/delta/nursery-wayfinder-board`, `/l6/alpha/workshop-crib-console`, `/l6/beta/depot-totem-console`, `/l6/kappa/guildmark-bench-console`, `/l6/omicron/kinship-safeharbor-slate`, `/l6/tau/waystation`

---

## 1. Profil `BiomeAdaptationProfileV50` en monde fermé (JSON-LD, Entiers SI 64 bits)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:biome-profile:biome03-nbiome06-courtyard:v35",
  "@type": "col:BiomeAdaptationProfileV50",
  "col:humanBiomeId": "BIOME-03",
  "col:naturalBiomeId": "NBIOME-06",
  "col:secondaryNaturalBiomeId": "NBIOME-08",
  "col:governanceAuthorityMode": "STANDARD_NODE_VI_1_PLUS_R",
  "col:targetResidentCount": 28,
  "col:residentialUnitsCount": 8,
  "col:unifiedCourtyardAreaM2": 4800,
  "col:specializedGaragesCount": 4,
  "col:maxFloorSlabLoadMgPerM2": 500000000,
  "col:dayAcousticCeilingCb": 550,
  "col:nightAcousticCeilingCb": 380,
  "col:ambientDesignTempMinMk": 253150,
  "col:ambientDesignTempMaxMk": 310150,
  "col:waterAutonomyFloorMlPerPersonDay": 30000,
  "col:subsurfaceCisternTotalL": 32000,
  "col:blackoutLifelineBatteryWh": 40000,
  "col:wbgtOutdoorShiftInversionRequired": false,
  "col:marineCorrosionOrIp65SealingRequired": false,
  "col:permafrostOrFloodPulseElevationMm": 0,
  "col:fpicAncestralOptInOnlyVerified": false,
  "col:peeredBiomeIds": [
    "BIOME-04",
    "BIOME-05"
  ],
  "col:attachedLensIds": [
    "LENS-ZETA-PORCHLIGHT",
    "LENS-XI-KINTSUGI",
    "LENS-DELTA-WAYFINDER",
    "LENS-OMICRON-KINDRED",
    "LENS-OMICRON-WILDKIN",
    "LENS-KAPPA-GUILDMARK",
    "LENS-BETA-ETA-WELLSPRING",
    "LENS-TAU-WAYSTATION"
  ],
  "col:attachedConsoleRoutes": [
    "/l6/zeta/vestibule-bathhouse-console",
    "/l6/gamma/hearth-pantry-console",
    "/l6/delta/nursery-wayfinder-board",
    "/l6/alpha/workshop-crib-console",
    "/l6/beta/depot-totem-console",
    "/l6/kappa/guildmark-bench-console",
    "/l6/omicron/kinship-safeharbor-slate",
    "/l6/tau/waystation"
  ],
  "col:franchisePackageCid": "urn:cid:bafkreibiome03nbiome06courtyardv35"
}
```

---

## 2. Aménagement spatial et cinq flux métaboliques (Budgets entiers 64 bits)

Les quartiers pavillonnaires souffrent de dépendance automobile, de gaspillage d'eau sur pelouses et d'isolement social — mais ouvrir les clôtures arrière entre 8 lots adjacents crée aussitôt un **cœur d'îlot villageois sans voiture de `4 800 m²`** doté de garages de plain-pied et de pleine terre, tout en gardant les chambres côté rue calmes (`300–380 cB`) et 100 % **`R0_INTERIOR_DARK`** :

1. **Personnes (`Zeta`, `Omicron`, `Delta`, `Phi`, `Kappa`, `Tau` *Passerelle*) :**
   * **Quatre garages doubles spécialisés :** Garage 1 : cuisine commune `Gamma`, four à levain et caveau frais ; Garage 2 : atelier bois/CNC `Alpha` + outillothèque `0 BCC` (`<= 850 cB` insonorisé le jour, modéré lors des siestes `Delta`) + établi `Kappa` *Guildmark* (`<= 200 cm`) ; Garage 3 : studio couture `Nu` + halte NFC deux adultes `Delta` et panneau *Éclaireur* (`CHLD-05`) ; Garage 4 : sauna de cèdre (`358 150 mK`) et bains `Zeta` (`313 150 mK`).
   * **Pavillons de jardin et sanctuaire :** Deux suites de plain-pied (`2` sur `10` espaces = `2 000 bp >= 500 bp`) accueillent aînés (`Phi`) et refuges permanents `< 500 ms` (`SHLT-02`, `KIN-01`), tandis que les doubles portails *Wildkin* (`KIN-05`) sécurisent enfants et animaux dans la cour.
2. **Objets et alimentation (`Gamma`, `Alpha`, `Nu`, `Eta`) :**
   * **Pelouses converties en communs Keyline :** `2 400 m²` de gazon deviennent planches Keyline, guildes fruitières naines, parcours rotatifs de volailles (`>= 35 j`, `humanEdibleGrainFedMg == 0`, `syntheticPesticideUg == 0`) et garde-manger de `90 jours` (`5 544 000 kcal` à `<= 1 200 bp`) avec `>= 1 000 bp` `R0_GUEST` (`FOOD-01`).
   * **Casier de chutes et réparation :** Le Garage 2 maintient `>= 8 500 bp` de rendement (`FAB-05`), `>= 1 500 bp` de créneaux personnels `R0` et le prêt gratuit `0 BCC`.
3. **Eau (`Beta` *Source Vive*, `Zeta`, `Eta`) :**
   * **Toitures vers citernes et marais filtrant 72 h :** Huit toits (`~1 120 m²`) remplissent `32 000 L` de citernes enfouies (`⌊32000000 / (28 * 30000)⌋ = 38 jours` d'autonomie), tandis que le serpentin `DWHR` du Garage 4 capte `>= 5 500 bp` de chaleur et achemine les eaux grises vers un marais filtrant souterrain de `18 000 L` de volume poreux (`>= 259 200 s` HRT, `Zeta` §5.2) avec chambres biochar `<= -25 Pa` (`SHLT-01`).
4. **Données et maillage (`Zero`, `Iota`, `Epsilon`, `Beta`) :**
   * **LAN enfoui en cour arrière :** Une seule fibre (`Epsilon`) relie les consoles des 4 garages (`/l6/*`) via conduits PEHD peu profonds, gardant chaque maison 100 % `R0_INTERIOR_DARK` ; le totem de rue `/l6/beta/depot-totem-console` fournit braille `0 mW` + `Piper TTS` + `VLAN 40`.
5. **Exergie (`Beta`, `Zeta`, `Alpha`) :**
   * **Solaire de toiture et microréseau `40 kWh` LiFePO4 :** `24 kWc` solaires alimentent un bus CC `48 V` et une batterie `40 000 Wh` LiFePO4 (`>= 3 000 bp` = `12 000 Wh` d'îlotage `CSA C22.3` / `IEEE 1547`), remplaçant 8 tondeuses et 8 chaudières redondantes par des boucles thermopompes partagées et des vélos-cargos `Beta`.

---

## 3. Feuille de route Stade 1 $\to$ Stade 2 $\to$ Stade 3

* **Stade 1 (Mois 1–6 — Portillons de clôture et garage d'outils) :** Cinq amis (*Seuil* / *Passerelle*) percent des portillons en cèdre entre cours arrière (lots inchangés), transforment 1 garage en outillothèque `Alpha` (`0 BCC`) + coopérative `Gamma` et lancent la garde partagée `Delta`.
* **Stade 2 (Mois 6–24 — Spécialisation des 4 garages et marais filtrant) :** Mutualisation `24 kWc` PV + `40 kWh` LiFePO4 (`Beta`), spécialisation des 4 garages (`Gamma`/`Alpha`/`Nu`+`Delta`/`Zeta`), construction du marais filtrant 72 h et de la suite de jardin pour aînés (`Phi`).
* **Stade 3 (Années 2–7 — Servitude mutuelle / `FUS` et fédération) :** Liaison des lots par servitude perpétuelle de cour ou **`FUS`** (`C.c.Q. art. 1270`), verrouillant la démarchandisation au Grand Livre Thermodynamique (`internalRentBcc == 0`) et l'arrimage vélo-cargo avec `BIOME-04`/`05`.

---

## 4. Carapace juridique multi-juridictions (`Scénario Epsilon`)

* **Québec (`FR-CA`) :** Règlements municipaux de *logement accessoire / bigénérationnel*, `FUS` (`C.c.Q. art. 1270`) + *servitude de passage et d'usage commun*, *Q-2, r. 22*, *Hydro-Québec* `CSA C22.3`, **Loi 29** (`RLRQ c. P-40.1`) et *Loi 25* (`RLRQ c. P-39.1`).
* **Brésil (`PT-BR`) et International :** *Servidão de passagem*, lois de droit au potager, *Lei 14.300/2022* et *IEEE 1547*.

---

## 5. Procédures de crise trans-scénarios (`B03-01`–`B03-03`)

### `B03-01` — Règlement municipal ou association contestant les potagers en façade ou le pavillon de jardin
1. **Chaîne :** Carapace `Epsilon` $\to$ Diplomatie `Psi` $\to$ Aménagement comestible `Gamma`.
2. **Réponse :** `Gamma` encadre les planches avant de fleurs pollinisatrices indigènes et treillis *Kigumi* soignés (gardant compost/BSFL en cour arrière) ; `Epsilon` invoque les règlements d'agriculture urbaine et de logement accessoire tout en invitant les voisins sceptiques à cueillir figues et tomates (`0 BCC`).

### `B03-02` — Bruit de défonceuse CNC du Garage 2 débordant sur la sieste du Garage 3 (`Delta`)
1. **Chaîne :** `Delta CHLD-03` $\to$ `Alpha FAB-02` $\to$ Hyperviseur `Zeta`.
2. **Réponse :** Le cadran Priorité `950` (`<= 4 000 cB`) suspend le contacteur broche du Garage 2 sur le LAN enterré ; l'atelier passe à la menuiserie manuelle *Kigumi* ou à l'impression 3D silencieuse jusqu'à la fin de la sieste.

### `B03-03` — Tempête régionale coupant électricité et pression d'eau plusieurs jours
1. **Chaîne :** `Beta TRNS-05` $\to$ Chaleur `Zeta` $\to$ `Gamma FOOD-01` $\to$ `Upsilon`.
2. **Réponse :** La batterie `40 kWh` LiFePO4 s'îlote (`>= 3 000 bp` réservé), les `32 000 L` en citernes assurent `38` jours d'eau potable filtrée par pompes 24 V CC et les Garages 1 et 4 deviennent un refuge chaleureux et souperie ouverte (`R0_GUEST`).
