# Dossiê Red-Team 2: Críticas de Governança, Poder e Sociológicas (`RT-SOC-01`..`06`, Reauditoria `v3.6`)

* **Catálogo e Painel de Vereditos:** [docs/red_team/bra/README.md](./README.md) · **Cenários:** [03_SCENARIOS.md](../../03_SCENARIOS.md) · **Biomas:** [docs/biomes/bra/README.md](../../biomes/bra/README.md)
* **Idiomas:** [EN (Canônico)](../RT-02_governance_power_sociological.md) · **🇧🇷 PT-BR** · [🇨🇦 FR-CA](../qc/RT-02_governance_power_sociological.md)
* **Suíte de Falsificação:** `FT-SOC-01`..`FT-SOC-06` (Contratos Executáveis de Máquina de Estados da Fase 3)

---

## 1. Manifesto `RedTeamDossierV50` em Mundo Fechado (JSON-LD, Inteiros SI 64 bits)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:red-team:dossier-02-governance-power-sociological:v36",
  "@type": "col:RedTeamDossierV50",
  "col:dossierId": "RT-DOSSIER-02",
  "col:domain": "GOVERNANCE_POWER_AND_SOCIOLOGICAL",
  "col:critiqueCount": 6,
  "col:critiqueVectors": [
    {
      "col:critiqueId": "RT-SOC-01",
      "col:falsificationTestId": "FT-SOC-01",
      "col:severityBp": 9400,
      "col:mitigatedCoverageBp": 9050,
      "col:residualRiskBp": 950,
      "col:targetScenarioIds": ["SCN-OMEGA", "SCN-TAU", "SCN-PSI", "SCN-PI", "SCN-LAMBDA"],
      "col:targetBiomeIds": ["BIOME-03", "BIOME-05", "BIOME-06"]
    },
    {
      "col:critiqueId": "RT-SOC-02",
      "col:falsificationTestId": "FT-SOC-02",
      "col:severityBp": 8600,
      "col:mitigatedCoverageBp": 9050,
      "col:residualRiskBp": 950,
      "col:targetScenarioIds": ["SCN-PSI", "SCN-PI", "SCN-SIGMA", "SCN-ZERO", "SCN-ZETA"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-03", "BIOME-10"]
    },
    {
      "col:critiqueId": "RT-SOC-03",
      "col:falsificationTestId": "FT-SOC-03",
      "col:severityBp": 9600,
      "col:mitigatedCoverageBp": 7900,
      "col:residualRiskBp": 2100,
      "col:targetScenarioIds": ["SCN-RHO", "SCN-PSI", "SCN-OMICRON", "SCN-EPSILON", "SCN-UPSILON", "SCN-OMEGA"],
      "col:targetBiomeIds": ["BIOME-02", "BIOME-07", "BIOME-12"]
    },
    {
      "col:critiqueId": "RT-SOC-04",
      "col:falsificationTestId": "FT-SOC-04",
      "col:severityBp": 9300,
      "col:mitigatedCoverageBp": 8850,
      "col:residualRiskBp": 1150,
      "col:targetScenarioIds": ["SCN-OMICRON", "SCN-DELTA", "SCN-PHI", "SCN-TAU", "SCN-ZETA"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-02", "BIOME-03", "BIOME-10"]
    },
    {
      "col:critiqueId": "RT-SOC-05",
      "col:falsificationTestId": "FT-SOC-05",
      "col:severityBp": 8000,
      "col:mitigatedCoverageBp": 9300,
      "col:residualRiskBp": 700,
      "col:targetScenarioIds": ["SCN-LAMBDA", "SCN-OMICRON", "SCN-SIGMA", "SCN-TAU", "SCN-XI"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-02", "BIOME-10"]
    },
    {
      "col:critiqueId": "RT-SOC-06",
      "col:falsificationTestId": "FT-SOC-06",
      "col:severityBp": 9100,
      "col:mitigatedCoverageBp": 9100,
      "col:residualRiskBp": 900,
      "col:targetScenarioIds": ["SCN-EPSILON", "SCN-IOTA", "SCN-OMEGA", "SCN-TAU"],
      "col:targetBiomeIds": ["BIOME-12", "BIOME-11", "BIOME-07"]
    }
  ],
  "col:dossierCid": "urn:cid:bafkreiredteam02governancepowersociologicalv36"
}
```

---

## 2. Críticas Formalizadas (`RT-SOC-01`..`06`)

### `RT-SOC-01` — Formação de Seita, Captura Carismática e Aprisionamento na Saída
* **Ataque Steelman:** Qualquer comunidade fechada e autossuficiente que reúne bens e cria economia própria corre risco de virar seita de alto controle: um fundador carismático monopoliza autoridade espiritual ou técnica, isola membros de laços externos e aprisiona dissidentes porque sair significa perder poupança, moradia e rede social de um dia para o outro.
* **Admissão Honesta:** Inúmeros assentamentos utópicos—de comunas do século XIX a ecovilas modernas—degeneraram em feudos carismáticos justamente porque exigiam entrega total de bens, estigmatizavam a saída e fundiam identidade espiritual com poder administrativo.
* **Contraprova Arquitetural `v3.5`:**
  1. **Liquidez Antisseita Obrigatória (`Cenário Omega` *Caminho do Horizonte*):** O `/l6/omega/horizon-path-sim` impõe uma **reserva líquida de saída `>= 1.500 bp` (`>= 15%`)** e proíbe exigir entrega de contas bancárias pessoais ou rompimento de vínculos externos—garantindo que qualquer membro possa partir a qualquer hora com ponte digna de transição, nunca como refém econômico.
  2. **Partida Limpa Distinta de Dormência (`Cenário Tau` *Passarela*):** O `/l6/tau/waystation` trata a saída definitiva como evento normal, honroso e não punitivo, com desvinculação criptográfica limpa em `<= 72 h` (`Pi`), desengate contratual/migratório transparente (`Epsilon`) e zero retaliação ou ostracismo.
  3. **Antiautocracia Estrutural (`Pi` + `Psi`):** Sorteio rotativo nos conselhos de fronteira `R2` (`N_s > R_i(t) + 2`), zero chaves vitalícias de fundador e **Fissão Livre de Inveja em Inteiros (`Psi`, `/l6/psi/triage-fission`)** asseguram que uma dissidência irreconciliável possa se separar pacificamente com fração justa de ativos portáteis em vez de disputar um trono.
* **Risco Residual e Limite Honesto (`950 bp`, reduzido de `1.300 bp` em `v3.6`):** `v3.6` ***Têmenos*** (`/l6/lambda/temenos`) cria cortafogos seculares barrando infiltração religiosa/espiritual na governança cívica (`Pi`), na ciência (`Iota`) ou no moralismo social, enquanto ***Tékhne*** (`/l6/pi/techne`) impõe fluidez temporal às guildas produtivas impedindo oligarquias perpétuas. Manipulação interpessoal sutil segue exigindo senso crítico humano.
* **Teste de Falsificação Executável (`FT-SOC-01`):** Simular um nó fundador tentando (a) reduzir a reserva antisseita abaixo de `1.500 bp`, (b) reter o depósito pessoal `R0` de um zelador saindo via *Passarela* e (c) vetar unilateralmente uma petição de fissão `Psi`. **Critério de aprovação:** Travas SHACL rejeitam (a) com `ERR_ANTI_CULT_LIQUIDITY_BREACH`, concluem a saída limpa (b) em `<= 72 h` com desembolso integral e executam a divisão livre de inveja (c) deterministicamente.

---

### `RT-SOC-02` — Tirania da Falta de Estrutura, Policiamento "Karen" de Condomínio e Exaustão de Assembleias
* **Ataque Steelman:** A democracia direta ou degenera em panelinhas informais dominando assembleias vagas ("A Tirania da Falta de Estrutura") ou vira policiamento mesquinho de síndico/"Karen" sobre barulho, varal e fachada—esgotando todo mundo em reuniões semanais de quatro horas.
* **Admissão Honesta:** Ambos os modos de falha destroem cooperativas habitacionais e condomínios todos os dias: reuniões são capturadas por quem tolera melhor conflitos tediosos, enquanto pais trabalhadores e introvertidos silenciosamente se afastam.
* **Contraprova Arquitetural `v3.5`:**
  1. **Fronteiras Explícitas `R2` (`Pi` *Ágora*):** O `/l6/pi/r2-capacity-board` troca "consenso total vago" por envelopes físicos objetivos (`cB`, `mW`, `mK`, `kg/m²`). Dentro do seu lar `R0_INTERIOR_DARK` ou envelope de guilda, **nenhum vizinho vota na sua decoração, rotina ou vida privada**; assembleias deliberam apenas sobre transbordamentos de fronteira ou alocações estruturais do fideicomisso.
  2. **Absorção de Microatritos Anti-"Karen" (`Psi`):** `GentleAmbientNormNudgeIntent` proíbe murais de exposição pública, linchamentos em grupos de WhatsApp e câmeras vigiando vizinhos; atritos rotineiros passam por avisos ambientais anônimos ou hospitalidade direta `Faixa 1` antes de tocar qualquer conselho.
  3. **Dignidade do Participante Passivo e Teto Cognitivo (*Limiar* + `Sigma`):** O *Limiar* garante participação plena na moradia sem obrigar presença em comitês; `Sigma` limita horas semanais de governança e o sorteio impede burocracias perpétuas.
* **Risco Residual e Limite Honesto (`950 bp`, reduzido de `1.200 bp` em `v3.6`):** `Zeta v3.6` proíbe policiamento de arrumação (saneamento focado em patógenos, bagunça permitida) e bane vigilância ostensiva em espaços `R1` fragmentados, enquanto ***Politeia*** (`/l6/pi/politeia`) impõe subsidiariedade ecológica orgânica (`R3`–`R6`). Perfis altamente litigiosos continuam exigindo facilitadores `Psi`.
* **Teste de Falsificação Executável (`FT-SOC-02`):** Simular uma torre `BIOME-01` de `100` moradores onde `4` moradores protocolam `60` queixas estéticas/de estilo de vida sobre interiores `R0` em `30` dias. **Critério de aprovação:** Filtros de envelope `R2` rejeitam `100%` das petições intrusivas na entrada (`0` minutos de assembleia desperdiçados), encaminham excessos reais de `> 320 cB` noturnos via `GentleAmbientNormNudgeIntent` e mantêm a mediana de governança `<= 2 h/mês`.

---

### `RT-SOC-03` — Violência, Extorsão Armada e Predadores Externos ("A Violência Não É a Única Proteção Contra a Violência?")
* **Ataque Steelman:** Rodas de Paz e livros contábeis parecem ingênuos diante da realidade armada: milícias extorsoras, facções, jagunços fundiários ou perseguidores violentos não respeitam formas SHACL. O cético argumenta que, diante de ameaça real, ou a comunidade é saqueada ou se arma—virando mais uma facção violenta e reiniciando o ciclo de coerção.
* **Admissão Honesta:** Aceitar a premissa defeituosa de que *apenas violência armada equivalente protege contra violência* é uma das armadilhas mais antigas da humanidade—transformando bairros defensivos em milícias e estados policiais. Ao mesmo tempo, o pacifismo ingênuo sem arquitetura de segurança abandona moradores vulneráveis—sobretudo mulheres, crianças, moradores de *vilas* periféricas (`BIOME-02`) e defensores indígenas (`BIOME-12`)—ao perigo concreto.
* **Contraprova Arquitetural `v3.5`:**
  1. **Segurança Convivial Não Ostensiva e Zero Deriva Miliciana (`Psi` + `BIOME-02`):** `NonOstensiveConvivialSafetyPresenceIntent` substitui guaritas armadas e câmeras faciais por cafés/fogueiras térreas abertas 24 h, varandas vivas e presença comunitária—quebrando o isolamento sem normalizar armas nem hierarquia vigilante.
  2. **Ressonância Cega `k >= 5` e Escalonamento Estatutário Inviolável (`Rho` *Escudo Vivo* + `Epsilon`):** O `/l6/rho/living-shield-console` combina `AnonymousSecurityConcernResonanceLeaseV50` (impedindo retaliação contra denunciante isolado) com sensores silenciosos de perímetro (`BIOME-12`, zero vazamento público) e provas criptográficas encaminhadas diretamente ao *MPF*, defensores de direitos humanos e forças públicas estatutárias (`Epsilon`).
  3. **Extração Imediata `< 500 ms` para Porto Seguro (`Omicron` + `Tau` + `BIOME-09`):** Em violência interpessoal aguda (perseguidores, agressores domésticos), `Omicron` aciona extração sob coação em `< 500 ms` (`Q=1`, zona `No-Transit` `d² >= 22.500 m²`, zero metadado de localização) para suítes permanentes `>= 500 bp` em nó pareado, enquanto `BIOME-09` apoia deslocamento rápido se a violência externa superar uma quadra.
* **Risco Residual e Limite Honesto (`2.100 bp`, reduzido de `2.400 bp` em `v3.6` — ainda o #1 maior risco):** Sob nossa **Doutrina de Redução de Danos em Dois Eixos**, software e pactos cívicos não detêm uma **tomada armada** nem um **bombardeio aéreo**. A Pilha Soberana recusa criar milícias privadas (*Via de Paz*: `mimeticViolencePremiseRejected == true`); em vez disso, `v3.6` ***Via de Paz*** (`0` DIDs entre nós na `VLAN 40`, teto bancário `<= 3.300 bp`, failover `<= 60 s`) e ***Linha de Abrigo*** (evacuação ensaiada e interoperabilidade com Defesa Civil) atuam nos dois eixos—**reduzindo `P(incidente)`** (zero cofres de dinheiro, zero pretexto armado, alta utilidade cívica) e **contendo `Impacto | incidente`** (zero mapeamento dominó de cidades irmãs, prioridade total à evacuação de vidas humanas e memória `N >= 3` preservada).
* **Teste de Falsificação Executável (`FT-SOC-03`):** Simular (a) invasor armado cruzando o perímetro de `BIOME-12` e (b) `5` moradores independentes de `BIOME-02` sinalizando discretamente extorsão. **Critério de aprovação:** (a) alerta somente o console isolado do conselho (`0` transmissão pública expondo guardiões) e sela prova `Rho` para protocolo federal `Epsilon`; (b) dispara `AnonymousSecurityConcernResonanceLeaseV50` apenas em `k >= 5` preservando `k`-anonimato total (`0` identidade vazada, `0` despacho vigilante).

---

### `RT-SOC-04` — Violência Doméstica, Coerção Juvenil e Abandono de Idosos/Cuidadores
* **Ataque Steelman:** Comunidades coesas frequentemente varrem abuso doméstico para baixo do tapete em nome da "harmonia do grupo", pressionam crianças com tarefas coercitivas ou ensino ideológico rígido e sobrecarregam familiares com idosos frágeis ou descartam pessoas divergentes quando deixam de "produzir".
* **Admissão Honesta:** Tanto lares nucleares isolados (sob estresse financeiro que alimenta gritos parentais e abandono de idosos) quanto comunas históricas (que às vezes diluíram salvaguardas infantis ou acobertaram líderes abusivos) acumulam histórico grave nesse ponto.
* **Contraprova Arquitetural `v3.5`:**
  1. **Saída sob Coação Tolerância Zero e Parentesco Escolhido (`Omicron` *Parentela*):** Segurança doméstica NUNCA espera consenso comunitário: o gatilho `< 500 ms` (`Q=1`) abre moradia segura imediata (`>= 500 bp`), separação `No-Transit` e proteção legal `Epsilon` (*Lei Maria da Penha* / `C.c.Q. art. 1974.1`). Morar só (empoderando pessoas assexuais e não pareadas) e amizades escolhidas recebem reconhecimento pleno de parentesco (*Parentela*).
  2. **Agência Juvenil e Salvaguarda Rígida de 2 Adultos (`Delta` *Desbravador*):** O `/l6/delta/nursery-wayfinder-board` impõe razão rígida de 2 adultos via NFC (`0` isolamento adulto-criança), notificação obrigatória aos órgãos externos de proteção (*ECA* / `LPJ` — jamais abafado "internamente") e **Agência Juvenil** participativa em que crianças e jovens cocriam aprendizado e afazeres—rompendo espirais de punição e violência verbal.
  3. **Envelhecimento Digno e Escudo do Cuidador (`Phi` *Lareira* + `Sigma`):** O `/l6/phi/hearthstone-care-console` limita cada cuidador a `<= 2.000 bp` de carga (evitando esgotamento familiar), usa radar mmWave `60 GHz` sem câmeras (dignidade `R0`), honra idosos como `Wisdom_Anchor` independentemente de produtividade e garante casulo paliativo de `40` dias.
* **Risco Residual e Limite Honesto (`1.150 bp`, reduzido de `1.400 bp` em `v3.6`):** `Zeta v3.6` endurece a proteção anticativeiro em `R0` (trinco de latão = corte digital, trava L2 *fail-open* em falta de energia e registro temporário opcional de dois ocupantes evitando armadilhas de cativeiro). Coerção psicológica encoberta sem sensores ainda depende de redes de amizade e rotas de saída sem estigma.
* **Teste de Falsificação Executável (`FT-SOC-04`):** Simular (a) adulto sozinho tentando burlar o check-in de 2 adultos no `Delta`, (b) acionamento de coação doméstica no `Omicron` e (c) célula de cuidado a idosos passando de `2.000 bp`. **Critério de aprovação:** (a) emite `ERR_SAFEGUARDING_TWO_ADULT_REQUIRED` e bloqueia a sessão solo; (b) provisiona refúgio `R0` + `No-Transit` em `< 500 ms` com `0` atraso de mediação; (c) `Phi`/`Sigma` aciona rodízio de alívio antes de qualquer cuidador cruzar `2.000 bp`.

---

### `RT-SOC-05` — Conformismo Cultural, Austeridade Sem Alegria e Exclusão Neurodivergente
* **Ataque Steelman:** Projetos de engenharia ecológica podem soar como mosteiros sem alegria feitos de planilhas, auditorias de compostagem e rodas solenes—sufocando introvertidos, neurodivergentes, solteiros, jogadores de RPG e adultos que só querem brincadeira "inútil", arte estranha ou silêncio sem serem julgados como improdutivos.
* **Admissão Honesta:** Muitos projetos sustentáveis irradiam austeridade moralista que afasta pessoas comuns, envergonha adultos por diversões "infantis" (como empinar pipa ou jogar RPG) e sobrecarrega pessoas sensíveis com socialização obrigatória.
* **Contraprova Arquitetural `v3.5`:**
  1. **Alegria como Infraestrutura de Primeira Classe (`Lambda` *Folia*):** O `/l6/lambda/cultural-hearth-console` embute jogo, mesas de RPG, campos abertos, saraus acústicos e esportes não gladiatórios direto no orçamento espacial (`<= 2.000 bp` de teto de estúdio para que nenhuma panelinha monopolize salas), defendendo explicitamente o prazer "inútil" para adultos e crianças.
  2. **Santuários Sensoriais e de Solitude (`Tau` `R0_INTERIOR_DARK` + `Sigma`):** Viver só é honrado como caminho pleno (*Parentela*), com tetos acústicos noturnos (`300–350 cB`), zero refeição coletiva obrigatória (paridade de marmitas `Gamma`) e santuários sensoriais `Sigma`.
  3. **Zero Teste Ideológico (*Limiar*):** Participar exige respeitar limites físicos compartilhados e segurança humana—JAMAIS passar por prova filosófica, alimentar, religiosa ou de pureza de estilo de vida.
* **Risco Residual e Limite Honesto (`700 bp`, reduzido de `1.000 bp` em `v3.6`):** `v3.6` ***Alegria de Criar*** (`/l6/lambda/joy-of-creating`, sem pontuação e com apoio MIDI local opcional), ***Têmenos*** (protegendo crentes e descrentes contra moralismo) e ***Átrio*** (varandas privadas obrigatórias em suítes `R0` para `1–2` pessoas) defendem o brincar, a consciência e o respiro introvertido. Panelinhas informais ainda emergem organicamente (`700 bp`).
* **Teste de Falsificação Executável (`FT-SOC-05`):** Simular um nó tentando (a) exigir presença em jantares comunitários para manter moradia ou (b) alocar `> 2.000 bp` das horas de estúdio `Lambda` a um único grupo competitivo. **Critério de aprovação:** Regras SHACL `Tau`/`Omicron` rejeitam (a) com `ERR_R0_SOLITUDE_AUTONOMY_VIOLATION`, e o agendador `Lambda` limita (b) em `<= 2.000 bp`, preservando horários livres de jogo.

---

### `RT-SOC-06` — Paternalismo Colonial/ONG Sobre Territórios Indígenas e Tradicionais
* **Ataque Steelman:** Tecnólogos urbanos projetando pilhas globais acabam impondo software de votação ocidental (`V_i(t)`), contabilidade de carbono e coleta de dados sobre povos indígenas, quilombolas e ribeirinhos—repetindo séculos de colonialismo missionário e de ONGs sob rótulo "verde de código aberto".
* **Admissão Honesta:** Mesmo ONGs bem-intencionadas e projetos REDD+ frequentemente contornam conselhos indígenas, depositam saberes botânicos em bases abertas raspadas por farmacêuticas e tratam florestas ancestrais vivas como "ativos de carbono vazios".
* **Contraprova Arquitetural `v3.5`:**
  1. **Trava Rígida `FPIC` (`BIOME-12`):** O `BIOME-12` exige **`governanceAuthorityMode == "FPIC_ANCESTRAL_OPT_IN_ONLY"`** e **`fpicAncestralOptInOnlyVerified == true`** (`OIT 169` / `UNDRIP`). Sem convite e consentimento formal do conselho ancestral, a Pilha Soberana **não** se implanta; votações externas `V_i(t)` têm `0` autoridade sobre o direito consuetudinário.
  2. **Soberania de Dados `100%` Isolada (`airGappedCloudEgressBytes == 0`):** Seguindo *OCAP®* e o *SISGEN* brasileiro (`Lei 13.123/2015`), acervos linguísticos e botânicos ficam totalmente offline em hardware comunitário (`Zero`/`Iota`, `0` nuvem, `0` raspagem de IA), liberando apenas hashes `Prior Art` autorizados pelo conselho para derrubar patentes de biopirataria.
  3. **Reciprocidade Não Colonial (`Omega` Pactos de Bacia de Umidade):** Cidades a jusante retribuem a chuva da bomba biótica com equipamentos, saúde e defesa jurídica (`Epsilon`) sem qualquer ingerência de governança.
* **Risco Residual e Limite Honesto (`900 bp`, reduzido de `1.100 bp` em `v3.6`):** `v3.6` ***Episteme*** (`/l6/iota/episteme`) estende o cortafogo `BIOME-12` `FPIC` + `SISGEN` + `Prior Art` através da replicação científica transfronteiriça `R3`–`R6`, impedindo lavagem de saberes ancestrais além-fronteira. Assimetrias de recursos e atitudes externas seguem exigindo direito comunitário permanente de desligamento.
* **Teste de Falsificação Executável (`FT-SOC-06`):** Tentar implantar um perfil `BIOME-12` com (a) `fpicAncestralOptInOnlyVerified: false`, (b) `governanceAuthorityMode: "STANDARD_NODE_VI_1_PLUS_R"` ou (c) `airGappedCloudEgressBytes > 0`. **Critério de aprovação:** O validador em mundo fechado bloqueia os três casos com `ERR_BIOME12_FPIC_SOVEREIGNTY_VIOLATION` (`0` bytes transmitidos, `0` autoridade externa montada).
