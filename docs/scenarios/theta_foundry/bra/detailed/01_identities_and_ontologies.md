# Módulo 01: Identidades, Ontologias & Ciclo de Vida Operacional de Ontologias — Cenário Teta (`SCN-THETA-FOUNDRY`)

* **Cenário:** Cenário Teta — Fundição Secundária, Metalurgia de Sucata via `XRF` & Cadinhos Solares em Lote (`SCN-THETA-FOUNDRY`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/01_identities_and_ontologies.md](../../detailed/01_identities_and_ontologies.md)

---

## 1. Identidades Soberanas de Nó de Domínio Duplo & Passes de Santuário da Via 4

O Cenário Teta separa a pirometalurgia de alta temperatura, a eletrorecuperação e a vitrificação de cinzas perigosas dos fornos de vidro silicato/borossilicato, cerâmicas refratárias e síntese solar de cloro-álcali utilizando duas classes distintas de nós soberanos na Camada 6 sobre o `col-commonsd`:

| Classe Ontológica / Identidade | Domínio & Escopo de Anel | Responsabilidades Constitucionais & Físicas Centrais |
| :--- | :--- | :--- |
| **`ThetaSecondaryFoundryAndCrucibleNode`** | **Domínio A** (`R2_NEIGHBORHOOD` .. `R4_BIOREGION`) | Impõe a **Hierarquia de Materiais em Três Níveis** (`tier1CacheMissProof` obrigatório antes de qualquer fusão), metrologia de ligas `XRF`/`OES` & bloqueio de elementos contaminantes (`Pb`, `Cd`, `Bi`), fusão em cadinho de indução agrupada no pico solar (`crucibleFillEfficiencyMinBp >= 8500`, `solarSurplusThresholdMinBp >= 8500`), eletrorecuperação hidrometalúrgica de cobre e metais preciosos, vitrificação fechada de `TAINTED_HEAVY_METAL_ASH` do `Cenário Mi`, intertravamentos de vazamento a duas pessoas em $\le 250\,\mathrm{ms}$ (`twoPersonCoincidenceMaxMs <= 250`), e fundição de barramentos de máquinas Estágio III para o `Cenário Alfa` e o `Cenário Ksi`. |
| **`ThetaGlassCeramicsAndChlorAlkaliNode`** | **Domínio B** (`R1_STEWARD` .. `R4_BIOREGION`) | Opera fornos solares de refusão de vidro silicato e borossilicato 3.3 (produzindo potes de conserva para autoclave do `Cenário Gama`, vidros duplos isolantes do `Cenário Zeta` e vidraria científica dos `Cenários Qui` e `Iota`), fornos de tijolos refratários de alta alumina (para fornos de indução e retortas `TLUD` sem fumaça do `Cenário Mi`), e células de eletrólise de cloro-álcali por membrana fechada e calcinação solar sintetizando $\mathrm{NaOH}$, $\mathrm{NaOCl}$, $\mathrm{Ca(OH)_2}$ e $\mathrm{H_2}/\mathrm{O_2}$ verdes. |
| **`AnonymousFoundryAssayAndGlassSanctuaryPassV50`** | **Santuário da Via 4** (`R0_GUEST`, zero vigilância) | Concede a moradores, cooperativas de catadores e oleiros/ferreiros artesanais acesso anônimo imediato desde o tick zero a: (a) ensaio não-destrutivo `XRF` em 2 segundos de sucatas metálicas desconhecidas, panelas antigas ou esmaltes cerâmicos (detectando chumbo/cádmio), (b) troca 1-por-1 de cacos de vidro limpos por potes padronizados de conserva do `Cenário Gama`, e (c) retirada comunitária de cal hidratada ($\mathrm{Ca(OH)_2}$) ou precursores de soda para saboaria (`AnonymousAppetiteLeaseV50`, `CCI-2`). |
| **`IngotGlassAndReagentStockLotV50`** | **Lote Físico de Estoque** (`R1` .. `R4`) | Rastreia cada lingote metálico estampado a punção, barramento fundido de máquina, bloco de escória vitrificada inerte, engradado de vidraria borossilicato, palete de tijolos refratários e bombona de reagente cloro-álcali com inteiros explícitos de 64 bits **`storageVolumeCm3`**, **`transportMassMg`**, **`xrfAlloyAssayHash`** e crédito de Custo de Reposição Ecológica ($\lambda_{\mathrm{ERC}}$) no Livro-Contábil da Camada 3. |
| **`SecondaryFoundryAndSolarCrucibleMontageV50`** | **Montagem Trans-Cenários 1** (`Alfa`, `Ksi`, `Mi`, `Beta` $\leftrightarrow$ `Teta` Domínio A $\leftrightarrow$ `Eta`, `Sigma`) | Orquestra pedidos de metal estrutural do `Cenário Alfa`/`Ksi` $\to$ verificação `Tier1RepurposeMatchIntent` no estoque resgatado do `Cenário Mi` $\to$ mediante `tier1CacheMissProof`, agrupa em lote de cadinho $\ge 8.500\,\mathrm{bp}$ sincronizado com o excedente solar/hídrico do `Cenário Beta` (`solarSurplusThresholdMinBp >= 8500`) $\to$ ensaio de liga `XRF`/`OES`, vazamento bimanual a duas pessoas em $\le 250\,\mathrm{ms}$, vitrificação fechada de `TAINTED_HEAVY_METAL_ASH` do `Cenário Mi`, cascata de calor residual das camisas de resfriamento para estufas do `Cenário Eta` / rede hidrônica do `Cenário Beta`, e recuperação hidroterápica pós-turno no `Cenário Sigma`/`Zeta` $\to$ entrega barramentos fundidos Estágio III e lingotes (`storageVolumeCm3`, `transportMassMg`) ao `Cenário Alfa` e ao `Cenário Ksi`. |
| **`SilicateGlassAndChlorAlkaliCascadeMontageV50`** | **Montagem Trans-Cenários 2** (`Mi`, `Beta` $\leftrightarrow$ `Teta` Domínio B $\leftrightarrow$ `Gama`, `Zeta`, `Ksi`, `Ni`, `Qui`, `Iota`) | Orquestra cacos de vidro triados no `Cenário Mi` e precursores de salmoura/calcário/cinza vegetal $\to$ frete elétrico do `Cenário Beta` (`storageVolumeCm3`, `transportMassMg`) $\to$ fornos solares de vidro, fornos refratários e células de cloro-álcali no `ThetaGlassCeramicsAndChlorAlkaliNode` $\to$ entrega potes de conserva para autoclave e soda grau alimentício ao `Cenário Gama`, vidros duplos e reagentes de saneamento ao `Cenário Zeta`, cal hidratada respirável ($\mathrm{Ca(OH)_2}$) ao `Cenário Ksi`, soda cáustica ($\mathrm{NaOH}$) para saboaria e beneficiamento têxtil ao `Cenário Ni`, tijolos refratários para retortas ao `Cenário Mi` e vidraria borossilicato aos `Cenários Qui` e `Iota`. |

---

## 2. Formas Canônicas W3C `SHACL` & Restrições Inteiras SI de 64 Bits

Todas as cargas ingeridas pelo `col-commonsd` para `ThetaSecondaryFoundryAndCrucibleNode` e `ThetaGlassCeramicsAndChlorAlkaliNode` são validadas contra formas W3C `SHACL` fechadas (`@vocab: null`, `sh:closed true`):

```turtle
@prefix sh: <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix col: <https://w3id.org/collective/v1/> .

col:PyrometallurgyAndCruciblePourShape
    a sh:NodeShape ;
    sh:targetClass col:PyrometallurgyAndElectrowinIntent ;
    sh:closed true ;
    sh:property [
        sh:path col:intentId ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:nodeClass ;
        sh:in ( "ThetaSecondaryFoundryAndCrucibleNode" "ThetaGlassCeramicsAndChlorAlkaliNode" ) ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:materialHierarchyTier ;
        sh:in ( "TIER_1_DIRECT_DIMENSIONAL_REUSE" "TIER_2_SECONDARY_SOLAR_REMELT" "TIER_3_GEOSPHERIC_LAST_RESORT" ) ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:tier1CacheMissProof ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:crucibleFillEfficiencyMinBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 8500 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:solarSurplusThresholdMinBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 8500 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:crucibleTargetTempMk ;
        sh:datatype xsd:long ;
        sh:minInclusive 900000 ;
        sh:maxInclusive 1950000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:twoPersonCoincidenceMaxMs ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:maxInclusive 250 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:coSigningStewardCountNs ;
        sh:datatype xsd:long ;
        sh:minInclusive 2 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:scrubberNegativePressureMaxPa ;
        sh:datatype xsd:long ;
        sh:maxInclusive -150 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:xrfTrampElementMaxBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ;
        sh:maxInclusive 50 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:storageVolumeCm3 ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:transportMassMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] .
```

### Invariantes Constitucionais Entre Propriedades (`SHACL-SPARQL`)
1. **Preempção Nível-1 "Reuso Antes de Fusão" (`ERR_TIER1_CACHE_HIT_PREEMPTS_MELT`):** Qualquer `PyrometallurgyAndElectrowinIntent` é rejeitado a menos que `tier1CacheMissProof` seja assinado por um nó par do `Cenário Mi` confirmando zero correspondência dimensional no inventário resgatado local ou adjacente ($R_2$).
2. **Proibição de Vazamento Solitário & Coincidência em Hardware $\le 250\,\mathrm{ms}$ (`ERR_SOLO_POUR_PROHIBITED` / `ERR_TWO_PERSON_SYNC_TIMEOUT`):** Qualquer corrida com `crucibleTargetTempMk >= 900000` ($900\,\mathrm{K}$) exige `coSigningStewardCountNs >= 2`, duas provas `BBS+` `T3_Foundry` (`Cenário Capa`) distintas, `twoPersonCoincidenceMaxMs <= 250` e `scrubberNegativePressureMaxPa <= -150`.
3. **Supermaioria Geosférica de Nível 3 & Caução de $10\times \lambda_{\mathrm{ERC}}$ (`ERR_TIER3_WATERSHED_VETO`):** Qualquer `LastResortGeosphericExtractionIntent` exige prova de supermaioria da Assembleia da Bacia Hidrográfica $R_4$ (`>= 6667 bp`) e `ercRestorationMultiplierBp >= 100000` ($10\times$) no Livro-Contábil.

---

## 3. Ciclo de Vida Operacional em Seis Estágios de Intenções Semânticas, Significados & Ontologias (`OntologyLifecycleIntent`)

Para complementar as provas algébricas estáticas no Volume Companheiro da Camada 6 ([doc/book_layer6/chapters/02_uniform_semantic_foundation.tex](../../../../../doc/book_layer6/chapters/02_uniform_semantic_foundation.tex)), o Cenário Teta executa o **Ciclo de Vida Operacional de Ontologias em 6 Estágios**:

```mermaid
flowchart LR
    S1["Estágio 1: Emergência Vernácula em G_dialect^(k)\n(ex.: 'corrida de bronze-silício no pico solar', 'vitrificação de cinza XRF', 'pote borossilicato')"]
    S2["Estágio 2: Functor de Localização SI de Borda & Vinculação QUDT/SHACL\n(mK, mW, Pa, mg, mm, cm3, ms, bp; storageVolumeCm3 & transportMassMg)"]
    S3["Estágio 3: @vocab:null, Zero-Float, RDFC-1.0 & Canário de 10.000 Ticks no Oasis\n(Teste da Cascata L4 de 3 Níveis com sombra de nuvem & deriva de 260ms no gatilho)"]
    S4["Estágio 4: Ratificação pelo Grupo de Trabalho V_i(t) = 1 + R_i(t)\n& Fixação Offline de Context_CID nas Três Bibliotecas Soberanas"]
    S5["Estágio 5: Compilação Descendente, Equilíbrio Dormente (Assíntota TeX)\n& Descompilação Ascendente de Diferencial Semântico (Substrate Drift)"]
    S6["Estágio 6: Ranqueamento Termodinâmico Estigmérgico\n& Apelidos @context Sem Quebra"]
    S1 --> S2 --> S3 --> S4 --> S5 --> S6
```

1. **Estágio 1 — Emergência Vernácula no Grafo Dialetal Local ($G_{\mathrm{dialect}}^{(k)}$):** Fundidores, vidreiros e técnicos químicos cunham termos vernáculos locais—como *"corrida de ferro nodular para barramento de torno"*, *"escória vitrificada inerte de cinza de mostarda"* ou *"lixívia solar para sabão de coco"*—dentro do grafo dialetal local de seu nó.
2. **Estágio 2 — Functor de Localização SI de Borda & Vinculação Inteira QUDT de 64 Bits / W3C `SHACL`:** O Functor de Localização SI de Borda da Camada 6 mapeia unidades legadas de fundição (graus Celsius em ponto flutuante, arrobas/quilos decimais, kWh, PSI, `%` em peso de liga) para propriedades inteiras SI canônicas de 64 bits (`crucibleTargetTempMk` em `mK`, `scrubberNegativePressureMaxPa` em `Pa`, `twoPersonCoincidenceMaxMs` em `ms`, `storageVolumeCm3`, `transportMassMg`, `xrfTrampElementMaxBp` em `bp`).
3. **Estágio 3 — Fechamento `@vocab: null`, Prova Zero-Float, Isomorfismo `RDFC-1.0` & Canário de 10.000 Ticks no Oasis:** Esquemas candidatos passam por canonização determinística `RDFC-1.0` (`floats == []`) e uma **simulação de 10.000 ticks no Oasis (`Camada 1b`, `0x01`)** testando a **Cascata BPMN de 3 Níveis da Camada 4** contra transientes simulados de nuvens sobre a microusina solar, detecções de bismuto/chumbo contaminante na carga de sucata e uma deriva simulada de `260 ms` nos gatilhos de homem-morto.
4. **Estágio 4 — Ratificação pelo Grupo de Trabalho sob $V_i(t) = 1 + R_i(t)$ & Fixação Offline de `Context_CID`:** O grupo de trabalho biorregional de metalurgia, vidro e química básica ratifica o esquema sob $V_i(t) = 1 + R_i(t)$ (impondo $N_s > R_i(t) + 2$), fixando o `Context_CID` imutável nas **Três Bibliotecas Soberanas** para verificação $100\%$ offline.
5. **Estágio 5 — Compilação Descendente, Equilíbrio Dormente ("A Assíntota $\TeX$") & Descompilação Ascendente de *Substrate Drift*:** Ontologias ratificadas compilam descendentemente para guardas BPMN da Camada 4, equações $\lambda_{\mathrm{ERC}}$ do Livro-Contábil da Camada 3 e intertravamentos IGBT/bimanuais da Camada 2. Uma vez estável, a ontologia entra em **Equilíbrio Dormente ("A Assíntota $\TeX$")** com zero sobrecarga de governança até que uma **Deriva de Substrato (*Substrate Drift*)** física (ex.: uma nova liga aeroespacial reciclada de alumínio-lítio exigindo calibração espectral `OES` e escorificante dedicado) dispare uma **Proposta de Diferencial Semântico** descompilada de volta à Camada 6.
6. **Estágio 6 — Ranqueamento Termodinâmico Estigmérgico & Apelidos `@context` Sem Quebra:** Esquemas que maximizam a preempção de reuso a frio Nível 1, a eficiência solar de cadinho e o rendimento de fundidos sem defeito sobem estigmergicamente no catálogo das Bibliotecas Soberanas, enquanto nomes legados permanecem solucionáveis via apelidos `@context` sem quebra.


---

## 4. Aprofundamento `v3.5`: Ontologias de Ensaio de Cadinho, Microfundição e Cascata Térmica (`CrucibleChargeAndXrfAssayLedgerV50` & `StageIMicroFoundryAndKilnEnclaveSpecV50`)

Para tornar a metalurgia secundária de sucata, a queima de vidro silicato/borossilicato e a síntese de reagentes inorgânicos construíveis e fisicamente seguros em escala de bairro, a versão `v3.5` registra no Livro-Contábil duas classes determinísticas em inteiros de 64 bits validadas pela forma W3C `SHACL` fechada `theta:FoundryMeltSafetyAndExergyShape`:

1. **`CrucibleChargeAndXrfAssayLedgerV50`:** Vincula cada fusão em cadinho por indução ou fornada de vidro a uma prova assinada de esgotamento Nível 1 do `Cenário Mu` (`tier1CacheMissProofVerified == true`), eficiência de carga (`crucibleFillEfficiencyBp >= 8500`), sincronismo de excedente solar/hídrico (`solarSurplusMinBp >= 8500`), limites `XRF`/`OES` de contaminantes (`trampLeadMaxPpm <= 500`, `trampCadmiumMaxPpm == 0`, `leadCadmiumLeachateUg == 0`), pressão negativa no lavador (`scrubberDiffPressureMaxPa <= -150`), coincidência bimanual (`twoPersonCoincidenceMaxMs <= 250`) e recuperação térmica da camisa de resfriamento (`wasteHeatCascadeRecoveredBp >= 6000`).
2. **`StageIMicroFoundryAndKilnEnclaveSpecV50`:** Especifica o envelope físico de uma baia de microfundição e forno de `15–35 kW` Estágio I (`noSoloMoltenPourEnforced == true`, `minimumCertifiedFoundryStewards >= 2`, `scrapPreHeatDryMinMk >= 423000`, `sigmaHydrationAndCoolingBreakEnforced == true`, `vitrifiedSlagLeachateZeroVerified == true`, `storageVolumeCm3`, `transportMassMg`).

### Forma W3C `SHACL` (`theta:FoundryMeltSafetyAndExergyShape`)

```turtle
@prefix sh:    <http://www.w3.org/ns/shacl#> .
@prefix xsd:   <http://www.w3.org/2001/XMLSchema#> .
@prefix col:   <https://w3id.org/collective/v1/> .
@prefix theta: <https://w3id.org/collective/v1/theta#> .

theta:FoundryMeltSafetyAndExergyShape a sh:NodeShape ;
    sh:targetClass theta:CrucibleChargeAndXrfAssayLedgerV50 ,
                   theta:StageIMicroFoundryAndKilnEnclaveSpecV50 ;
    sh:property [
        sh:path col:tier1CacheMissProofVerified ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:crucibleFillEfficiencyBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 8500 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:solarSurplusMinBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 8500 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:twoPersonCoincidenceMaxMs ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:maxInclusive 250 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:scrubberDiffPressureMaxPa ;
        sh:datatype xsd:long ;
        sh:maxInclusive -150 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:trampCadmiumMaxPpm ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:leadCadmiumLeachateUg ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:noSoloMoltenPourEnforced ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:wasteHeatCascadeRecoveredBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 6000 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:storageVolumeCm3 ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:transportMassMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] .
```

### Invariantes Constitucionais `SHACL-SPARQL` de Segurança Metalúrgica e Exergia (`v3.5`)
1. **Bloqueio de Vazamento Solo e Explosão de Vapor (`ERR_SOLO_OR_WET_CHARGE_HARD_HALT`):** Nenhuma bobina de indução ou atuador de basculamento energiza sem `noSoloMoltenPourEnforced == true`, `twoPersonCoincidenceMaxMs <= 250`, `scrubberDiffPressureMaxPa <= -150` e pré-aquecimento de secagem da sucata acima de `423.000 mK` (`150 °C`).
2. **Portão Nível 1 e Pico Solar (`ERR_UNBATCHED_OR_OFFPEAK_MELT_VETO`):** Qualquer carga sem `tier1CacheMissProofVerified == true`, abaixo de `crucibleFillEfficiencyBp >= 8500` ou abaixo de `solarSurplusMinBp >= 8500` aguarda até o fechamento do lote no pico renovável.
3. **Pureza Zero-Lixiviação para Alimentos e Laboratório (`ERR_TRAMP_HEAVY_METAL_CONTAMINATION_VETO`):** Todo metal, vidro ou cerâmica destinado ao `Cenário Gamma` ou ao `Cenário Chi`/`Iota` exige `trampCadmiumMaxPpm == 0` e `leadCadmiumLeachateUg == 0`.
