// The routes the Catcher Boy wanders (logic in src/catcher_boy.c).
//
// He starts on the first route. At the start of every week he moves to another route, picked at
// random from the ones the player has been to. That is worked out from the towns: .towns are the
// towns a route lies between, and it counts as visited once the player has been to two of them.
//
// Adding a route:
//   1. Add it here with the FLAG_VISITED_* of its towns (two or three).
//   2. Give its map an object for him: `python tech/catcher_boy_spots.py --suggest MAP_ROUTE1XX`
//      draws the spots he fits on and `--place MAP_ROUTE1XX X Y` adds him to the map.json.
//      He can be moved in Porymap afterwards; `python tech/catcher_boy_spots.py` checks every
//      route's spot against the maps (free tiles around him, out of sight of the next map...).
//      He asks for a Pokemon of the route, so it needs land encounters.
//
// Routes 111 and 115 are left out: their grass Pokemon live in the desert, which takes the
// Go-Goggles, and in a small patch that trainers watch, with no free spot for him next to it.

static const struct CatcherBoyRoute sCatcherBoyRoutes[] = {
    {.map = MAP_ROUTE102, .towns = {FLAG_VISITED_OLDALE_TOWN, FLAG_VISITED_PETALBURG_CITY}},
    {.map = MAP_ROUTE101, .towns = {FLAG_VISITED_LITTLEROOT_TOWN, FLAG_VISITED_OLDALE_TOWN}},
    {.map = MAP_ROUTE103, .towns = {FLAG_VISITED_OLDALE_TOWN, FLAG_VISITED_SLATEPORT_CITY, FLAG_VISITED_MAUVILLE_CITY}},
    {.map = MAP_ROUTE104, .towns = {FLAG_VISITED_PETALBURG_CITY, FLAG_VISITED_RUSTBORO_CITY}},
    {.map = MAP_ROUTE110, .towns = {FLAG_VISITED_SLATEPORT_CITY, FLAG_VISITED_MAUVILLE_CITY}},
    {.map = MAP_ROUTE112, .towns = {FLAG_VISITED_MAUVILLE_CITY, FLAG_VISITED_LAVARIDGE_TOWN, FLAG_VISITED_FALLARBOR_TOWN}},
    {.map = MAP_ROUTE113, .towns = {FLAG_VISITED_MAUVILLE_CITY, FLAG_VISITED_FALLARBOR_TOWN}},
    {.map = MAP_ROUTE114, .towns = {FLAG_VISITED_FALLARBOR_TOWN, FLAG_VISITED_RUSTBORO_CITY}},
    {.map = MAP_ROUTE116, .towns = {FLAG_VISITED_RUSTBORO_CITY, FLAG_VISITED_VERDANTURF_TOWN}},
    {.map = MAP_ROUTE117, .towns = {FLAG_VISITED_VERDANTURF_TOWN, FLAG_VISITED_MAUVILLE_CITY}},
    {.map = MAP_ROUTE118, .towns = {FLAG_VISITED_MAUVILLE_CITY, FLAG_VISITED_FORTREE_CITY, FLAG_VISITED_LILYCOVE_CITY}},
    {.map = MAP_ROUTE119, .towns = {FLAG_VISITED_MAUVILLE_CITY, FLAG_VISITED_FORTREE_CITY}},
    {.map = MAP_ROUTE120, .towns = {FLAG_VISITED_FORTREE_CITY, FLAG_VISITED_LILYCOVE_CITY}},
    {.map = MAP_ROUTE121, .towns = {FLAG_VISITED_FORTREE_CITY, FLAG_VISITED_LILYCOVE_CITY}},
    {.map = MAP_ROUTE123, .towns = {FLAG_VISITED_MAUVILLE_CITY, FLAG_VISITED_LILYCOVE_CITY}},
};
