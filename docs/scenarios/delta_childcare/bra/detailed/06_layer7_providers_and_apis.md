# Módulo 06: Provedores Externos da Camada 7, Pontes de Banco de Leite `rBLH-BR / Fiocruz` & Libertação de Hardware Estágio III (`SCN-DELTA-CHILD`)

* **Cenário:** Cenário Delta — Santuário Perinatal, Casulos Pós-Parto & Cirandas de Cuidado Infantil (`SCN-DELTA-CHILD`)
* **Índice Pai:** [bra/detailed/README.md](./README.md) · [README Principal (PT-BR)](../README.md)

---

## 1. O Firewall de Privacidade Infantil em `l6_l7.sock` & Invariante Zero-Nuvem

O Cenário Delta impõe a fronteira de privacidade de saída mais estrita da arquitetura Collective através de `l6_l7.sock`:
1. **Zero Egresso de PII de Crianças ou Famílias:** Nenhum nome de criança, data de nascimento, nonce de pulseira NFC efêmera, anel de retirada autorizado do `Scenario Omicron`, endereço domiciliar de casulo pós-parto de 90 dias ou **Passe de Santuário Perinatal de Crise Via 4 (`AnonymousPerinatalSanctuaryPassV50`)** pode jamais atravessar `l6_l7.sock`.
2. **Banimento de SaaS Comerciais de Creche, Aplicativos de Babás por Gig-Economy & Babás Eletrônicas em Nuvem:** Aplicativos comerciais de creche em nuvem, plataformas de contratação de babás avulsas (que monetizam o tempo livre dos pais enquanto enviam desconhecidos isolados para dentro de residências privadas) e câmeras/microfones Wi-Fi ("câmeras de babá") são constitucionalmente proibidos (`opticalAndAudioSensorsPermitted == false`, substituídos pela co-presença de dois guardiões em `TrustedCareRovingPodV50`).
3. **Apenas IDs de Lotes Cegos & Zeragem Tabula Rasa na Graduação:** Ao interagir com laboratórios de referência externos ou autoridades sanitárias municipais, `l6_l7.sock` transmite apenas CIDs criptográficos cegos de lotes (ex.: lote de pasteurização Holder `lot-cid:bafkrei...`) ou provas termodinâmicas agregadas da edificação. Além disso, quando uma criança conclui o **Estágio IV de `ChildSovereigntyGraduationMontageV50` (`STAGE_4_TAU_SOVEREIGN_AGENT`)**, todas as pulseiras efêmeras da infância (`ephemeralChildhoodHistoryZeroized == true`) são permanentemente zeradas em `< 100 ms`, garantindo que nenhum prontuário infantil jamais vaze para a vida adulta ou para a Camada 7.

---

## 2. Catálogo de Provedores & Adaptadores Regulatórios da Camada 7 (Perfis Global & Brasil `BR`)

| ID do Adaptador L7 | Instituição / Protocolo Externo (Global & Brasil `BR`) | Direção & Transformação Sanitizadora via `l6_l7.sock` | Postura de Soberania & Fallback ($D_t \to 0$) |
| :--- | :--- | :--- | :--- |
| **1. `delta-l7-milkbank-rblh-hmbana`** | **Brasil:** Rede Brasileira de Bancos de Leite Humano (`rBLH-BR / Fiocruz`), `RDC ANVISA nº 171/2006`<br/>**Global:** `HMBANA` / European Milk Bank Association (`EMBA`) | Atestado de lote cego de saída/entrada: transmite curva de pasteurização Holder assinada em hardware ($335.650\,\mathrm{mK}$ / $62{,}5\,^\circ\mathrm{C} \times 1.800\,\mathrm{s}$), acidez titulável Dornic ($\le 8^\circ\mathrm{D}$) e densidade calórica por crematócrito; recebe laudo microbiológico assinado. | O laboratório clínico local do `Scenario Chi` executa acidez Dornic e cultura de coliformes BGBL localmente quando offline ($D_t = 0$). |
| **2. `delta-l7-pediatric-fhir-sus`** | **Brasil:** `SUS / RNDS` (*Caderneta da Criança*, *Programa Nacional de Imunizações — PNI*, *Teste do Pezinho*)<br/>**Global:** `HL7 FHIR R4` (`Immunization`, `Observation`) | Exportação/importação pontual **estritamente iniciada pela família** via `Scenario Chi`. Permite que mães/pais importem ou exportem certificados oficiais de vacinação sem conceder a qualquer sistema externo acesso de consulta à ciranda. | 100% opcional; provas de alergia e primeiros socorros pediátricos operam offline via credenciais `BBS+` locais. |
| **3. `delta-l7-sanitary-eca-visa`** | **Brasil:** Vigilância Sanitária (`VISA`), `ECA (Lei nº 8.069/1990)`, `DCNEI / MEC`<br/>**Global:** Corpo de Bombeiros & Licenciamento Municipal de Educação Infantil | Prova agregada zero-PII de saída: exporta resumos termodinâmicos assinados comprovando água anti-escaldamento $\le 311.150\,\mathrm{mK}$ ($38{,}0\,^\circ\mathrm{C}$), $\mathrm{CO}_2 \le 800\,\mathrm{ppm}$, lavagem de fraldas $\ge 344.150\,\mathrm{mK}$ ($71{,}0\,^\circ\mathrm{C}$) e $100\%$ de conformidade com a salvaguarda de dois adultos ($N_{\mathrm{adults}} \ge 2$). | Recibo de conformidade PDF/`RDFC-1.0` sem estado; zero socket de controle de entrada. |
| **4. `delta-l7-sovereign-lib-sync`** | **Três Bibliotecas Soberanas** (`Scenario Iota` / `Scenario Alpha` Repositório de Hardware Aberto) | Baixa esquemáticos RISC-V abertos endereçados por conteúdo, PCBs KiCad e firmware validado por `SHACL` para fabricação Estágio II de pasteurizadores Holder, lavadoras de fraldas a ozônio e berços Kigumi. | Armazenado permanentemente em cache no nó bibliotecário local da bacia. |

---

## 3. Roteiro de Libertação Operacional & de Hardware em 3 Estágios ($D_t \to 0\,\mathrm{bp}$)

| Estágio de Libertação | Dependência da Camada 7 ($D_t$) | Postura de Hardware / Software Perinatal & da Ciranda |
| :--- | :--- | :--- |
| **Estágio I: Ponte com o Mundo Legado & Farol Autônomo** | $4.500\,\mathrm{bp} \to 2.500\,\mathrm{bp}$ | O nó inicia via **Via B (`LEGACY_BEACON_BOOTSTRAP`)** utilizando aquecedores comerciais de banho-maria, lavadoras comerciais com registradores térmicos digitais externos e válvulas misturadoras mecânicas TMV2/TMV3. Quaisquer aplicativos de creche em nuvem ou câmeras Wi-Fi pré-existentes são fisicamente removidos no primeiro dia. |
| **Estágio II: Retrofits Híbridos de Especificação Aberta (`Scenario Alpha` + `Scenario Kappa`)** | $2.500\,\mathrm{bp} \to 300\,\mathrm{bp}$ | Aprendizes `TIER_1` e fabricantes do `Scenario Alpha` substituem placas controladoras proprietárias em pasteurizadores de leite em banho-maria e lavadoras industriais por controladores RISC-V abertos `ESP32-S3 / STM32 + ATECC608A` (`OpenHolder-625` e `OpenOzoneWash-710`), conquistando `ProofOfStewardshipRetrofitRecordV50` (`+\Delta R_i`). A Salvaguarda de 2 Adultos no Vestíbulo roda em lousa offline E-Ink + duplo NFC `PN532` na `VLAN 20`. |
| **Estágio III: Libertação Zero-Stat de Especificação Aberta Nativa** | $D_t \to 0\,\mathrm{bp}$ ($\Phi_t = 0$) | Pasteurizadores Holder de aço inoxidável 100% fabricados localmente, ciclos de fraldas de pano a ozônio aquoso alimentados por microrredes solares térmicas do `Scenario Beta`, berços de madeira Kigumi zero-COV do `Scenario Xi` e tecelagem local de fraldas de algodão orgânico do `Scenario Nu`. O nó opera indefinidamente com zero dependência de nuvem externa ou cadeias de plástico descartável. |

---

## 4. Desmontagem Limpa no Descomissionamento (Zeragem `< 100 ms`)

Quando um `NodeDecommissionIntent` atinge o **Portão 6** (após o Livro-Contábil L3 liquidar para `0 BCC`), o daemon `l6_l7.sock` desvincula todos os webhooks externos de notificação `rBLH-BR / VISA` ($\Phi_t = 0$), e o `col-kmsd` executa uma zeragem criptográfica determinística em `< 100 ms` de todas as chaves privadas `Ed25519`/`X25519` do nó e nonces efêmeros de retirada de sessão (`urn:collective:ephemeral:delta-child-fob:*`), deixando zero metadados residuais de famílias ou crianças em qualquer mídia de armazenamento.
