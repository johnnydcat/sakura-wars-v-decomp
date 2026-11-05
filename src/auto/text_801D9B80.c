// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct { u32 a,b,c; } InitTriple;
extern u8 lbl_80407A80[];
extern u32 lbl_8044B848[];
extern InitTriple lbl_803C9750;
static inline u32 SwapInitTag(u32 tag) { return __lwbrx(&tag,0); }
