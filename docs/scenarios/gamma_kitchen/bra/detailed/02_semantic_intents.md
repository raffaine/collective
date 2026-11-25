# 02 — Intenções Semânticas JSON-LD Canônicas & Leituras Determinísticas nos Dois Domínios: (A) O Nó da Cozinha/Padaria & (B) O Nó de Cultivo (`SCN-GAMMA-KITCHEN`)

* **Índice do Diretório:** [README.md](./README.md) | **Cenário Conceitual Principal:** [../README.md](../README.md)
* **English Version (Full JSON-LD Payloads):** [../../detailed/02_semantic_intents.md](../../detailed/02_semantic_intents.md)

---

## 1. Intenções de Gênese nos Dois Domínios: `GammaCultivationNodeGenesisIntent` & `GammaHearthNodeGenesisIntent`

### 1.1 Gênese do Domínio B — `GammaCultivationNodeGenesisIntent` (Canteiros Keyline, Sementes Crioulas & Pequeno Plantel Zero-Grão)

Quando uma equipe agroecológica fundadora ($N_{s,\mathrm{cult}} = 4$ agricultores) semeia um **Nó de Cultivo** (ex.: em um corredor de 4 fundos de quintal unificados pelo `Cenário Ksi` ou em uma Horta Comunitária) e o pareia estequiometricamente com o **Nó da Cozinha & Padaria** (`did:peer:4z6MkGammaNeighborhoodHearth01`), a **Leitura Determinística (*Read-Back*)** apresentada no **Caderno de Campo Keyline** confirma:

> **LEITURA DETERMINÍSTICA (*READ-BACK*) — `GammaCultivationNodeGenesisIntent` (`Nó de Cultivo Keyline & Pequeno Plantel`)**
> * **Gabarito de Semeadura:** `CultivationFacilityBlueprint` (`D5`) extraído localmente de `did:peer:4z6MkLocalZeroNode01...` — `0` chamadas à internet externa.
> * **Pareamento Estequiométrico com a Cozinha:** Vinculado diretamente a `did:peer:4z6MkGammaNeighborhoodHearth01` (`pea_to_soup_needs.jsonld` $\longleftrightarrow$ `fabaceae_cultivars.jsonld`), entregando colheitas em caixas padronizadas **Gastronorm GN 1/1 ($530 \times 325\,\mathrm{mm}$)** e recebendo aparas vegetais pré-consumo para bioconversão por larvas `BSFL`.
> * **Guardiões Agricultores Fundadores ($N_{s,\mathrm{cult}} = 4$):** Inicializados no Livro-Contábil Termodinâmico com $B = 10.000\,\mathrm{bp}$ e $R_i(0) = 0\,\mathrm{bp}$ sobre $500\,\mathrm{m}^2$ (`500.000.000 mm²`) de canteiros biodiversos em curva de nível.
> * **Cláusulas Pétreas Agroecológicas:** `humanEdibleGrainFedMg == 0` (rotação silvipastoril de `35 dias` de repouso do pasto), `syntheticPesticideAndHerbicideUg == 0`, $85\%$ de irrigação por água de chuva e jardins filtrantes de 72h (`Cenário Zeta`), $90\%$ de **sementes crioulas** de polinização aberta e $1.000\,\mathrm{bp}$ ($10\%$) da colheita fresca reservados para acolhimento de não-membros do Caminho 4.

### 1.2 Gênese do Domínio A — `GammaHearthNodeGenesisIntent` (Cozinha Solidária & Padaria de Duplo Laço)
Vincula `peeredCultivationNodeDids: ["did:peer:4z6MkGammaKeylineCultivationNode01"]`, `stapleAllocationShareBp: 8500`, `montageExperimentShareBp: 1500`, `domesticCareTokenMinting: 0` e a concessão do **Envelope da Cozinha Térrea** (`6.800 cB`, `6.000.000 mW`, recuperação hidrônica $+4.500\,\mathrm{mK}$).

---

## 2. Intenções Operacionais Diárias: `AgroPastoralBatchAttestation`, `AnonymousAppetiteLeaseV50` & `MealOffering`

1. **`AgroPastoralBatchAttestation` (Colheita do Nó de Cultivo & Fixação Biológica de Nitrogênio):** Registra a entrega de colheita em caixas `GN_1_1_FIELD_HARVEST_CRATE` com umidade volumétrica do solo `soilVolumetricWaterContentBp: 3100` ($31{,}0\%$), temperatura radicular `rootZoneTempMk: 291150` ($18{,}0^\circ\mathrm{C}$), nitrogênio fixado `nitrogenFixedPerCycleMg: 14500000`, bioconversão `bsflBioconversionInputScrapsMg: 42000000` ($42\,\mathrm{kg}$ de cascas da cozinha convertidas em proteína larval para as aves), `humanEdibleGrainFedMg: 0` e `syntheticPesticideAndHerbicideUg: 0`.
2. **`AnonymousAppetiteLeaseV50` & `MealOffering`:** Acoplam o amortecimento automático de 12 horas em viagens de fim de semana (`0` `claimant_did`) aos portões físicos de pasteurização $F_0$ de Bigelow ($\ge 347.150\,\mathrm{mK}$ por $120.000\,\mathrm{ms}$) e pH ($\le 4.600\,\mathrm{mpH}$).
3. **`CrispyFluffyFrenchBreadRecipeV50` & `PeaSoupAndFrenchBreadPairingOfferingV50` (`urn:cid:bafkreigammafrenchbreadrecipev50` — Pareamento Canônico de Pão Francês de Miolo Macio e Aerado com Caldo de Ervilha e Raízes):**
   * **Localização SI das Porcentagens de Padeiro (Fornada de `40 Baguetes / 160 Pães Franceses`):** $100\%$ farinha de trigo panificável não-branqueada (`10.000.000 mg` / $10{,}00\,\mathrm{kg}$), $67{,}00\%$ (`bakerHydrationRatioBp: 6700`) água filtrada ($6{,}70\,\mathrm{L}$), $1{,}50\%$ (`yeastInoculationRatioBp: 150`) fermento biológico em pré-fermento `poolish` suave de 3,5 horas (`poolishFermentationDurationMs: 12600000`), $2{,}00\%$ (`seaSaltRatioBp: 200`) sal marinho ($200\,\mathrm{g}$) e $1{,}00\%$ ($100\,\mathrm{g}$) malte diastático e azeite para extra maciez.
   * **Miolo Fofinho Não-Ácido & Casquinha Dourada a Vapor:** Fermentado na janela de pH suave `doughSweetCrumbAcidityMph: 5500` ($\mathrm{pH}\ 5{,}50 \in [5200, 6000]\,\mathrm{mpH}$, zero acidez azeda) e assado a $230{,}0^\circ\mathrm{C}$ (`deckOvenBakeTempMk: 503150`) com jato de vapor saturado de $15\,\mathrm{s}$ (`steamInjectionBurstDurationMs: 15000`), atingindo volume específico de miolo super aerado `fluffyCrumbSpecificVolumeMm3PerG: 4800` ($4{,}80\,\mathrm{cm^3/g} \ge 4{,}50\,\mathrm{cm^3/g}$), pestana dourada fininha `crustThicknessUm: 950` ($0{,}95\,\mathrm{mm} \le 1{,}20\,\mathrm{mm}$) e miolo interno a $94{,}0^\circ\mathrm{C}$ (`crumbCorePasteurizationTempMk: 367150`).
   * **Divisão 85% Básico / 15% *Montagem* & Segurança Celíaca:** `34` pacotes de Pão Francês / Baguetes Clássicas (`380.000 mg`, `1.824 cm^3` cada, `allergenBitmask64: 1`) + `6` pacotes de *Montagem* (incluindo **Pãezinhos Franceses Macios Sem Glúten de Farinha de Arroz, Polvilho Doce e Psyllium** assados em fôrma `GN 1/1` isolada com `allergenBitmask64: 0`), pareados com $24{,}0\,\mathrm{L}$ de Caldo de Ervilha e Raízes (`completeLegumeGrainAminoAcidProfileVerified: true`, mantido a $63{,}0^\circ\mathrm{C}$ / `336150 mK` nas marmitas de inox) e `40` saquinhos retornáveis de linho do `Cenário Ni` para entrega matinal pelo `Cenário Beta` (`domesticCareTokenMinting: 0`).
4. **`HomesteadPermacultureGuildAndZoneIntent` & `VegetativePotatoAndTuberGuildIntent` (`urn:cid:bafkreigammahomesteadpotatoguildv50` — *A Lente Homestead / O Sítio Vivo*: Zonas Concêntricas de Atenção da Permacultura & Guilda da Batata a partir de Tubérculos Comuns):**
   * **Filosofia Relacional da Permacultura (`permacultureZonePhilosophy: "ATTENTION_FREQUENCY_AND_METABOLIC_SYNERGY_RINGS_NOT_RIGID_GIS"`):** Posicionada na **`Zona 2` da Permacultura (`ZONE_2_MORNING_WALK_STAPLE_MULCH_AND_MICROFLOCK_SYNERGY`)** sem exigir topografia rígida em GIS, garantindo que cada espécie da guilda cumpra $\ge 3$ funções (`minFunctionsPerGuildElementCount: 3`) e que o **Santuário Silvestre da `Zona 5`** permaneça intocado (`zone5WildSanctuaryUntouched: true`).
   * **Bootstrap Sem Barreiras a partir de Batatas Comuns Brotadas (`bootstrapSeedSourceClass: "CHITTED_CULINARY_ROOT_TUBER_2_EYE_DIVISIONS"`):** $4{,}00\,\mathrm{kg}$ (`4.000.000 mg`) de batatas comuns brotadas divididas em `88` pedaços com $\ge 2$ olhos (`~45 g`), polvilhadas com $120\,\mathrm{g}$ de cinza de madeira da cozinha, cicatrizadas por $48\text{h}$ (`suberizationCallusCureDurationMs: 172800000`) e plantadas sem cavar sob $20{,}0\,\mathrm{cm}$ (`200.000 um`) de palha e composto (`solanineGreeningExposureLux: 0`).
   * **Sinergia em 4 Elementos & Multiplicação de `10,5x` (`tuberMultiplicationYieldRatioBp: 105000`):** Consorciada com ervilha/feijão de moita (fixação de $\mathrm{N}_2$), confrei (bomba de potássio $\mathrm{K}$ do subsolo e cobertura *chop-and-drop*) e cravo-de-defunto + patos da Zona 2 (`syntheticPesticideAndHerbicideUg: 0`). Projeta $42{,}00\,\mathrm{kg}$ colhidos: $5{,}25\,\mathrm{kg}$ (`nextSeasonSeedTuberCellarReserveBp: 1250` / $12{,}5\%$) reservados na despensa escura como batata-semente gratuita para a próxima safra e $36{,}75\,\mathrm{kg}$ enviados à Cozinha para o **Caldo de Ervilha com Batata Assada** e para o reforço de $12{,}0\%$ de purê fino (`potatoFluffEnhancerRatioBp: 1200`) que deixa o miolo do Pão Francês ainda mais fofinho!

---

## 3. Intenções de Evolução nos Dois Domínios: $\mathcal{F}_{\mathrm{cultivation}}$ e $\mathcal{F}_{\mathrm{hearth}}$

1. **Domínio B — Aptidão Agroecológica & de Regeneração do Solo ($\mathcal{F}_{\mathrm{cultivation}} \in [0, 10.000\,\mathrm{bp}]$):**
   $$\mathcal{F}_{\mathrm{cultivation}} = \frac{2500 \cdot F_{\mathrm{solo}} + 2500 \cdot F_{\mathrm{estequiom}} + 2000 \cdot F_{\mathrm{trofico}} + 1500 \cdot F_{\mathrm{agua}} + 1500 \cdot F_{\mathrm{sementes}}}{10.000}$$
   onde $F_{\mathrm{solo}}$ mede o carbono orgânico do solo (`bp`) e a remineralização `N-P-K` em ciclo fechado (`Cenário Mi`/`Zeta`); $F_{\mathrm{estequiom}}$ mede a aderência entre os `mg` colhidos e a demanda `pea_to_soup_needs.jsonld` da Cozinha; $F_{\mathrm{trofico}} == 10.000\,\mathrm{bp}$ impõe `humanEdibleGrainFedMg == 0` e `syntheticPesticideAndHerbicideUg == 0`; $F_{\mathrm{agua}}$ mede a autonomia hídrica por água de chuva e jardins filtrantes; e $F_{\mathrm{sementes}}$ mede a soberania de **sementes crioulas** e cobertura de sensores LoRa de Estágio II/III.
2. **Domínio A — Aptidão Culinária, Nutricional & Zero-Desperdício ($\mathcal{F}_{\mathrm{hearth}} \in [0, 10.000\,\mathrm{bp}]$):**
   $$\mathcal{F}_{\mathrm{hearth}} = \frac{3000 \cdot F_{\mathrm{seguranca}} + 2500 \cdot F_{\mathrm{nutricao}} + 2000 \cdot F_{\mathrm{desperdicio}} + 1500 \cdot F_{\mathrm{trofico}} + 1000 \cdot F_{\mathrm{hardware}}}{10.000}$$

---

## 4. Intenções de Descomissionamento nos Dois Domínios

* **`GammaCultivationNodeDecommissionIntent` (Domínio B — Selagem de Solo Vivo & Soberania de Sementes):** Exige via `SHACL` `"agro:standingCropsHarvestedAndRouted": true`, `"agro:creoleSeedsAndMyceliumReplicatedR3": true`, `"agro:microFlockHumanelyReHomed": true` e **`"agro:coverCropLivingSoilSealed": true`** (jamais permitindo abandonar terra nua sem antes semear um tapete protetor de adubação verde fixadora de nitrogênio!).
* **`GammaHearthNodeDecommissionIntent` (Domínio A — Transição Zero-Desperdício):** Exige `"need:allDinersAndPathway4GuestsHandedOver": true`, `"need:perishableLarderAndSeedsTransferredZeroWaste": true` e `"need:zeroOutboundDietaryProfileVerified": true`.
