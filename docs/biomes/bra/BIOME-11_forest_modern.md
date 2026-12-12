# Manual de Bioma `BIOME-11`: Floresta Moderna — Vila Florestal Regenerativa e Ex-Madeireira × `NBIOME-07`/`09`/`10` (`v3.5`)

* **Par Canônico:** `BIOME-11` (*Floresta Moderna: Vila Florestal Regenerativa, Ex-Madeireira & Santuário de Cabeceira*) × `NBIOME-07`/`09`/`10` (*Florestas Temperadas Chuvosas, Taiga Boreal e Matas de Coníferas/Araucária de Montanha* — âncora de referência: **vila ex-madeireira em recuperação**, `~350` zeladores residentes em `4.500 ha` (`45.000.000 m²`) de bacia florestal executando `ExLoggerRestorativeSilvicultureTrackIntent`, talhadia seletiva em dormência de `7–25 anos`, estufas solares de madeira/madeira acústica e micro-hidrelétrica a fio d'água `>= 8.000 bp`)
* **Modo de Autoridade de Governança:** `STANDARD_NODE_VI_1_PLUS_R` ($N_s > R_i(t) + 2$, `fpicAncestralOptInOnlyVerified == false`)
* **Biomas Pareados para Fechamento Pleno:** `BIOME-01`/`02`/`10` (demanda urbana por vigas *Kigumi* e madeira acústica + intercâmbio de energia hidro no inverno), `BIOME-04`/`08` (lâminas de serra e mancais de bronze `Theta` + reciprocidade solar no verão), `BIOME-05`/`06` (grãos e leguminosas regionais), `BIOME-12` (respeito a bacias ancestrais vizinhas sob estrito `FPIC`)
* **Idiomas:** [EN (Canônico)](../BIOME-11_forest_modern.md) · **🇧🇷 PT-BR** · [🇨🇦 FR-CA](../qc/BIOME-11_forest_modern.md)
* **Consoles `v3.5` Ativos:** `/l6/eta/stillwater-console`, `/l6/xi/kigumi-kintsugi-console`, `/l6/kappa/guildmark-bench-console`, `/l6/mu/circular-yard`, `/l6/upsilon/refuge-blackstart-console`, `/l6/psi/triage-fission`, `/l6/tau/waystation`

---

## 1. Sobreposição `BiomeAdaptationProfileV50` em Mundo Fechado (JSON-LD, Inteiros SI 64 bits)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:biome-profile:biome11-nbiome07-forest-modern:v35",
  "@type": "col:BiomeAdaptationProfileV50",
  "col:humanBiomeId": "BIOME-11",
  "col:naturalBiomeId": "NBIOME-07",
  "col:secondaryNaturalBiomeId": "NBIOME-09",
  "col:tertiaryNaturalBiomeId": "NBIOME-10",
  "col:governanceAuthorityMode": "STANDARD_NODE_VI_1_PLUS_R",
  "col:targetResidentCount": 350,
  "col:parcelAreaM2": 45000000,
  "col:maxFloorSlabLoadMgPerM2": 1500000000,
  "col:dayAcousticCeilingCb": 680,
  "col:nightAcousticCeilingCb": 340,
  "col:ambientDesignTempMinMk": 238150,
  "col:ambientDesignTempMaxMk": 302150,
  "col:waterAutonomyFloorMlPerPersonDay": 40000,
  "col:ecologicalRiverWeirMinBp": 8000,
  "col:structuralTimberMaxMoistureBp": 1200,
  "col:tonewoodMaxMoistureBp": 800,
  "col:coppiceDormancyMaxRootTempMk": 278150,
  "col:cablewayGravityRegenMinBp": 5000,
  "col:blackoutLifelineBatteryWh": 220000,
  "col:wbgtOutdoorShiftInversionRequired": false,
  "col:marineCorrosionOrIp65SealingRequired": true,
  "col:permafrostOrFloodPulseElevationMm": 0,
  "col:fpicAncestralOptInOnlyVerified": false,
  "col:peeredBiomeIds": [
    "BIOME-01",
    "BIOME-04",
    "BIOME-05",
    "BIOME-06",
    "BIOME-08",
    "BIOME-10",
    "BIOME-12"
  ],
  "col:attachedLensIds": [
    "LENS-ETA-STILLWATER",
    "LENS-XI-KINTSUGI",
    "LENS-KAPPA-GUILDMARK",
    "LENS-UPSILON-REFUGE",
    "LENS-SIGMA-STEADY-LIGHT",
    "LENS-LAMBDA-REVEL",
    "LENS-TAU-WAYSTATION"
  ],
  "col:attachedConsoleRoutes": [
    "/l6/eta/stillwater-console",
    "/l6/xi/kigumi-kintsugi-console",
    "/l6/kappa/guildmark-bench-console",
    "/l6/mu/circular-yard",
    "/l6/upsilon/refuge-blackstart-console",
    "/l6/psi/triage-fission",
    "/l6/tau/waystation"
  ],
  "col:franchisePackageCid": "urn:cid:bafkreibiome11nbiome07forestmodernv35"
}
```

---

## 2. Alocação Espacial e Cinco Fluxos Metabólicos (Orçamentos Inteiros Exatos de 64 bits)

O `BIOME-11` cicatriza o trauma econômico e cultural deixado quando serrarias corporativas de corte raso esgotam a bacia e vão embora—convertendo trabalhadores madeireiros desempregados em **Silvicultores de Cabeceira, Carpinteiros de Madeira Engenheirada e Luthiers** ao longo de `45.000.000 m²` (`4.500 ha`):

1. **Pessoas e Guildas de Transição Justa (`Kappa`, `Eta`, `Chi`, `Sigma`, `Psi`, `Tau` *Passarela*):**
   * **`ExLoggerRestorativeSilvicultureTrackIntent` (`Kappa` *Marca de Guilda*):** Ex-operadores de serraria e motosserristas ingressam em aprendizados dignos em desbaste ecológico, carpintaria *Kigumi* (`Xi`), luteria de instrumentos acústicos (`Lambda`), micologia (`Eta`) e busca/salvamento e trauma rural (`Chi`) sob travas `Sigma` de frio e vibração (`<= 340 cB` noturno; `>= 500 bp` de suítes de refúgio permanentes, `R0_INTERIOR_DARK`).
2. **Coisas, Manejo em Dormência e Estufas Solares (`Eta`, `Xi`, `Alpha`, `Beta`, `Lambda`):**
   * **`ERR_MOTHER_TREE_SANCTUARY_VETO` Rígido + Talhadia em Dormência (`7–25 anos`):** Os **Polígonos Santuários de Árvores-Mãe** são travados criptográfica e estatutariamente (`0%` corte raso). O manejo seletivo e o desbaste de monoculturas invasoras de pinus/eucalipto ocorrem estritamente na dormência invernal (`coppiceDormancyMaxRootTempMk < 278150` / `< 5 °C` no solo), descendo toras por **teleféricos elétricos regenerativos por gravidade (`5.000–6.500 bp` de recuperação líquida)** ou trilho elétrico até a antiga serraria (`<= 1.500 kg/m²`, anel diurno `680 cB`).
   * **Estufas Solares de Desumidificação (`<= 1.200 bp` Estrutural / `<= 800 bp` Madeira Acústica):** Galpões reconvertidos secam vigas *Kigumi* até `structuralTimberMaxMoistureBp <= 1200` (`<= 12%`) e madeira de luteria até `tonewoodMaxMoistureBp <= 800` (`<= 8%`) para exportação na federação (`Xi`/`Lambda`).
3. **Água, Esponja de Cabeceira e Aceiros de Biocarvão (`Eta` *Águas Calmas*, `Mu`, `Upsilon`):**
   * **Recarga Benigna de Esponja (`<= 1.500 bp` na Cheia + `>= 8.000 bp` na Vazão de Base):** Estradas madeireiras abandonadas são reconformadas e replantadas para estancar deslizamentos, enquanto turfeiras (`NBIOME-09`) são reumidificadas para travar metano. Fornos móveis de pirólise `Mu` convertem galhadas invasoras inflamáveis em biocarvão de alto carbono—blindando a vila contra incêndios e enriquecendo o solo florestal.
4. **Dados, Sono Fenológico e Malha de Montanha (`Zero`, `Iota`, `Beta`):**
   * **Telemetria `94%` `DORMANT` + Bibliotecas Offline:** Repetidores solares LoRa/Reticulum de crista (`IP65` antigelo) conectam o vale às cidades a jusante (`gpsTrackingHardwareInstalled == false`), enquanto sensores de estufa e temperatura de raiz permanecem `94%` dormentes—acordando zeladores apenas ao atingir equilíbrio de secagem ou dormência.
5. **Exergia e Balanço Hidro/Cogeração de Inverno (`Beta`, `Eta`, `Upsilon`, `Zeta`):**
   * **Micro-Hidrelétrica a Fio d'Água (`>= 8.000 bp`) + Cogeração a Gás de Madeira + `220 kWh` LFP:** Córregos de montanha movem turbinas Pelton/Turgo respeitando rigorosamente `ecologicalRiverWeirMinBp >= 8000` (protegendo a desova fluvial, `TRNS-02`)—garantindo energia firme em vales solares de inverno de `90 dias` (`NBIOME-07`/`09`) junto à cogeração de resíduos florestais que aquece a casa de banho `Zeta`, estufas `Gamma` e o banco vitalício `220.000 Wh` LFP (`>= 3.500 bp` = `77.000 Wh` travados para clínica `Chi`, estufas e rádios).

---

## 3. Roteiro de Partida: Estágio 1 $\to$ Estágio 2 $\to$ Estágio 3

* **Estágio 1 (Meses 1–9 — Aquisição Cooperativa da Serraria, Mapeamento de Santuários e Desbaste Preventivo):** Cinco famílias locais e marceneiros urbanos pareados arrendam a serraria desativada, mapeiam todos os **Polígonos de Árvores-Mãe**, iniciam a pirólise de biocarvão `Mu` nas bordas inflamáveis e inauguram a primeira estufa solar `Eta`.
* **Estágio 2 (Meses 9–30 — Micro-Hidro, Teleférico Gravitacional e Escola *Marca de Guilda*):** Comissionar a micro-hidrelétrica `>= 8.000 bp` + `220 kWh` LFP + cogeração a madeira, instalar o teleférico elétrico regenerativo (`>= 5.000 bp`) e formar a primeira turma de `ExLoggerRestorativeSilvicultureTrackIntent` (`Kappa`).
* **Estágio 3 (Anos 3–10 — Fideicomisso Florestal Comunitário e Intercâmbio Hidro-Solar):** Travar os `4.500 ha` em fideicomisso florestal perpétuo (`RPPN` / `FUS` / *Réserve naturelle*, `internalRentBcc == 0`) registrado no Livro-Contábil, trocando vigas *Kigumi* e energia hidro de inverno por grãos (`BIOME-06`) e ligas solares de verão (`BIOME-08`) via pactos `Pi`/`Omega`.

---

## 4. Carapaça Jurídica Multi-Jurisdição (`Cenário Epsilon`)

* **Brasil (`PT-BR`):** *Código Florestal* (`Lei 12.651/2012` *Plano de Manejo Florestal Sustentável*) e proteção estrita da *Mata Atlântica*/*Araucária* (`Lei 11.428/2006`), *SNUC* **`RPPN`** (`Lei 9.985/2000`), licenciamento *CONAMA* de micro-hidrelétrica a fio d'água, cooperativa florestal/marcenaria (`Lei 5.764/1971`) e *LGPD*.
* **Quebec (`FR-CA`):** *Loi sur l'aménagement durable du territoire forestier* (`RLRQ c. A-18.1` com incentivo silvicultural de `85%`), *Réserve naturelle en milieu privé*, **`FUS`** (`C.c.Q. art. 1270`), paridade de ofícios *CCQ* / *PAMT* (`Kappa`), proteção fluvial *Q-2* e *Loi 25* (`RLRQ c. P-39.1`).

---

## 5. Manuais Operacionais de Crise Trans-Cenários (`B11-01`–`B11-03`)

### `B11-01` — Megaincêndio de Copa Ameaça Antiga Monocultura e o Perímetro da Vila Florestal
1. **Cadeia:** Vigia de Crista `Upsilon` $\to$ Defesa de Aceiro de Biocarvão `Mu`/`Eta` $\to$ Refúgio de Ar Limpo `Chi`/`Zeta`.
2. **Resposta:** Aceiros pré-desbastados de `100 m` de folhosas e biocarvão derrubam o fogo de copa para fogo de chão; reservatórios de carga da micro-hidro alimentam cortinas de névoa por gravidade sem drenar os `77.000 Wh` vitais, enquanto `Chi` opera salas HEPA (`<= 25 ug/m³` PM2.5) e `Beta` coordena evacuação segura se o vento virar.

### `B11-02` — Enchente de Rio Atmosférico / Vale Solar de `90 Dias` Testa Micro-Hidro e Cogeração
1. **Cadeia:** Desvio de Detritos `Beta TRNS-02` $\to$ Comutação de Cogeração `Eta` $\to$ Sustentação `Upsilon`.
2. **Resposta:** Grades autolimpantes desviam troncos de enxurrada das tomadas da micro-hidro preservando `ecologicalRiverWeirMinBp >= 8000`; durante paradas por turbidez extrema, a cogeração a gás de madeira assume calor e eletricidade suavemente sobre o banco de `220 kWh` LFP (`0` diesel).

### `B11-03` — Polarização Entre Ex-Madeireiros e Conservacionistas Sobre Cotas de Desbaste Seletivo
1. **Cadeia:** Roda de Paz `Psi` (`Faixa 1–2`) $\to$ Livro-Contábil Aberto de Copa/Vazão `Eta` $\to$ Pacto de Ofício `Kappa`.
2. **Resposta:** Em vez de impasse ideológico, ambos os grupos auditam juntos a telemetria física no `/l6/eta/stillwater-console` (corte raso zero, `ERR_MOTHER_TREE_SANCTUARY_VETO` intacto, vazão de base `>= 8.000 bp`) na Roda de Paz `Psi`, coassinando cotas transparentes de desbaste em dormência que ampliam trabalho qualificado em carpintaria/luteria enquanto aceleram a volta da floresta madura.
