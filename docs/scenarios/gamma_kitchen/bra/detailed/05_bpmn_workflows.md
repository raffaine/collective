# 05 — Fluxos de Trabalho Determinísticos BPMN 2.0 nos Dois Domínios: O Nó de Cultivo & O Nó da Cozinha/Padaria (`col-execd` & `col-swarmd`) (`SCN-GAMMA-KITCHEN`)

* **Índice do Diretório:** [README.md](./README.md) | **Cenário Conceitual Principal:** [../README.md](../README.md)
* **English Version (Full BPMN 2.0 XML Definitions):** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)

---

## 1. Fluxo 1: Gênese *Turnkey* em Duplo Domínio & Laço Estequiométrico Canteiro-ao-Caldeirão (`wf_gamma_dual_domain_genesis_v32.bpmn`)

```mermaid
flowchart TD
    subgraph CultGenesis["Domínio B: Gênese do Nó de Cultivo (agro:)"]
        CG1(["1A. Recebe GammaCultivationNodeGenesisIntent"]) --> CG2["2A. Fixa CultivationFacilityBlueprint (D5)\n(fabaceae_cultivars + Polígonos Keyline + Sementes Crioulas)"]
        CG2 --> CG3["3A. Calibra Sondas LoRa VWC do Solo (bp),\nSondas Radiculares (mK), Gotejamento Solar & Baias BSFL"]
        CG3 --> CG4["4A. Ativa EnvelopingBoundaryLeaseV50 da Parcela\n(5.200 cB / 0 ug Agrotóxico / >=30d Repouso do Pasto)"]
    end

    subgraph HearthGenesis["Domínio A: Gênese da Cozinha & Padaria de Duplo Laço (need:)"]
        HG1(["1B. Recebe GammaHearthNodeGenesisIntent"]) --> HG2["2B. Fixa HearthFacilityBlueprint (D5)\n(pea_to_soup_needs + Padrão GN 1/1 + Divisão 85%/15%)"]
        HG2 --> HG3["3B. Calibra Sondas PT100 de Forno/Caldeirão (mK),\nEletrodo pH (mpH) & Células de Carga (mg)"]
        HG3 --> HG4["4B. Ativa EnvelopingBoundaryLeaseV50 da Cozinha Térrea\n(6.800 cB / 6.000.000 mW / Recuperação Hidrônica +4.500 mK)"]
    end

    CG4 <-->|"5. Pareamento Estequiométrico:\nCaixas GN 1/1 de Colheita <-> Aparas p/ BSFL & Composto"| HG4
    CG4 --> Loop["6. Execução Diária em Ciclo Fechado:\nGotejamento VWC -> Colheita GN 1/1 -> Cascata de Forno 3 Níveis\n-> Portão Bigelow F_0 -> Armário NFC BBS+ (inc. Caminho 4)"]
    HG4 --> Loop
```

*(A definição XML BPMN 2.0 executável completa `wf_gamma_dual_domain_genesis_v32.bpmn` encontra-se na [Seção 1.2 da especificação em inglês](../../detailed/05_bpmn_workflows.md)).*

---

## 2. Fluxo 2: Evolução Sazonal Acoplada (`wf_gamma_dual_domain_evolution_v32.bpmn`)

```mermaid
flowchart TD
    E1(["1. Gatilho: Expansão de Canteiros (Delta mm2), Retrofit LoRa/PID Estágio II\nou Corte Proposto de Insumos/Atacado GPO (Delta D_t < 0)"]) --> E2["2. Avalia Aptidão do Cultivo F_cult (bp) & Aptidão da Cozinha F_hearth (bp)\nVerifica humanEdibleGrainFedMg == 0 & syntheticPesticideUg == 0"]
    E2 --> E3["3. Executa Canário Sazonal Oasis de 10.000 Ticks (0x01)\nSimulando Seca de 90 Dias, Geada & Pico de Demanda Caminho 4"]
    E3 --> Gate{"F_cult >= 8.000 bp & F_hearth >= 8.000 bp\n& F_seguranca == 10.000 bp & Despensa >= 90 Dias?"}
    Gate -->|"NÃO (Déficit Hídrico/Solo ou Calórico)"| Block["Bloqueio Duro Nível 3 & Diff Semântico Ascendente L6:\nExibe Reforço Necessário de Cisterna/Composto ou Despensa Antes de Cortar GPO"]
    Gate -->|"SIM (Canário Acoplado Aprovado)"| Ratify["4. Ratifica na Guilda de Cultivo (N_s,cult) & Guilda da Cozinha (N_s,hearth)\nSob V_i(t) = 1 + R_i(t) & Reduz Dependência Externa L7"]
    Ratify --> Done(["Nós de Cultivo & Cozinha Evoluídos (Maior Aptidão, Menor D_agro e D_alimento)"])
```

---

## 3. Fluxo 3: Descomissionamento Solo-Vivo & Zero-Desperdício em 6 Portões (`wf_gamma_dual_domain_decommission_v32.bpmn`)

Executa em sequência estrita no `col-execd`:
1. `Gate1_HarvestAndDinerHandover` (colhe todas as culturas anuais maduras, redireciona contratos estequiométricos `pea_to_soup_needs.jsonld` e repareia 100% dos $N_p$ comensais e hóspedes do Caminho 4);
2. `Gate2_CreoleSeedsAndLarderZeroWaste` (replica acessos de sementes crioulas e micélios em $r \ge 3$ bancos de Alexandria e transfere *levain* e perecíveis com `0` lixo em aterro);
3. `Gate3_MicroFlockReHomeAndBccSettle` (realoca humanitariamente o pequeno plantel para guildas silvipastoris irmãs, liquida canais `BCC` no Livro-Contábil Termodinâmico e devolve caixas/cubas Gastronorm `GN 1/1`);
4. `Gate4_CoverCropSoilSealAndDeShim` (**sela o solo vivo semeando um tapete de adubação verde fixadora de nitrogênio `coverCropLivingSoilSealed == true`**, libera concessões do Nó Envolvente e remove *shims* LoRa/PT100 de Estágio I/II);
5. `Gate5_TeardownL7AndVerifyZeroLeak` (encerra contas de água agrícola, `GPO` e `PNAE` via `l6_l7.sock` com custo recorrente $\text{R\$ } 0{,}00$ e atesta zero vazamento de perfis dietéticos ou guardiões de sementes sob a `LGPD`);
6. `Gate6_ZeroizeKms` (destruição física em `< 100 ms` das chaves locais do Caderno de Campo e da Cozinha no `col-kmsd`).
