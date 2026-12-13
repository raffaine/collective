# Módulo 01: Identidades Semânticas, Credenciais & O Ciclo Ontológico de 6 Estágios (`SCN-ALPHA-FAB`)

* **Cenário:** Cenário Alfa — Fabricação Convivial, Plantas Paramétricas, Reparo de Ciclo Completo & A Biblioteca de Ferramentas (`SCN-ALPHA-FAB`)
* **Índice Principal:** [bra/detailed/README.md](./README.md) · [README Principal PT-BR](../README.md) · [English Version](../../detailed/01_identities_and_ontologies.md)

---

## 1. Identidades Criptográficas & Âncoras de Confiança nos Dois Domínios Acoplados

O Cenário Alfa separa as identidades de hardware e instalações das credenciais humanas de ofício e dos tíquetes de conhecimento-zero para visitantes, garantindo que os intertravamentos de segurança `NR-12` sejam criptograficamente infalsificáveis enquanto a criatividade pessoal ($R_0$) e o acolhimento no santuário de reparo emergencial (`R0_GUEST`) permanecem totalmente livres de vigilância.

| Classe de Identidade | Identificador / Formato | Domínio Vinculado & Propósito Criptográfico |
| :--- | :--- | :--- |
| **1. Identidade do Nó Domínio A (`AlphaFabShopNode`)** | `did:collective:node:alpha-fab-shop:<bacia>-<baia-id>` (enclave de hardware `Ed25519` + `X25519` no `col-kmsd`) | Assina anúncios de capacidade de células de trabalho, tratados recursivos de submontagem `DAG BOM` (`Cenário Eta`), provas de conformidade do Portão de Metrologia e **Certificados de Retrofit Direito-ao-Reparo de Estágio II** (`ProofOfStewardshipRetrofitRecordV50`). |
| **2. Identidade do Nó Domínio B (`AlphaToolLibraryNode`)** | `did:collective:node:alpha-tool-lib:<bacia>-<almox-id>` (`Ed25519` + par de chaves do leitor local NFC/UHF-RFID) | Assina termos de custódia em comodato de ferramentas portáteis (`ToolCustodyLeaseV50`), registros diagnósticos do Café de Reparo, recibos de estoque de desmonte circular (`fBOM`) e tokens de abertura para horários criativos $R_0$ (`PersonalSlotIntent`). |
| **3. Identidade da Célula de Trabalho & Controladora de Máquina** | `did:collective:hw:alpha-cell:<classe-maquina>-<serial-cid>` (vinculado à MCU aberta RISC-V `GRBL`/`LinuxCNC` ou CLP em trilho DIN na `VLAN 20`) | Autentica telemetria em tempo real de fuso/solda na Camada 2, status de parada de emergência `< 5 ms`, acionamento de relés de trava e fluxos contínuos de desgaste harmônico de rolamentos no Estágio III (`BearingHarmonicTelemetryV50`). |
| **4. Identidade de Ofício de Guardião & Aprendiz (`N_s`)** | `did:peer:4z...` (DID pseudônimo par-a-par) + credenciais `BBS+` de divulgação seletiva do **Pilar II (`collective:WorkCapabilityMatrix`, `Cenário Capa`)** | Comprova competência de segurança por classe de máquina (`TIER_1_APPRENTICE_TETHER`, `TIER_2_SOLO_OPERATOR`, `TIER_3_MASTER_RETROFIT_STEWARD`) ao intertravamento da bancada sem revelar a identidade global do operador nos logs públicos; ancora o peso de voto $V_i(t) = 1 + R_i(t)$ no Livro-Contábil. |
| **5. Tomador de Ferramentas da Comunidade (`N_p`)** | Apresentação `BBS+` não-vinculável de `ToolLibraryMemberCredentialV50` | Desbloqueia ferramentas portáteis de Nível 1/Nível 2 no Almoxarifado da Biblioteca de Ferramentas (Domínio B) sob compromisso criptográfico de custódia em comodato (`ToolCustodyLeaseV50`) sem criar um dossiê central de vigilância sobre reformas domésticas. |
| **6. Tíquete Via 4 de Santuário de Reparo Emergencial & Fabricação Assistiva (`R0_GUEST`)** | `urn:collective:ephemeral:alpha-repair-sanctuary:<nonce-cego-24h>` (`AnonymousRepairSanctuaryTicketV50`) | Emitido com **zero documento, zero reputação ($R_i = 0$) e zero cobrança** a qualquer não-membro, vizinho desabrigado ou refugiado climático que precise de conserto urgente de equipamentos de mobilidade (cadeiras de rodas, muletas, próteses), carrinhos de bebê, óculos, fogareiros ou ferragens de abrigo. |

---

## 2. Credenciais de Capacidade do Pilar II & Integração via Retrofits Estágio II (`Cenário Capa`)

Para evitar que o guardião principal da oficina vire um fiscal sobrecarregado (`Cenário Sigma`) e, ao mesmo tempo, garantir que ninguém opere um fuso CNC de alta rotação, serra circular de bancada ou solda TIG sem habilitação verificada (`NR-12`), o Cenário Alfa vincula a energização das máquinas diretamente ao **Pilar II (`collective:WorkCapabilityMatrix`)** da Camada 5:

1. **Nível 0 — Ferramentas Manuais Seguras & Bancada Diagnóstica do Café de Reparo (`TIER_0_OPEN_BENCH`):**
   * *Ferramentas:* Chaves de fenda, chaves combinadas, multímetros, fontes de bancada 5V/12V, lupas ópticas, costura pesada, espátulas de bicicleta.
   * *Requisito:* Aberto a todos os moradores ($N_p$) e visitantes `R0_GUEST` após leitura/áudio de segurança de 3 minutos na placa E-Ink da bancada.
2. **Nível 1 — Vínculo Aprendiz-Mentor em Dupla Chave (`TIER_1_APPRENTICE_TETHER`):**
   * *Ferramentas:* Impressoras 3D, cortadoras a laser, furadeiras de coluna, estações de solda eletrônica/retrabalho, furadeiras/serras tico-tico portáteis e **montagem de Kits de Retrofit Híbrido Direito-ao-Reparo de Estágio II**.
   * *Requisito:* Exige aproximação simultânea da credencial `BBS+` do aprendiz e da chave física/token NFC de um mentor `TIER_2+`.
   * *Conquista de Reputação a partir do Zero ($R_i(0) = 0$):* Concluir um **Retrofit Híbrido Direito-ao-Reparo de Estágio II** supervisionado (substituindo a placa proprietária bloqueada por nuvem de um eletrodoméstico ou CNC por uma controladora aberta RISC-V `GRBL`/`LinuxCNC` com sensor harmônico) emite um `ProofOfStewardshipRetrofitRecordV50` no Livro-Contábil, concedendo ao recém-chegado seu $+\Delta R_i(t)$ inicial (`+250 bp` a `+500 bp`) em `alpha_fabrication`.
3. **Nível 2 — Operador Autônomo Solo & Artífice Fora de Pico em $R_0$ (`TIER_2_SOLO_OPERATOR`):**
   * *Ferramentas:* Routers e fresadoras CNC de 3 e 4 eixos, serra esquadrejadeira, desempenadeira, torno mecânico, solda MIG/TIG.
   * *Requisito:* Conquistado via verificação prática de metrologia e parada de emergência do `Cenário Capa` assinada por dois guardiões `TIER_3`. Concede ativação solo de máquina e direito de agendar sessões criativas fora de pico `PersonalSlotIntent` em $R_0$ (`0` telemetria de peça).
4. **Nível 3 — Mestre Torneiro, Calibrador Metrológico & Arquiteto de Retrofit (`TIER_3_MASTER_RETROFIT_STEWARD`):**
   * *Ferramentas:* Centros de usinagem 5 eixos, bancadas de teste de inversores de alta tensão/bobinagem de motores, gabaritos de calibração cinemática a laser e gravação de firmware de CLPs de segurança da Camada 2.
   * *Requisito:* Assinatura dupla mais durabilidade empírica demonstrada em $\ge 20$ ciclos verificados em campo via `collective:thermodynamicProof`.

---

## 3. O Ciclo de Vida Operacional de 6 Estágios das Intenções Semânticas, Plantas Paramétricas & Ontologias

Complementando as provas algébricas formais da **Fundação Semântica Uniforme** no Volume Complementar da Camada 6 ([doc/book_layer6/chapters/02_uniform_semantic_foundation.tex](../../../../../doc/book_layer6/chapters/02_uniform_semantic_foundation.tex)), o Cenário Alfa operacionaliza o ciclo de vida dos significados de ofício, plantas paramétricas e ontologias de máquinas através de seis estágios determinísticos:

```mermaid
flowchart TD
    S1["Estágio 1: Emergência Vernacular de Ofício em G_dialect^(k)<br/>('tubo galvanizado 1,5 pol', 'caibro eucalipto 5x6', 'ajuste 608ZZ')"]
    S2["Estágio 2: Funtor de Localização SI na Borda & Vinculação QUDT / SHACL<br/>(38.100 um DE, -15 um interferência, inteiros SI de 64 bits)"]
    S3["Estágio 3: Fronteira @vocab: null, Cascata L4 em 3 Níveis & Canário Oásis 10.000 Ticks<br/>(Nível 1 escalonamento de avanço, Nível 2 flange parafusado M6)"]
    S4["Estágio 4: Ratificação da Guilda V_i(t) = 1 + R_i(t) & Veto Ético do Comum<br/>(Context_CID offline fixado nas Três Bibliotecas Soberanas)"]
    S5["Estágio 5: Compilação G-Code/BPMN & Equilíbrio Dormente<br/>(Deriva de Substrato Ascendente: Parada Dura Nível 3 -> Diff Semântico L6)"]
    S6["Estágio 6: Seleção Termodinâmica Estigmérgica & Aliasing @context<br/>(MTBF empírico + lambda_ERC atualizam collective:thermodynamicProof)"]

    S1 --> S2 --> S3 --> S4 --> S5 --> S6
    S5 -- "Parada Dura de Restrição Física Nível 3 (Diff Semântico)" --> S2
    S6 -- "Retroalimentação de Falhas do Café de Reparo" --> S1
```

### Mecânica de Engenharia Estágio por Estágio
1. **Estágio 1 — Emergência Vernacular de Ofício em $G_{\mathrm{dialect}}^{(k)}$:**
   * Marceneiros, serralheiros e voluntários do Café de Reparo falam nos dialetos regionais de bancada: polegadas fracionárias (`"chapa compensada naval de 3/4 pol"`, `"barra roscada 3/8"`), bitolas de fio ou medidas tradicionais brasileiras (`"caibro de eucalipto citriodora 5x6 cm"`, `"chapa #16 de aço carbono"`).
2. **Estágio 2 — Funtor de Localização SI na Borda & Vinculação QUDT / W3C `SHACL`:**
   * Antes de ingressar no armazenamento canônico da Camada 6 ou na orquestração da Camada 4, *A Oficina* aplica o **Funtor Determinístico de Localização SI na Borda**:
     * `"1,5 polegadas"` $\to$ `38100` (`unit: "um"`, micrômetros)
     * `"compensado 3/4 pol"` $\to$ `19050` (`unit: "um"`)
     * `"fuso a 18.000 RPM"` $\to$ `1884955` (`unit: "mrad_s"`) ou `300` (`unit: "Hz"`)
     * `"pico de 4,5 kW"` $\to$ `4500000` (`unit: "mW"`)
     * `"limite de ruído de 85,0 dBA"` $\to$ `8500` (`unit: "cB"`)
3. **Estágio 3 — Validação de Mundo Fechado `@vocab: null` & Canário de 10.000 Ticks no Oásis (`Camada 1b`):**
   * O `col-gatewayd` rejeita propriedades não declaradas (`@vocab: null`), impõe `floats == []` e submete grafos `BlueprintSpecification` novos ou modificados a uma simulação de 10.000 ticks no **Oásis (`Camada 1b`, `0x01`)**.
   * O canário Oásis testa a planta contra a **Cascata de Adaptação BPMN de 3 Níveis da Camada 4**: verificando que o **Nível 1: Escalonamento de Parâmetros SI** (ajuste da velocidade de avanço `um_s` e profundidade de passe `um` para uma CNC de bancada menor de 2,2 kW) e o **Nível 2: Substituição de Macro-Atividade** (substituir solda TIG por um subfluxo de flange parafusado `M6`) preservam a integridade estrutural da peça.
4. **Estágio 4 — Ratificação pela Guilda ($V_i(t) = 1 + R_i(t)$), Veto Ético de Design & Fixação Offline do `Context_CID`:**
   * Os guardiões de ofício ativos ($N_s$) votam a ratificação da planta ou esquema ontológico sob $V_{i,\mathrm{bp}}(t) = 10.000 + R_{i,\mathrm{bp}}(t)$ no Livro-Contábil.
   * Simultaneamente, a **Câmara do Comum do bairro ($N_p$, 1-pessoa-1-voto)** dispõe de uma janela de 72 horas para exercer seu **Veto Ético Constitucional de Design** contra componentes de armas, hardware de vigilância oculta ou produtos com obsolescência programada.
   * Após a ratificação, o esquema é canonicalizado via `RDFC-1.0` (`URDNA2015`) e fixado nas Três Bibliotecas Soberanas sob um `Context_CID` imutável.
5. **Estágio 5 — Compilação Descendente, Equilíbrio Dormente ("A Assíntota $\TeX$") & Descompilação Ascendente de Deriva de Substrato:**
   * Plantas maduras entram em **Equilíbrio Dormente**: mesmo que a autoria ativa $\dot{r}_i(\tau) \to 0$ por anos porque um cubo de roda de cadeira de rodas ou encaixe Kigumi de telhado já atingiu a forma ideal, o piso cívico não-decrescente $B = 1$ ($10.000\,\mathrm{bp}$) protege o repositório contra captura hostil por conta única (`CCI-2`).
   * Inversamente, se uma célula de trabalho encontrar uma **Parada Dura de Restrição Física Real de Nível 3** durante a usinagem física (ex.: a densidade de um lote de eucalipto citriodora recuperado causa vibração harmônica no rolamento do fuso $> 2.500.000\,\mu\mathrm{g}_{\mathrm{rms}}$, ou uma máquina de Estágio I apresenta uma revisão de placa OEM não documentada), a Camada 2 freia o fuso em `< 5 ms` e a Camada 4 descompila a anomalia física de volta para a Camada 6 como um **Diff Semântico** estruturado propondo ajuste de passe ou avanço.
6. **Estágio 6 — Seleção Termodinâmica Estigmérgica & Depreciação `@context` Sem Quebra:**
   * Cada reparo concluído (`LifecycleRepairIntent`) anexa o tempo médio entre falhas observado (`observed_mtbf_s`) e o custo exergético incorporado (`exergy_cost_j`) à cadeia `collective:thermodynamicProof` da planta. Projetos frágeis perdem posição nas buscas das Bibliotecas Soberanas sem necessidade de censura central, enquanto termos ontológicos antigos são mapeados por *aliases* `@context` retrocompatíveis.

---

## 3.5 Ontologia de Estoque de Material Consumido (`MaterialStockLotV50`), Envelopes de Armazenamento/Transporte & Plantas como Fluxos BPMN Multimateriais Recursivos

Para garantir que as plantas paramétricas estejam fisicamente ancoradas no inventário do chão de oficina, na logística e no ofício multimaterial, o Cenário Alfa define três classes ontológicas interligadas dentro de `urn:cid:bafkreialpha33contextv50`:

1. **Estoque de Material Consumido & Estado de Maturidade (`alpha:MaterialStockLotV50`):**
   * Cada lote de insumo ou peça intermediária no Almoxarifado de Estoque Material (Domínio B) é modelado no Livro-Contábil como um nó `MaterialStockLotV50` distinto com quatro descritores físicos obrigatórios em inteiros SI de 64 bits:
     * **Estado de Maturidade do Material (`alpha:materialMaturityState`):**
       * `"RAW_FEEDSTOCK"` — Matéria-prima bruta ou contínua não processada: carretéis de filamento para impressão 3D (ex.: carretel 1,75 mm PETG-CF de `1.000.000 mg` / `1,0 kg` rastreado por massa restante em `mg` e comprimento linear em `um`), pranchas brutas de madeira de manejo (`Eucalyptus`, bracatinga, compensado naval), barras brutas de alumínio 6061-T6 ou chapas cobreadas FR4 virgens.
       * `"DEVELOPED_INTERMEDIATE"` — Insumo previamente beneficiado, aparelhado ou pré-cortado pronto para operações secundárias: ex.: **bloco/caibro de madeira já aparelhado e pré-cortado** (`40.000 x 60.000 x 850.000 um`), cantoneira de aço cortada a laser, suporte polimérico pré-impresso ou uma **sobra/retalho aproveitável** recatalogada automaticamente no almoxarifado quando uma prancha ou barra `RAW_FEEDSTOCK` é serrada.
       * `"COMPOSITE_SUBASSEMBLY"` — Submontagem intermediária multimaterial que combina componentes heterogêneos (ex.: bloco de mancal impresso em 3D em PETG-CF prensado com bucha de alumínio torneada e parafusado a uma travessa de madeira pré-cortada).
       * `"FINISHED_DURABLE_ARTIFACT"` — O produto final aprovado no Portão de Metrologia e pronto para uso ou entrega.
     * **Espaço de Armazenamento, Caixa Delimitadora & Classe de Estante (`alpha:storageVolumeCm3`, `alpha:boundingBoxXUm/YUm/ZUm`, `alpha:rackSlotClass`):**
       * Codifica o envelope 3D exato (`um`), o volume ocupado de armazenamento (`cm^3`), o teto ambiental de umidade (`alpha:humidityCeilingRhBp`, ex.: `1500 bp` / $15\%$ UR dentro de um carrossel selado `DRYBOX_FILAMENT_CAROUSEL` para carretéis higroscópicos de PETG/PA-CF, ou `5500 bp` UR em estante `CANTILEVER_TIMBER_RACK` para madeira seca em estufa) e a classe de posição (`EURO_TOTE_400X300`, `VERTICAL_SHEET_A_FRAME`, `SMALL_PARTS_DRAWER`).
       * O `col-execd` aplica um **Portão Duro de Capacidade Volumétrica do Almoxarifado**: nenhum lote de fabricação pode ser separado se a soma de `storageVolumeCm3` exceder o volume livre das estantes.
     * **Peso de Transporte & Vinculação de Contêiner Logístico (`alpha:transportMassMg`, `alpha:transitContainerClass`):**
       * Registra a massa bruta de transporte (`mg`, incluindo tara do carretel ou berço de proteção) para que, sempre que uma montagem recursiva movimentar peças intermediárias entre baias ou entre oficinas comunitárias pareadas, a Camada 4 vincule automaticamente a transferência às classes logísticas do `Cenário Beta` (`SCN-BETA-TRANSIT`): `BACKPACK_COURIER_5KG` ($\le 5.000.000\,\mathrm{mg}$), `CARGO_BIKE_EURO_TOTE_45KG` ($\le 45.000.000\,\mathrm{mg}$) ou `FLATBED_TRAILER_PALLET` ($> 45.000.000\,\mathrm{mg}$).

2. **Plantas como Fluxos de Trabalho BPMN 2.0 Executáveis (`alpha:BlueprintExecutionWorkflowV50`) + Artefatos Visuais (`alpha:VisualArtifactBundleV50`):**
   * Toda `BlueprintSpecification` é diretamente executável como um processo BPMN 2.0 na Camada 4 (`alpha:executableBpmnProcessId`) pareado com um pacote `VisualArtifactBundleV50` endereçado por conteúdo:
     * `alpha:gltfExplodedViewCid`: Malha 3D interativa de montagem explodida renderizada n'*A Oficina*.
     * `alpha:stepCadGeometryCid`: Geometria paramétrica exata (`B-Rep`) para geração de trajetórias CAM.
     * `alpha:svgNestingLayoutCid`: Mapa 2D de plano de corte e aproveitamento otimizado de serra (`kerf`) para pranchas de madeira e chapas metálicas (destacando tanto as peças cortadas quanto a zona de sobra/retalho reutilizável).
     * `alpha:eInkAssemblyCardCid`: Diagrama visual de montagem em alto contraste (1-bit) enviado à placa E-Ink de 4,2 polegadas da bancada.

3. **Composição Recursiva Multimodal (`alpha:RecursiveCompositeNodeV50`):**
   * Mesmo quando um artífice cria uma planta sem escrever XML BPMN manualmente, *A Oficina* compila uma árvore recursiva de objetos `RecursiveCompositeNodeV50` em um DAG BPMN executável. Cada nó composto pode combinar recursivamente:
     * **Sub-Nós Poliméricos Impressos em 3D (`ADDITIVE_3D_POLYMER`):** Consumindo carretéis de filamento `RAW_FEEDSTOCK` (`mg`, `um`).
     * **Sub-Nós de Madeira Recortada (`TIMBER_JOINERY_WOOD`):** Consultando dinamicamente o almoxarifado primeiro em busca de uma **peça de madeira já pré-cortada** (`DEVELOPED_INTERMEDIATE`, pulando o subfluxo de serra bruta quando encontrada) ou cortando a partir de prancha `RAW_FEEDSTOCK` e recatalogando a sobra.
     * **Sub-Nós Metálicos Usinados / Soldados (`CNC_METALWORKING`):** Torneando/fresando eixos, alojamentos de rolamento ou chapas a partir de barras/chapas recuperadas.
     * **Convergência de Montagem Composta (`MULTI_MATERIAL_COMPOSITE_ASSEMBLY`):** Unindo as peças impressas em 3D, os componentes de madeira recortada e as peças metálicas via ajustes interferentes, cunhas Kigumi ou fixadores ISO `M6`/`M8` em uma submontagem de ordem superior ou produto final.

---

## 3.6 Ontologias das Plantas Canônicas do Laço de Descanso (`SimpleKigumiWoodFrameBedBlueprintV50` & `ModularSpringSupportedMattressBlueprintV50`) & Linhagem Federada `fBOM` Trans-Cenários

Para ancorar o **Laço Fundamental de Descanso & Recuperação** tanto na simulação Oásis (`Camada 1b`, jogo & ambiente canário) quanto na vida física do território (quartos domésticos e abrigos de santuário `R0_GUEST` do `Cenário Zeta`, escudos de recuperação circadiana do `Cenário Sigma` e atuação restauradora do sono sobre os ativos de `Vitalidade` e `Equilíbrio` d'***O Olho Interior*** no `Cenário Tau`), o Cenário Alfa define duas classes ontológicas de plantas multi-cenário:

1. **Cama Simples Desmontável de Madeira com Encaixes Kigumi (`alpha:SimpleKigumiWoodFrameBedBlueprintV50`, `urn:cid:bafkreibedframewoodkigumiv50`):**
   * **Atalho Intra-Alfa de Madeira Pré-Cortada `DEVELOPED_INTERMEDIATE` & Linhagem Florestal do `Cenário Eta`:** Consome madeira de manejo seca em estufa originada no `Cenário Eta` (`SCN-ETA-FORESTRY`). Quando o Almoxarifado do Domínio B do `Cenário Alfa` já detém longarinas de cama pré-cortadas `DEVELOPED_INTERMEDIATE` (`40.000 x 140.000 x 2.080.000 um`), pés de canto (`90.000 x 90.000 x 850.000 um`) e 14 ripas abauladas de estrado (`20.000 x 70.000 x 1.380.000 um`), o processo `AlphaKigumiWoodFrameBedBlueprintProcess` ignora a serra bruta e a plaina de 4 faces (`preCutDevelopedStockShortCircuit == true`) e usina diretamente as furas e cunhas cônicas Kigumi.
   * **Amortecedores Acústicos Impressos em 3D em TPU Reciclado (`Cenário Mi` $\to$ `Cenário Alfa`):** Extrusa 4 sapatas de isolamento de piso e 28 amortecedores antirrangido para as ripas do estrado a partir de carretéis de TPU 95A reciclado no `Cenário Mi`, garantindo `acousticCreakFloorCb <= 2500` ($25{,}0\,\mathrm{dBA}$) e desmontagem sem ferramentas em `toolFreeDisassemblyTimeS <= 300` ($5\text{ minutos}$).
   * **Pronta para Substituição de Macro-Atividade de Nível 2:** Se uma oficina dispuser apenas de madeira mais macia em estoque, a Cascata L4 em 3 Níveis insere automaticamente cantoneiras de aço cortadas a laser (`Cenário Alfa`/`Teta`) e buchas roscadas `M8` em substituição aos encaixes puros madeira-madeira.

2. **Colchão Modular Reparável de Molas Ensacadas sem Cola (`alpha:ModularSpringSupportedMattressBlueprintV50`, `urn:cid:bafkreimattressmodularspringv50`):**
   * **Invariante Constitucional de Zero Cola & Reparabilidade por Mola Individual (`alpha:glueMassMg == 0`):** Proíbe adesivos tóxicos de laminação de espuma de poliuretano e retardantes químicos de chama. Um zíper pesado de latão em $360^\circ$ (`zipperedModularRepairAccess == true`) permite abrir o colchão e trocar molas individuais cansadas ou renovar a manta de lã/coco em 10 minutos via `LifecycleRepairIntent`.
   * **Cadeia de Suprimentos `fBOM` Federada em 4 Cenários (`Mi` $\to$ `Teta` + `Ni` $\to$ `Alfa`):**
     * **`Cenário Mi` (`SCN-MU-CIRCULAR`):** Fornece aço-mola alto-carbono secundário (`SAE 1070 / 1080`) e carretéis de filamento flexível TPU 95A reciclado.
     * **`Cenário Teta` (`SCN-THETA-FOUNDRY`):** Trefila arame de $2.000\,\mu\mathrm{m}$ ($2{,}0\,\mathrm{mm}$ zona lombar / $1{,}8\,\mathrm{mm}$ ombros-pernas), enrola a frio e tempera ($533.150\,\mathrm{mK}$) `temperedHelicalSpringsCount: 384` molas helicoidais de 3 zonas (`DEVELOPED_INTERMEDIATE`).
     * **`Cenário Ni` (`SCN-NU-TEXTILES`):** Costura as fileiras de bolsos respiráveis em algodão/cânhamo cru para as 384 molas, carda uma manta superior de conforto de $40.000\,\mu\mathrm{m}$ ($40\,\mathrm{mm}$) de lã de ovelha lavada + fibra de coco agulhada (`DEVELOPED_INTERMEDIATE`) e confecciona a capa externa removível em linho/cânhamo com zíper $360^\circ$.
     * **`Cenário Alfa` (`SCN-ALPHA-FAB`):** Imprime em 3D as bordas perimetrais respiráveis em treliça giroide de célula aberta em TPU 95A reciclado (`cell-3dprint-voron-01`), monta a matriz de molas sem cola e as camadas de conforto na bancada têxtil de transporte triplo (`cell-textile-walkingfoot-03`), valida a rigidez lombar (`lumbarZoneStiffnessNPerM`) e vincula tanto a cama embalada plana (`34.500.000 mg`, `98.000 cm^3`) quanto o colchão enrolado (`26.800.000 mg`, `176.000 cm^3`) em uma única entrega de reboque de triciclo do `Cenário Beta` (`ARTICULATED_TRIKE_TRAILER_180KG`, `restLoopVitalityAndEquilibriumActuationEnabled == true`).

3. **Canteiro Móvel de Ervas para o Ano Todo com Sub-Irrigação sobre Base com Rodízios (`alpha:WheeledYearRoundHerbPlanterBlueprintV50`, `urn:cid:bafkreiwheeledyearroundherbplanterv50`):**
   * **Realocação Dinâmica entre Zonas de Permacultura (`alpha:dynamicPermacultureZoneMobilityEnabled == true`):** Projetado em parceria direta com a lente ***The Homestead / O Sítio Vivo*** (`/l6/gamma/homestead`) do `Cenário Gama`. Montado sobre base estrutural com `casterSwivelWheelsCount: 4` rodízios giratórios ($360^\circ$, incluindo `footBrakeLockingCastersCount >= 2` travas duplas de pedal) dimensionados para `wetSoilLoadCapacityMg >= 120000000` ($120\,\mathrm{kg}$ de terra úmida + água) na altura acessível de $850.000\,\mu\mathrm{m}$ ($850\,\mathrm{mm}$, `ABNT NBR 9050`). Permite rolar a guilda viva de ervas do sol da `Zona 2`/`Zona 1` direto até a bancada da Cozinha na `Zona 0` na hora de temperar a sopa e o pão francês, ou para abrigo protegido contra geadas e tempestades.
   * **Sub-Irrigação Capilar de 14 Dias & Cúpula Anti-Geada (`alpha:subIrrigatedReservoirCapacityMl >= 15000`, `alpha:removableFrostClocheCanopyIncluded == true`):** Combina réguas pré-cortadas `DEVELOPED_INTERMEDIATE` de eucalipto/cedro (`Cenário Eta`/`Alfa` com atalho de serra bruta), reservatório inferior de sub-irrigação (`SIP`) de $18{,}0\,\mathrm{L}$ com visor de boia impresso em 3D em PETG reciclado de grau alimentício (`Cenário Mi`/`Alfa`), 4 garfos de rodízios inox `304` com rolamentos `6204-2RS` (`Cenário Teta`/`Alfa`) e manta capilar de cânhamo + cúpula translúcida anti-geada (`Cenário Ni`).

4. **Sistema Hidrônico Modular Escalável de Captura de Calor da Onda A (Servidores & Exaustão) para Água Quente (`alpha:ScaledHydronicHeatCaptureManifoldBlueprintV50`, `urn:cid:bafkreiscaledhydronicheatcapturev50`):**
   * **Ponte Termodinâmica Trans-Cenários (`Cenário Zero` $\to$ Chuveiros `Cenário Sigma` + Estufas/Cozinha `Cenário Gama` + Artéria 4 PEX-a `Cenário Beta`):** Captura o calor residual dos servidores da Onda A no `Cenário Zero` (`>= 8.000 bp` em laços iniciais a ar/serpentina de exaustão; `thermalCaptureEfficiencyBp >= 8500` estritamente para coletores líquidos fechados com blocos frios de cobre CNC + trocador `316L` BPHE de parede dupla, além das chaminés de forno do `Cenário Gama` na Onda B) em um coletor hidrônico de água potável com isolamento físico de parede dupla (`potableWaterGalvanicIsolationVerified == true`).
   * **Escalonamento Modular Não-Destrutivo em 3 Estágios (`alpha:hydronicScalingStage`, `alpha:modularExpansionPortsCount >= 4`):**
     * `"STAGE_1_WAVE_A_STARTER_200W_TO_1500W"` (boiler de $150\,\mathrm{L}$, $627.600\,\mathrm{J/K}$ / $627{,}6\,\mathrm{kJ/K}$, $200.000\text{–}1.500.000\,\mathrm{mW}$): Blocos frios de cobre C110 + bomba $24\,\mathrm{V}$ CC abastecendo o chuveiro restaurador (`Cenário Sigma`) e a bancada aquecida de mudas/ervas na Zona 0/1 (`Cenário Gama`). Suprindo $85\text{–}95\%$ do pré-aquecimento diário ($45\text{–}56^\circ\mathrm{C}$ através do *pinch* $\Delta T \approx 3\text{–}8\,\mathrm{K}$ do BPHE), o Estágio 1 pareia-se explicitamente com o `arch.hot_water_tank_ssr` do `Cenário Tau` (`alpha:stage1SolarSsrPasteurizationPaired == true`) para o reforço semanal solar-pico de $+5\text{–}15\,\mathrm{K}$ até $\ge 333.150\,\mathrm{mK}$ ($60{,}0^\circ\mathrm{C}$) na pasteurização contra *Legionella*.
     * `"STAGE_2_POD_RACK_AND_HEARTH_FLUE_1500W_TO_12KW"` ($500\text{–}1.000\,\mathrm{L}$ estratificados, $1.500.000\text{–}12.000.000\,\mathrm{mW}$): Acopla coletores de engate rápido (`modularExpansionPortsCount: 6`), trocador `316L` (`Cenário Teta`) e serpentina de chaminé do forno para manter cabeçalho isolado a $55\text{–}60^\circ\mathrm{C}$ alimentando pré-aquecimento da Cozinha `Cenário Gama` diretamente e alimentando chuveiros `Cenário Sigma`/`Zeta` estritamente a montante de uma `TMV` mecânica passiva em série ($\le 321.150\,\mathrm{mK}$ / $48{,}0^\circ\mathrm{C}$), enquanto o retorno ($35\text{–}42^\circ\mathrm{C}$) aquece estufas de inverno d'*O Sítio Vivo / Homestead*.
     * `"STAGE_3_DISTRICT_HYDRONIC_GRID_12KW_TO_100KW_PLUS"` ($5.000+\,\mathrm{L}$, $> 12.000.000\,\mathrm{mW}$): Integra-se à Artéria 4 PEX-a do `Cenário Beta` com **Despacho Computação-Segue-o-Calor (`alpha:computeFollowsHeatDispatchEnabled == true`)** regido por **`Prioridade 999` Segurança Vital `>` `Prioridade 980` Silêncio Noturno & Santuário do `Cenário Sigma` (`alpha:nocturnalQuietVetoPriorityFloor == 980`, $\le 380\,\mathrm{cB}$ / $\le 65.000\,\mathrm{mW}$ após `22h00`, $\le 300\,\mathrm{cB}$ na tranca do dormitório) `>` `Computação-Segue-o-Calor`**.
   * **Invariantes Sanitários & Antiescaldamento em Hardware:** Impõe válvula misturadora termostática mecânica passiva em série nos chuveiros (`alpha:showerAntiScaldCutoffTempMk <= 321150` / $48{,}0^\circ\mathrm{C}$; imersão segura $40{,}5^\circ\mathrm{C}$ / `313.650 mK`) e pasteurização térmica semanal contra *Legionella* no boiler (`alpha:legionellaPasteurizationTempMk >= 333150` / $60{,}0^\circ\mathrm{C}$).

5. **Trator de Galinhas Móvel Modular & Galinheiro Móvel Silvipastoril (`alpha:MobileChickenTractorAndEggMobileBlueprintV50`, `urn:cid:bafkreimobilechickentractorcoopv50`):**
   * **Compatibilidade com Quintal Unifamiliar $\to$ Escala Silvipastoril na Paisagem Ampla (`alpha:poultryHousingScaleStage`, `alpha:nonStructuralMovableImplementVerified == true`):** Projetado em parceria direta com a lente ***The Homestead / O Sítio Vivo*** (`/l6/gamma/homestead`) do `Cenário Gama`. Parte de um núcleo modular desmontável em Kigumi com poleiros e ninhos de rolagem externa ($2.400 \times 1.200 \times 1.100\,\mathrm{mm}$, $44{,}00\,\mathrm{kg}$ desmontado, `148.000 cm^3`, `3,10 MJ` / `3.100.000.000.000 uJ`) sem fundação de concreto (`nonStructuralMovableImplementVerified == true`) e com teto acústico residencial matinal sem galos (`alpha:dawnFlockAcousticCeilingCb <= 520` / $52{,}0\,\mathrm{dBA}$):
     * `"STAGE_1_SINGLE_HOUSEHOLD_BACKYARD_TRACTOR_3_TO_6_HENS"` ($3\text{–}6$ poedeiras): Equipado com alavancas retráteis de roda para gramado para deslocamentos diários de $1\text{–}2\,\mathrm{m}$ por uma única pessoa sobre o quintal ou canteiro de batata em pousio na `Zona 2` (eliminando odor, moscas e queima de grama), tela de aço soldado galvanizado `12,7 mm` (`alpha:predatorProofMeshApertureUm <= 12700`) com saia dobrável antiescavação, bebedouro por gravidade de `20,0 L` abastecido por chuva (`alpha:gravityWatererCapacityMl >= 20000`) e cocho autocolhedor integrado de larvas `BSFL` (`alpha:bsflSelfHarvestTroughIntegrated == true`), garantindo `humanEdibleGrainFedMg == 0`.
     * `"STAGE_2_UNIFIED_CORRIDOR_TRACTOR_TRAIN_12_TO_24_BIRDS"` ($12\text{–}24$ galinhas e patos): Acopla 2 a 4 núcleos Kigumi do Estágio 1 sobre chassi com cambão de reboque para triciclo elétrico do `Cenário Beta` (`alpha:towBarCouplerForScenarioBetaTrikeIncluded == true`) mais cerca portátil solar para aves ($120\text{–}240\,\mathrm{m^2}$ por piquete) atravessando corredores de quintais unificados (`Cenário Xi`), seguindo 3 dias após a colheita de batatas na `Zona 2` para sanitização natural.
     * `"STAGE_3_SILVOPASTURE_EGG_MOBILE_30_TO_60_BIRDS"` ($30\text{–}60$ aves): Eixo articulado de trilha rebocado por triciclo elétrico/VE do `Cenário Beta` através dos pomares de agrofloresta da `Zona 3`/`Zona 4` (`Cenário Eta`) e pastagens de bacia hidrográfica em rotação de quebra parasitária $\ge 30$ dias (`silvopastureRestIntervalDays >= 30`), distribuindo adubo nitrogenado uniformemente sem compactação do solo.
   * **Invariantes de Hardware contra Predadores & Portinhola Solar Antiesmagamento:** Impõe `alpha:predatorProofMeshApertureUm <= 12700` (tela soldada $\le 12{,}7\,\mathrm{mm}$ + saia antiescavação) e portinhola linear solar RISC-V crepúsculo-amanhecer (`alpha:popDoorAntiPinchManualOverrideVerified == true`, detecção de corrente de travamento antiesmagamento, pulsos fail-closed `< 60 s` sob raiz `0x02` e trava mecânica manual por gravidade sem energia).

6. **Kit Modular de Ferramentas de Padaria Artesanal, Pizza & Pastifício (`alpha:ModularArtisanBakeryAndPastaToolsetBlueprintV50`, `urn:cid:bafkreialphabakerypastatoolsetv50`):**
   * **Progressão Convivial em 3 Estágios (`alpha:bakeryScaleStage`, `alpha:bakeryToolsetModulesCount >= 6`, `alpha:gn11StandardCompatible == true`, `alpha:foodContactSurfaceStandardVerified == true`):** Equipa a Padaria de Duplo Laço & Pastifício do `Cenário Gama` com 6 ferramentas modulares grau alimentício (`inox 304/316L`, bronze-silício sem chumbo, aço-carbono temperado, madeira tratada a óleo, zero PTFE, zero cola): Chapa de Lastro `GN 1/1` de `6,0 mm` (`bakingSteelThicknessUm >= 6000`) + Pá de Pizza Kigumi chanfrada, Cilindro Laminador de Massas em Inox `304` (manivela ou motor `24V CC` acoplável, `pastaRollerGapMinUm <= 800`) + Trefilas CNC de Bronze Sem Chumbo (`brassExtrusionDiesIncluded == true`), Estantes Empilháveis `GN 1/1` de Secagem de Massas + Panos *Couche* de Linho do `Cenário Ni`, Bandeja de Vapor em Ferro Fundido + Lame Curvo, Câmara PID de Fermentação de 10 Bandejas isolada com lã (`proofingCabinetTempAccuracyMk <= 500`) e Moinho de Pedra a Frio (`freshMilledFlourTempCeilingMk <= 313150` / `<= 40,0 °C` com manga dedicada sem glúten).
   * **Invariantes de Segurança Alimentar & Intertravamento:** Impõe `hopperLidInterlockCutoffMs <= 10` (corte magnético `<= 10 ms` na tampa da moega em extrusoras/moinhos motorizados `24V CC`) sob pulsos fail-closed `< 60 s` na raiz `0x02`, enviando o `Estágio 1` (`18,50 kg`, `52.000 cm^3`, `2,65 MJ`) em uma única caixa `CARGO_BIKE_EURO_TOTE_45KG` do `Cenário Beta`.

---

## 4. `@context` JSON-LD Offline & Formas W3C `SHACL` (`SCN-ALPHA-FAB`)

### 4.1 `@context` JSON-LD Offline Endereçado por Conteúdo (`urn:cid:bafkreialpha33contextv50`)
```json
{
  "@context": {
    "@version": 1.1,
    "@vocab": null,
    "collective": "https://w3id.org/collective/v1/",
    "alpha": "https://w3id.org/collective/v1/alpha#",
    "qudt": "http://qudt.org/schema/qudt/",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "AlphaFabShopNode": "alpha:AlphaFabShopNode",
    "AlphaToolLibraryNode": "alpha:AlphaToolLibraryNode",
    "BlueprintSpecification": "alpha:BlueprintSpecification",
    "FunctionalBOM": "alpha:FunctionalBOM",
    "MaterialStockLotV50": "alpha:MaterialStockLotV50",
    "VisualArtifactBundleV50": "alpha:VisualArtifactBundleV50",
    "RecursiveCompositeNodeV50": "alpha:RecursiveCompositeNodeV50",
    "SimpleKigumiWoodFrameBedBlueprintV50": "alpha:SimpleKigumiWoodFrameBedBlueprintV50",
    "ModularSpringSupportedMattressBlueprintV50": "alpha:ModularSpringSupportedMattressBlueprintV50",
    "WheeledYearRoundHerbPlanterBlueprintV50": "alpha:WheeledYearRoundHerbPlanterBlueprintV50",
    "ScaledHydronicHeatCaptureManifoldBlueprintV50": "alpha:ScaledHydronicHeatCaptureManifoldBlueprintV50",
    "MobileChickenTractorAndEggMobileBlueprintV50": "alpha:MobileChickenTractorAndEggMobileBlueprintV50",
    "ModularArtisanBakeryAndPastaToolsetBlueprintV50": "alpha:ModularArtisanBakeryAndPastaToolsetBlueprintV50",
    "ToolCustodyLeaseV50": "alpha:ToolCustodyLeaseV50",
    "blueprintSpecification": { "@id": "alpha:blueprintSpecification" },
    "visualArtifactBundle": { "@id": "alpha:visualArtifactBundle" },
    "recursiveCompositeBuildTree": { "@id": "alpha:recursiveCompositeBuildTree" },
    "childCompositeNodes": { "@id": "alpha:childCompositeNodes", "@container": "@list" },
    "consumedMaterialLot": { "@id": "alpha:consumedMaterialLot" },
    "finishedCompositeArtifactEnvelope": { "@id": "alpha:finishedCompositeArtifactEnvelope" },
    "cribStorageAndExergyVerification": { "@id": "alpha:cribStorageAndExergyVerification" },
    "blueprintClass": { "@id": "alpha:blueprintClass", "@type": "xsd:string" },
    "blueprintSpecificationCid": { "@id": "alpha:blueprintSpecificationCid", "@type": "xsd:string" },
    "stepAssetHostCamOnly": { "@id": "alpha:stepAssetHostCamOnly", "@type": "xsd:boolean" },
    "nodeId": { "@id": "alpha:nodeId", "@type": "xsd:string" },
    "modalityClass": { "@id": "alpha:modalityClass", "@type": "xsd:string" },
    "bpmnSubProcessId": { "@id": "alpha:bpmnSubProcessId", "@type": "xsd:string" },
    "assignedWorkcellId": { "@id": "alpha:assignedWorkcellId", "@type": "xsd:string" },
    "sourceScenario": { "@id": "alpha:sourceScenario", "@type": "xsd:string" },
    "preCutDevelopedStockShortCircuit": { "@id": "alpha:preCutDevelopedStockShortCircuit", "@type": "xsd:boolean" },
    "skippedRoughSawingAndPlaningTasks": { "@id": "alpha:skippedRoughSawingAndPlaningTasks", "@type": "xsd:string" },
    "lotId": { "@id": "alpha:lotId", "@type": "xsd:string" },
    "materialClass": { "@id": "alpha:materialClass", "@type": "xsd:string" },
    "reCatalogedRemnantLotId": { "@id": "alpha:reCatalogedRemnantLotId", "@type": "xsd:string" },
    "filamentDiameterUm": { "@id": "alpha:filamentDiameterUm", "@type": "xsd:long" },
    "remainingSpoolMassAfterMg": { "@id": "alpha:remainingSpoolMassAfterMg", "@type": "xsd:long" },
    "assembledFootprintXUm": { "@id": "alpha:assembledFootprintXUm", "@type": "xsd:long" },
    "assembledFootprintYUm": { "@id": "alpha:assembledFootprintYUm", "@type": "xsd:long" },
    "assembledFootprintZUm": { "@id": "alpha:assembledFootprintZUm", "@type": "xsd:long" },
    "scenarioBetaTransitHandoffReady": { "@id": "alpha:scenarioBetaTransitHandoffReady", "@type": "xsd:boolean" },
    "totalStagedInputStorageVolumeCm3": { "@id": "alpha:totalStagedInputStorageVolumeCm3", "@type": "xsd:long" },
    "cribAvailableFreeRackVolumeCm3": { "@id": "alpha:cribAvailableFreeRackVolumeCm3", "@type": "xsd:long" },
    "totalExergyBudgetUj": { "@id": "alpha:totalExergyBudgetUj", "@type": "xsd:long" },
    "glueMassMg": { "@id": "alpha:glueMassMg", "@type": "xsd:long" },
    "toolFreeDisassemblyTimeS": { "@id": "alpha:toolFreeDisassemblyTimeS", "@type": "xsd:long" },
    "temperedHelicalSpringsCount": { "@id": "alpha:temperedHelicalSpringsCount", "@type": "xsd:long" },
    "lumbarZoneStiffnessNPerM": { "@id": "alpha:lumbarZoneStiffnessNPerM", "@type": "xsd:long" },
    "zipperedModularRepairAccess": { "@id": "alpha:zipperedModularRepairAccess", "@type": "xsd:boolean" },
    "restLoopVitalityAndEquilibriumActuationEnabled": { "@id": "alpha:restLoopVitalityAndEquilibriumActuationEnabled", "@type": "xsd:boolean" },
    "casterSwivelWheelsCount": { "@id": "alpha:casterSwivelWheelsCount", "@type": "xsd:long" },
    "footBrakeLockingCastersCount": { "@id": "alpha:footBrakeLockingCastersCount", "@type": "xsd:long" },
    "subIrrigatedReservoirCapacityMl": { "@id": "alpha:subIrrigatedReservoirCapacityMl", "@type": "xsd:long" },
    "wetSoilLoadCapacityMg": { "@id": "alpha:wetSoilLoadCapacityMg", "@type": "xsd:long" },
    "removableFrostClocheCanopyIncluded": { "@id": "alpha:removableFrostClocheCanopyIncluded", "@type": "xsd:boolean" },
    "dynamicPermacultureZoneMobilityEnabled": { "@id": "alpha:dynamicPermacultureZoneMobilityEnabled", "@type": "xsd:boolean" },
    "hydronicScalingStage": { "@id": "alpha:hydronicScalingStage", "@type": "xsd:string" },
    "thermalCaptureCapacityMw": { "@id": "alpha:thermalCaptureCapacityMw", "@type": "xsd:long" },
    "thermalCaptureEfficiencyBp": { "@id": "alpha:thermalCaptureEfficiencyBp", "@type": "xsd:long" },
    "modularExpansionPortsCount": { "@id": "alpha:modularExpansionPortsCount", "@type": "xsd:long" },
    "potableWaterGalvanicIsolationVerified": { "@id": "alpha:potableWaterGalvanicIsolationVerified", "@type": "xsd:boolean" },
    "showerAntiScaldCutoffTempMk": { "@id": "alpha:showerAntiScaldCutoffTempMk", "@type": "xsd:long" },
    "legionellaPasteurizationTempMk": { "@id": "alpha:legionellaPasteurizationTempMk", "@type": "xsd:long" },
    "stage1SolarSsrPasteurizationPaired": { "@id": "alpha:stage1SolarSsrPasteurizationPaired", "@type": "xsd:boolean" },
    "nocturnalQuietVetoPriorityFloor": { "@id": "alpha:nocturnalQuietVetoPriorityFloor", "@type": "xsd:long" },
    "computeFollowsHeatDispatchEnabled": { "@id": "alpha:computeFollowsHeatDispatchEnabled", "@type": "xsd:boolean" },
    "poultryHousingScaleStage": { "@id": "alpha:poultryHousingScaleStage", "@type": "xsd:string" },
    "flockCapacityBirdsCount": { "@id": "alpha:flockCapacityBirdsCount", "@type": "xsd:long" },
    "predatorProofMeshApertureUm": { "@id": "alpha:predatorProofMeshApertureUm", "@type": "xsd:long" },
    "gravityWatererCapacityMl": { "@id": "alpha:gravityWatererCapacityMl", "@type": "xsd:long" },
    "dawnFlockAcousticCeilingCb": { "@id": "alpha:dawnFlockAcousticCeilingCb", "@type": "xsd:long" },
    "nonStructuralMovableImplementVerified": { "@id": "alpha:nonStructuralMovableImplementVerified", "@type": "xsd:boolean" },
    "bsflSelfHarvestTroughIntegrated": { "@id": "alpha:bsflSelfHarvestTroughIntegrated", "@type": "xsd:boolean" },
    "towBarCouplerForScenarioBetaTrikeIncluded": { "@id": "alpha:towBarCouplerForScenarioBetaTrikeIncluded", "@type": "xsd:boolean" },
    "popDoorAntiPinchManualOverrideVerified": { "@id": "alpha:popDoorAntiPinchManualOverrideVerified", "@type": "xsd:boolean" },
    "bakeryScaleStage": { "@id": "alpha:bakeryScaleStage", "@type": "xsd:string" },
    "bakeryToolsetModulesCount": { "@id": "alpha:bakeryToolsetModulesCount", "@type": "xsd:long" },
    "bakingSteelThicknessUm": { "@id": "alpha:bakingSteelThicknessUm", "@type": "xsd:long" },
    "pastaRollerGapMinUm": { "@id": "alpha:pastaRollerGapMinUm", "@type": "xsd:long" },
    "proofingCabinetTempAccuracyMk": { "@id": "alpha:proofingCabinetTempAccuracyMk", "@type": "xsd:long" },
    "freshMilledFlourTempCeilingMk": { "@id": "alpha:freshMilledFlourTempCeilingMk", "@type": "xsd:long" },
    "brassExtrusionDiesIncluded": { "@id": "alpha:brassExtrusionDiesIncluded", "@type": "xsd:boolean" },
    "gn11StandardCompatible": { "@id": "alpha:gn11StandardCompatible", "@type": "xsd:boolean" },
    "foodContactSurfaceStandardVerified": { "@id": "alpha:foodContactSurfaceStandardVerified", "@type": "xsd:boolean" },
    "hopperLidInterlockCutoffMs": { "@id": "alpha:hopperLidInterlockCutoffMs", "@type": "xsd:long" },
    "AnonymousRepairSanctuaryTicketV50": "alpha:AnonymousRepairSanctuaryTicketV50",
    "ProofOfStewardshipRetrofitRecordV50": "alpha:ProofOfStewardshipRetrofitRecordV50",
    "NodeGenesisIntent": "collective:NodeGenesisIntent",
    "NodeEvolutionIntent": "collective:NodeEvolutionIntent",
    "NodeDecommissionIntent": "collective:NodeDecommissionIntent",
    "OntologyLifecycleIntent": "collective:OntologyLifecycleIntent",
    "ArtifactFabricationIntent": "alpha:ArtifactFabricationIntent",
    "LifecycleRepairIntent": "alpha:LifecycleRepairIntent",
    "ToolCustodyLeaseIntent": "alpha:ToolCustodyLeaseIntent",
    "PersonalSlotIntent": "alpha:PersonalSlotIntent",
    "materialMaturityState": { "@id": "alpha:materialMaturityState", "@type": "xsd:string" },
    "consumedMassMg": { "@id": "alpha:consumedMassMg", "@type": "xsd:long" },
    "remnantOffcutMassMg": { "@id": "alpha:remnantOffcutMassMg", "@type": "xsd:long" },
    "linearConsumedUm": { "@id": "alpha:linearConsumedUm", "@type": "xsd:long" },
    "storageVolumeCm3": { "@id": "alpha:storageVolumeCm3", "@type": "xsd:long" },
    "boundingBoxXUm": { "@id": "alpha:boundingBoxXUm", "@type": "xsd:long" },
    "boundingBoxYUm": { "@id": "alpha:boundingBoxYUm", "@type": "xsd:long" },
    "boundingBoxZUm": { "@id": "alpha:boundingBoxZUm", "@type": "xsd:long" },
    "rackSlotClass": { "@id": "alpha:rackSlotClass", "@type": "xsd:string" },
    "humidityCeilingRhBp": { "@id": "alpha:humidityCeilingRhBp", "@type": "xsd:long" },
    "transportMassMg": { "@id": "alpha:transportMassMg", "@type": "xsd:long" },
    "transitContainerClass": { "@id": "alpha:transitContainerClass", "@type": "xsd:string" },
    "executableBpmnProcessId": { "@id": "alpha:executableBpmnProcessId", "@type": "xsd:string" },
    "gltfExplodedViewCid": { "@id": "alpha:gltfExplodedViewCid", "@type": "xsd:string" },
    "stepCadGeometryCid": { "@id": "alpha:stepCadGeometryCid", "@type": "xsd:string" },
    "svgNestingLayoutCid": { "@id": "alpha:svgNestingLayoutCid", "@type": "xsd:string" },
    "eInkAssemblyCardCid": { "@id": "alpha:eInkAssemblyCardCid", "@type": "xsd:string" },
    "nominalDimensionUm": { "@id": "alpha:nominalDimensionUm", "@type": "xsd:long" },
    "toleranceUpperUm": { "@id": "alpha:toleranceUpperUm", "@type": "xsd:long" },
    "toleranceLowerUm": { "@id": "alpha:toleranceLowerUm", "@type": "xsd:long" },
    "spindlePowerPeakMw": { "@id": "alpha:spindlePowerPeakMw", "@type": "xsd:long" },
    "acousticCeilingCb": { "@id": "alpha:acousticCeilingCb", "@type": "xsd:long" },
    "particulateCeilingNgM3": { "@id": "alpha:particulateCeilingNgM3", "@type": "xsd:long" },
    "bearingVibrationRmsUg": { "@id": "alpha:bearingVibrationRmsUg", "@type": "xsd:long" },
    "exergyBudgetUj": { "@id": "alpha:exergyBudgetUj", "@type": "xsd:long" },
    "telemetryMode": { "@id": "alpha:telemetryMode", "@type": "xsd:string" }
  }
}
```

### 4.2 Formas de Validação W3C `SHACL` (`alpha_fabrication_shapes.ttl`)
```turtle
@prefix sh: <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix alpha: <https://w3id.org/collective/v1/alpha#> .
@prefix collective: <https://w3id.org/collective/v1/> .

alpha:BlueprintSpecificationShape a sh:NodeShape ;
    sh:targetClass alpha:BlueprintSpecification ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path alpha:nominalDimensionUm ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:maxInclusive 50000000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Todas as dimensoes nominais de plantas devem ser inteiros de 64 bits em micrometros (um); floats IEEE-754 sao proibidos."
    ] ;
    sh:property [
        sh:path alpha:toleranceUpperUm ;
        sh:datatype xsd:long ;
        sh:minInclusive -5000 ;
        sh:maxInclusive 5000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:toleranceLowerUm ;
        sh:datatype xsd:long ;
        sh:minInclusive -5000 ;
        sh:maxInclusive 5000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:executableBpmnProcessId ;
        sh:datatype xsd:string ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Toda BlueprintSpecification deve vincular um ID de fluxo BPMN 2.0 executavel na Camada 4."
    ] ;
    sh:property [
        sh:path alpha:exergyBudgetUj ;
        sh:datatype xsd:long ;
        sh:minInclusive 100000000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Orcamentos exergeticos DEVEM usar microjoules QUDT canonicos de 17 codigos (uJ = 10^-6 J)."
    ] .

alpha:ArtifactFabricationIntentShape a sh:NodeShape ;
    sh:targetClass alpha:ArtifactFabricationIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path alpha:blueprintClass ;
        sh:datatype xsd:string ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:blueprintSpecificationCid ;
        sh:datatype xsd:string ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:executableBpmnProcessId ;
        sh:datatype xsd:string ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:blueprintSpecification ;
        sh:minCount 0 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:visualArtifactBundle ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:recursiveCompositeBuildTree ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:finishedCompositeArtifactEnvelope ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:cribStorageAndExergyVerification ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] .

alpha:MaterialStockLotShape a sh:NodeShape ;
    sh:targetClass alpha:MaterialStockLotV50 ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path alpha:lotId ;
        sh:datatype xsd:string ;
        sh:minCount 0 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:materialClass ;
        sh:datatype xsd:string ;
        sh:minCount 0 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:materialMaturityState ;
        sh:in ( "RAW_FEEDSTOCK" "DEVELOPED_INTERMEDIATE" "COMPOSITE_SUBASSEMBLY" "FINISHED_DURABLE_ARTIFACT" ) ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "O material consumido ou produzido deve declarar se e RAW_FEEDSTOCK, DEVELOPED_INTERMEDIATE (ex. madeira pre-cortada), COMPOSITE_SUBASSEMBLY ou FINISHED_DURABLE_ARTIFACT."
    ] ;
    sh:property [
        sh:path alpha:consumedMassMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:remnantOffcutMassMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ;
        sh:minCount 0 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:reCatalogedRemnantLotId ;
        sh:datatype xsd:string ;
        sh:minCount 0 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:storageVolumeCm3 ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Todo lote de material (carreteis, madeira bruta, madeira pre-cortada, submontagens) deve especificar seu volume ocupado de armazenamento em cm^3 inteiros."
    ] ;
    sh:property [
        sh:path alpha:transportMassMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Todo lote de material e submontagem deve especificar seu peso bruto de transporte em miligramas inteiros (mg) para roteamento logistico no Cenario Beta."
    ] ;
    sh:property [
        sh:path alpha:boundingBoxXUm ;
        sh:datatype xsd:long ;
        sh:minInclusive 100 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:boundingBoxYUm ;
        sh:datatype xsd:long ;
        sh:minInclusive 100 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:boundingBoxZUm ;
        sh:datatype xsd:long ;
        sh:minInclusive 100 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:rackSlotClass ;
        sh:datatype xsd:string ;
        sh:minCount 0 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:humidityCeilingRhBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ;
        sh:maxInclusive 10000 ;
        sh:minCount 0 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:filamentDiameterUm ;
        sh:datatype xsd:long ;
        sh:minInclusive 100 ;
        sh:minCount 0 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:linearConsumedUm ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 0 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:remainingSpoolMassAfterMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ;
        sh:minCount 0 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:assembledFootprintXUm ;
        sh:datatype xsd:long ;
        sh:minInclusive 100 ;
        sh:minCount 0 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:assembledFootprintYUm ;
        sh:datatype xsd:long ;
        sh:minInclusive 100 ;
        sh:minCount 0 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:assembledFootprintZUm ;
        sh:datatype xsd:long ;
        sh:minInclusive 100 ;
        sh:minCount 0 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:transitContainerClass ;
        sh:datatype xsd:string ;
        sh:minCount 0 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:scenarioBetaTransitHandoffReady ;
        sh:datatype xsd:boolean ;
        sh:minCount 0 ;
        sh:maxCount 1 ;
    ] .

alpha:PersonalSlotIntentShape a sh:NodeShape ;
    sh:targetClass alpha:PersonalSlotIntent ;
    sh:closed true ;
    sh:property [
        sh:path alpha:telemetryMode ;
        sh:hasValue "ZERO_ARTIFACT_TELEMETRY_R0" ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "PersonalSlotIntent em R0 DEVE impor ZERO_ARTIFACT_TELEMETRY_R0."
    ] ;
    sh:property [
        sh:path alpha:spindlePowerPeakMw ;
        sh:datatype xsd:long ;
        sh:maxInclusive 4500000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] .

alpha:AnonymousRepairSanctuaryTicketShape a sh:NodeShape ;
    sh:targetClass alpha:AnonymousRepairSanctuaryTicketV50 ;
    sh:closed true ;
    sh:property [
        sh:path collective:pathwayMode ;
        sh:hasValue "PATHWAY_4_R0_GUEST_REPAIR_SANCTUARY" ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path collective:reputationFloorRequiredBp ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Tiquetes de santuario de reparo emergencial Via 4 exigem exatamente 0 pontos-base de reputacao."
    ] .

alpha:SimpleKigumiWoodFrameBedBlueprintShape a sh:NodeShape ;
    sh:targetClass alpha:SimpleKigumiWoodFrameBedBlueprintV50 ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path alpha:toolFreeDisassemblyTimeS ;
        sh:datatype xsd:long ;
        sh:maxInclusive 300 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Camas desmontaveis de madeira Kigumi DEVEM permitir montagem/desmontagem sem ferramentas em <= 300 segundos (5 minutos)."
    ] ;
    sh:property [
        sh:path alpha:restLoopVitalityAndEquilibriumActuationEnabled ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Estruturas de cama do laco de descanso devem vincular a atuacao de sono restaurador para o Cenario Sigma e os ativos de Vitalidade/Equilibrio d'O Olho Interior no Cenario Tau."
    ] .

alpha:ModularSpringSupportedMattressBlueprintShape a sh:NodeShape ;
    sh:targetClass alpha:ModularSpringSupportedMattressBlueprintV50 ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path alpha:glueMassMg ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Colchoes modulares de molas DEVEM ser 100% livres de cola (glueMassMg == 0) para que molas individuais do Cenario Teta e mantas de la/coco do Cenario Ni possam ser consertadas ou recicladas."
    ] ;
    sh:property [
        sh:path alpha:zipperedModularRepairAccess ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "A capa externa do colchao deve possuir ziper 360 graus para troca de molas ou manta de conforto em 10 minutos."
    ] ;
    sh:property [
        sh:path alpha:temperedHelicalSpringsCount ;
        sh:datatype xsd:long ;
        sh:minInclusive 180 ;
        sh:maxInclusive 1200 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:restLoopVitalityAndEquilibriumActuationEnabled ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] .

alpha:WheeledYearRoundHerbPlanterBlueprintShape a sh:NodeShape ;
    sh:targetClass alpha:WheeledYearRoundHerbPlanterBlueprintV50 ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path alpha:casterSwivelWheelsCount ;
        sh:datatype xsd:long ;
        sh:minInclusive 4 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Canteiros moveis de ervas DEVEM possuir ao menos 4 rodizios giratorios reforçados para deslocamento estavel."
    ] ;
    sh:property [
        sh:path alpha:footBrakeLockingCastersCount ;
        sh:datatype xsd:long ;
        sh:minInclusive 2 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Ao menos 2 rodizios devem contar com trava dupla de pedal para estacionamento seguro em qualquer Zona de Permacultura."
    ] ;
    sh:property [
        sh:path alpha:subIrrigatedReservoirCapacityMl ;
        sh:datatype xsd:long ;
        sh:minInclusive 15000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "O reservatorio de sub-irrigacao capilar deve comportar >= 15.000 mL (15,0 L) para 10 a 14 dias de autonomia hidrica."
    ] ;
    sh:property [
        sh:path alpha:wetSoilLoadCapacityMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 120000000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "A base com rodizios do canteiro DEVE suportar >= 120.000.000 mg (120,0 kg) de terra saturada e agua."
    ] ;
    sh:property [
        sh:path alpha:removableFrostClocheCanopyIncluded ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:dynamicPermacultureZoneMobilityEnabled ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "O canteiro movel de ervas deve permitir realocacao dinamica entre as Zonas de Permacultura d'O Sitio Vivo / Homestead no Cenario Gama (Zona 2 <-> Zona 1 <-> Zona 0)."
    ] .

alpha:ScaledHydronicHeatCaptureManifoldBlueprintShape a sh:NodeShape ;
    sh:targetClass alpha:ScaledHydronicHeatCaptureManifoldBlueprintV50 ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path alpha:hydronicScalingStage ;
        sh:in ( "STAGE_1_WAVE_A_STARTER_200W_TO_1500W" "STAGE_2_POD_RACK_AND_HEARTH_FLUE_1500W_TO_12KW" "STAGE_3_DISTRICT_HYDRONIC_GRID_12KW_TO_100KW_PLUS" ) ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "O coletor hidronico DEVE declarar um dos 3 estagios de escalonamento validos (STAGE_1_WAVE_A_STARTER_200W_TO_1500W, STAGE_2_POD_RACK_AND_HEARTH_FLUE_1500W_TO_12KW, STAGE_3_DISTRICT_HYDRONIC_GRID_12KW_TO_100KW_PLUS)."
    ] ;
    sh:property [
        sh:path alpha:thermalCaptureCapacityMw ;
        sh:datatype xsd:long ;
        sh:minInclusive 200000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:potableWaterGalvanicIsolationVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Sistemas hidronicos de captura de calor computacional DEVEM impor isolamento de parede dupla entre o fluido dos servidores e a agua potavel dos chuveiros (Cenario Sigma) e cozinha (Cenario Gama)."
    ] ;
    sh:property [
        sh:path alpha:thermalCaptureEfficiencyBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 8500 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Coletores liquidos fechados com blocos frios de cobre CNC + BPHE 316L de parede dupla devem recuperar >= 8500 bp (85%) do calor residual do Cenario Zero (piso inicial a ar >= 8000 bp)."
    ] ;
    sh:property [
        sh:path alpha:showerAntiScaldCutoffTempMk ;
        sh:datatype xsd:long ;
        sh:minInclusive 293150 ;
        sh:maxInclusive 321150 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "A valvula misturadora termostatica mecanica em serie (TMV) nos chuveiros do Cenario Sigma DEVE limitar a entrega entre 293.150..321.150 mK (20,0..48,0 C)."
    ] ;
    sh:property [
        sh:path alpha:legionellaPasteurizationTempMk ;
        sh:datatype xsd:long ;
        sh:minInclusive 333150 ;
        sh:maxInclusive 368150 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Os tanques de acumulacao devem executar pasteurizacao termica semanal entre 333.150..368.150 mK (60,0..95,0 C) contra Legionella (Estagio 1 pareia com arch.hot_water_tank_ssr do Cenario Tau)."
    ] ;
    sh:property [
        sh:path alpha:stage1SolarSsrPasteurizationPaired ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Boilers de Estagio 1 de 150 L alimentados a 50..65 C DEVEM parear com arch.hot_water_tank_ssr do Cenario Tau para reforco semanal solar-pico >= 60,0 C."
    ] ;
    sh:property [
        sh:path alpha:nocturnalQuietVetoPriorityFloor ;
        sh:hasValue 980 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "O despacho computacao-segue-o-calor DEVE respeitar Prioridade-999 Seguranca Vital > Prioridade-980 Silencio Noturno/Santuario do Cenario Sigma (<= 380 cB corredor / <= 300 cB dormitório)."
    ] ;
    sh:property [
        sh:path alpha:computeFollowsHeatDispatchEnabled ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:modularExpansionPortsCount ;
        sh:datatype xsd:long ;
        sh:minInclusive 4 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Os coletores devem fornecer >= 4 portas de expansao por engate rapido para escalar do Estagio 1 (no simples da Onda A) aos Estagios 2/3 sem descartar pecas."
    ] .

alpha:MobileChickenTractorAndEggMobileBlueprintShape
    a sh:NodeShape ;
    sh:targetClass alpha:MobileChickenTractorAndEggMobileBlueprintV50 ;
    sh:closed true ;
    sh:ignoredProperties ( rdf:type ) ;
    sh:property [
        sh:path alpha:poultryHousingScaleStage ;
        sh:in ( "STAGE_1_SINGLE_HOUSEHOLD_BACKYARD_TRACTOR_3_TO_6_HENS" "STAGE_2_UNIFIED_CORRIDOR_TRACTOR_TRAIN_12_TO_24_BIRDS" "STAGE_3_SILVOPASTURE_EGG_MOBILE_30_TO_60_BIRDS" ) ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "O estagio de escala do alojamento movel de aves deve declarar Estagio 1 (quintal unifamiliar), Estagio 2 (comboio de corredor unificado) ou Estagio 3 (galinheiro movel silvipastoril)."
    ] ;
    sh:property [
        sh:path alpha:flockCapacityBirdsCount ;
        sh:datatype xsd:long ;
        sh:minInclusive 3 ;
        sh:maxInclusive 60 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "A capacidade do plantel deve permanecer entre 3..60 aves (3..6 no Estagio 1 unifamiliar; 12..24 no Estagio 2; 30..60 no Estagio 3 silvipastoril)."
    ] ;
    sh:property [
        sh:path alpha:predatorProofMeshApertureUm ;
        sh:datatype xsd:long ;
        sh:minInclusive 1000 ;
        sh:maxInclusive 12700 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "A malha antipredador soldada galvanizada + saia antiescavacao DEVE ter abertura <= 12.700 um (12,7 mm)."
    ] ;
    sh:property [
        sh:path alpha:gravityWatererCapacityMl ;
        sh:datatype xsd:long ;
        sh:minInclusive 20000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "O bebedouro por gravidade abastecido por chuva com bicos nipple DEVE comportar >= 20.000 mL (20,0 L) por nucleo modular."
    ] ;
    sh:property [
        sh:path alpha:dawnFlockAcousticCeilingCb ;
        sh:datatype xsd:long ;
        sh:minInclusive 200 ;
        sh:maxInclusive 520 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "O alojamento movel residencial sem galos DEVE respeitar teto acustico ao amanhecer <= 520 cB (52,0 dBA)."
    ] ;
    sh:property [
        sh:path alpha:nonStructuralMovableImplementVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "O trator de galinhas deve ser verificado como implemento movel nao-estrutural sem fundacao de concreto para compatibilidade com restricoes residenciais unifamiliares."
    ] ;
    sh:property [
        sh:path alpha:bsflSelfHarvestTroughIntegrated ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Deve integrar cocho autocolhedor de larvas BSFL para manter o invariante de zero grao comestivel humano (humanEdibleGrainFedMg == 0) do Cenario Gama."
    ] ;
    sh:property [
        sh:path alpha:towBarCouplerForScenarioBetaTrikeIncluded ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Deve incluir engate modular de reboque para triciclo eletrico do Cenario Beta para escalar do Estagio 1 aos Estagios 2/3 sem descartar pecas."
    ] ;
    sh:property [
        sh:path alpha:popDoorAntiPinchManualOverrideVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "A portinhola solar crepusculo-amanhecer RISC-V DEVE incluir sensor de corrente antiesmagamento, pulsos fail-closed < 60 s sob raiz 0x02 e trava mecanica manual por gravidade sem energia."
    ] .

alpha:ModularArtisanBakeryAndPastaToolsetBlueprintShape
    a sh:NodeShape ;
    sh:targetClass alpha:ModularArtisanBakeryAndPastaToolsetBlueprintV50 ;
    sh:closed true ;
    sh:ignoredProperties ( rdf:type ) ;
    sh:property [
        sh:path alpha:bakeryScaleStage ;
        sh:in ( "STAGE_1_HOUSEHOLD_ARTISAN_BAKE_KIT" "STAGE_2_NEIGHBORHOOD_BAKERY_AND_PASTIFICIO" "STAGE_3_BIOREGIONAL_COMMISSARY_MILL_AND_DECK" ) ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:bakeryToolsetModulesCount ;
        sh:datatype xsd:long ;
        sh:minInclusive 6 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:bakingSteelThicknessUm ;
        sh:datatype xsd:long ;
        sh:minInclusive 6000 ;
        sh:maxInclusive 12000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "A chapa de lastro deve ter 6.000..12.000 um (6..12 mm) de espessura para salto de forno rapido a 300 C em pizzas e paes franceses."
    ] ;
    sh:property [
        sh:path alpha:pastaRollerGapMinUm ;
        sh:datatype xsd:long ;
        sh:minInclusive 400 ;
        sh:maxInclusive 800 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:proofingCabinetTempAccuracyMk ;
        sh:datatype xsd:long ;
        sh:minInclusive 100 ;
        sh:maxInclusive 500 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:freshMilledFlourTempCeilingMk ;
        sh:datatype xsd:long ;
        sh:minInclusive 293150 ;
        sh:maxInclusive 313150 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "O moinho de pedra a frio deve manter a temperatura da farinha <= 313.150 mK (40,0 C) para preservar nutrientes e enzimas."
    ] ;
    sh:property [
        sh:path alpha:brassExtrusionDiesIncluded ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:gn11StandardCompatible ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:foodContactSurfaceStandardVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Todas as superficies de contato alimentar devem ser inox 304/316L, bronze-silicio sem chumbo, aco temperado ou madeira sem cola tratada a oleo (0 PTFE)."
    ] ;
    sh:property [
        sh:path alpha:hopperLidInterlockCutoffMs ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:maxInclusive 10 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Moegas motorizadas 24V CC de extrusora de massa e moinho de graos devem impor corte magnetico de seguranca <= 10 ms."
    ] .

alpha:GlassCeramicAndBioFiberFabricationShape a sh:NodeShape ;
    sh:targetClass alpha:GlassCeramicAndBioFiberFabricationIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path alpha:fabricationMaterialModality ;
        sh:datatype xsd:string ;
        sh:in ( "GLASS_AND_CERAMIC_CRAFT" "GAMMA_ANIMAL_AND_VEGETABLE_FIBER_BIOCOMPOSITE" "ALPHA_ZERO_AUTOPOIETIC_SUBSTRATE_CIRCLE" ) ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:leadCadmiumLeachateUg ;
        sh:datatype xsd:long ;
        sh:hasValue 0 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Toda vidraria clinica do Cenario Qui e ceramica vitrificada alimentar do Cenario Gama DEVE passar em ensaio com 0 ug de lixiviacao de chumbo/cadmio."
    ] ;
    sh:property [
        sh:path alpha:borosilicateThermalShockDeltaMk ;
        sh:datatype xsd:long ;
        sh:minInclusive 150000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Vidraria clinica em borossilicato 3.3 e utensilios refratarios de forno devem resistir a choque termico >= 150.000 mK (150 K)."
    ] ;
    sh:property [
        sh:path alpha:gammaAnimalOrVegetableFiberSourcedVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Confirma origem viva de fibras animais (la, lanolina, cera de abelha) ou vegetais liberianas (canhamo, linho, urtiga, bananeira) a partir do Cenario Gama / Eta / Ni."
    ] ;
    sh:property [
        sh:path alpha:zeroToAlphaDigitalGenesisVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:alphaToZeroSubstrateReturnVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:openSpiralBeyondDigitalClosureVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "O circulo de fabricacao Zero <-> Alfa permanece uma espiral ascendente aberta a servico da ecologia viva, do oficio humano e da cultura—nunca um ciclo fechado de maquinas."
    ] ;
    sh:property [
        sh:path alpha:storageVolumeCm3 ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path alpha:transportMassMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] .
```


---

## 5. Aprofundamento de Engenharia `v3.5`: Travas SHACL de Mundo Fechado para Fabricação Convivial, Retalhos, Rolamento/Poeira e *Kintsugi*

Para garantir matematicamente no Livro-Contábil que nenhuma oficina ou biblioteca de ferramentas reintroduza taxas de empréstimo, armamentos, obsolescência programada, operação sob poeira ou vibração inseguras, ou captura do tempo pessoal de criação `R0`, a versão `v3.5` vincula dois perfis de mundo fechado (`@vocab: null`) em inteiros de 64 bits (`ConvivialFabAndOffcutCribLedgerV50` e `KintsugiAndModality6CircularLedgerV50`) à forma canônica W3C `SHACL` (`alpha:ConvivialFabAndToolLibraryShape`).

### 5.1 `ConvivialFabAndOffcutCribLedgerV50` e `KintsugiAndModality6CircularLedgerV50` (JSON-LD, Inteiros SI de 64 Bits)

```json
{
  "@context": {
    "@vocab": null,
    "alpha": "https://w3id.org/collective/v1/alpha#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "fabProfile": "alpha:fabProfile",
    "circularProfile": "alpha:circularProfile",
    "nodeId": "alpha:nodeId",
    "toolLibraryRentalFeeBcc": { "@id": "alpha:toolLibraryRentalFeeBcc", "@type": "xsd:integer" },
    "personalR0ReserveMinBp": { "@id": "alpha:personalR0ReserveMinBp", "@type": "xsd:integer" },
    "ethicalVetoWindowMinS": { "@id": "alpha:ethicalVetoWindowMinS", "@type": "xsd:integer" },
    "recursiveBlueprintMaxDepth": { "@id": "alpha:recursiveBlueprintMaxDepth", "@type": "xsd:integer" },
    "spindleBearingMaxUgRms": { "@id": "alpha:spindleBearingMaxUgRms", "@type": "xsd:integer" },
    "bayDustMaxUgPerM3": { "@id": "alpha:bayDustMaxUgPerM3", "@type": "xsd:integer" },
    "bayPowerCeilingMw": { "@id": "alpha:bayPowerCeilingMw", "@type": "xsd:integer" },
    "weaponsAndPlannedObsolescenceBanned": { "@id": "alpha:weaponsAndPlannedObsolescenceBanned", "@type": "xsd:boolean" },
    "rightToRepairOpenSchematicRequired": { "@id": "alpha:rightToRepairOpenSchematicRequired", "@type": "xsd:boolean" },
    "anonymousRepairSanctuaryFeeBcc": { "@id": "alpha:anonymousRepairSanctuaryFeeBcc", "@type": "xsd:integer" },
    "offcutSalvagePriorityEnabled": { "@id": "alpha:offcutSalvagePriorityEnabled", "@type": "xsd:boolean" },
    "kintsugiRepairFirstEnabled": { "@id": "alpha:kintsugiRepairFirstEnabled", "@type": "xsd:boolean" },
    "glassCeramicBioFiberLoopActive": { "@id": "alpha:glassCeramicBioFiberLoopActive", "@type": "xsd:boolean" },
    "nodeFitnessMinBp": { "@id": "alpha:nodeFitnessMinBp", "@type": "xsd:integer" },
    "dayAcousticCeilingCb": { "@id": "alpha:dayAcousticCeilingCb", "@type": "xsd:integer" },
    "nightAcousticCeilingCb": { "@id": "alpha:nightAcousticCeilingCb", "@type": "xsd:integer" }
  },
  "@id": "urn:collective:alpha:node:oficina-retalhos-01:v35-profile",
  "@type": [
    "alpha:ConvivialFabAndOffcutCribLedgerV50",
    "alpha:KintsugiAndModality6CircularLedgerV50"
  ],
  "nodeId": "did:key:z6MkrAlphaWorkshopCrib01",
  "fabProfile": {
    "toolLibraryRentalFeeBcc": 0,
    "personalR0ReserveMinBp": 1875,
    "ethicalVetoWindowMinS": 259200,
    "recursiveBlueprintMaxDepth": 8,
    "spindleBearingMaxUgRms": 1150000,
    "bayDustMaxUgPerM3": 28,
    "bayPowerCeilingMw": 4500000,
    "weaponsAndPlannedObsolescenceBanned": true,
    "rightToRepairOpenSchematicRequired": true,
    "anonymousRepairSanctuaryFeeBcc": 0
  },
  "circularProfile": {
    "offcutSalvagePriorityEnabled": true,
    "kintsugiRepairFirstEnabled": true,
    "glassCeramicBioFiberLoopActive": true,
    "nodeFitnessMinBp": 8650,
    "dayAcousticCeilingCb": 850,
    "nightAcousticCeilingCb": 380
  }
}
```

### 5.2 `alpha:ConvivialFabAndToolLibraryShape` (W3C `SHACL` Turtle)

```turtle
@prefix sh:    <http://www.w3.org/ns/shacl#> .
@prefix xsd:   <http://www.w3.org/2001/XMLSchema#> .
@prefix alpha: <https://w3id.org/collective/v1/alpha#> .

alpha:ConvivialFabAndToolLibraryShape
    a sh:NodeShape ;
    sh:targetClass alpha:ConvivialFabAndOffcutCribLedgerV50,
                   alpha:KintsugiAndModality6CircularLedgerV50 ;
    sh:closed false ;

    # Travas Anti-Armamento, Direito ao Reparo e Biblioteca Gratuita
    sh:property [
        sh:path alpha:toolLibraryRentalFeeBcc ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "SCHEMA_VIOLATION_WEAPONS_OR_PLANNED_OBSOLESCENCE: toolLibraryRentalFeeBcc deve ser 0."
    ] ;
    sh:property [
        sh:path alpha:anonymousRepairSanctuaryFeeBcc ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "SCHEMA_VIOLATION_WEAPONS_OR_PLANNED_OBSOLESCENCE: anonymousRepairSanctuaryFeeBcc deve ser 0."
    ] ;
    sh:property [
        sh:path alpha:personalR0ReserveMinBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 1500 ;
        sh:message "SCHEMA_VIOLATION_WEAPONS_OR_PLANNED_OBSOLESCENCE: Reserva pessoal R0 da oficina deve ser >= 1500 bp."
    ] ;
    sh:property [
        sh:path alpha:ethicalVetoWindowMinS ;
        sh:datatype xsd:integer ;
        sh:minInclusive 259200 ;
        sh:message "SCHEMA_VIOLATION_WEAPONS_OR_PLANNED_OBSOLESCENCE: Janela de veto etico pre-producao deve ser >= 259200 s (72 h)."
    ] ;
    sh:property [
        sh:path alpha:weaponsAndPlannedObsolescenceBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_WEAPONS_OR_PLANNED_OBSOLESCENCE: Armas e projetos de obsolescencia programada sao banidos."
    ] ;
    sh:property [
        sh:path alpha:rightToRepairOpenSchematicRequired ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_WEAPONS_OR_PLANNED_OBSOLESCENCE: Esquemas abertos e reparaveis sao obrigatorios."
    ] ;

    # Travas de Seguranca de Oficina, Rolamentos/Poeira e Circularidade
    sh:property [
        sh:path alpha:recursiveBlueprintMaxDepth ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 8 ;
        sh:message "SCHEMA_VIOLATION_SHOP_SAFETY_OR_DUST_ENVELOPE: Profundidade recursiva da planta deve ser <= 8."
    ] ;
    sh:property [
        sh:path alpha:spindleBearingMaxUgRms ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 1800000 ;
        sh:message "SCHEMA_VIOLATION_SHOP_SAFETY_OR_DUST_ENVELOPE: Vibracao do rolamento do eixo deve ser <= 1800000 ug_rms."
    ] ;
    sh:property [
        sh:path alpha:bayDustMaxUgPerM3 ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 50 ;
        sh:message "SCHEMA_VIOLATION_SHOP_SAFETY_OR_DUST_ENVELOPE: Poeira PM2.5 da oficina deve ser <= 50 ug/m^3."
    ] ;
    sh:property [
        sh:path alpha:bayPowerCeilingMw ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 4500000 ;
        sh:message "SCHEMA_VIOLATION_SHOP_SAFETY_OR_DUST_ENVELOPE: Potencia eletrica da baia deve ser <= 4500000 mW."
    ] ;
    sh:property [
        sh:path alpha:offcutSalvagePriorityEnabled ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_SHOP_SAFETY_OR_DUST_ENVELOPE: Prioridade ao berco de retalhos deve permanecer ativa."
    ] ;
    sh:property [
        sh:path alpha:kintsugiRepairFirstEnabled ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_SHOP_SAFETY_OR_DUST_ENVELOPE: Fluxo Kintsugi de reparo em primeiro lugar deve permanecer ativo."
    ] ;
    sh:property [
        sh:path alpha:glassCeramicBioFiberLoopActive ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_SHOP_SAFETY_OR_DUST_ENVELOPE: Circuito Modalidade 6 vidro/ceramica/biofibra deve permanecer ativo."
    ] ;
    sh:property [
        sh:path alpha:nodeFitnessMinBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 8000 ;
        sh:message "SCHEMA_VIOLATION_SHOP_SAFETY_OR_DUST_ENVELOPE: Aptidao autopoietica do no deve ser >= 8000 bp."
    ] ;
    sh:property [
        sh:path alpha:dayAcousticCeilingCb ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 850 ;
        sh:message "SCHEMA_VIOLATION_SHOP_SAFETY_OR_DUST_ENVELOPE: Teto acustico diurno deve ser <= 850 cB."
    ] ;
    sh:property [
        sh:path alpha:nightAcousticCeilingCb ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 380 ;
        sh:message "SCHEMA_VIOLATION_SHOP_SAFETY_OR_DUST_ENVELOPE: Teto acustico noturno deve ser <= 380 cB."
    ] .
```

### 5.3 Livro-Contábil `v3.6` da ***Bancada de Circuitos*** (*Circuitbench*, `CircuitbenchElectronicBoardFabLedgerV50`)

Ontologia JSON-LD em mundo fechado e contrato W3C SHACL (`core/6_intent/shacl/shacl_alpha_circuitbench_v36.jsonld`) vinculando `Cenário Alfa` a `Zero`, `Mu`, `Teta`, `Iota` e `Rô` para fresagem CNC a seco sem descarte químico, regras de reparo manual `>= 200 um`, resgate de componentes `Mu` + verificação LCR/curvas `Iota`, solda sem chumbo reciclada `Teta`, exaustão HEPA/carvão (`<= 15 ug/m^3`), placas portadoras em soquete (`>= 20` anos), verniz conformal `IP65`, triagem `Rô` contra implantes clandestinos e a fronteira honesta sub-`28 nm` (`RT-ECON-04` / `RT-TECH-03`):

```json
{
  "@context": {
    "@vocab": null,
    "alpha": "https://w3id.org/collective/v1/alpha#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "nodeId": "alpha:nodeId",
    "lensId": "alpha:lensId",
    "consoleRoute": "alpha:consoleRoute",
    "tier1ChemicalFreeCncMillingDefault": { "@id": "alpha:tier1ChemicalFreeCncMillingDefault", "@type": "xsd:boolean" },
    "heavyMetalEffluentUg": { "@id": "alpha:heavyMetalEffluentUg", "@type": "xsd:integer" },
    "minHandRepairableTraceSpaceUm": { "@id": "alpha:minHandRepairableTraceSpaceUm", "@type": "xsd:integer" },
    "pottedOrDrmLockedBoardBanned": { "@id": "alpha:pottedOrDrmLockedBoardBanned", "@type": "xsd:boolean" },
    "muSalvageComponentIotaVerified": { "@id": "alpha:muSalvageComponentIotaVerified", "@type": "xsd:boolean" },
    "muSalvageYieldMinBp": { "@id": "alpha:muSalvageYieldMinBp", "@type": "xsd:integer" },
    "thetaLeadFreeSolderMaxLeadPpm": { "@id": "alpha:thetaLeadFreeSolderMaxLeadPpm", "@type": "xsd:integer" },
    "benchSolderFumeMaxPm25UgM3": { "@id": "alpha:benchSolderFumeMaxPm25UgM3", "@type": "xsd:integer" },
    "socketedComputeCarrierDesignRequired": { "@id": "alpha:socketedComputeCarrierDesignRequired", "@type": "xsd:boolean" },
    "carrierBoardServiceLifeMinYears": { "@id": "alpha:carrierBoardServiceLifeMinYears", "@type": "xsd:integer" },
    "harshClimateIp65ConformalCoatingSupported": { "@id": "alpha:harshClimateIp65ConformalCoatingSupported", "@type": "xsd:boolean" },
    "rhoHardwareImplantScreeningVerified": { "@id": "alpha:rhoHardwareImplantScreeningVerified", "@type": "xsd:boolean" },
    "sub28nmSiliconHonestPlanetaryCommonsFlag": { "@id": "alpha:sub28nmSiliconHonestPlanetaryCommonsFlag", "@type": "xsd:boolean" }
  },
  "@type": "alpha:CircuitbenchElectronicBoardFabLedgerV50",
  "nodeId": "did:key:z6MkrAlphaWorkshopCrib01",
  "lensId": "LENS-ALPHA-CIRCUITBENCH",
  "consoleRoute": "/l6/alpha/circuitbench",
  "tier1ChemicalFreeCncMillingDefault": true,
  "heavyMetalEffluentUg": 0,
  "minHandRepairableTraceSpaceUm": 250,
  "pottedOrDrmLockedBoardBanned": true,
  "muSalvageComponentIotaVerified": true,
  "muSalvageYieldMinBp": 7500,
  "thetaLeadFreeSolderMaxLeadPpm": 500,
  "benchSolderFumeMaxPm25UgM3": 12,
  "socketedComputeCarrierDesignRequired": true,
  "carrierBoardServiceLifeMinYears": 25,
  "harshClimateIp65ConformalCoatingSupported": true,
  "rhoHardwareImplantScreeningVerified": true,
  "sub28nmSiliconHonestPlanetaryCommonsFlag": true
}
```

```turtle
@prefix alpha: <https://w3id.org/collective/v1/alpha#> .
@prefix sh:    <http://www.w3.org/ns/shacl#> .
@prefix xsd:   <http://www.w3.org/2001/XMLSchema#> .

alpha:CircuitbenchElectronicBoardFabShape
    a sh:NodeShape ;
    sh:targetClass alpha:CircuitbenchElectronicBoardFabLedgerV50 ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path alpha:tier1ChemicalFreeCncMillingDefault ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_CIRCUITBENCH_ZERO_EFFLUENT_VIOLATION: Fabricacao local Camada 1 exige fresagem CNC a seco sem acidos por padrao."
    ] ;
    sh:property [
        sh:path alpha:heavyMetalEffluentUg ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "ERR_CIRCUITBENCH_ZERO_EFFLUENT_VIOLATION: Descarte de metais pesados em efluentes deve ser estritamente 0 ug."
    ] ;
    sh:property [
        sh:path alpha:minHandRepairableTraceSpaceUm ;
        sh:datatype xsd:integer ;
        sh:minInclusive 200 ;
        sh:message "ERR_CIRCUITBENCH_UNREPAIRABLE_LAYOUT: Trilha e espacamento minimos devem ser >= 200 um para reparo manual."
    ] ;
    sh:property [
        sh:path alpha:pottedOrDrmLockedBoardBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_CIRCUITBENCH_POTTED_OR_DRM_BANNED: Placas resinadas ou bloqueadas por DRM criptografico sao proibidas."
    ] ;
    sh:property [
        sh:path alpha:muSalvageComponentIotaVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_CIRCUITBENCH_SALVAGE_UNVERIFIED: Componentes resgatados do Mu exigem verificacao LCR/curvas do Iota."
    ] ;
    sh:property [
        sh:path alpha:muSalvageYieldMinBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 7000 ;
        sh:maxInclusive 10000 ;
        sh:message "ERR_CIRCUITBENCH_SALVAGE_YIELD_LOW: Rendimento verificado de resgate Mu deve ser >= 7000 bp."
    ] ;
    sh:property [
        sh:path alpha:thetaLeadFreeSolderMaxLeadPpm ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 1000 ;
        sh:message "ERR_CIRCUITBENCH_SOLDER_LEAD_EXCEEDED: Solda reciclada Teta deve manter <= 1000 ppm de chumbo."
    ] ;
    sh:property [
        sh:path alpha:benchSolderFumeMaxPm25UgM3 ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 15 ;
        sh:message "ERR_CIRCUITBENCH_FUME_PM25_EXCEEDED: Fumos de solda sob HEPA/carvao devem permanecer <= 15 ug/m^3."
    ] ;
    sh:property [
        sh:path alpha:socketedComputeCarrierDesignRequired ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_CIRCUITBENCH_SOCKETED_CARRIER_REQUIRED: Chips de computacao devem operar em placas portadoras com soquete."
    ] ;
    sh:property [
        sh:path alpha:carrierBoardServiceLifeMinYears ;
        sh:datatype xsd:integer ;
        sh:minInclusive 20 ;
        sh:message "ERR_CIRCUITBENCH_CARRIER_LIFE_SHORT: Vida util minima da placa portadora deve ser >= 20 anos."
    ] ;
    sh:property [
        sh:path alpha:harshClimateIp65ConformalCoatingSupported ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_CIRCUITBENCH_CONFORMAL_COATING_REQUIRED: Verniz conformal IP65 para climas severos deve ser suportado."
    ] ;
    sh:property [
        sh:path alpha:rhoHardwareImplantScreeningVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_CIRCUITBENCH_IMPLANT_SCREENING_MISSING: Triagem Ro contra implantes clandestinos de hardware/RF e obrigatoria."
    ] ;
    sh:property [
        sh:path alpha:sub28nmSiliconHonestPlanetaryCommonsFlag ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_CIRCUITBENCH_HONEST_BOUNDARY_REQUIRED: Silicio sub-28nm EUV deve ser declarado Comum Planetario Camada 2."
    ] .
```

### 5.4 Livro-Contábil `v3.6` ***Powerbench*** — Elétrica Pesada, Rebobinagem e Manobra (`PowerbenchElectromechanicalFabLedgerV50`)

Ontologia JSON-LD em mundo fechado e contrato W3C SHACL (`core/6_intent/shacl/shacl_alpha_powerbench_v36.jsonld`) vinculando `Cenário Alfa` a `Beta` (propulsão EV e alternadores), `Mu`, `Teta`, `Ípsilon`, `Xi`/`Zeta` e `Iota` para rebobinagem com cobre reciclado (`>= 7.000 bp`), proibição de óleos tóxicos e bobinas resinadas, isoladores cerâmicos Modalidade 6, seccionadora mecânica Alavanca-Vermelha `< 5 ms` sem software, megôhmetro `Iota` `>= 100 MOhm`, chicotes acessíveis em eletroduto, bloqueio em dupla `k >= 2` e a fronteira honesta `> 1 kV` / ímãs sinterizados:

```json
{
  "@context": {
    "@vocab": null,
    "alpha": "https://w3id.org/collective/v1/alpha#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "nodeId": "alpha:nodeId",
    "lensId": "alpha:lensId",
    "consoleRoute": "alpha:consoleRoute",
    "muRecycledCopperWindingRatioBp": { "@id": "alpha:muRecycledCopperWindingRatioBp", "@type": "xsd:integer" },
    "toxicDielectricOilBanned": { "@id": "alpha:toxicDielectricOilBanned", "@type": "xsd:boolean" },
    "pottedUnserviceableCoilBanned": { "@id": "alpha:pottedUnserviceableCoilBanned", "@type": "xsd:boolean" },
    "varnishCureBenchMaxPm25UgM3": { "@id": "alpha:varnishCureBenchMaxPm25UgM3", "@type": "xsd:integer" },
    "modality6CeramicInsulatorSupported": { "@id": "alpha:modality6CeramicInsulatorSupported", "@type": "xsd:boolean" },
    "mechanicalRedLeverTripMaxMs": { "@id": "alpha:mechanicalRedLeverTripMaxMs", "@type": "xsd:integer" },
    "zeroSoftwareInTripPathVerified": { "@id": "alpha:zeroSoftwareInTripPathVerified", "@type": "xsd:boolean" },
    "iotaMinInsulationResistanceMohm": { "@id": "alpha:iotaMinInsulationResistanceMohm", "@type": "xsd:integer" },
    "conduitServiceableWiringLoomRequired": { "@id": "alpha:conduitServiceableWiringLoomRequired", "@type": "xsd:boolean" },
    "highVoltageBuddyLockoutMinStewards": { "@id": "alpha:highVoltageBuddyLockoutMinStewards", "@type": "xsd:integer" },
    "betaEvTractionMotorRewindSupported": { "@id": "alpha:betaEvTractionMotorRewindSupported", "@type": "xsd:boolean" },
    "over1kvAndSinteredMagnetHonestTier2Flag": { "@id": "alpha:over1kvAndSinteredMagnetHonestTier2Flag", "@type": "xsd:boolean" }
  },
  "@type": "alpha:PowerbenchElectromechanicalFabLedgerV50",
  "nodeId": "did:key:z6MkrAlphaWorkshopCrib01",
  "lensId": "LENS-ALPHA-POWERBENCH",
  "consoleRoute": "/l6/alpha/powerbench",
  "muRecycledCopperWindingRatioBp": 8000,
  "toxicDielectricOilBanned": true,
  "pottedUnserviceableCoilBanned": true,
  "varnishCureBenchMaxPm25UgM3": 12,
  "modality6CeramicInsulatorSupported": true,
  "mechanicalRedLeverTripMaxMs": 4,
  "zeroSoftwareInTripPathVerified": true,
  "iotaMinInsulationResistanceMohm": 250,
  "conduitServiceableWiringLoomRequired": true,
  "highVoltageBuddyLockoutMinStewards": 2,
  "betaEvTractionMotorRewindSupported": true,
  "over1kvAndSinteredMagnetHonestTier2Flag": true
}
```

```turtle
@prefix alpha: <https://w3id.org/collective/v1/alpha#> .
@prefix sh:    <http://www.w3.org/ns/shacl#> .
@prefix xsd:   <http://www.w3.org/2001/XMLSchema#> .

alpha:PowerbenchElectromechanicalFabShape
    a sh:NodeShape ;
    sh:targetClass alpha:PowerbenchElectromechanicalFabLedgerV50 ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path alpha:muRecycledCopperWindingRatioBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 7000 ;
        sh:maxInclusive 10000 ;
        sh:message "ERR_POWERBENCH_COPPER_RECYCLE_LOW: Participacao de cobre reciclado Mu/Teta nas bobinas deve ser >= 7000 bp."
    ] ;
    sh:property [
        sh:path alpha:toxicDielectricOilBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_POWERBENCH_TOXIC_OIL_BANNED: Oleos dieletricos PCB/minerais toxicos sao banidos; usar transformadores a seco."
    ] ;
    sh:property [
        sh:path alpha:pottedUnserviceableCoilBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_POWERBENCH_POTTED_COIL_BANNED: Bobinas resinadas em epoxi sao proibidas; enrolamentos devem permanecer desmontaveis."
    ] ;
    sh:property [
        sh:path alpha:varnishCureBenchMaxPm25UgM3 ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 15 ;
        sh:message "ERR_POWERBENCH_VARNISH_FUME_EXCEEDED: Exaustao do forno de cura de verniz deve permanecer <= 15 ug/m^3."
    ] ;
    sh:property [
        sh:path alpha:modality6CeramicInsulatorSupported ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_POWERBENCH_CERAMIC_INSULATOR_REQUIRED: Producao de isoladores de porcelana/mica da Modalidade 6 deve ser suportada."
    ] ;
    sh:property [
        sh:path alpha:mechanicalRedLeverTripMaxMs ;
        sh:datatype xsd:integer ;
        sh:minInclusive 1 ;
        sh:maxInclusive 4 ;
        sh:message "ERR_POWERBENCH_RED_LEVER_SLOW: Seccionadora mecanica Alavanca-Vermelha deve abrir em < 5 ms (<= 4 ms)."
    ] ;
    sh:property [
        sh:path alpha:zeroSoftwareInTripPathVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_POWERBENCH_SOFTWARE_IN_TRIP_PATH: Zero software e permitido na cadeia de abertura de emergencia."
    ] ;
    sh:property [
        sh:path alpha:iotaMinInsulationResistanceMohm ;
        sh:datatype xsd:integer ;
        sh:minInclusive 100 ;
        sh:message "ERR_POWERBENCH_INSULATION_RESISTANCE_LOW: Resistencia de isolamento no megometro Iota deve ser >= 100 MOhm."
    ] ;
    sh:property [
        sh:path alpha:conduitServiceableWiringLoomRequired ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_POWERBENCH_UNSERVICEABLE_LOOM: Chicotes devem usar eletroduto acessivel com terminais crimpados/parafusados."
    ] ;
    sh:property [
        sh:path alpha:highVoltageBuddyLockoutMinStewards ;
        sh:datatype xsd:integer ;
        sh:minInclusive 2 ;
        sh:message "ERR_POWERBENCH_BUDDY_LOCKOUT_REQUIRED: Circuitos > 48V DC / > 30V AC exigem >= 2 guardioes e bloqueio fisico."
    ] ;
    sh:property [
        sh:path alpha:betaEvTractionMotorRewindSupported ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_POWERBENCH_BETA_EV_SUPPORT_REQUIRED: Rebobinagem de motores de tracao EV do Cenario Beta deve ser suportada."
    ] ;
    sh:property [
        sh:path alpha:over1kvAndSinteredMagnetHonestTier2Flag ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_POWERBENCH_HONEST_TIER2_REQUIRED: Disjuntores > 1 kV e imas NdFeB sinterizados devem ser sinalizados como Nivel 2."
    ] .
```

### 5.5 Livro-Contábil `v3.6` ***Cellbench*** — Armazenamento de Energia e Células de Segunda Vida (`CellbenchEnergyStoragePackLedgerV50`)

Ontologia JSON-LD em mundo fechado e contrato W3C SHACL (`core/6_intent/shacl/shacl_alpha_cellbench_v36.jsonld`) vinculando `Cenário Alfa` a `Mu`, `Iota`, `Teta`, `Beta` e `Ípsilon` para classificação SoH `>= 8.000 bp` EV / `>= 6.500 bp` estacionário, dispersão IR em série `<= 500 bp`, proibição de packs colados/resinados, padrão `LiFePO4`/`Na-ion` + banimento de NMC em `R0`/`R1`, barreiras cerâmicas Modalidade 6, corte térmico `<= 328.150 mK`, exaustão HEPA `<= 15 ug/m^3`, aterro zero (`batteryLandfillMassUg == 0`), pareamento não químico e fronteira honesta Nível 2:

```json
{
  "@context": {
    "@vocab": null,
    "alpha": "https://w3id.org/collective/v1/alpha#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "nodeId": "alpha:nodeId",
    "lensId": "alpha:lensId",
    "consoleRoute": "alpha:consoleRoute",
    "tractionPackMinSohBp": { "@id": "alpha:tractionPackMinSohBp", "@type": "xsd:integer" },
    "stationaryBankMinSohBp": { "@id": "alpha:stationaryBankMinSohBp", "@type": "xsd:integer" },
    "maxSeriesCellIrSpreadBp": { "@id": "alpha:maxSeriesCellIrSpreadBp", "@type": "xsd:integer" },
    "gluedOrPottedBatteryPackBanned": { "@id": "alpha:gluedOrPottedBatteryPackBanned", "@type": "xsd:boolean" },
    "thermalRunawaySafeChemistryDefault": { "@id": "alpha:thermalRunawaySafeChemistryDefault", "@type": "xsd:boolean" },
    "nmcInsideResidentialR0R1Banned": { "@id": "alpha:nmcInsideResidentialR0R1Banned", "@type": "xsd:boolean" },
    "modality6CeramicThermalBarrierRequired": { "@id": "alpha:modality6CeramicThermalBarrierRequired", "@type": "xsd:boolean" },
    "packHardThermalCutoffMaxMk": { "@id": "alpha:packHardThermalCutoffMaxMk", "@type": "xsd:integer" },
    "teardownBenchVentMaxPm25UgM3": { "@id": "alpha:teardownBenchVentMaxPm25UgM3", "@type": "xsd:integer" },
    "batteryLandfillMassUg": { "@id": "alpha:batteryLandfillMassUg", "@type": "xsd:integer" },
    "nonChemicalStoragePairingEnabled": { "@id": "alpha:nonChemicalStoragePairingEnabled", "@type": "xsd:boolean" },
    "virginCellSynthesisHonestTier2Flag": { "@id": "alpha:virginCellSynthesisHonestTier2Flag", "@type": "xsd:boolean" }
  },
  "@type": "alpha:CellbenchEnergyStoragePackLedgerV50",
  "nodeId": "did:key:z6MkrAlphaWorkshopCrib01",
  "lensId": "LENS-ALPHA-CELLBENCH",
  "consoleRoute": "/l6/alpha/cellbench",
  "tractionPackMinSohBp": 8500,
  "stationaryBankMinSohBp": 7200,
  "maxSeriesCellIrSpreadBp": 350,
  "gluedOrPottedBatteryPackBanned": true,
  "thermalRunawaySafeChemistryDefault": true,
  "nmcInsideResidentialR0R1Banned": true,
  "modality6CeramicThermalBarrierRequired": true,
  "packHardThermalCutoffMaxMk": 328150,
  "teardownBenchVentMaxPm25UgM3": 12,
  "batteryLandfillMassUg": 0,
  "nonChemicalStoragePairingEnabled": true,
  "virginCellSynthesisHonestTier2Flag": true
}
```

```turtle
@prefix alpha: <https://w3id.org/collective/v1/alpha#> .
@prefix sh:    <http://www.w3.org/ns/shacl#> .
@prefix xsd:   <http://www.w3.org/2001/XMLSchema#> .

alpha:CellbenchEnergyStoragePackShape
    a sh:NodeShape ;
    sh:targetClass alpha:CellbenchEnergyStoragePackLedgerV50 ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path alpha:tractionPackMinSohBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 8000 ;
        sh:maxInclusive 10000 ;
        sh:message "ERR_CELLBENCH_TRACTION_SOH_LOW: Celulas para packs de tracao EV Beta exigem SoH >= 8000 bp."
    ] ;
    sh:property [
        sh:path alpha:stationaryBankMinSohBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 6500 ;
        sh:maxInclusive 10000 ;
        sh:message "ERR_CELLBENCH_STATIONARY_SOH_LOW: Celulas para bancos estacionarios Ipsilon exigem SoH >= 6500 bp."
    ] ;
    sh:property [
        sh:path alpha:maxSeriesCellIrSpreadBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 500 ;
        sh:message "ERR_CELLBENCH_IR_SPREAD_EXCEEDED: Dispersao de resistencia interna em serie deve permanecer <= 500 bp."
    ] ;
    sh:property [
        sh:path alpha:gluedOrPottedBatteryPackBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_CELLBENCH_GLUED_PACK_BANNED: Packs colados, resinados ou soldados de forma irreversivel sao banidos."
    ] ;
    sh:property [
        sh:path alpha:thermalRunawaySafeChemistryDefault ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_CELLBENCH_UNSAFE_CHEMISTRY_DEFAULT: Packs devem adotar por padrao quimica estavel LiFePO4 ou Ion-Sodio."
    ] ;
    sh:property [
        sh:path alpha:nmcInsideResidentialR0R1Banned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_CELLBENCH_NMC_RESIDENTIAL_BANNED: Packs NMC/NCA resgatados sao proibidos em espacos residenciais R0/R1."
    ] ;
    sh:property [
        sh:path alpha:modality6CeramicThermalBarrierRequired ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_CELLBENCH_CERAMIC_BARRIER_REQUIRED: Barreiras termicas ceramicas/mica da Modalidade 6 sao obrigatorias."
    ] ;
    sh:property [
        sh:path alpha:packHardThermalCutoffMaxMk ;
        sh:datatype xsd:integer ;
        sh:minInclusive 313150 ;
        sh:maxInclusive 328150 ;
        sh:message "ERR_CELLBENCH_THERMAL_CUTOFF_EXCEEDED: Corte termico rigido do pack deve permanecer <= 328150 mK (55,0 C)."
    ] ;
    sh:property [
        sh:path alpha:teardownBenchVentMaxPm25UgM3 ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 15 ;
        sh:message "ERR_CELLBENCH_VENT_PM25_EXCEEDED: Exaustao HEPA/carvao da desmontagem deve permanecer <= 15 ug/m^3."
    ] ;
    sh:property [
        sh:path alpha:batteryLandfillMassUg ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "ERR_CELLBENCH_LANDFILL_BANNED: Descarte de baterias em aterro ou incineracao deve ser estritamente 0 ug."
    ] ;
    sh:property [
        sh:path alpha:nonChemicalStoragePairingEnabled ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_CELLBENCH_NON_CHEMICAL_PAIRING_REQUIRED: Pareamento com armazenamento gravitacional/termico deve permanecer ativo."
    ] ;
    sh:property [
        sh:path alpha:virginCellSynthesisHonestTier2Flag ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_CELLBENCH_HONEST_TIER2_REQUIRED: Sintese virgem de eletrodos/eletrolitos deve ser sinalizada como Nivel 2."
    ] .
```
