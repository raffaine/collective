# Módulo 05: Fluxos de Trabalho Executáveis BPMN 2.0 — Ciclo de Vida do Nó, Montagem Pós-Parto de 90 Dias & Salvaguarda da Ciranda (`SCN-DELTA-CHILD`)

* **Cenário:** Cenário Delta — Santuário Perinatal, Casulos Pós-Parto & Cirandas de Cuidado Infantil (`SCN-DELTA-CHILD`)
* **Índice Pai:** [bra/detailed/README.md](./README.md) · [README Principal (PT-BR)](../README.md)

---

## 1. Fluxo 1: Ciclo de Vida Autopoiético do Nó (`DeltaAutopoieticLifecycleProcess`)

Orquestra a **Gênese do Nó (`NodeGenesisIntent`)**, a **Evolução em 3 Eixos (`NodeEvolutionIntent`)** e o **Descomissionamento Limpo de 6 Portões (`NodeDecommissionIntent`)** nos dois domínios acoplados (`DeltaPerinatalCocoonNode` + `DeltaChildcarePodNode`).

```mermaid
flowchart TD
    Start(["Gatilho de Gênese:<br/>Via A (LOCAL_MESH_SEED) ou<br/>Via B (LEGACY_BEACON_BOOTSTRAP)"])
    P1["1. Bootstrap Criptográfico & de Soberania<br/>Emitir did:collective:node:delta-perinatal-cocoon e delta-childcare-pod<br/>Fixar @context offline urn:cid:bafkreidelta33contextv50"]
    P2["2. Verificação de Intertravamentos Zero-Câmera & Termodinâmicos<br/>Verificar opticalAndAudioSensorsPermitted == false<br/>Travar válvulas anti-escaldamento <= 311.150 mK; calibrar pasteurizador Holder 335.650 mK"]
    P3["3. Pareamento com a Malha & Ativação da Via 4 de Crise<br/>Parear nós Gamma, Beta, Nu, Sigma, Omicron, Phi, Chi<br/>Habilitar AnonymousPerinatalSanctuaryPassV50 (R0_GUEST, 0 BCC no Livro-Contábil)"]
    Active["OPERAÇÃO ACOPLADA ATIVA<br/>Domínio A: Casulos Pós-Parto de 90 Dias, Banco de Leite & Ciclo de Fraldas a 71C<br/>Domínio B: Ciranda de 2 Adultos (soma w_i <= 40.000 * N_adults, <= 4.000 cB Soneca)"]
    EvoGate{"Evolução Trimestral ou<br/>Retrofit Estágio II?"}
    Evo["Executar NodeEvolutionIntent<br/>Canário Oasis (Layer 1b, 0x01) de 10.000 Ticks<br/>Retrofits RISC-V Abertos Estágio II Holder/Ozônio (D_t -> 0 bp)"]
    DecomGate{"Descomissionamento ou<br/>CELLULAR_NODE_MERGER?"}
    G1["Portões 1 & 2: Transferir Casulos de 90 Dias Ativos & Matrículas da Ciranda<br/>Doar Pasteurizadores Holder, Freezers & Berços Kigumi para Delta Pareado / CLT"]
    G3["Portões 3–6: Arquivar Provas Térmicas & Exportar Credenciais BBS+<br/>Zerar BCC no Livro-Contábil L3, Liberar Vínculo Envolvente & Zerar Nonces (< 100 ms)"]
    End(["Descomissionado / Fundido com Segurança"])

    Start --> P1 --> P2 --> P3 --> Active
    Active --> EvoGate
    EvoGate -- "Sim" --> Evo --> Active
    EvoGate -- "Não" --> DecomGate
    DecomGate -- "Não" --> Active
    DecomGate -- "Sim" --> G1 --> G3 --> End
```

---

## 2. Fluxo 2: Domínio A — Montagem do Casulo Pós-Parto de 90 Dias de Assinatura Única, Banco de Leite & Ciclo de Fraldas a $71{,}0\,^\circ\mathrm{C}$ (`DeltaPerinatalCocoonMontageProcess`)

Compila um único toque parental (`PostpartumCocoonIntent` / `PostpartumCocoonMontageV50`, `cocoonDurationS: 7776000`) ou um **Acolhimento Via 4 de Crise (`AnonymousPerinatalSanctuaryPassV50`)** em um grafo sincronizado de 90 dias entre 5 cenários:

```mermaid
sequenceDiagram
    autonumber
    participant Parent as Gestante / Puérpera (ou Hóspede Via 4)
    participant DeltaA as Domínio A: DeltaPerinatalCocoonNode
    participant Sigma as Cenário Sigma (Homeostase Somática)
    participant Gamma as Cenário Gamma (Cozinha & Despensa)
    participant Beta as Cenário Beta (Rota de Cadeia Fria)
    participant Nu as Cenário Nu (Comuns Têxteis)

    Parent->>DeltaA: 1. Toque Único: PostpartumCocoonIntent (7.776.000 s / 90 Dias) ou Passe R0_GUEST
    DeltaA->>Sigma: 2. Ativar Licença de Cuidado com Congelamento Duplo por 90 Dias (dot(R)_i = 0, 100% B_baseline)
    DeltaA->>Gamma: 3. Agendar 90 Marmitas Diárias de Lactação & Colágeno (Entrega Silenciosa <= 3.500 cB)
    DeltaA->>Nu: 4. Alocar Kit de Fraldas de Algodão Orgânico & Enxoval (NEWBORN_0_3M -> INFANT_3_6M)
    loop A Cada 3,5 Dias (26 Rotas Bissemanais ao longo de 90 Dias)
        DeltaA->>DeltaA: 5. Higienizar Fraldas de Pano (>= 344.150 mK / 71,0 C + Ozônio Aquoso)
        DeltaA->>DeltaA: 6. Pasteurizar Leite Humano Doado (Holder 335.650 mK / 62,5 C x 1.800 s + Ensaio)
        DeltaA->>Beta: 7. Despachar Caixas Térmicas (storageVolumeCm3: 38400, transportMassMg: 12500000)
        Beta->>Parent: 8. Troca Silenciosa na Varanda (Deixar Fraldas Limpas/Marmitas/Leite, Recolher Caixa Lacrada)
    end
```

### Fragmento XML Executável BPMN 2.0 (`DeltaPerinatalCocoonMontageProcess`)
```xml
<bpmn:process xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL" id="DeltaPerinatalCocoonMontageProcess" isExecutable="true">
  <bpmn:startEvent id="Start_OneSignCocoon" name="PostpartumCocoonIntent ou Via 4 R0_GUEST Assinado"/>
  <bpmn:parallelGateway id="Fork_5ScenarioMontage" name="Distribuir PostpartumCocoonMontageV50"/>

  <bpmn:serviceTask id="Task_SigmaDualFreeze" name="Scenario Sigma: Ativar Licenca de Congelamento Duplo de 7.776.000s"/>
  <bpmn:serviceTask id="Task_GammaDailyTiffins" name="Scenario Gamma: Agendar 90 Marmitas Diarias de Lactacao (&lt;= 3.500 cB)"/>
  <bpmn:serviceTask id="Task_DeltaDiaperAndMilkLoop" name="Dominio A: Ciclo de Fraldas 344.150 mK &amp; Banco de Leite Holder 335.650 mK x 1.800s"/>
  <bpmn:serviceTask id="Task_BetaPorchMilkRun" name="Scenario Beta: Empacotar &amp; Rotear Caixas Termicas (storageVolumeCm3: 38400, transportMassMg: 12500000)"/>
  <bpmn:serviceTask id="Task_NuProgressiveLayette" name="Scenario Nu: Escalonar Enxoval Progressivo de Algodao Organico"/>

  <bpmn:parallelGateway id="Join_CocoonActive" name="Casulo Pos-Parto de 90 Dias Sincronizado"/>
  <bpmn:endEvent id="End_CocoonComplete" name="Transicao do Quarto Trimestre de 90 Dias Concluida (domesticCareTokenMinting == 0)"/>

  <bpmn:sequenceFlow id="f1" sourceRef="Start_OneSignCocoon" targetRef="Fork_5ScenarioMontage"/>
  <bpmn:sequenceFlow id="f2" sourceRef="Fork_5ScenarioMontage" targetRef="Task_SigmaDualFreeze"/>
  <bpmn:sequenceFlow id="f3" sourceRef="Fork_5ScenarioMontage" targetRef="Task_GammaDailyTiffins"/>
  <bpmn:sequenceFlow id="f4" sourceRef="Fork_5ScenarioMontage" targetRef="Task_DeltaDiaperAndMilkLoop"/>
  <bpmn:sequenceFlow id="f5" sourceRef="Fork_5ScenarioMontage" targetRef="Task_BetaPorchMilkRun"/>
  <bpmn:sequenceFlow id="f6" sourceRef="Fork_5ScenarioMontage" targetRef="Task_NuProgressiveLayette"/>
  <bpmn:sequenceFlow id="f7" sourceRef="Task_SigmaDualFreeze" targetRef="Join_CocoonActive"/>
  <bpmn:sequenceFlow id="f8" sourceRef="Task_GammaDailyTiffins" targetRef="Join_CocoonActive"/>
  <bpmn:sequenceFlow id="f9" sourceRef="Task_DeltaDiaperAndMilkLoop" targetRef="Join_CocoonActive"/>
  <bpmn:sequenceFlow id="f10" sourceRef="Task_BetaPorchMilkRun" targetRef="Join_CocoonActive"/>
  <bpmn:sequenceFlow id="f11" sourceRef="Task_NuProgressiveLayette" targetRef="Join_CocoonActive"/>
  <bpmn:sequenceFlow id="f12" sourceRef="Join_CocoonActive" targetRef="End_CocoonComplete"/>
</bpmn:process>
```

---

## 3. Fluxo 3: Domínio B — Ciranda Infantil com Co-Presença de 2 Adultos, Salvaguarda Ponderada por Idade & Retirada Criptográfica `Omicron` (`DeltaChildcarePodSafeguardingProcess`)

```mermaid
flowchart TD
    Open(["Abertura Matinal da Ciranda:<br/>Dois Guardiões TIER_2+ Tocam Crachás BBS+ na Lousa NFC Dupla do Vestíbulo"])
    Audit["1. Auditoria de Hardware & Segurança Termodinâmica<br/>opticalAndAudioSensorsPermitted == false<br/>antiScaldTapWaterMaxMk <= 311.150 mK (38,0 C) | CO2 <= 800 ppm"]
    CheckIn["2. Check-In Infantil Ponderado por Idade (CarePodSessionIntent)<br/>Bebê = 20.000 bp | Criança Pequena = 10.000 bp | Pré-Escolar = 5.000 bp<br/>Verificar soma(w_i) <= 40.000 * N_adults"]
    RatioGate{"Proporção ou Piso de<br/>2 Adultos Violado?"}
    HardBlock["Bloqueio Rígido Nível 3 & Trava de Retaguarda<br/>Acionar Campainha do Vestíbulo -> Convocar Adulto de Retaguarda (< 60 s)<br/>Emitir Diff Semântico Ascendente L6 na Lousa E-Ink"]
    Nap["3. Escudo Acústico de Soneca do Meio-Dia (12:30–14:30)<br/>Emitir Sinal de Via Rápida Prioridade 950 ao Nó Envolvente (<= 4.000 cB / 40 dBA)<br/>Suspender serras do Alpha e docas de carga do Beta adjacentes"]
    Pickup["4. Retirada Criptográfica de Duplo Token de Parentesco<br/>Toque da Pulseira NFC Efêmera da Criança + Tag OmicronKinPickupCapabilityV50 do Adulto"]
    PickupGate{"Tag do Adulto Pertence ao<br/>Anel Omicron da Criança?"}
    Unlock["Destravar Trinco Magnético do Vestíbulo & Decrementar weightedChildLoadBp"]
    Deny["Manter Trinco do Vestíbulo Travado & Alertar Guardiões Co-Presentes"]

    Open --> Audit --> CheckIn --> RatioGate
    RatioGate -- "Violado" --> HardBlock --> CheckIn
    RatioGate -- "Válido (N_adults >= 2)" --> Nap --> Pickup --> PickupGate
    PickupGate -- "Autorizado" --> Unlock
    PickupGate -- "Não Autorizado" --> Deny
```

---

## 4. Fluxo 4: Libertação de Cuidado Espontâneo (`TrustedCareRovingPodV50`) & Montagem de 4 Estágios de Graduação para a Soberania da Criança (`ChildSovereigntyGraduationMontageV50` — `Delta` $\to$ `Omicron` $\to$ `Kappa` $\to$ `Tau`)

Este fluxo governa tanto (A) como os cuidadores principais libertam seu tempo livre sem a armadilha de desconfiança/custo do sistema legado de babás (`SpontaneousCareLiberationIntent`), quanto (B) como a criança progride ao longo de quatro estágios evolutivos desde a primeira infância protegida no `Scenario Delta` até a agência soberana plena no `Scenario Tau` (`ChildAutonomyGraduationIntent`):

```mermaid
flowchart TD
    subgraph SpontaneousCare["A. Libertação de Cuidado Inesperado/Espontâneo (TrustedCareRovingPodV50)"]
        SC_Start(["Família Emite SpontaneousCareLiberationIntent<br/>(careReasonDisclosureRequired == false, 0 BCC no Livro-Contábil)"])
        SC_Mode{"Selecionar Modo de Alta Confiança<br/>Sem Câmeras"}
        SC_ModeA["Modo A: TWILIGHT_POD_HEARTH<br/>Ciranda Noturna de Histórias & Pijama na Ciranda<br/>2 Guardiões Credenciados + Ancião Scenario Phi + Sopa Gamma"]
        SC_ModeB["Modo B: TWO_STEWARD_HOME_VISIT<br/>Dupla Pareada de 2 Guardiões BBS+ (ou Parentes Omicron)<br/>Toque NFC Duplo na Porta de Casa (minVettedAdultsPresent >= 2)"]
        SC_Free["Pais Livres para Passear / Descansar (Concerto Lambda / Trilha Beta)<br/>Zero Câmeras de Babá | domesticCareTokenMinting == 0"]
        SC_Start --> SC_Mode
        SC_Mode -- "Ciranda Noturna" --> SC_ModeA --> SC_Free
        SC_Mode -- "Dupla Co-Presente em Casa" --> SC_ModeB --> SC_Free
    end

    subgraph GraduationMontage["B. Montagem de 4 Estágios de Graduação para a Soberania (ChildSovereigntyGraduationMontageV50)"]
        G_S1["Estágio I (0–5 anos): STAGE_1_DELTA_PLAY_POD<br/>Santuário da Ciranda Sem Câmeras<br/>Atenuação do Peso por Idade: 20.000 bp -> 10.000 bp -> 5.000 bp"]
        G_S2["Estágio II (5–10 anos): STAGE_2_OMICRON_KIN_RING<br/>Anel Intergeracional de Parentesco & Livre Circulação (Scenario Omicron)<br/>Circulação Segura entre Hortas, Bibliotecas & Rodas de Anciãos"]
        G_S3["Estágio III (7–15 anos): STAGE_3_KAPPA_CURIOSITY_GUILD<br/>Laços Politécnicos de Curiosidade & Micro-Aprendizagens (Scenario Kappa)<br/>Portfólio BBS+ Próprio de Capacidades (Alpha, Eta, Gamma, Lambda)"]
        G_S4["Estágio IV (Maioridade): STAGE_4_TAU_SOVEREIGN_AGENT<br/>1. Zeragem < 100 ms das Pulseiras Efêmeras da Infância (Tabula Rasa)<br/>2. DID Ed25519 Autônomo no Scenario Tau + Base BCC no Livro-Contábil L3<br/>3. Pacto Autônomo Omicron & Voz Plena V_i(t) = 1 + R_i(t)"]
        G_S1 --> G_S2 --> G_S3 --> G_S4
    end
```

### Fragmento XML Executável BPMN 2.0 (`DeltaChildSovereigntyGraduationAndSpontaneousCareProcess`)
```xml
<bpmn:process xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL" id="DeltaChildSovereigntyGraduationAndSpontaneousCareProcess" isExecutable="true">
  <bpmn:startEvent id="Start_ChildMilestoneOrSpontaneousCare" name="SpontaneousCareLiberationIntent ou ChildAutonomyGraduationIntent Assinado"/>
  <bpmn:serviceTask id="Task_VerifyTwoAdultSpontaneousCare" name="TrustedCareRovingPodV50: Despachar TWILIGHT_POD_HEARTH ou TWO_STEWARD_HOME_VISIT (N_adults &gt;= 2, 0 BCC)"/>
  <bpmn:serviceTask id="Task_Stage2OmicronKinExpansion" name="Estagio II (Scenario Omicron): Expandir Anel Intergeracional de Livre Circulacao"/>
  <bpmn:serviceTask id="Task_Stage3KappaCuriosityGuild" name="Estagio III (Scenario Kappa): Vincular Lacos de Curiosidade Juvenil &amp; Portfolio BBS+ Proprio"/>
  <bpmn:serviceTask id="Task_Stage4TauTabulaRasaGraduation" name="Estagio IV (Scenario Tau): Zerar Pulseiras Efemeras da Infancia (ephemeralChildhoodHistoryZeroized == true) &amp; Emitir DID Soberano"/>
  <bpmn:endEvent id="End_SovereignCommunityAgent" name="Agente Comunitario Independente Graduado (V_i(t) = 1 + R_i(t))"/>
</bpmn:process>
```

---

## 5. *Desbravador* (*Wayfinder*): Agência Juvenil, Pacto Doméstico Antiautoritário &amp; Soberania Graduada (`DeltaWayfinderYouthAgencyAndGraduatedSovereigntyProcess`)

```xml
<bpmn:process xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL" xmlns:col="https://schema.collective.org/v5/" id="DeltaWayfinderYouthAgencyAndGraduatedSovereigntyProcess" name="Desbravador (Wayfinder): Agencia Juvenil, Pacto Domestico Participativo &amp; Soberania Graduada (7-18 Anos)" isExecutable="true" col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_WayfinderYouthAgency" name="YouthAgencyAndGraduatedSovereigntyIntent Assinado no Desbravador (LENS-DELTA-WAYFINDER)"/>
  <bpmn:serviceTask id="Task_EnforceAntiPunitiveLocks" name="Impor coerciveAccessRevocationForbidden==true, childBehaviorPointScoringForbidden==true, gpsContinuousAnkleTrackingForbidden==true &amp; antiDopamineOfflineFirstTechVerified==true"/>
  <bpmn:serviceTask id="Task_CoAuthorGrowthAndHouseholdCovenant" name="Coautorar Trilhas Juvenis (Iota Tutor Socratico + Kappa Selo de Guilda + Beta Andarilho) &amp; Pacto Domestico Participativo (Omicron + Gama + Alfa, 0 BCC)"/>
  <bpmn:exclusiveGateway id="Gw_HouseholdStressOrFriction" name="Sinal de Estresse Domestico, Exaustao Parental ou Violencia Verbal/Psicologica?"/>
  <bpmn:serviceTask id="Task_ParentPauseAndYouthConfidant" name="Ativar Valvula de Pausa Adulta Sigma/Delta OU Canal Confidencial Juvenil Omicron/Psi &amp; Circulo Restaurativo Familiar (Zero Gritos ou Punicao)"/>
  <bpmn:serviceTask id="Task_EnforceGraduatedAutonomyAndPortfolio" name="Garantir Privacidade R0 Desenvolvimental (12-17 Anos), Voz Civica Juvenil, Teto &lt;= 28800 s/sem &amp; Portfolio Escolar Defensivo Minimo (LDB/ECA)"/>
  <bpmn:serviceTask id="Task_TabulaRasaMajorityZeroization" name="Executar Zeragem Tabula Rasa &lt; 100 ms das Fichas da Infancia na Maioridade &amp; Graduar para Agente Soberano no Cenario Tau"/>
  <bpmn:endEvent id="End_WayfinderYouthAgency" name="Agencia Juvenil Digna &amp; Harmonia Familiar Antiautoritaria Ativas"/>
  <bpmn:sequenceFlow id="Flow_WF_1" sourceRef="Start_WayfinderYouthAgency" targetRef="Task_EnforceAntiPunitiveLocks"/>
  <bpmn:sequenceFlow id="Flow_WF_2" sourceRef="Task_EnforceAntiPunitiveLocks" targetRef="Task_CoAuthorGrowthAndHouseholdCovenant"/>
  <bpmn:sequenceFlow id="Flow_WF_3" sourceRef="Task_CoAuthorGrowthAndHouseholdCovenant" targetRef="Gw_HouseholdStressOrFriction"/>
  <bpmn:sequenceFlow id="Flow_WF_4a" sourceRef="Gw_HouseholdStressOrFriction" targetRef="Task_ParentPauseAndYouthConfidant"/>
  <bpmn:sequenceFlow id="Flow_WF_4b" sourceRef="Task_ParentPauseAndYouthConfidant" targetRef="Task_EnforceGraduatedAutonomyAndPortfolio"/>
  <bpmn:sequenceFlow id="Flow_WF_5" sourceRef="Gw_HouseholdStressOrFriction" targetRef="Task_EnforceGraduatedAutonomyAndPortfolio"/>
  <bpmn:sequenceFlow id="Flow_WF_6" sourceRef="Task_EnforceGraduatedAutonomyAndPortfolio" targetRef="Task_TabulaRasaMajorityZeroization"/>
  <bpmn:sequenceFlow id="Flow_WF_7" sourceRef="Task_TabulaRasaMajorityZeroization" targetRef="End_WayfinderYouthAgency"/>
</bpmn:process>
```
