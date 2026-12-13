#!/usr/bin/env python3
"""Compose Episode 05 Part 3: A New Legacy (Pages 37-54, Shots 097-144)."""

import argparse
from pathlib import Path
import sys

EP02_DIR = Path(__file__).resolve().parent.parent / "ep02"
sys.path.insert(0, str(EP02_DIR))
from ep02_composer_lib import (
    S2, SMOKE_UMBER, T3, WARM_PAPER, W1_B2,
    balloon_cmds, build_page, sfx_cmds, stamp_cmds,
)

ROOT = Path("/Users/raffaine/dev/collective/doc/living_biomes/renders/ep05")
SHOTS = ROOT / "part3/shots"
PAGES = ROOT / "part3/pages"
ARTIFACT_DIR = Path(
    "/Users/raffaine/.gemini/antigravity/brain/d418e291-b541-4fa1-ade8-b489c644ed1e/ep05_part3_pages"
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

    # Page 37 (W1_B2, SMOKE_UMBER)
    emit(
        37, SMOKE_UMBER,
        [("shot_097.jpg", *W1_B2[0], "center"), ("shot_098.jpg", *W1_B2[1], "center"), ("shot_099.jpg", *W1_B2[2], "center")],
        stamp_cmds("TWO SEASONS LATER // MERIDIAN COOPERATIVE COMMONS (CLT 40X)", 74, 78, 62, 15)
        + sfx_cmds("CLACK", 1045, 1955, 24, 353),
    )

    # Page 38 (T3, SMOKE_UMBER)
    emit(
        38, SMOKE_UMBER,
        [("shot_100.jpg", *T3[0], "center"), ("shot_101.jpg", *T3[1], "center"), ("shot_102.jpg", *T3[2], "center")],
        balloon_cmds("Seventy-nine milliseconds to tear out commercial brokerage—without cutting a single cable to our homes.", 995, 155, 675, 215, 26, 16),
    )

    # Page 39 (T3, SMOKE_UMBER)
    emit(
        39, SMOKE_UMBER,
        [("shot_103.jpg", *T3[0], "center"), ("shot_104.jpg", *T3[1], "center"), ("shot_105.jpg", *T3[2], "center")],
        sfx_cmds("ROAR", 1045, 585, 24, 354),
    )

    # Page 40 (T3, SMOKE_UMBER)
    emit(
        40, SMOKE_UMBER,
        [("shot_106.jpg", *T3[0], "center"), ("shot_107.jpg", *T3[1], "center"), ("shot_108.jpg", *T3[2], "center")],
        stamp_cmds("B01-01 OPEN SANCTUARY // BUNKER ISOLATIONISM: BANNED", 74, 118, 60, 15),
    )

    # Page 41 (T3, SMOKE_UMBER)
    emit(
        41, SMOKE_UMBER,
        [("shot_109.jpg", *T3[0], "center"), ("shot_110.jpg", *T3[1], "center"), ("shot_111.jpg", *T3[2], "center")],
        balloon_cmds("Stage Three keeps our pool room warm at zero municipal gas—catch your breath before going back into the squall.", 985, 175, 745, 245, 26, 16),
    )

    # Page 42 (T3, WARM_PAPER)
    emit(
        42, WARM_PAPER,
        [("shot_112.jpg", *T3[0], "center"), ("shot_113.jpg", *T3[1], "center"), ("shot_114.jpg", *T3[2], "center")],
        balloon_cmds("No punitive penance? Even after I walked away calling my time worth four times yours?", 995, 175, 745, 245, 25, 17)
        + balloon_cmds("Baseline Day-Zero equality, Viktor. No grudge ledger exists inside this wall.", 995, 865, 765, 935, 25, 17),
    )

    # Page 43 (T3, WARM_PAPER)
    emit(
        43, WARM_PAPER,
        [("shot_115.jpg", *T3[0], "center"), ("shot_116.jpg", *T3[1], "center"), ("shot_117.jpg", *T3[2], "center")],
        balloon_cmds("Fair question, city friends: how does a sixteen-hundred-resident tower return equal sweat to our watersheds without sliding back into rich-guy charity?", 985, 175, 745, 245, 28, 15),
    )

    # Page 44 (S2, WARM_PAPER)
    emit(
        44, WARM_PAPER,
        [("shot_118.jpg", *S2[0], "center"), ("shot_119.jpg", *S2[1], "center")],
        stamp_cmds("R5 WATERFRONT CORRIDOR // P2 DOCKS <-> 160 KJ RAIL & 35 KJ SAIL CATAMARANS", 74, 118, 72, 15),
    )

    # Page 45 (S2, WARM_PAPER)
    emit(
        45, WARM_PAPER,
        [("shot_120.jpg", *S2[0], "center"), ("shot_121.jpg", *S2[1], "center")],
        stamp_cmds("MUSIC: 05.3 // FESTIVAL OF THE OPEN PODIUM · WATERSHED WITHOUT HIERARCHY", 74, 118, 72, 15),
    )

    # Page 46 (T3, WARM_PAPER)
    emit(
        46, WARM_PAPER,
        [("shot_122.jpg", *T3[0], "center"), ("shot_123.jpg", *T3[1], "center"), ("shot_124.jpg", *T3[2], "center")],
        balloon_cmds("Your turn, little builder—light the towers so zero high-rise locks people inside glass cages again.", 995, 175, 745, 245, 25, 17)
        + sfx_cmds("CLACK-HUM", 1015, 1265, 22, 353),
    )

    # Page 47 (T3, WARM_PAPER)
    emit(
        47, WARM_PAPER,
        [("shot_125.jpg", *T3[0], "center"), ("shot_126.jpg", *T3[1], "center"), ("shot_127.jpg", *T3[2], "center")],
        [],
    )

    # Page 48 (S2, SMOKE_UMBER)
    emit(
        48, SMOKE_UMBER,
        [("shot_128.jpg", *S2[0], "center"), ("shot_129.jpg", *S2[1], "center")],
        stamp_cmds("EASTWARD GLIDE // 35 FLOORS BEHIND · 8 SUBURBAN LOTS AHEAD", 74, 118, 62, 15),
    )

    # Page 49 (T3, SMOKE_UMBER)
    emit(
        49, SMOKE_UMBER,
        [("shot_130.jpg", *T3[0], "center"), ("shot_131.jpg", *T3[1], "center"), ("shot_132.jpg", *T3[2], "center")],
        stamp_cmds("OLYMPIA / BOTHELL, WA // BIOME-03 ISOLATED 600 M2 SUBURBAN LOTS", 74, 118, 64, 15),
    )

    # Page 50 (S2, SMOKE_UMBER)
    emit(
        50, SMOKE_UMBER,
        [("shot_133.jpg", *S2[0], "center"), ("shot_134.jpg", *S2[1], "center")],
        stamp_cmds("SUBURBAN RADIO CATCH // CATCHING THE OPEN BROADCAST", 74, 118, 56, 15),
    )

    # Page 51 (T3, SMOKE_UMBER)
    emit(
        51, SMOKE_UMBER,
        [("shot_135.jpg", *T3[0], "center"), ("shot_136.jpg", *T3[1], "center"), ("shot_137.jpg", *T3[2], "center")],
        stamp_cmds("R6 PUGET SOUND CONSTELLATION // NO TOWER LEFT BEHIND · NO HOUSE TOO FAR", 74, 118, 72, 15),
    )

    # Page 52 (T3, SMOKE_UMBER)
    emit(
        52, SMOKE_UMBER,
        [("shot_138.jpg", *T3[0], "center"), ("shot_139.jpg", *T3[1], "center"), ("shot_140.jpg", *T3[2], "center")],
        [],
    )

    # Page 53 (S2, SMOKE_UMBER)
    emit(
        53, SMOKE_UMBER,
        [("shot_141.jpg", *S2[0], "center"), ("shot_142.jpg", *S2[1], "center")],
        stamp_cmds("EPILOGUE // BEYOND THE SUBURBAN FENCE", 74, 118, 44, 15),
    )

    # Page 54 (S2, SMOKE_UMBER)
    emit(
        54, SMOKE_UMBER,
        [
            ("shot_143.jpg", *S2[0], "center"),
            ("TITLE:EPISODE 05 COMPLETE||NEXT: EPISODE 06 — DROPPING THE BACKYARD FENCES||(BIOME-03 · OLYMPIA / BOTHELL, WA)", *S2[1], "center"),
        ],
        [],
    )


if __name__ == "__main__":
    ap = argparse.ArgumentParser()
    ap.add_argument("--wireframe", action="store_true")
    ap.add_argument("--pages", type=str, default="", help="Comma-separated page numbers to build (e.g. 37,38)")
    args = ap.parse_args()
    pages_filter = {int(x.strip()) for x in args.pages.split(",") if x.strip()} if args.pages else None
    run_all(wireframe=args.wireframe, pages_filter=pages_filter)
