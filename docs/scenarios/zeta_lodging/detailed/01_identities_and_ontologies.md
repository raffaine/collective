# Module 01: Semantic Identities, Enveloping Hypervisor Leases & The 6-Stage Ontological Lifecycle (`SCN-ZETA-LODGE`)

* **Scenario:** Scenario Zeta — Decommodified Community Land Trust Shelter & Regenerative Bathhouses (`SCN-ZETA-LODGE`)
* **Parent Index:** [detailed/README.md](./README.md) · [Main Scenario README](../README.md)

---

## 1. Cryptographic Identities & Trust Anchors Across Both Coupled Domains

Scenario Zeta enforces the **Architectural Boundary of Non-Representation (`R0_INTERIOR_DARK`, `r0InteriorSensorsPermitted == false`)** inside private dwellings while governing shared building boundaries (`EnvelopingBoundaryLeaseV50`) and closed-loop bathhouse/sanitation thermodynamics.

| Identity Class | Identifier / Format | Bound Domain & Cryptographic Purpose |
| :--- | :--- | :--- |
| **1. Domain A Node Identity (`ZetaDecommodifiedShelterNode`)** | `did:collective:node:zeta-decommodified-shelter:<watershed>-<block-id>` (`Ed25519` + `X25519` hardware enclave in `col-kmsd`) | Signs 99-year / perpetual `CLT`/`TTC` resident stewardship covenants (`internalRentBcc == 0`), governs child-node **Enveloping Boundary Leases** (`EnvelopingBoundaryLeaseV50`), maintains the $\ge 500\,\mathrm{bp}$ **Standing Safe-Harbor Refuge Buffer**, and records **Stage II Retrofits** (`ProofOfStewardshipRetrofitRecordV50`). |
| **2. Domain B Node Identity (`ZetaRegenerativeBathhouseNode`)** | `did:collective:node:zeta-regenerative-bathhouse:<watershed>-<bath-id>` (`Ed25519` + `VLAN 20` hydronic & sanitation PLC enclave) | Attests copper Drain-Water Heat Recovery efficiency (`dwhrEfficiencyMinBp >= 5500`), 72-hour Constructed Wetland Hydraulic Retention Time (`wetlandHrtMinS >= 259200`), negative-pressure biochar vault ventilation (`compostVaultMaxPressurePa <= -25`), and biochar-struvite nutrient lot handovers (`Scenario Mu`/`Eta`). |
| **3. Building Hypervisor, Copper `DWHR`, Wetland & `< 500 ms` Key-Dispenser PLC Identity** | `did:collective:hw:zeta-utility:<class>-<serial-cid>` (open RISC-V MCU + `ATECC608A` at building exterior/basement boundary on `VLAN 20`) | Executes Layer 2 Fast-Path hazard preemption (`priority: 999` for burst pipes / fire), dispenses physical brass keys for `< 500 ms` Safe-Harbor / Pathway 4 sanctuary suites, and logs aggregate building-edge utility sensors (zero $R_0$ interior sensors). |
| **4. Building Resident, Hospitality Host & Hydronic/Sanitation Steward Identity (`N_s`)** | `did:peer:4z...` (pairwise pseudonymous DID) + **Pillar II (`collective:WorkCapabilityMatrix`)** `BBS+` credentials (`Scenario Kappa`) | Anchors resident assembly voting weight $V_i(t) = 1 + R_i(t)$ ($B=1$ per resident preventing landlordism when $N_s > R_i(t) + 2$) and certifies hydronic/wetland maintenance (`TIER_1_RETROFIT_APPRENTICE`, `TIER_2_HOSPITALITY_AND_BATHHOUSE_STEWARD`, `TIER_3_ENVELOPING_HYPERVISOR_AND_WETLAND_ENGINEER`). |
| **5. Resident `CLT`/`TTC` Dwelling Key & Federated Visiting Peer Token (`N_p`)** | Physical brass key + offline `ATECC608A` NFC fob (`did:peer:4z...`) | Grants private $R_0$ suite entry, unconditional $43.2\,\mathrm{MJ/day}$ (`dailyUtilityBaselineMj: 43`) comfort baseline, and reciprocal guest lodging across peered $R_2\text{–}R_4$ watershed nodes. |
| **6. Pathway 4 Non-Member Unhoused, Climate-Refugee & Crisis Walk-In Token (`R0_GUEST`)** | `urn:collective:ephemeral:zeta-sanctuary-key:<blind-nonce>` (`AnonymousShelterAndBathhouseSanctuaryPassV50`) | Dispenses a physical brass key to a warm, stocked $R_0$ sanctuary suite in `< 500 ms` with **zero ID, zero reputation ($R_i = 0$), and zero rent (`internalRentBcc == 0`)**, unlocking hot bathhouse hydrotherapy, clean `Scenario Nu` garments, and `Scenario Gamma` hot meals. |

---

## 2. Pillar II Shelter, Enveloping & Hydronic Stewardship Tiers (`Scenario Kappa`)

1. **Tier 0 — Building Resident, Visiting Peer & Pathway 4 Sanctuary Guest (`TIER_0_RESIDENT_AND_GUEST_COMMONS`):**
   * *Scope:* Unconditional right to zero-rent `CLT`/`TTC` housing (`internalRentBcc == 0`), $43.2\,\mathrm{MJ/day}$ electrical/hydronic comfort baseline, $100\%$ screenless `R0_INTERIOR_DARK` privacy, bathhouse hydrotherapy soak windows, and $B = 1$ ($10{,}000\,\mathrm{bp}$) civic floor in building boundary governance.
2. **Tier 1 — Stage II Copper `DWHR`, Biochar Blower & Offline Key-Dispenser Retrofit Apprentice (`TIER_1_RETROFIT_APPRENTICE`):**
   * *Scope:* Partnering with `Scenario Alpha` and `Scenario Kappa` to fabricate copper Drain-Water Heat Recovery coils (`OpenDWHR-55`), brushless DC negative-pressure compost-vault blowers (`OpenVault-Neg25Pa`), and `< 500 ms` `ATECC608A` brass-key dispensers.
   * *Cold-Start Reputation Onboarding ($R_i(0) = 0$):* Each verified retrofit mints a `ProofOfStewardshipRetrofitRecordV50`, awarding $+\Delta R_i(t)$ (`+250 bp` to `+500 bp`).
3. **Tier 2 — Bathhouse Hydrotherapy Host & Rotational Courtyard Steward (`TIER_2_HOSPITALITY_AND_BATHHOUSE_STEWARD`):**
   * *Scope:* Weekly 15-minute utility walk verification (coalescing 290+ hydronic, DWHR, 72h wetland, and $\le -25\,\mathrm{Pa}$ vault checks), blind-custody restocking of $\ge 500\,\mathrm{bp}$ Safe-Harbor refuge suites, and bathhouse towel/sauna preparation.
4. **Tier 3 — Enveloping Node Hypervisor Architect & Constructed Wetland / CLT Commissioner (`TIER_3_ENVELOPING_HYPERVISOR_AND_WETLAND_ENGINEER`):**
   * *Scope:* Calibrates Two-Speed Enveloping Node boundary envelopes (`EnvelopingBoundaryLeaseV50`), certifies 72-hour subsurface wetland hydraulic retention (`ABNT NBR 13969` / `NSF-41`), and maintains anti-speculative `CLT` / `TTC (Lei 13.465/2017)` land trust deeds.

---

## 3. Two-Speed Enveloping Node Jurisprudence, `R0_INTERIOR_DARK` & Cross-Scenario Montages

1. **Primary Building & Block Enveloping Node Hypervisor (`EnvelopingBoundaryLeaseV50`) & Two-Speed Jurisprudence:**
   * Scenario Zeta acts as the domain-blind physical envelope for all indoor child nodes (`Scenario Gamma` ground-floor bakery, `Scenario Delta` nursery wing holding Priority `950` nap shield $\le 4{,}000\,\mathrm{cB}$, `Scenario Lambda` music studio, `Scenario Alpha` craft bay, and $R_0$ suites).
   * **Fast Path (`priority: 999` Layer 2 Hazard Preemption):** Burst water pipes, flood sensors, or fire alarms immediately preempt normal acoustic/power leases in hardware (`< 10 ms`) to run emergency pumps or shut off main valves.
   * **Slow Path (Semantic Diff Precedent Compilation):** When a child node's desired schedule conflicts with building quiet hours (`nightQuietCeilingCb: 4000`), `col-execd` emits a Layer 6 **Semantic Diff** for the building's $N_s$ residents to ratify under $V_i(t) = 1 + R_i(t)$.
2. **Montage 1 — The Adaptive Life-Stage Housing & Inter-Settlement Hospitality Montage (`zeta:AdaptiveShelterAndHospitalityMontageV50`):**
   * Orchestrates frictionless housing transitions across the human lifespan without a real-estate market:
     * **`Scenario Zeta` (Domain A):** Allocates or right-sizes zero-rent `CLT`/`TTC` suites and adjusts `EnvelopingBoundaryLeaseV50` partitions.
     * **`Scenario Xi` & `Scenario Alpha` (Modular Kigumi Architecture & Custom Furniture):** Reconfigures non-load-bearing Kigumi timber partition walls (joining or dividing adjacent suites in an afternoon) and fabricates custom furniture, tracking physical timber panels and furniture moves via `storageVolumeCm3` and `transportMassMg`.
     * **`Scenario Omicron`, `Scenario Delta`, `Scenario Tau` & `Scenario Phi` (Life-Stage Triggers):** Responds automatically when a baby is born (`Scenario Delta` 90-day cocoon nursery expansion), when a chosen-family covenant forms or exits (`Scenario Omicron`), when a young person graduates to Stage IV Coming-of-Age Sovereign Agency (`Scenario Tau` first independent studio), or when an elder transitions to a zero-step ground-floor garden suite (`Scenario Phi`).
     * **`Scenario Beta`, `Scenario Gamma` & `Scenario Lambda` (Convivial Move-In & Cultural Hospitality):** Dispatches `Scenario Beta` cargo-trikes for furniture moves (`storageVolumeCm3`, `transportMassMg`), delivers warm `Scenario Gamma` housewarming tiffins, and hosts optional fireside concerts or talks (`SkillOfferingBarterIntent`) by visiting `Scenario Lambda`/`Iota` peers.
3. **Montage 2 — The Thermodynamic Waste-Heat Cascade, Somatic Bathhouse & Closed-Loop Nutrient Montage (`zeta:ThermodynamicBathhouseAndNutrientMontageV50`):**
   * Chains **`Scenario Zero` / `Epsilon` / `Gamma` / `Theta`** ($55\text{–}65^\circ\mathrm{C}$ compute, oven, and foundry waste heat) $\to$ **`Scenario Zeta` Domain B Bathhouse & Copper `DWHR` ($\ge 5{,}500\,\mathrm{bp}$)** ($313{,}150\,\mathrm{mK}$ / $40.0^\circ\mathrm{C}$ hydrotherapy pools, $358{,}150\,\mathrm{mK}$ / $85.0^\circ\mathrm{C}$ cedar saunas, and ozone laundry for `Scenario Sigma` somatic recovery) $\to$ **`Scenario Nu`** (organic cotton towels/robes) $\to$ **72-Hour Constructed Wetlands (`wetlandHrtMinS >= 259200`) & $\le -25\,\mathrm{Pa}$ Biochar Vaults** $\to$ **`Scenario Beta` / `Mu` / `Eta`** (transporting cured biochar-struvite nutrient lots tracked by `storageVolumeCm3` and `transportMassMg` to biorefineries and syntropic orchards).

---

## 4. The 6-Stage Operational Lifecycle of Semantic Intents, Shelter/Enveloping Ontologies & Montages

```mermaid
flowchart TD
    S1["Stage 1: Vernacular Shelter, Enveloping & Bathhouse Emergence in G_dialect^(k)<br/>('Zero-step ground-floor Kigumi suite for elder', 'bathhouse at 40C with 55% DWHR & 72h wetland')"]
    S2["Stage 2: Edge SI Localization Functor & QUDT / SHACL Binding<br/>(internalRentBcc: 0, dwhrEfficiencyMinBp >= 5500, wetlandHrtMinS >= 259200, vault <= -25 Pa)"]
    S3["Stage 3: @vocab: null Boundary, 3-Tier L4 Cascade & 10,000-Tick Oasis Canary<br/>(Tier 1 waste-heat modulation, Tier 2 Kigumi partition/sister-block guest overflow)"]
    S4["Stage 4: Building Resident Assembly Ratification V_i(t) = 1 + R_i(t)<br/>(Constitutional Floors: internalRentBcc == 0, r0InteriorSensors == false, refuge >= 500 bp)"]
    S5["Stage 5: Downward Two-Speed Hypervisor & Montage Compilation & Dormant Equilibrium<br/>(Upward Substrate Drift: Fast-Path L2 Hazard / Boundary Excursion -> L6 Semantic Diff)"]
    S6["Stage 6: Stigmergic Hydronic & Enveloping Lineage & @context Aliasing<br/>(Empirical DWHR capture, 72h wetland purity & acoustic proofs update thermodynamicProof)"]

    S1 --> S2 --> S3 --> S4 --> S5 --> S6
    S5 -- "Tier 3 Boundary Excursion / Slow-Path Semantic Diff" --> S2
    S6 -- "Resident Assembly & Hydronic Steward Feedback" --> S1
```

---

## 5. Offline JSON-LD `@context` & W3C `SHACL` Shapes (`SCN-ZETA-LODGE`)

### 5.1 Offline Content-Addressed JSON-LD `@context` (`urn:cid:bafkreizeta33contextv50`)
```json
{
  "@context": {
    "@version": 1.1,
    "@vocab": null,
    "collective": "https://schema.collective.org/v5/",
    "zeta": "https://schema.collective.org/v5/zeta/",
    "alpha": "https://schema.collective.org/v5/alpha/",
    "qudt": "http://qudt.org/schema/qudt/",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "ZetaDecommodifiedShelterNode": "zeta:ZetaDecommodifiedShelterNode",
    "ZetaRegenerativeBathhouseNode": "zeta:ZetaRegenerativeBathhouseNode",
    "AdaptiveShelterAndHospitalityMontageV50": "zeta:AdaptiveShelterAndHospitalityMontageV50",
    "ThermodynamicBathhouseAndNutrientMontageV50": "zeta:ThermodynamicBathhouseAndNutrientMontageV50",
    "EnvelopingBoundaryLeaseV50": "collective:EnvelopingBoundaryLeaseV50",
    "AnonymousShelterAndBathhouseSanctuaryPassV50": "zeta:AnonymousShelterAndBathhouseSanctuaryPassV50",
    "ProofOfStewardshipRetrofitRecordV50": "alpha:ProofOfStewardshipRetrofitRecordV50",
    "NodeGenesisIntent": "collective:NodeGenesisIntent",
    "NodeEvolutionIntent": "collective:NodeEvolutionIntent",
    "NodeDecommissionIntent": "collective:NodeDecommissionIntent",
    "OntologyLifecycleIntent": "collective:OntologyLifecycleIntent",
    "HousingStewardshipIntent": "zeta:HousingStewardshipIntent",
    "LodgingIntent": "zeta:LodgingIntent",
    "BathhouseAndLaundrySlotIntent": "zeta:BathhouseAndLaundrySlotIntent",
    "SkillOfferingBarterIntent": "zeta:SkillOfferingBarterIntent",
    "internalRentBcc": { "@id": "zeta:internalRentBcc", "@type": "xsd:long" },
    "dailyUtilityBaselineMj": { "@id": "zeta:dailyUtilityBaselineMj", "@type": "xsd:long" },
    "standingRefugeReserveMinBp": { "@id": "zeta:standingRefugeReserveMinBp", "@type": "xsd:long" },
    "dwhrEfficiencyMinBp": { "@id": "zeta:dwhrEfficiencyMinBp", "@type": "xsd:long" },
    "wetlandHrtMinS": { "@id": "zeta:wetlandHrtMinS", "@type": "xsd:long" },
    "compostVaultMaxPressurePa": { "@id": "zeta:compostVaultMaxPressurePa", "@type": "xsd:long" },
    "bathhousePoolTempMk": { "@id": "zeta:bathhousePoolTempMk", "@type": "xsd:long" },
    "nightQuietCeilingCb": { "@id": "zeta:nightQuietCeilingCb", "@type": "xsd:long" },
    "r0InteriorSensorsPermitted": { "@id": "zeta:r0InteriorSensorsPermitted", "@type": "xsd:boolean" },
    "storageVolumeCm3": { "@id": "alpha:storageVolumeCm3", "@type": "xsd:long" },
    "transportMassMg": { "@id": "alpha:transportMassMg", "@type": "xsd:long" }
  }
}
```

### 5.2 W3C `SHACL` Validation Shapes (`zeta_lodging_shapes.ttl`)
```turtle
@prefix sh: <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix zeta: <https://schema.collective.org/v5/zeta/> .
@prefix collective: <https://schema.collective.org/v5/> .

zeta:HousingStewardshipIntentShape a sh:NodeShape ;
    sh:targetClass zeta:HousingStewardshipIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path zeta:internalRentBcc ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Decommodified Shelter Invariant: internalRentBcc MUST equal 0."
    ] ;
    sh:property [
        sh:path zeta:dailyUtilityBaselineMj ;
        sh:datatype xsd:long ;
        sh:minInclusive 43 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Every dwelling must guarantee >= 43 MJ/day (12 kWh/day) electrical and hydronic comfort baseline."
    ] ;
    sh:property [
        sh:path zeta:r0InteriorSensorsPermitted ;
        sh:hasValue false ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "R0_INTERIOR_DARK Invariant: Networked sensors, cameras, and microphones inside private R0 dwellings are strictly forbidden."
    ] .

zeta:BathhouseAndSanitationShape a sh:NodeShape ;
    sh:targetClass zeta:BathhouseAndLaundrySlotIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path zeta:dwhrEfficiencyMinBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 5500 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Copper Drain-Water Heat Recovery (DWHR) efficiency must be >= 5,500 bp (55.0%)."
    ] ;
    sh:property [
        sh:path zeta:wetlandHrtMinS ;
        sh:datatype xsd:long ;
        sh:minInclusive 259200 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Constructed wetland Hydraulic Retention Time (HRT) must be >= 259,200 seconds (72 hours)."
    ] ;
    sh:property [
        sh:path zeta:compostVaultMaxPressurePa ;
        sh:datatype xsd:long ;
        sh:maxInclusive -25 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Biochar composting vault pressure must be <= -25 Pa (negative pressure for 100% odor-free sanitation)."
    ] .
```
