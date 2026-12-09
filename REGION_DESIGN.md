# Vethara Region Design

Status: **design for approval**. No region maps are built yet.
This document turns the approved vision in `DESIGN.md` into a complete region.
It follows the art rules in `ART_DIRECTION.md`.

Stage 6 replaces the old short "Identity" list. The first town, the lab, the
starters and the names are now part of Section 1 of this plan.

## 1. Goal

Build one original Pokémon region, Vethara, that feels like a real place:

- a clear geography that the player can learn;
- a culture that explains the towns, ruins and gyms;
- a map that connects logically from start to League;
- routes that are fun to explore, with optional side areas;
- encounters planned for each place, not copied at random;
- one gym per town, a full League, legendary sites and postgame.

The region uses existing Pokémon species. No new species or moves are added.

### Requirement check

| Requirement | Where it is covered |
| --- | --- |
| Complete regional map | Section 3 |
| Starting town | Brinewatch, Section 4.1 |
| Professor's laboratory | Brinewatch lab, Section 4.5 |
| Multiple towns and cities | Nine settlements plus the League, Section 4.1 |
| Routes connecting every location | Ten routes, Section 4.2 and Section 5 |
| Forests | Mossbell Forest, Section 4.3 |
| Caves | Tidebound, Glowmoss, Oldbell, Catacombs, Ember Hollow, Victory Road, Sunken Bell |
| Mountains | Cinderpeak, Frostbell Peak and the Highring rim |
| Beaches and islands | Brinewatch, Tideglass, Isle of Bells, Mirage Atoll |
| Lakes and rivers | Still Basin, Mistmere, Mirror Pools, Bellriver, Terrace Run |
| Special locations | Ring Tide, Crater Rim Bridge, Terrace Amphitheatre, lighthouse, Section 4.4 |
| Gyms | Eight gyms, Section 6 |
| Pokémon League | Crown Plateau, Section 6 |
| Elite Four location | Four League rooms, Section 6 |
| Champion location | Crown room, Section 6 |
| Legendary locations | Five sites, Section 9 |
| Optional exploration | Caves, Mirror Pools, R10 sea loop, side events |
| Postgame areas | Sunken Bell, Sky Altar, Mirage Atoll, Catacombs, Section 9 |
| Building interiors | Section 4.5 |
| Events and NPCs | Section 8 |
| Encounters by location | Section 7 |

## 2. Identity

### 2.1 Geography

Vethara is a ring of islands inside the caldera of a very old volcano. The sea
enters the crater through one narrow gap in the south. The water inside rises
and falls with a slow tide. People call this the **Ring Tide**.

The land is a broken ring:

- **South:** harbour, beaches and the start town, Brinewatch.
- **South-west:** warm terraces cut into the outer slope.
- **West:** old forest and the first bell ruins.
- **North-west:** a foggy lake held behind the rim.
- **North:** the high rim, the long bridge and Highring City.
- **North-east:** the active cone, Cinderpeak.
- **East:** black-sand beaches, a lighthouse and the sea road.
- **South-east:** the Isle of Bells and the outer sea.
- **Centre:** the Still Basin, deep water in the old crater.

The tallest peak, **Frostbell Peak**, keeps snow in the cold season. The outer
sea is warm. This contrast is the visual key of the region: fire, snow, teal
water and old gold stone in one ring.

### 2.2 Culture

The first people of Vethara were **bell-founders** and **tidekeepers**. They
cast bronze bells and set them at tide marks. The bells told the hour, warned
of storms and remembered the dead. Each town still keeps one bell.

- **Terracove** grows food on stone terraces. Farmers read the tide to water
  the lower fields.
- **Oldbell** keeps the oldest bells and the records of the tide.
- **Mistmere** lives on stilts above the lake and listens to the water.
- **Highring** is the market and government city on the rim.
- **Cinderpeak** forges tools and bells from crater metal.
- **Tideglass** keeps the lighthouse and the sea charts.
- **Isle of Bells** trains the choir that rings the great bell.
- **Frostbell** watches the sky and the snowline.
- **Brinewatch** is the open door: harbour, ferry, professor and new trainers.

The story theme is **memory, tides and balance**: memory must move with the
tide, not stop. The villain group, the **Stillwater Order**, wants to freeze
the Ring Tide at one perfect level so nothing is ever lost. That would trap the
region in a single moment.

### 2.3 Visual style

| Element | Rule |
| --- | --- |
| Region colours | Deep teal water, navy shade, ochre stone, pale gold bells, warm white plaster |
| Towns | White walls, teal roofs, navy wood, brass bell in the square |
| Terrain | Terraces in ochre and green; ruins in grey-violet; snow in pale blue-white |
| Routes | Clear path, one landmark per route, optional side path |
| Icons | One bell mark per gym badge; the League uses a gold bell tower |
| UI | The Stage 5 navy/gold windows and teal Pokédex |

### 2.4 Music and sound

Reuse Emerald tracks first. Each town gets a fitting existing track. New bell
motifs and a Vethara title theme come later, after the maps work. A bell sound
marks gym entry, story events and legendary sites.

## 3. Complete regional map

![Vethara region map](docs/region-map.png)

This is a design diagram, not a GBA tileset render. The in-game region map is a
separate task in Section 10. Map sizes are first estimates; each section gets a
map preview before it is built.

The ring is open at the south. The **Ring Tide** channel lets the sea into the
central **Still Basin**. Routes follow the ring; the League sits on the north
rim.

### Map key

| Symbol | Meaning |
| --- | --- |
| Navy square | Town or city |
| Gold diamond | Gym, with badge number |
| Gold line | Land route |
| Dashed line | Sea route |
| Brown triangle | Cave or mountain pass |
| Purple diamond | Legendary site |
| Gold tower | Pokémon League |
| Grey ring | Optional or postgame area |

## 4. Locations

### 4.1 Towns and cities

| Place | Role | Gym | Tileset | Size | Connects to |
| --- | --- | --- | --- | --- | --- |
| **Brinewatch Town** | Start town; harbour; Professor Birch's lab; player and rival homes; ferry | — | `gTileset_Brinewatch` + General | 30×30 | Route 1; Ring Tide dock |
| **Terracove Town** | Terrace farms; market; first gym | 1 Rock | `gTileset_Terracove` + General | 30×30 | Route 1, Route 2 |
| **Oldbell Village** | Bell ruins; museum store; second gym | 2 Ghost | `gTileset_Oldbell` + General | 25×25 | Route 2, Route 3, Oldbell Ruins |
| **Mistmere Town** | Lake town on stilts; fog; ferry | 3 Water | Pacifidlog + General | 25×30 | Route 3, Route 4, Mirror Pools, ferry |
| **Highring City** | Rim city; museum; bridge; department store | 4 Flying | Rustboro/Mauville + General | 35×30 | Route 4, Route 5, Crater Rim Bridge |
| **Cinderpeak Town** | Forge town; hot spring; mine | 5 Fire | Lavaridge + Cave | 25×25 | Route 5, Route 6, Ember Hollow |
| **Tideglass Town** | Lighthouse; beach; sea charts | 6 Electric | Slateport/Dewford + General | 25×25 | Route 6, Route 7, Ring Tide sea loop |
| **Isle of Bells** | Island village; choir; bell shrine | 7 Fairy | Pacifidlog/Dewford | 25×25 | Route 7, Route 8, Bell Shrine |
| **Frostbell Village** | Snowline village; observatory | 8 Ice | Fortree + snow palette | 25×25 | Route 8, Route 9, Sky Altar |
| **Crown Plateau** | Pokémon League; Elite Four; Champion | League | Ever Grande | 30×30 | Route 9, Victory Road |

Every town has a Pokémon Center and a Poké Mart. Every town has at least one
house with a side event. Gyms are separate interior maps.

### 4.2 Routes

| Route | From → To | Theme | Size | Encounters |
| --- | --- | --- | --- | --- |
| **R1 Tideline Path** | Brinewatch → Terracove | Beach, tall grass, first trainers | 25×40 | Wingull, Bunnelby, Zigzagoon, Shellos, Krabby |
| **R2 Terrace Steps** | Terracove → Mossbell Forest | Cut stone steps, terraces, cliffs | 25×40 | Rockruff, Aron, Fletchling, Numel, Mienfoo |
| **R3 Bellriver** | Oldbell → Mistmere | River, bridges, reeds | 30×40 | Psyduck, Buizel, Lotad, Tympole, Drifloon |
| **R4 Mistwalk** | Mistmere → Highring | Fog, lake shore, old milestones | 25×40 | Phantump, Stunky, Croagunk, Noibat, Hatenna |
| **R5 Rimroad** | Highring → Cinderpeak | High cliffs, wind, ash | 30×40 | Fletchling, Hawlucha, Roggenrola, Archen, Natu |
| **R6 Ember Descent** | Cinderpeak → Tideglass | Ash slopes, warm springs | 25×40 | Sandile, Mudbray, Darumaka, Carkol, Skorupi |
| **R7 Glasswater Sea** | Tideglass → Isle of Bells | Open sea; surfing; small rocks | 40×40 | Tentacool, Mantine, Remoraid, Clauncher, Wattrel |
| **R8 Windward Ascent** | Isle of Bells → Frostbell | Sea cliffs, wind, snowline | 30×40 | Rookidee, Rufflet, Pawniard, Skarmory, Cetoddle |
| **R9 Crown Path** | Frostbell → Victory Road | High pass, old bell markers | 25×35 | Bronzor, Gible, Druddigon, Axew, Honedge |
| **R10 Ring Tide Loop** | Brinewatch → Tideglass (sea) | Optional sea loop after gym 6 | 40×30 | Water and flying mix |

### 4.3 Forests, caves, mountains and water

| Area | Type | Role | Size | Notes |
| --- | --- | --- | --- | --- |
| **Mossbell Forest** | Forest | Main path from R2 to Oldbell | 35×35 | Two exits; one optional item path |
| **Glowmoss Cave** | Cave | Optional shortcut R2 ↔ Mossbell | 25×25 | Needs Flash? No; lit by moss |
| **Tidebound Cave** | Cave | Optional Brinewatch ↔ R1 loop | 20×25 | Early items; one trainer |
| **Oldbell Ruins** | Ruins | Story dungeon; gym 2 | 30×30 | Bell puzzle; ghost event |
| **Oldbell Catacombs** | Cave | Postgame Regi site | 20×25 | Three sealed chambers |
| **Mirror Pools** | Lake | Optional Mistmere ↔ R4 | 25×25 | Still water; rare encounters |
| **Ember Hollow** | Cave | Optional Cinderpeak ↔ R6 | 25×30 | Heatran site after League |
| **Cinderpeak** | Mountain | Volcano; gym 5 | 30×30 | Steam vents; safe paths |
| **Frostbell Peak** | Mountain | Snow summit; gym 8 | 30×30 | Slippery paths; no ice slide gimmick |
| **Victory Road / Crown Cavern** | Cave | Final test before League | 30×40 | Strength-like block puzzle using a key item |
| **Still Basin** | Lake | Story climax; Suicune | 30×30 | Ferry access; deep water ring |
| **Sunken Bell** | Underwater ruins | Postgame dungeon; Manaphy | 25×25 | Dive key item after League |
| **Sky Altar** | Summit | Postgame; Latias/Latios | 20×20 | Reachable from Frostbell |
| **Mirage Atoll** | Island | Postgame; rare encounters | 25×25 | Ferry from Tideglass |

### 4.4 Special locations

| Place | Idea |
| --- | --- |
| **The Ring Tide** | The narrow south channel where the sea enters the crater. First big view from Route 1. |
| **Crater Rim Bridge** | Long bridge from Highring to the inner rim. Wind event and a view of the Still Basin. |
| **Terrace Amphitheatre** | Old stone seating above Terracove. Gym 1 ceremony and a side event. |
| **Tidewatch Lighthouse** | Tideglass landmark. Gym 6 puzzle and the postgame ferry signal. |
| **Bellspire / Crown Plateau** | League tower on the north rim; the final climb. |
| **Oldbell Ruins** | Tide-watching order; gym 2 and the first Order encounter. |
| **Still Basin** | Central crater lake; story climax and Suicune site. |

### 4.5 Interiors

| Town | Interiors |
| --- | --- |
| Brinewatch | Lab (1F + 2F), player house, rival house, Center, Mart, harbour office |
| Terracove | Gym, Center, Mart, terrace house, farm store |
| Oldbell | Gym, Center, Mart, bell keeper's house, ruins entrance |
| Mistmere | Gym, Center, Mart, stilt house, ferry office, Mirror Pools gate |
| Highring | Gym, Center, Mart, museum, bridge gate, name rater, move deleter |
| Cinderpeak | Gym, Center, Mart, forge, hot spring |
| Tideglass | Gym, Center, Mart, lighthouse (2 floors), harbour house |
| Isle of Bells | Gym, Center, Mart, choir house, Bell Shrine |
| Frostbell | Gym, Center, Mart, observatory, climbers' house |
| League | Lobby, heal room, four Elite Four rooms, Champion room |

## 5. Map connections and progression

The map graph is the list of which maps touch. Read `↔` as "connects to both
ways".

```text
Brinewatch ↔ R1 ↔ Terracove ↔ R2 ↔ Mossbell Forest ↔ Oldbell ↔ R3 ↔ Mistmere
Mistmere ↔ R4 ↔ Highring ↔ R5 ↔ Cinderpeak ↔ R6 ↔ Tideglass
Tideglass ↔ R7 (sea) ↔ Isle of Bells ↔ R8 ↔ Frostbell ↔ R9 ↔ Victory Road ↔ League
```

Optional loops:

```text
Brinewatch ↔ Tidebound Cave ↔ R1
R2 ↔ Glowmoss Cave ↔ Mossbell Forest
Mistmere ↔ Mirror Pools ↔ R4
Cinderpeak ↔ Ember Hollow ↔ R6
Brinewatch ↔ R10 (sea) ↔ Tideglass
```

Late and postgame:

```text
Mistmere/Highring ferry ↔ Still Basin
Still Basin (dive) ↔ Sunken Bell
Frostbell ↔ Sky Altar
Tideglass ferry ↔ Mirage Atoll
```

### Gates

| Gate | Opens |
| --- | --- |
| Starter chosen | R1 and the lab exit |
| Gym 1 badge | R2 is open; farmers give the Terrace Key |
| Gym 2 badge | R3 bridge is repaired |
| Gym 3 badge | Mistmere ferry runs; R4 fog clears |
| Gym 4 badge | R5 rim gate opens |
| Gym 5 badge | R6 ash road is safe |
| Gym 6 badge | Surf and the R7 sea route |
| Gym 7 badge | R8 wind gate opens |
| Gym 8 badge | R9 and Victory Road |
| All 8 badges | League gate |
| League beaten | Still Basin climax and postgame ferries |
| Postgame key items | Sunken Bell, Sky Altar, Mirage Atoll |

No route is one-way. Every gate has a return path. A player can always walk
back to the last town.

## 6. Gyms, Elite Four and Champion

| Order | Town | Type | Leader | Badge | Levels | TM reward | Puzzle |
| --- | --- | --- | --- | --- | --- | --- | --- |
| 1 | Terracove | Rock | **Marl** | Terrace Badge | 12–14 | Rock Tomb | Step on safe terrace stones |
| 2 | Oldbell | Ghost | **Ede** | Bell Badge | 18–20 | Shadow Ball | Ring bells in tide order |
| 3 | Mistmere | Water | **Neri** | Tide Badge | 24–26 | Water Pulse | Raise and lower stilt paths |
| 4 | Highring | Flying | **Cael** | Rim Badge | 30–32 | Aerial Ace | Cross the wind bridge |
| 5 | Cinderpeak | Fire | **Ivar** | Ember Badge | 36–38 | Overheat | Route steam vents |
| 6 | Tideglass | Electric | **Lumen** | Beacon Badge | 42–44 | Thunderbolt | Turn the lighthouse lamps |
| 7 | Isle of Bells | Fairy | **Sable** | Chime Badge | 46–48 | Dazzling Gleam | Follow the bell choir |
| 8 | Frostbell | Ice | **Yura** | Frost Badge | 50–52 | Ice Beam | Cross the snow markers |

### Elite Four

| Member | Type | Room | Levels |
| --- | --- | --- | --- |
| **Dunmore** | Ground | Terrace hall | 54–55 |
| **Vesper** | Dark | Bell crypt | 55–56 |
| **Kael** | Dragon | Crater hall | 56–57 |
| **Orin** | Steel | Forge hall | 57–58 |
| **Champion Aster** | Mixed tide and flame | Crown room | 60–62 |

Aster is a former tidekeeper. She uses a balanced team that shows the region's
two forces: water and fire, memory and change.

Gym leaders stay in their towns after defeat and can be rematched in the
postgame. The League can be re-challenged with a stronger team.

## 7. Encounters by location

Each area gets a small pool. Exact slot tables go into
`src/data/wild_encounters.json` when the area is built. Levels follow the gym
order.

| Area | Levels | Common | Uncommon / rare | Special |
| --- | --- | --- | --- | --- |
| Brinewatch Beach | 3–6 | Wingull, Shellos, Krabby | Bunnelby, Meowth | Fishing: Magikarp |
| R1 Tideline Path | 3–7 | Bunnelby, Zigzagoon, Wingull | Shellos, Krabby | First trainer battles |
| Terracove Terraces | 8–12 | Bounsweet, Fletchling, Diglett | Roggenrola, Mareep, Litleo | Farm gift Egg |
| R2 Terrace Steps | 10–14 | Rockruff, Aron, Fletchling | Numel, Mienfoo | — |
| Mossbell Forest | 12–16 | Grubbin, Shroomish, Sewaddle | Phantump, Hatenna, Pachirisu | — |
| Glowmoss Cave | 12–16 | Woobat, Roggenrola | Mawile, Sableye, Carbink | Noibat rare |
| Oldbell Ruins | 14–18 | Gastly, Duskull, Golett | Espurr, Nincada | Spiritomb rare |
| R3 Bellriver | 16–20 | Psyduck, Buizel, Lotad | Tympole, Barboach, Drifloon | Fishing |
| Mistmere Lake | 18–22 | Wooper, Ducklett, Inkay | Goomy, Frillish, Feebas | Fog weather |
| Mirror Pools | 18–22 | Wooper, Ducklett | Goomy, Hatenna, Feebas | Still water |
| R4 Mistwalk | 20–24 | Phantump, Stunky, Croagunk | Noibat, Hatenna, Misdreavus | — |
| R5 Rimroad | 24–28 | Fletchling, Roggenrola, Natu | Hawlucha, Archen, Skarmory | — |
| Cinderpeak | 26–30 | Numel, Litleo, Salandit | Rolycoly, Slugma, Magby | Larvesta rare |
| Ember Hollow | 26–32 | Slugma, Rolycoly, Charcadet | Magby, Turtonator | Heatran after League |
| R6 Ember Descent | 30–34 | Sandile, Mudbray, Darumaka | Carkol, Skorupi, Salandit | — |
| Tideglass Beach | 34–38 | Mareep, Electrike, Chinchou | Tynamo, Wattrel, Pincurchin | Fishing |
| R7 Glasswater Sea | 36–40 | Tentacool, Wingull, Remoraid | Mantine, Clauncher, Wattrel | Dhelmise rare |
| Isle of Bells | 38–42 | Ralts, Impidimp, Milcery | Spritzee, Swirlix, Flabebe, Comfey | — |
| R8 Windward Ascent | 40–44 | Rookidee, Rufflet, Pawniard | Skarmory, Noibat, Cetoddle | — |
| Frostbell | 44–48 | Snom, Cetoddle, Bergmite | Sneasel, Cryogonal | Frigibax rare |
| R9 Crown Path | 46–50 | Bronzor, Aron, Axew | Gible, Druddigon, Honedge | Duraludon rare |
| Victory Road | 48–52 | Gible, Aron, Bronzor | Axew, Honedge, Druddigon | — |
| Still Basin | 60–65 | Dratini, Relicanth, Lapras | Feebas, Milotic, Dhelmise | Suicune event |
| Sunken Bell | 62–66 | Frillish, Skrelp, Dhelmise | Dragalge, Spiritomb | Manaphy event |
| Mirage Atoll | 62–66 | Alomomola, Bruxish, Pyukumuku | Mareanie, Dhelmise | Latias/Latios event |

**Regional dex target:** about 200 species. The pools above plus their
evolution lines make the first list. Each section adds its own entries to the
regional dex when it is built.

## 8. Story and events

### 8.1 Main story

1. **Brinewatch.** The player arrives, meets the rival and Professor Birch, and
   chooses Rowlet, Fennekin or Totodile. The first errand is a tide-marker
   check on Route 1.
2. **Terracove.** The first gym. The lower terraces are dry; the Ring Tide is
   late. The Stillwater Order is seen buying old bells.
3. **Oldbell.** The second gym. A bell clapper is stolen. The rival wants to
   chase the Order alone.
4. **Mistmere.** The third gym. The Order is draining the lake to "hold" the
   tide. The player repairs the ferry and follows.
5. **Highring.** The fourth gym. The museum explains the Bell of Tides. The
   Order wants the original bell from the League vault.
6. **Cinderpeak.** The fifth gym. The forge can re-cut the bell. The Order
   attacks the forge and takes the clapper.
7. **Tideglass.** The sixth gym. The lighthouse shows the sea road. Surf is
   needed for the next stage.
8. **Isle of Bells.** The seventh gym. The choir knows the true tide song.
   Suicune is seen on the water.
9. **Frostbell.** The eighth gym. The Order moves the bell to the Still Basin.
   The rival learns to trust the player and the professor.
10. **Still Basin.** The climax. Warden Cress rings the Bell of Tides to freeze
    the water. The player and rival stop the Order. Suicune calms the tide.
11. **Victory Road and League.** The final trainer test. Champion Aster waits.
12. **Postgame.** The sea returns to normal. New ferries open. The legendary
    hunt begins.

### 8.2 Important NPCs

| NPC | Role | Where |
| --- | --- | --- |
| **Professor Birch** | Tide researcher; gives starters; main guide | Brinewatch Lab |
| **Rival (Brendan or May)** | Chosen opposite character; grows from solo to partner | All sections |
| **Warden Cress** | Leader of the Stillwater Order | Oldbell, Mistmere, Still Basin |
| **Morrow and Lune** | Order admins; double battle | Highring, Cinderpeak |
| **Champion Aster** | Final trainer; former tidekeeper | Crown Plateau |
| **Marl, Ede, Neri, Cael, Ivar, Lumen, Sable, Yura** | Gym leaders | Their towns |
| **Dunmore, Vesper, Kael, Orin** | Elite Four | League |
| **Tidekeeper Elder** | Explains bells and tides | Brinewatch |
| **Bell Priestess** | Choir and Suicune lore | Isle of Bells |
| **Lighthouse Keeper** | Sea routes and postgame ferry | Tideglass |
| **Museum Curator** | Bell of Tides history | Highring |
| **Blacksmith** | Re-forges the bell; Heatran lore | Cinderpeak |
| **Astronomer** | Sky Altar and Latis lore | Frostbell |

### 8.3 Side events

- Find a lost Mareep on the Terracove terraces.
- Tune three bells in Oldbell for the ghost event.
- Light the Mistmere ferry lamps.
- Find the museum's missing bell chart in Highring.
- Carry ore to the Cinderpeak forge.
- Repair the Tideglass lighthouse lens.
- Teach the Isle choir a new verse.
- Find the Frostbell observatory's lost star chart.
- Photo spots in Brinewatch, Tideglass and Sky Altar.
- Move tutor and name rater in Highring.
- Postgame rematches with all gym leaders.

## 9. Legendary and postgame

| Legendary | Place | Event | When |
| --- | --- | --- | --- |
| **Suicune** | Still Basin | Story climax; calm the Ring Tide | Story |
| **Heatran** | Ember Hollow | Bring the cooled forge key; battle | Postgame |
| **Regirock, Regice, Registeel** | Oldbell Catacombs | Three bell puzzles; one chamber each | Postgame |
| **Latias or Latios** | Sky Altar | Race the wind; one per save | Postgame |
| **Manaphy** | Sunken Bell | Dive; return the bell pearl; Egg or battle | Postgame |

The legendary set supports the theme:

- Suicune is the moving tide.
- Heatran is the old fire under the ring.
- The three Regis are the stone memory of the first tidekeepers.
- Latias and Latios are the wind above the rim.
- Manaphy is the life that returns with the sea.

No legendary appears in a normal wild encounter. Each has a fixed event and a
clear save point before the battle.

## 10. Implementation sections

The region is built in 11 sections. Each section gets a map preview, a build,
the map validator and a manual walkthrough before it is committed.

| Section | Maps | Main work | Approval gate |
| --- | --- | --- | --- |
| **S1 Brinewatch and Terracove** | Brinewatch town, lab, houses, Center, Mart; R1; Terracove town, gym 1, Center, Mart, house; Tidebound Cave | Start event, starters, rival battle, gym 1, R1 encounters, first shops | Design + S1 preview |
| **S2 Mossbell and Oldbell** | R2, Mossbell Forest, Glowmoss Cave, Oldbell, gym 2, ruins, Center, Mart, houses, R3 | Gym 2, bell puzzle, Order intro, forest events | S2 preview |
| **S3 Mistmere** | R3 end, Mistmere, gym 3, Center, Mart, stilt house, Mirror Pools, R4 | Gym 3, fog, ferry, lake encounters | S3 preview |
| **S4 Highring** | R4 end, Highring, gym 4, Center, Mart, museum, bridge, houses, R5 | Gym 4, museum lore, Order admins | S4 preview |
| **S5 Cinderpeak** | R5 end, Cinderpeak, gym 5, Center, Mart, forge, hot spring, Ember Hollow, R6 | Gym 5, forge event, Heatran site | S5 preview |
| **S6 Tideglass** | R6 end, Tideglass, gym 6, Center, Mart, lighthouse, R7, sea encounters | Gym 6, Surf, sea route | S6 preview |
| **S7 Isle of Bells** | R7 end, Isle of Bells, gym 7, Center, Mart, choir house, Bell Shrine, R8 start | Gym 7, choir event, Suicune sighting | S7 preview |
| **S8 Frostbell** | R8 end, Frostbell, gym 8, Center, Mart, observatory, R9 | Gym 8, snow route, rival resolution | S8 preview |
| **S9 Still Basin** | Still Basin, ferry dock, story arena, Suicune chamber | Story climax, Warden Cress battle, Suicune event | S9 preview |
| **S10 Victory Road and League** | Victory Road, League lobby, heal room, four Elite Four rooms, Champion room | Victory Road puzzle, Elite Four, Champion, Hall of Fame | S10 preview |
| **S11 Postgame** | Sunken Bell, Sky Altar, Mirage Atoll, Catacombs | Legendary events, rematches, ferries, dex completion | S11 preview |

### Section 1 detail (first build)

S1 is the first playable slice and the proof of the pipeline:

1. Add a `gMapGroup_Vethara` group and the Vethara map constants.
2. Register `gTileset_Brinewatch` and `gTileset_Terracove` from the Stage 5
   variants.
3. Build Brinewatch Town (30×30), the lab, the player and rival houses, the
   Center and the Mart.
4. Build Route 1 (25×40) with beach, grass, two trainers and the Ring Tide
   overlook.
5. Build Terracove Town (30×30), the gym, Center, Mart and one house.
6. Add the starter event, the rival battle, the first gym and the first shops.
7. Add R1, beach and Terracove encounter tables.
8. Add the Vethara region-map section names for these places.
9. Run the validator and show the map previews before commit.

The old Stage 6 identity items (title, region name, starters, names, first town)
are completed inside S1.

## 11. Testing

### 11.1 Map validator

Add `tools/validate_region.py`. It reads the map files and checks:

1. Every map ID is unique and every layout exists.
2. Every warp target map exists; every `dest_warp_id` is inside that map's
   warp list.
3. Every map connection points to the right map, the opposite direction and a
   valid offset.
4. Every map is reachable from Brinewatch through connections and warps, except
   maps behind a stated gate.
5. Every encounter table names real species and levels; land, water and fishing
   tables have the required slot counts.
6. Every object event graphic and script label exists.
7. Every flag and variable used by a map script is defined.
8. No map has a warp or connection that leads to a missing map.

The validator runs after every section. It fails the section if any check fails.

### 11.2 Manual walkthrough

For each section:

- Walk every connection in both directions.
- Enter and exit every warp.
- Trigger every story event and side event.
- Check every shop and healing point.
- Fight one wild battle in each encounter zone.
- Check that no NPC or item is out of reach.
- Take one screenshot per new map for the preview document.

The map previews and screenshots go in `docs/region/`. The ROM in `dist/` is
the test copy. If the cloud environment cannot run the emulator, the user tests
the same checklist on the iPad.

### 11.3 Section acceptance

A section is done only when:

- `./build.sh` passes;
- the validator reports zero errors;
- the map previews are approved;
- the manual checklist is complete or clearly marked as not run;
- the changelog and region docs are updated;
- the commit is pushed.

## 12. Limits and risks

| Risk | Plan |
| --- | --- |
| Region map code is Hoenn-only | Add Vethara map sections in S1; replace the region map image and Fly data in S10 |
| 80+ maps is a large build | Build one section at a time; reuse layouts for generic interiors |
| ROM space is 6.2 MB | Reuse Emerald tilesets and music; add new art only after a section needs it |
| Map layout without a map editor | Use a small tilemap builder and the Stage 5 metatile renderer; preview every map |
| Tileset variants are not registered yet | Register Brinewatch and Terracove in S1; Oldbell in S2 |
| Flags and vars may collide | Reserve a Vethara block before S1 and keep a list in this document |
| Manual emulator testing is limited | Automated validator plus map previews; the user does the final walkthrough |

## 13. Decisions for approval

1. Approve the region identity, names and ring geography.
2. Approve the 8 gym types and order: Rock, Ghost, Water, Flying, Fire,
   Electric, Fairy, Ice.
3. Approve the Elite Four types and Champion Aster.
4. Approve the legendary set: Suicune, Heatran, Regi trio, Latias/Latios,
   Manaphy.
5. Approve the 11-section build order.
6. Approve Section 1 as the first build: Brinewatch, Route 1, Terracove and
   gym 1.

After approval, Section 1 starts. No region map is changed in the ROM until
then.
