// What the radio (src/radio.c) says. A broadcast runs through a two line window one line at a
// time (src/pokenav_radio.c): \n and \l both start the next line, and each line has to fit the
// window (tech/radio_rom_test.py checks that).

// Johto: Professor Oak's Pokemon Talk (from Heart-n-Soul)

static const u8 sText_OakTalk_Clefairy[] = _(
    "MARY: Tonight on POKéMON TALK,\n"
    "a rare moonlight moment!\l"
    "OAK: We're spotlighting the\l"
    "mystical CLEFAIRY!\l"
    "Trainers say they gather at\l"
    "MT. MOON under full moons.\l"
    "MARY: They DANCE in circles!\l"
    "So adorably weird!\l"
    "OAK: A timeless mystery\l"
    "and a sight to behold!\l"
    "MARY: Don't miss the chance!\l"
    "Bring a camera!");

static const u8 sText_OakTalk_Lapras[] = _(
    "MARY: A gentle giant takes the\n"
    "stage on today's show!\l"
    "OAK: It's the ocean ferry,\l"
    "our beloved LAPRAS!\l"
    "Seen in UNION CAVE, but only\l"
    "on Evenings. How curious!\l"
    "MARY: So rare and peaceful!\l"
    "And it sings, too!\l"
    "OAK: Some say its songs calm\l"
    "the soul of the sea.\l"
    "MARY: We love you, LAPRAS!\l"
    "Don't ever change!");

static const u8 sText_OakTalk_Ampharos[] = _(
    "MARY: Welcome back, everyone!\n"
    "Time for POKéMON TALK!\l"
    "OAK: Let's shine a light on\l"
    "our friend AMPHAROS!\l"
    "Its bright tail glows through\l"
    "fog to guide lost folks.\l"
    "MARY: It's powerful, elegant,\l"
    "and undeniably friendly!\l"
    "OAK: And it's a key part of\l"
    "many lighthouse stories!\l"
    "MARY: More tales soon!\l"
    "Don't touch that dial!");

static const u8 sText_OakTalk_Sudowoodo[] = _(
    "MARY: Up next is a real oddball\n"
    "on ROUTE 36...\l"
    "OAK: SUDOWOODO! Looks like a\l"
    "tree, but isn't one!\l"
    "It blocks the road and won't\l"
    "budge without water.\l"
    "MARY: Trainers report it reacts\l"
    "only to a SQUIRTBOTTLE!\l"
    "OAK: That's no bush it's a\l"
    "rock - type in disguise!\l"
    "MARY: Don't be fooled!\l"
    "Give it a splash!");

static const u8 sText_OakTalk_RedGyarados[] = _(
    "MARY: Today's story is a\n"
    "shocking one from JOHTO!\l"
    "OAK: Trainers spotted a RED\l"
    "GYARADOS at LAKE OF RAGE!\l"
    "Unlike the usual blue ones,\l"
    "this one's bright crimson!\l"
    "MARY: People say it's linked to\l"
    "some strange radio waves!\l"
    "OAK: A mysterious evolution...\l"
    "Possibly unnatural.\l"
    "MARY: Whatever the cause,\l"
    "it's making waves!");

static const u8 sText_OakTalk_Unown[] = _(
    "MARY: Ever visited the RUINS\n"
    "OF ALPH? Spooky stuff!\l"
    "OAK: Strange symbols line the\l"
    "walls - like ancient runes.\l"
    "Inside, you'll find UNOWN...\l"
    "each shaped like letters!\l"
    "MARY: They spell things, maybe?\l"
    "Or just freak us out!\l"
    "OAK: A true puzzle of nature,\l"
    "still unsolved to this day.\l"
    "MARY: Let us know what you\l"
    "think they mean!");

static const u8 sText_OakTalk_Snubbull[] = _(
    "MARY: GOLDENROD residents are\n"
    "searching high and low!\l"
    "OAK: A SNUBBULL has gone rogue\l"
    "and is on the run!\l"
    "Usually shy and fussy, it's\l"
    "been seen near the station.\l"
    "MARY: Maybe it's chasing love...\l"
    "or just adventure!\l"
    "OAK: Either way, keep your eyes\l"
    "peeled - and your leash ready.\l"
    "MARY: SNUBBULL, come home!\l"
    "We miss you!");

static const u8 sText_OakTalk_Slowpoke[] = _(
    "MARY: Big news from AZALEA\n"
    "TOWN this week!\l"
    "OAK: SLOWPOKE have returned to\l"
    "their well after a crisis!\l"
    "Team ROCKET had been cutting\l"
    "off their tails - horrible!\l"
    "MARY: But a brave young trainer\l"
    "shut them down!\l"
    "OAK: The SLOWPOKE are safe now\l"
    "and happily dozing again.\l"
    "MARY: Justice served and nap\l"
    "time restored!");

static const u8 sText_OakTalk_LavenderTower[] = _(
    "MARY: LAVENDER TOWN's tower\n"
    "has changed tunes!\l"
    "OAK: The old ghost tower is\l"
    "now a RADIO STATION!\l"
    "Some locals say it still\l"
    "feels... spooky.\l"
    "MARY: I swear I saw a GASTLY\l"
    "near the mic booth!\l"
    "OAK: Might be static... or\l"
    "specters!\l"
    "MARY: Either way, great music!\l"
    "Probably. Eep!");

static const u8 sText_OakTalk_TentacruelWhirl[] = _(
    "MARY: Weird news from the\n"
    "WHIRL ISLANDS today!\l"
    "OAK: TENTACRUEL have been seen\l"
    "surrounding cave entrances!\l"
    "They're massive - and acting\l"
    "almost territorial.\l"
    "MARY: Trainers say they block\l"
    "the way without attacking...\l"
    "OAK: As if guarding something\l"
    "deep beneath the waves.\l"
    "MARY: What are they hiding?\l"
    "Or protecting?");

static const u8 *const sBroadcasts_OaksTalk[] =
{
    sText_OakTalk_Clefairy,
    sText_OakTalk_Lapras,
    sText_OakTalk_Ampharos,
    sText_OakTalk_Sudowoodo,
    sText_OakTalk_RedGyarados,
    sText_OakTalk_Unown,
    sText_OakTalk_Snubbull,
    sText_OakTalk_Slowpoke,
    sText_OakTalk_LavenderTower,
    sText_OakTalk_TentacruelWhirl,
};

// Johto: Team Rocket holding the Radio Tower, the Ruins of Alph, and Kanto (from Heart-n-Soul)

static const u8 sText_RocketRadio[] = _(
    "... ... Ahem, we are\n"
    "TEAM ROCKET!\l"
    "After three years of preparation,\l"
    "we have risen again from the ashes!\l"
    "GIOVANNI! Can you hear us?\l"
    "We did it!\l"
    "Where is our boss?\l"
    "Is he listening?");

static const u8 sText_UnownRadio[] = _(
    "??????????????????????????????????\n"
    "??????????????????????????????????\l"
    "??????????????????????????????????\l"
    "??????????????????????????????????");

static const u8 sText_PokeFluteRadio[] = _(
    "This is the POKé FLUTE channel.\n"
    "Its melody plays all day long.\l"
    "They say no POKéMON can sleep\l"
    "through this tune...");

static const u8 *const sBroadcasts_Rocket[] = { sText_RocketRadio };
static const u8 *const sBroadcasts_Unown[] = { sText_UnownRadio };
static const u8 *const sBroadcasts_PokeFlute[] = { sText_PokeFluteRadio };

// Hoenn: Hoenn Sound

static const u8 sText_HoennSound_Route101[] = _(
    "This is HOENN SOUND, the music\n"
    "and travel show of the region!\l"
    "Today's tune takes us back to\l"
    "ROUTE 101, where so many\l"
    "journeys take their first step.\l"
    "Tall grass, a POKé BALL, and\l"
    "a whole region up ahead.\l"
    "Keep walking, TRAINERS!\l"
    "We'll keep the music playing.");

static const u8 sText_HoennSound_Lavaridge[] = _(
    "Next stop on our tour of HOENN:\n"
    "LAVARIDGE TOWN!\l"
    "Its hot springs bubble up from\l"
    "deep under MT. CHIMNEY.\l"
    "Folks say a soak in the sand\l"
    "bath melts every worry away.\l"
    "Ride the CABLE CAR to the top\l"
    "for a view above the clouds.\l"
    "Just mind the volcanic ash\l"
    "on your way back down!");

static const u8 sText_HoennSound_Slateport[] = _(
    "Listeners by the sea, this one\n"
    "goes out to SLATEPORT CITY!\l"
    "The open-air MARKET is busy\l"
    "from morning until sundown.\l"
    "Don't miss the OCEANIC MUSEUM\l"
    "and the ships in the HARBOR.\l"
    "The sea breeze is free, and\l"
    "so is the music. Enjoy both!");

static const u8 sText_HoennSound_Fortree[] = _(
    "Up in the treetops of\n"
    "FORTREE CITY, our signal\l"
    "reaches every little house.\l"
    "The people there live side by\l"
    "side with wild bird POKéMON.\l"
    "Bring a raincoat for ROUTE 119!\l"
    "The showers there come and go\l"
    "as they please.");

static const u8 sText_HoennSound_Mossdeep[] = _(
    "Eyes on the sky, everyone!\n"
    "MOSSDEEP CITY's SPACE CENTER\l"
    "is counting down once more.\l"
    "Every launch from that island\l"
    "carries HOENN's dreams upward.\l"
    "Visit on a clear night and\l"
    "you can see the stars reflect\l"
    "on the sea all around.");

static const u8 *const sBroadcasts_HoennSound[] =
{
    sText_HoennSound_Route101,
    sText_HoennSound_Lavaridge,
    sText_HoennSound_Slateport,
    sText_HoennSound_Fortree,
    sText_HoennSound_Mossdeep,
};

// The stations below play a list of songs, and say which. {STR_VAR_1} is the title of the one
// playing (it goes on a line of its own, as a title can be as wide as the window).

// Hoenn: Devon Radio, the music of the cities and towns

static const u8 sText_Devon_Presents[] = _(
    "The DEVON CORPORATION presents\n"
    "the music of HOENN's cities\l"
    "and towns, all day long.\l"
    "Now playing:\l"
    "{STR_VAR_1}");

static const u8 sText_Devon_Goods[] = _(
    "For all your living needs,\n"
    "we make it all! That's the\l"
    "promise of DEVON.\l"
    "And now, back to the music:\l"
    "{STR_VAR_1}");

static const u8 sText_Devon_President[] = _(
    "A word from our PRESIDENT:\n"
    "“A town's tune is something\l"
    "you take along on a journey.”\l"
    "Here is one to take along:\l"
    "{STR_VAR_1}");

static const u8 *const sBroadcasts_Devon[] =
{
    sText_Devon_Presents,
    sText_Devon_Goods,
    sText_Devon_President,
};

// Hoenn: Gabby & Ty, the music of the routes and caves

static const u8 sText_GabbyTy_OnTheRoad[] = _(
    "GABBY: GABBY and TY here, live\n"
    "from the wilds of HOENN!\l"
    "TY: Rolling, rolling...\l"
    "GABBY: Here's a tune we heard\l"
    "on our way. It's from:\l"
    "{STR_VAR_1}");

static const u8 sText_GabbyTy_Interview[] = _(
    "GABBY: Routes, caves, you name\n"
    "it. We go anywhere for a good\l"
    "interview!\l"
    "TY: Got the sound on tape.\l"
    "GABBY: Play it, TY! This is:\l"
    "{STR_VAR_1}");

static const u8 sText_GabbyTy_Scoop[] = _(
    "GABBY: See us out there?\n"
    "Come and battle us! We're\l"
    "always after a scoop.\l"
    "TY: Mic check... One, two...\l"
    "GABBY: Until then, enjoy:\l"
    "{STR_VAR_1}");

static const u8 *const sBroadcasts_GabbyTy[] =
{
    sText_GabbyTy_OnTheRoad,
    sText_GabbyTy_Interview,
    sText_GabbyTy_Scoop,
};

// Hoenn: the Battle Frontier's music

static const u8 sText_Frontier_Welcome[] = _(
    "This is BATTLE FRONTIER radio,\n"
    "the sound of the front line\l"
    "of POKéMON battling!\l"
    "Now playing:\l"
    "{STR_VAR_1}");

static const u8 sText_Frontier_Scott[] = _(
    "SCOTT: Tough TRAINERS wanted!\n"
    "The FRONTIER BRAINS are\l"
    "waiting for a challenge.\l"
    "Think you have what it takes?\l"
    "Listen to this while you do:\l"
    "{STR_VAR_1}");

static const u8 sText_Frontier_Streak[] = _(
    "Seven facilities, seven ways\n"
    "to battle. How long can you\l"
    "keep your winning streak?\l"
    "Here's something to train to:\l"
    "{STR_VAR_1}");

static const u8 *const sBroadcasts_Frontier[] =
{
    sText_Frontier_Welcome,
    sText_Frontier_Scott,
    sText_Frontier_Streak,
};

// Every region: the swarm report. It tells of the swarm in the region the player is in:
// {STR_VAR_1} is where it is (which can take two lines) and {STR_VAR_2} the POKéMON. Each
// report has its counterpart in sBroadcasts_NoSwarm, for when there's none.

static const u8 sText_Swarm_Report[] = _(
    "SWARM REPORT, coming to you\n"
    "from all over the region!\l"
    "TRAINERS have spotted a big\l"
    "swarm of {STR_VAR_2}.\l"
    "It was last seen here:\l"
    "{STR_VAR_1}\l"
    "Better hurry! Swarms never\l"
    "stay around for long.");

static const u8 sText_Swarm_News[] = _(
    "Breaking news for TRAINERS!\n"
    "{STR_VAR_2} are out in\l"
    "force today. Head for:\l"
    "{STR_VAR_1}\l"
    "Bring plenty of POKé BALLS!\l"
    "This has been SWARM REPORT.");

static const u8 sText_Swarm_NoReport[] = _(
    "SWARM REPORT, coming to you\n"
    "from all over the region!\l"
    "No swarms have been spotted\l"
    "in this region today.\l"
    "We'll keep watching the tall\l"
    "grass. Stay tuned!");

static const u8 sText_Swarm_NoNews[] = _(
    "Nothing to report right now.\n"
    "The wild POKéMON are keeping\l"
    "to themselves today.\l"
    "Check back with us later.\l"
    "This has been SWARM REPORT.");

static const u8 *const sBroadcasts_Swarm[] =
{
    sText_Swarm_Report,
    sText_Swarm_News,
};

static const u8 *const sBroadcasts_NoSwarm[ARRAY_COUNT(sBroadcasts_Swarm)] =
{
    sText_Swarm_NoReport,
    sText_Swarm_NoNews,
};
