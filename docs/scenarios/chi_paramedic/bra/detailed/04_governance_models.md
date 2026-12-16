# Módulo 04: Governança Adaptativa de Escala, Preempção Médica de Via Rápida, Adequação de Atendimento de Intenções ($\mathcal{F}_{\mathrm{node}}$) e Descomissionamento Limpo de 6 Portões — Cenário Qui (`SCN-CHI-PARAMEDIC`)

* **Cenário:** Cenário Qui — Triagem Clínica Zero-LLM, Atenção Primária, Luta Antimanicomial e Farmacopeia Aberta (`SCN-CHI-PARAMEDIC`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/04_governance_models.md](../../detailed/04_governance_models.md)

---

## 1. Voz Unificada de Camada 5 Através das Escalas Humanas ($N=1 \longrightarrow N_s \ge 1, N_p > 1 \longrightarrow N_s > 1, N_p > 1$)

Em ambos o **Domínio A (`ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode`)** e o **Domínio B (`ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNode`)**, a governança de Camada 5 ancora-se na equação unificada de peso de voto estritamente escopada à **Membresia do Nó ($N_s$)**:

$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \left(V_{i,\mathrm{bp}}(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)\right)$$

onde $B = 1$ ($10{,}000\,\mathrm{bp}$) é o **Piso Cívico Universal** não-decaível e $R_i(t)$ é a reputação com decaimento temporal ($\tau_{1/2}$) de guarda clínica, de socorrista, obstétrica e de química analítica no Livro-Contábil, sujeita ao piso anticaptura $N_s > R_i(t) + 2$ e combinada com os intertravamentos de segurança clínica `Capa T2/T3` do Pilar II:

1. **Escala de Guardião Solo ($N = 1 \implies N_s = 1, N_p = 1$):**
   * *Contexto:* Um sítio ou morador solo mantendo uma maleta de trauma/DEA abastecida, medicamentos essenciais pessoais em uma geladeira médica de cadeia fria em bateria de $48\,\mathrm{V}$ ($275{,}150\text{–}277{,}150\,\mathrm{mK}$) e um botão vestível de emergência pareado com sítios vizinhos.
   * *Governança:* **Guardião automatizado de validade e cadeia fria.** A Camada 6 permanece completamente silenciosa até que uma caneta de epinefrina ou antibiótico se aproxime do vencimento ou a temperatura da geladeira oscile, enquanto pressionar o botão de emergência dispara alertas Zero-LLM em `< 500 ms` para vizinhos pareados em $R_1$ e o `SAMU 192`.
2. **Anel de Socorristas de Bairro Atendendo a um Círculo Maior ($N_s = 2\text{–}6\text{ socorristas/enfermeiros}, N_p > 1\text{ núcleo de bairro}$):**
   * *Contexto:* Um anel de socorristas e posto de primeiros socorros/*Farmácia Viva* atendendo a $10\text{–}40$ famílias ($N_p > 1$) mais visitantes do **Santuário da Via 4 (`AnonymousClinicalAndEmergencySanctuaryPassV50`)**.
   * *Governança:*
     * **Rodízio de Sobreaviso e Descompressão Automática Pós-Chamado (`Cenário Sigma`):** Os socorristas alternam o sobreaviso do pager para que nenhum enfermeiro ou paramédico fique atrelado 24/7; todo chamado de emergência concede automaticamente um escudo de descanso no `Cenário Sigma` e horário reservado na Casa de Banhos (`Cenário Zeta`).
     * **Escopo Clínico Estrito e Disciplina de Escalonamento:** As credenciais do `Cenário Capa` definem fronteiras clínicas claras (`T1` Primeiros Socorros/RCP $\to$ `T2` Socorrista/Técnico de Enfermagem $\to$ `T3` Enfermeiro/Obstetriz/Médico/Dentista/Farmacêutico); qualquer caso além do escopo local aciona transferência imediata `HL7/FHIR` ao hospital terciário do `SUS` sem hesitação ou ego.
3. **Clínica-Santuário Multi-Guardiões e Guilda de Farmacopeia ($N_s > 1\text{ guardiões}, N_p > 1\text{ comunidade e nós pareados}$):**
   * *Contexto:* Uma Clínica-Santuário Regional, Consultório Odontológico, Centro de Acolhimento Antimanicomial e Guilda de Farmacopeia Analítica ($N_s = 20\text{–}150+$ médicos, enfermeiros, parteiras, dentistas, terapeutas, farmacêuticos e químicos analíticos) atendendo a $500\text{–}5{,}000+$ moradores através de $R_2 \dots R_5$.
   * *Governança:*
     * **Separação Absoluta entre Cuidado e Saldos no Livro-Contábil (`domesticCareTokenMinting == 0`):** Todo tratamento clínico, escalonamento cirúrgico, roda preventiva holística (`PNPIC`), sessão de fisioterapia ou terapia ocupacional (`CREFITO`), estadia de acolhimento psíquico, restauração odontológica, medicamento manipulado e item diário de higiene pessoal/cosmético é um direito incondicional $B = 1$ ($10{,}000\,\mathrm{bp}$) — jamais cobrado ou racionado por reputação.
     * **Captura Cega de Necessidades de Saúde, Terapias e Higiene/Cosméticos (`AnonymousCareAndHygieneAppetiteLeaseV50`):** Segue o mesmo ethos de tokens cegos Chaumianos com $k$-anonimato ($k \ge 5$) do `Cenário Lambda` e `Cenário Gama` (`memberR0HealthAndHygieneProfileZeroRetentionVerified == true`) para que os moradores orientem a clínica e a botica sobre rodas holísticas, sessões de reabilitação `Fisio/TO` e formulações dermatológicas/higiene (`endocrineDisruptorPfasParabenPhthalateMg == 0`) necessárias, com zero estigma e zero perfilamento pessoal.
     * **Segregação Obrigatória de Funções na Química Analítica (`independentChemistPharmacistDualSignVerified == true`):** A equipe que sintetiza um lote farmacêutico (`Open-Insulin` ou antibióticos) **jamais** pode liberar unilateralmente seu próprio lote para o dispensário; um químico analítico `Capa T3` independente e um farmacêutico `Capa T3` (`CRF`) devem co-assinar o ensaio `HPLC`/`GC-MS` $\ge 9{,}950\,\mathrm{bp}$.
     * **Equilíbrio Dormente ("A Assíntota $\TeX$"):** Algoritmos validados de ressuscitação ACLS e monografias de Medicamentos Essenciais da OMS entram em **Equilíbrio Dormente ("A Assíntota $\TeX$")**, protegidos pelo piso cívico $B=1$ mesmo quando commits ativos $\dot{r}_i(\tau) \to 0$.

---

## 2. Arrendamento do Hipervisor de Nó Envolvente de Duas Velocidades (`EnvelopingBoundaryLeaseV50`, `priority: 999`)

Durante emergências ativas de trauma ou parada cardíaca, o `ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode` exerce o nível máximo de **Preempção de Perigo de Camada 2 de Via Rápida (`priority: 999`, `D4`)**:

* **Preempção de Corredores de Emergência, Elevadores e Microgrid:** Retém instantaneamente elevadores prediais, destrava portas de corredores de emergência (`mm`), silencia oficinas adjacentes de altos decibéis (`cB`) e garante energia ininterrupta (`mW`) do microgrid para focos cirúrgicos, ventiladores e bancos de insulina/sangue em cadeia fria $[275{,}150,\, 277{,}150]\,\mathrm{mK}$.

---

## 3. Equação de Adequação de Atendimento de Intenções de Cinco Pilares em Inteiros de 64 Bits ($\mathcal{F}_{\mathrm{node}} \in [0, 10{,}000\,\mathrm{bp}]$)

Durante a `NodeEvolutionIntent`, o `col-curationd` avalia a **Adequação de Atendimento de Intenções ($\mathcal{F}_{\mathrm{node}}$)** do nó utilizando aritmética pura de pontos-base inteiros de 64 bits:

$$\mathcal{F}_{\mathrm{node}} = \frac{2500 \cdot F_{\mathrm{trauma}} + 2500 \cdot F_{\mathrm{hplc}} + 2000 \cdot F_{\mathrm{care}} + 1500 \cdot F_{\mathrm{decomp}} + 1500 \cdot (10000 - D_t)}{10000}$$

onde cada pilar é limitado a $[0, 10{,}000\,\mathrm{bp}]$:
1. **$F_{\mathrm{trauma}}$ (Fidelidade de Despacho Zero-LLM `< 500 ms` e Chegada à Cabeceira `< 180 s` — peso $25\%$):** $10{,}000\,\mathrm{bp}$ quando $100\%$ dos alertas Classe 1 verificam `zeroLlmDeterministicTriageVerified == true`, entrega no pager `< 500 ms` e chegada do socorrista à cabeceira `< 180 s`.
2. **$F_{\mathrm{hplc}}$ (Pureza Dupla `HPLC`/`GC-MS` $\ge 9{,}950\,\mathrm{bp}$ e Integridade da Cadeia Fria $[275{,}150,\, 277{,}150]\,\mathrm{mK}$ — peso $25\%$):** $10{,}000\,\mathrm{bp}$ quando $100\%$ dos medicamentos dispensados cumprem ensaios duplos independentes `HPLC`/`GC-MS` $\ge 9{,}950\,\mathrm{bp}$ e telemetria ininterrupta de cadeia fria.
3. **$F_{\mathrm{care}}$ (Atenção Primária/Preventiva, Acolhimento Antimanicomial e Sigilo Clínico $R_0$ — peso $20\%$):** Mede desfechos de resiliência somática preventiva (ponte com o `Cenário Lambda`), `nonCarceralPeerRespiteZeroPoliceVerified == true` e $100\%$ de privacidade `R0_CLINICAL_ENCLAVE`.
4. **$F_{\mathrm{decomp}}$ (Conformidade de Descompressão Pós-Chamado do Socorrista — peso $15\%$):** Mede $100\%$ de cumprimento das pausas de descompressão de socorristas no `Cenário Sigma`/`Zeta`.
5. **$10000 - D_t$ (Independência Farmacêutica da Camada 7 e Libertação Zero-Stat de Estágio III — peso $15\%$):** Rastreia a síntese local de Medicamentos Essenciais da OMS e *Farmácias Vivas* ($D_t \to 0\,\mathrm{bp}$).

---

## 4. Sequência de Descomissionamento Limpo de Seis Portões (`NodeDecommissionIntent`)

Quando um `ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode` ou `ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNode` se funde (`CELLULAR_NODE_MERGER`), muda de local ou é encerrado, ele cumpre todos os **6 Portões**:

| Portão | Invariante de Verificação Constitucional |
| :--- | :--- |
| **Portão 1: Transferência Contínua de Pacientes em Cuidado Ativo, Obstetrícia e Acolhimento Psíquico** | $100\%$ dos pacientes ativos, gestantes e hóspedes de acolhimento psíquico são transferidos para clínicas pareadas do `Cenário Qui` com cobertura ininterrupta de sobreaviso de trauma. |
| **Portão 2: Dotação de Medicamentos em Cadeia Fria $[275{,}150,\, 277{,}150]\,\mathrm{mK}$ e Pirólise no `Cenário Mi`** | Todos os medicamentos certificados por `HPLC`/`GC-MS` e biorreatores (`PharmacopoeiaAndColdChainStockLotV50`: `storageVolumeCm3`, `transportMassMg`) são transferidos em contêineres ativos de cadeia fria, e reagentes vencidos seguem para pirólise no `Cenário Mi` (`material_id = 99`). |
| **Portão 3: Verificação Criptográfica de Zero Prontuários Clínicos $R_0$ Não-Criptografados** | Auditoria de armazenamento confirma `unencryptedR0ClinicalRecordsCount == 0`; todos os prontuários permanecem estritamente sob chaves físicas dos pacientes. |
| **Portão 4: Arquivamento de Proveniência da Farmacopeia Aberta e Exportação Portátil `BBS+`** | Monografias validadas de síntese `HPLC`/`GC-MS` são arquivadas nas **Três Bibliotecas Soberanas**, e clínicos/químicos exportam credenciais portáteis `BBS+` (`Cenário Capa`). |
| **Portão 5: Liquidação a Zero no Livro-Contábil Termodinâmico de Camada 3 e Liberação de Fronteira** | Todos os saldos de `BCC` e $\lambda_{\mathrm{ERC}}$ de Camada 3 liquidam a `0` no Livro-Contábil (`domesticCareTokenMinting == 0`), liberando a `EnvelopingBoundaryLeaseV50` `priority: 999`. |
| **Portão 6: Desmontagem do Gateway Hospitalar `HL7/FHIR` de Camada 7 e Zeroização `< 100 ms` do `col-kmsd`** | Todos os soquetes externos hospitalares/GPO fecham ($\Phi_t = 0$), e o `col-kmsd` zera as chaves de enclave de hardware em `< 100 ms`. |

---

## 5. Provas Inteiras de Pureza Analítica, Latência Zero-LLM e Soberania Não-Custodial `v3.5`

Todos os portões de liberação farmacêutica, orçamentos de despacho emergencial e fronteiras de privacidade clínica do `Scenario Chi` executam em aritmética inteira exata de 64 bits com sinal (`0` floats).

### 5.1 Portão Inteiro de Tolerância de Dosagem e Pureza Analítica (`>= 9.950 bp`, `<= 200 bp`)

Seja $C_{\text{nom}}$ (`nominalConcentrationUgPerMl`) a concentração-alvo de princípio ativo em $\mu\text{g/mL}$ inteiros e $C_{\text{obs}}$ (`observedConcentrationUgPerMl`) a leitura medida por `HPLC`/`GC-MS`. A variância de dose usa divisão inteira por teto para que nenhum arredondamento oculte desvios:

$$\Delta C_{\text{bp}} = \left\lceil \frac{|C_{\text{obs}} - C_{\text{nom}}| \times 10\,000}{C_{\text{nom}}} \right\rceil \le 200 \quad \wedge \quad P_{\text{bp}} \ge 9\,950 \quad \wedge \quad T_{\text{mK}} \in [275\,150,\, 277\,150]$$

**Verificação Aplicada (`chi-open-insulin-lot-412`):**
- $C_{\text{nom}} = 100\,000\,\mu\text{g/mL}$, $C_{\text{obs}} = 100\,850\,\mu\text{g/mL} \implies |C_{\text{obs}} - C_{\text{nom}}| = 850\,\mu\text{g/mL}$.
- Variância: $\lceil 8\,500\,000 / 100\,000 \rceil = 85\text{ bp} \le 200\text{ bp}$.
- Pureza: $P_{\text{bp}} = 9\,972\text{ bp} \ge 9\,950\text{ bp}$; endotoxina $140 \le 500\text{ mEU/mL}$; cadeia fria $276\,250\text{ mK} \in [275\,150,\, 277\,150]\text{ mK}$.
- Resultado: **APROVADO** — coassinatura de químico + farmacêutico libera o solenoide. Qualquer leitura em $278\,400\text{ mK}$ trava o armário e envia o lote à pirólise do `Scenario Mu` (`material_id = 99`, `MED-02`).

### 5.2 Orçamento Determinístico `< 500 ms` de Despacho Emergencial Zero-LLM

Sejam $t_{\text{cord}}$, $t_{\text{mesh}}$ e $t_{\text{pager}}$ as latências determinísticas máximas de hardware/firmware ao longo do cordão vermelho (`0` etapas de inferência LLM):

$$T_{\text{dispatch}} = t_{\text{cord}} + t_{\text{mesh}} + t_{\text{pager}} = 42 + 68 + 95 = 205\text{ ms} \le 500\text{ ms}$$

### 5.3 Invariante de Soberania Médica `R0` Não-Custodial e Antimanicomial (`SCHEMA_VIOLATION_CLINICAL_CUSTODY_OR_CARCERAL_BREACH`)

A Camada 4 impõe uma trava tripla incondicional em todos os fluxos clínicos, de saúde mental, overdose e veterinária:

$$\text{clinicCustodyOfPersonalMedicalDataForbidden} \equiv \text{true} \;\wedge\; \text{carceralPoliceDispatchBanned} \equiv \text{true} \;\wedge\; \text{domesticCareTokenMinting} \equiv 0$$

Qualquer esquema ou fluxo que tente reter prontuários pessoais no disco da clínica, acionar polícia armada para saúde mental/overdose ou cobrar tokens falha imediatamente com `SCHEMA_VIOLATION_CLINICAL_CUSTODY_OR_CARCERAL_BREACH` (`MED-03`, `MED-05`).

---

## 6. Provas Inteiras `v3.6` ***Materia Medica*** de Separação `cGMP` e Privacidade `Chi`/`Tau`/`Fi`

1. **Zero Autoliberação e Fronteira Dura de Injetáveis em `R2`:** Nenhuma clínica de bairro `R2` sintetiza injetáveis (`r2NeighborhoodInjectableSynthesisBanned == true`), e nas plantas cooperativas `MED-2`/`MED-3` a equipe produtora (`N_fab`) e a equipe analítica `Iota` (`N_qc`) obedecem a $N_{\mathrm{fab}} \cap N_{\mathrm{qc}} = \emptyset$ (`hplcGcMsPurityMinBp >= 9950`, `endotoxinMaxMeuPerMl <= 500`), roteando rejeitados à pirólise `Mu 99`.
2. **Invariante Matemático de Privacidade `Chi` + `Tau` + `Fi` no Livro-Contábil:**
   $$\text{clinicCustody} \equiv \text{false} \;\wedge\; \text{mobileFlashBytes} \equiv 0 \;\wedge\; \text{cameraCount}_{R0} \equiv 0 \;\wedge\; k_{\mathrm{vigilance}} \ge 5 \;\wedge\; \text{PII}_{\mathrm{vigilance}} \equiv 0$$
   Exames (inclusive RM Halbach `MED-1`) e receitas gravam apenas no `LocalFirstR0PersonalPocketDriveV50`, respeitam a `DMA` do `Fi` na transferência `HL7/FHIR` e emitem somente contagens agregadas `k >= 5` sem PII.
3. **Zero Prática Sem Licença:** Toda atividade clínica e `cGMP` integra a formação sem dívida (`Capa`) aos conselhos (`CRM`/`COREN`/`CRF`/`CMQ`/`OIIQ`/`OPQ` + `ANVISA`/`Health Canada`/`OMS`) sob $V_i(t) = 1 + R_i(t)$ com `domesticCareTokenMinting == 0`.


---

## 7. Provas de Governança `v3.6` ***Bem-Viver*** (*Wellcraft*, `LENS-CHI-WELLCRAFT`)

1. **Portão de Evidência Epistêmica (`Chi` $\leftrightarrow$ `Iota`):** Qualquer protocolo preventivo marcado como `EVIDENCE_TIER_1_REPLICATED_CLINICAL` exige inteiro `iotaReplicatedNodesMinN >= 3` com paridade de resultados nulos; pseudociência perigosa é rejeitada incondicionalmente (`hazardousPseudoscienceBlocked == true` $\implies$ `ERR_WELLCRAFT_EPISTEMIC_EVIDENCE_OR_QUACKERY_BREACH`).
2. **Invariante Nutricional Zero-Vazamento e Antivergonha (`Chi` $\leftrightarrow$ `Gama`):** Perfis nutricionais pessoais permanecem exclusivamente em `R0` (`gammaPersonalHealthProfileLeakBytes == 0`), emitindo apenas sinais cegos `k >= 5` para a Cozinha Comum (`gammaBlindedNutritionKAnonymityMin >= 5`) e banindo cultura de dieta punitiva (`ERR_WELLCRAFT_NUTRITION_PRIVACY_OR_SHAMING_BREACH`).
3. **Alinhamento Somente-Leitura do *Olho Interior* (`Chi` $\leftrightarrow$ `Tau` + `Lambda`):** *Bem-Viver* fornece modelos e práticas conviviais (`lambdaBodyMindConvivialPracticeBridged == true`, zero rankings/monetização, `domesticCareTokenMinting == 0` no Livro-Contábil) ao *Olho Interior* estritamente opcional (`Tau`) com `0` escrita em `L3`–`L5`, `0 B` de telemetria de vestíveis em nuvem, `0 B` em flash celular e `rightToDestroyPersonalDataGuaranteed == true` (`ERR_WELLCRAFT_INNER_EYE_OR_R0_PRIVACY_BREACH`).


---

## 8. Provas de Governança `v3.6` ***Bancada Química*** (*Chembench*, `LENS-CHI-IOTA-CHEMBENCH`)

1. **Recusa de Uso Duplo e Quarentena de Vidrarias (`Chi` + `Iota` + `Alfa` + `Gama`):** Tentativas de armas químicas, explosivos, `PFAS`, solventes halogenados ou viscose `CS2` disparam `ERR_CHEMBENCH_DUAL_USE_OR_TOXIC_CHEMISTRY_BANNED`. Cruzamento de vidraria industrial (`Alfa`) com linhas clínicas/alimentares (`Chi`/`Gama`) ou desvio da base alimentar `Gama` dispara `ERR_CHEMBENCH_CONTAMINATION_OR_FOOD_TROPHIC_BREACH`.
2. **Balanço de Massa Circular e Corantes Atóxicos (`Mu` + `Nu`):** A recuperação de solventes exige inteiro `solventClosedLoopRecoveryMinBp >= 9000`, efluente não tratado permanece em `0 ug` (`untreatedChemicalEffluentUg == 0`, resíduos enviados a `Mu` `material_id = 99`), e o `Nu` trava `heavyMetalAndAzoDyeMg == 0` com curtimento vegetal sem cromo no Livro-Contábil.
3. **Metrologia, Dupla de Laboratório e Carapaça Legal (`Iota` + `Capa` + `Épsilon`):** Exige `iotaReplicatedNodesMinN >= 3`, `metrologyDriftMaxBp <= 50`, `residentialHazardousChemistryColocationBanned == true`, `hazardousLabBuddyMinStewards >= 2` e conformidade `NR-15`/`IBAMA`/`CWC` (`ERR_CHEMBENCH_LAB_SAFETY_OR_METROLOGY_BREACH`).
