# Manual de Bioma `BIOME-08`: Semiárido (*Sertão*), Caatinga e Oásis de Resiliência Térmica × `NBIOME-03`/`04` (`v3.5`)

* **Par Canônico:** `BIOME-08` (*Bioma Semiárido / Sertão, Caatinga, Climas Áridos & Oásis de Resiliência Térmica*) × `NBIOME-03`/`04` (*Florestas Tropicais Secas/Caatinga e Bacias Minerais Hiperáridas* — âncora de referência: **oásis térmico e polo de metalurgia solar de 8,5 hectares (`85.000 m²`)**, `~95` zeladores residentes em núcleos de taipa/adobe + *Kigumi* sombreado com cisternas cobertas e barragem subterrânea para `>= 365 dias`, `100%` banheiros secos UDDT e fundição solar por indução `Theta` ao meio-dia exportando ligas recicladas e fibras de *caroá*/*sisal*)
* **Modo de Autoridade de Governança:** `STANDARD_NODE_VI_1_PLUS_R` ($N_s > R_i(t) + 2$, `fpicAncestralOptInOnlyVerified == false`)
* **Biomas Pareados para Fechamento Pleno:** `BIOME-02`/`04` (recebem ligas/ferragens solares `Theta` e enviam sucata urbana triada por ferrovia elétrica), `BIOME-05`/`06` (reciprocidade de grãos e leguminosas em secas plurianuais), `BIOME-11` (madeira estrutural florestal)
* **Idiomas:** [EN (Canônico)](../BIOME-08_arid_sertao_oasis.md) · **🇧🇷 PT-BR** · [🇨🇦 FR-CA](../qc/BIOME-08_arid_sertao_oasis.md)
* **Consoles `v3.5` Ativos:** `/l6/upsilon/refuge`, `/l6/theta/foundry-solar-console`, `/l6/sigma/burnout-wbgt-console`, `/l6/mu/uddt-biorefinery-console`, `/l6/nu/tannery-fiber-console`, `/l6/tau/waystation`

---

## 1. Sobreposição `BiomeAdaptationProfileV50` em Mundo Fechado (JSON-LD, Inteiros SI 64 bits)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:biome-profile:biome08-nbiome03-sertao-oasis:v35",
  "@type": "col:BiomeAdaptationProfileV50",
  "col:humanBiomeId": "BIOME-08",
  "col:naturalBiomeId": "NBIOME-03",
  "col:secondaryNaturalBiomeId": "NBIOME-04",
  "col:governanceAuthorityMode": "STANDARD_NODE_VI_1_PLUS_R",
  "col:targetResidentCount": 95,
  "col:parcelAreaM2": 85000,
  "col:maxFloorSlabLoadMgPerM2": 2000000000,
  "col:dayAcousticCeilingCb": 720,
  "col:nightAcousticCeilingCb": 340,
  "col:ambientDesignTempMinMk": 276150,
  "col:ambientDesignTempMaxMk": 318150,
  "col:waterAutonomyFloorMlPerPersonDay": 25000,
  "col:droughtReserveDays": 365,
  "col:greywaterReuseMinBp": 8500,
  "col:sandDamAndCisternStorageL": 2200000,
  "col:blackoutLifelineBatteryWh": 160000,
  "col:wbgtOutdoorShiftInversionRequired": true,
  "col:marineCorrosionOrIp65SealingRequired": true,
  "col:permafrostOrFloodPulseElevationMm": 0,
  "col:fpicAncestralOptInOnlyVerified": false,
  "col:peeredBiomeIds": [
    "BIOME-02",
    "BIOME-04",
    "BIOME-05",
    "BIOME-06",
    "BIOME-11"
  ],
  "col:attachedLensIds": [
    "LENS-UPSILON-REFUGE",
    "LENS-BETA-ETA-WELLSPRING",
    "LENS-ETA-STILLWATER",
    "LENS-SIGMA-STEADY-LIGHT",
    "LENS-XI-KINTSUGI",
    "LENS-KAPPA-GUILDMARK",
    "LENS-TAU-WAYSTATION"
  ],
  "col:attachedConsoleRoutes": [
    "/l6/upsilon/refuge",
    "/l6/theta/foundry-solar-console",
    "/l6/sigma/burnout-wbgt-console",
    "/l6/mu/uddt-biorefinery-console",
    "/l6/nu/tannery-fiber-console",
    "/l6/tau/waystation"
  ],
  "col:franchisePackageCid": "urn:cid:bafkreibiome08nbiome03sertaooasisv35"
}
```

---

## 2. Alocação Espacial e Cinco Fluxos Metabólicos (Orçamentos Inteiros Exatos de 64 bits)

Em vez de tratar terras secas como territórios condenados à *indústria da seca* e aos carros-pipa clientelistas, o `BIOME-08` converte `>= 6.400–7.200 Wh/m²/dia` de insolação em `85.000 m²` (`8,5 ha`) na **Capital de Exergia Solar e Oásis de Evaporação Zero** da federação:

1. **Pessoas e Ritmo de Inversão Térmica WBGT (`Sigma`, `Xi`, `Zeta`, `Kappa`, `Tau` *Passarela*):**
   * **Resfriamento Passivo por Massa de Terra + Turnos de Aurora/Crepúsculo:** `~32` moradias de taipa/adobe espesso (`>= 400 mm` de parede + torres de vento *badgir*, `<= 420 cB` no pátio residencial / `340 cB` noturno, `>= 500 bp` de suítes de refúgio permanentes, `R0_INTERIOR_DARK`) mantêm dormitórios `8.000–12.000 mK` (`8–12 °C`) abaixo dos picos externos. Disjuntores térmicos WBGT `Sigma` (`wbgtOutdoorShiftInversionRequired == true`) deslocam agrofloresta e bioconstrução para `05:30–10:00` e `16:00–18:30`, reservando `11:00–15:30` ao descanso, estudo fresco `Kappa`/`Iota` e metalurgia solar automatizada.
2. **Coisas, Metalurgia Solar e Fibras da Caatinga (`Theta`, `Alpha`, `Nu`, `Gamma`, `Beta`):**
   * **Fundição Solar por Indução `Theta` e Oficina `Nu` de *Caroá*/*Sisal*:** A ala industrial de borda (`<= 2.000 kg/m²`, teto diurno de `720 cB` isolado por taludes de terra) funde sucata urbana triada de `BIOME-02`/`04` em ligas abertas de bronze, alumínio e aço exclusivamente no pico solar (`10:00–15:00`, `0` coque fóssil). Ao lado, consórcios sintrópicos da Caatinga (*umbu*, *mandacaru*, *algaroba*, *moringa*, *caroá*, *sisal*, algodão colorido orgânico, caprinos rotacionados e abelhas nativas *melíponas*) geram fibras resistentes (`Nu`) e alimento nutritivo (`Gamma`).
3. **Água e Fechamento de `365` Dias com Evaporação Zero (`Upsilon`, `Mu`, `Beta` *Manancial*, `Eta` *Águas Calmas*):**
   * **Barragens Subterrâneas + *Cisternas de Placas* Cobertas (`2.200.000 L`):** Executando `DroughtBufferingAndAquiferRechargeIntent`, septos subterrâneos impermeáveis em riachos intermitentes retêm enxurradas dentro dos poros da areia com `0%` de evaporação superficial, somados a cisternas de ferrocimento garantindo `droughtReserveDays >= 365` (`>= 25.000 mL/pessoa/dia`).
   * **`100%` Banheiros Secos UDDT + `>= 8.500 bp` de Águas Cinzas e *Ollas* Enterradas:** Toda moradia usa `Mu` UDDT sem descarga (`0 mL` de água potável desperdiçada); `greywaterReuseMinBp >= 8500` (`>= 85%`) das águas cinzas passam por filtros biológicos cobertos de brita (*Águas Calmas*) direto para ***ollas* de barro poroso enterradas** e esponjas de biocarvão na raiz (`Alpha`/`Eta`), reduzindo em `> 70%` a evaporação na irrigação.
4. **Dados, Malha Vedada à Poeira e Horizontes Limpos (`Zero`, `Rho`, `Epsilon`):**
   * **Repetidores Solares `IP65` de Resfriamento Passivo:** Rádios LoRa/micro-ondas vedados contra poeira fina (`marineCorrosionOrIp65SealingRequired == true`) em serrotes secos cobrem visadas de `30–60 km`, sincronizando os consoles offline `/l6/*` com `BIOME-04`/`05`/`06` (`gpsTrackingHardwareInstalled == false`).
5. **Exergia e Banco Térmico Solar (`Theta`, `Beta`, `Upsilon`, `Zeta`):**
   * **`180 kWp` Agrivoltaicos + `160 kWh` LFP + Banco de Gelo/Água Gelada:** O excedente solar diurno aciona os fornos de indução `Theta`, filtração em batelada e tanques térmicos de gelo/água gelada que resfriam a clínica (`Chi`) e suítes de idosos (`Phi`) à noite, preservando `>= 3.500 bp` (`56.000 Wh`) travados para cargas vitais `Upsilon`.

---

## 3. Roteiro de Partida: Estágio 1 $\to$ Estágio 2 $\to$ Estágio 3

* **Estágio 1 (Meses 1–6 — *Cisternas* Cobertas, `100%` UDDTs e Viveiro de *Ollas*):** Cinco famílias sertanejas erguem `160.000 L` em *cisternas de placas*, instalam `100%` banheiros secos `Mu` UDDT, queimam *ollas* de cerâmica, plantam núcleos de sombra da Caatinga e sobem um nó LoRa `Zero` `IP65`.
* **Estágio 2 (Meses 6–24 — Barragem Subterrânea, `180 kWp` PV e Fundição Solar `Theta`):** Construir a *barragem subterrânea* elevando reservas sem evaporação para `2.200.000 L` (`>= 365 d`), ativar `180 kWp` PV + `160 kWh` LFP + banco térmico de água gelada e iniciar fundição solar `Theta` e fiação de *caroá*/*sisal* `Nu`.
* **Estágio 3 (Anos 2–7 — Pacto Inter-Bioma de Ligas Solares e Seguro-Seca):** Bloquear o oásis em fideicomisso agrário/cooperativo (*Terra de Uso Coletivo* / `FUS`) registrado no Livro-Contábil e firmar pactos ferroviários elétricos `Pi`/`Omega` trocando ligas solares por madeira estrutural (`BIOME-11`) e grãos em secas severas (`BIOME-06`, `internalRentBcc == 0`).

---

## 4. Carapaça Jurídica Multi-Jurisdição (`Cenário Epsilon`)

* **Brasil (`PT-BR`):** Marco de tecnologias sociais do *Programa Um Milhão de Cisternas* (`P1MC` / `Lei 12.873/2013` para cisternas e barragens subterrâneas), *Código Florestal* (*Reserva Legal* na Caatinga, `Lei 12.651/2012`), *NR-15* Anexo 3 (limites de sobrecarga térmica/IBUTG/WBGT codificados no `Sigma`), *Lei 14.300/2022* (microgeração solar), *Lei 5.764/1971* e *LGPD*.
* **Quebec e Global (`FR-CA` / `EN`):** Modelo cooperativo dual (`RLRQ c. C-67.2`, **`FUS`** `C.c.Q. art. 1270`, normas térmicas *CNESST*) pareado com servidões globais de captação hídrica em zonas áridas e conformidade *Loi 25* / *GDPR*.

---

## 5. Manuais Operacionais de Crise Trans-Cenários (`B08-01`–`B08-03`)

### `B08-01` — Seca Plurianual de *El Niño* e Extorsão Política por Carro-Pipa (*Indústria da Seca*)
1. **Cadeia:** `Upsilon` `DroughtBufferingAndAquiferRechargeIntent` $\to$ Trava Hídrica `Mu` `>= 8.500 bp` $\to$ Reciprocidade de Grãos `Pi`/`Omega`.
2. **Resposta:** Com `2.200.000 L` blindados contra evaporação na barragem subterrânea e nas cisternas (`365+ dias`), o nó recusa chantagem de carros-pipa; culturas anuais pausam enquanto árvores perenes da Caatinga prosperam nas *ollas* enterradas abastecidas por `>= 85%` de águas cinzas recicladas, e nós pareados de `BIOME-06` entregam grãos crioulos via frete elétrico `Beta`.

### `B08-02` — Cúpula de Calor de `318.150 mK` (`45 °C`) Dispara Disjuntor WBGT e Limite Térmico da Fundição
1. **Cadeia:** Disjuntor Térmico WBGT `Sigma` $\to$ Redução de Carga Solar `Theta` $\to$ Refúgio Refrigerado `Chi`/`Phi`.
2. **Resposta:** O `/l6/sigma/burnout-wbgt-console` suspende automaticamente todo trabalho externo das `09:30` às `17:00`; inversores `Theta` reduzem potência sem superaquecer silício e redirecionam o excesso solar para tanques de água gelada que mantêm as suítes de taipa de idosos (`Phi`) e da clínica (`Chi`) abaixo de `299.150 mK` (`26 °C`).

### `B08-03` — Tromba d'Água em Riacho Seco e Tempestade de Poeira Ameaçam o Septo da Barragem e os Painéis
1. **Cadeia:** Comporta de Enxurrada `Upsilon` $\to$ Inspeção `IP65` `Rho` $\to$ Manutenção de Barragem `Alpha`/`Eta`.
2. **Resposta:** Antes da enxurrada súbita, zeladores abrem as telas de retenção de sedimentos para que a água recarregue a barragem subterrânea sem assorear as cisternas; após a poeira baixar, a limpeza a seco dos painéis (`0 mL` de água potável gasta) restabelece `180 kWp`, enquanto as caixas `IP65` protegem os rádios `Zero`/`Rho`.
