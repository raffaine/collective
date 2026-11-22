# Módulo 06: Provedores da Camada 7, Libertação de Hardware Estágio I$\to$III & Chassis Jurídicos (`SCN-ALPHA-FAB`)

* **Cenário:** Cenário Alfa — Fabricação Convivial, Plantas Paramétricas, Reparo de Ciclo Completo & A Biblioteca de Ferramentas (`SCN-ALPHA-FAB`)
* **Índice Principal:** [bra/detailed/README.md](./README.md) · [README Principal PT-BR](../README.md) · [English Version](../../detailed/06_layer7_providers_and_apis.md)

---

## 1. Catálogo de Provedores & Adaptadores da Camada 7 via `l6_l7.sock` (`col-adversaryd`)

Sempre que o Cenário Alfa alcança o mundo legado através do `l6_l7.sock`, o `col-adversaryd` aplica o **Filtro de Camuflagem Semântica Mundana** (removendo todas as identidades `did:peer`, árvores recursivas `DAG BOM` e contexto de uso final) e separa estritamente o **Alcance Extrativo/Transitório** do **Alcance Puramente Defensivo**.

| ID do Adaptador | Classe de Provedor & Exemplos | Direção & Gatilho | Controle de Dependência & Desligamento ($D_t, \Phi_t$) |
| :--- | :--- | :--- | :--- |
| **`L7-ALPHA-IND-01` (Adaptador Atacadista de Componentes-Folha & Fixadores)** | Atacadistas industriais e mecânicos (ex.: Gerdau / SKF / Ciser / Kalinka B2B no Brasil, ou McMaster-Carr / Misumi / Grainger globalmente). | **Saída Extrativa/Transitória (`ProcurementIntent`):** Compra componentes-folha irredutíveis ainda não produzidos na malha biorregional (ex.: rolamentos de precisão `608ZZ` / `6204`, fresas de topo de metal duro, fusos de esferas retificados, eletrodos de tungstênio TIG). | Todo SKU adquirido é registrado no **Índice de Dependência Legada ($D_t$)** do Livro-Contábil com massa (`mg`) e valor (`centavos`). SKUs frequentes geram automaticamente prioridades de substituição de importações para a fundição do `Cenário Teta`. |
| **`L7-ALPHA-SILICON-02` (Adaptador de Eletrônica & BOM de Retrofit)** | Distribuidores de semicondutores e PCBs abertas (ex.: Mouser, DigiKey, LCSC ou distribuidores nacionais de componentes). | **Saída Extrativa/Transitória (`ProcurementIntent`):** Adquire MCUs RISC-V (`ESP32-C6` / `RP2350` / `GD32V`), MOSFETs de carbeto de silício, optoacopladores e acelerômetros MEMS triaxiais (`ADXL355` / `IIS3DWB`) usados para fabricar **Kits de Retrofit Híbrido Direito-ao-Reparo de Estágio II**. | Prioriza encapsulamentos compatíveis entre múltiplos fabricantes para que nenhum gargalo comercial interrompa a libertação de máquinas de Estágio I. |
| **`L7-ALPHA-SURPLUS-03` (Ponte de Usinagem Excedente com Teto)** | Portal externo de faturamento de marcenaria arquitetônica, usinagem CNC sob medida ou manutenção industrial (`policy:commons_plus_l7_zero_bill`). | **Entrada de Receita Fiduciária (Exportação de Excedente com Teto):** Vende capacidade diurna excedente de CNC/marcenaria para clientes externos estritamente para quitar IPTU/ITR, faturas de energia elétrica ou leasing inicial de maquinário. | **Desligamento Automático Duro em $\Phi_t = \text{R\$ } 0,00$:** O `col-adversaryd` bloqueia automaticamente novas encomendas comerciais externas no milissegundo em que os boletos mensais da Camada 7 + fundo de IPTU atingem `0 centavos` ($\Phi_t = 0$). |
| **`L7-ALPHA-BEACON-04` (Farol de Gênese & Espelho das Bibliotecas Soberanas)** | Proxy reverso HTTPS sem estado / gateway de fixação IPFS em servidor VPS legado durante a Gênese pela Via B. | **Bootstrap Transitório (`NodeGenesisIntent`):** Serve o pacote HTML5 d'*A Oficina* até que o servidor local em trilho DIN ou Mini-PC da oficina entre em operação na `VLAN 30`. | Rebaixado automaticamente a um relé de pacotes criptografados sem chaves assim que o enclave local `col-kmsd` assume a titularidade do nó. |

---

## 2. Cargas REST / JSON Concretas pelo `l6_l7.sock` (`floats == []`)

### 2.1 Pedido Atacadista Camuflado de Componentes-Folha Irredutíveis (`L7-ALPHA-IND-01`)
Observe como reparos internos (ex.: o conserto de um garfo de cadeira de rodas Via 4 `R0_GUEST` e um retrofit de fuso CNC Estágio II) são agregados e higienizados em um pedido atacadista B2B mundano:
```json
{
  "adapterId": "L7-ALPHA-IND-01",
  "transportSocket": "/run/collective/l6_l7.sock",
  "camouflageProfile": "MUNDANE_WHOLESALE_MACHINE_SHOP_GPO_V50",
  "scrubbingAttestation": {
    "internalDidsStripped": true,
    "parentBlueprintTreeStripped": true,
    "endUseContextStripped": true
  },
  "purchaseOrderPayload": {
    "buyerLegalEntity": "Cooperativa de Manutencao Industrial e Marcenaria Alfa Ltda. (Lei 5.764/71)",
    "currencyIso4217": "BRL",
    "totalOrderAmountMinorUnits": 92250,
    "lineItems": [
      {
        "genericSku": "ISO-608ZZ-C3-STEEL-BEARING",
        "description": "Rolamento Rigido de Esferas Furo 8000um x DE 22000um x Largura 7000um",
        "quantityCount": 50,
        "unitPriceMinorUnits": 725,
        "loggedDependencyScoreDeltaBp": 12
      },
      {
        "genericSku": "CARBIDE-ENDMILL-6000UM-3FLUTE",
        "description": "Fresa de Topo Metal Duro Haste 6000um Revestimento AlTiN",
        "quantityCount": 10,
        "unitPriceMinorUnits": 5600,
        "loggedDependencyScoreDeltaBp": 18
      }
    ]
  }
}
```

### 2.2 Exportação de Usinagem Excedente com Desligamento Automático em $\Phi_t = 0$ (`L7-ALPHA-SURPLUS-03`)
```json
{
  "adapterId": "L7-ALPHA-SURPLUS-03",
  "policyBinding": "policy:commons_plus_l7_zero_bill",
  "monthlyFiatObligationsStatus": {
    "propertyTaxEscrowTargetMinorUnits": 120000,
    "gridElectricityBillMinorUnits": 85000,
    "industrialLeafProcurementBudgetMinorUnits": 145000,
    "totalMonthlyObligationTargetMinorUnits": 350000,
    "collectedToDateMinorUnits": 350000,
    "remainingFiatDeficitPhiTMinorUnits": 0
  },
  "gateDecision": {
    "externalCommercialIntakeOpen": false,
    "shutoffReason": "PHI_T_ZERO_REACHED_AUTOMATIC_COMMONS_REVERSION",
    "workcellReallocation": "10000_BP_DEDICATED_TO_COMMONS_AND_R0_PERSONAL_SLOTS"
  }
}
```

---

## 3. A Progressão da Frota de Hardware em 3 Estágios & Libertação Direito-ao-Reparo (`CCI-6`)

O Cenário Alfa é a **casa de máquinas da libertação de hardware** para todo o assentamento: ele elimina as quatro penalidades estruturais do **Hardware de Estágio I Resgatado da Camada 7** (CNCs presas à nuvem, impressoras 3D com DRM em filamento e eletrodomésticos inteligentes que exigem login remoto, travam em atualizações de firmware, escondem códigos de erro e quebram catastroficamente sem aviso) ao longo de três estágios concretos:

| Estágio de Hardware | Arquitetura de Controladora, Sensores & Firmware | Perfil de Telemetria, Manutenção & Dependência ($D_t$) |
| :--- | :--- | :--- |
| **Estágio I: Máquina / Eletrodoméstico Resgatado da Camada 7** | Placa controladora OEM proprietária original (presa à nuvem ou firmware fechado), isolada em VLAN de quarentena sem WAN (`VLAN 66`) com sensor de corrente TC (`mW`) e contator externo de segurança. | **Estado Transitório Penalizado:** Zero visibilidade interna de rolamentos; manutenção puramente corretiva; alto risco de bloqueio por DRM do fabricante. Marcado como prioridade máxima na Fila de Retrofit Estágio II da oficina. |
| **Estágio II: Retrofit Híbrido Direito-ao-Reparo (`ProofOfStewardshipRetrofitRecordV50`)** | A estrutura mecânica pesada de ferro fundido/alumínio é preservada, enquanto o cérebro OEM proprietário é removido e substituído por um **Kit Controlador Aberto RISC-V `GRBL`/`LinuxCNC`** fabricado na Bancada de Retrofit do Domínio A, ligado a fins de curso ópticos `< 5 ms`, relé de segurança de duplo canal `NR-12` e um **Acelerômetro MEMS Triaxial (`ADXL355` / `IIS3DWB`)** parafusado ao mancal do fuso ou motor. | **Controle Soberano + Motor de Integração Cívica:** Elimina DRM de nuvem e aprisionamento tecnológico ($D_t$ reduzido em $> 65\%$). Cada retrofit Estágio II concluído por um aprendiz `TIER_1` com um mentor `TIER_2+` emite um `ProofOfStewardshipRetrofitRecordV50` no Livro-Contábil e concede reputação inicial de guarda $\Delta R_i(t)$ a partir do zero. |
| **Estágio III: Máquina Nativa de Especificação Aberta (**Libertação Zero-Stat**)** | Construída do zero ou com fundidos modulares abertos (`Cenário Teta` + `Cenário Alfa`) utilizando rolamentos métricos ISO padrão (`608ZZ`, `6204`, `7205`), fusos de esferas métricos, motores sem escovas de bobinagem aberta e **Transmissão Contínua de Desgaste Harmônico de Rolamentos (`ug_rms` FFT)**. | **Libertação Zero-Stat:** Quando a vibração harmônica do rolamento cruza `1.500.000 ug_rms`, *A Oficina* agenda uma **troca preventiva calma de 5 minutos** entre ordens de serviço—eliminando paradas corretivas de emergência. |

---

## 4. Chassis Jurídicos & de Segurança Defensivos em Dupla Jurisdição (Brasil & EUA/Global)

Para proteger bibliotecas comunitárias de ferramentas, Cafés de Reparo e guildas de fabricação multi-baia contra assédio regulatório, armadilhas de responsabilidade civil ou intimidação de propriedade intelectual de fabricantes OEM, o Cenário Alfa envolve suas operações físicas em um chassi jurídico e normativo tripartite:

| Camada Operacional | Chassi Brasileiro & Lusófono (`PT-BR`) | Chassi EUA / Global |
| :--- | :--- | :--- |
| **1. Domínio B: Biblioteca Comunitária de Ferramentas & Café de Reparo ($N_p$ & `R0_GUEST`)** | **Comodato Gratuito (Arts. 579 a 585 do Código Civil — Lei 10.406/2002) & Associação Civil (Art. 5º, XVIII da CF/88):** Empréstimo gratuito de ferramentas não fungíveis entre associados e mutirão de assistência comunitária/santuário de reparo sem natureza mercantil (`ICMS`/`ISS` não incidentes sobre o comodato gratuito e auxílio mútuo). | **Unincorporated Nonprofit Association (`UUNAA Section 6`) & Isenções Estatutárias de Direito-ao-Reparo (*Right-to-Repair*):** Compartilhamento privado de ferramentas entre membros e santuário gratuito de reparo comunitário sob proteção de auxílio mútuo não-comercial. |
| **2. Domínio A: Guilda de Fabricação Multi-Baia & Retrofit ($N_s$)** | **Ato Cooperativo (Lei 5.764/1971 Art. 79 e Lei 12.690/2012) + Conformidade Integral `NR-10` e `NR-12`:** Os intertravamentos criptográficos de dupla chave (`Cenário Capa`), relés de segurança de duplo canal (`< 5 ms`), proteções físicas intertravadas e exaustão monitorada de particulados cumprem e superam os requisitos técnicos de segurança em máquinas e equipamentos (`NR-12`). | **Cooperativa de Trabalho / Produção (`IRC Subchapter T`) + Conformidade `OSHA 1910.212` (*Machine Guarding*):** Intertravamentos físicos de dupla chave (`Pilar II BBS+`) e contatores de parada `< 5 ms` superam os padrões estatutários de proteção de máquinas. |
| **3. Solo do Galpão, Maquinário Pesado & Patrimônio de Ferramentas** | **Termo Territorial Coletivo (`TTC — Lei 13.465/2017`) & Patrimônio de Afetação Inalienável:** Blinda o galpão, o maquinário pesado e o acervo da Biblioteca de Ferramentas contra especulação imobiliária ou apropriação privada em caso de dissolução do nó (aplicado no Portão 2 do `NodeDecommissionIntent`). | **Community Land Trust (`CLT`) & Perpetual Purpose Trust (`PPT`):** Mantém o solo, as CNCs pesadas e o inventário da Biblioteca de Ferramentas sob pacto anticercamento perpétuo. |
