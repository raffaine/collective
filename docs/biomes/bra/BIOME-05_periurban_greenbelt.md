# Manual de Bioma `BIOME-05`: Cinturão Verde Periurbano e Pequeno Município × `NBIOME-02`/`06` (`v3.5`)

* **Par Canônico:** `BIOME-05` (*Chácara Cooperativa Periurbana, Cinturão Agroecológico e Polo de Pequeno Município*) × `NBIOME-02`/`06` (*Cinturão de Cerrado / Cinturão Verde Temperado* — âncora de referência: **propriedade cooperativa periurbana de 12 hectares**, `~85` guardiões residentes + rota cargueira elétrica diária `Beta` em cadeia fria abastecendo `450` moradores urbanos pareados em `BIOME-01`/`02`/`10`)
* **Modo de Autoridade de Governança:** `STANDARD_NODE_VI_1_PLUS_R` ($N_s > R_i(t) + 2$, `fpicAncestralOptInOnlyVerified == false`)
* **Biomas Pareados para Fechamento Metabólico:** `BIOME-01`/`02`/`10` (bairros urbanos retornando compostáveis, retalhos e mutirões de fim de semana), `BIOME-04` (usinagem pesada), `BIOME-06` (grãos regionais e banco de sementes)
* **Idiomas:** [EN (Canônico)](../BIOME-05_periurban_greenbelt.md) · **🇧🇷 PT-BR** · [🇨🇦 FR-CA](../qc/BIOME-05_periurban_greenbelt.md)
* **Consoles `v3.5` Ativos:** `/l6/gamma/hearth-pantry-console`, `/l6/beta/depot-totem-console`, `/l6/eta/silviculture-kiln-console`, `/l6/nu/tannery-fiber-console`, `/l6/delta/nursery-wayfinder-board`, `/l6/zeta/vestibule-bathhouse-console`, `/l6/tau/waystation`

---

## 1. Pacote de Sobreposição `BiomeAdaptationProfileV50` em Mundo Fechado (JSON-LD, Inteiros SI de 64 Bits)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:biome-profile:biome05-nbiome02-greenbelt:v35",
  "@type": "col:BiomeAdaptationProfileV50",
  "col:humanBiomeId": "BIOME-05",
  "col:naturalBiomeId": "NBIOME-02",
  "col:secondaryNaturalBiomeId": "NBIOME-06",
  "col:governanceAuthorityMode": "STANDARD_NODE_VI_1_PLUS_R",
  "col:targetResidentCount": 85,
  "col:peeredUrbanDinersServedCount": 450,
  "col:parcelAreaM2": 120000,
  "col:maxFloorSlabLoadMgPerM2": 1000000000,
  "col:dayAcousticCeilingCb": 650,
  "col:nightAcousticCeilingCb": 380,
  "col:ambientDesignTempMinMk": 258150,
  "col:ambientDesignTempMaxMk": 311150,
  "col:waterAutonomyFloorMlPerPersonDay": 35000,
  "col:ecologicalRiverWeirMinBp": 8000,
  "col:keylineSwaleStorageL": 450000,
  "col:blackoutLifelineBatteryWh": 80000,
  "col:wbgtOutdoorShiftInversionRequired": true,
  "col:marineCorrosionOrIp65SealingRequired": false,
  "col:permafrostOrFloodPulseElevationMm": 0,
  "col:fpicAncestralOptInOnlyVerified": false,
  "col:peeredBiomeIds": [
    "BIOME-01",
    "BIOME-02",
    "BIOME-04",
    "BIOME-06",
    "BIOME-10"
  ],
  "col:attachedLensIds": [
    "LENS-BETA-ETA-WELLSPRING",
    "LENS-ETA-STILLWATER",
    "LENS-DELTA-WAYFINDER",
    "LENS-KAPPA-GUILDMARK",
    "LENS-ZETA-PORCHLIGHT",
    "LENS-TAU-WAYSTATION",
    "LENS-LAMBDA-REVEL"
  ],
  "col:attachedConsoleRoutes": [
    "/l6/gamma/hearth-pantry-console",
    "/l6/beta/depot-totem-console",
    "/l6/delta/nursery-wayfinder-board",
    "/l6/zeta/vestibule-bathhouse-console",
    "/l6/kappa/guildmark-bench-console",
    "/l6/tau/waystation"
  ],
  "col:franchisePackageCid": "urn:cid:bafkreibiome05nbiome02greenbeltv35"
}
```

---

## 2. Alocação Espacial e os Cinco Fluxos Metabólicos (Orçamentos Inteiros de 64 Bits)

O cinturão verde periurbano é a **ponte metabólica** entre cidades densas e bacias rurais profundas — convertendo especulação de loteamentos e atravessadores em reciprocidade direta campo-cidade em `120.000 m²` (`12 ha`):

1. **Pessoas (`Gamma`, `Beta`, `Delta`, `Kappa`, `Lambda`, `Zeta`, `Tau` *Passarela*):**
   * **Vila Caminhável + *Montagens de Excursão Convivial* de Fim de Semana:** Moradias agrupadas (`~28` casas, `>= 500 bp` refúgio, `R0_INTERIOR_DARK`) cercam a cozinha `Gamma` e casa de banhos `Zeta` (`2 ha`), preservando `10 ha` inteiros para agroecologia. Nos fins de semana, vans/bikes `Beta` executam `ConvivialExcursionMontageV50` trazendo crianças (`Delta`), aprendizes (`Kappa`) e músicos (`Lambda` *Folia*) para mutirões de colheita e oficina florestal.
2. **Coisas e Ponte Metabólica (`Gamma`, `Eta`, `Nu`, `Beta`):**
   * **Rota Diária em Cadeia Fria `GN 1/1`:** `6 ha` de hortas multiestratos Keyline e silvipastagem (`>= 35 d` descanso, `syntheticPesticideUg == 0`, `humanEdibleGrainFedMg == 0`, `coverCropLivingSoilSealed == true`) + silo hermético de `90 dias` (`105.930.000 kcal` atendendo todos os `535` moradores locais e urbanos a `<= 1.200 bp` de umidade) enviam caixas `GN 1/1` diariamente a `BIOME-01`/`02`/`10` em `[274.150, 278.150] mK` (`TRNS-04`), retornando com cubas limpas e compostáveis BSFL.
   * **Manejo Florestal, Estufa Solar e Curtume Vegetal:** `4 ha` de talhadia rotacional `Eta` (`7–15 anos`) e bambu alimentam estufa solar de secagem (`<= 1.200 bp` madeira *Kigumi* para `Xi`) junto a curtume sem cromo de tanino vegetal e maceração de linho/cânhamo `Nu` (`humaneNoseToTailZeroWasteActive == true`).
3. **Água (`Beta` *Nascente*, `Eta` *Águas Calmas*, `Upsilon`):**
   * **Esponja Keyline (`450.000 L`) + Açude Fluvial `>= 8.000 bp`:** Valas em nível Keyline e açudes recarregam o lençol freático em `12 ha`; qualquer tomada em córrego obedece estritamente `ecologicalRiverWeirMinBp >= 8000` (`>= 80%` vazão viva, `TRNS-02`) enquanto zonas úmidas (`>= 259.200 s` HRT) depuram águas cinzas do curtume/lavagem (*Águas Calmas*).
4. **Dados e Malha (`Zero`, `Iota`, `Beta`, `Epsilon`):**
   * **Repetidora LoRa/DTN de Crista:** Mastro solar LoRa/Reticulum conecta `/l6/gamma/hearth-pantry-console` e `/l6/beta/depot-totem-console` aos polos urbanos em `10–25 km` sem ERPs em nuvem (`gpsTrackingHardwareInstalled == false`).
5. **Exergia (`Beta`, `Eta`, `Sigma`, `Gamma`):**
   * **Galpão Agrivoltaico (`45 kWp`) + `80 kWh` LiFePO4 + CHP de Poda:** Telhados geram `45 kWp` carregando `80.000 Wh` LiFePO4 (`>= 3.000 bp` = `24.000 Wh` reservados para câmaras frias, recarga de cargueiras `Beta` e cadeia fria clínica `Chi`), enquanto galhos de poda alimentam gaseificador limpo para estufa de inverno e casa de banhos `Zeta`.

---

## 3. Roteiro de Partida Estágio 1 $\to$ Estágio 2 $\to$ Estágio 3

* **Estágio 1 (Meses 1–6 — CSA Direta e Quebra-Vento):** Cinco famílias urbanas (`BIOME-01`/`02`/`10`) garantem escoamento direto sem atravessadores com um produtor periurbano; plantam barreira viva de `10 m` contra deriva de agrotóxicos, instalam medidor offline `Gamma` e iniciam rota semanal `Beta`.
* **Estágio 2 (Meses 6–24 — Valas Keyline, Estufa Solar e Galpão de Excursão):** Escavam curvas Keyline (`450.000 L`), erguem galpão `45 kWp` + `80 kWh` LiFePO4, abrem porão de `90 dias` e estufa solar `Eta`, iniciando excursões `Delta`/`Kappa`.
* **Estágio 3 (Anos 2–7 — Trava Permanente via `CPTAQ` / *Reserva Legal* / `FUS`):** Consolidam os `12 ha` em fundo territorial agrícola (`FUS` / *Terra de Uso Coletivo*), blindando o solo fértil no Livro-Contábil contra loteamento especulativo (`internalRentBcc == 0`).

---

## 4. Carapaça Jurídica em Múltipla Jurisdição (`Cenário Epsilon`)

* **Quebec (`FR-CA`):** Zoneamento agrícola **`CPTAQ`** (`RLRQ c. P-41.1`) + **`FUS`** (`C.c.Q. art. 1270`), *MAPAQ* (`RLRQ c. P-29`), *Q-2* (`>= 8.000 bp`), *Coopérative de solidarité* (`RLRQ c. C-67.2`) e *Loi 25* (`RLRQ c. P-39.1`).
* **Brasil (`PT-BR`):** *Código Florestal* (`Lei 12.651/2012`, *APP* & *Reserva Legal* em agrofloresta), *PAA* / *PNAE*, *ANVISA* / *SISBI-POA*, *Lei 14.300/2022* e *LGPD*.

---

## 5. Manuais Operacionais de Crise Trans-Cenários (`B05-01`–`B05-03`)

### `B05-01` — Deriva de Pulverização de Agrotóxico de Fazenda Convencional Vizinha
1. **Cadeia:** Quarentena `Gamma FOOD-06` $\to$ Ensaio `Chi` $\to$ Mediação Agrícola `Epsilon`.
2. **Resposta:** Canteiros de borda são retirados imediatamente da colheita humana (`syntheticPesticideUg == 0`) e destinados a fibras/biomassa; `Eta` adensa a barreira vegetal de `>= 10 m` enquanto `Epsilon` + `Psi` negociam respeito à faixa de proteção ou transição agroecológica do vizinho.

### `B05-02` — Onda de Calor de `311.150 mK` (`38 °C`) Causa Pane em Bicicleta Cargueira no Meio da Rota
1. **Cadeia:** `Beta TRNS-04` $\to$ `Alpha FAB-04` $\to$ `Gamma FOOD-04`.
2. **Resposta:** O ciclista troca placas eutéticas no depósito relé mais próximo (`<= 600 m`) via chamado LoRa `Beta` enquanto outra cargueira conclui a entrega em `[274.150, 278.150] mK`; qualquer caixa aquecida vai para BSFL (zero desperdício) e o motor vai para reparo *Kintsugi* em `Alpha`.

### `B05-03` — Expansão Rodoviária ou Loteadora Mira a Área do Cinturão Verde
1. **Cadeia:** Escudo `Epsilon` `CPTAQ`/`FUS`/*APP* $\to$ Assembleia Campo-Cidade `Pi` $\to$ Registro Hídrico `Omega`.
2. **Resposta:** `Epsilon` executa cláusulas `CPTAQ` / *Reserva Legal* / `FUS` enquanto todos os `450` moradores urbanos pareados mobilizam provas de segurança alimentar e contenção de enchentes (`450.000 L`) para defender o zoneamento agrícola permanente.
