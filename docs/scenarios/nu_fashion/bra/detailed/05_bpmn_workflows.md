# Módulo 05: Fluxos BPMN 2.0 Executáveis, Cascata L4 de 3 Níveis & Montagens Trans-Cenários — Cenário Ni (`SCN-NU-TEXTILES` / `SCN-NU-FASHION`)

* **Cenário:** Cenário Ni — Bacia Regional de Fibras, Têxteis Zero-PFAS/Zero-Cr(VI) & Alfaiataria e Calçados em RAM Efêmera (`SCN-NU-TEXTILES` / `SCN-NU-FASHION`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)

---

## 1. Fluxo Operacional dos Domínios A & B e Máquina de Estado de Expurgo em RAM Volátil `OP_PURGE_R0_LINEAGE` em `< 50 ms`

O diagrama abaixo especifica a execução acoplada do **Domínio A (`NuFiberShedTanneryAndLoomNode`)** e do **Domínio B (`NuEphemeralRamAtelierAndCobblerNode`)**, incluindo o portão de dornas `0 mg` `PFAS`/`Cr(VI)` e o expurgo em hardware das medidas corporais na RAM volátil em `< 50 ms` (`OP_PURGE_R0_LINEAGE`):

```mermaid
stateDiagram-v2
    [*] --> FiberAndTanninIntake
    state "Domínio A: NuFiberShedTanneryAndLoomNode" as DomainA {
        FiberAndTanninIntake: Recebe Fibras Vegetais e Taninos do Cenário Eta, Soda NaOH de Teta & Algodão Reciclado de Mi\n(Calcula storageVolumeCm3 & transportMassMg)
        ZeroPfasVatGate: Ensaio das Dornas de Tingimento Botânico & Curtume Vegetal de Angico\n(pfasConcentrationMaxMg == 0 E hexavalentChromiumMaxMg == 0?)
        VatHardLock: Veto Constitucional (ERR_TOXIC_TEXTILE_TREATMENT_VETO)\nTrava Descarte da Dorna & Encaminha para Quarentena
        JacquardWeaveAndPpeCert: Fia & Tece Rolos + Curte Couro de Angico + Filtro de Microfibras 50um (>= 9.800 bp)\nAssinatura Dupla Capa T3 para EPIs Coletivos R2 (Teta/Alfa/Eta/Qui/Delta)
        FiberAndTanninIntake --> ZeroPfasVatGate
        ZeroPfasVatGate --> VatHardLock: PFAS ou Cr(VI) Detectado
        ZeroPfasVatGate --> JacquardWeaveAndPpeCert: 0 mg PFAS & 0 mg Cr(VI) Verificados
    }

    state "Domínio B: NuEphemeralRamAtelierAndCobblerNode" as DomainB {
        VolatileRamFitting: Captura Geometria 3D do Corpo/Pés Estritamente em ramfs Volátil\n(diskPersistencePermitted = false, r0PersonalRfIdCount = 0)
        PatternNestAndLastMill: Encaixa Molde a >= 9.200 bp + Projeção LED de Giz no Teto\n+ Usinagem CNC 3 Eixos da Forma do Sapato em Madeira Dura (Cenário Alfa/Eta)
        GarmentAndBootCraft: Costura Roupa Sob Medida / Bota Ressolável Goodyear-Welt\n(85% Vestuário Essencial / 15% Reserva Criativa Montage)
        PurgeR0Lineage: Entrega Física -> Executa OP_PURGE_R0_LINEAGE em < 50 ms\nZeroiza Todos os Buffers de Medidas na RAM & Transfere à Propriedade Privada R0
        SashikoAndCobblerLoop: Décadas de Remendo Visível Sashiko & Ressola em 30 Min (< 1.500 bp Exergia)\nTrapos Naturais em Fim de Vida -> Papel de 300 Anos (Iota) & Micélio (Ksi)
        VolatileRamFitting --> PatternNestAndLastMill
        PatternNestAndLastMill --> GarmentAndBootCraft
        GarmentAndBootCraft --> PurgeR0Lineage
        PurgeR0Lineage --> SashikoAndCobblerLoop
    }
```

---

## 2. Cascata de Adaptação BPMN de Três Níveis da Camada 4 (Verificada em 10.000 Ticks no Oasis)

Quando ocorrem restrições de recursos ou variações físicas durante a execução no `NuFiberShedTanneryAndLoomNode` ou no `NuEphemeralRamAtelierAndCobblerNode`, o `col-curationd` aplica a **Cascata de Adaptação BPMN de 3 Níveis da Camada 4**:

| Nível da Cascata | Condição de Gatilho no Cenário Ni | Comportamento Determinístico de Adaptação na Camada 4 |
| :--- | :--- | :--- |
| **Nível 1: Escalonamento Automático de Parâmetros SI** | Largura do rolo de linho/algodão tecido varia ($1.180\,\mathrm{mm}$ vs. $1.450\,\mathrm{mm}$), ou espessura do couro varia em $\pm 400\,\mu\mathrm{m}$. | Reexecuta automaticamente o solucionador paramétrico 2D de encaixe de polígonos em `ramfs` para manter `patternNestingEfficiencyMinBp >= 9200` e escalona a calibração do projetor LED de teto (`mm/px`) e a tensão do ponto sem intervenção humana. |
| **Nível 2: Substituição Governada de Macro-Subprocesso** | Estoque sazonal de rolos de linho fica baixo, ou lote de zíperes/botões de latão se esgota. | Substitui por macro-subprocesso BPMN pré-ratificado: alterna a lista de materiais do molde para sarja de algodão agroecológico/cânhamo/rami (`storageVolumeCm3`, `transportMassMg`) e substitui por botões torneados de madeira dura (`Cenário Eta`/`Alfa`) ou fivelas fundidas de bronze-silício (`Cenário Teta`). |
| **Nível 3: Bloqueio Rígido Constitucional de Restrição Verdadeira** | Tentativa de gravar medidas corporais `R0` em disco não-volátil (`ERR_R0_BODY_METRIC_PERSISTENCE_FORBIDDEN`), embutir chip RFID/NFC em roupa pessoal $R_0$, rastrear digitalmente quem veste determinado estilo ou peça (`ERR_WEARER_WARDROBE_ATTRIBUTION_BANNED`), publicar *rankings* de influenciadores de moda ou padrões de corpo/beleza (`ERR_FASHION_ELITE_OR_BEAUTY_STANDARD_VETO`), ou utilizar químicos `PFAS`/`Cr(VI)` (`ERR_TOXIC_TEXTILE_TREATMENT_VETO`). | **Bloqueio rígido imediato.** O bloqueador físico de escrita aborta a transação e dispara `OP_PURGE_R0_LINEAGE` em `< 50 ms`; as válvulas das dornas permanecem trancadas até remediação. |

---

## 3. Orquestrações BPMN das Montagens Trans-Cenários

### 3.1 Montagem 1: `BioregionalFiberShedToPpeAndRagMontageV50` (Bacia de Fibras do Domínio A, Curtume Zero-PFAS, `EPIs` `T3` & Ciclagem de Trapos)

```mermaid
flowchart TD
    EtaHarvest["Cenário Eta (eta_coppice) & Cenário Gama\nFibras Vegetais (Algodão Agroecológico, Rami, Linho, Cânhamo, Caroá), Corantes Botânicos & Tanino de Angico"]
    ThetaLye["Cenário Teta (theta_foundry) & Cenário Mi (mu_extraction)\nSoda NaOH de Cloro-Álcali Solar + Fibras Naturais Recicladas Pós-Consumo"]
    BetaFreight["Cenário Beta (beta_transit)\nEntrega por Frete Elétrico Dimensionada por storageVolumeCm3 & transportMassMg"]
    NuDomainA["Cenário Ni Domínio A (NuFiberShedTanneryAndLoomNode)\nTecelagem Jacquard + Tingimento & Curtume Vegetal 0 mg PFAS / 0 mg Cr(VI) + Filtro 50um"]
    PpeAndLinens["EPIs Capa T3 de Dupla Chave -> Cenários Teta/Alfa/Eta\nCampos Cirúrgicos Estéreis -> Cenário Qui | Fraldas de Algodão 71,0 C -> Cenário Delta"]
    EndOfLifeRags["Trapos Naturais de Linho/Algodão em Fim de Vida (storageVolumeCm3, transportMassMg)\n-> Cenário Iota (Papel de Trapo de 300 Anos) & Cenário Ksi (Isolamento de Micélio)"]

    EtaHarvest --> BetaFreight
    ThetaLye --> BetaFreight
    BetaFreight --> NuDomainA
    NuDomainA --> PpeAndLinens
    NuDomainA --> EndOfLifeRags
```

### 3.2 Montagem 2: `EphemeralRamAtelierAndSashikoLifecycleMontageV50` (Alfaiataria em RAM Volátil do Domínio B, Formas CNC, `OP_PURGE_R0_LINEAGE` & Remendo *Sashiko*)

```mermaid
flowchart TD
    LastAndBolts["Blocos de Madeira Dura do Cenário Eta -> Usinagem CNC 3 Eixos de Formas Ortopédicas no Cenário Alfa\n+ Rolos de Tecido & Couro Vegetal do NuFiberShedTanneryAndLoomNode (storageVolumeCm3, transportMassMg)"]
    NuAtelier["Cenário Ni Domínio B (NuEphemeralRamAtelierAndCobblerNode)\nMedidas em ramfs Volátil + Encaixe de Moldes >= 9.200 bp + Projeção LED de Giz no Teto"]
    PurgeHandoff["Zeroização Física de RAM OP_PURGE_R0_LINEAGE em < 50 ms na Entrega\n0 Chips RFID | Soberania Pessoal Permanente em R0 de Roupas & Botas Goodyear-Welt"]
    SashikoLoop["Cenário Lambda (lambda_culture), Cenário Sigma (sigma_burnout) & Cenário Capa\nDécadas de Rodas Comunitárias de Remendo Visível Sashiko & Ressola em 30 Minutos (< 1.500 bp Exergia)"]

    LastAndBolts --> NuAtelier --> PurgeHandoff --> SashikoLoop
```

---

## 4. Fluxo BPMN do Ciclo de Vida Autopoiético do Nó (`NodeGenesisIntent` $\to$ `NodeEvolutionIntent` $\to$ `NodeDecommissionIntent`)

```mermaid
flowchart LR
    G["NodeGenesisIntent\nVia A: LOCAL_MESH_SEED (Três Bibliotecas Soberanas)\nVia B: LEGACY_BEACON_BOOTSTRAP (Coop. de Costureiras/Sapateiros HTML5 -> Aparelho DIN)\n+ Via 4 R0_GUEST Santuário de Vestuário Digno, Botas & Conserto Gratuito desde o Tick 0"]
    E["NodeEvolutionIntent\nEscala (Delta N_s, Delta N_p) + Adequação em 5 Pilares F_node em [0, 10.000 bp]\n+ Estágio I -> II -> III Liberação Zero-Stat (Canário de 10.000 Ticks no Oasis)"]
    D["NodeDecommissionIntent (Terminação Limpa em 6 Portões)\n1. Auditoria 0-Byte ramfs & Devolução | 2. Fitorremediação das Dornas\n3. Doação de Rolos/Couros | 4. Moldes & Exportação BBS+ | 5. L3=0 & Fronteira | 6. KMS <100ms"]
    G --> E --> D
```
