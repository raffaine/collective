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
