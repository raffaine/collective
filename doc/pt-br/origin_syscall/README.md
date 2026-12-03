# SYSTEM CALL: GENESIS (Edição São Paulo Cinza · `pt-br`)
### *Um Roteiro Cinematográfico de Origem e Graphic Novella no Universo d'A Coletividade*

**Formato:** Cine-Roteiro Híbrido de Adaptação Dupla (Curta-Metragem de Animação + Graphic Novella de Prestígio)  
**Escala-Alvo:** 54 Páginas de Graphic Novel | 145 Tomadas / Quadros Numerados (`001`–`144`, incluindo `072A`/`072B`) | ~28:30 de Duração Estimada (~19:07 no corte web interativo)  
**Linha do Tempo:** 10 a 7 anos antes de [*Tolerância a Falhas*](../book_fault_tolerance/main.tex)  
**Padrão Literário:** Regido estritamente por [`literary_style_guide.md`](../../book_fault_tolerance/editorial_board/literary_style_guide.md) (mostrar por enquadramento e ação física; zero travessões narrativos; zero clichês melodramáticos; zero jargão didático de protocolo).  
**Referência Regional:** [`locales/pt-br/REGIONALIZATION_BIBLE.md`](../../../locales/pt-br/REGIONALIZATION_BIBLE.md)

---

## 1. Propósito e Arquitetura de Pipeline Duplo

*System Call: Genesis* recompila os primeiros conceitos de [*System Call (Edição Brasil)*](../book_syscall/main.tex) desde a raiz para alinhá-los integralmente ao realismo pé-no-chão e à história dos personagens de [*Tolerância a Falhas*](../book_fault_tolerance/main.tex). Saem implantes oculares de ficção científica, vilões holográficos e revoluções globais instantâneas. Entra em cena uma história de origem áspera, encharcada pela Garoa Residual de **São Paulo Cinza**, sobre cumplicidade na torre da concessionária, pânico materno, sucata reaproveitada e a falha quase fatal de madrugada na Serra do Mar que ensinou a cinquenta moradores assustados por que matemática limpa nunca substitui a confiança humana.

Cada batida do roteiro foi desenhada para mapear **1:1** entre dois meios visuais ao mesmo tempo:

| Unidade do Roteiro | Pipeline de Filme / Animação | Pipeline de Graphic Novel / Quadrinho |
| :--- | :--- | :--- |
| **`### PÁGINA XX (N Quadros) [MM:SS–MM:SS]`** | Uma sequência editada de 25 a 40 segundos com locação unificada, paleta de iluminação e trilha/áudio contínuos. | Uma página completa em formato de prestígio `17 cm × 26 cm` (ou álbum europeu `21,5 cm × 28 cm`), com contagem explícita de quadros e camadas. |
| **`TOMADA XXX \| QUADRO X.Y [ENQUADRAMENTO, MOVIMENTO, DUR]`** | Um plano único de câmera ou clipe de vídeo com lente (`GERAL`, `MÉDIO`, `CLOSE`, `MACRO`), movimento (`ESTÁTICO`, `CÂMERA NA MÃO`, `PUSH LENTO`) e duração em segundos. | Um quadro único de página com composição explícita, foco de primeiro e segundo planos e peso visual (`SPLASH`, `FAIXA LARGA`, `MEIA FAIXA`, `INSERÇÃO`). |
| **`Visual`** | Encenação física concreta, postura dos corpos, luz principal e estado dos objetos (diretamente utilizável com os tokens de [`visual_production_bible.md`](./visual_production_bible.md)). | Desenho a lápis/nanquim e direção de cor sem monólogo interior abstrato. |
| **`Áudio / SFX`** | Foley, ambiência da sala, cama sonora e pontes musicais para mixagem ou geração de áudio. | Onomatopeias letradas (`SFX:`) e pausas visuais de silêncio. |
| **`Diálogo / Tela`** | Falas diretas com indicações físicas enxutas e inserções diegéticas de tela ou placa. | Balões de fala, rabichos serrilhados de rádio ou celular e caixas retangulares de texto de tela (zero legenda de narrador onisciente, exceto carimbo de hora e lugar). |

---

## 2. Mapa de Capítulos e Páginas (`São Paulo Cinza`)

| Capítulo | Título | Páginas | Tomadas / Quadros | Duração Est. | Arco Central |
| :--- | :--- | :---: | :---: | :---: | :--- |
| **[01](./chapters/01_cluster_442b.md)** | **Conjunto 442-B** | 01–09 | `001`–`024` | `00:00–04:40` | Elara (32) clica em `[CORTAR ENERGIA AGORA]` nos terminais do 12º andar da Central da Concessionária na Av. Paulista para sustentar a cota de `94,0%` e o convênio da bombinha de asma de Gabe (8), marca um galpão suspeito na esquina da Radial Leste com a Salim Farah Maluf e encontra Kael num ponto de ônibus chuvoso sob o viaduto. |
| **[02](./chapters/02_first_breach.md)** | **Primeira Brecha** | 10–18 | `025`–`048` | `04:40–09:20` | Seguindo o pendrive offline de Kael até o galpão condenado da Mooca (`Doca 4B`), Elara e Gabe (chiando forte) encontram hortas sob lâmpadas douradas, piso aquecido pelos servidores, Jax (29) e caldo quente servido sem aluguel nem dívida. Elara desvia quatro paletes de filtros HEPA hospitalares e reagentes de asma de uma ordem de incineração. |
| **[03](./chapters/03_metabolic_ransom.md)** | **Resgate Metabólico** | 19–27 | `049`–`072B` | `09:20–14:15` | O Diretor Mercer rastreia os paletes desviados, demite Elara e trava remotamente a válvula da bombinha inteligente de Gabe em plena manhã de inversão térmica amarela. Diante da troca proposta (uma bombinha destravada entregue por drone em troca dos nomes do galpão), Elara esmaga o plástico sob o salto da bota e bombeia à mão o nebulizador de vidro artesanal de Jax (89% puro) até Gabe respirar fundo. |
| **[04](./chapters/04_dissociation.md)** | **Dissociação** | 28–36 | `073`–`096` | `14:15–19:00` | Quando Mercer despacha viaturas e caminhões de corte antes do amanhecer, Elara e Kael transferem o Galpão da Mooca para o Fundo Estadual de Descontaminação Ambiental #412 sobre um poço de monitoramento da CETESB de 1994, travando a demolição por 18 meses. Priya (21) segura a frente urbana de bicicleta enquanto três caminhões a óleo vegetal usado sobem com cinquenta famílias para um moinho têxtil abandonado na Serra do Mar. |
| **[05](./chapters/05_priority_inversion.md)** | **Inversão de Prioridade** | 37–46 | `097`–`122` | `19:00–24:10` | Frente fria polar de julho (`-3 °C`) com chuva congelante na Serra do Mar. Às 02h38 da madrugada, o software de racionamento de Jax (`Scheduler v0.9`) sofre uma inversão de prioridade: corta o aquecedor do berçário das crianças para proteger os servidores superaquecidos, cobrindo de geada os berços. O carpinteiro Jonas avança com um pé de cabra de aço contra o rack enquanto Elara ajoelha na lama gelada emendando cabo de cobre à mão. |
| **[06](./chapters/06_the_cosigner.md)** | **O Avalista** | 47–54 | `123`–`144` | `24:10–28:30` | Ao redor de um tambor de fogo de 200 litros antes do sol nascer, Kael joga nas brasas o pendrive com o código de racionamento de Jax. Teto, cobertor, remédio e o caldeirão tornam-se incondicionais; máquinas trifásicas de oficina exigem dois cartões de vizinhos encostados olho no olho. Kael raspa o fundo da panela de arroz e feijão para a tigela de Elara e registra a primeira coassinatura do vale antes de pegar a estrada com Jax na primavera. |

---

## 3. Travas de Continuidade com *Tolerância a Falhas* (`doc/pt-br/book_fault_tolerance/`)

- **Flashback do Conjunto 442-B ([`16_ignition_and_echoes.tex`](../book_fault_tolerance/chapters/16_ignition_and_echoes.tex)):** Encenado quadro a quadro no Capítulo 1 (12º andar da Central de Alocação Metropolitana na Av. Paulista, cota de `94,0%`, vídeo granulado de 30 segundos da mãe segurando o filho de dois anos tossindo na cozinha sem luz nem aquecimento, e o clique plástico do mouse de Elara).
- **Abrigo do Corredor da Av. Paulista ([`22_the_brink_of_severance.tex`](../book_fault_tolerance/chapters/22_the_brink_of_severance.tex)):** Kael (barba castanho-escura, dez anos mais jovem) entregando a Elara (32) o pendrive riscado na garoa fina do centro de São Paulo.
- **A Crise da Primeira Madrugada de Inverno ([`03_genesis.tex`](../book_fault_tolerance/chapters/03_genesis.tex)):** Dramatizada por inteiro nos Capítulos 5 e 6, incluindo o livro-razão automático de Jax, a falha de prioridade que congelou a ala das crianças, Jonas partindo o armário dos servidores com um pé de cabra de aço, Elara emendando cabo partido na lama congelada atrás da cozinha e Kael raspando o fundo da panela de arroz e feijão para assinar primeiro ao lado de Elara diante do tambor de fogo.
- **Descolisão de Nomes:** O diretor corporativo mantém o nome **Diretor Mercer** para preservar **Vane** exclusivo do forneiro dos Capítulos 15–20 de *Tolerância a Falhas*.
- **Origem de Priya:** Plantada nos Capítulos 2 e 4 como entregadora ciclista de 21 anos que fica na capital coordenando a célula urbana móvel de sopa e filtros na Mooca e na Zona Leste (conforme relatado por ela em [`22_the_brink_of_severance.tex`](../book_fault_tolerance/chapters/22_the_brink_of_severance.tex)).

---

## 4. Conteúdo do Diretório

- [`README.md`](./README.md) — Visão geral do projeto, tabela de capítulos e travas de continuidade.
- [`visual_production_bible.md`](./visual_production_bible.md) — Fichas de modelo dos personagens, tokens de prompt, roteiro cromático de 6 capítulos, gramática de quadros e desenho de som.
- [`chapters/01_cluster_442b.md`](./chapters/01_cluster_442b.md) — Parte I do Cine-Roteiro (Páginas 01–09, Tomadas 001–024).
- [`chapters/02_first_breach.md`](./chapters/02_first_breach.md) — Parte II do Cine-Roteiro (Páginas 10–18, Tomadas 025–048).
- [`chapters/03_metabolic_ransom.md`](./chapters/03_metabolic_ransom.md) — Parte III do Cine-Roteiro (Páginas 19–27, Tomadas 049–072B).
- [`chapters/04_dissociation.md`](./chapters/04_dissociation.md) — Parte IV do Cine-Roteiro (Páginas 28–36, Tomadas 073–096).
- [`chapters/05_priority_inversion.md`](./chapters/05_priority_inversion.md) — Parte V do Cine-Roteiro (Páginas 37–46, Tomadas 097–122).
- [`chapters/06_the_cosigner.md`](./chapters/06_the_cosigner.md) — Parte VI do Cine-Roteiro (Páginas 47–54, Tomadas 123–144).
