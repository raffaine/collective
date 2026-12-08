import Foundation
import AVFoundation
import CoreGraphics
import CoreText
import AppKit

struct SceneSpec {
    let path: String
    let actLabel: String
    let placeLabel: String
    let chapterLabel: String
}

struct EpisodeSpec {
    let num: String
    let topBanner: String
    let audioPath: String
    let outVideoPath: String
    let scenes: [SceneSpec]
}

let allEpisodes: [EpisodeSpec] = [
    EpisodeSpec(
        num: "01",
        topBanner: "RADIO LAMBDA QUÉBEC // ÉP. 01 : PIED-DE-BICHE À 2 H 38 (LA PILE SOUVERAINE)",
        audioPath: "doc/podcast/fr-ca/episodes/01.m4a",
        outVideoPath: "doc/podcast/fr-ca/episodes/01.episode_youtube.mp4",
        scenes: [
            SceneSpec(path: "doc/podcast/renders/ep01/scenes/scene_01.png", actLabel: "ACTE I // LES DEUX FAILLES D'ORIGINE", placeLabel: "Trottoir montréalais sous la giboulée (La pompe d'asthme de Gabriel)", chapterLabel: "Acte I — Trottoir montréalais sous la giboulée (La pompe d'asthme bloquée de Gabriel)"),
            SceneSpec(path: "doc/podcast/renders/ep01/scenes/scene_02.png", actLabel: "ACTE I // LES DEUX FAILLES D'ORIGINE", placeLabel: "Ruelle d'entrepôts de brique (Nœud thermique de Pointe-Saint-Charles)", chapterLabel: "Ruelle d'entrepôts de brique (Le nœud thermique clandestin de Pointe-Saint-Charles)"),
            SceneSpec(path: "doc/podcast/renders/ep01/scenes/scene_03.png", actLabel: "ACTE I // LES DEUX FAILLES D'ORIGINE", placeLabel: "Parc linéaire riverain (Fragilité des plateformes marchandes)", chapterLabel: "Parc linéaire riverain (Pourquoi les plateformes marchandes échouent à protéger la vie)"),
            SceneSpec(path: "doc/podcast/renders/ep01/scenes/scene_04.png", actLabel: "ACTE I // LES DEUX FAILLES D'ORIGINE", placeLabel: "Filature en Estrie à 2 h 38 (Inversion de priorité à -25 °C)", chapterLabel: "Filature de brique en Estrie à 2 h 38 (Le bogue d'inversion de priorité à -25 °C)"),
            SceneSpec(path: "doc/podcast/renders/ep01/scenes/scene_05.png", actLabel: "ACTE I // LES DEUX FAILLES D'ORIGINE", placeLabel: "Clairière de la citerne à l'aube (Le pied-de-biche de Jonas)", chapterLabel: "Clairière de la citerne à l'aube (Le pied-de-biche de Jonas et le plancher de 10 000 bp)"),

            SceneSpec(path: "doc/podcast/renders/ep01/scenes/scene_06.png", actLabel: "ACTE II // LES 7 COUCHES & ENTIERS 64 BITS", placeLabel: "Ruelle verte permacole (Les 7 Couches et le simulateur Oasis)", chapterLabel: "Acte II — Ruelle verte permacole (Au cœur des 7 Couches et du simulateur Oasis)"),
            SceneSpec(path: "doc/podcast/renders/ep01/scenes/scene_07.png", actLabel: "ACTE II // LES 7 COUCHES & ENTIERS 64 BITS", placeLabel: "Cour partagée sans clôtures (Pourquoi 10 000 bp en entiers)", chapterLabel: "Cour partagée sans clôtures (Pourquoi utiliser 10 000 bp en entiers plutôt que des flottants)"),
            SceneSpec(path: "doc/podcast/renders/ep01/scenes/scene_08.png", actLabel: "ACTE II // LES 7 COUCHES & ENTIERS 64 BITS", placeLabel: "Cuisine collective & gamelles inox (Preuves d'allergie ZKP)", chapterLabel: "Galerie de cuisine collective et gamelles en inox (Preuves d'allergie Zero-Knowledge)"),
            SceneSpec(path: "doc/podcast/renders/ep01/scenes/scene_09.png", actLabel: "ACTE II // LES 7 COUCHES & ENTIERS 64 BITS", placeLabel: "Atelier de menuiserie au soleil d'hiver (Réflexes sous 10 ms)", chapterLabel: "Atelier de menuiserie au soleil d'hiver (Couche 2 : réflexes sous 10 ms sans surveillance)"),
            SceneSpec(path: "doc/podcast/renders/ep01/scenes/scene_10.png", actLabel: "ACTE II // LES 7 COUCHES & ENTIERS 64 BITS", placeLabel: "Passerelle des marais filtrants (Grand Livre & canaux BCC)", chapterLabel: "Passerelle des marais filtrants (Couche 3 : Grand Livre thermodynamique et canaux BCC)"),

            SceneSpec(path: "doc/podcast/renders/ep01/scenes/scene_11.png", actLabel: "ACTE III // LENTILLES CALMES & CARAPACE QUÉBEC", placeLabel: "Sentier du bassin versant (Quand la technologie sait se taire)", chapterLabel: "Acte III — Sentier du bassin versant (Couche 6 : quand la technologie sait se taire)"),
            SceneSpec(path: "doc/podcast/renders/ep01/scenes/scene_12.png", actLabel: "ACTE III // LENTILLES CALMES & CARAPACE QUÉBEC", placeLabel: "Placette sans autos (De N=1 à la corvée et au Saint-Laurent)", chapterLabel: "Placette conviviale sans autos (De N=1 à la corvée de ruelle et au bassin du Saint-Laurent)"),
            SceneSpec(path: "doc/podcast/renders/ep01/scenes/scene_13.png", actLabel: "ACTE III // LENTILLES CALMES & CARAPACE QUÉBEC", placeLabel: "Érablière et forêt nourricière (Disjoncteur anti-martyre 40 %)", chapterLabel: "Érablière et forêt nourricière nordique (Le disjoncteur anti-martyre de 40 %)"),
            SceneSpec(path: "doc/podcast/renders/ep01/scenes/scene_14.png", actLabel: "ACTE III // LENTILLES CALMES & CARAPACE QUÉBEC", placeLabel: "Cour acoustique au crépuscule (C.c.Q., FUS art. 1270 & Coop)", chapterLabel: "Cour acoustique au crépuscule (Couche 7 Québec : C.c.Q., FUS art. 1270 et coop RLRQ c. C-67.2)"),
            SceneSpec(path: "doc/podcast/renders/ep01/scenes/scene_15.png", actLabel: "ACTE III // LENTILLES CALMES & CARAPACE QUÉBEC", placeLabel: "Belvédère du phare planétaire (Scénario Omega & Trousses)", chapterLabel: "Belvédère du phare planétaire (Scénario Omega et trousses de démarrage Genèse)")
        ]
    ),
    EpisodeSpec(
        num: "02",
        topBanner: "RADIO LAMBDA QUÉBEC // ÉP. 02 : AUCUN FLOTTANT AU SOUS-SOL (COUCHES 1 À 4)",
        audioPath: "doc/podcast/fr-ca/episodes/02.m4a",
        outVideoPath: "doc/podcast/fr-ca/episodes/02.episode_youtube.mp4",
        scenes: [
            SceneSpec(path: "doc/podcast/renders/ep02/scenes/scene_01.png", actLabel: "PARTIE I // COUCHE 1 : RÉALITÉ PHYSIQUE", placeLabel: "Galerie de cèdre blanc (Règle du Levier Rouge sans logiciel)", chapterLabel: "Partie I — Couche 1 : Réalité physique et Règle du Levier Rouge (Galerie de cèdre)"),
            SceneSpec(path: "doc/podcast/renders/ep02/scenes/scene_02.png", actLabel: "PARTIE I // COUCHE 1 : RÉALITÉ PHYSIQUE", placeLabel: "Baissières Keyline au biochar & ruelles bleues-vertes", chapterLabel: "Baissières Keyline au biochar et forêt nourricière nordique (Ruelles bleues-vertes)"),
            SceneSpec(path: "doc/podcast/renders/ep02/scenes/scene_03.png", actLabel: "PARTIE I // COUCHE 1 : RÉALITÉ PHYSIQUE", placeLabel: "Corridor bois massif (Verrou LiFePO4 0 °C & Sodium-ion -20 °C)", chapterLabel: "Corridor de bois massif et loquet de repos en laiton (Verrou LiFePO4 sous 0 °C et Sodium-ion)"),

            SceneSpec(path: "doc/podcast/renders/ep02/scenes/scene_04.png", actLabel: "PARTIE II // COUCHE 1B : SIMULATEUR OASIS", placeLabel: "Atelier bois et maquette numérique du bassin versant", chapterLabel: "Partie II — Couche 1b : Simulateur Oasis (Atelier bois et maquette du bassin versant)"),
            SceneSpec(path: "doc/podcast/renders/ep02/scenes/scene_05.png", actLabel: "PARTIE II // COUCHE 1B : SIMULATEUR OASIS", placeLabel: "Passerelle sur la vallée (Test Canari 10 000 ticks, 0x01/0x02)", chapterLabel: "Passerelle sur la vallée vivante (Test Canari de 10 000 ticks et provenance 0x01 contre 0x02)"),
            SceneSpec(path: "doc/podcast/renders/ep02/scenes/scene_06.png", actLabel: "PARTIE II // COUCHE 1B : SIMULATEUR OASIS", placeLabel: "Pavillon en charpente d'assemblage (Résidus contre le gel)", chapterLabel: "Pavillon d'apprentissage en charpente d'assemblage (Résidus d'innovation contre le gel)"),

            SceneSpec(path: "doc/podcast/renders/ep02/scenes/scene_07.png", actLabel: "PARTIE III // COUCHE 2 : RÉFLEXES SOUS 10 MS", placeLabel: "Arc réflexe médullaire Zephyr RTOS & frein CNESST", chapterLabel: "Partie III — Couche 2 : Arc réflexe médullaire sous 10 ms (Zephyr RTOS et frein CNESST)"),
            SceneSpec(path: "doc/podcast/renders/ep02/scenes/scene_08.png", actLabel: "PARTIE III // COUCHE 2 : RÉFLEXES SOUS 10 MS", placeLabel: "Cour de la fonderie solaire (Double gâchette en 250 ms)", chapterLabel: "Cour de la fonderie solaire (Double gâchette d'homme-mort en 250 ms sur le bronze)"),
            SceneSpec(path: "doc/podcast/renders/ep02/scenes/scene_09.png", actLabel: "PARTIE III // COUCHE 2 : RÉFLEXES SOUS 10 MS", placeLabel: "Jardin des aînés sans marches (Radar 60 GHz & Défaillance)", chapterLabel: "Jardin des aînés sans marches (Radar 60 GHz sans caméra et « Défaillance avant malice »)"),

            SceneSpec(path: "doc/podcast/renders/ep02/scenes/scene_10.png", actLabel: "PARTIE IV // COUCHE 3 : GRAND LIVRE SI", placeLabel: "Quai de pierre (Entiers 64 bits : uJ, mg, mK et bp)", chapterLabel: "Partie IV — Couche 3 : Grand Livre thermodynamique (Quai de pierre, uJ, mg, mK et bp entiers)"),
            SceneSpec(path: "doc/podcast/renders/ep02/scenes/scene_11.png", actLabel: "PARTIE IV // COUCHE 3 : GRAND LIVRE SI", placeLabel: "Place de marché au crépuscule (Demurrage & canaux BCC)", chapterLabel: "Place de marché au crépuscule (Demurrage physique naturelle et canaux BCC à somme nulle)"),
            SceneSpec(path: "doc/podcast/renders/ep02/scenes/scene_12.png", actLabel: "PARTIE IV // COUCHE 3 : GRAND LIVRE SI", placeLabel: "Canal de micro-hydro (Jubilé des Communs après verglas)", chapterLabel: "Canal de micro-hydro et sentier (Jubilé des Communs vérifié par choc après verglas)"),

            SceneSpec(path: "doc/podcast/renders/ep02/scenes/scene_13.png", actLabel: "PARTIE V // COUCHE 4 : ORCHESTRATEUR 10 HZ", placeLabel: "Compostage thermophile 55 °C pendant 72 heures", chapterLabel: "Partie V — Couche 4 : Orchestrateur à 10 Hz (Compostage thermophile 55 °C pendant 72 h)"),
            SceneSpec(path: "doc/podcast/renders/ep02/scenes/scene_14.png", actLabel: "PARTIE V // COUCHE 4 : ORCHESTRATEUR 10 HZ", placeLabel: "Tournée du triporteur électrique (Cocon 90 jours & RQAP)", chapterLabel: "Tournée matinale du triporteur électrique (Cocon post-partum de 90 jours avec RQAP)"),
            SceneSpec(path: "doc/podcast/renders/ep02/scenes/scene_15.png", actLabel: "PARTIE V // COUCHE 4 : ORCHESTRATEUR 10 HZ", placeLabel: "Passerelle du miroir d'eau & serres (Souveraineté humaine)", chapterLabel: "Passerelle du miroir d'eau et serres passives (UpwardYieldPacket et souveraineté humaine)")
        ]
    ),
    EpisodeSpec(
        num: "03",
        topBanner: "RADIO LAMBDA QUÉBEC // ÉP. 03 : L'ÂME DE LA MACHINE (COUCHES 5 À 7 QUÉBEC)",
        audioPath: "doc/podcast/fr-ca/episodes/03.m4a",
        outVideoPath: "doc/podcast/fr-ca/episodes/03.episode_youtube.mp4",
        scenes: [
            SceneSpec(path: "doc/podcast/renders/ep03/scenes/scene_01.png", actLabel: "PARTIE I // COUCHE 5 : OSTROM & MILTON-PARC", placeLabel: "Atelier au crépuscule (Gouvernance adaptative dès N=1)", chapterLabel: "Partie I — Couche 5 : Gouvernance adaptative (Atelier au crépuscule et échelle N=1)"),
            SceneSpec(path: "doc/podcast/renders/ep03/scenes/scene_02.png", actLabel: "PARTIE I // COUCHE 5 : OSTROM & MILTON-PARC", placeLabel: "Galerie d'outils & gamelles (8 principes d'Ostrom & corvées)", chapterLabel: "Galerie d'outils et gamelles en inox (Les 8 principes d'Ostrom, corvées et Milton-Parc)"),
            SceneSpec(path: "doc/podcast/renders/ep03/scenes/scene_03.png", actLabel: "PARTIE I // COUCHE 5 : OSTROM & MILTON-PARC", placeLabel: "Pavillon circulaire en bois (VSM Système 5 & anneaux R0–R6)", chapterLabel: "Pavillon circulaire de bois (VSM Système 5 de Stafford Beer et anneaux R0 à R6)"),

            SceneSpec(path: "doc/podcast/renders/ep03/scenes/scene_04.png", actLabel: "PARTIE II // ANTI-SYBIL & ANTI-MARTYRE", placeLabel: "Passerelle de l'érable-mère (Défense anti-Sybil & burnout)", chapterLabel: "Partie II — Défense anti-Sybil et protection contre le burnout (Passerelle de l'arbre-mère)"),
            SceneSpec(path: "doc/podcast/renders/ep03/scenes/scene_05.png", actLabel: "PARTIE II // ANTI-SYBIL & ANTI-MARTYRE", placeLabel: "Cour de corvée de menuiserie (EigenTrust Q16.16 vs K25,25)", chapterLabel: "Cour de corvée de menuiserie (EigenTrust Q16.16 contre le cartel Sybil K25,25)"),
            SceneSpec(path: "doc/podcast/renders/ep03/scenes/scene_06.png", actLabel: "PARTIE II // ANTI-SYBIL & ANTI-MARTYRE", placeLabel: "Cuisine collective & E-Ink (Disjoncteur anti-martyre 40 %)", chapterLabel: "Cuisine collective et ardoise E-Ink lavable (Disjoncteur anti-martyre de 40 % max.)"),

            SceneSpec(path: "doc/podcast/renders/ep03/scenes/scene_07.png", actLabel: "PARTIE III // COUCHE 6 : ONTOLOGIES PLURIELLES", placeLabel: "Sentier vert & graphes RDF sans colonialisme", chapterLabel: "Partie III — Couche 6 : Ontologies plurielles (Sentier vert et graphes RDF sans colonialisme)"),
            SceneSpec(path: "doc/podcast/renders/ep03/scenes/scene_08.png", actLabel: "PARTIE III // COUCHE 6 : ONTOLOGIES PLURIELLES", placeLabel: "Vestibule clinique (Tiohtià:ke, Mooniyang & Nitassinan)", chapterLabel: "Vestibule clinique et cordon rouge (Tiohtià:ke Kanien'kehá:ka, Mooniyang et Nitassinan)"),
            SceneSpec(path: "doc/podcast/renders/ep03/scenes/scene_09.png", actLabel: "PARTIE III // COUCHE 6 : ONTOLOGIES PLURIELLES", placeLabel: "Salon de bois sans écrans (Droit au silence numérique R0)", chapterLabel: "Salon de bois sans écrans et foyer (Droit au silence numérique dans l'anneau intime R0)"),

            SceneSpec(path: "doc/podcast/renders/ep03/scenes/scene_10.png", actLabel: "PARTIE IV // DAGS STŒCHIOMÉTRIQUES & DISSIDENCE", placeLabel: "Correction du bogue du délimiteur pipe par préfixage 32 bits", chapterLabel: "Partie IV — DAGs stœchiométriques et dissidence (Correction du bogue du délimiteur pipe)"),
            SceneSpec(path: "doc/podcast/renders/ep03/scenes/scene_11.png", actLabel: "PARTIE IV // DAGS STŒCHIOMÉTRIQUES & DISSIDENCE", placeLabel: "Café de quartier Zero-ID (Bilans de masse sans rebuts)", chapterLabel: "Café de quartier et kiosque Zero-ID (Bilans de masse fermés sans déchet orphelin)"),
            SceneSpec(path: "doc/podcast/renders/ep03/scenes/scene_12.png", actLabel: "PARTIE IV // DAGS STŒCHIOMÉTRIQUES & DISSIDENCE", placeLabel: "Parc de déconstruction urbaine (Cosignature du dissident)", chapterLabel: "Parc de déconstruction urbaine (Cosignature obligatoire du dissident et déclencheurs)"),

            SceneSpec(path: "doc/podcast/renders/ep03/scenes/scene_13.png", actLabel: "PARTIE V // COUCHE 7 QUÉBEC : C.C.Q. & FUS", placeLabel: "Forêt sous FUS art. 1270, coop RLRQ c. C-67.2 & MRNF 85 %", chapterLabel: "Partie V — Couche 7 Québec (Forêt sous FUS art. 1270, coop RLRQ c. C-67.2 et MRNF 85 %)"),
            SceneSpec(path: "doc/podcast/renders/ep03/scenes/scene_14.png", actLabel: "PARTIE V // COUCHE 7 QUÉBEC : C.C.Q. & FUS", placeLabel: "Pavillon des leviers (Extraction circulaire & siphon 10–95 %)", chapterLabel: "Pavillon des leviers sélecteurs (Extraction circulaire saine, achats GPO et siphon 10 à 95 %)"),
            SceneSpec(path: "doc/podcast/renders/ep03/scenes/scene_15.png", actLabel: "PARTIE V // COUCHE 7 QUÉBEC : C.C.Q. & FUS", placeLabel: "Belvédère du phare (FUS perpétuelle, REQ & Scénario Omega)", chapterLabel: "Belvédère du phare planétaire (FUS perpétuelle, dissolution au REQ et Scénario Omega)")
        ]
    ),
    EpisodeSpec(
        num: "04",
        topBanner: "RADIO LAMBDA QUÉBEC // ÉP. 04 : VAGUE A (ZERO, TAU & SIGMA)",
        audioPath: "doc/podcast/fr-ca/episodes/04.m4a",
        outVideoPath: "doc/podcast/fr-ca/episodes/04.episode_youtube.mp4",
        scenes: [
            SceneSpec(path: "doc/podcast/renders/ep04/scenes/scene_01.png", actLabel: "PARTIE I // SCÉNARIO ZERO : LOGICIEL SOBRE", placeLabel: "Portable de 20 ans et studio RISC-V (256 MiB de RAM max.)", chapterLabel: "Partie I — Scénario Zero : Portable de 20 ans et studio RISC-V (OS en 256 MiB de RAM max.)"),
            SceneSpec(path: "doc/podcast/renders/ep04/scenes/scene_02.png", actLabel: "PARTIE I // SCÉNARIO ZERO : LOGICIEL SOBRE", placeLabel: "Conduite hydronique des serveurs vers les serres", chapterLabel: "Conduite hydronique des serveurs vers les serres (Informatique thermodynamique)"),
            SceneSpec(path: "doc/podcast/renders/ep04/scenes/scene_03.png", actLabel: "PARTIE I // SCÉNARIO ZERO : LOGICIEL SOBRE", placeLabel: "Maison de bains chauffée par compilation (80 % min.)", chapterLabel: "Maison de bains chauffée par compilation (Capture d'au moins 80 % de la chaleur résiduelle)"),
            SceneSpec(path: "doc/podcast/renders/ep04/scenes/scene_04.png", actLabel: "PARTIE I // SCÉNARIO ZERO : LOGICIEL SOBRE", placeLabel: "Atelier d'art, jeux Oasis et Diode Détox", chapterLabel: "Atelier d'art, jeux Oasis et étiquettes nutritionnelles de capacités (Diode Détox)"),
            SceneSpec(path: "doc/podcast/renders/ep04/scenes/scene_05.png", actLabel: "PARTIE I // SCÉNARIO ZERO : LOGICIEL SOBRE", placeLabel: "Sentier au crépuscule (Prior Art OPIC, Loi 101 & coop TI)", chapterLabel: "Sentier au crépuscule et antenne locale (Prior Art à l'OPIC, Loi 101 et coop TI)"),

            SceneSpec(path: "doc/podcast/renders/ep04/scenes/scene_06.png", actLabel: "PARTIE II // SCÉNARIO TAU : 4 CHEMINS D'ACCUEIL", placeLabel: "Rampe de cèdre sans marches et ardoise calme", chapterLabel: "Partie II — Scénario Tau : Rampe de cèdre sans marches et ardoise calme (4 chemins d'accueil)"),
            SceneSpec(path: "doc/podcast/renders/ep04/scenes/scene_07.png", actLabel: "PARTIE II // SCÉNARIO TAU : 4 CHEMINS D'ACCUEIL", placeLabel: "Table de café et pain au levain (Shamir 3-de-5)", chapterLabel: "Table de café et pain au levain (Récupération Shamir 3-de-5 sans 24 mots anglais)"),
            SceneSpec(path: "doc/podcast/renders/ep04/scenes/scene_08.png", actLabel: "PARTIE II // SCÉNARIO TAU : 4 CHEMINS D'ACCUEIL", placeLabel: "Suite refuge et clé de laiton (R0_GUEST sans papier)", chapterLabel: "Suite d'accueil d'urgence et clé de laiton (Chemin 4 : R0_GUEST sans cellulaire ni papier)"),
            SceneSpec(path: "doc/podcast/renders/ep04/scenes/scene_09.png", actLabel: "PARTIE II // SCÉNARIO TAU : 4 CHEMINS D'ACCUEIL", placeLabel: "Jardin sensoriel accessible (WCAG 2.2 AAA & calme)", chapterLabel: "Jardin sensoriel accessible (Norme WCAG 2.2 AAA et calme neurodivergent)"),
            SceneSpec(path: "doc/podcast/renders/ep04/scenes/scene_10.png", actLabel: "PARTIE II // SCÉNARIO TAU : 4 CHEMINS D'ACCUEIL", placeLabel: "Atelier d'aides techniques (R0, Charte art. 10 & OPHQ)", chapterLabel: "Atelier d'aides techniques (Propriété permanente R0, Charte art. 10 et OPHQ)"),

            SceneSpec(path: "doc/podcast/renders/ep04/scenes/scene_11.png", actLabel: "PARTIE III // SCÉNARIO SIGMA : ANTI-BURNOUT", placeLabel: "Loquet de bois et laiton (Friction asymétrique du repos)", chapterLabel: "Partie III — Scénario Sigma : Loquet de bois et laiton (Friction asymétrique du repos)"),
            SceneSpec(path: "doc/podcast/renders/ep04/scenes/scene_12.png", actLabel: "PARTIE III // SCÉNARIO SIGMA : ANTI-BURNOUT", placeLabel: "Galerie ensoleillée sans écrans (30 dBA & congé-soin)", chapterLabel: "Galerie ensoleillée sans écrans (Silence 30 dBA max. et congé-soin à double gel)"),
            SceneSpec(path: "doc/podcast/renders/ep04/scenes/scene_13.png", actLabel: "PARTIE III // SCÉNARIO SIGMA : ANTI-BURNOUT", placeLabel: "Laveur rotatif de racines (Corvée vers automatisation)", chapterLabel: "Laveur rotatif de légumes-racines (Pipeline de la corvée pénible vers l'automatisation)"),
            SceneSpec(path: "doc/podcast/renders/ep04/scenes/scene_14.png", actLabel: "PARTIE III // SCÉNARIO SIGMA : ANTI-BURNOUT", placeLabel: "Table de soupe (Disjoncteur anti-martyre à 40 % max.)", chapterLabel: "Table de soupe après la corvée (Disjoncteur constitutionnel anti-martyre à 40 % max.)"),
            SceneSpec(path: "doc/podcast/renders/ep04/scenes/scene_15.png", actLabel: "PARTIE III // SCÉNARIO SIGMA : ANTI-BURNOUT", placeLabel: "Sentier du ruisseau vers le sauna (Synthèse Vague A)", chapterLabel: "Sentier du ruisseau vers le sauna au crépuscule (Décompression et synthèse Vague A)")
        ]
    ),
    EpisodeSpec(
        num: "05",
        topBanner: "RADIO LAMBDA QUÉBEC // ÉP. 05 : VAGUE B (GAMMA, ALPHA & BETA)",
        audioPath: "doc/podcast/fr-ca/episodes/05.m4a",
        outVideoPath: "doc/podcast/fr-ca/episodes/05.episode_youtube.mp4",
        scenes: [
            SceneSpec(path: "doc/podcast/renders/ep05/scenes/scene_01.png", actLabel: "PARTIE I // SCÉNARIO GAMMA : CUISINE COLLECTIVE", placeLabel: "Planches Keyline et légumineuses (Plancher 10 000 bp)", chapterLabel: "Partie I — Scénario Gamma : Planches Keyline et légumineuses (Plancher 10 000 bp)"),
            SceneSpec(path: "doc/podcast/renders/ep05/scenes/scene_02.png", actLabel: "PARTIE I // SCÉNARIO GAMMA : CUISINE COLLECTIVE", placeLabel: "Verger nordique et volailles (0 mg de grain détourné)", chapterLabel: "Verger nordique et volailles en liberté (0 mg de grain humain détourné)"),
            SceneSpec(path: "doc/podcast/renders/ep05/scenes/scene_03.png", actLabel: "PARTIE I // SCÉNARIO GAMMA : CUISINE COLLECTIVE", placeLabel: "Caveau de légumes-racines & lactofermentation (MAPAQ)", chapterLabel: "Caveau souterrain de légumes-racines et lactofermentation (Traçabilité MAPAQ)"),
            SceneSpec(path: "doc/podcast/renders/ep05/scenes/scene_04.png", actLabel: "PARTIE I // SCÉNARIO GAMMA : CUISINE COLLECTIVE", placeLabel: "Chaudron inox 316L et verrou Bigelow (74 °C / pH 4,6)", chapterLabel: "Chaudron d'inox 316L et verrou Bigelow (Pasteurisation à 74,0 °C min. et pH 4,6 max.)"),
            SceneSpec(path: "doc/podcast/renders/ep05/scenes/scene_05.png", actLabel: "PARTIE I // SCÉNARIO GAMMA : CUISINE COLLECTIVE", placeLabel: "Casiers de gamelles inox & verrou BBS+ (Modèle RCCQ)", chapterLabel: "Casiers de gamelles inox avec verrou anti-allergie BBS+ (Modèle cuisines RCCQ)"),

            SceneSpec(path: "doc/podcast/renders/ep05/scenes/scene_06.png", actLabel: "PARTIE II // SCÉNARIO ALPHA : FABRICATION CONVIVIALE", placeLabel: "Atelier CNC en EPS, cèdre blanc et merisier (CSA O86)", chapterLabel: "Partie II — Scénario Alpha : Atelier de menuiserie CNC en EPS, cèdre blanc et merisier"),
            SceneSpec(path: "doc/podcast/renders/ep05/scenes/scene_07.png", actLabel: "PARTIE II // SCÉNARIO ALPHA : FABRICATION CONVIVIALE", placeLabel: "Terminal E-Ink & frein LOTO sous 10 ms (CNESST)", chapterLabel: "Usinage de précision et terminal E-Ink (Frein LOTO sous 10 ms conforme CNESST / CSA Z460)"),
            SceneSpec(path: "doc/podcast/renders/ep05/scenes/scene_08.png", actLabel: "PARTIE II // SCÉNARIO ALPHA : FABRICATION CONVIVIALE", placeLabel: "Établi de mécatronique, rebobinage et MPPT solaires", chapterLabel: "Établi de mécatronique, rebobinage et régulateurs solaires MPPT"),
            SceneSpec(path: "doc/podcast/renders/ep05/scenes/scene_09.png", actLabel: "PARTIE II // SCÉNARIO ALPHA : FABRICATION CONVIVIALE", placeLabel: "Baie de lutherie hors pointe (Intimité créative R0)", chapterLabel: "Baie de lutherie hors pointe (Vie privée créative inviolable en R0 sans télémétrie)"),
            SceneSpec(path: "doc/podcast/renders/ep05/scenes/scene_10.png", actLabel: "PARTIE II // SCÉNARIO ALPHA : FABRICATION CONVIVIALE", placeLabel: "Bibliothèque d'outils NFC (Prêt à usage art. 2313 C.c.Q.)", chapterLabel: "Bibliothèque d'outils de ruelle et casiers NFC (Prêt à usage art. 2313 C.c.Q.)"),

            SceneSpec(path: "doc/podcast/renders/ep05/scenes/scene_11.png", actLabel: "PARTIE III // SCÉNARIO BETA : 5 ARTÈRES & TRIPORTEURS", placeLabel: "Triporteur électrique de fret (Charge 60 % min.)", chapterLabel: "Partie III — Scénario Beta : Triporteur électrique de fret (Taux d'occupation 60 % min.)"),
            SceneSpec(path: "doc/podcast/renders/ep05/scenes/scene_12.png", actLabel: "PARTIE III // SCÉNARIO BETA : 5 ARTÈRES & TRIPORTEURS", placeLabel: "Cadran hors ligne & Sneakernet DTN (NVMe 4 To)", chapterLabel: "Cadran hors ligne au guidon et synchronisation Sneakernet DTN sur disques NVMe 4 To"),
            SceneSpec(path: "doc/podcast/renders/ep05/scenes/scene_13.png", actLabel: "PARTIE III // SCÉNARIO BETA : 5 ARTÈRES & TRIPORTEURS", placeLabel: "Seuil du ruisseau (80 % du débit libre, RLRQ c. C-6.2)", chapterLabel: "Seuil du ruisseau (Au moins 80 % du débit préservé selon la loi RLRQ c. C-6.2)"),
            SceneSpec(path: "doc/podcast/renders/ep05/scenes/scene_14.png", actLabel: "PARTIE III // SCÉNARIO BETA : 5 ARTÈRES & TRIPORTEURS", placeLabel: "Bornes rétractables et cour sans autos (No-Transit)", chapterLabel: "Bornes rétractables et cour sans autos (Polygones spatiaux No-Transit)"),
            SceneSpec(path: "doc/podcast/renders/ep05/scenes/scene_15.png", actLabel: "PARTIE III // SCÉNARIO BETA : 5 ARTÈRES & TRIPORTEURS", placeLabel: "Poste micro-réseau (Hydro-Québec & îlotage 16 ms)", chapterLabel: "Poste micro-réseau au crépuscule (Hydro-Québec CSA C22.2 No. 107.1 et îlotage 16 ms)")
        ]
    ),
    EpisodeSpec(
        num: "06",
        topBanner: "RADIO LAMBDA QUÉBEC // ÉP. 06 : VAGUE C (DELTA, OMICRON, KAPPA & ZETA)",
        audioPath: "doc/podcast/fr-ca/episodes/06.m4a",
        outVideoPath: "doc/podcast/fr-ca/episodes/06.episode_youtube.mp4",
        scenes: [
            SceneSpec(path: "doc/podcast/renders/ep06/scenes/scene_01.png", actLabel: "PARTIE I // SCÉNARIO DELTA : SANCTUAIRE PÉRINATAL", placeLabel: "Galerie du matin (Cocon 90 jours + RQAP / CLSC)", chapterLabel: "Partie I — Scénario Delta : Galerie du matin (Cocon post-partum 90 jours + RQAP / CLSC)"),
            SceneSpec(path: "doc/podcast/renders/ep06/scenes/scene_02.png", actLabel: "PARTIE I // SCÉNARIO DELTA : SANCTUAIRE PÉRINATAL", placeLabel: "Halte-garderie sans caméra (2 adultes NFC & 38 °C max.)", chapterLabel: "Halte-garderie sans caméra (Garde par au moins 2 adultes NFC et mitigeur 38,0 °C max.)"),
            SceneSpec(path: "doc/podcast/renders/ep06/scenes/scene_03.png", actLabel: "PARTIE I // SCÉNARIO DELTA : SANCTUAIRE PÉRINATAL", placeLabel: "Pont du ruisseau (Lait humain 62,5 °C, Héma-Québec)", chapterLabel: "Pont du ruisseau et sentier (Lait humain pasteurisé à 62,5 °C selon norme Héma-Québec)"),

            SceneSpec(path: "doc/podcast/renders/ep06/scenes/scene_04.png", actLabel: "PARTIE II // SCÉNARIO OMICRON : PARENTÉ CHOISIE", placeLabel: "Pergola fleurie (Pactes choisis, mandat art. 2166 C.c.Q.)", chapterLabel: "Partie II — Scénario Omicron : Pergola fleurie (Pactes choisis, mandat art. 2166 C.c.Q.)"),
            SceneSpec(path: "doc/podcast/renders/ep06/scenes/scene_05.png", actLabel: "PARTIE II // SCÉNARIO OMICRON : PARENTÉ CHOISIE", placeLabel: "Vestibule R1 (Pare-feu anti-moralisme, Charte art. 5)", chapterLabel: "Vestibule familial et interrupteur R1 (Pare-feu anti-moralisme et art. 5 Charte québécoise)"),
            SceneSpec(path: "doc/podcast/renders/ep06/scenes/scene_06.png", actLabel: "PARTIE II // SCÉNARIO OMICRON : PARENTÉ CHOISIE", placeLabel: "Suite refuge sans caméra (Sortie sous 500 ms, art. 1974.1)", chapterLabel: "Suite refuge sans surveillance (Sortie unilatérale sous 500 ms et art. 1974.1 C.c.Q.)"),

            SceneSpec(path: "doc/podcast/renders/ep06/scenes/scene_07.png", actLabel: "PARTIE III // SCÉNARIO KAPPA : MAÎTRISE POLYMATHIQUE", placeLabel: "Établi d'apprenti et laisse BLE 2 m (BKT privé 95 %)", chapterLabel: "Partie III — Scénario Kappa : Établi d'apprenti et laisse BLE de 2 m (BKT privé à 95 %)"),
            SceneSpec(path: "doc/podcast/renders/ep06/scenes/scene_08.png", actLabel: "PARTIE III // SCÉNARIO KAPPA : MAÎTRISE POLYMATHIQUE", placeLabel: "Galerie de guilde et jury 3-de-3 (RAC, CFP et CCQ)", chapterLabel: "Galerie de guilde et jury 3-de-3 anti-népotisme (Lien avec RAC, CFP et cartes CCQ)"),
            SceneSpec(path: "doc/podcast/renders/ep06/scenes/scene_09.png", actLabel: "PARTIE III // SCÉNARIO KAPPA : MAÎTRISE POLYMATHIQUE", placeLabel: "Cloître d'herboristerie et verre soufflé (Grades T1–T4)", chapterLabel: "Cloître d'herboristerie et soufflage du verre (Progression somatique de T1 à T4)"),
            SceneSpec(path: "doc/podcast/renders/ep06/scenes/scene_10.png", actLabel: "PARTIE III // SCÉNARIO KAPPA : MAÎTRISE POLYMATHIQUE", placeLabel: "Bibliothèque de guilde (Mentorat & zéro dette d'études)", chapterLabel: "Bibliothèque de guilde au bord du lac (Incitatifs au mentorat et zéro dette d'études)"),

            SceneSpec(path: "doc/podcast/renders/ep06/scenes/scene_11.png", actLabel: "PARTIE IV // SCÉNARIO ZETA : LOGEMENT FUS & BAINS", placeLabel: "Triplex et cours sans loyer (FUS art. 1270 & Milton-Parc)", chapterLabel: "Partie IV — Scénario Zeta : Triplex et cours sans loyer (FUS art. 1270 C.c.Q. et Milton-Parc)"),
            SceneSpec(path: "doc/podcast/renders/ep06/scenes/scene_12.png", actLabel: "PARTIE IV // SCÉNARIO ZETA : LOGEMENT FUS & BAINS", placeLabel: "Salon 100 % sans écrans ni micros (R0_INTERIOR_DARK)", chapterLabel: "Salon 100 % sans écrans ni micros et interrupteurs en laiton (Frontière R0_INTERIOR_DARK)"),
            SceneSpec(path: "doc/podcast/renders/ep06/scenes/scene_13.png", actLabel: "PARTIE IV // SCÉNARIO ZETA : LOGEMENT FUS & BAINS", placeLabel: "Sauna de cèdre blanc et bassin chaud hivernal", chapterLabel: "Sauna de cèdre blanc et bassin chaud hivernal (Maison de bains régénérative)"),
            SceneSpec(path: "doc/podcast/renders/ep06/scenes/scene_14.png", actLabel: "PARTIE IV // SCÉNARIO ZETA : LOGEMENT FUS & BAINS", placeLabel: "Serpentins de cuivre DWHR (55 % min. + chaleur serveurs)", chapterLabel: "Serpentins de cuivre DWHR (Récupération d'au moins 55 % des drains + chaleur serveurs)"),
            SceneSpec(path: "doc/podcast/renders/ep06/scenes/scene_15.png", actLabel: "PARTIE IV // SCÉNARIO ZETA : LOGEMENT FUS & BAINS", placeLabel: "Passerelle du marais filtrant 72 h (Biochar à -25 Pa)", chapterLabel: "Passerelle du marais filtrant de 72 heures (Chambres à biochar sans odeur à -25 Pa)")
        ]
    ),
    EpisodeSpec(
        num: "07",
        topBanner: "RADIO LAMBDA QUÉBEC // ÉP. 07 : VAGUE D (ETA, MU, THETA, NU & XI)",
        audioPath: "doc/podcast/fr-ca/episodes/07.m4a",
        outVideoPath: "doc/podcast/fr-ca/episodes/07.episode_youtube.mp4",
        scenes: [
            SceneSpec(path: "doc/podcast/renders/ep07/scenes/scene_01.png", actLabel: "PARTIE I // SCÉNARIO ETA : ÉRABLIÈRE & TAILLIS", placeLabel: "Érablière et taillis en dormance hivernale (MRNF)", chapterLabel: "Partie I — Scénario Eta : Érablière et taillis rotatif en dormance hivernale (MRNF et Réserve naturelle)"),
            SceneSpec(path: "doc/podcast/renders/ep07/scenes/scene_02.png", actLabel: "PARTIE I // SCÉNARIO ETA : ÉRABLIÈRE & TAILLIS", placeLabel: "Veto du sanctuaire de l'Arbre-Mère & cueillette 1-sur-4", chapterLabel: "Veto inviolable du Polygone Sanctuaire de l'Arbre-Mère et plafond de cueillette 1-sur-4 (max 25 %)"),
            SceneSpec(path: "doc/podcast/renders/ep07/scenes/scene_03.png", actLabel: "PARTIE I // SCÉNARIO ETA : ÉRABLIÈRE & TAILLIS", placeLabel: "Séchoirs solaires (12 % / 8 %) et Apothicairerie", chapterLabel: "Séchoirs solaires à bois (max 12 % structural, 8 % lutherie) et Apothicairerie à double essai"),

            SceneSpec(path: "doc/podcast/renders/ep07/scenes/scene_04.png", actLabel: "PARTIE II // SCÉNARIO MU : DÉCONSTRUCTION 98 %", placeLabel: "Déconstruction chirurgicale en 5 flux (NIR / XRF)", chapterLabel: "Partie II — Scénario Mu : Déconstruction urbaine chirurgicale en 5 flux (au moins 98 % détournés)"),
            SceneSpec(path: "doc/podcast/renders/ep07/scenes/scene_05.png", actLabel: "PARTIE II // SCÉNARIO MU : DÉCONSTRUCTION 98 %", placeLabel: "Compost Classe A à -20 °C (55 °C / 72 h), struvite & TLUD", chapterLabel: "Compost thermophile Classe A à -20 °C (55 °C pendant 72 h continues), struvite et biochar TLUD"),
            SceneSpec(path: "doc/podcast/renders/ep04/scenes/scene_02.png", actLabel: "PARTIE II // SCÉNARIO MU : DÉCONSTRUCTION 98 %", placeLabel: "Inversion des frais (LQE/REIMR) & quarantaine métaux", chapterLabel: "Inversion des frais de démolition (LQE/REIMR) et quarantaine cryptographique des métaux lourds"),

            SceneSpec(path: "doc/podcast/renders/ep05/scenes/scene_07.png", actLabel: "PARTIE III // SCÉNARIO THETA : FONDERIE SOLAIRE", placeLabel: "Réemploi dimensionnel Niveau 1 (moins de 5 % d'exergie)", chapterLabel: "Partie III — Scénario Theta : Réemploi dimensionnel direct Niveau 1 avant fusion (moins de 5 % d'énergie)"),
            SceneSpec(path: "doc/podcast/renders/ep07/scenes/scene_06.png", actLabel: "PARTIE III // SCÉNARIO THETA : FONDERIE SOLAIRE", placeLabel: "Creuset à induction & portail 250 ms à 2 (CNESST)", chapterLabel: "Creuset à induction en pointe solaire et portail de coulée à deux personnes en au plus 250 ms (CNESST)"),
            SceneSpec(path: "doc/podcast/renders/ep07/scenes/scene_07.png", actLabel: "PARTIE III // SCÉNARIO THETA : FONDERIE SOLAIRE", placeLabel: "Verrerie borosilicatée et soude/chaux solaires", chapterLabel: "Fours à bocaux et verrerie borosilicatée + synthèse solaire de soude caustique et chaux"),

            SceneSpec(path: "doc/podcast/renders/ep07/scenes/scene_08.png", actLabel: "PARTIE IV // SCÉNARIO NU : FIBRES & BOTTES", placeLabel: "Bassin de fibres du Québec (lin, chanvre, laine, cuir)", chapterLabel: "Partie IV — Scénario Nu : Bassin régional de fibres du Québec (lin, chanvre, laine, cuir végétal)"),
            SceneSpec(path: "doc/podcast/renders/ep07/scenes/scene_09.png", actLabel: "PARTIE IV // SCÉNARIO NU : FIBRES & BOTTES", placeLabel: "Cuves botaniques zéro-PFAS & cirage à la cire d'abeille", chapterLabel: "Cuves botaniques zéro-PFAS / zéro-chrome VI et cirage imperméable à la cire d'abeille"),
            SceneSpec(path: "doc/podcast/renders/ep07/scenes/scene_10.png", actLabel: "PARTIE IV // SCÉNARIO NU : FIBRES & BOTTES", placeLabel: "Bottes Goodyear-welt & purge RAM immédiate (Loi 25)", chapterLabel: "Formes de bottes Goodyear-welt et couture avec purge RAM immédiate OP_PURGE_R0_LINEAGE (Loi 25)"),

            SceneSpec(path: "doc/podcast/renders/ep07/scenes/scene_11.png", actLabel: "PARTIE V // SCÉNARIO XI : CHARPENTE KIGUMI", placeLabel: "Cours unifiées en ruelle verte & rénovation de triplex", chapterLabel: "Partie V — Scénario Xi : Cours arrière unifiées en ruelle verte et rénovation thermique de triplex"),
            SceneSpec(path: "doc/podcast/renders/ep07/scenes/scene_12.png", actLabel: "PARTIE V // SCÉNARIO XI : CHARPENTE KIGUMI", placeLabel: "Assemblages Kigumi sans clous et chevilles de merisier", chapterLabel: "Assemblages Kigumi sans clous usinés CNC avec chiffres romains et chevilles de merisier"),
            SceneSpec(path: "doc/podcast/renders/ep07/scenes/scene_13.png", actLabel: "PARTIE V // SCÉNARIO XI : CHARPENTE KIGUMI", placeLabel: "Corvée (Habraken Support CSA O86 / OIQ-OAQ vs Infill R0)", chapterLabel: "Corvée de fin de semaine (Doctrine Habraken Support CSA O86 / OIQ-OAQ vs Infill privé R0)")
        ]
    ),
    EpisodeSpec(
        num: "08",
        topBanner: "RADIO LAMBDA QUÉBEC // ÉP. 08 : VAGUE E (EPSILON, IOTA, LAMBDA & PI)",
        audioPath: "doc/podcast/fr-ca/episodes/08.m4a",
        outVideoPath: "doc/podcast/fr-ca/episodes/08.episode_youtube.mp4",
        scenes: [
            SceneSpec(path: "doc/podcast/renders/ep08/scenes/scene_01.png", actLabel: "PARTIE I // SCÉNARIO EPSILON : CAFÉ ZÉRO-ID", placeLabel: "Café tiers-lieu sur le trottoir et kiosque Zéro-ID", chapterLabel: "Partie I — Scénario Epsilon : Café tiers-lieu sur le trottoir et kiosque Zéro-ID sans connexion"),
            SceneSpec(path: "doc/podcast/renders/ep08/scenes/scene_02.png", actLabel: "PARTIE I // SCÉNARIO EPSILON : CAFÉ ZÉRO-ID", placeLabel: "Salle 40 dBA et commutateur laiton (VLAN 40 vs VLAN 30)", chapterLabel: "Salle d'étude à 40 dBA et commutateur rotatif en laiton (isolation physique VLAN 40 vs VLAN 30)"),
            SceneSpec(path: "doc/podcast/renders/ep08/scenes/scene_03.png", actLabel: "PARTIE I // SCÉNARIO EPSILON : CAFÉ ZÉRO-ID", placeLabel: "Chaleur serveurs 80 %, Desjardins, Accorderies & 0 CAD", chapterLabel: "Capture de 80 % de la chaleur, Carapace coopérative (Desjardins / Accorderies) et arrêt à 0 CAD"),

            SceneSpec(path: "doc/podcast/renders/ep08/scenes/scene_04.png", actLabel: "PARTIE II // SCÉNARIO IOTA : SCIENCE OUVERTE", placeLabel: "Laboratoire isolé et carnets (verrou métrologique 50 bp)", chapterLabel: "Partie II — Scénario Iota : Laboratoire isolé et carnets pré-enregistrés (verrou métrologique 50 bp)"),
            SceneSpec(path: "doc/podcast/renders/ep08/scenes/scene_05.png", actLabel: "PARTIE II // SCÉNARIO IOTA : SCIENCE OUVERTE", placeLabel: "Bibliothèque IPFS hors ligne & papier chiffon 300 ans", chapterLabel: "Bibliothèque d'Alexandrie IPFS hors ligne et reliure en papier chiffon de 300 ans (ISO 9706)"),
            SceneSpec(path: "doc/podcast/renders/ep08/scenes/scene_06.png", actLabel: "PARTIE II // SCÉNARIO IOTA : SCIENCE OUVERTE", placeLabel: "Réplication N>=3, résultats nuls, Prior Art & cercles", chapterLabel: "Réplication (au moins 3 nœuds), parité des résultats nuls, Prior Art (OPIC / BAnQ) et cercles Oasis"),

            SceneSpec(path: "doc/podcast/renders/ep08/scenes/scene_07.png", actLabel: "PARTIE III // SCÉNARIO LAMBDA : CULTURE VIVANTE", placeLabel: "Salle acoustique & clenche en laiton coupant micros", chapterLabel: "Partie III — Scénario Lambda : Salle acoustique et clenche en laiton ouvrant micros et caméras"),
            SceneSpec(path: "doc/podcast/renders/ep08/scenes/scene_08.png", actLabel: "PARTIE III // SCÉNARIO LAMBDA : CULTURE VIVANTE", placeLabel: "Lutherie boréale sans bois CITES (épinette & merisier)", chapterLabel: "Atelier de lutherie boréale sans bois CITES (épinette rouge et merisier séchés à max 8 %)"),
            SceneSpec(path: "doc/podcast/renders/ep08/scenes/scene_09.png", actLabel: "PARTIE III // SCÉNARIO LAMBDA : CULTURE VIVANTE", placeLabel: "Placards typographiques sans algorithme ni clics", chapterLabel: "Placards typographiques chronologiques sans algorithme ni défilement infini (OBNL RLRQ c. C-38)"),
            SceneSpec(path: "doc/podcast/renders/ep08/scenes/scene_10.png", actLabel: "PARTIE III // SCÉNARIO LAMBDA : CULTURE VIVANTE", placeLabel: "Lanterne ambrée de scène, preuve dBA et chants de corvée", chapterLabel: "Lanterne ambrée psychoacoustique, preuve de bruit (règlements Montréal) et fêtes phénologiques"),

            SceneSpec(path: "doc/podcast/renders/ep08/scenes/scene_11.png", actLabel: "PARTIE IV // SCÉNARIO PI : FÉDÉRATION POLYCENTRIQUE", placeLabel: "Maillage 3D (Quartiers × Guildes × Essaims de corvée)", chapterLabel: "Partie IV — Scénario Pi : Maillage polycentrique 3D (Quartiers × Guildes × Essaims de corvée)"),
            SceneSpec(path: "doc/podcast/renders/ep08/scenes/scene_12.png", actLabel: "PARTIE IV // SCÉNARIO PI : FÉDÉRATION POLYCENTRIQUE", placeLabel: "Essaims auto-dissolvants au reçu (art. 1507 C.c.Q.)", chapterLabel: "Essaims éphémères auto-dissolvants au reçu de livraison (condition résolutoire art. 1507 C.c.Q.)"),
            SceneSpec(path: "doc/podcast/renders/ep08/scenes/scene_13.png", actLabel: "PARTIE IV // SCÉNARIO PI : FÉDÉRATION POLYCENTRIQUE", placeLabel: "Pont entre vallées & Traités ricardiens FROST (LCCJTI)", chapterLabel: "Pont de pierre entre vallées et Traités ricardiens à seuil FROST (LCCJTI, RLRQ c. C-1.1)"),
            SceneSpec(path: "doc/podcast/renders/ep08/scenes/scene_14.png", actLabel: "PARTIE IV // SCÉNARIO PI : FÉDÉRATION POLYCENTRIQUE", placeLabel: "Balises MeshGrowthBeacon & canaux BCC à somme nulle", chapterLabel: "Balises stigmergiques MeshGrowthBeacon et canaux bilatéraux BCC à somme nulle"),
            SceneSpec(path: "doc/podcast/renders/ep08/scenes/scene_15.png", actLabel: "PARTIE IV // SCÉNARIO PI : FÉDÉRATION POLYCENTRIQUE", placeLabel: "Vallée fédérée sans bureaucratie (Synthèse Vague E)", chapterLabel: "Double garde anti-thésaurisation/anti-siphon et synthèse de la Vague E vers la Vague F")
        ]
    ),
    EpisodeSpec(
        num: "09",
        topBanner: "RADIO LAMBDA QUÉBEC // ÉP. 09 : VAGUE F P1 (CHI, UPSILON & PHI)",
        audioPath: "doc/podcast/fr-ca/episodes/09.m4a",
        outVideoPath: "doc/podcast/fr-ca/episodes/09.episode_youtube.mp4",
        scenes: [
            SceneSpec(path: "doc/podcast/renders/ep09/scenes/scene_01.png", actLabel: "PARTIE I // SCÉNARIO CHI : CLINIQUE ZÉRO-LLM", placeLabel: "Vestibule clinique & cordon rouge (alerte sous 500 ms)", chapterLabel: "Partie I — Scénario Chi : Vestibule clinique et cordon rouge (alerte Zéro-LLM en moins de 500 ms)"),
            SceneSpec(path: "doc/podcast/renders/ep09/scenes/scene_02.png", actLabel: "PARTIE I // SCÉNARIO CHI : CLINIQUE ZÉRO-LLM", placeLabel: "Salle sans caméra & pont HL7/FHIR (RAMQ / CLSC)", chapterLabel: "Salle de soin sans caméra et pont HL7/FHIR avec RAMQ, CLSC et Urgences-santé"),
            SceneSpec(path: "doc/podcast/renders/ep09/scenes/scene_03.png", actLabel: "PARTIE I // SCÉNARIO CHI : CLINIQUE ZÉRO-LLM", placeLabel: "Suites de répit psychique sans police (RLRQ c. P-38.001)", chapterLabel: "Suites de répit psychique sans police armée (RLRQ c. P-38.001 et LSSSS)"),
            SceneSpec(path: "doc/podcast/renders/ep09/scenes/scene_04.png", actLabel: "PARTIE I // SCÉNARIO CHI : CLINIQUE ZÉRO-LLM", placeLabel: "Bioréacteur Open-Insulin & double essai HPLC/GC-MS", chapterLabel: "Bioréacteur Open-Insulin et double essai analytique HPLC et GC-MS (au moins 99,50 %)"),
            SceneSpec(path: "doc/podcast/renders/ep09/scenes/scene_05.png", actLabel: "PARTIE I // SCÉNARIO CHI : CLINIQUE ZÉRO-LLM", placeLabel: "Armoire à solénoïde & chaîne du froid 2–4 °C (OPQ)", chapterLabel: "Armoire pharmaceutique à solénoïde et chaîne du froid 2 °C à 4 °C (normes OPQ / Santé Canada)"),

            SceneSpec(path: "doc/podcast/renders/ep09/scenes/scene_06.png", actLabel: "PARTIE II // SCÉNARIO UPSILON : GRAND VERGLAS", placeLabel: "Baissières éponges Keyline et pare-feu vivants", chapterLabel: "Partie II — Scénario Upsilon : Baissières éponges Keyline, ruelles bleues-vertes et pare-feu vivants"),
            SceneSpec(path: "doc/podcast/renders/ep09/scenes/scene_07.png", actLabel: "PARTIE II // SCÉNARIO UPSILON : GRAND VERGLAS", placeLabel: "Îlotage Black-Start sous 16 ms & console E-Ink 0 mW", chapterLabel: "Îlotage autonome Black-Start en moins de 16 ms à 5 paliers et console E-Ink 0 mW (Grand Verglas 1998)"),
            SceneSpec(path: "doc/podcast/renders/ep09/scenes/scene_08.png", actLabel: "PARTIE II // SCÉNARIO UPSILON : GRAND VERGLAS", placeLabel: "Lanterne ambrée de tempête & refuge Zéro-ID (LoRa RAQI)", chapterLabel: "Lanterne ambrée du refuge ouvert Zéro-ID et téléavertisseurs LoRa 14 jours (RAQI / Sécurité civile)"),
            SceneSpec(path: "doc/podcast/renders/ep09/scenes/scene_09.png", actLabel: "PARTIE II // SCÉNARIO UPSILON : GRAND VERGLAS", placeLabel: "Salle chauffée, air HEPA, soupe et recharge à 0 CAD", chapterLabel: "Salle de refuge chauffée à air filtré HEPA, soupe chaude et recharge solaire à 0 CAD"),
            SceneSpec(path: "doc/podcast/renders/ep09/scenes/scene_10.png", actLabel: "PARTIE II // SCÉNARIO UPSILON : GRAND VERGLAS", placeLabel: "Lendemain : Clause crépusculaire 72 h & Jubilé de choc", chapterLabel: "Lendemain de tempête : Clause crépusculaire dure de 72 heures (259 200 s) et Jubilé de choc"),

            SceneSpec(path: "doc/podcast/renders/ep09/scenes/scene_11.png", actLabel: "PARTIE III // SCÉNARIO PHI : SAGES ÉMÉRITES", placeLabel: "Logements sans seuil bordant la cour des tout-petits", chapterLabel: "Partie III — Scénario Phi : Logements de plain-pied sans seuil bordant la cour des tout-petits"),
            SceneSpec(path: "doc/podcast/renders/ep09/scenes/scene_12.png", actLabel: "PARTIE III // SCÉNARIO PHI : SAGES ÉMÉRITES", placeLabel: "Radar 60 GHz en RAM, Compagnon AAA & plafond 20 %", chapterLabel: "Radar de chute 60 GHz mmWave en RAM sans caméra, Compagnon tactile WCAG 2.2 AAA et plafond 20 %"),
            SceneSpec(path: "doc/podcast/renders/ep09/scenes/scene_13.png", actLabel: "PARTIE III // SCÉNARIO PHI : SAGES ÉMÉRITES", placeLabel: "Archives des Sages émérites (déclin nul, zéro coercition)", chapterLabel: "Archives vivantes des Sages émérites sans déclin ni commandement coercitif"),
            SceneSpec(path: "doc/podcast/renders/ep09/scenes/scene_14.png", actLabel: "PARTIE III // SCÉNARIO PHI : SAGES ÉMÉRITES", placeLabel: "Veillée palliative sans écrans (Mandat art. 2166 C.c.Q.)", chapterLabel: "Veillée palliative à domicile sans écrans (Soins de fin de vie, Mandat art. 2166 C.c.Q. et CLSC)"),
            SceneSpec(path: "doc/podcast/renders/ep09/scenes/scene_15.png", actLabel: "PARTIE III // SCÉNARIO PHI : SAGES ÉMÉRITES", placeLabel: "Bois mémoriel d'érables (FUS) et Wisdom_Anchor", chapterLabel: "Bois mémoriel d'érables et de pins (FUS / Loi activités funéraires) et ancre permanente Wisdom_Anchor")
        ]
    ),
    EpisodeSpec(
        num: "10",
        topBanner: "RADIO LAMBDA QUÉBEC // ÉP. 10 : VAGUE F P2 (PSI, RHO & OMEGA)",
        audioPath: "doc/podcast/fr-ca/episodes/10.m4a",
        outVideoPath: "doc/podcast/fr-ca/episodes/10.episode_youtube.mp4",
        scenes: [
            SceneSpec(path: "doc/podcast/renders/ep10/scenes/scene_02.png", actLabel: "PARTIE I // SCÉNARIO PSI : JUSTICE RÉPARATRICE", placeLabel: "Refuge sûr sous 500 ms (art. 1974.1 C.c.Q. / 509 C.p.c.)", chapterLabel: "Partie I — Scénario Psi : Refuge sûr en moins de 500 ms (art. 1974.1 C.c.Q. et art. 509 C.p.c.)"),
            SceneSpec(path: "doc/podcast/renders/ep10/scenes/scene_01.png", actLabel: "PARTIE I // SCÉNARIO PSI : JUSTICE RÉPARATRICE", placeLabel: "Foyer de paix sans micro (clenche ouverte, tirage VRF)", chapterLabel: "Foyer de paix sans micro (clenche en laiton ouverte, tirage VRF et zéro transcription)"),
            SceneSpec(path: "doc/podcast/renders/ep10/scenes/scene_03.png", actLabel: "PARTIE I // SCÉNARIO PSI : JUSTICE RÉPARATRICE", placeLabel: "Cause racine systémique et personnalité du bassin (F_eco)", chapterLabel: "Rétroaction systémique de cause racine et personnalité du bassin versant (F_eco)"),
            SceneSpec(path: "doc/podcast/renders/ep10/scenes/scene_04.png", actLabel: "PARTIE I // SCÉNARIO PSI : JUSTICE RÉPARATRICE", placeLabel: "Établi de fission gracieuse : partage sans envie", chapterLabel: "Établi de fission gracieuse : partage sans envie des outils et des semences"),
            SceneSpec(path: "doc/podcast/renders/ep10/scenes/scene_05.png", actLabel: "PARTIE I // SCÉNARIO PSI : JUSTICE RÉPARATRICE", placeLabel: "Sentiers sœurs (PRD C.p.c., Équijustice & arbitrage 645)", chapterLabel: "Sentiers sœurs en paix (PRD Livre VII C.p.c., Équijustice et arbitrage art. 645 C.p.c.)"),

            SceneSpec(path: "doc/podcast/renders/ep10/scenes/scene_06.png", actLabel: "PARTIE II // SCÉNARIO RHO : DÉFENSE SANS POLICE", placeLabel: "Doublon technique & débitmètre (Défaillance avant malice)", chapterLabel: "Partie II — Scénario Rho : Doublon technique et débitmètre (doctrine Défaillance avant malice)"),
            SceneSpec(path: "doc/podcast/renders/ep10/scenes/scene_07.png", actLabel: "PARTIE II // SCÉNARIO RHO : DÉFENSE SANS POLICE", placeLabel: "Résistance shunt oxydée et étalonnage sans blâme", chapterLabel: "Résistance shunt oxydée et étalonnage sans jamais accuser les voisins"),
            SceneSpec(path: "doc/podcast/renders/ep10/scenes/scene_08.png", actLabel: "PARTIE II // SCÉNARIO RHO : DÉFENSE SANS POLICE", placeLabel: "Quarantaine VLAN 40 Split-Sandbox (col-nlu-intake)", chapterLabel: "Quarantaine VLAN 40 Split-Sandbox (col-nlu-intake contre l'injection de consignes)"),
            SceneSpec(path: "doc/podcast/renders/ep10/scenes/scene_09.png", actLabel: "PARTIE II // SCÉNARIO RHO : DÉFENSE SANS POLICE", placeLabel: "Vitrine vide Couche 7 : Stérilité (Charte QC & Loi 25)", chapterLabel: "Vitrine vide en Couche 7 : Stérilité face aux saisies (Charte QC art. 3-5 et Loi 25)"),
            SceneSpec(path: "doc/podcast/renders/ep10/scenes/scene_10.png", actLabel: "PARTIE II // SCÉNARIO RHO : DÉFENSE SANS POLICE", placeLabel: "Bascule multi-caisses (Desjardins 33 %) & sunset 72 h", chapterLabel: "Bascule multi-caisses (Desjardins, max 33 % par caisse) et sunset de 72 heures"),

            SceneSpec(path: "doc/podcast/renders/ep10/scenes/scene_11.png", actLabel: "PARTIE III // SCÉNARIO OMEGA : LE PHARE R6", placeLabel: "Observatoire 5 domaines (< 2 % / 12 lunes) & FUS perpétuelle", chapterLabel: "Partie III — Scénario Omega : Observatoire 5 domaines (sous 2 % sur 12 lunes) et dotation FUS perpétuelle"),
            SceneSpec(path: "doc/podcast/renders/ep10/scenes/scene_12.png", actLabel: "PARTIE III // SCÉNARIO OMEGA : LE PHARE R6", placeLabel: "Liquidation REQ (art. 181) & zéroisation sous 100 ms", chapterLabel: "Liquidation régulière REQ (art. 181 Loi sur les coopératives) et zéroisation en moins de 100 ms"),
            SceneSpec(path: "doc/podcast/renders/ep10/scenes/scene_13.png", actLabel: "PARTIE III // SCÉNARIO OMEGA : LE PHARE R6", placeLabel: "Semaine post-rareté de 15 h & permanence calme", chapterLabel: "Semaine post-rareté d'au plus 15 heures et Théorème de permanence de l'interface calme"),
            SceneSpec(path: "doc/podcast/renders/ep10/scenes/scene_14.png", actLabel: "PARTIE III // SCÉNARIO OMEGA : LE PHARE R6", placeLabel: "Trousses Genèse Stade 1A (5 % du surplus fédéré)", chapterLabel: "Trousses de démarrage Genèse Stade 1A (5 % du surplus partagé sans dette)"),
            SceneSpec(path: "doc/podcast/renders/ep10/scenes/scene_15.png", actLabel: "PARTIE III // SCÉNARIO OMEGA : LE PHARE R6", placeLabel: "Phare Planétaire R6 — vers la Grande Finale Ép. 11", chapterLabel: "Phare Planétaire R6 — vers la Grande Finale de la Saison 1 (Épisode 11)")
        ]
    ),
    EpisodeSpec(
        num: "11",
        topBanner: "RADIO LAMBDA QUÉBEC // ÉP. 11 (FINALE S1) : MVS, L'ANNEAU & LE CINTRE",
        audioPath: "doc/podcast/fr-ca/episodes/11.m4a",
        outVideoPath: "doc/podcast/fr-ca/episodes/11.episode_youtube.mp4",
        scenes: [
            SceneSpec(path: "doc/podcast/renders/ep01/scenes/scene_01.png", actLabel: "MOUVEMENT I // SOCIÉTÉ MINIMALE VIABLE (MVS)", placeLabel: "MVS vs MVP et sortie de la physique de l'épuisement", chapterLabel: "Mouvement I — Société Minimale Viable (MVS vs MVP) et sortie de la physique de l'épuisement"),
            SceneSpec(path: "doc/podcast/renders/ep04/scenes/scene_06.png", actLabel: "MOUVEMENT I // RÉTROSPECTIVE VAGUES A & B", placeLabel: "Portables 20 ans, loquet Sigma, soupe aux pois & triporteurs", chapterLabel: "Rétrospective Vagues A et B : Portables de 20 ans, loquet Sigma, soupe aux pois et triporteurs"),
            SceneSpec(path: "doc/podcast/renders/ep06/scenes/scene_04.png", actLabel: "MOUVEMENT I // RÉTROSPECTIVE VAGUES C & D", placeLabel: "Cocon 90 jours RQAP, Arbre-Mère MRNF et charpente Kigumi", chapterLabel: "Rétrospective Vagues C et D : Cocon 90 jours RQAP, Arbre-Mère MRNF et charpente Kigumi"),
            SceneSpec(path: "doc/podcast/renders/ep09/scenes/scene_11.png", actLabel: "MOUVEMENT I // VAGUES E–F & NON-GARDIENS", placeLabel: "Égalité absolue des Non-Gardiens (zéro paradigme NPC)", chapterLabel: "Rétrospective Vagues E et F + Égalité absolue des Non-Gardiens (contre l'étiquette NPC)"),

            SceneSpec(path: "doc/podcast/renders/ep03/scenes/scene_02.png", actLabel: "MOUVEMENT II // CHAPITRE 1 : RUPTURE HISTORIQUE", placeLabel: "Karl Marx, aliénation et guérison de la rupture métabolique", chapterLabel: "Mouvement II — Chapitre 1 : Karl Marx, aliénation et guérison de la rupture métabolique"),
            SceneSpec(path: "doc/podcast/renders/ep09/scenes/scene_07.png", actLabel: "MOUVEMENT II // POURQUOI 1917 A FRAPPÉ UN MUR", placeLabel: "Alerte d'Arendt/Bookchin et goulot cybernétique du Gosplan", chapterLabel: "Pourquoi 1917 a frappé un mur : alerte d'Arendt/Bookchin et goulot cybernétique du Gosplan"),
            SceneSpec(path: "doc/podcast/renders/ep03/scenes/scene_08.png", actLabel: "MOUVEMENT II // LA CHINE & L'ANNEAU DE TOLKIEN", placeLabel: "Pourquoi l'Anneau du capitalisme corrompt tout porteur", chapterLabel: "La Chine et l'Anneau Unique de Tolkien : pourquoi l'Anneau n'accepte aucun autre maître"),
            SceneSpec(path: "doc/podcast/renders/ep05/scenes/scene_02.png", actLabel: "MOUVEMENT II // LA VOIE DES JOYEUX HOBBITS", placeLabel: "Porter l'Anneau isolé sur chaîne dans le VLAN 40", chapterLabel: "La voie des joyeux Hobbits : porter l'Anneau isolé sur chaîne dans le VLAN 40"),

            SceneSpec(path: "doc/podcast/renders/ep07/scenes/scene_13.png", actLabel: "MOUVEMENT III // LE CINTRE DE BOIS (LE CINTRE)", placeLabel: "L'échafaudage temporaire soutenant la voûte de pierre", chapterLabel: "Mouvement III — Le Cintre de bois (le cintre) : l'échafaudage soutenant la voûte de pierre"),
            SceneSpec(path: "doc/podcast/renders/ep08/scenes/scene_01.png", actLabel: "MOUVEMENT III // LANDAUER, FULLER & RACINES D'ICI", placeLabel: "Tiohtià:ke, Desjardins, Accorderies et Milton-Parc", chapterLabel: "Landauer, Fuller et racines d'ici (Tiohtià:ke Sept Générations, Desjardins, Accorderies, Milton-Parc)"),
            SceneSpec(path: "doc/podcast/renders/ep07/scenes/scene_04.png", actLabel: "MOUVEMENT III // LES 7 LEVIERS QUÉBÉCOIS", placeLabel: "FUS art. 1270, coop RLRQ c. C-67.2, MRNF 85 % et LQE", chapterLabel: "Les sept leviers de la Carapace québécoise (FUS art. 1270 C.c.Q., coop RLRQ c. C-67.2, MRNF, LQE)"),
            SceneSpec(path: "doc/podcast/renders/ep10/scenes/scene_11.png", actLabel: "MOUVEMENT III // COINS DE DÉCINTRAGE & CLÉ DE VOÛTE", placeLabel: "Siphon progressif, coupure à 0 CAD et dotation FUS", chapterLabel: "Les coins de décintrage et la Clé de voûte (Siphon progressif, coupure à 0 CAD et dotation FUS)"),

            SceneSpec(path: "doc/podcast/renders/ep10/scenes/scene_12.png", actLabel: "MOUVEMENT IV // JETER L'ANNEAU AU FEU (OMEGA)", placeLabel: "Liquidation REQ et mise à zéro en moins de 100 ms", chapterLabel: "Mouvement IV — Jeter l'Anneau au feu (Omega) : liquidation REQ et mise à zéro en moins de 100 ms"),
            SceneSpec(path: "doc/podcast/renders/ep10/scenes/scene_01.png", actLabel: "MOUVEMENT IV // RÉALISME HONNÊTE DES HOBBITS", placeLabel: "Veiller sur les jardins et Foyers de paix sans maître vorace", chapterLabel: "Réalisme honnête des Hobbits : veiller sur les jardins et les Foyers de paix sans maître vorace"),
            SceneSpec(path: "doc/podcast/renders/ep10/scenes/scene_13.png", actLabel: "MOUVEMENT IV // SEMAINE POST-RARETÉ DE 15 HEURES", placeLabel: "Art, science, famille et présence humaine sans hâte", chapterLabel: "La semaine post-rareté de 15 heures : art, science, famille et présence humaine sans hâte"),
            SceneSpec(path: "doc/podcast/renders/ep10/scenes/scene_15.png", actLabel: "GRANDE FINALE S1 // LE PHARE PLANÉTAIRE R6", placeLabel: "La technologie est le sol ; l'épanouissement est la récolte", chapterLabel: "Grande Finale S1 — Phare Planétaire R6 : la technologie n'est que le sol ; l'épanouissement est la récolte")
        ]
    )
]

let width = 1920
let height = 1080
let fps: Int32 = 8
let crossfadeSec: Double = 4.0
let colorSpace = CGColorSpaceCreateDeviceRGB()
let bitmapInfo = CGImageAlphaInfo.premultipliedFirst.rawValue | CGBitmapInfo.byteOrder32Little.rawValue

func loadNormalizedCGImage(_ path: String) -> CGImage {
    guard let nsImg = NSImage(contentsOfFile: path),
          let srcCG = nsImg.cgImage(forProposedRect: nil, context: nil, hints: nil) else {
        fatalError("Failed to load image at \(path)")
    }
    guard let ctx = CGContext(
        data: nil,
        width: width,
        height: height,
        bitsPerComponent: 8,
        bytesPerRow: width * 4,
        space: colorSpace,
        bitmapInfo: bitmapInfo
    ) else {
        fatalError("Cannot create normalize CGContext")
    }
    ctx.interpolationQuality = .high
    let scaleX = CGFloat(width) / CGFloat(srcCG.width)
    let scaleY = CGFloat(height) / CGFloat(srcCG.height)
    let scale = max(scaleX, scaleY)
    let drawW = CGFloat(srcCG.width) * scale
    let drawH = CGFloat(srcCG.height) * scale
    let dx = (CGFloat(width) - drawW) * 0.5
    let dy = (CGFloat(height) - drawH) * 0.5
    ctx.draw(srcCG, in: CGRect(x: dx, y: dy, width: drawW, height: drawH))
    return ctx.makeImage()!
}

func makeHudCGImage(topBanner: String, actLabel: String, placeLabel: String) -> CGImage {
    guard let ctx = CGContext(
        data: nil,
        width: width,
        height: height,
        bitsPerComponent: 8,
        bytesPerRow: width * 4,
        space: colorSpace,
        bitmapInfo: bitmapInfo
    ) else {
        fatalError("Cannot create HUD CGContext")
    }

    let boxRect = CGRect(x: 48, y: 42, width: 1040, height: 86)
    let boxPath = CGPath(roundedRect: boxRect, cornerWidth: 8, cornerHeight: 8, transform: nil)
    ctx.setFillColor(CGColor(red: 0.06, green: 0.08, blue: 0.10, alpha: 0.66))
    ctx.addPath(boxPath)
    ctx.fillPath()

    ctx.setStrokeColor(CGColor(red: 0.96, green: 0.77, blue: 0.19, alpha: 0.45))
    ctx.setLineWidth(1.5)
    ctx.addPath(boxPath)
    ctx.strokePath()

    let pillRect = CGRect(x: 48, y: height - 66, width: 880, height: 34)
    let pillPath = CGPath(roundedRect: pillRect, cornerWidth: 6, cornerHeight: 6, transform: nil)
    ctx.setFillColor(CGColor(red: 0.06, green: 0.08, blue: 0.10, alpha: 0.60))
    ctx.addPath(pillPath)
    ctx.fillPath()

    func drawText(_ text: String, font: CTFont, color: CGColor, x: CGFloat, y: CGFloat) {
        let attrs: [NSAttributedString.Key: Any] = [
            NSAttributedString.Key(kCTFontAttributeName as String): font,
            NSAttributedString.Key(kCTForegroundColorAttributeName as String): color
        ]
        let attrStr = NSAttributedString(string: text, attributes: attrs)
        let line = CTLineCreateWithAttributedString(attrStr)
        ctx.textPosition = CGPoint(x: x, y: y)
        CTLineDraw(line, ctx)
    }

    let fontTop = CTFontCreateWithName("Courier-Bold" as CFString, 15, nil)
    let fontAct = CTFontCreateWithName("Courier-Bold" as CFString, 15, nil)
    let fontPlace = CTFontCreateWithName("Helvetica-Bold" as CFString, 21, nil)

    let gold = CGColor(red: 0.96, green: 0.77, blue: 0.19, alpha: 0.95)
    let green = CGColor(red: 0.48, green: 0.82, blue: 0.42, alpha: 0.95)
    let white = CGColor(red: 0.95, green: 0.96, blue: 0.98, alpha: 0.96)

    drawText(topBanner, font: fontTop, color: gold, x: 64, y: CGFloat(height - 54))
    drawText(actLabel, font: fontAct, color: green, x: 68, y: 96)
    drawText(placeLabel, font: fontPlace, color: white, x: 68, y: 62)

    return ctx.makeImage()!
}

func drawSceneKenBurns(_ ctx: CGContext, img: CGImage, index: Int, progress: Double, alpha: CGFloat) {
    let p = CGFloat(max(0.0, min(1.0, progress)))
    let zoomIn = (index % 2 == 0)
    let scale: CGFloat = zoomIn ? (1.02 + 0.08 * p) : (1.10 - 0.08 * p)
    let panDir: CGFloat = (index % 3 == 0) ? 1.0 : ((index % 3 == 1) ? -1.0 : 0.4)
    let maxPanX = CGFloat(width) * 0.025
    let maxPanY = CGFloat(height) * 0.015
    let offsetX = panDir * maxPanX * (p - 0.5)
    let offsetY = -panDir * maxPanY * (p - 0.5)

    let drawW = CGFloat(width) * scale
    let drawH = CGFloat(height) * scale
    let x = (CGFloat(width) - drawW) * 0.5 + offsetX
    let y = (CGFloat(height) - drawH) * 0.5 + offsetY

    ctx.saveGState()
    if alpha < 0.999 {
        ctx.setAlpha(alpha)
    }
    ctx.interpolationQuality = .low
    ctx.draw(img, in: CGRect(x: x, y: y, width: drawW, height: drawH))
    ctx.restoreGState()
}

func renderEpisode(_ ep: EpisodeSpec) async throws {
    let tempVideoPath = "/tmp/frca_s1_ep\(ep.num)_silent_video.mp4"
    try? FileManager.default.removeItem(atPath: tempVideoPath)
    try? FileManager.default.removeItem(atPath: ep.outVideoPath)

    let audioURL = URL(fileURLWithPath: ep.audioPath)
    let audioAsset = AVURLAsset(url: audioURL)
    let durationCM = try await audioAsset.load(.duration)
    let durationSec = CMTimeGetSeconds(durationCM)
    let mmTot = Int(round(durationSec)) / 60
    let ssTot = Int(round(durationSec)) % 60
    print(String(format: "\n=== FR-CA S1 EP %@ === Audio: %.2f s (%02d:%02d)", ep.num, durationSec, mmTot, ssTot))

    let cgScenes = ep.scenes.map { loadNormalizedCGImage($0.path) }
    let hudScenes = ep.scenes.map { makeHudCGImage(topBanner: ep.topBanner, actLabel: $0.actLabel, placeLabel: $0.placeLabel) }
    let sceneDuration = durationSec / Double(ep.scenes.count)

    for (i, s) in ep.scenes.enumerated() {
        let startSec = Int(round(Double(i) * sceneDuration))
        let mm = startSec / 60
        let ss = startSec % 60
        print(String(format: "CHAPTER_LINE|%@|%02d:%02d %@", ep.num, mm, ss, s.chapterLabel))
    }

    let writer = try AVAssetWriter(outputURL: URL(fileURLWithPath: tempVideoPath), fileType: .mp4)
    let videoSettings: [String: Any] = [
        AVVideoCodecKey: AVVideoCodecType.h264,
        AVVideoWidthKey: width,
        AVVideoHeightKey: height,
        AVVideoCompressionPropertiesKey: [
            AVVideoAverageBitRateKey: 1_800_000,
            AVVideoMaxKeyFrameIntervalKey: 16,
            AVVideoProfileLevelKey: AVVideoProfileLevelH264HighAutoLevel
        ]
    ]
    let writerInput = AVAssetWriterInput(mediaType: .video, outputSettings: videoSettings)
    writerInput.expectsMediaDataInRealTime = false

    let pixelBufferAttrs: [String: Any] = [
        kCVPixelBufferPixelFormatTypeKey as String: Int(kCVPixelFormatType_32BGRA),
        kCVPixelBufferWidthKey as String: width,
        kCVPixelBufferHeightKey as String: height,
        kCVPixelBufferCGImageCompatibilityKey as String: true,
        kCVPixelBufferCGBitmapContextCompatibilityKey as String: true
    ]
    let adaptor = AVAssetWriterInputPixelBufferAdaptor(
        assetWriterInput: writerInput,
        sourcePixelBufferAttributes: pixelBufferAttrs
    )

    writer.add(writerInput)
    writer.startWriting()
    writer.startSession(atSourceTime: .zero)

    let totalFrames = Int(ceil(durationSec * Double(fps)))
    print("Rendering \(totalFrames) frames at \(fps) fps across \(ep.scenes.count) scenes...")

    for frameIdx in 0..<totalFrames {
        while !writerInput.isReadyForMoreMediaData {
            Thread.sleep(forTimeInterval: 0.002)
        }
        autoreleasepool {
            let t = Double(frameIdx) / Double(fps)
            let rawIdx = Int(t / sceneDuration)
            let curIdx = min(max(0, rawIdx), ep.scenes.count - 1)
            let sceneLocalT = t - Double(curIdx) * sceneDuration
            let prog = sceneLocalT / sceneDuration

            var pixelBufferOut: CVPixelBuffer?
            CVPixelBufferPoolCreatePixelBuffer(nil, adaptor.pixelBufferPool!, &pixelBufferOut)
            guard let pixelBuffer = pixelBufferOut else { return }

            CVPixelBufferLockBaseAddress(pixelBuffer, [])
            let baseAddr = CVPixelBufferGetBaseAddress(pixelBuffer)!
            let bytesPerRow = CVPixelBufferGetBytesPerRow(pixelBuffer)

            let ctx = CGContext(
                data: baseAddr,
                width: width,
                height: height,
                bitsPerComponent: 8,
                bytesPerRow: bytesPerRow,
                space: colorSpace,
                bitmapInfo: bitmapInfo
            )!

            drawSceneKenBurns(ctx, img: cgScenes[curIdx], index: curIdx, progress: prog, alpha: 1.0)
            if curIdx + 1 < ep.scenes.count && (sceneDuration - sceneLocalT) < crossfadeSec {
                let fadeAlpha = CGFloat((crossfadeSec - (sceneDuration - sceneLocalT)) / crossfadeSec)
                drawSceneKenBurns(ctx, img: cgScenes[curIdx + 1], index: curIdx + 1, progress: 0.0, alpha: fadeAlpha)
            }

            ctx.interpolationQuality = .none
            ctx.draw(hudScenes[curIdx], in: CGRect(x: 0, y: 0, width: width, height: height))

            let totalProg = CGFloat(t / durationSec)
            ctx.setFillColor(CGColor(red: 1.0, green: 1.0, blue: 1.0, alpha: 0.18))
            ctx.fill(CGRect(x: 0, y: 0, width: CGFloat(width), height: 6))
            ctx.setFillColor(CGColor(red: 0.96, green: 0.77, blue: 0.19, alpha: 0.92))
            ctx.fill(CGRect(x: 0, y: 0, width: CGFloat(width) * totalProg, height: 6))

            CVPixelBufferUnlockBaseAddress(pixelBuffer, [])
            let pts = CMTime(value: CMTimeValue(frameIdx), timescale: fps)
            adaptor.append(pixelBuffer, withPresentationTime: pts)
        }
        if frameIdx % 2000 == 0 && frameIdx > 0 {
            let pct = Int((Double(frameIdx) / Double(totalFrames)) * 100.0)
            print("  Ep \(ep.num) progress: \(pct)% (\(frameIdx)/\(totalFrames))")
        }
    }

    writerInput.markAsFinished()
    await writer.finishWriting()
    if writer.status != .completed {
        throw NSError(domain: "RenderError", code: 1, userInfo: [NSLocalizedDescriptionKey: "Writer failed: \(String(describing: writer.error))"])
    }

    let composition = AVMutableComposition()
    let videoAsset = AVURLAsset(url: URL(fileURLWithPath: tempVideoPath))
    let compVideoTrack = composition.addMutableTrack(withMediaType: .video, preferredTrackID: kCMPersistentTrackID_Invalid)!
    let srcVideoTrack = try await videoAsset.loadTracks(withMediaType: .video).first!
    try compVideoTrack.insertTimeRange(CMTimeRange(start: .zero, duration: durationCM), of: srcVideoTrack, at: .zero)

    let compAudioTrack = composition.addMutableTrack(withMediaType: .audio, preferredTrackID: kCMPersistentTrackID_Invalid)!
    let srcAudioTrack = try await audioAsset.loadTracks(withMediaType: .audio).first!
    try compAudioTrack.insertTimeRange(CMTimeRange(start: .zero, duration: durationCM), of: srcAudioTrack, at: .zero)

    let exporter = AVAssetExportSession(asset: composition, presetName: AVAssetExportPresetPassthrough)!
    exporter.outputURL = URL(fileURLWithPath: ep.outVideoPath)
    exporter.outputFileType = .mp4
    await exporter.export()
    if exporter.status != .completed {
        throw NSError(domain: "ExportError", code: 2, userInfo: [NSLocalizedDescriptionKey: "Exporter failed: \(String(describing: exporter.error))"])
    }
    try? FileManager.default.removeItem(atPath: tempVideoPath)
    let attrs = try FileManager.default.attributesOfItem(atPath: ep.outVideoPath)
    let mb = Double((attrs[.size] as? NSNumber)?.int64Value ?? 0) / (1024.0 * 1024.0)
    print(String(format: "SUCCESS: %@ (%.1f MB)", ep.outVideoPath, mb))
}

let args = Array(CommandLine.arguments.dropFirst())
let targets = args.isEmpty ? allEpisodes : allEpisodes.filter { args.contains($0.num) }

let semaphore = DispatchSemaphore(value: 0)
Task {
    do {
        for ep in targets {
            try await renderEpisode(ep)
        }
        semaphore.signal()
    } catch {
        print("FATAL ERROR: \(error)")
        exit(1)
    }
}
semaphore.wait()
