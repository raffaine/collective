#!/usr/bin/env python3
"""Compose Episode 05 Part 1: The Birth (Pages 01-18, Shots 001-048)."""

import argparse
from pathlib import Path
import sys

EP02_DIR = Path(__file__).resolve().parent.parent / "ep02"
sys.path.insert(0, str(EP02_DIR))
from ep02_composer_lib import (
    DARK_SLATE, S2, T2_W1, T3, W1_B2,
    balloon_cmds, build_page, sfx_cmds, stamp_cmds,
)

ROOT = Path("/Users/raffaine/dev/collective/doc/living_biomes/renders/ep05")
SHOTS = ROOT / "part1/shots"
PAGES = ROOT / "part1/pages"
ARTIFACT_DIR = Path(
    "/Users/raffaine/.gemini/antigravity/brain/d418e291-b541-4fa1-ade8-b489c644ed1e/ep05_part1_pages"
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
        stamp_cmds("BELLTOWN / SLU, SEATTLE // MERIDIAN SKY TOWERS (BIOME-01/02)", 74, 78, 60, 15)
        + sfx_cmds("BEEP-LOCK", 455, 1955, 20, 354)
        + sfx_cmds("CRACKLE", 1045, 1955, 20, 355),
    )

    # Page 02 (T3, DARK_SLATE)
    emit(
        2, DARK_SLATE,
        [("shot_004.jpg", *T3[0], "center"), ("shot_005.jpg", *T3[1], "center"), ("shot_006.jpg", *T3[2], "center")],
        balloon_cmds("Two degrees of storm wind and the lifts hesitate. No lift on nineteen means no faucet water either.", 995, 175, 765, 245, 25, 17)
        + balloon_cmds("Forty-seven hostile replies over two damp stroller wheels on marble.", 995, 865, 765, 935, 24, 17)
        + sfx_cmds("SNAP", 1045, 1955, 22, 354),
    )

    # Page 03 (T3, DARK_SLATE)
    emit(
        3, DARK_SLATE,
        [("shot_007.jpg", *T3[0], "center"), ("shot_008.jpg", *T3[1], "center"), ("shot_009.jpg", *T3[2], "center")],
        sfx_cmds("CLUNK-HUM", 1035, 585, 21, 354)
        + balloon_cmds("Capitol Hill isn't dropping anything on our doormat—they're broadcasting how five strangers turn a concrete stack sideways.", 995, 865, 745, 945, 26, 16),
    )

    # Page 04 (S2, DARK_SLATE)
    emit(
        4, DARK_SLATE,
        [("shot_010.jpg", *S2[0], "center"), ("shot_011.jpg", *S2[1], "center")],
        stamp_cmds("OASIS LAYER 1B // BIOME-01 VERTICAL VOXEL BLUEPRINT (NO CRATE)", 74, 118, 68, 15)
        + balloon_cmds("I design fault-tolerant microservices all day—people in luxury towers don't share, they file HOA complaints.", 845, 162, 995, 200, 29, 15)
        + balloon_cmds("No street trenches. Every telecom closet runs straight behind drywall from P2 to roof.", 455, 1175, 675, 1275, 26, 16),
    )

    # Page 05 (T3, DARK_SLATE)
    emit(
        5, DARK_SLATE,
        [("shot_012.jpg", *T3[0], "center"), ("shot_013.jpg", *T3[1], "center"), ("shot_014.jpg", *T3[2], "center")],
        balloon_cmds("Zero board vote needed for five friends to run offline backup nodes upstairs.", 1045, 165, 805, 225, 25, 16)
        + sfx_cmds("ZIP", 1045, 1265, 24, 353),
    )

    # Page 06 (T3, DARK_SLATE)
    emit(
        6, DARK_SLATE,
        [("shot_015.jpg", *T3[0], "center"), ("shot_016.jpg", *T3[1], "center"), ("shot_017.jpg", *T3[2], "center")],
        balloon_cmds("Put me down for passive failover parity only. Zero meetings, zero potlucks.", 995, 175, 745, 245, 25, 17)
        + sfx_cmds("CLICK-CLICK", 1025, 1265, 20, 354)
        + sfx_cmds("SSSHHT", 1045, 1955, 22, 353),
    )

    # Page 07 (T3, DARK_SLATE)
    emit(
        7, DARK_SLATE,
        [("shot_018.jpg", *T3[0], "center"), ("shot_019.jpg", *T3[1], "center"), ("shot_020.jpg", *T3[2], "center")],
        [],
    )

    # Page 08 (S2, DARK_SLATE)
    emit(
        8, DARK_SLATE,
        [("shot_021.jpg", *S2[0], "center"), ("shot_022.jpg", *S2[1], "center")],
        balloon_cmds("No unit numbers, no Slack pillory—three peers flag wet stone, towels appear cleanly.", 995, 200, 765, 275, 26, 16),
    )

    # Page 09 (T3, DARK_SLATE)
    emit(
        9, DARK_SLATE,
        [("shot_023.jpg", *T3[0], "center"), ("shot_024.jpg", *T3[1], "center"), ("shot_025.jpg", *T3[2], "center")],
        [],
    )

    # Page 10 (T3, DARK_SLATE)
    emit(
        10, DARK_SLATE,
        [("shot_026.jpg", *T3[0], "center"), ("shot_027.jpg", *T3[1], "center"), ("shot_028.jpg", *T3[2], "center")],
        balloon_cmds("Two barrels put six hundred kilos on a cantilever built for two hundred. Save heavy water tanks for ground concrete.", 285, 175, 465, 195, 25, 15),
    )

    # Page 11 (S2, DARK_SLATE)
    emit(
        11, DARK_SLATE,
        [("shot_029.jpg", *S2[0], "center"), ("shot_030.jpg", *S2[1], "east")],
        balloon_cmds("Eighteen kilowatt-hours stay locked under triple seals—enough to hoist every wheelchair fifteen minutes an hour if downtown goes black.", 995, 205, 745, 295, 27, 16),
    )

    # Page 12 (T3, DARK_SLATE)
    emit(
        12, DARK_SLATE,
        [("shot_031.jpg", *T3[0], "center"), ("shot_032.jpg", *T3[1], "center"), ("shot_033.jpg", *T3[2], "center")],
        balloon_cmds("Common corridors aren't daycare annexes, and uninsured tool racks violate bylaw four.", 995, 175, 745, 245, 25, 17),
    )

    # Page 13 (T3, DARK_SLATE)
    emit(
        13, DARK_SLATE,
        [("shot_034.jpg", *T3[0], "center"), ("shot_035.jpg", *T3[1], "center"), ("shot_036.jpg", *T3[2], "center")],
        sfx_cmds("KRAKOOM", 1025, 1265, 24, 353),
    )

    # Page 14 (S2, DARK_SLATE)
    emit(
        14, DARK_SLATE,
        [("shot_037.jpg", *S2[0], "center"), ("shot_038.jpg", *S2[1], "center")],
        stamp_cmds("B01-01 BLACKOUT LIFELINE // 60,000 WH LFP · 18,000 WH CAR 2 HOIST ACTIVE", 74, 118, 68, 15)
        + balloon_cmds("Every express door died in the dark—and you still brought boiling soup up nineteen floors.", 985, 1195, 745, 1285, 26, 16),
    )

    # Page 15 (T3, DARK_SLATE)
    emit(
        15, DARK_SLATE,
        [("shot_039.jpg", *T3[0], "center"), ("shot_040.jpg", *T3[1], "center"), ("shot_041.jpg", *T3[2], "center")],
        sfx_cmds("CLICK-CLANG", 1015, 1945, 20, 354),
    )

    # Page 16 (S2, DARK_SLATE)
    emit(
        16, DARK_SLATE,
        [("shot_042.jpg", *S2[0], "center"), ("shot_043.jpg", *S2[1], "center")],
        balloon_cmds("Why are 1,600 of us paying commercial rates for dead marble beneath our feet? Wrap this podium in a Layer 7 carapace—and link straight into Belltown.", 515, 220, 495, 435, 28, 16),
    )

    # Page 17 (S2, DARK_SLATE)
    emit(
        17, DARK_SLATE,
        [("shot_044.jpg", *S2[0], "center"), ("shot_045.jpg", *S2[1], "center")],
        stamp_cmds("BELLTOWN / SLU // 18,000 SQ FT MARBLE PODIUM -> LAYER 7 AWAKENING", 74, 118, 66, 15),
    )

    # Page 18 (T2_W1, DARK_SLATE)
    emit(
        18, DARK_SLATE,
        [("shot_046.jpg", *T2_W1[0], "center"), ("shot_047.jpg", *T2_W1[1], "center"), ("TITLE:PART 1 COMPLETE||NEXT: PART 2 — THE QUIET REVOLUTION", *T2_W1[2], "center")],
        sfx_cmds("CLINK", 465, 785, 22, 354),
    )


if __name__ == "__main__":
    ap = argparse.ArgumentParser()
    ap.add_argument("--wireframe", action="store_true")
    ap.add_argument("--pages", type=str, default="", help="Comma-separated page numbers to build (e.g. 1,2)")
    args = ap.parse_args()
    pages_filter = {int(x.strip()) for x in args.pages.split(",") if x.strip()} if args.pages else None
    run_all(wireframe=args.wireframe, pages_filter=pages_filter)
