#!/usr/bin/env python3
"""Compose Episode 01 Act III graphic novel pages (19-27) from verified 35mm cinema stills."""

from pathlib import Path
import math
import subprocess

ROOT = Path("/Users/raffaine/dev/collective/doc/living_biomes/renders/ep01")
SHOTS = ROOT / "act3/shots"
PAGES = ROOT / "act3/pages"
ARTIFACT_DIR = Path("/Users/raffaine/.gemini/antigravity/brain/d418e291-b541-4fa1-ade8-b489c644ed1e/ep01_act3_pages")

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


def caption_cmds(text: str, x1: int, y1: int, max_chars: int = 34, pt: int = 17) -> list[str]:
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
    max_chars: int = 25,
    pt: int = 18,
) -> list[str]:
    lines = wrap_lines(text, max_chars=max_chars)
    max_len = max(len(l) for l in lines)
    rx = max(110, int(max_len * pt * 0.30) + 40)
    ry = max(38, int(len(lines) * pt * 0.72) + 22)

    dx, dy = tx - cx, ty - cy
    dist = math.hypot(dx, dy) or 1.0
    ux, uy = dx / dist, dy / dist
    px, py = -uy, ux
    bx1 = int(cx + ux * (rx * 0.45) + px * 12)
    by1 = int(cy + uy * (ry * 0.45) + py * 12)
    bx2 = int(cx + ux * (rx * 0.45) - px * 12)
    by2 = int(cy + uy * (ry * 0.45) - py * 12)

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
    pt: int = 15,
) -> list[str]:
    l1 = wrap_lines(t1, max_chars)
    l2 = wrap_lines(t2, max_chars)
    rx1 = max(100, int(max(len(l) for l in l1) * pt * 0.30) + 34)
    ry1 = max(34, int(len(l1) * pt * 0.72) + 20)
    rx2 = max(100, int(max(len(l) for l in l2) * pt * 0.30) + 34)
    ry2 = max(34, int(len(l2) * pt * 0.72) + 20)

    dx_b, dy_b = c2x - c1x, c2y - c1y
    d_b = math.hypot(dx_b, dy_b) or 1.0
    pbx, pby = -dy_b / d_b * 10, dx_b / d_b * 10
    link_poly = f"polygon {int(c1x+pbx)},{int(c1y+pby)} {int(c1x-pbx)},{int(c1y-pby)} {int(c2x-pbx)},{int(c2y-pby)} {int(c2x+pbx)},{int(c2y+pby)}"

    scx, scy, srx, sry = (c1x, c1y, rx1, ry1) if tail_from == 1 else (c2x, c2y, rx2, ry2)
    dx, dy = tx - scx, ty - scy
    dist = math.hypot(dx, dy) or 1.0
    ux, uy = dx / dist, dy / dist
    px, py = -uy, ux
    bx1, by1 = int(scx + ux * (srx * 0.45) + px * 11), int(scy + uy * (sry * 0.45) + py * 11)
    bx2, by2 = int(scx + ux * (srx * 0.45) - px * 11), int(scy + uy * (sry * 0.45) - py * 11)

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


def sfx_cmds(label: str, x: int, y: int, pt: int = 22, angle: int = 0) -> list[str]:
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

    # Page 19 (Custom T2+Wide 900/880 so all 12 BIOME-01..12 markers stay 100% unclipped):
    P19 = [(54, 96, 632, 900), (714, 96, 632, 900), (54, 1024, 1292, 880)]
    build_page(
        19, WARM_PAPER,
        [("shot_049.jpg", *P19[0], "center"), ("shot_050.jpg", *P19[1], "center"), ("shot_051.jpg", *P19[2], "center")],
        balloon_cmds("Hey! Where are the mountain goats?", 215, 205, 365, 305, 16, 16)
        + sfx_cmds("WHOOSH-SPLASH", 385, 920, 19, 354)
        + linked_balloons_cmds(
            "A Scenario Biome is no wilderness postcard. It is the exact concrete and timber where real neighbors wake up.", 905, 160,
            "Step over to the map table. Season Four follows twelve built habitats resting across twelve natural skies.", 1165, 175,
            965, 255, tail_from=1, max_chars=22, pt=13,
        )
        + sfx_cmds("UNROLL", 215, 1755, 22, 354)
        + balloon_cmds("Okay. Show me every single place we are filming this season.", 695, 1185, 895, 1265, 24, 18),
    )

    # Page 20 (W1_B2): The Urban Cluster (Biome-01, 02, 10, 01/02)
    build_page(
        20, WARM_PAPER,
        [("shot_052.jpg", *W1_B2[0], "center"), ("shot_053.jpg", *W1_B2[1], "center"), ("shot_054.jpg", *W1_B2[2], "center")],
        caption_cmds("MAYA: Biome One packs forty flats vertically above zero soil. Biome Two turns cramped alleys into rainwater cisterns and clean sanitation.", 265, 72, 72, 15)
        + balloon_cmds("Three stories, corner shops downstairs, kids sleeping upstairs at ten o'clock.", 225, 1805, 395, 1795, 20, 15)
        + caption_cmds("MAYA: And megatowers at thirty-five floors teach us how vertical heat recovery never grows taller than its street.", 734, 1244, 24, 15),
    )

    # Page 21 (T3): Suburban Courtyard & Post-Industrial Foundry (Biome-03 & 04)
    build_page(
        21, WARM_PAPER,
        [("shot_055.jpg", *T3[0], "center"), ("shot_056.jpg", *T3[1], "center"), ("shot_057.jpg", *T3[2], "center")],
        balloon_cmds("Wait: pull the fence rails between five garages and suddenly you own a backyard power ring?", 725, 165, 520, 205, 24, 18)
        + sfx_cmds("SCRAPE", 825, 480, 22, 354)
        + sfx_cmds("CLANG-RATTLE", 105, 1285, 20, 355)
        + balloon_cmds("Biome Four is where messy heavy crafts live safely away from apartment sleepers.", 335, 875, 625, 925, 24, 18)
        + caption_cmds("MAYA: Melt bronze strictly at solar noon, bank heat in sand beds, send finished hardware straight back downtown.", 76, 1424, 44, 17),
    )

    # Page 22 (T3): Peri-Urban Valley & Deep Rural Watershed (Biome-05 & 06)
    build_page(
        22, WARM_PAPER,
        [("shot_058.jpg", *T3[0], "center"), ("shot_059.jpg", *T3[1], "center"), ("shot_060.jpg", *T3[2], "center")],
        caption_cmds("THEO: Crops stay cool under panels while tractors charge straight overhead.", 765, 72, 42, 17)
        + caption_cmds("MAYA: Biome Six heals compacted ranches back into highland aquifers holding water all summer long.", 785, 748, 44, 17)
        + caption_cmds("THEO: Ninety kilometers from town, yet linked directly into watershed timing without phone bills.", 76, 1424, 40, 17),
    )

    # Page 23 (T3): Forest Modern & Ancestral Treaty Forest (Biome-11 & 12)
    build_page(
        23, WARM_PAPER,
        [("shot_061.jpg", *T3[0], "center"), ("shot_062.jpg", *T3[1], "center"), ("shot_063.jpg", *T3[2], "center")],
        caption_cmds("MAYA: Biome Eleven: old timber towns drying fine joinery lumber by sun while leaving mother trees standing whole.", 770, 72, 44, 17)
        + linked_balloons_cmds(
            "Wait here at the edge of Biome Twelve. These are sovereign treaty forests.", 215, 835,
            "No wire crosses this bridge without free, prior, and informed invitation from the people who keep it.", 215, 1005,
            375, 910, tail_from=1, max_chars=23, pt=16,
        )
        + caption_cmds("THEO: Good rule. Partnership begins by knowing where your cable stops.", 76, 1424, 42, 17),
    )

    # Page 24 (T3): Coast, Dryland & Crisis Caravan (Biome-07, 08, 09)
    build_page(
        24, WARM_PAPER,
        [("shot_064.jpg", *T3[0], "center"), ("shot_065.jpg", *T3[1], "center"), ("shot_066.jpg", *T3[2], "center")],
        caption_cmds("MAYA: Biome Seven treats rivers and tides as low-friction roads rising freely above storm swells.", 505, 72, 34, 16)
        + balloon_cmds("Store river floods inside three meters of clean gravel so desert heat steals zero drops.", 720, 865, 905, 895, 24, 18)
        + caption_cmds("MAYA: And Biome Nine finishes our season: rapid zero-trace crisis caravans ready wherever storms break first.", 76, 1424, 44, 17),
    )

    # Page 25 (S2): Feature Spread: The Orthogonal Rule (12 x 12)
    build_page(
        25, WARM_PAPER,
        [("shot_067.jpg", *S2[0], "center"), ("shot_068.jpg", *S2[1], "center")],
        caption_cmds("MAYA: Watch the orthogonal twist: built biomes stay human across continents.", 74, 114, 46, 15)
        + caption_cmds("Natural climate decides pitch angles, frost lines, insulation thickness, and how heat leaves a wall.", 765, 114, 52, 15)
        + balloon_cmds("So copy-pasting one concrete box from Cascadia onto Bahia or Quebec fails physics on day one.", 1085, 1265, 785, 1225, 24, 18),
    )

    # Page 26 (S2): Twelve Natural Samples Around the Table
    build_page(
        26, WARM_PAPER,
        [("shot_069.jpg", *S2[0], "center"), ("shot_070.jpg", *S2[1], "center")],
        caption_cmds("MAYA: Twelve natural biomes across Washington, Brasil, and Canada. Not one holds every mineral, crop, or season alone.", 74, 855, 62, 15)
        + balloon_cmds("Coastal timber trades bronze fittings for desert lithium-free batteries and prairie oats without colonizing anybody.", 1085, 1220, 785, 1235, 25, 18),
    )

    # Page 27 (S2): No Bunkers — Complementarity Over Isolation
    build_page(
        27, WARM_PAPER,
        [("shot_071.jpg", *S2[0], "center"), ("shot_072.jpg", *S2[1], "center")],
        sfx_cmds("CLINK / WHOOSH", 295, 825, 22, 354)
        + balloon_cmds("Nobody survives winters or wildfires hiding inside an isolated tin can.", 605, 225, 785, 245, 22, 18)
        + caption_cmds("MAYA: Complementarity wins. So how does each separate biome story actually unfold across three parts? Come see the boatyard bays.", 74, 1785, 58, 16),
    )


if __name__ == "__main__":
    run_all()
