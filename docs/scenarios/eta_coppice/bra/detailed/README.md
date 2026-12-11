# Especificação de Engenharia Detalhada — Cenário Eta: Agrofloresta Sintrópica Regenerativa, Talhadia Rotacional & Botica da Floresta (`SCN-ETA-COPPICE`)

* **Código do Cenário:** `SCN-ETA-COPPICE` (Onda D — Silvicultura Sintrópica de 7 Estratos, Talhadia na Dormência da Seiva, Polígonos da Árvore-Mãe, Estufas Solares & Farmácia Viva de Ensaio Duplo)
* **Versão Arquitetural:** `v3.3` (Filosofia Autopoiética do Ciclo de Vida do Nó & das Ontologias + Montagens de Intenções Entre Cenários)
* **Documento Conceitual Pai:** [../README.md](../README.md)
* **Edição Global em Inglês:** [../../detailed/README.md](../../detailed/README.md)

---

## 1. Escopo Arquitetural de Duplo Domínio Acoplado

A suíte de engenharia detalhada do **Cenário Eta (`SCN-ETA-COPPICE`)** especifica a arquitetura completa das Camadas 4 a 7 para dois domínios operacionais intimamente acoplados:

1. **Domínio A — O Nó de Agrofloresta Sintrópica de Sete Estratos, Talhadia Rotacional, Santuário da Árvore-Mãe & Estufa Solar de Desumidificação (`EtaSyntropicCoppiceAndKilnNode`):**
   * Orquestra consórcios de Agricultura Sintrópica de 7 estratos e cepas de talhadia rotacional de $5\text{ a }25\text{ anos}$ (`HeavyTimberAndCoppiceIntent`), impondo janelas de corte estritamente na dormência da seiva (`soilDormancyTempMaxMk <= 278150` / $5{,}0\,^\circ\mathrm{C}$ ou repouso fisiológico da estação seca), crescimento líquido positivo da área basal do dossel (`basalAreaNetGrowthMinBp >= 2000` / $\ge +20{,}0\%$) e os invioláveis **Polígonos Sagrados de Santuário da Árvore-Mãe (`ERR_MOTHER_TREE_SANCTUARY_VETO`, `motherTreeSanctuaryOverlapCount == 0`)**.
   * Opera **Estufas Solares Térmicas & de Calor Residual** curando madeira estrutural até $\le 1.200\,\mathrm{bp}$ ($12{,}0\%$) de umidade de equilíbrio (`kilnTargetMoistureMaxBp: 1200`) para os encaixes *Kigumi* do `Scenario Xi` e madeiras acústicas de luthieria até $\le 800\,\mathrm{bp}$ ($8{,}0\%$) para os instrumentos do `Scenario Lambda`.
   * Compila a **Montagem de Linhagem Multidecadal da Cepa de Talhadia à Viga Kigumi & Luthieria (`CoppiceToKigumiAndTonewoodMontageV50`)** integrando `Scenario Zeta`/`Mu` (irrigação com águas cinzas de 72h & biocarvão-estruvita curado) $\to$ `Scenario Eta` Domínio A $\to$ `Scenario Beta` (transporte elétrico de baixo impacto rastreado via `storageVolumeCm3` e `transportMassMg`) $\to$ `Scenario Alpha`/`Xi`/`Lambda` (ingestão `MaterialStockLotV50`) $\to$ `Scenario Phi` (memória fenológica multidecadal dos Sábios Eméritos `T4_Emeritus_Sage`).
2. **Domínio B — O Nó de Extrativismo Ético 1-em-4 & Botica da Floresta / Micologia de Ensaio Duplo (`EtaForestApothecaryAndMycologyNode`):**
   * Impõe o **Teto Ético de Coleta Silvestre 1-em-4 (`ForagingQuotaIntent`, `wildForagingQuotaMaxBp <= 2500` / $\le 25{,}0\%$)** sobre frutos nativos (açaí, juçara, pequi, pinhão, baru), raízes medicinais, cascas e cogumelos, fechando automaticamente a mancha em `RESTING_FOR_WILDLIFE` assim que $2.500\,\mathrm{bp}$ são atingidos.
   * Opera a **Botica da Floresta & Micologia de Ensaio Duplo (`PharmacopoeiaBatchAttestation`, *Farmácia Viva*)**, exigindo **dois fitoterapeutas/químicos `T3` independentes do `Scenario Kappa` (`dualAssaySignatoriesCount >= 2`)** para verificar `amatoxinConcentrationNg == 0` e `heavyMetalMaxPpb < 100` antes de liberar lotes (`storageVolumeCm3`, `transportMassMg`) para o `Scenario Gamma`/`Delta` (cogumelos culinários, castanhas & ervas pró-lactação dos casulos pós-parto de 90 dias), `Scenario Chi` (fitoterápicos clínicos) e `Scenario Nu` (taninos vegetais e corantes naturais) via **Montagem da Botica da Floresta, Despensa Micológica & Taninos/Corantes Naturais (`ForestApothecaryAndTanninMontageV50`)**.
   * Integra desde o tick zero a **Via 4 de Santuário para Extrativistas Tradicionais, Guardiões de Sementes Crioulas & Farmácia Viva (`R0_GUEST`, `AnonymousForagerAndApothecaryPassV50`)**.

---

## 2. Índice dos Módulos de Engenharia Detalhada (`bra/detailed/`)

| Módulo | Arquivo | Conteúdo Técnico Principal |
| :--- | :--- | :--- |
| **Módulo 01** | [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) | DIDs dos nós `EtaSyntropicCoppiceAndKilnNode` e `EtaForestApothecaryAndMycologyNode`, plaquetas inox de linhagem, credenciais `2-de-2` da Farmácia Viva, montagens `CoppiceToKigumiAndTonewoodMontageV50` e `ForestApothecaryAndTanninMontageV50`, `@context` offline e shapes W3C `SHACL`. |
| **Módulo 02** | [02_semantic_intents.md](./02_semantic_intents.md) | 8 payloads JSON-LD canônicos (`RDFC-1.0`): `NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`, `OntologyLifecycleIntent`, `HeavyTimberAndCoppiceIntent`, `ForagingQuotaIntent`, `PharmacopoeiaBatchAttestation`, `MotherTreeSanctuaryAmendment` e cascata L4 de 3 níveis. |
| **Módulo 03** | [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) | 4 Lentes de Aplicação da Camada 6 (Caderno GIS Agroflorestal Offline & Linhagem Kigumi, Lousa de Ensaio Duplo `2-de-2` da Farmácia Viva & Medidor 1-em-4, Painel E-Ink `0 mW` da Estufa Solar, e Lente de Fitness $\mathcal{F}_{\mathrm{node}}$ & Isenção `RPPN`/`ITR`) + Funtor SI de Borda. |
| **Módulo 04** | [04_governance_models.md](./04_governance_models.md) | Matriz de governança policêntrica ($V_i(t) = 1 + R_i(t)$), Personalidade Constitucional da Floresta ($F_{\mathrm{eco}}$), equilíbrio 94%-`DORMANT`, equação de 5 pilares $\mathcal{F}_{\mathrm{node}}$ e canário Oasis de 10.000 ticks. |
| **Módulo 05** | [05_bpmn_workflows.md](./05_bpmn_workflows.md) | 3 fluxos executáveis BPMN 2.0: Ciclo de Vida Autopoiético do Nó, Montagem da Cepa de Talhadia à Viga Kigumi & Luthieria (`CoppiceToKigumiAndTonewoodMontageV50`), e Montagem de Extrativismo 1-em-4 & Farmácia Viva `2-de-2` (`ForestApothecaryAndTanninMontageV50`). |
| **Módulo 06** | [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) | Firewall anti-biopirataria em `l6_l7.sock`, pontes com `RPPN (Lei 9.985/2000)` / `Reserva Legal Sintrópica (Lei 12.651/2012)` / `Isenção 100% ITR (Lei 9.393/1996)`, `Lei de Sementes Crioulas (10.711/2003 Art. 8º § 3º)`, `Farmácias Vivas do SUS` e `PSA (Lei 14.119/2021)`. |


---

## 3. Acréscimos do Aprofundamento de Engenharia `v3.5` (Onda D — Biomateriais e Cura de Bacias *Água Serena*)

Todos os seis módulos acima foram elevados à versão **`v3.5`** com artefatos construíveis de agrofloresta, secagem solar de madeira, farmácia viva e hidrologia regenerativa:
* **Módulo 01:** `CoppiceRotationalYieldAndKilnCureLedgerV50`, `StillwaterWatershedHealingAndSoilSpongeLedgerV50` e forma W3C `SHACL` `eta:CoppiceStillwaterAndApothecaryShape`.
* **Módulo 02:** Intenções inteiras `@vocab: null` `CoppiceDormancyHarvestAndKilnAuditIntent` e `StillwaterSpongeInfiltrationAndApothecaryReleaseIntent`.
* **Módulo 03:** Console E-Ink/HTML5 offline ***Console de Campo Água Serena & Talhadia (`/l6/eta/stillwater-console`)***.
* **Módulo 04:** Matemática inteira exata de crescimento de área basal (parcela de `10 ha`), teto `1-em-4` e retenção de água em solo-esponja (`~185.000 L/ha` por `+100 bp` de matéria orgânica).
* **Módulo 05:** Fluxo BPMN 2.0 XML executável `EtaCoppiceStillwaterAndDualAssayProcess` (`col:zeroFloatVerified="true"`).
* **Módulo 06:** Lista de Materiais Estágio I (estufa solar, silvicultura, hidrologia e farmácia viva), paridade quebequense (`LADTF`/`LCMHH` e reembolso fiscal `85%`) e 6 manuais (`WOOD-01`..`WOOD-06`).
