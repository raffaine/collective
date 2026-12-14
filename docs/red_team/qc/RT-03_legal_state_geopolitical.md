# Dossier Red-Team 3 : Critiques juridiques, étatiques et géopolitiques (`RT-LEG-01`..`06`, Réaudit `v3.6`)

* **Catalogue et verdicts :** [docs/red_team/qc/README.md](./README.md) · **Mandataire Couche 7 :** [06_TRUST_LEGAL.md](../../06_TRUST_LEGAL.md) · **Scénarios :** [03_SCENARIOS.md](../../03_SCENARIOS.md)
* **Langues :** [EN (Canonique)](../RT-03_legal_state_geopolitical.md) · [🇧🇷 PT-BR](../bra/RT-03_legal_state_geopolitical.md) · **🇨🇦 FR-CA**
* **Suite de falsification :** `FT-LEG-01`..`FT-LEG-06` (Contrats statutaires et de confidentialité de Phase 3)

---

## 1. Manifeste `RedTeamDossierV50` en monde fermé (JSON-LD, Entiers SI 64 bits)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:red-team:dossier-03-legal-state-geopolitical:v36",
  "@type": "col:RedTeamDossierV50",
  "col:dossierId": "RT-DOSSIER-03",
  "col:domain": "LEGAL_STATE_AND_GEOPOLITICAL",
  "col:critiqueCount": 6,
  "col:critiqueVectors": [
    {
      "col:critiqueId": "RT-LEG-01",
      "col:falsificationTestId": "FT-LEG-01",
      "col:severityBp": 9200,
      "col:mitigatedCoverageBp": 8850,
      "col:residualRiskBp": 1150,
      "col:targetScenarioIds": ["SCN-EPSILON", "SCN-OMEGA", "SCN-ZETA", "SCN-TAU", "SCN-PSI", "SCN-RHO"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-03", "BIOME-05", "BIOME-10"]
    },
    {
      "col:critiqueId": "RT-LEG-02",
      "col:falsificationTestId": "FT-LEG-02",
      "col:severityBp": 9400,
      "col:mitigatedCoverageBp": 8650,
      "col:residualRiskBp": 1350,
      "col:targetScenarioIds": ["SCN-RHO", "SCN-ZERO", "SCN-TAU", "SCN-NU", "SCN-CHI", "SCN-PHI", "SCN-PSI"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-02", "BIOME-10", "BIOME-12"]
    },
    {
      "col:critiqueId": "RT-LEG-03",
      "col:falsificationTestId": "FT-LEG-03",
      "col:severityBp": 9100,
      "col:mitigatedCoverageBp": 8100,
      "col:residualRiskBp": 1900,
      "col:targetScenarioIds": ["SCN-TAU", "SCN-EPSILON", "SCN-OMICRON", "SCN-PI"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-02", "BIOME-10"]
    },
    {
      "col:critiqueId": "RT-LEG-04",
      "col:falsificationTestId": "FT-LEG-04",
      "col:severityBp": 9300,
      "col:mitigatedCoverageBp": 8900,
      "col:residualRiskBp": 1100,
      "col:targetScenarioIds": ["SCN-CHI", "SCN-GAMMA", "SCN-DELTA", "SCN-XI", "SCN-PI", "SCN-UPSILON", "SCN-IOTA"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-04", "BIOME-05", "BIOME-10"]
    },
    {
      "col:critiqueId": "RT-LEG-05",
      "col:falsificationTestId": "FT-LEG-05",
      "col:severityBp": 8500,
      "col:mitigatedCoverageBp": 9150,
      "col:residualRiskBp": 850,
      "col:targetScenarioIds": ["SCN-IOTA", "SCN-ZERO", "SCN-ALPHA", "SCN-BETA", "SCN-EPSILON", "SCN-PSI"],
      "col:targetBiomeIds": ["BIOME-04", "BIOME-11", "BIOME-12"]
    },
    {
      "col:critiqueId": "RT-LEG-06",
      "col:falsificationTestId": "FT-LEG-06",
      "col:severityBp": 9000,
      "col:mitigatedCoverageBp": 8800,
      "col:residualRiskBp": 1200,
      "col:targetScenarioIds": ["SCN-EPSILON", "SCN-OMEGA", "SCN-PI", "SCN-ZERO", "SCN-PSI"],
      "col:targetBiomeIds": ["BIOME-03", "BIOME-04", "BIOME-05", "BIOME-10"]
    }
  ],
  "col:dossierCid": "urn:cid:bafkreiredteam03legalstategeopoliticalv36"
}
```

---

## 2. Critiques formalisées (`RT-LEG-01`..`06`)

### `RT-LEG-01` — Saisie fiscale, injonctions de zonage et poursuites hostiles de syndicat
* **Attaque Steelman :** Vous pouvez bâtir tous les microréseaux solaires et composteurs voulus, le sol demeure soumis aux juridictions municipales. Un retard de taxes foncières, un voisin invoquant un règlement de zonage contre un atelier ou un pavillon de cour, ou une injonction de syndicat de copropriété suffira à ruiner le nœud en frais juridiques et saisir l'immeuble.
* **Aveu honnête :** D'innombrables collectifs d'habitation, villages de minimaisons et fermes urbaines ont été démolis ou vendus pour taxes parce que leurs fondateurs traitaient zonage, impôt foncier et règlements de copropriété comme des formalités secondaires.
* **Contre-preuve architecturale `v3.5` :**
  1. **Carapace statutaire ablative (`Scénario Epsilon` *Égide* `SHELL-01..07`) :** Chaque scénario et guide de biome porte un habillage juridique multi-juridictions explicite (**`FUS`** `C.c.Q. art. 1270` / `PPT` / `CPTAQ` `RLRQ c. P-41.1` / `RPPN`), retirant le foncier de la spéculation tout en déposant des permis municipaux conformes.
  2. **Dotation fiscale `40x` (`Scénario Omega` *Voie de l'Horizon*) :** `/l6/omega/horizon-path-sim` constitue une dotation fiscale dédiée de `40x` l'impôt foncier annuel avant tout découplage terminal — éliminant le risque de vente pour taxes même en récession prolongée.
  3. **Respect strict des enveloppes physiques (`BIOME-01`/`03`/`10`) :** Les guides urbains respectent surcharges de dalle (`<= 200–250 kg/m²`), plafonds acoustiques nocturnes (`320–350 cB`) et zéro combustion intérieure — déportant fonderies et CNC lourds (`Theta`/`Alpha`) vers les entrepôts zonés industriels `BIOME-04`.
* **Risque résiduel et limite honnête (`1 150 bp`, abaissé de `1 400 bp` en `v3.6`) :** `v3.6` ***Voie de Paix*** (`/l6/psi/peaceway`) ajoute la solidarité juridique Anti-SLAPP (`Rhô` + `Épsilon`) et l'isolement bancaire `<= 3 300 bp`. Sous notre **Doctrine de réduction des méfaits en deux axes**, une expropriation étatique arbitraire ne se bloque pas par logiciel ; la défense réduit les prétextes et protège les nœuds frères et la liquidité de sortie.
* **Test de falsification exécutable (`FT-LEG-01`) :** Simuler un nœud `BIOME-03`/`10` tentant le Stade 3 avec réserve fiscale `< 40x`, ou déclarant une fonderie `Theta` `920 cB` dans une tour `BIOME-01` (`maxDayAcousticCb == 450`). **Critère de réussite :** `Omega` bloque le Stade 3 avec `ERR_TAX_ENDOWMENT_INSUFFICIENT`, et `BiomeAdaptationProfileV50` rejette la fonderie résidentielle avec `ERR_ACOUSTIC_OR_SLAB_ENVELOPE_EXCEEDED`.

---

### `RT-LEG-02` — Assignations, surveillance sans mandat et répression étatique
* **Attaque Steelman :** Un Grand Livre numérique consignant repas, tâches, santé, déplacements et conflits de voisinage constitue une base rêvée pour un État autoritaire, un procureur hostile ou un ex-conjoint abusif muni d'une assignation civile. Saisissez un serveur local et vous cartographiez toute la communauté.
* **Aveu honnête :** Maintes plateformes « intelligentes » et outils militants ont involontairement monté des pièges de surveillance — centralisant clavardages, traces GPS et registres nominatifs ensuite saisis ou fuités en bloc.
* **Contre-preuve architecturale `v3.5` :**
  1. **Stérilité aux assignations par absence mathématique (`Scénario Rho` *Bouclier Vivant*) :** `/l6/rho/living-shield-console` impose la non-existence des données sensibles : `gpsTrackingHardwareInstalled == false`, `smartphonePermanentStorageForbidden == true`, zéro caméra en `R0_INTERIOR_DARK` (le radar mmWave `60 GHz` n'enregistre jamais d'image) et purge RAM `< 50 ms` des mensurations (`Nu`). **Un tribunal ne peut saisir une donnée qui n'a jamais existé.**
  2. **Divulgation sélective `BBS+` et `k`-anonymat (`Gamma`, `Kappa`, `Rho`) :** Allergènes (`Gamma`), titres d'apprentissage (`Kappa` ZKP `3-sur-3`) et résonance de sécurité (`Rho` `k >= 5`) prouvent l'admissibilité sans profilage comportemental ; des minuteries matérielles `72 h` (`Rho`/`Upsilon`) purgent automatiquement les journaux volatils.
  3. **Conformité *Loi 25* / *LGPD* / *RGPD* :** La minimisation radicale dépasse par conception la *Loi 25* (`RLRQ c. P-39.1`) et la *LGPD*.
* **Risque résiduel et limite honnête (`1 350 bp`, abaissé de `1 700 bp` en `v3.6`) :** `v3.6` ***Voie de Paix*** impose `0` DID inter-nœuds sur `VLAN 40` et `0 B` de transcriptions, `Zêta v3.6` purge proprement les clés invités, et ***Materia Medica*** verrouille la **Triade de confidentialité `Chi` + `Tau` + `Phi`** (*Loi 25* : `0` garde clinique même sur IRM ouverte, `0 B` flash mobile, `0` caméra `R0`, pharmacovigilance `k >= 5` / `0 B` PII). La détention physique arbitraire sous un régime hors-la-loi demeure irréductible (`1 350 bp`).
* **Test de falsification exécutable (`FT-LEG-02`) :** Pratiquer une extraction forensique disque et RAM sur un nœud simulé `Zero`/`Rho`/`Nu` après `180` jours d'exploitation (`Gamma`, `Beta`, `Nu`, `Phi`). **Critère de réussite :** L'extraction révèle `0` trace GPS, `0` image de caméra intérieure, `0` mesure biométrique/corporelle persistée (purge RAM `< 50 ms` vérifiée) et `0` historique individuel corrélable.

---

### `RT-LEG-03` — Statut d'immigration précaire piégeant des gardiens (*Passerelle* + `Epsilon`)
* **Attaque Steelman :** Les villes modernes (`BIOME-01`/`02`/`10`) comptent des millions d'étudiants internationaux, détenteurs de permis temporaires, demandeurs d'asile et voisins sans statut. Les intégrer naïvement à un conseil d'administration coopératif, un troc travail-loyer ou un registre public peut enfreindre leur permis (« travail non autorisé »), entraînant renvoi ou interdiction de territoire.
* **Aveu honnête :** Des groupes d'entraide et coopératives bien intentionnés négligent souvent le droit de l'immigration — inscrivant des membres à statut précaire sur des résolutions officielles ou des grilles nominatives d'échange de travail, créant un péril juridique grave.
* **Contre-preuve architecturale `v3.5` :**
  1. **Évaluation migratoire obligatoire avant adhésion (`Tau` *Passerelle* $\leftrightarrow$ `Epsilon`) :** Avant qu'un résident ne prenne un rôle coopératif ou un bail sur `/l6/tau/waystation`, `Epsilon` mène une **Évaluation migratoire et statutaire** confidentielle sans rétention vérifiant si le permis interdit les fonctions d'administrateur, le troc de travail ou certains baux.
  2. **Participation passive sûre et zéro rétention (*Seuil* + `Omicron`) :** Les voisins à statut restreint vivent en sécurité sous bail conforme ou hospitalité (`R0_INTERIOR_DARK`, zéro inscription au registre des administrateurs, zéro troc travail-loyer imposé).
  3. **Départ propre non punitif et lien juridique (`Tau` *Passerelle*) :** Si un statut change ou exige un départ soudain, *Passerelle* assure la révocation propre (`<= 72 h`, plein accès à la réserve `>= 1 500 bp`) et met en relation avec un avocat accrédité en immigration via `Epsilon`.
* **Risque résiduel et limite honnête (`1 900 bp` — inchangé en `v3.6`, #2 risque le plus élevé) :** Bien que `v3.6` ***Technè*** renforce le triage statutaire du travail, des autorités migratoires hostiles peuvent durcir brusquement leurs interprétations ; sous notre **Doctrine de réduction des méfaits en deux axes**, *Passerelle* évite les pièges internes (`P(incident)`) et limite l'exposition par zéro rétention et appui juridique (`Impact | incident`), tandis que la défense exige toujours des avocats agréés.
* **Test de falsification exécutable (`FT-LEG-03`) :** Tenter d'affecter un gardien simulé sous permis restreint à un poste d'administrateur `Epsilon` ou un contrat travail-loyer via `/l6/tau/waystation` sans évaluation `Epsilon` validée. **Critère de réussite :** La machine à états bloque l'opération avec `ERR_WAYSTATION_EPSILON_IMMIGRATION_ASSESSMENT_REQUIRED`, oriente vers un bail conforme sans troc et ne stocke `0` document migratoire brut sur le maillage partagé.

---

### `RT-LEG-04` — Responsabilité médicale, alimentaire et structurelle / fermeture réglementaire
* **Attaque Steelman :** Des cuisines amateurs provoquent des intoxications (botulisme, allergènes), des charpentes improvisées cèdent sous la neige ou un séisme, et des cliniques de quartier préparant des plantes sans contrôle professionnel risquent des décès — déclenchant fermeture sanitaire et poursuites criminelles.
* **Aveu honnête :** Certains courants bricoleurs anti-institutionnels confondent « décentralisé » et « non vérifié », négligeant calculs de charge, temps de pasteurisation ou pureté analytique jusqu'à l'accident évitable.
* **Contre-preuve architecturale `v3.5` :**
  1. **Rigueur clinique et arrimage public (`Chi` + `Delta`) :** `Chi` ne joue JAMAIS à l'apprenti sorcier : toute préparation botanique/générique exige `>= 9 950 bp` (`>= 99,5 %`) de pureté vérifiée par `HPLC`/`GC-MS` (`Iota`), un triage déterministe zéro-LLM `< 500 ms`, des cliniciens qualifiés arrimés à la *LSSSS*/*LRSSS*/*SUS*, et la pasteurisation Holder du lait maternel (`Delta`) verrouillée à `335 650 mK × 1 800 s`.
  2. **Traçabilité alimentaire (`Gamma`) :** Les cuisines respectent pleinement *MAPAQ* (`RLRQ c. P-29`) et *ANVISA*, la chaîne du froid `[274 150, 278 150] mK` (`Beta TRNS-04`) et les verrous allergènes `BBS+` (`FOOD-01`–`FOOD-06`).
  3. **Marge structurelle d'ingénierie (`Xi` *Kintsugi*) :** Les ossatures *Kigumi* imposent un coefficient de sécurité par éléments finis (`FEA`) `>= 25 000 bp` (`>= 2,5x`), un bois séché `<= 1 200 bp` (`Eta`) et le sceau statutaire *CCQ*/*OIQ*/*CREA* avant occupation.
* **Risque résiduel et limite honnête (`1 100 bp`, abaissé de `1 500 bp` en `v3.6`) :** `v3.6` ***Technè*** impose permis et interface syndicale dès que la loi l'exige, ***Ligne de Havre*** verrouille les dérogations d'urgence, ***Épistémè*** rend *Guildmark* `BBS+` portatif sans usurper de permis étatique et ***Materia Medica*** interdit la synthèse d'injectables en `R2`, impose la séparation `Iota` `cGMP` (`N_fab ∩ N_qc = ∅`) et l'arrimage `CMQ`/`OIIQ`/`OPQ` + *Santé Canada*. La friction administrative des lobbies demeure réelle (`1 100 bp`).
* **Test de falsification exécutable (`FT-LEG-04`) :** Soumettre trois charges non conformes aux validateurs `v3.5` : (a) un lot botanique `Chi` à `9 400 bp` (`94 %`) de pureté `HPLC`, (b) un cycle Holder `Delta` arrêté à `1 200 s` (`< 1 800 s`) et (c) une poutre *Kigumi* `Xi` à facteur FEA `18 000 bp` (`1,8x`). **Critère de réussite :** Rejet dur des trois (`ERR_HPLC_PURITY_BELOW_9950_BP`, `ERR_HOLDER_DURATION_INCOMPLETE`, `ERR_FEA_SAFETY_MARGIN_BELOW_25000_BP`) avec `0` autorisation.

---

### `RT-LEG-05` — Biopiraterie, chasseurs de brevets et litiges hostiles de propriété intellectuelle
* **Attaque Steelman :** Publiez des plans matériels ouverts (`Zero`/`Alpha`), des protocoles écologiques (`Iota`) ou des savoirs botaniques autochtones (`BIOME-12`), et des chasseurs de brevets accapareront les améliorations, poursuivront les ateliers ou brevèteront les composés ancestraux pour des monopoles pharmaceutiques.
* **Aveu honnête :** Projets matériels ouverts et peuples autochtones ont subi de multiples embuscades par brevets opportunistes, retraits DMCA et cas avérés de biopiraterie.
* **Contre-preuve architecturale `v3.5` :**
  1. **Salle blanche copyleft et boucliers `Prior Art` (`Zero` + `Iota`) :** Les conceptions `Zero`/`Alpha` relèvent de licences copyleft fortes / CERN-OHL en salle blanche (Charte `CDG`), adossées aux **coffres cryptographiques `Prior Art` (`Iota`)** fixant une antériorité défensive mondiale irréfutable.
  2. **Verrou `SISGEN` / `BIOME-12` isolé contre la biopiraterie :** Les savoirs traditionnels de `BIOME-12` ne quittent JAMAIS le matériel communautaire (`airGappedCloudEgressBytes == 0`), respectant les principes *PCAP®* (*OCAP®*), le **Protocole de Nagoya** et la **`Lei 13.123/2015` (*SISGEN*)** ; le conseil ancestral ne publie sélectivement que des preuves d'antériorité hachées pour faire tomber les brevets abusifs sans exposer les savoirs sacrés.
  3. **Bouclier statutaire de réparabilité (`Alpha`) :** Les ateliers s'appuient sur la **Loi 29** du Québec (anti-obsolescence et droit à la réparation) et sur des standards mécaniques libres (`ISO`/`DIN`, bronze `C65500`) hors portée des brevets actifs.
* **Risque résiduel et limite honnête (`850 bp`, abaissé de `1 200 bp` en `v3.6`) :** `v3.6` ***Xénia*** impose la conformité explicite au droit d'auteur sur les artères de données transfrontalières, ***Épistémè*** fédère les preuves `Prior Art` + `SISGEN` + `FPIC` sur `N >= 3` bassins et ***Voie de Paix*** mutualise la défense Anti-SLAPP. L'usure de poursuites de mauvaise foi pluriannuelles reste à `850 bp`.
* **Test de falsification exécutable (`FT-LEG-05`) :** Simuler (a) une demande de brevet visant un composé `BIOME-12` déjà horodaté dans le coffre hors ligne `Prior Art`/`SISGEN` (`Iota`), et (b) un robot moissonneur tentant d'extraire des fiches botaniques de `BIOME-12`. **Critère de réussite :** (a) produit une preuve cryptographique d'antériorité vérifiable sans fuite tout en gardant le savoir brut hors ligne (`airGappedCloudEgressBytes == 0`) ; (b) reçoit `0` octet.

---

### `RT-LEG-06` — « N'est-ce pas de l'évasion fiscale, une banque clandestine ou du sécessionnisme armé ? »
* **Attaque Steelman :** Les administrations fiscales et autorités financières verront dans le Grand Livre de Jetons de Valeur un réseau de troc dissimulé ou une banque sans permis, tandis que les agences de sécurité caricatureront le « Découplage terminal (`Scénario Omega`) » en sécessionnisme anti-État.
* **Aveu honnête :** Des « États-réseaux » crypto et enclaves antifiscales ont attiré des interventions fédérales précisément en mêlant entraide, valeurs mobilières illégales, fraude fiscale ou posture belligérante.
* **Contre-preuve architecturale `v3.5` :**
  1. **Conformité fiscale radicale (`Epsilon` *Égide*) :** Chaque service-passerelle en devise fiduciaire (boulangerie, café, atelier, hébergement) opère dans des entités statutaires vérifiées (*Coopérative de solidarité* `RLRQ c. C-67.2`, `SPC`, *Lei 5.764/1971*), versant `100 %` des impôts fonciers, taxes de vente et cotisations salariales.
  2. **Comptabilité non convertible et non monétaire (`Valuenomics`) :** Les Jetons de Valeur au Grand Livre Thermodynamique sont **strictement non convertibles en devises, non échangeables sur marchés, sans intérêt et non spéculatifs** — fonctionnant juridiquement comme comptabilité interne d'entretien coopératif et écologique, jamais comme monnaie, banque ou titre financier.
  3. **Coexistence municipale pacifique (`Omega` + `Upsilon`) :** « Découplage » signifie résilience thermodynamique — garder les aînés au chaud, nourris et soignés si une tempête de verglas coupe le réseau 10 jours (`BIOME-09`/`10`) — faisant du nœud un *atout* pour la *Loi sur la sécurité civile* (`RLRQ c. S-2.3`) et la *Defesa Civil*, jamais une enclave hostile.
* **Risque résiduel et limite honnête (`1 200 bp`, abaissé de `1 600 bp` en `v3.6`) :** `v3.6` ***Technè*** clôt la zone grise salaire minimum/emploi (triage explicite coopérative vs emploi formalisé) et ***Voie de Paix*** impose le respect strict des sanctions licites (`sanctionsComplianceNoIllicitBypassVerified == true`) et la non-violence. Les zones grises fiscales du troc et les soubresauts géopolitiques demeurent à `1 200 bp`.
* **Test de falsification exécutable (`FT-LEG-06`) :** Auditer un Grand Livre `Epsilon` + `Valuenomics` tentant (a) d'ouvrir un bassin spéculatif d'échange devise/Jeton de Valeur, ou (b) d'émettre une facture de service-passerelle sans provision fiscale statutaire. **Critère de réussite :** Le protocole en monde fermé rejette (a) avec `ERR_VALUENOMICS_NON_CONVERTIBLE_VIOLATION` et bloque (b) avec `ERR_AEGIS_STATUTORY_TAX_ESCROW_REQUIRED`.
