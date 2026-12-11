# Módulo 03: Lentes de Aplicação da Camada 6 — Cadernos GIS Offline, Lousas de Ensaio Duplo da Farmácia Viva & Painéis `0 mW` da Estufa Solar (`SCN-ETA-COPPICE`)

* **Cenário:** Cenário Eta — Agrofloresta Sintrópica Regenerativa, Talhadia Rotacional & Botica da Floresta (`SCN-ETA-COPPICE`)
* **Índice Pai:** [bra/detailed/README.md](./README.md) · [README Principal (PT-BR)](../README.md)

---

## 1. Filosofia de UI/UX Fenológica 94%-`DORMANT` & Tecnologia Calma

As interfaces do Cenário Eta movem-se no ritmo das árvores, do micélio e das estações — e não no ritmo frenético de relógios industriais:
1. **94% de Máquinas de Estado em Silêncio `DORMANT` ("A Assíntota $\TeX$"):** Como cepas de talhadia rebrotam ao longo de $5\text{ a }25\text{ anos}$ e pilhas de madeira curam por $6\text{ a }18\text{ meses}$ nas estufas solares, $94\%$ dos mais de $340$ fluxos do Cenário Eta permanecem em completo silêncio. O caderno de campo do guardião só desperta quando as sondas radiculares atingem a dormência da seiva ($\le 278.150\,\mathrm{mK}$ / $5{,}0\,^\circ\mathrm{C}$) ou os higrômetros da estufa atingem a umidade-alvo ($\le 1.200\,\mathrm{bp}$ / $\le 800\,\mathrm{bp}$).
2. **E-Ink Legível ao Sol & Plaquetas Físicas em Aço Inox 316L:** Talhões florestais profundos não possuem nem precisam de cobertura celular. Os guardiões levam cadernos GIS E-Ink offline com sincronização CRDT via `LoRa` (`Scenario Beta`) ao retornar ao galpão, e cravam plaquetas físicas de aço inox 316L no topo das toras e nas cepas de talhadia.
3. **Leitura Determinística Toxicológica `2-de-2` na Farmácia Viva:** Nenhum lote de cogumelos ou extrato fitoterápico pode imprimir rótulo de dispensação até que dois fitoterapeutas/químicos `T3` independentes do `Scenario Kappa` co-assinem a **Leitura Determinística (*Read-Back*)** confirmando `amatoxinConcentrationNg == 0` e `heavyMetalMaxPpb < 100`.

---

## 2. As Quatro Lentes de Aplicação da Camada 6 (`SCN-ETA-COPPICE`)

### 2.1 Lente 1: Caderno de Campo GIS Agroflorestal Offline & Lente de Linhagem da Cepa à Viga Kigumi (`EtaSyntropicCoppiceAndKilnNode` — `CoppiceToKigumiAndTonewoodMontageV50`)
```text
+------------------------------------------------------------------------------+
| [CENÁRIO ETA] CADERNO GIS AGROFLORESTAL OFFLINE & LINHAGEM CEPA-A-KIGUMI     |
| Talhão: B4 (SAF Sintrópico 7 Estratos: Castanheira/Eucalipto/Bracatinga)     |
| Motor Fenológico: 322 DORMANT / 18 ATIVOS (94,7% em Equilíbrio Silencioso)   |
+------------------------------------------------------------------------------+
| [ LEITURA DETERMINÍSTICA: HeavyTimberAndCoppiceIntent — Talhão B4 ]          |
|  * Polígonos de Santuário da Árvore-Mãe: 0 Interseção (VETO ÁRVORE-MÃE OK)   |
|  * Temp. Radicular de Dormência (7 dias): 276.150 mK (3,0 C <= 5,0 C)  [OK]  |
|  * Crescimento Basal Líquido na Bacia:    +2.450 bp (+24,5% >= +20,0%) [OK]  |
|  * Envelope Acústico de Avifauna:         620 cBC (<= 650 cBC Teto)    [OK]  |
+------------------------------------------------------------------------------+
| [ MONTAGEM ATIVA: CoppiceToKigumiAndTonewoodMontageV50 ]                     |
|  * Fertilidade Radicular: Água Cinza 72h (Zeta) + Biocarvão Curado (Mu)      |
|  * Pilha da Estufa Solar #07 (Vigas Estruturais Kigumi para Scenario Xi):    |
|    -> Umidade do Cerne: 1.150 bp (11,5% <= 12,0% Alvo) | Cura: 11 Meses      |
|    -> Envelope do Lote: storageVolumeCm3: 4.200.000 cm3 | Massa: 2.940,0 kg  |
|  * Pilha da Estufa Solar #09 (Cedro/Abeto de Luthieria para Scenario Lambda):|
|    -> Umidade do Cerne: 780 bp (7,8% <= 8,0% Alvo) | Plaqueta #ETA-14-089    |
+------------------------------------------------------------------------------+
|  [ CO-ASSINAR MANEJO DE TALHADIA ]   [ DESPACHAR GUINCHO/CARRETA BETA ]      |
+------------------------------------------------------------------------------+
```

### 2.2 Lente 2: Lousa de Ensaio Duplo `2-de-2` da Farmácia Viva & Medidor 1-em-4 de Extrativismo Ético (`EtaForestApothecaryAndMycologyNode` — `ForestApothecaryAndTanninMontageV50`)
Instalada na bancada analítica da Botica da Floresta (*Farmácia Viva*) na `VLAN 20`:

```text
+------------------------------------------------------------------------------+
| [NÓ DA BOTICA DA FLORESTA ETA] LOUSA DE ENSAIO DUPLO 2-DE-2 & COLETA 1-EM-4  |
| Montagem: ForestApothecaryAndTanninMontageV50 | Ensaio Via 4: 0 BCC          |
+------------------------------------------------------------------------------+
| 1. MEDIDORES DE EXTRATIVISMO ÉTICO 1-EM-4 (wildForagingQuotaMaxBp <= 2.500)  |
|  * Mancha A2 (Palmeira Juçara / Frutos): 1.800 bp / 2.500 bp (18,0%) [ABERTA]|
|    -> Envelope Colhido: 45.000 cm3 / 18.500.000 mg (82% Preservado p/ Fauna) |
|  * Mancha C1 (Cogumelos Silvestres):     2.500 bp / 2.500 bp [REPOUSO_FAUNA] |
+------------------------------------------------------------------------------+
| 2. LEITURA DETERMINÍSTICA: ATESTADO 2-DE-2 DA FARMÁCIA VIVA                  |
|  * Lote #AP-2026-88: Juba-de-Leão em Toras (Hericium) & Chá Pró-Lactação     |
|  * Ensaio ELISA & HPLC Amatoxina / Faloidina: 0 ng (Deve Ser 0 ng) [APROVADO]|
|  * Metais Pesados (Pb, Cd, As, Hg ICP/XRF):  14 ppb (< 100 ppb)    [APROVADO]|
|  * Envelope do Lote: storageVolumeCm3: 28.000 cm3 | transportMassMg: 16,40 kg|
|  * Roteamento da Montagem:                                                   |
|    -> Scenario Delta & Gamma: Infusões de Lactação p/ Casulos de 90 Dias     |
|    -> Scenario Chi: Tinturas Fitoterápicas Padronizadas da Farmácia Viva     |
|    -> Scenario Nu: Lote de Tanino Vegetal de Acácia/Angico (Curtume Zero-Cr) |
|  * Co-Signatários do Ensaio Duplo (dualAssaySignatoriesCount == 2):          |
|    -> Fitoterapeuta 1 (Kappa T3): Guardiã Raquel S. [ASSINADO NFC]           |
|    -> Químico 2       (Kappa T3): Guardião Mateus L.[ASSINADO NFC]           |
+------------------------------------------------------------------------------+
|  [ IMPRIMIR RÓTULOS 2-DE-2 ]   [ ENSAIO GRATUITO VIA 4 DE COGUMELOS/ERVAS ]  |
+------------------------------------------------------------------------------+
```

### 2.3 Lente 3: Painel E-Ink Biestável de `0 mW` de Umidade & Cura da Estufa Solar (`EtaSyntropicCoppiceAndKilnNode`)
Placa E-Ink biestável atualizada via NFC passivo fixada diretamente em cada pilha de madeira dentro do galpão da estufa solar:
* Exibe a espécie, ano da colheita de inverno/seca, polígono da cepa de origem, teto de umidade-alvo (`1.200 bp` para vigas *Kigumi* do `Scenario Xi` vs. `800 bp` para luthieria do `Scenario Lambda`), leitura atual do cerne e dimensões `MaterialStockLotV50` (`storageVolumeCm3`, `transportMassMg`).

### 2.4 Lente 4: Lente do Ciclo de Vida do Nó, Fitness $\mathcal{F}_{\mathrm{node}}$ & Isenção Fiscal `RPPN`/`ITR`
Exibe o score de 5 pilares $\mathcal{F}_{\mathrm{node}} \in [0, 10.000\,\mathrm{bp}]$, a fila de retrofits Estágio II `OpenKiln-1200bp` e serrarias elétricas brushless (`ProofOfStewardshipRetrofitRecordV50`) e o status da **redução de $70\%$ a $100\%$ do `ITR` ($\Phi_t = \text{R\$ } 0{,}00$)** via averbação de `RPPN` (`Lei 9.985/2000`) e Reserva Legal Sintrópica (`Lei 12.651/2012`).

---

## 3. Funtor Determinístico de Localização SI de Borda (`SCN-ETA-COPPICE`)

| Dimensão Ecológica / Física | Campo SI Inteiro Canônico L4 & Unidade | Exibição de Borda (Métrico / PT-BR) | Exibição de Borda (Imperial / US) | Invariante / Limite Constitucional |
| :--- | :--- | :--- | :--- | :--- |
| **Temp. Radicular de Dormência** | `soilDormancyTempMaxMk` ($\mathrm{mK}$) | $3{,}0\,^\circ\mathrm{C}$ ($276.150\,\mathrm{mK}$) | $37.4\,^\circ\mathrm{F}$ ($276,150\,\mathrm{mK}$) | $\le 278.150\,\mathrm{mK}$ ($5{,}0\,^\circ\mathrm{C}$) |
| **Crescimento Basal Líquido** | `basalAreaNetGrowthMinBp` ($\mathrm{bp}$) | $+24{,}50\%$ ($2.450\,\mathrm{bp}$) | $+24.50\%$ ($2,450\,\mathrm{bp}$) | $\ge +2.000\,\mathrm{bp}$ ($+20{,}0\%/\text{ano}$) |
| **Teto de Coleta 1-em-4** | `wildForagingQuotaMaxBp` ($\mathrm{bp}$) | $18{,}00\%$ ($1.800\,\mathrm{bp}$) | $18.00\%$ ($1,800\,\mathrm{bp}$) | $\le 2.500\,\mathrm{bp}$ ($25{,}0\%$ máx) |
| **Umidade na Estufa Solar** | `kilnTargetMoistureMaxBp` ($\mathrm{bp}$) | $11{,}50\%$ ($1.150\,\mathrm{bp}$) | $11.50\%$ ($1,150\,\mathrm{bp}$) | $\le 1.200\,\mathrm{bp}$ estrutural / $\le 800\,\mathrm{bp}$ luthieria |
| **Concentração de Amatoxina** | `amatoxinConcentrationNg` ($\mathrm{ng}$) | $0\,\mathrm{ng}$ | $0\,\mathrm{ng}$ | Deve ser igual a $0\,\mathrm{ng}$ (ensaio 2-de-2) |
| **Teto de Metais Pesados** | `heavyMetalMaxPpb` ($\mathrm{ppb}$) | $14\,\mathrm{ppb}$ ($< 100\,\mathrm{ppb}$) | $14\,\mathrm{ppb}$ ($< 100\,\mathrm{ppb}$) | $< 100\,\mathrm{ppb}$ (ensaio 2-de-2) |
| **Volume da Pilha de Madeira** | `storageVolumeCm3` ($\mathrm{cm}^3$) | $4{,}20\,\mathrm{m}^3$ ($4.200.000\,\mathrm{cm}^3$) | $148.3\,\mathrm{ft}^3$ ($4,200,000\,\mathrm{cm}^3$) | Vinculado a `MaterialStockLotV50` |
| **Massa da Pilha de Madeira** | `transportMassMg` ($\mathrm{mg}$) | $2.940{,}0\,\mathrm{kg}$ ($2{,}94 \times 10^9\,\mathrm{mg}$) | $6,481.6\,\mathrm{lb}$ ($2.94 \times 10^9\,\mathrm{mg}$) | Verificado contra carreta do `Beta` |


---

## 4. Prancha do Aprofundamento `v3.5`: *Console de Campo Água Serena & Talhadia* (`/l6/eta/stillwater-console`)

Disponível offline em tablets E-Ink de baixo consumo em talhões, estufas solares e mutirões de córregos, **`/l6/eta/stillwater-console`** conecta `CoppiceRotationalYieldAndKilnCureLedgerV50` e `StillwaterWatershedHealingAndSoilSpongeLedgerV50` em uma prancha calma fenológica e hidrológica:

```text
+------------------------------------------------------------------------------+
| [SCN-ETA] CONSOLE AGUA SERENA & TALHADIA (/l6/eta/stillwater-console)        |
+------------------------------------------------------------------------------+
| TALHADIA : CoppiceRotationalYieldAndKilnCureLedgerV50 | Talhao: B4 (Ano 10)  |
| BACIA    : StillwaterWatershedHealingAndSoilSpongeLedgerV50 | Dormente: 94%  |
+------------------------------------------------------------------------------+
| 1. SANTUARIO ARVORES-MAE & ESTUFA SOLAR DE TALHADIA                          |
|    Sobreposicao Arvores-Mae      : 0 (VETO INVIOLAVEL ATIVO)                 |
|    Sonda Dormencia Raiz          : 276.400 mK (<= 278.150 mK DORMENTE VERDE) |
|    Crescimento Area Basal        : +2.450 bp (>= +2.000 bp) | Safra: 35 m3   |
|    Estufa Solar (Calor Theta)    : 1.140 bp Estrutural / 780 bp Luteria [OK] |
| 2. HIDROLOGIA SOLO-ESPONJA AGUA SERENA & BIODIVERSIDADE                      |
|    Infiltracao Chuvas : 8.100 bp (>= 7.500 bp) | Recarga Aquifero: POSITIVA  |
|    Vazao Ecologica    : 8.600 bp (>= 8.000 bp) | Resfriamento    : -3.400 mK |
|    Corregos Renaturalizados      : ATIVO | Macroinvertebrados/Anfibios: ALTA |
| 3. COLETA ETICA 1-EM-4 & FARMACIA VIVA 2-DE-2                                |
|    Cota de Coleta Silvestre  : 1.850 bp (<= 2.500 bp Teto) [ABERTO]          |
|    Duplo Ensaio (2/2)        : Amatoxina 0 ng | Metais 38 ppb (< 100 ppb)    |
|    Trafico Fauna / Exoticos  : BANIDO | Privatizacao da Agua: BANIDA         |
+------------------------------------------------------------------------------+
| [ AUTORIZAR CORTE INVERNO ] [ LIBERAR ESTUFA ] [ ASSINAR 2/2 FARMACIA VIVA ] |
+------------------------------------------------------------------------------+
```
