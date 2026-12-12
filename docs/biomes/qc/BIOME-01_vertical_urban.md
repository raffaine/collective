# Guide de biome `BIOME-01` : Tour résidentielle urbaine haute densité × `NBIOME-01`/`02` (`v3.5`)

* **Jumelage canonique :** `BIOME-01` (*Tour d'appartements verticale*) × `NBIOME-01`/`02` (*Mata Atlântica / Cerrado* en bassin urbain subtropical — ancrage de référence : **tour en béton armé de 16 étages à São Paulo**, 64 logements, `~160` résidents, 2 ascenseurs, 1 sous-sol de stationnement, toit-terrasse plat)
* **Mode d'autorité de gouvernance :** `STANDARD_NODE_VI_1_PLUS_R` ($N_s > R_i(t) + 2$, `fpicAncestralOptInOnlyVerified == false`)
* **Biomes pairs requis pour le bouclage métabolique :** `BIOME-04` (entrepôt lourd `Alpha`/`Theta`/`Mu` à `<= 800 m`), `BIOME-05` (ferme périurbaine `Gamma` et boisé `Eta` via axe vélo-cargo `Beta`)
* **Langues :** [EN (Canonique)](../BIOME-01_vertical_urban.md) · [🇧🇷 PT-BR](../bra/BIOME-01_vertical_urban.md) · **🇨🇦 FR-CA**
* **Consoles `v3.5` actives :** `/l6/zeta/vestibule-bathhouse-console`, `/l6/gamma/hearth-pantry-console`, `/l6/delta/nursery-wayfinder-board`, `/l6/alpha/workshop-crib-console`, `/l6/beta/depot-totem-console`, `/l6/psi/mediation-hearth-console`, `/l6/phi/elder-circle-console`, `/l6/tau/waystation`

---

## 1. Profil `BiomeAdaptationProfileV50` en monde fermé (JSON-LD, Entiers SI 64 bits)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "xsd": "http://www.w3.org/2001/XMLSchema#"
  },
  "@id": "urn:collective:biome-profile:biome01-nbiome01-saopaulo:v35",
  "@type": "col:BiomeAdaptationProfileV50",
  "col:humanBiomeId": "BIOME-01",
  "col:naturalBiomeId": "NBIOME-01",
  "col:secondaryNaturalBiomeId": "NBIOME-02",
  "col:governanceAuthorityMode": "STANDARD_NODE_VI_1_PLUS_R",
  "col:targetResidentCount": 160,
  "col:residentialUnitsCount": 64,
  "col:floorsCount": 16,
  "col:maxFloorSlabLoadMgPerM2": 200000000,
  "col:dayAcousticCeilingCb": 450,
  "col:nightAcousticCeilingCb": 320,
  "col:ambientDesignTempMinMk": 278150,
  "col:ambientDesignTempMaxMk": 310150,
  "col:waterAutonomyFloorMlPerPersonDay": 25000,
  "col:verticalEmergencyCisternL": 48000,
  "col:blackoutLifelineBatteryWh": 60000,
  "col:wbgtOutdoorShiftInversionRequired": true,
  "col:marineCorrosionOrIp65SealingRequired": false,
  "col:permafrostOrFloodPulseElevationMm": 0,
  "col:fpicAncestralOptInOnlyVerified": false,
  "col:peeredBiomeIds": [
    "BIOME-04",
    "BIOME-05"
  ],
  "col:attachedLensIds": [
    "LENS-ZETA-PORCHLIGHT",
    "LENS-XI-KINTSUGI",
    "LENS-DELTA-WAYFINDER",
    "LENS-OMICRON-KINDRED",
    "LENS-BETA-ETA-WELLSPRING",
    "LENS-TAU-WAYSTATION",
    "LENS-PSI-PEACE-HEARTH",
    "LENS-PHI-STEADY-LIGHT"
  ],
  "col:attachedConsoleRoutes": [
    "/l6/zeta/vestibule-bathhouse-console",
    "/l6/gamma/hearth-pantry-console",
    "/l6/delta/nursery-wayfinder-board",
    "/l6/alpha/workshop-crib-console",
    "/l6/beta/depot-totem-console",
    "/l6/phi/elder-circle-console",
    "/l6/tau/waystation"
  ],
  "col:franchisePackageCid": "urn:cid:bafkreibiome01nbiome01saopaulov35"
}
```

---

## 2. Aménagement spatial et cinq flux métaboliques (Budgets entiers 64 bits)

Une tour en béton dispose de **zéro pleine terre** et de contraintes strictes (`<= 200 000 000 mg/m^2` = `200 kg/m^2` de charge de dalle, plafonds acoustiques `450 cB` jour / `320 cB` nuit), mais offre une **proximité verticale de 60 secondes**. L'immeuble convertit **deux locaux du rez-de-chaussée + quatre cases de sous-sol + la moitié du toit plat** en communs civiques tout en gardant les 64 logements 100 % **`R0_INTERIOR_DARK`** :

1. **Personnes (`Zeta`, `Delta`, `Omicron`, `Phi`, `Psi`, `Tau` *Passerelle*) :**
   * **Sanctuaire refuge permanent :** `4` unités sur `64` (`⌊4 * 10000 / 64⌋ = 625 bp >= 500 bp`) détenues via *Porchlight* / `FUS` avec clé de laiton au rez-de-chaussée en `< 500 ms` (`SHLT-02`, `KIN-01`).
   * **Priorité rez-de-chaussée aînés et périnatalité :** Les étages bas privilégient les aînés (`Phi`) et les cocons postnataux de 90 jours (`Delta`) par échanges volontaires *Porchlight* (`SHLT-05`), supprimant le risque d'isolement en panne d'ascenseur ; la halte NFC à deux adultes occupe une salle fenêtrée au rez-de-chaussée (`CHLD-01`).
   * **Médiation de copropriété :** Les groupes de messagerie anxiogènes cèdent place à `/l6/psi/mediation-hearth-console` (`GentleAmbientNormNudgeIntent`) et aux tableaux hors ligne du hall (`R0_INTERIOR_DARK` intact).
2. **Objets et alimentation (`Gamma`, `Alpha`, `Nu`, `Beta`) :**
   * **Quai vélo-cargo au sous-sol et cuisine commune :** Quatre cases deviennent un dépôt `Beta` recevant des bacs `GN 1/1` depuis `BIOME-05` (`168 000 cm^3` / `87 kg` par tournée), alimentant une cuisine induction `Gamma` `6,0 kW` (`<= 680 cB` sur plots élastomères) pour `160` résidents avec `>= 1 000 bp` (`>= 16` bols/jour) `R0_GUEST` et un garde-manger hermétique de `90 jours` (`31 680 000 kcal` à `<= 1 200 bp` d'humidité, `FOOD-03`).
   * **Déport acoustique (`Alpha` $\leftrightarrow$ `BIOME-04`) :** Le sous-sol héberge uniquement une outillothèque calme `<= 450 cB` (`0 BCC`), un établi électronique *Kintsugi* et un atelier couture `Nu` ; CNC bruyantes et fonderie `Theta` sont déportées vers `BIOME-04` (`<= 800 m`).
3. **Eau (`Beta` *Source Vive*, `Zeta`, `Upsilon`) :**
   * **Citerne d'urgence et toiture :** Un toit plat de `500 m^2` (`~1 450 mm/an`) capte `>= 580 000 L/an` vers une citerne structurelle en sous-sol (`48 000 L` $\implies \lfloor 48000000 / (160 \times 25000) \rfloor = 12\,\mathrm{jours}$ d'autonomie à `25 L/personne/jour` lors des coupures municipales).
   * **`DWHR` cuivre et polissage vertical :** Les bains/buanderie en sous-sol récupèrent `>= 5 500 bp` de chaleur des douches (`Zeta`) et filtrent les eaux grises en bacs filtrants modulaires au rez-de-chaussée (`>= 259 200 s` HRT) pour les chasses, sans surcharger les balcons.
4. **Données et maillage (`Zero`, `Iota`, `Epsilon`, `Beta`) :**
   * **LAN filaire de colonne et LoRa/DTN de toiture :** La fibre (`Epsilon`) passe derrière la diode lecture seule `VLAN 40` GTFS (`Beta`), desservant le LAN hors ligne uniquement aux consoles communes (`/l6/*`) — jamais dans les logements `R0` (`r0InteriorSensorsPermitted == false`). Un relais solaire LoRa/Reticulum sur le toit maintient le maillage lors des pannes cellulaires.
5. **Exergie (`Beta`, `Zeta`, `Sigma`) :**
   * **Photovoltaïque de toiture et réserve vitale `60 kWh` :** Une pergola solaire `18 kWc` ombrage la dalle (réduisant la surchauffe du dernier étage de `~4 000 mK`) et alimente une batterie `60 000 Wh` LiFePO4 verrouillant `>= 3 000 bp` (`18 000 Wh`) pour **1 ascenseur lent d'urgence, la pompe surpresseur, les frigos `Chi`/`Delta` et les relais LoRa/sanctuaire**.

---

## 3. Feuille de route Stade 1 $\to$ Stade 2 $\to$ Stade 3

* **Stade 1 (Mois 1–6 — Amorce locataire via *Seuil* et *Kintsugi*, 5–12 amis) :**
  * Démarrer avec 5 amis dans 3–5 logements (lentille *Seuil*, `Scénario Zero` + *Passerelle* `/l6/tau/waystation`) : achats groupés `Gamma`, étagère d'outils `Alpha` (`0 BCC`), garde partagée `Delta` à deux adultes au salon et visites de courtoisie `Phi` — **sans vote de copropriété ni perçage de dalle**.
* **Stade 2 (Mois 6–24 — Assemblée de copropriété et communs au rez-de-chaussée) :**
  * Former un comité de convivialité (`Epsilon`), convertir des cases de sous-sol en dépôt `Beta`, cuisine `Gamma` et atelier calme `Alpha`, déployer la pergola PV + batterie vitale `60 kWh` et poser `/l6/zeta/vestibule-bathhouse-console` dans le hall.
* **Stade 3 (Années 2–7 — Démarchandisation progressive `FUS`/CLT et fédération) :**
  * À chaque revente d'unité, la `FUS` / coopérative résidente (`Zeta`/`Epsilon`) acquiert les logements hors spéculation (`internalRentBcc == 0` au Grand Livre Thermodynamique), consolidant `>= 500 bp` de suites refuges et se fédérant via `Pi` avec un entrepôt `BIOME-04` et une ferme `BIOME-05`.

---

## 4. Carapace juridique multi-juridictions (`Scénario Epsilon`)

* **Brésil (`PT-BR` — Ancrage São Paulo) :** *Código Civil* `art. 1.331–1.358` (*Condomínio Edilício*), *Lei do Inquilinato* (`Lei 8.245/1991`), *Marco Legal da Geração Distribuída* (`Lei 14.300/2022`), *ANVISA RDC 216/2004* et *LGPD* (`Lei 13.709/2018`).
* **Québec (`FR-CA` — Miroir tour hivernale) :** *Syndicat de copropriété* (`C.c.Q. art. 1039+`), *TAL* (`C.c.Q. art. 1957`), `FUS` (`C.c.Q. art. 1270`), *Hydro-Québec* `CSA C22.3`, *MAPAQ* (`RLRQ c. P-29`) et *Loi 25* (`RLRQ c. P-39.1`).

---

## 5. Procédures de crise trans-scénarios (`B01-01`–`B01-03`)

### `B01-01` — Panne électrique de 18 heures + arrêt d'ascenseurs et de pompe d'eau (aînés aux étages élevés)
1. **Chaîne :** `Beta TRNS-05` $\to$ Relais `Phi` $\to$ `Zeta SHLT-02` $\to$ `Gamma FOOD-01`.
2. **Réponse :** La batterie LiFePO4 s'îlote automatiquement (`>= 3 000 bp` vital réservé), assurant une rotation d'ascenseur lent 15 min/heure strictement pour les aînés et fauteuils roulants (`Phi`), distribuant `25 L/personne` depuis la citerne `48 000 L` et servant des repas chauds `0 BCC` tout en préservant la chaîne du froid `Chi`/`Delta`.

### `B01-02` — Gestionnaire hostile menaçant d'amendes l'outillothèque ou la garde partagée
1. **Chaîne :** Désescalade `Psi` $\to$ Bouclier juridique `Epsilon` $\to$ `Delta CHLD-01`.
2. **Réponse :** Les médiateurs `Psi` proposent un café calme (zéro escalade) ; `Epsilon` établit que l'entraide non commerciale en `R0` et locaux calmes respecte le règlement de copropriété et le plafond `<= 450 cB` (`S1✓`), tout en invitant la famille du gestionnaire à emprunter des outils et partager le pain `Gamma`.

### `B01-03` — Tentative de surcharge de balcon (cuves d'aquaponie lourdes au 12e étage)
1. **Chaîne :** Contrôle structurel `Alpha` $\to$ Garde de dalle `Xi` $\to$ Déport `Gamma`.
2. **Réponse :** `BiomeAdaptationProfileV50` rejette toute installation dépassant `200 000 000 mg/m^2` (`200 kg/m^2`) ; `Alpha` propose des jardinières verticales légères à capillarité (`<= 45 kg/m^2`) sur le balcon et déplace les cuves lourdes au sous-sol ou à la ferme paire `BIOME-05`.
