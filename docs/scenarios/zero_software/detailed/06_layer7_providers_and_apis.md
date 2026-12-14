# 06 — Layer 7 Providers, Transitional APIs & Carapace Demotion Protocols (`l6_l7.sock` / `col-adversaryd`) (`SCN-ZERO-SOFTWARE`)

* **Directory Index:** [README.md](./README.md) | **Conceptual Parent:** [../README.md](../README.md)
* **Edição Brasil & Lusofonia (PT-BR):** [../bra/detailed/06_layer7_providers_and_apis.md](../bra/detailed/06_layer7_providers_and_apis.md)

---

## 1. Quarantine Architecture of the Layer 7 Bridge (`col-adversaryd`)

All interactions with external Layer 7 infrastructure providers during **Genesis** (spawning and demoting the Genesis Beacon), **Evolution** (ingesting upstream open-source packages through the Detox Quarantine Diode or publishing bill-zeroing games/software), and **Decommission** (tearing down residual proxies, DNS records, and billing accounts) pass exclusively through `/run/collective/ipc/l6_l7.sock` into `col-adversaryd` on isolated **VLAN 40**.

* **Zero API Keys in Layers 1–6:** Internal daemons (`col-commonsd`, `col-execd`, `col-storaged`) never hold external cloud bearer tokens, Stripe/Pix secrets, or DNS API keys.
* **Mundane Semantic Camouflage Filter:** All outbound API calls are stripped of internal `did:peer` identities, steward names, and governance vote graphs, presenting only standard cooperative corporate metadata (`Scenario Epsilon` Subchapter T / Brazilian `Cooperativa de TI Lei 12.690/2012`).
* **Monotonic Dependency Decay ($D_t \to 0$) & $\Phi_t = 0$ Auto-Shutoff:** Every external provider binding carries an explicit **Demotion & Sunset Contract** tracked on the Layer 3 Legacy Dependency Register.

---

## 2. Catalog of Layer 7 Providers & API Contracts Across the Lifecycle

### 2.1 Category A — Bare-Metal & VPS Compute Providers (Genesis Beacon Spawn $\to$ Proxy Demotion $\to$ Decommission Teardown)

Used in **Stage 1A** to host the initial full-stack **Genesis Beacon** and its HTML5 Layer 6 Genesis Lens when no local Collective infrastructure exists yet; downsized in **Stage 1B** to a minimal stateless edge proxy (`WireGuard` / `Reticulum` relay); and deleted in **Gate 5 of Node Decommission** (or Stage 3 full mesh decoupling).

| Provider | Primary REST API Endpoints Used by `col-adversaryd` | Lifecycle Role & Demotion / Teardown Mechanics |
| :--- | :--- | :--- |
| **Hetzner Cloud / Hetzner Robot API** (`api.hetzner.cloud/v1`) | • `POST /v1/servers` (Spawn Stage 1A Beacon with custom NixOS/Collective cloud-init image)<br>• `POST /v1/servers/{id}/actions/change_type` + `POST /v1/servers/{id}/actions/rebuild` (Stage 1B Demotion: wipe disk, rebuild with 64 MiB read-only stateless proxy image, downsize to minimum tier)<br>• `DELETE /v1/servers/{id}` (Decommission Gate 5: permanent destruction & `$0.00` billing verification) | Primary bare-metal/VPS bootstrap provider. During **Stage 1B Demotion**, `col-adversaryd` triggers an in-RAM cryptographic wipe of `/var/lib/collective/kms/` before issuing the `/actions/rebuild` call that replaces the full stack with a key-less nginx/WireGuard forwarder. |
| **OVHcloud Bare-Metal & Public Cloud API** (`api.ovh.com/1.0`) | • `POST /cloud/project/{serviceName}/instance`<br>• `POST /cloud/project/{serviceName}/instance/{instanceId}/reinstall`<br>• `DELETE /cloud/project/{serviceName}/instance/{instanceId}` | Secondary geographic diversity provider for federated Genesis Beacons (including South America / São Paulo `GRA` / `VIN` regions). |
| **Vultr / Linode (Akamai) API v2/v4** | • `POST /v2/instances` $\to$ `POST /v2/instances/{id}/reinstall` $\to$ `DELETE /v2/instances/{id}` | Fallback commodity VPS provider when local cooperatives hold existing credits. |

#### Sample `col-adversaryd` Stage 1B Beacon-to-Proxy Demotion Sequence
```http
# Step 1: After local VLAN 30 node confirms Merkle-CRDT root match, zeroize cloud KMS in <100ms
# Step 2: Rebuild cloud server into a stateless read-only reverse proxy with zero persistent storage
POST https://api.hetzner.cloud/v1/servers/48192901/actions/rebuild HTTP/1.1
Authorization: Bearer <CARAPACE_VAULT_HETZNER_TOKEN>
Content-Type: application/json

{
  "image": "collective-stateless-l7-proxy-v3.2-ro",
  "user_data": "#cloud-config\nwrite_files:\n  - path: /etc/wireguard/wg-proxy.conf\n    content: | \n      # Stateless encrypted pass-through to local node public endpoint; zero private keys stored\n"
}
```

---

### 2.2 Category B — DNS, `did:web` Discovery & ACME TLS Providers

Used so newcomers on legacy browsers can load the HTML5 **Genesis Beacon Lens** (`https://beacon.<domain>/l6/zero/genesis`) with valid TLS and verify `did:web:beacon.<domain>:zero:genesis/did.json`.

| Provider / Protocol | API Endpoints & Operations | Lifecycle Role & Demotion / Teardown Mechanics |
| :--- | :--- | :--- |
| **deSEC.io (Non-Profit DNSSEC API)** (`desec.io/api/v1`) or **Cloudflare DNS API v4** | • `POST /api/v1/domains/{domain}/rrsets/` (Create `A`, `AAAA`, and `TLSA`/`TXT` records for the Genesis Beacon)<br>• `PATCH /api/v1/domains/{domain}/rrsets/{subname}/{type}/` (Repoint or publish Tombstone TXT record)<br>• `DELETE /api/v1/domains/{domain}/rrsets/{subname}/{type}/` (Decommission Gate 5) | Publishes DNSSEC-signed records for the Genesis Beacon. Upon **Node Decommission**, `col-adversaryd` replaces the active record with a signed `_tombstone` TXT record pointing to the successor node's content-addressed mirror and deletes the A/AAAA records. |
| **Let's Encrypt / RFC 8555 ACME v2** (`acme-v02.api.letsencrypt.org`) | • `POST /acme/new-order` (`dns-01` challenge so local VLAN 30 nodes never need to expose port 80)<br>• `POST /acme/revoke-cert` (Decommission Gate 5: immediate cryptographic certificate revocation) | Provisions TLS certificates for the HTML5 Genesis Beacon Lens. Revoked automatically during `NodeDecommissionIntent`. |

---

### 2.3 Category C — Upstream Open-Source Ingestion (Detox Quarantine Diode) & Archival Mirrors

Used during **Node Evolution** to pull upstream open-source compilers, kernels, and libraries into the **Upstream Detox Quarantine Diode** (lowering $D_t$ by caching and vendoring them offline), and during **Node Decommission (Gate 1)** to mirror public releases into permanent global archives.

| Provider | API Endpoints & Protocols | Quarantine & Dependency-Reduction ($D_t \downarrow$) Rule |
| :--- | :--- | :--- |
| **GitHub / GitLab / Codeberg Git Smart-HTTP & REST APIs** | • `GET /repos/{owner}/{repo}/tarball/{commit_sha}` (Read-only pinned commit fetch into Detox Sandbox)<br>• `POST /repos/{org}/{repo}/git/blobs` (Outward camouflaged public mirror push) | **Inbound:** Strictly read-only by pinned SHA-256 commit/tarball hash; routed through the Detox Quarantine Inspector to strip telemetry SDKs, cloud calls, and float drift before entering `/var/lib/collective/nix-store/`.<br>**Outbound:** Commits pushed outward are rewritten by the **Mundane Semantic Camouflage Filter** under the single cooperative studio identity (`urn:collective:carapace:studio`). |
| **NixOS (`cache.nixos.org`) & GNU Guix (`ci.guix.gnu.org`) Binary Substituters** | • `GET /{store_hash}.narinfo` & `GET /nar/{nar_hash}.nar.xz` | Used during **Stage 1A Genesis** to accelerate initial toolchain seeding; once the local Scenario Zero node builds its offline binary cache and multi-arch farm, external substituters are disabled ($D_{\mathrm{compute}} \to 0\,\mathrm{bp}$). |
| **Software Heritage (`archive.softwareheritage.org/api/1`) & Internet Archive** | • `POST /api/1/origin/save/git/url/{origin_url}/`<br>• `GET /api/1/resolve/swh:1:dir:{sha1_git}/` | Used during **Phase 4 Spec Ratification** and **Decommission Gate 1** to anchor defensive prior-art snapshots (`SWHID`) in the global human commons alongside local `Scenario Iota` Alexandria peers. |

---

### 2.4 Category D — Cooperative Storefronts & Fiscal Settlement APIs ($\Phi_t \to 0$ Auto-Cap)

Used when the Scenario Zero guild publishes binary editions or supporter packs of **Oasis** and sovereign indie games/tools to external Layer 7 audiences under `policy:commons_plus_l7_zero_bill` to fund hardware imports and the Property Tax Escrow Endowment (`Scenario Omega`):

| Provider (Global & Brazilian `bra/` Carapace) | API Endpoints Used by `col-adversaryd` | Constitutional $\Phi_t = 0$ & Privacy Controls |
| :--- | :--- | :--- |
| **itch.io Wharf / Butler API & Steamworks Web API (`partner.steam-api.com`)** | • `butler push build.zip collective-coop/oasis:linux-amd64`<br>• `POST /ISteamApps/SetAppBuildLive/v2/`<br>• `GET /ISteamMicroTxn/GetReport/v5/` (Read-only settlement reconciliation inside `col-adversaryd`) | Game binaries pushed to external storefronts contain **zero DRM and zero telemetry**. Once monthly aggregate cooperative revenue reaches the dynamic bill-zeroing ceiling $\Phi_t$, `col-adversaryd` automatically switches external storefront pages to **"100% Free Community Gift / Pay-$0$ Mode"** for the remainder of the billing cycle. |
| **Global Fiscal Rails: Stripe Connect / OpenCollective API** (US Subchapter T Co-op) | • `GET /v1/balance_transactions`<br>• `POST /v1/payouts` (Escrow remittance to municipal utility / property tax trust) | Strictly isolated inside `carapace:fiduciary` (`Scenario Epsilon`); zero dollar amounts ever enter Layer 6 application lenses or Layer 3 thermodynamic accounts. |
| **Brazilian Carapace (`bra/`): API Pix BACEN (`OpenAPI Pix v2`) / Asaas / Banco Comunitário (`Lei 12.690/2012` & `Lei 5.764/1971`)** | • `PUT /v2/cob/{txid}` (Issue dynamic Pix QR invoice for external cooperative software/game patronage up to $\Phi_t$)<br>• `GET /v2/pix?inicio=...&fim=...` (Webhook reconciliation inside `col-adversaryd`)<br>• `DELETE /v2/webhook/{chave}` (Decommission Gate 5 teardown) | Operates under the non-taxable **Ato Cooperativo (`Art. 79 Lei 5.764/1971`)** and **Cooperativa de Trabalho de TI (`Lei 12.690/1971` / `12.690/2012`)**. Automatically disables external Pix charge generation the instant monthly node obligations $\Phi_t$ hit $\text{R\$ } 0{,}00$. |

---

### 2.5 Category E — Disciplined Layer 7 Digital Data Storage (`PaaS` At-Rest) & Computing Power / Compilation (`SaaS`) Channels (Contracting Inbound vs. Offering Outbound)

Scenario Zero disciplines how digital data storage at rest (`SovereignDataStorageVaultIntent` / `ErasureCodedStorageLeaseV50` — with all data transfer in motion delegated to `Scenario Beta`, `dataTransferDelegatedToScenarioBeta == true`) and general or specific computing power (`SpecializedComputeAndCompilationServiceIntent` / `DeterministicComputeBatchLeaseV50`, such as **Compilation-as-a-Service**) interact with Layer 7 in both directions:

| Service Domain & Direction | External Layer 7 Protocol / API Contract (`l6_l7.sock` via `col-adversaryd`) | Constitutional Discipline, Cryptographic Verification & $\Phi_t$ / $R_0$ Settlement Controls |
| :--- | :--- | :--- |
| **1. Contracting Digital Data Storage *Through* Layer 7 (Inbound Blind Fallback `PaaS` — `INBOUND_CONTRACTED_L7_BLIND_FALLBACK`)** | • **S3-Compatible Object / Cold Block APIs** (Backblaze B2, Wasabi, Hetzner Storage Box, OVH Object Storage): `PUT /v1/blind-shards/{shard_cid}` & `GET /v1/blind-shards/{shard_cid}`<br>• Used only when a bootstrapping node's local NVMe/SSD array is temporarily below required Reed-Solomon replication capacity ($D_{\mathrm{storage}} > 0$). | **1. Mandatory Client-Side Blind Encryption (`clientSideCiphertextVerified == true`):** `col-storaged` encrypts every block locally in $R_0/R_1$ using `XChaCha20-Poly1305`, pads shard sizes to uniform powers of two, and splits them into Reed-Solomon `k-of-n` erasure shards before crossing `l6_l7.sock`. The Layer 7 provider never sees plaintext, filenames, or steward `did:peer` metadata.<br>**2. Strict Separation from Data Transfer (`dataTransferDelegatedToScenarioBeta == true`):** Scenario Zero manages only the at-rest storage lease and cryptographic scrubbing; physical/network transport scheduling is governed by `Scenario Beta`.<br>**3. Automatic Local Evacuation ($D_{\mathrm{storage}} \to 0$):** As soon as local `Scenario Mu`/`Alpha` storage drives come online, `col-storaged` drains and deletes all external L7 shards (`DELETE /v1/blind-shards/{shard_cid}`). |
| **2. Offering Digital Data Storage *To* Layer 7 (Outbound Cooperative Archival `PaaS` — `OUTBOUND_OFFERED_L7_ARCHIVAL_PAAS`)** | • **S3-Compatible Content-Addressed Archival Endpoint & IPFS/Software-Heritage Pinning API** exposed on `VLAN 40` (`POST /api/l7/paas/v1/storage-leases`, `PUT /api/l7/paas/v1/objects/{cid}`)<br>• Offered to allied worker cooperatives, public universities, community clinics, and open-science archives via the `Scenario Epsilon` carapace. | **1. Constitutional Commons Pre-Emption (`commonsStoragePreemptionGuaranteed == true`):** Outbound Layer 7 storage leases are strictly bounded to surplus disk pools; any internal Collective scenario storage demand (`Tau`, `Kappa`, `Iota`, `Alpha`, `Chi`) automatically pre-empts external quota expansion.<br>**2. Zero-Knowledge At-Rest Hosting & $\Phi_t = 0$ Cap:** External tenants upload pre-encrypted/content-addressed blobs isolated from internal `VLAN 30` graphs, with cooperative fees capped at $\Phi_t \to 0$. |
| **3. Contracting Computing Power *Through* Layer 7 (Inbound Burst Compute & Compilation `SaaS` — `INBOUND_CONTRACTED_L7_BURST_RUNNER`)** | • **Ephemeral Bare-Metal / GPU / Nix Remote-Builder APIs** (`ssh-ng://` Nix substituter protocol, Hetzner/OVH ephemeral bare-metal runners, or open grid compute APIs) invoked over `l6_l7.sock` when a small node requires temporary heavy compilation or formal verification capacity ($D_{\mathrm{compute}} > 0$). | **1. Zero $R_0/R_1$ Private Data Egress:** Private household, clinical (`Chi`), or personal vault (`Tau`/`Kappa`) workloads are constitutionally barred from running on external Layer 7 CPUs/GPUs.<br>**2. Reproducible Double-Check Verification (`reproducibleReceiptVerificationRequired == true`):** Any binary or simulation output returned by a contracted Layer 7 runner must match the deterministic bit-for-bit content hash (`deterministicOutputCid`) verified by local multi-arch spot-check rebuilds or formal proof checkers (`Lean 4`) before entering `/var/lib/collective/nix-store/`. |
| **4. Offering Computing Power & Compilation *To* Layer 7 (Outbound Compilation & Specialized Solver `SaaS` — `OUTBOUND_OFFERED_L7_COOPERATIVE_SAAS`)** | • **Hermetic Compilation-as-a-Service, Oasis/FEA Simulation & Batch Render REST/gRPC Gateway** on `VLAN 40` (`POST /api/l7/saas/v1/compile-jobs`, `POST /api/l7/saas/v1/fea-oasis-sim`)<br>• Offered to external open-source foundations, indie game studios, and allied cooperatives during `Scenario Beta` solar microgrid peaks. | **1. Hardware-Isolated `VLAN 40` / `WASM` / `KVM` Tenant Sandboxes (`l7TenantSandboxEscapePacketsCount == 0`):** External build and solver jobs execute with zero network visibility into `VLAN 30` and $\ge 8{,}000\,\mathrm{bp}$ of server waste heat captured into `Scenario Zeta` bathhouses and `Scenario Gamma` greenhouses.<br>**2. Statutory Minimum-Wage / Union Compliance & Direct-to-$R_0$ Private Fund Routing (`statutoryMinimumWageAndUnionFloorCompliant == true`):** When human developer/ops stewardship is contracted alongside compute/storage services via `Scenario Epsilon`, regulated credentials are verified from `Scenario Kappa`'s private $R_0$ vault (`R0StatutoryLicenseAndUnionVaultV50`) and statutory/union compensation routes directly to the steward's non-custodial **$R_0$ Private Fiat Fund** (`Scenario Tau` `R0PersonalFiatVaultAndStatutoryComplianceIntent`, preserving their Layer 7 "Free-Pass" Buffer). |
| **5. Self-Contained 3-Tier Collective Seed Kit Hardware Sourcing & Hydronic Cascade Carapace (`CollectiveSeedKitMontageV50`)** | • **Tier 1 (`5×` Minimal Sprout Pack):** Bulk-sourced via `Scenario Epsilon` GPO—5 fanless open-firmware mini-PCs/RISC-V SBCs (`15–45 W`, `8–16 GiB` RAM, `2–4 TB` NVMe) + 5 encrypted USB-C/NFC `LocalFirstR0PersonalPocketDriveV50` enclosures + LoRa/Wi-Fi `VLAN 30` modules (or Stage I salvaged ThinkPads/mini-PCs from `Scenario Mu`).<br>• **Tier 2 (`5×` or `7×` Cooling-Chamber Pack):** Liquid/immersion-ready server blades (`300 W–1.5 kW`) with dripless EPDM/316L quick-disconnects mating directly to `Scenario Alpha` **Blueprint 4 (`ScaledHydronicHeatCaptureManifoldBlueprintV50`)**.<br>• **Tier 3 (`<= 100 kW` Ecological-Ceiling Anchor):** Municipal/co-op hydronic co-generation contracts with apartment complexes, bathhouses, and community swimming pools (`Scenario Beta` Artery 4 PEX-a 3-stage cascade). | **1. Mundane Semantic Camouflage:** Outbound purchase orders and building-host contracts register as *"Decentralized Local-First Backup Appliances & Hydronic Heat-Recovery Micro-Servers (ISO/ASHRAE Liquid-Cooled Domestic Water & Pool Pre-Heat Unit)"*.<br>**2. Hard Ecological Ceiling & Zero Hyperscale Lock (`ecologicalThermalCeilingMaxMw <= 100000000`, `horizontalFederationBeforeVerticalScaleEnforced == true`, `evaporativeCoolingTowersBanned == true`):** Prevents Layer 7 financing or municipal contracts from ever scaling a single site beyond `100 kW` / `5,000` people; growth always federates wide onto additional thermal sinks.<br>**3. Zero Smartphone Persistence Header Policy (`smartphonePermanentStorageForbidden == true`):** `col-gatewayd` enforces `Cache-Control: no-store, no-cache`, `Clear-Site-Data` on session teardown, and volatile RAM-only rendering whenever ***The Threshold Lens*** (`/l6/zero/home`) is opened on legacy mobile browsers or native wrappers. |


---

## 3. Day-0 Buildable `TIER_1_MINIMAL_SPROUT_5X` Seed Kit Stage I BOM, RAM-Only Guard & *Oasis* Dev Team Handoff (`v3.5`)

### 3.1 Concrete Stage I Off-the-Shelf `5-Pack` Bill of Materials (Per Friend Box $\times 5$)

| Component | Stage I Off-the-Shelf Reference Spec | Power / Noise Budget | Constitutional Role |
| :--- | :--- | :--- | :--- |
| **Compute Node** | Fanless x86-64 (N100/similar) or ARM64/RISC-V SBC (`16 GiB` RAM) or salvaged `Scenario Mu` ThinkPad | `12,000–25,000 mW` · `0 cB` fanless | Runs full `col-commonsd` / `col-execd` / `col-storaged` / `col-gatewayd` stack offline. |
| **At-Rest Storage** | `2 TB`–`4 TB` NVMe SSD (`ZFS`/`btrfs` checksummed + `XChaCha20-Poly1305`) | Included above | Holds `1-of-5` Reed-Solomon / Shamir shards + local Three Sovereign Libraries mirror. |
| **Carried `R0` Pocket Drive** | Hardware-encrypted USB-C + NFC NVMe pocket enclosure (`256 GB`–`1 TB`, `LocalFirstR0PersonalPocketDriveV50`) | `<= 2,500 mW` bus-powered | Primary steward custody for personal/clinical/private keys; physical DTN sneakernet sync. |
| **Mesh & Grid-Down Radio** | `915 MHz` (Americas) / `868 MHz` (EU) USB/HAT LoRa transceiver + local Wi-Fi AP (`OpenWRT`/`LibreCMC`) | `<= 1,500 mW` | Local `VLAN 30` sovereign mesh + `Scenario Upsilon` *Refuge* / `Scenario Beta` DTN failover. |
| **Dual-VLAN Boundary** | `OpenWRT` wired/Wi-Fi router enforcing `VLAN 30` (sovereign) vs. `VLAN 40` (legacy ISP/work laptops) | `<= 6,000 mW` | Guarantees `vlanCrossLeakagePacketsCount == 0` from Day 0 in ordinary rented apartments. |

### 3.2 Mandatory RAM-Only Zero-Smartphone-Flash Contract (`col-gatewayd` $\to$ `/l6/zero/home`)
Whenever a member opens ***The Threshold Lens*** on a legacy smartphone browser or native WebView wrapper:
* `col-gatewayd` MUST emit `Cache-Control: no-store, no-cache, must-revalidate, max-age=0`, `Pragma: no-cache`, and `Clear-Site-Data: "cache", "storage"` on session teardown.
* Frontend JS MUST perform **zero** `localStorage`, `sessionStorage`, `IndexedDB`, or Service-Worker cache writes (`zeroClientFlashPersistenceVerified == true`); session decryption keys exist solely in volatile RAM unlocked by plugging the `R0` pocket drive or tapping the local `NFC` token.

### 3.3 Engineering Handoff Notes for the **`Oasis` (`Layer 1b`, `0x01`)** Dev Team & **`CDG` (`SHELL-06`)**
1. **Single-Source Diegetic UI Bridge:** Embed `/l6/zero/home` inside an off-screen/native WebView bound directly to the `Oasis` `0x01` headless tick bus via local IPC (`localhost`/Unix socket) passing exact `@vocab: null` 64-bit integer JSON-LD intents (`OasisFiveFriendStartConfigIntent`). Never fork separate game-only UI dialogs for node/member/animal creation.
2. **Deterministic `PASSIVE_ANCHOR_HOST` Agent Behavior:** Seed all 5 friends deterministically from `OasisFiveFriendStartConfigIntent`. Passive hosts keep their box powered (`98–99%` uptime, occasional realistic router reboot events!), fulfill `3-of-5` Shamir lost-drive recovery requests within `<= 900 s` (`15 min`) when the player visits or texts them, and **ignore** governance ballots until organic convivial events (`Gamma` feast attendance, borrowing an `Alpha` tool, or receiving `Upsilon` blackout help) cross their individual integer `warmthThresholdBp`—at which point they voluntarily offer to step up to `ACTIVE_PARTICIPANT` or `ACTIVE_STEWARD` (and can smoothly step back down if `Sigma` fatigue rises, with zero punitive game-over screens).
3. **`CDG` Open-Source Release Pipeline (`Scenario Epsilon` `SHELL-06`):** Until `EPOCH_1_MAINTAINER_GUILD` (`>= 3` human co-signers) activates, all `Oasis` and Sovereign Stack commits publish reproducibly via Nix/Guix + `Software Heritage` (`SWHID`) under permanent copyleft (`AGPLv3` / `CERN-OHL-S v2`), ready for the incoming dev team to inherit cleanly with zero founder lock-in.

---

## 4. `v3.6` ***Lithos*** Stage I `SIL-1` Open `OSAT` / Direct-Write BOM, Statutory Carapace & Field Runbooks (`SIL-01`–`SIL-04`)

* **Stage I `SIL-1` Watershed Lab BOM (`BIOME-04` Industrial Brownfield — `\$50k–\$250k` Co-Op / University Scale):**
  1. Localized **`ISO-5` SMIF laminar mini-cleanroom bench** (HEPA/ULPA `99.999%`, `> 80%` less HVAC draw than ballroom cleanrooms).
  2. Open **`405/365 nm` DMD/laser maskless direct-write lithography head** on an `Alpha` granite air-bearing XY stage (`1–5 um` discrete/sensor/pedagogical dies).
  3. Manual/semi-auto **wafer dicer, wedge/ball wire-bonder, ceramic `Al2O3`/`AlN` lid-sealer, and open parametric wafer prober (`ATE`)** closing back-end `OSAT` tampering immediately.
  4. **Closed-loop `18.2 MOhm·cm` UPW skid (`>= 9,000 bp` recycle)**, negative-pressure scrubber, and `CaF2` fluoride-mineralization neutralization sump (`0 ug` untreated discharge).
* **Transitional Layer 7 & Statutory Carapace (`Epsilon` + *Techne*):** During `SIL-1` $\to$ `SIL-2` ramp, nodes contract open-PDK MPW shuttles (`SKY130`/`GF180`/`SG13G2` or regional university fabs) strictly under NDA-free `CERN-OHL`/`Apache-2.0` terms (`Epsilon` `SHELL-06`), complying fully with Québec `MELCCFP` / `CNESST` (`RSST` chemical handling) / `OIQ` / *Loi 29* and Brazil `CONAMA` / `IBAMA` / `NR-15` / `CREA` industrial chemical zoning.
* **Deterministic Field Runbooks (`SIL-01`–`SIL-04`):**
  * **`SIL-01` (MPW Shuttle Tape-Out):** `Zero` open EDA RTL-to-GDSII build $\to$ `SymbiYosys` formal check $\to$ `Iota` `N >= 3` Open-PDK DRC/LVS $\to$ apprentice tile submission (`0 BCC`).
  * **`SIL-02` (Open `OSAT` Bring-Up):** Incoming wafer optical check $\to$ `Alpha` dicing + wire-bonding + hermetic ceramic lid seal $\to$ *Circuitbench* socket carrier mount + ATE test.
  * **`SIL-03` (GDSII-to-Die `Rho` Delayering Audit):** Randomly select sample die from shuttle lot $\to$ `Iota` optical/SEM delayering $\to$ compare physical metal/poly mask against public GDSII hash; quarantine entire lot on any undocumented gate discrepancy.
  * **`SIL-04` (Wet-Bench `HF`/Gas Interlock Drill):** Verify `k >= 2` `Kappa` `T3` buddy presence, negative-pressure scrubber (`<= -150 Pa`), calcium-gluconate first-aid station, and `CaF2` mineralization tank before unlocking wet-bench valves.
