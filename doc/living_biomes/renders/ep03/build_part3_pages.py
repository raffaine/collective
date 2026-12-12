#!/usr/bin/env python3
"""Compose Episode 03 Part 3: A New Legacy (Pages 37-54, Shots 097-144)."""

import argparse
from pathlib import Path
import sys

EP02_DIR = Path(__file__).resolve().parent.parent / "ep02"
sys.path.insert(0, str(EP02_DIR))
from ep02_composer_lib import (
    DARK_SLATE, S2, SMOKE_UMBER, T3, WARM_PAPER, W1_B2,
    balloon_cmds, build_page, linked_balloons_cmds, sfx_cmds, stamp_cmds,
)

ROOT = Path("/Users/raffaine/dev/collective/doc/living_biomes/renders/ep03")
SHOTS = ROOT / "part3/shots"
PAGES = ROOT / "part3/pages"
ARTIFACT_DIR = Path(
    "/Users/raffaine/.gemini/antigravity/brain/d418e291-b541-4fa1-ade8-b489c644ed1e/ep03_part3_pages"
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
        stamp_cmds("SOUTH SEATTLE // TWO SUMMERS LATER // CEDAR ALLEY COMMONS", 74, 78, 60, 15)
        + sfx_cmds("DING", 1185, 1955, 22, 353),
    )

    # Page 38 (T3, WARM_PAPER)
    emit(
        38, WARM_PAPER,
        [("shot_100.jpg", *T3[0], "center"), ("shot_101.jpg", *T3[1], "center"), ("shot_102.jpg", *T3[2], "center")],
        sfx_cmds("CLACK-CHUNK", 145, 585, 22, 354)
        + balloon_cmds("Seventy-eight milliseconds flat. Zero commercial broker feeds ever touch our porch again.", 995, 175, 765, 245, 24, 18)
        + sfx_cmds("TICK-TICK-TICK", 145, 1265, 20, 355)
        + balloon_cmds("Concrete cured solid. Take down the wooden centering arch.", 1145, 910, 945, 1065, 21, 17)
        + balloon_cmds("Wait—we never ever have to pack up the Honda again?", 975, 1540, 675, 1590, 22, 18),
    )

    # Page 39 (T3, WARM_PAPER)
    emit(
        39, WARM_PAPER,
        [("shot_103.jpg", *T3[0], "center"), ("shot_104.jpg", *T3[1], "center"), ("shot_105.jpg", *T3[2], "center")],
        balloon_cmds("Our clean timber and compost shops stay open to neighboring alleys so nobody gets pitted block against block.", 275, 175, 375, 280, 24, 17)
        + balloon_cmds("Locking out neighbors two blocks away makes us nothing better than a gated HOA.", 245, 865, 420, 895, 24, 17)
        + sfx_cmds("ZIP-CLICK", 1035, 1955, 20, 354),
    )

    # Page 40 (S2, SMOKE_UMBER)
    emit(
        40, SMOKE_UMBER,
        [("shot_106.jpg", *S2[0], "center"), ("shot_107.jpg", *S2[1], "center")],
        stamp_cmds("NOVEMBER DELUGE // 5 INCHES RAIN IN 18 HOURS", 74, 118, 48, 15)
        + sfx_cmds("ROAR-SPLASH!", 945, 845, 24, 353),
    )

    # Page 41 (T3, WARM_PAPER)
    emit(
        41, WARM_PAPER,
        [("shot_108.jpg", *T3[0], "center"), ("shot_109.jpg", *T3[1], "center"), ("shot_110.jpg", *T3[2], "center")],
        balloon_cmds("Georgetown clinic toilets are underwater. Roll two dry Kigumi booths and the steam cart straight down Airport Way.", 1005, 170, 775, 245, 25, 17)
        + balloon_cmds("Every city flush valve backed up at noon. You just saved evening wound clinic.", 995, 865, 765, 935, 24, 18),
    )

    # Page 42 (T3, WARM_PAPER)
    emit(
        42, WARM_PAPER,
        [("shot_111.jpg", *T3[0], "center"), ("shot_112.jpg", *T3[1], "center"), ("shot_113.jpg", *T3[2], "center")],
        stamp_cmds("DECEMBER // TIMBER & TERRA PRETA DISPUTE", 74, 70, 46, 15)
        + sfx_cmds("SNAP!", 165, 585, 24, 353)
        + linked_balloons_cmds(
            "Word reached Pierce County you kept all prime clear-span old-growth fir and Grade-A soil right here behind your fence.", 725, 140,
            "Do you treat this block like a private lumber hoard or are we running one regional watershed?", 760, 255,
            525, 175, tail_from=0, max_chars=26, pt=15,
        )
        + balloon_cmds("Only XRF-verified beams for leaky elders' roofs stayed home. One hundred twenty-two percent net timber and humus went straight outward to public schools and storm repairs.", 595, 835, 700, 915, 27, 16)
        + balloon_cmds("Fair manifest beats yard rumors. Send two mortised truss beams south on Thursday's rail.", 240, 1480, 345, 1550, 23, 17),
    )

    # Page 43 (T3, WARM_PAPER)
    emit(
        43, WARM_PAPER,
        [("shot_114.jpg", *T3[0], "center"), ("shot_115.jpg", *T3[1], "center"), ("shot_116.jpg", *T3[2], "center")],
        sfx_cmds("THOCK", 145, 585, 22, 355)
        + balloon_cmds("Barge hulls run twenty-four-hour drydock swings, not block schedules. Take your full shard equity cleanly.", 635, 155, 760, 235, 25, 17)
        + balloon_cmds("Same tidal rivers come June. Holler when you need copper castings.", 995, 865, 775, 935, 24, 18),
    )

    # Page 44 (S2, WARM_PAPER)
    emit(
        44, WARM_PAPER,
        [("shot_117.jpg", *S2[0], "center"), ("shot_118.jpg", *S2[1], "center")],
        stamp_cmds("R5 CORRIDORS // ZERO-FOSSIL RAIL & SAIL", 74, 118, 44, 15)
        + sfx_cmds("SNAP-SNAP", 985, 1775, 22, 354),
    )

    # Page 45 (T3, WARM_PAPER)
    emit(
        45, WARM_PAPER,
        [("shot_119.jpg", *T3[0], "center"), ("shot_120.jpg", *T3[1], "center"), ("shot_121.jpg", *T3[2], "center")],
        balloon_cmds("Go ahead, young man. Hold that beacon steady for whoever still has red tape drying on their door.", 1005, 165, 815, 285, 25, 17)
        + sfx_cmds("CLACK!", 1055, 1265, 24, 353)
        + balloon_cmds("Every eviction handbook, harm-reduction cabinet, and youth diversion agreement sits open for anyone starting cold.", 910, 1535, 650, 1600, 26, 17),
    )

    # Page 46 (T3, WARM_PAPER)
    emit(
        46, WARM_PAPER,
        [("shot_122.jpg", *T3[0], "center"), ("shot_123.jpg", *T3[1], "center"), ("shot_124.jpg", *T3[2], "center")],
        balloon_cmds("Paid First Hill's gift forward five times over. Zero debt slips in that latch.", 995, 865, 765, 935, 24, 18)
        + stamp_cmds("MUSIC: 03.3 // SYMPHONY OF THE ALLEY", 74, 1422, 42, 15),
    )

    # Page 47 (T3, WARM_PAPER)
    emit(
        47, WARM_PAPER,
        [("shot_125.jpg", *T3[0], "center"), ("shot_126.jpg", *T3[1], "center"), ("shot_127.jpg", *T3[2], "center")],
        stamp_cmds("WEDNESDAY NIGHT TEA // TWO SUMMERS ON", 74, 70, 44, 15),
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
        stamp_cmds("CAPITOL HILL, SEATTLE // PIKE-PINE CORRIDOR (BIOME-10)", 74, 70, 58, 15)
        + sfx_cmds("THWACK!", 1055, 1955, 22, 354),
    )

    # Page 50 (S2, DARK_SLATE)
    emit(
        50, DARK_SLATE,
        [("shot_133.jpg", *S2[0], "center"), ("shot_134.jpg", *S2[1], "center")],
        stamp_cmds("PINE STREET DELIVERY // GIFTED FROM CEDAR ALLEY (500 BP)", 74, 118, 60, 15),
    )

    # Page 51 (T3, WARM_PAPER)
    emit(
        51, WARM_PAPER,
        [("shot_135.jpg", *T3[0], "center"), ("shot_136.jpg", *T3[1], "center"), ("shot_137.jpg", *T3[2], "center")],
        stamp_cmds("R6 PUGET SOUND HORIZON // NO STREET LEFT DARK", 74, 70, 48, 15),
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
        stamp_cmds("EPILOGUE // PINE STREET RAIN", 74, 118, 34, 15),
    )

    # Page 54 (S2, DARK_SLATE)
    emit(
        54, DARK_SLATE,
        [("shot_143.jpg", *S2[0], "center"), ("TITLE:EPISODE 03 COMPLETE||NEXT: EPISODE 04 — FOR LEASE ON PINE STREET||(BIOME-10 · CAPITOL HILL, SEATTLE)", *S2[1], "center")],
        [],
    )


if __name__ == "__main__":
    ap = argparse.ArgumentParser()
    ap.add_argument("--wireframe", action="store_true")
    ap.add_argument("--pages", type=str, default="", help="Comma-separated page numbers to build (e.g. 37,38)")
    args = ap.parse_args()
    pages_filter = {int(x.strip()) for x in args.pages.split(",") if x.strip()} if args.pages else None
    run_all(wireframe=args.wireframe, pages_filter=pages_filter)
