# 06 — Interfaces da Camada 7 nos Dois Domínios: Retrofits LoRa de Irrigação & PID de Fornos, Sementes Crioulas, `PNAE`/`PAA` & Carapaça Legal (`l6_l7.sock` / `col-adversaryd`) (`SCN-GAMMA-KITCHEN`)

* **Índice do Diretório:** [README.md](./README.md) | **Cenário Conceitual Principal:** [../README.md](../README.md)
* **English Version:** [../../detailed/06_layer7_providers_and_apis.md](../../detailed/06_layer7_providers_and_apis.md)

---

## 1. Quarentena do Alcance Agrícola e Culinário Externo (`col-adversaryd`)

Tanto o **Domínio B (O Nó de Cultivo)** quanto o **Domínio A (O Nó da Cozinha & Padaria)** interagem com a economia legada da Camada 7 exclusivamente através de `/run/collective/ipc/l6_l7.sock` para dentro do `col-adversaryd` (carapaça cooperativa do `Cenário Épsilon` na `VLAN 40`):
* **Preço Interno Zero para Colheitas e Refeições (`domesticCareTokenMinting == 0`):** Nem as hortaliças entregues pelo Nó de Cultivo nem as marmitas servidas pelo Nó da Cozinha carregam preços internos ou tokens no Livro-Contábil Termodinâmico.
* **Sigilo Absoluto de Guardiões de Sementes & Dietas Familiares (`LGPD Art. 11`):** Pedidos de atacado removem 100% dos perfis domésticos `DietaryNeedIntent` e das coordenadas internas dos bancos de sementes na fronteira do `l6_l7.sock`.
* **Prioridade Absoluta ao Piso Interno + Desligamento Automático em $\Phi_t = \text{R\$ } 0,00$:** Vendas externas de hortaliças orgânicas, mudas, pães *levain* ou fermentados excedentes são bloqueadas em hardware até que $100\%$ das marmitas dos moradores, a reserva de $1.000\,\mathrm{bp}$ ($10\%$) de colheita fresca para o Caminho 4 e a despensa mínima de $\ge 90\text{ dias}$ estejam garantidas—e **fecham-se automaticamente** a cada mês no instante em que os boletos do nó ($\Phi_t$) atingem $\text{R\$ } 0{,}00$.

---

## 2. Catálogo de Interfaces da Camada 7, Retrofits de Hardware & Blindagens Legais nos Dois Domínios

### 2.1 Categoria A — Retrofits de Hardware Estágio I $\to$ Estágio II/III no Nó de Cultivo e no Nó da Cozinha (`D7`)

| Domínio & Nível do Equipamento | Interface na Camada 2 & Progressão de Retrofit | Papel Metrológico & Prova de Guarda no Livro-Contábil |
| :--- | :--- | :--- |
| **Nó de Cultivo (Domínio B): Temporizadores Comerciais & Cisternas IBC Resgatadas (Estágio I) $\to$ Nós LoRa/RISC-V Abertos de Agrotelemetria (Estágio II)** | • **Estágio I:** Cisternas IBC resgatadas + válvulas solenoides solares 12V/24V.<br>• **Estágio II (`D7`):** **Placas Solares Abertas RISC-V / ESP32-C6 LoRa de Solo e Microclima** (`Cenário Alfa`/`Pi`) lendo umidade volumétrica dielétrica do solo (`bp` VWC), temperatura radicular `DS18B20` (`1 mK`), nível ultrassônico da cisterna (`1 mm`) e abertura de janelas da estufa (`bp`). | Automatiza o gotejamento gravitacional com água de chuva e jardins filtrantes de 72h (`Cenário Zeta`), aciona aquecimento hidrônico de Via Rápida contra geadas e emite créditos de Prova de Guarda na Camada 3. |
| **Nó da Cozinha (Domínio A): Fornos e Câmaras Frias Resgatados (Estágio I) $\to$ Kits de Retrofit PID Aberto & Vapor (Estágio II)** | • **Estágio I:** Sondas `PT100` RTD de 4 fios (`MAX31865`, `1 mK`), eletrodos de vidro isolados para pH (`1 mpH`) e células de carga `HX711` (`1 mg`).<br>• **Estágio II (`D7`):** **Placas Abertas RISC-V PID + Relé SSR Zero-Cross + Solenoide de Vapor** substituindo placas proprietárias. | Impõe o **Portão de Pasteurização $F_0$ de Bigelow** ($\ge 347.150\,\mathrm{mK}$ por $120.000\,\mathrm{ms}$), o **Portão de Acidez contra Botulismo** ($\le 4.600\,\mathrm{mpH}$) e curvas determinísticas de cocção. |
| **Convergência de Recipientes nos Dois Domínios: Caixas e Cubas Gastronorm `GN 1/1` ($530 \times 325\,\mathrm{mm}$, `D2`)** | Caixas perfuradas de colheita `GN 1/1` em inox no Nó de Cultivo encaixam-se diretamente nas lavadoras, bancadas térmicas, fornos e triciclos do `Cenário Beta` no Nó da Cozinha. | Elimina caixas plásticas descartáveis e minimiza o **Custo de Reposição Ecológica ($\lambda_{\mathrm{ERC}}$)** do canteiro ao caldeirão. |

---

### 2.2 Categoria B — Compra Coletiva (`GPO`) de Pós de Rocha, Sementes Crioulas & Secos (`l6_l7.sock`)

| Provedor / Canal | Contrato de API no `col-adversaryd` | Regra de Substituição de Importações ($D_{\mathrm{agro}}, D_{\mathrm{alimento}} \to 0$) |
| :--- | :--- | :--- |
| **Redes de Sementes Crioulas (`Bionatur` / `ASA`), Pedreiras de Pó de Rocha Basáltica & Atacadistas de Grãos/Sal (`GPO`)** | • `POST /api/v1/gpo/orders` (Compra cooperativa consolidada no `Cenário Épsilon` de pó de basalto para rochagem, inoculantes micorrízicos, sementes crioulas matrizes, sal marinho integral e cubas Gastronorm `GN 1/1` em inox `304`/`316L`)<br>• Intercâmbio par-a-par sob a **`Lei de Sementes Crioulas (Lei 10.711/2003)`** e o **`Open Source Seed Initiative (OSSI)`** | Cada quilograma importado de remineralizador mineral ou grão seco é registrado no Índice de Dependência Legada ($D_{\mathrm{agro}}$ e $D_{\mathrm{alimento}}$), guiando a produção local de biocarvão/estruvita (`Cenário Mi`/`Zeta`) e a multiplicação própria de sementes até $D_{\mathrm{agro}} \to 0$. |
| **Tratados Biorregionais de Grãos Inteiros & `GPO` de Óleos/Sal em Bombonas Retornáveis (`SovereignStapleSourcingLadderV50`)** | • Contratos diretos com cooperativas agroecológicas regionais (`MST` / `COOPERTERRA` / `CONAB` / moinhos orgânicos locais via rotas `Cenário Beta`) & `GPO` transitório do `Cenário Épsilon` para **grãos inteiros não-moídos de trigo panificável, grano duro e arroz integral (`<= 13,0%` de umidade em bombonas retornáveis para 3–5 anos de estoque)**, óleos prensados a frio (azeite, girassol, macaúba/babaçu) em galões de inox e sal marinho integral a granel (`reusableBulkContainerReturnVerified == true`). | Elimina sacos plásticos de farinha de varejo (`wholeGrainBerryStorageRatioBp >= 8000`) mediante moagem local a frio na hora (`Planta 6` do `Cenário Alfa` `<= 40,0 °C`, enviando `15–20%` de farelo peneirado sem desperdício às toras de cogumelo do `Cenário Eta`), migrando o volume do `Anel 4` (`GPO` L7) para tratados diretos do `Anel 3` até restarem apenas minerais irredutíveis (sal marinho no interior) em $D_{\mathrm{alimento}}$. |

---

### 2.3 Categoria C — Venda Institucional (`PNAE` / `PAA`), `Selo ARTE` & `PRONAF Agroecologia` ($\Phi_t \to \text{R\$ } 0,00$)

| Jurisdição & Canal | Mecanismo Legal / API no `col-adversaryd` | Desligamento Constitucional Automático em $\Phi_t = \text{R\$ } 0,00$ |
| :--- | :--- | :--- |
| **Carapaça Brasileira (`bra/`): `PNAE` & `PAA / Alimenta Brasil` (`Lei Federal nº 11.947/2009`), `PRONAF Agroecologia`, `Selo ARTE` (`Lei 13.680/2018`) & `API Pix BACEN`** | • Venda institucional direta da cooperativa/associação agroecológica (`CAF` / `DAP`) do **Nó de Cultivo** e da **Cozinha Solidária** para a alimentação escolar pública (**`PNAE` — mínimo obrigatório de 30% de compra da agricultura familiar com bônus de até 30% no preço para alimentos orgânicos/agroecológicos certificados via OCS/SPG**)<br>• Comercialização artesanal sob o **`Selo ARTE (Lei 13.680/2018)`** | Permite que o Nó de Cultivo e a Cozinha Solidária quitem rapidamente os boletos do território ($\Phi_t \to \text{R\$ } 0,00$) fornecendo hortaliças orgânicas e pães *levain* para as escolas públicas do próprio bairro, encerrando vendas comerciais extras assim que $\Phi_t$ é zerado. |
| **Carapaça Global / EUA: *Cottage-Food Laws*, Feiras Locais & `CSA` Cooperativa (`IRC Subchapter T`)** | • Liquidação de maquininha/faturas isolada na `VLAN 40` dentro do `col-adversaryd` | Desliga automaticamente quando $\Phi_t = \$0.00$. |

---

### 2.4 Categoria D — Blindagem Legal das Sementes Crioulas (`Lei 10.711/2003`), Certificação Participativa (`OCS`/`SPG`) & Cozinha Solidária (`Lei 14.628/2023`)

| Domínio Defensivo | Base Legal & Imposição Técnica | Verificação no Portão 5 do Descomissionamento |
| :--- | :--- | :--- |
| **Nó de Cultivo: Salvaguarda das Sementes Crioulas, Certificação Orgânica Participativa (`OCS`/`SPG`) & `ITR` Agroecológico** | • **Brasil (`bra/`):** **`Lei de Sementes — Salvaguarda das Sementes Crioulas (Art. 2º, XVI e Art. 8º, § 3º da Lei Federal nº 10.711/2003 — isenção de registro no RNC e livre troca/multiplicação de cultivares locais, tradicionais ou crioulos)`** + **`Lei dos Orgânicos e Sistemas Participativos de Garantia SPG/OCS (Lei 10.831/2003 e Decreto 6.323/2007)`** + **`PNAPO (Decreto 7.794/2012)`** + **`Tema 174 STJ (incidência de ITR agroecológico sobre áreas de cultivo urbano/periurbano)`**<br>• **Global / EUA:** State **Right-to-Garden** acts + **Open Source Seed Initiative (`OSSI`)** | Os atestados `AgroPastoralBatchAttestation` assinados em hardware (`humanEdibleGrainFedMg == 0`, `syntheticPesticideAndHerbicideUg == 0`, $\ge 30\text{ dias}$ de repouso do pasto) fornecem rastreabilidade criptográfica completa para **Organizações de Controle Social (`OCS`) e Sistemas Participativos de Garantia (`SPG`)** junto ao MAPA com custo zero de auditoria corporativa. |
| **Nó da Cozinha: Cozinha Solidária, `RDC ANVISA 49/2013` & Sigilo Dietético (`zeroOutboundDietaryProfileVerified`)** | • **Brasil (`bra/`):** **`Lei das Cozinhas Solidárias (Lei Federal nº 14.628/2023)`** + **`RDC ANVISA nº 49/2013`** + **`Lei 14.016/2020`** + **`LGPD (Art. 11 da Lei 13.709/2018)`**<br>• **Global / EUA:** **UUNAA Section 6** + **Good Samaritan Food Donation Act (`42 U.S.C. § 1791`)** | Comprova no **Portão 5 do Descomissionamento** que a partilha interna de refeições é ajuda mútua não-mercantil (`domesticCareTokenMinting == 0`) e que zero tabelas nominais de dietas ou guardiões de sementes cruzaram o `l6_l7.sock`. |
