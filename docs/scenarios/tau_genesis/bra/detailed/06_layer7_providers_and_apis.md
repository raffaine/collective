# 06 — Interfaces da Camada 7, *Shims* para Eletrodomésticos Estágio I, Proteção de `BPC/LOAS` & Carapaça Jurídica (`l6_l7.sock` / `col-adversaryd`) (`SCN-TAU-GENESIS`)

* **Índice do Diretório:** [README.md](./README.md) | **Cenário Conceitual Principal:** [../README.md](../README.md)
* **English Version:** [../../detailed/06_layer7_providers_and_apis.md](../../detailed/06_layer7_providers_and_apis.md)

---

## 1. Arquitetura de Membrana Dupla de uma Casa-Semente do Cenário Tau (`Lote 402`)

Como uma casa-semente ou varanda de acolhimento de bairro do Cenário Tau dá partida no **Dia 0 dentro de uma rua urbana, bairro periférico ou sítio rural existente**, ela interage com o mundo legado através de duas fronteiras estritamente isoladas:
1. **A Fronteira Física de *Shims* Parasitas na Camada 2 (`Hardware Resgatado da Camada 7 — Estágio I`, `D7`):** Acopla geladeiras, freezers horizontais, boilers/chuveiros, inversores solares e o quadro de disjuntores de `9.600.000 mW` existentes com sensores externos galvanicamente isolados e não-destrutivos (garras amperimétricas `CT-clamp`, termopares de superfície, leitores ópticos de pulso e relés de estado sólido `SSR`), mantendo desconectado fisicamente qualquer rádio Wi-Fi de "Casa Inteligente / IoT comercial".
2. **A Fronteira Externa da Carapaça na Camada 7 (`l6_l7.sock` $\to$ `col-adversaryd` na `VLAN 40`):** Gerencia a quitação residual de faturas de concessionárias ($\Phi_t \to \text{R\$ } 0,00$), compras coletivas no atacado (`GPO`) de componentes de tecnologia assistiva, proteção inconfiscável de benefícios sociais (`BPC/LOAS` e aposentadorias) e defesa associativa—impondo o **Invariante de Inexistência Estrutural de Lista de Associados** (`Art. 5º, XVII-XVIII CF/88` e `LGPD Lei 13.709/2018`).

---

## 2. Catálogo de Interfaces da Camada 7, *Shims* de Hardware & APIs ao Longo do Ciclo de Vida

### 2.1 Categoria A — *Shims* de Dia 0 para Eletrodomésticos Estágio I & Pontes com Medidores de Concessionárias

| Eletrodoméstico / Medidor Legado | *Shim* na Camada 2 / Ponte de Protocolo | Evolução no Ciclo de Vida (`Estágio I` $\to$ `Estágios II/III`) & Desmonte |
| :--- | :--- | :--- |
| **Quadro Geral de Disjuntores Doméstico (`127V/220V, 40A–100A`)** | Placa ADC com **Garras Amperimétricas Bipartidas (`CT-Clamp`)** (`ESP32-C6` / `STM32` rodando Zephyr RTOS via RS-485/CAN até o `col-telemetryd`), amostrando potência real em `mW` e exergia acumulada em `uJ` a $1.000\,\mathrm{Hz}$. | **Gênese:** Impõe o teto de `9.600.000 mW` da concessão `EnvelopingBoundaryLeaseV50`.<br>**Descomissionamento (Portão 4):** Desencaixada em 60 segundos sem alterar a fiação original do imóvel. |
| **Geladeiras, Freezers Horizontais & Boilers Térmicos Resgatados** | Sondas externas de aço inox **DS18B20 / PT1000** (resolução inteira de $1\,\mathrm{mK}$) + **Contator SSR Zero-Cross** externo (`Estágio I`). | **Evolução (`D7`):** Substituídos durante o **Fluxo de Evolução** por **Kits de Retrofit Híbridos de Direito ao Reparo (Estágio II)** (placas abertas RISC-V de controle PID fabricadas com o `Cenário Alfa`/`Pi`), eliminando queimas cegas de compressor e gerando créditos de Prova de Guarda no Livro-Contábil. |
| **Medidores de Energia e Água (`ABNT NBR 14522` / Pulso Óptico `IEC 62056-21` / `OpenADR 2.0b`)** | • Cabeçote óptico infravermelho local colado sobre o visor do medidor físico (zero dependência de nuvem)<br>• Conciliação somente-leitura de faturas no `col-adversaryd` (`Cenário Épsilon`) | Permite auditar faturas residuais de concessionárias ($\Phi_t$) na Fase 1A/1B enquanto reduz a dependência da rede ($D_{\mathrm{energia}} \to 0$). Encerrado com leitura final no **Portão 5 do Descomissionamento**. |

---

### 2.2 Categoria B — Aquisição & Fabricação de Tecnologias Assistivas (`GPO`, `SUS` & Hardware Aberto)

| Provedor / Canal | Contrato de API / Protocolo (`l6_l7.sock`) | Regra Inviolável de Permanência Assistiva em $R_0$ |
| :--- | :--- | :--- |
| **Compras Coletivas `GPO` + Catálogos Abertos (`OpenAT` / `MakersMakingChange`) + Oficinas Ortopédicas do `SUS`** | • `POST /api/v1/gpo/orders` (Compra cooperativa consolidada no `Cenário Épsilon` de células Braille atualizáveis, motores brushless para cadeiras de rodas, chips DSP para aparelhos auditivos e telas foscas de Comunicação Alternativa `CAA`)<br>• Ingestão automática dos projetos CAD/firmware nas bibliotecas offline do `Cenário Alfa`/`Zero` | Assim que uma tecnologia assistiva é entregue ou fabricada para um morador, o `col-commonsd` crava `"a11y:r0AssistiveEquipmentPermanenceLocked": true`. O item é **retirado permanentemente do inventário comum** e titulado exclusivamente à pessoa em $R_0$—inclusive através do **Portão 2 do Descomissionamento**. |

---

### 2.3 Categoria C — Fundo Fiduciário Privado Soberano em $R_0$, Ferramenta Pessoal Não-Custodial de Gestão Patrimonial, Reserva "Passe-Livre" & Blindagem de `BPC/LOAS` e Piso Sindical

Muitos vizinhos do Caminho 1 e co-guardiões do Caminho 2—seja recebendo benefícios previdenciários/assistenciais (`Cenário Fi`), seja prestando serviços comerciais externos limitados em moeda fiduciária via `Cenário Épsilon` sob leis trabalhistas rigorosas, salário mínimo legal e convenções coletivas sindicais—necessitam de uma fronteira financeira e documental pessoal soberana. O Cenário Tau estabelece um **Fundo Fiduciário Privado Soberano em $R_0$ & Cofre de Habilitações Legais** que protege o guardião tanto contra o confisco comunitário quanto contra o aprisionamento financeiro:

| Regime Jurídico, Trabalhista & Benefício | Interface Estatutária no `col-adversaryd` & Enclave Pessoal $R_0$ | Controles Constitucionais Não-Custodiais, Anti-Servidão & Porto Seguro |
| :--- | :--- | :--- |
| **Fundo Fiduciário Privado Soberano em $R_0$, Ferramenta Pessoal Não-Custodial de Gestão Patrimonial & Reserva "Passe-Livre" (`R0PersonalFiatVaultAndStatutoryComplianceIntent`)** | • Motor local em $R_0$ de gestão patrimonial pessoal (`r0:local_only`) conectado à conta bancária/cooperativa de crédito/Pix pessoal do próprio guardião via Open Finance / ISO 20022 autorizado pelo titular<br>• Roteamento direto ao Fundo Privado $R_0$ da remuneração compatível com o salário mínimo legal e o piso/convenção coletiva do sindicato (`statutoryMinimumWageAndUnionFloorCompliant == true`) nos serviços externos prestados via `Cenário Épsilon`<br>• Guarda estritamente privada em $R_0$ das carteiras profissionais, registros sindicais e documentação trabalhista (`R0StatutoryLicenseAndUnionVaultV50`, `r0CivilLicensePublicGraphExposureCount == 0` com o `Cenário Capa`: `CREA`, `CAU`, `CRM`, `COREN`, `OAB`, `NR-10`/`NR-12`/`NR-35`, `CTPS Digital`/`eSocial`) | **1. Não-Custódia Absoluta & Responsabilidade Fiduciária Zero d'O Coletivo (`r0PersonalFiatCustodyByCollectiveForbidden == true`, `collectiveFiduciaryLiabilityZero == true`):** O Coletivo jamais custodia ou toma como seu o Fundo Privado $R_0$ do guardião. Tal como um software pessoal de gestão de patrimônio (*wealth management software*), o sistema é apenas uma ferramenta governada pelas regras que a própria pessoa define (para retenções de `INSS`/`IRPF`, rateio voluntário de custos para $\Phi_t$ e reserva pessoal).<br>**2. Minimalidade Comercial vs. Reserva "Passe-Livre" Anti-Servidão (`layer7FreePassPersonalBufferEnabled == true`, `indenturedServitudeAndFinancialLockInBanned == true`):** Enquanto o `Cenário Épsilon` mantém o trabalho comercial externo mínimo para que O Coletivo jamais vire uma máquina de extração de trabalho humano ou enriquecimento capitalista, cada guardião preserva em $R_0$ sua **Reserva Pessoal "Passe-Livre"** para ir e vir no mundo legado sem desconexão e sem pedir permissão à carapaça. |
| **Carapaça Brasileira (`bra/`): `BPC/LOAS` (`Lei Federal nº 8.742/1993`), `Lei Brasileira de Inclusão — LBI` (`Lei nº 13.146/2015`), Aposentadorias `INSS` e Auxílio-Inclusão (`Lei 14.176/2021`)** | • Isolamento estrito em $R_0$ das contas pessoais de recebimento (`Caixa Econômica Federal` / `Gov.br`), sem qualquer mistura com o CNPJ da cooperativa<br>• Emissão de comprovantes de moradia gratuita em comodato/associação sem fins lucrativos quando necessário para atualização cadastral (`CadÚnico`) | **1. Inconfiscabilidade Absoluta em $R_0$:** Recursos de `BPC/LOAS`, pensão ou aposentadoria pertencem $100\%$ ao titular em seu anel privado $R_0$; a Camada 5 bloqueia qualquer tentativa de confisco ou retenção pelo nó.<br>**2. Zero Descaracterização de Renda Per Capita:** Os registros internos não-financeiros do Livro-Contábil Termodinâmico da Camada 3 (`BCC` e Prova de Guarda) não possuem valor monetário, conversibilidade em moeda ou transferibilidade comercial, não configurando renda mercantil tributável. |
| **Carapaça Global / EUA: `SSDI` / `SSI`, Contas `ABLE` (`26 U.S.C. § 529A`) & `PFML`** | • Isolamento de contas `ABLE` em $R_0$ e geração automática de recibos cooperativos de rateio doméstico para evitar cortes punitivos de `1/3` no `SSI` | Garante que o apoio comunitário jamais reduza o benefício externo de direito do morador. |

---

### 2.4 Categoria D — Liberdade Associativa Sem Lista de Membros (`Art. 5º CF/88` / `LGPD`) & Hospitalidade Solidária

| Domínio Defensivo | Base Legal & Imposição Técnica | Verificação no Portão 5 do Descomissionamento |
| :--- | :--- | :--- |
| **Inexistência Estrutural de Lista de Associados** | • **Brasil (`bra/`):** **`Art. 5º, incisos XVII, XVIII, XIX e XX da Constituição Federal de 1988`** (liberdade plena de associação sem interferência estatal) + **`LGPD (Lei Federal nº 13.709/2018 — minimização absoluta de dados)`**<br>• **Global / EUA:** *NAACP v. Alabama*, 357 U.S. 449 (1958) + **UUNAA Section 6** | O `col-kmsd` e o `col-commonsd` são arquiteturalmente impedidos de serializar listas de membros, grafos sociais `did:peer` ou contagem de hóspedes do Caminho 4 pelo soquete `l6_l7.sock`. O `col-adversaryd` atesta (`zeroOutboundMemberRosterVerified == true`) que nenhuma tabela nominal jamais existiu na `VLAN 40`. |
| **Porto Seguro de Hospitalidade Doméstica & Partilha de Alimentos** | • Hospitalidade doméstica gratuita e acolhimento humanitário (`0` cobrança comercial, `0` relação de emprego)<br>• **`Lei Federal nº 14.016/2020`** (combate ao desperdício e doação/partilha solidária de refeições prontas) | Protege o armário de marmitas da varanda (`Caminho 1`) e os quartos de refúgio de porta aberta (`Caminho 4`) contra fiscalizações comerciais indevidas de hotelaria ou comércio. |
