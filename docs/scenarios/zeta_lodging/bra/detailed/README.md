# Especificação de Engenharia Detalhada — Cenário Zeta: Moradia Desmercantilizada em Termo Territorial Coletivo & Casas de Banhos Regenerativas (`SCN-ZETA-LODGE`)

* **Código do Cenário:** `SCN-ZETA-LODGE` (Onda C — Moradia Desmercantilizada Aluguel-Zero em `TTC`/`CDRU`, Hipervisor Primário de Nó Envolvente, Casas de Banhos Hidrônicas & Saneamento de Biocarvão)
* **Versão Arquitetural:** `v3.3` (Filosofia Autopoiética do Ciclo de Vida do Nó & das Ontologias + Montagens de Intenções Entre Cenários)
* **Documento Conceitual Pai:** [../README.md](../README.md)
* **Edição Global em Inglês:** [../../detailed/README.md](../../detailed/README.md)

---

## 1. Escopo Arquitetural de Duplo Domínio Acoplado

A suíte de engenharia detalhada do **Cenário Zeta (`SCN-ZETA-LODGE`)** especifica a arquitetura completa das Camadas 4 a 7 para dois domínios operacionais intimamente acoplados:

1. **Domínio A — O Nó de Moradia Desmercantilizada em `TTC`/`CDRU`, Santuário $R_0$ Sem Telas & Hipervisor Primário de Nó Envolvente Predial (`ZetaDecommodifiedShelterNode`):**
   * Orquestra a guarda residencial vitalícia e desmercantilizada (`HousingStewardshipIntent`, `internalRentBcc == 0` no Livro-Contábil), a hospitalidade recíproca a pares visitantes e as Suítes de Santuário de Crise / Porto Seguro em `< 500 ms` (`LodgingIntent`, `standingRefugeReserveMinBp >= 500`), além do piso incondicional de $43{,}2\,\mathrm{MJ/dia}$ (`dailyUtilityBaselineMj: 43` / $12\,\mathrm{kWh/dia}$) de conforto elétrico e térmico.
   * Impõe a **Fronteira Arquitetônica da Não-Representação (`R0_INTERIOR_DARK`, `r0InteriorSensorsPermitted == false`)** e atua como o **Hipervisor Primário de Nó Envolvente de Edifício e Quadra (`EnvelopingBoundaryLeaseV50`)**, governando todos os nós-filhos internos (`Scenario Gamma` padaria, `Scenario Delta` ala infantil com escudo de soneca Prioridade `950` $\le 4.000\,\mathrm{cB}$, `Scenario Lambda` estúdio musical, `Scenario Alpha`/`Nu` ateliês e suítes residenciais $R_0$) via **Jurisprudência de Duas Velocidades** (Via Rápida `priority: 999` de preempção de perigo L2 + Via Lenta de compilação de precedentes via *Semantic Diff*).
   * Compila a **Montagem de Moradia Adaptativa pelo Ciclo da Vida & Hospitalidade Inter-Assentamentos (`AdaptiveShelterAndHospitalityMontageV50`)** integrando `Scenario Zeta` + `Scenario Xi`/`Alpha` (reconfiguração de divisórias modulares Kigumi e fabricação de mobiliário rastreada via `storageVolumeCm3` e `transportMassMg`) + `Scenario Omicron`/`Delta`/`Tau`/`Phi` (permutas adaptativas para casulos de recém-nascidos, unificações/saídas familiares, primeiro estúdio na emancipação juvenil Estágio IV e suítes térreas sem degraus para idosos) + `Scenario Beta`/`Gamma`/`Lambda` (mudanças com triciclo de carga, marmitas de boas-vindas e saraus culturais opcionais `SkillOfferingBarterIntent`).
2. **Domínio B — O Nó da Casa de Banhos Regenerativa Aquecida por Calor Residual, Serpentina de Cobre `DWHR` ($\ge 5.500\,\mathrm{bp}$), Jardim Filtrante de 72 Horas & Saneamento de Biocarvão a Pressão Negativa (`ZetaRegenerativeBathhouseNode`):**
   * Captura o calor residual de servidores resfriados a líquido (`Scenario Zero`/`Epsilon`), fornos de pão (`Scenario Gamma`) e fundições (`Scenario Theta`), somado a serpentinas de cobre `DWHR` (`dwhrEfficiencyMinBp >= 5500` / $\ge 55{,}0\%$), para aquecer piscinas minerais de imersão a $313.150\,\mathrm{mK}$ ($40{,}0\,^\circ\mathrm{C}$), saunas de cedro a $358.150\,\mathrm{mK}$ ($85{,}0\,^\circ\mathrm{C}$) e lavanderia comunitária a ozônio (`BathhouseAndLaundrySlotIntent`).
   * Opera **Jardins Filtrantes Subsuperficiais de 72 Horas (`wetlandHrtMinS >= 259200`)** purificando águas cinzas para irrigação de pomares do `Scenario Eta` e **Câmaras de Biocarvão & Estruvita a Pressão Negativa (`compostVaultMaxPressurePa <= -25` — $100\%$ sem odor)** exportando lotes curados de nutrientes (`storageVolumeCm3`, `transportMassMg`) para a biorrefinaria do `Scenario Mu` (`ThermodynamicBathhouseAndNutrientMontageV50`).
   * Integra desde o tick zero a **Via 4 de Santuário para Pessoas Desabrigadas, Refugiados Climáticos & Acolhimento de Crise (`R0_GUEST`, `AnonymousShelterAndBathhouseSanctuaryPassV50`)**.

---

## 2. Índice dos Módulos de Engenharia Detalhada (`bra/detailed/`)

| Módulo | Arquivo | Conteúdo Técnico Principal |
| :--- | :--- | :--- |
| **Módulo 01** | [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) | DIDs dos nós `ZetaDecommodifiedShelterNode` e `ZetaRegenerativeBathhouseNode`, invariante `R0_INTERIOR_DARK`, `EnvelopingBoundaryLeaseV50`, montagens `AdaptiveShelterAndHospitalityMontageV50` e `ThermodynamicBathhouseAndNutrientMontageV50`, `@context` offline e shapes W3C `SHACL`. |
| **Módulo 02** | [02_semantic_intents.md](./02_semantic_intents.md) | 8 payloads JSON-LD canônicos (`RDFC-1.0`): `NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`, `OntologyLifecycleIntent`, `HousingStewardshipIntent`, `LodgingIntent`, `BathhouseAndLaundrySlotIntent`, `SkillOfferingBarterIntent` e cascata L4 de 3 níveis. |
| **Módulo 03** | [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) | 4 Lentes de Aplicação da Camada 6 (*A Lente do Hipervisor de Nó Envolvente* & Quiosque de Moradia Adaptativa, Lousa da Ronda de 15 Minutos da Casa de Banhos/`DWHR`/Jardim Filtrante de 72h, Quadro de Hospitalidade & Saraus, e Lente de Fitness $\mathcal{F}_{\mathrm{node}}$ & Quitação $\Phi_t = 0$) + Funtor SI de Borda. |
| **Módulo 04** | [04_governance_models.md](./04_governance_models.md) | Matriz de governança policêntrica ($V_i(t) = 1 + R_i(t)$), prevenção matemática ao poder de senhorio ($B=1$ por morador), Jurisprudência de Duas Velocidades, equação de 5 pilares $\mathcal{F}_{\mathrm{node}}$ e canário Oasis de 10.000 ticks. |
| **Módulo 05** | [05_bpmn_workflows.md](./05_bpmn_workflows.md) | 3 fluxos executáveis BPMN 2.0: Ciclo de Vida Autopoiético do Nó, Montagem de Moradia Adaptativa Kigumi & Hipervisor Envolvente (`AdaptiveShelterAndHospitalityMontageV50`), e Montagem Termodinâmica da Casa de Banhos & Ciclo de Nutrientes (`ThermodynamicBathhouseAndNutrientMontageV50`). |
| **Módulo 06** | [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) | Firewall `R0_INTERIOR_DARK` em `l6_l7.sock`, pontes com `TTC (Lei 13.465/2017)` / `CDRU` / `Bem de Família (Lei 8.009/1990)`, `Tema 174 STJ (ITR Agroecológico)` / `IPTU Verde`, `ABNT NBR 13969` e desligamento automático `VLAN 40` em $\Phi_t = \text{R\$ } 0{,}00$ ($D_t \to 0\,\mathrm{bp}$). |


---

## 3. Índice de Módulos do Aprofundamento de Engenharia `v3.5`

Cada módulo detalhado neste diretório foi elevado ao nível de engenharia `v3.5` sem ponto flutuante:

| Módulo | Atualização de Engenharia `v3.5` | Artefatos Canônicos |
| :--- | :--- | :--- |
| [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) §6 | Travas SHACL de mundo fechado para moradia, *Luz de Varanda*, `DWHR` e zona úmida/câmara | `DecommodifiedShelterAndPorchlightLedgerV50`, `RegenerativeBathhouseAndWetlandLedgerV50`, `zeta:DecommodifiedShelterAndBathhouseShape` |
| [02_semantic_intents.md](./02_semantic_intents.md) §4 | Intenções de auditoria em inteiros de 64 bits (`@vocab: null`) para abrigo e casa de banhos | `DecommodifiedShelterAndPorchlightAuditIntent`, `BathhouseDwhrWetlandAndVaultAuditIntent` |
| [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) §4 | Quiosque offline de vestíbulo estritamente fora das portas `R0_INTERIOR_DARK` | `/l6/zeta/vestibule-bathhouse-console` |
| [04_governance_models.md](./04_governance_models.md) §5 | Provas inteiras exatas de `DWHR`, `HRT` de 72 h, pressão negativa e trava anti-rentismo | `SCHEMA_VIOLATION_LANDLORDISM_OR_R0_SURVEILLANCE`, `SCHEMA_VIOLATION_BATHHOUSE_THERMAL_OR_SANITATION` |
| [05_bpmn_workflows.md](./05_bpmn_workflows.md) §5 | XML BPMN 2.0 sem ponto flutuante para casa de banhos e ciclo completo de abrigo/*Luz de Varanda* | `ZetaThermodynamicBathhouseProcess`, `ZetaShelterPorchlightAndBathhouseLoopProcess` |
| [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) §5–§7 | BOM Estágio I de vestíbulo/banhos, carapaça `FUS`/`TAL`/`Q-2, r. 22` do Quebec e 6 manuais | `SHLT-01`–`SHLT-06` |
