# Módulo 04: Governança Adaptativa à Escala, Adequação de Atendimento ($\mathcal{F}_{\mathrm{node}}$) & Terminação Limpa em 6 Portões — Cenário Ksi (`SCN-XI-ARCH`)

* **Cenário:** Cenário Ksi — Edificação Aberta Paramétrica em Duas Vias & Mutirão *Kigumi* (`SCN-XI-ARCH`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/04_governance_models.md](../../detailed/04_governance_models.md)

---

## 1. Voz Unificada da Camada 5 através das Escalas Humanas ($N=1 \longrightarrow N_s \ge 1, N_p > 1 \longrightarrow N_s > 1, N_p > 1$)

Tanto no **Domínio A (`XiTrack1KigumiSupportAndBarnRaisingNode`)** quanto no **Domínio B (`XiTrack2SovereignInfillAndSuburbanRetrofitNode`)**, a governança da Camada 5 ancora-se na equação unificada de peso de voto restrita estritamente aos **Membros do Nó ($N_s$)**:

$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \left(V_{i,\mathrm{bp}}(t) = 10.000 + R_{i,\mathrm{bp}}(t)\right)$$

onde $B = 1$ ($10.000\,\mathrm{bp}$) é a **Base Cívica Universal** não-decaível e $R_i(t)$ é a reputação de guarda em carpintaria estrutural, bioconstrução com terra/cal e engenharia civil com decaimento temporal ($\tau_{1/2}$) no Livro-Contábil. Como o piso anticaptura $N_s > R_i(t) + 2$ é sempre imposto, nenhum arquiteto sênior pode sobrepor-se aos moradores nos esqueletos comunitários da Via 1, enquanto **os interiores domésticos $R_0$ da Via 2 permanecem $100\%$ fora de qualquer votação coletiva (`SCHEMA_VIOLATION_MORALISTIC_OVERREACH`)**:

1. **Escala do Guardião Solitário ($N = 1 \implies N_s = 1, N_p = 1$):**
   * *Contexto:* Um único morador isolando o telhado de sua casa, erguendo uma pérgola solar no quintal a partir de um gabarito aberto *Kigumi*, ou movendo divisórias internas da Via 2.
   * *Governança:* **Zero aprovação de comitê; assistente offline de segurança estrutural.** Mudanças internas da Via 2 exigem zero avisos; pérgolas ou galpões externos recebem verificação instantânea offline de vão/carga `FEA` e lembretes de segurança em altura do `Cenário Capa` (`NR-35`).
2. **Guardião Único / Núcleo Pequeno Atendendo um Núcleo de Vizinhos ($N_s = 1\text{ ou pequeno núcleo}, N_p > 1\text{ domicílios contíguos}$):**
   * *Contexto:* 1 a 3 carpinteiros e bioconstrutores conduzindo um mutirão de abertura de quintais de Fase 1, um pavilhão sombreado de madeira ou um retrofit térmico *blower-door* para $5\text{ a }15$ casas contíguas ($N_p > 1$), além de assistência emergencial pelo **Santuário da Via 4 (`AnonymousWeatherizationAndStructuralSanctuaryPassV50`)**.
   * *Governança:*
     * **Consentimento Unânime dos Vizinhos Confrontantes:** Remover um muro divisório ou erguer um caramanchão compartilhado entre o Lote 402 e o Lote 404 exige a co-assinatura criptográfica de $100\%$ das famílias diretamente confrontantes dentro do **Hipervisor de Nó Envolvente** da quadra, enquanto os cômodos internos da Via 2 de cada casa permanecem invioláveis em $R_0$.
     * **Intertravamentos de Segurança no Mutirão (`Cenário Capa` `L1/T2` / `NR-35`):** Vizinhos voluntários no mutirão de fim de semana são alocados em tarefas de cordoaria no solo, batedura de cavilhas de Ipê ou apiloamento de terra/cânhamo-cal compatíveis com seu grau no Pilar II do `Cenário Capa`, com verificação de cinto paraquedista antes da energização das talhas.
3. **Guilda Regional Multi-Guardiões Atendendo uma Comunidade & Biorregião ($N_s > 1\text{ guardiões}, N_p > 1\text{ comunidade & nós pares}$):**
   * *Contexto:* Uma Guilda Regional de Arquitetura, Carpintaria Estrutural e Bioconstrução ($N_s = 10 \to 45+$ carpinteiros, engenheiros civis, arquitetos e mestres de terra crua) erguendo pátios residenciais sob `TTC` (`Cenário Zeta`), cafés-portais (`Cenário Épsilon`) e passarelas através dos anéis $R_2 \dots R_4$.
   * *Governança:*
     * **Ratificação da Via 1 e de Áreas Comuns no Nó Envolvente vs. Não-Interferência Constitucional na Via 2 & Compartilhamento Voluntário Anonimizado de Design de Interiores:** A implantação de edifícios coletivos da Via 1, envelopes de sombra solar, índices de isolamento acústico/térmico entre recintos (`>= 5.500 cB`, `mK/mW`), fatores de segurança `FEA` (`>= 25.000 bp`) e os projetos colaborativos de **Design de Interiores de Áreas Comuns Compartilhadas ($R_1/R_2$)** (`COLLABORATIVE_R2_COMMON_AREA_INTERIOR` para refeitórios, salões comunitários, salas de leitura e cafés-portais) são co-governados sob $V_i(t) = 1 + R_i(t)$. Em sentido oposto, a assembleia é constitucionalmente proibida de votar sobre a estética interna ou distribuição de cômodos da Via 2 (`track2InteriorInfillTelemetryEnabled == false`). Quando moradores desejam compartilhar soluções funcionais de interiores de seus espaços privados da Via 2, eles o fazem voluntariamente via **`ShareAnonymizedInfillDesignIntent` (`AnonymizedTrack2InfillPatternV50` / `OP_SANITIZE_AND_PUBLISH_INFILL_PATTERN`)**, que remove $100\%$ da identidade familiar e localização do lote (`r0ResidenceLocationAndIdentityStripped == true`) antes de publicar o layout ergonômico reutilizável nas Três Bibliotecas Soberanas.
     * **Equilíbrio Dormente ("A Assíntota $\TeX$"):** Uma vez estabilizadas as tabelas regionais de encaixes *Kigumi*, perfis `FEA` de vento/sismo e traços de cânhamo-cal/`BTC` ($\dot{r}_i(\tau) \to 0$), a governança entra em Equilíbrio Dormente com zero reuniões obrigatórias até que ocorra Deriva de Substrato (*Substrate Drift*).

---

## 2. Concessão do Hipervisor de Nó Envolvente em Duas Velocidades (`EnvelopingBoundaryLeaseV50`)

Tanto `XiTrack1KigumiSupportAndBarnRaisingNode` quanto `XiTrack2SovereignInfillAndSuburbanRetrofitNode` ao mesmo tempo **consomem** concessões de fronteira durante a obra e **certificam** as divisórias físicas que garantem o isolamento para todos os demais cenários:

* **Envelope Operacional do Canteiro de Obras:** Potência diurna de talhas/guindastes (`mW`) sincronizada ao excedente solar do `Cenário Beta`; janela acústica de obra limitada a `8.500 cB` ($85{,}0\,\mathrm{dBA}$ diurno, `4.500 cB` janela noturna de silêncio); corte de Via Rápida da Camada 2 por anemômetro em rajadas de vento (`> 12.000 mm/s` / $12\,\mathrm{m/s}$ interrompe o içamento de vigas em `< 10 ms`).
* **Certificação de Isolamento entre Nós Sobrepostos:** Certifica que as paredes e entrepisos da Via 1 atingem `partitionAcousticAttenuationMinCb >= 5500` ($55{,}0\,\mathrm{dB}$) para que nós-filhos sobrepostos coexistam sob a **Jurisprudência de Duas Velocidades**.

---

## 3. Equação Inteira de 64 Bits de Adequação de Atendimento em Cinco Pilares ($\mathcal{F}_{\mathrm{node}} \in [0, 10.000\,\mathrm{bp}]$)

Durante o `NodeEvolutionIntent`, o `col-curationd` avalia a **Adequação de Atendimento às Intenções ($\mathcal{F}_{\mathrm{node}}$)** utilizando pura aritmética inteira de 64 bits em pontos-base:

$$\mathcal{F}_{\mathrm{node}} = \frac{2500 \cdot F_{\mathrm{fea}} + 2500 \cdot F_{\mathrm{kigumi}} + 2000 \cdot F_{\mathrm{track2}} + 1500 \cdot F_{\mathrm{env}} + 1500 \cdot (10000 - D_t)}{10000}$$

onde cada pilar é limitado a $[0, 10.000\,\mathrm{bp}]$:
1. **$F_{\mathrm{fea}}$ (Segurança Estrutural `FEA` Inteira $\ge 25.000\,\mathrm{bp}$ da Via 1 & Cura da Madeira $\le 1.200\,\mathrm{bp}$ — peso $25\%$):** $10.000\,\mathrm{bp}$ quando $100\%$ dos pórticos verificam `feaSafetyFactorMinBp >= 25000`, `timberMoistureMaxBp <= 1200` e zero invasão sobre Santuários de Árvore-Mãe (`Cenário Eta`).
2. **$F_{\mathrm{kigumi}}$ (Reversibilidade 100% Sem Pregos dos Encaixes *Kigumi* & Carbono-Negatividade Biogênica — peso $25\%$):** Mede a fração da massa estrutural erguida com encaixes *Kigumi* cavilhados, vigas resgatadas pelo `Cenário Mi` e paredes respiráveis de cânhamo-cal / `BTC` com zero entulho de demolição.
3. **$F_{\mathrm{track2}}$ (Soberania Interna da Via 2 em $R_0$ & Vitalidade da Unificação de Quintais — peso $20\%$):** $10.000\,\mathrm{bp}$ quando `track2InteriorInfillTelemetryEnabled == false` é preservado estritamente (`0` plantas internas armazenadas) e os retrofits/aberturas de quintais de Fase 1 atingem a estanqueidade *blower-door* alvo (`<= 1.000 bp` / $1{,}0\text{ ACH50}$).
4. **$F_{\mathrm{env}}$ (Isolamento Acústico `cB` & Térmico `mK` de Divisórias do Nó Envolvente — peso $15\%$):** Mede a atenuação acústica empírica pós-obra ($\ge 5.500\,\mathrm{cB}$) e o conforto térmico entre nós-filhos sobrepostos.
5. **$10000 - D_t$ (Independência frente ao Cimento Portland & Sintéticos da Camada 7 — peso $15\%$):** Rastreia a redução de importações externas de cimento Portland, espumas sintéticas e conectores metálicos ($D_t \to 0\,\mathrm{bp}$).

---

## 4. Sequência de Terminação Limpa em Seis Portões (`NodeDecommissionIntent`)

Quando um `XiTrack1KigumiSupportAndBarnRaisingNode` ou `XiTrack2SovereignInfillAndSuburbanRetrofitNode` (ou uma edificação física sob sua guarda) se funde (`CELLULAR_NODE_MERGER`), é reconfigurada ou encerra atividades, supera todos os **6 Portões**:

| Portão | Invariante Constitucional de Verificação |
| :--- | :--- |
| **Portão 1: Desmonte Reversível por Retirada de Cavilhas *Kigumi* ou Entrega Segura de Canteiro** | Qualquer estrutura de madeira desativada tem suas cavilhas retiradas intactas com `demolitionLandfillRubbleMassMg == 0` (ou canteiros ativos são transferidos a um `XiTrack1KigumiSupportAndBarnRaisingNode` par com zero riscos estruturais/queda). |
| **Portão 2: Auditoria de Retenção Zero de Plantas Internas Familiares da Via 2 ($R_0$)** | Auditoria de armazenamento confirma `retainedTrack2InteriorFloorplansCount == 0` (`track2InteriorInfillTelemetryEnabled == false`). |
| **Portão 3: Doação de Vigas *Kigumi*, Blocos `BTC` & Talhas com Zero Desperdício** | Todas as vigas estruturais desmontadas, blocos de terra comprimida, argamassa de cal e talhas elétricas (`KigumiTimberAndEarthBlockStockLotV50`: `storageVolumeCm3`, `transportMassMg`) são transferidos intactos para nós pares dos `Cenários Ksi`, `Mi`, `Zeta` ou fundos CLT/TTC. |
| **Portão 4: Arquivamento da Linhagem `FEA` da Via 1 & Exportação Portátil de Credenciais `BBS+`** | Todos os memoriais inteiros `FEA` da Via 1 e carimbos `ART`/`RRT` (`CREA`/`CAU`) são fixados nas **Três Bibliotecas Soberanas**, e os construtores exportam credenciais portáteis `BBS+` (`Cenário Capa`). |
| **Portão 5: Liquidação a Zero no Livro-Contábil Termodinâmico da Camada 3 & Liberação de Fronteira** | Todos os saldos `BCC` e $\lambda_{\mathrm{ERC}}$ no Livro-Contábil da Camada 3 são liquidados a `0`, liberando a concessão `EnvelopingBoundaryLeaseV50`. |
| **Portão 6: Desativação de APIs de Alvará da Camada 7 & Zeragem de Chaves no `col-kmsd` em `< 100 ms`** | Todos os webhooks externos de protocolo municipal na Camada 7 são encerrados ($\Phi_t = 0$), e o `col-kmsd` executa a zeragem criptográfica em hardware em `< 100 ms`. |
