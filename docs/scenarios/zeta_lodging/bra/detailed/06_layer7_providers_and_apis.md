# Módulo 06: Bloqueios Antiespeculativos na Camada 7 (`TTC Lei 13.465/17` / `CLT`), Pontes `STJ Tema 174 / ABNT NBR 13969` & Libertação Estágio III (`SCN-ZETA-LODGE`)

* **Cenário:** Cenário Zeta — Moradia Desmercantilizada em Termo Territorial Coletivo & Casas de Banhos Regenerativas (`SCN-ZETA-LODGE`)
* **Índice Pai:** [bra/detailed/README.md](./README.md) · [README Principal (PT-BR)](../README.md)

---

## 1. O Firewall `R0_INTERIOR_DARK` & de Listas de Moradores em `l6_l7.sock`

Em ambos os domínios acoplados (`ZetaDecommodifiedShelterNode` e `ZetaRegenerativeBathhouseNode`), o Cenário Zeta impõe fronteiras estritas de privacidade e antiespeculação através de `l6_l7.sock`:
1. **Zero Egresso de Listas de Moradores ou Ocupação de Refúgios:** Nenhuma lista interna de moradores, designação de suíte, alocação de refúgio de Porto Seguro em `< 500 ms` (`Scenario Omicron`) ou **Passe de Santuário Via 4 (`AnonymousShelterAndBathhouseSanctuaryPassV50`)** pode jamais atravessar `l6_l7.sock`.
2. **Banimento de Spywares de "Casa Inteligente" & Plataformas de Turistificação:** Termostatos em nuvem, caixas de som inteligentes, câmeras de campainha (`r0InteriorSensorsPermitted == false`) e plataformas comerciais de aluguel de curta temporada (`Airbnb`/`VRBO` dentro dos pátios residenciais $R_0/R_1$) são constitucionalmente proibidos (`internalRentBcc == 0` no Livro-Contábil).
3. **Apenas Telemetria Agregada na Borda Externa do Edifício:** Órgãos sanitários ou fiscais municipais recebem exclusivamente provas agregadas assinadas na borda externa do edifício (ex.: `HRT` de 72h do jardim filtrante, vedação `-32 Pa` da câmara de biocarvão e capacidade da cisterna pluvial).

---

## 2. Catálogo de Adaptadores Fundiários, Fiscais & Sanitários na Camada 7 (Perfis Global & Brasil `BR`)

| ID do Adaptador L7 | Instituição / Marco Legal Externo (Global & Brasil `BR`) | Direção & Transformação Sanitizadora via `l6_l7.sock` | Postura de Soberania & Fallback ($D_t \to 0$) |
| :--- | :--- | :--- | :--- |
| **1. `zeta-l7-clt-ttc-antimortgage-carapace`** | **Brasil:** `Termo Territorial Coletivo (TTC — Lei Federal nº 13.465/2017)`, `CDRU (Decreto-Lei nº 271/1967)`, `Impenhorabilidade do Bem de Família (Lei nº 8.009/1990)`, `Art. 6º CF/88`<br/>**Global:** `99-Year Community Land Trust (CLT)` & `Perpetual Purpose Trust (PPT)` | Trava a titularidade da terra e das edificações permanentemente fora do mercado imobiliário especulativo, apresentando o fundo coletivo como único titular perante o registro de imóveis. | Bloqueio fundiário constitucional permanente; zero aluguel interno (`internalRentBcc == 0` no Livro-Contábil, $D_t = 0$). |
| **2. `zeta-l7-ecological-tax-stj174-iptuverde`** | **Brasil:** `Tema 174 do STJ` (*Incidência de ITR sobre imóvel com destinação agroecológica mesmo em perímetro urbano*), `RPPN` (isento de `ITR`), `IPTU Verde`<br/>**Global:** `CLT` Restricted-Resale Tax Assessment & Conservation Easements | Sintetiza petições de enquadramento em `ITR` agroecológico (`Scenario Eta` pomar sintrópico + `Scenario Zeta` jardim filtrante de 72h e captação pluvial) e coordena com o Fundo Patrimonial de IPTU/ITR do `Scenario Omega`. | O rendimento do fundo patrimonial cobre encargos fiscais residuais permanentemente ($\Phi_t = \text{R\$ } 0{,}00$). |
| **3. `zeta-l7-sanitary-nbr13969-nsf41`** | **Brasil:** `ABNT NBR 13969` (*Tanques sépticos e jardins filtrantes*), `CONAMA nº 430/2011`, Vigilância Sanitária<br/>**Global:** `NSF/ANSI 41` & `NSF/ANSI 350` | Prova termodinâmica agregada zero-PII: exporta atestados assinados comprovando `HRT` do jardim filtrante $\ge 259.200\,\mathrm{s}$ ($72\,\mathrm{h}$), pressão da câmara de biocarvão $\le -25\,\mathrm{Pa}$ e serpentina `DWHR` $\ge 5.500\,\mathrm{bp}$. | Recibo de conformidade sem estado; zero socket de controle de entrada. |
| **4. `zeta-l7-vlan40-transitional-ecolodge-shutoff`** | **Gateway Transitório Estágio I/II (`policy:commons_plus_l7_zero_bill`):** Cabanas ecológicas perimetrais segregadas na `VLAN 40` | Aceita reservas externas de retiros **apenas** após 100% da moradia dos residentes e a reserva $\ge 500\,\mathrm{bp}$ de Porto Seguro estarem atendidas, e **desliga-se automaticamente** a cada mês no instante em que os boletos externos atingem $\Phi_t = \text{R\$ } 0{,}00$. | Desativado permanentemente ao atingir a libertação fundiária Estágio III ($D_t = 0$). |

---

## 3. Roteiro de Libertação Fundiária & de Hardware em 3 Estágios ($D_t \to 0\,\mathrm{bp}$)

| Estágio de Libertação | Dependência da Camada 7 ($D_t$) | Postura Fundiária, do Hipervisor Envolvente & da Casa de Banhos |
| :--- | :--- | :--- |
| **Estágio I: Ponte com o Mundo Legado & Farol Autônomo** | $4.400\,\mathrm{bp} \to 2.100\,\mathrm{bp}$ | O nó inicia via **Via B (`LEGACY_BEACON_BOOTSTRAP`)** em edifício de co-habitação ou ecovila quitando seu financiamento residual via cabanas perimetrais na `VLAN 40` ($\Phi_t \to \text{R\$ } 0{,}00$), removendo todos os dispositivos IoT comerciais dos quartos $R_0$ e travando a escritura em `TTC` / `CDRU`. |
| **Estágio II: Retrofits Híbridos de Especificação Aberta (`Scenario Alpha` + `Scenario Kappa`)** | $2.100\,\mathrm{bp} \to 120\,\mathrm{bp}$ | Aprendizes `TIER_1` e fabricantes do `Scenario Alpha` instalam serpentinas de cobre `DWHR` abertas (`OpenDWHR-55`, $\ge 5.500\,\mathrm{bp}$), exaustores CC brushless de pressão negativa (`OpenVault-Neg25Pa`, $\le -25\,\mathrm{Pa}$), jardins filtrantes de 72h e dispensadores `< 500 ms` `ATECC608A` de chaves de latão (`ProofOfStewardshipRetrofitRecordV50`, `+\Delta R_i`). |
| **Estágio III: Libertação Zero-Stat de Especificação Aberta Nativa** | $D_t \to 0\,\mathrm{bp}$ ($\Phi_t = 0$) | Quadras-pátio livres de dívida sob `TTC`/`CDRU` construídas com encaixes modulares Kigumi do `Scenario Xi`, Casas de Banhos 100% aquecidas por calor residual (`Zero`/`Epsilon`/`Gamma`/`Theta`), exportação em ciclo fechado de biocarvão-estruvita ao `Scenario Mu`/`Eta` e autonomia de $43\,\mathrm{MJ/dia}$ na microrrede (`Scenario Beta`). |

---

## 4. Desmontagem Limpa no Descomissionamento (Zeragem `< 100 ms`)

Quando um `NodeDecommissionIntent` atinge o **Portão 6** (após realocação sem despejo dos moradores, cura dos lotes de biocarvão, reaproveitamento das vigas Kigumi e verificação de que a terra permanece travada no fundo antiespeculativo `TTC`/`CDRU` com `internalRentBcc == 0` no Livro-Contábil L3), o daemon `l6_l7.sock` desvincula todos os webhooks externos ($\Phi_t = 0$), e o `col-kmsd` executa uma zeragem criptográfica determinística em `< 100 ms` de todas as chaves privadas `Ed25519`/`X25519` do nó.


---

## 5. Lista de Materiais de Hardware Estágio I `v3.5` (Vestíbulo, Casa de Banhos `DWHR` e Zona Úmida/Câmara)

Todo o hardware implantado no Cenário Zeta mantém os quartos residenciais 100% analógicos e sem telas (`R0_INTERIOR_DARK`), concentrando instrumentação cívica robusta e reparável estritamente no vestíbulo térreo, na casa de máquinas e na casa de banhos regenerativa:

| Subsistema | Hardware Estágio I Aberto/COTS | Especificação Termodinâmica / de Segurança | Fronteira |
| :--- | :--- | :--- | :--- |
| **Hélice Contracorrente `DWHR` de Cobre** | Trocador vertical de filme por gravidade em cobre Tipo-L de parede dupla ventilada (75 mm / 100 mm) + coletor hidrônico PEX-A inox | Captura `>= 5.500 bp` (55%–62%) da energia térmica do ralo do banho; `0` peças móveis; descalcificável com vinagre | Casa de Máquinas (`R2`) |
| **Circuito Térmico da Casa de Banhos** | Trocador a placas de aço inox brasado (ligado ao calor residual de servidores `Zero`/`Epsilon`, fornos `Gamma` ou pulmão de bomba de calor) + válvulas misturadoras termostáticas mecânicas | Trava piscina de hidroterapia em `313.150 mK` (`40,0 °C`) e sauna de cedro em `358.150 mK` (`85,0 °C`) | Casa de Banhos (`R2`) |
| **Câmara de Biochar/Estruvita em Pressão Negativa** | Dois exaustores em linha DC 24 V sem escovas redundantes + manômetro diferencial de silício industrial (`-100..+100 Pa`) + biofiltro de telhado com biochar ativado | Mantém sucção contínua `<= -25 Pa`; comutação automática para ventilador DC reserva com bateria LiFePO4 | Câmara Subterrânea (`R2`) |
| **Zona Úmida Construída Subsuperficial** | Geomembrana EPDM de 1,5 mm, brita lavada 16–32 mm, distribuidores PEAD perfurados, guilda nativa de taboa/junco/lírio-do-brejo e vertedouro ultrassônico de pico | Mantém `>= 259.200 s` (72 h) de tempo de retenção hidráulica (`HRT`) sem lâmina d'água exposta nem foco de mosquitos | Pátio (`R2`/`R3`) |
| **Quiosque de Vestíbulo e Trava de Latão** | Display E-Ink de baixo consumo + host LAN local RISC-V/ARM + assinador `ATECC608A` + solenoide mecânico de chave de latão 24 V (com bateria `LiFePO4`) | Entrega chave física de santuário em `<= 500 ms` com `0` pedido de documento; hospeda `/l6/zeta/vestibule-bathhouse-console` | Vestíbulo (`R2`) |
| **Hardware da Suíte `R0_INTERIOR_DARK`** | Porta maciça acústica de madeira, fechadura de latão, válvula termostática mecânica de radiador (TRV), interruptores analógicos de latão, reboco de cal zero-VOC | `r0InteriorSensorsPermitted == false`; zero transmissores RF, medidores inteligentes ou microfones internos | Suíte Privada (`R0`) |

---

## 6. Carapaça Jurídica do Quebec (`FR-CA`) para Habitação Cívica, `FUS`, Proteção Locatícia e Águas Cinzas

No Quebec, o Cenário Zeta traduz suas invariantes antiespeculativas, antidespejo e de saneamento ecológico em instrumentos jurídicos vinculantes de Camada 7 ancorados via `Cenário Epsilon`:

1. **Desmercadorização Permanente (`FUS` e Cooperativa Habitacional):** A propriedade da terra é travada permanentemente fora do mercado imobiliário especulativo via **Fiducie d'utilité sociale (`FUS`)** conforme o *Code civil du Québec* (`C.c.Q. art. 1270`), separando a custódia perpétua do solo da ocupação predial gerida como **Coopérative d'habitation** sem fins lucrativos sob a *Loi sur les coopératives* (`RLRQ c. C-67.2`) ou OBNL habitacional. Ganhos especulativos de revenda são estruturalmente bloqueados (`internalRentBcc == 0` no Livro-Contábil interno; impostos municipais externos e amortização passam estritamente a custo).
2. **Escudo Antidespejo e Zero-Ágio no Estágio 1 (`TAL` / `C.c.Q. art. 1957`):** Durante transições de Estágio 1 em edifícios alugados, a ocupação aciona a forte segurança de posse do Quebec perante o *Tribunal administratif du logement (`TAL`)* e `C.c.Q. art. 1957` (direito à manutenção nos locais, limites rígidos a retomada/subdivisão e proibição de entrada sem aviso). Contratos compartilhados de Estágio 1 vinculam `subleaseProfitMarkupBcc == 0` por planilhas transparentes de rateio de custos alinhadas a `C.c.Q. art. 1870–1873`.
3. **Proteção Residencial Anti-Airbnb (`CITQ`):** Alinha-se à *Loi sur l'hébergement touristique* (`RLRQ c. H-1.01`) e zoneamentos municipais que barram locação turística comercial em estoque residencial, assegurando que a hospitalidade recíproca *Luz de Varanda* (*Porchlight*) permaneça estritamente não comercial (`commercialShortTermRentalFlipBanned == true`, `starRatingAndHostReviewEconomyBanned == true`).
4. **Zonas Úmidas de Águas Cinzas e Compostagem (`Q-2, r. 22` / `MELCCFP`):** Filtros subsuperficiais de raízes e câmaras de compostagem em pressão negativa fazem interface com o *Règlement sur l'évacuation et le traitement des eaux usées des résidences isolées* (`Q-2, r. 22`) e rotas de certificação de tratamento secundário/terciário do *MELCCFP* (projeto assinado por engenheiro para nós multifamiliares, leitos enterrados protegidos contra congelamento e análise laboratorial de efluente).
5. **Escudo de Privacidade Residencial (*Loi 25*):** Reforça `R0_INTERIOR_DARK` sob a *Loi 25* (`RLRQ c. P-39.1`) do Quebec, proibindo proprietários ou comitês prediais de instalar câmeras IoT internas, fechaduras biométricas ou perfilamento comportamental de ocupação.

---

## 7. Manuais Operacionais de Campo de Moradia e Casa de Banhos (`SHLT-01`–`SHLT-06`)

### `SHLT-01` — Pressão da Câmara de Biochar Sobe Acima de `-25 Pa` (Falha de Exaustor / Odor)
1. **Gatilho:** O manômetro diferencial da casa de máquinas registra `compostVaultMaxPressurePa > -25` (ex.: `-18 Pa`) por `> 10 s`.
2. **Ação Automatizada:** O controlador local liga imediatamente o exaustor DC 24 V sem escovas reserva, pisca um indicador âmbar Nível 3 em `/l6/zeta/vestibule-bathhouse-console` (nunca dentro de `R0`) e registra `SCHEMA_VIOLATION_BATHHOUSE_THERMAL_OR_SANITATION`.
3. **Recuperação:** Dois zeladores inspecionam a umidade do biofiltro no telhado, desobstruem a tela de admissão, confirmam o retorno a `<= -25 Pa` e trocam o cartucho do ventilador primário a partir do estoque Estágio I.

### `SHLT-02` — Acionamento de Santuário `< 500 ms` para Pessoa Sem Abrigo ou Porto Seguro Doméstico (`R0_GUEST`)
1. **Gatilho:** Uma pessoa em emergência aciona a trava física de latão no vestíbulo (ou dispara uma `SafeHarborSeveranceIntent` do Cenário `Omicron`).
2. **Ação Automatizada:** Em `<= 500 ms`, o solenoide offline `ATECC608A` libera uma chave física de latão para uma das suítes permanentes de refúgio (`>= 500 bp`) com **zero pedido de documento, zero câmera e zero triagem invasiva**, iluminando a faixa-guia de piso até a casa de banhos e a despensa noturna do `Gamma`.
3. **Acompanhamento Humano:** Somente se a pessoa virar a plaqueta física de acolhimento na manhã seguinte é que um par treinado de `Omicron`/`Phi` faz contato para oferecer roupas secas, apoio jurídico (`Epsilon`) ou encaminhamento residencial.

### `SHLT-03` — Locatário de Estágio 1 Tenta Cobrar Ágio em Sublocação ou Entrar Sem Aviso
1. **Gatilho:** Um titular de contrato Estágio 1 propõe cobrar de um colega valor acima do rateio proporcional exato (`subleaseProfitMarkupBcc > 0`) ou entra no quarto `R0` alheio sem consentimento.
2. **Ação Automatizada:** A Camada 4 rejeita a planilha no Livro-Contábil com `SCHEMA_VIOLATION_LANDLORDISM_OR_R0_SURVEILLANCE` e abre auditoria *Luz de Varanda*.
3. **Resolução:** Guardiões jurídicos de `Epsilon` acionam proteções locatícias (`TAL` / `C.c.Q.`), restabelecem rateio zero-ágio e oferecem à pessoa afetada transferência imediata sem culpa (`noFaultGracefulMoveOutGuaranteed == true`) para suíte de refúgio ou outra unidade se a confiança se rompeu.

### `SHLT-04` — Tentativa de Instalar Termostato Inteligente ou Sensor de Presença em Quarto `R0`
1. **Gatilho:** Um voluntário de eficiência energética ou fornecedor propõe sensores Zigbee de movimento/temperatura dentro dos dormitórios privados.
2. **Ação Automatizada:** O validador SHACL (`zeta:DecommodifiedShelterAndBathhouseShape`) bloqueia a configuração com `SCHEMA_VIOLATION_LANDLORDISM_OR_R0_SURVEILLANCE` (`r0InteriorSensorsPermitted == false`).
3. **Resolução:** O balanceamento térmico permanece estritamente na prumada hidrônica do prédio (`R2`, delta-T de ida e retorno) combinado a válvulas termostáticas mecânicas de latão dentro de cada unidade `R0` — preservando 100% de soberania acústica, térmica e de dados.

### `SHLT-05` — Troca Voluntária Triangular por Fase de Vida (Família Crescendo + Aprendiz Solo + Pessoa Idosa)
1. **Gatilho:** Uma pessoa idosa escolhe voluntariamente uma suíte térrea sem degraus junto ao jardim, uma família em expansão precisa de 3 dormitórios no pátio e um aprendiz solo prefere um estúdio silencioso no último andar — tudo sem pressão (`forcedDownsizingOrEmptyNesterEvictionBanned == true`).
2. **Ação Automatizada:** *Luz de Varanda* fecha o anel voluntário de 3 lares (`activePorchlightSwapRingSize == 3`) com `internalRentBcc == 0` e zero caução, acionando um mutirão de bicicletas cargueiras do `Cenário Beta` e reconfiguração opcional de divisórias *Kigumi* do `Cenário Xi`.
3. **Conclusão:** Os três lares confirmam a mudança no console do vestíbulo; as chaves físicas de latão trocam de mãos diretamente entre vizinhos e as unidades passam por um mutirão convivial de pintura e limpeza (`domesticCareTokenMinting == 0`).

### `SHLT-06` — Animal de Companhia de Alto Risco ou Atrito de Corredor em Pátio Multifamiliar
1. **Gatilho:** Ocorre atrito cotidiano de ruído/louça no corredor, OU um morador chega com animal exótico ou reativo com risco objetivo de mordida/segurança.
2. **Ação Automatizada:** Atritos cotidianos vão para `GentleAmbientNormNudgeIntent` do `Cenário Psi` (suprimindo vigilância fiscalizadora). Riscos objetivos com animais acionam o protocolo *Wildkin*: portão duplo obrigatório no pátio, zona de transição com guia/focinheira e suporte de reabilitação comportamental — nunca proibição punitiva de pets (`companionAnimalInclusiveDwellingSupported == true`).
3. **Resolução:** Se ritmos ou necessidades do animal permanecerem incompatíveis após mediação, *Luz de Varanda* executa transferência voluntária sem culpa para suíte térrea cercada ou parceiro de santuário, sem estigma nem despejo.


### `SHLT-07` — Invasão por Carona ou Arrombamento no Limiar `R0` ao Acionar o Corte Digital (Proteção Anticativeiro)
1. **Gatilho:** O morador aciona a alavanca mecânica de latão de corte digital em sua suíte `R0` (`r0BrassLatchIsDigitalInfraCutOffOnly == true`), enquanto sensores não ópticos de soleira detectam um intruso que entrou atrás sem consentimento ou forçamento do batente.
2. **Ação Automatizada:** A Camada 2 **suprime o travamento automático da porta** (`r0AutoLockSuppressedOnThresholdViolation == true`) para que o morador jamais fique trancado com o agressor, mantém a saída em `FAIL_OPEN` e dispara alerta silencioso de coação `Cenário Omicron` aos pares de confiança.
3. **Alternativa Consensual e Falha Elétrica:** Quando uma segunda pessoa é aceita consensualmente, ambas acionam o check-in duplo efêmero opcional (altamente recomendado, `<= 43.200 s` TTL, expurgado na saída). Em falta de energia, portas `R0` padrão destravam em `FAIL_OPEN`; suítes de segurança reforçada `Omicron` configuradas em `FAIL_LOCKED_WITH_ALT_EGRESS` seguem bloqueadas por fora enquanto os ocupantes saem livremente por barras antipânico mecânicas ou rotas alternativas verificadas (`r0IndependentMechanicalAltEgressVerified == true`).

### `SHLT-08` — Acolhimento Casual de Convidado `R1`, Habilitação em Unidades Fragmentadas e Ritual de Migração de Dados
1. **Gatilho:** Um visitante casual entra em sala ou cozinha `R1` (padrão `LOCKED_ON_NON_OCCUPANCY` sob pressão do Legado) ou circula entre unidades `R1` fragmentadas em apartamentos separados (`BIOME-01`/`10`).
2. **Ação Automatizada:** Sem qualquer monitor ostensivo de corredor (`r1FragmentedOstensiveDoorMonitorsBanned == true`), a unidade `R1` ocupada habilita discretamente o acesso de visitante às demais unidades `R1` irmãs (`r1OccupiedUnitEnablesPeerR1GuestAccess == true`), entrega Wi-Fi `Cenário Beta` sem atrito de senha e libera um drive portátil + token RFID do `Cenário Zero`.
3. **Partida e Fechamento Sanitário:** Ao sair, o convidado conclui o **Ritual de Migração de Dados** em dois toques, salvando arquivos gerados em seu dispositivo pessoal ou nuvem antes do apagamento criptográfico (`<= 50 ms`) e devolução do drive. A revisão sanitária pós-visita verifica **estritamente roupa de cama limpa, patógenos e toxinas**—nunca policiando a bagunça cotidiana (`humanMessinessAllowed == true`, `tidinessPolicingBanned == true`).
