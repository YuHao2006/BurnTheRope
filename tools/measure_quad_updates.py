"""Compare two Windows quad update or rank benchmarks on logical CPU 14."""

import argparse
import csv
import hashlib
import json
from pathlib import Path
import subprocess


FIELDS = ("workload", "round", "variant", "affinity", "ns_per_quad", "checksum")
WORKLOADS = ("lifecycle", "stable", "mixed", "changing")
PREPARE_WORKLOADS = ("lifecycle", "one", "four", "crossing", "membership")
CHURN_WORKLOADS = ("lifecycle", "same_count", "varying_count", "many_keys")
RANK_WORKLOADS = tuple(f"{pattern}_{count}" for count in (16, 32, 96, 384, 4096)
                       for pattern in ("ordered", "adjacent", "shuffled"))


def run(executable, variant, round_number, fields, workloads, flags):
    result = subprocess.run(
        [executable, variant, str(round_number), *flags], check=True, capture_output=True, text=True, timeout=60
    )
    rows = list(csv.DictReader(result.stdout.splitlines(), fieldnames=fields))
    if not round_number:
        return rows
    if [row["workload"] for row in rows] != list(workloads):
        raise ValueError(f"{variant} round {round_number} did not report all workloads")
    if any(row["affinity"] != "0x4000" or row["variant"] != variant or int(row["round"]) != round_number
           for row in rows):
        raise ValueError(f"{variant} round {round_number} reported incorrect labels or affinity")
    return rows


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("before", type=Path)
    parser.add_argument("after", type=Path)
    parser.add_argument("output", type=Path)
    mode = parser.add_mutually_exclusive_group()
    mode.add_argument("--short-interior", action="store_true", help="measure the generic interval between fixed stages")
    mode.add_argument("--ranks", action="store_true", help="run the rank workloads")
    mode.add_argument("--prepare", action="store_true", help="run per-frame prepare workloads")
    mode.add_argument("--churn", action="store_true", help="run per-frame insert/remove workloads")
    mode.add_argument("--rank-ends", action="store_true", help="compare optional level endpoints in one build")
    mode.add_argument("--rank-caption", action="store_true", help="compare fixed endpoints with and without staged caption")
    mode.add_argument("--direct-background", action="store_true", help="measure removing the background from the level queue")
    mode.add_argument("--fixed-pause", action="store_true", help="compare authored depth and a semantic pause slot in the rank pass")
    mode.add_argument("--fixed-caption", action="store_true", help="compare numeric caption boundaries with semantic glyph slots")
    mode.add_argument("--fixed-score", action="store_true", help="compare numeric score glyphs with semantic glyph slots")
    mode.add_argument("--fixed-hud", action="store_true", help="compare numeric HUD ranks with the fixed HUD stages")
    mode.add_argument("--fixed-popup", action="store_true", help="compare numeric popup ranks with the fixed popup stage")
    mode.add_argument("--fixed-light", action="store_true", help="compare numeric light ranks with the fixed light stage")
    mode.add_argument("--fixed-scene", action="store_true", help="compare numeric actor ranks with indexed scene layers")
    mode.add_argument("--fixed-rope", action="store_true", help="compare numeric rope ranks with the indexed rope stage")
    mode.add_argument("--fused-popups", action="store_true", help="measure popup updates with fixed scene stages")
    mode.add_argument("--menu-ends", action="store_true", help="compare numeric menu ranks with background and fade stages")
    mode.add_argument("--menu-index", action="store_true", help="compare menu endpoint sorting with the retained layer index")
    args = parser.parse_args()
    unit, workloads, output_file, flags = "ns_per_quad", WORKLOADS, "updates.csv", ()
    if args.ranks:
        unit, workloads, output_file = "ns_per_key", RANK_WORKLOADS, "ranks.csv"
    elif args.prepare:
        unit, workloads, output_file, flags = "ns_per_frame", PREPARE_WORKLOADS, "prepare.csv", ("prepare",)
    elif args.churn:
        unit, workloads, output_file, flags = "ns_per_frame", CHURN_WORKLOADS, "churn.csv", ("churn",)
    elif args.rank_ends:
        unit, workloads, output_file, flags = "ns_per_frame", CHURN_WORKLOADS, "rank-ends.csv", ("rank-ends",)
    elif args.rank_caption:
        unit, workloads, output_file, flags = "ns_per_frame", CHURN_WORKLOADS, "rank-caption.csv", ("rank-caption",)
    elif args.direct_background:
        unit, workloads, output_file, flags = "ns_per_frame", CHURN_WORKLOADS, "direct-background.csv", ("direct-background",)
    elif args.fixed_pause:
        unit, workloads, output_file, flags = "ns_per_frame", CHURN_WORKLOADS, "fixed-pause.csv", ("fixed-pause",)
    elif args.fixed_caption:
        unit, workloads, output_file, flags = "ns_per_frame", CHURN_WORKLOADS, "fixed-caption.csv", ("fixed-caption",)
    elif args.fixed_score:
        unit, workloads, output_file, flags = "ns_per_frame", CHURN_WORKLOADS, "fixed-score.csv", ("fixed-score",)
    elif args.fixed_hud:
        unit, workloads, output_file, flags = "ns_per_frame", CHURN_WORKLOADS, "fixed-hud.csv", ("fixed-hud",)
    elif args.fixed_popup:
        unit, workloads, output_file, flags = "ns_per_frame", CHURN_WORKLOADS, "fixed-popup.csv", ("fixed-popup",)
    elif args.fixed_light:
        unit, workloads, output_file, flags = "ns_per_frame", CHURN_WORKLOADS, "fixed-light.csv", ("fixed-light",)
    elif args.fixed_scene:
        unit, workloads, output_file, flags = "ns_per_frame", CHURN_WORKLOADS, "fixed-scene.csv", ("fixed-scene",)
    elif args.fixed_rope:
        unit, workloads, output_file, flags = "ns_per_frame", CHURN_WORKLOADS, "fixed-rope.csv", ("fixed-rope",)
    elif args.short_interior:
        workloads = ("lifecycle", "eight", "up_to_32", "over_32")
        unit, output_file, flags = "ns_per_frame", "short-interior.csv", ("short-interior",)
    elif args.fused_popups:
        workloads = ("lifecycle", "popup_behind_hud_edit", "sparse_rope_fallback", "single_popup", "unique_rope_churn", "sparse_rope_churn", "singleton_scene", "popup_only", "without_popups", "same_count", "varying_count",
                     "same_count_rope_churn")
        unit, output_file, flags = "ns_per_frame", "fused-popups.csv", ("fused-popups",)
    elif args.menu_ends:
        unit, workloads, output_file, flags = "ns_per_frame", CHURN_WORKLOADS, "menu-ends.csv", ("menu-ends",)
    elif args.menu_index:
        unit, workloads, output_file, flags = "ns_per_frame", CHURN_WORKLOADS, "menu-index.csv", ("menu-index",)
    fields = (*FIELDS[:4], unit, FIELDS[-1])
    builds = {"before": args.before.resolve(), "after": args.after.resolve()}
    digests = {label: hashlib.sha256(path.read_bytes()).hexdigest() for label, path in builds.items()}
    warmups = [run(path, label, 0, fields, workloads, flags) for label, path in builds.items()]
    fixed_stage_trial = (args.fixed_pause or args.fixed_caption or args.fixed_score or args.fixed_hud or
                         args.fixed_popup or args.fixed_light or args.fixed_scene or args.fixed_rope)
    if (fixed_stage_trial or args.fused_popups or args.short_interior) and (
                            [row["workload"] for row in warmups[0]] != list(workloads[1:]) or
                            [row["workload"] for row in warmups[1]] != list(workloads[1:]) or
                            any(a["checksum"] != b["checksum"] for a, b in zip(*warmups))):
        raise ValueError("Full fixed-stage fixture ranks differed")
    args.output.mkdir(parents=True, exist_ok=True)
    with (args.output / output_file).open("w", encoding="utf-8", newline="") as output:
        writer = csv.DictWriter(output, fieldnames=fields)
        writer.writeheader()
        for round_number in range(1, 10):
            labels = list(builds) if round_number % 2 else list(reversed(builds))
            first, second = (run(builds[label], label, round_number, fields, workloads, flags) for label in labels)
            if any(a["checksum"] != b["checksum"] for a, b in zip(first, second)):
                raise ValueError(f"Round {round_number} produced different output checksums")
            writer.writerows(first + second)
    trial = {"target_keys_per_trial": 1200000} if args.ranks else {"frames": 12000, "quad_count": 384}
    if args.churn or args.rank_ends or args.rank_caption:
        trial["quad_count"] = [100, 104] if args.rank_caption else [98, 102] if args.rank_ends else [96, 100]
    if args.direct_background:
        trial["quad_count"] = {"before": [100, 104], "after": [99, 103]}
    if args.menu_ends or args.menu_index:
        trial["quad_count"] = [99, 103]
    if args.fused_popups:
        trial["quad_count"] = [140, 141, 144, 154, 158, 165, 169, 193]
        trial["scope"] = "queue edits and rank preparation; no GL commands"
    if args.short_interior:
        trial["quad_count"] = [94, 114, 118, 122]
        trial["scope"] = "key edits and full rank preparation; no quad batches or GL commands"
    if fixed_stage_trial:
        trial["quad_count"] = ([166, 170] if args.fixed_scene or args.fixed_rope else [122, 126] if args.fixed_light else
                               [134, 138] if args.fixed_popup else [106, 110] if args.fixed_hud else
                               [101, 105] if args.fixed_score else [99, 103])
        trial["scope"] = "key edits and full rank preparation; no quad batches or GL commands"
    if flags or args.ranks:
        trial["workloads"] = workloads
    (args.output / "metadata.json").write_text(json.dumps({
        "builds": digests, **trial, "rounds": 9, "affinity": "0x4000",
    }, indent=2) + "\n", encoding="utf-8")


if __name__ == "__main__":
    main()
