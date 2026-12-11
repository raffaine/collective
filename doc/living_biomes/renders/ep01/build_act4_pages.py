#!/usr/bin/env python3
"""Compose Episode 01 Act IV graphic novel pages (28-36) from verified 35mm cinema stills."""

from pathlib import Path
import math
import subprocess

ROOT = Path("/Users/raffaine/dev/collective/doc/living_biomes/renders/ep01")
SHOTS = ROOT / "act4/shots"
PAGES = ROOT / "act4/pages"
ARTIFACT_DIR = Path("/Users/raffaine/.gemini/antigravity/brain/d418e291-b541-4fa1-ade8-b489c644ed1e/ep01_act4_pages")

MAGICK = "/opt/homebrew/bin/magick"
FONT = "/System/Library/Fonts/Avenir Next.ttc"
SERIF_FONT = "/System/Library/Fonts/Supplemental/Georgia Bold.ttf"
SFX_FONT = "/System/Library/Fonts/Supplemental/Arial Bold Italic.ttf"

WARM_PAPER = "#EFEAE0"
DARK_SLATE = "#1E2730"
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


def caption_cmds(text: str, x1: int, y1: int, max_chars: int = 44, pt: int = 16) -> list[str]:
    """Crisp cream rectangular narration box for offscreen, POV, or documentary stamp lines."""
    lines = wrap_lines(text, max_chars=max_chars)
    max_len = max(len(l) for l in lines)
    is_upper = sum(1 for c in text if c.isupper()) > len(text) * 0.5
    char_w = 0.62 if is_upper else 0.52
    pad_x = 44 if is_upper else 34
    w = max(210, int(max_len * pt * char_w) + pad_x)
    h = max(40, int(len(lines) * pt * 1.32) + 22)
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


def dark_stamp_cmds(text: str, x1: int, y1: int, pt: int = 15) -> list[str]:
    """Subtle documentary archival strip for music stamp over dark montage."""
    w = max(220, int(len(text) * pt * 0.56) + 28)
    h = int(pt * 1.35) + 16
    x2, y2 = x1 + w, y1 + h
    cx, cy = (x1 + x2) // 2, (y1 + y2) // 2
    ox, oy = cx - 700, cy - 1050
    sx = f"+{ox}" if ox >= 0 else str(ox)
    sy = f"+{oy}" if oy >= 0 else str(oy)
    return [
        "-fill", "#161B20", "-stroke", "#6B7885", "-strokewidth", "2",
        "-draw", f"rectangle {x1},{y1} {x2},{y2}",
        "-font", FONT, "-pointsize", str(pt), "-fill", "#E8EDF2", "-stroke", "none",
        "-gravity", "center", "-annotate", f"{sx}{sy}", text,
    ]


def balloon_cmds(
    text: str,
    cx: int,
    cy: int,
    tx: int,
    ty: int,
    max_chars: int = 25,
    pt: int = 17,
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
    max_chars: int = 23,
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


def sfx_cmds(label: str, x: int, y: int, pt: int = 24, angle: int = 0) -> list[str]:
    geom = f"{angle}x{angle}+{x}+{y}"
    return [
        "-font", SFX_FONT, "-pointsize", str(pt), "-gravity", "northwest",
        "-fill", BORDER, "-stroke", BORDER, "-strokewidth", "5",
        "-annotate", geom, label,
        "-fill", "#F7F4EC", "-stroke", "none",
        "-annotate", geom, label,
    ]


def title_card_cmds(
    text: str,
    x: int,
    y: int,
    w: int,
    h: int,
    pt: int = 24,
) -> list[str]:
    """Pure ImageMagick serif title card panel on deep charcoal-slate field with double hairline."""
    segments = text.split("||")
    lines = []
    for seg in segments:
        lines.extend(wrap_lines(seg.strip(), max_chars=44))
    cx, cy = x + w // 2, y + h // 2
    ox, oy = cx - 700, cy - 1050
    sx = f"+{ox}" if ox >= 0 else str(ox)
    sy = f"+{oy}" if oy >= 0 else str(oy)
    return [
        "-fill", "#1A2128", "-stroke", BORDER, "-strokewidth", "3",
        "-draw", f"rectangle {x},{y} {x + w},{y + h}",
        "-fill", "none", "-stroke", "#6B7885", "-strokewidth", "2",
        "-draw", f"rectangle {x + 28},{y + 28} {x + w - 28},{y + h - 28}",
        "-font", SERIF_FONT, "-pointsize", str(pt), "-fill", "#F0ECE2", "-stroke", "none",
        "-gravity", "center", "-annotate", f"{sx}{sy}", "\n".join(lines),
    ]


def build_page(
    page_num: int,
    bg: str,
    panels: list[tuple[str, int, int, int, int, str]],
    overlays: list[str],
    extra_borders: list[tuple[int, int, int, int]] | None = None,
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
    if extra_borders:
        for x, y, w, h in extra_borders:
            cmd += ["-draw", f"rectangle {x},{y} {x + w},{y + h}"]
    cmd += overlays
    out = PAGES / f"page_{page_num:02d}.jpg"
    cmd += ["-quality", "93", str(out)]
    subprocess.run(cmd, check=True)
    subprocess.run(["cp", str(out), str(ARTIFACT_DIR / f"page_{page_num:02d}.jpg")], check=True)
    print(f"Built {out.name}")


T3 = [(54, 48, 1292, 648), (54, 724, 1292, 648), (54, 1400, 1292, 648)]
S2 = [(54, 96, 1292, 880), (54, 1024, 1292, 880)]
SPLASH1 = [(54, 56, 1292, 1988)]


def run_all() -> None:
    PAGES.mkdir(parents=True, exist_ok=True)
    ARTIFACT_DIR.mkdir(parents=True, exist_ok=True)

    # Page 28: Shots 073, 074, 075 (Three Bays overview + Bay One entry + Five mismatched friends)
    build_page(
        28, WARM_PAPER,
        [("shot_073.jpg", *T3[0], "center"), ("shot_074.jpg", *T3[1], "center"), ("shot_075.jpg", *T3[2], "center")],
        balloon_cmds(
            "Every single biome episode from Two through Fourteen walks straight through these three bays.",
            1145, 420, 825, 290, 23, 15,
        )
        + balloon_cmds(
            "Step into Bay One. Tell me how a regular block starts without turning into a cult meeting.",
            275, 835, 585, 985, 26, 16,
        )
        + balloon_cmds(
            "Start in total legacy misery, add five mismatched friends, one stubborn game, and a box behind the couch.",
            1075, 1515, 765, 1620, 26, 16,
        ),
    )

    # Page 29: Shots 076, 077, 078 (Part 1: The Birth)
    build_page(
        29, WARM_PAPER,
        [("shot_076.jpg", *T3[0], "center"), ("shot_077.jpg", *T3[1], "center"), ("shot_078.jpg", *T3[2], "center")],
        sfx_cmds("CREAK", 85, 88, 26, 355)
        + caption_cmds(
            "MAYA: Every birth starts with at least one steady organizer and one openly bored skeptic tagging along strictly for soup and friendship.",
            74, 578, 66, 16,
        )
        + caption_cmds(
            "THEO: Cover your own daily groceries, tools, and care first. Zero preaching until real bills start dropping.",
            74, 1272, 62, 16,
        )
        + caption_cmds(
            "MAYA: Once the skeptic trusts the privacy lock, somebody asks how to export honest work safely outward.",
            74, 1948, 62, 16,
        ),
    )

    # Page 30: Shots 079, 080, 081 (Part 2: The Quiet Revolution / Bay Two)
    build_page(
        30, WARM_PAPER,
        [("shot_079.jpg", *T3[0], "center"), ("shot_080.jpg", *T3[1], "center"), ("shot_081.jpg", *T3[2], "center")],
        sfx_cmds("RATTLE", 1135, 92, 24, 5)
        + balloon_cmds(
            "External cash pays fair hourly living wages inside the co-op without ever buying votes or bossing neighbors.",
            285, 165, 435, 290, 27, 16,
        )
        + sfx_cmds("HUM-CHIME", 85, 760, 23, 356)
        + caption_cmds(
            "MAYA: Through The Threshold Lens, with zero stored phone traces, you realize nobody was fighting alone. An entire watershed wakes up.",
            74, 1268, 74, 16,
        )
        + balloon_cmds(
            "Even server waste heat goes straight into hot hallway showers instead of boiling air conditioners.",
            300, 1515, 505, 1600, 26, 16,
        ),
    )

    # Page 31: Shots 082, 083, 084 (Internal & External Hurdles)
    build_page(
        31, WARM_PAPER,
        [("shot_082.jpg", *T3[0], "center"), ("shot_083.jpg", *T3[1], "center"), ("shot_084.jpg", *T3[2], "center")],
        sfx_cmds("CLACK", 1150, 92, 25, 4)
        + caption_cmds(
            "MAYA: Internal hurdle one: martyr burnout. Solution: brass rest latches honor hard hour ceilings without shaming anyone.",
            74, 578, 64, 16,
        )
        + caption_cmds(
            "THEO: Internal hurdle two: petty policing and neighbors feuding. Solution: unrecorded tea hearths instead of group chat shaming.",
            74, 1255, 64, 16,
        )
        + caption_cmds(
            "MAYA: External hurdles: eviction threats, utility shutoffs, fishing subpoenas.",
            74, 1420, 48, 15,
        )
        + caption_cmds(
            "Land trusts hold ground cleanly while isolated data vaults hand subpoenas empty cardboard.",
            74, 1950, 56, 16,
        ),
    )

    # Page 32: Shots 085, 086, 087 (Part 3: Omega & R4/R5 Corridors)
    build_page(
        32, WARM_PAPER,
        [("shot_085.jpg", *T3[0], "center"), ("shot_086.jpg", *T3[1], "center"), ("shot_087.jpg", *T3[2], "center")],
        sfx_cmds("CRACK", 1135, 92, 25, 355)
        + balloon_cmds(
            "No violent explosion. The old scaffolding just slides out quietly once the stones hold each other.",
            280, 165, 445, 240, 26, 16,
        )
        + caption_cmds(
            "MAYA: From Omega, neighboring watersheds link arms across aquifers, wildlife corridors, and non-human rivers.",
            74, 1272, 62, 16,
        )
        + caption_cmds(
            "THEO: Electric rails and wind sails tying valleys, forests, and harbors together without burning fossil empires.",
            74, 1948, 62, 16,
        ),
    )

    # Page 33: Shot 088 (Splash Page — R6 Planetary Lighthouses)
    build_page(
        33, WARM_PAPER,
        [("shot_088.jpg", *SPLASH1[0], "center")],
        caption_cmds(
            "R6 PLANETARY LIGHTHOUSES: LEAVE SCARCITY BEHIND. SEND THE ARCH BLUEPRINTS OUT TO SEA.",
            82, 1915, 49, 16,
        ),
    )

    # Page 34: Shots 089, 090, 091 (Fourth-Wall Exit — Rainy Seattle Porch Dusk)
    build_page(
        34, WARM_PAPER,
        [("shot_089.jpg", *T3[0], "center"), ("shot_090.jpg", *T3[1], "center"), ("shot_091.jpg", *T3[2], "center")],
        balloon_cmds(
            "Alright. That is the whole map from zero right out to the ocean beacons.",
            265, 160, 390, 215, 24, 16,
        )
        + linked_balloons_cmds(
            "Starting next episode, we step completely out of your way.", 250, 815,
            "No magic doors, no workshop diagrams: just ordinary neighbors living through this brick by brick.", 285, 950,
            545, 940, tail_from=2, max_chars=24, pt=15,
        )
        + sfx_cmds("THUNK", 1110, 1460, 28, 355),
    )

    # Page 35: Shots 092, 093 (Mode B Transition: Zero fourth-wall captions; First Hill Seattle Tower)
    build_page(
        35, DARK_SLATE,
        [("shot_092.jpg", *S2[0], "center"), ("shot_093.jpg", *S2[1], "center")],
        balloon_cmds(
            "Look, count me out of your utopia committee. I only came upstairs for Wednesday soup.",
            885, 1145, 1045, 1210, 27, 17,
        ),
    )

    # Page 36: Shots 094, 095, Title Card 096 (Mode B Closing Arc & Episode 02 Handoff)
    build_page(
        36, DARK_SLATE,
        [("shot_094.jpg", *T3[0], "center"), ("shot_095.jpg", *T3[1], "center")],
        dark_stamp_cmds("MUSIC: 01 // FROM ZERO TO FREEDOM", 76, 636, pt=14)
        + title_card_cmds(
            "EPISODE 01 COMPLETE||NEXT: EPISODE 02 — TWELVE FLOORS OF CONCRETE||(BIOME-01 · FIRST HILL, SEATTLE)",
            *T3[2], pt=28,
        ),
    )


if __name__ == "__main__":
    run_all()
