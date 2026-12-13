# Módulo 03: Especificações de UI/UX da Camada 6 — *A Oficina (The Workshop Lens)* & Modalidades Sem Tela (`SCN-ALPHA-FAB`)

* **Cenário:** Cenário Alfa — Fabricação Convivial, Plantas Paramétricas, Reparo de Ciclo Completo & A Biblioteca de Ferramentas (`SCN-ALPHA-FAB`)
* **Índice Principal:** [bra/detailed/README.md](./README.md) · [README Principal PT-BR](../README.md) · [English Version](../../detailed/03_ui_ux_and_lenses.md)

---

## 1. Filosofia de Design d'*A Oficina (The Workshop Lens)* (`CCI-1`, `CCI-3`)

Na Constelação de Lentes de Aplicação da Camada 6, ***A Oficina (The Workshop Lens)*** (`alpha_fabrication`) foi desenhada especificamente para o ofício mecânico durável, inspeção CAD/CAM paramétrica, custódia de ferramentas em comodato e diagnóstico Direito-ao-Reparo. Ao contrário d'*A Despensa* (`gamma_kitchen`), que modela o decaimento bioquímico contínuo de Arrhenius ($\mathrm{TTL}(t)$) em lotes perecíveis de alimentos, *A Oficina* apresenta:
* **Desgaste Mecânico Discreto por Ciclo & Horas de Fuso:** Desgaste de aresta de corte de fresas (`um` por metro usinado), segundos acumulados de operação do fuso (`s`) e intervalos de calibração cinemática.
* **Saúde Harmônica Contínua no Estágio III (**Libertação Zero-Stat**):** Leituras FFT em tempo real de acelerômetros MEMS (`ug_rms`) instalados nos mancais abertos para que os guardiões realizem uma troca preventiva calma de rolamento em 5 minutos semanas antes de qualquer travamento.
* **Localização SI na Borda Sem Deriva de Ponto Flutuante:** Um marceneiro ou serralheiro pode digitar `"1-1/2 pol"`, `"38,1 mm"` ou `"caibro 5x6"` na interface local; o Funtor de Localização SI na Borda normaliza instantaneamente a entrada para micrômetros inteiros de 64 bits (`38100 um`) e exibe lado a lado a medida tradicional de bancada e o compromisso inteiro SI exato na Leitura Determinística de Estágio 4.
* **Ergonomia Resistente a Graxa, Serragem e Luvas de Solda:** Placas E-Ink biestáveis de alto contraste nas máquinas, pedais físicos de dupla ação para confirmação, leitores NFC de aproximação no almoxarifado e leitura de voz offline local (`Whisper`/`Piper`) para que o operador jamais precise tocar uma tela de vidro com luvas sujas de óleo ou levantar a máscara de solda no meio de um ponteamento.

---

## 2. Wireframes Textuais de Chão de Oficina

### 2.1 Painel Integrado da Oficina & Biblioteca de Ferramentas (`<alpha-workshop-shell>`)
```text
+----------------------------------------------------------------------------------------------------+
| LENTE A OFICINA v3.3 | Nó: mantiqueira-baia-01 + almox-01 | Aptidão F_alpha: 9.340 bp              |
| Concessão [industrial-bay-04]: 71,2 / 85,0 dBA (7.120 cB) | 3,10 / 4,50 kW | Poeira: 18 ug/m3      |
+-------------------------------------------------+--------------------------------------------------+
| DOMÍNIO A: CÉLULAS DE FABRICAÇÃO & RETROFIT     | DOMÍNIO B: BIBLIOTECA, CAFÉ DE REPARO & fBOM     |
|                                                 |                                                  |
| [1] cell-cnc-gantry-01 (Estágio II LinuxCNC)    | • Acervo Disponível: 248 / 260 Ferramentas (95%) |
|     Status: USINANDO (Encaixe Kigumi Viga #14)  | • Comodatos Ativos: 12 (0 Atrasados)             |
|     Harmônica do Rolamento: 820.000 ug_rms [OK] | • Estoque fBOM Recuperado R0: 840,0 kg (1500 bp) |
|     Próxima Troca Preditiva: ~410 h de fuso     |                                                  |
|                                                 | [SANTUÁRIO DE REPARO EMERGENCIAL VIA 4]          |
| [2] cell-retrofit-bench-01 (Estágio III Aberta) | • Tíquete #99f2a10c (R0_GUEST - Zero ID / 0 BCC) |
|     Status: DUPLA CHAVE APRENDIZ (T1 + T3)      |   Item: Garfo Dianteiro Cadeira de Rodas + 608ZZ |
|     Tarefa: Gravando Kit RISC-V GRBL #019       |   Insumo: Barra 6061-T6 Recup. #042 | ETA: 22 min|
|     Crédito de Integração: +350 bp R_i ao final |   [USINAR GARFO]       [CONCLUIR REPARO]         |
|                                                 |                                                  |
| [3] cell-lathe-02 (Estágio III Nativa Aberta)   | [HORÁRIOS CRIATIVOS PESSOAIS R0 FORA DE PICO]    |
|     Status: SESSÃO PESSOAL R0 (20:00 - 22:00)   | • 20:00-22:00: RESERVADO (BBS+ Nível 2 Anônimo)  |
|     Privacidade: ZERO_ARTIFACT_TELEMETRY_R0 [OK]|   Câmeras/Mics: CIRCUITO ABERTO | Wipe RAM G-Code|
+-------------------------------------------------+--------------------------------------------------+
| LOCALIZADOR SI DE BORDA: Entrada [ 1,5 pol ] ===> SI Canônico: [ 38.100 um ] | Ajuste: [ -15 um ]  |
+----------------------------------------------------------------------------------------------------+
```

### 2.2 Inspetor de Diff Semântico por Deriva de Substrato no Estágio 5 (`<alpha-substrate-drift-modal>`)
```text
+----------------------------------------------------------------------------------------------------+
| [!] PARADA DURA DE RESTRIÇÃO FÍSICA NÍVEL 3 DESCOMPILADA -> DIFF SEMÂNTICO NA CAMADA 6             |
| Célula: cell-cnc-gantry-01 | Planta: urn:cid:bafkreikigumibeamjointv50                             |
+----------------------------------------------------------------------------------------------------+
| CAUSA FÍSICA DETECTADA PELA CAMADA 2 (Fuso freado com segurança em 3,2 ms):                        |
| O lote local de madeira `SALVAGED_EUCALYPTUS_CITRIODORA` (980 kg/m^3) induziu vibração harmônica   |
| de 2.650.000 ug_rms (teto: 1.800.000 ug_rms) na profundidade padrão de passe de 6.000 um.          |
|                                                                                                    |
| DIFF PARAMÉTRICO PROPOSTO (Validado em 10.000 Ticks do Canário Oásis Camada 1b):                   |
|   - alpha:roughingPassDepthUm : 6.000 um (6,0 mm)  ===>  3.500 um (3,5 mm)                         |
|   - alpha:spindleFeedRateUmS  : 45.000 um/s        ===>  28.000 um/s                               |
|   - Harmônica Prevista no Rolamento: 1.120.000 ug_rms [SEGURO] | Tempo Extra: +185 s               |
|                                                                                                    |
| [RATIFICAR VARIANTE BIORREGIONAL LOCAL (V_i = 1 + R_i)]   [ABORTAR & TROCAR LOTE DE MADEIRA]       |
+----------------------------------------------------------------------------------------------------+
```

### 2.3 Compositor BPMN de Planta Recursiva Multimodal & Inspetor de Material Consumido / Armazenamento / Transporte (`<alpha-recursive-composite-composer>`)
```text
+----------------------------------------------------------------------------------------------------+
| COMPOSITOR PLANTA-COMO-FLUXO | Artefato: Travessa de Pórtico Triciclo (bafkreicargotrikegantry)    |
| Artefatos Visuais: [Vista 3D Explodida glTF] [CAD STEP B-Rep] [Plano de Corte 2D SVG] [Card E-Ink] |
+----------------------------------------------------------------------------------------------------+
| DAG BPMN MULTIMODAL RECURSIVO (3 Ramos Paralelos -> Portão de Montagem Composta):                  |
|                                                                                                    |
|  +--[Ramo 1: ADDITIVE_3D_POLYMER] (cell-3dprint-voron-01)                                          |
|  |   • Insumo Consumido: Carretel `drybox-09` (1,75mm PETG-CF) | Estado: RAW_FEEDSTOCK             |
|  |   • Consumido: 340,0 g (112,50 m) | Restante no Carretel: 660,0 g | Slot Seco: 2.400 cm^3 (15%) |
|  |   • Peça Intermediária: `developed-petgcf-pivot-housing-01` (Vol: 720 cm^3 | Peso: 340,0 g)     |
|  |                                                                                                 |
|  +--[Ramo 2: TIMBER_JOINERY_WOOD] (cell-cnc-gantry-01)                                             |
|  |   • Insumo Consumido: `precut-eucalyptus-blank-40x60x850-014` | Estado: DEVELOPED_INTERMEDIATE  |
|  |   • [ATALHO BPMN]: Madeira já pré-cortada na Estante Cantilever! Pulando Serra Bruta & Plaina.  |
|  |   • Consumido: 1.680,0 g (2.040 cm^3) | Sobra Recatalogada (140mm): 280,0 g (336 cm^3)          |
|  |                                                                                                 |
|  +--[Ramo 3: CNC_METALWORKING] (cell-lathe-mill-02)                                                |
|      • Insumo Consumido: `6061-t6-round-bar-38100um-042` + 4x Parafusos M8 | Estado: RAW_FEEDSTOCK |
|      • Consumido: 520,0 g (450 cm^3 em Euro-Tote) | Bucha Torneada + Cantoneira de Aço             |
|                                                                                                    |
|  ===> [CONVERGÊNCIA: MULTI_MATERIAL_COMPOSITE_ASSEMBLY & PORTÃO DE METROLOGIA]                     |
|       • Artefato Composto Finalizado: 750 x 120 x 40 mm | Armazenamento Exigido: 3.600 cm^3        |
|       • Verificação de Estante: 4.890 cm^3 separados / 142.000 cm^3 livres [APROVADO]              |
|       • Peso Bruto de Transporte: 2,150 kg (2.150.000 mg) -> Cenário Beta: CARGO_BIKE_EURO_TOTE_45KG|
+----------------------------------------------------------------------------------------------------+
```

---

## 3. Catálogo de WebComponents Customizados (*Lente A Oficina*)

| Tag WebComponent | Intenção / Fluxo Vinculado | Propriedades-Chave & Invariantes de Acessibilidade / Privacidade |
| :--- | :--- | :--- |
| **`<alpha-workshop-genesis-wizard>`** | `NodeGenesisIntent` | Guia os fundadores pela Via A (seleção de Pacote de Franquia `LOCAL_MESH_SEED`) ou Via B (`LEGACY_BEACON_BOOTSTRAP`), vinculando a concessão `EnvelopingBoundaryLeaseV50` (`cB`, `mW`, `ng/m^3`), imprimindo etiquetas NFC/QR de ferramentas e reservando o piso de `1.500 bp` de Estoque Material $R_0$ da Via 4. |
| **`<alpha-edge-si-localizer>`** | Funtor de Localização SI na Borda | Aceita polegadas fracionárias (`"3/4 pol"`, `"1/16 pol"`), milímetros (`"19,05 mm"`), bitolas AWG ou medidas brasileiras de serraria/serralheria (`"chapa #16"`, `"caibro 5x6"`), convertendo instantaneamente para micrômetros inteiros de 64 bits (`um`) com zero floats IEEE-754. |
| **`<alpha-parametric-bom-inspector>`** | `ArtifactFabricationIntent` | Visualiza a árvore `DAG BOM` recursiva, indicando quais peças são usinadas localmente a partir de estoque `fBOM` recuperado, quais são roteadas para oficinas de vilas-irmãs (`Cenário Eta`) e quais exigem importação-folha residual na Camada 7 (`ProcurementIntent` registrado em $D_t$). |
| **`<alpha-recursive-composite-composer>`** | `ArtifactFabricationIntent` & `MaterialStockLotV50` | Renderiza a planta como um fluxo de trabalho BPMN 2.0 executável na Camada 4 acompanhado de vistas 3D explodidas interativas (`glTF`) e planos de corte 2D (`SVG`); rastreia carretéis de filamento consumidos (`RAW_FEEDSTOCK`) vs. blocos de madeira já pré-cortados (`DEVELOPED_INTERMEDIATE`, com atalho automático de serra bruta e recatalogação de sobras), verifica o volume de armazenamento nas estantes (`storageVolumeCm3`, `cm^3`) e calcula o peso bruto de transporte (`transportMassMg`, `mg`) para despacho no `Cenário Beta`. |
| **`<alpha-retrofit-harmonic-monitor>`** | `NodeEvolutionIntent` & Telemetria Estágio III | Exibe espectros FFT em tempo real de acelerômetros MEMS triaxiais (`ug_rms`) e ondulação de corrente de fase para máquinas Estágio II/III, alertando os guardiões quando um rolamento cruza `1.500.000 ug_rms` para agendar uma troca preventiva de 5 minutos antes de falha. |
| **`<alpha-tool-custody-crib>`** | `ToolCustodyLeaseIntent` & `LifecycleRepairIntent` | Totem de empréstimo/devolução em um toque via NFC/QR para ferramentas portáteis do Domínio B (`ToolCustodyLeaseV50`), além de um botão único **"Reparo Emergencial de Passagem (`R0_GUEST`)"** que imprime um `AnonymousRepairSanctuaryTicketV50` sem exigir documento ou saldo. |
| **`<alpha-r0-privacy-shutter>`** | `PersonalSlotIntent` | Exibe comprovação em hardware de que câmeras e microfones do galpão estão em circuito fisicamente aberto e que os buffers RAM de G-code/CAD estão configurados para limpeza criptográfica ao fim da sessão (`ZERO_ARTIFACT_TELEMETRY_R0`). |

---

## 4. Modalidades Sem Tela & Mãos-Ocupadas no Chão de Oficina

Como as mãos em uma oficina estão segurando madeira, tochas de solda, paquímetros ou chassis de cadeiras de rodas, *A Oficina* expõe quatro superfícies físicas sem tela na `VLAN 20` local (`col-gatewayd`):

1. **Placas E-Ink Biestáveis de 4,2 Polegadas nas Células de Trabalho:**
   * Fixadas em cada CNC, torno, máquina de solda e bancada do Café de Reparo. Mantêm a imagem com `0 mW` em espera, exibindo:
     * Nível de credencial exigido do `Cenário Capa` (`T0`, `T1 Dupla Chave`, `T2 Solo`, `T3 Mestre`),
     * Data da última calibração metrológica e saúde harmônica dos rolamentos (`SAUDÁVEL 820 mg_rms`),
     * Modo atual (`PRODUÇÃO_DO_COMUM`, `REPARO_SANTUÁRIO_VIA_4` ou `SESSÃO_PESSOAL_R0_ZERO_TELEMETRIA`),
     * Alvo QR/NFC dinâmico para desbloqueio por aproximação.
2. **Caixa de Intertravamento NFC / Contator Físico de Dupla Chave (Conformidade `NR-12`):**
   * Para sessões `TIER_1_APPRENTICE_TETHER`, o contator da máquina exige fisicamente dois cartões aproximados em até `3.000 ms` (a credencial `BBS+` do aprendiz + o cartão do mentor `TIER_2+`) antes de fechar o relé de estado sólido 220V/380V.
3. **Pedal Industrial de Duplo Estágio & Botão Cogumelo de Parada de Emergência (`< 5 ms`):**
   * Um pedal blindado de duplo estágio permite que o torneiro ou soldador acione a confirmação por áudio da Leitura Determinística de Estágio 4 (`Estágio 1 do Pedal: Ouvir Leitura` $\to$ `Estágio 2 do Pedal: Confirmar Intenção`) sem tirar as luvas de proteção. O botão cogumelo vermelho de emergência é ligado diretamente em série com o contator de segurança da Camada 2 (corte físico em `< 5 ms`, independente da CPU).
4. **Assistente de Voz Local Offline (`Whisper.cpp` + `Piper TTS` no Servidor da Oficina):**
   * Opera estritamente offline dentro da `VLAN 20/30` (fisicamente desligado durante sessões pessoais $R_0$ `PersonalSlotIntent`). Um voluntário do Café de Reparo pode perguntar: *"Oficina, converter parafuso de 5/16 polegada para SI métrico e checar estoque recuperado,"* e ouvir: *"Cinco dezesseis avos de polegada equivalem a 7.938 micrômetros; o padrão métrico modular mais próximo é M8 (8.000 micrômetros). A gaveta C-14 possui 42 parafusos sextavados M8x30 em inox recuperados."*

---

## 5. Companheiro Offline de Autoria & Inspeção 3D: *Collective Alpha Studio* (Extensão Blender 4.2+)

Para reduzir a barreira de projeto, inspeção e *fork* biorregional de plantas prontas para a Pilha Soberana sem pagar aluguel de CAD proprietário, o Cenário Alfa especifica uma Extensão GPLv3 offline oficial para Blender 4.2+ em [**`tools/blender_alpha_studio/`**](../../../../../tools/blender_alpha_studio/README.md) (instruções detalhadas de engenharia em [`BUILD_INSTRUCTIONS.md`](../../../../../tools/blender_alpha_studio/BUILD_INSTRUCTIONS.md)):

* **Outliner $\leftrightarrow$ `RecursiveCompositeNodeV50` & Envelopes de Transporte do `Cenário Beta`:** Mapeia Coleções do Blender para ramos multimodais de fabricação (`TIMBER_JOINERY_WOOD`, `CNC_METALWORKING`, `ADDITIVE_3D_POLYMER`, `TEXTILE_AND_BIOCOMPOSITE_ASSEMBLY`, `ELECTRONICS_MECHATRONICS`), mede poses de 3 estados (`Quadro 0: Montado`, `Quadro 10: Vista Explodida`, `Quadro 20: Desmontado Flat-Pack`) em inteiros exatos `um`/`cm^3`/`mg` e desenha sobreposições translúcidas em aramado das caixas do `Cenário Beta` (`CARGO_BIKE_EURO_TOTE_45KG`, `CARGO_BIKE_LONG_FLATPACK_60KG`, `ARTICULATED_TRIKE_TRAILER_180KG`).
* **Editor Visual de Nós BPMN 2.0 (`AlphaWorkflowNodeTree`):** Compila grafos visuais diretamente em XML BPMN 2.0 executável na Camada 4 (`col:zeroFloatVerified="true"`, `col:daemon="col-execd"`, `col:daemon="col-telemetryd"`, portões de atalho `DEVELOPED_INTERMEDIATE` e substituições de macro Nível 2) com destaque bidirecional das peças 3D.
* **Validação `SHACL` Zero-Float & Exportação `VisualArtifactBundleV50`:** Quantiza medidas vernaculares pelo Localizador SI de Borda, impõe `"stepAssetHostCamOnly": true` (`0 STEP` na WASM de `L1b`, com ponte opcional `build123d`/`FreeCAD` para CAM de bancada), renderiza cartões E-Ink de 1 bit (`400×300`) via Line Art / Freestyle, projeta planos de corte 2D `SVG` com retalhos `reCatalogedRemnantLotId` e oferece importação ida-e-volta com *fork* biorregional e visualização em destaque vermelho de **Diffs Semânticos por Deriva de Substrato (Estágio 5)** registrados no Livro-Contábil.


---

## 6. Console Offline de Oficina e Biblioteca de Ferramentas `v3.5` (`/l6/alpha/workshop-crib-console`)

Montado ao lado da estante de retalhos e da bancada da biblioteca de ferramentas, `/l6/alpha/workshop-crib-console` opera como **terminal mural E-Ink / HTML5 estático vedado contra poeira** via LAN local, integrando listas paramétricas do *Collective Alpha Studio*, saúde preditiva de rolamentos, segurança HEPA e empréstimo de ferramentas a `0 BCC` sem nuvem.

### 6.1 Controles de Chão de Oficina e Ergonomia Anti-Desperdício

* **Leitor Prioridade Retalhos:** Antes de liberar chapas ou barras virgens, o console verifica a lista de cortes e destaca sobras compatíveis já catalogadas no berço de retalhos (`offcutSalvagePriorityEnabled == true`).
* **Retirada NFC da Biblioteca (`0 BCC`):** Vizinhos encostam o crachá NFC para emprestar furadeiras, torquímetros ou multímetros sem aluguel nem multa por atraso (`toolLibraryRentalFeeBcc == 0`).
* **Barra de Segurança e Envelope Acústico:** Exibe PM2.5 (`<= 50 ug/m^3`), RMS de rolamento (`<= 1.800.000 ug_rms`), potência da baia (`<= 4.500.000 mW`), teto acústico (`<= 850 cB` dia / `<= 380 cB` noite) e eventual pausa de soneca Prioridade `950` do `Delta`.

### 6.2 Esboço do Console de Oficina e Biblioteca

```text
+------------------------------------------------------------------------------+
|  /l6/alpha/workshop-crib-console   [LAN OFFLINE]   [AR HEPA: 28 ug/m^3 OK]   |
+--------------------------------------+---------------------------------------+
|  1. SEGURANCA E WATCH PREDITIVO      |  2. BERCO DE RETALHOS E MODALIDADE 6  |
|  RMS Eixo    : 1.150.000 ug_rms OK   |  Rendimento  : 9.000 bp (>=8500) OK   |
|  Potencia    : 3.200.000 mW     OK   |  Retalho 1o  : ATIVADO                |
|  Acustica    : 780 cB (Dia<=850)OK   |  Fila Kintsugi: 4 Ativos (0 BCC)      |
|  Soneca Delta: LIVRE                 |  Forno / Biofibra: ATIVO              |
|  [CHECAR RETALHOS]   [PARADA E-STOP] |  [Catalogar Sobra] [Reparo R0_GUEST]  |
+--------------------------------------+---------------------------------------+
|  3. BIBLIOTECA E COTA PESSOAL R0     |  4. FILA DE VETO ETICO 72 HORAS       |
|  Aluguel / Multa  : 0 BCC (TRAVADO)  |  Janela Veto : >= 259.200 s (72 h)    |
|  Reserva R0       : 1.875 bp    OK   |  Armas / Obsolescencia : BANIDAS      |
|  Aptidao do No    : 8.650 bp    OK   |  Esquemas Abertos (L29): OBRIGATORIO  |
|  [NFC EMPRESTIMO] [RESERVAR R0]      |  [Inspecionar BOM] [Acionar Veto]     |
+--------------------------------------+---------------------------------------+
```

---

## 7. Console Offline `v3.6` da ***Bancada de Circuitos*** (`/l6/alpha/circuitbench`)

Montado sobre uma bancada aterrada antiestática (ESD) ao lado da fresadora CNC de isolamento a seco, chapa quente de dessoldagem do `Mu`, gabarito LCR/curvas do `Iota` e capela HEPA/carvão, **`/l6/alpha/circuitbench`** (`LENS-ALPHA-CIRCUITBENCH`) conduz guardiões e aprendizes na conferência de regras KiCad/Gerber (`>= 200 um`), triagem de peças resgatadas, controle de solda sem chumbo `Teta`, verniz conformal `IP65` e inspeção `Rô` totalmente offline.

### 7.1 Controles de Bancada e Ergonomia Antifragilidade

* **Verificador KiCad/Gerber de Reparabilidade (`>= 200 um`):** Rejeita automaticamente qualquer placa com trilhas abaixo de `200 um`, trilhas resinadas ou chips de controle não soquetados antes de liberar o G-code à fresadora.
* **Intertravamento de Fumos HEPA/Carvão e Efluente Zero:** Exibe o `PM2.5` inteiro da bancada (`<= 15 ug/m^3`), trava `heavyMetalEffluentUg == 0` e separa bandejas de dessoldagem pré-RoHS (com chumbo) dos lotes `Teta` `SAC305`/`SnCu` (`<= 1.000 ppm` Pb).
* **Catálogo de Placas da Pilha e Fronteira Honesta de Silício:** Esquemas abertos verificados para `Zero` (portadoras `<= 12 W`, pen drives RFID de visita do `Zeta v3.6`), `Beta` (MPPT/BMS/motores), `Zeta v3.6` (controladores de trava Camada 2), `Rô` (diodos ópticos `VLAN 40`) e sensores `Qui`/`Iota`—sinalizando explicitamente o silício sub-`28 nm` como Comum Planetário Camada 2 (`RT-ECON-04`) com soquetes de reposição para `>= 20` anos.

### 7.2 Diagrama do Console ***Bancada de Circuitos***

```text
+------------------------------------------------------------------------------+
|  /l6/alpha/circuitbench     [ESD SEGURO · OFFLINE]  [FUMO PM2.5: 12 ug/m^3]  |
+--------------------------------------+---------------------------------------+
|  1. FRESA CNC SECA & REPARABILIDADE  |  2. RESGATE MU & VERIFICACAO IOTA     |
|  Modo        : FRESA CNC ISOLAMENTO  |  Lote Testado: 40 pecas -> 32 OK      |
|  Efluente    : 0 ug (TRAVADO)        |  Rendimento  : 8.000 bp (>=7000) OK   |
|  Trilha Min  : 250 um (>=200 um) OK  |  Solda Teta  : SAC305 (500 ppm Pb) OK |
|  Resina/DRM  : BANIDO (Loi 29)   OK  |  Pre-RoHS    : CAPELA ISOLADA APENAS  |
|  [VALIDAR GERBER] [FRESAR PCB SECA]  |  [TESTE LCR/CURVA] [GUARDAR PECA OK]  |
+--------------------------------------+---------------------------------------+
|  3. PORTADORAS SOQUETE & CLIMA IP65  |  4. TRIAGEM RO & FRONTEIRA SILICIO    |
|  Vida Util   : >= 25 anos (>=20) OK  |  Auditoria RF/Potencia/Optica : OK    |
|  MCU Soquete : OBRIGATORIO       OK  |  Implante Clandestino         : 0     |
|  Verniz IP65 : BIOME-07/08/12 PRONTO |  Open-PDK (>=130nm): POLO R5 BIOME-04 |
|  Alvos: Zero | Beta | Zeta | Ro      |  Sub-28nm EUV: COMUM PLANETARIO C2    |
|  [APLICAR IP65] [GRAVAR BOOT ABERTO] |  [CAMARA RF RO] [ASSINAR LIVRO-CONT.] |
+--------------------------------------+---------------------------------------+
```

---

## 8. Console Offline `v3.6` ***Powerbench*** (`/l6/alpha/powerbench`) — Rebobinagem, Transformadores Secos e Manobra

Montado sobre uma baia isolada com tapete dielétrico ao lado do torno bobinador, estufa de verniz de baixo VOC, dobradeira de barramentos `Teta`, prateleira de isoladores de porcelana da Modalidade 6 e gaiola de ensaio `Iota` (megôhmetro/hi-pot), **`/l6/alpha/powerbench`** (`LENS-ALPHA-POWERBENCH`) conduz a elétrica pesada não eletrônica e a rebobinagem da frota EV do `Cenário Beta` totalmente offline com bloqueio físico em dupla.

### 8.1 Controles da Baia de Potência e Ergonomia Choque-Zero

* **Bloqueio NFC em Dupla para Alta Tensão (`> 48 V DC` / `> 30 V AC`):** Trava fisicamente o transformador de ensaio (`<= 4.500.000 mW`) e a gaiola hi-pot até que `>= 2` guardiões habilitados batam os cartões e instalem cadeados físicos.
* **Contador de Espiras e Transformador a Seco:** Registra a proporção de cobre reciclado `Mu`/`Teta` (`>= 7.000 bp`), impõe regras de transformador a seco sem óleo e bobinas não resinadas, e monitora o `PM2.5/VOC` da estufa (`<= 15 ug/m^3`).
* **Megôhmetro `Iota`, Cronômetro Alavanca-Vermelha e Dinamômetro EV `Beta`:** Mede resistência de isolamento (`>= 100 MOhm`), continuidade, abertura mecânica Alavanca-Vermelha (`<= 4 ms`, zero software) e equilíbrio de fases do motor de tração do `Beta` antes da liberação.

### 8.2 Diagrama do Console ***Powerbench***

```text
+------------------------------------------------------------------------------+
|  /l6/alpha/powerbench  [BLOQUEIO AT: 2 GUARDIOES OK] [ESTUFA: 12 ug/m^3]     |
+--------------------------------------+---------------------------------------+
|  1. BOBINADOR & MOTORES EV BETA      |  2. TRAFOS SECOS & CERAMICA MOD-6     |
|  Alvo       : MOTOR TRACAO EV BETA   |  Oleo Dieletrico: BANIDO (SO SECO)    |
|  Cobre Rec. : 8.400 bp (>=7000)  OK  |  Bobina Resinada: BANIDA (DESMONTAVEL)|
|  Verniz     : BAIXO-VOC CLASSE-F/H   |  Isoladores     : PORCELANA MOD-6 OK  |
|  Potencia   : 3.100.000 mW (<=4.5)OK |  Chicotes Xi/Zt : ELETRODUTO CRIMPADO |
|  [CONTAR ESPIRAS] [CURAR VERNIZ]     |  [PUXAR PORCELANA] [CHECAR ETIQUETAS] |
+--------------------------------------+---------------------------------------+
|  3. BARRAMENTOS & ALAVANCA VERMELHA  |  4. MEGOMETRO IOTA & FRONTEIRA N2     |
|  Barramento : Cu TETA + C65500       |  Megometro IR: 250 MOhm (>=100)   OK  |
|  Alav. Verm.: 4 ms (<5 ms)       OK  |  Hi-Pot/Terra: APROVADO (0 FUGA)  OK  |
|  Disparo    : 100% MECANICO      OK  |  Bloqueio AT : k=2 CADEADOS OK        |
|  Alvos: Beta EV | Ipsilon | Xi       |  >1kV / NdFeB: DOMINIO REGIONAL N2    |
|  [TESTAR <5ms] [TORQUEAR BARRAS]     |  [RODAR MEGOMETRO] [ASSINAR LIVRO]    |
+--------------------------------------+---------------------------------------+
```

---

## 9. Console Offline `v3.6` ***Cellbench*** (`/l6/alpha/cellbench`) — Classificação de Células, Packs Aparafusados e Contenção Térmica

Montado ao lado da bancada antichamas de desmontagem com areia/cerâmica, racks cicladores 4-fios `Iota`, capela HEPA/carvão de vapores de eletrólito e gabarito de barramentos aparafusados `Teta`, **`/l6/alpha/cellbench`** (`LENS-ALPHA-CELLBENCH`) completa a tríade elétrica (`Bancada de Circuitos` + `Powerbench` + `Cellbench`) 100 % offline.

### 9.1 Controles da Baia de Células e Ergonomia Antichamas

* **Classificador e Casador de Séries `Iota`:** Calcula o SoH inteiro (`bp`) e a dispersão de resistência interna em série (`<= 500 bp`), separando automaticamente células `>= 8.000 bp` para tração EV `Beta`, `6.500–7.999 bp` para bancos estacionários `Ípsilon` e `< 6.500 bp` para recuperação de massa negra `Mu`.
* **Portão de Química e Contenção Residencial:** Trava `LiFePO4` / `Na-ion` por padrão (`BIOME-10`/`11` prontos para frio intenso) e bloqueia qualquer módulo NMC/NCA resgatado de receber etiqueta residencial `R0`/`R1` (`nmcInsideResidentialR0R1Banned == true`).
* **Verificação de Acoplamento da Tríade:** Confirma barreiras cerâmicas Modalidade 6, barramentos aparafusados `Teta` (zero cola/resina), BMS aberto da ***Bancada de Circuitos*** (`<= 328.150 mK`) e contator mecânico `< 5 ms` da ***Powerbench***.

### 9.2 Diagrama do Console ***Cellbench***

```text
+------------------------------------------------------------------------------+
|  /l6/alpha/cellbench   [COFRE ANTICHAMA · OFFLINE]  [EXAUSTAO: 12 ug/m^3]    |
+--------------------------------------+---------------------------------------+
|  1. CLASSIFICACAO IOTA 4-FIOS & SOH  |  2. PACK APARAFUSADO & CERAMICA MOD-6 |
|  Quimica    : LiFePO4 / Na-ion   OK  |  Cola/Resina : BANIDA (SO PARAFUSO)   |
|  SoH Lote   : 7.600 bp (IPSILON) OK  |  Barramentos : COMPRESSAO Cu TETA     |
|  Dispersao  : 350 bp (<=500 bp)  OK  |  Barreira    : CERAMICA/MICA MOD-6 OK |
|  NMC R0/R1  : BANIDO (SO COFRE)  OK  |  Corte Term. : 328.150 mK (55,0C) OK  |
|  [DESCARGA SEGURA] [CASAR SERIE]     |  [TORQUEAR BARRA] [VINCULAR BMS]      |
+--------------------------------------+---------------------------------------+
|  3. ELO TRIADE & ARMAZEN. NAO-QUIM.  |  4. ATERRO ZERO MU & FRONTEIRA N2     |
|  BMS Aberto : BANC. CIRCUITOS    OK  |  Aterro Massa: 0 ug (TRAVADO)     OK  |
|  Contator   : POWERBENCH <5ms    OK  |  Rota <6500bp: MASSA NEGRA MU         |
|  Nao-Quim.  : GRAVIDADE + TERM.  OK  |  Cel. Virgens: DOMINIO REGIONAL N2    |
|  Alvos: Beta EV | Ipsilon | B10/11   |  Na-ion Frio : -25C BIOME-10/11 OK    |
|  [TESTAR <5ms] [COMISSIONAR PACK]    |  [REGISTRAR MU] [ASSINAR LIVRO-CONT.] |
+--------------------------------------+---------------------------------------+
```
