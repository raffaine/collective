# Dossiê Red-Team 4: Críticas Técnicas, de Segurança e Engenharia de Sistemas (`RT-TECH-01`..`06`, Reauditoria `v3.6`)

* **Catálogo e Painel de Vereditos:** [docs/red_team/bra/README.md](./README.md) · **Cenários:** [03_SCENARIOS.md](../../03_SCENARIOS.md) · **Biomas:** [docs/biomes/bra/README.md](../../biomes/bra/README.md)
* **Idiomas:** [EN (Canônico)](../RT-04_technical_security_systems.md) · **🇧🇷 PT-BR** · [🇨🇦 FR-CA](../qc/RT-04_technical_security_systems.md)
* **Suíte de Falsificação:** `FT-TECH-01`..`FT-TECH-06` (Contratos Executáveis de Sistemas e Segurança da Fase 3)

---

## 1. Manifesto `RedTeamDossierV50` em Mundo Fechado (JSON-LD, Inteiros SI 64 bits)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:red-team:dossier-04-technical-security-systems:v36",
  "@type": "col:RedTeamDossierV50",
  "col:dossierId": "RT-DOSSIER-04",
  "col:domain": "TECHNICAL_SECURITY_AND_SYSTEMS",
  "col:critiqueCount": 6,
  "col:critiqueVectors": [
    {
      "col:critiqueId": "RT-TECH-01",
      "col:falsificationTestId": "FT-TECH-01",
      "col:severityBp": 9100,
      "col:mitigatedCoverageBp": 8950,
      "col:residualRiskBp": 1050,
      "col:targetScenarioIds": ["SCN-IOTA", "SCN-RHO", "SCN-BETA", "SCN-PI"],
      "col:targetBiomeIds": ["BIOME-04", "BIOME-05", "BIOME-06", "BIOME-11"]
    },
    {
      "col:critiqueId": "RT-TECH-02",
      "col:falsificationTestId": "FT-TECH-02",
      "col:severityBp": 8800,
      "col:mitigatedCoverageBp": 9100,
      "col:residualRiskBp": 900,
      "col:targetScenarioIds": ["SCN-ZERO", "SCN-BETA", "SCN-ALPHA", "SCN-OMEGA"],
      "col:targetBiomeIds": ["BIOME-06", "BIOME-07", "BIOME-09", "BIOME-12"]
    },
    {
      "col:critiqueId": "RT-TECH-03",
      "col:falsificationTestId": "FT-TECH-03",
      "col:severityBp": 9000,
      "col:mitigatedCoverageBp": 9250,
      "col:residualRiskBp": 750,
      "col:targetScenarioIds": ["SCN-ALPHA", "SCN-BETA", "SCN-MU", "SCN-THETA", "SCN-IOTA", "SCN-KAPPA", "SCN-RHO", "SCN-UPSILON", "SCN-ZERO"],
      "col:targetBiomeIds": ["BIOME-07", "BIOME-08", "BIOME-09", "BIOME-11", "BIOME-12"]
    },
    {
      "col:critiqueId": "RT-TECH-04",
      "col:falsificationTestId": "FT-TECH-04",
      "col:severityBp": 9400,
      "col:mitigatedCoverageBp": 9050,
      "col:residualRiskBp": 950,
      "col:targetScenarioIds": ["SCN-RHO", "SCN-BETA", "SCN-THETA", "SCN-PI", "SCN-PSI", "SCN-ZETA"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-04", "BIOME-10"]
    },
    {
      "col:critiqueId": "RT-TECH-05",
      "col:falsificationTestId": "FT-TECH-05",
      "col:severityBp": 9500,
      "col:mitigatedCoverageBp": 8550,
      "col:residualRiskBp": 1450,
      "col:targetScenarioIds": ["SCN-UPSILON", "SCN-CHI", "SCN-ZETA", "SCN-ETA"],
      "col:targetBiomeIds": ["BIOME-07", "BIOME-08", "BIOME-09", "BIOME-10", "BIOME-11"]
    },
    {
      "col:critiqueId": "RT-TECH-06",
      "col:falsificationTestId": "FT-TECH-06",
      "col:severityBp": 8900,
      "col:mitigatedCoverageBp": 8650,
      "col:residualRiskBp": 1350,
      "col:targetScenarioIds": ["SCN-ZERO", "SCN-TAU", "SCN-SIGMA", "SCN-LAMBDA", "SCN-ZETA"],
      "col:targetBiomeIds": ["BIOME-01", "BIOME-02", "BIOME-03", "BIOME-10"]
    }
  ],
  "col:dossierCid": "urn:cid:bafkreiredteam04technicalsecuritysystemsv36"
}
```

---

## 2. Críticas Formalizadas (`RT-TECH-01`..`06`)

### `RT-TECH-01` — Fraude de Sensores na Camada 2 e o "Problema do Oráculo" Físico
* **Ataque Steelman:** A Prova de Zeladoria (`\Delta V`), pisos fluviais de `>= 8.000 bp` e cadeias frias `[274.150, 278.150] mK` dependem de sensores baratos. Um atacante—ou sonda descalibrada—pode encostar um ímã num medidor de vazão, pôr gelo num termistor ou injetar pacotes forjados para fingir conformidade ecológica no Livro-Contábil.
* **Admissão Honesta:** Cadeias de suprimento baseadas em IoT falham repetidamente na fronteira físico-digital ("Problema do Oráculo"): assinaturas criptográficas provam *qual* microcontrolador enviou o número, nunca se a sonda estava dentro de um balde de gelo.
* **Contraprova Arquitetural `v3.5`:**
  1. **Fechamento por Conservação Entre Fronteiras (`Valuenomics` + `Beta`):** Fluxos críticos nunca confiam numa sonda isolada; medidores de entrada e saída precisam fechar conservação inteira de massa/energia (`\Phi_{in} - \Phi_{out}`), delatando desvios ou fraudes de sensor imediatamente.
  2. **Vigilância de Deriva `<= 50 bp` e Quarentena de Hardware (`Iota` + `Rho`):** O `/l6/iota/epistemic-bench-console` impõe calibração SI de `300` anos (deriva máxima `<= 50 bp`) enquanto `Rho` coloca em quarentena sensores com saltos fisicamente impossíveis ou deriva por corrosão (`B07-02`).
  3. **Auditorias Físicas Aleatórias `k >= 3` (`Pi` + `Gamma` + `Eta`):** Registros críticos (umidade de grãos `<= 1.200 bp`, pureza `HPLC` `>= 9.950 bp`, vertedouro `>= 8.000 bp`) passam por conferência física rotativa `k >= 3` entre pares de guilda—unindo matemática, olhos humanos e réguas mecânicas.
* **Risco Residual e Limite Honesto (`1.050 bp`, reduzido de `1.300 bp` em `v3.6`):** `v3.6` ***Episteme*** (`/l6/iota/episteme`) adiciona replicação científica independente `N >= 3` entre bacias e calibração cruzada, expondo conluio interno de sensores nas fronteiras; fraudes físicas localizadas em janelas curtas seguem em `1.050 bp`.
* **Teste de Falsificação Executável (`FT-TECH-01`):** Injetar (a) pico fraudulento de `+500%` num sensor de vazão violando o balanço de massa montante/jusante, e (b) deriva gradual de `80 bp` acima do teto `50 bp` de `Iota`. **Critério de aprovação:** A guarda de conservação rejeita (a) com `ERR_SENSOR_CONSERVATION_MISMATCH` (`0` token emitido) e `Iota`/`Rho` isola (b) com `ERR_CALIBRATION_DRIFT_EXCEEDED` aguardando rezero físico `k >= 3`.

---

### `RT-TECH-02` — Estouro de Inteiros 64 Bits, Deriva de Arredondamento e Split-Brain em `DTN` Isoladas
* **Ataque Steelman:** Banir ponto flutuante em `25` cenários e simulações continentais de `300` anos (`Horizons: Earth`) convida dois bugs clássicos: (1) somas em `mg`, `mK` e `bp` de milhões de habitantes estouram inteiros de 64 bits com sinal (`2^63 - 1`), e (2) nós isolados em `DTN` fluvial/HF (`BIOME-06`/`07`/`12`) reconectando semanas depois sofrem *split-brain* de CRDT e dupla alocação de estoques físicos escassos.
* **Admissão Honesta:** Motores de ponto fixo ingênuos sofrem estouro silencioso, vazamentos cumulativos por divisão inteira e estoques prometidos em duplicidade quando redes particionadas reconectam.
* **Contraprova Arquitetural `v3.5`:**
  1. **Aritmética Intermediária Verificada `i128` e Arredondamento Conservador (`Zero` + `Horizons`):** Toda agregação usa intermediários `i128` verificados antes da gravação `i64` (replays determinísticos `HG1`–`HG6`), enquanto a divisão inteira carrega o resto explicitamente ou arredonda *sempre a favor da margem ecológica* (para baixo na oferta disponível, para cima na reserva obrigatória).
  2. **Particionamento por Custódia Física Acima de CRDTs Otimistas (`Alpha` + `Beta` + `Gamma`):** Não existe gasto duplo de uma caixa real de grãos por corte de rede: `MaterialStockLotV50` vincula cada lote físico a um único custodiante atual. Nós desconectados alocam apenas lotes fisicamente presentes no próprio pátio/despensa; pacotes `DTN` fundem logs apenas-acréscimo com sinalização determinística de conflito.
* **Risco Residual e Limite Honesto (`900 bp`):** Se duas regiões isoladas por `> 30` dias prometerem separadamente a *mesma* colheita futura, a fusão CRDT aponta o excesso deterministicamente, mas cabe à arbitragem humana (`Pi`) decidir a prioridade física.
* **Teste de Falsificação Executável (`FT-TECH-02`):** Rodar (a) consolidação continental de `300` anos somando orçamentos em `mg` e `Wh` de `10.000.000` habitantes checando estouro `i64` e deriva, e (b) partição `DTN` de `45` dias onde dois nós tentam alocar o mesmo `MaterialStockLotV50`. **Critério de aprovação:** (a) fecha com `0` estouros, `0` floats e conservação exata de resto `<= 1` unidade; (b) bloqueia alocação offline do não custodiante (`ERR_CUSTODY_PARTITION_LOCK`) e funde deterministicamente ao reconectar.

---

### `RT-TECH-03` — Fragilidade de Hardware em Climas Severos e "Geringonça Demais Para Manter"
* **Ataque Steelman:** Maresia (`BIOME-07`), poeira fina (`BIOME-08`), frio boreal de `-35 °C` (`BIOME-09`/`11`) e umidade equatorial (`BIOME-12`) destroem placas e baterias em 18 meses. Uma comunidade cheia de consoles IoT, torres LoRa e inversores fica frágil e para no dia em que o único "cara da TI" se muda.
* **Admissão Honesta:** Inúmeros projetos de "aldeia inteligente" viram cemitérios de controladores solares corroídos e tablets mortos em `24` meses porque engenheiros automatizaram demais sistemas mecânicos simples sem reparabilidade local.
* **Contraprova Arquitetural `v3.5`:**
  1. **Silêncio por Padrão e Contingência Mecânica/Papel (`Iota` + `Xi` + `BIOME-11`):** Todo laço vital (cozinha `Gamma`, barragem subterrânea e massa de terra `BIOME-08`, banheiro seco `Mu`, vertedouro mecânico `BIOME-11`, livros em papel de trapo `Iota` de `300` anos) **funciona `100%` com todos os computadores desligados da tomada**. A telemetria permanece `94%` `DORMANT` e de baixíssimo consumo (`<= 12 W`).
  2. **Endurecimento Climático e Tríade Completa *Bancada de Circuitos* / *Powerbench* / *Cellbench* (`Alpha` + `Beta` + `Mu` + `Theta` + `Upsilon`):** O `Cenário Alfa` integra **`v3.6` *Bancada de Circuitos*** (`/l6/alpha/circuitbench`: PCBs `>= 200 um`, zero resina/DRM, portadoras `>= 20` anos `IP65`, resgate `Mu` $\to$ `Iota` `>= 7.000 bp`, triagem `Rô`), **`v3.6` *Powerbench*** (`/l6/alpha/powerbench`: cobre reciclado `>= 7.000 bp` para motores EV `Beta` e alternadores, trafos secos, isoladores porcelana Modalidade 6, Alavanca-Vermelha `< 5 ms` sem software) e **`v3.6` *Cellbench*** (`/l6/alpha/cellbench`: classificação `Iota` 4-fios `>= 8.000 bp` EV / `>= 6.500 bp` estacionário, packs aparafusados zero cola, padrão `LiFePO4`/`Na-ion` + banimento NMC em `R0`/`R1`, barreiras cerâmicas Modalidade 6, pareamento não químico e massa negra `Mu` em aterro zero).
  3. **Zero Fator-Ônibus-1 (`Kappa` *Marca de Guilda*):** Nenhum console ou inversor crítico pode depender de um único técnico; `Kappa` exige `k >= 2` aprendizes locais treinados por subsistema crítico antes de aprovar o Estágio 2.
* **Risco Residual e Limite Honesto (`750 bp`):** Completar a tríade elétrica (*Bancada de Circuitos* `1.400 -> 1.100 bp`, *Powerbench* `1.100 -> 900 bp`, *Cellbench* `900 -> 750 bp`) fecha localmente reparo eletrônico, rebobinagem e reconstrução de packs de segunda vida, preservando um piso honesto de `750 bp` para desgaste físico secular e suprimento regional Nível 2 de síntese virgem de células, disjuntores `> 1 kV` e ímãs NdFeB sinterizados.
* **Teste de Falsificação Executável (`FT-TECH-03`):** Desligar `100%` dos nós computacionais `Zero`/`Camada 6` em um aglomerado simulado `BIOME-02`/`08`/`11` por `14` dias contínuos. **Critério de aprovação:** Água potável (`>= 25.000–40.000 mL/pessoa/dia`), conforto térmico passivo, saneamento UDDT, cozinha `Gamma` e registro em papel `Iota` seguem `100%` operacionais (`0` falha vital no apagão digital).

---

### `RT-TECH-04` — Ataques Sybil, Perda de Chaves e Sabotagem Interna
* **Ataque Steelman:** Um infiltrado ressentido—ou agente externo—cria `50` contas digitais falsas (ataque Sybil) para capturar o sorteio, invade a rede para provocar vazamento num forno `Theta` ou desligar a microrrede, ou apaga chaves criptográficas para trancar a guilda fora do sistema.
* **Admissão Honesta:** DAOs puramente online e redes de automação residencial sofreram capturas de governança e sequestro remoto de atuadores sempre que credenciais puramente digitais controlavam máquinas de alta energia ou votos virtuais sem lastro físico.
* **Contraprova Arquitetural `v3.5`:**
  1. **Anti-Sybil Presencial e Rotação de Chaves `<= 72 h` (`Tau` + `Kappa` + `Pi`):** Credenciais de zelador (`N_s`) exigem acolhimento presencial *Passarela* e atestado de pares `3-de-3` (`Kappa`)—inviabilizando enxurradas Sybil remotas. Chaves perdidas ou comprometidas giram limpo em `<= 72 h` (`Pi`) por recuperação social de quórum (`N_s > R_i(t) + 2`).
  2. **Isolamento Físico Acima do Software (`Rho` + `Beta` + `Theta`):** Software NUNCA tem escrita direta sobre atuadores letais: **diodos ópticos unidirecionais `VLAN 40` (`Rho`/`Beta`)** isolam telemetria dos barramentos de controle, respaldados por alavancas mecânicas vermelhas `< 5 ms` (`Beta`) e travas físicas homem-morto `<= 250 ms` nos cadinhos (`Theta`).
* **Risco Residual e Limite Honesto (`950 bp`, reduzido de `1.200 bp` em `v3.6`):** `v3.6` ***Via de Paz*** trava o cortafogo de contágio (`0` DIDs entre nós na `VLAN 40`, failover `<= 60 s`) impedindo pivô lateral a partir de um nó apreendido, e `Zeta v3.6` separa o corte digital mecânico da trava de porta L2. Vandalismo físico presencial antes da intervenção segue em `950 bp`.
* **Teste de Falsificação Executável (`FT-TECH-04`):** Executar (a) injeção remota de `50` identidades Sybil, (b) pacote de rede tentando comandar vazamento de forno `Theta` atravessando o diodo `VLAN 40`, e (c) comprometimento de `1` chave de zelador. **Critério de aprovação:** (a) gera `0` voto válido (`ERR_SYBIL_ATTESTATION_MISSING`); (b) é bloqueado fisicamente (`0` pacote cruza o diodo óptico); (c) completa revogação e recuperação em `<= 72 h` com `0` perda de ativo.

---

### `RT-TECH-05` — Falhas em Cascata na Partida Autônoma e Riscos Climáticos Compostos
* **Ataque Steelman:** Choques isolados são fáceis de modelar; desastres climáticos reais se acumulam. Imagine um ciclone (`BIOME-07`) ou tempestade de gelo (`BIOME-10`) derrubando a rede elétrica, alagando estradas, congelando canos e cortando abastecimento por `21` dias—inversores desarmam na partida a frio, baterias zeram e vacinas estragam.
* **Admissão Honesta:** Mesmo sistemas off-grid caros falham em emergências compostas porque cargas supérfluas drenam a bateria antes do amanhecer, inversores desarmam com picos de partida e tubulações congelam.
* **Contraprova Arquitetural `v3.5`:**
  1. **Ilhamento `< 16 ms` e Pisos Vitais `>= 3.000–4.000 bp` (`Upsilon` *Refúgio*):** O `/l6/upsilon/refuge-blackstart-console` corta cargas não essenciais automaticamente antes de tocar a reserva vital (cadeia fria `Chi`, purificação de água, rádios `Zero`, calor/elevador de emergência em `BIOME-01`), com partida suave escalonada evitando desarme por corrente de pico.
  2. **Blindagem Composta por Bioma (`BIOME-07`..`11`):** Pontões guiados de `6.000 mm` (`BIOME-07`), barragens subterrâneas para `365` dias (`BIOME-08`), `DWHR` + cogeração a madeira para vales solares de `90` dias (`BIOME-10`/`11`) e silos herméticos de `90` dias (`Gamma`) absorvem semanas de isolamento.
  3. **Caravanas Móveis em `6 Horas` (`BIOME-09`):** Posicionadas a cada `150 km`, caravanas elétricas `BIOME-09` (`140 kWh` LFP, skids UV, cápsulas *Kigumi* `-30 °C`) reforçam nós atingidos rapidamente.
* **Risco Residual e Limite Honesto (`1.450 bp`, reduzido de `1.800 bp` em `v3.6` — #3 maior risco):** `v3.6` ***Linha de Abrigo*** (`/l6/upsilon/harborline`) entrega corredores transfronteiriços Zero-LLM `< 500 ms` de desastre e cadeia fria clínica integrados à Defesa Civil em `R3`–`R6`. Sob nossa **Doutrina de Redução de Danos em Dois Eixos**, catástrofes seculares extremas ainda podem destruir um sítio fixo; a sobrevivência prioriza evacuar vidas para cidades-refúgio pareadas (`Tau`/`BIOME-09`).
* **Teste de Falsificação Executável (`FT-TECH-05`):** Simular choque composto de `21` dias (`0` rede externa, `0` entrega rodoviária, `248.150 mK` / `-25 °C`, `10%` de rendimento solar) nos perfis `BIOME-10` e `BIOME-11`. **Critério de aprovação:** Ilhamento `< 16 ms` sem desarme de inversor, corte automático de supérfluos em `4.000 bp` SoC, cadeia fria `Chi` dentro de `[275.150, 281.150] mK` por `100%` das `504 h` e suítes de refúgio `>= 291.150 mK` (`18 °C`).

---

### `RT-TECH-06` — Complexidade, Fadiga de Telas e Sobrecarga Cognitiva Para Pessoas Comuns
* **Ataque Steelman:** Olhe o tamanho da especificação da Pilha Soberana: `25` cenários, `12` biomas humanos, `12` naturais, JSON-LD `@vocab: null`, formas SHACL, laços BPMN e consoles `/l6/*`. Uma enfermeira, padeiro ou pai cansado não quer depurar grafos RDF para dividir um jantar—se parecer software corporativo, pessoas comuns vão rejeitar na hora.
* **Admissão Honesta:** Inúmeras ferramentas cívicas brilhantes morreram sem adoção real porque engenheiros expuseram suas ontologias internas e complexidade de configuração direto na cara dos vizinhos.
* **Contraprova Arquitetural `v3.5`:**
  1. **Profundidade Sob o Capô, Simplicidade Radical na Superfície (`Zero` *Limiar* + `Oasis`):** Ninguém lê RFCs de `TCP/IP` para ligar para a mãe; contratos JSON-LD/SHACL existem só para desenvolvedores e auditores garantirem segurança *nos bastidores*. No dia a dia, moradores usam prateleiras reais, pinos de madeira, totens de 2 botões e cartões em papel do *Kit Semente*.
  2. **Esforço Assimétrico (Partida de 5 Amigos do `Oasis`):** Entre `5` amigos fundadores (`Cenário Zero`), `3–4` vivem como participantes sem tela enquanto apenas `1` zelador curioso mantém o nó silencioso de `<= 12 W`—ampliando a participação suavemente (*Limiar*).
  3. **Zero Armadilhas de Notificação (`Sigma` *Luz Firme*):** A pilha proíbe feeds infinitos, sequências viciantes e aplicativos obrigatórios no celular (`smartphonePermanentStorageForbidden == true`), *reduzindo* o tempo de tela diante dos apps comerciais atuais.
* **Risco Residual e Limite Honesto (`1.350 bp`, reduzido de `1.500 bp` em `v3.6`):** `Zeta v3.6` remove o atrito de acesso de hóspedes via drives RFID com migração limpa e ***Alegria de Criar*** reforça UX calma sem pontuação; ainda assim, testes de usabilidade com idosos e pais ocupados na Fase 3 seguem obrigatórios (`1.350 bp`).
* **Teste de Falsificação Executável (`FT-TECH-06`):** Executar auditoria de usabilidade e orçamento de tela nos `25` fluxos diários (`Gamma`, `Beta`, `Alpha`, `Delta`, `Phi`). **Critério de aprovação:** `100%` das tarefas rotineiras concluem em `<= 2` toques físicos ou marcas em papel (`0` instalação obrigatória em smartphone, `0` sintaxe JSON-LD/URI exposta, tempo mediano de interface `<= 5 min/semana`).
