# Módulo 03: UI/UX de Camada 6, Lentes Operacionais Soberanas, Localização SI de Borda e Wireframes ASCII — Cenário Ípsilon (`SCN-UPSILON-SHOCK`)

* **Cenário:** Cenário Ípsilon — Amortecimento de Choques Ecológicos, Microgrids *Black-Start* em `< 16 ms` e Refúgio de Lareira Aberta (`SCN-UPSILON-SHOCK`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/03_ui_ux_and_lenses.md](../../detailed/03_ui_ux_and_lenses.md)

---

## 1. Constelação de 6 Lentes Operacionais Soberanas e Modalidades Sem Tela

| ID da Lente | Nome da Lente Operacional | Domínio de Nó Alvo e Persona | Garantia Constitucional de UI/UX e Atenuação de Variedade |
| :--- | :--- | :--- | :--- |
| **`LENS-UPSILON-01`** | **Console E-Ink Biestável de 1 Bit (`0 mW`) de Sobrevivência *Black-Start*, Corte Elétrico/Hidrológico de Seca em 5 Níveis e Coexistência com a Fauna** | Domínio A (`UpsilonSub16msBlackStartAndWatershedSpongeNode`) — Guardiões de Microgrid, Hidrologia e Fauna | Consome $0\,\mathrm{mW}$ entre atualizações; exibe status de ilhamento `< 16 ms`, autonomia elétrica $\ge 72\text{ h}$ e hídrica contra seca $\ge 180\text{ dias}$ (`subsurfaceCisternAndSoilSpongeAutonomyDays`), PM2.5 `HEPA` interno (`ug/m3`), vazão ecológica Keyline ($\ge 8{,}000\,\mathrm{bp}$) e status dos oásis externos de dessedentação / perímetros não-letais de colmeias (`wildlifeWaterOasisAndCorridorBufferActive == true`, `lethalPoisonAndTrapWildlifeControlBanned == true`). |
| **`LENS-UPSILON-02`** | **Painel de Boas-Vindas do Refúgio de Lareira Aberta e Escala `< 30 min` de Idosos/Bebês** | Domínio B (`UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode`) — Anfitriões de Quadra e Vizinhos da Rua | Lousa E-Ink à prova de chuva + lanterna solar âmbar convidando todos os vizinhos para ar `HEPA` gratuito, sopa quente do `Cenário Gama`, recarga de celular e primeiros socorros do `Cenário Qui` (`Sub16msBlackStartToOpenHearthNeighborRefugeMontageV50`, `openHearthNeighborRefugeFeeUj == 0`). |
| **`LENS-UPSILON-03`** | **Pager de Texto Offline `LoRa Reticulum` com 14 Dias de Bateria** | Domínio A e B — Guardiões de Campo, Socorristas e Equipes de Visita a Idosos | Opera por 14+ dias com uma única célula `LiFePO4` quando todas as torres celulares e fibras caem; coordena visitas presenciais em `< 30 min` aos anciãos (`Cenário Fi`) e bebês (`Cenário Delta`). |
| **`LENS-UPSILON-04`** | **Cronômetro Mecânico de 72 Horas ($259{,}200\,\mathrm{s}$) e Console de Religamento** | Domínio A e B — Guardiões do Painel de Manobra e Câmara dos Comuns | Impõe o pôr-do-sol constitucional de $259{,}200\,\mathrm{s}$ (72 horas) em hardware sobre a postura de emergência (`martialLawCivicSuspensionBanned == true`) e guia o religamento síncrono da rede. |
| **`LENS-UPSILON-05`** | **Observatório de Jubileu dos Comuns Verificado por Choque e Telemetria Keyline** | Domínio A e B — Delegados Biorregionais e Hidrólogos | Combina provas de dano de tempestade/incêndio da Camada 2 com a `ShockVerifiedJubileeRatification` (`WatershedSpongeToShockVerifiedCommonsJubileeMontageV50`, `storageVolumeCm3`, `transportMassMg`), zerando déficits `BCC` no Livro-Contábil de nós irmãos atingidos (`0 uJ`). |
| **`LENS-UPSILON-06`** | **Quiosque Incondicional da Via 4 do Refúgio de Lareira Aberta (`R0_GUEST`)** | Domínio B — Vizinhos e Famílias Desabrigadas | Placa sem login emitindo `AnonymousOpenHearthDisasterRefugePassV50` para abrigo aquecido imediato, sopa quente, água potável e ar limpo com zero documento e taxa de `R$ 0,00` desde o tick zero. |

---

## 2. Funtor de Localização SI de Borda e Leituras Determinísticas

Todos os payloads de fio permanecem estritamente em unidades SI inteiras de 64 bits / pontos-base (`bp`) (`ms`, `s`, `bp`, `uJ`, `ug/m3`, `mg`, `cm3`), enquanto o **Funtor de Localização SI de Borda** renderiza exibições E-Ink calmas e de alto contraste:

* **`islandingBreakerTripMaxMs: 11`, `tier1Tier2AutonomyMinSec: 345600`, `indoorHepaPm25UgPerM3: 8` $\longrightarrow$** `[ILHADO EM BLACK-START EM 11 ms (<= 16 ms IEEE 1547) | Autonomia de Sobrevivência Níveis 1/2: 96,0 Horas (>= 72 h) | Ar HEPA Interno: 8 µg/m³ PM2.5]`
* **`openHearthNeighborRefugeFeeUj: 0`, `elderAndInfantWelfareCheckMaxSec: 1240`, `emergencyDurationMaxSec: 259200` $\longrightarrow$** `"Refúgio de Lareira Aberta: GRATUITO (0 µJ / R$ 0,00, Sem Crachá) | Visitas a Idosos e Bebês: 100% Concluídas em 20 min 40 s (<= 30 min) | Pôr-do-Sol em Hardware: 72h 00m Máx"`
* **`storageVolumeCm3: 245000`, `transportMassMg: 218000000` $\longrightarrow$** `"Módulo de Sopa Quente e Triagem HEPA do Refúgio: 245,0 L (245.000 cm³) | Massa de Transporte: 218,0 kg (218.000.000 mg)"`

---

## 3. Wireframes ASCII para as Principais Lentes Operacionais

### 3.1 `LENS-UPSILON-01`: Console E-Ink Biestável de 1 Bit (`0 mW`), Esponja Contra Secas Plurianuais e Coexistência Mutualista com a Fauna (`Domínio A`)
```text
+------------------------------------------------------------------------------+
| [LENS-UPSILON-01] CONSOLE E-INK BLACK-START, SECA E COEXISTÊNCIA COM A FAUNA |
+------------------------------------------------------------------------------+
| INTERLIGAÇÃO REDE  : [ILHADO EM 11 ms <= 16 ms] | Bateria Nível 1/2: 96,0 h  |
| AUTONOMIA DE SECA  : 210 Dias (Barragem Subterrânea + Cisterna + 8.800bp Cinz|
| ECONOMIA HÍDRICA   : Banheiros Secos 0-Água Cen.Mi + Ollas Barro Cen.Teta:ON |
| VAZÃO KEYLINE RIO  : 8.450 bp (84,50% >= 8.000 bp / 80% Piso Ecológico)      |
| COEXISTÊNCIA MUTUALISTA COM A FAUNA (0 mg Veneno | 0 Armadilhas Letais):     |
|  • Oásis Externos R3 de Água p/ Fauna : CHEIOS (Fauna Bebendo em Segurança)  |
|  • Perímetro Não-Letal Colmeias/Capsaicina : ARMADO | Soro Cen.Qui: 2,8 °C   |
+------------------------------------------------------------------------------+
| CORTE DETERMINÍSTICO ELÉTRICO E HIDROLÓGICO EM CINCO NÍVEIS:                 |
|  [ATIVO] Nível 1: Cadeia Fria/Soro Cen.Qui, Ar HEPA, Água Potável e Oásis R3 |
|  [ATIVO] Nível 2: Caldeirões Sopa Gama, Zonas Térmicas Fi/Delta e Ollas Horto|
|  [CORTE] Níveis 3..5: Indução/Lavagem Teta, CNC Alfa, Clusters Build Zero    |
+------------------------------------------------------------------------------+
```

### 3.2 `LENS-UPSILON-02` e `LENS-UPSILON-06`: Painel de Boas-Vindas do Refúgio de Lareira Aberta e Escala de Ronda (`Domínio B`)
```text
+------------------------------------------------------------------------------+
| [LENS-UPSILON-02/06] PAINEL DO REFÚGIO DE LAREIRA ABERTA (E-INK SOLAR DE RUA)|
+------------------------------------------------------------------------------+
|  *** SALÃO AQUECIDO HEPA, SOPA QUENTE, SOCORRO E RECARGA ABERTOS A TODOS *** |
|  • Custo / Documento: R$ 0,00 / 0 uJ / SEM CRACHÁ (AnonymousRefugePassV50)   |
|  • Privacidade      : Salão Comum R1 Aberto | Quartos R0 Trancados em Paz    |
+------------------------------------------------------------------------------+
| ESCALA AUTOMATIZADA <= 30 MINUTOS DE VISITA A IDOSOS (FI) E BEBÊS (DELTA):   |
|  • Idosos e Bebês da Rua (14/14 Visitados em 1.240 s / 20m 40s <= 1.800s Máx)|
|  • Estoque Socorro: 245.000 cm3 (245 L) | 218.000.000 mg (200L Sopa + Kit)   |
+------------------------------------------------------------------------------+
```

### 3.3 `LENS-UPSILON-03` e `LENS-UPSILON-04`: Pager `LoRa Reticulum` de 14 Dias e Pôr-do-Sol Antiautoritário de 72 Horas em Hardware
```text
+------------------------------------------------------------------------------+
| [LENS-UPSILON-03/04] MALHA LORA RETICULUM E PÔR-DO-SOL DE 72H EM HARDWARE    |
+------------------------------------------------------------------------------+
| LORA RETICULUM 915 MHz : [ONLINE — 14 Dias Autonomia LiFePO4 | 12 Nós Sinc.] |
| CRONÔMETRO MONOTÔNICO  : 51h 18m Restantes (Teto Rígido 259.200 s / 72 Horas)|
| GARANTIA DO PISO CÍVICO: B = 1 (10.000 bp) ATIVO | Estado de Sítio PROIBIDO  |
|   (Em t = 259.200 s, o relógio de hardware reverte às regras de tempo de paz)|
+------------------------------------------------------------------------------+
| [ Ressincronizar e Fechar Interligação IEEE 1547 ]  [ Ver Prova de Sensor L2]|
+------------------------------------------------------------------------------+
```

### 3.4 `LENS-UPSILON-05`: Console de Jubileu dos Comuns Verificado por Choque e Enxame de Reconstrução
```text
+------------------------------------------------------------------------------+
| [LENS-UPSILON-05] JUBILEU DOS COMUNS VERIFICADO POR CHOQUE E RECONSTRUÇÃO    |
+------------------------------------------------------------------------------+
| NÓ IRMÃO ATINGIDO   : did:col:eta:east-ridge-coppice-node-04 (Dano Enchente) |
| PROVA DE CHOQUE L2  : bafybeiupsilonl2atmosphericriverfloodattestation04     |
| DÉFICIT BILATERAL   : Perdoado e Zerado a 0 uJ no Livro-Contábil (BCC == 0)  |
| ENXAME RECONSTRUÇÃO : bafybeipiswarmchartereastridgekigumirebuild04          |
|   • Enxame Efêmero Cenário Pi (autoDissolve: true) + Kigumi Xi + Guindaste   |
|   • Logística: Volume 580.000 cm3 (580 L) | Massa 390.000.000 mg (390 kg)    |
+------------------------------------------------------------------------------+
```

---

## 4. Console Offline `0 mW` Black-Start, Esponja de Seca & *Refúgio* `v3.5` (`/l6/upsilon/refuge-blackstart-console`)

Montado na alcova de manobra da microrrede e espelhado para quadros Wi-Fi `R0_GUEST` voltados à rua durante apagões, o `/l6/upsilon/refuge-blackstart-console` consome `0 mW` entre atualizações e opera integralmente sem torres de celular ou nuvem.

```text
+------------------------------------------------------------------------------+
| /l6/upsilon/refuge-blackstart-console      [E-INK 0 mW | SI INTEIRO]         |
+------------------------------------------------------------------------------+
| DOMINIO A: ILHAMENTO < 16 ms, ESPONJA DE SECA & FAUNA MUTUALISTA             |
|  No ID    : upsilon-microgrid-sponge-031   Disjuntor  : 11 ms (<= 16 ms OK)  |
|  Autonomia: 288000 s / 80 h N1-N2 (>= 259200 s OK | 48000 Wh / 600 W)        |
|  Corte    : N1-N2 ATIVOS (Frio Chi, HEPA, Sopa) | N3-N5 CORTADOS (CNC/Fund.) |
|  Seca     : 195 d Cisterna (>= 180 d OK) | Cinza: 8700 bp | Vazao: 8400 bp   |
|  Fauna    : lethalPoisonAndTrapWildlifeControlBanned = TRUE | Oasis: CHEIO   |
|  Classe   : BlackStartIslandingAndDroughtSpongeLedgerV50                     |
+------------------------------------------------------------------------------+
| DOMINIO B: REFUGIO LAREIRA ABERTA, VARREDURA 30 MIN & POR-DO-SOL 72 H        |
|  Sessao   : upsilon-refuge-ice-storm-094   Taxa Vizinho: 0 uJ (R$ 0 / SEM ID)|
|  Varredura: 1320 s / 22 min (<= 1800 s OK: Phi/Delta/Chi/Wildkin paridade)   |
|  PorDoSol : 259200 s RELOGIO HARDWARE | Suspensao Direitos Civis: PROIBIDA   |
|  Fatos    : antiRumorFieldAttestationRequired = TRUE | Jubileu: PRONTO       |
|  Wildkin  : companionAnimalEvacuationParityGuaranteed = TRUE [CAIXAS OK]     |
|  Classe   : OpenHearthRefugeAnd72hSunsetJubileeLedgerV50                     |
+------------------------------------------------------------------------------+
| [1] Emitir BlackStartDroughtAndWildlifeBufferAuditIntent [2] Pulso LoRa      |
| [3] Emitir OpenHearthRefugeSunsetAndJubileeAuditIntent   [4] Ressincronizar  |
+------------------------------------------------------------------------------+
```

### 4.1 Invariantes Rígidos de Interface
- **Continuidade Zero-Nuvem e Zero-Celular:** Toda telemetria vem diretamente de contatos locais `L2`, sensores PT100/PM2.5/nível fluvial e pacotes `LoRa Reticulum` (`zeroCloudOrCellularDependencyVerified == true`).
- **Contagem Regressiva de 72 h em Hardware:** O relógio lê diretamente o temporizador monotônico do quadro de manobra (`<= 259200 s`); nenhum botão de software estende poderes emergenciais além de 72 h sem nova ratificação da assembleia (`SHK-05`).
- **Boas-Vindas de Rua sem Identificação:** Telas públicas e portais cativos jamais pedem nome, telefone ou pagamento—exibindo apenas salões HEPA, água potável, sopa quente e áreas para animais *Wildkin*.

---

## 5. Lente `v3.6`: ***Linha de Abrigo*** (*Harborline*) — Console Transfronteiriço `R3`–`R6` (`LENS-UPSILON-HARBORLINE`, `/l6/upsilon/harborline`)

Preservando ***Refúgio*** (`/l6/upsilon/refuge`) e ***Luz Serena*** (`/l6/chi/steady-light`) intactos no cuidado local, **`/l6/upsilon/harborline`** opera em E-Ink 0-mW e LoRa/DTN coordenando corredores regionais e internacionais de socorro:

```text
+------------------------------------------------------------------------------+
| [LENS-UPSILON-HARBORLINE] LINHA DE ABRIGO — SOCORRO R3-R6 (/upsilon/harbor)  |
| Modo: ZERO-LLM DETERMINISTICO | Refugio & Luz Serena Preservados INTACTOS    |
+------------------------------------------------------------------------------+
| 1. CORREDOR TRANSFRONTEIRICO & POR-DO-SOL ANTIAUTORITARIO DE 72 h:           |
|  • Temporizador Hardware  : 259.200 s (Max 72 h) | Lei Marcial: VEDADA       |
|  • Taxa Humanitaria       : 0 BCC / R$ 0 | Paridade Animais Wildkin: ATIVA   |
|  • Jubileu de Choque      : ATIVO (Zera Deficits BCC de Nos Atingidos)       |
+------------------------------------------------------------------------------+
| 2. CADEIA FRIA CLINICA & CARAPACA REGULATORIA (Chi + Xenia + Epsilon):       |
|  • Telemetria Cadeia Fria : 275.650 - 276.650 mK (2,5 - 3,5 C) ININTERRUPTA  |
|  • Portao HPLC/GC-MS      : 9.965 bp (>= 9.950 bp) | Lote Quebrado -> Pirol. |
|  • Carapaca L7 Emergencia : ANVISA RDC / Health Canada / FDA / OMS           |
|  • Privacidade Triagem    : 0 B PII R0 LGPD (Drive de Bolso + FHIR Consent.) |
+------------------------------------------------------------------------------+
| [ DESPACHAR COMBOIO BIOME-09 ] [ VERIFICAR CADEIA FRIA ] [ RATIFICAR JUBILEU]|
+------------------------------------------------------------------------------+
```
