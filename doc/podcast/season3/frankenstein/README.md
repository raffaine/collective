# The "Frankenstein Internationale" Exhibit — On AI Music Filters & the Enclosure of the Public Domain

* **Artifact:** [`27.frankenstein_internationale.m4a`](./27.frankenstein_internationale.m4a) (`3:15`, `4.3 MB`, 192 kbps stereo AAC — locked to **B♭ major · `120.5 BPM`**)
* **Stitcher Script:** [`scripts/stitch_frankenstein_internationale.swift`](../../../../scripts/stitch_frankenstein_internationale.swift)
* **Final Season 3 Closing Anthem Chosen Instead:** ***"One Common Earth / Une Terre en Commun / Uma Terra Comum"*** (`27.music.m4a`, 100% original trilingual lyrics in [`../episodes/26.3.source.pack.md`](../episodes/26.3.source.pack.md))

---

## 1. What Happened (A Real-World Lesson in Legacy Copyright Automation)

For the **Season 3 Grand Curtain Call** (closing Episode `26.3` — *Scenario Omega: Part 3* across the English, Portuguese, and French-Canadian feeds), our first instinct was to arrange a celebratory **trilingual choral-symphonic rendition of *The Internationale*** (*L'Internationale* / *A Internacional*).

Every underlying creative element of that song is **100% Public Domain worldwide**:

| Component | Author | Year | Status |
| :--- | :--- | :---: | :--- |
| **Musical Composition** | Pierre De Geyter (d. 1932) | `1888` | **Public Domain worldwide** *(even French wartime extensions expired in 2014)* |
| **Original French Lyrics** | Eugène Pottier (d. 1887) | `1871` | **Public Domain worldwide** |
| **Classic English Translation** | Charles H. Kerr (d. 1944) | `1900` | **Public Domain worldwide** |
| **Classic Portuguese Translation** | Neno Vasco (d. 1920) | `1909` | **Public Domain worldwide** |

Yet when we submitted those exact 19th- and early-20th-century public-domain lyrics to **both Suno AI and Google Gemini**, **both platforms immediately blocked generation as "copyrighted material."**

### Why Commercial AI Generators False-Positive on Public Domain Songs
1. **Commercial Lyric Database Pollution:** Automated guardrails match input text against commercial lyric indexes (such as Musixmatch and Genius). Because modern bands and labels have recorded versions of public-domain songs — and hold copyrights on their *modern sound recordings* or newer lyrical rewrites — naive text-matching filters treat the 1871/1900/1909 public-domain text itself as proprietary.
2. **Asymmetric Liability Bias:** Proprietary cloud platforms face steep statutory damages for false *negatives* (letting a major-label song through), and **zero penalty for false positives** (silencing legitimate public-domain heritage). So the filter always errs on the side of enclosing the commons.
3. **Opaque Refusal Without Appeal:** Neither platform lets a creator verify authorship dates, assert public-domain provenance, or pass a verified public-domain score. The wall is silent and absolute.

---

## 2. The "Frankenstein" Workaround (`27.frankenstein_internationale.m4a`)

To test what a creator is forced to do when automated platforms lock out public-domain lyrics, we built a native macOS Swift audio-engineering pipeline (`AVAudioEngine` offline rendering + `AVAudioUnitTimePitch` formant-aware pitch/tempo shifting + `Accelerate`/`vDSP` chromagram cadence detection + equal-power crossfades) to stitch three separate archival recordings together:

* **`0:00–0:16` — Intro Fanfare:** Archival Portuguese brass/orchestral march intro (shifted `+122 cents`, `0.977×` rate)
* **`0:16–1:03` — Verse 1 + Chorus (`FR`):** French choir (`Debout ! les damnés de la terre…`, shifted `-200 cents`, `1.000×` rate)
* **`1:03–1:51` — Verse 2 + Chorus (`EN`):** Archival 1930s American English choir (`We want no condescending saviors…`, shifted `+90 cents`, `1.012×` rate)
* **`1:51–2:39` — Verse 2 + Chorus (`PT-BR`):** Brazilian Portuguese choir (`Senhores, patrões, chefes supremos… A Terra-Mãe livre e comum!`, shifted `+122 cents`, `0.977×` rate)
* **`2:39–3:15` — Grand Finale (`FR`):** French double chorus + ritardando brass cadence (`-200 cents`, `1.000×` rate)

Technically, the splice worked surprisingly well — all three choirs lock cleanly to **B♭ major at `120.5 BPM`** without jarring key jumps or clipped syllables.

---

## 3. Why We Kept This Only as an Exhibit (And Chose Original Lyrics Instead)

Even with careful DSP key-locking and tempo-matching, splicing three different decades, room acoustics, microphone eras, and historical lyrical variations can never match the sonic unity, warmth, and contemporary resonance of a freshly composed arrangement. When we wrote **100% original trilingual lyrics** in the same choral-symphonic spirit — ***"One Common Earth / Une Terre en Commun / Uma Terra Comum"*** (`27.music.m4a`) — the generated track immediately soared past the stitched archive in musicality, coherence, and emotional punch.

We preserve [`27.frankenstein_internationale.m4a`](./27.frankenstein_internationale.m4a) here as a concrete, audible case study for **Scenario Zero**, **Scenario Iota**, and **Scenario Lambda**:
* **How automated "copyright compliance" quietly encloses even a 150-year-old public domain**, forcing creators into brittle workarounds whenever creativity runs through centralized proprietary cloud gates.
* **Why the Sovereign Stack insists on local, open-weight tools, community instruments, and unencumbered cultural commons** — where our shared heritage belongs to humanity, not to a commercial string-matcher.
