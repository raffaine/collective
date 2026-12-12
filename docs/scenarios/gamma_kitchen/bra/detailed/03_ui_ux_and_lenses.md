# 03 — Especificações de UI/UX & Lentes de Aplicação HTML5 / E-Ink `IP67` e Caderno de Campo nos Dois Domínios (`SCN-GAMMA-KITCHEN`)

* **Índice do Diretório:** [README.md](./README.md) | **Cenário Conceitual Principal:** [../README.md](../README.md)
* **English Version:** [../../detailed/03_ui_ux_and_lenses.md](../../detailed/03_ui_ux_and_lenses.md)

---

## 1. As Três Lentes Especializadas da Camada 6 no Cenário Gama (`D1`, `D2`, `D3`)

O Cenário Gama serve seu metabolismo agroculinário em duplo domínio por meio de três Lentes de Aplicação especializadas na Camada 6, somadas ao **Armário de Marmitas Inox com Trava NFC Zero-Knowledge** na varanda:
1. **Domínio B — *A Lente "The Homestead / O Sítio Vivo"* (`/l6/gamma/homestead` — Zonas Concêntricas de Atenção da Permacultura, Guildas Sinérgicas & Autopropagação de Batata/Tubérculos em Tablet / E-Ink Legível ao Sol):** Ancorada na **filosofia relacional da Permacultura** (`permacultureZonePhilosophy == "ATTENTION_FREQUENCY_AND_METABOLIC_SYNERGY_RINGS_NOT_RIGID_GIS"`) em vez de exigir mapeamento topográfico GIS rígido. Organiza o cultivo por **Anéis Concêntricos de Atenção Humana e Sinergia Metabólica (`Zona 0` Cozinha $\to$ `Zona 1` ervas e folhas diárias a poucos passos da porta $\to$ `Zona 2` Guildas de Batata + Ervilha/Feijão *Fabaceae* + Confrei + Cravo-de-Defunto em cobertura de palha sem cavar e pequenos plantéis alimentados com `BSFL` $\to$ `Zona 3` culturas de sequeiro $\to$ `Zona 4` agrofloresta $\to$ `Zona 5` santuário silvestre intocado)**, guia o plantio de baixo custo a partir de batatas comuns brotadas (`tuberMultiplicationYieldRatioBp >= 80000`) e condensa mais de 96 leituras biológicas de umidade (`bp` VWC) e temperatura radicular (`mK`) em uma **caminhada matinal calma de 20 minutos**.
2. **Domínio A (Borda Doméstica) — *A Despensa (The Pantry Lens)* (`/l6/gamma/pantry`):** Acompanha o TTL biológico de Arrhenius na geladeira/despensa, publica excedentes no Anel $R_1$ com um toque e emite concessões `AnonymousAppetiteLeaseV50` com expiração automática em 12 horas (`0` `claimant_did`).
3. **Domínio A (Borda da Cozinha Solidária) — *A Lente da Padaria / Cozinha Solidária* (`/l6/gamma/hearth` — E-Ink Lavável `IP67`):** Traduz `%` de hidratação, `xícaras` e `°C` para inteiros SI de 64 bits (`bp`, `mg`, `mL`, `mK`), agenda **$85\%$ de itens básicos verificados (Pão Francês de Casquinha Crocante e Miolo Macio + Caldo de Ervilha com Batata) / $15\%$ de *montagem* experimental** e impõe os portões de Bigelow $F_0$ ($\ge 347.150\,\mathrm{mK}$ por $120.000\,\mathrm{ms}$) e pH ($\le 4.600\,\mathrm{mpH}$).

---

## 2. Lente 1 (Domínio B): *The Homestead / O Sítio Vivo* — Zonas Concêntricas de Atenção da Permacultura & Guildas Sinérgicas da Batata (`/l6/gamma/homestead`)

```
+-----------------------------------------------------------------------------------+
| [COLETIVO L6] CENÁRIO GAMA — LENTE PERMACULTURAL "THE HOMESTEAD"            [v3.3]|
| Nó: did:peer:4z6MkGammaKeylineCultivationNode01 <--> Cozinha Pareada: Hearth01    |
| Filosofia: [ANÉIS CONCÊNTRICOS DE ATENÇÃO E SINERGIA (Z0..Z5) — SEM GIS RÍGIDO]   |
| Invariantes: [>=3 Funções/Elemento] [Zona 5 Intocada] [Zero-Grão / Zero-Veneno]   |
+-----------------------------------------------------------------------------------+
| 1. ANÉIS CONCÊNTRICOS DE ATENÇÃO DA PERMACULTURA (CAMINHADA MATINAL DE 20 MIN):   |
|  • ZONA 0 <-> ZONA 1 <-> ZONA 2 (Canteiro Móvel de Ervas c/ Rodízios #01):        |
|    - Canteiro SIP 900x500x850mm Cenário Alfa (4 Rodízios, 14,5/18,0 L Capilar)    |
|    - Coroa Seca: Alecrim, Tomilho, Orégano, Sálvia | Base: Salsinha, Cebolinha    |
|    - [ Zona Atual: ZONA 0 Bancada da Cozinha & Refúgio Anti-Geada (Corte 0s!) ]   |
|    - Bandeja de Grelamento (88x Pedaços de Batata Brotada c/ 2 Olhos em Cinza)    |
|  • ZONA 2 (Guildas de Batata em Palha Sem Cavar & Pequeno Plantel — 20 min):      |
|  +-----------------------------------------------------------------------------+  |
|  | Guilda Sinérgica Permacultural  | VWC Solo / Lux  | Ciclo com a Cozinha     |  |
|  |---------------------------------+-----------------+-------------------------|  |
|  | Batata + Ervilha + Confrei +    | 31,0% (3.100 bp)| 4 kg Batata Brotada ->  |  |
|  | Cravo em Palha Sem Cavar (Z2A)  | 0 Lux (0 Verde) | 42 kg Colheita (10,5x)  |  |
|  | Treliça Fabaceae Guandu, Fava   | 29,5% (2.950 bp)| Colher 2 Caixas GN 1/1  |  |
|  | & Ervilha Fixadora de N2 (Z2B)  | 18,0 °C         | (28,0 kg) p/ Caldo      |  |
|  +-----------------------------------------------------------------------------+  |
|  • ZONA 3 (Batata de Guarda, Abóbora & Mandioca) | ZONA 4 (Agrofloresta Eta)      |
|  • ZONA 5 (Santuário Silvestre Intocado >= 20%): [TRAVADO — Observação & Fauna]   |
+-----------------------------------------------------------------------------------+
| 2. SINERGIA DA GUILDA DA BATATA (4 ELEMENTOS x >= 3 FUNÇÕES) & BANCO DE TUBÉRCULOS|
|  • Batata (Base calórica + sombra contra mato + 12% purê p/ miolo fofo do pão)    |
|  • Ervilha/Feijão (Fixa N2 + vagens p/ sopa) | Confrei (Bomba K + palha chop-drop)|
|  • Cravo-de-Defunto & Patos Z2 (Escudo anti-nematoide + patrulha de lesmas, 0 ug) |
|  • Autonomia de Batata-Semente: 12,5% (5,25 kg) reservados a 6,0 °C p/ replantio  |
+-----------------------------------------------------------------------------------+
| 3. ALOJAMENTO MÓVEL ESCALÁVEL (PLANTA 5 ALFA) & CICLO ZERO-GRÃO BSFL:               |
|  • Hardware: Alfa MobileChickenTractorAndEggMobileV50 (0 Concreto | Tela 12,7 mm)   |
|  • Estágio 1 Quintal Unifamiliar (3-6 Poedeiras): Desloc. 24h (1 Pessoa) | 490 cB   |
|  • Estágio 2/3 Corredor & Silvipastoril Piquete #4 (24 Aves | Cerca Solar 180 m2):  |
|    Dia 3 de 3 (Segue Batata Z2 +3d | 35d Repouso OK) | Chuva 20L | 0 mg Grão Hum.   |
|   [ Enviar GN 1/1 à Cozinha ] [ Mover Trator / Galinheiro ] [ Podar Confrei Mulch ] |
+-----------------------------------------------------------------------------------+
```

---

## 3. Lente 2 (Domínio A — Doméstica): *A Despensa (The Pantry Lens)* (`/l6/gamma/pantry`)

Exibe a concessão diária de marmitas de Caldo de Ervilha com Batata e **Pão Francês Crocante de Miolo Macio** com **Modo Passeio de Fim de Semana (`TTL de 12h` sem `claimant_did`)** e a tabela de entropia perecível de Arrhenius (incluindo batatas na despensa escura com `150 dias` de TTL a $6{,}5^\circ\mathrm{C}$ e `0 Lux`) com botão de 1 toque para ofertar excedentes à prateleira da varanda do Anel $R_1$.

---

## 4. Lente 3 (Domínio A — Cozinha Solidária): *A Lente da Padaria / Cozinha Solidária* (`/l6/gamma/hearth`)

Exibe o recebimento das caixas `GN 1/1` vindas d'***O Sítio Vivo / Homestead*** pareado (`28,0 kg de Ervilha/Fava + 36,75 kg de Batatas + Ovos frescos do Galinheiro Móvel`), o cronograma de fornadas e do **Pastifício** (equipado pela Planta 6 do `Cenário Alfa` `ModularArtisanBakeryAndPastaToolsetBlueprintV50`) no **Laço Básico ($85\%$ — Pão Francês de Miolo Macio com `67%` de hidratação, `poolish` suave a `pH 5,50`, `12%` de batata amassada e jato de vapor de `15 s` + Caldo de Ervilha com Batata Assada + Talharim Fresco com Ovos, Rigatoni em Trefila de Bronze `1,1 mm` e Nhoque de Batata)** e no **Laço de *Montagem* Experimental ($15\%$ — Pizza Comunitária de Fermentação a Frio de `36 h` com `70%` de hidratação assada a `300 °C` na Chapa de Aço de `6 mm` com Tomate-Manjericão, *Patate e Rosmarino* e ervas vivas do Canteiro Móvel + Pãezinhos, Massas e Pizzas Sem Glúten `mask: 0` em fôrmas `GN 1/1` isoladas)**, o painel de **Abastecimento Soberano em 4 Anéis** (`91,0%` soberano / `D_alimento: 900 bp` — monitorando passata `pH 4,25`, fermento doce perpétuo, bombonas de grãos inteiros a `12,2%` UR para o Moinho de Pedra `<= 40 °C`, destino zero-desperdício de `138 kg` de farelo e compras coletivas `GPO` de sal marinho), os portões físicos de pasteurização $F_0$ de Bigelow ($\ge 347.150\,\mathrm{mK}$ por $120.000\,\mathrm{ms}$), umidade de massa seca ($\le 12{,}5\%$, `a_w <= 0,60`) e pH ($\le 4.600\,\mathrm{mpH}$), e o roteamento de $42\,\mathrm{kg}$ de cascas pré-consumo de volta às caixas de larvas `BSFL` da Zona 2.

---

## 5. Lente 4: Observatório de Evolução em Duplo Domínio & Descomissionamento Solo-Vivo / Zero-Desperdício (`/l6/gamma/evolution` & `/l6/gamma/decommission`)

* **Observatório de Evolução em Duplo Domínio (`/l6/gamma/evolution`):** Apresenta lado a lado as provas canário de $10.000\text{ ticks}$ no **Oasis (`Camada 1b`, `0x01`)** para o **Nó de Cultivo** ($\mathcal{F}_{\mathrm{cultivation}} = 9.480\,\mathrm{bp}$, carbono orgânico do solo $4{,}2\% \to 5{,}8\%$, autonomia hídrica $96{,}0\%$, sementes crioulas $98{,}0\%$, queda de $D_{\mathrm{agro}}: 46\% \to 9\%$) e para o **Nó da Cozinha** ($\mathcal{F}_{\mathrm{hearth}} = 9.520\,\mathrm{bp}$, reserva local de despensa de $110\text{ dias} \ge 90\text{ dias}$, queda de $D_{\mathrm{alimento}}: 54\% \to 18\%$).
* **Lente de Descomissionamento em 6 Portões (`/l6/gamma/decommission`):** Impõe a **Selagem do Solo Vivo com Adubação Verde (`coverCropLivingSoilSealed == true`)** e replicação $r \ge 3$ das sementes crioulas ao descomissionar um Nó de Cultivo, e a **Transição de 100% dos Comensais / Hóspedes do Caminho 4** e **Transferência Zero-Aterro da Despensa** ao descomissionar um Nó da Cozinha.


---

## 6. Console Offline de Cozinha, Despensa e Passe de Alérgenos `v3.5` (`/l6/gamma/hearth-pantry-console`)

Montado sobre o passa-pratos de inox e a porta da despensa seca, `/l6/gamma/hearth-pantry-console` opera como **display mural E-Ink / HTML5 estático IP65 à prova de respingos** em LAN local — entregando segurança térmica ao vivo, proteção desvinculável de alérgenos `BBS+` de 64 bits e hospitalidade incondicional a `0 BCC` sem caixa registradora nem pedido de documento.

### 6.1 Ergonomia de Serviço, Alérgenos e Controles Sem Barreiras

* **Leitor Desvinculável de Alérgenos `BBS+` 64 Bits:** Comensais encostam cartão pessoal ou tocam ícone colorido (amendoim, frutos do mar, glúten, lácteos, soja) sem revelar nome nem prontuário (`allergenBbs64MaskActive == true`); o console destaca cubas `GN 1/1` seguras e a panela gêmea vegana paralela (`parallelPlantBasedParityActive == true`).
* **Faixa Ao Vivo PT1000 e Umidade de Grãos:** Exibe cocção central (`>= 347.150 mK` / `74 °C`), manutenção a quente (`>= 333.150 mK` / `60 °C`), câmara fria (`<= 277.150 mK` / `+4 °C`) e umidade hermética dos grãos (`<= 1.200 bp` / `12,0%`).
* **Contador de Pratos Abertos `R0_GUEST`:** Mostra em tempo real a reserva aberta (`>= 1.000 bp`) servida incondicionalmente a qualquer pessoa com fome a `0 BCC` (`unconditionalMealFeeBcc == 0`).

### 6.2 Esboço do Console de Cozinha, Despensa e Alérgenos

```text
+------------------------------------------------------------------------------+
|  /l6/gamma/hearth-pantry-console  [LAN IP65 OFFLINE]   [REFEICAO: 0 BCC]     |
+--------------------------------------+---------------------------------------+
|  1. HIGIENE TERMICA E ALERGENOS      |  2. DESPENSA 90 DIAS E R0_GUEST       |
|  Coccao Core: 349.150 mK (76,0 C) OK |  Reserva Desp.  : 100 d (>=90 d)  OK  |
|  Quente     : 337.150 mK (64,0 C) OK |  Umidade Graos  : 1.080 bp (<=1200)OK |
|  Camara Fria: 276.150 mK (+3,0 C) OK |  Pratos R0_GUEST: 18 / 150 (1.200 bp) |
|  Mascara BBS+ 64-bit : ATIVA         |  Panela Vegana  : PARALELA PRONTA     |
|  [LER MASCARA BBS+] [REG. TEMP CUBA] |  [SERVIR R0_GUEST] [VENT. DESSEC.]    |
+--------------------------------------+---------------------------------------+
|  3. AGROECOLOGIA KEYLINE E BSFL      |  4. ENVELOPE COZINHA E CALOR RESIDUAL |
|  Descanso Pasto  : 42 d (>=35 d) OK  |  Potencia Fogao : 5.400.000 mW  OK    |
|  Grao p/ BSFL    : 0 mg (TRAVADO)    |  Acustica       : 640 cB (<=680)OK    |
|  Agrotoxico Sint.: 0 ug (TRAVADO)    |  Calor -> Zeta  : +4.500 mK ATIVO     |
|  Solo Vivo Selado: COBERTURA OK      |  Aptidao do No  : 8.850 bp (>=8000)   |
+--------------------------------------+---------------------------------------+
```
