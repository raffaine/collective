#!/usr/bin/env python3
"""Compose Episode 06 Part 3: A New Legacy — Hearth Between Yards & Courtyard Beacon (Pages 37-54, Shots 097-144)."""

import argparse
from pathlib import Path
import sys

EP02_DIR = Path(__file__).resolve().parent.parent / "ep02"
sys.path.insert(0, str(EP02_DIR))
from ep02_composer_lib import (
    DARK_SLATE, S2, T3, W1_B2,
    balloon_cmds, build_page, sfx_cmds, stamp_cmds,
)

ROOT = Path("/Users/raffaine/dev/collective/doc/living_biomes/renders/ep06")
SHOTS = ROOT / "part3/shots"
PAGES = ROOT / "part3/pages"
ARTIFACT_DIR = Path(
    "/Users/raffaine/.gemini/antigravity/brain/d418e291-b541-4fa1-ade8-b489c644ed1e/ep06_part3_pages"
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
        stamp_cmds("TWO WINTERS LATER // CEDARBROOK RECIPROCAL EASEMENT (CLT 40X)", 74, 78, 66, 15),
    )

    # Page 38 (T3, DARK_SLATE)
    emit(
        38, DARK_SLATE,
        [("shot_100.jpg", *T3[0], "center"), ("shot_101.jpg", *T3[1], "center"), ("shot_102.jpg", *T3[2], "center")],
        balloon_cmds("Sixty winter days zeroing out private fuel and grocery markups. Ready to drop commercial brokerage cleanly?", 1025, 145, 515, 185, 26, 15)
        + sfx_cmds("CLACK-SNAP!", 1025, 1265, 24, 353)
        + sfx_cmds("NOMINAL-76MS", 1025, 1955, 21, 354),
    )

    # Page 39 (T3, DARK_SLATE)
    emit(
        39, DARK_SLATE,
        [("shot_103.jpg", *T3[0], "center"), ("shot_104.jpg", *T3[1], "center"), ("shot_105.jpg", *T3[2], "center")],
        stamp_cmds("RUNBOOK B03-03 // JANUARY ICE STORM · DAY 1 GRID OUTAGE", 74, 70, 62, 15)
        + sfx_cmds("KRAAK-ZZZT!", 1015, 585, 23, 353)
        + sfx_cmds("HUMM-LOCKED", 1025, 1265, 21, 354)
        + balloon_cmds("Line power across three streets just dropped—our twelve kilowatt-hour reserve holds pumps, phones, and heat steady.", 1025, 1515, 295, 1575, 26, 15),
    )

    # Page 40 (S2, DARK_SLATE)
    emit(
        40, DARK_SLATE,
        [("shot_106.jpg", *S2[0], "center"), ("shot_107.jpg", *S2[1], "center")],
        stamp_cmds("BUNKER ISOLATIONISM BANNED // OPEN NEIGHBORHOOD REFUGE", 74, 118, 62, 15)
        + balloon_cmds("Nobody freezes two hundred yards down an unheated street while our boilers run. Doors stay propped open.", 1005, 195, 765, 275, 26, 16)
        + balloon_cmds("Forty-five degrees on my living room thermostat—and you won't even let me put twenty dollars in a jar?", 1025, 1185, 585, 1275, 26, 15),
    )

    # Page 41 (T3, DARK_SLATE)
    emit(
        41, DARK_SLATE,
        [("shot_108.jpg", *T3[0], "center"), ("shot_109.jpg", *T3[1], "center"), ("shot_110.jpg", *T3[2], "center")],
        balloon_cmds("No jars inside the bathhouse, Cheryl. Drink up and take a dry wool pair of socks for the walk.", 1025, 145, 485, 165, 26, 15)
        + sfx_cmds("CRUNCH-HUM", 1025, 1265, 22, 354)
        + sfx_cmds("TICK-ZERO", 1045, 1955, 21, 354),
    )

    # Page 42 (T3, DARK_SLATE)
    emit(
        42, DARK_SLATE,
        [("shot_111.jpg", *T3[0], "center"), ("shot_112.jpg", *T3[1], "center"), ("shot_113.jpg", *T3[2], "center")],
        stamp_cmds("DAY 5 THAW // ZERO CASUALTIES · ZERO GRID DEPENDENCY", 74, 70, 58, 15)
        + balloon_cmds("County storm sewers down the hill flooded twice yesterday. Your entire street absorbed every drop on-site.", 1005, 845, 765, 895, 26, 16)
        + sfx_cmds("SCRATCH-INK", 1025, 1955, 21, 354),
    )

    # Page 43 (S2, DARK_SLATE)
    emit(
        43, DARK_SLATE,
        [("shot_114.jpg", *S2[0], "center"), ("shot_115.jpg", *S2[1], "center")],
        stamp_cmds("PSI 0x01 VERIFIED // 121% NET WATERSHED RETURN", 74, 118, 56, 15)
        + balloon_cmds("One hundred twenty-one percent net watershed return—soil sponge, clean discharge, tool jigs, and five nights of open refuge.", 685, 225, 575, 445, 27, 15)
        + balloon_cmds("Maple Bend wants in on the spring depaving bee—can our two cul-de-sacs share one commons council?", 265, 1175, 445, 1345, 26, 16),
    )

    # Page 44 (T3, DARK_SLATE)
    emit(
        44, DARK_SLATE,
        [("shot_116.jpg", *T3[0], "center"), ("shot_117.jpg", *T3[1], "center"), ("shot_118.jpg", *T3[2], "center")],
        balloon_cmds("No fifty-house committee soup. We twin at arm's length so every kitchen table keeps knowing everybody's kid.", 1025, 185, 285, 305, 26, 16)
        + sfx_cmds("STAMP-TWIN", 1045, 795, 21, 354)
        + sfx_cmds("ROLL-CLAP!", 1045, 1955, 22, 354),
    )

    # Page 45 (T3, DARK_SLATE)
    emit(
        45, DARK_SLATE,
        [("shot_119.jpg", *T3[0], "center"), ("shot_120.jpg", *T3[1], "center"), ("shot_121.jpg", *T3[2], "center")],
        stamp_cmds("R5 REGIONAL CORRIDOR // 160 kJ ELECTRIC RAIL · 35 kJ WIND-SAIL", 74, 70, 68, 15)
        + sfx_cmds("THUNK-FIT", 1045, 1265, 22, 354)
        + balloon_cmds("Sourdough mother, pear scions, and Walter's plane jigs—moving clean along twelve-ton rail on sunlight.", 1005, 1525, 845, 1605, 26, 16),
    )

    # Page 46 (S2, DARK_SLATE)
    emit(
        46, DARK_SLATE,
        [("shot_122.jpg", *S2[0], "center"), ("shot_123.jpg", *S2[1], "center")],
        stamp_cmds("R6 COURTYARD OPTICAL LIGHTHOUSE // GARAGE 1 CUPOLA", 74, 118, 56, 15)
        + balloon_cmds("No signal broadcasts anybody's house keys—only one steady harbor beam telling every traveler downriver the gate is warm.", 1015, 195, 885, 295, 27, 15)
        + sfx_cmds("FLAP-INK", 1045, 1805, 22, 354),
    )

    # Page 47 (T3, DARK_SLATE)
    emit(
        47, DARK_SLATE,
        [("shot_124.jpg", *T3[0], "center"), ("shot_125.jpg", *T3[1], "center"), ("shot_126.jpg", *T3[2], "center")],
        balloon_cmds("Two winters back I couldn't drive across three zip codes without tearing up. Climb up there, Leo—turn the street lamp on.", 1015, 135, 205, 285, 27, 15)
        + balloon_cmds("All yours, chief—pull straight up smooth and steady.", 1035, 855, 425, 925, 25, 16)
        + sfx_cmds("KA-THUNK!", 1045, 1955, 24, 353),
    )

    # Page 48 (S2, DARK_SLATE)
    emit(
        48, DARK_SLATE,
        [("shot_127.jpg", *S2[0], "center"), ("shot_128.jpg", *S2[1], "center")],
        stamp_cmds("BIOME-03 BEACON ACTIVE // CEDARBROOK CUL-DE-SAC COMMONS", 74, 118, 62, 15)
        + balloon_cmds("Not one wire had to surrender privacy to light up a whole ridge. Good night, Cedarbrook.", 1005, 1185, 905, 1315, 26, 16),
    )

    # Page 49 (T3, DARK_SLATE)
    emit(
        49, DARK_SLATE,
        [("shot_129.jpg", *T3[0], "center"), ("shot_130.jpg", *T3[1], "center"), ("shot_131.jpg", *T3[2], "center")],
        stamp_cmds("BIOME-03 STAGE 3 COMPLETE // D_t <= 200 bp · 121% RETURN", 74, 70, 62, 15)
        + sfx_cmds("LATCH-SOFT", 1045, 1265, 20, 354)
        + sfx_cmds("HUMMM...", 1055, 1955, 21, 355),
    )

    # Page 50 (T3, DARK_SLATE)
    emit(
        50, DARK_SLATE,
        [("shot_132.jpg", *T3[0], "center"), ("shot_133.jpg", *T3[1], "center"), ("shot_134.jpg", *T3[2], "center")],
        sfx_cmds("WHISH-GLIDE", 1025, 135, 20, 354)
        + stamp_cmds("CORRIDOR DRIFT // HEADING NORTH-NORTHWEST · ELECTRIC RAIL LINE", 74, 746, 66, 15)
        + sfx_cmds("CLACK-CLATTER", 1015, 1955, 21, 354),
    )

    # Page 51 (S2, DARK_SLATE)
    emit(
        51, DARK_SLATE,
        [("shot_135.jpg", *S2[0], "center"), ("shot_136.jpg", *S2[1], "center")],
        stamp_cmds("GEORGETOWN / SODO, SEATTLE // BIOME-04 POST-INDUSTRIAL BROWNFIELD", 74, 118, 70, 15)
        + sfx_cmds("CREAK-HUM", 1045, 1805, 21, 354),
    )

    # Page 52 (T3, DARK_SLATE)
    emit(
        52, DARK_SLATE,
        [("shot_137.jpg", *T3[0], "center"), ("shot_138.jpg", *T3[1], "center"), ("shot_139.jpg", *T3[2], "center")],
        sfx_cmds("DRIP...", 1065, 135, 20, 355)
        + sfx_cmds("KSHHH—TUNE", 1015, 1265, 22, 354)
        + balloon_cmds("They took six cracked driveways and fed twenty-eight families without begging a bank. Look at forty thousand idle square feet sitting right under our crane.", 995, 1545, 565, 1605, 28, 15),
    )

    # Page 53 (T3, DARK_SLATE)
    emit(
        53, DARK_SLATE,
        [("shot_140.jpg", *T3[0], "center"), ("shot_141.jpg", *T3[1], "center"), ("shot_142.jpg", *T3[2], "center")],
        sfx_cmds("ECHO-DRIP", 1045, 135, 20, 354)
        + sfx_cmds("SCRITCH-CHALK", 1015, 1265, 21, 354)
        + sfx_cmds("WHISTLE-DISTANT", 995, 1955, 20, 355),
    )

    # Page 54 (S2, DARK_SLATE)
    emit(
        54, DARK_SLATE,
        [
            ("shot_143.jpg", *S2[0], "center"),
            ("TITLE:EPISODE 06 COMPLETE||NEXT: EPISODE 07 — HEAVY IRON, LIGHT HANDS||(BIOME-04 · GEORGETOWN / SODO, SEATTLE)", *S2[1], "center"),
        ],
        stamp_cmds("BIOME-03 COMPLETE // SIGNAL RECEIVED DOWNRIVER", 74, 118, 54, 15),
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
