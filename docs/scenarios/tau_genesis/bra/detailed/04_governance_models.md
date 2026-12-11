# 04 — Modelos de Governança Multiescala na Gênese, Acolhimento, Evolução & Descomissionamento (`SCN-TAU-GENESIS`)

* **Índice do Diretório:** [README.md](./README.md) | **Cenário Conceitual Principal:** [../README.md](../README.md)
* **English Version:** [../../detailed/04_governance_models.md](../../detailed/04_governance_models.md)

---

## 1. Paridade Cívica Unificada desde o Primeiro Minuto (`CCI-2`, `D3`, `D8`)

O Cenário Tau é onde a promessa constitucional da **Base Cívica Universal ($B = 1 \iff 10.000\,\mathrm{bp}$)** entra na vida concreta das pessoas. Na Camada 5 (`col-kmsd`), todo membro acolhido $i \in \{1, \dots, N_s\}$ detém peso de voto no Livro-Contábil Termodinâmico:

$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \Longleftrightarrow \qquad V_{i,\mathrm{bp}}(t) = 10.000 + R_{i,\mathrm{bp}}(t)$$

sujeito a três invariantes constitucionais fundacionais do Cenário Tau:
1. **Paridade Sem Hierarquia Herdada no Dia 0 ($R_i(0) = 0\,\mathrm{bp}$):** Todo recém-chegado ingressa com $R_{i,\mathrm{bp}}(0) = 0$ e $B_{\mathrm{bp}} = 10.000$, resultando em $V_{i,\mathrm{bp}}(0) = 10.000\,\mathrm{bp}$.
2. **O Teorema Antiplutocracia ($\partial V_i / \partial \Phi_0 \equiv 0$):** Aportes voluntários iniciais de capital semente, terra ou ferramentas ($\Phi_0$) são matematicamente ortogonais a $B$ e a $R_i(t)$. Aportar $\text{R\$ } 100.000$ para comprar o primeiro maquinário ou cisterna emite **`0 bp` de poder de voto** e **`0 bp` de riqueza reputacional**.
3. **Desvinculação Incondicional da Sobrevivência & Tecnologias Assistivas:** O acesso de $10.000\,\mathrm{bp}$ ao piso $B_{\mathrm{baseline}}$ (alimentação, abrigo, água, cuidado clínico) e o título pessoal em $R_0$ sobre tecnologias assistivas são direitos fundamentais inalienáveis que jamais podem ser reduzidos mesmo se a taxa de trabalho físico da pessoa for permanentemente zero ($\dot{r}_i(\tau) \equiv 0$).

---

## 2. Matriz de Governança ao Longo das Fases do Ciclo de Vida & Escalas Humanas

| Fase do Ciclo de Vida & Intenção | Casa-Semente Solitária ($N_s = 1$) | Núcleo Familiar / Parceria Diádica ($N_s = 2 \to 4$, atendendo $N_p > 1$ vizinhos) | Varanda de Acolhimento de Bairro / Assentamento ($N_s \ge 5$, atendendo $N_p = 50 \to 2.500+$) |
| :--- | :--- | :--- | :--- |
| **1. Gênese da Casa-Semente (`TauNodeGenesisIntent`)** | **Autossoberania de Chave Única ($V_1(0) = 1 = 100\%$):** O fundador inicializa o `Lote 402` a partir de um gabarito do Cenário Zero, instala os *shims* de Estágio I e configura seu manifesto sensorial em $R_0$ sem quórum externo. | **Fundação Familiar Igualitária ($V_i(0) = 1/N_s$):** Todos os cofundadores iniciam com $B=1, R_i(0)=0$ e voz idêntica, independentemente de quem figurava na escritura legada antes do `TTC`. | **Carta Turnkey de Quadra / Co-Habitação:** Todas as famílias fundadoras ratificam o envelope compartilhado sob paridade estrita ($B=1$). |
| **2. Acolhimento Humano em 4 Caminhos (`GenesisOnboardingIntent`)** | O anfitrião pareia vizinhos do Caminho 1 para partilha de marmitas e ferramentas via toque NFC 1-de-1, mantendo o interior de sua casa estritamente em $R_0$. | **Atestado Familiar 2-de-2 + Escudo de Fronteira $R_0$:** Acolher $N_p$ vizinhos do Caminho 1 restringe o acesso às áreas comuns $R_1$ (armário da varanda, horta, garagem de ferramentas), jamais invadindo os quartos privados $R_0$. | **Atestado Descentralizado 2-de-3 Entre Casas Distintas (Sem Comitê Central de RH):** Quaisquer 2 guardiões de casas diferentes podem atestar um recém-chegado presencialmente ($\le 40\,\mathrm{mm}$ NFC). Impede panelinhas burocráticas e bloqueia ataques Sybil remotos (`Cenário Rô`). Hóspedes de crise do Caminho 4 exigem **zero votação** (acolhimento imediato). |
| **3. Evolução da Varanda (`TauNodeEvolutionIntent`)** | O guardião atualiza aparelhos de Estágio I para Estágio II livremente; o `col-commonsd` verifica apenas o canário Oasis de $10.000\text{ ticks}$ (`0x01`). | **Consenso sobre Expansão de Capacidade:** Abrir novas vagas residenciais do Caminho 2 exige acordo da casa e prova canário Oasis com $F_{\mathrm{baseline}} == 10.000\,\mathrm{bp}$. | **Maioria Protegida pelo Piso Vital ($> 5.000\,\mathrm{bp}$ ou $\ge 6.667\,\mathrm{bp}$):** Qualquer evolução que amplie $N_p$ ou corte dependência $D_t$ é bloqueada pela Camada 4 se o canário Oasis indicar $F_{\mathrm{baseline}} < 10.000\,\mathrm{bp}$ ou reserva do Caminho 4 $< 500\,\mathrm{bp}$. Acima desse piso, melhorias passam por maioria de $V_i(t) = 1 + R_i(t)$. |
| **4. Acessibilidade & Ratificação Ontológica (`TauOntologyLifecycleIntent`)** | O `AccessibilityAndSensoryManifest` pessoal é 100% soberano em $R_0$ (zero votação coletiva). | Lousas compartilhadas respeitam automaticamente a união das necessidades sensoriais presentes (adotando o piso mais silencioso e de maior contraste). | **Veto Constitucional Anticapacitista (`LBI Lei 13.146/2015`):** Qualquer guardião detém veto sem penalidade contra lentes ou fluxos que quebrem a compatibilidade `WCAG 2.2 AAA`. Novos pacotes `Context_CID` são ratificados sob $V_i(t) = 1 + R_i(t)$ ($N_s > R_i(t) + 2$). |
| **5. Descomissionamento Limpo (`TauNodeDecommissionIntent`)** | O fundador pode remover os *shims* e encerrar o nó após devolver ferramentas emprestadas. | **Consentimento Unânime dos Moradores + Portão 1:** Impossível descomissionar uma casa-semente até que todo morador tenha moradia e $B_{\mathrm{baseline}}$ garantidos. | **Supermaioria com Prioridade Humana ($\ge 8.000\,\mathrm{bp}$ + $100\%$ de Transição de Moradores/Hóspedes):** Travado em hardware até que o Portão 1 comprove 100% de transição para `successorHearthDid` e o Portão 2 ateste a permanência em $R_0$ das tecnologias assistivas. |

---

## 3. Hipervisor do Nó Envolvente de Lote/Casa & Jurisprudência de Duas Velocidades (`D4`)

No Cenário Tau, a casa-semente (`Lote 402`) opera o **Envelope Gênesis de Lote / Casa** (`EnvelopingBoundaryLeaseV50`: teto acústico diurno $\le 550\,\mathrm{cB}$, noturno $\le 380\,\mathrm{cB}$, disjuntor geral $9.600.000\,\mathrm{mW}$ e piso térmico $293.150\,\mathrm{mK}$), executando **Preempção de Perigo na Camada 2 de Via Rápida** (desligando cargas secundárias em milissegundos no quadro geral para nunca derrubar concentradores de oxigênio ou equipamentos assistivos) e **Compilação de Precedentes via *Semantic Diff* de Via Lenta** (ajustando horários noturnos do armário externo de marmitas na calçada).


---

## 4. A Arquitetura Constitucional do Íntimo ($R_0$) & O Teorema do Limite Rígido da Democracia (`v3.5`)

Todo coletivo saudável depende de um **santuário interior inviolável que pertence estritamente ao indivíduo**. O `Cenário Tau` protege o íntimo ($R_0$) contra autoritarismo comunitário, vigilância e conformismo ideológico por meio de três teoremas constitucionais:

1. **Teorema do Limite Rígido da Democracia (`unanimousVoteCannotPierceR0Sanctuary == true`):**
   * Mesmo uma **votação unânime de `100%`** de todos os $N_s$ membros sob $V_i(t) = 1 + R_i(t)$ detém **`0` autoridade criptográfica, jurídica ou social** para invadir um quarto privativo $R_0$, confiscar bens afetivos (`r0PersonalPossessionsConfiscationBanned == true`), indexar o drive de bolso `R0` (`zeroCommonsIndexingOfR0VaultVerified == true`), auditar a reserva `Passe-Livre` ou policiar solidão, afetos, crenças ou tempo livre.
   * **Única Exceção Física Estrita:** Apenas uma **Emergência Vital de Camada 2 (`priority: 999` — incêndio, vazamento de gás, colapso estrutural, socorro clínico agudo ou Porto Seguro `< 500 ms` contra abuso em `Ômicron`/`Psi`)** pode cruzar uma porta trancada — jamais curiosidade ou fiscalização moral.
2. **Paridade Plena para Vidas Solo, Assexuais & Quietas (`soloLivingDignityParityVerified == true`):**
   * Viver sozinho, não buscar relacionamentos sexuais/românticos, jantar em silêncio no próprio quarto ou passar fins de semana lendo ou jogando RPG garante **plena igualdade cívica $B=1$**, sem obrigação de socialização constante.
3. **Paridade de Saída Voluntária Limpa:**
   * Quem decide sair do nó leva **`100%` do seu drive `R0`, lembranças pessoais, equipamentos assistivos, animais companheiros e fundo Passe-Livre**, com `0` multa de saída e zero ostracismo (`Cenário Psi`/`Ômega`).
