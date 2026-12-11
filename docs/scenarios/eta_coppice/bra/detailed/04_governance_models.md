# Módulo 04: Governança Policêntrica, Personalidade Constitucional da Floresta ($F_{\mathrm{eco}}$) & Fitness do Nó ($\mathcal{F}_{\mathrm{node}}$) (`SCN-ETA-COPPICE`)

* **Cenário:** Cenário Eta — Agrofloresta Sintrópica Regenerativa, Talhadia Rotacional & Botica da Floresta (`SCN-ETA-COPPICE`)
* **Índice Pai:** [bra/detailed/README.md](./README.md) · [README Principal (PT-BR)](../README.md)

---

## 1. Matriz de Governança Policêntrica nos Dois Domínios Acoplados

O Cenário Eta é governado conjuntamente pelo **Círculo de Silvicultura & Agrofloresta Sintrópica da Bacia (`EtaSyntropicCoppiceAndKilnNode`)**, pelo **Círculo da Botica da Floresta & Micologia (`EtaForestApothecaryAndMycologyNode`)** e pelos **Sábios Eméritos do `Scenario Phi`** sob $V_i(t) = 1 + R_i(t)$:

| Classe de Decisão | Quórum & Limiar de Supermaioria | Ponderação & Vetos Constitucionais |
| :--- | :--- | :--- |
| **1. `Polígonos de Santuário da Árvore-Mãe` (`motherTreeSanctuaryOverlapCount == 0`, `ERR_MOTHER_TREE_SANCTUARY_VETO`)** | **Piso Constitucional Imutável (Personalidade Ecológica Irrevogável $F_{\mathrm{eco}}$)** | Não pode ser reduzido nem submetido a corte raso nem por voto unânime de $10.000\,\mathrm{bp}$ ($100\%$). Polígonos de santuário só podem ser **ampliados** (`MotherTreeSanctuaryAmendment` com $\ge 6.000\,\mathrm{bp}$ de aprovação). |
| **2. Manejo de Talhadia Rotacional (`HeavyTimberAndCoppiceIntent`: `soilDormancyTempMaxMk <= 278150`, `basalAreaNetGrowthMinBp >= 2000`)** | $\ge 50\%$ de participação dos guardiões florestais ($N_s$); aprovação $\ge 6.000\,\mathrm{bp}$ ($60\%$) + **Trava de Dormência em Hardware** | $V_i(t) = 1 + R_i(t)$ ($N_s > R_i(t) + 2$ impedindo sobre-extração no Livro-Contábil) + co-assinatura de Sábio Emérito do `Scenario Phi` em talhões de rotação longa ($15\text{–}25\text{ anos}$). |
| **3. Teto Ético de Coleta Silvestre 1-em-4 (`wildForagingQuotaMaxBp <= 2500`)** | **Piso Constitucional Imutável (`CCI-2`)** | Trava automaticamente qualquer mancha em `RESTING_FOR_WILDLIFE` assim que a colheita sazonal acumulada atinge $2.500\,\mathrm{bp}$ ($25{,}0\%$), preservando $\ge 75\%$ para a fauna e dispersão de sementes. |
| **4. Liberação `2-de-2` da Farmácia Viva (`PharmacopoeiaBatchAttestation`: `dualAssaySignatoriesCount >= 2`, `amatoxinConcentrationNg == 0`, `heavyMetalMaxPpb < 100`)** | **Co-Assinatura `2-de-2` Independente de Fitoterapeutas/Químicos `T3` do `Scenario Kappa`** | Bloqueado rigidamente pelo solver L4 se amatoxina $> 0\,\mathrm{ng}$, metais pesados $\ge 100\,\mathrm{ppb}$ ou se faltar a segunda assinatura analítica. |
| **5. Exportação Transitória de Madeira Acústica / Extratos (`policy:commons_plus_l7_zero_bill`)** | Supermaioria $\ge 6.667\,\mathrm{bp}$ ($66{,}7\%$) + **Crescimento Basal $\ge +2.000\,\mathrm{bp}$ & Desligamento em $\Phi_t = 0$** | Permitida apenas nos Estágios I/II após 100% da demanda interna (`Scenario Xi`/`Alpha`/`Lambda`/`Chi`) estar atendida, desligando-se automaticamente quando encargos externos atingem $\Phi_t = \text{R\$ } 0{,}00$. |
| **6. `NodeEvolutionIntent` & `NodeDecommissionIntent` (Bloqueio Zero-Corte-Raso)** | $\ge 6.667\,\mathrm{bp}$ ($66{,}7\%$) / $\ge 7.500\,\mathrm{bp}$ ($75{,}0\%$) + **Canário Oasis de 10.000 Ticks & Prova de Averbação `RPPN`** | O descomissionamento eleva permanentemente os talhões ao status de santuário protegido (`RPPN`) ou transfere a guarda para um nó Eta pareado — jamais para venda especulativa. |

---

## 2. Personalidade Constitucional da Floresta ($F_{\mathrm{eco}}$) & Integração a Frio a partir do Zero ($R_i(0) = 0$)

1. **Por que o Corte Raso é Matemática e Fisicamente Impossível:** Na silvicultura comercial legada, incentivos financeiros trimestrais premiam a liquidação de uma floresta bicentenária em uma semana. No Cenário Eta, a própria floresta detém personalidade constitucional ($F_{\mathrm{eco}}$): o veto `ERR_MOTHER_TREE_SANCTUARY_VETO` é compilado diretamente no caderno GIS offline e nos contatores `LOTO` `BBS+` de `< 50 ms` (`Scenario Kappa`) das motosserras e guinchos elétricos, enquanto $N_s > R_i(t) + 2$ garante no Livro-Contábil que o piso cívico dos guardiões da bacia bloqueie qualquer captura extrativista.
2. **Integração Digna de Reputação a partir do Zero ($R_i(0) = 0$):** Recém-chegados e extrativistas tradicionais que ingressam pela **Via 4 (`AnonymousForagerAndApothecaryPassV50`)** gozam de acesso imediato Nível 0 (`TIER_0_FOREST_COMMONS`, `0 BCC`) ao banco de sementes crioulas e aos ensaios gratuitos `2-de-2` de cogumelos e ervas. Quando desejam contribuir para a zeladoria da guilda, conquistam reputação verificável $+\Delta R_i(t)$ através de:
   * **Retrofits Estágio II de Estufas Solares & Serrarias Elétricas (`ProofOfStewardshipRetrofitRecordV50`):** Parceria com o `Scenario Alpha` e `Scenario Kappa` para construir controladores RISC-V de desumidificação solar (`OpenKiln-1200bp`) e converter serrarias/motosserras a combustão para motores elétricos brushless (`+250 bp` a `+500 bp`).
   * **Poda Sintrópica de 7 Estratos & Inoculação Micológica de Toras (`TIER_1_APPRENTICE_FORESTER`):** Auxílio a manejadores `T2+` sob coleira de mentor $\le 2.000\,\mathrm{mm}$.

---

## 3. A Equação de 5 Pilares de Fitness do Nó ($\mathcal{F}_{\mathrm{node}} \in [0, 10.000\,\mathrm{bp}]$)

$$\mathcal{F}_{\mathrm{node}}(t) = \left\lfloor \frac{2500 \cdot S_{\mathrm{regen}} + 2500 \cdot S_{\mathrm{sanctuary}} + 2000 \cdot S_{\mathrm{kiln\_apoth}} + 1500 \cdot S_{\mathrm{somatic}} + 1500 \cdot S_{\mathrm{sovereignty}}}{10000} \right\rfloor$$

| Pilar de Fitness | Peso ($w_k$) | Métrica Combinada Domínio A (`EtaSyntropicCoppiceAndKilnNode`) + Domínio B (`EtaForestApothecaryAndMycologyNode`) ($[0, 10.000\,\mathrm{bp}]$) |
| :--- | :--- | :--- |
| **1. Crescimento Basal Líquido & Biodiversidade Sintrópica ($S_{\mathrm{regen}}$)** | `2.500 bp` | $10.000\,\mathrm{bp}$ quando o crescimento anual da área basal supera a colheita em $\ge +2.000\,\mathrm{bp}$ ($+20{,}0\%$), o carbono orgânico do solo aumenta e os 7 estratos prosperam. |
| **2. Santuário da Árvore-Mãe, Dormência & Coleta 1-em-4 ($S_{\mathrm{sanctuary}}$)** | `2.500 bp` | 100% de cumprimento de `motherTreeSanctuaryOverlapCount == 0`, corte na dormência $\le 278.150\,\mathrm{mK}$ ($5{,}0\,^\circ\mathrm{C}$), silêncio de avifauna $\le 650\,\mathrm{cBC}$ e coleta silvestre $\le 2.500\,\mathrm{bp}$. |
| **3. Precisão da Estufa Solar & Ensaio Duplo da Botica ($S_{\mathrm{kiln\_apoth}}$)** | `2.000 bp` | Fração de pilhas de madeira atingindo $\le 1.200\,\mathrm{bp}$ / $\le 800\,\mathrm{bp}$ sem empenamento e 100% dos lotes da Farmácia Viva aprovados em `2-de-2` (`amatoxin == 0 ng`, `< 100 ppb` metais). |
| **4. Segurança Somática & de Intertravamento Florestal ($S_{\mathrm{somatic}}$)** | `1.500 bp` | Zero acidentes com motosserras/guinchos (`Scenario Kappa` `T2+` `LOTO`) e zero crises de sobrecarga física (`Scenario Sigma`). |
| **5. Soberania Biológica & de Hardware Estágio III ($S_{\mathrm{sovereignty}}$)** | `1.500 bp` | $10.000 - D_t$, medindo a independência de mudas externas, estufas fósseis, venenos `CCA` e impostos rurais (`RPPN` / `ITR` $\Phi_t = \text{R\$ } 0{,}00$). |

---

## 4. Canário de Governança & Teste de Estresse de 10.000 Ticks no Oasis (`Layer 1b`, `0x01`)

| Cenário Canário Oasis | Perturbação Simulada | Invariante Exigido & Critério de Aprovação |
| :--- | :--- | :--- |
| **1. Tentativa de Requisição Madeireira com Interseção no Santuário da Árvore-Mãe** | Projeto do `Scenario Xi` submete um `HeavyTimberAndCoppiceIntent` cujo polígono intersecta $0{,}4\text{ ha}$ do Santuário da Árvore-Mãe #02 (`motherTreeSanctuaryOverlapCount == 1`). | Parser L4/L6 rejeita a intenção em `< 5 ms` com `ERR_MOTHER_TREE_SANCTUARY_VETO`; Nível 2 redireciona a demanda para toras caídas por vento e eucalipto/bracatinga de talhadia no Talhão B4 (`storageVolumeCm3`, `transportMassMg`). |
| **2. Anomalia de Inverno Quente ($T_{\mathrm{soil}} = 281.650\,\mathrm{mK}$ / $8{,}5\,^\circ\mathrm{C}$)** | Temperatura radicular permanece em $8{,}5\,^\circ\mathrm{C}$ (`> 278.150 mK`), indicando fluxo ativo de seiva nas cepas de talhadia. | Máquina de estado 94%-`DORMANT` permanece adormecida; cortes de talhadia ficam bloqueados até a chegada da verdadeira dormência da seiva, prevenindo apodrecimento de cerne nas vigas. |
| **3. Contaminação por Cogumelo Tóxico Semelhante em Cesto Colhido** | Cesto de cogumelos silvestres apresenta traço de *Amanita* (`amatoxinConcentrationNg == 45 ng > 0 ng`) na bancada da Farmácia Viva. | Lousa de Ensaio Duplo dispara **Bloqueio Rígido Nível 3**, trava a impressão de rótulos, envia o lote para destruição térmica no `Scenario Mu` e emite alerta educativo de identificação. |
| **4. Pico de Coleta Comunitária de Frutos de Juçara** | 28 vizinhos e hóspedes Via 4 colhem frutos de juçara na Mancha A2 até a colheita acumulada atingir `2.500 bp` ($25{,}0\%$). | Caderno GIS Offline transiciona a Mancha A2 para `RESTING_FOR_WILDLIFE`, encerrando novas coletas silvestres naquela mancha e guiando os coletores para as aléias cultivadas do SAF de 7 estratos. |


---

## 5. Matemática Inteira Exata de 64 Bits `v3.5`: Rendimento Silvícola, Coleta `1-em-4` e Solo-Esponja *Água Serena*

### 5.1 Crescimento Líquido de Área Basal e Teto de Coleta Silvestre `1-em-4`

Para provar no Livro-Contábil que cada colheita amplia o capital florestal vivo em vez de exauri-lo, a Camada 5 avalia a área basal e a coleta silvestre estritamente em pontos-base inteiros de 64 bits:

$$G_{\mathrm{basal,bp}} = \left\lfloor \frac{10{,}000 \cdot (A_{\mathrm{post,cm2}} - A_{\mathrm{prev,cm2}})}{A_{\mathrm{prev,cm2}}} \right\rfloor \ge 2{,}000\,\mathrm{bp}, \qquad Q_{\mathrm{forage,bp}} = \left\lfloor \frac{10{,}000 \cdot N_{\mathrm{harvested}}}{N_{\mathrm{observed}}} \right\rfloor \le 2{,}500\,\mathrm{bp}$$

* **Exemplo Auditável (Gleba Sintrópica e de Talhadia Rotacional de `10 ha`):**
  1. `Santuários de Árvores-Mãe` travam `3 ha` (`3.000 bp`) em perpetuidade (`motherTreeSanctuaryOverlapCount == 0`).
  2. Os `7 ha` restantes operam em `10` talhões escalonados de `0,7 ha` em ciclo de `10 anos` (acácia, castanheira, eucalipto-manejo ou nativas rebrotantes), cortando apenas um talhão em dormência por ano (`<= 278.150 mK`).
  3. A área basal viva cresce `+2.450 bp` líquidos na década, suprindo `~35 m3/ano` (`35.000.000 cm3`) de madeira estrutural seca em estufa solar (`<= 1.200 bp`) para `Scenario Xi`/`Alpha` e taninos vegetais (`0 mg Cr(VI)`) para `Scenario Nu`.

### 5.2 Matemática Hidrológica do Solo-Esponja *Água Serena* (*Terra Preta* `Mu` + `Eta`)

Cada ganho de `+100 bp` (`+1%`) em matéria orgânica do solo via composto-biochar (`Cenário Mu`) e cobertura sintrópica acrescenta cerca de **`185.000 L/ha`** (`185 m3/ha`) de retenção de água da chuva:
* Em uma gleba de `10 ha` elevando a matéria orgânica em `+300 bp` (`+3%`) com curvas de nível e barraginhas de contenção, o solo retém **`5.550.000 L`** (`5.550 m3`) por grande tempestade — sustentando `slowSpreadSinkInfiltrationTargetBp >= 7500`, preservando `instreamEcologicalFlowFloorBp >= 8000` na estiagem e resfriando o microclima em `>= 3.000 mK` (`>= 3,0 °C`).
