# Guide de biome `BIOME-02` : Rue horizontale dense, maisons en rangée et *Vila* / *Mutirão* × `NBIOME-01`/`05` (`v3.5`)

* **Jumelage canonique :** `BIOME-02` (*Maisons en rangée 1–3 étages, ruelles étroites et toits-terrasses plats en béton*) × `NBIOME-01`/`05` (*Périphérie tropicale humide / Été chaud méditerranéen* — ancrage de référence : **îlot compact de 36 maisons en *vila* / *mutirão***, `~140` résidents, ruelles piétonnes de `1 200 mm`–`2 400 mm`, toits-terrasses (*lajes*) reliés et forte culture d'entraide)
* **Mode d'autorité de gouvernance :** `STANDARD_NODE_VI_1_PLUS_R` ($N_s > R_i(t) + 2$, `fpicAncestralOptInOnlyVerified == false`)
* **Biomes pairs requis pour le bouclage métabolique :** `BIOME-04` (atelier lourd `Alpha`/`Theta` à `<= 1 500 m`), `BIOME-05` (ferme périurbaine `Gamma` et bois `Eta` via relais de chariots électriques étroits `Beta`)
* **Langues :** [EN (Canonique)](../BIOME-02_horizontal_vila.md) · [🇧🇷 PT-BR](../bra/BIOME-02_horizontal_vila.md) · **🇨🇦 FR-CA**
* **Consoles `v3.5` actives :** `/l6/zeta/vestibule-bathhouse-console`, `/l6/gamma/hearth-pantry-console`, `/l6/delta/nursery-wayfinder-board`, `/l6/alpha/workshop-crib-console`, `/l6/beta/depot-totem-console`, `/l6/upsilon/storm-refuge-console`, `/l6/tau/waystation`

---

## 1. Profil `BiomeAdaptationProfileV50` en monde fermé (JSON-LD, Entiers SI 64 bits)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:biome-profile:biome02-nbiome01-vila:v35",
  "@type": "col:BiomeAdaptationProfileV50",
  "col:humanBiomeId": "BIOME-02",
  "col:naturalBiomeId": "NBIOME-01",
  "col:secondaryNaturalBiomeId": "NBIOME-05",
  "col:governanceAuthorityMode": "STANDARD_NODE_VI_1_PLUS_R",
  "col:targetResidentCount": 140,
  "col:residentialUnitsCount": 36,
  "col:floorsCount": 3,
  "col:maxAlleyVehicleWidthMm": 900,
  "col:maxFloorSlabLoadMgPerM2": 180000000,
  "col:dayAcousticCeilingCb": 550,
  "col:nightAcousticCeilingCb": 380,
  "col:ambientDesignTempMinMk": 281150,
  "col:ambientDesignTempMaxMk": 313150,
  "col:waterAutonomyFloorMlPerPersonDay": 25000,
  "col:lajeRainwaterCisternTotalL": 54000,
  "col:blackoutLifelineBatteryWh": 36000,
  "col:wbgtOutdoorShiftInversionRequired": true,
  "col:marineCorrosionOrIp65SealingRequired": true,
  "col:permafrostOrFloodPulseElevationMm": 600,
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
    "LENS-BETA-ETA-WELLSPRING",
    "LENS-UPSILON-REFUGE",
    "LENS-TAU-WAYSTATION",
    "LENS-LAMBDA-REVEL"
  ],
  "col:attachedConsoleRoutes": [
    "/l6/zeta/vestibule-bathhouse-console",
    "/l6/gamma/hearth-pantry-console",
    "/l6/delta/nursery-wayfinder-board",
    "/l6/alpha/workshop-crib-console",
    "/l6/beta/depot-totem-console",
    "/l6/tau/waystation"
  ],
  "col:franchisePackageCid": "urn:cid:bafkreibiome02nbiome01vilav35"
}
```

---

## 2. Aménagement spatial et cinq flux métaboliques (Budgets entiers 64 bits)

Les quartiers horizontaux denses, maisons en rangée et *vilas* d'autoconstruction (*mutirão*) jouissent d'une **convivialité de rue exceptionnelle** et de **toits-terrasses exploitables (*lajes*)**, mais subissent îlots de chaleur (`> 313 150 mK` / `40 °C`), crues éclair en ruelles étroites (`<= 900 mm`) et fragilité des réseaux classiques. L'îlot transforme ses **toits-terrasses ombragés reliés** en parc solaire/hydrique supérieur et **deux locaux d'angle** en cuisine de véranda, outillothèque et refuge climatique tout en gardant chaque foyer 100 % **`R0_INTERIOR_DARK`** :

1. **Personnes (`Zeta`, `Omicron`, `Delta`, `Phi`, `Lambda`, `Psi`, `Tau` *Passerelle*) :**
   * **Convivialité de ruelle et de terrasse (*Revel*) :** Les ruelles sans voiture (`<= 900 mm`) accueillent jeux d'enfants, cerfs-volants sur terrasses ombragées et bancs intergénérationnels (`Delta` + `Phi` + `Lambda`), maintenant `2` locaux de plain-pied sur `36` (`⌊2 * 10000 / 36⌋ = 555 bp >= 500 bp`) comme suites sanctuaires (`SHLT-02`, `KIN-01`).
   * **Agence jeunesse *Éclaireur* (*Wayfinder*) :** Le local d'angle #2 jumelle la halte NFC sans caméra (`Delta`) au panneau *Éclaireur* (`CHLD-05`) et au mentorat *Sceau de Guilde* (`Kappa`) où les jeunes bâtissent pergolas d'ombre et bancs solaires.
2. **Objets et micro-logistique de ruelle étroite (`Beta`, `Gamma`, `Alpha`, `Nu`) :**
   * **Micro-logistique `<= 900 mm` :** `NarrowAlleyMicroLogisticsIntent` (`Beta` `v3.4`) transfère les bacs `GN 1/1` des vélos-cargos `BIOME-05` vers des chariots électriques 48 V de `<= 850 mm` (`120 kg`, caisson `[274 150, 278 150] mK`, `gpsTrackingHardwareInstalled == false`).
   * **Cuisine d'angle et jardins de terrasse :** L'angle #1 sert `/l6/gamma/hearth-pantry-console` pour `140` voisins avec `>= 1 000 bp` (`>= 14` bols/jour) `R0_GUEST`, garde-manger hermétique de `90 jours` (`27 720 000 kcal` à `<= 1 200 bp` d'humidité, `FOOD-03`) et bacs légers à capillarité sur terrasses (`<= 140 kg/m^2` sous le plafond de `180 kg/m^2`).
   * **Établi *Kintsugi* et outillothèque :** Mur d'outils partagés (`0 BCC`, `<= 550 cB` jour) réparant ventilateurs, pompes, vélos et appareils (`FAB-04`) ; les découpes bruyantes sont déportées vers `BIOME-04`.
3. **Eau (`Beta` *Source Vive*, `Zeta`, `Upsilon`) :**
   * **Éponge anti-crue et `54 000 L` de citernes réparties :** Trente-six toits (`~1 800 m^2`) captent les averses torrentielles vers des séparateurs de première pluie et `36 × 1 500 L` (`54 000 L` $\implies \lfloor 54000000 / (140 \times 25000) \rfloor = 15\,\mathrm{jours}$ d'eau potable/hygiène) posés sur murs porteurs — écrêtant les crues et amortissant les coupures.
   * **Bains d'angle `DWHR` et noues filtrantes :** La buanderie/bains d'angle récupère `>= 5 500 bp` de chaleur des drains (`Zeta`) et filtre les eaux grises en tranchées plantées le long des murs ensoleillés (`>= 259 200 s` HRT) avec chambres biochar `<= -25 Pa` (`SHLT-01`).
4. **Données et maillage (`Zero`, `Iota`, `Beta`, `Epsilon`) :**
   * **Maillage de toit en toit :** Des relais solaires Wi-Fi/LoRa sautent d'une terrasse à l'autre pour alimenter le LAN hors ligne des consoles de véranda (`/l6/*`), zéro caméra de rue (`surveillanceCamerasBanned == true`) et totem bus `VLAN 40` à l'entrée de la ruelle (`TRNS-03`).
5. **Exergie et fraîcheur thermique (`Sigma`, `Beta`, `Upsilon`) :**
   * **Chaux blanche + pergolas `16 kWc` + `36 kWh` LiFePO4 :** L'enduit blanc à la chaux + pergolas PV abaissent la température sous dalle de `5 000–7 000 mK` (`5–7 °C`), réduisant le stress thermique (`Sigma` décale les travaux lourds à `06 h–10 h` et `16 h 30–19 h`). La batterie verrouille `>= 3 000 bp` (`10 800 Wh`) pour la salle fraîche *Refuge* HEPA/évaporative (`Upsilon`), les frigos `Chi` et l'éclairage de secours des ruelles.

---

## 3. Feuille de route Stade 1 $\to$ Stade 2 $\to$ Stade 3

* **Stade 1 (Mois 1–6 — Corvée toits blancs, citernes et mur d'outils) :** Cinq familles voisines blanchissent leurs terrasses à la chaux, relient des barils de pluie (*Source Vive* Palier 1), ouvrent un mur d'outils (`Alpha` `0 BCC`) et un repas hebdomadaire (`Gamma`) autour d'un nœud hors ligne *Passerelle* / *Seuil*.
* **Stade 2 (Mois 6–24 — Chariots de ruelle, ombre solaire et locaux d'angle) :** Mutualisation `16 kWc` PV + `36 kWh` LiFePO4 (`Beta`), aménagement de la cuisine `Gamma`, halte `Delta` et salle fraîche `Upsilon`, et mise en service des chariots `<= 850 mm` reliés à `BIOME-05`.
* **Stade 3 (Années 2–7 — Verrou anti-éviction `TTC` / `FUS`) :** Sécurisation foncière perpétuelle via **Termo Territorial Coletivo (`TTC`)** (*Estatuto da Cidade*, Brésil) ou **`FUS`** (`C.c.Q. art. 1270`, Québec), mettant l'îlot définitivement à l'abri de la spéculation au Grand Livre Thermodynamique (`internalRentBcc == 0`).

---

## 4. Carapace juridique multi-juridictions (`Scénario Epsilon`)

* **Brésil (`PT-BR` — Ancrage *Vila / Mutirão*) :** *Estatuto da Cidade* (`Lei 10.257/2001`, *Usucapião Especial Coletivo* / *ZEIS* / *TTC*), *Lei 14.300/2022* (solaire partagé), *Lei Maria da Penha* (`Lei 11.340/2006`), *ANVISA RDC 216/2004* et *LGPD* (`Lei 13.709/2018`).
* **Québec (`FR-CA` — Miroir maisons en rangée) :** `FUS` (`C.c.Q. art. 1270`), *Coopérative d'habitation* (`RLRQ c. C-67.2`), `TAL` (`C.c.Q. art. 1957`), *Loi 29* (`RLRQ c. P-40.1`), *MAPAQ* (`RLRQ c. P-29`) et *Loi 25* (`RLRQ c. P-39.1`).

---

## 5. Procédures de crise trans-scénarios (`B02-01`–`B02-03`)

### `B02-01` — Pluie torrentielle tropicale (`110 mm/2 h`) provoquant une crue de ruelle (`+600 mm`)
1. **Chaîne :** Alerte `Upsilon` $\to$ Tampon citernes `Beta` $\to$ `Zeta SHLT-02` $\to$ Évacuation `Phi`.
2. **Réponse :** Les `36` citernes absorbent les premiers `54 000 L` ; tableaux électriques et batteries `36 kWh` LiFePO4 sont surélevés `>= 600 mm` au-dessus de la ligne de crue (`permafrostOrFloodPulseElevationMm == 600`) ; aînés (`Phi`) et nourrissons (`Delta`) passent au sec d'une terrasse du 2e étage à l'autre avec repas chauds `Gamma` et trousses `Chi`.

### `B02-02` — Canicule de 5 jours à `313 150 mK` (`40,0 °C`) + rationnement d'eau
1. **Chaîne :** Inversion WBGT `Sigma` $\to$ Salle fraîche *Refuge* `Upsilon` $\to$ Citernes *Source Vive* `Beta`.
2. **Réponse :** Les tâches extérieures basculent à l'aube et au crépuscule (`wbgtOutdoorShiftInversionRequired == true`) ; la salle *Refuge* d'angle fonctionne en refroidissement évaporatif/HEPA solaire (`0 BCC`, ouverte aux aînés, bébés et travailleurs de rue) ; les `54 000 L` fournissent `25 L/personne/jour` filtrés sur céramique sans spéculation.

### `B02-03` — Promoteur tentant un rachat maison par maison pour démolir la *Vila*
1. **Chaîne :** Bouclier `Epsilon` `TTC`/`ZEIS`/`FUS` $\to$ `Zeta SHLT-03` $\to$ Fonds solidaire `Pi`.
2. **Réponse :** Les voisins exercent la préemption collective *ZEIS* / `TTC` (`Epsilon`), assurent une sortie juste au résident qui souhaite partir grâce au fonds régional `Pi` et verrouillent la maison dans la fiducie foncière (`internalRentBcc == 0`) sans aucune éviction.
