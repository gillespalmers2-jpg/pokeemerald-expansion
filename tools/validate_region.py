#!/usr/bin/env python3
"""Validate Vethara map links, layouts, warps and wild encounters.

This checks the data files, not in-game collision or input. Run it after every
new map section:
    python3 tools/validate_region.py
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
GROUP = "gMapGroup_Vethara"
START = "MAP_BRINEWATCH_TOWN"


def load(path):
    with open(os.path.join(ROOT, path), encoding="utf-8") as f:
        return json.load(f)


def main():
    errors = []
    warnings = []
    groups = load("data/maps/map_groups.json")
    names = groups[GROUP]
    maps = {}
    layouts = {l["id"]: l for l in load("data/layouts/layouts.json")["layouts"]}
    flag_text = ""
    for flag_file in ("include/constants/flags.h", "include/constants/flags_frlg.h"):
        full = os.path.join(ROOT, flag_file)
        if os.path.exists(full):
            with open(full, encoding="utf-8", errors="replace") as f:
                flag_text += f.read()
    defined_flags = set(re.findall(r"#define\s+(FLAG_[A-Z0-9_]+)", flag_text))
    for name in names:
        path = f"data/maps/{name}/map.json"
        if not os.path.exists(os.path.join(ROOT, path)):
            errors.append(f"{name}: missing {path}")
            continue
        data = load(path)
        if data["id"] in maps:
            errors.append(f"{name}: duplicate map id {data['id']}")
        maps[data["id"]] = data
        if data["layout"] not in layouts:
            errors.append(f"{data['id']}: missing layout {data['layout']}")
        script_path = os.path.join(ROOT, "data/maps", name, "scripts.inc")
        script_text = ""
        if os.path.exists(script_path):
            with open(script_path, encoding="utf-8", errors="replace") as f:
                script_text = f.read()
        labels = set(re.findall(r"^([A-Za-z0-9_]+)::?", script_text, re.M))
        for index, obj in enumerate(data.get("object_events", [])):
            script = obj.get("script", "")
            if script not in ("", "0x0") and script not in labels:
                errors.append(f"{data['id']} object {index}: script {script} not in scripts.inc")
            flag = obj.get("flag", "0")
            if flag != "0" and flag not in defined_flags:
                errors.append(f"{data['id']} object {index}: flag {flag} is not defined")

    for map_id, data in maps.items():
        for index, warp in enumerate(data.get("warp_events", [])):
            target = warp.get("dest_map")
            if target not in maps:
                errors.append(f"{map_id} warp {index}: target {target} not in Vethara group")
                continue
            try:
                target_index = int(warp.get("dest_warp_id"))
            except (TypeError, ValueError):
                errors.append(f"{map_id} warp {index}: bad dest_warp_id {warp.get('dest_warp_id')}")
                continue
            target_warps = maps[target].get("warp_events", [])
            if target_index >= len(target_warps):
                errors.append(f"{map_id} warp {index}: {target} has no warp {target_index}")
                continue
            back = target_warps[target_index]
            if back.get("dest_map") != map_id:
                errors.append(
                    f"{map_id} warp {index} -> {target} warp {target_index} does not lead back"
                )

    # Reachability through warps (and connections once a section uses them).
    seen = {START}
    queue = [START]
    while queue:
        current = queue.pop(0)
        data = maps.get(current)
        if not data:
            continue
        for warp in data.get("warp_events", []):
            target = warp.get("dest_map")
            if target in maps and target not in seen:
                seen.add(target)
                queue.append(target)
        for connection in data.get("connections") or []:
            target = connection.get("map")
            if target in maps and target not in seen:
                seen.add(target)
                queue.append(target)
    for map_id in maps:
        if map_id not in seen:
            errors.append(f"{map_id}: not reachable from {START}")

    wild = load("src/data/wild_encounters.json")
    encounter_maps = set()
    for group in wild.get("wild_encounter_groups", []):
        for entry in group.get("encounters", []):
            encounter_maps.add(entry.get("map"))
    for map_id, data in maps.items():
        if data.get("map_type") != "MAP_TYPE_ROUTE":
            continue
        if map_id not in encounter_maps:
            warnings.append(f"{map_id}: no wild encounter table")

    print(f"Vethara validation: {len(maps)} maps, {len(seen)} reachable from {START}")
    for warning in warnings:
        print("WARN:", warning)
    for error in errors:
        print("ERROR:", error)
    if errors:
        print(f"FAILED: {len(errors)} error(s)")
        return 1
    print("PASS: layouts, warp targets and reciprocal links")
    return 0


if __name__ == "__main__":
    sys.exit(main())
