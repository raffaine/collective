#!/usr/bin/env python3
"""Compose Episode 03 Part 2: The Quiet Revolution (Pages 19-36, Shots 049-096)."""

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
SHOTS = ROOT / "part2/shots"
PAGES = ROOT / "part2/pages"
ARTIFACT_DIR = Path(
    "/Users/raffaine/.gemini/antigravity/brain/d418e291-b541-4fa1-ade8-b489c644ed1e/ep03_part2_pages"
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

    # Page 19 (W1_B2, WARM_PAPER)
    emit(
        19, WARM_PAPER,
        [("shot_049.jpg", *W1_B2[0], "center"), ("shot_050.jpg", *W1_B2[1], "center"), ("shot_051.jpg", *W1_B2[2], "center")],
        stamp_cmds("RAINIER AVE // SUBCHAPTER T UNBUILDING SITE (VLAN 40)", 74, 78, 56, 15)
        + sfx_cmds("CHK", 545, 1955, 22, 354)
        + sfx_cmds("THUNK!", 1175, 1955, 24, 353),
    )

    # Page 20 (T3, WARM_PAPER)
    emit(
        20, WARM_PAPER,
        [("shot_052.jpg", *T3[0], "center"), ("shot_053.jpg", *T3[1], "center"), ("shot_054.jpg", *T3[2], "center")],
        balloon_cmds("Same forty-eight hours of downtown contracts, except zero broker skim and zero fumes scarring anyone's lungs.", 995, 175, 765, 245, 25, 17)
        + balloon_cmds("Welder takes morning dish shift alongside the coder. Nobody wipes a floor below anybody else.", 995, 865, 765, 935, 25, 18),
    )

    # Page 21 (T3, WARM_PAPER)
    emit(
        21, WARM_PAPER,
        [("shot_055.jpg", *T3[0], "center"), ("shot_056.jpg", *T3[1], "center"), ("shot_057.jpg", *T3[2], "center")],
        sfx_cmds("HISS", 155, 1265, 22, 354),
    )

    # Page 22 (S2, WARM_PAPER)
    emit(
        22, WARM_PAPER,
        [("shot_058.jpg", *S2[0], "center"), ("shot_059.jpg", *S2[1], "center")],
        stamp_cmds("R3 DUWAMISH–LAKE WASHINGTON // FIRST HILL MEETS CEDAR ALLEY", 74, 118, 62, 15)
        + balloon_cmds("Mateo told us you tucked the Seed Kit dry behind that porch post. Never guessed we'd find solar pergolas and a hot wash loop already singing.", 995, 245, 765, 345, 26, 17),
    )

    # Page 23 (T3, WARM_PAPER)
    emit(
        23, WARM_PAPER,
        [("shot_060.jpg", *T3[0], "center"), ("shot_061.jpg", *T3[1], "center"), ("shot_062.jpg", *T3[2], "center")],
        sfx_cmds("KLACK-ROLL", 985, 1265, 22, 354),
    )

    # Page 24 (S2, WARM_PAPER)
    emit(
        24, WARM_PAPER,
        [("shot_063.jpg", *S2[0], "center"), ("shot_064.jpg", *S2[1], "center")],
        stamp_cmds("ANONYMOUS DRUG CHECKING // SO-DO HPLC-FTIR LAB LINK", 74, 118, 56, 15)
        + balloon_cmds("Six neighbors caught that warning before sunset. Nobody died behind a dumpster this week.", 1005, 1185, 775, 1295, 24, 18),
    )

    # Page 25 (T3, WARM_PAPER)
    emit(
        25, WARM_PAPER,
        [("shot_065.jpg", *T3[0], "center"), ("shot_066.jpg", *T3[1], "center"), ("shot_067.jpg", *T3[2], "center")],
        balloon_cmds("Healing isn't probation, and helpers rotate before anybody burns down.", 995, 865, 775, 935, 24, 18),
    )

    # Page 26 (S2, WARM_PAPER)
    emit(
        26, WARM_PAPER,
        [("shot_068.jpg", *S2[0], "center"), ("shot_069.jpg", *S2[1], "center")],
        balloon_cmds("Prosecutor dropped the adult-court transfer motion. Zero state tracking dollars, zero juvenile scarlet letter.", 995, 235, 765, 345, 25, 17)
        + balloon_cmds("Straight with the grain, son. Keep both hands ahead of the blade.", 1005, 1185, 785, 1295, 24, 18),
    )

    # Page 27 (T3, WARM_PAPER)
    emit(
        27, WARM_PAPER,
        [("shot_070.jpg", *T3[0], "center"), ("shot_071.jpg", *T3[1], "center"), ("shot_072.jpg", *T3[2], "center")],
        balloon_cmds("Every sanitary standard beats city pipes, zero personal files exist on any server, and public health data shows overdose deaths fell to zero.", 995, 865, 765, 935, 26, 17),
    )

    # Page 28 (T3, WARM_PAPER)
    emit(
        28, WARM_PAPER,
        [("shot_073.jpg", *T3[0], "center"), ("shot_074.jpg", *T3[1], "center"), ("shot_075.jpg", *T3[2], "center")],
        balloon_cmds("Extra hustle builds compost bays and earns full wages, never landlord control over our elder's roof.", 995, 865, 765, 935, 25, 17)
        + sfx_cmds("THOOM", 1045, 1955, 24, 353),
    )

    # Page 29 (T3, WARM_PAPER)
    emit(
        29, WARM_PAPER,
        [("shot_076.jpg", *T3[0], "center"), ("shot_077.jpg", *T3[1], "center"), ("shot_078.jpg", *T3[2], "center")],
        [],
    )

    # Page 30 (S2, WARM_PAPER)
    emit(
        30, WARM_PAPER,
        [("shot_079.jpg", *S2[0], "center"), ("shot_080.jpg", *S2[1], "center")],
        stamp_cmds("MUSIC: 03.2 // BRASS & ALLEY GROOVE", 74, 118, 42, 15),
    )

    # Page 31 (T3, WARM_PAPER)
    emit(
        31, WARM_PAPER,
        [("shot_081.jpg", *T3[0], "center"), ("shot_082.jpg", *T3[1], "center"), ("shot_083.jpg", *T3[2], "center")],
        balloon_cmds("Outside dependency just sliced past two-fifty. One solid sixty-day run and corporate cash drops clean off our grid.", 995, 175, 765, 245, 25, 17)
        + balloon_cmds("Two winters to rebuild six roofs and bank the perpetuity tax fund.", 995, 865, 775, 935, 23, 18),
    )

    # Page 32 (T3, WARM_PAPER)
    emit(
        32, WARM_PAPER,
        [("shot_084.jpg", *T3[0], "center"), ("shot_085.jpg", *T3[1], "center"), ("shot_086.jpg", *T3[2], "center")],
        stamp_cmds("R3 DUWAMISH–LAKE WASHINGTON // CEDAR ALLEY – SODO – FIRST HILL", 74, 70, 66, 15),
    )

    # Page 33 (S2, WARM_PAPER)
    emit(
        33, WARM_PAPER,
        [("shot_087.jpg", *S2[0], "center"), ("shot_088.jpg", *S2[1], "center")],
        sfx_cmds("TAP-SCRATCH", 145, 845, 22, 354)
        + balloon_cmds("Two whole summer-to-fall months with commercial exchange switched dead off. No sneakers ordered from downtown.", 255, 195, 435, 240, 24, 17),
    )

    # Page 34 (S2, WARM_PAPER)
    emit(
        34, WARM_PAPER,
        [("shot_089.jpg", *S2[0], "center"), ("shot_090.jpg", *S2[1], "center")],
        stamp_cmds("CEDAR ALLEY DUSK // DAY 58 OF 60", 74, 118, 40, 15),
    )

    # Page 35 (T3, WARM_PAPER)
    emit(
        35, WARM_PAPER,
        [("shot_091.jpg", *T3[0], "center"), ("shot_092.jpg", *T3[1], "center"), ("shot_093.jpg", *T3[2], "center")],
        stamp_cmds("AUTUMN DAWN // DAY 60 OF 60", 74, 746, 34, 15),
    )

    # Page 36 (T2_W1, WARM_PAPER)
    emit(
        36, WARM_PAPER,
        [("shot_094.jpg", *T2_W1[0], "center"), ("shot_095.jpg", *T2_W1[1], "center"), ("TITLE:PART 2 COMPLETE||NEXT: PART 3 — A NEW LEGACY", *T2_W1[2], "center")],
        [],
    )


if __name__ == "__main__":
    ap = argparse.ArgumentParser()
    ap.add_argument("--wireframe", action="store_true")
    ap.add_argument("--pages", type=str, default="", help="Comma-separated page numbers to build (e.g. 19,20)")
    args = ap.parse_args()
    pages_filter = {int(x.strip()) for x in args.pages.split(",") if x.strip()} if args.pages else None
    run_all(wireframe=args.wireframe, pages_filter=pages_filter)
