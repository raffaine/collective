# Guide de biome `BIOME-11` : Forêt moderne — Village forestier régénératif et ex-ville forestière × `NBIOME-07`/`09`/`10` (`v3.5`)

* **Paire canonique :** `BIOME-11` (*Forêt moderne : village forestier régénératif, ancienne ville de scierie et sanctuaire de tête de bassin*) × `NBIOME-07`/`09`/`10` (*Forêts pluviales tempérées, taïga boréale et conifères/araucarias de montagne* — ancrage de référence : **ancienne ville forestière en régénération**, `~350` gardiens résidents au cœur de `4 500 ha` (`45 000 000 m²`) exécutant `ExLoggerRestorativeSilvicultureTrackIntent`, taillis sélectif en dormance `7–25 ans`, séchoirs solaires bois/lutherie et micro-hydro au fil de l'eau `>= 8 000 bp`)
* **Mode d'autorité de gouvernance :** `STANDARD_NODE_VI_1_PLUS_R` ($N_s > R_i(t) + 2$, `fpicAncestralOptInOnlyVerified == false`)
* **Biomes pairés requis pour fermeture complète :** `BIOME-01`/`02`/`10` (demande urbaine en poutres *Kigumi* et bois de lutherie + échange hydro hivernal), `BIOME-04`/`08` (lames et paliers bronze `Theta` + réciprocité solaire estivale), `BIOME-05`/`06` (grains et légumineuses régionaux), `BIOME-12` (respect des bassins ancestraux voisins sous `FPIC` strict)
* **Langues :** [EN (Canonique)](../BIOME-11_forest_modern.md) · [🇧🇷 PT-BR](../bra/BIOME-11_forest_modern.md) · **🇨🇦 FR-CA**
* **Consoles `v3.5` actives :** `/l6/eta/stillwater-console`, `/l6/xi/kigumi-kintsugi-console`, `/l6/kappa/guildmark-bench-console`, `/l6/mu/circular-yard`, `/l6/upsilon/refuge-blackstart-console`, `/l6/psi/triage-fission`, `/l6/tau/waystation`

---

## 1. Profil de recouvrement `BiomeAdaptationProfileV50` en monde fermé (JSON-LD, Entiers SI 64 bits)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:biome-profile:biome11-nbiome07-forest-modern:v35",
  "@type": "col:BiomeAdaptationProfileV50",
  "col:humanBiomeId": "BIOME-11",
  "col:naturalBiomeId": "NBIOME-07",
  "col:secondaryNaturalBiomeId": "NBIOME-09",
  "col:tertiaryNaturalBiomeId": "NBIOME-10",
  "col:governanceAuthorityMode": "STANDARD_NODE_VI_1_PLUS_R",
  "col:targetResidentCount": 350,
  "col:parcelAreaM2": 45000000,
  "col:maxFloorSlabLoadMgPerM2": 1500000000,
  "col:dayAcousticCeilingCb": 680,
  "col:nightAcousticCeilingCb": 340,
  "col:ambientDesignTempMinMk": 238150,
  "col:ambientDesignTempMaxMk": 302150,
  "col:waterAutonomyFloorMlPerPersonDay": 40000,
  "col:ecologicalRiverWeirMinBp": 8000,
  "col:structuralTimberMaxMoistureBp": 1200,
  "col:tonewoodMaxMoistureBp": 800,
  "col:coppiceDormancyMaxRootTempMk": 278150,
  "col:cablewayGravityRegenMinBp": 5000,
  "col:blackoutLifelineBatteryWh": 220000,
  "col:wbgtOutdoorShiftInversionRequired": false,
  "col:marineCorrosionOrIp65SealingRequired": true,
  "col:permafrostOrFloodPulseElevationMm": 0,
  "col:fpicAncestralOptInOnlyVerified": false,
  "col:peeredBiomeIds": [
    "BIOME-01",
    "BIOME-04",
    "BIOME-05",
    "BIOME-06",
    "BIOME-08",
    "BIOME-10",
    "BIOME-12"
  ],
  "col:attachedLensIds": [
    "LENS-ETA-STILLWATER",
    "LENS-XI-KINTSUGI",
    "LENS-KAPPA-GUILDMARK",
    "LENS-UPSILON-REFUGE",
    "LENS-SIGMA-STEADY-LIGHT",
    "LENS-LAMBDA-REVEL",
    "LENS-TAU-WAYSTATION"
  ],
  "col:attachedConsoleRoutes": [
    "/l6/eta/stillwater-console",
    "/l6/xi/kigumi-kintsugi-console",
    "/l6/kappa/guildmark-bench-console",
    "/l6/mu/circular-yard",
    "/l6/upsilon/refuge-blackstart-console",
    "/l6/psi/triage-fission",
    "/l6/tau/waystation"
  ],
  "col:franchisePackageCid": "urn:cid:bafkreibiome11nbiome07forestmodernv35"
}
```

---

## 2. Allocation spatiale et cinq flux métaboliques (Budgets entiers exacts 64 bits)

`BIOME-11` répare le traumatisme économique et culturel laissé par les scieries industrielles après la coupe à blanc — reconvertissant les travailleurs forestiers mis à pied en **Sylviculteurs de bassin, Charpentiers bois-massif et Luthiers** sur `45 000 000 m²` (`4 500 ha`) :

1. **Personnes et guildes de transition juste (`Kappa`, `Eta`, `Chi`, `Sigma`, `Psi`, `Tau` *Passerelle*) :**
   * **`ExLoggerRestorativeSilvicultureTrackIntent` (`Kappa` *Marque de Guilde*) :** Anciens bûcherons et mécaniciens de scierie intègrent des apprentissages dignes en éclaircie écologique, charpenterie *Kigumi* (`Xi`), lutherie acoustique (`Lambda`), mycologie (`Eta`) et sauvetage/traumatologie rurale (`Chi`) encadrés par les limites `Sigma` de froid et vibrations (`<= 340 cB` nuit ; `>= 500 bp` de suites refuge permanentes, `R0_INTERIOR_DARK`).
2. **Objets, taillis en dormance et séchoirs solaires (`Eta`, `Xi`, `Alpha`, `Beta`, `Lambda`) :**
   * **Verrou dur `ERR_MOTHER_TREE_SANCTUARY_VETO` + taillis hivernal (`7–25 ans`) :** Les **Polygones Sanctuaires d'Arbres-Mères** sont scellés cryptographiquement et statutairement (`0 %` coupe à blanc). Les éclaircies sélectives et plantations monocultures résineuses sont récoltées strictement en dormance hivernale (`coppiceDormancyMaxRootTempMk < 278150` / `< 5 °C` au sol), descendues par **téléphériques électriques régénératifs par gravité (`5 000–6 500 bp` d'énergie récupérée)** ou rail électrique vers l'ancienne scierie (`<= 1 500 kg/m²`, anneau diurne `680 cB`).
   * **Séchoirs solaires à déshumidification (`<= 1 200 bp` structure / `<= 800 bp` lutherie) :** Les halles reconverties sèchent les poutres *Kigumi* à `structuralTimberMaxMoistureBp <= 1200` (`<= 12 %`) et l'épinette/cèdre de lutherie à `tonewoodMaxMoistureBp <= 800` (`<= 8 %`) pour exportation fédérée (`Xi`/`Lambda`).
3. **Eau, éponge de tête de bassin et pare-feu biochar (`Eta` *Eaux Calmes*, `Mu`, `Upsilon`) :**
   * **Recharge d'éponge bénigne (`<= 1 500 bp` en crue + `>= 8 000 bp` d'étiage) :** Les chemins forestiers abandonnés sont profilés et replantés pour stopper les glissements, tandis que les tourbières (`NBIOME-09`) sont remises en eau pour piéger le méthane. Les fours mobiles `Mu` pyrolysent les broussailles combustibles en biochar de haut carbone — ignifugeant le périmètre du village tout en régénérant l'humus.
4. **Données, veille phénologique et maillage de montagne (`Zero`, `Iota`, `Beta`) :**
   * **Télémétrie `94 %` `DORMANT` + bibliothèques hors ligne :** Les répéteurs solaires LoRa/Reticulum de crête (`IP65` antigel) relient la vallée aux villes en aval (`gpsTrackingHardwareInstalled == false`), tandis que les capteurs de séchoir et de sol restent `94 %` en veille — n'éveillant les gardiens qu'à l'atteinte des seuils d'équilibre.
5. **Exergie et équilibre hydro/cogénération d'hiver (`Beta`, `Eta`, `Upsilon`, `Zeta`) :**
   * **Micro-hydro au fil de l'eau (`>= 8 000 bp`) + cogénération gaz de bois + `220 kWh` LFP :** Les ruisseaux de montagne entraînent des turbines Pelton/Turgo respectant `ecologicalRiverWeirMinBp >= 8000` (saumons/truites protégés, `TRNS-02`) — assurant une énergie stable durant `90 jours` de creux solaire hivernal (`NBIOME-07`/`09`) avec la cogénération de rémanents chauffant les bains `Zeta`, les serres `Gamma` et les `220 000 Wh` LFP vitaux (`>= 3 500 bp` = `77 000 Wh` verrouillés pour la clinique `Chi`, les séchoirs et les radios).

---

## 3. Feuille de route : Stade 1 $\to$ Stade 2 $\to$ Stade 3

* **Stade 1 (Mois 1–9 — Reprise coopérative de la scierie, cartographie sanctuaire et éclaircie pare-feu) :** Cinq familles locales et charpentiers urbains pairés louent la dalle de scierie fermée, cartographient les **Polygones d'Arbres-Mères**, lancent la pyrolyse biochar `Mu` en lisière et démarrent le premier séchoir solaire `Eta`.
* **Stade 2 (Mois 9–30 — Seuil micro-hydro, téléphérique gravitaire et école *Marque de Guilde*) :** Mettre en service la micro-hydro `>= 8 000 bp` + `220 kWh` LFP + cogénération bois, poser le téléphérique électrique régénératif (`>= 5 000 bp`) et diplômer la première cohorte `ExLoggerRestorativeSilvicultureTrackIntent` (`Kappa`).
* **Stade 3 (Années 3–10 — Fiducie forestière communautaire et échange hydro-solaire) :** Sceller les `4 500 ha` en fiducie forestière perpétuelle (**`FUS`** / *Réserve naturelle* / `RPPN`, `internalRentBcc == 0`) consignée au Grand Livre Thermodynamique, échangeant bois *Kigumi* et hydro d'hiver contre grains (`BIOME-06`) et alliages solaires d'été (`BIOME-08`) via `Pi`/`Omega`.

---

## 4. Carapace juridique multi-juridictions (`Scénario Epsilon`)

* **Québec (`FR-CA`) :** *Loi sur l'aménagement durable du territoire forestier* (`RLRQ c. A-18.1`, forêts de proximité et programme de remboursement sylvicole `85 %`), *Réserve naturelle en milieu privé*, **`FUS`** (`C.c.Q. art. 1270`), reconnaissance *CCQ* / *PAMT* (`Kappa`), protection des seuils piscicoles *Q-2* et *Loi 25* (`RLRQ c. P-39.1`).
* **Brésil (`PT-BR`) :** *Código Florestal* (`Lei 12.651/2012` *Plano de Manejo Florestal Sustentável*) et loi *Mata Atlântica*/*Araucária* (`Lei 11.428/2006`), *SNUC* **`RPPN`** (`Lei 9.985/2000`), autorisation micro-hydro *CONAMA*, coopérative `Lei 5.764/1971` et *LGPD*.

---

## 5. Procédures de crise trans-scénarios (`B11-01`–`B11-03`)

### `B11-01` — Mégafeu de cime menaçant une ancienne monoculture et le périmètre du village
1. **Chaîne :** Veille de crête `Upsilon` $\to$ Défense pare-feu biochar `Mu`/`Eta` $\to$ Refuge air pur `Chi`/`Zeta`.
2. **Réponse :** Les bandes pare-feu de `100 m` feuillus/biochar rabattent le feu de cime au sol ; les bassins de mise en charge micro-hydro alimentent des rideaux de brume par gravité sans entamer les `77 000 Wh` vitaux, tandis que `Chi` active les pièces HEPA (`<= 25 ug/m³` PM2.5) et `Beta` prépare l'évacuation si le vent tourne.

### `B11-02` — Crue de rivière atmosphérique / creux solaire de `90 jours` testant micro-hydro et cogénération
1. **Chaîne :** Déviation de débris `Beta TRNS-02` $\to$ Bascule cogénération `Eta` $\to$ Maintien `Upsilon`.
2. **Réponse :** Les grilles dégrilleurs dévient automatiquement les billots de crue hors des prises micro-hydro tout en maintenant `ecologicalRiverWeirMinBp >= 8000` ; lors des pics de turbidité, la cogénération gaz de bois reprend chaleur et électricité sans heurt sur le tampon `220 kWh` LFP (`0` diesel).

### `B11-03` — Polarisation entre anciens bûcherons et écologistes urbains sur les quotas d'éclaircie
1. **Chaîne :** Foyer de Paix `Psi` (`Bande 1–2`) $\to$ Grand Livre ouvert couvert/débit `Eta` $\to$ Pacte de métier `Kappa`.
2. **Réponse :** Au lieu d'un blocage idéologique, les deux groupes vérifient ensemble la télémétrie physique sur `/l6/eta/stillwater-console` (zéro coupe à blanc, `ERR_MOTHER_TREE_SANCTUARY_VETO` intact, débit d'étiage `>= 8 000 bp`) au Foyer de Paix `Psi`, cosignant des quotas transparents d'éclaircie hivernale qui multiplient les métiers qualifiés tout en accélérant la maturation forestière.
