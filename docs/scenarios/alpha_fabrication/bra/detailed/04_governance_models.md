# Módulo 04: Governança Adaptativa à Escala, $V_i(t) = 1 + R_i(t)$ & Jurisprudência do Nó Envolvente (`SCN-ALPHA-FAB`)

* **Cenário:** Cenário Alfa — Fabricação Convivial, Plantas Paramétricas, Reparo de Ciclo Completo & A Biblioteca de Ferramentas (`SCN-ALPHA-FAB`)
* **Índice Principal:** [bra/detailed/README.md](./README.md) · [README Principal PT-BR](../README.md) · [English Version](../../detailed/04_governance_models.md)

---

## 1. Fórmula Unificada de Voto da Camada 5 $V_i(t) = 1 + R_i(t)$ nas Escalas da Oficina & Biblioteca de Ferramentas (`CCI-2`)

Em conformidade com as Decisões `D3` / `D8` do Conselho Horizonte, a governança interna do nó no Cenário Alfa restringe-se estritamente aos **Membros Ativos do Nó ($N_s$)**—os guardiões de ofício, torneiros, marceneiros, mantenedores da ferramentaria e mentores do Café de Reparo que assumem responsabilidade direta pelo `AlphaFabShopNode` e pelo `AlphaToolLibraryNode`—utilizando a fórmula unificada de peso de voto em pontos-base da Camada 5 no Livro-Contábil:

$$V_i(t) = B + R_i(t) = 1 + R_i(t) \quad \Longleftrightarrow \quad V_{i,\mathrm{bp}}(t) = 10.000 + R_{i,\mathrm{bp}}(t)$$

onde $B = 1$ (`10.000 bp`) é o **piso cívico inviolável e não-decrescente** garantido a cada membro integrado $i \in \{1, \dots, N_s\}$, e $R_{i,\mathrm{bp}}(t) \in [0, 10.000\,\mathrm{bp}]$ é a reputação limitada e específica ao domínio de ofício e manutenção, conquistada por meio de fabricação verificada, aprovação no Portão de Metrologia, recuperação de ferramentas do almoxarifado e **Retrofits Híbridos Direito-ao-Reparo de Estágio II**.

### 1.1 Comportamento Matemático nas Escalas Humanas ($N_s = 1 \to N_s = 2 \to N_s > 2$)

| Regime de Escala | Guardiões Ativos ($N_s$) & Círculo Atendido ($N_p$) | Comportamento Matemático de $V_{i,\mathrm{bp}}(t) = 10.000 + R_{i,\mathrm{bp}}(t)$ | Efeito Operacional de Governança |
| :--- | :--- | :--- | :--- |
| **1. Artífice Solo de Garagem / Micro-Oficina** | $N_s = 1, N_p = 1\text{–}15$ | $V_1(t) / \sum V_j(t) = 100\%$. Zero burocracia de votação multipartidária. | **Soberania Sem Cerimônia:** O artífice solo configura células de trabalho, grava firmware de retrofit Estágio II e trabalha em $R_0$ (`PersonalSlotIntent`) sem telas de comitê. As paradas físicas da Camada 2 (`< 5 ms`) e a concessão externa do Nó Envolvente (`cB`, `mW`) garantem a segurança automaticamente. |
| **2. Oficina Diádica de Co-Guardiões** | $N_s = 2, N_p = 15\text{–}80$ | Mesmo que o Guardião 1 detenha reputação máxima ($R_1 = 10.000\,\mathrm{bp} \implies V_1 = 20.000\,\mathrm{bp}$) e o Aprendiz Guardião 2 tenha $R_2 = 0\,\mathrm{bp}$ ($V_2 = 10.000\,\mathrm{bp}$), mudanças constitucionais ou de segurança exigem $> 6.667\,\mathrm{bp}$ (supermaioria de $2/3$), de modo que a fatia de $3.333\,\mathrm{bp}$ do Guardião 2 detém um **Veto Diádico Matemático**. | **Parceria Anti-Dominação:** Um mestre torneiro veterano jamais pode alterar unilateralmente travas `NR-12`, liquidar ferramentas do acervo ou ignorar a objeção de segurança de um co-guardião mais jovem. |
| **3. Guilda Multi-Guardião de Bairro & Biblioteca de Ferramentas** | $N_s = 3\text{–}40, N_p = 100\text{–}2.500+$ | Como $R_i(t) \le 1$, qualquer coalizão de $k \ge 3$ membros de piso ($k \cdot 10.000 \ge 30.000\,\mathrm{bp}$) supera estritamente o mestre de maior reputação ($10.000 + 10.000 = 20.000\,\mathrm{bp}$): $N_s > R_i(t) + 2$. | **Peso Meritocrático de Ofício Sem Oligarquia:** Artífices experientes guiam parâmetros cotidianos de usinagem Nível 1/2, enquanto a guilda ampliada ($N_s$) jamais pode ser capturada por um único fundador. |
| **4. Equilíbrio Dormente ("A Assíntota $\TeX$")** | Qualquer $N_s \ge 2$ quando $\dot{r}_i(\tau) \to 0$ | Quando uma planta paramétrica madura (ex.: um garfo ISO `M8` de cadeira de rodas ou tesoura de telhado Kigumi) passa anos sem precisar de edição, a atividade recente $\dot{r}_i(\tau) \to 0$ e $R_i(t) \to 0$, convergindo suavemente para $V_i(t) = 1$ (`10.000 bp` de piso cívico igualitário). | **Imunidade Contra Sequestro por Commit Único:** Impede que um colaborador oportunista com um único commit recente sobreponha os guardiões fundadores de um repositório de hardware estável e concluído. |

---

## 2. Integração a partir de $R_i(0) = 0$ via Retrofits Híbridos Direito-ao-Reparo de Estágio II (`Cenário Capa`)

Um requisito central das diretrizes `CCI-2` e `CCI-6` do Conselho Horizonte é que recém-chegados que entram na oficina com $R_i(0) = 0$ tenham uma escada concreta, digna e não-monetária para conquistar seu peso inicial de guarda $\Delta R_i(t)$ enquanto reduzem a dependência da Camada 7 ($D_t$) do território:

1. **A Tarefa de Aprendizagem em Retrofit Estágio II:** Quando um vizinho traz um eletrodoméstico ou máquina de oficina de Estágio I resgatado (ex.: uma impressora 3D bloqueada por nuvem, uma CNC proprietária ou uma lavadora/masseira da cozinha do `Cenário Gama` com placa DRM queimada), um recém-chegado `TIER_1_APPRENTICE_TETHER` forma dupla com um mentor `TIER_2+` na **Bancada de Retrofit Direito-ao-Reparo de Estágio II**.
2. **Execução Física & Verificação Metrológica:** Juntos, eles removem a MCU proprietária dependente de nuvem, instalam uma controladora aberta RISC-V `GRBL`/`LinuxCNC`, ligam fins de curso ópticos/mecânicos `< 5 ms`, fixam um acelerômetro harmônico MEMS triaxial ao mancal do fuso/motor e validam 100 ciclos operacionais sem falhas.
3. **Emissão do `ProofOfStewardshipRetrofitRecordV50`:** Ao passar pelo Portão de Metrologia, o `col-councild` registra no Livro-Contábil um `ProofOfStewardshipRetrofitRecordV50` com dupla assinatura, incrementando a reputação de ofício do aprendiz em $+250\,\mathrm{bp}$ a $+500\,\mathrm{bp}$ ($V_{i,\mathrm{bp}}: 10.000 \to 10.500\,\mathrm{bp}$) e avançando sua habilitação rumo ao `TIER_2_SOLO_OPERATOR`.

---

## 3. Relação Bicameral com a Câmara do Comum do Bairro ($N_p$)

Embora a operação interna das máquinas pertença aos $N_s$ guardiões da oficina, a oficina existe para servir e coexistir com o círculo comunitário $N_p$ ao seu redor. O Cenário Alfa aplica uma separação bicameral limpa:

* **Câmara I — A Guilda de Guardiões de Fabricação & Ferramentaria ($N_s$, ponderada por $V_i(t) = 1 + R_i(t)$):**
  * Governa trajetórias de ferramenta CAM, cronogramas de manutenção de fusos, tolerâncias do Portão de Metrologia, prazos de comodato da Biblioteca de Ferramentas e a **Recusa Conscienciosa de Célula de Trabalho** (nenhum artífice pode ser obrigado a fabricar um item contra sua consciência ou julgamento de segurança).
* **Câmara II — A Câmara do Comum do Bairro ($N_p$, sufrágio cívico igualitário 1-pessoa-1-voto):**
  * Detém um **Veto Ético de Design Incondicional**: pode bloquear qualquer planta ou ordem de fabricação para componentes de armas, hardware de vigilância oculta ou mercadorias com obsolescência programada predatória.
  * Ratifica os **Pisos Ecológicos, Acústicos & de Santuário ($F_{\mathrm{eco}}$)** do nó: define os horários de silêncio e garante que pelo menos `1.500 bp` ($15\%$) do estoque `fBOM` recuperado seja reservado para o **Santuário de Reparo Emergencial Via 4 (`R0_GUEST`)** e mutirões comunitários de Café de Reparo.

---

## 4. Governança ao Longo do Ciclo de Vida do Nó (Gênese $\to$ Evolução $\to$ Descomissionamento)

| Fase do Ciclo de Vida | Quórum Exigido & Limiar de Votação | Salvaguardas Constitucionais |
| :--- | :--- | :--- |
| **1. Gênese do Nó (`NodeGenesisIntent`)** | Consentimento unânime dos guardiões fundadores ($N_s \ge 1$) + assinatura automatizada da concessão externa `EnvelopingBoundaryLeaseV50` pelo Hipervisor do Nó Envolvente. | Deve pré-alocar a Reserva de Estoque Material $R_0$ de `1.500 bp` da Via 4 e impor `ZERO_ARTIFACT_TELEMETRY_R0` nos horários `PersonalSlotIntent` desde o tick zero. |
| **2. Ratificação Rotineira de Plantas & Ontologias (`OntologyLifecycleIntent`)** | Aprovação ponderada $\ge 5.500\,\mathrm{bp}$ ($55\%$) na Guilda $N_s$ após aprovação em 10.000 ticks canário no Oásis + zero Veto Ético de Design de $N_p$ em 72 horas. | Reversão automática para o `Context_CID` anterior caso ocorra Parada Dura Nível 3 em $> 10\%$ das células de trabalho. |
| **3. Evolução do Nó em Três Eixos (`NodeEvolutionIntent`)** | Supermaioria ponderada $\ge 6.667\,\mathrm{bp}$ ($2/3$) na Guilda $N_s$ + simulação de 10.000 ticks no Oásis comprovando $\Delta \mathcal{F}_{\mathrm{alpha}} \ge 0$ (ou trade-off limitado para $\Delta D_t < 0$). | Qualquer aumento de demanda elétrica (`mW`) ou emissão acústica (`cB`) exige aditivo coassinado na concessão `EnvelopingBoundaryLeaseV50`. |
| **4. Descomissionamento em Seis Portões (`NodeDecommissionIntent`)** | Supermaioria ponderada $\ge 7.500\,\mathrm{bp}$ ($75\%$) em $N_s$ + aviso prévio de 30 dias à Câmara do Comum $N_p$ para recolhimento de ferramentas em comodato. | **Invariante Anti-Cercamento:** Nenhum guardião pode privatizar ou vender máquinas do comum ou o acervo da Biblioteca de Ferramentas para lucro privado; o Portão 2 exige transferência integral de patrimônio para uma Biblioteca de Ferramentas pareada ou Termo Territorial Coletivo (`TTC`). |

---

## 5. Hipervisor Espacial do Nó Envolvente Cego ao Domínio & Jurisprudência de Duas Velocidades (`CCI-4`)

Quando uma Oficina & Biblioteca de Ferramentas Alfa opera dentro de um edifício de uso misto, quadra residencial periurbana ou galpão compartilhado de ecovila (o **Nó Envolvente**), o Hipervisor Espacial do Nó Envolvente jamais microgerencia trajetórias internas de fresa nem atropela os **Quatro Pilares Constitucionais** da oficina. Em vez disso, ele governa a realidade física compartilhada por meio de **concessões de fronteira cegas ao domínio (`EnvelopingBoundaryLeaseV50`)** e **Jurisprudência Espacial de Duas Velocidades**:

1. **Via Rápida — Preempção de Camada 2 (`< 10 ms` Reflexo de Hardware / CLP):**
   * *Fronteira Acústica:* Diurno (`08:00–18:00`) $\le 8.500\,\mathrm{cB}$ ($85{,}0\,\mathrm{dBA}$ no perímetro da baia); Vespertino (`18:00–22:00`) $\le 5.000\,\mathrm{cB}$ ($50{,}0\,\mathrm{dBA}$); Toque de Recolher Residencial Noturno (`22:00–08:00`) $\le 3.800\,\mathrm{cB}$ ($38{,}0\,\mathrm{dBA}$). Se um desengrosso ou passe pesado de CNC ultrapassar o teto vespertino de `5.000 cB` por $> 5\text{ segundos}$, a Camada 2 reduz suavemente o avanço do fuso ou pausa a usinagem no próximo plano seguro de retração Z.
   * *Concessão de Alimentação Elétrica:* Pico limitado a $4.500.000\,\mathrm{mW}$ ($4{,}5\,\mathrm{kW}$ Estágio 1/2) ou $15.000.000\,\mathrm{mW}$ ($15{,}0\,\mathrm{kW}$ Estágio 3). Durante uma passagem de nuvem na microrrede solar do assentamento (`Cenário Delta`), o hipervisor sinaliza um corte suave de potência, adiando soldas TIG pesadas enquanto mantém a lógica 5V/12V de segurança e as placas E-Ink ativas.
   * *Teto de Particulados em Suspensão & COVs:* Densidade de serragem $\mathrm{PM}_{2.5}/\mathrm{PM}_{10}$ e fumos de solda limitada a $\le 50.000\,\mathrm{ng/m^3}$ ($50\,\mu\mathrm{g/m^3}$). Uma router CNC não pode girar o fuso a menos que o pressostato do coletor ciclônico de pó confirme pressão negativa ($\ge 1.200\,\mathrm{Pa}$).
2. **Via Lenta — Jurisprudência Restaurativa de Camada 5/6 & Precedentes de Diff Semântico:**
   * Se a oficina acionar repetidamente reduções acústicas vespertinas ao tentar concluir consertos urgentes de cadeiras de rodas ou bicicletas de carga, o atrito é encaminhado a um **Círculo Restaurativo entre Dois Nós** (`Cenário Iota`) reunindo os Guardiões da Oficina e os guardiões residenciais vizinhos (`Cenário Zeta`).
   * O acordo compila-se diretamente em um **Precedente de Diff Semântico** atualizado na concessão `EnvelopingBoundaryLeaseV50`—por exemplo, autorizando um retrofit de isolamento acústico de $+1.200\,\mathrm{cB}$ custeado pelo comum do bairro e concentrando passes pesados de desbaste na janela solar de pico (`10:00–16:00`).


---

## 6. Provas Exatas de Governança em Inteiros de 64 Bits com Sinal (`v3.5`)

Cada limite de rendimento de retalhos, vibração preditiva de rolamento, poeira PM2.5 HEPA, reserva pessoal `R0` e trava de veto ético no Cenário Alfa executa no Livro-Contábil estritamente em aritmética inteira de 64 bits.

### 6.1 Rendimento do Berço de Retalhos e Prioridade de Reaproveitamento (`>= 8.500 bp`)

Dada a área da chapa ou barra bruta $A_{\text{stock}}$ ($\mathrm{cm}^2$), a área das peças encaixadas $A_{\text{parts}}$ ($\mathrm{cm}^2$) e a área de sobra aproveitável devolvida ao berço indexado $A_{\text{remnant}}$ ($\mathrm{cm}^2$), o rendimento inteiro exato é:

$$\eta_{\text{yield,bp}} = \left\lfloor \frac{(A_{\text{parts}} + A_{\text{remnant}}) \times 10000}{A_{\text{stock}}} \right\rfloor \ge 8500$$

* **Verificação Numérica:** Chapa padrão $A_{\text{stock}} = 28800\,\mathrm{cm}^2$ (`120 × 240 cm`), peças $A_{\text{parts}} = 21600\,\mathrm{cm}^2$, retalho catalogado $A_{\text{remnant}} = 4320\,\mathrm{cm}^2$:
  $$\eta_{\text{yield,bp}} = \left\lfloor \frac{(21600 + 4320) \times 10000}{28800} \right\rfloor = 9000\,\mathrm{bp} \ge 8500\,\mathrm{bp} \quad (\text{APROVADO})$$

### 6.2 RMS Preditivo de Rolamento, Poeira PM2.5 HEPA e Reserva Pessoal `R0` (`>= 1.500 bp`)

O controlador de oficina aplica simultaneamente três envelopes inteiros junto ao piso semanal de reserva pessoal `R0`:

$$a_{\text{rms}} \le 1800000\,\mu\mathrm{g}_{\text{rms}}, \qquad D_{\text{pm25}} \le 50\,\mu\mathrm{g/m}^3, \qquad P_{\text{bay}} \le 4500000\,\mathrm{mW}$$

$$R_{\text{personal,bp}} = \left\lfloor \frac{H_{\text{personal}} \times 10000}{H_{\text{total}}} \right\rfloor \ge 1500$$

* **Verificação Numérica:** Leitura de eixo $1150000 \le 1800000\,\mu\mathrm{g}_{\text{rms}}$, poeira $28 \le 50\,\mu\mathrm{g/m}^3$, carga $3200000 \le 4500000\,\mathrm{mW}$ e `18` horas pessoais `R0` em `96` horas semanais $\implies \lfloor 18 \times 10000 / 96 \rfloor = 1875\,\mathrm{bp} \ge 1500\,\mathrm{bp}$ (`APROVADO`).
* Ultrapassar `1.800.000 ug_rms` ou `50 ug/m^3` dispara `SCHEMA_VIOLATION_SHOP_SAFETY_OR_DUST_ENVELOPE` e retrai o eixo com segurança (`FAB-01`/`FAB-02`).

### 6.3 Veto Ético de 72 Horas, Direito ao Reparo e Trava Anti-Captura

1. **Fronteira Ética e Anti-Obsolescência Inalterável:** `ethicalVetoWindowMinS >= 259200`, `weaponsAndPlannedObsolescenceBanned == true`, `rightToRepairOpenSchematicRequired == true` e `toolLibraryRentalFeeBcc == 0`.
2. **Recursão Limitada e Piso de Aptidão:** `recursiveBlueprintMaxDepth <= 8` e $\mathcal{F}_{\mathrm{alpha}} \ge 8000\,\mathrm{bp}$.
3. **Quórum Anti-Captura:** A governança da oficina exige $N_s > R_i(t) + 2$, impedindo que qualquer grupo elimine a cota pessoal `R0`, cobre aluguel de ferramentas ou ignore o veto ético de 72 horas (`SCHEMA_VIOLATION_WEAPONS_OR_PLANNED_OBSOLESCENCE`).

### 6.4 Provas Exatas em Inteiros de 64 Bits da `v3.6` ***Bancada de Circuitos***

Todo lote de placas da ***Bancada de Circuitos*** (`LENS-ALPHA-CIRCUITBENCH`) valida estritamente em inteiros assinados de 64 bits seis travas inalteráveis de segurança, circularidade e integridade de hardware:

1. **Piso de Efluente Zero de Metais Pesados e Geometria Reparável:**
   $$E_{\text{heavy}} = 0\,\mu\mathrm{g}, \qquad w_{\text{trace}} \ge 200\,\mu\mathrm{m}, \qquad L_{\text{carrier}} \ge 20\,\mathrm{anos}$$
2. **Envelope de Fumos de Bancada e Solda Reciclada Sem Chumbo:**
   $$D_{\text{solder,pm25}} \le 15\,\mu\mathrm{g/m}^3, \qquad C_{\text{Pb}} \le 1000\,\mathrm{ppm}$$
3. **Rendimento Exato em Inteiros de Ressurreição `Mu` $\to$ `Iota` (`>= 7.000 bp`):** Dados $N_{\text{tested}}$ componentes dessoldados de placas legadas aposentadas e $N_{\text{passed}}$ aprovados nos limites LCR, ESR e traçador de curvas do `Iota`:
   $$\eta_{\text{salvage,bp}} = \left\lfloor \frac{N_{\text{passed}} \times 10000}{N_{\text{tested}}} \right\rfloor \ge 7000$$
   * **Verificação Prática:** A dessoldagem de um inversor solar legado fornece $N_{\text{tested}} = 40$ MOSFETs, indutores, reguladores e bornes com $N_{\text{passed}} = 32$ aprovados no `Iota`:
     $$\eta_{\text{salvage,bp}} = \left\lfloor \frac{32 \times 10000}{40} \right\rfloor = 8000\,\mathrm{bp} \ge 7000\,\mathrm{bp} \quad (\text{APROVADO})$$
   * Combinado com `heavyMetalEffluentUg == 0`, `minHandRepairableTraceSpaceUm == 250 >= 200`, `benchSolderFumeMaxPm25UgM3 == 12 <= 15`, `thetaLeadFreeSolderMaxLeadPpm == 500 <= 1000`, `rhoHardwareImplantScreeningVerified == true` e `sub28nmSiliconHonestPlanetaryCommonsFlag == true`, a placa entra em serviço nos cenários `Zero`/`Beta`/`Zeta`/`Rô`/`Qui`; qualquer violação trava o processo (`ERR_CIRCUITBENCH_*`).

### 6.5 Provas Exatas em Inteiros de 64 Bits da `v3.6` ***Powerbench***

Todo lote da ***Powerbench*** (`LENS-ALPHA-POWERBENCH`) executa estritamente em inteiros assinados de 64 bits cinco travas inalteráveis de segurança elétrica, cobre circular e abertura mecânica:

1. **Alavanca-Vermelha Mecânica Sem Software e Bloqueio em Dupla de Alta Tensão:**
   $$t_{\text{trip}} \le 4\,\mathrm{ms} \ (< 5\,\mathrm{ms}), \qquad R_{\text{insul}} \ge 100\,\mathrm{M}\Omega, \qquad k_{\text{lockout}} \ge 2, \qquad D_{\text{varnish,pm25}} \le 15\,\mu\mathrm{g/m}^3$$
2. **Proporção Inteira Exata de Cobre Reciclado `Mu` $\to$ `Teta` (`>= 7.000 bp`):** Dada a massa de fio/barramento de cobre recuperado $M_{\text{recycled}}$ ($\mathrm{mg}$) e a massa total condutora $M_{\text{total}}$ ($\mathrm{mg}$):
   $$\eta_{\text{Cu,bp}} = \left\lfloor \frac{M_{\text{recycled}} \times 10000}{M_{\text{total}}} \right\rfloor \ge 7000$$
   * **Verificação Prática:** Rebobinagem de estator de tração de triciclo elétrico `Beta` e barramentos de fase com $M_{\text{recycled}} = 4{,}200{,}000\,\mathrm{mg}$ (`4,20 kg`) de fio reciclado `Mu`/`Teta` num total de $M_{\text{total}} = 5{,}000{,}000\,\mathrm{mg}$ (`5,00 kg`):
     $$\eta_{\text{Cu,bp}} = \left\lfloor \frac{4200000 \times 10000}{5000000} \right\rfloor = 8400\,\mathrm{bp} \ge 7000\,\mathrm{bp} \quad (\text{APROVADO})$$
   * Combinado com `toxicDielectricOilBanned == true`, `pottedUnserviceableCoilBanned == true`, `zeroSoftwareInTripPathVerified == true`, `iotaMinInsulationResistanceMohm == 250 >= 100`, `mechanicalRedLeverTripMaxMs == 4 <= 4`, `highVoltageBuddyLockoutMinStewards == 2` e `over1kvAndSinteredMagnetHonestTier2Flag == true`, o conjunto recebe liberação no Livro-Contábil; qualquer violação dispara `ERR_POWERBENCH_*`.

### 6.6 Provas Exatas em Inteiros de 64 Bits da `v3.6` ***Cellbench***

Todo lote de armazenamento da ***Cellbench*** (`LENS-ALPHA-CELLBENCH`) valida estritamente em inteiros assinados de 64 bits cinco invariantes de classificação, contenção e aterro zero:

1. **Estado de Saúde (`SoH`) Inteiro Exato e Dispersão de Resistência Interna em Série (`<= 500 bp`):** Dados capacidade nominal $C_{\text{rated}}$ ($\mathrm{mAh}$), capacidade medida no `Iota` $C_{\text{meas}}$ ($\mathrm{mAh}$) e resistências internas 4-fios mínima e máxima $R_{\min}, R_{\max}$ ($\mu\Omega$) numa série:
   $$\text{SoH}_{\text{bp}} = \left\lfloor \frac{C_{\text{meas}} \times 10000}{C_{\text{rated}}} \right\rfloor \ge \begin{cases} 8000 & \text{(tração EV `Beta`)} \\ 6500 & \text{(estacionário `Ípsilon`)} \end{cases}, \qquad \Delta R_{\text{bp}} = \left\lfloor \frac{(R_{\max} - R_{\min}) \times 10000}{R_{\min}} \right\rfloor \le 500$$
2. **Corte Térmico, Exaustão HEPA e Teto de Aterro Zero:**
   $$T_{\text{cutoff}} \le 328150\,\mathrm{mK} \ (55{,}0^\circ\mathrm{C}), \qquad D_{\text{vent,pm25}} \le 15\,\mu\mathrm{g/m}^3, \qquad M_{\text{landfill}} = 0\,\mu\mathrm{g}$$
   * **Verificação Prática:** Células prismáticas `LiFePO4` de segunda vida nominais $C_{\text{rated}} = 100{,}000\,\mathrm{mAh}$ medem $C_{\text{meas}} = 76{,}000\,\mathrm{mAh}$ com $R_{\min} = 400\,\mu\Omega$ e $R_{\max} = 414\,\mu\Omega$:
     $$\text{SoH}_{\text{bp}} = \left\lfloor \frac{76000 \times 10000}{100000} \right\rfloor = 7600\,\mathrm{bp} \ge 6500\,\mathrm{bp} \quad (\text{APROVADO: estacionário `Ípsilon`})$$
     $$\Delta R_{\text{bp}} = \left\lfloor \frac{(414 - 400) \times 10000}{400} \right\rfloor = 350\,\mathrm{bp} \le 500\,\mathrm{bp} \quad (\text{APROVADO})$$
   * Combinado com `gluedOrPottedBatteryPackBanned == true`, `thermalRunawaySafeChemistryDefault == true`, `nmcInsideResidentialR0R1Banned == true`, `modality6CeramicThermalBarrierRequired == true`, `batteryLandfillMassUg == 0` e `virginCellSynthesisHonestTier2Flag == true`, o pack recebe comissionamento no Livro-Contábil; qualquer violação dispara `ERR_CELLBENCH_*`.
