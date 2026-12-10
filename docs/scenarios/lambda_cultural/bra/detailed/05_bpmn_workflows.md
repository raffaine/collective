# Módulo 05: Fluxos de Trabalho BPMN 2.0 Executáveis, Jurisprudência Acústica de Duas Velocidades e Montagens Entre Cenários — Cenário Lambda (`SCN-LAMBDA-CULTURE`)

* **Cenário:** Cenário Lambda — O Comum Cultural, Acústico e STEAM Enraizado na Terra (`SCN-LAMBDA-CULTURE`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)

---

## 1. Fluxo Operacional dos Domínios A e B, Chave-Faca Não-Mediada e Máquina de Estados de Preempção Acústica em Duas Velocidades

O diagrama abaixo especifica a execução acoplada do **Domínio A (`LambdaUnmediatedAcousticSalonAndStudioNode`)** e do **Domínio B (`LambdaLuthieryFineArtsAndInstrumentLibraryNode`)**, aplicando a privacidade de sala não-mediada isolada em hardware, o opt-in NFC de 100% dos artistas para gravação DAW, a Jurisprudência Acústica de Duas Velocidades (Concessão de Silêncio de Estúdio `4.200 cB` vs. Preempção de Via Rápida por Aspirador de Inundação `8.200 cB`) e a luthieria livre de `CITES` ($\le 800\,\mathrm{bp}$):

```mermaid
stateDiagram-v2
    [*] --> UnmediatedBrassLatchOpen
    state "Domínio A: LambdaUnmediatedAcousticSalonAndStudioNode" as DomainA {
        UnmediatedBrassLatchOpen: Chave-Faca Física de Latão em CIRCUITO ABERTO\n(interiorAudioVideoBusOpenCircuit == true; 0 mV para Microfones/Câmeras da Sala)
        PerimeterStageLanternLoop: Sensores Externos SPL Limitados por Banda Monitoram o Perímetro (<550 cB Dia / <380 cB Noite / <650 cBC Avifauna)\nAcender Lanterna Âmbar de Palco em >= 9.000 bp (90% do Teto) e Cunhar AcousticComplianceAttestation
        OptInRecordingSession: 100% dos Artistas Encostam Chave NFC (StudioRecordingOptInIntent)\nAtivar Concessão de Silêncio de Estúdio 4.200 cB e Fechar Contator de Áudio para DAW do Cenário Zero
        FastPathWetVacPreemption: Intertravamento de Inundação L2 (priority: 999, <1 ms)! Preemptar Concessão 4.200 cB para Aspirador 8.200 cB\nCunhar Crédito de Tomada Interrompida no Livro-Contábil e Descompilar Semantic Diff de Via Lenta se Falso Positivo
        UnmediatedBrassLatchOpen --> PerimeterStageLanternLoop: Roda Acústica / Sarau / Concerto Não-Mediado
        UnmediatedBrassLatchOpen --> OptInRecordingSession: Co-Assinatura NFC de 100% dos Artistas
        OptInRecordingSession --> FastPathWetVacPreemption: Perigo de Cano Estourado na Prumada Adjacente
        FastPathWetVacPreemption --> OptInRecordingSession: Perigo Sanado / Consenso de Sensor Duplo Ratificado
    }

    state "Domínio B: LambdaLuthieryFineArtsAndInstrumentLibraryNode" as DomainB {
        TonewoodAndPigmentGate: Verificar Madeira Acústica Curada ao Sol do Cenário Eta (tonewoodMoistureMaxBp <= 800 bp)\n100% Livre de CITES (citesEndangeredSpeciesFreeVerified == true) e 0 mg de Pigmentos Cd/Pb
        CncAndTapToneVoicing: Desbaste CNC do Cenário Alpha + Entalhe Manual de Tap-Tone Chladni (mHz)\n+ Ferragens de Bronze do Cenário Theta + Acabamento de Goma-Laca/Óleo do Cenário Nu
        InstrumentLibraryEndowment: Registrar storageVolumeCm3 e transportMassMg no Livro-Contábil\nDotar à Instrumentoteca Compartilhada do Bairro e Barcos de Turnê de Festivais
        TonewoodAndPigmentGate --> CncAndTapToneVoicing
        CncAndTapToneVoicing --> InstrumentLibraryEndowment
    }
```

---

## 2. Cascata de Adaptação BPMN de Camada 4 de Três Níveis (Verificada em 10.000 Ticks no Oasis)

Quando ocorrem flutuações ambientais ou eventos de fronteira durante a execução em `LambdaUnmediatedAcousticSalonAndStudioNode` ou `LambdaLuthieryFineArtsAndInstrumentLibraryNode`, o `col-curationd` aplica a **Cascata de Adaptação BPMN de Camada 4 de 3 Níveis**:

| Nível da Cascata | Condição de Disparo no Cenário Lambda | Comportamento Determinístico de Adaptação de Camada 4 |
| :--- | :--- | :--- |
| **Nível 1: Escalonamento Automático de Parâmetros SI** | Inversão térmica noturna ou brisa aumenta a propagação sonora externa em direção aos pátios de dormitórios ou corredores de avifauna do `Cenário Eta` (`perimeterMeasuredCb >= 495 cB`, $90\%$ de $550\,\mathrm{cB}$). | Acende suavemente a lanterna de vidro âmbar sem tela no palco (`stageAmberLanternWarningTriggered = true`) e atenua os filtros de crossover de subgraves (`cBC`) em `300 cB` ($3{,}0\,\mathrm{dB}$) para que os músicos ajustem a dinâmica naturalmente sem interromper a música. |
| **Nível 2: Substituição Governada de Macro-Subprocesso** | Prumada de utilidades adjacente dispara alarme de inundação de cano estourado durante uma Concessão de Silêncio de Estúdio ativa de `4,200 cB`, ou prancha de madeira acústica de luthieria mede `860 bp` ($8{,}6\%$) de umidade durante semanas chuvosas. | Substitui por macro-subprocesso BPMN pré-ratificado: (a) executa a **Preempção de Camada 2 de Via Rápida (`priority: 999`)**, sobrepondo a concessão de silêncio de `4,200 cB` para o aspirador de emergência de `8,200 cB`, cunhando um crédito de tomada interrompida e estendendo a janela de silêncio do estúdio; (b) encaminha a prancha de `860 bp` (`storageVolumeCm3`, `transportMassMg`) para o gabinete de aclimatação desumidificado até `tonewoodMoistureMaxBp <= 800`. |
| **Nível 3: Bloqueio Rígido Constitucional de Restrição Verdadeira** | Tentativa de energizar microfones internos da sala sem co-assinatura NFC de $100\%$ dos artistas (`ERR_UNCONSENTED_RECORDING_BLOCKED`), criar placar de popularidade individual de artistas/atletas, habilitar apostas esportivas (*bets*) ou registrar grafos de gosto do público / biometria de atletas em $R_0$ (`ERR_ATTENTION_OR_BETTING_ARENA_BANNED`), impor jardim murado de credenciais ao canto/pintura/futebol de várzea (`ERR_CONVIVIAL_PARTICIPATION_WALL_BLOCKED`), instalar grama sintética de microplástico `PFAS`/borracha de pneu (`ERR_SYNTHETIC_TURF_MICROPLASTIC_VETO`), usar madeira ameaçada listada na `CITES` (`ERR_CITES_SPECIES_PROHIBITED`) ou introduzir pigmentos de metais pesados `Cd`/`Pb` (`ERR_TOXIC_PIGMENT_VETO`). | **Bloqueio rígido imediato.** O contator de áudio permanece fisicamente em circuito aberto, payloads de ranqueamento parassocial e apostas são rejeitados no portão `SHACL` e a entrada de materiais da oficina/campo trava até verificação de conformidade. |

---

## 3. Orquestrações BPMN de Montagens Entre Cenários

### 3.1 Montagem 1: `BioregionalTonewoodToLuthieryAndInstrumentLibraryMontageV50` (Domínio B Madeira Acústica `Eta` + Bronze `Theta` + Pigmentos `Nu` $\to$ CNC `Alpha` $\to$ Luthieria `Lambda` e Instrumentoteca Compartilhada)

```mermaid
flowchart TD
    EtaAndTheta["Madeira Acústica Curada ao Sol e Torrefada do Cenário Eta (eta_coppice) (Umidade <= 800 bp, 100% Livre de CITES)\n+ Sinos/Tarraxas de Bronze Fundido do Cenário Theta (theta_foundry) + Pigmentos 0 mg Cd/Pb e Linho do Cenário Nu (nu_fashion)"]
    AlphaCnc["Cenário Alpha (alpha_fabrication)\nDesbaste CNC de Precisão de Braço, Escala e Tampo Acústico"]
    LambdaLuthiery["Domínio B do Cenário Lambda (LambdaLuthieryFineArtsAndInstrumentLibraryNode)\nEntalhe Manual de Tap-Tone Chladni (mHz) + Acabamento em Goma-Laca/Óleo de Linhaça (storageVolumeCm3, transportMassMg)"]
    LibraryAndYouth["Instrumentoteca Compartilhada do Bairro + Rodas Juvenis de Música e Aprendizagem de Luthieria nos Cenários Delta/Iota/Kappa"]

    EtaAndTheta --> AlphaCnc --> LambdaLuthiery --> LibraryAndYouth
```

### 3.2 Montagem 2: `UnmediatedSalonToOptInDawAndAlexandriaPressMontageV50` (Domínio A Salão Não-Mediado $\to$ DAW Multicanal Opt-In `Zero` $\to$ Cancioneiros em Papel de Trapo de 300 Anos `Iota` $\to$ Turnê `Beta`)

```mermaid
flowchart TD
    UnmediatedSalon["Domínio A do Cenário Lambda (LambdaUnmediatedAcousticSalonAndStudioNode)\nEnsaio Acústico Não-Mediado (Chave-Faca de Latão em CIRCUITO ABERTO) + Lanterna Âmbar de Palco (<550 cB / <380 cB / <650 cBC)"]
    OptInAndQuietLease["Co-Assinatura NFC de 100% dos Artistas (StudioRecordingOptInIntent) sob Concessão de Silêncio de Estúdio 4.200 cB\n(Protegida por Preempção de Via Rápida de Aspirador 8.200 cB e Semantic Diff de Via Lenta)"]
    ZeroAndIota["Masterização em DAW Multicanal de Código Aberto do Cenário Zero (zero_software)\n+ CID de Áudio em Alexandria e Cancioneiros Smyth em Papel de Trapo de 300 Anos do Cenário Iota (storageVolumeCm3, transportMassMg)"]
    BetaTour["Cenário Beta (beta_transit)\nBarcos Fluviais Elétricos e Vans de Turnê Transportam Conjuntos e Cancioneiros Entre Nós Irmãos da Bacia Hidrográfica"]

    UnmediatedSalon --> OptInAndQuietLease --> ZeroAndIota --> BetaTour
```

### 3.3 Montagem 3: `ThreeTierPaperLifecycleAndPrintArtsMontageV50` (`LambdaPrintArtsAndMortalBookcraftProcess` — Xilogravura, *Cordel*, Zines, Cartas de Amor & Portão de Segunda Camada de Consentimento)

Fluxo executável BPMN 2.0 unindo gravura, *cordel*, zines, cadernos de artista e partituras do `Cenário Lambda` à oficina de papel em três níveis do `Cenário Iota`, impondo segunda camada ativa de consentimento de autores/retratados vivos antes de renovar tiragens Nível 2 ou promover obras ao papel de trapo Nível 3, e devolvendo folhas aposentadas ou privadas ao círculo pelo Hidropolpador Cego:

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  id="Defs_LambdaPrintArtsAndMortalBookcraftV50_PTBR"
                  targetNamespace="https://w3id.org/collective/v1/lambda">

  <bpmn:process id="LambdaPrintArtsAndMortalBookcraftProcess"
                name="Gravura, Cordel, Zines &amp; Livro Mortal com Segunda Camada de Consentimento e Retorno ao Hidropolpador Cego"
                isExecutable="true"
                col:zeroFloatVerified="true">

    <bpmn:startEvent id="Start_PrintArtsCommission" name="Receber PrintArtsAndMortalBookcraftIntent (0 mg Cloro, 0 mg Laminação Plástica, 0 mg Tinta com Metais Pesados)" />

    <bpmn:serviceTask id="Task_DrawMatchedPaperTierFromIotaMill" name="Retirar Nível de Papel Adequado do Moinho Iota (Nível 1 Palha/Bagaço, Nível 2 Livros/Cartas Mortais ou Nível 3 Trapo 300 Anos)"
                      col:daemon="col-commonsd" />
    <bpmn:sequenceFlow id="Flow_LP01" sourceRef="Start_PrintArtsCommission" targetRef="Task_DrawMatchedPaperTierFromIotaMill" />

    <bpmn:serviceTask id="Task_PrintAndBindWithBotanicalOrLampblackInks" name="Imprimir &amp; Encadernar Xilogravura, Cordel, Zines, Cadernos de Artista ou Partituras (Tintas Botânicas Laváveis ou Negro-de-Fumo)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_LP02" sourceRef="Task_DrawMatchedPaperTierFromIotaMill" targetRef="Task_PrintAndBindWithBotanicalOrLampblackInks" />

    <bpmn:exclusiveGateway id="Gateway_EndOfCycleConsentOrReturn" name="Segunda Camada de Consentimento &amp; Revisão Viva Aprovada para Nova Tiragem Nível 2 ou Promoção ao Nível 3?" />
    <bpmn:sequenceFlow id="Flow_LP03" sourceRef="Task_PrintAndBindWithBotanicalOrLampblackInks" targetRef="Gateway_EndOfCycleConsentOrReturn" />

    <bpmn:serviceTask id="Task_PromoteOrRenewWithExplicitConsent" name="Sim: Verificar livingAuthorAndSubjectActiveConsentRequired == true &amp; Produzir Nova Tiragem Nível 2 ou Edição Cânone Nível 3 de 300 Anos"
                      col:daemon="col-commonsd" />
    <bpmn:sequenceFlow id="Flow_LP04_Yes" sourceRef="Gateway_EndOfCycleConsentOrReturn" targetRef="Task_PromoteOrRenewWithExplicitConsent" />

    <bpmn:serviceTask id="Task_ReturnToCircleBlindHydropulper" name="Não / Descarte Privado: Retornar Anonimamente pelo Hidropolpador Cego &lt;60 s (0 Câmeras, 0 NFC) ou Cinzas Limpas de Lareira ao Solo"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_LP04_No" sourceRef="Gateway_EndOfCycleConsentOrReturn" targetRef="Task_ReturnToCircleBlindHydropulper" />

    <bpmn:exclusiveGateway id="Gateway_JoinPrintCircle" name="Convergir Continuidade Consentida ou Retorno Circular da Fibra" />
    <bpmn:sequenceFlow id="Flow_LP05_A" sourceRef="Task_PromoteOrRenewWithExplicitConsent" targetRef="Gateway_JoinPrintCircle" />
    <bpmn:sequenceFlow id="Flow_LP05_B" sourceRef="Task_ReturnToCircleBlindHydropulper" targetRef="Gateway_JoinPrintCircle" />

    <bpmn:endEvent id="End_PrintArtsCycleComplete" name="Ciclo ThreeTierPaperLifecycleAndPrintArtsMontageV50 Registrado no Livro-Contábil (storageVolumeCm3 == 38000, transportMassMg == 14200000)" />
    <bpmn:sequenceFlow id="Flow_LP06" sourceRef="Gateway_JoinPrintCircle" targetRef="End_PrintArtsCycleComplete" />
  </bpmn:process>
</bpmn:definitions>
```

---

## 4. Fluxo de Trabalho BPMN do Ciclo de Vida Autopoético do Nó (`NodeGenesisIntent` $\to$ `NodeEvolutionIntent` $\to$ `NodeDecommissionIntent`)

```mermaid
flowchart LR
    G["NodeGenesisIntent\nVia A: LOCAL_MESH_SEED (Três Bibliotecas Soberanas)\nVia B: LEGACY_BEACON_BOOTSTRAP (Ponto de Cultura / Estúdio HTML5 -> Appliance DIN)\n+ Santuário da Via 4 R0_GUEST de Roda Acústica Aberta e Empréstimo no Salão desde o Tick 0"]
    E["NodeEvolutionIntent\nEscala (Delta N_s, Delta N_p) + Adequação de 5 Pilares F_node em [0, 10.000 bp]\n+ Libertação Zero-Stat Estágio I -> II -> III (Canário Oasis de 10.000 Ticks)"]
    D["NodeDecommissionIntent (Descomissionamento Limpo de 6 Portões)\n1. Sincronização >=3 Nós de Alexandria | 2. 0 Logs de Áudio Não-Consentidos\n3. Dotação Zero-Desperdício de Instrumentos/Madeiras | 4. Exportação BBS+ | 5. L3=0 | 6. KMS <100ms"]
    G --> E --> D
```

---

## 5. ***Folia*** (*Revel*) — Alegria como Fim em Si Mesma, Brincar Intergeracional, RPG de Mesa & Festas (`LambdaRevelJoyPlayAndFestivalCommonsProcess`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  id="Defs_LambdaRevelJoyPlayV50_PTBR"
                  targetNamespace="https://w3id.org/collective/v1/lambda/revel">
  <bpmn:process id="LambdaRevelJoyPlayAndFestivalCommonsProcess"
                name="Folia (Revel): Alegria, Brincar Intergeracional, RPG de Mesa, Festas &amp; Trava Antiprodutivista"
                isExecutable="true"
                col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_Revel" name="RevelJoyPlayAndFestivalCommonsIntent Aberta (LENS-LAMBDA-REVEL, 0 BCC no Livro-Contabil)" />
    <bpmn:serviceTask id="Task_LockAntiProductivityAndIdleness" name="Impor playAsConstitutionalEndInItself==true, joyOptimizationAndMonetizationBanned==true, leisureReputationFarmingBanned==true &amp; unscheduledIdlenessAndWonderProtected==true" col:daemon="col-commonsd" />
    <bpmn:serviceTask id="Task_OpenPlayRpgAndSafeGear" name="Borrar Fronteiras Delta/Lambda (adultChildishJoyShamingBanned==true), Verificar nonHazardousPlayEquipmentVerified==true (Pipas Sem Cerol) &amp; Mesas Abertas de RPG de Mesa (collaborativeRpgAndStorytellingPlayCommonsEnabled==true)" col:daemon="col-commonsd" />
    <bpmn:serviceTask id="Task_ActivateStreetFestivalFeastAndQuietAlcove" name="Ativar Rua de Brincar Beta Sem Carros, Caldeirao Festivo Gama, Clareira de Rede Eta, Sala Calma &lt;= 300 cB &amp; Chave Nao-Mediada (performativeSocialMediaFilmingBanned==true)" col:daemon="col-execd" />
    <bpmn:endEvent id="End_RevelComplete" name="Alegria Humana Sem Medicao, Brincar &amp; Encanto Protegidos com Zero Metricas Produtivistas" />
    <bpmn:sequenceFlow id="Flow_RV_1" sourceRef="Start_Revel" targetRef="Task_LockAntiProductivityAndIdleness" />
    <bpmn:sequenceFlow id="Flow_RV_2" sourceRef="Task_LockAntiProductivityAndIdleness" targetRef="Task_OpenPlayRpgAndSafeGear" />
    <bpmn:sequenceFlow id="Flow_RV_3" sourceRef="Task_OpenPlayRpgAndSafeGear" targetRef="Task_ActivateStreetFestivalFeastAndQuietAlcove" />
    <bpmn:sequenceFlow id="Flow_RV_4" sourceRef="Task_ActivateStreetFestivalFeastAndQuietAlcove" targetRef="End_RevelComplete" />
  </bpmn:process>
</bpmn:definitions>
```
