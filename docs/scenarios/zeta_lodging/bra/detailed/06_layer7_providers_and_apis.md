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
