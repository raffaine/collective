# 01 — Identidades Cegas de Descanso, Buffers Somáticos Voláteis em $R_0$ & O Ciclo de Vida Ontológico de Ergonomia e Homeostase (`SCN-SIGMA-BURNOUT`)

* **Índice do Diretório:** [README.md](./README.md) | **Cenário Conceitual Principal:** [../README.md](../README.md)
* **English Version:** [../../detailed/01_identities_and_ontologies.md](../../detailed/01_identities_and_ontologies.md)

---

## 1. Arquitetura Anti-Panóptica de Identidades & Credenciais para Descanso, Licença-Cuidado e Mutirões

Na Camada 7 corporativa, softwares de "bem-estar" e "produtividade" operam como um panóptico biométrico invasivo—registrando frequência cardíaca, fases do sono, cliques e atestados em bancos de dados patronais. O Cenário Sigma inverte completamente essa lógica: **o direito ao descanso exige zero justificativa, zero prova biométrica e zero trilha de auditoria vinculável**.

### 1.1 Matriz de Identidades Homeostáticas & Privacidade

| Classe de Credencial / Sinal | Mecanismo Criptográfico & de Hardware | Impacto na Voz de Governança $V_i(t) = 1 + R_i(t)$ | Regra Antivigilância & de Zeroização |
| :--- | :--- | :--- | :--- |
| **1. Projeção Cega de Descanso em 1 Bit (`RestIntent` + Ferrolho Físico do Santuário)** | Contato seco `reed-switch` no ferrolho de madeira e latão da porta do quarto ou toque único no `RestShield` assinado pela chave `did:peer` $\to$ projetado no `col-commonsd` apenas como `STEWARD_UNAVAILABLE_RESTING` | **Penalidade zero ($\Delta R_i = 0\,\mathrm{bp}$ no Livro-Contábil):** A Base Cívica Universal não-decaível $B = 1$ ($10.000\,\mathrm{bp}$) permanece 100% ativa enquanto $\dot{r}_i(\tau) = 0$. | O `col-commonsd` descarta o *motivo* do descanso no ingresso; outros nós e quadros de guilda não distinguem um cochilo de 20 minutos de uma semana de descanso mental. |
| **2. Ficha de Devolução Sem Culpa (`UNCLAIM_GUILT_FREE`)** | **Apresentação Cega Não-Vinculável BBS+** que devolve o CID de uma tarefa para a fila *pull-only* da guilda | **$\Delta R_i = 0\,\mathrm{bp}$:** Zero corte reputacional; incrementa o contador anônimo `ergonomicDropCounter` da tarefa em `+1`. | Como o contador sobe via prova `BBS+` não-vinculável, o sistema descobre *qual tarefa* é ergonomicamente penosa ($\ge 3$ devoluções disparam uma `DrudgeryAutomationQuestIntent`) sem jamais expor *quem* a devolveu. |
| **3. Termostato Somático Volátil Exclusivo de $R_0$ (`ChillLoop`)** | Buffer circular em RAM no dispositivo pessoal $R_0$ guardando notas subjetivas de `1 a 5` de fadiga (`0..10.000 bp`) com histerese Schmitt-trigger (`8.500 bp` superior / `4.500 bp` inferior) | Emite automaticamente um `RestIntent` local de 1 bit quando o esforço acumulado atinge $\ge 8.500\,\mathrm{bp}$. | **Jamais sai da RAM de $R_0$ (`r0:volatile_only`):** Não existe esquema de rede para serializar notas subjetivas de fadiga ou sensores cardíacos; apagado em $< 100\,\mathrm{ms}$ ao desligar ou no Portão 6 do Descomissionamento. |
| **4. Atestado de Licença-Cuidado com Congelamento Duplo (`CareLeaveDeclarationIntent`)** | Certificado `did:peer` autoassinado (até 30 dias) ou co-assinado pelo `Cenário Qui`/`Fi`/`Delta` (múltiplos meses) no `col-kmsd` | **Congela o decaimento reputacional ($\lambda_{\mathrm{eff}} = 0 \implies R_i(t) = R_i(t_{\mathrm{inicio}})$) E congela os relógios de recência do `Cenário Capa`**, mantendo $B = 1$ e $B_{\mathrm{baseline}} = 10.000\,\mathrm{bp}$ intactos. | Apenas a flag booleana (`dualFreezeActive: true`) e o prazo (`ms`) são visíveis ao `col-kmsd`; motivos clínicos ou familiares ficam selados em $R_0$. Jamais cruza o `l6_l7.sock` (`LGPD Art. 11`). |
| **5. Disjuntor Constitucional Anti-Martírio (`col-kmsd`)** | Índice móvel de 28 dias de dispersão de tarefas críticas entre os DIDs $N_s$ da guilda | Quando a fatia de qualquer guardião ultrapassa $4.000\,\mathrm{bp}$ ($40\%$), o `col-kmsd` limita sua fila não-emergencial e transmite um `AntiMartyrdomReliefBeacon`. | Protege fundadores dedicados contra a autoexploração, acionando enxames do `Cenário Pi` e bolsas de mentoria no `Cenário Capa` até que $k \ge 3$ guardiões dividam a função. |
| **6. Concessão de Vínculo Somático & Apoio a Companheiros Não-Humanos (`CompanionAnimalCareAndSomaticBondLeaseV50`)** | Token par-a-par $R_0 \to R_1/R_2$ de apoio ao cuidado animal + `NonHumanCompanionSomaticCoRegulationIntent` | **$\Delta R_i = 0\,\mathrm{bp}$ & Elegibilidade Integral ao Congelamento Duplo:** Reconhece a co-regulação somática sem palavras com animais companheiros (`nonVerbalNonPerformativeBondingRecognized == true`, `mandatoryGroupSocializationForRecoveryBanned == true`) e protege emergências veterinárias e luto animal sob a Licença-Cuidado com Congelamento Duplo (`companionVeterinaryAndBereavementLeaveProtected == true`). | Despacha automaticamente um vizinho de confiança em $R_1/R_2$ para passear, alimentar e brincar com o companheiro animal de um guardião em descanso ou doente (`companionCareReliefPodBacked == true`) com zero telemetria pública. |

---

## 2. O Ciclo de Vida Operacional das Ontologias de Ergonomia, Cuidado & Homeostase (`sigma:`)

Operando sobre o motor ontológico de 6 etapas do Cenário Zero e os invariantes do **Volume Companheiro da Camada 6** ([doc/book_layer6/chapters/02_uniform_semantic_foundation.tex](../../../../../doc/book_layer6/chapters/02_uniform_semantic_foundation.tex)), o Cenário Sigma governa o namespace **`https://w3id.org/collective/v1/homeostasis#` (`sigma:`)**:

1. **Etapa 1 — Nomeação Vernácula do Esforço e do Cuidado Sem Vigilância Biométrica ($G_{\mathrm{dialect}}^{(k)}$):** Guardiões descrevem o desgaste físico em sua língua e cultura de ofício (*"lavar 80 kg de mandioca barrenta na chuva fria"*, *"virar a leira pesada 3 da composteira"*, *"mês de resguardo pós-parto"*).
2. **Etapas 2 a 4 — Vinculação Metrológica QUDT de 64 Bits (`NR-17`), Canário Oasis de $10.000\text{ Ticks}$ & Fixação `Context_CID`:** Vincula cargas ergonômicas (`mg`), intervalos de repetição (`ms`), tetos acústicos de santuário (`cB`) e dispersão de trabalho (`bp`) a inteiros de 64 bits (`floats == []`), valida o teto de $\le 15\text{ horas/semana}$ por $10.000\text{ ticks}$ no `Oasis` (`0x01`) e fixa o pacote em `/var/lib/collective/ontologies/<Context_CID>.jsonld`.
3. **Etapa 5 e 5B — Descompilação Ascendente de *Semantic Diff* Convertendo Fadiga em Automação (`D1`, `D6`, `D7`):** Quando uma tarefa atinge `ergonomicDropCounter >= 3` devoluções `UNCLAIM_GUILT_FREE` ou uma máquina de Estágio I sofre paradas cegas repetidas, o `col-execd` **descompila o atrito para cima (`L4` $\to$ `L6`) em um Cartão de Diff Semântico** que já preenche automaticamente uma **`DrudgeryAutomationQuestIntent`** para a oficina do `Cenário Alfa` construir um lavador rotativo de raízes em inox ou instalar um **Kit de Retrofit Híbrido de Estágio II**.

*(O pacote completo `context_sigma_homeostasis_v32.jsonld` e as formas declarativas `shacl_sigma_homeostasis_v32.jsonld` encontram-se na [Seção 3 da especificação em inglês](../../detailed/01_identities_and_ontologies.md)).*


---

## 3. Ontologias de Ritmo Cognitivo/Sensorial, Corte de Carga em 5 Níveis & Intertravamento `WBGT`/Polar (`v3.5`)

1. **`CognitiveAndSensoryHomeostasisProfileV50` (Somente RAM Volátil `R0`):** Protege guardiões neurodivergentes, em recuperação e cotidianos contra fragmentação cognitiva e sobrecarga sensorial sem jamais expor diagnósticos clínicos (`clinicalDiagnosisPublicExposureCount == 0`). Impõe `maxConcurrentContextSwitchesPerDay <= 3`, `asyncDefaultResponseWindowSec >= 86400`, `quietSensoryWorkZoneCeilingCb <= 4200`, `lightingFlickerModulationBp <= 100` e `invisibleCareMentalLoadCountedInDispersion == true`.
2. **`PodHomeostasisAndLoadSheddingStateMachineV50`:** Define os 5 níveis automáticos de contração graciosa (`LOAD_SHED_TIER_0_ABUNDANCE` .. `LOAD_SHED_TIER_4_HIBERNATION_AND_PI_RELIEF`) garantindo `commercialExportsShedBeforeCareOrRest == true` e `baselineSurvivalProtectedDuringShedding == true`.
3. **`WbgtPhysiologicalInterlockV50`:** Tabela inteira em milikelvins (`mK`): pausa à sombra `298150` (`25 °C`), inversão de turnos `301150` (`28 °C`), parada rígida `305150` (`32 °C`, Camada 2 `priority: 995`), dupla polar `243150` (`-30 °C`) e parada polar `233150` (`-40 °C`).

```turtle
@prefix sh: <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix col: <https://w3id.org/collective/v1/> .
@prefix sigma: <https://w3id.org/collective/sigma/> .

sigma:HomeostasisLoadSheddingShape a sh:NodeShape ;
    sh:targetClass col:PodHomeostasisAndLoadSheddingStateMachineV50 ;
    sh:property [ sh:path col:commercialExportsShedBeforeCareOrRest ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:baselineSurvivalProtectedDuringShedding ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:invisibleCareMentalLoadCountedInDispersion ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:clinicalDiagnosisPublicExposureCount ; sh:datatype xsd:long ; sh:hasValue 0 ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:maxConcurrentContextSwitchesPerDay ; sh:datatype xsd:long ; sh:maxInclusive 3 ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:asyncDefaultResponseWindowSec ; sh:datatype xsd:long ; sh:minInclusive 86400 ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:wbgtHardStopThresholdMk ; sh:datatype xsd:long ; sh:maxInclusive 305150 ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:soloSubZeroExposureBanned ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] .
```
