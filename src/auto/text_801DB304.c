// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#pragma cplusplus on
struct TagOwner;
typedef void (TagOwner::*TagMethod)();
#pragma cplusplus reset
typedef struct { u32 a, b, c; } TagTriple;
typedef struct { TagTriple a, b, c; } TagGroup;
extern u8 lbl_80407DE0[];
extern u32 lbl_8044B870[];
extern TagTriple lbl_803C9750;
typedef struct { u32 id, flags; TagTriple action; } TagEntry;
typedef struct { u8 d[0x170]; } TagHead;
typedef struct { TagEntry e[12]; u8 pad[8]; } TagTable;
TagHead lbl_80407DE0_t = { { 1 } };
static TagTable lbl_80407F50 = { { { 1 } } };
static TagTriple lbl_80408048 = { 1, 1, 1 };
static TagTriple lbl_80408054 = { 1, 1, 1 };
static TagTriple lbl_80408060 = { 1, 1, 1 };
static inline u32 SwapTag(u32 tag) { return __lwbrx(&tag, 0); }
static inline void InitTagEntry(TagEntry *entry, const TagTriple *action) { entry->action = *action; }

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_801DB304(void) {
lbl_8044B870[0]=SwapTag(0x4E464142);
lbl_8044B870[1]=SwapTag(0x58585858);
lbl_8044B870[2]=SwapTag(0x58585858);
lbl_8044B870[3]=SwapTag(0x4E464241);
lbl_8044B870[4]=SwapTag(0x4E464242);
lbl_8044B870[5]=SwapTag(0x58585858);
lbl_8044B870[6]=SwapTag(0x4E464141);
lbl_8044B870[7]=SwapTag(0x4E464142);
lbl_8044B870[8]=SwapTag(0x4E464143);
lbl_80407F50.e[0].action=lbl_80408048;
lbl_80407F50.e[1].action=lbl_80408054;
lbl_80407F50.e[2].action=lbl_80408060;
lbl_80407F50.e[3].action=lbl_803C9750;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3158)(void) = (void (*)(void))fn_801DB304;
#pragma force_active reset
