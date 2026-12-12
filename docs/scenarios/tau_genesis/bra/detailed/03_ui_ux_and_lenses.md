# 03 — Especificações de UI/UX & Lentes de Aplicação HTML5 / E-Ink e Sem Tela da Camada 6 (`SCN-TAU-GENESIS`)

* **Índice do Diretório:** [README.md](./README.md) | **Cenário Conceitual Principal:** [../README.md](../README.md)
* **English Version:** [../../detailed/03_ui_ux_and_lenses.md](../../detailed/03_ui_ux_and_lenses.md)

---

## 1. Filosofia de UI/UX da Camada 6 para o Cenário Tau

Por ser a **porta de entrada humana n'O Coletivo**, as Lentes de Aplicação da Camada 6 e as fichas físicas de latão/NFC do Cenário Tau são projetadas ao redor de cinco garantias de acolhimento:
1. **`WCAG 2.2 AAA` desde o Primeiro Quadro & Calma Sensorial Neurodivergente (`LBI Lei 13.146/2015`):** Zero animações piscantes, contraste $\ge 7{,}0:1$ (`70.000 bp`), tipografia opcional `OpenDyslexic` e corpo ampliado, suporte nativo USB HID a linhas Braille atualizáveis, varredura por botão único / sopro / olhar (`switchScanDwellMs`) e leitura falada por voz TTS offline antes de qualquer assinatura.
2. **Dignidade Sem Tela para o Caminho 4 & Moradores Não-Digitais:** Nenhum ser humano jamais é obrigado a tocar numa tela, possuir smartphone ou entender criptografia para comer, dormir em segurança ou receber cuidado clínico. O Caminho 4 (`R0_GUEST`) opera 100% por uma chave física de latão e uma ficha passiva não-numerada de marmita.
3. **Atestado Presencial NFC na Mesa de Café ($\le 40\,\mathrm{mm}$):** Substitui frases-semente intimidadoras de 24 palavras e formulários invasivos por um toque presencial de 60 segundos tomando café coado com dois vizinhos.
4. **Perfis de Acessibilidade Estritamente Locais em $R_0$ (`r0:local_only`):** O `AccessibilityAndSensoryManifest` de cada membro fica gravado exclusivamente em seu cartão NFC/dispositivo pessoal em $R_0$; encostar o cartão em qualquer lousa de cozinha, oficina ou ágora aplica suas preferências sensoriais instantaneamente em RAM volátil e as limpa quando a pessoa se afasta.
5. **Funtor de Localização SI na Borda (`CCI-1`):** Os pacotes de rede utilizam inteiros SI canônicos de 64 bits (`43200000000000 uJ`, `9600000 mW`, `550 cB`, `18 mm`), traduzidos na borda para unidades humanas amigáveis (`43,2 MJ / 12,0 kWh piso diário`, `disjuntor geral de 9,6 kW`, `55,0 dBA dia / 38,0 dBA noite`, `toque NFC a 1,8 cm`).

---

## 2. Lente 1: A Lousa de Pareamento Gênesis Sensorialmente Calma (`/l6/tau/onboard`)

```
+-----------------------------------------------------------------------------------+
| [COLETIVO L6] CENÁRIO TAU — LOUSA DE PAREAMENTO GÊNESIS SENSORIALMENTE CALMA      |
| [Voz TTS: LIG] [Contraste: AAA 9,5:1] [Fonte: OpenDyslexic 18pt] [Braille HID: OK]|
+-----------------------------------------------------------------------------------+
| BEM-VINDO À VARANDA DO LOTE 402 — ESCOLHA SEU CAMINHO DE CHEGADA (Zero Pressa):   |
|                                                                                   |
|  ( ) Caminho 1: Vizinho Híbrido (Mantém sua casa/emprego; partilha sopa e ofícios)|
|  (•) Caminho 2: Co-Guardião Morador Pleno (Moradia TTC + Voz Cívica Plena B = 1)  |
|  ( ) Caminho 3: Artesão Visitante (Parear Credencial Federada BBS+ de Ofício)     |
|  ( ) Caminho 4: Acolhimento de Crise Porta Aberta (Liberar Chave de Latão Agora)  |
+-----------------------------------------------------------------------------------+
| PASSO 1: GARANTIA INCONDICIONAL DE SOBREVIVÊNCIA & PARIDADE CÍVICA (100% TRAVADO) |
|  • Piso Diário de Sobrevivência (B_baseline): 100,00% (43.200.000.000.000 uJ/dia) |
|  • Base Cívica Universal (B):                10.000 bp (1,00 voto pleno hoje)     |
|  • Reputação Inicial no Livro (R_init):           0 bp (Zero hierarquia herdada)  |
|  • Permanência de Tecnologia Assistiva:       100% Título Pessoal R0 (Irrevogável)|
+-----------------------------------------------------------------------------------+
| PASSO 2: ATESTADO NFC PRESENCIAL (<= 4,0 cm) & 5 AMIGOS DE RECUPERAÇÃO SHAMIR     |
|  • Guardiões Anfitriões Presentes na Mesa de Café (2 de 2 casas distintas):       |
|    [x] Atestado Casa A (Distância NFC: 1,8 cm APROVADO)                           |
|    [x] Atestado Casa B (Distância NFC: 2,1 cm APROVADO)                           |
|  • 5 Amigos Escolhidos (Quaisquer 3 restauram um cartão perdido em 60 segundos):  |
|    [x] Amigo 1   [x] Amigo 2   [x] Amigo 3   [x] Amigo 4   [x] Amigo 5            |
+-----------------------------------------------------------------------------------+
| LEITURA DETERMINÍSTICA (Falada por Voz TTS Offline & Exibida na Linha Braille):   |
| "Você está ingressando na Varanda do Lote 402 com 100% de piso de sobrevivência e |
|  igualdade cívica (B = 1, R_0 = 0). Cinco cotas de recuperação foram seladas com  |
|  seus cinco amigos. Zero nomes civis, biometria ou listas saem desta sala."       |
|                                                                                   |
|   [ Encostar Cartão NFC Pessoal para Selar Gênese (<4 cm) ]  [ Ajustar Acesso R0 ]|
+-----------------------------------------------------------------------------------+
```

---

## 3. Lente 2: Observatório de Aptidão de Inclusão & Evolução (`/l6/tau/evolution`)

```
+-----------------------------------------------------------------------------------+
| [COLETIVO L6] CENÁRIO TAU — OBSERVATÓRIO DE APTIDÃO DE INCLUSÃO & EVOLUÇÃO        |
+-----------------------------------------------------------------------------------+
| EVOLUÇÃO PROPOSTA DA VARANDA (Canário Oasis SITL: 10.000 / 10.000 Ticks APROVADO) |
|                                                                                   |
|  1. CRESCIMENTO DO CÍRCULO DE ACOLHIMENTO:                                        |
|     Guardiões Ativos do Nó (N_s):          4 guardiões ---> 12 guardiões          |
|     Vizinhos & Hóspedes Atendidos (N_p):  15 pessoas   ---> 45 pessoas            |
|     Reserva de Refúgio Caminho 4:          8,00% (800 bp >= 500 bp Mínimo Const.) |
|                                                                                   |
|  2. REDUÇÃO DA DEPENDÊNCIA DA CAMADA 7 (D_t no Livro-Contábil Termodinâmico):     |
|     D_t Anterior: 62,00% (6.200 bp) ---> D_t Projetada: 24,00% (2.400 bp) [-38%]  |
|     • 6 Eletrodomésticos Estágio I atualizados com Kits RISC-V Abertos Estágio II |
|     • 8 Vizinhos Híbridos (Caminho 1) migrando para Co-Guardiões Plenos (Caminho 2)|
|                                                                                   |
|  3. APTIDÃO DE ACOLHIMENTO & INCLUSÃO (F_tau):                                    |
|     F_tau Anterior: 85,00% (8.500 bp) ---> F_tau Projetada: 93,50% (9.350 bp)     |
|     +---------------------------------------------------------------------------+ |
|     | Pilar de Aptidão de Inclusão            | Anterior| Projetada | Status    | |
|     |-----------------------------------------+---------+-----------+-----------| |
|     | Cobertura do Piso Vital (F_baseline)    | 100,00% | 100,00%   | TRAVADO   | |
|     | Pareamento NFC & Shamir 60s (F_cerim)   | 91,00%  | 98,00%    | +7,00%    | |
|     | WCAG AAA & Assistiva R0 (F_acesso)      | 84,00%  | 95,00%    | +11,00%   | |
|     | Aparelhos Estágio I -> II (F_hardware)  | 45,00%  | 80,00%    | +35,00%   | |
|     | Calma & Sigilo Zero-Lista (F_calma)     | 92,00%  | 96,00%    | +4,00%    | |
|     +---------------------------------------------------------------------------+ |
+-----------------------------------------------------------------------------------+
|   [ Inspecionar Prova Oasis de Frente Fria 72h ]   [ Ratificar Evolução ]         |
+-----------------------------------------------------------------------------------+
```

---

## 4. Lente 3: Lente de Descomissionamento em 6 Portões com Prioridade Humana (`/l6/tau/decommission`)

Verifica os **6 Portões Obrigatórios** antes de permitir a fusão celular (`CELLULAR_NODE_MERGER`) ou encerramento da varanda: (1) 100% dos moradores, vizinhos do Caminho 1 e hóspedes do Caminho 4 acolhidos em `did:peer:4z6MkZetaCourtyardHearth01`; (2) 100% das cadeiras de rodas, lousas `CAA` e equipamentos sensoriais travados sob título pessoal inviolável em $R_0$ e 60 cotas Shamir reancoradas; (3) canais `BCC` liquidados no Livro-Contábil com zero retomada plutocrática; (4) concessão de `9,6 kW` / `55 dBA` devolvida e garras CT-clamp removidas; (5) contas residuais de luz/água encerradas ($\text{R\$ } 0{,}00$) com prova criptográfica de inexistência de lista de associados na Camada 7; e (6) zeroização das chaves locais do `col-kmsd` em `< 100 ms`.

---

## 5. Lente 4: "Olho Interior" (*Inner Eye*) — A Lente Pessoal $R_0$ de 5 Pilares & Fidelidade Epistêmica (`/l6/tau/inner-eye`)

### 5.1 Filosofia de Design & Paleta de Nomes Conviviais (Substituindo o Jargão Técnico *"LifeOS"*)
Para abandonar o som tecnocrático de sistema operacional de *"LifeOS"*, esta lente de reflexão e guarda da própria vida $100\%$ local em $R_0$ (`r0:local_only`, `r0PersonalLifeModelPublicExposureCount == 0`) adota o título **"Olho Interior" (*Inner Eye*)** — simbolizando percepção interior e honestidade epistêmica — enquanto permite que cada guardião escolha em seu grafo local $G_{\mathrm{dialect}}$ entre sugestões de nomes calorosos e não-corporativos:
* ***Olho Interior (Inner Eye)*** — visão interior capaz de distinguir a realidade material vivida de uma ilusão puramente virtual.
* ***A Bússola Interior (The Inner Compass)*** — orientação autônoma alinhada ao norte escolhido pela própria pessoa, livre de relógios produtivistas externos.
* ***As Cinco Lareiras (The Five Hearths)*** — o cuidado cotidiano com as cinco chamas da vida (corpo, mente, vínculos, sabedoria e autonomia material).
* ***O Astrolábio Pessoal (Personal Astrolabe)*** — instrumento para mirar onde se está em relação à própria constelação de ambições e estilo de vida.
* ***O Espelho Calmo (The Quiet Mirror)*** — reflete tanto o estado atual quanto há quanto tempo não se toca a base material de cada ativo.

### 5.2 Os Quatro Pilares Arquiteturais do "Olho Interior": Uso Opcional, Ativos Governados pelos Domínios, Modelos como Filtros de Projeção & Soberania Real de Independência da Camada 7
1. **Ferramenta de Síntese 100% Opcional (`innerEyeUsageStrictlyOptional == true`):**
   * **Ninguém jamais é obrigado a usar o Olho Interior.** Todas as informações subjacentes estão sempre disponíveis diretamente através das lentes nativas da Camada 6 de cada domínio (lente clínica do `Cenário Qui`, despensa/cozinha do `Cenário Gama`, caderno $R_0$ do `Cenário Capa`, lente de descanso do `Cenário Sigma`, etc.). O Olho Interior é simplesmente uma síntese opcional para quem deseja uma bússola de 5 indicadores no dia a dia.
2. **Ativos Definidos & Governados pelos Cenários de Domínio (`domainScenarioManagedAssets == true`):**
   * O Olho Interior não inventa métricas arbitrárias de autoajuda; os próprios cenários de domínio definem quais são os **Ativos (`PersonalStewardshipAssetV50`)**, em qual nível de decaimento operam (`TIER_0_INVARIANT_ANCHOR` a `TIER_3_METABOLIC_DAILY_ASSET`) e como a **Fidelidade Epistêmica da Aferição ($F_k(t)$)** cai sem reavaliação (em certos ativos estruturais, de vínculo ou de ofício a fidelidade quase não cai por longos períodos, enquanto marcadores metabólicos ou clínicos exigem base material mais recente):
     * **1. Vitalidade (*Bem-Estar Físico*):** Conduzida pelo **`Cenário Qui`** (ativos clínicos e biomarcadores), **`Cenário Sigma`** (recuperação ergonômica e sono) e **`Cenário Gama`** (alimentação saudável e metabolismo).
     * **2. Equilíbrio (*Bem-Estar Mental e Somático*):** Conduzido pelo **`Cenário Qui`** e **`Cenário Sigma`** (calma do sistema nervoso, imunidade ao burnout e co-regulação somática com animais companheiros), além do **`Cenário Lambda`** (catarse musical/artística), **`Cenário Eta`** (imersão florestal) e **`Cenário Psi`** (paz relacional).
     * **3. Ressonância (*Bem-Estar Social e Afetivo*):** Conduzida pelo **`Cenário Ômicron`** (parentesco escolhido e núcleos de cuidado), **`Cenário Delta`** & **`Cenário Fi`** (laços intergeracionais com crianças e anciãos), **`Cenário Lambda`** (festas e rodas de música) e **`Cenário Psi`** (convivialidade sem atrito).
     * **4. Iluminação / Florescimento (*Enlightening — Bem-Estar Intelectual, Criativo e Cultural*):** Conduzida pelo **`Cenário Iota`** (ciência aberta e Biblioteca de Alexandria), **`Cenário Capa`** (mestria polímata `BKT` privada em $R_0$) e **`Cenário Lambda`** / **`Cenário Ni`** (criação cultural e indumentária).
     * **5. Soberania (*Interdependência Material e Planetária Real vs. a Ilusão da Soberania Financeira*, `trueSovereigntyMeasuresLayer7Independence == true`):** Conduzida pelo **`Cenário Tau`** (piso $B_{\mathrm{baseline}}$, permanência assistiva em $R_0$ e reserva transitória Passe-Livre), **`Cenário Zeta`** & **`Cenário Ksi`** (moradia desmercantilizada), **`Cenário Alfa`**, **`Cenário Teta`** & **`Cenário Mi`** (ferramentas e circularidade material), **`Cenário Eta`** & **`Cenário Ípsilon`** (harmonia ecológica viva com o planeta) e **`Cenário Ômega`** (independência da Camada 7: $10.000 - D_t$).
3. **Modelos como Simples Filtros Somente-Leitura de Projeção (`PersonalLifestyleAmbitionModelV50`, `modelIsReadOnlyProjectionFilter == true`, `normativeProductivityTyrannyBanned == true`):**
   * Um **Modelo (`FivePillarPersonalStewardshipModelV50`)** jamais altera a realidade subjacente dos Ativos; ele apenas lê o estado desses Ativos e aplica um filtro personalizado (ex.: *Minimalista Contemplativo & Artesão Polímata*, *Provedor Familiar Híbrido*, *Temporada de Cura e Restauração*) para projetar os 5 indicadores que guiam o dia a dia.
4. **A Verdadeira Soberania Reflete a Independência da Camada 7 & a Vida Coletiva com Humanos e o Planeta (`trueSovereigntyMeasuresLayer7Independence == true`):**
   * Na mentalidade legada da Camada 7, "soberania material" é confundida com riqueza financeira — mas **a soberania financeira é uma ilusão que nos conduz ao caminho errado**. No Olho Interior, a **Soberania** mede **quão independente da Camada 7 você é ($10.000 - D_t$)**, pois a verdadeira soberania e a verdadeira liberdade residem na experiência de vida coletiva com outros humanos e com o planeta. A reserva fiduciária pessoal em $R_0$ (`R0PersonalFiatVaultAndStatutoryComplianceIntent`) aparece apenas como uma ponte transitória cujo peso diminui à medida que a soberania coletiva e ecológica se aproxima de $10.000\,\mathrm{bp}$.
5. **Dinâmica do Vetor Duplo dos Ativos (`PersonalStewardshipAssetV50`: $\vec{A}_k(t) = \langle S_k(t), F_k(t) \rangle$) & Eventos Planejados/Não-Planejados (`InnerEyePersonalStewardshipManifestIntent`, `PersonalStewardshipEventIntent`):**
   * **Estado $S_k(t)$ (`assetStateScoreBp`):** Decai segundo o nível governado pelo domínio (`TIER_0` invariante a `TIER_3` metabólico diário) e é atualizado por **Eventos Planejados de Atuação (`PLANNED_ACTUATION_EVENT`)** ou **Eventos / Choques Não-Planejados (`UNPLANNED_LIFE_SHOCK_EVENT`)**.
   * **Fidelidade Epistêmica da Aferição $F_k(t)$ (`assetFidelityScoreBp`):** Acompanha `lastMaterialGroundingElapsedMs` conforme a curva do domínio (mudando para uma **névoa pontilhada de "Miragem Virtual" `[NÉVOA!]`** quando um ativo que exige aferição material ficou puramente virtual).

```
+-----------------------------------------------------------------------------------+
| [COLETIVO L6 — R0 PRIVADO & OPCIONAL] "OLHO INTERIOR" (A BÚSSOLA INTERIOR)  [v3.3]|
| Filtro Somente-Leitura: [Minimalista Contemplativo & Artesão] | Exposição: 0      |
+-----------------------------------------------------------------------------------+
| BÚSSOLA DOS 5 PILARES (Projetada dos Ativos dos Domínios — Uso 100% Opcional):    |
|  1. VITALIDADE (Qui/Sigma/Gama)      [==================--] 91,0% | Fidel: 97,5%[M]|
|  2. EQUILÍBRIO (Qui/Sigma/Lambda)    [=================== ] 94,5% | Fidel: 96,0%[M]|
|  3. RESSONÂNCIA (Ômicron/Delta/Fi)   [=================---] 88,0% | Fidel: 95,0%[M]|
|  4. ILUMINAÇÃO (Iota/Capa/Lambda)    [=================== ] 96,0% | Fidel: 99,0%[M]|
|  5. SOBERANIA (Ômega/Zeta/Eta/Tau)   [=================== ] 98,0% | Fidel: 94,0%[M]|
|     (Soberania Real = 96,5% Independência da L7 [10.000 - D_t] pela vida coletiva |
|      com humanos e o planeta; Reserva Passe-Livre R0 tratada como ponte menor)    |
+-----------------------------------------------------------------------------------+
| ATIVOS GOVERNADOS PELOS DOMÍNIOS — VETOR DUPLO: ESTADO S_k(t) vs. FIDELIDADE F_k  |
|  +-----------------------------------+--------+---------+----------+------------+ |
|  | Ativo Governado pelo Domínio      | Nível  | Estado S| Fidel. F | Base Mater.| |
|  |-----------------------------------+--------+---------+----------+------------| |
|  | Vida Coletiva & Planeta (Ômega/Et)| TIER_0 |  98,50% | 100,00%  | Invariante | |
|  | Vigor & Nutrição (Gama/Sigma)     | TIER_3 |  91,00% |  97,50%  | Há 4h  [M] | |
|  | Co-Regulação c/ Cão (Sigma/Lambda)| TIER_3 |  96,00% |  99,00%  | Há 2h  [M] | |
|  | Marcenaria CNC & Luthieria (Capa) | TIER_2 |  95,00% |  99,00%  | Queda Lenta| |
|  | Rede Viva Almanac (Iota/Capa/Sig) | TIER_2 |  91,80% |  98,00%  | Só-Leitura | |
|  | Exame de Sangue & Pressão (Qui)   | TIER_1 |  89,00% |  38,00%  | 7m [NÉVOA!]| |
|  | Ponte Transitória Passe-Livre(Tau)| TIER_1 |  94,00% |  64,00%  | 28d    [~] | |
|  +-----------------------------------+--------+---------+----------+------------+ |
|  [SINCRONIA ALMANAC] Epistemologia Viva (2 Atualiz. Iota), Ofícios (BKT/Bolsas) & |
|                      Pulso de Trabalho (Sigma/Pi) em modo somente-leitura (0 cota)|
|  [NÉVOA!] Aviso de Honestidade Epistêmica: O Estado de "Exame de Sangue & Pressão"|
|           no Cenário Qui (89%) é uma PROJEÇÃO VIRTUAL (Fidelidade 38%). Toque para|
|           abrir a lente nativa do Cenário Qui se desejar reancorar na matéria.    |
+-----------------------------------------------------------------------------------+
| EVENTOS DE VIDA RECENTES & PLANEJADOS (PersonalStewardshipEventIntent):           |
|  • [PLANNED_ACTUATION_EVENT] Corrida na Trilha & Café da Manhã Gama (+450 bp Vit) |
|  • [UNPLANNED_LIFE_SHOCK_EVENT] Queda Leve de Bicicleta (-300 bp Vitalidade;      |
|    apoio opcional de 1 toque do Cenário Qui/Sigma disponível se desejar)          |
+-----------------------------------------------------------------------------------+
| DRIVE DE BOLSO PESSOAL R0 LOCAL-FIRST DETECTADO (LocalFirstR0PersonalPocketDriveV50):|
|  • Origem: Entrega Não-Custodial Cenário Qui (RAM do Consultório Zerada: 0 Retido)|
|  • Pacote: Exame de Sangue & Pressão (Fidelidade 38% [NÉVOA!] -> 100% [M])        |
|  [ Integrar Ativo ao Grafo R0 ]  [ Replicar Shards Cegos ]  [ Destruir Registro ] |
+-----------------------------------------------------------------------------------+
|   [ Abrir Almanac (/l6/almanac) ]  [ Lentes Nativas ]  [ Trocar Filtro Modelo ]   |
+-----------------------------------------------------------------------------------+
```


---

## 6. Lente 5: Visão do Santuário Íntimo $R_0$ & Válvula de Consentimento no ***Olho Interior*** (`/l6/tau/hearth-r0`, `v3.5`)

Desbloqueada estritamente em RAM volátil pelo cartão NFC pessoal ou drive de bolso `LocalFirstR0PersonalPocketDriveV50` (`0` bytes gravados em flash de celular; `0` visibilidade para qualquer nó, guardião ou administrador):

```text
+-----------------------------------------------------------------------------------+
| [OLHO INTERIOR — /l6/tau/hearth-r0]  MEU SANTUÁRIO ÍNTIMO SOBERANO (R0)     [v3.5]|
| Drive de Bolso: MONTADO (Só RAM) | Visibilidade no Comum: ZERO (0 Bytes Indexados)|
+-----------------------------------------------------------------------------------+
| 1. VÁLVULA DE CONSENTIMENTO R0 -> R1 (Padrão: CLOSED_PRIVATE):                    |
|    • Partilha Ativa #1: Violão Pessoal -> Sarau de Sábado (Expira Domingo)        |
|    • Partilha Ativa #2: Planta Trilho-2 Anonimizada -> Comum Ksi                  |
|    [ 1 Toque: Recolher Item ]         [ FECHAR VÁLVULA: REVOGAR TUDO R0->R1 ]     |
+-----------------------------------------------------------------------------------+
| 2. PASSE-LIVRE PESSOAL, BENEFÍCIOS & TÍTULO ASSISTIVO (100% Não-Custodial R0):    |
|    • Reserva "Passe-Livre" Camada 7     : PRIVADA (Visível Apenas Para Você)      |
|    • Equipamentos Assistivos / Médicos  : TÍTULO PERMANENTE EM R0                 |
+-----------------------------------------------------------------------------------+
| 3. SELO DE CONTINUIDADE DE PARENTESCO ESCOLHIDO & ANIMAIS (Anti-Apagamento):      |
|    • Diretiva de Continuidade : LACRADA (3-de-5 Amigos | Testamento Égide Épsilon)|
|    • Animais Companheiros (2) : Guarda Nomeada -> Amiga B & Madrinha C            |
|    • Diários / Cartas / Cadernos de RPG : Estritamente Local R0 (Direito Apagar)  |
+-----------------------------------------------------------------------------------+
| [ Editar Selo ]       [ Destruir Arquivo Local ]       [ Trancar e Limpar RAM ]   |
+-----------------------------------------------------------------------------------+
```

---

## 7. Lente 6: ***Passarela*** (*Waystation*) — Console de Ingresso e Partida Voluntária do Zelador (`/l6/tau/waystation`, `v3.5`)

Renderizado como superfície E-Ink/HTML5 offline hospedada estritamente no dispositivo `Tau` $R_0$ da própria pessoa, o `/l6/tau/waystation` governa tanto o ingresso voluntário em um nó quanto a partida limpa e sem estigma—separando explicitamente **Dormência** (pausa com permanência) de **Partida Voluntária** (desvinculação limpa).

```text
+------------------------------------------------------------------------------+
| /l6/tau/waystation  [PASSARELA | LENS-TAU-WAYSTATION | R0 SOBERANO]          |
+------------------------------------------------------------------------------+
| NO: watershed-tiete-node-04       ESTADO: [ATIVO] -> [PARTIDA / PAUSA]       |
|  1. ESCOLHA SEU CAMINHO (UNILATERAL - ZERO PERMISSAO DE COMITE EXIGIDA):     |
|     ( ) ENTRAR EM DORMENCIA       -> Mantem assento B=1, lar e lacos R0      |
|     (X) PARTIDA VOLUNTARIA        -> Desvinculacao limpa (Ns -> Ns - 1)      |
|     [!] SAIDA DE SEGURANCA (0 h)  -> Desvinculo imediato + ponte Refuge      |
+------------------------------------------------------------------------------+
| ANCORA PRIMARIA A — EPSILON (EGIDE JURIDICO, MIGRATORIO E PATRIMONIAL)         |
|  Direitos de Saida Pre-Ingresso : TRUE   Quitacao Juridica : PRONTA P/ ASSIN.|
|  Avaliacao Migratoria (R0)      : OK (0 status gravado no Livro R1..R5)      |
|  Restituicao de Cota Voluntaria : 250000 centavos (100% | Multa: 0)          |
|  Piso Liquidez de Saida Omega   : 1850 bp (>= 1500 bp VERIFICADO)            |
|  Pacote de Destino              : [SISTER_NODE_MIGRATION | LAYER_7_RECEIPT]  |
+------------------------------------------------------------------------------+
| ANCORA PRIMARIA B — PI (AGORA CAPACIDADES, CHAVES E QUORUM)                  |
|  Papeis Ativos / Partes FROST   : 2 papeis -> Rotacao auto <= 72 h (0 culpa) |
|  Ferramentas (Alpha/Beta)       : 1 devolucao ok | Quorum Ns: 42 -> 41       |
+------------------------------------------------------------------------------+
| VARREDURA LIMPA DOS 25 CENARIOS (TAU R0 INTACTO)                             |
|  Drive R0, Pets (Wildkin) e Kits: 100% PORTATEIS | Valvula R0->R1: FECHADA   |
|  BBS+ Guildmark e Saude Chi     : EXPORTADOS     | Divida BCC: 0             |
|  Amizades Kindred a Distancia   : PRESERVADAS    | Lista Negra Rho: PROIBIDA |
|  Classe: StewardNodeCovenantAndDepartureLedgerV50                            |
+------------------------------------------------------------------------------+
| [1] Emitir StewardNodeJoiningCovenantIntent                                  |
| [2] Emitir StewardVoluntaryDepartureAndUnbindingIntent [3] Modo Dormencia    |
+------------------------------------------------------------------------------+
```

### 7.1 Invariantes Rígidos de Interface
- **Zero Tela de Culpa ou Interrogatório de Saída:** Acionar a Partida nunca exibe *"Por que você está indo?"* nem exige entrevista de desligamento; qualquer comentário é estritamente opcional e nunca trava a desvinculação.
- **Direitos de Saída na Página 1 Antes do Ingresso:** Na aba de Ingresso, o botão de adesão só libera após exibir de forma clara os Direitos de Saída do `Epsilon` e o piso de liquidez do `Omega`.
- **Saída de Segurança Urgente em Um Toque (`0 h`):** Sempre visível sem menus aninhados; revoga chaves locais de imediato, emite liberação estatutária de segurança e abre apoio *Refuge* (`Upsilon`, `WAY-04`).
