# Macro Cenário Pi: Mosaico Policêntrico de Guildas, Mutirões Autodissolúveis e Firewall do `Sarau` (`SCN-PI-GUILD`)

* **ID Canônico do Cenário:** `SCN-PI-GUILD` (Espelha 1-para-1 [docs/scenarios/pi_guild/bra/README.md](../../../scenarios/pi_guild/bra/README.md))
* **Onda Horizontal:** `Onda E` (Terceiro Lugar, Ciência Epistêmica, Cultura e Guildas Policêntricas)
* **Cobertura Horizons:** **Horizons: Cidades** (`R3`–`R4`) · **Horizons: Terra** (`R5`–`R6`)
* **Âncora da Bacia Hidrográfica de Referência:** `Bacia do Alto Tietê & Rio Claro (SP)` (`~12 000 km2`, `k >= 3` oficinas redundantes de retrofit `BIOME-04` em ramais ferroviários `<= 250 bp`, acampamentos de mutirão `BIOME-09` fora das faixas silvestres `>= 500 m` e compensação bilateral `BCC` de soma zero sem tesouraria central entre os `7` núcleos)
* **Biomas Naturais Planetários Primários:** `NBIOME-01`..`12` (`k >= 3` macroguildas continentais em múltiplas placas tectônicas e corredores não-coercitivos de revezamento em seca)
* **Carta do Conselho:** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Manifesto Estocástico:** [stochastic_manifest.json](../stochastic_manifest.json)
* **Contraparte Local Oasis (PT-BR):** [docs/scenarios/pi_guild/bra/README.md](../../../scenarios/pi_guild/bra/README.md)
* **Especificação Canônica em Inglês:** [README.md (EN)](../README.md)
* **Registro de Decisões Arquiteturais:** [CHANGELOG.md](../CHANGELOG.md)
* **Bíblia de Regionalização (`pt-br`):** [REGIONALIZATION_BIBLE.md](../../../../locales/pt-br/REGIONALIZATION_BIBLE.md)

---

## 1. Visão Vertical de Escala: Oasis (`R0`–`R2`) -> Cidades (`R3`–`R4`) -> Terra Planetária (`R5`–`R6`)

O Cenário Pi coordena ofícios regionais complexos, guildas culturais e ajuda mútua entre biomas sem centralização corporativa, monopólios de fornecimento `k = 1` nem burocracias autoperpetuadoras (em diálogo direto com a governança policêntrica de Elinor Ostrom e as horizontalidades territoriais de Milton Santos):

* **Fundação Oasis (`R0`–`R2`):** Une o **Domínio A (`PiPolycentricTreatyAndDemandBeaconNode`)** e o **Domínio B (`PiEphemeralSwarmAndStage2RetrofitForgeNode`)**: o **Mosaico Quadridimensional** (`Comunidades Espaciais R1`–`R4` x `Guildas Regionais de Ofício R2`–`R4` x **Macroguildas Perenes `R5`/`R6`** cumprindo **`r5R6ZeroTerritorialCoercionVerified == true`** e horizontes `>= 100 anos` x **Enxames Efêmeros Versáteis de Mutirão** `WorkBeeSwarmCharter` / `UniversalCrossScenarioEphemeralSwarmMontageV50` com **`autoDissolveOnCompletion == true`** em `< 1 ms` — incluindo montagens teatrais itinerantes em `9` cenários); assinaturas tripartites em 4 estágios **`Treaty_CID` + `FROST`**; **`MeshGrowthBeacon`** preservando privacidade para redundância produtiva `k >= 3` e economia exergética de transporte; canais bilaterais **`BCC`** de soma zero (`B_u_to_v + B_v_to_u == 0 uJ`, Demurrage Anti-Isolacionismo + Estrangulamento Anti-Sifão); **Kits Híbridos de Retrofit Direito-ao-Reparo (Estágio II)** (`PCBs RISC-V` de sensores e atuadores fresados em oficinas `<= 720 cB`); **`Sarau` (`LENS-PI-07`)**, a guilda musical planetária `R6` + **`SarauStemCollaborationRepoV50`** alimentando o `Jukebox` do `Lambda` atrás do **Firewall Cultural Anti-Corrupção Metabólica em 5 Barreiras** (`l7DrmAndTelemetryStrippedVerified`, `l7CopyrightIndemnityCarapaceIsolated`, `l7RevenueToInternalReputationBlocked`, `l7VanityMetricsIngressBlocked`, `l7CommercialStudioCapacityCapBp <= 2 000 bp`); lente cívica **`Agora` (`LENS-PI-08`)**; e passe `P4` **`AnonymousGuildAgoraAndRetrofitDiscoveryPassV50`**.
* **Horizons: Cidades (`Bacia do Alto Tietê & Rio Claro`, `R3`–`R4` — Bacia e Biorregião):** Distribui `k >= 3` oficinas de retrofit `BIOME-04` em núcleos distintos ao longo de ramais ferroviários `<= 250 bp` (`<= 720 cB` no interior -> `<= 450 cB` na borda residencial atrás de cinturões vegetados `>= 100 m`), instalando acampamentos efêmeros de mutirão `BIOME-09` fora da nidificação primaveril e dos cortes de fauna `>= 500 m` (`No-Transit`), garantindo vazão ecológica e dossel `>= 8 000 bp` em todo `MeshGrowthBeacon`.
* **Horizons: Terra (`R5`–`R6` Continental e Planetário, `300 anos`, `3`–`8` Gerações):** Posiciona laboratórios metrológicos de Macroguildas Perenes (`k >= 3`), arcas de sementes crioulas e contêineres de `6 058 mm` de kits `Stage II` em **placas tectônicas e giros oceânicos distintos** (ferrovia de bitola `1 435 mm` / catamarãs de `35 kj_per_t_km`), garantindo suspensão automática de exportações via **`SUSPENDED_LOCAL_FLOOR_GUARD`** sempre que secas ou abalos testarem as reservas locais.

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Camada 1b-Micro, R0-R2)"]
        O1["Treaty_CID Tripartite + FROST, BCC Bilateral (=0 uJ) & MeshGrowthBeacon"]
        O2["Mutiroes Autodissoluveis (< 1 ms), Kits RISC-V Estagio II & Firewall 5 Barreiras Sarau"]
    end
    subgraph Cidades["Horizons: Cidades — Alto Tiete & Rio Claro (R3-R4)"]
        T1["k >= 3 Oficinas BIOME-04 (<= 720 cB / Cinturao >= 100 m) & Patios BIOME-09"]
        T2["Limites da Bacia (Vazao >= 8 000 bp, Mutiroes <= 900 min/sem)"]
    end
    subgraph Terra["Horizons: Terra — 12 Biomas (R5-R6, 300 anos)"]
        E1["Macroguildas Multi-Placas k >= 3 & Conteineres 6 058 mm (Bitola 1 435 mm)"]
        E2["Failover de Seca SUSPENDED_LOCAL_FLOOR_GUARD & Diodo R6 Sarau"]
        E3["Linhagens DIPLOMATIC_MEDIATOR & Emblemas RISC-V Estagio II"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T1
    T1 <-->|"Kits Estagio II para Alfa/Tau & Pistas para Jukebox Lambda"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64B, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Revezamento Treaty_CID Nao-Coercitivo & Redundancia k >= 3"| E2
    E2 -->|"Zero Ossificacao & Barreira Contra Isolamento Cultural"| E3
```

---

## 2. Como a Camada 7 Virtual Falha com a Sociedade, a Ecologia e a Litosfera em Macroescala

*(Modelado estritamente por representantes virtuais determinísticos em `col-adversaryd` `VLAN 40` DES sob `H-SBR-7`; zero câmaras especulativas de frete, intermediários proprietários de direitos musicais como `ECAD`/`ASCAP` ou ministérios centrais de planejamento jamais se conectam.)*

### A. Modos de Falha na Bacia Hidrográfica e Biorregião (`Horizons: Cidades`)
* **Falha com a Sociedade:** Monopólios de fornecedor único (`k = 1`) paralisam vales inteiros quando uma caldeira ou ponte falha; forças-tarefa temporárias de crise calcificam-se em burocracias permanentes ávidas por taxas; guildas musicais que interagem sem blindagem com agências de arrecadação ou métricas de streaming contaminam a confiança democrática (`R_i(t)`) e expulsam estúdios abertos comunitários (`l7_commercial_studio_cap_bp > 2 000`).
* **Falha com a Ecologia de Suporte e a Litosfera:** Corredores rodoviários concentrados queimam diesel repetidamente carregando fundidos por `80 km`, enquanto cotas centralizadas de frete atropelam pisos de solo, nascentes e corredores primaveris de fauna.

### B. Modos de Falha Continentais e Planetários (`Horizons: Terra`)
* **Falha com a Sociedade:** Alianças de longo prazo degeneram em ministérios imperiais que tributam províncias, recrutam tripulações à força ou deixam tratados comerciais levarem bairros à penúria durante secas (`earth_macro_guild_ossification_risk`).
* **Falha com a Ecologia de Suporte e a Litosfera:** Concentrar fábricas de semicondutores, padrões de metrologia ou ferramental numa única zona de subducção ou litoral em subsidência (`2`–`15 mm/ano`) deixa continentes inteiros sem reposição quando terremotos, ciclones ou invernos vulcânicos de `2 000`–`4 000 mK` fecham portos (`earth_k3_supplier_corridor_rupture`).

---

## 3. Fundamentos Biofísicos, Geológicos, Evolutivos e Logísticos

### 3.1. Dispersão Espacial `k >= 3`, Escudos Acústicos (`<= 720 cB`) e Pisos Ecológicos (`Cidades`)
* **Oficinas Redundantes Sem Poluição (`BIOME-04`):** Cada bacia divide fabricação, reparo (`Estágio II` RISC-V) e usinagem por `k >= 3` núcleos distintos conectados por ramais ferroviários `<= 250 bp`. Bancadas de solda e fresagem mantêm o interior em `<= 720 cB` atrás de pomares e espaldeiras de `>= 100 m` (`<= 450 cB` na borda residencial), enquanto acampamentos de mutirão `BIOME-09` retornam limpos ao solo (`>= 500 m` afastados de corredores silvestres).
* **Teto Hídrico em Cada Farol:** Nenhum `MeshGrowthBeacon` nem pacto bilateral `BCC` pode violar `>= 8 000 bp` de vazão de base e dossel, `<= 7 000 bp` de rebrota anual em talhadia `Eta` ou `< 5 mg/L` de nitrato.

### 3.2. Equilíbrio Bicameral, `BCC` Soma Zero e Dupla Guarda de Integridade (`Cidades`)
* **Sem Captura Burocrática (`V_i(t) = 10 000 bp + R_i(t)`):** **Guildas de Ofício** não-espaciais governam excelência técnica e segurança (`<= 50 bp` de tolerância, bancadas ESD), enquanto **Comunidades Espaciais** guardam o solo, `F_eco` e tetos acústicos em freio bicameral. Canais bilaterais `BCC` mantêm simetria estrita (`B_u_to_v + B_v_to_u == 0 uJ`, sem tesouraria central): a **Demurrage Anti-Isolacionismo** impede nós ricos de entesourar folga ociosa, enquanto o **Estrangulamento Anti-Sifão** desacelera tomadores crônicos sem jamais tocar nos pisos internos de sobrevivência `R0`.

### 3.3. Redundância em Múltiplas Placas Tectônicas (`k >= 3`) e Macroguildas Não-Coercitivas (`Terra`)
* **Sobrevivência Multi-Placas (`r5R6ZeroTerritorialCoercionVerified == true`):** Macroguildas Perenes `R5`/`R6` guardam metrologia planetária (`Iota`), sementes crioulas, precursores médicos (`Chi`), frotas oceânicas à vela (`Beta`) e o `Sarau` em **`k >= 3` placas tectônicas e zonas climáticas distintas** para que invernos vulcânicos ou sismos não apaguem a memória civilizatória.
* **Escudo Automático de Seca (`SUSPENDED_LOCAL_FLOOR_GUARD`):** Ao contrário de impérios extrativos que cobram tributo durante fomes (`k = 1`), qualquer bacia que toque `F_eco + B_baseline` suspende obrigações de exportação automaticamente com dívida zero enquanto `k >= 3` irmãos redistribuem a carga.

### 3.4. Logística de Kits `Estágio II` em Contêineres e Firewall em 5 Barreiras do `Sarau` (`Terra`)
* **Libertação Modular de `6 058 mm` (`35 kj_per_t_km` / Ferrovia `1 435 mm`):** Contêineres padronizados de **`6 058 mm`** com kits `Estágio II` RISC-V destravam tratores, fornos e moinhos bloqueados por nuvens proprietárias no mundo todo. Enquanto isso, o **`Sarau` (`LENS-PI-07`)** protege pistas abertas (`SarauStemCollaborationRepoV50`) atrás do **Firewall Anti-Corrupção Metabólica em 5 Barreiras**, mantendo licenciamentos externos (`VLAN 40`, `Épsilon`) isolados dos artistas da `VLAN 30` e ouvintes do `Jukebox` (`l7CommercialStudioCapacityCapBp <= 2 000 bp`).

---

## 4. Jogabilidade Orientada a Eventos, Três Domínios, Vinhetas (`T1`–`T5`) e o Teste da Mesa da Cozinha

* **Calibração dos Três Domínios (`Horizons: Cidades` e `Horizons: Terra`):**
  * **O Santuário:** Acesso livre `P4` a clínicas de retrofit e ágoras de guilda (`AnonymousGuildAgoraAndRetrofitDiscoveryPassV50`), salas calmas de pistas abertas do **`Sarau` (`LENS-PI-07`)** (`l7RevenueToInternalReputationBlocked == true`, `l7VanityMetricsIngressBlocked == true`) e panelões de mutirão de fim de semana sem coerção (`<= 900 min/sem`).
  * **O Alicerce:** Leituras Determinísticas tripartites `Treaty_CID` + assinaturas `FROST`, `BCC` bilateral (`0 uJ` líquido), `MeshGrowthBeacon` (`k >= 3`), enxames `< 1 ms` com `autoDissolveOnCompletion == true` (socorro `72 h` e montagens teatrais em `9` cenários), kits `Estágio II` RISC-V (`<= 720 cB`), **Firewall em 5 Barreiras do `Sarau`** e contêineres `6 058 mm` / bitola `1 435 mm`.
  * **A Alma:** Reunir guildas vizinhas para um fim de semana vibrante — limpar um canal ou estrear uma peça itinerante — jantar o cozido coletivo no domingo e dissolver a comissão na segunda-feira de manhã de volta às hortas.
* **Arco de Crise em Terra (*Ossificação Burocrática*):** Atrasos prolongados em travessias oceânicas e serranas tentam um comitê regional a tornar permanentes seus poderes emergenciais (`earth_macro_guild_ossification_risk`), tributar portos pares e deixar patrocínio comercial do `Sarau` comprar peso decisório na guilda. Enviados recusam a deriva constitucional acionando **`autoDissolveOnCompletion`**, provando **`r5R6ZeroTerritorialCoercionVerified == true`**, travando o **Firewall em 5 Barreiras** e restaurando a ajuda mútua federada `k >= 3` sem hierarquia.
* **Esquema Topológico Mínimo de Cinco Pistas (`Modal 3`, Zero GIS):** Visualiza `(a)` lacunas `k < 3` no `MeshGrowthBeacon` e economia de exergia, `(b)` folga bilateral `BCC` e equilíbrio de demurrage, `(c)` mutirões efêmeros ativos vs. temporizadores `< 1 ms` de autodissolução, `(d)` eclusa L7 em 5 Barreiras do `Sarau` (`<= 2 000 bp`) e fluxos de contêineres `Estágio II`, e `(e)` custo `d` de deslocamento do enviado.

### 4.1. Arco de Construção Multianual em Três Batidas (`2`–`5 anos`, Guildas e Mutirões do Alto Tietê / Rio Claro)
| Batida da Crônica | Janela Típica | Fricção Humana / Camada 7 Virtual e Resolução | Efeito na Vinheta e Linha do Tempo |
| :--- | :---: | :--- | :--- |
| **Batida 1 — Gargalo de Fornecedor Único (`k = 1`) e Bloqueio de Compensação** | `1`–`6 meses` | Trava de distribuidor e planejamento central no `col-adversaryd` deixa `5` cidades esperando `80 km` por `1` oficina sobrecarregada (`towns_bcc_imbalance_or_k_lt_3_gap`); `MeshGrowthBeacon` (`k >= 3`) + `BCC` bilateral + `V_i(t) = 10 000 bp + R_i(t)` implantam `2` oficinas `BIOME-04` irmãs. | Acende painéis de faróis e abre docas de oficina aos fins de semana (`T1` -> `T2`). |
| **Batida 2 — O Teste do Firewall Cultural no `Sarau`** | `1`–`2 anos` | Gravadoras externas e apps de métricas sondam sessões do `Sarau` pedindo contadores de audiência e privilégios de governança (`towns_l7_cultural_firewall_probe`); o **Firewall em 5 Barreiras** remove DRM e métricas na `VLAN 40`, roteia receita estatutária direto para `R0` e segura o limite `<= 2 000 bp` (`T2`–`T3`). | Converte casas de música e forjas em ateliês acústicos e bancadas RISC-V (`T2`–`T3`). |
| **Batida 3 — Domínio do Enxame Teatral Autodissolúvel e Mutirões** | `2`–`5 anos` | Um enxame teatral itinerante em `9` cenários constrói cenários *Kigumi*, percorre os `7` núcleos em barcaças `Beta`, devolve figurinos intactos e autodissolve em `< 1 ms`, liberando delegação automática de `BCC`. | Acelera a linha do tempo para guildas ágeis sem burocracia (`T4`–`T5`). |

### 4.2. Progressão das Vinhetas Vivas de Localização em Cinco Níveis (`T1`–`T5`)
| Nível | Transformação Visual da Cena (`Camada 7 Legada em Declínio` -> `Coletivo Florescente`) |
| :--- | :--- |
| **`T1` (`D_t > 8 000`, `F_eco < 3 000`)** | Pátios ferroviários parados atrás de guichês de carimbo, tratores bloqueados por códigos de erro na nuvem e teatros fechados por ônus de arrecadação autoral. |
| **`T2` (`D_t 6 001`–`8 000`)** | Fratura da sementeira: chicotes de retrofit RISC-V `Estágio II` saindo de oficinas `<= 720 cB` atrás de cercas de figueiras enquanto lousas manuscritas `Treaty_CID` mapeiam trocas `k >= 3`. |
| **`T3` (`D_t 3 501`–`6 000`)** | Espinha híbrida: mesas de pistas abertas do `Sarau` operando ao lado de chaves rotativas `Épsilon` (`<= 2 000 bp` L7) enquanto tendas de mutirão `BIOME-09` apoiam reformas de fornos. |
| **`T4` (`D_t 501`–`3 500`)** | Comunidade coerente: oficinas redundantes entre vales compensando faturas `BCC` sem tesouraria enquanto caravanas de teatro acústico sobem os canais limpos todo outono. |
| **`T5` (`D_t <= 500`, `F_eco >= 8 200`)** | Coletivo florescente: praças portuárias de guilda recebendo navios de hardware aberto `6 058 mm` em margens gramadas com **Âncoras de Memória de emblemas de retrofit RISC-V `Estágio II` gravados em cobre**. |

### 4.3. Teste Obrigatório da Mesa da Cozinha do Cidadão
| Critério | Resposta Concreta do Cidadão Comum (*O Padrão da Cozinheira* — `SCN-PI-GUILD`) |
| :--- | :--- |
| **1. Prova Sensorial (`10 anos Cidades` / `100 anos Terra`)** | Quando quebra o controlador do forno da padaria do bairro ou uma comporta do córrego precisa de reparo, o `MeshGrowthBeacon` (`k >= 3`) chama vizinhos para um sábado de mutirão (`autoDissolveOnCompletion == true`, abertura `P4`); grandes caldeirões de feijoada e caldo fumegam na praça via `BCC` bilateral (`0` taxas de banco central), placas RISC-V `Estágio II` ressuscitam máquinas antigas sem ruído (`<= 720 cB` na oficina) e grupos de choro e moda de viola compartilham gravações sem perdas entre o **`Sarau` (`LENS-PI-07`)** e o **`Jukebox`** com zero ingerência corporativa (`<= 2 000 bp`). Na escala de `100 anos Terra`, Macroguildas multi-placas protegem sementes, saber e música sem tributar ou comandar nenhuma mesa de cozinha (`r5R6ZeroTerritorialCoercionVerified == true`). |
| **2. Teto de Trabalho e Dignidade (`<= 15 h/sem`)** | Autodissolução `< 1 ms` dos enxames garante que comissões temporárias jamais roubem noites de semana além de `<= 900 min/sem`, transformando consertos urgentes em mutirões festivos. |
| **3. Sabor da Falha e Amortecedores de Choque** | Se uma olaria ou arquivo musical de um núcleo sofre enchente, oficinas irmãs `k >= 3` cobrem a demanda na hora enquanto **`SUSPENDED_LOCAL_FLOOR_GUARD`** suspende obrigações de saída até a recuperação local. |
| **4. Alegria Cotidiana** | Bater colheres sobre o caldo de domingo na beira do canal enquanto a carta do mutirão do fim de semana se dissolve em memória e músicos viajantes tiram violas da capa no trapiche. |

---

## 5. Lentes de Aplicação da Camada 6 (`0..N`) Orientadas por Cenário e Guardas SHACL Pré-Voo

*(Todas as Lentes do Cenário Pi impõem `r5R6ZeroTerritorialCoercionVerified == true`, `autoDissolveOnCompletion == true`, `pairwise_bcc_net_sum_uj == 0`, devolvem `HTTP 405` em escritas diretas `L1`–`L5`/`L7` e exigem Leituras Determinísticas / Read-Back antes da assinatura `FROST`.)*

| Escala | Lente de Domínio / Rota Âncora | Guardas SHACL Pré-Voo e Escopo de Read-Back |
| :--- | :--- | :--- |
| **`Cidades` (`R3`–`R4`)** | **`Sarau` (`LENS-PI-07`) e Lousa da Eclusa Cultural em 5 Barreiras** (`pi:sarau`, `lambda:craft`, `zero:daw`) | Valida encomendas de clima `k >= 5` anonimizadas e repositórios multicanal abertos (`SarauStemCollaborationRepoV50`); impõe os 5 guardas do Firewall Cultural (`l7DrmAndTelemetryStrippedVerified`, `l7CopyrightIndemnityCarapaceIsolated`, `l7RevenueToInternalReputationBlocked`, `l7VanityMetricsIngressBlocked`, `l7CommercialStudioCapacityCapBp <= 2 000 bp`) antes da entrega ao `Jukebox`. |
| **`Cidades` (`R3`–`R4`)** | **Estúdio de `Treaty_CID` em 4 Estágios, `MeshGrowthBeacon`, `Agora` (`LENS-PI-08`) e Mutirões** (`pi:treaty_author`, `pi:beacon`, `pi:swarm`, `pi:agora`) | Exibe Read-Back provando proteção `F_eco + B_baseline` e simulação `Oasis` (`0x01` `>= 10 000` ticks) antes da co-assinatura `FROST`; acompanha oficinas `k >= 3` (`<= 720 cB`, `>= 100 m`), `BCC` bilateral (`B_u_to_v + B_v_to_u == 0 uJ`), deliberação calma assíncrona via `DTN` na `Agora` e dissolução `< 1 ms`. |
| **`Terra` (`R5`–`R6`)** | **Atlas Continental de Carapaça `k >= 3` e Failover** (`/api/l6/v1/horizons/diplomacy`) | Audita saúde das Macroguildas multi-placas (`>= 100 anos`), dispara suspensão automática **`SUSPENDED_LOCAL_FLOOR_GUARD`** em secas, roteia contêineres `6 058 mm` de kits `Estágio II` (ferrovia `1 435 mm` / `35 kj_per_t_km`) e protege o diodo óptico `R6` do `Sarau`. |

---

## 6. Governança Policêntrica, Limites de Não-Coerção e Fissão Graciosa Cerimonial

* **Subsidiariedade Subfederativa e Zero Coerção Territorial (`r5R6ZeroTerritorialCoercionVerified == true`):** Macroguildas Perenes `R5`/`R6` guardam bibliotecas continentais, corredores de sementes, arquivos musicais (`Sarau`) e cascatas metrológicas, sendo **constitucionalmente proibidas de tributar, recrutar ou confiscar o `F_eco + B_baseline` de qualquer comunidade espacial**.
* **Equivalência Ricardiana Tripartite (`Treaty_CID`) e Expiração `< 1 ms`:** Prosa em português, JSON-LD e máquina de estados BPMN geram um único `Treaty_CID` verificável, enquanto cartas de mutirão expiram criptograficamente na assinatura do recibo de entrega (`autoDissolveOnCompletion == true`).
* **Fissão Cerimonial `Psi`:** Federações de guildas que se separam encerram canais `BCC` em `0` limpo, compartilham esquemáticos abertos de PCBs `Estágio II` (`Iota`), mantêm tratados de ajuda mútua `k >= 3` e preservam voz cívica `B = 10 000 bp` em ambas as assembleias.

---

## 7. Governando o Alcance da Camada 7 Virtual (`VLAN 40`, `H-SBR-7`)

| Modo de Alcance | Bacia / Municipal (`Cidades`) | Continental / Intergovernamental (`Terra`) | Salvaguardas Constitucionais (`Firewall 5 Barreiras & Zero Captura Burocrática`) |
| :--- | :--- | :--- | :--- |
| **1. Engajamento Transitório / Diplomático** | Agrupa eletrônica e rolamentos no atacado (`GPO` via `MeshGrowthBeacon` -> `D_guild -> 0`), liberta máquinas comerciais com **kits `Estágio II` RISC-V** e conecta acervos DRM-free do `Sarau` estritamente na `VLAN 40`, articulado com economia solidária (`Unisol`, `Rede Ecovida`, cooperativas de trabalho Lei 12.690/2012 e JUCESP/OCESP). | Compensação atacadista intercooperativa virtual na `VLAN 40` (Cooperativas Centrais e Federações, Arts. 6º–8º e 79 da Lei 5.764/1971) e despacho de kits `6 058 mm` dentro do `col-adversaryd` DES (`H-SBR-7`). | `l7DrmAndTelemetryStrippedVerified == true`; zero métricas de vaidade entram; eventual remuneração externa do `Sarau` (incluindo `ECAD`) contorna `BCC`/`R_i(t)` indo direto a Fundos Privados `R0` (`<= 2 000 bp` teto de estúdio). |
| **2. Blindagem Puramente Defensiva** | Topologia multientidades separando terra `TTC` (Lei 13.465/2017), Associação Civil (Art. 5º XVIII CF/88), enxames com condição resolutiva expressa (Arts. 127–128 CC) e carapaça cooperativa `Épsilon` (`nodeCommonsLegalLiabilityShielded == true`), sob cláusula compromissória da Lei de Arbitragem (Lei 9.307/1996) e MP 2.200-2/2001. | Replicação confidencial de `Treaty_CID` par-a-par (`R1`–`R4`) protegida contra raspagem no `l6_l7.sock` (Camuflagem Semântica Mundana) mais *prior art* aberto `RISC-V` (`Iota`). | `pairwise_bcc_net_sum_uj == 0`; `l7CopyrightIndemnityCarapaceIsolated == true`; zeroização `< 100 ms` no `col-kmsd` preservando oficinas soberanas offline para sempre. |

---

## 8. Ciclo de Vida Autopoiético, Biomas Naturais (`NBIOME-01`..`12`), Sucessão e Reconciliação de Duas Jornadas

* **Gênese em Domínio Duplo (`PiPolycentricTreatyAndDemandBeaconNode` + `PiEphemeralSwarmAndStage2RetrofitForgeNode`) e Descomissionamento em `6` Portões:** Instala estúdios de `Treaty_CID` + `FROST` em 4 estágios, canais `BCC` de soma zero (Demurrage + Anti-Sifão), observatórios `MeshGrowthBeacon` (`k >= 3`), temporizadores `autoDissolveOnCompletion` de mutirão, oficinas ESD/PCB `<= 720 cB`, **`Sarau` (`LENS-PI-07`)** + Firewall em 5 Barreiras, **`Agora` (`LENS-PI-08`)** e descoberta aberta **`P4`** no Dia 0; avança via kits híbridos abertos `RISC-V` `Estágio II` libertando maquinário proprietário (canários Oasis de `10 000` ticks) até frotas nativas `Estágio III`; e executa a **Desativação Federativa em `6` Portões**: encerrando e autodissolvendo todos os mutirões ativos (`< 1 ms`), novando/extinguindo obrigações `Treaty_CID` entre irmãos `k >= 3` preservando `F_eco + B_baseline`, transferindo PCBs/reagentes/gabaritos `Estágio II` (`Alfa`/`Zero`), fixando esquemáticos e receitas em `>= 3` **Três Bibliotecas Soberanas** (`Kappa` `BBS+`), zerando todos os canais `BCC` (`0 uJ`) e zeroizando cotas `FROST` + `l6_l7.sock` em `< 100 ms`.
* **Acoplamento aos Biomas Naturais:** Distribui polos de Macroguildas Perenes `k >= 3` em placas tectônicas e giros oceânicos distintos (`NBIOME-01`..`12`), suspende acampamentos de mutirão durante migrações de aves (`>= 500 m` de faixas silvestres) e respeita hidrogramas `>= 8 000 bp`.
* **Sucessão do Avatar (`avatar_lineage_engine.hpp`):**
  * *Alta Cultivação (`>= 7 000 bp`):* Impulsiona **`pi_polycentric_health_bp`**, formando guardiões **`DIPLOMATIC_MEDIATOR`** (`active_reputation_bp <= 1 500 bp` após `Wisdom_Anchor`).
  * *Baixa Cultivação / Deriva de Concentração (`< 4 000 bp`):* Concentração `k < 3` ou retenção indevida de comitês elevam guardiões de descentralização e sortição.
* **Dupla Jornada e Reconciliação (`CrossScaleReconciliationRecord`, `0x01`):** Fixa `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, pi_polycentric_health_bp)`. Se a Bacia do Alto Tietê / Rio Claro suspender um envio `Treaty_CID` sob **`SUSPENDED_LOCAL_FLOOR_GUARD`** (piso de seca em `F_eco`) ou barrar mutirão que exceda limites de forrageio/acústica locais, **Terra** reexecuta deterministicamente a partir de `towns_epoch_tick`, roteando demanda entre guildas continentais redundantes **`k >= 3`** com dívida zero, escrevendo uma **Revisão de Crônica em Papel de Trapo de `Iota`** e fazendo florescer **Âncoras de Memória de Rio Claro** (**emblemas de retrofit `Estágio II` RISC-V gravados em cobre**) nos salões das guildas.

---

## 9. Especificação Estocástica em Cascata (`stochastic_manifest.json`) e Portões (`HG1`–`HG6`)

### A. Ponte Estocástica `Oasis (0x01) -> Horizons: Cidades`
| Fenômeno | Modo | Regra Determinística / Prior e Sinais de Ajuste (*Nudge*) |
| :--- | :---: | :--- |
| **Pisos de `BCC`, Redundância e Firewall `Sarau`** | **Determinístico** | `pairwise_bcc_net_sum_uj == 0`, redundância `k >= 3` de farol, `autoDissolveOnCompletion == true` (`< 1 ms`), `r5R6ZeroTerritorialCoercionVerified == true`, oficina `<= 720 cB` (`<= 450 cB` divisa atrás de `>= 100 m`, ramal `<= 250 bp`) e todas as 5 invariantes do **Firewall Cultural do `Sarau`** (`<= 2 000 bp` teto de estúdio) (`towns_prior`: `base_hazard_rate_bp = 2 200`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 5 500`, `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 1 900`, `variance_envelope_bp = 1 000`, `k3_producer_redundancy_min = 3`, `forge_acoustic_max_cb = 720`). |
| **Desequilíbrio `BCC` ou Lacuna `k < 3` (`towns_bcc_imbalance_or_k_lt_3_gap`)** | **Estocástico** | `base_hazard_rate_bp = 2 100`, `irreducible_floor_bp = 75`, `oasis_weight_bp = 5 000` (`MeshGrowthBeacon`, oficinas irmãs `k >= 3`), `peer_weight_bp = 5 000`, `max_nudge_delta_bp = 1 800`, `variance_envelope_bp = 1 000`. |
| **Sonda no Firewall Cultural L7 Virtual (`towns_l7_cultural_firewall_probe`)** | **Estocástico** | `base_hazard_rate_bp = 2 300`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 5 500` (Firewall 5 Barreiras do `Sarau` e carapaça `Épsilon`), `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 2 000`, `variance_envelope_bp = 1 100` + `col-adversaryd` DES. |

### B. Ponte Estocástica `Horizons: Cidades (0x01) -> Horizons: Terra`
| Fenômeno | Modo | Regra Determinística / Prior e Sinais de Ajuste (*Nudge*) |
| :--- | :---: | :--- |
| **Macroguildas Não-Coercitivas e Failover de Kits** | **Determinístico** | `r5R6ZeroTerritorialCoercionVerified == true`, `deepTimeStewardshipHorizonYears >= 100`, dispersão tectônica e de bioma `k >= 3`, parada automática em seca `SUSPENDED_LOCAL_FLOOR_GUARD`, contêineres `6 058 mm` `Estágio II` em ferrovia `1 435 mm` / navios `35 kj_per_t_km` (`earth_prior`: `base_hazard_rate_bp = 2 900`, `irreducible_floor_bp = 150`, `towns_weight_bp = 5 500`, `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 2 700`, `variance_envelope_bp = 1 500`, regime padrão `TRADE_SHOCK`, `l7_commercial_studio_cap_bp = 2 000`). |
| **Risco de Ossificação de Macroguilda (`earth_macro_guild_ossification_risk`)** | **Estocástico** | `base_hazard_rate_bp = 2 700`, `irreducible_floor_bp = 120`, `towns_weight_bp = 5 000` (`pi_polycentric_health_bp`, histórico `autoDissolveOnCompletion`), `peer_weight_bp = 5 000`, `max_nudge_delta_bp = 2 500`, `variance_envelope_bp = 1 400`, padrão `TRADE_SHOCK`. |
| **Ruptura de Corredor de Fornecedor `k >= 3` (`earth_k3_supplier_corridor_rupture`)** | **Estocástico** | `base_hazard_rate_bp = 3 200`, `irreducible_floor_bp = 180`, `towns_weight_bp = 6 000` (`k3_producer_redundancy_min`, `bcc_clearing_velocity_bp`), `peer_weight_bp = 4 000`, `max_nudge_delta_bp = 2 900`, `variance_envelope_bp = 1 600`. |

### C. Portões de Aceitação e Verificação (`HG1`–`HG6`)
* **`HG1`:** Zero floats IEEE-754; replay bit-a-bit idêntico em `SplitMix64`, `pairwise_bcc_net_sum_uj == 0` e determinismo de `SUSPENDED_LOCAL_FLOOR_GUARD` ao longo de `40 anos` (`Cidades`) e `300 anos` (`Terra`).
* **`HG2`:** `did:peer` removido antes do `l6_l7.sock`; `l7DrmAndTelemetryStrippedVerified == true` e `l7VanityMetricsIngressBlocked == true` no `Sarau`.
* **`HG3`:** `r5R6ZeroTerritorialCoercionVerified == true`, `autoDissolveOnCompletion == true`, `l7RevenueToInternalReputationBlocked == true`, `l7CommercialStudioCapacityCapBp <= 2 000 bp`, sucessores não-hereditários `<= 1 500 bp`.
* **`HG4`:** Oficinas ativas `k >= 3`, folga `BCC` e dispersão por `MeshGrowthBeacon` reduzem o risco de monopólio e ruptura de corredor acima de `irreducible_floor_bp >= 50 bp`.
* **`HG5`:** Oficinas `<= 720 cB` atrás de cinturões `>= 100 m` (`<= 450 cB` divisa), cortes silvestres `>= 500 m`, kits `Estágio II` `6 058 mm`, diodo óptico `R6` do `Sarau` e **Teste da Mesa da Cozinha** verificados.
* **`HG6`:** `QUALITY_HARDWARE_ROOT (0x02)` rejeitado (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`); portão físico de Read-Back de tratado `FROST` verificado; zero ingestão de Camada 7 viva (`H-SBR-7`).
* **Vínculo `v3.6` da ***Politeia*** — Governança Cívica Ecológica Orgânica (`LENS-PI-POLITEIA`, `/l6/pi/politeia`):** Em *Horizons: Cidades* (`R3`–`R4`) e *Horizons: Terra* (`R5`–`R6`), as federações cívicas emergem organicamente de baixo para cima sem espelhar fronteiras políticas fixas (`organicEcologicalFormationFromR3Up == true`, `fixedPoliticalBorderMirroringBanned == true`) — estimulando (nunca impondo) **`R3` em bacias hidrográficas compartilhadas** e **`R4` em biorregiões naturais**, acompanhando **`R5` em fronteiras geológicas planetárias** e reconhecendo **`R6` como o único anel pré-existente**, com delegados revogáveis `<= 180 d`, teto anti-hegemonia `<= 1 500 bp`, `0 B` de PII em votos, zero usurpação estatal e veto `CLPI`/`FPIC` (`shacl_pi_politeia_v36.jsonld`).
* **Vínculo `v3.6` da ***Tékhne*** (`Pi + Epsilon`) — Fluidez Temporal e Triagem Trabalhista/Sindical L7 (`LENS-PI-TECHNE`, `/l6/pi/techne`):** Organiza guildas produtivas pelo **próprio tempo** (`timeHorizonGradientEnforced == true`, `perennialProductionTyrannyBanned == true`) — restringindo o nível planetário `R6` a unidades construtivas de tempo longo (SI, zero-float, padrões coalescidos pela realidade) enquanto guildas de base permanecem fluidas (`<= 730 d`) e passam pela triagem em duas vias do *Épsilon* (`INTERNAL_COOP_SELF_ORGANIZATION` quando lícito vs. `MANDATORY_L7_FORMAL_CARAPACE` com salário mínimo, certificações `CREA`/`CCQ`/`OIQ`/`OSHA`, sindicatos/`CCT`/`Loi R-20`, `0 B` de PII em `R2` e zero inflação de reputação; `shacl_pi_techne_v36.jsonld`).
