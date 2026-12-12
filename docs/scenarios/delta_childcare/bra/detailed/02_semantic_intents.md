# Módulo 02: Intenções Semânticas, Payloads JSON-LD & Cascata L4 de 3 Níveis (`SCN-DELTA-CHILD`)

* **Cenário:** Cenário Delta — Santuário Perinatal, Casulos Pós-Parto & Cirandas de Cuidado Infantil (`SCN-DELTA-CHILD`)
* **Índice Pai:** [bra/detailed/README.md](./README.md) · [README Principal (PT-BR)](../README.md)

---

## 1. Catálogo Canônico de Intenções Semânticas (Ciclo de Vida + Operações de Duplo Domínio)

Toda intenção no Cenário Delta é canonizada via `RDFC-1.0`, validada contra W3C `SHACL` (`@vocab: null`, zero pontos flutuantes IEEE-754, unidades SI inteiras de 64 bits) e assinada com `Ed25519` ou provas `BBS+` de divulgação seletiva.

### 1.1 `NodeGenesisIntent` (Gênese Acoplada do Santuário Perinatal & Ciranda Infantil)
Semeia ou conecta um **Nó Domínio A de Santuário Perinatal, Ciclo de Fraldas & Banco de Leite Humano (`DeltaPerinatalCocoonNode`)** e um **Nó Domínio B de Ciranda Infantil Cooperativa sem Câmeras (`DeltaChildcarePodNode`)** com **Via 4 de Santuário Perinatal de Crise & Ciranda de Respiro para Não-Membros (`R0_GUEST`)** ativa desde o tick zero.

```json
{
  "@context": "urn:cid:bafkreidelta33contextv50",
  "id": "urn:uuid:d401a001-1100-4000-8000-000000000001",
  "type": "NodeGenesisIntent",
  "targetDomainNodes": [
    "did:collective:node:delta-perinatal-cocoon:serra-mantiqueira-01",
    "did:collective:node:delta-childcare-pod:serra-mantiqueira-01"
  ],
  "activeVettedAdultsCount": 4,
  "minVettedAdultsPresent": 2,
  "antiScaldTapWaterMaxMk": 311150,
  "napAcousticCeilingCb": 4000,
  "indoorCo2MaxPpm": 750,
  "holderPasteurizationTempMk": 335650,
  "holderPasteurizationHoldS": 1800,
  "diaperSanitationTempMinMk": 344150,
  "opticalAndAudioSensorsPermitted": false,
  "domesticCareTokenMinting": 0
}
```

### 1.2 `NodeEvolutionIntent` (Escala de 3 Eixos, Fitness $\mathcal{F}_{\mathrm{node}}$ & Libertação de Hardware Perinatal Estágio II)
Evolui o Santuário Perinatal e a Ciranda Infantil nos eixos de **Escala** (adição de pátio sensorial para crianças pequenas e ampliação da capacidade do pasteurizador Holder), **Fitness de Atendimento de Intenções** ($\mathcal{F}_{\mathrm{node}} = 9.680\,\mathrm{bp}$) e **Redução de Dependência da Camada 7** ($D_t: 2.800\,\mathrm{bp} \to 150\,\mathrm{bp}$ via retrofits RISC-V abertos de pasteurizadores Holder e lavadoras de fraldas a ozônio).

```json
{
  "@context": "urn:cid:bafkreidelta33contextv50",
  "id": "urn:uuid:d401a002-1100-4000-8000-000000000002",
  "type": "NodeEvolutionIntent",
  "targetDomainNodes": [
    "did:collective:node:delta-perinatal-cocoon:serra-mantiqueira-01",
    "did:collective:node:delta-childcare-pod:serra-mantiqueira-01"
  ],
  "activeVettedAdultsCount": 6,
  "maxPermittedWeightedLoadBp": 240000,
  "antiScaldTapWaterMaxMk": 311150,
  "napAcousticCeilingCb": 3800,
  "holderPasteurizationTempMk": 335650,
  "diaperSanitationTempMinMk": 344150,
  "opticalAndAudioSensorsPermitted": false,
  "domesticCareTokenMinting": 0
}
```

### 1.3 `NodeDecommissionIntent` (Descomissionamento Limpo de 6 Portões ou `CELLULAR_NODE_MERGER`)
Executa o encerramento não-traumático ou consolidação de ciranda de bairro somente após todos os casulos pós-parto de 90 dias ativos e crianças matriculadas serem transferidos para nós `Delta` pareados, os estoques de leite humano congelado e pasteurizadores Holder serem doados com histórico de cadeia fria e os nonces efêmeros de retirada serem zerados (`< 100 ms`).

```json
{
  "@context": "urn:cid:bafkreidelta33contextv50",
  "id": "urn:uuid:d401a003-1100-4000-8000-000000000003",
  "type": "NodeDecommissionIntent",
  "targetDomainNodes": [
    "did:collective:node:delta-childcare-pod:seasonal-harvest-camp-02"
  ],
  "activeVettedAdultsCount": 2,
  "weightedChildLoadBp": 0,
  "opticalAndAudioSensorsPermitted": false,
  "domesticCareTokenMinting": 0
}
```

### 1.4 `OntologyLifecycleIntent` (Ratificação Estágio 4 de `PostpartumCocoonMontageV50` & Regras de Salvaguarda)
Fixa o contexto offline endereçado por conteúdo (`urn:cid:bafkreidelta33contextv50`) após validação em canário Oasis de 10.000 ticks da montagem do casulo pós-parto de 90 dias entre 5 cenários.

```json
{
  "@context": "urn:cid:bafkreidelta33contextv50",
  "id": "urn:uuid:d401a004-1100-4000-8000-000000000004",
  "type": "OntologyLifecycleIntent",
  "cocoonDurationS": 7776000,
  "minVettedAdultsPresent": 2,
  "antiScaldTapWaterMaxMk": 311150,
  "napAcousticCeilingCb": 4000,
  "holderPasteurizationTempMk": 335650,
  "holderPasteurizationHoldS": 1800,
  "diaperSanitationTempMinMk": 344150,
  "opticalAndAudioSensorsPermitted": false,
  "domesticCareTokenMinting": 0
}
```

---

## 2. Intenções Operacionais Específicas dos Domínios (Domínio A & Domínio B)

### 2.1 `PostpartumCocoonIntent` (Domínio A — Montagem Pós-Parto de 90 Dias de Assinatura Única entre 5 Cenários)
Acionado por um único toque parental ou de parteira (`cocoonDurationS: 7776000`), orquestrando `PostpartumCocoonMontageV50` através do **Cenário Delta** (visitas de parteira/doula + reserva de leite humano/primeiras papinhas), **Cenário Gamma** (90 marmitas diárias de caldo de colágeno e lactação com entrega silenciosa na varanda $\le 3.500\,\mathrm{cB}$), **Cenário Beta** (26 trocas bissemanais na varanda de caixas térmicas de fraldas de pano higienizadas a $\ge 344.150\,\mathrm{mK}$ rastreadas via `storageVolumeCm3: 38400` e `transportMassMg: 12500000`), **Cenário Nu** (escalonamento progressivo de tamanhos de enxoval infantil) e **Cenário Sigma** (Licença de Cuidado com Congelamento Duplo de $7.776.000\,\mathrm{s}$ sem registro de dívida no Livro-Contábil).

```json
{
  "@context": "urn:cid:bafkreidelta33contextv50",
  "id": "urn:uuid:d401a005-1100-4000-8000-000000000005",
  "type": ["PostpartumCocoonIntent", "PostpartumCocoonMontageV50"],
  "cocoonDurationS": 7776000,
  "diaperSanitationTempMinMk": 344150,
  "napAcousticCeilingCb": 3500,
  "storageVolumeCm3": 38400,
  "transportMassMg": 12500000,
  "opticalAndAudioSensorsPermitted": false,
  "domesticCareTokenMinting": 0
}
```

### 2.2 `CarePodSessionIntent` (Domínio B — Ciranda Infantil com Co-Presença de 2 Adultos & Escudo de Soneca)
Abre uma sessão ativa da ciranda após dois guardiões `TIER_2+` tocarem suas credenciais `BBS+` na Lousa NFC Dupla do Vestíbulo (`activeVettedAdultsCount: 3`, `maxPermittedWeightedLoadBp: 120000`, carga atual `weightedChildLoadBp: 95000` para 2 bebês + 4 crianças pequenas + 3 pré-escolares), confirmando trava mecânica anti-escaldamento (`309.150 mK` / $36{,}0\,^\circ\mathrm{C}$) e emitindo um Escudo Acústico de Soneca de Prioridade `950` junto ao Nó Envolvente (`<= 4.000 cB`).

```json
{
  "@context": "urn:cid:bafkreidelta33contextv50",
  "id": "urn:uuid:d401a006-1100-4000-8000-000000000006",
  "type": "CarePodSessionIntent",
  "activeVettedAdultsCount": 3,
  "minVettedAdultsPresent": 2,
  "weightedChildLoadBp": 95000,
  "maxPermittedWeightedLoadBp": 120000,
  "antiScaldTapWaterMaxMk": 309150,
  "napAcousticCeilingCb": 4000,
  "indoorCo2MaxPpm": 680,
  "opticalAndAudioSensorsPermitted": false,
  "domesticCareTokenMinting": 0
}
```

### 2.3 `HumanMilkAndInfantNutritionAttestation` (Domínio A — Pasteurização Holder & Lote de Nutrição Infantil)
Assinado em hardware pelo controlador RISC-V aberto do pasteurizador Holder (`335.650 mK` / $62{,}5\,^\circ\mathrm{C}$ mantidos por `1.800 s`, seguido de resfriamento rápido a `277.150 mK` / $4{,}0\,^\circ\mathrm{C}$) e co-assinado por uma parteira `TIER_3_MIDWIFE_AND_MILK_BANK_LEAD` (`rBLH-BR / Fiocruz / RDC ANVISA 171/2006` e `HMBANA`), embalando frascos de vidro estéreis em caixas térmicas (`storageVolumeCm3: 14200`, `transportMassMg: 8400000`).

```json
{
  "@context": "urn:cid:bafkreidelta33contextv50",
  "id": "urn:uuid:d401a007-1100-4000-8000-000000000007",
  "type": "HumanMilkAndInfantNutritionAttestation",
  "holderPasteurizationTempMk": 335650,
  "holderPasteurizationHoldS": 1800,
  "storageVolumeCm3": 14200,
  "transportMassMg": 8400000,
  "domesticCareTokenMinting": 0
}
```

### 2.4 `EmergencyCareFlare` (Domínio A & B — Respiro de Emergência `< 15 min` & Acolhimento Via 4)
Emitido por mãe/pai membro exausto ou com emergência médica via toque tátil único, ou por família não-membro no limiar do santuário sob a **Via 4 (`AnonymousPerinatalSanctuaryPassV50`)**, despachando imediatamente dois guardiões de plantão ou abrindo vaga de respiro sem burocracia e com taxa `0 BCC` no Livro-Contábil.

```json
{
  "@context": "urn:cid:bafkreidelta33contextv50",
  "id": "urn:uuid:d401a008-1100-4000-8000-000000000008",
  "type": ["EmergencyCareFlare", "AnonymousPerinatalSanctuaryPassV50"],
  "minVettedAdultsPresent": 2,
  "weightedChildLoadBp": 30000,
  "antiScaldTapWaterMaxMk": 311150,
  "opticalAndAudioSensorsPermitted": false,
  "domesticCareTokenMinting": 0
}
```

### 2.5 `SpontaneousCareLiberationIntent` (Domínio B — Substituindo o Sistema Legado de Babás por Cuidado de Tempo Livre de Alta Confiança)
Liberta o tempo livre, imprevistos, descanso e vida cultural noturna dos cuidadores principais (`Scenario Lambda` concerto, `Scenario Beta` trilha ou noite de descanso) sem as duas patologias do mercado legado de babás (angústia de desconfiança com estranhos isolados atrás de portas fechadas e custo financeiro proibitivo por hora). Garante `careReasonDisclosureRequired: false`, `domesticCareTokenMinting: 0` no Livro-Contábil e `minVettedAdultsPresent: 2` tanto no modo `TWILIGHT_POD_HEARTH` (Ciranda Noturna de Histórias & Pijama com anciãos do `Scenario Phi` + sopas quentes do `Scenario Gamma`) quanto no modo `TWO_STEWARD_HOME_VISIT` (dupla verificada de dois adultos co-presentes na residência da família com zero câmeras de babá).

```json
{
  "@context": "urn:cid:bafkreidelta33contextv50",
  "id": "urn:uuid:d401a009-1100-4000-8000-000000000009",
  "type": ["SpontaneousCareLiberationIntent", "TrustedCareRovingPodV50"],
  "careLiberationMode": "TWO_STEWARD_HOME_VISIT",
  "careDurationS": 14400,
  "careReasonDisclosureRequired": false,
  "minVettedAdultsPresent": 2,
  "activeVettedAdultsCount": 2,
  "weightedChildLoadBp": 30000,
  "opticalAndAudioSensorsPermitted": false,
  "domesticCareTokenMinting": 0
}
```

### 2.6 `ChildAutonomyGraduationIntent` (Domínio B $\to$ `Omicron` $\to$ `Kappa` $\to$ `Tau` — Montagem de Graduação para a Soberania da Criança)
Orquestra a montagem evolutiva de 4 estágios entre cenários (`ChildSovereigntyGraduationMontageV50`) à medida que a criança cresce das cirandas sem câmeras (`STAGE_1_DELTA_PLAY_POD`) $\to$ anéis intergeracionais expandidos de parentesco escolhido e livre circulação no bairro (`STAGE_2_OMICRON_KIN_RING`) $\to$ guildas politécnicas de curiosidade e aprendizagem prática (`STAGE_3_KAPPA_CURIOSITY_GUILD`) $\to$ **Graduação de Maioridade como Agente Soberano (`STAGE_4_TAU_SOVEREIGN_AGENT`)**, executando a zeragem criptográfica em `< 100 ms` de todas as pulseiras efêmeras da infância (`ephemeralChildhoodHistoryZeroized: true` — garantindo uma Vida Adulta Tabula Rasa) e emitindo a própria identidade `Ed25519` no `Scenario Tau` e conta de base `BCC` ($B_{\mathrm{baseline}}$) no Livro-Contábil da Camada 3.

```json
{
  "@context": "urn:cid:bafkreidelta33contextv50",
  "id": "urn:uuid:d401a010-1100-4000-8000-000000000010",
  "type": ["ChildAutonomyGraduationIntent", "ChildSovereigntyGraduationMontageV50"],
  "currentDevelopmentalStage": "STAGE_4_TAU_SOVEREIGN_AGENT",
  "ephemeralChildhoodHistoryZeroized": true,
  "weightedChildLoadBp": 0,
  "opticalAndAudioSensorsPermitted": false,
  "domesticCareTokenMinting": 0
}
```

### 2.7 `YouthAgencyAndGraduatedSovereigntyIntent` (Domínio B + `Capa` + `Iota` + `Lambda` + `Beta` + `Ômicron` + `Psi` + `Sigma` + `Zero` — Lente ***Desbravador*** / *Wayfinder*)
Constrói a ponte dos **7 aos 18 anos** (`YouthAgencyAndGraduatedSovereigntyMontageV50`, `LENS-DELTA-WAYFINDER`, `/l6/delta/wayfinder`) para romper a espiral estresse-autoritarismo da Camada 7. Trata educação e aprimoramento como oportunidades escolhidas pelo próprio jovem (`youthCoAuthoredGrowthPlanVerified: true`), estabelece pactos domésticos participativos e calmos (`participatoryHouseholdStewardshipCovenantVerified: true`), proíbe bloqueios punitivos de acesso e escaladas verbais/psicológicas (`coerciveAccessRevocationForbidden: true`, `punitiveShamingOrYellingEscalationRejected: true`), conecta uma válvula discreta de **Pausa Adulta** (`Sigma`/`Delta`) e um canal confidencial juvenil (`Ômicron`/`Psi`), e protege a privacidade `R0` desenvolvimental sem rastreamento GPS contínuo nem placares comportamentais no Livro-Contábil.

```json
{
  "@context": "urn:cid:bafkreidelta33contextv50",
  "id": "urn:uuid:d401a011-1100-4000-8000-000000000011",
  "type": ["YouthAgencyAndGraduatedSovereigntyIntent", "YouthAgencyAndGraduatedSovereigntyMontageV50"],
  "youthAutonomyRing": "RING_2_CURIOSITY_AND_R0_PRIVACY_12_14",
  "youthAgeYears": 13,
  "youthCoAuthoredGrowthPlanVerified": true,
  "participatoryHouseholdStewardshipCovenantVerified": true,
  "coerciveAccessRevocationForbidden": true,
  "punitiveShamingOrYellingEscalationRejected": true,
  "childBehaviorPointScoringForbidden": true,
  "parentDecompressionReliefValveActive": true,
  "youthSafeConfidantChannelActive": true,
  "developmentalR0PrivacyBoundaryActive": true,
  "antiDopamineOfflineFirstTechVerified": true,
  "gpsContinuousAnkleTrackingForbidden": true,
  "youthBindingCivicVoiceOnYouthCommonsVerified": true,
  "childExploitationWeeklyWorkCeilingS": 18000,
  "defensiveSchoolingPortfolioOnlyVerified": true,
  "ephemeralChildhoodHistoryZeroizedOnMajority": true,
  "domesticCareTokenMinting": 0
}
```

> **Leitura Determinística Estágio 4 (`PT-BR` — Lente *Desbravador* `/l6/delta/wayfinder`):**
> * **Anel de Autonomia & Idade:** Anel 2 (`13` anos — Guildas de Curiosidade & Privacidade `R0` Desenvolvimental).
> * **Crescimento Coautorado & Pacto da Casa:** Trilhas de aprendizado (*Tutor Socrático* / *Selo de Guilda* / *Andarilho*) são oportunidades escolhidas pelo jovem, e tarefas da casa são pactuadas juntos em roda calma (`0` pontos comportamentais, `0` tokens de cuidado no Livro-Contábil).
> * **Travas Antiautoritárias & Não-Violência:** Bloqueio punitivo de acesso a artes, amizades, dispositivos ou comuns é estruturalmente desabilitado; adultos sobrecarregados dispõem de Pausa Adulta (`Sigma`/`Delta`) antes que a tensão vire gritos, e o jovem dispõe de confidente seguro `Ômicron`/`Psi` contra violência verbal ou psicológica (`ECA / Lei 13.010/2014`).
> * **Privacidade & Teto Anti-Exploração:** Diário íntimo `R0` e perguntas ao *Tutor Socrático* permanecem ilegíveis como vigilância parental; zero tornozeleira GPS contínua; teto voluntário de ofício `18.000 s/sem` (`5 h/sem <= 8 h/sem`); zeragem *Tabula Rasa* em `< 100 ms` na maioridade.

---

## 3. Cascata Determinística de 3 Níveis do Solver da Camada 4 (`SCN-DELTA-CHILD`)

| Nível da Cascata | Condição de Disparo | Ação Determinística do Solver L4 nos Domínios A & B |
| :--- | :--- | :--- |
| **Nível 1: Escalonamento Paramétrico Automático** | Nascimento gemelar/trigemelar ou pico sazonal de demanda por fraldas e marmitas de lactação. | Escala automaticamente porções de marmitas do `Gamma` (`1,5x`–`2,0x`), dobra a alocação bissemanal de caixas de fraldas de pano a $71{,}0\,^\circ\mathrm{C}$ no `Beta` (`storageVolumeCm3`, `transportMassMg`) e abre alcovas secundárias de soneca mantendo $N_{\mathrm{adults}} \ge 2$ e $\sum w_i \le 40.000 \cdot N_{\mathrm{adults}}$. |
| **Nível 2: Despacho de Retaguarda de Pares / Anciãos `Phi`** | Um guardião escalado reporta indisposição (`Scenario Sigma`) ou um `EmergencyCareFlare` chega quando a ciranda principal está próxima do teto ponderado. | Aciona o **Anel Local de Pais Credenciados de Plantão & Anciãos Contadores de Histórias do `Scenario Phi`** (`TIER_2_VETTED_POD_ADULT_STEWARD`) num raio de $15\text{ minutos}$ a pé para compor a dupla adulta, ou direciona pré-escolares maiores ($5.000\,\mathrm{bp}$) para a ciranda-pomar vizinha. |
| **Nível 3: Bloqueio Rígido de Restrição Física & Diff Semântico Ascendente L6** | 1. Queda abaixo de $N_{\mathrm{adults}} = 2$ ou carga ponderada $> 40.000 \cdot N_{\mathrm{adults}}$.<br/>2. Água da torneira $> 311.150\,\mathrm{mK}$ ($38{,}0\,^\circ\mathrm{C}$) ou $\mathrm{CO}_2 > 1.000\,\mathrm{ppm}$.<br/>3. Queda do pasteurizador Holder abaixo de $335.650\,\mathrm{mK}$ ($62{,}5\,^\circ\mathrm{C}$) durante os $1.800\,\mathrm{s}$.<br/>4. Tentativa de retirada por adulto fora do anel de parentesco `Omicron` da criança. | **1. Bloqueio Imediato de Hardware e Sessão:** Aciona o alerta `RELIEF_REQUIRED` na Lousa NFC do Vestíbulo (convocando o adulto de retaguarda do prédio em `< 60 s`), fecha a solenoide anti-escaldamento, coloca o lote de leite em quarentena ou mantém o trinco magnético do vestíbulo travado.<br/>**2. Diff Semântico Ascendente L6:** Descompila a violação física exata na Lousa E-Ink do Vestíbulo. |


---

## 4. Intenções de Auditoria de Mundo Fechado `v3.5` (`@vocab: null`, Inteiros SI de 64 Bits)

A versão `v3.5` adiciona duas intenções determinísticas de auditoria verificadas localmente no painel sem câmeras do berçário para certificar pasteurização Holder de leite humano doado, limites da cadeia fria, presença NFC de dois adultos, razões ponderadas de bebês/crianças e participação juvenil antiautoritária *Desbravador* (*Wayfinder*).

### 4.1 `PerinatalCocoonAndDonorMilkAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "delta": "https://w3id.org/collective/v1/delta#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "delta:intentId",
    "nodeId": "delta:nodeId",
    "auditEpochS": { "@id": "delta:auditEpochS", "@type": "xsd:integer" },
    "activePostpartumCocoonsCount": { "@id": "delta:activePostpartumCocoonsCount", "@type": "xsd:integer" },
    "postpartumCocoonDurationDays": { "@id": "delta:postpartumCocoonDurationDays", "@type": "xsd:integer" },
    "holderMeasuredMinTempMk": { "@id": "delta:holderMeasuredMinTempMk", "@type": "xsd:integer" },
    "holderPasteurizationTempMk": { "@id": "delta:holderPasteurizationTempMk", "@type": "xsd:integer" },
    "holderPasteurizationHoldS": { "@id": "delta:holderPasteurizationHoldS", "@type": "xsd:integer" },
    "milkFreezerMeasuredTempMk": { "@id": "delta:milkFreezerMeasuredTempMk", "@type": "xsd:integer" },
    "milkFreezerMinTempMk": { "@id": "delta:milkFreezerMinTempMk", "@type": "xsd:integer" },
    "milkFreezerMaxTempMk": { "@id": "delta:milkFreezerMaxTempMk", "@type": "xsd:integer" },
    "clothDiaperSanitizeTempMk": { "@id": "delta:clothDiaperSanitizeTempMk", "@type": "xsd:integer" },
    "perinatalSanctuaryFeeBcc": { "@id": "delta:perinatalSanctuaryFeeBcc", "@type": "xsd:integer" },
    "domesticCareTokenMinting": { "@id": "delta:domesticCareTokenMinting", "@type": "xsd:integer" }
  },
  "@type": "delta:PerinatalCocoonAndDonorMilkAuditIntent",
  "intentId": "urn:collective:delta:intent:perinatal-milk-audit:20261211-01",
  "nodeId": "did:key:z6MkrDeltaNurseryOak01",
  "auditEpochS": 1797050400,
  "activePostpartumCocoonsCount": 2,
  "postpartumCocoonDurationDays": 90,
  "holderMeasuredMinTempMk": 335800,
  "holderPasteurizationTempMk": 335650,
  "holderPasteurizationHoldS": 1860,
  "milkFreezerMeasuredTempMk": 254150,
  "milkFreezerMinTempMk": 253150,
  "milkFreezerMaxTempMk": 255150,
  "clothDiaperSanitizeTempMk": 335150,
  "perinatalSanctuaryFeeBcc": 0,
  "domesticCareTokenMinting": 0
}
```

### 4.2 `ChildcarePodAndWayfinderAgencyAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "delta": "https://w3id.org/collective/v1/delta#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "delta:intentId",
    "nodeId": "delta:nodeId",
    "auditEpochS": { "@id": "delta:auditEpochS", "@type": "xsd:integer" },
    "verifiedNfcAdultsPresent": { "@id": "delta:verifiedNfcAdultsPresent", "@type": "xsd:integer" },
    "infantsPresentCount": { "@id": "delta:infantsPresentCount", "@type": "xsd:integer" },
    "toddlersPresentCount": { "@id": "delta:toddlersPresentCount", "@type": "xsd:integer" },
    "weightedCapacityLoadBp": { "@id": "delta:weightedCapacityLoadBp", "@type": "xsd:integer" },
    "twoAdultPresenceRequired": { "@id": "delta:twoAdultPresenceRequired", "@type": "xsd:boolean" },
    "surveillanceCamerasBanned": { "@id": "delta:surveillanceCamerasBanned", "@type": "xsd:boolean" },
    "napWindowMaxAcousticCb": { "@id": "delta:napWindowMaxAcousticCb", "@type": "xsd:integer" },
    "nurseryAmbientTempMk": { "@id": "delta:nurseryAmbientTempMk", "@type": "xsd:integer" },
    "napEnvelopePriority": { "@id": "delta:napEnvelopePriority", "@type": "xsd:integer" },
    "authoritarianPunishmentAndYellingBanned": { "@id": "delta:authoritarianPunishmentAndYellingBanned", "@type": "xsd:boolean" },
    "youthParticipatoryCovenantActive": { "@id": "delta:youthParticipatoryCovenantActive", "@type": "xsd:boolean" },
    "activeWayfinderYouthCount": { "@id": "delta:activeWayfinderYouthCount", "@type": "xsd:integer" },
    "domesticCareTokenMinting": { "@id": "delta:domesticCareTokenMinting", "@type": "xsd:integer" }
  },
  "@type": "delta:ChildcarePodAndWayfinderAgencyAuditIntent",
  "intentId": "urn:collective:delta:intent:pod-wayfinder-audit:20261211-01",
  "nodeId": "did:key:z6MkrDeltaNurseryOak01",
  "auditEpochS": 1797050400,
  "verifiedNfcAdultsPresent": 2,
  "infantsPresentCount": 2,
  "toddlersPresentCount": 5,
  "weightedCapacityLoadBp": 16666,
  "twoAdultPresenceRequired": true,
  "surveillanceCamerasBanned": true,
  "napWindowMaxAcousticCb": 3600,
  "nurseryAmbientTempMk": 294150,
  "napEnvelopePriority": 950,
  "authoritarianPunishmentAndYellingBanned": true,
  "youthParticipatoryCovenantActive": true,
  "activeWayfinderYouthCount": 6,
  "domesticCareTokenMinting": 0
}
```
