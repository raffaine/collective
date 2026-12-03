# Macrocenário Ômicron: Parentesco Escolhido, Antimoralismo & Saída Unilateral de Porto Seguro (`SCN-OMICRON-KIN`)

* **Identificador Canônico do Cenário:** `SCN-OMICRON-KIN` (Correspondência 1-para-1 com [docs/scenarios/omicron_kinship/bra/README.md](../../../scenarios/omicron_kinship/bra/README.md))
* **Onda Horizontal:** `Onda C` (Cuidado, Parentesco, Aprendizagem & Abrigo Desmercantilizado)
* **Cobertura Horizons:** **Horizons: Cidades** (`R3`–`R4`) · **Horizons: Terra** (`R5`–`R6`)
* **Âncora Hidrográfica de Referência:** `Bacia do Alto Tietê & Rio Claro (SP)` (`~12 000 km2`, `7` cidades/núcleos `BIOME-01`..`06`, núcleo `NBIOME-06` + terraços de refúgio entre cidades `BIOME-02`/`03` -> estuário `NBIOME-12` Baixada Santista)
* **Biomas Naturais Planetários Primários:** `NBIOME-02`, `03`, `04`, `05`, `06`, `07`, `10`, `12` (redundância de geoperigos entre placas tectônicas assegura que nenhum sismo, chuva de cinzas ou colapso de aquitardo aprisione parentes em fuga)
* **Vínculo ao Conselho:** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Manifesto Estocástico:** [stochastic_manifest.json](../stochastic_manifest.json)
* **Contraparte Local Oasis (`pt-BR`):** [docs/scenarios/omicron_kinship/bra/README.md](../../../scenarios/omicron_kinship/bra/README.md)
* **Registro de Decisões Arquiteturais:** [CHANGELOG.md](../CHANGELOG.md)
* **Edição Canônica em Inglês (`EN-US`):** [../README.md](../README.md)

---

## 1. Visão Vertical de Escala: Oasis (`R0`–`R2`) -> Cidades do Alto Tietê / Rio Claro (`R3`–`R4`) -> Terra Planetária (`R5`–`R6`)

O Cenário Ômicron protege tanto a **pluralidade das famílias escolhidas** quanto a **liberdade material instantânea de saída**, recusando igualmente o aprisionamento doméstico capitalista e o policiamento moralista comunitário:

* **Fundação Oasis (`R0`–`R2`):** Acopla **Domínio A (`OmicronKinshipCovenantNode`)** e **Domínio B (`OmicronSafeHarborRefugeNode`)**: pactos pluralísticos **`SovereignKinshipCovenant`** `N >= 2` (+ procurações médicas individuais externas) compilados deterministicamente em **`RicardianKinshipLegalArmorV50`** (**`Tema 622 do STF` & `Provimentos CNJ 63 e 83`** para multiparentalidade e filiação socioafetiva, **`Art. 1723 do Código Civil` & `ADPF 132`** para união estável e convivência, **`Res. CFM 1995/2012`** para Testamento Vital, diretivas antecipadas e visitação em UTI, e aditivos de **`TTC` — `Lei 13465/2017`** para direito real de habitação); o **Firewall Antimoralismo (`SCHEMA_VIOLATION_MORALISTIC_OVERREACH`)** barrando intromissão de assembleias na vida íntima `R0` de adultos consentidores; **Saída Unilateral de Porto Seguro em 1 Toque e `< 500 ms` (`SafeHarborSeveranceIntent`)** (`exitConsentQuorumRequired == 1`, zero co-assinatura de parceiro, zero mediação forçada, rotação de fechadura `ATECC608A`, suíte de refúgio `Zeta` não fofocada `>= 500 bp`, perímetro `No-Transit` de `150 m` alinhado à `Lei Maria da Penha — Lei 11340/2006` e piso independente `B_baseline = 10 000 bp`); **Chave Física de Desconexão `R_1` do Santuário** + `CustomarySanctuaryAndShiftSwapIntent`; e **`P4` `AnonymousSafeHarborRefugePassV50`** (`0 BCC`) para sobreviventes de violência doméstica ou expulsão familiar que chegam sem documento.
* **Horizons: Cidades (`Bacia do Alto Tietê & Rio Claro` `R3`–`R4`):** Distribui suítes de refúgio não fofocadas `>= 500 bp` entre **no mínimo `k >= 3` cidades distintas da bacia** (nunca concentrando sobreviventes num único prédio estigmatizado), resguardadas dentro de cercas vivas nativas acústicas `No-Transit` de `150 m` (`<= 400 cB` de silêncio), enquanto o redimensionamento modular de suítes em *Kigumi* dentro de quadras `BIOME-02`/`03` já existentes absorve separações ou fusões de núcleos com `0 ha` de espraiamento sobre várzeas de `100 anos` ou refúgios `Zona 5` (`0` listas de parentesco `R0` cruzando `l6_l7.sock`).
* **Horizons: Terra (`R5`–`R6` Continental & Planetário, `300 anos`, `3`–`8` Gerações):** Emparelha polos de refúgio entre províncias tectônicas e geológicas independentes com pranchas offline de DEM e estabilidade de encostas; espelha redes históricas fluidas de parentesco de `10 000 anos` para que mudanças climáticas de famílias integrem-se com fluidez ao teto de `<= 500 bp/ano` da bacia acolhedora; transporta relíquias seladas de `R0` (`<= 2 000 000 cm3`, `<= 250 000 000 mg`) e animais companheiros sem GPS por corredores `Beta`; e vincula pactos `Treaty_CID` `R5` contra extradição de `R0_GUEST` ou fechamento de fronteiras durante **A Tentação da Emergência**.

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Camada 1b-Micro, R0-R2)"]
        O1["Pacto Pluralístico + Blindagem Ricardiana STF 622/CNJ/CFM/TTC"]
        O2["Saída Porto Seguro < 500 ms (ATECC608A, Antimoralismo, Chave R_1)"]
    end
    subgraph Towns["Horizons: Cidades — Alto Tietê / Rio Claro (R3-R4)"]
        T1[">= 500 bp Refúgios Sem Fofoca em k >= 3 Cidades (Tampões 150 m)"]
        T2["Redimensionamento Modular Zero-Espraiamento & Troca de Turnos Culturais"]
    end
    subgraph Earth["Horizons: Terra — 12 Biomas (R5-R6, 300 anos)"]
        E1["Corredores de Fuga Interplacas & Pranchas Estáticas de Encosta"]
        E2["Relés de Asilo Sem GPS (<= 250 kg Relíquias + Conveses Pet)"]
        E3["Treaty_CID Não-Extradição & Recusa de Bloqueio na Tentação"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T1
    T1 <-->|"Suítes Zeta & Escudos Lei 11340/2006"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64B, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Zero Fofoca de Listas & Modelos Ricardianos R6"| E2
    E2 -->|"Pacto de Não-Extradição Cenário Psi"| E3
```

---

## 2. Como a Camada 7 Virtual Falha com a Sociedade, a Ecologia e a Litosfera em Macroescala

*(Modelado estritamente por representantes virtuais determinísticos na `VLAN 40` do `col-adversaryd` em DES sob `H-SBR-7`; nenhum cartório civil, fiscalização municipal excludente ou base judicial de inventário jamais se conecta.)*

### A. Modos de Falha na Bacia & Biorregião (`Horizons: Cidades`)
* **Falha com a Sociedade:** Aprisionamento econômico, contas conjuntas congeladas e escassez de abrigos mantêm sobreviventes presos a parceiros coercitivos; o direito sanguíneo mononormativo barra parceiros queer e famílias escolhidas das UTIs e da sucessão; "círculos de mediação" compulsórios revitimizam quem está fugindo; regras de zoneamento contra "pessoas não aparentadas" criminalizam a coabitação solidária de múltiplos adultos.
* **Falha com a Ecologia & a Litosfera:** O zoneamento fragmentado focado apenas na casa nuclear impulsiona o espraiamento suburbano redundante sobre terras agrícolas `BIOME-05` cada vez que famílias se separam ou unem, enquanto abrigos visíveis em avenidas ruidosas traumatizam tanto moradores em recuperação quanto corredores de fauna silvestre.

### B. Modos de Falha Continental & Planetária (`Horizons: Terra`)
* **Falha com a Sociedade:** Vistos nacionais rígidos, travas de direito de família e cadastros persecutórios de guarda aprisionam parentes marginalizados dentro de regiões hostis ou em colapso — dividindo lares entre jurisdições e policiando costumes privados sob pretextos moralistas.
* **Falha com a Ecologia & a Litosfera:** Concentrar parentes em fuga em acampamentos caóticos ao longo de fronteiras áridas (`NBIOME-03`/`04`) arranca a vegetação e rebaixa lençóis freáticos em `10 anos`, enquanto traçar rotas de fuga às cegas sobre escarpas de deslizamento ou várzeas inundadas multiplica fatalidades em tempestades.

---

## 3. Fundamentos Biofísicos, Geológicos, Evolutivos e Logísticos

### 3.1. Tampões Silenciosos de Santuário & Flexibilidade Modular Sem Espraiamento (`Cidades`)
* **Santuários em Cercas Vivas `No-Transit` de `150 m`:** Suítes distribuídas de refúgio `>= 500 bp` situam-se recolhidas dentro de **perímetros de cercas vivas espinhosas nativas `No-Transit` de `150 m`** (juridicamente alinhados à `Lei 11340/2006`), amortecendo ruído de rua para `<= 400 cB` enquanto atuam como corredores de aves canoras e polinizadores (`0 mg` veneno).
* **Redimensionamento Modular Zero-Espraiamento (`BIOME-02`/`03`):** Divisórias móveis em *Kigumi* dentro de quadras `TTC`/`ZEIS` existentes reconfiguram cômodos suavemente quando pactos pluralísticos crescem, acolhem idosos ou se dividem após uma ruptura `< 500 ms` — absorvendo transições sociais com **`0 ha` perdidos sobre várzeas de `100 anos` ou refúgios `Zona 5 >= 5 000 bp`**.

### 3.2. Dispersão Não Fofocada Entre Cidades (`k >= 3` Cidades)
* **Localização Antiestigma Multicidades:** O planejamento habitacional distribui suítes permanentes de refúgio `>= 500 bp` entre **no mínimo `k >= 3` cidades distintas do Alto Tietê / Rio Claro** dentro de zonas caminháveis `<= 200 m` das cozinhas `Gama` (`<= 400 bp` rampas), evitando que um único "bloco de abrigo" vire gargalo inseguro ou alvo social.
* **Segurança Invisível & Reciprocidade Cultural:** Quiosques de vestíbulo liberam `AnonymousSafeHarborRefugePassV50` discretamente ao lado de chaves comuns de biblioteca e balneário comunitário (`0` alarme público, `0` transmissão de lista por `l6_l7.sock`), enquanto agendas partilhadas automatizam trocas de turno em dias sagrados (`CustomarySanctuaryAndShiftSwapIntent`) mantendo cozinhas e postos clínicos cobertos.

### 3.3. Corredores Geológicos de Santuário Interplacas (`Terra`)
* **Redundância de Geoperigos Entre Províncias:** Rotas transbiorregionais de `SafeHarborSeveranceIntent` emparelham polos irmãos em placas tectônicas e bacias hidrográficas independentes (`NBIOME-02`, `05`, `06`, `07`, `10`, `12`) para que um inverno de cinzas vulcânicas, ressaca costeira ou falha de aquitardo argiloso `NBIOME-04`/`08` em uma região nunca bloqueie refúgio limpo em outra.
* **Pranchas Litológicas Estáticas de Fuga Offline:** Alforjes portáteis de refúgio `R0` trazem cartas estáticas de DEM e estabilidade de encostas guiando viajantes sem rastreamento por terraços de cascalho (`Ksi`) longe de escarpas de falha, siltes liquefazíveis e vales lavados por enchentes.

### 3.4. Parentesco Fluido Histórico, Mudança de Relíquias `250 kg` & Travessias de Santuário (`Terra`)
* **História Encontra Ecologia (`10 000 anos` de Parentesco Fluido):** Culturas duradouras construíram resiliência pelo parentesco adaptativo — redes insulares polinésias *hanai* (`NBIOME-12`) e laços verticais andinos de *compadrazgo* (`NBIOME-10`) moviam famílias sazonalmente entre microclimas sem favelização predatória. `Horizons: Terra` une essa elasticidade social ao teto de `<= 500 bp/ano` de recepção para que migrações jamais rompam as esponjas da bacia acolhedora (`F_eco`).
* **Realocação Sem GPS & Proteção de Companheiros (`Corredores Beta`):** Realocações transbiorregionais `< 500 ms` viajam em ferrovias elétricas de `160 kj_per_t_km` e catamarãs a vela de `35 kj_per_t_km` com **`gpsTrackingHardwareInstalled == false`**, acesso `0 BCC` (`P4` `AnonymousSafeHarborRefugePassV50`), cofres selados de relíquias `R0` (`<= 2 000 000 cm3`, `<= 250 000 000 mg` = `250 kg`/família) e conveses para animais companheiros (`companionAnimalSeveranceOrPetRentBanned == true`, biossegurança `0 mg` veneno).

---

## 4. Jogabilidade Orientada a Eventos, Três Domínios, Vinhetas (`T1`–`T5`) e o Teste da Mesa da Cozinha

* **Calibração dos Três Domínios (`Horizons: Cidades` & `Horizons: Terra`):**
  * **O Santuário:** Saída Unilateral de Porto Seguro em 1 Toque `< 500 ms` (`exitConsentQuorumRequired == 1`, zero co-assinatura, zero mediação, rotação de fechadura `ATECC608A`), Chave Física de Desconexão `R_1` do Santuário, piso independente `B_baseline = 10 000 bp` e passes `R0_GUEST` para sobreviventes.
  * **O Alicerce:** `SovereignKinshipCovenant` `N >= 2` (+ procurações individuais), `RicardianKinshipLegalArmorV50` (`Tema 622 STF` / `CNJ 63 & 83` / `Art. 1723 CC` / `CFM 1995/2012` / `TTC Lei 13465/2017` / `Lei 11340/2006`), refúgios não fofocados `>= 500 bp` em `k >= 3` cidades, tampões `No-Transit` de `150 m`, rotas de asilo interplacas e transporte de relíquias `250 kg`.
  * **A Alma:** Inabalável **Firewall Antimoralismo (`SCHEMA_VIOLATION_MORALISTIC_OVERREACH`)**, trocas recíprocas em dias sagrados e pertencimento digno livre de vigilância moralista de vizinhos.
* **Arco de Crise na Terra (*A Tentação da Emergência*):** Durante pânicos fronteiriços em `SYSTEMIC_CRISIS`, províncias atemorizadas pressionam seu Enviado a suspender portos de asilo interbacias ou impor mediação de reconciliação antes de ceder moradia de saída. Recusar a coerção preserva `r5R6ZeroTerritorialCoercionVerified == true`, mantém parentes `R0_GUEST` não extraditáveis através de divisões `Cenário Psi` e arquiva governança íntegra por séculos.
* **Esquema Topológico de Cinco Pistas (`Modal 3`, Zero GIS):** Exibe `(a)` folga agregada de refúgio na bacia (`>= 500 bp`, zero pinos de quartos `R0`), `(b)` estado dos tampões `No-Transit` de `150 m`, `(c)` vínculos interurbanos de corredor seguro `Beta`, `(d)` saldo de passes `P4` e trocas de turno cultural e `(e)` âncora do Avatar na bacia e custo `d`.

### 4.1. Arco de Construção Multi-Anual em Três Batidas (`2`–`5 anos`, Blindagem Ricardiana & Portos Seguros no Alto Tietê / Rio Claro)
| Batida da Crônica | Janela Típica | Fricção Humana / Camada 7 Virtual & Resolução | Efeito na Vinheta & Linha do Tempo |
| :--- | :---: | :--- | :--- |
| **Batida 1 — Fricção Hospitalar & de Coabitação na L7 Virtual** | `1`–`6 meses` | `col-adversaryd` `VLAN 40` aciona códigos hospitalares e restrições a "não aparentados" recusando visitação à família escolhida; `V_i(t)` ratifica `RicardianKinshipLegalArmorV50` (`Tema 622 STF` / `ADPF 132` / `CFM 1995/2012` / `TTC`). | Compila cartões de procuração verificáveis e chaves residenciais `R_1` (`T1` -> `T2`). |
| **Batida 2 — Sigilo do Refúgio & Teste de Estresse Antimoralismo** | `1`–`2 anos` | Vizinhos bem-intencionados exigem atas de mediação ou tutela da assembleia sobre lares privados; o Firewall Antimoralismo (`SCHEMA_VIOLATION_MORALISTIC_OVERREACH`) e a dispersão sem fofoca `>= 500 bp` em `k >= 3` cidades blindam a privacidade (`T2`–`T3`). | Desloca a vinheta para varandas serenas de refúgio entre cercas vivas `T2`–`T3`. |
| **Batida 3 — Reciprocidade de Asilo nas `7` Cidades** | `2`–`5 anos` | Saída unilateral `< 500 ms` e reciprocidade em dias sagrados amadurecem nas `7` cidades, derrubando os *priors* de choque de violência doméstica e ruptura familiar. | Acelera a linha do tempo para pertencimento pacífico `T4`–`T5`. |

### 4.2. Progressão das Vinhetas Vivas de Lugar em Cinco Camadas (`T1`–`T5`)
| Camada | Transformação Visual da Cena (`Camada 7 Legada em Declínio` -> `Coletivo Florescente`) |
| :--- | :--- |
| **`T1` (`D_t > 8 000`, `F_eco < 3 000`)** | Catracas trancadas de inventário, salas de espera fluorescentes de hospital barrando família escolhida, portas de pensão com placa "Sem Vagas" e câmeras ao longo de corredores superlotados. |
| **`T2` (`D_t 6 001`–`8 000`)** | Fratura no canteiro-semente: saguões de madeira maciça equipados com chaves físicas de latão `R_1` de desconexão, fechaduras discretas `ATECC608A` e gavetas silenciosas de chaves no vestíbulo. |
| **`T3` (`D_t 3 501`–`6 000`)** | Espinha híbrida: cercas vivas espinhosas floridas de `150 m` envolvendo soleiras ensolaradas onde marmitas de caldo fresco repousam em calma junto a portas de refúgio sem fofoca. |
| **`T4` (`D_t 501`–`3 500`)** | Santuário coerente: apartamentos modulares em *Kigumi* reconfigurando-se com leveza para acolher idosos e co-pais, enquanto catamarãs levam arcas de relíquias de `250 kg` entre portos seguros. |
| **`T5` (`D_t <= 500`, `F_eco >= 8 200`)** | Coletivo Florescente: mesas de festa iluminadas à luz de velas entre múltiplos parentescos trocando turnos de forno com alegria entre tradições enquanto **Âncoras-Relíquia das chaves de refúgio de latão `ATECC608A`** ancoram a diplomacia da `Terra`. |

### 4.3. Teste Obrigatório da Mesa da Cozinha do Cidadão
| Critério | Resposta Concreta no Cotidiano (`Padrão A Cozinheira` — `SCN-OMICRON-KIN`) |
| :--- | :--- |
| **1. Prova Sensorial (`10 anos` `Cidades` / `100 anos` `Terra`)** | Quando alguém aciona em `< 500 ms` 1-Toque o `SafeHarborSeveranceIntent` (`exitConsentQuorumRequired == 1`, zero mediação), uma suíte discreta `>= 500 bp` dentro de um jardim `No-Transit` de `150 m` acolhe a pessoa (`P4` `AnonymousSafeHarborRefugePassV50`, `B_baseline = 10 000 bp`) com sopa de legumes fumegante e pão crocante deixados na soleira — zero interrogatório. Pactos mútuos via NFC imprimem procurações de saúde aceitas em hospitais externos, enquanto chaves físicas `R_1` deixam famílias celebrarem datas sagradas sem intrusão. Em `100 anos`, travessias limpas entre biorregiões acolhem parentes com animais e `250 kg` de relíquias intactos. |
| **2. Teto de Trabalho & Dignidade (`<= 15 h/sem`)** | Compiladores jurídicos Ricardianos automatizados e trocas de turno entre vizinhos eliminam triagens hostis, mantendo o apoio à hospitalidade serenamente dentro de `<= 900 min/sem`. |
| **3. Sabor na Falha & Amortecedores de Choque** | Se muros fronteiriços ou parceiros coercitivos tentam bloquear a saída, rotas geológicas interplacas, suítes ocultas em `k >= 3` cidades e despensas de `90 d` impedem exposição, fome ou retorno forçado. |
| **4. Alegria Diária** | Parentes escolhidos repartindo ensopado festivo atrás de sebes tranquilas, seguros de que o afeto é livre porque qualquer pessoa pode sair com dignidade a qualquer instante. |

---

## 5. Lentes de Aplicação da Camada 6 Guiadas pelo Cenário (`0..N`) & Guardas SHACL Pré-Voo

*(Todas as Lentes do Cenário Ômicron bloqueiam saída de grafos de parentesco por `l6_l7.sock`, impõem particionamento sem fofoca dos refúgios, rejeitam moralismo no pré-voo SHACL e retornam `HTTP 405` para escritas diretas `L1`–`L5`/`L7`.)*

| Escala | Lente de Domínio / Rota Âncora | Guardas SHACL Pré-Voo & Escopo de Leitura de Retorno (*Read-Back*) |
| :--- | :--- | :--- |
| **`Cidades` (`R3`–`R4`)** | **Estúdio Pacto de Parentesco, Antimoralismo & Blindagem Ricardiana** (`kin:covenant`, `gov:ratify`) | Leitura Determinística lenta sobre Procuração de Saúde, `Tema 622 STF` / `CNJ 63 & 83` / `CFM 1995/2012` / `TTC Lei 13465/2017` (`N >= 2` + solo); bloqueia propostas moralistas via `SCHEMA_VIOLATION_MORALISTIC_OVERREACH`. |
| **`Cidades` (`R3`–`R4`)** | **Roteador 1-Toque de Refúgio Porto Seguro Sem Fofoca** (`kin:safe_exit`, `r0:hardware_latch`) | Execução instantânea `< 500 ms` (`exitConsentQuorumRequired == 1`, zero atraso de *read-back*); gira chaves `ATECC608A`, provisiona refúgio `>= 500 bp` em `k >= 3` sem fofoca CRDT ao lar anterior e aciona tampão `No-Transit` de `150 m`. |
| **`Terra` (`R5`–`R6`)** | **Lente de Corredor de Asilo, Redundância de Placas & Relíquias** (`/api/l6/v1/horizons/corridor`) | Emparelha portos disjuntos em geoperigos com cartas DEM offline de declividade, impõe passagem sem GPS (`0 BCC`), sela carga de relíquias/companheiros `<= 250 kg` e protege o teto local `<= 500 bp/ano`. |
| **`Terra` (`R5`–`R6`)** | **Estúdio Transbiorregional de Porto Seguro & Carapaça** (`/api/l6/v1/horizons/diplomacy`) | Verifica `r0KinshipRosterPublicExposureCount == 0`, impõe não-extradição de `R0_GUEST` através de fronteiras `Cenário Psi` e difunde minutas jurídicas abertas de asilo por diodos ópticos unidirecionais `R6`. |

---

## 6. Governança Policêntrica, Limites de Não-Coerção & Fissão Graciosa Cerimonial

* **Paridade Individual Independente (`V_i(t) = 10 000 bp + R_i(t)`):** Dentro de cada `SovereignKinshipCovenant` diádico ou `N`-ário, cada adulto detém seu próprio DID em hardware e direito inalienável `B_baseline = 10 000 bp` a teto, comida e saúde — destruindo a dependência econômica dentro do lar.
* **O Firewall Antimoralismo & Silêncio Físico `R_1`:** Nenhuma assembleia municipal ou guilda `R5` pode legislar sobre relações afetivas consentidas entre adultos, autonomia corporal ou retiros espirituais dentro de `R0`/`R1` (`moralisticOverreachPermitted == false`), restringindo regras comuns aos intertravamentos objetivos de segurança `Capa` em máquinas compartilhadas.
* **Fissão Cerimonial `Psi` & Não-Extradição (`r5R6ZeroTerritorialCoercionVerified == true`):** Biorregiões divergentes permanecem constitucionalmente obrigadas a nunca extrapolar ou extraditar refugiados `P4` `R0_GUEST` entre costuras `Cenário Psi` nem invalidar reconhecimentos `RicardianKinshipLegalArmorV50`.

---

## 7. Governando o Alcance da Camada 7 Virtual (`VLAN 40`, `H-SBR-7`)

| Modo de Alcance | Bacia Hidrográfica / Municipal (`Cidades`) | Continental / Intergovernamental (`Terra`) | Salvaguardas Constitucionais (`Zero Exportação de Parentesco`) |
| :--- | :--- | :--- | :--- |
| **1. Engajamento Transitório / Diplomático** | Desacoplamento tributário/previdenciário de dependência (faixas fiscais `Phi_t` jamais restringem o formato interno do `SovereignKinshipCovenant`); abrigo de sobrevivência `R0_GUEST` imediato (`Tau` `Caminho 4`) sem taxa nem documento. | Reciprocidade portuária virtual na `VLAN 40` para procurações hospitalares de famílias escolhidas e realocação de porto seguro dentro da DES do `col-adversaryd` (`H-SBR-7`). | Zero listas de parentesco `R0`, ponteiros de guarda ou eventos de ruptura cruzam `l6_l7.sock` (`r0KinshipRosterPublicExposureCount == 0`). |
| **2. Blindagem Puramente Defensiva** | **Blindagem Ricardiana (`Tema 622 STF`, `CNJ 63/2017 & 83/2019`, `Art. 1723 CC / ADPF 132`, `Res. CFM 1995/2012`), `TTC` (`Lei 13465/2017`) & `Lei Maria da Penha` (`Lei 11340/2006`):** Defende acesso a UTI, guarda e moradia com grafos internos purgados em `l6_l7.sock` e conformidade `LGPD` (`Lei 13709/2018`). | Porto seguro soberano de asilo bloqueando intimações de rastreamento de coerção doméstica de consultar suítes não fofocadas `Zeta` ou registros de trânsito `Beta`. | Integridade da saída unilateral `< 500 ms`; limpeza KMS `< 100 ms` purgando caches efêmeros de ruptura. |

---

## 8. Ciclo de Vida Autopoiético, Biomas Naturais (`NBIOME-01`..`12`), Sucessão e Reconciliação de Duas Jornadas

* **Gênese em Duplo Domínio (`OmicronKinshipCovenantNode` + `OmicronSafeHarborRefugeNode`) & Descomissionamento em `6` Portões:** Inicializa pactos pluralísticos, `RicardianKinshipLegalArmorV50`, chaves físicas de faca `R_1`, refúgios `>= 500 bp` e fechaduras inteligentes `ATECC608A` (portas NFC offline `Estágio II` substituindo fechaduras de nuvem em testes Oasis de latência de `10 000` ticks) e executa **Encerramento Seguro para Sobreviventes em `6` Portões**: zero abandono de refúgio (`100%` de transferência de `R0_GUEST` ativos e tampões `No-Transit` de `150 m`), migração intacta de procurações/visitação em UTI/anéis `Delta`, entrega via `Beta` de `<= 250 kg` de relíquias pessoais (`0` desperdício), expurgo criptográfico de registros de roteamento de saída junto à exportação `BBS+` de certificados de assessoria jurídica, verificação de saldo `0 BCC` + liberação de concessões e zeroização KMS em `< 100 ms`.
* **Acoplamento aos Biomas Naturais:** Distribui refúgios por placas distintas (`NBIOME-02`/`05`/`06`/`07`/`10`/`12`), previne degradação por acampamentos em terras secas (`NBIOME-03`/`04`) via preenchimento modular compacto (teto de recepção `<= 500 bp/ano`) e preserva `>= 5 000 bp` de habitat silvestre intocado.
* **Sucessão de Avatar (`avatar_lineage_engine.hpp`):**
  * *Alta Cultivação (`>= 7 000 bp`):* Forma guardiões **`TRAIT_BRIDGE_MIGRANT`** e **`DIPLOMATIC_MEDIATOR`** (`active_reputation_bp <= 1 500 bp` pós-`Wisdom_Anchor`) guardando a hospitalidade entre fronteiras sem invadir vidas privadas.
  * *Baixa Cultivação / Barreira Burocrática (`< 4 000 bp`):* Atritos burocráticos de saída elevam estocasticamente reformadores de direitos civis e porto seguro.
* **Duas Jornadas & Reconciliação (`CrossScaleReconciliationRecord`, `0x01`):** Fixa `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, anti_burnout_headroom_bp)`. Se o Alto Tietê / Rio Claro atingir seu teto de absorção de refúgio `<= 500 bp/ano` durante uma crise regional (`SUSPENDED_LOCAL_FLOOR_GUARD`), a `Terra` reexecuta deterministicamente a partir de `towns_epoch_tick` redirecionando famílias excedentes para placas irmãs disjuntas sem revelar um único quarto `R0`, grava uma **Revisão da Crônica em Papel de Trapo `Iota`** e faz desabrochar **Âncoras-Relíquia do Alto Tietê / Rio Claro** (**chaves de refúgio em latão escovado `ATECC608A`**) da tinta sépia para latão reluzente.

---

## 9. Especificação Estocástica em Cascata (`stochastic_manifest.json`) e Portões (`HG1`–`HG6`)

### A. Ponte Estocástica `Oasis (0x01) -> Horizons: Cidades`
| Fenômeno | Modo | Regra Determinística / Prior & Sinais de Ajuste (*Nudging*) |
| :--- | :--- | :--- |
| **Saída Instantânea, Antimoralismo & Dispersão** | **Determinístico** | `safe_harbor_execution_max_ms <= 500`, `exitConsentQuorumRequired == 1`, zero mediação, `moralisticOverreachPermitted == false`, refúgios `>= 500 bp` em `k >= 3` cidades, `No-Transit` `150 m` (`<= 400 cB`), `0` vazamento de lista `R0`, `B_baseline = 10 000 bp`. |
| **Fricção L7 Virtual de Reconhecimento Jurídico (`towns_l7_legal_recognition_friction`)** | **Estocástico** | `base_hazard_rate_bp = 2400`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 5000` (`RicardianKinshipLegalArmorV50`), `peer_weight_bp = 5000`, `max_nudge_delta_bp = 2100`, `variance_envelope_bp = 1100` + `col-adversaryd` DES. |
| **Surto de Demanda de Refúgio (`towns_safe_harbor_refuge_surge`)** | **Estocástico** | `base_hazard_rate_bp = 1900`, `irreducible_floor_bp = 75`, `oasis_weight_bp = 5500`, `peer_weight_bp = 4500`, `max_nudge_delta_bp = 1700`, `variance_envelope_bp = 900`. |

### B. Ponte Estocástica `Horizons: Cidades (0x01) -> Horizons: Terra`
| Fenômeno | Modo | Regra Determinística / Prior & Sinais de Ajuste (*Nudging*) |
| :--- | :--- | :--- |
| **Corredores Interplacas, Relíquias & Não-Extradição** | **Determinístico** | Redundância interplacas + cartas estáticas de declividade, corredores sem GPS `0 BCC` (`<= 250 kg` relíquias + conveses pet), teto hospedeiro `<= 500 bp/ano`, `r5R6ZeroTerritorialCoercionVerified == true`, não-extradição através do `Psi`. |
| **Tensão Transbiorregional de Asilo (`earth_trans_bioregional_asylum_strain`)** | **Estocástico** | `base_hazard_rate_bp = 2700`, `irreducible_floor_bp = 120`, `towns_weight_bp = 5500` (`anti_burnout_headroom_bp`, `bioregion_f_eco_bp`, `D_t`), `peer_weight_bp = 4500`, `max_nudge_delta_bp = 2500`, `variance_envelope_bp = 1400`, padrão `REGULATORY_FRICTION` (`+800 bp`). |
| **Atrito de Refúgio Transfronteiriço (`earth_cross_border_refuge_friction`)** | **Estocástico** | `base_hazard_rate_bp = 2100`, `irreducible_floor_bp = 110`, `towns_weight_bp = 5000`, `peer_weight_bp = 5000` (`peer_corridor_reliability_bp`), `max_nudge_delta_bp = 1900`, `variance_envelope_bp = 1100`. |

### C. Portões de Verificação (`HG1`–`HG6`)
* **`HG1`:** Zero ponto flutuante IEEE-754; repetição `SplitMix64` bit a bit idêntica em `40 anos` (`Cidades`) e `300 anos` (`Terra`).
* **`HG2`:** Zero grafos de parentesco, localizações de suítes (`non_gossiped_refuge_partition == true`) ou registros de saída deixam `R0`; chave física `R_1` respeitada.
* **`HG3`:** `exitConsentQuorumRequired == 1`, `moralisticOverreachPermitted == false`, `r5R6ZeroTerritorialCoercionVerified == true`, sucessores não hereditários em `<= 1 500 bp`.
* **`HG4`:** Cobertura positiva de `RicardianKinshipLegalArmorV50`, dispersão `k >= 3` e `peer_corridor_reliability_bp` reduzem monotonicamente o atrito jurídico e fronteiriço acima de `irreducible_floor_bp >= 50 bp`.
* **`HG5`:** Corredores interplacas de geoperigos, `0 ha` de espraiamento em várzeas, biossegurança de companheiros e **Teste da Mesa da Cozinha do Cidadão** verificados.
* **`HG6`:** `QUALITY_HARDWARE_ROOT (0x02)` rejeitado (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`); rotação de fechadura `ATECC608A < 500 ms` verificada; zero ingestão viva da Camada 7 (`H-SBR-7`).
