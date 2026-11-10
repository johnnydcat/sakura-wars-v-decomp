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
static inline void InitTagEntry(TagEntry *entry, const TagTriple *action) { entry->action = *action; }

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma global_optimizer off
#pragma opt_propagation off
#pragma use_lmw_stmw on
extern "C" void fn_801DB304(void) {
u32 v0,v1,v2,v3,v4,v5,v6,v7,v8;
v0=0x4E464142; lbl_8044B870[0]=__lwbrx(&v0,0);
v1=0x58585858; lbl_8044B870[1]=__lwbrx(&v1,0);
v2=0x58585858; lbl_8044B870[2]=__lwbrx(&v2,0);
v3=0x4E464241; lbl_8044B870[3]=__lwbrx(&v3,0);
v4=0x4E464242; lbl_8044B870[4]=__lwbrx(&v4,0);
v5=0x58585858; lbl_8044B870[5]=__lwbrx(&v5,0);
v6=0x4E464141; lbl_8044B870[6]=__lwbrx(&v6,0);
v7=0x4E464142; lbl_8044B870[7]=__lwbrx(&v7,0);
v8=0x4E464143; lbl_8044B870[8]=__lwbrx(&v8,0);
*(TagTriple*)(lbl_80407DE0+0x178)=*(TagTriple*)(lbl_80407DE0+0x268);
*(TagTriple*)(lbl_80407DE0+0x18c)=*(TagTriple*)(lbl_80407DE0+0x274);
*(TagTriple*)(lbl_80407DE0+0x1a0)=*(TagTriple*)(lbl_80407DE0+0x280);
*(TagTriple*)(lbl_80407DE0+0x1b4)=lbl_803C9750;
}
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma global_optimizer reset
