# 01 — Identidades Semânticas, Credenciais Criptográficas & O Ciclo de Vida Ontológico (`SCN-ZERO-SOFTWARE`)

* **Índice do Diretório:** [README.md](./README.md) | **Cenário Conceitual Principal:** [../README.md](../README.md)
* **English Version:** [../../detailed/01_identities_and_ontologies.md](../../detailed/01_identities_and_ontologies.md)

---

## 1. Arquitetura de Identidades Criptográficas & Semânticas ao Longo do Ciclo de Vida do Nó

Um nó do Cenário Zero transita por posturas criptográficas distintas à medida que evolui de um **Farol de Gênese (*Genesis Beacon*)** na Camada 7 para um **Nó Local Autopoético** na `VLAN 30`, cresce em um grupo de trabalho multi-guardiões ($N_s = 1 \to 12$) e eventualmente repousa em **Equilíbrio Dormente** ou executa um **Descomissionamento Limpo**.

### 1.1 Matriz de Progressão de Identidades

| Classe de Identidade | Método W3C DID / Credencial | Etapa do Ciclo de Vida & Daemon Âncora | Propósito, Escopo de Confiança & Regra de Zeroização |
| :--- | :--- | :--- | :--- |
| **1. Identidade Transitória do Farol de Gênese** | `did:web:beacon.<dominio>:zero:genesis` | **Etapa 1A (Bootstrap no Farol Legado)** $\to$ Rebaixada na **Etapa 1B** (`col-adversaryd` / `col-gatewayd`) | Permite que os guardiões fundadores descubram a Lente HTML5 do Farol de Gênese sobre DNS/HTTPS legado e verifiquem o manifesto inicial assinado. **Invariante de Rebaixamento:** Assim que o primeiro hardware local conclui a sincronização Merkle-CRDT do Livro-Contábil Termodinâmico, o Farol revoga sua chave `assertionMethod` no documento `did.json` e a substitui por um redirecionamento `service` (`type: "StatelessRendezvousProxyV32"`) apontando para o túnel WireGuard/Reticulum do nó local. |
| **2. Identidade de Hardware do Nó Soberano** | `did:peer:4z6Mk...` (documento DID autocertificante numalgo 4) | **Etapa 1B $\to$ Operação $\to$ Descomissionamento** (`col-kmsd` com TPM 2.0 / ATECC608B / Nitrokey HSM) | Vinculada à raiz física de confiança do servidor ou computador resgatado na `VLAN 30`. Identifica o nó nos pareamentos do `col-meshd`, nas concessões `EnvelopingBoundaryLeaseV50` do hipervisor predial e nos logs causais do `col-storaged`. Zeroizada em $< 100\,\mathrm{ms}$ mediante `NodeDecommissionIntent`. |
| **3. Identidade do Guardião do Grupo de Trabalho** | `did:peer:2.Ez6LS...` (DID par-a-par por relação) + Recuperação Social Shamir `3-de-5` | **Todas as Escalas ($N_s = 1 \to 12$)** (`col-kmsd` token físico pessoal / crachá NFC) | Representa um membro humano do grupo de trabalho do Cenário Zero ($N_s$). Calcula o peso de voto unificado na Camada 5: $V_{i,\mathrm{bp}}(t) = 10.000 + R_{i,\mathrm{bp}}(t)$. Jamais é transmitida pelo soquete `l6_l7.sock` (`CCI-2` e `LGPD Lei 13.709/2018`). |
| **4. Identidade por Limiar (*Threshold*) de Lançamento** | `did:key:z6Mkr...` apoiada em **FROST (`t-de-n` Schnorr Ed25519)** | **Fase 4 de Ratificação & Assinatura de Pacotes** (`col-kmsd` entre $N_s$ guardiões + co-assinatura `Cenário Rô`/`Iota`) | Produz uma única assinatura Ed25519 determinística de 64 bytes sobre `SoftwareAgoraPackageManifest`, pacotes ontológicos `Context_CID` e `TombstoneAndSuccessorManifest` sem jamais reconstruir uma chave privada monolítica em uma única máquina. |
| **5. Credencial de Capacidade & Demanda de Conhecimento Zero** | **Assinatura Cega Não-Vinculável BBS+** (`AppCapabilityTokenV32` / `AnonymousFrictionReportLeaseV50`) | **Pareamento de Lentes & Feedback de $N_p$ Usuários** (`col-commonsd` + `col-gatewayd`) | Comprova que um morador ou aprendiz detém o nível exigido no Pilar II (`collective:WorkCapabilityMatrix`, ex.: `forge:detox` ou `gov:ratify`) ou permite que um usuário $N_p$ envie relatos de fricção sem rastreamento de identidade. |
| **6. Identidade Institucional Externa do Estúdio na Carapaça** | `urn:collective:carapace:studio:cooperativa-ti` + chave PGP/minisign | **Egresso para a Camada 7 (`l6_l7.sock`)** (`col-adversaryd` no enclave `VLAN 40`) | Assina espelhos públicos enviados ao GitHub/Codeberg, pacotes no Steam/itch.io ou depósitos de anterioridade no INPI/Software Heritage após o **Filtro de Camuflagem Semântica Mundana** remover todos os grafos `did:peer` internos. |
| **7. Identidade do Cofre Soberano de Armazenamento Digital & Pool Reed-Solomon (`PaaS` em Repouso)** | `did:peer:4z6MkZeroStoragePool...` + `ErasureCodedStorageLeaseV50` (selador de fragmentos `k-de-n` Reed-Solomon no `col-storaged`) | **Todos os Cenários (`Tau`..`Ômega`) & Canais Governados de Armazenamento L7** (`col-storaged` + `col-kmsd`) | Governa o armazenamento em repouso endereçado por conteúdo (`CID`) e criptografado na origem (`XChaCha20-Poly1305`, `clientSideCiphertextVerified == true`) em matrizes NVMe/SSD/arquivo frio, delegando toda transferência de dados em movimento ao `Cenário Beta` (`dataTransferDelegatedToScenarioBeta == true`). Impõe criptografia cega de fragmentos ao contratar armazenamento transitório na Camada 7 e prioridade preemptiva para o comum (`commonsStoragePreemptionGuaranteed == true`) ao ofertar `PaaS` arquivístico para a Camada 7. |
| **8. Identidade do Executor de Computação Especializada & Compilação-como-Serviço (`SaaS`)** | `did:peer:4z6MkZeroComputeRunner...` + `DeterministicComputeBatchLeaseV50` (sandbox hermético `col-execd` + `col-swarmd`) | **Solvers Internos Multi-Cenários & Canais Governados de Computação L7** (`col-execd` + executor `WASM`/`KVM` isolado na `VLAN 40`) | Executa **Compilação-como-Serviço (`COMPILATION_AS_A_SERVICE`)** hermética (`x86_64`, `aarch64`, `riscv64`, `WASM`), simulações canário **Oasis (`0x01`)** de 10.000 ticks & elementos finitos (`FEA`) inteiros do `Cenário Ksi`, pós-processamento CAD/CAM do `Cenário Alfa` e ensaios do `Cenário Iota`/`Qui`. Exige verificação bit-a-bit do recibo reprodutível (`reproducibleReceiptVerificationRequired == true`) em executores contratados na Camada 7 e `0` pacotes de fuga de sandbox (`l7TenantSandboxEscapePacketsCount == 0`) em inquilinos `SaaS` externos da Camada 7. |

---

## 2. O Ciclo de Vida Operacional das Intenções Semânticas, Significados e Ontologias

O **Volume Companheiro da Camada 6** ([doc/book_layer6/chapters/02_uniform_semantic_foundation.tex](../../../../../doc/book_layer6/chapters/02_uniform_semantic_foundation.tex)) demonstra os invariantes matemáticos estáticos da superfície semântica:
1. Todos os esquemas governados resolvem-se offline sob $\mathcal{N}_{\mathrm{core}} = \texttt{https://w3id.org/collective/v1/}$ fixados em `/var/lib/collective/ontologies/<Context_CID>` com **zero resolução HTTP externa em tempo de execução**.
2. Toda entidade física $u_e$ pode ser descrita simultaneamente por uma tupla pluralista de Grafos Nomeados RDF $\mathcal{D}(u_e) = \bigl\langle G_{\mathrm{thermo}}(u_e),\; G_{\mathrm{gov}}(u_e),\; G_{\mathrm{dialect}}^{(1)}(u_e),\; \dots,\; G_{\mathrm{dialect}}^{(m)}(u_e) \bigr\rangle$.
3. Todo compromisso de intenção ou tratado é canonizado via W3C **`RDFC-1.0`** (nível de grafo) + IETF **`RFC 8785 JCS`** (envelope de transporte) com prefixos de comprimento big-endian de 64 bits $\mathrm{BE64}(|x_i|)$, e quantificado exclusivamente nas **13 unidades inteiras SI de ponto fixo de 64 bits mapeadas em QUDT** (`uJ`, `mW`, `mV`, `mK`, `mks`, `bp`, `mg`, `mL`, `mm`, `mpH`, `ppm`, `cB`, `ms`) com `floats == []`.

Sobre esse alicerce matemático, **o Cenário Zero governa o Ciclo de Vida Operacional de 6 Etapas** pelo qual novos significados humanos, ontologias de domínio e intenções semânticas nascem, são ratificados, compilam, despertam por deriva de hardware e são arquivados na federação:

1. **Etapa 1 — Emergência do Significado Vernáculo ($G_{\mathrm{dialect}}^{(k)}$):** Um padeiro no `Cenário Gama`, um agroflorestor no `Cenário Eta`, um torneiro no `Cenário Alfa` ou um desenvolvedor de *mods* no `Cenário Zero` registra um conceito ou nuance local diretamente no grafo de dialeto de sua comunidade ($G_{\mathrm{dialect}}^{(k)}(u_e)$) em sua própria língua (`pt-BR`, vocabulário quilombola/indígena ou jargão de ofício) sem precisar de permissão de nenhum comitê central.
2. **Etapa 2 — Vinculação Metrológica QUDT em Inteiros SI de 64 Bits & Autoria `SHACL`:** Quando o conceito vernáculo precisa coordenar execução física entre camadas (`L6` $\to$ `L4` $\to$ `L2`) ou federação entre nós, o grupo de trabalho abre a **Lente Estúdio de Significados SHACL** ([03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md)), vinculando cada predicado físico a uma das 13 unidades inteiras SI de 64 bits (`xsd:long` + `qudt:unit`), acompanhado de um `@context` JSON-LD, uma forma `sh:NodeShape` e um `@frame` de projeção e Leitura Determinística (*Read-Back*).
3. **Etapa 3 — Isomorfismo `RDFC-1.0` & Verificação Canário de $10.000\text{ Ticks}$ no `Oasis` (`0x01`):** O `col-commonsd` e o `col-execd` verificam automaticamente: (a) expansão estrita `@vocab: null` (`ERR_UNMAPPED_TERM` em qualquer erro de digitação), (b) proibição total de ponto flutuante (`ERR_FLOAT_PROHIBITED`) e equivalência de hash `RDFC-1.0` entre `x86_64`, `aarch64` e `riscv64`, e (c) simulação canário de $10.000\text{ ticks}$ no `Oasis` (`Camada 1b`).
4. **Etapa 4 — Ratificação pelo Grupo de Trabalho na Camada 5 & Fixação Offline (`Context_CID`):** Ratificado via `OntologyLifecycleIntent` sob a fórmula $V_i(t) = 1 + R_i(t)$ (com co-assinatura `FROST` da guilda de domínio e do `Cenário Iota`/`Rô`), o pacote é fixado como `Context_CID` em `/var/lib/collective/ontologies/<Context_CID>.jsonld`—atualizando o **Grafo Ontológico** (a primeira das **Três Bibliotecas Soberanas**).
5. **Etapa 5 — Compilação Societal Descendente, Equilíbrio Dormente & Descompilação Ascendente de *Semantic Diff*:** As lentes HTML5/E-Ink geram formulários a partir do `sh:NodeShape`, colhem a assinatura física após o *Read-Back* e compilam a intenção para baixo (`L6` $\to$ `L2`). Quando o esquema opera sem atritos, $R_i(t) \to 0$ e o repositório repousa em **Equilíbrio Dormente ("A Assíntota do $\TeX$")**, protegido pelo piso $B=1$ ($N_s > R_i(t) + 2$). Se uma evolução física de hardware na Camada 1/2 (**Deriva de Substrato**) quebrar uma premissa antiga, o `col-execd` trava com segurança e **descompila** o erro para cima (`L4` $\to$ `L6`) em um **Cartão de Despertar de Diff Semântico**.
6. **Etapa 6 — Evolução Não-Disruptiva, Aliasing Criptográfico & Arquivamento em Alexandria:** Um `Context_CID` fixado jamais é alterado no lugar; uma nova versão `Context_CID_v2` inclui um bloco explícito de morfismo e alias (`col:supersedesContextCid`), garantindo que registros assinados há vinte anos no Livro-Contábil Termodinâmico continuem 100% verificáveis.

---

## 3. Pacote `@context` Offline & Formas `SHACL` do Ciclo de Vida do Nó

Os artefatos completos `context_zero_lifecycle_v32.jsonld` (`https://w3id.org/collective/v1/lifecycle#`) e `shacl_zero_lifecycle_v32.jsonld` (`life:NodeGenesisIntentShape`, `life:NodeEvolutionIntentShape`, `life:NodeDecommissionIntentShape`) seguem exatamente a gramática binária canônica definida na [Seção 3 da especificação em inglês](../../detailed/01_identities_and_ontologies.md), impondo no ingresso do `col-gatewayd`:
* `life:initialCivicBaselineBp == 10000` ($B=1$) e `life:initialReputationBp == 0` ($R_i(0)=0$) em toda `NodeGenesisIntent`;
* `life:projectedFitnessScoreBp >= 7000`, `life:salvagedHardwareRamCeilingMib <= 512` e `life:oasisCanaryTicksExecuted >= 10000` em toda `NodeEvolutionIntent`; e
* `life:archivalReplicationCount >= 3`, `life:layer3BccChannelsSettled == true`, `life:envelopingLeaseReleased == true`, `life:layer7ProvidersTerminated == true` e `life:kmsZeroizationDeadlineMs <= 100` em toda `NodeDecommissionIntent`;
* `forge:clientSideCiphertextVerified == true`, `forge:dataTransferDelegatedToScenarioBeta == true`, `forge:commonsStoragePreemptionGuaranteed == true`, `forge:localFirstPersonalDrivePrimaryCustodyVerified == true` e `forge:rightToDestroyPersonalDataGuaranteed == true` em toda `SovereignDataStorageVaultIntent` (`ErasureCodedStorageLeaseV50` / `LocalFirstR0PersonalPocketDriveV50`); e
* `forge:reproducibleReceiptVerificationRequired == true`, `forge:l7TenantSandboxEscapePacketsCount == 0` e `forge:statutoryMinimumWageAndUnionFloorCompliant == true` em toda `SpecializedComputeAndCompilationServiceIntent` (`DeterministicComputeBatchLeaseV50`).
* **Forma `SHACL` `forge:ThresholdHomeLensSessionShape` (`ThresholdHomeLensPortalIntent` — *A Lente Limiar* `/l6/zero/home`):** Impõe `smartphonePermanentStorageForbidden == true`, `zeroClientFlashPersistenceVerified == true`, `volatileRamSessionZeroizedOnExit == true`, `collectiveMeshNavigationEnabled == true`, `betaDtnPocketDriveNavigationEnabled == true`, `l7ManagedDataLinksCompartmentalized == true` e `memberAndCompanionAnimalCreationEnabled == true` (zero bytes gravados na memória flash do smartphone legado).
* **Forma `SHACL` `forge:CollectiveSeedKitDeploymentShape` (`CollectiveSeedKitDeploymentIntent` / `CollectiveSeedKitMontageV50`):** Valida os três níveis (`TIER_1_MINIMAL_SPROUT_5X`, `TIER_2_COOLING_CHAMBER_5X_OR_7X`, `TIER_3_ECOLOGICAL_CEILING_CASCADE`), exigindo `seedKitPackUnitCount >= 5` (piso de 5 amigos mapeado a Shamir/Reed-Solomon `3-de-5`), `activeStewardsMinCount >= 1`, `passiveFriendAnchorsSupported == true`, `r0R1R2BottomUpWithR6PlanetaryMeshEnabled == true`, teto humano `peopleCapacityMaxCount <= 5000`, teto ecológico rígido `ecologicalThermalCeilingMaxMw <= 100000000` (`100 kW`), `evaporativeCoolingTowersBanned == true` e o invariante constitucional **"Não Se Sobe Antes de Se Alargar"** (`horizontalFederationBeforeVerticalScaleEnforced == true`).
* **Forma `SHACL` `forge:BiomeAdaptationProfileShape` (`col:BiomeAdaptationProfileV50`):** Contrato compacto de sobreposição de biomas (`@vocab: null`, inteiros SI de 64 bits sem ponto flutuante) acoplando qualquer cenário em `docs/scenarios/` a `humanBiomeId` (`BIOME-01`..`BIOME-12`) $\times$ `naturalBiomeId` (`NBIOME-01`..`NBIOME-12`), piso hídrico `waterAutonomyFloorMlPerPersonDay >= 20000`, limites físicos (`cB`, `mK`, `mg/m2`, `mm`, `IP65`/corrosão, inversão `WBGT`), e `governanceAuthorityMode` (`STANDARD_NODE_VI_1_PLUS_R` ou **`FPIC_ANCESTRAL_OPT_IN_ONLY`** obrigatório para `BIOME-12`, jamais sobrepondo o direito consuetudinário indígena/*quilombola*/*RESEX* no Livro-Contábil).


---

## 4. Ontologias do *Grupo Digital do Coletivo* (`GDC`/`CDG`) & Bootstrap dos 5 Amigos no *Oasis* (`v3.5`)

1. **`CollectiveDigitalGroupCharterV50` (`forge:CollectiveDigitalGroupCharterShape`):** Formaliza o **Grupo Digital do Coletivo (`GDC`/`CDG`)** como representação inicial do corpo governante da Pilha Soberana (especificações, binários reproduzíveis, avisos de segurança e casco `SHELL-06` do `Cenário Épsilon` sob copyleft/CERN-OHL). Registra com transparência a `EPOCH_0_GENESIS_BENCH` (fundador humano + assistentes de IA sem voto, `aiAgentVotingWeightZeroVerified == true`) sob catraca constitucional de diluição (`founderCustodianDilutionRatchetEnforced == true`) rumo a `EPOCH_1_MAINTAINER_GUILD`, `EPOCH_2_FEDERATED_NODE_ASSEMBLY` e `EPOCH_3_DORMANT_TEX_ASYMPTOTE`.
2. **`OasisThresholdFiveFriendBootstrapSpecV50` (`forge:OasisFiveFriendStartShape`):** Contrato normativo para a equipe dev do **Oasis (`Camada 1b`, `0x01`)** abrir o jogo diretamente na lente real ***O Limiar*** (`/l6/zero/home`) com o Kit Semente de 5 amigos (`seedKitHostCount >= 5`, `shamirQuorumThresholdCount == 3`), permitindo ao jogador definir a dificuldade social escolhendo `activeParticipantCount` (`1..5`) e `activeStewardCount` (`1..activeParticipantCount`), enquanto os demais operam como agentes autônomos `PASSIVE_ANCHOR_HOST` (`coerciveXpOrNaggingBarsBanned == true`).

```turtle
@prefix sh: <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix col: <https://w3id.org/collective/v1/> .
@prefix forge: <https://w3id.org/collective/zero/> .

forge:CollectiveDigitalGroupCharterShape a sh:NodeShape ;
    sh:targetClass col:CollectiveDigitalGroupCharterV50 ;
    sh:property [ sh:path col:aiAgentVotingWeightZeroVerified ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:founderCustodianDilutionRatchetEnforced ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:unilateralProprietaryRelicensingBanned ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:reproducibleBuildBinaryVerificationRequired ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:breakingProtocolPushWithoutNodeOptInBanned ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] .

forge:OasisFiveFriendStartShape a sh:NodeShape ;
    sh:targetClass col:OasisThresholdFiveFriendBootstrapSpecV50 ;
    sh:property [ sh:path col:seedKitHostCount ; sh:datatype xsd:long ; sh:minInclusive 5 ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:shamirQuorumThresholdCount ; sh:datatype xsd:long ; sh:minInclusive 3 ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:activeParticipantCount ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:activeStewardCount ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:diegeticThresholdLensEmbedded ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:coerciveXpOrNaggingBarsBanned ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:smartphonePermanentStorageForbidden ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] .
```

---

## 5. Ontologia de Lente `v3.6`: ***Lithos*** — Emancipação do Silício em Sociedade Aberta (`LENS-ZERO-LITHOS`, `/l6/zero/lithos`)

`LithosOpenSiliconEmancipationLedgerV50` (`zero:shape.lithos_open_silicon_emancipation.v36` — arquivo canônico [`shacl_zero_lithos_v36.jsonld`](../../../../../core/6_intent/shacl/shacl_zero_lithos_v36.jsonld)) formaliza no Livro-Contábil o contrato de mundo fechado (`@vocab: null`, `sh:closed: true`, zero floats) unindo `Zero`, `Alfa`, `Teta`, `Iota` e `Capa` nos níveis `SIL_0`–`SIL_3`:

```json
{
  "@context": {
    "@vocab": null,
    "zero": "https://collective.network/ontology/v1/zero/"
  },
  "@id": "urn:collective:zero:lithos:sil2-bioregional-130nm-v36-bra",
  "@type": "zero:LithosOpenSiliconEmancipationLedgerV50",
  "zero:lensId": "LENS-ZERO-LITHOS",
  "zero:consoleRoute": "/l6/zero/lithos",
  "zero:siliconEmancipationTier": "SIL_2_BIOREGIONAL_130_180NM_FAB",
  "zero:openRtlToGdsiiToolchainVerified": true,
  "zero:openIsaNoProprietaryManagementEngineVerified": true,
  "zero:ndaFreeOpenPdkReplicatedMinNodesN": 3,
  "zero:gdsiiToDieOpticalSemAuditVerified": true,
  "zero:openOsatCeramicPackagingSupported": true,
  "zero:upwClosedLoopRecycleMinBp": 9800,
  "zero:dryAquitardWetFabSitingBanned": true,
  "zero:untreatedFluorideOrSolventEffluentUg": 0,
  "zero:pfasFreePhotoresistMandateActive": true,
  "zero:hazardousWetBenchBuddyMinStewards": 2,
  "zero:residentialZoneWetFabColocationBanned": true,
  "zero:mpwShuttleApprenticeAccessEnabled": true,
  "zero:metrologyDriftMaxBp": 50,
  "zero:existingZeroAndAlphaLensesPreserved": true,
  "zero:sub28nmEuvNotSurvivalDependencyFlag": true,
  "zero:internalRentBcc": 0
}
```
