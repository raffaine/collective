# 03 — Especificações de UI/UX & Lentes de Aplicação HTML5 / E-Ink da Camada 6 (`SCN-ZERO-SOFTWARE`)

* **Índice do Diretório:** [README.md](./README.md) | **Cenário Conceitual Principal:** [../README.md](../README.md)
* **English Version:** [../../detailed/03_ui_ux_and_lenses.md](../../detailed/03_ui_ux_and_lenses.md)

---

## 1. Filosofia de UI/UX da Camada 6 & Arquitetura Técnica

Toda Lente de Aplicação do Cenário Zero obedece a cinco restrições de engenharia inegociáveis:
1. **HTML5 Puro / WebComponents Sem Frameworks Pesados + Formulários Declarativos SHACL:** Para operar com leveza dentro do **Mandato do Hardware Resgatado de 20 Anos** ($\le 256\,\mathrm{MiB}$ de RAM no SO base, $\le 512\,\mathrm{MiB}$ na arena da aplicação), as lentes utilizam Custom Elements HTML5 nativos (`<col-shacl-form>`, `<col-readback-card>`, `<col-nutrition-label>`, `<col-pareto-curve>`), CSS Grid offline e zero telemetria ou frameworks pesados de Virtual DOM.
2. **Mesmo Pacote de Lente no Farol Legado e na `VLAN 30` Local:** O exato mesmo pacote HTML5 endereçado por conteúdo (`sha256:lens_zero_genesis_v32`) é servido inicialmente pelo `col-gatewayd` no **Farol de Gênese** na Camada 7 via HTTPS (`https://beacon.<dominio>/l6/zero/genesis`) e, após a migração, diretamente pelo gateway local na `VLAN 30` (`https://zero.local/l6/zero/genesis`).
3. **Funtor de Localização SI na Borda (`CCI-1`):** Todos os pacotes de rede entre a lente HTML5 e `/api/l6/v1/scenario-zero/*` trafegam em inteiros SI canônicos de 64 bits (`mW`, `uJ`, `mK`, `cB`, `bp`, `ms`, `MiB`), enquanto o funtor de apresentação no navegador converte para leitura humana (`450000 mW` $\to$ `450,0 W`; `295150 mK` $\to$ `22,0 °C`; `420 cB` $\to$ `42,0 dBA`; `9150 bp` $\to$ `91,50%`).
4. **91% de Atenuação de Variedade & Tipografia de Triagem Calma:** Eventos rotineiros de compilação, verificação de hashes Nix/Guix e sincronização CRDT são absorvidos silenciosamente; a atenção humana só é solicitada para **Leituras Determinísticas (*Read-Backs*)**, **Cartões de Despertar por Deriva de Substrato** e autoria explícita.
5. **Acessibilidade WCAG 2.2 AAA & Compatibilidade E-Ink / Sem Tela:** Temas de alto contraste monocromático/âmbar, navegação completa por teclado e linha Braille, zero cronômetros de pressão e leitura por voz TTS offline determinística.

---

## 2. Lente 1: A Lente HTML5 do Farol de Gênese (`/l6/zero/genesis`)

```
+-----------------------------------------------------------------------------------+
| [COLETIVO L6] CENÁRIO ZERO — LENTE DO FAROL DE GÊNESE & SEMEADURA AUTOPOÉTICA     |
| Postura: [ETAPA 1A: FAROL LEGADO FULL-STACK] -> Destino: [HARDWARE LOCAL VLAN 30] |
+-----------------------------------------------------------------------------------+
| PASSO 1: GRUPO DE TRABALHO FUNDADOR & CERIMÔNIA DE IDENTIDADE SOBERANA (N_s = 3)  |
|  • Guardiões Fundadores Pareados via WebAuthn / Chave Física NFC:                 |
|    [x] Guardião 1 (did:peer:2.Ez6LS...a1) — B = 10.000 bp | R_1(0) = 0 bp (33,3%) |
|    [x] Guardião 2 (did:peer:2.Ez6LS...b2) — B = 10.000 bp | R_2(0) = 0 bp (33,3%) |
|    [x] Guardião 3 (did:peer:2.Ez6LS...c3) — B = 10.000 bp | R_3(0) = 0 bp (33,3%) |
|  • Chave de Lançamento por Limiar FROST Gerada: did:key:z6Mkr... (2-de-3)         |
+-----------------------------------------------------------------------------------+
| PASSO 2: HARDWARE LOCAL DE DESTINO & CONCESSÃO NO HIPERVISOR DO NÓ ENVOLVENTE     |
|  • Máquina Física Detectada no Túnel da VLAN 30:                                  |
|    ThinkPad T420 / Mini-PC de Metareciclagem (x86_64, 4 GiB RAM, 512 GiB SSD)     |
|    Pegada Base do SO: 184 MiB (Mandato <= 256 MiB APROVADO)                       |
|  • Concessão no Nó Envolvente (Envelope do Armário de Servidores):                |
|    Acústica: [ 42,0 dBA dia / 38,0 dBA noite ]   Potência: [ 150,0 W máx ]        |
|    Exaustão Térmica: [ +1,2 °C circuito hidrônico ] Dimensões: [ 600x600x1200 mm ]|
+-----------------------------------------------------------------------------------+
| PASSO 3: TRÊS BIBLIOTECAS SOBERANAS & IMAGEM REPRODUTÍVEL (ZERO PONTO FLUTUANTE)  |
|  [==================================================] 100% Verificado no Livro    |
|  • CID do Grafo Ontológico:         sha256:11a2b3c4... (@context e SHACL Offline) |
|  • CID do Registro de Orquestração: sha256:22b3c4d5... (Fluxos WASM BPMN 2.0)     |
|  • CID da Linha de Base Física:     sha256:33c4d5e6... (Constantes QUDT SI & ERC) |
+-----------------------------------------------------------------------------------+
| PASSO 4: POLÍTICA DE REBAIXAMENTO DO FAROL LEGADO (AUTOMÁTICA APÓS SINCRONIA)     |
|  (•) Rebaixar Servidor da Nuvem a Proxy Reverso L7 Sem Estado & Zeroizar KMS (<100ms)|
|  ( ) Destruir Servidor da Nuvem Completamente via API Hetzner/OVH (100% Air-Gap)  |
+-----------------------------------------------------------------------------------+
| LEITURA DETERMINÍSTICA: Assinar esta NodeGenesisIntent migrará a Pilha Soberana   |
| de 7 camadas para did:peer:4z6MkLocalZeroNode01, zeroizará todas as chaves        |
| privadas em beacon.coletivo.coop.br em <100 ms e habilitará o atendimento 100%    |
| local e autopoético de todas as futuras intenções de gênese.                      |
|                                                                                   |
|   [ Co-Assinar Gênese com Chaves Físicas (3/3 Prontos) ]  [ Exportar ISO USB ]    |
+-----------------------------------------------------------------------------------+
```

---

## 3. Lente 2: Observatório Pareto de Evolução & Aptidão vs. Dependência (`/l6/zero/evolution`)

```
+-----------------------------------------------------------------------------------+
| [COLETIVO L6] OBSERVATÓRIO DE EVOLUÇÃO & APTIDÃO VS. DEPENDÊNCIA DA CAMADA 7      |
+-----------------------------------------------------------------------------------+
| VETOR DE EVOLUÇÃO PROPOSTO (Ensaiado no Canário Oasis SITL: 10.000 / 10.000 Ticks)|
|                                                                                   |
|  1. EIXO DE ESCALA:                                                               |
|     Membros do Grupo de Trabalho (N_s):   3 guardiões --->  8 guardiões           |
|     Comunidade Atendida (N_p):           15 moradores ---> 60 moradores           |
|     Concessão de Energia & Calor:       150,0 W       ---> 450,0 W (82% Hidrônico)|
|                                                                                   |
|  2. EIXO DE DEPENDÊNCIA DA CAMADA 7 (D_t no Livro-Contábil Termodinâmico):        |
|     D_t Anterior: 48,00% (4.800 bp) ---> D_t Projetada: 12,00% (1.200 bp) [-36%]  |
|     • Cortados: GitHub Actions na nuvem, downloads vivos crates.io/npm, VPS build |
|     • Substituídos por: Rack Local Nix/Guix Atrelado ao Pico Solar + Diodo Detox  |
|                                                                                   |
|  3. EIXO DE APTIDÃO DE ATENDIMENTO A INTENÇÕES (F_node):                          |
|     F_node Anterior: 84,00% (8.400 bp) ---> F_node Projetada: 91,50% (9.150 bp)   |
|     Piso Constitucional de Serviço: 70,00% (7.000 bp) [MARGEM SEGURA: +2.150 bp]  |
|     +---------------------------------------------------------------------------+ |
|     | Sub-Métrica de Aptidão               | Anterior  | Projetada | Compromisso| |
|     |--------------------------------------+-----------+-----------+------------| |
|     | Reprodutibilidade Bit-a-Bit (F_repro)| 94,00%    | 99,50%    | +5,50%     | |
|     | SLA de Intenções Interativas (F_lat) | 92,00%    | 90,50%    | -1,50% (*) | |
|     | Folga de RAM Hardware 20 Anos (F_res)| 81,00%    | 88,00%    | +7,00%     | |
|     | Calma / Atenuação Variedade (F_calma)| 85,00%    | 92,50%    | +7,50%     | |
|     | Alívio Ergonômico às Guildas (F_ergo)| 68,00%    | 87,00%    | +19,00%    | |
|     +---------------------------------------------------------------------------+ |
|     (*) Nota de Compromisso: Cortar o CI externo na nuvem desloca compilações     |
|         pesadas para o pico solar do meio-dia (~15 min de fila em manhãs nubladas)|
|         eliminando R$ 700/mês de tributo fiat e aquecendo 13.200.000.000.000 uJ/dia (13,2 MJ/dia) de banho.   |
+-----------------------------------------------------------------------------------+
|   [ Inspecionar Diff de Telemetria Oasis ]   [ Ratificar NodeEvolutionIntent ]    |
+-----------------------------------------------------------------------------------+
```

---

## 4. Lente 3: Cerimônia de Descomissionamento Limpo & *Tombstone* (`/l6/zero/decommission`)

Exibe a lista de verificação obrigatória dos **6 Portões de Descomissionamento** (1. Arquivamento triplo $r \ge 3$ na Biblioteca de Alexandria; 2. Redirecionamento `TombstoneAndSuccessorManifest` para os 14 contratos dependentes em `Beta`, `Alfa` e `Gama`; 3. Liquidação a zero dos canais `BCC` e preservação dos recibos de Prova de Guarda no Livro-Contábil Termodinâmico; 4. Devolução da concessão de `450,0 W` / `42,0 dBA` ao Hipervisor do Nó Envolvente; 5. Destruição do proxy residual na Hetzner/OVH, remoção de registros DNS `did:web`, revogação ACME e fechamento de webhook Pix com custo recorrente $\text{R\$ } 0{,}00$; 6. Zeroização criptográfica das chaves locais no `col-kmsd` em `< 100 ms`).

---

## 5. Lente 4: Estúdio de Significados SHACL & Cartão de Despertar por Deriva de Substrato (`/l6/zero/ontology`)

Quando um repositório em **Equilíbrio Dormente ("A Assíntota do $\TeX$")** é despertado por uma revisão física de hardware na Camada 2 (ex.: uma placa RISC-V aberta de Estágio II substituindo um termostato proprietário no forno do `Cenário Gama`), a lente exibe lado a lado os grafos de dialeto preservados (`pt-BR` e `en`), o vínculo `sh:NodeShape` e `qudt:MilliK` em inteiros de 64 bits sem ponto flutuante, o alias retrocompatível `Context_CID` e o botão de ratificação que concede $\Delta R_i(t)$ fresco ao guardião antes de o nó voltar a dormir.

---

## 6. Lente 5: ***A Lente Limiar*** (*The Threshold Lens*) — O Portal "Página Inicial" d'O Coletivo (`/l6/zero/home`)

***A Lente Limiar*** é a porta de entrada canônica d'O Coletivo em qualquer dispositivo—desktop, lousa E-Ink ou app web/nativo fino em smartphone legado—preservando estritamente a **Proibição de Armazenamento Permanente no Smartphone** (`smartphonePermanentStorageForbidden == true`, `zeroClientFlashPersistenceVerified == true`). Todos os ativos do Santuário $R_0$ são renderizados apenas em RAM volátil (zerada ao bloquear a tela, expirar ou sair) e alcançados exclusivamente via **(1) Efeito de Malha d'O Coletivo** (`VLAN 30` / Wi-Fi Direct / Reticulum / `iroh`) ou **(2) Drive de Bolso `LocalFirstR0PersonalPocketDriveV50` carregado com a pessoa e sincronizado via DTN do `Cenário Beta`**.

```
+-----------------------------------------------------------------------------------+
| [O COLETIVO L6] A LENTE LIMIAR (THE THRESHOLD LENS) — PORTAL INICIAL      [/home] |
| Escudo Cliente: [ZERO GRAVACAO FLASH SMARTPHONE: OK] | RAM Volatil: 94 / 192 MiB  |
| Enlace: [x] Malha Local (Broto 5 Amigos 5/5 Ativo)   [x] Drive de Bolso + DTN Beta|
+-----------------------------------------------------------------------------------+
| 1. CRIAR & ACOLHER (Nos, Pessoas & Animais Companheiros)                          |
|  [ + Semear Novo No (NodeGenesisIntent R1/R2) ]                                   |
|  [ + Acolher Pessoa (Guardiao N_s ou Nao-Guardiao N_p — Cenario Tau) ]            |
|  [ + Registrar Animal Companheiro (Parentesco Senciente R0/R1 — Tau/Omicron/Qui) ]|
+-----------------------------------------------------------------------------------+
| 2. MEUS ATIVOS DIGITAIS DO SANTUARIO R0 (Estritamente Local / Malha / Drive Bolso)|
|  • Olho Interior & Bussola 5 Pilares (/l6/tau/inner-eye)   [Opcional | Local R0]  |
|  • Cofre de Migracao, Habilitacoes & Fiat Nao-Custodial    [0 Exposicao Comum]    |
|  • Exames Clinicos & Veterinarios no Drive de Bolso (Qui)  [Direito a Destruicao] |
|  • Almanaque (Capa/Iota) | Agora (Pi) | Jukebox (Lambda) | Vinculos (Omicron/Fi)  |
+-----------------------------------------------------------------------------------+
| 3. LINKS COMPARTIMENTALIZADOS DE DADOS GERIDOS NA CAMADA 7 (Saida col-gatewayd)   |
|  • [↗] Portal Publico / Migracao / Gov.br        [Anti-Rastreador: ON | R0 Isol.] |
|  • [↗] Banco Externo / Fatura Cooperativa        [Zero Vazamento de Cookies]      |
+-----------------------------------------------------------------------------------+
| 4. HORIZONTE DO KIT SEMENTE (R0 -> R1 -> R2 de Baixo p/ Cima -> R6 Planetario)    |
|  • Nucleo: Broto 5 Amigos (1 Guardiao Ativo + 4 Ancoras Passivas | RS 3-de-5 OK)  |
|  • Malha Planetaria R6: Conectada (Alexandria, Sarau, Agora, 3 Bibliotecas)       |
|  [ Zerar RAM Volatil & Ejetar Drive de Bolso ]     [ Fila de Sincronia DTN Beta ] |
+-----------------------------------------------------------------------------------+
```


---

## 7. Guia de Integração para a Equipe Dev do *Oasis*: Embutindo ***O Limiar*** (`/l6/zero/home`) & Início Escalonado dos 5 Amigos (`v3.5`)

**Nota Direta à Equipe de Engenharia do `Oasis` (`Camada 1b`, `0x01`):** Não construam um menu artificial separado para criação de nós e membros. Embutam o **mesmo pacote HTML5/WebView `/l6/zero/home`** servido pelo `col-gatewayd` (com cabeçalhos somente-RAM `Cache-Control: no-store` e zero gravação permanente em smartphones) como HUD diegético de Dia 0 dentro do `Oasis`. Toda melhoria de UX validada no jogo vai direto para Kits Semente reais.

### 7.1 Matriz de Dificuldade dos 5 Amigos (`OasisFiveFriendStartConfigIntent`)

Toda partida no `Oasis` inicia com `seedKitHostCount = 5` amigos dispostos a deixar uma caixa silenciosa `TIER_1_MINIMAL_SPROUT_5X` ligada em casa (garantindo quórum Shamir `3-de-5` desde o Tick 0). A **seleção de dificuldade** define quantos desses 5 amigos participam ativamente ou atuam como guardiões no Dia 0:

| Predefinição (`difficultyPresetId`) | Caixas Kit Semente | Participantes Ativos (`1..5`) | Guardiões Ativos (`1..ativos`) | Anfitriões Passivos | Dinâmica Pedagógica / Simulação no `Oasis` |
| :--- | :---: | :---: | :---: | :---: | :--- |
| **`SOLO_SPARK_HARD`** *(Padrão Realista)* | `5` | `1–2` | `1` *(Agente Jogador)* | `3–4` | Espelha o começo real solitário: o jogador conduz o Dia 0 sozinho (risco real de burnout `Sigma`) enquanto amigos passivos ancoram `3-de-5` Shamir e aquecem organicamente via almoços (`Gama`) ou refúgio em apagões (`Upsilon`). |
| **`PARTNERED_HEARTH_STANDARD`** *(Casal / Dupla)* | `5` | `3` | `2` *(Jogador + Cônjuge/Parceiro)* | `2` | Demonstra consenso diádico `N=2` e divisão real de cuidado enquanto 1 amigo casual participa nos fins de semana e 2 permanecem âncoras passivas. |
| **`CONVIVIAL_CIRCLE_EASY`** *(Círculo Convivial)* | `5` | `5` | `3–4` *(Jogador + 2–3 Amigos)* | `0` | Desdobramento rápido multi-cenários (`Gama` + `Alfa` + `Beta` + `Épsilon` Estágio 0/1) exercitando governança $V_i(t) = 1 + R_i(t)$ desde o início. |
| **`CUSTOM_FIVE_FRIEND_SLIDER`** | `5..10` | Controle (`1..N`) | Controle (`1..P`) | `N - P` | Matriz livre + `companionAnimalCount` (`0..8`) + seletor `(BIOME-01..12, NBIOME-01..12)`. |

### 7.2 Wireframe Diegético de ***O Limiar*** / Cerimônia Shamir `3-de-5` (Pilha Real & `Oasis`)

```text
+------------------------------------------------------------------------------+
| [LENTE O LIMIAR — /l6/zero/home]  KIT SEMENTE 5 AMIGOS & INÍCIO DIA 0 OASIS  |
+------------------------------------------------------------------------------+
| MODO   : HUD DIEGÉTICO OASIS (0x01) / TIER_1_MINIMAL_SPROUT_5X REAL          |
| BIOMA  : [ BIOME-02 Vila Compacta   v ] x [ NBIOME-01 Floresta Tropical   v ]|
| NÍVEL  : (*) Centelha [1G/2P]   ( ) Parceria [2G/3P]   ( ) Círculo [4G/5P]   |
+------------------------------------------------------------------------------+
| RODA DOS 5 AMIGOS (Todos hospedam caixa + parcela Shamir 1/5 | 0 Cobrança)   |
|  [1] Você (Jogador)     : [ GUARDIÃO ATIVO      ]  Caixa: ON   Shamir: 1/5 OK|
|  [2] Amigo B            : [ PARTICIPANTE CASUAL ]  Caixa: ON   Shamir: 2/5 OK|
|  [3] Amigo C            : [ ÂNCORA PASSIVA      ]  Caixa: ON   Shamir: 3/5 OK|
|  [4] Amigo D            : [ ÂNCORA PASSIVA      ]  Caixa: ON   Shamir: 4/5 OK|
|  [5] Amigo E            : [ ÂNCORA PASSIVA      ]  Caixa: ON   Shamir: 5/5 OK|
|  + Animais Companheiros : 2 Registrados (Paridade Wildkin / Refúgio)         |
+------------------------------------------------------------------------------+
| PROTEÇÃO RAM CELULAR: 0 Bytes em Flash | Drive de Bolso: MONTADO (R0)        |
| [ EXECUTAR APERTO SHAMIR 3-DE-5 E ENTRAR ]      [ PERSONALIZAR CONTROLES ]   |
+------------------------------------------------------------------------------+
```

---

## 5. Console `v3.6`: ***Lithos*** — Silício Aberto e Ônibus MPW (`/l6/zero/lithos`)

Projetado para lousas E-Ink de antessalas limpas e estações Linux/RISC-V resgatadas (`<= 256 MiB` SO), `/l6/zero/lithos` coordena compilações abertas RTL-para-GDSII, blocos MPW federados, filas `OSAT` cerâmicas (`Alfa`), abatimento `UPW`/`HF` (`Teta`), auditorias MEV (`Iota`/`Rô`) e vagas `T1`–`T4` (`Capa`) sem substituir *O Limiar*, *Estúdio Forja* ou *Bancada de Circuitos*:

```text
+------------------------------------------------------------------------------+
| LITHOS (/l6/zero/lithos) — EMANCIPAÇÃO DO SILÍCIO ABERTO [v3.6 ZERO-FLOAT]   |
+------------------------------------------------------------------------------+
| NÍVEL ATIVO : SIL-2 (130 nm / 248 nm KrF Fábrica Cooperativa Biorregional)   |
| ESCADA      : [SIL-0 PCB] -> [SIL-1 OSAT/405nm] -> [*SIL-2 130nm*] -> [SIL-3]|
| EDA ABERTO  : Yosys + OpenROAD + Verilator + Magic + KLayout [0 RENDA L7]    |
| ISA ABERTA  : RV64GC + Raiz col-kmsd Ed25519 [0 BACKDOORS IME/PSP]           |
+------------------------------------------------------------------------------+
| TRAVAS DOS CO-PILARES (ZERO + ALFA + TETA + IOTA + CAPA + RÔ)                |
|  * TETA Hidrogeologia : Bacia NBIOME-06       | Reciclo UPW: 9.800 bp [OK]   |
|  * TETA Abatimento    : HF->CaF2 Mineralizado | Efluente   : 0 ug     [OK]   |
|  * IOTA PDK Aberto    : N=4 Labs Replicados   | Deriva: 18 <= 50 bp   [OK]   |
|  * IOTA/RÔ Auditor MEV: Chip vs GDSII Limpo   | Resiste sem PFAS: ON  [OK]   |
|  * ALFA Bancada OSAT  : Cerâmica Al2O3/AlN + Wire-Bond Prontos        [OK]   |
|  * CAPA Bancada Úmida : Trava Dupla k=2 ATIVA | Zona BIOME-04 APENAS  [OK]   |
|  * Vagas Ônibus MPW   : 14/24 Blocos Livres (Aprendiz T1 + Guilda)    [0 BCC]|
+------------------------------------------------------------------------------+
| FRONTEIRA HONESTA: < 28 nm EUV = NÃO É DEPENDÊNCIA | DRAM/NAND: SIL-3 / L7   |
| [ ENVIAR BLOCO MPW ABERTO ] [ INSPECIONAR DIFF MEV ] [ ABRIR OSAT CERÂMICO ] |
+------------------------------------------------------------------------------+
```
