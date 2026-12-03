# Macro-scénario Nu : Bassin des fibres biorégional, tannerie botanique et textiles transclimatiques (`SCN-NU-FASHION`)

* **Identifiant canonique du scénario :** `SCN-NU-FASHION` (Correspondance 1-pour-1 avec `SCN-NU-TEXTILES` dans [docs/scenarios/nu_fashion/qc/README.md](../../../scenarios/nu_fashion/qc/README.md))
* **Vague horizontale :** `Vague D` (Terre régénératrice, déconstruction, matériaux et architecture)
* **Portée Horizons :** **Horizons : Villes** (`R3`–`R4`) · **Horizons : Terre** (`R5`–`R6`)
* **Ancrage du bassin versant de référence :** *Bassin du Saint-Laurent / Tiohtià:ke / Montérégie, Estrie & Charlevoix* (`~12 000 km2`, prairies pluviales de lin, chanvre et ortie en `NBIOME-06`/`BIOME-05` alimentant les moulins silencieux `BIOME-04` avec tanins d'écorce de pruche et de chêne `Êta`, et cascade de chiffons vers papier `Iota` et panneaux acoustiques `Xi`)
* **Biomes naturels planétaires principaux :** `NBIOME-01`, `03`, `05`, `06`, `08`, `09`, `10` (échanger doucement laines rustiques d'altitude/nordiques et lins rouis sur pré contre fibres libériennes sèches et résines végétales durcies)
* **Charte du Conseil :** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Manifeste stochastique :** [stochastic_manifest.json](../stochastic_manifest.json)
* **Équivalent local Oasis (`fr-CA`) :** [docs/scenarios/nu_fashion/qc/README.md](../../../scenarios/nu_fashion/qc/README.md)
* **Version anglaise canonique :** [../README.md](../README.md)
* **Journal des décisions architecturales :** [../CHANGELOG.md](../CHANGELOG.md)

---

## 1. Vision verticale d'échelle : Oasis (`R0`–`R2`) → Villes du Saint-Laurent (`R3`–`R4`) → Terre planétaire (`R5`–`R6`)

Le Scénario Nu retire la mode éphémère pétrochimique, le tannage cancérigène au chrome hexavalent `Cr(VI)`, les polluants éternels `PFAS` et les bases de données de mensuration corporelle au profit d'un bassin textile biorégional serein adapté aux quatre saisons du Québec (`-25 °C` / refroidissement éolien `-35 °C` jusqu'à `+32 °C`) :

* **Socle Oasis (`R0`–`R2`) :** Jumelle le **Domaine A (`NuFiberShedTanneryAndLoomNode`)** et le **Domaine B (`NuEphemeralRamAtelierAndCobblerNode`)** : imperméabilisation **`0 mg` `PFAS`** (cire d'abeille, huile de lin cuite et colophane de pin `Êta` contre neige mouillée et sel de voirie) et peaux tannées végétales **`0 mg` `Cr(VI)`** (écorce de pruche, chêne et châtaignier via `Êta`) ; imbrication algorithmique zéro déchet **`>= 9 200 bp`** ; partage **`8 500 bp`** vêtements durables de travail/`ÉPI` certifiés `CNESST` & couches lavables `Delta` (`344 150 mK`) vs **`1 500 bp`** création artisanale locale ; ateliers de couture et cordonnerie **`<= 650 cB`** ; bottes d'hiver ressemelables *Goodyear-welt* et quêtes de ravaudage visible *Sashiko* (`VisibleMendingIntent`, `< 1 500 bp` d'exergie vs fibre neuve) ; filtres à microfibres **`>= 9 800 bp` (`50 um`)** conformes `CMM 2008-47` ; déchiquetage de chiffons naturels en fin de vie vers papier d'archive `Iota` `300 ans` et isolant mycélien `Xi` ; **`OP_PURGE_R0_LINEAGE` (effacement `ramfs` volatile `< 50 ms`, `0` puce RFID sur vêtement personnel)** ; **`AnonymousSartorialStyleResonanceLeaseV50`** (communs d'inspiration `k >= 5` sur adhésion volontaire vs interrupteur calme par défaut `functionalOnlyZeroFashionNoiseModeEnabled`) ; et passe `P4` **`AnonymousWardrobeAndCobblerSanctuaryPassV50`** appuyant les abris d'urgence (art. 1974.1 `C.c.Q.`).
* **Horizons : Villes (`Bassin du Saint-Laurent` `R3`–`R4`, Bassin versant et biorégion) :** Alterne en bandes tampons non concurrentielles de Montérégie, d'Estrie et de Charlevoix le lin textile, le chanvre industriel, l'ortie et les plantes tinctoriales (garance, indigo boréal, verge d'or, noyer noir) sur pluie naturelle près des moulins à eau grise `BIOME-04` (`Thêta`/`Alpha`, pièges `50 um` `>= 9 800 bp`), transformant les éclaircies d'écorce de pruche `Êta` en bains de tannage et fournissant tabliers robustes et `ÉPI` cousus sans `PFAS` à chaque clinique (`Chi`), fonderie (`Thêta`) et service de garde (`Delta`).
* **Horizons : Terre (`R5`–`R6`, Échelle continentale et planétaire, `300 ans`, `3`–`8` Générations) :** Remplace le coton irrigué destructeur d'aquifères (mers d'Aral/Salton) par des **Pactes transclimatiques des fibres** pluviales : les laines rustiques à lanoline des pâturages nordiques `NBIOME-08`–`10` (Charlevoix, hauts plateaux) et lins rouis sur pré tempérés s'échangent à bord de catamarans à voile `35 kj_per_t_km` et barges `110 kj_per_t_km` (`<= 1 100 bp` d'humidité anti-moisissure, zéro rejet de suint brut) contre des fibres libériennes sèches (*caroa*/sisal/chanvre) et blocs de tanins végétaux, tout en maintenant la souveraineté vestimentaire `R0` partout.

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Couche 1b-Micro, R0-R2)"]
        O1["Cuve 0 mg PFAS/Cr(VI), imbrication 9 200 bp & piège 50 um"]
        O2["Purge ramfs < 50 ms (0 RFID), style k >= 5 & cordonnerie Sashiko"]
    end
    subgraph Towns["Horizons : Villes — Bassin du Saint-Laurent (R3-R4)"]
        T1["Lin/chanvre pluvial Montérégie-Estrie & teintures botaniques"]
        T2["Moulins calmes BIOME-04 (<= 650 cB) & ÉPI Delta/Thêta"]
    end
    subgraph Earth["Horizons : Terre — 12 Biomes (R5-R6, 300 ans)"]
        E1["Laine/lin NBIOME-06/08/10 <-> fibres sèches transclimatiques"]
        E2["Fret voile <= 1 100 bp humidité (zéro coton d'aquifères)"]
        E3["Chiffons -> papier 300 ans Iota & baffles acoustiques Xi"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T1
    T1 <-->|"Tanins pruche Êta & cascade chiffons Xi/Iota"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64B, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Échange non coercitif de balles Treaty_CID"| E2
    E2 -->|"Savoir-faire centenaire & lignées de guilde"| E3
```

---

## 2. Défaillances structurelles de la Couche 7 virtuelle à macro-échelle

*(Modélisé exclusivement via représentants virtuels déterministes dans `col-adversaryd` sur `VLAN 40` DES sous `H-SBR-7` ; aucune plateforme de mode rapide, aucun miroir biométrique commercial ni aucun consortium de teintures chimiques n'est raccordé.)*

### A. Défaillances biorégionales et de bassin versant (`Horizons : Villes`)
* **Défaillance envers la société :** Les bottes collées qui fendent dans le sel montréalais et les chandails synthétiques d'une seule saison condamnent les ménages au rachat perpétuel ; les applications d'essayage 3D aspirent la morphologie corporelle ; des tanneries non encadrées brûlent les mains des ouvriers et contaminent les puits au `Cr(VI)`.
* **Défaillance envers l'écologie et la lithosphère :** Les microplastiques de lavage (`< 50 um`) tapissent les graviers riverains (`NBIOME-06`) vers le Saint-Laurent, les teintures chlorées et métaux lourds empoisonnent les moules d'eau douce (`NBIOME-12`) et les couches jetables étouffent les sites d'enfouissement en privant les sols de cellulose compostable.

### B. Défaillances continentales et planétaires (`Horizons : Terre`)
* **Défaillance envers la société :** Les monocultures spéculatives de coton assèchent les aquifères désertiques (`NBIOME-03`) et appauvrissent les tisserands locaux sous les marques dominantes, éteignant les guildes régionales de feutrage nordique, de teinture à l'indigo et de broderie.
* **Défaillance envers l'écologie et la lithosphère :** Le polyester fossile déverse des microfibres persistantes dans les réseaux trophiques pélagiques, tandis que le surpâturage ovin intensif sur les croûtes loessiques alpines ou steppiques (`NBIOME-08`/`10`) déclenche érosion éolienne et ravinement.

---

## 3. Fondements biophysiques, géologiques, évolutifs et logistiques

### 3.1. Prairies libériennes pluviales, rouissage sur pré et tannerie neutre (`Villes`)
* **Zéro irrigation fossile et soin du sol (`BIOME-03`/`05`/`06`) :** Lin textile d'hiver, chanvre pluvial, ortie et *caroa* puisent l'humidité pluviale de surface plutôt que les nappes profondes (`Oméga`), extrayant `Cd`/`Zn` des bandes tampons pendant que **`20`–`40 jours` de rouissage sur pré** restituent azote et pectine au sol au lieu de croupir en rivières.
* **Tannerie pure à l'écorce et cirage naturel :** Les peaux issues des pâturages rotationnels `Delta` tannent exclusivement en fosses d'écorce de pruche, chêne, châtaignier et mimosa `Êta` (`0 mg` `Cr(VI)`), recyclent les écorces usées en paillis (`Mu`) et résistent à la gadoue hivernale grâce aux émulsions cire d'abeille/lin (`0 mg` `PFAS`).

### 3.2. Ateliers calmes `BIOME-04`, pièges à microfibres et boucle chiffon (`Villes`)
* **Frontières acoustiques et d'effluents :** Les ateliers de filage et tissage fonctionnent sous `<= 650 cB` de bruit de voisinage avec bassins de décantation équipés de filtres mécaniques + fongiques/roseaux **`>= 9 800 bp` (`50 um`)** conformes `CMM 2008-47`.
* **Cascade matière fermée (`Iota` et `Xi`) :** Les feutres de laine usés deviennent joints d'entrepôts froids (`Sigma`) ; les chiffons de lin et chanvre usés sont réduits en pâte à papier `300 ans` (`Iota`) ; les fibres courtes ensemencent les panneaux acoustiques chanvre-mycélium (`Xi`).

### 3.3. Biomes transclimatiques, préservation des aquifères et pureté pigmentaire (`Terre`)
* **Capacité de charge des loess et hauts plateaux (`NBIOME-08`–`10`) :** Les pâturages nordiques et d'altitude plafonnent dynamiquement la charge animale (fenêtres de repos `D_t`) pour renforcer le gazon sans décaper le loess, tout en dessuintant localement (`<= 5 %` de lanoline résiduelle conservée pour la laine marine) afin que potasse et suint restent sur les sols d'origine.
* **Pigments botaniques vs terres minérales (`Thêta`) :** Garance, pastel, gaude, indigo boréal et souci poussent près des potagers (`Alpha`/`Êta`), complétés uniquement d'ocres d'oxyde de fer inertes décantés afin qu'aucun mordant lourd (`Cu`/`Sn`/`Cr`) ne sorte des cuves.

### 3.4. Échanges pélagiques à voile et normalisation des métiers (`Terre`)
* **Transport pélagique en balles denses (`35 kj_per_t_km`) :** Lin teillé, étoupe de chanvre, extraits secs de tanin d'écorce et laine dessuintée voyagent à `<= 1 100 bp` d'humidité d'équilibre dans des cales ventilées, éliminant tout fret aérien textile (`0` vol textile d'urgence).
* **Gabarits ouverts de métiers (`Partage R5`) :** Tambours de cardage modulaires et peignes normalisés `Alpha` circulent en plans ouverts (`Iota`), permettant aux ports sinistrés de filer des mélanges chanvre/laine locaux en quelques semaines sans pièces propriétaires.

---

## 4. Jouabilité événementielle, Trois Domaines, Vignettes (`T1`–`T5`) et Test de la table de cuisine

* **Calibration des Trois Domaines (`Horizons : Villes` et `Horizons : Terre`) :**
  * **Le Sanctuaire :** Navigation sereine dans les Communs de style `k >= 5` (ou bascule Zéro bruit fonctionnel), `OP_PURGE_R0_LINEAGE` (`< 50 ms` effacement `ramfs` + `0` RFID), soirées ravaudage calmes (`<= 650 cB`) et ressemelage/retouche anonyme `P4` (`AnonymousWardrobeAndCobblerSanctuaryPassV50`).
  * **Le Socle :** Chimie `0 mg` `PFAS` / `0 mg` `Cr(VI)`, imbrication `>= 9 200 bp`, partage métiers `8 500`/`1 500 bp`, ravaudage *Sashiko* `< 1 500 bp` (`VisibleMendingIntent`), filtres `50 um` `>= 9 800 bp`, humidité balles `<= 1 100 bp` et réserves `ÉPI` (`CNESST`) + couches `Delta` (`344 150 mK`).
  * **L'Âme :** Manteaux grand froid cirés de nouveau et transmis entre générations avec fils de ravaudage *Sashiko* (`Ancres-souvenirs`), trocs d'amitié laine contre lin/chanvre et habits de métier dignes pour chaque apprenti (`GUILD_APPRENTICE`).
* **Arc de crise planétaire (*Le Test de moisissure et coup de froid*) :** Une vague humide maritime et un gel brutal `-25 °C` frappent simultanément les balles humides (`> 1 100 bp`) tout en prenant les basses-terres à court de chandails d'hiver. Plutôt que de relancer des extrudeuses de polaire synthétique ou des bains chlorés anti-moisissure, les Émissaires déploient séchoirs solaires à silice (`Êta`), ouvrent les stocks tampons de manteaux de laine feutrée et tiennent des ateliers d'imperméabilisation à la cire d'abeille.
* **Schéma topologique minimal à cinq repères (`Modal 3`, Zéro SIG) :** Affiche `(a)` les bandes lin/chanvre/teinture et écorce de pruche, `(b)` la disponibilité des métiers `8 500`/`1 500 bp` et `ÉPI`, `(c)` l'entretien des pièges `50 um` (`>= 9 800 bp`), `(d)` les balles nord-sud `<= 1 100 bp` et `(e)` les déplacements tisserand/cordonnier `d`.

### 4.1. Arc de construction en trois temps (`2`–`5 ans`, Bassin des fibres et moulins du Saint-Laurent)
| Temps de la chronique | Fenêtre typique | Friction Couche 7 virtuelle / humaine et résolution | Effet sur la vignette et la chronologie |
| :--- | :---: | :--- | :--- |
| **Temps 1 — Mode jetable L7 et miroirs d'essayage 3D** | `1`–`6 mois` | `col-adversaryd` `VLAN 40` tente les jeunes avec chandails acryliques jetables et applications biométriques ; `OP_PURGE_R0_LINEAGE` (`< 50 ms`) + soirées `VisibleMendingIntent` transforment bottes fendues par le sel et manteaux en fierté de ruelle. | Remplace les bacs de poly-synthétique par des établis chauds (`T1` → `T2`). |
| **Temps 2 — Fosses de tannerie et filtres `50 um`** | `1`–`2 ans` | Les voisins redoutent l'odeur des anciennes tanneries au chrome et eaux javellisées ; les fosses d'écorce de pruche `Êta` (`0 mg` `Cr(VI)`) et filtres `50 um` (`>= 9 800 bp`, `CMM 2008-47`) gagnent l'adhésion sous `<= 650 cB`. | Fait basculer buanderies et ateliers vers les cours teintées `T2`–`T3`. |
| **Temps 3 — Alliance laine nordique contre fibres sèches** | `2`–`5 ans` | La première goélette d'automne troque toiles de chanvre/lin et extraits de tanins contre couvertures de laine lavées du nord — comblant l'hiver à `-25 °C` sans puiser dans les aquifères. | Accélère la ligne du temps vers les métiers et prairies `T4`–`T5`. |

### 4.2. Progression des vignettes vivantes à cinq paliers (`T1`–`T5`)
| Palier | Bascule de scène visuelle (*Couche 7 déclinante* → *Collectif florissant*) |
| :--- | :--- |
| **`T1` (`D_t > 8 000`, `F_eco < 3 000`)** | Mousse de microplastiques sur les berges rocheuses, monceaux synthétiques fumants, semelles de polyuréthane fendues par le sel de voirie et rejets de teintures néon. |
| **`T2` (`D_t 6 001`–`8 000`)** | Fracture fertile : gerbes dorées de lin et de chanvre rouissant sur l'herbe des bandes tampons pendant que formes de cordonnier en érable, pots de cire d'abeille et cuves d'écorce de pruche fument doucement. |
| **`T3` (`D_t 3 501`–`6 000`)** | Colonne hybride : métiers Jacquard silencieux (`<= 650 cB`) au-dessus de tambours filtrants inox `50 um` pendant que piles de linge clinique (`Chi`) et cuves d'indigo réchauffent la cour. |
| **`T4` (`D_t 501`–`3 500`)** | Bassin des fibres cohérent : prés de blanchiment limpides, coutures nettes sur bottes *Goodyear-welt* d'hiver, zéro peluche de nylon dans les ruisseaux et ravaudages *Sashiko* portés fièrement. |
| **`T5` (`D_t <= 500`, `F_eco >= 8 200`)** | Collectif florissant : voiles cirées et ballots de laine/lin débarquant aux quais tranquilles tandis que **des chemins de table tissés à la main en indigo et lin et tabliers *Sashiko* comme Ancres-souvenirs** parent les salles civiques. |

### 4.3. Test obligatoire de la table de cuisine
| Critère | Réponse citoyenne concrète (*Norme de la Cuisinière* — `SCN-NU-FASHION`) |
| :--- | :--- |
| **1. Preuve sensorielle (`10 ans` `Villes` / `100 ans` `Terre`)** | Les boulangères nouent d'épais tabliers de lin et chanvre cirés à la cire d'abeille (`0 mg` `PFAS`), portent des bottines tannées à l'écorce de pruche ressemelables (`0 mg` `Cr(VI)`), lavent serviettes et couches (`Delta`) en sachant que les pièges `50 um` retiennent `>= 9 800 bp` des fibres hors des rivières à truites, et reçoivent des manteaux ajustés dont toute mesure disparaît de `ramfs` en `< 50 ms` (`OP_PURGE_R0_LINEAGE`, `0` RFID, banc gratuit `P4`). À `100 ans` sur Terre, chandails de laine nordique et lins d'été réchauffent sans mers asséchées. |
| **2. Plafond de labeur et dignité (`<= 15 h/sem`)** | Imbrication `>= 9 200 bp`, patrons durables `8 500 bp` et soirées conviviales *Sashiko* maintiennent l'entretien vestimentaire loin sous `<= 900 min/sem` sans pression algorithmique de mode. |
| **3. Goût de l'échec et tampons de choc** | Les manteaux trempés par la giboulée se recirent au poêle de la cour, les accrocs de toile se reprisent en `15 min` (`< 1 500 bp` d'exergie vs tisser neuf) et les réserves portuaires `<= 1 100 bp` parent au gel hâtif. |
| **4. Joie quotidienne** | Choisir une bordure garance ou indigo sur un tableau de style anonyme `k >= 5` (`AnonymousSartorialStyleResonanceLeaseV50`), repriser la salopette d'un enfant avec du fil vif et troquer de la laine tricotée contre du lin frais au marché d'hiver. |

---

## 5. Lentilles applicatives Couche 6 (`0..N`) et gardes SHACL pré-vol

*(Toutes les lentilles Nu imposent `wearerIdentityAndWardrobeGraphZeroRetentionVerified == true`, `fashionInfluencerLeaderboardAndBodyStandardBanned == true`, `0 mg` `PFAS`/`Cr(VI)`, renvoient `HTTP 405` sur écriture directe `L1`–`L5`/`L7` et exigent des Relectures déterministes.)*

| Échelle | Lentille de domaine / Route d'ancrage | Gardes SHACL pré-vol et portée de relecture (*Read-Back*) |
| :--- | :--- | :--- |
| **`Villes` (`R3`–`R4`)** | **Ardoise `ramfs` d'atelier, essai de cuve et pièges `50 um`** (`craft:textile`, `corridor`) | Exige effacement volatile `OP_PURGE_R0_LINEAGE` `< 50 ms` (`0` RFID), Relecture `0 mg` `PFAS`/`Cr(VI)`, imbrication `>= 9 200 bp`, entretien piège `50 um` (`>= 9 800 bp`, `CMM 2008-47`), bruit `<= 650 cB` et quorum `k >= 5`. |
| **`Villes` (`R3`–`R4`)** | **Planificateur bassin des fibres, tanin pruche `Êta` et cascade chiffons** (`agro:fiber`, `water:clean`) | Suit l'humidité de rouissage sur pré (`0` pompage fossile), équilibre métiers `8 500`/`1 500 bp`, valide `VisibleMendingIntent` (`< 1 500 bp`) et route les chiffons vers papier `Iota` et isolant `Xi`. |
| **`Terre` (`R5`–`R6`)** | **Routeur pélagique transclimatique laine-lin et lentille humidité** (`/api/l6/v1/horizons/planetary`) | Audite l'humidité de cale `<= 1 100 bp` (`35 kj_per_t_km`), équilibre pâturage nordique (`NBIOME-08`–`10`) vs surplus de fibres sèches et garantit `0` importation de coton destructeur d'aquifères. |

---

## 6. Gouvernance polycentrique, bornes de non-coercition et Fission gracieuse cérémonielle

* **Bouclier souverain du corps et du vestiaire (`R0` inviolable) :** Même à l'unanimité d'une assemblée, nul ne peut poser de puce RFID sur vêtement privé, conserver des mensurations au-delà de `< 50 ms` (`OP_PURGE_R0_LINEAGE`), imposer d'uniforme (hors `ÉPI` `T3` certifiés `CNESST`) ni créer de palmarès d'influenceurs ou normes corporelles (`fashionInfluencerLeaderboardAndBodyStandardBanned == true`).
* **Communs de style volontaires (`k >= 5`) vs Mode calme :** Chacun active librement `functionalOnlyZeroFashionNoiseModeEnabled` ; les amateurs volontaires partagent recettes tinctoriales et patrons aveuglés sous non-traçabilité `k >= 5`.
* **Fission `Psi` cérémonielle :** Les coopératives textiles qui se scindent répartissent métiers, cuves d'indigo et fosses à écorce de pruche équitablement tout en préservant les patrons ouverts `Iota` et les engagements d'entretien *Sashiko* / `ÉPI` de quartier.

---

## 7. Gouverner la portée Couche 7 virtuelle (`VLAN 40`, `H-SBR-7`)

| Mode de portée | Bassin versant / Municipal (`Villes`) | Continental / Intergouvernemental (`Terre`) | Gardes constitutionnels (`Zéro atelier précaire / Zéro biométrie`) |
| :--- | :--- | :--- | :--- |
| **1. Engagement transitoire / diplomatique** | Récupère œillets en laiton, moteurs servo et rouleaux orphelins (`Mu`) tout en montant lin, chanvre et cuves d'écorce locales (`D_fashion -> 0`). | Dédouanement phytosanitaire virtuel `VLAN 40` pour balles comprimées `<= 1 100 bp` (lin, chanvre, laine, tanins) dans `col-adversaryd` DES (`H-SBR-7`). | Zéro coton aux pesticides, fil polyester vierge, `PFAS` ou `Cr(VI)` importé ; zéro envoi de mensurations vers le nuage. |
| **2. Bouclier purement défensif** | **Normes `CNESST` / `CSA Z195` / `CSA Z96` (`ÉPI`), `LCSPC` (vêtements d'enfants), `CMM 2008-47` (`50 um`), art. 1974.1 `C.c.Q.` et Coopérative (RLRQ c. C-67.2) :** Protège ateliers de cordonnerie et buanderies contre monopoles privés. | Publication ouverte d'armures de tissage et teintures botaniques (`Iota` / `OPIC`) immunisée contre les réclamations de marques ou dessins industriels. | **`Loi 25` (RLRQ c. P-39.1) :** Inexistence mathématique des données biométriques (`OP_PURGE_R0_LINEAGE` `< 50 ms`, `0` RFID) ; `Loi 101` ; effacement KMS `< 100 ms`. |

---

## 8. Cycle autopoïétique, Biomes naturels (`NBIOME-01`..`12`), Succession et Réconciliation de double parcours

* **Genèse à double domaine (`NuFiberShedTanneryAndLoomNode` + `NuEphemeralRamAtelierAndCobblerNode`) et Décommissionnement en `6` portes :** Déploie cuves zéro `PFAS`/`Cr(VI)`, métiers `<= 650 cB`, filtres `50 um` (`>= 9 800 bp`), enclaves `ramfs` `< 50 ms` (`0` RFID), bancs *Goodyear-welt*, quêtes *Sashiko* et service anonyme `P4` Jour-0 ; évolue via fabrication ouverte de peignes de métier (`Alpha`), pépinières autonomes de lin/indigo/écorce (`Iota`/`Êta`) et boucles de lavage fermées (canaris Oasis `10 000` ticks) ; et exécute **la fermeture dignité matérielle en `6` portes** : purger tous tampons de coupe (`0` mesure conservée), publier chaque patron ouvert dans `Iota`, neutraliser cuves de tanin/indigo et boues `50 um` vers `Mu`, réaffecter les métiers durables aux apprentissages, régler `BCC` à `0` et effacer les clés KMS en `< 100 ms`.
* **Couplage aux Biomes naturels :** Cultive les bandes libériennes pluviales `NBIOME-03`/`05`/`06`, protège les lits fluviaux `NBIOME-06`/`12` contre le synthétique `< 50 um`, gère prudemment les pâturages `NBIOME-08`–`10` au-dessus des seuils d'érosion et récolte écorces/résines via éclaircies `NBIOME-01`/`05`/`07`.
* **Succession des Avatars (`avatar_lineage_engine.hpp`) :**
  * *Haute culture (`>= 7 000 bp`) :* Forme des maîtres tailleurs et cordonniers **`GUILD_APPRENTICE`** capables de réparer l'équipement régional et certifier les `ÉPI` (`active_reputation_bp <= 1 500 bp` après `Wisdom_Anchor`).
  * *Basse culture / Dérive jetable (`< 4 000 bp`) :* Les pièges saturés ou traces `PFAS`/`Cr(VI)` font émerger des gardiens sobres de teinturerie écologique et de ravaudage zéro déchet.
* **Réconciliation de double parcours (`CrossScaleReconciliationRecord`, `0x01`) :** Épingle `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, mu_circularity_bp, f_eco_bp)`. Si le Bassin du Saint-Laurent bloque un lot textile pour dépassement acoustique (`> 650 cB`), défaut de filtre `50 um` (`< 9 800 bp`) ou toxicité de cuve (`SUSPENDED_LOCAL_FLOOR_GUARD`), `Terre` rejoue de manière déterministe depuis `towns_epoch_tick` en redirigeant les balles brutes vers des ateliers `BIOME-04` pairs, grave une **Révision de chronique sur papier de chiffons `Iota`** et fait éclore les **Ancres-souvenirs du Saint-Laurent** (**chemins de table tissés à la main en indigo et lin**) sur les tables communes.

---

## 9. Spécification stochastique en cascade (`stochastic_manifest.json`) et Portails (`HG1`–`HG6`)

### A. Pont stochastique `Oasis (0x01) -> Horizons : Villes`
| Phénomène | Mode | Règle déterministe / A priori et signaux modulateurs |
| :--- | :--- | :--- |
| **Planchers pureté, intimité `R0` et effluents** | **Déterministe** | `0 mg` `PFAS`/`Cr(VI)`, `0` RFID, `< 50 ms` `OP_PURGE_R0_LINEAGE`, Communs de style `k >= 5` (`wearer_graph_zero_retention`, `fashion_influencer_banned`), imbrication `>= 9 200 bp`, métiers `8 500`/`1 500 bp`, `VisibleMendingIntent` `< 1 500 bp`, pièges `50 um >= 9 800 bp`, `<= 650 cB`. |
| **Déficit de récolte libérienne ou tinctoriale (`towns_bast_crop_or_dye_yield_shortfall`)** | **Stochastique** | `base_hazard_rate_bp = 1 800`, `irreducible_floor_bp = 75`, `oasis_weight_bp = 5 500` (`pattern_nesting_efficiency_min_bp`, réserves de rouissage sur pré), `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 1 600`, `variance = 900`. |
| **Usure des `ÉPI` ou des filtres à microfibres (`towns_ppe_or_microfiber_trap_wear`)** | **Stochastique** | `base_hazard_rate_bp = 1 500`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 6 000` (`microfiber_trap_capture_min_bp`, `VisibleMendingIntent`), `peer_weight_bp = 4 000`, `max_nudge_delta_bp = 1 300`, `variance = 800`. |

### B. Pont stochastique `Horizons : Villes (0x01) -> Horizons : Terre`
| Phénomène | Mode | Règle déterministe / A priori et signaux modulateurs |
| :--- | :--- | :--- |
| **Bassins transclimatiques et bornes d'humidité** | **Déterministe** | Humidité des balles pélagiques `<= 1 100 bp` (`35 kj_per_t_km`), équilibre non coercitif `Treaty_CID` laine nord/fibres sèches, zéro coton d'aquifères fossiles, cascade chiffons `Iota`/`Xi`. |
| **Déséquilibre des bassins transclimatiques (`earth_trans_climate_fibershed_imbalance`)** | **Stochastique** | `base_hazard_rate_bp = 2 300`, `irreducible_floor_bp = 100`, `towns_weight_bp = 5 500` (`bioregion_f_eco_bp`, `watershed_hydrology_health_bp`, `D_t`), `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 2 100`, `variance = 1 200`, régime par défaut `NEUTRAL_BUREAUCRACY`. |
| **Déficit de corridor pélagique des fibres (`earth_pelagic_fiber_corridor_shortfall`)** | **Stochastique** | `base_hazard_rate_bp = 1 700`, `irreducible_floor_bp = 90`, `towns_weight_bp = 5 500`, `peer_weight_bp = 4 500` (`stage3_corridor_ratio_bp`), `max_nudge_delta_bp = 1 500`, `variance = 850`. |

### C. Portails de vérification (`HG1`–`HG6`)
* **`HG1` :** Zéro flottant IEEE-754 ; relecture `SplitMix64` bit-à-bit identique sur `40 ans` (`Villes`) et `300 ans` (`Terre`).
* **`HG2` :** Purge volatile `ramfs` `OP_PURGE_R0_LINEAGE` `< 50 ms` vérifiée ; `0` RFID ; non-traçabilité `k >= 5` ; `fashionInfluencerLeaderboardAndBodyStandardBanned == true`.
* **`HG3` :** Bascule volontaire `functionalOnlyZeroFashionNoiseModeEnabled` ; traités fibres non coercitifs (`r5R6ZeroTerritorialCoercionVerified == true`) ; successeurs non héréditaires `<= 1 500 bp`.
* **`HG4` :** Des valeurs positives de `bioregion_f_eco_bp`, réserves rouies sur pré et culture *Sashiko* réduisent le risque au-dessus de `irreducible_floor_bp >= 50 bp`.
* **`HG5` :** `0 mg` `PFAS`/`Cr(VI)`, pièges `50 um >= 9 800 bp`, balles `<= 1 100 bp`, ateliers `<= 650 cB` et **Test de la table de cuisine** vérifiés.
* **`HG6` :** Paquets `QUALITY_HARDWARE_ROOT (0x02)` rejetés (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`) ; porte matérielle de purge RAM `< 50 ms` vérifiée ; zéro ingestion L7 réelle (`H-SBR-7`).
