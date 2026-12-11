import Foundation
import AVFoundation
import Accelerate

struct SegmentSpec {
    let label: String
    let path: String
    let startSec: Double
    let endSec: Double
    let pitchCents: Float
    let rate: Float
    let targetRMSdB: Double
    let crossfadeInSec: Double
}

let segments: [SegmentSpec] = [
    // 1. Bright brass orchestral fanfare intro from PT
    SegmentSpec(
        label: "Intro Fanfare (PT orch)",
        path: "doc/podcast/season3/frankenstein/pt.mp3",
        startSec: 0.00,
        endSec: 15.65,
        pitchCents: 122.0,
        rate: 0.977,
        targetRMSdB: -16.5,
        crossfadeInSec: 0.0
    ),
    // 2. French Verse 1 + Chorus 1a ("Debout ! les damnés de la terre...")
    SegmentSpec(
        label: "Verse 1 + Chorus (FR)",
        path: "doc/podcast/season3/frankenstein/fr.mp3",
        startSec: 0.85,
        endSec: 48.20,
        pitchCents: -200.0,
        rate: 1.000,
        targetRMSdB: -15.5,
        crossfadeInSec: 0.22
    ),
    // 3. American English Verse 2 + Chorus 2a ("We want no condescending saviors...")
    SegmentSpec(
        label: "Verse 2 + Chorus (EN)",
        path: "doc/podcast/season3/frankenstein/en_us_slice.m4a",
        startSec: 114.75,
        endSec: 162.90,
        pitchCents: 90.0,
        rate: 1.012,
        targetRMSdB: -15.5,
        crossfadeInSec: 0.22
    ),
    // 4. Brazilian Portuguese Verse 2 + Chorus ("Senhores, patrões... A Terra-Mãe livre e comum!")
    SegmentSpec(
        label: "Verse 2 + Chorus (PT-BR)",
        path: "doc/podcast/season3/frankenstein/pt.mp3",
        startSec: 65.20,
        endSec: 112.10,
        pitchCents: 122.0,
        rate: 0.977,
        targetRMSdB: -15.5,
        crossfadeInSec: 0.16
    ),
    // 5. Grand Finale Double Chorus + Ritardando Brass Cadence (FR)
    SegmentSpec(
        label: "Grand Finale Double Chorus + Cadence (FR)",
        path: "doc/podcast/season3/frankenstein/fr.mp3",
        startSec: 162.35,
        endSec: 199.00,
        pitchCents: -200.0,
        rate: 1.000,
        targetRMSdB: -14.8,
        crossfadeInSec: 0.16
    )
]

let sampleRate: Double = 44100.0
let renderFormat = AVAudioFormat(standardFormatWithSampleRate: sampleRate, channels: 2)!

func renderTimePitchSegment(_ spec: SegmentSpec) throws -> (left: [Float], right: [Float]) {
    let srcFile = try AVAudioFile(forReading: URL(fileURLWithPath: spec.path))
    let srcSR = srcFile.processingFormat.sampleRate
    let startFrame = AVAudioFramePosition(spec.startSec * srcSR)
    let endFrame = min(AVAudioFramePosition(spec.endSec * srcSR), srcFile.length)
    let frameCount = AVAudioFrameCount(max(0, endFrame - startFrame))

    // Read raw slice into PCM buffer
    let rawBuf = AVAudioPCMBuffer(pcmFormat: srcFile.processingFormat, frameCapacity: frameCount)!
    srcFile.framePosition = startFrame
    try srcFile.read(into: rawBuf, frameCount: frameCount)

    // Remove any DC offset in rawBuf before time/pitch processing
    let chCount = Int(rawBuf.format.channelCount)
    let nRaw = Int(rawBuf.frameLength)
    for c in 0..<chCount {
        let ptr = rawBuf.floatChannelData![c]
        var mean: Float = 0
        vDSP_meanv(ptr, 1, &mean, vDSP_Length(nRaw))
        var negMean = -mean
        vDSP_vsadd(ptr, 1, &negMean, ptr, 1, vDSP_Length(nRaw))
    }

    // Offline AVAudioEngine with AVAudioUnitTimePitch
    let engine = AVAudioEngine()
    let player = AVAudioPlayerNode()
    let timePitch = AVAudioUnitTimePitch()
    timePitch.pitch = spec.pitchCents
    timePitch.rate = spec.rate
    timePitch.overlap = 8.0

    engine.attach(player)
    engine.attach(timePitch)
    engine.connect(player, to: timePitch, format: rawBuf.format)
    engine.connect(timePitch, to: engine.mainMixerNode, format: renderFormat)

    let maxFrames: AVAudioFrameCount = 4096
    try engine.enableManualRenderingMode(.offline, format: renderFormat, maximumFrameCount: maxFrames)
    try engine.start()

    player.scheduleBuffer(rawBuf, at: nil, options: [], completionHandler: nil)
    player.play()

    let expectedOutFrames = Int(ceil(Double(nRaw) / Double(spec.rate) * (sampleRate / srcSR)))
    let outBuf = AVAudioPCMBuffer(pcmFormat: renderFormat, frameCapacity: maxFrames)!
    var left: [Float] = []
    var right: [Float] = []
    left.reserveCapacity(expectedOutFrames + 4096)
    right.reserveCapacity(expectedOutFrames + 4096)

    // Account for AVAudioUnitTimePitch small internal latency by rendering slightly past expectedOutFrames and trimming leading near-silence
    let totalToRender = expectedOutFrames + 4096
    var rendered = 0
    while rendered < totalToRender {
        let chunk = AVAudioFrameCount(min(Int(maxFrames), totalToRender - rendered))
        let status = try engine.renderOffline(chunk, to: outBuf)
        if status == .error { throw NSError(domain: "Render", code: 1) }
        let n = Int(outBuf.frameLength)
        let lPtr = outBuf.floatChannelData![0]
        let rPtr = outBuf.floatChannelData![1]
        for i in 0..<n {
            left.append(lPtr[i])
            right.append(rPtr[i])
        }
        rendered += n
    }
    engine.stop()

    // Trim AVAudioUnitTimePitch leading latency (first sample > 0.002) and exact expectedOutFrames
    var trimStart = 0
    let maxTrim = min(3500, left.count / 4)
    while trimStart < maxTrim && abs(left[trimStart]) < 0.0015 && abs(right[trimStart]) < 0.0015 {
        trimStart += 1
    }
    let trimEnd = min(left.count, trimStart + expectedOutFrames)
    var lOut = Array(left[trimStart..<trimEnd])
    var rOut = Array(right[trimStart..<trimEnd])

    // Normalize RMS loudness to targetRMSdB
    var rmsL: Float = 0, rmsR: Float = 0
    vDSP_rmsqv(lOut, 1, &rmsL, vDSP_Length(lOut.count))
    vDSP_rmsqv(rOut, 1, &rmsR, vDSP_Length(rOut.count))
    let curRMS = Double(sqrt((rmsL * rmsL + rmsR * rmsR) * 0.5))
    let targetLin = pow(10.0, spec.targetRMSdB / 20.0)
    var gain = Float(targetLin / max(curRMS, 1e-6))
    vDSP_vsmul(lOut, 1, &gain, &lOut, 1, vDSP_Length(lOut.count))
    vDSP_vsmul(rOut, 1, &gain, &rOut, 1, vDSP_Length(rOut.count))

    print(String(format: "Rendered %-42@ | %5.2fs | pitch %+5.0fc | rate %.3fx | gain %+4.1fdB",
                 spec.label, Double(lOut.count) / sampleRate, spec.pitchCents, spec.rate, 20.0 * log10(Double(gain))))
    return (lOut, rOut)
}

do {
    var mixL: [Float] = []
    var mixR: [Float] = []

    for seg in segments {
        let (segL, segR) = try renderTimePitchSegment(seg)
        if mixL.isEmpty {
            mixL = segL
            mixR = segR
            // Tiny 20ms fade-in at very start
            let fi = min(882, mixL.count)
            for i in 0..<fi {
                let g = Float(i) / Float(fi)
                mixL[i] *= g
                mixR[i] *= g
            }
        } else {
            let xfade = min(Int(seg.crossfadeInSec * sampleRate), min(mixL.count, segL.count))
            let startIdx = mixL.count - xfade
            // Equal-power cosine/sine crossfade
            for i in 0..<xfade {
                let p = Double(i) / Double(max(1, xfade - 1))
                let gOut = Float(cos(p * Double.pi * 0.5))
                let gIn = Float(sin(p * Double.pi * 0.5))
                mixL[startIdx + i] = mixL[startIdx + i] * gOut + segL[i] * gIn
                mixR[startIdx + i] = mixR[startIdx + i] * gOut + segR[i] * gIn
            }
            mixL.append(contentsOf: segL[xfade...])
            mixR.append(contentsOf: segR[xfade...])
        }
    }

    // Gentle 1.5s fade-out at the very end
    let fo = min(Int(1.5 * sampleRate), mixL.count)
    let foStart = mixL.count - fo
    for i in 0..<fo {
        let g = Float(cos((Double(i) / Double(fo)) * Double.pi * 0.5))
        mixL[foStart + i] *= g
        mixR[foStart + i] *= g
    }

    // Soft tanh peak limiter (prevents any digital clipping above -0.5 dBFS)
    let ceiling: Float = 0.94
    for i in 0..<mixL.count {
        if abs(mixL[i]) > ceiling { mixL[i] = ceiling * tanh(mixL[i] / ceiling) }
        if abs(mixR[i]) > ceiling { mixR[i] = ceiling * tanh(mixR[i] / ceiling) }
    }

    let wavPath = "/tmp/27_frankenstein_internationale.wav"
    let wavURL = URL(fileURLWithPath: wavPath)
    try? FileManager.default.removeItem(at: wavURL)
    let outFile = try AVAudioFile(forWriting: wavURL, settings: [
        AVFormatIDKey: kAudioFormatLinearPCM,
        AVSampleRateKey: sampleRate,
        AVNumberOfChannelsKey: 2,
        AVLinearPCMBitDepthKey: 16,
        AVLinearPCMIsFloatKey: false,
        AVLinearPCMIsBigEndianKey: false,
        AVLinearPCMIsNonInterleaved: false
    ])
    let chunkSize = 65536
    var offset = 0
    while offset < mixL.count {
        let n = min(chunkSize, mixL.count - offset)
        let buf = AVAudioPCMBuffer(pcmFormat: renderFormat, frameCapacity: AVAudioFrameCount(n))!
        buf.frameLength = AVAudioFrameCount(n)
        let lPtr = buf.floatChannelData![0]
        let rPtr = buf.floatChannelData![1]
        for i in 0..<n {
            lPtr[i] = mixL[offset + i]
            rPtr[i] = mixR[offset + i]
        }
        try outFile.write(from: buf)
        offset += n
    }
    print(String(format: "\nSUCCESS: Stitched %.2f seconds (%.2f min) -> %@", Double(mixL.count)/sampleRate, Double(mixL.count)/sampleRate/60.0, wavPath))
} catch {
    print("FATAL: \(error)")
    exit(1)
}
