# Manual de Bioma `BIOME-01`: Condomínio Vertical e Bloco Multifamiliar × `NBIOME-01`/`02` (`v3.5`)

* **Par Canônico:** `BIOME-01` (*Torre Residencial Vertical*) × `NBIOME-01`/`02` (*Mata Atlântica / Cerrado* em bacia urbana subtropical — âncora de referência: **edifício residencial de concreto armado de 16 andares em São Paulo**, 64 apartamentos, `~160` moradores, 2 elevadores, 1 subsolo de garagem, laje plana de cobertura)
* **Modo de Autoridade de Governança:** `STANDARD_NODE_VI_1_PLUS_R` ($N_s > R_i(t) + 2$, `fpicAncestralOptInOnlyVerified == false`)
* **Biomas Pareados para Fechamento Metabólico:** `BIOME-04` (galpão pesado `Alpha`/`Theta`/`Mu` em `<= 800 m`), `BIOME-05` (horta periurbana `Gamma` e manejo `Eta` via rota cargueira `Beta`)
* **Idiomas:** [EN (Canônico)](../BIOME-01_vertical_urban.md) · **🇧🇷 PT-BR** · [🇨🇦 FR-CA](../qc/BIOME-01_vertical_urban.md)
* **Consoles `v3.5` Ativos:** `/l6/zeta/vestibule-bathhouse-console`, `/l6/gamma/hearth-pantry-console`, `/l6/delta/nursery-wayfinder-board`, `/l6/alpha/workshop-crib-console`, `/l6/beta/depot-totem-console`, `/l6/psi/mediation-hearth-console`, `/l6/phi/elder-circle-console`, `/l6/tau/waystation`

---

## 1. Pacote de Sobreposição `BiomeAdaptationProfileV50` em Mundo Fechado (JSON-LD, Inteiros SI de 64 Bits)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:biome-profile:biome01-nbiome01-saopaulo:v35",
  "@type": "col:BiomeAdaptationProfileV50",
  "col:humanBiomeId": "BIOME-01",
  "col:naturalBiomeId": "NBIOME-01",
  "col:secondaryNaturalBiomeId": "NBIOME-02",
  "col:governanceAuthorityMode": "STANDARD_NODE_VI_1_PLUS_R",
  "col:targetResidentCount": 160,
  "col:residentialUnitsCount": 64,
  "col:floorsCount": 16,
  "col:maxFloorSlabLoadMgPerM2": 200000000,
  "col:dayAcousticCeilingCb": 450,
  "col:nightAcousticCeilingCb": 320,
  "col:ambientDesignTempMinMk": 278150,
  "col:ambientDesignTempMaxMk": 310150,
  "col:waterAutonomyFloorMlPerPersonDay": 25000,
  "col:verticalEmergencyCisternL": 48000,
  "col:blackoutLifelineBatteryWh": 60000,
  "col:wbgtOutdoorShiftInversionRequired": true,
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
    "LENS-BETA-ETA-WELLSPRING",
    "LENS-TAU-WAYSTATION",
    "LENS-PSI-PEACE-HEARTH",
    "LENS-PHI-STEADY-LIGHT"
  ],
  "col:attachedConsoleRoutes": [
    "/l6/zeta/vestibule-bathhouse-console",
    "/l6/gamma/hearth-pantry-console",
    "/l6/delta/nursery-wayfinder-board",
    "/l6/alpha/workshop-crib-console",
    "/l6/beta/depot-totem-console",
    "/l6/phi/elder-circle-console",
    "/l6/tau/waystation"
  ],
  "col:franchisePackageCid": "urn:cid:bafkreibiome01nbiome01saopaulov35"
}
```

---

## 2. Alocação Espacial e os Cinco Fluxos Metabólicos (Orçamentos Inteiros de 64 Bits)

Uma torre vertical de concreto tem **zero solo natural** e física estrutural/acústica rígida (`<= 200.000.000 mg/m^2` = `200 kg/m^2` de sobrecarga em laje, tetos `450 cB` dia / `320 cB` noite), mas oferece **proximidade vertical de 60 segundos**. O edifício converte **duas salas térreas / salão de festas + quatro vagas de subsolo + metade da laje de cobertura** em comuns cívicos mantendo todos os 64 apartamentos 100% em **`R0_INTERIOR_DARK`**:

1. **Pessoas (`Zeta`, `Delta`, `Omicron`, `Phi`, `Psi`, `Tau` *Passarela*):**
   * **Refúgio Permanente de Porto Seguro:** `4` de `64` unidades (`⌊4 * 10000 / 64⌋ = 625 bp >= 500 bp`) mantidas via *Luz de Varanda* / CLT com chave física de latão no térreo em `< 500 ms` (`SHLT-02`, `KIN-01`).
   * **Prioridade Térrea para Idosos e Puérperas:** Unidades térreas e de 1º–2º andar priorizam pessoas idosas (`Phi`) e casulos pós-parto de 90 dias (`Delta`) por trocas voluntárias *Luz de Varanda* (`SHLT-05`), eliminando o risco de ficarem presas sem elevador; creche NFC de dois adultos ocupa sala térrea iluminada (`CHLD-01`).
   * **Mediação Anti-Fiscalização de Condomínio:** Grupos tóxicos de WhatsApp são substituídos por `/l6/psi/mediation-hearth-console` (`GentleAmbientNormNudgeIntent`) e murais offline no hall (`R0_INTERIOR_DARK` preservado).
2. **Coisas e Nutrição (`Gamma`, `Alpha`, `Nu`, `Beta`):**
   * **Doca Cargueira no Subsolo e Cozinha Térrea:** Quatro vagas viram depósito `Beta` de bicicletas cargueiras recebendo caixas `GN 1/1` de `BIOME-05` (`168.000 cm^3` / `87 kg` por viagem), abastecendo fogão de indução `Gamma` `6,0 kW` (`<= 680 cB` sobre coxins elastoméricos) para `160` moradores com `>= 1.000 bp` (`>= 16` pratos/dia) `R0_GUEST` e despensa seca hermética de `90 dias` (`31.680.000 kcal` em tambores a `<= 1.200 bp` de umidade contra o clima úmido de São Paulo, `FOOD-03`).
   * **Descarregamento Acústico (`Alpha` $\leftrightarrow$ `BIOME-04`):** O subsolo abriga apenas biblioteca de ferramentas silenciosa `<= 450 cB` (`0 BCC`), bancada *Kintsugi* de eletrônica e ateliê de costura `Nu`; tupias CNC e fundição `Theta` vão estritamente para o galpão parceiro `BIOME-04` (`<= 800 m`).
3. **Água (`Beta` *Nascente*, `Zeta`, `Upsilon`):**
   * **Cisterna de Emergência + Captação na Laje:** Laje de `500 m^2` (`~1.450 mm/ano` em São Paulo) capta `>= 580.000 L/ano` em cisterna estrutural no subsolo (`48.000 L` $\implies \lfloor 48000000 / (160 \times 25000) \rfloor = 12\,\mathrm{dias}$ de água potável/higiene a `25 L/pessoa/dia` durante quedas da rede pública).
   * **`DWHR` de Cobre e Polimento Vertical de Águas Cinzas:** Casa de banhos/lavanderia no subsolo recupera `>= 5.500 bp` do calor dos banhos (`Zeta`) e filtra águas cinzas em jardins filtrantes modulares no térreo (`>= 259.200 s` HRT) para descarga sanitária, sem sobrecarregar sacadas.
4. **Dados e Malha (`Zero`, `Iota`, `Epsilon`, `Beta`):**
   * **LAN Cabeada de Prumada + LoRa/DTN no Topo:** Fibra (`Epsilon`) entra no rack do subsolo atrás do diodo somente-leitura `VLAN 40` GTFS (`Beta`), servindo LAN offline apenas aos consoles comuns (`/l6/*`) — nunca dentro de apartamentos `R0` (`r0InteriorSensorsPermitted == false`). Uma repetidora solar LoRa/Reticulum no telhado mantém a malha do bairro em apagões celulares.
5. **Exergia (`Beta`, `Zeta`, `Sigma`):**
   * **Solar de Cobertura + Banco Vital LiFePO4 `60 kWh`:** `18 kWp` em pérgola fotovoltaica sombreia a cobertura (reduzindo calor no último andar em `~4.000 mK`) e mantém banco `60.000 Wh` LiFePO4 com piso travado `>= 3.000 bp` (`18.000 Wh`) exclusivo para **1 elevador em marcha lenta de emergência, bomba d'água, geladeiras `Chi`/`Delta` e travas de santuário/LoRa**.

---

## 3. Roteiro de Partida Estágio 1 $\to$ Estágio 2 $\to$ Estágio 3

* **Estágio 1 (Meses 1–6 — Entrada Segura para Inquilinos via *Limiar* e *Kintsugi*, 5–12 Amigos):**
  * Comece com 5 amigos em 3–5 apartamentos (lente *Limiar*, `Cenário Zero` + *Passarela* `/l6/tau/waystation`): compra coletiva `Gamma` de grãos e marmitas, prateleira de ferramentas `Alpha` (`0 BCC`), revezamento infantil `Delta` de dois adultos na sala e ronda solidária `Phi` para idosos — exigindo **zero aprovação de assembleia** e **zero furos em lajes comuns**.
* **Estágio 2 (Meses 6–24 — Assembleia Condominial e Conversão do Térreo/Subsolo):**
  * Crie uma *Comissão de Convivência* (`Epsilon`), converta vagas ociosas de garagem em depósito `Beta`, cozinha/despensa `Gamma` e bancada silenciosa `Alpha`, instale pérgola PV + banco vital `60 kWh` LiFePO4 e monte `/l6/zeta/vestibule-bathhouse-console` junto às caixas postais.
* **Estágio 3 (Anos 2–7 — Desmercadorização Gradual via CLT/FUS e Federação Biorregional):**
  * Conforme apartamentos vão à venda, o Fundo Comunitário / Associação Habitacional (`Zeta`/`Epsilon`) adquire unidades em regime permanente sem aluguel no Livro-Contábil (`internalRentBcc == 0`), consolidando `>= 500 bp` de suítes refúgio e federando-se via `Cenário Pi` a um galpão `BIOME-04` e chácara `BIOME-05`.

---

## 4. Carapaça Jurídica em Múltipla Jurisdição (`Cenário Epsilon`)

* **Brasil (`PT-BR` — Âncora São Paulo):** Conversões de áreas comuns seguem o *Código Civil* (`art. 1.331–1.358`, quóruns de *Condomínio Edilício*); rateios de Estágio 1 seguem a *Lei do Inquilinato* (`Lei 8.245/1991`, zero ágio); energia solar compartilhada enquadra-se no *Marco Legal da Geração Distribuída* (`Lei 14.300/2022`); higiene da cozinha segue *ANVISA RDC 216/2004*; privacidade `R0_INTERIOR_DARK` apoia-se na *LGPD* (`Lei 13.709/2018`).
* **Quebec (`FR-CA` — Espelho Torre de Inverno):** *Syndicat de copropriété* (`C.c.Q. art. 1039+`), *TAL* (`C.c.Q. art. 1957`), `FUS` (`C.c.Q. art. 1270`), *Hydro-Québec* `CSA C22.3`, *MAPAQ* (`RLRQ c. P-29`) e *Loi 25* (`RLRQ c. P-39.1`).

---

## 5. Manuais Operacionais de Crise Trans-Cenários (`B01-01`–`B01-03`)

### `B01-01` — Apagão de 18 Horas + Queda de Elevadores e Bomba d'Água (Idosos Isolados em Andares Altos)
1. **Cadeia:** `Beta TRNS-05` $\to$ Rede `Phi` $\to$ `Zeta SHLT-02` $\to$ `Gamma FOOD-01`.
2. **Resposta:** O banco LiFePO4 ilha automaticamente (`>= 3.000 bp` vital protegido), acionando um elevador em velocidade reduzida por 15 minutos a cada hora estritamente para idosos/cadeirantes (`Phi`), distribuindo `25 L/pessoa` da cisterna de `48.000 L` e servindo refeições quentes `0 BCC` preservando a cadeia fria `Chi`/`Delta`.

### `B01-02` — Síndico Hostil Ameaça Multar Biblioteca de Ferramentas ou Rodízio Infantil de Sala
1. **Cadeia:** Desescalada `Psi` $\to$ Escudo Jurídico `Epsilon` $\to$ `Delta CHLD-01`.
2. **Resposta:** Mediadores `Psi` convidam o síndico para um café calmo (zero confronto); `Epsilon` demonstra que ajuda mútua não comercial em `R0` e baias silenciosas cumpre o *Código Civil* e o teto de `<= 450 cB` (`S1✓`), convidando a família do síndico a usar ferramentas e provar o pão `Gamma`.

### `B01-03` — Tentativa de Sobrecarregar Laje de Sacada (Morador Propõe Tanques Pesados de Aquaponia no 12º Andar)
1. **Cadeia:** Checagem Estrutural `Alpha` $\to$ Trava de Laje `Xi` $\to$ Realocação `Gamma`.
2. **Resposta:** `BiomeAdaptationProfileV50` bloqueia qualquer carga de sacada acima de `200.000.000 mg/m^2` (`200 kg/m^2`); `Alpha` redireciona para floreiras verticais leves de capilaridade (`<= 45 kg/m^2`) na sacada e desloca tanques pesados para o subsolo ou para o sítio pareado `BIOME-05`.
