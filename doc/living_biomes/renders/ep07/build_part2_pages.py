#!/usr/bin/env python3
"""Compose Episode 07 Part 2: The Quiet Revolution (Pages 19-36, Shots 049-096)."""

import argparse
from pathlib import Path
import sys

EP02_DIR = Path(__file__).resolve().parent.parent / "ep02"
sys.path.insert(0, str(EP02_DIR))
from ep02_composer_lib import (
    WARM_PAPER, S2, T3, W1_B2,
    balloon_cmds, build_page, sfx_cmds, stamp_cmds,
)

ROOT = Path("/Users/raffaine/dev/collective/doc/living_biomes/renders/ep07")
SHOTS = ROOT / "part2/shots"
PAGES = ROOT / "part2/pages"
ARTIFACT_DIR = Path(
    "/Users/raffaine/.gemini/antigravity/brain/d418e291-b541-4fa1-ade8-b489c644ed1e/ep07_part2_pages"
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
        stamp_cmds("GEORGETOWN / SODO // 2,400 M² GREAT SIX-BAY BARN-RAISING", 74, 78, 62, 15)
        + sfx_cmds("SCRAPE-RING", 1035, 1955, 20, 354),
    )

    # Page 20 (T3, WARM_PAPER)
    emit(
        20, WARM_PAPER,
        [("shot_052.jpg", *T3[0], "center"), ("shot_053.jpg", *T3[1], "center"), ("shot_054.jpg", *T3[2], "center")],
        sfx_cmds("SQWEEEK-SHINE", 995, 585, 20, 354)
        + balloon_cmds("One hundred eighty kilowatts clean across the sawtooth deck—enough to run the whole Crucible whenever sun hits the valley.", 245, 845, 405, 895, 25, 15),
    )

    # Page 21 (T3, WARM_PAPER)
    emit(
        21, WARM_PAPER,
        [("shot_055.jpg", *T3[0], "center"), ("shot_056.jpg", *T3[1], "center"), ("shot_057.jpg", *T3[2], "center")],
        sfx_cmds("HISS-SEAL", 1025, 585, 21, 354)
        + sfx_cmds("THUD-LATCH", 1015, 1955, 21, 354),
    )

    # Page 22 (S2, WARM_PAPER)
    emit(
        22, WARM_PAPER,
        [("shot_058.jpg", *S2[0], "center"), ("shot_059.jpg", *S2[1], "center")],
        stamp_cmds("MEZZANINE SUITES // 12 CARETAKER & REFUGE UNITS · STEP-FREE HOIST", 74, 118, 66, 15)
        + balloon_cmds("Ten caretaker apartments for guild stewards and apprentices, plus two unlocked emergency refuge bays kept quiet above the noise floor.", 365, 285, 905, 345, 27, 15)
        + sfx_cmds("CLICK-QUIET", 1015, 1795, 21, 354),
    )

    # Page 23 (T3, WARM_PAPER)
    emit(
        23, WARM_PAPER,
        [("shot_060.jpg", *T3[0], "center"), ("shot_061.jpg", *T3[1], "center"), ("shot_062.jpg", *T3[2], "center")],
        sfx_cmds("CLACK-CLACK-HUM", 975, 585, 20, 354)
        + balloon_cmds("Zero loyalty apps, zero meal punch-cards—tap once if you've got allergies, pull up any bench.", 435, 1525, 825, 1575, 25, 15),
    )

    # Page 24 (T3, WARM_PAPER)
    emit(
        24, WARM_PAPER,
        [("shot_063.jpg", *T3[0], "center"), ("shot_064.jpg", *T3[1], "center"), ("shot_065.jpg", *T3[2], "center")],
        stamp_cmds("THERMODYNAMIC LOOP // FOUNDRY WASTE HEAT -> ZETA CEDAR BATHHOUSE", 74, 70, 68, 15)
        + sfx_cmds("SHHHH-STEAM", 1015, 1265, 21, 354),
    )

    # Page 25 (T3, WARM_PAPER)
    emit(
        25, WARM_PAPER,
        [("shot_066.jpg", *T3[0], "center"), ("shot_067.jpg", *T3[1], "center"), ("shot_068.jpg", *T3[2], "center")],
        sfx_cmds("SCRAPE-HALT!", 1015, 585, 22, 354)
        + balloon_cmds("Engines off and step clear. Nobody breaks a 1970s solvent pocket just to bury a gutter pipe—seal this sector immediately.", 995, 825, 695, 840, 26, 15),
    )

    # Page 26 (S2, WARM_PAPER)
    emit(
        26, WARM_PAPER,
        [("shot_069.jpg", *S2[0], "center"), ("shot_070.jpg", *S2[1], "center")],
        stamp_cmds("RUNBOOK B04-01 // PHYTO WILLOWS & SUNFLOWERS · ZERO LEGACY SOIL CROPS", 74, 118, 70, 15)
        + balloon_cmds("Willows drink trace metals out of stormwater runoff; salad greens stay strictly waist-high in clean imported loam above steel floors.", 1015, 225, 1085, 365, 27, 15),
    )

    # Page 27 (T3, WARM_PAPER)
    emit(
        27, WARM_PAPER,
        [("shot_071.jpg", *T3[0], "center"), ("shot_072.jpg", *T3[1], "center"), ("shot_073.jpg", *T3[2], "center")],
        balloon_cmds("Nothing goes into a melt pot that can still spin cleanly with a new seal. Sun's at ninety percent—batch clean bronze only.", 995, 175, 765, 245, 26, 15)
        + sfx_cmds("BZZZT-HUMMM!!", 995, 1265, 21, 354)
        + sfx_cmds("WHOOOSH-CLEAR", 995, 1955, 21, 354),
    )

    # Page 28 (T3, WARM_PAPER)
    emit(
        28, WARM_PAPER,
        [("shot_074.jpg", *T3[0], "center"), ("shot_075.jpg", *T3[1], "center"), ("shot_076.jpg", *T3[2], "center")],
        stamp_cmds("THETA SAFETY GATE // XRF 0 PPM CADMIUM · ZERO SLAG DUMPING", 74, 70, 64, 15)
        + balloon_cmds("No mystery alloy enters a furnace hot zone. Clean bronze goes forward; anything plated with cadmium stops cold right here.", 375, 195, 865, 190, 26, 15),
    )

    # Page 29 (S2, WARM_PAPER)
    emit(
        29, WARM_PAPER,
        [("shot_077.jpg", *S2[0], "center"), ("shot_078.jpg", *S2[1], "center")],
        stamp_cmds("THETA FOUNDRY PULPIT // <= 250 MS DUAL DEAD-MAN POUR", 74, 118, 60, 15)
        + sfx_cmds("CLUNK-CLUNK!", 1145, 895, 22, 354)
        + sfx_cmds("ROAR-GLOWWWW", 995, 1795, 24, 354),
    )

    # Page 30 (T3, WARM_PAPER)
    emit(
        30, WARM_PAPER,
        [("shot_079.jpg", *T3[0], "center"), ("shot_080.jpg", *T3[1], "center"), ("shot_081.jpg", *T3[2], "center")],
        balloon_cmds("Zero chatter marks, plus-or-minus two tenths across every flange bore. Three-of-three blind pass—no uncle's last name needed.", 1035, 805, 415, 845, 26, 15),
    )

    # Page 31 (S2, WARM_PAPER)
    emit(
        31, WARM_PAPER,
        [("shot_082.jpg", *S2[0], "center"), ("shot_083.jpg", *S2[1], "center")],
        stamp_cmds("TIER-2 HONEST BOUNDARY // ZERO MYTHICAL BACKYARD CHIP FABS", 74, 118, 64, 15)
        + balloon_cmds("We solve eighty-five percent of urban motors, boards, and battery fragility cleanly right here—never pretend a corner warehouse makes sub-28-nanometer silicon.", 365, 265, 545, 415, 28, 14)
        + balloon_cmds("Honest edges build real federation—our Epsilon co-op trades cleanly for what needs a planetary cleanroom without faking garage myths.", 365, 1185, 765, 1265, 27, 15),
    )

    # Page 32 (T3, WARM_PAPER)
    emit(
        32, WARM_PAPER,
        [("shot_084.jpg", *T3[0], "center"), ("shot_085.jpg", *T3[1], "center"), ("shot_086.jpg", *T3[2], "center")],
        sfx_cmds("CLICK-SHUTTER", 1015, 1955, 21, 354),
    )

    # Page 33 (T3, WARM_PAPER)
    emit(
        33, WARM_PAPER,
        [("shot_087.jpg", *T3[0], "center"), ("shot_088.jpg", *T3[1], "center"), ("shot_089.jpg", *T3[2], "center")],
        balloon_cmds("Light-industrial brownfields under solar glass assess at commercial loft equity now—either match thirty dollars a foot or sell.", 355, 865, 910, 915, 26, 15)
        + balloon_cmds("Seventeen clinic booster pumps, forty-two mobility wheelchairs, zero landfill discharge, and fifty-four apprentices certified free of charge—that qualifies directly as civic vocational utility.", 995, 1485, 395, 1520, 29, 14),
    )

    # Page 34 (S2, WARM_PAPER)
    emit(
        34, WARM_PAPER,
        [("shot_090.jpg", *S2[0], "center"), ("shot_091.jpg", *S2[1], "center")],
        sfx_cmds("KA-STAMP!", 1035, 835, 25, 354)
        + balloon_cmds("Five neighborhoods locked this roof under permanent land-trust steel—Malcolm can chase condo margins clear out of Seattle.", 365, 1185, 765, 1265, 26, 15),
    )

    # Page 35 (T3, WARM_PAPER)
    emit(
        35, WARM_PAPER,
        [("shot_092.jpg", *T3[0], "center"), ("shot_093.jpg", *T3[1], "center"), ("shot_094.jpg", *T3[2], "center")],
        sfx_cmds("SCRITCH-CHALK", 1015, 1955, 21, 354),
    )

    # Page 36 (S2, WARM_PAPER)
    emit(
        36, WARM_PAPER,
        [
            ("shot_095.jpg", *S2[0], "center"),
            ("TITLE:PART 2 COMPLETE||NEXT: PART 3 — THE BIOREGIONAL FOUNDRY||(BIOME-04 · IRONWORKS COOPERATIVE HALL, SODO)", *S2[1], "center"),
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
