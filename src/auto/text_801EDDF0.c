// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
/* fn_801EDDF0 is a C++ static initialiser (__sinit, .ctors): its file's selection tables are static arrays of a small
   class whose inline constructor fills {name, value, enabled}; mwcc pools them at one .bss base (0x8044B898). */
#pragma cplusplus on
#pragma readonly_strings on
#pragma pool_strings on
#pragma dont_inline off
#pragma inline_depth(8)
struct SelOpt801EDDF0 {
    const char *name;
    s32 value;
    s32 enabled;
    SelOpt801EDDF0(const char *n, s32 v) : name(n), value(v), enabled(1) {}
};
static SelOpt801EDDF0 sA801EDDF0[4] = {
    SelOpt801EDDF0("DEFAULT", -1),
    SelOpt801EDDF0("DAY", 0),
    SelOpt801EDDF0("NIGHT", 1),
    SelOpt801EDDF0("FOG", 2),
};
static SelOpt801EDDF0 sB801EDDF0[7] = {
    SelOpt801EDDF0("VILLAGE", 0),
    SelOpt801EDDF0("MIDTOWN", 1),
    SelOpt801EDDF0("HARLEM", 2),
    SelOpt801EDDF0("BAY-AREA", 3),
    SelOpt801EDDF0("LOBBY", 4),
    SelOpt801EDDF0("ROOF", 5),
    SelOpt801EDDF0("WORLD MAP", 6),
};
static s32 sUnk84_801EDDF0;
static SelOpt801EDDF0 sC801EDDF0[2] = {
    SelOpt801EDDF0("CONTROL", 1),
    SelOpt801EDDF0("AUTO", 4),
};
static SelOpt801EDDF0 sD801EDDF0[36] = {
    SelOpt801EDDF0("VILLAGE", 100),
    SelOpt801EDDF0("CAFE", 101),
    SelOpt801EDDF0("LIBRARY", 102),
    SelOpt801EDDF0("MAGGY", 103),
    SelOpt801EDDF0("TAIGA", 104),
    SelOpt801EDDF0("GEMINI", 105),
    SelOpt801EDDF0("CROSSING", 106),
    SelOpt801EDDF0("MIDTOWN", 200),
    SelOpt801EDDF0("5THSTREET", 201),
    SelOpt801EDDF0("ROMANDO", 202),
    SelOpt801EDDF0("SUBARU", 203),
    SelOpt801EDDF0("CENTRAL", 204),
    SelOpt801EDDF0("DIANA", 205),
    SelOpt801EDDF0("HARLEM", 300),
    SelOpt801EDDF0("BACKYARD", 301),
    SelOpt801EDDF0("BAR", 302),
    SelOpt801EDDF0("CHURCH", 303),
    SelOpt801EDDF0("SAGITTA", 304),
    SelOpt801EDDF0("BAYAREA", 400),
    SelOpt801EDDF0("BAYPARK", 401),
    SelOpt801EDDF0("COURTHOUSE", 402),
    SelOpt801EDDF0("CONSTRUCTION", 403),
    SelOpt801EDDF0("CHINATOWN", 404),
    SelOpt801EDDF0("RIKA", 405),
    SelOpt801EDDF0("LOBBY", 500),
    SelOpt801EDDF0("DRINK BAR", 502),
    SelOpt801EDDF0("STALL", 503),
    SelOpt801EDDF0("BACK STAGE", 504),
    SelOpt801EDDF0("TO ROOF", 505),
    SelOpt801EDDF0("SEAT", 506),
    SelOpt801EDDF0("ROOF", 600),
    SelOpt801EDDF0("MANAGER", 601),
    SelOpt801EDDF0("SALON", 602),
    SelOpt801EDDF0("JACUZZI", 603),
    SelOpt801EDDF0("DIRECTIVE", 604),
    SelOpt801EDDF0("TO LOBBY", 605),
};
static SelOpt801EDDF0 sE801EDDF0[9] = {
    SelOpt801EDDF0("NORMAL", 1),
    SelOpt801EDDF0("A MELO", 2),
    SelOpt801EDDF0("SONG", 3),
    SelOpt801EDDF0("GEMINI", 4),
    SelOpt801EDDF0("SAGITTA", 5),
    SelOpt801EDDF0("RIKA", 6),
    SelOpt801EDDF0("DIANA", 7),
    SelOpt801EDDF0("SUBARU", 8),
    SelOpt801EDDF0("RATCHET", 9),
};
