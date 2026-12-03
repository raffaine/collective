# Acervo Bibliográfico e Audiovisual — Brasil / São Paulo (`pt-br`)

* **Bíblia de Regionalização Obrigatória:** [`locales/pt-br/REGIONALIZATION_BIBLE.md`](../../locales/pt-br/REGIONALIZATION_BIBLE.md)
* **Registro Central de Locales:** [`locales/registry.json`](../../locales/registry.json)
* **Convenção LaTeX/XeLaTeX:** `\usepackage[brazilian]{babel}`, fontes `EB Garamond` / `Fira Code` / `Inter` (ver modelo ativo em [`book_syscall/main.tex`](./book_syscall/main.tex)).

---

## Inventário & Mapa de Destinos (`doc/pt-br/`)

| Obra / Série | Origem Canônica (`en-us`) | Destino em `doc/pt-br/` & Artefatos Web | Status |
| :--- | :--- | :--- | :--- |
| **Vol. I: *System Call* (São Paulo Cinza)** | `doc/book_syscall/` | `doc/pt-br/book_syscall/` &rarr; [`book/assets/system_call_br.pdf`](../../book/assets/system_call_br.pdf) · [`system_call_br.epub`](../../book/assets/system_call_br.epub) | **LIVE** |
| **Vol. II: *Tolerância a Falhas* (*Fault Tolerance*)** | `doc/book_fault_tolerance/` | [`doc/pt-br/book_fault_tolerance/`](./book_fault_tolerance/main.tex) &rarr; [`book/assets/fault_tolerance_br.pdf`](../../book/assets/fault_tolerance_br.pdf) · [`fault_tolerance_br.epub`](../../book/assets/fault_tolerance_br.epub) | **LIVE** |
| **Cine-Script & Graphic Novel: *System Call: Genesis*** | `doc/origin_syscall/` | `doc/pt-br/origin_syscall/` *(6 caps, 145 tomadas, 54 págs + hook `GENESIS_LOCALE_OVERRIDES['pt-br']`)* | *Pronto para Swarm* |
| **Volume Principal: *A Pilha Soberana*** | `doc/book_collective/` | `doc/pt-br/book_collective/main.pdf` | *Pronto para Swarm* |
| **Camada 1: *Fundamentos Físicos*** | `doc/book_layer1/` | `doc/pt-br/book_layer1/main.pdf` | *Pronto para Swarm* |
| **Camada 2: *Membrana Ciberfísica & Gêmeo Digital*** | `doc/book_layer2/` | `doc/pt-br/book_layer2/main.pdf` | *Pronto para Swarm* |
| **Camada 3: *O Livro-Contábil Termodinâmico*** | `doc/book_layer3/` | `doc/pt-br/book_layer3/main.pdf` | *Pronto para Swarm* |
| **Camada 4: *O Orquestrador Determinístico*** | `doc/book_layer4/` | `doc/pt-br/book_layer4/main.pdf` | *Pronto para Swarm* |
| **Camada 5: *Governança Policêntrica & Confiança*** | `doc/book_layer5/` | `doc/pt-br/book_layer5/main.pdf` | *Pronto para Swarm* |
| **Camada 6: *A Comunidade Semântica*** | `doc/book_layer6/` | `doc/pt-br/book_layer6/main.pdf` | *Pronto para Swarm* |
| **Camada 7: *A Carapaça Jurídica & Ponte de Assimilação*** | `doc/book_layer7/` | `doc/pt-br/book_layer7/main.pdf` | *Pronto para Swarm* |
| **Rádio Lambda Brasil (T1, T2 & Oasis)** | `doc/podcast/` | [`doc/podcast/pt-br/`](../podcast/pt-br/README.md) (T1: 11 eps **LIVE**) · [`doc/podcast/season2/pt-br/`](../podcast/season2/pt-br/README.md) (T2: 17 eps **LIVE**) · `doc/podcast/oasis/pt-br/` (*planejado*) | **T1 & T2 LIVE** |

> **Regra de Recompilação:** Toda adaptação em `doc/pt-br/` deve preservar equações termodinâmicas, assinaturas C++20 e matemática inteira de 64 bits (`floats == []`), enquanto recompila o **Capítulo/Camada 7** e as referências climáticas/urbanas para **São Paulo / SP** conforme [`locales/pt-br/REGIONALIZATION_BIBLE.md`](../../locales/pt-br/REGIONALIZATION_BIBLE.md). Após publicar um PDF/EPUB, atualize `locales/registry.json` e execute `python3 scripts/check_locales.py --sync-js`.
