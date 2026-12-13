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


---

## 5. Lista de Materiais de Hardware Estágio I `v3.5` (Monitoramento de Rolamentos, Ciclone HEPA, Berço de Retalhos e Console da Biblioteca)

Toda instrumentação de oficina Estágio I no Cenário Alfa é robusta, de esquema aberto, localmente reparável e garante qualidade do ar, segurança mecânica e civilidade acústica:

| Subsistema | Hardware Estágio I Aberto/COTS | Especificação de Segurança / Circularidade | Fronteira |
| :--- | :--- | :--- | :--- |
| **Vigilância Preditiva de Rolamento** | Acelerômetro MEMS 3 eixos `IIS3DWB` no cabeçote + DSP RMS inteiro local + relé contator DIN | Aciona retração segura e trava de manutenção acima de `1.800.000 ug_rms` (`FAB-01`) | Baia CNC / Torno (`R2`) |
| **Nó de Extração de Poeira Ciclone HEPA** | Sensor óptico PM2.5 `SPS30` + ciclone de aço em dois estágios + exaustor HEPA H13 + comportas automáticas | Mantém ar da oficina `<= 50 ug/m^3` (`bayDustMaxUgPerM3 <= 50`) com reforço automático (`FAB-02`) | Marcenaria / Compósitos (`R2`) |
| **Console Offline de Oficina e Biblioteca** | Terminal E-Ink 10,3" vedado + leitor NFC `ATECC608A` + host LAN RISC-V/ARM + leitor QR de retalhos | Hospeda `/l6/alpha/workshop-crib-console`, empréstimo `0 BCC`, reserva `>= 1.500 bp` `R0` e fila de veto 72 h | Entrada Oficina (`R2`) |
| **Berço Indexado de Retalhos e Metrologia** | Estante cantilever com caixas numeradas + medidor óptico de espessura + impressora aberta de etiquetas | Impõe `offcutSalvagePriorityEnabled == true` e rendimento `>= 8.500 bp` nos cortes | Baia Retalhos (`R2`) |
| **Controlador Forno Modalidade 6 e Prensa Biofibra** | Controlador duplo termopar Tipo-K + intertravamento SSR + fusível térmico mecânico + prensa eletro-hidráulica | Queima borossilicato `Chi`, cerâmicas `Gamma`/`Zeta` e biofibras dentro de `<= 4.500.000 mW` | Alcova Forno (`R2`) |

---

## 6. Carapaça Jurídica do Quebec (`FR-CA`) para Direito ao Reparo (*Loi 29*), Segurança Fabril, Cooperativas e Privacidade

No Quebec, o Cenário Alfa ancora suas invariantes de direito ao reparo, anti-obsolescência, segurança em oficina e biblioteca gratuita de ferramentas em instrumentos estatutários de Camada 7 via `Cenário Epsilon`:

1. **Direito ao Reparo e Anti-Obsolescência (**Loi 29**, `RLRQ c. P-40.1`):** A pioneira **Loi 29** do Quebec (*Loi protégeant les consommateurs contre l'obsolescence programmée et favorisant la durabilité, la réparabilité et l'entretien des biens*, alterando a *Loi sur la protection du consommateur*, `RLRQ c. P-40.1`) respalda diretamente a ética *Kintsugi* do Alfa (`kintsugiRepairFirstEnabled == true`), `weaponsAndPlannedObsolescenceBanned == true` e `rightToRepairOpenSchematicRequired == true` — exigindo disponibilidade de peças, manuais de reparo e uso de ferramentas padronizadas.
2. **Poeira, Ruído e Segurança de Máquinas (`CNESST` / `RSST` `RLRQ c. S-2.1, r. 13`):** Extração HEPA (`<= 50 ug/m^3`), bloqueio preditivo de rolamentos (`<= 1.800.000 ug_rms`), *cadenassage* e tetos acústicos (`<= 850 cB` dia) cumprem e superam o *RSST* fiscalizado pela *CNESST*.
3. **Escudo de Biblioteca de Ferramentas e Cooperativa Maker (`RLRQ c. C-67.2`):** O empréstimo gratuito (`toolLibraryRentalFeeBcc == 0`) e as oficinas comunitárias operam como *Coopérative de solidarité* sem fins lucrativos (`RLRQ c. C-67.2`) ou OBNL com licenciamento de hardware livre (`CERN-OHL-S-v2` / `GPLv3`).
4. **Conformidade Elétrica e de Fornos (`CSA C22.1`):** Circuitos de `<= 4,5 kW`, intertravamentos SSR e proteção diferencial atendem ao *Code de construction du Québec — Chapitre V Électricité* (`CSA C22.1`).
5. **Privacidade Criativa Pessoal `R0` (*Loi 25*):** Protege arquivos de projetos pessoais e históricos de empréstimo contra perfilamento sob a *Loi 25* (`RLRQ c. P-39.1`).

---

## 7. Manuais Operacionais de Campo de Fabricação e Biblioteca de Ferramentas (`FAB-01`–`FAB-06`)

### `FAB-01` — Vibração do Rolamento do Eixo Excede `1.800.000 ug_rms` no Meio do Lote
1. **Gatilho:** O sensor `IIS3DWB` registra `1.940.000 ug_rms > 1.800.000` durante usinagem CNC em madeira dura.
2. **Ação Automatizada:** O controlador executa retração limpa no eixo Z, para o fuso sem quebrar a fresa, emite `SCHEMA_VIOLATION_SHOP_SAFETY_OR_DUST_ENVELOPE` e bloqueia cortes pesados em `/l6/alpha/workshop-crib-console`.
3. **Recuperação:** Guardiões substituem os rolamentos de contato angular com peças de estoque, validam giro em vazio (`<= 900.000 ug_rms`) e liberam a trava.

### `FAB-02` — Poeira PM2.5 Excede `50 ug/m^3` ou Escudo de Soneca Prioridade `950` do `Delta` Dispara
1. **Gatilho:** `SPS30` mede `58 ug/m^3` durante lixamento, OU o `Cenário Delta` aciona seu escudo acústico de soneca Prioridade `950`.
2. **Ação Automatizada:** Em excesso de poeira, o ciclone HEPA acelera a 100% e pausa tupias até cair `<= 35 ug/m^3`; na soneca do `Delta`, o Hipervisor do `Zeta` pausa baias ruidosas mantendo abertas ferramentas manuais silenciosas e impressoras 3D.
3. **Recuperação:** Guardiões esvaziam o balde do ciclone, verificam o pré-filtro HEPA e retomam após a liberação da soneca.

### `FAB-03` — Veto Ético de 72 Horas Acionado Contra Projeto Armamentista, de Vigilância ou Obsolescência Programada
1. **Gatilho:** Qualquer participante sinaliza uma planta paramétrica como armamentista, hardware de vigilância oculta ou colada propositalmente contra reparo.
2. **Ação Automatizada:** O projeto entra em congelamento obrigatório de `>= 259.200 s` (`72 h`, `ethicalVetoWindowMinS >= 259200`).
3. **Resolução:** Confirmado armamento ou obsolescência deliberada, o SHACL rejeita permanentemente no Livro-Contábil com `SCHEMA_VIOLATION_WEAPONS_OR_PLANNED_OBSOLESCENCE`; se for apenas questão de reparabilidade, o autor troca colas por parafusos/encaixes (*Loi 29*) e reenvia.

### `FAB-04` — Reparo Emergencial de Cadeira de Rodas, Andador ou Fogão para Não-Membro (`R0_GUEST`)
1. **Gatilho:** Um vizinho sem cadastro chega com freio de cadeira de rodas quebrado, junta de andador solta ou trava de fogão danificada.
2. **Ação Automatizada:** Emite `AnonymousRepairSanctuaryTicketV50` (`anonymousRepairSanctuaryFeeBcc == 0`), priorizando o reparo na bancada *Kintsugi* com retalhos de alumínio/aço do berço sem triagem invasiva.
3. **Conclusão:** O equipamento volta ao uso seguro na mesma tarde com notas abertas de manutenção.

### `FAB-05` — Encaixe Prioritário em Retalhos e Lote Circular Modalidade 6 (Forno / Biofibras)
1. **Gatilho:** Uma equipe de bairro agenda 6 prateleiras *Kigumi* (`Gamma`), frascos de borossilicato (`Chi`) e vasos de micélio/cânhamo.
2. **Ação Automatizada:** O compositor paramétrico casa 70% das peças com sobras catalogadas (`offcutSalvagePriorityEnabled == true`), registra rendimento `9.000 bp >= 8.500 bp` e agrupa a queima de vidro/cerâmica para compartilhar calor (`glassCeramicBioFiberLoopActive == true`).
3. **Conclusão:** Sobras `>= 400 cm^2` retornam etiquetadas ao berço; serragem segue para câmaras de biochar `Mu`/`Zeta`.

### `FAB-06` — Tentativa de Cobrar Multas na Biblioteca de Ferramentas ou Suprimir a Reserva Pessoal `R0` (`>= 1.500 bp`)
1. **Gatilho:** Uma proposta tenta cobrar multas por atraso (`toolLibraryRentalFeeBcc > 0`) ou ocupar 100% das horas da oficina com produção cívica, derrubando horários criativos `R0` abaixo de `1.500 bp`.
2. **Ação Automatizada:** O SHACL (`alpha:ConvivialFabAndToolLibraryShape`) bloqueia imediatamente com `SCHEMA_VIOLATION_WEAPONS_OR_PLANNED_OBSOLESCENCE`.
3. **Resolução:** O empréstimo segue em `0 BCC` (com lembretes gentis via `Cenário Psi`) e ao menos `15%` (`>= 1.500 bp`) das horas semanais permanecem livres para criação pessoal e arte (`Folia` / *Revel*).

### `FAB-07` — ***Bancada de Circuitos***: Resgate e Ressurreição de Inversor / Controlador Legado Condenado (`Mu` $\to$ `Iota` $\to$ `Alfa`)
1. **Gatilho:** Um inversor solar MPPT ou controlador de eletrodoméstico queima o estágio MOSFET e delamina a placa proprietária (`BIOME-04`/`08`).
2. **Ação Automatizada:** Guardiões encaminham a placa à capela isolada pré-RoHS de dessoldagem do `Cenário Mu` (`PM2.5 <= 15 ug/m^3`), recuperam MOSFETs de potência, indutores, optoacopladores e bornes íntegros e executam triagem automatizada LCR/ESR/curvas do `Cenário Iota` (`muSalvageYieldMinBp >= 7000`). A `/l6/alpha/circuitbench` fresa a seco uma placa portadora substituta de `>= 250 um` sem ácido (`heavyMetalEffluentUg == 0`), popula as peças validadas com solda sem chumbo `SAC305` reciclada do `Teta` (`<= 500 ppm` Pb) e registra os esquemas abertos de reparo.
3. **Conclusão:** O controlador ressuscitado volta ao serviço no `Cenário Beta` ou `Gama` em portadora reparável para `>= 20` anos e zero descarte químico.

### `FAB-08` — ***Bancada de Circuitos***: Fabricação de Placa Portadora `Zero`, Pen Drive RFID de Visita ou Diodo Óptico `Rô` `VLAN 40` para Climas Severos (`BIOME-07`/`08`/`12`)
1. **Gatilho:** Um nó costeiro (`BIOME-07`), semiárido (`BIOME-08`) ou equatorial (`BIOME-12`) solicita placas portadoras `Zero` `<= 12 W`, pen drives RFID portáteis para convidados (`Zeta v3.6`), controladores de trava Camada 2 (`Zeta v3.6`) ou diodos ópticos unidirecionais `VLAN 40` do `Rô`.
2. **Ação Automatizada:** Antes da montagem, módulos de silício Camada 2 Comum Planetário (`sub28nmSiliconHonestPlanetaryCommonsFlag == true`) passam pela câmara de RF, microscópio óptico e assinatura de corrente em repouso do `Cenário Rô` (`rhoHardwareImplantScreeningVerified == true`) para garantir zero portas ocultas ou implantes clandestinos de RF. Placas aprovadas recebem verniz conformal acrílico/silicone removível `IP65` (`harshClimateIp65ConformalCoatingSupported == true`) e terminais em bronze-silício marinho `C65500` do `Teta`.
3. **Conclusão:** Qualquer módulo com emissão de RF anômala ou pinagem não documentada entra em quarentena (`ERR_CIRCUITBENCH_IMPLANT_SCREENING_MISSING`); placas aprovadas são assinadas no Livro-Contábil via `/l6/alpha/circuitbench` e despachadas pelo `Cenário Beta` com passivos e módulos frios de reserva.

### `FAB-09` — ***Powerbench***: Rebobinagem de Motor de Tração EV do `Cenário Beta` e Alternador Micro-Hídrico (`Mu` $\to$ `Teta` $\to$ `Alfa` $\to$ `Beta`)
1. **Gatilho:** Um motor de cubo/tração de triciclo cargueiro elétrico do `Cenário Beta` ou alternador micro-hídrico (`BIOME-06`/`11`) sofre falha de isolação de fase após anos de uso intenso.
2. **Ação Automatizada:** Guardiões removem o enrolamento queimado mecanicamente no `Cenário Mu` (zero queima a céu aberto), trefilam e recozem fio esmaltado reciclado (`muRecycledCopperWindingRatioBp >= 7000`, `8.400 bp` nominal) no `Teta`, rebobinam o estator de aço-silício intacto na `/l6/alpha/powerbench`, curam verniz Classe F/H sem solvente sob captura HEPA/carvão (`PM2.5 <= 15 ug/m^3`) e validam `>= 100 MOhm` (`250 MOhm` reais) mais equilíbrio de fases no `Iota` sob bloqueio em dupla `k >= 2`.
3. **Conclusão:** O motor rebobinado retorna à frota elétrica do `Cenário Beta` pareado a um controlador soquetado da `Bancada de Circuitos` e terminais marinhos `C65500` do `Teta`.

### `FAB-10` — ***Powerbench***: Transformador Isolador a Seco, Isoladores de Porcelana Modalidade 6 e Manobra Mecânica Alavanca-Vermelha `< 5 ms` (`Ípsilon` / `Xi` / `Zeta`)
1. **Gatilho:** Um nó `BIOME-07`/`08`/`10` monta um painel de transferência de partida autônoma `Ípsilon` ou quadro de distribuição Trilha 2 `Xi`/`Zeta` exigindo transformadores sem óleo, isoladores refratários, barramentos pesados e chicotes etiquetados (`NBR 5410` / `CSA C22.1`).
2. **Ação Automatizada:** O forno Modalidade 6 do Alfa queima isoladores de porcelana vitrificada e bases porta-fusíveis (`modality6CeramicInsulatorSupported == true`); a baia de bobinagem produz um transformador a seco (`toxicDielectricOilBanned == true`, `pottedUnserviceableCoilBanned == true`); usinadores fabricam barramentos de cobre reciclado e montam a seccionadora física a ar Alavanca-Vermelha (`mechanicalRedLeverTripMaxMs == 4 < 5`, `zeroSoftwareInTripPathVerified == true`). Dois guardiões (`k >= 2`) aplicam cadeados de bloqueio e executam megôhmetro `Iota` (`>= 100 MOhm`) e hi-pot, certificando chicotes crimpados/parafusados em eletroduto (`conduitServiceableWiringLoomRequired == true`) e encaminhando disjuntores de concessionária `> 1 kV` ao domínio regulado Nível 2 (`over1kvAndSinteredMagnetHonestTier2Flag == true`).
3. **Conclusão:** O quadro a seco e os chicotes seguem pelo `Cenário Beta` acompanhados de diagramas em papel de trapo (`Iota`) e zero software na cadeia de abertura de segurança.

### `FAB-11` — ***Cellbench***: Reconstrução de Pack EV `LiFePO4` do `Beta` em Banco Estacionário de Partida Autônoma `Ípsilon` (`Mu` $\to$ `Iota` $\to$ `Alfa` $\to$ `Ípsilon`)
1. **Gatilho:** Um pack de tração EV `LiFePO4` do `Cenário Beta` cai para `7.600 bp` (`76%`) SoH—abaixo do piso móvel `8.000 bp`, porém excelente para `10+` anos extras em banco estacionário (`BIOME-08`/`10`/`11`).
2. **Ação Automatizada:** Guardiões descarregam o pack sob capela HEPA/carvão (`PM2.5 <= 15 ug/m^3`), desparafusam os barramentos de compressão `Teta` (`gluedOrPottedBatteryPackBanned == true`) e classificam cada célula na bancada 4-fios `Iota` (`7.600 bp >= 6.500 bp`, dispersão IR `350 bp <= 500 bp`). Células casadas são aparafusadas com barreiras térmicas cerâmicas Modalidade 6 (`modality6CeramicThermalBarrierRequired == true`), conectadas a um BMS aberto da ***Bancada de Circuitos*** (`<= 328.150 mK` / `55,0 °C`) e contator mecânico `< 5 ms` da ***Powerbench***, em par com armazenamento hidrônico/gravitacional (`nonChemicalStoragePairingEnabled == true`).
3. **Conclusão:** O banco reconstruído entra em operação no `Cenário Ípsilon`, enquanto poucas células `< 6.500 bp` seguem à recuperação selada de massa negra `Mu` (`batteryLandfillMassUg == 0`).

### `FAB-12` — ***Cellbench***: Bloqueio de Células NMC de Alto Cobalto em `R0`/`R1` e Comissionamento de Packs `Na-ion` de Clima Frio (`BIOME-10`/`11`)
1. **Gatilho:** Uma triagem recebe células NMC resgatadas de patinetes/notebooks propostas para reserva num corredor residencial `BIOME-01`/`10`, junto a um pedido de banco externo para inverno de `-25 °C`.
2. **Ação Automatizada:** `/l6/alpha/cellbench` rejeita imediatamente o uso residencial de NMC (`ERR_CELLBENCH_NMC_RESIDENTIAL_BANNED`), desviando módulos NMC íntegros apenas a cofres externos ventilados (ou recuperação de massa negra `Mu` se inchados). Para o banco invernal `-25 °C`, guardiões montam células aparafusadas **Íon-Sódio (`Na-ion`)** (`thermalRunawaySafeChemistryDefault == true`) com barreiras cerâmicas Modalidade 6 e registram a síntese virgem de células como suprimento regional Nível 2 (`virginCellSynthesisHonestTier2Flag == true`).
3. **Conclusão:** Zero estoque NMC de alto risco entra em dormitórios `R0`/`R1`, o banco invernal opera sem dreno pesado de aquecimento e nenhuma grama de bateria vai para aterro.
