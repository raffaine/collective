# Módulo 04: Governança Policêntrica, Invariantes de Cuidado Não-Comensurável & Fitness do Nó ($\mathcal{F}_{\mathrm{node}}$) (`SCN-DELTA-CHILD`)

* **Cenário:** Cenário Delta — Santuário Perinatal, Casulos Pós-Parto & Cirandas de Cuidado Infantil (`SCN-DELTA-CHILD`)
* **Índice Pai:** [bra/detailed/README.md](./README.md) · [README Principal (PT-BR)](../README.md)

---

## 1. Matriz de Governança Policêntrica nos Dois Domínios Acoplados

O Cenário Delta é governado conjuntamente pelo **Círculo do Santuário Perinatal & Parteiras (`DeltaPerinatalCocoonNode`)** e pela **Assembleia de Famílias & Educadores da Ciranda Infantil (`DeltaChildcarePodNode`)** sob $V_i(t) = 1 + R_i(t)$:

| Classe de Decisão | Quórum & Limiar de Supermaioria | Ponderação & Vetos Constitucionais |
| :--- | :--- | :--- |
| **1. Ritmo Pedagógico, Cardápio de Primeiras Papinhas & Rodas Intergeracionais `Phi`** | $\ge 50\%$ de participação de famílias e guardiões ativos; aprovação $\ge 6.000\,\mathrm{bp}$ ($60\%$) | $V_i(t) = 1 + R_i(t)$ entre famílias ativas ($N_p$) e guardiões certificados ($N_s$). As famílias mantêm autonomia incondicional sobre restrições alimentares, alérgicas e culturais de suas crianças. |
| **2. Piso de Salvaguarda de Dois Adultos ($N_{\mathrm{adults}} \ge 2$) & Teto Ponderado por Idade ($\sum w_i \le 40.000 \cdot N_{\mathrm{adults}}$)** | **Piso Constitucional Imutável (Irrevogável)** | Não pode ser relaxado nem mesmo por voto unânime de $10.000\,\mathrm{bp}$ ($100\%$). Uma ciranda pode tornar a proporção mais rigorosa (ex.: $\le 30.000\,\mathrm{bp}$ por adulto), jamais reduzi-la abaixo do piso constitucional. |
| **3. Berçário Zero-Câmera (`opticalAndAudioSensorsPermitted == false`) & Cuidado Não-Comensurável (`domesticCareTokenMinting == 0`)** | **Piso Constitucional Imutável (`CCI-2`, `CCI-6`)** | Qualquer proposta para instalar monitoramento óptico/sonoro nas cirandas ou para emitir/cobrar tokens `BCC` ou "dívidas de horas de cuidado" no Livro-Contábil é rejeitada no parser `SHACL`. |
| **4. Protocolo de Ensaio do Banco de Leite Holder & Higienização de Fraldas a $71{,}0\,^\circ\mathrm{C}$** | Supermaioria $\ge 6.667\,\mathrm{bp}$ ($66{,}7\%$) + **Homologação Unânime `TIER_3_MIDWIFE_AND_MILK_BANK_LEAD`** | Vinculado aos padrões microbiológicos da `rBLH-BR / Fiocruz / RDC ANVISA nº 171/2006` e `HMBANA` ($335.650\,\mathrm{mK} \times 1.800\,\mathrm{s}$ de pasteurização Holder; $\ge 344.150\,\mathrm{mK}$ na higienização de fraldas com ozônio). |
| **5. `NodeEvolutionIntent` (Expansão de Escala & Retrofits Estágio II de Hardware Perinatal)** | Supermaioria $\ge 6.667\,\mathrm{bp}$ ($66{,}7\%$) + **Aprovação em Canário Oasis (`Layer 1b`, `0x01`) de 10.000 Ticks** | Exige zero violações de proporção adulto-criança e zero quedas de cadeia fria ou pasteurização nos $10.000$ ticks simulados. |
| **6. `NodeDecommissionIntent` (Encerramento Limpo de 6 Portões ou `CELLULAR_NODE_MERGER`)** | Supermaioria $\ge 7.500\,\mathrm{bp}$ ($75{,}0\%$) + **Prova de Zero Casulos / Crianças Desassistidas** | Bloqueado pelo solver L4 até que todo casulo pós-parto de 90 dias ativo e toda criança matriculada tenham transferência assinada para um nó `Delta` pareado. |
| **7. `SpontaneousCareLiberationIntent` (`TrustedCareRovingPodV50` — Substituindo o Sistema de Babás)** | **Direito Familiar Incondicional (Zero Quórum / Zero Justificativa)** | Garante `careReasonDisclosureRequired == false`, `domesticCareTokenMinting == 0` no Livro-Contábil e `minVettedAdultsPresent >= 2` tanto em `TWILIGHT_POD_HEARTH` quanto em `TWO_STEWARD_HOME_VISIT`. |
| **8. `ChildAutonomyGraduationIntent` (`ChildSovereigntyGraduationMontageV50` — `Delta` $\to$ `Omicron` $\to$ `Kappa` $\to$ `Tau`)** | **Autodeterminação Juvenil + Cerimônia com Família e Guardiões** | Impõe zeragem criptográfica obrigatória em `< 100 ms` de todas as pulseiras efêmeras da infância (`ephemeralChildhoodHistoryZeroized == true`) na graduação Estágio IV para o `Scenario Tau`. |

---

## 2. Cuidado Não-Comensurável & Integração de Reputação a partir do Zero ($R_i(0) = 0$)

Um pilar filosófico central do Cenário Delta é que **gestar, amamentar, acolher o puerpério e cuidar de crianças jamais deve ser reduzido a mercadoria ou a dívida punitiva num Livro-Contábil de banco de horas**:
1. **Por que Bancos de Tempo Fracassam com Famílias Exaustas:** Em cooperativas convencionais que contabilizam "1 hora de cuidado prestado = 1 crédito de cuidado", mães solo, famílias com bebês de alta demanda ou puérperas em recuperação cirúrgica rapidamente caem em "dívida de cuidado", gerando culpa e exclusão. O Cenário Delta impõe `domesticCareTokenMinting == 0` no Livro-Contábil e financia a infraestrutura perinatal (pasteurizadores Holder, lavadoras a ozônio, fraldas de algodão orgânico, berços Kigumi) através do **Fundo Cívico de Demurrage da Camada 3 (`Scenario Epsilon`)**.
2. **Integração Digna de Reputação a partir do Zero ($R_i(0) = 0$):** Recém-chegados com $R_i(0) = 0$ recebem acesso imediato e incondicional de Nível 0 (`TIER_0_FAMILY_COMMONS` ou Via 4 `AnonymousPerinatalSanctuaryPassV50`). Quando desejam contribuir para a zeladoria do nó, conquistam reputação de domínio limitada $+\Delta R_i(t)$ através de:
   * **Retrofits Estágio II de Equipamentos Perinatais (`ProofOfStewardshipRetrofitRecordV50`):** Parceria com o `Scenario Alpha` para converter pasteurizadores Holder, lavadoras de fraldas a ozônio e válvulas anti-escaldamento para controladores RISC-V abertos (`+250 bp` a `+500 bp`).
   * **Atuação como 3º Adulto Aprendiz na Ciranda (`TIER_1_APPRENTICE_TETHER`):** Auxílio ao lado de dois guardiões `TIER_2+` enquanto conclui módulos de primeiros socorros pediátricos (`Scenario Chi`) e salvaguarda Montessori (`Scenario Kappa`).

---

## 3. A Equação de 5 Pilares de Fitness do Nó ($\mathcal{F}_{\mathrm{node}} \in [0, 10.000\,\mathrm{bp}]$)

$$\mathcal{F}_{\mathrm{node}}(t) = \left\lfloor \frac{2500 \cdot S_{\mathrm{match}} + 2500 \cdot S_{\mathrm{thermo}} + 2000 \cdot S_{\mathrm{resilience}} + 1500 \cdot S_{\mathrm{somatic}} + 1500 \cdot S_{\mathrm{sovereignty}}}{10000} \right\rfloor$$

| Pilar de Fitness | Peso ($w_k$) | Métrica Combinada Domínio A (`DeltaPerinatalCocoonNode`) + Domínio B (`DeltaChildcarePodNode`) ($[0, 10.000\,\mathrm{bp}]$) |
| :--- | :--- | :--- |
| **1. Fidelidade de Atendimento ($S_{\mathrm{match}}$)** | `2.500 bp` | Percentual de entregas diárias de marmitas/fraldas dos casulos de 90 dias (`PostpartumCocoonIntent`), sessões da ciranda, despachos `< 15 min` de `EmergencyCareFlare` e acolhimentos Via 4 cumpridos sem atraso. |
| **2. Aderência Termodinâmica & de Salvaguarda ($S_{\mathrm{thermo}}$)** | `2.500 bp` | $10.000\,\mathrm{bp}$ quando 100% dos ticks mantêm $N_{\mathrm{adults}} \ge 2$, $\sum w_i \le 40.000 \cdot N_{\mathrm{adults}}$, água $\le 311.150\,\mathrm{mK}$ ($38{,}0\,^\circ\mathrm{C}$), escudo de soneca $\le 4.000\,\mathrm{cB}$, pasteurização Holder $335.650\,\mathrm{mK} \times 1.800\,\mathrm{s}$ e fraldas $\ge 344.150\,\mathrm{mK}$. |
| **3. Resiliência Intergeracional & de Malha ($S_{\mathrm{resilience}}$)** | `2.000 bp` | Disponibilidade de guardiões de plantão, participação ativa de anciãos contadores de histórias do `Scenario Phi` e reserva de 30 dias de fraldas de algodão orgânico e leite humano pasteurizado. |
| **4. Recuperação Somática & Puerperal ($S_{\mathrm{somatic}}$)** | `1.500 bp` | Ausência de crises de exaustão puerperal e de sobrecarga entre educadores (`Scenario Sigma`), verificada por check-ins voluntários de restauração de sono. |
| **5. Soberania de Hardware Estágio III ($S_{\mathrm{sovereignty}}$)** | `1.500 bp` | $10.000 - D_t$, medindo a independência de babás eletrônicas em nuvem, cadeias de fraldas descartáveis plásticas e pasteurizadores com firmware fechado. |

---

## 4. Canário de Governança & Teste de Estresse de 10.000 Ticks no Oasis (`Layer 1b`, `0x01`)

| Cenário Canário Oasis | Perturbação Simulada | Invariante Exigido & Critério de Aprovação |
| :--- | :--- | :--- |
| **1. Pico de Nascimentos Gemelares + `EmergencyCareFlare` Simultâneo** | Aumento de $4\times$ em casulos pós-parto de 90 dias simultâneos mais duas emergências hospitalares parentais exigindo respiro infantil em `< 15 min`. | Nível 1 escala marmitas do `Gamma` e rotas de fraldas a $71{,}0\,^\circ\mathrm{C}$ no `Beta` (`storageVolumeCm3`, `transportMassMg`); Nível 2 despacha anciãos `Phi` e guardiões de plantão em $\le 11\,\mathrm{min}$ sem queda abaixo de $N_{\mathrm{adults}} = 2$. |
| **2. Indisposição Súbita de Guardião Durante a Sessão** | Um dos dois adultos ativos na ciranda aciona um alerta somático agudo no tick `4.200` com $75.000\,\mathrm{bp}$ de crianças presentes. | Lousa NFC do Vestíbulo aciona alerta `RELIEF_REQUIRED`; guardião de retaguarda do prédio toca seu crachá em `42 s`; o invariante $\sum w_i \le 40.000 \cdot N_{\mathrm{adults}}$ é mantido sem deixar nenhum adulto sozinho. |
| **3. Surto de Caldeira de Água Quente & Ruído de Obra Externa** | Linha de água quente sobe a $338.150\,\mathrm{mK}$ ($65{,}0\,^\circ\mathrm{C}$) enquanto o ruído externo atinge $7.200\,\mathrm{cB}$ ($72\,\mathrm{dBA}$) no horário de soneca (`13:00`). | Válvula termostática mecânica trava as torneiras do berçário em $309.650\,\mathrm{mK}$ ($36{,}5\,^\circ\mathrm{C} \le 38{,}0\,^\circ\mathrm{C}$); via rápida Prioridade `950` no Nó Envolvente suspende maquinário externo e fecha venezianas acústicas para $\le 3.900\,\mathrm{cB}$. |
| **4. Acolhimento Via 4 de Sobrevivente de Porto-Seguro** | Puérpera e recém-nascido chegam via saída de porto-seguro `< 500 ms` do `Scenario Omicron` com $R_i = 0$ e zero documento. | `AnonymousPerinatalSanctuaryPassV50` é emitido imediatamente (`0 BCC` no Livro-Contábil); leite doado, fraldas a $71{,}0\,^\circ\mathrm{C}$, suíte familiar no `Zeta` e marmitas do `Gamma` são ativados com zero vazamento de identidade em `l6_l7.sock`. |
| **5. Noite de Festival com Cuidado Espontâneo & Graduação de Coorte para o `Scenario Tau`** | 12 famílias do bairro solicitam simultaneamente `SpontaneousCareLiberationIntent` em noite de festival do `Scenario Lambda` enquanto 6 jovens executam a graduação `STAGE_4_TAU_SOVEREIGN_AGENT`. | O solver L4 abre uma `TWILIGHT_POD_HEARTH` com 3 guardiões + 2 anciãos `Phi` e despacha duas duplas `TWO_STEWARD_HOME_VISIT` ($N_{\mathrm{adults}} \ge 2$, `0 BCC`), enquanto os 6 jovens concluem a zeragem em `< 100 ms` das pulseiras da infância (`ephemeralChildhoodHistoryZeroized == true`) e emitem DIDs autônomos no `Scenario Tau`. |


---

## 5. Provas Exatas de Governança em Inteiros de 64 Bits com Sinal (`v3.5`)

Cada retenção térmica de leite humano doado, janela de cadeia fria, teto de razão para dois adultos e invariante anti-vigilância no Cenário Delta executa no Livro-Contábil estritamente em aritmética inteira de 64 bits — zero deriva de ponto flutuante entre painéis offline.

### 5.1 Pasteurização Holder de Leite Humano Doado (`335.650 mK × 1.800 s`) e Cadeia Fria

Um lote de leite humano doado é liberado para o freezer do berçário se e somente se cada amostra PT1000 de 60 segundos $T_k$ durante ao menos $30$ intervalos consecutivos ($t_{\text{hold}} \ge 1800\,\mathrm{s}$) satisfizer $T_k \ge 335650\,\mathrm{mK}$ ($62,5\,^\circ\mathrm{C}$), seguido de resfriamento rápido até a janela inteira selada:

$$\min_{k} T_k \ge 335650\,\mathrm{mK}, \qquad t_{\text{hold}} \ge 1800\,\mathrm{s}, \qquad 253150\,\mathrm{mK} \le T_{\text{freezer}} \le 255150\,\mathrm{mK}$$

* **Verificação Numérica:** Temperatura mínima medida $T_{\min} = 335800\,\mathrm{mK}$ durante $t_{\text{hold}} = 1860\,\mathrm{s} \ge 1800\,\mathrm{s}$ e freezer em $T_{\text{freezer}} = 254150\,\mathrm{mK} \in [253150, 255150]\,\mathrm{mK}$ (`APROVADO`).
* Qualquer queda abaixo de `335.650 mK` ou subida do freezer acima de `255.150 mK` dispara `SCHEMA_VIOLATION_MILK_COLDCHAIN_OR_COCOON` e trava o lote fora do consumo infantil (`CHLD-02`).

### 5.2 Piso NFC de Dois Adultos e Teto Ponderado de Razão Bebês/Crianças

Dados $N_{\text{infants}}$ (`0–18 meses`, máx. `3` por adulto), $N_{\text{toddlers}}$ (`18–48 meses`, máx. `5` por adulto) e $N_{\text{adults}}$ guardiões NFC verificados no local, a carga ponderada inteira exata em pontos-base deve satisfazer:

$$C_{\text{load,bp}} = \left\lfloor \frac{N_{\text{infants}} \times 10000}{3} \right\rfloor + \left\lfloor \frac{N_{\text{toddlers}} \times 10000}{5} \right\rfloor \le N_{\text{adults}} \times 10000, \qquad N_{\text{adults}} \ge 2$$

* **Verificação Numérica:** Com $N_{\text{infants}} = 2$, $N_{\text{toddlers}} = 5$ e $N_{\text{adults}} = 2$:
  $$C_{\text{load,bp}} = \left\lfloor \frac{20000}{3} \right\rfloor + \left\lfloor \frac{50000}{5} \right\rfloor = 6666 + 10000 = 16666\,\mathrm{bp} \le 20000\,\mathrm{bp}, \quad N_{\text{adults}} = 2 \ge 2 \quad (\text{APROVADO})$$
* Se $N_{\text{adults}} < 2$ ou $C_{\text{load,bp}} > N_{\text{adults}} \times 10000$, o painel recusa isolamento a portas fechadas e convoca guardião reserva do pátio (`CHLD-01`).

### 5.3 Trava Constitucional Anti-Vigilância, *Desbravador* Antiautoritário e Pureza do Cuidado

1. **Zero Câmeras e Zero Tokens de Cuidado:** `surveillanceCamerasBanned == true`, `domesticCareTokenMinting == 0` e `perinatalSanctuaryFeeBcc == 0`.
2. **Agência Juvenil Antiautoritária:** `authoritarianPunishmentAndYellingBanned == true` e `youthParticipatoryCovenantActive == true` a partir dos `7` anos, garantindo que jovens co-elaborem responsabilidades domésticas e aprendizados sem gritos nem privação punitiva (`CHLD-05`).
3. **Quórum Anti-Captura:** A governança do núcleo exige $N_s > R_i(t) + 2$, impedindo que qualquer pessoa flexibilize a regra de dois adultos, instale câmeras em berços ou comercialize o cuidado (`SCHEMA_VIOLATION_CHILD_SAFETY_OR_SURVEILLANCE`).
