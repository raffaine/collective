# Guides de déploiement par biome du Collectif Souverain (`docs/biomes/qc/`, `v3.5`)

* **Taxonomie maîtresse et matrice de maturité :** [SCENARIO_BIOMES.md](../../SCENARIO_BIOMES.md) · [HORIZONS_NATURAL_BIOMES.md](../../HORIZONS_NATURAL_BIOMES.md) · [03_SCENARIOS.md](../../03_SCENARIOS.md)
* **Langues :** [EN (Canonique)](../README.md) · [🇧🇷 PT-BR (`bra/`)](../bra/README.md) · **🇨🇦 FR-CA (`qc/`)**
* **Socle de spécification :** Les 25 Scénarios Souverains `v3.5` sans virgule flottante (`Zero`–`Omega`) + ***Passerelle*** (*Waystation*, `/l6/tau/waystation`)

---

## 1. Objet

Tandis que [docs/scenarios/](../../scenarios/) spécifie chacun des 25 Scénarios Souverains verticalement sur les Couches 1 à 7, les collectivités réelles et les joueurs d'**Oasis (`Couche 1b`)** habitent des milieux physiques, climatiques et juridiques concrets. Chaque guide de `docs/biomes/qc/` assemble horizontalement les scénarios `v3.5` durcis pour l'un des **12 Biomes Humains (`BIOME-01`..`BIOME-12`)** jumelé à son **Biome Naturel phare (`NBIOME-01`..`NBIOME-12`)**, fournissant :

1. Un profil de recouvrement **`BiomeAdaptationProfileV50`** en monde fermé (`@vocab: null`, entiers SI 64 bits signés, zéro flottant).
2. Des budgets métaboliques entiers exacts pour **Personnes, Objets, Eau, Données et Exergie**, reliés aux consoles hors ligne `v3.5` (`/l6/*`).
3. Une feuille de route **Stade 1 $\to$ Stade 2 $\to$ Stade 3**, de 5 amis (*Seuil* / *Passerelle*) jusqu'à la fédération biorégionale (`Pi` et `Omega`).
4. Des carapaces juridiques multi-juridictions (**Québec**, **Brésil** et **International** via le `Scénario Epsilon`) consignées au Grand Livre Thermodynamique.
5. Trois procédures de crise trans-scénarios (`BXX-01`–`BXX-03`) enchaînant les guides de terrain `v3.5`.

---

## 2. Catalogue complet des douze guides de biome (`4` lots thématiques)

| Lot | ID Biome | Habitat humain × Biome naturel phare | Ancrage de déploiement | État |
| :---: | :--- | :--- | :--- | :---: |
| **1** | **`BIOME-01`** | [Tour résidentielle urbaine haute densité](./BIOME-01_vertical_urban.md) × `NBIOME-01`/`02` | Tour de béton de 16 étages, São Paulo (*Mata Atlântica* / *Cerrado*) | 🟢 Prêt (`v3.5`) |
| **1** | **`BIOME-10`** | [Rue mixte marchable de faible à moyenne hauteur (*Missing Middle*)](./BIOME-10_missing_middle.md) × `NBIOME-06`/`09` | Îlot hivernal de plex 3–4 étages avec commerces, Montréal (*Tempéré/Boréal*) | 🟢 Prêt (`v3.5`) |
| **1** | **`BIOME-02`** | [Rue horizontale dense, maisons en rangée et *Vila* / *Mutirão*](./BIOME-02_horizontal_vila.md) × `NBIOME-01`/`05` | Îlot compact à toits-terrasses (*lajes*) et ruelles | 🟢 Prêt (`v3.5`) |
| **2** | **`BIOME-03`** | [Lot suburbain conceptuel et cour d'îlot](./BIOME-03_suburban_courtyard.md) × `NBIOME-06`/`08` | Îlot suburbain de 8 maisons à clôtures ouvertes | 🟢 Prêt (`v3.5`) |
| **2** | **`BIOME-04`** | [Friche industrielle et quartier de fabrication](./BIOME-04_brownfield_maker.md) × `NBIOME-06`/`07` | Entrepôt de 2 400 m² avec pôle `Theta`/`Alpha`/`Mu` | 🟢 Prêt (`v3.5`) |
| **2** | **`BIOME-05`** | [Ceinture agroécologique périurbaine et petite ville](./BIOME-05_periurban_greenbelt.md) × `NBIOME-02`/`06` | Coopérative de 12 ha + axe vélo-cargo `Beta` | 🟢 Prêt (`v3.5`) |
| **3** | **`BIOME-06`** | [Bassin rural profond et domaine régénéré](./BIOME-06_deep_rural_watershed.md) × `NBIOME-02`/`08` | Bassin Keyline de 400 ha avec sylvopâturage et nappe éponge | 🟢 Prêt (`v3.5`) |
| **3** | **`BIOME-07`** | [Communs côtiers, estuariens, riverains et amphibies](./BIOME-07_coastal_amphibious.md) × `NBIOME-01`/`07`/`12` | Habitat sur pilotis et barges électriques | 🟢 Prêt (`v3.5`) |
| **3** | **`BIOME-08`** | [Zones arides, semi-arides (*Sertão*) et oasis thermique](./BIOME-08_arid_sertao_oasis.md) × `NBIOME-03`/`04` | Barrage souterrain, *ollas*, UDDT et fonderie solaire | 🟢 Prêt (`v3.5`) |
| **4** | **`BIOME-09`** | [Caravane éphémère, essaim et camp de secours](./BIOME-09_ephemeral_caravan.md) × `NBIOME-10`/`11`/`12` | Secours 72 h et pavillons *Kigumi* démontables | 🟢 Prêt (`v3.5`) |
| **4** | **`BIOME-11`** | [Forêt moderne — Village forestier régénératif](./BIOME-11_forest_modern.md) × `NBIOME-07`/`09`/`10` | Ville ex-forestière à taillis sélectif, séchoirs solaires et micro-hydro | 🟢 Prêt (`v3.5`) |
| **4** | **`BIOME-12`** | [Forêt traditionnelle et territoire ancestral (`FPIC`)](./BIOME-12_forest_traditional_fpic.md) × `NBIOME-01`/`09` | Territoire autochtone/quilombola/RESEX (`FPIC_ANCESTRAL_OPT_IN_ONLY`) | 🟢 Prêt (`v3.5`) |
