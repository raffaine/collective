# Módulo 04: Governança Adaptativa à Escala, Adequação de Atendimento ($\mathcal{F}_{\mathrm{node}}$) & Terminação Limpa em 6 Portões — Cenário Épsilon (`SCN-EPSILON-COWORK`)

* **Cenário:** Cenário Épsilon — Café-Portal de Terceiro Lugar Zero-ID, Comum Computacional & Carapaça Cooperativa (`SCN-EPSILON-COWORK`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/04_governance_models.md](../../detailed/04_governance_models.md)

---

## 1. Voz Unificada da Camada 5 através das Escalas Humanas ($N=1 \longrightarrow N_s \ge 1, N_p > 1 \longrightarrow N_s > 1, N_p > 1$)

Tanto no **Domínio A (`EpsilonThirdPlacePortalAndComputeNode`)** quanto no **Domínio B (`EpsilonCooperativeCarapaceAndGpoNode`)**, a governança da Camada 5 ancora-se na equação unificada de peso de voto restrita estritamente aos **Membros do Nó ($N_s$)**:

$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \left(V_{i,\mathrm{bp}}(t) = 10.000 + R_{i,\mathrm{bp}}(t)\right)$$

onde $B = 1$ ($10.000\,\mathrm{bp}$) é a **Base Cívica Universal** não-decaível e $R_i(t)$ é a reputação de guarda do Terceiro Lugar, do cluster computacional e do enclave fiduciário com decaimento temporal ($\tau_{1/2}$) no Livro-Contábil, sujeita ao piso anticaptura $N_s > R_i(t) + 2$:

1. **Escala do Guardião Solitário ($N = 1 \implies N_s = 1, N_p = 1$ — Autonomia Policêntrica Sobreposta):**
   * *Contexto:* Um morador, artesão independente ou trabalhador remoto operando seu recanto doméstico de estudo ou ocupando uma bancada dentro de um salão multi-guildas enquanto importa a constituição externa de uma guilda da Camada 5 (`Cenário Pi`/`Alfa`).
   * *Governança:* **100% de autonomia interna + separação física entre trabalho externo e vida soberana.** Mesmo fisicamente situado dentro de um salão compartilhado, as regras internas de ofício do guardião $N=1$ permanecem autogovernadas—interagindo com o **Hipervisor de Nó Envolvente** do piso unicamente por meio de uma concessão de fronteira cega ao domínio (`cB`, `mW`, `mK`, `mm`). A chave rotativa de latão separa fisicamente o trabalho remoto diurno (`VLAN 40`) da vida soberana (`VLAN 30`).
2. **Guardião Único / Núcleo Pequeno Atendendo um Núcleo de Vizinhos ($N_s = 1\text{ ou pequeno núcleo}, N_p > 1\text{ domicílios do bairro}$):**
   * *Contexto:* Uma varanda compartilhada de estudo, gráfica de garagem, link de fibra óptica e clube de compras coletivas no atacado (`GPO`) atendendo de $5\text{ a }15$ famílias ($N_p > 1$), além de vizinhos acolhidos pelo **Santuário da Via 4 (`AnonymousThirdPlaceAndPortalSanctuaryPassV50`)**.
   * *Governança:*
     * **Poder de Compra no Atacado Sem Dor de Cabeça Contábil:** Todas as $N_p$ famílias lançam suas necessidades mensais de insumos básicos na fila `GpoWholesaleAggregationIntent`; um único guardião administrativo em rodízio assina o pedido atacadista consolidado uma vez por mês.
     * **Etiqueta de Silêncio & Wi-Fi Isolado de Visitantes:** As mesas compartilhadas de estudo mantêm $\le 4.000\,\mathrm{cB}$ nos dias úteis via concessões `EnvelopingBoundaryLeaseV50` com TTL finito, enquanto visitantes usam o Wi-Fi isolado na `VLAN 40`.
3. **Guilda Multi-Guardiões Atendendo uma Comunidade & Biorregião ($N_s > 1\text{ guardiões}, N_p > 1\text{ comunidade & nós pares}$):**
   * *Contexto:* Um Café-Portal de Terceiro Lugar, coworking cooperativo, cluster computacional hidrônico e guilda de `Carapaça-como-Serviço` ($N_s = 15 \to 80+$ membros distribuídos em $K$ nós-filhos sobrepostos) atendendo todo o assentamento e nós irmãos ($R_2 \dots R_4$).
   * *Governança:*
     * **Piso Anticaptura ($N_s > R_i(t) + 2$) & Jurisprudência de Piso em Duas Velocidades:** Nenhum administrador de servidores ou contador fiduciário com alto $R_i$ pode sobrepujar a base cívica dos $N_s$ membros do piso. Quando dois nós sobrepostos sofrem atrito de fronteira (ex.: o exaustor de solda `cB` de uma bancada eletrônica vs. a concessão de silêncio de uma sala de leitura vizinha), a **Jurisprudência de Via Rápida** aplica TTLs finitos e preempção de perigo na Camada 2 (`priority: 999`), enquanto a **Jurisprudência de Via Lenta** descompila bloqueios recorrentes da Camada 4 em um **Diferencial Semântico (*Semantic Diff*) na Camada 6**, ratificado pelos $N_s$ membros em um precedente compilado no `col-execd`.
     * **Sorteio Criptográfico (`Sortição VRF`), Teto Duro $\Phi_t = \text{R\$ } 0,00$ ("Cláusula Anti-WeWork") & Equilíbrio Dormente ("A Assíntota $\TeX$"):** Os signatários `carapace:fiduciary` rodam obrigatoriamente por sortição VRF, e assim que a receita mensal externa cobre $\Phi_t$, a captação comercial desacelera automaticamente. Uma vez estabilizadas as concessões de piso e catálogos `GPO` ($\dot{r}_i(\tau) \to 0$), a governança entra em Equilíbrio Dormente.

---

## 2. Concessão do Hipervisor de Nó Envolvente em Duas Velocidades (`EnvelopingBoundaryLeaseV50`)

O `EpsilonThirdPlacePortalAndComputeNode` é o hospedeiro canônico do **Hipervisor Envolvente de Piso Multi-Guildas**, eliminando $O(K^2)$ negociações bilaterais de fronteira entre $K$ nós-filhos sobrepostos:

* **Zonas Acústicas:** Salas de leitura, estudo e programação de foco profundo limitadas a `4.000 cB` ($40{,}0\,\mathrm{dBA}$); salão social do Café de Terceiro Lugar e gráfica comunitária limitados a `6.500 cB` ($65{,}0\,\mathrm{dBA}$).
* **Envelopes Térmicos & Elétricos:** Potência elétrica dos racks refrigerados a líquido (`mW`) sincronizada ao excedente solar/hídrico do `Cenário Beta` e à demanda de água quente hidrônica dos `Cenários Zeta`/`Gama` (`computeHydronicHeatRecoveryMinBp >= 8000` entre $320.000\text{ e }333.150\,\mathrm{mK}$).

---

## 3. Equação Inteira de 64 Bits de Adequação de Atendimento em Cinco Pilares ($\mathcal{F}_{\mathrm{node}} \in [0, 10.000\,\mathrm{bp}]$)

Durante o `NodeEvolutionIntent`, o `col-curationd` avalia a **Adequação de Atendimento às Intenções ($\mathcal{F}_{\mathrm{node}}$)** utilizando pura aritmética inteira de 64 bits em pontos-base:

$$\mathcal{F}_{\mathrm{node}} = \frac{2500 \cdot F_{\mathrm{vlan}} + 2000 \cdot F_{\mathrm{heat}} + 2000 \cdot F_{\mathrm{hyp}} + 2000 \cdot F_{\mathrm{car}} + 1500 \cdot (10000 - D_t)}{10000}$$

onde cada pilar é limitado a $[0, 10.000\,\mathrm{bp}]$:
1. **$F_{\mathrm{vlan}}$ (Isolamento Físico Dual-VLAN & Fidelidade Acústica de Foco Profundo $\le 4.000\,\mathrm{cB}$ — peso $25\%$):** $10.000\,\mathrm{bp}$ quando `vlanCrossLeakagePacketsCount == 0`, `zeroIdCookiesAndTrackingCount == 0` e as salas silenciosas mantêm $\le 4.000\,\mathrm{cB}$.
2. **$F_{\mathrm{heat}}$ (Recuperação Hidrônica $\ge 8.000\,\mathrm{bp}$ do Calor Computacional — peso $20\%$):** Mede a fração da exergia elétrica do cluster computacional recuperada como água quente ($320.000\text{ a }333.150\,\mathrm{mK}$) para a Casa de Banhos do `Cenário Zeta` e estufas do `Cenário Gama`.
3. **$F_{\mathrm{hyp}}$ (Harmonia do Hipervisor de Piso Multi-Guildas & Jurisprudência de Duas Velocidades — peso $20\%$):** Mede a coexistência sem atritos entre os $K$ nós-filhos sobrepostos e a compilação de precedentes de Via Lenta.
4. **$F_{\mathrm{car}}$ (Quarentena Fiduciária da `Carapaça-como-Serviço`, Economia `GPO` & Precisão $\Phi_t = 0$ — peso $20\%$):** Mede $100\%$ de quarentena de cifrões (`generalLensFiatFieldsCount == 0`), desconto atacadista `GPO` obtido e zeragem exata de boletos mensais ($\Phi_t = 0$) com remoção de identidades `did:peer`.
5. **$10000 - D_t$ (Redução de Dependência `GPO` da Camada 7 & Liberação Zero-Stat Estágio III — peso $15\%$):** Rastreia a redução de dependências externas de compras ($D_t \to 0\,\mathrm{bp}$) registrada no Livro-Contábil do `Cenário Ômega`.

---

## 4. Sequência de Terminação Limpa em Seis Portões (`NodeDecommissionIntent`)

Quando um `EpsilonThirdPlacePortalAndComputeNode` ou `EpsilonCooperativeCarapaceAndGpoNode` se funde (`CELLULAR_NODE_MERGER`), hiberna ou encerra atividades, supera todos os **6 Portões**:

| Portão | Invariante Constitucional de Verificação |
| :--- | :--- |
| **Portão 1: Migração de Lotes Computacionais Ativos & Transferência das Concessões dos $K$ Nós-Filhos** | Zero lotes computacionais dos `Cenários Zero`/`Iota`/`Ksi` ficam órfãos (`activeComputeJobsOrphanedCount == 0`), e todos os $K$ acordos `EnvelopingBoundaryLeaseV50` migram para um piso par. |
| **Portão 2: Fechamento Final a Zero de Impostos, Seguros & Contas `GPO`** | Todas as retenções fiscais cooperativas, contas de concessionárias e faturas `GPO` são liquidadas a `unsettledFiduciaryTaxOrGpoBalanceMinorUnits == 0` ($\Phi_t = 0$). |
| **Portão 3: Doação de Estoque `GPO`, Gráfica & Lâminas de Servidores com Zero Desperdício** | Todos os paletes de estoque `GPO`, bobinas/prensas da gráfica e lâminas de servidores refrigerados a líquido (`GpoWholesaleAndPrintStockLotV50`: `storageVolumeCm3`, `transportMassMg`) são transferidos para nós pares dos `Cenários Épsilon`, `Zero`, `Iota` ou fundos CLT/TTC. |
| **Portão 4: Arquivamento de Precedentes de Piso & Exportação Portátil de Credenciais `BBS+`** | Todos os precedentes ratificados de Via Lenta são fixados nas **Três Bibliotecas Soberanas**, e os guardiões exportam credenciais portáteis `BBS+` (`Cenário Capa`). |
| **Portão 5: Liquidação a Zero no Livro-Contábil Termodinâmico da Camada 3 & Liberação de Fronteira** | Todos os saldos `BCC` e $\lambda_{\mathrm{ERC}}$ no Livro-Contábil da Camada 3 são liquidados a `0`, liberando a concessão `EnvelopingBoundaryLeaseV50`. |
| **Portão 6: Desativação de APIs Bancárias/GPO da Camada 7 & Zeragem de Chaves no `col-kmsd` em `< 100 ms`** | Todas as credenciais externas bancárias, fiscais e de atacado `GPO` na Camada 7 são encerradas, e o `col-kmsd` executa a zeragem criptográfica em hardware em `< 100 ms`. |


---

## 5. Governança da Guilda de Guardiões Jurídicos e Administrativos, Rateio Multi-Nós & Trava Anti-Aristocracia Jurídica (`v3.5` — ***Égide***)

Carapaças reais na Camada 7 exigem trabalho contínuo de advogados (`OAB`), contadores (`CRC`), tabeliães, paralegais e administradores — sem permitir que uma classe burocrática capture a governança ou cobre pedágio das guildas operacionais. O `Cenário Épsilon` estabelece quatro regras estruturais:

1. **Rateio Multi-Nós de Honorários Jurídicos e Contábeis (Economia Real para Profissionais Reais):**
   * Em vez de cada núcleo contratar um escritório societário isolado e inviável, $M \in [10, 30]$ nós pareados em uma biorregião rateiam um **Fundo Compartilhado de Guardadoria Jurídica e Contábil** do `Épsilon` (`pooledRetainerParticipatingNodeCount >= 10` em federação madura, com solidariedade escalonada no `Estágio 1`).
   * Profissionais habilitados recebem **remuneração compatível com o piso legal/sindical** direto em seu Fundo Privado não-custodial $R_0$ do `Cenário Tau` (`r0PersonalFiatCustodyByCollectiveForbidden == true`, `collectiveFiduciaryLiabilityZero == true`), reduzindo o custo jurídico/contábil por nó em `8.500–9.500 bp` (`85–95%`) com dignidade profissional.
2. **Trava Constitucional Anti-Aristocracia Jurídica (`legalStewardUnilateralGovernanceOverrideBanned == true`):**
   * Advogados e contadores detêm **exclusivamente autoridade consultiva e de execução de protocolos ratificados**.
   * Na Camada 5, seu peso de voto obedece à mesma fórmula $V_i(t) = 1 + R_i(t)$ com $N_s > R_i(t) + 2$; nenhum advogado, contador ou diretor estatutário pode alterar estatutos, contrair dívidas, alienar bens ou vetar decisões da assembleia. Todo protocolo externo vinculante exige **coassinatura comunitária `>= 3` (`3-de-5`) por sortição VRF** sobre a leitura determinística da ***Égide***.
3. **Conciliação em Dois Compartimentos entre Sigilo Advocatício & Transparência Comunitária:**
   * *Compartimento A (Defesa Sigilosa & Atendimento Individual — Lacrado):* Regularização migratória, defesa técnica clínica, estratégias processuais e denúncias permanecem isolados em `LegalStewardCredentialAndPrivilegeVaultV50` (`clientConfidentialityPrivilegePreserved == true`, fora do Livro-Contábil da `VLAN 30`).
   * *Compartimento B (Saúde Estrutural da Carapaça — Telemetria Pública Zero-DID):* Vigência de cascos (`SHELL-01`..`SHELL-07`), vencimentos de apólices, dispersão bancária (`<= 3.300 bp`), quitação fiscal (`unsettledFiduciaryTaxOrGpoBalanceMinorUnits == 0`) e evolução de $D_t$ são auditáveis por todos os $N_s$ membros sem expor identidades.
4. **Prevenção de Burnout Burocrático (`Cenário Sigma`) & Eliminação de Ponto Único de Falha:**
   * A carga de processos tem teto rígido `legalStewardCaseloadLoadFactorBp <= 8000` (`Cenário Sigma`), declarações repetitivas são compiladas por modelos locais no `col-adversaryd`, cada casco ativo mantém **dupla de guardiões jurídicos (`>= 2`)** para impedir dependência de um único profissional, e os coassinantes VRF rotacionam a cada 6 meses.
