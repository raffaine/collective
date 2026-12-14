#!/usr/bin/env python3
"""Compose Episode 06 Part 1: The Birth (Pages 01-18, Shots 001-048)."""

import argparse
from pathlib import Path
import sys

EP02_DIR = Path(__file__).resolve().parent.parent / "ep02"
sys.path.insert(0, str(EP02_DIR))
from ep02_composer_lib import (
    SMOKE_UMBER, S2, T3, W1_B2,
    balloon_cmds, build_page, sfx_cmds, stamp_cmds,
)

ROOT = Path("/Users/raffaine/dev/collective/doc/living_biomes/renders/ep06")
SHOTS = ROOT / "part1/shots"
PAGES = ROOT / "part1/pages"
ARTIFACT_DIR = Path(
    "/Users/raffaine/.gemini/antigravity/brain/d418e291-b541-4fa1-ade8-b489c644ed1e/ep06_part1_pages"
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

    # Page 01 (W1_B2, SMOKE_UMBER)
    emit(
        1, SMOKE_UMBER,
        [("shot_001.jpg", *W1_B2[0], "center"), ("shot_002.jpg", *W1_B2[1], "center"), ("shot_003.jpg", *W1_B2[2], "center")],
        stamp_cmds("OLYMPIA / BOTHELL, WA // CEDARBROOK CUL-DE-SAC (BIOME-03)", 74, 78, 60, 15)
        + sfx_cmds("CREAK-CLANK", 425, 1955, 20, 354)
        + sfx_cmds("CRACKLE", 1045, 1955, 20, 355),
    )

    # Page 02 (T3, SMOKE_UMBER)
    emit(
        2, SMOKE_UMBER,
        [("shot_004.jpg", *T3[0], "center"), ("shot_005.jpg", *T3[1], "center"), ("shot_006.jpg", *T3[2], "center")],
        balloon_cmds("Fourteen hours a week burning gas between daycare and grocery runs just to sleep ten doors from home.", 995, 175, 765, 245, 25, 17)
        + balloon_cmds("Twenty zucchini plants growing wild, and nobody on this street even owns a key to cross a fence.", 995, 865, 765, 935, 25, 17)
        + sfx_cmds("CREAK", 1045, 1955, 22, 354),
    )

    # Page 03 (T3, SMOKE_UMBER)
    emit(
        3, SMOKE_UMBER,
        [("shot_007.jpg", *T3[0], "center"), ("shot_008.jpg", *T3[1], "center"), ("shot_009.jpg", *T3[2], "center")],
        sfx_cmds("THRUUM", 355, 585, 21, 354)
        + sfx_cmds("CRACK-THUD", 1035, 1265, 22, 353)
        + balloon_cmds("Tree cleared half the cedar boards for us. Before we nail them shut again—look what five backyards actually waste.", 995, 1545, 765, 1615, 26, 16),
    )

    # Page 04 (S2, SMOKE_UMBER)
    emit(
        4, SMOKE_UMBER,
        [("shot_010.jpg", *S2[0], "center"), ("shot_011.jpg", *S2[1], "center")],
        stamp_cmds("OASIS LAYER 1B // BIOME-03 OFFLINE 3D VOXEL REHEARSAL", 74, 118, 60, 15)
        + balloon_cmds("Nobody out here needs neighbors until someone borrows a ladder and loses it, Tessa.", 945, 185, 995, 225, 26, 16)
        + balloon_cmds("Not asking anyone to merge kitchens forever—just stop paying double mortgages for lawn storage while our cars rot in the street.", 365, 1185, 675, 1275, 27, 15),
    )

    # Page 05 (T3, SMOKE_UMBER)
    emit(
        5, SMOKE_UMBER,
        [("shot_012.jpg", *T3[0], "center"), ("shot_013.jpg", *T3[1], "center"), ("shot_014.jpg", *T3[2], "center")],
        balloon_cmds("Five households chipping in less than one brake job buys every quiet box outright.", 1160, 175, 935, 195, 25, 15)
        + sfx_cmds("SHHHK", 1045, 1265, 22, 353),
    )

    # Page 06 (T3, SMOKE_UMBER)
    emit(
        6, SMOKE_UMBER,
        [("shot_015.jpg", *T3[0], "center"), ("shot_016.jpg", *T3[1], "center"), ("shot_017.jpg", *T3[2], "center")],
        sfx_cmds("CRUNCH-THUD", 1025, 585, 20, 354)
        + sfx_cmds("BZZZZ-WHIRR", 1025, 1265, 20, 354),
    )

    # Page 07 (S2, SMOKE_UMBER)
    emit(
        7, SMOKE_UMBER,
        [("shot_018.jpg", *S2[0], "center"), ("shot_019.jpg", *S2[1], "center")],
        balloon_cmds("We're lighting a hundred grand a year on fire to sit lonely in driveways while every workshop stays buried behind plastic bins.", 345, 185, 655, 265, 26, 16)
        + balloon_cmds("Well hell. You don't do half-measures once a spreadsheet proves you wrong, Dave.", 995, 1175, 765, 1265, 25, 16),
    )

    # Page 08 (T3, SMOKE_UMBER)
    emit(
        8, SMOKE_UMBER,
        [("shot_020.jpg", *T3[0], "center"), ("shot_021.jpg", *T3[1], "center"), ("shot_022.jpg", *T3[2], "center")],
        sfx_cmds("CRUNCH", 1045, 585, 22, 354),
    )

    # Page 09 (S2, SMOKE_UMBER)
    emit(
        9, SMOKE_UMBER,
        [("shot_023.jpg", *S2[0], "center"), ("shot_024.jpg", *S2[1], "center")],
        stamp_cmds("SCALED BETA EV FLEET // 1 HAULER · 1 CAMPER · 2 COMPACTS · 0 COURTYARD CARS", 74, 118, 72, 15)
        + balloon_cmds("One hauler for lumber and flour, one camper for pine escapes, two light runabouts for real errands—paid straight from selling eleven idle rust-buckets.", 985, 205, 815, 275, 28, 15)
        + balloon_cmds("Four a.m. births never wait on carpools—one compact hatchback stays ready at zero friction.", 995, 1175, 765, 1265, 25, 16),
    )

    # Page 10 (T3, SMOKE_UMBER)
    emit(
        10, SMOKE_UMBER,
        [("shot_025.jpg", *T3[0], "center"), ("shot_026.jpg", *T3[1], "center"), ("shot_027.jpg", *T3[2], "center")],
        [],
    )

    # Page 11 (T3, SMOKE_UMBER)
    emit(
        11, SMOKE_UMBER,
        [("shot_028.jpg", *T3[0], "center"), ("shot_029.jpg", *T3[1], "center"), ("shot_030.jpg", *T3[2], "center")],
        sfx_cmds("CLICK-LATCH", 1025, 1265, 20, 354),
    )

    # Page 12 (S2, SMOKE_UMBER)
    emit(
        12, SMOKE_UMBER,
        [("shot_031.jpg", *S2[0], "center"), ("shot_032.jpg", *S2[1], "center")],
        sfx_cmds("WIND-DOWN", 1035, 835, 22, 354)
        + balloon_cmds("Honestly? Hand chisels never blew a breaker—and Leo actually sleeps till three.", 355, 1175, 655, 1265, 25, 16),
    )

    # Page 13 (T3, SMOKE_UMBER)
    emit(
        13, SMOKE_UMBER,
        [("shot_033.jpg", *T3[0], "center"), ("shot_034.jpg", *T3[1], "center"), ("shot_035.jpg", *T3[2], "center")],
        [],
    )

    # Page 14 (T3, SMOKE_UMBER)
    emit(
        14, SMOKE_UMBER,
        [("shot_036.jpg", *T3[0], "center"), ("shot_037.jpg", *T3[1], "center"), ("shot_038.jpg", *T3[2], "center")],
        sfx_cmds("SNICK-OFF", 1035, 585, 22, 354)
        + balloon_cmds("Grab cups. Pull up chairs inside the fence.", 585, 1500, 445, 1600, 22, 16),
    )

    # Page 15 (T3, SMOKE_UMBER)
    emit(
        15, SMOKE_UMBER,
        [("shot_039.jpg", *T3[0], "center"), ("shot_040.jpg", *T3[1], "center"), ("shot_041.jpg", *T3[2], "center")],
        balloon_cmds("Split two fiber lines cleanly, drop six more idle sedans—how do we rip half this dead concrete up legally?", 995, 175, 765, 245, 26, 16)
        + balloon_cmds("Twenty-five-dollar daily fines start Tuesday unless every unauthorized fence gate is nailed shut.", 355, 1545, 645, 1625, 25, 16),
    )

    # Page 16 (S2, SMOKE_UMBER)
    emit(
        16, SMOKE_UMBER,
        [("shot_042.jpg", *S2[0], "center"), ("shot_043.jpg", *S2[1], "center")],
        balloon_cmds("Read page four with coffee, Cheryl—state law protects both our vegetables and Walter's ground-floor care. Come pick figs anytime.", 985, 195, 785, 265, 27, 15)
        + stamp_cmds("CEDARBROOK CUL-DE-SAC // 8 HOMES · 4 GARAGES · 0 CARS INSIDE", 74, 1046, 62, 15),
    )

    # Page 17 (T3, SMOKE_UMBER)
    emit(
        17, SMOKE_UMBER,
        [("shot_044.jpg", *T3[0], "center"), ("shot_045.jpg", *T3[1], "center"), ("shot_046.jpg", *T3[2], "center")],
        sfx_cmds("SNAP!", 1045, 1265, 24, 354),
    )

    # Page 18 (S2, SMOKE_UMBER)
    emit(
        18, SMOKE_UMBER,
        [
            ("shot_047.jpg", *S2[0], "center"),
            ("TITLE:PART 1 COMPLETE||NEXT: PART 2 — THE SWARM BEE & THE PERMACULTURE OASIS||(BIOME-03 · CEDARBROOK CUL-DE-SAC COMMONS)", *S2[1], "center"),
        ],
        [],
    )


def main() -> None:
    parser = argparse.ArgumentParser()
    parser.add_argument("--wireframe", action="store_true")
    parser.add_argument("--pages", type=str, default="")
    args = parser.parse_args()
    pages_filter = {int(p) for p in args.pages.split(",") if p.strip()} if args.pages else None
    run_all(wireframe=args.wireframe, pages_filter=pages_filter)


if __name__ == "__main__":
    main()
