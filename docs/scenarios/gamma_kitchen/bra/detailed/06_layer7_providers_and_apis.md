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


---

## 3. Lista de Materiais de Hardware Estágio I `v3.5` (Console IP65 da Cozinha, Sondas PT1000, Silo Hermético e Kit BSFL/Keyline)

Todo o hardware Estágio I de cozinha e agroecologia no Cenário Gama é lavável, reparável, offline-first e elimina desperdício alimentar e agrotóxicos:

| Subsistema | Hardware Estágio I Aberto/COTS | Especificação de Segurança / Ecologia | Fronteira |
| :--- | :--- | :--- | :--- |
| **Console IP65 de Cozinha e Alérgenos** | Tela E-Ink 10,3" inox IP65 + leitor NFC `ATECC608A` de alérgenos `BBS+` + host offline RISC-V/ARM | Hospeda `/l6/gamma/hearth-pantry-console`, reserva `0 BCC` e máscaras desvinculáveis de 64 bits | Passa-Pratos (`R2`) |
| **Registrador Térmico Multi-Sonda PT1000** | Sonda inox 316L de penetração + registradores PT1000 de banho-maria e câmara fria + alarme sonoro local | Verifica `>= 347.150 mK` (`74 °C`) núcleo, `>= 333.150 mK` (`60 °C`) quente e `<= 277.150 mK` (`+4 °C`) frio | Preparo / Frio (`R2`) |
| **Silo Solar Dessecante Hermético de 90 Dias** | Tambores herméticos PEAD/inox grau alimentício + sondas capacitivas de umidade + ventilador solar com sílica-gel | Mantém `>= 90` dias de calorias secas a `<= 1.200 bp` (`12,0%`) contra aflatoxina (`FOOD-03`) | Despensa Seca (`R2`) |
| **Indução `6,0 kW` e Troca de Calor de Chaminé** | Fogão comercial por indução 3 zonas + serpentina inox na coifa enviando calor ao pré-aquecimento da casa de banhos `Zeta` | Mantém `<= 6.000.000 mW` e `<= 680 cB` exportando `+4.500 mK` de calor residual | Cozinha (`R2`) |
| **Kit Bioconversão BSFL e Solo Keyline** | Caixa ventilada autocoletora de Mosca Soldado Negra + tensiômetros de solo + cerca elétrica solar móvel de piquete | Converte restos (`humanEdibleGrainFedMg == 0`), impõe `>= 35 d` de descanso e `coverCropLivingSoilSealed == true` | Pátio / Horta (`R2`/`R3`) |
| **Frota Padronizada de Marmitas Inox `GN 1/1`** | Cubas inox 304 empilháveis `GN 1/1`, tampas codificadas por cor para alérgenos/vegano e caixas térmicas `Beta` | Elimina embalagens descartáveis nas entregas cargueiras `Beta` | Circulação (`R2`) |

---

## 4. Carapaça Jurídica do Quebec (`FR-CA`) para Higiene Alimentar (`MAPAQ`), Terras Agrícolas (`CPTAQ`), Abate Ético e Cooperativas

No Quebec, o Cenário Gama ancora a cozinha comunitária, a despensa de 90 dias e a agroecologia Keyline diretamente em marcos estatutários de Camada 7 via `Cenário Epsilon`:

1. **Higiene Alimentar e Alérgenos (*MAPAQ* — `RLRQ c. P-29`):** Cozinhas comunitárias operam sob a *Loi sur les produits alimentaires* (`RLRQ c. P-29`) e o *Règlement sur les aliments*, combinando certificação obrigatória *MAPAQ* (*Hygiène et salubrité alimentaires*) para cozinheiros com registros determinísticos `74 °C` / `60 °C` / `4 °C` e isolamento rigoroso de alérgenos.
2. **Proteção Permanente de Terras Agrícolas (*CPTAQ* — `RLRQ c. P-41.1`):** Sistemas agroflorestais Keyline e silvipastagem periurbana apoiam-se na *Loi sur la protection du territoire et des activités agricoles* (`CPTAQ`, `RLRQ c. P-41.1`) junto a `FUS` (`Zeta`) para blindar solos férteis contra especulação urbana.
3. **Silvipastagem Humanitária e Abate Inspecionado (`RLRQ c. B-3.1` e *MAPAQ*):** O manejo animal ético e tradições integrais (*Feijoada Completa*, *Tourtière* e gêmeas veganas paralelas) cumprem integralmente a *Loi sur le bien-être et la sécurité de l'animal* (`RLRQ c. B-3.1`) e regras de abatedouros inspecionados pelo *MAPAQ* (`humaneNoseToTailZeroWasteActive == true`).
4. **Cozinha Coletiva e Cooperativa de Solidariedade (`RLRQ c. C-67.2`):** Cozinhas comunitárias e cestas agroecológicas estruturam-se como *Coopérative de solidarité* sem fins lucrativos (`RLRQ c. C-67.2`) ou OBNL *Cuisine collective* (alinhada ao *RCCQ*), mantendo refeições a `0 BCC` no Livro-Contábil (`unconditionalMealFeeBcc == 0`).
5. **Privacidade Alimentar Desvinculável (*Loi 25*):** Protege alergias e necessidades dietéticas por máscaras `BBS+` de 64 bits sem identidade civil sob a *Loi 25* (`RLRQ c. P-39.1`).

---

## 5. Manuais Operacionais de Campo de Cozinha Comunitária e Agroecologia (`FOOD-01`–`FOOD-06`)

### `FOOD-01` — Visitante ou Família Com Fome Chega Sem Aviso no Horário do Jantar (`R0_GUEST`)
1. **Gatilho:** Um vizinho não cadastrado ou família em trânsito entra no refeitório comunitário durante o serviço noturno.
2. **Ação Automatizada:** Cozinheiros servem pratos quentes imediatamente da reserva `>= 1.000 bp` `R0_GUEST` a `0 BCC` (`unconditionalMealFeeBcc == 0`), conferindo alérgenos via cartões coloridos sem pedir documento nem comprovação de renda.
3. **Acompanhamento:** Podem comer em paz, levar marmita inox reutilizável ou ajudar na louça apenas se quiserem.

### `FOOD-02` — Máscara `BBS+` de 64 Bits Sinaliza Alergia Grave a Amendoim / Frutos do Mar / Glúten
1. **Gatilho:** Um comensal encosta cartão desvinculável `BBS+` sinalizando risco anafilático em `/l6/gamma/hearth-pantry-console`.
2. **Ação Automatizada:** O painel ilumina as cubas `GN 1/1` livres do alérgeno e os utensílios exclusivos por cor, direcionando à bancada gêmea sem contaminação cruzada (`parallelPlantBasedParityActive == true`) sem gravar nome civil nem prontuário.
3. **Conclusão:** Dois guardiões conferem a etiqueta da bandeja antes da entrega.

### `FOOD-03` — Umidade dos Grãos / Mandioca Sobe Acima de `1.200 bp` (`12,0%`) em Semana Úmida
1. **Gatilho:** Sonda capacitiva registra `1.260 bp > 1.200 bp` em período chuvoso.
2. **Ação Automatizada:** Emite `SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING`, liga o ventilador solar dessecante até retornar `<= 1.100 bp` e bloqueia temporariamente a moagem do tambor.
3. **Recuperação:** Guardiões fazem teste rápido de fita para aflatoxina antes de liberar o lote para pão ou farinha.

### `FOOD-04` — Câmara Fria Sobe Acima de `277.150 mK` (`+4,0 °C`) ou Banho-Maria Cai Abaixo de `333.150 mK` (`60,0 °C`)
1. **Gatilho:** Sonda PT1000 detecta borrachão frouxo na geladeira (`279.000 mK`) ou falha na resistência do balcão térmico (`330.000 mK`).
2. **Ação Automatizada:** O console trava as cubas afetadas fora do serviço (`SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING`) e registra o tempo exato em segundos inteiros na zona de risco.
3. **Recuperação:** Cubas fora do tempo seguro seguem diretamente para o bioconversor BSFL (zero aterro, zero intoxicação) enquanto a vedação ou resistência é reparada no `Cenário Alfa`.

### `FOOD-05` — Piquete de Silvipastagem Com Menos de `35 Dias` de Descanso ou Solo Nu Antes do Inverno
1. **Gatilho:** Registro de campo aponta piquete pastejado há `29` dias (`< 35 dias`) OU canteiro colhido deixado sem cobertura antes da geada.
2. **Ação Automatizada:** Bloqueia entrada prematura dos animais e exibe alerta do Portão 4 `coverCropLivingSoilSealed`.
3. **Recuperação:** Guardiões movem aves/animais para faixa Keyline descansada `>= 35 d` e semeiam adubação verde (centeio/trevo) para selar raízes vivas antes do frio.

### `FOOD-06` — Tentativa de Cobrar Refeições, Dar Grãos Comestíveis à BSFL ou Aplicar Agrotóxico Sintético
1. **Gatilho:** Uma proposta tenta instituir cobrança (`unconditionalMealFeeBcc > 0`), comprar milho para BSFL (`humanEdibleGrainFedMg > 0`) ou pulverizar herbicida sintético (`syntheticPesticideUg > 0`).
2. **Ação Automatizada:** A validação SHACL (`gamma:CommunalHearthAndKeylineAgroecologyShape`) bloqueia imediatamente com `SCHEMA_VIOLATION_MEAL_GATEKEEPING_OR_ALLERGEN` / `SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING`.
3. **Resolução:** A comida segue incondicional (`0 BCC`), a BSFL consome estritamente restos inevitáveis e o equilíbrio ecológico apoia-se em guildas de solo vivo.
