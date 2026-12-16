# Suíte de Especificação de Engenharia Detalhada (`v3.3`) — Cenário Qui: Triagem Clínica Zero-LLM, Atenção Primária, Luta Antimanicomial e Farmacopeia Aberta (`SCN-CHI-PARAMEDIC`)

* **Identificador do Cenário:** `SCN-CHI-PARAMEDIC`
* **Onda Horizontal:** Onda F (Saúde, Resiliência, Envelhecimento, Justiça Transformativa e Desacoplamento Terminal)
* **Visão Conceitual:** [../README.md](../README.md)
* **Especificação Full-Stack Versionada:** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)
* **Edição em Inglês (Detailed Suite EN):** [../../detailed/README.md](../../detailed/README.md)

---

## 1. Arquitetura Operacional de Nó de Domínio Duplo

Para evitar que a resposta clínica de emergência e o cuidado privado ao paciente sejam comprometidos por síntese farmacêutica sem ensaio — ou vice-versa —, o Cenário Qui separa sua superfície operacional em dois arquétipos de nó especializados:

1. **Domínio A — Despacho Determinístico de Trauma Zero-LLM, Clínica de Atenção Primária/Preventiva e Santuário de Acolhimento Antimanicomial (`ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode`):**
   * **Responsabilidade Central:** Governa a **Triagem Aguda Determinística de Trauma e Emergência Cardíaca Zero-LLM (`EmergencyTraumaDispatchIntent`, alerta `< 500 ms` por cordão vermelho físico, chegada à cabeceira em `< 180 s`)**, a **Atenção Primária Integral, Medicina Preventiva (ponte de resiliência biomecânica com o `Cenário Lambda`), Odontologia Restauradora Atraumática e Obstetrícia/Parto Humanizado (`ClinicalAndPharmacopoeiaIntent`, `domesticCareTokenMinting == 0` no Livro-Contábil)**, as **Suítes de Acolhimento Psíquico Não-Carcerário (`Lei Federal nº 10.216/2001` — Reforma Psiquiátrica e Luta Antimanicomial legada por Nise da Silveira, zero despacho policial)**, os **Enclaves Clínicos Criptografados em $R_0$ (`R0_CLINICAL_ENCLAVE`)**, a **Descompressão Automática Pós-Chamado do Socorrista (`Cenário Sigma`/`Zeta`)** e o **Escalonamento Terciário `HL7/FHIR` Minimizado em Dados para o `SUS` / `SAMU 192` (`TertiaryHospitalEscalationPacket`)**.
   * **Invariantes Constitucionais:** Caminho de triagem de emergência $100\%$ determinístico em hardware/firmware (`zeroLlmDeterministicTriageVerified == true`), cuidado incondicional com custo zero (`domesticCareTokenMinting == 0`), zero resposta policial armada a crises de saúde mental (`nonCarceralPeerRespiteZeroPoliceVerified == true`) e criptografia clínica $R_0$ sob chave do paciente.
2. **Domínio B — Farmacopeia Aberta Travada por Ensaio Analítico, Biorreatores de Síntese e Laboratório de *Farmácia Viva* (`ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNode`):**
   * **Responsabilidade Central:** Governa a síntese e manipulação magistral de Medicamentos Essenciais da OMS (`Open-Insulin`, antibióticos, analgésicos, sais de reidratação oral, anestésicos locais) e fitoterápicos padronizados das *Farmácias Vivas* (`RENISUS`, flora medicinal do `Cenário Eta`) travadas atrás de portões obrigatórios de pureza analítica dupla independente de `HPLC` e `GC-MS` (`TriageAndAnalyticalAssayAttestation`, `PharmacopoeiaAndColdChainStockLotV50`: `storageVolumeCm3`, `transportMassMg`, `hplcGcMsPurityMinBp >= 9950`, `endotoxinMaxMeuPerMl <= 500`, `coldChainTempMinMk: 275150`, `coldChainTempMaxMk: 277150`).
   * **Invariantes Constitucionais:** Intertravamento físico por solenoide de Camada 2 impedindo a dispensação até que um químico analítico `Capa T3` independente e um farmacêutico `Capa T3` (`CRF`) co-assinem o ensaio de pureza $\ge 9.950\,\mathrm{bp}$ ($99{,}5\%$) e endotoxinas (`independentChemistPharmacistDualSignVerified == true`); frascos fora de especificação ou com excursão térmica são desviados automaticamente para a pirólise de alta temperatura do `Cenário Mi` (`material_id = 99`).

---

## 2. Índice Modular de Engenharia

| Módulo | Link do Arquivo | Escopo de Engenharia e Foco de Verificação |
| :--- | :--- | :--- |
| **Módulo 01: Identidades, Ontologias e SHACL** | [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) | Shapes `SHACL` de Domínio Duplo (`ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode`, `ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNode`), `PharmacopoeiaAndColdChainStockLotV50` (`storageVolumeCm3`, `transportMassMg`), `ZeroLlmTraumaDispatchToTertiaryFhirAndSigmaDecompressionMontageV50`, `FarmaciaVivaAndOpenInsulinToDualHplcDispenseMontageV50`, `AnonymousClinicalAndEmergencySanctuaryPassV50` e o Ciclo de Vida Ontológico de 6 Estágios. |
| **Módulo 02: Intenções Semânticas e Payloads** | [02_semantic_intents.md](./02_semantic_intents.md) | Payloads JSON-LD zero-float, `@vocab: null` para `EmergencyTraumaDispatchIntent`, `ClinicalAndPharmacopoeiaIntent`, `TriageAndAnalyticalAssayAttestation`, `TertiaryHospitalEscalationPacket`, as duas intenções de montagem entre cenários e as 4 intenções de ciclo de vida. |
| **Módulo 03: UI/UX, Lentes e Modalidades Sem Tela** | [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) | 6 Lentes Operacionais Soberanas (Pager de Trauma Zero-LLM e Cordão Vermelho, Lousa de Ensaio `HPLC`/`GC-MS` da Farmacopeia Aberta, Prontuário Clínico/Obstétrico $R_0$ e Exportador `HL7/FHIR`, Console de Acolhimento Antimanicomial, Lacre NFC de Trauma e Quiosque Universal da Via 4), Localização SI de Borda e 4 wireframes ASCII. |
| **Módulo 04: Governança Adaptativa e Adequação** | [04_governance_models.md](./04_governance_models.md) | Peso de voto unificado $V_i(t) = 1 + R_i(t)$ combinado com travas clínicas `T3` do Pilar II, Preempção Médica de Via Rápida `priority: 999`, Adequação de 5 Pilares ($\mathcal{F}_{\mathrm{node}} \in [0, 10{,}000\,\mathrm{bp}]$) e Descomissionamento Limpo de 6 Portões. |
| **Módulo 05: Fluxos de Trabalho BPMN 2.0 Executáveis** | [05_bpmn_workflows.md](./05_bpmn_workflows.md) | Máquinas de estado e fluxogramas Mermaid para o Despacho de Trauma Zero-LLM `< 500 ms`, Portão Solenoide `HPLC`/`GC-MS` $\ge 9.950\,\mathrm{bp}$, Cascata BPMN L4 de 3 Níveis, Montagens Entre Cenários e Ciclo de Vida Autopoético do Nó. |
| **Módulo 06: Provedores Camada 7, APIs e Retrofits** | [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) | Ponte terciária `HL7/FHIR` com o `SUS` (`Lei 8.080/1990`) e `SAMU 192`, *Farmácias Vivas* (`Decreto 5.813/2006` / `RDC 18/2013`), Reforma Psiquiátrica Antimanicomial (`Lei 10.216/2001`), imunidade de prontuários `R0_CLINICAL_ENCLAVE`, Filtro de Camuflagem Semântica Mundana e Libertação Zero-Stat Estágio I $\to$ Estágio III. |

---

## 3. Índice de Artefatos de Engenharia `v3.5`

| Módulo | Seção `v3.5` | Artefatos Canônicos e Invariantes |
| :--- | :--- | :--- |
| [`01_identities_and_ontologies.md`](./01_identities_and_ontologies.md) | §4 | `ZeroLlmTriageAndNonCustodialChartLedgerV50`, `AssayGatedPharmacopoeiaAndApothecaryLedgerV50`, `chi:ClinicalTriageAndPharmacopoeiaShape` (`traumaDispatchLatencyMaxMs <= 500`, `hplcGcMsPurityMinBp >= 9950`, `clinicCustodyOfPersonalMedicalDataForbidden == true`) |
| [`02_semantic_intents.md`](./02_semantic_intents.md) | §5 | `ZeroLlmTriageAndPocketDriveHandoverAuditIntent`, `DualAssayPharmacopoeiaAndColdChainAuditIntent` (`@vocab: null`, SI inteiro 64 bits, `floats == []`) |
| [`03_ui_ux_and_lenses.md`](./03_ui_ux_and_lenses.md) | §4 | Console offline E-Ink/HTML5 `/l6/chi/clinical-dispensary-console` para triagem Zero-LLM, entrega `R0`, albergue *Luz Serena* e dispensário solenoide `HPLC` |
| [`04_governance_models.md`](./04_governance_models.md) | §5 | Provas inteiras 64 bits de tolerância de dosagem (`<= 200 bp`), pureza (`>= 9.950 bp`), despacho `< 500 ms` e `SCHEMA_VIOLATION_CLINICAL_CUSTODY_OR_CARCERAL_BREACH` |
| [`05_bpmn_workflows.md`](./05_bpmn_workflows.md) | §7 | `ChiZeroLlmTriagePocketDriveAndAssayDispensaryProcess` (`col:zeroFloatVerified="true"`) em Mermaid + BPMN 2.0 XML executável |
| [`06_layer7_providers_and_apis.md`](./06_layer7_providers_and_apis.md) | §5–§7 | BOM Estágio I Trauma/Clínica/Dispensário, Carapaça do Québec (`FR-CA`) `LSSSS`/`CMQ`/`P-38.001`/`CACTUS`/`LRSSS` e 6 Runbooks (`MED-01`..`MED-06`) |

---

## 3. Expansão de Lente `v3.6`: ***Materia Medica*** (`LENS-CHI-MATERIA-MEDICA`, `/l6/chi/materia-medica`) — Farmacopeia Aberta, MedTech e Privacidade `Chi`/`Tau`/`Fi`

* **Ontologias & SHACL de Mundo Fechado (`01` §7):** Adiciona `MateriaMedicaOpenHealthEmancipationLedgerV50` e `chi:shape.materia_medica_open_health_emancipation.v36` ([`shacl_chi_materia_medica_v36.jsonld`](../../../../../core/6_intent/shacl/shacl_chi_materia_medica_v36.jsonld)) travando `MED_0`–`MED_3`, proibição de injetáveis em `R2`, liberação independente `Iota` (`HPLC >= 9.950 bp`, endotoxina `<= 500 mEU/mL`), pirólise `Mu 99`, MedTech/RM Halbach sem hélio, licenciamento `cGMP`/clínico, a **tríade de privacidade `Chi` + `Tau` + `Fi`** e `domesticCareTokenMinting == 0`.
* **Intenção Semântica (`02` §5):** Adiciona `MateriaMedicaOpenPharmaAndMedtechIntent` (`@vocab: null`, zero floats).
* **Console Wireframe (`03` §5):** Adiciona o console `/l6/chi/materia-medica` ***Materia Medica***.
* **Governança & Provas Inteiras (`04` §6):** Formaliza separação de liberação `Iota`, farmacovigilância `k >= 5` / `0 B` PII e zeragem de RAM `Chi`/`Tau`/`Fi` no Livro-Contábil.
* **BPMN 2.0 Executável (`05` §8):** Adiciona `ChiMateriaMedicaOpenPharmaAndPrivacyProcess` (`col:zeroFloatVerified="true"`).
* **Runbooks (`06` §7):** Acrescenta `MED-08`–`MED-10` cobrindo `MED-1` MedTech/RM aberta, `MED-2` liberação `cGMP` independente + pirólise `Mu 99` e transferência terciária `SUS`/`RAMQ` sob a tríade `Chi`/`Tau`/`Fi`.


---

## 4. Expansão de Lente `v3.6`: ***Bem-Viver*** (*Wellcraft*, `LENS-CHI-WELLCRAFT`, `/l6/chi/wellcraft`) — Bem-Estar Preventivo Integral e Base Social do *Olho Interior* (`Chi` + `Iota` + `Gama` + `Lambda` + `Tau`)

* **Ontologias e SHACL em Mundo Fechado (`01` §8):** Adiciona `WellcraftPreventiveWellnessAndInnerEyeFrameworkV50` e `chi:shape.wellcraft_preventive_wellness_and_inner_eye.v36` ([`shacl_chi_wellcraft_v36.jsonld`](../../../../../core/6_intent/shacl/shacl_chi_wellcraft_v36.jsonld)) travando níveis de evidência `Iota` (`N >= 3` para nível clínico, pseudociência perigosa bloqueada), provisão nutricional cega `Gama` (`k >= 5`, `0 B` de vazamento, zero cultura de dieta punitiva), práticas conviviais corpo-mente `Lambda` (zero rankings/monetização), fonte somente-leitura do *Olho Interior* (`Tau`, `0` escrita em `L3`–`L5`, compromissos voluntários), custódia em drive `R0`, `0 B` de vestíveis em nuvem, `0 B` em flash celular, Direito de Destruir e `domesticCareTokenMinting == 0` no Livro-Contábil.
* **Intenção Semântica (`02` §6):** Adiciona `WellcraftPreventiveWellnessAndInnerEyeIntent` (`@vocab: null`, zero floats).
* **Console Wireframe (`03` §6):** Adiciona `/l6/chi/wellcraft` — Console ***Bem-Viver*** de Vitalidade Preventiva, Nutrição, Corpo-Mente e *Olho Interior*.
* **Governança e Provas Inteiras (`04` §7):** Formaliza os portões `N >= 3` de evidência clínica, privacidade nutricional `k >= 5` / `0 B` e separação somente-leitura do *Olho Interior*.
* **BPMN 2.0 Executável (`05` §9):** Adiciona `ChiWellcraftPreventiveWellnessAndInnerEyeProcess` (`col:zeroFloatVerified="true"`).
* **Runbooks (`06` §7):** Acrescenta `MED-11`–`MED-12` cobrindo rodas preventivas com níveis de evidência e alinhamento do *Olho Interior* sob soberania de privacidade em drive `R0`.


---

## 5. Expansão de Lente `v3.6`: ***Bancada Química*** (*Chembench*, `LENS-CHI-IOTA-CHEMBENCH`, `/l6/chi/chembench`) — Química Fina Verde Aberta (`Chi` + `Iota` · `Gama`, `Alfa`, `Mu`, `Nu`)

* **Ontologias e SHACL em Mundo Fechado (`01` §9):** Adiciona `ChembenchOpenFineChemistryLedgerV50` e `chi:shape.chembench_open_fine_chemistry.v36` ([`shacl_chi_iota_chembench_v36.jsonld`](../../../../../core/6_intent/shacl/shacl_chi_iota_chembench_v36.jsonld)) travando `CHEM_0`–`CHEM_3`, `Iota` `N >= 3` / `<= 50 bp`, proibição de uso duplo/explosivos/`PFAS`/halogenados/`CS2`, quarentena industrial (`Alfa`) vs. clínica/alimentar (`Chi`/`Gama`), prioridade alimentar `Gama`, `Nu` `0 mg` corantes metálicos/azo e curtimento sem cromo, `Mu` recuperação `>= 9.000 bp` e `0 ug` de efluente (`material_id = 99`), proibição em moradias, `>= 2` guardiões e carapaça `NR-15`/`IBAMA`/`CWC` no Livro-Contábil.
* **Intenção Semântica (`02` §7):** Adiciona `ChembenchOpenFineChemistryIntent` (`@vocab: null`, zero floats).
* **Console Wireframe (`03` §7):** Adiciona `/l6/chi/chembench` — Console ***Bancada Química*** de Química Fina Verde, Fluxo Contínuo e Recuperação de Solventes.
* **Governança e Provas Inteiras (`04` §8):** Formaliza quarentena de vidrarias, recuperação de solventes `>= 9.000 bp`, `0 mg` corantes metálicos/azo e trava de `>= 2` guardiões.
* **BPMN 2.0 Executável (`05` §10):** Adiciona `ChiIotaChembenchGreenFineChemistryProcess` (`col:zeroFloatVerified="true"`).
* **Runbooks (`06` §7):** Acrescenta `MED-13`–`MED-14` cobrindo síntese em fluxo contínuo segregada e redestilação de solventes / neutralização `Mu 99`.
