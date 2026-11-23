# Rádio Lambda Brasil — 2ª Temporada: As Crônicas de Engenharia e Vida (`pt-br`)

**Apresentadores:** **Theo** (*O Vizinho Pé-no-Chão e Cético Pragmático*) & **Maya** (*A Guardiã de Sistemas, Luthier e Contadora de Histórias*)  
**Formato de Produção:** Google NotebookLM Audio Overview (Idioma de Saída: **Português (Brasil)**)  
**Trilha Sonora Acompanhante:** *Rádio Lambda: As Frequências de 48 Volts (Edição Brasil — 17 Faixas Originais para Gemini & Suno)*

---

## 1. Arquitetura da 2ª Temporada em Português (17 Episódios: Modelo Parte 1 & Parte 2)

Enquanto a edição em inglês do Google NotebookLM permite gerar episódios no modo *Long* de 50 a 60 minutos (10 episódios), o gerador de áudio em **Português Brasileiro** opera numa janela padrão de **~18 a 25 minutos por geração**.

Para garantir que **nenhuma história humana, equação termodinâmica, struct C++20, auditoria do Lote 402 ou artigo da Carapaça Jurídica Brasileira e Lusófona** seja cortado ou apressado no final:
1. **Os 7 Livros Especializados das Camadas (`doc/book_layer1` a `doc/book_layer7`, que eram os Episódios 02 a 08 em inglês) foram divididos em `Parte 1` e `Parte 2`** (totalizando 14 episódios: **Ep. 02 a Ep. 15**).
2. **Os 3 Episódios do Volume Principal (`doc/book_collective` — que eram os Episódios 01, 09 e 10 em inglês) permanecem como Episódios Concentrados em Parte Única** (**Ep. 01, Ep. 16 e Ep. 17**).

### Mapa Completo dos 17 Episódios (`doc/podcast/season2/pt-br/episodes/`)

| Ep. (PT-BR) | Equivalente EN | Fonte Principal | Título do Episódio | Pacote-Fonte (`Source Pack`) | Música de Encerramento |
| :--- | :--- | :--- | :--- | :--- | :--- |
| **Ep. 01** (*Parte Única*) | EN Ep. 01 | Volume Principal (`Prefácio` & `Cap. 1`) | **A Física da Exaustão, A Ruptura Histórica, O Um Anel de Tolkien e a Anatomia de um Nó** | [`episodes/01.source.pack.md`](./episodes/01.source.pack.md) | *"Quarenta e Oito Volts de Manhã"* |
| **Ep. 02** (*Camada 1 — Parte 1*) | EN Ep. 02 (1ª Metade) | `doc/book_layer1` (Caps. 1–6) | **O Chão Soberano (Parte 1): Realidade Física vs. Airgap do Oasis, Mecânica, Frota em 3 Estágios, Microgrid 48V DC e a Cascata Térmica** | [`episodes/02.source.pack.md`](./episodes/02.source.pack.md) | *"Ferro Frio e Água Quente"* |
| **Ep. 03** (*Camada 1 — Parte 2*) | EN Ep. 02 (2ª Metade) | `doc/book_layer1` (Caps. 7–12 + Auditoria) | **O Chão Soberano (Parte 2): Black-Start de Ferro Frio, Estruvita, Anel de Memória Dwarf Fortress, Keyline e o Relatório do Auditor** | [`episodes/03.source.pack.md`](./episodes/03.source.pack.md) | *"Onde a Chuva Aprende a Caminhar"* |
| **Ep. 04** (*Camada 2 — Parte 1*) | EN Ep. 03 (1ª Metade) | `doc/book_layer2` (Caps. 1–7) | **Máquinas Silenciosas e a Membrana Não-Panóptica (Parte 1): Zephyr RTOS, Da Geladeira da OLX à Libertação Zero-Stat e o Hipervisor Envolvente** | [`episodes/04.source.pack.md`](./episodes/04.source.pack.md) | *"A Geladeira que Não Me Espiona"* |
| **Ep. 05** (*Camada 2 — Parte 2*) | EN Ep. 03 (2ª Metade) | `doc/book_layer2` (Caps. 8–14) | **Máquinas Silenciosas e a Membrana Não-Panóptica (Parte 2): A Despensa vs. A Oficina, A Padaria 85/15, Chip ATECC608A, Malha Reticulum e os 25 Cenários** | [`episodes/05.source.pack.md`](./episodes/05.source.pack.md) | *"Vozes na Crista da Serra (LoRa & Pão)"* |
| **Ep. 06** (*Camada 3 — Parte 1*) | EN Ep. 04 (1ª Metade) | `doc/book_layer3` (Caps. 1–8) | **O Livro-Contábil que Desaparece na Abundância (Parte 1): Contabilidade Vetorial de Neurath, Custo de Reposição Ecológica, Padaria 85/15 e a Assíntota do TeX** | [`episodes/06.source.pack.md`](./episodes/06.source.pack.md) | *"O Preço do Pão Caiu pra Zero"* |
| **Ep. 07** (*Camada 3 — Parte 2*) | EN Ep. 04 (2ª Metade) | `doc/book_layer3` (Caps. 9–14) | **O Livro-Contábil que Desaparece na Abundância (Parte 2): RocksDB + CRDTs, Canais Bilaterais de Soma Zero (BCC) e o Passeio pelos 25 Cenários** | [`episodes/07.source.pack.md`](./episodes/07.source.pack.md) | *"Soma Zero Entre a Serra e o Mar"* |
| **Ep. 08** (*Camada 4 — Parte 1*) | EN Ep. 05 (1ª Metade) | `doc/book_layer4` (Caps. 1–7) | **O Metrônomo Silencioso da Liberdade Convivial (Parte 1): Membrana Bilateral (`col-execd`), `ClaimHandle` de 24 Bytes, WASM Zero-Float, Franquia Aberta e Sagas de Salvamento** | [`episodes/08.source.pack.md`](./episodes/08.source.pack.md) | *"O Metrônomo Silencioso (Samba da Oficina Sem Patrão)"* |
| **Ep. 09** (*Camada 4 — Parte 2*) | EN Ep. 05 (2ª Metade) | `doc/book_layer4` (Caps. 8–14) | **O Metrônomo Silencioso da Liberdade Convivial (Parte 2): Portão Canário de 10.000 Ticks no Oasis, Auditoria do Lote 402 e a Coreografia dos 25 Cenários** | [`episodes/09.source.pack.md`](./episodes/09.source.pack.md) | *"Dez Mil Ticks Antes da Aurora"* |
| **Ep. 10** (*Camada 5 — Parte 1*) | EN Ep. 06 (1ª Metade) | `doc/book_layer5` (Caps. 1–5) | **Governança Policêntrica sem Governantes (Parte 1): Membrana `col-kmsd`, Chip `ATECC608A`, Lei de Voto $V_i(t)=1+R_i(t)$ com Teto em $\pi$, 4 Pilares de Ostrom e Voto Secreto `BPVP`** | [`episodes/10.source.pack.md`](./episodes/10.source.pack.md) | *"Ninguém Vale Menos que Um (E o Teto é Pi)"* |
| **Ep. 11** (*Camada 5 — Parte 2*) | EN Ep. 06 (2ª Metade) | `doc/book_layer5` (Caps. 6–14) | **Governança Policêntrica sem Governantes (Parte 2): Cuidado de Zero Tokens, Saída de Porto Seguro em `< 500 ms` (Lei Maria da Penha), Justiça Restaurativa e os 25 Cenários** | [`episodes/11.source.pack.md`](./episodes/11.source.pack.md) | *"Quinhentos Milissegundos para a Liberdade"* |
| **Ep. 12** (*Camada 6 — Parte 1*) | EN Ep. 07 (1ª Metade) | `doc/book_layer6` (Caps. 1–5) | **A Comunidade Semântica (Parte 1): As 5 Famílias de Lentes, Compilador Societal, Descompilador de *Semantic Diff*, Ontologias Plurais e LLMs em Duplo Sandbox** | [`episodes/12.source.pack.md`](./episodes/12.source.pack.md) | *"Cinco Lentes para a Mesma Luz"* |
| **Ep. 13** (*Camada 6 — Parte 2*) | EN Ep. 07 (2ª Metade) | `doc/book_layer6` (Caps. 6–14) | **A Comunidade Semântica (Parte 2): Painéis E-Ink de 0 mW, Ágora com Dissidência Co-Assinada (*Steelman*), Auditoria C++20 e "Quando a Interface Sabe Ficar em Silêncio"** | [`episodes/13.source.pack.md`](./episodes/13.source.pack.md) | *"Quando a Tela Sabe Calar"* |
| **Ep. 14** (*Camada 7 — Parte 1*) | EN Ep. 08 (1ª Metade) | `doc/book_layer7` (Caps. 1–7) | **O Cimbre de Madeira, o Imposto da Gambiarra e a Carapaça Cooperativa Brasileira (Parte 1): `VLAN 40`, Taxa de Câmbio Zero, Ato Cooperativo, `TTC`, `RPPN`, `PNAE` e `SUS`** | [`episodes/14.source.pack.md`](./episodes/14.source.pack.md) | *"O Cimbre de Madeira e a Pedra-Fecho"* |
| **Ep. 15** (*Camada 7 — Parte 2*) | EN Ep. 08 (2ª Metade) | `doc/book_layer7` (Caps. 8–14 + 25 Apêndices) | **O Cimbre de Madeira (Parte 2): Equação $\Phi_t = 0$, Ilhamento `IEEE 1547 / PRODIST`, Não-Existência de Dados (`LGPD`), 3 Suítes de Caos e a Retirada das Cunhas** | [`episodes/15.source.pack.md`](./episodes/15.source.pack.md) | *"Bate na Cunha (A Canção do Fim do Cimbre)"* |
| **Ep. 16** (*Parte Única*) | EN Ep. 09 | Volume Principal (`Cap. 9` & `Cap. 10`) | **O Protocolo Gênesis e o Bring-Up da Coletividade: Roda de Acolhida, Quitação Ablativa de Dívidas, Mutirão, Não-Violência Assimétrica, 4 Pilares do Oasis, Escudo Anti-Howey/CVM e Mitose** | [`episodes/16.source.pack.md`](./episodes/16.source.pack.md) | *"O Primeiro LED no Barro (Canção do Mutirão Gênesis)"* |
| **Ep. 17** (*Parte Única — Grande Final*) | EN Ep. 10 | Volume Principal (`Cap. 11`) | **Uma Manhã de Terça-Feira no Horizonte Comum: A Experiência Humana de Viver na Coletividade Madura e os Caminhos Intermediários (Urbano, Rua das 50 Furadeiras, Galpão Industrial e Rural)** | [`episodes/17.source.pack.md`](./episodes/17.source.pack.md) | *"Terça-Feira no Horizonte Comum"* |

---

## 2. Como Gerar Cada Episódio no Google NotebookLM

1. Crie um **novo Notebook** no [Google NotebookLM](https://notebooklm.google.com/) para o episódio desejado.
2. Nas configurações de idioma de saída (*Output Language*), selecione **Português (Brasil)**.
3. **Suba apenas 1 arquivo fonte:** o respectivo `episodes/XX.source.pack.md`.
   - *Por quê?* Cada arquivo `.source.pack.md` já contém um **Briefing de Direção em 4 Atos** no topo que obriga as vozes de IA a assumirem os nomes **Theo** e **Maya** e a distribuírem o tempo igualmente pelos 4 atos, evitando que o NotebookLM gaste 15 minutos na introdução e corra no final.
4. No painel **Audio Overview (Visão Geral em Áudio)**, clique em **Customize (Personalizar)** e cole o respectivo **Prompt Compacto (`< 500 caracteres`)** abaixo.

---

## 3. Os 17 Prompts Compactos Prontos para Colar no Google NotebookLM (`< 500 caracteres`)

### Episódio 01 — Volume Principal (Prefácio & Capítulo 1) — Parte Única
```text
Vocês são Theo e Maya da Rádio Lambda Brasil (Ep 01: Prefácio e Cap 1). Debatam em 4 atos com calor humano: 1) Física da Exaustão, gaiola da hipoteca de 30 anos e armadilha da eficiência de Jevons; 2) Por que o século XX falhou (Hayek vs Lange e a tragédia de tomar o Um Anel de Tolkien em vez de derretê-lo); 3) Os 5 Pilares Intelectuais (Ostrom, Beer, Georgescu-Roegen, Illich, Alexander); 4) Anatomia viva das 7 Camadas num nó de 500 a 1.500 vizinhos.
```

### Episódio 02 — Camada 1 (Parte 1: Capítulos 1 a 6)
```text
Vocês são Theo e Maya da Rádio Lambda Brasil (Ep 02: Camada 1 Parte 1, Caps 1-6). Debatam em 4 atos: 1) Chão Soberano e o Airgap arquitetônico entre a física real e o simulador Oasis; 2) Construção para 50 anos (madeira engenheirada ABNT NBR 7190, taipa e encaixes sem cimento); 3) Oficina Global Village e a Frota Modular em 3 Estágios (da conversão elétrica ao chassi tubular); 4) Microgrid 48V DC LiFePO4 e a Cascata Térmica de 3 estágios (exergia de Carnot).
```

### Episódio 03 — Camada 1 (Parte 2: Capítulos 7 a 12 + Auditoria)
```text
Vocês são Theo e Maya da Rádio Lambda Brasil (Ep 03: Camada 1 Parte 2, Caps 7-12). Debatam em 4 atos: 1) Protocolo de Black-Start de Ferro Frio (subindo a comunidade do escuro total sem nuvem); 2) Soberania Química: reator de estruvita (fósforo humano), biogás e biochar (Terra Preta de Índio); 3) Telemetria Zero-Alloc e o Anel de Memória Dwarf Fortress + Hidrologia Keyline e Agrofloresta; 4) Relatório honesto do Auditor C++20 e o passeio pelos 25 Cenários.
```

### Episódio 04 — Camada 2 (Parte 1: Capítulos 1 a 7)
```text
Vocês são Theo e Maya da Rádio Lambda Brasil (Ep 04: Camada 2 Parte 1, Caps 1-7). Debatam em 4 atos: 1) Membrana Não-Panóptica (col-hald) que vigia máquinas em kHz mas é cega para pessoas (Zero-Stat); 2) Zephyr RTOS, barramentos CAN/RS-485 e manutenção preditiva FFT a 32 kHz; 3) A jornada da Geladeira Usada da OLX em 4 estágios (do plugue inteligente ao retrofit open-hardware); 4) Hipervisor de Nó Envolvente protegendo a privacidade absoluta do lar.
```

### Episódio 05 — Camada 2 (Parte 2: Capítulos 8 a 14)
```text
Vocês são Theo e Maya da Rádio Lambda Brasil (Ep 05: Camada 2 Parte 2, Caps 8-14). Debatam em 4 atos: 1) A Despensa vs A Oficina (rastreabilidade estrita na produção, zero identidade humana na retirada dos 85%); 2) Coreografia de madrugada da Padaria 85/15; 3) Silício seguro ATECC608A, rádio soberano Reticulum (LoRa/VHF sem internet comercial) e Auditoria C++20; 4) Os 25 Cenários na Camada 2 (incêndio S-01, apagão S-03, sabotagem S-16 e o silêncio do Cenário Omega).
```

### Episódio 06 — Camada 3 (Parte 1: Capítulos 1 a 8)
```text
Vocês são Theo e Maya da Rádio Lambda Brasil (Ep 06: Camada 3 Parte 1, Caps 1-8). Debatam em 4 atos: 1) A mentira do preço escalar único e a Contabilidade Vetorial In-Natura de Otto Neurath (col-ledgerd); 2) Custo de Reposição Ecológica e termodinâmica de Georgescu-Roegen; 3) A Bifurcação 85/15 na Padaria (85% do Comum cujo esforço cai a zero na abundância vs 15% de luxo artesanal); 4) O Mérito R_i(t) com decaimento diário 0.995 e a Assíntota do TeX de Knuth em Pi (3.14159).
```

### Episódio 07 — Camada 3 (Parte 2: Capítulos 9 a 14)
```text
Vocês são Theo e Maya da Rádio Lambda Brasil (Ep 07: Camada 3 Parte 2, Caps 9-14). Debatam em 4 atos: 1) Engenharia C++20 do col-ledgerd: RocksDB local, árvores de Merkle BLAKE3 e CRDTs que convergem após partição de rádio; 2) Canais Bilaterais de Compensação de Soma Zero (BCC) entre a serra e o litoral sem bancos; 3) Auditoria honesta de src/layer3/ no Lote 402; 4) Os 25 Cenários Econômicos (crise calórica, safra, chegada de 200 refugiados e o Cenário Omega).
```

### Episódio 08 — Camada 4 (Parte 1: Capítulos 1 a 7)
```text
Vocês são Theo e Maya da Rádio Lambda Brasil (Ep 08: Camada 4 Parte 1, Caps 1-7). Debatam em 4 atos: 1) Ferramentas Conviviais de Illich vs gerente algorítmico, Membrana Bilateral col-execd e ClaimHandle de 24 bytes; 2) Máquina BPMN/WASM Zero-Float (escala 1000=1.0) e Franquia de Código Aberto (.colpkg); 3) Cascata de Hardware em 3 níveis, ActuationEnvelopeV1 e Sagas de Salvamento de Georgescu-Roegen (sem CTRL+Z na matéria); 4) Roteamento por pull sem burnout e UX Calma em E-Ink.
```

### Episódio 09 — Camada 4 (Parte 2: Capítulos 8 a 14)
```text
Vocês são Theo e Maya da Rádio Lambda Brasil (Ep 09: Camada 4 Parte 2, Caps 8-14). Debatam em 4 atos: 1) Portão Canário de 10.000 ticks no simulador Oasis antes de tocar o ferro; 2) Auditoria honesta C++20 do Lote 402 (6 destaques funcionando, 7 tetos do protótipo e 5 lacunas v5.0); 3) Coreografia dos 25 Cenários nas Ondas A, B e C (S-01 a S-14: incêndio, insulina, padaria, refugiados); 4) Ondas D, E e F (S-15 a S-25: auditoria, safra, mitose e Cenário Omega).
```

### Episódio 10 — Camada 5 (Parte 1: Capítulos 1 a 5)
```text
Vocês são Theo e Maya da Rádio Lambda Brasil (Ep 10: Camada 5 Parte 1, Caps 1-5). Debatam em 4 atos: 1) Membrana col-kmsd, fim do sysadmin root, chip ATECC608A com Shamir k-de-n e Imunidade Sybil física; 2) Lei de Voto V_i(t)=1+R_i(t) com teto assintótico Pi (3.14159) escopado por ofício; 3) Como governar 2.600 fluxos sem Síndrome do Condomínio (Envelopes, Democracia Líquida e Sorteio VRF); 4) Voto secreto BPVP e Hipervisores de Nó Envolvente.
```

### Episódio 11 — Camada 5 (Parte 2: Capítulos 6 a 14)
```text
Vocês são Theo e Maya da Rádio Lambda Brasil (Ep 11: Camada 5 Parte 2, Caps 6-14). Debatam em 4 atos: 1) Cuidado de Zero Tokens (infância, velhice e trabalho reprodutivo) e Saída de Porto Seguro em <500ms (Lei Maria da Penha); 2) Jurisprudência de Duas Velocidades (Fast-Track técnico vs Justiça Restaurativa de Kay Pranis e Sanções Graduadas); 3) Auditoria C++20 de src/layer5/; 4) Os 25 Cenários constitucionais (poder de emergência com sunset, anti-cartel, mitose e Cenário Omega).
```

### Episódio 12 — Camada 6 (Parte 1: Capítulos 1 a 5)
```text
Vocês são Theo e Maya da Rádio Lambda Brasil (Ep 12: Camada 6 Parte 1, Caps 1-5). Debatam em 4 atos: 1) Fim da casta tecnocrática e o protocolo das 5 Famílias de Lentes somente-leitura (col-lensesd); 2) Compilador Societal e Descompilador de Semantic Diff (impossível esconder jabuti em código WASM); 3) Núcleo SI (Joules/kg) projetado em Ontologias Plurais (saberes indígenas, quilombolas e cotidianos); 4) LLMs de borda 100% offline em Duplo Sandbox sem poder de voto ou atuação física.
```

### Episódio 13 — Camada 6 (Parte 2: Capítulos 6 a 14)
```text
Vocês são Theo e Maya da Rádio Lambda Brasil (Ep 13: Camada 6 Parte 2, Caps 6-14). Debatam em 4 atos: 1) Soberania da atenção, design anti-dopamina (zero feed infinito) e murais E-Ink de 0 mW; 2) Ágora Biorregional e a Regra de Steelman com Co-Assinatura Obrigatória da Dissidência; 3) Auditoria C++20 de src/layer6/ e ergonomia visual da cédula V_i(t)=1+R_i(t); 4) As Lentes nos 25 Cenários (modo emergência em S-01/S-03, refugiados em S-13 e o silêncio do Cenário Omega).
```

### Episódio 14 — Camada 7 (Parte 1: Capítulos 1 a 7)
```text
Vocês são Theo e Maya da Rádio Lambda Brasil (Ep 14: Camada 7 Parte 1, Caps 1-7). Debatam em 4 atos: 1) Metáfora do Cimbre de Madeira, fim do termo "parasitismo" e o Imposto da Gambiarra (Hack Tax); 2) Dupla Membrana VLAN 40 e Taxa de Câmbio Zero (dinheiro externo nunca compra R_i ou voto); 3) Carapaça Jurídica Brasileira: Art. 5º CF/88, Ato Cooperativo (Lei 5.764/71), Termo Territorial Coletivo (Lei 13.465/17) e RPPN (100% isenção ITR); 4) Cozinha Solidária, PNAE, SUS e Lei 13.800.
```

### Episódio 15 — Camada 7 (Parte 2: Capítulos 8 a 14 + 25 Apêndices)
```text
Vocês são Theo e Maya da Rádio Lambda Brasil (Ep 15: Camada 7 Parte 2, Caps 8-14 + 25 Apêndices). Debatam em 4 atos: 1) Equação de dependência externa Phi_t -> 0 e Ilhamento Elétrico IEEE 1547/PRODIST em <16ms; 2) Doutrina da Não-Existência de Dados (Art. 6º III da LGPD e NAACP v. Alabama) + Dossiê Instantâneo para ANVISA/IBAMA; 3) As 3 Suítes de Caos v5.0 (hiperinflação, bloqueio e cerco logístico) e Auditoria C++20 de src/layer7/; 4) Os 25 Apêndices e a retirada das cunhas no Cenário Omega.
```

### Episódio 16 — Volume Principal (Capítulos 9 & 10) — Parte Única
```text
Vocês são Theo e Maya da Rádio Lambda Brasil (Ep 16: Volume Principal Caps 9-10, Parte Única). Debatam em 4 atos: 1) Protocolo Gênesis: Roda de Acolhida e Quitação Ablativa de Dívidas (sem servidão interna); 2) Mutirão estruturado e Doutrina da Não-Violência Assimétrica (interdependência cívica na bacia); 3) Bring-Up do Nó: os 4 Pilares do Simulador Oasis e a sequência Água -> 48V DC -> Cozinha -> Malha CAN/LoRa; 4) Escudo Anti-Howey/CVM (zero especulação) e Mitose Celular em 1.500 pessoas.
```

### Episódio 17 — Volume Principal (Capítulo 11) — Grande Final em Parte Única
```text
Vocês são Theo e Maya no Grande Final da Rádio Lambda Brasil (Ep 17: Cap 11, Parte Única). Contem histórias humanas vívidas em 4 atos: 1) Nós Intermediários: Prédio Urbano e a Rua Suburbana das 50 Furadeiras; 2) Galpão Industrial contaminado curado com fitomineração/biochar e Pasto Rural virando floresta; 3) Uma Terça-Feira num Nó Maduro (manhã): padaria sem dinheiro, escola viva no Oasis e jornada de 3-4h; 4) Tarde de luteria e arte, noite sob as estrelas com as 7 camadas em silêncio.
```
