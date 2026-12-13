# Dossiês Adversariais e de Red-Team Cético do Coletivo Soberano (`docs/red_team/bra/`, `v3.5`)

* **Arquitetura Canônica e Manuais:** [02_VALUENOMICS.md](../../02_VALUENOMICS.md) · [03_SCENARIOS.md](../../03_SCENARIOS.md) · [06_TRUST_LEGAL.md](../../06_TRUST_LEGAL.md) · [SCENARIO_BIOMES.md](../../SCENARIO_BIOMES.md) · [docs/biomes/bra/README.md](../../biomes/bra/README.md)
* **Idiomas:** [EN (Canônico)](../README.md) · **🇧🇷 PT-BR (`bra/`)** · [🇨🇦 FR-CA (`qc/`)](../qc/README.md)
* **Base de Especificação:** Todos os 25 Cenários Soberanos `v3.5` sem ponto flutuante (`Zero`–`Omega`), ***Passarela*** (`/l6/tau/waystation`) e todos os 12 Manuais de Bioma (`BIOME-01`..`BIOME-12`)

---

## 1. Método e Padrão Anti-Utópico

Um projeto que não resiste aos seus críticos mais duros e bem informados é fantasia, não engenharia. Cada dossiê em `docs/red_team/bra/` formaliza **6 críticas adversariais em versão aço-temperado (*steelman*)** (`24` no total em 4 domínios), sem espantalhos e com cinco seções obrigatórias por crítica:

1. **Ataque Steelman:** A versão mais forte e rigorosa da objeção de economistas, juristas, sociólogos, engenheiros de segurança ou céticos cotidianos.
2. **Admissão Honesta:** Por que comunas históricas, cooperativas ou protocolos cripto realmente falharam exatamente nesse vetor.
3. **Contraprova Arquitetural `v3.5`:** Travas SHACL em mundo fechado, invariantes inteiras SI de 64 bits, disjuntores BPMN, carapaças estatutárias e manuais de crise (`Zero`–`Omega`, `BIOME-01`..`12`) registrados no Livro-Contábil.
4. **Risco Residual e Limite Honesto:** O que matemática e software *não* resolvem sozinhos—onde coragem humana, defesa jurídica ou transição gradual continuam indispensáveis.
5. **Teste de Falsificação Executável (`FT-*`):** Uma especificação determinística em matemática inteira ou máquina de estados que alimenta diretamente a **Fase 3 (Implementação e Simulação)**.

Cada dossiê incorpora um manifesto JSON-LD **`RedTeamDossierV50`** em mundo fechado (`@vocab: null`, inteiros de 64 bits com sinal, zero floats) para ingestão automatizada na Fase 3.

---

## 2. Catálogo Mestre de Dossiês Red-Team (`4` Domínios × `6` Críticas = `24` Vetores)

| Dossiê | Domínio e Faixa de IDs | Temas Adversariais Centrais | Suíte de Falsificação | Estado |
| :---: | :--- | :--- | :---: | :---: |
| **1** | [Econômico e Termodinâmico (`RT-ECON-01`..`06`)](./RT-01_economic_thermodynamic.md) | Caronas e trabalho ingrato, cálculo hayekiano sem preços, barreira de riqueza na partida, cadeias de alta tecnologia (insulina/chips/RM), assimetria entre biomas, manipulação do Livro-Contábil | `FT-ECON-01`..`06` | 🟢 Pronto (`v3.5`) |
| **2** | [Governança, Poder e Sociológico (`RT-SOC-01`..`06`)](./RT-02_governance_power_sociological.md) | Captura de seita e aprisionamento na saída, tirania da falta de estrutura / policiamento "Karen", violência e predação externa, vulnerabilidade doméstica/infantil/idosa, conformismo sem alegria, paternalismo colonial (`FPIC`) | `FT-SOC-01`..`06` | 🟢 Pronto (`v3.5`) |
| **3** | [Jurídico, Estatal e Geopolítico (`RT-LEG-01`..`06`)](./RT-03_legal_state_geopolitical.md) | Penhora tributária e embargos de zoneamento, intimações e vigilância, status migratório precário, responsabilidade clínica/alimentar/estrutural, biopirataria/patentes, "sonegação ou separatismo" | `FT-LEG-01`..`06` | 🟢 Pronto (`v3.5`) |
| **4** | [Técnico, Segurança e Sistemas (`RT-TECH-01`..`06`)](./RT-04_technical_security_systems.md) | Fraude de sensores na Camada 2 ("Problema do Oráculo"), estouro inteiro e split-brain DTN, fragilidade de hardware e peso de manutenção, ataques Sybil/sabotagem interna, falhas em cascata climáticas, sobrecarga cognitiva | `FT-TECH-01`..`06` | 🟢 Pronto (`v3.5`) |

---

## 3. Perfil Honesto de Risco Residual (Passagem Executável para a Fase 3)

Nos **`24` vetores steelman**, a cobertura arquitetural inteira média conservadora é de **`8.593 bp` (`85,93%`)** (`206.250 // 24`) e o risco residual honesto médio conservador é de **`1.407 bp` (`14,07%`)**—atualizado após a tríade elétrica `v3.6` do `Cenário Alfa` (***Bancada de Circuitos*** `/l6/alpha/circuitbench`, ***Powerbench*** `/l6/alpha/powerbench` e ***Cellbench*** `/l6/alpha/cellbench`) reduzir o risco local de eletrônica, eletromecânica pesada e baterias de segunda vida em `RT-ECON-04` (`2.200 -> 1.700 bp`) e `RT-TECH-03` (`1.400 -> 750 bp`). Os três maiores limites humanos/macro irredutíveis seguem documentados com transparência: **`RT-SOC-03`** (`2.400 bp`, zonas de guerra ativa / violência armada em colapso estatal), **`RT-LEG-03`** (`1.900 bp`, repressão migratória nacional hostil repentina) e **`RT-TECH-05`** (`1.800 bp`, catástrofes climáticas compostas seculares; seguidos por `RT-ECON-04` e `RT-LEG-02` em `1.700 bp`). Cada vetor entrega um contrato de teste executável **`FT-*`** verificado na **Fase 3 (Implementação e Simulação)**.
