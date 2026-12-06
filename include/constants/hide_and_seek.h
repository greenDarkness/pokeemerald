#ifndef GUARD_CONSTANTS_HIDE_AND_SEEK_H
#define GUARD_CONSTANTS_HIDE_AND_SEEK_H

// VAR_HIDE_AND_SEEK_STATE: the game of hide-and-seek with the Littleroot boy's Kecleon
#define HIDE_AND_SEEK_NONE    0
#define HIDE_AND_SEEK_HIDING  1 // The Kecleon hides on VAR_HIDE_AND_SEEK_SPOT
#define HIDE_AND_SEEK_FOUND   2 // The player found it, and gets a prize from the boy
#define HIDE_AND_SEEK_LOST    3 // The time ran out: the Kecleon won

// How many steps the player has to find it
#define HIDE_AND_SEEK_STEP_LIMIT 500

#endif // GUARD_CONSTANTS_HIDE_AND_SEEK_H
