# Cenário Alfa (`SCN-ALPHA-FAB`) — Suíte Detalhada de Engenharia Autopoiética & Ciclo de Vida (`v3.3`)

* **Cenário Conceitual Principal (PT-BR):** [../README.md](../README.md)
* **Detailed Engineering Suite (EN):** [../../detailed/README.md](../../detailed/README.md)
* **Especificação Full-Stack Versionada (`v1.0`):** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)
* **Registro de Decisões Arquiteturais:** [../../CHANGELOG.md](../../CHANGELOG.md)
* **Dossiê-Fonte da Rádio Lambda Brasil (Ep. 05):** [../../../../../doc/podcast/pt-br/episodes/ep05_source_pack.md](../../../../../doc/podcast/pt-br/episodes/ep05_source_pack.md)

---

## 1. Propósito Desta Suíte Detalhada de Engenharia

Enquanto o [README Principal do Cenário Alfa](../README.md) apresenta a visão conceitual da fabricação convivial, plantas paramétricas, reparo de ciclo completo e Biblioteca Comunitária de Ferramentas, esta pasta `bra/detailed/` fornece as **especificações de engenharia concretas e prontas para implementação** da **Filosofia Autopoiética do Ciclo de Vida do Nó & das Ontologias (`v3.3`)** em ambos os domínios físicos acoplados de `SCN-ALPHA-FAB`:

1. **Domínio A — O Nó de Oficina de Fabricação Multimodal, Retrofit & Remanufatura (`AlphaFabShopNode`):**
   * Células produtivas estacionárias e semiestacionárias: routers e fresadoras CNC de 3 e 4 eixos, bancadas de manufatura aditiva em polímero/metal, marcenaria estrutural e encaixes de madeira de manejo (`Cenário Xi` Kigumi em eucalipto/bracatinga/bambu-gigante), serralheria e solda TIG/MIG, bancadas de eletrônica e rebobinagem de motores, e a **Bancada de Produção de Kits de Retrofit Híbrido Direito-ao-Reparo Estágio II** (fabricando controladoras abertas RISC-V `GRBL`/`LinuxCNC`, fins de curso ópticos e kits de vibração harmônica MEMS para libertar eletrodomésticos e máquinas proprietárias de Estágio I em todo o assentamento).
2. **Domínio B — O Nó da Biblioteca Comunitária de Ferramentas, Café de Reparo & Almoxarifado de Triagem Circular (`AlphaToolLibraryNode`):**
   * Ferramentaria comunitária de empréstimo em comodato ($50\text{–}400+$ ferramentas manuais e elétricas etiquetadas com QR/NFC sob termos criptográficos de custódia `ToolCustodyLeaseV50`), bancadas comunitárias de triagem diagnóstica de **Café de Reparo** (`LifecycleRepairIntent`), **Almoxarifado de Desmonte Circular & Estoque Material (`fBOM`)** (`MaterialDisassemblyIntent` recuperando barras, chapas, madeiras, fixadores `M6`/`M8` e motores de passo para o inventário físico do nó), horários criativos fora de pico em $R_0$ (`PersonalSlotIntent` com `0` telemetria de vigilância) e **Via 4 de Acolhimento — Santuário de Reparo Emergencial & Fabricação Assistiva para Não-Membros (`R0_GUEST`, `AnonymousRepairSanctuaryTicketV50`)**.

---

## 2. Arquitetura dos Seis Módulos de Engenharia

| Módulo | Arquivo | Escopo Central de Engenharia |
| :--- | :--- | :--- |
| **Módulo 01** | [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) | **Identidades Semânticas, Ontologia de Material Consumido (`RAW_FEEDSTOCK` vs. `DEVELOPED_INTERMEDIATE`) & Ciclo de 6 Estágios:** DIDs de duplo domínio, credenciais `BBS+` do Pilar II (`Cenário Capa`), tíquetes de santuário Via 4, **`MaterialStockLotV50`** (carretéis de filamento vs. madeira já pré-cortada, espaço de armazenamento `storageVolumeCm3`, caixa delimitadora `um`, peso de transporte `transportMassMg`), **`VisualArtifactBundleV50`** (`glTF`/`STEP`/`SVG`/E-Ink) e formas W3C `SHACL` de **`RecursiveCompositeNodeV50`**. |
| **Módulo 02** | [02_semantic_intents.md](./02_semantic_intents.md) | **Intenções Semânticas Sem Ponto Flutuante, Montagens Compostas Recursivas Multimateriais & Aptidão em 5 Pilares:** Cargas JSON-LD em inteiros SI de 64 bits (`floats == []`, `@vocab: null`) para `NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`, `OntologyLifecycleIntent`, **`ArtifactFabricationIntent` (combinando polímero 3D de carretel + madeira pré-cortada `DEVELOPED_INTERMEDIATE` + metal usinado com leitura de espaço de estante e peso de transporte)**, `LifecycleRepairIntent` e `PersonalSlotIntent`. |
| **Módulo 03** | [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) | **Especificações de UI/UX da Camada 6 — *A Oficina*, Compositor Planta-como-Fluxo & Modalidades Sem Tela:** Wireframes e WebComponents (`<alpha-workshop-genesis-wizard>`, **`<alpha-recursive-composite-composer>`**, `<alpha-parametric-bom-inspector>`, `<alpha-tool-custody-crib>`, `<alpha-retrofit-harmonic-monitor>`), regras de Localização SI na Borda (`1,5 polegadas` $\to 38.100\,\mu\mathrm{m}$), `0` telemetria em sessões $R_0$ e interfaces E-Ink, pedal duplo e voz offline. |
| **Módulo 04** | [04_governance_models.md](./04_governance_models.md) | **Governança Adaptativa à Escala, $V_i(t) = 1 + R_i(t)$ & Jurisprudência do Nó Envolvente:** Matemática exata em pontos-base no Livro-Contábil para $N_s = 1$, veto diádico em $N_s = 2$ e guildas multi-baia $N_s > 2$; **Veto Ético de Design da Câmara do Comum ($N_p$)**; **Equilíbrio Dormente ("A Assíntota $\TeX$")** para plantas estáveis; integração de reputação a partir de $R_i(0) = 0$ via retrofits Estágio II (`Cenário Capa`); e Jurisprudência de Duas Velocidades do Hipervisor do Nó Envolvente (`cB`, `mW`, `ng/m^3`). |
| **Módulo 05** | [05_bpmn_workflows.md](./05_bpmn_workflows.md) | **Fluxos BPMN 2.0 Executáveis na Camada 4, Composição Recursiva Planta-como-Fluxo & Cascata em 3 Níveis:** Definições completas em XML BPMN 2.0 sem floats e diagramas Mermaid para Gênese de Duplo Domínio, Cascata de 3 Níveis, Evolução em 3 Eixos, Descomissionamento em 6 Portões e **`AlphaRecursiveCompositeBlueprintProcess` (executando a planta como fluxo BPMN multimodal apoiado por artefatos visuais, pulando serra bruta para madeira pré-cortada, recatalogando sobras e vinculando transporte no `Cenário Beta`)**. |
| **Módulo 06** | [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) | **Provedores da Camada 7, Libertação de Hardware Estágio I$\to$III & Chassis Jurídicos:** Adaptadores REST/JSON pelo `l6_l7.sock` (`col-adversaryd`) para aquisição atacadista de componentes-folha (`ProcurementIntent`), usinagem excedente com desligamento automático em $\Phi_t = \text{R\$ } 0,00$, progressão de hardware Estágio I$\to$II$\to$III e blindagem jurídica (`Comodato Art. 579 CC`, `Ato Cooperativo Lei 5.764/71`, `NR-10`/`NR-12`, `TTC Lei 13.465/2017` e equivalentes globais). |

---

## 3. Invariantes Arquiteturais Aplicados em Todos os Seis Módulos

1. **Zero Aritmética de Ponto Flutuante (`floats == []`):** Todas as dimensões (`um`, `nm`), tolerâncias (`um`), rotações de fuso (`mrad_s` ou `Hz`), velocidades de avanço (`um_s`), potência elétrica (`mW`), pressão acústica (`cB`), limites de particulados em suspensão (`ng_m3`), vibração harmônica de rolamentos (`ug_rms`) e pesos em pontos-base (`bp`) são codificados estritamente como inteiros de 64 bits (`int64_t` / `uint64_t`) no Livro-Contábil.
2. **Fronteira de Mundo Fechado (`@vocab: null`):** Toda carga de intenção da Camada 6 rejeita propriedades JSON-LD não declaradas na fronteira do `col-gatewayd` e fixa um `@context` offline endereçado por conteúdo (`Context_CID`).
3. **Privacidade Criativa $R_0$ Inviolável & Santuário de Reparo Emergencial Via 4 (`CCI-2`):** Agendamentos fora de pico via `PersonalSlotIntent` registram zero telemetria sobre a peça criada (contabilizando apenas exergia agregada do fuso em `J` e ticks discretos de desgaste de fresa), e reparos emergenciais de não-membros (`R0_GUEST`) são atendidos imediatamente a partir da Reserva de Estoque Material $R_0$ de `1.500 bp` sem exigência de documento ou saldo.
4. **Respeito ao Hipervisor do Nó Envolvente Cego ao Domínio (`CCI-4`):** Tanto o `AlphaFabShopNode` quanto o `AlphaToolLibraryNode` obedecem às concessões físicas de fronteira (`EnvelopingBoundaryLeaseV50`: acústica em `cB`, elétrica em `mW`, térmica em `mK`, particulados em `ng_m3`), mantendo soberania interna sob os **Quatro Pilares Constitucionais**.


---

## 4. Índice de Módulos do Aprofundamento de Engenharia `v3.5`

Cada módulo detalhado neste diretório foi elevado ao nível de engenharia `v3.5` sem ponto flutuante:

| Módulo | Atualização de Engenharia `v3.5` | Artefatos Canônicos |
| :--- | :--- | :--- |
| [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) §5 | Travas SHACL de mundo fechado para fabricação convivial, retalhos, rolamentos/poeira e *Kintsugi*/Modalidade 6 | `ConvivialFabAndOffcutCribLedgerV50`, `KintsugiAndModality6CircularLedgerV50`, `alpha:ConvivialFabAndToolLibraryShape` |
| [02_semantic_intents.md](./02_semantic_intents.md) §4 | Intenções de auditoria em inteiros de 64 bits (`@vocab: null`) para retalhos, vibração, poeira e veto ético | `ConvivialFabAndOffcutCribAuditIntent`, `ShopBearingDustAndEthicalVetoAuditIntent` |
| [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) §6 | Console offline vedado contra poeira para biblioteca NFC, berço de retalhos e medidores ao vivo | `/l6/alpha/workshop-crib-console` |
| [04_governance_models.md](./04_governance_models.md) §6 | Provas inteiras de rendimento de chapa, RMS de rolamento, PM2.5, cota `R0` e trava anti-armamento | `SCHEMA_VIOLATION_WEAPONS_OR_PLANNED_OBSOLESCENCE`, `SCHEMA_VIOLATION_SHOP_SAFETY_OR_DUST_ENVELOPE` |
| [05_bpmn_workflows.md](./05_bpmn_workflows.md) §3 | XML BPMN 2.0 sem ponto flutuante em toda a suíte + ciclo completo de retalhos, segurança e veto ético | `AlphaFabOffcutCribAndSafetyLoopProcess` (mais os 6 fluxos `v3.3` endurecidos) |
| [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) §5–§7 | BOM Estágio I `IIS3DWB`/`SPS30`/HEPA/NFC, carapaça **Loi 29** & `CNESST` do Quebec e 6 manuais | `FAB-01`–`FAB-06` |
