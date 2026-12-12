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


---

## 5. Lista de Materiais de Hardware Estágio I `v3.5` (Berçário NFC Duplo Sem Câmeras, Pasteurizador Holder e Painel *Desbravador*)

Todo o hardware Estágio I do Cenário Delta garante **zero câmeras (`surveillanceCamerasBanned == true`)**, presença física verificável de dois adultos, higiene térmica hospitalar de leite humano e agência juvenil analógica:

| Subsistema | Hardware Estágio I Aberto/COTS | Especificação de Segurança / Higiene | Fronteira |
| :--- | :--- | :--- | :--- |
| **Painel de Entrada NFC Duplo Sem Câmeras** | Display E-Ink antirreflexo 10,3" + dois leitores NFC `ATECC608A` embutidos em madeira + host offline RISC-V/ARM (`0` câmeras, `0` microfones) | Verifica `twoAdultPresenceRequired == true` e hospeda `/l6/delta/nursery-wayfinder-board` | Entrada Berçário (`R2`) |
| **Pasteurizador Holder e Registrador de Freezer** | Pasteurizador Holder em banho-maria inox + duas sondas calibradas PT1000 Classe A + registrador de freezer `-20 °C` com bateria | Trava `335.650 mK × >= 1.800 s` e janela `[253.150, 255.150] mK` com trava rígida de quarentena | Lactário (`R2`) |
| **Circuito de Sanitização de Fraldas de Pano** | Lavadora frontal comercial de alta temperatura (`>= 60 °C` / `333.150 mK`) + varal solar/bomba de calor + fraldas de algodão orgânico `Nu` | Elimina lixo descartável mantendo `clothDiaperSanitizeTempMk >= 333150` | Lavanderia (`R2`) |
| **Sensor Acústico de Soneca Prioridade `950`** | Integrador SPL Classe 2 sem gravação (emite apenas escalar inteiro `cB` — fisicamente incapaz de gravar áudio) + seletor rotativo de latão | Mantém `<= 4.000 cB` (`napEnvelopePriority == 950`) e reduz oficinas adjacentes (`Alpha`/`Zeta`) | Ala Berçário (`R2`) |
| **Quadro Juvenil *Desbravador* (*Wayfinder*)** | Painel de madeira maciça com fichas gravadas a laser para ofícios e cuidado doméstico + cartões de rotina de baixo brilho | Apoia pactos participativos de `7–18` anos e trilhas `Kappa` (`authoritarianPunishmentAndYellingBanned == true`) | Convivência (`R1`/`R2`) |

---

## 6. Carapaça Jurídica do Quebec (`FR-CA`) para Perinatalidade, Parteiras, Creches Cooperativas e Proteção Juvenil

No Quebec, o Cenário Delta ancora casulos perinatais, creches cooperativas, higiene do banco de leite e agência juvenil diretamente em marcos legais de Camada 7 coordenados via `Cenário Epsilon`:

1. **Obstetrícia e Santuário Perinatal (*Loi sur les sages-femmes*, `RLRQ c. S-0.1`):** Casulos pós-parto de 90 dias e partos comunitários integram-se às parteiras licenciadas (*Ordre des sages-femmes du Québec*) e às *Maisons de naissance* / *CISSS* públicas, garantindo retaguarda clínica gratuita (`perinatalSanctuaryFeeBcc == 0`) e transferência hospitalar imediata quando indicada.
2. **Carapaça de Creche Cooperativa e Domiciliar (`RLRQ c. S-4.1.1`):** Núcleos infantis alinham-se à *Loi sur les services de garde éducatifs à l'enfance* (`RLRQ c. S-4.1.1`) — operando como **CPE** (*Centres de la petite enfance*) sem fins lucrativos geridos por pais, prestadores domiciliares **RSG** ou dentro do limite legal de ajuda mútua (`<= 6` crianças) — exigindo checagem obrigatória de antecedentes para setor vulnerável (*vérification d'antécédents judiciaires*) somada à presença NFC de dois adultos.
3. **Banco de Leite Humano e Higiene (*Héma-Québec* e *MAPAQ*):** Fluxos de leite doado fazem ponte direta com o *Banque publique de lait maternel* da **Héma-Québec** e seguem padrões térmicos *MAPAQ* (`335.650 mK × 1.800 s`, cadeia fria `-20 °C`, sanitização de fraldas `>= 60 °C`).
4. **Proteção da Juventude e Soberania Graduada (*LPJ* `RLRQ c. P-34.1` e `C.c.Q. art. 14`):** Todos os guardiões cumprem o dever legal de notificação sob a *Loi sur la protection de la jeunesse* (`LPJ`, `RLRQ c. P-34.1`) enquanto operacionalizam a voz juvenil antiautoritária do *Desbravador* (`graduatedYouthSovereigntyMinAgeYears == 7`) e o consentimento médico autônomo aos 14 anos (`C.c.Q. art. 14`).
5. **Privacidade Infantil e Anti-Vigilância (*Loi 25*):** Reforça `surveillanceCamerasBanned == true` sob a *Loi 25* (`RLRQ c. P-39.1`), proibindo rastreamento biométrico ou gravação contínua de crianças.

---

## 7. Manuais Operacionais de Campo de Perinatalidade, Cuidado Infantil e Agência Juvenil (`CHLD-01`–`CHLD-06`)

### `CHLD-01` — Segundo Guardião NFC Atrasa (Núcleo Cai Abaixo de `N_adults >= 2`)
1. **Gatilho:** Um guardião escalado atrasa, deixando `verifiedNfcAdultsPresent == 1` em `/l6/delta/nursery-wayfinder-board`.
2. **Ação Automatizada:** O painel bloqueia transição para salas fechadas, exibe alerta âmbar de visibilidade aberta e dispara chamado silencioso para a escala reserva do pátio (idosos e pais verificados de `Zeta`/`Phi`).
3. **Recuperação:** O cuidado permanece estritamente no jardim/varanda de linha de visão aberta até o segundo adulto verificado encostar seu crachá NFC `ATECC608A` (`N_adults >= 2`).

### `CHLD-02` — Lote de Leite Humano Falha na Pasteurização Holder (`< 335.650 mK`) ou Freezer Deriva (`> 255.150 mK`)
1. **Gatilho:** Uma sonda PT1000 registra `334.900 mK` durante o ciclo Holder de 30 min, OU o freezer sobe para `256.000 mK` (`-17,15 °C`).
2. **Ação Automatizada:** O controlador emite `SCHEMA_VIOLATION_MILK_COLDCHAIN_OR_COCOON`, trava o lote em `QUARENTENA` no Livro-Contábil e solicita reposição automática de leite reserva verificado a um nó `Delta` parceiro.
3. **Recuperação:** Frascos em quarentena são etiquetados e desviados para uso não alimentar (banhos tópicos ou compostagem) — nunca ofertados a bebês — enquanto sonda ou vedação são reparadas.

### `CHLD-03` — Pico Acústico na Soneca (`> 4.000 cB`) Vindo da Oficina `Alpha` Adjacente
1. **Gatilho:** Com o seletor de soneca ativo (`napEnvelopePriority == 950`), o sensor SPL sem gravação mede `4.350 cB` vindos de uma tupia na marcenaria `Alpha` vizinha.
2. **Ação Automatizada:** O Hipervisor Envolvente do `Zeta` prioriza a soneca via LAN local e exibe aviso gentil de pausa no painel da oficina.
3. **Resolução:** Artesãos alternam para plaina manual silenciosa ou aguardam o término da soneca, preservando o sono infantil sem atrito interpessoal.

### `CHLD-04` — Casulo Pós-Parto de 90 Dias Acionado para Nascimento em Crise / Não-Membro (`R0_GUEST`)
1. **Gatilho:** Uma pessoa puérpera sem vínculo prévio chega em exaustão pós-parto ou saída de risco doméstico (ponte `Omicron`).
2. **Ação Automatizada:** Emite `AnonymousPerinatalSanctuaryPassV50` (`perinatalSanctuaryFeeBcc == 0`, `domesticCareTokenMinting == 0`), abrindo suíte térrea silenciosa `Zeta`, caldos nutritivos `Gamma`, ciclo de fraldas `Nu` e visitas domiciliares de parteira `Chi` por `>= 90` dias.
3. **Acompanhamento:** Vizinhos revezam entregas silenciosas de refeições à porta sem exigir burocracia nem desempenho social.

### `CHLD-05` — Escalada de Tarefas e Telas entre Pais e Jovem Encaminhada ao Pacto *Desbravador*
1. **Gatilho:** Estresse do sistema legado dispara ciclo de gritos e confisco punitivo de dispositivos por causa de deveres e tarefas domésticas com um pré-adolescente de 11 anos.
2. **Ação Automatizada:** Tanto o responsável quanto o jovem podem acionar o cartão de mediação *Desbravador* em `/l6/delta/nursery-wayfinder-board` (`authoritarianPunishmentAndYellingBanned == true`).
3. **Resolução:** Um mentor calmo de `Psi`/`Kappa` facilita uma roda de 30 minutos com o quadro de pinos: o jovem escolhe duas contribuições reais de que se orgulha (ex.: assar pão no `Gamma` ou cuidar dos patos do pátio) junto a mentorias voluntárias em `Kappa` — convertendo ressentimento em agência genuína.

### `CHLD-06` — Tentativa de Instalar Câmeras Wi-Fi em Berços ou Converter Horas de Cuidado em Tokens
1. **Gatilho:** Alguém propõe câmeras Wi-Fi em nuvem nos berços ou cunhar "horas de babá" negociáveis para contabilizar dívidas de cuidado.
2. **Ação Automatizada:** A validação SHACL (`delta:PerinatalChildcareAndWayfinderShape`) interrompe o registro com `SCHEMA_VIOLATION_CHILD_SAFETY_OR_SURVEILLANCE` (`surveillanceCamerasBanned == true`, `domesticCareTokenMinting == 0`).
3. **Resolução:** A segurança apoia-se estritamente na presença física de dois adultos, linhas de visão abertas e verificação transparente; o cuidado permanece um bem comum incondicional fora de qualquer contabilidade de dívida.
