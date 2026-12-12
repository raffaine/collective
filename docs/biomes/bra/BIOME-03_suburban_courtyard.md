# Manual de Bioma `BIOME-03`: Lote Suburbano Conceitual e Quadra-Pátio × `NBIOME-06`/`08` (`v3.5`)

* **Par Canônico:** `BIOME-03` (*Quadra Suburbana de Casas Isoladas Integrada em Pátio Comum — Linha de Base de Referência*) × `NBIOME-06`/`08` (*Floresta Temperada / Campos e Pradarias* — âncora de referência: **quadra suburbana de 8 casas com cercas internas removidas**, `~28` moradores em oito lotes de `600 m²` = `4.800 m²` de pátio verde sem carros, quatro garagens duplas especializadas e suítes térreas de jardim)
* **Modo de Autoridade de Governança:** `STANDARD_NODE_VI_1_PLUS_R` ($N_s > R_i(t) + 2$, `fpicAncestralOptInOnlyVerified == false`)
* **Biomas Pareados para Fechamento Metabólico:** `BIOME-04` (fundição pesada `Theta` e usinagem industrial), `BIOME-05` (grãos regionais, madeira e silvipastagem via rota cargueira `Beta`)
* **Idiomas:** [EN (Canônico)](../BIOME-03_suburban_courtyard.md) · **🇧🇷 PT-BR** · [🇨🇦 FR-CA](../qc/BIOME-03_suburban_courtyard.md)
* **Consoles `v3.5` Ativos:** `/l6/zeta/vestibule-bathhouse-console`, `/l6/gamma/hearth-pantry-console`, `/l6/delta/nursery-wayfinder-board`, `/l6/alpha/workshop-crib-console`, `/l6/beta/depot-totem-console`, `/l6/kappa/guildmark-bench-console`, `/l6/omicron/kinship-safeharbor-slate`, `/l6/tau/waystation`

---

## 1. Pacote de Sobreposição `BiomeAdaptationProfileV50` em Mundo Fechado (JSON-LD, Inteiros SI de 64 Bits)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:biome-profile:biome03-nbiome06-courtyard:v35",
  "@type": "col:BiomeAdaptationProfileV50",
  "col:humanBiomeId": "BIOME-03",
  "col:naturalBiomeId": "NBIOME-06",
  "col:secondaryNaturalBiomeId": "NBIOME-08",
  "col:governanceAuthorityMode": "STANDARD_NODE_VI_1_PLUS_R",
  "col:targetResidentCount": 28,
  "col:residentialUnitsCount": 8,
  "col:unifiedCourtyardAreaM2": 4800,
  "col:specializedGaragesCount": 4,
  "col:maxFloorSlabLoadMgPerM2": 500000000,
  "col:dayAcousticCeilingCb": 550,
  "col:nightAcousticCeilingCb": 380,
  "col:ambientDesignTempMinMk": 253150,
  "col:ambientDesignTempMaxMk": 310150,
  "col:waterAutonomyFloorMlPerPersonDay": 30000,
  "col:subsurfaceCisternTotalL": 32000,
  "col:blackoutLifelineBatteryWh": 40000,
  "col:wbgtOutdoorShiftInversionRequired": false,
  "col:marineCorrosionOrIp65SealingRequired": false,
  "col:permafrostOrFloodPulseElevationMm": 0,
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
    "LENS-OMICRON-WILDKIN",
    "LENS-KAPPA-GUILDMARK",
    "LENS-BETA-ETA-WELLSPRING",
    "LENS-TAU-WAYSTATION"
  ],
  "col:attachedConsoleRoutes": [
    "/l6/zeta/vestibule-bathhouse-console",
    "/l6/gamma/hearth-pantry-console",
    "/l6/delta/nursery-wayfinder-board",
    "/l6/alpha/workshop-crib-console",
    "/l6/beta/depot-totem-console",
    "/l6/kappa/guildmark-bench-console",
    "/l6/omicron/kinship-safeharbor-slate",
    "/l6/tau/waystation"
  ],
  "col:franchisePackageCid": "urn:cid:bafkreibiome03nbiome06courtyardv35"
}
```

---

## 2. Alocação Espacial e os Cinco Fluxos Metabólicos (Orçamentos Inteiros de 64 Bits)

Bairros suburbanos sofrem com dependência de automóvel, desperdício de água em gramados e isolamento social — mas remover muros internos entre 8 lotes contíguos cria instantaneamente uma **vila-pátio de `4.800 m²` sem carros**, com garagens no piso térreo e solo pleno, mantendo os quartos voltados à rua silenciosos (`300–380 cB`) e 100% **`R0_INTERIOR_DARK`**:

1. **Pessoas (`Zeta`, `Omicron`, `Delta`, `Phi`, `Kappa`, `Tau` *Passarela*):**
   * **Quatro Garagens Duplas Especializadas:** Garagem 1: cozinha comunitária `Gamma`, forno a lenha/indução e despensa fria; Garagem 2: oficina de madeira/CNC `Alpha` + biblioteca de ferramentas `0 BCC` (`<= 850 cB` com isolamento acústico diurno, reduzida nas sonecas `Delta`) + bancada `Kappa` *Guildmark* (`<= 200 cm`); Garagem 3: ateliê de costura `Nu` + creche NFC de dois adultos `Delta` e quadro *Desbravador* (`CHLD-05`); Garagem 4: sauna de cedro (`358.150 mK`) e hidroterapia `Zeta` (`313.150 mK`).
   * **Edículas de Jardim e Porto Seguro:** Duas suítes térreas sem degraus (`2` de `10` espaços = `2.000 bp >= 500 bp`) abrigam idosos (`Phi`) e refúgio permanente `< 500 ms` (`SHLT-02`, `KIN-01`), enquanto travas de portão duplo *Wildkin* (`KIN-05`) protegem pets e crianças no pátio.
2. **Coisas e Nutrição (`Gamma`, `Alpha`, `Nu`, `Eta`):**
   * **Gramado Convertido em Comuns Keyline:** `2.400 m²` de grama ornamental viram canteiros Keyline, pomares anões, galinheiros rotativos (`>= 35 d`, `humanEdibleGrainFedMg == 0`, `syntheticPesticideUg == 0`) e despensa seca de `90 dias` (`5.544.000 kcal` a `<= 1.200 bp` de umidade) com `>= 1.000 bp` `R0_GUEST` (`FOOD-01`).
   * **Berço de Retalhos e Reparo:** A Garagem 2 garante rendimento `>= 8.500 bp` (`FAB-05`), `>= 1.500 bp` de horários pessoais `R0` e ferramentas a `0 BCC`.
3. **Água (`Beta` *Nascente*, `Zeta`, `Eta`):**
   * **Telhados para Cisternas e Zona Úmida de 72 h:** Oito telhados (`~1.120 m²`) alimentam `32.000 L` em cisternas enterradas (`⌊32000000 / (28 * 30000)⌋ = 38 dias` de autonomia), enquanto a serpentina `DWHR` da Garagem 4 recupera `>= 5.500 bp` de calor e envia águas cinzas ao leito subsuperficial de `18.000 L` de poros (`>= 259.200 s` HRT, `Zeta` §5.2) irrigando frutíferas com câmaras de biochar `<= -25 Pa` (`SHLT-01`).
4. **Dados e Malha (`Zero`, `Iota`, `Epsilon`, `Beta`):**
   * **LAN Enterrada no Quintal:** Uma única fibra (`Epsilon`) percorre eletrodutos PEAD rasos interligando os consoles das 4 garagens (`/l6/*`), preservando 100% de `R0_INTERIOR_DARK` nas casas; o totem de calçada `/l6/beta/depot-totem-console` oferece Braille `0 mW` + `Piper TTS` + `VLAN 40`.
5. **Exergia (`Beta`, `Zeta`, `Alpha`):**
   * **Solar de Telhado + Microrrede `40 kWh` LiFePO4:** `24 kWp` solares alimentam barramento CC `48 V` e banco `40.000 Wh` LiFePO4 (`>= 3.000 bp` = `12.000 Wh` vital sob `CSA C22.3` / `IEEE 1547`), substituindo 8 cortadores de grama e 8 aquecedores redundantes por bombas de calor compartilhadas e cargueiras `Beta`.

---

## 3. Roteiro de Partida Estágio 1 $\to$ Estágio 2 $\to$ Estágio 3

* **Estágio 1 (Meses 1–6 — Portões nas Cercas e Biblioteca na Garagem):** Cinco amigos (*Limiar* / *Passarela*) abrem portões de madeira destrancados entre quintais (mantendo matrículas intactas), transformam 1 garagem em biblioteca `Alpha` (`0 BCC`) + compra coletiva `Gamma` e iniciam revezamento infantil `Delta`.
* **Estágio 2 (Meses 6–24 — Especialização das 4 Garagens e Zona Úmida):** Compartilham `24 kWp` solar + `40 kWh` LiFePO4 (`Beta`), especializam as 4 garagens (`Gamma`/`Alpha`/`Nu`+`Delta`/`Zeta`), constroem a zona úmida de 72 h e a suíte térrea para idosos (`Phi`).
* **Estágio 3 (Anos 2–7 — Servidão Mútua / `CLT` / `FUS` e Federação):** Consolidam servidão perpétua de pátio ou fundo territorial `CLT` / `FUS` (`C.c.Q. art. 1270`), travando a desmercadorização no Livro-Contábil (`internalRentBcc == 0`) e pareando-se via `Beta` a `BIOME-04`/`05`.

---

## 4. Carapaça Jurídica em Múltipla Jurisdição (`Cenário Epsilon`)

* **Quebec (`FR-CA`):** Normas municipais de *logement accessoire / bigénérationnel*, `FUS` (`C.c.Q. art. 1270`) + *servitude d'usage commun*, *Q-2, r. 22*, *Hydro-Québec* `CSA C22.3`, **Loi 29** (`RLRQ c. P-40.1`) e *Loi 25* (`RLRQ c. P-39.1`).
* **Brasil (`PT-BR`) & Global:** *Servidão de passagem* e leis de agricultura urbana/direito a hortas, *Lei 14.300/2022* de solar compartilhado e *IEEE 1547*.

---

## 5. Manuais Operacionais de Crise Trans-Cenários (`B03-01`–`B03-03`)

### `B03-01` — Associação de Bairro ou Postura Municipal Multa Horta Frontal ou Edícula
1. **Cadeia:** Carapaça `Epsilon` $\to$ Diplomacia `Psi` $\to$ Paisagismo Comestível `Gamma`.
2. **Resposta:** `Gamma` emoldura canteiros frontais com flores nativas polinizadoras e treliças *Kigumi* limpas (mantendo compostagem/BSFL nos fundos); `Epsilon` invoca legislação de hortas urbanas e moradia acessória enquanto convida vizinhos céticos a colher figos e tomates (`0 BCC`).

### `B03-02` — Tupia CNC da Garagem 2 Invade Horário de Soneca da Creche na Garagem 3 (`Delta`)
1. **Cadeia:** `Delta CHLD-03` $\to$ `Alpha FAB-02` $\to$ Hipervisor `Zeta`.
2. **Resposta:** O seletor Prioridade `950` (`<= 4.000 cB`) pausa o contator do eixo da Garagem 2 via LAN enterrada; a oficina alterna para marcenaria manual *Kigumi* ou impressão 3D silenciosa até o fim da soneca.

### `B03-03` — Tempestade Regional Derruba Energia e Pressão de Água por Vários Dias
1. **Cadeia:** `Beta TRNS-05` $\to$ Sauna/Banho `Zeta` $\to$ `Gamma FOOD-01` $\to$ `Upsilon`.
2. **Resposta:** O banco `40 kWh` LiFePO4 ilha (`>= 3.000 bp` preservado), cisternas de `32.000 L` garantem `38` dias de água filtrada via bombas 24 V DC e as Garagens 1 e 4 viram polo aberto de calor e sopa para a rua (`R0_GUEST`).
