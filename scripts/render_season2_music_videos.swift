import Foundation
import AVFoundation
import CoreMedia
import CoreGraphics
import CoreText
import AppKit

// ============================================================================
// Radio Lambda Season 2 — Individual 1080p YouTube Music Video Renderer
// Classic 90s MTV-style lower-left chyron at opening & closing + Ken Burns
// Reuses existing rendered scenes (zero new image generation).
// Also caches standard stereo AAC .m4a audio in /tmp/s2_music_aac/ for Jukebox.
// ============================================================================

struct MusicVideoSpec {
    let lang: String        // "en" or "pt-br"
    let code: String        // "01" .. "10"
    let artist: String
    let songTitle: String
    let albumTitle: String
    let labelLine: String
    let audioPath: String
    let outputPath: String
    let scenes: [String]
}

let allMusicVideos: [MusicVideoSpec] = [
    // =========================================================================
    // ENGLISH — Season 2: The Horizon Chronicles (10 Tracks)
    // =========================================================================
    MusicVideoSpec(
        lang: "en",
        code: "01",
        artist: "Radio Lambda",
        songTitle: "The Soil and the Harvest (Carry the Ring on a Chain)",
        albumTitle: "Season 2: The Horizon Chronicles",
        labelLine: "The Collective · Scenario Lambda Commons (2026)",
        audioPath: "doc/podcast/season2/episodes/01.music.m4a",
        outputPath: "doc/podcast/season2/episodes/01.music_youtube.mp4",
        scenes: [
            "doc/podcast/renders/ep08/scenes/scene_07.png",
            "doc/podcast/renders/oasis/scenes/scene_02.png",
            "doc/podcast/renders/ep01/scenes/scene_07.png",
            "doc/podcast/renders/ep08/scenes/scene_11.png",
            "doc/podcast/renders/ep07/scenes/scene_13.png",
            "doc/podcast/renders/oasis/scenes/scene_12.png",
            "doc/podcast/renders/oasis/scenes/scene_15.png",
            "doc/podcast/renders/ep06/scenes/scene_12.png",
            "doc/podcast/renders/ep10/scenes/scene_13.png",
            "doc/podcast/renders/ep01/scenes/scene_15.png"
        ]
    ),
    MusicVideoSpec(
        lang: "en",
        code: "02",
        artist: "Radio Lambda",
        songTitle: "The Sovereign Dirt Beneath Our Boots (Forty-Eight Volts and Rammed-Earth Walls)",
        albumTitle: "Season 2: The Horizon Chronicles",
        labelLine: "The Collective · Scenario Lambda Commons (2026)",
        audioPath: "doc/podcast/season2/episodes/02.music.m4a",
        outputPath: "doc/podcast/season2/episodes/02.music_youtube.mp4",
        scenes: [
            "doc/podcast/renders/ep02/scenes/scene_01.png",
            "doc/podcast/renders/ep10/scenes/scene_06.png",
            "doc/podcast/renders/ep02/scenes/scene_08.png",
            "doc/podcast/renders/ep04/scenes/scene_03.png",
            "doc/podcast/renders/ep02/scenes/scene_04.png",
            "doc/podcast/renders/ep05/scenes/scene_01.png",
            "doc/podcast/renders/oasis/scenes/scene_03.png",
            "doc/podcast/renders/ep04/scenes/scene_01.png",
            "doc/podcast/renders/oasis/scenes/scene_13.png",
            "doc/podcast/renders/ep02/scenes/scene_07.png"
        ]
    ),
    MusicVideoSpec(
        lang: "en",
        code: "03",
        artist: "Radio Lambda",
        songTitle: "The Red Brass Lever & The Silent Mill",
        albumTitle: "Season 2: The Horizon Chronicles",
        labelLine: "The Collective · Scenario Lambda Commons (2026)",
        audioPath: "doc/podcast/season2/episodes/03.music.m4a",
        outputPath: "doc/podcast/season2/episodes/03.music_youtube.mp4",
        scenes: [
            "doc/podcast/renders/oasis/scenes/scene_10.png",
            "doc/podcast/renders/oasis/scenes/scene_14.png",
            "doc/podcast/renders/ep10/scenes/scene_07.png",
            "doc/podcast/renders/ep02/scenes/scene_06.png",
            "doc/podcast/renders/ep03/scenes/scene_09.png",
            "doc/podcast/renders/ep04/scenes/scene_11.png",
            "doc/podcast/renders/ep03/scenes/scene_07.png",
            "doc/podcast/renders/ep04/scenes/scene_13.png",
            "doc/podcast/renders/ep09/scenes/scene_04.png",
            "doc/podcast/renders/ep03/scenes/scene_02.png"
        ]
    ),
    MusicVideoSpec(
        lang: "en",
        code: "04",
        artist: "Radio Lambda",
        songTitle: "No Price Tag on the Kettle (The Ledger That Disappears)",
        albumTitle: "Season 2: The Horizon Chronicles",
        labelLine: "The Collective · Scenario Lambda Commons (2026)",
        audioPath: "doc/podcast/season2/episodes/04.music.m4a",
        outputPath: "doc/podcast/season2/episodes/04.music_youtube.mp4",
        scenes: [
            "doc/podcast/renders/ep05/scenes/scene_04.png",
            "doc/podcast/renders/ep06/scenes/scene_01.png",
            "doc/podcast/renders/ep02/scenes/scene_01.png",
            "doc/podcast/renders/ep08/scenes/scene_05.png",
            "doc/podcast/renders/oasis/scenes/scene_15.png",
            "doc/podcast/renders/oasis/scenes/scene_06.png",
            "doc/podcast/renders/ep10/scenes/scene_06.png",
            "doc/podcast/renders/ep07/scenes/scene_02.png",
            "doc/podcast/renders/ep10/scenes/scene_11.png",
            "doc/podcast/renders/ep05/scenes/scene_06.png"
        ]
    ),
    MusicVideoSpec(
        lang: "en",
        code: "05",
        artist: "Radio Lambda",
        songTitle: "Ten Ticks a Second (The Silent Metronome)",
        albumTitle: "Season 2: The Horizon Chronicles",
        labelLine: "The Collective · Scenario Lambda Commons (2026)",
        audioPath: "doc/podcast/season2/episodes/05.music.m4a",
        outputPath: "doc/podcast/season2/episodes/05.music_youtube.mp4",
        scenes: [
            "doc/podcast/renders/ep05/scenes/scene_06.png",
            "doc/podcast/renders/ep10/scenes/scene_08.png",
            "doc/podcast/renders/ep04/scenes/scene_01.png",
            "doc/podcast/renders/oasis/scenes/scene_07.png",
            "doc/podcast/renders/ep03/scenes/scene_09.png",
            "doc/podcast/renders/oasis/scenes/scene_06.png",
            "doc/podcast/renders/oasis/scenes/scene_04.png",
            "doc/podcast/renders/oasis/scenes/scene_14.png",
            "doc/podcast/renders/ep07/scenes/scene_10.png",
            "doc/podcast/renders/ep03/scenes/scene_03.png"
        ]
    ),
    MusicVideoSpec(
        lang: "en",
        code: "06",
        artist: "Radio Lambda",
        songTitle: "One Plus R (Not Too Many Evenings)",
        albumTitle: "Season 2: The Horizon Chronicles",
        labelLine: "The Collective · Scenario Lambda Commons (2026)",
        audioPath: "doc/podcast/season2/episodes/06.music.m4a",
        outputPath: "doc/podcast/season2/episodes/06.music_youtube.mp4",
        scenes: [
            "doc/podcast/renders/ep03/scenes/scene_03.png",
            "doc/podcast/renders/oasis/scenes/scene_15.png",
            "doc/podcast/renders/ep02/scenes/scene_06.png",
            "doc/podcast/renders/ep07/scenes/scene_12.png",
            "doc/podcast/renders/ep03/scenes/scene_09.png",
            "doc/podcast/renders/ep06/scenes/scene_04.png",
            "doc/podcast/renders/ep10/scenes/scene_06.png",
            "doc/podcast/renders/ep06/scenes/scene_12.png",
            "doc/podcast/renders/ep10/scenes/scene_11.png",
            "doc/podcast/renders/ep04/scenes/scene_12.png"
        ]
    ),
    MusicVideoSpec(
        lang: "en",
        code: "07",
        artist: "Radio Lambda",
        songTitle: "Five Lenses on the Porch (When the Interface Knows How to Be Quiet)",
        albumTitle: "Season 2: The Horizon Chronicles",
        labelLine: "The Collective · Scenario Lambda Commons (2026)",
        audioPath: "doc/podcast/season2/episodes/07.music.m4a",
        outputPath: "doc/podcast/season2/episodes/07.music_youtube.mp4",
        scenes: [
            "doc/podcast/renders/ep04/scenes/scene_12.png",
            "doc/podcast/renders/ep03/scenes/scene_04.png",
            "doc/podcast/renders/oasis/scenes/scene_06.png",
            "doc/podcast/renders/ep04/scenes/scene_06.png",
            "doc/podcast/renders/ep06/scenes/scene_13.png",
            "doc/podcast/renders/ep09/scenes/scene_07.png",
            "doc/podcast/renders/ep03/scenes/scene_03.png",
            "doc/podcast/renders/ep06/scenes/scene_12.png",
            "doc/podcast/renders/ep10/scenes/scene_13.png",
            "doc/podcast/renders/ep07/scenes/scene_13.png"
        ]
    ),
    MusicVideoSpec(
        lang: "en",
        code: "08",
        artist: "Radio Lambda",
        songTitle: "Strike the Wooden Wedges (Le Cintre Falls Away)",
        albumTitle: "Season 2: The Horizon Chronicles",
        labelLine: "The Collective · Scenario Lambda Commons (2026)",
        audioPath: "doc/podcast/season2/episodes/08.music.m4a",
        outputPath: "doc/podcast/season2/episodes/08.music_youtube.mp4",
        scenes: [
            "doc/podcast/renders/ep07/scenes/scene_13.png",
            "doc/podcast/renders/ep10/scenes/scene_08.png",
            "doc/podcast/renders/ep07/scenes/scene_04.png",
            "doc/podcast/renders/ep05/scenes/scene_03.png",
            "doc/podcast/renders/ep05/scenes/scene_11.png",
            "doc/podcast/renders/ep05/scenes/scene_04.png",
            "doc/podcast/renders/ep10/scenes/scene_09.png",
            "doc/podcast/renders/oasis/scenes/scene_01.png",
            "doc/podcast/renders/oasis/scenes/scene_15.png",
            "doc/podcast/renders/ep04/scenes/scene_07.png"
        ]
    ),
    MusicVideoSpec(
        lang: "en",
        code: "09",
        artist: "Radio Lambda",
        songTitle: "Before the First Solar Panel (Returning Home to a World We Built)",
        albumTitle: "Season 2: The Horizon Chronicles",
        labelLine: "The Collective · Scenario Lambda Commons (2026)",
        audioPath: "doc/podcast/season2/episodes/09.music.m4a",
        outputPath: "doc/podcast/season2/episodes/09.music_youtube.mp4",
        scenes: [
            "doc/podcast/renders/ep04/scenes/scene_07.png",
            "doc/podcast/renders/ep10/scenes/scene_05.png",
            "doc/podcast/renders/oasis/scenes/scene_05.png",
            "doc/podcast/renders/ep09/scenes/scene_08.png",
            "doc/podcast/renders/ep10/scenes/scene_09.png",
            "doc/podcast/renders/oasis/scenes/scene_02.png",
            "doc/podcast/renders/ep05/scenes/scene_04.png",
            "doc/podcast/renders/ep02/scenes/scene_05.png",
            "doc/podcast/renders/ep10/scenes/scene_04.png",
            "doc/podcast/renders/ep10/scenes/scene_13.png"
        ]
    ),
    MusicVideoSpec(
        lang: "en",
        code: "10",
        artist: "Radio Lambda",
        songTitle: "A Tuesday Morning After the Storm (The Horizon Is a Place We Live)",
        albumTitle: "Season 2: The Horizon Chronicles",
        labelLine: "The Collective · Scenario Lambda Commons (2026)",
        audioPath: "doc/podcast/season2/episodes/10.music.m4a",
        outputPath: "doc/podcast/season2/episodes/10.music_youtube.mp4",
        scenes: [
            "doc/podcast/renders/oasis/scenes/scene_16.png",
            "doc/podcast/renders/ep01/scenes/scene_06.png",
            "doc/podcast/renders/ep08/scenes/scene_13.png",
            "doc/podcast/renders/ep04/scenes/scene_07.png",
            "doc/podcast/renders/ep07/scenes/scene_08.png",
            "doc/podcast/renders/ep08/scenes/scene_05.png",
            "doc/podcast/renders/ep04/scenes/scene_15.png",
            "doc/podcast/renders/ep10/scenes/scene_01.png",
            "doc/podcast/renders/ep10/scenes/scene_12.png",
            "doc/podcast/renders/ep01/scenes/scene_14.png"
        ]
    ),

    // =========================================================================
    // PORTUGUÊS (PT-BR) — Rádio Lambda Brasil · 2ª Temporada (10 Tracks)
    // =========================================================================
    MusicVideoSpec(
        lang: "pt-br",
        code: "01",
        artist: "Rádio Lambda Brasil",
        songTitle: "O Solo e a Colheita (Leve o Anel na Corrente)",
        albumTitle: "2ª Temporada: As Frequências de 48 Volts",
        labelLine: "O Coletivo · Comuns Cenário Lambda (2026)",
        audioPath: "doc/podcast/season2/pt-br/episodes/01.music.m4a",
        outputPath: "doc/podcast/season2/pt-br/episodes/01.music_youtube.mp4",
        scenes: [
            "doc/podcast/renders/ep08/scenes/scene_07.png",
            "doc/podcast/renders/ep01/scenes/scene_01.png",
            "doc/podcast/renders/ep01/scenes/scene_06.png",
            "doc/podcast/renders/ep03/scenes/scene_02.png",
            "doc/podcast/renders/ep03/scenes/scene_08.png",
            "doc/podcast/renders/ep04/scenes/scene_04.png",
            "doc/podcast/renders/oasis/scenes/scene_15.png",
            "doc/podcast/renders/ep06/scenes/scene_12.png",
            "doc/podcast/renders/ep10/scenes/scene_15.png",
            "doc/podcast/renders/ep02/scenes/scene_02.png"
        ]
    ),
    MusicVideoSpec(
        lang: "pt-br",
        code: "02",
        artist: "Rádio Lambda Brasil",
        songTitle: "O Chão Soberano Sob os Nossos Pés (Quarenta e Oito Volts e Taipa de Pilão)",
        albumTitle: "2ª Temporada: As Frequências de 48 Volts",
        labelLine: "O Coletivo · Comuns Cenário Lambda (2026)",
        audioPath: "doc/podcast/season2/pt-br/episodes/02.music.m4a",
        outputPath: "doc/podcast/season2/pt-br/episodes/02.music_youtube.mp4",
        scenes: [
            "doc/podcast/renders/ep02/scenes/scene_01.png",
            "doc/podcast/renders/oasis/scenes/scene_14.png",
            "doc/podcast/renders/oasis/scenes/scene_11.png",
            "doc/podcast/renders/oasis/scenes/scene_08.png",
            "doc/podcast/renders/ep06/scenes/scene_12.png",
            "doc/podcast/renders/ep05/scenes/scene_11.png",
            "doc/podcast/renders/ep07/scenes/scene_06.png",
            "doc/podcast/renders/oasis/scenes/scene_12.png",
            "doc/podcast/renders/ep04/scenes/scene_03.png",
            "doc/podcast/renders/oasis/scenes/scene_03.png"
        ]
    ),
    MusicVideoSpec(
        lang: "pt-br",
        code: "03",
        artist: "Rádio Lambda Brasil",
        songTitle: "Setenta e Cinco Nanoamperes ao Amanhecer (O Ferro Frio Acorda)",
        albumTitle: "2ª Temporada: As Frequências de 48 Volts",
        labelLine: "O Coletivo · Comuns Cenário Lambda (2026)",
        audioPath: "doc/podcast/season2/pt-br/episodes/03.music.m4a",
        outputPath: "doc/podcast/season2/pt-br/episodes/03.music_youtube.mp4",
        scenes: [
            "doc/podcast/renders/oasis/scenes/scene_03.png",
            "doc/podcast/renders/ep07/scenes/scene_06.png",
            "doc/podcast/renders/ep09/scenes/scene_08.png",
            "doc/podcast/renders/ep07/scenes/scene_02.png",
            "doc/podcast/renders/ep09/scenes/scene_06.png",
            "doc/podcast/renders/oasis/scenes/scene_07.png",
            "doc/podcast/renders/ep10/scenes/scene_07.png",
            "doc/podcast/renders/oasis/scenes/scene_01.png",
            "doc/podcast/renders/ep01/scenes/scene_05.png",
            "doc/podcast/renders/oasis/scenes/scene_10.png"
        ]
    ),
    MusicVideoSpec(
        lang: "pt-br",
        code: "04",
        artist: "Rádio Lambda Brasil",
        songTitle: "A Alavanca de Latão Vermelho e o Moinho Silencioso",
        albumTitle: "2ª Temporada: As Frequências de 48 Volts",
        labelLine: "O Coletivo · Comuns Cenário Lambda (2026)",
        audioPath: "doc/podcast/season2/pt-br/episodes/04.music.m4a",
        outputPath: "doc/podcast/season2/pt-br/episodes/04.music_youtube.mp4",
        scenes: [
            "doc/podcast/renders/oasis/scenes/scene_10.png",
            "doc/podcast/renders/ep10/scenes/scene_08.png",
            "doc/podcast/renders/ep04/scenes/scene_11.png",
            "doc/podcast/renders/ep04/scenes/scene_01.png",
            "doc/podcast/renders/ep05/scenes/scene_06.png",
            "doc/podcast/renders/oasis/scenes/scene_02.png",
            "doc/podcast/renders/oasis/scenes/scene_11.png",
            "doc/podcast/renders/ep09/scenes/scene_12.png",
            "doc/podcast/renders/ep08/scenes/scene_02.png",
            "doc/podcast/renders/oasis/scenes/scene_13.png"
        ]
    ),
    MusicVideoSpec(
        lang: "pt-br",
        code: "05",
        artist: "Rádio Lambda Brasil",
        songTitle: "Vá Subir a Serra na Sexta de Manhã (Quando as Máquinas Sabem Silenciar)",
        albumTitle: "2ª Temporada: As Frequências de 48 Volts",
        labelLine: "O Coletivo · Comuns Cenário Lambda (2026)",
        audioPath: "doc/podcast/season2/pt-br/episodes/05.music.m4a",
        outputPath: "doc/podcast/season2/pt-br/episodes/05.music_youtube.mp4",
        scenes: [
            "doc/podcast/renders/oasis/scenes/scene_13.png",
            "doc/podcast/renders/ep05/scenes/scene_01.png",
            "doc/podcast/renders/ep05/scenes/scene_07.png",
            "doc/podcast/renders/ep05/scenes/scene_03.png",
            "doc/podcast/renders/ep06/scenes/scene_13.png",
            "doc/podcast/renders/ep03/scenes/scene_07.png",
            "doc/podcast/renders/oasis/scenes/scene_06.png",
            "doc/podcast/renders/ep09/scenes/scene_04.png",
            "doc/podcast/renders/oasis/scenes/scene_16.png",
            "doc/podcast/renders/ep03/scenes/scene_02.png"
        ]
    ),
    MusicVideoSpec(
        lang: "pt-br",
        code: "06",
        artist: "Rádio Lambda Brasil",
        songTitle: "Sem Etiqueta de Preço na Chaleira (O Livro que Desaparece)",
        albumTitle: "2ª Temporada: As Frequências de 48 Volts",
        labelLine: "O Coletivo · Comuns Cenário Lambda (2026)",
        audioPath: "doc/podcast/season2/pt-br/episodes/06.music.m4a",
        outputPath: "doc/podcast/season2/pt-br/episodes/06.music_youtube.mp4",
        scenes: [
            "doc/podcast/renders/ep05/scenes/scene_04.png",
            "doc/podcast/renders/ep07/scenes/scene_01.png",
            "doc/podcast/renders/ep06/scenes/scene_01.png",
            "doc/podcast/renders/ep02/scenes/scene_01.png",
            "doc/podcast/renders/ep09/scenes/scene_09.png",
            "doc/podcast/renders/ep05/scenes/scene_01.png",
            "doc/podcast/renders/ep04/scenes/scene_14.png",
            "doc/podcast/renders/ep09/scenes/scene_13.png",
            "doc/podcast/renders/oasis/scenes/scene_16.png",
            "doc/podcast/renders/ep08/scenes/scene_13.png"
        ]
    ),
    MusicVideoSpec(
        lang: "pt-br",
        code: "07",
        artist: "Rádio Lambda Brasil",
        songTitle: "Soma Zero Entre os Vales (A Voz do Ancião Não Decai)",
        albumTitle: "2ª Temporada: As Frequências de 48 Volts",
        labelLine: "O Coletivo · Comuns Cenário Lambda (2026)",
        audioPath: "doc/podcast/season2/pt-br/episodes/07.music.m4a",
        outputPath: "doc/podcast/season2/pt-br/episodes/07.music_youtube.mp4",
        scenes: [
            "doc/podcast/renders/ep08/scenes/scene_13.png",
            "doc/podcast/renders/ep04/scenes/scene_01.png",
            "doc/podcast/renders/ep10/scenes/scene_06.png",
            "doc/podcast/renders/ep05/scenes/scene_03.png",
            "doc/podcast/renders/oasis/scenes/scene_01.png",
            "doc/podcast/renders/oasis/scenes/scene_12.png",
            "doc/podcast/renders/oasis/scenes/scene_06.png",
            "doc/podcast/renders/ep04/scenes/scene_13.png",
            "doc/podcast/renders/oasis/scenes/scene_16.png",
            "doc/podcast/renders/ep05/scenes/scene_06.png"
        ]
    ),
    MusicVideoSpec(
        lang: "pt-br",
        code: "08",
        artist: "Rádio Lambda Brasil",
        songTitle: "O Metrônomo Silencioso (Samba da Oficina Sem Patrão)",
        albumTitle: "2ª Temporada: As Frequências de 48 Volts",
        labelLine: "O Coletivo · Comuns Cenário Lambda (2026)",
        audioPath: "doc/podcast/season2/pt-br/episodes/08.music.m4a",
        outputPath: "doc/podcast/season2/pt-br/episodes/08.music_youtube.mp4",
        scenes: [
            "doc/podcast/renders/ep05/scenes/scene_06.png",
            "doc/podcast/renders/ep08/scenes/scene_02.png",
            "doc/podcast/renders/ep05/scenes/scene_03.png",
            "doc/podcast/renders/oasis/scenes/scene_12.png",
            "doc/podcast/renders/ep05/scenes/scene_04.png",
            "doc/podcast/renders/ep02/scenes/scene_07.png",
            "doc/podcast/renders/ep07/scenes/scene_04.png",
            "doc/podcast/renders/ep02/scenes/scene_06.png",
            "doc/podcast/renders/ep05/scenes/scene_07.png",
            "doc/podcast/renders/oasis/scenes/scene_14.png"
        ]
    ),
    MusicVideoSpec(
        lang: "pt-br",
        code: "09",
        artist: "Rádio Lambda Brasil",
        songTitle: "Dez Mil Ticks Antes da Aurora",
        albumTitle: "2ª Temporada: As Frequências de 48 Volts",
        labelLine: "O Coletivo · Comuns Cenário Lambda (2026)",
        audioPath: "doc/podcast/season2/pt-br/episodes/09.music.m4a",
        outputPath: "doc/podcast/season2/pt-br/episodes/09.music_youtube.mp4",
        scenes: [
            "doc/podcast/renders/oasis/scenes/scene_14.png",
            "doc/podcast/renders/ep02/scenes/scene_04.png",
            "doc/podcast/renders/ep02/scenes/scene_05.png",
            "doc/podcast/renders/oasis/scenes/scene_06.png",
            "doc/podcast/renders/oasis/scenes/scene_15.png",
            "doc/podcast/renders/ep07/scenes/scene_10.png",
            "doc/podcast/renders/ep04/scenes/scene_08.png",
            "doc/podcast/renders/ep04/scenes/scene_13.png",
            "doc/podcast/renders/oasis/scenes/scene_16.png",
            "doc/podcast/renders/ep03/scenes/scene_03.png"
        ]
    ),
    MusicVideoSpec(
        lang: "pt-br",
        code: "10",
        artist: "Rádio Lambda Brasil",
        songTitle: "Ninguém Vale Menos que Um (E o Teto é Pi)",
        albumTitle: "2ª Temporada: As Frequências de 48 Volts",
        labelLine: "O Coletivo · Comuns Cenário Lambda (2026)",
        audioPath: "doc/podcast/season2/pt-br/episodes/10.music.m4a",
        outputPath: "doc/podcast/season2/pt-br/episodes/10.music_youtube.mp4",
        scenes: [
            "doc/podcast/renders/ep03/scenes/scene_03.png",
            "doc/podcast/renders/ep08/scenes/scene_02.png",
            "doc/podcast/renders/ep10/scenes/scene_09.png",
            "doc/podcast/renders/ep09/scenes/scene_13.png",
            "doc/podcast/renders/ep02/scenes/scene_06.png",
            "doc/podcast/renders/ep06/scenes/scene_13.png",
            "doc/podcast/renders/ep07/scenes/scene_12.png",
            "doc/podcast/renders/oasis/scenes/scene_12.png",
            "doc/podcast/renders/oasis/scenes/scene_16.png",
            "doc/podcast/renders/ep06/scenes/scene_04.png"
        ]
    )
]

let width = 1920
let height = 1080
let fps: Int32 = 12
let crossfadeSec: Double = 2.5

let colorSpace = CGColorSpaceCreateDeviceRGB()
let bitmapInfo = CGBitmapInfo.byteOrder32Little.rawValue | CGImageAlphaInfo.premultipliedFirst.rawValue

var imageCache: [String: CGImage] = [:]

func loadNormalizedCGImage(_ path: String) -> CGImage {
    if let cached = imageCache[path] { return cached }
    guard let nsImg = NSImage(contentsOfFile: path),
          let srcCG = nsImg.cgImage(forProposedRect: nil, context: nil, hints: nil) else {
        fatalError("Cannot load scene image at \(path)")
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
    let img = ctx.makeImage()!
    imageCache[path] = img
    return img
}

// Classic 1990s MTV lower-left chyron:
// Unboxed stacked white Helvetica-Bold/Medium text with crisp broadcast drop shadow
// and a subtle feather-soft bottom-left vignette scrim that fades together with the text.
func makeMtvChyronCGImage(spec: MusicVideoSpec) -> CGImage {
    guard let ctx = CGContext(
        data: nil,
        width: width,
        height: height,
        bitsPerComponent: 8,
        bytesPerRow: width * 4,
        space: colorSpace,
        bitmapInfo: bitmapInfo
    ) else {
        fatalError("Cannot create MTV chyron CGContext")
    }

    // Subtle unboxed bottom-left radial scrim for broadcast legibility on bright scenes
    let gradColors = [
        CGColor(red: 0.0, green: 0.0, blue: 0.0, alpha: 0.56),
        CGColor(red: 0.0, green: 0.0, blue: 0.0, alpha: 0.24),
        CGColor(red: 0.0, green: 0.0, blue: 0.0, alpha: 0.0)
    ] as CFArray
    let gradLocations: [CGFloat] = [0.0, 0.45, 1.0]
    if let radial = CGGradient(colorsSpace: colorSpace, colors: gradColors, locations: gradLocations) {
        ctx.saveGState()
        ctx.scaleBy(x: 1.9, y: 0.72)
        ctx.drawRadialGradient(
            radial,
            startCenter: CGPoint(x: 240, y: 120),
            startRadius: 20,
            endCenter: CGPoint(x: 240, y: 120),
            endRadius: 560,
            options: [.drawsBeforeStartLocation]
        )
        ctx.restoreGState()
    }

    func drawShadowedLine(_ text: String, fontName: String, size: CGFloat, maxWidth: CGFloat, color: CGColor, x: CGFloat, y: CGFloat) {
        var fontSize = size
        var font = CTFontCreateWithName(fontName as CFString, fontSize, nil)
        var attrs: [NSAttributedString.Key: Any] = [
            NSAttributedString.Key(kCTFontAttributeName as String): font,
            NSAttributedString.Key(kCTForegroundColorAttributeName as String): color
        ]
        var line = CTLineCreateWithAttributedString(NSAttributedString(string: text, attributes: attrs))
        var widthPx = CGFloat(CTLineGetTypographicBounds(line, nil, nil, nil))
        while widthPx > maxWidth && fontSize > 17 {
            fontSize -= 1.0
            font = CTFontCreateWithName(fontName as CFString, fontSize, nil)
            attrs[NSAttributedString.Key(kCTFontAttributeName as String)] = font
            line = CTLineCreateWithAttributedString(NSAttributedString(string: text, attributes: attrs))
            widthPx = CGFloat(CTLineGetTypographicBounds(line, nil, nil, nil))
        }

        // Crisp 90s broadcast drop-shadow (hard offset + soft outer halo)
        ctx.saveGState()
        ctx.setShadow(
            offset: CGSize(width: 2.5, height: -2.5),
            blur: 5.5,
            color: CGColor(red: 0.0, green: 0.0, blue: 0.0, alpha: 0.92)
        )
        ctx.textPosition = CGPoint(x: x, y: y)
        CTLineDraw(line, ctx)
        ctx.restoreGState()
    }

    let leftX: CGFloat = 82.0
    let maxW: CGFloat = 1280.0

    let pureWhite = CGColor(red: 0.99, green: 0.99, blue: 1.0, alpha: 0.98)
    let warmWhite = CGColor(red: 0.93, green: 0.94, blue: 0.95, alpha: 0.94)
    let softGray  = CGColor(red: 0.82, green: 0.85, blue: 0.88, alpha: 0.88)

    // Classic 90s MTV 4-line lower-left stack (bottom-up CG coordinates):
    // Line 1 (top): Artist
    // Line 2:       "Song Title"
    // Line 3:       Album
    // Line 4 (bot): Label / Commons
    drawShadowedLine(spec.artist, fontName: "HelveticaNeue-Bold", size: 32, maxWidth: maxW, color: pureWhite, x: leftX, y: 186)
    drawShadowedLine("\"\(spec.songTitle)\"", fontName: "HelveticaNeue-Bold", size: 29, maxWidth: maxW, color: pureWhite, x: leftX, y: 145)
    drawShadowedLine(spec.albumTitle, fontName: "HelveticaNeue-Medium", size: 23, maxWidth: maxW, color: warmWhite, x: leftX, y: 108)
    drawShadowedLine(spec.labelLine, fontName: "HelveticaNeue", size: 20, maxWidth: maxW, color: softGray, x: leftX, y: 74)

    return ctx.makeImage()!
}

func smoothstep(_ edge0: Double, _ edge1: Double, _ x: Double) -> Double {
    if edge1 <= edge0 { return x >= edge1 ? 1.0 : 0.0 }
    let t = max(0.0, min(1.0, (x - edge0) / (edge1 - edge0)))
    return t * t * (3.0 - 2.0 * t)
}

func mtvChyronAlpha(t: Double, duration: Double) -> CGFloat {
    // Opening chyron: fade in 2.2..3.0s, hold until 11.2s, fade out 11.2..12.0s
    let openIn = smoothstep(2.2, 3.0, t)
    let openOut = 1.0 - smoothstep(11.2, 12.0, t)
    let openAlpha = openIn * openOut

    // Closing chyron: fade in (dur-12.5)..(dur-11.7), hold until (dur-3.3), fade out (dur-3.3)..(dur-2.5)
    let closeStart = max(14.0, duration - 12.5)
    let closeIn = smoothstep(closeStart, closeStart + 0.8, t)
    let closeOut = 1.0 - smoothstep(duration - 3.3, duration - 2.5, t)
    let closeAlpha = closeIn * closeOut

    return CGFloat(max(openAlpha, closeAlpha))
}

func transcodeToStandardAAC(srcPath: String, outAacPath: String) async throws -> Double {
    let dir = (outAacPath as NSString).deletingLastPathComponent
    try FileManager.default.createDirectory(atPath: dir, withIntermediateDirectories: true)
    try? FileManager.default.removeItem(atPath: outAacPath)

    let srcAsset = AVURLAsset(url: URL(fileURLWithPath: srcPath))
    let durCM = try await srcAsset.load(.duration)
    let durSec = CMTimeGetSeconds(durCM)

    guard let exporter = AVAssetExportSession(asset: srcAsset, presetName: AVAssetExportPresetAppleM4A) else {
        throw NSError(domain: "MusicVideo", code: 1, userInfo: [NSLocalizedDescriptionKey: "Cannot create AppleM4A exporter for \(srcPath)"])
    }
    exporter.outputURL = URL(fileURLWithPath: outAacPath)
    exporter.outputFileType = .m4a
    await exporter.export()
    if exporter.status != .completed {
        throw NSError(domain: "MusicVideo", code: 2, userInfo: [NSLocalizedDescriptionKey: "AAC export failed for \(srcPath): \(String(describing: exporter.error))"])
    }
    return durSec
}

func savePNG(_ cgImage: CGImage, to path: String) {
    let rep = NSBitmapImageRep(cgImage: cgImage)
    if let data = rep.representation(using: .png, properties: [:]) {
        let dir = (path as NSString).deletingLastPathComponent
        try? FileManager.default.createDirectory(atPath: dir, withIntermediateDirectories: true)
        try? data.write(to: URL(fileURLWithPath: path))
    }
}

func renderMusicVideo(spec: MusicVideoSpec, previewDir: String?) async throws {
    let tag = "\(spec.lang)_\(spec.code)"
    let aacPath = "/tmp/s2_music_aac/\(tag).m4a"
    let tempVideoPath = "/tmp/s2_music_\(tag)_silent.mp4"

    print("[\(tag)] Transcoding Opus-in-M4A -> standard stereo AAC: \(spec.audioPath)")
    let durationSec = try await transcodeToStandardAAC(srcPath: spec.audioPath, outAacPath: aacPath)

    let aacAsset = AVURLAsset(url: URL(fileURLWithPath: aacPath))
    let durationCM = try await aacAsset.load(.duration)

    try? FileManager.default.removeItem(atPath: tempVideoPath)
    try? FileManager.default.removeItem(atPath: spec.outputPath)

    let cgScenes = spec.scenes.map { loadNormalizedCGImage($0) }
    let chyronImg = makeMtvChyronCGImage(spec: spec)
    let sceneDur = durationSec / Double(cgScenes.count)

    let writer = try AVAssetWriter(outputURL: URL(fileURLWithPath: tempVideoPath), fileType: .mp4)
    let videoSettings: [String: Any] = [
        AVVideoCodecKey: AVVideoCodecType.h264,
        AVVideoWidthKey: width,
        AVVideoHeightKey: height,
        AVVideoCompressionPropertiesKey: [
            AVVideoAverageBitRateKey: 2_600_000,
            AVVideoMaxKeyFrameIntervalKey: 24,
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
    let previewFrameIdx = Int(6.0 * Double(fps))
    print(String(format: "[%@] Rendering %d frames at %d fps (%.2fs) — \"%@\"", tag, totalFrames, fps, durationSec, spec.songTitle))

    func drawSceneKenBurns(_ ctx: CGContext, img: CGImage, index: Int, progress: Double, alpha: CGFloat) {
        let p = CGFloat(max(0.0, min(1.0, progress)))
        let zoomIn = (index % 2 == 0)
        let scale: CGFloat = zoomIn ? (1.02 + 0.09 * p) : (1.11 - 0.09 * p)
        let panDir: CGFloat = (index % 3 == 0) ? 1.0 : ((index % 3 == 1) ? -1.0 : 0.45)
        let maxPanX = CGFloat(width) * 0.028
        let maxPanY = CGFloat(height) * 0.016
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
            let curIdx = min(cgScenes.count - 1, Int(t / sceneDur))
            let sceneStart = Double(curIdx) * sceneDur
            let sceneLocalT = max(0.0, t - sceneStart)
            let prog = min(1.0, sceneLocalT / max(1.0, sceneDur))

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

            // Smooth crossfade to next scene
            let timeLeftInScene = sceneDur - sceneLocalT
            if curIdx + 1 < cgScenes.count && timeLeftInScene < crossfadeSec {
                let fadeAlpha = CGFloat(smoothstep(0.0, crossfadeSec, crossfadeSec - timeLeftInScene))
                drawSceneKenBurns(ctx, img: cgScenes[curIdx + 1], index: curIdx + 1, progress: 0.0, alpha: fadeAlpha)
            }

            // Classic 90s MTV lower-left chyron at opening & closing
            let cAlpha = mtvChyronAlpha(t: t, duration: durationSec)
            if cAlpha > 0.004 {
                ctx.saveGState()
                ctx.setAlpha(cAlpha)
                ctx.interpolationQuality = .none
                ctx.draw(chyronImg, in: CGRect(x: 0, y: 0, width: width, height: height))
                ctx.restoreGState()
            }

            // Subtle cinema fade-in from black (0..1.2s) and fade-out to black (dur-2.0..dur)
            let fadeIn = smoothstep(0.0, 1.2, t)
            let fadeOut = 1.0 - smoothstep(durationSec - 2.0, durationSec, t)
            let blackout = 1.0 - min(fadeIn, fadeOut)
            if blackout > 0.004 {
                ctx.setFillColor(CGColor(red: 0.0, green: 0.0, blue: 0.0, alpha: CGFloat(blackout)))
                ctx.fill(CGRect(x: 0, y: 0, width: width, height: height))
            }

            if let pDir = previewDir, frameIdx == previewFrameIdx, (spec.code == "01") {
                if let snap = ctx.makeImage() {
                    savePNG(snap, to: "\(pDir)/mtv_preview_\(tag).png")
                }
            }

            CVPixelBufferUnlockBaseAddress(pixelBuffer, [])
            let pts = CMTime(value: CMTimeValue(frameIdx), timescale: fps)
            adaptor.append(pixelBuffer, withPresentationTime: pts)
        }
    }

    writerInput.markAsFinished()
    await writer.finishWriting()
    if writer.status != .completed {
        throw NSError(domain: "MusicVideo", code: 3, userInfo: [NSLocalizedDescriptionKey: "Video writer failed for \(tag): \(String(describing: writer.error))"])
    }

    let composition = AVMutableComposition()
    let videoAsset = AVURLAsset(url: URL(fileURLWithPath: tempVideoPath))

    let compVideoTrack = composition.addMutableTrack(withMediaType: .video, preferredTrackID: kCMPersistentTrackID_Invalid)!
    let srcVideoTrack = try await videoAsset.loadTracks(withMediaType: .video).first!
    try compVideoTrack.insertTimeRange(CMTimeRange(start: .zero, duration: durationCM), of: srcVideoTrack, at: .zero)

    let compAudioTrack = composition.addMutableTrack(withMediaType: .audio, preferredTrackID: kCMPersistentTrackID_Invalid)!
    let srcAudioTrack = try await aacAsset.loadTracks(withMediaType: .audio).first!
    try compAudioTrack.insertTimeRange(CMTimeRange(start: .zero, duration: durationCM), of: srcAudioTrack, at: .zero)

    guard let exporter = AVAssetExportSession(asset: composition, presetName: AVAssetExportPresetPassthrough) else {
        throw NSError(domain: "MusicVideo", code: 4, userInfo: [NSLocalizedDescriptionKey: "Cannot create Passthrough muxer for \(tag)"])
    }
    exporter.outputURL = URL(fileURLWithPath: spec.outputPath)
    exporter.outputFileType = .mp4
    await exporter.export()
    if exporter.status != .completed {
        throw NSError(domain: "MusicVideo", code: 5, userInfo: [NSLocalizedDescriptionKey: "Mux failed for \(tag): \(String(describing: exporter.error))"])
    }

    try? FileManager.default.removeItem(atPath: tempVideoPath)
    print("[\(tag)] SUCCESS -> \(spec.outputPath)")
}

let semaphore = DispatchSemaphore(value: 0)

Task {
    do {
        let args = Array(CommandLine.arguments.dropFirst())
        var langFilter: String? = nil
        var codeFilter: Set<String> = []
        var previewDir: String? = nil
        var aacOnly = false

        var i = 0
        while i < args.count {
            let a = args[i]
            if a == "--lang" && i + 1 < args.count {
                langFilter = args[i + 1]
                i += 2
            } else if a == "--preview-dir" && i + 1 < args.count {
                previewDir = args[i + 1]
                i += 2
            } else if a == "--aac-only" {
                aacOnly = true
                i += 1
            } else if a == "en" || a == "pt-br" {
                langFilter = a
                i += 1
            } else {
                codeFilter.insert(a)
                i += 1
            }
        }

        let selected = allMusicVideos.filter { spec in
            if let lf = langFilter, spec.lang != lf { return false }
            if !codeFilter.isEmpty && !codeFilter.contains(spec.code) { return false }
            return true
        }

        print("Starting Season 2 Music Video batch: \(selected.count) video(s)...")
        for spec in selected {
            if aacOnly {
                let tag = "\(spec.lang)_\(spec.code)"
                let dur = try await transcodeToStandardAAC(srcPath: spec.audioPath, outAacPath: "/tmp/s2_music_aac/\(tag).m4a")
                print(String(format: "[%@] AAC ready (%.2fs)", tag, dur))
            } else {
                try await renderMusicVideo(spec: spec, previewDir: previewDir)
            }
        }
        print("ALL \(selected.count) SEASON 2 MUSIC VIDEO TASKS COMPLETED SUCCESSFULLY.")
        semaphore.signal()
    } catch {
        print("FATAL ERROR: \(error)")
        exit(1)
    }
}

semaphore.wait()
