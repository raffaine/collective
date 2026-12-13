# Scénario Bêta — Module 06 : Fournisseurs Couche 7, API externes et carapace juridique (Québec)

> **Navigation :** [Sommaire détaillé](./README.md) · [Module 05 : Processus BPMN](./05_bpmn_workflows.md) · [Sommaire Bêta](../README.md)

---

## 1. Principe de la frontière Couche 6 / Couche 7 (`l6_l7.sock` sur `VLAN 40`)

Les couches 1 à 6 du **Scénario Bêta** opèrent intégralement sans monnaie fiduciaire, sans identifiant gouvernemental nominatif et sans lien réseau obligatoire vers des nuages commerciaux. Chaque échange inévitable avec le monde institutionnel et physique québécois traverse un unique connecteur isolé — la socket Unix `l6_l7.sock` gérée par le démon `col-adversaryd` confiné au sous-réseau `VLAN 40`. Lorsqu'un flux comptable externe est requis à la frontière légale (facture d'interconnexion, bordereau de douane ou de quai, salaire coopératif), la devise exclusive au Québec est le dollar canadien (`CAD`, code `ISO 4217`), à zéro cent de profit spéculatif.

---

## 2. Les huit adaptateurs Couche 7 du Scénario Bêta au Québec

1. **`L7-BETA-DOCK-01` (Passerelle de quai périphérique `VLAN 40`)** : Gère les entrées/sorties physiques au quai de transbordement entre transporteurs commerciaux de la métropole et triporteurs Bêta. Coupe toute requête HTTP sortante non signée et traduit les manifestes papier en bacs Euro entiers.
2. **`L7-BETA-GRID-02` (Adaptateur réseau électrique et aqueduc — Hydro-Québec / Ville de Montréal)** : Supervise le point de démarcation légal entre le conduit `48V CC` / `380V CC` de ruelle verte et le panneau `120V/240V 60 Hz` raccordé à **Hydro-Québec** (`CSA C22` / `IEEE 1547`, basculement îloté `< 16 ms` lors du verglas). Supervise également la vanne anti-retour et le trop-plein vers l'égout pluvial ou le parc éponge municipal selon les normes de la Ville de Montréal.
3. **`L7-BETA-BAILMENT-03` (Générateur de bordereaux non commerciaux `0 CAD`)** : Produit à la volée des récépissés papier/e-ink signés cryptographiquement attestant la nature non commerciale du transport sur la voie publique en vertu du dépôt à titre gratuit (art. 2280 C.c.Q.) et du prêt à usage / commodat de remorque (art. 2313 C.c.Q.), avec valeur marchande déclarée strictement nulle (`0 CAD`).
4. **`L7-BETA-BEACON-04` (Balise d'interopérabilité Voie B)** : Assure l'échange anonyme de paquets `DTN` chiffrés par-dessus les corridors compatibles, sans révéler la table de routage interne ni les adresses des membres.
5. **`L7-BETA-GTFS-05` (Diode unidirectionnelle `STM` / `REM` / `exo` `GTFS-RT`)** : Récepteur matériel optique ou pare-feu à sens unique aspirant les horaires en temps réel `GTFS-RT` des autobus, du métro, du `REM` et des trains de banlieue `exo`. Zéro octet de télémétrie sortant ne peut traverser vers le fournisseur : aucune position d'usager ni demande de ruelle n'est transmise à l'extérieur.
6. **`L7-BETA-WISP-06` (Passerelle communautaire Multi-WAN `OpenWRT` + `QIX` Montréal)** : Raccorde au besoin un hangar à l'Internet public via plusieurs liens modulés par file d'attente `CAKE` (`<= 5 ms` de latence tampon) dans les bandes sans licence d'`ISDE Canada` (`CNR-210` / `CNR-247`), sous le régime d'exemption de fournisseur à but non lucratif du `CRTC`, avec pairage direct au **QIX (Point d'échange Internet du Québec)** à Montréal (`BGP ASN` assigné par l'`ARIN`) et encapsulation `WireGuard` bloquant l'inspection profonde de paquets (`DPI`) en stricte conformité avec la `Loi 25`.
7. **`L7-BETA-CIRCULAR-DELIVERY-07` (Coopérative de livraison circulaire en contenants consignés — `Scénario Epsilon`)** : Lorsqu'un restaurant ou une organisation externe sollicite un transporteur Bêta, l'échange est isolé dans l'interface `CircularReturnableL7DeliveryMontageV50` portée par une **coopérative de solidarité** (Scénario Epsilon, RLRQ, c. C-67.2) :
   - Transport exclusif en contenants lavables et consignés (**zéro emballage jetable**).
   - Aucune commission algorithmique : la rétribution horaire respectant ou dépassant le salaire minimum prévu par la *Loi sur les normes du travail* (RLRQ, c. N-1.1) est versée intégralement dans le fonds privé `R0` (`Scénario Tau`) de la personne effectuant la tournée, tandis que le protocole Bêta perçoit `0 CAD`.
8. **`L7-BETA-WANDERER-MAP-08` (Diode unidirectionnelle de désintoxication de cartes topographiques, hydrographiques et patrimoniales ouvertes pour ***Arpenteur***)** : Extrait périodiquement en lecture seule depuis `VLAN 40` vers le dépôt hors ligne `Scénario Zéro`/`Iota` des données ouvertes libres de droits — **OpenStreetMap (`ODbL`)**, courbes d'élévation **Données Québec / MRNF / BDTQ** et **Ressources naturelles Canada** (Mont-Royal, Parc Jean-Drapeau, Laurentides, bassin du Saint-Laurent), ainsi que les archives patrimoniales publiques de la **Ville de Montréal** et de **BAnQ** — pour alimenter les paquets hors ligne d'***Arpenteur*** (`/l6/beta/wanderer`) sur les paysages naturels (`Scénario Êta`) et humains (`Scénario Lambda`). **Strictement unidirectionnelle en entrée (`gpsBreadcrumbTrackingBanned == true`, `zeroLocationHistoryCloudTelemetryVerified == true`) :** supprime tout SDK propriétaire Google/Apple Maps, traceur publicitaire ou flux viral de notation par étoiles ; aucune position, recherche ou sortie de groupe ne quitte jamais `VLAN 30` (conformité native `Loi 25`, RLRQ, c. P-39.1).

---

## 3. Exemples JSON d'adaptateurs Couche 7 (`CAD`, zéro virgule flottante)

### 3.1 Bordereau non commercial `L7-BETA-BAILMENT-03`

```json
{
  "@context": {
    "@vocab": null,
    "qc_legal": "https://collectif.quebec/ns/c-c-q#",
    "l7": "https://collectif.quebec/ns/l7#"
  },
  "id": "urn:beta:l7:bailment:mtl-villeray-2026-0419",
  "type": "l7:NonCommercialBailmentReceipt",
  "adapterId": "L7-BETA-BAILMENT-03",
  "socketPath": "/run/col-adversaryd/l6_l7.sock",
  "vlanIsolationId": 40,
  "legalBasis": [
    "Code civil du Quebec art. 2280 (Depot gratuit)",
    "Code civil du Quebec art. 2313 (Pret a usage / Commodat)"
  ],
  "commercialTransaction": false,
  "declaredFeeAmount": 0,
  "currencyIso4217": "CAD",
  "cargoMassMg": 38400000,
  "thermalClass": "HOT_SOUP_GAMMA_336400_MK",
  "recipientPrivacyMode": "ZERO_PII_NFC_HTLC"
}
```

### 3.2 Décompte coopératif circulaire `L7-BETA-CIRCULAR-DELIVERY-07`

```json
{
  "@context": {
    "@vocab": null,
    "coop": "https://collectif.quebec/ns/epsilon#",
    "l7": "https://collectif.quebec/ns/l7#"
  },
  "id": "urn:beta:l7:circular:mtl-hochelaga-088",
  "type": "l7:CircularReturnableL7DeliveryMontageV50",
  "adapterId": "L7-BETA-CIRCULAR-DELIVERY-07",
  "legalEntityWrapper": "Cooperative de solidarite Scenario Epsilon (RLRQ, c. C-67.2)",
  "disposablePackagingAllowed": false,
  "reusableCrateType": "EURO_INSULATED_600x400_MM",
  "protocolExtractionAmount": 0,
  "workerDirectStipendCadCents": 2450,
  "currencyIso4217": "CAD",
  "laborFloorReference": "Loi sur les normes du travail (RLRQ, c. N-1.1)",
  "settlementTarget": "Scénario Tau R0_PRIVATE_ENDOWMENT"
}
```

---

## 4. Progression de libération matérielle : Stades I à III

La transformation d'une flotte de quartier vers l'autonomie hivernale complète suit trois stades graduels :

| Stade matériel | Électronique motrice & BMS | Chimie batterie en hiver québécois | Surveillance vibratoire & thermique |
| --- | --- | --- | --- |
| **Stade I (Compatibilité bridée)** | Contrôleur d'origine conservé derrière coupe-circuit mécanique et boîtier enregistreur `PT100` passif | `LiFePO4` d'usine rentrée à l'intérieur dès que la température extérieure passe sous `273 150 mK` (`0 °C`) | Pesée manuelle et lecture NFC de quai sans télémesure moteur |
| **Stade II (Rétrofit ouvert)** | Remplacement progressif par `VESC` à micrologiciel vérifié + `Open-BMS` auditable | Ajout de modules tampon **sodium-ion** opérationnels en charge et décharge jusqu'à `-20 °C` (`253 150 mK`) | Capteurs de roulements de moyeu et sonde `uOhm` sur bus CAN isolé |
| **Stade III (Souveraineté boréale)** | Flotte homogène triporteurs et remorques sur bus `48V CC`, mode *Glisse silencieuse* `<= 12 km/h` (`4 500 cB` nuit) | Double banc `LiFePO4` isolé (réchauffe par récupération `R290` en hangar) + tampon sodium-ion pour `-25 °C` (`248 150 mK`) | Détection prédictive d'usure au sel de voirie dès `1 400 000 ug_rms` et déclenchement de réparation `Scénario Alpha` |

---

## 5. Carapace juridique du Québec à travers les cinq artères du Scénario Bêta

| Artère Bêta | Ancrage juridique québécois et canadien (Couche 7) | Portée protectrice pour les gardiens et les usagers |
| --- | --- | --- |
| **1. Fret de proximité & prêts de matériel** | *Code civil du Québec* : Commodat (`art. 2313 C.c.Q.`), Dépôt gratuit (`art. 2280 C.c.Q.`), Fiducie d'utilité sociale (`FUS`, `art. 1270 C.c.Q.`), *Code de la sécurité routière* (RLRQ, c. C-24.2, statut des vélos à assistance électrique et triporteurs de fret léger). | Confirme la circulation légale à `0 CAD` de frais commerciaux et protège les triporteurs et remorques contre toute saisie spéculative grâce au patrimoine d'affectation fiduciaire (`FUS`). |
| **2. Micro-réseau enterré & eau urbaine** | Norme **Hydro-Québec** / `CSA C22` / `IEEE 1547` (relais anti-îlotage `< 16 ms` issu de la doctrine post-*Grand Verglas de 1998*), *Loi affirmant le caractère collectif des ressources en eau* (RLRQ, c. C-6.2), règlements des *ruelles éponges* et bassins de rétention de la Ville de Montréal. | Encadre l'autonomie énergétique locale des triplex en panne réseau tout en interdisant le pompage nuisible sous `8 000 bp` du débit écologique des ruisseaux urbains enfouis. |
| **3. Mobilité partagée & accessibilité** | *Loi assurant l'exercice des droits des personnes handicapées en vue de leur intégration scolaire, professionnelle et sociale* (RLRQ, c. E-20.1), *Loi concernant le transport rémunéré de personnes par automobile* (RLRQ, c. T-11.2, exclusion du transport bénévole/entraide à `0 CAD`), *art. 1974.1 C.c.Q.* (logement/mobilité sûre `< 500 ms`). | Légitime l'entraide de quartier non lucrative sans permis de taxi commercial tout en ancrant l'obligation d'accessibilité universelle (`<= 15 000 um` d'écart quai-plancher) et le refus absolu de traçage GPS. |
| **4. Réseaux communautaires & données** | *Loi sur la protection des renseignements personnels dans le secteur privé* (`Loi 25`, RLRQ, c. P-39.1), exemptions de réseautage communautaire du `CRTC`, spectre exempt de licence `ISDE Canada` (`CNR-210` / `CNR-247`), pairage ouvert au `QIX` Montréal, *Charte de la langue française* (`Loi 101`). | Garantit qu'aucune donnée nominative ni trace d'itinéraire n'existe à fuiter (minimisation absolue par architecture) et protège les liaisons radio de ruelle en français québécois authentique. |
| **5. Réparation mécanique & coopérative** | *Loi sur les coopératives* (RLRQ, c. C-67.2 — statut de coopérative de solidarité `Scénario Epsilon`), *Loi sur la santé et la sécurité du travail* (`CNESST` / `CSA Z460` pour le cadenassage `LOTO` Levier rouge), *Loi sur le droit d'auteur* (art. 31.1 et exceptions d'interopérabilité/diagnostic pour réparation `Open-BMS`/`VESC`), *Loi sur les normes du travail* (RLRQ, c. N-1.1). | Protège le droit de réparer et de rétro-concevoir les contrôleurs propriétaires en panne, sécurise les ateliers mécaniques par cadenassage `LOTO` matériel, et encadre proprement les livraisons circulaires consignées avec versement intégral au livreur. |


---

## 6. Nomenclature matérielle Stade I `v3.5` et complément carapace québécoise (Levier Rouge, totem braille, seuil *Source Vive* et diode `VLAN 40`)

En appui direct à la carapace québécoise exposée à la section 5 (`Hydro-Québec` *Mesurage net* / `CSA C22.3`, `SAAQ` `RLRQ c. C-24.2`, `Q-2` prélèvement d'eau, flux ouverts `ARTM`/`STM`/`RTC` sur `VLAN 40` et *Loi 25*), la version `v3.5` verrouille la nomenclature matérielle Stade I des cinq artères :

| Sous-système | Matériel Stade I ouvert / COTS | Spécification sécurité / souveraineté | Frontière |
| :--- | :--- | :--- | :--- |
| **Contacteur Levier Rouge `< 5 ms`** | Levier mécanique robuste + contacteur industriel à action directe (`IEC 60947`) en série sur le bus traction/interconnexion | Coupe la puissance en `<= 5 ms` (`redLeverNoTransitCutoffMaxMs <= 5`) sans contournement logiciel | Dépôt / Rue (`R2`) |
| **Totem braille `0 mW` / E-Ink `Piper TTS`** | Plaque braille aluminium anodisé + écran solaire E-Ink 13,3 po + haut-parleur `Piper TTS` hors ligne + bouton tactile | Sert `/l6/beta/depot-totem-console` avec appel accessible `0 BCC` sans téléphone intelligent | Arrêt (`R2`) |
| **Vélo-cargo sans GPS et caisson froid** | Triporteur 48 V LiFePO4 (`0` module GPS, pochette Faraday) + caisson eutectique `GN 1/1` sous vide + sonde PT1000 | Maintient `[274 150, 278 150] mK` (`+1..+5 °C`) sur tournées `150 kg` / `240 000 cm^3` (`gpsTrackingHardwareInstalled == false`) | Flotte (`R2`) |
| **Nœud *Source Vive* Palier 1 et seuil fluvial** | Jauge ultrasonique de débit fluvial + vanne motorisée inox + filtre céramique/UV-C pluie + capteur de citerne | Applique `ecologicalRiverWeirMinBp >= 8000` (`>= 80 %` débit vivant) et relie Palier 1 au bassin versant | Artère 3 (`R2`/`R3`) |
| **Diode optique `L7-BETA-GTFS-05` `VLAN 40`** | Diode matérielle fibre SFP émission seule / réception seule sur `VLAN 40` isolé | Ingère les horaires GTFS `ARTM`/`STM`/`RTC` avec fuite sortante physiquement impossible (`gtfsReadOnlyDiodeVlan == 40`) | Baie périphérie (`R2`) |
| **Interconnexion microréseau et relais `3 000 bp`** | Banc LiFePO4 48 V / 40 kWh + BMS ouvert CAN + contacteur anti-îlotage `CSA C22.3` | Protège la réserve vitale `>= 3 000 bp` pour chaîne du froid `Chi`, relais LoRa/DTN et loquets `Zeta` | Énergie dépôt (`R2`) |

---

## 7. Procédures opérationnelles de terrain pour les cinq artères et *Source Vive* (`TRNS-01`–`TRNS-06`)

### `TRNS-01` — Levier Rouge physique `No-Transit` coupant véhicule autonome / interconnexion en `< 5 ms`
1. **Déclencheur :** Un responsable ou piéton tire le Levier Rouge mécanique sur `/l6/beta/depot-totem-console` lors d'un danger de voirie ou d'une alerte `Omicron`/`Psi`.
2. **Action automatisée :** Le contacteur matériel s'ouvre en `4 ms <= 5 ms`, coupant traction autonome et exportation d'énergie sans déverrouillage logiciel distant.
3. **Rétablissement :** Deux responsables inspectent physiquement le corridor et réarment manuellement le loquet mécanique.

### `TRNS-02` — Baisse du débit fluvial vers le plancher écologique `8 000 bp` en sécheresse
1. **Déclencheur :** La jauge ultrasonique indique que la prise d'eau ferait chuter le débit réservé sous `8 000 bp` (`80 %`).
2. **Action automatisée :** Le contrôleur consigne `SCHEMA_VIOLATION_ARTERY_WEIR_OR_COLDCHAIN` au Grand Livre Thermodynamique, ferme la vanne motorisée jusqu'au retour à `>= 8 000 bp` et bascule sur les citernes *Source Vive* Palier 1 et le protocole sécheresse `Upsilon`.
3. **Rétablissement :** La dérivation reprend graduellement uniquement après retour confirmé du débit amont.

### `TRNS-03` — Passager en fauteuil roulant ou non-voyant actionnant le totem braille `0 mW` (`0 BCC`)
1. **Déclencheur :** Un résident aveugle ou en fauteuil roulant presse le bouton braille à l'arrêt sans téléphone.
2. **Action automatisée :** Envoie le triporteur ou la navette calme accessible (`<= 510 cB`) la plus proche depuis la réserve `R0_GUEST` (`>= 1 500 bp`) à `0 BCC`, annonçant l'arrivée par `Piper TTS` hors ligne.
3. **Conclusion :** Embarquement par rampe mécanique sans titre payant, sans pièce d'identité et sans trace GPS.

### `TRNS-04` — Dérive du caisson isotherme au-dessus de `278 150 mK` (`+5,0 °C`) en tournée `Gamma` / `Chi`
1. **Déclencheur :** La sonde PT1000 relève `278 600 mK` (`+5,45 °C`) en milieu de parcours estival.
2. **Action automatisée :** Émet `SCHEMA_VIOLATION_ARTERY_WEIR_OR_COLDCHAIN` sur l'écran E-Ink du guidon et dirige le cycliste vers le dépôt le plus proche (`<= 600 m`) pour remplacer l'accumulateur eutectique.
3. **Rétablissement :** La cuisine `Gamma` ou la clinique `Chi` contrôle la courbe thermique entière avant acceptation ; tout lot compromis passe en quarantaine.

### `TRNS-05` — Panne du réseau public déclenchant l'îlotage LiFePO4 (`SoC >= 3 000 bp`)
1. **Déclencheur :** Une panne verglas isole le quartier et la batterie LiFePO4 approche `3 000 bp` (`30 %`).
2. **Action automatisée :** Le relais `CSA C22.3` îlote proprement le dépôt, déleste les charges non essentielles et réserve les `3 000 bp` strictement à la chaîne du froid `Chi`, aux relais LoRa/DTN `Beta` et aux loquets sanctuaires `Zeta`.
3. **Rétablissement :** Resynchronisation automatique après 5 minutes de tension et fréquence stables.

### `TRNS-06` — Tentative d'installer des traceurs GPS ou d'ouvrir une télémétrie bidirectionnelle sur `VLAN 40`
1. **Déclencheur :** Une proposition vise à poser des puces GPS cellulaires sur les vélos-cargos ou à remplacer la diode `VLAN 40` par une API infonuagique bidirectionnelle.
2. **Action automatisée :** La validation SHACL (`beta:FiveArteryTransitAndWellspringShape`) bloque immédiatement avec `SCHEMA_VIOLATION_TRANSIT_SURVEILLANCE_OR_EXCLUSION` (`gpsTrackingHardwareInstalled == false`, `gtfsReadOnlyDiodeVlan == 40`).
3. **Résolution :** La coordination repose exclusivement sur les pointages NFC anonymes aux dépôts et l'ingestion unidirectionnelle `VLAN 40`, préservant 100 % d'anonymat des usagers.

### `TRNS-07` — ***Xénia*** (`Horizons: Towns`) : Caravane interprovinciale d'inondation et `SUSPENDED_LOCAL_FLOOR_GUARD`
1. **Déclencheur :** Une province ou un État voisin subit une crue et demande des banques mobiles LFP `BIOME-09` (`Cellbench`), pompes réparées (`Alpha`), vivres (`Gamma`) et cartes ouvertes `DTN` hors frontière provinciale (ex. Québec $\to$ Ontario ou São Paulo $\to$ Minas Gerais).
2. **Action automatisée :** `/l6/beta/xenia` vérifie les planchers locaux (`105 j >= 90 j`, `4 800 bp >= 3 000 bp`, `8 500 bp >= 8 000 bp`, équipage `720 <= 900 min/sem`), génère des connaissements coopératifs interprovinciaux licites via `Epsilon` et garantit `0 o` de PII `R0`. Si une seconde ville en sécheresse tente d'expédier du grain avec seulement `75 j` en réserve, `SUSPENDED_LOCAL_FLOOR_GUARD` bloque (`ERR_XENIA_LOCAL_FLOOR_GUARD`) et réoriente la demande vers des pairs excédentaires.
3. **Finalisation :** Le secours arrive en `6–72 h` sans saisie routière, sans pistage GPS et avec compensation bilatérale `HTLC`.

### `TRNS-08` — ***Xénia*** (`Horizons: Earth`) : Traversée transnationale de catamaran et Artère 5 `DTN` sous douane, droit d'auteur et *Loi 25*
1. **Déclencheur :** Un catamaran voile-électrique (`35 kj/t·km`) transportant trousses diagnostiques ouvertes `Chi`, schémas *Établi-Circuit*, miroirs `Zéro`/`Iota` `DTN` et `500 bp` de lest culinaire traverse une frontière maritime en contexte de tension tarifaire.
2. **Action automatisée :** `Epsilon` dépose les déclarations douanières SH licenciées et certificats phytosanitaires/ballast fermé (`zeroInvasivePestOrBallastTransferVerified == true`). Le vérificateur Artère 5 confirme `borderCrossingZeroR0PiiBytes == 0` (*Loi 25* art. 17, `LGPD Art. 33`, `GDPR`, stérilité douanière `Rhô`) et écarte avant départ tout fichier propriétaire non libre (`proprietaryCopyrightContrabandCount == 0`, `crossBorderDtnOpenLicenseOnlyVerified == true`). Les deux ports honorent leur Pacte de non-blocus `Psi` (`psiNonBlockadeCovenantActive == true`) ; si les États ferment brusquement la frontière, `stateBorderClosureHonestResidualFlag == true` bascule proprement vers `90–180 j` d'autonomie régionale et la diplomatie humanitaire légale.
3. **Finalisation :** L'inspection douanière constate `100 %` de manifestes conformes, `0` contrefaçon, `0 o` de données personnelles exposées et une solidarité intacte entre collectivités.
