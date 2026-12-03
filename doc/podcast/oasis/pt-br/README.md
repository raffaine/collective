# Rádio Lambda Brasil — Guia de Produção da Edição Especial Oasis (`pt-br`)

* **Título do Episódio Especial:** *«Oasis: O Jogo Construído para Testar a Realidade»* (`OASIS-GDD-V7.2` & `OASIS-ARCH-V5.2`)
* **Apresentadores Designados:** **Theo** (*O Vizinho Pé-no-Chão e Cético Pragmático*) & **Maya** (*A Guardiã de Sistemas, Luthier e Contadora de Histórias*)
* **Formato de Produção:** Google NotebookLM Audio Overview (Idioma de Saída: **Português (Brasil)**, janela **`Default`** de ~18–25 minutos calibrada em 4 Atos proporcionais) + Música Companheira Original (*As Frequências de 48 Volts — Edição Brasil*)
* **Referência Inglesa Original (`49:27`):** [`../oasis_youtube_metadata.md`](../oasis_youtube_metadata.md) & [`../../../../scripts/render_oasis_video.swift`](../../../../scripts/render_oasis_video.swift)
* **Bíblia de Regionalização Obrigatória:** [`../../../../locales/pt-br/REGIONALIZATION_BIBLE.md`](../../../../locales/pt-br/REGIONALIZATION_BIBLE.md)

---

## 1. Por Que o Episódio Especial Oasis Foi Estruturado em 4 Atos para `pt-BR`

Enquanto a edição em inglês do Google NotebookLM suporta episódios de ~50 minutos (como [`Oasis_The_Game_Built_to_Test_Reality.m4a`](../Oasis_The_Game_Built_to_Test_Reality.m4a), com `49:27`), a geração de áudio em **Português (Brasil)** no modo **`Default`** opera numa janela concentrada de **~18 a 25 minutos**.

Para garantir que nenhum pilar técnico do **GDD v7.2** (`docs/OASIS_GDD.md`) nem da **Arquitetura v5.2** (`docs/OASIS_ARCHITECTURE.md`) seja cortado ou corrido no final, este kit comprime toda a jornada — da largada no Lote 402 em São Paulo até o Desacoplamento Ômega e a Assíntota do $\TeX$ — num **Briefing de Direção em 4 Atos equilibrados (~5–6 min por Ato)** embutido no topo de [`oasis_source_pack.md`](./oasis_source_pack.md).

### Mapa dos 4 Atos (~5–6 min cada)

| Ato | Janela Alvo | Núcleo Temático (`GDD v7.2` & Realidade Paulista) | Marcos Inegociáveis |
| :--- | :---: | :--- | :--- |
| **Ato I** | `~5–6 min` | **As 3 Falácias dos Simuladores & Largada no Lote 402 (`São Paulo Cinza`)** | Repúdio às falácias de *The Sims*, *Cities: Skylines* e *Colony Sim / Cursor-Deus*; `Dra. Sofia` no Lote 402 em SP (`asfalto rachado`, argila `140 bp`, reserva finita drenando a cada `12h` com tarifas `127V/220V` da Enel SP); quebra para `urbanite`, valas *Keyline*, cisternas de 15.000–30.000 L e caldo de ervilha `GN 1/1` (`F0 >= 347150 mK`). |
| **Ato II** | `~5–6 min` | **Os Quatro Pilares Socráticos da Ação (`D-1` a `D-5` & Isenção Epistêmica)** | Ordem `Capacidade -> Habilidade -> Vontade -> Julgamento` (`socratic_action_engine.hpp`); **`D-2` Autonomia Gentil (`+2000 bp`)** & **`76,48%` de recusa digna**; **`D-3` torção (`12%`) e caldo queimado (`15%`) com `+350..+600 bp` XP**; **`D-1` freio mortal no trânsito**; **`D-4` surto `+6500 bp` na fome**; **`D-5` desistência sem culpa (`>= 3`) -> Sigma**; `[Olhar]`/`[Inspecionar]` sempre em `10000 bp`. |
| **Ato III** | `~5–6 min` | **Mente *Dwarf Fortress* (`64 B`), Privacidade Epistêmica, Freio `1x` & Frota em 3 Estágios** | `AgentPsychologyComponent` (`64 B` Flecs ECS); anel episódico de **`32 slots`** (traumas permanentes) + `AgentMonotonyRing` (`8 slots`); **Lyapunov `18,0 °C` (`291150 mK`, `+45 Foco/h`)**; **Chill Loop (`-25%/h` solo vs `-40%/h` social)**; **Tira Qualitativa `1–5`**; **freio obrigatório `1x (30 Hz)`** + trava latão `< 50 ms`; **Frota 3 Estágios** (`OLX/L7` $\to$ *Right-to-Repair* `-80%` $\to$ *Open-Spec* `48V CC` `ABNT NBR 16149`). |
| **Ato IV** | `~5–6 min` | **SI 64 Bits, Airgap `0x01`, Canário `10000` Ticks, Ômega, $\TeX$ & Tempo Ilimitado** | Zero floats IEEE-754 (17 códigos QUDT); **100% local-first (`256 MiB` WASM)** + **`Arcadia (server-01)`**; **9 daemons POSIX** + Lentes Camada 6 + Carapaça `BR` (`CF/88`, `LGPD`, Lei 5.764/71, `TTC`, `RPPN`); **`QUALITY_SIMULATED (0x01)`** + **canário `10000` ticks**; **Desacoplamento Ômega**, **Assíntota do $\TeX$ (`3,14159...`)**, **`R6 -> R3 -> R1`** ($V_i = 1 + R_i$), *montage* `15%` & excursão sem GPS. |

---

## 2. Guia dos Apresentadores & Direção Vocal (`pt-BR`)

* **Idioma e Sotaque:** Português brasileiro (`pt-BR`) natural, paulistano/paulista acolhedor, ritmo conversacional vivo (*"peraí"*, *"olha só"*, *"pé no chão"*, *"gambiarra"*, *"mutirão"*). **Proibidos quaisquer lusitanismos de Portugal** — use sempre termos brasileiros autênticos (*celular*, *tela*, *geladeira*, *arquivo*, *registro*, *ônibus*, *trem*, *equipe*, *fato*).
* **Theo (*O Vizinho Pé-no-Chão e Cético Pragmático*):** Faz perguntas concretas do dia a dia paulistano — boleto de energia da Enel SP, enxurrada alagando o quintal, desconfiança saudável contra aplicativos que prometem milagres ou jogos cheios de burocracia — obrigando cada conceito a pousar num objeto real (marreta, cisterna, panela de caldo, placa ESP32).
* **Maya (*A Guardiã de Sistemas, Luthier e Contadora de Histórias*):** Traduz estruturas de C++20, Flecs ECS, Lyapunov e anéis SPSC com calor humano e precisão técnica, mantendo sempre a distinção sagrada entre a simulação (`Camada 1b`, `0x01`) e o hardware real (`Camada 1a`).

---

## 3. Fluxo Passo a Passo de Produção (NotebookLM + Suno + Vídeo 1080p)

* **Status Atual do Diretório:** Os **4 arquivos textuais** do kit (`README.md`, `oasis_source_pack.md`, `oasis_director_cues.md`, `oasis_youtube_metadata.md`) estão prontos para geração. Nenhum `.m4a` ou `.mp4` foi gerado ainda neste diretório.

### Checklist de Produção
- [ ] **1. Carregar Fonte Única no NotebookLM:** Crie um notebook no [Google NotebookLM](https://notebooklm.google.com/), configure *Output Language* para **Português (Brasil)** e envie **apenas** [`oasis_source_pack.md`](./oasis_source_pack.md).
- [ ] **2. Colar Prompt Compacto (`< 500` car.):** Em **Audio Overview $\to$ Customize**, mantenha a duração **`Default`** e cole o prompt de `483` caracteres de [`oasis_director_cues.md`](./oasis_director_cues.md).
- [ ] **3. Auditar & Salvar o Episódio:** Verifique a lista de controle dos 4 Atos em [`oasis_director_cues.md`](./oasis_director_cues.md) e salve o áudio em `doc/podcast/oasis/pt-br/Oasis_O_Jogo_Feito_para_Testar_a_Realidade_ptbr.m4a`.
- [ ] **4. Gerar a Música Companheira (~3 min):** Use o *Style Prompt* (`157` caracteres, `< 200`) e a letra completa de *«O Jogo que Testa o Amanhã»* em [`oasis_director_cues.md`](./oasis_director_cues.md) no Suno ou Gemini Lyria e salve como `Oasis_O_Jogo_Feito_para_Testar_a_Realidade_ptbr_music.m4a`.
- [ ] **5. Montar Vídeo `1080p` & Ajustar Metadados:** Reutilize as cenas visuais em [`doc/podcast/renders/oasis/scenes/`](../../renders/oasis/scenes/) (adaptando as legendas HUD do roteiro [`scripts/render_oasis_video.swift`](../../../../scripts/render_oasis_video.swift) para `pt-BR`), atualize os timestamps exatos e publique usando um dos 3 títulos (`<= 100` car., zero `<`/`>`) e a descrição pronta (até 5.000 car., zero `<`/`>`) de [`oasis_youtube_metadata.md`](./oasis_youtube_metadata.md).
- [ ] **6. Integração com o Portal (etapa posterior após gerar os áudios):** Somente após produzir os arquivos `.m4a`/`.mp4`, registrar a edição `pt-br` no catálogo do portal e validar com `python3 scripts/check_locales.py`.
