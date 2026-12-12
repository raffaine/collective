# Manual de Bioma `BIOME-02`: Bairro Horizontal Compacto, Casas Geminadas & *Vila* / *Mutirão* × `NBIOME-01`/`05` (`v3.5`)

* **Par Canônico:** `BIOME-02` (*Casas Geminadas de 1–3 Andares, Vielas Estreitas e Lajes Planas de Concreto*) × `NBIOME-01`/`05` (*Periferia Tropical Úmida / Mediterrâneo de Verão Quente* — âncora de referência: **conjunto compacto de 36 casas em *vila* / *mutirão***, `~140` moradores, *becos*/*vielas* de `1.200 mm`–`2.400 mm`, *lajes* conectadas e forte cultura oral de ajuda mútua)
* **Modo de Autoridade de Governança:** `STANDARD_NODE_VI_1_PLUS_R` ($N_s > R_i(t) + 2$, `fpicAncestralOptInOnlyVerified == false`)
* **Biomas Pareados para Fechamento Metabólico:** `BIOME-04` (galpão pesado `Alpha`/`Theta` em `<= 1.500 m`), `BIOME-05` (horta periurbana `Gamma` e madeira `Eta` via retransmissão de carrinhos elétricos estreitos `Beta`)
* **Idiomas:** [EN (Canônico)](../BIOME-02_horizontal_vila.md) · **🇧🇷 PT-BR** · [🇨🇦 FR-CA](../qc/BIOME-02_horizontal_vila.md)
* **Consoles `v3.5` Ativos:** `/l6/zeta/vestibule-bathhouse-console`, `/l6/gamma/hearth-pantry-console`, `/l6/delta/nursery-wayfinder-board`, `/l6/alpha/workshop-crib-console`, `/l6/beta/depot-totem-console`, `/l6/upsilon/storm-refuge-console`, `/l6/tau/waystation`

---

## 1. Pacote de Sobreposição `BiomeAdaptationProfileV50` em Mundo Fechado (JSON-LD, Inteiros SI de 64 Bits)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:biome-profile:biome02-nbiome01-vila:v35",
  "@type": "col:BiomeAdaptationProfileV50",
  "col:humanBiomeId": "BIOME-02",
  "col:naturalBiomeId": "NBIOME-01",
  "col:secondaryNaturalBiomeId": "NBIOME-05",
  "col:governanceAuthorityMode": "STANDARD_NODE_VI_1_PLUS_R",
  "col:targetResidentCount": 140,
  "col:residentialUnitsCount": 36,
  "col:floorsCount": 3,
  "col:maxAlleyVehicleWidthMm": 900,
  "col:maxFloorSlabLoadMgPerM2": 180000000,
  "col:dayAcousticCeilingCb": 550,
  "col:nightAcousticCeilingCb": 380,
  "col:ambientDesignTempMinMk": 281150,
  "col:ambientDesignTempMaxMk": 313150,
  "col:waterAutonomyFloorMlPerPersonDay": 25000,
  "col:lajeRainwaterCisternTotalL": 54000,
  "col:blackoutLifelineBatteryWh": 36000,
  "col:wbgtOutdoorShiftInversionRequired": true,
  "col:marineCorrosionOrIp65SealingRequired": true,
  "col:permafrostOrFloodPulseElevationMm": 600,
  "col:fpicAncestralOptInOnlyVerified": false,
  "col:peeredBiomeIds": [
    "BIOME-04",
    "BIOME-05"
  ],
  "col:attachedLensIds": [
    "LENS-ZETA-PORCHLIGHT",
    "LENS-XI-KINTSUGI",
    "LENS-DELTA-WAYFINDER",
    "LENS-OMICRON-KINDRED",
    "LENS-BETA-ETA-WELLSPRING",
    "LENS-UPSILON-REFUGE",
    "LENS-TAU-WAYSTATION",
    "LENS-LAMBDA-REVEL"
  ],
  "col:attachedConsoleRoutes": [
    "/l6/zeta/vestibule-bathhouse-console",
    "/l6/gamma/hearth-pantry-console",
    "/l6/delta/nursery-wayfinder-board",
    "/l6/alpha/workshop-crib-console",
    "/l6/beta/depot-totem-console",
    "/l6/tau/waystation"
  ],
  "col:franchisePackageCid": "urn:cid:bafkreibiome02nbiome01vilav35"
}
```

---

## 2. Alocação Espacial e os Cinco Fluxos Metabólicos (Orçamentos Inteiros de 64 Bits)

Bairros horizontais compactos, casas geminadas e *vilas* de *mutirão* têm **altíssima convivialidade de rua (*olhos na rua*)** e **lajes aproveitáveis**, mas sofrem com ilhas de calor nas lajes (`> 313.150 mK` / `40 °C`), enxurradas em vielas estreitas (`<= 900 mm` de largura útil) e precariedade de redes legadas. A quadra converte **lajes sombreadas conectadas** em parque solar/hídrico superior e **duas salas térreas de esquina** em cozinha de varanda, biblioteca de ferramentas e refúgio térmico mantendo todos os lares 100% **`R0_INTERIOR_DARK`**:

1. **Pessoas (`Zeta`, `Omicron`, `Delta`, `Phi`, `Lambda`, `Psi`, `Tau` *Passarela*):**
   * **Convivialidade de Viela e Laje (*Folia* / *Revel*):** Vielas sem carros (`<= 900 mm`) acolhem brincadeiras infantis, pipas em lajes sombreadas e bancos intergeracionais (`Delta` + `Phi` + `Lambda`), reservando `2` de `36` cômodos térreos (`⌊2 * 10000 / 36⌋ = 555 bp >= 500 bp`) como suítes permanentes de porto seguro (`SHLT-02`, `KIN-01`).
   * **Agência Juvenil *Desbravador* (*Wayfinder*):** A sala de esquina #2 une o núcleo infantil NFC sem câmeras (`Delta`) ao quadro *Desbravador* (`CHLD-05`) e mentorias *Guildmark* (`Kappa`) onde jovens constroem pérgolas de sombra e bancos solares.
2. **Coisas e Logística de Viela Estreita (`Beta`, `Gamma`, `Alpha`, `Nu`):**
   * **Micro-Logística de Viela (`<= 900 mm`):** `NarrowAlleyMicroLogisticsIntent` (`Beta` `v3.4`) transfere caixas `GN 1/1` das bicicletas cargueiras de `BIOME-05` na avenida para carrinhos elétricos 48 V de `<= 850 mm` (`120 kg`, caixa térmica `[274.150, 278.150] mK`, `gpsTrackingHardwareInstalled == false`).
   * **Cozinha de Esquina e Hortas de Laje:** A esquina #1 opera `/l6/gamma/hearth-pantry-console` atendendo `140` vizinhos com `>= 1.000 bp` (`>= 14` pratos/dia) `R0_GUEST`, despensa hermética de `90 dias` em tambores de farinha/feijão/arroz (`27.720.000 kcal` a `<= 1.200 bp` de umidade, `FOOD-03`) e canteiros leves de capilaridade nas lajes (`<= 140 kg/m^2` abaixo do teto de `180 kg/m^2`).
   * **Bancada *Kintsugi* e Biblioteca de Ferramentas:** Mural compartilhado (`0 BCC`, `<= 550 cB` dia) repara ventiladores, bombas d'água, bicicletas e eletrodomésticos (`FAB-04`); cortes ruidosos vão para `BIOME-04`.
3. **Água (`Beta` *Nascente*, `Zeta`, `Upsilon`):**
   * **Esponja Contra Enxurrada e `54.000 L` em Cisternas Distribuídas:** Trinta e seis telhados (`~1.800 m^2`) desviam trombas d'água para filtros de primeira chuva e `36 × 1.500 L` (`54.000 L` $\implies \lfloor 54000000 / (140 \times 25000) \rfloor = 15\,\mathrm{dias}$ de água potável/higiene) apoiados sobre paredes estruturais — amortecendo enchentes nas vielas e racionamentos públicos.
   * **Casa de Banhos `DWHR` e Valas Filtrantes:** Lavanderia/banho de esquina recupera `>= 5.500 bp` do calor de dreno (`Zeta`) e trata águas cinzas em jardineiras filtrantes de brita/juncos (`>= 259.200 s` HRT) com câmaras de biochar a `<= -25 Pa` (`SHLT-01`).
4. **Dados e Malha (`Zero`, `Iota`, `Beta`, `Epsilon`):**
   * **Malha Laje-a-Laje:** Repetidoras solares Wi-Fi/LoRa saltam de laje em laje servindo LAN offline apenas aos consoles de varanda (`/l6/*`), zero câmeras de vigilância (`surveillanceCamerasBanned == true`) e totem de ônibus `VLAN 40` na boca da viela (`TRNS-03`).
5. **Exergia e Resfriamento Térmico (`Sigma`, `Beta`, `Upsilon`):**
   * **Tinta de Cal Branca + `16 kWp` em Pérgolas + `36 kWh` LiFePO4:** Cal refletiva + pérgolas solares reduzem a temperatura sob as lajes em `5.000–7.000 mK` (`5–7 °C`), protegendo contra insolação (`Sigma` desloca trabalho pesado para `06:00–10:00` e `16:30–19:00`). O banco trava `>= 3.000 bp` (`10.800 Wh`) para a sala fria *Refúgio* HEPA/evaporativa (`Upsilon`), geladeiras `Chi` e iluminação de emergência das vielas.

---

## 3. Roteiro de Partida Estágio 1 $\to$ Estágio 2 $\to$ Estágio 3

* **Estágio 1 (Meses 1–6 — *Mutirão* de Teto Branco, Cisternas e Mural de Ferramentas):** Cinco famílias vizinhas pintam lajes com cal branca, interligam bombonas de chuva (*Nascente* Nível 1), abrem mural de ferramentas (`Alpha` `0 BCC`) e panelão semanal de feijoada + versão vegana (`Gamma`), ativando nó offline *Passarela* / *Limiar*.
* **Estágio 2 (Meses 6–24 — Carrinhos Elétricos de Viela, Sombra Solar e Esquina Comum):** Compartilham `16 kWp` solar + `36 kWh` LiFePO4 (`Beta`), montam cozinha `Gamma`, creche `Delta` e sala de alívio térmico `Upsilon`, e operam carrinhos de `<= 850 mm` ligados a `BIOME-05`.
* **Estágio 3 (Anos 2–7 — Trava Antiespeculativa via `TTC` / *Usucapião Coletivo* / `FUS`):** Consolidam posse coletiva permanente via **Termo Territorial Coletivo (`TTC`)** / *Usucapião Coletivo* (*Estatuto da Cidade*) ou **`FUS`** (`C.c.Q. art. 1270`), blindando a *vila* contra remoção imobiliária no Livro-Contábil (`internalRentBcc == 0`).

---

## 4. Carapaça Jurídica em Múltipla Jurisdição (`Cenário Epsilon`)

* **Brasil (`PT-BR` — Âncora *Vila / Mutirão*):** *Estatuto da Cidade* (`Lei 10.257/2001`, *Usucapião Especial Coletivo* / *ZEIS* / *TTC*), *Lei 14.300/2022* (geração distribuída compartilhada), *Lei Maria da Penha* (`Lei 11.340/2006`), *ANVISA RDC 216/2004* e *LGPD* (`Lei 13.709/2018`).
* **Quebec (`FR-CA` — Espelho Casas em Fileira):** `FUS` (`C.c.Q. art. 1270`), *Coopérative d'habitation* (`RLRQ c. C-67.2`), `TAL` (`C.c.Q. art. 1957`), *Loi 29* (`RLRQ c. P-40.1`), *MAPAQ* (`RLRQ c. P-29`) e *Loi 25* (`RLRQ c. P-39.1`).

---

## 5. Manuais Operacionais de Crise Trans-Cenários (`B02-01`–`B02-03`)

### `B02-01` — Tromba d'Água Tropical (`110 mm/2h`) com Alagamento de Viela (`+600 mm`)
1. **Cadeia:** Alerta `Upsilon` $\to$ Retenção em Cisternas `Beta` $\to$ `Zeta SHLT-02` $\to$ Evacuação `Phi`.
2. **Resposta:** As `36` cisternas seguram o pico inicial de `54.000 L`; quadros elétricos e baterias `36 kWh` LiFePO4 ficam elevados `>= 600 mm` acima da cota de cheia (`permafrostOrFloodPulseElevationMm == 600`); idosos (`Phi`) e bebês (`Delta`) sobem pelas passarelas secas entre 2ºs andares com refeições quentes `Gamma` e kits de trauma `Chi`.

### `B02-02` — Onda de Calor de 5 Dias a `313.150 mK` (`40,0 °C`) + Racionamento de Água
1. **Cadeia:** Inversão WBGT `Sigma` $\to$ Sala Fria *Refúgio* `Upsilon` $\to$ Cisternas *Nascente* `Beta`.
2. **Resposta:** Tarefas externas migram para alvorada/crepúsculo (`wbgtOutdoorShiftInversionRequired == true`); sala *Refúgio* de esquina opera resfriamento evaporativo/HEPA solar (`0 BCC`, aberta a idosos, bebês e trabalhadores de rua); os `54.000 L` entregam `25 L/pessoa/dia` filtrados em velas cerâmicas sem ágio.

### `B02-03` — Incorporadora Tenta Compra Fracionada para Demolir a *Vila*
1. **Cadeia:** Escudo `Epsilon` `TTC`/`ZEIS`/`FUS` $\to$ `Zeta SHLT-03` $\to$ Fundo Solidário `Pi`.
2. **Resposta:** Vizinhos acionam preempção coletiva *ZEIS* / `TTC` (`Epsilon`), cobrem o valor justo de saída de quem desejar mudar via fundo regional `Pi` e travam o imóvel permanentemente no fundo comunitário (`internalRentBcc == 0`) sem nenhum despejo.
