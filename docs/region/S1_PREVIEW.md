# Section 1 first-pass preview

This is the first playable map pass for Brinewatch, Tideline Path and
Terracove. The images are map renders from the ROM tilesets, not emulator
screenshots.

![Brinewatch Town](s1-brinewatch.png)

![Tideline Path](s1-tideline.png)

![Terracove Town](s1-terracove.png)

![Brinewatch Lab](s1-lab.png)

![Terracove Gym](s1-terracove-gym.png)

![Tidebound Cave](s1-tidebound-cave.png)

## What is in this pass

- Brinewatch Town with lab, player house, Pokémon Center, Poké Mart and a
  rival encounter.
- Brinewatch Lab with Professor Birch and three starter Poké Balls
  (Rowlet, Fennekin, Totodile).
- Working Center healing and Mart counters in Brinewatch and Terracove.
- Tideline Path, now a hand-built 25×40 map, with a coastal wild encounter
  table (Bunnelby, Zigzagoon, Wingull, Shellos, Krabby, levels 3–7), two
  trainers and a tidekeeper event.
- Terracove Town, now a hand-built 30×30 map, with gym, Center, Mart and
  house warps.
- Terracove Gym with custom leader Marl, three gym trainers, the Terrace
  Badge, TM Rock Tomb and a working exit.
- Tidebound Cave, entered from the Brinewatch harbour edge, with its own cave
  encounter table (Woobat, Roggenrola, Mawile, Sableye, levels 5–8).
- Ring Tide Overlook sign on Tideline Path, a visible Tidebound Cave mouth
  and a cave sign in Brinewatch.
- New-game spawn moved to Brinewatch.
- Map sections for Brinewatch Town, Tideline Path, Terracove Town and Tidebound
  Cave, so map-name popups no longer show SPECIAL AREA for these maps.
- `tools/render_map.py` and `tools/validate_region.py` for previews and checks.

## Checks run

- `./build.sh`: pass. ROM 27,112,668 B (80.80% of 32 MB).
- `python3 tools/validate_region.py`: 12 maps, all reachable from
  `MAP_BRINEWATCH_TOWN`; layouts, warp targets, script labels and object flags
  pass.
- Static collision check: the new-game tile `(15, 15)` is passable.

No emulator is available in this environment, so the in-game walkthrough,
starter dialogue, trainer battles and shop counters are **not** tested here.
The map renders are also not collision or event tests.

## Still to do before Section 1 is complete

- Run the manual walkthrough checklist in `REGION_DESIGN.md` on hardware or
  an emulator.
