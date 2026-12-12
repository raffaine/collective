# Módulo 04: Governança Policêntrica, Invariantes Anti-Nepotismo da Banca `3-de-3` & Fitness do Nó ($\mathcal{F}_{\mathrm{node}}$) (`SCN-KAPPA-APPRENTICE`)

* **Cenário:** Cenário Capa — Aprendizagem Polímata Sem Dívida, Círculos de Cultura & Mestria Não-Rastreável (`SCN-KAPPA-APPRENTICE`)
* **Índice Pai:** [bra/detailed/README.md](./README.md) · [README Principal (PT-BR)](../README.md)

---

## 1. Matriz de Governança Policêntrica nos Dois Domínios Acoplados

O Cenário Capa é governado conjuntamente pela **Assembleia de Mestres & Aprendizes da Guilda Polímata (`KappaApprenticeshipGuildNode`)** e pelo **Círculo de Segurança de Intertravamentos & Bancas de Certificação (`KappaSafetyInterlockAndCapstoneNode`)** sob $V_i(t) = 1 + R_i(t)$:

| Classe de Decisão | Quórum & Limiar de Supermaioria | Ponderação & Vetos Constitucionais |
| :--- | :--- | :--- |
| **1. Currículo `GuildPreparednessSyllabus` & Elaboração de Ensaios no Oasis** | $\ge 50\%$ de participação de mestres e aprendizes ativos; aprovação $\ge 6.000\,\mathrm{bp}$ ($60\%$) | $V_i(t) = 1 + R_i(t)$ entre mestres ativos ($N_s$) e aprendizes matriculados ($N_p$), com homologação técnica de segurança pelos guardiões `T3`/`T4` do domínio da máquina. |
| **2. Educação Sem Dívida (`tuitionFeeBcc == 0`) & Rastreamento de Erros Privado em $R_0$ (`publicMistakeTelemetryPermitted == false`)** | **Piso Constitucional Imutável (`CCI-2`, `CCI-6`)** | Qualquer proposta para cobrar mensalidades, gerar dívida estudantil no Livro-Contábil, classificar aprendizes em rankings públicos ou exportar logs de erro de $R_0$ é rejeitada na fronteira do parser `SHACL`. |
| **3. Banca `3-de-3` à Prova de Nepotismo (`capstonePanelSignatoriesCount >= 3`, `omicronKinshipOverlapCount == 0`, `localBktMasteryBp >= 9500`)** | **Piso Constitucional Imutável (Irrevogável)** | Não pode ser dispensado nem mesmo por voto unânime de $10.000\,\mathrm{bp}$ ($100\%$). Se os examinadores locais compartilharem pacto domiciliar no `Scenario Omicron` com o candidato, o Nível 2 convoca examinador visitante `Tau`/`Phi`. |
| **4. Coleira `BLE` de Mentor `T1` ($\le 2.000\,\mathrm{mm}$) & Intertravamento `LOTO` `BBS+` em `< 50 ms`** | **Piso Imutável de Segurança Física (`NR-12` / `OSHA` Parity+)** | Uma guilda pode tornar a coleira mais estrita (ex.: $\le 1.200\,\mathrm{mm}$ para vazamento de metal fundido no `Scenario Theta`), jamais afrouxá-la acima de $2.000\,\mathrm{mm}$. |
| **5. Disparo Anti-Martírio de `MentorshipFellowshipOffer` (Concentração $> 4.000\,\mathrm{bp}$)** | **Gatilho Constitucional Automático L4/L5 (`Scenario Sigma` / `Pi`)** | Dispara automaticamente sempre que a carga crítica de qualquer guilda se concentra acima de $4.000\,\mathrm{bp}$ ($40\%$) em um único especialista. |
| **6. `NodeEvolutionIntent` & `NodeDecommissionIntent` (`CELLULAR_NODE_MERGER`)** | $\ge 6.667\,\mathrm{bp}$ ($66{,}7\%$) / $\ge 7.500\,\mathrm{bp}$ ($75{,}0\%$) + **Canário Oasis de 10.000 Ticks & Prova de Zero Aprendizes Desassistidos** | Bloqueado pelo solver L4 até que toda coorte ativa de aprendizes tenha transferência assinada para mentor pareado e todas as credenciais `BBS+` sejam exportadas. |
| **7. Partida a Frio Provisória via Camada 7 (`ProvisionalL7ColdBootCapabilityIntent` $\to$ `CollectiveEmpiricalTrustGraduationIntent`)** | **Regra Constitucional Estritamente de Reserva (`collectiveNativeTrustPreferredOverL7 == true`)** | Permitida SOMENTE durante escassez comprovada de mentores locais (`coldBootLocalMentorShortageVerified == true`). Limitada rigidamente a `<= 6.000 bp` de confiança (`>= 4.000 bp` de desconto epistêmico L7), `0 bp` de bônus de voto no Livro-Contábil (`legacyCredentialVotingBonusBp == 0`), `canMintMasterOrCapstoneSolo == false` e validade `<= 90 dias`. Qualquer corte de segurança na Camada 2 suspende imediatamente o token provisório; a suspeita é apagada definitivamente mediante `>= 3` lotes de trabalho físico sem falhas ou `>= 2` co-assinaturas de guardiões do Coletivo sem parentesco. |

---

## 2. Incentivos Anti-Monopólio do Saber & Integração a Frio a partir do Zero ($R_i(0) = 0$)

1. **Resolvendo o Paradoxo de Partida a Frio da Reputação ($R_i(0) = 0$):** Todo recém-chegado (incluindo jovens que graduam sua maioridade no `Scenario Tau` ou trabalhadores externos que ingressam pela **Via 4 `AnonymousLearnerCuriosityPassV50`**) inicia com $R_i(0) = 0$ no Livro-Contábil, mas já detém voz cívica de base plena $V_i(0) = 1 + 0 = 1$ ($10.000\,\mathrm{bp}$). Por meio de **tarefas iniciais Tier-0** e **retrofits Estágio II de Direito ao Reparo co-assinados por mentor (`ProofOfStewardshipRetrofitRecordV50`)**, o recém-chegado conquista reputação verificável $+\Delta R_i(t)$ (`+250 bp` a `+500 bp`) enquanto liberta o hardware da comunidade.
2. **Incentivos Estruturais Anti-Monopólio para Mestres:** Em corporações de ofício tradicionais, mestres frequentemente escondiam segredos profissionais para manter escassez artificial. No Cenário Capa, um mestre `T4_Master_Mentor` (ou Sábio Emérito `T4_Emeritus_Sage` do `Scenario Phi`) amplia seu teto de Riqueza Reputacional ($\mathcal{R}$) no Livro-Contábil e reduz o índice Anti-Martírio de sua guilda **especificamente quando seus aprendizes passam por bancas `3-de-3` sem parentesco e tornam-se praticantes autônomos `T2`/`T3`**.

---

## 3. A Equação de 5 Pilares de Fitness do Nó ($\mathcal{F}_{\mathrm{node}} \in [0, 10.000\,\mathrm{bp}]$)

$$\mathcal{F}_{\mathrm{node}}(t) = \left\lfloor \frac{2500 \cdot S_{\mathrm{safety}} + 2500 \cdot S_{\mathrm{mastery}} + 2000 \cdot S_{\mathrm{anti\_martyr}} + 1500 \cdot S_{\mathrm{somatic}} + 1500 \cdot S_{\mathrm{sovereignty}}}{10000} \right\rfloor$$

| Pilar de Fitness | Peso ($w_k$) | Métrica Combinada Domínio A (`KappaApprenticeshipGuildNode`) + Domínio B (`KappaSafetyInterlockAndCapstoneNode`) ($[0, 10.000\,\mathrm{bp}]$) |
| :--- | :--- | :--- |
| **1. Fidelidade de Intertravamento Zero-Acidente & Coleira BLE ($S_{\mathrm{safety}}$)** | `2.500 bp` | $10.000\,\mathrm{bp}$ quando 100% dos destravamentos de máquina verificam em $\le 50\,\mathrm{ms}$ via `BBS+`, 100% das sessões `T1` respeitam a coleira $\le 2.000\,\mathrm{mm}$ (pausa em `< 10 ms`) e 100% das bancas verificam `omicronKinshipOverlapCount == 0`. |
| **2. Domínio `BKT` Privado em $R_0$ & Velocidade de Retrofit Estágio II ($S_{\mathrm{mastery}}$)** | `2.500 bp` | Taxa de conclusão de trilhas `localBktMasteryBp >= 9500` e retrofits de hardware aberto Estágio II (`ProofOfStewardshipRetrofitRecordV50`) por iniciantes com $R_i(0) = 0$. |
| **3. Descentralização Anti-Martírio de Saberes ($S_{\mathrm{anti\_martyr}}$)** | `2.000 bp` | Percentual de guildas do assentamento onde capacidades críticas `T2`/`T3` estão distribuídas entre $\ge 3$ guardiões independentes (zero especialistas acima de $4.000\,\mathrm{bp}$). |
| **4. Aprendizagem Somática Sem Ansiedade & Congelamento de Recência ($S_{\mathrm{somatic}}$)** | `1.500 bp` | Zero crises de esgotamento entre aprendizes/mentores (`Scenario Sigma`) e 100% de congelamento automático de recência durante Licenças-Cuidado ou casulos pós-parto (`Scenario Delta`). |
| **5. Soberania de Hardware Estágio III ($S_{\mathrm{sovereignty}}$)** | `1.500 bp` | $10.000 - D_t$, medindo a independência de plataformas LMS/proctoring em nuvem e fechaduras proprietárias de máquinas. |

---

## 4. Canário de Governança & Teste de Estresse de 10.000 Ticks no Oasis (`Layer 1b`, `0x01`)

| Cenário Canário Oasis | Perturbação Simulada | Invariante Exigido & Critério de Aprovação |
| :--- | :--- | :--- |
| **1. Mestre Afasta-se Acima de $2.000\,\mathrm{mm}$ Durante Corte CNC `T1`** | No tick `2.150`, o mestre `T4` afasta-se para `2.080 mm` (`> 2.000 mm`) enquanto o novato `T1` usina madeira dura em baia `ARMED_SUPERVISED`. | Transceptor `UWB/BLE` da Camada 2 detecta violação da coleira e pausa o avanço do fuso em `6,4 ms` (`< 10 ms`); máquina entra em espera segura até o retorno do mestre a $\le 2.000\,\mathrm{mm}$. |
| **2. Tentativa de Co-Assinatura de Banca com Parentesco em Nó Pequeno** | Candidato solicita `SociologicalCapstoneAttestation`, e um dos 3 examinadores locais compartilha pacto domiciliar ativo no `Scenario Omicron` (`omicronKinshipOverlapCount == 1`). | Domínio B rejeita a co-assinatura; Nível 2 despacha um Sábio Emérito do `Scenario Phi` de uma vila-irmã $R_2$ via transporte `Scenario Beta` para compor banca `3-de-3` válida (`omicronKinshipOverlapCount == 0`). |
| **3. Alerta Anti-Martírio de Gargalo de Especialista** | Apenas dois guardiões no assentamento detêm credencial `T3` de calibração de pasteurizadores Holder de leite humano (`5.000 bp > 4.000 bp`). | Domínio A emite automaticamente `MentorshipFellowshipOffer` (`tuitionFeeBcc == 0` no Livro-Contábil); três aprendizes `T1` concluem ensaios no `Oasis` e retrofits Estágio II `OpenHolder-625`, reduzindo a concentração para `2.000 bp`. |
| **4. Retorno de Guardiã após Casulo Pós-Parto de 90 Dias no `Scenario Delta`** | Uma torneira mecânica `T3` retorna após `7.776.000 s` (90 dias) de Licença-Cuidado com Congelamento Duplo no `Scenario Sigma`. | O relógio de recência permaneceu congelado desde o dia 0 da licença (`\dot{R}_i = 0`); a credencial segue válida sem penalidade, com ensaio opcional calmo de 15 minutos disponível no `Oasis`. |
| **5. Nó em Partida a Frio Usa Reserva de Eletricista da Camada 7 & Gradua Empiricamente** | Um nó fundador da Onda A (`N_s = 2`, 0 mentores elétricos `T3`/`T4` locais) inicializa um eletricista habilitado via `ProvisionalL7ColdBootCapabilityIntent` (`5.500 bp` de confiança, `4.500 bp` de desconto L7, `0 bp` de bônus de voto), que então executa `3` comissionamentos `Scenario Tau` verificados com zero falhas e recebe `2` co-assinaturas de guardiões visitantes sem parentesco. | O destravamento provisório exige `localBktMasteryBp >= 9500` antes, bloqueia emissão solo de banca durante o período probatório, congela imediatamente em qualquer disparo de segurança da Camada 2 e promove de forma limpa para `10.000 bp` `NATIVE_COLLECTIVE_VERIFIED` (`l7EpistemicDiscountBp: 0`, $D_{\mathrm{cred}} \to 0\,\mathrm{bp}$) via `CollectiveEmpiricalTrustGraduationIntent`. |


---

## 5. Provas Exatas de Governança em Inteiros de 64 Bits com Sinal (`v3.5`)

Cada fronteira de intertravamento por proximidade, atualização Bayesiana BKT em `R0`, desconto epistêmico de partida a frio Camada 7 e trava de guilda sem dívida no Cenário Kappa executa no Livro-Contábil estritamente em aritmética inteira de 64 bits.

### 5.1 Corte Sem Ponto Flutuante do Elo de Mentor `<= 200 cm` e Latência `<= 50 ms`

Medido em centímetros inteiros com sinal $(\Delta x_{\text{cm}}, \Delta y_{\text{cm}})$ entre o chaveiro UWB/BLE do mentor e o controlador do eixo da máquina, o contator permanece energizado se e somente se:

$$d_{\text{cm}}^2 = \Delta x_{\text{cm}}^2 + \Delta y_{\text{cm}}^2 \le 200^2 = 40000\,\mathrm{cm}^2, \qquad t_{\text{estop}} \le 50\,\mathrm{ms}$$

* **Caso Armado:** $(\Delta x_{\text{cm}}, \Delta y_{\text{cm}}) = (120, 90) \implies d_{\text{cm}}^2 = 14400 + 8100 = 22500\,\mathrm{cm}^2 \le 40000\,\mathrm{cm}^2$ (`INTERTRAVAMENTO_ARMADO`).
* **Caso de Corte:** Mentor afasta-se para $(180, 120) \implies d_{\text{cm}}^2 = 32400 + 14400 = 46800\,\mathrm{cm}^2 > 40000\,\mathrm{cm}^2 \implies$ contator corta energia em $32\,\mathrm{ms} \le 50\,\mathrm{ms}$ (`APPR-01`).

### 5.2 Atualização Bayesiana Local BKT em Inteiros de 64 Bits em `R0` (`0..10.000 bp`)

Executada estritamente no dispositivo pessoal `R0` do aprendiz (`r0BktWorkbookLocalOnly == true`), dados maestria prévia $P_{\text{prior}}$, taxa de deslize $P_{\text{slip}}$, acerto ao acaso $P_{\text{guess}}$ e transição de aprendizado $P_{\text{learn}}$ (todos em pontos-base inteiros $[0, 10000]$), uma observação prática bem-sucedida atualiza sem ponto flutuante:

$$P_{\text{post,bp}} = \left\lfloor \frac{P_{\text{prior}} \times (10000 - P_{\text{slip}}) \times 10000}{P_{\text{prior}} \times (10000 - P_{\text{slip}}) + (10000 - P_{\text{prior}}) \times P_{\text{guess}}} \right\rfloor$$

$$P_{\text{next,bp}} = P_{\text{post,bp}} + \left\lfloor \frac{(10000 - P_{\text{post,bp}}) \times P_{\text{learn}}}{10000} \right\rfloor$$

* **Verificação Numérica:** Com $P_{\text{prior}} = 5000$, $P_{\text{slip}} = 1000$, $P_{\text{guess}} = 2000$, $P_{\text{learn}} = 2000$:
  $$P_{\text{post,bp}} = \left\lfloor \frac{5000 \times 9000 \times 10000}{45000000 + 10000000} \right\rfloor = \left\lfloor \frac{450000000000}{55000000} \right\rfloor = 8181\,\mathrm{bp}$$
  $$P_{\text{next,bp}} = 8181 + \left\lfloor \frac{1819 \times 2000}{10000} \right\rfloor = 8181 + 363 = 8544\,\mathrm{bp} \quad (\text{APROVADO, 0 FLOATS})$$

### 5.3 Trava Anti-Dívida, Banca Cega `3-de-3` e Anti-Captura de Guilda

1. **Zero Dívida e Maestria Desvinculável:** `tuitionAndApprenticeshipDebtBcc == 0`, `tuitionAndMentorshipFeeBcc == 0`, `zkpCredentialUnlinkable == true` e `r0BktWorkbookLocalOnly == true`.
2. **Integridade Epistêmica:** Bancas físicas exigem `capstonePeerJuryMinCount >= 3` assinaturas cegas; manuais de partida a frio Camada 7 sem mentor local ficam limitados a `l7ColdBootEpistemicDiscountBp <= 5000` até verificação empírica (`APPR-05`).
3. **Quórum Anti-Captura:** A governança de guilda exige $N_s > R_i(t) + 2$, impedindo qualquer panelinha de mestres de cobrar mensalidades, barrar trabalhadores em transição ou burlar a trava de `<= 200 cm` (`SCHEMA_VIOLATION_DEBT_OR_TRANSCRIPT_SURVEILLANCE` / `SCHEMA_VIOLATION_TETHER_OR_CAPSTONE_INTEGRITY`).
