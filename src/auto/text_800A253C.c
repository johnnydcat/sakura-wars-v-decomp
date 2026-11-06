// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct Record800A253C { u32 a,b,c; } Record800A253C;
static inline Record800A253C ReadRecord800A253C(const Record800A253C *src) { return *src; }
static inline void CopyRecord800A253C(Record800A253C *dst,const Record800A253C *src) { *dst=*src; }
extern u8 lbl_803EB350[];
extern const Record800A253C lbl_803C9750;
#pragma cplusplus on
struct Action800A253C { void action(); };
typedef void (Action800A253C::*Method800A253C)();
#pragma cplusplus reset

#pragma dont_inline off
#pragma global_optimizer off
#pragma use_lmw_stmw on
void fn_800A253C(void) {
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x8),(Record800A253C*)(lbl_803EB350+0x89c));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x24),(Record800A253C*)(lbl_803EB350+0x8a8));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x40),(Record800A253C*)(lbl_803EB350+0x8b4));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x5c),(Record800A253C*)(lbl_803EB350+0x8c0));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x78),(Record800A253C*)(lbl_803EB350+0x8cc));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x94),(Record800A253C*)(lbl_803EB350+0x8d8));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0xb0),(Record800A253C*)(lbl_803EB350+0x8e4));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0xcc),(Record800A253C*)(lbl_803EB350+0x8f0));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0xe8),(Record800A253C*)(lbl_803EB350+0x8fc));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x104),(Record800A253C*)(lbl_803EB350+0x908));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x120),(Record800A253C*)(lbl_803EB350+0x914));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x13c),(Record800A253C*)(lbl_803EB350+0x920));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x158),(Record800A253C*)(lbl_803EB350+0x92c));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x174),(Record800A253C*)(lbl_803EB350+0x938));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x190),(Record800A253C*)(lbl_803EB350+0x944));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x1ac),(Record800A253C*)(lbl_803EB350+0x950));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x1c8),(Record800A253C*)(lbl_803EB350+0x95c));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x1e4),(Record800A253C*)(lbl_803EB350+0x968));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x200),(Record800A253C*)(lbl_803EB350+0x974));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x21c),(Record800A253C*)(lbl_803EB350+0x980));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x238),(Record800A253C*)(lbl_803EB350+0x98c));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x254),(Record800A253C*)(lbl_803EB350+0x998));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x270),(Record800A253C*)(lbl_803EB350+0x9a4));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x28c),(Record800A253C*)(lbl_803EB350+0x9b0));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x2a8),(Record800A253C*)(lbl_803EB350+0x9bc));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x2c4),(Record800A253C*)(lbl_803EB350+0x9c8));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x2e0),(Record800A253C*)(lbl_803EB350+0x9d4));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x2fc),(Record800A253C*)(lbl_803EB350+0x9e0));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x318),(Record800A253C*)(lbl_803EB350+0x9ec));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x334),(Record800A253C*)(lbl_803EB350+0x9f8));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x350),(Record800A253C*)(lbl_803EB350+0xa04));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x36c),(Record800A253C*)(lbl_803EB350+0xa10));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x388),(Record800A253C*)(lbl_803EB350+0xa1c));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x3a4),(Record800A253C*)(lbl_803EB350+0xa28));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x3c0),(Record800A253C*)(lbl_803EB350+0xa34));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x3dc),(Record800A253C*)(lbl_803EB350+0xa40));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x3f8),(Record800A253C*)(lbl_803EB350+0xa4c));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x414),(Record800A253C*)(lbl_803EB350+0xa58));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x430),(Record800A253C*)(lbl_803EB350+0xa64));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x44c),(Record800A253C*)(lbl_803EB350+0xa70));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x468),(Record800A253C*)(lbl_803EB350+0xa7c));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x484),(Record800A253C*)(lbl_803EB350+0xa88));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x4a0),(Record800A253C*)(lbl_803EB350+0xa94));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x4bc),(Record800A253C*)(lbl_803EB350+0xaa0));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x4d8),(Record800A253C*)(lbl_803EB350+0xaac));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x4f4),(Record800A253C*)(lbl_803EB350+0xab8));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x510),(Record800A253C*)(lbl_803EB350+0xac4));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x52c),(Record800A253C*)(lbl_803EB350+0xad0));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x548),(Record800A253C*)(lbl_803EB350+0xadc));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x564),(Record800A253C*)(lbl_803EB350+0xae8));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x580),(Record800A253C*)(lbl_803EB350+0xaf4));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x59c),(Record800A253C*)(lbl_803EB350+0xb00));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x5b8),(Record800A253C*)(lbl_803EB350+0xb0c));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x5d4),(Record800A253C*)(lbl_803EB350+0xb18));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x5f0),(Record800A253C*)(lbl_803EB350+0xb24));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x60c),(Record800A253C*)(lbl_803EB350+0xb30));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x628),(Record800A253C*)(lbl_803EB350+0xb3c));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x644),(Record800A253C*)(lbl_803EB350+0xb48));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x660),(Record800A253C*)(lbl_803EB350+0xb54));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x67c),(Record800A253C*)(lbl_803EB350+0xb60));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x698),(Record800A253C*)(lbl_803EB350+0xb6c));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x6b4),(Record800A253C*)(lbl_803EB350+0xb78));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x6d0),(Record800A253C*)(lbl_803EB350+0xb84));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x6ec),(Record800A253C*)(lbl_803EB350+0xb90));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x708),(Record800A253C*)(lbl_803EB350+0xb9c));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x724),(Record800A253C*)(lbl_803EB350+0xba8));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x740),(Record800A253C*)(lbl_803EB350+0xbb4));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x75c),(Record800A253C*)(lbl_803EB350+0xbc0));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x778),(Record800A253C*)(lbl_803EB350+0xbcc));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x794),(Record800A253C*)(lbl_803EB350+0xbd8));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x7b0),(Record800A253C*)(lbl_803EB350+0xbe4));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x7cc),(Record800A253C*)(lbl_803EB350+0xbf0));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x7e8),(Record800A253C*)(lbl_803EB350+0xbfc));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x804),(Record800A253C*)(lbl_803EB350+0xc08));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x820),(Record800A253C*)(lbl_803EB350+0xc14));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x83c),(Record800A253C*)(lbl_803EB350+0xc20));
CopyRecord800A253C((Record800A253C*)(lbl_803EB350+0x858),&lbl_803C9750);
}
#pragma use_lmw_stmw reset
#pragma global_optimizer reset
