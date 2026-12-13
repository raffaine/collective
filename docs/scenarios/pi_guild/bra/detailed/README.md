# Suíte de Especificação de Engenharia Detalhada (`v3.3`) — Cenário Pi: Mosaico Policêntrico de Guildas, Sinalizadores de Demanda e Tratados Ricardianos (`SCN-PI-GUILD`)

* **Identificador do Cenário:** `SCN-PI-GUILD`
* **Onda Horizontal:** Onda E (Terceiro Lugar, Ciência Epistêmica, Cultura e Guildas Policêntricas)
* **Visão Conceitual:** [../README.md](../README.md)
* **Especificação Full-Stack Versionada:** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)
* **Edição em Inglês (Detailed Suite EN):** [../../detailed/README.md](../../detailed/README.md)

---

## 1. Arquitetura Operacional de Nó de Domínio Duplo

Para evitar que a governança de tratados inter-vales e a agregação de demanda se cristalizem em uma burocracia estatal centralizada sobre forças-tarefa temporárias de campo e laboratórios de retrofit de hardware, o Cenário Pi separa sua superfície operacional em dois arquétipos de nó especializados:

1. **Domínio A — Estúdio de Tratados Ricardianos Policêntricos, Farol Estigmérgico de Demanda e Compensação Bilateral `BCC` (`PiPolycentricTreatyAndDemandBeaconNode`):**
   * **Responsabilidade Central:** Governa o mosaico policêntrico tridimensional (Comunidades Espaciais $\times$ Guildas de Ofício Não-Espaciais), o **Estúdio de Tratados Ricardianos Multipartes de 4 Estágios (`PolycentricMultiPartyRicardianTreaty`, `Treaty_CID` + co-assinatura física por limiar `FROST`)**, a captura de demanda preservadora de privacidade (`AggregatedIntentDemandSignal` $\to$ `MeshGrowthBeacon`), os Canais Bilaterais de Compensação de Soma Zero (`BCC`: $B_{u \to v}(t) + B_{v \to u}(t) = 0\,\mu\mathrm{J}$ no Livro-Contábil) e a Dupla Guarda de Integridade (Demurrage Anti-Isolacionismo e Estrangulamento Anti-Sifão).
   * **Invariantes Constitucionais:** Equivalência Ricardiana Tripartite (`Treaty_CID` vinculando prosa humana + esquema canônico W3C JSON-LD + máquina de estados determinística BPMN de Camada 4), teste de estresse obrigatório de 10.000 ticks no Oasis (`Camada 1b`, `0x01`) comprovando que as reservas locais $F_{\mathrm{eco}} + B_{\mathrm{baseline}}$ jamais podem ser violadas (`localSurvivalAndEcoFloorProtectedVerified == true`) e metas de redundância produtiva regional $k \ge 3$ (`minRegionalProducerRedundancyK >= 3`).
2. **Domínio B — Enxame Efêmero de Mutirão Autodissolúvel e Forja de Kits de Retrofit Direito-ao-Reparo de Estágio II (`PiEphemeralSwarmAndStage2RetrofitForgeNode`):**
   * **Responsabilidade Central:** Governa **Enxames Efêmeros de Mutirão (`WorkBeeSwarmCharter`, `WorkBeeSwarmDeliveryReceipt` com `autoDissolveOnCompletion == true`)** que reúnem equipes multi-guildas para levantamentos de galpões, colheitas ou obras de infraestrutura e se dissolvem automaticamente na entrega, ao lado da **Forja de Kits Híbridos de Retrofit Direito-ao-Reparo de Estágio II e Franquia de Código Aberto (`BPVPCapabilityAdvertisement`, `Stage2RetrofitKitAndFranchiseLotV50`: `storageVolumeCm3`, `transportMassMg`, `openHardwareRiscVRetrofitVerified == true`, `franchiseRoyaltyAndRentBp == 0`)** (`D5`, `D7`).
   * **Invariantes Constitucionais:** Zero ossificação de comitês permanentes (`autoDissolveOnCompletion == true` destrói a Lei de Ferro da Oligarquia no nível criptográfico) e $0\,\mathrm{bp}$ de aluguel de franquia em todos os kits de retrofit RISC-V de código aberto e constituições de guilda.

---

## 2. Índice Modular de Engenharia

| Módulo | Link do Arquivo | Escopo de Engenharia e Foco de Verificação |
| :--- | :--- | :--- |
| **Módulo 01: Identidades, Ontologias e SHACL** | [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) | Shapes `SHACL` de Domínio Duplo (`PiPolycentricTreatyAndDemandBeaconNode`, `PiEphemeralSwarmAndStage2RetrofitForgeNode`), `Stage2RetrofitKitAndFranchiseLotV50` (`storageVolumeCm3`, `transportMassMg`), `DemandBeaconToAutopoieticFranchiseAndRedundancyMontageV50`, `EphemeralMultiGuildWorkBeeSwarmAutoDissolveMontageV50`, `AnonymousGuildAgoraAndRetrofitDiscoveryPassV50` e o Ciclo de Vida Ontológico de 6 Estágios. |
| **Módulo 02: Intenções Semânticas e Payloads** | [02_semantic_intents.md](./02_semantic_intents.md) | Payloads JSON-LD zero-float, `@vocab: null` para `PolycentricMultiPartyRicardianTreaty`, `MeshGrowthBeacon`, `WorkBeeSwarmCharter`, `BPVPCapabilityAdvertisement`, as duas intenções de montagem entre cenários e as 4 intenções de ciclo de vida (`NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`, `OntologyLifecycleIntent`). |
| **Módulo 03: UI/UX, Lentes e Modalidades Sem Tela** | [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) | 6 Lentes Operacionais Soberanas (Estúdio de Tratados Ricardianos de 4 Estágios, Mapa Estigmérgico `MeshGrowthBeacon`, Quadro de Enxame Efêmero de Mutirão Autodissolúvel, Bancada de Forja de Kits de Retrofit de Estágio II, Termômetro de Reciprocidade Bilateral `BCC` e Quiosque da Via 4), Localização SI de Borda e 4 wireframes ASCII. |
| **Módulo 04: Governança Adaptativa e Adequação** | [04_governance_models.md](./04_governance_models.md) | Peso de voto unificado $V_i(t) = 1 + R_i(t)$ através de $N=1 \to N_s=2\text{–}5 \to N_s > 1, N_p > 1$, Subsidiariedade Bicameral Espacial $\times$ Não-Espacial, Dupla Guarda de Integridade, Adequação de 5 Pilares ($\mathcal{F}_{\mathrm{node}} \in [0, 10{,}000\,\mathrm{bp}]$) e Descomissionamento Limpo de 6 Portões. |
| **Módulo 05: Fluxos de Trabalho BPMN 2.0 Executáveis** | [05_bpmn_workflows.md](./05_bpmn_workflows.md) | Máquinas de estado e fluxogramas Mermaid para o Laço de Tratados Ricardianos de 4 Estágios e `MeshGrowthBeacon`, Enxame de Mutirão Autodissolúvel e Forja de Kits de Retrofit de Estágio II, Cascata BPMN L4 de 3 Níveis, Montagens Entre Cenários e Ciclo de Vida Autopoético do Nó. |
| **Módulo 06: Provedores Camada 7, APIs e Retrofits** | [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) | Compartimentalização jurídica multi-entidades anticontágio (`CLT`/`TTC`, `Associação Civil`, `Lei 5.764/1971 Arts. 6º–8º e 79`, `Lei de Arbitragem 9.307/1996`), compensação intercooperativa, Filtro de Camuflagem Semântica Mundana e Libertação Zero-Stat Estágio I $\to$ Estágio III. |


---

## 3. Acréscimos do Aprofundamento de Engenharia `v3.5` (Governança Cívica Multicapacidade $R_2$ e Par `Pi` $\leftrightarrow$ `Epsilon`)

Todos os seis módulos acima foram elevados à versão **`v3.5`** como pedra angular cívica para nós produtivos multicapacidade dentro de um Comum $R_2$ envolvente:
* **Módulo 01:** `EnvelopingR2CapacityLedgerV50`, `PiEpsilonFluidCarapaceBindingV50` e forma W3C `SHACL` `pi:EnvelopingR2CivicCapacityShape`.
* **Módulo 02:** Intenções inteiras `@vocab: null` `EnvelopingR2MultiCapacityAllocationIntent` e `PiEpsilonFluidGovernanceSyncIntent`.
* **Módulo 03:** Quadro E-Ink/HTML5 offline ***Ágora* — Painel Cívico Multicapacidade $R_2$ (`/l6/pi/r2-capacity-board`)**.
* **Módulo 04:** Teto inteiro exato de 64 bits de utilização $R_2$ ($U_{\mathrm{R2,bp}} \ge 8.500\,\mathrm{bp} \implies$ `MeshGrowthBeacon` horizontal) e **Teorema de Não Interferência da Subsidiariedade Bicameral** (Comum Espacial $\perp$ Guilda de Ofício).
* **Módulo 05:** Fluxo BPMN 2.0 XML executável `PiEnvelopingR2CivicCapacityAndEpsilonSyncProcess` (`col:zeroFloatVerified="true"`).
* **Módulo 06:** Matriz cívica $R_2$ de 6 nós (`45 kW`), paridade federativa quebequense (`RLRQ c. C-67.2`, `RLRQ c. E-1.1.1`, `FUS` `art. 1270 C.c.Q.`) e 6 manuais de governança (`FED-01`..`FED-06`).

---

## 4. Adição da Lente `v3.6`: ***Politeia*** — Governança Cívica Ecológica Orgânica (`R3`–`R6`, `/l6/pi/politeia`)

Os seis módulos incorporam a camada **`v3.6` *Politeia*** (`LENS-PI-POLITEIA`) de governança cívica federada em `R3`–`R6` (*Horizons: Cidades* e *Horizons: Terra*):
* **Módulo 01:** `PoliteiaOrganicCivicFederationLedgerV50` no Livro-Contábil + forma W3C `SHACL` fechada [shacl_pi_politeia_v36.jsonld](../../../../../core/6_intent/shacl/shacl_pi_politeia_v36.jsonld) travando estímulo não coercitivo de bacia (`R3`) e biorregião (`R4`), limites geológicos (`R5`) e `R6` como único anel pré-existente.
* **Módulo 02:** Intenções inteiras `@vocab: null` `PoliteiaOrganicFederationCharterIntent` e `PoliteiaDelegateMandateRotationIntent`.
* **Módulo 03:** Painel E-Ink/HTML5 offline ***Politeia*** (`/l6/pi/politeia`).
* **Módulo 04:** Teoremas inteiros de Anti-Hegemonia (`<= 1.500 bp`), Mandato Imperativo (`<= 180 d`) e separação nítida frente às Guildas de Produção `Pi + Epsilon`.
* **Módulo 05:** Fluxo BPMN 2.0 XML executável `PiPoliteiaOrganicCivicFederationProcess` (`col:zeroFloatVerified="true"`).
* **Módulo 06:** Interface civil de Camada 7 (`MROSC`, `Lei 5.764/1971`, *Loi sur les coopératives*, `CNCA`, `FARA`) e manuais `POL-01`..`POL-04`.

---

## 5. Adição da Lente `v3.6`: ***Tékhne*** (`Pi + Epsilon`) — Fluidez Temporal das Guildas de Produção e Triagem Trabalhista/Sindical (`/l6/pi/techne`)

Os seis módulos incorporam a camada **`v3.6` *Tékhne*** (`LENS-PI-TECHNE`) pareada ao **`Cenário Epsilon` (*Égide*)**:
* **Módulo 01:** `TechneProductionGuildAndEpsilonLaborLedgerV50` no Livro-Contábil + forma W3C `SHACL` fechada [shacl_pi_techne_v36.jsonld](../../../../../core/6_intent/shacl/shacl_pi_techne_v36.jsonld) travando o Gradiente de Volatilidade Temporal (`<= 730 d` nas guildas de base vs. unidades construtivas planetárias de tempo longo) e a triagem trabalhista/sindical em duas vias do *Épsilon*.
* **Módulo 02:** Intenções inteiras `@vocab: null` `TechneGuildTemporalCharterAndCoalescenceIntent` e `TechneEpsilonLaborAndUnionBridgeIntent`.
* **Módulo 03:** Painel E-Ink/HTML5 offline ***Tékhne*** (`/l6/pi/techne`).
* **Módulo 04:** Teorema Antitirania de Volatilidade Temporal (coalescência de padrões provados pela realidade ao comum planetário) e Prova de Decisão em Duas Vias (Cooperativa Interna vs. Carapaça L7 Obrigatória).
* **Módulo 05:** Fluxo BPMN 2.0 XML executável `PiEpsilonTechneProductionGuildLaborBridgeProcess` (`col:zeroFloatVerified="true"`).
* **Módulo 06:** Matriz tri-jurisdicional de Trabalho, Certificações e Sindicatos (`CLT`/`CREA`/`CCT`, `CNESST`/`CCQ`/`OIQ`/`Loi R-20`, `FLSA`/`OSHA`) e manuais `TEC-01`..`TEC-04`.
