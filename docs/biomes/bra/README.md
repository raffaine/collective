# Manuais de Implantação de Biomas do Coletivo Soberano (`docs/biomes/bra/`, `v3.5`)

* **Taxonomia Mestra e Matriz de Prontidão:** [SCENARIO_BIOMES.md](../../SCENARIO_BIOMES.md) · [HORIZONS_NATURAL_BIOMES.md](../../HORIZONS_NATURAL_BIOMES.md) · [03_SCENARIOS.md](../../03_SCENARIOS.md)
* **Idiomas:** [EN (Canônico)](../README.md) · **🇧🇷 PT-BR (`bra/`)** · [🇨🇦 FR-CA (`qc/`)](../qc/README.md)
* **Base de Especificação:** Todos os 25 Cenários Soberanos `v3.5` sem ponto flutuante (`Zero`–`Omega`) + ***Passarela*** (*Waystation*, `/l6/tau/waystation`)

---

## 1. Propósito

Enquanto [docs/scenarios/](../../scenarios/) define cada um dos 25 Cenários Soberanos verticalmente nas Camadas 1–7, comunidades reais e jogadores do **Oasis (`Camada 1b`)** vivem em habitats físicos, climáticos e jurídicos concretos. Cada manual em `docs/biomes/bra/` costura horizontalmente os cenários `v3.5` endurecidos para um dos **12 Biomas Humanos (`BIOME-01`..`BIOME-12`)** pareado ao seu **Bioma Natural de referência (`NBIOME-01`..`NBIOME-12`)**, entregando:

1. Um pacote de sobreposição **`BiomeAdaptationProfileV50`** em mundo fechado (`@vocab: null`, inteiros SI de 64 bits com sinal, zero floats).
2. Orçamentos metabólicos inteiros exatos para **Pessoas, Coisas, Água, Dados e Exergia**, conectados aos consoles offline `v3.5` (`/l6/*`).
3. Um roteiro de partida **Estágio 1 $\to$ Estágio 2 $\to$ Estágio 3**, de 5 amigos (*Limiar* / *Passarela*) até a federação biorregional (`Pi` e `Omega`).
4. Carapaças jurídicas em múltipla jurisdição (**Brasil**, **Quebec** e **Global** via `Cenário Epsilon`) registradas no Livro-Contábil.
5. Três manuais operacionais de crise trans-cenários (`BXX-01`–`BXX-03`) encadeando procedimentos de campo `v3.5`.

---

## 2. Catálogo Completo dos Doze Manuais de Bioma (`4` Lotes Temáticos)

| Lote | ID do Bioma | Habitat Humano × Bioma Natural de Referência | Âncora de Implantação | Estado |
| :---: | :--- | :--- | :--- | :---: |
| **1** | **`BIOME-01`** | [Condomínio Vertical e Bloco Multifamiliar](./BIOME-01_vertical_urban.md) × `NBIOME-01`/`02` | Torre de concreto de 16 andares, São Paulo (*Mata Atlântica* / *Cerrado*) | 🟢 Pronto (`v3.5`) |
| **1** | **`BIOME-10`** | [Rua Mista Caminhável de Baixa-Média Altura (*Missing Middle*)](./BIOME-10_missing_middle.md) × `NBIOME-06`/`09` | Quarteirão de *plexes* 3–4 andares de inverno, Montreal (*Temperado/Boreal*) | 🟢 Pronto (`v3.5`) |
| **1** | **`BIOME-02`** | [Bairro Horizontal Compacto, Casas Geminadas & *Vila* / *Mutirão*](./BIOME-02_horizontal_vila.md) × `NBIOME-01`/`05` | Quadra compacta com *lajes* e vielas (*Vila* / *Periferia* / rua mediterrânea) | 🟢 Pronto (`v3.5`) |
| **2** | **`BIOME-03`** | [Lote Suburbano Conceitual e Quadra-Pátio](./BIOME-03_suburban_courtyard.md) × `NBIOME-06`/`08` | Quadra suburbana de 8 casas com cercas integradas | 🟢 Pronto (`v3.5`) |
| **2** | **`BIOME-04`** | [Galpão Comercial/Industrial e Distrito Maker](./BIOME-04_brownfield_maker.md) × `NBIOME-06`/`07` | Galpão de 2.400 m² com núcleo `Theta`/`Alpha`/`Mu` | 🟢 Pronto (`v3.5`) |
| **2** | **`BIOME-05`** | [Cinturão Verde Periurbano e Pequeno Município](./BIOME-05_periurban_greenbelt.md) × `NBIOME-02`/`06` | Cooperativa de 12 ha + eixo cargueiro `Beta` | 🟢 Pronto (`v3.5`) |
| **3** | **`BIOME-06`** | [Bacia Rural Profunda e Fazenda Regenerada](./BIOME-06_deep_rural_watershed.md) × `NBIOME-02`/`08` | Bacia Keyline de 400 ha com silvipastagem e recarga de aquífero | 🟢 Pronto (`v3.5`) |
| **3** | **`BIOME-07`** | [Bioma Costeiro, Ribeirinho, Manguezal e Insular](./BIOME-07_coastal_amphibious.md) × `NBIOME-01`/`07`/`12` | Comuns anfíbios de palafitas e barcaças elétricas | 🟢 Pronto (`v3.5`) |
| **3** | **`BIOME-08`** | [Semiárido (*Sertão*), Caatinga e Oásis Térmico](./BIOME-08_arid_sertao_oasis.md) × `NBIOME-03`/`04` | Oásis com barragem subterrânea, *ollas*, UDDT e fundição solar | 🟢 Pronto (`v3.5`) |
| **4** | **`BIOME-09`** | [Caravana Efêmera, Enxame e Campo de Desastres](./BIOME-09_ephemeral_caravan.md) × `NBIOME-10`/`11`/`12` | Resposta em 72 h e caravana modular *Kigumi* | 🟢 Pronto (`v3.5`) |
| **4** | **`BIOME-11`** | [Floresta Moderna — Vila Florestal e Ex-Madeireira](./BIOME-11_forest_modern.md) × `NBIOME-07`/`09`/`10` | Cidade ex-madeireira com manejo seletivo, estufas solares e micro-hidro | 🟢 Pronto (`v3.5`) |
| **4** | **`BIOME-12`** | [Floresta Tradicional e Território Ancestral (`FPIC`)](./BIOME-12_forest_traditional_fpic.md) × `NBIOME-01`/`09` | Território indígena/quilombola/RESEX (`FPIC_ANCESTRAL_OPT_IN_ONLY`) | 🟢 Pronto (`v3.5`) |
