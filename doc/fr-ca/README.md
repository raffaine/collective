# Corpus Bibliographique et Audiovisuel — Montréal / Québec (`fr-ca`)

* **Bible de Régionalisation Obligatoire :** [`locales/fr-ca/REGIONALIZATION_BIBLE.md`](../../locales/fr-ca/REGIONALIZATION_BIBLE.md)
* **Registre Central des Locales :** [`locales/registry.json`](../../locales/registry.json)
* **Conventions LaTeX / XeLaTeX :** `\usepackage[french]{babel}`, guillemets français `« »` avec espaces insécables (`OQLF`), polices `EB Garamond` / `Fira Code` / `Inter` (basé sur la configuration `doc/book_syscall/main.tex` et `doc/book_collective/main.tex`).

---

## Inventaire & Carte des Destinations (`doc/fr-ca/`)

| Œuvre / Série | Source canonique (`en-us`) | Destination dans `doc/fr-ca/` & Portail Web | Statut |
| :--- | :--- | :--- | :--- |
| **Vol. I : *System Call* (*Montréal Grise*)** | `doc/book_syscall/` | `doc/fr-ca/book_syscall/` &rarr; `book/assets/system_call_qc.{pdf,epub}` | *Prêt pour Swarm* |
| **Vol. II : *Tolérance aux Pannes* (*Fault Tolerance*)** | `doc/book_fault_tolerance/` | `doc/fr-ca/book_fault_tolerance/` &rarr; `book/assets/fault_tolerance_qc.{pdf,epub}` | *Prêt pour Swarm* |
| **Ciné-Script & Roman Graphique : *System Call: Genesis*** | `doc/origin_syscall/` | `doc/fr-ca/origin_syscall/` *(6 ch., 145 plans, 54 pages + hook `GENESIS_LOCALE_OVERRIDES['fr-ca']`)* | *Prêt pour Swarm* |
| **Volume Principal : *La Pile Souveraine*** | `doc/book_collective/` | `doc/fr-ca/book_collective/main.pdf` | *Prêt pour Swarm* |
| **Couche 1 : *Fondements Physiques*** | `doc/book_layer1/` | `doc/fr-ca/book_layer1/main.pdf` | *Prêt pour Swarm* |
| **Couche 2 : *La Membrane Cyber-Physique & Jumeau Numérique*** | `doc/book_layer2/` | `doc/fr-ca/book_layer2/main.pdf` | *Prêt pour Swarm* |
| **Couche 3 : *Le Grand Livre Thermodynamique*** | `doc/book_layer3/` | `doc/fr-ca/book_layer3/main.pdf` | *Prêt pour Swarm* |
| **Couche 4 : *L'Orchestrateur Déterministe*** | `doc/book_layer4/` | `doc/fr-ca/book_layer4/main.pdf` | *Prêt pour Swarm* |
| **Couche 5 : *Gouvernance Polycentrique et Confiance*** | `doc/book_layer5/` | `doc/fr-ca/book_layer5/main.pdf` | *Prêt pour Swarm* |
| **Couche 6 : *La Communauté Sémantique*** | `doc/book_layer6/` | `doc/fr-ca/book_layer6/main.pdf` | *Prêt pour Swarm* |
| **Couche 7 : *La Carapace Juridique et le Pont d'Assimilation*** | `doc/book_layer7/` | `doc/fr-ca/book_layer7/main.pdf` | *Prêt pour Swarm* |
| **25 Scénarios canoniques (`Oasis`, `qc/`)** | `docs/scenarios/` | [`docs/scenarios/*/qc/`](../../docs/scenarios/LOCALIZATION_LAYOUT.md) *(25 scénarios × 8 fichiers = 200 fichiers vérifiés)* | **LIVE (25/25)** |
| **Radio Lambda Québec (Saisons 1 & 2 + Oasis)** | `doc/podcast/` | [`doc/podcast/fr-ca/`](../podcast/fr-ca/README.md) *(S1 : 11 ép., 33 fichiers)* · [`doc/podcast/season2/fr-ca/`](../podcast/season2/fr-ca/README.md) *(S2 : 17 ép., 34 fichiers + 17 invites `< 500` car.)* · `doc/podcast/oasis/fr-ca/` | **Dossiers prêts (Audio en attente)** |

> **Règle de Recompilation :** Toute adaptation dans `doc/fr-ca/` doit préserver intactes les équations thermodynamiques, les identifiants C++20 et l'arithmétique entière 64 bits (`floats == []`), tout en recompilant le **Code civil du Québec (`C.c.Q.`)**, la **Fiducie d'utilité sociale (`FUS`)**, **Hydro-Québec**, la **`Loi 25`** et l'ingénierie hivernale montréalaise conformément à [`locales/fr-ca/REGIONALIZATION_BIBLE.md`](../../locales/fr-ca/REGIONALIZATION_BIBLE.md). Après publication d'un livrable, mettre à jour `locales/registry.json` et lancer `python3 scripts/check_locales.py --sync-js`.
