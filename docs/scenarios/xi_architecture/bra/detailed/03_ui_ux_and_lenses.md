# Módulo 03: UI/UX da Camada 6, Constelação de Lentes de Aplicação & Modalidades Sem Tela — Cenário Ksi (`SCN-XI-ARCH`)

* **Cenário:** Cenário Ksi — Edificação Aberta Paramétrica em Duas Vias & Mutirão *Kigumi* (`SCN-XI-ARCH`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/03_ui_ux_and_lenses.md](../../detailed/03_ui_ux_and_lenses.md)

---

## 1. Filosofia de Design Atenuadora de Variedade & Interior Escuro (`R0_INTERIOR_DARK`) para Mutirões & Espaços Domésticos

Equipes de mutirão erguendo pórticos pesados de madeira *Kigumi* com maços de madeira e talhas precisam de **marcas físicas de casamento entalhadas em algarismos romanos diretamente nas vigas**, enquanto famílias reconfigurando cômodos dentro de casa precisam da **certeza absoluta de que nenhum sensor ou gêmeo digital jamais espiona dentro de suas paredes**. A superfície da Camada 6 do Cenário Ksi (`col-commonsd` + `col-gatewayd`) impõe **atenuação calma de variedade, prioridade física sem tela e isolamento rígido entre Via 1 e Via 2** tanto no `XiTrack1KigumiSupportAndBarnRaisingNode` (Domínio A) quanto no `XiTrack2SovereignInfillAndSuburbanRetrofitNode` (Domínio B):

* **Montagem *Kigumi* Sem Tela por Algarismos Romanos Entalhados:** Durante a usinagem CNC de 5 eixos no `Cenário Alfa`, cada fura, espiga e sambladura mão-de-amigo recebe marcas tradicionais de casamento de carpinteiro (`I`, `II`, `III`, `IV`) e setas direcionais de cavilha para que as equipes do mutirão montem o esqueleto inteiro a olho, talha de corda e maço de Ipê sem ficar olhando para tablets.
* **Terminação Rígida do Grafo na Casca Interna da Moradia (`R0_INTERIOR_DARK`):** O Bloco de Esboço `Infill` da Via 2 roda estritamente em um espaço de memória isolado local (`r0:local_only`, `track2InteriorInfillTelemetryEnabled == false`). Ele importa apenas as coordenadas somente-leitura dos pilares estruturais da Via 1 e dos registros hidráulicos para que a família jamais corte acidentalmente uma coluna estrutural, garantindo zero transmissão externa da planta interna da casa.

---

## 2. Constelação de Lentes de Aplicação da Camada 6 & Modalidades Sem Tela

| Lente de Aplicação / Modalidade Sem Tela | Domínio-Alvo & Escopo RBAC | Experiência Humana, Controles Físicos & Atenuação de Variedade |
| :--- | :--- | :--- |
| **1. Tablet Offline de Mutirão Paramétrico *Kigumi* & `FEA` Inteiro (*A Lente da Oficina*)** | **Domínio A (`XiTrack1KigumiSupportAndBarnRaisingNode`)** (`xi:builder`, `bpmn:review`, modo santuário `R0_GUEST`) | Lousa robusta E-Ink legível sob sol forte mostrando a sequência passo a passo de batedura das cavilhas *Kigumi*, limites de carga de içamento, umidade da madeira (`<= 1.200 bp`) e fatores de segurança `FEA` em inteiros (`>= 25.000 bp`). Inclui um botão dedicado de **Modo Santuário de Reparo de Telhado/Abrigo da Via 4 (`AnonymousWeatherizationAndStructuralSanctuaryPassV50`)** para reparos emergenciais pós-tempestade e vistorias térmicas/`XRF`. |
| **2. Lente do Hipervisor de Nó Envolvente & Certificação de Divisórias (*Lente do Hipervisor de Nó Envolvente*)** | **Domínio A (`XiTrack1KigumiSupportAndBarnRaisingNode`)** (`envelope:hypervisor`) | Certifica a atenuação acústica (`>= 5.500 cB`) e a resistência térmica (`mK/mW`) das paredes e entrepisos da Via 1 frente às concessões `EnvelopingBoundaryLeaseV50` para que nós-filhos sobrepostos (ex.: uma padaria, uma oficina de luthier e dormitórios silenciosos) coexistam sem vazamento, enquanto governa as janelas diurnas de potência de talhas (`mW`) e ruído de obra (`cB`). |
| **3. Bloco de Esboço Offline `Infill` Via-2 Exclusivo de $R_0$ & Estúdio de Padrões de Design de Interiores com Privacidade Preservada** | **Domínio B (`XiTrack2SovereignInfillAndSuburbanRetrofitNode`)** (`r0:local_only`, `OP_SANITIZE_AND_PUBLISH_INFILL_PATTERN` unidirecional) | Planejador estritamente local de divisórias desmontáveis, painéis acústicos, iluminação natural e armários (`track2InteriorInfillTelemetryEnabled == false`). Destaca os pilares estruturais da Via 1, rotas de saída de emergência e prumadas hidráulicas para que as famílias adaptem cômodos para um bebê recém-nascido (`Cenário Delta`), mezanino de estudos infantil (`Cenário Capa`) ou suíte térrea de avós (`Cenário Fi`) num fim de semana com zero votação em assembleia. Os moradores podem navegar e bifurcar soluções funcionais da **Biblioteca Soberana de Padrões de Design de Interiores (`AnonymizedTrack2InfillPatternV50`)** ou clicar voluntariamente em **"Sanitizar & Compartilhar Design Funcional"** (`ShareAnonymizedInfillDesignIntent`), que executa `OP_SANITIZE_AND_PUBLISH_INFILL_PATTERN` para remover $100\%$ da identidade da família, endereço do lote e pertences pessoais (`r0ResidenceLocationAndIdentityStripped == true`) e projetar o layout ergonômico sobre um vão abstrato normalizado da Via 1 (`mm`) antes de publicar. Para **Áreas Comuns Compartilhadas ($R_1/R_2$)**, alterna para uma tela colaborativa multi-guardiões. |
| **4. Compilador de Equivalência `ABNT NBR 7190` / `NBR 16814` & `ART`/`RRT`** | **Domínio A & Domínio B** (`xi:engineer`, `carapace:fiduciary`) | Traduz as provas inteiras de tensão `FEA` de 64 bits, a reclassificação ultrassônica de vigas resgatadas pelo `Cenário Mi` (`storageVolumeCm3`, `transportMassMg`) e os ensaios de `BTC`/cânhamo-cal em pranchas técnicas carimbadas (`ABNT NBR 7190:2022`, `NBR 16814:2020`, `NBR 15575`, `IBC 104.11`) exibindo exclusivamente a casca estrutural da Via 1. |
| **5. Marcas de Casamento em Algarismos Romanos Entalhados & Estúdio de Montagens Autopoiéticas (*Lente do Estúdio Forja do Cenário Zero*)** | **Domínio A & Domínio B** (`alpha:cnc`, `zero:forge`, sem tela na viga) | Marcas de carpintaria em algarismos romanos usinadas diretamente em cada espiga de madeira, pareadas com a lente do Estúdio Forja que acompanha a **Adequação de Atendimento às Intenções ($\mathcal{F}_{\mathrm{node}}$)** em 5 pilares no Livro-Contábil e o progresso ao vivo de **`KigumiSupportAndBarnRaisingMontageV50`** e **`SuburbanFenceUnificationAndTrack2AdaptiveInfillMontageV50`**. |

---

## 3. Leituras Determinísticas Obrigatórias (*Read-Backs* — Wireframe ASCII)

Antes de liberar um pórtico estrutural *Kigumi* da Via 1 para corte CNC e mutirão comunitário no `XiTrack1KigumiSupportAndBarnRaisingNode` (pareado com as garantias de privacidade da Via 2 do `XiTrack2SovereignInfillAndSuburbanRetrofitNode`), o engenheiro/arquiteto guardião e a assembleia do bairro confirmam uma **Leitura Determinística Estrutural & de Privacidade em Duas Vias** atestada em hardware:

```text
+------------------------------------------------------------------------------+
| [SCN-XI-ARCH] LEITURA DETERMINÍSTICA FEA VIA-1 & PRIVACIDADE VIA-2 (v3.3)    |
+------------------------------------------------------------------------------+
| NÓ      : XiTrack1KigumiSupportAndBarnRaisingNode & XiTrack2SovereignInfillAndSuburbanRetrofitNode
| MONTAGEM: KigumiSupportAndBarnRaisingMontageV50 / SuburbanFenceUnificationAndTrack2AdaptiveInfillMontageV50
| PROJETO : BLDG-XI-ZETA-COURTYARD-HALL-2026-07 (Pátio 2 Pav. Kigumi + BTC/TTC)|
+------------------------------------------------------------------------------+
| 1. FATOR DE SEGURANÇA FEA    : 28.400 bp (2,84x >= mínimo de 25.000 bp)      |
| 2. UMIDADE & ÁRVORE-MÃE      : 1.080 bp (10,8% <= 1.200 bp) | Santuário: 0   |
| 3. ENCAIXES KIGUMI REVERSÍVEIS: 100% Sem Pregos / Cavilhas de Ipê [VERIFICADO]
| 4. ISOLAMENTO NÓ ENVOLVENTE  : Acústico: 5.800 cB (>=5.500) | Térmico: APROV.|
| 5. TRAVA DE PRIVACIDADE VIA-2: track2InteriorInfillTelemetryEnabled = FALSE  |
| 6. ENVELOPE FÍSICO LOGÍSTICO : storageVolumeCm3 = 38.500.000 cm3 (38,5 m3)   |
|                                transportMassMg  = 26.400.000.000 mg (26,4 t) |
+------------------------------------------------------------------------------+
| [ CO-ASSINAR COM CHAVES FÍSICAS: ENG./ARQ. (ART/RRT) + ASSEMBLEIA DO BAIRRO ]|
+------------------------------------------------------------------------------+
```
