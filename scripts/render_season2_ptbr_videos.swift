import Foundation
import AVFoundation
import CoreMedia
import CoreGraphics
import CoreText
import AppKit

struct RawScene {
    let path: String
    let actLabel: String
    let placeLabel: String
}

struct TimedScene {
    let path: String
    let startSec: Double
    let endSec: Double
    let actLabel: String
    let placeLabel: String
}

struct EpisodeSpec {
    let num: Int
    let code: String
    let topBanner: String
    let title: String
    let volumeCovered: String
    let songTitle: String
    let youtubeTitles: [String]
    let summaryBullets: [String]
    let introScenes: [RawScene]
    let dialogueScenes: [RawScene]
    let outroScenes: [RawScene]
}

let allEpisodes: [EpisodeSpec] = [
    // =========================================================================
    // EPISÓDIO 01 — Volume Principal (Prefácio & Capítulo 1 — Parte Única)
    // =========================================================================
    EpisodeSpec(
        num: 1,
        code: "01",
        topBanner: "RÁDIO LAMBDA BRASIL T02E01 // A FÍSICA DA EXAUSTÃO E A ANATOMIA DE UM NÓ",
        title: "A Física da Exaustão, A Ruptura Histórica, O Um Anel de Tolkien e a Anatomia de um Nó",
        volumeCovered: "Volume Principal (v3.2): A Pilha Soberana (doc/book_collective, Prefácio e Capítulo 1 — Parte Única)",
        songTitle: "Quarenta e Oito Volts de Manhã",
        youtubeTitles: [
            "Rádio Lambda Brasil T02E01: A Física da Exaustão, O Um Anel de Tolkien e a Anatomia de um Nó",
            "Por Que o Capitalismo é o Um Anel de Tolkien (E Como Construir um Nó Soberano) | T02E01",
            "Da Exaustão Moderna às 7 Camadas da Coletividade (com Theo e Maya) | Rádio Lambda T02E01"
        ],
        summaryBullets: [
            "Ato I — A Física da Exaustão, a Gaiola da Hipoteca de 30 Anos e a Armadilha de Jevons: por que o cansaço moderno não é preguiça, mas entropia institucional e hipervigilância permanente.",
            "Ato II — A Ruptura Histórica (Marx, Lênin, Trótski, China e o Um Anel de Tolkien): por que tentar empunhar o Estado ou o capital para o bem (como Boromir) sempre corrompe, e como a Coletividade caminha como os Hobbits do Condado carregando o Anel numa corrente (VLAN 40) até o Cimbre de Madeira cair.",
            "Ato III — Os 5 Pilares Intelectuais: Elinor Ostrom (Comuns Policêntricos), Stafford Beer (Cibernética VSM), Nicholas Georgescu-Roegen (Termodinâmica), Ivan Illich (Convivialidade) e Christopher Alexander (Linguagem de Padrões).",
            "Ato IV — Anatomia Viva das 7 Camadas num Nó de 500 a 1.500 Vizinhos: da terra regenerada e microgrid 48V DC até a Lei de Voto V_i(t) = 1 + R_i(t), os painéis E-Ink e a Carapaça Cooperativa Brasileira."
        ],
        introScenes: [
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_07.png", actLabel: "ABERTURA // \"QUARENTA E OITO VOLTS DE MANHÃ\"", placeLabel: "Trilha Original da Rádio Lambda Brasil — 2ª Temporada"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_01.png", actLabel: "RÁDIO LAMBDA BRASIL // T02E01 (COM THEO E MAYA)", placeLabel: "Volume Principal: Prefácio e Capítulo 1 — Parte Única")
        ],
        dialogueScenes: [
            // Ato I (4 cenas)
            RawScene(path: "doc/podcast/renders/ep01/scenes/scene_01.png", actLabel: "ATO I // A FÍSICA DA EXAUSTÃO", placeLabel: "Saindo da Precariedade Atomizada e da Hipoteca de 30 Anos"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_02.png", actLabel: "ATO I // A ARMADILHA DA EFICIÊNCIA DE JEVONS", placeLabel: "Por Que Ganhar Produtividade no Mercado Só Aumenta a Pressa"),
            RawScene(path: "doc/podcast/renders/ep01/scenes/scene_06.png", actLabel: "ATO I // O QUE É UM NÓ DA COLETIVIDADE", placeLabel: "Uma Célula Viva de 500 a 1.500 Vizinhos em Abundância Calma"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_05.png", actLabel: "ATO I // DEVOLVENDO O TEMPO LIVRE HUMANO", placeLabel: "Lareira de Madeira Sem Telas e Fim da Hipervigilância"),
            // Ato II (4 cenas)
            RawScene(path: "doc/podcast/renders/ep03/scenes/scene_02.png", actLabel: "ATO II // A RUPTURA HISTÓRICA E O SÉCULO XX", placeLabel: "A Fenda Metabólica de Marx e o Debate Hayek vs. Lange"),
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_08.png", actLabel: "ATO II // O GARGALO CIBERNÉTICO DO PLANEJAMENTO CENTRAL", placeLabel: "Por Que Poder de Emergência Sem Prazo de 72h Endurece"),
            RawScene(path: "doc/podcast/renders/ep03/scenes/scene_08.png", actLabel: "ATO II // O UM ANEL DE TOLKIEN VS. OS HOBBITS", placeLabel: "Por Que Não Se Empunha o Capitalismo Para o Bem — Derreta o Anel"),
            RawScene(path: "doc/podcast/renders/ep07/scenes/scene_13.png", actLabel: "ATO II // O CIMBRE DE MADEIRA (LE CINTRE)", placeLabel: "Usando a Estrutura Antiga Como Andaime Até a Abóbada Fechar"),
            // Ato III (4 cenas)
            RawScene(path: "doc/podcast/renders/ep03/scenes/scene_03.png", actLabel: "ATO III // OSTROM, BEER E GEORGESCU-ROEGEN", placeLabel: "Governança Policêntrica, Cibernética Viável e Entropia Real"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_04.png", actLabel: "ATO III // IVAN ILLICH E CHRISTOPHER ALEXANDER", placeLabel: "Ferramentas Conviviais e Arquitetura em Escala Humana"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_12.png", actLabel: "ATO III // INTEIROS SI DE 64 BITS (ZERO FLOAT)", placeLabel: "Exergia Real em Microjoules, Milikelvins e Pontos-Base"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_15.png", actLabel: "ATO III // V_I(T) = 1 + R_I(T) E A ASSÍNTOTA DO TEX", placeLabel: "Igualdade Cívica Inalienável e Mérito Técnico Limitado em Pi"),
            // Ato IV (4 cenas)
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_01.png", actLabel: "ATO IV // ANATOMIA DAS 7 CAMADAS NA PRÁTICA", placeLabel: "Do Chão 48V DC e Sensores Zero-Stat às Lentes Calmas E-Ink"),
            RawScene(path: "doc/podcast/renders/ep06/scenes/scene_12.png", actLabel: "ATO IV // PRIVACIDADE DO LAR E ALAVANCA VERMELHA", placeLabel: "Casa Sem Câmeras e Comando Mecânico Soberano"),
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_11.png", actLabel: "ATO IV // DIGNIDADE IGUAL PARA NÃO-GUARDIÕES", placeLabel: "Crianças, Idosos e Cansados Com Voz Plena Sem Virar NPC"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_15.png", actLabel: "ATO IV // A TECNOLOGIA É O SOLO; A VIDA É A COLHEITA", placeLabel: "O Horizonte Comum e o Farol Planetário")
        ],
        outroScenes: [
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_16.png", actLabel: "ENCERRAMENTO // \"QUARENTA E OITO VOLTS DE MANHÃ\"", placeLabel: "A Tecnologia É Apenas o Solo; o Florescer Humano É a Colheita"),
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_02.png", actLabel: "PRÓXIMO EPISÓDIO // T02E02: CAMADA 1 (PARTE 1)", placeLabel: "O Chão Soberano: Física Real, 48V DC e Cascata Térmica")
        ]
    ),

    // =========================================================================
    // EPISÓDIO 02 — Camada 1 (Parte 1: Capítulos 1 a 6)
    // =========================================================================
    EpisodeSpec(
        num: 2,
        code: "02",
        topBanner: "RÁDIO LAMBDA BRASIL T02E02 // CAMADA 1 (PARTE 1): O CHÃO SOBERANO",
        title: "O Chão Soberano (Parte 1): Realidade Física vs. Oasis, 48V DC e Cascata Térmica",
        volumeCovered: "Monografia da Camada 1 (doc/book_layer1, Capítulos 1 a 6 — Parte 1 de 2)",
        songTitle: "Ferro Frio e Água Quente",
        youtubeTitles: [
            "Rádio Lambda T02E02: O Chão Soberano (Camada 1 Pt 1) — Microgrid 48V DC e Cascata Térmica",
            "Por Que a Nuvem Não Existe: Construção para 50 Anos, Frota Modular e 48V DC | T02E02",
            "Realidade Física vs. Airgap do Oasis e Exergia de Carnot (Camada 1 Pt 1) | Rádio Lambda"
        ],
        summaryBullets: [
            "Ato I — O Chão Soberano e o Airgap Arquitetônico (Camada 1a vs. Camada 1b): por que o mundo físico real tem zero software e zero chaves, e como o simulador Oasis (0x01) nunca toca um relé real.",
            "Ato II — Construção para 50 Anos Sem Obsolescência: madeira engenheirada (ABNT NBR 7190), taipa de pilão de 400mm com defasagem térmica de 16 horas e encaixes reversíveis sem cimento.",
            "Ato III — Oficina Global Village e a Frota Modular em 3 Estágios: da conversão elétrica de veículos legados ao chassi tubular aberto padronizado com a Regra de Uma Só Chave (M6/M8 e Gastronorm GN 1/1).",
            "Ato IV — Microgrid Nativa de 48V DC LiFePO4 e a Cascata Térmica de 3 Estágios: por que 48V DC supera AC em eficiência e segurança (SELV abaixo de 60V) e como o calor do servidor aquece o banho e a estufa."
        ],
        introScenes: [
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_01.png", actLabel: "ABERTURA // \"FERRO FRIO E ÁGUA QUENTE\"", placeLabel: "Trilha Original da Camada 1 — Parte 1 (48V DC e Taipa)"),
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_02.png", actLabel: "RÁDIO LAMBDA BRASIL // T02E02: CAMADA 1 (PARTE 1)", placeLabel: "O Chão Soberano: Capítulos 1 a 6 (com Theo e Maya)")
        ],
        dialogueScenes: [
            // Ato I (4 cenas)
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_14.png", actLabel: "ATO I // REALIDADE FÍSICA VS. AIRGAP DO OASIS", placeLabel: "Camada 1a Sem Software vs. Simulador Oasis 0x01 Unidirecional"),
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_01.png", actLabel: "ATO I // NÓ ZERO E SUPERCAPACITOR DE 105 SEGUNDOS", placeLabel: "14,34 kWh LiFePO4 e Resistor de Pré-Carga de 30 Ohms"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_06.png", actLabel: "ATO I // GOLPE DE ARÍETE E FÍSICA DOS FLUIDOS", placeLabel: "Evitando Ondas de Choque de 30 Bar nas Tubulações do Bairro"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_11.png", actLabel: "ATO I // REGRA DE UMA SÓ CHAVE E ALAVANCA VERMELHA", placeLabel: "Parafusos M6/M8, Cubas Gastronorm e Destravamento Manual"),
            // Ato II (4 cenas)
            RawScene(path: "doc/podcast/renders/ep07/scenes/scene_10.png", actLabel: "ATO II // CONSTRUÇÃO PARA 50 ANOS (ABNT NBR 7190)", placeLabel: "Madeira Engenheirada e Encaixes Kigumi Sem Pregos"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_08.png", actLabel: "ATO II // TAIPA DE PILÃO DE 400MM (VOLANTE TÉRMICO)", placeLabel: "Sol das 14h Chegando Quente na Parede do Quarto às 6h da Manhã"),
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_03.png", actLabel: "ATO II // ARQUITETURA BIOCLIMÁTICA E ACÚSTICA", placeLabel: "Isolamento em Centibéis e Conforto Sem Ar-Condicionado"),
            RawScene(path: "doc/podcast/renders/ep06/scenes/scene_12.png", actLabel: "ATO II // MANUTENÇÃO FÁCIL POR MEIO SÉCULO", placeLabel: "Casas Reparáveis Com Ferramentas Simples da Oficina Local"),
            // Ato III (4 cenas)
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_06.png", actLabel: "ATO III // OFICINA GLOBAL VILLAGE DE CÓDIGO ABERTO", placeLabel: "Torno CNC, Marcenaria e Fabricação Comunitária de Peças"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_11.png", actLabel: "ATO III // FROTA MODULAR EM 3 ESTÁGIOS", placeLabel: "Por Que um Carro de 2 Toneladas Desperdiça 96% da Exergia"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_10.png", actLabel: "ATO III // DA CONVERSÃO ELÉTRICA AO CHASSI TUBULAR", placeLabel: "Bicicletas de Carga, Utilitários Leves e Tração Elétrica"),
            RawScene(path: "doc/podcast/renders/ep07/scenes/scene_06.png", actLabel: "ATO III // RECICLAGEM DE AÇO, ALUMÍNIO E BATERIAS", placeLabel: "Fundição por Indução Solar e Aproveitamento Total de Metais"),
            // Ato IV (4 cenas)
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_08.png", actLabel: "ATO IV // MICROGRID 48V DC E HVDC +/-380V", placeLabel: "94% de Eficiência Direta, Segurança SELV e Disjuntores SiC"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_12.png", actLabel: "ATO IV // 1 MILIWATT x 1 MILISSEGUNDO = 1 MICROJOULE", placeLabel: "Metrologia Inteira de 64 Bits Sem Desvio de Ponto Flutuante"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_02.png", actLabel: "ATO IV // BOMBA DE CALOR R290 (COP 5,70)", placeLabel: "Reduzindo em 82% o Banco de Baterias Contra Chuveiro Resistivo"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_03.png", actLabel: "ATO IV // A CASCATA TÉRMICA DE CARNOT", placeLabel: "Calor do Servidor Aquecendo a Casa de Banhos e a Estufa")
        ],
        outroScenes: [
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_15.png", actLabel: "ENCERRAMENTO // \"FERRO FRIO E ÁGUA QUENTE\"", placeLabel: "Exergia Aproveitada em Cada Grau Até a Estufa de Inverno"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_03.png", actLabel: "PRÓXIMO EPISÓDIO // T02E03: CAMADA 1 (PARTE 2)", placeLabel: "Black-Start de Ferro Frio, Estruvita, Keyline e Auditoria")
        ]
    ),

    // =========================================================================
    // EPISÓDIO 03 — Camada 1 (Parte 2: Capítulos 7 a 12 + Auditoria)
    // =========================================================================
    EpisodeSpec(
        num: 3,
        code: "03",
        topBanner: "RÁDIO LAMBDA BRASIL T02E03 // CAMADA 1 (PARTE 2): BLACK-START E KEYLINE",
        title: "O Chão Soberano (Parte 2): Black-Start, Estruvita, Anel Dwarf Fortress, Keyline e Auditoria",
        volumeCovered: "Monografia da Camada 1 (doc/book_layer1, Capítulos 7 a 12 + Relatório do Auditor — Parte 2 de 2)",
        songTitle: "Onde a Chuva Aprende a Caminhar",
        youtubeTitles: [
            "Rádio Lambda T02E03: Black-Start de Ferro Frio, Estruvita e Hidrologia Keyline (Camada 1 Pt 2)",
            "Terra Preta de Índio, Fósforo Humano e o Relatório do Auditor C++20 | Rádio Lambda T02E03",
            "Como Subir uma Comunidade do Escuro Total Sem Nuvem (Camada 1 Parte 2) | T02E03"
        ],
        summaryBullets: [
            "Ato I — Protocolo de Black-Start de Ferro Frio em 7 Estágios: como um comparador analógico de 75 nanoamperes acorda a microgrid solar ao amanhecer após um colapso total sem nuvem e sem internet.",
            "Ato II — Soberania Química e Nutricional: reator de estruvita recuperando mais de 95% do fósforo da urina humana, biogás anaeróbico, compostagem sanitizada a 55 graus por 72h e biochar (Terra Preta de Índio).",
            "Ato III — Telemetria Zero-Alloc, Anel de Memória Dwarf Fortress e Hidrologia Keyline: curvas de infiltração de Yeomans que fazem nascentes secas renascerem e o anel episódico de 32 posições.",
            "Ato IV — O Relatório Honesto do Auditor de Código C++20 e o Passeio pelos 25 Cenários: separando sem maquiagem o que já compila hoje das metas do Horizonte v5.0."
        ],
        introScenes: [
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_03.png", actLabel: "ABERTURA // \"ONDE A CHUVA APRENDE A CAMINHAR\"", placeLabel: "Trilha Original da Camada 1 — Parte 2 (Keyline e Terra Preta)"),
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_07.png", actLabel: "RÁDIO LAMBDA BRASIL // T02E03: CAMADA 1 (PARTE 2)", placeLabel: "Capítulos 7 a 12 e Relatório do Auditor (com Theo e Maya)")
        ],
        dialogueScenes: [
            // Ato I (4 cenas)
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_07.png", actLabel: "ATO I // BLACK-START DE FERRO FRIO EM 7 ESTÁGIOS", placeLabel: "Comparador Solar de 75 nA Acordando o Nó no Escuro Total"),
            RawScene(path: "doc/podcast/renders/ep07/scenes/scene_06.png", actLabel: "ATO I // QUÍMICA OLIVINA LIFEPO4 E TRAVA A ZERO GRAUS", placeLabel: "Segurança Contra Incêndio Térmico e Proteção Contra Dendritos"),
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_04.png", actLabel: "ATO I // VOXELS DE 1 DECÍMETRO NO SIMULADOR OASIS", placeLabel: "10 cm = 1 Litro = 1 Quilo de Água no Espelho Digital"),
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_08.png", actLabel: "ATO I // PRIORIDADE VITAL NA PARTIDA A FRIO", placeLabel: "Religando Primeiro a Clínica, a Água e a Câmara Fria"),
            // Ato II (4 cenas)
            RawScene(path: "doc/podcast/renders/ep01/scenes/scene_10.png", actLabel: "ATO II // REATOR DE ESTRUVITA (FÓSFORO SOBERANO)", placeLabel: "Recuperando Mais de 95% do Fósforo em Cristais Limpos"),
            RawScene(path: "doc/podcast/renders/ep07/scenes/scene_02.png", actLabel: "ATO II // BIOCHAR E TERRA PRETA DE ÍNDIO", placeLabel: "Pirólise de Poda Criando Solo Vivo e Sequestro de Carbono"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_01.png", actLabel: "ATO II // DESPENSA ARRHENIUS E VIAGEM DE FIM DE SEMANA", placeLabel: "Absorvendo Ausências Espontâneas Sem Rastreamento por GPS"),
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_06.png", actLabel: "ATO II // JARDINS FILTRANTES E COMPOSTAGEM A 55 GRAUS", placeLabel: "Trava Sanitária de 72 Horas e Ciclo Fechado de Água Cinza"),
            // Ato III (4 cenas)
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_07.png", actLabel: "ATO III // ANEL DE MEMÓRIA DWARF FORTRESS (24 BYTES)", placeLabel: "32 Memórias Episódicas e o Protocolo de Recusa Contra Calor"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_03.png", actLabel: "ATO III // HIDROLOGIA KEYLINE DE YEOMANS", placeLabel: "Açudes de Crista, 10,2m por Bar de Pressão e Chuva no Lençol"),
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_05.png", actLabel: "ATO III // AGROFLORESTA E HIPERVISOR DE BACIA", placeLabel: "Equilíbrio Hidrológico e Manejo Sintrópico de Nascentes"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_07.png", actLabel: "ATO III // FILTROS SALLEN-KEY E METROLOGIA KELVIN", placeLabel: "Leitura Limpa de Sensores e Filtro de Kalman nas Baterias"),
            // Ato IV (4 cenas)
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_06.png", actLabel: "ATO IV // RELATÓRIO HONESTO DO AUDITOR DE CÓDIGO", placeLabel: "Separando Código C++20 Real das Lacunas do Horizonte v5.0"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_01.png", actLabel: "ATO IV // OS 6 PONTOS DE DESVIO AUDITADOS", placeLabel: "Shader raymarch.wgsl, Contenção SPSC e Hashes Com Prefixo"),
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_09.png", actLabel: "ATO IV // A CAMADA 1 NOS 25 CENÁRIOS DE ESTRESSE", placeLabel: "Da Defesa Contra Incêndios e Secas ao Acolhimento em Tempestades"),
            RawScene(path: "doc/podcast/renders/ep01/scenes/scene_05.png", actLabel: "ATO IV // O CHÃO QUE SUSTENTA A LIBERDADE", placeLabel: "Clareira da Cisterna ao Amanhecer: O Alicerce Físico Pronto")
        ],
        outroScenes: [
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_02.png", actLabel: "ENCERRAMENTO // \"ONDE A CHUVA APRENDE A CAMINHAR\"", placeLabel: "Nascente Renascendo na Seca Com Terra Preta e Keyline"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_10.png", actLabel: "PRÓXIMO EPISÓDIO // T02E04: CAMADA 2 (PARTE 1)", placeLabel: "Máquinas Silenciosas: Da Geladeira da OLX ao Zero-Stat")
        ]
    ),

    // =========================================================================
    // EPISÓDIO 04 — Camada 2 (Parte 1: Capítulos 1 a 7)
    // =========================================================================
    EpisodeSpec(
        num: 4,
        code: "04",
        topBanner: "RÁDIO LAMBDA BRASIL T02E04 // CAMADA 2 (PARTE 1): MEMBRANA NÃO-PANÓPTICA",
        title: "Máquinas Silenciosas (Parte 1): Zephyr RTOS, Geladeira da OLX e Hipervisor Envolvente",
        volumeCovered: "Monografia da Camada 2 (doc/book_layer2, Capítulos 1 a 7 — Parte 1 de 2)",
        songTitle: "A Geladeira que Não Me Espiona",
        youtubeTitles: [
            "Rádio Lambda T02E04: Da Geladeira da OLX à Libertação Zero-Stat (Camada 2 Parte 1)",
            "A Membrana Não-Panóptica: Sensores a 32 kHz Que Jamais Espionam Pessoas | T02E04",
            "Zephyr RTOS, Manutenção Preditiva FFT e Hipervisor de Nó Envolvente | Rádio Lambda T02E04"
        ],
        summaryBullets: [
            "Ato I — A Membrana Não-Panóptica (col-hald / col-telemetryd): como a parede celular digital vigia motores e rolamentos em kilohertz enquanto permanece arquitetonicamente cega para pessoas.",
            "Ato II — Zephyr RTOS, Barramentos CAN/RS-485 e Manutenção Preditiva FFT a 32 kHz: isolamento galvânico de 2,5 kV e detecção de desgaste de rolamentos 40 horas antes da quebra.",
            "Ato III — A Jornada da Geladeira Usada da OLX em 4 Estágios: do plugue medidor (Estágio I) e retrofit RISC-V de Direito ao Reparo (Estágio II) até o hardware aberto nativo Zero-Stat (Estágio III).",
            "Ato IV — O Hipervisor de Nó Envolvente Protegendo o Lar: sensores de fronteira em centibéis (com áudio apagado da RAM em 125 ms) e Jurisprudência de Duas Velocidades no vazamento das 21h15."
        ],
        introScenes: [
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_10.png", actLabel: "ABERTURA // \"A GELADEIRA QUE NÃO ME ESPIONA\"", placeLabel: "Trilha Original da Camada 2 — Parte 1 (Direito ao Reparo)"),
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_07.png", actLabel: "RÁDIO LAMBDA BRASIL // T02E04: CAMADA 2 (PARTE 1)", placeLabel: "Máquinas Silenciosas: Capítulos 1 a 7 (com Theo e Maya)")
        ],
        dialogueScenes: [
            // Ato I (4 cenas)
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_08.png", actLabel: "ATO I // A MEMBRANA NÃO-PANÓPTICA (COL-HALD)", placeLabel: "Vigiando Máquinas em Alta Frequência Com Cegueira Para Pessoas"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_14.png", actLabel: "ATO I // FILTRO AIRGAP 0X01 E ISOLAMENTO 2,5 KV", placeLabel: "Bloqueando Pacotes Simulados do Oasis na Porta do Hardware"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_11.png", actLabel: "ATO I // EXPURGO DA VIGILÂNCIA NO TRABALHO", placeLabel: "Zero Câmeras no Quarto, Zero Crachá Cronometrando Pausa"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_12.png", actLabel: "ATO I // NÚCLEO INTEIRO SI NA BORDA DO FIO", placeLabel: "Microjoules, Milikelvins e Centibéis Sem Ponto Flutuante"),
            // Ato II (4 cenas)
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_01.png", actLabel: "ATO II // ZEPHYR RTOS EM 3 NÍVEIS DE SILÍCIO", placeLabel: "STM32H743, ESP32-S3 e RP2040 Isolados em Memória MPU"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_07.png", actLabel: "ATO II // BARRAMENTO CAN/RS-485 E MANUTENÇÃO FFT", placeLabel: "Ouvindo a Vibração do Rolamento a 32 kHz Antes da Quebra"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_06.png", actLabel: "ATO II // REFLEXO DE SEGURANÇA EM MENOS DE 10 MS", placeLabel: "Trava de Serra e Desligamento Elétrico Direto no Firmware"),
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_07.png", actLabel: "ATO II // A REGRA DA ALAVANCA VERMELHA DE LATÃO", placeLabel: "Controle Mecânico Manual Sempre Acima do Código"),
            // Ato III (4 cenas)
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_02.png", actLabel: "ATO III // A GELADEIRA DA OLX (ESTÁGIO I: SHIMS)", placeLabel: "Pinça de Corrente, Termistor e Leitor Óptico Sem Abrir o Lacre"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_10.png", actLabel: "ATO III // ESTÁGIO II: RETROFIT DE DIREITO AO REPARO", placeLabel: "Trocando 60g de Placa DRM por RISC-V Aberto em Forno de 420 kg"),
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_06.png", actLabel: "ATO III // CHAVE DUPLA MESTRE-APRENDIZ NO RETROFIT", placeLabel: "Resolvendo o Paradoxo do Iniciante e Gerando Mérito Real"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_11.png", actLabel: "ATO III // ESTÁGIO III: LIBERTAÇÃO ZERO-STAT", placeLabel: "Máquinas Abertas Modulares Com Troca de Peça em 5 Minutos"),
            // Ato IV (4 cenas)
            RawScene(path: "doc/podcast/renders/ep03/scenes/scene_09.png", actLabel: "ATO IV // O HIPERVISOR DE NÓ ENVOLVENTE", placeLabel: "Estúdio, Oficina, Cozinha e Berçário Sob o Mesmo Teto em Paz"),
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_12.png", actLabel: "ATO IV // MICROFONE DE CENTIBÉIS QUE APAGA A VOZ", placeLabel: "Áudio Zerado da RAM em 125 ms: Nenhuma Palavra Jamais Gravada"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_06.png", actLabel: "ATO IV // O CANO ESTOURADO DAS 21H15 (VIA RÁPIDA)", placeLabel: "Aspirador de Emergência Preemptando Silêncio do Estúdio em ms"),
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_02.png", actLabel: "ATO IV // COMPILANDO O PRECEDENTE NA MANHÃ SEGUINTE", placeLabel: "Jurisprudência de Duas Velocidades Sem Reunião na Madrugada")
        ],
        outroScenes: [
            RawScene(path: "doc/podcast/renders/ep03/scenes/scene_10.png", actLabel: "ENCERRAMENTO // \"A GELADEIRA QUE NÃO ME ESPIONA\"", placeLabel: "Tecnologia Que Protege o Lar Sem Vigiar Quem Vive Nele"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_13.png", actLabel: "PRÓXIMO EPISÓDIO // T02E05: CAMADA 2 (PARTE 2)", placeLabel: "Despensa vs. Oficina, Padaria 85/15, ATECC608A e Rádio LoRa")
        ]
    ),

    // =========================================================================
    // EPISÓDIO 05 — Camada 2 (Parte 2: Capítulos 8 a 14)
    // =========================================================================
    EpisodeSpec(
        num: 5,
        code: "05",
        topBanner: "RÁDIO LAMBDA BRASIL T02E05 // CAMADA 2 (PARTE 2): DESPENSA, LORA E 25 CENÁRIOS",
        title: "Máquinas Silenciosas (Parte 2): Despensa vs. Oficina, Padaria 85/15, ATECC608A e Reticulum",
        volumeCovered: "Monografia da Camada 2 (doc/book_layer2, Capítulos 8 a 14 — Parte 2 de 2)",
        songTitle: "Vozes na Crista da Serra (LoRa & Pão)",
        youtubeTitles: [
            "Rádio Lambda T02E05: Padaria 85/15, Chip ATECC608A e Rádio LoRa Reticulum (Camada 2 Pt 2)",
            "A Despensa vs. A Oficina: Rastreabilidade Sem Vigiar Quem Come | Rádio Lambda T02E05",
            "Internet Sem Operadoras: Malha Reticulum LoRa e os 25 Cenários na Camada 2 | T02E05"
        ],
        summaryBullets: [
            "Ato I — A Despensa vs. A Oficina: a fronteira termodinâmica entre rastreabilidade estrita na produção fabril e anonimato absoluto (zero identidade) na retirada dos 85% do Comum.",
            "Ato II — A Coreografia de Madrugada da Padaria 85/15: sensores de fermentação, balanças integradas de célula de carga e os 15% de pão artesanal especial.",
            "Ato III — Silício Seguro ATECC608A, Rádio Soberano Reticulum (LoRa/VHF) e Auditoria C++20: apagamento de chave em microssegundos contra violação física e comunicação de serra a serra sem internet comercial.",
            "Ato IV — Os 25 Cenários na Camada 2: incêndio florestal (S-01), apagão regional (S-03), sabotagem de sensores (S-16) e o silêncio das máquinas no Cenário Omega."
        ],
        introScenes: [
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_13.png", actLabel: "ABERTURA // \"VOZES NA CRISTA DA SERRA (LORA & PÃO)\"", placeLabel: "Trilha Original da Camada 2 — Parte 2 (Reticulum e Padaria)"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_04.png", actLabel: "RÁDIO LAMBDA BRASIL // T02E05: CAMADA 2 (PARTE 2)", placeLabel: "Capítulos 8 a 14: Da Despensa aos 25 Cenários (Theo e Maya)")
        ],
        dialogueScenes: [
            // Ato I (4 cenas)
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_01.png", actLabel: "ATO I // A DESPENSA (ARRHENIUS) VS. A OFICINA", placeLabel: "Alimentos Medidos por Temperatura-Tempo; Máquinas por Ciclos"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_02.png", actLabel: "ATO I // ZERO IDENTIDADE NA RETIRADA DOS 85%", placeLabel: "A Balança Sabe Quantos Quilos Saíram, Nunca Quem Pegou"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_07.png", actLabel: "ATO I // RASTREABILIDADE ESTRITA NA PRODUÇÃO", placeLabel: "Segurança Sanitária e Qualidade Técnica Sem Vigiar o Morador"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_14.png", actLabel: "ATO I // VIAGEM ESPONTÂNEA SEM DESPERDÍCIO", placeLabel: "Pausa Natural da Célula de Carga Redireciona Verdes Para Conserva"),
            // Ato II (4 cenas)
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_04.png", actLabel: "ATO II // A PADARIA 85/15 ÀS QUATRO DA MANHÃ", placeLabel: "Pré-Fermentação Automática e Fornos Solares Sincronizados"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_03.png", actLabel: "ATO II // PADRONIZAÇÃO GASTRONORM GN 1/1", placeLabel: "Assadeiras e Caixas Padronizadas Encaixando na Cozinha Inteira"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_04.png", actLabel: "ATO II // OS 15% DE MONTAGEM CRIATIVA", placeLabel: "Espaço Livre Para Pães Especiais, Arte e Experimentação"),
            RawScene(path: "doc/podcast/renders/ep06/scenes/scene_13.png", actLabel: "ATO II // CONCILIAÇÃO SEM CULPA DE ESTOQUE", placeLabel: "Ajustando Diferenças Físicas Sem Polícia nem Planilha Punitiva"),
            // Ato III (4 cenas)
            RawScene(path: "doc/podcast/renders/ep03/scenes/scene_07.png", actLabel: "ATO III // CHIP ATECC608A E APAGAMENTO ANTI-VIOLAÇÃO", placeLabel: "Assinatura em Hardware e Limpeza de SRAM em Menos de 10 us"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_13.png", actLabel: "ATO III // MALHA RETICULUM (LORA SX1262 E VHF)", placeLabel: "Sincronizando Comunidades de Serra a Serra Sem Operadoras"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_11.png", actLabel: "ATO III // SNEAKERNET DTN EM BICICLETAS DE CARGA", placeLabel: "Transportando Pacotes Criptografados em Rotas Offline"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_06.png", actLabel: "ATO III // AUDITORIA HONESTA DO CÓDIGO C++20", placeLabel: "O Que Já Compila na Camada 2 vs. Integração Física v5.0"),
            // Ato IV (4 cenas)
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_07.png", actLabel: "ATO IV // INCÊNDIO (S-01) E APAGÃO REGIONAL (S-03)", placeLabel: "Sensores de Fumaça, Cortina d'Água e Ilhamento Instantâneo"),
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_04.png", actLabel: "ATO IV // CLÍNICA, BERÇÁRIO E REFÚGIO (ONDAS C E F)", placeLabel: "Pagers de Trauma Sub-500ms, CO2 Abaixo de 800 ppm e HPLC"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_06.png", actLabel: "ATO IV // SABOTAGEM DE SENSOR E QUARENTENA (S-16)", placeLabel: "Falha Antes de Malícia: Conferindo a Física Antes de Acusar"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_16.png", actLabel: "ATO IV // O SILÊNCIO DO CENÁRIO OMEGA", placeLabel: "Quando as Máquinas Cuidam de Si Mesmas e Devolvem a Tarde")
        ],
        outroScenes: [
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_05.png", actLabel: "ENCERRAMENTO // \"VOZES NA CRISTA DA SERRA (LORA & PÃO)\"", placeLabel: "Antena no Alto do Morro e Cheiro de Pão Quente no Vale"),
            RawScene(path: "doc/podcast/renders/ep03/scenes/scene_02.png", actLabel: "PRÓXIMO EPISÓDIO // T02E06: CAMADA 3 (PARTE 1)", placeLabel: "O Livro-Contábil Que Desaparece na Abundância (Neurath)")
        ]
    ),

    // =========================================================================
    // EPISÓDIO 06 — Camada 3 (Parte 1: Capítulos 1 a 8)
    // =========================================================================
    EpisodeSpec(
        num: 6,
        code: "06",
        topBanner: "RÁDIO LAMBDA BRASIL T02E06 // CAMADA 3 (PARTE 1): CONTABILIDADE VETORIAL",
        title: "O Livro-Contábil que Desaparece na Abundância (Parte 1): Neurath, Padaria 85/15 e Pi",
        volumeCovered: "Monografia da Camada 3 (doc/book_layer3, Capítulos 1 a 8 — Parte 1 de 2)",
        songTitle: "O Preço do Pão Caiu pra Zero",
        youtubeTitles: [
            "Rádio Lambda T02E06: Contabilidade Vetorial de Otto Neurath e a Padaria 85/15 (Camada 3 Pt 1)",
            "Por Que Dinheiro e Criptomoedas São Cegos Para a Biosfera: Camada 3 Parte 1 | T02E06",
            "O Livro-Contábil Que Desaparece na Abundância e a Assíntota do TeX em Pi | Rádio Lambda"
        ],
        summaryBullets: [
            "Ato I — A Mentira do Preço Escalar Único e a Contabilidade Vetorial In-Natura de Otto Neurath (col-ledgerd): por que reduzir floresta, energia e cuidado a um único número em Reais destrói a ecologia.",
            "Ato II — Custo de Reposição Ecológica (lambda_ERC) e a Termodinâmica de Georgescu-Roegen: como medir o custo real de regeneração faz a indústria convergir para cubas Gastronorm e parafusos M6/M8.",
            "Ato III — A Bifurcação 85/15 na Padaria: 85% do fluxo vital do Comum cujo esforço marginal cai para zero na abundância, e 15% dedicados à criação artesanal e luxo convivial.",
            "Ato IV — O Mérito R_i(t) com Decaimento Diário 0,995 e a Assíntota do TeX de Donald Knuth em Pi (3,14159): mérito que não vira fortuna nem oligarquia e se acopla à cidadania universal."
        ],
        introScenes: [
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_04.png", actLabel: "ABERTURA // \"O PREÇO DO PÃO CAIU PRA ZERO\"", placeLabel: "Trilha Original da Camada 3 — Parte 1 (Abundância Sem Preço)"),
            RawScene(path: "doc/podcast/renders/ep03/scenes/scene_02.png", actLabel: "RÁDIO LAMBDA BRASIL // T02E06: CAMADA 3 (PARTE 1)", placeLabel: "Capítulos 1 a 8: Contabilidade Vetorial (com Theo e Maya)")
        ],
        dialogueScenes: [
            // Ato I (4 cenas)
            RawScene(path: "doc/podcast/renders/ep07/scenes/scene_01.png", actLabel: "ATO I // A MENTIRA DO PREÇO ESCALAR ÚNICO", placeLabel: "Por Que Dinheiro e Criptomoedas Não Enxergam o Solo Vivo"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_12.png", actLabel: "ATO I // CONTABILIDADE VETORIAL DE OTTO NEURATH", placeLabel: "Quilos, Litros e Microjoules em Vetores Inteiros de 64 Bits"),
            RawScene(path: "doc/podcast/renders/ep06/scenes/scene_01.png", actLabel: "ATO I // PROIBIDO TOKENIZAR O CUIDADO HUMANO", placeLabel: "Piso de 10.000 Pontos-Base Garantido Sem Moeda Interna"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_08.png", actLabel: "ATO I // MEMBRANA BILATERAL DO COL-LEDGERD", placeLabel: "Isolado Entre a Camada 2 e a Camada 4 Sem Rede Externa"),
            // Ato II (4 cenas)
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_01.png", actLabel: "ATO II // CRÉDITOS DE EXERGIA E DECAIMENTO NATURAL", placeLabel: "Demurrage Física Igual à Autodescarga da Bateria e da Despensa"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_03.png", actLabel: "ATO II // CUSTO DE REPOSIÇÃO ECOLÓGICA (LAMBDA_ERC)", placeLabel: "Convergência Voluntária em Gastronorm GN 1/1 e Parafusos M6/M8"),
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_09.png", actLabel: "ATO II // A CASCATA DE ALOCAÇÃO EM 5 NÍVEIS", placeLabel: "Bacia Hidrográfica Primeiro, Piso Vital Depois, Guildas em Seguida"),
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_05.png", actLabel: "ATO II // AS TRÊS BIBLIOTECAS SOBERANAS", placeLabel: "Ontologias, Coreografias e Física Compartilhadas Sem Patente"),
            // Ato III (4 cenas)
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_04.png", actLabel: "ATO III // A BIFURCAÇÃO 85/15 NA PADARIA", placeLabel: "85% de Pão Cotidiano no Comum e 15% de Confeitaria Artesanal"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_01.png", actLabel: "ATO III // ARRENDO ANÔNIMO DE APETITE (64 BYTES)", placeLabel: "Expiração Silenciosa em 12 Horas na Viagem de Fim de Semana"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_10.png", actLabel: "ATO III // RETROFIT DE DIREITO AO REPARO COMO MÉRITO", placeLabel: "Salvar um Forno de 400 kg Gera Mérito Real na Camada 3"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_14.png", actLabel: "ATO III // QUANDO O ESFORÇO MARGINAL CAI PARA ZERO", placeLabel: "O Livro-Contábil Fica Leve à Medida que a Floresta Amadurece"),
            // Ato IV (4 cenas)
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_15.png", actLabel: "ATO IV // A ASSÍNTOTA DO TEX DE DONALD KNUTH EM PI", placeLabel: "Mérito R_i(t) Limitado em 3,14159 Com Meia-Vida de 138 Dias"),
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_13.png", actLabel: "ATO IV // DERROTANDO O SEQUESTRO DE NÓ DORMENTE", placeLabel: "Piso Cívico B = 1 Impede Que Um Único Veterano Capture o Nó"),
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_06.png", actLabel: "ATO IV // ASSINATURA DUPLA MESTRE-APRENDIZ", placeLabel: "Integrando Quem Chega Hoje Sem Barreira de Entrada"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_16.png", actLabel: "ATO IV // ECONOMIA QUE SERVE À VIDA", placeLabel: "Contar a Matéria Com Verdade Para Libertar o Espírito")
        ],
        outroScenes: [
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_02.png", actLabel: "ENCERRAMENTO // \"O PREÇO DO PÃO CAIU PRA ZERO\"", placeLabel: "Sem Etiqueta no Pão Quente e Sem Medo do Amanhã"),
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_13.png", actLabel: "PRÓXIMO EPISÓDIO // T02E07: CAMADA 3 (PARTE 2)", placeLabel: "RocksDB, CRDTs, Canais Bilaterais BCC e os 25 Cenários")
        ]
    ),

    // =========================================================================
    // EPISÓDIO 07 — Camada 3 (Parte 2: Capítulos 9 a 14)
    // =========================================================================
    EpisodeSpec(
        num: 7,
        code: "07",
        topBanner: "RÁDIO LAMBDA BRASIL T02E07 // CAMADA 3 (PARTE 2): ROCKSDB, CRDTS E BCC",
        title: "O Livro-Contábil (Parte 2): RocksDB, CRDTs, Canais Bilaterais BCC e os 25 Cenários",
        volumeCovered: "Monografia da Camada 3 (doc/book_layer3, Capítulos 9 a 14 — Parte 2 de 2)",
        songTitle: "Soma Zero Entre a Serra e o Mar",
        youtubeTitles: [
            "Rádio Lambda T02E07: RocksDB, CRDTs e Canais Bilaterais de Soma Zero (Camada 3 Parte 2)",
            "Trocas Entre a Serra e o Litoral Sem Bancos e Sem Juros: Canais BCC | T02E07",
            "Auditoria C++20 da Camada 3 e os 25 Cenários Econômicos | Rádio Lambda Brasil T02E07"
        ],
        summaryBullets: [
            "Ato I — Engenharia C++20 do col-ledgerd: banco local RocksDB, árvores de Merkle BLAKE3 e CRDTs (Automerge) que convergem perfeitamente após dias de partição de rádio ou deslizamento de estrada.",
            "Ato II — Canais Bilaterais de Compensação de Soma Zero (BCC): como o nó da serra troca madeira e água por grãos ou eletrônica do vale sem bancos, sem juros e sem moeda especulativa.",
            "Ato III — Auditoria Honesta de src/layer3/ no Lote 402: o que já roda hoje com atomicidade no repositório C++20 e as entregas planejadas para o Horizonte v5.0.",
            "Ato IV — Os 25 Cenários Econômicos: crise calórica, pico de safra, chegada de 200 refugiados climáticos, hiperinflação externa de 1.000% e a serenidade do Cenário Omega."
        ],
        introScenes: [
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_13.png", actLabel: "ABERTURA // \"SOMA ZERO ENTRE A SERRA E O MAR\"", placeLabel: "Trilha Original da Camada 3 — Parte 2 (Canais Bilaterais BCC)"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_13.png", actLabel: "RÁDIO LAMBDA BRASIL // T02E07: CAMADA 3 (PARTE 2)", placeLabel: "Capítulos 9 a 14: RocksDB, CRDTs e 25 Cenários (Theo e Maya)")
        ],
        dialogueScenes: [
            // Ato I (4 cenas)
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_01.png", actLabel: "ATO I // ROCKSDB LOCAL E ÁRVORES DE MERKLE BLAKE3", placeLabel: "Livro-Contábil Rápido em Silício Comum Sem Blockchain Lenta"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_13.png", actLabel: "ATO I // CRDTS QUE CONVERGEM APÓS PARTIÇÃO DE RÁDIO", placeLabel: "Sobrevivendo a 72 Horas de Deslizamento Com Zero Gasto Duplo"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_11.png", actLabel: "ATO I // FRAGMENTOS LIMITADOS POR CUSTÓDIA FÍSICA", placeLabel: "Cada Oficina Opera Offline Com Reconciliação Automática"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_06.png", actLabel: "ATO I // FALHA ANTES DE MALÍCIA (ZERO CONFISCO)", placeLabel: "Quarentena Passiva de Sensor Antes de Qualquer Suspeita Moral"),
            // Ato II (4 cenas)
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_13.png", actLabel: "ATO II // CANAIS BILATERAIS DE SOMA ZERO (BCC)", placeLabel: "Ponte Direta de 40 Bytes Entre Nós Vizinhos Sem Atravessadores"),
            RawScene(path: "doc/podcast/renders/ep07/scenes/scene_02.png", actLabel: "ATO II // DA SERRA AO VALE: MADEIRA POR GRÃOS", placeLabel: "Compensação Física Mútua Que Jamais Cobra Juros Compostos"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_03.png", actLabel: "ATO II // ATO COOPERATIVO E NÃO-INCIDÊNCIA MERCANTIL", placeLabel: "Troca Solidária Intra-Federada Protegida pela Lei Cooperativa"),
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_10.png", actLabel: "ATO II // JUBILEU AUTOMÁTICO APÓS DESASTRE CLIMÁTICO", placeLabel: "Zerando Saldos Bilaterais Quando Um Nó Vizinho Sofre Enchente"),
            // Ato III (4 cenas)
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_01.png", actLabel: "ATO III // AUDITORIA HONESTA DE SRC/LAYER3/ (LOTE 402)", placeLabel: "LedgerService, Reservas em 3 Fases e Invariantes Testadas"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_12.png", actLabel: "ATO III // VERIFICAÇÃO DETERMINÍSTICA SEM FLOAT", placeLabel: "Garantindo Bit-a-Bit a Conservação de Massa e Energia"),
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_01.png", actLabel: "ATO III // ESCALANDO EM O(K) NUM PRÉDIO DE 12 UNIDADES", placeLabel: "Contabilidade Leve Sem Explosão Combinatória de Reuniões"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_06.png", actLabel: "ATO III // MAPA PARA O HORIZONTE V5.0 NA CAMADA 3", placeLabel: "Persistência RocksDB Completa e Sincronização LoRa Automerge"),
            // Ato IV (4 cenas)
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_09.png", actLabel: "ATO IV // CRISE CALÓRICA E 200 REFUGIADOS CLIMÁTICOS", placeLabel: "Rebalanceando Reservas de Emergência Sem Fila de Fome"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_13.png", actLabel: "ATO IV // PICO DE SAFRA E FÁBRICA DE PLACAS (ONDA E)", placeLabel: "Absorvendo Toneladas de Colheita em Conservas e Biogás"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_10.png", actLabel: "ATO IV // HIPERINFLAÇÃO DE 1.000% LÁ FORA", placeLabel: "Zero Inflação Interna Quando a Moeda Fiduciária Derrete"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_16.png", actLabel: "ATO IV // CENÁRIO OMEGA: ABUNDÂNCIA TRANQUILA", placeLabel: "Quando o Livro-Contábil Silencia no Fundo da Vida Cotidiana")
        ],
        outroScenes: [
            RawScene(path: "doc/podcast/renders/ep01/scenes/scene_11.png", actLabel: "ENCERRAMENTO // \"SOMA ZERO ENTRE A SERRA E O MAR\"", placeLabel: "Bacias Hidrográficas Unidas em Solidariedade Sem Bancos"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_06.png", actLabel: "PRÓXIMO EPISÓDIO // T02E08: CAMADA 4 (PARTE 1)", placeLabel: "O Metrônomo Silencioso da Liberdade Convivial (col-execd)")
        ]
    ),

    // =========================================================================
    // EPISÓDIO 08 — Camada 4 (Parte 1: Capítulos 1 a 7)
    // =========================================================================
    EpisodeSpec(
        num: 8,
        code: "08",
        topBanner: "RÁDIO LAMBDA BRASIL T02E08 // CAMADA 4 (PARTE 1): O METRÔNOMO SILENCIOSO",
        title: "O Metrônomo Silencioso da Liberdade Convivial (Parte 1): col-execd, WASM e Sagas",
        volumeCovered: "Monografia da Camada 4 (doc/book_layer4, Capítulos 1 a 7 — Parte 1 de 2)",
        songTitle: "O Metrônomo Silencioso (Samba da Oficina Sem Patrão)",
        youtubeTitles: [
            "Rádio Lambda T02E08: O Metrônomo Silencioso — Workflows Sem Patrão e Franquia Aberta (L4 Pt 1)",
            "Por Que a Física Não Tem CTRL+Z: Sagas de Salvamento de Georgescu-Roegen | T02E08",
            "BPMN/WASM Zero-Float, ClaimHandle de 24 Bytes e UX Calma em E-Ink | Rádio Lambda T02E08"
        ],
        summaryBullets: [
            "Ato I — Ferramentas Conviviais de Ivan Illich vs. Gerente Algorítmico: a Membrana Bilateral do col-execd e o recibo atômico ClaimHandle de 24 bytes em 3 fases (reservar, confirmar ou cancelar).",
            "Ato II — Máquina BPMN/WASM 100% Inteira (Zero-Float) e a Franquia de Código Aberto (.colpkg): por que 1 bit de ponto flutuante quebra árvores de Merkle e como qualquer bairro faz fork de receitas industriais.",
            "Ato III — Cascata de Hardware em 3 Níveis, ActuationEnvelopeV1 e Sagas de Salvamento de Georgescu-Roegen: sem CTRL+Z na matéria — massa que perdeu o forno vira câmara fria, ração ou biogás sem culpa moral.",
            "Ato IV — Roteamento por Pull Consciente da Saúde e Interface Calma (Calm UX): fim do push coercitivo, filtro ergonômico contra burnout, painéis E-Ink de 0 mW e pedais de chão na oficina."
        ],
        introScenes: [
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_06.png", actLabel: "ABERTURA // \"O METRÔNOMO SILENCIOSO\"", placeLabel: "Samba da Oficina Sem Patrão — Camada 4 (Parte 1)"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_11.png", actLabel: "RÁDIO LAMBDA BRASIL // T02E08: CAMADA 4 (PARTE 1)", placeLabel: "Capítulos 1 a 7: Coreografias Conviviais (com Theo e Maya)")
        ],
        dialogueScenes: [
            // Ato I (4 cenas)
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_02.png", actLabel: "ATO I // FERRAMENTAS CONVIVIAIS VS. CHICOTE DIGITAL", placeLabel: "Partitura de Choro e Checklist de Cabine em Vez de Patrão"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_08.png", actLabel: "ATO I // MEMBRANA BILATERAL DO COL-EXECD", placeLabel: "Entre a Termodinâmica da Camada 3 e a Constituição da Camada 5"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_03.png", actLabel: "ATO I // CLAIMHANDLE DE 24 BYTES (ZERO HEAP)", placeLabel: "Reserva Otimista, Liquidação Física e Cancelamento Limpo"),
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_04.png", actLabel: "ATO I // MEMÓRIA INSTITUCIONAL SEM BUROCRACIA", placeLabel: "Segurando a Complexidade Para Libertar a Mente Humana"),
            // Ato II (4 cenas)
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_12.png", actLabel: "ATO II // POR QUE PROIBIMOS IEEE 754 (ZERO-FLOAT)", placeLabel: "Divergência de 1 ULP Entre ARM e x86 Quebraria a Árvore Merkle"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_01.png", actLabel: "ATO II // MÁQUINA BPMN 2.0 + WASM COM GAS LIMIT", placeLabel: "Escala Inteira de Milésimos e Combustível Determinístico"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_04.png", actLabel: "ATO II // A FRANQUIA DE CÓDIGO ABERTO (.COLPKG)", placeLabel: "Receita, BOM Vetorial, Envelopes L2 e Guias Sem Royalties"),
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_05.png", actLabel: "ATO II // GIT FORK INDUSTRIAL COM MELHORIA LOCAL", placeLabel: "Adaptando uma Padaria de BH Para a Altitude do Sertão"),
            // Ato III (4 cenas)
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_02.png", actLabel: "ATO III // CASCATA DE HARDWARE EM 3 NÍVEIS", placeLabel: "Servidor de Bacia, Bancada Raspberry Pi e Microcontrolador STM32"),
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_07.png", actLabel: "ATO III // ACTUATIONENVELOPEV1 E ESTADO SEGURO", placeLabel: "Prazo de Validade no Hardware Para Queda Segura Sem Travar"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_04.png", actLabel: "ATO III // FÍSICA SEM CTRL+Z (GEORGESCU-ROEGEN)", placeLabel: "Sagas de Salvamento: Câmara Fria, Vinagre, Ração ou Biodigestor"),
            RawScene(path: "doc/podcast/renders/ep07/scenes/scene_04.png", actLabel: "ATO III // ZERO LIXO E ZERO CULPA MORAL", placeLabel: "Cada Grama de Carbono Resgatada no Ciclo Metabólico"),
            // Ato IV (4 cenas)
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_14.png", actLabel: "ATO IV // ROTEAMENTO 100% PULL SEM BURNOUT", placeLabel: "Mural da Guilda Sem Push Coercitivo e Limite Térmico WBGT"),
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_06.png", actLabel: "ATO IV // PAREAMENTO MESTRE-APRENDIZ", placeLabel: "A Oficina Diária Como Escola Politécnica Permanente"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_15.png", actLabel: "ATO IV // UX CALMA: PAINÉIS E-INK DE 0 MW", placeLabel: "Legível Sob o Sol, Sem Luz Azul e Sem Telas Viciantes"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_07.png", actLabel: "ATO IV // PEDAIS DE CHÃO PARA MÃOS COM FARINHA", placeLabel: "Avançando o Processo Sem Encostar em Celular na Bancada")
        ],
        outroScenes: [
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_04.png", actLabel: "ENCERRAMENTO // \"O METRÔNOMO SILENCIOSO\"", placeLabel: "Zero Float, Zero Patrão — Só o Compasso do Coração"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_14.png", actLabel: "PRÓXIMO EPISÓDIO // T02E09: CAMADA 4 (PARTE 2)", placeLabel: "Portão Canário de 10.000 Ticks, Lote 402 e 25 Cenários")
        ]
    ),

    // =========================================================================
    // EPISÓDIO 09 — Camada 4 (Parte 2: Capítulos 8 a 14)
    // =========================================================================
    EpisodeSpec(
        num: 9,
        code: "09",
        topBanner: "RÁDIO LAMBDA BRASIL T02E09 // CAMADA 4 (PARTE 2): CANÁRIO E 25 CENÁRIOS",
        title: "O Metrônomo Silencioso (Parte 2): Portão Canário no Oasis, Lote 402 e 25 Cenários",
        volumeCovered: "Monografia da Camada 4 (doc/book_layer4, Capítulos 8 a 14 — Parte 2 de 2)",
        songTitle: "Dez Mil Ticks Antes da Aurora",
        youtubeTitles: [
            "Rádio Lambda T02E09: Portão Canário de 10.000 Ticks no Oasis e 25 Cenários (Camada 4 Pt 2)",
            "Auditoria Honesta do Lote 402 em C++20 e a Coreografia das Ondas A a F | T02E09",
            "Por Que Nunca Testamos Código em Produção na Padaria ou na Clínica | Rádio Lambda T02E09"
        ],
        summaryBullets: [
            "Ato I — O Portão Canário de 10.000 Ticks no Simulador Oasis: enterrando o lema 'Mova-se rápido e quebre as coisas' com injeção de falhas termodinâmicas antes de tocar um único relé real.",
            "Ato II — Auditoria Honesta do Lote 402 em C++20 (src/layer4/): os 6 destaques funcionais já rodando hoje, os 7 tetos pragmáticos do protótipo e as 5 lacunas do Horizonte v5.0.",
            "Ato III — Coreografia dos 25 Cenários (Ondas A, B e C — S-01 a S-14): defesa contra incêndio, micro-fábrica de insulina, serraria de 18 meses, Luta Antimanicomial (Lei 10.216) e acolhimento de 200 refugiados.",
            "Ato IV — Ondas D, E e F (S-15 a S-25): dossiê instantâneo para fiscalização da ANVISA em 3 segundos, mutirão de safra sem exaustão, Festival da Colheita, mitose celular e o silêncio do Cenário Omega."
        ],
        introScenes: [
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_14.png", actLabel: "ABERTURA // \"DEZ MIL TICKS ANTES DA AURORA\"", placeLabel: "Trilha Original da Camada 4 — Parte 2 (Portão Canário Oasis)"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_06.png", actLabel: "RÁDIO LAMBDA BRASIL // T02E09: CAMADA 4 (PARTE 2)", placeLabel: "Capítulos 8 a 14: Canário, Auditoria e 25 Cenários (Theo e Maya)")
        ],
        dialogueScenes: [
            // Ato I (4 cenas)
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_14.png", actLabel: "ATO I // PORTÃO CANÁRIO DE 10.000 TICKS NO OASIS", placeLabel: "Enterrando o Lema 'Quebre as Coisas' no Mundo Físico"),
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_04.png", actLabel: "ATO I // GAIOLA DE TORTURA TERMODINÂMICA", placeLabel: "Injetando Nuvem Pesada, Timeout de Sensor e Ausência Humana"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_12.png", actLabel: "ATO I // AS 3 INVARIANTES INEGOCIÁVEIS", placeLabel: "Conservação de Massa, Cobertura de Sagas e Hash Idêntico"),
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_05.png", actLabel: "ATO I // RECIBO CRIPTOGRÁFICO DE SOBREVIVÊNCIA", placeLabel: "Só Entra no Ferro Depois de Sobreviver a 10.000 Ticks"),
            // Ato II (4 cenas)
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_01.png", actLabel: "ATO II // AUDITORIA HONESTA DO LOTE 402 (SRC/LAYER4)", placeLabel: "6 Destaques Funcionais Compilando em C++20 Hoje"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_06.png", actLabel: "ATO II // OS 7 TETOS DO PROTÓTIPO ATUAL", placeLabel: "Transparência Total Sobre Grafos em Memória e Transporte IPC"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_01.png", actLabel: "ATO II // AS 5 LACUNAS DO HORIZONTE V5.0", placeLabel: "WAMR Zero-Float, Compilador .colpkg e Journal RocksDB"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_15.png", actLabel: "ATO II // VERIFICADOR ESTÁTICO DE SAGAS DE SALVAMENTO", placeLabel: "Rejeitando na Compilação Qualquer Processo Sem Rota de Resgate"),
            // Ato III (4 cenas)
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_07.png", actLabel: "ATO III // ONDA A (S-01 A S-05): SOBREVIVÊNCIA EXTREMA", placeLabel: "Incêndio, Seca de 90 Dias, Black-Start e Biorreator de Insulina"),
            RawScene(path: "doc/podcast/renders/ep07/scenes/scene_10.png", actLabel: "ATO III // ONDA B (S-06 A S-10): METABOLISMO INDUSTRIAL", placeLabel: "Padaria 85/15, Serraria de 18 Meses e Turbina Preditiva"),
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_09.png", actLabel: "ATO III // ONDA C: ACOLHIMENTO DE 200 REFUGIADOS (S-13)", placeLabel: "Escalando a Cozinha Solidária e o Abrigo em 6 Horas Sem Caos"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_08.png", actLabel: "ATO III // LUTA ANTIMANICOMIAL (S-12) E SAÍDA PACÍFICA", placeLabel: "Vigília Afetuosa Sem Trancas na Linha de Nise da Silveira"),
            // Ato IV (4 cenas)
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_09.png", actLabel: "ATO IV // ONDA D (S-15 A S-17): FISCALIZAÇÃO E CERCO", placeLabel: "Dossiê Sanitário ANVISA em 3 Segundos e 30 Dias Offline"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_13.png", actLabel: "ATO IV // ONDA E (S-18 A S-21): SAFRA E FESTIVAL", placeLabel: "Mutirão Sem Burnout, Modo Hibernação Festiva e Sucessão"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_05.png", actLabel: "ATO IV // ONDA F (S-22 A S-24): MITOSE E FEDERAÇÃO", placeLabel: "Enxameamento de Nó-Filho e Coreografia Entre 12 Bacias"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_16.png", actLabel: "ATO IV // CENÁRIO OMEGA (S-25): O SILÊNCIO AFINADO", placeLabel: "Pão Quente às 6h Sem Ninguém Falar de Software ou Receber Ordem")
        ],
        outroScenes: [
            RawScene(path: "doc/podcast/renders/ep01/scenes/scene_05.png", actLabel: "ENCERRAMENTO // \"DEZ MIL TICKS ANTES DA AURORA\"", placeLabel: "Quando a Máquina Aprende o Silêncio, Floresce a Conversa"),
            RawScene(path: "doc/podcast/renders/ep03/scenes/scene_03.png", actLabel: "PRÓXIMO EPISÓDIO // T02E10: CAMADA 5 (PARTE 1)", placeLabel: "Governança Policêntrica Sem Governantes e a Lei 1 + R_i(t)")
        ]
    ),

    // =========================================================================
    // EPISÓDIO 10 — Camada 5 (Parte 1: Capítulos 1 a 5)
    // =========================================================================
    EpisodeSpec(
        num: 10,
        code: "10",
        topBanner: "RÁDIO LAMBDA BRASIL T02E10 // CAMADA 5 (PARTE 1): GOVERNANÇA POLICÊNTRICA",
        title: "Governança Policêntrica Sem Governantes (Parte 1): col-kmsd, Voto 1 + R e BPVP",
        volumeCovered: "Monografia da Camada 5 (doc/book_layer5, Capítulos 1 a 5 — Parte 1 de 2)",
        songTitle: "Ninguém Vale Menos que Um (E o Teto é Pi)",
        youtubeTitles: [
            "Rádio Lambda T02E10: Governança Policêntrica Sem Síndrome do Condomínio (Camada 5 Pt 1)",
            "Ninguém Vale Menos Que Um e o Teto É Pi: Lei de Voto V_i(t) = 1 + R_i(t) | T02E10",
            "Fim do Root, Chip ATECC608A, Sorteio VRF e Voto Secreto BPVP | Rádio Lambda T02E10"
        ],
        summaryBullets: [
            "Ato I — A Membrana col-kmsd, o Fim do Sysadmin Root e a Custódia em Silício ATECC608A: recuperação social Shamir 3-de-5 tomando café com vizinhos (zero biometria invasiva) e Imunidade Sybil física.",
            "Ato II — A Lei Unificada de Voto V_i(t) = 1 + R_i(t) na Assíntota do TeX: piso inalienável igual a 1 para todo cidadão e mérito técnico limitado a Pi (3,14159) escopado estritamente por ofício.",
            "Ato III — Governando 2.600 Processos em Menos de 20 Minutos por Semana: Envelopes Homeostáticos (98% sem reunião), Democracia Líquida sem ciclos (teto de 5 a 8%), Sorteio Cívico VRF e Cláusulas de Pôr-do-Sol.",
            "Ato IV — Voto Ponderado e Secreto (BPVP) com Compromissos de Pedersen sobre Ristretto255 e os Hipervisores de Nó Envolvente garantindo autonomia total às casas coletivas e famílias."
        ],
        introScenes: [
            RawScene(path: "doc/podcast/renders/ep03/scenes/scene_03.png", actLabel: "ABERTURA // \"NINGUÉM VALE MENOS QUE UM (E O TETO É PI)\"", placeLabel: "Trilha Original da Camada 5 — Parte 1 (Democracia Sem Cacique)"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_07.png", actLabel: "RÁDIO LAMBDA BRASIL // T02E10: CAMADA 5 (PARTE 1)", placeLabel: "Capítulos 1 a 5: Governança Policêntrica (com Theo e Maya)")
        ],
        dialogueScenes: [
            // Ato I (4 cenas)
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_02.png", actLabel: "ATO I // QUEM VIGIA O SYSADMIN? O FIM DO ROOT", placeLabel: "Membrana Bilateral col-kmsd Exigindo Quórum Multi-Assinado"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_07.png", actLabel: "ATO I // CHIP ATECC608A E SHAMIR 3-DE-5 NO CAFÉ", placeLabel: "Recuperando o Chaveiro de Dona Maria Sem Biometria Panóptica"),
            RawScene(path: "doc/podcast/renders/ep03/scenes/scene_07.png", actLabel: "ATO I // IMUNIDADE SYBIL FÍSICA NA RODA DE ACOLHIDA", placeLabel: "Por Que Bots e Bilionários Não Compram Votos no Território"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_09.png", actLabel: "ATO I // IDENTIDADE SOBERANA SEM SERVIDOR CENTRAL", placeLabel: "Chaves Geradas Dentro do Silício Que Nunca Saem do Cartão"),
            // Ato II (4 cenas)
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_15.png", actLabel: "ATO II // A LEI DE VOTO V_I(T) = 1 + R_I(T)", placeLabel: "Reconciliando Igualdade Política e Competência de Oficina"),
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_13.png", actLabel: "ATO II // PISO INALIENÁVEL = 1 E TETO EM PI (3,141)", placeLabel: "Quatro Aprendizes Juntos Sempre Superam o Mestre Mais Antigo"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_06.png", actLabel: "ATO II // ESCOPO ESTRITO POR DOMÍNIO DE OFÍCIO", placeLabel: "Peso 4,14 na Turbina; Peso Exatamente 1,00 na Escola e na Praça"),
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_06.png", actLabel: "ATO II // DECAIMENTO DIÁRIO DE 0,995 (MEIA-VIDA 138D)", placeLabel: "Autoridade Técnica Pertence a Quem Está na Bancada Hoje"),
            // Ato III (4 cenas)
            RawScene(path: "doc/podcast/renders/ep06/scenes/scene_13.png", actLabel: "ATO III // FIM DA SÍNDROME DA REUNIÃO DE CONDOMÍNIO", placeLabel: "Envelopes Homeostáticos Resolvendo 98% do Dia Sem Assembleia"),
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_11.png", actLabel: "ATO III // DEMOCRACIA LÍQUIDA COM TETO ANTI-CACIQUE", placeLabel: "Detecção de Ciclos, Revogação em 1 Toque e Limite de 8%"),
            RawScene(path: "doc/podcast/renders/ep03/scenes/scene_03.png", actLabel: "ATO III // SORTEIO CÍVICO AUDITÁVEL (JÚRIS VIA VRF)", placeLabel: "Auditoria e Mediação Rotativa Sem Campanha Eleitoral"),
            RawScene(path: "doc/podcast/renders/ep07/scenes/scene_12.png", actLabel: "ATO III // SOCIOCRACIA E CLÁUSULAS DE PÔR-DO-SOL", placeLabel: "Regras Que Evaporam Sozinhas Se Não Provarem Seu Valor"),
            // Ato IV (4 cenas)
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_07.png", actLabel: "ATO IV // PROTOCOLO DE VOTO SECRETO PONDERADO (BPVP)", placeLabel: "Compromissos Homomórficos de Pedersen Sobre Ristretto255"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_12.png", actLabel: "ATO IV // PROVAS DE CONHECIMENTO ZERO NA URNA", placeLabel: "Soma Exata de 1 + R_i(t) Sem Revelar o Voto de Ninguém"),
            RawScene(path: "doc/podcast/renders/ep03/scenes/scene_09.png", actLabel: "ATO IV // HIPERVISORES DE NÓ ENVOLVENTE", placeLabel: "Repúblicas, Famílias e Mosteiros Com Autonomia Interna Total"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_16.png", actLabel: "ATO IV // VINTE MINUTOS POR SEMANA E O RESTO É VIDA", placeLabel: "Política Como Manutenção Serena da Nossa Casa Comum")
        ],
        outroScenes: [
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_14.png", actLabel: "ENCERRAMENTO // \"NINGUÉM VALE MENOS QUE UM (E O TETO É PI)\"", placeLabel: "Pedersen Guarda o Segredo do Que Você Escolher no Comum"),
            RawScene(path: "doc/podcast/renders/ep06/scenes/scene_04.png", actLabel: "EM BREVE // T02E11: CAMADA 5 (PARTE 2)", placeLabel: "Cuidado de Zero Tokens, Porto Seguro 500ms e Lei Maria da Penha")
        ]
    )
]

func formatHMS(_ sec: Double) -> String {
    let total = Int(round(sec))
    let h = total / 3600
    let m = (total % 3600) / 60
    let s = total % 60
    return String(format: "%02d:%02d:%02d", h, m, s)
}

func sanitizeForYouTubePTBR(_ input: String) -> String {
    var s = input
    s = s.replacingOccurrences(of: "<->", with: "e")
    s = s.replacingOccurrences(of: "->", with: "para")
    s = s.replacingOccurrences(of: "<=", with: "no máximo ")
    s = s.replacingOccurrences(of: ">=", with: "no mínimo ")
    s = s.replacingOccurrences(of: "<<", with: "muito menor que ")
    s = s.replacingOccurrences(of: ">>", with: "muito maior que ")
    s = s.replacingOccurrences(of: "< ", with: "menor que ")
    s = s.replacingOccurrences(of: "> ", with: "maior que ")
    s = s.replacingOccurrences(of: "<", with: "menor que ")
    s = s.replacingOccurrences(of: ">", with: "maior que ")
    while s.contains("  ") {
        s = s.replacingOccurrences(of: "  ", with: " ")
    }
    return s
}

func buildStitchedAudioM4A(musicPath: String, dialoguePath: String, outAudioPath: String) async throws -> (introDur: Double, dialogueDur: Double, outroDur: Double, totalDur: Double) {
    try? FileManager.default.removeItem(atPath: outAudioPath)

    let sampleRate: Double = 44100.0
    let channels: Int = 2
    let bytesPerFrame = channels * 2

    let pcmReadSettings: [String: Any] = [
        AVFormatIDKey: kAudioFormatLinearPCM,
        AVSampleRateKey: sampleRate,
        AVNumberOfChannelsKey: channels,
        AVLinearPCMBitDepthKey: 16,
        AVLinearPCMIsFloatKey: false,
        AVLinearPCMIsBigEndianKey: false,
        AVLinearPCMIsNonInterleaved: false
    ]

    let aacWriteSettings: [String: Any] = [
        AVFormatIDKey: kAudioFormatMPEG4AAC,
        AVSampleRateKey: sampleRate,
        AVNumberOfChannelsKey: channels,
        AVEncoderBitRateKey: 160_000
    ]

    let writer = try AVAssetWriter(outputURL: URL(fileURLWithPath: outAudioPath), fileType: .m4a)
    let writerInput = AVAssetWriterInput(mediaType: .audio, outputSettings: aacWriteSettings)
    writerInput.expectsMediaDataInRealTime = false
    writer.add(writerInput)
    writer.startWriting()
    writer.startSession(atSourceTime: .zero)

    var asbd = AudioStreamBasicDescription(
        mSampleRate: sampleRate,
        mFormatID: kAudioFormatLinearPCM,
        mFormatFlags: kLinearPCMFormatFlagIsSignedInteger | kLinearPCMFormatFlagIsPacked,
        mBytesPerPacket: UInt32(bytesPerFrame),
        mFramesPerPacket: 1,
        mBytesPerFrame: UInt32(bytesPerFrame),
        mChannelsPerFrame: UInt32(channels),
        mBitsPerChannel: 16,
        mReserved: 0
    )
    var formatDesc: CMAudioFormatDescription?
    CMAudioFormatDescriptionCreate(
        allocator: kCFAllocatorDefault,
        asbd: &asbd,
        layoutSize: 0,
        layout: nil,
        magicCookieSize: 0,
        magicCookie: nil,
        extensions: nil,
        formatDescriptionOut: &formatDesc
    )

    var totalFramesWritten: Int64 = 0
    var segDurations: [Double] = []

    let segments = [musicPath, dialoguePath, musicPath]
    for segPath in segments {
        let asset = AVURLAsset(url: URL(fileURLWithPath: segPath))
        let track = try await asset.loadTracks(withMediaType: .audio).first!
        let reader = try AVAssetReader(asset: asset)
        let output = AVAssetReaderTrackOutput(track: track, outputSettings: pcmReadSettings)
        output.alwaysCopiesSampleData = false
        reader.add(output)
        reader.startReading()

        var segFrames: Int64 = 0
        while let sb = output.copyNextSampleBuffer() {
            let numSamples = CMSampleBufferGetNumSamples(sb)
            if numSamples == 0 { continue }
            guard let block = CMSampleBufferGetDataBuffer(sb) else { continue }

            var timing = CMSampleTimingInfo(
                duration: CMTime(value: 1, timescale: Int32(sampleRate)),
                presentationTimeStamp: CMTime(value: totalFramesWritten, timescale: Int32(sampleRate)),
                decodeTimeStamp: .invalid
            )
            var retimedSB: CMSampleBuffer?
            CMSampleBufferCreate(
                allocator: kCFAllocatorDefault,
                dataBuffer: block,
                dataReady: true,
                makeDataReadyCallback: nil,
                refcon: nil,
                formatDescription: formatDesc,
                sampleCount: numSamples,
                sampleTimingEntryCount: 1,
                sampleTimingArray: &timing,
                sampleSizeEntryCount: 0,
                sampleSizeArray: nil,
                sampleBufferOut: &retimedSB
            )

            if let validSB = retimedSB {
                while !writerInput.isReadyForMoreMediaData {
                    Thread.sleep(forTimeInterval: 0.001)
                }
                writerInput.append(validSB)
                totalFramesWritten += Int64(numSamples)
                segFrames += Int64(numSamples)
            }
        }
        segDurations.append(Double(segFrames) / sampleRate)
    }

    writerInput.markAsFinished()
    await writer.finishWriting()
    let totalDur = Double(totalFramesWritten) / sampleRate
    return (segDurations[0], segDurations[1], segDurations[2], totalDur)
}

func buildTimedScenes(ep: EpisodeSpec, introDur: Double, dialogueDur: Double, outroDur: Double, totalDur: Double) -> [TimedScene] {
    var result: [TimedScene] = []

    let introStep = introDur / Double(ep.introScenes.count)
    for (i, s) in ep.introScenes.enumerated() {
        let st = Double(i) * introStep
        let en = (i == ep.introScenes.count - 1) ? introDur : (Double(i + 1) * introStep)
        result.append(TimedScene(path: s.path, startSec: st, endSec: en, actLabel: s.actLabel, placeLabel: s.placeLabel))
    }

    let diagStep = dialogueDur / Double(ep.dialogueScenes.count)
    let diagEnd = introDur + dialogueDur
    for (i, s) in ep.dialogueScenes.enumerated() {
        let st = introDur + Double(i) * diagStep
        let en = (i == ep.dialogueScenes.count - 1) ? diagEnd : (introDur + Double(i + 1) * diagStep)
        result.append(TimedScene(path: s.path, startSec: st, endSec: en, actLabel: s.actLabel, placeLabel: s.placeLabel))
    }

    let outroStep = outroDur / Double(ep.outroScenes.count)
    for (i, s) in ep.outroScenes.enumerated() {
        let st = diagEnd + Double(i) * outroStep
        let en = (i == ep.outroScenes.count - 1) ? (totalDur + 5.0) : (diagEnd + Double(i + 1) * outroStep)
        result.append(TimedScene(path: s.path, startSec: st, endSec: en, actLabel: s.actLabel, placeLabel: s.placeLabel))
    }

    return result
}

func writeEpisodeMetadata(ep: EpisodeSpec, timedScenes: [TimedScene], introDur: Double, dialogueDur: Double, outroDur: Double, totalDur: Double) throws {
    let metaPath = "doc/podcast/season2/pt-br/episodes/ep\(ep.code)_youtube_metadata.md"
    let cleanEpisodeTitle = sanitizeForYouTubePTBR(ep.title)
    let cleanSongTitle = sanitizeForYouTubePTBR(ep.songTitle)
    let cleanVolume = sanitizeForYouTubePTBR(ep.volumeCovered)

    var lines: [String] = []
    lines.append("# Metadados YouTube — Rádio Lambda Brasil (2ª Temporada, Episódio \(ep.code)): \(cleanEpisodeTitle)")
    lines.append("")
    lines.append("## Composição de Vídeo e Áudio")
    lines.append("- **Arquivo de Vídeo:** `doc/podcast/season2/pt-br/episodes/\(ep.code).episode_youtube.mp4` (`1920x1080` Full HD, H.264 + `44.1 kHz` Stereo AAC)")
    lines.append("- **Música de Abertura (`00:00:00` – `\(formatHMS(introDur))`):** `doc/podcast/season2/pt-br/episodes/\(ep.code).music.m4a` (*\"\(cleanSongTitle)\"*)")
    lines.append("- **Debate do Episódio (`\(formatHMS(introDur))` – `\(formatHMS(introDur + dialogueDur))`):** `doc/podcast/season2/pt-br/episodes/\(ep.code).m4a` (Apresentadores **Theo** e **Maya**)")
    lines.append("- **Música de Encerramento (`\(formatHMS(introDur + dialogueDur))` – `\(formatHMS(totalDur))`):** `doc/podcast/season2/pt-br/episodes/\(ep.code).music.m4a` (*\"\(cleanSongTitle)\"*)")
    lines.append("- **Duração Total:** `\(formatHMS(totalDur))` (`\(String(format: "%.2f", totalDur / 60.0))` minutos em `\(timedScenes.count)` cenas conceituais)")
    lines.append("")
    lines.append("---")
    lines.append("")
    lines.append("## Opções de Título para o YouTube (Máximo 100 Caracteres, Sem Colchetes Angulares)")
    var maxTitleLen = 0
    for (i, rawTitle) in ep.youtubeTitles.enumerated() {
        let t = sanitizeForYouTubePTBR(rawTitle)
        if t.count > 100 || t.contains("<") || t.contains(">") {
            fatalError("Violação de título YouTube no Ep \(ep.code): '\(t)' (\(t.count) chars)")
        }
        maxTitleLen = max(maxTitleLen, t.count)
        lines.append("\(i + 1). **\(t)** (`\(t.count)` caracteres)")
    }
    lines.append("")
    lines.append("---")
    lines.append("")

    var descLines: [String] = []
    descLines.append("Bem-vindos ao Episódio \(ep.code) da 2ª Temporada da Rádio Lambda Brasil: As Crônicas de Engenharia e Vida — \"\(cleanEpisodeTitle).\"")
    descLines.append("")
    descLines.append("Neste episódio, Theo (o vizinho pé-no-chão e cético pragmático) e Maya (a guardiã de sistemas, luthier e contadora de histórias) mergulham em \(cleanVolume), abrindo e encerrando com a música original \"\(cleanSongTitle).\"")
    descLines.append("")
    descLines.append("🏛️ PRINCIPAIS TEMAS E PILARES ABORDADOS:")
    for b in ep.summaryBullets {
        descLines.append("• \(sanitizeForYouTubePTBR(b))")
    }
    descLines.append("")
    descLines.append("⏱️ CAPÍTULOS E CENAS CONCEITUAIS:")
    for ts in timedScenes {
        let actClean = sanitizeForYouTubePTBR(ts.actLabel)
        let placeClean = sanitizeForYouTubePTBR(ts.placeLabel)
        let shortAct = actClean
            .replacingOccurrences(of: "ABERTURA // ", with: "Abertura: ")
            .replacingOccurrences(of: "ENCERRAMENTO // ", with: "Encerramento: ")
            .replacingOccurrences(of: "RÁDIO LAMBDA BRASIL // ", with: "")
            .replacingOccurrences(of: "PRÓXIMO EPISÓDIO // ", with: "Próximo: ")
            .replacingOccurrences(of: "EM BREVE // ", with: "Em Breve: ")
        if let range = shortAct.range(of: " // ") {
            let prefix = String(shortAct[..<range.lowerBound])
                .replacingOccurrences(of: "ATO ", with: "Ato ")
            descLines.append("\(formatHMS(ts.startSec)) - \(prefix): \(placeClean)")
        } else {
            descLines.append("\(formatHMS(ts.startSec)) - \(shortAct) — \(placeClean)")
        }
    }
    descLines.append("")
    descLines.append("🔗 MATERIAL DE APOIO DA 2ª TEMPORADA (PT-BR):")
    descLines.append("• Pacote-Fonte do Episódio \(ep.code): doc/podcast/season2/pt-br/episodes/\(ep.code).source.pack.md")
    descLines.append("• Guia Completo da 2ª Temporada Brasil: doc/podcast/season2/pt-br/README.md")

    let descBody = descLines.joined(separator: "\n")
    if descBody.count > 5000 || descBody.contains("<") || descBody.contains(">") {
        fatalError("Violação de descrição YouTube no Ep \(ep.code): \(descBody.count) caracteres")
    }

    lines.append("## Descrição para o YouTube (Copiar e Colar — `\(descBody.count)` / `5000` caracteres, Zero Angle Brackets)")
    lines.append("")
    lines.append("```text")
    lines.append(descBody)
    lines.append("```")
    lines.append("")

    let content = lines.joined(separator: "\n")
    if content.contains("<") || content.contains(">") {
        fatalError("Angle bracket detectado no arquivo \(metaPath)")
    }
    try content.write(toFile: metaPath, atomically: true, encoding: .utf8)
    print("Metadados gerados: \(metaPath) (desc: \(descBody.count)/5000 chars, maior título: \(maxTitleLen)/100 chars)")
}

let width = 1920
let height = 1080
let fps: Int32 = 8
let crossfadeSec: Double = 4.0
let colorSpace = CGColorSpaceCreateDeviceRGB()
let bitmapInfo = CGImageAlphaInfo.premultipliedFirst.rawValue | CGBitmapInfo.byteOrder32Little.rawValue

var imageCache: [String: CGImage] = [:]

func loadNormalizedCGImage(_ path: String) -> CGImage {
    if let cached = imageCache[path] {
        return cached
    }
    guard let nsImg = NSImage(contentsOfFile: path),
          let srcCG = nsImg.cgImage(forProposedRect: nil, context: nil, hints: nil) else {
        fatalError("Failed to load image at \(path)")
    }
    guard let ctx = CGContext(
        data: nil,
        width: width,
        height: height,
        bitsPerComponent: 8,
        bytesPerRow: width * 4,
        space: colorSpace,
        bitmapInfo: bitmapInfo
    ) else {
        fatalError("Cannot create normalize CGContext")
    }
    ctx.interpolationQuality = .high
    let scaleX = CGFloat(width) / CGFloat(srcCG.width)
    let scaleY = CGFloat(height) / CGFloat(srcCG.height)
    let scale = max(scaleX, scaleY)
    let drawW = CGFloat(srcCG.width) * scale
    let drawH = CGFloat(srcCG.height) * scale
    let dx = (CGFloat(width) - drawW) * 0.5
    let dy = (CGFloat(height) - drawH) * 0.5
    ctx.draw(srcCG, in: CGRect(x: dx, y: dy, width: drawW, height: drawH))
    let img = ctx.makeImage()!
    imageCache[path] = img
    return img
}

func makeHudCGImage(topBanner: String, actLabel: String, placeLabel: String) -> CGImage {
    guard let ctx = CGContext(
        data: nil,
        width: width,
        height: height,
        bitsPerComponent: 8,
        bytesPerRow: width * 4,
        space: colorSpace,
        bitmapInfo: bitmapInfo
    ) else {
        fatalError("Cannot create HUD CGContext")
    }

    let boxRect = CGRect(x: 48, y: 42, width: 920, height: 86)
    let boxPath = CGPath(roundedRect: boxRect, cornerWidth: 8, cornerHeight: 8, transform: nil)
    ctx.setFillColor(CGColor(red: 0.06, green: 0.08, blue: 0.10, alpha: 0.64))
    ctx.addPath(boxPath)
    ctx.fillPath()

    ctx.setStrokeColor(CGColor(red: 0.96, green: 0.77, blue: 0.19, alpha: 0.45))
    ctx.setLineWidth(1.5)
    ctx.addPath(boxPath)
    ctx.strokePath()

    let pillRect = CGRect(x: 48, y: height - 66, width: 820, height: 34)
    let pillPath = CGPath(roundedRect: pillRect, cornerWidth: 6, cornerHeight: 6, transform: nil)
    ctx.setFillColor(CGColor(red: 0.06, green: 0.08, blue: 0.10, alpha: 0.58))
    ctx.addPath(pillPath)
    ctx.fillPath()

    func drawText(_ text: String, font: CTFont, color: CGColor, x: CGFloat, y: CGFloat) {
        let attrs: [NSAttributedString.Key: Any] = [
            NSAttributedString.Key(kCTFontAttributeName as String): font,
            NSAttributedString.Key(kCTForegroundColorAttributeName as String): color
        ]
        let attrStr = NSAttributedString(string: text, attributes: attrs)
        let line = CTLineCreateWithAttributedString(attrStr)
        ctx.textPosition = CGPoint(x: x, y: y)
        CTLineDraw(line, ctx)
    }

    let fontTop = CTFontCreateWithName("Courier-Bold" as CFString, 15, nil)
    let fontAct = CTFontCreateWithName("Courier-Bold" as CFString, 15, nil)
    let fontPlace = CTFontCreateWithName("Helvetica-Bold" as CFString, 21, nil)

    let gold = CGColor(red: 0.96, green: 0.77, blue: 0.19, alpha: 0.95)
    let green = CGColor(red: 0.48, green: 0.82, blue: 0.42, alpha: 0.95)
    let white = CGColor(red: 0.95, green: 0.96, blue: 0.98, alpha: 0.96)

    drawText(topBanner, font: fontTop, color: gold, x: 64, y: CGFloat(height - 54))
    drawText(actLabel, font: fontAct, color: green, x: 68, y: 96)
    drawText(placeLabel, font: fontPlace, color: white, x: 68, y: 62)

    return ctx.makeImage()!
}

func renderEpisodeVideo(ep: EpisodeSpec, stitchedAudioPath: String, timedScenes: [TimedScene]) async throws {
    let finalOutPath = "doc/podcast/season2/pt-br/episodes/\(ep.code).episode_youtube.mp4"
    let tempVideoPath = "/tmp/s2_ptbr_ep\(ep.code)_silent_video.mp4"

    try? FileManager.default.removeItem(atPath: tempVideoPath)
    try? FileManager.default.removeItem(atPath: finalOutPath)

    let audioURL = URL(fileURLWithPath: stitchedAudioPath)
    let audioAsset = AVURLAsset(url: audioURL)
    let durationCM = try await audioAsset.load(.duration)
    let durationSec = CMTimeGetSeconds(durationCM)

    let cgScenes = timedScenes.map { loadNormalizedCGImage($0.path) }
    let hudScenes = timedScenes.map { makeHudCGImage(topBanner: ep.topBanner, actLabel: $0.actLabel, placeLabel: $0.placeLabel) }

    let writer = try AVAssetWriter(outputURL: URL(fileURLWithPath: tempVideoPath), fileType: .mp4)
    let videoSettings: [String: Any] = [
        AVVideoCodecKey: AVVideoCodecType.h264,
        AVVideoWidthKey: width,
        AVVideoHeightKey: height,
        AVVideoCompressionPropertiesKey: [
            AVVideoAverageBitRateKey: 1_800_000,
            AVVideoMaxKeyFrameIntervalKey: 16,
            AVVideoProfileLevelKey: AVVideoProfileLevelH264HighAutoLevel
        ]
    ]
    let writerInput = AVAssetWriterInput(mediaType: .video, outputSettings: videoSettings)
    writerInput.expectsMediaDataInRealTime = false

    let pixelBufferAttrs: [String: Any] = [
        kCVPixelBufferPixelFormatTypeKey as String: Int(kCVPixelFormatType_32BGRA),
        kCVPixelBufferWidthKey as String: width,
        kCVPixelBufferHeightKey as String: height,
        kCVPixelBufferCGImageCompatibilityKey as String: true,
        kCVPixelBufferCGBitmapContextCompatibilityKey as String: true
    ]
    let adaptor = AVAssetWriterInputPixelBufferAdaptor(
        assetWriterInput: writerInput,
        sourcePixelBufferAttributes: pixelBufferAttrs
    )

    writer.add(writerInput)
    writer.startWriting()
    writer.startSession(atSourceTime: .zero)

    let totalFrames = Int(ceil(durationSec * Double(fps)))
    print(String(format: "[PT-BR Ep %@] Renderizando %d frames a %d fps (%.2f min)...", ep.code, totalFrames, fps, durationSec / 60.0))

    func drawSceneKenBurns(_ ctx: CGContext, img: CGImage, index: Int, progress: Double, alpha: CGFloat) {
        let p = CGFloat(max(0.0, min(1.0, progress)))
        let zoomIn = (index % 2 == 0)
        let scale: CGFloat = zoomIn ? (1.02 + 0.08 * p) : (1.10 - 0.08 * p)
        let panDir: CGFloat = (index % 3 == 0) ? 1.0 : ((index % 3 == 1) ? -1.0 : 0.4)
        let maxPanX = CGFloat(width) * 0.025
        let maxPanY = CGFloat(height) * 0.015
        let offsetX = panDir * maxPanX * (p - 0.5)
        let offsetY = -panDir * maxPanY * (p - 0.5)

        let drawW = CGFloat(width) * scale
        let drawH = CGFloat(height) * scale
        let x = (CGFloat(width) - drawW) * 0.5 + offsetX
        let y = (CGFloat(height) - drawH) * 0.5 + offsetY

        ctx.saveGState()
        if alpha < 0.999 {
            ctx.setAlpha(alpha)
        }
        ctx.interpolationQuality = .low
        ctx.draw(img, in: CGRect(x: x, y: y, width: drawW, height: drawH))
        ctx.restoreGState()
    }

    for frameIdx in 0..<totalFrames {
        while !writerInput.isReadyForMoreMediaData {
            Thread.sleep(forTimeInterval: 0.002)
        }

        autoreleasepool {
            let t = Double(frameIdx) / Double(fps)
            var curIdx = timedScenes.count - 1
            for (i, s) in timedScenes.enumerated() {
                if t >= s.startSec && t < s.endSec {
                    curIdx = i
                    break
                }
            }
            let curScene = timedScenes[curIdx]
            let effectiveEnd = min(curScene.endSec, durationSec)
            let segDuration = max(1.0, effectiveEnd - curScene.startSec)
            let sceneLocalT = max(0.0, t - curScene.startSec)
            let prog = sceneLocalT / segDuration

            var pixelBufferOut: CVPixelBuffer?
            CVPixelBufferPoolCreatePixelBuffer(nil, adaptor.pixelBufferPool!, &pixelBufferOut)
            guard let pixelBuffer = pixelBufferOut else { return }

            CVPixelBufferLockBaseAddress(pixelBuffer, [])
            let baseAddr = CVPixelBufferGetBaseAddress(pixelBuffer)!
            let bytesPerRow = CVPixelBufferGetBytesPerRow(pixelBuffer)

            let ctx = CGContext(
                data: baseAddr,
                width: width,
                height: height,
                bitsPerComponent: 8,
                bytesPerRow: bytesPerRow,
                space: colorSpace,
                bitmapInfo: bitmapInfo
            )!

            drawSceneKenBurns(ctx, img: cgScenes[curIdx], index: curIdx, progress: prog, alpha: 1.0)

            if curIdx + 1 < timedScenes.count && (segDuration - sceneLocalT) < crossfadeSec {
                let fadeAlpha = CGFloat((crossfadeSec - (segDuration - sceneLocalT)) / crossfadeSec)
                drawSceneKenBurns(ctx, img: cgScenes[curIdx + 1], index: curIdx + 1, progress: 0.0, alpha: fadeAlpha)
            }

            ctx.interpolationQuality = .none
            ctx.draw(hudScenes[curIdx], in: CGRect(x: 0, y: 0, width: width, height: height))

            let totalProg = CGFloat(t / durationSec)
            ctx.setFillColor(CGColor(red: 1.0, green: 1.0, blue: 1.0, alpha: 0.18))
            ctx.fill(CGRect(x: 0, y: 0, width: CGFloat(width), height: 6))
            ctx.setFillColor(CGColor(red: 0.96, green: 0.77, blue: 0.19, alpha: 0.92))
            ctx.fill(CGRect(x: 0, y: 0, width: CGFloat(width) * totalProg, height: 6))

            CVPixelBufferUnlockBaseAddress(pixelBuffer, [])

            let pts = CMTime(value: CMTimeValue(frameIdx), timescale: fps)
            adaptor.append(pixelBuffer, withPresentationTime: pts)
        }

        if frameIdx % 4800 == 0 && frameIdx > 0 {
            let pct = Int((Double(frameIdx) / Double(totalFrames)) * 100.0)
            print("[PT-BR Ep \(ep.code)] Progresso: \(pct)% (\(frameIdx)/\(totalFrames) frames)")
        }
    }

    writerInput.markAsFinished()
    await writer.finishWriting()
    print("[PT-BR Ep \(ep.code)] Vídeo silencioso pronto. Muxando áudio Stereo AAC...")

    let composition = AVMutableComposition()
    let videoAsset = AVURLAsset(url: URL(fileURLWithPath: tempVideoPath))

    let compVideoTrack = composition.addMutableTrack(withMediaType: .video, preferredTrackID: kCMPersistentTrackID_Invalid)!
    let srcVideoTrack = try await videoAsset.loadTracks(withMediaType: .video).first!
    try compVideoTrack.insertTimeRange(CMTimeRange(start: .zero, duration: durationCM), of: srcVideoTrack, at: .zero)

    let compAudioTrack = composition.addMutableTrack(withMediaType: .audio, preferredTrackID: kCMPersistentTrackID_Invalid)!
    let srcAudioTrack = try await audioAsset.loadTracks(withMediaType: .audio).first!
    try compAudioTrack.insertTimeRange(CMTimeRange(start: .zero, duration: durationCM), of: srcAudioTrack, at: .zero)

    let exporter = AVAssetExportSession(asset: composition, presetName: AVAssetExportPresetPassthrough)!
    exporter.outputURL = URL(fileURLWithPath: finalOutPath)
    exporter.outputFileType = .mp4
    await exporter.export()

    try? FileManager.default.removeItem(atPath: tempVideoPath)
    print("[PT-BR Ep \(ep.code)] SUCESSO: Criado \(finalOutPath)")
}

let semaphore = DispatchSemaphore(value: 0)

Task {
    do {
        let args = CommandLine.arguments
        let prepOnly = args.contains("--prep-only")
        let renderOnly = args.contains("--render-only")
        let metaOnly = args.contains("--meta-only")
        var startEp = 1
        var endEp = 10

        let numericArgs = args.dropFirst().compactMap { Int($0) }
        if numericArgs.count == 1 {
            startEp = numericArgs[0]
            endEp = numericArgs[0]
        } else if numericArgs.count >= 2 {
            startEp = numericArgs[0]
            endEp = numericArgs[1]
        }

        for ep in allEpisodes where ep.num >= startEp && ep.num <= endEp {
            let musicPath = "doc/podcast/season2/pt-br/episodes/\(ep.code).music.m4a"
            let dialoguePath = "doc/podcast/season2/pt-br/episodes/\(ep.code).m4a"
            let stitchedAudioPath = "/tmp/s2_ptbr_ep\(ep.code)_stitched.m4a"

            var introDur: Double = 0
            var dialogueDur: Double = 0
            var outroDur: Double = 0
            var totalDur: Double = 0

            if metaOnly {
                let mAsset = AVURLAsset(url: URL(fileURLWithPath: musicPath))
                let dAsset = AVURLAsset(url: URL(fileURLWithPath: dialoguePath))
                introDur = CMTimeGetSeconds(try await mAsset.load(.duration))
                dialogueDur = CMTimeGetSeconds(try await dAsset.load(.duration))
                outroDur = introDur
                totalDur = introDur + dialogueDur + outroDur
            } else if renderOnly && FileManager.default.fileExists(atPath: stitchedAudioPath) {
                let mAsset = AVURLAsset(url: URL(fileURLWithPath: musicPath))
                let dAsset = AVURLAsset(url: URL(fileURLWithPath: dialoguePath))
                let sAsset = AVURLAsset(url: URL(fileURLWithPath: stitchedAudioPath))
                introDur = CMTimeGetSeconds(try await mAsset.load(.duration))
                dialogueDur = CMTimeGetSeconds(try await dAsset.load(.duration))
                totalDur = CMTimeGetSeconds(try await sAsset.load(.duration))
                outroDur = max(1.0, totalDur - introDur - dialogueDur)
            } else {
                print("[PT-BR Ep \(ep.code)] Unindo Abertura (\(musicPath)) + Debate (\(dialoguePath)) + Encerramento...")
                let stitched = try await buildStitchedAudioM4A(musicPath: musicPath, dialoguePath: dialoguePath, outAudioPath: stitchedAudioPath)
                introDur = stitched.introDur
                dialogueDur = stitched.dialogueDur
                outroDur = stitched.outroDur
                totalDur = stitched.totalDur
                print(String(format: "[PT-BR Ep %@] Áudio pronto: abertura=%.2fs, debate=%.2fs, encerramento=%.2fs, total=%.2fs (%.2f min)", ep.code, introDur, dialogueDur, outroDur, totalDur, totalDur / 60.0))
            }

            let timedScenes = buildTimedScenes(ep: ep, introDur: introDur, dialogueDur: dialogueDur, outroDur: outroDur, totalDur: totalDur)
            if !renderOnly {
                try writeEpisodeMetadata(ep: ep, timedScenes: timedScenes, introDur: introDur, dialogueDur: dialogueDur, outroDur: outroDur, totalDur: totalDur)
            }

            if !prepOnly && !metaOnly {
                try await renderEpisodeVideo(ep: ep, stitchedAudioPath: stitchedAudioPath, timedScenes: timedScenes)
            }
        }

        print("TODOS OS EPISÓDIOS SOLICITADOS DA 2ª TEMPORADA PT-BR FORAM CONCLUÍDOS.")
        semaphore.signal()
    } catch {
        print("ERRO FATAL: \(error)")
        exit(1)
    }
}

semaphore.wait()
