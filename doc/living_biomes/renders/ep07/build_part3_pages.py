#!/usr/bin/env python3
"""Compose Episode 07 Part 3: A New Legacy — The Bioregional Foundry (Pages 37-54, Shots 097-144)."""

import argparse
from pathlib import Path
import sys

EP02_DIR = Path(__file__).resolve().parent.parent / "ep02"
sys.path.insert(0, str(EP02_DIR))
from ep02_composer_lib import (
    DARK_SLATE, S2, T3, W1_B2,
    balloon_cmds, build_page, sfx_cmds, stamp_cmds,
)

ROOT = Path("/Users/raffaine/dev/collective/doc/living_biomes/renders/ep07")
SHOTS = ROOT / "part3/shots"
PAGES = ROOT / "part3/pages"
ARTIFACT_DIR = Path(
    "/Users/raffaine/.gemini/antigravity/brain/d418e291-b541-4fa1-ade8-b489c644ed1e/ep07_part3_pages"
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

    # Page 37 (W1_B2, DARK_SLATE)
    emit(
        37, DARK_SLATE,
        [("shot_097.jpg", *W1_B2[0], "center"), ("shot_098.jpg", *W1_B2[1], "center"), ("shot_099.jpg", *W1_B2[2], "center")],
        stamp_cmds("TWO YEARS LATER // PERMANENT INDUSTRIAL FUS / CLT · 40X ENDOWMENT", 74, 78, 68, 15),
    )

    # Page 38 (T3, DARK_SLATE)
    emit(
        38, DARK_SLATE,
        [("shot_100.jpg", *T3[0], "center"), ("shot_101.jpg", *T3[1], "center"), ("shot_102.jpg", *T3[2], "center")],
        balloon_cmds("Sixty days building motors, looms, and bronze castings without kissing one broker's ring. Ready to cut the commercial tether cleanly?", 1025, 165, 485, 165, 26, 15)
        + sfx_cmds("CLACK-SNAP!", 1025, 1265, 24, 353)
        + sfx_cmds("NOMINAL-74MS", 1025, 1955, 21, 354),
    )

    # Page 39 (T3, DARK_SLATE)
    emit(
        39, DARK_SLATE,
        [("shot_103.jpg", *T3[0], "center"), ("shot_104.jpg", *T3[1], "center"), ("shot_105.jpg", *T3[2], "center")],
        stamp_cmds("JANUARY ARCTIC FREEZE // REGIONAL GRID & FREIGHT BLACKOUT", 74, 70, 62, 15)
        + sfx_cmds("KRAAK-SNAP!", 1015, 585, 23, 353)
        + balloon_cmds("Gates up, stoves hot! Nobody freezes in SoDo while our crucible still carries forty-five hundred millikelvin.", 985, 1535, 505, 1665, 26, 15),
    )

    # Page 40 (S2, DARK_SLATE)
    emit(
        40, DARK_SLATE,
        [("shot_106.jpg", *S2[0], "center"), ("shot_107.jpg", *S2[1], "center")],
        stamp_cmds("EMERGENCY POWER DISPATCH // NA-ION (-25 C) & POWERBENCH TRANSFORMERS", 74, 118, 70, 15)
        + balloon_cmds("Regular lithium stalls below freezing—our bolted sodium-ion packs and dry isolation transformers hold clinic heaters steady through twenty-five below.", 375, 285, 815, 345, 27, 14)
        + sfx_cmds("HUMM-RESTORED!", 965, 1805, 22, 354),
    )

    # Page 41 (T3, DARK_SLATE)
    emit(
        41, DARK_SLATE,
        [("shot_108.jpg", *T3[0], "center"), ("shot_109.jpg", *T3[1], "center"), ("shot_110.jpg", *T3[2], "center")],
        stamp_cmds("SANCTUARY PROTOCOL // ZERO BUNKER ISOLATIONISM · 0 BCC", 74, 70, 62, 15)
        + balloon_cmds("No cards, no IDs, no past-due ledger. Tap an allergy mask if you need nut-free—everyone eats hot tonight.", 995, 835, 405, 875, 26, 15),
    )

    # Page 42 (S2, DARK_SLATE)
    emit(
        42, DARK_SLATE,
        [("shot_111.jpg", *S2[0], "center"), ("shot_112.jpg", *S2[1], "center")],
        stamp_cmds("SCENARIO PSI 0X01 // DUWAMISH ESTUARY WATERSHED AUDIT", 74, 118, 60, 15)
        + balloon_cmds("Not one microgram of cadmium or solvent touched the storm drain—sealed closed-loop cisterns exported ninety rebuilt motors and zero runoff.", 375, 285, 815, 345, 27, 14),
    )

    # Page 43 (T3, DARK_SLATE)
    emit(
        43, DARK_SLATE,
        [("shot_113.jpg", *T3[0], "center"), ("shot_114.jpg", *T3[1], "center"), ("shot_115.jpg", *T3[2], "center")],
        stamp_cmds("CEREMONIAL GRACEFUL FISSION // 64-BIT ENVY-FREE PARTITION", 74, 70, 62, 15)
        + balloon_cmds("Duplicate tools, keep zero rent over us, take zero rent under us—Tacoma builds its own six-bay hall without owing SoDo a nickel.", 375, 215, 685, 235, 27, 14)
        + sfx_cmds("ROLL-SOUTH!", 1025, 1955, 22, 354),
    )

    # Page 44 (S2, DARK_SLATE)
    emit(
        44, DARK_SLATE,
        [("shot_116.jpg", *S2[0], "east"), ("shot_117.jpg", *S2[1], "center")],
        stamp_cmds("LAYER 5 GOVERNANCE // V = 1 + R · EQUAL VOICE (B = 1)", 74, 118, 60, 15)
        + balloon_cmds("Founders carry one vote; newly minted apprentices carry one vote. Who climbs to light our R6 roof beacon shouldn't be the oldest pair of boots.", 355, 285, 725, 365, 27, 14),
    )

    # Page 45 (T3, DARK_SLATE)
    emit(
        45, DARK_SLATE,
        [("shot_118.jpg", *T3[0], "center"), ("shot_119.jpg", *T3[1], "center"), ("shot_120.jpg", *T3[2], "center")],
        stamp_cmds("R5 REGIONAL CORRIDOR // 160 KJ ELECTRIC RAIL · >= 500 BP BALLAST", 74, 70, 68, 15)
        + sfx_cmds("SNAP-SAIL!", 1035, 1955, 22, 354),
    )

    # Page 46 (T3, DARK_SLATE)
    emit(
        46, DARK_SLATE,
        [("shot_121.jpg", *T3[0], "center"), ("shot_122.jpg", *T3[1], "center"), ("shot_123.jpg", *T3[2], "center")],
        balloon_cmds("No patents, no gatekeepers—every schematic, XRF curve, and motor winding rides free across Puget Sound.", 1035, 835, 825, 885, 26, 15)
        + sfx_cmds("CLICK-PULSE!", 1025, 1955, 22, 354),
    )

    # Page 47 (S2, DARK_SLATE)
    emit(
        47, DARK_SLATE,
        [("shot_124.jpg", *S2[0], "center"), ("shot_125.jpg", *S2[1], "center")],
        stamp_cmds("R6 FOUNDRY LIGHTHOUSE // OPEN HARDWARE ARCHIVE BROADCASTING", 74, 118, 64, 15),
    )

    # Page 48 (T3, DARK_SLATE)
    emit(
        48, DARK_SLATE,
        [("shot_126.jpg", *T3[0], "center"), ("shot_127.jpg", *T3[1], "center"), ("shot_128.jpg", *T3[2], "center")],
        sfx_cmds("HUMMM-SEND...", 1015, 1265, 20, 354)
        + sfx_cmds("WHISH-GLIDE", 1025, 1955, 21, 354),
    )

    # Page 49 (T3, DARK_SLATE)
    emit(
        49, DARK_SLATE,
        [("shot_129.jpg", *T3[0], "center"), ("shot_130.jpg", *T3[1], "center"), ("shot_131.jpg", *T3[2], "center")],
        stamp_cmds("BIOME-04 STAGE 3 COMPLETE // D_t <= 200 BP · 126% RETURN", 74, 70, 62, 15)
        + sfx_cmds("CLINK-SOFT", 1045, 1265, 20, 354)
        + sfx_cmds("HUMMM...", 1055, 1955, 21, 355),
    )

    # Page 50 (T3, DARK_SLATE)
    emit(
        50, DARK_SLATE,
        [("shot_132.jpg", *T3[0], "center"), ("shot_133.jpg", *T3[1], "center"), ("shot_134.jpg", *T3[2], "center")],
        sfx_cmds("WHISH-NORTH", 1025, 585, 20, 354)
        + stamp_cmds("CORRIDOR DRIFT // HEADING NORTH · 160 KJ VALLEY RAIL LINE", 74, 746, 62, 15)
        + sfx_cmds("CLACK-DISTANT", 1015, 1955, 20, 354),
    )

    # Page 51 (S2, DARK_SLATE)
    emit(
        51, DARK_SLATE,
        [("shot_135.jpg", *S2[0], "center"), ("shot_136.jpg", *S2[1], "center")],
        stamp_cmds("SKAGIT / SNOQUALMIE VALLEY, WA // BIOME-05 PERI-URBAN AGRO-BELT", 74, 118, 70, 15)
        + sfx_cmds("WIND-MIST", 1045, 1805, 21, 354),
    )

    # Page 52 (T3, DARK_SLATE)
    emit(
        52, DARK_SLATE,
        [("shot_137.jpg", *T3[0], "center"), ("shot_138.jpg", *T3[1], "center"), ("shot_139.jpg", *T3[2], "center")],
        sfx_cmds("DRIP...", 1065, 585, 20, 355)
        + sfx_cmds("KSHHH-TUNE", 1015, 1265, 22, 354)
        + balloon_cmds("Foundry steel running without a broker, and our freight rail drops clean past their gate. Seven acres of spelt plus four of coppice—no real-estate vulture gets a square meter.", 995, 1555, 665, 1565, 28, 14),
    )

    # Page 53 (T3, DARK_SLATE)
    emit(
        53, DARK_SLATE,
        [("shot_140.jpg", *T3[0], "center"), ("shot_141.jpg", *T3[1], "center"), ("shot_142.jpg", *T3[2], "center")],
        sfx_cmds("CRUNCH-GRAVEL", 1015, 585, 20, 354)
        + sfx_cmds("SCRITCH-LEAD", 1015, 1265, 21, 354)
        + sfx_cmds("HUM-DISTANT", 1015, 1955, 20, 355),
    )

    # Page 54 (S2, DARK_SLATE)
    emit(
        54, DARK_SLATE,
        [
            ("shot_143.jpg", *S2[0], "center"),
            ("TITLE:EPISODE 07 COMPLETE||NEXT: EPISODE 08 — THE EDGE OF THE FIELDS||(BIOME-05 · SKAGIT / SNOQUALMIE VALLEY, WA)", *S2[1], "center"),
        ],
        stamp_cmds("BIOME-04 COMPLETE // SIGNAL RECEIVED NORTHBOUND", 74, 118, 56, 15),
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
