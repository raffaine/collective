# 06 — Provedores da Camada 7, APIs Transitórias & Protocolos de Rebaixamento da Carapaça (`l6_l7.sock` / `col-adversaryd`) (`SCN-ZERO-SOFTWARE`)

* **Índice do Diretório:** [README.md](./README.md) | **Cenário Conceitual Principal:** [../README.md](../README.md)
* **English Version:** [../../detailed/06_layer7_providers_and_apis.md](../../detailed/06_layer7_providers_and_apis.md)

---

## 1. Arquitetura de Quarentena da Ponte com a Camada 7 (`col-adversaryd`)

Todas as interações com provedores externos de infraestrutura na Camada 7 durante a **Gênese** (instanciar e depois rebaixar o Farol de Gênese), a **Evolução** (ingerir pacotes upstream de código aberto através do Diodo de Quarentena Detox ou publicar jogos/softwares para zerar boletos) e o **Descomissionamento** (destruir proxies residuais, registros DNS, certificados e contas de cobrança) passam exclusivamente por `/run/collective/ipc/l6_l7.sock` para dentro do `col-adversaryd` na **`VLAN 40`** isolada.

* **Zero Chaves de API nas Camadas 1 a 6:** Os daemons internos (`col-commonsd`, `col-execd`, `col-storaged`) jamais armazenam tokens de nuvem, chaves Pix/Stripe ou credenciais de DNS.
* **Filtro de Camuflagem Semântica Mundana & LGPD (`Lei 13.709/2018`):** Todas as chamadas externas são limpas de identidades internas `did:peer`, nomes de guardiões e grafos de votação, apresentando apenas metadados institucionais da carapaça cooperativa (`Cenário Épsilon`: **Cooperativa de Trabalho de TI — Lei 12.690/2012** e **Ato Cooperativo — Art. 79 da Lei 5.764/1971**).
* **Decaimento Monotônico de Dependência ($D_t \to 0$) & Desligamento Automático em $\Phi_t = \text{R\$ } 0,00$:** Todo vínculo com provedor externo possui um **Contrato Explícito de Rebaixamento e Desmonte** rastreado no Índice de Dependência Legada do Livro-Contábil Termodinâmico.

---

## 2. Catálogo de Provedores da Camada 7 & Contratos de API ao Longo do Ciclo de Vida

### 2.1 Categoria A — Provedores de Computação Bare-Metal & VPS (Partida do Farol $\to$ Rebaixamento a Proxy $\to$ Desmonte no Descomissionamento)

| Provedor | Principais Endpoints REST Utilizados pelo `col-adversaryd` | Papel no Ciclo de Vida & Mecânica de Rebaixamento / Desmonte |
| :--- | :--- | :--- |
| **Hetzner Cloud / Hetzner Robot API** (`api.hetzner.cloud/v1`) | • `POST /v1/servers` (Instancia o Farol na Etapa 1A com imagem NixOS/Coletivo)<br>• `POST /v1/servers/{id}/actions/rebuild` + `change_type` (Rebaixamento na Etapa 1B: apaga o disco, reconstrói com imagem somente-leitura de 64 MiB de proxy sem estado e reduz para a menor faixa)<br>• `DELETE /v1/servers/{id}` (Portão 5 do Descomissionamento: destruição definitiva e custo recorrente zero) | Provedor primário de partida do Farol de Gênese. Durante o **Rebaixamento na Etapa 1B**, o `col-adversaryd` zeroiza `/var/lib/collective/kms/` em RAM antes de disparar `/actions/rebuild`, substituindo a pilha completa por um encaminhador WireGuard/nginx sem chaves privadas. |
| **OVHcloud Bare-Metal & Public Cloud API — Região São Paulo (`VIN` / `GRA`)** (`api.ovh.com/1.0`) | • `POST /cloud/project/{serviceName}/instance`<br>• `POST /cloud/project/{serviceName}/instance/{instanceId}/reinstall`<br>• `DELETE /cloud/project/{serviceName}/instance/{instanceId}` | Provedor com presença sul-americana de baixa latência para Faróis de Gênese de Pontos de Cultura e cooperativas brasileiras. |
| **Vultr (Região São Paulo `sao`) / Linode API v2/v4** | • `POST /v2/instances` $\to$ `POST /v2/instances/{id}/reinstall` $\to$ `DELETE /v2/instances/{id}` | Alternativa commodity quando a cooperativa local já possui créditos pré-pagos. |

---

### 2.2 Categoria B — Provedores de DNS (`Registro.br` / `deSEC.io`), Descoberta `did:web` & TLS ACME

| Provedor / Protocolo | Endpoints de API & Operações | Papel no Ciclo de Vida & Desmonte |
| :--- | :--- | :--- |
| **deSEC.io (API DNSSEC Sem Fins Lucrativos)** (`desec.io/api/v1`), **Registro.br (`EPP`/DNSSEC)** ou **Cloudflare DNS API v4** | • `POST /api/v1/domains/{domain}/rrsets/` (Cria registros `A`, `AAAA` e `TLSA`/`TXT` para `beacon.coletivo.coop.br`)<br>• `PATCH /api/v1/domains/{domain}/rrsets/{subname}/{type}/` (Publica registro TXT `_tombstone` no descomissionamento)<br>• `DELETE /api/v1/domains/{domain}/rrsets/{subname}/{type}/` (Portão 5 do Descomissionamento) | Publica registros assinados com DNSSEC para o Farol de Gênese. No **Descomissionamento**, substitui o endereço ativo por um registro TXT `_tombstone` assinado apontando para o nó sucessor e remove os registros A/AAAA. |
| **Let's Encrypt / RFC 8555 ACME v2** (`acme-v02.api.letsencrypt.org`) | • `POST /acme/new-order` (desafio `dns-01` para que nós locais na `VLAN 30` jamais precisem abrir a porta 80)<br>• `POST /acme/revoke-cert` (Portão 5 do Descomissionamento: revogação criptográfica imediata) | Provisiona certificados TLS para a Lente HTML5 do Farol de Gênese e os revoga automaticamente no descomissionamento. |

---

### 2.3 Categoria C — Ingestão Upstream de Código Aberto (Diodo Detox), Espelhos de Arquivo & Anterioridade Defensiva (`INPI`)

| Provedor | Endpoints de API & Protocolos | Regra de Quarentena & Redução de Dependência ($D_t \downarrow$) |
| :--- | :--- | :--- |
| **GitHub / GitLab / Codeberg REST & Git Smart-HTTP APIs** | • `GET /repos/{owner}/{repo}/tarball/{commit_sha}` (Busca somente-leitura por hash SHA-256 fixado para o Sandbox Detox)<br>• `POST /repos/{org}/{repo}/git/blobs` (Publicação externa camuflada) | **Entrada:** Estritamente somente-leitura por hash fixado; passa pelo Inspetor de Quarentena Detox para arrancar SDKs de telemetria, chamadas de nuvem e ponto flutuante antes de entrar em `/var/lib/collective/nix-store/`.<br>**Saída:** Commits externos são reescritos pelo **Filtro de Camuflagem Semântica Mundana** sob a chave institucional da cooperativa. |
| **Caches Binários NixOS (`cache.nixos.org`) & GNU Guix (`ci.guix.gnu.org`)** | • `GET /{store_hash}.narinfo` & `GET /nar/{nar_hash}.nar.xz` | Usados na **Etapa 1A da Gênese** para acelerar a primeira compilação; assim que o nó local constrói seu cache offline na `VLAN 30`, os substitutos externos são desativados ($D_{\mathrm{computacao}} \to 0\,\mathrm{bp}$). |
| **Software Heritage (`archive.softwareheritage.org/api/1`) & Registro de Programa de Computador no `INPI` (`Lei 9.609/1998`)** | • `POST /api/1/origin/save/git/url/{origin_url}/`<br>• Protocolo de Hash SHA-256 de Anterioridade Defensiva (*Prior Art*) sob **GNU AGPLv3 / CERN-OHL-S v2** | Usados na **Fase 4 de Ratificação** e no **Portão 1 do Descomissionamento** para blindar o patrimônio público do software livre cooperativo contra apropriação corporativa. |

---

### 2.4 Categoria D — Lojas Cooperativas, `API Pix BACEN` & Liquidação Fiscal ($\Phi_t \to \text{R\$ } 0,00$)

| Provedor (Global & Carapaça Brasileira `bra/`) | Endpoints Utilizados pelo `col-adversaryd` | Controles Constitucionais de $\Phi_t = \text{R\$ } 0,00$ & Privacidade |
| :--- | :--- | :--- |
| **itch.io Wharf / Butler API & Steamworks Web API (`partner.steam-api.com`)** | • `butler push build.zip coletivo-coop/oasis:linux-amd64`<br>• `POST /ISteamApps/SetAppBuildLive/v2/`<br>• `GET /ISteamMicroTxn/GetReport/v5/` | Binários publicados externamente contêm **zero DRM e zero telemetria**. Assim que a receita mensal atinge o teto de boletos $\Phi_t$, o `col-adversaryd` muda automaticamente a página externa para **"Presente Comunitário 100% Gratuito / Modo R$ 0,00"** pelo restante do mês. |
| **Trilhos Fiscais Brasileiros (`bra/`): `API Pix BACEN (OpenAPI Pix v2)` / Asaas / Banco Comunitário (`Lei 12.690/2012` & `Ato Cooperativo Art. 79 Lei 5.764/1971`)** | • `PUT /v2/cob/{txid}` (Emite QR Code Pix dinâmico para apoio externo a jogos/softwares cooperativos até o limite $\Phi_t$)<br>• `GET /v2/pix?inicio=...&fim=...` (Conciliação interna no `col-adversaryd`)<br>• `DELETE /v2/webhook/{chave}` (Portão 5 do Descomissionamento) | Estritamente confinado no subgrafo `carapace:fiduciary` (`Cenário Épsilon`); zero valores em Reais (`R$`) entram nas lentes cotidianas da Camada 6 ou no Livro-Contábil Termodinâmico da Camada 3, encerrando novas cobranças no instante em que $\Phi_t$ atinge $\text{R\$ } 0{,}00$. |
