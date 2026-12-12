# Guide de biome `BIOME-04` : Friche industrielle reconvertie et quartier de fabrication × `NBIOME-06`/`07` (`v3.5`)

* **Jumelage canonique :** `BIOME-04` (*Entrepôt post-industriel à grande portée, galerie vacante et halle des guildes lourdes*) × `NBIOME-06`/`07` (*Corridor industriel tempéré/maritime* — ancrage de référence : **entrepôt à charpente d'acier de 2 400 m²**, alimentation triphasée `380/480 V`, `150` artisans/apprentis de jour + `12` logements de garde/sanctuaire en mezzanine, colonne vertébrale lourde pour les quartiers pairs `BIOME-01`, `BIOME-02` et `BIOME-10`)
* **Mode d'autorité de gouvernance :** `STANDARD_NODE_VI_1_PLUS_R` ($N_s > R_i(t) + 2$, `fpicAncestralOptInOnlyVerified == false`)
* **Biomes pairs requis pour le bouclage métabolique :** `BIOME-01`/`02`/`10` (quartiers résidentiels déportant ici la fabrication bruyante et le minage urbain), `BIOME-05`/`11` (bois, fibres naturelles et récoltes via fret électrique `Beta`)
* **Langues :** [EN (Canonique)](../BIOME-04_brownfield_maker.md) · [🇧🇷 PT-BR](../bra/BIOME-04_brownfield_maker.md) · **🇨🇦 FR-CA**
* **Consoles `v3.5` actives :** `/l6/alpha/workshop-crib-console`, `/l6/kappa/guildmark-bench-console`, `/l6/theta/foundry-safety-console`, `/l6/mu/urban-mining-console`, `/l6/nu/textile-loom-console`, `/l6/chi/compounding-assay-console`, `/l6/epsilon/coworking-carapace-console`, `/l6/beta/depot-totem-console`

---

## 1. Profil `BiomeAdaptationProfileV50` en monde fermé (JSON-LD, Entiers SI 64 bits)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:biome-profile:biome04-nbiome06-brownfield:v35",
  "@type": "col:BiomeAdaptationProfileV50",
  "col:humanBiomeId": "BIOME-04",
  "col:naturalBiomeId": "NBIOME-06",
  "col:secondaryNaturalBiomeId": "NBIOME-07",
  "col:governanceAuthorityMode": "STANDARD_NODE_VI_1_PLUS_R",
  "col:targetDaytimeArtisanCount": 150,
  "col:caretakerSanctuarySuitesCount": 12,
  "col:warehouseFloorAreaM2": 2400,
  "col:threePhaseBusVoltageV": 480,
  "col:maxFloorSlabLoadMgPerM2": 2500000000,
  "col:dayAcousticCeilingCb": 850,
  "col:nightAcousticCeilingCb": 500,
  "col:ambientDesignTempMinMk": 253150,
  "col:ambientDesignTempMaxMk": 308150,
  "col:waterAutonomyFloorMlPerPersonDay": 25000,
  "col:roofRainwaterProcessCisternL": 120000,
  "col:blackoutLifelineBatteryWh": 160000,
  "col:wbgtOutdoorShiftInversionRequired": false,
  "col:marineCorrosionOrIp65SealingRequired": true,
  "col:permafrostOrFloodPulseElevationMm": 0,
  "col:fpicAncestralOptInOnlyVerified": false,
  "col:peeredBiomeIds": [
    "BIOME-01",
    "BIOME-02",
    "BIOME-05",
    "BIOME-10"
  ],
  "col:attachedLensIds": [
    "LENS-KAPPA-GUILDMARK",
    "LENS-XI-KINTSUGI",
    "LENS-BETA-ETA-WELLSPRING",
    "LENS-TAU-WAYSTATION",
    "LENS-PI-POLYCENTRIC-GUILD",
    "LENS-CHI-CLINICAL-ASSAY"
  ],
  "col:attachedConsoleRoutes": [
    "/l6/alpha/workshop-crib-console",
    "/l6/kappa/guildmark-bench-console",
    "/l6/beta/depot-totem-console",
    "/l6/zeta/vestibule-bathhouse-console",
    "/l6/tau/waystation"
  ],
  "col:franchisePackageCid": "urn:cid:bafkreibiome04nbiome06brownfieldv35"
}
```

---

## 2. Aménagement spatial et cinq flux métaboliques (Budgets entiers 64 bits)

Les halles post-industrielles offrent **dalles renforcées (`2 500 kg/m²`)**, grandes hauteurs et courant triphasé `380–480 V` — absorbant tout le bruit lourd (`<= 850 cB` jour) et les poussières que les immeubles urbains (`BIOME-01`/`02`/`10`) ne peuvent accueillir, tout en réhabilitant les sols industriels contaminés :

1. **Personnes (`Kappa`, `Pi`, `Epsilon`, `Zeta`, `Sigma`, `Tau` *Passerelle*) :**
   * **Halle polycentrique des guildes (`Pi` + `Kappa`) :** Six baies isolées — `Alpha` CNC/bois/four Modalité 6 (`>= 1 500 bp` créneaux `R0`, `>= 8 500 bp` rendement chutes), fonderie induction `Theta`, minage urbain et démontage `Mu`, métiers Jacquard `Nu`, salle propre d'analyse/préparation `Chi` et bureau coopératif `Epsilon`. Chaque machine dangereuse applique le lien UWB/BLE `<= 200 cm` (`<= 50 ms`, `APPR-01`) et le jury aveugle `3-de-3` *Guildmark* (`APPR-03`).
   * **Mezzanine de garde et sanctuaire (`Zeta`) :** `12` suites découplées acoustiquement (`2` suites refuges = `1 666 bp >= 500 bp`, `R0_INTERIOR_DARK`) accueillent gardiens de nuit et personnes en détresse (`SHLT-02`) avec des bains publics `Zeta` chauffés par la chaleur fatale de fonderie.
2. **Objets et fabrication circulaire (`Alpha`, `Theta`, `Mu`, `Nu`, `Chi`) :**
   * **Minage urbain $\to$ Fonderie $\to$ Casier de chutes :** Les appareils brisés collectés dans `BIOME-01`/`02`/`10` par fourgons électriques `Beta` entrent au démontage `Mu` (cuivre, aluminium, cellules LiFePO4, moteurs), passent à la refonte `Theta` ou à la remise en état *Kintsugi* `Alpha` (schémas ouverts *Loi 29*, veto éthique 72 h `>= 259 200 s`, `FAB-03`) et retournent aux quartiers à `0 BCC`.
   * **Confinement des sols contaminés et cantine propre :** Aucune culture alimentaire n'est plantée en pleine terre contaminée ; des saules et tournesols de phytoremédiation fixent les métaux lourds tandis qu'une cantine `Gamma` sert `150` travailleurs (`0 BCC`, `>= 1 000 bp` `R0_GUEST`, masques `BBS+`).
3. **Eau (`Beta` *Source Vive*, `Zeta`, `Mu`) :**
   * **Citerne de procédé `120 000 L` :** Le toit métallique de `2 400 m²` capte `>= 2 000 000 L/an` vers `120 000 L` alimentant en circuit fermé le refroidissement `Theta` et les cuves `Nu` (zéro rejet de métaux à l'égout ; eaux de lavage traitées par évaporateurs zéro rejet liquide).
4. **Données et maillage (`Zero`, `Iota`, `Epsilon`, `Beta`) :**
   * **Cœur fabril isolé :** Héberge la bibliothèque CAO/FAO libre `Zero`, l'inférence ouverte du *Tuteur Socratique* `Iota` (`openSourceModelPreferred == true`) et la répartition `VLAN 40` `Beta` — tout en gardant les cahiers BKT `R0` (`Kappa`) 100 % locaux.
5. **Exergie (`Beta`, `Theta`, `Alpha`, `Zeta`) :**
   * **Solaire `180 kWc` et batterie d'écrêtage `160 kWh` LiFePO4 :** Le toit porte `180 kWc` PV + `160 000 Wh` LiFePO4 (`>= 3 000 bp` = `48 000 Wh` de réserve vitale) écrêtant les pointes des fours à induction `Theta` et exportant `+4 500 mK` de chaleur fatale vers les bains `Zeta` et le chauffage hivernal.

---

## 3. Feuille de route Stade 1 $\to$ Stade 2 $\to$ Stade 3

* **Stade 1 (Mois 1–6 — Baie partagée `Alpha`/`Mu`) :** Trois quartiers (`BIOME-01`/`02`/`10`) mutualisent `400 m²` vacants via `Epsilon`, posent cyclone HEPA `SPS30` (`<= 50 ug/m^3`), capteurs `IIS3DWB` (`<= 1 800 000 ug_rms`) et `/l6/alpha/workshop-crib-console`, ouvrant *Kintsugi* et minage urbain à `0 BCC`.
* **Stade 2 (Mois 6–24 — Six baies de guildes et solaire de toiture) :** Déploiement sur les `2 400 m²` complets avec fonderie `Theta`, métiers `Nu`, laboratoire `Chi`, `180 kWc` PV + `160 kWh` LiFePO4 et navettes électriques quotidiennes `Beta`.
* **Stade 3 (Années 2–7 — Propriété industrielle en `FUS` et fédération `Pi`) :** Transfert du bâtiment en **Fiducie d'utilité sociale (`FUS`)** ou *Coopérative de solidarité industrielle* (`internalRentBcc == 0` au Grand Livre Thermodynamique), protégeant durablement les ateliers contre la spéculation immobilière.

---

## 4. Carapace juridique multi-juridictions (`Scénario Epsilon`)

* **Québec (`FR-CA`) :** Zonage industriel et caractérisation environnementale (*MELCCFP* `RLRQ c. Q-2`), *CNESST*/*RSST* (`RLRQ c. S-2.1, r. 13`), `CCQ` (`R-20`) & `PAMT`/`RAC`, **Loi 29** (`RLRQ c. P-40.1`), `FUS` (`C.c.Q. art. 1270`) et *Loi 25* (`RLRQ c. P-39.1`).
* **Brésil (`PT-BR`) :** *NR-12* / *NR-15*, *PNRS* (`Lei 12.305/2010`), confinement *CETESB*, *Cooperativa de Trabalho* (`Lei 12.690/2012`) et *LGPD* (`Lei 13.709/2018`).

---

## 5. Procédures de crise trans-scénarios (`B04-01`–`B04-03`)

### `B04-01` — Poche héritée de métaux lourds / hydrocarbures découverte lors d'un creusement dans la cour
1. **Chaîne :** Confinement `Mu` $\to$ Protocole *MELCCFP*/*CETESB* `Epsilon` $\to$ Scellement `Gamma`.
2. **Réponse :** Arrêt immédiat des travaux ; scellement du sol sous chape imperméable argile/béton (zéro poussière), aucune culture comestible en pleine terre et suivi transparent par phytoremédiation et analyses en laboratoire.

### `B04-02` — Pointe simultanée du four `Theta` et CNC `Alpha` dépassant `<= 50 ug/m^3` HEPA ou le seuil triphasé
1. **Chaîne :** `Alpha FAB-02` $\to$ Interverrouillage `Theta` $\to$ Écrêtage `Beta` LiFePO4.
2. **Réponse :** L'hyperviseur énergétique sollicite la batterie `160 kWh` LiFePO4 pour absorber la pointe d'induction tandis que le cyclone HEPA passe à 100 % ; les passes CNC non urgentes patientent jusqu'à retour `<= 35 ug/m^3`.

### `B04-03` — Hausse de taxes foncières ou projet de démolition menaçant l'entrepôt
1. **Chaîne :** Carapace `Epsilon` `FUS`/Coopérative $\to$ Solidarité `Pi` $\to$ Audit d'utilité civique `Kappa`.
2. **Réponse :** `Epsilon` mobilise les protections municipales d'économie sociale et exemptions fiscales pour ateliers éducatifs sans but lucratif (`RLRQ c. F-2.1`), appuyé par les quartiers pairs `BIOME-01`/`02`/`10` rachetant la halle en `FUS`.
