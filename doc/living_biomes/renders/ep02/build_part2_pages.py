#!/usr/bin/env python3
"""Compose Episode 02 Part 2: The Quiet Revolution (Pages 19-36, Shots 049-096)."""

import argparse
from pathlib import Path
import sys

sys.path.insert(0, str(Path(__file__).resolve().parent))
from ep02_composer_lib import (
    DARK_SLATE, S2, T2_W1, T3, WARM_PAPER, W1_B2,
    balloon_cmds, build_page, sfx_cmds, stamp_cmds,
)

ROOT = Path("/Users/raffaine/dev/collective/doc/living_biomes/renders/ep02")
SHOTS = ROOT / "part2/shots"
PAGES = ROOT / "part2/pages"
ARTIFACT_DIR = Path(
    "/Users/raffaine/.gemini/antigravity/brain/d418e291-b541-4fa1-ade8-b489c644ed1e/ep02_part2_pages"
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

    # Page 19 (W1_B2, WARM_PAPER)
    emit(
        19, WARM_PAPER,
        [("shot_049.jpg", *W1_B2[0], "center"), ("shot_050.jpg", *W1_B2[1], "center"), ("shot_051.jpg", *W1_B2[2], "center")],
        stamp_cmds("FIRST HILL, SEATTLE // ALDERCREST CO-OP LAUNCH", 74, 78, 52, 15)
        + balloon_cmds("Outside clients pay our co-op shell in dollars. Inside this building, soup and babysitting never touch cash.", 1030, 1315, 1025, 1445, 23, 15),
    )

    # Page 20 (T3, WARM_PAPER)
    emit(
        20, WARM_PAPER,
        [("shot_052.jpg", *T3[0], "center"), ("shot_053.jpg", *T3[1], "center"), ("shot_054.jpg", *T3[2], "center")],
        sfx_cmds("CLACK!", 1065, 585, 22, 354)
        + balloon_cmds("Gig apps and client invoices stop dead at the red box. Nobody outside sees floor doors or schedules.", 995, 175, 765, 245, 25, 18)
        + balloon_cmds("Forty percent brokerage cut vanishes overnight. My legs finally work for neighbors instead of an algorithm.", 995, 865, 765, 935, 25, 18)
        + balloon_cmds("Every extra dollar past bills builds our own buyout reserve.", 985, 1545, 765, 1615, 24, 18),
    )

    # Page 21 (T3, WARM_PAPER)
    emit(
        21, WARM_PAPER,
        [("shot_055.jpg", *T3[0], "center"), ("shot_056.jpg", *T3[1], "center"), ("shot_057.jpg", *T3[2], "center")],
        sfx_cmds("PURR...", 985, 585, 22, 355)
        + balloon_cmds("Compute heat does not vent out an alley fan anymore. It pre-heats every shower tank upstairs.", 310, 170, 515, 245, 25, 18)
        + balloon_cmds("Warm laundry room on Tuesday rain, hot sixth-floor showers before six AM.", 1005, 865, 795, 935, 24, 18),
    )

    # Page 22 (S2, WARM_PAPER)
    emit(
        22, WARM_PAPER,
        [("shot_058.jpg", *S2[0], "center"), ("shot_059.jpg", *S2[1], "center")],
        stamp_cmds("SEATTLE CORRIDOR // ZERO SURVEILLANCE MANIFEST", 74, 118, 50, 15)
        + sfx_cmds("CLICK-CLICK-CLICK", 925, 845, 22, 354)
        + balloon_cmds("Zero gig trackers, zero GPS logs. Just winter squash heading uphill and washed tins riding south.", 985, 1185, 765, 1295, 25, 18),
    )

    # Page 23 (T3, WARM_PAPER)
    emit(
        23, WARM_PAPER,
        [("shot_060.jpg", *T3[0], "center"), ("shot_061.jpg", *T3[1], "center"), ("shot_062.jpg", *T3[2], "center")],
        balloon_cmds("Wait. Those are not ours. Somebody lit up nodes down in SoDo and Rainier.", 1005, 175, 795, 245, 24, 18)
        + balloon_cmds("We never had to build a taller concrete castle. We just had to go wide across the valley.", 995, 1545, 765, 1615, 25, 18),
    )

    # Page 24 (T3, WARM_PAPER)
    emit(
        24, WARM_PAPER,
        [("shot_063.jpg", *T3[0], "center"), ("shot_064.jpg", *T3[1], "center"), ("shot_065.jpg", *T3[2], "center")],
        sfx_cmds("THUNK", 1045, 585, 22, 354)
        + balloon_cmds("Calories from Skagit, motors from SoDo, alley gardens south, warm showers here. Everybody stops paying rent to live.", 1030, 845, 575, 900, 25, 17)
        + stamp_cmds("R3 DUWAMISH – SKAGIT EXCHANGE LOOP", 74, 1422, 42, 15),
    )

    # Page 25 (T3, WARM_PAPER)
    emit(
        25, WARM_PAPER,
        [("shot_066.jpg", *T3[0], "center"), ("shot_067.jpg", *T3[1], "center"), ("shot_068.jpg", *T3[2], "center")],
        stamp_cmds("FLOOR 8 NEWCOMER // WEEK 6", 74, 70, 34, 15)
        + balloon_cmds("Look, I logged sixty-two hours fixing hall switches this week. Doesn't my floor vote count triple?", 1140, 170, 710, 215, 22, 16)
        + balloon_cmds("Careful, man. Put in sixty hours and the brass rest latch locks your toolbox shut for your own sleep.", 1005, 865, 785, 935, 25, 18)
        + balloon_cmds("Nobody wins a crown for exhausting themselves, Garrett. Eat your soup and let somebody else wash Tuesday pans.", 1005, 1555, 785, 1615, 25, 17),
    )

    # Page 26 (S2, WARM_PAPER)
    emit(
        26, WARM_PAPER,
        [("shot_069.jpg", *S2[0], "center"), ("shot_070.jpg", *S2[1], "center")],
        balloon_cmds("Tokens rot like fresh apples so nobody builds a building monopoly out of hallway electricity.", 1005, 245, 795, 345, 25, 18)
        + stamp_cmds("2:14 AM // RED MEMBRANE BOUNDARY", 74, 1046, 40, 15),
    )

    # Page 27 (T3, DARK_SLATE)
    emit(
        27, DARK_SLATE,
        [("shot_071.jpg", *T3[0], "center"), ("shot_072.jpg", *T3[1], "center"), ("shot_073.jpg", *T3[2], "center")],
        sfx_cmds("SWISH", 145, 585, 22, 355)
        + balloon_cmds("Unpermitted tenant wiring through structural fire breaks, Inspector. I have violation notices ready right here.", 325, 175, 520, 245, 25, 17)
        + balloon_cmds("Licensed seals, working emergency elevator backup, seventy-two-hour water pressure. Passes city code cleanly.", 885, 1480, 655, 1575, 25, 17),
    )

    # Page 28 (T3, WARM_PAPER)
    emit(
        28, WARM_PAPER,
        [("shot_074.jpg", *T3[0], "center"), ("shot_075.jpg", *T3[1], "center"), ("shot_076.jpg", *T3[2], "center")],
        sfx_cmds("CLANK!", 1065, 585, 24, 353)
        + stamp_cmds("SIX WEEKS LATER // SEATTLE COMMUNITY LAND TRUST CLOSING", 74, 746, 62, 15)
        + balloon_cmds("Sixty-eight years old, and nobody from out of state can ever price out my kitchen.", 995, 1545, 775, 1615, 24, 18),
    )

    # Page 29 (T3, WARM_PAPER)
    emit(
        29, WARM_PAPER,
        [("shot_077.jpg", *T3[0], "center"), ("shot_078.jpg", *T3[1], "center"), ("shot_079.jpg", *T3[2], "north")],
        sfx_cmds("SCREAK-POP", 125, 585, 22, 354)
        + balloon_cmds("Think we can trade that dome to SoDo for five stainless soup lids?", 995, 170, 775, 245, 23, 18)
        + sfx_cmds("POP-POP", 995, 1265, 22, 355),
    )

    # Page 30 (S2, WARM_PAPER)
    emit(
        30, WARM_PAPER,
        [("shot_080.jpg", *S2[0], "center"), ("shot_081.jpg", *S2[1], "center")],
        balloon_cmds("Dropped below three percent dependence this week. One clean push left.", 1020, 1165, 895, 1220, 24, 18),
    )

    # Page 31 (T3, WARM_PAPER)
    emit(
        31, WARM_PAPER,
        [("shot_082.jpg", *T3[0], "center"), ("shot_083.jpg", *T3[1], "center"), ("shot_084.jpg", *T3[2], "center")],
        balloon_cmds("Six months ago we could not keep hallway radiators warm. Next month we test sixty days entirely off outside commerce.", 995, 175, 765, 245, 25, 17)
        + stamp_cmds("MUSIC: 02.2 // LIGHT ACROSS THE SKYLINE", 74, 1422, 44, 15),
    )

    # Page 32 (T3, WARM_PAPER)
    emit(
        32, WARM_PAPER,
        [("shot_085.jpg", *T3[0], "center"), ("shot_086.jpg", *T3[1], "center"), ("shot_087.jpg", *T3[2], "center")],
        stamp_cmds("R3 PUGET SOUND MONTAGE // DUWAMISH – SKAGIT", 74, 70, 50, 15),
    )

    # Page 33 (S2, WARM_PAPER)
    emit(
        33, WARM_PAPER,
        [("shot_088.jpg", *S2[0], "center"), ("shot_089.jpg", *S2[1], "center")],
        sfx_cmds("SCRATCH-TAP", 145, 845, 22, 354)
        + balloon_cmds("Zero cheating, Marcus. Keep those squash crates dry!", 255, 195, 435, 240, 23, 18),
    )

    # Page 34 (S2, WARM_PAPER)
    emit(
        34, WARM_PAPER,
        [("shot_090.jpg", *S2[0], "center"), ("shot_091.jpg", *S2[1], "center")],
        stamp_cmds("FIRST HILL TWILIGHT // DAY 55 OF 60", 74, 118, 42, 15),
    )

    # Page 35 (S2, WARM_PAPER)
    emit(
        35, WARM_PAPER,
        [("shot_092.jpg", *S2[0], "center"), ("shot_093.jpg", *S2[1], "center")],
        stamp_cmds("WINTER DAWN // 6:45 AM", 74, 1046, 30, 15),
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
    ap.add_argument("--pages", default=None, help="Comma-separated page numbers or ranges, e.g. 19-24")
    args = ap.parse_args()
    run_all(wireframe=args.wireframe, pages=parse_pages_arg(args.pages))
