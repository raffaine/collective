# Guia de Direção e Áudio (`pt-br`) — Edição Especial Oasis: «Oasis: O Jogo Construído para Testar a Realidade»

* **Série:** *Rádio Lambda Brasil — Edição Especial Oasis*
* **Arquivo-Fonte Companheiro:** [`oasis_source_pack.md`](./oasis_source_pack.md)
* **Apresentadores:** **Theo** (*O Vizinho Pé-no-Chão e Cético Pragmático*) & **Maya** (*A Guardiã de Sistemas, Luthier e Contadora de Histórias*)

---

## 1. Configuração no Google NotebookLM (`pt-BR`, Duração `Default`)

1. Abra o [Google NotebookLM](https://notebooklm.google.com/) e crie um novo notebook intitulado:
   **`Rádio Lambda Brasil — Edição Especial Oasis (GDD v7.2 & SITL)`**
2. Em **Configurações de idioma de saída (*Output Language*)**, selecione **Português (Brasil)**.
3. Faça upload **apenas** de 1 arquivo-fonte:
   - `doc/podcast/oasis/pt-br/oasis_source_pack.md`
4. No painel **Audio Overview (Resumo em Áudio)**, mantenha a duração em **`Default`** (~18–25 min no `pt-BR`), clique em **Customize / Personalizar** e cole exatamente o prompt abaixo (`483` caracteres, estritamente `< 500`):

```text
Vocês são Theo e Maya da Rádio Lambda Brasil (Especial Oasis, GDD v7.2). Dividam igualmente em 4 Atos: 1) As 3 Falácias dos simuladores e Dra. Sofia no Lote 402 em SP (asfalto, argila e reserva drenando a cada 12h); 2) 4 Pilares Socráticos (autonomia gentil, recusa 76,48%, entorse 12%, XP na falha e Olhar/Inspecionar); 3) Mente Flecs 64B, anel 32 slots, Lyapunov 18 °C, Tira 1-5, freio 1x e Frota 3 Estágios; 4) SI 64 bits, airgap 0x01, canário 10k ticks, Ômega e Assíntota do TeX.
```

5. Clique em **Generate**, baixe o arquivo gerado e salve em:
   `doc/podcast/oasis/pt-br/Oasis_O_Jogo_Feito_para_Testar_a_Realidade_ptbr.m4a`

---

## 2. Lista de Verificação Pós-Geração (Controle de Qualidade dos 4 Atos)

Antes de finalizar o corte de vídeo, confirme que o áudio gerado pelas vozes de IA cobriu sem apressar:
- [ ] **Identidade e Idioma:** Os apresentadores se chamam **Theo** e **Maya**, falam português brasileiro natural (paulistano acolhedor, sem lusitanismos de Portugal; usando *celular*, *tela*, *geladeira*, *ônibus*, *trem*) e contextualizam o **Lote 402 em São Paulo/SP** (`Enel SP`, `127V/220V`, `R$`, `OLX`, `CF/88`, `LGPD`).
- [ ] **Ato I:** Cita explicitamente as **3 Falácias** (*The Sims*, *Cities: Skylines*, *Colony Sim / Cursor-Deus*), a **`Dra. Sofia`**, o solo de argila compactada e a reserva drenando a cada `12h` até o caldo de ervilha/feijão.
- [ ] **Ato II:** Explica os **4 Pilares Socráticos** (`Capacidade -> Habilidade -> Vontade -> Julgamento`), a autonomia gentil (`+2000 bp`), os **`76,48%` de recusa digna**, torção (`12%`) / lote queimado (`15%`) com **`+350..+600 bp` de XP empírico**, sobreposição de fome (`+6500 bp`) e `[Olhar]`/`[Inspecionar]` em `10000 bp`.
- [ ] **Ato III:** Cobre a mente **Flecs ECS de `64 bytes`**, o **anel episódico de `32 slots`** (traumas permanentes), **Lyapunov `18,0 °C` (`291150 mK`)**, **Chill Loop (`-25%/h` solo vs `-40%/h` social)**, **Tira Qualitativa `1–5`**, **freio obrigatório em `1x (30 Hz)`** e a **Frota em 3 Estágios** (`OLX/Camada 7` $\to$ *Right-to-Repair* `-80%` $\to$ *Open-Spec* / Libertação Zero-Stat).
- [ ] **Ato IV:** Cobre **SI de 64 bits** sem floats, **`Arcadia (server-01)`**, os **9 daemons POSIX + Lentes da Camada 6**, o **airgap `0x01`**, o **canário de `10000` ticks**, o **Desacoplamento Ômega**, a **Assíntota do $\TeX$ (`3,14159...`)**, a acolhida `R6 -> R3 -> R1` sob $V_i(t) = 1 + R_i(t)$ e o **Tempo Ilimitado / *Montage* (`15%`)**.

---

## 3. Prompt da Música Companheira (Gemini Lyria / Suno)

* **Título:** *«O Jogo que Testa o Amanhã (Lote 402 e Tempo Ilimitado)»*
* **Arquivo de Destino:** `doc/podcast/oasis/pt-br/Oasis_O_Jogo_Feito_para_Testar_a_Realidade_ptbr_music.m4a`
* **Style Prompt (`157` caracteres, estritamente `< 200`):**

```text
Brazilian acoustic folk-rock, viola caipira, nylon guitar, warm cello, upright bass, brushed drums, earnest male and female duet vocals in Portuguese, 96 BPM
```

* **Letra Completa (`pt-BR`):**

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
