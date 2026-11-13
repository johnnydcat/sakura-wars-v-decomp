// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct Record800A253C { u32 a,b,c; } Record800A253C;
typedef struct Entry800A253C { u32 id; u32 name; Record800A253C handler; u32 extra[2]; } Entry800A253C;
static inline Record800A253C ReadRecord800A253C(const Record800A253C *src) { return *src; }
static inline void CopyRecord800A253C(Record800A253C *dst,const Record800A253C *src) { *dst=*src; }
extern u8 lbl_803EB350[];
extern const Record800A253C lbl_803C9750;
#pragma cplusplus on
struct Action800A253C { void action(); };
typedef void (Action800A253C::*Method800A253C)();
#pragma cplusplus reset

#pragma opt_strength_reduction off
#pragma global_optimizer off
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma global_optimizer off
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
void fn_800A253C(void) {
*(u32*)(lbl_803EB350+0x8)=*(u32*)(lbl_803EB350+0x89c);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0x89c);*(u32*)(lbl_803EB350+0xc)=p->b;*(u32*)(lbl_803EB350+0x10)=p->c;}
*(u32*)(lbl_803EB350+0x24)=*(u32*)(lbl_803EB350+0x8a8);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0x8a8);*(u32*)(lbl_803EB350+0x28)=p->b;*(u32*)(lbl_803EB350+0x2c)=p->c;}
*(u32*)(lbl_803EB350+0x40)=*(u32*)(lbl_803EB350+0x8b4);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0x8b4);*(u32*)(lbl_803EB350+0x44)=p->b;*(u32*)(lbl_803EB350+0x48)=p->c;}
*(u32*)(lbl_803EB350+0x5c)=*(u32*)(lbl_803EB350+0x8c0);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0x8c0);*(u32*)(lbl_803EB350+0x60)=p->b;*(u32*)(lbl_803EB350+0x64)=p->c;}
*(u32*)(lbl_803EB350+0x78)=*(u32*)(lbl_803EB350+0x8cc);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0x8cc);*(u32*)(lbl_803EB350+0x7c)=p->b;*(u32*)(lbl_803EB350+0x80)=p->c;}
*(u32*)(lbl_803EB350+0x94)=*(u32*)(lbl_803EB350+0x8d8);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0x8d8);*(u32*)(lbl_803EB350+0x98)=p->b;*(u32*)(lbl_803EB350+0x9c)=p->c;}
*(u32*)(lbl_803EB350+0xb0)=*(u32*)(lbl_803EB350+0x8e4);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0x8e4);*(u32*)(lbl_803EB350+0xb4)=p->b;*(u32*)(lbl_803EB350+0xb8)=p->c;}
*(u32*)(lbl_803EB350+0xcc)=*(u32*)(lbl_803EB350+0x8f0);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0x8f0);*(u32*)(lbl_803EB350+0xd0)=p->b;*(u32*)(lbl_803EB350+0xd4)=p->c;}
*(u32*)(lbl_803EB350+0xe8)=*(u32*)(lbl_803EB350+0x8fc);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0x8fc);*(u32*)(lbl_803EB350+0xec)=p->b;*(u32*)(lbl_803EB350+0xf0)=p->c;}
*(u32*)(lbl_803EB350+0x104)=*(u32*)(lbl_803EB350+0x908);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0x908);*(u32*)(lbl_803EB350+0x108)=p->b;*(u32*)(lbl_803EB350+0x10c)=p->c;}
*(u32*)(lbl_803EB350+0x120)=*(u32*)(lbl_803EB350+0x914);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0x914);*(u32*)(lbl_803EB350+0x124)=p->b;*(u32*)(lbl_803EB350+0x128)=p->c;}
*(u32*)(lbl_803EB350+0x13c)=*(u32*)(lbl_803EB350+0x920);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0x920);*(u32*)(lbl_803EB350+0x140)=p->b;*(u32*)(lbl_803EB350+0x144)=p->c;}
*(u32*)(lbl_803EB350+0x158)=*(u32*)(lbl_803EB350+0x92c);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0x92c);*(u32*)(lbl_803EB350+0x15c)=p->b;*(u32*)(lbl_803EB350+0x160)=p->c;}
*(u32*)(lbl_803EB350+0x174)=*(u32*)(lbl_803EB350+0x938);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0x938);*(u32*)(lbl_803EB350+0x178)=p->b;*(u32*)(lbl_803EB350+0x17c)=p->c;}
*(u32*)(lbl_803EB350+0x190)=*(u32*)(lbl_803EB350+0x944);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0x944);*(u32*)(lbl_803EB350+0x194)=p->b;*(u32*)(lbl_803EB350+0x198)=p->c;}
*(u32*)(lbl_803EB350+0x1ac)=*(u32*)(lbl_803EB350+0x950);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0x950);*(u32*)(lbl_803EB350+0x1b0)=p->b;*(u32*)(lbl_803EB350+0x1b4)=p->c;}
*(u32*)(lbl_803EB350+0x1c8)=*(u32*)(lbl_803EB350+0x95c);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0x95c);*(u32*)(lbl_803EB350+0x1cc)=p->b;*(u32*)(lbl_803EB350+0x1d0)=p->c;}
*(u32*)(lbl_803EB350+0x1e4)=*(u32*)(lbl_803EB350+0x968);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0x968);*(u32*)(lbl_803EB350+0x1e8)=p->b;*(u32*)(lbl_803EB350+0x1ec)=p->c;}
*(u32*)(lbl_803EB350+0x200)=*(u32*)(lbl_803EB350+0x974);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0x974);*(u32*)(lbl_803EB350+0x204)=p->b;*(u32*)(lbl_803EB350+0x208)=p->c;}
*(u32*)(lbl_803EB350+0x21c)=*(u32*)(lbl_803EB350+0x980);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0x980);*(u32*)(lbl_803EB350+0x220)=p->b;*(u32*)(lbl_803EB350+0x224)=p->c;}
*(u32*)(lbl_803EB350+0x238)=*(u32*)(lbl_803EB350+0x98c);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0x98c);*(u32*)(lbl_803EB350+0x23c)=p->b;*(u32*)(lbl_803EB350+0x240)=p->c;}
*(u32*)(lbl_803EB350+0x254)=*(u32*)(lbl_803EB350+0x998);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0x998);*(u32*)(lbl_803EB350+0x258)=p->b;*(u32*)(lbl_803EB350+0x25c)=p->c;}
*(u32*)(lbl_803EB350+0x270)=*(u32*)(lbl_803EB350+0x9a4);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0x9a4);*(u32*)(lbl_803EB350+0x274)=p->b;*(u32*)(lbl_803EB350+0x278)=p->c;}
*(u32*)(lbl_803EB350+0x28c)=*(u32*)(lbl_803EB350+0x9b0);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0x9b0);*(u32*)(lbl_803EB350+0x290)=p->b;*(u32*)(lbl_803EB350+0x294)=p->c;}
*(u32*)(lbl_803EB350+0x2a8)=*(u32*)(lbl_803EB350+0x9bc);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0x9bc);*(u32*)(lbl_803EB350+0x2ac)=p->b;*(u32*)(lbl_803EB350+0x2b0)=p->c;}
*(u32*)(lbl_803EB350+0x2c4)=*(u32*)(lbl_803EB350+0x9c8);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0x9c8);*(u32*)(lbl_803EB350+0x2c8)=p->b;*(u32*)(lbl_803EB350+0x2cc)=p->c;}
*(u32*)(lbl_803EB350+0x2e0)=*(u32*)(lbl_803EB350+0x9d4);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0x9d4);*(u32*)(lbl_803EB350+0x2e4)=p->b;*(u32*)(lbl_803EB350+0x2e8)=p->c;}
*(u32*)(lbl_803EB350+0x2fc)=*(u32*)(lbl_803EB350+0x9e0);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0x9e0);*(u32*)(lbl_803EB350+0x300)=p->b;*(u32*)(lbl_803EB350+0x304)=p->c;}
*(u32*)(lbl_803EB350+0x318)=*(u32*)(lbl_803EB350+0x9ec);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0x9ec);*(u32*)(lbl_803EB350+0x31c)=p->b;*(u32*)(lbl_803EB350+0x320)=p->c;}
*(u32*)(lbl_803EB350+0x334)=*(u32*)(lbl_803EB350+0x9f8);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0x9f8);*(u32*)(lbl_803EB350+0x338)=p->b;*(u32*)(lbl_803EB350+0x33c)=p->c;}
*(u32*)(lbl_803EB350+0x350)=*(u32*)(lbl_803EB350+0xa04);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xa04);*(u32*)(lbl_803EB350+0x354)=p->b;*(u32*)(lbl_803EB350+0x358)=p->c;}
*(u32*)(lbl_803EB350+0x36c)=*(u32*)(lbl_803EB350+0xa10);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xa10);*(u32*)(lbl_803EB350+0x370)=p->b;*(u32*)(lbl_803EB350+0x374)=p->c;}
*(u32*)(lbl_803EB350+0x388)=*(u32*)(lbl_803EB350+0xa1c);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xa1c);*(u32*)(lbl_803EB350+0x38c)=p->b;*(u32*)(lbl_803EB350+0x390)=p->c;}
*(u32*)(lbl_803EB350+0x3a4)=*(u32*)(lbl_803EB350+0xa28);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xa28);*(u32*)(lbl_803EB350+0x3a8)=p->b;*(u32*)(lbl_803EB350+0x3ac)=p->c;}
*(u32*)(lbl_803EB350+0x3c0)=*(u32*)(lbl_803EB350+0xa34);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xa34);*(u32*)(lbl_803EB350+0x3c4)=p->b;*(u32*)(lbl_803EB350+0x3c8)=p->c;}
*(u32*)(lbl_803EB350+0x3dc)=*(u32*)(lbl_803EB350+0xa40);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xa40);*(u32*)(lbl_803EB350+0x3e0)=p->b;*(u32*)(lbl_803EB350+0x3e4)=p->c;}
*(u32*)(lbl_803EB350+0x3f8)=*(u32*)(lbl_803EB350+0xa4c);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xa4c);*(u32*)(lbl_803EB350+0x3fc)=p->b;*(u32*)(lbl_803EB350+0x400)=p->c;}
*(u32*)(lbl_803EB350+0x414)=*(u32*)(lbl_803EB350+0xa58);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xa58);*(u32*)(lbl_803EB350+0x418)=p->b;*(u32*)(lbl_803EB350+0x41c)=p->c;}
*(u32*)(lbl_803EB350+0x430)=*(u32*)(lbl_803EB350+0xa64);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xa64);*(u32*)(lbl_803EB350+0x434)=p->b;*(u32*)(lbl_803EB350+0x438)=p->c;}
*(u32*)(lbl_803EB350+0x44c)=*(u32*)(lbl_803EB350+0xa70);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xa70);*(u32*)(lbl_803EB350+0x450)=p->b;*(u32*)(lbl_803EB350+0x454)=p->c;}
*(u32*)(lbl_803EB350+0x468)=*(u32*)(lbl_803EB350+0xa7c);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xa7c);*(u32*)(lbl_803EB350+0x46c)=p->b;*(u32*)(lbl_803EB350+0x470)=p->c;}
*(u32*)(lbl_803EB350+0x484)=*(u32*)(lbl_803EB350+0xa88);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xa88);*(u32*)(lbl_803EB350+0x488)=p->b;*(u32*)(lbl_803EB350+0x48c)=p->c;}
*(u32*)(lbl_803EB350+0x4a0)=*(u32*)(lbl_803EB350+0xa94);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xa94);*(u32*)(lbl_803EB350+0x4a4)=p->b;*(u32*)(lbl_803EB350+0x4a8)=p->c;}
*(u32*)(lbl_803EB350+0x4bc)=*(u32*)(lbl_803EB350+0xaa0);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xaa0);*(u32*)(lbl_803EB350+0x4c0)=p->b;*(u32*)(lbl_803EB350+0x4c4)=p->c;}
*(u32*)(lbl_803EB350+0x4d8)=*(u32*)(lbl_803EB350+0xaac);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xaac);*(u32*)(lbl_803EB350+0x4dc)=p->b;*(u32*)(lbl_803EB350+0x4e0)=p->c;}
*(u32*)(lbl_803EB350+0x4f4)=*(u32*)(lbl_803EB350+0xab8);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xab8);*(u32*)(lbl_803EB350+0x4f8)=p->b;*(u32*)(lbl_803EB350+0x4fc)=p->c;}
*(u32*)(lbl_803EB350+0x510)=*(u32*)(lbl_803EB350+0xac4);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xac4);*(u32*)(lbl_803EB350+0x514)=p->b;*(u32*)(lbl_803EB350+0x518)=p->c;}
*(u32*)(lbl_803EB350+0x52c)=*(u32*)(lbl_803EB350+0xad0);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xad0);*(u32*)(lbl_803EB350+0x530)=p->b;*(u32*)(lbl_803EB350+0x534)=p->c;}
*(u32*)(lbl_803EB350+0x548)=*(u32*)(lbl_803EB350+0xadc);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xadc);*(u32*)(lbl_803EB350+0x54c)=p->b;*(u32*)(lbl_803EB350+0x550)=p->c;}
*(u32*)(lbl_803EB350+0x564)=*(u32*)(lbl_803EB350+0xae8);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xae8);*(u32*)(lbl_803EB350+0x568)=p->b;*(u32*)(lbl_803EB350+0x56c)=p->c;}
*(u32*)(lbl_803EB350+0x580)=*(u32*)(lbl_803EB350+0xaf4);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xaf4);*(u32*)(lbl_803EB350+0x584)=p->b;*(u32*)(lbl_803EB350+0x588)=p->c;}
*(u32*)(lbl_803EB350+0x59c)=*(u32*)(lbl_803EB350+0xb00);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xb00);*(u32*)(lbl_803EB350+0x5a0)=p->b;*(u32*)(lbl_803EB350+0x5a4)=p->c;}
*(u32*)(lbl_803EB350+0x5b8)=*(u32*)(lbl_803EB350+0xb0c);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xb0c);*(u32*)(lbl_803EB350+0x5bc)=p->b;*(u32*)(lbl_803EB350+0x5c0)=p->c;}
*(u32*)(lbl_803EB350+0x5d4)=*(u32*)(lbl_803EB350+0xb18);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xb18);*(u32*)(lbl_803EB350+0x5d8)=p->b;*(u32*)(lbl_803EB350+0x5dc)=p->c;}
*(u32*)(lbl_803EB350+0x5f0)=*(u32*)(lbl_803EB350+0xb24);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xb24);*(u32*)(lbl_803EB350+0x5f4)=p->b;*(u32*)(lbl_803EB350+0x5f8)=p->c;}
*(u32*)(lbl_803EB350+0x60c)=*(u32*)(lbl_803EB350+0xb30);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xb30);*(u32*)(lbl_803EB350+0x610)=p->b;*(u32*)(lbl_803EB350+0x614)=p->c;}
*(u32*)(lbl_803EB350+0x628)=*(u32*)(lbl_803EB350+0xb3c);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xb3c);*(u32*)(lbl_803EB350+0x62c)=p->b;*(u32*)(lbl_803EB350+0x630)=p->c;}
*(u32*)(lbl_803EB350+0x644)=*(u32*)(lbl_803EB350+0xb48);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xb48);*(u32*)(lbl_803EB350+0x648)=p->b;*(u32*)(lbl_803EB350+0x64c)=p->c;}
*(u32*)(lbl_803EB350+0x660)=*(u32*)(lbl_803EB350+0xb54);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xb54);*(u32*)(lbl_803EB350+0x664)=p->b;*(u32*)(lbl_803EB350+0x668)=p->c;}
*(u32*)(lbl_803EB350+0x67c)=*(u32*)(lbl_803EB350+0xb60);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xb60);*(u32*)(lbl_803EB350+0x680)=p->b;*(u32*)(lbl_803EB350+0x684)=p->c;}
*(u32*)(lbl_803EB350+0x698)=*(u32*)(lbl_803EB350+0xb6c);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xb6c);*(u32*)(lbl_803EB350+0x69c)=p->b;*(u32*)(lbl_803EB350+0x6a0)=p->c;}
*(u32*)(lbl_803EB350+0x6b4)=*(u32*)(lbl_803EB350+0xb78);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xb78);*(u32*)(lbl_803EB350+0x6b8)=p->b;*(u32*)(lbl_803EB350+0x6bc)=p->c;}
*(u32*)(lbl_803EB350+0x6d0)=*(u32*)(lbl_803EB350+0xb84);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xb84);*(u32*)(lbl_803EB350+0x6d4)=p->b;*(u32*)(lbl_803EB350+0x6d8)=p->c;}
*(u32*)(lbl_803EB350+0x6ec)=*(u32*)(lbl_803EB350+0xb90);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xb90);*(u32*)(lbl_803EB350+0x6f0)=p->b;*(u32*)(lbl_803EB350+0x6f4)=p->c;}
*(u32*)(lbl_803EB350+0x708)=*(u32*)(lbl_803EB350+0xb9c);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xb9c);*(u32*)(lbl_803EB350+0x70c)=p->b;*(u32*)(lbl_803EB350+0x710)=p->c;}
*(u32*)(lbl_803EB350+0x724)=*(u32*)(lbl_803EB350+0xba8);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xba8);*(u32*)(lbl_803EB350+0x728)=p->b;*(u32*)(lbl_803EB350+0x72c)=p->c;}
*(u32*)(lbl_803EB350+0x740)=*(u32*)(lbl_803EB350+0xbb4);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xbb4);*(u32*)(lbl_803EB350+0x744)=p->b;*(u32*)(lbl_803EB350+0x748)=p->c;}
*(u32*)(lbl_803EB350+0x75c)=*(u32*)(lbl_803EB350+0xbc0);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xbc0);*(u32*)(lbl_803EB350+0x760)=p->b;*(u32*)(lbl_803EB350+0x764)=p->c;}
*(u32*)(lbl_803EB350+0x778)=*(u32*)(lbl_803EB350+0xbcc);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xbcc);*(u32*)(lbl_803EB350+0x77c)=p->b;*(u32*)(lbl_803EB350+0x780)=p->c;}
*(u32*)(lbl_803EB350+0x794)=*(u32*)(lbl_803EB350+0xbd8);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xbd8);*(u32*)(lbl_803EB350+0x798)=p->b;*(u32*)(lbl_803EB350+0x79c)=p->c;}
*(u32*)(lbl_803EB350+0x7b0)=*(u32*)(lbl_803EB350+0xbe4);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xbe4);*(u32*)(lbl_803EB350+0x7b4)=p->b;*(u32*)(lbl_803EB350+0x7b8)=p->c;}
*(u32*)(lbl_803EB350+0x7cc)=*(u32*)(lbl_803EB350+0xbf0);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xbf0);*(u32*)(lbl_803EB350+0x7d0)=p->b;*(u32*)(lbl_803EB350+0x7d4)=p->c;}
*(u32*)(lbl_803EB350+0x7e8)=*(u32*)(lbl_803EB350+0xbfc);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xbfc);*(u32*)(lbl_803EB350+0x7ec)=p->b;*(u32*)(lbl_803EB350+0x7f0)=p->c;}
*(u32*)(lbl_803EB350+0x804)=*(u32*)(lbl_803EB350+0xc08);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xc08);*(u32*)(lbl_803EB350+0x808)=p->b;*(u32*)(lbl_803EB350+0x80c)=p->c;}
*(u32*)(lbl_803EB350+0x820)=*(u32*)(lbl_803EB350+0xc14);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xc14);*(u32*)(lbl_803EB350+0x824)=p->b;*(u32*)(lbl_803EB350+0x828)=p->c;}
*(u32*)(lbl_803EB350+0x83c)=*(u32*)(lbl_803EB350+0xc20);
{const Record800A253C *p=(const Record800A253C*)(lbl_803EB350+0xc20);*(u32*)(lbl_803EB350+0x840)=p->b;*(u32*)(lbl_803EB350+0x844)=p->c;}
*(Record800A253C*)(lbl_803EB350+0x858)=lbl_803C9750;
}
#pragma opt_lifetimes reset
