# Manual de Bioma `BIOME-07`: Comuns Costeiros, Estuarinos, Ribeirinhos, Manguezais e Insulares × `NBIOME-01`/`07`/`12` (`v3.5`)

* **Par Canônico:** `BIOME-07` (*Bioma Costeiro, Ribeirinho, Manguezal & Comunidades Insulares/Anfíbias*) × `NBIOME-12`/`01`/`07` (*Oceanos/Estuários, Várzeas Equatoriais e Fiordes Temperados* — âncora de referência: **comuns anfíbios de palafitas de madeira e pontões flutuantes *Kigumi***, `~110` zeladores residentes + catamarãs/barcaças elétricas solares `Beta` e atracadouro da `Chi` *UBS Fluvial* atendendo `600` vizinhos ribeirinhos/insulares pareados)
* **Modo de Autoridade de Governança:** `STANDARD_NODE_VI_1_PLUS_R` ($N_s > R_i(t) + 2$, `fpicAncestralOptInOnlyVerified == false`)
* **Biomas Pareados para Fechamento Pleno:** `BIOME-02`/`04` (polos urbanos/makers fornecendo bronze ao silício `C65500` e alumínio série 5000 reciclados), `BIOME-05`/`06` (grãos e hortaliças de terra firme), `BIOME-09` (caravanas móveis de resposta a ciclones/enchentes), `BIOME-12` (tratados florestais ancestrais a montante)
* **Idiomas:** [EN (Canônico)](../BIOME-07_coastal_amphibious.md) · **🇧🇷 PT-BR** · [🇨🇦 FR-CA](../qc/BIOME-07_coastal_amphibious.md)
* **Consoles `v3.5` Ativos:** `/l6/beta/depot-totem-console`, `/l6/chi/clinic-telemed-console`, `/l6/mu/uddt-biorefinery-console`, `/l6/upsilon/refuge`, `/l6/xi/kintsugi`, `/l6/tau/waystation`

---

## 1. Sobreposição `BiomeAdaptationProfileV50` em Mundo Fechado (JSON-LD, Inteiros SI 64 bits)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:biome-profile:biome07-nbiome12-amphibious:v35",
  "@type": "col:BiomeAdaptationProfileV50",
  "col:humanBiomeId": "BIOME-07",
  "col:naturalBiomeId": "NBIOME-12",
  "col:secondaryNaturalBiomeId": "NBIOME-01",
  "col:tertiaryNaturalBiomeId": "NBIOME-07",
  "col:governanceAuthorityMode": "STANDARD_NODE_VI_1_PLUS_R",
  "col:targetResidentCount": 110,
  "col:peeredRiverineNeighborsServedCount": 600,
  "col:parcelAreaM2": 18000,
  "col:maxFloorSlabLoadMgPerM2": 300000000,
  "col:dayAcousticCeilingCb": 600,
  "col:nightAcousticCeilingCb": 380,
  "col:ambientDesignTempMinMk": 271150,
  "col:ambientDesignTempMaxMk": 307150,
  "col:waterAutonomyFloorMlPerPersonDay": 35000,
  "col:ecologicalRiverWeirMinBp": 8000,
  "col:rainwaterAndSolarDistillStorageL": 280000,
  "col:blackoutLifelineBatteryWh": 120000,
  "col:wbgtOutdoorShiftInversionRequired": true,
  "col:marineCorrosionOrIp65SealingRequired": true,
  "col:permafrostOrFloodPulseElevationMm": 6000,
  "col:fpicAncestralOptInOnlyVerified": false,
  "col:peeredBiomeIds": [
    "BIOME-02",
    "BIOME-04",
    "BIOME-05",
    "BIOME-09",
    "BIOME-12"
  ],
  "col:attachedLensIds": [
    "LENS-XI-KINTSUGI",
    "LENS-ETA-STILLWATER",
    "LENS-UPSILON-REFUGE",
    "LENS-RHO-LIVING-SHIELD",
    "LENS-BETA-WANDERER",
    "LENS-LAMBDA-REVEL",
    "LENS-TAU-WAYSTATION"
  ],
  "col:attachedConsoleRoutes": [
    "/l6/beta/depot-totem-console",
    "/l6/chi/clinic-telemed-console",
    "/l6/mu/uddt-biorefinery-console",
    "/l6/upsilon/refuge",
    "/l6/xi/kintsugi",
    "/l6/tau/waystation"
  ],
  "col:franchisePackageCid": "urn:cid:bafkreibiome07nbiome12amphibiousv35"
}
```

---

## 2. Alocação Espacial e Cinco Fluxos Metabólicos (Orçamentos Inteiros Exatos de 64 bits)

Onde estradas alagam ou desabam, a água torna-se uma **rodovia sem asfalto e de baixíssimo atrito** (`18.000 m²` de píer, passarela de palafitas elevadas e terraço agroflorestal de terra firme projetados para pulsos de cheia de `6.000 mm` e ressacas de maré):

1. **Pessoas e Comuns Flutuantes de Cuidado (`Xi` *Kintsugi*, `Chi`, `Lambda`, `Iota`, `Zeta`, `Tau` *Passarela*):**
   * **Palafitas Elevadas e Pontões *Kigumi* Guiados (`permafrostOrFloodPulseElevationMm == 6000`):** `~36` suítes de madeira de lei com ventilação cruzada (`<= 300 kg/m²` de sobrecarga, `>= 500 bp` de suítes de refúgio permanentes, `R0_INTERIOR_DARK`, teto noturno de `380 cB`) conectam-se por passarelas acessíveis (`<= 1:12` articuladas) a pontões cívicos flutuantes que acompanham cheias sazonais de `3–6 m` ou marés de sizígia.
   * ***UBS Fluvial* e Barco-Biblioteca/Cultura Rotativos (`Chi`, `Iota`, `Lambda`):** O atracadouro comunitário acolhe uma embarcação solar-elétrica `Chi` de atendimento clínico/odontológico/telemedicina e uma barcaça-biblioteca e sarau acústico `Lambda`/`Iota` que rotaciona entre ilhas e comunidades ribeirinhas vizinhas.
2. **Coisas, Metalurgia Naval e Maricultura de Carbono Azul (`Theta`, `Alpha`, `Beta`, `Gamma`, `Eta`):**
   * **Ferragens Imunes à Maresia (Bronze ao Silício `C65500` e Alumínio `5000/6000`):** Cada parafuso, dobradiça e ferragem naval utiliza bronze ao silício reciclado `C65500` ou alumínio naval `Theta` (`marineCorrosionOrIp65SealingRequired == true`), enquanto `Alpha`/`Xi` constroem cascos modulares *Kigumi* e flutuantes reparáveis (`LENS-XI-KINTSUGI`).
   * **Frete Eólico-Elétrico sem Diesel e Maricultura Regenerativa:** Catamarãs solares-elétricos e barcaças à vela rígida `Beta` rompem monopólios predatórios de óleo diesel (`TRNS-03`), enquanto o policultivo de manguezal, ervas marinhas, algas e bivalves (`Gamma`/`Eta`) sequestra até `760.000 mg C/m²/ano` de carbono azul e amortece ondas (`0` pesca de arrasto industrial).
3. **Água e Fechamento Estuarino com Esgoto Zero (`Mu`, `Beta` *Manancial*, `Eta` *Águas Calmas*, `Upsilon`):**
   * **Despejo Zero de Esgoto em Rios ou Baías:** Toda palafita e pontão utiliza banheiros secos selados de cartucho `Mu` UDDT (`0 mL` de água negra despejada no rio); o húmus termofilicamente higienizado (`>= 328.150 mK` / `55 °C`) sobe para adubar os terraços agroflorestais de terra firme.
   * **Cisternas de Telhado (`280.000 L`) + Destilação Solar-Térmica:** Cisternas cobertas sob o convés e em terra firme estocam água da chuva contra a salinização na estiagem, apoiadas por destiladores solares passivos (`>= 35.000 mL/pessoa/dia`).
4. **Dados, Malha Sobre a Água e `DTN` Fluvial (`Zero`, `Beta`, `Rho`):**
   * **Nós Navais `IP65` com Verniz Conformal + Enlaces de `15–40 km`:** Roteadores `col-meshd`, servidores `Zero` e chaves `Rho` operam em placas protegidas por verniz conformal dentro de caixas navais `IP65`; micro-ondas direcionais sobre o espelho d'água e pacotes `DTN` levados pelas barcas sincronizam ilhas isoladas a cada viagem (`gpsTrackingHardwareInstalled == false`).
5. **Exergia e Microrrede Naval (`Beta`, `Upsilon`, `Sigma`):**
   * **Coberturas Solares de Píer + Eólica Naval Vertical + Hidrocinética + Doca de Troca `120 kWh` LFP:** `35 kWp` de sombra fotovoltaica, turbinas eólicas verticais anticorrosivas e turbinas hidrocinéticas de correnteza (`ecologicalRiverWeirMinBp >= 8000`) carregam `120.000 Wh` LiFePO4 vedados (`>= 3.500 bp` = `42.000 Wh` reservados à cadeia fria da `Chi` *UBS Fluvial*, dessalinização e balizas náuticas) além de baterias trocáveis para voadeiras elétricas.

---

## 3. Roteiro de Partida: Estágio 1 $\to$ Estágio 2 $\to$ Estágio 3

* **Estágio 1 (Meses 1–6 — Banheiros Secos UDDT Selados, Cisternas e Primeira Voadeira Elétrica):** Cinco famílias ribeirinhas/costeiras substituem fossas sobre a água por cartuchos selados `Mu` UDDT, instalam `40.000 L` de cisternas, envernizam um nó LoRa/DTN `Zero` e convertem uma canoa a diesel para motor de popa elétrico com bateria LFP trocável (`Beta`).
* **Estágio 2 (Meses 6–24 — Pontão *Kigumi* Guiado, Doca de `120 kWh` e Cinturão de Manguezal):** Construir o pontão cívico *Kigumi* para `6.000 mm` de cheia (cozinha `Gamma` + carpintaria naval `Alpha` + atracadouro `Chi`), elevar cisternas + destiladores para `280.000 L`, ativar a doca de troca de `120 kWh` e plantar manguezais e recifes de bivalves.
* **Estágio 3 (Anos 2–7 — Pacto Pesqueiro Artesanal e Comuns Marítimos):** Consolidar a posse coletiva costeira/ribeirinha (*RESEX Marinha* / *TAUS* / fideicomisso marítimo) registrada no Livro-Contábil e integrar a guilda regional de catamarãs eólico-elétricos `NBIOME-12` (`Pi`/`Omega`, `internalRentBcc == 0`).

---

## 4. Carapaça Jurídica Multi-Jurisdição (`Cenário Epsilon`)

* **Brasil (`PT-BR`):** *Termo de Autorização de Uso Sustentável* (**`TAUS`** — *SPU* `Portaria 89/2010`) para comunidades ribeirinhas/de várzea, **`RESEX Marinha/Costeira`** (*SNUC* `Lei 9.985/2000`), proteção de manguezal como *APP* (`Lei 12.651/2012`), normas *NORMAM* (Marinha do Brasil) para embarcações elétricas e integração da *UBS Fluvial*, e *LGPD*.
* **Quebec (`FR-CA`):** Zoneamento litorâneo e de planície de inundação (*LQE* `RLRQ c. Q-2`), normas *Transports Canada* para pequenas embarcações comerciais elétricas (`LMMC 2001`), *Coopérative de solidarité maritime* (`RLRQ c. C-67.2`), **`FUS`** (`C.c.Q. art. 1270`) de terra firme e *Loi 25* (`RLRQ c. P-39.1`).

---

## 5. Manuais Operacionais de Crise Trans-Cenários (`B07-01`–`B07-03`)

### `B07-01` — Ressaca de Ciclone ou Cheia de `6.000 mm` Atinge os Comuns
1. **Cadeia:** Alarme de Maré/Cheia `Upsilon` $\to$ Protocolo de Amarração de Pontões `Xi` $\to$ Refúgio de Terra Firme `Chi`/`Zeta`.
2. **Resposta:** `12 h` antes do pico, equipes inspecionam os roletes-guia nos pilares dos pontões flutuantes, abrigam canoas em igarapés de mangue, lacram os cartuchos `Mu` UDDT de forma estanque e deslocam idosos (`Phi`) e crianças (`Delta`) ao convés-refúgio elevado `Zeta` alimentado pela reserva vital de `42.000 Wh`.

### `B07-02` — Maresia e Intrusão Salina Atingem a Eletrônica de Potência e o Poço Costeiro
1. **Cadeia:** Quarentena de Falha de Hardware `Rho` $\to$ Reparo Naval `Alpha`/`Theta` $\to$ Chaveamento Hídrico `Beta`/`Upsilon`.
2. **Resposta:** Qualquer inversor ou placa `Zero` com deriva por crosta salina é trocado a quente por reserva `IP65` envernizada (`0` indisponibilidade), enquanto ferragens de aço corroídas dão lugar definitivamente ao bronze `C65500` `Theta`; poços salobros são isolados de imediato e o consumo migra `100%` para as cisternas de `280.000 L` + destiladores solares passivos.

### `B07-03` — Monopólio Predatório de Barcaças a Diesel ou Dragagem/Arrasto Ilegal Ameaça o Estuário
1. **Cadeia:** Frota Elétrica Cooperativa `Beta` $\to$ Evidência Cega *Escudo Vivo* `Rho` $\to$ Protocolo Marítimo/Ambiental `Epsilon`.
2. **Resposta:** Nós costeiros pareados compartilham catamarãs cargueiros solares-elétricos (`0` dependência de diesel) para garantir alimento e remédios nas ilhas; dragagem ou arrasto ilegal nos berçários de mangue e bivalves é registrado em trilhas acústicas/visuais invioláveis (`Rho`) e encaminhado via `Epsilon` às autoridades ambientais e marítimas estatutárias sem confronto vigilante.
