# Dossiers adversariaux et de contre-expertise sceptique du Collectif Souverain (`docs/red_team/qc/`, `v3.5`)

* **Architecture canonique et guides :** [02_VALUENOMICS.md](../../02_VALUENOMICS.md) · [03_SCENARIOS.md](../../03_SCENARIOS.md) · [06_TRUST_LEGAL.md](../../06_TRUST_LEGAL.md) · [SCENARIO_BIOMES.md](../../SCENARIO_BIOMES.md) · [docs/biomes/qc/README.md](../../biomes/qc/README.md)
* **Langues :** [EN (Canonique)](../README.md) · [🇧🇷 PT-BR (`bra/`)](../bra/README.md) · **🇨🇦 FR-CA (`qc/`)**
* **Socle de spécification :** Les 25 Scénarios Souverains `v3.5` sans virgule flottante (`Zero`–`Omega`), ***Passerelle*** (`/l6/tau/waystation`) et les 12 Guides de biome (`BIOME-01`..`BIOME-12`)

---

## 1. Méthode et exigence anti-utopique

Une architecture incapable de résister à ses critiques les plus lucides relève de la fiction, pas de l'ingénierie. Chaque dossier de `docs/red_team/qc/` formalise **6 critiques adversariaux en version renforcée (*steelman*)** (`24` au total sur 4 domaines), sans homme de paille et selon cinq rubriques obligatoires :

1. **Attaque Steelman :** La formulation la plus rigoureuse de l'objection d'un économiste, juriste, sociologue, ingénieur sécurité ou citoyen sceptique.
2. **Aveu honnête :** Pourquoi des communes historiques, coopératives ou protocoles crypto ont réellement échoué sur ce vecteur précis.
3. **Contre-preuve architecturale `v3.5` :** Verrous SHACL en monde fermé, invariants entiers SI 64 bits, disjoncteurs BPMN, carapaces statutaires et procédures de crise (`Zero`–`Omega`, `BIOME-01`..`12`) consignés au Grand Livre Thermodynamique.
4. **Risque résiduel et limite honnête :** Ce que les mathématiques et le logiciel *ne peuvent pas* garantir seuls — là où le courage civique, la défense juridique ou la transition progressive demeurent indispensables.
5. **Test de falsification exécutable (`FT-*`) :** Une spécification déterministe entière ou machine à états alimentant directement la **Phase 3 (Implémentation et Simulation)**.

Chaque dossier embarque un manifeste JSON-LD **`RedTeamDossierV50`** en monde fermé (`@vocab: null`, entiers 64 bits signés, zéro flottant) consommable par les bancs de test de Phase 3.

---

## 2. Catalogue maître des dossiers Red-Team (`4` domaines × `6` critiques = `24` vecteurs)

| Dossier | Domaine et plage d'ID | Thèmes adversariaux centraux | Suite de falsification | État |
| :---: | :--- | :--- | :---: | :---: |
| **1** | [Économique et thermodynamique (`RT-ECON-01`..`06`)](./RT-01_economic_thermodynamic.md) | Passagers clandestins et tâches ingrates, calcul hayékien sans prix, barrière de richesse au démarrage, chaînes haute technologie (insuline/puces/IRM), asymétrie entre biomes, manipulation du Grand Livre | `FT-ECON-01`..`06` | 🟢 Prêt (`v3.5`) |
| **2** | [Gouvernance, pouvoir et sociologique (`RT-SOC-01`..`06`)](./RT-02_governance_power_sociological.md) | Dérive sectaire et verrouillage de sortie, tyrannie de l'absence de structure / micro-police « Karen », violence et prédation externe, vulnérabilité domestique/jeunesse/aînés, conformisme sans joie, paternalisme colonial (`FPIC`) | `FT-SOC-01`..`06` | 🟢 Prêt (`v3.5`) |
| **3** | [Juridique, étatique et géopolitique (`RT-LEG-01`..`06`)](./RT-03_legal_state_geopolitical.md) | Saisie fiscale et injonctions de zonage, assignations et surveillance, statut d'immigration précaire, responsabilité clinique/alimentaire/structurelle, biopiraterie/brevets, « évasion fiscale ou sécession » | `FT-LEG-01`..`06` | 🟢 Prêt (`v3.5`) |
| **4** | [Technique, sécurité et systèmes (`RT-TECH-01`..`06`)](./RT-04_technical_security_systems.md) | Falsification de capteurs Couche 2 (« problème de l'oracle »), dépassement entier et split-brain DTN, fragilité matérielle et charge d'entretien, attaques Sybil/sabotage interne, pannes climatiques en cascade, surcharge cognitive | `FT-TECH-01`..`06` | 🟢 Prêt (`v3.5`) |

---

## 3. Profil honnête de risque résiduel (Passage exécutable vers la Phase 3)

Sur l'ensemble des **`24` vecteurs steelman**, la couverture architecturale entière moyenne conservatrice atteint **`8 593 bp` (`85,93 %`)** (`206 250 // 24`) pour un risque résiduel honnête moyen conservateur de **`1 407 bp` (`14,07 %`)** — mis à jour après que la triade électrique `v3.6` d'`Alpha` (***Établi-Circuit*** `/l6/alpha/circuitbench`, ***Powerbench*** `/l6/alpha/powerbench` et ***Cellbench*** `/l6/alpha/cellbench`) a réduit le risque local électronique, électromécanique et batteries seconde vie sur `RT-ECON-04` (`2 200 -> 1 700 bp`) et `RT-TECH-03` (`1 400 -> 750 bp`). Les trois limites humaines/macro les plus irréductibles demeurent exposées sans fard : **`RT-SOC-03`** (`2 400 bp`, zone de guerre active / violence armée en effondrement étatique), **`RT-LEG-03`** (`1 900 bp`, durcissement migratoire étatique soudain) et **`RT-TECH-05`** (`1 800 bp`, catastrophes climatiques composées centennales ; suivies par `RT-ECON-04` et `RT-LEG-02` à `1 700 bp`). Chaque vecteur embarque un contrat de test exécutable **`FT-*`** vérifié en **Phase 3 (Implémentation et Simulation)**.
