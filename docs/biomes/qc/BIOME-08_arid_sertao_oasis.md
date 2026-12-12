# Guide de biome `BIOME-08` : Zones arides, semi-arides (*Sertão*) et oasis thermique × `NBIOME-03`/`04` (`v3.5`)

* **Paire canonique :** `BIOME-08` (*Zones arides, semi-arides Sertão/Caatinga et oasis de résilience thermique*) × `NBIOME-03`/`04` (*Forêts tropicales sèches/Caatinga et bassins minéraux hyperarides* — ancrage de référence : **oasis thermique et pôle de métallurgie solaire de 8,5 hectares (`85 000 m²`)**, `~95` gardiens résidents dans des grappes en pisé/adobe + *Kigumi* ombragé dotées de citernes couvertes et barrage souterrain `>= 365 jours`, `100 %` toilettes sèches UDDT et fonderie solaire à induction `Theta` à midi exportant alliages recyclés et fibres de *caroá*/*sisal*)
* **Mode d'autorité de gouvernance :** `STANDARD_NODE_VI_1_PLUS_R` ($N_s > R_i(t) + 2$, `fpicAncestralOptInOnlyVerified == false`)
* **Biomes pairés requis pour fermeture complète :** `BIOME-02`/`04` (reçoivent alliages/quincaillerie solaires `Theta` et envoient ferraille urbaine triée par rail électrique), `BIOME-05`/`06` (réciprocité céréalière lors de sécheresses pluriannuelles), `BIOME-11` (bois d'œuvre forestier)
* **Langues :** [EN (Canonique)](../BIOME-08_arid_sertao_oasis.md) · [🇧🇷 PT-BR](../bra/BIOME-08_arid_sertao_oasis.md) · **🇨🇦 FR-CA**
* **Consoles `v3.5` actives :** `/l6/upsilon/refuge`, `/l6/theta/foundry-solar-console`, `/l6/sigma/burnout-wbgt-console`, `/l6/mu/uddt-biorefinery-console`, `/l6/nu/tannery-fiber-console`, `/l6/tau/waystation`

---

## 1. Profil de recouvrement `BiomeAdaptationProfileV50` en monde fermé (JSON-LD, Entiers SI 64 bits)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:biome-profile:biome08-nbiome03-sertao-oasis:v35",
  "@type": "col:BiomeAdaptationProfileV50",
  "col:humanBiomeId": "BIOME-08",
  "col:naturalBiomeId": "NBIOME-03",
  "col:secondaryNaturalBiomeId": "NBIOME-04",
  "col:governanceAuthorityMode": "STANDARD_NODE_VI_1_PLUS_R",
  "col:targetResidentCount": 95,
  "col:parcelAreaM2": 85000,
  "col:maxFloorSlabLoadMgPerM2": 2000000000,
  "col:dayAcousticCeilingCb": 720,
  "col:nightAcousticCeilingCb": 340,
  "col:ambientDesignTempMinMk": 276150,
  "col:ambientDesignTempMaxMk": 318150,
  "col:waterAutonomyFloorMlPerPersonDay": 25000,
  "col:droughtReserveDays": 365,
  "col:greywaterReuseMinBp": 8500,
  "col:sandDamAndCisternStorageL": 2200000,
  "col:blackoutLifelineBatteryWh": 160000,
  "col:wbgtOutdoorShiftInversionRequired": true,
  "col:marineCorrosionOrIp65SealingRequired": true,
  "col:permafrostOrFloodPulseElevationMm": 0,
  "col:fpicAncestralOptInOnlyVerified": false,
  "col:peeredBiomeIds": [
    "BIOME-02",
    "BIOME-04",
    "BIOME-05",
    "BIOME-06",
    "BIOME-11"
  ],
  "col:attachedLensIds": [
    "LENS-UPSILON-REFUGE",
    "LENS-BETA-ETA-WELLSPRING",
    "LENS-ETA-STILLWATER",
    "LENS-SIGMA-STEADY-LIGHT",
    "LENS-XI-KINTSUGI",
    "LENS-KAPPA-GUILDMARK",
    "LENS-TAU-WAYSTATION"
  ],
  "col:attachedConsoleRoutes": [
    "/l6/upsilon/refuge",
    "/l6/theta/foundry-solar-console",
    "/l6/sigma/burnout-wbgt-console",
    "/l6/mu/uddt-biorefinery-console",
    "/l6/nu/tannery-fiber-console",
    "/l6/tau/waystation"
  ],
  "col:franchisePackageCid": "urn:cid:bafkreibiome08nbiome03sertaooasisv35"
}
```

---

## 2. Allocation spatiale et cinq flux métaboliques (Budgets entiers exacts 64 bits)

Loin d'être condamnées aux camions-citernes clientélistes (*indústria da seca*), les zones sèches transforment `>= 6 400–7 200 Wh/m²/jour` d'ensoleillement sur `85 000 m²` (`8,5 ha`) en **capitale d'exergie solaire et oasis zéro évaporation** de la fédération :

1. **Personnes et rythme d'inversion thermique WBGT (`Sigma`, `Xi`, `Zeta`, `Kappa`, `Tau` *Passerelle*) :**
   * **Masse thermique en terre + horaires aube/crépuscule :** `~32` logements en pisé/adobe épais (`>= 400 mm` + tours à vent *badgir*, `<= 420 cB` en cour résidentielle / `340 cB` la nuit, `>= 500 bp` de suites refuge permanentes, `R0_INTERIOR_DARK`) abaissent la température intérieure de `8 000–12 000 mK` (`8–12 °C`). Les disjoncteurs WBGT `Sigma` (`wbgtOutdoorShiftInversionRequired == true`) calent l'agroforesterie et la construction sur `05:30–10:00` et `16:00–18:30`, réservant `11:00–15:30` au repos, à l'étude fraîche `Kappa`/`Iota` et à la métallurgie solaire automatisée.
2. **Objets, métallurgie solaire et fibres arides (`Theta`, `Alpha`, `Nu`, `Gamma`, `Beta`) :**
   * **Fonderie solaire à induction `Theta` et atelier `Nu` de *caroá*/*sisal* :** L'aile industrielle périphérique (`<= 2 000 kg/m²`, plafond diurne `720 cB` isolé par merlons de terre) refond la ferraille urbaine triée de `BIOME-02`/`04` en bronze, aluminium et acier ouverts uniquement au midi solaire (`10:00–15:00`, `0` coke fossile). À côté, des guildes syntropiques arides (*umbu*, *mandacaru*, *algaroba*, *moringa*, *caroá*, *sisal*, coton coloré bio, caprins rotatifs et abeilles sans dard) fournissent fibres durables (`Nu`) et aliments nutritifs (`Gamma`).
3. **Eau et fermeture `365` jours zéro évaporation (`Upsilon`, `Mu`, `Beta` *Source Vive*, `Eta` *Eaux Calmes*) :**
   * **Barrages souterrains de sable + citernes couvertes (`2 200 000 L`) :** En appliquant `DroughtBufferingAndAquiferRechargeIntent`, des écrans souterrains étanches barrant les oueds retiennent les crues éclair dans les pores du sable avec `0 %` d'évaporation, appuyés par des citernes ferrociment assurant `droughtReserveDays >= 365` (`>= 25 000 mL/personne/jour`).
   * **`100 %` UDDT sans chasse + `>= 8 500 bp` d'eaux grises et *ollas* enfouies :** Chaque foyer utilise des toilettes sèches `Mu` UDDT (`0 mL` d'eau de chasse) ; `greywaterReuseMinBp >= 8500` (`>= 85 %`) des eaux grises traversent des filtres plantés couverts (*Eaux Calmes*) vers des ***ollas* en terre cuite poreuse enfouies** et éponges de biochar (`Alpha`/`Eta`), coupant l'évaporation d'irrigation de `> 70 %`.
4. **Données, maillage étanche aux poussières et horizons dégagés (`Zero`, `Rho`, `Epsilon`) :**
   * **Répéteurs solaires `IP65` à refroidissement passif :** Des radios LoRa/micro-ondes étanches aux poussières fines (`marineCorrosionOrIp65SealingRequired == true`) sur crêtes sèches couvrent `30–60 km` en visée directe pour synchroniser `/l6/*` avec `BIOME-04`/`05`/`06` (`gpsTrackingHardwareInstalled == false`).
5. **Exergie et stockage thermique solaire (`Theta`, `Beta`, `Upsilon`, `Zeta`) :**
   * **`180 kWp` agrivoltaïques + `160 kWh` LFP + banque glace/eau glacée :** Le surplus solaire diurne alimente les fours `Theta`, la filtration par lots et des cuves thermiques de glace/eau glacée rafraîchissant la clinique (`Chi`) et les suites des aînés (`Phi`) la nuit, tout en verrouillant `>= 3 500 bp` (`56 000 Wh`) pour les charges vitales `Upsilon`.

---

## 3. Feuille de route : Stade 1 $\to$ Stade 2 $\to$ Stade 3

* **Stade 1 (Mois 1–6 — Citernes couvertes, `100 %` UDDT et pépinière d'*ollas*) :** Cinq foyers construisent `160 000 L` de citernes ferrociment, passent à `100 %` UDDT `Mu`, cuisent des *ollas* d'argile, plantent des îlots d'ombre arides et déploient un nœud LoRa `Zero` `IP65`.
* **Stade 2 (Mois 6–24 — Barrage souterrain, `180 kWp` PV et fonderie solaire `Theta`) :** Ériger le barrage souterrain portant la réserve sans évaporation à `2 200 000 L` (`>= 365 j`), activer `180 kWp` PV + `160 kWh` LFP + banque d'eau glacée, et démarrer la fonte solaire `Theta` et la filature `Nu`.
* **Stade 3 (Années 2–7 — Pacte inter-biomes alliages solaires et assurance-sécheresse) :** Sceller l'oasis en fiducie agraire/coopérative (**`FUS`** / *Terra de Uso Coletivo*) consignée au Grand Livre Thermodynamique et conclure des traités ferroviaires électriques `Pi`/`Omega` échangeant alliages solaires contre bois d'œuvre (`BIOME-11`) et grains en sécheresse sévère (`BIOME-06`, `internalRentBcc == 0`).

---

## 4. Carapace juridique multi-juridictions (`Scénario Epsilon`)

* **Québec et international (`FR-CA` / `EN`) :** Carapace coopérative (`RLRQ c. C-67.2`), **`FUS`** (`C.c.Q. art. 1270`), normes de contrainte thermique WBGT de la *CNESST* jumelées aux servitudes mondiales de captage pluvial en zone aride et à la *Loi 25* (`RLRQ c. P-39.1`).
* **Brésil (`PT-BR`) :** Cadre de technologies sociales *P1MC* (`Lei 12.873/2013` citernes et barragens subterrâneas), *Código Florestal* (*Reserva Legal* en Caatinga, `Lei 12.651/2012`), *NR-15* Annexe 3 (chaleur/WBGT encodée dans `Sigma`), *Lei 14.300/2022*, *Lei 5.764/1971* et *LGPD*.

---

## 5. Procédures de crise trans-scénarios (`B08-01`–`B08-03`)

### `B08-01` — Sécheresse pluriannuelle *El Niño* et extorsion par camions-citernes (*Indústria da Seca*)
1. **Chaîne :** `Upsilon` `DroughtBufferingAndAquiferRechargeIntent` $\to$ Verrou hydrique `Mu` `>= 8 500 bp` $\to$ Réciprocité céréalière `Pi`/`Omega`.
2. **Réponse :** Avec `2 200 000 L` protégés de l'évaporation dans le barrage souterrain et les citernes (`365+ jours`), le nœud refuse tout chantage aux citernes ; les cultures annuelles sont mises en pause pendant que les arbres pérennes survivent sur *ollas* alimentées à `>= 85 %` d'eaux grises recyclées, et les pairs `BIOME-06` acheminent des grains patrimoniaux par fret électrique `Beta`.

### `B08-02` — Dôme de chaleur de `318 150 mK` (`45 °C`) déclenchant le disjoncteur WBGT et la limite thermique de fonderie
1. **Chaîne :** Disjoncteur thermique WBGT `Sigma` $\to$ Délestage solaire `Theta` $\to$ Refuge rafraîchi `Chi`/`Phi`.
2. **Réponse :** `/l6/sigma/burnout-wbgt-console` suspend automatiquement tout travail extérieur de `09:30` à `17:00` ; les onduleurs `Theta` réduisent leur charge sans surchauffe et redirigent le surplus solaire vers les cuves d'eau glacée maintenant les suites en terre des aînés (`Phi`) et la clinique (`Chi`) sous `299 150 mK` (`26 °C`).

### `B08-03` — Crue éclair d'oued et tempête de poussière menaçant le barrage de sable et les panneaux PV/LoRa
1. **Chaîne :** Vanne de crue éclair `Upsilon` $\to$ Contrôle `IP65` `Rho` $\to$ Entretien de seuil `Alpha`/`Eta`.
2. **Réponse :** Avant l'arrivée de la crue éclair, les gardiens ouvrent les grilles dessableuses afin que l'eau recharge le réservoir souterrain sans envaser les citernes ; après la poussière, un brossage à sec (`0 mL` d'eau potable) restaure `180 kWp` tandis que les boîtiers `IP65` protègent les radios `Zero`/`Rho`.
