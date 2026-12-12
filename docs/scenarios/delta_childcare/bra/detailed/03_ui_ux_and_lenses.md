# Módulo 03: Lentes de Aplicação da Camada 6, Lousas de Vestíbulo Zero-Câmera & Localização SI de Borda (`SCN-DELTA-CHILD`)

* **Cenário:** Cenário Delta — Santuário Perinatal, Casulos Pós-Parto & Cirandas de Cuidado Infantil (`SCN-DELTA-CHILD`)
* **Índice Pai:** [bra/detailed/README.md](./README.md) · [README Principal (PT-BR)](../README.md)

---

## 1. Filosofia de UI/UX de Tecnologia Calma, Zero-Câmera & Zero-Culpa

As interfaces do Cenário Delta obedecem a três regras somáticas e constitucionais inegociáveis:
1. **Invariante de Berçário Zero-Câmera (`opticalAndAudioSensorsPermitted == false`):** Nenhum terminal, tablet ou painel dentro da ciranda infantil ou do santuário perinatal possui câmera óptica ou microfone. A tranquilidade das famílias vem da **co-presença física criptograficamente garantida de dois adultos credenciados ($N_{\mathrm{adults}} \ge 2$)** e da telemetria termodinâmica assinada por hardware — jamais de transmissões panópticas de vídeo da infância.
2. **Alívio Cognitivo de Assinatura Única para Famílias no Puerpério:** Pais privados de sono não devem preencher formulários burocráticos. O **Casulo Pós-Parto de 90 Dias (`PostpartumCocoonMontageV50`)** condensa cinco cenários (refeições de lactação, fraldas higienizadas, enxoval progressivo, visitas de parteira e licença-cuidado) em **um único toque**, acompanhado de um botão tátil para respiro de emergência em `< 15 min` (`EmergencyCareFlare`).
3. **Zero Culpa no Livro-Contábil (`domesticCareTokenMinting == 0`):** Nenhuma lente exibe "horas devidas", "dívida de cuidado" ou rankings entre famílias.

---

## 2. As Quatro Lentes de Aplicação da Camada 6 (`SCN-DELTA-CHILD`)

### 2.1 Lente 1: Lente do Casulo Pós-Parto de 90 Dias de Assinatura Única (`DeltaPerinatalCocoonNode`)
```text
+------------------------------------------------------------------------------+
| [CENÁRIO DELTA] LENTE DO CASULO PÓS-PARTO DE 90 DIAS & SANTUÁRIO FAMILIAR    |
| Anel de Parentesco: did:peer:4z...9a2f (Pacto Omicron #14) | Dívida: 0 BCC   |
+------------------------------------------------------------------------------+
| [ MONTAGEM ATIVA: PostpartumCocoonMontageV50 — Dia 18 de 90 (7.776.000 s) ]  |
|                                                                              |
|  1. [GAMMA COZINHA] Marmita Térmica Diária de Lactação & Colágeno            |
|     Status: ENTREGUE NA VARANDA ÀS 11:30 (Entrega Silenciosa <= 35,0 dBA)    |
|     Cardápio: Caldo de tutano, cozido de lentilha com ferro, chá de funcho   |
|                                                                              |
|  2. [BETA ROTA + DELTA CICLO DE FRALDAS] Troca de Fraldas a 71,0 C + Ozônio  |
|     Próxima Troca na Varanda: Amanhã 08:30 (Caixa 38.400 cm3 / 12,50 kg)     |
|     Laudo do Lote: 71,2 C (344.350 mK) x 15 min + Ozônio | Zero Sintéticos   |
|                                                                              |
|  3. [NU TÊXTIL] Enxoval Progressivo de Algodão Orgânico                      |
|     Kit Atual: NEWBORN_0_3M (36 fraldas de pano + 6 capas de lã merino)      |
|     [ Toque para Agendar Upgrade INFANT_3_6M na Rota de Terça-Feira ]        |
|                                                                              |
|  4. [SIGMA ESCUDO SOMÁTICO] Licença de Cuidado com Congelamento Duplo        |
|     Status: ATIVA (72 dias restantes) | Decaimento de Reputação: 0 bp/dia    |
+------------------------------------------------------------------------------+
|  [ (!) EMITIR SINALIZADOR DE RESPIRO < 15 MIN (2 Adultos Credenciados) ]     |
+------------------------------------------------------------------------------+
```

### 2.2 Lente 2: Lousa E-Ink de Salvaguarda de 2 Adultos & Proporção Ponderada no Vestíbulo (`DeltaChildcarePodNode`)
Instalada na parte externa da porta da ciranda em controlador isolado na `VLAN 20`, com duplo leitor NFC `PN532` e zero câmeras:

```text
+------------------------------------------------------------------------------+
| [CIRANDA DELTA #01: "BOSQUE DAS SEMENTES"] LOUSA DE SALVAGUARDA DO VESTÍBULO |
| Auditoria de Hardware: ZERO SENSORES ÓPTICOS/ÁUDIO PRESENTES (APROVADO)      |
+------------------------------------------------------------------------------+
| ADULTOS CREDENCIADOS CO-PRESENTES (Mín: 2) --> [ STATUS: SESSÃO_ATIVA ]      |
|  * Adulto 1: Guardiã Clara M. (TIER_2_VETTED_POD_ADULT_STEWARD | Socorros OK)|
|  * Adulto 2: Ancião Bento S.  (TIER_2_VETTED_POD_ADULT_STEWARD | Ancião Phi) |
|  * Adulto 3: Aprendiz Leo R.  (TIER_1_APPRENTICE_TETHER | Fora do Teto)      |
+------------------------------------------------------------------------------+
| CAPACIDADE INFANTIL PONDERADA: 75.000 bp / 80.000 bp Máx (2 Adultos)         |
|  [||||||||||||||||||||||||||||||..] 93,7% da Carga Ponderada                 |
|  * Bebês (0-12m @ 20.000 bp):              2 presentes (40.000 bp)           |
|  * Crianças Pequenas (12-36m @ 10.000 bp): 2 presentes (20.000 bp)           |
|  * Pré-Escolares (36-60m @ 5.000 bp):      3 presentes (15.000 bp)           |
+------------------------------------------------------------------------------+
| ENVELOPE TERMODINÂMICO & ACÚSTICO DO BERÇÁRIO (Unidades SI 64 Bits ao Vivo)  |
|  * Válvula Anti-Escaldamento:  36,2 C (309.350 mK <= 311.150 mK Máx) [TRAVA] |
|  * Escudo Acústico de Soneca:  37,5 dBA (3.750 cB <= 4.000 cB Prioridade 950)|
|  * Qualidade do Ar (CO2):      640 ppm (<= 800 ppm Máx | Renovador ABERTO)   |
+------------------------------------------------------------------------------+
| [ TOQUE PULSEIRA DA CRIANÇA + TAG DO ADULTO OMICRON PARA RETIRADA SEGURA ]   |
| [ SOLICITAR ADULTO DE RETAGUARDA < 60s ]   [ ACOLHIMENTO DE CRISE VIA 4 ]    |
+------------------------------------------------------------------------------+
```

### 2.3 Lente 3: Lente da Bancada do Banco de Leite Humano & Ciclo de Fraldas a $71{,}0\,^\circ\mathrm{C}$ (`DeltaPerinatalCocoonNode`)
Utilizada por parteiras `TIER_3_MIDWIFE_AND_MILK_BANK_LEAD` e aprendizes de retrofit `TIER_1`:
* **Pasteurização Holder de Leite Humano (`rBLH-BR / Fiocruz / RDC ANVISA 171/2006` & `HMBANA`):** Exibe curvas térmicas PT100 em tempo real ($335.650\,\mathrm{mK}$ / $62{,}5\,^\circ\mathrm{C}$ por $1.800\,\mathrm{s}$ seguido de resfriamento rápido a $277.150\,\mathrm{mK}$ / $4{,}0\,^\circ\mathrm{C}$), acidez Dornic ($\le 8^\circ\mathrm{D}$), crematócrito e empacotamento em caixas térmicas (`storageVolumeCm3: 14200`, `transportMassMg: 8400000`).
* **Ciclo Hospitalar de Fraldas de Pano a $71{,}0\,^\circ\mathrm{C}$ com Ozônio Aquoso:** Verifica patamar térmico $\ge 344.150\,\mathrm{mK}$ ($71{,}0\,^\circ\mathrm{C}$), neutralização por ozônio, enxágue com pH neutro e manifesto de transporte para o `Scenario Beta` (`storageVolumeCm3: 38400`, `transportMassMg: 12500000`).
* **Emissão Via 4 de Santuário Perinatal Anônimo (`AnonymousPerinatalSanctuaryPassV50`):** Emissão com um toque de passe perinatal de 90 dias sem exigência de documentos (`R0_GUEST`, `0 BCC` no Livro-Contábil).

### 2.4 Lente 4: Lente do Ciclo de Vida do Nó, Fitness $\mathcal{F}_{\mathrm{node}}$ & Retrofits Estágio II
Exibe a decomposição ao vivo do score de 5 pilares $\mathcal{F}_{\mathrm{node}} \in [0, 10.000\,\mathrm{bp}]$, o índice de dependência da Camada 7 ($D_t$) e a fila de retrofits abertos RISC-V (`ProofOfStewardshipRetrofitRecordV50`).

### 2.5 Lente 5: Lente de Libertação de Cuidado Espontâneo & Montagem de Graduação para a Soberania da Criança (`TrustedCareRovingPodV50` & `ChildSovereigntyGraduationMontageV50`)
Combina duas experiências libertadoras no tablet da família: (A) solicitação de cuidado inesperado, noturno ou de fim de semana sem a armadilha de desconfiança/custo do sistema legado de babás, e (B) acompanhamento do arco evolutivo de 4 estágios da criança rumo à agência soberana plena (`Delta` $\to$ `Omicron` $\to$ `Kappa` $\to$ `Tau`):

```text
+------------------------------------------------------------------------------+
| [CENÁRIO DELTA] LENTE DE CUIDADO ESPONTÂNEO & MONTAGEM DE GRADUAÇÃO INFANTIL |
| Garantia Zero-Babá-Armadilha: careReasonDisclosureRequired == false | 0 BCC  |
+------------------------------------------------------------------------------+
| PARTE A: LIBERTAÇÃO DE CUIDADO INESPERADO/ESPONTÂNEO (TrustedCareRovingPodV50)|
|  Precisa de tempo livre hoje à noite, descanso à tarde ou saída inesperada?  |
|  * [ MODO A: TWILIGHT_POD_HEARTH ] (Ciranda Noturna de Histórias & Pijama)   |
|    Adultos Co-Presentes: Guardiã Sofia + Ancião Joaquim (Phi) + Sopa Gamma   |
|    Janela: 18:00 - 23:00 (18.000 s) | N_adults = 2 | Zero Câmeras            |
|  * [ MODO B: TWO_STEWARD_HOME_VISIT ] (Dupla de Guardiões na Sua Casa)       |
|    Dupla Co-Presente: 2 Guardiões BBS+ tocam NFC na porta de casa (N=2)      |
|    Elimina a angústia da babá desconhecida isolada sem câmeras invasivas!    |
|  [ TOQUE PARA ATIVAR 4 HORAS DE CUIDADO ESPONTÂNEO (14.400 s | 0 BCC) ]      |
+------------------------------------------------------------------------------+
| PARTE B: MONTAGEM DE GRADUAÇÃO PARA A SOBERANIA (ChildSovereigntyGraduation) |
|  Criança: Maya | Arco Evolutivo: DELTA -> OMICRON -> KAPPA -> TAU            |
|  [x] Estágio I   (0-5a  | STAGE_1_DELTA_PLAY_POD): Ciranda s/ Câmera (5.000) |
|  [x] Estágio II  (5-10a | STAGE_2_OMICRON_KIN_RING): 9 Parentes & Lares      |
|  [>] Estágio III (7-15a | STAGE_3_KAPPA_CURIOSITY_GUILD): Oficina Alpha/Eta  |
|  [ ] Estágio IV  (Maioridade | STAGE_4_TAU_SOVEREIGN_AGENT):                 |
|      -> Zerar Pulseiras Efêmeras da Infância (ephemeralChildhoodHistoryZero) |
|      -> Emitir DID Ed25519 no Tau + Base BCC no Livro-Contábil + V_i = 1+R_i |
+------------------------------------------------------------------------------+
```

---

## 3. Funtor Determinístico de Localização SI de Borda (`SCN-DELTA-CHILD`)

| Dimensão Física | Campo SI Inteiro Canônico L4 & Unidade | Exibição de Borda (Métrico / PT-BR) | Exibição de Borda (Imperial / US) | Invariante / Limite Constitucional |
| :--- | :--- | :--- | :--- | :--- |
| **Duração do Casulo Pós-Parto** | `cocoonDurationS` ($\mathrm{s}$) | `90 dias` ($7.776.000\,\mathrm{s}$) | `90 days` ($7,776,000\,\mathrm{s}$) | $\ge 7.776.000\,\mathrm{s}$ ($90\text{ dias}$) |
| **Água Anti-Escaldamento** | `antiScaldTapWaterMaxMk` ($\mathrm{mK}$) | $38{,}0\,^\circ\mathrm{C}$ ($311.150\,\mathrm{mK}$) | $100.4\,^\circ\mathrm{F}$ ($311,150\,\mathrm{mK}$) | $\le 311.150\,\mathrm{mK}$ (trava mecânica rígida) |
| **Pasteurização Holder de Leite** | `holderPasteurizationTempMk` ($\mathrm{mK}$) | $62{,}5\,^\circ\mathrm{C} \times 30\,\mathrm{min}$ | $144.5\,^\circ\mathrm{F} \times 30\,\mathrm{min}$ | $335.650\,\mathrm{mK}$ por $\ge 1.800\,\mathrm{s}$ |
| **Higienização de Fraldas de Pano** | `diaperSanitationTempMinMk` ($\mathrm{mK}$) | $\ge 71{,}0\,^\circ\mathrm{C}$ ($344.150\,\mathrm{mK}$) | $\ge 159.8\,^\circ\mathrm{F}$ ($344,150\,\mathrm{mK}$) | $\ge 344.150\,\mathrm{mK}$ + ozônio aquoso |
| **Escudo Acústico de Soneca** | `napAcousticCeilingCb` ($\mathrm{cB}$) | $\le 40{,}0\,\mathrm{dBA}$ ($4.000\,\mathrm{cB}$) | $\le 40.0\,\mathrm{dBA}$ ($4,000\,\mathrm{cB}$) | Via rápida Prioridade `950` no Nó Envolvente |
| **Volume da Caixa Térmica** | `storageVolumeCm3` ($\mathrm{cm}^3$) | $38{,}4\,\mathrm{L}$ ($38.400\,\mathrm{cm}^3$) | $1.36\,\mathrm{ft}^3$ ($38,400\,\mathrm{cm}^3$) | Verificado contra baú do triciclo `Beta` |
| **Massa da Caixa Térmica** | `transportMassMg` ($\mathrm{mg}$) | $12{,}50\,\mathrm{kg}$ ($12.500.000\,\mathrm{mg}$) | $27.56\,\mathrm{lb}$ ($12,500,000\,\mathrm{mg}$) | Verificado contra carga útil do `Beta` |


---

## 4. Painel Offline Sem Câmeras de Berçário e *Desbravador* `v3.5` (`/l6/delta/nursery-wayfinder-board`)

A segurança infantil no Cenário Delta nasce de **arquitetura aberta, visibilidade natural e presença criptográfica de dois adultos — nunca de câmeras**. Toda coordenação vive em um painel mural E-Ink / HTML5 estático sem brilho montado na entrada do berçário, pareado a um quadro tátil de pinos de madeira para os pactos juvenis participativos *Desbravador* (*Wayfinder*, 7–18 anos).

### 4.1 Projeto Sem Câmeras e Controles Táteis

* **Base NFC de Presença Dupla:** Dois leitores `ATECC608A` embutidos em madeira confirmam que `>= 2` guardiões autorizados estão continuamente presentes (`twoAdultPresenceRequired == true`) antes de a porta passar de recepção aberta para turno de núcleo infantil.
* **Chave Acústica de Soneca Prioridade `950`:** Um botão rotativo de latão aciona o escudo acústico `<= 4.000 cB` (`napEnvelopePriority == 950`), sinalizando automaticamente via LAN local para oficinas adjacentes (`Alpha`/`Zeta`) pausarem ferramentas ruidosas durante o sono.
* **Quadro Juvenil Participativo *Desbravador*:** Crianças e jovens de 7 a 18 anos co-escolhem responsabilidades domésticas e trilhas de ofício em `Kappa` de forma colaborativa — substituindo ordens autoritárias, gritos ou confisco punitivo de dispositivos (`authoritarianPunishmentAndYellingBanned == true`, `domesticCareTokenMinting == 0`).

### 4.2 Esboço do Painel de Berçário e *Desbravador*

```text
+------------------------------------------------------------------------------+
|  /l6/delta/nursery-wayfinder-board   [LAN OFFLINE]   [CAMERAS: 0 / BANIDAS]  |
+--------------------------------------+---------------------------------------+
|  1. NUCLEO DOIS ADULTOS E RAZOES     |  2. CASULO PERINATAL E BANCO DE LEITE |
|  Guardioes NFC Ativos : 2 (>=2) OK   |  Casulos 90d Ativos : 2 (0 BCC)       |
|  Bebes (<=3/adulto)   : 2            |  Lote Holder Minimo : 335.800 mK OK   |
|  Criancas (<=5/adulto): 5            |  Retencao Holder    : 1.860 s    OK   |
|  Carga Ponderada      : 16.666 bp OK |  Freezer (-20..-18C): 254.150 mK OK   |
|  [TOCAR NFC GUARDIAO] [ANEL BUSCA]   |  Fraldas de Pano    : 335.150 mK OK   |
+--------------------------------------+---------------------------------------+
|  3. ESCUDO SONECA (PRIORIDADE 950)   |  4. AGENCIA JUVENIL DESBRAVADOR (7-18)|
|  Leitura Acustica : 3.600 cB (<=4000)|  Pactos Juvenis Ativos : 6            |
|  Temp. Bercario   : 294.150 mK (21C) |  Gritos / Punicoes     : BANIDOS      |
|  Freio de Oficina : PRONTO           |  Cunhagem de Tokens    : 0            |
|  [ATIVAR SONECA]  [CARTAO ALERGIAS]  |  [Co-Criar Papeis] [Trilhas Kappa]    |
+--------------------------------------+---------------------------------------+
```
