# Dossier Red-Team 1 : Critiques économiques et thermodynamiques (`RT-ECON-01`..`06`, Réaudit `v3.6`)

* **Catalogue et verdicts :** [docs/red_team/qc/README.md](./README.md) · **Valuenomics :** [02_VALUENOMICS.md](../../02_VALUENOMICS.md) · **Scénarios :** [03_SCENARIOS.md](../../03_SCENARIOS.md)
* **Langues :** [EN (Canonique)](../RT-01_economic_thermodynamic.md) · [🇧🇷 PT-BR](../bra/RT-01_economic_thermodynamic.md) · **🇨🇦 FR-CA**
* **Suite de falsification :** `FT-ECON-01`..`FT-ECON-06` (Contrats entiers exécutables de Phase 3)

---

## 1. Manifeste `RedTeamDossierV50` en monde fermé (JSON-LD, Entiers SI 64 bits)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:red-team:dossier-01-economic-thermodynamic:v36",
  "@type": "col:RedTeamDossierV50",
  "col:dossierId": "RT-DOSSIER-01",
  "col:domain": "ECONOMIC_AND_THERMODYNAMIC",
  "col:critiqueCount": 6,
  "col:critiqueVectors": [
    {
      "col:critiqueId": "RT-ECON-01",
      "col:falsificationTestId": "FT-ECON-01",
      "col:severityBp": 9000,
      "col:mitigatedCoverageBp": 8600,
      "col:residualRiskBp": 1400,
      "col:targetScenarioIds": ["SCN-MU", "SCN-SIGMA", "SCN-PI", "SCN-PSI", "SCN-ZETA"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-03", "BIOME-10"]
    },
    {
      "col:critiqueId": "RT-ECON-02",
      "col:falsificationTestId": "FT-ECON-02",
      "col:severityBp": 9200,
      "col:mitigatedCoverageBp": 8600,
      "col:residualRiskBp": 1400,
      "col:targetScenarioIds": ["SCN-GAMMA", "SCN-ALPHA", "SCN-BETA", "SCN-PI"],
      "col:targetBiomeIds": ["BIOME-04", "BIOME-05", "BIOME-06"]
    },
    {
      "col:critiqueId": "RT-ECON-03",
      "col:falsificationTestId": "FT-ECON-03",
      "col:severityBp": 9400,
      "col:mitigatedCoverageBp": 8650,
      "col:residualRiskBp": 1350,
      "col:targetScenarioIds": ["SCN-ZERO", "SCN-TAU", "SCN-EPSILON", "SCN-ZETA", "SCN-XI"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-02", "BIOME-10"]
    },
    {
      "col:critiqueId": "RT-ECON-04",
      "col:falsificationTestId": "FT-ECON-04",
      "col:severityBp": 9500,
      "col:mitigatedCoverageBp": 8850,
      "col:residualRiskBp": 1150,
      "col:targetScenarioIds": ["SCN-ZERO", "SCN-ALPHA", "SCN-MU", "SCN-CHI", "SCN-THETA", "SCN-IOTA", "SCN-KAPPA", "SCN-UPSILON", "SCN-OMEGA"],
      "col:targetBiomeIds": ["BIOME-04", "BIOME-08", "BIOME-11"]
    },
    {
      "col:critiqueId": "RT-ECON-05",
      "col:falsificationTestId": "FT-ECON-05",
      "col:severityBp": 8400,
      "col:mitigatedCoverageBp": 8900,
      "col:residualRiskBp": 1100,
      "col:targetScenarioIds": ["SCN-PI", "SCN-BETA", "SCN-PSI", "SCN-OMEGA", "SCN-ETA"],
      "col:targetBiomeIds": ["BIOME-06", "BIOME-08", "BIOME-11", "BIOME-12"]
    },
    {
      "col:critiqueId": "RT-ECON-06",
      "col:falsificationTestId": "FT-ECON-06",
      "col:severityBp": 8800,
      "col:mitigatedCoverageBp": 9100,
      "col:residualRiskBp": 900,
      "col:targetScenarioIds": ["SCN-ZERO", "SCN-OMEGA", "SCN-RHO", "SCN-PI"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-04", "BIOME-10"]
    }
  ],
  "col:dossierCid": "urn:cid:bafkreiredteam01economicthermodynamicv36"
}
```

---

## 2. Critiques formalisées (`RT-ECON-01`..`06`)

### `RT-ECON-01` — Effondrement par passagers clandestins et « Qui nettoie les toilettes ? »
* **Attaque Steelman :** Sans écart salarial ni menace d'éviction, les tâches ingrates et physiques (fûts de compostage UDDT, bacs à graisse, gardes de nuit auprès des aînés, vaisselle) retombent sur les mêmes 15 % de résidents consciencieux jusqu'à leur épuisement et leur départ — laissant les communs insalubres et désertés.
* **Aveu honnête :** Des centaines de communes et coopératives d'habitation des années 1960–2010 ont implosé exactement là : la culpabilité morale remplaçait une comptabilité claire des charges, les aidants s'épuisaient en silence et les resquilleurs ne recevaient aucun retour transparent avant la rupture ouverte.
* **Contre-preuve architecturale `v3.5` :**
  1. **Disjoncteurs automatiques d'épuisement (`Scénario Sigma`) :** `/l6/sigma/load-shed` plafonne la charge individuelle de soin/entretien (`<= 2 000 bp` par cellule dans `Phi`, délestage à 5 paliers), empêchant qu'un volontaire zélé absorbe silencieusement tout le sale travail de l'îlot.
  2. **Pondération thermodynamique et rotation par tirage (`Valuenomics` + `Mu` + `Pi`) :** L'atténuation de haute entropie (assainissement, récupération thermique, rotation des fûts UDDT) porte un crédit $\lambda_{ERC}$ majoré et un roulement obligatoire entre adultes aptes sur `/l6/pi/r2-capacity-board`, couplé à l'ingénierie `Mu` qui rend la tâche propre et brève (chambres UDDT scellées à `-25 Pa`, zéro manipulation d'eaux brutes).
  3. **Paliers non punitifs (*Seuil* + *Passerelle*) :** Chaque résident n'est pas tenu d'être gardien actif (`Threshold` distingue participant passif et gardien) ; quiconque se retire de l'entretien renonce simplement au poids délibératif ($N_s$) et à la priorité d'atelier tout en conservant un logement digne et son intimité `R0`.
* **Risque résiduel et limite honnête (`1 400 bp` — inchangé en `v3.6`) :** Même si `Zêta v3.6` cible l'hygiène pathogène sans policer le désordre quotidien, si un micro-nœud entier de `20` personnes traverse une vague prolongée de démobilisation où *personne* n'assume la rotation sanitaire, des jetons entiers ne forcent pas une main humaine à tourner une clé ; le nœud doit recourir à la médiation `Psi` ou revenir au Stade 1A domestique.
* **Test de falsification exécutable (`FT-ECON-01`) :** Simuler un nœud de `50` résidents dont `35` fournissent `0` heure sanitaire sur `90` jours. **Critère de réussite :** `Sigma` plafonne tout gardien individuel sous `2 000 bp` des heures de soin, met en pause les agréments non essentiels (`Palier 2`) avant d'affecter cuisines/cliniques, maintient `0` cas d'épuisement et émet une alerte `Pi`/`Psi` sous `7` jours.

---

### `RT-ECON-02` — Le problème du calcul économique de Hayek sans prix fiduciaires
* **Attaque Steelman :** Ludwig von Mises et Friedrich Hayek ont montré qu'une économie complexe ne peut allouer des millions d'intrants hétérogènes par comité central, car la rareté locale tacite se résume dans les prix de marché. Remplacer les prix par l'exergie (`Valuenomics`) ignore les préférences subjectives : un violon et une bûche contiennent les mêmes joules de bois pour une valeur humaine incomparable.
* **Aveu honnête :** La planification centrale soviétique (Gosplan) et les systèmes naïfs de bons d'énergie/temps de travail ont échoué parce qu'une table centrale unique ne peut évaluer le métier subjectif, les goûts changeants ni les goulots d'étranglement en cascade.
* **Contre-preuve architecturale `v3.5` :**
  1. **L'exergie fixe le *plancher physique*, jamais le goût subjectif :** `Valuenomics` ne planifie JAMAIS l'art, la musique, la cuisine ni l'artisanat (`Lambda`, `Nu`, `Gamma`). Le **Coût de Remplacement Écologique ($\lambda_{ERC}$)** asymptotique agit strictement comme **capteur physique décentralisé de limite** — rendant mathématiquement impossible l'épuisement d'une nappe (`>= 8 000 bp`), d'une forêt (`ERR_MOTHER_TREE_SANCTUARY_VETO`) ou d'un sol avant l'effondrement.
  2. **Files locales polycentriques plutôt que Gosplan (`Pi`, `Alpha`, `Beta`, `Gamma`) :** L'allocation n'est **pas** centralisée ; des guildes locales autonomes publient stocks et capacités en entiers ouverts (`/l6/alpha/workshop-crib-console`, `/l6/gamma/hearth-pantry-console`, `/l6/pi/r2-capacity-board`) selon des files tirées par la demande réelle et le routage Clarke-Wright (`Beta`), tandis que les arts (`Lambda`, `Nu`) circulent par réciprocité et compagnonnage (`Kappa`).
  3. **Double rail de transition (`Epsilon` *Égide*) :** Aux Stades 1–3, les nœuds n'abolissent pas les prix externes pour les biens spécialisés hors biorégion ; `Epsilon` s'interface avec le marché existant tout en remplaçant les monopoles inélastiques de survie (loyer, eau, calories de base, réparation courante).
* **Risque résiduel et limite honnête (`1 400 bp`, abaissé de `1 600 bp` en `v3.6`) :** `v3.6` ***Technè*** (`/l6/pi/techne`) institue des guildes productives temporellement fluides sans ossification bureaucratique et ***Xénia*** (`/l6/beta/xenia`) équilibre les tampons sur 5 artères. Sur les chaînes mondiales multi-niveaux profondes, les tampons régionaux `90` jours restent essentiels (`1 400 bp`).
* **Test de falsification exécutable (`FT-ECON-02`) :** Simuler `365` jours entre `BIOME-01`, `04`, `05` et `06` avec une chute soudaine de `4 000 bp` (`40 %`) des céréales et une pénurie simultanée de roulements. **Critère de réussite :** $\lambda_{ERC}$ grimpe automatiquement près du plancher `90` jours, coupe les exportations non essentielles avant rupture, réachemine `Beta` et la remise à neuf *Kintsugi* `Alpha` sans comité central et maintient `100 %` du plancher calorique (`>= 2 200 kcal/personne/jour`).

---

### `RT-ECON-03` — Le piège de richesse au démarrage (« Seuls les riches peuvent s'offrir fiducies et solaire »)
* **Attaque Steelman :** Acheter `400 ha`, poser `120 kWp` solaires + `180 kWh` LiFePO4 et payer des notaires pour constituer une Fiducie d'utilité sociale (`FUS`/`PPT`) coûte des centaines de milliers de dollars. Les locataires ouvriers des *plex* de Montréal ou des quartiers périphériques de São Paulo n'ont pas cette mise de fonds — réduisant le Collectif à un éco-domaine pour retraités aisés de la tech.
* **Aveu honnête :** Nombre d'écovillages réels sont devenus exactement cela : des enclaves rurales à ticket d'entrée élevé, fermées aux locataires salariés, aux migrants et aux jeunes ménages endettés.
* **Contre-preuve architecturale `v3.5` :**
  1. **Entrée Stade 1A sans foncier (*Seuil* + *Trousse Semence* + `BIOME-01`/`02`/`10`) :** Le démarrage n'exige ni terre ni batteries. Cinq amis locataires débutent dans leurs logements actuels (`BIOME-01`, `02`, `10`) avec `< \$500` de matériel partagé (un serveur hors ligne `Zero` `<= 12 W`, coffre à outils commun, achats groupés `Gamma` et vélo-cargo `Beta`), réduisant dès le premier trimestre la dépense fiduciaire mensuelle (`\Phi_t`) pour constituer une épargne coopérative.
  2. **Services-passerelles et carapaces coopératives (`Epsilon` *Égide* + `Zeta`) :** Via *Égide* (`SHELL-01..07`), les membres mutualisent leurs dépenses existantes et exploitent des services de quartier (boulangerie, atelier de réparation, prêt d'outils, espace de travail) en rez-de-chaussée loués (`BIOME-10`) ou entrepôts (`BIOME-04`) pour financer l'acquisition graduelle en **`FUS`** / coopérative d'habitation — zéro barrière patrimoniale individuelle (`internalRentBcc == 0` une fois en fiducie).
  3. **Leviers publics et anti-spéculatifs (`BIOME-10` *Plex*, `BIOME-02` *Vila*, `BIOME-08` *P1MC*) :** Les guides s'appuient sur des leviers réels accessibles aux travailleurs (*droit de préemption* municipal montréalais, **`FUS`** `C.c.Q. art. 1270`, **Loi 29** sur la réparabilité, subventions *P1MC* et *PAA*/*PNAE*).
* **Risque résiduel et limite honnête (`1 350 bp`, abaissé de `1 500 bp` en `v3.6`) :** `v3.6` ***Atrium*** (`/l6/xi/atrium`) (`4–6` suites `R0` pour `1–2` personnes avec balcons privés partageant un `R1` et `2` salles de bain complètes) abaisse nettement le coût foncier par foyer sans sacrifier l'intimité. Dans les cœurs urbains `> 25x` revenu annuel, l'acquisition exige encore `5–10` ans sans préemption municipale ou fonds fédéré (`Pi`/`Omega`).
* **Test de falsification exécutable (`FT-ECON-03`) :** Simuler `5` locataires urbains au salaire médian (`BIOME-01`/`10`) partant avec `\$0` d'actif foncier et `\$100` chacun (`\$500` total) aux loyers réels de Montréal / São Paulo. **Critère de réussite :** Le Stade 1A réduit les dépenses fiduciaires mensuelles de survie d'au moins `1 500 bp` (`>= 15 %`) en `6` mois via le garde-manger `Gamma` et les réparations `Alpha`, maintenant `100 %` des foyers en flux positif (`0` spirale d'endettement) sans philanthropie externe.

---

### `RT-ECON-04` — Chaînes haute technologie (« Qui fabrique l'insuline, les puces et les appareils d'IRM ? »)
* **Attaque Steelman :** La charpente *Kigumi*, les toilettes sèches et les fonderies de bronze recyclé sont louables, mais l'espérance de vie moderne dépend d'usines de lithographie EUV (`\$20G` pièce), de produits biologiques recombinants stériles (insuline, anticorps), d'imagerie médicale (IRM/TDM) et d'alliages spéciaux irréalisables dans un entrepôt de `2 400 m²`. Découpler reviendrait à la mortalité du XIXe siècle.
* **Aveu honnête :** Des mouvements néo-luddites romantiques ont souvent escamoté le diabète, la chirurgie traumatologique, les semi-conducteurs et les soins lourds jusqu'au jour où un membre gravement malade doit être évacué d'urgence vers un hôpital conventionnel.
* **Contre-preuve architecturale `v3.5` :**
  1. **Découplage gradué (`Omega`), jamais isolationnisme primitiviste :** Le `Scénario Omega` sépare nettement les **Essentiels Souverains Niveau 1** (logement, eau, aliments de base, soins primaires/trauma, fabrication courante, matériel ouvert réparable — cible `D_t <= 200 bp` locale) des **Communs Planétaires Niveau 2** (fonderies de puces, imagerie lourde, biologiques complexes), qui ne sont **jamais** abandonnés : `Epsilon` maintient échanges statutaires légaux et arrimage plein aux systèmes publics (*RAMQ*, *SUS*) sur les Stades 1 à 4.
  2. **Longévité, *Établi-Circuit* et modularité réduisent la demande haute technologie de `80–90 %` (`Zero`, `Alpha` *Établi-Circuit* et *Kintsugi*, `Mu`, `Chi`) :** En couplant un matériel RISC-V/modulaire sur support `15–30` ans (`Zero`), la **`v3.6` *Établi-Circuit*** d'`Alpha` (`/l6/alpha/circuitbench` — fraisage CNC à sec zéro effluent, pistes `>= 200 um` conformes à la **Loi 29**, résurrection `Mu` $\to$ `Iota` `>= 7 000 bp`, brasure sans plomb recyclée `Thêta`, cartes porteuses `>= 20` ans et criblage matériel `Rhô`) et les préparations `HPLC` (`>= 9 950 bp` dans `Chi`), la biorégion fabrique localement ses cartes porteuses, de puissance, capteurs et diodes optiques, réservant la capacité mondiale aux outils médicaux et scientifiques complexes.
  3. **Émancipation stratifiée en société ouverte (`Zéro` *Lithos* + `Chi` *Materia Medica* + `Upsilon` *Ligne de Havre*) :** Au lieu d'esquiver puces, insuline et IRM, la `v3.6` trace deux échelles concrètes `R2` $\to$ `R6` : ***Lithos*** (`/l6/zero/lithos`, `Zéro` + `Alpha` + `Thêta` + `Iota` + `Kappa`) monte de `SIL-0` (*Établi-Circuit*) $\to$ `SIL-1` (`405/365 nm` écriture directe + `OSAT` céramique ouvert) $\to$ `SIL-2` (fabriques coopératives `180–130 nm` en bassins hydro couvrant `95 %+` du silicium de la Pile) $\to$ `SIL-3` (`65–28 nm` DUV — sans dépendre de l'EUV `< 28 nm`) ; et ***Materia Medica*** (`/l6/chi/materia-medica`) déploie `MED-0` $\to$ `MED-1` (autoclaves, PSA O2, `HPLC` et **IRM Halbach ouverte `0,05–0,5 T` sans hélium liquide**) $\to$ `MED-2` (usines coopératives `cGMP` Essentiels OMS & *Open Insulin* sous CQ indépendant `Iota` et chaîne du froid *Ligne de Havre*) $\to$ `MED-3` commun planétaire.
* **Risque résiduel et limite honnête (`1 150 bp`, abaissé de `1 700 bp` en `v3.6`) :** *Établi-Circuit*, ***Lithos***, ***Materia Medica*** et ***Ligne de Havre*** ferment le fossé architectural sur le silicium mûr, l'imagerie libre et les médicaments essentiels/insuline. Un plancher honnête de **`1 150 bp`** demeure car les fabriques `SIL-2`/`SIL-3` et usines `cGMP` `MED-2`/`MED-3` demandent **`5–25` ans** de montée en puissance, tandis que DRAM/NAND, anticorps `CHO`, radio-oncologie LINAC et EUV `< 28 nm` restent des communs planétaires de long terme (atténués en transition par réserves froides `20` ans, stocks `180` jours et arrimage *RAMQ*/*SUS*).
* **Test de falsification exécutable (`FT-ECON-04`) :** Auditer le Grand Livre Thermodynamique sur `10` ans d'une biorégion `BIOME-01`/`04`/`05` séparant Essentiels Niveau 1 locaux et intrants médicaux/informatiques Niveau 2 importés. **Critère de réussite :** `>= 8 000 bp` (`>= 80 %`) des besoins caloriques, d'abri, d'eau et de soins primaires ferment localement, tandis qu'`Epsilon` sécurise `>= 100 %` de la couverture fiduciaire/publique requise (plus un tampon `Chi` de `180` jours) avec zéro ordonnance critique non servie.

---

### `RT-ECON-05` — Asymétrie de ressources entre biomes et hégémonie régionale
* **Attaque Steelman :** La géographie est inégale. Le `BIOME-08` solaire contrôle la métallurgie (`Theta`), le `BIOME-11` le bois d'œuvre (`Xi`), le `BIOME-06` les grains (`Gamma`) et le `BIOME-12` les pluies continentales (`NBIOME-01`). Qu'est-ce qui empêche un biome riche en ressources de former un cartel (une OPEP écologique) pour dicter ses conditions aux tours urbaines denses (`BIOME-01`) ?
* **Aveu honnête :** Les cartels de ressources et les déséquilibres extractifs ville-campagne ont engendré guerres et rancœurs depuis des millénaires ; proclamer la « solidarité » n'efface pas un rapport de force matériel.
* **Contre-preuve architecturale `v3.5` :**
  1. **Complémentarité bidirectionnelle (`SCENARIO_BIOMES` + `HORIZONS_NATURAL_BIOMES`) :** Les nœuds urbains et ateliers (`BIOME-01`/`04`/`10`) ne sont PAS de simples consommateurs — ils fournissent métaux secondaires de mine urbaine (`Mu`), usinage CNC/électronique (`Alpha`/`Zero`), laboratoires analytiques/chirurgicaux (`Chi`/`Iota`), défense juridique (`Epsilon`) et corvées saisonnières (`Beta`), créant une interdépendance symétrique.
  2. **Redondance multi-sources `k >= 3` et tampons `90–365` jours (`Alpha`, `Gamma`, `Upsilon`) :** Chaque nœud tient `90` jours de réserves alimentaires (`Gamma`), `180–365` jours d'eau (`BIOME-08`) et `k >= 3` routes de pairage indépendantes (`MaterialStockLotV50`, `Pi`), privant tout biome isolé d'un levier d'étranglement immédiat.
  3. **Pactes contraignants de bassin et d'humidité (`Omega` + `BIOME-12`) :** Les pactes continentaux comptabilisent la garde écologique en amont (`F_eco > 0`, planchers `>= 8 000 bp` de débit et de couvert) au Grand Livre Thermodynamique afin que les gardiens ruraux et ancestraux reçoivent une réciprocité juste sans recourir au chantage.
* **Risque résiduel et limite honnête (`1 100 bp`, abaissé de `1 500 bp` en `v3.6`) :** `v3.6` ***Xénia*** (corridors réciproques en 5 artères), ***Politeia*** (pactes organiques de bassin `R3` et biorégion `R4`) et ***Voie de Paix*** (Pacte de non-blocus `>= 8 000 bp` + médiation neutre en 3e bassin + découplage sans sabotage) brisent les leviers de cartel. Sous famine continentale ou guerre, l'égoïsme régional reste un seuil honnête de `1 100 bp`.
* **Test de falsification exécutable (`FT-ECON-05`) :** Simuler une fédération de `6` biomes où un fournisseur (`BIOME-08` ou `BIOME-11`) coupe ses exportations `120` jours pour imposer des conditions prédatrices. **Critère de réussite :** Les nœuds en aval tiennent sans franchir les planchers vitaux grâce aux réserves `90` jours + `k >= 2` pairs alternatifs + remise à neuf *Kintsugi* `Alpha` (`0` capitulation forcée), déclenchant un arbitrage `Pi`.

---

### `RT-ECON-06` — Manipulation du Grand Livre, fausse négentropie et thésaurisation déflationniste
* **Attaque Steelman :** Toute métrique qui émet de la valeur devient une cible (loi de Goodhart). Des acteurs habiles détourneront la Preuve de Garde (`\Delta V`) — en plantant des monocultures rapides pour récolter des crédits d'exergie, en pompant de l'eau en boucle devant un débitmètre ou en accumulant des Jetons de Valeur pendant que la déflation fait des pionniers une aristocratie permanente.
* **Aveu honnête :** Les marchés volontaires de crédits carbone et la finance DeFi ont été minés par les crédits fantômes, le *wash-trading* et la concentration aux mains de baleines.
* **Contre-preuve architecturale `v3.5` :**
  1. **Zéro marché spéculatif, zéro intérêt, zéro rente (`Valuenomics` + `Omega`) :** Les Jetons de Valeur sont des écritures comptables locales **non spéculatives, sans intérêt et sans rente (`internalRentBcc == 0`)**. Ils ne peuvent ni acheter la terre (verrouillée en `FUS`/`PPT`), ni acheter des voix ($N_s$ est strictement 1-gardien-1-voix par tirage au sort, JAMAIS pondéré par le solde), ni percevoir un loyer — supprimant l'incitation première à thésauriser.
  2. **Fermeture physique multi-capteurs et audits `k >= 3` (`Couche 2` + `Eta` + `Mu`) :** La monoculture échoue aux contrôles multi-strates et `ERR_MOTHER_TREE_SANCTUARY_VETO` d'`Eta` ; le pompage en boucle échoue au bilan de conservation masse/énergie aux frontières (`\Phi_{in} - \Phi_{out}` net, jamais un capteur isolé) et aux inspections physiques aléatoires `k >= 3` (`Iota`/`Pi`).
  3. **Alignement sur la capacité de charge sans dynasties :** Les crédits inutilisés ne se composent pas à l'infini entre générations car les écosystèmes ont une capacité finie (`R_{capacity}`) exigeant un entretien continu ; la sécurité durable vient des infrastructures communes (`F_eco > 0`), pas de fortunes privées.
* **Risque résiduel et limite honnête (`900 bp`) :** De petits jeux de prestige social (privilégier les tâches visibles au détriment de l'entretien discret) restent possibles sans gain financier ; ils relèvent de la culture civique (`Psi`, mentorat `Kappa`), pas seulement de la cryptographie.
* **Test de falsification exécutable (`FT-ECON-06`) :** Injecter deux agents adversariaux dans le Grand Livre entier : (a) une boucle de pompage tentant d'émettre `\Delta V > 0` dans une frontière fermée à perte nette d'exergie, et (b) une « baleine » détenant `10 000x` le solde médian tentant d'obtenir `> 1` voix ou d'acheter un lot en fiducie. **Critère de réussite :** Le contrôle de conservation rejette (a) avec `ERR_THERMODYNAMIC_CLOSURE_VIOLATION` (`\Delta V <= 0`), et les verrous SHACL rejettent (b) avec `0` voix supplémentaire et `internalRentBcc == 0`.
