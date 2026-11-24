# Cenário Tau: Gênese do Guardião, Acolhimento por Múltiplos Caminhos & Inclusão Acessível (`SCN-TAU-GENESIS`)

* **Identificador:** `SCN-TAU-GENESIS`
* **Onda Horizontal:** Onda A (Meta-Núcleo Autopoético, Acolhimento & Homeostase)
* **Versão em Inglês:** [../README.md](../README.md) (Detailed Specs: [../detailed/README.md](../detailed/README.md))
* **Especificações Detalhadas (Ciclo de Vida, Ontologias, Intenções, UI/UX, BPMN & APIs L7):** [detailed/README.md](./detailed/README.md)
* **Especificação Full-Stack Versionada:** [../versions/v1_full_stack_spec.md](../versions/v1_full_stack_spec.md)
* **Registro de Decisões Arquiteturais:** [../CHANGELOG.md](../CHANGELOG.md)
* **Dossiê-Fonte da Rádio Lambda Brasil (Ep. 04):** [../../../../doc/podcast/pt-br/episodes/ep04_source_pack.md](../../../../doc/podcast/pt-br/episodes/ep04_source_pack.md)

---

## 1. Escopo Pretendido & Visão de Domínio

O Cenário Tau governa **como os seres humanos entram, participam e são apoiados incondicionalmente pel'O Coletivo**. Ele substitui tanto a triagem burocrática humilhante de agências estatais quanto as barreiras plutocráticas de "compra de cota" de ecovilas comerciais por um protocolo de acolhimento caloroso, sensorialmente calmo e aberto a múltiplos caminhos de chegada.

Seu escopo abrange todo o espectro de chegada e pertencimento humano:
* **Quatro Caminhos Distintos de Entrada:** Acolhendo vizinhos híbridos de bairro urbano/periurbano, co-guardiões moradores plenos, artesãos visitantes em intercâmbio e hóspedes em santuário de crise sem celular e sem documentos (`R0_GUEST`).
* **Identidade Soberana Ancorada em Hardware Sem Jargão Cripto:** Emissão de chaves pessoais não-exportáveis e recuperação social de chave através de cerimônias presenciais simples de toque NFC tomando café coado com pão de queijo, em vez de frágeis listas de 24 palavras (*seed phrases*) anotadas em papel.
* **Paridade Incondicional do Piso de Sobrevivência ($B_{\mathrm{baseline}} = 10.000\,\mathrm{bp}$):** Garantia de refeições quentes, abrigo, saneamento e saúde desde o primeiro minuto, totalmente desvinculada de horas trabalhadas ou aporte financeiro no Livro-Contábil.
* **Soberania Anticapacitista & Neurodivergente Universal:** Tratando a acessibilidade `WCAG 2.2 AAA`, a calma sensorial e a titularidade permanente de tecnologias assistivas em $R_0$ como direitos constitucionais fundantes sob a **Lei Brasileira de Inclusão (`LBI` — Lei 13.146/2015)**.
* **Dignidade dos Companheiros Não-Humanos Domesticados, Co-Acolhimento & Estatuto Senciente de Parentesco em $R_0/R_1$ (`NonHumanCompanionGenesisAndDignityIntent`):** Rejeitando a crueldade da Camada 7 que proíbe animais em aluguéis, cobra "taxas pet" extorsivas ou impede que pessoas desabrigadas e sobreviventes de violência doméstica entrem em abrigos de emergência com seus cães e gatos. Companheiros não-humanos domesticados (cães, gatos, animais de assistência/apoio emocional e animais resgatados) são acolhidos junto com seus guardiões humanos em **todos os quatro caminhos de entrada (incluindo o Santuário de Crise `R0_GUEST` do Caminho 4)** (`companionAnimalSeveranceOrPetRentBanned == true`), reconhecidos como membros sencientes da família em $R_0/R_1$ e jamais como "coisa/propriedade penhorável" (`nonHumanCompanionSentientKinshipStandingVerified == true`), amparados por guardiões suplentes escolhidos no `Cenário Ômicron` e incluídos incondicionalmente no piso $B_{\mathrm{baseline}}$ de nutrição natural apropriada à espécie (`Cenário Gama`) e cuidado veterinário preventivo e holístico (`Cenário Qui`)—honrando o vínculo afetivo não-social e o alívio profundo de estresse (`Cenário Sigma`) que esses animais proporcionam ao nosso bem-estar mental.
* **Fundo Fiduciário Privado Soberano em $R_0$, Ferramenta Pessoal Não-Custodial de Gestão Patrimonial, Reserva "Passe-Livre" para o Mundo Legado & Cofre $R_0$ de Habilitações Legais (`R0PersonalFiatVaultAndStatutoryComplianceIntent`):** Enfrentando com realismo a interface dura com as leis trabalhistas, pisos sindicais e exigências de alvarás/conselhos profissionais da Camada 7 quando guardiões prestam serviços externos remunerados em moeda fiduciária (`Cenário Épsilon`). No acolhimento, o Cenário Tau provisiona um **Fundo Fiduciário Privado em $R_0$** para cada guardião que **O Coletivo jamais custodia ou toma como seu** (`r0PersonalFiatCustodyByCollectiveForbidden == true`). O software local em $R_0$ atua estritamente como uma **ferramenta pessoal não-custodial de gestão financeira e conformidade legal** (`collectiveFiduciaryLiabilityZero == true` — análoga a um software pessoal de gestão patrimonial: O Coletivo tem responsabilidade fiduciária/custodial zero porque os recursos pertencem $100\%$ ao indivíduo em $R_0$, executando apenas as regras de governança pessoal que o próprio guardião define para recolhimentos previdenciários/fiscais `INSS`/`IRPF`, rateio cooperativo voluntário para $\Phi_t$ e poupança pessoal). Embora o `Cenário Épsilon` busque a **minimalidade comercial** para que O Coletivo jamais se torne uma máquina de extração de trabalho humano ou de enriquecimento capitalista, ele proíbe categoricamente a servidão por contrato ou o aprisionamento financeiro (`indenturedServitudeAndFinancialLockInBanned == true`), garantindo a cada guardião uma **Reserva Pessoal "Passe-Livre" para a Camada 7 (`layer7FreePassPersonalBufferEnabled == true`)** — recursos fiduciários pessoais não-vigiados em $R_0$ para circular no mundo legado (passagens, visita a familiares externos, lazer na cidade ou saída limpa) sem se sentir desconectado ou depender de permissão da carapaça — além de guardar carteiras profissionais, registros sindicais e documentação trabalhista (`CREA`, `CAU`, `CRM`, `COREN`, `OAB`, `NR-10`/`NR-12`/`NR-35`, `CTPS Digital`/`eSocial`) em um **Cofre Privado $R_0$ de Habilitações Estatutárias e Sindicais (`R0StatutoryLicenseAndUnionVaultV50`, `r0CivilLicensePublicGraphExposureCount == 0`)** integrado ao `Cenário Capa`.

---

## 2. O Panorama Atual (Camada 7) & Seus Problemas Estruturais

Na sociedade legada e nos modelos comunitários convencionais (Camada 7), ingressar numa rede de apoio ou acessar necessidades básicas de sobrevivência esbarra em quatro falhas estruturais:

1. **Interrogatório Burocrático Coercitivo & Cadastro Vigiado:** Órgãos assistenciais e plataformas corporativas submetem recém-chegados a comprovações invasivas de pobreza, coleta de dossiês biométricos e consultas de crédito que ferem a dignidade humana e criam bancos de dados vulneráveis a vazamentos.
2. **Ecovilas Plutocráticas ("Condomínios Fechados Verdes"):** Muitas comunidades intencionais exigem $\text{R\$ } 200.000\text{ a R\$ } 500.000$ à vista para comprar um lote ou cota—transformando a "sustentabilidade" num clube exclusivo de elite e excluindo famílias trabalhadoras, jovens e vizinhos periféricos.
3. **Barreiras Hostis de UX Cripto:** Protocolos descentralizados tradicionais obrigam pessoas comuns a gerenciar chaves hexadecimais e frases mnemônicas de 24 palavras, onde perder um pedaço de papel significa perder para sempre a identidade e o acesso à comunidade.
4. **Condicionamento Capacitista por Produtividade:** Tanto o mercado de trabalho capitalista quanto comunas mal desenhadas baseadas em cotas de horas condicionam o direito de comer, descansar ou votar à produção física—marginalizando pessoas com deficiência, doentes crônicos, neurodivergentes, gestantes e idosos.

---

## 3. Horizonte Amplo de Funcionalidades

O Cenário Tau desmonta essas barreiras por meio de cinco capacidades centrais:

1. **Inclusão Pluralista em Quatro Caminhos (Ninguém Precisa Largar Tudo no Dia 1):**
   * *Caminho 1 — O Vizinho Híbrido de Bairro (`Fase 1A / 1B`):* Continua morando na sua casa ou apartamento na rua e mantendo seu emprego ou aposentadoria na Camada 7, enquanto pareia uma lente móvel da Constelação para partilhar o caldeirão da Cozinha Solidária (`Cenário Gama`), a Biblioteca de Ferramentas (`Cenário Alfa`) e a ciranda infantil da quadra (`Cenário Delta`).
   * *Caminho 2 — Co-Guardião Morador Pleno (`TTC` / `CDRU`):* Muda-se para a moradia desmercantilizada do Termo Territorial Coletivo (`Cenário Zeta`) com chave física completa e guardiões de recuperação social.
   * *Caminho 3 — Artesão Visitante / Intercâmbio Jovem de Saberes:* Pareia credenciais federadas `BBS+` de ofício ($R_2\text{–}R_4$, `KappaEquivalenceClaim`) para colaborar imediatamente entre bacias hidrográficas sem burocracia.
   * *Caminho 4 — Acolhimento de Crise de Porta Aberta (`R0_GUEST` — Zero Celular, Zero Documento, Zero Dinheiro):* Exige **zero smartphone, zero identidade digital e zero interrogatório**—entregando na hora uma chave física de latão não-monitorada e acesso pleno e incondicional a quarto seguro (`Zeta`), prato de comida quente (`Gama`), casa de banhos e cuidado clínico (`Qui`).
2. **Paridade Sem Hierarquia Herdada ($R_{\mathrm{init}} = 0\,\mathrm{bp}$):** Todo recém-chegado—seja um hóspede acolhido sem um centavo, um jovem nascido na comunidade que atinge a maioridade, ou um fundador que aportou uma reserva semente ($\Phi_0$) para comprar a primeira máquina CNC e cisterna—começa com exata igualdade de voto na Câmara dos Comuns e riqueza reputacional inicial $R_{\mathrm{init}} = 0\,\mathrm{bp}$ no Livro-Contábil, impedindo que dinheiro jamais compre comando político.
3. **Atestado Presencial NFC ($\le 40\,\mathrm{mm}$) & Recuperação Social Shamir 3-de-5 Tomando Café:** Substitui as 24 palavras por um toque físico de cartão NFC a $\le 4\,\mathrm{cm}$ ao redor da mesa de café com vizinhos guardiões, dividindo a recuperação da chave criptográfica entre cinco amigos de confiança (`Cenário Ômicron`) para que um cartão perdido ou quebrado seja restaurado presencialmente em 60 segundos com 3 dos 5 amigos.
4. **Acessibilidade `WCAG 2.2 AAA` desde o Primeiro Quadro & Pareamento pela Calma ($S_{\mathrm{calma}}$):** Zero animações piscantes, tipografia opcional `OpenDyslexic`, contraste $\ge 7{,}0:1$, suporte a linhas Braille atualizáveis, acionadores por sopro/olhar, leitura de voz TTS offline e pareamento de mentoria guiado pela afinidade e calma sensorial.
5. **Propriedade Permanente Inviolável em $R_0$ das Tecnologias Assistivas:** Cadeiras de rodas, próteses fabricadas na oficina (`Cenário Alfa`), tablets de comunicação alternativa (`CAA`), aparelhos auditivos e abafadores sensoriais fornecidos pelo comum são titulados permanentemente ao indivíduo em seu anel privado $R_0$ e jamais podem ser requisitados, auditados ou tratados como empréstimo revogável.

---

## 4. A Superfície da Camada 6: Necessidades, Intenções, Representações Semânticas & Lentes de Aplicação

### A. Necessidades Humanas & Intenções Canônicas
Recém-chegados, vizinhos e guardiões anfitriões interagem por meio de quatro intenções JSON-LD primárias:
* **`GenesisOnboardingIntent`:** Inicia o acolhimento pelos Caminhos 1, 2 ou 3 via cerimônia presencial de toque NFC e vincula os 3-de-5 guardiões de recuperação social de Shamir.
* **`AccessibilityAndSensoryManifest`:** Um perfil de preferência estritamente local ($R_0$) que define contraste de tela, fonte, cadência de voz TTS, tempo de varredura de botões e acomodações acústicas/sensoriais em todas as lentes da Constelação que a pessoa tocar.
* **`KappaEquivalenceClaim`:** Apresentação de experiência prévia de ofício ou credenciais federadas de guilda para agendar uma validação prática rápida no `Cenário Capa` sem repetir aulas básicas.
* **`SanctuaryWalkInGrant` (Caminho 4):** Alocação imediata de uma suíte de hóspedes não-monitorada e cota de refeições no caldeirão sem criar nenhum registro nominal ou dossiê de identidade.
* **`NonHumanCompanionGenesisAndDignityIntent`:** Co-acolhimento dos companheiros não-humanos domesticados de um guardião ou hóspede do Caminho 4 com estatuto senciente inviolável em $R_0/R_1$ (`nonHumanCompanionSentientKinshipStandingVerified == true`, `companionAnimalSeveranceOrPetRentBanned == true`), designação prévia de guardiões suplentes no `Cenário Ômicron` e ativação do piso $B_{\mathrm{baseline}}$ de alimentação natural apropriada à espécie (`Cenário Gama`), saúde veterinária preventiva (`Cenário Qui`), pátios seguros para a fauna silvestre (`Cenário Ípsilon`/`Eta`) e co-regulação somática (`Cenário Sigma`).
* **`R0PersonalFiatVaultAndStatutoryComplianceIntent`:** Inicialização local em $R_0$ do **Fundo Fiduciário Privado Soberano & Ferramenta Pessoal Não-Custodial de Gestão Patrimonial** do guardião (`r0PersonalFiatCustodyByCollectiveForbidden == true`, `collectiveFiduciaryLiabilityZero == true`), configurando as regras pessoais do guardião para recebimento de remuneração compatível com o salário mínimo e convenções coletivas sindicais (`statutoryMinimumWageAndUnionFloorCompliant == true` via `Cenário Épsilon`), preservando sua **Reserva Pessoal "Passe-Livre" para a Camada 7** (`layer7FreePassPersonalBufferEnabled == true`, `indenturedServitudeAndFinancialLockInBanned == true`) e instanciando seu **Cofre Privado $R_0$ de Habilitações Profissionais, Sindicais e Trabalhistas** (`R0StatutoryLicenseAndUnionVaultV50`, `r0CivilLicensePublicGraphExposureCount == 0` via `Cenário Capa`).

### B. Representações Semânticas & Leituras Determinísticas (*Read-Backs*)
* **Piso Incondicional de Sobrevivência (`baselineCoverageBp: 10000`):** Em `https://w3id.org/collective/v1/`, toda entidade residente ou hóspede ativa carrega uma garantia estrutural imutável de $10.000\,\mathrm{bp}$ ($100\%$) de acesso ao `B_baseline` (alimentação, abrigo aquecido, água/saneamento e cuidado clínico) que nenhum fluxo de trabalho ou votação pode reduzir.
* **Leitura Determinística Obrigatória de Guardiões:** Antes que um novo membro assine seu `GenesisOnboardingIntent` durante a cerimônia de café, a lousa exibe uma **Leitura Determinística (*Read-Back*)** em linguagem clara nomeando seus 5 guardiões escolhidos para recuperação 3-de-5, confirmando `initialReputationBp: 0` no Livro-Contábil e garantindo que zero dados biométricos ou nomes civis serão transmitidos para fora da cerimônia local.

### C. Constelação de Lentes de Aplicação & Modalidades Sem Tela

| Lente de Aplicação / Modalidade | Contexto-Alvo & Escopo RBAC | Experiência Humana & Atenuação de Variedade |
| :--- | :--- | :--- |
| **Lousa de Pareamento Gênesis Sensorialmente Calma** | Varanda de Acolhimento / Cozinha (`tau:onboard`) | Tela E-Ink ou tablet fosco sem cronômetros de pressão, sem padrões obscuros, com botões táteis, leitura por voz TTS offline e pareamento local instantâneo via `#pair_token` na VLAN 30. |
| **Chave Física de Latão & Ficha NFC Sem Aplicativo** | Caminho 4 / Moradores Sem Tela (`R0_GUEST`) | Ferrolho físico de latão na porta do quarto e cartão/ficha passiva NFC para marmitas e ferramentas, exigindo zero interação com telas ou letramento digital. |
| **Assistente de Cerimônia de Recuperação Social Shamir** | Roda de Café / Recuperação (`tau:recovery`) | Guia 3 dos 5 amigos de confiança em um toque NFC simultâneo de 60 segundos para restaurar uma chave perdida em um novo cartão físico. |
| **Configurador de Modalidades Assistivas** | Dispositivo Pessoal $R_0$ (`r0:local_only`) | Configura perfis de Braille, rastreamento ocular, sopro ou alto contraste uma única vez e os aplica automaticamente a cada lousa de oficina, cozinha ou ágora ao encostar o cartão. |

---

## 5. Governança através das Escalas Humanas ($N = 1 \longrightarrow N_s \ge 1, N_p > 1 \longrightarrow N_s > 1, N_p > 1$)

Em todas as escalas, a governança da Camada 5 no Cenário Tau ancora-se na fórmula unificada de peso de voto restrita estritamente aos **Membros do Nó ($N_s$)**:
$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \left(V_{i,\mathrm{bp}}(t) = 10.000 + R_{i,\mathrm{bp}}(t)\right)$$
onde todo novo membro ingressa no Dia 0 com `initialReputationBp == 0` ($R_i(0) = 0$ no Livro-Contábil Termodinâmico), mas detém imediatamente a **Base Cívica Universal** não-decaível $B = 1$ ($10.000\,\mathrm{bp}$), iniciando o lote ou bairro por meio de gabaritos de **Franquia de Código Aberto (`D5`)** sobre **eletrodomésticos e máquinas Resgatados da Camada 7 (Estágio I)** envoltos em *shims* parasitas da Camada 2 (`D7`).

1. **Escala do Guardião Solitário ($N = 1 \implies N_s = 1\text{ operador}, N_p = 1\text{ pessoa atendida}$):**
   * *Contexto:* Um fundador solitário iniciando um lote urbano ou periurbano na Fase 1A com sua própria chave física e reserva inicial ($\Phi_0$).
   * *Modelo de Governança:* **Autossoberania de chave única.** O fundador inicializa o par de chaves raiz do nó e seu `AccessibilityAndSensoryManifest` pessoal sem necessidade de quórum externo, estabelecendo a horta e a cozinha local $B_{\mathrm{baseline}}$ enquanto prepara o nó para parear com os vizinhos da rua quando estiver pronto.
2. **Guardião Único / Núcleo Pequeno Atendendo um Círculo Maior ($N_s = 1\text{ ou pequeno núcleo}, N_p > 1\text{ pessoas atendidas}$):**
   * *Contexto:* Uma casa ou pequeno núcleo de $2\text{ a }3$ guardiões acolhendo familiares, crianças, pais idosos ou $5\text{ a }10$ vizinhos híbridos do Caminho 1 que participam da sopa comunitária e do empréstimo de ferramentas.
   * *Modelo de Governança:*
     * **Inclusão Sem Atrito de Vizinhos e Familiares:** Crianças, idosos e hóspedes do Caminho 4 recebem nutrição e acolhimento $B_{\mathrm{baseline}}$ completos sem nenhuma exigência de portar chaves criptográficas ou participar de reuniões. Vizinhos do Caminho 1 pareiam via atestado simples 1-de-1 ou 2-de-2 com o guardião local para acessar o armário de marmitas da varanda e a biblioteca de ferramentas.
     * **Proteção das Fronteiras Domésticas do Anfitrião:** Acolher $N_p$ vizinhos nunca transforma os quartos privados ($R_0$) do anfitrião em espaço público; as permissões de convidados ficam estritamente restritas às áreas comuns em $R_1$ (armário da varanda, horta, garagem de ferramentas) e protegidas pelo ferrolho de descanso do `Cenário Sigma`.
3. **Guilda Multi-Guardiões Atendendo uma Comunidade & Biorregião ($N_s > 1\text{ guardiões}, N_p > 1\text{ comunidade & nós pares}$):**
   * *Contexto:* Um bairro cooperativo ou assentamento ($N_s = 10\text{ a }100+$ guardiões, $N_p = 50\text{ a }2.500+$ moradores e hóspedes).
   * *Modelo de Governança:*
     * **Cerimônias Descentralizadas 2-de-3 (Sem "Comitê Central de RH"):** Quaisquer dois guardiões estabelecidos de casas diferentes podem co-assinar presencialmente o `GenesisOnboardingIntent` de um recém-chegado, evitando panelinhas burocráticas enquanto bloqueiam robôs Sybil remotos (`Cenário Rô`).
     * **Antiplutocracia & Sufrágio Universal:** Independentemente de um membro trabalhar 20 horas por semana na fundição ou estar acamado sob cuidado comunitário, todo morador detém voz idêntica ($1\text{ pessoa} = 1\text{ voto}$) na Câmara dos Comuns e um piso inalienável de $10.000\,\mathrm{bp}$.

---

## 6. Governando o Alcance na Camada 7 (Extrativo Transitório vs. Puramente Defensivo)

| Modo de Alcance | Propósito de Governança & Gatilho | Controles Constitucionais & Cláusulas de Desligamento Automático |
| :--- | :--- | :--- |
| **1. Alcance Extrativo / Transitório na Camada 7** | **A. Capital Semente & Aporte de Ferramentas ($\Phi_0$):** Receber aportes voluntários iniciais em moeda fiat, terra ou máquinas de membros fundadores (para adquirir as primeiras ferramentas CNC, placas solares e cisternas) ou benefícios públicos de direito pessoal do morador.<br>**B. Ponte de Renda do Vizinho Híbrido (Caminho 1) & Roteamento Direto de Remuneração Estatutária/Sindical ao Fundo Privado $R_0$ (`R0PersonalFiatVaultAndStatutoryComplianceIntent`):** Permitir que vizinhos do Caminho 1 mantenham seus empregos na Camada 7 e garantir que guardiões que prestem serviços comerciais externos via `Cenário Épsilon` recebam remuneração compatível com o salário mínimo legal e o piso/convenção coletiva do sindicato (`statutoryMinimumWageAndUnionFloorCompliant == true`) diretamente em seu **Fundo Fiduciário Privado em $R_0$**. | • **Zero Compra de Poder Político (`initialReputationBp == 0`):** A Camada 5 proíbe matematicamente que aportes financeiros em Reais emitam peso de voto, Riqueza Reputacional ($\mathcal{R}$) no Livro-Contábil ou privilégio sobre moradias.<br>• **Fundo Privado Não-Custodial em $R_0$, Inconfiscabilidade de `BPC/LOAS` & Reserva "Passe-Livre" Anti-Servidão:** O Coletivo jamais assume a custódia de recursos fiduciários pessoais do guardião (`r0PersonalFiatCustodyByCollectiveForbidden == true`, `collectiveFiduciaryLiabilityZero == true`). O software em $R_0$ funciona exclusivamente como ferramenta pessoal de gestão patrimonial governada pelo próprio guardião, protegendo `BPC/LOAS` (Lei 8.742/1993) e mantendo uma **Reserva Pessoal "Passe-Livre" para a Camada 7** (`layer7FreePassPersonalBufferEnabled == true`, `indenturedServitudeAndFinancialLockInBanned == true`) para que ninguém fique financeiramente aprisionado ou sem recursos para interagir com o mundo legado. |
| **2. Alcance Puramente Defensivo na Camada 7** | **A. Inexistência de Lista de Membros (`Art. 5º, XVII e XVIII CF/88` e `LGPD`):** Proteger vizinhos híbridos do Caminho 1 e hóspedes vulneráveis do Caminho 4 contra retaliação patronal, despejo ou devassas ilegais.<br>**B. Porto Seguro de Hospitalidade & Ajuda Mútua:** Impedir que o acolhimento solidário seja confundido com hotelaria comercial clandestina. | • **Inexistência Estrutural de Dossiês:** O `col-kmsd` e o `col-commonsd` jamais transmitem listas de membros, grafos `did:peer` ou contagem de hóspedes pelo soquete `l6_l7.sock`; o `col-adversaryd` não possui nenhuma tabela nominal de associados que possa ser intimada.<br>• **Carapaça Associativa (`Art. 5º, XVIII CF/88`) & Hospitalidade Gratuita:** Enquadra o acolhimento comunitário na liberdade constitucional de associação civil sem fins lucrativos e na hospitalidade doméstica gratuita ($0$ cobrança comercial). |

---

## 7. Filosofia Autopoética do Ciclo de Vida do Nó & das Ontologias (Gênese, Evolução, Descomissionamento & Significado)

Enquanto o [Cenário Zero](../../zero_software/bra/README.md) estabelece como a pilha digital de software dá partida a partir de um farol na nuvem legada até se tornar uma forja local autopoética, **o Cenário Tau governa a Gênese física e humana de uma casa-semente ou núcleo de bairro (`Lote 402`)**—definindo como pessoas reais, eletrodomésticos resgatados e varandas acessíveis de acolhimento são semeados, evoluídos e descomissionados de forma limpa. O modelo conceitual é sintetizado abaixo e especificado em profundidade de engenharia em [./detailed/README.md](./detailed/README.md):

```mermaid
flowchart LR
    subgraph Seed["1. Gênese da Casa-Semente & dos Guardiões"]
        Z["Forja Pareada do Cenário Zero\nou Farol HTML5 de Encontro"]
        G["1A/1B. Semeadura Turnkey no Dia 0 (Lote 402)\n(Shims L2 em Eletrodomésticos Estágio I + Café NFC\nB = 10.000 bp, R_i(0) = 0 bp)"]
    end
    subgraph Living["2 & 4. Operação Autopoética, Evolução & Significado"]
        P["Acolhimento Local em 4 Caminhos\n(100% Presencial via NFC / Chave de Latão)"]
        E["2. Fluxo de Evolução do Nó\n(Escala × Aptidão de Inclusão F_tau × Dependência D_t)"]
        O["4. Ontologia de Acessibilidade & Acolhimento\n(G_dialect Afirmativo -> QUDT SI / SHACL)"]
    end
    subgraph Sunset["3. Descomissionamento Limpo da Varanda"]
        D["3. Descomissionamento em 6 Portões\n(Transição B_baseline -> Trava Assistiva R0\n-> Remoção de Shims -> Desmonte L7 -> Zeroização)"]
    end
    Z -->|"NodeFacilityBlueprint (D5)"| G
    G --> P
    P <--> E
    P <--> O
    E -->|"TauNodeDecommissionIntent"| D
```

### 1. O Fluxo de Gênese do Nó: Semeadura *Turnkey* da Casa-Semente no Dia 0 & Acolhimento Presencial Autopoético
Um nó familiar ou varanda de acolhimento do Cenário Tau (`SCN-TAU-GENESIS`) é instanciado por uma de duas vias de partida ([especificação detalhada](./detailed/05_bpmn_workflows.md)) e torna-se imediatamente um polo local autopoético de acolhimento:
* **Via 1A — Semeadura Local/Malha a partir de uma Forja Pareada do Cenário Zero:** O núcleo familiar fundador ($N_s = 1 \to 4$) importa um gabarito `NodeFacilityBlueprint` de **Franquia de Código Aberto (`D5`)** (*Grafo Ontológico*, *Registro de Orquestração*, *Linha de Base Física*) via `VLAN 30` ou pendrive USB a partir de um nó do Cenário Zero. Usando a **Lousa HTML5/E-Ink de Pareamento Gênesis Sensorialmente Calma**, os fundadores acoplam seus **eletrodomésticos Resgatados da Camada 7 (Estágio I)** existentes (geladeira, freezer horizontal, chuveiro/boiler solar, inversor e quadro geral de `9.600.000 mW`) com *shims* parasitas não-invasivos da Camada 2 (garras amperimétricas CT-clamp e termopares, `D7`), ativam sua concessão `EnvelopingBoundaryLeaseV50` de Lote/Casa (`5.500 cB` dia / `3.800 cB` noite) e emitem suas identidades criptográficas no Livro-Contábil Termodinâmico (`B = 10.000 bp`, `R_i(0) = 0 bp`).
* **Via 1B — Pioneiros Assistidos por Farol (Quando Ainda Não Há Nó Físico Vizinho):** Quando uma família pioneira é a primeira semente em um município, ela acessa uma única vez a **Lente HTML5 do Farol de Gênese** (`did:web`), baixa o pacote offline verificado para um mini-PC resgatado com leitor NFC USB, encerra a sessão na nuvem e passa a operar sua varanda localmente.
* **Acolhimento Local Autopoético a partir do Dia 1:** Uma vez ativa a casa-semente na `VLAN 30`, toda chegada humana subsequente—vizinhos híbridos do Caminho 1, co-guardiões moradores do Caminho 2, artesãos visitantes do Caminho 3 e hóspedes em santuário de crise Zero-ID do Caminho 4—é realizada **100% localmente e presencialmente** ao redor da mesa de café por toque NFC ($\le 40\,\mathrm{mm}$), recuperação social Shamir 3-de-5 ou chaves físicas de latão, sem nenhuma dependência de servidores externos.

### 2. O Fluxo de Evolução do Nó: Escalando o Círculo de Acolhimento, a Aptidão de Inclusão ($\mathcal{F}_{\mathrm{tau}}$) e a Redução de Dependência ($D_t$)
À medida que uma casa-semente cresce para um núcleo de vizinhos na rua, os guardiões conduzem sua adaptação via **`TauNodeEvolutionIntent`** ([especificação detalhada](./detailed/02_semantic_intents.md)) equilibrando três eixos acoplados:
* **Crescimento em Escala ($\Delta N_s, \Delta N_p$, Concessão no Nó Envolvente):** Expansão de um fundador solitário $N_s = 1$ para uma casa $N_s = 4$ acolhendo $N_p = 15$ vizinhos híbridos do Caminho 1 (armário térmico de marmitas na varanda e biblioteca de ferramentas na garagem), até uma varanda comunitária de bairro com $N_s = 18$ guardiões atendendo $N_p = 120+$ moradores e hóspedes.
* **Crescimento em Aptidão de Acolhimento e Inclusão ($\mathcal{F}_{\mathrm{tau}} \in [0, 10.000\,\mathrm{bp}]$):** Calculada em inteiros de 64 bits no Livro-Contábil através de cinco sub-métricas humanas: (1) $F_{\mathrm{baseline}}$ (invariante duro de `10.000 bp`: atendimento ininterrupto do piso de sobrevivência $B_{\mathrm{baseline}}$ e reserva $\ge 500\,\mathrm{bp}$ de quartos de refúgio do Caminho 4), (2) $F_{\mathrm{cerimonia}}$ (conclusão em até 60 segundos do pareamento NFC e recuperação social Shamir 3-de-5 com zero bloqueios de identidade), (3) $F_{\mathrm{acesso}}$ (cobertura `WCAG 2.2 AAA` sob a `LBI Lei 13.146/2015` e tempo de resposta na fabricação/reparo de tecnologias assistivas em $R_0$), (4) $F_{\mathrm{hardware}}$ (substituição gradual dos eletrodomésticos cegos de Estágio I por **Kits de Retrofit Híbridos de Direito ao Reparo de Estágio II** e frota aberta de Estágio III) e (5) $F_{\mathrm{calma}}$ (atenuação de variedade e sigilo absoluto de membros).
* **Redução da Dependência da Camada 7 ($D_t \to 0\,\mathrm{bp}$) Sem Comprometer o Piso de Sobrevivência:** Quando vizinhos do Caminho 1 deixam empregos precarizados na Camada 7 para se tornarem co-guardiões plenos do Caminho 2 (ou quando o núcleo reduz a importação de energia da concessionária), $D_t$ cai, mas a demanda metabólica sobre a cozinha (`Gama`) e a moradia (`Zeta`) aumenta. Toda `TauNodeEvolutionIntent` é ensaiada por $10.000\text{ ticks}$ no **Oasis (`Camada 1b`, `0x01`)** para comprovar que $\mathcal{F}_{\mathrm{tau}}$ permanece acima do piso constitucional e que $F_{\mathrm{baseline}}$ continua cravado em $10.000\,\mathrm{bp}$.

### 3. A Intenção de Descomissionamento do Nó & Terminação Limpa da Varanda (`TauNodeDecommissionIntent`)
Quando uma casa-semente muda de endereço, funde sua varanda de acolhimento em um vestíbulo permanente de quadra do `Cenário Zeta`/`Épsilon` (*Fusão Celular*) ou desocupa um imóvel alugado na Camada 7, a **`TauNodeDecommissionIntent`** impõe uma **Sequência de Terminação em 6 Portões com Prioridade Humana** ([especificação detalhada](./detailed/05_bpmn_workflows.md)):
1. **Portão 1 — Transição Ininterrupta do Piso $B_{\mathrm{baseline}}$ & Hóspedes do Caminho 4:** Confirma que $100\%$ dos moradores, vizinhos do Caminho 1 e hóspedes em refúgio do Caminho 4 foram acolhidos por uma varanda irmã ativa (`successorHearthDid`) com zero interrupção em refeições quentes, abrigo ou cuidado clínico.
2. **Portão 2 — Titularidade Permanente Inviolável em $R_0$ das Tecnologias Assistivas & Reancoragem Shamir:** Garante que todas as tecnologias assistivas pessoais em $R_0$ (cadeiras de rodas, tablets `CAA`, próteses, abafadores) permanecem em posse definitiva de seus titulares humanos e reancora as cotas Shamir 3-de-5 nos nós pares ativos.
3. **Portão 3 — Liquidação no Livro-Contábil da Camada 3 & Reserva Semente ($\Phi_0$):** Encerra canais `BCC` e congela recibos de Prova de Guarda sem permitir qualquer retomada plutocrática de equipamentos comunitários.
4. **Portão 4 — Liberação da Concessão do Nó Envolvente & Desacoplamento de *Shims* de Estágio I/II:** Devolve a concessão `EnvelopingBoundaryLeaseV50` (`5.500 cB` / `9.600.000 mW`) e remove de forma limpa as garras CT-clamp da Camada 2 dos aparelhos de Estágio I (ou transfere equipamentos de Estágio II/III para o `Cenário Alfa`/`Mi`).
5. **Portão 5 — Encerramento de Contratos na Camada 7 & Atestado de Inexistência de Lista de Membros (`l6_l7.sock`):** Encerra contas residuais de concessionárias no `col-adversaryd` ($\Phi_t = \text{R\$ } 0,00$) comprovando criptograficamente que zero listas de associados cruzaram o `l6_l7.sock` (`Art. 5º XVII-XVIII CF/88` e `LGPD`).
6. **Portão 6 — Zeroização Criptográfica em `< 100 ms` no `col-kmsd`:** Destruição física em hardware das chaves locais de pareamento e atestado da varanda.

### 4. O Ciclo de Vida Ontológico dos Significados de Acessibilidade, Acolhimento & Parentesco
Operando sobre o motor ontológico de 6 etapas do Cenário Zero, o Cenário Tau governa os subgrafos **`https://w3id.org/collective/v1/genesis#` (`tau:`)** e **`https://w3id.org/collective/v1/accessibility#` (`a11y:`)** ([especificação detalhada](./detailed/01_identities_and_ontologies.md)):
* **Autodescrição Vernácula Afirmativa Sem Patologização Médica ($G_{\mathrm{dialect}}^{(k)}$):** Recém-chegados e guardiões com deficiência ou neurodivergentes descrevem suas necessidades sensoriais e de hospitalidade em seus próprios grafos de dialeto cultural sem códigos médicos invasivos (`CID`/`DSM`), enquanto `G_thermo` e `G_gov` vinculam essas preferências a parâmetros inteiros QUDT SI de 64 bits (tetos acústicos em `cB`, tempo de varredura de botões em `ms`, taxas de contraste em `bp`, distância de toque NFC $\le 40\,\mathrm{mm}$ e exergia basal `43.200.000.000.000 uJ/dia`).
* **Despertar por Deriva de Substrato para Tecnologias Assistivas & Aparelhos de Estágio II:** Sempre que uma nova linha Braille aberta, controlador por sopro/olhar ou placa RISC-V de Estágio II introduz novos registradores na Camada 2, o `col-execd` descompila um **Cartão de Diff Semântico na Camada 6** para ratificação em um novo `Context_CID` offline.

### 5. Diretório Modular de Artefatos Detalhados de Engenharia ([`./detailed/`](./detailed/README.md))
* **[`detailed/01_identities_and_ontologies.md`](./detailed/01_identities_and_ontologies.md):** Arquitetura de identidades nos 4 Caminhos (`did:peer`, cotas Shamir 3-de-5, equivalência `BBS+`, chaves físicas de latão Zero-ID `R0_GUEST`), ciclo de vida ontológico `tau:`/`a11y:` e formas `SHACL`.
* **[`detailed/02_semantic_intents.md`](./detailed/02_semantic_intents.md):** Payloads JSON-LD sem ponto flutuante e Leituras Determinísticas para `TauNodeGenesisIntent`, `TauNodeEvolutionIntent`, `TauNodeDecommissionIntent` e `TauOntologyLifecycleIntent`.
* **[`detailed/03_ui_ux_and_lenses.md`](./detailed/03_ui_ux_and_lenses.md):** Especificações da Lousa HTML5/E-Ink de Pareamento Gênesis Sensorialmente Calma, Assistente Shamir 3-de-5, Observatório de Aptidão de Inclusão e Configurador Assistivo.
* **[`detailed/04_governance_models.md`](./detailed/04_governance_models.md):** $V_i(t) = 1 + R_i(t)$ na paridade de Dia 0 ($R_i(0)=0, B=1$), atestado descentralizado 2-de-3, travas antiplutocracia e concessões do Hipervisor de Lote/Casa.
* **[`detailed/05_bpmn_workflows.md`](./detailed/05_bpmn_workflows.md):** Fluxos BPMN 2.0 executáveis na Camada 4 para Gênese da Casa-Semente, Acolhimento em 4 Caminhos, Evolução de Inclusão e Descomissionamento em 6 Portões.
* **[`detailed/06_layer7_providers_and_apis.md`](./detailed/06_layer7_providers_and_apis.md):** Interfaces da Camada 7 via `l6_l7.sock` (*shims* para eletrodomésticos Estágio I, medidores inteligentes/concessionárias, compras coletivas `GPO` de tecnologia assistiva, proteção inconfiscável de `BPC/LOAS` sob a `LBI` e blindagem associativa/`LGPD`).

---

## 8. Vinculação Arquitetural do Conselho Horizonte v3.2 (*A Arquitetura do Tempo Ilimitado* — D1–D8)

| Dimensão do Conselho Horizonte | Vinculação no Cenário Tau (`SCN-TAU-GENESIS` / `tau_genesis`) |
| :--- | :--- |
| **Regime de Membros do Nó ($N_s$) & Voz Unificada $V_i(t) = 1 + R_i(t)$** | $N_s = 1 \to 4$ no nó familiar fundador (autonomia $B=1$ desde o Dia 0, expandindo para núcleos de bairro com $N_s > R_i(t) + 2$ e `initialReputationBp: 0` no Livro-Contábil). |
| **Lente Primária da Camada 6 & Modo de Captura de Necessidades** | ***A Lente da Despensa*** + ***A Lente da Oficina*** + ***A Lente do Hipervisor de Nó Envolvente*** (pareamento Gênesis sensorialmente calmo & seleção de gabarito de Dia 0). |
| **Concessão do Hipervisor de Nó Envolvente (`cB`, `mW`, `mK`, `mm`)** | **Envelope Gênesis de Lote / Casa** (`5.500 cB` dia / `3.800 cB` noite, disjuntor geral de `9.600.000 mW`) governado via `EnvelopingBoundaryLeaseV50`. |
| **Cascata L4 de 3 Níveis & Arquétipo de Retrofit de Hardware Estágio I$\to$III** | Instanciação turnkey de gabaritos no Dia 0 (`D5`); inicializa 100% sobre eletrodomésticos **Estágio I Resgatados da Camada 7** envoltos em *shims* parasitas da Camada 2 (`D7`). |
