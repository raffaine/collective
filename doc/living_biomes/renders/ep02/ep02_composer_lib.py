#!/usr/bin/env python3
"""Shared ImageMagick page composition engine for Episode 02 (Pages 01-54)."""

from pathlib import Path
import math
import subprocess

MAGICK = "/opt/homebrew/bin/magick"
FONT = "/System/Library/Fonts/Avenir Next.ttc"
SERIF_FONT = "/System/Library/Fonts/Supplemental/Georgia Bold.ttf"
SFX_FONT = "/System/Library/Fonts/Supplemental/Arial Bold Italic.ttf"

DARK_SLATE = "#1E2730"
WARM_PAPER = "#EFEAE0"
SMOKE_UMBER = "#2B2522"
BORDER = "#0A0C0E"

WIREFRAME_DIR = Path(
    "/Users/raffaine/.gemini/antigravity/brain/d418e291-b541-4fa1-ade8-b489c644ed1e/scratch/ep02_wireframes"
)

T3 = [(54, 48, 1292, 648), (54, 724, 1292, 648), (54, 1400, 1292, 648)]
W1_B2 = [(54, 56, 1292, 1140), (54, 1224, 632, 820), (714, 1224, 632, 820)]
T2_W1 = [(54, 56, 632, 820), (714, 56, 632, 820), (54, 904, 1292, 1140)]
S2 = [(54, 96, 1292, 880), (54, 1024, 1292, 880)]


def _center_offset(cx: int, cy: int) -> str:
    ox, oy = cx - 700, cy - 1050
    sx = f"+{ox}" if ox >= 0 else str(ox)
    sy = f"+{oy}" if oy >= 0 else str(oy)
    return f"{sx}{sy}"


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


def caption_cmds(
    text: str,
    x1: int,
    y1: int,
    max_chars: int = 34,
    pt: int = 18,
) -> list[str]:
    """Crisp cream rectangular narration box."""
    lines = wrap_lines(text, max_chars=max_chars)
    max_len = max(len(l) for l in lines)
    w = max(210, int(max_len * pt * 0.52) + 32)
    h = max(40, int(len(lines) * pt * 1.32) + 20)
    x2, y2 = x1 + w, y1 + h
    return [
        "-fill", "#F5F2E9", "-stroke", BORDER, "-strokewidth", "3",
        "-draw", f"rectangle {x1},{y1} {x2},{y2}",
        "-font", FONT, "-pointsize", str(pt), "-fill", "#111315", "-stroke", "none",
        "-gravity", "center", "-annotate", _center_offset((x1 + x2) // 2, (y1 + y2) // 2),
        "\n".join(lines),
    ]


def stamp_cmds(
    label: str,
    x1: int,
    y1: int,
    max_chars: int = 74,
    pt: int = 16,
) -> list[str]:
    """Sharp documentary location or timestamp stamp bar."""
    lines = wrap_lines(label, max_chars=max_chars)
    max_len = max(len(l) for l in lines)
    w = max(220, int(max_len * pt * 0.66) + 46)
    h = max(36, int(len(lines) * pt * 1.32) + 18)
    x2, y2 = x1 + w, y1 + h
    return [
        "-fill", "#14191F", "-stroke", "#EFEAE0", "-strokewidth", "2",
        "-draw", f"rectangle {x1},{y1} {x2},{y2}",
        "-font", FONT, "-pointsize", str(pt), "-fill", "#F5F2E9", "-stroke", "none",
        "-gravity", "center", "-annotate", _center_offset((x1 + x2) // 2, (y1 + y2) // 2),
        "\n".join(lines),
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

    return [
        "-fill", "#FFFFFF", "-stroke", BORDER, "-strokewidth", "3",
        "-draw", f"polygon {bx1},{by1} {bx2},{by2} {tx},{ty}",
        "-draw", f"ellipse {cx},{cy} {rx},{ry} 0,360",
        "-fill", "#FFFFFF", "-stroke", "none",
        "-draw", f"ellipse {cx},{cy} {rx - 2},{ry - 2} 0,360",
        "-draw", f"polygon {bx1},{by1} {bx2},{by2} {tx},{ty}",
        "-font", FONT, "-pointsize", str(pt), "-fill", "#111315", "-stroke", "none",
        "-gravity", "center", "-annotate", _center_offset(cx, cy), "\n".join(lines),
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
    link_poly = (
        f"polygon {int(c1x+pbx)},{int(c1y+pby)} {int(c1x-pbx)},{int(c1y-pby)} "
        f"{int(c2x-pbx)},{int(c2y-pby)} {int(c2x+pbx)},{int(c2y+pby)}"
    )

    scx, scy, srx, sry = (c1x, c1y, rx1, ry1) if tail_from == 1 else (c2x, c2y, rx2, ry2)
    dx, dy = tx - scx, ty - scy
    dist = math.hypot(dx, dy) or 1.0
    ux, uy = dx / dist, dy / dist
    px, py = -uy, ux
    bx1, by1 = int(scx + ux * (srx * 0.45) + px * 12), int(scy + uy * (sry * 0.45) + py * 12)
    bx2, by2 = int(scx + ux * (srx * 0.45) - px * 12), int(scy + uy * (sry * 0.45) - py * 12)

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
        "-gravity", "center", "-annotate", _center_offset(c1x, c1y), "\n".join(l1),
        "-annotate", _center_offset(c2x, c2y), "\n".join(l2),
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


def title_card_cmds(lines: list[str], x: int, y: int, w: int, h: int) -> list[str]:
    """Render typographic part/episode title card purely in ImageMagick."""
    cx, cy = x + w // 2, y + h // 2
    wrapped_blocks = ["\n".join(wrap_lines(line, max_chars=42)) for line in lines]
    return [
        "-fill", "#1A2128", "-stroke", BORDER, "-strokewidth", "3",
        "-draw", f"rectangle {x},{y} {x + w},{y + h}",
        "-stroke", "#6B7885", "-strokewidth", "2", "-fill", "none",
        "-draw", f"rectangle {x + 28},{y + 28} {x + w - 28},{y + h - 28}",
        "-font", SERIF_FONT, "-pointsize", "32", "-fill", "#F5F2E9", "-stroke", "none",
        "-gravity", "center", "-annotate", _center_offset(cx, cy), "\n\n".join(wrapped_blocks),
    ]


def build_page(
    page_num: int,
    bg: str,
    panels: list[tuple[str, int, int, int, int, str]],
    overlays: list[str],
    shots_dir: Path,
    pages_dir: Path,
    artifact_dir: Path | None = None,
    wireframe: bool = False,
) -> None:
    cmd = [MAGICK, "-size", "1400x2100", f"xc:{bg}"]

    for shot_name, x, y, w, h, grav in panels:
        if shot_name.startswith("TITLE:"):
            parts = [p.strip() for p in shot_name[len("TITLE:"):].split("||")]
            cmd += title_card_cmds(parts, x, y, w, h)
        elif wireframe:
            fill = "#C8C3B8" if bg == WARM_PAPER else "#313B46"
            txt_fill = "#22262B" if bg == WARM_PAPER else "#D8DEE6"
            cs = "\nCENTER-SAFE 44%" if w == 632 else ""
            label = f"{shot_name.replace('.jpg', '').upper()}\n{w}x{h} ({grav}){cs}"
            cmd += [
                "-fill", fill, "-stroke", BORDER, "-strokewidth", "2",
                "-draw", f"rectangle {x},{y} {x + w},{y + h}",
                "-font", FONT, "-pointsize", "22", "-fill", txt_fill, "-stroke", "none",
                "-gravity", "center", "-annotate", _center_offset(x + w // 2, y + h // 2),
                label,
            ]
        else:
            cmd += [
                "(", str(shots_dir / shot_name), "-resize", f"{w}x{h}^", "-gravity", grav,
                "-extent", f"{w}x{h}", "+repage", ")",
                "-gravity", "northwest", "-geometry", f"+{x}+{y}", "-composite",
            ]

    cmd += ["-fill", "none", "-stroke", BORDER, "-strokewidth", "3"]
    for _, x, y, w, h, _ in panels:
        cmd += ["-draw", f"rectangle {x},{y} {x + w},{y + h}"]

    cmd += overlays

    if wireframe:
        WIREFRAME_DIR.mkdir(parents=True, exist_ok=True)
        out = WIREFRAME_DIR / f"page_{page_num:02d}_wire.jpg"
        cmd += ["-quality", "88", str(out)]
        subprocess.run(cmd, check=True)
    else:
        pages_dir.mkdir(parents=True, exist_ok=True)
        out = pages_dir / f"page_{page_num:02d}.jpg"
        cmd += ["-quality", "93", str(out)]
        subprocess.run(cmd, check=True)
        if artifact_dir is not None:
            artifact_dir.mkdir(parents=True, exist_ok=True)
            subprocess.run(["cp", str(out), str(artifact_dir / f"page_{page_num:02d}.jpg")], check=True)

    print(f"Built {out.name}")
