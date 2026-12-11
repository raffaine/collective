# 06 — Interfaces da Camada 7, Retrofits Zero-Stat Estágio I$\to$III, Direitos `INSS`/`NR-17` & Blindagem do Mutirão (`l6_l7.sock` / `col-adversaryd`) (`SCN-SIGMA-BURNOUT`)

* **Índice do Diretório:** [README.md](./README.md) | **Cenário Conceitual Principal:** [../README.md](../README.md)
* **English Version:** [../../detailed/06_layer7_providers_and_apis.md](../../detailed/06_layer7_providers_and_apis.md)

---

## 1. Como o Cenário Sigma Interage com a Camada 7 Protegendo o Sigilo Somático

O Cenário Sigma alcança a Camada 7 pelo soquete `/run/collective/ipc/l6_l7.sock` (`col-adversaryd` na `VLAN 40`) apenas para dois propósitos transitórios—**(1) adquirir atuadores ergonômicos e componentes de retrofit de Estágio II que eliminem permanentemente o trabalho braçal penoso**, e **(2) apoiar guardiões híbridos (Fase 1 e 2) a exercerem integralmente seus direitos previdenciários e de licença remunerada (`INSS` / `PFML`) em seus empregos externos**—mantendo uma barreira intransponível contra ataques trabalhistas e vazamento de dados sensíveis de saúde (`LGPD Art. 11`).

---

## 2. Catálogo de Interfaces da Camada 7, *Shims* de Hardware & Blindagens Legais ao Longo do Ciclo de Vida

### 2.1 Categoria A — Hardware do Ferrolho do Santuário & Progressão da Frota Estágio I $\to$ Estágio III (`D1`, `D7`)

| Hardware / Nível da Frota | Interface na Camada 2 & Papel no Ciclo de Vida | Impacto sobre o Burnout & Libertação Zero-Stat |
| :--- | :--- | :--- |
| **Ferrolho Físico de Madeira e Latão na Porta do Quarto** | **Contato Seco Magnético (`Reed-Switch NC/NO`)** ligado ao MCU local (`ESP32-C6` / `STM32` na `VLAN 30`, `0 mW` de RF dentro do quarto). | Fechar o ferrolho tranca fisicamente a porta, instrui o **Hipervisor do Nó Envolvente** a aplicar o escudo de silêncio de `3.800 cB` / `300 cB` e emite `STEWARD_UNAVAILABLE_RESTING` em $< 50\,\mathrm{ms}$. Desvinculado de forma limpa no **Portão 4 do Descomissionamento**. |
| **Máquinas Resgatadas da Camada 7 (Estágio I) $\to$ Kits de Retrofit Híbridos (Estágio II) $\to$ Frota Nativa Open-Spec (Estágio III)** | • **Estágio I:** *Shims* externos CT-clamp/termopar; sujeitos a paradas cegas no meio do lote que geram estresse agudo.<br>• **Estágio II (`D7`):** Placas abertas RISC-V (`Cenário Pi`/`Alfa`) com contadores determinísticos de ciclos de desgaste.<br>• **Estágio III (`D7`):** Cartuchos modulares nativos (`5 minutos` para troca preventiva agendada). | **O Mecanismo Central da Libertação Zero-Stat (`D1`):** Substituir as quebras surpresa do Estágio I pelas trocas preventivas de 5 minutos dos Estágios II e III elimina os "incêndios de manutenção" que esgotam os fundadores, permitindo ao `col-commonsd` banir barras de "Estresse do Fundador" das lentes da Camada 6. |

---

### 2.2 Categoria B — Compra Coletiva (`GPO`) Priorizada pelo Alívio Ergonômico (`NR-17`)

Quando uma tarefa manual atinge $\ge 3$ devoluções anônimas `UNCLAIM_GUILT_FREE` e gera uma **`DrudgeryAutomationQuestIntent`**:

| Provedor / Canal | Contrato de API / Protocolo (`l6_l7.sock`) | Prioridade de Alocação & Regra de Desligamento |
| :--- | :--- | :--- |
| **Fornecedores Atacadistas `GPO` de Motores, Talhas e Lavagem Industrial** (via Carapaça do `Cenário Épsilon`) | • `POST /api/v1/gpo/orders` (Compra prioritária de motoredutores brushless 24V/48V CC, mancais inox à prova d'água, atuadores lineares e talhas de pórtico)<br>• Marcado com `priorityClass: "ERGONOMIC_DRUDGERY_ELIMINATION"` | A Camada 5 concede **prioridade máxima no orçamento externo do nó** para componentes que eliminem levantamento repetitivo de cargas (`> 15.000.000 mg` / `15 kg`, limite ergonômico **`NR-17`** / NIOSH) ou lavagem manual em água fria. Assim que a oficina `Alfa`/`Teta` passa a fabricá-los localmente, $D_{\mathrm{automacao}} \to 0$. |

---

### 2.3 Categoria C — Exercício de Licenças Médicas, Maternidade/Paternidade e Direitos Sociais (`INSS` / `FATES` / `PFML`)

| Jurisdição & Programa Legal | Interface dentro do `col-adversaryd` (`carapace:fiduciary`) | Garantia de Privacidade & Inconfiscabilidade em $R_0$ |
| :--- | :--- | :--- |
| **Carapaça Brasileira (`bra/`): Benefícios por Incapacidade e Salário-Maternidade `INSS` (`Lei 8.213/1991`), `NR-17 (Ergonomia)`, `FATES` (`Art. 28, II da Lei 5.764/1971`) & Direitos de Cooperados (`Lei 12.690/2012`)** | • Compilação offline de laudos clínicos e ergonômicos assinados pelos médicos/fisioterapeutas do `Cenário Qui` (`CRM`/`CREFITO`) para protocolo junto ao `Meu INSS`<br>• Acionamento do **Fundo de Assistência Técnica, Educacional e Social (`FATES`)** e dos direitos de repouso anual e proteção social previstos na **Lei das Cooperativas de Trabalho (`Lei 12.690/2012`)** | Permite que o guardião híbrido em tratamento de saúde, maternidade/paternidade (`Cenário Delta`) ou cuidado familiar (`Cenário Fi`) receba seu benefício legal em sua conta pessoal $R_0$ enquanto ativa simultaneamente a **Licença-Cuidado com Congelamento Duplo** no Livro-Contábil Termodinâmico—sem jamais expor registros internos da comunidade ao empregador externo. |
| **Carapaça Global / EUA: `PFML` Estadual e `FMLA` Federal (`29 U.S.C. § 2601`)** | • Geração de formulários oficiais de licença médica/familiar co-assinados pelo `Cenário Qui` | 100% dos valores permanecem na conta pessoal $R_0$ do morador. |

---

### 2.4 Categoria D — Blindagem do Mutirão Associativo/Cooperativo & Vazamento Somático Zero (`LGPD`)

| Domínio Defensivo | Base Legal & Imposição Técnica | Verificação no Portão 5 do Descomissionamento |
| :--- | :--- | :--- |
| **Porto Seguro Trabalhista para Mutirões & Guarda Recíproca** | • **Brasil (`bra/`):** **`Art. 5º, XVIII da CF/88` (Associação Civil)** + **`Ato Cooperativo (Arts. 79 e 90 da Lei 5.764/1971 e Art. 442, parágrafo único da CLT — inexistência de vínculo empregatício entre cooperativa e associado e entre associados e tomadores)`** + **`Lei do Serviço Voluntário (Lei 9.608/1998)`**<br>• **Global / EUA:** *Tony and Susan Alamo Foundation v. Secretary of Labor*, 471 U.S. 290 (1985) + **UUNAA Section 6** | Ao impor `domesticCareTokenMinting == 0` (zero pagamento em moeda ou tokens por peça para limpeza e cuidado doméstico) e garantir o piso incondicional de sobrevivência $B_{\mathrm{baseline}} = 10.000\,\mathrm{bp}$ independentemente de horas trabalhadas, a ajuda mútua comunitária jamais se confunde com trabalho assalariado mercantil. |
| **Quarentena Absoluta de Dados Somáticos e de Saúde (`zeroOutboundSomaticDataVerified`)** | • **`LGPD — Dados Pessoais Sensíveis de Saúde (Art. 11 da Lei Federal nº 13.709/2018)`** & Sigilo Médico (`CFM`) | As notas subjetivas de fadiga em $R_0$ jamais saem da RAM volátil do dispositivo pessoal; os sinais de 1 bit de `RestIntent` e `CareLeaveDeclarationIntent` são barrados no firewall de esquema do `l6_l7.sock`. No **Portão 5 do Descomissionamento**, o `col-adversaryd` emite prova criptográfica de que zero dados somáticos entraram na Camada 7. |


---

## 3. BOM Estágio I de Sensores Homeostáticos (`VLAN 30`, Zero Captura de Voz) (`v3.5`)

| Unidade de Hardware | Especificação Estágio I de Prateleira | Custo / Energia | Garantia Constitucional de Privacidade e Segurança |
| :--- | :--- | :--- | :--- |
| **Trava Física de Santuário** | Ferrolho de madeira/latão + sensor magnético reed `NC/NO` em GPIO cabeado (`ESP32-C6`/`STM32`, rádio desligado no quarto) | `< US$ 15` · `0 mW` RF | Emite 1 bit `STEWARD_UNAVAILABLE_RESTING` em `< 50 ms`; reduz ruído do corredor a `<= 3.800 cB`. |
| **Estação `WBGT` Globo Negro & Vento** | Globo de cobre preto fosco `150 mm` + `DS18B20` + `SHT45` + anemômetro na `VLAN 30` | `< US$ 35` · `< 500 mW` | Aciona inversão de turnos (`>= 301.150 mK`) e paradas rígidas `priority: 995` (`>= 305.150 mK` / `<= 233.150 mK`). |
| **Monitor Acústico `cB` Sem Voz** | Integrador analógico-digital SPL RMS (`I2S` truncado no MCU em escalar inteiro `cB` a cada `5 s`) | `< US$ 20` · `< 300 mW` | Fisicamente incapaz de armazenar ou transmitir áudio/voz (`audioOrVideoTranscriptBytes == 0`). |

---

## 4. Tabela Determinística de Intertravamento Térmico `WBGT` & Frio Polar (`mK`)

| Faixa Térmica (`int64_t` `mK`) | Equivalente | Ação Obrigatória Camada 2 / Camada 4 (`0 bp` Penalidade) |
| :--- | :--- | :--- |
| **`WBGT < 298.150 mK`** | `< 25,0 °C WBGT` | Turno externo regular (`<= 15 h/sem`). |
| **`298.150 <= WBGT < 301.150 mK`** | `25,0–28,0 °C WBGT` | Pausa obrigatória de `15 min` à sombra + `>= 750 mL/h` de hidratação eletrolítica por hora. |
| **`301.150 <= WBGT < 305.150 mK`** | `28,0–32,0 °C WBGT` | **Inversão de Turnos Amanhecer/Anoitecer** (`04:30–09:30`, `17:30–21:30`) + sesta sombreada ao meio-dia. |
| **`WBGT >= 305.150 mK`** | `>= 32,0 °C WBGT` | **Parada Rígida Camada 2 (`priority: 995`)** suspendendo todo trabalho externo não vital; abre refúgio térmico `Upsilon`. |
| **`Vento Frio <= 243.150 mK`** | `<= -30,0 °C` | Exposição externa apenas em dupla por `<= 20 min` (`soloSubZeroExposureBanned == true`). |
| **`Vento Frio <= 233.150 mK`** | `<= -40,0 °C` | **Parada Rígida Camada 2 (`priority: 995`)** suspendendo tarefas externas não vitais. |

---

## 5. Seis Manuais de Estresse contra Burnout & Crises Humanas Reais

| Crise Real | Protocolo Automatizado & Convivial Imediato | Invariante Verificada |
| :--- | :--- | :--- |
| **1. Espiral de Martírio do Fundador Solitário** *(ex.: `Oasis` `SOLO_SPARK_HARD`)* | `Sigma` bloqueia expansão acima de `<= 15 h/sem` e pausa exportações comerciais L7 (`TIER_2`/`TIER_3`) antes do colapso; prioriza formação cruzada `Capa` (`k >= 3`) ou hibernação digna (`TIER_4`). | `commercialExportsShedBeforeCareOrRest == true`. |
| **2. Surto Simultâneo de Gripe / Crise Familiar** | Disponibilidade cai `< 5.000 bp` $\to$ entra em `TIER_3_ESSENTIAL_HEARTH_ONLY` (caldeirão único, zero obras) + aciona enxame de alívio `Cenário Pi` sem vergonha. | `baselineSurvivalProtectedDuringShedding == true`. |
| **3. Sobrecarga Sensorial / Executiva Neurodivergente** | 1 toque no *Modo Sensorial Calmo* ou Trava de Santuário zera notificações, impõe `<= 300 cB` e devolve tarefas via `UNCLAIM_GUILT_FREE` sem interrogatório ou exposição clínica. | `clinicalDiagnosisPublicExposureCount == 0`. |
| **4. Onda de Calor Úmido Extremo (`>= 32 °C`) ou Frio `-40 °C`** | Camada 2 `priority: 995` suspende imediatamente o trabalho externo independentemente de entregas; abre salas térmicas do ***Refúgio*** (`Upsilon`). | `wbgtHardStopThresholdMk == 305150` / `233150`. |
| **5. Acúmulo de Carga Mental Invisível (Doméstica / Gestão)** | Auditoria mensal conta planejamento de refeições, rondas de idosos, mediação `Psi` e papelada na ***Égide*** (`Épsilon`) no mesmo teto `<= 4.000 bp` que ofícios físicos. | `invisibleCareMentalLoadCountedInDispersion == true`. |
| **6. Culpabilização Social ou Retorno da Cultura do "Hustle"** | Sinal cego $k \ge 5$ no `Cenário Psi` dispara redistribuição estrutural de papéis e reafirma imunidade constitucional de descanso sem justificativa. | `civicBaselinePenaltyBp == 0`. |
