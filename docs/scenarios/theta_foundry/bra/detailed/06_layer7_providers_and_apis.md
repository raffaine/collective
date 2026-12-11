# Módulo 06: Provedores da Camada 7, APIs de Arbitragem de Sucata, Blindagens Regulatórias & Liberação Zero-Stat — Cenário Teta (`SCN-THETA-FOUNDRY`)

* **Cenário:** Cenário Teta — Fundição Secundária, Metalurgia de Sucata via `XRF` & Cadinhos Solares em Lote (`SCN-THETA-FOUNDRY`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/06_layer7_providers_and_apis.md](../../detailed/06_layer7_providers_and_apis.md)

---

## 1. Arquitetura de Fronteira da Camada 7 em Modo Duplo (`col-gatewayd`)

Tanto o **Domínio A (`ThetaSecondaryFoundryAndCrucibleNode`)** quanto o **Domínio B (`ThetaGlassCeramicsAndChlorAlkaliNode`)** interagem com a economia legada da Camada 7 estritamente através do `col-gatewayd` sob dois modos constitucionalmente separados:

1. **Alcance Extrativo / Transitório na Camada 7 (`policy:commons_plus_l7_zero_bill`):**
   * **Arbitragem de Sucata Metálica & Aquisição de Elementos de Liga Residual:** Adquire sucata metálica urbana subvalorizada, cacos de vidro ou elementos de liga traço irredutíveis (ex.: ferrossilício, molibdênio, níquel ou tubos virgens de borossilicato ainda não colhidos em pureza suficiente pela mineração urbana do `Cenário Mi`). Cada grama importado é registrado no **Índice de Dependência Legada do Livro-Contábil (`Cenário Ômega`, $D_{\mathrm{materiais}}$)** para que as equipes de desconstrução `XRF` do `Cenário Mi` priorizem o resgate daquelas ligas exatas nos próximos contratos de desmontagem predial.
   * **Exportação Limitada de Fundidos Arquitetônicos & Vidraria Reciclada ($\Phi_t \to \text{R\$ } 0,00$):** Exporta fundidos sob encomenda em bronze-silício, ferragens arquitetônicas ou vidraria reciclada para compradores externos da Camada 7 estritamente até o teto mensal de manutenção fiduciária e impostos prediais do nó ($\Phi_t = 0$), desligando automaticamente cotações comerciais externas assim que os boletos atingem zero.
2. **Alcance Puramente Defensivo na Camada 7 (Blindagens Regulatórias & Camuflagem Semântica Mundana):**
   * Protege a fundição secundária, a oficina vidreira e as células de reagentes de cloro-álcali contra embargos de zoneamento industrial, denúncias ambientais infundadas e fiscalizações de rastreabilidade de sucata sem expor as árvores internas de `BOM` do nó.

---

## 2. Blindagens Regulatórias Adaptativas à Jurisdição (Vinculações Brasil / Lusofonia & Global)

O `col-gatewayd` compila automaticamente a telemetria criptográfica interna do `ThetaSecondaryFoundryAndCrucibleNode` e do `ThetaGlassCeramicsAndChlorAlkaliNode` no Livro-Contábil em laudos técnicos compatíveis com a legislação vigente:

| Domínio Regulatório | Marco Legal Brasileiro & Lusófono (`PT-BR`) | Marco Legal Global / EUA / UE | Prova Criptográfica Automatizada Gerada pelo `col-gatewayd` |
| :--- | :--- | :--- | :--- |
| **Segurança em Máquinas de Fundição & Vazamento Bimanual a Duas Pessoas** | **`NR-12`** (Segurança no Trabalho em Máquinas e Equipamentos — Comando Bimanual Sincronizado), **`NR-15`** (Operações Insalubres — Exposição ao Calor / IBUTG) & **`NR-6`** (EPIs) | **OSHA `29 CFR 1910` / ISO `13851` (Two-Hand & Dual-Operator Control Devices)** & **NFPA `86` (Ovens and Furnaces)** | Log assinado em hardware comprovando que $100\%$ dos vazamentos impuseram coincidência $N_s \ge 2$ em $\le 250\,\mathrm{ms}$ nos gatilhos espaçados a $2.500\,\mathrm{mm}$, somado aos intervalos obrigatórios de descanso térmico do `Cenário Sigma`. |
| **Emissões Atmosféricas, Filtros de Manga, Lavadores & Vitrificação** | **`CONAMA nº 491/2018`** (Qualidade do Ar), **`CONAMA nº 382/2006`** (Limites de Emissão para Fontes Fixas), **`ABNT NBR 10004`** (Escória Classe II-B Inerte) & **`CETESB`/`INEA`** | **US EPA Clean Air Act (`40 CFR Part 63`)** & **Diretiva de Emissões Industriais da UE (`2010/75/EU`)** | Logs contínuos de pressão diferencial ($\le -150\,\mathrm{Pa}$) e particulados ópticos (`PM2.5/PM10 <= 15 ug/m3`) comprovando emissão zero sem lavagem e escória vitrificada não-lixiviante. |
| **Proveniência Legal de Sucata Secundária & Rastreabilidade** | **Política Nacional de Resíduos Sólidos (`PNRS — Lei nº 12.305/2010`)** & **Lei das Cooperativas (`Lei nº 5.764/1971`)** | **State Scrap Metal Recycling Statutes** & **Convenção de Basileia Anexo IX (Sucata Limpa)** | Manifesto exportável de cadeia de custódia `XRF` vinculando cada corrida secundária a contratos regulares de desconstrução do `Cenário Mi` ou notas fiscais municipais. |
| **Qualidade de Ligas, Vidro Borossilicato & Reagentes Químicos** | **`ABNT NBR 6916`** (Ferro Fundido Nodular `GGG40`), **`ABNT NBR ISO 3585`** (Vidro Borossilicato 3.3) & **Normas `CRQ` / `ANVISA`** | **ASTM `A536` (Ductile Iron)**, **ISO `3585` (Borosilicate 3.3 Glass)** & **ASTM `E1479`** | Laudo elementar `XRF`/`OES` assinado e curva de recozimento térmico anexados a cada lingote estampado e lote de vidraria. |

---

## 3. O Filtro de Camuflagem Semântica Mundana (`col-gatewayd`)

Ao protocolar licenças ambientais externas, manifestos de compra de sucata ou notas fiscais junto a órgãos da Camada 7, o **Filtro de Camuflagem Semântica Mundana** traduz a terminologia interna da Pilha Soberana para a nomenclatura industrial padrão:

| Conceito Interno d'O Coletivo (`Camada 6 / col-commonsd`) | Tradução Externa de Camuflagem na Camada 7 (`col-gatewayd`) |
| :--- | :--- |
| `ThetaSecondaryFoundryAndCrucibleNode` & `SecondaryFoundryAndSolarCrucibleMontageV50` | *"Cooperativa Metalúrgica de Fundição Secundária por Indução de Metais Não-Ferrosos e Ferro Nodular — Conforme CONAMA 382/2006 e ABNT NBR 6916"* |
| `ThetaGlassCeramicsAndChlorAlkaliNode` & `SilicateGlassAndChlorAlkaliCascadeMontageV50` | *"Oficina de Reciclagem de Vidraria Técnica, Cerâmica Refratária e Geração Eletrolítica In-Loco de Soluções Sanitizantes"* |
| `Portão Bimanual de Homem-Morto a Duas Pessoas em <= 250 ms` | *"Intertravamento Hidráulico Duplo Sincronizado de Segurança Operacional — Conforme NR-12 e ISO 13851"* |
| `AnonymousFoundryAssayAndGlassSanctuaryPassV50` (`R0_GUEST`) | *"Balcão Comunitário de Identificação de Metais, Triagem de Panelas Livres de Chumbo e Logística Reversa de Embalagens de Vidro"* |

---

## 4. Progressão de Retrofit de Hardware em Três Estágios rumo à Liberação Zero-Stat ($D_t \to 0\,\mathrm{bp}$)

O Cenário Teta não é apenas consumidor de hardware aberto de Estágio III—ele é o **nó-mãe metalúrgico primário que funde os barramentos pesados para a frota de Estágio III de toda a biorregião**:

1. **Estágio I — Hardware Resgatado da Camada 7 (`D_t ~ 6.200 bp`):** Fontes industriais de indução usadas, pistolas comerciais `XRF` e fornos cerâmicos legados isolados atrás de um firewall físico Modbus/CAN no `col-gatewayd` (com todos os *dongles* de nuvem do fabricante removidos).
2. **Estágio II — Kits de Retrofit Híbridos com Direito ao Reparo (`D_t ~ 2.100 bp`):** Placas controladoras abertas RISC-V / FPGA de inversores IGBT/SiC de indução (`Cenário Zero`/`Alfa`), relés em hardware de coincidência bimanual a duas pessoas em $\le 250\,\mathrm{ms}$ e controladores abertos de pressão diferencial dos lavadores instalados sobre carcaças de fornos resgatados.
3. **Estágio III — Frota Soberana Nativa de Especificação Aberta / Liberação Zero-Stat (`D_t -> 0 bp`):** Barramentos de tornos e fresadoras CNC fundidos localmente em ferro nodular (`GGG40`) para o `Cenário Alfa`, cadinhos de indução revestidos com refratários próprios e sincronizados ao pico solar, fornos de vidro borossilicato de alta alumina e células de cloro-álcali por membrana com eletrodos de titânio/níquel—ensaiados ao longo de **10.000 ticks no Oasis (`Camada 1b`, `0x01`)** com zero telemetria externa de cadeia de suprimentos.


---

## 5. Lista de Materiais `v3.5` Estágio I: Microfundição `15–35 kW`, Ensaio `XRF` e Forno de Vidro/Cerâmica

Um núcleo regional de microfundição Estágio I atendendo `50–500` pessoas (`BIOME-04`/`05`/`06`/`08`) implanta fusão limpa sincronizada ao sol e queima de borossilicato/grés com equipamentos acessíveis de prateleira:

| Componente | Especificação Estágio I de Prateleira | Papel de Engenharia e Segurança |
| :--- | :--- | :--- |
| **Forno de Indução IGBT Média Frequência** | Fonte `15–25 kW` refrigerada a água + cadinhos SiC/grafite `A20`–`A40` | Fusão limpa sem carvão para bronze, alumínio, latão e ferro fundido no pico solar `Cenário Beta`; camisa térmica exporta calor para `Eta`/`Beta`. |
| **Estufa de Pré-Secagem de Sucata** | Forno elétrico de convecção (`>= 423.000 mK` / `150 °C`) pré-aquecido por calor residual | Elimina umidade de lingotes e moldes antes da fusão — prevenindo explosões de vapor (`MELT-01`). |
| **Analisador `XRF` Portátil / Bancada** | Espectrômetro `XRF` calibrado (compartilhado entre núcleos federados `Cenário Pi`) | Analisa sucata e panelas (`Santuário Via 4`) em `2 s`, garantindo `trampCadmiumMaxPpm == 0` e `trampLeadMaxPpm <= 500`. |
| **Portão Bimanual `2,5 m` com Relé de Segurança** | Relé SIL-3 de canal duplo (`<= 250 ms` de coincidência) + leitores NFC `Kappa T3` | Impõe em hardware `noSoloMoltenPourEnforced == true` e `twoPersonCoincidenceMaxMs <= 250`. |
| **Ciclone + Filtro de Mangas HEPA + Lavador Venturi** | Coifa em pressão negativa + pressostato diferencial (`<= -150 Pa`) | Captura fumos metálicos e poeira de sílica; corta a bobina automaticamente se a sucção subir acima de `-150 Pa`. |
| **Forno Programável de Vidro/Cerâmica + Poço Seco** | Forno `12 kW` (`<= 1.573.000 mK`) + bacia de areia refratária seca `300 mm` + EPI aluminizado | Queima borossilicato 3.3, potes de grés e tijolos refratários (`leadCadmiumLeachateUg == 0`); poço seco contém vazamentos sem água. |

---

## 6. Paridade Tri-Jurisdicional: Ar Limpo, Segurança em Fundição e Sucata no Québec (`FR-CA`)

Ao lado das normas brasileiras (`CONAMA 491/2018`, `NR-12`, `NR-15`, `ABNT`) e norte-americanas (`EPA`/`OSHA`), o Cenário Theta registra a paridade estatutária quebequense:

| Instrumento Jurídico (Québec / Canadá) | Base Estatutária | Papel Operacional no Cenário Theta |
| :--- | :--- | :--- |
| **Qualidade do Ar e Saneamento Atmosférico** | **RLRQ c. Q-2 (`LQE`) & Règlement sur l'assainissement de l'atmosphère (`RAA`)** | Logs criptográficos de pressão diferencial (`<= -150 Pa`) comprovam emissões abaixo dos tetos do *MELCCFP* (análogo à `CONAMA 491/2018`). |
| **Saúde e Segurança do Trabalho (Metais Fundidos e Sílica)** | **RSST (`RLRQ c. S-2.1, r. 13`) / `CNESST`** | Atende e supera exigências de EPI aluminizado, exaustão de sílica, contenção em poço seco e operação em dupla (análogo a `NR-12`/`NR-15`). |
| **Matérias Perigosas e Vitrificação** | **Règlement sur les matières dangereuses (`RLRQ c. Q-2, r. 32`)** | Regula a vitrificação térmica fechada de `TAINTED_HEAVY_METAL_ASH` (`Cenário Mu`) em vidro silicato inerte (`vitrifiedSlagLeachateZeroVerified == true`). |
| **Zoneamento de Oficina e Cooperativa de Recuperação** | **RLRQ c. A-19.1 & `RLRQ c. C-67.2`** | Instala fundições regionais em galpões `BIOME-04` sob carapaça cooperativa `Cenário Epsilon`, suprindo bairros vizinhos via frete elétrico `Cenário Beta`. |

---

## 7. Seis Manuais Reais de Fundição, Forno e Suprimento de Materiais (`MELT-01`..`MELT-06`)

1. **`MELT-01` — Prevenção de Explosão de Vapor por Sucata Úmida:**
   * *Gatilho:* Sucata fria ou armazenada ao tempo chega com condensação, óleo ou água presa em tubos fechados.
   * *Resposta Determinística:* Bloquear carregamento direto; abrir todas as cavidades seladas e assar a carga inteira na estufa de pré-secagem a `>= 423.000 mK` (`150 °C`) por `>= 45 min` antes de liberar a bobina — eliminando risco de explosão de vapor.
2. **`MELT-02` — Perda de Pressão Negativa no Lavador/Filtro Durante a Fusão (`> -150 Pa`):**
   * *Gatilho:* Manga entupida, correia frouxa ou queda de fase eleva a pressão da coifa acima de `-150 Pa`.
   * *Resposta Determinística:* O pressostato em hardware corta imediatamente a bobina (`Bloqueio Nível 3`), fecha o damper de derivação e registra `FoundryHazardContainmentAndHeatCascadeIntent`; a dupla mantém EPI enquanto o cadinho resfria com segurança na camisa refratária.
3. **`MELT-03` — `XRF` Detecta Contaminação por Chumbo (`Pb`), Cádmio (`Cd`) ou Zinco (`Zn`):**
   * *Gatilho:* Sucata mista apresenta `trampLeadMaxPpm > 500` ou `trampCadmiumMaxPpm > 0`.
   * *Resposta Determinística:* Rejeitar automaticamente o lote para panelas, vidros `Gamma`, vidraria `Chi`/`Iota` e peças `Alpha`; redirecionar o material para vitrificação térmica fechada ou contrapesos/lastros mecânicos não alimentares devidamente carimbados.
4. **`MELT-04` — Trinca de Cadinho ou Vazamento de Metal Fundido:**
   * *Gatilho:* Choque térmico ou desgaste rompe um cadinho de SiC carregado.
   * *Resposta Determinística:* Acionar parada de emergência (cortando a indução instantaneamente); deixar o metal escorrer calmamente para a bacia de areia refratária seca de `300 mm` — **zero água sobre metal fundido** — e recuperar `100%` da massa solidificada após o resfriamento.
5. **`MELT-05` — Nebulosidade Súbita Derruba o `SoC` Solar Abaixo de `8.500 bp` no Meio da Fusão:**
   * *Gatilho:* Nuvens de tempestade chegam com `25 kg` de bronze já a `1.250 K` no cadinho.
   * *Resposta Determinística:* O banco `LiFePO4` do `Cenário Beta` fornece os `10–15 min` restantes para concluir o vazamento sem congelar o cadinho; em seguida `col-execd` trava a fila de novas fusões até o retorno do excedente solar `>= 8.500 bp`.
6. **`MELT-06` — Escassez Regional de Caco de Borossilicato Limpo ou Elementos de Liga (`Ni`/`Mo`/`Sn`):**
   * *Gatilho:* `Cenário Alpha` ou `Chi` precisa de aço `316L` ou borossilicato 3.3 indisponível nos pátios locais de `Mu`.
   * *Resposta Determinística:* Registrar a lacuna exata no índice $D_{\mathrm{materials}}$ (`Cenário Omega`); disparar busca dirigida de mineração urbana (`Cenário Mu`) + `MeshGrowthBeacon` (`Cenário Pi`); enquanto a recuperação local amadurece, executar compra cooperativa limitada em ferro-velho via `Cenário Epsilon` (`policy:commons_plus_l7_zero_bill`).
