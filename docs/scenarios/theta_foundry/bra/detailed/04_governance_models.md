# Módulo 04: Governança Adaptativa à Escala, Adequação de Atendimento ($\mathcal{F}_{\mathrm{node}}$) & Terminação Limpa em 6 Portões — Cenário Teta (`SCN-THETA-FOUNDRY`)

* **Cenário:** Cenário Teta — Fundição Secundária, Metalurgia de Sucata via `XRF` & Cadinhos Solares em Lote (`SCN-THETA-FOUNDRY`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/04_governance_models.md](../../detailed/04_governance_models.md)

---

## 1. Voz Unificada da Camada 5 através das Escalas Humanas ($N=1 \longrightarrow N_s \ge 2, N_p > 1 \longrightarrow N_s > 1, N_p > 1$)

Tanto no **Domínio A (`ThetaSecondaryFoundryAndCrucibleNode`)** quanto no **Domínio B (`ThetaGlassCeramicsAndChlorAlkaliNode`)**, a governança da Camada 5 ancora-se na equação unificada de peso de voto restrita estritamente aos **Membros do Nó ($N_s$)**:

$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \left(V_{i,\mathrm{bp}}(t) = 10.000 + R_{i,\mathrm{bp}}(t)\right)$$

onde $B = 1$ ($10.000\,\mathrm{bp}$) é a **Base Cívica Universal** não-decaível e $R_i(t)$ é a reputação de guarda metalúrgica, vidreira e química com decaimento temporal ($\tau_{1/2}$) no Livro-Contábil conquistada por meio de corridas solares verificadas, ensaios `XRF`/`OES` e vazamentos sem incidentes, sujeita ao piso anticaptura $N_s > R_i(t) + 2$:

1. **Escala do Guardião Solitário ($N = 1 \implies N_s = 1, N_p = 1$ — Piso Constitucional "Proibido Vazamento Solitário de Metal Fundido"):**
   * *Contexto:* Um único morador separando sucata de cobre/alumínio/aço (`Cenário Mi`), praticando o reuso mecânico a frio de Nível 1 (cortar, furar, parafusar) ou operando uma pequena mufla cerâmica fechada de bancada com corte térmico em hardware.
   * *Governança:* **Fronteira Constitucional Rígida de Segurança (`ERR_SOLO_POUR_PROHIBITED`).** Enquanto um guardião solitário opera o reuso a frio de Nível 1 com zero reuniões, o Cenário Teta **proíbe constitucionalmente o vazamento solitário de metal líquido ($N_s < 2$)**—encaminhando automaticamente demandas de fundição para o mutirão em dupla da oficina do bairro para que ninguém jamais manuseie bronze ou ferro líquido sozinho.
2. **Equipe Pequena de Fundição Atendendo um Círculo de Bairro ($N_s = 2\text{ a }4\text{ fundidores}, N_p > 1\text{ artífices do bairro}$):**
   * *Contexto:* Uma equipe de $2\text{ a }4$ guardiões operando um cadinho de indução de $15\text{ a }50\,\mathrm{kW}$, bancada de moldagem em areia/PLA perdido e forno de recozimento de vidro para um núcleo de bairro ($N_p > 1$), além de catadores e vizinhos atendidos pelo **Santuário da Via 4 (`AnonymousFoundryAssayAndGlassSanctuaryPassV50`)**.
   * *Governança:*
     * **Copresença Obrigatória de Duas Pessoas ($N_s \ge 2$, Coincidência em Hardware $\le 250\,\mathrm{ms}$) & Veto Diádico de Segurança:** Todo vazamento exige dois guardiões certificados `T3_Foundry` (`Cenário Capa`) acionando fisicamente os gatilhos de homem-morto espaçados a $2.500\,\mathrm{mm}$ dentro de `<= 250 ms`, combinados com pausas obrigatórias de hidratação/resfriamento do `Cenário Sigma` e recuperação hidroterápica na Casa de Banhos (`Cenário Zeta`) após turnos quentes.
     * **Agrupamento em Lote de Cadinho ($\ge 8.500\,\mathrm{bp}$):** Os pedidos de fundição do bairro aguardam em fila até que a árvore de moldes atinja $\ge 85\%$ da capacidade e o `Cenário Beta` sinalize uma janela de excedente solar/hídrico $\ge 8.500\,\mathrm{bp}$.
3. **Guilda Regional Multi-Guardiões Atendendo uma Federação de Bacia Hidrográfica ($N_s > 1\text{ guardiões}, N_p > 1\text{ federação biorregional}$):**
   * *Contexto:* Uma Guilda Regional de Fundição, Vidro e Química Básica ($N_s = 8 \to 80+$ metalurgistas, vidreiros e engenheiros químicos) operando fornos de indução pesados, laminadores, tanques de vidro borossilicato e células de cloro-álcali por membrana para $10\text{ a }30$ assentamentos federados ($R_3 \dots R_4$).
   * *Governança:*
     * **Especialização Biorregional (`Cenário Pi`) & Portão de Supermaioria $R_4$ para Extração de Nível 3:** Nem toda vila precisa de uma fundição pesada; um único polo regional instalado em galpão industrial recuperado (*brownfield*) abastece lingotes, barramentos de máquinas Estágio III, vidraria borossilicato e reagentes básicos em toda a bacia. Qualquer proposta rara de coleta geosférica de Nível 3 (`LastResortGeosphericExtractionIntent`) exige supermaioria da Assembleia da Bacia Hidrográfica $R_4$ (`>= 6.667 bp`), caução de restauração ecológica de $10\times \lambda_{\mathrm{ERC}}$ no Livro-Contábil e monitoramento hidrogeológico pelo `Cenário Iota`.
     * **Equilíbrio Dormente ("A Assíntota $\TeX$"):** Uma vez estabilizadas as tabelas de ligas, curvas de recozimento de vidro e parâmetros das células de cloro-álcali ($\dot{r}_i(\tau) \to 0$), a governança entra em Equilíbrio Dormente com zero reuniões obrigatórias até que ocorra Deriva de Substrato (*Substrate Drift*).

---

## 2. Concessão do Hipervisor de Nó Envolvente em Duas Velocidades (`EnvelopingBoundaryLeaseV50`)

Tanto `ThetaSecondaryFoundryAndCrucibleNode` quanto `ThetaGlassCeramicsAndChlorAlkaliNode` operam dentro de um envelope físico de fronteira cego ao domínio concedido pelo Hipervisor de Nó Envolvente do assentamento:

* **Envelope Acústico & de Potência Solar:** Teto diurno da nave de fundição de `9.200 cB` ($92{,}0\,\mathrm{dBA}$ na divisa industrial); potência de indução na escala de megawatts (`mW`) travada em hardware ao excedente solar/micro-hídrico do `Cenário Beta` (`solarSurplusThresholdMinBp >= 8500`).
* **Intertravamentos de Gases, Particulados & Hidrogênio:** Pressão negativa nos filtros de manga e lavadores de gases $\le -150\,\mathrm{Pa}$; emissão de particulados na chaminé `PM2.5/PM10 <= 15 ug/m3`; concentração de hidrogênio no topo das células de cloro-álcali `< 1.000 bp` ($10\%$ do Limite Inferior de Explosividade `LIE`). Qualquer violação dispara um corte físico IGBT de Via Rápida da Camada 2 em `< 10 ms`.

---

## 3. Equação Inteira de 64 Bits de Adequação de Atendimento em Cinco Pilares ($\mathcal{F}_{\mathrm{node}} \in [0, 10.000\,\mathrm{bp}]$)

Durante o `NodeEvolutionIntent`, o `col-curationd` avalia a **Adequação de Atendimento às Intenções ($\mathcal{F}_{\mathrm{node}}$)** utilizando pura aritmética inteira de 64 bits em pontos-base:

$$\mathcal{F}_{\mathrm{node}} = \frac{2500 \cdot F_{\mathrm{tier}} + 2500 \cdot F_{\mathrm{alloy}} + 2000 \cdot F_{\mathrm{safe}} + 1500 \cdot F_{\mathrm{glass}} + 1500 \cdot (10000 - D_t)}{10000}$$

onde cada pilar é limitado a $[0, 10.000\,\mathrm{bp}]$:
1. **$F_{\mathrm{tier}}$ (Fidelidade à Hierarquia de 3 Níveis & Eficiência Solar de Cadinho — peso $25\%$):** Mede a taxa de preempção Nível-1 ("Reuso Antes de Fusão") somada ao cumprimento do preenchimento de cadinho $\ge 8.500\,\mathrm{bp}$ sincronizado com excedente solar/hídrico $\ge 8.500\,\mathrm{bp}$.
2. **$F_{\mathrm{alloy}}$ (Pureza de Ligas `XRF`/`OES` & Vitrificação Fechada de Contaminação — peso $25\%$):** Mede a aderência estequiométrica (`xrfTrampElementMaxBp <= 50`) e a vitrificação $100\%$ inerte dos lotes `TAINTED_HEAVY_METAL_ASH` recebidos do `Cenário Mi`.
3. **$F_{\mathrm{safe}}$ (Coincidência Bimanual a Duas Pessoas em $\le 250\,\mathrm{ms}$ & Segurança de Lavadores — peso $20\%$):** $10.000\,\mathrm{bp}$ quando $100\%$ dos vazamentos impõem coincidência $N_s \ge 2$ em $\le 250\,\mathrm{ms}$, pressão negativa dos lavadores $\le -150\,\mathrm{Pa}$ e recuperação térmica pós-turno no `Cenário Sigma`/`Zeta`; cai para `0 bp` em qualquer tentativa de contorno.
4. **$F_{\mathrm{glass}}$ (Rendimento de Vidro Silicato/Borossilicato, Refratários & Reagentes Cloro-Álcali — peso $15\%$):** Mede o rendimento sem defeitos de potes de conserva, vidraria científica, tijolos refratários e reagentes ($\mathrm{NaOH}$, $\mathrm{NaOCl}$, $\mathrm{Ca(OH)_2}$) mais a exportação de calor das camisas de resfriamento (`mW`) para o `Cenário Eta`/`Beta`.
5. **$10000 - D_t$ (Independência Soberana da Camada 7 & Fundição de Barramentos Estágio III — peso $15\%$):** Rastreia a redução de importações externas de ligas/reagentes ($D_t \to 0\,\mathrm{bp}$) conforme a fundição produz os barramentos de máquinas Estágio III para toda a biorregião.

---

## 4. Sequência de Terminação Limpa em Seis Portões (`NodeDecommissionIntent`)

Quando um `ThetaSecondaryFoundryAndCrucibleNode` ou `ThetaGlassCeramicsAndChlorAlkaliNode` se funde (`CELLULAR_NODE_MERGER`), hiberna ou encerra suas atividades, ele deve superar todos os **6 Portões** antes da zeragem de chaves:

| Portão | Invariante Constitucional de Verificação |
| :--- | :--- |
| **Portão 1: Resfriamento Controlado de Cadinhos, Vitrificação de Contaminação & Neutralização de Eletrólitos** | Zero cadinhos fundidos permanecem ativos (todos os fornos concluem rampa de resfriamento controlado até `< 313.150 mK`), $100\%$ dos lotes `TAINTED_HEAVY_METAL_ASH` recebidos do `Cenário Mi` são totalmente vitrificados em escória vítrea inerte, e todas as células de cloro-álcali são drenadas e neutralizadas para `[6.800, 7.200] mpH`. |
| **Portão 2: Doação de Estoque Físico de Lingotes, Vidros, Refratários & Reagentes com Zero Desperdício** | Todos os lingotes estampados, barramentos fundidos, vidraria borossilicato, tijolos refratários e bombonas de reagentes (`IngotGlassAndReagentStockLotV50`: `storageVolumeCm3`, `transportMassMg`) são transferidos para nós pares dos `Cenários Alfa`, `Ksi`, `Gama`, `Ni`, `Qui` ou fundos CLT/TTC. |
| **Portão 3: Arquivamento de Pedigrees de Corrida & Exportação Portátil de Credenciais `BBS+`** | Todos os registros de pedigree de corrida `XRF`/`OES` e logs de lavadores são fixados nas **Três Bibliotecas Soberanas**, e os guardiões exportam credenciais portáteis `BBS+` `T3_Foundry` (`Cenário Capa`). |
| **Portão 4: Liquidação a Zero no Livro-Contábil Termodinâmico da Camada 3** | Todos os créditos pendentes de Capacidade de Suporte Biorregional (`BCC`) e $\lambda_{\mathrm{ERC}}$ no Livro-Contábil da Camada 3 são liquidados exatamente a `0`. |
| **Portão 5: Liberação da Concessão de Fronteira do Nó Envolvente** | O ensaio multiponto `XRF` de solo e dutos confirma ausência de contaminação por metais pesados, liberando o envelope `EnvelopingBoundaryLeaseV50` (`cB`, `mW`, `mK`, `mm`). |
| **Portão 6: Desativação de APIs da Camada 7 & Zeragem de Chaves no `col-kmsd` em `< 100 ms`** | Todas as contas externas de sucata ou reagentes na Camada 7 são encerradas ($\Phi_t = 0$), e o `col-kmsd` executa a zeragem criptográfica em hardware em `< 100 ms`. |


---

## 5. Matemática Inteira Exata de 64 Bits `v3.5`: Exergia Metalúrgica, Carga de Cadinho e Travas Constitucionais Antimineração

### 5.1 Entalpia Específica de Fusão Inteira e Fórmula de Lote `>= 8.500 bp`

Para impedir fusões desperdiçadoras em pequena escala e picos de rede fóssil, a Camada 5 aplica contabilidade termodinâmica pura em inteiros de 64 bits no Livro-Contábil para cada carga de cadinho:

$$\eta_{\mathrm{fill,bp}} = \left\lfloor \frac{10{,}000 \cdot m_{\mathrm{charge,g}}}{m_{\mathrm{crucible,cap,g}}} \right\rfloor \ge 8{,}500\,\mathrm{bp}, \qquad E_{\mathrm{melt,kJ}} = \left\lceil \frac{m_{\mathrm{charge,g}} \cdot \bigl(c_p \cdot \Delta T_{\mathrm{mK}} / 1{,}000 + L_f\bigr)}{\eta_{\mathrm{ind,bp}} \cdot 100} \right\rceil$$

* **Exemplo Auditável (`25.500 g` de Bronze Silício Marinho `C65500` em Cadinho de `28.000 g`):**
  1. Taxa de preenchimento: $\eta_{\mathrm{fill,bp}} = \lfloor 10{,}000 \times 25{,}500 / 28{,}000 \rfloor = 9{,}107\,\mathrm{bp}$ (`91,07% >= 8.500 bp` aprovado).
  2. Entalpia sensível + latente (`c_p = 385 J/(kg*K)`, `Delta T = 1.060.000 mK` de `293 K` a `1.353 K`, `L_f = 205.000 J/kg`, eficiência de indução `eta_ind_bp = 6.200 bp`):
     $$E_{\mathrm{melt,kJ}} = \left\lceil \frac{25{,}500 \times (385 \times 1{,}060 + 205{,}000)}{6{,}200 \times 100} \right\rceil = \left\lceil \frac{25{,}500 \times 613{,}100}{620{,}000} \right\rceil = 25{,}217\,\mathrm{kJ}\quad (\approx 7,0\,\mathrm{kWh})$$
  3. **Cascata Térmica da Camisa (`wasteHeatCascadeRecoveredBp >= 6000`):** Com `6.800 bp` de recuperação, `17.147 kJ` de calor residual seguem direto para estufas de madeira (`Cenário Eta`) ou aquecimento distrital (`Cenário Beta`), enquanto o **reuso direto Nível 1** (`Cenário Mu`) consome `< 500 bp` (`< 5%`) da energia de refusão.

### 5.2 Travas Constitucionais Não Revogáveis Nível 3 e Caução Antimineração `10x` $\lambda_{\mathrm{ERC}}$

1. **Segurança Física Acima de Qualquer Voto:** Nenhuma assembleia sob $V_i(t) = 1 + R_i(t)$ pode suspender `noSoloMoltenPourEnforced == true` (`N_s >= 2`), `twoPersonCoincidenceMaxMs <= 250`, `scrubberDiffPressureMaxPa <= -150` ou pré-secagem da sucata (`>= 423.000 mK`).
2. **Supermaioria $R_4$ e Caução `10x` para Extração Nível 3:** Qualquer extração geosférica virgem de argila, sílica ou minério exige esgotamento comprovado dos Níveis 1 e 2 em toda a bacia $R_4$, supermaioria `>= 8.000 bp` na Assembleia de Bacia e caução de restauração ecológica `10x` $\lambda_{\mathrm{ERC}}$ auditada pelo `Cenário Iota`.
