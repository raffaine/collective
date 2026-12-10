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
