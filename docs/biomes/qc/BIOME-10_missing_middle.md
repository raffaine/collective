# Guide de biome `BIOME-10` : Rue mixte marchable de faible à moyenne hauteur (*Missing Middle* — Plex et commerces) × `NBIOME-06`/`09` (`v3.5`)

* **Jumelage canonique :** `BIOME-10` (*Plex de 2 à 6 étages sans ascenseur et rez-de-chaussée commerciaux*) × `NBIOME-06`/`09` (*Forêt tempérée / Hiver boréal* — ancrage de référence : **îlot hivernal montréalais (*Plateau / Rosemont*)**, 12 triplex/quadruplex mitoyens = `42` logements + `6` locaux commerciaux sur rue, `~110` résidents, *ruelle verte* partagée, **zéro point unique de défaillance d'ascenseur**)
* **Mode d'autorité de gouvernance :** `STANDARD_NODE_VI_1_PLUS_R` ($N_s > R_i(t) + 2$, `fpicAncestralOptInOnlyVerified == false`)
* **Biomes pairs requis pour le bouclage métabolique :** `BIOME-04` (atelier lourd `Alpha`/`Theta` à `<= 1 200 m`), `BIOME-05` (ferme périurbaine à caveau d'hiver `Gamma` et boisé `Eta` via axe vélo-cargo hivernal `Beta`)
* **Langues :** [EN (Canonique)](../BIOME-10_missing_middle.md) · [🇧🇷 PT-BR](../bra/BIOME-10_missing_middle.md) · **🇨🇦 FR-CA**
* **Consoles `v3.5` actives :** `/l6/zeta/vestibule-bathhouse-console`, `/l6/gamma/hearth-pantry-console`, `/l6/delta/nursery-wayfinder-board`, `/l6/alpha/workshop-crib-console`, `/l6/beta/depot-totem-console`, `/l6/lambda/cultural-press-console`, `/l6/epsilon/coworking-carapace-console`, `/l6/tau/waystation`

---

## 1. Profil `BiomeAdaptationProfileV50` en monde fermé (JSON-LD, Entiers SI 64 bits)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:biome-profile:biome10-nbiome06-montreal:v35",
  "@type": "col:BiomeAdaptationProfileV50",
  "col:humanBiomeId": "BIOME-10",
  "col:naturalBiomeId": "NBIOME-06",
  "col:secondaryNaturalBiomeId": "NBIOME-09",
  "col:governanceAuthorityMode": "STANDARD_NODE_VI_1_PLUS_R",
  "col:targetResidentCount": 110,
  "col:residentialUnitsCount": 42,
  "col:groundStorefrontBaysCount": 6,
  "col:floorsCount": 4,
  "col:maxFloorSlabLoadMgPerM2": 250000000,
  "col:dayAcousticCeilingCb": 480,
  "col:nightAcousticCeilingCb": 350,
  "col:ambientDesignTempMinMk": 243150,
  "col:ambientDesignTempMaxMk": 308150,
  "col:waterAutonomyFloorMlPerPersonDay": 25000,
  "col:winterFrostProtectedBurialDepthMm": 1800,
  "col:blackoutLifelineBatteryWh": 48000,
  "col:wbgtOutdoorShiftInversionRequired": false,
  "col:marineCorrosionOrIp65SealingRequired": true,
  "col:permafrostOrFloodPulseElevationMm": 0,
  "col:fpicAncestralOptInOnlyVerified": false,
  "col:peeredBiomeIds": [
    "BIOME-04",
    "BIOME-05"
  ],
  "col:attachedLensIds": [
    "LENS-ZETA-PORCHLIGHT",
    "LENS-XI-KINTSUGI",
    "LENS-OMICRON-KINDRED",
    "LENS-DELTA-WAYFINDER",
    "LENS-KAPPA-GUILDMARK",
    "LENS-BETA-ETA-WELLSPRING",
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
  "col:franchisePackageCid": "urn:cid:bafkreibiome10nbiome06montrealv35"
}
```

---

## 2. Aménagement spatial et cinq flux métaboliques (Budgets entiers 64 bits)

Un îlot marchable de plex de 3 à 4 étages constitue le tissu urbain le plus résilient : **aucune dépendance aux ascenseurs**, vitrines ensoleillées et *ruelle verte* sans voiture. Les 6 locaux du rez-de-chaussée se spécialisent en **Rue des guildes et tiers-lieux** tandis que les logements supérieurs restent 100 % **`R0_INTERIOR_DARK`** isolés par des panneaux acoustiques *Kigumi* (`Scénario Xi`, plafond nocturne `<= 350 cB` à l'étage) :

1. **Personnes (`Zeta`, `Omicron`, `Delta`, `Phi`, `Lambda`, `Tau` *Passerelle*) :**
   * **Six locaux spécialisés (`R0_GUEST` poreux le jour / calme la nuit) :** Local 1 : boulangerie au levain et souperie `Gamma` ; Local 2 : halte-garderie NFC à deux adultes `Delta` + panneau *Éclaireur* (`CHLD-01`/`05`) ; Local 3 : atelier *Kintsugi* et outillothèque `Alpha` (`0 BCC`, `<= 480 cB`) ; Local 4 : atelier laine d'hiver `Nu` et salon acoustique/presse `Lambda` (*Revel*) ; Local 5 : bureau juridique/cotravail `Epsilon` + salle confidentielle *Passerelle* accueil/immigration (`WAY-07`) ; Local 6 : sauna de cèdre et bassin `313 150 mK` (`40,0 °C`) `Zeta` chauffé par la chaleur fatale `Zero`/`Gamma`.
   * **Sanctuaires et équité rez-de-chaussée pour les aînés :** `3` unités sur `42` (`⌊3 * 10000 / 42⌋ = 714 bp >= 500 bp`) en suites refuges de plain-pied (`SHLT-02`, `KIN-01`), jumelées aux échanges volontaires *Porchlight* (`SHLT-05`) évitant aux aînés (`Phi`) les escaliers extérieurs glacés.
2. **Objets et alimentation (`Gamma`, `Alpha`, `Nu`, `Kappa`) :**
   * **Caveau d'hiver 90 jours :** Les sous-sols en pierre restent naturellement à `276 150–281 150 mK` (`+3..+8 °C`), conservant `21 780 000 kcal` (`100` jours pour `110` résidents à `2 200 kcal/jour`, `>= 90 jours` CONFORME) de courges, pommes de terre, pois jaunes, blé et lactofermentations, servant `>= 1 000 bp` (`>= 12` bols/jour) de soupe aux pois et pain `R0_GUEST` (`FOOD-01`) avec masques `BBS+` 64 bits (`FOOD-02`).
   * **Casier de chutes et rue *Loi 29* :** Le Local 3 maintient `>= 8 500 bp` de rendement matière, le prêt gratuit `0 BCC` et l'apprentissage *Sceau de Guilde* (`Kappa`, `<= 200 cm`, `APPR-01`) avec `>= 1 500 bp` de temps personnel `R0`.
3. **Eau (`Beta` *Source Vive*, `Zeta`, `Eta`) :**
   * **Eaux grises hors gel et `DWHR` cuivre (`1 800 mm`) :** Pour résister à `243 150 mK` (`-30,0 °C`), les marais filtrants de la *ruelle verte* et conduites sont enfouis sous la ligne de gel (`1 800 mm`) sous paillis isolant (`>= 259 200 s` HRT) ; le serpentin `DWHR` du Local 6 capte `>= 5 500 bp` (`6 000 bp` nominal) et les chambres biochar tiennent `<= -25 Pa` (`SHLT-01`).
4. **Données et maillage (`Zero`, `Iota`, `Epsilon`, `Beta`) :**
   * **LAN mitoyen et totem `VLAN 40` STM/ARTM :** Une seule entrée fibre (`Epsilon`) dessert les consoles des locaux ; le totem d'angle `/l6/beta/depot-totem-console` affiche les passages `STM`/`ARTM` strictement via la diode unidirectionnelle `VLAN 40` (`L7-BETA-GTFS-05`) avec plaques braille chauffantes `0 mW` et `Piper TTS` hors ligne (`TRNS-03`).
5. **Exergie (`Beta`, `Alpha`, `Zeta`, `Upsilon`) :**
   * **Microréseau CC mitoyen et cascade thermique :** Les toits plats portent `24 kWc` PV inclinés contre la neige rechargeant `48 000 Wh` LiFePO4 (`>= 3 000 bp` = `14 400 Wh` d'îlotage verglas `CSA C22.3`). Serveurs `Zero`/`Epsilon` et cheminées de boulangerie `Gamma` (`+4 500 mK`) préchauffent les bains du Local 6 et les colonnes hydroniques (`Alpha` Plan 4).

---

## 3. Feuille de route Stade 1 $\to$ Stade 2 $\to$ Stade 3

* **Stade 1 (Mois 1–6 — Amorce *Ruelle Verte*) :** Cinq amis sur 2–3 plex lancent *Seuil*/*Passerelle*, convertissent un cabanon de ruelle en outillothèque `Alpha` (`0 BCC`) et garage vélo-cargo `Beta`, tiennent des soupers pain/soupe `Gamma` et mobilisent le `TAL` (`C.c.Q. art. 1957`) contre rénovictions et Airbnb illégaux (`CITQ`).
* **Stade 2 (Mois 6–24 — Mutualisation des locaux et acoustique *Kigumi*) :** Création d'une *Coopérative de solidarité* (`RLRQ c. C-67.2`), pose de plafonds découplés *Kigumi* (`<= 350 cB` la nuit), ouverture de la halte sans caméra `Delta` (`S-4.1.1`) et du café réparation *Loi 29*, raccordement de la batterie `48 kWh` (`CSA C22.3`).
* **Stade 3 (Années 2–7 — Acquisition `FUS` et fédération biorégionale) :** Acquisition progressive des plex en **Fiducie d'utilité sociale (`FUS`, `C.c.Q. art. 1270`)** + *Coopérative d'habitation* (`internalRentBcc == 0` au Grand Livre Thermodynamique), soustrayant logements et commerces à la spéculation et fédérant l'îlot via `Pi` avec `BIOME-04`/`BIOME-05`.

---

## 4. Carapace juridique multi-juridictions (`Scénario Epsilon`)

* **Québec (`FR-CA` — Ancrage Montréal) :** **`FUS`** (`C.c.Q. art. 1270`) + *Coopérative d'habitation* / *Coopérative de solidarité* (`RLRQ c. C-67.2`), `TAL` (`C.c.Q. art. 1957`), `C.c.Q. art. 1974.1`, `CITQ` (`RLRQ c. H-1.01`), **Loi 29** (`RLRQ c. P-40.1`), *MAPAQ* (`RLRQ c. P-29`), *Hydro-Québec* `CSA C22.3` et *Loi 25* (`RLRQ c. P-39.1`).
* **Brésil (`PT-BR` — Miroir *Prédinho / Sobrado*) :** *Associação de Moradores* / *FTER*, *Lei do Inquilinato* (`Lei 8.245/1991`), *ANVISA RDC 216/2004* et *LGPD* (`Lei 13.709/2018`).

---

## 5. Procédures de crise trans-scénarios (`B10-01`–`B10-03`)

### `B10-01` — Tempête de verglas de 72 heures à `-28 °C` et panne électrique (*Crise du verglas*)
1. **Chaîne :** `Beta TRNS-05` $\to$ `Zeta SHLT-02` $\to$ `Gamma FOOD-01` $\to$ Refuge thermique `Upsilon`.
2. **Réponse :** La batterie `48 kWh` LiFePO4 s'îlote (`CSA C22.3`, réservant `>= 3 000 bp` aux pompes hydroniques, frigos `Chi`/`Delta` et LoRa/DTN) ; le four de secours au bois du Local 1 et le sauna du Local 6 deviennent le **Refuge thermique (`R0_GUEST`)** de l'îlot servant soupe aux pois `0 BCC` tout en maintenant la plomberie au-dessus de `278 150 mK` (`+5 °C`).

### `B10-02` — Propriétaire spéculatif triplant le loyer commercial ou menaçant de rénoviction
1. **Chaîne :** Carapace `Epsilon` `TAL`/`CITQ` $\to$ `Zeta SHLT-03` $\to$ Acquisition coopérative `Pi`.
2. **Réponse :** Les répondants `Epsilon` déposent aussitôt les recours au `TAL` (`C.c.Q. art. 1957`), signalent toute conversion touristique illégale à la `CITQ` et activent le droit de préemption municipal + rachat par la `FUS` pour sortir le plex du marché spéculatif.

### `B10-03` — Débordement acoustique du salon `Lambda` ou de l'atelier `Alpha` au-dessus de `350 cB` vers la pouponnière `Delta` après `21 h`
1. **Chaîne :** `Delta CHLD-03` $\to$ Hyperviseur enveloppant `Zeta` $\to$ Rappel doux `Psi`.
2. **Réponse :** Le sonomètre sans enregistrement affiche un signal ambré sur la console du rez-de-chaussée et suspend les outils motorisés ; la musique passe en acoustique non amplifiée ou descend au studio insonorisé du sous-sol pour préserver le sommeil des nourrissons et des aînés.
