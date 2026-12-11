# Módulo 05: Fluxos BPMN 2.0 Executáveis da Camada 4, Cascata de Adaptação de 3 Níveis & Montagens Trans-Cenários — Cenário Ômega (`SCN-OMEGA-DECOUPLING` / `SCN-OMEGA-DECOUPLE`)

* **Cenário:** Cenário Ômega — Horizonte de Desacoplamento Terminal, Pós-Escassez Sustentável & O Farol Planetário (`SCN-OMEGA-DECOUPLING` / `SCN-OMEGA-DECOUPLE`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)

---

## 1. Fluxo Operacional dos Domínios A & B e Máquina de Estado de Dissolução da Carapaça em `< 100 ms` / Farol Planetário

O diagrama de estado abaixo especifica a execução acoplada do **Domínio A (`OmegaFiveDomainDecouplingAndEndowmentNode`)** e do **Domínio B (`OmegaPlanetaryLighthouseAndGenesisSeedbedNode`)**, incluindo o portão do Elo Mais Fraco em 5 Domínios, a trava de $10.000\,\mathrm{bp}$ do Fundo Patrimonial de IPTU/ITR, a zeroização criptográfica do `col-adversaryd` em `< 100 ms` com desvinculação de `l6_l7.sock` e o ciclo externo do Farol Planetário $R_6$ & Kits de Sementes Gênesis:

```mermaid
stateDiagram-v2
    [*] --> FiveDomainWeakestLinkWatch
    state "Domínio A: OmegaFiveDomainDecouplingAndEndowmentNode" as DomainA {
        FiveDomainWeakestLinkWatch: Rastreia D1..D5 nos 24 Cenários por >= 12 Ciclos Lunares Consecutivos\nVerifica compositeDependencyMaxBp <= 500 E singleDomainWeakestLinkMaxBp <= 500 (-> 200 bp)
        TaxEndowmentAnd60DayDrill: Trava 10.000 bp no Fundo Patrimonial de IPTU/ITR + TTC/RPPN/CLT/PPT Livre de Ônus\n+ Ensaio Ilhado de 60 Dias + Dupla Supermaioria Constitucional >= 8.000 bp (80%)
        CarapaceSunsetAndZeroize: Protocola Distrato Regular (CND = R$ 0,00) -> Encerra col-adversaryd\nZeroização ChaCha20 CSPRNG em < 100 ms + Unlink l6_l7.sock para Sempre (EPIPE/EOF Limpo)
        PostScarcityAndEstateLoop: Pós-Escassez Ecologicamente Sustentável (<= 900 min/sem = 15h/sem de Manutenção)\n+ EstateLiberationIntent (Relíquias R0 p/ Família Ômicron, Ferramentas R2 p/ Capa, DID p/ Wisdom_Anchor)
        FiveDomainWeakestLinkWatch --> TaxEndowmentAnd60DayDrill: Todos os 5 Domínios <= Limiar por 12 Luas
        TaxEndowmentAnd60DayDrill --> CarapaceSunsetAndZeroize: Dupla Supermaioria de 80% Reafirmada
        CarapaceSunsetAndZeroize --> PostScarcityAndEstateLoop
    }

    state "Domínio B: OmegaPlanetaryLighthouseAndGenesisSeedbedNode" as DomainB {
        OneWayR6LighthouseBroadcast: Diodo Óptico Protegido contra Escrita (bunkerIsolationismBanned == true)\nTransmite Curas Qui, Software Zero, Plantas Alfa & Monografias Iota Gratuitamente à Humanidade
        BlindedFledglingSeedIntake: Agrega Pedidos Cegos k >= 5 de Vilas Nascentes & Aspirações de Horizonte\n(AnonymousGenesisSeedRequestAndHorizonLeaseV50, requesterIdentityProtectedFromLayer7Retaliation)
        GenesisSeedKitDispatch: Aloca >= 500 bp (5%) do Excedente Industrial Anual (GenesisSeedbedAllocation)\nFabrica & Despacha Kits de Sementes Gênesis Fase 1A (storageVolumeCm3, transportMassMg) + Mentores T4
        OneWayR6LighthouseBroadcast --> BlindedFledglingSeedIntake
        BlindedFledglingSeedIntake --> GenesisSeedKitDispatch
    }
```

---

## 2. Cascata de Adaptação BPMN de Três Níveis da Camada 4 (Verificada em 10.000 Ticks no Oasis)

Quando um domínio civilizatório apresenta oscilação temporária durante o ensaio ilhado de 60 dias ou quando uma comunidade nascente solicita um Kit de Semente Gênesis, o `col-curationd` aplica a **Cascata de Adaptação BPMN de 3 Níveis da Camada 4**:

| Nível da Cascata | Condição de Gatilho no Cenário Ômega | Comportamento Determinístico de Adaptação na Camada 4 |
| :--- | :--- | :--- |
| **Nível 1: Escalonamento Automático de Parâmetros SI** | Variação sazonal solar/hídrica ou entrada de novo nó par na bacia altera a banda dos canais `BCC` em fibra escura ou o ciclo de trabalho do espelho óptico do farol. | Rebalanceia automaticamente as rotas `HTLC` multi-salto de exergia `PoTW` ($3{,}6 \times 10^{12}\,\mu\mathrm{J}$) através dos enlaces de fibra escura de $10\,\mathrm{Gbps}$ e `LoRa` e escalona as janelas de transmissão do diodo óptico (`mW`, `ms`) sem intervenção humana. |
| **Nível 2: Substituição Governada de Macro-Subprocesso** | Qualquer domínio individual $D_d$ sobe acima de `200 bp` (ou `500 bp`) durante a janela de observação de 12 ciclos lunares, ou um grupo de vilas nascentes atinge $k \ge 5$ pedidos cegos de Kit Gênesis. | Substitui por macro-subprocesso BPMN pré-ratificado: pausa a contagem da `SovereignFederationDeclaration` e transmite automaticamente uma bolsa de substituição de importações `MeshGrowthBeacon` no `Cenário Pi` para fechar a lacuna do domínio atrasado; ou monta um **Kit Físico de Semente Gênesis de Fase 1A** (`storageVolumeCm3`, `transportMassMg`) nos `Cenários Alfa`, `Teta`, `Eta`, `Qui` e `Zero`. |
| **Nível 3: Bloqueio Rígido Constitucional de Restrição Verdadeira** | Tentativa de desmontar a carapaça da Camada 7 enquanto qualquer domínio $D_d > 500\,\mathrm{bp}$ ou antes da capitalização em $10.000\,\mathrm{bp}$ do Fundo Patrimonial de IPTU/ITR (`ERR_PREMATURE_CARAPACE_SEVERANCE_VETO`), reter dados SQLite/WAL residuais da Camada 7 após o distrato (`ERR_L7_REMANENCE_OR_SOCKET_LEAK_VETO`), ou entesourar o excedente pós-escassez em isolacionismo de bunker abaixo dos `500 bp` do Canteiro Gênesis (`ERR_BUNKER_ISOLATIONISM_FORBIDDEN`). | **Bloqueio rígido imediato.** O `col-execd` aborta a ruptura prematura até que todos os 5 domínios e o Fundo Patrimonial cumpram os portões constitucionais, ou impõe a alocação mínima de $\ge 500\,\mathrm{bp}$ do Farol Planetário e Canteiro de Sementes Gênesis. |

---

## 3. Diagramas de Sequência das Montagens de Intenções Trans-Cenários

### 3.1 Execução Acoplada das Montagens 1 & 2 (`FiveDomainDecouplingAndCarapaceSunsetMontageV50` & `PlanetaryLighthouseAndGenesisSeedKitMontageV50`)

```mermaid
sequenceDiagram
    participant All24 as 24 Cenários Precedentes (Zero..Psi nos 5 Domínios Civilizatórios)
    participant OmegaA as Cenário Ômega Domínio A (OmegaFiveDomainDecouplingAndEndowmentNode)
    participant OmicronPhiKappa as Cenários Ômicron, Fi, Capa & Iota (Liberação de Espólio & Wisdom_Anchor)
    participant OmegaB as Cenário Ômega Domínio B (OmegaPlanetaryLighthouseAndGenesisSeedbedNode)
    participant AlphaChiZero as Cenários Alfa, Teta, Eta, Qui, Zero & Beta (Fabricação & Frete do Kit Gênesis)
    participant TauNew as Vilas Nascentes na Camada 7 & Novos Nós do Cenário Tau (R5 / R6)

    All24->>OmegaA: 1. Sustenta max(D_1..D_5) <= 185 bp por 12 luas + 10.000 bp no Fundo Patrimonial IPTU/ITR & trava TTC/RPPN
    OmegaA->>OmegaA: 2. Cumpre ensaio ilhado de 60 dias & dupla supermaioria de 8.000 bp (80%) -> Protocola Distrato Regular
    OmegaA->>OmegaA: 3. Executa zeroização CSPRNG em < 100 ms (38 ms) do col-adversaryd & unlink l6_l7.sock (<= 15h/sem manutenção)
    OmegaA->>OmicronPhiKappa: 4. Executa EstateLiberationIntent (relíquias R0 p/ família Ômicron, ferramentas R2 p/ Capa, livro p/ Iota)
    OmegaB->>TauNew: 5. Transmite descobertas Qui/Zero/Alfa/Iota pelo diodo óptico unidirecional R6 do Farol Planetário
    TauNew->>OmegaB: 6. Envia pedido cego k >= 5 de semente (AnonymousGenesisSeedRequestAndHorizonLeaseV50, 0 retaliação L7)
    OmegaB->>AlphaChiZero: 7. Aloca >= 500 bp (680 bp) de excedente p/ montar Kit Semente Gênesis Fase 1A (storageVolumeCm3, transportMassMg)
    AlphaChiZero->>TauNew: 8. Entrega Máquina-Mãe CNC, skid solar/água, sementes crioulas & mentores T4 para plantar novo nó soberano
```

---

## 4. Fluxo Executável BPMN 2.0 XML da Montagem 3: *Caminho do Horizonte* — Os 5 Marcos Reais de 5 Amigos à Terra Libertada (`OmegaHorizonPathSeedToLiberatedLandProcess`)

Compila `HorizonPathTransitionPlaybookIntent` (`HorizonPathSeedKitToLiberatedLandMontageV50`, `LENS-OMEGA-HORIZON-PATH`, `/l6/omega/horizon-path`) através do **Cenário Zero**, **Cenário Tau**, **Cenário Zeta**, **Cenário Épsilon**, **Cenário Pi** e **Cenário Ômega** — garantindo liberdade financeira anti-seita na saída, empréstimos reembolsáveis de zeladoria com juros zero e sem voto extra, trava fundiária antiespeculativa e o ciclo de doação de novos Kits Semente:

```xml
<bpmn:process id="OmegaHorizonPathSeedToLiberatedLandProcess"
              xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
              xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
              isExecutable="true"
              col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_Milestone0FiveFriends" name="Marco 0: 5 Amigos Ativam Kit Semente Broto Minimo Nivel 1 (TIER_1_MINIMAL_SPROUT_5X via /l6/zero/home)"/>
  <bpmn:serviceTask id="Task_M0ImmediateBillRelief" name="Zero, Tau, Beta &amp; Gama: Ativar Recuperacao Shamir 3-de-5, Fibra Compartilhada, GPO Atacado, Ferramentas &amp; Preservar Reserva Passe-Livre R0 (activeStewardMinimumCount &gt;= 1)"/>
  <bpmn:serviceTask id="Task_M1PorchlightAndEpsilonEngine" name="Marco 1 (Zeta, Epsilon &amp; Mi): Impor Aluguel Compartilhado Sem Agio Luz de Varanda (subleaseProfitMarkupBcc == 0 no Livro-Contabil) &amp; Lancar Motor Cooperativo de Emancipacao"/>
  <bpmn:serviceTask id="Task_M2AntiCultLandAcquisition" name="Marco 2 (Omega, Zeta, Epsilon &amp; Ro): Adquirir Primeira Parcela via Emprestimos Reembolsaveis a Juros Zero Sem Voto Extra (irrevocableAssetSurrenderOrCultLockInBanned == true) &amp; Travar Escritura TTC/CLT/RPPN"/>
  <bpmn:serviceTask id="Task_M3HalfwayGateAndFederation" name="Marco 3 (Omega, Pi, Ksi &amp; Ipsilon): Retrofitar Parcela, Federar Horizontalmente Com Nucleos Vizinhos (horizontalFederationBeforeVerticalScaleEnforced == true), Cruzar D_t &lt;= 5.000 bp &amp; Quitar Financiamento"/>
  <bpmn:serviceTask id="Task_M4TaxEndowmentAndSunset" name="Marco 4 (Omega): Capitalizar Fundo Patrimonial IPTU/ITR em 10.000 bp, Sustentar D_t &lt;= 500 bp por 12 Luas, Dissolver Casca Comercial (&lt;= 900 min/sem) &amp; Doar &gt;= 500 bp em Kits Semente (storageVolumeCm3, transportMassMg)"/>
  <bpmn:endEvent id="End_HorizonPathCircleClosed" name="Terra Libertada Para Sempre &amp; Proximo Nucleo de 5 Amigos Semeado"/>
</bpmn:process>
```


---

## 5. Fluxo Executável BPMN 2.0 XML `v3.5`: Auditoria de Marcos *Caminho do Horizonte*, Fundo `40x` e Mitigação de Choques (`OmegaHorizonPathMilestoneAndEndowmentShockProcess`)

Compila `HorizonPathMilestoneAuditIntent` e `TransitionShockMitigationIntent` (`HorizonPathMilestoneLedgerV50`, `MemberStewardshipLoanTrancheV50`, `omega:HorizonPathTransitionShape`) entre os Cenários `Zero`, `Tau`, `Sigma`, `Zeta`, `Epsilon`, `Pi` e `Omega` — garantindo contenção determinística de choques sem jamais forçar a venda da terra comunitária (`zeroSpeculativeLandLiquidation == true`).

```mermaid
flowchart TD
    A["Auditoria de Marco M0-M4 Disparada (HorizonPathMilestoneAuditIntent)"] --> B{"Portao SHACL e Antisseita\nloanRedemptionLiquidityReserveBp >= 1500\nrealSafeYieldCeilingBp <= 250"}
    B -- "Violacao" --> C["Bloquear Expansao Nao Essencial e Pausar Baixa da Carapaca\n(ERR_CULT_OR_PLUTOCRATIC_LOCKIN_VETO)"]
    B -- "Aprovado" --> D{"Choque de Transicao Detectado?\n(Saida / Despejo / Inflacao / Falha 60d / Oferta 3x)"}
    D -- "Sim" --> E["Executar TransitionShockMitigationIntent\nRotacionar Shamir, Devolver 100% R0, Fila FIFO de Resgate,\nAcionar Sigma TIER_2/3 e Emitir Pi MeshGrowthBeacon"]
    D -- "Nao" --> F{"Portao Marco M4 Atingido?\n12 Luas max(Dd) <= 500 bp + Fundo 40x em 10.000 bp"}
    E --> G["Preservar Trava TTC/RPPN/CLT/FUS (zeroSpeculativeLandLiquidation == true)"]
    F -- "Nao" --> H["Seguir Progressao de Marcos e Aporte no Fundo Patrimonial"]
    F -- "Sim" --> I["Autorizar Ensaio Ilhado de 60 Dias e Dissolucao Regular\n+ Doacao >= 500 bp de Kits Semente"]
```

```xml
<bpmn:process id="OmegaHorizonPathMilestoneAndEndowmentShockProcess"
              xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
              xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
              isExecutable="true"
              col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_HorizonPathAuditOrShock" name="Receber HorizonPathMilestoneAuditIntent ou TransitionShockMitigationIntent"/>
  <bpmn:serviceTask id="Task_ValidateShaclAndLiquidity" name="Validar omega:HorizonPathTransitionShape: financialContributionBuysExtraVotesBanned == true, irrevocableAssetSurrenderOrCultLockInBanned == true, loanRedemptionLiquidityReserveBp &gt;= 1500 &amp; realSafeYieldCeilingBp &lt;= 250"/>
  <bpmn:exclusiveGateway id="Gw_ShockDetected" name="Choque Ativo de Transicao Detectado?"/>
  <bpmn:serviceTask id="Task_ExecuteShockMitigation" name="Mitigar Choque: Rotacionar Shamir 3-de-5, Devolver 100% Bens R0 (Tau), Enfileirar Resgate FIFO (90-365d), Acionar Alivio Sigma TIER_2/TIER_3, Indexar Fundo ao Tesouro IPCA+/TIPS/ORI &amp; Emitir Pi MeshGrowthBeacon"/>
  <bpmn:serviceTask id="Task_EnforceAntiSpeculativeLock" name="Aplicar antiSpeculativeLandLockPerfected == true &amp; zeroSpeculativeLandLiquidation == true (Bloquear Oferta Especulativa 3x e Venda Forcada de Terra)"/>
  <bpmn:serviceTask id="Task_AdvanceMilestoneOrGraduate" name="Auditar Fundo Patrimonial 40x (+2.000 bp Colchao) &amp; 12 Luas D_d &lt;= 500 bp; Se M4 Verificado, Executar Ensaio Ilhado de 60 Dias &amp; Doar &gt;= 500 bp em Kits Semente"/>
  <bpmn:endEvent id="End_HorizonPathStabilized" name="Livro-Contabil de Transicao Reconciliado &amp; Santuario Territorial Preservado"/>
  <bpmn:sequenceFlow id="Flow_1" sourceRef="Start_HorizonPathAuditOrShock" targetRef="Task_ValidateShaclAndLiquidity"/>
  <bpmn:sequenceFlow id="Flow_2" sourceRef="Task_ValidateShaclAndLiquidity" targetRef="Gw_ShockDetected"/>
  <bpmn:sequenceFlow id="Flow_3_Shock" sourceRef="Gw_ShockDetected" targetRef="Task_ExecuteShockMitigation"/>
  <bpmn:sequenceFlow id="Flow_4_Steady" sourceRef="Gw_ShockDetected" targetRef="Task_AdvanceMilestoneOrGraduate"/>
  <bpmn:sequenceFlow id="Flow_5_Lock" sourceRef="Task_ExecuteShockMitigation" targetRef="Task_EnforceAntiSpeculativeLock"/>
  <bpmn:sequenceFlow id="Flow_6_EndA" sourceRef="Task_EnforceAntiSpeculativeLock" targetRef="End_HorizonPathStabilized"/>
  <bpmn:sequenceFlow id="Flow_7_EndB" sourceRef="Task_AdvanceMilestoneOrGraduate" targetRef="End_HorizonPathStabilized"/>
</bpmn:process>
```
