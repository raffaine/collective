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
5. **Funtor de Localização SI na Borda (`CCI-1`):** Os pacotes de rede utilizam inteiros SI canônicos de 64 bits (`43200000000000 uJ`, `9600000 mW`, `5500 cB`, `18 mm`), traduzidos na borda para unidades humanas amigáveis (`43,2 MJ / 12,0 kWh piso diário`, `disjuntor geral de 9,6 kW`, `55,0 dBA dia / 38,0 dBA noite`, `toque NFC a 1,8 cm`).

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
|  • Piso Diário de Sobrevivência (B_baseline): 100,00% (43,2 MJ/dia comida/abrigo) |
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
