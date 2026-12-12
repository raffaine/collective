# Manual de Bioma `BIOME-04`: Galpão Comercial/Industrial Reconversível e Distrito Maker × `NBIOME-06`/`07` (`v3.5`)

* **Par Canônico:** `BIOME-04` (*Galpão Pós-Industrial de Vão Livre, Centro Comercial Ocioso e Polo de Guildas Pesadas*) × `NBIOME-06`/`07` (*Corredor Industrial Temperado/Marítimo* — âncora de referência: **galpão de vão livre de 2.400 m²**, barramento trifásico `380/480 V`, `150` artesãos/aprendizes diurnos + `12` suítes de zeladoria/refúgio em mezanino, servindo como espinha dorsal pesada para blocos urbanos pareados `BIOME-01`, `BIOME-02` e `BIOME-10`)
* **Modo de Autoridade de Governança:** `STANDARD_NODE_VI_1_PLUS_R` ($N_s > R_i(t) + 2$, `fpicAncestralOptInOnlyVerified == false`)
* **Biomas Pareados para Fechamento Metabólico:** `BIOME-01`/`02`/`10` (bairros residenciais que descarregam fabricação ruidosa e mineração urbana aqui), `BIOME-05`/`11` (madeira, fibras naturais e colheitas via frete elétrico `Beta`)
* **Idiomas:** [EN (Canônico)](../BIOME-04_brownfield_maker.md) · **🇧🇷 PT-BR** · [🇨🇦 FR-CA](../qc/BIOME-04_brownfield_maker.md)
* **Consoles `v3.5` Ativos:** `/l6/alpha/workshop-crib-console`, `/l6/kappa/guildmark-bench-console`, `/l6/theta/foundry-safety-console`, `/l6/mu/urban-mining-console`, `/l6/nu/textile-loom-console`, `/l6/chi/compounding-assay-console`, `/l6/epsilon/coworking-carapace-console`, `/l6/beta/depot-totem-console`

---

## 1. Pacote de Sobreposição `BiomeAdaptationProfileV50` em Mundo Fechado (JSON-LD, Inteiros SI de 64 Bits)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:biome-profile:biome04-nbiome06-brownfield:v35",
  "@type": "col:BiomeAdaptationProfileV50",
  "col:humanBiomeId": "BIOME-04",
  "col:naturalBiomeId": "NBIOME-06",
  "col:secondaryNaturalBiomeId": "NBIOME-07",
  "col:governanceAuthorityMode": "STANDARD_NODE_VI_1_PLUS_R",
  "col:targetDaytimeArtisanCount": 150,
  "col:caretakerSanctuarySuitesCount": 12,
  "col:warehouseFloorAreaM2": 2400,
  "col:threePhaseBusVoltageV": 480,
  "col:maxFloorSlabLoadMgPerM2": 2500000000,
  "col:dayAcousticCeilingCb": 850,
  "col:nightAcousticCeilingCb": 500,
  "col:ambientDesignTempMinMk": 253150,
  "col:ambientDesignTempMaxMk": 308150,
  "col:waterAutonomyFloorMlPerPersonDay": 25000,
  "col:roofRainwaterProcessCisternL": 120000,
  "col:blackoutLifelineBatteryWh": 160000,
  "col:wbgtOutdoorShiftInversionRequired": false,
  "col:marineCorrosionOrIp65SealingRequired": true,
  "col:permafrostOrFloodPulseElevationMm": 0,
  "col:fpicAncestralOptInOnlyVerified": false,
  "col:peeredBiomeIds": [
    "BIOME-01",
    "BIOME-02",
    "BIOME-05",
    "BIOME-10"
  ],
  "col:attachedLensIds": [
    "LENS-KAPPA-GUILDMARK",
    "LENS-XI-KINTSUGI",
    "LENS-BETA-ETA-WELLSPRING",
    "LENS-TAU-WAYSTATION",
    "LENS-PI-POLYCENTRIC-GUILD",
    "LENS-CHI-CLINICAL-ASSAY"
  ],
  "col:attachedConsoleRoutes": [
    "/l6/alpha/workshop-crib-console",
    "/l6/kappa/guildmark-bench-console",
    "/l6/beta/depot-totem-console",
    "/l6/zeta/vestibule-bathhouse-console",
    "/l6/tau/waystation"
  ],
  "col:franchisePackageCid": "urn:cid:bafkreibiome04nbiome06brownfieldv35"
}
```

---

## 2. Alocação Espacial e os Cinco Fluxos Metabólicos (Orçamentos Inteiros de 64 Bits)

Galpões pós-industriais possuem **lajes de piso reforçadas (`2.500 kg/m²`)**, pé-direito alto e energia trifásica `380–480 V` — absorvendo todo ruído pesado (`<= 850 cB` dia) e poeira que edifícios residenciais (`BIOME-01`/`02`/`10`) não comportam, enquanto remedeiam ilhas de concreto e solos industriais legados:

1. **Pessoas (`Kappa`, `Pi`, `Epsilon`, `Zeta`, `Sigma`, `Tau` *Passarela*):**
   * **Salão Policêntrico de Guildas (`Pi` + `Kappa`):** Seis baias isoladas — `Alpha` CNC/marcenaria/forno Modalidade 6 (`>= 1.500 bp` cota `R0`, `>= 8.500 bp` rendimento retalhos), fundição por indução `Theta`, mineração urbana e desmontagem `Mu`, teares Jacquard `Nu`, laboratório limpo de ensaio/formulação `Chi` e escritório cooperativo `Epsilon`. Toda máquina perigosa impõe elo UWB/BLE `<= 200 cm` (`<= 50 ms`, `APPR-01`) e banca cega `3-de-3` *Guildmark* (`APPR-03`).
   * **Mezanino de Zeladoria e Refúgio (`Zeta`):** `12` suítes desacopladas acusticamente (`2` suítes refúgio = `1.666 bp >= 500 bp`, `R0_INTERIOR_DARK`) abrigam zeladores e acolhimento emergencial (`SHLT-02`) com casa de banhos `Zeta` alimentada por calor residual da fundição.
2. **Coisas e Manufatura Circular (`Alpha`, `Theta`, `Mu`, `Nu`, `Chi`):**
   * **Mineração Urbana $\to$ Fundição $\to$ Berço de Retalhos:** Eletrodomésticos quebrados vindos de `BIOME-01`/`02`/`10` via furgões elétricos `Beta` entram na desmontagem `Mu` (cobre, alumínio, células LiFePO4, motores), seguem para refusão `Theta` ou reparo *Kintsugi* `Alpha` (esquemas abertos *Loi 29*, veto ético 72 h `>= 259.200 s`, `FAB-03`) e voltam aos bairros a `0 BCC`.
   * **Solo Contaminado Selado e Refeitório Limpo:** Nenhum alimento é plantado no solo industrial contaminado; canteiros de fitorremediação (salgueiros/girassóis) selam metais pesados enquanto um refeitório `Gamma` atende `150` pessoas (`0 BCC`, `>= 1.000 bp` `R0_GUEST`, máscaras `BBS+`).
3. **Água (`Beta` *Nascente*, `Zeta`, `Mu`):**
   * **Cisterna Industrial de `120.000 L`:** O telhado metálico de `2.400 m²` capta `>= 2.000.000 L/ano` em `120.000 L` para resfriamento em circuito fechado da fundição `Theta` e cubas `Nu` (zero descarte de metais em bueiros; água de lavagem fica em evaporadores de descarga líquida zero).
4. **Dados e Malha (`Zero`, `Iota`, `Epsilon`, `Beta`):**
   * **Núcleo Fabril Isolado:** Hospeda a biblioteca CAD/CAM aberta `Zero`, inferência aberta do *Tutor Socrático* `Iota` (`openSourceModelPreferred == true`) e despacho `VLAN 40` `Beta` — preservando cadernos BKT `R0` (`Kappa`) 100% locais.
5. **Exergia (`Beta`, `Theta`, `Alpha`, `Zeta`):**
   * **Solar `180 kWp` + Banco `160 kWh` LiFePO4 para Corte de Pico:** Telhado abriga `180 kWp` PV + `160.000 Wh` LiFePO4 (`>= 3.000 bp` = `48.000 Wh` reserva vital) absorvendo picos dos fornos de indução `Theta` e exportando `+4.500 mK` de calor residual para a casa de banhos `Zeta` e aquecimento de inverno.

---

## 3. Roteiro de Partida Estágio 1 $\to$ Estágio 2 $\to$ Estágio 3

* **Estágio 1 (Meses 1–6 — Galpão Compartilhado `Alpha`/`Mu`):** Três bairros (`BIOME-01`/`02`/`10`) rateiam uma baia ociosa de `400 m²` via `Epsilon`, instalam ciclone HEPA `SPS30` (`<= 50 ug/m^3`), sensores `IIS3DWB` (`<= 1.800.000 ug_rms`) e `/l6/alpha/workshop-crib-console` abrindo triagem *Kintsugi* e mineração urbana a `0 BCC`.
* **Estágio 2 (Meses 6–24 — Expansão Seis Baias e Solar de Cobertura):** Ocupam os `2.400 m²`, ativam fundição `Theta`, teares `Nu`, laboratório `Chi`, `180 kWp` PV + `160 kWh` LiFePO4 e rotas elétricas diárias `Beta`.
* **Estágio 3 (Anos 2–7 — Propriedade Industrial em `FUS` / Cooperativa e Federação `Pi`):** Transferem o imóvel para **Fiducie d'utilité sociale (`FUS`)** ou cooperativa industrial (`internalRentBcc == 0` no Livro-Contábil), impedindo conversão especulativa em lofts de luxo.

---

## 4. Carapaça Jurídica em Múltipla Jurisdição (`Cenário Epsilon`)

* **Quebec (`FR-CA`):** Zoneamento industrial e remediação ambiental (*MELCCFP* `RLRQ c. Q-2`), *CNESST*/*RSST* (`RLRQ c. S-2.1, r. 13`), `CCQ` (`R-20`) & `PAMT`/`RAC`, **Loi 29** (`RLRQ c. P-40.1`), `FUS` (`C.c.Q. art. 1270`) e *Loi 25* (`RLRQ c. P-39.1`).
* **Brasil (`PT-BR`):** *NR-12* e *NR-15* (segurança/poeira/ruído), *PNRS* (`Lei 12.305/2010`, logística reversa de eletrônicos), normas *CETESB* de áreas contaminadas, *Cooperativa de Trabalho/Produção* (`Lei 12.690/2012`) e *LGPD* (`Lei 13.709/2018`).

---

## 5. Manuais Operacionais de Crise Trans-Cenários (`B04-01`–`B04-03`)

### `B04-01` — Foco Legado de Metais Pesados / Hidrocarbonetos Descoberto em Escavação no Pátio
1. **Cadeia:** Contenção `Mu` $\to$ Protocolo *MELCCFP*/*CETESB* `Epsilon` $\to$ Selo Rígido `Gamma`.
2. **Resposta:** Obra paralisa imediatamente; solo é selado sob capa impermeável de argila/concreto (zero dispersão de poeira), nenhum cultivo alimentar entra no chão e canteiros certificados de fitorremediação documentam o confinamento.

### `B04-02` — Pico Simultâneo de Forno `Theta` e CNC `Alpha` Dispara Limite HEPA `<= 50 ug/m^3` ou Trifásico
1. **Cadeia:** `Alpha FAB-02` $\to$ Intertravamento `Theta` $\to$ Corte de Pico `Beta` LiFePO4.
2. **Resposta:** O hipervisor de energia descarrega o banco `160 kWh` LiFePO4 para cobrir o pico de indução enquanto o ciclone HEPA sobe a 100%; cortes CNC não urgentes pausam até PM2.5 cair `<= 35 ug/m^3`.

### `B04-03` — Reajuste Tributário ou Incorporação Ameaça Desalojar o Galpão
1. **Cadeia:** Carapaça `Epsilon` `FUS`/Cooperativa $\to$ Solidariedade `Pi` $\to$ Auditoria de Utilidade Cívica `Kappa`.
2. **Resposta:** `Epsilon` aciona proteções municipais de economia social e isenções para escolas/oficinas sem fins lucrativos (`RLRQ c. F-2.1`), apoiado pelos bairros pareados `BIOME-01`/`02`/`10` exercendo compra coletiva em `FUS`.
