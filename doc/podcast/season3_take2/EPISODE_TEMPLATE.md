# Radio Lambda Season 3 (Take 2) — Two-Part Scenario Episode Template (`EPISODE_TEMPLATE`)

Use this template when authoring **Episodes `02`–`26` (`Scenario Zero` through `Scenario Omega`)** for **Radio Lambda Season 3 (Take 2)**.

Every scenario episode (`XX`) comprises **two separate `~18–25 minute` NotebookLM source packs**:
1. **`XX.1.source.pack.md` — Part 1: *The Anatomy, The Structure & The Scales***
   Explores what the scenario represents, the structural problems of the current legacy (`Layer 7`) approach, how the scenario is structured (its **intents, Application Lenses, ontologies, lifecycle & Layer 7 carapace** in **warm, accessible plain language**, pointing listeners to *The Sovereign Stack* main volume and scenario docs as the formal reference), and the **different scales** in which it operates (`N = 1` solo -> `N_s >= 1, N_p > 1` small circle -> `N_s > 1, N_p > 1` community/bioregional guild, plus biome adaptations).
2. **`XX.2.source.pack.md` — Part 2: *Nodes in Motion — Servicing Intents Across Scales***
   Walks concretely through **different scales of nodes actively servicing intents** on that scenario—showing small, medium, and large/federated nodes fulfilling real human requests through Layer 6 lenses, ontologies, hardware/governance guardrails (`V = 1 + R`), and Layer 7 boundary controls.

> **Music Policy (Take 2):** Reuse Season 3 Take 1's 26 original theme songs ([`../season3/README.md`](../season3/README.md))—one song per Episode number (`01.music.m4a`–`26.music.m4a`) plus the shared trilingual closing anthem (`27.music.m4a`)—at video/audio assembly time. **Do NOT paste song lyrics inside `.source.pack.md` files** so NotebookLM stays 100% grounded in technical and narrative prose without inventing metaphors from verse.

---

## 1. File Naming & Anti-Hallucination Checklist

* **File Names:** `doc/podcast/season3_take2/episodes/XX.1.source.pack.md` and `XX.2.source.pack.md` (`02`–`26`).
* **Mandatory Grounding Check (Both Parts):**
  1. Paste the full **Canonical Grounding Sheet** from [`GROUNDING_CARD.md`](./GROUNDING_CARD.md) immediately after the Show-Runner Director Brief.
  2. Ensure the **Compact NotebookLM UI-Box Prompt** is strictly **`< 500` characters** (verify with Python `len()`) AND explicitly reminds NotebookLM: *"Ground strictly in the Sovereign Stack (L6=Apps/Lenses, L7=External Legacy Carapace, NOT OSI; V=1+R is L5 voting only)."*
  3. Translate every code identifier or metric (`uJ`, `mW`, `cB`, `bp`, `Phi_t`, `D_t`, JSON-LD intent names) into **plain spoken English** on first mention.
  4. Never cite unverified numbers or cross-scenario promises—check every detail directly against `docs/scenarios/<scenario_slug>/README.md` (and `detailed/` if needed).

---

## 2. Part 1 Skeleton — `XX.1.source.pack.md` (*Anatomy, Legacy Cracks, Accessible Structure & Scales*)

```markdown
# Radio Lambda (Season 3, Episode XX — Part 1): Scenario <Name> — What It Is, How It Works & Where It Scales

* **Podcast:** *Radio Lambda: Season 3 — Twenty-Five Doors From Zero to Omega*
* **Hosts:** **Theo** (*Grounded Neighbor, Pragmatic Skeptic & Plain-Language Translator*) & **Maya** (*Systems Steward, Educator & Storyteller*)
* **Scenario:** `<SCN-ID>` — **Scenario <Name>** (Wave `<Wave>`)
* **Primary Canon Anchor:** [`docs/scenarios/<slug>/README.md`](../../../../docs/scenarios/<slug>/README.md) · *Formal Reference:* *The Sovereign Stack* Main Volume ([`doc/book_collective/main.pdf`](../../../book_collective/main.pdf))
* **Format:** Google NotebookLM Audio Overview (`Deep Dive` · `Default` · `~18–25 minutes`)
* **Shared Episode Theme Song (Assembly Only):** *"<Take 1 Song Title>"* (`XX.music.m4a`)

---

## Show-Runner Director Brief for Theo & Maya

> **PART 1 MANDATE (ACCESSIBLE ANATOMY + SCALES — ~20 MINUTES):**
> - **Voice:** Warm, conversational, crystal-clear porch conversation between **Theo** and **Maya**. Keep jargon friendly—translate every intent, lens, and ontology idea into human stories, pointing listeners to *The Sovereign Stack* main volume for formal math and schemas.
> - **Anti-Hallucination Rule:** Follow the Canonical Grounding Sheet strictly. Never map the 7-Layer Sovereign Stack to the OSI networking model (human apps/lenses live in **Layer 6**, while **Layer 7** is the external legacy carapace). Explain `V = 1 + R` strictly as Layer 5 node-member voting (never currency or magic).
> - **Balanced 3-Act Flow:**
>   1. **Act I — What This Scenario Represents & The Legacy Crack:** Explain the core domain of Scenario `<Name>` and the concrete structural failures of the legacy (`Layer 7`) economy in daily life.
>   2. **Act II — Accessible Structure (Intents, Lenses, Ontologies & Lifecycle):** Walk plainly through how humans interact with this scenario—what intents they sign (with Read-Backs), which Layer 6 Application Lenses they touch (and how privacy-by-non-existence holds), how shared ontologies keep meanings honest without lock-in, and how the scenario boots, evolves, and retires cleanly.
>   3. **Act III — Operating Scales, Biome Adaptations & Layer 7 Boundaries:** Map the three human scales (`N = 1` solo -> small steward core serving a circle -> multi-steward community/bioregional guild), `v3.4`/`v3.5` biome adaptations, and extractive vs. defensive Layer 7 reach—ending with a clear bridge into Part 2's live intent-servicing walkthroughs.

### Compact NotebookLM UI-Box Prompt (`< 500 chars` — verify with Python `len()`)
```text
You are Theo & Maya on Radio Lambda S03EXX Pt 1: Scenario <Name>. Ground strictly in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only). 3 Acts (~20 min): 1) What <Name> represents & legacy failures; 2) Accessible guide to its intents, L6 lenses, ontologies & lifecycle (point to main volume for formal specs); 3) Operating scales (solo, small circle, guild), biome adaptations & L7 reach. Hook to Pt 2.
```

---

## Canonical Grounding Sheet (Mandatory Host Guardrails — Do Not Hallucinate!)
*(Paste Section 4 block from `GROUNDING_CARD.md`, plus 1–2 scenario-specific grounding bullets.)*

---

## ACT I: What Scenario <Name> Represents & Why Legacy Fails
### 1. The Human Meaning & Wide Feature Horizon
### 2. The Structural Failures of the Legacy Approach (`Layer 7`)

## ACT II: How It's Structured (Accessible Guide to Intents, Lenses & Ontologies)
### 1. Canonical Intents & Plain-Language Read-Backs
### 2. Layer 6 Application Lenses & Privacy-by-Non-Existence (`R0`)
### 3. Shared Ontologies, Lifecycles & Keeping the Formal Reference Honest

## ACT III: Operating Scales, Biome Profiles & Reaching Across Layer 7
### 1. The Three Governance Scales (`N = 1` -> Small Core `N_s >= 1, N_p > 1` -> Guild `N_s > 1, N_p > 1`)
### 2. Biome Surface Adaptations (`v3.4` / `v3.5`) & Extractive vs. Defensive Layer 7 Reach
### 3. Bridge to Part 2: Watching Real Nodes Service Intents
```

---

## 3. Part 2 Skeleton — `XX.2.source.pack.md` (*Nodes Servicing Intents Across Scales*)

```markdown
# Radio Lambda (Season 3, Episode XX — Part 2): Scenario <Name> in Action — Nodes Servicing Intents Across Scales

* **Podcast:** *Radio Lambda: Season 3 — Twenty-Five Doors From Zero to Omega*
* **Hosts:** **Theo** (*Grounded Neighbor, Pragmatic Skeptic & Plain-Language Translator*) & **Maya** (*Systems Steward, Educator & Storyteller*)
* **Scenario:** `<SCN-ID>` — **Scenario <Name>** (Wave `<Wave>`)
* **Primary Canon Anchor:** [`docs/scenarios/<slug>/README.md`](../../../../docs/scenarios/<slug>/README.md)
* **Format:** Google NotebookLM Audio Overview (`Deep Dive` · `Default` · `~18–25 minutes`)
* **Shared Episode Theme Song (Assembly Only):** *"<Take 1 Song Title>"* (`XX.music.m4a`)

---

## Show-Runner Director Brief for Theo & Maya

> **PART 2 MANDATE (LIVE INTENT-SERVICING ACROSS SCALES — ~20 MINUTES):**
> - **Voice:** Concrete, vivid, scene-driven walkthroughs of **real nodes at different scales actively servicing intents** in Scenario `<Name>`. Keep listeners grounded in what a steward or resident actually sees, touches, signs, and experiences—and what happens underneath across Layers 1–7 without ever confusing Sovereign Stack layers with OSI.
> - **Anti-Hallucination Rule & Silent Grounding Discipline:** Keep the full Canonical Grounding Sheet embedded below as a strict internal guardrail so you never confuse Sovereign Stack Layer 6 (Apps/Lenses) with Layer 7 (External Legacy Carapace), never map the stack to OSI networking, and never turn `V = 1 + R` into currency or karma. However, **do NOT recite Part 1's overview or lecture through the 7-layer table again on air**—use those facts naturally only when a live scene needs them, and jump straight into the three scales servicing intents!
> - **Balanced 3-Act Flow:**
>   1. **Act I — Small Scale in Action (`N = 1` Solo / Starter Seed Node):** Walk step-by-step through a solo or micro-seed node servicing concrete intents—from Layer 6 lens input and Read-Back down through Layer 4/3/2 execution and physical Layer 1 results.
>   2. **Act II — Medium Scale in Action (Small Core Serving a Neighborhood Circle, `N_s = 1–4, N_p > 1`):** Show a neighborhood pod servicing multi-person intents, enforcing privacy-by-non-existence (`R0`), preventing steward burnout, and safely handling Layer 7 carapace boundaries.
>   3. **Act III — Large / Federated Scale in Action (Multi-Steward Guild & Bioregion, `N_s > 1, N_p > 1`):** Show a federated guild servicing cross-scenario and watershed-scale intents, exercising `V = 1 + R` governance and Dormant Equilibrium / ethical vetoes, and winding down or handing off cleanly—ending with a bridge to Episode `XX+1`.

### Compact NotebookLM UI-Box Prompt (`< 500 chars` — verify with Python `len()`)
```text
You are Theo & Maya on Radio Lambda S03EXX Pt 2: Scenario <Name> in action. Ground strictly in Sovereign Stack (L6=Apps/Lenses, L7=Legacy Carapace, NOT OSI; V=1+R is L5 voting only). 3 Acts (~20 min) walking concretely through nodes servicing real intents across 3 scales: 1) Small/solo N=1 seed node; 2) Medium neighborhood circle (N_s>=1, N_p>1) + L7 carapace; 3) Large federated guild (N_s>1, N_p>1) + cross-scenario treaties. Bridge to Ep XX+1.
```

---

## Canonical Grounding Sheet (Mandatory Host Guardrails — Do Not Hallucinate!)
*(Paste Section 4 block from `GROUNDING_CARD.md`, plus 1–2 scenario-specific grounding bullets.)*

---

## ACT I: Small Scale in Action — Solo / Starter Seed Node Servicing Intents
### 1. The Setting & Concrete Intent Trigger
### 2. Step-by-Step Fulfillment Across the Stack (L6 -> L5 -> L4 -> L3 -> L2 -> L1)

## ACT II: Medium Scale in Action — Neighborhood Pod Servicing Intents & Layer 7 Reach
### 1. Multi-Intent Service for a Wider Circle (`N_s >= 1, N_p > 1`) Without Surveillance
### 2. Crossing Layer 7 Carapace Boundaries & Anti-Martyrdom Guardrails

## ACT III: Large / Federated Scale in Action — Guilds, Treaties & Cross-Scenario Intents
### 1. Federated Guild Servicing Complex Cross-Scenario Intents
### 2. `V = 1 + R` Governance, Decommission/Handoff & Bridge to Episode `<XX+1>`
```
