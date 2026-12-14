# Dossier Red-Team 2 : Critiques de gouvernance, pouvoir et sociologiques (`RT-SOC-01`..`06`, Réaudit `v3.6`)

* **Catalogue et verdicts :** [docs/red_team/qc/README.md](./README.md) · **Scénarios :** [03_SCENARIOS.md](../../03_SCENARIOS.md) · **Biomes :** [docs/biomes/qc/README.md](../../biomes/qc/README.md)
* **Langues :** [EN (Canonique)](../RT-02_governance_power_sociological.md) · [🇧🇷 PT-BR](../bra/RT-02_governance_power_sociological.md) · **🇨🇦 FR-CA**
* **Suite de falsification :** `FT-SOC-01`..`FT-SOC-06` (Contrats exécutables machine à états de Phase 3)

---

## 1. Manifeste `RedTeamDossierV50` en monde fermé (JSON-LD, Entiers SI 64 bits)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:red-team:dossier-02-governance-power-sociological:v36",
  "@type": "col:RedTeamDossierV50",
  "col:dossierId": "RT-DOSSIER-02",
  "col:domain": "GOVERNANCE_POWER_AND_SOCIOLOGICAL",
  "col:critiqueCount": 6,
  "col:critiqueVectors": [
    {
      "col:critiqueId": "RT-SOC-01",
      "col:falsificationTestId": "FT-SOC-01",
      "col:severityBp": 9400,
      "col:mitigatedCoverageBp": 9050,
      "col:residualRiskBp": 950,
      "col:targetScenarioIds": ["SCN-OMEGA", "SCN-TAU", "SCN-PSI", "SCN-PI", "SCN-LAMBDA"],
      "col:targetBiomeIds": ["BIOME-03", "BIOME-05", "BIOME-06"]
    },
    {
      "col:critiqueId": "RT-SOC-02",
      "col:falsificationTestId": "FT-SOC-02",
      "col:severityBp": 8600,
      "col:mitigatedCoverageBp": 9050,
      "col:residualRiskBp": 950,
      "col:targetScenarioIds": ["SCN-PSI", "SCN-PI", "SCN-SIGMA", "SCN-ZERO", "SCN-ZETA"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-03", "BIOME-10"]
    },
    {
      "col:critiqueId": "RT-SOC-03",
      "col:falsificationTestId": "FT-SOC-03",
      "col:severityBp": 9600,
      "col:mitigatedCoverageBp": 7900,
      "col:residualRiskBp": 2100,
      "col:targetScenarioIds": ["SCN-RHO", "SCN-PSI", "SCN-OMICRON", "SCN-EPSILON", "SCN-UPSILON", "SCN-OMEGA"],
      "col:targetBiomeIds": ["BIOME-02", "BIOME-07", "BIOME-12"]
    },
    {
      "col:critiqueId": "RT-SOC-04",
      "col:falsificationTestId": "FT-SOC-04",
      "col:severityBp": 9300,
      "col:mitigatedCoverageBp": 8850,
      "col:residualRiskBp": 1150,
      "col:targetScenarioIds": ["SCN-OMICRON", "SCN-DELTA", "SCN-PHI", "SCN-TAU", "SCN-ZETA"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-02", "BIOME-03", "BIOME-10"]
    },
    {
      "col:critiqueId": "RT-SOC-05",
      "col:falsificationTestId": "FT-SOC-05",
      "col:severityBp": 8000,
      "col:mitigatedCoverageBp": 9300,
      "col:residualRiskBp": 700,
      "col:targetScenarioIds": ["SCN-LAMBDA", "SCN-OMICRON", "SCN-SIGMA", "SCN-TAU", "SCN-XI"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-02", "BIOME-10"]
    },
    {
      "col:critiqueId": "RT-SOC-06",
      "col:falsificationTestId": "FT-SOC-06",
      "col:severityBp": 9100,
      "col:mitigatedCoverageBp": 9100,
      "col:residualRiskBp": 900,
      "col:targetScenarioIds": ["SCN-EPSILON", "SCN-IOTA", "SCN-OMEGA", "SCN-TAU"],
      "col:targetBiomeIds": ["BIOME-12", "BIOME-11", "BIOME-07"]
    }
  ],
  "col:dossierCid": "urn:cid:bafkreiredteam02governancepowersociologicalv36"
}
```

---

## 2. Critiques formalisées (`RT-SOC-01`..`06`)

### `RT-SOC-01` — Dérive sectaire, capture charismatique et verrouillage financier de la sortie
* **Attaque Steelman :** Toute communauté soudée et autonome qui mutualise des actifs risque de virer en secte à fort contrôle : un fondateur charismatique monopolise l'autorité spirituelle ou technique, coupe les membres de l'extérieur et piège les dissidents puisque partir équivaut à perdre épargne, toit et liens sociaux du jour au lendemain.
* **Aveu honnête :** D'innombrables communes utopiques — du XIXe siècle aux « écovillages » modernes — ont dégénéré en fiefs charismatiques précisément parce qu'elles exigeaient la cession totale des biens, stigmatisaient le départ et confondaient identité spirituelle et contrôle administratif.
* **Contre-preuve architecturale `v3.5` :**
  1. **Liquidité de sortie anti-secte obligatoire (`Scénario Omega` *Voie de l'Horizon*) :** `/l6/omega/horizon-path-sim` impose une **réserve liquide de sortie `>= 1 500 bp` (`>= 15 %`)** et interdit d'exiger la remise des comptes bancaires personnels ou la rupture des liens externes — garantissant à chacun un départ digne, jamais retenu en otage financier.
  2. **Départ propre distinct de la dormance (`Scénario Tau` *Passerelle*) :** `/l6/tau/waystation` traite le départ définitif comme un événement normal, honorable et non punitif, avec révocation cryptographique propre en `<= 72 h` (`Pi`), dénouement contractuel/migratoire transparent (`Epsilon`) et zéro ostracisme.
  3. **Anti-autocratie structurelle (`Pi` + `Psi`) :** Tirage au sort rotatif sur les conseils d'enveloppe `R2` (`N_s > R_i(t) + 2`), zéro clé de veto à vie pour un fondateur, et **Fission entière sans envie (`Psi`, `/l6/psi/triage-fission`)** permettant à une fraction dissidente de se séparer pacifiquement avec une part équitable d'actifs portables plutôt que de se disputer un trône.
* **Risque résiduel et limite honnête (`950 bp`, abaissé de `1 300 bp` en `v3.6`) :** `v3.6` ***Téménos*** (`/l6/lambda/temenos`) pose des coupe-feu laïques empêchant toute emprise spirituelle sur la gouvernance civique (`Pi`), la science (`Iota`) ou la morale sociale, tandis que ***Technè*** (`/l6/pi/techne`) rend les guildes productives temporellement fluides. L'emprise interpersonnelle subtile reste une vigilance humaine (`950 bp`).
* **Test de falsification exécutable (`FT-SOC-01`) :** Simuler un nœud fondateur tentant (a) d'abaisser la réserve anti-secte sous `1 500 bp`, (b) de confisquer le dépôt personnel `R0` d'un gardien partant via *Passerelle* et (c) de bloquer unilatéralement une pétition de fission `Psi`. **Critère de réussite :** Les verrous SHACL rejettent (a) avec `ERR_ANTI_CULT_LIQUIDITY_BREACH`, exécutent le départ propre (b) en `<= 72 h` avec versement intégral, et résolvent la fission (c) de manière déterministe.

---

### `RT-SOC-02` — Tyrannie de l'absence de structure, micro-police « Karen » et épuisement en assemblée
* **Attaque Steelman :** La démocratie directe dégénère soit en cliques informelles dominant des réunions floues (« La tyrannie de l'absence de structure »), soit en micro-police de syndicat de copropriété (« Karen ») sur le bruit, les cordes à linge et l'esthétique — épuisant tout le monde en assemblées hebdomadaires de quatre heures.
* **Aveu honnête :** Ces deux dérives ruinent chaque jour de vraies coopératives d'habitation et copropriétés : les assemblées sont captées par ceux qui supportent le mieux les conflits fastidieux, tandis que les parents travailleurs et les introvertis décrochent en silence.
* **Contre-preuve architecturale `v3.5` :**
  1. **Frontières explicites `R2` (`Pi` *Agora*) :** `/l6/pi/r2-capacity-board` remplace le « consensus flou sur tout » par des enveloppes physiques précises (`cB`, `mW`, `mK`, `kg/m²`). Dans votre logement `R0_INTERIOR_DARK` ou enveloppe de guilde, **aucun voisin ne vote sur votre décor, votre horaire ou votre vie privée** ; les assemblées ne traitent que les débordements de frontière ou les décisions majeures de fiducie.
  2. **Absorption de micro-frictions anti-« Karen » (`Psi`) :** `GentleAmbientNormNudgeIntent` interdit les tableaux de délation, les lynchages sur clavardage de bloc et les caméras visant les voisins ; les frictions courantes passent par des rappels ambiants anonymes ou une hospitalité directe de `Bande 1`.
  3. **Dignité du participant passif et plafonds cognitifs (*Seuil* + `Sigma`) :** *Seuil* autorise la vie résidentielle sans siéger sur des comités ; `Sigma` plafonne le temps de gouvernance hebdomadaire et le tirage au sort empêche toute caste bureaucratique permanente.
* **Risque résiduel et limite honnête (`950 bp`, abaissé de `1 200 bp` en `v3.6`) :** `Zêta v3.6` bannit la police du rangement (hygiène pathogène seule, désordre permis) et la surveillance ostentatoire en `R1` fragmenté, tandis que ***Politeia*** (`/l6/pi/politeia`) ancre la subsidiarité écologique (`R3`–`R6`). Les personnalités très conflictuelles requièrent toujours des facilitateurs `Psi` (`950 bp`).
* **Test de falsification exécutable (`FT-SOC-02`) :** Simuler une tour `BIOME-01` de `100` résidents où `4` résidents déposent `60` plaintes esthétiques/de mode de vie visant des intérieurs `R0` en `30` jours. **Critère de réussite :** Les filtres d'enveloppe `R2` rejettent `100 %` des plaintes intrusives à l'entrée (`0` minute d'assemblée perdue), routent les vrais dépassements nocturnes `> 320 cB` via `GentleAmbientNormNudgeIntent` et maintiennent la gouvernance médiane `<= 2 h/mois`.

---

### `RT-SOC-03` — Violence, extorsion armée et prédateurs externes (« La violence n'est-elle pas la seule protection contre la violence ? »)
* **Attaque Steelman :** Les Foyers de Paix et grands livres semblent naïfs face aux armes : gangs extorqueurs, cartels, milices foncières ou harceleurs violents ne respectent pas les schémas SHACL. Le sceptique soutient que face à une vraie menace, soit la collectivité est pillée, soit elle s'arme — devenant une nouvelle faction violente et relançant le cycle de coercition.
* **Aveu honnête :** Accepter la fausse prémisse selon laquelle *seule une violence armée équivalente protège de la violence* est l'un des plus vieux pièges humains — transformant des quartiers défensifs en milices et États policiers. À l'inverse, un pacifisme naïf sans architecture de sécurité laisse les plus vulnérables — femmes, enfants, résidents de *vilas* (`BIOME-02`) et défenseurs autochtones (`BIOME-12`) — exposés au danger physique réel.
* **Contre-preuve architecturale `v3.5` :**
  1. **Sécurité conviviale non ostentatoire et zéro dérive milicienne (`Psi` + `BIOME-02`) :** `NonOstensiveConvivialSafetyPresenceIntent` remplace postes armés et caméras faciales par des foyers à thé ouverts 24 h au rez-de-chaussée, galeries habitées et présence naturelle — brisant l'isolement sans normaliser les armes ni la hiérarchie justicière.
  2. **Résonance aveugle `k >= 5` et escalade statutaire infalsifiable (`Rho` *Bouclier Vivant* + `Epsilon`) :** `/l6/rho/living-shield-console` associe `AnonymousSecurityConcernResonanceLeaseV50` (empêchant les représailles contre un lanceur d'alerte isolé) à des capteurs silencieux de périmètre (`BIOME-12`, zéro fuite publique) et des preuves horodatées remises directement aux procureurs, observateurs des droits humains et secours publics (`Epsilon`).
  3. **Extraction immédiate `< 500 ms` vers un havre (`Omicron` + `Tau` + `BIOME-09`) :** Face à la violence interpersonnelle aiguë (harceleurs, conjoints violents), `Omicron` déclenche une extraction sous contrainte en `< 500 ms` (`Q=1`, périmètre `No-Transit` `d² >= 22 500 m²`, zéro métadonnée de localisation) vers les suites refuge permanentes `>= 500 bp` d'un nœud pairé, tandis que `BIOME-09` assure un repli rapide si la violence externe submerge un îlot.
* **Risque résiduel et limite honnête (`2 100 bp`, abaissé de `2 400 bp` en `v3.6` — toujours le #1 risque le plus élevé) :** Selon notre **Doctrine de réduction des méfaits en deux axes**, ni logiciel ni charte n'arrêtent une **prise armée** ou un **bombardement aérien**. La Pile Souveraine refuse de créer des milices (*Voie de Paix* : `mimeticViolencePremiseRejected == true`) ; `v3.6` ***Voie de Paix*** (`0` DID inter-nœuds sur `VLAN 40`, plafond bancaire `<= 3 300 bp`, bascule `<= 60 s`) et ***Ligne de Havre*** (corridors d'évacuation et sécurité civile) visent les deux axes — **réduire `P(incident)`** (zéro caisse d'espèces, zéro prétexte armé, forte utilité civique) et **contenir `Impact | incident`** (zéro cartographie domino des villes sœurs, évacuation prioritaire des vies humaines, mémoire `N >= 3` préservée).
* **Test de falsification exécutable (`FT-SOC-03`) :** Simuler (a) un intrus armé franchissant le périmètre `BIOME-12` et (b) `5` résidents indépendants de `BIOME-02` signalant discrètement une tentative d'extorsion. **Critère de réussite :** (a) n'alerte que la console isolée du conseil (`0` diffusion publique exposant des éclaireurs) et scelle la preuve `Rho` pour dépôt fédéral `Epsilon` ; (b) déclenche `AnonymousSecurityConcernResonanceLeaseV50` uniquement à `k >= 5` avec `k`-anonymat total (`0` identité exposée, `0` dépêche justicière).

---

### `RT-SOC-04` — Violence conjugale, coercition jeunesse et abandon des aînés/aidants
* **Attaque Steelman :** Les communautés soudées étouffent souvent la violence domestique pour « préserver l'harmonie », imposent aux enfants corvées autoritaires ou enseignement idéologique rigide, et abandonnent les aînés fragiles à des proches épuisés ou les écartent dès qu'ils ne « produisent » plus.
* **Aveu honnête :** Tant les ménages nucléaires isolés (sous pression financière alimentant cris parentaux et abandon des aînés) que des communes historiques (qui ont parfois dilué les garde-fous jeunesse ou protégé des leaders abusifs) portent un lourd passif sur ce terrain.
* **Contre-preuve architecturale `v3.5` :**
  1. **Sortie d'urgence tolérance zéro et parenté choisie (`Omicron` *Parenté*) :** La sécurité domestique n'attend JAMAIS le consensus du groupe : le déclencheur `< 500 ms` (`Q=1`) ouvre un refuge `>= 500 bp`, une séparation `No-Transit` et la protection légale `Epsilon` (`C.c.Q. art. 1974.1` résiliation immédiate pour violence / *Lei Maria da Penha*). La vie en solo (autonomisant les personnes asexuelles ou non en couple) et les amitiés choisies ont plein statut de parenté (*Parenté*).
  2. **Pouvoir d'agir jeunesse et règle dure des 2 adultes (`Delta` *Éclaireur*) :** `/l6/delta/nursery-wayfinder-board` impose la présence NFC de 2 adultes (`0` isolement adulte-enfant), le signalement obligatoire externe (`LPJ` / *ECA* — jamais étouffé à l'interne) et le **pouvoir d'agir jeunesse** où les jeunes coconçoivent apprentissages et tâches — brisant les spirales punitives et les cris.
  3. **Vieillissement digne et bouclier des aidants (`Phi` *Pierre d'Âtre* + `Sigma`) :** `/l6/phi/hearthstone-care-console` plafonne chaque aidant à `<= 2 000 bp` (prévenant l'épuisement familial), emploie un radar mmWave `60 GHz` sans caméra (dignité `R0`), reconnaît les aînés comme `Wisdom_Anchor` indépendamment de leur rendement et garantit le cocon palliatif de `40` jours (`DMA`).
* **Risque résiduel et limite honnête (`1 150 bp`, abaissé de `1 400 bp` en `v3.6`) :** `Zêta v3.6` renforce l'anti-captivité en `R0` (loquet de laiton = coupure numérique seule, serrure L2 *fail-open* sur panne et capture temporaire optionnelle de deux occupants). L'emprise psychologique sans capteurs reste liée aux amitiés poreuses et sorties sans stigmate (`1 150 bp`).
* **Test de falsification exécutable (`FT-SOC-04`) :** Simuler (a) un adulte seul tentant de contourner le pointage 2 adultes dans `Delta`, (b) une alerte de contrainte domestique dans `Omicron` et (c) une cellule de soin aux aînés dépassant `2 000 bp`. **Critère de réussite :** (a) émet `ERR_SAFEGUARDING_TWO_ADULT_REQUIRED` et bloque la séance solo ; (b) ouvre un refuge `R0` + `No-Transit` en `< 500 ms` avec `0` délai de médiation ; (c) `Phi`/`Sigma` enclenche la relève avant qu'aucun aidant franchisse `2 000 bp`.

---

### `RT-SOC-05` — Conformisme culturel, austérité sans joie et exclusion neurodivergente
* **Attaque Steelman :** Les plans d'ingénierie écologique peuvent ressembler à un monastère triste de chiffriers, d'audits de compost et de cercles solennels — étouffant introvertis, neurodivergents, célibataires, rôlistes et adultes qui veulent simplement jouer « pour rien », créer librement ou savourer le silence sans être jugés improductifs.
* **Aveu honnête :** Bien des projets écologiques dégagent une austérité moralisatrice qui repousse les gens ordinaires, ridiculise les joies « enfantines » chez l'adulte (cerfs-volants, jeux de rôle) et épuise les personnes sensibles par une sociabilité forcée.
* **Contre-preuve architecturale `v3.5` :**
  1. **La joie comme infrastructure de premier rang (`Lambda` *Liesse*) :** `/l6/lambda/cultural-hearth-console` inscrit jeux de rôle sur table, prairies libres, salons acoustiques et sports non gladiateurs dans le budget spatial (`<= 2 000 bp` par groupe pour éviter tout monopole des salles), défendant explicitement la joie « inutile » pour adultes et enfants.
  2. **Sanctuaires sensoriels et de solitude (`Tau` `R0_INTERIOR_DARK` + `Sigma`) :** Vivre seul est reconnu comme parcours complet (*Parenté*), avec plafonds acoustiques nocturnes (`300–350 cB`), zéro repas collectif obligatoire (parité des gamelles `Gamma`) et havres sensoriels `Sigma`.
  3. **Zéro examen idéologique (*Seuil*) :** Adhérer exige de respecter les frontières physiques communes et la sécurité humaine — JAMAIS de réussir un test philosophique, alimentaire, religieux ou de pureté militante.
* **Risque résiduel et limite honnête (`700 bp`, abaissé de `1 000 bp` en `v3.6`) :** `v3.6` ***Joie de Créer*** (`/l6/lambda/joy-of-creating`, zéro score + MIDI local optionnel), ***Téménos*** (protégeant croyants et incroyants contre le moralisme) et ***Atrium*** (balcons privés obligatoires sur suites `R0` `1–2` personnes) défendent jeu, conscience et solitude. Des cliques informelles restent humaines (`700 bp`).
* **Test de falsification exécutable (`FT-SOC-05`) :** Simuler un nœud tentant (a) d'imposer la présence aux soupers collectifs pour garder un logement ou (b) d'attribuer `> 2 000 bp` des heures de studio `Lambda` à un seul groupe compétitif. **Critère de réussite :** Les règles SHACL `Tau`/`Omicron` rejettent (a) avec `ERR_R0_SOLITUDE_AUTONOMY_VIOLATION`, et l'ordonnanceur `Lambda` plafonne (b) à `<= 2 000 bp` en préservant des créneaux ouverts.

---

### `RT-SOC-06` — Paternalisme colonial ou d'ONG sur les territoires autochtones et traditionnels
* **Attaque Steelman :** Des technologues urbains concevant des piles mondiales finissent inévitablement par imposer leurs logiciels de vote occidentaux (`V_i(t)`), leur comptabilité carbone et leur captation de données aux peuples autochtones, quilombolas et forestiers — rejouant des siècles de colonialisme missionnaire et d'ONG sous étiquette « verte libre ».
* **Aveu honnête :** Même des ONG bien intentionnées et des programmes REDD+ contournent régulièrement les conseils autochtones, versent des savoirs botaniques dans des bases ouvertes moissonnées par la pharmacie industrielle et traitent des forêts ancestrales vivantes comme des « actifs carbone vides ».
* **Contre-preuve architecturale `v3.5` :**
  1. **Verrou dur `FPIC` (`BIOME-12`) :** `BIOME-12` impose **`governanceAuthorityMode == "FPIC_ANCESTRAL_OPT_IN_ONLY"`** et **`fpicAncestralOptInOnlyVerified == true`** (`OIT 169` / `DNUDPA`). Sans invitation et consentement formel du conseil ancestral, la Pile Souveraine ne se déploie **pas** ; les scrutins logiciels externes `V_i(t)` ont `0` autorité sur le droit coutumier.
  2. **Souveraineté des données `100 %` isolée (`airGappedCloudEgressBytes == 0`) :** Selon les principes *PCAP®* (*OCAP®*) et la loi brésilienne *SISGEN* (`Lei 13.123/2015`), archives linguistiques et lignées botaniques demeurent strictement hors ligne sur matériel communautaire (`Zero`/`Iota`, `0` nuage, `0` moissonnage IA), ne publiant que des empreintes `Prior Art` approuvées par le conseil pour invalider des brevets de biopiraterie.
  3. **Réciprocité non coloniale (`Omega` Pactes de bassin d'humidité) :** Les villes en aval rendent la pareille pour les pluies de la pompe biotique par matériel, solidarité médicale et défense juridique (`Epsilon`) sans aucune condition de gouvernance.
* **Risque résiduel et limite honnête (`900 bp`, abaissé de `1 100 bp` en `v3.6`) :** `v3.6` ***Épistémè*** (`/l6/iota/episteme`) étend le coupe-feu `BIOME-12` `CLPE`/`FPIC` + `SISGEN` + `Prior Art` à toute réplication scientifique transfrontalière `R3`–`R6`. Les asymétries externes exigent toujours un droit communautaire permanent de résiliation (`900 bp`).
* **Test de falsification exécutable (`FT-SOC-06`) :** Tenter de déployer un profil `BIOME-12` avec (a) `fpicAncestralOptInOnlyVerified: false`, (b) `governanceAuthorityMode: "STANDARD_NODE_VI_1_PLUS_R"` ou (c) `airGappedCloudEgressBytes > 0`. **Critère de réussite :** Le validateur en monde fermé bloque les trois cas avec `ERR_BIOME12_FPIC_SOVEREIGNTY_VIOLATION` (`0` octet transmis, `0` autorité externe montée).
