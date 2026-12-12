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
| **Âncora Soberana de Migração, Portabilidade de Santuário & Privacidade Documental em $R_0$ (`SovereignMigrationAndSanctuaryAnchorIntent` & `R0MigrationAndIdentityPortabilityVaultV50`)** | • **Brasil / Mercosul / Global (Canadá–Quebec / EUA / UE):** **`Lei de Migração (Lei nº 13.445/2017)`** (igualdade de direitos, acolhida humanitária, reunião familiar e não-criminalização da migração), **`Lei do Refúgio (Lei nº 9.474/1997` / `CONARE`)**, **Acordo de Residência Mercosul** & **Acordo de Mobilidade da CPLP**, além da legislação trabalhista/migratória de destino (ex.: `IRPA` / `CSQ` / `CNESST` no Quebec)<br>• Delega integralmente patrocínio cooperativo de vistos, regularização documental, tradução juramentada e assistência da `DPU` à carapaça isolada na `VLAN 40` do `Cenário Épsilon` (`CrossBorderCooperativeMobilityAndVisaCarapaceIntent`) | Impõe `immigrationStatusBlindBaselineVerified == true` ($10.000\,\mathrm{bp}$ de $B_{\mathrm{baseline}}$ independentemente de passaporte ou visto) e `immigrationStatusPublicGraphExposureCount == 0`—mantendo passaportes, `CRNM`/`RNM`, protocolos de refúgio e `CSQ` $100\%$ criptografados no drive de bolso local em $R_0$ do migrante, sem custódia em servidor coletivo e com direito unilateral de destruição. |


---

## 3. BOM Estágio I do Santuário Íntimo $R_0$ (Zero Fechaduras em Nuvem, Zero Telemetria Interior) (`v3.5`)

| Componente de Fronteira Íntima | Especificação Estágio I de Prateleira | Papel Constitucional |
| :--- | :--- | :--- |
| **Tranca Mecânica de Latão + Trava de Santuário** | Cilindro físico com chave de latão + ferrolho madeira/latão do `Cenário Sigma` (`0` fechaduras Wi-Fi/nuvem) | Garante que nenhum administrador, assembleia ou aplicativo possa destrancar ou registrar entradas num quarto privativo $R_0$. |
| **Drive de Bolso `R0` (`LocalFirstR0PersonalPocketDriveV50`)** | Case NVMe USB-C/NFC criptografado por hardware (`256 GB–1 TB`) com chave física de proteção contra escrita e zeragem | Custódia primária de diários, laudos clínicos/migratórios, fotos pessoais e `R0ChosenKinContinuityDirectiveV50`. |
| **Kit Acústico & Corte Físico de Câmera/Mic** | Veda-porta passivo de feltro/cânhamo (`<= 300 cB`) + chaves mecânicas de desconexão de câmera/microfone | Impõe zero telemetria interior (`track2InteriorInfillTelemetryEnabled == false`, `zeroCommonsIndexingOfR0VaultVerified == true`). |

---

## 4. Seis Manuais de Estresse de Fronteiras Íntimas & Anti-Apagamento de Herança

| Crise Íntima Real | Protocolo Protetor Imediato | Invariante Verificada |
| :--- | :--- | :--- |
| **1. Vizinhos Invasivos Fiscalizando Quarto ou Vida Solo** | Invoca o **Teorema do Limite Rígido da Democracia** (`unanimousVoteCannotPierceR0Sanctuary == true`); aciona mediação `Cenário Psi` (*Luz da Varanda*) sem expor o interior de $R_0$. | `soloLivingDignityParityVerified == true`. |
| **2. Separação Afetiva ou de Coabitação na Mesma Casa** | 1 toque em **"Fechar Válvula / Revogar Tudo"** encerra concessões `R0 -> R1`; ponte `Ômicron`/`Zeta` impede despejo para a rua e preserva `100%` dos bens pessoais, animais e Passe-Livre. | `r0PersonalPossessionsConfiscationBanned == true`. |
| **3. Internação Súbita ou Falecimento Precoce (Anti-Apagamento)** | Quórum `3-de-5` de amigos de confiança + `Cenário Phi` (*Pedra da Lareira*) abrem `R0ChosenKinContinuityDirectiveV50` apoiado por testamento/procuração na ***Égide*** (`Épsilon`), impedindo que parentes distantes ou abusivos apaguem madrinhas/amigos escolhidos ou tomem animais e lembranças. | `chosenKinHeritageErasureBlocked == true`. |
| **4. Celular ou Notebook Furtado / Apreendido** | Como ***Olho Interior*** / ***O Limiar*** grava `0` bytes em flash de celular, o aparelho furtado não expõe cofres; amigos `3-de-5` rotacionam chaves em `< 15 min`. | `zeroCommonsIndexingOfR0VaultVerified == true`. |
| **5. Pressão para Coletivizar Poupança ou Objetos de Estimação** | Bloqueio constitucional impede qualquer fluxo do nó de aceitar entrega involuntária de bens ou vender votos por dinheiro (`Cenário Ômega` anti-seita). | `r0PersonalFiatCustodyByCollectiveForbidden == true`. |
| **6. Saída Voluntária Limpa para a Camada 7** | Morador que parte leva `100%` do drive `R0`, equipamentos assistivos, lembranças, animais e Passe-Livre sem multa ou ostracismo. | `indenturedServitudeAndFinancialLockInBanned == true`. |

---

## 5. Carapaça Estatutária da ***Passarela*** (*Waystation*) no Québec (`FR-CA`) — Ingresso Seguro para Imigrantes, Desfiliação Cooperativa e Saída de Segurança (`v3.5`)

Integrada ao `Scenario Epsilon` (*Égide*), a ***Passarela*** conecta ingresso e partida com segurança às normas estatutárias do Québec, Canadá e Brasil:

1. **Avaliação Migratória Segura e Não-Exposição (`IRCC`, `MIFI`, *Registraire des entreprises — REQ* e `PF-Migra`/`Lei 13.445/2017`):** Antes de registrar um novo residente como diretor de cooperativa, dirigente ou trabalhador remunerado, o `Epsilon` realiza triagem migratória confidencial exclusivamente em $R_0$ (`immigrationRiskAssessmentCompleted == true`, `immigrationStatusNeverStoredInR2Ledger == true`). Pessoas com visto de trabalho/estudo restrito, solicitação de refúgio ou situação indocumentada seguem pelo `SAFE_IMMIGRATION_CARAPACE_PATH`—com plena dignidade cívica interna sem exposição pública no `REQ`/`Receita` nem risco de trabalho irregular. Na partida, o `Epsilon` alerta sobre prazos oficiais de atualização de endereço e comprovação de residência antes de encerrar vínculos.
2. **Desfiliação Cooperativa e Restituição Integral de Cotas (*Loi sur les coopératives*, `RLRQ, c. C-67.2`, art. 55–57 e `Lei 5.764/1971`):** A partida unilateral gera aviso escrito conforme a lei e dispara restituição de 100% das cotas voluntárias a partir da reserva de liquidez `>= 1500 bp` do `Omega` (`zeroExitPenaltyOrForfeitureVerified == true`).
3. **Rescisão de Locação por Segurança Urgente (`C.c.Q. art. 1974.1` e *TAL*):** Quando `urgentSafetyImmediateExit == true` (`0 h`), o *Égide* prepara o aviso estatutário de proteção (`C.c.Q. art. 1974.1` / `Lei Maria da Penha`) e aciona o acolhimento imediato *Refuge* (`Upsilon`).
4. **Exclusão de Dados Pós-Partida (*Loi 25* / `LGPD`):** Zeladores que partem exercem eliminação plena de dados administrativos no `Epsilon`, conservando cópias criptografadas em $R_0$ de todos os recibos fiscais e jurídicos.

---

## 6. Sete Runbooks Reais de Chegada e Partida (`WAY-01`..`WAY-07`)

| Código | Gatilho de Campo | Resposta Determinística do Protocolo |
| :--- | :--- | :--- |
| **`WAY-01`** | **Zelador Exausto ou em Luto Aciona a Partida** | A *Passarela* apresenta a **Bifurcação Dormência vs. Partida** (`dormancyDistinctFromDepartureEnforced == true`)—permitindo uma pausa sem culpa (`DORMANT_MEMBER`, mantendo assento $B=1$ e lar) se desejar permanecer, ou prosseguindo limpo se realmente partir. |
| **`WAY-02`** | **Zelador que Parte Detém Fragmento `FROST` ou Chaves Críticas de Oficina** | O `Pi` executa automaticamente rotação de chaves/quórum e passagem de papel em `<= 72 h` (`keyAndCustodyGraceRolloverMaxHours <= 72`)—sem jamais fazer ninguém refém por ser "a única pessoa com a chave". |
| **`WAY-03`** | **Um Parceiro Deixa a Moradia Compartilhada Enquanto o Outro Permanece** | `Xi`/`Zeta`/`Omicron` *Kindred* desvinculam o vínculo e responsabilidade de quem parte sem despejar quem fica, sem reter bens pessoais e sem inspecionar interiores `R0_INTERIOR_DARK` da Faixa 2. |
| **`WAY-04`** | **Partida de Segurança Pessoal Urgente (Via Rápida `0 h`)** | Um toque dispara desvinculação imediata `0 h`, rotação de chaves `Rho`, liberação locatícia protetiva (`C.c.Q. art. 1974.1` / `Epsilon`) e acolhimento *Refuge* (`Upsilon`)—zero carência ou aviso prévio ao agressor. |
| **`WAY-05`** | **Migração Biorregional para um Nó Irmão** | `Epsilon` emite **Pacote de Migração para Nó Irmão** junto às credenciais `BBS+` *Guildmark* (`Kappa`), prontuário criptografado `Chi` e âncoras de amizade *Kindred* (`Omicron`) para que a mudança não rompa amizades escolhidas. |
| **`WAY-06`** | **Retorno Limpo à Vida na Camada 7** | Zero interrogatório ou constrangimento; reembolso de `100%` de cotas voluntárias garantido pelo piso `>= 1500 bp` do `Omega`; recibo assinado de quitação jurídica `Epsilon`; Hidropulper Cego `< 60 s` opcional (`Iota`); `zeroRetaliatoryDepartureBlacklistVerified == true`. |
| **`WAY-07`** | **Zelador com Restrição de Visto, Permissão, Refúgio ou Situação Indocumentada (Chegada ou Partida)** | `Epsilon` realiza avaliação confidencial em $R_0$ (`immigrationStatusNeverStoredInR2Ledger == true`). Na chegada, ativa `SAFE_IMMIGRATION_CARAPACE_PATH` (plena voz interna, zero exposição em `REQ`/fisco/trabalho irregular). Na partida, coordena prazos `IRCC`/`MIFI`/`PF-Migra` e comprovantes de residência antes de fechar registros da Camada 7. |
