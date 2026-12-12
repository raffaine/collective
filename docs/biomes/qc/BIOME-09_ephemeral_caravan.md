# Guide de biome `BIOME-09` : Caravane éphémère, essaim et camp de secours × `NBIOME-10`/`11`/`12` (`v3.5`)

* **Paire canonique :** `BIOME-09` (*Caravane éphémère, essaim de corvée mobile et camp de réponse aux sinistres*) × `NBIOME-10`/`11`/`12` (*Hautes terres montagnardes, toundra polaire et corridors côtiers/pélagiques de secours* — ancrage de référence : **village modulaire *Kigumi* + toile isolée déployé en `6 heures`**, `~120` gardiens/accueillis (`10–300` en régime élastique) opérant de `72 h` à `6 mois` avec démarrage autonome LFP `< 16 ms`, `0` génératrice diesel, UDDT étanches et restauration des sols `coverCropLivingSoilSealed == true` au départ)
* **Mode d'autorité de gouvernance :** `STANDARD_NODE_VI_1_PLUS_R` ($N_s > R_i(t) + 2$, `fpicAncestralOptInOnlyVerified == false`)
* **Biomes pairés requis pour fermeture complète :** Tout biome hôte ou sinistré (`BIOME-01`..`11`), en particulier `BIOME-04` (entreposage des remorques, trousses pré-emballées et entretien des batteries), `BIOME-05`/`06` (rations de terrain et compostage thermophile des fûts UDDT) et `BIOME-07` (transport par barge fluviale/côtière)
* **Langues :** [EN (Canonique)](../BIOME-09_ephemeral_caravan.md) · [🇧🇷 PT-BR](../bra/BIOME-09_ephemeral_caravan.md) · **🇨🇦 FR-CA**
* **Consoles `v3.5` actives :** `/l6/upsilon/refuge-blackstart-console`, `/l6/pi/r2-capacity-board`, `/l6/chi/clinical-dispensary-console`, `/l6/mu/circular-yard`, `/l6/xi/kigumi-kintsugi-console`, `/l6/tau/waystation`

---

## 1. Profil de recouvrement `BiomeAdaptationProfileV50` en monde fermé (JSON-LD, Entiers SI 64 bits)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:biome-profile:biome09-nbiome10-ephemeral-caravan:v35",
  "@type": "col:BiomeAdaptationProfileV50",
  "col:humanBiomeId": "BIOME-09",
  "col:naturalBiomeId": "NBIOME-10",
  "col:secondaryNaturalBiomeId": "NBIOME-11",
  "col:tertiaryNaturalBiomeId": "NBIOME-12",
  "col:governanceAuthorityMode": "STANDARD_NODE_VI_1_PLUS_R",
  "col:targetResidentCount": 120,
  "col:maxElasticSurgeResidentCount": 300,
  "col:parcelAreaM2": 6000,
  "col:maxModuleTransportMassMg": 450000000,
  "col:maxModuleStorageVolumeCm3": 36000000,
  "col:maxFloorSlabLoadMgPerM2": 250000000,
  "col:dayAcousticCeilingCb": 520,
  "col:nightAcousticCeilingCb": 360,
  "col:campGeneratorAcousticCeilingCb": 450,
  "col:ambientDesignTempMinMk": 243150,
  "col:ambientDesignTempMaxMk": 313150,
  "col:waterAutonomyFloorMlPerPersonDay": 25000,
  "col:blackStartSwitchoverMaxMs": 16,
  "col:blackoutLifelineBatteryWh": 140000,
  "col:wbgtOutdoorShiftInversionRequired": true,
  "col:marineCorrosionOrIp65SealingRequired": true,
  "col:permafrostOrFloodPulseElevationMm": 600,
  "col:fpicAncestralOptInOnlyVerified": false,
  "col:peeredBiomeIds": [
    "BIOME-01",
    "BIOME-02",
    "BIOME-04",
    "BIOME-05",
    "BIOME-06",
    "BIOME-07",
    "BIOME-11"
  ],
  "col:attachedLensIds": [
    "LENS-UPSILON-REFUGE",
    "LENS-XI-KINTSUGI",
    "LENS-CHI-STEADY-LIGHT",
    "LENS-BETA-WANDERER",
    "LENS-LAMBDA-REVEL",
    "LENS-RHO-LIVING-SHIELD",
    "LENS-TAU-WAYSTATION"
  ],
  "col:attachedConsoleRoutes": [
    "/l6/upsilon/refuge-blackstart-console",
    "/l6/pi/r2-capacity-board",
    "/l6/chi/clinical-dispensary-console",
    "/l6/mu/circular-yard",
    "/l6/xi/kigumi-kintsugi-console",
    "/l6/tau/waystation"
  ],
  "col:franchisePackageCid": "urn:cid:bafkreibiome09nbiome10ephemeralcaravanv35"
}
```

---

## 2. Allocation spatiale et cinq flux métaboliques (Budgets entiers exacts 64 bits)

`BIOME-09` incarne les **Essaims éphémères trans-scénarios (`UniversalCrossScenarioEphemeralSwarmMontageV50`)** du `Scénario Pi` et les secours `Upsilon`/`Chi` — remplaçant les camps boueux saturés de diesel par un village silencieux zéro déchet dressé en `6 heures` (`6 000 m²` d'emprise temporaire) :

1. **Personnes, dignité et silence sans diesel (`Xi`, `Nu`, `Zeta`, `Chi`, `Psi`, `Sigma`, `Lambda`) :**
   * **Modules *Kigumi* sans outil + toile isolée :** Chaque capsule dortoir (`<= 450 kg` = `450 000 000 mg`, `<= 36 m³` = `36 000 000 cm³` emballée) s'assemble sur pieux vissés réglables de `600 mm` (protégeant pergélisol, pelouse alpine ou boue de crue) avec doublures thermiques feutre de laine/chanvre cotées jusqu'à `243 150 mK` (`-30 °C`).
   * **Anneau concentrique de soins :** Les capsules entourent une cuisine de campagne à induction `Gamma`, une tente de triage/chaîne du froid `Chi`, un Foyer de Paix sans intermédiaire `Psi` et un pavillon de repos silencieux `Sigma` (`<= 360 cB` nuit / `<= 450 cB` sur les skids d'énergie). Qu'il s'agisse d'une troupe itinérante `Lambda`, d'une brigade de reboisement `Eta`, d'un essaim de réparation `Pi` ou d'un secours sinistre, la confidentialité `R0` reste intacte (`smartphonePermanentStorageForbidden == true`).
2. **Objets et enveloppe logistique entière stricte (`Beta`, `Alpha`, `Pi`) :**
   * **Interopérabilité conteneurisée en `mg`/`cm³` :** Chaque cuisine, skid clinique, auvent solaire et cabine UDDT respecte des manifestes entiers exacts `storageVolumeCm3` et `transportMassMg` permettant de transférer tout le camp de `120` personnes entre remorques électriques `Beta`, barges (`BIOME-07`) et wagons sans grue ni palette plastique jetable.
3. **Eau, purification UV et assainissement zéro fosse (`Upsilon`, `Mu`, `Eta` *Eaux Calmes*) :**
   * **Ultrafiltration/UV sur skid (`>= 25 000 mL/personne/jour`) :** Des skids céramique/ultrafiltration + DEL UV-C rendent potable l'eau trouble de rivière, fonte ou pluie en `30 min`.
   * **Fûts étanches `Mu` UDDT (`0` latrine chimique) :** Toilettes chimiques et fosses ouvertes sont proscrites (`0 mL` de lixiviat) ; les fûts UDDT hermétiques repartent vers le nœud permanent `BIOME-05`/`06` le plus proche pour compostage thermophile Classe A (`>= 328 150 mK` / `72 h`), tandis que les eaux grises traversent des bacs portatifs biochar-gravier.
4. **Données, mât pneumatique et `DTN` HF/aurores (`Zero`, `Iota`, `Rho`) :**
   * **Mât pneumatique `12 m` + Trois Bibliothèques Souveraines hors ligne :** Un mât sur remorque déploie un dôme Wi-Fi/LoRa/Reticulum + radio HF `DTN` résiliente aux aurores boréales et vallées encaissées (`AuroraResilientHfDtnCommsIntent`), portant un miroir hors ligne complet des manuels `Zero`/`Iota` (`gpsTrackingHardwareInstalled == false`).
5. **Exergie et skids de démarrage autonome `< 16 ms` (`Upsilon`, `Beta`) :**
   * **Auvents solaires déroulables + éolien portatif + skids `140 kWh` LFP :** Les skids LiFePO4 de `140 000 Wh` (`blackStartSwitchoverMaxMs <= 16`, `>= 3 500 bp` = `49 000 Wh` verrouillés pour le triage `Chi`, l'eau UV et les radios `Zero`) couplés aux panneaux souples et micro-éoliennes verticales suppriment `100 %` des génératrices diesel (`campGeneratorAcousticCeilingCb <= 450`).

---

## 3. Feuille de route : Stade 1 $\to$ Stade 2 $\to$ Stade 3

* **Stade 1 (Mois 1–4 — Remorque autonome de `24` personnes) :** Un atelier `BIOME-04` pairé assemble une remorque homologuée contenant `6` capsules *Kigumi*, un skid LFP `24 kWh`, un purificateur UV, `4` cabines `Mu` UDDT et un mât LoRa `Zero` ; validation lors d'un exercice de `72 h`.
* **Stade 2 (Mois 4–18 — Caravane complète de `120` personnes et protocoles d'essaim) :** Étendre à `5` remorques modulaires (`140 kWh` LFP, tente `Chi`, foyer `Gamma`, doublures grand froid), en publiant les manifestes `mg`/`cm³` sur `/l6/pi/r2-capacity-board` et au Grand Livre Thermodynamique pour déploiement rapide `Pi`.
* **Stade 3 (Années 1,5–5 — Fédération régionale de caravanes d'entraide) :** Positionner des caravanes `BIOME-09` tous les `150 km` dans les dépôts `BIOME-04`/`05`/`07` afin que tout sinistre ou corvée civique reçoive un camp zéro déchet en `6–12 heures` (`internalRentBcc == 0`).

---

## 4. Carapace juridique multi-juridictions (`Scénario Epsilon`)

* **Québec (`FR-CA`) :** Arrimage à la *Loi sur la sécurité civile* (`RLRQ c. S-2.3`), normes *CSA* d'électricité portative et toiles ignifuges, assainissement de terrain zéro rejet (*LQE* `RLRQ c. Q-2`), hygiène *MAPAQ* de cuisine mobile et *Loi 25* (`RLRQ c. P-39.1`).
* **Brésil (`PT-BR`) :** *Política Nacional de Proteção e Defesa Civil* (`Lei 12.608/2012`), protocoles d'urgence *ANVISA* eau/aliments, conformité routière *CONTRAN* des remorques modulaires et *LGPD*.

---

## 5. Procédures de crise trans-scénarios (`B09-01`–`B09-03`)

### `B09-01` — Blizzard de `243 150 mK` (`-30 °C`) ou rafale alpine frappant le camp déployé
1. **Chaîne :** Verrou tempête `Upsilon` $\to$ Doublure thermique `Xi` $\to$ Conservation éolien/batterie `Beta`.
2. **Réponse :** Les gardiens renforcent les haubans, clipsent les doublures feutre de laine dans les capsules *Kigumi*, coupent les ateliers non essentiels pour préserver les `49 000 Wh` vitaux de chauffage d'abri et chaîne du froid `Chi`, et maintiennent des relevés `HF DTN` aux `2 h`.

### `B09-02` — Afflux de triage dépassant la capacité nominale de `120` personnes
1. **Chaîne :** Triage Zéro-LLM `< 500 ms` `Chi` $\to$ Appel régional d'essaim `Pi` $\to$ Transfert `Zeta`/`Tau`.
2. **Réponse :** `Chi` bascule en capacité élastique de `300` personnes via les pavillons communs pendant que `/l6/pi/r2-capacity-board` dépêche la remorque `BIOME-09` la plus proche (`<= 150 km`) et ouvre les suites refuge permanentes (`>= 500 bp`) des villes `BIOME-01`..`11` voisines via *Passerelle*.

### `B09-03` — Démontage rapide et restauration des sols sous ordre d'évacuation en `12 h`
1. **Chaîne :** Démontage inverse `Pi` $\to$ Scellement des fûts `Mu` $\to$ Scellement vivant du sol `Eta`.
2. **Réponse :** Les cadres *Kigumi* sans outil sont rangés dans l'ordre exact `mg`/`cm³` en `< 4 h`, les fûts UDDT scellés embarquent en dernier (`0` déversement), les trous de pieux reçoivent compost et semences couvre-sol indigènes (`coverCropLivingSoilSealed == true`), et la caravane repart sans trace plastique ni carburant.
