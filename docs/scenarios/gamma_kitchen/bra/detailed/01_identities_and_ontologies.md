# 01 — Identidades em Duplo Domínio (Nó de Cultivo + Nó da Cozinha/Padaria), Concessões Anônimas, Prova ZK contra Alergias & O Ciclo Ontológico Bidirecional `agro:` $\leftrightarrow$ `need:` (`SCN-GAMMA-KITCHEN`)

* **Índice do Diretório:** [README.md](./README.md) | **Cenário Conceitual Principal:** [../README.md](../README.md)
* **English Version:** [../../detailed/01_identities_and_ontologies.md](../../detailed/01_identities_and_ontologies.md)

---

## 1. Arquitetura de Identidades em Duplo Domínio: Nós de Cultivo (`agro:`) + Nós da Cozinha de Duplo Laço (`need:`) (`CCI-2`, `D3`, `D4`)

O Cenário Gama abrange **duas classes distintas de nós físicos estequiometricamente pareados**—**(B) O Nó de Cultivo Keyline, Sementes Crioulas & Pequenos Plantéis** e **(A) O Nó da Cozinha Solidária, Padaria de Duplo Laço & Despensa**—protegendo simultaneamente os comensais do bairro ($N_p$) e os hóspedes não-membros do Caminho 4 com privacidade de conhecimento zero:

### 1.1 Matriz de Identidades & Credenciais nos Dois Domínios do Cenário Gama

| Classe de Identidade / Ficha | Mecanismo Criptográfico & de Hardware | Voz de Governança $V_i(t) = 1 + R_i(t)$ & Escopo de Domínio | Escopo de Privacidade & Regra de Expiração / Zeroização |
| :--- | :--- | :--- | :--- |
| **1A. Identidade do Nó da Cozinha Solidária / Padaria (`Domínio A`)** | `did:peer:4z6MkGammaHearthNode...` ancorado em TPM 2.0 / ATECC608B local (`col-kmsd`) | Detém a concessão do **Envelope da Cozinha Térrea** (`6.800 cB`, `6.000.000 mW`, `+4.500 mK`) e assina atestados `MealOffering` | Semeado pela forja local da Onda A (ou Farol HTML5 para Cozinhas Solidárias). Zeroizado em $< 100\,\mathrm{ms}$ no Portão 6 de `GammaHearthNodeDecommissionIntent`. |
| **1B. Identidade do Nó de Cultivo, Keyline & Pequenos Plantéis (`Domínio B`)** | `did:peer:4z6MkGammaCultivationNode...` ancorado no gateway solar/LoRa da casa de sementes (`col-kmsd` + `col-telemetryd`) | Detém a concessão do **Envelope de Parcela de Cultivo & Pequeno Plantel** (polígonos de canteiro em `mm`, vazão de água de chuva/cinza em `mL/s`, `0 ug` de agrotóxicos, teto acústico matinal em `cB`) e assina manifestos `AgroPastoralBatchAttestation` | Pareia-se diretamente com um ou mais DIDs `GammaHearthNode` sobre `VLAN 30` / LoRa Reticulum para alinhar os plantios (`fabaceae_cultivars.jsonld`) às receitas da cozinha (`pea_to_soup_needs.jsonld`). Zeroizado em $< 100\,\mathrm{ms}$ no Portão 6 de `GammaCultivationNodeDecommissionIntent`. |
| **2A. Laço 1A — Identidade do Guardião Culinário ($N_{s,\mathrm{hearth}} = 1 \to 5\text{ a }25+$ Cozinheiros/Padeiros)** | `did:peer:2.Ez6LS...` par-a-par + nível de segurança alimentar e autoclave no Pilar II (`T1`–`T3`) | **Detém 100% da voz de processo interno da cozinha:** $V_{i,\mathrm{bp}}(t) = 10.000 + R_{i,\mathrm{bp}}(t)$ no Livro-Contábil sobre hidratação do *levain*, fornos e cardápio | Impede que $N_p = 500$ comensais microgerenciem os padeiros, garantindo paridade anticaptura ($N_{s,\mathrm{hearth}} > R_i(t) + 2$) dentro da equipe da cozinha. |
| **2B. Laço 1B — Identidade do Guardião Agricultor & Guardião de Sementes ($N_{s,\mathrm{cult}} = 1 \to 12\text{ a }40+$ Agricultores)** | `did:peer:2.Ez6LS...` par-a-par + nível de agroecologia, sementes crioulas e silvipastoril no Pilar II (`T1`–`T3`) | **Detém 100% da voz de governança interna do Nó de Cultivo:** $V_{i,\mathrm{bp}}(t) = 10.000 + R_{i,\mathrm{bp}}(t)$ sobre rotação de canteiros Keyline, consórcios e seleção de sementes | Conquista Prova de Guarda ($\Delta R_i$) no Livro-Contábil Termodinâmico por ganho de carbono orgânico no solo, multiplicação de sementes crioulas e entregas em caixas Gastronorm `GN 1/1`. |
| **3. Laço 2A — Concessão Anônima de Apetite & Passeio de Fim de Semana ($N_p$ Comensais)** | **`AnonymousAppetiteLeaseV50`** (`uint8_t anonymous_lease_cid[32]` via **Assinatura Cega BBS+** pela lente ***A Despensa***) | **`0 bp` de voto sobre o processo interno da padaria ou da horta:** Alimenta mapas agregados de demanda na Camada 3 | **Zero `claimant_did` (`CCI-2`)!** Possui **TTL de expiração automática de `12 horas` (`43.200.000 ms`)**, amortecendo a colheita e a fornada de amanhã em viagens espontâneas de fim de semana. |
| **4. Laço 2B — Ficha Zero-Knowledge `BBS+` de Exclusão Alergênica & Ética** | Máscara local de `64 bits` (`allergenBitmask64`) gravada no cartão NFC pessoal $R_0$ do morador | Avaliada localmente em $O(1)$ no **Armário NFC de Marmitas** via disjunção `BBS+` | **Zero lista médica ou religiosa na cozinha ou na horta.** |
| **5. Ficha de Marmita & Cesta Fresca para Não-Membros do Caminho 4 (`R0_GUEST`)** | **Ficha Passiva Não-Numerada de Latão/Inox NFC** (`urn:collective:r0:guest:tiffin-fob`) entregue no vestíbulo do [Cenário Tau](../../../tau_genesis/bra/detailed/01_identities_and_ontologies.md) | Acesso incondicional de $10.000\,\mathrm{bp}$ às marmitas quentes diárias **e** à reserva de $\ge 1.000\,\mathrm{bp}$ ($10\%$) de colheita fresca do Nó de Cultivo (`domesticCareTokenMinting: 0`) | Exige zero documento, zero smartphone e zero tokens. |

---

## 2. O Ciclo Ontológico Estequiométrico Bidirecional (`agro:` $\longleftrightarrow$ `need:`)

Operando sobre o motor ontológico de 6 etapas do Cenário Zero e os invariantes do **Volume Companheiro da Camada 6** ([doc/book_layer6/chapters/02_uniform_semantic_foundation.tex](../../../../../doc/book_layer6/chapters/02_uniform_semantic_foundation.tex)), o Cenário Gama acopla a **Ontologia de Cultivo (`https://w3id.org/collective/v1/agro#`)** à **Ontologia da Cozinha e Despensa (`https://w3id.org/collective/v1/needs#`)**:

* **Como a Compilação Estequiométrica Liga o `N-P-K` do Solo ao Caldeirão da Cozinha e à Fornada de Pão Francês:** O `col-commonsd` compila o vetor agregado de demanda nutricional de 90 dias do **Nó da Cozinha** (`need:pea_to_soup_needs.jsonld` — `mg` exatos de proteína vegetal, amido, minerais e ervas, pareados com `CrispyFluffyFrenchBreadRecipeV50` e `PeaSoupAndFrenchBreadPairingOfferingV50`) diretamente contra o grafo `agro:fabaceae_cultivars.jsonld` do **Nó de Cultivo** pareado—calculando os milímetros quadrados (`mm²`) de canteiros Keyline, a fixação biológica de nitrogênio (`mg` de $\mathrm{N}_2$ fixados por metro quadrado de nódulos radiculares de feijão-guandu/ervilha/fava), o retorno de composto termofílico do `Cenário Mi` (`mg`) e a bioconversão de aparas vegetais por larvas `BSFL` necessários para fechar o ciclo metabólico!
* **Invariantes `SHACL` do Pão Francês de Casca Crocante e Miolo Macio (`need:CrispyFluffyFrenchBreadRecipeShape`):** Valida em inteiros SI de 64 bits no Livro-Contábil: `domesticCareTokenMinting == 0`, hidratação localizada na borda `bakerHydrationRatioBp: 6700` ($67{,}00\%$), inoculação `yeastInoculationRatioBp: 150` ($1{,}50\%$), sal marinho `seaSaltRatioBp: 200` ($2{,}00\%$), fermentação suave `poolishFermentationDurationMs: 12600000` ($3{,}5\text{ horas}$) na janela de pH não-ácida `doughSweetCrumbAcidityMph` $\in [5200, 6000]\,\mathrm{mpH}$ ($\mathrm{pH}\ 5{,}50$), jato de vapor `steamInjectionBurstDurationMs: 15000` ($15\,\mathrm{s}$ a `deckOvenBakeTempMk: 503150` / $230{,}0^\circ\mathrm{C}$), volume específico de miolo fofinho `fluffyCrumbSpecificVolumeMm3PerG >= 4500` ($\ge 4{,}5\,\mathrm{cm^3/g}$), casquinha crocante fina `crustThicknessUm <= 1200` ($\le 1{,}2\,\mathrm{mm}$), gelatinização interna de miolo `crumbCorePasteurizationTempMk >= 367150` ($94{,}0^\circ\mathrm{C}$) e complementaridade proteica `completeLegumeGrainAminoAcidProfileVerified == true`.
* **Invariantes `SHACL` da Lente *The Homestead* & Guilda da Batata (`agro:HomesteadPermacultureAndPotatoGuildShape`):** Valida para `HomesteadPermacultureGuildAndZoneIntent`, `VegetativePotatoAndTuberGuildIntent` e `PotatoSeedTuberSelfPropagationLotV50`: `permacultureZonePhilosophy == "ATTENTION_FREQUENCY_AND_METABOLIC_SYNERGY_RINGS_NOT_RIGID_GIS"`, `minFunctionsPerGuildElementCount >= 3`, `zone5WildSanctuaryUntouched == true`, `bootstrapSeedSourceClass: "CHITTED_CULINARY_ROOT_TUBER_2_EYE_DIVISIONS"`, cura com cinza de madeira `suberizationCallusCureDurationMs: 172800000` ($48\text{h}$), amontoa em palha sem luz `solanineGreeningExposureLux == 0`, multiplicação `tuberMultiplicationYieldRatioBp >= 80000` ($\ge 8{,}0\times$), reserva de batata-semente `nextSeasonSeedTuberCellarReserveBp: 1250` ($12{,}5\%$) e reforço de maciez no pão francês `potatoFluffEnhancerRatioBp: 1200` ($12{,}0\%$).
* **Invariantes `SHACL` do Canteiro Móvel de Ervas com Realocação Dinâmica de Zona (`agro:MobileZoneRelocatableHerbPlanterShape`):** Valida para `MobileZoneRelocatableHerbPlanterIntent` e `YearRoundCulinaryHerbGuildV50`: vinculação direta à planta do `Cenário Alfa` `linkedAlphaPlanterBlueprintCid == "urn:cid:bafkreiwheeledyearroundherbplanterv50"`, deslocamento entre zonas `originPermacultureZone` $\to$ `targetPermacultureZone` (`ZONE_2` $\leftrightarrow$ `ZONE_1` $\leftrightarrow$ `ZONE_0`), autonomia do reservatório capilar `subIrrigatedReservoirRemainingMl`, continuidade anual `yearRound365DayHarvestContinuity == true` e colheita viva ao lado da panela `postHarvestWiltDelayS == 0`.
* **Invariantes `SHACL` do Alojamento Móvel Escalável de Aves & Rotação Silvipastoril (`agro:MobilePoultryTractorRotationShape`):** Valida para `MobilePoultryTractorRotationIntent` e `ZeroGrainSilvopastureEggMobileV50`: vinculação direta à Planta 5 do `Cenário Alfa` (`MobileChickenTractorAndEggMobileBlueprintV50`, `linkedAlphaCoopBlueprintCid == "urn:cid:bafkreimobilechickentractorcoopv50"`), estágio de escala `poultryDeploymentScaleMode` (`STAGE_1_SINGLE_HOUSEHOLD_BACKYARD_TRACTOR_3_TO_6_HENS` | `STAGE_2_UNIFIED_CORRIDOR_TRACTOR_TRAIN_12_TO_24_BIRDS` | `STAGE_3_SILVOPASTURE_EGG_MOBILE_30_TO_60_BIRDS`), intervalo de deslocamento `paddockRotationMoveIntervalHours` (`24 h` em quintal unifamiliar até `144 h` em piquetes cercados solares), conformidade acústica matinal residencial sem galos `roosterFreeResidentialAcousticComplianceVerified == true` ($\le 520\,\mathrm{cB}$ / $52{,}0\,\mathrm{dBA}$), área de forrageio com cerca portátil solar `solarNettedForageAreaMm2`, intervalo de sanitização pós-colheita de batatas `postHarvestSanitationFollowDelayDays: 3`, zero grão comestível humano `humanEdibleGrainFedMg == 0` e descanso de quebra parasitária `silvopastureRestIntervalDays >= 30`.
* **Invariantes `SHACL` da Padaria & Pastifício Expandidos — Massas Frescas, Nhoque & Pizza de Lastro (`need:FreshArtisanPastaAndGnocchiShape` & `need:NeighborhoodHearthPizzaShape`):** Valida para `FreshArtisanPastaAndGnocchiRecipeV50` e `NeighborhoodHearthPizzaRecipeV50`: preço interno zero `domesticCareTokenMinting == 0` no Livro-Contábil, vinculação à Planta 6 do `Cenário Alfa` (`ModularArtisanBakeryAndPastaToolsetBlueprintV50`, `linkedAlphaBakeryToolsetCid == "urn:cid:bafkreialphabakerypastatoolsetv50"`), espessura de massa `pastaSheetThicknessUm` $\in [600, 2500]\,\mu\mathrm{m}$, secagem estável de despensa `driedPastaMoistureCeilingBp <= 1250` e `waterActivityMaW <= 600` (`a_w <= 0,60`), fermentação a frio da pizza `coldBulkFermentationTempMk` $\in [275150, 279150]\,\mathrm{mK}$ ($2\text{–}6^\circ\mathrm{C}$), lastro de aço CNC `pizzaDeckBakeTempMk >= 548150` ($275\text{–}450^\circ\mathrm{C}$) e isolamento celíaco dedicado `glutenFreeDedicatedGn11BatchVerified == true`.
* **Invariantes `SHACL` da Cascata de Abastecimento Soberano em 4 Anéis (`agro:SovereignStapleSourcingLadderShape`):** Valida para `IngredientSourcingCascadeIntent` e `SovereignStapleSourcingLadderV50`: classificação `sourcingRingTier` (`RING_1`..`RING_4`), proporção de grãos inteiros armazenados `wholeGrainBerryStorageRatioBp >= 8000` ($\ge 80\%$) com umidade `grainStorageMoistureCeilingBp <= 1300` ($\le 13{,}0\%$), acidez segura da passata de tomate `passataPreservationAcidityMph <= 4400` ($\mathrm{pH} \le 4{,}40$), manutenção da cultura viva de fermento doce `yeastPerpetualCultureActive == true`, retorno de bombonas reutilizáveis `reusableBulkContainerReturnVerified == true` e destino zero-desperdício do farelo peneirado `siftedBranZeroWasteRouted == true` (cogumelos `Cenário Eta` / `BSFL`).
* **Invariantes `SHACL` do Manejo Humanitário Integral, *Feijoada Completa* & Peixes de Biomas Fluviais/Marítimos (`agro:HumaneNoseToTailAndBiomeFishHarvestShape`):** Valida para `HumaneNoseToTailAndBiomeFishHarvestIntent` e `HumaneSilvopastureNoseToTailAndEthicalLeatherMontageV50`: arquétipo `biomeProteinArchetype` (`NOSE_TO_TAIL_FEIJOADA_SILVOPASTURE` | `RIVER_BIOME_PIRARUCU_TAMBAQUI_PIRAO` | `MARITIME_BIOME_MOQUECA_BIVALVE_LIONFISH` | `PASTORAL_GOAT_SHEEP_RABBIT_FOWL`), proibição de confinamento CAFO `cafoFactoryConfinementBanned == true`, `humanEdibleGrainFedMg == 0`, barreira inviolável de animais companheiros `companionAnimalFoodOrHideUseBanned == true`, abatedouro móvel no pasto sem transporte estressante `zeroLiveHaulSlaughterhouseTransportVerified == true` e `mobileOnPastureAbattoirUsed == true`, rodízio sazonal antitrauma (`Cenário Sigma`, `antiTraumaSeasonalRotationVerified == true`), aproveitamento integral `wholeAnimalNoseToTailUtilizationBp >= 9500`, separação pluralista por padrão nas lentes e cubas `GN 1/1` (`dietaryPluralismSeparateTrackVerified == true`, ex.: *Feijoada Vegana* paralela) e destinação integral do quinto quarto e couros/peles de peixe para o `Cenário Ni`, `Alfa`, `Lambda` e `Mi` (`fifthQuarterZeroWasteRoutedVerified == true`).

*(O pacote completo `context_gamma_agro_hearth_v32.jsonld` e as formas declarativas `shacl_gamma_dual_domain_v32.jsonld` para ambos os domínios encontram-se na [Seção 3 da especificação em inglês](../../detailed/01_identities_and_ontologies.md)).*


---

## 3. Aprofundamento de Engenharia `v3.5`: Travas SHACL de Mundo Fechado para Cozinha Comunitária, Despensa de 90 Dias, Alérgenos `BBS+` e Agroecologia Keyline

Para garantir matematicamente no Livro-Contábil que nenhuma cozinha comunitária ou horta agroecológica reintroduza barreiras de acesso à comida, manutenção térmica insegura, grãos com risco de micotoxinas, desvio de grãos comestíveis para ração, agrotóxicos sintéticos ou solo exposto, a versão `v3.5` vincula dois perfis de mundo fechado (`@vocab: null`) em inteiros de 64 bits (`CommunalHearthAndLarderLedgerV50` e `KeylineAgroecologyAndBsflLedgerV50`) à forma canônica W3C `SHACL` (`gamma:CommunalHearthAndKeylineAgroecologyShape`).

### 3.1 `CommunalHearthAndLarderLedgerV50` e `KeylineAgroecologyAndBsflLedgerV50` (JSON-LD, Inteiros SI de 64 Bits)

```json
{
  "@context": {
    "@vocab": null,
    "gamma": "https://w3id.org/collective/v1/gamma#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "hearthProfile": "gamma:hearthProfile",
    "agroecologyProfile": "gamma:agroecologyProfile",
    "nodeId": "gamma:nodeId",
    "unconditionalMealFeeBcc": { "@id": "gamma:unconditionalMealFeeBcc", "@type": "xsd:integer" },
    "r0GuestMealReserveMinBp": { "@id": "gamma:r0GuestMealReserveMinBp", "@type": "xsd:integer" },
    "larderReserveMinDays": { "@id": "gamma:larderReserveMinDays", "@type": "xsd:integer" },
    "aflatoxinMoistureCeilingBp": { "@id": "gamma:aflatoxinMoistureCeilingBp", "@type": "xsd:integer" },
    "allergenBbs64MaskActive": { "@id": "gamma:allergenBbs64MaskActive", "@type": "xsd:boolean" },
    "hearthMaxAcousticCb": { "@id": "gamma:hearthMaxAcousticCb", "@type": "xsd:integer" },
    "hearthPowerCeilingMw": { "@id": "gamma:hearthPowerCeilingMw", "@type": "xsd:integer" },
    "thermalPasteurizeCoreTempMk": { "@id": "gamma:thermalPasteurizeCoreTempMk", "@type": "xsd:integer" },
    "hotHoldMinTempMk": { "@id": "gamma:hotHoldMinTempMk", "@type": "xsd:integer" },
    "coldLarderMaxTempMk": { "@id": "gamma:coldLarderMaxTempMk", "@type": "xsd:integer" },
    "parallelPlantBasedParityActive": { "@id": "gamma:parallelPlantBasedParityActive", "@type": "xsd:boolean" },
    "silvopastureMinRestDays": { "@id": "gamma:silvopastureMinRestDays", "@type": "xsd:integer" },
    "humanEdibleGrainFedMg": { "@id": "gamma:humanEdibleGrainFedMg", "@type": "xsd:integer" },
    "syntheticPesticideUg": { "@id": "gamma:syntheticPesticideUg", "@type": "xsd:integer" },
    "coverCropLivingSoilSealed": { "@id": "gamma:coverCropLivingSoilSealed", "@type": "xsd:boolean" },
    "humaneNoseToTailZeroWasteActive": { "@id": "gamma:humaneNoseToTailZeroWasteActive", "@type": "xsd:boolean" },
    "nodeFitnessMinBp": { "@id": "gamma:nodeFitnessMinBp", "@type": "xsd:integer" }
  },
  "@id": "urn:collective:gamma:node:cozinha-comum-01:v35-profile",
  "@type": [
    "gamma:CommunalHearthAndLarderLedgerV50",
    "gamma:KeylineAgroecologyAndBsflLedgerV50"
  ],
  "nodeId": "did:key:z6MkrGammaHearthCommons01",
  "hearthProfile": {
    "unconditionalMealFeeBcc": 0,
    "r0GuestMealReserveMinBp": 1200,
    "larderReserveMinDays": 100,
    "aflatoxinMoistureCeilingBp": 1080,
    "allergenBbs64MaskActive": true,
    "hearthMaxAcousticCb": 640,
    "hearthPowerCeilingMw": 5400000,
    "thermalPasteurizeCoreTempMk": 349150,
    "hotHoldMinTempMk": 337150,
    "coldLarderMaxTempMk": 276150,
    "parallelPlantBasedParityActive": true
  },
  "agroecologyProfile": {
    "silvopastureMinRestDays": 42,
    "humanEdibleGrainFedMg": 0,
    "syntheticPesticideUg": 0,
    "coverCropLivingSoilSealed": true,
    "humaneNoseToTailZeroWasteActive": true,
    "nodeFitnessMinBp": 8850
  }
}
```

### 3.2 `gamma:CommunalHearthAndKeylineAgroecologyShape` (W3C `SHACL` Turtle)

```turtle
@prefix sh:    <http://www.w3.org/ns/shacl#> .
@prefix xsd:   <http://www.w3.org/2001/XMLSchema#> .
@prefix gamma: <https://w3id.org/collective/v1/gamma#> .

gamma:CommunalHearthAndKeylineAgroecologyShape
    a sh:NodeShape ;
    sh:targetClass gamma:CommunalHearthAndLarderLedgerV50,
                   gamma:KeylineAgroecologyAndBsflLedgerV50 ;
    sh:closed false ;

    # Travas de Nutricao Incondicional e Privacidade de Alergenos
    sh:property [
        sh:path gamma:unconditionalMealFeeBcc ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "SCHEMA_VIOLATION_MEAL_GATEKEEPING_OR_ALLERGEN: unconditionalMealFeeBcc deve ser 0."
    ] ;
    sh:property [
        sh:path gamma:r0GuestMealReserveMinBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 1000 ;
        sh:message "SCHEMA_VIOLATION_MEAL_GATEKEEPING_OR_ALLERGEN: Reserva aberta R0_GUEST de refeicoes deve ser >= 1000 bp."
    ] ;
    sh:property [
        sh:path gamma:allergenBbs64MaskActive ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_MEAL_GATEKEEPING_OR_ALLERGEN: Mascara BBS+ desvinculavel de 64 bits de alergenos deve permanecer ativa."
    ] ;
    sh:property [
        sh:path gamma:parallelPlantBasedParityActive ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_MEAL_GATEKEEPING_OR_ALLERGEN: Paridade paralela de panela vegetal deve permanecer ativa."
    ] ;

    # Travas de Higiene Termica, Despensa 90d e Solo Vivo
    sh:property [
        sh:path gamma:larderReserveMinDays ;
        sh:datatype xsd:integer ;
        sh:minInclusive 90 ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: Reserva hermetica da despensa deve ser >= 90 dias."
    ] ;
    sh:property [
        sh:path gamma:aflatoxinMoistureCeilingBp ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 1200 ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: Umidade de graos/mandioca deve permanecer <= 1200 bp (12,0%)."
    ] ;
    sh:property [
        sh:path gamma:thermalPasteurizeCoreTempMk ;
        sh:datatype xsd:integer ;
        sh:minInclusive 347150 ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: Temperatura central de coccao deve ser >= 347150 mK (74,0 C)."
    ] ;
    sh:property [
        sh:path gamma:hotHoldMinTempMk ;
        sh:datatype xsd:integer ;
        sh:minInclusive 333150 ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: Piso de manutencao a quente deve ser >= 333150 mK (60,0 C)."
    ] ;
    sh:property [
        sh:path gamma:coldLarderMaxTempMk ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 277150 ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: Teto da camara fria deve ser <= 277150 mK (+4,0 C)."
    ] ;
    sh:property [
        sh:path gamma:hearthMaxAcousticCb ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 680 ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: Envelope acustico da cozinha deve ser <= 680 cB."
    ] ;
    sh:property [
        sh:path gamma:hearthPowerCeilingMw ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 6000000 ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: Potencia da cozinha deve permanecer <= 6000000 mW."
    ] ;
    sh:property [
        sh:path gamma:silvopastureMinRestDays ;
        sh:datatype xsd:integer ;
        sh:minInclusive 35 ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: Descanso rotacional de silvipastagem deve ser >= 35 dias."
    ] ;
    sh:property [
        sh:path gamma:humanEdibleGrainFedMg ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: Graos comestiveis desviados para BSFL/racao devem ser 0 mg."
    ] ;
    sh:property [
        sh:path gamma:syntheticPesticideUg ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: Aplicacao de agrotoxicos sinteticos deve ser 0 ug."
    ] ;
    sh:property [
        sh:path gamma:coverCropLivingSoilSealed ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: Portao 4 coverCropLivingSoilSealed deve permanecer verdadeiro."
    ] ;
    sh:property [
        sh:path gamma:humaneNoseToTailZeroWasteActive ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: Aproveitamento integral humanitario do quinto quarto deve permanecer ativo."
    ] ;
    sh:property [
        sh:path gamma:nodeFitnessMinBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 8000 ;
        sh:message "SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING: Aptidao autopoietica do no deve ser >= 8000 bp."
    ] .
```
