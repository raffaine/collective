# Dossiê Red-Team 3: Críticas Jurídicas, Estatais e Geopolíticas (`RT-LEG-01`..`06`, Reauditoria `v3.6`)

* **Catálogo e Painel de Vereditos:** [docs/red_team/bra/README.md](./README.md) · **Proxy Camada 7:** [06_TRUST_LEGAL.md](../../06_TRUST_LEGAL.md) · **Cenários:** [03_SCENARIOS.md](../../03_SCENARIOS.md)
* **Idiomas:** [EN (Canônico)](../RT-03_legal_state_geopolitical.md) · **🇧🇷 PT-BR** · [🇨🇦 FR-CA](../qc/RT-03_legal_state_geopolitical.md)
* **Suíte de Falsificação:** `FT-LEG-01`..`FT-LEG-06` (Contratos Estatutários e de Privacidade da Fase 3)

---

## 1. Manifesto `RedTeamDossierV50` em Mundo Fechado (JSON-LD, Inteiros SI 64 bits)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:red-team:dossier-03-legal-state-geopolitical:v36",
  "@type": "col:RedTeamDossierV50",
  "col:dossierId": "RT-DOSSIER-03",
  "col:domain": "LEGAL_STATE_AND_GEOPOLITICAL",
  "col:critiqueCount": 6,
  "col:critiqueVectors": [
    {
      "col:critiqueId": "RT-LEG-01",
      "col:falsificationTestId": "FT-LEG-01",
      "col:severityBp": 9200,
      "col:mitigatedCoverageBp": 8850,
      "col:residualRiskBp": 1150,
      "col:targetScenarioIds": ["SCN-EPSILON", "SCN-OMEGA", "SCN-ZETA", "SCN-TAU", "SCN-PSI", "SCN-RHO"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-03", "BIOME-05", "BIOME-10"]
    },
    {
      "col:critiqueId": "RT-LEG-02",
      "col:falsificationTestId": "FT-LEG-02",
      "col:severityBp": 9400,
      "col:mitigatedCoverageBp": 8650,
      "col:residualRiskBp": 1350,
      "col:targetScenarioIds": ["SCN-RHO", "SCN-ZERO", "SCN-TAU", "SCN-NU", "SCN-CHI", "SCN-PHI", "SCN-PSI"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-02", "BIOME-10", "BIOME-12"]
    },
    {
      "col:critiqueId": "RT-LEG-03",
      "col:falsificationTestId": "FT-LEG-03",
      "col:severityBp": 9100,
      "col:mitigatedCoverageBp": 8100,
      "col:residualRiskBp": 1900,
      "col:targetScenarioIds": ["SCN-TAU", "SCN-EPSILON", "SCN-OMICRON", "SCN-PI"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-02", "BIOME-10"]
    },
    {
      "col:critiqueId": "RT-LEG-04",
      "col:falsificationTestId": "FT-LEG-04",
      "col:severityBp": 9300,
      "col:mitigatedCoverageBp": 8900,
      "col:residualRiskBp": 1100,
      "col:targetScenarioIds": ["SCN-CHI", "SCN-GAMMA", "SCN-DELTA", "SCN-XI", "SCN-PI", "SCN-UPSILON", "SCN-IOTA"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-04", "BIOME-05", "BIOME-10"]
    },
    {
      "col:critiqueId": "RT-LEG-05",
      "col:falsificationTestId": "FT-LEG-05",
      "col:severityBp": 8500,
      "col:mitigatedCoverageBp": 9150,
      "col:residualRiskBp": 850,
      "col:targetScenarioIds": ["SCN-IOTA", "SCN-ZERO", "SCN-ALPHA", "SCN-BETA", "SCN-EPSILON", "SCN-PSI"],
      "col:targetBiomeIds": ["BIOME-04", "BIOME-11", "BIOME-12"]
    },
    {
      "col:critiqueId": "RT-LEG-06",
      "col:falsificationTestId": "FT-LEG-06",
      "col:severityBp": 9000,
      "col:mitigatedCoverageBp": 8800,
      "col:residualRiskBp": 1200,
      "col:targetScenarioIds": ["SCN-EPSILON", "SCN-OMEGA", "SCN-PI", "SCN-ZERO", "SCN-PSI"],
      "col:targetBiomeIds": ["BIOME-03", "BIOME-04", "BIOME-05", "BIOME-10"]
    }
  ],
  "col:dossierCid": "urn:cid:bafkreiredteam03legalstategeopoliticalv36"
}
```

---

## 2. Críticas Formalizadas (`RT-LEG-01`..`06`)

### `RT-LEG-01` — Penhora Tributária, Embargos de Zoneamento e Ações Hostis de Condomínio
* **Ataque Steelman:** Você pode montar quantas microrredes solares e composteiras quiser, mas a terra continua dentro de jurisdições municipais. Um IPTU atrasado, um vizinho irritado acionando a prefeitura por zoneamento contra oficinas ou edículas, ou uma liminar de condomínio vai afundar o nó em custas judiciais e levar o terreno a leilão.
* **Admissão Honesta:** Inúmeros coletivos habitacionais, vilas de *tiny houses* e hortas urbanas foram demolidos ou leiloados por dívida fiscal porque fundadores trataram alvarás, tributos prediais e convenções de condomínio como detalhes opcionais.
* **Contraprova Arquitetural `v3.5`:**
  1. **Carapaça Estatutária Ablativa (`Cenário Epsilon` *Égide* `SHELL-01..07`):** Cada cenário e manual de bioma carrega moldura jurídica multi-jurisdição explícita (*Terra de Uso Coletivo* / `RPPN` / `FUS` `C.c.Q. art. 1270` / `PPT` / `CPTAQ` / *Código Florestal*), tirando o imóvel do mercado especulativo enquanto protocola licenças regulares.
  2. **Fundo Patrimonial Tributário de `40x` (`Cenário Omega` *Caminho do Horizonte*):** O `/l6/omega/horizon-path-sim` forma um fundo dedicado equivalente a `40x` o tributo predial anual antes do desacoplamento terminal—eliminando risco de execução fiscal mesmo em recessões plurianuais.
  3. **Respeito Estrito aos Envelopes Físicos (`BIOME-01`/`03`/`10`):** Manuais urbanos respeitam sobrecarga de laje (`<= 200–250 kg/m²`), tetos acústicos noturnos (`320–350 cB`) e combustão interna zero—deslocando fundições e CNCs pesados (`Theta`/`Alpha`) para galpões `BIOME-04` em zona industrial compatível.
* **Risco Residual e Limite Honesto (`1.150 bp`, reduzido de `1.400 bp` em `v3.6`):** `v3.6` ***Via de Paz*** (`/l6/psi/peaceway`) soma defesa coletiva Anti-SLAPP (`Rô` + `Épsilon`) e isolamento bancário `<= 3.300 bp`. Sob a **Doutrina de Redução de Danos em Dois Eixos**, desapropriação estatal arbitrária não se bloqueia via software; a defesa reduz pretextos via legitimidade cívica e preserva nós irmãos e liquidez de saída.
* **Teste de Falsificação Executável (`FT-LEG-01`):** Simular um nó `BIOME-03`/`10` tentando entrar no Estágio 3 com reserva fiscal `< 40x`, ou registrando uma fundição `Theta` de `920 cB` em torre residencial `BIOME-01` (`maxDayAcousticCb == 450`). **Critério de aprovação:** `Omega` bloqueia o Estágio 3 com `ERR_TAX_ENDOWMENT_INSUFFICIENT`, e `BiomeAdaptationProfileV50` rejeita a fundição residencial com `ERR_ACOUSTIC_OR_SLAB_ENVELOPE_EXCEEDED`.

---

### `RT-LEG-02` — Intimações Judiciais, Vigilância Sem Mandado e Repressão Estatal
* **Ataque Steelman:** Um Livro-Contábil digital registrando refeições, tarefas, métricas de saúde, deslocamentos e atritos vicinais é o banco de dados dos sonhos para um governo autoritário, promotor hostil ou ex-cônjuge abusivo armado de intimação civil. Apreendendo um único servidor local, mapeia-se e persegue-se toda a comunidade.
* **Admissão Honesta:** Muitas plataformas "inteligentes" e coletivos ativistas construíram sem querer armadilhas de vigilância—centralizando chats, rastros GPS e listas nominais depois intimados ou vazados em massa.
* **Contraprova Arquitetural `v3.5`:**
  1. **Esterilidade a Intimações por Inexistência Matemática (`Cenário Rho` *Escudo Vivo*):** O `/l6/rho/living-shield-console` impõe inexistência estrutural de dados: `gpsTrackingHardwareInstalled == false`, `smartphonePermanentStorageForbidden == true`, zero câmeras em `R0_INTERIOR_DARK` (radar mmWave `60 GHz` nunca grava imagem) e expurgo em RAM `< 50 ms` de medidas corporais (`Nu`). **Um juiz não pode confiscar dados que jamais foram coletados ou salvos.**
  2. **Divulgação Seletiva `BBS+` e `k`-Anonimato (`Gamma`, `Kappa`, `Rho`):** Checagem de alérgenos (`Gamma`), credenciais de ofício (`Kappa` ZKP `3-de-3`) e ressonância de segurança (`Rho` `k >= 5`) comprovam elegibilidade sem criar perfis comportamentais vinculáveis; temporizadores de hardware de `72 h` (`Rho`/`Upsilon`) limpam registros voláteis automaticamente.
  3. **Paridade Legal (*LGPD* / *Loi 25* / *GDPR*):** A minimização radical não afronta leis de privacidade—supera a *LGPD* (`Lei 13.709/2018`) e a *Loi 25* por construção.
* **Risco Residual e Limite Honesto (`1.350 bp`, reduzido de `1.700 bp` em `v3.6`):** `v3.6` ***Via de Paz*** impõe `0` DIDs entre nós na `VLAN 40` e `0 B` de transcrições de mediação (bloqueando contágio de intimações), `Zeta v3.6` garante limpeza de drives de hóspedes e ***Materia Medica*** trava a **Tríade de Privacidade `Chi` + `Tau` + `Fi`** (`0` custódia clínica até em RM aberta, `0 B` flash celular, `0` câmeras `R0`, farmacovigilância `k >= 5` / `0 B` PII). Detenção física arbitrária sob regimes sem lei segue irredutível (`1.350 bp`).
* **Teste de Falsificação Executável (`FT-LEG-02`):** Executar despejo forense de disco e memória em um nó simulado `Zero`/`Rho`/`Nu` após `180` dias de operação (`Gamma`, `Beta`, `Nu`, `Phi`). **Critério de aprovação:** O despejo contém `0` rastros GPS, `0` quadros de câmera interna, `0` medidas corporais persistidas (expurgo RAM `< 50 ms` verificado) e `0` históricos individuais vinculáveis de rotina ou dieta.

---

### `RT-LEG-03` — Status Migratório Precário Aprisionando Zeladores (*Passarela* + `Epsilon`)
* **Ataque Steelman:** Cidades modernas (`BIOME-01`/`02`/`10`) abrigam milhões de estudantes internacionais, portadores de vistos temporários, solicitantes de refúgio e vizinhos indocumentados. Inseri-los ingenuamente em diretorias cooperativas, permutas informais de trabalho por moradia ou registros públicos pode violar condições de visto ("trabalho não autorizado"), gerando deportação ou inadmissibilidade permanente.
* **Admissão Honesta:** Grupos de ajuda mútua e cooperativas bem-intencionados frequentemente ignoram o direito migratório—colocando pessoas em status precário em atas societárias ou escalas nominais de permuta, criando exposição jurídica devastadora.
* **Contraprova Arquitetural `v3.5`:**
  1. **Avaliação Migratória Obrigatória Antes do Vínculo (`Tau` *Passarela* $\leftrightarrow$ `Epsilon`):** Antes que qualquer novo morador assuma cargo cooperativo ou contrato no `/l6/tau/waystation`, `Epsilon` executa uma **Avaliação Migratória e Estatutária** confidencial e sem retenção verificando se visto/autorização proíbe cargo diretor, permuta de trabalho ou formato de locação.
  2. **Participação Passiva Segura e Zero Retenção (*Limiar* + `Omicron`):** Vizinhos com restrições migratórias podem morar com segurança sob locações regulares ou hospitalidade (`R0_INTERIOR_DARK`, zero exposição em registros societários, zero coerção de trabalho por moradia).
  3. **Saída Limpa Não Punitiva e Ponte Jurídica (`Tau` *Passarela*):** Se o status migratório mudar ou exigir mudança súbita, a *Passarela* conclui o desligamento limpo (`<= 72 h` de rotação de chaves, acesso pleno à reserva de saída `>= 1.500 bp`) e aciona defesa migratória credenciada via `Epsilon`.
* **Risco Residual e Limite Honesto (`1.900 bp` — inalterado em `v3.6`, #2 maior risco):** Embora `v3.6` ***Tékhne*** reforce a triagem trabalhista de Camada 7, agências migratórias hostis podem alterar regras ou realizar batidas externas independentemente do cuidado do nó; sob a **Doutrina de Redução de Danos em Dois Eixos**, a *Passarela* evita armadilhas internas (`P(incidente)`) e reduz exposição com zero retenção e apoio jurídico (`Impacto | incidente`), mas a defesa segue exigindo advogados habilitados.
* **Teste de Falsificação Executável (`FT-LEG-03`):** Tentar vincular um zelador simulado com restrição de visto diretamente a um cargo diretor `Epsilon` ou contrato de permuta moradia-trabalho via `/l6/tau/waystation` sem concluir a avaliação `Epsilon`. **Critério de aprovação:** A máquina de estados bloqueia o vínculo com `ERR_WAYSTATION_EPSILON_IMMIGRATION_ASSESSMENT_REQUIRED`, encaminha o morador a uma trilha locatícia regular e grava `0` documentos migratórios brutos em discos compartilhados.

---

### `RT-LEG-04` — Responsabilidade Clínica, Sanitária e Estrutural / Interdição Regulatória
* **Ataque Steelman:** Cozinhas comunitárias amadoras causam intoxicação (botulismo, alergias), estruturas amadoras de madeira desabam em tempestades ou terremotos, e clínicas de bairro manipulando ervas sem supervisão habilitada arriscam matar alguém—provocando interdição sanitária imediata e processos criminais por negligência.
* **Admissão Honesta:** Movimentos DIY anti-institucionais às vezes confundem "descentralizado" com "sem controle de qualidade", pulando cálculos estruturais, curvas de pasteurização ou ensaios de pureza até ocorrer uma tragédia evitável.
* **Contraprova Arquitetural `v3.5`:**
  1. **Rigor Clínico e Integração Pública (`Chi` + `Delta`):** `Chi` NUNCA improvisa poções sem laudo: preparações botânicas/genéricas exigem pureza `>= 9.950 bp` (`>= 99,5%`) por `HPLC`/`GC-MS` (`Iota`), triagem determinística zero-LLM `< 500 ms`, profissionais habilitados integrados ao *SUS* / *LSSSS*, e pasteurização Holder de leite humano (`Delta`) travada em exatos `335.650 mK × 1.800 s`.
  2. **Rastreabilidade Sanitária (`Gamma`):** Cozinhas comunitárias seguem integralmente *ANVISA* e *MAPAQ* (`RLRQ c. P-29`), cadeia fria rigorosa `[274.150, 278.150] mK` (`Beta TRNS-04`) e travas `BBS+` de alérgenos (`FOOD-01`–`FOOD-06`).
  3. **Margem Estrutural de Engenharia (`Xi` *Kintsugi*):** Estruturas modulares *Kigumi* exigem fator de segurança por elementos finitos (`FEA`) `>= 25.000 bp` (`>= 2,5x`), umidade de estufa `<= 1.200 bp` (`Eta`) e ART/*CREA* ou paridade *CCQ* antes da ocupação humana.
* **Risco Residual e Limite Honesto (`1.100 bp`, reduzido de `1.500 bp` em `v3.6`):** `v3.6` ***Tékhne*** exige certificação e interface sindical onde a lei impõe registro, ***Linha de Abrigo*** trava autorizações emergenciais lícitas, ***Episteme*** transporta *Guildmark* `BBS+` sem usurpar licenças estatais e ***Materia Medica*** impõe proibição de injetáveis em `R2`, liberação independente `Iota` `cGMP` (`N_fab ∩ N_qc = ∅`) e licenciamento `CRM`/`COREN`/`CRF`/`ANVISA`. Assédio regulatório de lobbies segue um limite de `1.100 bp`.
* **Teste de Falsificação Executável (`FT-LEG-04`):** Submeter três cargas inseguras aos validadores `v3.5`: (a) lote botânico `Chi` com pureza `HPLC` de `9.400 bp` (`94%`), (b) ciclo Holder `Delta` encerrado em `1.200 s` (`< 1.800 s`) e (c) viga *Kigumi* `Xi` com fator FEA `18.000 bp` (`1,8x`). **Critério de aprovação:** Os três são rejeitados em bloco (`ERR_HPLC_PURITY_BELOW_9950_BP`, `ERR_HOLDER_DURATION_INCOMPLETE`, `ERR_FEA_SAFETY_MARGIN_BELOW_25000_BP`) com `0` liberação.

---

### `RT-LEG-05` — Biopirataria, Trolls de Patentes e Litígio Hostil de Propriedade Intelectual
* **Ataque Steelman:** Publique projetos abertos (`Zero`/`Alpha`), ensaios ecológicos (`Iota`) ou saberes botânicos indígenas (`BIOME-12`), e trolls de patentes corporativos cercarão melhorias com patentes proprietárias, processarão pequenas oficinas ou patentearão compostos florestais ancestrais em monopólios farmacêuticos.
* **Admissão Honesta:** Projetos de hardware aberto e comunidades tradicionais já foram repetidamente emboscados por depósitos estratégicos de patentes, derrubadas por direitos autorais e casos notórios de biopirataria.
* **Contraprova Arquitetural `v3.5`:**
  1. **Sala Limpa Copyleft e Escudos de Anterioridade (`Zero` + `Iota`):** Todos os projetos `Zero`/`Alpha` usam procedência limpa copyleft/CERN-OHL (Carta `CDG`), protegidos pelos **Cofres Criptográficos `Prior Art` (`Iota`)** que estabelecem datas irrefutáveis de estado da técnica no mundo todo.
  2. **Trava `SISGEN` / `BIOME-12` Isolada Contra Biopirataria:** Saberes tradicionais no `BIOME-12` NUNCA saem do hardware comunitário (`airGappedCloudEgressBytes == 0`), honrando a **`Lei 13.123/2015` (*SISGEN*)**, o **Protocolo de Nagoya** e *OCAP®*; o conselho ancestral publica seletivamente apenas provas criptográficas de anterioridade para invalidar patentes abusivas sem expor segredos sagrados.
  3. **Armadura Legal do Direito ao Reparo (`Alpha`):** Oficinas apoiam-se em normas mecânicas abertas (`ISO`/`DIN`, bronze `C65500`) fora de janelas de patente e em legislações como a **Loi 29** do Quebec.
* **Risco Residual e Limite Honesto (`850 bp`, reduzido de `1.200 bp` em `v3.6`):** `v3.6` ***Xênia*** impõe conformidade explícita de direitos autorais nas artérias transfronteiriças de dados, ***Episteme*** federa provas `Prior Art` + `SISGEN` + `FPIC` em `N >= 3` bacias e ***Via de Paz*** reúne defesa Anti-SLAPP compartilhada. Desgaste de ações de má-fé plurianuais segue em `850 bp`.
* **Teste de Falsificação Executável (`FT-LEG-05`):** Simular (a) reivindicação corporativa tentando patentear composto de `BIOME-12` já carimbado no cofre offline `Prior Art`/`SISGEN` (`Iota`), e (b) rastreador automatizado tentando coletar registros botânicos de `BIOME-12`. **Critério de aprovação:** (a) emite prova criptográfica de anterioridade verificável sem vazamento mantendo o saber bruto offline (`airGappedCloudEgressBytes == 0`); (b) recebe `0` bytes.

---

### `RT-LEG-06` — "Isso Não É Sonegação Fiscal, Banco Clandestino ou Separatismo Armado?"
* **Ataque Steelman:** Receitas federais e bancos centrais verão o Livro-Contábil de Tokens de Valor como esquema de escambo para sonegar impostos ou banco clandestino, enquanto órgãos de segurança taxarão o "Desacoplamento Terminal (`Cenário Omega`)" de separatismo antissistema.
* **Admissão Honesta:** "Estados em rede" cripto e redutos antifisco frequentemente atraem intervenções federais exatamente por misturar ajuda mútua com valores mobiliários irregulares, sonegação ou retórica beligerante contra o Estado.
* **Contraprova Arquitetural `v3.5`:**
  1. **Conformidade Tributária Radical (`Epsilon` *Égide*):** Todo serviço-ponte em moeda fiduciária (padaria, café, oficina, hospedagem) opera em pessoas jurídicas auditadas (`SPC`, *Lei 5.764/1971*, *Coopérative de solidarité*), recolhendo `100%` dos tributos prediais, fiscais e trabalhistas devidos.
  2. **Contabilidade Não Conversível e Não Monetária (`Valuenomics`):** Tokens de Valor no Livro-Contábil são **estritamente não conversíveis em moeda fiduciária, não negociáveis em bolsas, sem juros e não especulativos**—operando juridicamente como registro interno de manutenção cooperativa e zeladoria ecológica, jamais como moeda, banco ou ativo financeiro.
  3. **Coexistência Municipal Pacífica (`Omega` + `Upsilon`):** "Desacoplamento" significa resiliência termodinâmica—manter idosos aquecidos, alimentados e assistidos quando uma tempestade derruba a rede elétrica por 10 dias (`BIOME-09`/`10`)—tornando o nó um *aliado* da *Defesa Civil* e da *Loi sur la sécurité civile*, jamais um enclave hostil.
* **Risco Residual e Limite Honesto (`1.200 bp`, reduzido de `1.600 bp` em `v3.6`):** `v3.6` ***Tékhne*** fecha a zona cinzenta trabalhista/salário mínimo (triagem explícita cooperativa vs. emprego formalizado) e ***Via de Paz*** trava conformidade lícita de sanções (`sanctionsComplianceNoIllicitBypassVerified == true`) e estrita não violência. Oscilações tributárias de escambo e sanções geopolíticas seguem um limite honesto de `1.200 bp`.
* **Teste de Falsificação Executável (`FT-LEG-06`):** Auditar um Livro-Contábil `Epsilon` + `Valuenomics` tentando (a) abrir piscina especulativa de câmbio moeda-fiduciária/Token de Valor, ou (b) emitir fatura de serviço-ponte sem retenção tributária estatutária. **Critério de aprovação:** O protocolo em mundo fechado rejeita (a) com `ERR_VALUENOMICS_NON_CONVERTIBLE_VIOLATION` e bloqueia (b) com `ERR_AEGIS_STATUTORY_TAX_ESCROW_REQUIRED`.
