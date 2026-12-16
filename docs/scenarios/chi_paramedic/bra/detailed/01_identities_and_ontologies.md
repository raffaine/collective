# Módulo 01: Identidades, Ontologias de Domínio Duplo, Shapes SHACL e Ciclo de Vida Ontológico de 6 Estágios — Cenário Qui (`SCN-CHI-PARAMEDIC`)

* **Cenário:** Cenário Qui — Triagem Clínica Zero-LLM, Atenção Primária, Luta Antimanicomial e Farmacopeia Aberta (`SCN-CHI-PARAMEDIC`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/01_identities_and_ontologies.md](../../detailed/01_identities_and_ontologies.md)

---

## 1. Identidade de Nó de Domínio Duplo e Credenciais Criptográficas (`did:col:chi`)

Cada clínica-santuário e laboratório analítico de farmacopeia no Cenário Qui cunha uma identidade soberana Ed25519 / BBS+ (`did:col:chi:...`) escopada a um ou ambos os domínios operacionais de nó do Cenário Qui:

1. **Domínio A — `ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode`:**
   * **Âncoras Físicas e Criptográficas:** Cordões vermelhos de emergência Zero-LLM cabeados em hardware e pagers de trauma LoRa/UWB sub-$500\,\mathrm{ms}$, bolsas de trauma/DEA com lacre NFC, consultórios de atenção primária / odontologia / parto humanizado, suítes de jardim de acolhimento antimanicomial sem câmeras (`Lei 10.216/2001`), armazenamento `R0_CLINICAL_ENCLAVE` sob chave do paciente e concessão `EnvelopingBoundaryLeaseV50` com `priority: 999`.
   * **Papéis de Guardião e Capacidades `BBS+`:** Socorrista / Paramédico (`cap:chi:t2_paramedic`), Médico / Enfermeiro / Obstetriz / Cirurgião-Dentista (`cap:chi:t3_clinician`) e Terapeuta de Acolhimento Antimanicomial (`cap:chi:peer_respite`).
2. **Domínio B — `ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNode`:**
   * **Âncoras Físicas e Criptográficas:** Suíte de biorreatores e manipulação em borossilicato 3.3 do `Cenário Teta`, instrumentos duplos de cromatografia analítica `HPLC` e `GC-MS`, leitor de endotoxinas `LAL`, cofres farmacêuticos de cadeia fria $[275{,}150,\, 277{,}150]\,\mathrm{mK}$ ($2{,}0\text{–}4{,}0^\circ\mathrm{C}$) travados por solenoide (`PharmacopoeiaAndColdChainStockLotV50`: `storageVolumeCm3`, `transportMassMg`) e duto automatizado de quarentena para pirólise no `Cenário Mi` (`material_id = 99`).
   * **Papéis de Guardião e Capacidades `BBS+`:** Farmacêutico de Biorreator e *Farmácia Viva* (`cap:chi:t3_pharmacist`) e Químico Analítico Independente (`cap:chi:t3_analytical_chemist`).

---

## 2. Shapes W3C `SHACL` Canônicos (`https://w3id.org/collective/v1/`)

Todos os shapes impõem `@vocab: null`, zero valores de ponto flutuante IEEE 754 (`floats == []`) e unidades SI inteiras de 64 bits / pontos-base (`bp`):

```turtle
@prefix sh: <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix col: <https://w3id.org/collective/v1/> .

col:ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNodeShape a sh:NodeShape ;
    sh:targetClass col:ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode ;
    sh:closed true ;
    sh:property [
        sh:path col:zeroLlmDeterministicTriageVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Caminho de triagem de emergência 100% determinístico em hardware/firmware (0 código estocástico LLM/NLU)."
    ] ;
    sh:property [
        sh:path col:traumaPagerAlertMaxLatencyMs ;
        sh:datatype xsd:long ;
        sh:maxInclusive 500 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Latência máxima sub-500 ms de propagação de alerta do cordão vermelho ou radar de queda mmWave aos pagers dos socorristas."
    ] ;
    sh:property [
        sh:path col:domesticCareTokenMinting ;
        sh:datatype xsd:long ;
        sh:hasValue 0 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Garantia constitucional incondicional: todo cuidado clínico, odontológico, obstétrico e de saúde mental cunha 0 tokens no Livro-Contábil."
    ] ;
    sh:property [
        sh:path col:nonCarceralPeerRespiteZeroPoliceVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Garante que crises agudas de saúde mental sejam atendidas estritamente por equipes de acolhimento antimanicomial (Lei 10.216/2001), jamais por polícia armada."
    ] ;
    sh:property [
        sh:path col:holisticPreventiveAndPtOtTherapiesEnabled ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Verifica a operação ativa de rodas de cuidado preventivo holístico/integrativo (PNPIC) e terapias médicas, fisioterapia, fonoaudiologia e terapia ocupacional (CREFITO)."
    ] ;
    sh:property [
        sh:path col:clinicCustodyOfPersonalMedicalDataForbidden ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Invariante de Entrega Clínica Não-Custodial: Após entregar os dados da consulta/exame no LocalFirstR0PersonalPocketDriveV50 do paciente, a custódia clínica de dados médicos pessoais identificáveis é proibida."
    ] ;
    sh:property [
        sh:path col:localFirstPersonalDrivePrimaryCustodyVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Verifica que os dados coletados, notas médicas e Ativos aferidos de Vitalidade/Equilíbrio (PersonalStewardshipAssetV50) são entregues no drive físico de bolso R0 do paciente."
    ] ;
    sh:property [
        sh:path col:selectiveR0AssetIntegrationUserControlled ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "O paciente decide livremente se integra os dados e Ativos do drive de bolso ao seu prontuário R0 e à lente opcional Olho Interior do Cenário Tau."
    ] ;
    sh:property [
        sh:path col:rightToDestroyPersonalDataGuaranteed ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Garante o direito unilateral físico e criptográfico do paciente de destruir seus próprios dados médicos."
    ] ;
    sh:property [
        sh:path col:aggregatedDepersonalizedMedicalInsightRetained ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Permite aos profissionais de saúde reter inteligência clínica e epidemiológica agregada (k >= 5) sem custodiar dados pessoais (NonCustodialClinicalPocketDriveHandoverIntent)."
    ] .

col:ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNodeShape a sh:NodeShape ;
    sh:targetClass col:ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNode ;
    sh:closed true ;
    sh:property [
        sh:path col:hplcGcMsPurityMinBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 9950 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Portão obrigatório de pureza analítica >= 9.950 bp (99,5%) verificado por HPLC e GC-MS duplos antes do destravamento do solenoide."
    ] ;
    sh:property [
        sh:path col:endotoxinMaxMeuPerMl ;
        sh:datatype xsd:long ;
        sh:maxInclusive 500 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Teto máximo de endotoxina bacteriana <= 500 mEU/mL para lotes injetáveis/parenterais."
    ] ;
    sh:property [
        sh:path col:endocrineDisruptorPfasParabenPhthalateMg ;
        sh:datatype xsd:long ;
        sh:hasValue 0 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Tolerância estrita de 0 mg para PFAS, parabenos, ftalatos ou metais pesados em produtos diários de higiene pessoal, saúde bucal e cosméticos dermatológicos."
    ] ;
    sh:property [
        sh:path col:independentChemistPharmacistDualSignVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Invariante de segregação de funções: a equipe de síntese jamais pode autoliberar; químico analítico + farmacêutico Capa T3 independentes devem co-assinar."
    ] .

col:AnonymousCareAndHygieneAppetiteLeaseV50Shape a sh:NodeShape ;
    sh:targetClass col:AnonymousCareAndHygieneAppetiteLeaseV50 ;
    sh:closed true ;
    sh:property [
        sh:path col:depersonalizedCareTherapyOrHygieneVector ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Sinal cego de necessidade comunitária para rodas preventivas holísticas, oficinas de fisioterapia/terapia ocupacional ou formulações de higiene/cosméticos."
    ] ;
    sh:property [
        sh:path col:kAnonymityBatchMinMembers ;
        sh:datatype xsd:long ;
        sh:minInclusive 5 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Limiar mínimo de agregação k >= 5 antes de exibir um sinal de demanda de cuidado, terapia ou higiene."
    ] ;
    sh:property [
        sh:path col:memberR0HealthAndHygieneProfileZeroRetentionVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Garante 0% de retenção de solicitações individuais de saúde, reabilitação ou higiene/cosméticos em R0."
    ] ;
    sh:property [
        sh:path col:communalNeedDensityBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ; sh:maxInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1
    ] .

col:PharmacopoeiaAndColdChainStockLotV50Shape a sh:NodeShape ;
    sh:targetClass col:PharmacopoeiaAndColdChainStockLotV50 ;
    sh:closed true ;
    sh:property [
        sh:path col:stockLotId ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:storageVolumeCm3 ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Volume físico de deslocamento em centímetros cúbicos inteiros de 64 bits (cm3) para cassetes térmicos de cadeia fria, bolsas de trauma e bombonas de borossilicato."
    ] ;
    sh:property [
        sh:path col:transportMassMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Massa de transporte em miligramas inteiros de 64 bits (mg) para roteamento em triciclos elétricos de socorro do Cenário Beta."
    ] ;
    sh:property [
        sh:path col:coldChainTempMinMk ;
        sh:datatype xsd:long ;
        sh:minInclusive 275150 ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:coldChainTempMaxMk ;
        sh:datatype xsd:long ;
        sh:maxInclusive 277150 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Envelope ininterrupto de cadeia fria [275.150, 277.150] mK (2,0..4,0 C) para insulina, vacinas e biológicos."
    ] .

col:ZeroLlmTraumaDispatchToTertiaryFhirAndSigmaDecompressionMontageV50Shape a sh:NodeShape ;
    sh:targetClass col:ZeroLlmTraumaDispatchToTertiaryFhirAndSigmaDecompressionMontageV50 ;
    sh:closed true ;
    sh:property [ sh:path col:emergencyTraumaDispatchId ; sh:datatype xsd:string ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:bedsideArrivalElapsedSec ; sh:datatype xsd:long ; sh:maxInclusive 180 ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:omicronChosenKinFhirPacketCid ; sh:datatype xsd:string ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:sigmaResponderDecompressionHoldId ; sh:datatype xsd:string ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:storageVolumeCm3 ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:transportMassMg ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ] .

col:FarmaciaVivaAndOpenInsulinToDualHplcDispenseMontageV50Shape a sh:NodeShape ;
    sh:targetClass col:FarmaciaVivaAndOpenInsulinToDualHplcDispenseMontageV50 ;
    sh:closed true ;
    sh:property [ sh:path col:etaMedicinalFloraOrPiPrecursorCid ; sh:datatype xsd:string ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:thetaBorosilicateReactorRunId ; sh:datatype xsd:string ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:hplcGcMsPurityMinBp ; sh:datatype xsd:long ; sh:minInclusive 9950 ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:storageVolumeCm3 ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:transportMassMg ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ] .

col:AnonymousClinicalAndEmergencySanctuaryPassV50Shape a sh:NodeShape ;
    sh:targetClass col:AnonymousClinicalAndEmergencySanctuaryPassV50 ;
    sh:closed true ;
    sh:property [
        sh:path col:ephemeralBlindedGuestToken ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Token R0_GUEST da Via 4 garantindo atendimento incondicional de trauma, atenção primária/odontológica/obstétrica, medicamentos essenciais e acolhimento antimanicomial com zero registro de identidade e 0 cobrança."
    ] .

col:SubstanceUseHarmReductionAndSanctuaryIntentShape a sh:NodeShape ;
    sh:targetClass col:SubstanceUseHarmReductionAndSanctuaryIntent ;
    sh:closed true ;
    sh:property [
        sh:path col:overdoseDispatchAlertMaxMs ;
        sh:datatype xsd:long ;
        sh:maxInclusive 500 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Teto determinístico Zero-LLM de alerta de socorro de overdose (<= 500 ms) para naloxona, oxigênio e suporte respiratório."
    ] ;
    sh:property [
        sh:path col:bedsideArrivalElapsedSec ;
        sh:datatype xsd:long ;
        sh:maxInclusive 180 ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:carceralPoliceDispatchBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Proibição constitucional de acionamento policial ou resposta carcerária em crises de overdose, acolhimento ou checagem de substâncias."
    ] ;
    sh:property [
        sh:path col:forcedDetentionOrInvoluntaryInternmentBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Garantia antimanicomial (Lei 10.216/2001): desintoxicação, MAT e acolhimento estritamente voluntários e sem trancas."
    ] ;
    sh:property [
        sh:path col:abstinenceConditionedSurvivalBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Piso incondicional B_baseline = 10.000 bp de comida, abrigo, higiene e saúde independentemente de uso ativo ou recaída."
    ] ;
    sh:property [
        sh:path col:harmReductionDrugCheckingEnabled ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Triagem analítica anônima HPLC/GC-MS/FTIR de adulterantes letais (fentanil, nitazenos, xilazina, levamisol) com alertas cegos k >= 5."
    ] ;
    sh:property [
        sh:path col:zeroCriminalOrPublicAddictionRecordVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:relapsePunishmentOrShamingBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:coerciveOrUnpaidRehabLaborBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Proibição constitucional de fazendas de laborterapia forçada ou Comunidades Terapêuticas coercitivas; todo ofício terapêutico é voluntário e autorritmado."
    ] ;
    sh:property [
        sh:path col:therapeuticLaborStrictlyVoluntaryVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:objectiveHazardousMachinerySafetyGateEnforced ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Portão objetivo e não-moralista de segurança do Cenário Capa: redireciona com calma qualquer pessoa sob efeito psicoativo agudo de serras, fornos ou veículos para tarefas manuais sem risco."
    ] ;
    sh:property [
        sh:path col:moralisticPathologizingDogmaBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:zeroIndividualRecoveryTrackingVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:kAnonymityBatchMinMembers ;
        sh:datatype xsd:long ;
        sh:minInclusive 5 ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:baselineCoverageBp ;
        sh:datatype xsd:long ;
        sh:hasValue 10000 ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:storageVolumeCm3 ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:transportMassMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1
    ] .

col:SteadyLightDisabilityAndPeerRespiteShape a sh:NodeShape ;
    sh:targetClass col:SteadyLightDisabilityAndPeerRespiteIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path col:divergentLifeExperienceDiscardingBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Experiencias de vida divergentes JAMAIS podem ser descartadas como inadequadas; guardioes com deficiencia e neurodivergentes codesenham o comum."
    ] ;
    sh:property [
        sh:path col:socialAbandonmentAndLonelyDisappearancePrevented ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Ancoras voluntarias de presenca Luz Serena impedem abandono social silencioso e colapso solitario sem verificacoes policiais."
    ] ;
    sh:property [
        sh:path col:disabilityOutputPenaltyBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:fluctuatingCapacityAutoAccommodationVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:nothingAboutUsWithoutUsGovernanceVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:assistiveHardwareAndAdaptiveGarmentCoDesignEnabled ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:sensorySafeFlickerFreeCommonsVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:pwmLightingFlickerHz ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "A iluminacao dos comuns sensorialmente seguros DEVE ser CC pura sem cintilacao (pwmLightingFlickerHz == 0)."
    ] ;
    sh:property [
        sh:path col:sensoryDecompressionAcousticCeilingCb ;
        sh:datatype xsd:long ;
        sh:minInclusive 150 ;
        sh:maxInclusive 300 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:unlockedPeerRespiteSuiteAvailable ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:carceralPoliceDispatchBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:forcedInstitutionalizationBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:r0PsychiatricAdvanceDirectiveHonored ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:clinicCustodyOfPersonalMedicalDataForbidden ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:optInSteadyLightCheckInIntervalS ;
        sh:datatype xsd:long ;
        sh:minInclusive 86400 ;
        sh:maxInclusive 259200 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:hearthstoneDignifiedContinuityBridged ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:domesticCareTokenMinting ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] .
```

---

## 3. Ciclo de Vida Operacional de Seis Estágios de Intenções Semânticas, Significados e Ontologias

Complementando as provas matemáticas estáticas do Volume Companheiro da Camada 6 ([Capítulo 2: Fundação Semântica Uniforme](../../../../../doc/book_layer6/chapters/02_uniform_semantic_foundation.tex)), o Cenário Qui executa o **Ciclo de Vida Operacional de 6 Estágios**:

| Estágio do Ciclo de Vida | Realização Operacional no Cenário Qui (`ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode` e `ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNode`) |
| :--- | :--- |
| **Estágio 1: Emergência Vernacular no Subgrafo de Dialeto Local ($G_{\mathrm{dialect}}^{(k)}$)** | Uma parteira, socorrista ou químico analítico propõe um refinamento de protocolo clínico ou de *Farmácia Viva* em $G_{\mathrm{dialect}}^{(k)}$ (ex.: pico marcador `HPLC` para xarope broncodilatador padronizado de *Mikania glomerata* / guaco ou protocolo de hidratação pós-jogo de *futebol-arte* com o `Cenário Lambda`). |
| **Estágio 2: Funtor de Localização SI de Borda e Vínculo QUDT SI Inteiro de 64 Bits / `SHACL`** | O Funtor de Localização SI de Borda vincula unidades clínicas (`99,72% pureza HPLC`, `2,8 °C cadeia fria`, `142 s chegada`, `maleta de trauma 9,4 kg`) a propriedades SI inteiras de 64 bits (`hplcGcMsPurityMinBp: 9972`, `coldChainTempMk: 275950`, `bedsideArrivalElapsedSec: 142`, `storageVolumeCm3`, `transportMassMg`). |
| **Estágio 3: `@vocab: null`, Zero-Float, Isomorfismo `RDFC-1.0` e Canário Oasis de 10.000 Ticks** | O `col-curationd` verifica `@vocab: null`, `floats == []` e `zeroLlmDeterministicTriageVerified == true`, exige replicação multi-nó $N \ge 3$ (`Cenário Iota`) e reproduz 10.000 ticks no Oasis (`Camada 1b`, `0x01`) incluindo simulações de múltiplas vítimas e perda de energia de cadeia fria. |
| **Estágio 4: Ratificação por Grupo de Trabalho Sob $V_i(t) = 1 + R_i(t)$ e Fixação Offline de `Context_CID`** | Ratificado pelo Grupo de Trabalho Clínico e de Farmacopeia Analítica ($N_s > R_i(t) + 2$, pareado com verificação de segurança `Capa T3` do Pilar II) e fixado offline em Alexandria. |
| **Estágio 5: Compilação Descendente, Equilíbrio Dormente ("A Assíntota $\TeX$") e Descompilação de Deriva de Substrato** | Compila no `col-execd` de Camada 4. Se um cassete refrigerado de insulina sofrer excursão térmica para `281,150 mK` ($8{,}0^\circ\mathrm{C}$), o `col-execd` trava imediatamente o solenoide de dispensação (Bloqueio Rígido de Nível 3) e descompila o log de deriva em um **Semantic Diff Visual de Camada 6**. Monografias maduras de ressuscitação ACLS e Medicamentos Essenciais da OMS entram em **Equilíbrio Dormente ("A Assíntota $\TeX$")**. |
| **Estágio 6: Ranqueamento Termodinâmico Estigmérgico e Aliasing `@context` Não-Quebrante** | Ranqueia protocolos de síntese e extração pelo rendimento `HPLC` verificado no Livro-Contábil e segurança clínica, aposentando campos legados via aliases `@context` não-quebrantes. |

---

## 4. Ontologias em Mundo Fechado e Validação SHACL `v3.5` (`ZeroLlmTriageAndNonCustodialChartLedgerV50` e `AssayGatedPharmacopoeiaAndApothecaryLedgerV50`)

Para consolidar o resgate Zero-LLM `< 500 ms`, prontuários clínicos não-custodiais em drive de bolso `R0`, albergues antimanicomiais *Luz Serena*, testagem anônima de substâncias e a farmacopeia `HPLC`/`GC-MS` `>= 9.950 bp` em garantias inteiras de mundo fechado, o `Scenario Chi` (`v3.5`) define duas classes de Livro-Contábil `@vocab: null` validadas por uma forma SHACL unificada.

### 4.1 `ZeroLlmTriageAndNonCustodialChartLedgerV50` (JSON-LD, Mundo Fechado)

```json
{
  "@context": {
    "@vocab": null,
    "chi": "https://w3id.org/collective/v1/chi#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "clinicNodeId": { "@id": "chi:clinicNodeId", "@type": "xsd:string" },
    "zeroLlmDeterministicTriageVerified": { "@id": "chi:zeroLlmDeterministicTriageVerified", "@type": "xsd:boolean" },
    "traumaDispatchLatencyMaxMs": { "@id": "chi:traumaDispatchLatencyMaxMs", "@type": "xsd:integer" },
    "bedsideArrivalTargetMaxSec": { "@id": "chi:bedsideArrivalTargetMaxSec", "@type": "xsd:integer" },
    "clinicCustodyOfPersonalMedicalDataForbidden": { "@id": "chi:clinicCustodyOfPersonalMedicalDataForbidden", "@type": "xsd:boolean" },
    "localFirstPersonalDrivePrimaryCustodyVerified": { "@id": "chi:localFirstPersonalDrivePrimaryCustodyVerified", "@type": "xsd:boolean" },
    "domesticCareTokenMinting": { "@id": "chi:domesticCareTokenMinting", "@type": "xsd:integer" },
    "carceralPoliceDispatchBanned": { "@id": "chi:carceralPoliceDispatchBanned", "@type": "xsd:boolean" },
    "unlockedPeerRespiteSuiteAvailable": { "@id": "chi:unlockedPeerRespiteSuiteAvailable", "@type": "xsd:boolean" },
    "r0PsychiatricAdvanceDirectiveHonored": { "@id": "chi:r0PsychiatricAdvanceDirectiveHonored", "@type": "xsd:boolean" },
    "recordedEpochSec": { "@id": "chi:recordedEpochSec", "@type": "xsd:integer" }
  },
  "id": "urn:collective:chi:clinic:audit-2026-q4-077",
  "type": "chi:ZeroLlmTriageAndNonCustodialChartLedgerV50",
  "clinicNodeId": "chi-sanctuary-clinic-west-077",
  "zeroLlmDeterministicTriageVerified": true,
  "traumaDispatchLatencyMaxMs": 205,
  "bedsideArrivalTargetMaxSec": 145,
  "clinicCustodyOfPersonalMedicalDataForbidden": true,
  "localFirstPersonalDrivePrimaryCustodyVerified": true,
  "domesticCareTokenMinting": 0,
  "carceralPoliceDispatchBanned": true,
  "unlockedPeerRespiteSuiteAvailable": true,
  "r0PsychiatricAdvanceDirectiveHonored": true,
  "recordedEpochSec": 1796961600
}
```

### 4.2 `AssayGatedPharmacopoeiaAndApothecaryLedgerV50` (JSON-LD, Mundo Fechado)

```json
{
  "@context": {
    "@vocab": null,
    "chi": "https://w3id.org/collective/v1/chi#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "pharmaLotId": { "@id": "chi:pharmaLotId", "@type": "xsd:string" },
    "hplcGcMsPurityMinBp": { "@id": "chi:hplcGcMsPurityMinBp", "@type": "xsd:integer" },
    "dosageToleranceMaxBp": { "@id": "chi:dosageToleranceMaxBp", "@type": "xsd:integer" },
    "endotoxinMaxMeuPerMl": { "@id": "chi:endotoxinMaxMeuPerMl", "@type": "xsd:integer" },
    "coldChainTempMinMk": { "@id": "chi:coldChainTempMinMk", "@type": "xsd:integer" },
    "coldChainTempMaxMk": { "@id": "chi:coldChainTempMaxMk", "@type": "xsd:integer" },
    "observedColdChainTempMk": { "@id": "chi:observedColdChainTempMk", "@type": "xsd:integer" },
    "independentChemistPharmacistDualSignVerified": { "@id": "chi:independentChemistPharmacistDualSignVerified", "@type": "xsd:boolean" },
    "endocrineDisruptorPfasParabenPhthalateMg": { "@id": "chi:endocrineDisruptorPfasParabenPhthalateMg", "@type": "xsd:integer" },
    "harmReductionDrugCheckingEnabled": { "@id": "chi:harmReductionDrugCheckingEnabled", "@type": "xsd:boolean" },
    "economicEuthanasiaBanned": { "@id": "chi:economicEuthanasiaBanned", "@type": "xsd:boolean" },
    "recordedEpochSec": { "@id": "chi:recordedEpochSec", "@type": "xsd:integer" }
  },
  "id": "urn:collective:chi:pharma:lot-2026-q4-412",
  "type": "chi:AssayGatedPharmacopoeiaAndApothecaryLedgerV50",
  "pharmaLotId": "chi-open-insulin-lot-412",
  "hplcGcMsPurityMinBp": 9972,
  "dosageToleranceMaxBp": 85,
  "endotoxinMaxMeuPerMl": 140,
  "coldChainTempMinMk": 275150,
  "coldChainTempMaxMk": 277150,
  "observedColdChainTempMk": 276250,
  "independentChemistPharmacistDualSignVerified": true,
  "endocrineDisruptorPfasParabenPhthalateMg": 0,
  "harmReductionDrugCheckingEnabled": true,
  "economicEuthanasiaBanned": true,
  "recordedEpochSec": 1796962200
}
```

### 4.3 Forma de Validação SHACL Unificada (`chi:ClinicalTriageAndPharmacopoeiaShape`)

```turtle
@prefix sh:  <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix chi: <https://w3id.org/collective/v1/chi#> .

chi:ClinicalTriageAndPharmacopoeiaShape
    a sh:NodeShape ;
    sh:targetClass chi:ZeroLlmTriageAndNonCustodialChartLedgerV50 ,
                   chi:AssayGatedPharmacopoeiaAndApothecaryLedgerV50 ;
    sh:property [
        sh:path chi:zeroLlmDeterministicTriageVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "A triagem clínica emergencial deve permanecer 100% determinística Zero-LLM."
    ] ;
    sh:property [
        sh:path chi:traumaDispatchLatencyMaxMs ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 500 ;
        sh:message "A latência do pager de trauma/overdose deve ser <= 500 ms."
    ] ;
    sh:property [
        sh:path chi:clinicCustodyOfPersonalMedicalDataForbidden ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_CLINICAL_CUSTODY_OR_CARCERAL_BREACH: A clínica nunca pode reter custódia de prontuários pessoais."
    ] ;
    sh:property [
        sh:path chi:domesticCareTokenMinting ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 0 ;
        sh:message "Todo cuidado clínico, de repouso e veterinário comunitário deve cunhar 0 tokens."
    ] ;
    sh:property [
        sh:path chi:carceralPoliceDispatchBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_CLINICAL_CUSTODY_OR_CARCERAL_BREACH: Despacho policial para saúde mental ou overdose é proibido."
    ] ;
    sh:property [
        sh:path chi:hplcGcMsPurityMinBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 9950 ;
        sh:message "A pureza farmacêutica manipulada deve ser >= 9950 bp (99,50%) via HPLC/GC-MS duplo."
    ] ;
    sh:property [
        sh:path chi:dosageToleranceMaxBp ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 200 ;
        sh:message "A variância de princípio ativo deve ficar dentro de <= 200 bp (2,00%)."
    ] ;
    sh:property [
        sh:path chi:endotoxinMaxMeuPerMl ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 500 ;
        sh:message "A contagem de endotoxinas estéreis deve ser <= 500 mEU/mL."
    ] ;
    sh:property [
        sh:path chi:observedColdChainTempMk ;
        sh:datatype xsd:integer ;
        sh:minInclusive 275150 ;
        sh:maxInclusive 277150 ;
        sh:message "Fármacos de cadeia fria devem permanecer estritamente em [275150, 277150] mK (2,0-4,0 C)."
    ] ;
    sh:property [
        sh:path chi:endocrineDisruptorPfasParabenPhthalateMg ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 0 ;
        sh:message "Zero PFAS, parabenos ou ftalatos são permitidos em higiene e cosméticos da botica."
    ] ;
    sh:property [
        sh:path chi:economicEuthanasiaBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "O santuário veterinário Wildkin proíbe estritamente a eutanásia econômica."
    ] .
```

---

## 7. Ontologia de Lente `v3.6`: ***Materia Medica*** — Farmacopeia Aberta, MedTech e Privacidade `Chi`/`Tau`/`Fi` (`LENS-CHI-MATERIA-MEDICA`, `/l6/chi/materia-medica`)

`MateriaMedicaOpenHealthEmancipationLedgerV50` (`chi:shape.materia_medica_open_health_emancipation.v36` — arquivo canônico [`shacl_chi_materia_medica_v36.jsonld`](../../../../../core/6_intent/shacl/shacl_chi_materia_medica_v36.jsonld)) impõe no Livro-Contábil o contrato fechado (`@vocab: null`, `sh:closed: true`, zero floats) de `MED_0`–`MED_3` e a **Tríade de Privacidade `Chi` + `Tau` + `Fi`**:

```json
{
  "@context": {
    "@vocab": null,
    "chi": "https://collective.network/ontology/v1/chi/"
  },
  "@id": "urn:collective:chi:materia-medica:med2-bioregional-cgmp-v36-bra",
  "@type": "chi:MateriaMedicaOpenHealthEmancipationLedgerV50",
  "chi:lensId": "LENS-CHI-MATERIA-MEDICA",
  "chi:consoleRoute": "/l6/chi/materia-medica",
  "chi:medicalEmancipationTier": "MED_2_BIOREGIONAL_CGMP_PHARMA_AND_BIOLOGICS",
  "chi:r2NeighborhoodInjectableSynthesisBanned": true,
  "chi:independentIotaQcReleaseSeparationVerified": true,
  "chi:hplcGcMsPurityMinBp": 9965,
  "chi:endotoxinMaxMeuPerMl": 250,
  "chi:failedLotMuPyrolysisZeroRunoffVerified": true,
  "chi:openMedtechZeroDrmHeliumFreeMriSupported": true,
  "chi:statutoryClinicalAndCgmpLicensureBridged": true,
  "chi:clinicCustodyOfPersonalMedicalDataForbidden": true,
  "chi:smartphonePermanentStorageForbidden": true,
  "chi:rightToDestroyPersonalDataGuaranteed": true,
  "chi:cameraFreeR0DignityAndLivingWillHonored": true,
  "chi:pharmacovigilanceKAnonymityMin": 5,
  "chi:pharmacovigilancePiiBytes": 0,
  "chi:zeroMedicalPatentEnclosureVerified": true,
  "chi:existingChiTauPhiLensesPreserved": true,
  "chi:tertiaryOncologyAndNovelTrialsHonestTier2Flag": true,
  "chi:domesticCareTokenMinting": 0
}
```


---

## 8. Ontologia de Lente `v3.6`: ***Bem-Viver*** (*Wellcraft*) — Bem-Estar Preventivo e Arcabouço do *Olho Interior* (`LENS-CHI-WELLCRAFT`, `/l6/chi/wellcraft`)

`WellcraftPreventiveWellnessAndInnerEyeFrameworkV50` (`chi:shape.wellcraft_preventive_wellness_and_inner_eye.v36` — contrato canônico [`shacl_chi_wellcraft_v36.jsonld`](../../../../../core/6_intent/shacl/shacl_chi_wellcraft_v36.jsonld)) impõe em mundo fechado (`@vocab: null`, `sh:closed: true`, zero floats) a ponte `Chi` + `Iota` + `Gama` + `Lambda` + `Tau` (*Olho Interior*) no Livro-Contábil:

```json
{
  "@context": {
    "@vocab": null,
    "chi": "https://collective.network/ontology/v1/chi/"
  },
  "@id": "urn:collective:chi:wellcraft:preventive-vitality-inner-eye-v36",
  "@type": "chi:WellcraftPreventiveWellnessAndInnerEyeFrameworkV50",
  "chi:lensId": "LENS-CHI-WELLCRAFT",
  "chi:consoleRoute": "/l6/chi/wellcraft",
  "chi:epistemicEvidenceTier": "EVIDENCE_TIER_1_REPLICATED_CLINICAL",
  "chi:iotaReplicatedNodesMinN": 4,
  "chi:hazardousPseudoscienceBlocked": true,
  "chi:gammaBlindedNutritionKAnonymityMin": 5,
  "chi:gammaPersonalHealthProfileLeakBytes": 0,
  "chi:punitiveCalorieShamingOrStreakNaggingBanned": true,
  "chi:lambdaBodyMindConvivialPracticeBridged": true,
  "chi:wellnessProductivityOrGladiatorRankingBanned": true,
  "chi:innerEyeReadOnlyFrameworkSourceVerified": true,
  "chi:innerEyeWriteBackToLowerLayersForbidden": true,
  "chi:voluntarySelfShapedCommitmentsOnly": true,
  "chi:localFirstR0PocketDriveCustodyVerified": true,
  "chi:cloudWearableTelemetryBytes": 0,
  "chi:smartphonePermanentStorageForbidden": true,
  "chi:rightToDestroyPersonalDataGuaranteed": true,
  "chi:existingChiIotaGammaLambdaTauLensesPreserved": true,
  "chi:domesticCareTokenMinting": 0
}
```


---

## 9. Ontologia de Lente `v3.6`: ***Bancada Química*** (*Chembench*) — Química Fina Verde Aberta (`LENS-CHI-IOTA-CHEMBENCH`, `/l6/chi/chembench`)

`ChembenchOpenFineChemistryLedgerV50` (`chi:shape.chembench_open_fine_chemistry.v36` — contrato canônico [`shacl_chi_iota_chembench_v36.jsonld`](../../../../../core/6_intent/shacl/shacl_chi_iota_chembench_v36.jsonld)) impõe em mundo fechado (`@vocab: null`, `sh:closed: true`, zero floats) a ponte `Chi` + `Iota` + `Gama` + `Alfa` + `Mu` + `Nu` no Livro-Contábil:

```json
{
  "@context": {
    "@vocab": null,
    "chi": "https://collective.network/ontology/v1/chi/"
  },
  "@id": "urn:collective:chi:chembench:chem2-continuous-flow-v36",
  "@type": "chi:ChembenchOpenFineChemistryLedgerV50",
  "chi:lensId": "LENS-CHI-IOTA-CHEMBENCH",
  "chi:consoleRoute": "/l6/chi/chembench",
  "chi:fineChemistryTier": "CHEM_2_BIOREGIONAL_CONTINUOUS_FLOW_FINE_CHEM",
  "chi:iotaReplicatedNodesMinN": 4,
  "chi:metrologyDriftMaxBp": 22,
  "chi:dualUseChemicalWeaponsAndExplosivesBanned": true,
  "chi:pfasHalogenatedAndCs2ViscoseBanned": true,
  "chi:industrialVsClinicalVesselCrossContaminationBanned": true,
  "chi:gammaFoodFirstTrophicPriorityVerified": true,
  "chi:alphaClosedLoopEtchantAndBioResinSupported": true,
  "chi:nuZeroHeavyMetalAzoDyeAndChromeFreeTanningVerified": true,
  "chi:heavyMetalAndAzoDyeMg": 0,
  "chi:solventClosedLoopRecoveryMinBp": 9450,
  "chi:untreatedChemicalEffluentUg": 0,
  "chi:failedResidueMuPyrolysisZeroRunoffVerified": true,
  "chi:residentialHazardousChemistryColocationBanned": true,
  "chi:hazardousLabBuddyMinStewards": 2,
  "chi:statutoryChemicalSafetyAndPrecursorCarapaceCompliant": true,
  "chi:honestNicheReagentL7TransitionFlag": true,
  "chi:existingChiIotaGammaAlphaMuNuLensesPreserved": true
}
```
