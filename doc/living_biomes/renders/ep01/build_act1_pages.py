#!/usr/bin/env python3
"""Compose Episode 01 Act I prestige photorealistic graphic novel pages (03..09) via ImageMagick."""
import math
import subprocess
from pathlib import Path

ROOT = Path("/Users/raffaine/dev/collective/doc/living_biomes/renders/ep01/act1_poc")
SHOTS = ROOT / "shots"
PAGES = ROOT / "pages"
LOOKDEV = Path("/Users/raffaine/.gemini/antigravity/brain/d418e291-b541-4fa1-ade8-b489c644ed1e/ep01_act1_pages")
LOOKDEV.mkdir(parents=True, exist_ok=True)
PAGES.mkdir(parents=True, exist_ok=True)

MAGICK = "/opt/homebrew/bin/magick"
FONT = "/System/Library/Fonts/Avenir Next.ttc"
SFX_FONT = "/System/Library/Fonts/Supplemental/Arial Bold Italic.ttf"

DARK_SLATE = "#1E2730"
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


def caption_cmds(text: str, x1: int, y1: int, max_chars: int = 34, pt: int = 20) -> list[str]:
    """Crisp cream rectangular narration box for offscreen speaker lines."""
    lines = wrap_lines(text, max_chars=max_chars)
    max_len = max(len(l) for l in lines)
    w = max(240, int(max_len * pt * 0.52) + 34)
    h = max(44, int(len(lines) * pt * 1.32) + 22)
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
    max_chars: int = 27,
    pt: int = 21,
) -> list[str]:
    lines = wrap_lines(text, max_chars=max_chars)
    max_len = max(len(l) for l in lines)
    rx = max(130, int(max_len * pt * 0.30) + 46)
    ry = max(44, int(len(lines) * pt * 0.72) + 28)

    dx, dy = tx - cx, ty - cy
    dist = math.hypot(dx, dy) or 1.0
    ux, uy = dx / dist, dy / dist
    px, py = -uy, ux
    bx1 = int(cx + ux * (rx * 0.45) + px * 15)
    by1 = int(cy + uy * (ry * 0.45) + py * 15)
    bx2 = int(cx + ux * (rx * 0.45) - px * 15)
    by2 = int(cy + uy * (ry * 0.45) - py * 15)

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
    tail_from: int = 2,
    max_chars: int = 26,
    pt: int = 20,
) -> list[str]:
    l1 = wrap_lines(t1, max_chars)
    l2 = wrap_lines(t2, max_chars)
    rx1 = max(125, int(max(len(l) for l in l1) * pt * 0.30) + 42)
    ry1 = max(42, int(len(l1) * pt * 0.72) + 26)
    rx2 = max(125, int(max(len(l) for l in l2) * pt * 0.30) + 42)
    ry2 = max(42, int(len(l2) * pt * 0.72) + 26)

    dx_b, dy_b = c2x - c1x, c2y - c1y
    d_b = math.hypot(dx_b, dy_b) or 1.0
    pbx, pby = -dy_b / d_b * 11, dx_b / d_b * 11
    link_poly = f"polygon {int(c1x+pbx)},{int(c1y+pby)} {int(c1x-pbx)},{int(c1y-pby)} {int(c2x-pbx)},{int(c2y-pby)} {int(c2x+pbx)},{int(c2y+pby)}"

    scx, scy, srx, sry = (c1x, c1y, rx1, ry1) if tail_from == 1 else (c2x, c2y, rx2, ry2)
    dx, dy = tx - scx, ty - scy
    dist = math.hypot(dx, dy) or 1.0
    ux, uy = dx / dist, dy / dist
    px, py = -uy, ux
    bx1, by1 = int(scx + ux * (srx * 0.45) + px * 15), int(scy + uy * (sry * 0.45) + py * 15)
    bx2, by2 = int(scx + ux * (srx * 0.45) - px * 15), int(scy + uy * (sry * 0.45) - py * 15)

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


def sfx_cmds(label: str, x: int, y: int, pt: int = 26, angle: int = 0) -> list[str]:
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
    subprocess.run(["cp", str(out), str(LOOKDEV / f"page_{page_num:02d}.jpg")], check=True)
    print(f"Built {out.name}")


T3 = [(54, 48, 1292, 648), (54, 724, 1292, 648), (54, 1400, 1292, 648)]
S2 = [(54, 96, 1292, 880), (54, 1024, 1292, 880)]


def run_all() -> None:
    # Page 03: Maya balloon cleared right of Theo's head
    build_page(
        3, DARK_SLATE,
        [("shot_007.jpg", *T3[0], "center"), ("shot_008.jpg", *T3[1], "center"), ("shot_009.jpg", *T3[2], "center")],
        balloon_cmds("Exhaustion is not a personal flaw or a shortage of breathing apps. It is thermodynamics.", 585, 165, 515, 255, 26, 19)
        + sfx_cmds("CREAK-CLANK", 985, 575, 24, 354)
        + linked_balloons_cmds(
            "Byung-Chul Han nailed it: nobody cracks a whip behind us anymore.", 580, 825,
            "We run our own quota until we collapse, then pay rent on the cure.", 650, 965,
            355, 920, tail_from=1, max_chars=26, pt=19
        )
        + balloon_cmds("Mark Fisher called that Capitalist Realism. Yet imagination failed only because infrastructure locked the exit.", 300, 1545, 550, 1615, 26, 20),
    )

    # Page 04: 011 shifted slightly right, 012 stacked vertically on LEFT away from Theo's eyes
    build_page(
        4, DARK_SLATE,
        [("shot_010.jpg", *T3[0], "center"), ("shot_011.jpg", *T3[1], "center"), ("shot_012.jpg", *T3[2], "center")],
        balloon_cmds("First rift, diagnosed by Marx: strip nitrogen from living soil, flush it into dead water.", 950, 175, 580, 195, 27, 20)
        + balloon_cmds("Second rift: strip-mine our attention and hide the e-waste mines behind slick glass.", 1120, 845, 985, 960, 24, 19)
        + linked_balloons_cmds(
            "Alright, people saw that treadmill a hundred years ago and tried smashing it.", 300, 1525,
            "Why did those revolutions freeze right back into top-down bosses?", 300, 1705,
            565, 1615, tail_from=1, max_chars=25, pt=19
        ),
    )

    # Page 05: Offscreen Theo & Maya narration lines rendered cleanly as rectangular narration boxes!
    build_page(
        5, DARK_SLATE,
        [("shot_013.jpg", *T3[0], "center"), ("shot_014.jpg", *T3[1], "center"), ("shot_015.jpg", *T3[2], "center")],
        balloon_cmds("Three historical traps. Open Door One and watch what happens when you smash logistics overnight.", 695, 165, 540, 225, 27, 20)
        + sfx_cmds("CRACK!", 860, 1020, 28, 352)
        + caption_cmds("THEO (OFFSCREEN): A survival vacuum. People freeze while supply lines vanish in forty-eight hours.", 815, 755, 34, 19)
        + caption_cmds("MAYA (OFFSCREEN): Arendt saw armies rush into that void, and Trotsky watched committees become landlords.", 80, 1425, 36, 18)
        + caption_cmds("Once emergency powers lose a clock, they never hand back the keys.", 80, 1545, 36, 18),
    )

    # Page 06: 017 cleared left of Theo's hair; 018 shifted slightly left so II stays clear
    build_page(
        6, DARK_SLATE,
        [("shot_016.jpg", *T3[0], "center"), ("shot_017.jpg", *T3[1], "center"), ("shot_018.jpg", *T3[2], "center")],
        balloon_cmds("Trap Two: Gosplan arithmetic. One distant office trying to micromanage ten billion living shifts.", 310, 150, 465, 225, 26, 20)
        + sfx_cmds("THWUMP-HISS", 895, 535, 24, 5)
        + balloon_cmds("Ashby's Law in dirt: low central variety crushes wild local feedback into dead zones.", 255, 845, 505, 920, 25, 19)
        + balloon_cmds("That is why Stafford Beer pushed control back down to the factory floor and watershed.", 920, 1495, 1085, 1630, 26, 19),
    )

    # Page 07: 019 cleared right of Theo's ear; 020 tucked cleanly above Theo & Maya's heads
    build_page(
        7, DARK_SLATE,
        [("shot_019.jpg", *S2[0], "west"), ("shot_020.jpg", *S2[1], "center")],
        balloon_cmds("So why not grab the engine for ourselves? Out-accumulate the landlords?", 1085, 255, 885, 270, 25, 21)
        + sfx_cmds("PLINK!", 985, 1630, 28, 352)
        + caption_cmds("MAYA: Tolkien wrote that warning in gold: nobody wears the One Ring without building a panopticon. That is why hobbits walked it to the furnace on foot while keeping their gardens alive.", 78, 1035, 58, 16),
    )

    # Page 08: 022 balloon tucked inside lower-left stone arch so mason tapping keystone stays 100% visible!
    build_page(
        8, WARM_PAPER,
        [("shot_021.jpg", *S2[0], "center"), ("shot_022.jpg", *S2[1], "east")],
        balloon_cmds("Landauer and Fuller showed the clean exit: never burn down your shelter before building the arch.", 350, 235, 550, 445, 28, 21)
        + sfx_cmds("THOCK!", 1120, 1645, 28, 353)
        + balloon_cmds("Lawful Layer Seven scaffolding holds the vault until self-reliance locks it, then steps harmlessly down.", 315, 1345, 755, 1345, 26, 20),
    )

    # Page 09: already spotless!
    build_page(
        9, WARM_PAPER,
        [("shot_023.jpg", *S2[0], "center"), ("shot_024.jpg", *S2[1], "center")],
        linked_balloons_cmds(
            "Lovely stone arch, Maya. Great speech.", 635, 215,
            "Now tell me what stops five tired friends with real jobs from burning out in three months.", 655, 370,
            455, 290, tail_from=1, max_chars=27, pt=21
        )
        + sfx_cmds("SNAP-CLINK", 160, 1790, 26, 355)
        + balloon_cmds("Glad you asked. Grab that ladder behind you, because we are going inside.", 380, 1185, 765, 1275, 27, 22),
    )


if __name__ == "__main__":
    run_all()
