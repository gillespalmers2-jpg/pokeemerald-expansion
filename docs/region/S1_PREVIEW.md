# Section 1 first-pass preview

This is the first playable map pass for Brinewatch, Tideline Path and
Terracove. The images are map renders from the ROM tilesets, not emulator
screenshots.

![Brinewatch Town](s1-brinewatch.png)

![Tideline Path](s1-tideline.png)

![Terracove Town](s1-terracove.png)

![Brinewatch Lab](s1-lab.png)

![Terracove Gym](s1-terracove-gym.png)

## What is in this pass

- Brinewatch Town with lab, player house, Pokémon Center and Poké Mart warps.
- Brinewatch Lab with Professor Birch and three starter Poké Balls
  (Rowlet, Fennekin, Totodile).
- Tideline Path with a coastal wild encounter table (Bunnelby, Zigzagoon,
  Wingull, Shellos, Krabby, levels 3–7).
- Terracove Town with gym, Center, Mart and house warps.
- Terracove Gym with Marl, three gym trainers, the Terrace Badge, TM Rock Tomb
  and a working exit.
- New-game spawn moved to Brinewatch.
- `tools/render_map.py` and `tools/validate_region.py` for previews and checks.

## Checks run

- `./build.sh`: pass. ROM 27,107,204 B (80.79% of 32 MB).
- `python3 tools/validate_region.py`: 11 maps, all reachable from
  `MAP_BRINEWATCH_TOWN`; layouts, warp targets, script labels and object flags
  pass.
- Static collision check: the new-game tile `(15, 15)` is passable.

No emulator is available in this environment, so the in-game walkthrough,
starter dialogue, trainer battles and shop counters are **not** tested here.
The map renders are also not collision or event tests.

## Still to do before Section 1 is complete

- Add working Center healing and Mart shop counters.
- Add the rival and the tide-marker event.
- Add the Route 1 trainers and the Ring Tide overlook.
- Add Tidebound Cave and its optional loop.
- Replace placeholder gym leader/trainer data with Vethara trainer data.
- Build the 25×40 Route 1 and 30×30 Terracove layouts.
- Add Vethara region-map sections and names.
- Run the manual walkthrough checklist in `REGION_DESIGN.md`.
