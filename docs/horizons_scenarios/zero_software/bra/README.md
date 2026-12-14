# Macrocenário Zero: O Comum de Software Soberano, Jogos e Cultura Digital (`SCN-ZERO-SOFTWARE`)

* **Identificador Canônico do Cenário:** `SCN-ZERO-SOFTWARE` (Correspondência 1-para-1 com [docs/scenarios/zero_software/bra/README.md](../../../scenarios/zero_software/bra/README.md))
* **Onda Horizontal:** `Onda A` (Meta-Núcleo Autopoético, Acolhimento & Homeostase)
* **Cobertura Horizons:** **Horizons: Cidades** (`R3`–`R4`) · **Horizons: Terra** (`R5`–`R6`)
* **Âncora Hidrográfica de Referência:** `Bacia do Alto Tietê & Rio Claro (SP)` (`~12 000 km2`, `7` cidades/núcleos `BIOME-01`..`06`, núcleo `NBIOME-06` / Mata Atlântica + cabeceiras `NBIOME-10` Serra da Mantiqueira e Cantareira + bordas `NBIOME-03`/`05` -> estuário `NBIOME-12` Baixada Santista)
* **Biomas Naturais Planetários Primários:** `NBIOME-04` (redução de quartzo a arco solar), `NBIOME-06` e `NBIOME-07` (fábricas renováveis de wafers com energia hídrica e resfriamento hidrônico), `NBIOME-01` / `NBIOME-09` / `NBIOME-11` (protegidos contra dragagem de terras raras e colonialismo de resfriamento), `NBIOME-12` (sincronização pelágica `DTN` por catamarã)
* **Vínculo ao Conselho:** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Manifesto Estocástico:** [stochastic_manifest.json](../stochastic_manifest.json)
* **Contraparte Local Oasis (`pt-BR`):** [docs/scenarios/zero_software/bra/README.md](../../../scenarios/zero_software/bra/README.md)
* **Registro de Decisões Arquiteturais:** [CHANGELOG.md](../CHANGELOG.md)
* **Edição Canônica em Inglês (`EN-US`):** [../README.md](../README.md)

---

## 1. Visão Vertical de Escala: Oasis (`R0`–`R2`) -> Cidades do Alto Tietê / Rio Claro (`R3`–`R4`) -> Terra Planetária (`R5`–`R6`)

O Cenário Zero é o **meta-cenário digital autopoético** d'O Coletivo. Ele define como comunidades constroem, verificam, armazenam, executam e mantêm software, firmware, jogos e memória digital ao longo de horizontes de `300 anos`, sem aluguel de nuvem, lixo eletrônico induzido por inchaço ou extração de telemetria:

* **Fundação Oasis (`R0`–`R2`):** Compilações herméticas e reprodutíveis bit a bit em múltiplas arquiteturas (`x86_64`, `aarch64`, `riscv64`); o mandato de hardware resgatado de `20 anos` (como ThinkPads e kits de Metareciclagem dentro de `<= 256 MiB` de RAM no SO base e `<= 512 MiB` por arena de aplicativo); o **SDK da Constelação** para Lentes de Aplicação *local-first* na Camada 6; o **Diodo de Quarentena Detox Upstream**; computação termodinâmica capturando `>= 8 000 bp` do calor residual (`+2 000 mK`) para banhos comunitários (`Zeta`) e estufas (`Gama`); o **Ciclo de Vida Khronos em 5 Fases** culminando em **Equilíbrio Dormente ("A Assíntota do TeX")** e **Despertares por Deriva de Substrato**; **Comum de Armazenamento Digital (`PaaS` em repouso + drives de bolso USB-C/NFC `LocalFirstR0PersonalPocketDriveV50`)** delegando estritamente todo transporte ao `Cenário Beta` (`dataTransferDelegatedToScenarioBeta == true`); **Comum de Computação & Compilação (`SaaS`)** para canários Oasis de `10 000` ticks, cálculo `FEA` do `Ksi`, trajetórias de 5 eixos do `Alfa` e ensaios do `Iota`/`Qui`; e a sequência de gênese autopoética `Estágio 1A -> 1B (zeroização < 100 ms) -> 1C`.
* **Horizons: Cidades (`Bacia do Alto Tietê & Rio Claro` `R3`–`R4`):** Escala de uma estação doméstica resgatada para `k >= 3` racks de computação hidrônica com baterias solares distribuídos (`>= 2` racks em galpões `BIOME-04` junto a ramais ferroviários, `>= 1` forja cívica `BIOME-02` e micro-caches em porões `BIOME-01`), pareados com armazenamento por codificação de apagamento Reed-Solomon `4-de-7` entre todas as `7` cidades da bacia. Circuitos hidrônicos fechados canalizam `>= 8 000 bp` do calor de computação (`<= 150 m` de tubulação isolada) para padarias de bairro caminháveis a `300 K`, banhos comunitários `Zeta` e estufas `Gama`, enquanto ramais ferroviários e barcaças solares do `Cenário Beta` movem malotes físicos `DTN`.
* **Horizons: Terra (`R5`–`R6` Continental & Planetário, `300 anos`, `3`–`8` Gerações):** Macro-Guildas Perenes `R5` de Silício Aberto (`130`–`350 nm` `riscv64`) e Sistemas Operacionais (`deepTimeStewardshipHorizonYears >= 100`, `r5R6ZeroTerritorialCoercionVerified == true`) guardam cadeias de ferramentas não coercitivas e estritamente *pull-only* entre continentes. Apelidos `@context` (`Context_CID`) sem quebra ao longo de `300 anos` replicam-se entre `r >= 3` cofres em embasamento cratônico (papel de trapo alcalino e discos ópticos de sílica fundida/cerâmica), baús `DTN` em catamarãs a vela do `Beta` superam blecautes de cabos submarinos em `SYSTEMIC_CRISIS`, e excedentes anuais `>= 500 bp` despacham Kits-Semente de Gênese `Estágio 1A` inicializáveis além de transmissões unidirecionais por diodo óptico `R6`.

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Camada 1b-Micro, R0-R2)"]
        O1["Gênese Estágio 1A -> 1B -> 1C (< 100 ms Zeroização)"]
        O2["Estações Resgatadas 20 anos (<= 256 MiB) & Drives de Bolso R0"]
    end
    subgraph Towns["Horizons: Cidades — Alto Tietê / Rio Claro (R3-R4)"]
        T1["k >= 3 Racks Hidrônicos Solares (>= 8 000 bp Calor -> Padarias/Banhos)"]
        T2["Armazenamento 4-de-7 & Docas DTN Ferroviárias/Fluviais Beta"]
    end
    subgraph Earth["Horizons: Terra — 12 Biomas (R5-R6, 300 anos)"]
        E1["NBIOME-04 Quartzo Solar (>= 9 999 bp Si) -> Fabs Hídricas NBIOME-06/07"]
        E2["Macro-Guildas R5 SO/Silício & Baús DTN a Vela (14 109 Mbit/s)"]
        E3["r >= 3 Bibliotecas em Crátons (Sílica Fundida) & Kits-Semente R6"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T1
    T1 <-->|"Malha Hidrônica Fechada (0 L/d Evap, 0 mK Aquec. Rio)"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64B, 0x01) + CrossScaleRecord"| E2
    E1 -->|"<= 40 t/ano Polissilício (0 Saque em Aquitardo)"| E2
    E2 -->|"Espelhos Pull Sem Coerção & Context_CID"| E3
```

---

## 2. Como a Camada 7 Virtual Falha com a Sociedade, a Ecologia e a Litosfera em Macroescala

*(Modelado estritamente por representantes virtuais determinísticos na `VLAN 40` do `col-adversaryd` em Simulação a Eventos Discretos — DES — sob `H-SBR-7`; nenhuma telemetria viva da Camada 7, nuvem corporativa ou cadastro externo jamais se conecta.)*

### A. Modos de Falha na Bacia & Biorregião (`Horizons: Cidades`)
* **Falha com a Sociedade:** Assinaturas de SaaS em nuvem e servidores remotos de DRM travam da noite para o dia controladores de fermentação de padarias, balanças de precisão, escalas de transporte municipal e máquinas CAM de oficinas após reajustes ou falência do fornecedor; telemetria comportamental perfila cidadãos em quiosques cívicos; mantenedores solitários e não remunerados entram em esgotamento sustentando *blobs* proprietários opacos.
* **Falha com a Ecologia & a Litosfera:** Um único campus centralizado de nuvem de `10 000 kW` evapora `1 500 000`–`5 000 000 L/dia` em torres de resfriamento, rebaixando aquíferos dos vales `NBIOME-03`/`05` em `20 m` e derrubando córregos abaixo do piso de `8 000 bp` das soleiras ecológicas; sistemas de resfriamento de passagem única despejam plumas de `303 000`–`308 000 mK` (picos de `+5 000` a `+10 000 mK`), derrubando o oxigênio dissolvido para `< 5 mg/L` e sufocando peixes de águas frias, larvas de plecópteros e anfíbios em corredeiras de `287 000 mK` (`NBIOME-06`); a troca forçada de hardware a cada `3`–`5 anos` gera `15`–`25 kg/pessoa/ano` de lixo eletrônico em aterros lixiviando chumbo (`> 10 ug/L`) e fluidos PFAS, enquanto pátios impermeáveis de `10 ha` disparam enxurradas turvas `> 150 NTU`.

### B. Modos de Falha Continental & Planetária (`Horizons: Terra`)
* **Falha com a Sociedade:** Cartéis de chips em um único continente (`k = 1`) e gargalos frágeis de cabos submarinos paralisam a ciência aberta, análises clínicas e a manufatura regional; atualizações de fabricantes injetam padrões obscuros comportamentais e termos coercitivos sem consentimento comunitário; a degradação de mídia magnética e flash em `5`–`15 anos` e a perda de links em nuvem apagam arquivos metrológicos regionais entre gerações de Enviados.
* **Falha com a Ecologia & a Litosfera:** O descarte global induzido por software inchado despeja `60 000 000 t/ano` de sucata eletrônica tóxica em bacias tropicais (`NBIOME-01`/`03`); o **colonialismo de resfriamento** drena aquitardos argilosos pleistocênicos de `NBIOME-04`/`08` (histerese irreversível de compactação de poros causada por `2 000`–`4 000 L` de água de enxágue por wafer de `200 mm`) e lança plumas térmicas em rios boreais (`NBIOME-09`/`11`); a dragagem aluvial de coltan, estanho e terras raras retalha florestas de `NBIOME-01` (`8 600 bp` de fragilidade) abaixo do piso de `8 000 bp` da Bomba Biótica continental.

---

## 3. Fundamentos Biofísicos, Geológicos, Evolutivos e Logísticos

### 3.1. Hidrologia Permacultural da Bacia & Ecologia Térmica (`Cidades`)
* **Hidrônica Empilhada de Evaporação Zero:** Substitui torres de resfriamento por racks distribuídos em circuito fechado de glicol grau alimentício entre `450 000 mW` (`450 W`) e `15 000 000 mW` (`15 kW`), mantendo `0 L/dia` de consumo evaporativo e `0 mK` de elevação térmica em rios. Circuitos isolados capturam `>= 8 000 bp` do calor dos racks (ganho de `+2 000` a `+15 000 mK`) como calor de guilda permacultural em `Zona 1`–`2` para câmaras de fermentação de padarias `Gama` a `300 K`, estufas, banhos comunitários `Zeta` e secadores de ervas e madeira `Eta`.
* **Matas Ciliares, Esponja Térmica & Fenologia:** Proíbe quaisquer lajes na planície de inundação de `100 anos`, travando recuos `RPPN` de `>= 100 m` no leito principal e `>= 30 m` em afluentes. Envolve os galpões `BIOME-04`/`02` em valas de infiltração *keyline* despavimentadas (`>= 50 g/kg` de húmus, retendo `160 000 L/ha` por `100 bp` de carbono) e copas sombreadoras decíduas (`-4 000 mK` no pico do verão paulista) para dispensar chillers mecânicos. Agrupa canários Oasis pesados, FEA do `Ksi`, CAM do `Alfa` e compilações `Lean 4` do `Iota` nos picos solares da tarde (`10 h`–`15 h`) e déficits térmicos de inverno — reduzindo racks a `< 50 000 mW` durante ondas de calor `WBGT` e janelas crepusculares de nidificação na primavera.
* **Longevidade de Hardware & Recuperação a Seco:** O mandato de hardware de `20 anos` (`<= 256 MiB` de SO) corta a rotatividade física de placas em `>= 7 500 bp`; componentes aposentados seguem a seco para baias de desmonte `XRF` do `Cenário Mi` (`0 mg/L` de lixiviado em solo ou lençol freático).

### 3.2. Planejamento de Assentamentos & Localização Urbano-Rural (`Cidades`)
* **`k >= 3` Polos Cívicos de Computação & Forja:** Distribui o comum de computação e compilação entre cidades distintas da bacia (`>= 2` racks em ramais ferroviários `BIOME-04` + `>= 1` forja cívica `BIOME-02` + micro-caches em porões `BIOME-01`), estritamente fora de meandros de `100 anos` e siltes aluviais liquefazíveis (`Ksi`).
* **Galpões Caminháveis & Acústica (`ABNT NBR 10151`):** Situa cada rack a `<= 200 m` de caminhada livre de barreiras (`<= 400 bp` de inclinação de rampa) do seu consumidor térmico (forno de esquina `Gama`, banho `Zeta`, estufa) com `<= 150 m` de tubulação hidrônica pré-isolada. Envelopes refrigerados a líquido `EnvelopingBoundaryLeaseV50` travam tetos acústicos em `<= 420 cB` de dia e `<= 380 cB` à noite — permitindo ofício silencioso ao lado dos bancos de idosos `Fi` e varandas `Épsilon` onde vizinhos acoplam Drives de Bolso USB-C/NFC `R0` criptografados e reparam notebooks resgatados de `20 anos`.
* **Colocalização `DTN` no `Beta` (`dataTransferDelegatedToScenarioBeta == true`):** Cada polo instala uma **Doca Offline `DTN` & Fibra Escura** à prova de intempéries diretamente em um ramal ferroviário `Beta` (`<= 250 bp` de rampa) ou cais de barcaça solar (`>= 5 000 m` de espaçamento entre cais, `<= 550 cB` aéreo, `<= 2 200 mm/s` sem marola). O Cenário Zero sela, codifica por apagamento e verifica a integridade do armazenamento *em repouso*; o Cenário Beta executa todo transporte físico e por rádio.

### 3.3. Silício em Tempo Profundo & Geologia Arquivística (`Cidades` & `Terra`)
* **Estratigrafia de Quartzo & Orçamento de Silício a Arco Solar:** Sob vidas úteis de `20 anos` e nós abertos `riscv64` de `130`–`350 nm`, a demanda continental despenca: quartzo de pegmatito e veio hidrotermal (`SiO2`, `< 50 mg/kg` de ferro/boro) é reduzido a arco solar na fonte em `NBIOME-04` (`7 200 Wh/m2/dia`) para silício metalúrgico `>= 9 850 bp` e lingotes de polissilício `>= 9 999 bp` — limitado a **`20`–`40 t/ano` por `10 000 000` de habitantes (`2`–`4 g/pessoa/ano`)**, com zero frete de areia de quartzo bruta (conformidade ferroviária `<= 250 bp`).
* **Metalurgia de Minério Urbano (`>= 9 500 bp` de Fechamento):** A triagem `XRF` em `BIOME-04` somada à bio-hidrometalurgia (`Mi`) recupera `>= 9 500 bp` dos fios de `Au`, interconexões de `Cu`, capacitores de `Ta` e dopantes `B`/`P` de eletrônicos aposentados, travando reposições virgens em `<= 500 bp/ciclo`.
* **Regra Hidrogeológica de Localização para Litografia (`NBIOME-06`/`07` Exclusivamente):** O enxágue consome `2 000`–`4 000 L` de água ultrapura por wafer de `200 mm`. Como o bombeamento de aquitardos argilosos pleistocênicos em `NBIOME-04`/`08` causa compactação permanente irreversível (histerese de `mm/ano`), **Portões SHACL de Piezometria de Aquífero** impõem uma divisão geográfica rígida: a redução seca de silício a arco solar permanece em `NBIOME-04`, enquanto a fabricação úmida de wafers situa-se **exclusivamente** em bacias hidrográficas renováveis (`NBIOME-06`/`07`, precipitação `>= 750 mm/ano`, `>= 9 800 bp` de recirculação em ciclo fechado de água de enxágue, `0 mg/L` de fluoretos ou metais em condutos cársticos).
* **Arquivos de Grau Mineral para `300 anos` (`Iota`/`Zero`/`Ômega`):** Células flash e pratos magnéticos decaem em `5`–`15 anos`. A memória multissecular verdadeira combina papel de trapo alcalino de `300 anos` com **sílica fundida (`SiO2`) gravada a laser** e **discos ópticos cerâmicos sinterizados** (estáveis além de `1 000 anos` e `1 200 000 mK`), replicados em `r >= 3` cofres de embasamento cratônico fora de falhas ativas e siltes liquefazíveis.

### 3.4. História Evolutiva Encontra Ecologia & Circulação Planetária Zero-Bunker (`Terra`)
* **Memória Civilizacional Descentralizada no Tempo Profundo:** A história mostra que cofres centralizados (bibliotecas únicas tipo Alexandria) queimam, enquanto *quipus* de fibra andinos (`NBIOME-10`), cartas náuticas polinésias (`NBIOME-12`) e *scriptoria* distribuídos de `500`–`1 000 anos` perduram. Cortar a rotatividade eletrônica em `>= 7 500 bp` blinda três biomas de alta fragilidade: **`NBIOME-01`** (`8 600 bp` de fragilidade — barrando dragagem de coltan e terras raras abaixo do piso de `8 000 bp` da Bomba Biótica), **`NBIOME-09`** (`9 000 bp` de fragilidade — prevenindo fundições ácidas e inundação de turfeiras de metano) e **`NBIOME-11`** (`9 500 bp` de fragilidade — contendo a corrida ártica por terras raras e o colapso do permafrost entre `223 150` e `285 150 mK`).
* **Metrologia Aberta nos `12` Biomas:** Software `QUDT`/SI sem ponto flutuante sob apelidos `Context_CID` não-quebráveis por `300 anos` audita fluxos continentais de chuva `NBIOME-01 -> 02/08` (`mm/ano`), recuperação de nitratos em `NBIOME-12` (`mg/L`), ensaios de migração assistida em `Zona 3` de `10 anos` do `Iota` e diluição zoonótica em bordas do `Qui` ao longo de `3`–`8` gerações.
* **Logística `DTN` & de Wafers Ultraleve a Vela (`Beta`):** A civilização digital pesa quase nada: wafers acabados de `200 mm`, placas retrofit `Estágio II` e cofres de sílica fundida/NVMe para `10 000 000` de pessoas somam `< 5 000 kg/ano` (`< 10 bp` do peso morto dos corredores). Cassetes de wafers `IP67` amortecidos (`288 150`–`303 150 mK`, umidade relativa `<= 4 000 bp`) e baús `DTN` criptografados viajam em compartimentos secos de catamarãs bicasco (`35 kj_per_t_km` aux a vela, `0 g` de enxofre) acima do piso constitucional de `500 bp` de lastro culinário (`25 t/ano` de especiarias/cacau + `100 t/ano` de azeite por `50 000` moradores). **Um baú `DTN` de `40 kg` (`200` discos de `16 TB` = `3 200 TB`) cruzando `NBIOME-12` em `21 d` sustenta `14 109 Mbit/s` de vazão offline efetiva**, vencendo blecautes de cabos submarinos. Pulsos sazonais seguem giros alísios de `14`–`35 d` e janelas boreais de gelo marinho de `180`–`240 d/ano` (diffs em HF/RNS no inverno + ferrovia `NBIOME-10`), enquanto skids móveis de emergência de `72 h` em `BIOME-09` (`450 000 mW`, `<= 420 cB` dia / `<= 380 cB` noite, `Sigma <= 900 min/sem`) carregam `autoDissolveOnCompletion == true`.

---

## 4. Jogabilidade Orientada a Eventos, Três Domínios, Vinhetas (`T1`–`T5`) e o Teste da Mesa da Cozinha

* **Calibração dos Três Domínios (`Horizons: Cidades` & `Horizons: Terra`):**
  * **O Santuário (*The Sanctum*):** Notebooks domésticos resgatados de `20 anos` (`<= 256 MiB` de SO), custódia unilateral de Drives de Bolso USB-C/NFC `R0` criptografados (`LocalFirstR0PersonalPocketDriveV50` com receitas da família, rascunhos privados e exames do `Qui`), ritmo de trabalho `Sigma <= 900 min/sem` (`15 h/sem`), silêncio de quarto `<= 380 cB` durante compilações noturnas e zeroização de chaves `Estágio 1B` em `< 100 ms`.
  * **O Alicerce (*The Bedrock*):** `k >= 3` racks de computação hidrônica com bateria solar (`>= 8 000 bp` de calor canalizado para fermentadoras de padaria e banhos), cofres de apagamento Reed-Solomon `4-de-7` entre `7` cidades, canários Oasis de `10 000` ticks, Diodos de Quarentena Detox Upstream em `VLAN 40` (`l7TenantSandboxEscapePacketsCount == 0`) e docas `DTN` ferroviárias/fluviais `Beta`.
  * **A Alma (*The Soul*):** Grupos de Trabalho no modelo Khronos de 5 fases amadurecendo até o **Equilíbrio Dormente ("A Assíntota do TeX")** para que guardiões encerrem a manutenção de software sem culpa — dedicando tempo a *modding* não monitorado de jogos no `Lambda`, arquivos em papel de trapo/`SiO2` de `300 anos` (`Iota`) e solidariedade contra sequestro de nó dormente (`N_s > R_i(t) + 2`).
* **Crises da Crônica & *Despertares por Deriva de Substrato* (`Cidades` Ano `18`–`45` & `Terra` Ger. `1`–`6`):**
  * *Despertares por Deriva de Substrato:* Décadas depois de uma pilha entrar em sono `R_i(t) -> 0 bp`, uma nova revisão de placa aberta `riscv64` quebra uma premissa de ABI. A Camada 4 para de forma limpa e descompila um **Cartão de Despertar por Diff Semântico na Camada 6** sobre a Mesa da Crônica — convidando seu Avatar envelhecido ou um jovem aprendiz `Capa` a entregar um adaptador validado em canário, receber `R_i(t)` transitório e devolver a pilha ao repouso.
  * *`SYSTEMIC_CRISIS` na Terra & A Tentação da Emergência:* Quando a Camada 7 virtual (`col-adversaryd` `VLAN 40`) dispara um apagão de cabos submarinos e pânico de fornecedores, blocos comerciais atemorizados pressionam seu Enviado a impor atualizações emergenciais de firmware ou requisitar racks regionais acima dos limites de `F_eco + B_baseline` e `Sigma`. Recusar a coerção desbloqueia governança afirmativa: tecer baús `DTN` a vela de `14 109 Mbit/s` entre `k >= 3` continentes, reconstruções em sala limpa Detox e consagrar sua recusa no arquivo `Wisdom_Anchor` de `300 anos` do `Cenário Fi`.
* **Esquema Topológico de Cinco Pistas (`Modal 3`, Zero GIS):** Pinos destacam `(a)` nós urbanos operando `k >= 3` racks (`T1`–`T5`), `(b)` replicação de fragmentos `4-de-7` e enlaces de borda `DTN` `Beta` (névoa vs ferrovia/barcaça vs fibra escura), `(c)` `1`–`3` marcadores de obra dos racks, `(d)` glifos binários de tensão hidrônica/ciliar/deriva de ABI e `(e)` localização do Avatar e custo `d` de deslocamento.

### 4.1. Arco de Construção Multi-Anual em Três Batidas (`2`–`5 anos`, Comum de Racks e Forja do Alto Tietê / Rio Claro)
| Batida da Crônica | Janela Típica | Fricção Humana / Camada 7 Virtual & Resolução | Efeito na Vinheta & Linha do Tempo |
| :--- | :---: | :--- | :--- |
| **Batida 1 — Corte de Licença na Camada 7 Virtual** | `1`–`6 meses` | `col-adversaryd` `VLAN 40` dispara travas de assinatura SaaS e atrito de servidão de fibra sobre ferramentas `Estágio 1A`; `V_i(t) = 10 000 bp + R_i(t)` ratifica implantação local aprovada no SHACL. | Exfiltra bibliotecas (`Estágio 1B` zeroização `< 100 ms`); avança `T1` -> `T2`. |
| **Batida 2 — Zumbido de Rack, Burnout & Acoplamento Térmico** | `1`–`2 anos` | Vizinhos contestam ruído de ventoinhas (`<= 420 cB` / `<= 380 cB`), medo de lixo eletrônico e fadiga `Sigma` (`> 900 min/sem`); resolvido com circuitos hidrônicos fechados `<= 150 m` para banhos/padarias e turnos de aprendizes `Capa`. | Vinheta transita para obras `T2`–`T3` e vapor na varanda. |
| **Batida 3 — Comissionamento & *A Assíntota do TeX*** | `2`–`5 anos` | Racks herméticos `Estágio 1C` `x86_64`/`aarch64`/`riscv64` entram em operação em `k >= 3` cidades (fragmentos `4-de-7` verdes), derrubando rapidamente os *priors* de queda de nuvem. | Linha do tempo desliza para Equilíbrio Dormente (**Tempo Sem Margens**). |

### 4.2. Progressão das Vinhetas Vivas de Lugar em Cinco Camadas (`T1`–`T5`)
| Camada | Transformação Visual da Cena (`Camada 7 Legada em Declínio` -> `Coletivo Florescente`) |
| :--- | :--- |
| **`T1` (`D_t > 8 000`, `F_eco < 3 000`)** | Telas piscando "Assinatura Expirada" em fornos, armários uivando com ventoinhas ao lado de pilhas de lixo eletrônico de `3 anos`, portões de login travando o jantar e torres de resfriamento fumegando sobre valas de algas a `301 000 mK` (`> 150 NTU`). |
| **`T2` (`D_t 6 001`–`8 000`)** | Fratura no canteiro-semente: notebooks de `20 anos` resgatados da Metareciclagem exibindo Rótulos Nutricionais de Capacidade em bancos de varanda, mochilas de mensageiro `DTN` embarcando em trens elétricos, bancadas de diff Detox e valas *keyline* quebrando o asfalto. |
| **`T3` (`D_t 3 501`–`6 000`)** | Espinha híbrida: racks `BIOME-04` silenciosos refrigerados a líquido canalizando `+2 000 mK` de calor para padarias de esquina úmidas (`<= 150 m`) ao lado de docas `DTN` ferroviárias/fluviais `Beta`; anciãos encostando drives NFC `R0` para conferir alérgenos no caldo. |
| **`T4` (`D_t 501`–`3 500`)** | Bacia/salão diplomático coerente: salas silenciosas de forja em encaixe *Kigumi* (`<= 380 cB` noturno), `k >= 3` racks aquecendo estufas sombreadas por ingazeiros e salgueiros acima de nascentes `< 5 NTU`, e jovens criando *mods* de jogos offline após a janta. |
| **`T5` (`D_t <= 500`, `F_eco >= 8 200`)** | Coletivo Florescente: *scriptoria* serenos na **Assíntota do TeX**, pães franceses fermentados ao calor da compilação solar do meio-dia, Arcas-Semente alpinas em sílica fundida e papel de trapo (`>= 1 000 anos`) e **Âncoras-Relíquia do Alto Tietê / Rio Claro** desabrochando de sépia em cor viva nos salões da `Terra`. |

### 4.3. Teste Obrigatório da Mesa da Cozinha do Cidadão
| Critério | Resposta Concreta no Cotidiano (`Padrão A Cozinheira` — `SCN-ZERO-SOFTWARE`) |
| :--- | :--- |
| **1. Prova Sensorial (`10 anos` `Cidades` / `100 anos` `Terra`)** | Acabaram os fornos travados por nuvem e as balanças digitais bloqueadas: as cozinhas rodam sondas abertas `Estágio II` em Zephyr/RISC-V e lousas E-Ink de `20 anos` consertadas em `30 min` nas oficinas `BIOME-04`; racks solares de compilação entregam `>= 8 000 bp` de calor hidrônico (`+2 000 mK`) direto às fermentadoras a `300 K` e à água da louça; Drives de Bolso USB-C/NFC `R0` criptografados guardam receitas de família e checagem de alérgenos em `BBS+` sem vigilância (`rightToDestroyPersonalDataGuaranteed == true`); em apagões de cabos de `100 anos`, guias de fermentação `Context_CID` e Kits-Semente chegam por catamarãs `Beta` e espelhos em papel de trapo. |
| **2. Teto de Trabalho & Dignidade (`<= 15 h/sem`)** | **A Assíntota do TeX** encerra a correria sem fim de atualizações de software; Rótulos Nutricionais de Capacidade garantem zero logins em nuvem, avisos de telemetria ou padrões obscuros — mantendo a administração de software e cozinha com folga dentro de `<= 900 min/sem` (`15 h/sem`). |
| **3. Sabor na Falha & Amortecedores de Choque** | Sob revogação de assinatura na Camada 7 virtual ou atraso de `45 d` de calmaria `DTN`, espelhos `4-de-7` na bacia, `k >= 3` fábricas hídricas continentais e Drives de Bolso `R0` offline sustentam o controle térmico dos fornos e as travas anafiláticas com **`0 ms` de queda** — zero fornadas estragadas nem banho frio. |
| **4. Alegria Diária** | Vizinhos reunidos em varandas sombreadas a `<= 200 m` após o jantar trocando receitas encadernadas à mão, jogos comunitários do `Lambda` sem vigilância e *mods* de bairro rodando leves em notebooks de vinte anos. |

---

## 5. Lentes de Aplicação da Camada 6 Guiadas pelo Cenário (`0..N`) & Guardas SHACL Pré-Voo

*(Todas as Lentes do Cenário Zero operam offline-first via `col-commonsd` + `col-gatewayd` sobre realidade simulada `0x01` ou física `0x02`, exigindo Rótulos Nutricionais `AppCapabilityManifestV1`, `0` opcodes de ponto flutuante, provas canário de `10 000` ticks, Leitura Determinística de Retorno e `HTTP 405` para escritas diretas em `L1`–`L5`/`L7`.)*

| Escala | Lente de Domínio / Rota Âncora | Guardas SHACL Pré-Voo & Escopo de Leitura de Retorno (*Read-Back*) |
| :--- | :--- | :--- |
| **`Cidades` (`R3`–`R4`)** | **Estúdio Forja Soberana & Lente SBOM** (`forge:author`) | Verifica reprodutibilidade bit a bit `x86_64`/`aarch64`/`riscv64`, tetos `<= 256 MiB` SO / `<= 512 MiB` app, `0` floats, loteamento ao meio-dia solar e Diffs Semânticos de Deriva de Substrato. |
| **`Cidades` (`R3`–`R4`)** | **Rótulo Nutricional de Capacidade & Inspetor de Quarentena Detox** (`forge:detox`) | Audita rastreadores/chamadas L7 removidas antes do empacotamento offline; exibe alterações em diff antes da co-assinatura física em `V_i(t)`. |
| **`Cidades` (`R3`–`R4`)** | **Inspetor de Cofres `4-de-7` (`PaaS`) & Despachante de Computação (`SaaS`)** | Monitora integridade Reed-Solomon `k-de-n`, `clientSideCiphertextVerified == true`, `dataTransferDelegatedToScenarioBeta == true`, `reproducibleReceiptVerificationRequired == true` e sincronia de Drives `R0`. |
| **`Cidades` (`R3`–`R4`)** | **Lentes de Sítio Hidrônico, Doca `DTN` & Microclima Keyline** (`/api/l6/v1/horizons/{corridor,watershed}`) | Bloqueia qualquer proposta de rack com `> 0 L/dia` de evaporação, `> 0 mK` de aquecimento fluvial, `< 8 000 bp` de captura térmica, `> 150 m` de tubo, `> 200 m` de caminhada, `< 100 m` leito / `< 30 m` afluente, `> 420`/`380 cB` ou `< 3` cidades distintas. |
| **`Terra` (`R5`–`R6`)** | **Lentes de Piezometria de Aquífero, Litografia & Minério Urbano** | Confirma redução seca de quartzo solar em `NBIOME-04`, fábricas úmidas restritas a bacias hídricas renováveis `NBIOME-06`/`07` (`>= 9 800 bp` de reciclo, `0` saque em aquitardo) e recuperação urbana `XRF` `>= 9 500 bp`. |
| **`Terra` (`R5`–`R6`)** | **Roteador Pelágico/Giros `DTN` + Lentes de Diplomacia & Farol** (`/api/l6/v1/horizons/{diplomacy,planetary}`) | Traça baús `DTN` a vela em `14`–`35 d` (`3 200 TB`), preserva `500 bp` de lastro culinário, cadeias de apelidos `Context_CID` de `300 anos`, alocações `>= 500 bp` de Kits-Semente `Estágio 1A` e verificação de diodo óptico `R6`. |

---

## 6. Governança Policêntrica, Limites de Não-Coerção & Fissão Graciosa Cerimonial

* **Voz Unificada & Imunidade ao Sequestro de Nó Dormente (`V_i(t) = 1 + R_i(t)`):** Avalia o voto (`10 000 bp + R_i(t)`) estritamente entre mantenedores ativos do grupo de trabalho (`N_s`). Durante o **Equilíbrio Dormente ("A Assíntota do TeX")**, quando `R_i(t) -> 0 bp`, o piso cívico não-decrescente `B = 10 000 bp` em `N_s > R_i(t) + 2` membros mantém qualquer autor tardio oportunista estritamente abaixo da metade do quórum. Co-assinatura dupla `FROST` (Guilda de Software + Guilda de Segurança/Epistêmica `Rô`/`Iota`) e o **Protocolo de Recusa** unilateral de qualquer criador barram regressões de vigilância ou padrões obscuros.
* **Guildas `R5`/`R6` de Silício Aberto & SO Não Coercitivas (`r5R6ZeroTerritorialCoercionVerified == true`):** Macro-Guildas Perenes `R5` não mantêm soquetes de *push* `col-execd` sobre nós `R0`–`R4`, zero ganchos de atualização forçada e zero canais de telemetria. Toda distribuição `SoftwareAgoraPackageManifest` é estritamente *pull-only* sobre enlaces `DTN` do `Beta`, passando por Rótulos Nutricionais locais e canários sombra `0x01` de `10 000` ticks.
* **Fissão Graciosa Cerimonial (`Cenário Psi`):** Se guildas continentais divergirem de forma irreconciliável sobre arquitetura ou governança, o `Cenário Psi` executa um *fork* limpo em Merkle-CRDT e transferência de linhagem SBOM sem hostilidade de código, sem revogação maliciosa e mantendo espelhos externos de segurança e firmware `B_baseline` intactos através da nova fronteira.

---

## 7. Governando o Alcance da Camada 7 Virtual (`VLAN 40`, `H-SBR-7`)

| Modo de Alcance | Bacia Hidrográfica / Municipal (`Cidades`) | Continental / Intergovernamental (`Terra`) | Salvaguardas Constitucionais (`Zero Dados Vivos L7`) |
| :--- | :--- | :--- | :--- |
| **1. Engajamento Transitório / Diplomático** | Diodo de Quarentena Detox Upstream (`VLAN 40`); fragmentos cegos de contingência `XChaCha20-Poly1305` (`D_storage > 0`, `clientSideCiphertextVerified == true`); computação de pico não-`R0` (`reproducibleReceiptVerificationRequired == true`); oferta cooperativa `PaaS`/`SaaS` (`Ato Cooperativo Art. 79 Lei 5764/1971`, `Lei 12690/2012`, `JUCESP`/`OCESP`, aquecendo banhos `>= 8 000 bp`) desligando em `Phi_t = 0`. | Rebaixamento de proxy `Estágio 1A -> 1B (zeroização < 100 ms) -> 1C`; sandboxes `VLAN 40`/`WASM`/`KVM` de saída (`l7TenantSandboxEscapePacketsCount == 0`, `commonsStoragePreemptionGuaranteed == true`); despacho aduaneiro virtual de `DTN` e liquidação salarial mínima/sindical direta ao Fundo Privado `R0` do guardião. | Isolamento estrito na `VLAN 40` (`col-adversaryd` DES, `H-SBR-7`), zero APIs vivas de nuvem ou cidadãos, zero `l4_l7.sock` (`CCI-1`), `dataTransferDelegatedToScenarioBeta == true`, desligamento automático de proxy conforme `D_t -> 200 bp`. |
| **2. Blindagem Puramente Defensiva** | Camuflagem de commits `did:peer` removendo metadados de guardiões através de `l6_l7.sock`; servidões em `TTC` (`Lei 13465/2017`) / `ZEIS` (`PDE-SP`) protegendo galpões de computação hidrônica; adequação `PRODIST` / `NBR 16149` e `CETESB` (`0 mg/L`). | Copyleft recíproco `AGPLv3` / `CERN-OHL-S v2` e anterioridade (*Prior Art*) depositada no **`INPI`** (`LPI Lei 9279/1996`, `Lei de Software 9609/1998`) em fundos cooperativos contra *patent trolls*; conformidade `LGPD` (`Lei 13709/2018`, `ANPD`). | Zero coerção unilateral, plena liberdade de *fork* offline, custódia limpa do código-fonte por `300 anos`. |

---

## 8. Ciclo de Vida Autopoiético, Biomas Naturais (`NBIOME-01`..`12`), Sucessão e Reconciliação de Duas Jornadas

* **Ciclo de Vida Meta-Modelo em Quatro Pilares:** Estabelece a **Gênese (`Estágio 1A -> 1B -> 1C`)**, a **Evolução (`Escala x F_node x D_t` ensaiada em canários `0x01` de `10 000` ticks)**, o **Descomissionamento Limpo (`r >= 3` arquivamento -> `TombstoneAndSuccessorManifest` -> liquidação `BCC`/concessões -> Fundo Patrimonial `Lei 13800/2019` no ciclo `Ômega` -> zeroização de chaves `< 100 ms`)** e a **Evolução Semântica `@context` de `300 anos` (`Context_CID`, `@vocab: null`, `W3C RDFC v1.0 + RFC 8785 JCS`, `col:supersededByContextCid`)** herdada pelos `25` cenários.
* **Acoplamento aos Biomas Naturais:** Ancorado em bacias secas de quartzo solar (`NBIOME-04`), bacias hídricas renováveis para litografia (`NBIOME-06`/`07`, `>= 750 mm/ano`), rotas comerciais oceânicas a vela `DTN` (`NBIOME-12`) e proteção ecológica ativa dos biomas de alta fragilidade tropical (`NBIOME-01`, `8 600 bp`), boreal (`NBIOME-09`, `9 000 bp`) e polar (`NBIOME-11`, `9 500 bp`).
* **Sucessão de Avatar (`avatar_lineage_engine.hpp`):**
  * *Alta Cultivação (`>= 7 000 bp`):* Eleva `conscientiousness_bp`, `EPISTEMIC_ARCHIVIST` e candidatos `TRAIT_DEEP_TIME_ARCHIVIST` prontos a guardar bibliotecas de `300 anos` e silício aberto; o Avatar que se retira entra em consagração `Wisdom_Anchor` (`Cenário Fi`) com sucessores reiniciados em `active_reputation_bp <= 1 500 bp`.
  * *Baixa Cultivação / Negligência (`< 4 000 bp`):* Esgotamento crônico por atualizações ou dependência de nuvem faz emergir estocasticamente guardiões `TRAIT_BURNOUT_REFORMER` determinados a impor *A Assíntota do TeX* e os tetos de descanso `Sigma`.
* **Duas Jornadas com o Mesmo Avatar & Reconciliação (`CrossScaleReconciliationRecord`):** Fixa `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, context_cid[32], splitmix64_checkpoint_hash, HorizonsTownsBioregionDigest, quality_flag = 0x01)`. Qualquer Despertar por Deriva de Substrato ou escassez hidrônica/de rack no Alto Tietê / Rio Claro bifurca e reexecuta deterministicamente épocas projetadas da `Terra` (`HG1`) sem apagar o histórico IPLD somente-leitura, trava compromissos via `SUSPENDED_LOCAL_FLOOR_GUARD`, roteia *failover* entre `k >= 3` pares, gera uma **Revisão da Crônica em Papel de Trapo `Iota`** e faz desabrochar **Âncoras-Relíquia do Alto Tietê / Rio Claro** (lousas E-Ink resgatadas, coletores hidrônicos de cobre, manuais `Context_CID` encadernados à mão) do sépia de arquivo para a cor plena.

---

## 9. Especificação Estocástica em Cascata (`stochastic_manifest.json`) e Portões (`HG1`–`HG6`)

### A. Ponte Estocástica `Oasis (0x01) -> Horizons: Cidades`
| Fenômeno | Modo | Regra Determinística / Prior & Sinais de Ajuste (*Nudging*) |
| :--- | :--- | :--- |
| **Apagamento `4-de-7`, Calor Hidrônico & Sítio** | **Determinístico** | Limites inteiros exatos `256 MiB` / `512 MiB` RAM, `0 L/dia` de resfriamento evaporativo, `0 mK` de aquecimento em rios, `>= 8 000 bp` de captura térmica (`<= 150 m` tubo), ruído `<= 420`/`380 cB`, recuo `>= 100 m`, caminhada `<= 200 m`. |
| **Bloqueio de Nuvem L7 Virtual (`towns_l7_cloud_lockout`)** | **Estocástico** | `base_hazard_rate_bp = 3000`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 6000` (`stage3_fleet_ratio_bp`, `D_t`), `peer_weight_bp = 4000` (`open_blueprint_adoption_bp`), `max_nudge_delta_bp = 2800`, `variance_envelope_bp = 1100` + `col-adversaryd` DES (`-600` a `+3200 bp`). |
| **Despertar por Deriva de Substrato (`towns_substrate_drift_wakeup`)** | **Estocástico** | `base_hazard_rate_bp = 1800`, `irreducible_floor_bp = 100`, `oasis_weight_bp = 5500`, `peer_weight_bp = 4500`, `max_nudge_delta_bp = 1600`, `variance_envelope_bp = 900`. |
| **Corrupção de Fragmento ou Queda de Rack (`towns_shard_rot_or_rack_outage`)** | **Estocástico** | `base_hazard_rate_bp = 1500`, `irreducible_floor_bp = 75`, `oasis_weight_bp = 5000`, `peer_weight_bp = 5000`, `max_nudge_delta_bp = 1300`, `variance_envelope_bp = 800`. |

### B. Ponte Estocástica `Horizons: Cidades (0x01) -> Horizons: Terra`
| Fenômeno | Modo | Regra Determinística / Prior & Sinais de Ajuste (*Nudging*) |
| :--- | :--- | :--- |
| **Fabs Quartzo/Hídricas, Baús `DTN` & Diodos `R6`** | **Determinístico** | `20`–`40 t/ano` de polissilício por `10 000 000` habitantes (`>= 9 999 bp`), `>= 9 800 bp` reciclo de enxágue (`NBIOME-06`/`07` apenas), `>= 9 500 bp` recuperação `XRF` urbana, baú `40 kg` / `3 200 TB` (`14 109 Mbit/s` em `21 d`), `>= 500 bp` Kits-Semente, diodos ópticos `R6` apenas de saída. |
| **Apagão Continental de Silício/Toolchain (`earth_silicon_toolchain_blackout`)** | **Estocástico** | `base_hazard_rate_bp = 2800`, `irreducible_floor_bp = 150`, `towns_weight_bp = 5500` (`stage3_corridor_ratio_bp`, `k3_producer_redundancy_bp`), `peer_weight_bp = 4500`, `max_nudge_delta_bp = 2600`, `variance_envelope_bp = 1400`, padrão `REGULATORY_FRICTION` (`+800 bp`). |
| **Ruptura de Corredor Wafer/`DTN` (`earth_wafer_dtn_corridor_rupture`)** | **Estocástico** | `base_hazard_rate_bp = 1800`, `irreducible_floor_bp = 120`, `towns_weight_bp = 5500`, `peer_weight_bp = 4500`, `max_nudge_delta_bp = 1500`, `variance_envelope_bp = 1000`. |

### C. Portões de Verificação (`HG1`–`HG6`)
* **`HG1`:** Zero ponto flutuante IEEE-754 em prosa, manifestos ou binários determinísticos; repetição `SplitMix64` bit a bit idêntica em `40 anos` (`Cidades`) e `300 anos` (`Terra`).
* **`HG2`:** `clientSideCiphertextVerified == true`, `rightToDestroyPersonalDataGuaranteed == true`, `k`-anonimato `>= 50` domicílios para `WorldSubstrateManifest`, zero PII `R0` em resumos compartilhados.
* **`HG3`:** `r5R6ZeroTerritorialCoercionVerified == true`; imunidade a sequestro dormente `N_s > R_i(t) + 2`; reinício não hereditário de sucessor em `<= 1 500 bp`.
* **`HG4`:** Adoção positiva no Oasis/Cidades/Pares reduz monotonicamente o risco de bloqueio/queda sem violar `irreducible_floor_bp >= 50 bp`.
* **`HG5`:** Proteções de `NBIOME-01`/`09`/`11`, aquitardos e carste cumpridas junto com o obrigatório **Teste da Mesa da Cozinha do Cidadão**.
* **`HG6`:** `QUALITY_HARDWARE_ROOT (0x02)` rejeitado (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`), zero ingestão viva da Camada 7 (`H-SBR-7`), `l7TenantSandboxEscapePacketsCount == 0` e `dataTransferDelegatedToScenarioBeta == true`.

---

## 9. Ponte de Lente `v3.6`: ***Lithos*** (`LENS-ZERO-LITHOS`, `/l6/zero/lithos` — `Zero` + `Alfa` + `Teta` + `Iota` + `Capa`)

Operacionaliza a geologia de silício aberto da Seção 3.3 em **`Horizons: Towns` (`R3`–`R4`)** e **`Horizons: Earth` (`R5`–`R6`)** em quatro níveis estratificados ([shacl_zero_lithos_v36.jsonld](../../../../core/6_intent/shacl/shacl_zero_lithos_v36.jsonld)): **`SIL-0`** (`R2` *Bancada de Circuitos*), **`SIL-1`** (`R3`/`BIOME-04` escrita direta `405/365 nm` + `OSAT` cerâmico aberto), **`SIL-2`** (`R4`/`R5` fábricas cooperativas `180–130 nm` em bacias `NBIOME-06`/`07` produzindo `95%+` do silício da Pilha Soberana) e **`SIL-3`** (`R5`/`R6` `65–28 nm` `193 nm ArF` DUV—mantendo `< 28 nm` EUV fora da dependência de sobrevivência com reciclo `UPW >= 9.000/9.800 bp`, proibição em aquitardos secos, `0 ug` `HF`, fotorresiste sem PFAS, `N >= 3` PDK aberto, auditoria MEV `Rô` e formação MPW `Capa` sem dívida).
