# Módulo 05: Fluxos de Trabalho Executáveis BPMN 2.0 — Ciclo de Vida do Nó, Montagem de Parentesco Escolhido & Saída de Porto Seguro em `< 500 ms` (`SCN-OMICRON-KIN`)

* **Cenário:** Cenário Ômicron — Pactos de Parentesco Escolhido, Santuário Íntimo & Saída Unilateral de Porto Seguro em `< 500 ms` (`SCN-OMICRON-KIN`)
* **Índice Pai:** [bra/detailed/README.md](./README.md) · [README Principal (PT-BR)](../README.md)

---

## 1. Fluxo 1: Ciclo de Vida Autopoiético do Nó (`OmicronAutopoieticLifecycleProcess`)

Orquestra a **Gênese do Nó (`NodeGenesisIntent`)**, a **Evolução em 3 Eixos (`NodeEvolutionIntent`)** e o **Descomissionamento Limpo de 6 Portões (`NodeDecommissionIntent`)** nos dois domínios acoplados (`OmicronKinshipCovenantNode` + `OmicronSafeHarborRefugeNode`).

```mermaid
flowchart TD
    Start(["Gatilho de Gênese:<br/>Via A (LOCAL_MESH_SEED) ou<br/>Via B (LEGACY_BEACON_BOOTSTRAP)"])
    P1["1. Bootstrap Criptográfico & de Soberania<br/>Emitir did:collective:node:omicron-kinship-covenant e omicron-safeharbor-refuge<br/>Fixar @context offline urn:cid:bafkreiomicron33contextv50"]
    P2["2. Verificação da Reserva de Refúgio & Firewall Anti-Moralismo<br/>Vincular >= 500 bp (5%) de Suítes de Reserva no Scenario Zeta<br/>Impor moralisticOverreachPermitted == false e exitConsentQuorumRequired == 1"]
    P3["3. Pareamento com a Malha & Ativação da Via 4 de Sobreviventes<br/>Parear nós Zeta, Xi, Delta, Gamma, Beta, Psi, Phi, Omega, Chi, Sigma<br/>Habilitar AnonymousSafeHarborRefugePassV50 (R0_GUEST, 0 BCC no Livro-Contábil)"]
    Active["OPERAÇÃO ACOPLADA ATIVA<br/>Domínio A: Pactos N-ários de Parentesco Escolhido & Blindagem Ricardiana L7<br/>Domínio B: Saída Unilateral < 500 ms & Partição de Refúgio Non-Gossiped"]
    EvoGate{"Evolução Trimestral ou<br/>Retrofit Estágio II?"}
    Evo["Executar NodeEvolutionIntent<br/>Canário Oasis (Layer 1b, 0x01) de 10.000 Ticks<br/>Retrofits RISC-V Abertos ATECC608A de Fechaduras NFC & Chaves-Faca R1 (D_t -> 0 bp)"]
    DecomGate{"Descomissionamento ou<br/>CELLULAR_NODE_MERGER?"}
    G1["Portões 1 & 2: Transferir Suítes de Refúgio Non-Gossiped & Cercas Protetivas<br/>Migrar SovereignKinshipCovenants Ativos & Anéis Infantis Delta para Nó Pareado"]
    G3["Portões 3–6: Transportar Relíquias R0 (storageVolumeCm3, transportMassMg) via Beta<br/>Purgar Tabelas Efêmeras, Verificar 100% B_baseline no Livro-Contábil & Zerar Chaves (< 100 ms)"]
    End(["Descomissionado / Fundido com Zero Exposição de Sobreviventes"])

    Start --> P1 --> P2 --> P3 --> Active
    Active --> EvoGate
    EvoGate -- "Sim" --> Evo --> Active
    EvoGate -- "Não" --> DecomGate
    DecomGate -- "Não" --> Active
    DecomGate -- "Sim" --> G1 --> G3 --> End
```

---

## 2. Fluxo 2: Domínio A — Cerimônia de Pacto $N\text{-ário}$ de Família Escolhida, Blindagem Ricardiana & Montagem de 5 Cenários (`OmicronKinshipCovenantMontageProcess`)

Compila uma co-assinatura NFC solene (`SovereignKinshipCovenant` / `KinshipHearthAndLifecycleMontageV50`) em blindagem jurídica da Camada 7 (`RicardianKinshipLegalArmorV50`) e um grafo operacional de 5 cenários:

```mermaid
sequenceDiagram
    autonumber
    participant Kin as N Adultos Consensuais (ou Adulto Solo N=1)
    participant OmicronA as Domínio A: OmicronKinshipCovenantNode
    participant ZetaXi as Cenário Zeta / Xi (Moradia & Kigumi)
    participant Delta as Cenário Delta (Ciranda & Anel Juvenil)
    participant Gamma as Cenário Gamma (Cozinha & Despensa)
    participant PhiOmega as Cenário Phi / Omega (Anciãos & Relíquias)

    Kin->>OmicronA: 1. Revisar Leitura Determinística & Tocar N Anéis NFC Simultaneamente
    OmicronA->>OmicronA: 2. Sintetizar RicardianKinshipLegalArmorV50 (CFM 1.995/12, STF Tema 622, HIPAA/POA)
    OmicronA->>ZetaXi: 3. Unificar/Ajustar Suíte Kigumi & Agendar Mudança Beta (storageVolumeCm3, transportMassMg)
    OmicronA->>Delta: 4. Atualizar Anel de Retirada Infantil (OmicronKinPickupCapabilityV50) & Anel Estágio II
    OmicronA->>Gamma: 5. Configurar Concessão Agrupada de Marmitas (AnonymousAppetiteLeaseV50)
    OmicronA->>PhiOmega: 6. Vincular Procuradores de Anciãos & HeirloomSuccessionDesignation (R0)
```

---

## 3. Fluxo 3: Domínio B — Saída Unilateral de Porto Seguro em 1 Toque e `< 500 ms` & Montagem Protetiva de 6 Cenários (`OmicronSafeHarborSeveranceProcess`)

Acionado por um único gesto unilateral (`SafeHarborSeveranceIntent`, `exitConsentQuorumRequired == 1`) ou por sobrevivente não-membro que chega pela **Via 4 (`AnonymousSafeHarborRefugePassV50`)**, executando `SafeHarborSeveranceMontageV50` em `< 500 ms`:

```mermaid
flowchart TD
    Trigger(["Gatilho Unilateral de Porto Seguro em 1 Toque (< 500 ms)<br/>Dispositivo Pessoal, Quiosque de Vestíbulo ou Via 4 R0_GUEST"])
    Fork["Distribuir SafeHarborSeveranceMontageV50 (Zero Co-Assinatura / Zero Mediação)"]
    M1["1. Cenário Ômicron (Domínio B CRDT)<br/>Instanciar Partição Non-Gossiped (nonGossipedRefugePartition == true)<br/>Preservar 100% da Base Individual (10.000 bp / 0 BCC no Livro-Contábil)"]
    M2["2. Cenário Zeta (Reserva Permanente de Refúgio >= 500 bp)<br/>Alocar Suíte Privada de Santuário (Local ou Vila-Irmã R2/R3)<br/>Rotacionar Chaves de Fechadura NFC ATECC608A em <= 380 ms"]
    M3["3. Cenário Delta (Proteção de Filhos Acompanhantes)<br/>Revogar Instantaneamente Tag de Retirada do Ex-Parceiro na Ciranda<br/>Emitir AnonymousPerinatalSanctuaryPassV50 (0 BCC)"]
    M4["4. Cenário Psi & Beta (Perímetro Protetivo & Pertences)<br/>Ativar Perímetro No-Transit de 150 m (150.000 mm — Lei Maria da Penha)<br/>Despachar Triciclo Beta Escoltado para Pertences R0 (storageVolumeCm3, transportMassMg)"]
    M5["5. Cenário Gamma, Nu & Sigma (Provisão & Escudo Somático)<br/>Entregar Marmitas Quentes & Enxoval Orgânico na Caixa-Trancada<br/>Ativar Licença de Santuário Somático com Congelamento Duplo (dot(R)_i = 0)"]
    Safe(["Sobrevivente & Crianças Acolhidos em < 500 ms com 100% de Independência Material"])

    Trigger --> Fork
    Fork --> M1 & M2 & M3 & M4 & M5
    M1 & M2 & M3 & M4 & M5 --> Safe
```

### Fragmento XML Executável BPMN 2.0 (`OmicronSafeHarborSeveranceProcess`)
```xml
<bpmn:process xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL" id="OmicronSafeHarborSeveranceProcess" isExecutable="true">
  <bpmn:startEvent id="Start_UnilateralSafeExit" name="SafeHarborSeveranceIntent ou Via 4 AnonymousSafeHarborRefugePassV50 Acionado (exitConsentQuorumRequired == 1)"/>
  <bpmn:parallelGateway id="Fork_6ScenarioSafeHarborMontage" name="Executar SafeHarborSeveranceMontageV50 em &lt;= 500 ms"/>

  <bpmn:serviceTask id="Task_OmicronNonGossipedCrdt" name="Dominio B: Instanciar Particao CRDT Non-Gossiped (nonGossipedRefugePartition == true) &amp; Preservar 10.000 bp no Livro-Contabil"/>
  <bpmn:serviceTask id="Task_ZetaRefugeAndLockRotate" name="Scenario Zeta: Alocar Suite de Refugio (&gt;= 500 bp) &amp; Rotacionar Fechaduras ATECC608A (&lt;= 380 ms)"/>
  <bpmn:serviceTask id="Task_DeltaRevokePickupAndProtectChild" name="Scenario Delta: Revogar Tag de Retirada do Ex-Parceiro &amp; Emitir AnonymousPerinatalSanctuaryPassV50"/>
  <bpmn:serviceTask id="Task_PsiBetaGeofenceAndRetrieval" name="Scenario Psi &amp; Beta: Ativar Perimetro No-Transit 150.000 mm &amp; Escoltar Pertences R0 (storageVolumeCm3, transportMassMg)"/>
  <bpmn:serviceTask id="Task_GammaNuSigmaSanctuary" name="Scenario Gamma, Nu &amp; Sigma: Entregar Marmitas/Enxoval &amp; Ativar Escudo Somatico de Congelamento Duplo"/>

  <bpmn:parallelGateway id="Join_SafeHarborComplete" name="Montagem de 6 Cenarios de Porto Seguro Concluida (&lt;= 500 ms)"/>
  <bpmn:endEvent id="End_SafeHarborActive" name="Sobrevivente Acolhido com Autonomia Plena &amp; Zero Vazamento de Localizacao"/>
</bpmn:process>
```

---

## 4. ***Bichos & Vizinhos*** (*Wildkin*) — Comum Mais-Que-Humano, Veterinária Comunitária & Balizas de Segurança (`OmicronChiWildkinMoreThanHumanCommonsProcess`)

```xml
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL" xmlns:col="https://schema.collective.org/v5/" id="Defs_OmicronWildkin" targetNamespace="https://schema.collective.org/v5/omicron/wildkin">
  <bpmn:process id="OmicronChiWildkinMoreThanHumanCommonsProcess" name="Bichos e Vizinhos (Wildkin): Veterinaria Comunitaria, Exoticos Legados &amp; Contencao Segura" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_Wildkin" name="WildkinMoreThanHumanCareAndCoexistenceIntent Assinado (LENS-OMICRON-WILDKIN)"/>
    <bpmn:serviceTask id="Task_LockSentientKinAndAntiPoaching" name="Impor sentientNonHumanKinRecognized==true, economicEuthanasiaBanned==true &amp; wildPoachingAndExoticPetTradeBanned==true"/>
    <bpmn:exclusiveGateway id="Gw_ExoticOrDangerousScreen" name="Avaliacao de Exotico Legado, Peconhento/Predador Silvestre ou Animal de Alto Risco?"/>
    <bpmn:serviceTask id="Task_LegacyExoticAndSafetyContainment" name="Encaminhar Peconhentos/Predadores a CETAS/Santuario; Acolher Exoticos Legados Sem Reproducao (Zero Soltura); Impor dangerousAnimalObjectiveSafetyContainmentEnforced==true (Portao Duplo, Separacao Delta &amp; Consentimento de Vizinhos)"/>
    <bpmn:serviceTask id="Task_ActivateVetCareRingAndTnr" name="Vincular Veterinaria Comunitaria Sem Divida Qui, Anel Omicron, CED &amp; Corredores Eta (0 BCC)"/>
    <bpmn:serviceTask id="Task_BindHearthstoneAndRefugeParity" name="Ligar Paridade de Evacuacao (Ipsilon Refugio) &amp; Memoriais Zero-Formol (Fi Hearthstone)"/>
    <bpmn:endEvent id="End_WildkinActive" name="Convivencia Mais-Que-Humana Digna &amp; Seguranca Comunitaria Ativas"/>
    <bpmn:sequenceFlow id="Flow_WK_1" sourceRef="Start_Wildkin" targetRef="Task_LockSentientKinAndAntiPoaching"/>
    <bpmn:sequenceFlow id="Flow_WK_2" sourceRef="Task_LockSentientKinAndAntiPoaching" targetRef="Gw_ExoticOrDangerousScreen"/>
    <bpmn:sequenceFlow id="Flow_WK_3a" sourceRef="Gw_ExoticOrDangerousScreen" targetRef="Task_LegacyExoticAndSafetyContainment"/>
    <bpmn:sequenceFlow id="Flow_WK_3b" sourceRef="Task_LegacyExoticAndSafetyContainment" targetRef="Task_ActivateVetCareRingAndTnr"/>
    <bpmn:sequenceFlow id="Flow_WK_4" sourceRef="Gw_ExoticOrDangerousScreen" targetRef="Task_ActivateVetCareRingAndTnr"/>
    <bpmn:sequenceFlow id="Flow_WK_5" sourceRef="Task_ActivateVetCareRingAndTnr" targetRef="Task_BindHearthstoneAndRefugeParity"/>
    <bpmn:sequenceFlow id="Flow_WK_6" sourceRef="Task_BindHearthstoneAndRefugeParity" targetRef="End_WildkinActive"/>
  </bpmn:process>
</bpmn:definitions>
```

---

## 5. ***Laços*** (*Kindred*) — Amizade-Parentesco, Soberania Solo/Assexual, Tutela Anti-Apagamento & Transições Digna (`OmicronKindredRelationalTransitionsAndChosenKinProcess`)

```xml
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL" xmlns:col="https://schema.collective.org/v5/" id="Defs_OmicronKindred" targetNamespace="https://schema.collective.org/v5/omicron/kindred">
  <bpmn:process id="OmicronKindredRelationalTransitionsAndChosenKinProcess" name="Lacos (Kindred): Amizade-Parentesco, Soberania Solo/Assexual, Tutela Socioafetiva &amp; Separacao Digna" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_Kindred" name="KindredRelationalTransitionAndFriendshipKinshipIntent Assinado (LENS-OMICRON-KINDRED)"/>
    <bpmn:exclusiveGateway id="Gw_CoercionOrDangerCheck" name="Ha Coacao, Medo ou Risco a Seguranca Domestica?"/>
    <bpmn:serviceTask id="Task_ImmediateSafeHarborOverride" name="Ignorar Mediacao Imediatamente: Executar SafeHarborSeveranceIntent Unilateral em &lt; 500 ms (safeHarborImmediateOverridePreserved==true)"/>
    <bpmn:serviceTask id="Task_AnchorFriendshipSoloAndGuardianship" name="Impor friendshipAsFirstClassKinshipRecognized==true, soloAndAsexualSovereigntyProtected==true &amp; chosenGuardianshipOverridesEstrangedBiology==true (STF Tema 622 / ECA art. 28 &amp; Memoria Hearthstone)"/>
    <bpmn:serviceTask id="Task_OrchestrateUncouplingHousingAndCoParenting" name="Coordenar Lareira de Paz Voluntaria Psi, Redivisao Kigumi Zeta/Ksi (Zero Imposto Solteiro), Coparentalidade Delta &amp; Continuidade Wildkin (Zero Fofoca)"/>
    <bpmn:serviceTask id="Task_ActivateSigmaTransitionCare" name="Ativar Licenca de Recomposicao Sigma &amp; Anel de Apoio Nao-Intrusivo (0 BCC no Livro-Contabil)"/>
    <bpmn:endEvent id="End_KindredActive" name="Amizade-Parentesco, Soberania Solo/Assexual, Tutela Anti-Apagamento &amp; Transicoes Dignas Ativas"/>
    <bpmn:sequenceFlow id="Flow_KD_1" sourceRef="Start_Kindred" targetRef="Gw_CoercionOrDangerCheck"/>
    <bpmn:sequenceFlow id="Flow_KD_2a" sourceRef="Gw_CoercionOrDangerCheck" targetRef="Task_ImmediateSafeHarborOverride"/>
    <bpmn:sequenceFlow id="Flow_KD_2b" sourceRef="Gw_CoercionOrDangerCheck" targetRef="Task_AnchorFriendshipSoloAndGuardianship"/>
    <bpmn:sequenceFlow id="Flow_KD_3" sourceRef="Task_AnchorFriendshipSoloAndGuardianship" targetRef="Task_OrchestrateUncouplingHousingAndCoParenting"/>
    <bpmn:sequenceFlow id="Flow_KD_4" sourceRef="Task_OrchestrateUncouplingHousingAndCoParenting" targetRef="Task_ActivateSigmaTransitionCare"/>
    <bpmn:sequenceFlow id="Flow_KD_5" sourceRef="Task_ActivateSigmaTransitionCare" targetRef="End_KindredActive"/>
    <bpmn:sequenceFlow id="Flow_KD_6" sourceRef="Task_ImmediateSafeHarborOverride" targetRef="End_KindredActive"/>
  </bpmn:process>
</bpmn:definitions>
```
