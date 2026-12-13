# A Pilha Soberana (`v3.5`) — Visão Geral Mestra e Índice da Arquitetura

* **Idiomas:** [EN (Canônico)](./SOVEREIGN_STACK_INDEX.md) · **🇧🇷 PT-BR (Português do Brasil)** · [🇨🇦 FR-CA (Français du Québec)](./SOVEREIGN_STACK_INDEX_FRCA.md)
* **Maturidade da Especificação:** **Linha de Base `v3.6` Mundo Fechado e Zero Floats** — `25/25` Cenários Soberanos · `12/12` Manuais de Biomas Humanos × Naturais · `24/24` Vetores Red-Team Céticos · `73/73` Testes Executáveis de Falsificação e SHACL
* **Executar Auditoria Automatizada:** `python3 tools/v35_runtime/audit_v35_corpus.py`

---

## 1. Por Onde Começar (Por Perfil de Leitor)

| Quem Você É | Ponto de Partida Recomendado | O Que Você Vai Encontrar |
| :--- | :--- | :--- |
| **Leitor de Primeira Viagem / Vizinho Curioso** | [01_ARCHITECTURE.md](./01_ARCHITECTURE.md) · [02_VALUENOMICS.md](./02_VALUENOMICS.md) · [docs/biomes/bra/README.md](./biomes/bra/README.md) | A pilha em 7 camadas, o Livro-Contábil termodinâmico sem especulação e como começar com `5` amigos (`< $500`, `0` terra própria) no bioma real do seu bairro. |
| **Cético Rigoroso / Economista / Jurista** | [docs/red_team/bra/README.md](./red_team/bra/README.md) · [06_TRUST_LEGAL.md](./06_TRUST_LEGAL.md) | `24` críticas *steelman* (`RT-ECON`, `RT-SOC`, `RT-LEG`, `RT-TECH`) com riscos residuais honestos (`1.407 bp` de média) e testes executáveis—zero promessas utópicas. |
| **Organizador Comunitário / Construtor de Cooperativa** | [docs/biomes/bra/README.md](./biomes/bra/README.md) · [03_SCENARIOS.md](./03_SCENARIOS.md) · [SCENARIO_BIOMES.md](./SCENARIO_BIOMES.md) | Manuais prontos de Estágio 1 $\to$ 3 para prédios, ruas mistas, *vilas*, subúrbios, galpões, chácaras, *Sertão*, costas, caravanas, cidades florestais e territórios ancestrais `FPIC`. |
| **Engenheiro / Desenvolvedor Oasis e Horizons** | [05_SCHEMAS.md](./05_SCHEMAS.md) · [sovereign_v35_engine.py](../tools/v35_runtime/sovereign_v35_engine.py) · [test_red_team_v35_falsification.py](../tests/adversarial/test_red_team_v35_falsification.py) | Formas SHACL `@vocab: null` (`core/6_intent/shacl/`), validadores inteiros SI de 64 bits, motores *Limiar*/*Passarela*/*Átrio*/*Bancada de Circuitos*/*Powerbench*/*Cellbench*/*Alegria de Criar*/*Têmenos*/*Xênia*/*Politeia*/*Tékhne*/*Episteme* e `73` testes executáveis. |

---

## 2. Os Quatro Pilares Verificados da `v3.5`

### Pilar I — Todos os `25/25` Cenários Soberanos (`docs/scenarios/`, Ondas `A`–`G`)
Especificações verticais nas Camadas 1–7 em três idiomas (`EN` / `PT-BR` / `FR-CA`), indexadas em [03_SCENARIOS.md](./03_SCENARIOS.md):
* **Onda A (Base e Homeostase Humana):** [Zero](./scenarios/zero_software/bra/README.md) (*Limiar*, `CDG`, partida de 5 amigos do *Oasis*) · [Tau](./scenarios/tau_genesis/bra/README.md) (*Gênese*, *Olho Interior*, ***Passarela*** `/l6/tau/waystation`) · [Sigma](./scenarios/sigma_burnout/bra/README.md) (*Luz Firme*, alívio em 5 níveis, disjuntores WBGT)
* **Onda B (Metabolismo Central):** [Gamma](./scenarios/gamma_kitchen/bra/README.md) (Cozinha e Despensa `90d`) · [Alpha](./scenarios/alpha_fabrication/bra/README.md) (Oficina *Kintsugi*, ***Bancada de Circuitos*** `/l6/alpha/circuitbench`, ***Powerbench*** `/l6/alpha/powerbench` e ***Cellbench*** `/l6/alpha/cellbench`) · [Beta](./scenarios/beta_transit/bra/README.md) (*Manancial*, *Andarilho*, ***Xênia*** `/l6/beta/xenia` Ajuda Mútua Transfronteiriça em 5 Artérias, vertedouro `>= 8.000 bp`, alavanca `< 5 ms`)
* **Onda C (Parentesco, Cuidado e Abrigo):** [Delta](./scenarios/delta_childcare/bra/README.md) (*Desbravador*, Agência Juvenil, NFC 2 Adultos, Holder) · [Omicron](./scenarios/omicron_kinship/bra/README.md) (*Parentela*, *Fauna Irmã*, saída `< 500 ms`) · [Kappa](./scenarios/kappa_apprenticeship/bra/README.md) (*Marca de Guilda*, ZKP `3-de-3` e Ponte Transfronteiriça *Episteme*) · [Zeta](./scenarios/zeta_lodging/bra/README.md) (*Varanda*, `DWHR`, fideicomisso habitacional)
* **Onda D (Materiais Regenerativos):** [Eta](./scenarios/eta_coppice/bra/README.md) (*Águas Calmas*, talhadia e Árvores-Mãe) · [Mu](./scenarios/mu_extraction/bra/README.md) (Desconstrução, Biocarvão e UDDT) · [Theta](./scenarios/theta_foundry/bra/README.md) (Fundição Solar Secundária) · [Nu](./scenarios/nu_fashion/bra/README.md) (Têxteis e expurgo RAM `< 50 ms`) · [Xi](./scenarios/xi_architecture/bra/README.md) (Construção Aberta *Kigumi*, Lente *Átrio* `R1`/`R0` `/l6/xi/atrium`, `FEA >= 25.000 bp`)
* **Onda E (Comuns Cívicos, Epistêmicos e Culturais):** [Epsilon](./scenarios/epsilon_coworking/bra/README.md) (*Égide* Jurídica, Avaliação Migratória e Triagem Trabalhista/Sindical *Tékhne*) · [Iota](./scenarios/iota_epistemic/bra/README.md) (*Tutor Socrático*, ***Episteme*** `/l6/iota/episteme` Ponte `N>=3`/`Prior Art`/`SISGEN` e *Guildmark*, Papel de Trapo 300 anos) · [Lambda](./scenarios/lambda_cultural/bra/README.md) (*Folia*, ***Alegria de Criar*** `/l6/lambda/joy-of-creating`, ***Têmenos*** `/l6/lambda/temenos`, teto `<= 2.000 bp`) · [Pi](./scenarios/pi_guild/bra/README.md) (*Ágora* `R2`, ***Politeia*** `/l6/pi/politeia` Governança Cívica Ecológica Orgânica `R3`–`R6`, ***Tékhne*** `/l6/pi/techne` Fluidez Temporal e Ponte Trabalhista/Sindical L7, e Enxames Efêmeros)
* **Onda F (Saúde, Resiliência e Envelhecimento):** [Chi](./scenarios/chi_paramedic/bra/README.md) (Clínica Holística, `HPLC >= 9.950 bp`, Zero-LLM `< 500 ms`) · [Upsilon](./scenarios/upsilon_shock/bra/README.md) (*Refúgio*, ilhamento `< 16 ms`) · [Phi](./scenarios/phi_elder/bra/README.md) (*Lareira*, célula `<= 2.000 bp`, mmWave `60 GHz`)
* **Onda G (Justiça, Imunidade e Desacoplamento):** [Psi](./scenarios/psi_mediation/bra/README.md) (Triagem 4 Faixas, anti-"Karen" e Fissão Inteira) · [Rho](./scenarios/rho_adversarial/bra/README.md) (*Escudo Vivo*, Esterilidade a Intimações, Diodo `VLAN 40`) · [Omega](./scenarios/omega_decoupling/bra/README.md) (*Caminho do Horizonte*, Fundo Fiscal `40x`, Reserva Antisseita `>= 1.500 bp`)

### Pilar II — Todos os `12/12` Manuais de Biomas (`docs/biomes/bra/`)
Manuais horizontais prontos com `36` perfis `BiomeAdaptationProfileV50` validados por SHACL — veja [docs/biomes/bra/README.md](./biomes/bra/README.md) e [HORIZONS_NATURAL_BIOMES.md](./HORIZONS_NATURAL_BIOMES.md):
* **Núcleos Urbanos:** [BIOME-01](./biomes/bra/BIOME-01_vertical_urban.md) (Torre Vertical) · [BIOME-10](./biomes/bra/BIOME-10_missing_middle.md) (Rua Mista *Missing Middle*) · [BIOME-02](./biomes/bra/BIOME-02_horizontal_vila.md) (*Vila* / *Mutirão*)
* **Espinha Produtiva:** [BIOME-03](./biomes/bra/BIOME-03_suburban_courtyard.md) (Quadra Suburbana) · [BIOME-04](./biomes/bra/BIOME-04_brownfield_maker.md) (Galpão Maker) · [BIOME-05](./biomes/bra/BIOME-05_periurban_greenbelt.md) (Cinturão Verde)
* **Bacia, Anfíbio e Semiárido:** [BIOME-06](./biomes/bra/BIOME-06_deep_rural_watershed.md) (Bacia Rural 400 ha) · [BIOME-07](./biomes/bra/BIOME-07_coastal_amphibious.md) (Costeiro/Ribeirinho Anfíbio) · [BIOME-08](./biomes/bra/BIOME-08_arid_sertao_oasis.md) (Oásis Solar do *Sertão*)
* **Florestas e Efêmero:** [BIOME-09](./biomes/bra/BIOME-09_ephemeral_caravan.md) (Caravana de Socorro 6 h) · [BIOME-11](./biomes/bra/BIOME-11_forest_modern.md) (Vila Ex-Madeireira) · [BIOME-12](./biomes/bra/BIOME-12_forest_traditional_fpic.md) (Território Ancestral — estritamente `FPIC_ANCESTRAL_OPT_IN_ONLY`)

### Pilar III — Todos os `24/24` Vetores Red-Team Céticos (`docs/red_team/bra/`)
Formalização adversarial *steelman* (`12` manifestos `RedTeamDossierV50` validados por SHACL) — veja [docs/red_team/bra/README.md](./red_team/bra/README.md):
* [Dossiê 1 — Econômico e Termodinâmico (`RT-ECON-01`..`06`)](./red_team/bra/RT-01_economic_thermodynamic.md)
* [Dossiê 2 — Governança, Poder e Sociológico (`RT-SOC-01`..`06`)](./red_team/bra/RT-02_governance_power_sociological.md)
* [Dossiê 3 — Jurídico, Estatal e Geopolítico (`RT-LEG-01`..`06`)](./red_team/bra/RT-03_legal_state_geopolitical.md)
* [Dossiê 4 — Técnico, Segurança e Sistemas (`RT-TECH-01`..`06`)](./red_team/bra/RT-04_technical_security_systems.md)

### Pilar IV — Motor Executável Zero-Float, Formas SHACL e Auditor de Corpus
* **Contratos SHACL em Mundo Fechado:** [shacl_biome_adaptation_v50.jsonld](../core/6_intent/shacl/shacl_biome_adaptation_v50.jsonld) · [shacl_tau_waystation_v35.jsonld](../core/6_intent/shacl/shacl_tau_waystation_v35.jsonld) · [shacl_red_team_dossier_v50.jsonld](../core/6_intent/shacl/shacl_red_team_dossier_v50.jsonld) · [shacl_zeta_r0_r1_access_v36.jsonld](../core/6_intent/shacl/shacl_zeta_r0_r1_access_v36.jsonld) · [shacl_xi_atrium_v36.jsonld](../core/6_intent/shacl/shacl_xi_atrium_v36.jsonld) · [shacl_alpha_circuitbench_v36.jsonld](../core/6_intent/shacl/shacl_alpha_circuitbench_v36.jsonld) · [shacl_alpha_powerbench_v36.jsonld](../core/6_intent/shacl/shacl_alpha_powerbench_v36.jsonld) · [shacl_alpha_cellbench_v36.jsonld](../core/6_intent/shacl/shacl_alpha_cellbench_v36.jsonld) · [shacl_lambda_joy_of_creating_v36.jsonld](../core/6_intent/shacl/shacl_lambda_joy_of_creating_v36.jsonld) · [shacl_lambda_temenos_v36.jsonld](../core/6_intent/shacl/shacl_lambda_temenos_v36.jsonld) · [shacl_beta_xenia_v36.jsonld](../core/6_intent/shacl/shacl_beta_xenia_v36.jsonld) · [shacl_pi_politeia_v36.jsonld](../core/6_intent/shacl/shacl_pi_politeia_v36.jsonld) · [shacl_pi_techne_v36.jsonld](../core/6_intent/shacl/shacl_pi_techne_v36.jsonld) · [shacl_iota_episteme_v36.jsonld](../core/6_intent/shacl/shacl_iota_episteme_v36.jsonld)
* **Motor Zero-Float e Auditor:** [sovereign_v35_engine.py](../tools/v35_runtime/sovereign_v35_engine.py) · [audit_v35_corpus.py](../tools/v35_runtime/audit_v35_corpus.py)
* **Suíte Executável `24/24` de Falsificação e `v3.6`:** [test_red_team_v35_falsification.py](../tests/adversarial/test_red_team_v35_falsification.py) (`73/73` aprovados)
