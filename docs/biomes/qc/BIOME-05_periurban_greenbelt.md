# Guide de biome `BIOME-05` : Ceinture agroécologique périurbaine et petite ville × `NBIOME-02`/`06` (`v3.5`)

* **Jumelage canonique :** `BIOME-05` (*Ferme coopérative périurbaine, ceinture verte et carrefour métabolique de petite ville*) × `NBIOME-02`/`06` (*Ceinture savane/Cerrado ou ceinture verte tempérée* — ancrage de référence : **ferme coopérative périurbaine de 12 hectares**, `~85` intendants résidents + navette quotidienne vélo-cargo électrique `Beta` en chaîne du froid nourrissant `450` urbains pairs dans `BIOME-01`/`02`/`10`)
* **Mode d'autorité de gouvernance :** `STANDARD_NODE_VI_1_PLUS_R` ($N_s > R_i(t) + 2$, `fpicAncestralOptInOnlyVerified == false`)
* **Biomes pairs requis pour le bouclage métabolique :** `BIOME-01`/`02`/`10` (quartiers urbains retournant compostables, chutes et corvées de fin de semaine), `BIOME-04` (usinage lourd), `BIOME-06` (grains régionaux et banque de semences)
* **Langues :** [EN (Canonique)](../BIOME-05_periurban_greenbelt.md) · [🇧🇷 PT-BR](../bra/BIOME-05_periurban_greenbelt.md) · **🇨🇦 FR-CA**
* **Consoles `v3.5` actives :** `/l6/gamma/hearth-pantry-console`, `/l6/beta/depot-totem-console`, `/l6/eta/silviculture-kiln-console`, `/l6/nu/tannery-fiber-console`, `/l6/delta/nursery-wayfinder-board`, `/l6/zeta/vestibule-bathhouse-console`, `/l6/tau/waystation`

---

## 1. Profil `BiomeAdaptationProfileV50` en monde fermé (JSON-LD, Entiers SI 64 bits)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:biome-profile:biome05-nbiome02-greenbelt:v35",
  "@type": "col:BiomeAdaptationProfileV50",
  "col:humanBiomeId": "BIOME-05",
  "col:naturalBiomeId": "NBIOME-02",
  "col:secondaryNaturalBiomeId": "NBIOME-06",
  "col:governanceAuthorityMode": "STANDARD_NODE_VI_1_PLUS_R",
  "col:targetResidentCount": 85,
  "col:peeredUrbanDinersServedCount": 450,
  "col:parcelAreaM2": 120000,
  "col:maxFloorSlabLoadMgPerM2": 1000000000,
  "col:dayAcousticCeilingCb": 650,
  "col:nightAcousticCeilingCb": 380,
  "col:ambientDesignTempMinMk": 258150,
  "col:ambientDesignTempMaxMk": 311150,
  "col:waterAutonomyFloorMlPerPersonDay": 35000,
  "col:ecologicalRiverWeirMinBp": 8000,
  "col:keylineSwaleStorageL": 450000,
  "col:blackoutLifelineBatteryWh": 80000,
  "col:wbgtOutdoorShiftInversionRequired": true,
  "col:marineCorrosionOrIp65SealingRequired": false,
  "col:permafrostOrFloodPulseElevationMm": 0,
  "col:fpicAncestralOptInOnlyVerified": false,
  "col:peeredBiomeIds": [
    "BIOME-01",
    "BIOME-02",
    "BIOME-04",
    "BIOME-06",
    "BIOME-10"
  ],
  "col:attachedLensIds": [
    "LENS-BETA-ETA-WELLSPRING",
    "LENS-ETA-STILLWATER",
    "LENS-DELTA-WAYFINDER",
    "LENS-KAPPA-GUILDMARK",
    "LENS-ZETA-PORCHLIGHT",
    "LENS-TAU-WAYSTATION",
    "LENS-LAMBDA-REVEL"
  ],
  "col:attachedConsoleRoutes": [
    "/l6/gamma/hearth-pantry-console",
    "/l6/beta/depot-totem-console",
    "/l6/delta/nursery-wayfinder-board",
    "/l6/zeta/vestibule-bathhouse-console",
    "/l6/kappa/guildmark-bench-console",
    "/l6/tau/waystation"
  ],
  "col:franchisePackageCid": "urn:cid:bafkreibiome05nbiome02greenbeltv35"
}
```

---

## 2. Aménagement spatial et cinq flux métaboliques (Budgets entiers 64 bits)

La ceinture verte périurbaine forme le **pont métabolique** entre les villes denses et les bassins ruraux profonds — transformant l'étalement urbain et les intermédiaires en réciprocité ville-campagne directe sur `120 000 m²` (`12 ha`) :

1. **Personnes (`Gamma`, `Beta`, `Delta`, `Kappa`, `Lambda`, `Zeta`, `Tau` *Passerelle*) :**
   * **Hameau marchable et *Montages d'excursion conviviale* de fin de semaine :** Les maisonnettes groupées (`~28` logements, `>= 500 bp` refuges, `R0_INTERIOR_DARK`) entourent la cuisine `Gamma` et les bains `Zeta` (`2 ha`), laissant `10 ha` intacts pour l'agroécologie. Les fins de semaine, `Beta` déploie `ConvivialExcursionMontageV50` amenant enfants (`Delta`), apprentis (`Kappa`) et musiciens (`Lambda` *Revel*) pour les corvées de récolte et l'école de forêt.
2. **Objets et pont métabolique (`Gamma`, `Eta`, `Nu`, `Beta`) :**
   * **Navette quotidienne en chaîne du froid `GN 1/1` :** `6 ha` de maraîchage multi-strates Keyline et sylvopâturage (`>= 35 j` repos, `syntheticPesticideUg == 0`, `humanEdibleGrainFedMg == 0`, `coverCropLivingSoilSealed == true`) + caveau hermétique de `90 jours` (`105 930 000 kcal` pour les `535` résidents locaux et urbains à `<= 1 200 bp` d'humidité) livrent chaque jour des bacs `GN 1/1` vers `BIOME-01`/`02`/`10` à `[274 150, 278 150] mK` (`TRNS-04`) et ramènent bacs lavés et compostables BSFL.
   * **Taillis forestier, séchoir solaire et tannerie végétale :** `4 ha` de taillis rotatif `Eta` (`7–15 ans`) alimentent un séchoir solaire à bois (`<= 1 200 bp` charpente *Kigumi* pour `Xi`) aux côtés d'une tannerie sans chrome aux écorces et d'un atelier lin/chanvre `Nu` (`humaneNoseToTailZeroWasteActive == true`).
3. **Eau (`Beta` *Source Vive*, `Eta` *Eaux Calmes*, `Upsilon`) :**
   * **Éponge Keyline (`450 000 L`) et seuil fluvial `>= 8 000 bp` :** Les noues en courbes de niveau Keyline et étangs rechargent la nappe sur `12 ha` ; toute prise d'eau en ruisseau respecte strictement `ecologicalRiverWeirMinBp >= 8000` (`>= 80 %` débit vivant, `TRNS-02`) tandis que les marais filtrants (`>= 259 200 s` HRT) épurent les eaux de lavage (*Eaux Calmes*).
4. **Données et maillage (`Zero`, `Iota`, `Beta`, `Epsilon`) :**
   * **Relais LoRa/DTN de crête :** Un mât solaire LoRa/Reticulum relie `/l6/gamma/hearth-pantry-console` et `/l6/beta/depot-totem-console` aux quartiers urbains sur `10–25 km` sans infonuagique agricole (`gpsTrackingHardwareInstalled == false`).
5. **Exergie (`Beta`, `Eta`, `Sigma`, `Gamma`) :**
   * **Grange agrivoltaïque (`45 kWc`) + `80 kWh` LiFePO4 + cogénération bois :** Les toits portent `45 kWc` PV chargeant `80 000 Wh` LiFePO4 (`>= 3 000 bp` = `24 000 Wh` réservés aux chambres froides, vélos-cargos `Beta` et chaîne du froid `Chi`), tandis que les rémanents de taille chauffent la serre d'hiver et les bains `Zeta`.

---

## 3. Feuille de route Stade 1 $\to$ Stade 2 $\to$ Stade 3

* **Stade 1 (Mois 1–6 — Paniers directs et haie brise-vent) :** Cinq ménages urbains (`BIOME-01`/`02`/`10`) garantissent l'écoulement direct sans intermédiaire d'une ferme périurbaine ; plantation d'une haie indigène de `10 m` anti-dérive, pose d'un journal hors ligne `Gamma` et navette hebdomadaire `Beta`.
* **Stade 2 (Mois 6–24 — Noues Keyline, séchoir solaire et grange d'excursion) :** Creusement des noues Keyline (`450 000 L`), construction de la grange `45 kWc` + `80 kWh` LiFePO4, ouverture du caveau `90 jours` et du séchoir solaire `Eta`, lancement des excursions `Delta`/`Kappa`.
* **Stade 3 (Années 2–7 — Verrou foncier perpétuel `CPTAQ` / `FUS`) :** Placement permanent des `12 ha` dans une fiducie agricole (`FUS` `C.c.Q. art. 1270`), protégeant les sols vivants au Grand Livre Thermodynamique contre le lotissement spéculatif (`internalRentBcc == 0`).

---

## 4. Carapace juridique multi-juridictions (`Scénario Epsilon`)

* **Québec (`FR-CA`) :** Zone agricole protégée **`CPTAQ`** (`RLRQ c. P-41.1`) + **`FUS`** (`C.c.Q. art. 1270`), *MAPAQ* (`RLRQ c. P-29`), *Q-2* (`>= 8 000 bp`), *Coopérative de solidarité* (`RLRQ c. C-67.2`) et *Loi 25* (`RLRQ c. P-39.1`).
* **Brésil (`PT-BR`) :** *Código Florestal* (`Lei 12.651/2012`), *PAA* / *PNAE*, *ANVISA* / *SISBI-POA*, *Lei 14.300/2022* et *LGPD*.

---

## 5. Procédures de crise trans-scénarios (`B05-01`–`B05-03`)

### `B05-01` — Dérive de pulvérisation de pesticides provenant d'une ferme conventionnelle voisine
1. **Chaîne :** Quarantaine `Gamma FOOD-06` $\to$ Analyse `Chi` $\to$ Médiation agricole `Epsilon`.
2. **Réponse :** Les planches de bordure sont retirées aussitôt de la récolte humaine (`syntheticPesticideUg == 0`) et redirigées vers fibres/biomasse ; `Eta` densifie la haie brise-vent `>= 10 m` tandis qu'`Epsilon` + `Psi` négocient le respect de la zone tampon ou accompagnent la transition du voisin.

### `B05-02` — Canicule estivale de `311 150 mK` (`38 °C`) provoquant une panne de vélo-cargo à mi-parcours
1. **Chaîne :** `Beta TRNS-04` $\to$ `Alpha FAB-04` $\to$ `Gamma FOOD-04`.
2. **Réponse :** Le cycliste échange les plaques eutectiques au dépôt relais le plus proche (`<= 600 m`) via appel LoRa `Beta` pendant qu'un vélo de relève termine la livraison dans `[274 150, 278 150] mK` ; tout bac réchauffé passe aux BSFL (zéro déchet) et le moteur part en réparation *Kintsugi* chez `Alpha`.

### `B05-03` — Projet d'autoroute ou de lotissement visant la ceinture verte
1. **Chaîne :** Bouclier `Epsilon` `CPTAQ`/`FUS` $\to$ Assemblée ville-campagne `Pi` $\to$ Registre hydrique `Omega`.
2. **Réponse :** `Epsilon` fait valoir les servitudes `CPTAQ` / `FUS` tandis que les `450` urbains pairs de `BIOME-01`/`02`/`10` déposent les preuves de sécurité alimentaire et de rétention anti-crue (`450 000 L`) pour défendre le zonage agricole permanent.
