#!/usr/bin/env python3
"""Compose Episode 04 Part 1: The Birth (Pages 01-18, Shots 001-048)."""

import argparse
from pathlib import Path
import sys

EP02_DIR = Path(__file__).resolve().parent.parent / "ep02"
sys.path.insert(0, str(EP02_DIR))
from ep02_composer_lib import (
    DARK_SLATE, S2, T2_W1, T3, WARM_PAPER, W1_B2,
    balloon_cmds, build_page, sfx_cmds, stamp_cmds,
)

ROOT = Path("/Users/raffaine/dev/collective/doc/living_biomes/renders/ep04")
SHOTS = ROOT / "part1/shots"
PAGES = ROOT / "part1/pages"
ARTIFACT_DIR = Path(
    "/Users/raffaine/.gemini/antigravity/brain/d418e291-b541-4fa1-ade8-b489c644ed1e/ep04_part1_pages"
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
        stamp_cmds("CAPITOL HILL, SEATTLE // PIKE & 15TH AVE E (BIOME-10)", 74, 78, 58, 15)
        + sfx_cmds("PSSHH", 485, 1955, 22, 354)
        + sfx_cmds("CRACKLE", 1045, 1955, 20, 355),
    )

    # Page 02 (T3, DARK_SLATE)
    emit(
        2, DARK_SLATE,
        [("shot_004.jpg", *T3[0], "center"), ("shot_005.jpg", *T3[1], "center"), ("shot_006.jpg", *T3[2], "center")],
        sfx_cmds("CLACK-RUMBLE", 135, 585, 20, 354)
        + balloon_cmds("One a.m. subwoofers downstairs, tourist suitcases upstairs. Neither of us gets four quiet hours.", 995, 175, 765, 245, 25, 17)
        + balloon_cmds("Sixty hours cutting buttons and pulling shots, and I still eat cold crusts standing up.", 995, 865, 765, 935, 25, 17)
        + sfx_cmds("BEEP-ERR", 1035, 1945, 20, 354),
    )

    # Page 03 (T3, DARK_SLATE)
    emit(
        3, DARK_SLATE,
        [("shot_007.jpg", *T3[0], "center"), ("shot_008.jpg", *T3[1], "center"), ("shot_009.jpg", *T3[2], "center")],
        sfx_cmds("WHOOSH", 1035, 585, 22, 353)
        + balloon_cmds("Every card reader on Pike Street died with one datacenter. Come sit before the hearth cools.", 465, 795, 310, 865, 28, 14),
    )

    # Page 04 (S2, DARK_SLATE)
    emit(
        4, DARK_SLATE,
        [("shot_010.jpg", *S2[0], "center"), ("shot_011.jpg", *S2[1], "center")],
        stamp_cmds("OASIS LAYER 1B // BIOME-10 VOXEL BLUEPRINT (NO DROPPED-OFF CRATE)", 74, 118, 68, 15)
        + balloon_cmds("A neighborhood street sim doesn't scare a triple-net landlord, Ben.", 780, 195, 565, 320, 25, 16)
        + balloon_cmds("Towers need elevators. Suburbs need trucks. Everything on our block sits two stairs apart.", 695, 1105, 540, 1185, 26, 15),
    )

    # Page 05 (T3, DARK_SLATE)
    emit(
        5, DARK_SLATE,
        [("shot_012.jpg", *T3[0], "center"), ("shot_013.jpg", *T3[1], "center"), ("shot_014.jpg", *T3[2], "center")],
        balloon_cmds("Five shares split even buys five fanless boards, thermal paste, and lightwell fiber.", 1075, 135, 835, 175, 25, 15)
        + sfx_cmds("ZIP", 1045, 1265, 24, 353),
    )

    # Page 06 (T3, DARK_SLATE)
    emit(
        6, DARK_SLATE,
        [("shot_015.jpg", *T3[0], "center"), ("shot_016.jpg", *T3[1], "center"), ("shot_017.jpg", *T3[2], "center")],
        sfx_cmds("SHUFFLE-CLICK", 135, 585, 20, 354)
        + balloon_cmds("I'll haul fifty-pound rye sacks and pull lightwell cable. Just keep me off consensus nights.", 995, 175, 765, 245, 25, 17)
        + sfx_cmds("CLICK-THUNK", 995, 1945, 20, 354),
    )

    # Page 07 (T3, DARK_SLATE)
    emit(
        7, DARK_SLATE,
        [("shot_018.jpg", *T3[0], "center"), ("shot_019.jpg", *T3[1], "center"), ("shot_020.jpg", *T3[2], "center")],
        sfx_cmds("SNAP", 1045, 585, 24, 354)
        + balloon_cmds("Order soup, borrow a pipe wrench, check bakery jars. Close the tab and zero bytes stay on your glass.", 1005, 835, 625, 860, 26, 16),
    )

    # Page 08 (S2, DARK_SLATE)
    emit(
        8, DARK_SLATE,
        [("shot_021.jpg", *S2[0], "center"), ("shot_022.jpg", *S2[1], "center")],
        stamp_cmds("BAY 1 GAMMA HEARTH // 85% STAPLE / 15% EXPERIMENT", 74, 118, 52, 15)
        + sfx_cmds("THUD", 1045, 1790, 24, 354),
    )

    # Page 09 (T3, DARK_SLATE)
    emit(
        9, DARK_SLATE,
        [("shot_023.jpg", *T3[0], "center"), ("shot_024.jpg", *T3[1], "center"), ("shot_025.jpg", *T3[2], "center")],
        sfx_cmds("CLINK", 1045, 585, 22, 354),
    )

    # Page 10 (T3, DARK_SLATE)
    emit(
        10, DARK_SLATE,
        [("shot_026.jpg", *T3[0], "center"), ("shot_027.jpg", *T3[1], "center"), ("shot_028.jpg", *T3[2], "center")],
        sfx_cmds("TSSSH", 1045, 585, 22, 353)
        + balloon_cmds("Stronger at the tear than the day the factory cut the sleeve.", 995, 865, 765, 935, 24, 18),
    )

    # Page 11 (S2, DARK_SLATE)
    emit(
        11, DARK_SLATE,
        [("shot_029.jpg", *S2[0], "center"), ("shot_030.jpg", *S2[1], "center")],
        stamp_cmds("BAY 4 LAMBDA REVEL & IOTA PRESS // HARDWARE KILL-SWITCH", 74, 118, 58, 15),
    )

    # Page 12 (T3, DARK_SLATE)
    emit(
        12, DARK_SLATE,
        [("shot_031.jpg", *T3[0], "center"), ("shot_032.jpg", *T3[1], "center"), ("shot_033.jpg", *T3[2], "center")],
        sfx_cmds("THOCK-LOCK", 1005, 585, 20, 354)
        + balloon_cmds("Nine o'clock bell. Quiet upstairs belongs to everyone who sleeps above brick.", 310, 865, 515, 935, 24, 17),
    )

    # Page 13 (T3, DARK_SLATE)
    emit(
        13, DARK_SLATE,
        [("shot_034.jpg", *T3[0], "center"), ("shot_035.jpg", *T3[1], "center"), ("shot_036.jpg", *T3[2], "center")],
        sfx_cmds("RRRIIIP-SLAP", 135, 585, 20, 354)
        + balloon_cmds("Forty-eight hours to pull non-compliant iron, Miss Takahashi's clerk—or code abatement seals the front lock.", 255, 155, 465, 220, 26, 15)
        + sfx_cmds("ZAP-CLICK", 1025, 1945, 20, 354),
    )

    # Page 14 (S2, DARK_SLATE)
    emit(
        14, DARK_SLATE,
        [("shot_037.jpg", *S2[0], "center"), ("shot_038.jpg", *S2[1], "center")],
        stamp_cmds("PIKE & 15TH // 60 WITNESSES <= 480 CB // LOCKOUT DEFEATED", 74, 118, 58, 15),
    )

    # Page 15 (T3, DARK_SLATE)
    emit(
        15, DARK_SLATE,
        [("shot_039.jpg", *T3[0], "center"), ("shot_040.jpg", *T3[1], "center"), ("shot_041.jpg", *T3[2], "center")],
        balloon_cmds("We bought back thirty days on an awning bracket. Vance still owns the deed on all six bays and forty-two leases.", 995, 175, 765, 245, 27, 16)
        + sfx_cmds("CLUNK-THUD", 1005, 1265, 20, 354)
        + balloon_cmds("Four weeks won't stop an Airbnb buyout. If we sell outside, how do we keep every dime safe?", 965, 1525, 625, 1585, 25, 17),
    )

    # Page 16 (S2, DARK_SLATE)
    emit(
        16, DARK_SLATE,
        [("shot_042.jpg", *S2[0], "center"), ("shot_043.jpg", *S2[1], "center")],
        balloon_cmds("External work pays statutory wages cleanly—and stacks every surplus dime straight toward buying the brick off Vance.", 985, 200, 765, 275, 26, 16),
    )

    # Page 17 (S2, DARK_SLATE)
    emit(
        17, DARK_SLATE,
        [("shot_044.jpg", *S2[0], "center"), ("shot_045.jpg", *S2[1], "center")],
        stamp_cmds("PIKE/PINE LIGHTWELL // SIX BAYS CONNECTED · 42 HOMES ABOVE", 74, 118, 60, 15),
    )

    # Page 18 (T2_W1, DARK_SLATE)
    emit(
        18, DARK_SLATE,
        [("shot_046.jpg", *T2_W1[0], "center"), ("shot_047.jpg", *T2_W1[1], "center"), ("TITLE:PART 1 COMPLETE||NEXT: PART 2 — THE QUIET REVOLUTION", *T2_W1[2], "center")],
        sfx_cmds("SNAP", 465, 785, 22, 354),
    )


if __name__ == "__main__":
    ap = argparse.ArgumentParser()
    ap.add_argument("--wireframe", action="store_true")
    ap.add_argument("--pages", type=str, default="", help="Comma-separated page numbers to build (e.g. 1,2)")
    args = ap.parse_args()
    pages_filter = {int(x.strip()) for x in args.pages.split(",") if x.strip()} if args.pages else None
    run_all(wireframe=args.wireframe, pages_filter=pages_filter)
