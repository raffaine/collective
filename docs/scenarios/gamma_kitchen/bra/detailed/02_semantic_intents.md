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
5. **`MobileZoneRelocatableHerbPlanterIntent` & `YearRoundCulinaryHerbGuildV50` (`urn:cid:bafkreigammamobilewheeledherbplanterzone0v50` — *A Lente Homestead / O Sítio Vivo*: Realocação Dinâmica entre Zonas `Zona 2` $\leftrightarrow$ `Zona 1` $\leftrightarrow$ `Zona 0` do Canteiro Móvel de Ervas Sub-Irrigado do `Cenário Alfa`):**
   * **Vinculação de Hardware com o `Cenário Alfa` (`linkedAlphaPlanterBlueprintCid: "urn:cid:bafkreiwheeledyearroundherbplanterv50"`):** Utiliza o Canteiro Móvel de Ervas de $900 \times 500 \times 850\,\mathrm{mm}$ sobre 4 rodízios giratórios com 2 travas de pedal, reservatório de sub-irrigação capilar de $18{,}0\,\mathrm{L}$ (`subIrrigatedReservoirRemainingMl: 14500`) e cúpula translúcida anti-geada.
   * **Transição Dinâmica de Microclima (`originPermacultureZone: "ZONE_1_SUNNY_PORCH_STEP_OUT_PATH"` $\to$ `targetPermacultureZone: "ZONE_0_HEARTH_PREP_TABLE_AND_FROST_REFUGE"`):** Acionada por alerta de geada noturna ($1{,}0^\circ\mathrm{C}$ / `274150 mK`) e pelo início do preparo matinal na Cozinha. Ao rolar a guilda de ervas em 2 níveis (coroa superior bem drenada com *Alecrim, Tomilho, Orégano e Sálvia*; base capilar úmida com *Salsinha, Cebolinha, Manjericão, Coentro e Hortelã em bolso radicular isolado*) diretamente para o lado da bancada da `Zona 0`, garante **colheita contínua 365 dias por ano (`yearRound365DayHarvestContinuity: true`)** e **corte vivo com zero segundo de murchamento (`postHarvestWiltDelayS: 0`)** direto na sopa e no pão francês.
6. **`MobilePoultryTractorRotationIntent` & `ZeroGrainSilvopastureEggMobileV50` (`urn:cid:bafkreigammamobilepoultrytractorrotationv50` — *A Lente Homestead / O Sítio Vivo*: Rotação do Trator de Galinhas Móvel & Galinheiro Móvel Silvipastoril do `Cenário Alfa`):**
   * **Vinculação de Hardware com a Planta 5 do `Cenário Alfa` (`MobileChickenTractorAndEggMobileBlueprintV50`, `linkedAlphaCoopBlueprintCid: "urn:cid:bafkreimobilechickentractorcoopv50"`):** Utiliza núcleos desmontáveis em Kigumi sem fundação de concreto (`12,7 mm` tela galvanizada + saia antiescavação, bebedouro de chuva de `20,0 L` com bicos *nipple*, cocho autocolhedor de `BSFL` e portinhola solar RISC-V antiesmagamento com trava manual por gravidade).
   * **Coreografia da Moradia Unifamiliar à Paisagem Ampla:** Atende no **Estágio 1** às restrições de quintal residencial unifamiliar (`3–6` poedeiras sem galos, `490 cB <= 520 cB` / `49,0 <= 52,0 dBA`, deslocamento diário `24 h` por uma única pessoa via alavancas retráteis de roda), e acopla 3 núcleos idênticos no **Estágio 2** (`STAGE_2_UNIFIED_CORRIDOR_TRACTOR_TRAIN_12_TO_24_BIRDS`) sobre cambão de triciclo elétrico do `Cenário Beta` com cerca solar portátil de `180 m^2` (`solarNettedForageAreaMm2: 180000000`), avançando a cada `72 h` (`postHarvestSanitationFollowDelayDays: 3` após a colheita de batatas na `Zona 2`) rumo ao Piquete #5 da agrofloresta `Cenário Eta` na `Zona 4` sob descanso parasitário verificado de **`35 dias` ($\ge 30$ dias)** e **`0 mg` de grão comestível humano**.
7. **`FreshArtisanPastaAndGnocchiRecipeV50` & `NeighborhoodHearthPizzaRecipeV50` (`urn:cid:bafkreigammafreshpastagnocchiv50` & `urn:cid:bafkreigammaneighborhoodpizzav50` — Padaria de Duplo Laço & Pastifício Equipados pela Planta 6 do `Cenário Alfa`):**
   * **Pastifício Comunitário (`linkedAlphaBakeryToolsetCid: "urn:cid:bafkreialphabakerypastatoolsetv50"`):** Produz `16,0 kg` de talharim fresco com ovos d'*O Sítio Vivo* (`eggToFlourRatioBp: 5500`, `pastaSheetThicknessUm: 1100` no cilindro inox `304`) e rigatoni em trefila de bronze sem chumbo + `12,0 kg` de nhoque de batata da `Zona 2` + `4,0 kg` de massa dedicada Sem Glúten & Sem Ovos de grão-de-bico/arroz (`GN 1/1`, `mask: 0`). Excedentes secam nas estantes Kigumi `GN 1/1` até `<= 12,0%` de umidade (`waterActivityMaW: 580`) para `180 dias` de despensa.
   * **Pizza Comunitária de Lastro (`domesticCareTokenMinting: 0` no Livro-Contábil):** Massa de `70,0%` de hidratação fermentada a frio por `36 h` a `4,0 °C` (`pH 5,35`, `4,70 cm^3/g` de borda aerada), assada em `4 min` sobre a chapa CNC de `6,0 mm` a `300,0 °C` (`573.150 mK`) com tomate-manjericão d'*O Sítio Vivo*, *Pizza Patate e Rosmarino*, ervas cortadas na hora do Canteiro Móvel, massas sem glúten dedicadas `GN 1/1` (`mask: 0`) e recuperação do calor da chaminé pela `Planta 4`.
8. **`IngredientSourcingCascadeIntent` & `SovereignStapleSourcingLadderV50` (`urn:cid:bafkreigammasovereignsourcingladder90dv50` — Plano de Abastecimento em 4 Anéis para 90 Dias de Sopa, Pão Francês, Massas, Nhoque & Pizza):**
   * **Autonomia de `91,0%` (`legacyFoodImportShareBp: 900 bp`):** Integra **Anel 1** (`420 kg` batatas da Zona 2, `65 kg` ovos do Galinheiro Móvel, `180 kg` passata de tomate de verão a `pH 4,25 <= 4,40`, `14 kg` ervas do Canteiro Móvel e fermento doce perpétuo refrigerado a `4 °C`), **Anel 2** (`195 kg` ervilha/grão-de-bico/feijão, `75 kg` polvilho/farinha de castanha sem glúten, `58 kg` muçarela de pasto ou queijo vegetal fermentado + `110 L` de soro de leite aproveitado nos pães e pizzas), **Anel 3** (`920 kg` de grãos inteiros de trigo, grano duro e arroz integral em bombonas retornáveis a `12,2% <= 13,0%` de umidade moídos na hora no Moinho de Pedra a Frio da Planta 6 do `Cenário Alfa` com `138 kg` de farelo peneirado destinados às toras de cogumelo do `Cenário Eta` + `48 L` de óleos prensados em galões de inox) e **Anel 4** (`22 kg` sal marinho integral + `85 kg` reserva transitória em `GPO` cooperativo registrados em $D_{\mathrm{alimento}}$ para substituição na próxima safra).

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

---

## 5. Intenção de Manejo Humanitário Integral (*Feijoada Completa* + *Feijoada Vegana* Paralela) & Peixes de Biomas Fluviais/Marítimos (`HumaneNoseToTailAndBiomeFishHarvestIntent` / `HumaneSilvopastureNoseToTailAndEthicalLeatherMontageV50`)

```json
{
  "@context": {
    "@vocab": null,
    "agro": "https://w3id.org/collective/v1/agro#",
    "id": "@id",
    "type": "@type",
    "montageType": "agro:montageType",
    "biomeProteinArchetype": "agro:biomeProteinArchetype",
    "cafoFactoryConfinementBanned": "agro:cafoFactoryConfinementBanned",
    "humanEdibleGrainFedMg": "agro:humanEdibleGrainFedMg",
    "companionAnimalFoodOrHideUseBanned": "agro:companionAnimalFoodOrHideUseBanned",
    "zeroLiveHaulSlaughterhouseTransportVerified": "agro:zeroLiveHaulSlaughterhouseTransportVerified",
    "mobileOnPastureAbattoirUsed": "agro:mobileOnPastureAbattoirUsed",
    "antiTraumaSeasonalRotationVerified": "agro:antiTraumaSeasonalRotationVerified",
    "wholeAnimalNoseToTailUtilizationBp": "agro:wholeAnimalNoseToTailUtilizationBp",
    "dietaryPluralismSeparateTrackVerified": "agro:dietaryPluralismSeparateTrackVerified",
    "fifthQuarterZeroWasteRoutedVerified": "agro:fifthQuarterZeroWasteRoutedVerified",
    "domesticCareTokenMinting": "agro:domesticCareTokenMinting",
    "storageVolumeCm3": "agro:storageVolumeCm3",
    "transportMassMg": "agro:transportMassMg",
    "culinaryAndBiomeOutputs": "agro:culinaryAndBiomeOutputs",
    "biomeTag": "agro:biomeTag",
    "preparations": "agro:preparations",
    "byproductHandoffs": "agro:byproductHandoffs"
  },
  "id": "urn:uuid:c8a91032-d4e5-4567-ef78-768594031207",
  "type": "HumaneNoseToTailAndBiomeFishHarvestIntent",
  "montageType": "HumaneSilvopastureNoseToTailAndEthicalLeatherMontageV50",
  "biomeProteinArchetype": "NOSE_TO_TAIL_FEIJOADA_SILVOPASTURE",
  "cafoFactoryConfinementBanned": true,
  "humanEdibleGrainFedMg": 0,
  "companionAnimalFoodOrHideUseBanned": true,
  "zeroLiveHaulSlaughterhouseTransportVerified": true,
  "mobileOnPastureAbattoirUsed": true,
  "antiTraumaSeasonalRotationVerified": true,
  "wholeAnimalNoseToTailUtilizationBp": 9800,
  "dietaryPluralismSeparateTrackVerified": true,
  "fifthQuarterZeroWasteRoutedVerified": true,
  "domesticCareTokenMinting": 0,
  "storageVolumeCm3": 210000,
  "transportMassMg": 96000000,
  "culinaryAndBiomeOutputs": [
    {
      "biomeTag": "SILVOPASTURE_HEARTH_FEIJOADA_AND_FIFTH_QUARTER",
      "preparations": [
        "BRAZILIAN_NOSE_TO_TAIL_FEIJOADA_COMPLETA_WITH_COUVE_ORANGE_FAROFA",
        "PARALLEL_SEPARATE_GN11_VEGAN_MUSHROOM_AND_SMOKED_ROOT_FEIJOADA",
        "SLOW_HEARTH_RABADA_OSSOBUCO_MOCOTO_AND_ZERO_NITRITE_COPA"
      ],
      "byproductHandoffs": [
        "NU_VEGETABLE_BARK_TANNERY_HIDES",
        "LAMBDA_ALPHA_REVERSIBLE_HIDE_GLUE_AND_HORN_BONE_CRAFT",
        "MU_CHI_CALCINED_BONE_ASH_AND_TALLOW_SOAP_DUBBIN"
      ]
    },
    {
      "biomeTag": "OASIS_RIVER_AND_MARITIME_BIOMES",
      "preparations": [
        "RIVER_TAMBAQUI_NA_BRASA_PIRARUCU_DE_CASACA_AND_FISH_HEAD_PIRAO",
        "MARITIME_MOQUECA_BAIANA_CAPIXABA_BOBO_AND_CALDEIRADA",
        "RESTORATIVE_ZERO_FEED_OYSTERS_MUSSELS_SURURU_AND_INVASIVE_LIONFISH"
      ],
      "byproductHandoffs": [
        "NU_PIRARUCU_TAMBAQUI_TILAPIA_SALMON_FISH_LEATHER_SKINS",
        "GAMMA_MU_FISH_EMULSION_AND_SHELL_CALCIUM_SOIL_MINERALIZER"
      ]
    }
  ]
}
```
* **Leitura Determinística de Estágio 4 (PT-BR):**
  > *"Executando `HumaneSilvopastureNoseToTailAndEthicalLeatherMontageV50` (`wholeAnimalNoseToTailUtilizationBp: 9.800 bp` / `98,0%`, `domesticCareTokenMinting: 0` no Livro-Contábil, `storageVolumeCm3: 210.000 cm^3`, `transportMassMg: 96,00 kg`):*
  > *• **Portões Humanitários & Antitrauma:** Verificados `cafoFactoryConfinementBanned: true`, `humanEdibleGrainFedMg: 0`, `companionAnimalFoodOrHideUseBanned: true`, abatedouro móvel no pasto (`zeroLiveHaulSlaughterhouseTransportVerified: true`), laudo veterinário do `Cenário Qui` e rodízio sazonal voluntário antitrauma do `Cenário Sigma`.*
  > *• **Aproveitamento Integral & Biomas Fluviais/Marítimos no Oasis:** Preparando **Feijoada Completa** brasileira (orelha, pé, rabo, bochecha, língua, paleta + couve, laranja e farofa) lado a lado com **Feijoada Vegana de Cogumelos e Raízes Defumadas em cuba `GN 1/1` separada** (`dietaryPluralismSeparateTrackVerified: true`), além de pratos de biomas fluviais e marítimos (*pirarucu de casaca*, *tambaqui na brasa*, *moqueca*, *pirão* de cabeça de peixe, ostras/mexilhões/*sururu* filtradores e *peixe-leão* invasor).*
  > *• **Entrega Zero-Desperdício do Quinto Quarto:** Enviando 100% das peles e couros de peixe ao `Cenário Ni` (`0 mg Cr(VI)`/`PFAS`), cola animal/osso/chifre a `Lambda`/`Alfa`, e cinza de osso/sebo/calcário de conchas a `Gama`/`Qui`/`Mi`."*


---

## 6. Intenções de Auditoria de Mundo Fechado `v3.5` (`@vocab: null`, Inteiros SI de 64 Bits)

A versão `v3.5` introduz duas intenções determinísticas de auditoria verificadas localmente no console da cozinha e no registro de campo Keyline para comprovar refeições incondicionais a `0 BCC`, despensa hermética de `90 dias`, higiene térmica, umidade de grãos `<= 1.200 bp`, descanso de pasto `>= 35 d` e solo vivo selado.

### 6.1 `CommunalHearthAndLarderAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "gamma": "https://w3id.org/collective/v1/gamma#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "gamma:intentId",
    "nodeId": "gamma:nodeId",
    "auditEpochS": { "@id": "gamma:auditEpochS", "@type": "xsd:integer" },
    "dinersServedDailyCount": { "@id": "gamma:dinersServedDailyCount", "@type": "xsd:integer" },
    "larderStoredKcal": { "@id": "gamma:larderStoredKcal", "@type": "xsd:integer" },
    "larderReserveMinDays": { "@id": "gamma:larderReserveMinDays", "@type": "xsd:integer" },
    "mealsTotalToday": { "@id": "gamma:mealsTotalToday", "@type": "xsd:integer" },
    "r0GuestMealsReservedToday": { "@id": "gamma:r0GuestMealsReservedToday", "@type": "xsd:integer" },
    "r0GuestMealReserveMinBp": { "@id": "gamma:r0GuestMealReserveMinBp", "@type": "xsd:integer" },
    "unconditionalMealFeeBcc": { "@id": "gamma:unconditionalMealFeeBcc", "@type": "xsd:integer" },
    "aflatoxinMoistureCeilingBp": { "@id": "gamma:aflatoxinMoistureCeilingBp", "@type": "xsd:integer" },
    "thermalPasteurizeCoreTempMk": { "@id": "gamma:thermalPasteurizeCoreTempMk", "@type": "xsd:integer" },
    "hotHoldMinTempMk": { "@id": "gamma:hotHoldMinTempMk", "@type": "xsd:integer" },
    "coldLarderMaxTempMk": { "@id": "gamma:coldLarderMaxTempMk", "@type": "xsd:integer" },
    "hearthMaxAcousticCb": { "@id": "gamma:hearthMaxAcousticCb", "@type": "xsd:integer" },
    "hearthPowerCeilingMw": { "@id": "gamma:hearthPowerCeilingMw", "@type": "xsd:integer" },
    "allergenBbs64MaskActive": { "@id": "gamma:allergenBbs64MaskActive", "@type": "xsd:boolean" },
    "parallelPlantBasedParityActive": { "@id": "gamma:parallelPlantBasedParityActive", "@type": "xsd:boolean" }
  },
  "@type": "gamma:CommunalHearthAndLarderAuditIntent",
  "intentId": "urn:collective:gamma:intent:hearth-larder-audit:20261211-01",
  "nodeId": "did:key:z6MkrGammaHearthCommons01",
  "auditEpochS": 1797055200,
  "dinersServedDailyCount": 120,
  "larderStoredKcal": 26400000,
  "larderReserveMinDays": 100,
  "mealsTotalToday": 150,
  "r0GuestMealsReservedToday": 18,
  "r0GuestMealReserveMinBp": 1200,
  "unconditionalMealFeeBcc": 0,
  "aflatoxinMoistureCeilingBp": 1080,
  "thermalPasteurizeCoreTempMk": 349150,
  "hotHoldMinTempMk": 337150,
  "coldLarderMaxTempMk": 276150,
  "hearthMaxAcousticCb": 640,
  "hearthPowerCeilingMw": 5400000,
  "allergenBbs64MaskActive": true,
  "parallelPlantBasedParityActive": true
}
```

### 6.2 `KeylinePastureBsflAndSoilAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "gamma": "https://w3id.org/collective/v1/gamma#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "gamma:intentId",
    "nodeId": "gamma:nodeId",
    "auditEpochS": { "@id": "gamma:auditEpochS", "@type": "xsd:integer" },
    "silvopastureMinRestDays": { "@id": "gamma:silvopastureMinRestDays", "@type": "xsd:integer" },
    "kitchenScrapsToBsflMg": { "@id": "gamma:kitchenScrapsToBsflMg", "@type": "xsd:integer" },
    "humanEdibleGrainFedMg": { "@id": "gamma:humanEdibleGrainFedMg", "@type": "xsd:integer" },
    "syntheticPesticideUg": { "@id": "gamma:syntheticPesticideUg", "@type": "xsd:integer" },
    "coverCropLivingSoilSealed": { "@id": "gamma:coverCropLivingSoilSealed", "@type": "xsd:boolean" },
    "humaneNoseToTailZeroWasteActive": { "@id": "gamma:humaneNoseToTailZeroWasteActive", "@type": "xsd:boolean" },
    "nodeFitnessMinBp": { "@id": "gamma:nodeFitnessMinBp", "@type": "xsd:integer" }
  },
  "@type": "gamma:KeylinePastureBsflAndSoilAuditIntent",
  "intentId": "urn:collective:gamma:intent:keyline-soil-audit:20261211-01",
  "nodeId": "did:key:z6MkrGammaHearthCommons01",
  "auditEpochS": 1797055200,
  "silvopastureMinRestDays": 42,
  "kitchenScrapsToBsflMg": 48000000,
  "humanEdibleGrainFedMg": 0,
  "syntheticPesticideUg": 0,
  "coverCropLivingSoilSealed": true,
  "humaneNoseToTailZeroWasteActive": true,
  "nodeFitnessMinBp": 8850
}
```
