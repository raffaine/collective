# Módulo 04: Governança Adaptativa à Escala na Camada 5, Adequação de Atendimento em 5 Pilares ($\mathcal{F}_{\mathrm{node}}$) & Descomissionamento Limpo em 6 Portões — Cenário Fi (`SCN-PHI-ELDER`)

* **Cenário:** Cenário Fi — Envelhecimento Digno, Sábios Eméritos Sem Decaimento & Santuário de Vigília Paliativa (`SCN-PHI-ELDER`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/04_governance_models.md](../../detailed/04_governance_models.md)

---

## 1. Voz Unificada da Camada 5 através das Escalas Humanas ($N=1 \longrightarrow N_s \ge 1, N_p > 1 \longrightarrow N_s > 1, N_p > 1$)

Tanto no **Domínio A (`PhiIntergenerationalCourtyardAndEmeritusNode`)** quanto no **Domínio B (`PhiUnmediatedHospiceAndMemorialGroveNode`)**, a governança da Camada 5 ancora-se na equação unificada de peso de voto restrita estritamente aos **Membros do Nó ($N_s$)**:

$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \left(V_{i,\mathrm{bp}}(t) = 10.000 + R_{i,\mathrm{bp}}(t)\right)$$

onde $B = 1$ ($10.000\,\mathrm{bp}$) é a **Base Cívica Universal** não-decaível e $R_i(t)$ é a reputação ativa de guarda física com decaimento temporal ($\tau_{1/2}$) no Livro-Contábil, sujeita ao piso anticaptura $N_s > R_i(t) + 2$:

* **A Pedra Angular Humana da Base Cívica Não-Decaível ($B = 1$) & Estatuto `T4_Emeritus_Sage`:** À medida que uma pessoa idosa se aposenta do trabalho físico pesado nas guildas e sua taxa de contribuição física ativa vai a zero ($\dot{r}_i(\tau) \to 0$, levando a parcela cinética $R_i(t) \to 0$), sua voz cívica $V_i(t)$ **converge assintoticamente para $B = 1$ ($10.000\,\mathrm{bp}$)**—garantindo que os idosos aposentados jamais se tornem cidadãos de segunda classe. Simultaneamente, sua maestria de ofício e memória ecológica converte-se no estatuto não-decaível **`T4_Emeritus_Sage` (`wisdomDecayRateBp == 0`, `coerciveCommandRankBp == 0`)**, assegurando que sua memória multidecadal oriente a comunidade sem criar uma gerontocracia coercitiva.

1. **Escala do Idoso Independente / Vida Solo ($N = 1 \implies N_s = 1, N_p = 1$):**
   * *Contexto:* Uma pessoa idosa independente morando sozinha em sua casa ou suíte térrea que deseja autonomia total sem isolamento.
   * *Governança:* **Autodireção soberana (`0` reuniões, `0` câmeras ópticas) amparada por redes silenciosas de proteção.** O idoso define seu próprio ritmo diário, usa o Companheiro Tátil & de Voz `WCAG 2.2 AAA` para gravar história oral ou responder a consultas das guildas, e conta com detecção de queda por radar `60 GHz mmWave` sem câmera, desligamento automático de fogão de indução e visita diária na entrega da marmita quente do `Cenário Gama`.
2. **Escala da Família Multigeracional / Roda de Cuidado ($N_s = 3\text{ a }10\text{ cuidadores da roda}, N_p = 1\text{ a }6\text{ idosos atendidos}$):**
   * *Contexto:* Uma família multigeracional ou roda de vizinhos apoiando pais ou moradores idosos com demência ou fragilidade motora ($N_p \ge 1$), além de idosos acolhidos pelo **Santuário da Via 4 (`AnonymousElderAndPalliativeSanctuaryPassV50`)**.
   * *Governança:*
     * **Quebrando a Armadilha do Esgotamento da Filha/Esposa Única (`singleCaregiverWeeklyLoadMaxBp <= 2000`):** Distribui estruturalmente blocos de cuidado de 30 minutos entre pelo menos $5+$ membros da roda ($\le 20\%$ cada, `domesticCareTokenMintingBp == 0`), apoiados pela Licença-Cuidado com Congelamento Duplo do `Cenário Sigma` para familiares durante semanas delicadas de transição ou vigília paliativa.
     * **Coleta Cega $k \ge 5$ de Necessidades de Conforto & Mobilidade (`AnonymousElderCareAndMobilityAppetiteLeaseV50`):** Os idosos sinalizam necessidades de visitas de fisioterapia/TO, barras de apoio ou companhia para leitura via tokens cegos $k \ge 5$ (`CommunalElderComfortAndMobilitySignalIntent`) para que as rodas de cuidado e oficina preparem o suporte sem expor publicamente a fragilidade ou diagnóstico de ninguém (`elderDiagnosisToPublicIdentityLinked == false`).
     * **Caminhada Segura em Pátio Aberto para Fragilidade de Memória:** Caminhos circulares ensolarados no jardim compartilhados com as cirandas infantis do `Cenário Delta` e os jardineiros do `Cenário Eta` permitem que idosos com demência passeiem ao ar livre com segurança, sem portas trancadas nem sedação química.
3. **Comunidade Multi-Guardiões & Comuns Biorregionais da Longevidade ($N_s > 1\text{ guardiões}, N_p > 1\text{ comunidade & nós pares}$):**
   * *Contexto:* O Conselho de Sábios Eméritos, o Anel de Cuidados Paliativos (`Cenário Qui`) e a Guilda dos Bosques Memoriais ($N_s = 6 \to 30+$) nos anéis $R_1 \dots R_4$.
   * *Governança:*
     * **Experiência Acima de Cargo Burocrático (`LongHorizonMemoryConsultation`) & Equilíbrio Dormente ("A Assíntota $\TeX$"):** Antes de ratificar grandes propostas de 20 a 50 anos para bacias hidrográficas, manejo florestal (`Cenário Eta`), arquitetura (`Cenário Ksi`) ou defesa contra cheias (`Cenário Ípsilon`), o `col-commonsd` convida os Sábios Eméritos a anexarem contexto histórico/ecológico mantendo `coerciveCommandRankBp == 0`. Uma vez estabilizados os horários da roda de cuidado e do pátio ($\dot{r}_i(\tau) \to 0$), a governança entra em Equilíbrio Dormente com zero reuniões obrigatórias até que ocorra Deriva de Substrato (*Substrate Drift*).
     * **Liberação de Espólio & Continuidade Memorial (`Cenário Ômega` & `Iota`):** Na partida de um ancião, suas relíquias pessoais $R_0$ passam à família escolhida (`Cenário Ômicron`), as ferramentas coletivas $R_2$ retornam aos aprendizes do `Cenário Capa`, as memórias orais são encadernadas em papel de trapo de 300 anos no `Cenário Iota` e o corpo retorna ao Bosque Memorial de Ipês e Castanheiras do `Cenário Eta` (`formaldehydeAndToxicEmbalmingMg == 0`).

---

## 2. Concessão do Hipervisor de Nó Envolvente em Duas Velocidades (`EnvelopingBoundaryLeaseV50`)

Tanto `PhiIntergenerationalCourtyardAndEmeritusNode` quanto `PhiUnmediatedHospiceAndMemorialGroveNode` operam dentro de um envelope físico de fronteira cego ao domínio concedido pelo Hipervisor de Nó Envolvente do assentamento:

* **Envelope Acústico, Térmico & Zero-Degrau:** Escudo de silêncio da suíte-santuário de `4.000 cB` ($40{,}0\,\mathrm{dBA}$ à noite / durante vigília paliativa); piso térmico hidrônico radiante de `295.150 mK` ($22{,}0^\circ\mathrm{C}$); altura de soleira zero-degrau de `0 mm`; e energia ininterrupta prioritária (`800.000 mW` / $800\,\mathrm{W}$ por suíte) para guinchos assistivos, concentradores de oxigênio e sensores de segurança `60 GHz mmWave`.
* **Preempção Rápida na Camada 2:** O acionamento da chave física de latão `unmediatedHospiceVigilLatchActive` dispara imediatamente um polígono suave de silêncio `No-Transit` do `Cenário Beta` no pátio e corta a telemetria não-paliativa em hardware; inversamente, uma queda no piso confirmada pelo radar `60 GHz mmWave` destrava o trinco de emergência e aciona os socorristas do `Cenário Qui` em `< 500 ms`.

---

## 3. Equação Inteira de 64 Bits de Adequação de Atendimento em Cinco Pilares ($\mathcal{F}_{\mathrm{node}} \in [0, 10.000\,\mathrm{bp}]$)

Durante o `NodeEvolutionIntent`, o `col-curationd` avalia a **Adequação de Atendimento às Intenções ($\mathcal{F}_{\mathrm{node}}$)** utilizando pura aritmética inteira de 64 bits em pontos-base no Livro-Contábil:

$$\mathcal{F}_{\mathrm{node}} = \frac{2500 \cdot P_1 + 2500 \cdot P_2 + 2000 \cdot P_3 + 1500 \cdot P_4 + 1500 \cdot P_5}{10000}$$

1. **$P_1$ — Estatuto de Sabedoria Emérita & Conclusão de Consultas de Longo Horizonte ($25\%$ de peso):** Proporção (`bp`) de idosos aposentados transicionados com `wisdomDecayRateBp == 0` e `coerciveCommandRankBp == 0`, somada à conclusão oportuna de revisões `LongHorizonMemoryConsultation` e mentoria de aprendizes no `Cenário Capa` (`+3.500 bp` de aprendizado).
2. **$P_2$ — Dispersão do Cuidado Rotativo ($\le 2.000\,\mathrm{bp}$) & Descanso dos Cuidadores ($25\%$ de peso):** Verificação (`bp`) de que zero cuidadores excedem $2.000\,\mathrm{bp}$ ($20\%$) das horas semanais de cuidado (`singleCaregiverWeeklyLoadMaxBp <= 2000`, `domesticCareTokenMintingBp == 0`) com proteção integral da Licença-Cuidado do `Cenário Sigma`.
3. **$P_3$ — Segurança contra Quedas por Radar `60 GHz mmWave` Zero-Óptico ($20\%$ de peso):** Verificação (`bp`) de `opticalCameraAndContinuousMicCount == 0` em todas as suítes pareada com despacho local em `< 500 ms` ao `Cenário Qui` e $100\%$ de prontidão dos desligamentos automáticos de fogão/banheira.
4. **$P_4$ — Santuário de Vigília Paliativa 100% Não-Mediada & Terramação Zero-Formol ($15\%$ de peso):** Cumprimento (`bp`) dos desejos de `AdvanceDirectiveAndHospiceIntent` assinados em hardware em casa (`nonPalliativeTelemetryBitrateBps == 0` durante vigílias) e retorno ecológico ao Bosque Memorial (`formaldehydeAndToxicEmbalmingMg == 0`, pico termofílico $\ge 328.150\,\mathrm{mK}$).
5. **$P_5$ — Simbiose no Pátio Intergeracional, Atendimento Cego $k \ge 5$ & Santuário da Via 4 ($15\%$ de peso):** Convivência diária no pátio com `Cenário Delta`/`Lambda`/`Gama`, atendimento dos sinais cegos `AnonymousElderCareAndMobilityAppetiteLeaseV50` e hospitalidade sem recusa pelo `AnonymousElderAndPalliativeSanctuaryPassV50` (`R0_GUEST`).

---

## 4. Sequência de Descomissionamento Limpo em Seis Portões (`NodeDecommissionIntent`)

Se um pátio gerontológico ou nó de cuidados paliativos fundir-se a um pátio vizinho (`CELLULAR_NODE_MERGER`) ou mudar de local, o `col-curationd` impõe a **Sequência de Terminação Limpa em 6 Portões**:

1. **Portão 1 — Transferência sem Interrupção do Cuidado de Idosos & Vigílias Paliativas Ativas:** Qualquer vigília paliativa domiciliar ou roda de cuidado diário é transferida sem descontinuidade para um `PhiIntergenerationalCourtyardAndEmeritusNode` / equipe do `Cenário Qui` adjacente com $100\%$ de consentimento do idoso e da família escolhida (`0` horas de interrupção de cuidado; nenhuma suíte jamais é descomissionada enquanto uma vigília paliativa estiver em curso).
2. **Portão 2 — Transferência Física da Dotação Assistiva & Conservação Perpétua do Bosque Memorial (`0` Desperdício / `0` Exumação):** Andadores pessoais, cadeiras de rodas e aparelhos auditivos permanecem permanentemente com os idosos em $R_0$; guinchos de teto coletivos $R_2$, banheiras de hidroterapia e kits paliativos (`storageVolumeCm3`, `transportMassMg`) são transferidos a nós pares; e qualquer **Bosque Memorial de Ipês e Castanheiras do `Cenário Eta`** permanece protegido em perpetuidade sob servidão ambiental (`RPPN Lei 9.985/2000` / `TTC` / `UCEA`)—jamais vendido ou perturbado.
3. **Portão 3 — Arquivamento da História Oral Emérita & Exportação Portátil de Credenciais `BBS+`:** Todas as histórias orais gravadas, cadernos de ofício e registros de `LongHorizonMemoryConsultation` são fixados nas **Três Bibliotecas Soberanas** (`Cenário Iota` papel de trapo de 300 anos), e idosos/cuidadores exportam credenciais portáteis W3C `BBS+` de conhecimento-zero (`T4_Emeritus_Sage`).
4. **Portão 4 — Liquidação a Zero dos Canais `BCC` no Livro-Contábil da Camada 3:** Todos os canais bilaterais de equipamentos assistivos são liquidados limpamente para `0`.
5. **Portão 5 — Liberação da Concessão de Fronteira do Nó Envolvente:** Devolve as alocações térmicas, acústicas e elétricas do `EnvelopingBoundaryLeaseV50` ao hipervisor do assentamento.
6. **Portão 6 — Encerramento de Interfaces Legadas na Camada 7 ($\Phi_t = 0$) & Zeroização de Chaves `col-kmsd` em `< 100 ms`:** Encerra interfaces externas de concessionárias ou compras conjuntas em $\Phi_t = 0$ (preservando intocados os depósitos pessoais de aposentadoria/`INSS`/`BPC` de cada idoso em $R_0$) e zeroiza em hardware as chaves criptográficas locais do nó em `< 100 ms`.

---

## 5. Provas Inteiras de Dispersão de Cuidado, Piso Assintótico `B = 1` e Soberania Póstuma `v3.5`

Todos os tetos de dispersão anti-esgotamento de cuidadores, invariantes de voz emérita sem decaimento e proteções contra câmeras ópticas ou captura sucessória do `Scenario Phi` executam em aritmética inteira exata de 64 bits com sinal (`0` floats).

### 5.1 Teto Inteiro de Dispersão Rotativa do Círculo de Cuidado (`singleCaregiverMaxLoadShareBp <= 2000`)

Seja $h_{\max}$ (`maxSingleCaregiverHours`) o maior número de horas semanais de cuidado assumidas por um único cuidador (cônjuge, filho adulto ou vizinho) e $H_{\text{tot}}$ (`weeklyTotalCareHours`) o total semanal do círculo. Para impedir o colapso do cuidador familiar, usa-se divisão inteira por teto:

$$L_{\max,\text{bp}} = \left\lceil \frac{h_{\max} \times 10\,000}{H_{\text{tot}}} \right\rceil \le 2\,000 \quad \wedge \quad N_{\text{pod}} \ge 5$$

**Verificação Aplicada (`phi-courtyard-pod-south-019`):**
- **Círculo equilibrado:** $N_{\text{pod}} = 6$, $H_{\text{tot}} = 35\text{ h/sem}$, $h_{\max} = 6\text{ h/sem} \implies \lceil 60\,000 / 35 \rceil = 1\,715\text{ bp} \le 2\,000\text{ bp}$ (**APROVADO**).
- **Cônjuge sobrecarregado (`ELD-02`):** $h_{\max} = 14\text{ h/sem} \implies \lceil 140\,000 / 35 \rceil = 4\,000\text{ bp} > 2\,000\text{ bp}$ — dispara automaticamente Licença *Dual-Freeze* do `Scenario Sigma` e redistribui turnos no círculo.

### 5.2 Prova de Piso Assintótico `B = 1` e Condição Emérita sem Comando Coercitivo

Quando um zelador idoso se retira do esforço físico pesado ($\dot{r}_i(\tau) \to 0$), sua voz na Camada 5 converge ao Piso Cívico Universal não-decadente enquanto `T4_Emeritus_Sage` preserva sabedoria sem gerontocracia:

$$\lim_{t \to \infty} V_{\text{elder,bp}}(t) = 10\,000\text{ bp} \quad \wedge \quad \text{wisdomDecayRateBp} \equiv 0 \quad \wedge \quad \text{coerciveCommandRankBp} \equiv 0$$

### 5.3 Trava de Privacidade Zero-Óptica e Soberania Póstuma (`SCHEMA_VIOLATION_OPTICAL_SURVEILLANCE_OR_PROBATE_CAPTURE`)

A Camada 4 impõe uma trava tripla incondicional em suítes seniores, hospícios e espólios:

$$\text{opticalCameraAndContinuousMicCount} \equiv 0 \;\wedge\; \text{posthumousRightToDestroyDataAndPaperHonored} \equiv \text{true} \;\wedge\; \text{predatoryFuneralDebtBanned} \equiv \text{true}$$

Qualquer tentativa de instalar câmeras ópticas em suítes seniores, ignorar o Hidropulper Cego póstumo ou impor dívida funerária falha imediatamente com `SCHEMA_VIOLATION_OPTICAL_SURVEILLANCE_OR_PROBATE_CAPTURE` (`ELD-03`, `ELD-05`).
