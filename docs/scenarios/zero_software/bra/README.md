# Cenário Zero: O Comum de Software Soberano, Jogos e Cultura Digital (`SCN-ZERO-SOFTWARE`)

* **Identificador:** `SCN-ZERO-SOFTWARE`
* **Onda Horizontal:** Onda A (Meta-Núcleo Autopoético, Acolhimento & Homeostase)
* **Versão em Inglês:** [../README.md](../README.md) (Detailed Specs: [../detailed/README.md](../detailed/README.md))
* **Especificações Detalhadas (Ciclo de Vida, Ontologias, Intenções, UI/UX, BPMN & APIs L7):** [detailed/README.md](./detailed/README.md)
* **Especificação Full-Stack Versionada:** [../versions/v1_full_stack_spec.md](../versions/v1_full_stack_spec.md)
* **Registro de Decisões Arquiteturais:** [../CHANGELOG.md](../CHANGELOG.md)
* **Dossiê-Fonte da Rádio Lambda Brasil (Ep. 04):** [../../../../doc/podcast/pt-br/episodes/ep04_source_pack.md](../../../../doc/podcast/pt-br/episodes/ep04_source_pack.md)

---

## 1. Escopo Pretendido & Visão de Domínio

O Cenário Zero é o **meta-cenário digital autopoético** d'O Coletivo. Ele define como um assentamento ou bairro projeta, compila, verifica, distribui e mantém toda a sua pilha de software—desde o firmware de microcontroladores em tempo real e kernels de sistema operacional até os daemons das sete camadas da Pilha Soberana (`col-*`), a **Constelação aberta de Lentes de Aplicação da Camada 6**, suítes criativas colaborativas, sandboxes de simulação 3D interativa (**Oasis**), jogos eletrônicos, *mods* comunitários e bibliotecas digitais offline.

Inspirado tanto na engenharia de sistemas enxutos quanto na tradição brasileira dos **Pontos de Cultura, Software Livre e Metareciclagem**, o Cenário Zero não trata o software como um serviço corporativo alugado ou um painel de controle burocrático, mas como um **ofício convivial de propriedade local**. Todo binário que roda num nó é compilado de modo reprodutível a partir de código-fonte auditável, projetado para rodar com agilidade em computadores resgatados de vinte anos de idade, livre de telemetria de vigilância e padrões obscuros viciantes (*dark patterns*), e acoplado termodinamicamente ao território para que o calor residual dos compiladores e GPUs aqueça a água do banho comunitário e as estufas de mudas.

---

## 2. O Panorama Atual (Camada 7) & Seus Problemas Estruturais

Na economia legada de software e mídia digital (Camada 7), pessoas e comunidades enfrentam quatro armadilhas sistêmicas:

1. **Feudalismo da Nuvem & Extração de Renda via SaaS:** Ferramentas cotidianas de trabalho, suítes de CAD, controladores agrícolas e softwares criativos ficam trancados atrás de assinaturas perpétuas em nuvem. Se o fornecedor aumenta os preços, vai à falência ou bloqueia uma conta remotamente, a comunidade perde da noite para o dia o acesso às suas próprias ferramentas e registros históricos.
2. **Inchaço de Software & Obsolescência Programada de Lixo Eletrônico:** Sistemas operacionais comerciais e aplicativos empacotados em navegadores consomem gigabytes de memória RAM para tarefas triviais, tornando notebooks, desktops e tablets perfeitamente funcionais obsoletos a cada três a cinco anos e alimentando montanhas de lixo eletrônico.
3. **Telemetria de Vigilância & Padrões Obscuros de Captura da Atenção:** Aplicativos de consumo e jogos comerciais são desenhados ao redor de telemetria comportamental, ciclos de compulsão de razão variável, feeds algorítmicos e microtransações predatórias que extraem a atenção humana e destroem a calma mental.
4. **Cadeias de Suprimento Opacas & Esgotamento do Mantenedor Solitário:** Infraestruturas críticas de código aberto frequentemente dependem de mantenedores solitários exaustos e não remunerados, enquanto *blobs* binários proprietários escondem *backdoors* e deriva de ponto flutuante não-determinística.

---

## 3. Horizonte Amplo de Funcionalidades

O Cenário Zero substitui a dependência da nuvem proprietária por seis capacidades digitais integradas:

1. **Auto-Hospedagem Autopoética da Pilha Soberana:** Compilações herméticas e reprodutíveis bit-a-bit em múltiplas arquiteturas (`x86_64`, `aarch64`, `riscv64`) de todos os daemons do nó, imagens de microcontroladores Zephyr RTOS e módulos determinísticos de fluxo de trabalho em WebAssembly (`WASM`).
2. **O SDK da Constelação & Suíte de Aplicações Conviviais:** Ferramentas de autoria para Lentes de Aplicação leves da Camada 6 (lousas da Cozinha Solidária, cadernos de campo agroflorestais, terminais de chão de fábrica, pagers de paramédicos) e aplicações colaborativas *local-first* baseadas em CRDT (CAD/CAM paramétrico, BIM, estações de áudio digital, estúdios vetoriais/raster e visualizadores clínicos).
3. **O Mandato do Hardware Resgatado de 20 Anos (`<= 256 MiB` OS, `<= 512 MiB` App):** Todo daemon do sistema e toda lente da Constelação são orçados para rodar dentro de $\le 256\,\mathrm{MiB}$ de RAM no sistema operacional base e $\le 512\,\mathrm{MiB}$ de arena de memória por aplicação, garantindo que notebooks ThinkPad de 2006, kits de Metareciclagem, Raspberry Pis e placas RISC-V permaneçam estações de trabalho de primeira classe por décadas.
4. **Oasis, Estúdios Soberanos de Jogos & *Modding* Sem Royalties:** Jogos eletrônicos, RPGs narrativos, sandboxes de física e o **Oasis** (simultaneamente um simulador recreativo de assentamento e o gêmeo digital sombra da `Camada 1b` do nó) são desenvolvidos como arte cultural celebrada em parceria com músicos e escritores do `Cenário Lambda`, com grafo de *mods* nativo e zero royalties de plataforma.
5. **O Diodo de Quarentena Detox (`l6_l7.sock`):** Um pipeline de ingestão em sala limpa que importa pacotes úteis de código aberto da Camada 7, arranca SDKs de telemetria, rastreadores de anúncios e *blobs* proprietários, substitui chamadas de nuvem por vínculos locais CRDT/malha e armazena o código-fonte desintoxicado no espelho offline local.
6. **Computação Termodinâmica & Escalonamento Solar:** Compilações pesadas de integração contínua (CI), *baking* de iluminação 3D, verificação formal (`Lean 4` / `TLA+`) e inferência local de modelos abertos são agendados automaticamente nos picos solares do microgrid (`Cenário Beta`), capturando $\ge 8.000\,\mathrm{bp}$ ($80\%$) do calor dos servidores via blocos hidrônicos de cobre a $50\text{–}60^\circ\mathrm{C}$ para aquecer os banhos comunitários do `Cenário Zeta` e as estufas do `Cenário Gama`.
7. **Ciclo de Vida na Camada 6 ao Estilo Khronos/OpenGL, Equilíbrio Dormente ("A Assíntota do $\TeX$") & Despertar por Deriva de Substrato (`D1`, `D2`):** Em vez da agitação perpétua do SaaS corporativo—ou de emulação interna de binários dentro do **Oasis (`Camada 1b`)**—, cada artefato de software é cuidado por um Grupo de Trabalho dedicado na Camada 5 (análogo ao Khronos Group cuidando do OpenGL) ao longo de um **Ciclo de Vida BPMN de 5 Fases entre as Camadas 4 e 6** (*1. Fricção para RFC* $\to$ *2. Carta do Grupo de Trabalho* $\to$ *3. Concepção & Compilação* $\to$ *4. Ratificação da Especificação* $\to$ *5. Operação & Manutenção*), projetando apenas uma pegada física leve nas Camadas 1 e 2 (consumo elétrico `mW`/`uJ`, dissipação térmica `mK` e desgaste de componentes). Quando um software maduro atinge estabilidade plena (como o $\TeX$ de Donald Knuth), os incidentes caem a zero, a reputação operacional $R_i(t) \to 0$ pela entropia reputacional $\lambda$ no Livro-Contábil, e o grupo de trabalho repousa em **Equilíbrio Dormente** até que uma revisão física de hardware na Camada 1/2 (**Deriva de Substrato**) dispare uma parada dura na Camada 4 que é descompilada em um cartão de **Diff Semântico na Camada 6**.

---

## 4. A Superfície da Camada 6: Necessidades, Intenções, Representações Semânticas & Lentes de Aplicação

### A. Necessidades Humanas & Intenções Canônicas
Desenvolvedores, artistas, mantenedores e moradores coordenam a produção digital por meio de quatro intenções JSON-LD primárias:
* **`SoftwareOrGameProductionIntent`:** Comissionamento de uma nova lente de aplicação, patch de daemon, compilação de jogo ou lote de CI hermético, vinculando automaticamente a recuperação de calor hidrônico e os limites acústicos noturnos de dormitório ($\le 380\,\mathrm{cB}$).
* **`CommunityModPublicationIntent`:** Publicação de um *mod* criativo de jogo, extensão ontológica, pacote de formulários SHACL ou sandbox de simulação pedagógica (`Cenário Iota`) com atribuição criptográfica automática às dependências de base.
* **`SoftwareAgoraPackageManifest`:** Registro de um CID de pacote compilado de forma reprodutível e co-assinado por limiar (*threshold*) no catálogo descentralizado de software da malha.
* **`DrudgeryAutomationIntake` (em pareamento com o `Cenário Sigma`):** Recebimento de missões de alívio ergonômico vindas das guildas físicas para transformá-las em projetos abertos de firmware, automação e robótica convivial.

### B. Representações Semânticas & Leituras Determinísticas (*Read-Backs*)
O daemon `col-commonsd` expõe o comum de software por meio de grafos ontológicos autodescritivos em `https://w3id.org/collective/v1/`:
* **Rótulos Nutricionais de Capacidade (`AppCapabilityManifestV1`):** Cada Lente de Aplicação ou pacote de software traz um manifesto imposto por máquina, exibido em linguagem clara como um **Rótulo Nutricional de Capacidade** antes da instalação ou assinatura. Ele declara tetos exatos de memória ($\le 512\,\mathrm{MiB}$), verificação de zero ponto flutuante (`0` opcodes IEEE-754 em módulos determinísticos do Livro-Contábil), escopos RBAC solicitados (`intent:author`, `crdt:read`, etc.), garantias de isolamento de rede (`Acesso à VLAN 40: ZERO`) e resultados do teste canário de $\ge 10.000\text{ ticks}$ no sandbox (`0x01`).
* **DAGs Merkle de SBOM Endereçados por Conteúdo:** As Listas de Materiais de Software (`SBOM`) vinculam cada CID binário à sua árvore exata de código-fonte, hash de compilador e DIDs dos contribuidores de base, fazendo fluir automaticamente o reconhecimento não-financeiro de Riqueza Reputacional ($\mathcal{R}$) no Livro-Contábil para mantenedores de bibliotecas e artistas sempre que seu trabalho é utilizado.
* **Leitura Determinística Obrigatória de Lançamento:** Antes que os mantenedores co-assinem um lançamento com suas chaves físicas, a lente apresenta uma **Leitura Determinística (*Read-Back*)** destacando qualquer alteração em escopos de capacidade, consumo de memória ou permissões de soquete em relação à versão anterior.

### C. Constelação de Lentes de Aplicação & Modalidades Sem Tela
A Camada 6 serve o ofício de software e jogos por meio de lentes especializadas que suprimem $91\%$ do ruído rotineiro de compilação e testes em segundo plano:

| Lente de Aplicação / Modalidade | Contexto-Alvo & Escopo RBAC | Experiência Humana & Atenuação de Variedade |
| :--- | :--- | :--- |
| **Estúdio Forja Soberana (*Sovereign Forge Studio*)** | Notebook Resgatado / Estação (`forge:author`, `bpmn:review`) | IDE *local-first*, bancada de *mods* e construtor de lentes SHACL/JSON-LD; exibe o status ao vivo de reprodutibilidade multi-arquitetura Nix/Guix e agenda compilações pesadas no excedente solar da tarde. |
| **Registro de Rótulos Nutricionais de Capacidade** | Tablet / E-Ink / Desktop (`crdt:read`, `gov:ratify`) | Exibe os "Rótulos Nutricionais" de alto contraste para cada aplicativo e *mod*; permite inspecionar permissões e confirmar zero telemetria antes do pareamento via `#pair_token` na VLAN 30. |
| **Inspetor de Quarentena Detox** | Bancada de Mantenedor (`forge:detox`) | Visualizador *diff* lado a lado destacando endpoints de rastreamento da Camada 7 removidos, travas de licença em nuvem e chamadas de ponto flutuante substituídas antes de o pacote entrar no espelho offline. |
| **Sincronizador DTN de Pacotes via Triciclo** | Sem Tela / CLI / Doca E-Ink (`courier:dtn`) | Sincroniza lançamentos de múltiplos gigabytes, *assets* de jogos e imagens de SO através dos drives *sneakernet* nos triciclos de carga do `Cenário Beta` e enlaces de rádio Reticulum sem internet. |

---

## 5. Governança através das Escalas Humanas ($N = 1 \longrightarrow N_s \ge 1, N_p > 1 \longrightarrow N_s > 1, N_p > 1$)

Em todas as escalas, a Camada 5 calcula o peso de voto estritamente sobre os **Membros do Nó ($N_s$ guardiões ativos do grupo de trabalho)** usando a fórmula constitucional unificada $V_i(t) = B + R_i(t) = 1 + R_i(t)$ (em pontos-base de ponto fixo no Livro-Contábil: $V_{i,\mathrm{bp}}(t) = 10.000 + R_{i,\mathrm{bp}}(t)$), onde $B = 1$ ($10.000\,\mathrm{bp}$) é o piso cívico não-decrescente e $R_i(t)$ é a reputação operacional com decaimento exponencial ($\tau_{1/2}$):

1. **Escala do Guardião Solitário ($N = 1 \implies N_s = 1\text{ operador}, N_p = 1\text{ pessoa atendida}$):**
   * *Contexto:* Um morador ou desenvolvedor operando um servidor doméstico de nó único (`col-storaged` + aplicativos locais da Constelação) num mini-PC ou ThinkPad resgatado.
   * *Modelo de Governança:* **Soberania pessoal completa com zero cerimônia ($V_1(t) = 1 + R_1(t) = 100\%$).** Deter $100\%$ de um nó de 1 pessoa é pura autonomia pessoal (e não tirania), pois os fluxos da Camada 4 afetam apenas a própria pegada física do operador na Camada 1. O operador individual pode criar, fazer *fork* e implantar scripts, *mods* e lentes pessoais imediatamente; as travas automatizadas das Camadas 5 e 6 continuam protegendo-o ao exigir o Rótulo Nutricional de Capacidade, o teste canário sem ponto flutuante e o teto de silêncio noturno do Nó Envolvente ($\le 380\,\mathrm{cB}$).
2. **Guardião Único / Núcleo Pequeno Atendendo um Círculo Maior ($N_s = 1\text{ ou }2\text{ núcleo diádico}, N_p > 1\text{ pessoas atendidas}$):**
   * *Contexto:* Um ou dois administradores de sistema/desenvolvedores do bairro mantendo o servidor compartilhado e o catálogo de lentes da Constelação para um núcleo de $5\text{ a }15$ casas ($N_p > 1$).
   * *Modelo de Governança:*
     * **Escopo Estrito a $N_s$ & Desempate Diádico ($N_s = 2$):** Num grupo de dois mantenedores ($N_s = 2$), qualquer reputação operacional conquistada $R_1(t) > 0$ desempata a favor de quem está mantendo o código ativamente, enquanto os artefatos endereçados por conteúdo na Camada 6 garantem liberdade limpa de *fork* ao parceiro dissidente. Enquanto isso, os $N_p$ moradores enviam relatos de fricção anonimizados sem microgerenciar opções de compilador.
     * **Isolamento de Privilégio Mínimo:** Como cada morador pareia seu dispositivo pessoal via concessões `AppCapabilityToken` de escopo restrito sobre TLS 1.3 na VLAN 30, o mantenedor local jamais tem acesso às notas privadas em $R_0$, prontuários de saúde ou dados familiares dos vizinhos.
     * **Ensaio Canário Antes da Produção & Escudo Anti-Martírio:** Atualizações nas lentes compartilhadas precisam passar por um ensaio sombra determinístico de $10.000\text{ ticks}$ no `Oasis` (`0x01`) antes de entrar em produção, enquanto o `Cenário Sigma` organiza pedidos não-críticos numa fila calma *pull-only*.
3. **Guilda Multi-Guardiões Atendendo uma Comunidade & Biorregião ($N_s > 1\text{ guardiões}, N_p > 1\text{ comunidade & nós pares}$):**
   * *Contexto:* Uma Guilda Federada de Software e Jogos ($N_s = 10\text{ a }100+$ desenvolvedores, artistas e auditores) mantendo os daemons centrais da pilha, lentes da Constelação e estúdios de jogos através dos anéis $R_2 \dots R_5$.
   * *Modelo de Governança:*
     * **Imunidade ao Sequestro de Nó Dormente por Mantenedor Único ($N_s > R_i(t) + 2$):** Quando um módulo maduro de software entra em **Equilíbrio Dormente ("A Assíntota do $\TeX$")** e a reputação operacional de todos os membros decai para $R_i(t) \to 0$, uma meritocracia pura ($B=0$) permitiria que um único estranho oportunista que aplicasse um pequeno patch capturasse $100\%$ do poder de voto. Como todo membro do grupo $N_s$ conserva seu piso cívico não-decrescente $B = 1$ ($10.000\,\mathrm{bp}$), sempre que $N_s > R_i(t) + 2$, a fatia de um mantenedor isolado permanece estritamente abaixo de $50\%$.
     * **Co-Assinatura por Limiar entre Duas Guildas (`t-of-n` FROST):** Promover um daemon central ou lente padrão da Constelação para `/var/lib/collective/apps/` exige assinaturas físicas independentes tanto da **Guilda de Software** (verificando hashes de compilação reprodutível e limites de memória) quanto da **Guilda de Segurança/Epistêmica** (`Cenário Rô`/`Iota`).
     * **O Veto Criativo de Estúdio (`Protocolo de Recusa`) & Liberdade de *Fork*:** Qualquer desenvolvedor, artista ou testador detém um veto arquitetural sem penalidade para barrar padrões obscuros viciantes ou telemetria de vigilância, enquanto criadores dissidentes podem fazer *fork* limpo no grafo CRDT com propagação automática de reputação via SBOM no Livro-Contábil.

---

## 6. Governando o Alcance na Camada 7 (Extrativo Transitório vs. Puramente Defensivo)

| Modo de Alcance | Propósito de Governança & Gatilho | Controles Constitucionais & Cláusulas de Desligamento Automático |
| :--- | :--- | :--- |
| **1. Alcance Extrativo / Transitório na Camada 7** | **A. Ingestão de Pacotes Upstream de Código Aberto:** Baixar compiladores, árvores de kernel Linux/Zephyr e bibliotecas científicas da internet pública.<br>**B. Publicação Comercial de Jogos, Apps e Consultoria de TI (`policy:commons_plus_l7_zero_bill`):** Vender edições binárias, trilhas sonoras ou pacotes de apoio do **Oasis** e de jogos/softwares independentes em lojas externas (Steam, GOG, itch.io) ou prestar serviços de desenvolvimento via **Cooperativa de Trabalho de TI (Lei 12.690/2012 e Ato Cooperativo Art. 79 da Lei 5.764/1971)** ou **Inova Simples** para quitar boletos e capitalizar o fundo de IPTU/ITR do nó. | • **Diodo Obrigatório de Quarentena Detox:** Nenhum código externo cruza o soquete `l6_l7.sock` para dentro da malha sem remoção automatizada de sinalizadores de telemetria, *blobs* proprietários e chamadas de nuvem, seguida de empacotamento offline local.<br>• **Desligamento Automático em $\Phi_t = \text{R\$ } 0,00$:** A receita externa entra na carapaça cooperativa do `Cenário Épsilon` exclusivamente para zerar as faturas mensais em Reais ($\Phi_t \to 0$) e capitalizar o Fundo Patrimonial de IPTU/ITR, enquanto o software permanece $100\%$ livre e gratuito dentro da malha.<br>• **Rastreamento de Dependência de Silício ($D_t$):** CPUs, FPGAs e SSDs importados são registrados no Índice de Dependência Legada do Livro-Contábil para guiar a metareciclagem (`Cenário Mi`) e a pesquisa de silício aberto. |
| **2. Alcance Puramente Defensivo na Camada 7** | **A. Blindagem Copyleft & Anterioridade Defensiva (*Prior Art*):** Impedir captura corporativa ou *patent trolling* contra softwares, protocolos e motores gráficos d'O Coletivo.<br>**B. Segurança Operacional do Desenvolvedor (`Camuflagem Semântica Mundana` e `LGPD`):** Proteger contribuidores individuais contra *doxxing*, retaliação patronal ou assédio jurídico. | • **Licenciamento Recíproco Forte & Registro no INPI:** Publica lançamentos externos sob licenças **GNU AGPLv3** e **CERN-OHL-S v2** titularizadas pela cooperativa de software, com depósito criptográfico de anterioridade (*Prior Art*) junto ao **INPI (Lei da Propriedade Industrial nº 9.279/1996 e Lei de Software nº 9.609/1998)**.<br>• **Pseudonimato & Proteção LGPD (Lei 13.709/2018):** O `col-commonsd` remove todos os grafos internos `did:peer` de autoria antes de publicar espelhos públicos pelo `l6_l7.sock`, assinando pacotes externos apenas com a chave institucional do estúdio cooperativo. |

---

## 7. Filosofia Autopoética do Ciclo de Vida do Nó & das Ontologias (Gênese, Evolução, Descomissionamento & Significado)

Como o meta-cenário digital fundacional d'O Coletivo, o Cenário Zero estabelece uma **Filosofia de Ciclo de Vida Autopoético** em quatro pilares que serve como modelo arquitetural para todos os 25 cenários—resolvendo o paradoxo de partida a frio do primeiríssimo nó quando ainda não existe nenhuma infraestrutura coletiva prévia na qual se apoiar. O modelo conceitual é sintetizado abaixo e especificado em profundidade de engenharia em [./detailed/README.md](./detailed/README.md):

```mermaid
flowchart LR
    subgraph L7["Substrato Legado da Camada 7 (Partida no Dia 0)"]
        B["1A. Servidor Farol de Gênese\n(Pilha Completa na L7 + Lente HTML5 L6)"]
        P["1B. Proxy de Borda L7 Sem Estado\n(Chaves Zeradas; Apenas Relay/Espelho)"]
    end
    subgraph Sovereign["Infraestrutura Soberana Local & em Malha (Camadas 1–6)"]
        G["1C. Nó Local Autopoético\n(Hardware Resgatado na VLAN 30)"]
        E["2. Fluxo de Evolução do Nó\n(Escala × Aptidão F_node × Dependência D_t)"]
        O["4. Ciclo de Vida Semântico & Ontológico\n(Dialeto -> SHACL/QUDT -> Context_CID Ratificado)"]
        D["3. Descomissionamento Limpo do Nó\n(Arquivo 3x -> Tombstone -> Desmonte L7 -> Zeroização)"]
    end
    B -->|"NodeGenesisIntent\n(Semeia o 1º Nó Local)"| G
    G -->|"Migra a Pilha para Fora da Nuvem"| P
    G -->|"Atende Futuras Gêneses\n100% Localmente"| G
    G <--> E
    G <--> O
    G -->|"NodeDecommissionIntent"| D
```

### 1. O Fluxo de Gênese do Nó: Do Farol Legado (*Beacon*) à Replicação Local Autopoética
Como o Cenário Zero não pode depender inicialmente de uma malha comunitária já instalada, um dos caminhos canônicos possíveis de gênese opera uma **Transição em Duas Etapas do Bootstrap à Autopoiese** ([especificação detalhada](./detailed/05_bpmn_workflows.md)):
* **Etapa 1A — O Farol de Gênese Nascido no Mundo Legado (`GenesisBeaconNode`):** Um guardião fundador ou grupo de trabalho instancia um **Farol de Gênese (*Genesis Beacon*)** em um servidor convencional no mundo legado da Camada 7 (ex.: um servidor dedicado ou VPS provisionado via APIs da Camada 7). Inicialmente, esse Farol roda as 7 camadas completas da Pilha Soberana (`col-gatewayd`, `col-commonsd`, `col-kmsd`, `col-execd`, `col-storaged`, `col-telemetryd`, `col-meshd`, `col-adversaryd`, `col-swarmd`) e serve uma **Lente de Aplicação HTML5 da Camada 6 (*A Lente do Farol de Gênese*)**. Através dessa lente HTML no navegador, os fundadores redigem e assinam a primeira **`NodeGenesisIntent`**—gerando suas identidades criptográficas (`did:peer` / limiar `FROST`), escolhendo seus pactos constitucionais iniciais e compilando o primeiro pacote reprodutível do sistema operacional e daemons soberanos.
* **Etapa 1B — Exfiltração para Hardware Soberano & Rebaixamento a Proxy Sem Estado:** Assim que o grupo ativa sua primeira máquina física local (um ThinkPad resgatado, mini-PC doméstico ou rack de Ponto de Cultura na `VLAN 30`), o grafo Merkle-CRDT do Livro-Contábil Termodinâmico e as **Três Bibliotecas Soberanas** (*Grafo Ontológico*, *Registro de Orquestração*, *Linha de Base Física*) são replicados para o hardware físico local (`Camada 1a`). O servidor legado na nuvem executa então o **Protocolo Obrigatório de Rebaixamento a Proxy**: ele realiza a zeroização criptográfica de todas as chaves privadas do `col-kmsd` e grafos internos no servidor da nuvem e encolhe para um **proxy reverso e espelho de encontro sem estado (*stateless*) na Camada 7** através do soquete `l6_l7.sock`.
* **Etapa 1C — Gênese Local Autopoética:** Uma vez semeada no território, a infraestrutura torna-se **autopoética**. Toda futura `NodeGenesisIntent`—seja para instanciar novas estações de desenvolvedores, nós de bairros irmãos ou controladores de guildas físicas (`Gama`, `Alfa`, `Beta`)—é atendida **100% localmente** a partir do cache binário offline Nix/Guix e das lentes HTML/E-Ink locais do nó, sem precisar tocar na internet comercial.

### 2. O Fluxo de Evolução do Nó: Equilibrando Escala, Aptidão de Atendimento ($\mathcal{F}_{\mathrm{node}}$) e Redução de Dependência da Camada 7 ($D_t$)
Um nó vivo evolui continuamente por meio de uma **`NodeEvolutionIntent`** explícita ([especificação detalhada](./detailed/02_semantic_intents.md)) que avalia três dimensões acopladas antes que qualquer mudança entre em produção:
* **Crescimento em Escala ($\Delta N_s, \Delta N_p$, Envelope Físico):** Expansão desde o notebook de um desenvolvedor solitário $N=1$ (`45.000 mW`) até uma bancada diádica $N_s = 2$ ou um rack comunitário refrigerado a líquido para $N_s = 12$ guardiões (`450.000 mW`, concessão de `4.200 cB` dentro do Hipervisor do Nó Envolvente).
* **Crescimento em Aptidão (*Fitness* $\mathcal{F}_{\mathrm{node}} \in [0, 10.000\,\mathrm{bp}]$):** Mede quão bem o nó atende na prática às intenções humanas e inter-cenários que lhe são confiadas—quantificada pela latência de realização de intenções (`ms`), taxa de reprodutibilidade bit-a-bit (`bp`), folga de memória em hardware resgatado de 20 anos ($\le 256\,\mathrm{MiB}$ SO / $\le 512\,\mathrm{MiB}$ app), atenuação de variedade ($\ge 9.100\,\mathrm{bp}$ de ruído rotineiro absorvido) e redução de esforço repetitivo (`Cenário Sigma`).
* **Redução da Dependência da Camada 7 ($D_t \to 0\,\mathrm{bp}$) & A Curva de Compromisso (*Trade-Off*) com a Aptidão:** Cortar uma dependência legada da Camada 7 (ex.: desligar espelhos externos do GitHub/crates.io, substituir um servidor de CI na nuvem por compilação local atrelada ao pico solar ou trocar firmware proprietário por uma placa RISC-V aberta de Estágio II/III) reduz $D_t$, mas pode impactar temporariamente a velocidade bruta ou conveniência ($\mathcal{F}_{\mathrm{node}}$). O **Fluxo de Evolução do Nó** ensaia cada tupla proposta $\langle \Delta \text{Escala}, \Delta \mathcal{F}_{\mathrm{node}}, \Delta D_t \rangle$ em uma simulação canário de $10.000\text{ ticks}$ no **Oasis (`Camada 1b`, `0x01`)**, gerando um **Diff Semântico na Camada 6** para que o grupo de trabalho ratifique apenas transições que mantenham $\mathcal{F}_{\mathrm{node}}$ acima do piso constitucional de serviço enquanto reduzem $D_t$ monotonicamente rumo a zero.

### 3. A Intenção de Descomissionamento do Nó & Terminação Limpa (`NodeDecommissionIntent`)
Para evitar dependências órfãs, boletos zumbis na nuvem ou perda de conhecimento, todo nó suporta uma **`NodeDecommissionIntent`** determinística ([especificação detalhada](./detailed/05_bpmn_workflows.md)) cobrindo três modos (*Aposentadoria Graciosa em Equilíbrio Dormente*, *Fusão Celular em Nó Irmão* ou *Evacuação de Emergência de Hospedeiro Hostil*):
1. **Arquivamento Triplo de Conhecimento & SBOM ($r \ge 3$):** Confirma que todas as árvores de código-fonte, DAGs Merkle de SBOM e extensões ontológicas locais foram replicadas para ao menos $r \ge 3$ nós pares `col-storaged` / Biblioteca de Alexandria do `Cenário Iota`.
2. **Transmissão de Manifesto *Tombstone* & Sucessor:** Emite um `TombstoneAndSuccessorManifest` co-assinado por limiar para que nós dependentes (roteadores do `Cenário Beta`, fresadoras do `Cenário Alfa`, lousas do `Cenário Gama`) apontem automaticamente para o CID sucessor ou selem o módulo em **Equilíbrio Dormente ("A Assíntota do $\TeX$")**.
3. **Liquidação no Livro-Contábil da Camada 3 & Liberação do Nó Envolvente:** Encerra canais bilaterais `BCC`, registra o retrato final de Prova de Guarda no Livro-Contábil Termodinâmico, devolve a concessão física `EnvelopingBoundaryLeaseV50` (`cB`, `mW`, `mK`, `mm`) ao hipervisor predial e encaminha o hardware físico à metareciclagem do `Cenário Mi`.
4. **Desmonte Automático de Provedores na Camada 7 & Zeroização Criptográfica em `< 100 ms`:** Aciona automaticamente as APIs externas da Camada 7 pelo soquete `l6_l7.sock` para destruir instâncias VPS residuais, revogar certificados TLS ACME e encerrar registros de DNS/cobrança ($\Phi_t = \text{R\$ } 0,00$), seguido pela destruição criptográfica em `< 100 ms` das chaves privadas locais no `col-kmsd`.

### 4. O Ciclo de Vida das Intenções Semânticas, Significados e Ontologias
Enquanto o **Volume Companheiro da Camada 6** ([doc/book_layer6/chapters/02_uniform_semantic_foundation.tex](../../../../doc/book_layer6/chapters/02_uniform_semantic_foundation.tex)) demonstra os invariantes matemáticos estáticos da superfície semântica (o namespace raiz offline `https://w3id.org/collective/v1/`, as tuplas pluralistas de Grafos Nomeados $\mathcal{D}(u_e) = \langle G_{\mathrm{thermo}}, G_{\mathrm{gov}}, G_{\mathrm{dialect}}^{(1..m)}\rangle$, o hash canônico prefixado por comprimento W3C `RDFC-1.0` + `RFC 8785 JCS` e a pureza inteira QUDT de 64 bits sem ponto flutuante), o Cenário Zero governa o **ciclo de vida sociotécnico operacional** pelo qual os significados humanos e ontologias nascem, amadurecem e evoluem ([especificação detalhada](./detailed/01_identities_and_ontologies.md)):
1. **Emergência do Significado Vernáculo ($G_{\mathrm{dialect}}^{(k)}$):** Comunidades de prática registram conceitos e nuances locais em seu grafo de dialeto sem precisar de autorização central.
2. **Vinculação Metrológica SHACL & QUDT:** Quando um significado precisa acionar fluxos físicos inter-camadas, a **Lente Estúdio de Ontologias** vincula seus predicados às 13 dimensões SI inteiras canônicas de 64 bits e gera um `sh:NodeShape` W3C declarativo e um `@frame` JSON-LD.
3. **Verificação Canário de Isomorfismo & Zero Ponto Flutuante:** O `col-commonsd` valida a expansão estrita `@vocab: null`, a equivalência de hash `RDFC-1.0` entre arquiteturas e os invariantes de segurança em $10.000\text{ ticks}$ no `Oasis`.
4. **Ratificação pelo Grupo de Trabalho & Fixação Offline (`Context_CID`):** Ratificado sob $V_i(t) = 1 + R_i(t)$ e fixado de forma imutável em `/var/lib/collective/ontologies/<Context_CID>` (o **Grafo Ontológico** das Três Bibliotecas Soberanas), com zero consultas HTTP em tempo de execução.
5. **Compilação Societal Descendente & Descompilação Ascendente de *Semantic Diff*:** Compila leituras determinísticas assinadas para baixo (`L6` $\to$ `L2`) e descompila bloqueios de hardware ou deriva de substrato da Camada 4 para cima (`L4` $\to$ `L6`) em cartões acionáveis de **Diff Semântico**.
6. **Aliasing Não-Disruptivo & Resolução Histórica Permanente:** Termos evoluídos mapeiam-se para frente via grafos de alias `@context` assinados (`col:supersededByContextCid`), garantindo que arquivos offline de décadas atrás permaneçam perpetuamente legíveis e verificáveis.

### 5. Diretório Modular de Artefatos Detalhados de Engenharia ([`./detailed/`](./detailed/README.md))
* **[`detailed/01_identities_and_ontologies.md`](./detailed/01_identities_and_ontologies.md):** Progressão de identidades criptográficas (`did:web` $\to$ `did:peer` $\to$ `FROST` / `BBS+`), o Ciclo de Vida Ontológico de 6 etapas, tuplas de Grafos Nomeados e formas `SHACL`.
* **[`detailed/02_semantic_intents.md`](./detailed/02_semantic_intents.md):** Payloads JSON-LD canônicos sem ponto flutuante e Leituras Determinísticas (*Read-Backs*) para `NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent` e `OntologyLifecycleIntent`.
* **[`detailed/03_ui_ux_and_lenses.md`](./detailed/03_ui_ux_and_lenses.md):** Especificações de UI/UX da Lente HTML5 do Farol de Gênese, Observatório Pareto de Aptidão vs. Dependência, Cerimônia de Descomissionamento Limpo e Estúdio de Ontologias.
* **[`detailed/04_governance_models.md`](./detailed/04_governance_models.md):** Fórmulas $V_i(t) = 1 + R_i(t)$ na partida a frio da Gênese, compromissos de Evolução, quóruns anti-sabotagem no Descomissionamento e Equilíbrio Dormente.
* **[`detailed/05_bpmn_workflows.md`](./detailed/05_bpmn_workflows.md):** Fluxos BPMN 2.0 executáveis na Camada 4 e diagramas de estado para Gênese, Evolução, Descomissionamento e Deriva Ontológica.
* **[`detailed/06_layer7_providers_and_apis.md`](./detailed/06_layer7_providers_and_apis.md):** Catálogo de provedores da Camada 7 (Hetzner/OVH, DNS Cloudflare/Desec, ACME, Diodo Detox GitHub/Nix, Steam/itch.io/Pix BACEN) e contratos de API REST via `l6_l7.sock`.

---

## 8. Vinculação Arquitetural do Conselho Horizonte v3.2 (*A Arquitetura do Tempo Ilimitado* — D1–D8)

| Dimensão Arquitetural | Vinculação Canônica v3.2 para `SCN-ZERO-SOFTWARE` (`zero_software`) |
| :--- | :--- |
| **1. Regime de Membros do Nó ($N_s$) & Fórmula Unificada de Voto $V_i(t) = 1 + R_i(t)$ (`CCI-2`)** | $N_s = 1 \to 12$ membros do grupo de trabalho ($V_{i,\mathrm{bp}}(t) = 10.000 + R_{i,\mathrm{bp}}(t)$ no Livro-Contábil). Demonstra o **Equilíbrio Dormente ("A Assíntota do $\TeX$")**: quando um módulo WASM ou daemon ratificado opera sem defeitos, a reputação operacional $R_i(t)$ decai exponencialmente ($\lambda$) até $0\,\mathrm{bp}$ para que os criadores possam viver novas fases da vida (*a montagem de Dr\_Sofia*) sem culpa nem servidão vitalícia de manutenção, enquanto o piso cívico não-decrescente $B = 1$ ($10.000\,\mathrm{bp}$) entre $N_s > R + 2$ membros impede o **Sequestro de Nó Dormente por Mantenedor Único**. |
| **2. Lente Primária da Camada 6 & Descompilador Societal (`CCI-1`, `CCI-3`)** | ***Lente Estúdio Forja Soberana (Scenario Zero Forge Studio)*** servida pelo Daemon Semântico local da Camada 6 (`col-commonsd` + `col-gatewayd`). Gerencia diffs de RFC, inspeção de Rótulos Nutricionais de Capacidade e **Cartões de Despertar por Deriva de Substrato**: quando uma revisão física de hardware na Camada 2 (`0x04` $\to$ `0x08` / `0x02`) quebra uma premissa antiga de ABI, a Camada 4 trava com segurança e descompila para cima ($\mathrm{L4} \to \mathrm{L5} \to \mathrm{L6}$) um **Diff Semântico** legível convidando qualquer guardião a escrever o adaptador, receber $\Delta R_i(t)$ novo e deixar o nó voltar a dormir. |
| **3. Concessão do Hipervisor Espacial do Nó Envolvente (`CCI-4`)** | O armário de servidores / rack de compilação opera como nó-filho dentro do **Hipervisor do Nó Envolvente da Moradia / Terceiro Lugar**, vinculado a concessões físicas cegas ao domínio: teto acústico $\le 4.200\,\mathrm{cB}$ ($42{,}0\,\mathrm{dBA}$, reduzido a $\le 3.800\,\mathrm{cB}$ no silêncio noturno), teto de potência elétrica de $450.000\,\mathrm{mW}$ ($450\,\mathrm{W}$ contínuos / lotes no pico solar) e exaustão térmica hidrônica $+2.000\,\mathrm{mK}$ ($\ge 8.000\,\mathrm{bp}$ capturados para a água quente do banho). |
| **4. Ciclo Khronos de 5 Fases, Cascata L4 & Progressão da Frota de Hardware (`CCI-5`, `CCI-6`)** | Executa o **Ciclo de Vida BPMN de 5 Fases estilo Khronos/OpenGL** (*1. Fricção para RFC* $\to$ *2. Carta do Grupo de Trabalho* $\to$ *3. Concepção & Compilação* $\to$ *4. Ratificação da Especificação* $\to$ *5. Operação & Manutenção*) com pegada física leve nas Camadas 1 e 2 (energia, calor e desgaste de ventoinhas/SSDs) dentro do **Oasis (`Camada 1b`, produtor unidirecional `0x01`)** e zero emulação interna de binários. Co-guarda os repositórios de firmware e drivers para os **Kits de Retrofit Híbrido Direito-ao-Reparo de Estágio II** (placas abertas ESP32/RISC-V que resgatam aparelhos da Camada 7). |
