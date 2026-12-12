# Módulo 05: Fluxos de Trabalho Executáveis BPMN 2.0 — Ciclo de Vida do Nó, Montagem de Aprendizagem Polímata & Intertravamentos `BBS+` em `< 50 ms` (`SCN-KAPPA-APPRENTICE`)

* **Cenário:** Cenário Capa — Aprendizagem Polímata Sem Dívida, Círculos de Cultura & Mestria Não-Rastreável (`SCN-KAPPA-APPRENTICE`)
* **Índice Pai:** [bra/detailed/README.md](./README.md) · [README Principal (PT-BR)](../README.md)

---

## 1. Fluxo 1: Ciclo de Vida Autopoiético do Nó (`KappaAutopoieticLifecycleProcess`)

Orquestra a **Gênese do Nó (`NodeGenesisIntent`)**, a **Evolução em 3 Eixos (`NodeEvolutionIntent`)** e o **Descomissionamento Limpo de 6 Portões (`NodeDecommissionIntent`)** nos dois domínios acoplados (`KappaApprenticeshipGuildNode` + `KappaSafetyInterlockAndCapstoneNode`).

```mermaid
flowchart TD
    Start(["Gatilho de Gênese:<br/>Via A (LOCAL_MESH_SEED) ou<br/>Via B (LEGACY_BEACON_BOOTSTRAP)"])
    P1["1. Bootstrap Criptográfico & de Soberania<br/>Emitir did:collective:node:kappa-apprenticeship-guild e kappa-safety-capstone<br/>Fixar @context offline urn:cid:bafkreikappa33contextv50"]
    P2["2. Verificação de Privacidade em R0 & Intertravamentos LOTO<br/>Verificar tuitionFeeBcc == 0 no Livro-Contábil e publicMistakeTelemetryPermitted == false<br/>Calibrar Coleiras UWB/BLE <= 2.000 mm & Contatores LOTO BBS+ <= 50 ms"]
    P3["3. Pareamento com a Malha & Ativação da Via 4 de Aprendizagem Livre<br/>Parear nós Alpha, Gamma, Beta, Delta, Omicron, Tau, Iota, Eta, Phi, Chi, Sigma<br/>Habilitar AnonymousLearnerCuriosityPassV50 (R0_GUEST, 0 BCC)"]
    Active["OPERAÇÃO ACOPLADA ATIVA<br/>Domínio A: Cadernos BKT Privados em R0, Ensaios Oasis (0x01) & Bolsas Anti-Martírio<br/>Domínio B: Coleira BLE <= 2.000 mm, Bancas 3-de-3 Sem Parentesco & LOTO BBS+ < 50 ms"]
    EvoGate{"Evolução Trimestral ou<br/>Retrofit LOTO Estágio II?"}
    Evo["Executar NodeEvolutionIntent<br/>Canário Oasis (Layer 1b, 0x01) de 10.000 Ticks<br/>Retrofits RISC-V Abertos OpenLOTO-50ms & Coleiras UWB/BLE (D_t -> 0 bp)"]
    DecomGate{"Descomissionamento ou<br/>CELLULAR_NODE_MERGER?"}
    G1["Portões 1 & 2: Transferir Coortes de Aprendizes Ativos para Mentores T4 Pareados<br/>Exportar Credenciais BBS+ Próprias T1–T4 & Registros de Retrofit"]
    G3["Portões 3–6: Doar Bancadas, Padrões & Lotes de Peças de Teste (storageVolumeCm3, transportMassMg)<br/>Arquivar Currículos no Iota, Verificar 0 BCC no Livro-Contábil & Zerar Chaves (< 100 ms)"]
    End(["Descomissionado / Fundido com Zero Aprendizes Desassistidos"])

    Start --> P1 --> P2 --> P3 --> Active
    Active --> EvoGate
    EvoGate -- "Sim" --> Evo --> Active
    EvoGate -- "Não" --> DecomGate
    DecomGate -- "Não" --> Active
    DecomGate -- "Sim" --> G1 --> G3 --> End
```

---

## 2. Fluxo 2: Domínio A — Rotação Polímata Sem Dívida, Domínio `BKT` Privado em $R_0$ & Montagem de Curiosidade Juvenil (`KappaPolymathicApprenticeshipProcess`)

Compila `ApprenticeshipEnrollmentIntent` / `PolymathicApprenticeshipMontageV50` (incluindo os Laços de Curiosidade Juvenil do Estágio III vindos do `Scenario Delta` e o acolhimento Via 4 `AnonymousLearnerCuriosityPassV50`) em um grafo de aprendizagem entre 5 cenários:

```mermaid
sequenceDiagram
    autonumber
    participant Learner as Aprendiz / Jovem Explorador / Hóspede Via 4
    participant KappaA as Domínio A: KappaApprenticeshipGuildNode
    participant IotaEta as Cenário Iota / Eta (Alexandria & Ecologia)
    participant Oasis as Simulador Oasis (Layer 1b, 0x01)
    participant AlphaGamma as Bancadas Alpha / Gamma / Lambda
    participant Sigma as Cenário Sigma (Anti-Martírio & Escudo de Cuidado)

    Sigma->>KappaA: 1. Gatilho Opcional: Publicar MentorshipFellowshipOffer (concentração > 4.000 bp)
    Learner->>KappaA: 2. Matricular via ApprenticeshipEnrollmentIntent (tuitionFeeBcc == 0 no Livro-Contábil)
    KappaA->>IotaEta: 3. Baixar GuildPreparednessSyllabus & Pacote de Ética Ecológica dos Materiais
    Learner->>Oasis: 4. Concluir Ensaios Interativos de Risco (Logs de Erro só em R0 -> Habilitado para T1)
    KappaA->>AlphaGamma: 5. Reservar Bancada Supervisionada & Lote de Peça de Teste (storageVolumeCm3, transportMassMg)
    loop Prática Mentorada de Bancada & Retrofits Estágio II de Direito ao Reparo
        Learner->>AlphaGamma: 6. Praticar sob Coleira BLE <= 2.000 mm do Mestre & Co-Construir Kits Estágio II
        Learner->>Learner: 7. Atualizar Domínio BKT Inteiro Privado em R0 até localBktMasteryBp >= 9.500 bp
    end
```

---

## 3. Fluxo 3: Domínio B — Coleira `BLE` $\le 2.000\,\mathrm{mm}$, Banca `3-de-3` Anti-Nepotismo & Destravamento `LOTO` `BBS+` Não-Rastreável em `< 50 ms` (`KappaCapstoneAndToolSovereigntyProcess`)

Impõe a montagem `CapstoneAndToolSovereigntyMontageV50` através do `Scenario Kappa`, `Scenario Omicron` (zero sobreposição de parentesco), `Scenario Phi` / `Scenario Tau` (examinadores eméritos/visitantes) e `Scenario Alpha` / `Theta` / `Chi` (destravamentos de contator `LOTO` em `< 50 ms`):

```mermaid
flowchart TD
    Ready(["Candidato Atinge localBktMasteryBp >= 9.500 bp em R0<br/>Fabrica Peça de Teste da Banca (storageVolumeCm3, transportMassMg)"])
    Panel["Compor Banca 3-de-3 (capstonePanelSignatoriesCount == 3)<br/>Consultar Grafo Familiar Scenario Omicron para Zero Sobreposição (omicronKinshipOverlapCount == 0)"]
    KinGate{"Os 3 Examinadores São<br/>Sem Parentesco (Overlap == 0)?"}
    Tier2["Cascata Nível 2: Despachar Sábio Emérito Visitante do Scenario Phi ou<br/>Mestre do Scenario Tau Via 3 com Transporte Beta & Suíte Zeta"]
    Metrology["Verificar Metrologia Física da Peça de Teste & Leitura Determinística<br/>Os 3 Examinadores Tocam Crachás NFC Simultaneamente (SociologicalCapstoneAttestation)"]
    Mint["Emitir Credencial BBS+ Cega Própria T2_Autonomous_Practitioner"]
    Unlock["Operador Apresenta ZeroKnowledgeToolUnlockIntent na Máquina Alpha / Theta / Chi"]
    LotoGate{"Prova BBS+ Válida (<= 50 ms)<br/>& Recência Ativa?"}
    Energize["Energizar Contator LOTO da Máquina em <= 32 ms com Zero Registro de Identidade"]
    Refresher["Redirecionar para Ensaio Calmo de 15 Min no Oasis (0x01)"]

    Ready --> Panel --> KinGate
    KinGate -- "Não (Parentesco Local)" --> Tier2 --> Metrology
    KinGate -- "Sim (Overlap == 0)" --> Metrology --> Mint --> Unlock --> LotoGate
    LotoGate -- "Válida" --> Energize
    LotoGate -- "Recência Expirada" --> Refresher --> Unlock
```

### Fragmento XML Executável BPMN 2.0 (`KappaCapstoneAndToolSovereigntyProcess`)
```xml
<bpmn:process xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL" xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="KappaCapstoneAndToolSovereigntyProcess" isExecutable="true" col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_CapstoneRequest" name="Candidato Comprova localBktMasteryBp &gt;= 9500 em R0"/>
  <bpmn:serviceTask id="Task_VerifyOmicronZeroKinOverlap" name="Scenario Omicron: Verificar omicronKinshipOverlapCount == 0 Entre os 3 Examinadores &amp; Candidato"/>
  <bpmn:serviceTask id="Task_VerifyTestPieceMetrology" name="Scenario Alpha: Verificar Tolerancias da Peca de Teste Fabricada (storageVolumeCm3, transportMassMg)"/>
  <bpmn:serviceTask id="Task_CoSign3of3Capstone" name="Dominio B: Co-Assinatura NFC Simultanea 3-de-3 (SociologicalCapstoneAttestation) &amp; Emissao BBS+ Cega"/>
  <bpmn:serviceTask id="Task_ZeroKnowledgeToolUnlock" name="Dominio B &amp; Camada 2: Verificar ZeroKnowledgeToolUnlockIntent em &lt;= 50 ms &amp; Energizar Contator LOTO"/>
  <bpmn:endEvent id="End_UnlinkableAutonomousSteward" name="Praticante Autonomo Operando com Seguranca &amp; Zero Vigilancia"/>

  <bpmn:sequenceFlow id="f1" sourceRef="Start_CapstoneRequest" targetRef="Task_VerifyOmicronZeroKinOverlap"/>
  <bpmn:sequenceFlow id="f2" sourceRef="Task_VerifyOmicronZeroKinOverlap" targetRef="Task_VerifyTestPieceMetrology"/>
  <bpmn:sequenceFlow id="f3" sourceRef="Task_VerifyTestPieceMetrology" targetRef="Task_CoSign3of3Capstone"/>
  <bpmn:sequenceFlow id="f4" sourceRef="Task_CoSign3of3Capstone" targetRef="Task_ZeroKnowledgeToolUnlock"/>
  <bpmn:sequenceFlow id="f5" sourceRef="Task_ZeroKnowledgeToolUnlock" targetRef="End_UnlinkableAutonomousSteward"/>
</bpmn:process>
```

---

## 4. Fluxo 4: Partida a Frio Provisória de Saber-Fazer via Camada 7 com Desconto Epistêmico & Graduação por Confiança Empírica (`KappaL7ColdBootAndEmpiricalGraduationProcess`)

Codifica a assimetria epistêmica d'O Coletivo (**confiança humana nativa do Coletivo `10.000 bp` > papel institucional descontado da Camada 7 `<= 6.000 bp`**) para que nós recém-fundados ou isolados possam inicializar com segurança sem importar o credencialismo legado, apagando em seguida a suspeita provisória mediante trabalho físico realizado sem falhas ou corroboração presencial de pares do Coletivo sem parentesco:

```mermaid
flowchart TD
    Start(["Saber-Fazer Necessário na Partida a Frio de Nó Novo/Isolado<br/>Verificar Mentores Locais e Visitantes T3/T4 do Coletivo"])
    NativeGate{"Mentor Nativo do Coletivo /<br/>Banca 3-de-3 Disponível?"}
    NativePath["Preferir Via Nativa do Coletivo (Confiança 10.000 bp)<br/>Executar KappaCapstoneAndToolSovereigntyProcess Padrão"]
    L7Check["Verificar coldBootLocalMentorShortageVerified == true<br/>Ler Prova Zero-Vazamento de R0StatutoryLicenseAndUnionVaultV50 (0 Exposição Civil Pública)"]
    OasisGate["Ensaio Local Obrigatório de Segurança:<br/>Aprovar Simulação de Risco no Oasis (0x01) (localBktMasteryBp >= 9.500 bp)"]
    MintProv["Emitir ProvisionalL7KnowHowAttestationV50 Descontado<br/>Confiança <= 6.000 bp | Desconto L7 >= 4.000 bp | Bônus Voto: 0 bp | TTL <= 90d<br/>canMintMasterOrCapstoneSolo == false | Vigilância Reforçada na Camada 2"]
    Probation{"Zero Cortes na Camada 2 E<br/>(>= 3 Lotes Físicos Zero-Falha OU<br/> >= 2 Co-Assinaturas Sem Parentesco)?"}
    Freeze["Falha na Camada 2 ou Expiração 90d:<br/>Pausar Destravamento Provisório -> Redirecionar para Oasis / Revisão por Pares"]
    Graduate["Executar CollectiveEmpiricalTrustGraduationIntent<br/>Zerar Suspeita L7 (l7EpistemicDiscountBp -> 0 bp)<br/>Promover para NATIVE_COLLECTIVE_VERIFIED (10.000 bp BBS+) & Desligar Vínculo L7 (D_cred -> 0 bp)"]

    Start --> NativeGate
    NativeGate -- "Sim (Preferencial)" --> NativePath
    NativeGate -- "Não (Escassez Comprovada)" --> L7Check --> OasisGate --> MintProv --> Probation
    Probation -- "Falha / Expirado" --> Freeze
    Probation -- "Corroborado" --> Graduate
```

### XML Executável BPMN 2.0 (`KappaL7ColdBootAndEmpiricalGraduationProcess`)
```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/2010/0524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_KappaL7ColdBootGraduation_v33"
                  targetNamespace="https://w3id.org/collective/v1/kappa/bpmn">
  <bpmn:process id="KappaL7ColdBootAndEmpiricalGraduationProcess" name="Partida a Frio Provisória via Camada 7 com Desconto Epistêmico &amp; Graduação Empírica" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:extensionElements>
      <col:invariants floatAllowed="false" collectiveNativeTrustPreferredOverL7="true" maxProvisionalConfidenceBp="6000" minL7EpistemicDiscountBp="4000" legacyCredentialVotingBonusBp="0" maxProvisionalTtlS="7776000" canMintMasterOrCapstoneSolo="false" minLocalBktMasteryBp="9500" />
    </bpmn:extensionElements>
    <bpmn:startEvent id="Start_L7ColdBootRequest" name="Receber ProvisionalL7ColdBootCapabilityIntent em Escassez Comprovada de Mentores Locais" />
    <bpmn:serviceTask id="Task_VerifyShortageAndR0VaultProof" name="Domínio A: Verificar coldBootLocalMentorShortageVerified == true &amp; Prova Zero-Vazamento de R0StatutoryLicenseAndUnionVaultV50 (0 Exposição Pública)" col:daemon="col-execd" />
    <bpmn:serviceTask id="Task_VerifyLocalOasisRehearsal" name="Domínio A: Verificar Ensaio Local Obrigatório no Oasis (0x01) localBktMasteryBp &gt;= 9500" col:daemon="col-execd" />
    <bpmn:serviceTask id="Task_MintDiscountedProvisionalToken" name="Domínio B: Emitir ProvisionalL7KnowHowAttestationV50 Descontado (&lt;=6000 bp, 0 bp Bônus Voto, &lt;=90d TTL, Mestre Solo Travado)" col:daemon="col-execd" />
    <bpmn:serviceTask id="Task_TelemetryWitnessRealizedWork" name="Testemunho L1: Auditar Lotes Físicos Realizados (&gt;=3) &amp; Verificar layer2SafetyInterlockTripsCount == 0" col:daemon="col-telemetryd" />
    <bpmn:serviceTask id="Task_EmpiricalGraduationToNativeTrust" name="Domínio B: Executar CollectiveEmpiricalTrustGraduationIntent (l7EpistemicDiscountBp -&gt; 0, Promover para 10000 bp NATIVE_COLLECTIVE_VERIFIED BBS+, Desligar Vínculo L7)" col:daemon="col-execd" />
    <bpmn:endEvent id="End_NativeCollectiveVerified" name="Guardião Graduado para Confiança Nativa Plena de 10000 bp no Livro-Contábil (D_cred == 0 bp)" />

    <bpmn:sequenceFlow id="cb1" sourceRef="Start_L7ColdBootRequest" targetRef="Task_VerifyShortageAndR0VaultProof" />
    <bpmn:sequenceFlow id="cb2" sourceRef="Task_VerifyShortageAndR0VaultProof" targetRef="Task_VerifyLocalOasisRehearsal" />
    <bpmn:sequenceFlow id="cb3" sourceRef="Task_VerifyLocalOasisRehearsal" targetRef="Task_MintDiscountedProvisionalToken" />
    <bpmn:sequenceFlow id="cb4" sourceRef="Task_MintDiscountedProvisionalToken" targetRef="Task_TelemetryWitnessRealizedWork" />
    <bpmn:sequenceFlow id="cb5" sourceRef="Task_TelemetryWitnessRealizedWork" targetRef="Task_EmpiricalGraduationToNativeTrust" />
    <bpmn:sequenceFlow id="cb6" sourceRef="Task_EmpiricalGraduationToNativeTrust" targetRef="End_NativeCollectiveVerified" />
  </bpmn:process>
</bpmn:definitions>
```

---

## 5. Fluxo de Certificação Corporificada *Guildmark* (`KappaGuildmarkCertificationProcess` — Em Par com o *Socratic Tutor* do `Cenário Iota` na `SocraticTutorToGuildmarkLearningMontageV50`)

Fluxo executável BPMN 2.0 do ***Guildmark*** (`/l6/kappa/guildmark`): recebe passagem conceitual sem vazamento do ***Socratic Tutor***, executa `BKT` privado em $R_0$ (`>= 9.500 bp`, `0` erros públicos), resolve simuladores plugáveis adequados ao domínio (ponte de ferramentas ausentes no `Cenário Zero` + fallback open-source primeiro, comerciais permitidos na Camada 7; recusando o `Oasis` como ferramenta-deus única), supervisiona prática em bancada sob coleira `BLE` $\le 2.000\,\mathrm{mm}$ e impõe Bancas `3-de-3` estritamente humanas (`aiSoloSafetyCertificationBanned == true`, `omicronKinshipOverlapCount == 0`) para emitir credenciais `BBS+` não-rastreáveis em `< 50 ms`:

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_KappaGuildmarkCertification_v33_PTBR"
                  targetNamespace="https://w3id.org/collective/v1/kappa/bpmn">
  <bpmn:process id="KappaGuildmarkCertificationProcess"
                name="Guildmark Certificação Corporificada em Par com Socratic Tutor &amp; Simuladores Plugáveis"
                isExecutable="true"
                col:zeroFloatVerified="true">
    <bpmn:extensionElements>
      <col:invariants floatAllowed="false" aiSoloSafetyCertificationBanned="true" surveillanceProctoringAndKeystrokeLoggingBanned="true" publicMistakeTelemetryPermitted="false" oasisSingleGodToolMythRejected="true" minBktReadinessBp="9500" maxBbsPlusUnlockMs="50" />
    </bpmn:extensionElements>

    <bpmn:startEvent id="Start_GuildmarkEnrollment" name="Receber GuildmarkEmbodiedCertificationIntent &amp; Passagem Sem Vazamento do Socratic Tutor (/l6/iota/socratic-tutor)" />

    <bpmn:serviceTask id="Task_UpdateR0PrivateBktAndResolveSimulator" name="Estágio 1/2: Atualizar BKT Privado em R0 (&gt;=9500 bp, 0 Erros Públicos) &amp; Acionar Simulador do Domínio (Local Aberto -&gt; Encomenda Cenário Zero -&gt; L7 Open-Source Primeiro / Comercial Permitido)" col:daemon="col-execd" />
    <bpmn:sequenceFlow id="gm1" sourceRef="Start_GuildmarkEnrollment" targetRef="Task_UpdateR0PrivateBktAndResolveSimulator" />

    <bpmn:serviceTask id="Task_MentoredBenchPracticeBleTether" name="Estágio 3: Destravar Bancada Supervisionada T1 sob Coleira BLE &lt;=2000 mm de Mentor Humano (Congelamento de Licença-Cuidado Sigma Ativo)" col:daemon="col-execd" />
    <bpmn:sequenceFlow id="gm2" sourceRef="Task_UpdateR0PrivateBktAndResolveSimulator" targetRef="Task_MentoredBenchPracticeBleTether" />

    <bpmn:serviceTask id="Task_VerifyHuman3of3CapstonePanel" name="Estágio 4A: Verificar Banca 3-de-3 Estritamente Humana (aiSoloSafetyCertificationBanned == true, omicronKinshipOverlapCount == 0) &amp; Tolerâncias Físicas da Peça-Teste" col:daemon="col-commonsd" />
    <bpmn:sequenceFlow id="gm3" sourceRef="Task_MentoredBenchPracticeBleTether" targetRef="Task_VerifyHuman3of3CapstonePanel" />

    <bpmn:serviceTask id="Task_MintUnlinkableBbsPlusToPocketDrive" name="Estágio 4B: Emitir Credencial BBS+ Não-Rastreável (Destravamento LOTO &lt;=50 ms) no Drive de Bolso R0 (0 Persistência em Smartphone)" col:daemon="col-telemetryd" />
    <bpmn:sequenceFlow id="gm4" sourceRef="Task_VerifyHuman3of3CapstonePanel" targetRef="Task_MintUnlinkableBbsPlusToPocketDrive" />

    <bpmn:endEvent id="End_GuildmarkCredentialIssued" name="Credencial Guildmark T2-T4 BBS+ Emitida no Livro-Contábil Sem Vigilância &amp; Sincronizada Opcionalmente ao Almanac" />
    <bpmn:sequenceFlow id="gm5" sourceRef="Task_MintUnlinkableBbsPlusToPocketDrive" targetRef="End_GuildmarkCredentialIssued" />
  </bpmn:process>
</bpmn:definitions>
```


---

## 6. Ciclo Executável Completo *Guildmark*, Elo de Proximidade e Banca Cega `v3.5` (`KappaGuildmarkTetherAndCapstoneLoopProcess`)

O fluxo `v3.5` unifica travas sem dívida e BKT privado em `R0`, intertravamento sem ponto flutuante `<= 200 cm` (`<= 50 ms`), verificação física cega `3-de-3` e emissão de *Guildmark* ZKP BBS+ desvinculável em um único processo BPMN 2.0 determinístico sem ponto flutuante executado estritamente no console offline da bancada.

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  targetNamespace="https://w3id.org/collective/v1/kappa">
  <bpmn:process id="KappaGuildmarkTetherAndCapstoneLoopProcess" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_WorkshopBenchTrigger" name="Registro NFC Duplo Mentor/Aprendiz, Pulso do Elo ou Entrega Banca Cega" />

    <bpmn:serviceTask id="Task_ValidateKappaShacl" name="Validar kappa:DebtFreeGuildmarkAndWorkshopSafetyShape (tuitionAndApprenticeshipDebtBcc==0, r0BktWorkbookLocalOnly==true)" />
    <bpmn:exclusiveGateway id="Gate_DebtAndPrivacyValid" name="Travas Zero-Divida e BKT Local R0 Validas?" />
    <bpmn:endEvent id="End_HaltDebtOrSurveillance" name="Parada: SCHEMA_VIOLATION_DEBT_OR_TRANSCRIPT_SURVEILLANCE" />

    <bpmn:serviceTask id="Task_CheckUwbTetherSquaredDist" name="Avaliar d_cm^2 = dx^2 + dy^2 &lt;= 40000 cm^2 e Acustica &lt;= 7500 cB" />
    <bpmn:exclusiveGateway id="Gate_TetherWithin200Cm" name="Elo do Mentor Dentro de &lt;= 200 cm?" />
    <bpmn:serviceTask id="Task_TripContactorUnder50ms" name="Desarmar Contator DIN e Frear Eixo (&lt;= 50 ms, APPR-01)" />

    <bpmn:serviceTask id="Task_Verify3Of3BlindCapstone" name="Verificar &gt;= 3 Assinaturas Cegas ATECC608A e Emitir Guildmark ZKP Desvinculavel" />
    <bpmn:exclusiveGateway id="Gate_CapstoneComplete" name="Metrologia Cega 3-de-3 e Guildmark ZKP Verificados?" />
    <bpmn:endEvent id="End_HaltTetherOrCapstoneViolation" name="Parada: SCHEMA_VIOLATION_TETHER_OR_CAPSTONE_INTEGRITY" />

    <bpmn:serviceTask id="Task_PublishBenchConsoleAudit" name="Publicar Intencoes no Livro-Contabil e em /l6/kappa/guildmark-bench-console (tuitionAndMentorshipFeeBcc == 0)" />
    <bpmn:endEvent id="End_KappaLoopComplete" name="Ciclo Guildmark Sem Divida, Trava de Proximidade e BKT Local R0 Verificado" />

    <bpmn:sequenceFlow id="Flow_1" sourceRef="Start_WorkshopBenchTrigger" targetRef="Task_ValidateKappaShacl" />
    <bpmn:sequenceFlow id="Flow_2" sourceRef="Task_ValidateKappaShacl" targetRef="Gate_DebtAndPrivacyValid" />
    <bpmn:sequenceFlow id="Flow_3_Fail" sourceRef="Gate_DebtAndPrivacyValid" targetRef="End_HaltDebtOrSurveillance" name="Divida ou Vigilancia Detectada" />
    <bpmn:sequenceFlow id="Flow_3_Pass" sourceRef="Gate_DebtAndPrivacyValid" targetRef="Task_CheckUwbTetherSquaredDist" name="Invariantes Aprovados" />
    <bpmn:sequenceFlow id="Flow_4" sourceRef="Task_CheckUwbTetherSquaredDist" targetRef="Gate_TetherWithin200Cm" />
    <bpmn:sequenceFlow id="Flow_5_Trip" sourceRef="Gate_TetherWithin200Cm" targetRef="Task_TripContactorUnder50ms" name="d^2 &gt; 40000 cm^2" />
    <bpmn:sequenceFlow id="Flow_5_Ok" sourceRef="Gate_TetherWithin200Cm" targetRef="Task_Verify3Of3BlindCapstone" name="Elo Armado" />
    <bpmn:sequenceFlow id="Flow_6" sourceRef="Task_TripContactorUnder50ms" targetRef="Task_PublishBenchConsoleAudit" />
    <bpmn:sequenceFlow id="Flow_7" sourceRef="Task_Verify3Of3BlindCapstone" targetRef="Gate_CapstoneComplete" />
    <bpmn:sequenceFlow id="Flow_8_Fail" sourceRef="Gate_CapstoneComplete" targetRef="End_HaltTetherOrCapstoneViolation" name="Falha Integridade Banca" />
    <bpmn:sequenceFlow id="Flow_8_Ok" sourceRef="Gate_CapstoneComplete" targetRef="Task_PublishBenchConsoleAudit" name="Guildmark Verificado" />
    <bpmn:sequenceFlow id="Flow_9" sourceRef="Task_PublishBenchConsoleAudit" targetRef="End_KappaLoopComplete" />
  </bpmn:process>
</bpmn:definitions>
```
