# Módulo 04: Governança Policêntrica, Prevenção ao Poder de Senhorio ($B=1$), Jurisprudência de Duas Velocidades & Fitness do Nó ($\mathcal{F}_{\mathrm{node}}$) (`SCN-ZETA-LODGE`)

* **Cenário:** Cenário Zeta — Moradia Desmercantilizada em Termo Territorial Coletivo & Casas de Banhos Regenerativas (`SCN-ZETA-LODGE`)
* **Índice Pai:** [bra/detailed/README.md](./README.md) · [README Principal (PT-BR)](../README.md)

---

## 1. Matriz de Governança Policêntrica nos Dois Domínios Acoplados

O Cenário Zeta é governado conjuntamente pela **Assembleia de Moradores do Edifício & Quadra-Pátio (`ZetaDecommodifiedShelterNode`)** e pelo **Círculo de Zeladoria da Casa de Banhos Regenerativa, Hidrônica & Saneamento (`ZetaRegenerativeBathhouseNode`)** sob $V_i(t) = 1 + R_i(t)$:

| Classe de Decisão | Quórum & Limiar de Supermaioria | Ponderação & Vetos Constitucionais |
| :--- | :--- | :--- |
| **1. Precedentes de Via Lenta de Fronteira do Nó Envolvente (`EnvelopingBoundaryLeaseV50`: `cB`, `mW`, `mK`, `mm`)** | $\ge 50\%$ de participação dos moradores ($N_s$); aprovação $\ge 6.000\,\mathrm{bp}$ ($60\%$) | $V_i(t) = 1 + R_i(t)$ entre todos os moradores do edifício ($N_s > R_i(t) + 2$). Pisos constitucionais dos nós-filhos (ex.: Escudo de Soneca Prioridade `950` $\le 4.000\,\mathrm{cB}$ do `Scenario Delta`) jamais podem ser reduzidos. |
| **2. Preempção de Perigo L2 de Via Rápida (`priority: 999` — Cano Estourado, Inundação, Incêndio)** | **Preempção Automática em Hardware em `< 10 ms` (Zero Latência de Voto)** | Executa imediatamente no hardware da Camada 2 para proteger vidas e a estrutura física, registrando um Diff Semântico ascendente após a contenção do risco. |
| **3. Moradia Aluguel-Zero (`internalRentBcc == 0`), Piso de $43\,\mathrm{MJ/dia}$ & `R0_INTERIOR_DARK` (`r0InteriorSensorsPermitted == false`)** | **Piso Constitucional Imutável (`CCI-2`, `CCI-6`)** | Não pode ser revogado nem por voto unânime de $10.000\,\mathrm{bp}$ ($100\%$). Qualquer proposta para cobrar aluguel no Livro-Contábil, despejar morador ou instalar sensores internos em $R_0$ é rejeitada no parser `SHACL`. |
| **4. Alocação Baseada na Necessidade & Adaptação Kigumi pelo Ciclo da Vida (`HousingStewardshipIntent`)** | Fórmula Transparente de Necessidade Familiar + **100% de Consentimento da Família Afetada** | Alocada estritamente pela necessidade do ciclo da vida (casulo de recém-nascido no `Delta`, unificação familiar no `Omicron`, emancipação juvenil no `Tau`, suíte térrea para idoso no `Phi`) — jamais leiloada por reputação $R_i(t)$ ou `BCC`. |
| **5. Limiares Termodinâmicos da Casa de Banhos & Saneamento (`dwhrEfficiencyMinBp >= 5500`, `wetlandHrtMinS >= 259200`, `compostVaultMaxPressurePa <= -25`)** | Supermaioria $\ge 6.667\,\mathrm{bp}$ ($66{,}7\%$) + **Homologação `TIER_3_ENVELOPING_HYPERVISOR_AND_WETLAND_ENGINEER`** | Impõe reúso fechado de águas cinzas e saneamento de biocarvão 100% sem odor (`ABNT NBR 13969` / `NSF-41`). |
| **6. `NodeEvolutionIntent` & `NodeDecommissionIntent` (`CELLULAR_NODE_MERGER`)** | $\ge 6.667\,\mathrm{bp}$ ($66{,}7\%$) / $\ge 7.500\,\mathrm{bp}$ ($75{,}0\%$) + **Canário Oasis de 10.000 Ticks & Prova de Realocação Sem Despejo** | Bloqueado pelo solver L4 até que todo morador, ocupante de refúgio `< 500 ms` do `Scenario Omicron` e hóspede Via 4 tenha suíte de realocação assinada. |

---

## 2. Prevenção Estrutural ao Poder de Senhorio ($B=1$) & Integração a Frio a partir do Zero ($R_i(0) = 0$)

1. **Impossibilidade Matemática de Senhorio ou Síndico Autoritário ($N_s > R_i(t) + 2$):** Em uma quadra-pátio de $N_s = 40$ moradores, cada morador detém a **Base Cívica Universal** não-decaível $B = 1$ ($10.000\,\mathrm{bp}$) no Livro-Contábil, enquanto mesmo o engenheiro hidrônico ou estrutural mais experiente detém reputação de domínio limitada $R_i(t) \in [0, 10.000\,\mathrm{bp}]$. Assim, a base cívica coletiva dos moradores ($40 \times 10.000 = 400.000\,\mathrm{bp}$) supera amplamente qualquer especialista isolado ($20.000\,\mathrm{bp}$), garantindo que guardiões de manutenção atuem como pares técnicos respeitados e jamais como senhorios. Além disso, nenhum guardião de manutenção pode cruzar o limiar $R_0$ de uma moradia sem uma **Leitura Determinística (*Read-Back*)** assinada pelo morador autorizando a janela exata de reparo.
2. **Integração Digna de Reputação a partir do Zero ($R_i(0) = 0$):** Novos moradores e vizinhos desabrigados que ingressam pela **Via 4 (`AnonymousShelterAndBathhouseSanctuaryPassV50`)** recebem moradia aluguel-zero e acesso à Casa de Banhos imediatamente com $R_i(0) = 0$. Quando desejam contribuir para a zeladoria predial, conquistam reputação verificável $+\Delta R_i(t)$ através de:
   * **Retrofits Estágio II Hidrônicos & Sanitários (`ProofOfStewardshipRetrofitRecordV50`):** Co-fabricação de serpentinas de cobre `DWHR` (`OpenDWHR-55`), exaustores de pressão negativa (`OpenVault-Neg25Pa`) e dispensadores `< 500 ms` `ATECC608A` de chaves de latão junto ao `Scenario Alpha`/`Kappa` (`+250 bp` a `+500 bp`).
   * **Mutirões Rotativos da Casa de Banhos & Pátio (`Scenario Sigma`):** Participação na ronda semanal de 15 minutos e reposição de toalhas orgânicas do `Scenario Nu`.

---

## 3. A Equação de 5 Pilares de Fitness do Nó ($\mathcal{F}_{\mathrm{node}} \in [0, 10.000\,\mathrm{bp}]$)

$$\mathcal{F}_{\mathrm{node}}(t) = \left\lfloor \frac{2500 \cdot S_{\mathrm{shelter}} + 2500 \cdot S_{\mathrm{thermo}} + 2000 \cdot S_{\mathrm{envelope}} + 1500 \cdot S_{\mathrm{somatic}} + 1500 \cdot S_{\mathrm{sovereignty}}}{10000} \right\rfloor$$

| Pilar de Fitness | Peso ($w_k$) | Métrica Combinada Domínio A (`ZetaDecommodifiedShelterNode`) + Domínio B (`ZetaRegenerativeBathhouseNode`) ($[0, 10.000\,\mathrm{bp}]$) |
| :--- | :--- | :--- |
| **1. Moradia Aluguel-Zero, Refúgio `< 500 ms` & Adaptação ($S_{\mathrm{shelter}}$)** | `2.500 bp` | $10.000\,\mathrm{bp}$ quando 100% dos moradores usufruem de `internalRentBcc == 0` no Livro-Contábil, a reserva $\ge 500\,\mathrm{bp}$ de Porto Seguro está pronta em `< 500 ms` e as adaptações Kigumi pelo ciclo da vida são concluídas no prazo. |
| **2. Aderência Termodinâmica `DWHR`, Jardim 72h & Biocarvão ($S_{\mathrm{thermo}}$)** | `2.500 bp` | Percentual de ticks mantendo serpentina `DWHR` $\ge 5.500\,\mathrm{bp}$, `HRT` do jardim filtrante $\ge 259.200\,\mathrm{s}$ ($72\,\mathrm{h}$), pressão da câmara de biocarvão $\le -25\,\mathrm{Pa}$ e piscinas a $313.150\,\mathrm{mK}$ ($40{,}0\,^\circ\mathrm{C}$). |
| **3. Jurisprudência de Duas Velocidades & `R0_INTERIOR_DARK` ($S_{\mathrm{envelope}}$)** | `2.000 bp` | Zero violações de fronteira acústica/elétrica entre nós-filhos e 100% de verificação de `r0InteriorSensorsPermitted == false`. |
| **4. Recuperação Somática na Casa de Banhos & Conforto de $43\,\mathrm{MJ/dia}$ ($S_{\mathrm{somatic}}$)** | `1.500 bp` | Continuidade ininterrupta do piso de $43\,\mathrm{MJ/dia}$ e disponibilidade diária de hidroterapia para prevenção de esgotamento (`Scenario Sigma`). |
| **5. Soberania Fundiária & de Hardware Estágio III ($S_{\mathrm{sovereignty}}$)** | `1.500 bp` | $10.000 - D_t$, medindo a independência de hipotecas externas ($\Phi_t = \text{R\$ } 0{,}00$), rede de esgoto municipal e dispositivos IoT comerciais. |

---

## 4. Canário de Governança & Teste de Estresse de 10.000 Ticks no Oasis (`Layer 1b`, `0x01`)

| Cenário Canário Oasis | Perturbação Simulada | Invariante Exigido & Critério de Aprovação |
| :--- | :--- | :--- |
| **1. Rompimento de Tubulação Principal no Subsolo na Madrugada** | No tick `3.400` (`02:15`), um coletor hidrônico rompe-se no subsolo, exigindo bomba de recalque de emergência de `8.200 cB` e fechamento de registro. | Preempção de Perigo L2 de Via Rápida (`priority: 999`) sobrepõe a concessão noturna de `4.000 cB` em `4,2 ms` (`< 10 ms`), isola o vazamento e registra Diff Semântico ascendente em *A Lente do Hipervisor de Nó Envolvente*. |
| **2. Acolhimento Simultâneo Via 4 de Evacuados Climáticos + Saída `Omicron`** | 8 evacuados de tempestade (`Scenario Upsilon`) e 2 sobreviventes de saída de Porto Seguro (`Scenario Omicron`) solicitam suítes de santuário no tick `5.100`. | Dispensador do vestíbulo entrega chaves de latão em `< 500 ms` (`internalRentBcc == 0` no Livro-Contábil); Nível 2 abre suítes na quadra-pátio irmã adjacente mantendo a reserva $\ge 500\,\mathrm{bp}$ recomposta. |
| **3. Falha no Exaustor Primário da Câmara de Biocarvão** | Exaustor CC primário da Câmara #02 degrada, fazendo a pressão subir de `-32 Pa` para `-26 Pa`. | Em `-26 Pa` ($\le -25\,\mathrm{Pa}$), o exaustor CC brushless secundário redundante entra em operação automaticamente, restaurando `-34 Pa` com zero odor e agendando substituição junto ao `Scenario Alpha`/`Kappa`. |
| **4. Atingimento do Limiar Mensal $\Phi_t = \text{R\$ } 0{,}00$ nas Cabanas `VLAN 40`** | No dia 14 do mês, as reservas externas das cabanas ecológicas perimetrais cobrem a parcela residual de $\text{R\$ } 0{,}00$ de encargos externos ($\Phi_t = 0$). | O gateway L5/L7 fecha automaticamente o calendário de reservas comerciais externas pelo restante do mês, devolvendo 100% das cabanas à hospitalidade gratuita entre nós pares. |
