#!/usr/bin/env python3
"""Compose Episode 04 Part 2: The Quiet Revolution (Pages 19-36, Shots 049-096)."""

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
SHOTS = ROOT / "part2/shots"
PAGES = ROOT / "part2/pages"
ARTIFACT_DIR = Path(
    "/Users/raffaine/.gemini/antigravity/brain/d418e291-b541-4fa1-ade8-b489c644ed1e/ep04_part2_pages"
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
        stamp_cmds("CAPITOL HILL // BAY 5 AEGIS CARAPACE (VLAN 40 / ZERO EXCHANGE RATE)", 74, 78, 66, 15)
        + sfx_cmds("CLACK", 485, 1955, 22, 354),
    )

    # Page 20 (T3, WARM_PAPER)
    emit(
        20, WARM_PAPER,
        [("shot_052.jpg", *T3[0], "center"), ("shot_053.jpg", *T3[1], "center"), ("shot_054.jpg", *T3[2], "center")],
        balloon_cmds("Outside work clears statutory wages straight to your own pocket. Zero scrip, zero trap.", 435, 130, 265, 225, 25, 17),
    )

    # Page 21 (T3, WARM_PAPER)
    emit(
        21, WARM_PAPER,
        [("shot_055.jpg", *T3[0], "center"), ("shot_056.jpg", *T3[1], "center"), ("shot_057.jpg", *T3[2], "center")],
        sfx_cmds("HISS-CRACKLE", 1005, 585, 20, 353)
        + balloon_cmds("Half my oven chimney used to roast pigeons. Now it scrubs pans and warms our neighbors' knees.", 995, 1525, 765, 1595, 25, 17),
    )

    # Page 22 (S2, WARM_PAPER)
    emit(
        22, WARM_PAPER,
        [("shot_058.jpg", *S2[0], "center"), ("shot_059.jpg", *S2[1], "center")],
        stamp_cmds("BAY 3 & CURB // SCENARIO BETA CARGO & DEPOT TOTEM", 74, 118, 54, 15)
        + sfx_cmds("CLICK-CHIME", 995, 1790, 20, 354),
    )

    # Page 23 (T3, WARM_PAPER)
    emit(
        23, WARM_PAPER,
        [("shot_060.jpg", *T3[0], "center"), ("shot_061.jpg", *T3[1], "center"), ("shot_062.jpg", *T3[2], "center")],
        balloon_cmds("Nobody needs a forge next to sourdough trays. SoDo smelts iron, Skagit mills grain—we bake, print, mend, and bridge.", 995, 865, 765, 935, 26, 16),
    )

    # Page 24 (T3, WARM_PAPER)
    emit(
        24, WARM_PAPER,
        [("shot_063.jpg", *T3[0], "center"), ("shot_064.jpg", *T3[1], "center"), ("shot_065.jpg", *T3[2], "center")],
        sfx_cmds("SQUEAK-STOP", 1005, 585, 20, 354)
        + balloon_cmds("Elena's midnight shift wants two whole rye boules and your new clinic checklists, Ben.", 315, 815, 410, 920, 25, 17),
    )

    # Page 25 (T3, WARM_PAPER)
    emit(
        25, WARM_PAPER,
        [("shot_066.jpg", *T3[0], "center"), ("shot_067.jpg", *T3[1], "center"), ("shot_068.jpg", *T3[2], "center")],
        sfx_cmds("CHICK-CHICK", 1005, 585, 20, 354)
        + balloon_cmds("Best nitrogen blend in South Seattle. Wait till Skagit sees the summer soil report from these pucks.", 435, 815, 395, 925, 25, 17),
    )

    # Page 26 (S2, WARM_PAPER)
    emit(
        26, WARM_PAPER,
        [("shot_069.jpg", *S2[0], "center"), ("shot_070.jpg", *S2[1], "center")],
        stamp_cmds("SODO < 1,200 M & SKAGIT // R3 SPECIALIZATION (NO FORGE ABOVE PASTRIES)", 74, 118, 68, 15)
        + sfx_cmds("WHUMP", 1035, 1790, 22, 354),
    )

    # Page 27 (T3, DARK_SLATE)
    emit(
        27, DARK_SLATE,
        [("shot_071.jpg", *T3[0], "center"), ("shot_072.jpg", *T3[1], "center"), ("shot_073.jpg", *T3[2], "center")],
        sfx_cmds("SHHHT", 1045, 585, 22, 354)
        + balloon_cmds("He doesn't even want a chain pharmacy anymore. He wants forty-two tourist suites and dark sidewalks.", 620, 815, 765, 895, 25, 17),
    )

    # Page 28 (T3, WARM_PAPER)
    emit(
        28, WARM_PAPER,
        [("shot_074.jpg", *T3[0], "center"), ("shot_075.jpg", *T3[1], "center"), ("shot_076.jpg", *T3[2], "center")],
        balloon_cmds("Unlicensed tourist keypads freeze his syndicated title insurance. Now our co-op bid steps first.", 330, 125, 445, 210, 25, 17)
        + sfx_cmds("KER-CHUNK!", 1005, 1945, 22, 354),
    )

    # Page 29 (T3, WARM_PAPER)
    emit(
        29, WARM_PAPER,
        [("shot_077.jpg", *T3[0], "center"), ("shot_078.jpg", *T3[1], "center"), ("shot_079.jpg", *T3[2], "center")],
        balloon_cmds("No more frozen January steps for these knees. Five strides straight to my ink.", 995, 865, 765, 935, 25, 17),
    )

    # Page 30 (S2, WARM_PAPER)
    emit(
        30, WARM_PAPER,
        [("shot_080.jpg", *S2[0], "center"), ("shot_081.jpg", *S2[1], "center")],
        stamp_cmds("MUSIC: 04.2 // BRASS ON THE SIDEWALK (SIGMA + KAPPA APPR-01)", 74, 118, 62, 15)
        + balloon_cmds("Keep the butter cold and drop your shoulders, UX. Half this loaf schedule yours by Friday.", 335, 240, 520, 310, 25, 17),
    )

    # Page 31 (T3, WARM_PAPER)
    emit(
        31, WARM_PAPER,
        [("shot_082.jpg", *T3[0], "center"), ("shot_083.jpg", *T3[1], "center"), ("shot_084.jpg", *T3[2], "center")],
        balloon_cmds("Baking eighty loaves doesn't buy louder ears over who sleeps upstairs.", 735, 135, 455, 185, 24, 18),
    )

    # Page 32 (T3, WARM_PAPER)
    emit(
        32, WARM_PAPER,
        [("shot_085.jpg", *T3[0], "center"), ("shot_086.jpg", *T3[1], "center"), ("shot_087.jpg", *T3[2], "center")],
        sfx_cmds("BWAAAM-THUMP", 135, 585, 20, 354)
        + sfx_cmds("TINK", 1045, 1265, 24, 353)
        + balloon_cmds("Keep acoustic cellos at nine, bring powered rigs before dusk. Deal.", 895, 1495, 585, 1545, 24, 18),
    )

    # Page 33 (S2, WARM_PAPER)
    emit(
        33, WARM_PAPER,
        [("shot_088.jpg", *S2[0], "center"), ("shot_089.jpg", *S2[1], "center")],
        sfx_cmds("CHUNK-LOCK", 1005, 845, 22, 354)
        + balloon_cmds("Two-fifty-eight and falling. One full sixty-day autumn islanded run and we cut the outside tether.", 335, 1145, 525, 1215, 25, 17),
    )

    # Page 34 (S2, WARM_PAPER)
    emit(
        34, WARM_PAPER,
        [("shot_090.jpg", *S2[0], "center"), ("shot_091.jpg", *S2[1], "center")],
        stamp_cmds("PIKE & 15TH COURTYARD // AUTUMN EQUINOX · SIX BAYS SELF-FUNDED", 74, 118, 62, 15),
    )

    # Page 35 (S2, WARM_PAPER)
    emit(
        35, WARM_PAPER,
        [("shot_092.jpg", *S2[0], "center"), ("shot_093.jpg", *S2[1], "center")],
        stamp_cmds("CAPITOL HILL DAWN // DAY 59 OF 60 · ZERO BROKER DEBT", 74, 118, 56, 15),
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
