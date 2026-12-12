# Manual de Bioma `BIOME-10`: Rua Mista Caminhável de Baixa-Média Altura (*Missing Middle* / *Prédinhos* e *Plexes*) × `NBIOME-06`/`09` (`v3.5`)

* **Par Canônico:** `BIOME-10` (*Prédinhos/Plexes Caminháveis de 2–6 Andares com Comércio Térreo*) × `NBIOME-06`/`09` (*Floresta Temperada / Inverno Boreal* — âncora de referência: **quarteirão misto de inverno em Montreal (*Plateau / Rosemont*)**, 12 *triplexes/fourplexes* geminados = `42` apartamentos + `6` lojas térreas ativas, `~110` moradores, *ruelle verte* interna compartilhada, **zero ponto único de falha de elevadores**)
* **Modo de Autoridade de Governança:** `STANDARD_NODE_VI_1_PLUS_R` ($N_s > R_i(t) + 2$, `fpicAncestralOptInOnlyVerified == false`)
* **Biomas Pareados para Fechamento Metabólico:** `BIOME-04` (galpão pesado `Alpha`/`Theta` em `<= 1.200 m`), `BIOME-05` (fazenda periurbana de porão de inverno `Gamma` e manejo `Eta` via rota cargueira `Beta`)
* **Idiomas:** [EN (Canônico)](../BIOME-10_missing_middle.md) · **🇧🇷 PT-BR** · [🇨🇦 FR-CA](../qc/BIOME-10_missing_middle.md)
* **Consoles `v3.5` Ativos:** `/l6/zeta/vestibule-bathhouse-console`, `/l6/gamma/hearth-pantry-console`, `/l6/delta/nursery-wayfinder-board`, `/l6/alpha/workshop-crib-console`, `/l6/beta/depot-totem-console`, `/l6/lambda/cultural-press-console`, `/l6/epsilon/coworking-carapace-console`, `/l6/tau/waystation`

---

## 1. Pacote de Sobreposição `BiomeAdaptationProfileV50` em Mundo Fechado (JSON-LD, Inteiros SI de 64 Bits)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:biome-profile:biome10-nbiome06-montreal:v35",
  "@type": "col:BiomeAdaptationProfileV50",
  "col:humanBiomeId": "BIOME-10",
  "col:naturalBiomeId": "NBIOME-06",
  "col:secondaryNaturalBiomeId": "NBIOME-09",
  "col:governanceAuthorityMode": "STANDARD_NODE_VI_1_PLUS_R",
  "col:targetResidentCount": 110,
  "col:residentialUnitsCount": 42,
  "col:groundStorefrontBaysCount": 6,
  "col:floorsCount": 4,
  "col:maxFloorSlabLoadMgPerM2": 250000000,
  "col:dayAcousticCeilingCb": 480,
  "col:nightAcousticCeilingCb": 350,
  "col:ambientDesignTempMinMk": 243150,
  "col:ambientDesignTempMaxMk": 308150,
  "col:waterAutonomyFloorMlPerPersonDay": 25000,
  "col:winterFrostProtectedBurialDepthMm": 1800,
  "col:blackoutLifelineBatteryWh": 48000,
  "col:wbgtOutdoorShiftInversionRequired": false,
  "col:marineCorrosionOrIp65SealingRequired": true,
  "col:permafrostOrFloodPulseElevationMm": 0,
  "col:fpicAncestralOptInOnlyVerified": false,
  "col:peeredBiomeIds": [
    "BIOME-04",
    "BIOME-05"
  ],
  "col:attachedLensIds": [
    "LENS-ZETA-PORCHLIGHT",
    "LENS-XI-KINTSUGI",
    "LENS-OMICRON-KINDRED",
    "LENS-DELTA-WAYFINDER",
    "LENS-KAPPA-GUILDMARK",
    "LENS-BETA-ETA-WELLSPRING",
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
  "col:franchisePackageCid": "urn:cid:bafkreibiome10nbiome06montrealv35"
}
```

---

## 2. Alocação Espacial e os Cinco Fluxos Metabólicos (Orçamentos Inteiros de 64 Bits)

Uma rua mista caminhável de 3–4 andares é o tecido urbano de maior resiliência humana: **zero dependência de elevadores**, lojas térreas ensolaradas e uma alameda verde interna sem carros (*ruelle verte*). As 6 lojas térreas especializam-se em uma **Rua de Guildas e Terceiros Lugares** enquanto os apartamentos superiores seguem 100% **`R0_INTERIOR_DARK`** protegidos por painéis acústicos *Kigumi* (`Scenario Xi`, teto noturno `<= 350 cB` nos andares de cima):

1. **Pessoas (`Zeta`, `Omicron`, `Delta`, `Phi`, `Lambda`, `Tau` *Passarela*):**
   * **Seis Lojas Térreas Especializadas (`R0_GUEST` Poroso de Dia / Silencioso à Noite):** Loja 1: padaria de fermentação natural e cozinha de sopas `Gamma`; Loja 2: núcleo infantil NFC de dois adultos `Delta` + quadro *Desbravador* (`CHLD-01`/`05`); Loja 3: oficina *Kintsugi* e biblioteca de ferramentas `Alpha` (`0 BCC`, `<= 480 cB`); Loja 4: ateliê de lã de inverno `Nu` e salão acústico/tipografia `Lambda` (*Folia*); Loja 5: carapaça jurídica/coworking `Epsilon` + sala privada *Passarela* de chegada/imigração (`WAY-07`); Loja 6: sauna de cedro e piscina `313.150 mK` (`40,0 °C`) `Zeta` aquecida por calor residual de `Zero`/`Gamma`.
   * **Porto Seguro e Equidade Térrea para Idosos:** `3` de `42` unidades (`⌊3 * 10000 / 42⌋ = 714 bp >= 500 bp`) mantidas como suítes térreas de refúgio (`SHLT-02`, `KIN-01`), somadas a trocas voluntárias *Luz de Varanda* (`SHLT-05`) evitando que idosos (`Phi`) enfrentem escadas externas congeladas.
2. **Coisas e Nutrição (`Gamma`, `Alpha`, `Nu`, `Kappa`):**
   * **Porão de Inverno de 90 Dias:** Os porões de pedra mantêm naturalmente `276.150–281.150 mK` (`+3..+8 °C`), estocando `21.780.000 kcal` (`100` dias para `110` moradores a `2.200 kcal/dia`, `>= 90 dias` APROVADO) de abóboras, batatas, ervilha seca, trigo e fermentados, servindo `>= 1.000 bp` (`>= 12` tigelas/dia) de sopa e pão `R0_GUEST` (`FOOD-01`) com máscaras `BBS+` de 64 bits (`FOOD-02`).
   * **Berço de Retalhos e Rua de Reparo *Loi 29*:** A Loja 3 mantém rendimento `>= 8.500 bp`, empréstimo `0 BCC` e aprendizagem `Kappa` *Guildmark* (`<= 200 cm`, `APPR-01`) com `>= 1.500 bp` de reserva pessoal `R0`.
3. **Água (`Beta` *Nascente*, `Zeta`, `Eta`):**
   * **Águas Cinzas Protegidas Contra Gelo e `DWHR` (`1.800 mm`):** Com inverno a `243.150 mK` (`-30,0 °C`), zonas úmidas da *ruelle verte* e tubulações ficam abaixo da linha de geada (`1.800 mm`) sob cobertura isolante de neve/palha (`>= 259.200 s` HRT); a serpentina `DWHR` de cobre da Loja 6 recupera `>= 5.500 bp` (`6.000 bp` nominais) e câmaras de biochar mantêm `<= -25 Pa` (`SHLT-01`).
4. **Dados e Malha (`Zero`, `Iota`, `Epsilon`, `Beta`):**
   * **LAN Horizontal de Parede-Meia e Totem `VLAN 40`:** Um único link de fibra (`Epsilon`) distribui LAN isolada entre lojas; o totem de esquina `/l6/beta/depot-totem-console` exibe horários `STM`/`ARTM` via diodo unidirecional `VLAN 40` (`L7-BETA-GTFS-05`) com placas Braille `0 mW` aquecidas e áudio `Piper TTS` offline (`TRNS-03`).
5. **Exergia (`Beta`, `Alpha`, `Zeta`, `Upsilon`):**
   * **Microrrede CC de Telhados + Cascata de Calor Residual:** Telhados planos recebem `24 kWp` fotovoltaicos inclinados para escoar neve carregando banco `48.000 Wh` LiFePO4 (`>= 3.000 bp` = `14.400 Wh` de reserva vital `CSA C22.3`). Servidores `Zero`/`Epsilon` e chaminés de padaria `Gamma` (`+4.500 mK`) pré-aquecem a casa de banhos e prumadas superiores (`Alpha` Planta 4).

---

## 3. Roteiro de Partida Estágio 1 $\to$ Estágio 2 $\to$ Estágio 3

* **Estágio 1 (Meses 1–6 — Entrada Segura via *Ruelle Verte*):** Cinco amigos em 2–3 *plexes* iniciam *Limiar*/*Passarela*, transformam um galpão de quintal na biblioteca de ferramentas `Alpha` (`0 BCC`) e garagem de cargueiras `Beta`, fazem noites semanais de pão e sopa `Gamma` e acionam proteções `TAL` (`C.c.Q. art. 1957`) contra despejos especulativos e Airbnb ilegal (`CITQ`).
* **Estágio 2 (Meses 6–24 — Rateio de Lojas Térreas e Desacoplamento Acústico *Kigumi*):** Constituem *Coopérative de solidarité* (`RLRQ c. C-67.2`), instalam forros acústicos *Kigumi* (`<= 350 cB` noturno acima), abrem creche sem câmeras `Delta` (`S-4.1.1`) e café de reparo *Loi 29*, e conectam o ilhamento LiFePO4 `48 kWh` (`CSA C22.3`).
* **Estágio 3 (Anos 2–7 — Aquisição em `FUS` e Federação Biorregional):** Adquirem títulos dos *plexes* em **Fiducie d'utilité sociale (`FUS`, `C.c.Q. art. 1270`)** + *Coopérative d'habitation* (`internalRentBcc == 0` no Livro-Contábil), blindando moradias e lojas contra especulação e federando-se via `Pi` com `BIOME-04`/`BIOME-05`.

---

## 4. Carapaça Jurídica em Múltipla Jurisdição (`Cenário Epsilon`)

* **Quebec (`FR-CA` — Âncora Montreal):** `FUS` (`C.c.Q. art. 1270`) + *Coopérative d'habitation* / *Coopérative de solidarité* (`RLRQ c. C-67.2`), `TAL` (`C.c.Q. art. 1957`), `C.c.Q. art. 1974.1`, `CITQ` (`RLRQ c. H-1.01`), **Loi 29** (`RLRQ c. P-40.1`), *MAPAQ* (`RLRQ c. P-29`), *Hydro-Québec* `CSA C22.3` e *Loi 25* (`RLRQ c. P-39.1`).
* **Brasil (`PT-BR` — Espelho *Prédinho / Sobrado*):** *Associação de Moradores* / *FTER*, *Lei do Inquilinato* (`Lei 8.245/1991`), *ANVISA RDC 216/2004* e *LGPD* (`Lei 13.709/2018`).

---

## 5. Manuais Operacionais de Crise Trans-Cenários (`B10-01`–`B10-03`)

### `B10-01` — Tempestade de Gelo de 72 Horas a `-28 °C` e Apagão (*Crise du verglas*)
1. **Cadeia:** `Beta TRNS-05` $\to$ `Zeta SHLT-02` $\to$ `Gamma FOOD-01` $\to$ Refúgio Térmico `Upsilon`.
2. **Resposta:** O banco `48 kWh` LiFePO4 ilha (`CSA C22.3`, preservando `>= 3.000 bp` para bombas hidrônicas, frigos `Chi`/`Delta` e LoRa/DTN); o forno a lenha reserva da Loja 1 e a sauna da Loja 6 viram **Refúgio Térmico (`R0_GUEST`)** servindo sopa quente a `0 BCC` e mantendo encanamentos acima de `278.150 mK` (`+5 °C`) sem estouros.

### `B10-02` — Proprietário Especulativo Triplica Aluguel Comercial ou Ameaça *Renoviction*
1. **Cadeia:** Carapaça `Epsilon` `TAL`/`CITQ` $\to$ `Zeta SHLT-03` $\to$ Aquisição Cooperativa `Pi`.
2. **Resposta:** Guardiões `Epsilon` protocolam defesa no `TAL` (`C.c.Q. art. 1957`), denunciam conversão ilegal à `CITQ` e acionam o direito municipal de preferência (*droit de préemption*) + aquisição via `FUS` para retirar o *plex* do mercado especulativo.

### `B10-03` — Salão Acústico (`Lambda`) ou Oficina (`Alpha`) Ultrapassa `350 cB` no Berçário Superior (`Delta`) Após `21:00`
1. **Cadeia:** `Delta CHLD-03` $\to$ Hipervisor Envolvente `Zeta` $\to$ Toque Gentil `Psi`.
2. **Resposta:** O sensor SPL sem gravação pisca alerta âmbar no console da loja e pausa ferramentas motorizadas; música passa para acústico desplugado ou desce ao estúdio isolado no porão, preservando o sono de bebês e idosos acima.
