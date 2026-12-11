# Módulo 04: Governança Adaptativa à Escala, Adequação de Atendimento ($\mathcal{F}_{\mathrm{node}}$) & Terminação Limpa em 6 Portões — Cenário Mi (`SCN-MU-EXTRACTION`)

* **Cenário:** Cenário Mi — Desconstrução Urbana em Cinco Fluxos, Biocarvão por Pirólise & Recuperação de Nutrientes (`SCN-MU-EXTRACTION`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/04_governance_models.md](../../detailed/04_governance_models.md)

---

## 1. Voz Unificada da Camada 5 através das Escalas Humanas ($N=1 \longrightarrow N_s \ge 1, N_p > 1 \longrightarrow N_s > 1, N_p > 1$)

Tanto no **Domínio A (`MuSurgicalUnbuildingAndSalvageNode`)** quanto no **Domínio B (`MuBiorefineryAndTerraPretaNode`)**, a governança da Camada 5 ancora-se na equação unificada de peso de voto restrita estritamente aos **Membros do Nó ($N_s$)**:

$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \left(V_{i,\mathrm{bp}}(t) = 10.000 + R_{i,\mathrm{bp}}(t)\right)$$

onde $B = 1$ ($10.000\,\mathrm{bp}$) é a **Base Cívica Universal** não-decaível e $R_i(t)$ é a reputação de guarda com decaimento temporal ($\tau_{1/2}$) conquistada por meio de triagens verificadas de desconstrução, bateladas termofílicas de composto/estrubita e ciclos de pirólise `TLUD`, sujeita ao piso anticaptura $N_s > R_i(t) + 2$:

1. **Escala do Guardião Solitário ($N = 1 \implies N_s = 1, N_p = 1$):**
   * *Contexto:* Um único morador operando uma composteira termofílica de 3 baias no quintal, um fogareiro `TLUD` de biocarvão e separação de cavacos na garagem.
   * *Governança:* **Zero reuniões, segurança automatizada contra patógenos.** Uma única sonda PT100 e o `col-commonsd` verificam o patamar contínuo de 72 horas a $\ge 328.150\,\mathrm{mK}$ sem sobrecarga burocrática.
2. **Guardião Único / Núcleo Pequeno Atendendo um Círculo Maior ($N_s = 1\text{ ou pequeno núcleo}, N_p > 1\text{ núcleo de bairro}$):**
   * *Contexto:* 1 a 3 guardiões de solo e resgate operando um pátio comunitário de compostagem, biocarvão e recuperação de materiais para $5\text{ a }20$ domicílios ($N_p > 1$), além de catadores e hortelãos atendidos pelo **Santuário da Via 4 (`AnonymousCatadorAndSoilSanctuaryPassV50`)**.
   * *Governança:*
     * **Veto Diádico de Segurança ($N_s = 2$) & Escudo contra Contaminação entre Vizinhos:** Na entrada, a inspeção rápida `XRF`/visual impede que qualquer vizinho coloque acidentalmente frisos pintados com chumbo ou madeira tratada com `CCA` na retorta de biocarvão ou na cobertura morta da horta.
     * **Mutirão Rotativo ou Automação de Trabalho Penoso (`Cenário Sigma`/`Alfa` — Cassetes Sem Contato do Banheiro Seco Compostável & Reviramento Mecanizado):** O reviramento pesado de composto, o peneiramento de cavacos e a troca dos cartuchos auto-vedantes **`UrineStruviteFeedstockCassetteV50`** e **`DryBiosolidCompostCassetteV50`** dos banheiros secos compostáveis portáteis (`PORTABLE_CABIN_AND_CAMP_UDDT`) e das cabines comunitárias (`COMMUNAL_KIOSK_PORTA_POTTY_UDDT`, `UrineDivertingDryCompostToiletBlueprintV50`) rodam via Mutirão Rotativo do **`Cenário Sigma`** (`ChorePoolRotationIntent`, `0` tokens financeiros, equidade rotativa justa) e disparam missões **`DrudgeryAutomationQuestIntent`** no `Cenário Alfa` (como carrosséis auto-indexados de 4 tambores, roscas dosadoras de serragem/maravalha por pedal e viradores automatizados de cassetes na baia de compostagem para que nenhum guardião jamais tenha contato com biossólidos brutos).
3. **Guilda Multi-Guardiões Atendendo uma Comunidade & Biorregião ($N_s > 1\text{ guardiões}, N_p > 1\text{ comunidade & nós pares}$):**
   * *Contexto:* Uma Guilda Regional de Desconstrução e Biorrefinaria ($N_s = 6 \to 60+$ especialistas em desconstrução, membros de cooperativas de catadores, técnicos químicos e cientistas do solo) operando equipes cirúrgicas de desmontagem predial, galpões de madeiras de lei resgatadas, reatores de estrubita e canteiros de fitomineração em *brownfields* nos anéis $R_2 \dots R_4$.
   * *Governança:*
     * **Aplicação Constitucional do Despejo Zero (`Registro de Exportação Perigosa Proibida`):** Nem a guilda nem qualquer assembleia local pode votar pelo descarte externo de resíduos perigosos; `hazardousExternalExportPermitted == false` é uma trava criptográfica pétrea imposta pelo `col-kmsd` no Livro-Contábil.
     * **Equilíbrio Dormente ("A Assíntota $\TeX$"):** Quando as regras de classificação de resgate e as receitas de composto/estrubita se estabilizam ($\dot{r}_i(\tau) \to 0$), a governança entra em Equilíbrio Dormente com zero reuniões obrigatórias até que ocorra Deriva de Substrato (*Substrate Drift*).

---

## 2. Concessão do Hipervisor de Nó Envolvente em Duas Velocidades (`EnvelopingBoundaryLeaseV50`)

Tanto `MuSurgicalUnbuildingAndSalvageNode` quanto `MuBiorefineryAndTerraPretaNode` operam dentro de um envelope físico de fronteira cego ao domínio concedido pelo Hipervisor de Nó Envolvente do assentamento:

* **Envelope Acústico:** Teto diurno de britagem, serraria e despregamento de `9.000 cB` ($90{,}0\,\mathrm{dBA}$ na divisa, `08:00–18:00`); janela noturna silenciosa de `4.500 cB` ($45{,}0\,\mathrm{dBA}$).
* **Intertravamentos de Particulados, Temperatura & Efluentes:** Poeira em suspensão `PM2.5/PM10 <= 35 ug/m3` no perímetro do pátio; pós-combustor da chaminé `TLUD` $\ge 973.150\,\mathrm{mK}$ ($700^\circ\mathrm{C}$) para zero fumaça visível; biofiltros com pressão negativa nas baias de compostagem e zero escoamento de chorume bruto (`0 mL/s`). Qualquer violação dispara um corte físico de Via Rápida da Camada 2 em `< 10 ms`.

---

## 3. Equação Inteira de 64 Bits de Adequação de Atendimento em Cinco Pilares ($\mathcal{F}_{\mathrm{node}} \in [0, 10.000\,\mathrm{bp}]$)

Durante o `NodeEvolutionIntent`, o `col-curationd` avalia a **Adequação de Atendimento às Intenções ($\mathcal{F}_{\mathrm{node}}$)** utilizando pura aritmética inteira de 64 bits em pontos-base:

$$\mathcal{F}_{\mathrm{node}} = \frac{2500 \cdot F_{\mathrm{div}} + 2500 \cdot F_{\mathrm{taint}} + 2000 \cdot F_{\mathrm{bio}} + 1500 \cdot F_{\mathrm{tlud}} + 1500 \cdot (10000 - D_t)}{10000}$$

onde cada pilar é limitado a $[0, 10.000\,\mathrm{bp}]$:
1. **$F_{\mathrm{div}}$ (Fidelidade de Desvio em 5 Fluxos na Desconstrução Cirúrgica — peso $25\%$):** Razão entre o desvio real de aterro alcançado e a meta constitucional (`unbuildingDiversionTargetMinBp = 9800 bp` / $98\%$), ponderada pela massa recuperada no Custo de Reposição Ecológica ($\lambda_{\mathrm{ERC}}$) do Livro-Contábil da Camada 3.
2. **$F_{\mathrm{taint}}$ (Integridade da Quarentena Criptográfica de Contaminação & Despejo Zero — peso $25\%$):** $10.000\,\mathrm{bp}$ quando $100\%$ dos lotes recebidos passam por ensaio `NIR`/`XRF` e zero `TAINTED_HEAVY_METAL_ASH` ou `UNSANITIZED_BIOSOLIDS` vazam para fluxos limpos de alimentos/solo/interiores; cai para `0 bp` em qualquer violação de quarentena.
3. **$F_{\mathrm{bio}}$ (Confiabilidade Termofílica Classe-A de 72h & Recuperação de Fósforo em Estrubita — peso $20\%$):** Mede a taxa de conclusão ininterrupta de 72 horas ($\ge 259.200\,\mathrm{s}$ a $\ge 328.150\,\mathrm{mK}$) e a eficiência de precipitação de fósforo em estrubita ($\ge 9.000\,\mathrm{bp}$ dentro de $[8.500,\, 9.200]\,\mathrm{mpH}$).
4. **$F_{\mathrm{tlud}}$ (Biocarvão por Pirólise `TLUD` Sem Fumaça & Recuperação Hidrônica do Gás de Síntese — peso $15\%$):** Mede a conversão limpa de carbono por pirólise ($[673.150,\, 823.150]\,\mathrm{mK}$) somada à fração do calor do gás de síntese capturada nos laços hidrônicos PEX-a do `Cenário Beta`/`Zeta`.
5. **$10000 - D_t$ (Independência Soberana da Camada 7 & Liberação Zero-Stat Estágio III — peso $15\%$):** Rastreia a redução de dependências externas da Camada 7 ($D_t \to 0\,\mathrm{bp}$) conforme trituradores e sensores comerciais migram para hardware aberto Estágio III.

---

## 4. Sequência de Terminação Limpa em Seis Portões (`NodeDecommissionIntent`)

Quando um `MuSurgicalUnbuildingAndSalvageNode` ou `MuBiorefineryAndTerraPretaNode` se funde (`CELLULAR_NODE_MERGER`), hiberna ou encerra suas atividades, ele deve superar todos os **6 Portões** antes da zeragem de chaves:

| Portão | Invariante Constitucional de Verificação |
| :--- | :--- |
| **Portão 1: Transferência de Lotes em Quarentena & Bateladas Termofílicas Ativas** | Zero baias de compostagem permanecem no estado `UNSANITIZED_BIOSOLIDS` (toda baia deve concluir seu ciclo de 72h a $\ge 328.150\,\mathrm{mK}$ ou ser transferida selada a um `MuBiorefineryAndTerraPretaNode` par), e $100\%$ dos tambores `TAINTED_HEAVY_METAL_ASH` são transferidos fisicamente com recibos contra-assinados para vitrificação fechada no `Cenário Teta`. |
| **Portão 2: Doação de Estoque Físico & Ferramentas com Zero Desperdício** | Todas as vigas de madeira de lei catalogadas, lingotes metálicos, pellets de polímero, cristais de estrubita, lotes de *Terra Preta* e espectrômetros/retortas (`storageVolumeCm3`, `transportMassMg`) são transferidos para nós pares do `Cenário Ksi`, `Alfa`, `Teta`, `Gama`, `Eta` ou fundos CLT/TTC. |
| **Portão 3: Arquivamento de Proveniência & Exportação Portátil de Credenciais `BBS+`** | Todos os registros de linhagem de contaminação `NIR`/`XRF` e logs térmicos de 72h são fixados nas **Três Bibliotecas Soberanas**, e guardiões/catadores exportam credenciais portáteis `BBS+` de maestria (`Cenário Capa`). |
| **Portão 4: Liquidação a Zero no Livro-Contábil Termodinâmico da Camada 3** | Todos os créditos pendentes de Capacidade de Suporte Biorregional (`BCC`) e $\lambda_{\mathrm{ERC}}$ no Livro-Contábil da Camada 3 são liquidados exatamente a `0`. |
| **Portão 5: Liberação da Concessão de Fronteira do Nó Envolvente** | O ensaio de solo (`XRF`) confirma que o terreno do pátio está mais limpo do que na gênese, liberando o envelope `EnvelopingBoundaryLeaseV50` (`cB`, `mW`, `mK`, `mm`). |
| **Portão 6: Desativação de APIs da Camada 7 & Zeragem de Chaves no `col-kmsd` em `< 100 ms`** | Todos os contratos externos de desconstrução na Camada 7 são encerrados ($\Phi_t = 0$), e o `col-kmsd` executa a zeragem criptográfica em hardware em `< 100 ms`. |


---

## 5. Matemática Inteira Exata de 64 Bits `v3.5`: Estequiometria de Nutrientes, Reset `72h` e Economia de Emancipação por Higienização

### 5.1 Fechamento de Fósforo em Estruvita e Lei Atômica de Reset Termofílico `72h`

Para eliminar fosfato mineral minerado e garantir composto Classe A sem patógenos sem depender de listas manuais falíveis, a Camada 5 aplica estequiometria inteira de 64 bits no Livro-Contábil e monitoramento térmico por hardware:

$$R_{P,\mathrm{bp}} = \left\lfloor \frac{10{,}000 \cdot m_{P,\mathrm{struvite,mg}}}{m_{P,\mathrm{urine,mg}}} \right\rfloor \ge 9{,}000\,\mathrm{bp}, \qquad T_{\mathrm{core}}(t) < 328{,}150\,\mathrm{mK} \implies t_{\mathrm{hold}} := 0\,\mathrm{s}$$

* **Exemplo Auditável (Núcleo de `50` Pessoas com Cassetes `UDDT`):**
  1. Entrada de urina separada na fonte: `75 L/dia` a `~330 mg/L` de fósforo solúvel $\implies m_{P,\mathrm{urine,mg}} = 24{,}750\,\mathrm{mg/dia}$.
  2. Dosada com óxido de magnésio (`MgO`) ou água-mãe de salina a `8.850 mpH` (`pH 8,85`), o reator captura `22.869 mg/dia` de fósforo ($R_{P,\mathrm{bp}} = 9{,}240\,\mathrm{bp} \ge 9{,}000\,\mathrm{bp}$) em `~182.000 mg/dia` (`182 g/dia`) de cristais secos e inodoros de estruvita ($\mathrm{MgNH_4PO_4 \cdot 6H_2O}$), devolvendo `> 90%` do fósforo à *Terra Preta* (`Gamma`/`Eta`).
  3. **Reset Térmico Sem Exceção:** Nenhum voto em $V_i(t) = 1 + R_i(t)$ pode liberar uma baia antes do prazo; qualquer leitura `PT100` abaixo de `328.150 mK` (`55,0 °C`) antes de `259.200 s` (`72h`) zera `t_hold := 0` atomicamente.

### 5.2 Matemática de Emancipação Cooperativa em Higienização Ecológica (`Mu` + `Epsilon` + `Sigma` + `Omega`)

Empresas terceirizadas de limpeza no mundo legado retêm `4.000–6.000 bp` (`40%–60%`) do contrato como margem de intermediação enquanto pagam salários precários. Operando uma cooperativa de trabalho ecológica dentro do **`Cenário Epsilon`** (`nodeCommonsLegalLiabilityShielded == true`):
1. **Remuneração Digna Direta ao `R0` (`Cenário Tau`):** Os guardiões recebem piso sindical/legal pago diretamente em seus fundos pessoais não custodiais `R0` (`r0PersonalFiatCustodyByCollectiveForbidden == true`).
2. **Excedente de Emancipação (`4.800 bp` Retidos):** Com baixíssimo capital inicial (vapor seco, microfibra, sabão de potassa/etanol circular) e zero franquia, o excedente zera rapidamente $\Phi_t \to 0$ e capitaliza a terra liberada (`Cenário Omega`) — apoiando especialmente comunidades fortes em cuidado, cura, infância, velhice e artes (`Delta`, `Phi`, `Chi`, `Eta`, `Lambda`), enquanto `sanitationCasteStratificationBanned == true` proíbe qualquer casta permanente de limpeza.
