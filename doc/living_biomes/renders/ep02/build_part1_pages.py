#!/usr/bin/env python3
"""Compose Episode 02 Part 1: The Birth (Pages 01-18, Shots 001-048)."""

import argparse
from pathlib import Path
import sys

sys.path.insert(0, str(Path(__file__).resolve().parent))
from ep02_composer_lib import (
    DARK_SLATE, S2, T3, WARM_PAPER, W1_B2,
    balloon_cmds, build_page, linked_balloons_cmds, sfx_cmds, stamp_cmds,
)

ROOT = Path("/Users/raffaine/dev/collective/doc/living_biomes/renders/ep02")
SHOTS = ROOT / "part1/shots"
PAGES = ROOT / "part1/pages"
ARTIFACT_DIR = Path(
    "/Users/raffaine/.gemini/antigravity/brain/d418e291-b541-4fa1-ade8-b489c644ed1e/ep02_part1_pages"
)


def parse_pages_arg(spec: str | None) -> set[int] | None:
    if not spec:
        return None
    selected: set[int] = set()
    for part in spec.split(","):
        part = part.strip()
        if "-" in part:
            start, end = part.split("-", 1)
            selected.update(range(int(start), int(end) + 1))
        elif part:
            selected.add(int(part))
    return selected


def run_all(wireframe: bool = False, pages: set[int] | None = None) -> None:
    def emit(page_num: int, bg: str, panels, overlays) -> None:
        if pages is not None and page_num not in pages:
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
        stamp_cmds("FIRST HILL, SEATTLE // ALDERCREST APARTMENTS // NOVEMBER, 7:30 AM", 74, 78, 76, 15)
        + sfx_cmds("BEEP", 150, 1690, 22, 355)
        + sfx_cmds("CLANK-HISSS", 1045, 1955, 20, 356),
    )

    # Page 02 (T3, DARK_SLATE)
    emit(
        2, DARK_SLATE,
        [("shot_004.jpg", *T3[0], "center"), ("shot_005.jpg", *T3[1], "center"), ("shot_006.jpg", *T3[2], "center")],
        balloon_cmds("Yes, Ms. Chen, ten minutes late? Sorry, my shift—", 965, 160, 585, 205, 26, 18)
        + sfx_cmds("CLACK", 215, 1285, 22, 355)
        + sfx_cmds("PLIP-PLIP", 165, 1965, 22, 356),
    )

    # Page 03 (T3, DARK_SLATE)
    emit(
        3, DARK_SLATE,
        [("shot_007.jpg", *T3[0], "center"), ("shot_008.jpg", *T3[1], "center"), ("shot_009.jpg", *T3[2], "center")],
        sfx_cmds("BOOM-WHUMP", 115, 595, 24, 354)
        + balloon_cmds("June? Cell towers died too. Nobody has Wi-Fi, so bring spoons and come watch this weird village test.", 325, 865, 650, 920, 25, 18)
        + balloon_cmds("Wait. Look around, Priya. Pretty village, sure, but video games don't pay Seattle rent.", 1045, 1525, 1025, 1625, 25, 18),
    )

    # Page 04 (S2, DARK_SLATE)
    emit(
        4, DARK_SLATE,
        [("shot_010.jpg", *S2[0], "center"), ("shot_011.jpg", *S2[1], "center")],
        balloon_cmds("Watch what breaks first when nobody shares inventory. Freeze happens with plenty of power sitting next door.", 1025, 210, 1070, 330, 25, 18)
        + linked_balloons_cmds(
            "That's our own elevator lobby.", 285, 1175,
            "We are paying three middlemen every month just to freeze side by side as strangers.", 315, 1345,
            555, 1320, tail_from=2, max_chars=25, pt=18,
        ),
    )

    # Page 05 (W1_B2, WARM_PAPER)
    emit(
        5, WARM_PAPER,
        [("shot_012.jpg", *W1_B2[0], "center"), ("shot_013.jpg", *W1_B2[1], "center"), ("shot_014.jpg", *W1_B2[2], "center")],
        stamp_cmds("ONE WEEK LATER // APARTMENT 6B", 74, 78, 40, 16)
        + balloon_cmds("I covered half your share for the bike errands next Tuesday. Nobody owes anybody interest.", 495, 1365, 325, 1345, 21, 15)
        + linked_balloons_cmds(
            "Count me clean out of your utopia club and bylaws.", 925, 1315,
            "I don't touch admin, I don't read chats, I only show up for June's Wednesday soup.", 1095, 1445,
            1035, 1555, tail_from=2, max_chars=21, pt=15,
        ),
    )

    # Page 06 (T3, WARM_PAPER)
    emit(
        6, WARM_PAPER,
        [("shot_015.jpg", *T3[0], "center"), ("shot_016.jpg", *T3[1], "center"), ("shot_017.jpg", *T3[2], "center")],
        sfx_cmds("SNAP", 885, 595, 24, 354)
        + sfx_cmds("CLICK-CLICK", 980, 1275, 22, 355)
        + stamp_cmds("TWENTY-ONE DAYS LATER", 74, 1422, 30, 16),
    )

    # Page 07 (S2, WARM_PAPER)
    emit(
        7, WARM_PAPER,
        [("shot_018.jpg", *S2[0], "center"), ("shot_019.jpg", *S2[1], "center")],
        sfx_cmds("ZIP-SLIDE", 990, 845, 22, 354)
        + balloon_cmds("Zero structural concrete pierced. Just riding straight down the empty telephone sleeves the landlord ignores.", 315, 235, 675, 290, 25, 18)
        + balloon_cmds("Wait: we just dropped five ninety-dollar internet bills down to zero just to send files upstairs?", 1020, 1185, 665, 1265, 25, 18),
    )

    # Page 08 (T3, WARM_PAPER)
    emit(
        8, WARM_PAPER,
        [("shot_020.jpg", *T3[0], "center"), ("shot_021.jpg", *T3[1], "center"), ("shot_022.jpg", *T3[2], "center")],
        balloon_cmds("Watch this. Check soup counts without saving a single file onto this cracked glass.", 1030, 175, 825, 240, 24, 18)
        + sfx_cmds("SPLASH!", 995, 1255, 24, 353)
        + balloon_cmds("No corporate router logs, no hallway camera cloud. Just what stays in our own pockets.", 985, 1555, 765, 1615, 25, 18),
    )

    # Page 09 (T3, WARM_PAPER)
    emit(
        9, WARM_PAPER,
        [("shot_023.jpg", *T3[0], "center"), ("shot_024.jpg", *T3[1], "center"), ("shot_025.jpg", *T3[2], "center")],
        sfx_cmds("SNAP-SNAP", 965, 575, 22, 354)
        + balloon_cmds("Four bowls for the shaft shelf. Nobody needs to knock asking for favors.", 300, 165, 735, 210, 24, 18)
        + sfx_cmds("CLANG-WHIRR", 105, 1265, 22, 355)
        + balloon_cmds("No receipts, no punch cards, nobody keeping score on who ate twice.", 1015, 1545, 1305, 1595, 23, 18),
    )

    # Page 10 (S2, WARM_PAPER)
    emit(
        10, WARM_PAPER,
        [("shot_026.jpg", *S2[0], "center"), ("shot_027.jpg", *S2[1], "center")],
        sfx_cmds("CLACK", 1075, 845, 22, 354)
        + balloon_cmds("Ten minutes to catch my downtown bus. No daycare fee, no nanny cams staring at my kid.", 1015, 245, 695, 355, 25, 18),
    )

    # Page 11 (T3, WARM_PAPER)
    emit(
        11, WARM_PAPER,
        [("shot_028.jpg", *T3[0], "center"), ("shot_029.jpg", *T3[1], "center"), ("shot_030.jpg", *T3[2], "center")],
        balloon_cmds("Just quiet useful facts. Never feels like a chore scoreboard.", 1030, 170, 825, 245, 23, 18)
        + sfx_cmds("TICK-TICK-TICK", 120, 1275, 22, 355)
        + balloon_cmds("Nobody burns out playing hero while nobody else locks tools outside.", 735, 1500, 420, 1590, 24, 18),
    )

    # Page 12 (T3, DARK_SLATE)
    emit(
        12, DARK_SLATE,
        [("shot_031.jpg", *T3[0], "center"), ("shot_032.jpg", *T3[1], "center"), ("shot_033.jpg", *T3[2], "center")],
        stamp_cmds("WEEK 3 // YESLER WAY, 6:10 PM // 36°F SLEET", 74, 70, 48, 16)
        + sfx_cmds("SNAP!", 1065, 585, 24, 353)
        + balloon_cmds("Great. Three miles uphill and rent clears Friday.", 285, 875, 495, 975, 22, 18)
        + sfx_cmds("SQUEAK...", 1055, 1955, 22, 355),
    )

    # Page 13 (T3, WARM_PAPER)
    emit(
        13, WARM_PAPER,
        [("shot_034.jpg", *T3[0], "center"), ("shot_035.jpg", *T3[1], "center"), ("shot_036.jpg", *T3[2], "center")],
        sfx_cmds("CLACK", 995, 575, 22, 354)
        + balloon_cmds("Put the wrench right on top so he spots it before the soup.", 295, 165, 495, 240, 23, 18)
        + sfx_cmds("CLICK", 1055, 1265, 22, 355)
        + balloon_cmds("Nobody left a receipt.", 995, 1545, 615, 1575, 20, 18),
    )

    # Page 14 (S2, WARM_PAPER)
    emit(
        14, WARM_PAPER,
        [("shot_037.jpg", *S2[0], "center"), ("shot_038.jpg", *S2[1], "center")],
        sfx_cmds("SWISH", 1045, 845, 24, 354)
        + sfx_cmds("CLICK", 995, 1775, 24, 354),
    )

    # Page 15 (T3, WARM_PAPER)
    emit(
        15, WARM_PAPER,
        [("shot_039.jpg", *T3[0], "center"), ("shot_040.jpg", *T3[1], "center"), ("shot_041.jpg", *T3[2], "center")],
        balloon_cmds("You stayed quiet behind your TV three whole weeks, Marcus. Sit down while ginger tea is hot.", 1005, 165, 805, 245, 25, 18)
        + linked_balloons_cmds(
            "Saving four hundred bucks a month on soup, fiber, and daycare means my chest stops hurting.", 445, 805,
            "Still, the out-of-state REIT holds this deed, and gig apps take forty cents off my legs.", 745, 845,
            885, 975, tail_from=2, max_chars=24, pt=15,
        )
        + linked_balloons_cmds(
            "When do we stop using the outside internet only to buy groceries cheaper?", 695, 1495,
            "How do we shield our work going outward so we build our way clean free?", 715, 1640,
            515, 1625, tail_from=2, max_chars=23, pt=15,
        ),
    )

    # Page 16 (T3, WARM_PAPER)
    emit(
        16, WARM_PAPER,
        [("shot_042.jpg", *T3[0], "center"), ("shot_043.jpg", *T3[1], "center"), ("shot_044.jpg", *T3[2], "center")],
        balloon_cmds("Like wooden concrete forms. Hold our outside taxes and clients clean until the building pays its own debt.", 245, 815, 75, 855, 26, 16),
    )

    # Page 17 (S2, DARK_SLATE)
    emit(
        17, DARK_SLATE,
        [("shot_045.jpg", *S2[0], "center"), ("shot_046.jpg", *S2[1], "center")],
        stamp_cmds("MUSIC: 02.1 // TWELVE FLOORS OF RAIN", 74, 118, 42, 15),
    )

    # Page 18 (S2, DARK_SLATE)
    emit(
        18, DARK_SLATE,
        [("shot_047.jpg", *S2[0], "center"), ("TITLE:PART 1 COMPLETE||NEXT: PART 2 — THE QUIET REVOLUTION", *S2[1], "center")],
        [],
    )


if __name__ == "__main__":
    ap = argparse.ArgumentParser()
    ap.add_argument("--wireframe", action="store_true")
    ap.add_argument("--pages", default=None, help="Comma-separated page numbers or ranges, e.g. 1,4 or 1-4")
    args = ap.parse_args()
    run_all(wireframe=args.wireframe, pages=parse_pages_arg(args.pages))
