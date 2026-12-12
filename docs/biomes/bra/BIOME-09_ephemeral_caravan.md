# Manual de Bioma `BIOME-09`: Caravana Efêmera, Enxame de Mutirão e Campo de Desastres × `NBIOME-10`/`11`/`12` (`v3.5`)

* **Par Canônico:** `BIOME-09` (*Bioma Efêmero, Caravana Móvel, Enxame de Mutirão & Campo de Resposta a Desastres*) × `NBIOME-10`/`11`/`12` (*Montanhas, Tundra/Frio Extremo e Corredores Costeiros/Pelágicos de Socorro* — âncora de referência: **vila modular *Kigumi* + lona técnica montada em `6 horas`**, `~120` zeladores/acolhidos (`10–300` em regime elástico) operando de `72 h` a `6 meses` com partida autônoma LFP `< 16 ms`, `0` geradores a diesel, UDDTs selados e restauração de solo `coverCropLivingSoilSealed == true` na desmontagem)
* **Modo de Autoridade de Governança:** `STANDARD_NODE_VI_1_PLUS_R` ($N_s > R_i(t) + 2$, `fpicAncestralOptInOnlyVerified == false`)
* **Biomas Pareados para Fechamento Pleno:** Qualquer bioma anfitrião ou atingido por desastre (`BIOME-01`..`11`), especialmente `BIOME-04` (guarda de reboques, kits pré-embalados e manutenção de baterias), `BIOME-05`/`06` (mantimentos de campo e compostagem termofílica dos barris UDDT) e `BIOME-07` (transporte fluvial/costeiro por barcaça)
* **Idiomas:** [EN (Canônico)](../BIOME-09_ephemeral_caravan.md) · **🇧🇷 PT-BR** · [🇨🇦 FR-CA](../qc/BIOME-09_ephemeral_caravan.md)
* **Consoles `v3.5` Ativos:** `/l6/upsilon/refuge-blackstart-console`, `/l6/pi/r2-capacity-board`, `/l6/chi/clinical-dispensary-console`, `/l6/mu/circular-yard`, `/l6/xi/kigumi-kintsugi-console`, `/l6/tau/waystation`

---

## 1. Sobreposição `BiomeAdaptationProfileV50` em Mundo Fechado (JSON-LD, Inteiros SI 64 bits)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:biome-profile:biome09-nbiome10-ephemeral-caravan:v35",
  "@type": "col:BiomeAdaptationProfileV50",
  "col:humanBiomeId": "BIOME-09",
  "col:naturalBiomeId": "NBIOME-10",
  "col:secondaryNaturalBiomeId": "NBIOME-11",
  "col:tertiaryNaturalBiomeId": "NBIOME-12",
  "col:governanceAuthorityMode": "STANDARD_NODE_VI_1_PLUS_R",
  "col:targetResidentCount": 120,
  "col:maxElasticSurgeResidentCount": 300,
  "col:parcelAreaM2": 6000,
  "col:maxModuleTransportMassMg": 450000000,
  "col:maxModuleStorageVolumeCm3": 36000000,
  "col:maxFloorSlabLoadMgPerM2": 250000000,
  "col:dayAcousticCeilingCb": 520,
  "col:nightAcousticCeilingCb": 360,
  "col:campGeneratorAcousticCeilingCb": 450,
  "col:ambientDesignTempMinMk": 243150,
  "col:ambientDesignTempMaxMk": 313150,
  "col:waterAutonomyFloorMlPerPersonDay": 25000,
  "col:blackStartSwitchoverMaxMs": 16,
  "col:blackoutLifelineBatteryWh": 140000,
  "col:wbgtOutdoorShiftInversionRequired": true,
  "col:marineCorrosionOrIp65SealingRequired": true,
  "col:permafrostOrFloodPulseElevationMm": 600,
  "col:fpicAncestralOptInOnlyVerified": false,
  "col:peeredBiomeIds": [
    "BIOME-01",
    "BIOME-02",
    "BIOME-04",
    "BIOME-05",
    "BIOME-06",
    "BIOME-07",
    "BIOME-11"
  ],
  "col:attachedLensIds": [
    "LENS-UPSILON-REFUGE",
    "LENS-XI-KINTSUGI",
    "LENS-CHI-STEADY-LIGHT",
    "LENS-BETA-WANDERER",
    "LENS-LAMBDA-REVEL",
    "LENS-RHO-LIVING-SHIELD",
    "LENS-TAU-WAYSTATION"
  ],
  "col:attachedConsoleRoutes": [
    "/l6/upsilon/refuge-blackstart-console",
    "/l6/pi/r2-capacity-board",
    "/l6/chi/clinical-dispensary-console",
    "/l6/mu/circular-yard",
    "/l6/xi/kigumi-kintsugi-console",
    "/l6/tau/waystation"
  ],
  "col:franchisePackageCid": "urn:cid:bafkreibiome09nbiome10ephemeralcaravanv35"
}
```

---

## 2. Alocação Espacial e Cinco Fluxos Metabólicos (Orçamentos Inteiros Exatos de 64 bits)

O `BIOME-09` materializa os **Enxames Efêmeros Trans-Cenários (`UniversalCrossScenarioEphemeralSwarmMontageV50`)** do `Cenário Pi` e o socorro de `Upsilon`/`Chi`—substituindo acampamentos lamacentos e sufocados por diesel por uma vila silenciosa de lixo zero erguida em `6 horas` (`6.000 m²` de pegada temporária):

1. **Pessoas, Dignidade e Silêncio Sem Diesel (`Xi`, `Nu`, `Zeta`, `Chi`, `Psi`, `Sigma`, `Lambda`):**
   * **Módulos *Kigumi* Sem Ferramentas + Lona Isolada:** Cada cápsula de dormitório (`<= 450 kg` = `450.000.000 mg`, `<= 36 m³` = `36.000.000 cm³` embalada) encaixa-se sobre estacas rosqueadas ajustáveis de `600 mm` (protegendo permafrost, solo alpino ou lama de enchente) com forros duplos de feltro de lã/cânhamo classificados até `243.150 mK` (`-30 °C`).
   * **Anel Concêntrico de Cuidado:** As cápsulas circundam a cozinha de campo por indução `Gamma`, a tenda de triagem/cadeia fria `Chi`, a Roda de Paz não mediada `Psi` e o pavilhão silencioso `Sigma` (`<= 360 cB` noturno / `<= 450 cB` nos skids de energia). Seja para companhia itinerante de teatro/música `Lambda`, mutirão sazonal de reflorestamento `Eta`, brigada de reparo `Pi` ou socorro climático, as travas de privacidade `R0` permanecem íntegras (`smartphonePermanentStorageForbidden == true`).
2. **Coisas e Envelope Logístico Inteiro Estrito (`Beta`, `Alpha`, `Pi`):**
   * **Interoperabilidade Conteinerizada em `mg`/`cm³`:** Cada módulo de cozinha, skid clínico, toldo solar e cabine UDDT obedece manifestos inteiros exatos de `storageVolumeCm3` e `transportMassMg`, permitindo transferir todo o campo de `120` pessoas entre reboques elétricos `Beta`, barcaças (`BIOME-07`) e vagões ferroviários sem guindastes nem paletes plásticos descartáveis.
3. **Água, Purificação UV e Saneamento Sem Fossa (`Upsilon`, `Mu`, `Eta` *Águas Calmas*):**
   * **Ultrafiltração/UV em Skid (`>= 25.000 mL/pessoa/dia`):** Skids compactos de cerâmica/ultrafiltração + LED UV-C convertem água turva de rio, degelo ou chuva em água potável verificada em `30 min` após a chegada.
   * **Barris Selados `Mu` UDDT (`0` Fossas Químicas):** Banheiros químicos e fossas abertas são proibidos (`0 mL` de lixiviado no lençol); barris UDDT selados sem odor rotacionam até o nó permanente `BIOME-05`/`06` mais próximo para compostagem termofílica Classe A (`>= 328.150 mK` / `72 h`), enquanto águas cinzas passam por calhas portáteis de biocarvão e brita.
4. **Dados, Mastro Pneumático e `DTN` HF/Aurora (`Zero`, `Iota`, `Rho`):**
   * **Mastro Pneumático de `12 m` + Três Bibliotecas Soberanas Offline:** Um mastro sobre reboque ergue uma redoma Wi-Fi/LoRa/Reticulum + rádio HF `DTN` resiliente a auroras e vales fechados (`AuroraResilientHfDtnCommsIntent`), carregando réplica completa offline dos manuais médicos, técnicos e jurídicos `Zero`/`Iota` (`gpsTrackingHardwareInstalled == false`).
5. **Exergia e Skids de Partida Autônoma `< 16 ms` (`Upsilon`, `Beta`):**
   * **Toldos Solares Enroláveis + Eólica Portátil + Skids `140 kWh` LFP:** Skids LiFePO4 de `140.000 Wh` (`blackStartSwitchoverMaxMs <= 16`, `>= 3.500 bp` = `49.000 Wh` travados para triagem/cadeia fria `Chi`, purificação UV e rádios `Zero`) aliados a painéis flexíveis e mini-eólicas verticais eliminam `100%` dos geradores a diesel (`campGeneratorAcousticCeilingCb <= 450`).

---

## 3. Roteiro de Partida: Estágio 1 $\to$ Estágio 2 $\to$ Estágio 3

* **Estágio 1 (Meses 1–4 — Kit de Reboque Único para `24` Pessoas):** Uma oficina `BIOME-04` pareada constrói um reboque elétrico homologado com `6` módulos *Kigumi*, skid LFP de `24 kWh`, purificador UV, `4` cabines `Mu` UDDT seladas e mastro LoRa `Zero`; validar em exercício comunitário de `72 h`.
* **Estágio 2 (Meses 4–18 — Caravana Completa de `120` Pessoas e Protocolos de Enxame):** Expandir para `5` reboques modulares (`140 kWh` LFP totais, tenda de triagem `Chi`, cozinha `Gamma`, forros térmicos), publicando os manifestos `mg`/`cm³` no `/l6/pi/r2-capacity-board` e no Livro-Contábil para despacho rápido `Pi`.
* **Estágio 3 (Anos 1,5–5 — Federação Regional de Caravanas de Ajuda Mútua):** Posicionar caravanas `BIOME-09` a cada `150 km` nos depósitos `BIOME-04`/`05`/`07` para que qualquer enchente, incêndio ou mutirão cívico receba uma vila completa de lixo zero em `6–12 horas` (`internalRentBcc == 0`).

---

## 4. Carapaça Jurídica Multi-Jurisdição (`Cenário Epsilon`)

* **Brasil (`PT-BR`):** Alinhamento à *Política Nacional de Proteção e Defesa Civil* (`Lei 12.608/2012`), protocolos de água potável e higiene de emergência da *ANVISA*, homologação viária *CONTRAN* para reboques modulares e *LGPD*.
* **Quebec (`FR-CA`):** Alinhamento à *Loi sur la sécurité civile* (`RLRQ c. S-2.3`), normas *CSA* para eletricidade portátil e lonas antichama, saneamento de campo com descarga zero (*LQE* `RLRQ c. Q-2`), higiene de cozinha móvel *MAPAQ* e *Loi 25* (`RLRQ c. P-39.1`).

---

## 5. Manuais Operacionais de Crise Trans-Cenários (`B09-01`–`B09-03`)

### `B09-01` — Nevasca de `243.150 mK` (`-30 °C`) ou Vendaval Alpino Atinge o Campo Montado
1. **Cadeia:** Trava de Tempestade `Upsilon` $\to$ Vedação Térmica `Xi` $\to$ Conservação Eólica/Bateria `Beta`.
2. **Resposta:** Zeladores reforçam tirantes contra vento, acoplam forros duplos de feltro de lã nos módulos *Kigumi*, desligam oficinas não essenciais para preservar os `49.000 Wh` vitais destinados ao aquecimento de abrigo e cadeia fria `Chi`, mantendo boletins `HF DTN` a cada `2 h` com nós anfitriões.

### `B09-02` — Demanda de Triagem em Desastre de Massa Supera a Capacidade de `120` Pessoas
1. **Cadeia:** Triagem Zero-LLM `< 500 ms` `Chi` $\to$ Convocação Regional de Enxame `Pi` $\to$ Transferência `Zeta`/`Tau`.
2. **Resposta:** `Chi` expande-se para regime elástico de `300` pessoas usando pavilhões comunitários enquanto o `/l6/pi/r2-capacity-board` aciona o reboque `BIOME-09` mais próximo (`<= 150 km`) e abre suítes permanentes de refúgio (`>= 500 bp`) nas cidades `BIOME-01`..`11` vizinhas via *Passarela*.

### `B09-03` — Desmontagem Rápida e Restauração de Solo sob Ordem de Evacuação em `12 h`
1. **Cadeia:** Desmontagem por Manifesto Inverso `Pi` $\to$ Lacre de Barris `Mu` $\to$ Selagem de Solo `Eta`.
2. **Resposta:** Estruturas *Kigumi* sem ferramentas são embaladas na ordem exata `mg`/`cm³` em `< 4 h`, barris UDDT lacrados embarcam por último no skid sanitário (`0` derramamentos), os furos das estacas recebem composto e sementes de cobertura nativa (`coverCropLivingSoilSealed == true`) e a caravana parte sem deixar plástico nem combustível.
