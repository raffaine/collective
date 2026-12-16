# Módulo 06: Provedores de Camada 7, Ponte Terciária `HL7/FHIR` com o `SUS` / `SAMU 192`, *Farmácias Vivas*, Reforma Psiquiátrica Antimanicomial e Libertação Zero-Stat — Cenário Qui (`SCN-CHI-PARAMEDIC`)

* **Cenário:** Cenário Qui — Triagem Clínica Zero-LLM, Atenção Primária, Luta Antimanicomial e Farmacopeia Aberta (`SCN-CHI-PARAMEDIC`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/06_layer7_providers_and_apis.md](../../detailed/06_layer7_providers_and_apis.md)

---

## 1. Arquitetura de Fronteira de Camada 7 de Modo Duplo (`col-gatewayd`)

Tanto o **Domínio A (`ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode`)** quanto o **Domínio B (`ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNode`)** interagem com os sistemas de saúde pública (`SUS`, `SAMU 192`), hospitalares e regulatórios legados de Camada 7 estritamente através do `col-gatewayd` sob dois modos constitucionalmente separados:

1. **Alcance Extrativo / Transicional de Camada 7 (`policy:commons_plus_l7_zero_bill`):**
   * **Escalonamento Cirúrgico e de UTI Terciária Sem Fricção para o `SUS` / `SAMU 192` (`TertiaryHospitalEscalationPacket`):** Quando um paciente necessita de intervenção terciária além do escopo da clínica comunitária (ex.: neurocirurgia, cateterismo cardíaco ou ressonância magnética de alto campo), o `col-gatewayd` exporta um resumo clínico `HL7/FHIR` minimizado em dados e autorizado pelo paciente ou procurador, pareado com a procuração de parentesco escolhido juridicamente vinculante do `Cenário Ômicron`, diretamente para a ambulância do `SAMU 192` ou hospital de referência do `SUS` — apoiado pelo fundo médico catastrófico solidário da carapaça cooperativa do `Cenário Épsilon` ($\Phi_t$).
   * **GPO de Precursores Farmacêuticos Grau USP, Colunas `HPLC` e Insumos Médicos:** Agrega a aquisição regional de colunas cromatográficas irredutíveis, padrões de referência USP/Farmacopeia Brasileira, fios de sutura e frascos de vacina via compras coletivas `GPO` do `Cenário Épsilon`/`Pi`, registrando cada dependência no Observatório de 5 Domínios do Livro-Contábil (`Cenário Ômega`, $D_{\mathrm{medicina}} \to 0$).
2. **Alcance Puramente Defensivo de Camada 7 (Carapaças Clínicas/Farmacêuticas Licenciadas e Imunidade Absoluta de Prontuários $R_0$):**
   * **Cooperativa de Saúde Licenciada, *Farmácias Vivas* (`RENISUS`) e Acolhimento Antimanicomial (`Lei 10.216/2001`):** Pareia as credenciais internas `T2/T3` do `Cenário Capa` com registros profissionais em conselhos de classe (`CRM`, `COREN`, `CRO`, `CRF`, `CFP`) — operando a manipulação fitoterápica e magistral sob a **Política Nacional de Plantas Medicinais e Fitoterápicos / Farmácias Vivas (`Decreto nº 5.813/2006`, `Portaria MS nº 886/2010`, `RDC ANVISA nº 18/2013`, `RDC nº 67/2007`)** e as suítes de acolhimento psíquico sob a **Lei da Reforma Psiquiátrica / Luta Antimanicomial (`Lei Federal nº 10.216/2001`, legado de Nise da Silveira)**.
   * **Zero Dados Clínicos na Camada 7 (Imunidade contra Devassas via `R0_CLINICAL_ENCLAVE`):** Todos os prontuários médicos, de saúde mental, reprodutivos e de afirmação de gênero vivem estritamente criptografados no armazenamento `R0_CLINICAL_ENCLAVE` sob a chave física do paciente; o `col-gatewayd` guarda zero identidades de pacientes ou históricos clínicos, tornando intimações externas de devassa matematicamente vazias.

---

## 2. Carapaças Estatutárias Adaptativas à Jurisdição (Vínculos Globais e Brasileiros / Lusófonos)

O `col-gatewayd` compila automaticamente a telemetria criptográfica interna de `ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode` e `ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNode` em registros estatutários compatíveis com a jurisdição:

| Domínio Regulatório | Marco Estatutário Global / EUA / UE | Marco Estatutário Brasileiro e Lusófono (`PT-BR`) | Prova Criptográfica Automatizada Gerada pelo `col-gatewayd` |
| :--- | :--- | :--- | :--- |
| **Atenção Primária Universal, Despacho de Emergência e Transferência Hospitalar** | **EMTALA / Estatutos do Bom Samaritano**, **HL7 `FHIR R4` International Patient Summary (`IPS`)** e **Cooperativas Clínicas** | **Constituição Federal (`Art. 196` — Saúde como Direito de Todos)**, **Lei Orgânica do `SUS` (`Lei nº 8.080/1990`)** e **Integração `SAMU 192` / Rede de Atenção às Urgências** | `TertiaryHospitalEscalationPacket` `HL7/FHIR` minimizado em dados + procuração de parentesco escolhido do `Cenário Ômicron` e log de resposta Zero-LLM `< 180 s`. |
| **Santuários Não-Carcerários de Saúde Mental e Acolhimento em Crise** | **CDPD da ONU (Artigo 14 Liberdade e Segurança da Pessoa)** e **Diretrizes QualityRights da OMS** | **Lei da Reforma Psiquiátrica / Luta Antimanicomial (`Lei Federal nº 10.216/2001`)** e **Rede de Atenção Psicossocial (`RAPS / Portaria MS nº 3.088/2011`, legado de Nise da Silveira)** | Verifica no Livro-Contábil `nonCarceralPeerRespiteZeroPoliceVerified == true`, acolhimento voluntário em suítes de jardim e zero contenção manicomial. |
| **Farmacopeia Magistral, *Farmácias Vivas* e Qualidade Analítica de Higiene/Cosméticos** | **USP `<795>` / `<797>`**, **Boas Práticas de Fabricação da OMS (`GMP`)** e **Regulamento Europeu de Cosméticos (`EC 1223/2009` Zero Disruptores Endócrinos)** | **Farmácias Vivas no `SUS` (`Portaria MS nº 886/2010`, `RDC ANVISA nº 18/2013` e `RENISUS`, legado do Prof. Francisco José de Abreu Matos)**, **Manipulação Magistral (`RDC nº 67/2007`)** e **Produtos de Higiene Pessoal e Cosméticos (`RDC ANVISA nº 752/2022`)** | `TriageAndAnalyticalAssayAttestation` com co-assinatura dupla independente químico + farmacêutico (`hplcGcMsPurityMinBp >= 9950`, `endocrineDisruptorPfasParabenPhthalateMg == 0`, cadeia fria `[275.150, 277.150] mK`). |
| **Saúde Integrativa Holística (`PNPIC`) e Fisioterapia / Terapia Ocupacional (`CREFITO`)** | **Estratégia da OMS sobre Medicina Tradicional e Integrativa** e **Diretrizes WCPT / WFOT de Fisioterapia e Terapia Ocupacional** | **Política Nacional de Práticas Integrativas e Complementares no `SUS` (`PNPIC — Portaria MS nº 971/2006`)** e **Conselho Federal de Fisioterapia e Terapia Ocupacional (`COFFITO / CREFITO — Lei nº 6.316/1975`)** | Verifica `holisticPreventiveAndPtOtTherapiesEnabled == true` e logs cegos $k \ge 5$ de demanda `AnonymousCareAndHygieneAppetiteLeaseV50` (`0` perfis individuais de saúde expostos). |
| **Sigilo de Prontuários Médicos e Soberania Corporal** | **HIPAA Privacy Rule**, **GDPR Artigo 9 (Dados Sensíveis de Saúde)** e **Privacidade Associativa Constitucional** | **Lei Geral de Proteção de Dados (`LGPD — Lei nº 13.709/2018`, Art. 11 Dados Sensíveis de Saúde)** e **Sigilo Profissional (`CFM / COREN / CFP / CRF / CRO / CREFITO`)** | Prova criptográfica de que $100\%$ dos prontuários permanecem criptografados dentro do `R0_CLINICAL_ENCLAVE` (`0` banco de dados central em texto claro). |
| **Redução de Danos Não-Carcerária, Checagem Anônima de Substâncias e Santuário Voluntário de Recuperação** | **Diretrizes de Redução de Danos da OMS**, **Portugal `Decreto-Lei nº 30/2000`**, ***Good Samaritan Drug Overdose Act* do Canadá (`S.C. 2017, c. 4`)** e **Quebec *Services d'injection supervisée* (`SIS` / *CACTUS Montréal*) com checagem FTIR** | **Lei da Reforma Psiquiátrica (`Lei nº 10.216/2001`)**, **`SUS` `RAPS` / `CAPS-AD` / *Consultório na Rua* (`Portaria MS nº 3.088/2011`)**, **Política Nacional de Redução de Danos** e **jurisprudência descriminalizadora do `STF`** (rejeitando explicitamente *Comunidades Terapêuticas* coercitivas e laborterapia forçada) | Verifica no Livro-Contábil `carceralPoliceDispatchBanned == true`, `forcedDetentionOrInvoluntaryInternmentBanned == true`, `abstinenceConditionedSurvivalBanned == true`, `coerciveOrUnpaidRehabLaborBanned == true`, alertas cegos $k \ge 5$ de adulterantes e `0` registros criminais ou centrais de dependência. |

---

## 3. O Filtro de Camuflagem Semântica Mundana (`col-gatewayd`)

Ao protocolar certificados externos de qualidade farmacêutica, resumos de transferência de ambulância ou relatórios de saúde pública junto a autoridades de Camada 7, o **Filtro de Camuflagem Semântica Mundana** traduz a terminologia interna da Pilha Soberana para a nomenclatura clínica e regulatória padrão:

| Conceito Interno da Coletividade (`Camada 6 / col-commonsd`) | Tradução de Camuflagem Externa de Camada 7 (`col-gatewayd`) |
| :--- | :--- |
| `ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode` e `EmergencyTraumaDispatchIntent` | *"Ambulatório Cooperativo de Atenção Primária à Saúde, Posto de Pronto-Atendimento e Unidade de Acolhimento Psicossocial (Lei 10.216/2001)"* |
| `ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNode` e `TriageAndAnalyticalAssayAttestation` | *"Farmácia Viva Licenciada (RDC 18/2013), Farmácia Magistral (RDC 67/2007) e Laboratório de Controle de Qualidade Analítico HPLC/GC-MS"* |
| `TertiaryHospitalEscalationPacket` (`HL7/FHIR` + Procuração `Ômicron`) | *"Resumo Internacional do Paciente HL7 FHIR R4 (IPS) e Procuração de Decisões de Saúde para Transferência ao SAMU 192 / Hospital SUS"* |
| `AnonymousClinicalAndEmergencySanctuaryPassV50` (`R0_GUEST`) | *"Atendimento Universal Gratuito de Urgência e Atenção Básica (Art. 196 CF/88 e Dever de Socorro)"* |
| `SubstanceUseHarmReductionAndSanctuaryIntent` e `SubstanceUseHarmReductionAndTherapeuticRecoveryMontageV50` | *"Unidade de Redução de Danos e Acolhimento Psicossocial (RAPS/CAPS-AD/Lei 10.216/2001), Laboratório Analítico de Checagem de Substâncias, Desintoxicação/MAT Voluntária e Cooperativa de Ergoterapia"* |

---

## 4. Progressão de Retrofit de Hardware em Três Estágios até a Libertação Zero-Stat ($D_t \to 0\,\mathrm{bp}$)

Para eliminar a dependência de monopólios farmacêuticos extorsivos, dispositivos clínicos atrelados à nuvem e cadeias frias comerciais frágeis, o Cenário Qui executa a **Progressão de Hardware em 3 Estágios**:

1. **Estágio I — Hardware de Camada 7 Resgatado (`D_t ~ 5,600 bp`):** Desfibriladores comerciais (`DEAs`), autoclaves, cadeiras odontológicas e instrumentos `HPLC`/`GC-MS` de segunda mão isolados da telemetria de fabricantes atrás do `col-gatewayd`, apoiados por geladeiras de cadeia fria em baterias de $48\,\mathrm{V}$ e reservas coletivas `GPO` de medicamentos essenciais.
2. **Estágio II — Kits Híbridos de Retrofit Direito-ao-Reparo (`D_t ~ 1,700 bp`):** Placas controladoras RISC-V / STM32 abertas de Estágio II do `Cenário Pi` instaladas em bombas de infusão, autoclaves a vapor, cofres termostáticos de cadeia fria (`[275.150, 277.150] mK`) e interfaces abertas de aquisição de dados cromatográficos aplicando o portão solenoide de pureza $\ge 9.950\,\mathrm{bp}$.
3. **Estágio III — Frota Soberana Open-Spec Nativa / Libertação Zero-Stat (`D_t -> 0 bp`):** Biorreatores e colunas de destilação de borossilicato 3.3 soprados e recozidos localmente no `Cenário Teta`, hortos agroflorestais medicinais de *Farmácias Vivas* do `Cenário Eta`, detectores analíticos ópticos/eletroquímicos open-spec (`Cenário Alfa`/`Iota`) e síntese de medicamentos essenciais coordenada pelas Macroguildas Perenes $R_5/R_6$ (`Open-Insulin`, antibióticos, anestésicos) — ensaiados ao longo de **10.000 ticks no Oasis (`Camada 1b`, `0x01`)** com zero dependências externas.

---

## 5. BOM de Hardware Estágio I — Anel de Trauma, Clínica Não-Custodial e Dispensário Analítico `v3.5`

Um nó de saúde de bairro (`R2`) inicia triagem emergencial `< 500 ms`, cuidado primário/veterinário sem retenção de prontuário, albergue *Luz Serena* e segurança farmacêutica validada por ensaio com equipamentos duráveis e reparáveis:

| Subsistema | Ferramental de Bootstrap e Especificação Material | Métrica de Verificação / Segurança |
| :--- | :--- | :--- |
| **Anel de Trauma e Overdose Zero-LLM** | Cordões vermelhos cabeados + pagers locais LoRa/sub-GHz + DEA, torniquetes, via aérea, naloxona nasal/IM, epinefrina | `traumaDispatchLatencyMaxMs <= 500`; `bedsideArrivalTargetMaxSec <= 180` |
| **Cofre Cadeia Fria Nível 1** | Refrigerador médico 48 V CC com bateria (energia Nível 1 `< 16 ms` do `Scenario Upsilon`) + duplo datalogger PT100 + trava solenoide L2 | `[275150, 277150] mK` (`2,0–4,0 °C`); travamento automático em desvio |
| **Terminal de Consulta Não-Custodial** | Bancada E-Ink/HTML5 sem disco (somente RAM) + doca USB-C/NFC para drive de bolso `R0` + impressora térmica QR `HL7/FHIR` | `clinicCustodyOfPersonalMedicalDataForbidden == true`; zeragem instantânea de RAM |
| **Bancada Analítica e Testagem Anônima** | `HPLC` open-firmware + espectrômetro `GC-MS`/`FTIR` + leitor de endotoxina LAL + vidraria borossilicato 3.3 (`Alpha`/`Theta`) + autoclave a vapor seco | `hplcGcMsPurityMinBp >= 9950`; `dosageToleranceMaxBp <= 200`; `0` solventes tóxicos |
| **Kit Santuário *Luz Serena* & *Wildkin*** | Suíte destrancada com isolamento acústico (`<= 300 cB`) e iluminação CC pura `0 Hz` + bancada veterinária com microscópio/citologia aberta | `carceralPoliceDispatchBanned == true`; `economicEuthanasiaBanned == true` |

---

## 6. Carapaça Legal do Québec (`FR-CA`) — Clínica, Redução de Danos, Antimanicomial e Soberania de Dados

Operando no Québec sob o `Scenario Epsilon` (*Égide*)—em paralelo ao `SUS`/`SAMU 192`, `Lei 10.216/2001`, `RDC 18/2013` e `LGPD` no Brasil—o `Scenario Chi` integra-se às normas públicas de saúde e privacidade:

1. **Ponte Clínica Cooperativa e Hospital Pública (*LSSSS* / *RAMQ* / *CLSC* e *CMQ* / *OIIQ* / *OPQ*):** Profissionais licenciados operam cooperativas de saúde sob `SHELL-06`, exportando pacotes `HL7/FHIR` minimizados para hospitais terciários (*Urgences-santé* / `SAMU`) sempre que houver necessidade cirúrgica/UTI.
2. **Saúde Mental Antimanicomial e Consentimento Informado (*Loi P-38.001* e *C.c.Q. art. 11–25*):** As suítes destrancadas *Luz Serena* honram Diretivas Antecipadas Psiquiátricas em `$R_0$` e consentimento informado, impedindo internação coercitiva ou envio policial (`carceralPoliceDispatchBanned == true`).
3. **Redução de Danos e Testagem Anônima (*CACTUS Montréal* / *SIS* e *Loi sur les bons samaritains*):** Opera triagem anônima `FTIR`/`GC-MS` e resposta com naloxona sob proteção estatutária de saúde pública, emitindo alertas cegos `k >= 5` sem registro criminal.
4. **Soberania de Dados Clínicos Não-Custodiais (*LRSSS* e *Loi 25*):** Gravar prontuários exclusivamente no `LocalFirstR0PersonalPocketDriveV50` do paciente supera a *LRSSS* e a *Loi 25*, tornando intimações de pesca de terceiros matematicamente vazias (`MED-05`).

---

## 7. Seis Runbooks Reais Clínicos, de Redução de Danos e Farmacopeia (`MED-01`..`MED-06`)

| Código | Gatilho de Campo | Resposta Determinística do Protocolo |
| :--- | :--- | :--- |
| **`MED-01`** | **Acionamento do Cordão Vermelho por Parada Cardíaca, Trauma ou Overdose** | Caminho de hardware Zero-LLM aciona socorristas em `<= 500 ms` (`< 180 s` chegada) com zero despacho policial. Equipe estabiliza com DEA/naloxona, gera `HL7/FHIR` se precisar de hospital e entra em descompressão obrigatória do `Scenario Sigma`. |
| **`MED-02`** | **Desvio na Cadeia Fria (`> 277.150 mK`) ou Pureza `HPLC` `< 9.950 bp`** | Solenoide da Camada 2 trava imediatamente a gaveta do dispensário. Frascos fora de especificação vão direto para pirólise no `Scenario Mu` (`material_id = 99`) enquanto cofres Nível 1 reserva cobrem receitas ativas. |
| **`MED-03`** | **Crise Psiquiátrica Aguda ou Sobrecarga Sensorial Neurodivergente** | Ignora polícia armada (`carceralPoliceDispatchBanned == true`). Pares acolhem em suíte destrancada *Luz Serena* (`0 Hz` CC, `<= 300 cB`), seguindo o Plano de Crise `$R_0$` da pessoa e acionando parentesco escolhido `Omicron`. |
| **`MED-04`** | **Amostra Anônima de Substância Detecta Nitazenos ou Fentanil** | Laboratório executa ensaio `FTIR`/`GC-MS` sem identificação (`harmReductionDrugCheckingEnabled == true`), destrói a amostra com segurança e difunde alerta comunitário cego `k >= 5` sem boletim criminal. |
| **`MED-05`** | **Intimação Externa Exige Prontuários Reprodutivos, de Dependência ou Saúde Mental** | Como terminais rodam sem disco em RAM volátil e gravam exclusivamente no `LocalFirstR0PersonalPocketDriveV50` do paciente, a clínica não detém nenhum prontuário pessoal para entregar (`clinicCustodyOfPersonalMedicalDataForbidden == true`). |
| **`MED-06`** | **Emergência com Animal de Companhia ou Exótico Legado (`Wildkin`)** | Equipe veterinária comunitária presta estabilização sem dívida (`0` tokens), diagnósticos abertos e cuidados paliativos (`economicEuthanasiaBanned == true`, `wildPoachingAndExoticPetTradeBanned == true`). |
| **`MED-07`** | **Escassez Clínica Transfronteiriça em Choque Regional (***Linha de Abrigo*** `v3.6`)** | Ativa `/l6/upsilon/harborline` (`Upsilon + Chi`) sob dispensa emergencial *Épsilon* (`ANVISA`/`Health Canada`/`FDA`/`OMS`): despacha lotes `[275150, 277150] mK` + `HPLC >= 9.950 bp` a `0 BCC` com `0 B` de PII `R0`, quarentenando desvios para pirólise `Mu` e mantendo *Luz Serena* intacta. |
| **`MED-08`** | **Comissionamento de MedTech Aberta e RM Halbach `0,05–0,5 T` Sem Hélio (***Materia Medica*** `MED-1`)** | `Alfa` + `Zero`/`Lithos` entregam autoclaves sem DRM, concentradores PSA de oxigênio, bombas de infusão, `HPLC` aberto e RM de ímã permanente (`<= 50 bp` calibração `Iota`); imagens DICOM gravam exclusivamente no `LocalFirstR0PersonalPocketDriveV50` com zeragem imediata da RAM. |
| **`MED-09`** | **Liberação Biorregional `cGMP` de Essenciais / *Open Insulin* (***Materia Medica*** `MED-2`)** | Químicos independentes `Iota` (`N_fab ∩ N_qc = ∅`) certificam `HPLC`/`GC-MS >= 9.950 bp`, endotoxina `<= 500 mEU/mL` e esterilidade de 14 dias sob supervisão `ANVISA`/`OMS` `cGMP`; lotes reprovados seguem direto para pirólise `Mu 99` (`0` descarte em córregos). |
| **`MED-10`** | **Escalonamento Terciário Sob a Tríade de Privacidade `Chi`/`Tau`/`Fi` (***Materia Medica*** `MED-3`)** | Paciente ou representante *Lareira* (`Fi`) exporta pacote mínimo `HL7/FHIR` + `DMA` direto do drive `R0` para hospitais públicos (*SUS*/*RAMQ*), mantendo `0` cópias clínicas, `0 B` no celular e emitindo apenas farmacovigilância cega `k >= 5` zero PII. |
| **`MED-11`** | **Roda Preventiva por Níveis de Evidência e Nutrição Cega (***Bem-Viver*** `Chi` + `Iota` + `Gama` + `Lambda`)** | Comunidade conduz roda aberta de mobilidade, nutrição ou ritmo circadiano ancorada nos níveis de evidência `Iota` (`N >= 3`, `0` pseudociência perigosa); participantes emitem opcionalmente pedidos cegos `k >= 5` à *Cozinha Comum* (`Gama`) e integram práticas conviviais `Lambda` com `0 B` de perfil pessoal vazado e taxa `0 BCC`. |
| **`MED-12`** | **Alinhamento do *Olho Interior* à Realidade Medida Sob Privacidade (***Bem-Viver*** $\to$ `Tau` *Olho Interior*)** | Membro monta seu `LocalFirstR0PersonalPocketDriveV50` (com exames não-custodiais `Chi` e sensores locais opcionais fora de nuvem), consulta modelos auditados do *Bem-Viver* no *Olho Interior* somente-leitura (`Tau`, `0` escrita em `L3`–`L5`, `0 B` vestíveis em nuvem, `0 B` flash celular), compara práticas escolhidas com sua realidade medida de Vitalidade/Equilíbrio e molda ou apaga livremente seus compromissos sob Direito de Destruir. |
| **`MED-13`** | **Química Fina em Fluxo Contínuo e Quarentena Industrial/Clínica (***Bancada Química*** `CHEM-1`/`CHEM-2`)** | Equipe em capela dedicada (`>= 2` guardiões, zero colocalização residencial) executa síntese verde replicada `Iota` (`N >= 3`, `<= 50 bp`) ou extração botânica de corantes/taninos para o `Nu` com subprodutos não alimentares do `Gama`, isolando fisicamente vidrarias industriais (`Alfa`) das linhas clínicas/alimentares (`Chi`/`Gama`) sob `NR-15`/`IBAMA`. |
| **`MED-14`** | **Redestilação Circular de Solventes e Regeneração de Corrosivos (***Bancada Química*** $\leftrightarrow$ `Mu`)** | Destilação fracionada recupera `>= 9.000 bp` de etanol, acetato de etila e acetona enquanto corrosivos de cobre do *Circuitbench* (`Alfa`) se regeneram em ciclo fechado; resíduos não recuperáveis seguem estritamente para pirólise `Mu` (`material_id = 99`), garantindo `0 ug` de efluente sem tratamento. |
