# La Pile Souveraine (`v3.5`) — Vue d'ensemble maîtresse et index d'architecture

* **Langues :** [EN (Canonique)](./SOVEREIGN_STACK_INDEX.md) · [🇧🇷 PT-BR (Português do Brasil)](./SOVEREIGN_STACK_INDEX_PTBR.md) · **🇨🇦 FR-CA (Français du Québec)**
* **Maturité de spécification :** **Socle `v3.6` monde fermé et zéro flottant** — `25/25` Scénarios Souverains · `12/12` Guides de biomes humains × naturels · `24/24` Vecteurs Red-Team sceptiques · `69/69` Tests exécutables de falsification et SHACL
* **Lancer l'audit automatisé :** `python3 tools/v35_runtime/audit_v35_corpus.py`

---

## 1. Par où commencer (Selon votre profil)

| Votre profil | Point de départ recommandé | Ce que vous y trouverez |
| :--- | :--- | :--- |
| **Nouveau lecteur / Voisin curieux** | [01_ARCHITECTURE.md](./01_ARCHITECTURE.md) · [02_VALUENOMICS.md](./02_VALUENOMICS.md) · [docs/biomes/qc/README.md](./biomes/qc/README.md) | La pile en 7 couches, le Grand Livre Thermodynamique sans spéculation et comment démarrer à `5` amis (`< 500 $`, `0` terre requise) dans votre biome réel. |
| **Sceptique exigeant / Économiste / Juriste** | [docs/red_team/qc/README.md](./red_team/qc/README.md) · [06_TRUST_LEGAL.md](./06_TRUST_LEGAL.md) | `24` critiques *steelman* (`RT-ECON`, `RT-SOC`, `RT-LEG`, `RT-TECH`) assorties de risques résiduels honnêtes (`1 407 bp` de moyenne) et de tests exécutables — zéro promesse utopique. |
| **Organisateur communautaire / Coopérative** | [docs/biomes/qc/README.md](./biomes/qc/README.md) · [03_SCENARIOS.md](./03_SCENARIOS.md) · [SCENARIO_BIOMES.md](./SCENARIO_BIOMES.md) | Guides clés en main Stade 1 $\to$ 3 pour tours, *plex* hivernaux, *vilas*, banlieues, friches, fermes, zones arides, côtes, caravanes, villes forestières et territoires ancestraux `FPIC`. |
| **Ingénieur / Développeur Oasis et Horizons** | [05_SCHEMAS.md](./05_SCHEMAS.md) · [sovereign_v35_engine.py](../tools/v35_runtime/sovereign_v35_engine.py) · [test_red_team_v35_falsification.py](../tests/adversarial/test_red_team_v35_falsification.py) | Schémas SHACL `@vocab: null` (`core/6_intent/shacl/`), validateurs entiers SI 64 bits, moteurs *Seuil*/*Passerelle*/*Atrium*/*Établi-Circuit*/*Powerbench*/*Cellbench*/*Joie de Créer*/*Téménos*/*Xénia*/*Politeia*/*Technè* et `69` tests exécutables. |

---

## 2. Les quatre piliers vérifiés de la `v3.5`

### Pilier I — Les `25/25` Scénarios Souverains (`docs/scenarios/`, Vagues `A`–`G`)
Spécifications verticales sur les Couches 1 à 7 en trois langues (`EN` / `PT-BR` / `FR-CA`), indexées dans [03_SCENARIOS.md](./03_SCENARIOS.md) :
* **Vague A (Socle et homéostasie humaine) :** [Zero](./scenarios/zero_software/qc/README.md) (*Seuil*, `CDG`, départ à 5 amis d'*Oasis*) · [Tau](./scenarios/tau_genesis/qc/README.md) (*Genèse*, *Œil Intérieur*, ***Passerelle*** `/l6/tau/waystation`) · [Sigma](./scenarios/sigma_burnout/qc/README.md) (*Lumière Constante*, délestage 5 paliers, disjoncteurs WBGT)
* **Vague B (Métabolisme central) :** [Gamma](./scenarios/gamma_kitchen/qc/README.md) (Cuisine et garde-manger `90 j`) · [Alpha](./scenarios/alpha_fabrication/qc/README.md) (Atelier *Kintsugi*, ***Établi-Circuit*** `/l6/alpha/circuitbench`, ***Powerbench*** `/l6/alpha/powerbench`, ***Cellbench*** `/l6/alpha/cellbench` et **Loi 29**) · [Beta](./scenarios/beta_transit/qc/README.md) (*Source Vive*, *Errant*, ***Xénia*** `/l6/beta/xenia` Entraide Transfrontalière à 5 Artères, seuil `>= 8 000 bp`, levier `< 5 ms`)
* **Vague C (Parenté, soins et abri) :** [Delta](./scenarios/delta_childcare/qc/README.md) (*Éclaireur*, pouvoir d'agir jeunesse, NFC 2 adultes, Holder) · [Omicron](./scenarios/omicron_kinship/qc/README.md) (*Parenté*, *Faune Parente*, sortie `< 500 ms`) · [Kappa](./scenarios/kappa_apprenticeship/qc/README.md) (*Marque de Guilde*, ZKP `3-sur-3`, `CCQ`/`PAMT`) · [Zeta](./scenarios/zeta_lodging/qc/README.md) (*Lanternon*, `DWHR`, **`FUS`**/`TAL`)
* **Vague D (Matériaux régénératifs) :** [Eta](./scenarios/eta_coppice/qc/README.md) (*Eaux Calmes*, taillis et Arbres-Mères) · [Mu](./scenarios/mu_extraction/qc/README.md) (Déconstruction, biochar et UDDT) · [Theta](./scenarios/theta_foundry/qc/README.md) (Fonderie solaire secondaire) · [Nu](./scenarios/nu_fashion/qc/README.md) (Textiles et purge RAM `< 50 ms`) · [Xi](./scenarios/xi_architecture/qc/README.md) (Charpente ouverte *Kigumi*, lentille *Atrium* `R1`/`R0` `/l6/xi/atrium`, `FEA >= 25 000 bp`)
* **Vague E (Communs civiques, épistémiques et culturels) :** [Epsilon](./scenarios/epsilon_coworking/qc/README.md) (*Égide* juridique, évaluation migratoire et triage travail/syndicats *Technè*) · [Iota](./scenarios/iota_epistemic/qc/README.md) (*Tuteur Socratique*, `Prior Art`/`SISGEN`, papier chiffon 300 ans) · [Lambda](./scenarios/lambda_cultural/qc/README.md) (*Liesse*, ***Joie de Créer*** `/l6/lambda/joy-of-creating`, ***Téménos*** `/l6/lambda/temenos`, plafond `<= 2 000 bp`) · [Pi](./scenarios/pi_guild/qc/README.md) (*Agora* `R2`, ***Politeia*** `/l6/pi/politeia` Gouvernance Civique Écologique Organique `R3`–`R6`, ***Technè*** `/l6/pi/techne` Fluidité Temporelle et Pont Travail/Syndicats L7, et essaims éphémères)
* **Vague F (Santé, résilience et grand âge) :** [Chi](./scenarios/chi_paramedic/qc/README.md) (Clinique holistique, `HPLC >= 9 950 bp`, Zéro-LLM `< 500 ms`) · [Upsilon](./scenarios/upsilon_shock/qc/README.md) (*Refuge*, îlotage `< 16 ms`) · [Phi](./scenarios/phi_elder/qc/README.md) (*Pierre d'Âtre*, cellule `<= 2 000 bp`, mmWave `60 GHz`)
* **Vague G (Justice, immunité et découplage) :** [Psi](./scenarios/psi_mediation/qc/README.md) (Triage 4 bandes, anti-« Karen » et fission entière) · [Rho](./scenarios/rho_adversarial/qc/README.md) (*Bouclier Vivant*, stérilité aux assignations, diode `VLAN 40`) · [Omega](./scenarios/omega_decoupling/qc/README.md) (*Voie de l'Horizon*, dotation fiscale `40x`, liquidité anti-secte `>= 1 500 bp`)

### Pilier II — Les `12/12` Guides de biomes (`docs/biomes/qc/`)
Guides horizontaux prêts à déployer avec `36` profils `BiomeAdaptationProfileV50` validés par SHACL — voir [docs/biomes/qc/README.md](./biomes/qc/README.md) et [HORIZONS_NATURAL_BIOMES.md](./HORIZONS_NATURAL_BIOMES.md) :
* **Cœurs urbains :** [BIOME-01](./biomes/qc/BIOME-01_vertical_urban.md) (Tour verticale) · [BIOME-10](./biomes/qc/BIOME-10_missing_middle.md) (Rue mixte *plex* d'hiver) · [BIOME-02](./biomes/qc/BIOME-02_horizontal_vila.md) (Rue horizontale / *Vila*)
* **Épine productive :** [BIOME-03](./biomes/qc/BIOME-03_suburban_courtyard.md) (Cour d'îlot suburbaine) · [BIOME-04](./biomes/qc/BIOME-04_brownfield_maker.md) (Friche atelier) · [BIOME-05](./biomes/qc/BIOME-05_periurban_greenbelt.md) (Ceinture périurbaine)
* **Bassin, amphibie et aride :** [BIOME-06](./biomes/qc/BIOME-06_deep_rural_watershed.md) (Bassin rural 400 ha) · [BIOME-07](./biomes/qc/BIOME-07_coastal_amphibious.md) (Côtier/riverain amphibie) · [BIOME-08](./biomes/qc/BIOME-08_arid_sertao_oasis.md) (Oasis solaire *Sertão*)
* **Forêts et éphémère :** [BIOME-09](./biomes/qc/BIOME-09_ephemeral_caravan.md) (Caravane de secours 6 h) · [BIOME-11](./biomes/qc/BIOME-11_forest_modern.md) (Village forestier régénératif) · [BIOME-12](./biomes/qc/BIOME-12_forest_traditional_fpic.md) (Territoire ancestral — strictement `FPIC_ANCESTRAL_OPT_IN_ONLY`)

### Pilier III — Les `24/24` Vecteurs Red-Team sceptiques (`docs/red_team/qc/`)
Formalisation adversariale *steelman* (`12` manifestes `RedTeamDossierV50` validés par SHACL) — voir [docs/red_team/qc/README.md](./red_team/qc/README.md) :
* [Dossier 1 — Économique et thermodynamique (`RT-ECON-01`..`06`)](./red_team/qc/RT-01_economic_thermodynamic.md)
* [Dossier 2 — Gouvernance, pouvoir et sociologique (`RT-SOC-01`..`06`)](./red_team/qc/RT-02_governance_power_sociological.md)
* [Dossier 3 — Juridique, étatique et géopolitique (`RT-LEG-01`..`06`)](./red_team/qc/RT-03_legal_state_geopolitical.md)
* [Dossier 4 — Technique, sécurité et systèmes (`RT-TECH-01`..`06`)](./red_team/qc/RT-04_technical_security_systems.md)

### Pilier IV — Moteur exécutable zéro flottant, schémas SHACL et auditeur de corpus
* **Contrats SHACL en monde fermé :** [shacl_biome_adaptation_v50.jsonld](../core/6_intent/shacl/shacl_biome_adaptation_v50.jsonld) · [shacl_tau_waystation_v35.jsonld](../core/6_intent/shacl/shacl_tau_waystation_v35.jsonld) · [shacl_red_team_dossier_v50.jsonld](../core/6_intent/shacl/shacl_red_team_dossier_v50.jsonld) · [shacl_zeta_r0_r1_access_v36.jsonld](../core/6_intent/shacl/shacl_zeta_r0_r1_access_v36.jsonld) · [shacl_xi_atrium_v36.jsonld](../core/6_intent/shacl/shacl_xi_atrium_v36.jsonld) · [shacl_alpha_circuitbench_v36.jsonld](../core/6_intent/shacl/shacl_alpha_circuitbench_v36.jsonld) · [shacl_alpha_powerbench_v36.jsonld](../core/6_intent/shacl/shacl_alpha_powerbench_v36.jsonld) · [shacl_alpha_cellbench_v36.jsonld](../core/6_intent/shacl/shacl_alpha_cellbench_v36.jsonld) · [shacl_lambda_joy_of_creating_v36.jsonld](../core/6_intent/shacl/shacl_lambda_joy_of_creating_v36.jsonld) · [shacl_lambda_temenos_v36.jsonld](../core/6_intent/shacl/shacl_lambda_temenos_v36.jsonld) · [shacl_beta_xenia_v36.jsonld](../core/6_intent/shacl/shacl_beta_xenia_v36.jsonld) · [shacl_pi_politeia_v36.jsonld](../core/6_intent/shacl/shacl_pi_politeia_v36.jsonld) · [shacl_pi_techne_v36.jsonld](../core/6_intent/shacl/shacl_pi_techne_v36.jsonld)
* **Moteur zéro flottant et auditeur :** [sovereign_v35_engine.py](../tools/v35_runtime/sovereign_v35_engine.py) · [audit_v35_corpus.py](../tools/v35_runtime/audit_v35_corpus.py)
* **Suite exécutable `24/24` de falsification et `v3.6` :** [test_red_team_v35_falsification.py](../tests/adversarial/test_red_team_v35_falsification.py) (`69/69` réussis)
