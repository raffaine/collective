# Guide de biome `BIOME-07` : Communs côtiers, estuariens, riverains et amphibies × `NBIOME-01`/`07`/`12` (`v3.5`)

* **Paire canonique :** `BIOME-07` (*Communs côtiers, estuariens, riverains et insulaires/amphibies*) × `NBIOME-12`/`01`/`07` (*Océans/Estuaires, plaines inondables équatoriales et fjords maritimes tempérés* — ancrage de référence : **communs amphibies sur pilotis (*palafitas*) et pontons flottants *Kigumi***, `~110` gardiens résidents + catamarans/barges électriques solaires `Beta` et quai de bateau-clinique `Chi` *UBS Fluvial* desservant `600` voisins insulaires/riverains pairés)
* **Mode d'autorité de gouvernance :** `STANDARD_NODE_VI_1_PLUS_R` ($N_s > R_i(t) + 2$, `fpicAncestralOptInOnlyVerified == false`)
* **Biomes pairés requis pour fermeture complète :** `BIOME-02`/`04` (pôles urbains/ateliers fournissant bronze au silicium `C65500` et aluminium série 5000 recyclés), `BIOME-05`/`06` (grains et légumes de terre ferme), `BIOME-09` (caravanes mobiles de secours cyclone/crue), `BIOME-12` (traités forestiers ancestraux en amont)
* **Langues :** [EN (Canonique)](../BIOME-07_coastal_amphibious.md) · [🇧🇷 PT-BR](../bra/BIOME-07_coastal_amphibious.md) · **🇨🇦 FR-CA**
* **Consoles `v3.5` actives :** `/l6/beta/depot-totem-console`, `/l6/chi/clinic-telemed-console`, `/l6/mu/uddt-biorefinery-console`, `/l6/upsilon/refuge`, `/l6/xi/kintsugi`, `/l6/tau/waystation`

---

## 1. Profil de recouvrement `BiomeAdaptationProfileV50` en monde fermé (JSON-LD, Entiers SI 64 bits)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:biome-profile:biome07-nbiome12-amphibious:v35",
  "@type": "col:BiomeAdaptationProfileV50",
  "col:humanBiomeId": "BIOME-07",
  "col:naturalBiomeId": "NBIOME-12",
  "col:secondaryNaturalBiomeId": "NBIOME-01",
  "col:tertiaryNaturalBiomeId": "NBIOME-07",
  "col:governanceAuthorityMode": "STANDARD_NODE_VI_1_PLUS_R",
  "col:targetResidentCount": 110,
  "col:peeredRiverineNeighborsServedCount": 600,
  "col:parcelAreaM2": 18000,
  "col:maxFloorSlabLoadMgPerM2": 300000000,
  "col:dayAcousticCeilingCb": 600,
  "col:nightAcousticCeilingCb": 380,
  "col:ambientDesignTempMinMk": 271150,
  "col:ambientDesignTempMaxMk": 307150,
  "col:waterAutonomyFloorMlPerPersonDay": 35000,
  "col:ecologicalRiverWeirMinBp": 8000,
  "col:rainwaterAndSolarDistillStorageL": 280000,
  "col:blackoutLifelineBatteryWh": 120000,
  "col:wbgtOutdoorShiftInversionRequired": true,
  "col:marineCorrosionOrIp65SealingRequired": true,
  "col:permafrostOrFloodPulseElevationMm": 6000,
  "col:fpicAncestralOptInOnlyVerified": false,
  "col:peeredBiomeIds": [
    "BIOME-02",
    "BIOME-04",
    "BIOME-05",
    "BIOME-09",
    "BIOME-12"
  ],
  "col:attachedLensIds": [
    "LENS-XI-KINTSUGI",
    "LENS-ETA-STILLWATER",
    "LENS-UPSILON-REFUGE",
    "LENS-RHO-LIVING-SHIELD",
    "LENS-BETA-WANDERER",
    "LENS-LAMBDA-REVEL",
    "LENS-TAU-WAYSTATION"
  ],
  "col:attachedConsoleRoutes": [
    "/l6/beta/depot-totem-console",
    "/l6/chi/clinic-telemed-console",
    "/l6/mu/uddt-biorefinery-console",
    "/l6/upsilon/refuge",
    "/l6/xi/kintsugi",
    "/l6/tau/waystation"
  ],
  "col:franchisePackageCid": "urn:cid:bafkreibiome07nbiome12amphibiousv35"
}
```

---

## 2. Allocation spatiale et cinq flux métaboliques (Budgets entiers exacts 64 bits)

Là où les routes s'inondent ou s'effondrent, l'eau devient une **autoroute sans asphalte ni friction** (`18 000 m²` de quai, passerelle sur pilotis et terrasse agroforestière de terre ferme dimensionnés pour `6 000 mm` de crue saisonnière et de surcote de marée) :

1. **Personnes et communs flottants de soins (`Xi` *Kintsugi*, `Chi`, `Lambda`, `Iota`, `Zeta`, `Tau` *Passerelle*) :**
   * **Pilotis élevés et pontons *Kigumi* guidés (`permafrostOrFloodPulseElevationMm == 6000`) :** `~36` suites sur pilotis en bois dur ventilées naturellement (`<= 300 kg/m²` de surcharge, `>= 500 bp` de suites refuge permanentes, `R0_INTERIOR_DARK`, seuil nocturne de `380 cB`) reliées par des passerelles articulées accessibles (`<= 1:12`) à des pontons civiques flottants qui s'élèvent librement avec les crues de `3–6 m` ou les grandes marées.
   * **Bateau-clinique *UBS Fluvial* et barge bibliothèque/culture (`Chi`, `Iota`, `Lambda`) :** Le quai accueille un bateau-clinique solaire-électrique `Chi` (soins, dentaire, télémédecine) et une barge bibliothèque et salon acoustique `Lambda`/`Iota` en rotation entre les îles et villages riverains.
2. **Objets, métallurgie marine et mariculture carbone bleu (`Theta`, `Alpha`, `Beta`, `Gamma`, `Eta`) :**
   * **Quincaillerie anti-embruns (Bronze au silicium `C65500` et aluminium `5000/6000`) :** Chaque boulon, charnière et pièce marine est fondu en bronze au silicium recyclé `C65500` ou aluminium marin `Theta` (`marineCorrosionOrIp65SealingRequired == true`), tandis qu'`Alpha`/`Xi` fabriquent des coques modulaires *Kigumi* et des quais réparables (`LENS-XI-KINTSUGI`).
   * **Fret vélo-voile/électrique sans diesel et mariculture régénérative :** Les catamarans solaires-électriques et barges à voile rigide `Beta` brisent les monopoles de carburant diesel (`TRNS-03`), tandis que la polyculture mangroves/herbiers/algues-bivalves (`Gamma`/`Eta`) séquestre jusqu'à `760 000 mg C/m²/an` de carbone bleu et amortit la houle (`0` chalutage de fond industriel).
3. **Eau et fermeture estuarienne zéro rejet (`Mu`, `Beta` *Source Vive*, `Eta` *Eaux Calmes*, `Upsilon`) :**
   * **Zéro rejet d'eaux usées en rivière ou baie :** Chaque maison sur pilotis et ponton opère des toilettes sèches étanches à cartouches `Mu` UDDT (`0 mL` d'eaux noires dans l'eau) ; l'humus assaini thermophiliquement (`>= 328 150 mK` / `55 °C`) nourrit les terrasses agroforestières sur terre ferme.
   * **Citernes pluviales (`280 000 L`) + distillation solaire-thermique :** Des citernes couvertes sous pont et à terre protègent contre l'intrusion saumâtre en sécheresse, complétées par des distillateurs solaires passifs (`>= 35 000 mL/personne/jour`).
4. **Données, maillage sur l'eau et `DTN` par traversier (`Zero`, `Beta`, `Rho`) :**
   * **Nœuds marins `IP65` à vernis conforme + liaisons de `15–40 km` :** Routeurs `col-meshd`, serveurs `Zero` et commutateurs `Rho` emploient des cartes vernies en boîtiers marins `IP65` ; les faisceaux micro-ondes sur l'eau et les paquets `DTN` transportés par les navettes synchronisent chaque île (`gpsTrackingHardwareInstalled == false`).
5. **Exergie et microréseau marin (`Beta`, `Upsilon`, `Sigma`) :**
   * **Auvents solaires de quai + éolien vertical marin + hydroliennes + station d'échange `120 kWh` LFP :** `35 kWp` d'ombrières solaires, éoliennes verticales anticorrosion et hydroliennes au fil de l'eau (`ecologicalRiverWeirMinBp >= 8000`) chargent `120 000 Wh` LiFePO4 protégés (`>= 3 500 bp` = `42 000 Wh` réservés à la chaîne du froid `Chi`, à la distillation et aux balises nautiques) plus des blocs LFP échangeables pour chaloupes électriques.

---

## 3. Feuille de route : Stade 1 $\to$ Stade 2 $\to$ Stade 3

* **Stade 1 (Mois 1–6 — Conversion UDDT étanche, citernes et première chaloupe électrique) :** Cinq foyers côtiers/riverains remplacent les fosses sur l'eau par des cartouches `Mu` UDDT, posent `40 000 L` de citernes, vernissent un nœud LoRa/DTN `Zero` et convertissent une barque diesel en hors-bord électrique LFP échangeable (`Beta`).
* **Stade 2 (Mois 6–24 — Ponton *Kigumi* guidé, quai d'échange `120 kWh` et ceinture côtière) :** Bâtir le ponton civique *Kigumi* coté `6 000 mm` de crue (foyer `Gamma` + charpente navale `Alpha` + quai `Chi`), porter citernes + distillateurs à `280 000 L`, activer la station d'échange `120 kWh` et restaurer mangroves/herbiers/bivalves.
* **Stade 3 (Années 2–7 — Pacte de pêche artisanale et communs maritimes) :** Consolider la tenure collective côtière/fluviale (*Coopérative maritime* / **`FUS`** / `RESEX` / `TAUS`) consignée au Grand Livre Thermodynamique et joindre la guilde régionale de catamarans voile-électriques `NBIOME-12` (`Pi`/`Omega`, `internalRentBcc == 0`).

---

## 4. Carapace juridique multi-juridictions (`Scénario Epsilon`)

* **Québec (`FR-CA`) :** Zonage littoral et plaines inondables sous la *LQE* (`RLRQ c. Q-2`), normes *Transports Canada* pour petits bâtiments commerciaux électriques (`LMMC 2001`), *Coopérative de solidarité maritime* (`RLRQ c. C-67.2`), **`FUS`** (`C.c.Q. art. 1270`) en terre ferme et *Loi 25* (`RLRQ c. P-39.1`).
* **Brésil (`PT-BR`) :** *Termo de Autorização de Uso Sustentável* (**`TAUS`** — *SPU* `Portaria 89/2010`), **`RESEX Marinha/Costeira`** (*SNUC* `Lei 9.985/2000`), mangroves en *APP* (`Lei 12.651/2012`), règles *NORMAM* (Marine du Brésil) pour navires électriques et intégration *UBS Fluvial*, et *LGPD*.

---

## 5. Procédures de crise trans-scénarios (`B07-01`–`B07-03`)

### `B07-01` — Surcote cyclonique de grande marée ou crue de `6 000 mm` frappant les communs
1. **Chaîne :** Alerte surcote/crue `Upsilon` $\to$ Protocole d'amarrage des pontons `Xi` $\to$ Refuge en terre ferme `Chi`/`Zeta`.
2. **Réponse :** `12 h` avant le pic, les équipes vérifient les galets-guides sur les pieux des pontons, abritent les embarcations dans les criques abritées, scellent les cartouches `Mu` UDDT et transfèrent aînés (`Phi`) et enfants (`Delta`) vers la plateforme refuge haute `Zeta` alimentée par les `42 000 Wh` vitaux.

### `B07-02` — Corrosion saline et intrusion saumâtre touchant l'électronique et le puits côtier
1. **Chaîne :** Quarantaine de panne matérielle `Rho` $\to$ Réparation marine `Alpha`/`Theta` $\to$ Bascule hydrique `Beta`/`Upsilon`.
2. **Réponse :** Tout onduleur ou carte `Zero` présentant une dérive par croûte saline est échangé à chaud avec une pièce de réserve `IP65` vernie (`0` interruption), tandis que l'acier corrodé est remplacé durablement par du bronze `C65500` `Theta` ; les puits saumâtres sont isolés et l'eau potable bascule à `100 %` sur les `280 000 L` de citernes + distillateurs solaires.

### `B07-03` — Monopole prédateur de barges diesel ou dragage/chalutage illégal menaçant l'estuaire
1. **Chaîne :** Flotte électrique coopérative `Beta` $\to$ Preuve aveugle *Bouclier Vivant* `Rho` $\to$ Dépôt maritime/environnemental `Epsilon`.
2. **Réponse :** Les nœuds côtiers pairés mutualisent leurs catamarans cargos solaires-électriques (`0` dépendance au diesel) pour sécuriser vivres et médicaments ; tout dragage ou chalutage illégal dans les nourriceries est documenté par journaux horodatés infalsifiables (`Rho`) et transmis via `Epsilon` aux autorités environnementales et maritimes statutaires sans affrontement privé.
