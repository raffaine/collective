# 03 — Especificações de UI/UX & Lentes de Aplicação HTML5 / E-Ink `IP67` e Caderno de Campo nos Dois Domínios (`SCN-GAMMA-KITCHEN`)

* **Índice do Diretório:** [README.md](./README.md) | **Cenário Conceitual Principal:** [../README.md](../README.md)
* **English Version:** [../../detailed/03_ui_ux_and_lenses.md](../../detailed/03_ui_ux_and_lenses.md)

---

## 1. As Três Lentes Especializadas da Camada 6 no Cenário Gama (`D1`, `D2`, `D3`)

O Cenário Gama serve seu metabolismo agroculinário em duplo domínio por meio de três Lentes de Aplicação especializadas na Camada 6, somadas ao **Armário de Marmitas Inox com Trava NFC Zero-Knowledge** na varanda:
1. **Domínio B — *O Caderno de Campo Keyline, Sementes Crioulas & Pequenos Plantéis* (`/l6/gamma/cultivation` — Tablet / E-Ink Legível ao Sol):** Condensa mais de 96 leituras biológicas de umidade do solo (`bp` VWC), temperatura radicular (`mK`), treliças de *Fabaceae* fixadoras de nitrogênio, bioconversão `BSFL` e rotação silvipastoril de 30 dias em uma única **caminhada matinal de 20 minutos pela horta**, sincronizando estequiometricamente as colheitas (em caixas **Gastronorm GN 1/1**) com o Nó da Cozinha pareado.
2. **Domínio A (Borda Doméstica) — *A Despensa (The Pantry Lens)* (`/l6/gamma/pantry`):** Acompanha o TTL biológico de Arrhenius na geladeira/despensa, publica excedentes no Anel $R_1$ com um toque e emite concessões `AnonymousAppetiteLeaseV50` com expiração automática em 12 horas (`0` `claimant_did`).
3. **Domínio A (Borda da Cozinha Solidária) — *A Lente da Padaria / Cozinha Solidária* (`/l6/gamma/hearth` — E-Ink Lavável `IP67`):** Traduz `%` de hidratação, `xícaras` e `°C` para inteiros SI de 64 bits (`bp`, `mg`, `mL`, `mK`), agenda **$85\%$ de itens básicos verificados / $15\%$ de *montagem* experimental** e impõe os portões de Bigelow $F_0$ ($\ge 347.150\,\mathrm{mK}$ por $120.000\,\mathrm{ms}$) e pH ($\le 4.600\,\mathrm{mpH}$).

---

## 2. Lente 1 (Domínio B): *Caderno de Campo Keyline, Sementes Crioulas & Pequenos Plantéis* (`/l6/gamma/cultivation`)

```
+-----------------------------------------------------------------------------------+
| [COLETIVO L6] CENÁRIO GAMA — LENTE DE CULTIVO, KEYLINE & PEQUENOS PLANTÉIS  [v3.2]|
| Nó: did:peer:4z6MkGammaKeylineCultivationNode01 <--> Cozinha Pareada: Hearth01    |
| Invariante Trófico: [human_edible_grain_fed_mg == 0] [syntheticPesticideUg == 0]  |
+-----------------------------------------------------------------------------------+
| 1. CAMINHADA MATINAL DE 20 MIN — CANTEIROS KEYLINE & COLHEITA ESTEQUIOMÉTRICA:    |
|  +-----------------------------------------------------------------------------+  |
|  | Canteiro / Consórcio        | VWC Solo / Temp | Demanda da Cozinha Pareada  |  |
|  |-----------------------------+-----------------+-----------------------------|  |
|  | Canteiro Keyline A1 (Guandu,| 31,0% (3.100 bp)| Colher 2 Caixas GN 1/1      |  |
|  | Fava & Ervilha em Treliça)  | 18,0 °C         | (28,0 kg) p/ Caldo Amanhã   |  |
|  | Canteiro Keyline B3 (Mandioca| 24,5% (2.450 bp)| Válvula Gotejamento #3 Aberta| |
|  | Batata-Doce, Couve & Taioba)| 19,2 °C         | (420 L Água Cinza 72h Zeta) |  |
|  | Estufa Hidrônica Baia 2     | 34,0% (3.400 bp)| Aquecida pelo Loop Hidrônico|  |
|  | (Mudas & Micélio Shimeji)   | 23,5 °C         | dos Servidores Zero (+1,8°C)|  |
|  +-----------------------------------------------------------------------------+  |
|  • Cota de Colheita Fresca para Santuário Caminho 4 (10,0% = 1.000 bp): 3,2 kg OK |
+-----------------------------------------------------------------------------------+
| 2. PEQUENO PLANTEL EM SILVIPASTORIL ZERO-GRÃO & BIOCONVERSÃO POR LARVAS BSFL:     |
|  • Piquete #4 (24 Galinhas Caipiras & Patos): Dia 5 de 6 -> Mover p/ #5 Amanhã    |
|    (Repouso do Piquete #5 Verificado: 35 Dias >= Mínimo Constitucional de 30 Dias)|
|  • Ração do Plantel Hoje: 4,2 kg de Larvas Vivas BSFL (criadas em 42 kg de cascas |
|    da Cozinha) + Grit de Cinza Óssea | Grão Comestível por Humanos: 0,00 g TRAVADO|
+-----------------------------------------------------------------------------------+
| 3. SOBERANIA DE SEMENTES CRIOULAS: 98,0% de Polinização Aberta no Banco Local     |
|   [ Registrar Colheita GN 1/1 para a Cozinha ]  [ Selar Canteiro c/ Adubo Verde ] |
+-----------------------------------------------------------------------------------+
```

---

## 3. Lente 2 (Domínio A — Doméstica): *A Despensa (The Pantry Lens)* (`/l6/gamma/pantry`)

Exibe a concessão diária de marmitas e pão *levain* com **Modo Passeio de Fim de Semana (`TTL de 12h` sem `claimant_did`)** e a tabela de entropia perecível de Arrhenius com botão de 1 toque para ofertar excedentes à prateleira da varanda do Anel $R_1$.

---

## 4. Lente 3 (Domínio A — Cozinha Solidária): *A Lente da Padaria / Cozinha Solidária* (`/l6/gamma/hearth`)

Exibe o recebimento das caixas `GN 1/1` vindas do Nó de Cultivo pareado (`28,0 kg de Fava/Guandu + 35,0 kg de Mandioca/Raízes`), o cronograma de fornadas do **Laço Básico ($85\%$)** e do **Laço de *Montagem* Experimental ($15\%$)**, os portões físicos de pasteurização $F_0$ de Bigelow ($\ge 347.150\,\mathrm{mK}$ por $120.000\,\mathrm{ms}$) e pH ($\le 4.600\,\mathrm{mpH}$), e o roteamento de $42\,\mathrm{kg}$ de cascas pré-consumo de volta às caixas de larvas `BSFL` do Nó de Cultivo.

---

## 5. Lente 4: Observatório de Evolução em Duplo Domínio & Descomissionamento Solo-Vivo / Zero-Desperdício (`/l6/gamma/evolution` & `/l6/gamma/decommission`)

* **Observatório de Evolução em Duplo Domínio (`/l6/gamma/evolution`):** Apresenta lado a lado as provas canário de $10.000\text{ ticks}$ no **Oasis (`Camada 1b`, `0x01`)** para o **Nó de Cultivo** ($\mathcal{F}_{\mathrm{cultivation}} = 9.480\,\mathrm{bp}$, carbono orgânico do solo $4{,}2\% \to 5{,}8\%$, autonomia hídrica $96{,}0\%$, sementes crioulas $98{,}0\%$, queda de $D_{\mathrm{agro}}: 46\% \to 9\%$) e para o **Nó da Cozinha** ($\mathcal{F}_{\mathrm{hearth}} = 9.520\,\mathrm{bp}$, reserva local de despensa de $110\text{ dias} \ge 90\text{ dias}$, queda de $D_{\mathrm{alimento}}: 54\% \to 18\%$).
* **Lente de Descomissionamento em 6 Portões (`/l6/gamma/decommission`):** Impõe a **Selagem do Solo Vivo com Adubação Verde (`coverCropLivingSoilSealed == true`)** e replicação $r \ge 3$ das sementes crioulas ao descomissionar um Nó de Cultivo, e a **Transição de 100% dos Comensais / Hóspedes do Caminho 4** e **Transferência Zero-Aterro da Despensa** ao descomissionar um Nó da Cozinha.
