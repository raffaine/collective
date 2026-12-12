#!/usr/bin/env python3
"""Compose Episode 03 Part 1: The Birth (Pages 01-18, Shots 001-048)."""

import argparse
from pathlib import Path
import sys

EP02_DIR = Path(__file__).resolve().parent.parent / "ep02"
sys.path.insert(0, str(EP02_DIR))
from ep02_composer_lib import (
    DARK_SLATE, S2, T2_W1, T3, WARM_PAPER, W1_B2,
    balloon_cmds, build_page, sfx_cmds, stamp_cmds,
)

ROOT = Path("/Users/raffaine/dev/collective/doc/living_biomes/renders/ep03")
SHOTS = ROOT / "part1/shots"
PAGES = ROOT / "part1/pages"
ARTIFACT_DIR = Path(
    "/Users/raffaine/.gemini/antigravity/brain/d418e291-b541-4fa1-ade8-b489c644ed1e/ep03_part1_pages"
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

    # Page 01 (W1_B2, DARK_SLATE)
    emit(
        1, DARK_SLATE,
        [("shot_001.jpg", *W1_B2[0], "center"), ("shot_002.jpg", *W1_B2[1], "center"), ("shot_003.jpg", *W1_B2[2], "center")],
        stamp_cmds("SOUTH SEATTLE // CEDAR ALLEY COTTAGES (BIOME-02)", 74, 78, 54, 15)
        + sfx_cmds("CREAK-DRIP", 495, 1955, 20, 355),
    )

    # Page 02 (T3, DARK_SLATE)
    emit(
        2, DARK_SLATE,
        [("shot_004.jpg", *T3[0], "center"), ("shot_005.jpg", *T3[1], "center"), ("shot_006.jpg", *T3[2], "center")],
        sfx_cmds("SPUTTER", 135, 585, 20, 354)
        + balloon_cmds("Fifty percent off the top, and their chlorine still chews straight through double gloves.", 995, 170, 765, 245, 25, 18)
        + balloon_cmds("Mom? Do we have to sleep inside the Honda by the dumpster again tonight?", 995, 865, 765, 935, 24, 18),
    )

    # Page 03 (T3, DARK_SLATE)
    emit(
        3, DARK_SLATE,
        [("shot_007.jpg", *T3[0], "center"), ("shot_008.jpg", *T3[1], "center"), ("shot_009.jpg", *T3[2], "center")],
        sfx_cmds("CLATTER!", 1035, 585, 24, 353)
        + balloon_cmds("Saw sparks running past six, welder. Friday gate tax is still eighty cash.", 280, 795, 415, 895, 25, 17),
    )

    # Page 04 (S2, DARK_SLATE)
    emit(
        4, DARK_SLATE,
        [("shot_010.jpg", *S2[0], "center"), ("shot_011.jpg", *S2[1], "center")],
        stamp_cmds("DUSK // MORAL STIGMA & CARCERAL 911 FEAR", 74, 118, 46, 15),
    )

    # Page 05 (T3, DARK_SLATE)
    emit(
        5, DARK_SLATE,
        [("shot_012.jpg", *T3[0], "center"), ("shot_013.jpg", *T3[1], "center"), ("shot_014.jpg", *T3[2], "center")],
        sfx_cmds("SQUISH", 145, 585, 22, 354)
        + balloon_cmds("If they scrape that porch away, nobody left on this street will remember my wife stood at that sink.", 215, 815, 335, 880, 20, 16)
        + sfx_cmds("THWACK-HUM", 985, 1955, 20, 354),
    )

    # Page 06 (T3, DARK_SLATE)
    emit(
        6, DARK_SLATE,
        [("shot_015.jpg", *T3[0], "center"), ("shot_016.jpg", *T3[1], "center"), ("shot_017.jpg", *T3[2], "center")],
        sfx_cmds("CLICK-SNAP", 135, 585, 20, 354)
        + balloon_cmds("Mateo didn't attach a bill or an ID form to this box. Just hardware.", 760, 165, 540, 215, 24, 17)
        + balloon_cmds("Nobody in Seattle gives gear away without a catch, kid. And a laptop game won't stop a bulldozer.", 1055, 825, 860, 875, 24, 17)
        + balloon_cmds("Not a game, Devon. It removes every excuse City Hall uses to write a four-hundred-dollar lien.", 995, 1545, 765, 1615, 25, 17),
    )

    # Page 07 (T3, DARK_SLATE)
    emit(
        7, DARK_SLATE,
        [("shot_018.jpg", *T3[0], "center"), ("shot_019.jpg", *T3[1], "center"), ("shot_020.jpg", *T3[2], "center")],
        balloon_cmds("First Hill covered the silicon free and clear. Everything in our jars goes straight into cedar joinery and sterile sawdust.", 255, 120, 205, 185, 33, 14)
        + balloon_cmds("Keep my name off First Hill's list too. I'm only wiring this box so Eli doesn't sleep inside a cold sedan.", 995, 865, 765, 935, 25, 17),
    )

    # Page 08 (S2, DARK_SLATE)
    emit(
        8, DARK_SLATE,
        [("shot_021.jpg", *S2[0], "center"), ("shot_022.jpg", *S2[1], "center")],
        stamp_cmds("SCENARIO MU // DAY 1: WATERLESS KIGUMI UDDT", 74, 118, 48, 15)
        + sfx_cmds("SHK-SHK", 995, 845, 22, 354),
    )

    # Page 09 (T3, DARK_SLATE)
    emit(
        9, DARK_SLATE,
        [("shot_023.jpg", *T3[0], "center"), ("shot_024.jpg", *T3[1], "center"), ("shot_025.jpg", *T3[2], "center")],
        balloon_cmds("Zero shortcuts. If one chamber dips a tenth of a degree, the seventy-two-hour clock resets clean to zero.", 995, 865, 765, 935, 25, 17),
    )

    # Page 10 (T3, DARK_SLATE)
    emit(
        10, DARK_SLATE,
        [("shot_026.jpg", *T3[0], "center"), ("shot_027.jpg", *T3[1], "center"), ("shot_028.jpg", *T3[2], "center")],
        sfx_cmds("BEEP-CLEAR", 145, 585, 20, 355)
        + balloon_cmds("Restaurant oil plus hearth ash. No chlorine eating skin off bone.", 995, 865, 775, 935, 23, 18)
        + sfx_cmds("CLUNK!", 1035, 1955, 24, 353),
    )

    # Page 11 (S2, DARK_SLATE)
    emit(
        11, DARK_SLATE,
        [("shot_029.jpg", *S2[0], "center"), ("shot_030.jpg", *S2[1], "center")],
        stamp_cmds("ATELIER ROOF DECK // 2.2 M SOLAR PERGOLA (-6.4 C ATTIC)", 74, 118, 56, 15),
    )

    # Page 12 (T3, DARK_SLATE)
    emit(
        12, DARK_SLATE,
        [("shot_031.jpg", *T3[0], "center"), ("shot_032.jpg", *T3[1], "center"), ("shot_033.jpg", *T3[2], "center")],
        sfx_cmds("SNAP-CLICK!", 135, 585, 22, 354)
        + balloon_cmds("Stay steady, breathe slow. Nobody's calling handcuffs down this fence.", 230, 815, 340, 890, 21, 16),
    )

    # Page 13 (T3, DARK_SLATE)
    emit(
        13, DARK_SLATE,
        [("shot_034.jpg", *T3[0], "center"), ("shot_035.jpg", *T3[1], "center"), ("shot_036.jpg", *T3[2], "center")],
        balloon_cmds("Wait. Nothing we say inside this room gets sent to a prosecutor file?", 180, 1490, 245, 1590, 19, 14),
    )

    # Page 14 (S2, DARK_SLATE)
    emit(
        14, DARK_SLATE,
        [("shot_037.jpg", *S2[0], "center"), ("shot_038.jpg", *S2[1], "center")],
        sfx_cmds("CRUNCH-STOP", 975, 845, 20, 355),
    )

    # Page 15 (T3, DARK_SLATE)
    emit(
        15, DARK_SLATE,
        [("shot_039.jpg", *T3[0], "center"), ("shot_040.jpg", *T3[1], "center"), ("shot_041.jpg", *T3[2], "center")],
        sfx_cmds("CLICK", 1045, 1265, 22, 353)
        + balloon_cmds("We stopped bleeding inside the fence. Pops Ray still holds thirty days on paper if we can't wipe that municipal lien clean and buy the lots.", 265, 1440, 315, 1500, 36, 14),
    )

    # Page 16 (S2, DARK_SLATE)
    emit(
        16, DARK_SLATE,
        [("shot_042.jpg", *S2[0], "center"), ("shot_043.jpg", *S2[1], "center")],
        balloon_cmds("How do we flip Scenario Mu onto Layer 7 so teardown scrap and soap pay union wages back here and buy the land forever?", 990, 142, 515, 158, 29, 15),
    )

    # Page 17 (S2, DARK_SLATE)
    emit(
        17, DARK_SLATE,
        [("shot_044.jpg", *S2[0], "center"), ("shot_045.jpg", *S2[1], "center")],
        stamp_cmds("CEDAR ALLEY // QUIET LIT PORCHES", 74, 118, 42, 15),
    )

    # Page 18 (T2_W1, DARK_SLATE)
    emit(
        18, DARK_SLATE,
        [("shot_046.jpg", *T2_W1[0], "center"), ("shot_047.jpg", *T2_W1[1], "center"), ("TITLE:PART 1 COMPLETE||NEXT: PART 2 — THE QUIET REVOLUTION", *T2_W1[2], "center")],
        [],
    )


if __name__ == "__main__":
    ap = argparse.ArgumentParser()
    ap.add_argument("--wireframe", action="store_true")
    ap.add_argument("--pages", type=str, default="", help="Comma-separated page numbers to build (e.g. 1,2)")
    args = ap.parse_args()
    pages_filter = {int(x.strip()) for x in args.pages.split(",") if x.strip()} if args.pages else None
    run_all(wireframe=args.wireframe, pages_filter=pages_filter)
