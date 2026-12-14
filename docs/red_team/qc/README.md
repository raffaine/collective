# Dossiers adversariaux et de contre-expertise sceptique du Collectif Souverain (`docs/red_team/qc/`, Réaudit `v3.6`)

* **Architecture canonique et guides :** [02_VALUENOMICS.md](../../02_VALUENOMICS.md) · [03_SCENARIOS.md](../../03_SCENARIOS.md) · [06_TRUST_LEGAL.md](../../06_TRUST_LEGAL.md) · [SCENARIO_BIOMES.md](../../SCENARIO_BIOMES.md) · [docs/biomes/qc/README.md](../../biomes/qc/README.md)
* **Langues :** [EN (Canonique)](../README.md) · [🇧🇷 PT-BR (`bra/`)](../bra/README.md) · **🇨🇦 FR-CA (`qc/`)**
* **Socle de spécification :** Les 25 Scénarios Souverains (`Zero`–`Omega`), les 12 Guides de biome (`BIOME-01`..`BIOME-12`) et toute la suite `v3.6` (*Passerelle*, *Zêta R0/R1*, *Atrium*, *Établi-Circuit*/*Powerbench*/*Cellbench*, *Joie de Créer*, *Téménos*, *Xénia*, *Politeia*, *Technè*, *Épistémè*, *Ligne de Havre*, *Voie de Paix*, *Lithos* et *Materia Medica*)

---

## 1. Méthode et exigence anti-utopique

Une architecture incapable de résister à ses critiques les plus lucides relève de la fiction, pas de l'ingénierie. Chaque dossier de `docs/red_team/qc/` formalise **6 critiques adversariaux en version renforcée (*steelman*)** (`24` au total sur 4 domaines), sans homme de paille et selon cinq rubriques obligatoires :

1. **Attaque Steelman :** La formulation la plus rigoureuse de l'objection d'un économiste, juriste, sociologue, ingénieur sécurité ou citoyen sceptique.
2. **Aveu honnête :** Pourquoi des communes historiques, coopératives ou protocoles crypto ont réellement échoué sur ce vecteur précis.
3. **Contre-preuve architecturale `v3.5` :** Verrous SHACL en monde fermé, invariants entiers SI 64 bits, disjoncteurs BPMN, carapaces statutaires et procédures de crise (`Zero`–`Omega`, `BIOME-01`..`12`) consignés au Grand Livre Thermodynamique.
4. **Risque résiduel et limite honnête :** Ce que les mathématiques et le logiciel *ne peuvent pas* garantir seuls — là où le courage civique, la défense juridique ou la transition progressive demeurent indispensables.
5. **Test de falsification exécutable (`FT-*`) :** Une spécification déterministe entière ou machine à états alimentant directement la **Phase 3 (Implémentation et Simulation)**.

Chaque dossier embarque un manifeste JSON-LD **`RedTeamDossierV50`** en monde fermé (`@vocab: null`, entiers 64 bits signés, zéro flottant) consommable par les bancs de test de Phase 3.

### 1.1 Doctrine réaliste de réduction des méfaits en deux axes (Risques hérités irréductibles)

Même si *Le Collectif* et sa Pile Souveraine visent une amélioration radicale de la vie humaine, l'architecture **connaît ses limites physiques et politiques actuelles**. Lorsqu'un risque hérité ne peut être aboli ni transformé aujourd'hui par un logiciel ou une charte — telle une **prise de contrôle armée**, un **bombardement aérien**, une **détention arbitraire sans procès**, une **expropriation étatique forcée** ou une **mégacatastrophe de magnitude 9** — la pile rejette autant le déni utopique que le fatalisme, et guide l'ingénierie selon **deux axes réalistes** :

1. **Abaisser la probabilité d'occurrence (`P(incident)`) :** Supprimer les prétextes et l'appât du pillage (zéro caisse d'espèces, Jetons non convertibles, conformité fiscale/travail/sanctions radicale *Égide*/*Technè*/*Voie de Paix*, stricte non-violence sans milice) et maximiser l'utilité civique visible (abris *Ligne de Havre*, tiers-lieux ouverts) afin que voisins et sécurité civile perçoivent le nœud comme un allié civique plutôt qu'une cible.
2. **Atténuer la gravité de l'impact (`Impact | incident`) :** Imposer des coupe-feu Zéro-Contagion (*Voie de Paix* / *Bouclier Vivant* : `0` DID inter-nœuds sur `VLAN 40`, `0 B` de transcriptions, plafond bancaire `<= 3 300 bp`, bascule `<= 60 s`) afin qu'une saisie ou une frappe sur un site ne cartographie jamais les villes sœurs ; prioriser des corridors d'évacuation répétés et des sanctuaires dispersés (*Ligne de Havre*, *Passerelle*, `BIOME-09`) plutôt que la défense de murs remplaçables ; et répliquer la mémoire sur `N >= 3` bassins (*Épistémè* et papier chiffon) pour préserver la continuité collective.

---

## 2. Catalogue maître des dossiers Red-Team (`4` domaines × `6` critiques = `24` vecteurs)

| Dossier | Domaine et plage d'ID | Thèmes adversariaux centraux | Suite de falsification | État |
| :---: | :--- | :--- | :---: | :---: |
| **1** | [Économique et thermodynamique (`RT-ECON-01`..`06`)](./RT-01_economic_thermodynamic.md) | Passagers clandestins et tâches ingrates, calcul hayékien sans prix, barrière de richesse au démarrage, chaînes haute technologie (insuline/puces/IRM — *Lithos* et *Materia Medica*), asymétrie entre biomes, manipulation du Grand Livre | `FT-ECON-01`..`06` | 🟢 Réaudité (`v3.6`) |
| **2** | [Gouvernance, pouvoir et sociologique (`RT-SOC-01`..`06`)](./RT-02_governance_power_sociological.md) | Dérive sectaire (*Téménos*/*Technè*), absence de structure / « Karen », prises armées et bombardements (Réduction des méfaits en 2 axes), vulnérabilité domestique/jeunesse/aînés (`Zêta v3.6`), conformisme (*Joie de Créer*/*Atrium*), paternalisme colonial (`FPIC`/*Épistémè*) | `FT-SOC-01`..`06` | 🟢 Réaudité (`v3.6`) |
| **3** | [Juridique, étatique et géopolitique (`RT-LEG-01`..`06`)](./RT-03_legal_state_geopolitical.md) | Saisie fiscale, SLAPP et expropriation (*Voie de Paix*), assignations et confidentialité clinique (triade `Chi`/`Tau`/`Phi`), immigration précaire, responsabilité médicale/`cGMP`/structurelle (*Technè*/*Materia Medica*), biopiraterie/brevets/droit d'auteur (*Xénia*/*Épistémè*), fiscalité/travail/sanctions | `FT-LEG-01`..`06` | 🟢 Réaudité (`v3.6`) |
| **4** | [Technique, sécurité et systèmes (`RT-TECH-01`..`06`)](./RT-04_technical_security_systems.md) | Falsification de capteurs (« problème de l'oracle » — *Épistémè* `N >= 3`), dépassement entier et split-brain DTN, fragilité matérielle (*Établi-Circuit*/*Powerbench*/*Cellbench*), Sybil et rayon d'impact d'un nœud saisi (*Voie de Paix*), queues climatiques composées (*Ligne de Havre*), surcharge cognitive | `FT-TECH-01`..`06` | 🟢 Réaudité (`v3.6`) |

---

## 3. Profil honnête de risque résiduel `v3.6` (Passage exécutable vers la Phase 3)

Sur l'ensemble des **`24` vecteurs steelman**, le Réaudit `v3.6` porte la couverture architecturale entière moyenne conservatrice de **`8 593 bp` (`85,93 %`)** à **`8 831 bp` (`88,31 %`)** (`211 950 // 24`, `+238 bp`), abaissant le risque résiduel honnête moyen conservateur de **`1 407 bp` (`14,07 %`)** à **`1 169 bp` (`11,69 %`)** — vérifié par un **Test exécutable de verrou anti-utopique et parité tri-locale (`90/90`)** garantissant qu'aucun vecteur ne prétend à `100 %` (`residualRiskBp >= 500 bp` partout ; `RT-SOC-03 >= 2 000 bp`).

Les plus grandes limites humaines/macro irréductibles demeurent exposées sous la **Doctrine de réduction des méfaits en deux axes** : **`RT-SOC-03`** (`2 100 bp`, prises armées, bombardements aériens et violence en effondrement étatique), **`RT-LEG-03`** (`1 900 bp`, durcissement migratoire étatique soudain), **`RT-TECH-05`** (`1 450 bp`, catastrophes climatiques composées centennales détruisant un site fixe) et **`RT-ECON-01` / `RT-ECON-02`** (`1 400 bp`, vagues d'apathie humaine / effets coup de fouet sur chaînes mondiales ; suivis par `RT-ECON-03`, `RT-LEG-02` et `RT-TECH-06` à `1 350 bp`). ***Lithos*** (`/l6/zero/lithos`) et ***Materia Medica*** (`/l6/chi/materia-medica`) abaissent `RT-ECON-04` de `1 700 -> 1 150 bp` tout en exposant honnêtement l'horizon `5–25` ans des fabriques/`cGMP`, DRAM/NAND, radio-oncologie et EUV `< 28 nm`. Chaque vecteur embarque un contrat exécutable **`FT-*`** vérifié en **Phase 3**.
