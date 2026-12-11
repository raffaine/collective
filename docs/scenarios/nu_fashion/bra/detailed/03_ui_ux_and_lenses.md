# Módulo 03: UI/UX da Camada 6, Constelação de Lentes de Aplicação & Modalidades Sem Tela — Cenário Ni (`SCN-NU-TEXTILES` / `SCN-NU-FASHION`)

* **Cenário:** Cenário Ni — Bacia Regional de Fibras, Têxteis Zero-PFAS/Zero-Cr(VI) & Alfaiataria e Calçados em RAM Efêmera (`SCN-NU-TEXTILES` / `SCN-NU-FASHION`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/03_ui_ux_and_lenses.md](../../detailed/03_ui_ux_and_lenses.md)

---

## 1. Filosofia de Design Atenuadora de Variedade & Zero-Biometria para Ateliês, Teares & Curtumes Vegetais

Alfaiates cortando linho com tesoura, tecelões operando teares Jacquard e sapateiros costurando viras *Goodyear-welt* precisam de **projeção sem tela com as mãos livres e privacidade biométrica absoluta**. A superfície da Camada 6 do Cenário Ni (`col-commonsd` + `col-gatewayd`) impõe **atenuação calma de variedade e privacidade `ramfs` verificada em hardware** tanto no `NuFiberShedTanneryAndLoomNode` (Domínio A) quanto no `NuEphemeralRamAtelierAndCobblerNode` (Domínio B):

* **Alfaiataria em RAM Efêmera Imposta em Hardware (`OP_PURGE_R0_LINEAGE`):** A Lousa do Ateliê possui zero permissão de escrita em disco para a partição de medidas corporais (`ramfs` montado com `noexec,nosuid` e apoiado por chave física de zeroização). No exato instante em que um molde é cortado ou uma forma de sapato é usinada, a instrução `OP_PURGE_R0_LINEAGE` apaga todas as dimensões do corpo e dos pés em `< 50 ms` e acende um LED físico verde (`RAM ZEROIZED — 0 BYTES RETAINED`).
* **Projeção de Moldes no Teto com as Mãos Livres:** Uma vez encaixados com aproveitamento de tecido $\ge 9.200\,\mathrm{bp}$ ($92\%$), as linhas de corte, margens de costura e sentido do fio são projetados diretamente sobre o rolo de tecido por um projetor LED de alto contraste no teto (ou traçados em papel kraft reutilizável), permitindo que o alfaiate trabalhe com giz e tesoura sem tocar em telas.

---

## 2. Constelação de Lentes de Aplicação da Camada 6 & Modalidades Sem Tela

| Lente de Aplicação / Modalidade Sem Tela | Domínio-Alvo & Escopo RBAC | Experiência Humana, Controles Físicos & Atenuação de Variedade |
| :--- | :--- | :--- |
| **1. Lousa do Ateliê de Tecido & Forma de Sapato em RAM Efêmera (*A Lente da Oficina*)** | **Domínio B (`NuEphemeralRamAtelierAndCobblerNode`)** (`nu:atelier`, `r0:volatile_ram`, modo santuário `R0_GUEST`) | Oferece uma chave física na primeira tela: **(a) Modo Calmo Apenas-Funcional (`functionalOnlyZeroFashionNoiseModeEnabled == true`)**—um seletor de 3 toques de clima/durabilidade para quem deseja roupas práticas sem zero ruído de moda—ou **(b) Comuns Opt-In de Estilo Sartorial (`AnonymousSartorialStyleResonanceLeaseV50`)**—exibindo moldes paramétricos agnósticos de tamanho corporal e nuvens de calor cegas ($k \ge 5$) de estilos e paletas botânicas populares com zero placar de criadores, zero padrões de beleza/corpo (`fashionInfluencerLeaderboardAndBodyStandardBanned == true`) e zero vínculo digital com quem veste cada roupa (`wearerIdentityAndWardrobeGraphZeroRetentionVerified == true`). Encaixa os moldes na peça de tecido com aproveitamento $\ge 9.200\,\mathrm{bp}$, aciona o torno CNC de 3 eixos da forma do pé (`Cenário Alfa`), dispara a zeroização de RAM `OP_PURGE_R0_LINEAGE` em `< 50 ms` na conclusão e inclui o **Modo Santuário da Via 4 (`AnonymousWardrobeAndCobblerSanctuaryPassV50`)**. |
| **2. Quadro de Remendo Visível *Sashiko* & Ressola de Sapataria** | **Domínio B (`NuEphemeralRamAtelierAndCobblerNode`)** (`nu:repair`, `sigma:chore`) | Quadro E-Ink calmo de entrega e retirada no bairro conectando jaquetas rasgadas, saltos gastos e aventais (`< 1.500 bp` de exergia de reparo vs. novo) a aprendizes têxteis (`Cenário Capa`) e rodas semanais de bordado e cerzido *Sashiko* (`Cenário Lambda`). |
| **3. Monitor Químico das Dornas, Zero-PFAS/Cr(VI) & Filtro de Microfibras (*Lente do Hipervisor de Nó Envolvente*)** | **Domínio A (`NuFiberShedTanneryAndLoomNode`)** (`nu:vat`, `bpmn:review`) | Condensa tempos de curtume vegetal ao tanino de angico/acácia (`Cenário Eta`), potencial redox das dornas de índigo, travas de conformidade `0 mg` `PFAS`/`Cr(VI)`, portões de efluente neutro ($[6.800,\, 7.200]\,\mathrm{mpH}$) e alertas de limpeza dos filtros de microfibras de $50\,\mu\mathrm{m}$ ($\ge 9.800\,\mathrm{bp}$) em uma única ronda diária. |
| **4. Projetor LED de Teto Sem Tela para Moldes a Giz** | **Domínio B (`NuEphemeralRamAtelierAndCobblerNode`)** (`nu:atelier`, sem tela) | Projeta as linhas de corte encaixadas diretamente sobre os rolos de linho, cânhamo, algodão agroecológico ou lã na mesa de corte (controlado por pedal para avançar as peças) para que os alfaiates cortem com as mãos livres. |
| **5. Inspetor de `EPIs` Técnicos `R2` de Dupla Chave & Estúdio de Montagens Autopoiéticas (*Lente do Estúdio Forja do Cenário Zero*)** | **Domínio A & Domínio B** (`nu:steward`, `zero:forge`) | Lê etiquetas NFC de inspeção de segurança nos `EPIs` coletivos $R_2$ de fundição/floresta/clínica (enquanto verifica `r0PersonalRfIdCount == 0` em todas as roupas pessoais $R_0$) e visualiza a **Adequação de Atendimento às Intenções ($\mathcal{F}_{\mathrm{node}}$)** em 5 pilares no Livro-Contábil através de **`BioregionalFiberShedToPpeAndRagMontageV50`** e **`EphemeralRamAtelierAndSashikoLifecycleMontageV50`**. |

---

## 3. Leituras Determinísticas Obrigatórias (*Read-Backs* — Wireframe ASCII)

Antes de cortar uma roupa sob medida ou usinar uma forma ortopédica de calçado no `NuEphemeralRamAtelierAndCobblerNode` (pareado com o estoque de tecido e couro vegetal do `NuFiberShedTanneryAndLoomNode`), o morador confirma uma **Leitura Determinística de Retenção Zero & Pureza Ecológica** atestada em hardware:

```text
+------------------------------------------------------------------------------+
| [SCN-NU-TEXTILES] LEITURA DETERMINÍSTICA DE RAM VOLÁTIL & ZERO-PFAS (v3.3)   |
+------------------------------------------------------------------------------+
| NÓ      : NuEphemeralRamAtelierAndCobblerNode (Par: NuFiberShedTanneryAndLoomNode)
| MONTAGEM: EphemeralRamAtelierAndSashikoLifecycleMontageV50 & BioregionalFiberShedToPpeAndRagMontageV50
| PEÇA    : Casaco Encerado de Linho + Botas Goodyear-Welt em Couro de Angico  |
+------------------------------------------------------------------------------+
| 1. PROPRIEDADE & ZERO RFID   : R0_PERSONAL_SOVEREIGN_ATTIRE | Chips RFID: 0  |
|    MODO DE ESTILO            : [ ] Apenas-Funcional (0 Ruído) | [x] Comuns Opt-In
|    PRIVACIDADE SARTORIAL     : k=27 Cego | 0 Vínculo Digital c/ Quem Veste   |
| 2. TRAVA DE PRIVACIDADE RAM  : Alocado em ramfs (diskPersistencePermitted=no)|
|    Instrução de Auto-Expurgo : OP_PURGE_R0_LINEAGE (< 50 ms após o corte)    |
| 3. APROVEITAMENTO DE ENCAIXE : 9.480 bp (94,8% >= meta de 9.200 bp)          |
| 4. ENSAIO ECOLÓGICO DE DORNA : PFAS: 0 mg | Cr(VI): 0 mg | Microfibra:9.850bp|
| 5. ENVELOPE FÍSICO MATERIAL  : storageVolumeCm3 = 28.000 cm3 (0,028 m3)      |
|                                transportMassMg  = 3.400.000 mg (3,40 kg)     |
+------------------------------------------------------------------------------+
| [ PISE NO PEDAL PARA PROJETAR LINHAS DE CORTE E DISPARAR EXPURGO RAM <50ms ] |
+------------------------------------------------------------------------------+
```


---

## 4. Prancha do Aprofundamento `v3.5`: *Quadro Ateliê RAM Efêmera, Curtume Ético & Sashiko* (`/l6/nu/atelier-console`)

Disponível offline em pranchas E-Ink da oficina de costura e mesas de corte com projetor LED, **`/l6/nu/atelier-console`** une `FiberShedTanneryAndVatPurityLedgerV50` e `EphemeralRamAtelierAndSashikoLedgerV50` com retenção biométrica zero:

```text
+------------------------------------------------------------------------------+
| [SCN-NU] QUADRO ATELIE RAM EFEMERA & CURTUME (/l6/nu/atelier-console)        |
+------------------------------------------------------------------------------+
| TINA/FIBRA: FiberShedTanneryAndVatPurityLedgerV50 | PFAS: 0 mg | Cr(VI): 0 mg|
| ATELIE    : EphemeralRamAtelierAndSashikoLedgerV50 | Modo: Funcional / Estilo|
+------------------------------------------------------------------------------+
| 1. PRIVACIDADE EM RAM VOLATIL & ENCAIXE DE CORTE (OP_PURGE_R0_LINEAGE)       |
|    Zeroizacao RAMFS : 18 ms (<= 50 ms OK) | Gravacao Disco : 0 (BLOQUEADO)   |
|    RFIDs R0 Pessoais: 0 | Encaixe Tecido  : 9.340 bp (>= 9.200 bp VERDE)     |
|    Comum de Estilo  : Ressonancia k>=5 | Rankings de Influenciadores: NAO    |
| 2. TRILHAS SEPARADAS: COURO SEM ABATE & BIOCOURO SEM PLASTICO                |
|    Trilha A (Sem Animal) : Micelio, Cortica, Canhamo Encerado [PARIDADE]     |
|    Trilha B (Subproduto) : Peixe/Pasto Gamma, Couro Mu, Manejo Invasoras Eta |
|    Efluente pH : 7.020 mpH [6.800-7.200 OK] | Filtro 50um : 9.840 bp         |
| 3. ROUPAS ADAPTATIVAS LUZ FIRME & CONSERTO SASHIKO / RESSOLA                 |
|    Fila Adaptativa : Costura Plana / Sem Etiqueta / Fecho Magnetico          |
|    Ressola Sapato  : 1.142 bp Exergia (<= 1.500 bp) | Tear: 85% / 15%        |
+------------------------------------------------------------------------------+
| [ PROJETAR MOLDE LED ] [ ZERAR RAMFS & ENTREGAR R0 ] [ REGISTRAR SASHIKO ]   |
+------------------------------------------------------------------------------+
```
