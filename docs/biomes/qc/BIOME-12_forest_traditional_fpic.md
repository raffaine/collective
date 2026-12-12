# Guide de biome `BIOME-12` : Forêt traditionnelle et territoire ancestral (`FPIC`) × `NBIOME-01`/`09` (`v3.5`)

* **Paire canonique :** `BIOME-12` (*Forêt traditionnelle et territoire ancestral : Terres autochtones souveraines, bassins de traités des Premières Nations, territoires quilombolas et réserves extractives RESEX — Gouvernance `FPIC`*) × `NBIOME-01`/`09` (*Forêts tropicales humides / Pompe biotique et bassins boréaux ancestraux* — ancrage de référence : **forêt vivante ancestrale souveraine de 25 000 hectares (`250 000 000 m²`)**, `~280` membres exerçant `100 %` de l'autorité coutumière, où la pile n'entre **strictement que sur invitation explicite `FPIC` (`OIT 169` / `DNUDPA`)** comme bouclier défensif anticolonial et boîte à outils isolée du nuage)
* **Mode d'autorité de gouvernance :** **`FPIC_ANCESTRAL_OPT_IN_ONLY`** (`fpicAncestralOptInOnlyVerified == true` — **INVARIANT DUR :** Aucun vote logiciel externe `V_i(t)`, aucune ONG externe et aucun courtier en crédits carbone ne gouverne ni ne remplace jamais le droit coutumier ancestral)
* **Biomes pairés (Pactes volontaires non coloniaux) :** `BIOME-07` (bateau-clinique et barge électrique), `BIOME-01`/`02`/`05`/`06` (villes et bassins en aval honorant des **Pactes de bassin d'humidité** en réciprocité pour les Rivières Volantes, `0 %` intermédiaire), `BIOME-11` (villages forestiers voisins respectant des limites `No-Transit` strictes)
* **Langues :** [EN (Canonique)](../BIOME-12_forest_traditional_fpic.md) · [🇧🇷 PT-BR](../bra/BIOME-12_forest_traditional_fpic.md) · **🇨🇦 FR-CA**
* **Consoles `v3.5` actives (Matériel 100 % isolé détenu par la communauté) :** `/l6/iota/epistemic-bench-console`, `/l6/rho/living-shield-console`, `/l6/chi/clinical-dispensary-console`, `/l6/beta/depot-totem-console`, `/l6/eta/stillwater-console`, `/l6/tau/waystation`

---

## 1. Profil de recouvrement `BiomeAdaptationProfileV50` en monde fermé (JSON-LD, Entiers SI 64 bits)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:biome-profile:biome12-nbiome01-ancestral-fpic:v35",
  "@type": "col:BiomeAdaptationProfileV50",
  "col:humanBiomeId": "BIOME-12",
  "col:naturalBiomeId": "NBIOME-01",
  "col:secondaryNaturalBiomeId": "NBIOME-09",
  "col:governanceAuthorityMode": "FPIC_ANCESTRAL_OPT_IN_ONLY",
  "col:fpicAncestralOptInOnlyVerified": true,
  "col:targetResidentCount": 280,
  "col:parcelAreaM2": 250000000,
  "col:contiguousCanopyFloorBp": 8000,
  "col:savannizationTippingCliffBp": 7500,
  "col:maxFloorSlabLoadMgPerM2": 250000000,
  "col:dayAcousticCeilingCb": 480,
  "col:nightAcousticCeilingCb": 300,
  "col:ambientDesignTempMinMk": 233150,
  "col:ambientDesignTempMaxMk": 307150,
  "col:waterAutonomyFloorMlPerPersonDay": 35000,
  "col:ecologicalRiverWeirMinBp": 8000,
  "col:airGappedCloudEgressBytes": 0,
  "col:blackoutLifelineBatteryWh": 96000,
  "col:wbgtOutdoorShiftInversionRequired": true,
  "col:marineCorrosionOrIp65SealingRequired": true,
  "col:permafrostOrFloodPulseElevationMm": 8000,
  "col:peeredBiomeIds": [
    "BIOME-01",
    "BIOME-05",
    "BIOME-06",
    "BIOME-07",
    "BIOME-11"
  ],
  "col:attachedLensIds": [
    "LENS-RHO-LIVING-SHIELD",
    "LENS-ETA-STILLWATER",
    "LENS-CHI-STEADY-LIGHT",
    "LENS-OMICRON-WILDKIN",
    "LENS-PHI-HEARTHSTONE",
    "LENS-IOTA-SOCRATIC-TUTOR",
    "LENS-TAU-WAYSTATION"
  ],
  "col:attachedConsoleRoutes": [
    "/l6/iota/epistemic-bench-console",
    "/l6/rho/living-shield-console",
    "/l6/chi/clinical-dispensary-console",
    "/l6/beta/depot-totem-console",
    "/l6/eta/stillwater-console",
    "/l6/tau/waystation"
  ],
  "col:franchisePackageCid": "urn:cid:bafkreibiome12nbiome01ancestralfpicv35"
}
```

---

## 2. Allocation spatiale et cinq flux métaboliques (Budgets entiers exacts 64 bits)

`BIOME-12` est l'**Aîné Souverain de la civilisation écologique — jamais une cible coloniale**. La Pile Souveraine n'entre dans `250 000 000 m²` (`25 000 ha`) de forêt ancestrale **que sur invitation formelle sous `FPIC` (`OIT 169` / `DNUDPA`)** (`fpicAncestralOptInOnlyVerified == true`), en offrant des boucliers défensifs hors nuage subordonnés au conseil coutumier :

1. **Personnes, droit coutumier et médecine plurielle (`Phi`, `Chi`, `Omicron`, `Tau` *Passerelle*) :**
   * **`100 %` souveraineté du conseil ancestral :** Aucun scrutin logiciel externe `V_i(t)`, aucune ONG environnementale externe et aucun mécanisme de compensation carbone ne peut proposer, voter ou imposer des règles dans `BIOME-12`. *Passerelle* (`/l6/tau/waystation`) sert strictement de filtre externe d'invités contrôlé par le conseil (`0` entrée non invitée).
   * **Clinique solaire primaire auprès des guérisseurs traditionnels (`Chi`) :** Une clinique solaire compacte fournit échographie portative, microscopie du paludisme et des vecteurs tropicaux, dosage du mercure et chaîne du froid vaccinale (`[275 150, 281 150] mK`) aux côtés des aînés et herboristes — sans jamais déplacer d'aînés hors du territoire (`Phi`).
2. **Objets, abondances non ligneuses et commerce direct sans intermédiaire (`Pi`, `Gamma`, `Nu`, `Beta`) :**
   * **Zéro coupe à blanc, zéro intermédiaire prédateur (*regatão*) :** Les produits non ligneux de la forêt debout (açaï, noix du Brésil, cacao sauvage, latex naturel, résines, écorce de cèdre récoltée durablement, canots artisanaux) s'échangent volontairement via des pactes directs `Scénario Pi` et des barges électriques (`BIOME-07`).
3. **Eau, pompe biotique et couvert continu `>= 8 000 bp` (`Eta` *Eaux Calmes*, `Omega`, `Omicron` *Faune Parente*) :**
   * **Rivières Volantes continentales et plancher de couvert `>= 8 000 bp` :** Les sols forestiers vivants, les crues saisonnières de `8 000 mm` et les **Polygones sacrés d'Arbres-Mères et de têtes de bassin** restent intacts (`contiguousCanopyFloorBp >= 8000`, bien au-dessus de la falaise de savanisation à `7 500 bp` dans **Horizons: Earth**). Les villes en aval (`BIOME-01`/`02`/`05`/`06`) honorent au Grand Livre Thermodynamique des **Pactes de bassin d'humidité**, offrant en réciprocité matériel solaire, fournitures médicales et défense juridique (`Epsilon`).
4. **Données, coffre `100 %` isolé et bouclier `Prior Art` / `SISGEN` (`Zero`, `Iota`, `Rho`, `Beta`) :**
   * **Zéro sortie nuagique (`airGappedCloudEgressBytes == 0`) :** Le matériel hors ligne détenu par la communauté (`Zero`/`Iota`) archive langues menacées, chants et lignées botaniques totalement hors internet (`0` moissonnage, `0` entraînement IA). Des **coffres cryptographiques d'horodatage `Prior Art` / `SISGEN`** permettent au conseil de publier sélectivement une preuve d'antériorité uniquement pour invalider un brevet de biopiraterie dans le monde entier.
   * **Télémétrie silencieuse de périmètre (`Beta` LoRa / `HF DTN` + `Rho` *Bouclier Vivant*) :** Des balises solaires `IP65` acoustiques/vibratoires aux criques frontières alertent uniquement les aînés (zéro coordonnée publique, zéro surveillance commerciale) lorsque tronçonneuses, dragues d'orpaillage illégal (*garimpo*) ou bateaux intrus franchissent les zones `No-Transit`.
5. **Exergie et micro-énergie silencieuse basse tension (`Beta`, `Upsilon`, `Chi`) :**
   * **Solaire `24–48 V` CC verni + micro-hydroliennes silencieuses (`96 kWh` LFP) :** Des panneaux réparables `24–48 V` CC et turbines de courant silencieuses (`ecologicalRiverWeirMinBp >= 8000`) chargent `96 000 Wh` LiFePO4 étanches (`>= 4 000 bp` = `38 400 Wh` verrouillés pour les frigos à vaccins `Chi`, la stérilisation d'eau et les radios) ainsi que les quais de canots électriques — éliminant bruit et fûts diesel (`<= 300 cB` la nuit).

---

## 3. Feuille de route de partenariat volontaire : Stade 1 $\to$ Stade 2 $\to$ Stade 3 (Sous direction exclusive du conseil)

* **Stade 1 (Invitation et vérification `FPIC`) :** Uniquement après décision formelle consignée par le conseil ancestral (`fpicAncestralOptInOnlyVerified == true`), livraison d'une trousse autonome clinique solaire (`Chi`), batterie `24 V` CC et coffre hors ligne langue/`Prior Art` (`Zero`/`Iota`), avec `100 %` des clés générées et détenues par la communauté.
* **Stade 2 (Bouclier de périmètre opéré par la communauté et échanges directs) :** Des jeunes formés par leurs pairs (`Kappa`) déploient les balises silencieuses `Beta` LoRa/HF contre l'orpaillage/bûcheronnage illégal et, au choix du conseil, relient les canots électriques (`BIOME-07`) aux pactes directs `Pi`.
* **Stade 3 (Pactes continentaux de bassin d'humidité et immunité perpétuelle contre la biopiraterie) :** Les fédérations en aval (`BIOME-01`..`06`) ratifient des **Pactes de bassin d'humidité** `Omega` finançant défense juridique indépendante (`Epsilon`) et réciprocité médicale sans condition ni ingérence (`internalRentBcc == 0`).

---

## 4. Carapace juridique multi-juridictions (`Scénario Epsilon`)

* **Droit international et peuples autochtones (`EN` / `PT-BR` / `FR-CA`) :** **Convention `169` de l'`OIT`** et **`DNUDPA` (`UNDRIP`)** (consentement libre, préalable et éclairé — `FPIC`), **Protocole de Nagoya** (`APA`).
* **Québec et Canada (`FR-CA`) :** *Loi constitutionnelle de 1982* `art. 35` (droits ancestraux et issus de traités), *Loi sur la DNUDPA* (`L.C. 2021, ch. 14`), précédents de cogestion *CBJNQ* / *Paix des Braves*, principes *PCAP®* (*OCAP®* : propriété, contrôle, accès et possession des données des Premières Nations) et *Loi 25* (`RLRQ c. P-39.1`).
* **Brésil (`PT-BR`) :** *Constituição Federal* `art. 231` (*Terras Indígenas*) et *ADCT* `art. 68` (*Territórios Quilombolas*), **`Lei 13.123/2015` (*SISGEN*)** contre la biopiraterie, *SNUC* **`RESEX`/`RDS`** (`Lei 9.985/2000`), défense territoriale *FUNAI* / *MPF* et *LGPD*.

---

## 5. Procédures de crise trans-scénarios (`B12-01`–`B12-03`)

### `B12-01` — Drague d'orpaillage illégal (*garimpo*) ou coupe illégale franchissant le périmètre
1. **Chaîne :** Alerte acoustique silencieuse `Beta` LoRa $\to$ Preuve infalsifiable *Bouclier Vivant* `Rho` $\to$ Dépôt d'urgence `Epsilon` auprès des autorités fédérales/de traité.
2. **Réponse :** Les capteurs n'avertissent que la console isolée du conseil (`0` fuite publique exposant des éclaireurs non armés) ; le conseil consigne les empreintes acoustiques/horodatées (`Rho`) et déclenche immédiatement l'alerte juridique `Epsilon` auprès du *MPF*, de la *FUNAI* ou des autorités fédérales de traité sans imposer d'affrontement armé.

### `B12-02` — Entreprise de biotechnologie ou courtier carbone tentant biopiraterie ou ingérence
1. **Chaîne :** Veto `FPIC` `BIOME-12` (`fpicAncestralOptInOnlyVerified == true`) $\to$ Publication d'empreinte `Prior Art` / `SISGEN` `Iota` $\to$ Invalidation de brevet `Epsilon`.
2. **Réponse :** Tout acteur tentant de contourner le conseil ou d'imposer des clauses de crédits carbone est bloqué par le protocole `FPIC` ; si un brevet revendique un composé forestier traditionnel, le conseil publie sélectivement la preuve d'antériorité cryptographique `Prior Art` / `SISGEN` depuis son coffre `Iota` — faisant tomber le brevet mondialement tout en gardant les savoirs sacrés non publiés entièrement hors ligne (`airGappedCloudEgressBytes == 0`).

### `B12-03` — Éclosion infectieuse importée ou panache de mercure pénétrant en amont de la rivière
1. **Chaîne :** Alerte dosage/microscopie `Chi` $\to$ Sas de quarantaine *Passerelle* `Tau` $\to$ Secours médical et poursuite `BIOME-07`/`Epsilon`.
2. **Réponse :** La clinique solaire `Chi` signale immédiatement mercure ou foyers infectieux par trousses hors ligne et bascule l'eau potable sur les réserves protégées pluie/source (`35 000 mL/personne/jour`) ; le conseil ferme temporairement les visites fluviales externes via *Passerelle*, tandis que les bateaux-cliniques `BIOME-07` livrent les remèdes demandés et qu'`Epsilon` poursuit les pollueurs en amont.
