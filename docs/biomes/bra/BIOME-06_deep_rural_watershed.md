# Manual de Bioma `BIOME-06`: Bacia Rural Profunda, Fazenda Regenerada e Comuns de Pastagem × `NBIOME-02`/`08` (`v3.5`)

* **Par Canônico:** `BIOME-06` (*Bacia Rural Profunda, Fazenda Regenerada, Reforma Agroecológica & Campos*) × `NBIOME-02`/`08` (*Savana Tropical/Cerrado Berço de Aquíferos ou Pradarias/Pampas* — âncora de referência: **bacia Keyline de 400 hectares (`4.000.000 m²`) com silvipastagem e esponja de aquífero**, `~140` zeladores residentes agrupados em vila caminhável de terra/*Kigumi* abastecendo `2.400` moradores regionais pareados com grãos crioulos, leguminosas, lã/couros e vazão de base fluvial)
* **Modo de Autoridade de Governança:** `STANDARD_NODE_VI_1_PLUS_R` ($N_s > R_i(t) + 2$, `fpicAncestralOptInOnlyVerified == false`)
* **Biomas Pareados para Fechamento Pleno:** `BIOME-01`/`02` (demanda urbana de grãos/fibras e mutirões regionais), `BIOME-04` (usinagem pesada e fundição), `BIOME-05` (consolidação periurbana e hortas), `BIOME-08` (ligas solares), `BIOME-11` (madeira estrutural florestal)
* **Idiomas:** [EN (Canônico)](../BIOME-06_deep_rural_watershed.md) · **🇧🇷 PT-BR** · [🇨🇦 FR-CA](../qc/BIOME-06_deep_rural_watershed.md)
* **Consoles `v3.5` Ativos:** `/l6/gamma/hearth-pantry-console`, `/l6/beta/depot-totem-console`, `/l6/eta/silviculture-kiln-console`, `/l6/chi/clinic-telemed-console`, `/l6/iota/seed-ark-console`, `/l6/omicron/wildkin-corridor-console`, `/l6/tau/waystation`

---

## 1. Sobreposição `BiomeAdaptationProfileV50` em Mundo Fechado (JSON-LD, Inteiros SI 64 bits)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:biome-profile:biome06-nbiome02-watershed:v35",
  "@type": "col:BiomeAdaptationProfileV50",
  "col:humanBiomeId": "BIOME-06",
  "col:naturalBiomeId": "NBIOME-02",
  "col:secondaryNaturalBiomeId": "NBIOME-08",
  "col:governanceAuthorityMode": "STANDARD_NODE_VI_1_PLUS_R",
  "col:targetResidentCount": 140,
  "col:peeredRegionalResidentsServedCount": 2400,
  "col:parcelAreaM2": 4000000,
  "col:maxFloorSlabLoadMgPerM2": 1000000000,
  "col:dayAcousticCeilingCb": 650,
  "col:nightAcousticCeilingCb": 350,
  "col:ambientDesignTempMinMk": 258150,
  "col:ambientDesignTempMaxMk": 311150,
  "col:waterAutonomyFloorMlPerPersonDay": 45000,
  "col:ecologicalRiverWeirMinBp": 8000,
  "col:keylineSwaleAndDamStorageL": 6500000,
  "col:blackoutLifelineBatteryWh": 180000,
  "col:wbgtOutdoorShiftInversionRequired": true,
  "col:marineCorrosionOrIp65SealingRequired": false,
  "col:permafrostOrFloodPulseElevationMm": 0,
  "col:fpicAncestralOptInOnlyVerified": false,
  "col:peeredBiomeIds": [
    "BIOME-01",
    "BIOME-04",
    "BIOME-05",
    "BIOME-08",
    "BIOME-11"
  ],
  "col:attachedLensIds": [
    "LENS-BETA-ETA-WELLSPRING",
    "LENS-ETA-STILLWATER",
    "LENS-OMICRON-WILDKIN",
    "LENS-CHI-STEADY-LIGHT",
    "LENS-UPSILON-REFUGE",
    "LENS-IOTA-SOCRATIC-TUTOR",
    "LENS-TAU-WAYSTATION"
  ],
  "col:attachedConsoleRoutes": [
    "/l6/gamma/hearth-pantry-console",
    "/l6/beta/depot-totem-console",
    "/l6/eta/silviculture-kiln-console",
    "/l6/chi/clinic-telemed-console",
    "/l6/iota/seed-ark-console",
    "/l6/omicron/wildkin-corridor-console",
    "/l6/tau/waystation"
  ],
  "col:franchisePackageCid": "urn:cid:bafkreibiome06nbiome02watershedv35"
}
```

---

## 2. Alocação Espacial e Cinco Fluxos Metabólicos (Orçamentos Inteiros Exatos de 64 bits)

A bacia rural profunda transforma uma antiga fazenda degradada ou monocultura compactada (`4.000.000 m²` = `400 ha`) em uma **esponja continental de aquífero, celeiro perene e vila rural de cuidado** (`40–120 km` além da faixa metropolitana diária):

1. **Pessoas e Vila Anti-Isolamento (`Tau` *Passarela*, `Zeta`, `Delta`, `Phi`, `Chi`, `Kappa`):**
   * **Núcleo de Vila Agrupada (`8 ha`) contra a Solidão Dispersa:** Em vez de isolar famílias a quilômetros de distância, todas as `~48` moradias de terra/*Kigumi* agrupam-se num raio caminhável de `300 m` em torno do moinho e cozinha `Gamma`, da escola-bacia `Delta`, das varandas térreas sem degraus `Phi` e da casa de banho `Zeta` (`>= 500 bp` de suítes de refúgio permanentes, `R0_INTERIOR_DARK`, piso noturno de `350 cB`).
   * **Clínica Rural de Estabilização de Trauma e Telemedicina (`Chi`):** Como o hospital regional mais próximo fica a `60–110 km` por estradas de terra, a vila opera uma sala `Chi` de estabilização com ensaios `HPLC` offline, cadeia de frio de vacinas/hemocomponentes apoiada por bateria por `72 h` (`[275.150, 281.150] mK`) e telemedicina cifrada por micro-ondas com pares cirúrgicos urbanos.
2. **Coisas, Grãos Crioulos e Fibras (`Gamma`, `Eta`, `Nu`, `Beta`, `Iota`):**
   * **Silvipastagem, Grãos Perenes e Arca de Sementes Regional (`180` dias):** `240 ha` de silvipastagem rotacionada em curvas Keyline (`>= 35 d` de descanso, `syntheticPesticideUg == 0`, `humanEdibleGrainFedMg == 0`) + `80 ha` de grãos crioulos, leguminosas e oleaginosas em plantio direto (`coverCropLivingSoilSealed == true`) abastecem silos herméticos ventilados (`<= 1.200 bp` de umidade) e uma **Arca de Sementes Crioulas** subterrânea `Iota` (zero travas proprietárias/transgênicas).
   * **Consolidação Ferroviária/Prancha Elétrica Clarke-Wright:** Viagens semanais consolidadas `Beta` em caminhão-prancha elétrico ou ramal ferroviário exportam sacas de grãos, lã/linho lavado e couros ao tanino vegetal `Nu` (`humaneNoseToTailZeroWasteActive == true`) para `BIOME-04`/`05`, retornando com peças usinadas `Alpha`/`Theta` e estruvita/biocarvão limpo `Mu`.
3. **Água e Coexistência Silvestre (`Beta` *Manancial*, `Eta` *Águas Calmas*, `Omicron` *Fauna Irmã*, `Upsilon`):**
   * **Esponja de Aquífero Keyline (`6.500.000 L`) + Vertedouro de Cabeceira `>= 8.000 bp`:** `72 ha` de matas ciliares restauradas (`F_eco > 0`), subsolagem Keyline, valas de infiltração em nível e barraginhas permeáveis de madeira infiltram enxurradas da estação chuvosa no lençol freático—mantendo rios metropolitanos a jusante acima de `ecologicalRiverWeirMinBp >= 8000` (`TRNS-02`) na seca.
   * **Barreiras Não Letais *Fauna Irmã*:** Bebedouros de fauna no corredor externo, cercas de colmeias, cercas vivas espinhosas nativas e cães guardiões de rebanho (`MutualisticWildlifeCoexistenceAndBufferIntent`, `LENS-OMICRON-WILDKIN`) eliminam iscas envenenadas e abate de predadores.
4. **Dados, Malha e Bibliotecas Offline (`Zero`, `Iota`, `Beta`, `Epsilon`):**
   * **Micro-Ondas Multi-Salto + LoRa `915 MHz` / HF Reticulum DTN:** Repetidores solares em topos de morro vencem `40–120 km` até `BIOME-05` sem dependência de operadoras celulares ou satélites comerciais (`gpsTrackingHardwareInstalled == false`). A vila mantém réplica completa isolada das **Três Bibliotecas Soberanas** (`Zero`/`Iota`) e mapas offline `AutonomousRoamLeaseV50`.
5. **Exergia e Térmica (`Mu`, `Upsilon`, `Eta`, `Gamma`):**
   * **Eólica de Morro + Fotovoltaica de Galpão (`120 kWp`) + Cogeração de Biodigestor + `180 kWh` LFP:** Telhados de galpões, turbinas eólicas de crista e biodigestores `Mu` de esterco/restos culturais alimentam secadores solares de grãos, tratores/carretas elétricas e banco vitalício de `180.000 Wh` LiFePO4 (`>= 3.500 bp` = `63.000 Wh` reservados à sala de trauma `Chi`, bombas d'água e servidores `Zero`/`Iota`).

---

## 3. Roteiro de Partida: Estágio 1 $\to$ Estágio 2 $\to$ Estágio 3

* **Estágio 1 (Meses 1–9 — Subsolagem Keyline, Núcleo de Vila e Acolhimento *Passarela*):** Cinco famílias fundadoras e mutirões agroecológicos urbanos de `BIOME-01`/`05` abrem as primeiras valas Keyline (`1.200.000 L`), cercam margens degradadas para regeneração ciliar, erguem o mastro LoRa/micro-ondas no morro e abrem o paiol de grãos `Gamma` e a sala de primeiros socorros `Chi`.
* **Estágio 2 (Meses 9–36 — Microrrede de `120 kWp`, Silos e Corredores *Fauna Irmã*):** Expandir valas e barraginhas para `6.500.000 L`, comissionar o banco `180 kWh` LFP + cogeração de biodigestor, construir silos herméticos + Arca de Sementes `Iota`, plantar `72 ha` de mata ciliar e aceiros verdes e iniciar a consolidação elétrica semanal `Beta`.
* **Estágio 3 (Anos 3–10 — Fundo Agrário Perpétuo e Pacto de Bacia `Horizons: Towns`):** Bloquear os `400 ha` em fideicomisso agrário perpétuo (`RPPN` + *Assentamento Agroecológico* / `FUS` `C.c.Q. art. 1270`), registrando pactos vinculantes `Omega` de recarga de aquífero no Livro-Contábil com cidades a jusante (`internalRentBcc == 0`).

---

## 4. Carapaça Jurídica Multi-Jurisdição (`Cenário Epsilon`)

* **Brasil (`PT-BR`):** *Código Florestal* (`Lei 12.651/2012` *APP* e *Reserva Legal* `>= 20%–35%` no Cerrado), **`RPPN`** do *SNUC* (`Lei 9.985/2000`) de conservação perpétua, *Lei 11.326/2006* (Agricultura Familiar/Agroecológica), *Lei 5.764/1971* (cooperativa agrária), conformidade *ANVISA* / *CONAMA* de biodigestores e *LGPD*.
* **Quebec (`FR-CA`):** Proteção agrícola **`CPTAQ`** (`RLRQ c. P-41.1`), fideicomisso **`FUS`** (`C.c.Q. art. 1270`), faixas ripárias e piso de captação *LQE* (`RLRQ c. Q-2`), *Coopérative agricole* (`RLRQ c. C-67.2`) e *Loi 25* (`RLRQ c. P-39.1`).

---

## 5. Manuais Operacionais de Crise Trans-Cenários (`B06-01`–`B06-03`)

### `B06-01` — Frente de Incêndio de Pasto/Cerrado na Seca Avança Sobre os `400 ha`
1. **Cadeia:** Sensor de Incêndio de Crista `Upsilon` $\to$ Aceiro Verde / Biocarvão `Eta` $\to$ Refúgio da Vila `Zeta`/`Chi`.
2. **Resposta:** Sensores LoRa térmicos e de fumaça nos morros alertam os `140` zeladores (`>= 90 min` de antecedência); rebanhos são rotacionados para piquetes internos irrigados junto aos açudes Keyline (`6.500.000 L`), aspersores por gravidade umedecem o aceiro verde de `20 m` e o anel de muros de terra da vila, e `Chi` ativa salas de ar filtrado sob pressão positiva (`<= 25 ug/m³` PM2.5) para idosos (`Phi`) e crianças (`Delta`).

### `B06-02` — Trauma Agrícola Grave a `75 km` do Hospital Regional Durante Queda de Barreira na Estrada
1. **Cadeia:** Estabilização Rural `Chi` $\to$ Telemedicina Cifrada por Micro-Ondas `Epsilon` $\to$ Evacuação por Esteira Elétrica/Aérea `Beta`.
2. **Resposta:** Paramédicos locais `Chi` estabilizam hemorragia e vias aéreas na sala de trauma sob bateria (`63.000 Wh` vitais) enquanto conectam via micro-ondas soberana `5/24 GHz` com um cirurgião pareado urbano; `Beta` aciona veículo elétrico sobre esteiras de baixa pressão no solo ou coordena remoção aeromédica estatutária (`Epsilon`) sem depender de sinal celular comercial.

### `B06-03` — Seca Prolongada Aproxima Córrego de Cabeceira do Piso `8.000 bp` e Gera Atrito Fauna-Rebanho
1. **Cadeia:** Trava de Vertedouro `Beta TRNS-02` $\to$ Corredor *Fauna Irmã* `Omicron` $\to$ Assembleia de Bacia `Psi`.
2. **Resposta:** Intertravamentos automáticos de régua fluviométrica interrompem toda captação direta do córrego assim que a vazão encosta em `ecologicalRiverWeirMinBp == 8000`, migrando a vila exclusivamente para os açudes Keyline (`6.500.000 L`); em paralelo, zeladores reabastecem os bebedouros externos de fauna (`LENS-OMICRON-WILDKIN`) para que animais silvestres não precisem invadir currais ou lavouras (`0` retaliação letal).
