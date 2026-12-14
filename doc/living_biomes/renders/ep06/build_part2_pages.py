#!/usr/bin/env python3
"""Compose Episode 06 Part 2: The Quiet Revolution — Swarm Bee & Permaculture Oasis (Pages 19-36, Shots 049-096)."""

import argparse
from pathlib import Path
import sys

EP02_DIR = Path(__file__).resolve().parent.parent / "ep02"
sys.path.insert(0, str(EP02_DIR))
from ep02_composer_lib import (
    WARM_PAPER, S2, T3, W1_B2,
    balloon_cmds, build_page, sfx_cmds, stamp_cmds,
)

ROOT = Path("/Users/raffaine/dev/collective/doc/living_biomes/renders/ep06")
SHOTS = ROOT / "part2/shots"
PAGES = ROOT / "part2/pages"
ARTIFACT_DIR = Path(
    "/Users/raffaine/.gemini/antigravity/brain/d418e291-b541-4fa1-ade8-b489c644ed1e/ep06_part2_pages"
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
        stamp_cmds("CEDARBROOK COMMONS // AEGIS SUBCHAPTER T CARAPACE", 74, 78, 56, 15),
    )

    # Page 20 (T3, WARM_PAPER)
    emit(
        20, WARM_PAPER,
        [("shot_052.jpg", *T3[0], "center"), ("shot_053.jpg", *T3[1], "center"), ("shot_054.jpg", *T3[2], "center")],
        balloon_cmds("Twenty-four kilowatts across the four roofs. Twelve thousand watt-hours stay locked strictly for clinic and pump lifelines.", 995, 175, 765, 245, 26, 16)
        + balloon_cmds("DC freezer, water pumps, and mesh nodes stay up even when regional transformers trip.", 995, 865, 765, 935, 25, 16)
        + sfx_cmds("THUNK-SEAL!", 1045, 1955, 22, 354),
    )

    # Page 21 (T3, WARM_PAPER)
    emit(
        21, WARM_PAPER,
        [("shot_055.jpg", *T3[0], "center"), ("shot_056.jpg", *T3[1], "center"), ("shot_057.jpg", *T3[2], "center")],
        balloon_cmds("City signed the watershed variance. No rezoning circus—just permitted driveway depaving and covered yard clusters.", 995, 175, 785, 255, 26, 16)
        + stamp_cmds("08:00 · WATERSHED SWARM BEE // EP 02-05 + EP 07/08/10 ALLIES", 74, 746, 62, 15)
        + balloon_cmds("Towers sent two structural leads and sixty surplus fir ties. Our privilege here earns zero cents more than yours.", 275, 1485, 325, 1555, 26, 15),
    )

    # Page 22 (S2, WARM_PAPER)
    emit(
        22, WARM_PAPER,
        [("shot_058.jpg", *S2[0], "center"), ("shot_059.jpg", *S2[1], "center")],
        stamp_cmds("EP 04 MOBILE KITCHEN // ZERO-CURRENCY MUTUAL AID", 74, 118, 56, 15)
        + balloon_cmds("Hot stew and sourdough stay steaming all shift. Nobody swipes a badge to eat.", 1030, 215, 865, 395, 25, 16)
        + sfx_cmds("ZZZZT-HISS!!", 1035, 1805, 23, 354),
    )

    # Page 23 (T3, WARM_PAPER)
    emit(
        23, WARM_PAPER,
        [("shot_060.jpg", *T3[0], "center"), ("shot_061.jpg", *T3[1], "center"), ("shot_062.jpg", *T3[2], "center")],
        balloon_cmds("Zero dumpsters, zero landfill tip fees—every slab from the driveway becomes our hillside retaining wall.", 995, 175, 675, 205, 26, 16)
        + balloon_cmds("Dry-laid urbanite drains frost heave and locks topsoil right where winter rain hits.", 995, 865, 755, 945, 25, 16)
        + sfx_cmds("SHHHWP", 1045, 1955, 21, 355),
    )

    # Page 24 (T3, WARM_PAPER)
    emit(
        24, WARM_PAPER,
        [("shot_063.jpg", *T3[0], "center"), ("shot_064.jpg", *T3[1], "center"), ("shot_065.jpg", *T3[2], "center")],
        balloon_cmds("Air-dried Olympic fir from our Sitka mill—joinery cuts stamped one through three so any crew raises it straight.", 975, 155, 495, 185, 26, 16)
        + balloon_cmds("SoDo bronze shoes keep timber feet dry for eighty winters and unbolt clean if you ever relocate.", 995, 865, 635, 915, 25, 16)
        + sfx_cmds("THWACK-LOCK!", 1015, 1955, 22, 353),
    )

    # Page 25 (S2, WARM_PAPER)
    emit(
        25, WARM_PAPER,
        [("shot_066.jpg", *S2[0], "center"), ("shot_067.jpg", *S2[1], "center")],
        stamp_cmds("R1 CLUSTER COMMONS // 4-6 R0 SOVEREIGN HOMES (FEA >= 25,000 bp)", 74, 118, 66, 15)
        + balloon_cmds("Four to six sovereign R0 homes share one warm, covered R1 heart without sacrificing a single locked front door.", 1005, 195, 765, 275, 26, 16),
    )

    # Page 26 (T3, WARM_PAPER)
    emit(
        26, WARM_PAPER,
        [("shot_068.jpg", *T3[0], "center"), ("shot_069.jpg", *T3[1], "center"), ("shot_070.jpg", *T3[2], "center")],
        balloon_cmds("Fifty-five percent of shower heat loops straight back into the cold feed before it ever hits the wetland.", 1035, 138, 575, 165, 26, 15)
        + sfx_cmds("HSSS-CRACKLE", 1015, 1265, 22, 354)
        + balloon_cmds("Seventy-two hours through crushed basalt and willow roots turns soap water into clean orchard irrigation.", 275, 1485, 315, 1560, 26, 15),
    )

    # Page 27 (T3, WARM_PAPER)
    emit(
        27, WARM_PAPER,
        [("shot_071.jpg", *T3[0], "center"), ("shot_072.jpg", *T3[1], "center"), ("shot_073.jpg", *T3[2], "center")],
        balloon_cmds("Dwarf Asian pears on the upper contour, nitrogen-fixing goumi and comfrey below—no bare turf left to mow.", 995, 175, 425, 205, 26, 16)
        + sfx_cmds("QUACK-PATTER", 1015, 1265, 21, 354)
        + balloon_cmds("Neat rosemary and strawberries out front where the street sees order—wild orchards behind where kids actually live.", 995, 1545, 765, 1615, 26, 16),
    )

    # Page 28 (S2, WARM_PAPER)
    emit(
        28, WARM_PAPER,
        [("shot_074.jpg", *S2[0], "center"), ("shot_075.jpg", *S2[1], "center")],
        stamp_cmds("RUNBOOK B03-01 // RIGHT-TO-GARDEN · PSI HARVEST SHARE", 74, 118, 60, 15)
        + balloon_cmds("Fresh sourdough from the mobile oven and first mission figs, Cheryl. Stay for lunch?", 255, 255, 435, 330, 25, 16)
        + balloon_cmds("...Well. The front setback is spotless. I suppose figs beat dry Bermuda grass.", 1005, 1185, 605, 1275, 25, 16),
    )

    # Page 29 (T3, WARM_PAPER)
    emit(
        29, WARM_PAPER,
        [("shot_076.jpg", *T3[0], "center"), ("shot_077.jpg", *T3[1], "center"), ("shot_078.jpg", *T3[2], "center")],
        sfx_cmds("CLINK-LAUGH", 1045, 135, 22, 354)
        + balloon_cmds("Ninety days of clean dry staples and frozen greens right between eight back doors—nobody hoards alone.", 1025, 835, 425, 875, 26, 15)
        + stamp_cmds("GARAGE 1-4 COMPLETE // SHOP · BATTERY · PANTRY · BATHHOUSE", 74, 1422, 64, 15),
    )

    # Page 30 (T3, WARM_PAPER)
    emit(
        30, WARM_PAPER,
        [("shot_079.jpg", *T3[0], "center"), ("shot_080.jpg", *T3[1], "center"), ("shot_081.jpg", *T3[2], "center")],
        balloon_cmds("My knees hate two flights of stairs, and Leo needs room to run. Why keep three empty bedrooms upstairs?", 275, 128, 255, 210, 26, 15)
        + balloon_cmds("Two bedrooms upstairs with sunlit eaves—and zero speculative rent markup ever.", 995, 865, 765, 935, 25, 16)
        + sfx_cmds("CLICK-HOME", 1045, 1955, 21, 354),
    )

    # Page 31 (S2, WARM_PAPER)
    emit(
        31, WARM_PAPER,
        [("shot_082.jpg", *S2[0], "center"), ("shot_083.jpg", *S2[1], "center")],
        stamp_cmds("BETA ELECTRIC FLEET // 1 HAULER · 1 CAMPER · 2 COMPACTS · 6 E-BIKES", 74, 118, 76, 15)
        + balloon_cmds("Twelve parking stalls became twelve fruit trees, and we still move every beam on tap.", 1005, 195, 925, 425, 25, 16)
        + sfx_cmds("WHIRR-DING!", 1045, 1805, 22, 354),
    )

    # Page 32 (T3, WARM_PAPER)
    emit(
        32, WARM_PAPER,
        [("shot_084.jpg", *T3[0], "center"), ("shot_085.jpg", *T3[1], "center"), ("shot_086.jpg", *T3[2], "center")],
        balloon_cmds("You own every weld, beam, and reed bed. Keep your water inside the street.", 1045, 148, 1125, 290, 25, 16)
        + stamp_cmds("CEDARBROOK PERMACULTURE OASIS // 4,800 m2 INTEGRATED", 74, 746, 58, 15)
        + sfx_cmds("BEEP-NOMINAL", 1025, 1955, 21, 354),
    )

    # Page 33 (T3, WARM_PAPER)
    emit(
        33, WARM_PAPER,
        [("shot_087.jpg", *T3[0], "center"), ("shot_088.jpg", *T3[1], "center"), ("shot_089.jpg", *T3[2], "center")],
        balloon_cmds("Two winters ago nobody knew who lived behind their fence. Tonight twenty-six people share hot bathhouse steam and apple cider.", 995, 175, 765, 245, 27, 15)
        + balloon_cmds("Best cure for three days of hauling concrete slabs—cedar steam and rainwater rinse.", 995, 865, 765, 935, 25, 16)
        + sfx_cmds("CRICKET-HUM", 1065, 1455, 20, 355),
    )

    # Page 34 (S2, WARM_PAPER)
    emit(
        34, WARM_PAPER,
        [("shot_090.jpg", *S2[0], "center"), ("shot_091.jpg", *S2[1], "center")],
        stamp_cmds("SUBURBAN OASIS ACTIVE // PRIVATE TAU OUTSIDE · ZERO INSIDE", 74, 118, 60, 15)
        + balloon_cmds("No fortress walls. Just good drainage, honest roofs, and neighbors who answer the gate.", 1005, 1185, 765, 1275, 25, 16),
    )

    # Page 35 (T3, WARM_PAPER)
    emit(
        35, WARM_PAPER,
        [("shot_092.jpg", *T3[0], "center"), ("shot_093.jpg", *T3[1], "center"), ("shot_094.jpg", *T3[2], "center")],
        sfx_cmds("QUACK-DRIP", 1045, 135, 21, 354)
        + balloon_cmds("Wait until the county assessor sees our stormwater runoff drop by ninety percent—and our HOA dues near zero.", 1025, 805, 385, 825, 26, 15)
        + stamp_cmds("D_t: 230 bp · CONVERGENCE NEAR", 975, 1995, 34, 15),
    )

    # Page 36 (S2, WARM_PAPER)
    emit(
        36, WARM_PAPER,
        [
            ("shot_095.jpg", *S2[0], "center"),
            ("TITLE:PART 2 COMPLETE||NEXT: PART 3 — HEARTH BETWEEN YARDS & THE COURTYARD BEACON||(BIOME-03 · CEDARBROOK CUL-DE-SAC COMMONS)", *S2[1], "center"),
        ],
        balloon_cmds("Now the real test begins—turning a swarm-built weekend into every season after.", 1005, 195, 895, 325, 25, 16),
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
