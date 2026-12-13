# Módulo 03: UI/UX de Camada 6, Lentes Operacionais Soberanas, Localização SI de Borda e Wireframes ASCII — Cenário Lambda (`SCN-LAMBDA-CULTURE`)

* **Cenário:** Cenário Lambda — O Comum Cultural, Acústico e STEAM Enraizado na Terra (`SCN-LAMBDA-CULTURE`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/03_ui_ux_and_lenses.md](../../detailed/03_ui_ux_and_lenses.md)

---

## 1. Constelação de 7 Lentes Operacionais Soberanas e Modalidades Sem Tela

| ID da Lente | Nome da Lente Operacional | Domínio de Nó Alvo e Persona | Garantia Constitucional de UI/UX e Atenuação de Variedade |
| :--- | :--- | :--- | :--- |
| **`LENS-LAMBDA-01`** | **Chave-Faca Física de Latão do Espaço Não-Mediado e Barra NFC Opt-In** | Domínio A (`LambdaUnmediatedAcousticSalonAndStudioNode`) — Músicos, Atores e Anfitriões de Sarau | Chave-faca mecânica de latão com bandeira física cortando os barramentos de energia e dados de áudio/vídeo da sala (`interiorAudioVideoBusOpenCircuit == true`); barra NFC multileitor para opt-in explícito de 100% dos artistas (`StudioRecordingOptInIntent`). |
| **`LENS-LAMBDA-02`** | **Lanterna Âmbar de Palco Sem Tela e Escudo SPL de Perímetro** | Domínio A (`LambdaUnmediatedAcousticSalonAndStudioNode`) — Músicos ao Vivo e Guardiões Acústicos | Lanterna de vidro âmbar sem tela no palco que brilha suavemente quando a pressão sonora na divisa do lote se aproxima de $9{,}000\,\mathrm{bp}$ ($90\%$) dos tetos diurno ($< 550\,\mathrm{cB}$), noturno ($< 380\,\mathrm{cB}$) ou de avifauna ($< 650\,\mathrm{cBC}$). |
| **`LENS-LAMBDA-03`** | **Console de Concessão Acústica e Preempção em Duas Velocidades do Hipervisor de Nó Envolvente** | Domínio A (`LambdaUnmediatedAcousticSalonAndStudioNode`) — Engenheiros de Estúdio e Guardiões do Edifício | Coordena Concessões de Silêncio de Estúdio `4.200 cB` vs. Janelas de Performance `9.500 cB`; exibe preempções de perigo L2 de Via Rápida (aspirador de inundação `8.200 cB`) e cédulas de *Semantic Diff* de Via Lenta (`D4`). |
| **`LENS-LAMBDA-04`** | **Bancada FFT de Tap-Tone de Luthieria, Madeira Acústica ($\le 800\,\mathrm{bp}$) e Pigmentos Não-Tóxicos** | Domínio B (`LambdaLuthieryFineArtsAndInstrumentLibraryNode`) — Luthiers e Artistas Visuais | Rastreia umidade de madeiras curadas ao sol do `Cenário Eta` ($\le 800\,\mathrm{bp}$), frequências de *tap-tone* Chladni (`mHz`), proveniência `100% livre de CITES` e lotes de pigmentos com `0 mg` de `Cd`/`Pb` (`BioregionalTonewoodToLuthieryAndInstrumentLibraryMontageV50`, `storageVolumeCm3`, `transportMassMg`). |
| **`LENS-LAMBDA-05`** | **Folheto Cultural Cronológico Zero-Algoritmo, Mapa da Musa Comunitária, Quadro de Esporte Convivial (*Futebol-Arte*) e Instrumentoteca/Biblioteca Esportiva** | Domínio A e B — Todos os Membros da Comunidade, Artistas, Atletas e Jovens Aprendizes | Lousa cronológica calma de rodas de choro, peças, peladas de *Futebol-Arte*, *rodas de capoeira* e festas da colheita combinada com o **Mapa da Musa Comunitária e de Peladas** (`CommunalAestheticResonanceIntent`, `ConvivialSportsAndSomaticPlayIntent`: vetores cegos $k \ge 5$ de clima/jogo, `artistLeaderboardAndStarMetricsBanned == true`, `sportsBettingAndGladiatorMonetizationBanned == true`, `openParticipationWithoutSafetyGateVerified == true`, `preventiveBiomechanicalAndCardioResilienceVerified == true`), empréstimo de instrumentos, bolas de couro costuradas à mão e *kettlebells* em um toque, e distribuição de cancioneiros `UnmediatedSalonToOptInDawAndAlexandriaPressMontageV50`. |
| **`LENS-LAMBDA-06`** | **Quiosque de Santuário da Via 4 de Roda Acústica Aberta e Empréstimo no Salão (`R0_GUEST`)** | Domínio A e B — Visitantes e Viajantes | Placa e-ink sem login emitindo `AnonymousUnmediatedSalonAndInstrumentPassV50` para que qualquer visitante participe de uma roda acústica não-mediada ou toque um violão no salão desde o tick zero. |
| **`LENS-LAMBDA-07`** | **`Jukebox` (*Aplicativo Musical Convivial Pós-Spotify*, Alimentado pelo `Sarau` do `Cenário Pi`)** | Domínio A (`lambda:jukebox`) — Ouvintes, Casas, Cafés e Salas de Escuta Coletiva | Descoberta sem atrito em áudio sem perdas (`FLAC`/`Opus`), playlists humanas de bairro/biorregião, letras sincronizadas com linhagem de madeiras do `Cenário Eta`, reprodução offline $< 1\,\mathrm{ms}$ via cache LAN `Cenário Zero` / `DTN` `Cenário Beta`, e envio de ressonância cega $k \ge 5$ de volta ao **`Sarau`** (`JukeboxListeningAndCatalogIntent`: `internalCommonsRoyaltyBp == 0`, `audienceR0TasteGraphZeroRetentionVerified == true`, `artistLeaderboardAndStarMetricsBanned == true`, `l7DrmAndTelemetryStrippedVerified == true`). |

---

## 2. Funtor de Localização SI de Borda e Leituras Determinísticas

Todos os payloads de fio permanecem estritamente em unidades SI inteiras de 64 bits / pontos-base (`bp`) (`cB`, `cBC`, `mHz`, `bp`, `mg`, `cm3`), enquanto o **Funtor de Localização SI de Borda** renderiza exibições claras para músicos e luthiers:

* **`interiorAudioVideoBusOpenCircuit: true` $\longrightarrow$** `[CHAVE-FACA FÍSICA DO ESPAÇO NÃO-MEDIADO: CIRCUITO ABERTO — 100% DOS MICROFONES E CÂMERAS FISICAMENTE DESCONECTADOS]`
* **`perimeterMeasuredDaytimeCb: 485`, `perimeterDaytimeMaxCb: 550`, `avianCorridorLowFreqMeasuredCbc: 590` $\longrightarrow$** `"SPL na Divisa do Lote: 48,5 dBA / Limite Diurno 55,0 dBA (Graves no Corredor de Avifauna: 59,0 dBC / 65,0 dBC — Conforme ABNT NBR 10151)"`
* **`tonewoodMoistureMaxBp: 740`, `fundamentalTapToneFreqMhz: 98000` $\longrightarrow$** `"Umidade de Equilíbrio da Madeira Acústica: 7,40% (Portão <= 8,00%) | Tap-Tone do Tampo: 98,0 Hz (Sol2 / G2) | 100% Livre de CITES"`
* **`storageVolumeCm3: 68500`, `transportMassMg: 4850000` $\longrightarrow$** `"Violão Acústico de 7 Cordas em Estojo Rígido: 68,5 L (68.500 cm³) | Massa de Transporte: 4,85 kg (4.850.000 mg)"`

---

## 3. Wireframes ASCII para as Principais Lentes Operacionais

### 3.1 `LENS-LAMBDA-01` e `LENS-LAMBDA-02`: Chave-Faca Física Não-Mediada, Lanterna de Palco e Barra de Gravação Opt-In
```text
+------------------------------------------------------------------------------+
| [LENS-LAMBDA-01/02] CONSOLE DE PRIVACIDADE ACÚSTICA DO SALÃO E ESTÚDIO       |
+------------------------------------------------------------------------------+
| CHAVE-FACA MECÂNICA DE LATÃO  : [=== CIRCUITO ABERTO (SALA NÃO-MEDIADA) ===] |
| BARRAMENTO DE MIC / CÂMERA    : 0 mV / FISICAMENTE CORTADO (100% Efêmero)    |
| LANTERNA ÂMBAR DE PALCO       : [ ( ) APAGADA — Perímetro Silencioso ]       |
| SPL NA DIVISA (BANDA LIMIT.)  : 48,5 dBA (485 cB / Limite Diurno <550 cB)    |
| GRAVES C CORREDOR AVIFAUNA    : 59,0 dBC (590 cBC / Limite <650 cBC)         |
+------------------------------------------------------------------------------+
| SESSÃO DE GRAVAÇÃO OPT-IN EM ESTÚDIO (StudioRecordingOptInIntent):           |
| Para energizar a DAW Multicanal do Cenário Zero, TODOS os 4 músicos na sala  |
| devem encostar seu crachá NFC após revisar a Leitura Determinística:         |
|   [x] Músico 1/4     [x] Músico 2/4     [x] Músico 3/4     [ ] Músico 4/4    |
|   Licença: CC-BY-SA-4.0-ALEXANDRIA-FREE-COMMONS (0 Royalties no Livro-Contábil)|
+------------------------------------------------------------------------------+
```

### 3.2 `LENS-LAMBDA-03`: Console de Concessão Acústica e Preempção em Duas Velocidades do Hipervisor de Nó Envolvente (`D4`)
```text
+------------------------------------------------------------------------------+
| [LENS-LAMBDA-03] HIPERVISOR DE NÓ ENVOLVENTE — CONCESSÃO ACÚSTICA (D4)       |
+------------------------------------------------------------------------------+
| CONCESSÃO ATIVA    : Concessão de Silêncio de Estúdio (<= 4.200 cB / 42 dBA) |
| TITULAR            : Estúdio Lambda A (Sessão do Quarteto de Choro)          |
+------------------------------------------------------------------------------+
| [!] PREEMPÇÃO DE PERIGO L2 DE VIA RÁPIDA REGISTRADA (priority: 999, < 1 ms): |
|   • Evento         : Cano de Água Estourado na Prumada Adjacente Baia 3      |
|   • Ação           : Aspirador Industrial de Inundação 8.200 cB Autorizado   |
|   • Compensação    : Crédito de Tomada Interrompida Cunhado no Livro-Contábil|
+------------------------------------------------------------------------------+
| CÉDULA DE SEMANTIC DIFF DE VIA LENTA (Descompilada do L4 col-execd):         |
|   + Exigir consenso duplo de sensor de umidade + vazão antes de interromper  |
|     Concessões de Silêncio de Estúdio de 4.200 cB (evita gotejamento úmido)  |
|   [ Ratificar Sob V_i(t) = 1 + R_i(t) ]   [ Simular 10.000 Ticks no Oasis ]  |
+------------------------------------------------------------------------------+
```

### 3.3 `LENS-LAMBDA-04`: Bancada de Tap-Tone de Luthieria Livre de `CITES` e Instrumentoteca Compartilhada (`Domínio B`)
```text
+------------------------------------------------------------------------------+
| [LENS-LAMBDA-04] BANCADA DE LUTHIERIA TAP-TONE, PIGMENTOS E INSTRUMENTOTECA  |
+------------------------------------------------------------------------------+
| LOTE DE CONSTRUÇÃO: LOT-LAMBDA-VIOLAO-7CORDAS-2026-11 (Violão de 7 Cordas)   |
| LINHAGEM MADEIRA  : Tampo de Marupá + Fundo/Faixas de Bracatinga Torrefada   |
| PORTÃO DE UMIDADE : 740 bp (7,40% <= 800 bp / 8,00% Máx) [APROVADO]          |
| AUDITORIA CITES   : Agrofloresta 100% Livre de CITES (citesFree == true)     |
| FFT DE TAP-TONE   : Fundamental 98.000 mHz (98,0 Hz Sol2) | Modos Chladni OK |
| VERNIZ E PIGMENTO : Goma-Laca e Ocre de Ferro do Cenário Nu (0 mg Cd / Pb)   |
| GEOMETRIA DO LOTE : Volume 68.500 cm3 (68,5 L) | Massa 4.850.000 mg (4,85 kg)|
+------------------------------------------------------------------------------+
| [ Dotar à Instrumentoteca Compartilhada ]  [ Despachar via Barco Cen. Beta ] |
+------------------------------------------------------------------------------+
```

### 3.4 `LENS-LAMBDA-05` e `LENS-LAMBDA-06`: Folheto Cultural Cronológico, Mapa da Musa Comunitária (`AnonymousAestheticResonanceLeaseV50`) e Santuário de Roda Aberta da Via 4
```text
+------------------------------------------------------------------------------+
| [LENS-LAMBDA-05/06] FOLHETO CRONOLÓGICO, MUSA COMUNITÁRIA E RODA ABERTA      |
+------------------------------------------------------------------------------+
| AGENDA CRONOLÓGICA ZERO-ALGORITMO (0 Feeds | 0 Curtidas | 0 Ranking de Ego): |
|  • 17:00 Hoje     — Roda Multietária de Viola Caipira (Salão B — Não-Mediado)|
|  • 19:30 Hoje     — Roda de Choro de Equinócio e Sarau de Poesia (Anfiteatro)|
|  • Sáb 14:00      — Banda de Mutirão de Levantamento de Vigas Kigumi (Cen.Xi)|
+------------------------------------------------------------------------------+
| MAPA DA MUSA COMUNITÁRIA E PELADAS DE ESPORTE CONVIVIAL (k >= 5 | 0 Bets):   |
|  • Pátio Norte ao Entardecer: 8.400 bp Ressonância p/ Violoncelo e Choro     |
|  • Campo Sul Grama Natural  : 8.900 bp Ressonância p/ Pelada 7x7 Futebol-Arte|
|    (0 mg Grama Sintética PFAS | 0 Apostas | Ponte Sigma Estresse & Chi Osso) |
|  • COCRIAÇÃO E JOGO ABERTO  : 18 Vizinhos Prontos p/ Cantar, Jogar e Pintar! |
|    (openParticipationWithoutSafetyGate == true | Escultura Pesada/Forno->L2) |
|  [ Emitir Desejo Cego de Clima / Pelada (AnonymousAestheticResonanceLease) ] |
+------------------------------------------------------------------------------+
| SANTUÁRIO DA VIA 4 DE RODA ABERTA E EMPRÉSTIMO NO SALÃO (R0_GUEST — Zero ID):|
|  • Token: AnonymousUnmediatedSalonAndInstrumentPassV50                       |
|  [ Emitir Passe Anônimo de Roda Acústica ]  [ Ver Cancioneiro Papel Trapo ]  |
+------------------------------------------------------------------------------+
```

### 3.5 `LENS-LAMBDA-07`: `Jukebox` (*Aplicativo Musical Convivial Pós-Spotify*, Alimentado pelo **`Sarau`** do `Cenário Pi`)
```text
+------------------------------------------------------------------------------+
| [LENS-LAMBDA-07] JUKEBOX — COMUM MUSICAL PÓS-SPOTIFY (Via Pi: SARAU R6)      |
+------------------------------------------------------------------------------+
| TOCANDO AGORA (CACHE LOCAL VLAN 30 < 1 ms | FLAC 24-bit/48kHz 2.304 kbps):   |
|  ♫ "Choro da Serra Atlântica" — Conjunto Mata Atlântica (Salvador <-> Vale)  |
|  • Linhagem   : Comum Sarau R6 | Violão 7 Cordas (Marupá Eta 740 bp)         |
|  • Pistas     : bafybeisarau... (CC-BY-SA-4.0 — Abrir na Lente Sarau!)       |
|  • Privacidade: 0 Grafo na Nuvem | 0 Contadores de Plays | 0 Anúncios | 0 DRM|
+------------------------------------------------------------------------------+
| PLAYLISTS HUMANAS BIORREGIONAIS & RODAS DE ESCUTA (0 Feeds Algorítmicos):    |
|  • "Chuva da Tarde: Violoncelo & Viola Caipira" (Curadoria: Casa de Chá Zeta)|
|  • "Samba & Metais de Mutirão da Colheita"      (Curadoria: Cozinha Gama)    |
|  • "Acervo Arquivístico L7 (Livre de DRM)"      (Origem: L7_EXTERNAL — tag   |
|     D_t; 0 SDKs Spotify/YouTube; 0 paradas ou métricas L7 importadas!)       |
+------------------------------------------------------------------------------+
| [ Fixar no Player Offline R0 ] [ Enviar Clima Cego ao Sarau (k>=5) ] [ Letra]|
+------------------------------------------------------------------------------+
```

---

## 4. Console Offline Cultural, Jukebox & *Folia* (*Revel*) `v3.5` (`/l6/lambda/cultural-hearth-console`)

Construído como console E-Ink/HTML5 calmo e sem feeds algorítmicos para salões acústicos, bancadas de luteria, pavilhões esportivos e ruas de festival, o `/l6/lambda/cultural-hearth-console` exibe o estado físico da trava não-mediada, a lanterna psicoacústica `cB`/`cBC`, o Firewall de 5 Barreiras `Jukebox`/`Sarau` e as travas anti-produtivistas da ***Folia***.

```text
+------------------------------------------------------------------------------+
| /l6/lambda/cultural-hearth-console         [E-INK OFFLINE | SI INTEIRO]      |
+------------------------------------------------------------------------------+
| DOMINIO A: TRAVA NAO-MEDIATA, PERIMETRO SPL & FIREWALL JUKEBOX               |
|  Local ID : lambda-parlor-south-courtyard-052                                |
|  Chave    : interiorAudioVideoBusOpenCircuit = TRUE  [CHAVE DE LATAO ABERTA] |
|  Perimetro: 485 cB / 550 cB dia (8818 bp < 9000 bp -> LANTERNA VERDE)        |
|  Noite/Av.: 340 cB (<= 380 cB OK) | Fauna Baixa Freq: 590 cBC (<= 650 cBC OK)|
|  Estudio  : 36 h / 200 h L7 externo = 1800 bp (<= 2000 bp -> >= 80% LIVRE)   |
|  Jukebox  : 0 bp royalties | 0 perfis de gosto | 0 rankings | 0 DRM L7       |
|  Classe   : UnmediatedAcousticAndJukeboxFirewallLedgerV50                    |
+------------------------------------------------------------------------------+
| DOMINIO B: LUTERIA, GRAMADO CONVIVIAL & COMUM ANTI-PRODUTIVISTA FOLIA        |
|  Madeira  : 740 bp umidade (<= 800 bp OK) | Livre CITES: TRUE | Cd/Pb: 0 mg  |
|  Gramado  : pfasAndCrumbRubberSyntheticTurfMg = 0 mg | Apostas: PROIBIDAS    |
|  TravaJoy : playAsConstitutionalEndInItself = TRUE | Cunhagem Tokens: 0      |
|  Brincar  : adultChildishJoyShamingBanned = TRUE | Mesas RPG: ATIVAS         |
|  Silencio : sensoryQuietCornerMaxCb = 280 cB (<= 300 cB Steady Light OK)     |
|  Classe   : LuthieryConvivialPlayAndRevelLedgerV50                           |
+------------------------------------------------------------------------------+
| [1] Emitir UnmediatedAcousticAndJukeboxAuditIntent  [2] Exportar Prova SPL   |
| [3] Emitir LuthieryTurfAndRevelCommonsAuditIntent   [4] Abrir Folia / Jukebox|
+------------------------------------------------------------------------------+
```

### 4.1 Invariantes Rígidos de Interface
- **Zero Feeds Algorítmicos ou Contadores de Popularidade:** O console nunca exibe contagens de reproduções, seguidores, rankings de aplausos ou listas ordenadas por engajamento (`artistLeaderboardAndStarMetricsBanned == true`).
- **Confiança Física Não-Mediada:** O indicador `interiorAudioVideoBusOpenCircuit` lê diretamente um contato seco auxiliar na chave-faca de latão mecânica, impedindo que software falsifique o estado de microfone desligado.
- **Proteção Zero-Token da *Folia*:** Reservas de festivais, mesas de RPG e brincadeiras de rua/pipas seguras não possuem nenhum campo de `BCC` ou `R_i` no DOM (`domesticCareTokenMinting == 0`).

---

## 5. Console Offline `v3.6` ***Alegria de Criar*** (`/l6/lambda/joy-of-creating`) — *"Cavalete Quieto / Bancada Aberta"*

Pensado para acompanhamento sereno e sem pressa em qualquer ofício—pintura a óleo, entalhe, pão de fermentação natural, costura, cerâmica, cenários de RPG e piano—**`/l6/lambda/joy-of-creating`** (`LENS-LAMBDA-JOY-OF-CREATING`) roda `100%` localmente num nó `Zero`, tablet ou bancada doméstica com zero alcance à nuvem, zero contadores, zero notas e acompanhador `MIDI` local opt-in.

### 5.1 Ergonomia de Acompanhamento e Acompanhador `MIDI` Local Opt-In

* **Controles Mãos-Livres no Seu Ritmo:** Capítulos, repetição de trecho (*"repetir esta pincelada / acorde / ponto"*), ajuste de andamento preservando a afinação (`25%–100%`, ex.: `7.500 bp`), faixa só de áudio e pausa local por pedal ou voz (`Whisper.cpp`).
* **Acompanhador `MIDI` / Hardware Local Opt-In (Divergência Sem Nota):** Conectar um teclado USB-MIDI ou DIN 5 pinos (ou DSP local de microfone) ativa opcionalmente pausa gentil *"aguardar nota"* e traço descritivo em RAM efêmera `R0` (`companionTelemetryUploadBytes == 0`). Se o aprendiz improvisar ou divergir de propósito (*"sétima mais quente"* ou pincelada própria), o console acolhe sem nota percentual, sem buzina de erro e sem quebrar sequência.
* **Criação Sem Pressão e Descarte Sem Culpa:** Nunca pergunta *"Publicar resultado?"*. Oferece consulta anônima à Biblioteca de Ferramentas `0 BCC` do `Alfa`, cartão-postal privado não contabilizado de agradecimento e botão sem rastro *"Pintar por Cima / Compostar Rascunho"* (`privateDraftZeroTraceDeleteEnabled == true`).

### 5.2 Diagrama do Console ***Alegria de Criar***

```text
+------------------------------------------------------------------------------+
|  /l6/lambda/joy-of-creating   [100% LOCAL R0]   [0 CONTADORES · 0 NOTAS]     |
+--------------------------------------+---------------------------------------+
|  1. CAVALETE QUIETO (ACOMPANHAR)     |  2. MIDI / ACOMPANHADOR LOCAL OPT-IN  |
|  Guia       : Nuvens de Fim de Tarde |  Dispositivo: TECLADO USB-MIDI (RAM)  |
|  Meio       : Pintura | Musica | Tudo|  Modo       : AGUARDAR NOTA / LIVRE   |
|  Andamento  : 7.500 bp (75% Calmo)   |  Divergencia: BEM-VINDA (INTENCIONAL) |
|  Trecho Loop: [04:12 <-> 04:28]      |  Nota/Placar: DESATIVADO (0 EMITIDO)  |
|  [PAUSA/PEDAL] [SO AUDIO] [ZINE PDF] |  Envio Rede : 0 B (RAM EFEMERA R0)    |
+--------------------------------------+---------------------------------------+
|  3. PRIVACIDADE R0 SEM PRESSAO       |  4. BANCADA ABERTA (CRIADOR)          |
|  Historico  : 0 B RETIDO             |  Publicar Em: ZERO LAN / BETA DTN     |
|  Streaks    : BANIDO                 |  Views/Likes: BANIDO (INEXISTENTE)    |
|  Ferram.Alfa: CONSULTA ANONIMA 0 BCC |  Reputacao  : 0 R_i / 0 BCC (TRAVADO) |
|  [GUARDAR R0] [COMPOSTAR RASCUNHO]   |  [GRAVAR CAPITULOS] [CARTAO OBRIGADO] |
+--------------------------------------+---------------------------------------+
```

---

## 6. Console Offline `v3.6` ***Têmenos*** (`/l6/lambda/temenos`) — Consciência, Espaço Silencioso Neutro e Corta-Fogos Laicos

Montado na entrada da sala silenciosa neutra, pavilhão de pátio ou agenda do salão comunitário, **`/l6/lambda/temenos`** (`LENS-LAMBDA-TEMENOS`) organiza reservas rotativas e logística prática anônima (faixas alimentares, pratos tardios de jejum, vigílias `Fi`) mantendo visíveis os três corta-fogos laicos com `0 B` de registro de credo.

### 6.1 Ergonomia Neutra e Zero Moralismo

* **Agenda Rotativa Neutra (`<= 2.000 bp`):** Qualquer círculo—oração, silêncio meditativo, leitura humanista secular, diálogo inter-religioso/descrente ou luto—reserva horários com objetos portáteis e teto `<= 20%`, devolvendo a sala limpa e sem símbolos.
* **Registro Zero de Credo e Logística Anônima:** Nunca pergunta nem armazena fé ou descrença (`0 B`). Encaminha pratos de jejum e dietas apenas via `AnonymousAppetiteLeaseV50` no `Gama`.
* **Escudo Visível dos Três Corta-Fogos:** Barra de estado clara confirmando `0 bp` de peso de credo na governança (`Pi`), integridade científica (`Qui`/`Iota`/`Delta`) e zero moralismo ou condicionamento de ajuda mútua (`Psi`/`Omega`).

### 6.2 Diagrama do Console ***Têmenos***

```text
+------------------------------------------------------------------------------+
|  /l6/lambda/temenos    [OFFLINE · 0 B REGISTRO CREDO]   [BASE NEUTRA]        |
+--------------------------------------+---------------------------------------+
|  1. SALA SILENCIOSA NEUTRA (R2)      |  2. TRES CORTA-FOGOS CONSTITUCIONAIS  |
|  Teto Grupo : <= 2.000 bp / grupo OK |  1. Peso Civico L5   : 0 bp (TRAVADO) |
|  Slot Ativo : 1.250 bp (Neutro)   OK |     Verba Clero/Templo: 0 BCC (TRAV.) |
|  Simbolos   : APENAS PORTATEIS    OK |  2. Ciencia / Qui    : EMPIRICA APENAS|
|  Acustica   : 480 cB (<=550 Dia)  OK |     Menores (Delta)  : PROTEGIDOS     |
|  [RESERVAR HORARIO] [REPOR NEUTRO]   |  3. Moralismo/Coercao: BANIDO         |
+--------------------------------------+---------------------------------------+
|  3. LOGISTICA PRATICA ANONIMA        |  4. ESCUDO CONSCIENCIA E APOSTASIA    |
|  Dieta Gama : FAIXAS ANONIMAS     OK |  Crentes e Descrentes: IGUAIS         |
|  Jejum      : PRATO TARDIO (0 ID) OK |  Ajuda Condicionada : BANIDA          |
|  Vigilia Fi : LAREIRA SEM GRAV.   OK |  Pena por Apostasia : 0 (OMEGA/PSI)   |
|  BIOME-12   : AUTONOMIA FPIC OK      |  [TRIAGEM PSI] [RESERVA SAIDA OMEGA]  |
+--------------------------------------+---------------------------------------+
```
