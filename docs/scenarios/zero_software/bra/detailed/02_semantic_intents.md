# 02 — Intenções Semânticas JSON-LD Canônicas & Leituras Determinísticas (`SCN-ZERO-SOFTWARE`)

* **Índice do Diretório:** [README.md](./README.md) | **Cenário Conceitual Principal:** [../README.md](../README.md)
* **English Version:** [../../detailed/02_semantic_intents.md](../../detailed/02_semantic_intents.md)

---

## 1. As Quatro Famílias de Intenções do Ciclo de Vida no Cenário Zero

Todas as transições de ciclo de vida no Cenário Zero são iniciadas por guardiões humanos por meio de intenções declarativas JSON-LD na Camada 6 que passam pela **Validação Zero Ponto Flutuante** (`floats == []`), pelo **Hash Canônico W3C `RDFC-1.0` + `RFC 8785 JCS`** e por uma **Leitura Determinística (*Read-Back*)** obrigatória antes de sua compilação descendente pelo soquete `l5_l6.sock`:

1. **`NodeGenesisIntent`** — Instancia um novo nó do Cenário Zero (seja pela **Via 1A: Bootstrap Nascido no Farol Legado** através da Lente HTML5 do Farol de Gênese, seja pela **Via 1C: Gênese Local Autopoética em Malha** a partir de um nó local já semeado) e agenda o rebaixamento automático do Farol legado na nuvem para um proxy sem estado na Camada 7.
2. **`NodeEvolutionIntent`** — Evolui um nó ativo ao longo do vetor acoplado de **Escala** ($\Delta N_s, \Delta N_p$, concessão física no Nó Envolvente), **Aptidão de Atendimento a Intenções** ($\mathcal{F}_{\mathrm{node}} \in [0, 10.000\,\mathrm{bp}]$) e **Redução da Dependência da Camada 7** ($D_t \to 0\,\mathrm{bp}$), respaldada por uma prova canário de $10.000\text{ ticks}$ no `Oasis` (`0x01`).
3. **`NodeDecommissionIntent` (pareada com `TombstoneAndSuccessorManifest`)** — Encerra, funde ou arquiva um nó de forma limpa em **Equilíbrio Dormente ("A Assíntota do $\TeX$")** após verificar replicação $r \ge 3$, liquidar canais `BCC` no Livro-Contábil Termodinâmico da Camada 3, devolver a concessão do Nó Envolvente, desmontar provedores externos na Camada 7 ($\Phi_t = \text{R\$ } 0,00$) e zeroizar as chaves locais do `col-kmsd` em $< 100\,\mathrm{ms}$.
4. **`OntologyLifecycleIntent`** — Governa a criação, vinculação `SHACL`/`QUDT`, ratificação (`Context_CID`) e atualização por **Deriva de Substrato** de significados semânticos e ontologias.
5. **`SovereignDataStorageVaultIntent` (em par com `ErasureCodedStorageLeaseV50`)** — Provisiona armazenamento de dados digitais em repouso (`PaaS`) endereçado por conteúdo, codificado por apagamento Reed-Solomon (`k-de-n`) e criptografado na origem (`clientSideCiphertextVerified == true`) para qualquer cenário d'O Coletivo (`Tau`, `Capa`, `Iota`, `Alfa`, `Ksi`, `Qui`, `Lambda`) ou governa a contratação de fragmentos cegos na Camada 7 e a oferta cooperativa de `PaaS` arquivístico (delegando toda transferência de dados em movimento ao `Cenário Beta`: `dataTransferDelegatedToScenarioBeta == true`).
6. **`SpecializedComputeAndCompilationServiceIntent` (em par com `DeterministicComputeBatchLeaseV50`)** — Despacha poder computacional geral ou específico (`SaaS` — como **Compilação-como-Serviço**, simulações **Oasis** de 10.000 ticks / elementos finitos `FEA` inteiros do `Cenário Ksi`, geração de trajetórias CAD/CAM 5 eixos do `Cenário Alfa` e verificação formal / deconvolução de ensaios do `Cenário Iota`/`Qui`) nos racks solares internos ou em canais disciplinados de entrada e saída na Camada 7 (`reproducibleReceiptVerificationRequired == true`, `l7TenantSandboxEscapePacketsCount == 0`).

---

## 2. Intenção 1: `NodeGenesisIntent` (Bootstrap via Farol Legado vs. Gênese Local Autopoética)

### 2.1 Payload JSON-LD Canônico (`LEGACY_BEACON_BOOTSTRAP`)

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/lifecycle#"
  ],
  "@id": "urn:cid:sha256:7a9f2d8e4b1c0a3f5e6d9c8b7a6f5e4d3c2b1a0987654321fedcba0987654321",
  "@type": "life:NodeGenesisIntent",
  "life:genesisMode": "LEGACY_BEACON_BOOTSTRAP",
  "life:beaconOriginDid": "did:web:beacon.coletivo.coop.br:zero:genesis",
  "life:targetNodeDid": "did:peer:4z6MkLocalZeroNode01a9b8c7d6e5f4",
  "life:beaconDemotionPolicy": "DEMOTE_TO_STATELESS_L7_PROXY_ON_SYNC",
  "life:foundingMembershipCountNs": 3,
  "life:initialCivicBaselineBp": 10000,
  "life:initialReputationBp": 0,
  "life:sovereignLibrariesBundle": {
    "@id": "urn:collective:libraries:v3.2-genesis",
    "life:ontologicalGraphCid": "sha256:11a2b3c4d5e6f708192a3b4c5d6e7f8091a2b3c4d5e6f708192a3b4c5d6e7f80",
    "life:orchestrationRegistryCid": "sha256:22b3c4d5e6f708192a3b4c5d6e7f8091a2b3c4d5e6f708192a3b4c5d6e7f8091",
    "life:physicsBaselineCid": "sha256:33c4d5e6f708192a3b4c5d6e7f8091a2b3c4d5e6f708192a3b4c5d6e7f8091a2"
  },
  "env:requestedBoundaryLease": {
    "@type": "env:EnvelopingBoundaryLeaseV50",
    "env:envelopingParentNodeDid": "did:peer:4z6MkHabitatClosetEnvelope01",
    "env:acousticCeilingCb": 420,
    "env:nightQuietCeilingCb": 380,
    "env:electricalPowerCeilingMw": 150000,
    "env:thermalExhaustDeltaMk": 1200,
    "env:spatialFootprintPolygonMm": [ 600, 600, 1200 ],
    "env:leaseTtlMs": 2592000000
  },
  "col:hlcTimestampMs": 1795275957000
}
```

### 2.2 Leitura Determinística (*Read-Back*) Exibida na Lente HTML5 do Farol de Gênese

> **LEITURA DETERMINÍSTICA (*READ-BACK*) — `NodeGenesisIntent` (`LEGACY_BEACON_BOOTSTRAP`)**
> * **Farol de Origem:** `did:web:beacon.coletivo.coop.br:zero:genesis` (Hospedeiro Transitório na Camada 7)
> * **Nó Físico Soberano de Destino:** `did:peer:4z6MkLocalZeroNode01a9b8c7d6e5f4` (ThinkPad / Mini-PC de Metareciclagem na `VLAN 30`)
> * **Grupo de Trabalho Fundador ($N_s$):** `3` Guardiões — cada um inicializado no Livro-Contábil Termodinâmico com Base Cívica Universal $B = 1$ (`10.000 bp`) e Reputação Operacional de Dia 0 $R_i(0) = 0$ (`0 bp`), resultando em peso inicial de voto $V_i(0) = 10.000\,\mathrm{bp}$ ($33{,}33\%$ cada).
> * **Três Bibliotecas Soberanas Fixadas Offline:** Grafo Ontológico (`sha256:11a2...`), Registro de Orquestração (`sha256:22b3...`), Linha de Base Física (`sha256:33c4...`).
> * **Concessão Física no Nó Envolvente:** Armário de Servidores $\le 420\,\mathrm{cB}$ dia / $\le 380\,\mathrm{cB}$ noite, $\le 150.000\,\mathrm{mW}$ ($150\,\mathrm{W}$), exaustão hidrônica $+1.200\,\mathrm{mK}$, TTL de $30\text{ dias}$.
> * **Compromisso Automático de Rebaixamento do Farol:** Imediatamente após a verificação da raiz Merkle-CRDT local, o Farol na nuvem zeroizará suas chaves privadas do `col-kmsd` em $< 100\,\mathrm{ms}$ e será rebaixado a um proxy reverso sem estado na Camada 7.

---

## 3. Intenção 2: `NodeEvolutionIntent` (Escala $\times$ Aptidão $\mathcal{F}_{\mathrm{node}}$ $\times$ Dependência da Camada 7 $D_t$)

### 3.1 Definição Formal da Aptidão de Atendimento do Nó ($\mathcal{F}_{\mathrm{node}}$)

Um nó do Cenário Zero calcula sua **Aptidão de Atendimento a Intenções** $\mathcal{F}_{\mathrm{node}} \in [0, 10.000\,\mathrm{bp}]$ como uma média ponderada inteira de 64 bits de cinco indicadores operacionais verificados no Livro-Contábil Termodinâmico ao longo do ciclo lunar:

$$\mathcal{F}_{\mathrm{node}} = \frac{2500 \cdot F_{\mathrm{repro}} + 2000 \cdot F_{\mathrm{latencia}} + 2000 \cdot F_{\mathrm{resgate}} + 2000 \cdot F_{\mathrm{calma}} + 1500 \cdot F_{\mathrm{ergo}}}{10.000}$$

onde cada componente é medido em pontos-base (`0..10.000 bp`):
* $F_{\mathrm{repro}}$: fração de compilações `SoftwareOrGameProductionIntent` com reprodutibilidade bit-a-bit multi-arquitetura (`x86_64`, `aarch64`, `riscv64`);
* $F_{\mathrm{latencia}}$: fração de intenções interativas da Camada 6 compiladas dentro do SLA ($\le 250\,\mathrm{ms}$ interativo; janela de pico solar para lotes pesados de CI);
* $F_{\mathrm{resgate}}$: conformidade com o **Mandato do Hardware Resgatado de 20 Anos** ($\le 256\,\mathrm{MiB}$ de RAM para o SO base, $\le 512\,\mathrm{MiB}$ por aplicação);
* $F_{\mathrm{calma}}$: **escore de Atenuação de Variedade** (fração de eventos rotineiros de CI, dependências e telemetria resolvidos autonomamente sem interromper guardiões humanos);
* $F_{\mathrm{ergo}}$: taxa de conclusão de missões `DrudgeryAutomationIntake` enviadas pelas guildas físicas (`Cenário Sigma`/`Alfa`/`Gama`).

*(O payload JSON-LD canônico de `NodeEvolutionIntent` segue a estrutura exata da [Seção 3.2 da especificação em inglês](../../detailed/02_semantic_intents.md), demonstrando a expansão de $N_s = 3 \to 8$, a queda da dependência legada $D_t$ de $4.800\,\mathrm{bp} \to 1.200\,\mathrm{bp}$ e a elevação da aptidão global $\mathcal{F}_{\mathrm{node}}$ de $8.400\,\mathrm{bp} \to 9.150\,\mathrm{bp}$ após $10.000\text{ ticks}$ de verificação no Oasis).*

---

## 4. Intenção 3: `NodeDecommissionIntent` & `TombstoneAndSuccessorManifest`

### 4.1 Leitura Determinística (*Read-Back*) Apresentada Antes do Descomissionamento

> **LEITURA DETERMINÍSTICA (*READ-BACK*) — `NodeDecommissionIntent` (`CELLULAR_NODE_MERGER`)**
> 1. **Preservação do Conhecimento e Artefatos Verificada ($r = 3$):** Todos os commits de código-fonte, DAGs Merkle de SBOM e ontologias de dialeto local foram verificados criptograficamente em `3` nós independentes da Biblioteca de Alexandria (`Cenário Iota` / `col-storaged`).
> 2. **Continuidade dos Nós Dependentes:** Um `TombstoneAndSuccessorManifest` co-assinado via limiar FROST será transmitido pelo `col-meshd`, redirecionando automaticamente os nós dependentes (roteadores do `Cenário Beta`, pós-processadores CNC do `Cenário Alfa`, lousas do `Cenário Gama`) para o nó sucessor `did:peer:4z6MkEpsilonComputeCommonsRack01`.
> 3. **Fechamento no Livro-Contábil da Camada 3 & Nó Envolvente:** Todos os canais bilaterais `BCC` estão liquidados em `0`, os guardiões conservam seus recibos históricos de Prova de Guarda e a concessão de `4.200 cB` / `450.000 mW` é devolvida ao Hipervisor do Nó Envolvente.
> 4. **Desmonte na Camada 7 ($\Phi_t = \text{R\$ } 0,00$):** O VPS proxy sem estado residual, os registros DNS `did:web`, os certificados ACME e o webhook Pix foram encerrados via `l6_l7.sock` com custo recorrente de $\text{R\$ } 0{,}00$.
> 5. **Zeroização Irreversível de Chaves em `< 100 ms`:** Após a co-assinatura final, o `col-kmsd` destruirá criptograficamente as chaves privadas locais do nó em `85 ms`.

---

## 5. Intenção 5: `SovereignDataStorageVaultIntent`, `ErasureCodedStorageLeaseV50` & `LocalFirstR0PersonalPocketDriveV50` (Armazenamento Digital de Dados em Repouso `PaaS` & Drives de Bolso Pessoais $R_0$ *Local-First*)

O Cenário Zero fornece armazenamento digital persistente em repouso (`PaaS`) endereçado por conteúdo, codificado por apagamento Reed-Solomon (`k-de-n`, ex.: `erasureCodingDataShardsK: 4`, `erasureCodingTotalShardsN: 6`) e criptografado na origem (`clientSideCiphertextVerified: true`) para todos os cenários d'O Coletivo (`storageCapacityBytes: 107374182400`), aplicando o mesmo princípio dos drives físicos de *sneakernet* para que cada pessoa detenha a custódia primária de seus dados pessoais em $R_0$ em um drive de bolso criptografado (`LocalFirstR0PersonalPocketDriveV50`, `localFirstPersonalDrivePrimaryCustodyVerified: true`) com replicação opcional de fragmentos cegos para disponibilidade e direito unilateral de destruir seus próprios dados (`rightToDestroyPersonalDataGuaranteed: true`), além de disciplinar a contratação transitória de fragmentos cegos na Camada 7 (`INBOUND_CONTRACTED_L7_BLIND_FALLBACK`) e a oferta cooperativa de armazenamento arquivístico (`OUTBOUND_OFFERED_L7_ARCHIVAL_PAAS`, `commonsStoragePreemptionGuaranteed: true`), mantendo toda transferência de dados em movimento estritamente delegada ao `Cenário Beta` (`dataTransferDelegatedToScenarioBeta: true`).

---

## 6. Intenção 6: `SpecializedComputeAndCompilationServiceIntent` & `DeterministicComputeBatchLeaseV50` (Computação & Compilação-como-Serviço `SaaS`)

Seja quando um notebook ThinkPad resgatado de 20 anos no `Cenário Tau` delega uma compilação multi-arquitetura Rust/C++20/Nix/Zephyr (`COMPILATION_AS_A_SERVICE`), quando o `Cenário Ksi` despacha uma simulação estrutural `FEA` em inteiros (`OASIS_AND_FEA_SIMULATION_SAAS`), ou quando uma cooperativa/fundação externa contrata compilação reprodutível via carapaça do `Cenário Épsilon` (`OUTBOUND_OFFERED_L7_COOPERATIVE_SAAS`), o lote é regido por uma **`SpecializedComputeAndCompilationServiceIntent`** exigindo verificação bit-a-bit do CID determinístico de saída (`deterministicOutputCid`, `reproducibleReceiptVerificationRequired: true`), isolamento físico em sandbox com `0` pacotes de fuga (`l7TenantSandboxEscapePacketsCount: 0`) e, sempre que houver trabalho humano de engenharia/operação faturado na Camada 7, conformidade com o salário mínimo legal e piso sindical (`statutoryMinimumWageAndUnionFloorCompliant: true`) roteada diretamente ao Fundo Fiduciário Privado não-custodial em $R_0$ do guardião (`Cenário Tau`).

---

## 7. `ThresholdHomeLensPortalIntent` (***A Lente Limiar*** / *The Threshold Lens* — `/l6/zero/home`)

```json
{
  "@context": {
    "@vocab": null,
    "forge": "https://w3id.org/collective/v1/forge#",
    "portalSessionId": "forge:portalSessionId",
    "intentType": "forge:intentType",
    "lensRoute": "forge:lensRoute",
    "hostClientClass": "forge:hostClientClass",
    "smartphonePermanentStorageForbidden": "forge:smartphonePermanentStorageForbidden",
    "zeroClientFlashPersistenceVerified": "forge:zeroClientFlashPersistenceVerified",
    "volatileRamSessionZeroizedOnExit": "forge:volatileRamSessionZeroizedOnExit",
    "collectiveMeshNavigationEnabled": "forge:collectiveMeshNavigationEnabled",
    "betaDtnPocketDriveNavigationEnabled": "forge:betaDtnPocketDriveNavigationEnabled",
    "carriedPocketDriveClass": "forge:carriedPocketDriveClass",
    "l7ManagedDataLinksCompartmentalized": "forge:l7ManagedDataLinksCompartmentalized",
    "memberAndCompanionAnimalCreationEnabled": "forge:memberAndCompanionAnimalCreationEnabled",
    "dispatchedCreationIntents": "forge:dispatchedCreationIntents",
    "r0SanctuaryNamespacesMounted": "forge:r0SanctuaryNamespacesMounted",
    "sessionRamCeilingMib": "forge:sessionRamCeilingMib"
  },
  "portalSessionId": "urn:uuid:e4a9120f-7b31-4c92-9e50-112233445566",
  "intentType": "ThresholdHomeLensPortalIntent",
  "lensRoute": "/l6/zero/home",
  "hostClientClass": "LEGACY_SMARTPHONE_EPHEMERAL_WEB_OR_NATIVE_WRAPPER",
  "smartphonePermanentStorageForbidden": true,
  "zeroClientFlashPersistenceVerified": true,
  "volatileRamSessionZeroizedOnExit": true,
  "collectiveMeshNavigationEnabled": true,
  "betaDtnPocketDriveNavigationEnabled": true,
  "carriedPocketDriveClass": "LocalFirstR0PersonalPocketDriveV50",
  "l7ManagedDataLinksCompartmentalized": true,
  "memberAndCompanionAnimalCreationEnabled": true,
  "dispatchedCreationIntents": [
    "NodeGenesisIntent",
    "GenesisOnboardingIntent",
    "NonHumanCompanionGenesisAndDignityIntent"
  ],
  "r0SanctuaryNamespacesMounted": [
    "tau_inner_eye",
    "tau_migration_and_license_vault",
    "chi_pocket_clinical_chart",
    "kappa_almanac_credentials",
    "omicron_kin_and_companion_bonds",
    "lambda_jukebox_personal_library"
  ],
  "sessionRamCeilingMib": 192
}
```

---

## 8. `CollectiveSeedKitDeploymentIntent` & `CollectiveSeedKitMontageV50` (Kits Semente em 3 Níveis & *"Não Se Sobe Antes de Se Alargar"*)

```json
{
  "@context": {
    "@vocab": null,
    "forge": "https://w3id.org/collective/v1/forge#",
    "montageId": "forge:montageId",
    "montageType": "forge:montageType",
    "intentType": "forge:intentType",
    "primaryDriverScenario": "forge:primaryDriverScenario",
    "secondaryAnchorScenario": "forge:secondaryAnchorScenario",
    "alliedScenarios": "forge:alliedScenarios",
    "seedKitScalingTier": "forge:seedKitScalingTier",
    "seedKitPackUnitCount": "forge:seedKitPackUnitCount",
    "activeStewardsMinCount": "forge:activeStewardsMinCount",
    "passiveFriendAnchorsSupported": "forge:passiveFriendAnchorsSupported",
    "erasureCodingDataShardsK": "forge:erasureCodingDataShardsK",
    "erasureCodingTotalShardsN": "forge:erasureCodingTotalShardsN",
    "r0R1R2BottomUpWithR6PlanetaryMeshEnabled": "forge:r0R1R2BottomUpWithR6PlanetaryMeshEnabled",
    "horizontalFederationBeforeVerticalScaleEnforced": "forge:horizontalFederationBeforeVerticalScaleEnforced",
    "evaporativeCoolingTowersBanned": "forge:evaporativeCoolingTowersBanned",
    "scaledTierSpecifications": "forge:scaledTierSpecifications",
    "peopleCapacityMinCount": "forge:peopleCapacityMinCount",
    "peopleCapacityMaxCount": "forge:peopleCapacityMaxCount",
    "supportingNodesMinCount": "forge:supportingNodesMinCount",
    "supportingNodesMaxCount": "forge:supportingNodesMaxCount",
    "ecologicalThermalCeilingMaxMw": "forge:ecologicalThermalCeilingMaxMw",
    "coolingChamberQuickDisconnectReady": "forge:coolingChamberQuickDisconnectReady",
    "thermalCascadeStagesCount": "forge:thermalCascadeStagesCount",
    "thermalSinkTargets": "forge:thermalSinkTargets"
  },
  "montageId": "urn:uuid:f9b8c7d6-5e43-4a21-8f09-9876543210aa",
  "montageType": "CollectiveSeedKitMontageV50",
  "intentType": "CollectiveSeedKitDeploymentIntent",
  "primaryDriverScenario": "zero_software",
  "secondaryAnchorScenario": "tau_genesis",
  "alliedScenarios": [
    "kappa_apprenticeship",
    "omicron_kinship",
    "phi_elder",
    "chi_paramedic",
    "pi_guild",
    "beta_transit",
    "alpha_fabrication",
    "gamma_kitchen",
    "zeta_lodging",
    "sigma_burnout"
  ],
  "seedKitScalingTier": "TIER_1_MINIMAL_SPROUT_5X",
  "seedKitPackUnitCount": 5,
  "activeStewardsMinCount": 1,
  "passiveFriendAnchorsSupported": true,
  "erasureCodingDataShardsK": 3,
  "erasureCodingTotalShardsN": 5,
  "r0R1R2BottomUpWithR6PlanetaryMeshEnabled": true,
  "horizontalFederationBeforeVerticalScaleEnforced": true,
  "evaporativeCoolingTowersBanned": true,
  "scaledTierSpecifications": [
    {
      "seedKitScalingTier": "TIER_1_MINIMAL_SPROUT_5X",
      "seedKitPackUnitCount": 5,
      "peopleCapacityMinCount": 5,
      "peopleCapacityMaxCount": 50,
      "supportingNodesMinCount": 5,
      "supportingNodesMaxCount": 25,
      "ecologicalThermalCeilingMaxMw": 225000,
      "coolingChamberQuickDisconnectReady": false,
      "thermalCascadeStagesCount": 0,
      "thermalSinkTargets": [
        "FANLESS_PASSIVE_HOME_BOOKSHELF_SILENT_200CB"
      ]
    },
    {
      "seedKitScalingTier": "TIER_2_COOLING_CHAMBER_5X_OR_7X",
      "seedKitPackUnitCount": 7,
      "peopleCapacityMinCount": 50,
      "peopleCapacityMaxCount": 500,
      "supportingNodesMinCount": 25,
      "supportingNodesMaxCount": 120,
      "ecologicalThermalCeilingMaxMw": 10500000,
      "coolingChamberQuickDisconnectReady": true,
      "thermalCascadeStagesCount": 2,
      "thermalSinkTargets": [
        "ALPHA_BLUEPRINT_4_DOUBLE_WALL_BPHE_STAGE_2",
        "SIGMA_RESTORATIVE_SHOWERS",
        "GAMMA_HEARTH_AND_WINTER_GREENHOUSE"
      ]
    },
    {
      "seedKitScalingTier": "TIER_3_ECOLOGICAL_CEILING_CASCADE",
      "seedKitPackUnitCount": 5,
      "peopleCapacityMinCount": 500,
      "peopleCapacityMaxCount": 5000,
      "supportingNodesMinCount": 100,
      "supportingNodesMaxCount": 500,
      "ecologicalThermalCeilingMaxMw": 100000000,
      "coolingChamberQuickDisconnectReady": true,
      "thermalCascadeStagesCount": 3,
      "thermalSinkTargets": [
        "STAGE_A_55C_65C_APARTMENT_COMPLEX_DHW_AND_MU_WASH_PREHEAT",
        "STAGE_B_35C_45C_APARTMENT_AND_PHI_ELDER_RADIANT_FLOORS_AND_ZETA_BATHHOUSE",
        "STAGE_C_26C_32C_COMMUNITY_SWIMMING_POOLS_CHI_HYDROTHERAPY_AND_GREENHOUSES"
      ]
    }
  ]
}
```


---

## 9. Intenções do *Grupo Digital do Coletivo* (`GDC`/`CDG`) & Bootstrap dos 5 Amigos no *Oasis* (`v3.5`)

### 9.1 `CdgEpochTransitionAndReleaseIntent` (`CollectiveDigitalGroupCharterV50`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "governingBodyName": "col:governingBodyName",
    "cdgGovernanceEpoch": "col:cdgGovernanceEpoch",
    "humanMaintainerCountNs": "col:humanMaintainerCountNs",
    "aiAgentVotingWeightZeroVerified": "col:aiAgentVotingWeightZeroVerified",
    "founderCustodianDilutionRatchetEnforced": "col:founderCustodianDilutionRatchetEnforced",
    "unilateralProprietaryRelicensingBanned": "col:unilateralProprietaryRelicensingBanned",
    "reproducibleBuildBinaryVerificationRequired": "col:reproducibleBuildBinaryVerificationRequired",
    "breakingProtocolPushWithoutNodeOptInBanned": "col:breakingProtocolPushWithoutNodeOptInBanned",
    "epsilonCarapaceShellId": "col:epsilonCarapaceShellId",
    "releaseArtifactCid": "col:releaseArtifactCid"
  },
  "intentId": "urn:uuid:00000000-zero-4000-cdg0-000000000035",
  "intentType": "CdgEpochTransitionAndReleaseIntent",
  "governingBodyName": "Grupo Digital do Coletivo (GDC / CDG)",
  "cdgGovernanceEpoch": "EPOCH_0_GENESIS_BENCH",
  "humanMaintainerCountNs": 1,
  "aiAgentVotingWeightZeroVerified": true,
  "founderCustodianDilutionRatchetEnforced": true,
  "unilateralProprietaryRelicensingBanned": true,
  "reproducibleBuildBinaryVerificationRequired": true,
  "breakingProtocolPushWithoutNodeOptInBanned": true,
  "epsilonCarapaceShellId": "CARAPACE_SHELL_06_CULTURAL_MOBILITY_AND_IP_COMMONS",
  "releaseArtifactCid": "bafybeicollectivedigitalgroupv35specbundle"
}
```

### 9.2 `OasisFiveFriendStartConfigIntent` (`OasisThresholdFiveFriendBootstrapSpecV50` — Carga de Integração Dev *Oasis*)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "difficultyPresetId": "col:difficultyPresetId",
    "biomeProfileId": "col:biomeProfileId",
    "naturalBiomeId": "col:naturalBiomeId",
    "seedKitTier": "col:seedKitTier",
    "seedKitHostCount": "col:seedKitHostCount",
    "shamirQuorumThresholdCount": "col:shamirQuorumThresholdCount",
    "activeParticipantCount": "col:activeParticipantCount",
    "activeStewardCount": "col:activeStewardCount",
    "passiveAnchorHostCount": "col:passiveAnchorHostCount",
    "companionAnimalCount": "col:companionAnimalCount",
    "initialEpsilonCarapaceStage": "col:initialEpsilonCarapaceStage",
    "diegeticThresholdLensEmbedded": "col:diegeticThresholdLensEmbedded",
    "coerciveXpOrNaggingBarsBanned": "col:coerciveXpOrNaggingBarsBanned",
    "smartphonePermanentStorageForbidden": "col:smartphonePermanentStorageForbidden",
    "initialRoster": "col:initialRoster"
  },
  "intentId": "urn:uuid:00000000-zero-4000-oas5-000000000035",
  "intentType": "OasisFiveFriendStartConfigIntent",
  "difficultyPresetId": "SOLO_SPARK_HARD",
  "biomeProfileId": "BIOME-02",
  "naturalBiomeId": "NBIOME-01",
  "seedKitTier": "TIER_1_MINIMAL_SPROUT_5X",
  "seedKitHostCount": 5,
  "shamirQuorumThresholdCount": 3,
  "activeParticipantCount": 2,
  "activeStewardCount": 1,
  "passiveAnchorHostCount": 3,
  "companionAnimalCount": 2,
  "initialEpsilonCarapaceStage": "STAGE_0_ZERO_ENTITY_SHELTER",
  "diegeticThresholdLensEmbedded": true,
  "coerciveXpOrNaggingBarsBanned": true,
  "smartphonePermanentStorageForbidden": true,
  "initialRoster": [
    { "slotIndex": 1, "agentRole": "ACTIVE_STEWARD_PLAYER", "holdsSeedKitBox": true, "holdsShamirShard": true, "initialWarmthBp": 10000 },
    { "slotIndex": 2, "agentRole": "ACTIVE_PARTICIPANT_CASUAL", "holdsSeedKitBox": true, "holdsShamirShard": true, "initialWarmthBp": 5500 },
    { "slotIndex": 3, "agentRole": "PASSIVE_ANCHOR_HOST", "holdsSeedKitBox": true, "holdsShamirShard": true, "initialWarmthBp": 3000 },
    { "slotIndex": 4, "agentRole": "PASSIVE_ANCHOR_HOST", "holdsSeedKitBox": true, "holdsShamirShard": true, "initialWarmthBp": 2500 },
    { "slotIndex": 5, "agentRole": "PASSIVE_ANCHOR_HOST", "holdsSeedKitBox": true, "holdsShamirShard": true, "initialWarmthBp": 2000 }
  ]
}
```

---

## 11. Intenção `v3.6` ***Lithos*** de Tape-Out e Emancipação em Silício Aberto (`LithosOpenSiliconTapeoutAndEmancipationIntent`)

Despacha um lote de ônibus Multi-Project Wafer (`MPW`) aberto RTL-para-GDSII, um lote `SIL-1` de encapsulamento cerâmico `OSAT` / litografia direta ou uma rodada cooperativa `SIL-2`/`SIL-3` integrando `Zero`, `Alfa`, `Teta`, `Iota` e `Capa` no Livro-Contábil sem ponto flutuante:

```json
{
  "@context": {
    "@vocab": null,
    "zero": "https://collective.network/ontology/v1/zero/"
  },
  "@id": "urn:collective:zero:intent:lithos-mpw-tapeout-001-bra",
  "@type": "zero:LithosOpenSiliconTapeoutAndEmancipationIntent",
  "zero:lensId": "LENS-ZERO-LITHOS",
  "zero:consoleRoute": "/l6/zero/lithos",
  "zero:siliconEmancipationTier": "SIL_2_BIOREGIONAL_130_180NM_FAB",
  "zero:targetProcessNodeNm": 130,
  "zero:lithographyWavelengthNm": 248,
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

> **Leitura Determinística — ***Lithos*** (`LENS-ZERO-LITHOS`):** Lote MPW aberto `130 nm` (`248 nm KrF`) compilado 100% em Yosys/OpenROAD/Magic/KLayout (`0` licenças EDA proprietárias, RISC-V puro sem *management engine*), instalado exclusivamente em galpão industrial `BIOME-04` em bacia hídrica `NBIOME-06` (`>= 9.800 bp` reciclo `UPW`, `0 ug` de efluente `HF`/solvente, fotorresiste sem PFAS), com replicação `N >= 3` de PDK aberto (`Iota`), auditoria óptica/MEV chip vs. GDSII (`Rô`), `OSAT` cerâmico (`Alfa`/`Teta`) e dupla `k >= 2` (`Capa`; `0 BCC` de renda; `< 28 nm` EUV fora da dependência de sobrevivência).
