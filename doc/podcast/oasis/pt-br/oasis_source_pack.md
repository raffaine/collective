# Rádio Lambda Brasil (Edição Especial Oasis — `pt-br`): «Oasis: O Jogo Construído para Testar a Realidade»

* **Série:** *Rádio Lambda Brasil — Edição Especial (GDD v7.2 & Arquitetura SITL v5.2)*
* **Arquivo-Fonte:** `doc/podcast/oasis/pt-br/oasis_source_pack.md`
* **Apresentadores:** **Theo** (*O Vizinho Pé-no-Chão e Cético Pragmático*) & **Maya** (*A Guardiã de Sistemas, Luthier e Contadora de Histórias*)
* **Bíblia de Regionalização:** [`locales/pt-br/REGIONALIZATION_BIBLE.md`](../../../../locales/pt-br/REGIONALIZATION_BIBLE.md)
* **Especificações Canônicas:** [`docs/OASIS_GDD.md`](../../../../docs/OASIS_GDD.md) (`OASIS-GDD-V7.2`) & [`docs/OASIS_ARCHITECTURE.md`](../../../../docs/OASIS_ARCHITECTURE.md) (`OASIS-ARCH-V5.2`)

---

> **BRIEFING DE DIREÇÃO PARA OS APRESENTADORES — THEO & MAYA (Edição Especial Oasis `pt-BR`):**
> - **Como conduzir o episódio em Português do Brasil:** Vocês são **Theo** e **Maya**, apresentadores da *Rádio Lambda Brasil*. Na janela padrão do Google NotebookLM em português (`Default`, ~18–25 min), **dividam o tempo igualmente entre os 4 Atos abaixo (~5–6 min por Ato)**, sem acelerar o final e sempre se chamando pelo nome (**Theo** e **Maya**), em português paulistano acolhedor (usem *celular*, *tela*, *geladeira*, *ônibus*, *trem/metrô*, *mutirão*, *gambiarra*).
>   1. **Ato I — As 3 Falácias dos Simuladores & Largada Bruta no Lote 402 (`São Paulo Cinza`):** Oasis (`Camada 1b`) como Simulador Sombra *Software-in-the-Loop* (`SITL`, Sistema 4 do VSM de Stafford Beer). Desmontem: (1) *A Falácia de The Sims* (6 barrinhas coloridas e amnésia de pizza de micro-ondas em 30s), (2) *A Falácia Greenfield de Cities: Skylines* (energia e água infinitas da borda do mapa), e (3) *A Falácia do Cursor-Deus dos Colony Sims* (peões marchando até a morte por árvore de RPG "+10%"). Apresentem a **Fundadora 01 (`Dra. Sofia`)** no **Lote 402** em São Paulo/SP (asfalto rachado, argila compactada a `140 bp` de matéria orgânica e `2400 kPa`), reserva equivalente a US$ 20.000 (R$ 100.000 / `2000000 cents`) drenando a cada `12h` em entregas automáticas e tarifas `127V/220V` da Enel SP — revertendo a entropia com quebra de asfalto (`urbanite`), valas *Keyline*, cisternas de 15.000–30.000 L e caldo de ervilha/feijão em caixas `GN 1/1`.
>   2. **Ato II — Os Quatro Pilares Socráticos da Ação (`Capacidade -> Habilidade -> Vontade -> Julgamento`):** Motor determinístico `SocraticActionEvaluator` (`socratic_action_engine.hpp`) e leis `D-1` a `D-5`: **`D-2` Autonomia Gentil** (incentivo de `+2000 bp` Vontade / `+666 bp` Julgamento, reduzido a um quarto no burnout, preservando **`76,48%` de recusa digna**); **`D-3`** risco real de até `12%` de torção (`0 < A < 3000`) e até `15%` de caldo queimado (`K < 2000`) sempre premiando **`+350..+600 bp` de XP empírico**; **`D-1`** amortecimento instintivo no trânsito (`61,18%–76,88%` de parada); **`D-4`** surto `+6500 bp` na fome extrema; **`D-5`** desistência sem culpa (`UNCLAIM_GUILT_FREE`, `>= 3` $\to$ automação Sigma); e **Isenção Epistêmica Universal** (`[Olhar]` `0 kcal` e `[Inspecionar]` `5 kcal` em **`10000 bp` / `100%`**).
>   3. **Ato III — Mente *Dwarf Fortress* (`64 B`), Privacidade Epistêmica, Freio `1x` & Frota em 3 Estágios:** Componente Flecs ECS de `64 B` (`AgentPsychologyComponent`), **anel episódico de `32 slots`** (traumas imunes à evicção FIFO, flashbacks a `4 dm`, `AgentMonotonyRing` de `8 slots`), *Big Five* + Garra; **Homeostase de Lyapunov** e limiar térmico de **`18,0 °C` (`291150 mK`, `+45 Foco/h`)**; ***Chill Loop*** (`-25%/h` fogueira solo vs `-40%/h` Lareira Social); **Lei de Privacidade Epistêmica** (tira qualitativa **1–5**, zero vigilância biométrica); **Freio `1x (30 Hz)`** no esgotamento + trava física de latão `< 50 ms` (`300 cB`); e **Frota em 3 Estágios** (sucata da OLX com shims $\to$ *Right-to-Repair* `-80%` standby $\to$ *Open-Spec* `48V CC` com trocas preditivas de 5 min e **Libertação Zero-Stat**).
>   4. **Ato IV — Sob o Capô (`SI 64 bits`, `Arcadia`, `0x01`, Canário `10000` Ticks) & Vitória (`Ômega`, `TeX` e *Montage*):** Inteiros **SI de 64 bits** (zero floats IEEE-754, 17 códigos QUDT), **100% Local-First (`256 MiB` WASM)** + proxies assíncronos no **`Arcadia (server-01)`**, **9 daemons POSIX** + Lentes da Camada 6 + **Carapaça Jurídica Brasileira** (CF/88 Art. 5º, LGPD, Ato Cooperativo Lei 5.764/71, TTC, RPPN, Lei 13.800/19), **Airgap `0x01` (`QUALITY_SIMULATED`)** e **Canário de `10000` ticks**. Vitória pelo **Desacoplamento Ômega** ($D_t \to 0$, $\Phi_t \to 0$), **Assíntota do $\TeX$ (`3,14159...`)**, acolhida **`R6 -> R3 -> R1`** sob **$V_i(t) = 1 + R_i(t)$**, **Tempo Ilimitado** e ***Montage*** (`15%` culinário e excursão sem GPS), levando o alívio de *Stardew Valley* aos bairros brasileiros.

---

### Prompt Compacto para o NotebookLM (< 500 Caracteres)

```text
Vocês são Theo e Maya da Rádio Lambda Brasil (Especial Oasis, GDD v7.2). Dividam igualmente em 4 Atos: 1) As 3 Falácias dos simuladores e Dra. Sofia no Lote 402 em SP (asfalto, argila e reserva drenando a cada 12h); 2) 4 Pilares Socráticos (autonomia gentil, recusa 76,48%, entorse 12%, XP na falha e Olhar/Inspecionar); 3) Mente Flecs 64B, anel 32 slots, Lyapunov 18 °C, Tira 1-5, freio 1x e Frota 3 Estágios; 4) SI 64 bits, airgap 0x01, canário 10k ticks, Ômega e Assíntota do TeX.
```

---

## Ato I: As 3 Falácias dos Simuladores & A Largada Bruta no Lote 402 em São Paulo

### 1. O Simulador Sombra (`Camada 1b`) e as Três Falácias
* **Theo abre o diálogo:** *"Maya, todo mundo que já jogou city-builder ou simulador de colônia conhece aquele truque esquisito: árvores de tecnologia mágicas, bonequinhos marchando na chuva sem reclamar e água limpa infinita surgindo na beira do mapa. Por que o Oasis — a Camada 1b da Pilha Soberana — começa desmontando esses jogos?"*
* **Maya explica o papel do `OASIS_GDD.md` (`v7.2`):** O Oasis não é distração escapista; ele é o **Simulador Sombra** (*Shadow Simulator*) e motor de ensaio **Software-in-the-Loop (`SITL`)** que encarna o **Sistema 4 (Inteligência, Simulação e Adaptação)** no VSM de Stafford Beer. Antes de uma comunidade paulistana mexer num inversor real ou numa regra de trabalho na `Camada 1a`, ela estressa crises inteiras num mundo voxel WebGPU determinístico onde errar custa zero vidas e zero microjoules reais.
* Para isso, o `GDD v7.2` desmonta **três falácias da indústria**:
  1. **A Falácia de *The Sims* (Marionetes de Barrinhas):** Reduzir a mente humana a seis barras coloridas. Se um amigo morre congelado, trinta segundos de pizza de micro-ondas ou TV zeram a dor. Zero memória histórica, zero trauma, zero atrito ético.
  2. **A Falácia *Greenfield* Mágica de *Cities: Skylines*:** Bairros brotando sobre um campo virgem perfeito com eletricidade infinita e água pura jorrando da borda do mapa sob um Estado invisível e infalível.
  3. **A Falácia do Cursor-Deus Autoritário & Árvore de RPG Fictícia (*RimWorld* / *Banished*):** O jogador clica num botão `+10% Velocidade` e obriga peões exaustos e congelando a marchar para a hipotermia com um clique, sem hesitação moral nem colapso psicológico.

### 2. `Dra. Sofia` no Lote 402 em São Paulo (`São Paulo Cinza`)
* A edição brasileira ancora a partida em **São Paulo Cinza** (*A Garoa Residual*): você guia a **Fundadora 01 (`Dra. Sofia`)**, engenheira de sistemas recém-demitida numa casa simples de subúrbio paulistano — o **Lote 402** (Lapa, Butantã, Penha ou Parelheiros).
* **Baseline do `Tick 0` (`SCN-TAU-GENESIS`):**
  * **Solo real degradado:** Quintal sob asfalto rachado e argila compactada (`MakeDegradedSuburbanSoilBaseline`: `organic_matter_bp = 140` [`1,4%`], `compaction_kpa = 2400`), sofrendo enxurradas tropicais no verão e estiagem seca no inverno.
  * **Sangria financeira de 12 em 12 horas:** `Dra. Sofia` começa com reserva finita na conta da Camada 7 (`BANK-LOT402-CHECKING`) equivalente a `2000000 cents` (US$ 20.000 / cerca de R$ 100.000, com **zero peso político comprado**: `fiatGovernanceWeightMintedBp == 0`). A cada `12 h`, compras automáticas (*Green Amazon*) e tarifas de `127V/220V` (`60 Hz`) da Enel SP e água drenam esse saldo.
  * **Kit inicial realista:** Abrigo fechado acima de `18,0 °C` (`291150 mK`), `60 L` de água potável, `24000 kcal` na despensa regida pelo decaimento de Arrhenius, fogueira de lazer, ferramentas manuais na garagem (`node-02:garage-fab`) e eletrodomésticos usados da OLX com *shims* externos (`SCAVENGED_L7_SHIMMED`).
* **Recuperação Metabólica:** `Dra. Sofia` quebra o asfalto com marreta para extrair blocos de **`urbanite`** (alvenaria reaproveitada e aquecedor *rocket*), cava **valas de infiltração *Keyline*** conectadas a cisternas de 15.000–30.000 L contra o colapso hídrico, semeia ervilhas *Pisum sativum* e feijão na argila inoculada com composto e colhe em caixas **Gastronorm `GN 1/1` (`530 × 325 × 100 mm`)**. Assim que o primeiro caldo quente ultrapassa a letalidade de Bigelow (`F0 >= 347150 mK`, `74,0 °C`) no `SCN-GAMMA-KITCHEN`, o dreno de entregas de 12h cessa!

---

## Ato II: Os Quatro Pilares Socráticos da Ação (`D-1` a `D-5` & Isenção Epistêmica)

### 1. Hierarquia Estrita Sem Marionetes (`socratic_action_engine.hpp`)
* **Theo pergunta:** *"Se eu não sou um general clicando ordens absolutas, o que acontece quando sugiro à Dra. Sofia carregar água ou cavar a vala?"*
* **Maya explica a arquitetura `COUNCIL-SOCRATIC-PILLARS-V1`:** Toda ação física — para `Dra. Sofia` (`FOUNDER_01`), migrantes (`HUMAN_NPC`) e galinhas (`PastureHenAgent`, layout exato de `96 B`) — passa pelo avaliador fixo **`SocraticActionEvaluator::Evaluate`** em pontos-base inteiros (`0..10000 bp`):
  **Pilar 1: Capacidade (`A`) $\to$ Pilar 2: Habilidade/Saber (`K`) $\to$ Pilar 3: Vontade (`W`) $\to$ Pilar 4: Julgamento (`J`)**
* A probabilidade `P_act_bp` multiplica as quatro transmissões (`t_A * t_K * t_W * t_J / 10^12`), cujos pisos dinâmicos modulados por personalidade (*Big Five* + Garra) e estresse são **estritamente disjuntos**: `f_A [400..700] < f_K [1600..2100] < f_W [3000..3900] < f_J [5000..6600] bp`. Em 10.000 testes aleatórios (`0` falhas, margem mínima de `673 bp`), garante-se: `0 = P(A=0) < P(A parcial) < P(~K) < P(~W) < P(~J) < P(Tudo+) = 10000 bp`, mantendo um resíduo positivo (`29..401 bp`) quando `A > 0` e `K=W=J=0` para capturar o improviso humano desesperado.

### 2. As Cinco Leis (`D-1`..`D-5`) e a Isenção Epistêmica Universal
* **`D-2` — Autonomia Gentil (`kDefaultPlayerNudgeBp = 2000`) & Recusa Digna de `76,48%`:** O menu contextual (que só exibe *Pílulas Socráticas qualitativas*, jamais barras numéricas!) injeta um toque colaborativo de **`+2000 bp` em Vontade** e **`+666 bp` em Julgamento**. Descansada numa tarefa monótona, `Dra. Sofia` sobe para **`30,66%` (`3066 bp`)**; porém, durante `STATE_BURNOUT`, o incentivo cai a um quarto (`+500 / +166 bp`), preservando **`76,48%` de recusa digna (`P_act = 2352 bp`)**: *"Eu te ouço, e sei que a vala importa — mas minhas mãos estão tremendo. Me deixa sentar perto da lareira ou dormir primeiro."* Sem ferramenta, semente ou canteiro (`A == 0`), soma **`0 bp` (`BLOCKED_ABILITY_ZERO`)**.
* **`D-3` — Torções Raras, Lotes Queimados & XP na Falha (`ActionOverrideConsequence`, `32 B`):** Forçar tarefa pesada com **`0 < A < 3000 bp`** gera até **`12,0%` (`1200 bp`)** de chance de **`minor_sprain`** (`12–24 h`, queima calórica `1,75x`). Tentar ofício com **`K < 2000 bp`** gera até **`15,0%` (`1500 bp`)** de queimar o caldo ou machucar mudas, mas **sempre concede `+350..+600 bp` de `skill_xp_gain_bp`** — falhar ensina.
* **`D-1` — Amortecimento Instintivo de Mortalidade (`LETHAL_MORTALITY_THREAT`):** Diante de risco corporal fatal (cruzar rua movimentada com `environmental_hazard_bp = 8000`), o instinto amortece `60%` do perigo na Vontade (`-4800 bp`): **`38,82%` (`3882 bp`)** com pressa (`61,18%` de freio) e **`23,12%` (`2312 bp`)** sem pressa (`76,88%` esperando na calçada!). Já quebrar silêncio noturno não-letal (`380 cB`) mantém **`56,93%` (`5693 bp`)**.
* **`D-4` — Fome Extrema (`STARVATION_EMERGENCY`):** Abaixo de `2000 bp`, anula o tédio e injeta **`+6500 bp` na Vontade** diante de sobras vencidas (`39,13%` / `3913 bp` com `FOOD_ILLNESS_HAZARD`).
* **`D-5` — Estigmergia da Casa Toda (`FOUNDER_01 + HUMAN_NPC`):** Tanto `Dra. Sofia` quanto vizinhos `R6`/`R3`/`R1` podem largar tarefas repetitivas sem culpa (`UNCLAIM_GUILT_FREE`, `0 bp` de multa); ao atingir **`ergonomic_drop_counter >= 3`**, a Camada 6 compila uma **`DrudgeryAutomationQuestIntent`** no `Cenário Sigma`!
* **Isenção Epistêmica Universal (`EXEMPT_OBSERVE`):** **`[Olhar]` (`0 kcal`)** e **`[Inspecionar]` (`5 kcal`)** executam **sempre a `10000 bp` (`100%`)**, refinando a leitura diagnóstica em 3 níveis (*Novato* `±28%` $\to$ *Competente* `±9%` $\to$ *Mestre* `±1,5%`).

---

## Ato III: Mente *Dwarf Fortress* (`64 B`), Privacidade Epistêmica, Freio `1x` & Frota em 3 Estágios

### 1. Componente Flecs ECS de `64 Bytes` & Anel Episódico de `32 Slots`
* **Theo se espanta:** *"Toda essa psicologia cabe mesmo em `64 bytes` por pessoa sem alocação dinâmica?"*
* **Maya detalha `AgentPsychologyComponent` (`sizeof == 64`, `alignas(64)`):** Reúne `PersonalityFacets` (`16 B`: *Big Five*, Estoicismo/Garra, Impulso Artístico, Pragmatismo, Curiosidade, Discordância), `CoreValues` (`16 B`: 8 convicções éticas), `active_mood` e `cumulative_stress` em ponto fixo **`Q24.8` `Fixed32`**, e `short_term_focus` (`0..255`). Cruzando `25000`, `50000` e `80000` de estresse surgem *Irritabilidade*, *Surto/Quebra*, *Melancolia* e *Catatonia* (interceptada pelo **Atrator Clínico** de cuidado mútuo a `-150 unidades/h`), além de surtos criativos **(*Strange Mood*)** de `72 h` para forjar obras-primas.
* **Anel Episódico de `32 Slots` (`EpisodicMemoryNode`, `24 B`) & `AgentMonotonyRing` (`8 Slots`, `72 B`):** Memórias comuns decaem pela curva de **Ebbinghaus**, enquanto eventos de saliência `>= 80` recebem **`PERMANENT_MEMORY`** e ficam **imunes à evicção FIFO**, disparando *flashbacks* sensoriais ao passar a `4 dm` do local do trauma. Já o anel de monotonia aplica `0 / 2000 / 4000 / 6000 / 8000 bp` de arrasto volicional em tarefas repetidas.

### 2. Lyapunov `18,0 °C`, *Chill Loop*, Privacidade Epistêmica & Freio `1x (30 Hz)`
* **Lyapunov & Limiar Térmico de `18,0 °C` (`291150 mK`):** Choques rápidos (`tau_acute = 30 s`) e carga crônica (`tau_baseline = 7 dias`) estabilizam via `tanh`. Dormir em cômodo fechado acima de **`291150 mK` (`18,0 °C`)** (`ThermalEnclosureSolver` em *dirty-flag* com `F1` apontando frestas frias) zera a perda calórica térmica e recupera **`+45 Foco/h`** (`+12` no frio).
* **O *Chill Loop*:** `-40%/h` (`-40000 bp/h`) na **Lareira Social** com pares, `-25%/h` (`-25000 bp/h`) na fogueira **solo**, e `-10%/h` (`-10000 bp/h`) em **`AutonomousSelfSooth`**.
* **Lei de Privacidade Epistêmica:** Zero telemetria neuroquímica numérica na tela (`SBR-2`/`SBR-3`); o HUD mostra apenas a **Tira Biológica Qualitativa de 1 a 5** (`hud_feel.js`) e o **Plumbob 2.0** (esmeralda `0,5 Hz`, âmbar `1,5 Hz`, carmesim `4,0 Hz`, prisma no *Montage*).
* **Burnout (`STATE_BURNOUT` em `100%`, saída `< 40%`) & Freio `1x (30 Hz)`:** Ao atingir `100000 bp` de estresse, o **Freio Automático de Emergência** derruba `2x`/`5x`/`10x` imediatamente para **`1x` (`30 Hz`, `28800 ticks/dia`)** porque **você nunca pode acelerar o sofrimento humano**! Completa-se no Dia 0 pela trava física de latão do quarto (`reed-switch` `< 50 ms`, `<= 300 cB`), disjuntor anti-martírio `<= 4000 bp` (alvo `2500 bp`) e portão de `<= 15 h/sem`.

### 3. Frota de Hardware em 3 Estágios & Infraestrutura Paulista (`48V CC`)
* Sem árvores de RPG falsas: os projetos nascem nas **Três Bibliotecas Soberanas**, enquanto os equipamentos de Lote 402 evoluem no barramento **`48V CC SELV`** conectado à entrada **`127V/220V` (`60 Hz`)** da Enel SP (`ABNT NBR 5410 / NBR 16149 / PRODIST`, com ventilação para picos `> 35 °C`):
  1. **Estágio I (`SCAVENGED_L7_SHIMMED`, `0x04`):** Eletrodomésticos usados da OLX com garras `CT` (`±1800 bp` de erro) sofrendo 4 penalidades: dreno fantasma (`12000–45000 mW`), paradas cegas (`BlindWearHardBlock`), tributo proprietário e multa $\lambda_{\mathrm{ERC}}$ (`+450 bp`).
  2. **Estágio II (`RIGHT_TO_REPAIR_HYBRID`, `0x08`):** Retrofits abertos **ESP32/RISC-V** com parafusos `M6` cortam o standby em **`-80%`**, avisam desgaste aos `8500 bp` e cunham **`PoTW` ($\Delta R_i$)**.
  3. **Estágio III (`NATIVE_OPEN_SPEC`, `0x02`):** Extrusões modulares de alumínio, rolamentos métricos, rádios **CAN-FD / Reticulum** assinados por **`ATECC608A`** e trocas preditivas de 5 minutos aos `9000 bp` — alcançando a **Libertação Zero-Stat**!

---

## Ato IV: Sob o Capô (`SI 64 bits`, `Arcadia`, `0x01`, Canário `10k`) & Vitória (`Ômega`, `TeX` e *Montage*)

### 1. Inteiros SI 64 Bits, `Arcadia (server-01)` & Os 9 Daemons POSIX
* **Zero IEEE-754 (`CCI-6`):** UHAI e Camadas 2–5 rodam com `floating_point_opcodes == 0` no **Dicionário QUDT de 17 Códigos** (`uJ`, `mW`, `mV`, `mK`, `mg`, `mL`, `um`, `mm`, `cm3`, `bp`, `cB` [`1 cB = 0,1 dBA`], `ms`, `cents`, `mpH`, `ppm`, `ug_m3`, `ug_rms`), garantindo determinismo bit a bit em `x86_64`, `ARM64` e `WASM32`.
* **100% *Local-First* & `Arcadia (server-01)`:** Roda dentro de **`256 MiB` WASM** (`30 Hz` simulação / `60 Hz` WebGPU DDA) sobre SQLite/OPFS sem nuvem obrigatória. Em rede voluntária (`Arcadia`), vizinhos reais surgem como **Proxies Assíncronos de Nó** trocando `FlowContract` (`uJ/tick`) via Camadas 2–5 sem travar em *lockstep*.
* **Camada 1b nos 9 Daemons POSIX & Lentes HTTP:** Por Adjacência Estrita (`CCI-1`), Oasis conversa via `/dev/shm/uhai_*` (`< 50 us`) com `col-telemetryd`, `col-meshd`, `col-storaged`, `col-swarmd`, `col-execd` (Cascata em 3 Níveis: Escalonamento SI $\to$ Substituição de Macro-Atividade $\to$ Hard-Block `[YIELD]`), `col-kmsd` (**Hipervisor Envolvente `node-00:lot402-envelope`** em Duas Velocidades), `col-commonsd` + `col-gatewayd` (`TLS 1.3 :8443` servindo 8 Lentes — *Despensa*, *Oficina*, *Padaria 85/15*, *Hipervisor*, *Forja Zero*, *Ciclo/Ontologia*, *Mobilidade/Excursão*, *Carapaça L7*; escritas diretas bloqueadas por **`HTTP 405`**) e `col-adversaryd` (modelando em `DES` a **Carapaça Brasileira**: Art. 5º CF/88, LGPD, Lei 5.764/71, TTC, RPPN, Cozinha Solidária, SUS, Lei 13.800/19).

### 2. Airgap `0x01`, Rebaixamento `< 100 ms` & Canário de `10000` Ticks
* Os anéis UHAI são imutáveis (`TOTAL_SHM_SIZE == 65728 B`, `TOTAL_SPATIAL_INTENT_SHM_SIZE == 327872 B`), e **toda telemetria do Oasis sai apenas para fora carimbada `quality_flag = 0x01` (`QUALITY_SIMULATED`)**. O `HardwareAirgapFilter` bloqueia matematicamente qualquer pacote `0x01` de acionar relés físicos (`0x02`). No Dia 0, `/l6/zero/genesis` zera chaves privadas em **`< 100 ms`** e se rebaixa num proxy de **`64 MiB`**. E toda mudança de escala ou ontologia exige antes um **Ensaio Canário de `10000` ticks no Oasis (`0x01`)**!

### 3. Vitória: Ômega, Assíntota do $\TeX$, `R6 -> R1` & Tempo Ilimitado
* **Desacoplamento Ômega (`SCN-OMEGA-DECOUPLING`):** Vencer significa zerar a dependência ($D_t \to 0$), superar **`125%` (`12500 bp`)** de autarquia e zerar o dreno mensal ($\Phi_t \to 0$), recolhendo o *Cimbre de Madeira* jurídico e integrando a visão *Tekoha* Guarani Mbya na bacia.
* **Assíntota do $\TeX$ (`3,14159...`) & Zero-Stat:** Sistemas maduros somem da tela em Equilíbrio Dormente; $R_i(t) \to 0$, enquanto o piso inalienável $B = 1$ (`10000 bp`) em **$V_i(t) = 1 + R_i(t)$** (teto em $\pi$) impede qualquer sequestro oportunista.
* **Acolhida `R6 -> R3 -> R1`:** Desde o Tick 0 há santuário `R0_GUEST` sem documento (`0 bp`, `0 BCC`). Ondas `R6` anunciadas `12 h` antes (`14400 ticks`) baixam o freio para `1x` e cumprem a Lista de 4 Necessidades: **`7` dias + `36 MJ` PoTW** $\to$ **`R3`**; **`30` dias + `2-de-3` FROST** $\to$ **`R1`** com voz plena $V_i(t) = 1 + R_i(t)$.
* **Tempo Ilimitado & *Montage*:** Abaixo de `15 h/semana`, as tardes se abrem aos **`15%` de culinária livre (*montage*)** e às **excursões de 4 cenários sem GPS (`ConvivialExcursionMontageV50` com chave Faraday)** — compilando a leveza de *Stardew Valley* para bairros reais de São Paulo e do Brasil!

---

## Apêndice: Música Companheira (*As Frequências de 48 Volts — Edição Brasil*)

### Título: *«O Jogo que Testa o Amanhã (Lote 402 e Tempo Ilimitado)»*
* **Style Prompt (Suno / Gemini Lyria, `< 200` caracteres):**
  `Brazilian acoustic folk-rock, viola caipira, nylon guitar, warm cello, upright bass, brushed drums, earnest male and female duet vocals in Portuguese, 96 BPM`
* **Prompt Completo & Letra Original (`pt-BR`):**
  ```text
  [Intro: Viola caipira dedilhada, violão de nylon e violoncelo grave como a garoa fina caindo no quintal do Lote 402 em São Paulo]

  [Verso 1]
  Não quero seis barras coloridas nem pizza de micro-ondas pra esquecer
  Nem mapa com água infinita ou cursor que manda a gente perecer
  Aqui na vila o asfalto rachou sobre a argila seca do quintal
  E o saldo do banco vaza a cada doze horas no mercado digital
  Pego a marreta, quebro o concreto, abro a vala pro jardim beber
  E no fogão de ferro o caldo de ervilha faz o dreno enfim ceder!

  [Refrão]
  Quatro pilares socráticos pra ninguém virar robô de botão
  Capacidade, saber, vontade e juízo na palma da mão
  Setenta e seis por cento de recusa digna quando a mão tremer
  Que ninguém acelera o tempo quando alguém precisa se acolher
  Lareira a dezoito graus, sessenta e quatro bytes sem vigiar ninguém
  O Oasis ensaia no zero-x-um pra cidade florescer no bem!

  [Verso 2]
  No começo é geladeira da OLX com garra de corrente e gambiarra
  Depois o retrofit RISC-V corta o dreno e acorda a oficina na marra
  Até o hardware aberto rodar em silêncio e da tela enfim sumir
  Dez mil ticks no canário antes do primeiro relé real abrir
  Sete dias de mutirão levam o migrante de R6 a guardião
  E o voto Um mais R protege a vizinhança com o teto na razão!

  [Ponte: Dueto caloroso de Theo e Maya com viola caipira e violoncelo em contraponto]
  Bate a trava de latão na porta, tira de um à cinco sem vigia
  Quinze por cento de receita livre pra inventar sabor de alegria
  Quando o código dorme feito o TeX e a dependência cai a zero afinal
  Desliga o GPS na chave de cobre e segue pra serra no fim de semana real!

  [Refrão]
  Quatro pilares socráticos pra ninguém virar robô de botão
  Capacidade, saber, vontade e juízo na palma da mão
  Setenta e seis por cento de recusa digna quando a mão tremer
  Que ninguém acelera o tempo quando alguém precisa se acolher
  Lareira a dezoito graus, sessenta e quatro bytes sem vigiar ninguém
  O Oasis ensaia no zero-x-um pra cidade florescer no bem!

  [Outro]
  Ômega fecha a conta da nuvem... o caldo ferve na cozinha...
  Tempo ilimitado pra viver de verdade na nossa vizinhança.
  ```
