# Macrocenário Delta: Santuário Perinatal, Cirandas Sem Câmeras & Comuns Ecológicos Juvenis (`SCN-DELTA-CHILD`)

* **Identificador Canônico do Cenário:** `SCN-DELTA-CHILD` (Correspondência 1-para-1 com [docs/scenarios/delta_childcare/bra/README.md](../../../scenarios/delta_childcare/bra/README.md))
* **Onda Horizontal:** `Onda C` (Cuidado, Parentesco, Aprendizagem & Abrigo Desmercantilizado)
* **Cobertura Horizons:** **Horizons: Cidades** (`R3`–`R4`) · **Horizons: Terra** (`R5`–`R6`)
* **Âncora Hidrográfica de Referência:** `Bacia do Alto Tietê & Rio Claro (SP)` (`~12 000 km2`, `7` cidades/núcleos `BIOME-01`..`06`, núcleo `NBIOME-06` + bosques de escolas da floresta `NBIOME-05`/`07` -> estuário `NBIOME-12` Baixada Santista)
* **Biomas Naturais Planetários Primários:** `NBIOME-03`, `05`, `06`, `07`, `10`, `12` (auditorias geogênicas SHACL filtram estratos aluviais de alto arsênio e chumbo em `NBIOME-01`/`08` e exigem plintos cratônicos ventilados contra radônio)
* **Vínculo ao Conselho:** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Manifesto Estocástico:** [stochastic_manifest.json](../stochastic_manifest.json)
* **Contraparte Local Oasis (`pt-BR`):** [docs/scenarios/delta_childcare/bra/README.md](../../../scenarios/delta_childcare/bra/README.md)
* **Registro de Decisões Arquiteturais:** [CHANGELOG.md](../CHANGELOG.md)
* **Edição Canônica em Inglês (`EN-US`):** [../README.md](../README.md)

---

## 1. Visão Vertical de Escala: Oasis (`R0`–`R2`) -> Cidades do Alto Tietê / Rio Claro (`R3`–`R4`) -> Terra Planetária (`R5`–`R6`)

O Cenário Delta substitui o isolamento parental nuclear, mensalidades comerciais de creche, vigilância por câmeras e ansiedade de confiança por **aloparentalidade cooperativa não monetizada (`domesticCareTokenMinting == 0`)** entre lares, vales e gerações:

* **Fundação Oasis (`R0`–`R2`):** Acopla **Domínio A (`DeltaPerinatalCocoonNode`)** e **Domínio B (`DeltaChildcarePodNode`)** sob cuidado universal sem preço (`domesticCareTokenMinting == 0`): **`PostpartumCocoonIntent` de `90 d` (`7 776 000 s`)** em 1 assinatura encadeando silenciosamente marmitas pró-lactação do `Gama`, ciclos de fraldas de pano `>= 344 150 mK` (`Beta`/`Nu`) e Licença Duplo-Congelamento `Sigma`; **Salvaguarda de 2 Adultos via NFC** (`N_adults >= 2`, teto ponderado `<= 40 000 bp * N_adults` com bebês `20 000 bp`, crianças pequenas `10 000 bp`, pré-escolares `5 000 bp`); **Cirandas Termodinâmicas Sem Câmeras** (`opticalAndAudioSensorsPermitted == false`, `TMV <= 311 150 mK`, `CO2 <= 800 ppm`, soneca `<= 400 cB` / ciranda `<= 450 cB`, prioridade `950` no piso térmico `294 150 mK`); leite humano doado pasteurizado por Holder (`335 650 mK` / `1 800 s`, padrão `rBLH-BR / Fiocruz`, congelado `[253 150, 255 150] mK`); Cordão Pediátrico `< 500 ms` (`EmergencyCareFlare`); **`SpontaneousCareLiberationIntent`** (`careReasonDisclosureRequired == false`, `0 BCC`: `TWILIGHT_POD_HEARTH` e `TWO_STEWARD_HOME_VISIT` com `minVettedAdultsPresent: 2`); **`P4` `AnonymousPerinatalSanctuaryPassV50`** (`>= 1 500 bp` de reserva); e **`ChildSovereigntyGraduationMontageV50`** (`Delta -> Ômicron -> Capa -> Tau` zeroização Tabula Rasa das fichas infantis + `Ed25519` independente).
* **Horizons: Cidades (`Bacia do Alto Tietê & Rio Claro` `R3`–`R4`):** Fundos `TTC`/`ZEIS` travam cirandas térreas livres de carros dentro de **`<= 200 m` de caminhada sem barreiras** (rampas `<= 400 bp`, balizadores `No-Transit` na rua) ao lado de cozinhas `Gama` nas `7` cidades, pareadas com **escolas da floresta `BIOME-05`/`06`** dentro de bosques `RPPN` `>= 30 m` de afluentes e `>= 100 m` do leito principal (`0 mg` de pesticidas ou alérgenos, `-4 000 mK` de sombra, jardins filtrantes `< 5 NTU` para lavagem de fraldas), conectadas por vans acessíveis `Beta` (`<= 833 bp` rampas) e anexos `TWILIGHT_POD_HEARTH`.
* **Horizons: Terra (`R5`–`R6` Continental & Planetário, `300 anos`, `3`–`8` Gerações):** Escala a aloparentalidade cooperativa entre continentes via **intercâmbios ecológicos juvenis transclimáticos de `1`–`2 anos`** não monetizados (`domesticCareTokenMinting == 0`, `NBIOME-03`/`06`/`10`/`12`), auditorias geogênicas de pureza infantil (`< 10 ug/L` As, `< 50 mg/kg` Pb, `<= 100 Bq/m3` radônio com plintos cratônicos ventilados), câmaras criogênicas de mudança de fase `[253 150, 255 150] mK` para leite humano doado + cabines perinatais `<= 400 cB` a bordo de navios zero-bunker `Beta`, e Macro-Guildas Pedagógicas `R5` publicando currículos abertos e curvas nutricionais perinatais por diodos ópticos unidirecionais `R6` (`0` telemetria infantil saindo de `R0`).

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Camada 1b-Micro, R0-R2)"]
        O1["Casulo Pós-Parto 90 d, NFC 2 Adultos (>= 40 000 bp) & 0 Câmeras"]
        O2["Liberação Espontânea, Leite Holder & Formatura Tabula Rasa"]
    end
    subgraph Towns["Horizons: Cidades — Alto Tietê / Rio Claro (R3-R4)"]
        T1["Cirandas Sem Carros <= 200 m (<= 400 cB Soneca) & Santuário P4 1 500 bp"]
        T2["Escolas da Floresta BIOME-05/06 (>= 30 m Bosques, 0 mg Veneno)"]
    end
    subgraph Earth["Horizons: Terra — 12 Biomas (R5-R6, 300 anos)"]
        E1["Pureza Geogênica (< 10 ug/L As, <= 100 Bq/m3 Rn) & Currículos R6"]
        E2["Crio-Reefers à Vela [253 150, 255 150] mK para Leite Humano"]
        E3["Intercâmbios Juvenis Transclimáticos 1-2 anos & CLINICAL_STEWARD"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T1
    T1 <-->|"Vans Acessíveis Beta & Salas Crepusculares"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64B, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Treaty_CID Sem Coerção & Diodos Ópticos 0-PII"| E2
    E2 -->|"SUSPENDED_LOCAL_FLOOR_GUARD & Relés Porto Seguro"| E3
```

---

## 2. Como a Camada 7 Virtual Falha com a Sociedade, a Ecologia e a Litosfera em Macroescala

*(Modelado estritamente por representantes virtuais determinísticos na `VLAN 40` do `col-adversaryd` em DES sob `H-SBR-7`; nenhum conselho tutelar informatizado, portal comercial de creche ou nuvem de "câmera-babá" jamais se conecta.)*

### A. Modos de Falha na Bacia & Biorregião (`Horizons: Cidades`)
* **Falha com a Sociedade:** Apartamentos isolados de quarto trimestre geram exaustão materna epidêmica; mensalidades de creches comerciais consomem metade da renda familiar (com multas punitivas após as 17h30); plataformas informais de babás deixam mães e pais solo presos entre custo proibitivo e desconfiança de estranhos (panópticos de câmeras); deslocamentos rígidos separam idosos e crianças pequenas.
* **Falha com a Ecologia & a Litosfera:** Creches comerciais dependentes de automóvel agrupam-se em avenidas saturadas de escapamento (`> 1 200 ppm` de `CO2` interno), despejam toneladas de fraldas plásticas petroquímicas em aterros da bacia e mantêm pátios ornamentais com herbicidas sintéticos e plantas alergênicas ao lado do tráfego lento.

### B. Modos de Falha Continental & Planetária (`Horizons: Terra`)
* **Falha com a Sociedade:** Restrições fronteiriças, monopólios privados de seguro e prontuários comportamentais escolares permanentes aprisionam famílias jovens em cidades degradadas, punem licenças imprevistas e padronizam a criação institucional alienada da primeira infância aos `18` anos.
* **Falha com a Ecologia & a Litosfera:** Implantar creches às cegas sobre estratos aluviais ricos em arsênio geogênico (`> 50 ug/L`), solos sulfetados de chumbo ou pisos cratônicos não ventilados de radônio envenena sistemas nervosos em desenvolvimento ao longo de décadas, enquanto cidades-caixote de concreto criam jovens privados de memória multibioma.

---

## 3. Fundamentos Biofísicos, Geológicos, Evolutivos e Logísticos

### 3.1. Escolas da Floresta Ciliares, Guildas Não Tóxicas & Jardins Filtrantes (`Cidades`)
* **Santuários Lúdicos Sob Copa Ciliar (`BIOME-05`/`06`):** Ancoram bosques de escolas da floresta dentro de recuos `RPPN` `>= 30 m` em afluentes e `>= 100 m` no leito principal, plantados estritamente com espécies nativas sem espinhos nem toxicidade (`0 mg` de pesticidas/herbicidas, `0 mg` de ornamentais altamente alergênicas) oferecendo `-4 000 mK` de resfriamento sob copa.
* **Ar Limpo Passivo & Jardins Filtrantes de Fraldas de Pano:** Ventilação cruzada natural em *Kigumi* mantém o ar da ciranda em `CO2 <= 800 ppm`, conforto térmico prioritário `294 150 mK` (`950`), travas antiescaldamento `TMV <= 311 150 mK`, limites acústicos `<= 400 cB` na soneca / `<= 450 cB` em brincadeira e `opticalAndAudioSensorsPermitted == false`. Ciclos de lavagem térmica/ozônio hospitalar para fraldas (`>= 344 150 mK`) deságuam limpos por valas filtrantes plantadas com junco e brita (`< 5 NTU`).

### 3.2. Caminhabilidade Sem Carros & Integração com Salas Crepusculares (`Cidades`)
* **Geometria de Ciranda Sem Carros (`<= 200 m`):** Toda quadra residencial das `7` cidades do Alto Tietê / Rio Claro situa-se a `<= 200 m` de caminhada sem degraus (rampas `<= 400 bp`, protegidas fisicamente por balizadores `No-Transit` do `Beta`) de uma ciranda cooperativa e sala `TWILIGHT_POD_HEARTH` vizinha às cozinhas `Gama` (`domesticCareTokenMinting == 0`).
* **Conexões Interurbanas Acessíveis:** Vans elétricas rebaixáveis e barcaças solares `Beta` (`<= 833 bp` rampas, despacho perinatal prioritário `0 BCC`) transportam grupos `N_adults >= 2` com segurança até os bosques escolares `BIOME-05`/`06` e devolvem lotes higienizados de fraldas de pano (`Nu`/`Beta`).

### 3.3. Pureza Geogênica Infantil & Plintos Ventilados Contra Radônio (`Terra`)
* **Triagem Hidrossolo de Metais Pesados (`< 10 ug/L` As, `< 50 mg/kg` Pb):** Bacias aluviais jovens e cinturões sulfetados (`NBIOME-01`, `08`) frequentemente liberam arsênio geogênico (`> 50 ug/L`) e chumbo residual. Auditorias SHACL pré-voo na Camada 6 exigem `< 10 ug/L` de arsênio na água potável, `< 50 mg/kg` de chumbo no solo lúdico e aquíferos não cársticos filtrados por argila antes de comissionar qualquer ciranda `Delta` ou banco de leite.
* **Pisos Térreos Ventilados Contra Radônio (`<= 100 Bq/m3`):** Sobre crátons graníticos fraturados e folhelhos pretos, salas térreas infantis apoiam-se sobre plintos de pedra ventilados com chaminés passivas contínuas sob a laje travando radônio interno em `<= 100 Bq/m3` sem exaustores barulhentos consumidores de energia.

### 3.4. Aloparentalidade Evolutiva, Logística Crio-Láctea & Intercâmbios Juvenis (`Terra`)
* **Aloparentalidade Cooperativa & Intercâmbios Transclimáticos (`1`–`2 anos`):** A espécie humana evoluiu em bandos aloparentais onde vizinhos multigeracionais reduziam a exaustão dos pais enquanto transmitiam saberes ecológicos. `Horizons: Terra` restaura esse padrão evolutivo via **intercâmbios ecológicos juvenis transclimáticos de `1`–`2 anos`** não monetizados (`domesticCareTokenMinting == 0`) ligando `NBIOME-03`, `06`, `10` e `12`, educando jovens dentro de `>= 3` biomas vivos com `0 mg` de toxinas.
* **Leite Humano Criogênico Zero-Bunker & Cabines Perinatais:** Câmaras criogênicas de mudança de fase a bordo de catamarãs a vela elétrica `Beta` (`35 kj_per_t_km` aux) e ferrovias `160 kj_per_t_km` conservam leite humano pasteurizado por Holder estritamente entre **`[253 150, 255 150] mK`** sob custódia `HTLC` `PT100` duplo-NFC (`0` desvios em travessias de `14`–`35 d`, lançamento de socorro `72 h` em `BIOME-09`), ao lado de cabines perinatais sem câmeras `<= 400 cB`.

---

## 4. Jogabilidade Orientada a Eventos, Três Domínios, Vinhetas (`T1`–`T5`) e o Teste da Mesa da Cozinha

* **Calibração dos Três Domínios (`Horizons: Cidades` & `Horizons: Terra`):**
  * **O Santuário:** `PostpartumCocoonIntent` de `90 d` em 1 assinatura silenciando burocracia, `SpontaneousCareLiberationIntent` (`careReasonDisclosureRequired == false`, zero custo ou culpa), salas livres de câmeras (`opticalAndAudioSensorsPermitted == false`) e Cordões Pediátricos `< 500 ms`.
  * **O Alicerce:** `domesticCareTokenMinting == 0`, salvaguarda NFC `N_adults >= 2` (`<= 40 000 bp * N_adults`), cirandas sem carros `<= 200 m` (soneca `<= 400 cB`, `TMV <= 311 150 mK`, `CO2 <= 800 ppm`), fraldas `>= 344 150 mK`, leite Holder (`335 650 mK` / câmaras `[253 150, 255 150] mK`), guardas geogênicos As/Pb/Rn e santuários perinatais `P4` `1 500 bp`.
  * **A Alma:** Anciãos contadores de histórias (`Fi`), caminhadas calmas na mata (`Eta`) e `ChildSovereigntyGraduationMontageV50` (`Delta -> Ômicron -> Capa -> Tau` zeroização Tabula Rasa deixando a infância não vigiada e íntegra).
* **Esquema Topológico de Cinco Pistas (`Modal 3`, Zero GIS):** Exibe `(a)` lacunas na cobertura de cirandas sem carros `< 200 m`, `(b)` casulos ativos de `90 d` e folga de reserva perinatal `P4` (`>= 1 500 bp`), `(c)` carga ponderada `N_adults >= 2` (`<= 40 000 bp`), `(d)` vínculos de escolas da floresta `BIOME-05`/`06` e intercâmbios juvenis e `(e)` âncora do Avatar na bacia e custo `d`.

### 4.1. Arco de Construção Multi-Anual em Três Batidas (`2`–`5 anos`, Cirandas & Escolas da Floresta do Alto Tietê / Rio Claro)
| Batida da Crônica | Janela Típica | Fricção Humana / Camada 7 Virtual & Resolução | Efeito na Vinheta & Linha do Tempo |
| :--- | :---: | :--- | :--- |
| **Batida 1 — Licenciamento L7 Virtual de Creche Comercial** | `1`–`6 meses` | `col-adversaryd` `VLAN 40` exige alvarás e taxas de creche empresarial privada sobre uma ciranda cooperativa `<= 200 m`; carapaça associativa parental (`CF/88 Art. 5º`) + `V_i(t)` ratificam a ciranda sem carros. | Abre a primeira ciranda de bairro sem câmeras (`T1` -> `T2`). |
| **Batida 2 — Receio Sem Câmeras vs. Confiança NFC 2-Adultos** | `1`–`2 anos` | Pais habituados a "câmeras-babá" questionam salas sem câmeras (`opticalAndAudioSensorsPermitted == false`); co-presença física NFC de 2 adultos, válvulas mecânicas `TMV <= 311 150 mK` e trilhas ciliares `>= 30 m` constroem confiança sólida (`T2`–`T3`). | Desloca a vinheta para `T2`–`T3` em salas crepusculares e bosques. |
| **Batida 3 — Estabilidade dos Casulos & Cadência Calma** | `2`–`5 anos` | Todas as `7` cidades operam casulos pós-parto de `90 d` e escolas da floresta contínuos, eliminando picos de exaustão perinatal e permitindo às famílias envelhecer em calma. | Acelera suavemente a linha geracional para `T4`–`T5`. |

### 4.2. Progressão das Vinhetas Vivas de Lugar em Cinco Camadas (`T1`–`T5`)
| Camada | Transformação Visual da Cena (`Camada 7 Legada em Declínio` -> `Coletivo Florescente`) |
| :--- | :--- |
| **`T1` (`D_t > 8 000`, `F_eco < 3 000`)** | Salas de creche sob luz fluorescente fria cravejadas de câmeras de teto ao lado de asfalto ruidoso de quatro faixas, pais exaustos segurando marmitas plásticas frias e montanhas de fraldas descartáveis. |
| **`T2` (`D_t 6 001`–`8 000`)** | Fratura no canteiro-semente: varandas térreas residenciais `<= 200 m` convertidas em cirandas de madeira protegidas por balizadores de madeira `No-Transit` e cestas matinais de caldo `Gama`. |
| **`T3` (`D_t 3 501`–`6 000`)** | Espinha híbrida: lanternas `TWILIGHT_POD_HEARTH` aquecendo berços de madeira enquanto dois anciãos apadrinhados leem histórias e fraldas de algodão lavadas com ozônio secam sobre valas de salgueiro. |
| **`T4` (`D_t 501`–`3 500`)** | Cuidado de vila coerente: trilhas da escola da floresta serpenteando por matas ciliares límpidas `< 5 NTU`, crianças descascando vagens sob sombra e navios solares `[253 150, 255 150] mK` atracando nos cais. |
| **`T5` (`D_t <= 500`, `F_eco >= 8 200`)** | Coletivo Florescente: santuários de pátio em *Kigumi* `<= 400 cB` sob árvores frondosas enquanto jovens se formam Tabula Rasa no `Tau` e **Âncoras-Relíquia de colchas de berçário sem câmeras costuradas à mão** aquecem os salões diplomáticos. |

### 4.3. Teste Obrigatório da Mesa da Cozinha do Cidadão
| Critério | Resposta Concreta no Cotidiano (`Padrão A Cozinheira` — `SCN-DELTA-CHILD`) |
| :--- | :--- |
| **1. Prova Sensorial (`10 anos` `Cidades` / `100 anos` `Terra`)** | Em vielas sem carros `<= 200 m`, uma única assinatura pré-parto ativa um `PostpartumCocoonIntent` de `90 d` (`7 776 000 s`) trazendo caldos mornos com gengibre pró-lactação, sopas ricas em ferro, papinhas frescas e fraldas de pano higienizadas `>= 344 150 mK` (`domesticCareTokenMinting == 0`). Salas de soneca `TWILIGHT_POD_HEARTH` sem câmeras (`<= 400 cB`, `CO2 <= 800 ppm`, `TMV <= 311 150 mK`) e leite humano Holder (`335 650 mK` / `[253 150, 255 150] mK` congelado) garantem pais descansados e bebês nutridos. Em `100 anos`, travessias perinatais seguras e intercâmbios juvenis de `1`–`2 anos` mantêm o cuidado generoso e livre de preços. |
| **2. Teto de Trabalho & Dignidade (`<= 15 h/sem`)** | Co-presença rotativa `N_adults >= 2` entre vizinhos e `SpontaneousCareLiberationIntent` (`careReasonDisclosureRequired == false`, zero taxa ou dívida) garantem descanso pleno dentro de `<= 900 min/sem`. |
| **3. Sabor na Falha & Amortecedores de Choque** | Sob doença inesperada, luto ou chegada em crise `P4`, `AnonymousPerinatalSanctuaryPassV50` (`>= 1 500 bp`) e Cordões Pediátricos `< 500 ms` mobilizam caldos quentes e cuidado por dois adultos imediatamente sem burocracia. |
| **4. Alegria Diária** | Crianças pequenas debulhando ervilhas ao lado de avós sorridentes sob sombra ciliar `>= 30 m` enquanto novos pais tomam chá tranquilo sabendo que sua casa dorme segura e sem câmeras. |

---

## 5. Lentes de Aplicação da Camada 6 Guiadas pelo Cenário (`0..N`) & Guardas SHACL Pré-Voo

*(Todas as Lentes do Cenário Delta impõem `opticalAndAudioSensorsPermitted == false`, zero telemetria pediátrica cruzando `l6_l7.sock`, `HTTP 405` em escritas diretas `L1`–`L5`/`L7` e Leitura Determinística de Retorno.)*

| Escala | Lente de Domínio / Rota Âncora | Guardas SHACL Pré-Voo & Escopo de Leitura de Retorno (*Read-Back*) |
| :--- | :--- | :--- |
| **`Cidades` (`R3`–`R4`)** | **Salvaguarda de Ciranda Sem Câmeras & Lousa Térmica** (`care:pod_steward`) | Impõe co-presença NFC `N_adults >= 2` (`<= 40 000 bp * N_adults`), `TMV <= 311 150 mK`, `CO2 <= 800 ppm`, soneca `<= 400 cB`, `opticalAndAudioSensorsPermitted == false` e testes de Cordão Pediátrico `< 500 ms`. |
| **`Cidades` (`R3`–`R4`)** | **Casulo Pós-Parto, Fraldas & Livro Frio de Leite Humano** (`intent:author`, `chi:responder`) | Compila `PostpartumCocoonIntent` de `90 d`, verifica higienização `>= 344 150 mK` de fraldas e curvas Holder `335 650 mK` / `1 800 s`, e executa Leitura de Retorno sobre DIDs autorizados de retirada (`Ômicron`). |
| **`Cidades` (`R3`–`R4`)** | **Lente de Santuário Perinatal & Pureza Geogênica** (`/api/l6/v1/horizons/{watershed,corridor}`) | Rejeita no pré-voo cirandas violando `<= 200 m` sem carros, recuos `>= 30 m` escolares, `< 10 ug/L` As, `< 50 mg/kg` Pb, `<= 100 Bq/m3` radônio ou folga `P4 >= 1 500 bp`. |
| **`Terra` (`R5`–`R6`)** | **Console Continental de Santuário Perinatal & Intercâmbios** (`/api/l6/v1/horizons/diplomacy`) | Coordena intercâmbios juvenis de `1`–`2 anos` sem moedas (`domesticCareTokenMinting == 0`), `SUSPENDED_LOCAL_FLOOR_GUARD` em quedas locais e diodos unidirecionais `R6` para currículos Montessori/nutrição. |
| **`Terra` (`R5`–`R6`)** | **Lente de Cadeia Fria Perinatal & Camarotes** (`/api/l6/v1/horizons/planetary`) | Audita câmaras criogênicas de mudança de fase `[253 150, 255 150] mK` (`PT100` `HTLC`) e cabines familiares sem câmeras `<= 400 cB` em rotas à vela e ferroviárias `Beta`. |

---

## 6. Governança Policêntrica, Limites de Não-Coerção & Fissão Graciosa Cerimonial

* **Copresença Constitucional de Dois Adultos & Zero Tokenização (`V_i(t) = 10 000 bp + R_i(t)`):** Todas as cirandas infantis travam permanentemente `N_adults >= 2`, teto `<= 40 000 bp` por adulto e `domesticCareTokenMinting == 0` — nunca cobrando mensalidades nem emitindo dívidas em horas de cuidado, enquanto protegem acústica de soneca `<= 400 cB` (`priority: 950`) no hipervisor do Nó Envolvente.
* **Maioridade Tabula Rasa (`ChildSovereigntyGraduationMontageV50`):** Cada ficha efêmera de infância é criptograficamente zeroizada na formatura para o `Cenário Tau`, entregando a cada jovem adulto uma identidade `Ed25519` limpa e plena posição `B_baseline = 10 000 bp` sem dossiê comportamental permanente.
* **Intercâmbios Juvenis Não Coercitivos & Fissão Cerimonial `Psi` (`r5R6ZeroTerritorialCoercionVerified == true`):** Nem Guildas Pedagógicas `R5` nem mandatos emergenciais podem convocar cuidadores acima de `Sigma` (`<= 900 min/sem`), instalar câmeras ópticas ou interromper remessas solidárias de leite humano doado através de fronteiras `Cenário Psi`.

---

## 7. Governando o Alcance da Camada 7 Virtual (`VLAN 40`, `H-SBR-7`)

| Modo de Alcance | Bacia Hidrográfica / Municipal (`Cidades`) | Continental / Intergovernamental (`Terra`) | Salvaguardas Constitucionais (`Zero Telemetria Infantil`) |
| :--- | :--- | :--- | :--- |
| **1. Engajamento Transitório / Diplomático** | Compra coletiva prioritária de cadeirinhas certificadas `INMETRO`, frascos de vidro borossilicato para leite e abafadores acústicos; retenção de `100%` da licença-maternidade/paternidade `INSS` e auxílios familiares diretamente pelos domicílios (`Phi_t`). | Vistos diplomáticos virtuais `VLAN 40` para intercâmbios juvenis transclimáticos de `1`–`2 anos` e desembaraço portuário humanitário da cadeia fria perinatal (`col-adversaryd` DES, `H-SBR-7`). | `domesticCareTokenMinting == 0`; retenção integral de benefícios pela família; zero faturamento comercial de creche na `VLAN 30`. |
| **2. Blindagem Puramente Defensiva** | **Padrão-Ouro `rBLH-BR / Fiocruz / RDC ANVISA 171/2006`, `ECA` (`Lei 8069/1990`), `SUS`/`Casas de Parto` & Cirandas Associativas (`CF/88 Art. 5º XVII–XXI`):** Protege cirandas parentais não comerciais contra exigências mercantis de redes empresariais de creche e impede que listas infantis cruzem `l6_l7.sock`. | Imunidade protegendo famílias `P4` `AnonymousPerinatalSanctuaryPassV50` sem documento e berçários sem câmeras contra demandas de cadastros biométricos. | `opticalAndAudioSensorsPermitted == false`; `0` nomes ou datas de nascimento exportados (`LGPD Lei 13709/2018`); zeroização em `< 100 ms` purgando registros efêmeros. |

---

## 8. Ciclo de Vida Autopoiético, Biomas Naturais (`NBIOME-01`..`12`), Sucessão e Reconciliação de Duas Jornadas

* **Gênese em Duplo Domínio (`DeltaPerinatalCocoonNode` + `DeltaChildcarePodNode`) & Descomissionamento em `6` Portões:** Inicializa orquestração do casulo de `90 d`, higienizadores de fraldas `>= 344 150 mK`, pasteurizadores Holder (`335 650 mK`) e cirandas de `2` adultos sem câmeras com santuários perinatais `P4` no Dia 0 (`>= 1 500 bp`), evolui via pasteurizadores abertos `Estágio II` e mobiliário não tóxico *Kigumi* (canários Oasis de `10 000` ticks) e executa **Encerramento Seguro Infantil em `6` Portões**: concluir todo casulo pós-parto de `90 d` ativo (`0` abandono), transferir bancos congelados `[253 150, 255 150] mK` de leite doado intactos em câmaras `HTLC` `Beta`, higienizar e doar fraldas de pano e berços *Kigumi* a cirandas pares, purgar criptograficamente registros efêmeros de custódia (`OP_PURGE_PEDIATRIC_CUSTODY_CACHE`) exportando certificados de educadores `BBS+`, liberar concessões `priority: 950` e zeroizar chaves KMS em `< 100 ms`.
* **Acoplamento aos Biomas Naturais:** Ancora escolas da floresta em bosques `>= 30 m` de `NBIOME-06`/`07`/`05` (`0 mg` veneno), exige pureza geogênica `< 10 ug/L` As e `< 50 mg/kg` Pb em `NBIOME-01`/`08`, instala chaminés passivas de radônio `<= 100 Bq/m3` sobre crátons e conecta intercâmbios juvenis de `1`–`2 anos` entre `NBIOME-03`/`06`/`10`/`12`.
* **Sucessão de Avatar (`avatar_lineage_engine.hpp`):**
  * *Alta Cultivação (`>= 7 000 bp`):* Eleva `agreeableness_bp` e `will_aptitude_bp`, formando sucessores **`CLINICAL_STEWARD`** e `TRAIT_BIOTIC_PUMP_VISIONARY` (`active_reputation_bp <= 1 500 bp` pós-`Wisdom_Anchor`).
  * *Baixa Cultivação / Déficit de Cuidado (`< 4 000 bp`):* Sobrecarga de proporção adulto/criança ou tensão puerperal elevam estocasticamente reformadores da arquitetura do cuidado.
* **Duas Jornadas & Reconciliação (`CrossScaleReconciliationRecord`, `0x01`):** Fixa `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, anti_burnout_headroom_bp)`. Se o Alto Tietê / Rio Claro enfrentar exaustão local na proporção de cuidadores (`SUSPENDED_LOCAL_FLOOR_GUARD`), a `Terra` reexecuta deterministicamente a partir de `towns_epoch_tick` adiando recepções de intercâmbio sem sacrificar casulos de `90 d`, grava uma **Revisão da Crônica em Papel de Trapo `Iota`** e faz desabrochar **Âncoras-Relíquia do Alto Tietê / Rio Claro** (**colchas de berçário sem câmeras costuradas à mão**) do sépia de arquivo para algodão vivo tingido em índigo e açafrão.

---

## 9. Especificação Estocástica em Cascata (`stochastic_manifest.json`) e Portões (`HG1`–`HG6`)

### A. Ponte Estocástica `Oasis (0x01) -> Horizons: Cidades`
| Fenômeno | Modo | Regra Determinística / Prior & Sinais de Ajuste (*Nudging*) |
| :--- | :--- | :--- |
| **Salvaguardas, Privacidade & Pisos Geogênicos** | **Determinístico** | `domesticCareTokenMinting == 0`, casulo `90 d` (`7 776 000 s`), `N_adults >= 2` (`<= 40 000 bp`), `opticalAndAudioSensorsPermitted == false`, `TMV <= 311 150 mK`, `CO2 <= 800 ppm`, soneca `<= 400 cB` / ciranda `<= 450 cB`, cirandas sem carros `<= 200 m`, escolas da floresta `>= 30 m`. |
| **Tensão na Proporção de Cuidadores da Ciranda (`towns_pod_caregiver_ratio_strain`)** | **Estocástico** | `base_hazard_rate_bp = 2200`, `irreducible_floor_bp = 75`, `oasis_weight_bp = 6000` (`anti_burnout_headroom_bp`, retaguarda `Pi`/`Fi`), `peer_weight_bp = 4000`, `max_nudge_delta_bp = 1900`, `variance_envelope_bp = 1000`. |
| **Oscilação na Cadeia Fria de Leite Doado (`towns_donor_milk_cold_chain_dip`)** | **Estocástico** | `base_hazard_rate_bp = 1500`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 5500` (`stage3_fleet_ratio_bp`), `peer_weight_bp = 4500`, `max_nudge_delta_bp = 1300`, `variance_envelope_bp = 800`. |

### B. Ponte Estocástica `Horizons: Cidades (0x01) -> Horizons: Terra`
| Fenômeno | Modo | Regra Determinística / Prior & Sinais de Ajuste (*Nudging*) |
| :--- | :--- | :--- |
| **Crio-Leite, Geogênica & Regras de Intercâmbio** | **Determinístico** | Câmaras criogênicas `[253 150, 255 150] mK`, `< 10 ug/L` As, `< 50 mg/kg` Pb, `<= 100 Bq/m3` Rn, `0` PII infantil cruzando `l6_l7.sock`, intercâmbios `1`–`2 anos` não monetizados (`domesticCareTokenMinting == 0`). |
| **Tensão Continental de Intercâmbio Perinatal (`earth_continental_perinatal_exchange_strain`)** | **Estocástico** | `base_hazard_rate_bp = 2400`, `irreducible_floor_bp = 100`, `towns_weight_bp = 6000` (`anti_burnout_headroom_bp`, `bioregion_f_eco_bp`, `D_t`), `peer_weight_bp = 4000`, `max_nudge_delta_bp = 2200`, `variance_envelope_bp = 1200`, padrão `NEUTRAL_BUREAUCRACY`. |
| **Interrupção no Trânsito de Leite Doado (`earth_donor_milk_transit_disruption`)** | **Estocástico** | `base_hazard_rate_bp = 1600`, `irreducible_floor_bp = 90`, `towns_weight_bp = 5500` (`stage3_corridor_ratio_bp`), `peer_weight_bp = 4500` (`peer_corridor_reliability_bp`), `max_nudge_delta_bp = 1400`, `variance_envelope_bp = 850`. |

### C. Portões de Verificação (`HG1`–`HG6`)
* **`HG1`:** Zero ponto flutuante IEEE-754; repetição `SplitMix64` bit a bit idêntica em `40 anos` (`Cidades`) e `300 anos` (`Terra`).
* **`HG2`:** `opticalAndAudioSensorsPermitted == false`; zero listas de presença infantil, datas de nascimento ou motivos de cuidado cruzam `l6_l7.sock`; zeroização Tabula Rasa no `Tau` verificada.
* **`HG3`:** `domesticCareTokenMinting == 0`, piso inalterável `N_adults >= 2`, `r5R6ZeroTerritorialCoercionVerified == true`, sucessores não hereditários em `<= 1 500 bp`.
* **`HG4`:** Folga positiva `anti_burnout_headroom_bp` e `stage3_corridor_ratio_bp` reduzem monotonicamente a tensão de cirandas e o risco criogênico acima de `irreducible_floor_bp >= 50 bp`.
* **`HG5`:** Triagem geogênica `< 10 ug/L` As / `< 50 mg/kg` Pb / `<= 100 Bq/m3` Rn, recuos escolares `>= 30 m`, câmaras criogênicas `[253 150, 255 150] mK` e **Teste da Mesa da Cozinha do Cidadão** verificados.
* **`HG6`:** `QUALITY_HARDWARE_ROOT (0x02)` rejeitado (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`); travas mecânicas `TMV <= 311 150 mK` e Cordão `< 500 ms`; zero ingestão viva da Camada 7 (`H-SBR-7`).
