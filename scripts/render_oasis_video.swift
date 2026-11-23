import Foundation
import AVFoundation
import CoreGraphics
import CoreText
import AppKit

struct SceneSpec {
    let path: String
    let startSec: Double
    let endSec: Double
    let actLabel: String
    let placeLabel: String
}

// 30 timestamp-synchronized eye-level concept scenes across Oasis Special Edition (49m 27s)
let scenes: [SceneSpec] = [
    // Act I: Oasis (GDD v7.2), Rejecting the 3 Fallacies & The Brutally Grounded Start on Lot 402 (00:00 - 09:38)
    SceneSpec(
        path: "doc/podcast/renders/oasis/scenes/scene_01.png",
        startSec: 0.0,
        endSec: 90.0,
        actLabel: "ACT I // OASIS (GDD V7.2): THE SHADOW SIMULATOR",
        placeLabel: "Booting Up the Blueprint: Testing Reality Before Living It"
    ),
    SceneSpec(
        path: "doc/podcast/renders/ep04/scenes/scene_01.png",
        startSec: 90.0,
        endSec: 208.0,
        actLabel: "ACT I // THE LUDIC INSTRUMENT: LEARNING BY PLAY",
        placeLabel: "From Dwarf Fortress & Stardew Valley to Bioregional Stewardship"
    ),
    SceneSpec(
        path: "doc/podcast/renders/ep01/scenes/scene_01.png",
        startSec: 208.0,
        endSec: 281.0,
        actLabel: "ACT I // FALLACY 1: REJECTING THE SIMS FALLACY",
        placeLabel: "Beyond 6 Colored Motive Bars & Microwave-Pizza Amnesia"
    ),
    SceneSpec(
        path: "doc/podcast/renders/ep02/scenes/scene_04.png",
        startSec: 281.0,
        endSec: 384.0,
        actLabel: "ACT I // FALLACIES 2 & 3: NO MAGIC GREENFIELD OR GOD-CURSOR",
        placeLabel: "Refusing Infinite Map-Edge Pipes & Dictatorial Pawn Control"
    ),
    SceneSpec(
        path: "doc/podcast/renders/oasis/scenes/scene_02.png",
        startSec: 384.0,
        endSec: 483.0,
        actLabel: "ACT I // FOUNDER 01 (DR. SOFIA) ON LOT 402",
        placeLabel: "Cracked Asphalt, Compacted Clay & Bleeding $20,000 Reserve"
    ),
    SceneSpec(
        path: "doc/podcast/renders/oasis/scenes/scene_03.png",
        startSec: 483.0,
        endSec: 578.0,
        actLabel: "ACT I // METABOLIC SCAVENGING & RECLAMATION",
        placeLabel: "Cracking the Asphalt, Keyline Swales & Living Fungal Loam"
    ),

    // Act II: The Socratic Action Evaluator — Ability, Skill, Will, Judgment & Epistemic Exemption (09:38 - 17:48)
    SceneSpec(
        path: "doc/podcast/renders/ep01/scenes/scene_07.png",
        startSec: 578.0,
        endSec: 682.0,
        actLabel: "ACT II // SOCRATIC PILLAR 1: PHYSICAL ABILITY (D-3)",
        placeLabel: "Hauling the Water Tote & Weighing the 12% Acute Sprain Risk"
    ),
    SceneSpec(
        path: "doc/podcast/renders/oasis/scenes/scene_04.png",
        startSec: 682.0,
        endSec: 766.0,
        actLabel: "ACT II // SOCRATIC PILLAR 2: SKILL & EXPERIENTIAL XP",
        placeLabel: "15% Ruined Soup Hazard & Earning 350-600 bp Through Failure"
    ),
    SceneSpec(
        path: "doc/podcast/renders/ep05/scenes/scene_04.png",
        startSec: 766.0,
        endSec: 841.0,
        actLabel: "ACT II // SOCRATIC PILLARS 3 & 4: WILL & JUDGMENT (D-2)",
        placeLabel: "Gentle Autonomy: The +2,000 bp Will & +666 bp Judgment Nudge"
    ),
    SceneSpec(
        path: "doc/podcast/renders/oasis/scenes/scene_05.png",
        startSec: 841.0,
        endSec: 952.0,
        actLabel: "ACT II // 76.48% DIGNIFIED PUSHBACK & STARVATION OVERRIDE",
        placeLabel: "\"My Hands Are Shaking — I Need to Sit by the Hearth First\""
    ),
    SceneSpec(
        path: "doc/podcast/renders/oasis/scenes/scene_06.png",
        startSec: 952.0,
        endSec: 1068.0,
        actLabel: "ACT II // THE UNIVERSAL EPISTEMIC EXEMPTION",
        placeLabel: "10,000 bp Unblocked Observation: Look (0 kcal) & Inspect (5 kcal)"
    ),

    // Act III: Inside Dr. Sofia's Mind — 64-Byte ECS, 32-Slot Memory Ring, Chill Loop & 1x Burnout Brake (17:48 - 25:52)
    SceneSpec(
        path: "doc/podcast/renders/ep03/scenes/scene_01.png",
        startSec: 1068.0,
        endSec: 1163.0,
        actLabel: "ACT III // DWARF FORTRESS MIND & FLECS ECS",
        placeLabel: "Cache-Aligned 64-Byte Psychological Component Architecture"
    ),
    SceneSpec(
        path: "doc/podcast/renders/oasis/scenes/scene_07.png",
        startSec: 1163.0,
        endSec: 1263.0,
        actLabel: "ACT III // 32-SLOT BOUNDED EPISODIC MEMORY RING",
        placeLabel: "Structural Trauma, Winter-Wheat Frost & Big Five + Grit Traits"
    ),
    SceneSpec(
        path: "doc/podcast/renders/oasis/scenes/scene_08.png",
        startSec: 1263.0,
        endSec: 1356.0,
        actLabel: "ACT III // LYAPUNOV HOMEOSTASIS & 18.0°C SHELTER",
        placeLabel: "291,150 mK Thermal Safety Threshold Halting Shivering Penalties"
    ),
    SceneSpec(
        path: "doc/podcast/renders/ep04/scenes/scene_14.png",
        startSec: 1356.0,
        endSec: 1398.0,
        actLabel: "ACT III // THE CHILL LOOP: CAMPFIRE VS. SOCIAL HEARTH",
        placeLabel: "25%/hr Solo Asphalt Fire vs. 40%/hr Communal Hearth Recovery"
    ),
    SceneSpec(
        path: "doc/podcast/renders/ep04/scenes/scene_11.png",
        startSec: 1398.0,
        endSec: 1486.0,
        actLabel: "ACT III // THE EPISTEMIC PRIVACY LAW",
        placeLabel: "Diegetic 1-5 Qualitative Feel Strip (Zero Biometric Surveillance)"
    ),
    SceneSpec(
        path: "doc/podcast/renders/oasis/scenes/scene_09.png",
        startSec: 1486.0,
        endSec: 1552.0,
        actLabel: "ACT III // CRITICAL BURNOUT & THE 1X TIME-WARP BRAKE",
        placeLabel: "Slamming to 30 Hz Real-Time: You Cannot Fast-Forward Suffering"
    ),

    // Act IV: Rejecting Fake Tech Trees — The 3-Tier Hardware Fleet Curve & Emergency Warp Brake (25:52 - 31:13)
    SceneSpec(
        path: "doc/podcast/renders/ep07/scenes/scene_04.png",
        startSec: 1552.0,
        endSec: 1695.0,
        actLabel: "ACT IV // TIER 1 HARDWARE: SCAVENGED LAYER 7 SHIMS",
        placeLabel: "Phantom Standby Drain, Blind Wear & Abrupt Mid-Batch Fuse Blows"
    ),
    SceneSpec(
        path: "doc/podcast/renders/oasis/scenes/scene_10.png",
        startSec: 1695.0,
        endSec: 1732.0,
        actLabel: "ACT IV // TIER 2 HARDWARE: RIGHT-TO-REPAIR RETROFITS",
        placeLabel: "Open Microcontrollers: -80% Standby Drain & Predictive Wear UI"
    ),
    SceneSpec(
        path: "doc/podcast/renders/oasis/scenes/scene_11.png",
        startSec: 1732.0,
        endSec: 1768.0,
        actLabel: "ACT IV // TIER 3 HARDWARE: NATIVE OPEN-SPEC FLEET",
        placeLabel: "Modular Aluminum Extrusions, Metric Bearings & 5-Min Part Swaps"
    ),
    SceneSpec(
        path: "doc/podcast/renders/ep09/scenes/scene_07.png",
        startSec: 1768.0,
        endSec: 1873.0,
        actLabel: "ACT IV // EMERGENCY WARP AUTO-DOWNSHIFT BRAKE",
        placeLabel: "Acoustic Warning Chime on R6 Migration Waves & <24h Depletion"
    ),

    // Act V: 64-Bit Fixed-Point SI Math, Arcadia Mesh, 9-Daemon Stack, 0x01 Air-Gap & 10,000-Tick Canary (31:13 - 41:30)
    SceneSpec(
        path: "doc/podcast/renders/oasis/scenes/scene_12.png",
        startSec: 1873.0,
        endSec: 2059.0,
        actLabel: "ACT V // 64-BIT FIXED-POINT SI INTEGER ARITHMETIC",
        placeLabel: "Zero IEEE-754 Floats: Atomic-Precision mK, uJ, cB & Basis Points"
    ),
    SceneSpec(
        path: "doc/podcast/renders/oasis/scenes/scene_13.png",
        startSec: 2059.0,
        endSec: 2163.0,
        actLabel: "ACT V // LOCAL-FIRST & ARCADIA SERVER 01 MESH",
        placeLabel: "100% Offline Sovereignty & Asynchronous NPC Node Proxies"
    ),
    SceneSpec(
        path: "doc/podcast/renders/ep02/scenes/scene_01.png",
        startSec: 2163.0,
        endSec: 2302.0,
        actLabel: "ACT V // LAYER 1B OF THE 9-DAEMON POSIX STACK",
        placeLabel: "From col-telemetryd to col-swarmd: Municipal OS Integration"
    ),
    SceneSpec(
        path: "doc/podcast/renders/ep10/scenes/scene_08.png",
        startSec: 2302.0,
        endSec: 2359.0,
        actLabel: "ACT V // THE 0X01 HARDWARE AIR-GAP FILTER",
        placeLabel: "Outward-Only QUALITY_SIMULATED Telemetry & Layer 2 Kernel Wall"
    ),
    SceneSpec(
        path: "doc/podcast/renders/oasis/scenes/scene_14.png",
        startSec: 2359.0,
        endSec: 2490.0,
        actLabel: "ACT V // LAYER 6 COMPILER & 10,000-TICK CANARY SOAK",
        placeLabel: "Rehearsing JSON-LD Neighborhood Blueprints Before Physical Deploy"
    ),

    // Act VI: Winning Oasis — Omega Decoupling, The TeX Asymptote, Boundless Time & Real-Life Stardew Relief (41:30 - 49:27)
    SceneSpec(
        path: "doc/podcast/renders/ep10/scenes/scene_12.png",
        startSec: 2490.0,
        endSec: 2607.0,
        actLabel: "ACT VI // HOW YOU WIN OASIS: OMEGA DECOUPLING",
        placeLabel: "Dependency Ratio -> 0 & Monthly Fiat Burn -> $0.00"
    ),
    SceneSpec(
        path: "doc/podcast/renders/oasis/scenes/scene_15.png",
        startSec: 2607.0,
        endSec: 2693.0,
        actLabel: "ACT VI // THE TEX ASYMPTOTE (3.14159) & UI LIBERATION",
        placeLabel: "Dormant Equilibrium: Healthy Systems Disappear From the Screen"
    ),
    SceneSpec(
        path: "doc/podcast/renders/ep04/scenes/scene_07.png",
        startSec: 2693.0,
        endSec: 2771.0,
        actLabel: "ACT VI // WELCOMING R6 MIGRANTS TO R1 STEWARDS",
        placeLabel: "Unified Voice V_i(t) = 1 + R_i(t) & Unconditional Baseline Dignity"
    ),
    SceneSpec(
        path: "doc/podcast/renders/oasis/scenes/scene_16.png",
        startSec: 2771.0,
        endSec: 3000.0,
        actLabel: "EPILOGUE // BOUNDLESS TIME & COMPOSITIONAL MONTAGE",
        placeLabel: "Compiling the Stardew Valley Relief Into Real-World Neighborhoods"
    )
]

let width = 1920
let height = 1080
let fps: Int32 = 8
let crossfadeSec: Double = 5.0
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

func makeHudCGImage(actLabel: String, placeLabel: String) -> CGImage {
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

    let boxRect = CGRect(x: 48, y: 42, width: 860, height: 86)
    let boxPath = CGPath(roundedRect: boxRect, cornerWidth: 8, cornerHeight: 8, transform: nil)
    ctx.setFillColor(CGColor(red: 0.06, green: 0.08, blue: 0.10, alpha: 0.62))
    ctx.addPath(boxPath)
    ctx.fillPath()

    ctx.setStrokeColor(CGColor(red: 0.96, green: 0.77, blue: 0.19, alpha: 0.45))
    ctx.setLineWidth(1.5)
    ctx.addPath(boxPath)
    ctx.strokePath()

    let pillRect = CGRect(x: 48, y: height - 66, width: 720, height: 34)
    let pillPath = CGPath(roundedRect: pillRect, cornerWidth: 6, cornerHeight: 6, transform: nil)
    ctx.setFillColor(CGColor(red: 0.06, green: 0.08, blue: 0.10, alpha: 0.55))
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
    let fontAct = CTFontCreateWithName("Courier-Bold" as CFString, 16, nil)
    let fontPlace = CTFontCreateWithName("Helvetica-Bold" as CFString, 22, nil)

    let gold = CGColor(red: 0.96, green: 0.77, blue: 0.19, alpha: 0.95)
    let green = CGColor(red: 0.48, green: 0.82, blue: 0.42, alpha: 0.95)
    let white = CGColor(red: 0.95, green: 0.96, blue: 0.98, alpha: 0.96)

    drawText("RADIO LAMBDA // SPECIAL EDITION: OASIS — THE GAME BUILT TO TEST REALITY", font: fontTop, color: gold, x: 64, y: CGFloat(height - 54))
    drawText(actLabel, font: fontAct, color: green, x: 68, y: 96)
    drawText(placeLabel, font: fontPlace, color: white, x: 68, y: 62)

    return ctx.makeImage()!
}

let semaphore = DispatchSemaphore(value: 0)

Task {
    do {
        let audioPath = "doc/podcast/oasis/Oasis_The_Game_Built_to_Test_Reality.m4a"
        let finalOutPath = "doc/podcast/oasis/Oasis_The_Game_Built_to_Test_Reality_youtube.mp4"
        let tempVideoPath = "/tmp/oasis_silent_video.mp4"

        try? FileManager.default.removeItem(atPath: tempVideoPath)
        try? FileManager.default.removeItem(atPath: finalOutPath)

        let audioURL = URL(fileURLWithPath: audioPath)
        let audioAsset = AVURLAsset(url: audioURL)
        let durationCM = try await audioAsset.load(.duration)
        let durationSec = CMTimeGetSeconds(durationCM)
        print(String(format: "Audio duration: %.2f seconds (%.2f minutes)", durationSec, durationSec / 60.0))

        let cgScenes = scenes.map { loadNormalizedCGImage($0.path) }
        let hudScenes = scenes.map { makeHudCGImage(actLabel: $0.actLabel, placeLabel: $0.placeLabel) }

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
        print("Rendering \(totalFrames) frames at \(fps) fps across \(scenes.count) timestamped scenes...")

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

        for frameIdx in 0..<totalFrames {
            while !writerInput.isReadyForMoreMediaData {
                Thread.sleep(forTimeInterval: 0.002)
            }

            autoreleasepool {
                let t = Double(frameIdx) / Double(fps)
                var curIdx = scenes.count - 1
                for (i, s) in scenes.enumerated() {
                    if t >= s.startSec && t < s.endSec {
                        curIdx = i
                        break
                    }
                }
                let curScene = scenes[curIdx]
                let effectiveEnd = min(curScene.endSec, durationSec)
                let segDuration = max(1.0, effectiveEnd - curScene.startSec)
                let sceneLocalT = max(0.0, t - curScene.startSec)
                let prog = sceneLocalT / segDuration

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

                if curIdx + 1 < scenes.count && (segDuration - sceneLocalT) < crossfadeSec {
                    let fadeAlpha = CGFloat((crossfadeSec - (segDuration - sceneLocalT)) / crossfadeSec)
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

            if frameIdx % 1920 == 0 && frameIdx > 0 {
                let pct = Int((Double(frameIdx) / Double(totalFrames)) * 100.0)
                print("Progress: \(pct)% (\(frameIdx)/\(totalFrames) frames)")
            }
        }

        writerInput.markAsFinished()
        await writer.finishWriting()
        print("Silent video track rendered. Now muxing audio losslessly...")

        let composition = AVMutableComposition()
        let videoAsset = AVURLAsset(url: URL(fileURLWithPath: tempVideoPath))

        let compVideoTrack = composition.addMutableTrack(withMediaType: .video, preferredTrackID: kCMPersistentTrackID_Invalid)!
        let srcVideoTrack = try await videoAsset.loadTracks(withMediaType: .video).first!
        try compVideoTrack.insertTimeRange(CMTimeRange(start: .zero, duration: durationCM), of: srcVideoTrack, at: .zero)

        let compAudioTrack = composition.addMutableTrack(withMediaType: .audio, preferredTrackID: kCMPersistentTrackID_Invalid)!
        let srcAudioTrack = try await audioAsset.loadTracks(withMediaType: .audio).first!
        try compAudioTrack.insertTimeRange(CMTimeRange(start: .zero, duration: durationCM), of: srcAudioTrack, at: .zero)

        let exporter = AVAssetExportSession(asset: composition, presetName: AVAssetExportPresetPassthrough)!
        exporter.outputURL = URL(fileURLWithPath: finalOutPath)
        exporter.outputFileType = .mp4
        await exporter.export()

        try? FileManager.default.removeItem(atPath: tempVideoPath)
        print("SUCCESS: Created YouTube video at \(finalOutPath)")
        semaphore.signal()
    } catch {
        print("ERROR: \(error)")
        exit(1)
    }
}

semaphore.wait()
