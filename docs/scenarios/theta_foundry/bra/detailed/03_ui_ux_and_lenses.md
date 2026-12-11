# Módulo 03: UI/UX da Camada 6, Constelação de Lentes de Aplicação & Modalidades Sem Tela — Cenário Teta (`SCN-THETA-FOUNDRY`)

* **Cenário:** Cenário Teta — Fundição Secundária, Metalurgia de Sucata via `XRF` & Cadinhos Solares em Lote (`SCN-THETA-FOUNDRY`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/03_ui_ux_and_lenses.md](../../detailed/03_ui_ux_and_lenses.md)

---

## 1. Filosofia de Design Atenuadora de Variedade para Fundições de Alta Temperatura & Oficinas de Vidro / Cloro-Álcali

Guardiões vestindo aventais aluminizados contra radiação térmica, viseiras faciais e luvas grossas de raspa diante de um cadinho de indução de ferro fundido nodular a $1.723.150\,\mathrm{mK}$ ($1.450^\circ\mathrm{C}$) não podem tocar em telas capacitivas de smartphones nem decifrar painéis poluídos. A superfície da Camada 6 do Cenário Teta (`col-commonsd` + `col-gatewayd`) impõe **atenuação de variedade blindada contra calor, prioritariamente sem tela e intertravada em hardware a duas pessoas** tanto no `ThetaSecondaryFoundryAndCrucibleNode` (Domínio A) quanto no `ThetaGlassCeramicsAndChlorAlkaliNode` (Domínio B):

* **Agrupamento Silencioso em Lote até Alinhamento de Cadinho & Pico Solar:** Pequenos pedidos de fundição do `Cenário Alfa` e requisições de vidro/reagentes dos `Cenários Gama`/`Ksi`/`Ni` acumulam-se silenciosamente em segundo plano sem enviar alertas aos fundidores até que: (a) a verificação Nível 1 no estoque do `Cenário Mi` retorne uma prova assinada `tier1CacheMissProof`, (b) a massa acumulada da árvore de moldes atinja $\ge 8.500\,\mathrm{bp}$ ($85\%$) da capacidade do cadinho, e (c) o `Cenário Beta` sinalize uma janela de excedente solar/micro-hídrico $\ge 8.500\,\mathrm{bp}$.
* **Portão Físico Bimanual de Homem-Morto a Duas Pessoas em $\le 250\,\mathrm{ms}$:** No momento do vazamento de metal líquido, toda interação desloca-se para dois gatilhos físicos industriais sem tela espaçados a $2.500\,\mathrm{mm}$ fora da zona de respingo, exigindo que dois guardiões com credencial `T3_Foundry` (`Cenário Capa`) fechem contato dentro de `<= 250 ms` enquanto a pressão negativa dos filtros de manga e lavadores ($\le -150\,\mathrm{Pa}$) é verificada em hardware.

---

## 2. Constelação de Lentes de Aplicação da Camada 6 & Modalidades Sem Tela

| Lente de Aplicação / Modalidade Sem Tela | Domínio-Alvo & Escopo RBAC | Experiência Humana, Controles Físicos & Atenuação de Variedade |
| :--- | :--- | :--- |
| **1. Console de Metrologia & Lote de Cadinho da Fundição (*A Lente da Oficina*)** | **Domínio A (`ThetaSecondaryFoundryAndCrucibleNode`)** (`theta:foundry`, `bpmn:review`) | Lousa industrial E-Ink de alto contraste blindada contra calor no púlpito da fundição. Agrupa pedidos semanais em corridas de cadinho cheio ($\ge 8.500\,\mathrm{bp}$) no pico solar, exibe espectros `XRF`/`OES` ao vivo e limites de contaminantes (`Pb`, `Cd`, `Bi <= 50 bp`), acompanha a vitrificação fechada de `TAINTED_HEAVY_METAL_ASH` do `Cenário Mi` e monitora a exportação de calor das camisas de resfriamento (`mW`) para as estufas do `Cenário Eta`. |
| **2. Chaves de Homem-Morto a Duas Pessoas em $\le 250\,\mathrm{ms}$** | **Domínio A (`ThetaSecondaryFoundryAndCrucibleNode`)** (`tool:unlock`, `theta:pour`, sem tela) | Gatilhos físicos duplos sem tela espaçados a $2.500\,\mathrm{mm}$ com leitores de tokens físicos `BBS+`. Exige dois guardiões `T3_Foundry` distintos ($N_s \ge 2$) mantendo contato simultâneo dentro de uma janela de $\le 250\,\mathrm{ms}$ enquanto a pressão diferencial dos lavadores está $\le -150\,\mathrm{Pa}$. Soltar qualquer gatilho interrompe o circuito hidráulico de basculamento em `< 15 ms`. |
| **3. Pareador Nível-1 "Reuso Antes de Fusão" & Quiosque Santuário `XRF` da Via 4** | **Domínio A & Domínio B** (`crdt:read`, `intent:author`, `R0_GUEST`) | Intercepta requisições de matéria-prima e projeta em 3D como um eixo, chapa ou frasco já resgatado no `Cenário Mi` (`storageVolumeCm3`, `transportMassMg`) pode ser usinado ou reutilizado diretamente sem refusão. Inclui um botão de **Modo Santuário da Via 4 (`AnonymousFoundryAssayAndGlassSanctuaryPassV50`)** para que qualquer vizinho ou catador teste panelas/sucatas quanto a chumbo/cádmio ou troque cacos de vidro por potes de conserva sem registro de identidade. |
| **4. Lousa de Fornos de Vidro Silicato & Reagentes de Cloro-Álcali Solar (*Lente da Despensa & Oficina*)** | **Domínio B (`ThetaGlassCeramicsAndChlorAlkaliNode`)** (`theta:glass`, `theta:reagents`) | Acompanha curvas de recozimento de vidro ($1.523.150\,\mathrm{mK} \to 793.150\,\mathrm{mK}$ para alívio de tensões), queima de refratários de alta alumina para retortas `TLUD` do `Cenário Mi`, e eletrólise de salmoura por membrana fechada ($\mathrm{NaOH}$, $\mathrm{NaOCl}$, $\mathrm{Ca(OH)_2}$, $\mathrm{H_2}/\mathrm{O_2}$) com corte automático em hardware pelo limite inferior de explosividade (`LIE`) de $\mathrm{H_2}$. |
| **5. Punção de Pedigree de Corrida Estampado no Lingote + Estúdio de Adequação Autopoiética (*Lente do Estúdio Forja do Cenário Zero*)** | **Domínio A & Domínio B** (`theta:steward`, `zero:forge`) | Estampa a punção um pedigree alfanumérico/QR permanente em cada lingote resfriado, barramento de máquina e bloco de escória vitrificada (`storageVolumeCm3`, `transportMassMg`), enquanto visualiza a **Adequação de Atendimento às Intenções ($\mathcal{F}_{\mathrm{node}}$)** em 5 pilares no Livro-Contábil e o progresso ao vivo de **`SecondaryFoundryAndSolarCrucibleMontageV50`** e **`SilicateGlassAndChlorAlkaliCascadeMontageV50`**. |

---

## 3. Leituras Determinísticas Obrigatórias (*Read-Backs* — Wireframe ASCII)

Antes de energizar um cadinho de indução ou destravar o circuito hidráulico bimanual de vazamento, ambos os guardiões co-assinantes devem confirmar uma **Leitura Determinística (*Read-Back*)** atestada em hardware na lousa E-Ink do púlpito:

```text
+------------------------------------------------------------------------------+
| [SCN-THETA-FOUNDRY] LEITURA DETERMINÍSTICA DE CADINHO SOLAR & VAZAMENTO DUPLO|
+------------------------------------------------------------------------------+
| NÓ      : ThetaSecondaryFoundryAndCrucibleNode (Par: ThetaGlassCeramicsAndChlorAlkaliNode)
| MONTAGEM: SecondaryFoundryAndSolarCrucibleMontageV50 / SilicateGlassAndChlorAlkaliCascadeMontageV50
| CORRIDA : HEAT-THETA-DUCTILE-IRON-2026-084 (Barramento Torno Estágio III GGG40)
+------------------------------------------------------------------------------+
| 1. PREEMPÇÃO NÍVEL-1 (REUSO) : tier1CacheMissProof VERIFICADO (SCN-MU)       |
| 2. TRAVA DE CADINHO & SOLAR  : Carga: 9.150 bp (>=8.500) | SoC Solar: 9.420bp|
| 3. ENSAIO XRF/OES CONTAMIN.  : Temp: 1.723.150 mK | Pb/Cd/Bi: 14 bp (<=50 bp)|
| 4. LAVADOR & VITRIFICAÇÃO    : Filtro Manga: -240 Pa (<=-150) | Escória:INERTE
| 5. LOTE FÍSICO LOGÍSTICO     : storageVolumeCm3 = 380.000 cm3 (0,38 m3)      |
|                                transportMassMg  = 2.736.000.000 mg (2.736 kg)|
| 6. PORTÃO BIMANUAL 2 PESSOAS : 2x Guardiões Capa T3_Foundry (Sinc <= 250 ms) |
+------------------------------------------------------------------------------+
| [ AMBOS OS GUARDIÕES: ACIONAR GATILHOS A 2,5m EM <= 250 ms PARA VAZAR ]      |
+------------------------------------------------------------------------------+
```


---

## 4. Prancha do Aprofundamento `v3.5`: *Púlpito de Segurança de Cadinho e Forno* (`/l6/theta/foundry-pulpit`)

Montado atrás de vidro borossilicato resistente ao calor na estação de controle do forno, **`/l6/theta/foundry-pulpit`** conecta `CrucibleChargeAndXrfAssayLedgerV50` e `StageIMicroFoundryAndKilnEnclaveSpecV50` em um console de alto contraste e zero ambiguidade:

```text
+------------------------------------------------------------------------------+
| [SCN-THETA] PULPITO DE SEGURANCA CADINHO & FORNO (/l6/theta/foundry-pulpit)  |
+------------------------------------------------------------------------------+
| LIVRO   : CrucibleChargeAndXrfAssayLedgerV50 | Liga: Bronze Marinho C65500   |
| ENCLAVE : StageIMicroFoundryAndKilnEnclaveSpecV50 | Dupla: 2x Kappa T3       |
+------------------------------------------------------------------------------+
| 1. PORTAO 3-NIVEIS & LOTE SINCRONIZADO AO PICO SOLAR                         |
|    Prova Esgotamento Nivel 1 (Mu)  : VERIFICADA (Sem Barra Intacta)          |
|    Carga Cadinho : 25.500 / 28.000 g [#########-] 9.107 bp (>= 8.500 bp OK)  |
|    Excedente Solar: 8.900 bp (>= 8.500 bp OK) | Energia Fusao: 25.800 kJ     |
| 2. ENSAIO XRF & PRE-SECAGEM ANTI-EXPLOSAO DE VAPOR                           |
|    Estufa Pre-Secagem Sucata : 453.000 mK (180 C >= 150 C SECO VERIFICADO)   |
|    Espectro XRF : Pb 120 ppm (<= 500) | Cd 0 ppm | Lixiviacao: 0 ug [OK]     |
| 3. INTERTRAVAMENTOS DE VAZAMENTO & CASCATA TERMICA                           |
|    Lavador/Filtro Mangas  : -220 Pa (<= -150 Pa PRESSAO NEGATIVA VERDE)      |
|    Chave Bimanual 2,5 m   : 142 ms (<= 250 ms) | Vazamento Solo: BLOQUEADO   |
|    Calor -> Eta/Beta      : 6.800 bp (17.544 kJ) | Pausa Sigma: 45 min       |
+------------------------------------------------------------------------------+
| [ ENERGIZAR BOBINA ] [ ARMAR VAZAMENTO A DOIS ] [ GRAVAR PEDIGREE XRF ]      |
+------------------------------------------------------------------------------+
```
