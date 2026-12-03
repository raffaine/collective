# Macrocenário Sigma: Prevenção ao Burnout, Homeostase Somática & Cuidado Rotativo (`SCN-SIGMA-BURNOUT`)

* **Identificador Canônico do Cenário:** `SCN-SIGMA-BURNOUT` (Correspondência 1-para-1 com [docs/scenarios/sigma_burnout/bra/README.md](../../../scenarios/sigma_burnout/bra/README.md))
* **Onda Horizontal:** `Onda A` (Meta-Núcleo Autopoético, Acolhimento & Homeostase)
* **Cobertura Horizons:** **Horizons: Cidades** (`R3`–`R4`) · **Horizons: Terra** (`R5`–`R6`)
* **Âncora Hidrográfica de Referência:** `Bacia do Alto Tietê & Rio Claro (SP)` (`~12 000 km2`, `7` cidades/núcleos `BIOME-01`..`06`, núcleo `NBIOME-06` + cabeceiras `NBIOME-10` Serra da Mantiqueira / Cantareira + bordas de calor `WBGT` `NBIOME-03`/`05` -> estuário `NBIOME-12` Baixada Santista)
* **Biomas Naturais Planetários Primários:** Todos `NBIOME-01`..`12` (limites térmicos críticos de `WBGT` em `NBIOME-01`/`03`/`04`, ciclos sazonais de colheita e ofício de `120 d`/`150 d` em `NBIOME-06`/`08`, pulsos de verão de `90 d` e invernos de gelo marinho de `180`–`240 d/ano` em `NBIOME-09`/`11` e zonas geotermais de rifte)
* **Vínculo ao Conselho:** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Manifesto Estocástico:** [stochastic_manifest.json](../stochastic_manifest.json)
* **Contraparte Local Oasis (`pt-BR`):** [docs/scenarios/sigma_burnout/bra/README.md](../../../scenarios/sigma_burnout/bra/README.md)
* **Registro de Decisões Arquiteturais:** [CHANGELOG.md](../CHANGELOG.md)
* **Edição Canônica em Inglês (`EN-US`):** [../README.md](../README.md)

---

## 1. Visão Vertical de Escala: Oasis (`R0`–`R2`) -> Cidades do Alto Tietê / Rio Claro (`R3`–`R4`) -> Terra Planetária (`R5`–`R6`)

O Cenário Sigma é o **sistema imunológico somático e constitucional** d'O Coletivo — tornando o descanso mais rápido e mais fácil do que a autoexploração em domicílios, vales fluviais e rotas logísticas multisseculares:

* **Fundação Oasis (`R0`–`R2`):** Atrito assimétrico (`RestShield` + **Trava Física de Madeira e Latão da Porta do Santuário** mantendo quartos `<= 300 cB` / `<= 380 cB` à noite e disparando `RestIntent` / `UNCLAIM_GUILT_FREE` em `< 50 ms` com `Delta R = 0 bp`); projeção de `1` bit `STEWARD_UNAVAILABLE_RESTING` (zero placares de produtividade); gatilho de Schmitt estritamente local em `R0` (`8 500 bp` ativa / `4 500 bp` libera, zero envio biométrico); **Disjuntor Antimartírio** rígido de `<= 4 000 bp` de concentração por guardião disparando `AntiMartyrdomReliefBeacon`; **Licença de Cuidado em Duplo-Congelamento** (`CareLeaveDeclarationIntent` congelando `R_i(t)` + prazos do `Capa` para doença, puerpério, luto, cuidado de idosos e emergências ou luto veterinário de animais companheiros); **Corregulação Somática Sem Palavras com Companheiros Não-Humanos** (`nonVerbalNonPerformativeBondingRecognized == true`, `mandatoryGroupSocializationForRecoveryBanned == true`, `companionCareReliefPodBacked == true`); **Mutirões Rotativos (`Work-Bees`)** com `domesticCareTokenMinting == 0`; `DrudgeryAutomationQuestIntent`; **Portão de Ritmo Anti-Burnout** (`<= 15 h/sem` = `<= 900 min/sem`, `F_sigma >= 8 000 bp`); e **Libertação Zero-Stat** (trocas preventivas Estágio III de `300 000 ms`).
* **Horizons: Cidades (`Bacia do Alto Tietê & Rio Claro` `R3`–`R4`):** Sincroniza o ritmo de trabalho `<= 900 min/sem` em toda a bacia às estações de `NBIOME-06` e aos limites térmicos `WBGT` de amanhecer/entardecer em `NBIOME-03`/`05` e nos verões paulistanos; interliga `k >= 3` balneários hidrônicos de descompressão (`Zeta`/`Zero`, `<= 150 m` de tubulação, `<= 200 m` de caminhada); trava anéis acústicos concêntricos de `300`/`380`/`420`/`550 cB`; liga vielas `BIOME-03` a **trilhas silenciosas em pomares `BIOME-05` para passeio com companheiros**; e mobiliza enxames de alívio `Pi` e coortes `Capa` entre cidades sempre que qualquer guilda ultrapassa `4 000 bp` de concentração.
* **Horizons: Terra (`R5`–`R6` Continental & Planetário, `300 anos`, `3`–`8` Gerações):** Substitui o esgotamento industrial contínuo de `1 440 min/dia` por cadência sazonal latitudinal alinhada a giros alísios de `14`–`35 d` e janelas de gelo marinho de `180`–`240 d/ano`; exporta estritamente resumos agregados de `64` bytes `0x01` de `anti_burnout_headroom_bp` (`zeroOutboundSomaticDataVerified == true`); reveza tripulações de socorro `72 h` em `BIOME-09` a cada `14 d` dentro de `<= 900 min/sem` (`autoDissolveOnCompletion == true`); aciona automaticamente **`SUSPENDED_LOCAL_FLOOR_GUARD`** quando `anti_burnout_headroom_bp < 4 500 bp` nas `Cidades`; e integra santuários geotermais de descompressão a `311 150`–`315 150 mK` ao longo de cinturões vulcânicos e de rifte.

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Camada 1b-Micro, R0-R2)"]
        O1["Trava de Latão do Santuário (<= 300 cB) & Schmitt R0 (8 500/4 500 bp)"]
        O2["Licença Duplo-Congelamento, Corregulação Animal & Mutirões 0-Token"]
    end
    subgraph Towns["Horizons: Cidades — Alto Tietê / Rio Claro (R3-R4)"]
        T1["Ritmo Fenológico <= 900 min/sem & Disjuntor Antimartírio <= 4 000 bp"]
        T2["k >= 3 Casas de Banho, Anéis Acústicos & Trilhas de Pomar"]
    end
    subgraph Earth["Horizons: Terra — 12 Biomas (R5-R6, 300 anos)"]
        E1["Resumo Agregado 0x01 de Folga Anti-Burnout (0 Vazamento Somático)"]
        E2["Revezamento 14 d BIOME-09 & Janelas Sazonais de Descanso"]
        E3["SUSPENDED_LOCAL_FLOOR_GUARD (< 4 500 bp) & Tempo Sem Margens"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T1
    T1 <-->|"Trocas Estágio III 300 000 ms -> Libertação Zero-Stat"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64B, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Failover Continental k >= 3"| E2
    E2 -->|"F_sigma >= 8 000 bp"| E3
```

---

## 2. Como a Camada 7 Virtual Falha com a Sociedade, a Ecologia e a Litosfera em Macroescala

*(Modelado estritamente por representantes virtuais determinísticos na `VLAN 40` do `col-adversaryd` em DES sob `H-SBR-7`; nenhum relógio biométrico vestível, rastreador corporativo de bem-estar ou API de empregador jamais se conecta.)*

### A. Modos de Falha na Bacia & Biorregião (`Horizons: Cidades`)
* **Falha com a Sociedade:** Panópticos corporativos de produtividade, "armadilhas de mártir" em comunas informais (*A Tirania da Falta de Estrutura* exaurindo os poucos operadores zelosos), punições médicas ou de luto e leilões de pico para tarefas ingratas de saneamento geram cuidadores exaustos e subcastas internas.
* **Falha com a Ecologia & a Litosfera:** Equipes exaustas na bacia (`> 900 min/sem`) trocam o manejo cuidadoso por atalhos destrutivos — passando tratores em corte raso que derrubam copas do `Mother-Tree Veto` (`< 8 000 bp`), aplicando herbicidas sintéticos, retificando córregos (`20 000 kg/ha/ano` de perda de solo) e provocando derramamentos de refratários ou pedreiras sobre aquíferos cársticos de condução rápida.

### B. Modos de Falha Continental & Planetária (`Horizons: Terra`)
* **Falha com a Sociedade:** Escalas marítimas ininterruptas de `1 440 min/dia`, horas extras compulsórias em choques climáticos e cotas de quebra-gelo ou fábricas quebram psicologicamente as tripulações e extinguem festivais sazonais de descanso entre continentes.
* **Falha com a Ecologia & a Litosfera:** Tripulações esgotadas tornam-se agentes de degradação em escala planetária: desmatando terras tropicais e boreais com fogo em vez de talhadia (ignição de turfeiras em `NBIOME-01`/`09`), arrastando redes de fundo em berçários `NBIOME-12` durante a madrugada, pulando lavadores de efluentes `Mi` e deixando de inspecionar cargas de cinza vulcânica ou frentes instáveis de rocha.

---

## 3. Fundamentos Biofísicos, Geológicos, Evolutivos e Logísticos

### 3.1. Ritmo Fenológico & Pousio Paralelo Humano-Solo (`Cidades`)
* **Ritmo Sincronizado às Estações & `WBGT`:** Vincula o limite `<= 15 h/sem` (`<= 900 min/sem`, `F_sigma >= 8 000 bp`) e o Disjuntor Antimartírio `<= 4 000 bp` diretamente às estações de `NBIOME-06` e ao regime paulistano — mobilizando mutirões rotativos `Pi` no plantio de primavera e colheita de outono, e migrando para marcenaria interna leve e podas durante o inverno seco ou tempestades de verão. Nas bordas mais quentes `NBIOME-03`/`05` (`294 150`–`313 150 mK`), obras pesadas concentram-se exclusivamente em janelas de amanhecer e entardecer (`05 h`–`10 h`, `17 h`–`20 h`), pausando automaticamente acima de `301 150 mK` `WBGT` sob copas agroflorestais de `-4 000 mK`.
* **Pousio Paralelo Humano e do Solo:** Assim como solos com adubação verde e cepas de talhadia de `7`–`25 anos` exigem repouso escuro e sem perturbação para reconstruir micorrizas fúngicas, guardiões cansados que fecham sua **Trava da Porta do Santuário** (`RestShield`) acionam a **corregulação animal sem palavras** em circuitos tranquilos de pomares fora dos recuos ciliares de `>= 30 m`.

### 3.2. Anéis Acústicos de Silêncio, Casas de Banho & Trilhas com Companheiros (`Cidades`)
* **`k >= 3` Casas de Banhos Hidrônicos de Descompressão (`Zeta`/`Zero`):** Instala balneários hidroterápicos comunitários a `<= 150 m` em circuito fechado dos racks de compilação `Zero` (`>= 8 000 bp` calor residual, `+2 000 mK`) e a `<= 200 m` de caminhada das moradias `BIOME-01`/`02`, postos de trauma `Qui` e fundições `Teta` — operando sem nenhuma monetização do cuidado (`domesticCareTokenMinting == 0`).
* **Anéis Acústicos Concêntricos (`EnvelopingBoundaryLeaseV50`, `NBR 10151`):** Impõe `<= 300 cB` nos quartos atrás das Travas de Latão com sensor reed, `<= 380 cB` de silêncio residencial noturno, `<= 420 cB` em enclausuramentos de racks diurnos e `<= 550 cB` em lotes diurnos — isolando dormitórios de ramais `BIOME-04` atrás de bermas de terra plantadas de `>= 100 m`.
* **Trilhas Silenciosas de Pomar com Companheiros:** Vielas `BIOME-03` livres de carros abrem para pomares sombreados `BIOME-05` (`4 000`–`6 000 mK` de resfriamento por copa, `mandatoryGroupSocializationForRecoveryBanned == true`, `companionCareReliefPodBacked == true`) onde sistemas nervosos sobrecarregados desaceleram em silêncio ao lado de animais sem conversa social obrigatória.

### 3.3. Descompressão Geotermal, Invernos de Cinza Vulcânica & Travas Cársticas (`Cidades` & `Terra`)
* **Zonas de Santuário Geotermal:** Ao longo de cinturões térmicos de rifte e sedimentares (`>= 9 000 bp` de fator de capacidade de base), nascentes de baixa entalpia (`311 150`–`315 150 mK`) abastecem piscinas de descompressão silenciosas `<= 300 cB` sem fumaça de combustão.
* **Surtos de Fadiga por Cinza Vulcânica (`Upsilon`/`Sigma`):** Erupções explosivas impõem resfriamento de `2 000`–`4 000 mK`, vales solares `< 1 500 Wh/m2/dia` e remoção exaustiva de `100`–`300 kg/m2` de tefra úmida em telhados. Equipes rotativas com `autoDissolveOnCompletion == true` dentro de `<= 900 min/sem` e `<= 4 000 bp` evitam tanto o colapso de telhados quanto o colapso dos socorristas.
* **Intertravamentos de Fadiga em Carste & Refratários:** Operadores exaustos em fundições `Teta`, pedreiras `Mi` e túneis falham ao notar fraturas em rocha e vazamentos em revestimentos de fornos acima de calcários cársticos de condução rápida que levam metais pesados às nascentes potáveis em horas. Gatilhos locais de Schmitt em `R0` (`8 500 bp` / `4 500 bp`) e travas `1`-bit `STEWARD_UNAVAILABLE_RESTING` bloqueiam automaticamente máquinas perigosas antes que o burnout gere contaminação multissecular de aquíferos.

### 3.4. Ritmos Latitudinais de Descanso & Navegação Sazonal Zero-Bunker (`Terra`)
* **Alinhamento Biomecânico nos `12` Biomas:** Sociedades duradouras sincronizam o trabalho humano aos ciclos planetários: colheitas intensas de `120 d` equilibradas por `150 d` de ofício de inverno em `NBIOME-06`/`08`; ritmo equatorial de aurora e crepúsculo em `NBIOME-01`/`03` (`307 150`–`313 150 mK`); pulsos de verão de `90 d` com paradas boreais de gelo marinho de `180`–`240 d/ano` em `NBIOME-09`/`11`. Cair abaixo de `F_sigma = 8 000 bp` eleva os *priors* planetários de risco para incêndio em turfeiras, sobrecolheita e vazamentos tóxicos.
* **Travas de Madeira & Revezamento Naval de `14 d` (`Beta`):** Camarotes de catamarãs e vagões-dormitório ferroviários instalam **Travas Físicas de Madeira e Latão da Porta do Santuário** (`<= 300 cB` no beliche / `<= 380 cB` noturno), limite de quarto de `<= 4 000 bp` por tripulante, cobertura a bordo via `companionCareReliefPodBacked == true` durante licenças, limites de ruído e marola na primavera de `<= 450 cB`, **flotilhas de alívio de `72 h` em `BIOME-09`** trocando tripulações descansadas `k >= 3` a cada `14 d` dentro de `<= 900 min/sem` e o lastro culinário constitucional de `500 bp` sob estrados `Estágio 1A`.

---

## 4. Jogabilidade Orientada a Eventos, Três Domínios, Vinhetas (`T1`–`T5`) e o Teste da Mesa da Cozinha

* **Calibração dos Três Domínios (`Horizons: Cidades` & `Horizons: Terra`):**
  * **O Santuário:** Trava Física de Madeira e Latão da Porta do Santuário (`<= 300 cB`, `RestIntent` / `UNCLAIM_GUILT_FREE` em `< 50 ms` com `Delta R = 0 bp`), `1`-bit `STEWARD_UNAVAILABLE_RESTING`, gatilho local de Schmitt em `R0` (`8 500 bp`/`4 500 bp`), corregulação animal sem palavras (`mandatoryGroupSocializationForRecoveryBanned == true`) e Licença de Cuidado em Duplo-Congelamento (cobrindo doença, recuperação puerperal, luto, cuidado de idosos e crises/luto veterinário de animais companheiros).
  * **O Alicerce:** Portão rígido `<= 900 min/sem` (`15 h/sem`, `F_sigma >= 8 000 bp`), Disjuntores Antimartírio `<= 4 000 bp` convocando enxames de alívio `Pi` + coortes `Capa`, Mutirões `domesticCareTokenMinting == 0`, escalonamento `DrudgeryAutomationQuestIntent` para `Alfa`/`Zero` e trocas preventivas Estágio III de `300 000 ms` atingindo **Libertação Zero-Stat**.
  * **A Alma:** Ritmo sazonal sem pressa — retirando urgências dos ombros dos guardiões para que a linha do tempo orientada a eventos deslize naturalmente por meses e anos até o **Tempo Sem Margens (*Boundless Time*)** vivido (com música `Lambda` e chá acompanhando os mutirões).
* **Arco de Crise na Terra (*A Tentação da Emergência*):** Durante invernos de cinza vulcânica `Upsilon`, megassecas ou `SYSTEMIC_CRISIS`, blocos pressionam seu Enviado a suspender o teto de `<= 900 min/sem` e quebrar o limite antimartírio de `<= 4 000 bp`. Recusar a coerção desbloqueia governança afirmativa: tecer rotações voluntárias de `14 d` (`autoDissolveOnCompletion`) entre `k >= 3` oceanos, acionar `SUSPENDED_LOCAL_FLOOR_GUARD` quando `anti_burnout_headroom_bp < 4 500 bp` e arquivar a recusa no conselho de `300 anos` do `Cenário Fi`.
* **Esquema Topológico de Cinco Pistas (`Modal 3`, Zero GIS):** Mostra `(a)` alertas de concentração `> 4 000 bp` em guildas, `(b)` pausas térmicas `WBGT >= 301 150 mK`, `(c)` cobertura de `k >= 3` balneários de descompressão `Zeta`, `(d)` enlaces ativos de enxames de alívio `Pi`/`BIOME-09` e `(e)` estado de vitalidade do Avatar e custo `d` de viagem.

### 4.1. Arco de Construção Multi-Anual em Três Batidas (`2`–`5 anos`, Comum Homeostático & Alívio do Alto Tietê / Rio Claro)
| Batida da Crônica | Janela Típica | Fricção Humana / Camada 7 Virtual & Resolução | Efeito na Vinheta & Linha do Tempo |
| :--- | :---: | :--- | :--- |
| **Batida 1 — Alerta de Martírio & Desafio Trabalhista Virtual** | `1`–`6 meses` | Reparos após enxurrada empurram guardiões centrais além de `4 000 bp` enquanto fiscais trabalhistas virtuais no `col-adversaryd` questionam mutirões de `0` token; escudos da `Lei 9608/1998` + `CF/88` + `V_i(t)` ratificam o ritmo sem expor biometria. | Implanta filas *pull-only* e Travas do Santuário (`T1` -> `T2`). |
| **Batida 2 — Heroísmo Veterano vs. Automação** | `1`–`2 anos` | Anciãos "heróis" exaustos resistem a recuar ("ninguém mais conhece a comporta"); módulos de alívio `RestShield`, rodízios `Capa`, banhos `Zeta` e `DrudgeryAutomationQuestIntent` dissolvem a culpa do gargalo (`T2`–`T3`). | Move a vinheta para balneários fumegantes e mutirões partilhados `T3`. |
| **Batida 3 — Libertação Zero-Stat & Deslize Calmo** | `2`–`5 anos` | Trocas preventivas Estágio III de `300 000 ms` mantêm `F_sigma >= 8 000 bp` em `k >= 3` guildas, encerrando correrias de madrugada. | Libera aceleração calma multi-sazonal (**Tempo Sem Margens**). |

### 4.2. Progressão das Vinhetas Vivas de Lugar em Cinco Camadas (`T1`–`T5`)
| Camada | Transformação Visual da Cena (`Camada 7 Legada em Declínio` -> `Coletivo Florescente`) |
| :--- | :--- |
| **`T1` (`D_t > 8 000`, `F_eco < 3 000`)** | Cozinheiro solitário e suado raspando panelões queimados à meia-noite sob refletores duros, traineiras sob holofotes, marcas frenéticas de tratores e frascos de remédio ao lado de portas trancadas. |
| **`T2` (`D_t 6 001`–`8 000`)** | Fratura no canteiro-semente: Travas de Latão da Porta do Santuário deslizando suave ao fechar, bules de chá nos degraus durante mutirões rotativos e primeiras talhas ergonômicas aliviando a lombar. |
| **`T3` (`D_t 3 501`–`6 000`)** | Espinha híbrida: balneários hidrônicos `Zeta` soltando vapor ao lado de ruas silenciosas `<= 380 cB` enquanto vizinhos do grupo de alívio (`companionCareReliefPodBacked`) passeiam com os cães de quem está dormindo pelas trilhas do pomar. |
| **`T4` (`D_t 501`–`3 500`)** | Ritmo coerente: frentes em `NBIOME-03`/`05` concluídas na fresca da alvorada sob sombra alta, santuários geotermais e beliches de bordo silenciosos `<= 300 cB` e checagens matinais de `300 000 ms`. |
| **`T5` (`D_t <= 500`, `F_eco >= 8 200`)** | Coletivo Florescente: anciãos e jovens descansados dividindo festas de colheita sem pressa (`Lambda`), deslizes sazonais em **Tempo Sem Margens** e **Âncoras-Relíquia da Trava de Madeira da Porta do Santuário** desabrochando do sépia ao tom quente de madeira maciça. |

### 4.3. Teste Obrigatório da Mesa da Cozinha do Cidadão
| Critério | Resposta Concreta no Cotidiano (`Padrão A Cozinheira` — `SCN-SIGMA-BURNOUT`) |
| :--- | :--- |
| **1. Prova Sensorial (`10 anos` `Cidades` / `100 anos` `Terra`)** | Equipes rotativas de cozinha nunca ultrapassam `<= 15 h/sem` (`<= 900 min/sem`), `<= 4 000 bp` de concentração por guardião, `F_sigma >= 8 000 bp` ou `domesticCareTokenMinting == 0`. Correr a **Trava de Madeira e Latão da Porta do Santuário** (`<= 300 cB` no quarto) passa a cozinha suavemente ao **modo autoatendimento de despensa** (garrafas térmicas com caldo quente, pães do dia, marmitas nominais sem vigilância) enquanto o grupo de alívio passeia com o cão do morador (`companionCareReliefPodBacked == true`) e a Licença Duplo-Congelamento pausa todos os prazos `R_i(t)` e `Capa`. Em `100 anos`, navios de revezamento de `14 d` (`<= 900 min/sem`) e trocas preventivas de fogões e bombas de `300 000 ms` protegem igualmente cozinheiros e marinheiros. |
| **2. Teto de Trabalho & Dignidade (`<= 15 h/sem`)** | Filas de pedidos estritamente *pull-only*, abandono sem culpa em `< 50 ms` e zero rankings de "horas trabalhadas" mantêm cozinha, cuidado e lavagem de louça dentro de `<= 900 min/sem`, sem formulários de justificativa. |
| **3. Sabor na Falha & Amortecedores de Choque** | Cozinheiros exaustos queimam pão, escaldam as mãos e desistem; gatilhos locais `R0` de Schmitt (`8 500`/`4 500 bp`) e `DrudgeryAutomationQuestIntent` mecanizam a lavagem pesada de caldeirões antes que a fadiga se espalhe — mantendo o jantar diário firme via despensas de autoatendimento e núcleos de apoio. |
| **4. Alegria Diária** | Cantoria e chá de capim-santo quente durante mutirões comunitários, caminhadas silenciosas no pomar ao lado de um cão tranquilo sem conversa obrigatória e um banho quente (`+2 000 mK`) após o plantio de inverno. |

---

## 5. Lentes de Aplicação da Camada 6 Guiadas pelo Cenário (`0..N`) & Guardas SHACL Pré-Voo

*(Todas as Lentes do Cenário Sigma impõem `zeroOutboundSomaticDataVerified == true` — mantendo registros somáticos e limiares de Schmitt em `R0` estritamente voláteis e locais, expondo apenas `1` bit `STEWARD_UNAVAILABLE_RESTING` ou `64` bytes grosseiros `0x01` de folga via `col-commonsd` + `col-gatewayd`, com `HTTP 405` em escritas diretas `L1`–`L5`/`L7`.)*

| Escala | Lente de Domínio / Rota Âncora | Guardas SHACL Pré-Voo & Escopo de Leitura de Retorno (*Read-Back*) |
| :--- | :--- | :--- |
| **`Cidades` (`R3`–`R4`)** | **Trava Física da Porta do Santuário & Homeostato `RestShield`** (`r0:hardware_latch`, `sigma:rest`) | Reduz meta acústica do quarto para `<= 300 cB`, emite `1` bit `STEWARD_UNAVAILABLE_RESTING` (`UNCLAIM_GUILT_FREE`) em `< 50 ms`, mantém registros `ChillLoop` `1`-a-`5` e gatilhos Schmitt `8 500`/`4 500 bp` voláteis em `R0`. |
| **`Cidades` (`R3`–`R4`)** | **Rodízio de Mutirões, Mural Ergonômico & Agenda Hidrônica** (`sigma:workbee`, `zeta:hospitality`) | Gira círculos de tarefas com `0` token; promove tarefas repetidas em `UNCLAIM_GUILT_FREE` para `DrudgeryAutomationQuestIntent` (Leitura Determinística); reserva banhos `Zeta` (`<= 150 m` de tubulação) após turnos pesados. |
| **`Cidades` (`R3`–`R4`)** | **Lente de Santuário Acústico, Ritmo & Dispersão na Bacia** (`/api/l6/v1/horizons/watershed`) | Sobrepõe curvas de ruído `300`/`380`/`420`/`550 cB`, trilhas sombreadas de companheiros `BIOME-05`, limites `WBGT`, dispersão `<= 4 000 bp`, teto `<= 900 min/sem` e `F_sigma >= 8 000 bp` — bloqueando cortes prematuros de `D_t` ou novas obras quando a fadiga da bacia sobe. |
| **`Terra` (`R5`–`R6`)** | **Lentes de Fenologia, Capacidade de Suporte & Revezamento em Giros** (`/api/l6/v1/horizons/diplomacy`) | Sincroniza janelas sazonais de descanso (`120 d`/`150 d`, paradas de gelo marinho `180`–`240 d/ano`), rotações de `14 d` em `BIOME-09` (`autoDissolveOnCompletion`), `SUSPENDED_LOCAL_FLOOR_GUARD` (`< 4 500 bp`) e santuários geotermais (`311 150`–`315 150 mK`). |

---

## 6. Governança Policêntrica, Limites de Não-Coerção & Fissão Graciosa Cerimonial

* **Imunidade de Voz no Repouso & Licença de Cuidado (`V_i(t) = 10 000 bp + R_i(t)`):** O piso cívico não-decrescente `B = 10 000 bp` jamais diminui quando a taxa ativa cai a `0` sob `RestIntent` ou Licença Duplo-Congelamento (`CareLeaveDeclarationIntent`, que também congela intactos `R_i(t)` e prazos de recência do `Capa`).
* **Disjuntor Antimartírio & Zero Monetização do Cuidado:** A Camada 5 (`col-kmsd`) impede qualquer guilda de concentrar `> 4 000 bp` de carga em uma única pessoa (mínimo de `k >= 3` membros com treinamento cruzado) e proíbe constitucionalmente `domesticCareTokenMinting == 0`.
* **Alívio Não Coercitivo & Fissão Cerimonial `Psi` (`r5R6ZeroTerritorialCoercionVerified == true`):** Nem Macro-Guildas `R5` nem cartas de emergência podem recrutar à força cidades exaustas ou burlar `<= 900 min/sem` (`SUSPENDED_LOCAL_FLOOR_GUARD`); partilhas pacíficas do `Cenário Psi` mantêm intactas as garantias de Licença Duplo-Congelamento através das fronteiras.

---

## 7. Governando o Alcance da Camada 7 Virtual (`VLAN 40`, `H-SBR-7`)

| Modo de Alcance | Bacia Hidrográfica / Municipal (`Cidades`) | Continental / Intergovernamental (`Terra`) | Salvaguardas Constitucionais (`Zero Vazamento Biométrico`) |
| :--- | :--- | :--- | :--- |
| **1. Engajamento Transitório / Diplomático** | Compra coletiva priorizada por desgaste de talhas ergonômicas, lavadoras de pressão e atuadores atendendo `DrudgeryAutomationQuestIntent`; protocolos estatutários `INSS` / `NR-17` e licenças previdenciárias para guardiões híbridos (ponte de renda `Phi_t`). | Pactos virtuais de horas de quarto marítimo e descanso portuário na `VLAN 40` respeitando tripulações rotativas `<= 900 min/sem` (`col-adversaryd` DES, `H-SBR-7`). | Zero durações individuais de descanso, sinais de saúde ou registros `ChillLoop` atravessam `l6_l7.sock` (`zeroOutboundSomaticDataVerified == true`). |
| **2. Blindagem Puramente Defensiva** | **Porto Seguro Associativo de Mutirão (`Lei do Voluntariado 9608/1998`, `CF/88 Art. 5º XVII–XXI` & `SUS Lei 8080/1990` / `CAPS Lei 10216/2001`):** Protege mutirões rotativos de `0` token e cuidado mútuo contra assédio trabalhista mercantil e garante suporte não-manicomial via `SUS`/`UBS`. | Imunidade soberana impedindo seguradoras ou empregadores externos de intimar agendas de descanso ou cuidado das guildas. | Não-comercialização `domesticCareTokenMinting == 0`; limpeza em `< 100 ms` dos buffers voláteis de Schmitt em `R0` (`SigmaNodeDecommissionIntent`). |

---

## 8. Ciclo de Vida Autopoiético, Biomas Naturais (`NBIOME-01`..`12`), Sucessão e Reconciliação de Duas Jornadas

* **Co-Gênese Onda A no Dia 0 (`Caminho 1A`/`1B`), Evolução & Descomissionamento em `6` Portões:** Todo nó da Onda A (`Zero`/`Tau`) inicializa Travas do Santuário (`<= 300 cB` / `<= 380 cB`), **Retenção Autonômica de Baixa Manutenção**, filas *pull-only* e disjuntores de dispersão `<= 4 000 bp` no Dia `0` (além de resgate por farol para coletivos exaustos na Camada 7). `SigmaNodeEvolutionIntent` ensaia reduções de `D_t` em canários `Oasis` de `10 000` ticks e bloqueia cortes que empurrem o trabalho para `> 900 min/sem` ou `F_sigma < 8 000 bp`, descompilando Diffs Semânticos para pré-requisitos `Estágio II`/`III` ou coortes `Capa`. O **Descomissionamento em `6` Portões** preserva `100%` das Licenças Duplo-Congelamento intactas no `successorNodeDid`, migra missões de automação, desacopla sensores reed mantendo os ferrolhos mecânicos das portas funcionais, comprova `zeroOutboundSomaticDataVerified == true` e limpa buffers Schmitt de `R0` em `< 100 ms`.
* **Acoplamento aos Biomas Naturais:** Aplica pausas `WBGT <= 301 150 mK` ao amanhecer/entardecer (`NBIOME-01`/`03`/`04`), ciclos sazonais (`NBIOME-06`/`08`/`09`/`11`), rodízios de fadiga por cinzas vulcânicas (`NBIOME-07`/`10`) e balneários geotermais em riftes.
* **Sucessão de Avatar (`avatar_lineage_engine.hpp`):**
  * *Alta Cultivação (`>= 7 000 bp`):* Eleva `sigma_homeostasis_bp`, reduz `neuroticism_bp` do sucessor, amplia `lifespan_expectancy_years` e destrava o ritmo sereno **Tempo Sem Margens** (`active_reputation_bp <= 1 500 bp` após `Wisdom_Anchor` no `Cenário Fi`).
  * *Sobrecarga Crônica / Martírio (`< 4 200 bp`):* O excesso de trabalho faz emergir estocasticamente sucessores **`TRAIT_BURNOUT_REFORMER`** dedicados a quebrar a dependência de "heróis" e impor o descanso.
* **Duas Jornadas & Reconciliação (`CrossScaleReconciliationRecord`, `0x01`):** Fixa `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, anti_burnout_headroom_bp)`. Sempre que as `Cidades` caem abaixo de `anti_burnout_headroom_bp < 4 500 bp`, a `Terra` bifurca deterministicamente em `towns_epoch_tick`, dispara `SUSPENDED_LOCAL_FLOOR_GUARD` (`0` envio ou exportação forçada), reveza `k >= 3` pares descansados, registra uma **Revisão da Crônica em Papel de Trapo `Iota`** e faz desabrochar **Âncoras-Relíquia do Alto Tietê / Rio Claro** (**Travas de Madeira da Porta do Santuário** entalhadas à mão) do sépia de arquivo para tons quentes de madeira viva.

---

## 9. Especificação Estocástica em Cascata (`stochastic_manifest.json`) e Portões (`HG1`–`HG6`)

### A. Ponte Estocástica `Oasis (0x01) -> Horizons: Cidades`
| Fenômeno | Modo | Regra Determinística / Prior & Sinais de Ajuste (*Nudging*) |
| :--- | :--- | :--- |
| **Teto de Concentração, Repouso & Ritmo** | **Determinístico** | Teto `<= 4 000 bp` por guardião, `<= 900 min/sem`, `F_sigma >= 8 000 bp`, travas `<= 300 cB` / `<= 380 cB`, Schmitt `8 500`/`4 500 bp` em `R0`, `RestIntent < 50 ms`, `domesticCareTokenMinting == 0`. |
| **Cascata de Martírio do Guardião (`towns_steward_martyrdom_cascade`)** | **Estocástico** | `base_hazard_rate_bp = 2500`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 6000` (`anti_burnout_headroom_bp`), `peer_weight_bp = 4000`, `max_nudge_delta_bp = 2200`, `variance_envelope_bp = 1000`. |
| **Sobrecarga Sazonal de Cuidado ou Calor (`towns_seasonal_care_or_heat_overload`)** | **Estocástico** | `base_hazard_rate_bp = 2200`, `irreducible_floor_bp = 100`, `oasis_weight_bp = 5500`, `peer_weight_bp = 4500`, `max_nudge_delta_bp = 1900`, `variance_envelope_bp = 1100` (`WBGT >= 301 150 mK`). |
| **Quebra por Trabalho Braçal Estágio I (`towns_stage1_drudgery_breakdown`)** | **Estocástico** | `base_hazard_rate_bp = 1900`, `irreducible_floor_bp = 75`, `oasis_weight_bp = 6500` (`stage3_fleet_ratio_bp`), `peer_weight_bp = 3500`, `max_nudge_delta_bp = 1700`, `variance_envelope_bp = 900`. |

### B. Ponte Estocástica `Horizons: Cidades (0x01) -> Horizons: Terra`
| Fenômeno | Modo | Regra Determinística / Prior & Sinais de Ajuste (*Nudging*) |
| :--- | :--- | :--- |
| **Rotações `14 d`, Geotermal & Guarda de Piso** | **Determinístico** | Trocas de `14 d` dentro de `<= 900 min/sem`, `autoDissolveOnCompletion == true`, `SUSPENDED_LOCAL_FLOOR_GUARD` em `< 4 500 bp`, beliches `<= 300 cB`, `500 bp` lastro de alegria culinária. |
| **Surto de Fadiga em Macro-Guilda (`earth_macro_guild_fatigue_surge`)** | **Estocástico** | `base_hazard_rate_bp = 2600`, `irreducible_floor_bp = 100`, `towns_weight_bp = 6000` (`anti_burnout_headroom_bp`, `stage3_corridor_ratio_bp`, `D_t`), `peer_weight_bp = 4000` (`solidarity_swarm_readiness_bp`), `max_nudge_delta_bp = 2400`, `variance_envelope_bp = 1200`, padrão `NEUTRAL_BUREAUCRACY`. |
| **Acidente por Fadiga em Corredor (`earth_corridor_fatigue_accident`)** | **Estocástico** | `base_hazard_rate_bp = 1900`, `irreducible_floor_bp = 100`, `towns_weight_bp = 6000`, `peer_weight_bp = 4000`, `max_nudge_delta_bp = 1700`, `variance_envelope_bp = 1000`. |

### C. Portões de Verificação (`HG1`–`HG6`)
* **`HG1`:** Zero ponto flutuante IEEE-754; repetição determinística `SplitMix64` bit a bit idêntica em `40 anos` (`Cidades`) e `300 anos` (`Terra`).
* **`HG2`:** `zeroOutboundSomaticDataVerified == true`; zero relógios cardíacos, durações de descanso ou registros `ChillLoop` saem de `R0`.
* **`HG3`:** `r5R6ZeroTerritorialCoercionVerified == true`, `domesticCareTokenMinting == 0`, piso `V_i(t)` preservado durante `RestIntent` / Licença Duplo-Congelamento, sucessores não hereditários em `<= 1 500 bp`.
* **`HG4`:** Folga `anti_burnout_headroom_bp` e `stage3_corridor_ratio_bp` positivas reduzem monotonicamente os *priors* de martírio e acidente acima de `irreducible_floor_bp >= 50 bp`.
* **`HG5`:** Limites `WBGT`, fenologia, intertravamentos cársticos, santuários geotermais e **Teste da Mesa da Cozinha do Cidadão** verificados.
* **`HG6`:** `QUALITY_HARDWARE_ROOT (0x02)` rejeitado (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`); zero ingestão viva da Camada 7 (`H-SBR-7`).
