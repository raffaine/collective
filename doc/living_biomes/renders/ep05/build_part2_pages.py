#!/usr/bin/env python3
"""Compose Episode 05 Part 2: The Quiet Revolution (Pages 19-36, Shots 049-096)."""

import argparse
from pathlib import Path
import sys

EP02_DIR = Path(__file__).resolve().parent.parent / "ep02"
sys.path.insert(0, str(EP02_DIR))
from ep02_composer_lib import (
    S2, T2_W1, T3, WARM_PAPER, W1_B2,
    balloon_cmds, build_page, sfx_cmds, stamp_cmds,
)

ROOT = Path("/Users/raffaine/dev/collective/doc/living_biomes/renders/ep05")
SHOTS = ROOT / "part2/shots"
PAGES = ROOT / "part2/pages"
ARTIFACT_DIR = Path(
    "/Users/raffaine/.gemini/antigravity/brain/d418e291-b541-4fa1-ade8-b489c644ed1e/ep05_part2_pages"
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
        stamp_cmds("MERIDIAN PODIUM HUB // TURNSTILES REMOVED · 24H TEA HEARTH", 74, 78, 60, 15)
        + sfx_cmds("CLACK-WHIRR", 1005, 1135, 20, 354),
    )

    # Page 20 (T3, WARM_PAPER)
    emit(
        20, WARM_PAPER,
        [("shot_052.jpg", *T3[0], "center"), ("shot_053.jpg", *T3[1], "center"), ("shot_054.jpg", *T3[2], "center")],
        balloon_cmds("Eight server rows at two megawatts clear our podium loan in eighteen months flat.", 355, 180, 530, 215, 24, 15)
        + balloon_cmds("One hundred kilowatts heats our elders, all thirty-five hot-water risers, and the lap pool cleanly. Anything bigger belongs split wide across neighbors, never stacked beneath bedrooms.", 465, 1515, 675, 1595, 29, 15),
    )

    # Page 21 (T3, WARM_PAPER)
    emit(
        21, WARM_PAPER,
        [("shot_055.jpg", *T3[0], "center"), ("shot_056.jpg", *T3[1], "center"), ("shot_057.jpg", *T3[2], "center")],
        sfx_cmds("SPLASH-HUM", 1015, 1955, 20, 354),
    )

    # Page 22 (S2, WARM_PAPER)
    emit(
        22, WARM_PAPER,
        [("shot_058.jpg", *S2[0], "center"), ("shot_059.jpg", *S2[1], "center")],
        stamp_cmds("R3 WATERSHED EXCHANGE // EP 02 + EP 03 + EP 04 -> MERIDIAN P2", 74, 118, 66, 15)
        + balloon_cmds("First loaf batch hot from Bay 1—straight down Pike to your lobby kettle.", 995, 215, 765, 295, 26, 16),
    )

    # Page 23 (T3, WARM_PAPER)
    emit(
        23, WARM_PAPER,
        [("shot_060.jpg", *T3[0], "center"), ("shot_061.jpg", *T3[1], "center"), ("shot_062.jpg", *T3[2], "center")],
        balloon_cmds("Our enterprise DevOps and clinical hours bring five figures into the podium—of course they carry four-to-ten times more credit than hauling compost!", 985, 175, 745, 245, 28, 15),
    )

    # Page 24 (S2, WARM_PAPER)
    emit(
        24, WARM_PAPER,
        [("shot_063.jpg", *S2[0], "center"), ("shot_064.jpg", *S2[1], "center")],
        balloon_cmds("Viktor, who clears the grease trap and keeps sixteen hundred lungs chlorine-free if every person on this block only pushes YAML?", 985, 205, 745, 295, 27, 16)
        + balloon_cmds("You're not better or worse than Rainier Valley, Viktor. Your hour isn't worth one cent or one governance fraction more.", 985, 1195, 745, 1285, 27, 16),
    )

    # Page 25 (T3, WARM_PAPER)
    emit(
        25, WARM_PAPER,
        [("shot_065.jpg", *T3[0], "center"), ("shot_066.jpg", *T3[1], "center"), ("shot_067.jpg", *T3[2], "center")],
        balloon_cmds("Keep your flat math. I'm stepping out cleanly—and keeping my thirty-fourth-floor lease.", 1140, 125, 620, 155, 26, 15),
    )

    # Page 26 (S2, WARM_PAPER)
    emit(
        26, WARM_PAPER,
        [("shot_068.jpg", *S2[0], "center"), ("shot_069.jpg", *S2[1], "center")],
        balloon_cmds("Oolong's fresh, Viktor. Leaving the co-op never makes you a stranger in the stairwell.", 670, 160, 485, 295, 26, 16),
    )

    # Page 27 (T3, WARM_PAPER)
    emit(
        27, WARM_PAPER,
        [("shot_070.jpg", *T3[0], "center"), ("shot_071.jpg", *T3[1], "center"), ("shot_072.jpg", *T3[2], "center")],
        balloon_cmds("Without their cloud hotshot, they fold in a week! Sign the five-hundred-kilowatt basement lease and bring back facial scanners!", 985, 175, 745, 245, 28, 15),
    )

    # Page 28 (T3, WARM_PAPER)
    emit(
        28, WARM_PAPER,
        [("shot_073.jpg", *T3[0], "center"), ("shot_074.jpg", *T3[1], "center"), ("shot_075.jpg", *T3[2], "center")],
        [],
    )

    # Page 29 (S2, WARM_PAPER)
    emit(
        29, WARM_PAPER,
        [("shot_076.jpg", *S2[0], "center"), ("shot_077.jpg", *S2[1], "center")],
        balloon_cmds("For the first winter in eleven years, warm heat rises through my ankles—and zero express shafts stand between me and daylight.", 985, 195, 1110, 370, 27, 16),
    )

    # Page 30 (T3, WARM_PAPER)
    emit(
        30, WARM_PAPER,
        [("shot_078.jpg", *T3[0], "center"), ("shot_079.jpg", *T3[1], "center"), ("shot_080.jpg", *T3[2], "center")],
        sfx_cmds("TRICKLE-HUM", 1005, 1955, 20, 354),
    )

    # Page 31 (T3, WARM_PAPER)
    emit(
        31, WARM_PAPER,
        [("shot_081.jpg", *T3[0], "center"), ("shot_082.jpg", *T3[1], "center"), ("shot_083.jpg", *T3[2], "center")],
        sfx_cmds("TINK-LOCK", 1015, 1265, 22, 353),
    )

    # Page 32 (S2, WARM_PAPER)
    emit(
        32, WARM_PAPER,
        [("shot_084.jpg", *S2[0], "center"), ("shot_085.jpg", *S2[1], "center")],
        balloon_cmds("Our natural gas meter fell seventy-eight percent—and not one apartment had a drill hole.", 995, 215, 765, 295, 26, 16),
    )

    # Page 33 (T3, WARM_PAPER)
    emit(
        33, WARM_PAPER,
        [("shot_086.jpg", *T3[0], "center"), ("shot_087.jpg", *T3[1], "center"), ("shot_088.jpg", *T3[2], "center")],
        [],
    )

    # Page 34 (S2, WARM_PAPER)
    emit(
        34, WARM_PAPER,
        [("shot_089.jpg", *S2[0], "center"), ("shot_090.jpg", *S2[1], "center")],
        stamp_cmds("OMEGA APPROACH // WATER + HEAT + FOOD + CHILDCARE -> D_t 235 BP", 74, 118, 66, 15)
        + balloon_cmds("Sixty days disconnected from outside podium brokerage—and nobody left lonely on thirty-five floors.", 465, 1175, 675, 1275, 26, 16),
    )

    # Page 35 (T3, WARM_PAPER)
    emit(
        35, WARM_PAPER,
        [("shot_091.jpg", *T3[0], "center"), ("shot_092.jpg", *T3[1], "center"), ("shot_093.jpg", *T3[2], "center")],
        [],
    )

    # Page 36 (T2_W1, WARM_PAPER)
    emit(
        36, WARM_PAPER,
        [("shot_094.jpg", *T2_W1[0], "center"), ("shot_095.jpg", *T2_W1[1], "center"), ("TITLE:PART 2 COMPLETE||NEXT: PART 3 — A NEW LEGACY", *T2_W1[2], "center")],
        sfx_cmds("HUMM", 465, 785, 22, 354),
    )


if __name__ == "__main__":
    ap = argparse.ArgumentParser()
    ap.add_argument("--wireframe", action="store_true")
    ap.add_argument("--pages", type=str, default="", help="Comma-separated page numbers to build (e.g. 19,20)")
    args = ap.parse_args()
    pages_filter = {int(x.strip()) for x in args.pages.split(",") if x.strip()} if args.pages else None
    run_all(wireframe=args.wireframe, pages_filter=pages_filter)
