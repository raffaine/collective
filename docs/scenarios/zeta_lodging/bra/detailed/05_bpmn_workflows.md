# Módulo 05: Fluxos de Trabalho Executáveis BPMN 2.0 — Ciclo de Vida do Nó, Hipervisor de Duas Velocidades & Montagens da Casa de Banhos (`SCN-ZETA-LODGE`)

* **Cenário:** Cenário Zeta — Moradia Desmercantilizada em Termo Territorial Coletivo & Casas de Banhos Regenerativas (`SCN-ZETA-LODGE`)
* **Índice Pai:** [bra/detailed/README.md](./README.md) · [README Principal (PT-BR)](../README.md)

---

## 1. Fluxo 1: Ciclo de Vida Autopoiético do Nó (`ZetaAutopoieticLifecycleProcess`)

Orquestra a **Gênese do Nó (`NodeGenesisIntent`)**, a **Evolução em 3 Eixos (`NodeEvolutionIntent`)** e o **Descomissionamento Limpo de 6 Portões com Zero Despejo (`NodeDecommissionIntent`)** nos dois domínios acoplados (`ZetaDecommodifiedShelterNode` + `ZetaRegenerativeBathhouseNode`).

```mermaid
flowchart TD
    Start(["Gatilho de Gênese:<br/>Via A (LOCAL_MESH_SEED) ou<br/>Via B (LEGACY_BEACON_BOOTSTRAP)"])
    P1["1. Bootstrap Criptográfico & Antiespeculativo TTC/CDRU<br/>Emitir did:collective:node:zeta-decommodified-shelter e zeta-regenerative-bathhouse<br/>Fixar @context offline urn:cid:bafkreizeta33contextv50 & Travar Escritura TTC"]
    P2["2. Verificação R0_INTERIOR_DARK & Ciclos Termodinâmicos<br/>Verificar internalRentBcc == 0 no Livro-Contábil e r0InteriorSensorsPermitted == false<br/>Verificar Serpentina DWHR >= 5.500 bp, Jardim 72h >= 259.200 s & Biocarvão <= -25 Pa"]
    P3["3. Pareamento do Hipervisor Envolvente & Ativação da Via 4<br/>Parear nós Gamma, Delta, Lambda, Alpha, Xi, Omicron, Tau, Phi, Beta, Mu, Eta, Nu<br/>Habilitar AnonymousShelterAndBathhouseSanctuaryPassV50 (Chave de Latão < 500 ms)"]
    Active["OPERAÇÃO ACOPLADA ATIVA<br/>Domínio A: Moradia TTC Aluguel-Zero, Reserva >= 500 bp & Hipervisor de Duas Velocidades<br/>Domínio B: Casa de Banhos (313.150 mK), Jardim Filtrante 72h & Biocarvão <= -25 Pa"]
    EvoGate{"Evolução Trimestral ou<br/>Retrofit Hidrônico Estágio II?"}
    Evo["Executar NodeEvolutionIntent<br/>Canário Oasis (Layer 1b, 0x01) de 10.000 Ticks<br/>Retrofits OpenDWHR-55 & OpenVault-Neg25Pa (Phi_t -> 0, D_t -> 0 bp)"]
    DecomGate{"Descomissionamento ou<br/>CELLULAR_NODE_MERGER?"}
    G1["Portões 1 & 2: Realocação Sem Despejo de Moradores, Refúgios Omicron & Via 4<br/>Reancorar Concessões EnvelopingBoundaryLeaseV50 dos Nós-Filhos"]
    G3["Portões 3–6: Curar Lotes de Biocarvão & Reaproveitar Kigumi/DWHR (storageVolumeCm3, transportMassMg)<br/>Preservar Escritura TTC, Confirmar 0 BCC no Livro-Contábil & Zerar Chaves (< 100 ms)"]
    End(["Descomissionado / Fundido com Zero Despejo & Zero Desperdício"])

    Start --> P1 --> P2 --> P3 --> Active
    Active --> EvoGate
    EvoGate -- "Sim" --> Evo --> Active
    EvoGate -- "Não" --> DecomGate
    DecomGate -- "Não" --> Active
    DecomGate -- "Sim" --> G1 --> G3 --> End
```

---

## 2. Fluxo 2: Domínio A — Moradia Desmercantilizada em `TTC`/`CDRU`, Hipervisor de Duas Velocidades & Montagem Adaptativa Kigumi (`ZetaAdaptiveShelterAndEnvelopingProcess`)

Compila `HousingStewardshipIntent` / `AdaptiveShelterAndHospitalityMontageV50` e `LodgingIntent` / `AnonymousShelterAndBathhouseSanctuaryPassV50` junto à governança de Duas Velocidades (`EnvelopingBoundaryLeaseV50`):

```mermaid
sequenceDiagram
    autonumber
    participant Res as Morador / Par Visitante / Hóspede Via 4
    participant ZetaA as Domínio A: ZetaDecommodifiedShelterNode
    participant XiAlpha as Cenário Xi / Alpha (Kigumi & Mobiliário)
    participant LifeStage as Cenário Delta / Omicron / Tau / Phi
    participant BetaGamma as Cenário Beta / Gamma / Lambda

    LifeStage->>ZetaA: 1. Gatilho do Ciclo da Vida (Casulo Delta, Unificação/Saída Omicron, Estúdio Tau, Suíte Térrea Phi)
    Res->>ZetaA: 2. Assinar HousingStewardshipIntent ou LodgingIntent < 500 ms (internalRentBcc == 0)
    ZetaA->>ZetaA: 3. Verificar r0InteriorSensorsPermitted == false & Alocar Piso de 43 MJ/dia
    ZetaA->>XiAlpha: 4. Reconfigurar Divisórias Kigumi & Fabricar Mobiliário (storageVolumeCm3, transportMassMg)
    ZetaA->>BetaGamma: 5. Despachar Triciclo Beta, Entregar Marmitas Gamma & Publicar Sarau Voluntário Lambda
    ZetaA->>ZetaA: 6. Aplicar EnvelopingBoundaryLeaseV50 (Via Rápida Prioridade 999 L2 + Via Lenta Semantic Diff)
```

---

## 3. Fluxo 3: Domínio B — Casa de Banhos Regenerativa, Serpentina de Cobre `DWHR` ($\ge 5.500\,\mathrm{bp}$), Jardim Filtrante de 72h & Montagem de Nutrientes (`ZetaThermodynamicBathhouseProcess`)

Orquestra `ThermodynamicBathhouseAndNutrientMontageV50` entre doadores de calor residual (`Zero`, `Epsilon`, `Gamma`, `Theta`), serpentinas `DWHR`, piscinas de hidroterapia, jardins filtrantes de 72 horas, câmaras de biocarvão a pressão negativa e recebedores agrícolas (`Mu`, `Eta`):

```mermaid
flowchart TD
    Heat(["Doadores de Calor Residual (55–65 C):<br/>Servidores Scenario Zero/Epsilon + Fornos Gamma + Fundições Theta"])
    Manifold["1. Coletor Hidrônico & Serpentina de Cobre DWHR (dwhrEfficiencyMinBp >= 5.500 bp)<br/>Aquecer Piscinas de Imersão (313.150 mK / 40,0 C), Saunas de Cedro (358.150 mK) & Lavanderia Ozônio"]
    Somatic["2. Recuperação Somática & Ciclo Têxtil (BathhouseAndLaundrySlotIntent)<br/>Hidroterapia Diária para Guardiões Scenario Sigma & Hóspedes Via 4 + Toalhas Scenario Nu"]
    Split{"Separação de<br/>Efluentes"}
    Grey["3A. Jardim Filtrante Subsuperficial (Águas Cinzas)<br/>Verificar Tempo de Retenção Hidráulica wetlandHrtMinS >= 259.200 s (72 Horas)<br/>Purificar para >= 8.000 bp -> Irrigar Pomares Sintrópicos Scenario Eta"]
    Black["3B. Câmara de Biocarvão & Estruvita a Pressão Negativa (Saneamento Seco/Espuma)<br/>Manter compostVaultMaxPressurePa <= -25 Pa (100% Sem Odor)<br/>Curar Lote de Nutrientes (storageVolumeCm3, transportMassMg) -> Scenario Beta -> Biorrefinaria Mu"]

    Heat --> Manifold --> Somatic --> Split
    Split -- "Águas Cinzas de Chuveiros & Lavanderia" --> Grey
    Split -- "Câmara de Biocarvão Seco/Espuma" --> Black
```

### Fragmento XML Executável BPMN 2.0 (`ZetaThermodynamicBathhouseProcess`)
```xml
<bpmn:process id="ZetaThermodynamicBathhouseProcess" xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL" xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" isExecutable="true" col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_BathhouseCycle" name="BathhouseAndLaundrySlotIntent ou Ronda Semanal de 15 Min Acionada"/>
  <bpmn:serviceTask id="Task_CaptureWasteHeatAndDwhr" name="Dominio B: Capturar Calor Residual &amp; Verificar Serpentina DWHR (dwhrEfficiencyMinBp &gt;= 5500)"/>
  <bpmn:serviceTask id="Task_MaintainHydrotherapyPools" name="Dominio B &amp; Scenario Sigma: Manter Piscinas a 313.150 mK &amp; Toalhas Scenario Nu (internalRentBcc == 0)"/>
  <bpmn:parallelGateway id="Fork_SanitationLoops" name="Separar Fluxos de Aguas Cinzas &amp; Biocarvao-Estruvita"/>
  <bpmn:serviceTask id="Task_72hConstructedWetland" name="Dominio B &amp; Scenario Eta: Verificar HRT de 72h (wetlandHrtMinS &gt;= 259200) &amp; Irrigar Pomar"/>
  <bpmn:serviceTask id="Task_NegativePressureBiocharVault" name="Dominio B, Beta &amp; Mu: Manter Camara &lt;= -25 Pa &amp; Exportar Lote de Biocarvao (storageVolumeCm3, transportMassMg)"/>
  <bpmn:parallelGateway id="Join_SanitationLoops" name="Ciclo Termodinamico &amp; de Nutrientes Fechado Verificado"/>
  <bpmn:endEvent id="End_BathhouseCycleComplete" name="Recuperacao Somatica &amp; Retorno Ecologico de Nutrientes Concluidos"/>
</bpmn:process>
```

---

## 4. Fluxo 4: *Luz de Varanda* (*Porchlight*) — Permuta Voluntária em $N$ Vias, Hospitalidade Anti-Airbnb & Escudo Sem Ágio Estágio 1 (`ZetaPorchlightDwellingSwapAndHospitalityProcess`)

Compila `PorchlightDwellingSwapAndHospitalityIntent` (`PorchlightDwellingSwapAndConvivialHospitalityMontageV50`, `LENS-ZETA-PORCHLIGHT`, `/l6/zeta/porchlight`) através do **Cenário Zeta**, **Cenário Xi**, **Cenário Omicron**, **Cenário Psi**, **Cenário Beta** e **Cenário Sigma** — garantindo zero senhorio, zero economia de 5 estrelas, interruptor soberano do anfitrião, zero redução forçada de moradia, transições sem culpa entre co-moradores e sobreposição de Porto Seguro em `< 500 ms`:

### Fragmento XML Executável BPMN 2.0 (`ZetaPorchlightDwellingSwapAndHospitalityProcess`)
```xml
<bpmn:process id="ZetaPorchlightDwellingSwapAndHospitalityProcess"
              xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
              xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
              isExecutable="true"
              col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_PorchlightIntent" name="PorchlightDwellingSwapAndHospitalityIntent Assinado via /l6/zeta/porchlight"/>
  <bpmn:serviceTask id="Task_VerifyAntiLandlordAndR0Dark" name="Zeta: Verificar internalRentBcc == 0 no Livro-Contabil, subleaseProfitMarkupBcc == 0, r0InteriorSensorsPermitted == false &amp; landlordEvictionAndUnannouncedEntryBanned == true"/>
  <bpmn:exclusiveGateway id="Gate_SafetyOverride" name="Ha Ameaca de Seguranca Domestica?"/>
  <bpmn:serviceTask id="Task_OmicronSafeHarborBypass" name="Omicron &amp; Zeta: Executar SafeHarborSeveranceIntent &lt; 500 ms &amp; Rotacao de Chaves de Refugio Sem Fofoca"/>
  <bpmn:serviceTask id="Task_MatchPorchRhythmAndSwapRing" name="Zeta, Omicron &amp; Psi: Aproximar Ritmo de Varanda com Animais Companheiros &amp; Anel Voluntario de Permuta N-Vias (forcedDownsizingOrEmptyNesterEvictionBanned == true)"/>
  <bpmn:serviceTask id="Task_CheckAntiAirbnbAndHostToggle" name="Zeta &amp; Sigma: Impor starRatingAndHostReviewEconomyBanned == true, commercialShortTermRentalFlipBanned == true &amp; hostVoluntaryPorchlightToggleSovereign == true"/>
  <bpmn:parallelGateway id="Fork_PhysicalAndConvivialExecution" name="Executar Reconfiguracao Kigumi, Mutirao de Mudanca &amp; Guarda Anti-Fiscalizacao"/>
  <bpmn:serviceTask id="Task_XiKigumiAndBetaMovingBee" name="Xi &amp; Beta: Reconfigurar Divisorias Sanfona Kigumi Trilha 2 (track2InteriorInfillTelemetryEnabled == false) &amp; Despachar Mutirao de Triciclo (storageVolumeCm3, transportMassMg)"/>
  <bpmn:serviceTask id="Task_PsiNoFaultAndSigmaWorkBee" name="Psi &amp; Sigma: Vincular GentleAmbientNormNudgeIntent Anti-Fiscalizacao, Transferencia Voluntaria Sem Culpa &amp; Mutiroes Domesticos 0-Token"/>
  <bpmn:parallelGateway id="Join_PhysicalAndConvivialExecution" name="Transicao Luz de Varanda Verificada"/>
  <bpmn:endEvent id="End_PorchlightSettled" name="Permuta Desmercantilizada, Hospitalidade Reciproca ou Aluguel Compartilhado Estagio 1 Sem Agio Ativo"/>
</bpmn:process>
```


---

## 5. Ciclo Executável Completo de Moradia, *Luz de Varanda* e Casa de Banhos `v3.5` (`ZetaShelterPorchlightAndBathhouseLoopProcess`)

O fluxo `v3.5` unifica entrega de santuário em `< 500 ms`, trocas antiespeculativas *Luz de Varanda*, verificação térmica de `DWHR` em cobre, checagem de `HRT` de 72 horas na zona úmida subsuperficial e redundância de pressão negativa da câmara de biochar em um único processo BPMN 2.0 determinístico sem ponto flutuante executado estritamente no nó de borda do vestíbulo (`R0_INTERIOR_DARK` preservado).

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  targetNamespace="https://w3id.org/collective/v1/zeta">
  <bpmn:process id="ZetaShelterPorchlightAndBathhouseLoopProcess" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_VestibuleTrigger" name="Gatilho de Santuario no Vestibulo, Troca Luz de Varanda ou Ciclo da Casa de Banhos" />

    <bpmn:serviceTask id="Task_VerifyShaclShelterAndR0Dark" name="Validar zeta:DecommodifiedShelterAndBathhouseShape (internalRentBcc==0, r0InteriorSensorsPermitted==false)" />
    <bpmn:exclusiveGateway id="Gate_LandlordOrSurveillanceCheck" name="Anti-Rentismo e R0_INTERIOR_DARK Validos?" />
    <bpmn:endEvent id="End_HaltLandlordViolation" name="Parada: SCHEMA_VIOLATION_LANDLORDISM_OR_R0_SURVEILLANCE" />

    <bpmn:exclusiveGateway id="Gate_SanctuaryFastPath" name="Trava Fisica de Santuario Acionada?" />
    <bpmn:serviceTask id="Task_DispenseBrassKeyUnder500ms" name="Liberar Chave Fisica de Latao (&lt;= 500 ms, 0 Pedido de RG) da Reserva &gt;= 500 bp" />

    <bpmn:serviceTask id="Task_AuditDwhrWetlandAndVault" name="Calcular DWHR Inteiro (&gt;= 5500 bp), HRT Zona Umida (&gt;= 259200 s) e Pressao Camara (&lt;= -25 Pa)" />
    <bpmn:exclusiveGateway id="Gate_BathhouseAndVaultSafe" name="Termica, HRT da Zona Umida e Pressao Negativa Nominais?" />
    <bpmn:serviceTask id="Task_EngageStandbyBlowerOrSurgeWeir" name="Acionar Exaustor DC 24V Reserva / Vertedouro Cisterna (SHLT-01)" />

    <bpmn:serviceTask id="Task_CommitZeroRentLedgerAndConsole" name="Publicar Intencoes no Livro-Contabil e em /l6/zeta/vestibule-bathhouse-console (domesticCareTokenMinting == 0)" />
    <bpmn:endEvent id="End_ZetaLoopComplete" name="Ciclo de Moradia Desmercadorizada e Casa de Banhos Regenerativa Verificado" />

    <bpmn:sequenceFlow id="Flow_1" sourceRef="Start_VestibuleTrigger" targetRef="Task_VerifyShaclShelterAndR0Dark" />
    <bpmn:sequenceFlow id="Flow_2" sourceRef="Task_VerifyShaclShelterAndR0Dark" targetRef="Gate_LandlordOrSurveillanceCheck" />
    <bpmn:sequenceFlow id="Flow_3_Fail" sourceRef="Gate_LandlordOrSurveillanceCheck" targetRef="End_HaltLandlordViolation" name="Violacao Detectada" />
    <bpmn:sequenceFlow id="Flow_3_Pass" sourceRef="Gate_LandlordOrSurveillanceCheck" targetRef="Gate_SanctuaryFastPath" name="Trava Constitucional Aprovada" />
    <bpmn:sequenceFlow id="Flow_4_Sanctuary" sourceRef="Gate_SanctuaryFastPath" targetRef="Task_DispenseBrassKeyUnder500ms" name="Santuario Acionado" />
    <bpmn:sequenceFlow id="Flow_4_Routine" sourceRef="Gate_SanctuaryFastPath" targetRef="Task_AuditDwhrWetlandAndVault" name="Auditoria ou Troca Rotineira" />
    <bpmn:sequenceFlow id="Flow_5" sourceRef="Task_DispenseBrassKeyUnder500ms" targetRef="Task_AuditDwhrWetlandAndVault" />
    <bpmn:sequenceFlow id="Flow_6" sourceRef="Task_AuditDwhrWetlandAndVault" targetRef="Gate_BathhouseAndVaultSafe" />
    <bpmn:sequenceFlow id="Flow_7_Fault" sourceRef="Gate_BathhouseAndVaultSafe" targetRef="Task_EngageStandbyBlowerOrSurgeWeir" name="Deriva Detectada" />
    <bpmn:sequenceFlow id="Flow_7_Ok" sourceRef="Gate_BathhouseAndVaultSafe" targetRef="Task_CommitZeroRentLedgerAndConsole" name="Parametros Nominais" />
    <bpmn:sequenceFlow id="Flow_8" sourceRef="Task_EngageStandbyBlowerOrSurgeWeir" targetRef="Task_CommitZeroRentLedgerAndConsole" />
    <bpmn:sequenceFlow id="Flow_9" sourceRef="Task_CommitZeroRentLedgerAndConsole" targetRef="End_ZetaLoopComplete" />
  </bpmn:process>
</bpmn:definitions>
```


### 5.2 `v3.6` Fluxo Executável de Acesso `R0`/`R1`, Anticativeiro e Migração de Dados de Convidados (`ZetaR0R1AccessAndGuestDataMigrationProcess`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  targetNamespace="https://w3id.org/collective/v1/zeta">
  <bpmn:process id="ZetaR0R1AccessAndGuestDataMigrationProcess" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_R0R1AccessEvent" name="Alavanca Digital R0 Acionada, Queda de Energia ou Chegada de Convidado Casual R1" />

    <bpmn:exclusiveGateway id="Gate_AccessDomain" name="Suíte Privada R0 ou Espaço Compartilhado R1?" />

    <!-- Ramo R0: Corte de Latão != Tranca, Checagem de Invasão, Anticativeiro, Falha Elétrica -->
    <bpmn:serviceTask id="Task_R0EngageInfraCutOff" name="R0: Acionar Corte Mecânico de Latão da Infraestrutura Digital (r0BrassLatchIsDigitalInfraCutOffOnly == true)" />
    <bpmn:exclusiveGateway id="Gate_R0ThresholdViolation" name="Invasão por Carona ou Arrombamento no Limiar Detectado?" />
    <bpmn:serviceTask id="Task_R0SuppressLockAndAlertOmicron" name="Suprimir Travamento Automático L2 e Disparar Alerta de Coação Omicron (SHLT-07)" />
    <bpmn:serviceTask id="Task_R0EngageL2LockAndOptionalDualCheckIn" name="Engatar Fechadura L2 Separada e Registrar Check-in Efêmero Opcional de 2 Ocupantes (&lt;= 43200 s TTL)" />
    <bpmn:serviceTask id="Task_R0PowerFailureMode" name="Em Queda de Energia: Impor FAIL_OPEN Padrão (ou FAIL_LOCKED_WITH_ALT_EGRESS Somente Com Saída Mecânica Alternativa Verificada)" />

    <!-- Ramo R1: Acesso Enxuto, Habilitador em R1 Fragmentado, Wi-Fi Beta + Drive Zero e Migração na Saída -->
    <bpmn:serviceTask id="Task_R1CheckPeerOrVacancyPolicy" name="R1: Aplicar Política de Vacância (Padrão LOCKED_ON_NON_OCCUPANCY) ou Habilitador de Unidade R1 Ocupada (Zero Monitores Ostensivos)" />
    <bpmn:serviceTask id="Task_R1ProvisionBetaWifiAndZeroDrive" name="Convidado R1: Prover Wi-Fi Cenário Beta e Emitir Drive Portátil + Token RFID Cenário Zero" />
    <bpmn:serviceTask id="Task_R1DepartureDataMigrationAndWipe" name="Ritual de Partida R1: Migrar Dados do Convidado Com Segurança, Apagar Drive (&lt;= 50 ms) e Devolver Drive (SHLT-08)" />

    <bpmn:endEvent id="End_R0R1AccessComplete" name="Segurança R0 ou Hospitalidade R1 e Devolução do Drive Concluídas" />

    <bpmn:sequenceFlow id="F1" sourceRef="Start_R0R1AccessEvent" targetRef="Gate_AccessDomain" />
    <bpmn:sequenceFlow id="F2_R0" sourceRef="Gate_AccessDomain" targetRef="Task_R0EngageInfraCutOff" name="Suíte R0" />
    <bpmn:sequenceFlow id="F2_R1" sourceRef="Gate_AccessDomain" targetRef="Task_R1CheckPeerOrVacancyPolicy" name="Espaço R1" />
    <bpmn:sequenceFlow id="F3" sourceRef="Task_R0EngageInfraCutOff" targetRef="Gate_R0ThresholdViolation" />
    <bpmn:sequenceFlow id="F4_Violation" sourceRef="Gate_R0ThresholdViolation" targetRef="Task_R0SuppressLockAndAlertOmicron" name="Violação Detectada" />
    <bpmn:sequenceFlow id="F4_Clean" sourceRef="Gate_R0ThresholdViolation" targetRef="Task_R0EngageL2LockAndOptionalDualCheckIn" name="Entrada Limpa" />
    <bpmn:sequenceFlow id="F5" sourceRef="Task_R0EngageL2LockAndOptionalDualCheckIn" targetRef="Task_R0PowerFailureMode" />
    <bpmn:sequenceFlow id="F6" sourceRef="Task_R0PowerFailureMode" targetRef="End_R0R1AccessComplete" />
    <bpmn:sequenceFlow id="F7" sourceRef="Task_R0SuppressLockAndAlertOmicron" targetRef="End_R0R1AccessComplete" />
    <bpmn:sequenceFlow id="F8" sourceRef="Task_R1CheckPeerOrVacancyPolicy" targetRef="Task_R1ProvisionBetaWifiAndZeroDrive" />
    <bpmn:sequenceFlow id="F9" sourceRef="Task_R1ProvisionBetaWifiAndZeroDrive" targetRef="Task_R1DepartureDataMigrationAndWipe" />
    <bpmn:sequenceFlow id="F10" sourceRef="Task_R1DepartureDataMigrationAndWipe" targetRef="End_R0R1AccessComplete" />
  </bpmn:process>
</bpmn:definitions>
```
