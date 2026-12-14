# Suíte de Especificação de Engenharia Detalhada (`v3.3`) — Cenário Ípsilon: Amortecimento de Choques Ecológicos, Microgrids *Black-Start* em `< 16 ms` e Refúgio de Lareira Aberta (`SCN-UPSILON-SHOCK`)

* **Identificador do Cenário:** `SCN-UPSILON-SHOCK`
* **Onda Horizontal:** Onda F (Saúde, Resiliência, Envelhecimento, Justiça Transformativa e Desacoplamento Terminal)
* **Visão Conceitual:** [../README.md](../README.md)
* **Especificação Full-Stack Versionada:** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)
* **Edição em Inglês (Detailed Suite EN):** [../../detailed/README.md](../../detailed/README.md)

---

## 1. Arquitetura Operacional de Nó de Domínio Duplo

Para evitar que a engenharia física de manobra de microgrids e hidrologia da bacia seja confundida com a governança cívica emergencial e os jubileus de dívida no Livro-Contábil — ou vice-versa —, o Cenário Ípsilon separa sua superfície operacional em dois arquétipos de nó especializados:

1. **Domínio A — Microgrid *Black-Start* em `< 16 ms`, Corte de Carga em 5 Níveis e Paisagem-Esponja Keyline (`UpsilonSub16msBlackStartAndWatershedSpongeNode`):**
   * **Responsabilidade Central:** Governa as **Obras Preventivas de Paisagem-Esponja e Aceiros Vivos** (valas em curva de nível *Keyline* carregadas com biocarvão de *Terra Preta* do `Cenário Mi`, aceiros verdes irrigados de talhadia folhosa do `Cenário Eta` e sprinklers de cumeeira por gravidade), o **Ilhamento Autônomo de Microgrid em `< 16 ms` (`IEEE 1547`, `islandingBreakerTripMaxMs <= 16`)**, o **Corte Determinístico de Carga em Cinco Níveis** (preservando os Níveis 1–2 de cadeia fria clínica `[275.150, 277.150] mK` do `Cenário Qui`, concentradores de oxigênio, salas de ar limpo `MERV-16/HEPA` em pressão positiva, esterilização de água potável e caldeirões de sopa por indução do `Cenário Gama` por $\ge 72\text{ horas}$ mesmo sem sol) e a **Continuidade em E-Ink Biestável de 1 Bit (`0 mW`) e Malha Offline `LoRa Reticulum` de 14 Dias** (`MicrogridIslandingAndLandscapeAttestation`, `EmergencyResilienceAndRefugeStockLotV50`: `storageVolumeCm3`, `transportMassMg`).
   * **Invariantes Constitucionais:** Abertura do disjuntor de ilhamento em estado sólido em $\le 16\,\mathrm{ms}$, autonomia mínima de sobrevivência Níveis 1/2 de $259{,}200\,\mathrm{s}$ ($72\text{ horas}$) (`tier1Tier2AutonomyMinSec >= 259200`) e piso de vazão ecológica do curso d'água $\ge 8{,}000\,\mathrm{bp}$ ($80\%$).
2. **Domínio B — Refúgio de Lareira Aberta Sem Crachá, Pôr-do-Sol Antiautoritário de 72 Horas e Jubileu dos Comuns Verificado por Choque (`UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode`):**
   * **Responsabilidade Central:** Governa o **Refúgio de Lareira Aberta Sem Crachá para Vizinhos (`EcologicalShockAndRefugeIntent`, `openHearthNeighborRefugeFeeUj == 0`)**, as **Rondas Automatizadas de `< 30 min` de Bem-Estar de Idosos (`Cenário Fi`) e Bebês (`Cenário Delta`)**, o **Pôr-do-Sol Constitucional de 72 Horas ($259{,}200\,\mathrm{s}$) em Hardware (`EmergencySunsetReaffirmation`, `emergencyDurationMaxSec <= 259200`, `martialLawCivicSuspensionBanned == true`)** e o **Jubileu dos Comuns Verificado por Choque (`ShockVerifiedJubileeRatification`)** perdoando déficits bilaterais `BCC` no Livro-Contábil de nós irmãos atingidos de volta a `0 uJ` e mobilizando enxames de reconstrução do `Cenário Pi`/`Ksi`.
   * **Invariantes Constitucionais:** Zero cobrança ou exigência de documento no Refúgio de Lareira Aberta (`openHearthNeighborRefugeFeeUj == 0`), zero suspensão de estado de sítio sobre o piso cívico $B=1$ (`martialLawCivicSuspensionBanned == true`) e expiração automática no relógio monotônico de hardware das delegações de emergência em $t = 259{,}200\,\mathrm{s}$.

---

## 2. Índice Modular de Engenharia

| Módulo | Link do Arquivo | Escopo de Engenharia e Foco de Verificação |
| :--- | :--- | :--- |
| **Módulo 01: Identidades, Ontologias e SHACL** | [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) | Shapes `SHACL` de Domínio Duplo (`UpsilonSub16msBlackStartAndWatershedSpongeNode`, `UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode`), `EmergencyResilienceAndRefugeStockLotV50` (`storageVolumeCm3`, `transportMassMg`), `Sub16msBlackStartToOpenHearthNeighborRefugeMontageV50`, `WatershedSpongeToShockVerifiedCommonsJubileeMontageV50`, `AnonymousOpenHearthDisasterRefugePassV50` e o Ciclo de Vida Ontológico de 6 Estágios. |
| **Módulo 02: Intenções Semânticas e Payloads** | [02_semantic_intents.md](./02_semantic_intents.md) | Payloads JSON-LD zero-float, `@vocab: null` para `EcologicalShockAndRefugeIntent`, `MicrogridIslandingAndLandscapeAttestation`, `ShockVerifiedJubileeRatification`, `EmergencySunsetReaffirmation`, as duas intenções de montagem entre cenários e as 4 intenções de ciclo de vida. |
| **Módulo 03: UI/UX, Lentes e Modalidades Sem Tela** | [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) | 6 Lentes Operacionais Soberanas (Console E-Ink Biestável `0 mW` de 1 Bit *Black-Start*, Painel de Boas-Vindas do Refúgio de Lareira Aberta, Pager de Texto `LoRa Reticulum` de 14 Dias, Cronômetro Mecânico de 72 Horas e Alavanca de Religamento, Console de Jubileu Verificado por Choque e Quiosque da Via 4), Localização SI de Borda e 4 wireframes ASCII. |
| **Módulo 04: Governança Adaptativa e Adequação** | [04_governance_models.md](./04_governance_models.md) | Peso de voto unificado $V_i(t) = 1 + R_i(t)$ com zero suspensão de direitos civis, Pôr-do-Sol Antiautoritário de 72 Horas em Hardware, Adequação de 5 Pilares ($\mathcal{F}_{\mathrm{node}} \in [0, 10{,}000\,\mathrm{bp}]$) e Descomissionamento Limpo de 6 Portões. |
| **Módulo 05: Fluxos de Trabalho BPMN 2.0 Executáveis** | [05_bpmn_workflows.md](./05_bpmn_workflows.md) | Máquinas de estado e fluxogramas Mermaid para Ilhamento `< 16 ms` e Corte de Carga em 5 Níveis, Refúgio de Lareira Aberta e Pôr-do-Sol de 72 Horas, Jubileu dos Comuns Verificado por Choque, Cascata BPMN L4 de 3 Níveis, Montagens Entre Cenários e Ciclo de Vida Autopoético do Nó. |
| **Módulo 06: Provedores Camada 7, APIs e Retrofits** | [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) | `NUDEC` (`Lei 12.608/2012`), rádio de emergência `RENER / ANATEL`, certificação de ilhamento `IEEE 1547` / `PRODIST ANEEL`, imunidade de abrigo humanitário, proteção de nascentes `APP` / `PSA`, Filtro de Camuflagem Semântica Mundana e Libertação Zero-Stat Estágio I $\to$ Estágio III. |

---

## 3. Índice de Artefatos de Engenharia `v3.5`

| Módulo | Seção `v3.5` | Artefatos Canônicos e Invariantes |
| :--- | :--- | :--- |
| [`01_identities_and_ontologies.md`](./01_identities_and_ontologies.md) | §4 | `BlackStartIslandingAndDroughtSpongeLedgerV50`, `OpenHearthRefugeAnd72hSunsetJubileeLedgerV50`, `upsilon:BlackStartRefugeAndWildlifeShape` (`islandingBreakerTripMaxMs <= 16`, `emergencyDurationMaxSec <= 259200`, `openHearthNeighborRefugeFeeUj == 0`) |
| [`02_semantic_intents.md`](./02_semantic_intents.md) | §5 | `BlackStartDroughtAndWildlifeBufferAuditIntent`, `OpenHearthRefugeSunsetAndJubileeAuditIntent` (`@vocab: null`, SI inteiro 64 bits, `floats == []`) |
| [`03_ui_ux_and_lenses.md`](./03_ui_ux_and_lenses.md) | §4 | Console offline `0 mW` E-Ink/HTML5 `/l6/upsilon/refuge-blackstart-console` para ilhamento `< 16 ms`, 5 níveis de carga, esponja de seca, fauna e pôr-do-sol 72 h |
| [`04_governance_models.md`](./04_governance_models.md) | §5 | Provas inteiras 64 bits de autonomia `>= 72 h`, águas cinzas `>= 8.500 bp`, vazão ecológica `>= 8.000 bp` e trava `SCHEMA_VIOLATION_MARTIAL_LAW_OR_SUNSET_BYPASS` |
| [`05_bpmn_workflows.md`](./05_bpmn_workflows.md) | §6 | `UpsilonBlackStartRefugeSunsetAndJubileeProcess` (`col:zeroFloatVerified="true"`) em Mermaid + BPMN 2.0 XML executável |
| [`06_layer7_providers_and_apis.md`](./06_layer7_providers_and_apis.md) | §5–§7 | BOM Estágio I Black-Start/LoRa/HEPA/Seca/Fauna, Carapaça do Québec (`FR-CA`) `LSC`/`CSA C22.3`/`LCMVF`/`MELCCFP` e 6 Runbooks (`SHK-01`..`SHK-06`) |

---

## 4. Adição da Lente `v3.6`: ***Linha de Abrigo*** (*Harborline*, `Upsilon + Chi`) — Corredores Transfronteiriços `R3`–`R6` de Desastre e Pico Clínico (`/l6/upsilon/harborline`)

Preservando ***Refúgio*** (`/l6/upsilon/refuge`) e ***Luz Serena*** (`/l6/chi/steady-light`) intactos (`existingRefugeAndClinicalLensesPreserved == true`), os seis módulos adicionam a ponte **`v3.6` *Linha de Abrigo*** (`LENS-UPSILON-HARBORLINE`):
* **Módulo 01:** `HarborlineCrossBorderDisasterAndClinicalSurgeLedgerV50` no Livro-Contábil + contrato W3C `SHACL` fechado [shacl_upsilon_harborline_v36.jsonld](../../../../../core/6_intent/shacl/shacl_upsilon_harborline_v36.jsonld).
* **Módulo 02:** Intenções inteiras `@vocab: null` `HarborlineCrossBorderDisasterSurgeIntent` e `HarborlineClinicalColdChainRelayIntent`.
* **Módulo 03:** Console offline E-Ink 0-mW / LoRa ***Linha de Abrigo*** (`/l6/upsilon/harborline`).
* **Módulo 04:** Provas de Não Apagamento, Pôr-do-Sol de 72 h, Limites Térmicos `[275150, 277150] mK` e Jubileu Verificado por Choque.
* **Módulo 05:** Fluxo BPMN 2.0 XML executável `UpsilonChiHarborlineCrossBorderSurgeProcess` (`col:zeroFloatVerified="true"`).
* **Módulo 06:** Matriz de Carapaças Emergenciais (`ANVISA`/`Defesa Civil`/`Health Canada`/`FDA`/`OMS`) e manuais `HBL-01`..`HBL-04`.
