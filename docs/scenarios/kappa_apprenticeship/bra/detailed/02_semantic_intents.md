# Módulo 02: Intenções Semânticas, Payloads JSON-LD & Cascata L4 de 3 Níveis (`SCN-KAPPA-APPRENTICE`)

* **Cenário:** Cenário Capa — Aprendizagem Polímata Sem Dívida, Círculos de Cultura & Mestria Não-Rastreável (`SCN-KAPPA-APPRENTICE`)
* **Índice Pai:** [bra/detailed/README.md](./README.md) · [README Principal (PT-BR)](../README.md)

---

## 1. Catálogo Canônico de Intenções Semânticas (Ciclo de Vida + Operações de Duplo Domínio)

Toda intenção no Cenário Capa é canonizada via `RDFC-1.0`, validada contra W3C `SHACL` (`@vocab: null`, zero pontos flutuantes IEEE-754, unidades SI inteiras de 64 bits) e assinada com `Ed25519` ou provas `BBS+` de divulgação seletiva.

### 1.1 `NodeGenesisIntent` (Gênese Acoplada de Aprendizagem Polímata & Intertravamentos de Segurança)
Semeia um **Nó Domínio A de Aprendizagem Polímata de Guilda Sem Dívida & Caderno `BKT` Privado em $R_0$ (`KappaApprenticeshipGuildNode`)** e um **Nó Domínio B de Coleira `BLE` de Mentor $\le 2.000\,\mathrm{mm}$, Banca `3-de-3` & Destravamento `BBS+` em `< 50 ms` (`KappaSafetyInterlockAndCapstoneNode`)** com **Via 4 de Santuário de Aprendizagem Livre (`R0_GUEST`, `AnonymousLearnerCuriosityPassV50`)** ativa desde o tick zero.

```json
{
  "@context": "urn:cid:bafkreikappa33contextv50",
  "id": "urn:uuid:7a01a001-3300-4000-8000-000000000001",
  "type": "NodeGenesisIntent",
  "targetDomainNodes": [
    "did:collective:node:kappa-apprenticeship-guild:serra-mantiqueira-01",
    "did:collective:node:kappa-safety-capstone:serra-mantiqueira-01"
  ],
  "localBktMasteryBp": 9500,
  "mentorTetherMaxDistanceMm": 2000,
  "toolUnlockMaxLatencyMs": 50,
  "capstonePanelSignatoriesCount": 3,
  "omicronKinshipOverlapCount": 0,
  "tuitionFeeBcc": 0,
  "publicMistakeTelemetryPermitted": false
}
```

### 1.2 `NodeEvolutionIntent` (Escala em 3 Eixos, Fitness $\mathcal{F}_{\mathrm{node}}$ & Libertação de Contatores `LOTO` Estágio II)
Evolui o nó acoplado nos eixos de **Escala** (adição de baias de curiosidade juvenil e federação de examinadores itinerantes), **Fitness de Atendimento de Intenções** ($\mathcal{F}_{\mathrm{node}} = 9.710\,\mathrm{bp}$) e **Redução de Dependência da Camada 7** ($D_t: 2.600\,\mathrm{bp} \to 80\,\mathrm{bp}$ via retrofits Estágio II de contatores `LOTO` NFC `BBS+` em `< 50 ms` e coleiras `UWB/BLE` $\le 2.000\,\mathrm{mm}$).

```json
{
  "@context": "urn:cid:bafkreikappa33contextv50",
  "id": "urn:uuid:7a01a002-3300-4000-8000-000000000002",
  "type": "NodeEvolutionIntent",
  "targetDomainNodes": [
    "did:collective:node:kappa-apprenticeship-guild:serra-mantiqueira-01",
    "did:collective:node:kappa-safety-capstone:serra-mantiqueira-01"
  ],
  "localBktMasteryBp": 9500,
  "mentorTetherMaxDistanceMm": 2000,
  "toolUnlockMaxLatencyMs": 35,
  "capstonePanelSignatoriesCount": 3,
  "omicronKinshipOverlapCount": 0,
  "tuitionFeeBcc": 0,
  "publicMistakeTelemetryPermitted": false
}
```

### 1.3 `NodeDecommissionIntent` (Descomissionamento Limpo de 6 Portões ou `CELLULAR_NODE_MERGER`)
Executa a consolidação limpa de uma baia de treinamento somente após todos os aprendizes ativos serem transferidos para mentores `T4` pareados, todas as credenciais `T1`–`T4` `BBS+` serem exportadas para carteiras próprias dos aprendizes e os blocos-padrão / lotes de insumos serem doados para nós `Alpha`/`Kappa` pareados.

```json
{
  "@context": "urn:cid:bafkreikappa33contextv50",
  "id": "urn:uuid:7a01a003-3300-4000-8000-000000000003",
  "type": "NodeDecommissionIntent",
  "targetDomainNodes": [
    "did:collective:node:kappa-apprenticeship-guild:seasonal-timber-bay-02"
  ],
  "tuitionFeeBcc": 0,
  "publicMistakeTelemetryPermitted": false
}
```

### 1.4 `OntologyLifecycleIntent` (Ratificação Estágio 4 de `PolymathicApprenticeshipMontageV50` & `CapstoneAndToolSovereigntyMontageV50`)
Fixa o contexto offline endereçado por conteúdo (`urn:cid:bafkreikappa33contextv50`) após validação em canário Oasis (`Layer 1b`, `0x01`) de 10.000 ticks da pausa de fuso em `< 10 ms` por rompimento de coleira `BLE` e verificação de banca `3-de-3` sem parentesco.

```json
{
  "@context": "urn:cid:bafkreikappa33contextv50",
  "id": "urn:uuid:7a01a004-3300-4000-8000-000000000004",
  "type": "OntologyLifecycleIntent",
  "localBktMasteryBp": 9500,
  "mentorTetherMaxDistanceMm": 2000,
  "toolUnlockMaxLatencyMs": 50,
  "capstonePanelSignatoriesCount": 3,
  "omicronKinshipOverlapCount": 0,
  "tuitionFeeBcc": 0,
  "publicMistakeTelemetryPermitted": false
}
```

---

## 2. Intenções Operacionais & Montagens Entre Cenários (Domínio A & Domínio B)

### 2.1 `ApprenticeshipEnrollmentIntent` (Domínio A — Matrícula Polímata Sem Dívida & Montagem de 5 Cenários)
Matricula um aprendiz (ou jovem no Estágio III de `ChildSovereigntyGraduationMontageV50`, ou participante Via 4 `AnonymousLearnerCuriosityPassV50`) em um `GuildPreparednessSyllabus`, disparando `PolymathicApprenticeshipMontageV50` através do **Cenário Capa** (caderno `BKT` privado em $R_0$ & ensaios no `Oasis`), **Cenário Delta/Omicron/Tau** (portfólio juvenil rumo à graduação soberana de maioridade), **Cenário Iota/Eta** (acervo de Alexandria & ética ecológica), **Cenário Alpha/Gamma/Lambda** (reserva de bancada e lote de insumos para peça de teste com `storageVolumeCm3: 18500`, `transportMassMg: 14200000`) e **Cenário Sigma** (proteção de recência durante Licença-Cuidado, com `tuitionFeeBcc: 0` no Livro-Contábil).

```json
{
  "@context": "urn:cid:bafkreikappa33contextv50",
  "id": "urn:uuid:7a01a005-3300-4000-8000-000000000005",
  "type": ["ApprenticeshipEnrollmentIntent", "PolymathicApprenticeshipMontageV50"],
  "mentorTetherMaxDistanceMm": 2000,
  "recencyWindowS": 15552000,
  "tuitionFeeBcc": 0,
  "publicMistakeTelemetryPermitted": false,
  "storageVolumeCm3": 18500,
  "transportMassMg": 14200000
}
```

### 2.2 `SociologicalCapstoneAttestation` (Domínio B — Co-Assinatura da Banca `3-de-3` Anti-Nepotismo & Montagem de Soberania Artesã)
Co-assinado simultaneamente via NFC por `capstonePanelSignatoriesCount: 3` examinadores independentes `T3`/`T4` (incluindo um Sábio Emérito `T4_Emeritus_Sage` do `Scenario Phi`) que possuem zero sobreposição familiar no `Scenario Omicron` (`omicronKinshipOverlapCount: 0`) com o candidato, verificando que o domínio `BKT` privado em $R_0$ atingiu `localBktMasteryBp: 9650` ($\ge 9.500\,\mathrm{bp}$) e que a peça de teste fabricada (`storageVolumeCm3: 16200`, `transportMassMg: 12800000`) cumpriu as tolerâncias metrológicas (`CapstoneAndToolSovereigntyMontageV50`).

```json
{
  "@context": "urn:cid:bafkreikappa33contextv50",
  "id": "urn:uuid:7a01a006-3300-4000-8000-000000000006",
  "type": ["SociologicalCapstoneAttestation", "CapstoneAndToolSovereigntyMontageV50", "ProofOfStewardshipRetrofitRecordV50"],
  "localBktMasteryBp": 9650,
  "capstonePanelSignatoriesCount": 3,
  "omicronKinshipOverlapCount": 0,
  "recencyWindowS": 15552000,
  "tuitionFeeBcc": 0,
  "publicMistakeTelemetryPermitted": false,
  "r0CivilLicensePublicGraphExposureCount": 0,
  "storageVolumeCm3": 16200,
  "transportMassMg": 12800000
}
```

### 2.3 `ZeroKnowledgeToolUnlockIntent` (Domínio B — Destravamento `LOTO` `BBS+` Não-Rastreável em `< 50 ms` & Coleira `BLE` $\le 2.000\,\mathrm{mm}$)
Apresentado em fresadora CNC de 5 eixos (`Scenario Alpha`), forno de indução (`Scenario Theta`) ou autoclave clínica (`Scenario Chi`), comprovando em `toolUnlockMaxLatencyMs: 32` ($\le 50\,\mathrm{ms}$) via prova cega `BBS+` que o operador detém credencial válida `T2_Autonomous_Practitioner` (ou é novato `T1` a `mentorTetherMaxDistanceMm: 1450` $\le 2.000\,\mathrm{mm}$ de um mestre `T4`) sem registrar o DID do operador.

```json
{
  "@context": "urn:cid:bafkreikappa33contextv50",
  "id": "urn:uuid:7a01a007-3300-4000-8000-000000000007",
  "type": "ZeroKnowledgeToolUnlockIntent",
  "toolUnlockMaxLatencyMs": 32,
  "mentorTetherMaxDistanceMm": 1450,
  "publicMistakeTelemetryPermitted": false
}
```

### 2.4 `MentorshipFellowshipOffer` (Domínio A — Bolsa Prioritária Anti-Martírio & Acolhimento Via 4)
Publicado automaticamente no Livro-Contábil sempre que o `Scenario Sigma` / `Scenario Pi` detecta que a concentração de especialistas em uma guilda excede $4.000\,\mathrm{bp}$ ($40\%$), convidando membros e recém-chegados da **Via 4 (`AnonymousLearnerCuriosityPassV50`)** a dominar o ofício com `tuitionFeeBcc: 0` e mentoria prioritária `T4`.

```json
{
  "@context": "urn:cid:bafkreikappa33contextv50",
  "id": "urn:uuid:7a01a008-3300-4000-8000-000000000008",
  "type": ["MentorshipFellowshipOffer", "AnonymousLearnerCuriosityPassV50"],
  "localBktMasteryBp": 9500,
  "tuitionFeeBcc": 0,
  "publicMistakeTelemetryPermitted": false
}
```

### 2.5 `StatutoryLicenseAndUnionComplianceProof` (Domínio A/B $\leftrightarrow$ Cofre $R_0$ do `Cenário Tau` & Carapaça Comercial Regulamentada do `Cenário Épsilon`)
Projetado seletivamente a partir do enclave privado $R_0$ do guardião (`R0StatutoryLicenseAndUnionVaultV50`, `r0CivilLicensePublicGraphExposureCount: 0`) para o `Cenário Épsilon` (`EpsilonCooperativeCarapaceAndGpoNode`) quando o guardião participa voluntariamente de um contrato comercial externo regulamentado na Camada 7 (`statutoryMinimumWageAndUnionFloorCompliant: true`), atestando registro ativo em conselho de classe (`CREA`, `CAU`, `CRM`, `COREN`, `OAB`), certificação (`NR-10`/`NR-12`/`NR-35`), regularidade sindical e documentação trabalhista/cooperativa enquanto direciona a remuneração compatível com o salário mínimo e piso sindical diretamente ao Fundo Fiduciário Privado não-custodial em $R_0$ do guardião.

```json
{
  "@context": "urn:cid:bafkreikappa33contextv50",
  "id": "urn:uuid:7a01a009-3300-4000-8000-000000000009",
  "type": ["StatutoryLicenseAndUnionComplianceProof", "R0StatutoryLicenseAndUnionVaultV50"],
  "localBktMasteryBp": 9650,
  "r0CivilLicensePublicGraphExposureCount": 0,
  "statutoryMinimumWageAndUnionFloorCompliant": true,
  "recencyWindowS": 15552000,
  "tuitionFeeBcc": 0,
  "publicMistakeTelemetryPermitted": false
}
```

### 2.6 `ProvisionalL7ColdBootCapabilityIntent` (Reserva de Partida a Frio — Ponte Descontada de Saber-Fazer da Camada 7)
Acionado **estritamente como reserva de contingência** na gênese de nó novo ou isolado quando não há mentores locais `T3`/`T4` do Coletivo (`coldBootLocalMentorShortageVerified: true`, `collectiveNativeTrustPreferredOverL7: true`). Lê prova sem vazamento do `R0StatutoryLicenseAndUnionVaultV50` (`r0CivilLicensePublicGraphExposureCount: 0`) **somente após** conclusão do ensaio local de segurança no `Oasis` (`localBktMasteryBp: 9550 >= 9500`), emitindo um `ProvisionalL7KnowHowAttestationV50` estritamente descontado e temporário (`provisionalTrustConfidenceBp: 5500 <= 6000`, `l7EpistemicDiscountBp: 4500 >= 4000`, `legacyCredentialVotingBonusBp: 0`, `canMintMasterOrCapstoneSolo: false`, `provisionalColdBootTtlS: 7776000` / 90 dias):

```json
{
  "@context": "urn:cid:bafkreikappa33contextv50",
  "id": "urn:uuid:7a01a010-3300-4000-8000-000000000010",
  "type": ["ProvisionalL7ColdBootCapabilityIntent", "ProvisionalL7KnowHowAttestationV50"],
  "capabilityProvenanceClass": "PROVISIONAL_L7_COLD_BOOT",
  "collectiveNativeTrustPreferredOverL7": true,
  "coldBootLocalMentorShortageVerified": true,
  "localBktMasteryBp": 9550,
  "provisionalTrustConfidenceBp": 5500,
  "l7EpistemicDiscountBp": 4500,
  "legacyCredentialVotingBonusBp": 0,
  "provisionalColdBootTtlS": 7776000,
  "canMintMasterOrCapstoneSolo": false,
  "r0CivilLicensePublicGraphExposureCount": 0,
  "tuitionFeeBcc": 0,
  "publicMistakeTelemetryPermitted": false
}
```

### 2.7 `CollectiveEmpiricalTrustGraduationIntent` (Remoção da Suspeita da Camada 7 via Trabalho Realizado ou Corroboração de Pares)
Elimina permanentemente o desconto epistêmico da Camada 7 (`l7EpistemicDiscountBp: 0`, `provisionalTrustConfidenceBp: 10000`, `capabilityProvenanceClass: "NATIVE_COLLECTIVE_VERIFIED"`) assim que o guardião comprova domínio corporificado por meio de **trabalho físico realizado sem falhas** (`realizedZeroFaultWorkBatchesCount: 4 >= 3`, `layer2SafetyInterlockTripsCount: 0`) e/ou **corroboração presencial de guardiões do Coletivo sem parentesco** (`corroboratingCollectiveStewardsCount: 2 >= 2`, `omicronKinshipOverlapCount: 0`), encerrando definitivamente o vínculo legado ($D_{\mathrm{cred}} \to 0\,\mathrm{bp}$):

```json
{
  "@context": "urn:cid:bafkreikappa33contextv50",
  "id": "urn:uuid:7a01a011-3300-4000-8000-000000000011",
  "type": "CollectiveEmpiricalTrustGraduationIntent",
  "capabilityProvenanceClass": "NATIVE_COLLECTIVE_VERIFIED",
  "graduationVerificationPath": "HYBRID_WORK_AND_PEER_CORROBORATION",
  "provisionalTrustConfidenceBp": 10000,
  "l7EpistemicDiscountBp": 0,
  "realizedZeroFaultWorkBatchesCount": 4,
  "layer2SafetyInterlockTripsCount": 0,
  "corroboratingCollectiveStewardsCount": 2,
  "omicronKinshipOverlapCount": 0,
  "r0CivilLicensePublicGraphExposureCount": 0
}
```

### 2.8 `AlmanacLivingNetworkSyncIntent` (`IotaKappaAlmanacToInnerEyeMontageV50` — Projeção Opcional Somente-Leitura no `Olho Interior` / `Inner Eye`)
Conecta o `Cenário Iota` (atualizações empíricas replicadas $N \ge 3$ e investigações abertas), o `Cenário Capa` (trilhas privadas `BKT` em $R_0$, recência e bolsas Anti-Martírio) e os `Cenários Sigma`/`Pi` (pulsos não-coercitivos de trabalho comunitário) no aplicativo **`Almanac`** (`/l6/almanac`), projetando um ativo de sincronia estritamente opcional, somente-leitura e local em $R_0$ (`AlmanacEpistemicSkillLaborAssetV50`) no **`Olho Interior` (*Inner Eye*)** (`/l6/tau/inner-eye`):

```json
{
  "@context": "urn:cid:bafkreikappa33contextv50",
  "id": "urn:uuid:7a01a012-3300-4000-8000-000000000012",
  "type": ["AlmanacLivingNetworkSyncIntent", "AlmanacEpistemicSkillLaborAssetV50"],
  "montageType": "IotaKappaAlmanacToInnerEyeMontageV50",
  "epistemicProtocolSyncBp": 9200,
  "skillNetworkSyncBp": 9500,
  "laborNetworkSyncBp": 8850,
  "pendingIotaProtocolRevisionsCount": 2,
  "antiMartyrdomFellowshipsOpenCount": 3,
  "innerEyeProjectionReadOnlyVerified": true,
  "zeroCoerciveLaborScoringVerified": true,
  "publicMistakeTelemetryPermitted": false,
  "r0PersonalLifeModelPublicExposureCount": 0
}
```

### 2.9 `GuildmarkEmbodiedCertificationIntent` (`LENS-KAPPA-GUILDMARK`, `/l6/kappa/guildmark` — Lente Irmã do *Socratic Tutor* do `Cenário Iota` na `SocraticTutorToGuildmarkLearningMontageV50`)
Conduz a certificação `T1` $\to$ `T4` desde a passagem conceitual sem vazamento do *Socratic Tutor*, passando pelo `BKT` privado em $R_0$, simuladores plugáveis adequados ao domínio (ponte de ferramentas ausentes no `Cenário Zero` + fallback open-source primeiro, comerciais permitidos na Camada 7), prática mentorada sob coleira `BLE` e Bancas `3-de-3` estritamente humanas (`aiSoloSafetyCertificationBanned == true`) para emitir credenciais `BBS+` em `< 50 ms`:

```json
{
  "@context": {
    "@vocab": null,
    "kappa": "https://w3id.org/collective/v1/kappa#",
    "id": "@id",
    "type": "@type",
    "montageType": "kappa:montageType",
    "lensId": "kappa:lensId",
    "lensRoute": "kappa:lensRoute",
    "companionIotaLensId": "kappa:companionIotaLensId",
    "aiSoloSafetyCertificationBanned": "kappa:aiSoloSafetyCertificationBanned",
    "surveillanceProctoringAndKeystrokeLoggingBanned": "kappa:surveillanceProctoringAndKeystrokeLoggingBanned",
    "publicMistakeTelemetryPermitted": "kappa:publicMistakeTelemetryPermitted",
    "bktReadinessThresholdBp": "kappa:bktReadinessThresholdBp",
    "omicronKinshipOverlapCount": "kappa:omicronKinshipOverlapCount",
    "bbsPlusUnlockLatencyMaxMs": "kappa:bbsPlusUnlockLatencyMaxMs",
    "pluggableDomainSimulationToolingEnabled": "kappa:pluggableDomainSimulationToolingEnabled",
    "oasisSingleGodToolMythRejected": "kappa:oasisSingleGodToolMythRejected",
    "scenarioZeroMissingToolCommissionBridgeEnabled": "kappa:scenarioZeroMissingToolCommissionBridgeEnabled",
    "l7OpenSourceAndFreeToolPreferenceEnforced": "kappa:l7OpenSourceAndFreeToolPreferenceEnforced",
    "l7CommercialToolFallbackPermittedWhenNeeded": "kappa:l7CommercialToolFallbackPermittedWhenNeeded",
    "certificationProgressionStages": "kappa:certificationProgressionStages"
  },
  "id": "urn:uuid:8b12b123-4411-4111-9111-000000000013",
  "type": "GuildmarkEmbodiedCertificationIntent",
  "montageType": "SocraticTutorToGuildmarkLearningMontageV50",
  "lensId": "LENS-KAPPA-GUILDMARK",
  "lensRoute": "/l6/kappa/guildmark",
  "companionIotaLensId": "LENS-IOTA-SOCRATIC-TUTOR",
  "aiSoloSafetyCertificationBanned": true,
  "surveillanceProctoringAndKeystrokeLoggingBanned": true,
  "publicMistakeTelemetryPermitted": false,
  "bktReadinessThresholdBp": 9620,
  "omicronKinshipOverlapCount": 0,
  "bbsPlusUnlockLatencyMaxMs": 32,
  "pluggableDomainSimulationToolingEnabled": true,
  "oasisSingleGodToolMythRejected": true,
  "scenarioZeroMissingToolCommissionBridgeEnabled": true,
  "l7OpenSourceAndFreeToolPreferenceEnforced": true,
  "l7CommercialToolFallbackPermittedWhenNeeded": true,
  "certificationProgressionStages": [
    "STAGE_1_SOCRATIC_TUTOR_ZERO_LEAKAGE_HANDOFF_AND_R0_BKT",
    "STAGE_2_PLUGGABLE_DOMAIN_SIMULATOR_REHEARSAL_T1_UNLOCK",
    "STAGE_3_MENTORED_BENCH_PRACTICE_2000MM_BLE_TETHER",
    "STAGE_4_HUMAN_3_OF_3_CAPSTONE_AND_UNLINKABLE_BBS_PLUS_MINT"
  ]
}
```
* **Leitura Determinística de Estágio 4 (PT-BR):**
  > *"Abrindo ***Guildmark*** (`LENS-KAPPA-GUILDMARK`, `/l6/kappa/guildmark`, `bktReadinessThresholdBp: 9.620 bp >= 9.500 bp`, `omicronKinshipOverlapCount: 0`, `bbsPlusUnlockLatencyMaxMs: 32 ms <= 50 ms`, registrado sem telemetria de erros no Livro-Contábil):*
  > *• **Autoridade de Segurança Estritamente Humana (`aiSoloSafetyCertificationBanned: true`, `surveillanceProctoringAndKeystrokeLoggingBanned: true`):** Recebe prontidão conceitual sem vazamento do ***Socratic Tutor*** (`/l6/iota/socratic-tutor`), mantendo toda assinatura de segurança exclusivamente nas mãos de 3 examinadores humanos independentes (`0` certificação por IA, `0` fiscalização por câmera, `0` telemetria pública de erros).*
  > *• **Simuladores Plugáveis por Domínio (`oasisSingleGodToolMythRejected: true`):** Usa o melhor simulador local do ofício, encomenda ferramentas ausentes no `Cenário Zero` ou recorre de forma limpa à Camada 7 (open-source/gratuitos primeiro, comerciais permitidos quando necessário)."*

---

## 3. Cascata Determinística de 3 Níveis do Solver da Camada 4 (`SCN-KAPPA-APPRENTICE`)

| Nível da Cascata | Condição de Disparo | Ação Determinística do Solver L4 nos Domínios A & B |
| :--- | :--- | :--- |
| **Nível 1: Escalonamento Paramétrico Automático** | Alerta Anti-Martírio do `Scenario Sigma` indica concentração de especialistas $> 4.000\,\mathrm{bp}$ em guilda crítica, ou aumento de matrículas nos laços de curiosidade juvenil. | Publica automaticamente vagas `MentorshipFellowshipOffer`, reserva horas adicionais na baia de treinamento do `Scenario Alpha` (envelope `7.500 cB`) e lotes de insumos de peças de teste (`storageVolumeCm3`, `transportMassMg`), e agrupa novatos `T1` em duplas sob coleira `BLE` $\le 2.000\,\mathrm{mm}$. |
| **Nível 2: Despacho Inter-Assentamentos de Examinador Visitante, Sábio Emérito `Phi` & Reserva Descontada L7 de Partida a Frio** | Um candidato em nó pequeno ou solo atinge `localBktMasteryBp >= 9500`, mas os mentores locais compartilham pacto domiciliar no `Scenario Omicron` (`omicronKinshipOverlapCount > 0`) ou ainda não existem em um nó recém-fundado isolado (`coldBootLocalMentorShortageVerified == true`). | Primeiro consulta nós pareados $R_2 / R_3$, Sábios Eméritos do `Scenario Phi` (`T4_Emeritus_Sage`) ou mestres itinerantes do `Scenario Tau` Caminho 3 para montar uma banca nativa `3-de-3` (`collectiveNativeTrustPreferredOverL7 == true`). Somente se nenhum examinador do Coletivo puder alcançar o nó durante a partida a frio, o Domínio B emite um `ProvisionalL7KnowHowAttestationV50` estritamente descontado (`<= 6.000 bp`, validade `<= 90 dias`, `0 bp` de bônus de voto) enfileirado para graduação via `CollectiveEmpiricalTrustGraduationIntent`. |
| **Nível 3: Bloqueio Rígido de Restrição Física & Diff Semântico Ascendente L6** | 1. Distância da coleira `BLE` mentor-aprendiz `T1` excede $2.000\,\mathrm{mm}$ (`mentorTetherMaxDistanceMm > 2000`).<br/>2. Banca com `omicronKinshipOverlapCount > 0` ou `localBktMasteryBp < 9500`.<br/>3. Janela `recencyWindowS` expirada em máquina `T2/T3` de alto risco.<br/>4. Tentativa de cobrar mensalidade (`tuitionFeeBcc > 0`) ou exportar erros de $R_0$. | **1. Pausa Imediata do Fuso em `< 10 ms` & Rejeição no Parser:** Desenergiza suavemente o contator `ARMED_SUPERVISED` para espera segura, bloqueia a emissão da credencial ou redireciona o operador para um ensaio calmo de 15 minutos no `Oasis`.<br/>**2. Diff Semântico Ascendente L6:** Descompila a violação exata na lousa E-Ink da bancada. |


---

## 4. Intenções de Auditoria de Mundo Fechado `v3.5` (`@vocab: null`, Inteiros SI de 64 Bits)

A versão `v3.5` introduz duas intenções determinísticas de auditoria verificadas localmente no console de bancada da oficina para comprovar acesso sem dívida estudantil, privacidade BKT estrita em `R0`, corte por trava de proximidade `<= 200 cm` e verificação física cega `3-de-3`.

### 4.1 `DebtFreeGuildmarkAndBktAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "kappa": "https://w3id.org/collective/v1/kappa#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "kappa:intentId",
    "nodeId": "kappa:nodeId",
    "auditEpochS": { "@id": "kappa:auditEpochS", "@type": "xsd:integer" },
    "tuitionAndApprenticeshipDebtBcc": { "@id": "kappa:tuitionAndApprenticeshipDebtBcc", "@type": "xsd:integer" },
    "tuitionAndMentorshipFeeBcc": { "@id": "kappa:tuitionAndMentorshipFeeBcc", "@type": "xsd:integer" },
    "activeApprenticesCount": { "@id": "kappa:activeApprenticesCount", "@type": "xsd:integer" },
    "activeMentorsCount": { "@id": "kappa:activeMentorsCount", "@type": "xsd:integer" },
    "r0BktPriorBp": { "@id": "kappa:r0BktPriorBp", "@type": "xsd:integer" },
    "r0BktPosteriorBp": { "@id": "kappa:r0BktPosteriorBp", "@type": "xsd:integer" },
    "r0BktNextMasteryBp": { "@id": "kappa:r0BktNextMasteryBp", "@type": "xsd:integer" },
    "zkpCredentialUnlinkable": { "@id": "kappa:zkpCredentialUnlinkable", "@type": "xsd:boolean" },
    "r0BktWorkbookLocalOnly": { "@id": "kappa:r0BktWorkbookLocalOnly", "@type": "xsd:boolean" },
    "commercialCredentialGatekeepingBanned": { "@id": "kappa:commercialCredentialGatekeepingBanned", "@type": "xsd:boolean" },
    "coldStartMentorCoSignEnabled": { "@id": "kappa:coldStartMentorCoSignEnabled", "@type": "xsd:boolean" },
    "exWorkerZeroShameRetrainingSupported": { "@id": "kappa:exWorkerZeroShameRetrainingSupported", "@type": "xsd:boolean" }
  },
  "@type": "kappa:DebtFreeGuildmarkAndBktAuditIntent",
  "intentId": "urn:collective:kappa:intent:guildmark-bkt-audit:20261211-01",
  "nodeId": "did:key:z6MkrKappaGuildHall01",
  "auditEpochS": 1797051600,
  "tuitionAndApprenticeshipDebtBcc": 0,
  "tuitionAndMentorshipFeeBcc": 0,
  "activeApprenticesCount": 12,
  "activeMentorsCount": 5,
  "r0BktPriorBp": 5000,
  "r0BktPosteriorBp": 8181,
  "r0BktNextMasteryBp": 8544,
  "zkpCredentialUnlinkable": true,
  "r0BktWorkbookLocalOnly": true,
  "commercialCredentialGatekeepingBanned": true,
  "coldStartMentorCoSignEnabled": true,
  "exWorkerZeroShameRetrainingSupported": true
}
```

### 4.2 `WorkshopTetherInterlockAndCapstoneAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "kappa": "https://w3id.org/collective/v1/kappa#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "kappa:intentId",
    "nodeId": "kappa:nodeId",
    "auditEpochS": { "@id": "kappa:auditEpochS", "@type": "xsd:integer" },
    "mentorDeltaXCm": { "@id": "kappa:mentorDeltaXCm", "@type": "xsd:integer" },
    "mentorDeltaYCm": { "@id": "kappa:mentorDeltaYCm", "@type": "xsd:integer" },
    "mentorSquaredDistanceCm2": { "@id": "kappa:mentorSquaredDistanceCm2", "@type": "xsd:integer" },
    "mentorShadowTetherMaxCm": { "@id": "kappa:mentorShadowTetherMaxCm", "@type": "xsd:integer" },
    "hardwareInterlockShutdownMaxMs": { "@id": "kappa:hardwareInterlockShutdownMaxMs", "@type": "xsd:integer" },
    "measuredEstopLatencyMs": { "@id": "kappa:measuredEstopLatencyMs", "@type": "xsd:integer" },
    "capstonePeerJuryMinCount": { "@id": "kappa:capstonePeerJuryMinCount", "@type": "xsd:integer" },
    "trainingBayMaxAcousticCb": { "@id": "kappa:trainingBayMaxAcousticCb", "@type": "xsd:integer" },
    "l7ColdBootEpistemicDiscountBp": { "@id": "kappa:l7ColdBootEpistemicDiscountBp", "@type": "xsd:integer" },
    "socraticInquiryNoAnswerSpoiling": { "@id": "kappa:socraticInquiryNoAnswerSpoiling", "@type": "xsd:boolean" },
    "openSourceModelPreferred": { "@id": "kappa:openSourceModelPreferred", "@type": "xsd:boolean" }
  },
  "@type": "kappa:WorkshopTetherInterlockAndCapstoneAuditIntent",
  "intentId": "urn:collective:kappa:intent:tether-capstone-audit:20261211-01",
  "nodeId": "did:key:z6MkrKappaGuildHall01",
  "auditEpochS": 1797051600,
  "mentorDeltaXCm": 120,
  "mentorDeltaYCm": 90,
  "mentorSquaredDistanceCm2": 22500,
  "mentorShadowTetherMaxCm": 200,
  "hardwareInterlockShutdownMaxMs": 50,
  "measuredEstopLatencyMs": 32,
  "capstonePeerJuryMinCount": 3,
  "trainingBayMaxAcousticCb": 7100,
  "l7ColdBootEpistemicDiscountBp": 5000,
  "socraticInquiryNoAnswerSpoiling": true,
  "openSourceModelPreferred": true
}
```
