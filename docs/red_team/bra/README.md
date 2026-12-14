# Dossiês Adversariais e de Red-Team Cético do Coletivo Soberano (`docs/red_team/bra/`, Reauditoria `v3.6`)

* **Arquitetura Canônica e Manuais:** [02_VALUENOMICS.md](../../02_VALUENOMICS.md) · [03_SCENARIOS.md](../../03_SCENARIOS.md) · [06_TRUST_LEGAL.md](../../06_TRUST_LEGAL.md) · [SCENARIO_BIOMES.md](../../SCENARIO_BIOMES.md) · [docs/biomes/bra/README.md](../../biomes/bra/README.md)
* **Idiomas:** [EN (Canônico)](../README.md) · **🇧🇷 PT-BR (`bra/`)** · [🇨🇦 FR-CA (`qc/`)](../qc/README.md)
* **Base de Especificação:** Todos os 25 Cenários Soberanos (`Zero`–`Omega`), os 12 Manuais de Bioma (`BIOME-01`..`BIOME-12`) e toda a suíte `v3.6` (*Passarela*, *Zeta R0/R1*, *Átrio*, *Bancada de Circuitos*/*Powerbench*/*Cellbench*, *Alegria de Criar*, *Têmenos*, *Xênia*, *Politeia*, *Tékhne*, *Episteme*, *Linha de Abrigo*, *Via de Paz*, *Lithos* e *Materia Medica*)

---

## 1. Método e Padrão Anti-Utópico

Um projeto que não resiste aos seus críticos mais duros e bem informados é fantasia, não engenharia. Cada dossiê em `docs/red_team/bra/` formaliza **6 críticas adversariais em versão aço-temperado (*steelman*)** (`24` no total em 4 domínios), sem espantalhos e com cinco seções obrigatórias por crítica:

1. **Ataque Steelman:** A versão mais forte e rigorosa da objeção de economistas, juristas, sociólogos, engenheiros de segurança ou céticos cotidianos.
2. **Admissão Honesta:** Por que comunas históricas, cooperativas ou protocolos cripto realmente falharam exatamente nesse vetor.
3. **Contraprova Arquitetural `v3.5`:** Travas SHACL em mundo fechado, invariantes inteiras SI de 64 bits, disjuntores BPMN, carapaças estatutárias e manuais de crise (`Zero`–`Omega`, `BIOME-01`..`12`) registrados no Livro-Contábil.
4. **Risco Residual e Limite Honesto:** O que matemática e software *não* resolvem sozinhos—onde coragem humana, defesa jurídica ou transição gradual continuam indispensáveis.
5. **Teste de Falsificação Executável (`FT-*`):** Uma especificação determinística em matemática inteira ou máquina de estados que alimenta diretamente a **Fase 3 (Implementação e Simulação)**.

Cada dossiê incorpora um manifesto JSON-LD **`RedTeamDossierV50`** em mundo fechado (`@vocab: null`, inteiros de 64 bits com sinal, zero floats) para ingestão automatizada na Fase 3.

### 1.1 Doutrina Realista de Redução de Danos em Dois Eixos (Para Riscos Legados Irredutíveis)

Embora *O Coletivo* e sua Pilha Soberana almejem melhorar radicalmente a vida humana, a arquitetura **conhece seus limites físicos e políticos atuais**. Onde um risco legado é impossível de eliminar ou transformar completamente hoje—como uma **tomada armada de uma comunidade**, um **bombardeio aéreo**, **detenção física arbitrária sem processo**, **desapropriação estatal forçada** ou uma **megacatátrofe magnitude 9**—a pilha recusa tanto a ilusão utópica quanto o fatalismo, orientando soluções em **dois eixos pragmáticos**:

1. **Reduzir a Probabilidade de Ocorrência (`P(incidente)`):** Eliminar pretextos fáceis e incentivos de saque via zero cofres de dinheiro vivo, Tokens de Valor não conversíveis, conformidade tributária/trabalhista/de sanções radical (*Égide*, *Tékhne*, *Via de Paz*), estrita não violência / proibição de milícias e alta utilidade cívica visível (abrigos *Linha de Abrigo*, terceiros lugares abertos) para que vizinhos e órgãos públicos vejam o nó como aliado cívico, nunca como alvo.
2. **Mitigar a Gravidade do Impacto (`Impacto | incidente`):** Impor cortafogos Zero-Contágio (*Via de Paz* / *Escudo Vivo*: `0` DIDs entre nós na `VLAN 40`, `0 B` de transcrições de mediação, teto bancário `<= 3.300 bp`, failover `<= 60 s`) para que uma batida, bloqueio ou ataque num sítio jamais mapeie ou derrube cidades irmãs; priorizar corredores ensaiados de evacuação humana e santuários dispersos (*Linha de Abrigo*, *Passarela*, `BIOME-09`) acima de paredes substituíveis; e replicar memória em `N >= 3` bacias (*Episteme* e papel de trapo) para que nenhum golpe apague a continuidade coletiva.

---

## 2. Catálogo Mestre de Dossiês Red-Team (`4` Domínios × `6` Críticas = `24` Vetores)

| Dossiê | Domínio e Faixa de IDs | Temas Adversariais Centrais | Suíte de Falsificação | Estado |
| :---: | :--- | :--- | :---: | :---: |
| **1** | [Econômico e Termodinâmico (`RT-ECON-01`..`06`)](./RT-01_economic_thermodynamic.md) | Caronas e trabalho ingrato, cálculo hayekiano sem preços, barreira de riqueza na partida, cadeias de alta tecnologia (insulina/chips/RM — *Lithos* e *Materia Medica*), assimetria entre biomas, manipulação do Livro-Contábil | `FT-ECON-01`..`06` | 🟢 Reauditado (`v3.6`) |
| **2** | [Governança, Poder e Sociológico (`RT-SOC-01`..`06`)](./RT-02_governance_power_sociological.md) | Captura de seita (*Têmenos*/*Tékhne*), falta de estrutura / "Karen", tomadas armadas e bombardeios (Redução de Danos em 2 Eixos), vulnerabilidade doméstica/infantil/idosa (`Zeta v3.6`), conformismo (*Alegria de Criar*/*Átrio*), paternalismo colonial (`FPIC`/*Episteme*) | `FT-SOC-01`..`06` | 🟢 Reauditado (`v3.6`) |
| **3** | [Jurídico, Estatal e Geopolítico (`RT-LEG-01`..`06`)](./RT-03_legal_state_geopolitical.md) | Penhora tributária, SLAPP e desapropriação (*Via de Paz*), intimações e privacidade clínica (tríade `Chi`/`Tau`/`Fi`), status migratório precário, responsabilidade clínica/`cGMP`/estrutural (*Tékhne*/*Materia Medica*), biopirataria/patentes/copyright (*Xênia*/*Episteme*), tributos/trabalho/sanções | `FT-LEG-01`..`06` | 🟢 Reauditado (`v3.6`) |
| **4** | [Técnico, Segurança e Sistemas (`RT-TECH-01`..`06`)](./RT-04_technical_security_systems.md) | Fraude de sensores ("Problema do Oráculo" — *Episteme* `N >= 3`), estouro inteiro e split-brain DTN, fragilidade de hardware (*Bancada de Circuitos*/*Powerbench*/*Cellbench*), Sybil e contenção de nó apreendido (*Via de Paz*), falhas climáticas compostas (*Linha de Abrigo*), sobrecarga cognitiva | `FT-TECH-01`..`06` | 🟢 Reauditado (`v3.6`) |

---

## 3. Perfil Honesto de Risco Residual `v3.6` (Passagem Executável para a Fase 3)

Nos **`24` vetores steelman**, a Reauditoria `v3.6` eleva a cobertura arquitetural inteira média conservadora de **`8.593 bp` (`85,93%`)** para **`8.831 bp` (`88,31%`)** (`211.950 // 24`, `+238 bp`), reduzindo o risco residual honesto médio conservador de **`1.407 bp` (`14,07%`)** para **`1.169 bp` (`11,69%`)**—verificado por um **Teste Executável de Trava Antiutópica e Paridade Tri-Idioma (`90/90`)** garantindo que nenhum vetor alegue eliminação de `100%` (`residualRiskBp >= 500 bp` em todos; `RT-SOC-03 >= 2.000 bp`).

Os maiores limites humanos/macro irredutíveis seguem documentados sob a **Doutrina de Redução de Danos em Dois Eixos**: **`RT-SOC-03`** (`2.100 bp`, tomadas armadas, bombardeios e violência em colapso estatal), **`RT-LEG-03`** (`1.900 bp`, repressão migratória nacional hostil), **`RT-TECH-05`** (`1.450 bp`, catástrofes climáticas compostas seculares destruindo sítios fixos) e **`RT-ECON-01` / `RT-ECON-02`** (`1.400 bp`, ondas de apatia humana / efeitos chicote em cadeias globais; seguidos por `RT-ECON-03`, `RT-LEG-02` e `RT-TECH-06` em `1.350 bp`). ***Lithos*** (`/l6/zero/lithos`) e ***Materia Medica*** (`/l6/chi/materia-medica`) reduzem `RT-ECON-04` de `1.700 -> 1.150 bp` mantendo transparentes prazos de `5–25` anos de fábricas/`cGMP`, DRAM/NAND, oncologia terciária e EUV `< 28 nm`. Cada vetor entrega um contrato executável **`FT-*`** verificado na **Fase 3**.
