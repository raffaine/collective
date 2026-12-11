#!/usr/bin/env python3
"""Compose Episode 01 Act II graphic novel pages (10-18) from verified 35mm cinema stills."""

from pathlib import Path
import math
import subprocess

ROOT = Path("/Users/raffaine/dev/collective/doc/living_biomes/renders/ep01")
SHOTS = ROOT / "act2/shots"
PAGES = ROOT / "act2/pages"
ARTIFACT_DIR = Path("/Users/raffaine/.gemini/antigravity/brain/d418e291-b541-4fa1-ade8-b489c644ed1e/ep01_act2_pages")

MAGICK = "/opt/homebrew/bin/magick"
FONT = "/System/Library/Fonts/Avenir Next.ttc"
SFX_FONT = "/System/Library/Fonts/Supplemental/Arial Bold Italic.ttf"

WARM_PAPER = "#EFEAE0"
BORDER = "#0A0C0E"


def wrap_lines(text: str, max_chars: int = 26) -> list[str]:
    words = text.split()
    lines, cur = [], []
    for w in words:
        cand = " ".join(cur + [w])
        if len(cand) <= max_chars or not cur:
            cur.append(w)
        else:
            lines.append(" ".join(cur))
            cur = [w]
    if cur:
        lines.append(" ".join(cur))
    return lines


def caption_cmds(text: str, x1: int, y1: int, max_chars: int = 34, pt: int = 18) -> list[str]:
    """Crisp cream rectangular narration box for offscreen or POV speaker lines."""
    lines = wrap_lines(text, max_chars=max_chars)
    max_len = max(len(l) for l in lines)
    w = max(210, int(max_len * pt * 0.52) + 32)
    h = max(40, int(len(lines) * pt * 1.32) + 20)
    x2, y2 = x1 + w, y1 + h
    cx, cy = (x1 + x2) // 2, (y1 + y2) // 2
    ox, oy = cx - 700, cy - 1050
    sx = f"+{ox}" if ox >= 0 else str(ox)
    sy = f"+{oy}" if oy >= 0 else str(oy)
    return [
        "-fill", "#F5F2E9", "-stroke", BORDER, "-strokewidth", "3",
        "-draw", f"rectangle {x1},{y1} {x2},{y2}",
        "-font", FONT, "-pointsize", str(pt), "-fill", "#111315", "-stroke", "none",
        "-gravity", "center", "-annotate", f"{sx}{sy}", "\n".join(lines),
    ]


def balloon_cmds(
    text: str,
    cx: int,
    cy: int,
    tx: int,
    ty: int,
    max_chars: int = 26,
    pt: int = 19,
) -> list[str]:
    lines = wrap_lines(text, max_chars=max_chars)
    max_len = max(len(l) for l in lines)
    rx = max(115, int(max_len * pt * 0.30) + 42)
    ry = max(40, int(len(lines) * pt * 0.72) + 24)

    dx, dy = tx - cx, ty - cy
    dist = math.hypot(dx, dy) or 1.0
    ux, uy = dx / dist, dy / dist
    px, py = -uy, ux
    bx1 = int(cx + ux * (rx * 0.45) + px * 13)
    by1 = int(cy + uy * (ry * 0.45) + py * 13)
    bx2 = int(cx + ux * (rx * 0.45) - px * 13)
    by2 = int(cy + uy * (ry * 0.45) - py * 13)

    ox, oy = cx - 700, cy - 1050
    sx = f"+{ox}" if ox >= 0 else str(ox)
    sy = f"+{oy}" if oy >= 0 else str(oy)

    return [
        "-fill", "#FFFFFF", "-stroke", BORDER, "-strokewidth", "3",
        "-draw", f"polygon {bx1},{by1} {bx2},{by2} {tx},{ty}",
        "-draw", f"ellipse {cx},{cy} {rx},{ry} 0,360",
        "-fill", "#FFFFFF", "-stroke", "none",
        "-draw", f"ellipse {cx},{cy} {rx - 2},{ry - 2} 0,360",
        "-draw", f"polygon {bx1},{by1} {bx2},{by2} {tx},{ty}",
        "-font", FONT, "-pointsize", str(pt), "-fill", "#111315", "-stroke", "none",
        "-gravity", "center", "-annotate", f"{sx}{sy}", "\n".join(lines),
    ]


def linked_balloons_cmds(
    t1: str, c1x: int, c1y: int,
    t2: str, c2x: int, c2y: int,
    tx: int, ty: int,
    tail_from: int = 1,
    max_chars: int = 22,
    pt: int = 16,
) -> list[str]:
    l1 = wrap_lines(t1, max_chars)
    l2 = wrap_lines(t2, max_chars)
    rx1 = max(105, int(max(len(l) for l in l1) * pt * 0.30) + 36)
    ry1 = max(36, int(len(l1) * pt * 0.72) + 22)
    rx2 = max(105, int(max(len(l) for l in l2) * pt * 0.30) + 36)
    ry2 = max(36, int(len(l2) * pt * 0.72) + 22)

    dx_b, dy_b = c2x - c1x, c2y - c1y
    d_b = math.hypot(dx_b, dy_b) or 1.0
    pbx, pby = -dy_b / d_b * 10, dx_b / d_b * 10
    link_poly = f"polygon {int(c1x+pbx)},{int(c1y+pby)} {int(c1x-pbx)},{int(c1y-pby)} {int(c2x-pbx)},{int(c2y-pby)} {int(c2x+pbx)},{int(c2y+pby)}"

    scx, scy, srx, sry = (c1x, c1y, rx1, ry1) if tail_from == 1 else (c2x, c2y, rx2, ry2)
    dx, dy = tx - scx, ty - scy
    dist = math.hypot(dx, dy) or 1.0
    ux, uy = dx / dist, dy / dist
    px, py = -uy, ux
    bx1, by1 = int(scx + ux * (srx * 0.45) + px * 12), int(scy + uy * (sry * 0.45) + py * 12)
    bx2, by2 = int(scx + ux * (srx * 0.45) - px * 12), int(scy + uy * (sry * 0.45) - py * 12)

    def off(cx: int, cy: int) -> str:
        ox, oy = cx - 700, cy - 1050
        sx = f"+{ox}" if ox >= 0 else str(ox)
        sy = f"+{oy}" if oy >= 0 else str(oy)
        return f"{sx}{sy}"

    return [
        "-fill", "#FFFFFF", "-stroke", BORDER, "-strokewidth", "3",
        "-draw", link_poly,
        "-draw", f"polygon {bx1},{by1} {bx2},{by2} {tx},{ty}",
        "-draw", f"ellipse {c1x},{c1y} {rx1},{ry1} 0,360",
        "-draw", f"ellipse {c2x},{c2y} {rx2},{ry2} 0,360",
        "-fill", "#FFFFFF", "-stroke", "none",
        "-draw", link_poly,
        "-draw", f"ellipse {c1x},{c1y} {rx1 - 2},{ry1 - 2} 0,360",
        "-draw", f"ellipse {c2x},{c2y} {rx2 - 2},{ry2 - 2} 0,360",
        "-draw", f"polygon {bx1},{by1} {bx2},{by2} {tx},{ty}",
        "-font", FONT, "-pointsize", str(pt), "-fill", "#111315", "-stroke", "none",
        "-gravity", "center", "-annotate", off(c1x, c1y), "\n".join(l1),
        "-annotate", off(c2x, c2y), "\n".join(l2),
    ]


def sfx_cmds(label: str, x: int, y: int, pt: int = 24, angle: int = 0) -> list[str]:
    geom = f"{angle}x{angle}+{x}+{y}"
    return [
        "-font", SFX_FONT, "-pointsize", str(pt), "-gravity", "northwest",
        "-fill", BORDER, "-stroke", BORDER, "-strokewidth", "5",
        "-annotate", geom, label,
        "-fill", "#F7F4EC", "-stroke", "none",
        "-annotate", geom, label,
    ]


def build_page(
    page_num: int,
    bg: str,
    panels: list[tuple[str, int, int, int, int, str]],
    overlays: list[str],
) -> None:
    cmd = [MAGICK, "-size", "1400x2100", f"xc:{bg}"]
    for shot_name, x, y, w, h, grav in panels:
        cmd += [
            "(", str(SHOTS / shot_name), "-resize", f"{w}x{h}^", "-gravity", grav, "-extent", f"{w}x{h}", "+repage", ")",
            "-gravity", "northwest", "-geometry", f"+{x}+{y}", "-composite",
        ]
    cmd += ["-fill", "none", "-stroke", BORDER, "-strokewidth", "3"]
    for _, x, y, w, h, _ in panels:
        cmd += ["-draw", f"rectangle {x},{y} {x + w},{y + h}"]
    cmd += overlays
    out = PAGES / f"page_{page_num:02d}.jpg"
    cmd += ["-quality", "93", str(out)]
    subprocess.run(cmd, check=True)
    subprocess.run(["cp", str(out), str(ARTIFACT_DIR / f"page_{page_num:02d}.jpg")], check=True)
    print(f"Built {out.name}")


T3 = [(54, 48, 1292, 648), (54, 724, 1292, 648), (54, 1400, 1292, 648)]
W1_B2 = [(54, 56, 1292, 1140), (54, 1224, 632, 820), (714, 1224, 632, 820)]
T2_W1 = [(54, 56, 632, 820), (714, 56, 632, 820), (54, 904, 1292, 1140)]
S2 = [(54, 96, 1292, 880), (54, 1024, 1292, 880)]


def run_all() -> None:
    PAGES.mkdir(parents=True, exist_ok=True)
    ARTIFACT_DIR.mkdir(parents=True, exist_ok=True)

    # Page 10 (W1_B2): Seven-Story Dollhouse Cabinet & Layer 1 Hatch
    build_page(
        10, WARM_PAPER,
        [("shot_025.jpg", *W1_B2[0], "center"), ("shot_026.jpg", *W1_B2[1], "center"), ("shot_027.jpg", *W1_B2[2], "center")],
        balloon_cmds("Why don't five friends stall out? Because every layer solves one real headache without asking for saints.", 265, 225, 265, 390, 22, 17)
        + sfx_cmds("SWISH", 185, 1030, 24, 353)
        + balloon_cmds("Wait—we actually fit inside this?", 290, 1300, 465, 1390, 20, 17)
        + caption_cmds("MAYA: Layer One A: soil, water, sunlight, forty-eight-volt copper, and twenty-year salvaged silicon.", 734, 1244, 34, 15),
    )

    # Page 11 (T3): Layer 1B Oasis Re rehearsal
    build_page(
        11, WARM_PAPER,
        [("shot_028.jpg", *T3[0], "center"), ("shot_029.jpg", *T3[1], "center"), ("shot_030.jpg", *T3[2], "center")],
        balloon_cmds("And Layer One B is Oasis: a rehearsal twin where you break bad plans before touching real pipes.", 685, 165, 515, 190, 26, 18)
        + sfx_cmds("PING!", 960, 1015, 24, 353)
        + caption_cmds("THEO: Better to soak plywood on Tuesday than freeze real kids in November.", 785, 745, 36, 17)
        + balloon_cmds("When Oasis proves an exit route works, five neighbors stop guessing and start building.", 1140, 1565, 1020, 1545, 22, 17),
    )

    # Page 12 (T3): Layer 2 Hardware Reflex & Layer 3 Soup-Pan Ledger
    build_page(
        12, WARM_PAPER,
        [("shot_031.jpg", *T3[0], "center"), ("shot_032.jpg", *T3[1], "center"), ("shot_033.jpg", *T3[2], "center")],
        balloon_cmds("Layer Two: hardware safety in ten milliseconds and whole-number units so rounding bugs never hide a hazard.", 515, 135, 625, 200, 27, 17)
        + sfx_cmds("SNAP-THUNK", 185, 535, 22, 354)
        + balloon_cmds("Neurath's ledger in real life. Kilojoules, steel pans, standard bolts, zero fake points.", 235, 865, 430, 895, 23, 18)
        + sfx_cmds("CLINK", 665, 1265, 22, 355)
        + balloon_cmds("Rule one of Layer Three: feeding a neighbor or rocking a baby never earns or owes a dime.", 1145, 1555, 955, 1555, 23, 18),
    )

    # Page 13 (T3): Layer 4 Orchestrator & Layer 5 V=1+R Governance
    build_page(
        13, WARM_PAPER,
        [("shot_034.jpg", *T3[0], "center"), ("shot_035.jpg", *T3[1], "center"), ("shot_036.jpg", *T3[2], "center")],
        sfx_cmds("HUM...", 105, 345, 22, 355)
        + balloon_cmds("Layer Four: deterministic workflows that step down automatically to whatever old tools your block actually owns.", 1145, 165, 1015, 205, 24, 17)
        + balloon_cmds("Wait—why won't these slide?", 265, 875, 485, 890, 20, 19)
        + sfx_cmds("SCRAPE", 535, 1300, 20, 356)
        + caption_cmds("MAYA: Layer Five: everyone starts with floor seat one, mature steady systems lock calm, and external cash buys zero votes.", 785, 1422, 44, 17),
    )

    # Page 14 (T2_W1): Layer 6 Privacy by Non-Existence & The Threshold Lens
    build_page(
        14, WARM_PAPER,
        [("shot_037.jpg", *T2_W1[0], "center"), ("shot_038.jpg", *T2_W1[1], "center"), ("shot_039.jpg", *T2_W1[2], "center")],
        sfx_cmds("CLACK", 435, 610, 22, 354)
        + linked_balloons_cmds(
            "If someone seizes or loses a neighborhood phone, what names, balances, or chats fall out?", 195, 630,
            "None. Privacy is not a promise on paper; surveillance is not even wired into Layer Six.", 195, 785,
            250, 410, tail_from=1, max_chars=23, pt=15
        )
        + caption_cmds("THEO: So my clinic note or sleep score sits on this piece of wood in my own pocket?", 736, 76, 36, 16)
        + sfx_cmds("CHIME", 1070, 1420, 24, 354)
        + caption_cmds("MAYA: One doorway called The Threshold Lens connects every neighborhood tool while leaving zero permanent phone traces behind.", 76, 1922, 64, 17),
    )

    # Page 15 (W1_B2): Layer 7 & TIER_1_MINIMAL_SPROUT_5X Unboxing
    build_page(
        15, WARM_PAPER,
        [("shot_040.jpg", *W1_B2[0], "center"), ("shot_041.jpg", *W1_B2[1], "center"), ("shot_042.jpg", *W1_B2[2], "center")],
        balloon_cmds("Layer Seven wraps lawful co-ops and land trusts around five quiet boxes drawing fifteen to forty-five watts apiece.", 265, 165, 345, 250, 24, 17)
        + sfx_cmds("THUD", 585, 1085, 24, 354)
        + sfx_cmds("POP! POP!", 480, 1595, 22, 353)
        + caption_cmds("MAYA: Three-of-five storage shards mean even if two friends ignore admin or turn off their shelf box, the neighborhood kitchen, health files, and local mesh keep running cleanly without missing a beat.", 70, 1900, 56, 14)
        + caption_cmds("THEO: Never turn one tiny village server into another giant corporate warehouse. Fed outward instead.", 734, 1928, 36, 15),
    )

    # Page 16 (S2): 25-Scenario Compass Wall (Waves A-C)
    build_page(
        16, WARM_PAPER,
        [("shot_043.jpg", *S2[0], "center"), ("shot_044.jpg", *S2[1], "center")],
        balloon_cmds("Every stack guides twenty-five practical scenarios. Let's sprint down the whole compass before lunch.", 295, 200, 255, 315, 25, 18)
        + sfx_cmds("RIP-WHOOSH", 445, 865, 24, 354)
        + sfx_cmds("CLACK-CLACK-CLACK", 1030, 1785, 20, 355)
        + balloon_cmds("Wave A paces burnout, Wave B feeds and moves us, Wave C shields kids, learners, and land.", 515, 1280, 745, 1320, 24, 18),
    )

    # Page 17 (S2): Waves D & E
    build_page(
        17, WARM_PAPER,
        [("shot_045.jpg", *S2[0], "center"), ("shot_046.jpg", *S2[1], "center")],
        sfx_cmds("CLACK", 1110, 625, 24, 353)
        + balloon_cmds("Wave D closes material loops: nothing gets buried or burned poisoned while timber joints unbolt cleanly decades later.", 1075, 170, 845, 310, 26, 17)
        + sfx_cmds("CLICK!", 895, 1295, 22, 353)
        + balloon_cmds("Wait—publishing failed tests gets equal respect? Half of science would heal overnight.", 245, 1265, 395, 1295, 24, 18),
    )

    # Page 18 (S2): Waves F-G (Chi to Omega) & Sea Wind
    build_page(
        18, WARM_PAPER,
        [("shot_047.jpg", *S2[0], "center"), ("shot_048.jpg", *S2[1], "center")],
        balloon_cmds("Wave F protects health without handcuffs, opens doors in storms, honors elders, and clears suspicions calmly.", 940, 165, 895, 375, 27, 17)
        + sfx_cmds("CLANK!", 375, 1515, 24, 353)
        + balloon_cmds("Okay, twenty-five doors make sense. Where on earth do we actually build all this?", 1125, 1235, 785, 1295, 24, 18),
    )


if __name__ == "__main__":
    run_all()
