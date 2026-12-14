# Dossier Red-Team 4 : Critiques techniques, de sécurité et d'ingénierie systèmes (`RT-TECH-01`..`06`, Réaudit `v3.6`)

* **Catalogue et verdicts :** [docs/red_team/qc/README.md](./README.md) · **Scénarios :** [03_SCENARIOS.md](../../03_SCENARIOS.md) · **Biomes :** [docs/biomes/qc/README.md](../../biomes/qc/README.md)
* **Langues :** [EN (Canonique)](../RT-04_technical_security_systems.md) · [🇧🇷 PT-BR](../bra/RT-04_technical_security_systems.md) · **🇨🇦 FR-CA**
* **Suite de falsification :** `FT-TECH-01`..`FT-TECH-06` (Contrats exécutables systèmes et sécurité de Phase 3)

---

## 1. Manifeste `RedTeamDossierV50` en monde fermé (JSON-LD, Entiers SI 64 bits)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:red-team:dossier-04-technical-security-systems:v36",
  "@type": "col:RedTeamDossierV50",
  "col:dossierId": "RT-DOSSIER-04",
  "col:domain": "TECHNICAL_SECURITY_AND_SYSTEMS",
  "col:critiqueCount": 6,
  "col:critiqueVectors": [
    {
      "col:critiqueId": "RT-TECH-01",
      "col:falsificationTestId": "FT-TECH-01",
      "col:severityBp": 9100,
      "col:mitigatedCoverageBp": 8950,
      "col:residualRiskBp": 1050,
      "col:targetScenarioIds": ["SCN-IOTA", "SCN-RHO", "SCN-BETA", "SCN-PI"],
      "col:targetBiomeIds": ["BIOME-04", "BIOME-05", "BIOME-06", "BIOME-11"]
    },
    {
      "col:critiqueId": "RT-TECH-02",
      "col:falsificationTestId": "FT-TECH-02",
      "col:severityBp": 8800,
      "col:mitigatedCoverageBp": 9100,
      "col:residualRiskBp": 900,
      "col:targetScenarioIds": ["SCN-ZERO", "SCN-BETA", "SCN-ALPHA", "SCN-OMEGA"],
      "col:targetBiomeIds": ["BIOME-06", "BIOME-07", "BIOME-09", "BIOME-12"]
    },
    {
      "col:critiqueId": "RT-TECH-03",
      "col:falsificationTestId": "FT-TECH-03",
      "col:severityBp": 9000,
      "col:mitigatedCoverageBp": 9250,
      "col:residualRiskBp": 750,
      "col:targetScenarioIds": ["SCN-ALPHA", "SCN-BETA", "SCN-MU", "SCN-THETA", "SCN-IOTA", "SCN-KAPPA", "SCN-RHO", "SCN-UPSILON", "SCN-ZERO"],
      "col:targetBiomeIds": ["BIOME-07", "BIOME-08", "BIOME-09", "BIOME-11", "BIOME-12"]
    },
    {
      "col:critiqueId": "RT-TECH-04",
      "col:falsificationTestId": "FT-TECH-04",
      "col:severityBp": 9400,
      "col:mitigatedCoverageBp": 9050,
      "col:residualRiskBp": 950,
      "col:targetScenarioIds": ["SCN-RHO", "SCN-BETA", "SCN-THETA", "SCN-PI", "SCN-PSI", "SCN-ZETA"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-04", "BIOME-10"]
    },
    {
      "col:critiqueId": "RT-TECH-05",
      "col:falsificationTestId": "FT-TECH-05",
      "col:severityBp": 9500,
      "col:mitigatedCoverageBp": 8550,
      "col:residualRiskBp": 1450,
      "col:targetScenarioIds": ["SCN-UPSILON", "SCN-CHI", "SCN-ZETA", "SCN-ETA"],
      "col:targetBiomeIds": ["BIOME-07", "BIOME-08", "BIOME-09", "BIOME-10", "BIOME-11"]
    },
    {
      "col:critiqueId": "RT-TECH-06",
      "col:falsificationTestId": "FT-TECH-06",
      "col:severityBp": 8900,
      "col:mitigatedCoverageBp": 8650,
      "col:residualRiskBp": 1350,
      "col:targetScenarioIds": ["SCN-ZERO", "SCN-TAU", "SCN-SIGMA", "SCN-LAMBDA", "SCN-ZETA"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-02", "BIOME-03", "BIOME-10"]
    }
  ],
  "col:dossierCid": "urn:cid:bafkreiredteam04technicalsecuritysystemsv36"
}
```

---

## 2. Critiques formalisées (`RT-TECH-01`..`06`)

### `RT-TECH-01` — Falsification de capteurs Couche 2 et « problème de l'oracle » physique
* **Attaque Steelman :** La Preuve de Garde (`\Delta V`), les seuils fluviaux `>= 8 000 bp` et les chaînes du froid `[274 150, 278 150] mK` reposent sur des capteurs bon marché. Un fraudeur — ou une sonde déréglée — peut coller un aimant sur un débitmètre, plonger une thermistance dans la glace ou injecter des trames forgées pour simuler la conformité au Grand Livre Thermodynamique.
* **Aveu honnête :** Les chaînes logistiques IdO échouent sans cesse à la frontière physique-numérique (« problème de l'oracle ») : une signature prouve *quel* microcontrôleur a parlé, jamais que la sonde n'était pas dans un seau de glace.
* **Contre-preuve architecturale `v3.5` :**
  1. **Fermeture par conservation aux frontières (`Valuenomics` + `Beta`) :** Les flux critiques ne se fient jamais à une sonde isolée ; les compteurs amont et aval doivent satisfaire la conservation entière masse/énergie (`\Phi_{in} - \Phi_{out}`), démasquant immédiatement tout détournement.
  2. **Veille de dérive `<= 50 bp` et quarantaine matérielle (`Iota` + `Rho`) :** `/l6/iota/epistemic-bench-console` impose l'étalonnage SI `300` ans (`<= 50 bp` max), tandis que `Rho` place en quarantaine les capteurs présentant des sauts physiquement impossibles ou une dérive saline (`B07-02`).
  3. **Contrôles physiques aléatoires `k >= 3` (`Pi` + `Gamma` + `Eta`) :** Les mesures critiques (humidité céréalière `<= 1 200 bp`, pureté `HPLC` `>= 9 950 bp`, débit `>= 8 000 bp`) subissent des vérifications physiques inopinées par `k >= 3` pairs de guilde — alliant calcul, regard humain et jauges mécaniques.
* **Risque résiduel et limite honnête (`1 050 bp`, abaissé de `1 300 bp` en `v3.6`) :** `v3.6` ***Épistémè*** (`/l6/iota/episteme`) ajoute la réplication scientifique `N >= 3` inter-bassins et l'étalonnage croisé, démasquant même la collusion interne aux frontières ; la falsification physique de courte durée reste à `1 050 bp`.
* **Test de falsification exécutable (`FT-TECH-01`) :** Injecter (a) un pic falsifié `+500 %` sur un débitmètre violant le bilan de masse amont/aval, et (b) une dérive progressive de `80 bp` dépassant le plafond `50 bp` d'`Iota`. **Critère de réussite :** Le garde de conservation rejette (a) avec `ERR_SENSOR_CONSERVATION_MISMATCH` (`0` jeton émis) et `Iota`/`Rho` isole (b) avec `ERR_CALIBRATION_DRIFT_EXCEEDED` en attendant un réétalonnage physique `k >= 3`.

---

### `RT-TECH-02` — Dépassement entier 64 bits, dérive d'arrondi et *split-brain* `DTN` hors ligne
* **Attaque Steelman :** Bannir la virgule flottante sur `25` scénarios et des simulations continentales de `300` ans (`Horizons: Earth`) expose à deux bogues classiques : (1) la somme en `mg`, `mK` et `bp` de millions d'habitants dépasse les entiers signés 64 bits (`2^63 - 1`), et (2) les nœuds isolés en `DTN` fluviale/HF (`BIOME-06`/`07`/`12`) qui resynchronisent des semaines plus tard subissent un *split-brain* CRDT avec double allocation de stocks physiques rares.
* **Aveu honnête :** Des moteurs en virgule fixe naïfs souffrent souvent de débordements silencieux, de fuites d'arrondi cumulées et de stocks promis deux fois après coupure réseau.
* **Contre-preuve architecturale `v3.5` :**
  1. **Arithmétique intermédiaire vérifiée `i128` et arrondi conservateur (`Zero` + `Horizons`) :** Tous les cumuls utilisent des intermédiaires `i128` vérifiés avant stockage `i64` (rejeux déterministes `HG1`–`HG6`), et la division entière conserve explicitement les restes ou arrondit *toujours vers la marge de sécurité écologique* (vers le bas pour l'offre, vers le haut pour les réserves).
  2. **Partitionnement par garde physique plutôt que CRDT optimiste (`Alpha` + `Beta` + `Gamma`) :** On ne peut pas dépenser deux fois une caisse physique de grains lors d'une coupure : `MaterialStockLotV50` lie chaque lot à un seul gardien physique courant. Un nœud déconnecté n'alloue que les lots présents dans sa propre cour ; les paquets `DTN` fusionnent des journaux en ajout seul avec signalement déterministe des conflits.
* **Risque résiduel et limite honnête (`900 bp`) :** Si deux régions coupées `> 30` jours promettent séparément la *même* récolte future, la fusion CRDT signale le surengagement de façon déterministe, mais l'arbitrage physique revient aux humains (`Pi`).
* **Test de falsification exécutable (`FT-TECH-02`) :** Exécuter (a) un cumul continental sur `300` ans pour `10 000 000` d'habitants vérifiant absence de débordement `i64` et de dérive, et (b) une partition `DTN` de `45` jours où deux nœuds tentent d'allouer le même `MaterialStockLotV50`. **Critère de réussite :** (a) termine avec `0` dépassement, `0` flottant et conservation exacte du reste `<= 1` unité ; (b) bloque l'allocation hors ligne du non-gardien (`ERR_CUSTODY_PARTITION_LOCK`) et fusionne de manière déterministe à la reconnexion.

---

### `RT-TECH-03` — Fragilité matérielle en climats extrêmes et « trop de gadgets à entretenir »
* **Attaque Steelman :** Embruns salins (`BIOME-07`), poussières fines (`BIOME-08`), froid boréal `-35 °C` (`BIOME-09`/`11`) et humidité équatoriale (`BIOME-12`) tuent cartes électroniques et batteries en 18 mois. Une collectivité bardée de consoles IdO, mâts LoRa et onduleurs devient fragile et s'arrête le jour où son seul « gars de l'informatique » déménage.
* **Aveu honnête :** Maintes « cités intelligentes » finissent en cimetières de régulateurs solaires corrodés et de tablettes mortes en `24` mois parce qu'on a sur-automatisé des systèmes mécaniques simples sans réparabilité locale.
* **Contre-preuve architecturale `v3.5` :**
  1. **Silence par défaut et repli mécanique/papier (`Iota` + `Xi` + `BIOME-11`) :** Chaque boucle vitale (foyer `Gamma`, barrage de sable et masse thermique `BIOME-08`, toilettes sèches `Mu`, seuil mécanique `BIOME-11`, registres sur papier chiffon `300` ans `Iota`) **fonctionne à `100 %` avec tous les ordinateurs débranchés**. La télémétrie reste `94 %` `DORMANT` et très basse consommation (`<= 12 W`).
  2. **Durcissement climatique et triade complète *Établi-Circuit* / *Powerbench* / *Cellbench* (`Alpha` + `Beta` + `Mu` + `Theta` + `Upsilon`) :** Le `Scénario Alpha` réunit **`v3.6` *Établi-Circuit*** (`/l6/alpha/circuitbench` : pistes `>= 200 um` **Loi 29**, porteuses `>= 20` ans `IP65`, récupération `Mu` $\to$ `Iota` `>= 7 000 bp`, criblage `Rhô`), **`v3.6` *Powerbench*** (`/l6/alpha/powerbench` : bobinage `>= 7 000 bp` cuivre recyclé pour moteurs EV `Bêta` et alternateurs, transformateurs secs, isolateurs porcelaine Modalité 6, Levier-Rouge `< 5 ms` sans logiciel) et **`v3.6` *Cellbench*** (`/l6/alpha/cellbench` : tri `Iota` 4 fils `>= 8 000 bp` EV / `>= 6 500 bp` stationnaire, blocs boulonnés sans colle, `LiFePO4`/`Na-ion` hiver québécois + interdiction NMC en `R0`/`R1`, écrans céramiques Modalité 6, couplage non chimique et masse noire `Mu` zéro enfouissement).
  3. **Zéro facteur-autobus-1 (`Kappa` *Marque de Guilde*) :** Aucun sous-système critique ne dépend d'une seule personne ; `Kappa` exige `k >= 2` apprentis locaux formés par équipement vital avant validation du Stade 2.
* **Risque résiduel et limite honnête (`750 bp`) :** L'achèvement de la triade électrique (*Établi-Circuit* `1 400 -> 1 100 bp`, *Powerbench* `1 100 -> 900 bp`, *Cellbench* `900 -> 750 bp`) boucle localement la réparation électronique, le rebobinage et les blocs seconde vie, conservant un plancher honnête de `750 bp` pour l'usure physique séculaire et l'approvisionnement régional Niveau 2 en synthèse vierge de cellules, disjoncteurs `> 1 kV` et aimants NdFeB frittés.
* **Test de falsification exécutable (`FT-TECH-03`) :** Débrancher `100 %` des nœuds informatiques `Zero`/`Couche 6` sur une grappe simulée `BIOME-02`/`08`/`11` pendant `14` jours continus. **Critère de réussite :** Eau potable (`>= 25 000–40 000 mL/personne/jour`), confort thermique passif, assainissement UDDT, cuisine `Gamma` et tenue de registres papier `Iota` demeurent `100 %` opérationnels (`0` panne vitale en panne informatique).

---

### `RT-TECH-04` — Attaques Sybil, perte de clés et sabotage interne
* **Attaque Steelman :** Un initié amer — ou un intrus externe — crée `50` faux comptes numériques (attaque Sybil) pour fausser le tirage au sort, compromet le réseau pour déclencher une coulée de four `Theta` ou couper le microréseau, ou détruit les clés cryptographiques pour verrouiller la guilde.
* **Aveu honnête :** Des DAO purement en ligne et réseaux domotiques ont subi prises de contrôle et détournements d'actionneurs dès lors que des clés logicielles commandaient directement des machines haute énergie ou des votes sans ancrage physique.
* **Contre-preuve architecturale `v3.5` :**
  1. **Anti-Sybil présentiel et rotation de clés `<= 72 h` (`Tau` + `Kappa` + `Pi`) :** Les titres de gardien (`N_s`) exigent un accueil en personne *Passerelle* et une attestation `3-sur-3` (`Kappa`) — rendant les attaques Sybil distantes impossibles. Les clés perdues ou compromises tournent proprement en `<= 72 h` (`Pi`) par récupération sociale de quorum (`N_s > R_i(t) + 2`).
  2. **Isolement matériel supérieur au logiciel (`Rho` + `Beta` + `Theta`) :** Le logiciel n'a JAMAIS d'accès direct en écriture sur un actionneur létal : des **diodes optiques unidirectionnelles `VLAN 40` (`Rho`/`Beta`)** séparent télémétrie et commande, doublées de leviers rouges mécaniques `< 5 ms` (`Beta`) et de verrous physiques homme-mort `<= 250 ms` en fonderie (`Theta`).
* **Risque résiduel et limite honnête (`950 bp`, abaissé de `1 200 bp` en `v3.6`) :** `v3.6` ***Voie de Paix*** impose le coupe-feu de contagion (`0` DID inter-nœuds sur `VLAN 40`, bascule `<= 60 s`) empêchant tout pivot latéral depuis un nœud saisi, et `Zêta v3.6` dissocie la coupure numérique mécanique de la serrure L2. Le vandalisme physique sur place demeure à `950 bp`.
* **Test de falsification exécutable (`FT-TECH-04`) :** Exécuter (a) une injection distante de `50` identités Sybil, (b) un paquet réseau tentant de commander une coulée `Theta` à travers la diode `VLAN 40`, et (c) la compromission de `1` clé de gardien. **Critère de réussite :** (a) produit `0` voix valide (`ERR_SYBIL_ATTESTATION_MISSING`) ; (b) est bloqué physiquement (`0` paquet franchit la diode optique) ; (c) complète révocation et rétablissement en `<= 72 h` avec `0` perte d'actif.

---

### `RT-TECH-05` — Pannes en cascade au démarrage autonome et risques climatiques composés
* **Attaque Steelman :** Les chocs isolés se modélisent bien ; les crises climatiques réelles se cumulent. Imaginez une tempête de verglas (`BIOME-10`) ou un cyclone (`BIOME-07`) coupant le réseau, bloquant les routes, faisant chuter le mercure et coupant l'approvisionnement `21` jours durant — les onduleurs déclenchent au démarrage à froid, les batteries se vident et les vaccins dégèlent.
* **Aveu honnête :** Même des sites autonomes coûteux cèdent lors d'urgences composées lorsque des charges secondaires vident les batteries avant l'aube, que les onduleurs disjonctent à l'appel de courant ou que les conduites gèlent.
* **Contre-preuve architecturale `v3.5` :**
  1. **Îlotage `< 16 ms` et planchers vitaux `>= 3 000–4 000 bp` (`Upsilon` *Refuge*) :** `/l6/upsilon/refuge-blackstart-console` déleste automatiquement les charges non essentielles avant d'entamer la réserve vitale (chaîne du froid `Chi`, eau potable, radios `Zero`, chauffage/ascenseur de secours dans `BIOME-01`), avec séquençage progressif évitant les pics d'appel.
  2. **Blindage composé par biome (`BIOME-07`..`11`) :** Pontons guidés `6 000 mm` (`BIOME-07`), barrages souterrains `365` jours (`BIOME-08`), `DWHR` + cogénération bois pour les creux solaires hivernaux de `90` jours (`BIOME-10`/`11`) et réserves hermétiques `90` jours (`Gamma`) absorbent plusieurs semaines d'isolement.
  3. **Caravanes mobiles en `6 heures` (`BIOME-09`) :** Postées tous les `150 km`, les remorques électriques `BIOME-09` (`140 kWh` LFP, skids UV, capsules *Kigumi* `-30 °C`) renforcent rapidement les nœuds touchés.
* **Risque résiduel et limite honnête (`1 450 bp`, abaissé de `1 800 bp` en `v3.6` — #3 risque le plus élevé) :** `v3.6` ***Ligne de Havre*** (`/l6/upsilon/harborline`) déploie des corridors transfrontaliers Zéro-LLM `< 500 ms` de catastrophe et de chaîne du froid clinique arrimés à la sécurité civile (`RLRQ c. S-2.3`) sur `R3`–`R6`. Sous notre **Doctrine de réduction des méfaits en deux axes**, des catastrophes centennales extrêmes peuvent toujours détruire un site fixe ; la survie repose alors sur l'évacuation des personnes vers les villes refuges pairées (`Tau`/`BIOME-09`).
* **Test de falsification exécutable (`FT-TECH-05`) :** Simuler un choc composé de `21` jours (`0` réseau externe, `0` livraison routière, `248 150 mK` / `-25 °C`, `10 %` de rendement solaire) sur les profils `BIOME-10` et `BIOME-11`. **Critère de réussite :** Îlotage `< 16 ms` sans déclenchement d'onduleur, délestage automatique à `4 000 bp` SoC, chaîne du froid `Chi` tenue dans `[275 150, 281 150] mK` sur `100 %` des `504 h` et suites refuge `>= 291 150 mK` (`18 °C`).

---

### `RT-TECH-06` — Complexité, fatigue d'écran et surcharge cognitive pour les gens ordinaires
* **Attaque Steelman :** Regardez l'ampleur de la spécification : `25` scénarios, `12` biomes humains, `12` biomes naturels, JSON-LD `@vocab: null`, schémas SHACL, boucles BPMN et consoles `/l6/*`. Une infirmière, un boulanger ou un parent fatigué ne veut pas déboguer des graphes RDF pour partager un repas — si cela ressemble à un logiciel d'entreprise, les gens fuiront aussitôt.
* **Aveu honnête :** Maintes excellentes plateformes civiques libres sont mortes faute d'adoption parce que leurs créateurs exposaient leurs ontologies internes et écrans de configuration directement aux voisins.
* **Contre-preuve architecturale `v3.5` :**
  1. **Profondeur sous le capot, simplicité radicale en surface (`Zero` *Seuil* + `Oasis`) :** Personne ne lit les RFC `TCP/IP` pour appeler sa mère ; les contrats JSON-LD/SHACL ne servent qu'aux développeurs et auditeurs pour verrouiller la sûreté *en coulisses*. Au quotidien, les résidents interagissent avec des étagères réelles, des fiches en bois, des bornes à 2 boutons et les cartes papier de la *Trousse Semence*.
  2. **Effort asymétrique (Départ à 5 amis d'`Oasis`) :** Sur `5` amis fondateurs (`Scénario Zero`), `3–4` vivent en participants sans écran pendant qu'un seul gardien curieux maintient le nœud silencieux `<= 12 W` — la participation grandissant doucement (*Seuil*).
  3. **Zéro piège de notification (`Sigma` *Lumière Constante*) :** La pile bannit fils infinis, séries addictives et applications mobiles obligatoires (`smartphonePermanentStorageForbidden == true`), *réduisant* le temps d'écran face aux applis commerciales.
* **Risque résiduel et limite honnête (`1 350 bp`, abaissé de `1 500 bp` en `v3.6`) :** `Zêta v3.6` supprime la friction d'accès invité par clés RFID à migration propre et ***Joie de Créer*** renforce une ergonomie calme sans score ; les tests d'ergonomie en Phase 3 avec aînés et parents occupés restent néanmoins impératifs (`1 350 bp`).
* **Test de falsification exécutable (`FT-TECH-06`) :** Auditer l'ergonomie et le budget d'écran sur les `25` flux quotidiens (`Gamma`, `Beta`, `Alpha`, `Delta`, `Phi`). **Critère de réussite :** `100 %` des gestes courants s'accomplissent en `<= 2` pressions physiques ou coches papier (`0` installation smartphone obligatoire, `0` syntaxe JSON-LD/URI exposée, temps médian d'interface `<= 5 min/semaine`).
