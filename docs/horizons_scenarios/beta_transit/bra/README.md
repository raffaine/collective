# Macrocenário Beta: Corredores das Cinco Artérias, Mobilidade Acessível, Vetos `No-Transit` & Navegação Zero-Bunker (`SCN-BETA-TRANSIT`)

* **Identificador Canônico do Cenário:** `SCN-BETA-TRANSIT` (Correspondência 1-para-1 com [docs/scenarios/beta_transit/bra/README.md](../../../scenarios/beta_transit/bra/README.md))
* **Onda Horizontal:** `Onda B` (Metabolismo Físico: Nutrição, Fabricação & Corredores)
* **Cobertura Horizons:** **Horizons: Cidades** (`R3`–`R4`) · **Horizons: Terra** (`R5`–`R6`)
* **Âncora Hidrográfica de Referência:** `Bacia do Alto Tietê & Rio Claro (SP)` (`~12 000 km2`, `7` cidades/núcleos `BIOME-01`..`06`, núcleo `NBIOME-06` + cristas de teleféricos `NBIOME-10` Serra do Mar / Mantiqueira + corredores solares `NBIOME-03`/`05` -> estuário `NBIOME-12` Baixada Santista)
* **Biomas Naturais Planetários Primários:** `NBIOME-01`, `06`, `07`, `08`, `09`, `10`, `11`, `12` (protegendo berçários de baleias de carbono azul em `NBIOME-12` `760 000 mg C/m2/ano`, soleiras de peixes migratórios em `NBIOME-07` e passagens de gelo marinho de `180`–`240 d/ano` em `NBIOME-09`/`11`)
* **Vínculo ao Conselho:** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Manifesto Estocástico:** [stochastic_manifest.json](../stochastic_manifest.json)
* **Contraparte Local Oasis (`pt-BR`):** [docs/scenarios/beta_transit/bra/README.md](../../../scenarios/beta_transit/bra/README.md)
* **Registro de Decisões Arquiteturais:** [CHANGELOG.md](../CHANGELOG.md)
* **Edição Canônica em Inglês (`EN-US`):** [../README.md](../README.md)

---

## 1. Visão Vertical de Escala: Oasis (`R0`–`R2`) -> Cidades do Alto Tietê / Rio Claro (`R3`–`R4`) -> Terra Planetária (`R5`–`R6`)

O Cenário Beta orquestra as **cinco artérias metabólicas em três domínios** — Pessoas, Cargas, Exergia Elétrica, Circuitos Hidrotérmicos e Dados-em-Movimento (`dataTransferForScenarioZeroEnabled == true`) — mantendo a circulação silenciosa, não monitorada, acessível e permeável à vida silvestre:

* **Fundação Oasis (`R0`–`R2`):** Governa o **Domínio C (`BetaPassengerMobilityNode`)**: vans elétricas e balsas rebaixáveis (rampas `<= 833 bp`, vão `<= 15 000 um`, cabines calmas `<= 550 cB`, totens táteis em Braille/E-Ink `0 mW`), frotas ativas sem GPS (`gpsTrackingHardwareInstalled == false` em bicicletas, triciclos de carga e cadeiras de rodas), despacho prioritário incondicional a `0 BCC` para acessibilidade, puerpério, segurança noturna e saída segura, além de **`AutonomousRoamLeaseV50` em Livre Circulação** com chave física Faraday de GNSS e **`ConvivialExcursionMontageV50`**. Governa o **Domínio A (`BetaTransitDepotNode`)**: roteirização `CVRP` Clarke-Wright (`eta_route >= 6 000 bp`), caixas térmicas `PT100` duplo-NFC `HTLC` frias (`[275 150, 277 150] mK`) e quentes (`>= 333 150 mK`), entregas L7 zero lixo (`singleUsePackagingMassMg == 0` + retorno de composto `Mi`) e caches `DTN` NVMe embarcados. Governa o **Domínio B (`BetaArteryIntertieNode`)**: barramento `48 V`/`380 V` HVDC com **ilhamento manual por Alavanca Vermelha em `< 5 ms`** (`PRODIST` / `NBR 16149`), piso de vazão ecológica fluvial `>= 8 000 bp`, **Vetos Espaciais Constituintes `No-Transit`** e **Artéria 5 Dados-em-Movimento**: malha `OpenWRT`/`B.A.T.M.A.N.-adv` Wi-Fi `6E`/`7` & `60 GHz`, `CAKE` antibloqueio de fila (`<= 5 ms`), isolamento estrito `VLAN 30`/`40` (`vlanCrossLeakagePacketsCount == 0`), ofuscação `WireGuard` contra DPI e a ponte de `3` estágios de Provedor Comunitário WISP (`ANATEL SCM-Dispensado <= 5 000 acessos`) para *peering* federado `BGP ASN` / `IX.br`.
* **Horizons: Cidades (`Bacia do Alto Tietê & Rio Claro` `R3`–`R4`):** Substitui arteriais a diesel de `1 900 kj_per_t_km` por ferrovia elétrica de vale (`<= 250 bp` de rampa, `160 kj_per_t_km`, `<= 650 cB`, viadutos em *Kigumi*/pedra `>= 3 m` fora do meandro de `100 anos`) e barcaças solares fluviais (`110 kj_per_t_km`, espaçamento `>= 5 000 m` entre cais, `<= 550 cB` / `<= 450 cB` na nidificação de primavera com `0` buzinas, velocidade sem marola `<= 2 200 mm/s` `< 5 NTU`, vazão mínima `>= 8 000 bp`), conectadas em polos sem degraus `<= 500 m`. Trava recuos `RPPN` `>= 30 m` em afluentes e `>= 100 m` no leito principal, túneis de anfíbios `1 500 mm` a cada `250 m`, passagens inferiores de fauna `>= 12 m` a cada `1 500 m`, barreiras espinhosas contínuas `No-Transit >= 500 m`, ruas noturnas `<= 380 cB` e malhas WISP `60 GHz` em telhados `BIOME-01`/`02`.
* **Horizons: Terra (`R5`–`R6` Continental & Planetário, `300 anos`, `3`–`8` Gerações):** Catamarãs zero-bunker a vela rígida e tração elétrica em `NBIOME-12` (`35 kj_per_t_km` aux, `0 g` de enxofre, `eta_route >= 6 000 bp`, giros alísios de `14`–`35 d`, janelas de gelo `180`–`240 d/ano` em `NBIOME-09`/`11`) atracam direto em bitola ferroviária portuária elétrica `1 435 mm` acima de cotas de subsidência costeira de `2`–`15 mm/ano`; teleféricos descendentes `NBIOME-10` regeneram `5 000`–`6 500 bp` de energia gravitacional; **Protocolos de Lastro Fechado & Controle de Incrustação de Casco** silenciam corredores de cetáceos; câmaras `PT100` `275 150`–`281 150 mK` levam biológicos `Qui` junto ao lastro culinário `500 bp`; flotilhas de socorro `<= 72 h` em `BIOME-09` implantam-se voluntariamente (`Sigma <= 900 min/sem`); e **BGP ASN/`IX.br` + cofres embarcados `DTN` `col-meshd` livres de *kill-switch*** mantêm o tráfego solidário ativo diante da **Tentação da Emergência** via **Pactos Cerimoniais de Não-Bloqueio `Cenário Psi`**.

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Camada 1b-Micro, R0-R2)"]
        O1["Acessibilidade Domínio C, Faraday Free-Roam & Excursion Montage"]
        O2["Carga CVRP HTLC (0 Lixo), HVDC Alavanca Vermelha & CAKE/VLAN Airgap"]
    end
    subgraph Towns["Horizons: Cidades — Alto Tietê / Rio Claro (R3-R4)"]
        T1["Ferrovia Elétrica <= 250 bp (160 kj) & Barcaças Solares (110 kj, <= 450 cB)"]
        T2["Túneis Anfíbios 1 500 mm, Quebras No-Transit & WISP 60 GHz"]
    end
    subgraph Earth["Horizons: Terra — 12 Biomas (R5-R6, 300 anos)"]
        E1["Catamarãs a Vela (35 kj Aux, 0 g Enxofre) & Sítio Anti-Subsidência"]
        E2["Rotas Calmas Baleias (Lastro Fechado) & Teleféricos NBIOME-10"]
        E3["BGP/DTN Sem Kill-Switch, Socorro <= 72 h & Não-Bloqueio Psi"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T1
    T1 <-->|"Custódia HTLC Duplo-NFC & Piso Fluvial >= 8 000 bp"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64B, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Bitola Portuária 1 435 mm & Giros Monções 14-35 d"| E2
    E2 -->|"SUSPENDED_LOCAL_FLOOR_GUARD & Recusa da Tentação"| E3
```

---

## 2. Como a Camada 7 Virtual Falha com a Sociedade, a Ecologia e a Litosfera em Macroescala

*(Modelado estritamente por representantes virtuais determinísticos na `VLAN 40` do `col-adversaryd` em DES sob `H-SBR-7`; nenhuma bolsa comercial de fretes, operadora de localização celular ou API estatal de telecom jamais se conecta.)*

### A. Modos de Falha na Bacia & Biorregião (`Horizons: Cidades`)
* **Falha com a Sociedade:** A dependência de automóveis privados de duas toneladas exclui pessoas com deficiência, idosos e jovens da vida cívica; oligopólios de banda larga cobram pedágios mensais duplicados por casa enquanto impõem `100`–`500 ms` de *bufferbloat* e inspeção profunda `DPI`; vans de entrega por aplicativo transformam ruas tranquilas em corredores de fuligem e ruído; sensores comerciais transformam cada empréstimo de bicicleta em rastreamento de localização.
* **Falha com a Ecologia & a Litosfera:** Rodovias pavimentadas de `1 900 kj_per_t_km` cortam meandros aluviais de `100 anos` — atropelando anfíbios em noites de chuva, canalizando enxurradas lamacentas `> 150 NTU` para berçários de peixes `NBIOME-07`/`06`, secando o fluxo de base abaixo de `8 000 bp` e entupindo aterros com caixas térmicas descartáveis de isopor.

### B. Modos de Falha Continental & Planetária (`Horizons: Terra`)
* **Falha com a Sociedade:** Caminhões a diesel *just-in-time* e conglomerados marítimos que estrangulam estreitos colapsam em poucos dias diante de sanções geopolíticas, choques de combustível ou cortes de backhaul — transformando gargalos geográficos em armas e apagões regionais de comunicação.
* **Falha com a Ecologia & a Litosfera:** Navios cargueiros a óleo pesado bunker saturam bacias pelágicas `NBIOME-12` (`8 700 bp` de fragilidade) com rugido subaquático de hélices `> 1 900 cB` — desorganizando a acústica de parto das baleias — enquanto água de lastro aberta transoceânica dispara extinções por espécies invasoras e píeres rígidos de concreto racham sobre siltes costeiros em subsidência ou liquefação.

---

## 3. Fundamentos Biofísicos, Geológicos, Evolutivos e Logísticos

### 3.1. Permeabilidade Ciliar, Barcaças Sem Marola & Polígonos `No-Transit` (`Cidades`)
* **Vazão Ecológica & Recuos `RPPN`:** Todas as artérias hidráulicas e logísticas impõem um **piso natural de vazão fluvial `>= 8 000 bp`** travado em hardware. A ferrovia elétrica permanece inteiramente fora do meandro de `100 anos`, respeitando recuos `RPPN` de `>= 30 m` em afluentes e `>= 100 m` no canal principal (vãos abertos em *Kigumi*/pedra `>= 3 m` sobre gargantas).
* **Permeabilidade Faunística & Águas Calmas:** Corredores instalam **túneis úmidos de anfíbios de `1 500 mm` em céu escuro a cada `250 m`**, passagens inferiores vegetadas `>= 12 m` ou pontes verdes `>= 50 m` a cada `1 500 m`, e **quebras contínuas espinhosas `No-Transit` de `>= 500 m`** protegendo ruas noturnas `<= 380 cB` e faixas `Delta`. Barcaças solares fluviais (espaçamento `>= 5 000 m`, `110 kj_per_t_km`) respeitam **`<= 550 cB` (`<= 450 cB` nos crepúsculos de nidificação da primavera, `0` buzinas)** e velocidade sem marola `<= 2 200 mm/s` (`< 5 NTU`), enquanto trens com amortecimento elastomérico ficam em `<= 650 cB` e a logística de marmitas retornáveis trava `singleUsePackagingMassMg == 0` com retorno de composto ao `Mi`.

### 3.2. Polos Policêntricos das Cinco Artérias & Geometria Malha `60 GHz` (`Cidades`)
* **Polos de Transferência Acessíveis (`<= 500 m`):** Ramais ferroviários eletrificados (`<= 250 bp`) encontram cais de barcaças em **polos multiartéria caminháveis `<= 500 m`** equipados com vans elétricas rebaixáveis (rampas `<= 833 bp`, vão `<= 15 000 um`, travas ISO, totens Braille/E-Ink `0 mW`), docas de *bakfiets*/triciclos e cadeiras de rodas sem GPS (`gpsTrackingHardwareInstalled == false`), despacho prioritário incondicional `0 BCC` e baias de carga fria/quente `HTLC` duplo-NFC (`[275 150, 277 150] mK` / `>= 333 150 mK`, triciclos de `45 000 000 mg` e carretas articuladas de `180 000 000 mg`).
* **Artéria 5 Provedor Comunitário WISP (`60 GHz` & `VLAN 30`/`40`):** Telhados `BIOME-01`/`02` montam setores `OpenWRT`/`B.A.T.M.A.N.-adv` Wi-Fi `6E`/`7` e `60 GHz` (`CAKE <= 5 ms`, espelhos locais LAN `Zero`/`Iota`), isolamento rígido em hardware `VLAN 30`/`40` (`vlanCrossLeakagePacketsCount == 0`), ofuscação `WireGuard` e escalonamento virtual `ANATEL SCM <= 5 000` até *peering* federado `BGP ASN` / `IX.br (PTTMetro SP)` (`neighborhoodInternetCostReductionBp >= 8 000`).

### 3.3. Sítio Crustal de Corredores, Cais em Subsidência & Teleféricos Gravitacionais (`Terra`)
* **Sítio Sísmico & de Geoperigos (`Horizons: Terra`):** Trilhos elétricos pesados (bitola `1 435 mm`) e pilares de viadutos evitam siltes aluviais liquefazíveis, escarpas de falhas ativas e tálus instáveis via auditoria pré-voo, ancorando exclusivamente em embasamento rochoso competente e terraços compactados de cascalho (`Ksi`).
* **Isostasia Costeira & Teleféricos Regenerativos `NBIOME-10`:** Em estuários `NBIOME-12` sob subsidência tectônica ou isostática de `2`–`15 mm/ano`, cais elevados em *Kigumi* para navios a vela repousam sobre plintos de pedra seca acima de curvas seculares de afundamento em vez de paredões rígidos, deixando sedimentos fluviais reconstruir manguezais e marismas protetores. Onde descidas íngremes `> 250 bp` de `NBIOME-10` baixam madeira ou concentrados minerais, teleféricos elétricos regeneram **`5 000`–`6 500 bp` de energia potencial gravitacional**, mantendo baixo o consumo de tração.

### 3.4. Giros Pelágicos, Acústica de Cetáceos & Biossegurança de Casco (`Terra`)
* **Circulação Eólica Histórica & Cadência Sazonal (`35 kj_per_t_km` Aux):** Ecoando navegações austronésias em catamarãs por `3 000 anos` (`10 000 km` de giros pacíficos) e ligas sazonais hanseáticas de sal e madeira, catamarãs de asa rígida e apoio elétrico em `NBIOME-12` (`35 kj_per_t_km` aux, `0 g` de enxofre, `eta_route >= 6 000 bp`) surfam giros alísios/monçônicos de `14`–`35 d` ao lado de janelas de gelo marinho de `180`–`240 d/ano` em `NBIOME-09`/`11` conectadas por comboios de verão e ferrovia/rádio `DTN` no inverno. Levam contêineres refrigerados `PT100` `275 150`–`281 150 mK` para biológicos `Qui`, **`500 bp` de lastro culinário de baixo CG** e **flotilhas conteinerizadas de socorro `<= 72 h` em `BIOME-09`** (`autoDissolveOnCompletion == true`, rotação `14 d` com `Sigma <= 900 min/sem`).
* **Corredores Silenciosos de Baleias & Biossegurança de Lastro Fechado:** Eliminar hélices a óleo pesado `> 1 900 cB` devolve o silêncio às rotas de migração e lagoas de parto de cetáceos em `NBIOME-12` (`760 000 mg C/m2/ano` de carbono azul). Toda embarcação transoceânica cumpre **Protocolos de Lastro Fechado & Controle de Incrustação de Casco** — raspagem mecânica pré-partida, zero despejo de água de lastro bruta entre bacias e revestimentos minerais anti-incrustantes livres de cobre — evitando invasões marinhas e protegendo rotas migratórias `>= 8 000 bp` de `NBIOME-07`.

---

## 4. Jogabilidade Orientada a Eventos, Três Domínios, Vinhetas (`T1`–`T5`) e o Teste da Mesa da Cozinha

* **Calibração dos Três Domínios (`Horizons: Cidades` & `Horizons: Terra`):**
  * **O Santuário:** Transporte coletivo sem degraus e sem vigilância (rampa `<= 833 bp`, vão `<= 15 000 um`, despacho prioritário `0 BCC`), bicicletas/triciclos ativos sem GPS, chaves físicas Faraday de GNSS em `AutonomousRoamLeaseV50` e autonomia silenciosa de microrrede doméstica por Alavanca Vermelha `< 5 ms` (`<= 380 cB` noturno).
  * **O Alicerce:** Circulação em cinco artérias combinando troncos ferroviários/fluviais/à vela `160`/`110`/`35 kj_per_t_km`, cadeias frias retornáveis `CVRP` `HTLC` (`singleUsePackagingMassMg == 0`), vazões ecológicas `>= 8 000 bp`, **Artéria 5 Dados-em-Movimento** (`dataTransferForScenarioZeroEnabled == true`, airgap `VLAN 30`/`40`, `CAKE <= 5 ms`, `BGP`/`DTN` sem *kill-switch*) e cais ancorados fora de zonas de geoperigos.
  * **A Alma:** **Vetos Espaciais Constituintes `No-Transit`** defendendo brejos de nidificação e ruas de infância, piqueniques espontâneos `ConvivialExcursionMontageV50` em trilhas e **Pactos de Não-Bloqueio `Cenário Psi`** recusando embargos marítimos retaliatórios durante **A Tentação da Emergência**.
* **Esquema Topológico de Cinco Pistas (`Modal 3`, Zero GIS):** Exibe `(a)` folga das `5` artérias (`160`/`110`/`35` vs diesel `D_t`), `(b)` janelas ativas `No-Transit` e de nidificação fluvial (`<= 450 cB`), `(c)` idade de sincronização `HTLC` cadeia fria / `DTN` `60 GHz`, `(d)` pernadas de giros pelágicos e janelas de gelo (`14`–`35 d`) e `(e)` nó de trânsito do Avatar e custo `d` de viagem.

### 4.1. Arco de Construção Multi-Anual em Três Batidas (`2`–`5 anos`, Corredores, WISP & `No-Transit` do Alto Tietê / Rio Claro)
| Batida da Crônica | Janela Típica | Fricção Humana / Camada 7 Virtual & Resolução | Efeito na Vinheta & Linha do Tempo |
| :--- | :---: | :--- | :--- |
| **Batida 1 — Bloqueio L7 Virtual de Rodovias & Telecom** | `1`–`6 meses` | `col-adversaryd` `VLAN 40` aciona oligopólios rodoviários e de telecom contra um ramal ferroviário `<= 250 bp` e mastro WISP `60 GHz`; carapaça `ANATEL SCM <= 5 000` + `Marco Civil` + servidões ratificam as Artérias 2 e 5. | Lança malha `OpenWRT` `CAKE` partilhada e ramais da aurora (`T1` -> `T2`). |
| **Batida 2 — Veto `No-Transit` de Nidificação na Primavera** | `1`–`2 anos` | Moradores acionam veto espacial constituinte `No-Transit` quando garças e socós nidificam perto do cais de carga; equipes abrem túneis de anfíbios `1 500 mm` (`250 m`) e passam barcaças crepusculares para `<= 450 cB` (`<= 2 200 mm/s`, `0` buzinas). | Desloca a vinheta para cais silenciosos com taboas `T2`–`T3`. |
| **Batida 3 — Circulação Não-Diesel `>= 5 000 bp` & Fluxo `BGP`** | `2`–`5 anos` | `stage3_corridor_ratio_bp >= 5 000 bp` + `BGP ASN`/`IX.br` federado corta à metade o custo de trajeto `d` entre as `7` cidades, liberando ritmo sereno de longo prazo. | Acelera suavemente a linha geracional para fluxo `T4`–`T5`. |

### 4.2. Progressão das Vinhetas Vivas de Lugar em Cinco Camadas (`T1`–`T5`)
| Camada | Transformação Visual da Cena (`Camada 7 Legada em Declínio` -> `Coletivo Florescente`) |
| :--- | :--- |
| **`T1` (`D_t > 8 000`, `F_eco < 3 000`)** | Carretas a diesel rugindo sobre bueiros de fauna, manchas oleosas no cais, esteiras de lama `> 150 NTU` sob chaminés de óleo pesado e emaranhados de roteadores drenando `100`–`500 ms` de *bufferbloat*. |
| **`T2` (`D_t 6 001`–`8 000`)** | Fratura no canteiro-semente: triciclos elétricos silenciosos carregados com marmitas retornáveis de aço, antenas discretas `60 GHz` nos telhados e placas pintadas à mão de `No-Transit` noturno `<= 380 cB`. |
| **`T3` (`D_t 3 501`–`6 000`)** | Espinha híbrida: viadutos elevados em *Kigumi* vencendo várzeas vivas acima de túneis limpos de anfíbios enquanto barcaças solares silenciosas passam por paradas ferroviárias rebaixáveis com Braille (`<= 833 bp`). |
| **`T4` (`D_t 501`–`3 500`)** | Circulação coerente: catamarãs elétricos de asa rígida ajustando velas junto a trapiches sobre plintos de pedra (`1 435 mm`), descarregando contêineres `Estágio 1A` enquanto baleias saltam em rotas oceânicas silenciosas. |
| **`T5` (`D_t <= 500`, `F_eco >= 8 200`)** | Coletivo Florescente: famílias abrindo chaves físicas Faraday em vagões de trilha rumo a piqueniques sob alamedas sombreadas enquanto **Âncoras-Relíquia de alforjes `DTN` com chave Faraday e forquetas de remo em madeira entalhada** ancoram os portos da `Terra`. |

### 4.3. Teste Obrigatório da Mesa da Cozinha do Cidadão
| Critério | Resposta Concreta no Cotidiano (`Padrão A Cozinheira` — `SCN-BETA-TRANSIT`) |
| :--- | :--- |
| **1. Prova Sensorial (`10 anos` `Cidades` / `100 anos` `Terra`)** | Verduras da manhã chegam às cozinhas `Gama` em `< 4 h` por barcaças solares silenciosas da aurora (`<= 150 km`, `PT100` `[275 150, 277 150] mK` / `>= 333 150 mK` duplo-NFC `HTLC`) estritamente em caixas e marmitas de aço reutilizáveis (`singleUsePackagingMassMg == 0`) com retorno de composto para o `Mi`. Idosos embarcam em vans sem degraus (rampa `<= 833 bp`, vão `<= 15 000 um`, totens E-Ink/Braille `0 mW`) sem precisar de celular, enquanto famílias saem em piqueniques de fim de semana `ConvivialExcursionMontageV50` com `AutonomousRoamLeaseV50` e chave física Faraday (`gpsTrackingHardwareInstalled == false`). Em `100 anos`, catamarãs silenciosos `35 kj_per_t_km` entregam `500 bp` de lastro culinário sob o convés cruzando águas povoadas de baleias. |
| **2. Teto de Trabalho & Dignidade (`<= 15 h/sem`)** | Consolidação `CVRP` (`eta_route >= 6 000 bp`), transbordo direto guindaste-trilho de `1 435 mm` e microrredes por Alavanca Vermelha `< 5 ms` eliminam correria de entregas pontuais — mantendo transporte e manutenção de linhas dentro de `<= 900 min/sem`. |
| **3. Sabor na Falha & Amortecedores de Choque** | Quando vendavais costeiros, fechamentos de gelo `NBIOME-09` (`180`–`240 d`) ou cortes de operadoras na `VLAN 40` acontecem, despensas de `90 d`–`180 d`, reservas invernais ferroviárias/`DTN`, flotilhas de alívio `<= 72 h` e rotas `BGP`/`IX.br` sem *kill-switch* evitam racionamento ou apagões súbitos. |
| **4. Alegria Diária** | Ouvir o cordame rangendo suave ao vento nos trapiches em vez de buzinas a diesel, observar garças pescando em águas límpidas `< 5 NTU` atrás das barcaças e pedalar tranquilo ao lado de crianças brincando. |

---

## 5. Lentes de Aplicação da Camada 6 Guiadas pelo Cenário (`0..N`) & Guardas SHACL Pré-Voo

*(Todas as Lentes do Cenário Beta executam localmente ou via `col-commonsd` + `col-gatewayd` sobre estado `0x01`/`0x02`, exigindo `HTTP 405` em escritas diretas `L1`–`L5`/`L7`, `ROAM_FREE_ZERO_GPS_TELEMETRY_R0` e Leituras Obrigatórias de Interconexão / `No-Transit`.)*

| Escala | Lente de Domínio / Rota Âncora | Guardas SHACL Pré-Voo & Escopo de Leitura de Retorno (*Read-Back*) |
| :--- | :--- | :--- |
| **`Cidades` (`R3`–`R4`)** | **Totem Tátil, *Apetite Anônimo de Trânsito* & Lente de Excursão** (`transit:rider`, `BetaPassengerMobilityNode`) | Emite despachos prioritários sem ID `0 BCC` para cadeira de rodas/puerpério/saída segura, verifica `gpsTrackingHardwareInstalled == false` e estado aberto da chave Faraday (`AutonomousRoamLeaseV50`), e acomoda volumes `ConvivialExcursionMontageV50` (`cm3`/`mg`). |
| **`Cidades` (`R3`–`R4`)** | **Despachante `HTLC` Frio & Monitor WISP / Alavanca Vermelha** (`courier:dtn`, `intertie:steward`) | Impõe `CVRP` `eta_route >= 6 000 bp`, trava pré-imagens `HTLC` `PT100` (`[275 150, 277 150] mK` / `>= 333 150 mK`), acompanha Alavanca Vermelha `< 5 ms` e QoS `CAKE <= 5 ms`, e garante `vlanCrossLeakagePacketsCount == 0`. |
| **`Cidades` (`R3`–`R4`)** | **Atlas de Declive, `No-Transit` & Permeabilidade** (`/api/l6/v1/horizons/corridor`) | Rejeita no pré-voo rampas ferroviárias `> 250 bp`, trilhos em meandros de `100 anos`, invasão de recuos `< 30 m`/`< 100 m` `RPPN`, saque abaixo de `< 8 000 bp` de vazão, bueiros `< 1 500 mm`, quebras `No-Transit < 500 m` ou barcaças `> 450 cB` na nidificação. |
| **`Terra` (`R5`–`R6`)** | **Lente Sísmica de Geoperigos & Sítio Intermodal de Cais** (`/api/l6/v1/horizons/{corridor,diplomacy}`) | Bloqueia pilares ou cais sobre siltes liquefazíveis, escarpas de falhas ou curvas de subsidência costeira `< 100 anos` (`2`–`15 mm/ano`); coordena transbordos `1 435 mm` e teleféricos regenerativos `NBIOME-10` (`5 000`–`6 500 bp`). |
| **`Terra` (`R5`–`R6`)** | **Lente de Giros Pelágicos, Acústica de Baleias & Biossegurança** (`/api/l6/v1/horizons/planetary`) | Traça travessias em giros de `14`–`35 d` e janelas boreais de gelo de `180`–`240 d`, impõe **Protocolos de Lastro Fechado & Incrustação**, protege zonas calmas de parto de baleias (`0 g` enxofre) e audita sobrevivência `BGP`/`DTN` sem *kill-switch*. |

---

## 6. Governança Policêntrica, Limites de Não-Coerção & Fissão Graciosa Cerimonial

* **Separar Física da Carga da Ética de Passageiros (`V_i(t) = 10 000 bp + R_i(t)`):** Somente mecânicos de transporte e mensageiros (`N_s`) votam calibração de BMS e logística de doca `CVRP` (`N_s > R_i(t) + 2`), enquanto cada quarteirão de moradores (`N_p`) retém seu incondicional **Veto Espacial Constituinte `No-Transit`** e cada pessoa com deficiência, gestante, idosa ou em perigo retém **Despacho Prioritário Incondicional `0 BCC`**.
* **Ilhamento em Hardware & Soberania Física de Privacidade:** Cada casa possui chave mecânica `< 5 ms` de Alavanca Vermelha protegendo sua bateria/cisterna de sobrevivência em `R0`, toda bicicleta compartilhada omite GPS (`gpsTrackingHardwareInstalled == false`) e todo veículo de excursão autônomo interrompe rastreamento GNSS por chave física Faraday.
* **A Tentação da Emergência -> Pactos Cerimoniais de Não-Bloqueio `Psi` (`r5R6ZeroTerritorialCoercionVerified == true`):** Quando choques comerciais virtuais (`TRADE_SHOCK`) ou crises em estreitos atingem `Horizons: Terra`, blocos em pânico pedem requisição forçada de navios, suspensão do limite `Sigma` e bloqueios portuários retaliatórios. Recusar a coerção destrava flotilhas voluntárias `<= 72 h` em `BIOME-09` (`autoDissolveOnCompletion == true`), re-roteamento `BGP`/`DTN` sem *kill-switch* e **Pactos Cerimoniais de Não-Bloqueio `Cenário Psi`** protegendo grãos `B_baseline`, biológicos frios `Qui` e pacotes `DTN` em qualquer separação.

---

## 7. Governando o Alcance da Camada 7 Virtual (`VLAN 40`, `H-SBR-7`)

| Modo de Alcance | Bacia Hidrográfica / Municipal (`Cidades`) | Continental / Intergovernamental (`Terra`) | Salvaguardas Constitucionais (`Zero Dados Vivos L7`) |
| :--- | :--- | :--- | :--- |
| **1. Engajamento Transitório / Diplomático** | Doca de carga fracionada no perímetro `VLAN 40` e sincronização ferroviária `GTFS-RT`; *peering* Multi-WAN fibra/`IX.br` (`CAKE <= 5 ms`); **Entrega L7 Retornável Zero-Lixo** via carapaça `Épsilon` (`statutoryMinimumWageAndUnionFloorCompliant == true` direto aos Fundos Privados `R0`). | Desembaraço portuário virtual `VLAN 40`, tratados de estreitos e compensação federada `BGP ASN`/`IX.br` dentro da DES do `col-adversaryd` (`H-SBR-7`). | `vlanCrossLeakagePacketsCount == 0`; `singleUsePackagingMassMg == 0`; `collectiveFiduciaryLiabilityZero == true`; `0` trajetos de passageiros exportados por `l6_l7.sock`. |
| **2. Blindagem Puramente Defensiva** | **Comodato Gratuito (`Art. 579 CC`), `CF/88 Art. 5º XVII–XXI`, `PRODIST`/`Lei 14300/2022` & Provedor Comunitário (`Res. ANATEL 680/2017 e 614/2013` Dispensa SCM `<= 5 000` + `Marco Civil Lei 12965/2014 Art. 18`):** Protege rotas solidárias de triciclos e microrredes compartilhadas e opera WISP comunitário com ofuscação `WireGuard` contra DPI. | Imunidade de transportador neutro contra apreensão para navios de socorro a vela, caches `DTN` terrestres/submarinos e passes assistivos (`R0_GUEST`). | `gpsTrackingHardwareInstalled == false`; `ispDeepPacketInspectionBlinded == true`; limpeza de `DTN`/chaves `< 100 ms` no encerramento sem parar utilidades vizinhas. |

---

## 8. Ciclo de Vida Autopoiético, Biomas Naturais (`NBIOME-01`..`12`), Sucessão e Reconciliação de Duas Jornadas

* **Gênese em Três Domínios (`BetaTransitDepotNode` + `BetaArteryIntertieNode` + `BetaPassengerMobilityNode`) & Descomissionamento em `6` Portões:** Inicializa em vans/BMS/roteadores LoRa adaptados `Estágio I` com totens táteis de acessibilidade `R0_GUEST` e reserva `R0` (`>= 1 500 bp`), evolui via Open BMS/`VESC` e malha Wi-Fi `6E`/`7`/`60 GHz` `Estágio II` para autonomia aberta `Estágio III` em vans rebaixáveis, barcaças, catamarãs e `BGP`/`IX.br` (canários Oasis de `10 000` ticks) e executa **Encerramento Seguro em `6` Portões**: concluir toda viagem ativa (`0` passageiros abandonados), abrir suavemente chaves domésticas de Alavanca Vermelha restaurando vazão fluvial `10 000 bp`, transferir vans/malotes/totens a fundos `TTC` pares, esvaziar caches `DTN` e limpar drives NVMe de mensageiros, zerar canais `HTLC`/`BCC` e zeroizar chaves de gateway em `< 100 ms` — publicando esquemas abertos de casco/trilho/malha por diodos ópticos unidirecionais `R6`.
* **Acoplamento aos Biomas Naturais:** Preserva vazão fluvial `>= 8 000 bp` (`NBIOME-06`/`07`/`10`), protege santuários de baleias de carbono azul em `NBIOME-12` (`760 000 mg C/m2/ano`) via barcaças `<= 450 cB` na nidificação e cascos a vela de Lastro Fechado sem enxofre, recupera `5 000`–`6 500 bp` gravitacionais em encostas `NBIOME-10` e sincroniza logística sazonal de gelo de `180`–`240 d` em `NBIOME-09`/`11`.
* **Sucessão de Avatar (`avatar_lineage_engine.hpp`):**
  * *Alta Cultivação (`>= 7 000 bp`):* Impulsiona `beta_logistics_bp`, forma sucessores **`OCEANIC_NAVIGATOR`** e **`METABOLIC_ENGINEER`** (`active_reputation_bp <= 1 500 bp` pós-`Wisdom_Anchor`), unindo precisão ferroviária a comuns marítimos sem coerção.
  * *Baixa Cultivação / Fragmentação de Corredores (`< 4 000 bp`):* Deslizamentos de silte ou bloqueios de estreitos elevam traços de mediação restaurativa e resiliência multimodal.
* **Duas Jornadas & Reconciliação (`CrossScaleReconciliationRecord`, `0x01`):** Fixa `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, stage3_corridor_ratio_bp)`. Se o Alto Tietê / Rio Claro vetar um desvio ferroviário intrusivo via **`No-Transit`** (`SUSPENDED_LOCAL_FLOOR_GUARD`), a `Terra` reexecuta deterministicamente a partir de `towns_epoch_tick` desviando cargas costeiras para barcaças solares e catamarãs silenciosos sem violar a paz da bacia, grava uma **Revisão da Crônica em Papel de Trapo `Iota`** e faz desabrochar **Âncoras-Relíquia do Alto Tietê / Rio Claro** (alforjes `DTN` em lona encerada com chave Faraday e forquetas de remo em carvalho/ipê entalhadas) do sépia de arquivo para a textura viva.

---

## 9. Especificação Estocástica em Cascata (`stochastic_manifest.json`) e Portões (`HG1`–`HG6`)

### A. Ponte Estocástica `Oasis (0x01) -> Horizons: Cidades`
| Fenômeno | Modo | Regra Determinística / Prior & Sinais de Ajuste (*Nudging*) |
| :--- | :--- | :--- |
| **Permeabilidade, Acessibilidade & Airgap** | **Determinístico** | `5` artérias (`0` GPS em bikes/free-roam), despacho prioritário `0 BCC` (rampa `<= 833 bp`, vão `<= 15 000 um`), `CVRP >= 6 000 bp`, `HTLC` `[275 150, 277 150]` / `>= 333 150 mK`, `singleUsePackagingMassMg == 0`, Alavanca Vermelha & `CAKE < 5 ms`, `vlanCrossLeakagePacketsCount == 0`, trilho `<= 250 bp` (`<= 650 cB`), barcaça `<= 550`/`450 cB` (`<= 2 200 mm/s`, vazão `>= 8 000 bp`), bueiros `1 500 mm`, `No-Transit >= 500 m`. |
| **Rompimento de Via ou Ilhamento HVDC (`towns_corridor_washout_or_hvdc_island`)** | **Estocástico** | `base_hazard_rate_bp = 2300`, `irreducible_floor_bp = 100`, `oasis_weight_bp = 5000`, `peer_weight_bp = 5000`, `max_nudge_delta_bp = 2000`, `variance_envelope_bp = 1100`. |
| **Desvio Térmico `HTLC` em Cadeia Fria (`towns_cold_chain_htlc_excursion`)** | **Estocástico** | `base_hazard_rate_bp = 1700`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 6000` (`stage3_fleet_ratio_bp`), `peer_weight_bp = 4000`, `max_nudge_delta_bp = 1500`, `variance_envelope_bp = 800`. |
| **Corte L7 Virtual de Backhaul ou Licença (`towns_l7_backhaul_or_permit_cutoff`)** | **Estocástico** | `base_hazard_rate_bp = 2500`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 5500` (autonomia WISP `3` estágios), `peer_weight_bp = 4500`, `max_nudge_delta_bp = 2200`, `variance_envelope_bp = 1200` + `col-adversaryd` DES. |

### B. Ponte Estocástica `Horizons: Cidades (0x01) -> Horizons: Terra`
| Fenômeno | Modo | Regra Determinística / Prior & Sinais de Ajuste (*Nudging*) |
| :--- | :--- | :--- |
| **Física Zero-Bunker, Geoperigos & Biossegurança** | **Determinístico** | Ferrovia/barcaça/catamarã `160`/`110`/`35 kj_per_t_km` (`0 g` enxofre), ramal portuário `1 435 mm`, protocolos de Lastro Fechado, teleféricos `NBIOME-10` `5 000`–`6 500 bp`, biológicos `275 150`–`281 150 mK`, socorro `BIOME-09 <= 72 h` (`<= 900 min/sem`), `BGP`/`DTN` sem *kill-switch*, Não-Bloqueio `Psi`. |
| **Choque Pelágico ou `BGP` em Estreitos (`earth_pelagic_or_bgp_strait_shock`)** | **Estocástico** | `base_hazard_rate_bp = 3100`, `irreducible_floor_bp = 180`, `towns_weight_bp = 5000` (`stage3_corridor_ratio_bp`, `bcc_clearing_velocity_bp`, `k3_producer_redundancy_bp`, `D_t`), `peer_weight_bp = 5000`, `max_nudge_delta_bp = 2800`, `variance_envelope_bp = 1600`, padrão `TRADE_SHOCK` (`+1800 bp`). |
| **Ruptura de Corredor de Giros (`earth_gyre_corridor_disruption`)** | **Estocástico** | `base_hazard_rate_bp = 2300`, `irreducible_floor_bp = 150`, `towns_weight_bp = 5500`, `peer_weight_bp = 4500` (`peer_corridor_reliability_bp`), `max_nudge_delta_bp = 2000`, `variance_envelope_bp = 1200`. |

### C. Portões de Verificação (`HG1`–`HG6`)
* **`HG1`:** Zero ponto flutuante IEEE-754; repetição determinística `SplitMix64` bit a bit idêntica em `40 anos` (`Cidades`) e `300 anos` (`Terra`), incluindo compensação `CVRP` e `HTLC`.
* **`HG2`:** `gpsTrackingHardwareInstalled == false`, chave física Faraday respeitada em `AutonomousRoamLeaseV50`, `vlanCrossLeakagePacketsCount == 0`, `ispDeepPacketInspectionBlinded == true`.
* **`HG3`:** Despacho prioritário `0 BCC` incondicional, Veto Constituinte `No-Transit`, `r5R6ZeroTerritorialCoercionVerified == true`, Não-Bloqueio `Cenário Psi`, sucessores não hereditários em `<= 1 500 bp`.
* **`HG4`:** `stage3_corridor_ratio_bp` positivo, independência WISP em `3` estágios e `peer_corridor_reliability_bp` reduzem monotonicamente *priors* de ruptura e corte acima de `irreducible_floor_bp >= 50 bp`.
* **`HG5`:** Vazão fluvial `>= 8 000 bp`, túneis `1 500 mm`, marola `< 5 NTU`, sítio sísmico/anti-subsidência de píeres, acústica de baleias por Lastro Fechado e **Teste da Mesa da Cozinha do Cidadão** verificados.
* **`HG6`:** `QUALITY_HARDWARE_ROOT (0x02)` rejeitado (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`); travas de Alavanca Vermelha `< 5 ms` e `HTLC`; zero ingestão viva da Camada 7 (`H-SBR-7`); `dataTransferForScenarioZeroEnabled == true`.
