# Módulo 03: UI/UX da Camada 6, Constelação de Lentes de Aplicação & Modalidades Sem Tela — Cenário Mi (`SCN-MU-EXTRACTION`)

* **Cenário:** Cenário Mi — Desconstrução Urbana em Cinco Fluxos, Biocarvão por Pirólise & Recuperação de Nutrientes (`SCN-MU-EXTRACTION`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/03_ui_ux_and_lenses.md](../../detailed/03_ui_ux_and_lenses.md)

---

## 1. Filosofia de Design Atenuadora de Variedade para Pátios de Desconstrução & Biorrefinarias

Equipes de desconstrução em andaimes empoeirados, cooperativas de catadores de materiais recicláveis triando grandes volumes de materiais e guardiões do solo revirando leiras fumegantes de composto a $55{,}0^\circ\mathrm{C}$ não podem depender de aplicativos frágeis de smartphone ou tempestades de notificações. A superfície da Camada 6 do Cenário Mi (`col-commonsd` + `col-gatewayd`) impõe **atenuação determinística de variedade, calma e operável com luvas grossas** tanto no `MuSurgicalUnbuildingAndSalvageNode` (Domínio A) quanto no `MuBiorefineryAndTerraPretaNode` (Domínio B):

* **Zero Notificações Push de Rotina:** O cronômetro termofílico contínuo de 72 horas ($\ge 328.150\,\mathrm{mK}$ por $259.200\,\mathrm{s}$) roda silenciosamente na Camada 4/Camada 2. Se a sonda PT100 central cair para $327.800\,\mathrm{mK}$ na hora 71, o relógio zera automaticamente para `0 s` e atualiza a lousa passiva E-Ink da baia sem acordar ninguém de madrugada.
* **Intertravamentos Físicos Imediatos diante de Contaminação Tóxica (`TAINTED_HEAVY_METAL_ASH`):** Apenas perigos reais de fronteira tóxica ou térmica (ex.: uma leitura `XRF` detectando tinta com chumbo $> 9.000\,\mathrm{bp}$ ou arsênio `CCA` em uma viga prestes a entrar no picador de madeira, ou uma retorta `TLUD` excedendo $923.150\,\mathrm{mK}$) disparam um intertravamento acústico/tátil imediato e travam a fechadura magnética da caçamba correspondente.

---

## 2. Constelação de Lentes de Aplicação da Camada 6 & Modalidades Sem Tela

| Lente de Aplicação / Modalidade Sem Tela | Domínio-Alvo & Escopo RBAC | Experiência Humana, Controles Físicos & Atenuação de Variedade |
| :--- | :--- | :--- |
| **1. Scanner Portátil `NIR`/`XRF` de Triagem em Desconstrução (*A Lente da Oficina*)** | **Domínio A (`MuSurgicalUnbuildingAndSalvageNode`)** (`mu:triage`, `crdt:sync`, modo de teste de solo `R0_GUEST`) | Espectrômetro portátil robusto offline + lousa E-Ink legível sob sol forte. Aponte para uma viga de Peroba-Rosa resgatada, tubulação ou carcaça plástica para identificar a classe do polímero (`PEAD`, `PP`, `PETG`, `PLA`), o grau da liga metálica ou acusar chumbo/cádmio/arsênio `CCA` em `< 2 s`. Calcula automaticamente `storageVolumeCm3` e `transportMassMg` e imprime etiqueta QR/NFC à prova de chuva. Inclui um botão dedicado de **Modo Santuário da Via 4 (`R0_GUEST`)** para que qualquer morador ou catador teste solo de horta ou madeira de demolição quanto a metais pesados sem registro de identidade. |
| **2. Inspetor de Biossólidos, Estrubita & Biocarvão `TLUD` (*A Lente da Despensa & Biorrefinaria*)** | **Domínio B (`MuBiorefineryAndTerraPretaNode`)** (`mu:biorefinery`) | Condensa os patamares térmicos centrais de 72 horas ($\ge 328.150\,\mathrm{mK}$), a janela de pH do reator de estrubita ($[8.500,\, 9.200]\,\mathrm{mpH}$) com recuperação de fósforo ($\ge 9.000\,\mathrm{bp}$), e as temperaturas das retortas de pirólise `TLUD` sem fumaça ($[673.150,\, 823.150]\,\mathrm{mK}$) mais a exportação de calor hidrônico PEX-a (`mW`) em uma única ronda matinal. |
| **3. Painel de Bloqueio de Quarentena de Contaminação (*Lente do Hipervisor de Nó Envolvente*)** | **Domínio A & Domínio B** (`mu:quarantine`, `rho:auditor`) | Painel físico E-Ink de alto contraste cabeado via CAN/Modbus às travas magnéticas de tambores selados de materiais perigosos. Qualquer lote marcado com `TAINTED_HEAVY_METAL_ASH` (cinzas de fitomineração de *Brassica juncea*, frisos pintados com chumbo, vidro CRT de lixo eletrônico) permanece fisicamente trancado até que um recibo de transferência contra-assinado pelo forno fechado do `Cenário Teta` seja apresentado. |
| **4. Etiquetas NFC Táteis e Coloridas de 5 Fluxos & Indicadores de Cassete do Banheiro Seco Compostável** | **Domínio A & Domínio B** (`courier:dtn`, `sigma:chore`, sem tela) | Discos NFC sem tela com alto-relevo tátil fixados em caixas retornáveis padronizadas e nos cartuchos auto-vedantes **`UrineStruviteFeedstockCassetteV50`** e **`DryBiosolidCompostCassetteV50`** das unidades **`UrineDivertingDryCompostToiletBlueprintV50`** (`PORTABLE_CABIN_AND_CAMP_UDDT` e `COMMUNAL_KIOSK_PORTA_POTTY_UDDT`). Um indicador puramente mecânico de boia/massa vira uma bandeirola passiva E-Ink verde/vermelha quando o cassete ou o reservatório de serragem (`Alfa`/`Eta`/Camada 7) atinge $85\%$ da capacidade, despachando um chamado de troca sem contato para o Mutirão Rotativo do **`Cenário Sigma`** e para o triciclo de carga do `Cenário Beta` sem nenhuma câmera ou rastreamento de identidade no banheiro. |
| **5. Estúdio de Adequação Circular Autopoiética & Montagens Trans-Cenários (*Lente do Estúdio Forja do Cenário Zero*)** | **Domínio A & Domínio B** (`mu:steward`, `zero:forge`) | Visualiza a **Adequação de Atendimento às Intenções ($\mathcal{F}_{\mathrm{node}} \in [0, 10.000\,\mathrm{bp}]$)** em 5 pilares, a economia de Custo de Reposição Ecológica ($\lambda_{\mathrm{ERC}}$) no Livro-Contábil da Camada 3 e o progresso ao vivo de **`UrbanUnbuildingToFeedstockMontageV50`** e **`MetabolicRiftTerraPretaMontageV50`**. |

---

## 3. Leituras Determinísticas Obrigatórias (*Read-Backs* — Wireframe ASCII)

Antes de liberar um lote de *Terra Preta de Índio* ou estrubita para o `Cenário Gama`/`Eta`, ou despachar um tambor `TAINTED_HEAVY_METAL_ASH` para o `Cenário Teta`, o guardião deve confirmar uma **Leitura Determinística (*Read-Back*)** atestada em hardware no terminal E-Ink local:

```text
+------------------------------------------------------------------------------+
| [SCN-MU-EXTRACTION] LEITURA DETERMINÍSTICA DE LIBERAÇÃO & QUARENTENA (v3.3)  |
+------------------------------------------------------------------------------+
| NÓ     : MuBiorefineryAndTerraPretaNode (Par: MuSurgicalUnbuildingAndSalvageNode)
| MONTAGEM: MetabolicRiftTerraPretaMontageV50 / UrbanUnbuildingToFeedstockMontageV50
| LOTE ID: LOT-MU-TERRAPRETA-2026-118 (Fluxo 5: Terra Preta Classe-A + Estrubita)
+------------------------------------------------------------------------------+
| 1. SANITIZAÇÃO TERMOFÍLICA   : 331.650 mK (58,5 C) mín por 266.400 s (74,0h) |
|    Resets do Relógio de 72h  : 0 resets [APROVADO >= 328.150 mK / 259.200 s] |
| 2. ENSAIO DO REATOR ESTRUBITA: pH 8.850 mpH | Recup. de P: 9.320 bp (93,2%)  |
| 3. BIOCARVÃO TLUD & ENSAIO XRF: Retorta 753.150 mK | Pb: 40 bp | As: 0 bp    |
| 4. STATUS DE CONTAMINAÇÃO    : CLEAN_VERIFIED (Trava Despejo-Zero: ATIVA)    |
| 5. ENVELOPE FÍSICO LOGÍSTICO : storageVolumeCm3 = 1.250.000 cm3 (1,25 m3)    |
|                                transportMassMg  = 875.000.000 mg (875,0 kg)  |
| 6. DESTINO & CRÉDITO ERC (L3): SCN-GAMMA-KITCHEN & SCN-ETA-COPPICE           |
+------------------------------------------------------------------------------+
| [ SEGURE A CHAVE FÍSICA POR 3 SEGUNDOS PARA ASSINAR E DESTRAVAR A EXPEDIÇÃO ]|
+------------------------------------------------------------------------------+
```


---

## 4. Prancha do Aprofundamento `v3.5`: *Console da Biorrefinaria em 5 Fluxos, `UDDT` e Pátio Circular* (`/l6/mu/circular-yard`)

Instalado no galpão de triagem e no pátio de compostagem, **`/l6/mu/circular-yard`** unifica `FiveStreamTriageAndThermophilicBatchLedgerV50` e `HumanSpaceSanitationEmancipationContractV50` em uma prancha calma de rodada diária:

```text
+------------------------------------------------------------------------------+
| [SCN-MU] BIORREFINARIA 5 FLUXOS & PATIO CIRCULAR (/l6/mu/circular-yard)      |
+------------------------------------------------------------------------------+
| LIVRO   : FiveStreamTriageAndThermophilicBatchLedgerV50 | Desvio: 9.860 bp   |
| CONTRATO: HumanSpaceSanitationEmancipationContractV50   | Chi: TIER_3        |
+------------------------------------------------------------------------------+
| 1. DESCONSTRUCAO EM 5 FLUXOS & QUARENTENA DE CONTAMINACAO                    |
|    Estoque Nivel 1 (Xi/Alpha/Theta) : Vigas, Chapas, Caco Limpo, HDPE/PETG   |
|    Baia Magnetica (TAINTED_HEAVY_METAL_ASH): 1 Lote -> Vitrificacao Theta    |
|    Exportacao Perigosa Externa : FALSO (PACTO CONSTITUCIONAL ZERO-DESPEJO)   |
| 2. COMPOSTO CLASSE A 72h, ESTRUVITA & BIOCHAR TLUD                           |
|    Sonda PT100 : 331.150 mK (58,0 C) | Ciclo: 262.800 / 259.200 s (Resets: 0)|
|    Estruvita   : 8.850 mpH | Fosforo: 9.240 bp (182 g/dia cristais secos)    |
|    Retorta TLUD: 748.150 mK (475 C) | Biochar: 42 kg | Calor Hidronico->Beta |
| 3. HIDROPOLPADOR CEGO & HIGIENIZACAO ECOLOGICA ANTICASTA                     |
|    Hidropolpador (< 60 s) : CAMERAS 0 | NFC 0 | Papel: 5-7x Ciclos -> Solo   |
|    Equipe Higienizacao : 0 mg Cl/Quats/PFAS | Rodizio Sigma: OK | Margem 48% |
|    Coleta Circular nos Clientes : 48,5 kg Organicos/Oleo/Papel -> Entrada Mu |
+------------------------------------------------------------------------------+
| [ LIBERAR LOTE CLASSE A ] [ ASSINAR ENVIO THETA ] [ REGISTRAR COLETA ]       |
+------------------------------------------------------------------------------+
```
