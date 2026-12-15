#!/usr/bin/env python3
"""Compose Episode 07 Part 1: The Birth (Pages 01-18, Shots 001-048)."""

import argparse
from pathlib import Path
import sys

EP02_DIR = Path(__file__).resolve().parent.parent / "ep02"
sys.path.insert(0, str(EP02_DIR))
from ep02_composer_lib import (
    S2, T3, W1_B2,
    balloon_cmds, build_page, sfx_cmds, stamp_cmds,
)

ASPHALT_SHADOW = "#21272D"

ROOT = Path("/Users/raffaine/dev/collective/doc/living_biomes/renders/ep07")
SHOTS = ROOT / "part1/shots"
PAGES = ROOT / "part1/pages"
ARTIFACT_DIR = Path(
    "/Users/raffaine/.gemini/antigravity/brain/d418e291-b541-4fa1-ade8-b489c644ed1e/ep07_part1_pages"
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

    # Page 01 (W1_B2, ASPHALT_SHADOW)
    emit(
        1, ASPHALT_SHADOW,
        [("shot_001.jpg", *W1_B2[0], "east"), ("shot_002.jpg", *W1_B2[1], "center"), ("shot_003.jpg", *W1_B2[2], "center")],
        stamp_cmds("GEORGETOWN / SODO, SEATTLE // IRONWORKS HALL (BIOME-04)", 74, 78, 62, 15)
        + sfx_cmds("DRIP-ECHO", 435, 1955, 20, 354)
        + sfx_cmds("KSHHH-TUNE", 1035, 1955, 20, 355),
    )

    # Page 02 (T3, ASPHALT_SHADOW)
    emit(
        2, ASPHALT_SHADOW,
        [("shot_004.jpg", *T3[0], "center"), ("shot_005.jpg", *T3[1], "center"), ("shot_006.jpg", *T3[2], "center")],
        balloon_cmds("Perfect copper relays underneath, twenty cents of silicon on top—poured solid in black resin so a city has to landfill a whole washer.", 995, 175, 765, 245, 26, 16)
        + balloon_cmds("Two rail alleys of torn plastic shirts every morning, while three cast-iron Jacquard looms sit rusted shut under cobwebs.", 995, 865, 765, 935, 26, 16)
        + sfx_cmds("CLINK-DIP", 405, 1955, 22, 354),
    )

    # Page 03 (T3, ASPHALT_SHADOW)
    emit(
        3, ASPHALT_SHADOW,
        [("shot_007.jpg", *T3[0], "center"), ("shot_008.jpg", *T3[1], "center"), ("shot_009.jpg", *T3[2], "center")],
        sfx_cmds("CLANG-SNAP", 355, 585, 21, 354)
        + balloon_cmds("Co-ops are just broke bosses in flannel. Put a foundry or 5-axis mill in Seattle, and either landlords jack the lease or rich kids turn it into condos.", 865, 835, 1025, 925, 27, 15)
        + sfx_cmds("CLICK-HUM", 1045, 1955, 22, 354),
    )

    # Page 04 (S2, ASPHALT_SHADOW)
    emit(
        4, ASPHALT_SHADOW,
        [("shot_010.jpg", *S2[0], "center"), ("shot_011.jpg", *S2[1], "center")],
        stamp_cmds("OASIS LAYER 1B // BIOME-04 OFFLINE 3D VOXEL REHEARSAL", 74, 118, 60, 15)
        + balloon_cmds("Condos can't run a lathe past five or pour metal ever. One heavy slab down here takes the sparks so five neighborhoods stay quiet.", 355, 255, 440, 345, 27, 15)
        + balloon_cmds("Wait—you mean kids and rookies can crash the airflow, floor load, and power shutoffs in a game before anybody touches live iron?", 355, 1185, 765, 1265, 27, 15),
    )

    # Page 05 (T3, ASPHALT_SHADOW)
    emit(
        5, ASPHALT_SHADOW,
        [("shot_012.jpg", *T3[0], "center"), ("shot_013.jpg", *T3[1], "center"), ("shot_014.jpg", *T3[2], "center")],
        balloon_cmds("No venture notes, no angel seat. Four hundred square meters in the north corner until our repairs pay our rent.", 235, 155, 395, 220, 25, 16)
        + sfx_cmds("SHHHK-CLICK", 1025, 1265, 21, 354),
    )

    # Page 06 (T3, ASPHALT_SHADOW)
    emit(
        6, ASPHALT_SHADOW,
        [("shot_015.jpg", *T3[0], "center"), ("shot_016.jpg", *T3[1], "center"), ("shot_017.jpg", *T3[2], "center")],
        sfx_cmds("HISSSSS-WHOOSH", 995, 585, 20, 354)
        + sfx_cmds("SHHH-ROLL", 1025, 1265, 21, 354),
    )

    # Page 07 (S2, ASPHALT_SHADOW)
    emit(
        7, ASPHALT_SHADOW,
        [("shot_018.jpg", *S2[0], "center"), ("shot_019.jpg", *S2[1], "center")],
        stamp_cmds("BAY 1 CLEAN AIR // CYCLONE HEPA <= 50 UG/M3 · SPINDLE WATCH ACTIVE", 74, 118, 66, 15)
        + balloon_cmds("Nobody takes silica, brass dust, or leaded coolant mist home in their lungs to save forty bucks on ducting.", 465, 315, 975, 275, 26, 15)
        + balloon_cmds("Sign nothing out to a coin slot. Weigh what you cut, drop clean offcuts back, leave zero spies over anyone's shoulder.", 1145, 1165, 1025, 1255, 24, 14),
    )

    # Page 08 (T3, ASPHALT_SHADOW)
    emit(
        8, ASPHALT_SHADOW,
        [("shot_020.jpg", *T3[0], "center"), ("shot_021.jpg", *T3[1], "center"), ("shot_022.jpg", *T3[2], "center")],
        sfx_cmds("ROLL-CLUNK", 1025, 585, 21, 354)
        + balloon_cmds("Why fire an oven to melt ninety percent of a valve just because one cheap nylon seal gave out?", 995, 865, 765, 935, 25, 16),
    )

    # Page 09 (S2, ASPHALT_SHADOW)
    emit(
        9, ASPHALT_SHADOW,
        [("shot_023.jpg", *S2[0], "center"), ("shot_024.jpg", *S2[1], "center")],
        stamp_cmds("CIRCUITBENCH // >= 200 UM OPEN CARRIER BOARDS · ZERO DRM LOCKS", 74, 118, 64, 15)
        + balloon_cmds("Wide readable traces any neighbor with a soldering iron can trace in daylight—zero black epoxy graves.", 355, 265, 765, 295, 25, 16)
        + sfx_cmds("BEEP-READY", 1025, 1795, 22, 354),
    )

    # Page 10 (T3, ASPHALT_SHADOW)
    emit(
        10, ASPHALT_SHADOW,
        [("shot_025.jpg", *T3[0], "center"), ("shot_026.jpg", *T3[1], "center"), ("shot_027.jpg", *T3[2], "center")],
        sfx_cmds("WHIRR-WIND", 1025, 585, 21, 354)
        + balloon_cmds("Three couriers on First Hill had trucks parked on blocks for one burnt stator. Took you ninety minutes and scrap wire.", 235, 1525, 415, 1575, 25, 15),
    )

    # Page 11 (T3, ASPHALT_SHADOW)
    emit(
        11, ASPHALT_SHADOW,
        [("shot_028.jpg", *T3[0], "center"), ("shot_029.jpg", *T3[1], "center"), ("shot_030.jpg", *T3[2], "center")],
        sfx_cmds("CHIRP-PASS", 1045, 425, 21, 354)
        + sfx_cmds("CLACK-SHUSH-CLACK", 975, 1955, 20, 354),
    )

    # Page 12 (S2, ASPHALT_SHADOW)
    emit(
        12, ASPHALT_SHADOW,
        [("shot_031.jpg", *S2[0], "center"), ("shot_032.jpg", *S2[1], "center")],
        sfx_cmds("CLACK-BRAKE!!", 1015, 835, 23, 354)
        + stamp_cmds("APPR-01 // <= 200 CM DUAL-KEY TETHER · <= 50 MS HARD SPINDLE DROP", 74, 1046, 66, 15)
        + balloon_cmds("Steel won't catch your wrist before the clutch beats gravity, kid. Roll cuffs to the elbow, take a breath, reset both keys.", 365, 1195, 515, 1235, 26, 15),
    )

    # Page 13 (T3, ASPHALT_SHADOW)
    emit(
        13, ASPHALT_SHADOW,
        [("shot_033.jpg", *T3[0], "center"), ("shot_034.jpg", *T3[1], "center"), ("shot_035.jpg", *T3[2], "center")],
        balloon_cmds("Wait... three full days to stop a bad contract on conscience alone, and nobody logs what I turn for myself after shift?", 265, 175, 685, 205, 26, 16)
        + sfx_cmds("THUNK-CLICK", 1015, 1265, 22, 354)
        + balloon_cmds("Somebody better teach these kids how to grind a proper threading tool before they wreck my favorite chuck.", 1055, 1525, 595, 1555, 25, 15),
    )

    # Page 14 (T3, ASPHALT_SHADOW)
    emit(
        14, ASPHALT_SHADOW,
        [("shot_036.jpg", *T3[0], "center"), ("shot_037.jpg", *T3[1], "north"), ("shot_038.jpg", *T3[2], "center")],
        [],
    )

    # Page 15 (T3, ASPHALT_SHADOW)
    emit(
        15, ASPHALT_SHADOW,
        [("shot_039.jpg", *T3[0], "center"), ("shot_040.jpg", *T3[1], "center"), ("shot_041.jpg", *T3[2], "center")],
        sfx_cmds("CRUNCH-SLAM", 1015, 585, 21, 354)
        + sfx_cmds("RIP-SLAP", 1035, 1265, 22, 354)
        + balloon_cmds("Clean little shop you made in the corner—shame nobody in Seattle can afford fifty cents a foot under a thirty-foot crane just to fix scooters.", 1085, 1515, 985, 1625, 25, 15),
    )

    # Page 16 (S2, ASPHALT_SHADOW)
    emit(
        16, ASPHALT_SHADOW,
        [("shot_042.jpg", *S2[0], "center"), ("shot_043.jpg", *S2[1], "center")],
        stamp_cmds("LAYER 7 CARAPACE CHALLENGE // 2,400 M² FULL-HALL SOLIDARITY", 74, 118, 62, 15)
        + balloon_cmds("Four hundred meters fixed your motors. Give all five biomes the whole twenty-four hundred—six quiet bays, sealed soil, and our induction hearth.", 445, 285, 1035, 515, 27, 15)
        + balloon_cmds("Put Meridian, Pine Street, Cedar Alley, First Hill, and Cedarbrook behind one Epsilon buyout—nobody auctions another Seattle shop.", 365, 1145, 325, 1235, 26, 15),
    )

    # Page 17 (T3, ASPHALT_SHADOW)
    emit(
        17, ASPHALT_SHADOW,
        [("shot_044.jpg", *T3[0], "center"), ("shot_045.jpg", *T3[1], "center"), ("shot_046.jpg", *T3[2], "center")],
        sfx_cmds("CLUNK-CHIRP", 1015, 1265, 21, 354)
        + sfx_cmds("WHOOSH-DUST", 1015, 1955, 21, 354),
    )

    # Page 18 (S2, ASPHALT_SHADOW)
    emit(
        18, ASPHALT_SHADOW,
        [
            ("shot_047.jpg", *S2[0], "center"),
            ("TITLE:PART 1 COMPLETE||NEXT: PART 2 — SIX BAYS & THE CRUCIBLE||(BIOME-04 · IRONWORKS COOPERATIVE HALL, SODO)", *S2[1], "center"),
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
