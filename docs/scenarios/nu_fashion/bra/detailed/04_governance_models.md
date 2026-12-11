# Módulo 04: Governança Adaptativa à Escala, Adequação de Atendimento ($\mathcal{F}_{\mathrm{node}}$) & Terminação Limpa em 6 Portões — Cenário Ni (`SCN-NU-TEXTILES` / `SCN-NU-FASHION`)

* **Cenário:** Cenário Ni — Bacia Regional de Fibras, Têxteis Zero-PFAS/Zero-Cr(VI) & Alfaiataria e Calçados em RAM Efêmera (`SCN-NU-TEXTILES` / `SCN-NU-FASHION`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/04_governance_models.md](../../detailed/04_governance_models.md)

---

## 1. Voz Unificada da Camada 5 através das Escalas Humanas ($N=1 \longrightarrow N_s \ge 1, N_p > 1 \longrightarrow N_s > 1, N_p > 1$)

Tanto no **Domínio A (`NuFiberShedTanneryAndLoomNode`)** quanto no **Domínio B (`NuEphemeralRamAtelierAndCobblerNode`)**, a governança da Camada 5 ancora-se na equação unificada de peso de voto restrita estritamente aos **Membros do Nó ($N_s$)**:

$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \left(V_{i,\mathrm{bp}}(t) = 10.000 + R_{i,\mathrm{bp}}(t)\right)$$

onde $B = 1$ ($10.000\,\mathrm{bp}$) é a **Base Cívica Universal** não-decaível e $R_i(t)$ é a reputação de guarda têxtil, tintureira, de alfaiataria e sapataria com decaimento temporal ($\tau_{1/2}$) no Livro-Contábil, sujeita ao piso anticaptura $N_s > R_i(t) + 2$ e ao **Pilar Constitucional I ($85\%$ Vestuário Essencial & `EPIs` / $15\%$ Reserva Criativa para *Montage*)**:

1. **Escala do Guardião Solitário ($N = 1 \implies N_s = 1, N_p = 1$):**
   * *Contexto:* Um único morador operando sua máquina de costura, kit de cerzido *Sashiko* e pequena panela de tingimento botânico com urucum/açafrão.
   * *Governança:* **Pura autoexpressão criativa (`0` reuniões, `0` telemetria).** O morador utiliza a biblioteca offline de moldes e a ferramenta de encaixe $\ge 9.200\,\mathrm{bp}$ para costurar e consertar suas próprias roupas livremente.
2. **Guardião Único / Núcleo Pequeno Atendendo um Círculo Maior ($N_s = 1\text{ ou pequeno núcleo}, N_p > 1\text{ círculo de bairro}$):**
   * *Contexto:* 1 a 3 alfaiates e sapateiros cuidando de um ateliê compartilhado de costura e sapataria para $10\text{ a }30$ domicílios ($N_p > 1$), além de visitantes acolhidos pelo **Santuário da Via 4 (`AnonymousWardrobeAndCobblerSanctuaryPassV50`)**.
   * *Governança:*
     * **Soberania Incondicional do Guarda-Roupa Pessoal ($B_{\mathrm{baseline}}$ & `OP_PURGE_R0_LINEAGE`):** Toda criança, idoso e adulto no círculo $N_p$ tem direito a roupas sazonais bem ajustadas e calçados ressoláveis como parte do piso $B_{\mathrm{baseline}}$—com liberdade estética total sobre cores, cortes e estilos culturais (zero imposição de uniformes e expurgo das medidas em RAM volátil em `< 50 ms`).
     * **Calma Funcional em Duas Vias vs. Comuns Opt-In de Estilo de Moda Zero-Parassocial (`functionalOnlyZeroFashionNoiseModeEnabled` & `AnonymousSartorialStyleResonanceLeaseV50`):** Moradores que desejam apenas roupas práticas e confortáveis ativam o `functionalOnlyZeroFashionNoiseModeEnabled` e nunca são incomodados por catálogos de moda. Enquanto isso, moradores que amam a expressão de estilo compartilham moldes paramétricos agnósticos de tamanho corporal (`ShareAnonymizedGarmentStylePatternIntent`) e sinalizam estilos e paletas populares via tokens cegos $k$-anonimizados ($k \ge 5$, `CommunalSartorialStyleResonanceIntent`)—orientando quais cores botânicas tingir e quais tecidos tecer a seguir sem jamais criar elites da moda, *rankings* de influenciadores, padrões de beleza corporal (`fashionInfluencerLeaderboardAndBodyStandardBanned == true`) ou qualquer banco de dados vinculando uma roupa a quem a veste (`wearerIdentityAndWardrobeGraphZeroRetentionVerified == true`).
     * **Rodas de Cerzido & Autoatendimento Fora de Pico (`Cenário Lambda`/`Sigma`/`Capa`):** Vizinhos com credencial `L1` de costura no `Cenário Capa` reservam o ateliê fora de pico (`PersonalSlotIntent`) para costurar presentes ou figurinos com zero vigilância, enquanto as rodas semanais de remendo visível *Sashiko* (`Cenário Sigma`/`Lambda`) evitam sobrecarga do alfaiate principal.
3. **Guilda Regional Multi-Guardiões Atendendo uma Comunidade & Biorregião ($N_s > 1\text{ guardiões}, N_p > 1\text{ comunidade & nós pares}$):**
   * *Contexto:* Uma Guilda Regional da Bacia de Fibras, Tecelagem, Curtume Vegetal e Sapataria ($N_s = 6 \to 60+$ fiandeiras, tecelões, tintureiros, alfaiates e sapateiros) operando beneficiamento de algodão agroecológico/rami/linho/cânhamo, teares Jacquard, curtumes vegetais de angico/acácia e bancadas de ensaio de `EPIs` nos anéis $R_2 \dots R_4$.
   * *Governança:*
     * **Proibição Constitucional Zero-PFAS & Zero-Cr(VI):** Nem a guilda nem qualquer assembleia local pode votar pela importação ou uso de tratamentos perfluorados (`PFAS`), sais de cromo hexavalente (`Cr(VI)`) ou corantes azoicos tóxicos (`pfasConcentrationMaxMg == 0`, `hexavalentChromiumMaxMg == 0`).
     * **Certificação de Dupla Chave `T3` para `EPIs` (`NR-6`) & Equilíbrio Dormente ("A Assíntota $\TeX$"):** Lotes coletivos de `EPIs` em $R_2$ exigem assinatura de segurança `T3` do `Cenário Capa` comprovando resistência térmica, ao corte ou esterilidade. Uma vez estabilizados os cronogramas dos teares, dornas e árvores de moldes ($\dot{r}_i(\tau) \to 0$), a governança entra em Equilíbrio Dormente com zero reuniões obrigatórias até que ocorra Deriva de Substrato (*Substrate Drift*).

---

## 2. Concessão do Hipervisor de Nó Envolvente em Duas Velocidades (`EnvelopingBoundaryLeaseV50`)

Tanto `NuFiberShedTanneryAndLoomNode` quanto `NuEphemeralRamAtelierAndCobblerNode` operam dentro de um envelope físico de fronteira cego ao domínio concedido pelo Hipervisor de Nó Envolvente do assentamento:

* **Envelope Acústico & Elétrico:** Teto acústico do ateliê têxtil compartilhado de `6.500 cB` ($65{,}0\,\mathrm{dBA}$ na divisa; teares Jacquard isolados sobre sapatas de cortiça/elastômero); consumo elétrico limitado a `1.200.000 mW` ($1{,}2\,\mathrm{kW}$ por baia de ateliê, escalonando com vapor/aquecimento solar).
* **Intertravamentos de Efluentes & Microfibras:** O descarte das dornas de tingimento e curtume vegetal permanece travado em hardware até que o pH do leito de fitorremediação esteja entre $[6.800,\, 7.200]\,\mathrm{mpH}$ e `0 mg` de `PFAS`/`Cr(VI)` seja verificado; a saída da lavanderia passa obrigatoriamente por filtros de vórtice de $50\,\mu\mathrm{m}$ ($\ge 9.800\,\mathrm{bp}$).

---

## 3. Equação Inteira de 64 Bits de Adequação de Atendimento em Cinco Pilares ($\mathcal{F}_{\mathrm{node}} \in [0, 10.000\,\mathrm{bp}]$)

Durante o `NodeEvolutionIntent`, o `col-curationd` avalia a **Adequação de Atendimento às Intenções ($\mathcal{F}_{\mathrm{node}}$)** utilizando pura aritmética inteira de 64 bits em pontos-base:

$$\mathcal{F}_{\mathrm{node}} = \frac{2500 \cdot F_{\mathrm{eco}} + 2500 \cdot F_{\mathrm{ram}} + 2000 \cdot F_{\mathrm{mend}} + 1500 \cdot F_{\mathrm{ppe}} + 1500 \cdot (10000 - D_t)}{10000}$$

onde cada pilar é limitado a $[0, 10.000\,\mathrm{bp}]$:
1. **$F_{\mathrm{eco}}$ (Pureza Zero-PFAS/Zero-Cr(VI) das Dornas & Captura de Microfibras $\ge 9.800\,\mathrm{bp}$ — peso $25\%$):** $10.000\,\mathrm{bp}$ quando $100\%$ das bateladas verificam `0 mg` de `PFAS`/`Cr(VI)` e os filtros de lavanderia retêm $\ge 9.800\,\mathrm{bp}$ das microfibras; cai para `0 bp` em qualquer violação química.
2. **$F_{\mathrm{ram}}$ (Privacidade em RAM Volátil `OP_PURGE_R0_LINEAGE` & Aproveitamento de Encaixe $\ge 9.200\,\mathrm{bp}$ — peso $25\%$):** Mede $100\%$ de conformidade com a zeroização `ramfs` em `< 50 ms` (`0` chips RFID em roupas $R_0$) somada à eficiência de encaixe de moldes frente à meta de $\ge 9.200\,\mathrm{bp}$ ($92\%$).
3. **$F_{\mathrm{mend}}$ (Longevidade por Remendo *Sashiko* & Ressola *Goodyear-Welt* — peso $20\%$):** Mede a extensão de vida útil de roupas e calçados por décadas e o cumprimento da razão exergética de reparo vs. novo `< 1.500 bp` ($15\%$).
4. **$F_{\mathrm{ppe}}$ (Confiabilidade de `EPIs` `T3` de Dupla Chave, Enxovais Clínicos & Fraldas Infantis — peso $15\%$):** Mede a entrega pontual e sem defeitos de `EPIs` certificados (`Cenários Teta`/`Alfa`/`Eta`), campos cirúrgicos estéreis (`Cenário Qui`) e fraldas de algodão higienizáveis a $71{,}0^\circ\mathrm{C}$ (`Cenário Delta`).
5. **$10000 - D_t$ (Independência da Bacia de Fibras frente à Camada 7 & Liberação Zero-Stat Estágio III — peso $15\%$):** Rastreia a redução de dependências externas de linhas, solados e maquinário ($D_t \to 0\,\mathrm{bp}$).

---

## 4. Sequência de Terminação Limpa em Seis Portões (`NodeDecommissionIntent`)

Quando um `NuFiberShedTanneryAndLoomNode` ou `NuEphemeralRamAtelierAndCobblerNode` se funde (`CELLULAR_NODE_MERGER`), hiberna ou encerra suas atividades, ele deve superar todos os **6 Portões** antes da zeragem de chaves:

| Portão | Invariante Constitucional de Verificação |
| :--- | :--- |
| **Portão 1: Auditoria de RAM Volátil `OP_PURGE_R0_LINEAGE` & Devolução de Peças de Moradores** | Auditoria física de memória confirma `0` bytes de medidas corporais `R0` em `ramfs`, e $100\%$ das roupas e botas de vizinhos em conserto são devolvidas aos seus donos. |
| **Portão 2: Neutralização por Fitorremediação das Dornas Botânicas & de Curtume Vegetal** | Todas as dornas de índigo, mordentes e tanino vegetal de angico passam por fitorremediação fechada em leito de raízes e são neutralizadas para `[6.800, 7.200] mpH` com `0 mg` de resíduo perigoso. |
| **Portão 3: Doação de Rolos de Tecido, Couros, Formas & Teares com Zero Desperdício** | Todos os rolos de tecido, couros vegetais, formas de madeira dura e teares Jacquard/máquinas de costura (`FiberBoltAndFootwearStockLotV50`: `storageVolumeCm3`, `transportMassMg`) são transferidos para nós pares dos `Cenários Ni`, `Alfa`, `Iota`, `Ksi` ou fundos CLT/TTC. |
| **Portão 4: Arquivamento da Árvore de Moldes & Exportação Portátil de Credenciais `BBS+`** | Todas as árvores abertas de moldes paramétricos e receitas de tingimento botânico são fixadas nas **Três Bibliotecas Soberanas**, e tecelões/alfaiates/sapateiros exportam credenciais portáteis `BBS+` (`Cenário Capa`). |
| **Portão 5: Liquidação a Zero no Livro-Contábil Termodinâmico da Camada 3 & Liberação de Fronteira** | Todos os saldos `BCC` e $\lambda_{\mathrm{ERC}}$ no Livro-Contábil da Camada 3 são liquidados a `0`, liberando a concessão `6.500 cB` `EnvelopingBoundaryLeaseV50`. |
| **Portão 6: Desativação de APIs da Camada 7 & Zeragem de Chaves no `col-kmsd` em `< 100 ms`** | Todos os canais externos de compra coletiva ou exportação artesanal na Camada 7 são encerrados ($\Phi_t = 0$), e o `col-kmsd` executa a zeragem criptográfica em hardware em `< 100 ms`. |


---

## 5. Matemática Inteira Exata de 64 Bits `v3.5`: Encaixe de Tecido, Exergia de Ressola e Divisão `85/15` do Tear

### 5.1 Rendimento de Encaixe Paramétrico e Razão Exergética de *Sashiko* / Ressola Goodyear

Para manter sobras de corte próximas de zero e priorizar roupas e calçados de décadas sobre o descarte rápido, a Camada 5 aplica metas em pontos-base inteiros de 64 bits no Livro-Contábil:

$$\eta_{\mathrm{nest,bp}} = \left\lfloor \frac{10{,}000 \cdot A_{\mathrm{patterns,mm2}}}{A_{\mathrm{bolt,mm2}}} \right\rfloor \ge 9{,}200\,\mathrm{bp}, \qquad E_{\mathrm{repair,bp}} = \left\lfloor \frac{10{,}000 \cdot E_{\mathrm{mend,kJ}}}{E_{\mathrm{new,kJ}}} \right\rfloor \le 1{,}500\,\mathrm{bp}$$

* **Exemplo Auditável (Ressola de Bota de Trabalho Costurada Goodyear):**
  1. Exergia de fabricação de uma bota nova (couro curtido a tanino vegetal ou biocouro de micélio + forma de madeira + vira costurada): $E_{\mathrm{new,kJ}} = 42{,}000\,\mathrm{kJ}$.
  2. Ressola de 30 minutos com aprendiz sapateiro (`Cenário Kappa`): $E_{\mathrm{mend,kJ}} = 4{,}800\,\mathrm{kJ}$.
  3. Razão exergética de reparo: $E_{\mathrm{repair,bp}} = \lfloor 10{,}000 \times 4{,}800 / 42{,}000 \rfloor = 1{,}142\,\mathrm{bp}$ (`11,42% <= 1.500 bp` aprovado) — elevando a vida útil de `1,5 ano` para `15+ anos` (`10x` longevidade).

### 5.2 Divisão Constitucional `85/15` do Tear e Inexistência Biométrica por Arquitetura

1. **Partilha `85% / 15%` do Pilar I:** `8.500 bp` da capacidade dos teares e do ateliê atendem roupas sazonais `B_baseline`, enxovais `Cenário Delta`, roupas adaptativas *Luz Firme* e `EPI` `T3`, enquanto `creativeMontageReserveMinBp >= 1500` (`15%`) garante liberdade estética criativa sem uniformes.
2. **Inexistência Biométrica sob `OP_PURGE_R0_LINEAGE`:** Montar o espaço de medidas exclusivamente em `ramfs` volátil (`diskPersistencePermitted == false`, `ramZeroizationMaxMs <= 50`, `r0PersonalRfIdCount == 0`) garante que nem a comunidade nem intimações externas possam extrair perfis corporais ou registros de guarda-roupa pessoal.
