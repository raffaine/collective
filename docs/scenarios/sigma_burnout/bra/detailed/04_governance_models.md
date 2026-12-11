# 04 — Modelos de Governança Multiescala no Descanso, Licença-Cuidado com Congelamento Duplo, Anti-Martírio & Evolução Cadenciada (`SCN-SIGMA-BURNOUT`)

* **Índice do Diretório:** [README.md](./README.md) | **Cenário Conceitual Principal:** [../README.md](../README.md)
* **English Version:** [../../detailed/04_governance_models.md](../../detailed/04_governance_models.md)

---

## 1. Preservação Constitucional da Voz Durante o Descanso & Licença-Cuidado (`CCI-2`, `D3`, `D8`)

Na Camada 5 (`col-kmsd`), todo guardião de grupo de trabalho ou guilda $i \in \{1, \dots, N_s\}$ detém voz unificada de governança no Livro-Contábil Termodinâmico:

$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \Longleftrightarrow \qquad V_{i,\mathrm{bp}}(t) = 10.000 + R_{i,\mathrm{bp}}(t)$$

O Cenário Sigma impõe três proteções matemáticas exatas sobre $V_i(t)$ para que nenhum ser humano jamais se sinta coagido a trabalhar exausto por medo de perder sua voz política ou seu lugar na comunidade:

1. **Piso Cívico Inviolável $B = 1$ Durante o Descanso Cotidiano (`RestIntent`):** Quando um guardião fecha o Ferrolho do Santuário ou tira dias de descanso ($\dot{r}_i(\tau) = 0$), ele sofre **zero penalidade reputacional ($\Delta R_i = 0\,\mathrm{bp}$)** e, mesmo enquanto seu bônus operacional ativo $R_i(t)$ decai suavemente com meia-vida $\tau_{1/2}$, sua **Base Cívica Universal $B = 1$ ($10.000\,\mathrm{bp}$) jamais decai**.
2. **Equação Diferencial Exata do Congelamento Duplo na Licença-Cuidado (`CareLeaveDeclarationIntent`):** Quando um guardião entra em um período declarado de Licença-Cuidado $[t_{\mathrm{inicio}}, t_{\mathrm{fim}}]$ para tratamento de saúde, cirurgia, gestação/puerpério (`Cenário Delta`), luto ou cuidado de idosos (`Cenário Fi`), o `col-kmsd` trava a constante efetiva de decaimento reputacional em $\lambda_{\mathrm{eff}}(t) \equiv 0$ e pausa todos os relógios de recência das certificações de segurança do `Cenário Capa` ($\dot{\tau}_{\mathrm{capa}}(t) \equiv 0$):
   $$\forall t \in [t_{\mathrm{inicio}}, t_{\mathrm{fim}}]: \quad \frac{dR_i(t)}{dt} = 0 \implies V_i(t) \equiv 1 + R_i(t_{\mathrm{inicio}})$$
   O guardião retorna após meses de recuperação ou cuidado familiar com **exatamente o mesmo peso de voto $V_i$ e as mesmas habilitações técnicas** que possuía no dia em que iniciou a licença.
3. **O Teto Constitucional Anti-Martírio de $\le 4.000\,\mathrm{bp}$ ($40\%$):** Seja $W_{i,d}(t)$ a fração de tarefas críticas concluídas pelo guardião $i$ no domínio $d$ nos últimos 28 dias. A Camada 5 impõe:
   $$\max_{i \in \{1,\dots,N_s\}} W_{i,d}(t) \le 4.000\,\mathrm{bp} \quad \text{para todas as guildas multi-guardiões } (N_s \ge 3)$$
   Ultrapassar $4.000\,\mathrm{bp}$ pausa automaticamente expansões não-essenciais, convoca um enxame de suplência do `Cenário Pi` e abre bolsas prioritárias de aprendizagem no `Cenário Capa` até que pelo menos $k \ge 3$ guardiões dividam a bancada.

---

## 2. Matriz de Governança ao Longo das Fases do Ciclo de Vida & Escalas Humanas

| Fase do Ciclo de Vida & Intenção | Guardião Solitário ($N_s = 1$) | Pequeno Núcleo Atendendo um Círculo Maior ($N_s = 1 \to 2$, atendendo $N_p = 5 \to 15$) | Guilda Multi-Guardiões & Assentamento ($N_s \ge 3$, atendendo $N_p = 100 \to 2.500+$) |
| :--- | :--- | :--- | :--- |
| **1. Co-Gênese Homeostática (`SigmaNodeGenesisIntent`)** | **Modo Autonômico Ativo no Dia 0:** O sítio ou casa inicia com temporizadores automáticos de irrigação/comedouros e Ferrolho do Santuário ($\le 300\,\mathrm{cB}$) desde o primeiro minuto. | **Fila *Pull-Only* & Amortecedor de Vizinhança:** Protege os 1–2 cozinheiros ou mecânicos do núcleo contra cobranças diretas dos $N_p$ vizinhos por meio de filas *pull-only* e suplência do anel $R_1$. | **Carta Constitucional Anti-Martírio & Zero-Token:** Trava `singleStewardMaxConcentrationBp <= 4000`, `minCrossTrainedStewardsK >= 3` e `domesticCareTokenMinting == 0`. |
| **2. Descanso, Licença-Cuidado & Escalonamento Ergonômico (`RestIntent`, `DrudgeryAutomationQuestIntent`)** | **1 Gesto para Pausa Autonômica:** Fechar o Ferrolho do Santuário pausa projetos não-essenciais e retém alertas sem necessidade de quórum. | **Mobilização Automática do Círculo:** Quando quem cuida ou cozinha toca em `Descansar Agora`, o `col-commonsd` muda o núcleo para despensa de autoatendimento ou aciona marmitas da cozinha irmã sem culpa. | **Direito Unilateral ao Descanso + Missão Automática após 3 Devoluções:** Entrar em `RestIntent` ou Licença-Cuidado de 30 dias é um **direito individual unilateral ($0$ votos exigidos)**. Qualquer tarefa que acumule $\ge 3$ devoluções `UNCLAIM_GUILT_FREE` compila automaticamente uma `DrudgeryAutomationQuestIntent` para o `Cenário Alfa`/`Zero`. |
| **3. Evolução Cadenciada Anti-Burnout (`SigmaNodeEvolutionIntent`)** | O guardião atualiza máquinas de Estágio I para Estágio II, trocando quebras estressantes por trocas calmas de 5 minutos (**Libertação Zero-Stat**). | **Trava de Cadência de 15 Horas/Semana:** O núcleo não pode assumir novas metas manuais se o canário Oasis de $10.000\text{ ticks}$ indicar carga $> 15\text{ h/semana}$ por guardião. | **O Portão Anti-Burnout sobre Cortes de Dependência ($D_t \downarrow$):** Qualquer proposta de cortar um fornecedor da Camada 7 ($\Delta D_t < 0$) que eleve o trabalho semanal $> 15\text{ h/sem}$, viole o teto de $4.000\,\mathrm{bp}$ ou derrube $\mathcal{F}_{\mathrm{sigma}} < 8.000\,\mathrm{bp}$ é **bloqueada pela Camada 4** até que a automação de Estágio II/III ou a turma de aprendizes `Capa` esteja pronta. |
| **4. Ratificação Ontológica Ergonômica (`SigmaOntologyLifecycleIntent`)** | Os limiares Schmitt-trigger pessoais em $R_0$ (`8.500 bp` / `4.500 bp`) são 100% autogovernados na RAM local. | Parceiros diádicos co-assinam limites ergonômicos e acústicos da bancada compartilhada. | Ratificada sob $V_i(t) = 1 + R_i(t)$ ($N_s > R_i(t) + 2$), aplicando pisos ergonômicos superiores à **`NR-17`** e banindo qualquer esquema que introduza vigilância biométrica ou trabalho por peça no cuidado. |
| **5. Descomissionamento Seguro contra Burnout (`SigmaNodeDecommissionIntent`)** | O guardião solitário pode hibernar ou encerrar o nó a qualquer momento. | **Transição Sem Cuidado Órfão:** Impossível encerrar um núcleo de cuidado até que crianças ou idosos atendidos estejam pareados a um núcleo $R_1$ ativo. | **Supermaioria em 6 Portões ($\ge 8.000\,\mathrm{bp}$) + Trava de Licença-Cuidado:** Travado em hardware até que o Portão 1 transfira todas as Licenças-Cuidado ativas intactas e o Portão 2 migre as missões de automação abertas. |


---

## 3. Escada Automática de Corte de Carga em 5 Níveis, Carga Mental Invisível & Imunidade contra Culpabilização (`v3.5`)

### 3.1 Escada Determinística de Contração Graciosa do Nó (`PodHomeostasisAndLoadSheddingStateMachineV50`)
Quando a disponibilidade de guardiões cai (surto de gripe, crise familiar ou início solitário `SOLO_SPARK_HARD` no `Oasis`), a Camada 4 contrai o nó **automaticamente, sem reuniões exaustivas e sem culpa**:

| Nível de Corte de Carga | Disponibilidade Ativa (`bp`) | Ações Automáticas (Zero Votação Necessária) | Piso Estritamente Protegido |
| :--- | :---: | :--- | :--- |
| **`LOAD_SHED_TIER_0_ABUNDANCE`** | `>= 8.500 bp` | Produção plena, festas *Folia* (`Lambda`), avanços $D_t$ e exportações limitadas a $\Phi_t$. | Teto `<= 15 h/sem` e cota `<= 4.000 bp`. |
| **`LOAD_SHED_TIER_1_STEADY_CRUISE`** | `6.500–8.499 bp` | Operação estável; expansões não urgentes aguardam retorno de equipe. | Ritmo pleno de cozinha, cuidado e transporte. |
| **`LOAD_SHED_TIER_2_TRIM_DISCRETIONARY`** | `5.000–6.499 bp` | **Pausa primeiro exportações comerciais L7 (`commercialExportsShedBeforeCareOrRest == true`)** e adia obras novas `Ksi`/`Alfa`. | `100%` das refeições, cuidado e escudos de descanso. |
| **`LOAD_SHED_TIER_3_ESSENTIAL_HEARTH_ONLY`** | `3.000–4.999 bp` | `Gama` migra para caldeirão único/despensa; aciona enxame solidário do `Cenário Pi`; trava `<= 2` trocas de contexto/dia. | Clínica `Qui`, crianças `Delta`, idosos `Phi`, piso `B=1`. |
| **`LOAD_SHED_TIER_4_HIBERNATION_AND_PI_RELIEF`** | `< 3.000 bp` | Hibernação protetora do nó; nós irmãos `Pi` assumem marmitas, visitas a idosos e prazos da ***Égide*** (`Épsilon`). | Zero dependentes desamparados; zero mártir solitário. |

### 3.2 Equidade na Carga Mental Invisível & Imunidade contra Culpabilização
1. **Coordenação Invisível Conta no Teto Antimartírio (`invisibleCareMentalLoadCountedInDispersion == true`):** Planejar refeições, acompanhar idosos, mediar conflitos (`Psi`), tocar carapaças na ***Égide*** (`Épsilon`) e organizar cuidados infantis entram no mesmo teto de `<= 4.000 bp` que marcenaria ou fundição.
2. **Imunidade Constitucional contra Culpa Social (`Cenário Psi`):** Cobrar atestado para descanso comum, insinuar que quem descansou "abandonou o turno" ou glorificar jornadas heroicas de 60h dispara sinal cego $k \ge 5$ no `Cenário Psi` para redistribuição estrutural de papéis sem constrangimento.
