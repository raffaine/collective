# Cenário Sigma: Prevenção ao Burnout, Homeostase Somática & Cuidado Rotativo (`SCN-SIGMA-BURNOUT`)

* **Identificador:** `SCN-SIGMA-BURNOUT`
* **Onda Horizontal:** Onda A (Meta-Núcleo Autopoético, Acolhimento & Homeostase)
* **Versão em Inglês:** [../README.md](../README.md) (Detailed Specs: [../detailed/README.md](../detailed/README.md))
* **Especificações Detalhadas (Ciclo de Vida, Ontologias, Intenções, UI/UX, BPMN & APIs L7):** [detailed/README.md](./detailed/README.md)
* **Especificação Full-Stack Versionada:** [../versions/v1_full_stack_spec.md](../versions/v1_full_stack_spec.md)
* **Registro de Decisões Arquiteturais:** [../CHANGELOG.md](../CHANGELOG.md)
* **Dossiê-Fonte da Rádio Lambda Brasil (Ep. 04):** [../../../../doc/podcast/pt-br/episodes/ep04_source_pack.md](../../../../doc/podcast/pt-br/episodes/ep04_source_pack.md)

---

## 1. Escopo Pretendido & Visão de Domínio

O Cenário Sigma é o **sistema imunológico humano e somático** d'O Coletivo. Mesmo a comunidade ecologicamente mais perfeita pode se romper por dentro se as pessoas mais generosas e dedicadas entrarem em exaustão silenciosa (*burnout*) carregando nas costas a manutenção invisível, o cuidado e a organização enquanto outros se acomodam—ou se a pressão informal do grupo empurrar guardiões cansados para a sobrecarga crônica.

O Cenário Sigma governa o **equilíbrio metabólico entre contribuição humana, descanso, recuperação e automação**:
* **Descanso Incondicional com Zero Fricção (`RestShield` & Ferrolho de Madeira e Latão):** Garantindo que qualquer guardião possa recuar para o descanso a qualquer momento com um único gesto físico, zero explicação e zero penalidade no Livro-Contábil.
* **Disjuntores Constitucionais Anti-Martírio ($\le 4.000\,\mathrm{bp}$ / $40\%$):** Detectando quando o trabalho crítico de uma guilda se concentra numa única pessoa e convocando automaticamente suplentes e aprendizes (`Cenário Capa`) antes que o esgotamento aconteça.
* **Licença-Cuidado com Congelamento Duplo:** Protegendo guardiões durante doença, luto, gestação/pós-parto (`Cenário Delta`) ou cuidado de familiares (`Cenário Fi`) ao congelar simultaneamente o decaimento reputacional e os relógios de recência de certificações técnicas, mantendo $100\%$ do piso de sobrevivência.
* **Co-Regulação Somática com Companheiros Não-Humanos, Vínculo Não-Social & Roda de Apoio ao Cuidado Animal (`NonHumanCompanionSomaticCoRegulationIntent` & `CompanionAnimalCareAndSomaticBondLeaseV50`):** Honrando os animais companheiros domesticados (`Cenário Tau`) como parceiros essenciais no alívio do estresse e no bem-estar mental humano. Diferente das interações sociais humanas—que ainda exigem fala, máscara social e esforço cognitivo—, o convívio com um cão, gato ou cavalo oferece **co-regulação somática silenciosa e sem cobrança de performance** (`nonVerbalNonPerformativeBondingRecognized == true`, `mandatoryGroupSocializationForRecoveryBanned == true`), baixando o cortisol e acalmando o sistema nervoso sobrecarregado. Sempre que um guardião está doente, hospitalizado (`Cenário Qui`) ou em descanso profundo, uma **Roda de Apoio ao Cuidado Animal** em $R_1/R_2$ (`companionCareReliefPodBacked == true`) assume o passeio, a alimentação e o carinho do animal, e a **Licença-Cuidado com Congelamento Duplo** cobre explicitamente emergências veterinárias e o luto pela partida de um animal companheiro (`companionVeterinaryAndBereavementLeaveProtected == true`).
* **Mutirões Rotativos Justos & Pipeline *Da Tarefa Penosa à Automação*:** Partilhando tarefas pesadas ou desagradáveis de limpeza e saneamento de forma horizontal sem precificação coercitiva em tokens, e convertendo o desgaste físico repetitivo em missões prioritárias de engenharia e automação para a oficina do `Cenário Alfa` e o `Cenário Zero`.

---

## 2. O Panorama Atual (Camada 7) & Seus Problemas Estruturais

Tanto o mercado de trabalho corporativo quanto movimentos sociais e coletivos históricos sofrem com quatro patologias destrutivas em relação ao trabalho e ao descanso:

1. **A Sociedade do Cansaço & O Panóptico da Produtividade:** Empresas implantam rastreadores de cliques, metas abusivas, rankings de produtividade e algoritmos de escala que espremem cada minuto da atenção do trabalhador até o colapso físico ou psíquico.
2. **A "Armadilha do Mártir" nos Coletivos (*A Tirania das Organizações sem Estrutura*):** Como diagnosticou Jo Freeman, em grupos informais sem salvaguardas estruturais, três ou quatro pessoas de coração enorme acabam lavando todas as panelas, consertando todas as bombas d'água e mediando todas as crises até adoecerem e abandonarem o projeto com amargura.
3. **Punição ao Adoecimento e ao Cuidado Familiar:** Na Camada 7, afastar-se por meses para cuidar de um pai idoso, recuperar-se de uma cirurgia ou viver um luto significa risco de demissão, perda de renda e vencimento de habilitações profissionais.
4. **Leilão Precarizado ("Uberização") das Tarefas Pesadas:** Plataformas que usam leilões reversos ou tokens de preço dinâmico para alocar tarefas sujas de saneamento criam inevitavelmente uma subclasse interna—forçando recém-chegados ou pessoas vulneráveis a fazerem todo o trabalho pesado enquanto membros antigos "compram sua dispensa".

---

## 3. Horizonte Amplo de Funcionalidades

O Cenário Sigma substitui a produtividade coercitiva e o martírio informal por cinco laços homeostáticos:

1. **Fricção Assimétrica entre Descanso e Compromisso (`RestShield` + Ferrolho Físico do Santuário):** Entrar em descanso exige no máximo **um toque ou o deslizar do ferrolho físico de madeira e latão na porta do quarto**, silenciando instantaneamente $100\%$ das notificações não-emergenciais e baixando o teto acústico ao redor do dormitório para $\le 300\,\mathrm{cB}$ ($30\,\mathrm{dBA}$ — silêncio de biblioteca).
2. **Termostato Somático Schmitt-Trigger Estritamente Local em $R_0$ (`8.500 bp` / `4.500 bp`):** O guardião pode registrar opcionalmente sua sensação subjetiva de energia/fadiga (de 1 a 5) apenas no seu dispositivo privado em $R_0$. Quando o esforço acumulado cruza o limiar superior ($\ge 8.500\,\mathrm{bp}$ / $85\%$), o dispositivo ativa o `RestShield` automaticamente com histerese até que a fadiga caia abaixo de $\le 4.500\,\mathrm{bp}$ ($45\%$)—sem jamais enviar batimentos cardíacos ou biometria para o servidor da comunidade.
3. **O Disjuntor Constitucional Anti-Martírio de 40% (`4.000 bp`):** A Camada 5 (`col-kmsd`) monitora a dispersão das tarefas concluídas nos domínios essenciais. Se qualquer guardião individual carregar $> 4.000\,\mathrm{bp}$ ($40\%$) da carga de um domínio crítico numa janela móvel, o sistema dispara um **Sinalizador de Alívio Anti-Martírio**—convocando enxames de apoio do `Cenário Pi` e abrindo bolsas prioritárias de mentoria no `Cenário Capa` para dividir a bancada.
4. **Escudo de Licença-Cuidado com Congelamento Duplo:** Emitir um `CareLeaveDeclarationIntent` congela **tanto** o decaimento da Riqueza Reputacional ($\mathcal{R}$) na Camada 5 **quanto** os cronômetros de recência das credenciais de segurança do `Cenário Capa` durante todo o afastamento, mantendo o piso $B_{\mathrm{baseline}} = 10.000\,\mathrm{bp}$ intacto.
5. **Mutirões Rotativos (`0` Tokens) & O Pipeline *Da Tarefa Penosa à Automação*:** Tarefas essenciais de limpeza e manutenção (revirar composto, desentupir drenos, faxina pesada da cozinha) circulam horizontalmente em **Mutirões Rotativos** com café, música do `Cenário Lambda` e `domestic_care_token_minting == 0`. Sempre que uma tarefa gera desgaste ergonômico repetido ou desistências por fadiga (como lavar 80 kg de mandioca e batata-doce barrenta na chuva fria), a Camada 6 compila automaticamente um **`DrudgeryAutomationQuestIntent`** para que a oficina do `Cenário Alfa` projete e construa um lavador rotativo de raízes em inox!
6. **Estabilização Somática Sem Culpa & Proteção de Cuidadores na Recuperação de Abuso de Substâncias (`SubstanceUseHarmReductionAndTherapeuticRecoveryMontageV50` — Pilar Primário com `Cenário Qui` & `Cenário Psi`):** Reconhece fissura, abstinência e recaída como sinais de homeostase do sistema nervoso e jamais falhas morais (`relapsePunishmentOrShamingBanned == true`). Garante **Licença-Cuidado com Congelamento Duplo (`CareLeaveDeclarationIntent`)** imediata com $\Delta \mathcal{R} = 0\,\mathrm{bp}$ no Livro-Contábil, suítes silenciosas ($\le 300\,\mathrm{cB}$), banhos quentes hidrônicos (`Cenário Zeta`), aterramento não-verbal com animais companheiros (`NonHumanCompanionSomaticCoRegulationIntent`), pausa sem culpa em 1 toque (`UNCLAIM_GUILT_FREE`) em qualquer ofício terapêutico voluntário (`coerciveOrUnpaidRehabLaborBanned == true`) e rodízio `AntiMartyrdomReliefBeacon` para que familiares e pares de apoio jamais entrem em exaustão.
7. **Rodízio Sazonal Antitrauma & Abolição da Linha de Abate Industrial (`HumaneSilvopastureNoseToTailAndEthicalLeatherMontageV50`):** Impede constitucionalmente que qualquer ser humano fique preso em trabalho repetitivo de frigorífico industrial em tempo integral (`antiTraumaSeasonalRotationVerified == true`). Todo abate móvel no pasto do `Cenário Gama` e preparo de curtume do `Cenário Ni` é estritamente voluntário, sazonal, sem pressa e seguido automaticamente por descompressão (`RestShield` / hidroterapia quente do `Cenário Zeta`), honrando a gravidade de tirar uma vida sem trauma ocupacional.
8. **Licença-Luto com Congelamento Duplo no Casulo de Luto de 40 Dias (`HearthstoneLivingWillBereavementAndMemorialMontageV50`):** Espelha o Casulo Pós-Parto de 90 dias do `Cenário Delta` na outra soleira da vida—quando uma família aciona com 1 assinatura o **Casulo de Luto de 40 Dias** via ***Hearthstone*** (`Cenário Fi`, `bereavementCocoonDurationS: 3456000`, `domesticCareTokenMinting == 0` no Livro-Contábil), o `Cenário Sigma` ativa imediatamente a Licença-Luto com Congelamento Duplo (congelando o decaimento de $\mathcal{R}$ e a recência do `Cenário Capa` sem burocracia) e coordena apoio doméstico, refeições e cuidado de animais companheiros.
9. **Descanso Sem Culpa do Anfitrião & Mutirões Domésticos Rotativos para a ***Luz de Varanda*** (`PorchlightDwellingSwapAndConvivialHospitalityMontageV50` / `/l6/zeta/porchlight`):** Protege anfitriões e co-moradores do `Cenário Zeta` contra fadiga de hospitalidade ou martírio doméstico—garantindo que desligar a ***Luz de Varanda*** (*Porchlight*) da casa jamais gere culpa, penalidade social ou perda de reputação ($\Delta \mathcal{R} = 0\,\mathrm{bp}$ no Livro-Contábil, `hostVoluntaryPorchlightToggleSovereign == true`, `starRatingAndHostReviewEconomyBanned == true`), enquanto a zeladoria de corredores e cozinhas circula via Mutirões Rotativos de 0 tokens (`domesticCareTokenMinting == 0`) em sintonia com o `RestShield`.

---

## 4. A Superfície da Camada 6: Necessidades, Intenções, Representações Semânticas & Lentes de Aplicação

### A. Necessidades Humanas & Intenções Canônicas
* **`RestIntent` & `UNCLAIM_GUILT_FREE`:** Um sinal cego de `1 bit` emitido por um toque único ou pelo deslizar do ferrolho físico da porta do quarto, devolvendo qualquer tarefa não-crítica à fila coletiva com zero justificativa em texto e $\Delta \mathcal{R} = 0\,\mathrm{bp}$ no Livro-Contábil.
* **`CareLeaveDeclarationIntent`:** Ativação do escudo de Licença-Cuidado com Congelamento Duplo por semanas ou meses para doença, recuperação pós-parto (`Cenário Delta`), luto, cuidado de idosos (`Cenário Fi`) ou **emergência veterinária e luto pela perda de animal companheiro (`companionVeterinaryAndBereavementLeaveProtected == true`)**.
* **`NonHumanCompanionSomaticCoRegulationIntent` (`CompanionAnimalCareAndSomaticBondLeaseV50`):** Reserva de tempo de descompressão não-social junto a animais companheiros (caminhadas silenciosas com cães no pomar, pátios de leitura com gatos ou aterramento somático com cavalos, com `nonVerbalNonPerformativeBondingRecognized == true` e `mandatoryGroupSocializationForRecoveryBanned == true`) ou acionamento de um vizinho de confiança em $R_1/R_2$ para passear e alimentar o companheiro animal durante um `RestIntent` ou adoecimento (`companionCareReliefPodBacked == true`).
* **`DrudgeryAutomationQuestIntent`:** Escalonamento de um trabalho manual cronicamente penoso em uma missão prioritária de projeto mecânico/automação para o `Cenário Alfa` e o `Cenário Zero`.
* **`AntiMartyrdomReliefBeacon`:** Solicitação temporária de apoio entre quadras ou nós vizinhos quando uma pequena guilda enfrenta um gargalo agudo de pessoal.

### B. Representações Semânticas & Leituras Determinísticas (*Read-Backs*)
* **Projeção Cega de Disponibilidade em 1 Bit:** Dentro do `col-commonsd`, o estado de um guardião em descanso aparece para o restante do nó exclusivamente como `STEWARD_UNAVAILABLE_RESTING`—jamais distinguindo se a pessoa está dormindo, de luto, doente ou de férias, e proibindo qualquer ranking público de "horas trabalhadas".
* **Limites de Histerese Schmitt-Trigger (`8500 bp` / `4500 bp`):** Impede a oscilação rápida de liga/desliga nas notificações, mantendo o guardião protegido até a recuperação somática completa.
* **Leitura Determinística para Automação e Apoio:** Enquanto entrar em descanso é instantâneo e livre de confirmações, transmitir um `AntiMartyrdomReliefBeacon` entre nós ou comissionar um `DrudgeryAutomationQuestIntent` exibe uma **Leitura Determinística (*Read-Back*)** mostrando a frequência anonimizada de esforço ergonômico e a solução mecânica ou de ajuda mútua proposta.

### C. Constelação de Lentes de Aplicação & Modalidades Sem Tela

| Lente de Aplicação / Modalidade | Contexto-Alvo & Escopo RBAC | Experiência Humana & Atenuação de Variedade |
| :--- | :--- | :--- |
| **Ferrolho Físico de Madeira e Latão na Porta do Quarto** | Porta de Dormitório / Suíte Privada (`r0:hardware_latch`) | Trava mecânica sem tela ligada a um contato seco local (*reed switch*): fechar o ferrolho barra fisicamente a entrada, baixa o alvo acústico para $\le 300\,\mathrm{cB}$ e silencia todos os chamados de tarefas da Camada 6. |
| **Widget Homeostático `RestShield`** | Lousa Pessoal / Relógio / E-Ink (`sigma:rest`) | Botão único e calmo (`Descansar Agora` / `Devolver Tarefa`) sem caixas de diálogo culpabilizadoras; mantém registros subjetivos de fadiga (1 a 5) estritamente na memória volátil $R_0$. |
| **Quadro E-Ink de Mutirão & Missões de Ergonomia** | Cozinha / Galpão da Guilda (`sigma:workbee`) | Exibe a escala semanal do mutirão de cuidado (acompanhado de café e música) e permite sinalizar com um toque: *"Esta tarefa dá dor nas costas—automatizem na oficina Alfa!"*. |
| **Agendador Hidrônico da Casa de Banhos** | Vestíbulo da Casa de Banhos (`zeta:hospitality`, `sigma:rest`) | Reserva automaticamente banhos quentes de imersão aquecidos pelo calor residual dos servidores (`Cenário Zeta`) para socorristas (`Cenário Qui`), fundidores (`Cenário Teta`) e guardiões após turnos pesados. |

---

## 5. Governança através das Escalas Humanas ($N = 1 \longrightarrow N_s \ge 1, N_p > 1 \longrightarrow N_s > 1, N_p > 1$)

Em todas as escalas, a governança da Camada 5 no Cenário Sigma ancora-se na fórmula unificada de peso de voto restrita estritamente aos **Membros do Nó ($N_s$)**:
$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \left(V_{i,\mathrm{bp}}(t) = 10.000 + R_{i,\mathrm{bp}}(t)\right)$$
onde $B = 1$ ($10.000\,\mathrm{bp}$) é a **Base Cívica Universal** não-decaível no Livro-Contábil Termodinâmico. Como $B=1$ jamais decai quando a taxa de trabalho físico de um guardião vai a zero ($\dot{r}_i(\tau) \to 0$ durante `RestIntent` ou `CareLeaveDeclarationIntent`), quem descansa nunca perde sua voz constitucional, e a evolução das quebras cegas do **Estágio I (Hardware Resgatado L7)** para as trocas preventivas de 5 minutos dos **Estágios II e III** conquista a **Libertação Zero-Stat (`D1`, `D7`)**.

1. **Escala do Guardião Solitário ($N = 1 \implies N_s = 1\text{ operador}, N_p = 1\text{ pessoa atendida}$):**
   * *Contexto:* Um morador solitário cuidando da própria horta, sistema solar e bancada de oficina.
   * *Modelo de Governança:* **Ritmo autocompassivo & corte automático de carga.** Quando o guardião solitário fecha o Ferrolho do Santuário ou fica gripado, o `col-execd` coloca o sítio em **Modo Autonômico de Baixa Manutenção**—passando a irrigação e os comedouros das aves para temporizadores automáticos, pausando projetos não-essenciais da oficina e retendo alertas não-críticos até a recuperação.
2. **Guardião Único / Núcleo Pequeno Atendendo um Círculo Maior ($N_s = 1\text{ ou pequeno núcleo}, N_p > 1\text{ pessoas atendidas}$):**
   * *Contexto:* Um ou dois guardiões principais (ex.: o cozinheiro da rua, o mantenedor da oficina ou a mãe/pai cuidador) atendendo uma família extensa ou núcleo de $10\text{ pessoas}$ ($N_p > 1$).
   * *Modelo de Governança:*
     * **Protegendo Quem Cuida contra a Sobrecarga do Círculo:** Esta é a escala onde o *burnout* é mais perigoso na vida real. O Cenário Sigma impõe **filas de pedidos *pull-only*** para que os $N_p$ beneficiados não possam bombardear o guardião com cobranças diretas.
     * **Mobilização Automática do Círculo & Suplência:** Quando o guardião principal ativa o `RestIntent` ou a Licença-Cuidado, a Camada 6 aciona automaticamente pares habilitados no anel $R_1 / R_2$ (ou muda o núcleo para despensa de autoatendimento e entrega de marmitas da cozinha vizinha), garantindo que quem cuida possa descansar sem medo de deixar ninguém desassistido.
3. **Guilda Multi-Guardiões Atendendo uma Comunidade & Biorregião ($N_s > 1\text{ guardiões}, N_p > 1\text{ comunidade & nós pares}$):**
   * *Contexto:* Guildas operando cozinhas, clínicas, fundições e infraestrutura para um bairro ou assentamento ($N_p = 100\text{ a }2.500+$).
   * *Modelo de Governança:*
     * **Teto Rígido de Concentração Individual ($\le 4.000\,\mathrm{bp}$ / $40\%$):** Nenhuma guilda pode depender de um único "herói insubstituível" para mais de $40\%$ de suas operações críticas. Cruzar esse limite congela automaticamente expansões não-essenciais e abre bolsas de aprendizado no `Cenário Capa` até que pelo menos $k \ge 3$ guardiões dominem a função.
     * **Proibição Constitucional de Tokenizar o Cuidado (`domestic_care_token_minting == 0`):** A assembleia é constitucionalmente proibida de transformar limpeza, cuidado ou apoio emocional em trabalho pago por peça; a manutenção pesada é partilhada horizontalmente em Mutirões Rotativos até que o `Cenário Alfa`/`Zero` automatize a tarefa.

---

## 6. Governando o Alcance na Camada 7 (Extrativo Transitório vs. Puramente Defensivo)

| Modo de Alcance | Propósito de Governança & Gatilho | Controles Constitucionais & Cláusulas de Desligamento Automático |
| :--- | :--- | :--- |
| **1. Alcance Extrativo / Transitório na Camada 7** | **A. Aquisição de Componentes Ergonômicos e de Automação:** Importar atuadores mecânicos, talhas de elevação ou bombas de lavagem necessários para cumprir um `DrudgeryAutomationQuestIntent` quando a oficina local ainda não os fabrica.<br>**B. Exercício de Licenças Médicas, Maternidade/Paternidade e Previdenciárias (`INSS`/`CLT`):** Apoiar membros híbridos (Fase 1 e 2) que ainda trabalham em empregos formais na Camada 7 a exercerem integralmente seus direitos de auxílio-doença, licença-maternidade/paternidade e afastamento remunerado. | • **Prioridade de Importação para Alívio Ergonômico:** A Camada 5 concede prioridade máxima no orçamento externo do nó para componentes que eliminem permanentemente lesões por esforço repetitivo (`LER/DORT`) ou trabalho braçal penoso, aplicando internamente padrões ergonômicos superiores à **NR-17 (Norma Regulamentadora de Ergonomia)**.<br>• **Apoio Documental de Afastamento:** O `col-adversaryd` auxilia o morador híbrido com a documentação necessária para seus direitos previdenciários sem expor dados internos da malha. |
| **2. Alcance Puramente Defensivo na Camada 7** | **A. Blindagem do Mutirão Associativo, Cooperativo e Voluntário:** Impedir que a ajuda mútua e os mutirões entre vizinhos sejam confundidos com vínculo empregatício comercial clandestino.<br>**B. Sigilo Absoluto de Dados Somáticos e de Saúde (`LGPD`):** Impedir que empregadores externos ou planos de saúde acessem o histórico de descanso ou licença-cuidado de um morador. | • **Enquadramento Associativo, Cooperativo e de Voluntariado:** Mantém zero emissão de moeda/salário interno para o cuidado doméstico e ampara as atividades comunitárias no **Art. 5º, XVIII da CF/88 (Associação Civil)**, no **Ato Cooperativo (Lei 5.764/1971 e Lei 12.690/2012 — que assegura repouso remunerado e proteção social nas cooperativas de trabalho)** e na **Lei do Serviço Voluntário (Lei 9.608/1998)**.<br>• **Vazamento Zero de Dados Somáticos (`LGPD Lei 13.709/2018`):** Registros de `RestIntent` e `CareLeaveDeclarationIntent` jamais cruzam o soquete `l6_l7.sock`. |

---

## 7. Filosofia Autopoética do Ciclo de Vida do Nó & das Ontologias (Gênese, Evolução, Descomissionamento & Significado)

Completando a **Tríade Fundacional da Onda A** ao lado do [Cenário Zero](../../zero_software/bra/README.md) (o meta-núcleo digital) e do [Cenário Tau](../../tau_genesis/bra/README.md) (a casa-semente e o acolhimento humano), **o Cenário Sigma governa o ciclo de vida do sistema imunológico homeostático de todo nó**—garantindo que dar partida, evoluir ou descomissionar uma comunidade jamais cobre seu preço sobre a coluna ou o sistema nervoso dos fundadores mais dedicados. O modelo conceitual é sintetizado abaixo e especificado em profundidade de engenharia em [./detailed/README.md](./detailed/README.md):

```mermaid
flowchart LR
    subgraph Genesis["1. Co-Gênese Homeostática no Dia 0"]
        Z["Semente da Onda A (Cenário Zero/Tau)\nou Farol HTML5 de Resgate Anti-Burnout"]
        G["1A/1B. Ativação Homeostática Sigma\n(Teto Anti-Martírio <=4.000 bp + Ferrolho de Madeira\n+ Filas Pull-Only + Mutirão 0-Token)"]
    end
    subgraph Living["2 & 4. Evolução Zero-Stat & Significado Ergonômico"]
        E["2. Fluxo de Evolução Anti-Burnout\n(Escala × Aptidão Homeostática F_sigma × Corte Cadenciado de D_t)"]
        O["4. Ciclo Ontológico de Ergonomia & Cuidado\n(Esforço Vivido G_dialect -> QUDT SI / Missão de Automação)"]
    end
    subgraph Sunset["3. Descomissionamento Seguro contra Burnout"]
        D["3. Descomissionamento em 6 Portões\n(Transição Licença-Cuidado -> Migração de Missões\n-> Desvínculo de Ferrolho -> Zero Vazamento Somático -> Zeroização)"]
    end
    Z -->|"Co-Instanciação no Dia 0"| G
    G <--> E
    G <--> O
    E -->|"SigmaNodeDecommissionIntent"| D
```

### 1. O Fluxo de Gênese do Nó: Co-Instanciação Homeostática no Dia 0 & Semeadura de Resgate Anti-Burnout
Como o esgotamento dos fundadores é mais perigoso exatamente nos primeiros meses de um projeto, o Cenário Sigma é instanciado no Dia 0 por uma de duas vias ([especificação detalhada](./detailed/05_bpmn_workflows.md)) e passa a governar o descanso e a redistribuição de carga de forma autopoética:
* **Via 1A — Co-Gênese Autopoética da Onda A (Partida Padrão no Dia 0):** No instante em que um grupo fundador ou família semeia um nó a partir do [Cenário Zero](../../zero_software/bra/README.md) ou do [Cenário Tau](../../tau_genesis/bra/README.md), o `col-execd` e o `col-kmsd` co-instanciam automaticamente as salvaguardas homeostáticas do Cenário Sigma: (1) vinculando os **Ferrolhos Físicos de Madeira e Latão na Porta do Quarto** (contato seco `reed-switch` ligado ao MCU Zephyr RTOS local aplicando o Escudo de Silêncio do Santuário Pessoal de `3.800 cB` / `300 cB`), (2) ativando o perfil de **Modo Autonômico de Baixa Manutenção** para os eletrodomésticos de Estágio I, (3) impondo **filas de tarefas *pull-only*** e o **Disjuntor Constitucional Anti-Martírio** de $\le 4.000\,\mathrm{bp}$ ($40\%$) no Livro-Contábil Termodinâmico, e (4) iniciando a roda de **Mutirões Rotativos** com `domesticCareTokenMinting: 0`.
* **Via 1B — Semeadura de Resgate Anti-Burnout Assistida por Farol (Para Coletivos Informais Exaustos):** Quando uma cooperativa popular, cozinha comunitária ou projeto de software livre já existente na Camada 7 está sofrendo com a sobrecarga de seus fundadores (*A Tirania das Organizações sem Estrutura*), o grupo acessa a **Lente HTML5 de Resgate Homeostático Sigma** (`/l6/sigma/genesis`) em um Farol do Cenário Zero, audita seu índice de concentração de tarefas, instala o quadro local *pull-only* de mutirão e `RestShield` em um tablet resgatado na `VLAN 30`, encerra a sessão na nuvem e estanca imediatamente o martírio dos fundadores.

### 2. O Fluxo de Evolução do Nó: Escalando Anéis de Suplência, Aptidão Homeostática ($\mathcal{F}_{\mathrm{sigma}}$ / Libertação Zero-Stat) e Redução Cadenciada de Dependência ($D_t$)
Muitas comunidades alternativas dos anos 1970 entraram em colapso porque tentaram cortar todas as dependências da Camada 7 ($D_t \to 0$) da noite para o dia à custa de jornadas braçais exaustivas de 80 horas semanais antes de automatizar tarefas penosas ou formar suplentes. O Cenário Sigma impede esse erro fatal por meio de uma **`SigmaNodeEvolutionIntent`** ([especificação detalhada](./detailed/02_semantic_intents.md)) que acopla **Escala**, **Aptidão Homeostática ($\mathcal{F}_{\mathrm{sigma}}$)** e **Dependência da Camada 7 ($D_t$)**:
* **Crescimento em Escala ($\Delta N_s, \Delta N_p$, Anéis de Suplência Inter-Núcleos):** Expansão desde os temporizadores de **Modo Autonômico de Baixa Manutenção** de um guardião solitário ($N_s = 1$) para equipes de $N_s = 2 \to 6$ operadores com $k \ge 3$ colegas capacitados por processo crítico, apoiados por enxames de suplência do `Cenário Pi` ($R_1 \leftrightarrow R_2$) e vagas de hidroterapia na Casa de Banhos do `Cenário Zeta`.
* **Crescimento em Aptidão Homeostática & Libertação Zero-Stat ($\mathcal{F}_{\mathrm{sigma}} \in [0, 10.000\,\mathrm{bp}]$):** Calculada em inteiros de 64 bits no Livro-Contábil através de cinco indicadores sem vigilância biométrica: (1) $F_{\mathrm{dispersao}}$ (cumprimento do teto individual de $\le 4.000\,\mathrm{bp}$ e redundância $k \ge 3$ de aprendizes), (2) $F_{\mathrm{zerostat}}$ (**Libertação Zero-Stat**, `D1`, `D7`: evolução de máquinas frágeis de **Estágio I Resgatadas da Camada 7**, que sofrem quebras cegas estressantes no meio do lote, para **Kits de Retrofit Híbridos de Estágio II** e **Frota Nativa Open-Spec de Estágio III** com trocas preventivas calmas de 5 minutos), (3) $F_{\mathrm{descanso}}$ (execução em $< 50\,\mathrm{ms}$ e sem penalidade de `RestIntent` e Licença-Cuidado com Congelamento Duplo), (4) $F_{\mathrm{ergonomia}}$ (velocidade de conclusão de missões `DrudgeryAutomationQuestIntent` eliminando esforço repetitivo acima dos limites da `NR-17`) e (5) $F_{\mathrm{santuario}}$ (integridade de 100% do escudo acústico `3.800 cB` / `300 cB` e zero notificações quando o ferrolho de madeira está fechado).
* **O Portão de Cadência Anti-Burnout sobre Cortes de Dependência ($D_t \downarrow$):** Todo corte proposto de um fornecedor ou conveniência da Camada 7 ($\Delta D_t < 0$) é ensaiado por $10.000\text{ ticks}$ no **Oasis (`Camada 1b`, `0x01`)**. Se cortar um insumo externo elevar a carga de trabalho manual acima de $\le 15\text{ horas/semana/guardião}$, violar o teto de $\le 4.000\,\mathrm{bp}$ ou derrubar $\mathcal{F}_{\mathrm{sigma}} < 8.000\,\mathrm{bp}$, a Camada 4 **bloqueia o corte prematuro de dependência** e descompila um **Diff Semântico na Camada 6** encomendando primeiro a automação de Estágio II/III na oficina `Alfa` ou a formação de novos aprendizes no `Cenário Capa`.

### 3. A Intenção de Descomissionamento do Nó & Terminação Segura contra Burnout (`SigmaNodeDecommissionIntent`)
Quando um núcleo de trabalho, baia de guilda ou casa-semente é descomissionado, fundido em um comum de bairro (*Fusão Celular*) ou colocado em hibernação sazonal, a **`SigmaNodeDecommissionIntent`** executa uma **Sequência de Terminação em 6 Portões Segura contra Burnout** ([especificação detalhada](./detailed/05_bpmn_workflows.md)):
1. **Portão 1 — Transição Intacta de Licenças-Cuidado Ativas & Escudos de Descanso:** Confirma que todo guardião atualmente em `CareLeaveDeclarationIntent` (doença, pós-parto, luto, cuidado de idosos) tem sua reputação congelada ($\mathcal{R}$), seus relógios de recência `Capa` congelados e sua entrega diária de marmitas/apoio $B_{\mathrm{baseline}} = 10.000\,\mathrm{bp}$ transferidos sem interrupção para `successorNodeDid`.
2. **Portão 2 — Migração de Missões `DrudgeryAutomationQuestIntent` & Encerramento Limpo de Mutirões:** Transfere todas as missões abertas de automação ergonômica para a fila regional do `Cenário Alfa`/`Zero` e encerra as escalas locais de mutirão sem despejar tarefas órfãs sobre um último guardião solitário.
3. **Portão 3 — Retrato Final de Prova de Guarda na Camada 3 & Verificação Zero-Token:** Registra os recibos finais de Prova de Guarda no Livro-Contábil Termodinâmico e confirma `domesticCareTokenMinting == 0`.
4. **Portão 4 — Liberação do Escudo Acústico do Santuário & Desvínculo Elétrico do Ferrolho:** Devolve as concessões de `3.800 cB` / `300 cB` ao **Hipervisor do Nó Envolvente** e desconecta os pinos GPIO dos contatos `reed-switch`, deixando o ferrolho mecânico de madeira e latão 100% funcional como tranca física comum.
5. **Portão 5 — Encerramento de Processos `INSS`/`GPO` na Camada 7 & Prova de Vazamento Somático Zero (`l6_l7.sock`):** Fecha pedidos externos de atuadores ergonômicos no `col-adversaryd` ($\Phi_t = \text{R\$ } 0,00$) e atesta criptograficamente que **zero registros de fadiga, duração de descanso ou dados de saúde cruzaram o `l6_l7.sock`** (`zeroOutboundSomaticDataVerified == true`, `LGPD Lei 13.709/2018`).
6. **Portão 6 — Zeroização Criptográfica em `< 100 ms` dos Buffers Voláteis $R_0$ & Chaves KMS:** Destruição física em hardware dos buffers Schmitt-trigger em $R_0$ e das chaves locais no `col-kmsd`.

### 4. O Ciclo de Vida Ontológico da Ergonomia, Cuidado & Agência Somática (`sigma:`)
Operando sobre o motor ontológico de 6 etapas do Cenário Zero, o Cenário Sigma governa o subgrafo **`https://w3id.org/collective/v1/homeostasis#` (`sigma:`)** ([especificação detalhada](./detailed/01_identities_and_ontologies.md)):
* **Nomeação Vernácula do Esforço e do Cuidado Sem Panóptico Biométrico ($G_{\mathrm{dialect}}^{(k)}$):** Os guardiões descrevem o esforço físico e os ciclos de cuidado em seu próprio vernáculo (*"lavar 80 kg de mandioca barrenta na chuva fria"*, *"mês de santuário pós-parto"*) com **zero relógios cardíacos invasivos, zero rankings de horas trabalhadas e zero telemetria biométrica**.
* **Vinculação Metrológica QUDT de 64 Bits & Descompilação Automática de Missões de Automação:** Vincula predicados estruturais de homeostase a inteiros SI de 64 bits (dispersão de tarefas `<= 4.000 bp`, histerese Schmitt-trigger `8.500 bp` / `4.500 bp`, silêncio do santuário `<= 300 cB` / `3.800 cB`, massa ergonômica `mg` e frequência de repetição `ms` conforme a `NR-17`, e tempo de troca preventiva de Estágio III `300.000 ms`). Sempre que uma tarefa manual provoca $\ge 3$ devoluções `UNCLAIM_GUILT_FREE` ou uma máquina de Estágio I sofre paradas cegas repetidas, o `col-execd` descompila um **Cartão de Diff Semântico na Camada 6** propondo automaticamente uma `DrudgeryAutomationQuestIntent` ou um Kit de Retrofit de Estágio II.

### 5. Diretório Modular de Artefatos Detalhados de Engenharia ([`./detailed/`](./detailed/README.md))
* **[`detailed/01_identities_and_ontologies.md`](./detailed/01_identities_and_ontologies.md):** Projeção cega de descanso em 1 bit, buffers Schmitt-trigger voláteis em $R_0$, ciclo de vida ontológico `sigma:` de 6 etapas e formas `SHACL`.
* **[`detailed/02_semantic_intents.md`](./detailed/02_semantic_intents.md):** Payloads JSON-LD sem ponto flutuante e Leituras Determinísticas para `SigmaNodeGenesisIntent`, `RestIntent`, `CareLeaveDeclarationIntent`, `DrudgeryAutomationQuestIntent`, `SigmaNodeEvolutionIntent` e `SigmaNodeDecommissionIntent`.
* **[`detailed/03_ui_ux_and_lenses.md`](./detailed/03_ui_ux_and_lenses.md):** Especificações do Ferrolho Físico de Madeira e Latão, Widget `RestShield` de 1 Toque, Observatório de Libertação Zero-Stat & Aptidão Homeostática e Lente de Descomissionamento em 6 Portões.
* **[`detailed/04_governance_models.md`](./detailed/04_governance_models.md):** Preservação de $V_i(t) = 1 + R_i(t)$ durante o descanso ($\dot{r}_i \to 0$), matemática do Congelamento Duplo na Licença-Cuidado, Disjuntor Anti-Martírio de $\le 4.000\,\mathrm{bp}$ e Jurisprudência de Duas Velocidades do Escudo do Santuário.
* **[`detailed/05_bpmn_workflows.md`](./detailed/05_bpmn_workflows.md):** Fluxos BPMN 2.0 executáveis na Camada 4 para Co-Gênese Homeostática, Escalonamento Anti-Martírio e Automação, Evolução Cadenciada Anti-Burnout e Descomissionamento em 6 Portões.
* **[`detailed/06_layer7_providers_and_apis.md`](./detailed/06_layer7_providers_and_apis.md):** Interfaces da Camada 7 via `l6_l7.sock` (pipelines de retrofit Estágio I$\to$II/III, compra coletiva `GPO` de atuadores ergonômicos, exercício de licenças `INSS`/`NR-17` e blindagem do mutirão associativo/cooperativo sob `Lei 5.764/1971`, `Lei 12.690/2012`, `Lei 9.608/1998` e `LGPD`).

---

## 8. Vinculação Arquitetural do Conselho Horizonte v3.2 (*A Arquitetura do Tempo Ilimitado* — D1–D8)

| Dimensão do Conselho Horizonte | Vinculação no Cenário Sigma (`SCN-SIGMA-BURNOUT` / `sigma_burnout`) |
| :--- | :--- |
| **Regime de Membros do Nó ($N_s$) & Voz Unificada $V_i(t) = 1 + R_i(t)$** | $N_s = 1 \to 6$ operadores (escalando pelas guildas); redistribuição automática de carga & piso cívico $B=1$ preservado intacto durante o descanso quando $\dot{r}_i(\tau) \to 0$. |
| **Lente Primária da Camada 6 & Modo de Captura de Necessidades** | ***A Lente da Oficina*** + ***A Lente da Despensa*** (**Libertação Zero-Stat** & UX de triagem calma com zero telemetria de ansiedade). |
| **Concessão do Hipervisor de Nó Envolvente (`cB`, `mW`, `mK`, `mm`)** | **Escudo de Silêncio do Santuário Pessoal** (teto de `3.800 cB`, zero notificações não-emergenciais quando o ferrolho de madeira está fechado). |
| **Cascata L4 de 3 Níveis & Arquétipo de Retrofit de Hardware Estágio I$\to$III** | Demonstra a **Libertação Zero-Stat (`D1`, `D7`)**: evoluir dos bloqueios cegos de Estágio I para trocas preditivas de 5 minutos nos Estágios II/III elimina o *burnout* dos fundadores. |
