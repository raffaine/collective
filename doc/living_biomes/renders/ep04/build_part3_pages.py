#!/usr/bin/env python3
"""Compose Episode 04 Part 3: A New Legacy (Pages 37-54, Shots 097-144)."""

import argparse
from pathlib import Path
import sys

EP02_DIR = Path(__file__).resolve().parent.parent / "ep02"
sys.path.insert(0, str(EP02_DIR))
from ep02_composer_lib import (
    DARK_SLATE, S2, SMOKE_UMBER, T3, WARM_PAPER, W1_B2,
    balloon_cmds, build_page, sfx_cmds, stamp_cmds,
)

ROOT = Path("/Users/raffaine/dev/collective/doc/living_biomes/renders/ep04")
SHOTS = ROOT / "part3/shots"
PAGES = ROOT / "part3/pages"
ARTIFACT_DIR = Path(
    "/Users/raffaine/.gemini/antigravity/brain/d418e291-b541-4fa1-ade8-b489c644ed1e/ep04_part3_pages"
)


def run_all(wireframe: bool = False, pages_filter: set[int] | None = None) -> None:
    def emit(page_num: int, bg: str, panels, overlays) -> None:
        if pages_filter is not None and page_num not in pages_filter:
            return
        build_page(
            page_num, bg, panels, overlays,
            shots_dir=SHOTS, pages_dir=PAGES,
            artifact_dir=ARTIFACT_DIR, wireframe=wireframe,
        )

    # Page 37 (W1_B2, WARM_PAPER)
    emit(
        37, WARM_PAPER,
        [("shot_097.jpg", *W1_B2[0], "center"), ("shot_098.jpg", *W1_B2[1], "center"), ("shot_099.jpg", *W1_B2[2], "center")],
        stamp_cmds("CAPITOL HILL // TWO SEASONS ON // PINE STREET CLT COMMONS", 74, 78, 58, 15)
        + sfx_cmds("DING", 515, 1955, 22, 355),
    )

    # Page 38 (T3, WARM_PAPER)
    emit(
        38, WARM_PAPER,
        [("shot_100.jpg", *T3[0], "center"), ("shot_101.jpg", *T3[1], "center"), ("shot_102.jpg", *T3[2], "center")],
        sfx_cmds("CHUNNK-LOCK!", 135, 585, 20, 354)
        + balloon_cmds("Eighty-one milliseconds flat. Zero triple-net broker wires left inside these walls.", 995, 175, 575, 200, 25, 17),
    )

    # Page 39 (T3, WARM_PAPER)
    emit(
        39, WARM_PAPER,
        [("shot_103.jpg", *T3[0], "center"), ("shot_104.jpg", *T3[1], "center"), ("shot_105.jpg", *T3[2], "center")],
        stamp_cmds("B10-01 HEAT & SMOKE REFUGE // > 38 C · AQI 360 // ZERO LOCKED SHUTTERS", 74, 70, 68, 15)
        + balloon_cmds("Come in off the pavement. HEPA filters hold cool at twenty-one degrees until sunset.", 995, 865, 765, 935, 25, 17),
    )

    # Page 40 (S2, SMOKE_UMBER)
    emit(
        40, SMOKE_UMBER,
        [("shot_106.jpg", *S2[0], "center"), ("shot_107.jpg", *S2[1], "center")],
        stamp_cmds("B10-01 WINTER BLACKOUT // 48 KWH ISLANDED · 14,400 WH LIFELINE", 74, 118, 64, 15)
        + sfx_cmds("HOWL", 1045, 845, 24, 354)
        + balloon_cmds("Bus wires frozen two blocks up. Bathhouse tubs sit at forty degrees, soup sits right here.", 435, 1145, 710, 1235, 25, 17),
    )

    # Page 41 (T3, WARM_PAPER)
    emit(
        41, WARM_PAPER,
        [("shot_108.jpg", *T3[0], "center"), ("shot_109.jpg", *T3[1], "center"), ("shot_110.jpg", *T3[2], "center")],
        sfx_cmds("BING-TONE", 1025, 585, 20, 354),
    )

    # Page 42 (T3, WARM_PAPER)
    emit(
        42, WARM_PAPER,
        [("shot_111.jpg", *T3[0], "center"), ("shot_112.jpg", *T3[1], "center"), ("shot_113.jpg", *T3[2], "center")],
        balloon_cmds("Tell me straight, Clara. Why does Capitol Hill pull our prime heirloom spelt and flax-rag pulp before small river towns?", 695, 135, 860, 210, 26, 16)
        + balloon_cmds("Three thousand storm-proof watershed manuals and rich nitrogen loam back upstream. Fair trade in any valley.", 415, 1485, 470, 1565, 25, 17),
    )

    # Page 43 (T3, WARM_PAPER)
    emit(
        43, WARM_PAPER,
        [("shot_114.jpg", *T3[0], "center"), ("shot_115.jpg", *T3[1], "center"), ("shot_116.jpg", *T3[2], "center")],
        balloon_cmds("Zero resentment, zero lockouts. Your bricks love cellos at ten—our subwoofers belong under concrete in SoDo.", 645, 145, 485, 195, 25, 17),
    )

    # Page 44 (T3, WARM_PAPER)
    emit(
        44, WARM_PAPER,
        [("shot_117.jpg", *T3[0], "center"), ("shot_118.jpg", *T3[1], "center"), ("shot_119.jpg", *T3[2], "center")],
        stamp_cmds("R5 CONTINENTAL BOUNDARY // >= 500 BP CULTURAL BALLAST", 74, 70, 56, 15),
    )

    # Page 45 (S2, WARM_PAPER)
    emit(
        45, WARM_PAPER,
        [("shot_120.jpg", *S2[0], "center"), ("shot_121.jpg", *S2[1], "center")],
        stamp_cmds("MUSIC: 04.3 // FESTIVAL OF THE OPEN STREET", 74, 118, 46, 15),
    )

    # Page 46 (T3, WARM_PAPER)
    emit(
        46, WARM_PAPER,
        [("shot_122.jpg", *T3[0], "center"), ("shot_123.jpg", *T3[1], "center"), ("shot_124.jpg", *T3[2], "center")],
        balloon_cmds("Steady grip, apprentice. Throw the lighthouse brass for every brick street below.", 995, 175, 765, 245, 25, 17)
        + sfx_cmds("CLACK-HUM", 1015, 1265, 22, 353),
    )

    # Page 47 (T3, WARM_PAPER)
    emit(
        47, WARM_PAPER,
        [("shot_125.jpg", *T3[0], "center"), ("shot_126.jpg", *T3[1], "center"), ("shot_127.jpg", *T3[2], "center")],
        [],
    )

    # Page 48 (S2, DARK_SLATE)
    emit(
        48, DARK_SLATE,
        [("shot_128.jpg", *S2[0], "center"), ("shot_129.jpg", *S2[1], "center")],
        stamp_cmds("WESTWARD GLIDE // CAPITOL HILL BEHIND · 35 FLOORS AHEAD", 74, 118, 60, 15),
    )

    # Page 49 (T3, DARK_SLATE)
    emit(
        49, DARK_SLATE,
        [("shot_130.jpg", *T3[0], "center"), ("shot_131.jpg", *T3[1], "center"), ("shot_132.jpg", *T3[2], "center")],
        stamp_cmds("BELLTOWN / SLU, SEATTLE // BIOME-01/02 MEGA-TOWER", 74, 70, 56, 15),
    )

    # Page 50 (S2, DARK_SLATE)
    emit(
        50, DARK_SLATE,
        [("shot_133.jpg", *S2[0], "center"), ("shot_134.jpg", *S2[1], "center")],
        stamp_cmds("29TH FLOOR GLASS // CATCHING THE OPEN BROADCAST", 74, 118, 52, 15),
    )

    # Page 51 (T3, WARM_PAPER)
    emit(
        51, WARM_PAPER,
        [("shot_135.jpg", *T3[0], "center"), ("shot_136.jpg", *T3[1], "center"), ("shot_137.jpg", *T3[2], "center")],
        stamp_cmds("R6 PUGET SOUND HORIZON // NO BIOME LEFT BEHIND", 74, 70, 50, 15),
    )

    # Page 52 (T3, WARM_PAPER)
    emit(
        52, WARM_PAPER,
        [("shot_138.jpg", *T3[0], "center"), ("shot_139.jpg", *T3[1], "center"), ("shot_140.jpg", *T3[2], "center")],
        [],
    )

    # Page 53 (S2, DARK_SLATE)
    emit(
        53, DARK_SLATE,
        [("shot_141.jpg", *S2[0], "center"), ("shot_142.jpg", *S2[1], "center")],
        stamp_cmds("EPILOGUE // THIRTY-FIVE FLOORS ABOVE", 74, 118, 42, 15),
    )

    # Page 54 (S2, DARK_SLATE)
    emit(
        54, DARK_SLATE,
        [("shot_143.jpg", *S2[0], "center"), ("TITLE:EPISODE 04 COMPLETE||NEXT: EPISODE 05 — THIRTY-FIVE FLOORS OF GLASS||(BIOME-01/02 · BELLTOWN / SLU, SEATTLE)", *S2[1], "center")],
        [],
    )


if __name__ == "__main__":
    ap = argparse.ArgumentParser()
    ap.add_argument("--wireframe", action="store_true")
    ap.add_argument("--pages", type=str, default="", help="Comma-separated page numbers to build (e.g. 37,38)")
    args = ap.parse_args()
    pages_filter = {int(x.strip()) for x in args.pages.split(",") if x.strip()} if args.pages else None
    run_all(wireframe=args.wireframe, pages_filter=pages_filter)
