// The 17 challengers of the GameCube boxing game (src/boxing.c) and the attacks they throw.
//
// An attack is a script of BoxCmds, run one per frame until one of them takes time. Frame counts
// are scaled by the opponent's tempo (16 = as written, less is faster), so the same attack is
// slow from Tyrogue and quick from Machamp. A script reads like this:
//
//     B_POSE(1), B_MOVE(-6, -4, 10)       wind up: second frame of its pic, lean to the side
//                                         the punch will come from
//     B_TELL, B_WAIT(8)                   flash: the cue to dodge
//     B_PUNCH(PK_JAB_L, 8, 9, 70, 3)      the punch lands 9 frames later for 8 damage. If it is
//                                         dodged or ducked he is stunned for 70 frames, in which
//                                         3 punches land
//     B_RECOVER                           back to his stance and to idle
//
// B_COMBO is a punch that goes on to the next command whatever happens, for the earlier punches
// of a series. B_COUNTER(frames, hits, star) opens him up while the script goes on: a punch that
// lands in that time stops the attack, starts a combo of that many hits and, with star TRUE,
// earns a star.
//
// Hitmonchan's dodge is Little Mac's: he is out of a punch's way from its 7th frame, for 22 of
// them, and can't do anything else for 35 (22 with a quick dodge); a duck takes 25. So a punch
// lands no sooner than 17 frames after its flash as written (13 from the quickest opponents),
// which leaves 6 to react in, and the punches of a series that has to be dodged or ducked are
// about 34 frames apart: time for a dodge each from most, for a quick dodge each from the quickest.
// Only QuickJab is faster than that, and a block stops it.
//
// A knockdown (sKd_*) is a script too, run at the speed it is written for whoever throws it. It
// is written for a left punch, which sends him to the right: after a right one it is played the
// other way round. It ends with him on the mat: on his side or upside down (B_DROP_*), or flat
// on his back (B_SQUASH). He has to be there within 100 frames, before the count can get him up.

#define B_END                            {BOXCMD_END}
#define B_WAIT(n)                        {BOXCMD_WAIT, 0, 0, n}
#define B_MOVE(dx, dy, n)                {BOXCMD_MOVE, dx, dy, n}
#define B_POSE(frame)                    {BOXCMD_POSE, frame}
#define B_ZOOM(sixteenths, n)            {BOXCMD_ZOOM, sixteenths, 0, n}
#define B_TILT(angle, n)                 {BOXCMD_TILT, 0, 0, n, (u16)(angle)}
#define B_TELL                           {BOXCMD_TELL}
#define B_SE(song)                       {BOXCMD_SE, 0, 0, 0, song}
#define B_COUNTER(n, hits, star)         {BOXCMD_COUNTER, hits, star, n}
#define B_PUNCH(kind, dmg, n, stun, hits) {BOXCMD_PUNCH, kind, dmg, n, (stun) | ((hits) << 8)}
#define B_COMBO(kind, dmg, n)            {BOXCMD_PUNCH, kind, dmg, n, 0}
#define B_REPEAT(times, commands)        {BOXCMD_REPEAT, times, commands}
#define B_HEAL(hp)                       {BOXCMD_HEAL, hp}
// A move whose way down speeds up, and one whose way up slows down
#define B_FALL(dx, dy, n)                {BOXCMD_MOVE, dx, dy, n, EASE_IN}
#define B_RISE(dx, dy, n)                {BOXCMD_MOVE, dx, dy, n, EASE_OUT}
// His height and his width, where 16 is all of it. A width that shrinks and grows back looks
// like a turn on the spot
#define B_SQUASH(sixteenths, n)          {BOXCMD_SQUASH, sixteenths, 0, n}
#define B_WIDTH(sixteenths, n)           {BOXCMD_WIDTH, sixteenths, 0, n}
#define B_SHAKE(n)                       {BOXCMD_SHAKE, 0, 0, n}
// He lands on the mat, dx from the middle of the ring: on his side (with a tilt of -64) or on
// his head (-128)
#define B_DROP_SIDE(dx, n)               {BOXCMD_DROP, dx, DROP_ON_SIDE, n}
#define B_DROP_HEAD(dx, n)               {BOXCMD_DROP, dx, DROP_ON_HEAD, n}
#define B_THUD(shake)                    B_SHAKE(shake), B_SE(SE_M_STRENGTH)
#define B_RECOVER                        B_ZOOM(16, 8), B_TILT(0, 8), B_MOVE(0, 0, 10), B_POSE(0), B_END

// Straight punches: block them, duck them or dodge either way
static const struct BoxCmd sAtk_JabLeft[] =
{
    B_POSE(1), B_MOVE(-6, -4, 10),
    B_TELL, B_WAIT(8),
    B_PUNCH(PK_JAB_L, 8, 9, 70, 3),
    B_RECOVER
};

static const struct BoxCmd sAtk_JabRight[] =
{
    B_POSE(1), B_MOVE(6, -4, 10),
    B_TELL, B_WAIT(8),
    B_PUNCH(PK_JAB_R, 8, 9, 70, 3),
    B_RECOVER
};

static const struct BoxCmd sAtk_OneTwo[] =
{
    B_POSE(1), B_MOVE(-6, -4, 10),
    B_TELL, B_WAIT(8),
    B_COMBO(PK_JAB_L, 7, 9),
    B_MOVE(6, -4, 8),
    B_TELL, B_WAIT(7),
    B_PUNCH(PK_JAB_R, 8, 9, 80, 4),
    B_RECOVER
};

// Mach Punch, Fake Out: next to no warning, but weak
static const struct BoxCmd sAtk_QuickJab[] =
{
    B_POSE(1), B_MOVE(0, -3, 4),
    B_TELL, B_WAIT(6),
    B_PUNCH(PK_JAB_R, 6, 6, 50, 2),
    B_RECOVER
};

// Low and straight: block it or dodge it, ducking walks into it
static const struct BoxCmd sAtk_BodyBlow[] =
{
    B_POSE(1), B_MOVE(0, 5, 8),
    B_TELL, B_WAIT(8),
    B_PUNCH(PK_BODY, 9, 9, 60, 2),
    B_RECOVER
};

// Wide swings and kicks that can be ducked or dodged either way, but not blocked
static const struct BoxCmd sAtk_SwingLeft[] =
{
    B_POSE(1), B_TILT(10, 12), B_MOVE(-12, -4, 12),
    B_TELL, B_WAIT(9),
    B_PUNCH(PK_SWING_L, 10, 10, 80, 3),
    B_RECOVER
};

static const struct BoxCmd sAtk_SwingRight[] =
{
    B_POSE(1), B_TILT(-10, 12), B_MOVE(12, -4, 12),
    B_TELL, B_WAIT(9),
    B_PUNCH(PK_SWING_R, 10, 10, 80, 3),
    B_RECOVER
};

// Hooks follow a dodge toward the side they come from: dodge away from it, duck or block
static const struct BoxCmd sAtk_HookLeft[] =
{
    B_POSE(1), B_TILT(14, 12), B_MOVE(-14, -4, 12),
    B_TELL, B_WAIT(9),
    B_PUNCH(PK_HOOK_L, 11, 10, 80, 4),
    B_RECOVER
};

static const struct BoxCmd sAtk_HookRight[] =
{
    B_POSE(1), B_TILT(-14, 12), B_MOVE(14, -4, 12),
    B_TELL, B_WAIT(9),
    B_PUNCH(PK_HOOK_R, 11, 10, 80, 4),
    B_RECOVER
};

// The flash comes early and the hook late: a dodge on the flash is over before it lands
static const struct BoxCmd sAtk_FeintHookLeft[] =
{
    B_POSE(1), B_TILT(14, 12), B_MOVE(-14, -4, 12),
    B_TELL, B_WAIT(8),
    B_MOVE(-10, -8, 10), B_WAIT(12),
    B_PUNCH(PK_HOOK_L, 12, 9, 80, 4),
    B_RECOVER
};

static const struct BoxCmd sAtk_FeintHookRight[] =
{
    B_POSE(1), B_TILT(-14, 12), B_MOVE(14, -4, 12),
    B_TELL, B_WAIT(8),
    B_MOVE(10, -8, 10), B_WAIT(12),
    B_PUNCH(PK_HOOK_R, 12, 9, 80, 4),
    B_RECOVER
};

static const struct BoxCmd sAtk_OneTwoHooks[] =
{
    B_POSE(1), B_TILT(14, 10), B_MOVE(-14, -4, 10),
    B_TELL, B_WAIT(8),
    B_COMBO(PK_HOOK_L, 10, 9),
    B_TILT(-14, 8), B_MOVE(14, -4, 8),
    B_TELL, B_WAIT(7),
    B_PUNCH(PK_HOOK_R, 11, 9, 90, 4),
    B_RECOVER
};

// Double Kick: one from each side
static const struct BoxCmd sAtk_DoubleKick[] =
{
    B_POSE(1), B_TILT(10, 10), B_MOVE(-10, -4, 10),
    B_TELL, B_WAIT(8),
    B_COMBO(PK_SWING_L, 8, 9),
    B_TILT(-10, 8), B_MOVE(10, -4, 8),
    B_TELL, B_WAIT(7),
    B_PUNCH(PK_SWING_R, 9, 9, 80, 4),
    B_RECOVER
};

// From below: it can only be dodged
static const struct BoxCmd sAtk_Uppercut[] =
{
    B_POSE(1), B_ZOOM(15, 12), B_MOVE(0, 8, 12),
    B_TELL, B_WAIT(7),
    B_PUNCH(PK_UPPER, 13, 9, 80, 4),
    B_RECOVER
};

// Sky Uppercut: three of them, with just the time to dodge each
static const struct BoxCmd sAtk_UppercutFlurry[] =
{
    B_POSE(1), B_ZOOM(15, 10), B_MOVE(0, 8, 10),
    B_TELL, B_WAIT(8),
    B_COMBO(PK_UPPER, 12, 9),
    B_MOVE(0, 8, 7), B_WAIT(10),
    B_TELL, B_WAIT(8),
    B_COMBO(PK_UPPER, 12, 9),
    B_MOVE(0, 8, 7), B_WAIT(10),
    B_TELL, B_WAIT(8),
    B_PUNCH(PK_UPPER, 14, 9, 90, 4),
    B_RECOVER
};

// From above (Karate Chop, Body Slam, Brick Break): it can only be dodged
static const struct BoxCmd sAtk_Overhead[] =
{
    B_POSE(1), B_ZOOM(14, 14), B_MOVE(0, -14, 14),
    B_TELL, B_WAIT(8),
    B_PUNCH(PK_OVERHEAD, 13, 9, 90, 4),
    B_RECOVER
};

// Cross Chop
static const struct BoxCmd sAtk_CrossChop[] =
{
    B_POSE(1), B_ZOOM(14, 12), B_MOVE(-8, -14, 12),
    B_TELL, B_WAIT(8),
    B_COMBO(PK_OVERHEAD, 12, 9),
    B_MOVE(8, -14, 8), B_WAIT(10),
    B_TELL, B_WAIT(8),
    B_PUNCH(PK_OVERHEAD, 14, 9, 90, 4),
    B_RECOVER
};

// A swipe across the whole ring: only ducking gets under it
static const struct BoxCmd sAtk_SweepLeft[] =
{
    B_POSE(1), B_TILT(22, 14), B_MOVE(-18, 0, 14),
    B_TELL, B_WAIT(9),
    B_PUNCH(PK_SWEEP_L, 12, 10, 80, 4),
    B_RECOVER
};

static const struct BoxCmd sAtk_SweepRight[] =
{
    B_POSE(1), B_TILT(-22, 14), B_MOVE(18, 0, 14),
    B_TELL, B_WAIT(9),
    B_PUNCH(PK_SWEEP_R, 12, 10, 80, 4),
    B_RECOVER
};

// Triple Kick: a spin, then three kicks to duck
static const struct BoxCmd sAtk_TripleKick[] =
{
    B_POSE(1), B_ZOOM(14, 10), B_TILT(256, 24), B_WAIT(24), B_TILT(0, 0),
    B_TELL, B_WAIT(8),
    B_COMBO(PK_SWEEP_L, 9, 10),
    B_WAIT(10),
    B_TELL, B_WAIT(8),
    B_COMBO(PK_SWEEP_R, 9, 10),
    B_WAIT(10),
    B_TELL, B_WAIT(8),
    B_PUNCH(PK_SWEEP_L, 11, 10, 100, 5),
    B_RECOVER
};

// A charge from the far ropes (Megahorn, Rapid Spin, a belly bump): it can only be dodged
static const struct BoxCmd sAtk_Charge[] =
{
    B_POSE(1), B_ZOOM(12, 18), B_MOVE(0, -10, 18),
    B_TELL, B_WAIT(10),
    B_PUNCH(PK_RUSH, 16, 10, 100, 4),
    B_RECOVER
};

// Mega Kick: a straight kick with all his reach, quick as a jab but it can't be blocked
static const struct BoxCmd sAtk_MegaKick[] =
{
    B_POSE(1), B_ZOOM(15, 6), B_MOVE(0, -4, 6),
    B_TELL, B_WAIT(9),
    B_PUNCH(PK_RUSH, 13, 8, 70, 3),
    B_RECOVER
};

// Dynamic Punch: he takes his time, and it is worth three punches
static const struct BoxCmd sAtk_DynamicPunch[] =
{
    B_POSE(1), B_ZOOM(13, 22), B_MOVE(0, -12, 22),
    B_WAIT(10),
    B_TELL, B_WAIT(10),
    B_PUNCH(PK_RUSH, 24, 9, 100, 5),
    B_RECOVER
};

// Hi Jump Kick: he leaves the ground, and crashes hard if it misses
static const struct BoxCmd sAtk_HiJumpKick[] =
{
    B_POSE(1), B_MOVE(0, 8, 8),
    B_ZOOM(12, 12), B_MOVE(0, -34, 12),
    B_WAIT(10),
    B_TELL, B_WAIT(8),
    B_PUNCH(PK_OVERHEAD, 18, 9, 130, 6),
    B_RECOVER
};

// Fury Swipes, Thrash: four swings to duck under, then one from above that wears him out
static const struct BoxCmd sAtk_Flurry[] =
{
    B_POSE(1), B_MOVE(-8, -4, 8),
    B_TELL, B_WAIT(8),
    B_COMBO(PK_SWING_L, 7, 10),
    B_MOVE(8, -4, 11),
    B_TELL, B_WAIT(8),
    B_COMBO(PK_SWING_R, 7, 10),
    B_MOVE(-8, -4, 11),
    B_REPEAT(2, 8),
    B_ZOOM(14, 14), B_MOVE(0, -12, 14),
    B_TELL, B_WAIT(8),
    B_PUNCH(PK_OVERHEAD, 12, 9, 110, 5),
    B_RECOVER
};

// Arm Thrust, Double Slap: open hands one after the other, then one to the body
static const struct BoxCmd sAtk_ArmThrust[] =
{
    B_POSE(1), B_MOVE(0, -4, 10),
    B_TELL, B_WAIT(7),
    B_COMBO(PK_JAB_L, 6, 8),
    B_TELL, B_WAIT(6),
    B_COMBO(PK_JAB_R, 6, 8),
    B_REPEAT(2, 6),
    B_MOVE(0, 5, 6),
    B_TELL, B_WAIT(6),
    B_PUNCH(PK_BODY, 9, 8, 80, 3),
    B_RECOVER
};

// Showing off: a free hit, and a star for it
static const struct BoxCmd sAtk_Taunt[] =
{
    B_POSE(1), B_MOVE(0, -6, 6), B_MOVE(0, 0, 6),
    B_COUNTER(44, 2, TRUE),
    B_MOVE(0, -6, 6), B_MOVE(0, 0, 6), B_WAIT(32),
    B_POSE(0), B_END
};

// Meditate: his health comes back unless a punch breaks it
static const struct BoxCmd sAtk_Meditate[] =
{
    B_POSE(1), B_ZOOM(15, 16), B_MOVE(0, -4, 16),
    B_COUNTER(50, 3, TRUE),
    B_WAIT(50),
    B_HEAL(10), B_SE(SE_M_STAT_INCREASE),
    B_RECOVER
};

// Focus Punch: a long wait in which a punch breaks his focus, then one that can't be blocked
static const struct BoxCmd sAtk_FocusPunch[] =
{
    B_POSE(1), B_ZOOM(14, 16), B_MOVE(0, -8, 16),
    B_COUNTER(48, 3, TRUE),
    B_WAIT(48),
    B_TELL, B_WAIT(8),
    B_PUNCH(PK_RUSH, 22, 9, 90, 4),
    B_RECOVER
};

// Tyrogue wobbles on his feet, further each time, and keels over
static const struct BoxCmd sKd_Tyrogue[] =
{
    B_POSE(0),
    B_TILT(12, 10), B_MOVE(-6, 0, 10),
    B_TILT(-14, 12), B_MOVE(8, 0, 12),
    B_TILT(16, 12), B_MOVE(-8, 0, 12),
    B_TILT(-20, 12), B_MOVE(10, 0, 12),
    B_SE(SE_M_TAIL_WHIP),
    B_TILT(-64, 18), B_ZOOM(14, 18), B_DROP_SIDE(34, 18),
    B_THUD(4),
    B_END
};

// Makuhita is knocked off his feet onto his back, and bounces like a ball
static const struct BoxCmd sKd_Makuhita[] =
{
    B_POSE(1), B_TILT(0, 10), B_ZOOM(16, 10),
    B_RISE(10, -18, 10),
    B_SQUASH(5, 12), B_FALL(18, 0, 12),
    B_THUD(5),
    B_SQUASH(9, 8), B_RISE(22, -14, 8),
    B_SQUASH(5, 8), B_FALL(26, 0, 8),
    B_SHAKE(3), B_SE(SE_BALL_BOUNCE_1),
    B_SQUASH(7, 6), B_RISE(28, -6, 6),
    B_SQUASH(4, 6), B_FALL(30, 0, 6),
    B_SE(SE_BALL_BOUNCE_2),
    B_POSE(0), B_END
};

// Meditite floats up as it turns over, hangs there, and drops on its head
static const struct BoxCmd sKd_Meditite[] =
{
    B_POSE(1), B_SE(SE_M_TELEPORT),
    B_TILT(-128, 40), B_ZOOM(14, 40), B_RISE(14, -34, 40),
    B_WAIT(10),
    B_SE(SE_FALL),
    B_DROP_HEAD(20, 12),
    B_THUD(4),
    B_TILT(-118, 5), B_WAIT(5), B_TILT(-138, 8), B_WAIT(8), B_TILT(-128, 5), B_WAIT(5),
    B_POSE(0), B_END
};

// Machop staggers back into the ropes, which throw him forward onto the mat
static const struct BoxCmd sKd_Machop[] =
{
    B_POSE(0),
    B_TILT(8, 16), B_ZOOM(12, 16), B_RISE(-4, -8, 16),
    B_SE(SE_BALL_BOUNCE_4), B_WAIT(6),
    B_POSE(1), B_TILT(-12, 12), B_ZOOM(17, 12), B_MOVE(10, 6, 12),
    B_WAIT(4),
    B_TILT(-64, 14), B_ZOOM(15, 14), B_DROP_SIDE(32, 14),
    B_THUD(5),
    B_POSE(0), B_END
};

// Mankey spins through the air in a rage and lands on its back, kicking
static const struct BoxCmd sKd_Mankey[] =
{
    B_POSE(1), B_SE(SE_M_DOUBLE_TEAM),
    B_ZOOM(14, 10), B_TILT(-640, 44),
    B_RISE(12, -30, 22),
    B_DROP_HEAD(24, 22),
    B_THUD(4),
    B_POSE(0), B_WAIT(7), B_POSE(1), B_WAIT(7),
    B_REPEAT(3, 4),
    B_END
};

// Combusken hops away on one leg, leaning further with each hop, and tips over
static const struct BoxCmd sKd_Combusken[] =
{
    B_POSE(1), B_TILT(-10, 6),
    B_RISE(8, -10, 6), B_FALL(12, 0, 6), B_SE(SE_BALL_BOUNCE_1),
    B_TILT(-18, 6),
    B_RISE(20, -10, 6), B_FALL(26, 0, 6), B_SE(SE_BALL_BOUNCE_2),
    B_TILT(-28, 6),
    B_RISE(34, -8, 6), B_FALL(40, 0, 6), B_SE(SE_BALL_BOUNCE_3),
    B_WAIT(8),
    B_TILT(-64, 14), B_ZOOM(14, 14), B_DROP_SIDE(54, 14),
    B_THUD(4),
    B_POSE(0), B_END
};

// Breloom is sent up out of sight, and comes back down a while later
static const struct BoxCmd sKd_Breloom[] =
{
    B_POSE(1), B_SE(SE_M_SKY_UPPERCUT),
    B_ZOOM(13, 20), B_TILT(-40, 20), B_RISE(6, -124, 20),
    B_WAIT(22),
    B_SE(SE_FALL),
    B_TILT(-64, 0), B_ZOOM(15, 0), B_WAIT(10),
    B_DROP_SIDE(22, 12),
    B_THUD(9),
    B_POSE(0), B_END
};

// Machoke sinks to his knees, pulls himself up again, and falls like a tree
static const struct BoxCmd sKd_Machoke[] =
{
    B_POSE(0),
    B_SQUASH(11, 14), B_TILT(-6, 14), B_WAIT(22),
    B_POSE(1), B_SQUASH(16, 12), B_TILT(0, 12), B_WAIT(20),
    B_POSE(0),
    B_TILT(-14, 16), B_WAIT(16),
    B_SE(SE_M_TAIL_WHIP),
    B_TILT(-64, 14), B_ZOOM(15, 14), B_DROP_SIDE(40, 14),
    B_THUD(8),
    B_END
};

// Primeape stamps its feet in a tantrum until it falls over backward
static const struct BoxCmd sKd_Primeape[] =
{
    B_POSE(1), B_TILT(0, 6), B_ZOOM(16, 6),
    B_RISE(0, -16, 6), B_FALL(0, 0, 6), B_SHAKE(3), B_SE(SE_BALL_BOUNCE_1),
    B_REPEAT(3, 4),
    B_POSE(0), B_WAIT(8),
    B_RISE(6, -12, 6),
    B_SQUASH(4, 10), B_FALL(12, 0, 10),
    B_THUD(6),
    B_END
};

// Medicham turns on the spot like a dancer, slower and slower, and lies down
static const struct BoxCmd sKd_Medicham[] =
{
    B_POSE(1), B_SE(SE_M_DOUBLE_TEAM), B_TILT(0, 6), B_ZOOM(16, 6),
    B_WIDTH(2, 6), B_WAIT(6), B_WIDTH(16, 6), B_WAIT(6),
    B_REPEAT(3, 4),
    B_WIDTH(2, 10), B_WAIT(10), B_WIDTH(16, 10), B_WAIT(10),
    B_POSE(0),
    B_TILT(-64, 22), B_ZOOM(14, 22), B_DROP_SIDE(30, 22),
    B_SE(SE_BALL_BOUNCE_1),
    B_END
};

// Hariyama sways, heavier each time, and lands on his back hard enough to shake the ring twice
static const struct BoxCmd sKd_Hariyama[] =
{
    B_POSE(0), B_ZOOM(16, 14),
    B_TILT(8, 14), B_MOVE(-6, 0, 14),
    B_TILT(-10, 16), B_MOVE(8, 0, 16),
    B_TILT(0, 8), B_WAIT(8),
    B_POSE(1), B_RISE(8, -8, 8),
    B_SQUASH(4, 12), B_FALL(8, 0, 12),
    B_THUD(14),
    B_SQUASH(7, 7), B_WAIT(7), B_SQUASH(4, 7), B_WAIT(7),
    B_THUD(6),
    B_POSE(0), B_END
};

// Poliwrath is slung from one side's ropes to the other's, comes back spinning, and drops
static const struct BoxCmd sKd_Poliwrath[] =
{
    B_POSE(1), B_ZOOM(16, 12),
    B_TILT(-16, 12), B_MOVE(64, -4, 12), B_SE(SE_BALL_BOUNCE_4),
    B_TILT(16, 18), B_MOVE(-64, -4, 18), B_SE(SE_BALL_BOUNCE_4),
    B_TILT(0, 12), B_MOVE(0, 0, 12),
    B_SE(SE_M_DOUBLE_TEAM),
    B_WIDTH(2, 5), B_WAIT(5), B_WIDTH(16, 5), B_WAIT(5),
    B_REPEAT(2, 4),
    B_POSE(0), B_SQUASH(4, 12), B_WAIT(12),
    B_THUD(8),
    B_END
};

// Hitmontop goes over onto his head, spins there like the top he is, wobbles and topples
static const struct BoxCmd sKd_Hitmontop[] =
{
    B_POSE(1), B_ZOOM(16, 12),
    B_TILT(-128, 12), B_RISE(0, -20, 12),
    B_DROP_HEAD(0, 8),
    B_SE(SE_M_DOUBLE_TEAM),
    B_WIDTH(2, 3), B_WAIT(3), B_WIDTH(16, 3), B_WAIT(3),
    B_REPEAT(4, 4),
    B_WIDTH(2, 6), B_WAIT(6), B_WIDTH(16, 6), B_WAIT(6),
    B_TILT(-120, 6), B_WAIT(6), B_TILT(-138, 8), B_WAIT(8),
    B_TILT(-64, 12), B_DROP_SIDE(26, 12),
    B_THUD(4),
    B_POSE(0), B_END
};

// Hitmonlee teeters on one leg, is thrown into a backflip, and twitches where he lands
static const struct BoxCmd sKd_Hitmonlee[] =
{
    B_POSE(1),
    B_TILT(10, 8), B_MOVE(-6, 0, 8),
    B_TILT(-10, 8), B_MOVE(6, 0, 8),
    B_SE(SE_M_JUMP_KICK),
    B_ZOOM(13, 10), B_TILT(-320, 34),
    B_RISE(16, -44, 17),
    B_DROP_SIDE(36, 17),
    B_THUD(5),
    B_WAIT(10), B_POSE(0), B_WAIT(6), B_POSE(1), B_WAIT(6), B_POSE(0),
    B_END
};

// Heracross takes off, buzzing, hangs in the air, and drops on its back, where it rocks
static const struct BoxCmd sKd_Heracross[] =
{
    B_POSE(1), B_SE(SE_M_FLY),
    B_ZOOM(14, 24),
    B_MOVE(4, -8, 4), B_MOVE(-4, -16, 4), B_MOVE(4, -24, 4), B_MOVE(-4, -32, 4), B_MOVE(4, -40, 4), B_MOVE(0, -44, 4),
    B_MOVE(3, -44, 3), B_MOVE(-3, -44, 3),
    B_REPEAT(2, 2),
    B_SE(SE_FALL),
    B_TILT(-128, 10), B_DROP_HEAD(16, 14),
    B_THUD(5),
    B_TILT(-116, 6), B_WAIT(6), B_TILT(-140, 10), B_WAIT(10), B_TILT(-120, 8), B_WAIT(8), B_TILT(-128, 5), B_WAIT(5),
    B_POSE(0), B_END
};

// Blaziken goes down on one knee, stands up out of pride, and falls forward on its face
static const struct BoxCmd sKd_Blaziken[] =
{
    B_POSE(0), B_ZOOM(16, 12),
    B_SQUASH(11, 12), B_TILT(-8, 12), B_MOVE(6, 0, 12),
    B_WAIT(12),
    B_POSE(1), B_SQUASH(16, 10), B_TILT(0, 10), B_WAIT(18),
    B_POSE(0), B_SE(SE_M_TAIL_WHIP),
    B_ZOOM(18, 16), B_SQUASH(4, 16), B_FALL(6, 10, 16),
    B_THUD(6),
    B_END
};

// Machamp flails his four arms, steps back, teeters, and brings the ring down with him
static const struct BoxCmd sKd_Machamp[] =
{
    B_POSE(1), B_WAIT(4), B_POSE(0), B_WAIT(4),
    B_REPEAT(4, 4),
    B_TILT(6, 10), B_ZOOM(14, 10), B_MOVE(-8, -4, 10),
    B_TILT(-8, 12), B_MOVE(6, -4, 12),
    B_POSE(1), B_TILT(-18, 14), B_WAIT(14),
    B_SE(SE_M_TAIL_WHIP),
    B_TILT(-64, 12), B_DROP_SIDE(30, 12),
    B_THUD(16),
    B_POSE(0), B_WAIT(12),
    B_SHAKE(6), B_SE(SE_BALL_BOUNCE_1),
    B_END
};

static const struct BoxCmd *const sPattern_Tyrogue[] =
{
    sAtk_JabLeft, sAtk_JabRight, sAtk_Taunt, sAtk_JabLeft, sAtk_JabLeft, sAtk_JabRight, sAtk_Uppercut, NULL
};

static const struct BoxCmd *const sPattern_TyrogueLate[] =
{
    sAtk_JabRight, sAtk_Uppercut, sAtk_Taunt, sAtk_OneTwo, NULL
};

static const struct BoxCmd *const sPattern_Makuhita[] =
{
    sAtk_ArmThrust, sAtk_JabRight, sAtk_Taunt, sAtk_Overhead, NULL
};

static const struct BoxCmd *const sPattern_MakuhitaLate[] =
{
    sAtk_ArmThrust, sAtk_Overhead, sAtk_ArmThrust, sAtk_BodyBlow, sAtk_Taunt, NULL
};

static const struct BoxCmd *const sPattern_Meditite[] =
{
    sAtk_JabLeft, sAtk_Meditate, sAtk_SwingRight, sAtk_JabRight, sAtk_SwingLeft, NULL
};

static const struct BoxCmd *const sPattern_MedititeLate[] =
{
    sAtk_Meditate, sAtk_OneTwo, sAtk_SwingLeft, sAtk_SwingRight, NULL
};

static const struct BoxCmd *const sPattern_Machop[] =
{
    sAtk_JabLeft, sAtk_JabRight, sAtk_BodyBlow, sAtk_Uppercut, sAtk_Taunt, NULL
};

static const struct BoxCmd *const sPattern_MachopLate[] =
{
    sAtk_OneTwo, sAtk_Uppercut, sAtk_BodyBlow, sAtk_Overhead, sAtk_Taunt, NULL
};

static const struct BoxCmd *const sPattern_Mankey[] =
{
    sAtk_SwingLeft, sAtk_SwingRight, sAtk_Taunt, sAtk_Flurry, sAtk_JabLeft, NULL
};

static const struct BoxCmd *const sPattern_MankeyLate[] =
{
    sAtk_Flurry, sAtk_SwingRight, sAtk_Uppercut, sAtk_SwingLeft, sAtk_Taunt, NULL
};

static const struct BoxCmd *const sPattern_Combusken[] =
{
    sAtk_DoubleKick, sAtk_JabRight, sAtk_Uppercut, sAtk_Taunt, sAtk_DoubleKick, sAtk_Overhead, NULL
};

static const struct BoxCmd *const sPattern_CombuskenLate[] =
{
    sAtk_DoubleKick, sAtk_Uppercut, sAtk_FeintHookLeft, sAtk_DoubleKick, sAtk_Taunt, NULL
};

static const struct BoxCmd *const sPattern_Breloom[] =
{
    sAtk_QuickJab, sAtk_HookLeft, sAtk_FocusPunch, sAtk_QuickJab, sAtk_QuickJab, sAtk_Uppercut, sAtk_Overhead, NULL
};

static const struct BoxCmd *const sPattern_BreloomLate[] =
{
    sAtk_QuickJab, sAtk_Uppercut, sAtk_HookRight, sAtk_QuickJab, sAtk_FocusPunch, sAtk_FeintHookLeft, NULL
};

static const struct BoxCmd *const sPattern_Machoke[] =
{
    sAtk_HookLeft, sAtk_HookRight, sAtk_BodyBlow, sAtk_Taunt, sAtk_OneTwo, sAtk_FeintHookLeft, NULL
};

static const struct BoxCmd *const sPattern_MachokeLate[] =
{
    sAtk_HookRight, sAtk_OneTwoHooks, sAtk_FeintHookRight, sAtk_Uppercut, sAtk_Taunt, NULL
};

static const struct BoxCmd *const sPattern_Primeape[] =
{
    sAtk_HookLeft, sAtk_Flurry, sAtk_Overhead, sAtk_HookRight, sAtk_Taunt, NULL
};

static const struct BoxCmd *const sPattern_PrimeapeLate[] =
{
    sAtk_Flurry, sAtk_OneTwoHooks, sAtk_Flurry, sAtk_Uppercut, sAtk_Taunt, NULL
};

static const struct BoxCmd *const sPattern_Medicham[] =
{
    sAtk_HiJumpKick, sAtk_FeintHookRight, sAtk_Meditate, sAtk_HookLeft, sAtk_Uppercut, NULL
};

static const struct BoxCmd *const sPattern_MedichamLate[] =
{
    sAtk_FeintHookLeft, sAtk_HiJumpKick, sAtk_OneTwoHooks, sAtk_Meditate, sAtk_QuickJab, NULL
};

static const struct BoxCmd *const sPattern_Hariyama[] =
{
    sAtk_QuickJab, sAtk_ArmThrust, sAtk_Charge, sAtk_Overhead, sAtk_Taunt, sAtk_ArmThrust, sAtk_FeintHookLeft, NULL
};

static const struct BoxCmd *const sPattern_HariyamaLate[] =
{
    sAtk_QuickJab, sAtk_Charge, sAtk_ArmThrust, sAtk_FeintHookRight, sAtk_Overhead, sAtk_Taunt, NULL
};

static const struct BoxCmd *const sPattern_Poliwrath[] =
{
    sAtk_ArmThrust, sAtk_SweepLeft, sAtk_DynamicPunch, sAtk_HookRight, sAtk_Taunt, sAtk_Overhead, NULL
};

static const struct BoxCmd *const sPattern_PoliwrathLate[] =
{
    sAtk_SweepRight, sAtk_ArmThrust, sAtk_FeintHookLeft, sAtk_DynamicPunch, sAtk_SweepLeft, sAtk_Taunt, NULL
};

static const struct BoxCmd *const sPattern_Hitmontop[] =
{
    sAtk_TripleKick, sAtk_HookLeft, sAtk_HookRight, sAtk_Charge, sAtk_Taunt, sAtk_SweepRight, NULL
};

static const struct BoxCmd *const sPattern_HitmontopLate[] =
{
    sAtk_SweepLeft, sAtk_TripleKick, sAtk_FeintHookRight, sAtk_Charge, sAtk_TripleKick, sAtk_Taunt, NULL
};

static const struct BoxCmd *const sPattern_Hitmonlee[] =
{
    sAtk_MegaKick, sAtk_OneTwoHooks, sAtk_HiJumpKick, sAtk_FeintHookLeft, sAtk_SweepRight, sAtk_Taunt, NULL
};

static const struct BoxCmd *const sPattern_HitmonleeLate[] =
{
    sAtk_MegaKick, sAtk_MegaKick, sAtk_FeintHookRight, sAtk_HiJumpKick, sAtk_OneTwoHooks, sAtk_SweepLeft, sAtk_Taunt, NULL
};

static const struct BoxCmd *const sPattern_Heracross[] =
{
    sAtk_Charge, sAtk_JabLeft, sAtk_Overhead, sAtk_HookRight, sAtk_FeintHookLeft, sAtk_Taunt, NULL
};

static const struct BoxCmd *const sPattern_HeracrossLate[] =
{
    sAtk_Charge, sAtk_OneTwoHooks, sAtk_Charge, sAtk_CrossChop, sAtk_FeintHookRight, sAtk_Taunt, NULL
};

static const struct BoxCmd *const sPattern_Blaziken[] =
{
    sAtk_HookLeft, sAtk_HookRight, sAtk_UppercutFlurry, sAtk_DoubleKick, sAtk_FeintHookLeft, sAtk_Taunt, NULL
};

static const struct BoxCmd *const sPattern_BlazikenLate[] =
{
    sAtk_OneTwoHooks, sAtk_UppercutFlurry, sAtk_FeintHookRight, sAtk_Overhead, sAtk_MegaKick, sAtk_Taunt, NULL
};

static const struct BoxCmd *const sPattern_Machamp[] =
{
    sAtk_UppercutFlurry, sAtk_OneTwoHooks, sAtk_CrossChop, sAtk_DynamicPunch, sAtk_FeintHookLeft, sAtk_BodyBlow, sAtk_Taunt, NULL
};

static const struct BoxCmd *const sPattern_MachampLate[] =
{
    sAtk_OneTwoHooks, sAtk_FeintHookRight, sAtk_UppercutFlurry, sAtk_DynamicPunch, sAtk_CrossChop, sAtk_QuickJab, sAtk_Taunt, NULL
};

static const u8 sIntro_Tyrogue[]   = _("I'm still in training.\nGo easy on me!");
static const u8 sIntro_Makuhita[]  = _("I never give up.\nNever!");
static const u8 sIntro_Meditite[]  = _("Focus… Breathe…\nFocus…");
static const u8 sIntro_Machop[]    = _("I can throw a hundred\nof you!");
static const u8 sIntro_Mankey[]    = _("Grr! What are you\nlooking at?!");
static const u8 sIntro_Combusken[] = _("My kicks never stop!");
static const u8 sIntro_Breloom[]   = _("Blink and you'll miss\nmy punch.");
static const u8 sIntro_Machoke[]   = _("This belt holds back\nmy power!");
static const u8 sIntro_Primeape[]  = _("RAAAGH!!");
static const u8 sIntro_Medicham[]  = _("I saw this fight\nin a dream.");
static const u8 sIntro_Hariyama[]  = _("One slap of mine sends\na truck flying!");
static const u8 sIntro_Poliwrath[] = _("I swim across the sea\nbefore breakfast.");
static const u8 sIntro_Hitmontop[] = _("Round and round I go!");
static const u8 sIntro_Hitmonlee[] = _("My legs reach right\nacross the ring.");
static const u8 sIntro_Heracross[] = _("My horn throws a hundred\ntimes my weight.");
static const u8 sIntro_Blaziken[]  = _("My wrists burn hotter\nevery round!");
static const u8 sIntro_Machamp[]   = _("Four arms. Five hundred\npunches a second.");

// What Bruno tells Hitmonchan in his corner after the first round, and after the second
static const u8 sTip1_Tyrogue[] = _("He's slow! Wait for the flash, dodge\nhis punch, then hit him back!");
static const u8 sTip2_Tyrogue[] = _("Hoo hah! Punch him while he shows\noff and you earn a star. START\nthrows a star uppercut!");
static const u8 sTip1_Makuhita[] = _("Body blows bounce off that belly.\nHold UP and punch his head!");
static const u8 sTip2_Makuhita[] = _("His ARM THRUST comes in a row.\nDodge or block every one of them\nbefore you hit back.");
static const u8 sTip1_Meditite[] = _("It DETECTs punches to its head.\nHit its body instead!");
static const u8 sTip2_Meditite[] = _("Don't let it MEDITATE! A punch\nbreaks its focus and earns a star.");
static const u8 sTip1_Machop[] = _("He blocks everything! Make him\nmiss first, then counter.");
static const u8 sTip2_Machop[] = _("His low punch can't be ducked.\nBlock it, or step aside.");
static const u8 sTip1_Mankey[] = _("It's fast and angry. Don't dodge\nbefore the flash!");
static const u8 sTip2_Mankey[] = _("When it flails, duck under every\nswing and step aside from the last\nblow. It wears itself out!");
static const u8 sTip1_Combusken[] = _("Its kicks come in pairs. Dodge\nboth before you counter.");
static const u8 sTip2_Combusken[] = _("You can't block a kick, HITMONCHAN.\nDuck under it or step aside!");
static const u8 sTip1_Breloom[] = _("MACH PUNCH is quick, but weak.\nKeep your guard up and block it!");
static const u8 sTip2_Breloom[] = _("Punch it out of FOCUS PUNCH and\nyou earn a star. Don't wait for it!");
static const u8 sTip1_Machoke[] = _("His hooks follow you! Dodge away\nfrom the arm he swings, or duck.\nA block stops one, for a heart.");
static const u8 sTip2_Machoke[] = _("Sometimes he flashes early and\nswings late. Watch his arm,\nnot the flash!");
static const u8 sTip1_Primeape[] = _("When it THRASHes, duck under\nevery swing and step aside from\nthe last blow. Then strike!");
static const u8 sTip2_Primeape[] = _("Stay calm, HITMONCHAN. Anger is\nits weakness, not yours. Hoo hah!");
static const u8 sTip1_Medicham[] = _("It sees your punches coming. Make\nits HI JUMP KICK miss and it\ncrashes. Then let it have it!");
static const u8 sTip2_Medicham[] = _("It heals when it MEDITATEs.\nBreak its focus with a punch!");
static const u8 sTip1_Hariyama[] = _("Block or dodge its whole ARM\nTHRUST. You can't block its\ncharge, so step aside!");
static const u8 sTip2_Hariyama[] = _("It's big, but so is its chin.\nHold UP and aim for the head!");
static const u8 sTip1_Poliwrath[] = _("Body blows bounce off his belly.\nDuck under his wide swing!");
static const u8 sTip2_Poliwrath[] = _("DYNAMICPUNCH is slow. Step aside\nand he's wide open!");
static const u8 sTip1_Hitmontop[] = _("Duck under TRIPLE KICK.\nAll three kicks!");
static const u8 sTip2_Hitmontop[] = _("I trained that one myself. Dodge\nhis charge and his own spin\nmakes him dizzy. Hoo hah!");
static const u8 sTip1_Hitmonlee[] = _("MEGA KICK is quick and can't be\nblocked. Step aside!");
static const u8 sTip2_Hitmonlee[] = _("If his HI JUMP KICK misses, he\ncrashes hard. Make him pay!");
static const u8 sTip1_Heracross[] = _("CROSS CHOP comes down twice.\nDodge, let go, then press UP to\nget right back on your feet!");
static const u8 sTip2_Heracross[] = _("Sidestep MEGAHORN! When it\nmisses, it's open for a long time.\nUse your stars!");
static const u8 sTip1_Blaziken[] = _("BLAZE KICK follows you. Dodge away\nfrom the leg, or duck!");
static const u8 sTip2_Blaziken[] = _("You can't duck SKY UPPERCUT.\nStep aside, then press UP to come\nright back. Three times in a row!");
static const u8 sTip1_Machamp[] = _("My own MACHAMP! One mistake puts\nyou down. Learn the order of\nhis arms!");
static const u8 sTip2_Machamp[] = _("This is it! Everything we trained\nfor. Show him your spirit!\nHoo hah!");

// picTop and picBottom are the first and last rows of the front pic that aren't empty
// (graphics/pokemon/*/anim_front.png): they put its feet on the mat and tell where its head is.
// picWidth is how many of its columns aren't: how high he lies on his side.
// music is the tune of one of the NES game's boxers, for those who take after him: the first and
// weakest (Glass Joe), the sumo (Piston Honda, whose tune is Sakura Sakura), the macho ones (Von
// Kaiser's is Super Macho Man's too), the two with the flames (Don Flamenco fights twice as
// well), the belly (King Hippo) and the one who lives on sap (Soda Popinski). The others, and
// those who fight for a title, get the bout's.
static const struct BoxingOpponent sOpponents[] =
{
    {
        .species = SPECIES_TYROGUE, .circuit = CIRCUIT_MINOR, .music = MUS_BOXING_GLASS_JOE,
        .maxHp = 36, .power = 10, .tempo = 24, .hearts = 20,
        .idleMin = 50, .idleMax = 90, .idleOpen = ZONE_ALL, .idleCombo = 3,
        .knockdowns = 2, .getUpCount = {4, 6, 8}, .getUpHp = {50, 40, 30},
        .picTop = 9, .picBottom = 54, .picWidth = 25,
        .knockdown = sKd_Tyrogue,
        .pattern = sPattern_Tyrogue, .latePattern = sPattern_TyrogueLate,
        .intro = sIntro_Tyrogue, .tips = {sTip1_Tyrogue, sTip2_Tyrogue},
    },
    {
        .species = SPECIES_MAKUHITA, .circuit = CIRCUIT_MINOR, .music = MUS_BOXING_PISTON_HONDA,
        .maxHp = 52, .power = 12, .tempo = 22, .hearts = 18,
        .idleMin = 45, .idleMax = 85, .idleOpen = ZONE_HIGH, .idleCombo = 2,
        .glove = GLOVE_PALM,
        .knockdowns = 3, .getUpCount = {3, 6, 8}, .getUpHp = {60, 45, 30},
        .picTop = 12, .picBottom = 51, .picWidth = 40,
        .knockdown = sKd_Makuhita,
        .pattern = sPattern_Makuhita, .latePattern = sPattern_MakuhitaLate,
        .intro = sIntro_Makuhita, .tips = {sTip1_Makuhita, sTip2_Makuhita},
    },
    {
        .species = SPECIES_MEDITITE, .circuit = CIRCUIT_MINOR,
        .maxHp = 44, .power = 12, .tempo = 20, .hearts = 16,
        .idleMin = 45, .idleMax = 80, .idleOpen = ZONE_LOW, .idleEvade = ZONE_HIGH, .idleCombo = 2,
        .knockdowns = 3, .getUpCount = {4, 6, 8}, .getUpHp = {55, 40, 30},
        .picTop = 12, .picBottom = 51, .picWidth = 39,
        .knockdown = sKd_Meditite,
        .pattern = sPattern_Meditite, .latePattern = sPattern_MedititeLate,
        .intro = sIntro_Meditite, .tips = {sTip1_Meditite, sTip2_Meditite},
    },
    {
        .species = SPECIES_MACHOP, .circuit = CIRCUIT_MINOR, .music = MUS_BOXING_VON_KAISER,
        .maxHp = 60, .power = 14, .tempo = 20, .hearts = 16,
        .idleMin = 40, .idleMax = 75,
        .knockdowns = 3, .getUpCount = {3, 5, 8}, .getUpHp = {60, 45, 35},
        .picTop = 11, .picBottom = 52, .picWidth = 34,
        .knockdown = sKd_Machop,
        .pattern = sPattern_Machop, .latePattern = sPattern_MachopLate,
        .intro = sIntro_Machop, .tips = {sTip1_Machop, sTip2_Machop},
    },
    {
        .species = SPECIES_MANKEY, .circuit = CIRCUIT_MINOR,
        .maxHp = 56, .power = 14, .tempo = 17, .hearts = 14,
        .idleMin = 30, .idleMax = 65,
        .glove = GLOVE_PAW,
        .knockdowns = 3, .getUpCount = {2, 5, 8}, .getUpHp = {65, 50, 35},
        .picTop = 14, .picBottom = 49, .picWidth = 42,
        .knockdown = sKd_Mankey,
        .pattern = sPattern_Mankey, .latePattern = sPattern_MankeyLate,
        .intro = sIntro_Mankey, .tips = {sTip1_Mankey, sTip2_Mankey},
    },
    {
        .species = SPECIES_COMBUSKEN, .circuit = CIRCUIT_MAJOR, .music = MUS_BOXING_DON_FLAMENCO,
        .maxHp = 64, .power = 15, .tempo = 18, .hearts = 14,
        .idleMin = 35, .idleMax = 70, .idleOpen = ZONE_HIGH, .idleCombo = 1,
        .glove = GLOVE_FOOT,
        .knockdowns = 3, .getUpCount = {3, 5, 8}, .getUpHp = {60, 50, 35},
        .picTop = 6, .picBottom = 62, .picWidth = 60,
        .knockdown = sKd_Combusken,
        .pattern = sPattern_Combusken, .latePattern = sPattern_CombuskenLate,
        .intro = sIntro_Combusken, .tips = {sTip1_Combusken, sTip2_Combusken},
    },
    {
        .species = SPECIES_BRELOOM, .circuit = CIRCUIT_MAJOR,
        .maxHp = 60, .power = 17, .tempo = 17, .hearts = 13,
        .idleMin = 30, .idleMax = 65,
        .knockdowns = 3, .getUpCount = {3, 5, 8}, .getUpHp = {65, 50, 35},
        .picTop = 6, .picBottom = 59, .picWidth = 51,
        .knockdown = sKd_Breloom,
        .pattern = sPattern_Breloom, .latePattern = sPattern_BreloomLate,
        .intro = sIntro_Breloom, .tips = {sTip1_Breloom, sTip2_Breloom},
    },
    {
        .species = SPECIES_MACHOKE, .circuit = CIRCUIT_MAJOR, .music = MUS_BOXING_VON_KAISER,
        .maxHp = 76, .power = 17, .tempo = 18, .hearts = 12,
        .idleMin = 35, .idleMax = 70, .idleOpen = ZONE_LOW, .idleCombo = 1,
        .knockdowns = 3, .getUpCount = {3, 5, 7}, .getUpHp = {65, 50, 40},
        .picTop = 6, .picBottom = 57, .picWidth = 45,
        .knockdown = sKd_Machoke,
        .pattern = sPattern_Machoke, .latePattern = sPattern_MachokeLate,
        .intro = sIntro_Machoke, .tips = {sTip1_Machoke, sTip2_Machoke},
    },
    {
        .species = SPECIES_PRIMEAPE, .circuit = CIRCUIT_MAJOR,
        .maxHp = 70, .power = 17, .tempo = 15, .hearts = 12,
        .idleMin = 25, .idleMax = 55,
        .glove = GLOVE_PAW,
        .knockdowns = 3, .getUpCount = {2, 4, 7}, .getUpHp = {70, 55, 40},
        .picTop = 8, .picBottom = 56, .picWidth = 50,
        .knockdown = sKd_Primeape,
        .pattern = sPattern_Primeape, .latePattern = sPattern_PrimeapeLate,
        .intro = sIntro_Primeape, .tips = {sTip1_Primeape, sTip2_Primeape},
    },
    {
        .species = SPECIES_MEDICHAM, .circuit = CIRCUIT_MAJOR,
        .maxHp = 66, .power = 17, .tempo = 15, .hearts = 11,
        .idleMin = 30, .idleMax = 60, .idleEvade = ZONE_ALL,
        .glove = GLOVE_FOOT,
        .knockdowns = 3, .getUpCount = {3, 5, 7}, .getUpHp = {65, 50, 40},
        .picTop = 2, .picBottom = 62, .picWidth = 39,
        .knockdown = sKd_Medicham,
        .pattern = sPattern_Medicham, .latePattern = sPattern_MedichamLate,
        .intro = sIntro_Medicham, .tips = {sTip1_Medicham, sTip2_Medicham},
    },
    {
        .species = SPECIES_HARIYAMA, .circuit = CIRCUIT_MAJOR,
        .maxHp = 110, .power = 20, .tempo = 18, .hearts = 11,
        .idleMin = 30, .idleMax = 60, .idleOpen = ZONE_HIGH, .idleCombo = 1,
        .glove = GLOVE_PALM,
        .knockdowns = 3, .getUpCount = {3, 5, 7}, .getUpHp = {60, 45, 35},
        .picTop = 2, .picBottom = 62, .picWidth = 63,
        .knockdown = sKd_Hariyama,
        .pattern = sPattern_Hariyama, .latePattern = sPattern_HariyamaLate,
        .intro = sIntro_Hariyama, .tips = {sTip1_Hariyama, sTip2_Hariyama},
    },
    {
        .species = SPECIES_POLIWRATH, .circuit = CIRCUIT_WORLD, .music = MUS_BOXING_KING_HIPPO,
        .maxHp = 90, .power = 19, .tempo = 16, .hearts = 10,
        .idleMin = 30, .idleMax = 60, .idleOpen = ZONE_HIGH, .idleCombo = 1,
        .glove = GLOVE_PALM,
        .knockdowns = 4, .getUpCount = {3, 4, 6}, .getUpHp = {65, 50, 40},
        .picTop = 9, .picBottom = 55, .picWidth = 50,
        .knockdown = sKd_Poliwrath,
        .pattern = sPattern_Poliwrath, .latePattern = sPattern_PoliwrathLate,
        .intro = sIntro_Poliwrath, .tips = {sTip1_Poliwrath, sTip2_Poliwrath},
    },
    {
        .species = SPECIES_HITMONTOP, .circuit = CIRCUIT_WORLD,
        .maxHp = 76, .power = 19, .tempo = 14, .hearts = 10,
        .idleMin = 25, .idleMax = 55, .idleEvade = ZONE_HIGH,
        .glove = GLOVE_FOOT,
        .knockdowns = 4, .getUpCount = {2, 4, 6}, .getUpHp = {70, 55, 40},
        .picTop = 6, .picBottom = 58, .picWidth = 48,
        .knockdown = sKd_Hitmontop,
        .pattern = sPattern_Hitmontop, .latePattern = sPattern_HitmontopLate,
        .intro = sIntro_Hitmontop, .tips = {sTip1_Hitmontop, sTip2_Hitmontop},
    },
    {
        .species = SPECIES_HITMONLEE, .circuit = CIRCUIT_WORLD,
        .maxHp = 80, .power = 22, .tempo = 14, .hearts = 9,
        .idleMin = 25, .idleMax = 50,
        .glove = GLOVE_FOOT,
        .knockdowns = 4, .getUpCount = {2, 4, 6}, .getUpHp = {70, 55, 45},
        .picTop = 5, .picBottom = 59, .picWidth = 59,
        .knockdown = sKd_Hitmonlee,
        .pattern = sPattern_Hitmonlee, .latePattern = sPattern_HitmonleeLate,
        .intro = sIntro_Hitmonlee, .tips = {sTip1_Hitmonlee, sTip2_Hitmonlee},
    },
    {
        .species = SPECIES_HERACROSS, .circuit = CIRCUIT_WORLD, .music = MUS_BOXING_SODA_POPINSKI,
        .maxHp = 96, .power = 22, .tempo = 15, .hearts = 9,
        .idleMin = 25, .idleMax = 50,
        .knockdowns = 4, .getUpCount = {2, 4, 6}, .getUpHp = {70, 55, 45},
        .picTop = 4, .picBottom = 60, .picWidth = 63,
        .knockdown = sKd_Heracross,
        .pattern = sPattern_Heracross, .latePattern = sPattern_HeracrossLate,
        .intro = sIntro_Heracross, .tips = {sTip1_Heracross, sTip2_Heracross},
    },
    {
        .species = SPECIES_BLAZIKEN, .circuit = CIRCUIT_WORLD, .music = MUS_BOXING_DON_FLAMENCO,
        .maxHp = 90, .power = 24, .tempo = 12, .hearts = 8,
        .idleMin = 20, .idleMax = 45, .idleEvade = ZONE_ALL,
        .glove = GLOVE_FOOT,
        .knockdowns = 4, .getUpCount = {2, 3, 5}, .getUpHp = {75, 60, 45},
        .picTop = 1, .picBottom = 63, .picWidth = 59,
        .knockdown = sKd_Blaziken,
        .pattern = sPattern_Blaziken, .latePattern = sPattern_BlazikenLate,
        .intro = sIntro_Blaziken, .tips = {sTip1_Blaziken, sTip2_Blaziken},
    },
    {
        .species = SPECIES_MACHAMP, .circuit = CIRCUIT_WORLD,
        .maxHp = 110, .power = 26, .tempo = 12, .hearts = 7,
        .idleMin = 20, .idleMax = 40,
        .knockdowns = 4, .getUpCount = {2, 3, 5}, .getUpHp = {75, 60, 50},
        .picTop = 2, .picBottom = 62, .picWidth = 63,
        .knockdown = sKd_Machamp,
        .pattern = sPattern_Machamp, .latePattern = sPattern_MachampLate,
        .intro = sIntro_Machamp, .tips = {sTip1_Machamp, sTip2_Machamp},
    },
};
