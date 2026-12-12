# 04 — Modelos de Governança Multiescala nos Dois Domínios: O Nó de Cultivo & O Nó da Padaria/Cozinha de Duplo Laço (`SCN-GAMMA-KITCHEN`)

* **Índice do Diretório:** [README.md](./README.md) | **Cenário Conceitual Principal:** [../README.md](../README.md)
* **English Version:** [../../detailed/04_governance_models.md](../../detailed/04_governance_models.md)

---

## 1. Soberania Policêntrica em Duplo Domínio & Fórmula Unificada de Voz (`CCI-2`, `D3`, `D4`, `D8`)

O Cenário Gama demonstra como duas comunidades de ofício distintas—**(B) A Guilda de Cultivo Agroecológico & Sementes Crioulas ($N_{s,\mathrm{cult}}$)** e **(A) A Guilda da Cozinha Solidária & Padaria ($N_{s,\mathrm{hearth}}$)**—governam seus próprios domínios internos com 100% de autonomia de ofício enquanto se coordenam estequiometricamente para nutrir $N_p$ comensais e hóspedes não-membros do Caminho 4:

1. **Governança Interna de Ofício Restrita aos Guardiões Ativos de Cada Nó ($N_{s,\mathrm{cult}}$ e $N_{s,\mathrm{hearth}}$):**
   Tanto dentro do **Nó de Cultivo** quanto dentro do **Nó da Cozinha & Padaria**, a Camada 5 (`col-kmsd`) calcula o peso de voto estritamente sobre os membros trabalhadores ativos daquele nó no Livro-Contábil Termodinâmico:
   $$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \Longleftrightarrow \qquad V_{i,\mathrm{bp}}(t) = 10.000 + R_{i,\mathrm{bp}}(t)$$
   * Dentro do **Nó de Cultivo ($N_{s,\mathrm{cult}}$)**, os agricultores e guardiões de sementes decidem sobre geometria Keyline, rotações de adubação verde, substratos de cogumelos e mudança de piquetes sem serem atropelados por comensais que não trabalham a terra; ao mesmo tempo, o piso cívico não-decaível $B=1$ ($N_{s,\mathrm{cult}} > R_i(t) + 2$) impede que um único agrônomo sênior domine a horta.
   * Dentro do **Nó da Cozinha & Padaria ($N_{s,\mathrm{hearth}}$)**, os padeiros e cozinheiras governam a hidratação do *levain*, as escalas de forno e a segurança da cozinha (**Laço 1 da Padaria de Duplo Laço**), enquanto os $N_p$ moradores orientam o volume das fornadas por fichas `AnonymousAppetiteLeaseV50` (**Laço 2**), cumprindo o **Pilar Constitucional I** ($8.500\,\mathrm{bp}$ itens básicos verificados / $1.500\,\mathrm{bp}$ *montagem* experimental validada pelas células de carga na prateleira).
2. **Pareamento Estequiométrico entre Nós de Cultivo e Nós de Cozinha (`fabaceae_cultivars` $\longleftrightarrow$ `pea_to_soup_needs`):**
   Em vez de cotas burocráticas de planejamento central, o Nó de Cultivo e o Nó da Cozinha pareiam-se horizontalmente por um **Pacto Estequiométrico de Abastecimento & Retorno de Composto**:
   * O Nó da Cozinha projeta seu grafo agregado de necessidade nutricional de 90 dias (`pea_to_soup_needs.jsonld`) e devolve $100\%$ das cascas vegetais pré-consumo, ossos de caldo e caixas **Gastronorm GN 1/1 ($530 \times 325\,\mathrm{mm}$)** higienizadas para as baias de larvas `BSFL` do Nó de Cultivo e para as leiras termofílicas do `Cenário Mi`.
   * O Nó de Cultivo entrega leguminosas, raízes, folhas, cogumelos e ovos caipiras zero-grão em caixas `GN 1/1` diretamente na despensa da Cozinha e reserva $\ge 1.000\,\mathrm{bp}$ ($10\%$) da colheita fresca para acolhimento de não-membros do Caminho 4.

---

## 2. Matriz de Governança ao Longo das Fases do Ciclo de Vida, Domínios & Escalas Humanas

| Fase do Ciclo de Vida & Intenção | Quintal & Cozinha Solitária ($N_{s,\mathrm{cult}} = 1, N_{s,\mathrm{hearth}} = 1, N_p = 1$) | Corredor Keyline de Bairro + Cozinha de Duplo Laço ($N_{s,\mathrm{cult}} = 4, N_{s,\mathrm{hearth}} = 5, N_p = 50 \to 500$) | Federação Agroculinária Biorregional ($N_s = 20 \to 100+, N_p = 500 \to 2.500+$) |
| :--- | :--- | :--- | :--- |
| **1. Gênese em Duplo Domínio (`GammaCultivationNodeGenesisIntent` & `GammaHearthNodeGenesisIntent`)** | **Companheiro Integrado de Quintal & Cozinha ($V_1 = 100\%$):** O morador opera o *Caderno de Campo* e as lentes *Despensa/Cozinha* no mesmo lote com zero reuniões. | **Semeadura Turnkey Coordenada (`D5`):** Agricultores semeiam o corredor de fundos de quintal (`CultivationFacilityBlueprint`) enquanto cozinheiros semeiam a cozinha térrea (`HearthFacilityBlueprint`), travando `domesticCareTokenMinting: 0`. | **Pareamento Policêntrico Cinturão-Quadra:** Múltiplos Nós de Cultivo periurbanos pareiam-se com Cozinhas Solidárias urbanas através das rotas de triciclos/barcos do `Cenário Beta`. |
| **2. Colheita Diária, Cardápio & Segurança Trófica/Alergênica (`AgroPastoralBatchAttestation`, `MealOffering`)** | Relógios físicos Bigelow $F_0$ ($\ge 394.150\,\mathrm{mK}$ autoclave), pH ($\le 4.600\,\mathrm{mpH}$) e rotação de 30 dias auxiliam o morador. | **Travas Pétreas em Hardware + Amortecimento de Fim de Semana:** `human_edible_grain_fed_mg == 0`, `syntheticPesticideUg == 0`, Bigelow $F_0$ e travas NFC `BBS+` contra anafilaxia; concessões de 12h evitam desperdício no fim de semana. | **Compensação Sazonal `BCC` ($R_2\text{–}R_4$):** Safras excedentes (mandioca, feijão, frutas, azeite) compensam-se entre vales irmãos via canais `BCC` de soma zero no Livro-Contábil, mantendo as refeições internas $100\%$ gratuitas. |
| **3. Evolução Acoplada (`GammaCultivationNodeEvolutionIntent` & `GammaHearthNodeEvolutionIntent`)** | O morador adiciona canteiros Keyline, cisternas ou sondas LoRa de Estágio II livremente. | **Portão de Maturidade do Solo & Portão de 90 Dias de Despensa:** Reduzir insumos agrícolas externos ($\Delta D_{\mathrm{agro}} < 0$) ou grãos secos ($\Delta D_{\mathrm{alimento}} < 0$) exige canário Oasis de $10.000\text{ ticks}$ comprovando $\mathcal{F}_{\mathrm{cultivation}} \ge 8.000\,\mathrm{bp}$ e $\ge 90\text{ dias}$ de reserva calórica local. | **Proibição de Regressão Trófica ou Genética:** Nem a guilda nem a assembleia podem votar pelo uso de grãos humanos na ração animal, agrotóxicos ou sementes híbridas proprietárias (`creoleOpenPollinatedSeedShareBp` cresce monotonicamente). |
| **4. Ratificação Ontológica Bidirecional (`GammaOntologyLifecycleIntent`)** | Receitas familiares e notas fenológicas vivem livremente em $G_{\mathrm{dialect}}$. | Agricultores e padeiros usam medidas vernáculas via **Funtor SI de Borda**; cascatas Nível 1/2 adaptam automaticamente. | Atualizações estequiométricas `agro:` $\leftrightarrow$ `need:` e registradores LoRa/PID de Estágio II são ratificados sob $V_i(t) = 1 + R_i(t)$ em ambas as guildas e fixados no **Grafo Ontológico**. |
| **5. Descomissionamento Solo-Vivo & Zero-Desperdício (`GammaCultivationNodeDecommissionIntent` & `GammaHearthNodeDecommissionIntent`)** | O morador semeia adubo verde e conserva a colheita antes de fechar no inverno. | **Travas em 6 Portões (Solo Vivo & Zero Aterro):** Um Nó de Cultivo não pode fechar sem colher culturas maduras, arquivar sementes crioulas ($r \ge 3$), realocar o plantel e **selar o solo com adubação verde**; um Nó da Cozinha não fecha sem 100% de transição dos comensais/Caminho 4 e 0 lixo em aterro. | **Supermaioria ($\ge 8.000\,\mathrm{bp}$) + Biobanco de Alexandria:** Matrizes de *levain*, micélios e acessos de sementes crioulas são verificados em $r \ge 3$ biobancos regionais do `Cenário Iota`. |

---

## 3. Hipervisores de Nó Envolvente & Jurisprudência de Duas Velocidades nos Dois Domínios (`D4`)

1. **Domínio B — O Envelope de Parcela de Cultivo & Pequeno Plantel (`Envelope do Corredor de Quintais / Quadra`):**
   * **Concessão Física SI (`EnvelopingBoundaryLeaseV50`):** Polígonos de canteiro (`mm`), vazão de água de chuva/jardim filtrante (`mL/s`), fronteira de escoamento químico zero (`0 ug/L`) e tetos acústicos (`5.200 cB` dia / `3.500 cB` noite—mantendo a portinhola isolada do galinheiro fechada até as `07:30` para que o plantel jamais acorde os vizinhos).
   * **Via Rápida (`priority: 999`):** Em caso de tempestade torrencial ou geada noturna ($< 275.150\,\mathrm{mK}$ na estufa), atuadores da Camada 2 abrem comportas de extravasamento Keyline e reforçam o fluxo hidrônico dos servidores do `Cenário Zero`/`Épsilon` em milissegundos.
   * **Via Lenta (*Semantic Diff*):** Compila precedentes de horário e direção de vento (`10:00–14:00`) para manejo das caixas de larvas `BSFL` e reviramento de composto.
2. **Domínio A — O Envelope da Cozinha Térrea (`Hipervisor Predial`):**
   * Impõe $\le 6.800\,\mathrm{cB}$ no preparo diurno / $\le 4.500\,\mathrm{cB}$ na madrugada dos padeiros (`04:30–06:30`), alimentador de $6.000.000\,\mathrm{mW}$ e recuperação hidrônica $+4.500\,\mathrm{mK}$.


---

## 4. Provas Exatas de Governança em Inteiros de 64 Bits com Sinal (`v3.5`)

Cada reserva de despensa de 90 dias, piso incondicional `R0_GUEST`, limite térmico de higiene, teto de umidade contra micotoxinas e selo de solo vivo no Cenário Gama executa no Livro-Contábil estritamente em aritmética inteira de 64 bits.

### 4.1 Reserva Hermética de 90 Dias e Piso de Refeições Abertas `R0_GUEST` (`>= 1.000 bp`)

Dadas as quilocalorias secas armazenadas $E_{\text{larder,kcal}}$ para $N_{\text{diners}}$ moradores à base de $2200\,\mathrm{kcal/dia}$, mais os pratos abertos `R0_GUEST` $M_{\text{guest}}$ sobre $M_{\text{total}}$ refeições diárias:

$$D_{\text{larder}} = \left\lfloor \frac{E_{\text{larder,kcal}}}{N_{\text{diners}} \times 2200} \right\rfloor \ge 90\,\mathrm{dias}, \qquad R_{\text{guest,bp}} = \left\lfloor \frac{M_{\text{guest}} \times 10000}{M_{\text{total}}} \right\rfloor \ge 1000$$

* **Verificação Numérica:** Com $N_{\text{diners}} = 120$, $E_{\text{larder,kcal}} = 26400000\,\mathrm{kcal}$, $M_{\text{guest}} = 18$ e $M_{\text{total}} = 150$:
  $$D_{\text{larder}} = \left\lfloor \frac{26400000}{264000} \right\rfloor = 100\,\mathrm{dias} \ge 90\,\mathrm{dias}, \qquad R_{\text{guest,bp}} = \left\lfloor \frac{180000}{150} \right\rfloor = 1200\,\mathrm{bp} \ge 1000\,\mathrm{bp} \quad (\text{APROVADO})$$

### 4.2 Janela Térmica de Higiene (`74 °C` / `60 °C` / `<= 4 °C`) e Teto de Umidade de Grãos (`<= 1.200 bp`)

Cada cuba de serviço e silo seco satisfaz continuamente quatro inequações inteiras:

$$T_{\text{core}} \ge 347150\,\mathrm{mK}, \qquad T_{\text{hot}} \ge 333150\,\mathrm{mK}, \qquad T_{\text{cold}} \le 277150\,\mathrm{mK}, \qquad H_{\text{grain,bp}} \le 1200\,\mathrm{bp}$$

* **Verificação Numérica:** Cocção central `349.150 mK` (`76,0 °C`), quente `337.150 mK` (`64,0 °C`), câmara fria `276.150 mK` (`+3,0 °C`), umidade `1.080 bp` (`10,8% <= 12,0%`) (`APROVADO`).
* Qualquer desvio térmico encaminha a cuba com segurança à bioconversão BSFL (`FOOD-04`); umidade acima de `1.200 bp` aciona a recirculação solar dessecante (`FOOD-03`).

### 4.3 Nutrição Incondicional, Selo de Solo Vivo e Trava Anti-Captura

1. **Zero Barreiras à Comida:** `unconditionalMealFeeBcc == 0`, `allergenBbs64MaskActive == true` e `parallelPlantBasedParityActive == true`.
2. **Solo Vivo e Integridade Agroecológica:** `silvopastureMinRestDays >= 35`, `humanEdibleGrainFedMg == 0`, `syntheticPesticideUg == 0`, `coverCropLivingSoilSealed == true` e $\mathcal{F}_{\mathrm{gamma}} \ge 8000\,\mathrm{bp}$.
3. **Quórum Anti-Captura:** A governança de cozinha e horta exige $N_s > R_i(t) + 2$, impedindo qualquer grupo de cobrar por refeições, relaxar segurança de alérgenos, aplicar agrotóxicos ou abandonar solo descoberto (`SCHEMA_VIOLATION_MEAL_GATEKEEPING_OR_ALLERGEN` / `SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING`).
