#!/usr/bin/env python3
"""Compose Episode 02 Part 3: A New Legacy (Pages 37-54, Shots 097-144)."""

import argparse
from pathlib import Path
import sys

sys.path.insert(0, str(Path(__file__).resolve().parent))
from ep02_composer_lib import (
    DARK_SLATE, S2, SMOKE_UMBER, T3, WARM_PAPER, W1_B2,
    balloon_cmds, build_page, linked_balloons_cmds, sfx_cmds, stamp_cmds,
)

ROOT = Path("/Users/raffaine/dev/collective/doc/living_biomes/renders/ep02")
SHOTS = ROOT / "part3/shots"
PAGES = ROOT / "part3/pages"
ARTIFACT_DIR = Path(
    "/Users/raffaine/.gemini/antigravity/brain/d418e291-b541-4fa1-ade8-b489c644ed1e/ep02_part3_pages"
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
        stamp_cmds("FIRST HILL, SEATTLE // TWO YEARS LATER // WINTER DAWN", 74, 78, 56, 15)
        + sfx_cmds("THUMP", 525, 1955, 22, 354)
        + sfx_cmds("RING!", 1185, 1955, 22, 353),
    )

    # Page 38 (T3, WARM_PAPER)
    emit(
        38, WARM_PAPER,
        [("shot_100.jpg", *T3[0], "center"), ("shot_101.jpg", *T3[1], "center"), ("shot_102.jpg", *T3[2], "center")],
        sfx_cmds("CLACK-CHUNK", 145, 585, 22, 354)
        + balloon_cmds("Eighty-four milliseconds flat. Zero broker logins crossing our threshold again.", 995, 175, 765, 245, 24, 18)
        + sfx_cmds("TICK-TICK-TICK", 145, 1265, 20, 355)
        + balloon_cmds("Concrete cured. Time to pull down the wooden scaffolding.", 1165, 910, 960, 1065, 20, 16)
        + balloon_cmds("Good catch, small helper. Lobby stays spotless.", 975, 1540, 675, 1590, 22, 18),
    )

    # Page 39 (T3, WARM_PAPER)
    emit(
        39, WARM_PAPER,
        [("shot_103.jpg", *T3[0], "center"), ("shot_104.jpg", *T3[1], "center"), ("shot_105.jpg", *T3[2], "center")],
        balloon_cmds("City towers hold warm repair shops so timber creeks upstream never get scraped bare for rent.", 275, 175, 365, 280, 24, 17)
        + balloon_cmds("Locking our lobby door while Beacon Hill elders choke on smoke makes us nothing better than the old landlord.", 235, 865, 420, 895, 24, 17),
    )

    # Page 40 (S2, SMOKE_UMBER)
    emit(
        40, SMOKE_UMBER,
        [("shot_106.jpg", *S2[0], "center"), ("shot_107.jpg", *S2[1], "center")],
        stamp_cmds("LATE AUGUST // AQI 380 WILDFIRE HAZE + M5.9 TREMOR", 74, 118, 54, 15)
        + sfx_cmds("GROAN-RATTLE!", 945, 845, 24, 353),
    )

    # Page 41 (T3, WARM_PAPER)
    emit(
        41, WARM_PAPER,
        [("shot_108.jpg", *T3[0], "center"), ("shot_109.jpg", *T3[1], "center"), ("shot_110.jpg", *T3[2], "center")],
        balloon_cmds("Stay right here till east winds turn. Air inside reads fourteen.", 1020, 170, 815, 290, 23, 18)
        + balloon_cmds("Sixth floor has tea and clean sheets, neighbor. Elevator holds charge straight through Tuesday.", 245, 800, 285, 875, 25, 17),
    )

    # Page 42 (T3, WARM_PAPER)
    emit(
        42, WARM_PAPER,
        [("shot_111.jpg", *T3[0], "center"), ("shot_112.jpg", *T3[1], "center"), ("shot_113.jpg", *T3[2], "center")],
        stamp_cmds("NOVEMBER // AFTER WINTER ORCHARD FROST", 74, 70, 44, 15)
        + sfx_cmds("THUD!", 165, 585, 24, 353)
        + linked_balloons_cmds(
            "East orchards got hammered by frost last month. Word up river says city towers are hoarding winter oats and hydro.", 725, 140,
            "Do you want to show me your basement freezer or should I stop hauling south?", 760, 255,
            525, 175, tail_from=0, max_chars=26, pt=15,
        )
        + balloon_cmds("Zero hidden ledgers, Hannah. Every sack of oats paid straight into SoDo irrigation pumps and Elena's rural clinic weeks.", 595, 835, 700, 915, 27, 16)
        + balloon_cmds("Fair math beats rumors. Tell SoDo we need two more pump bearings by Friday.", 240, 1480, 345, 1550, 23, 17),
    )

    # Page 43 (T3, WARM_PAPER)
    emit(
        43, WARM_PAPER,
        [("shot_114.jpg", *T3[0], "center"), ("shot_115.jpg", *T3[1], "center"), ("shot_116.jpg", *T3[2], "center")],
        sfx_cmds("THOCK", 145, 585, 22, 355)
        + balloon_cmds("Your streets prefer slower seasonal timing than our high-rise. No hard feelings, no court lawyers.", 635, 155, 760, 235, 25, 17)
        + balloon_cmds("Same watershed rivers next spring, just different roofs.", 995, 865, 775, 935, 23, 18),
    )

    # Page 44 (S2, WARM_PAPER)
    emit(
        44, WARM_PAPER,
        [("shot_117.jpg", *S2[0], "center"), ("shot_118.jpg", *S2[1], "center")],
        stamp_cmds("R5 CORRIDORS // ZERO-FOSSIL FREIGHT", 74, 118, 42, 15)
        + sfx_cmds("SNAP-SNAP", 985, 1775, 22, 354),
    )

    # Page 45 (T3, WARM_PAPER)
    emit(
        45, WARM_PAPER,
        [("shot_119.jpg", *T3[0], "center"), ("shot_120.jpg", *T3[1], "center"), ("shot_121.jpg", *T3[2], "center")],
        balloon_cmds("Go on, Toby. Open the front door for whoever needs it next.", 1005, 165, 825, 285, 24, 18)
        + sfx_cmds("CLACK!", 1055, 1265, 24, 353)
        + balloon_cmds("Anyone tired in another dark building sees the schematics clearly without asking permission.", 910, 1535, 650, 1600, 25, 18),
    )

    # Page 46 (T3, WARM_PAPER)
    emit(
        46, WARM_PAPER,
        [("shot_122.jpg", *T3[0], "center"), ("shot_123.jpg", *T3[1], "center"), ("shot_124.jpg", *T3[2], "center")],
        balloon_cmds("Wish somebody had rolled one of these up to our lobby two years ago.", 995, 865, 765, 935, 24, 18)
        + stamp_cmds("MUSIC: 02.3 // SKYLINE OF LIGHTHOUSES", 74, 1422, 42, 15),
    )

    # Page 47 (T3, WARM_PAPER)
    emit(
        47, WARM_PAPER,
        [("shot_125.jpg", *T3[0], "center"), ("shot_126.jpg", *T3[1], "center"), ("shot_127.jpg", *T3[2], "center")],
        stamp_cmds("WEDNESDAY SUPPER // TWO YEARS ON", 74, 70, 40, 15),
    )

    # Page 48 (S2, WARM_PAPER)
    emit(
        48, WARM_PAPER,
        [("shot_128.jpg", *S2[0], "center"), ("shot_129.jpg", *S2[1], "center")],
        [],
    )

    # Page 49 (T3, DARK_SLATE)
    emit(
        49, DARK_SLATE,
        [("shot_130.jpg", *T3[0], "center"), ("shot_131.jpg", *T3[1], "center"), ("shot_132.jpg", *T3[2], "center")],
        stamp_cmds("SOUTH SEATTLE // CEDAR ALLEY COTTAGES (BIOME-02)", 74, 70, 52, 15)
        + sfx_cmds("SPLAT", 1075, 1955, 22, 354),
    )

    # Page 50 (S2, DARK_SLATE)
    emit(
        50, DARK_SLATE,
        [("shot_133.jpg", *S2[0], "center"), ("shot_134.jpg", *S2[1], "center")],
        stamp_cmds("CEDAR ALLEY DELIVERY // 500 BP SEED KIT", 74, 118, 46, 15),
    )

    # Page 51 (T3, WARM_PAPER)
    emit(
        51, WARM_PAPER,
        [("shot_135.jpg", *T3[0], "center"), ("shot_136.jpg", *T3[1], "center"), ("shot_137.jpg", *T3[2], "center")],
        stamp_cmds("R6 PUGET SOUND HORIZON", 74, 70, 30, 15),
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
        stamp_cmds("EPILOGUE // CEDAR ALLEY RAIN", 74, 118, 36, 15),
    )

    # Page 54 (S2, DARK_SLATE)
    emit(
        54, DARK_SLATE,
        [("shot_143.jpg", *S2[0], "center"), ("TITLE:EPISODE 02 COMPLETE||NEXT: EPISODE 03 — RED TAPE ON THE PORCH||(BIOME-02 · CEDAR ALLEY, SEATTLE)", *S2[1], "center")],
        [],
    )


if __name__ == "__main__":
    ap = argparse.ArgumentParser()
    ap.add_argument("--wireframe", action="store_true")
    ap.add_argument("--pages", type=str, default="", help="Comma-separated page numbers to build (e.g. 37,38)")
    args = ap.parse_args()
    pages_filter = {int(x.strip()) for x in args.pages.split(",") if x.strip()} if args.pages else None
    run_all(wireframe=args.wireframe, pages_filter=pages_filter)
