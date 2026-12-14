# Dossiê Red-Team 1: Críticas Econômicas e Termodinâmicas (`RT-ECON-01`..`06`, Reauditoria `v3.6`)

* **Catálogo e Painel de Vereditos:** [docs/red_team/bra/README.md](./README.md) · **Valuenomics:** [02_VALUENOMICS.md](../../02_VALUENOMICS.md) · **Cenários:** [03_SCENARIOS.md](../../03_SCENARIOS.md)
* **Idiomas:** [EN (Canônico)](../RT-01_economic_thermodynamic.md) · **🇧🇷 PT-BR** · [🇨🇦 FR-CA](../qc/RT-01_economic_thermodynamic.md)
* **Suíte de Falsificação:** `FT-ECON-01`..`FT-ECON-06` (Contratos Inteiros Executáveis da Fase 3)

---

## 1. Manifesto `RedTeamDossierV50` em Mundo Fechado (JSON-LD, Inteiros SI 64 bits)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:red-team:dossier-01-economic-thermodynamic:v36",
  "@type": "col:RedTeamDossierV50",
  "col:dossierId": "RT-DOSSIER-01",
  "col:domain": "ECONOMIC_AND_THERMODYNAMIC",
  "col:critiqueCount": 6,
  "col:critiqueVectors": [
    {
      "col:critiqueId": "RT-ECON-01",
      "col:falsificationTestId": "FT-ECON-01",
      "col:severityBp": 9000,
      "col:mitigatedCoverageBp": 8600,
      "col:residualRiskBp": 1400,
      "col:targetScenarioIds": ["SCN-MU", "SCN-SIGMA", "SCN-PI", "SCN-PSI", "SCN-ZETA"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-03", "BIOME-10"]
    },
    {
      "col:critiqueId": "RT-ECON-02",
      "col:falsificationTestId": "FT-ECON-02",
      "col:severityBp": 9200,
      "col:mitigatedCoverageBp": 8600,
      "col:residualRiskBp": 1400,
      "col:targetScenarioIds": ["SCN-GAMMA", "SCN-ALPHA", "SCN-BETA", "SCN-PI"],
      "col:targetBiomeIds": ["BIOME-04", "BIOME-05", "BIOME-06"]
    },
    {
      "col:critiqueId": "RT-ECON-03",
      "col:falsificationTestId": "FT-ECON-03",
      "col:severityBp": 9400,
      "col:mitigatedCoverageBp": 8650,
      "col:residualRiskBp": 1350,
      "col:targetScenarioIds": ["SCN-ZERO", "SCN-TAU", "SCN-EPSILON", "SCN-ZETA", "SCN-XI"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-02", "BIOME-10"]
    },
    {
      "col:critiqueId": "RT-ECON-04",
      "col:falsificationTestId": "FT-ECON-04",
      "col:severityBp": 9500,
      "col:mitigatedCoverageBp": 8850,
      "col:residualRiskBp": 1150,
      "col:targetScenarioIds": ["SCN-ZERO", "SCN-ALPHA", "SCN-MU", "SCN-CHI", "SCN-THETA", "SCN-IOTA", "SCN-KAPPA", "SCN-UPSILON", "SCN-OMEGA"],
      "col:targetBiomeIds": ["BIOME-04", "BIOME-08", "BIOME-11"]
    },
    {
      "col:critiqueId": "RT-ECON-05",
      "col:falsificationTestId": "FT-ECON-05",
      "col:severityBp": 8400,
      "col:mitigatedCoverageBp": 8900,
      "col:residualRiskBp": 1100,
      "col:targetScenarioIds": ["SCN-PI", "SCN-BETA", "SCN-PSI", "SCN-OMEGA", "SCN-ETA"],
      "col:targetBiomeIds": ["BIOME-06", "BIOME-08", "BIOME-11", "BIOME-12"]
    },
    {
      "col:critiqueId": "RT-ECON-06",
      "col:falsificationTestId": "FT-ECON-06",
      "col:severityBp": 8800,
      "col:mitigatedCoverageBp": 9100,
      "col:residualRiskBp": 900,
      "col:targetScenarioIds": ["SCN-ZERO", "SCN-OMEGA", "SCN-RHO", "SCN-PI"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-04", "BIOME-10"]
    }
  ],
  "col:dossierCid": "urn:cid:bafkreiredteam01economicthermodynamicv36"
}
```

---

## 2. Críticas Formalizadas (`RT-ECON-01`..`06`)

### `RT-ECON-01` — Colapso dos Caronas e "Quem Limpa os Banheiros?"
* **Ataque Steelman:** Sem diferenciais salariais nem ameaça de despejo, tarefas pesadas e sem glamour (barris de compostagem UDDT, caixas de gordura, plantões noturnos com idosos, louça) acabam empurradas sobre os mesmos 15% mais dedicados até que eles entrem em colapso e saiam—deixando os comuns sujos e abandonados.
* **Admissão Honesta:** Centenas de comunas e cooperativas habitacionais entre 1960 e 2010 implodiram exatamente aqui: a culpa moral substituiu a contabilidade clara de carga, cuidadores dedicados queimaram em silêncio e caronas informais não recebiam retorno transparente até o ressentimento explodir em ruptura.
* **Contraprova Arquitetural `v3.5`:**
  1. **Disjuntores Automáticos de Sobrecarga (`Cenário Sigma`):** O `/l6/sigma/load-shed` limita a carga individual de cuidado/manutenção (`<= 2.000 bp` por célula de cuidado em `Phi`, alívio automático em 5 níveis), impedindo que um mártir disposto absorva silenciosamente todo o trabalho sujo do quarteirão.
  2. **Ponderação Termodinâmica e Sorteio Rotativo (`Valuenomics` + `Mu` + `Pi`):** Mitigação de alta entropia (saneamento, recuperação térmica, rotação de barris UDDT) recebe crédito $\lambda_{ERC}$ elevado e rodízio obrigatório entre adultos aptos via `/l6/pi/r2-capacity-board`, somado à engenharia `Mu` que torna a tarefa limpa e breve (câmaras UDDT seladas a `-25 Pa`, zero manuseio de esgoto bruto).
  3. **Camadas Não Punitivas de Participação (*Limiar* + *Passarela*):** Nem todo morador precisa ser zelador pleno (`Threshold` distingue participante passivo de zelador ativo); quem opta por não assumir manutenção simplesmente não detém peso deliberativo de zelador ($N_s$) nem prioridade de bancada, mantendo moradia digna e segurança `R0`.
* **Risco Residual e Limite Honesto (`1.400 bp` — inalterado em `v3.6`):** Embora `Zeta v3.6` defina saneamento focado em patógenos (acolhendo bagunça cotidiana), se um micronó inteiro de `20` pessoas atravessar uma onda prolongada de desânimo em que *ninguém* assume o rodízio sanitário, tokens inteiros não obrigam mãos humanas a pegar uma chave inglesa; o nó deve acionar mediação `Psi` ou reduzir escopo ao Estágio 1A doméstico até a zeladoria se recompor.
* **Teste de Falsificação Executável (`FT-ECON-01`):** Simular um nó de `50` moradores em que `35` contribuem `0` horas sanitárias por `90` dias. **Critério de aprovação:** `Sigma` limita qualquer zelador individual estritamente abaixo de `2.000 bp` do total de horas de cuidado, pausa amenidades não essenciais (`Nível 2`) antes de afetar cozinhas/clínicas, mantém `0` eventos de esgotamento e emite alerta `Pi`/`Psi` em até `7` dias.

---

### `RT-ECON-02` — O Problema do Cálculo Econômico de Hayek Sem Preços Fiduciários
* **Ataque Steelman:** Ludwig von Mises e Friedrich Hayek demonstraram que economias complexas não podem alocar milhões de insumos heterogêneos por comitês centrais porque a escassez local tácita se condensa nos preços de mercado. Substituir preços por contabilidade de exergia (`Valuenomics`) ignora preferências subjetivas—um violino e uma tora de lenha podem ter os mesmos joules de madeira e valores humanos radicalmente distintos.
* **Admissão Honesta:** O planejamento central soviético (Gosplan) e esquemas ingênuos de certificados de energia/horas falharam catastroficamente porque uma tabela central única não consegue precificar ofício subjetivo, gostos mutáveis nem gargalos em cascata entre milhares de peças.
* **Contraprova Arquitetural `v3.5`:**
  1. **A Exergia Fixa o *Piso Físico*, Não o Gosto Subjetivo:** A `Valuenomics` JAMAIS tenta planejar centralmente arte, música, culinária ou ofício (`Lambda`, `Nu`, `Gamma`). O **Custo de Reposição Ecológica ($\lambda_{ERC}$)** assintótico atua estritamente como **sensor físico descentralizado de fronteira**—tornando matematicamente impossível exaurir aquíferos (`>= 8.000 bp`), matas (`ERR_MOTHER_TREE_SANCTUARY_VETO`) ou solo fértil antes do colapso.
  2. **Filas Locais Policêntricas em Vez de Gosplan (`Pi`, `Alpha`, `Beta`, `Gamma`):** A alocação **não** é centralizada; guildas locais independentes publicam estoques e capacidades em inteiros abertos (`/l6/alpha/workshop-crib-console`, `/l6/gamma/hearth-pantry-console`, `/l6/pi/r2-capacity-board`) com filas puxadas por demanda real e roteamento Clarke-Wright (`Beta`), enquanto ofícios subjetivos (`Lambda`, `Nu`) fluem por reciprocidade de guilda e mentoria (`Kappa`).
  3. **Trilho Dual de Transição (`Epsilon` *Égide*):** Nos Estágios 1–3, os nós não abolem preços externos para itens especializados fora da biorregião; `Epsilon` faz a interface transparente com o mercado legado enquanto substitui progressivamente monopólios inelásticos de sobrevivência (aluguel, água, calorias básicas, reparo primário).
* **Risco Residual e Limite Honesto (`1.400 bp`, reduzido de `1.600 bp` em `v3.6`):** `v3.6` ***Tékhne*** (`/l6/pi/techne`) institui guildas produtivas temporalmente fluidas sem ossificação burocrática e ***Xênia*** (`/l6/beta/xenia`) equilibra estoques em 5 artérias entre fronteiras. Em cadeias industriais globais profundas, oscilações de efeito chicote ainda exigem estoques reguladores de `90` dias e telemetria rápida.
* **Teste de Falsificação Executável (`FT-ECON-02`):** Rodar simulação de `365` dias entre `BIOME-01`, `04`, `05` e `06` com queda súbita de `4.000 bp` (`40%`) na colheita de grãos e escassez simultânea de rolamentos. **Critério de aprovação:** $\lambda_{ERC}$ dispara automaticamente ao aproximar o piso de `90` dias, bloqueando exportações não essenciais antes do estoque zerar, redirecionando frete `Beta` e recondicionamento *Kintsugi* `Alpha` sem comitê central e preservando `100%` do piso calórico (`>= 2.200 kcal/pessoa/dia`).

---

### `RT-ECON-03` — A Armadilha de Riqueza na Partida ("Só Rico Consegue Montar Terra Fiduciária e Solar")
* **Ataque Steelman:** Comprar uma fazenda de `400 ha`, instalar `120 kWp` solares + `180 kWh` LiFePO4 e contratar advogados para estruturar um Fideicomisso Perpétuo (`PPT`/`FUS`) exige centenas de milhares de reais ou dólares. Inquilinos trabalhadores na periferia de São Paulo ou em *plexes* de Montreal não conseguem pagar essa entrada—transformando o Coletivo num ecocondomínio de aposentados de tecnologia.
* **Admissão Honesta:** Muitas ecovilas reais viraram exatamente isso: enclaves rurais com cota de entrada alta, inacessíveis a inquilinos assalariados, migrantes e famílias jovens endividadas.
* **Contraprova Arquitetural `v3.5`:**
  1. **Entrada Estágio 1A com Terra Zero (*Limiar* + *Kit Semente* + `BIOME-01`/`02`/`10`):** A entrada NÃO exige possuir terra nem baterias. Cinco amigos inquilinos começam em apartamentos ou *vilas* existentes (`BIOME-01`, `02`, `10`) com `< \$500` em hardware compartilhado (um servidor offline `Zero` de `<= 12 W`, armário compartilhado de ferramentas, compra coletiva semanal `Gamma` e bicicleta cargueira `Beta`), cortando imediatamente a queima mensal fiduciária (`\Phi_t`) para formar capital cooperativo.
  2. **Serviços-Ponte e Carapaças Cooperativas (`Epsilon` *Égide* + `Zeta`):** Com a *Égide* (`SHELL-01..07`), moradores unem gastos já existentes de moradia/comida e operam serviços-ponte de bairro (padaria, oficina de reparo, biblioteca de ferramentas, coworking) em lojas alugadas (`BIOME-10`) ou galpões (`BIOME-04`) para financiar gradualmente a aquisição em *Terra de Uso Coletivo* / `FUS` / *Cooperativa Habitacional*—sem barreira patrimonial individual (`internalRentBcc == 0` após ingresso no fundo).
  3. **Trilhos Públicos e Antiespeculativos (`BIOME-02` *Vila*, `BIOME-10` *Plex*, `BIOME-08` *P1MC*):** Os manuais ancoram-se em instrumentos reais da classe trabalhadora (editais *P1MC* de cisternas, compras públicas *PAA*/*PNAE*, `FUS` e *droit de préemption* municipal no Quebec, direito ao reparo da *Loi 29*).
* **Risco Residual e Limite Honesto (`1.350 bp`, reduzido de `1.500 bp` em `v3.6`):** `v3.6` ***Átrio*** (`/l6/xi/atrium`) (`4–6` suítes `R0` para `1–2` pessoas com varandas privadas dividindo um `R1` e `2` banheiros completos) reduz o capital imobiliário por pessoa sem sacrificar privacidade. Em centros hiperfinanceirizados (`> 25x` renda anual), cooperativas ainda levam `5–10` anos sem preempção municipal ou fundo federado regional (`Pi`/`Omega`).
* **Teste de Falsificação Executável (`FT-ECON-03`):** Simular `5` inquilinos urbanos de salário mediano (`BIOME-01`/`10`) partindo com `\$0` de patrimônio imobiliário e `\$100` cada (`\$500` totais) sob aluguéis reais de São Paulo / Montreal. **Critério de aprovação:** O Estágio 1A reduz o gasto mensal fiduciário de sobrevivência em `>= 1.500 bp` (`>= 15%`) em `6` meses via despensa `Gamma` + reparos `Alpha`, mantendo `100%` dos lares com fluxo de caixa positivo (`0` espiral de dívida) sem filantropia externa.

---

### `RT-ECON-04` — Cadeias de Alta Tecnologia ("Quem Fabrica Insulina, Microchips e Aparelhos de Ressonância?")
* **Ataque Steelman:** Carpintaria *Kigumi*, banheiros secos e fundições de bronze reciclado são ótimos, mas a expectativa de vida moderna depende de fábricas de litografia EUV (`\$20B` cada), biológicos recombinantes estéreis (insulina, anticorpos monoclonais), imagem cirúrgica (RM/TC) e ligas especiais impossíveis de produzir num galpão de `2.400 m²`. Desacoplar significaria voltar à mortalidade do século XIX.
* **Admissão Honesta:** Movimentos românticos de "volta à terra" frequentemente ignoram diabetes, cirurgia de trauma, semicondutores e medicina de alta complexidade até que alguém da comunidade adoece gravemente e precisa correr para um hospital legado.
* **Contraprova Arquitetural `v3.5`:**
  1. **Desacoplamento Escalonado (`Omega`), Jamais Isolacionismo Primitivista:** O `Cenário Omega` separa explicitamente **Essenciais Soberanos Nível 1** (moradia, água, alimentos base, atenção primária/trauma, fabricação básica e hardware aberto reparável — alvo `D_t <= 200 bp` local) de **Comuns Planetários Nível 2** (fábricas de semicondutores, imagem avançada, biológicos complexos), que **nunca** são abandonados: `Epsilon` mantém comércio estatutário legal e integração plena aos sistemas públicos de saúde (*SUS*, *RAMQ*) em todos os Estágios 1–4.
  2. **Longevidade, *Bancada de Circuitos* e Modularidade Cortam `80–90%` da Demanda de Alta Tecnologia (`Zero`, `Alpha` *Bancada de Circuitos* e *Kintsugi*, `Mu`, `Chi`):** Ao combinar hardware RISC-V/modular com soquete para `15–30` anos (`Zero`), a **`v3.6` *Bancada de Circuitos*** do `Cenário Alfa` (`/l6/alpha/circuitbench` — fresagem CNC a seco sem efluentes, trilhas manuais `>= 200 um`, resgate `Mu` $\to$ `Iota` `>= 7.000 bp`, solda sem chumbo reciclada `Teta`, portadoras de `>= 20` anos e triagem `Rô` contra implantes) e atenção primária + manipulação `HPLC` (`>= 9.950 bp` em `Chi`), a biorregião fabrica localmente suas próprias placas portadoras, de potência, sensores e diodos ópticos, reservando a escala global para ferramentas médicas/científicas complexas.
  3. **Emancipação Estratificada em Sociedade Aberta (`Zero` *Lithos* + `Chi` *Materia Medica* + `Upsilon` *Linha de Abrigo*):** Em vez de driblar chips, insulina e RM, a `v3.6` detalha duas escadas reais de `R2` $\to$ `R6`: ***Lithos*** (`/l6/zero/lithos`, `Zero` + `Alfa` + `Teta` + `Iota` + `Capa`) avança de `SIL-0` (*Bancada de Circuitos*) $\to$ `SIL-1` (escrita direta `405/365 nm` + `OSAT` cerâmico aberto) $\to$ `SIL-2` (fábricas cooperativas `180–130 nm` em bacias hídricas cobrindo `95%+` do silício da Pilha Soberana) $\to$ `SIL-3` (`65–28 nm` DUV — sem depender de EUV `< 28 nm`); e ***Materia Medica*** (`/l6/chi/materia-medica`) escala `MED-0` $\to$ `MED-1` (autoclaves, PSA O2, `HPLC` e **RM Halbach aberta `0,05–0,5 T` sem hélio líquido**) $\to$ `MED-2` (plantas cooperativas `cGMP` de Essenciais da OMS e *Open Insulin* sob QC independente `Iota` e cadeia fria *Linha de Abrigo*) $\to$ `MED-3` comum planetário.
* **Risco Residual e Limite Honesto (`1.150 bp`, reduzido de `1.700 bp` em `v3.6`):** *Bancada de Circuitos*, ***Lithos***, ***Materia Medica*** e ***Linha de Abrigo*** fecham a lacuna arquitetural sobre silício maduro, imagem aberta e insulina/essenciais. Permanece um piso honesto de **`1.150 bp`** porque fábricas `SIL-2`/`SIL-3` e plantas `cGMP` `MED-2`/`MED-3` levam **`5–25` anos** para maturar, enquanto DRAM/NAND, anticorpos `CHO`, radioterapia LINAC e EUV `< 28 nm` seguem comuns planetários de longo prazo (mitigados na transição com reservas frias de `20` anos, estoque clínico de `180` dias e integração ao *SUS*/*RAMQ*).
* **Teste de Falsificação Executável (`FT-ECON-04`):** Auditar o Livro-Contábil de `10` anos de uma biorregião `BIOME-01`/`04`/`05` separando Essenciais Nível 1 locais de insumos médicos/computacionais Nível 2 importados. **Critério de aprovação:** `>= 8.000 bp` (`>= 80%`) das demandas de calorias, abrigo, água e atenção primária fecham localmente, enquanto `Epsilon` reserva `>= 100%` da cobertura fiduciária/pública necessária (mais estoque vital de `180` dias em `Chi`) para importações Nível 2 com zero prescrições críticas desatendidas.

---

### `RT-ECON-05` — Assimetria de Recursos Entre Biomas e Hegemonia Regional
* **Ataque Steelman:** A geografia é desigual. O `BIOME-08` solar controla a metalurgia (`Theta`), o `BIOME-11` controla madeira estrutural (`Xi`), o `BIOME-06` controla grãos (`Gamma`) e o `BIOME-12` controla as chuvas continentais (`NBIOME-01`). O que impede um bioma rico em recursos de formar um cartel (uma OPEP ecológica) e ditar termos às torres urbanas densas (`BIOME-01`)?
* **Admissão Honesta:** Cartéis de recursos e desequilíbrios extrativos campo-cidade alimentaram guerras e ressentimentos por milênios; declarar "solidariedade" não apaga alavancagem estrutural.
* **Contraprova Arquitetural `v3.5`:**
  1. **Complementaridade Bidirecional (`SCENARIO_BIOMES` + `HORIZONS_NATURAL_BIOMES`):** Nós urbanos e galpões (`BIOME-01`/`04`/`10`) NÃO são meros consumidores—fornecem metais secundários de mineração urbana (`Mu`), usinagem CNC e eletrônica (`Alpha`/`Zero`), laboratórios analíticos e cirúrgicos (`Chi`/`Iota`), defesa jurídica (`Epsilon`) e mutirões sazonais (`Beta`), gerando interdependência simétrica.
  2. **Redundância Multi-Fonte `k >= 3` e Reservas de `90–365` Dias (`Alpha`, `Gamma`, `Upsilon`):** Todo nó mantém despensa de `90` dias (`Gamma`), reservas hídricas de `180–365` dias (`BIOME-08`) e `k >= 3` rotas independentes de guilda (`MaterialStockLotV50`, `Pi`), retirando de qualquer bioma isolado poder de estrangulamento imediato.
  3. **Pactos Vinculantes de Bacia e Umidade (`Omega` + `BIOME-12`):** Pactos continentais contabilizam a zeladoria ecológica a montante (`F_eco > 0`, pisos de `>= 8.000 bp` de vazão e dossel) de forma transparente no Livro-Contábil para que guardiões rurais e ancestrais recebam reciprocidade justa sem precisar de extorsão de cartel.
* **Risco Residual e Limite Honesto (`1.100 bp`, reduzido de `1.500 bp` em `v3.6`):** `v3.6` ***Xênia*** (corredores recíprocos em 5 artérias), ***Politeia*** (pactos orgânicos por bacia `R3` e biorregião `R4`) e ***Via de Paz*** (Pacto de Não-Bloqueio `>= 8.000 bp` no vertedouro + mediação neutra em 3ª bacia + desacoplamento sem sabotagem) cortam a alavancagem de cartel. Sob fome continental plurianual ou guerra, o egoísmo regional segue um limite honesto de `1.100 bp`.
* **Teste de Falsificação Executável (`FT-ECON-05`):** Simular uma federação de `6` biomas na qual um fornecedor (`BIOME-08` ou `BIOME-11`) suspende exportações por `120` dias exigindo termos predatórios. **Critério de aprovação:** Os nós a jusante sobrevivem sem violar pisos vitais apoiados nos estoques de `90` dias + `k >= 2` pares alternativos + recondicionamento *Kintsugi* `Alpha` (`0` capitulação forçada), disparando arbitragem automática `Pi`.

---

### `RT-ECON-06` — Manipulação do Livro-Contábil, Negentropia Falsa e Entesouramento Deflacionário
* **Ataque Steelman:** Toda métrica que emite valor vira alvo (Lei de Goodhart). Atores astutos vão burlar a Prova de Zeladoria (`\Delta V`)—plantando monoculturas invasoras rápidas para farmar créditos de carbono/exergia, bombeando água em círculo por um hidrômetro ou acumulando Tokens de Valor enquanto a deflação transforma pioneiros numa aristocracia permanente.
* **Admissão Honesta:** Mercados voluntários de crédito de carbono e protocolos DeFi de *yield-farming* foram esvaziados por créditos fantasmas, negociações circulares e concentração em baleias.
* **Contraprova Arquitetural `v3.5`:**
  1. **Zero Mercado Especulativo, Zero Juros, Zero Aluguel (`Valuenomics` + `Omega`):** Tokens de Valor são registros contábeis locais **não especulativos, sem juros e sem renda extrativa (`internalRentBcc == 0`)**. Não é possível comprar terra (travada em `FUS`/`PPT`), comprar votos ($N_s$ é estritamente 1-zelador-1-voz por sorteio, NUNCA ponderado por saldo) nem cobrar aluguel—destruindo o principal incentivo ao entesouramento.
  2. **Fechamento Físico Multi-Sensor e Auditorias `k >= 3` (`Camada 2` + `Eta` + `Mu`):** Monocultura falha nos critérios multi-estratos e `ERR_MOTHER_TREE_SANCTUARY_VETO` de `Eta`; bombeamento em circuito fechado falha no balanço de conservação de massa/energia na fronteira (`\Phi_{in} - \Phi_{out}` líquido, nunca contador isolado) e em auditorias físicas aleatórias `k >= 3` (`Iota`/`Pi`).
  3. **Alinhamento à Capacidade de Suporte Sem Dinastias:** Créditos não usados não se capitalizam infinitamente entre gerações porque ecossistemas têm capacidade finita (`R_{capacity}`) e manutenção contínua; a segurança duradoura nasce da infraestrutura comum (`F_eco > 0`, barateando a vida de todos), não de fortunas privadas.
* **Risco Residual e Limite Honesto (`900 bp`):** Pequenos jogos de status social (escolher tarefas visíveis em vez de manutenção silenciosa) ainda podem ocorrer mesmo sem lucro financeiro; exigem cultura comunitária madura (`Psi`, mentoria `Kappa`), não apenas criptografia.
* **Teste de Falsificação Executável (`FT-ECON-06`):** Injetar dois agentes adversariais no Livro-Contábil inteiro: (a) um laço de bombeamento tentando emitir `\Delta V > 0` numa fronteira fechada com perda líquida de exergia, e (b) uma "baleia" com `10.000x` o saldo mediano tentando obter `> 1` voto ou comprar um lote do fideicomisso. **Critério de aprovação:** A verificação de conservação rejeita (a) com `ERR_THERMODYNAMIC_CLOSURE_VIOLATION` (`\Delta V <= 0`), e as travas SHACL rejeitam (b) com `0` voto extra e `internalRentBcc == 0`.
