# Módulo 03: UI/UX de Camada 6, Lentes Operacionais Soberanas, Localização SI de Borda e Wireframes ASCII — Cenário Qui (`SCN-CHI-PARAMEDIC`)

* **Cenário:** Cenário Qui — Triagem Clínica Zero-LLM, Atenção Primária, Luta Antimanicomial e Farmacopeia Aberta (`SCN-CHI-PARAMEDIC`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/03_ui_ux_and_lenses.md](../../detailed/03_ui_ux_and_lenses.md)

---

## 1. Constelação de 6 Lentes Operacionais Soberanas e Modalidades Sem Tela

| ID da Lente | Nome da Lente Operacional | Domínio de Nó Alvo e Persona | Garantia Constitucional de UI/UX e Atenuação de Variedade |
| :--- | :--- | :--- | :--- |
| **`LENS-CHI-01`** | **Pager Determinístico de Trauma Zero-LLM, Cordão Vermelho e Console de Descompressão do Socorrista** | Domínio A (`ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode`) — Socorristas e Clínicos de Trauma | Despacho $100\%$ determinístico em hardware/firmware (`< 500 ms` alerta, `< 180 s` chegada à cabeceira, `zeroLlmDeterministicTriageVerified == true`); aciona automaticamente pausa de descompressão no `Cenário Sigma` (`ZeroLlmTraumaDispatchToTertiaryFhirAndSigmaDecompressionMontageV50`). |
| **`LENS-CHI-02`** | **Lousa de Ensaio Duplo `HPLC` / `GC-MS` $\ge 9.950\,\mathrm{bp}$ da Farmacopeia Aberta, *Farmácia Viva* e Botica de Higiene/Cosméticos** | Domínio B (`ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNode`) — Químicos Analíticos e Farmacêuticos (`CRF`) | Impõe co-assinatura dupla independente de químico + farmacêutico sobre pureza `HPLC`/`GC-MS` ($\ge 9.950\,\mathrm{bp}$), endotoxinas ($\le 500\,\mathrm{mEU/mL}$), `0 mg` de `PFAS`/parabenos/ftalatos em higiene/cosméticos (`endocrineDisruptorPfasParabenPhthalateMg == 0`) e cadeia fria $[275.150,\, 277.150]\,\mathrm{mK}$ (`FarmaciaVivaAndOpenInsulinToDualHplcDispenseMontageV50`, `storageVolumeCm3`, `transportMassMg`). |
| **`LENS-CHI-03`** | **Prontuário Clínico, Holístico (`PNPIC`), Fisioterapia/Terapia Ocupacional (`CREFITO`) e Obstétrico Privado em $R_0$ + Exportador `HL7/FHIR`** | Domínio A (`ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode`) — Pacientes, Parteiras, Dentistas, Fisioterapeutas/Terapeutas Ocupacionais e Médicos | Prontuário `R0_CLINICAL_ENCLAVE` sob chave do paciente vinculando cuidado preventivo holístico, reabilitação ergonômica/musculoesquelética (`Cenário Alfa`/`Ksi`/`Lambda`), cuidado odontológico/obstétrico e exportação `HL7/FHIR` + procuração `Cenário Ômicron` em um toque para o `SAMU 192` / `SUS`. |
| **`LENS-CHI-04`** | **Console do Santuário de Acolhimento Antimanicomial Não-Carcerário (`Lei 10.216/2001`)** | Domínio A (`ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode`) — Terapeutas Ocupacionais, Pares de Acolhimento e Hóspedes em Crise | Coordena suítes de jardim calmas e sem câmeras e ateliês de ergoterapia expressiva (legado de Nise da Silveira) para sofrimento psíquico ou sensorial agudo com zero acionamento policial (`nonCarceralPeerRespiteZeroPoliceVerified == true`). |
| **`LENS-CHI-05`** | **Mapa Cego de Necessidades de Saúde, Terapias e Higiene/Cosméticos (`AnonymousCareAndHygieneAppetiteLeaseV50`) e Lacre NFC de Trauma** | Domínio A e B — Clínicos, Fisioterapeutas/TOs, Farmacêuticos e Moradores | Exibe vetores cegos $k \ge 5$ de demanda comunitária por rodas holísticas preventivas, oficinas de fisioterapia/terapia ocupacional e sabonetes/protetores solares/bálsamos sem toxinas (`memberR0HealthAndHygieneProfileZeroRetentionVerified == true`) ao lado dos lacres NFC de trauma. |
| **`LENS-CHI-06`** | **Quiosque de Santuário Universal da Via 4 de Emergência, Atenção Primária e Medicamentos Essenciais (`R0_GUEST`)** | Domínio A e B — Visitantes em Crise Médica ou Psíquica | Placa sem login emitindo `AnonymousClinicalAndEmergencySanctuaryPassV50` para cuidado incondicional e dispensação de medicamentos essenciais (`domesticCareTokenMinting == 0` no Livro-Contábil) desde o tick zero. |

---

## 2. Funtor de Localização SI de Borda e Leituras Determinísticas

Todos os payloads de fio permanecem estritamente em unidades SI inteiras de 64 bits / pontos-base (`bp`) (`ms`, `s`, `bp`, `mK`, `mEU/mL`, `mg`, `cm3`), enquanto o **Funtor de Localização SI de Borda** renderiza exibições claras para clínicos e químicos:

* **`zeroLlmDeterministicTriageVerified: true`, `traumaPagerAlertMaxLatencyMs: 310`, `bedsideArrivalElapsedSec: 142` $\longrightarrow$** `[DESPACHO DE TRAUMA CLASSE 1 DETERMINÍSTICO ZERO-LLM — Alerta no Pager: 310 ms (<= 500 ms) | Chegada à Cabeceira: 2 min 22 s (142 s <= 180 s)]`
* **`hplcGcMsPurityMinBp: 9972`, `endotoxinMaxMeuPerMl: 180`, `coldChainTempMinMk: 275650`, `coldChainTempMaxMk: 276450` $\longrightarrow$** `"Pureza Dupla HPLC/GC-MS: 99,72% (Portão >= 99,50%) | Endotoxina (LAL): 0,180 EU/mL (<= 0,500 EU/mL) | Cadeia Fria: 2,50 °C..3,30 °C"`
* **`storageVolumeCm3: 4500`, `transportMassMg: 1850000` $\longrightarrow$** `"Cassete Térmico de Insulina em Cadeia Fria: 4,50 L (4.500 cm³) | Massa de Transporte: 1,85 kg (1.850.000 mg)"`

---

## 3. Wireframes ASCII para as Principais Lentes Operacionais

### 3.1 `LENS-CHI-01`: Pager Determinístico de Trauma Zero-LLM e Console de Descompressão Automática do Socorrista (`Domínio A`)
```text
+------------------------------------------------------------------------------+
| [LENS-CHI-01] DESPACHO DE TRAUMA DETERMINÍSTICO ZERO-LLM (did:col:chi)       |
+------------------------------------------------------------------------------+
| [!] ALERTA EMERGÊNCIA CLASSE 1: Cordão Vermelho Físico / Radar Queda 60 GHz  |
| CAMINHO DETERMINÍSTICO        : 100% Hardware/Firmware (0 Código LLM / NLU!) |
| LATÊNCIA PAGER / CHEGADA      : Alerta 310 ms | Chegada 142 s (<180 s Máx)   |
| PREEMPÇÃO L2 DE VIA RÁPIDA    : priority: 999 (Portas e Elevador Retidos)    |
| GEOMETRIA MALETA DE TRAUMA    : Volume 32.000 cm3 (32 L) | Massa 9.400.000 mg|
+------------------------------------------------------------------------------+
| CUIDADO AUTOMÁTICO PÓS-CHAMADO AO SOCORRISTA E ESCALONAMENTO TERCIÁRIO:      |
|  • Pausa de Descompressão Cenário Sigma : AUTO-ARMADA p/ Anel de Socorristas |
|  [ Exportar Pacote HL7/FHIR + Procuração Ômicron p/ SAMU 192 / Hospital SUS ]|
+------------------------------------------------------------------------------+
```

### 3.2 `LENS-CHI-02`: Lousa de Ensaio Duplo `HPLC` / `GC-MS` $\ge 9.950\,\mathrm{bp}$ da Farmacopeia Aberta e *Farmácia Viva* (`Domínio B`)
```text
+------------------------------------------------------------------------------+
| [LENS-CHI-02] LOUSA DE ENSAIO DUPLO HPLC/GC-MS E FARMÁCIA VIVA (RENISUS)     |
+------------------------------------------------------------------------------+
| LOTE FARMACÊUTICO: LOT-CHI-OPEN-INSULIN-GLARGINE-AND-FARMACIA-VIVA-2026-11   |
| LINHAGEM         : Flora Medicinal Cenário Eta + Borossilicato 3.3 Cen. Teta |
| PORTÃO HPLC/GC-MS: Pureza 9.972 bp (99,72% >= 9.950 bp / 99,50% Mín)[APROVADO]|
| DESVIO CONC.ATIV.: +/- 45 bp (0,45% <= 200 bp / 2,00% Máx)          [APROVADO]|
| ENDOTOXINA (LAL) : 180 mEU/mL (<= 500 mEU/mL Teto)                  [APROVADO]|
| CADEIA FRIA      : 275.650..276.450 mK (2,50..3,30 °C Ininterrupto) [APROVADO]|
| GEOMETRIA DO LOTE: Volume 4.500 cm3 (4,5 L) | Massa 1.850.000 mg (1,85 kg)   |
+------------------------------------------------------------------------------+
| CO-ASSINATURA OBRIGATÓRIA DE SEGREGAÇÃO DE FUNÇÕES (Destrava Solenoide):     |
|  [x] Químico Analítico Capa T3 Independente   [x] Farmacêutico Capa T3 (CRF) |
|  (Se Pureza < 9.950 bp ou Temp > 277.150 mK -> Pirólise Cenário Mi ID = 99)  |
+------------------------------------------------------------------------------+
```

### 3.3 `LENS-CHI-03` e `LENS-CHI-04`: Entrega Clínica Não-Custodial em Drive de Bolso $R_0$ (`NonCustodialClinicalPocketDriveHandoverIntent`), Direito de Destruir Dados Médicos e Suíte Antimanicomial
```text
+------------------------------------------------------------------------------+
| [LENS-CHI-03/04] ENTREGA NÃO-CUSTODIAL EM DRIVE R0 E SUÍTE ANTIMANICOMIAL    |
+------------------------------------------------------------------------------+
| ENTREGA NÃO-CUSTODIAL NO DRIVE DE BOLSO (LocalFirstR0PersonalPocketDriveV50):|
|  • Custódia Clínica: PROIBIDA (clinicCustodyOfPersonalMedicalDataForbidden)  |
|  • Entregue em Mãos: Notas + Ativos Aferidos Vitalidade/Equilíbrio(F=10000bp)|
|  • Decisão é Sua   : [Integrar ao R0 / Olho Interior] ou [Destruir Dados]    |
|  • Comum Clínico   : Apenas Contador Agregado k>=5 Retido (0 Dado Pessoal!)  |
| LIVRO-CONTÁBIL     : domesticCareTokenMinting == 0 (Direito 100% Gratuito)   |
+------------------------------------------------------------------------------+
| SANTUÁRIO DE ACOLHIMENTO ANTIMANICOMIAL (Lei 10.216/2001 — Nise da Silveira):|
|  • Despacho Policial: BLOQUEADO (nonCarceralPeerRespiteZeroPolice == true)   |
|  • Suíte Ativa      : Quarto de Jardim 2 (Sem Câmeras, Acolhimento Humano)   |
+------------------------------------------------------------------------------+
```

### 3.4 `LENS-CHI-05` e `LENS-CHI-06`: Mapa Cego de Necessidades de Saúde, Terapias e Higiene (`AnonymousCareAndHygieneAppetiteLeaseV50`) e Quiosque Universal da Via 4
```text
+------------------------------------------------------------------------------+
| [LENS-CHI-05/06] MAPA CEGO DE SAÚDE/TERAPIAS/HIGIENE E SANTUÁRIO DA VIA 4    |
+------------------------------------------------------------------------------+
| MAPA CEGO DE RESSONÂNCIA DE SAÚDE, FISIO/TO E HIGIENE (k >= 5 | 0 Perfil R0):|
|  • Roda Holística de Sono, Acupuntura e Chá de Mulungu : 8.400 bp (k=19)     |
|  • Clínica Ergonômica Lombar/Punho de Fisio e TO       : 8.850 bp (k=16)     |
|  • Protetor Solar Zinco Não-Nano e Bálsamo Babaçu      : 9.200 bp (0 mg PFAS)|
|  • Creme Dental Remineralizante Hidroxiapatita/Própolis: 8.700 bp Botica     |
|  [ Emitir Necessidade Cega Saúde/Terapia/Higiene (AnonymousCareAndHygiene) ] |
+------------------------------------------------------------------------------+
| SANTUÁRIO UNIVERSAL DA VIA 4 DE EMERGÊNCIA, TERAPIAS E HIGIENE (R0_GUEST):   |
|  • Token: AnonymousClinicalAndEmergencySanctuaryPassV50 (0 Tokens Cobrados)  |
|  [ Puxar Cordão p/ Socorrista <180s ]  [ Retirar Kit Gratuito de Higiene ]   |
+------------------------------------------------------------------------------+
```

---

## 4. Console Offline Clínico, Drive de Bolso e Dispensário `v3.5` (`/l6/chi/clinical-dispensary-console`)

Construído como terminal E-Ink/HTML5 calmo e sem cintilação (`0 Hz`) para consultórios, suítes antimanicomiais *Luz Serena* e dispensários controlados por ensaio, o `/l6/chi/clinical-dispensary-console` unifica a triagem Zero-LLM `< 500 ms`, entrega de prontuário em drive `R0` com zeragem de RAM e liberação solenoide `HPLC`/`GC-MS`.

```text
+------------------------------------------------------------------------------+
| /l6/chi/clinical-dispensary-console        [E-INK OFFLINE | SI INTEIRO]      |
+------------------------------------------------------------------------------+
| DOMINIO A: TRIAGEM ZERO-LLM, PRONTUARIO R0 NAO-CUSTODIAL & LUZ SERENA        |
|  Clinica  : chi-sanctuary-clinic-west-077                                    |
|  Triagem  : zeroLlmDeterministicTriageVerified = TRUE (205 ms <= 500 ms OK)  |
|  Chegada  : 145 s (<= 180 s OK) | Policia: PROIBIDA | Tokens de Cuidado: 0   |
|  Drive R0 : clinicCustodyOfPersonalMedicalDataForbidden = TRUE [RAM ZERADA]  |
|  Albergue : unlockedPeerRespiteSuiteAvailable = TRUE | Diretiva R0: ATIVA    |
|  Classe   : ZeroLlmTriageAndNonCustodialChartLedgerV50                       |
+------------------------------------------------------------------------------+
| DOMINIO B: FARMACOPEIA POR ENSAIO, CADEIA FRIA & REDUCAO DE DANOS            |
|  Lote ID  : chi-open-insulin-lot-412   Dupla Assinatura Quim+Farm: VERIFIC.  |
|  Pureza   : 9972 bp (>= 9950 bp OK)    Variancia Dose: 85 bp (<= 200 bp OK)  |
|  Endotox. : 140 mEU/mL (<= 500 OK)     Cadeia Fria: 276250 mK [275150..277150]|
|  Botica   : 0 mg PFAS/Parabenos/Ftalatos | Testagem Anonima FTIR/GC-MS: LIVRE|
|  Wildkin  : economicEuthanasiaBanned = TRUE | Trava Solenoide: [LIBERADA]    |
|  Classe   : AssayGatedPharmacopoeiaAndApothecaryLedgerV50                    |
+------------------------------------------------------------------------------+
| [1] Emitir ZeroLlmTriageAndPocketDriveHandoverAuditIntent [2] Zerar RAM      |
| [3] Emitir DualAssayPharmacopoeiaAndColdChainAuditIntent  [4] Enviar Mu 99   |
+------------------------------------------------------------------------------+
```

### 4.1 Invariantes Rígidos de Interface
- **Caminho Crítico Zero-LLM:** Alertas de trauma, overdose e parada cardíaca ignoram qualquer modelo de linguagem ou dependência em nuvem (`0` tokens de LLM no trajeto).
- **Zeragem Obrigatória de RAM ao Fim da Consulta:** Ejetar o `LocalFirstR0PersonalPocketDriveV50` do paciente zera imediatamente a RAM volátil do terminal e exibe `[RAM ZERADA]` (`clinicCustodyOfPersonalMedicalDataForbidden == true`).
- **Trava Solenoide do Dispensário:** Caso `hplcGcMsPurityMinBp < 9950`, `dosageToleranceMaxBp > 200` ou `observedColdChainTempMk` saia de `[275150, 277150] mK`, o armário trava fisicamente e destaca `[4] Enviar Mu 99` (`MED-02`).

---

## 5. Console `v3.6`: ***Materia Medica*** — Farmacopeia Aberta, MedTech e Privacidade (`/l6/chi/materia-medica`)

Opera estritamente em RAM volátil sem disco nas estações clínicas, de MedTech/RM aberta `MED-1` e controle `cGMP` `MED-2`—preservando *Luz Serena*, *Linha de Abrigo*, *Olho Interior* e *Lareira*:

```text
+------------------------------------------------------------------------------+
| MATERIA MEDICA (/l6/chi/materia-medica) — SAÚDE & FARMA ABERTA [v3.6 0-FLT]  |
+------------------------------------------------------------------------------+
| NÍVEL ATIVO : MED-2 (Planta Cooperativa cGMP ISO-5/7 Essenciais e Biológicos)|
| ESCADA      : [MED-0 Clínica] -> [MED-1 RM/MedTech] -> [*MED-2 cGMP*]        |
| TRAVA R2    : Injetáveis em R2 PROIBIDOS [OK] | Cobrança Cuidado: 0 BCC [OK] |
+------------------------------------------------------------------------------+
| TRAVAS QC INDEPENDENTE & MEDTECH (CHI + IOTA + ALFA + TETA + CAPA)           |
|  * IOTA QC Duplo  : Produtor != Liberador| HPLC: 9.965 bp | LAL: 250 mEU [OK]|
|  * TETA/MU Ciclo  : Borossilicato Tipo I | Rejeitado -> Pirólise Mu 99   [OK]|
|  * ALFA/LITHOS    : RM Halbach 0,05-0,5T sem Hélio + O2 PSA + HPLC Aberto[OK]|
|  * CAPA/ÉPSILON   : CRM/COREN/CRF/CMQ + ANVISA/Health Canada cGMP Ativos [OK]|
+------------------------------------------------------------------------------+
| TRÍADE DE PRIVACIDADE CHI + TAU + FI                                         |
|  * CHI Drive R0   : Exame/Receita -> Drive R0 | RAM da Sala: ZERADA      [OK]|
|  * TAU Olho Int.  : Projeção Opt-In APENAS    | Flash Celular: 0 Bytes   [OK]|
|  * FI Dignidade   : 0 Câmeras (mmWave 60GHz)  | Testamento Vital DMA ON  [OK]|
|  * Farmacovigil.  : Agregado Cego k >= 5      | PII Exportada: 0 Bytes   [OK]|
+------------------------------------------------------------------------------+
| PONTE HONESTA NÍVEL 2: Cirurgia Terciária/Oncologia/Sangue -> SUS/RAMQ FHIR  |
| [ ASSINAR QC IOTA ] [ EJETAR DRIVE R0 + ZERAR RAM ] [ IMPRIMIR HL7/FHIR ]    |
+------------------------------------------------------------------------------+
```


---

## 6. Console de Lente `v3.6`: ***Bem-Viver*** — Vitalidade Preventiva e Arcabouço do *Olho Interior* (`/l6/chi/wellcraft`)

Opera estritamente de forma local sobre o `LocalFirstR0PersonalPocketDriveV50` do membro—fornecendo modelos e práticas socialmente fundamentadas ao *Olho Interior* (`Tau`) com zero vestíveis em nuvem, zero sequências punitivas e zero pressão produtivista:

```text
+------------------------------------------------------------------------------+
| BEM-VIVER (/l6/chi/wellcraft) — VITALIDADE PREVENTIVA & OLHO INTERIOR [v3.6] |
+------------------------------------------------------------------------------+
| EPISTEMICO (IOTA) : Nivel 1 Replicado (N = 4 Nos) | Bloqueio Quack: ATIVO    |
| NUTRICAO (GAMA)   : Despensa Local-R0 | Cozinha: k >= 5 (0 B PII)            |
| CORPO-MENTE (LAM) : Futebol/Capoeira · Alegria de Criar · Folia · Temenos    |
+------------------------------------------------------------------------------+
| BASE SOCIAL DO OLHO INTERIOR (TAU — SOMENTE LEITURA, 0 ESCRITA EM L3-L5)     |
|  * Vida Medida (Drive R0): Exames Chi + Sensores Locais Fora de Nuvem        |
|  * Vitalidade/Equilibrio : Compara Praticas Escolhidas vs Realidade Medida   |
|  * Compromissos          : 100% Voluntarios (0 Streaks / 0 Culpa Calorica)   |
+------------------------------------------------------------------------------+
| TRAVAS DE PRIVACIDADE E SOBERANIA                                            |
|  * Vesteiveis Nuvem: 0 B [OK] | Flash Celular: 0 B [OK] | Taxa: 0 BCC [OK]   |
|  * Direito de Destruir: GARANTIDO | Lentes Chi/Iota/Gama/Lambda/Tau: INTACTAS|
+------------------------------------------------------------------------------+
| [ EXPLORAR GUIA IOTA ] [ ENVIAR SINAL CEGO GAMA ] [ ABRIR OLHO INTERIOR ]    |
+------------------------------------------------------------------------------+
```


---

## 7. Console de Lente `v3.6`: ***Bancada Química*** — Química Fina Verde e Recuperação de Solventes (`/l6/chi/chembench`)

Instalado em bancadas de capela analítica e fluxo contínuo (`CHEM-1`/`CHEM-2`), travando visivelmente a segregação entre linhas industriais (`Alfa`/`Nu`) e clínicas/alimentares (`Chi`/`Gama`):

```text
+------------------------------------------------------------------------------+
| BANCADA QUIMICA (/l6/chi/chembench) — QUIMICA FINA VERDE [v3.6 0-FLOAT]      |
+------------------------------------------------------------------------------+
| NIVEL ATIVO : CHEM-2 (Microrreatores em Fluxo Continuo e Biocatalise)        |
| SEGURANCA   : Colocalizacao Residencial BANIDA [OK] | Dupla >= 2 Guard. [OK] |
| RECUSA DURA : Armas/Explosivos/PFAS/Halogenados/Viscose CS2: BANIDOS    [OK] |
+------------------------------------------------------------------------------+
| INTERTRAVAMENTOS DE MATERIAIS E QUARENTENA (6 CENARIOS)                      |
|  * CHI + IOTA : Deriva HPLC/GC-MS/FTIR: 22 bp (<= 50) | Replicado N = 4 [OK] |
|  * VIDRARIAS  : Industrial (Alfa/Nu) != Clinica/Alimentar (Chi/Gama)    [OK] |
|  * GAMA BASE  : Apenas Subproduto/Excedente Nao Alimentar (Comida 1o)   [OK] |
|  * ALFA / NU  : Corrosivo PCB Regen · Biorresinas · 0 mg Corante Metal  [OK] |
|  * MU FECHADO : Solventes Recuperados: 9.450 bp (>= 9.000) | Efl.: 0 ug [OK] |
+------------------------------------------------------------------------------+
| CARAPACA LEGAL: NR-15 / IBAMA / ANVISA / CWC EM CONFORMIDADE            [OK] |
| [ VERIFICAR VIDRARIA ] [ INICIAR FLUXO ] [ REDESTILAR ] [ PIROLISE MU 99 ]   |
+------------------------------------------------------------------------------+
```
