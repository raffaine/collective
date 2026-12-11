# Módulo 05: Fluxos BPMN 2.0 Executáveis, Cascata L4 de 3 Níveis & Montagens Trans-Cenários — Cenário Épsilon (`SCN-EPSILON-COWORK`)

* **Cenário:** Cenário Épsilon — Café-Portal de Terceiro Lugar Zero-ID, Comum Computacional & Carapaça Cooperativa (`SCN-EPSILON-COWORK`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)

---

## 1. Fluxo Operacional dos Domínios A & B, Isolamento Dual-VLAN & Máquina de Estado de Jurisprudência de Piso em Duas Velocidades

O diagrama abaixo especifica a execução acoplada do **Domínio A (`EpsilonThirdPlacePortalAndComputeNode`)** e do **Domínio B (`EpsilonCooperativeCarapaceAndGpoNode`)**, incluindo o isolamento físico pela chave rotativa de latão `VLAN 40/30`, a Jurisprudência de Piso em Duas Velocidades entre $K$ nós-filhos sobrepostos e a agregação atacadista `GPO` sem identidades:

```mermaid
stateDiagram-v2
    [*] --> ThirdPlaceAndFloorplateIntake
    state "Domínio A: EpsilonThirdPlacePortalAndComputeNode" as DomainA {
        ThirdPlaceAndFloorplateIntake: Portal do Vizinho Zero-ID (0 Cookies) + Chave Rotativa de Latão VLAN 40/30\n(Verifica vlanCrossLeakagePacketsCount == 0 & Sala de Estudo <= 4.000 cB)
        MultiGuildHypervisorCheck: Governa K Nós-Filhos Sobrepostos via EnvelopingBoundaryLeaseV50 (cB, mW, mK, mm)\nAtrito de Fronteira Detectado entre Nós-Filhos Adjacentes?
        TwoSpeedJurisprudence: Via Rápida: TTL Finito & Preempção de Perigo L2\nVia Lenta: Descompila Bloqueio L4 -> Diferencial Semântico L6 -> Ratifica Precedente L4
        HydronicComputeBatch: Executa Lotes Zero/Iota/Ksi em Racks com Blocos Frios de Cobre\nCaptura >= 8.000 bp de Calor entre 320.000..333.150 mK -> Exporta a Zeta & Gama
        ThirdPlaceAndFloorplateIntake --> MultiGuildHypervisorCheck
        MultiGuildHypervisorCheck --> TwoSpeedJurisprudence: Sim (Atrito Acústico/Térmico)
        TwoSpeedJurisprudence --> HydronicComputeBatch: Precedente Compilado
        MultiGuildHypervisorCheck --> HydronicComputeBatch: Não (Dentro do Envelope)
    }

    state "Domínio B: EpsilonCooperativeCarapaceAndGpoNode" as DomainB {
        GpoLeafAggregation: Agrupa Requisições de Componentes-Folha de Alfa, Qui, Ni, Teta & Ksi\n(Calcula storageVolumeCm3 & transportMassMg; generalLensFiatFieldsCount == 0)
        CamouflageAndOmegaLog: Remove 100% das Identidades did:peer (didPeerStrippedBeforeL7Socket == true)\nRegistra Razão de Dependência de 5 Domínios D_t no Cenário Ômega
        FiduciaryMultiSigSettle: Leitura Determinística por 3-de-3 Guardiões Fiduciários (Sortição VRF)\nDespacha Pedido Atacadista GPO & Quita Boletos Mensais até Phi_t == 0
        GpoLeafAggregation --> CamouflageAndOmegaLog
        CamouflageAndOmegaLog --> FiduciaryMultiSigSettle
    }
```

---

## 2. Cascata de Adaptação BPMN de Três Níveis da Camada 4 (Verificada em 10.000 Ticks no Oasis)

Quando ocorrem restrições de recursos ou anomalias físicas de fronteira durante a execução no `EpsilonThirdPlacePortalAndComputeNode` ou no `EpsilonCooperativeCarapaceAndGpoNode`, o `col-curationd` aplica a **Cascata de Adaptação BPMN de 3 Níveis da Camada 4**:

| Nível da Cascata | Condição de Gatilho no Cenário Épsilon | Comportamento Determinístico de Adaptação na Camada 4 |
| :--- | :--- | :--- |
| **Nível 1: Escalonamento Automático de Parâmetros SI** | Fila de compilação não-urgente do `Cenário Zero` ou simulação do `Cenário Iota` cresce enquanto o reservatório térmico da Casa de Banhos (`Cenário Zeta`) já está com $90\%$ da capacidade. | Desloca automaticamente no tempo os lotes computacionais não-urgentes (`mW`) em $2\text{ a }4\text{ horas}$ para coincidir com o pico noturno de banhos e o excedente solar da tarde, mantendo `computeHydronicHeatRecoveryMinBp >= 8000`. |
| **Nível 2: Substituição Governada de Macro-Subprocesso** | Fornecedor atacadista externo `GPO` na Camada 7 sofre ruptura de estoque ou alta abrupta de preço em um precursor solicitado, ou um nó-filho sobreposto precisa de uma janela extraordinária de fabricação ruidosa (`> 6.500 cB`). | Substitui por macro-subprocesso BPMN pré-ratificado: (a) redireciona o `GpoWholesaleAggregationIntent` (`storageVolumeCm3`, `transportMassMg`) para fornecedor cooperativo alternativo ou dispara missão local de substituição de importações nos `Cenários Alfa`/`Teta`; (b) agenda a tarefa ruidosa do nó-filho na janela de oficina de sexta-feira à tarde via precedente de Via Lenta. |
| **Nível 3: Bloqueio Rígido Constitucional de Restrição Verdadeira** | Tentativa de rotear pacotes entre `VLAN 40` e `VLAN 30` (`ERR_VLAN40_TO_VLAN30_CROSS_LEAK`), expor identidades `did:peer` à Camada 7 (`ERR_DID_PEER_EXPOSED_TO_L7`), ou exibir cifrões nas lentes gerais da Camada 6 (`ERR_FIAT_LEAK_INTO_GENERAL_LENS`). | **Bloqueio rígido imediato.** O diodo físico de pacotes descarta todos os quadros; o `l6_l7.sock` aborta a transação externa até que a remoção de identidades e a verificação multi-sig fiduciária sejam concluídas. |

---

## 3. Orquestrações BPMN das Montagens Trans-Cenários

### 3.1 Montagem 1: `ThirdPlaceComputeToHydronicBathhouseMontageV50` (Terceiro Lugar Zero-ID, Piso Multi-Guildas & Exportação Hidrônica Computacional $\ge 8.000\,\mathrm{bp}$)

```mermaid
flowchart TD
    ComputeAndSolar["Compilações CI do Cenário Zero + Simulações Epistêmicas do Cenário Iota + FEA Inteiro do Cenário Ksi\nSincronizados com o Excedente Solar / Micro-Hídrico do Cenário Beta"]
    EpsilonCompute["Cenário Épsilon Domínio A (EpsilonThirdPlacePortalAndComputeNode)\nRacks com Blocos Frios de Cobre (>= 8.000 bp de Captura Térmica a 320.000..333.150 mK)\n+ Bancadas de Foco Profundo <= 4.000 cB & Chave Rotativa Física de Latão VLAN 40/30"]
    BetaHydronic["Cenário Beta (beta_transit)\nLaço Hidrônico Distrital PEX-a Isolado (storageVolumeCm3, transportMassMg)"]
    ZetaBathhouse["Cenário Zeta (zeta_lodging) Domínio B Casa de Banhos Regenerativa & Pisos Radiantes\nChuveiros Quentes Sem Gás Fóssil & Piscinas Térmicas de Imersão"]
    GammaCafe["Cenário Gama (gamma_kitchen)\nAquecimento Radicular de Estufas + Café Fresco Torrado & Pães para o Café-Portal"]

    ComputeAndSolar --> EpsilonCompute --> BetaHydronic
    BetaHydronic --> ZetaBathhouse
    BetaHydronic --> GammaCafe
```

### 3.2 Montagem 2: `MultiGuildGpoAndZeroBillCarapaceMontageV50` (Agregação Multi-Guildas `GPO`, Remoção de Identidades & Liquidação da Carapaça $\Phi_t = \text{R\$ } 0,00$)

```mermaid
flowchart TD
    GuildRequests["Requisições de Componentes-Folha Irredutíveis dos Cenários Alfa, Qui, Ni, Teta & Ksi\n(ex.: Chips RISC-V, Suturas Estéreis, Fio de Aramida, Ligas Traço, Vidro Temperado)"]
    EpsilonGpo["Cenário Épsilon Domínio B (EpsilonCooperativeCarapaceAndGpoNode)\nGpoWholesaleAggregationIntent (40..70% Desconto Atacado | generalLensFiatFieldsCount = 0)\nRemove 100% das Identidades did:peer + Registra Dependência D_t de 5 Domínios no Cenário Ômega"]
    BetaFreight["Cenário Beta (beta_transit)\nEntrega Consolidada por Frete Elétrico (storageVolumeCm3, transportMassMg) aos Almoxarifados das Guildas"]
    ZeroBillSettle["CarapaceFiduciarySettlementNotice (3-de-3 Guardiões Fiduciários por Sortição VRF)\nQuita Impostos, Contas e Faturas GPO com Exportações Limitadas/Bancadas VLAN 40 até Phi_t = 0"]

    GuildRequests --> EpsilonGpo --> BetaFreight --> ZeroBillSettle
```

### 3.3 Montagem 3: `CircularReturnableL7DeliveryMontageV50` (Entrega Cooperativa Retornável Lixo-Zero na Camada 7, Sanitização Reversa de Vasilhames & Pagamento Não-Custodial de Salário Mínimo em $R_0$)

```mermaid
flowchart TD
    L7Orders["Pedidos Externos de Entrega na Camada 7 via VLAN 40 (ex.: Excedente da Padaria/Massas/Pizza Gama ou Comércios Locais)\nEm Quarentena no EpsilonCooperativeCarapaceAndGpoNode (nodeCommonsLegalLiabilityShielded == true)"]
    KappaCheck["Verificação no Cofre R0 do Cenário Capa (StatutoryLicenseAndUnionComplianceProof)\nValida Habilitação Viária/Sanitária do Entregador Privadamente (r0CivilLicensePublicGraphExposureCount == 0)"]
    BetaRun["Cenário Beta (beta_transit) Rota Milk-Run Consolidada em Triciclo Elétrico de Carga\nFator de Carga >= 6.000 bp | ReturnableDeliveryVesselLotV50 NFC (0 mg Embalagem Descartável)\nEntrega na Ida + Recolhe Vasilhames Vazios e Recicláveis/Compostáveis Limpos na Volta"]
    MuLoop["Cenário Mi (mu_extraction) Ciclo Circular de Vasilhames & Materiais\nEnxágue Sanitizante >= 82,0 C (Pré-Aquecido via Alfa BP4) | >= 500 Ciclos de Reuso\nCaixas Poliméricas Trincadas em Fim de Vida 100% Regranuladas para Filamento no Cenário Alfa"]
    TauR0Pay["Cenário Tau Pagamento ao Fundo Fiduciário Privado Não-Custodial em R0\nSalário Mínimo Legal + Piso Sindical Garantido (statutoryMinimumWageAndUnionFloorCompliant == true)\nZero Custódia/Responsabilidade do Coletivo + Reserva Passe-Livre Anti-Servidão + Rateio Voluntário Phi_t"]

    L7Orders --> KappaCheck --> BetaRun
    BetaRun --> MuLoop
    BetaRun --> TauR0Pay
```

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/2010/0524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_EpsilonBetaMuCircularL7Delivery_v33_BR"
                  targetNamespace="https://w3id.org/collective/v1/epsilon/bpmn">
  <bpmn:process id="EpsilonBetaMuCircularL7DeliveryProcess" name="Montagem 3: Entrega Cooperativa Retornável Lixo-Zero na Camada 7 &amp; Roteamento Não-Custodial em R0" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:extensionElements>
      <col:invariants floatAllowed="false" nodeCommonsLegalLiabilityShielded="true" singleUsePackagingMassMg="0" minReusableContainerReturnRateBp="9500" minSanitationRinseTempMk="355150" minRouteLoadFactorBp="6000" statutoryMinimumWageAndUnionFloorCompliant="true" r0PersonalFiatCustodyByCollectiveForbidden="true" collectiveFiduciaryLiabilityZero="true" didPeerStrippedBeforeL7Socket="true" generalLensFiatFieldsCount="0" />
    </bpmn:extensionElements>
    <bpmn:startEvent id="Start_L7CircularDelivery" name="Receber CircularL7DeliveryDispatchIntent na Carapaça Isolada VLAN 40" />
    <bpmn:serviceTask id="Task_Epsilon_LegalFirewallAndKappaCheck" name="Carapaça Épsilon: Vincular Apólice Guarda-Chuva Comercial, Verificar Prova R0 Capa (0 Exposição Pública) &amp; Remover did:peer" col:daemon="col-execd" />
    <bpmn:serviceTask id="Task_Beta_ConsolidatedTrikeDeliveryAndSwap" name="Cenário Beta: Despachar Milk-Run Consolidado de Triciclo Elétrico (&gt;=6000 bp) com ReturnableDeliveryVesselLotV50 (0 mg Descartável) &amp; Retorno de Vazios" col:daemon="col-execd" />
    <bpmn:serviceTask id="Task_Mu_TelemetrySanitationWitness" name="Testemunho L1 Cenário Mi: Verificar Enxágue Sanitizante &gt;=355150 mK (82,0 C), Contagem NFC &amp; Entrada de Regranulação Polimérica" col:daemon="col-telemetryd" />
    <bpmn:serviceTask id="Task_Tau_NonCustodialR0WageSettlement" name="Épsilon -&gt; Cenário Tau: Rotear Salário Mínimo Legal + Piso Sindical Diretamente ao Fundo Privado Não-Custodial em R0 do Entregador (0 Custódia Coletiva)" col:daemon="col-execd" />
    <bpmn:endEvent id="End_CircularDeliverySettled" name="Entrega Lixo-Zero na Camada 7 Concluída com Zero Exposição Jurídica do Nó &amp; Pagamento Justo em R0" />

    <bpmn:sequenceFlow id="cd1" sourceRef="Start_L7CircularDelivery" targetRef="Task_Epsilon_LegalFirewallAndKappaCheck" />
    <bpmn:sequenceFlow id="cd2" sourceRef="Task_Epsilon_LegalFirewallAndKappaCheck" targetRef="Task_Beta_ConsolidatedTrikeDeliveryAndSwap" />
    <bpmn:sequenceFlow id="cd3" sourceRef="Task_Beta_ConsolidatedTrikeDeliveryAndSwap" targetRef="Task_Mu_TelemetrySanitationWitness" />
    <bpmn:sequenceFlow id="cd4" sourceRef="Task_Mu_TelemetrySanitationWitness" targetRef="Task_Tau_NonCustodialR0WageSettlement" />
    <bpmn:sequenceFlow id="cd5" sourceRef="Task_Tau_NonCustodialR0WageSettlement" targetRef="End_CircularDeliverySettled" />
  </bpmn:process>
</bpmn:definitions>
```

### 3.4 Montagem 4: `SovereignMigrationAndCulturalCrossingMontageV50` (Âncora `Tau` + Avenida Jurídica `Épsilon` para Circular pela Terra + Cruzamento Material de Línguas, Culturas e Etnias `Lambda`/`Capa`/`Pi`)

```mermaid
flowchart TD
    TauAnchor["Âncora Cenário Tau (SovereignMigrationAndSanctuaryAnchorIntent)\nPiso B_baseline 10.000 bp Cego a Status Migratório | Drive de Bolso R0 (0 Exposição Pública)\nSoberania Não-Custodial de Remessas & Reserva Passe-Livre em R0"]
    EpsilonLegal["Avenida Jurídica Cenário Épsilon (CrossBorderCooperativeMobilityAndVisaCarapaceIntent)\nPatrocínio Intercooperativo (Brasil Lei 13.445/2017 & CONARE | Canadá/Quebec IMP-CSQ-PEQ | EUA/UE)\n0 Servidão Patronal de Visto | GPO Apoio Jurídico DPU & Tradução Juramentada | Escudo VLAN 40"]
    LambdaCulture["Cruzamento Cultural Material Cenário Lambda (TransCulturalAndLinguisticCrossingIntent)\nVitalidade da Língua Materna | Música Jukebox/Sarau, Teatro & Futebol-Arte Sem Assimilação"]
    KappaCraft["Imersão Linguística & Fim do Apagamento de Saberes Cenário Capa\nTroca Recíproca de Línguas na Bancada & Almanac (0 Erros Públicos) + Banca Rápida 3-de-3"]
    PiWeave["Morfogênese Transfronteiriça Cenário Pi (PolycentricTransBorderMobilityTreatyIntent)\nTratados Nós-Irmãos Origem <-> Destino | Agora Multilíngue por Ontologia | Enxame de Boas-Vindas"]

    TauAnchor --> EpsilonLegal
    TauAnchor --> LambdaCulture
    TauAnchor --> KappaCraft
    TauAnchor --> PiWeave
    EpsilonLegal --> PiWeave
```

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/2010/0524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_TauEpsilonLambdaKappaPiMigration_v33_BR"
                  targetNamespace="https://w3id.org/collective/v1/epsilon/bpmn">
  <bpmn:process id="TauEpsilonLambdaKappaPiMigrationProcess" name="Montagem 4: Âncora de Migração Soberana, Avenida Jurídica Cooperativa &amp; Cruzamento Material Transcultural" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:extensionElements>
      <col:invariants floatAllowed="false" baselineCoverageBp="10000" immigrationStatusBlindBaselineVerified="true" immigrationStatusPublicGraphExposureCount="0" visaSponsorEmployerCoercionBanned="true" nodeCommonsLegalLiabilityShielded="true" statutoryMinimumWageAndUnionFloorCompliant="true" forcedCulturalAssimilationBanned="true" migrantSkillErasureBlocked="true" multilingualOntologyDialectBridgeVerified="true" />
    </bpmn:extensionElements>
    <bpmn:startEvent id="Start_MigrationArrivalOrRelocation" name="Receber SovereignMigrationAndSanctuaryAnchorIntent no Nó de Origem ou Destino" />
    <bpmn:serviceTask id="Task_Tau_AnchorBaselineAndR0Vault" name="Cenário Tau: Garantir B_baseline 10.000 bp Cego a Status &amp; Selar Documentos Civis/Vistos no Drive de Bolso R0 (0 Exposição Pública)" col:daemon="col-commonsd" />
    <bpmn:serviceTask id="Task_Epsilon_CrossBorderLegalCarapace" name="Carapaça VLAN 40 Cenário Épsilon: Coordenar Patrocínio Intercooperativo de Visto/Residência, Apoio Jurídico DPU &amp; Piso Salarial Direto em R0 Tau (0 Servidão)" col:daemon="col-execd" />
    <bpmn:serviceTask id="Task_LambdaKappaPi_MaterialCulturalCrossing" name="Lambda + Capa + Pi: Ativar Enxame de Boas-Vindas, Cruzamento Cultural de Língua Materna, Imersão na Bancada, Banca Anti-Apagamento &amp; Agora Multilíngue" col:daemon="col-execd" />
    <bpmn:endEvent id="End_MigrantRootedSovereign" name="Recém-Chegado Enraizado com Igualdade Cívica Plena (B=1), Mobilidade Legal, Zero Servidão &amp; Base Cultural Viva" />

    <bpmn:sequenceFlow id="mg1" sourceRef="Start_MigrationArrivalOrRelocation" targetRef="Task_Tau_AnchorBaselineAndR0Vault" />
    <bpmn:sequenceFlow id="mg2" sourceRef="Task_Tau_AnchorBaselineAndR0Vault" targetRef="Task_Epsilon_CrossBorderLegalCarapace" />
    <bpmn:sequenceFlow id="mg3" sourceRef="Task_Epsilon_CrossBorderLegalCarapace" targetRef="Task_LambdaKappaPi_MaterialCulturalCrossing" />
    <bpmn:sequenceFlow id="mg4" sourceRef="Task_LambdaKappaPi_MaterialCulturalCrossing" targetRef="End_MigrantRootedSovereign" />
  </bpmn:process>
</bpmn:definitions>
```

---

## 4. Fluxo BPMN do Ciclo de Vida Autopoiético do Nó (`NodeGenesisIntent` $\to$ `NodeEvolutionIntent` $\to$ `NodeDecommissionIntent`)

```mermaid
flowchart LR
    G["NodeGenesisIntent\nVia A: LOCAL_MESH_SEED (Três Bibliotecas Soberanas)\nVia B: LEGACY_BEACON_BOOTSTRAP (Coop. de Trabalho / Clube de Compras HTML5 -> Aparelho DIN)\n+ Via 4 R0_GUEST Santuário de Café de Terceiro Lugar, Gráfica, Wi-Fi & Escuta desde o Tick 0"]
    E["NodeEvolutionIntent\nEscala (Delta N_s, Delta N_p, K Nós-Filhos) + Adequação em 5 Pilares F_node em [0, 10.000 bp]\n+ Estágio I -> II -> III Liberação Zero-Stat (Canário de 10.000 Ticks no Oasis)"]
    D["NodeDecommissionIntent (Terminação Limpa em 6 Portões)\n1. Migração de Computação & K-Concessões | 2. Fechamento Fiscal/GPO a 0\n3. Doação de Estoque GPO/Servidores | 4. Precedentes & BBS+ | 5. L3=0 | 6. KMS <100ms"]
    G --> E --> D
```


---

## 5. Montagem 5: `CrossScenarioCarapaceBootstrapMontageV50` — Fluxo BPMN 2.0 Executável da ***Égide*** (`v3.5`)

```mermaid
flowchart TD
    Req["Qualquer Cenário (Alfa..Ômega)\nCarapaceBootstrapRequestIntent\n(0 Campos em R$ | Demanda Simples)"]
    StageCheck["Épsilon Égide (/l6/epsilon/aegis)\nRegra Antiprematuração\nEstágio 0 Sem CNPJ -> Estágio 1 Célula <48h -> Estágio 2 Casco Local"]
    ShellBuild["Advogado OAB + Contador CRC (Prova Capa R0)\nMontagem Mínima SHELL-01..06 + Corta-Fogo SHELL-07\nCompila ActiveStatutoryCarapaceLeaseV50 Sem Cifrões"]
    VrfSign["Coassinatura Comunitária VRF 3-de-5\nTrava Anti-Aristocracia Jurídica\nLeitura Determinística E-Ink da Égide"]
    Operate["Nó Operacional Recebe Apenas Trilhos Físicos\n(Enxágue >=82 C | <=550/350 cB | 0 Moeda)\nRateio Multi-Nós -> Fundo Privado R0 Tau"]
    Firewall["Acionamento Corta-Fogo SHELL-07 (<60 s)\nBloqueio Bancário / Auditoria Hostil / SLAPP\nLegalFirewallContainmentIntent -> 0 Contágio em TTC/R0"]

    Req --> StageCheck --> ShellBuild --> VrfSign --> Operate
    Operate -.->|Alerta de Incidente| Firewall
    Firewall -.->|Failover e Defesa| Operate
```

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_EpsilonAegisCarapaceBootstrap_v35_BR"
                  targetNamespace="https://w3id.org/collective/v1/epsilon/bpmn">
  <bpmn:process id="EpsilonAegisCarapaceBootstrapAndFirewallProcess" name="Montagem 5: Motor Universal Egide de Bootstrap de Carapacas Camada 7 &amp; Corta-Fogo SHELL-07" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:extensionElements>
      <col:invariants floatAllowed="false" zeroPrematureIncorporationRule="true" legalStewardUnilateralGovernanceOverrideBanned="true" vrfCommunityCosignThresholdCount="3" liabilityFirewallContagionCount="0" clientConfidentialityPrivilegePreserved="true" generalLensFiatFieldsCount="0" didPeerStrippedBeforeL7Socket="true" singleBankConcentrationMaxBp="3300" carapaceFailoverMaxSec="60" />
    </bpmn:extensionElements>
    <bpmn:startEvent id="Start_CarapaceBootstrapRequest" name="Receber CarapaceBootstrapRequestIntent Sem Cifroes de Qualquer um dos 25 Cenarios" />
    <bpmn:serviceTask id="Task_Aegis_StageSelectionAndShellAssembly" name="Epsilon Egide: Aplicar Regra Antiprematuracao (Estagio 0-2), Validar OAB/CRC via Capa R0 &amp; Montar SHELL-01..07" col:daemon="col-adversaryd" />
    <bpmn:userTask id="Task_Community_VrfReadBackCosign" name="Coassinatura Comunitaria VRF 3-de-5 sobre Leitura Deterministica E-Ink da Egide (Anti-Aristocracia)" />
    <bpmn:serviceTask id="Task_Emit_ZeroFiatPhysicalGuardrails" name="Emitir ActiveStatutoryCarapaceLeaseV50 (Apenas Trilhos Fisicos, 0 R$) &amp; Rotear Rateio ao Fundo R0 Tau" col:daemon="col-execd" />
    <bpmn:serviceTask id="Task_Shell07_FirewallContainment" name="SHELL-07 + Rho/Psi: Executar Failover Multi-Bancos &lt;=60 s &amp; Contencao Societaria (0 Contagio a TTC/R0)" col:daemon="col-adversaryd" />
    <bpmn:endEvent id="End_CarapaceActiveAndShielded" name="Cenario Operacional Blindado com Burocracia Zero &amp; Contencao SHELL-07 Verificada" />

    <bpmn:sequenceFlow id="ae1" sourceRef="Start_CarapaceBootstrapRequest" targetRef="Task_Aegis_StageSelectionAndShellAssembly" />
    <bpmn:sequenceFlow id="ae2" sourceRef="Task_Aegis_StageSelectionAndShellAssembly" targetRef="Task_Community_VrfReadBackCosign" />
    <bpmn:sequenceFlow id="ae3" sourceRef="Task_Community_VrfReadBackCosign" targetRef="Task_Emit_ZeroFiatPhysicalGuardrails" />
    <bpmn:sequenceFlow id="ae4" sourceRef="Task_Emit_ZeroFiatPhysicalGuardrails" targetRef="Task_Shell07_FirewallContainment" />
    <bpmn:sequenceFlow id="ae5" sourceRef="Task_Shell07_FirewallContainment" targetRef="End_CarapaceActiveAndShielded" />
  </bpmn:process>
</bpmn:definitions>
```
