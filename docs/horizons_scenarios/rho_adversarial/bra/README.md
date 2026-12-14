# Macro Cenário Rô: Imunidade Autopoética, *Falha Antes de Malícia* e Silício Multi-Placas (`SCN-RHO-ADVERSARIAL`)

* **ID Canônico do Cenário:** `SCN-RHO-ADVERSARIAL` (Espelha 1-para-1 [docs/scenarios/rho_adversarial/bra/README.md](../../../scenarios/rho_adversarial/bra/README.md))
* **Onda Horizontal:** `Onda F` (Saúde, Resiliência, Envelhecimento Digno, Justiça Transformativa e Imunidade)
* **Cobertura Horizons:** **Horizons: Cidades** (`R3`–`R4`) · **Horizons: Terra** (`R5`–`R6`)
* **Âncora da Bacia Hidrográfica de Referência:** `Bacia do Alto Tietê & Rio Claro (SP)` (`~12 000 km2`, vertedouros mecânicos abertos em latão e vidro e piezômetros auditados nas praças de mercado, quadros de quarentena `VLAN 40` na borda das cidades e enlaces `DTN` em RF/óptica `k >= 3`)
* **Biomas Naturais Planetários Primários:** `NBIOME-01`, `04`, `06`, `07`, `12` (`k >= 3` diversidade tectônica multicontinental de silício aberto e cascas portuárias costeiras compartimentalizadas)
* **Carta do Conselho:** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Manifesto Estocástico:** [stochastic_manifest.json](../stochastic_manifest.json)
* **Contraparte Local Oasis (PT-BR):** [docs/scenarios/rho_adversarial/bra/README.md](../../../scenarios/rho_adversarial/bra/README.md)
* **Especificação Canônica em Inglês:** [README.md (EN)](../README.md)
* **Registro de Decisões Arquiteturais:** [CHANGELOG.md](../CHANGELOG.md)
* **Bíblia de Regionalização (`pt-br`):** [REGIONALIZATION_BIBLE.md](../../../../locales/pt-br/REGIONALIZATION_BIBLE.md)

---

## 1. Visão Vertical de Escala: Oasis (`R0`–`R2`) -> Cidades (`R3`–`R4`) -> Terra Planetária (`R5`–`R6`)

O Cenário Rô equipa biorregiões com um **sistema imunológico antiautoimune de nível biológico**: neutralizando devassas judiciais, injeções de prompt, botnets Sybil e capturas de fornecimento sem polícia secreta, câmeras faciais nem corte dos pisos de sobrevivência `R0`:

* **Fundação Oasis (`R0`–`R2`):** Une o **Domínio A (`RhoFaultBeforeMaliceAndAntiAutoimmuneNode`)** e o **Domínio B (`RhoVlan40QuarantineAndSubpoenaCarapaceNode`)**: ***Falha Antes de Malícia*** (`faultBeforeMaliceDiagnosticVerified == true`, divergência de conservação `> 500 bp` despacha checagem física calma em dupla + Quarentena Passiva não-punitiva preservando **`r0SurvivalBaselineSevered == false`**); sinal cego `k >= 5` **`CommunalInfrastructureAnomalySignalIntent`** (`personalBlameOrAccusationAttached == false`); **Quarentena de Entrada `VLAN 40` em Sandbox Dividido (`col-nlu-intake`, `vlan40ToolCallAuthorityCount == 0`, `l4_l7.sock` banido)**; imunidade Sybil por copresença NFC `<= 40 mm` (`0 bp` para voto sintético) + sortição `VRF` anticartel + defesa contra **Sequestro de Nó Dormente por Mantenedor Único `N_s > Delta_R + 2`**; auditoria contínua de **Esterilidade a Intimações** (`CF/88` + `LGPD` + *NAACP v. Alabama*: `layer7StoredMemberDidAndBallotCount == 0`); zeroização SRAM `< 5 ms` por laço óptico; failover multibancos `< 60 s` (`singleExternalBankMaxShareBp <= 3 300`, ex. `Sicoob`/`Sicredi`/`Cresol`/`BCDs`); **pôr-do-sol de alerta de segurança monotônico `<= 259 200 s` (`72 h`)**; barreiras **`H-SBR-6` (rejeição `0x02`)** e **`H-SBR-7` (`col-adversaryd` DES apenas)**; e passe `P4` **`AnonymousWhistleblowerAndDigitalRefugePassV50`**.
* **Horizons: Cidades (`Bacia do Alto Tietê & Rio Claro`, `R3`–`R4` — Bacia e Biorregião):** Posiciona quadros de manobra `VLAN 40` na margem das cidades, ancora a verdade telemétrica em **vertedouros mecânicos abertos em latão e vidro**, piezômetros de poço e tubos de turbidez (`< 5 NTU`) auditados abertamente nas feiras livres (`Iota`/`Beta`) e mantém enlaces resilientes `k >= 3` em fibra escura e RF `DTN` pelos vales.
* **Horizons: Terra (`R5`–`R6` Continental e Planetário, `300 anos`, `3`–`8` Gerações):** Elimina captura de monocultura de hardware mantendo **`k >= 3` fundições de silício aberto e províncias minerais em continentes distintos** (`Zero`/`Alfa`/`Teta`: quartzo a arco solar, cátodo Cu `>= 9 900 bp`, minério urbano `>= 9 500 bp` dentro de `12 820`–`19 540 t/ano`), compartimentaliza portos diplomáticos `VLAN 40` (zeroização `< 100 ms` no pôr-do-sol) e protege linhas vitais `B_baseline` atrás de diodos ópticos unidirecionais `R6`.

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Camada 1b-Micro, R0-R2)"]
        O1["Falha Antes de Malicia (> 500 bp), Sybil <= 40 mm 0 bp & Quarentena VLAN 40"]
        O2["Auditoria Esterilidade LGPD (0 DIDs), Sunset <= 259 200 s & Airgap H-SBR-6/7"]
    end
    subgraph Cidades["Horizons: Cidades — Alto Tiete & Rio Claro (R3-R4)"]
        T1["Vertedouros Latao e Vidro Abertos & Pericia de Pocos (< 5 NTU)"]
        T2["Quadros Borda VLAN 40, DTN RF/Optica k >= 3 & Failover Bancos < 60 s"]
    end
    subgraph Terra["Horizons: Terra — 12 Biomas (R5-R6, 300 anos)"]
        E1["Diversidade Tectonica k >= 3 Silicio Aberto & Enclaves"]
        E2["Imunidade Sequestro No Dormente & Portos VLAN 40 Compartimentalizados"]
        E3["judgment_aptitude_bp & Vertedouros de Latao de Memoria"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T1
    T1 <-->|"Redundancia Pi k >= 3, Calibracao Iota & Lareiras Psi"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64B, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Zero Chaves Privadas no Motor & Provas Mecanicas Visiveis"| E2
    E2 -->|"Zero Paranoia Autoimune ao Longo dos Seculos"| E3
```

---

## 2. Como a Camada 7 Virtual Falha com a Sociedade, a Ecologia e a Litosfera em Macroescala

*(Modelado estritamente por representantes virtuais determinísticos em `col-adversaryd` `VLAN 40` DES sob `H-SBR-7`; zero nuvens externas de vigilância, motores coercitivos de bloqueio bancário ou portas traseiras de telemetria de fornecedores jamais se conectam.)*

### A. Modos de Falha na Bacia Hidrográfica e Biorregião (`Horizons: Cidades`)
* **Falha com a Sociedade:** Aparatos legados de segurança erguem câmeras faciais em toda esquina, bancos SQL centralizados prontos para devassas judiciais, travas "inteligentes" que cortam água doméstica por ordem de servidor remoto ou bots de IA que executam comandos ao ler e-mails com injeção de prompt (`col-nlu-intake` neutraliza na raiz). Em cidades pequenas, medidores com defeito semeiam paranoia de furto (`towns_meter_drift_or_supply_capture`).
* **Falha com a Ecologia de Suporte e a Litosfera:** Laços de sensores fraudados ou entupidos escondem colapsos progressivos de nascentes `F_eco` (`< 8 000 bp` de vazão ou nitrato `> 5 mg/L`) atrás de caixas-pretas opacas, enquanto comportas de fornecedor único travam o abastecimento municipal.

### B. Modos de Falha Continentais e Planetários (`Horizons: Terra`)
* **Falha com a Sociedade:** Concentrar fábricas de chips, enclaves criptográficos ou contas de cooperativas de crédito num único porto ou jurisdição convida bloqueios financeiros coercitivos (`> 3 300 bp` em banco único) e extorsão diplomática (`earth_vlan40_carapace_probe_surge`).
* **Falha com a Ecologia de Suporte e a Litosfera:** Monoculturas ecológicas e de hardware (`k = 1` fábrica de silício sobre anel sísmico, `earth_silicon_enclave_supply_fault`) repetem a fragilidade da monocultura agronômica — um único sismo ou embargo interrompe a manutenção planetária inteira.

---

## 3. Fundamentos Biofísicos, Geológicos, Evolutivos e Logísticos

### 3.1. Perícia Mecânica em Latão e Vidro e Leis de Conservação (`Cidades`)
* **Verdade Hidrológica Inhackeável:** Telemetria digital `0x01` jamais serve como oráculo cego. Cidades conferem a saúde da bacia por **vertedouros mecânicos abertos em latão e vidro**, trenas manuais de poço e tubos de turbidez (`< 5 NTU`) expostos ao lado das feiras semanais — diagnosticando vazamentos físicos, resistores oxidados ou teias de aranha em sensores ópticos (`Falha Antes de Malícia`, divergência `> 500 bp`) antes de culpar qualquer vizinho.

### 3.2. Quarentena de Entrada `VLAN 40` e Auditoria de Esterilidade (`Cidades` e `Terra`)
* **Quarentena Estrita de Protocolo (`vlan40ToolCallAuthorityCount == 0`):** Notas fiscais, PDFs e intimações externas entram exclusivamente pelo `col-nlu-intake` em formato texto plano/hexadecimal inerte na `VLAN 40`, fisicamente bloqueados de `l5_l6.sock` e `l4_l7.sock`. Monitores contínuos certificam `layer7StoredMemberDidAndBallotCount == 0` para que qualquer apreensão do `col-adversaryd` encontre zero dossiês pessoais.
* **Airgap de Raiz de Hardware (`H-SBR-6` e `H-SBR-7`):** **`ValidateDigestAirgap` rejeita qualquer pacote `QUALITY_HARDWARE_ROOT (0x02)` (`REJECTED_HARDWARE_ROOT_AIRGAP`)**, mantendo o Horizons selado em realidade `0x01` determinística + DES virtual `col-adversaryd`.

### 3.3. Diversidade Mineral e de Silício Aberto em `k >= 3` Continentes (`Terra`)
* **Estratigrafia Tectônica Antigargalo:** `Zero`, `Alfa` e `Teta` obtêm quartzo solar para silício, cátodos de cobre refinado `>= 9 900 bp` e minério urbano por `XRF` `>= 9 500 bp` (teto continental `12 820`–`19 540 t/ano`) em **`k >= 3` placas tectônicas independentes** para que sismos de subducção ou embargos comerciais nunca capturem o silício criptográfico (`earth_silicon_enclave_supply_fault`).

### 3.4. Embaixadas Portuárias Compartimentalizadas e Rotação Multibancos `< 60 s` (`Terra`)
* **Canais Marítimos Distribuídos (Teto `<= 3 300 bp`):** Portos diplomáticos transitórios repartem contas legais externas por cooperativas de crédito solidário diversas (`Sicoob`, `Sicredi`, `Cresol`, `BCDs`; `singleExternalBankMaxShareBp <= 3 300`, failover automático `< 60 s`) combinadas a enlaces `DTN` em RF/óptica `k >= 3` e zero chaves privadas guardadas dentro do motor.

---

## 4. Jogabilidade Orientada a Eventos, Três Domínios, Vinhetas (`T1`–`T5`) e o Teste da Mesa da Cozinha

* **Calibração dos Três Domínios (`Horizons: Cidades` e `Horizons: Terra`):**
  * **O Santuário:** Quarentena Passiva preservando **`r0SurvivalBaselineSevered == false`** (`B = 10 000 bp` em água, comida, calor e saúde intocáveis), custódia zero de listas `LGPD` / *NAACP v. Alabama* (`layer7StoredMemberDidAndBallotCount == 0`), limpeza de rack `< 5 ms`, notas cegas `k >= 5` de anomalia (`personalBlameOrAccusationAttached == false`) e passes **`P4`** de refúgio digital e desintoxicação de stalkerware (`AnonymousWhistleblowerAndDigitalRefugePassV50`).
  * **O Alicerce:** *Falha Antes de Malícia* (checagem `> 500 bp` + perícia em vertedouro de latão), `col-nlu-intake` `VLAN 40` (`0` autoridade de ferramenta), imunidade Sybil NFC `<= 40 mm` (`0 bp` voto sintético) + sortição `VRF` + prova contra Sequestro de Nó Dormente `N_s > Delta_R + 2`, failover multibancos `< 60 s` (`<= 3 300 bp`), pôr-do-sol de alerta `<= 259 200 s` (`72 h`), `H-SBR-6`/`7` e silício aberto multicontinental `k >= 3`.
  * **A Alma:** Trocar boatos venenosos (*"Quem mexeu na bomba?"*) por checagens alegres em dupla no sábado de manhã diante de vertedouros mecânicos transparentes.
* **Arco de Crise em Terra (*Sequestro Sybil e Teste de Captura de Enclave Portuário*):** Durante um aperto comercial severo (`TRADE_SHOCK`), atores automatizados bombardeiam a entrada `VLAN 40` (`earth_vlan40_carapace_probe_surge`), tentam um sequestro oportunista com pequeno patch sobre módulo em *Equilíbrio Dormente* e pressionam um banco portuário a congelar contas cooperativas. Enviados zeram Sybils em `0 bp` (`<= 40 mm` NFC), barram o sequestro matematicamente via **`N_s > Delta_R + 2`**, disparam failover `< 60 s` (`<= 3 300 bp`), comprovam `0` DIDs vazados e encerram o alerta elevado na `VLAN 40` em `<= 259 200 s` (`72 h`).
* **Esquema Topológico Mínimo de Cinco Pistas (`Modal 3`, Zero GIS):** Visualiza `(a)` checagens ativas *Falha Antes de Malícia* vs. vertedouros físicos `F_eco`, `(b)` entradas em quarentena `col-nlu-intake` (`0` vazamentos) e rejeições `0x02`, `(c)` diversificação da carapaça `<= 3 300 bp` e relógios `< 259 200 s`, `(d)` placas continentais `k >= 3` de silício aberto, e `(e)` custo `d` de deslocamento de auditoria do Avatar.

### 4.1. Arco de Construção Multianual em Três Batidas (`2`–`5 anos`, Quadros e Auditorias do Alto Tietê / Rio Claro)
| Batida da Crônica | Janela Típica | Fricção Humana / Camada 7 Virtual e Resolução | Efeito na Vinheta e Linha do Tempo |
| :--- | :---: | :--- | :--- |
| **Batida 1 — Pânico de Furto e Sonda de Injeção `NLU`** | `1`–`6 meses` | Divergência de hidrômetro e PDF externo malicioso geram pânico de "sabotagem" (`towns_sybil_or_nlu_injection_probe`, `towns_meter_drift_or_supply_capture`); a dupla *Falha Antes de Malícia* acha boia corroída no vertedouro enquanto `col-nlu-intake` isola a injeção na `VLAN 40`. | Troca caixas opacas trancadas por vertedouros transparentes de vidro e latão (`T1` -> `T2`). |
| **Batida 2 — Sonda de Devassa e Failover de Crédito `< 60 s`** | `1`–`2 anos` | Regulador virtual no `col-adversaryd` emite intimação de devassa e ameaça bloqueio de conta; auditor `LGPD` prova `0` DIDs armazenados enquanto failover `< 60 s` divide saldos `<= 3 300 bp` dentro do limite `<= 259 200 s` (`T2`–`T3`). | Converte praças em painéis mecânicos auditados por jovens e postes `RF` `DTN` (`T2`–`T3`). |
| **Batida 3 — Defesa contra Sequestro Dormente e Enclaves `k >= 3`** | `2`–`5 anos` | Aprendizes mecânicos executam auditorias `k >= 3` de silício aberto e lacram racks ópticos `< 5 ms` ao lado das mesas de feira, travando confiança na bacia sem vigilância. | Acelera a linha do tempo para transparência cristalina (`T4`–`T5`). |

### 4.2. Progressão das Vinhetas Vivas de Localização em Cinco Níveis (`T1`–`T5`)
| Nível | Transformação Visual da Cena (`Camada 7 Legada em Declínio` -> `Coletivo Florescente`) |
| :--- | :--- |
| **`T1` (`D_t > 8 000`, `F_eco < 3 000`)** | Caixas metálicas opacas controladas por servidores distantes, postes zumbindo com CCTV, casas de bombas sob boatos e válvulas PLC travadas pela nuvem. |
| **`T2` (`D_t 6 001`–`8 000`)** | Fratura da sementeira: vertedouros transparentes de latão e vidro parafusados em comportas de irrigação enquanto consoles airgap `col-nlu-intake` piscam serenos atrás de painéis de aço `VLAN 40`. |
| **`T3` (`D_t 3 501`–`6 000`)** | Espinha híbrida: adolescentes do `Capa` conferindo vazão ultrassônica contra balanças de latão da feira (*Falha Antes de Malícia*) ao lado de lâmpadas verdes de **Esterilidade `LGPD` Zero Vazamento** (`0` DIDs). |
| **`T4` (`D_t 501`–`3 500`)** | Imunidade coerente: armários de madeira `col-kmsd` exigindo duplo toque NFC, repetidoras locais `RF k >= 3` operando em tempestades e zero paranoia securitária nos lares. |
| **`T5` (`D_t <= 500`, `F_eco >= 8 200`)** | Coletivo florescente: quadros ensolarados e canais limpos observados com calma por moradores checando **Âncoras de Memória de vertedouros em latão e vidro calibrados à mão** durante o café da manhã. |

### 4.3. Teste Obrigatório da Mesa da Cozinha do Cidadão
| Critério | Resposta Concreta do Cidadão Comum (*O Padrão da Cozinheira* — `SCN-RHO-ADVERSARIAL`) |
| :--- | :--- |
| **1. Prova Sensorial (`10 anos Cidades` / `100 anos Terra`)** | Em vez de faturas digitais opacas cortarem a água da cozinha a partir de outro estado, vizinhos passam por **vertedouros mecânicos brilhantes de latão e vidro** e pesos aferidos ao lado das barracas de verdura (*Falha Antes de Malícia*), vendo aprendizes conferirem a clareza da água (`< 5 NTU`) a olho nu. Faturas externas caem na quarentena `VLAN 40` (`vlan40ToolCallAuthorityCount == 0`) com certeza matemática de **`layer7StoredMemberDidAndBallotCount == 0`** e `r0SurvivalBaselineSevered == false`. Em `100 anos Terra`, polos continentais **`k >= 3`** de silício aberto protegem ferramentas honestas globalmente. |
| **2. Teto de Trabalho e Dignidade (`<= 15 h/sem`)** | Presumir falha física antes de malícia e impor **pôr-do-sol `<= 259 200 s` (`72 h`)** evitam caça às bruxas e rondas perpétuas de segurança, mantendo auditorias comunitárias dentro de `<= 900 min/sem`. |
| **3. Sabor da Falha e Amortecedores de Choque** | Failover bancário `< 60 s` (`<= 3 300 bp`), trava SRAM óptica `< 5 ms` em racks, refúgios `P4` contra stalkerware e sobrevivência inegociável `B_baseline` blindam cada lar mesmo em cercos digitais ou jurídicos graves. |
| **4. Alegria Cotidiana** | Ver jovens da bacia inspecionando um indicador de vertedouro em latão gravado ao lado da barraca de pão — confiando no medidor, no córrego e uns nos outros sem medo. |

---

## 5. Lentes de Aplicação da Camada 6 (`0..N`) Orientadas por Cenário e Guardas SHACL Pré-Voo

*(Todas as Lentes do Cenário Rô impõem `faultBeforeMaliceDiagnosticVerified == true`, `r0SurvivalBaselineSevered == false`, `layer7StoredMemberDidAndBallotCount == 0`, `security_alert_sunset_max_s <= 259 200`, devolvem `HTTP 405` em escritas diretas `L1`–`L5`/`L7` e exigem Leituras Determinísticas / Read-Back.)*

| Escala | Lente de Domínio / Rota Âncora | Guardas SHACL Pré-Voo e Escopo de Read-Back |
| :--- | :--- | :--- |
| **`Cidades` (`R3`–`R4`)** | **Perícia de Conservação e Auditor de Vazamento Zero `LGPD`** (`rho:auditor`, `crdt:read`) | Rejeita rótulos de acusação em deltas `> 500 bp` (`personalBlameOrAccusationAttached == false`), enfileira Read-Back de verificação física em dupla junto ao vertedouro mecânico, confirma `r0SurvivalBaselineSevered == false` e audita continuamente `layer7StoredMemberDidAndBallotCount == 0`. |
| **`Cidades` (`R3`–`R4`)** | **Inspetor Hex de Quarentena `col-nlu-intake` `VLAN 40`** (`rho:quarantine`, `envelope:hypervisor`) | Higieniza entradas L7 não-confiáveis em texto puro/hexadecimal inerte (`vlan40ToolCallAuthorityCount == 0`), rejeita pacotes vivos `0x02` (`H-SBR-6`), vigia laços SRAM `< 5 ms` e impõe relógios pôr-do-sol `<= 259 200 s`. |
| **`Terra` (`R5`–`R6`)** | **Lente de Imunidade Portuária e Diversidade de Silício `k >= 3`** (`/api/l6/v1/horizons/diplomacy`) | Audita diversidade tectônica **`k >= 3`** de silício aberto e fontes minerais (`>= 9 900 bp` Cu, `>= 9 500 bp` minério urbano), confere rotas de failover `singleExternalBankMaxShareBp <= 3 300` (`< 60 s`), prova segurança contra Nó Dormente `N_s > Delta_R + 2` e valida diodos ópticos `R6`. |

---

## 6. Governança Policêntrica, Limites de Não-Coerção e Fissão Graciosa Cerimonial

* **Trava Constitucional Antiautoimune (`r0SurvivalBaselineSevered == false`):** Nenhum protocolo de segurança, anomalia em quarentena ou disputa pode cortar alimentação, abrigo, água ou atendimento clínico `B_baseline` de um morador, acionar travas letais autônomas ou erguer panópticos faciais/de localização.
* **Imunidade Matemática a Sybils e Sequestro Dormente:** Copresença física NFC `<= 40 mm` (`0 bp` bots sintéticos) + sortição `VRF` + `N_s > Delta_R + 2` derrotam captura plutocrática e de repositórios dormentes sem moderadores centrais.
* **Fissão Cerimonial `Psi`:** Assentamentos que se partem herdam configurações limpas de airgap `col-nlu-intake`, separam canais independentes de crédito externo `<= 3 300 bp` e preservam garantias mútuas de auditoria `H-SBR-6`/`7`.

---

## 7. Governando o Alcance da Camada 7 Virtual (`VLAN 40`, `H-SBR-7`)

| Modo de Alcance | Bacia / Municipal (`Cidades`) | Continental / Intergovernamental (`Terra`) | Salvaguardas Constitucionais (`Esterilidade a Intimações & Failover Multijurisdição`) |
| :--- | :--- | :--- | :--- |
| **1. Engajamento Transitório / Diplomático** | Higieniza boletins de vulnerabilidade `CVE` por diodos unidirecionais `Zero` na `VLAN 40` (`H-SBR-6`/`7`) e distribui saldos operacionais `Phi_t` por cooperativas de crédito solidário (`Sicoob`, `Sicredi`, `Cresol`, `BCDs`, `<= 3 300 bp`, `D_sec -> 0`). | Roteamento aduaneiro multiportuário virtual na `VLAN 40` e failover multibancos dentro do `col-adversaryd` DES (`H-SBR-7`) entre jurisdições distintas. | `vlan40ToolCallAuthorityCount == 0`; `singleExternalBankMaxShareBp <= 3 300` (rotação `< 60 s`); zero vazamento cruzado pelo `l4_l7.sock`. |
| **2. Blindagem Puramente Defensiva** | **Esterilidade Estrutural a Intimações (`Art. 5º XII e XVII–XXI CF/88` + LGPD Lei 13.709/2018 Arts. 6º III e 16):** Inexistência matemática de listas nominais (`layer7StoredMemberDidAndBallotCount == 0`), com fundo cooperativo contra ações intimidatórias perante `ANPD`/`MP-SP`. | Cascos portuários `Épsilon` compartimentalizados (Lei 5.764/1971) e **Provas de Imunidade contra Sequestro Dormente (`D3`, `D8`)** derrotando liminares comerciais coordenadas globalmente. | Camuflagem Semântica Mundana no `l6_l7.sock`; zeroização `< 100 ms` no `col-kmsd` mantendo segurança `R0` e verificação local em malha offline. |

---

## 8. Ciclo de Vida Autopoiético, Biomas Naturais (`NBIOME-01`..`12`), Sucessão e Reconciliação de Duas Jornadas

* **Gênese em Domínio Duplo (`RhoFaultBeforeMaliceAndAntiAutoimmuneNode` + `RhoVlan40QuarantineAndSubpoenaCarapaceNode`) e Descomissionamento em `6` Portões:** Instala checagens de conservação *Falha Antes de Malícia* (`> 500 bp`), inspetores `col-nlu-intake` na `VLAN 40`, vertedouros mecânicos abertos em latão, barreiras Sybil NFC `<= 40 mm`, painéis de sortição `VRF`, travas SRAM ópticas `< 5 ms`, failover multibancos `< 60 s` (`<= 3 300 bp`), pôr-do-sol de segurança `<= 259 200 s` e refúgio digital/anti-stalkerware `P4` no Dia 0; evolui via enclaves abertos `RISC-V` (`Pi`/`Zero`) verificados em `k >= 3` placas (canários Oasis de `10 000` ticks); e executa a **Desativação de Integridade Imunológica em `6` Portões**: assegurando `layer7StoredMemberDidAndBallotCount == 0` em definitivo nas cascas `VLAN 40` aposentadas, encerrando alertas ativos `<= 259 200 s` (`0` bloqueios permanentes), transferindo gabaritos mecânicos de calibração, vertedouros e repetidoras `DTN` RF/óptica a oficinas irmãs (`Iota`/`Beta`/`Alfa`), fixando provas `0x01` nas **Três Bibliotecas Soberanas** (`Kappa BBS+`), zerando `BCC` e zeroizando credenciais bancárias/API da `VLAN 40` e chaves `col-kmsd` em `< 100 ms`.
* **Acoplamento aos Biomas Naturais:** Impede que sensores corrompidos ocultem rebaixamento de aquíferos (`NBIOME-04`/`06`), protege a turbidez aquática (`< 5 NTU`) por aferição física aberta e reparte a proveniência de quartzo/cobre em `k >= 3` continentes (`NBIOME-01`..`12`).
* **Sucessão do Avatar (`avatar_lineage_engine.hpp`):**
  * *Alta Cultivação (`>= 7 000 bp`):* Eleva guardiões **`judgment_aptitude_bp`** e **`conscientiousness_bp`** (`active_reputation_bp <= 1 500 bp` após `Wisdom_Anchor`).
  * *Baixa Cultivação / Excesso Securitário (`< 4 000 bp`):* Escalada autoimune de alertas ou abandono de vertedouros trazem à tona guardiões de humildade forense e liberdade de hardware.
* **Dupla Jornada e Reconciliação (`CrossScaleReconciliationRecord`, `0x01`):** Fixa `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, judgment_aptitude_bp)`. Se a Bacia do Alto Tietê / Rio Claro barrar telemetria viva `0x02` (`H-SBR-6`) ou detectar concentração bancária `> 3 300 bp` (`SUSPENDED_LOCAL_FLOOR_GUARD`), **Terra** reexecuta deterministicamente a partir de `towns_epoch_tick`, isolando portos comprometidos e rodando enclaves redundantes `k >= 3`, inscrevendo uma **Revisão de Crônica em Papel de Trapo de `Iota`** e fazendo florescer **Âncoras de Memória de Rio Claro** (**vertedouros mecânicos de latão e vidro calibrados à mão**) nos mercados cívicos.

---

## 9. Especificação Estocástica em Cascata (`stochastic_manifest.json`) e Portões (`HG1`–`HG6`)

### A. Ponte Estocástica `Oasis (0x01) -> Horizons: Cidades`
| Fenômeno | Modo | Regra Determinística / Prior e Sinais de Ajuste (*Nudge*) |
| :--- | :---: | :--- |
| **Pisos de Falha Antes de Malícia, Sybil e Airgap** | **Determinístico** | `faultBeforeMaliceDiagnosticVerified == true` (checagem `> 500 bp`), `r0SurvivalBaselineSevered == false`, `vlan40ToolCallAuthorityCount == 0`, NFC `<= 40 mm` (`0 bp` voto sintético), `layer7StoredMemberDidAndBallotCount == 0`, limpeza SRAM `< 5 ms`, failover `< 60 s` (`<= 3 300 bp`), pôr-do-sol `<= 259 200 s`, `H-SBR-6`/`7` (`towns_prior`: `base_hazard_rate_bp = 2 300`, `irreducible_floor_bp = 75`, `oasis_weight_bp = 5 500`, `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 2 000`, `variance_envelope_bp = 1 100`, `meter_divergence_check_bp = 500`, `nfc_sybil_proximity_max_mm = 40`). |
| **Sonda Sybil ou Injeção `NLU` (`towns_sybil_or_nlu_injection_probe`)** | **Estocástico** | `base_hazard_rate_bp = 2 200`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 6 000` (`col-nlu-intake`, prova NFC `<= 40 mm` e sortição `VRF`), `peer_weight_bp = 4 000`, `max_nudge_delta_bp = 1 900`, `variance_envelope_bp = 1 000`. |
| **Deriva de Medidor ou Captura de Fornecimento (`towns_meter_drift_or_supply_capture`)** | **Estocástico** | `base_hazard_rate_bp = 2 100`, `irreducible_floor_bp = 75`, `oasis_weight_bp = 5 000` (vertedouros mecânicos em latão e `MeshGrowthBeacon k >= 3`), `peer_weight_bp = 5 000`, `max_nudge_delta_bp = 1 800`, `variance_envelope_bp = 1 000`. |

### B. Ponte Estocástica `Horizons: Cidades (0x01) -> Horizons: Terra`
| Fenômeno | Modo | Regra Determinística / Prior e Sinais de Ajuste (*Nudge*) |
| :--- | :---: | :--- |
| **Silício Aberto `k >= 3` e Portos Compartimentalizados** | **Determinístico** | Diversidade multicontinental `k >= 3` de fundições de silício aberto e minerais, prova contra Sequestro Dormente `N_s > Delta_R + 2`, `l4_l7.sock` proibido, `r6OpticalDiodeOneWayVerified == true`, `r5R6ZeroTerritorialCoercionVerified == true` (`earth_prior`: `base_hazard_rate_bp = 3 100`, `irreducible_floor_bp = 180`, `towns_weight_bp = 5 500`, `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 2 800`, `variance_envelope_bp = 1 600`, regime padrão `TRADE_SHOCK`, `k3_silicon_enclave_diversity_min = 3`, `single_bank_max_share_bp = 3 300`). |
| **Falha de Fornecimento em Enclave de Silício (`earth_silicon_enclave_supply_fault`)** | **Estocástico** | `base_hazard_rate_bp = 3 300`, `irreducible_floor_bp = 200`, `towns_weight_bp = 5 000` (`k3_silicon_enclave_diversity_min`, `conscientiousness_bp`), `peer_weight_bp = 5 000` (`k3_producer_redundancy_bp`), `max_nudge_delta_bp = 3 000`, `variance_envelope_bp = 1 700`, padrão `TRADE_SHOCK`. |
| **Onda de Sondas na Carapaça `VLAN 40` (`earth_vlan40_carapace_probe_surge`)** | **Estocástico** | `base_hazard_rate_bp = 3 000`, `irreducible_floor_bp = 150`, `towns_weight_bp = 6 000` (`stage3_corridor_ratio_bp`, saúde de auditoria zero-DID), `peer_weight_bp = 4 000`, `max_nudge_delta_bp = 2 700`, `variance_envelope_bp = 1 500`. |

### C. Portões de Aceitação e Verificação (`HG1`–`HG6`)
* **`HG1`:** Zero floats IEEE-754; replay bit-a-bit idêntico em `SplitMix64` e auditoria por leis de conservação ao longo de `40 anos` (`Cidades`) e `300 anos` (`Terra`).
* **`HG2`:** `layer7StoredMemberDidAndBallotCount == 0`; `personalBlameOrAccusationAttached == false`; notas cegas de anomalia `k >= 5`.
* **`HG3`:** `r0SurvivalBaselineSevered == false`, pôr-do-sol de segurança `<= 259 200 s`, proteção de Nó Dormente `N_s > Delta_R + 2`, sucessores não-hereditários `<= 1 500 bp`.
* **`HG4`:** Failover multibancos (`<= 3 300 bp`), diversidade de silício `k >= 3` e aferição física em vertedouros de latão reduzem riscos de captura acima de `irreducible_floor_bp >= 50 bp`.
* **`HG5`:** Auditorias `< 5 NTU` em vertedouros abertos, travas SRAM `< 5 ms`, diversidade de Cu `>= 9 900 bp` / minério urbano `>= 9 500 bp` e **Teste da Mesa da Cozinha** verificados.
* **`HG6`:** `QUALITY_HARDWARE_ROOT (0x02)` rejeitado (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`); zeroização `< 100 ms` no `col-kmsd` e `vlan40ToolCallAuthorityCount == 0` verificados; zero ingestão de Camada 7 viva (`H-SBR-7`).
* **Vínculo `v3.6` ***Via de Paz*** de Defesa Zero-Contágio (`LENS-PSI-PEACEWAY`, `/l6/psi/peaceway`):** Mantém ***Escudo Vivo*** intacto (`existingWaveGLensesPreserved == true`), garantindo `singleJurisdictionContagionFirewallVerified == true`, `0` DIDs irmãos em `VLAN 40`, banco `<= 3 300 bp`, failover `<= 60 s`, Anti-SLAPP solidário e zero milícias (`shacl_psi_peaceway_v36.jsonld`).
