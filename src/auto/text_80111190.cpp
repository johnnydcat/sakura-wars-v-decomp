/* Functions from 0x801110B4 to 0x80111B10, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
#include "cls/Obj80406E20.h"
#include "cls/S801CBC9C.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj803FC0FC_f21C: object pointed to by Obj803FC0FC.f21C (pointee struct, s52) */
#define Obj803FC0FC_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803FC0FC_f21C_f18 *f18; \
    u8 *f1C;
typedef struct Obj803FC0FC_f21C { Obj803FC0FC_f21C_MEMBERS } Obj803FC0FC_f21C;
/* Obj803FC0FC: vtable lbl_803FC0FC (auto/text_80111190.c); ctor/dtor fn_80111190; alloc size 0x4CC */
#define Obj803FC0FC_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; \
    u8 p38[0x54]; \
    struct Obj803FC0FC_f8C *f8C; \
    u8 p90[0x4]; \
    s32 f94; \
    u8 p98[0x110]; \
    s32 f1A8; \
    u8 p1AC[0x70]; \
    struct Obj803FC0FC_f21C *f21C; \
    u8 p220[0x24C]; \
    void *f46C;
typedef struct Obj803FC0FC { Obj803FC0FC_MEMBERS } Obj803FC0FC;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803FC0FC_f8C Obj803FC0FC_f8C;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj803FC0FC_f21C_f18 Obj803FC0FC_f21C_f18;
typedef struct Obj80406808_f1A8 Obj80406808_f1A8;
typedef struct Obj80406E20_f21C Obj80406E20_f21C;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Obj80406E20_f21C_f18 Obj80406E20_f21C_f18;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_80111234_entry T_fn_80111234_entry;
typedef struct T_fn_80111698_entry T_fn_80111698_entry;
#define Obj803FC0FC_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct Obj803FC0FC_f8C { Obj803FC0FC_f8C_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj803FC0FC_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803FC0FC_f21C_f18 { Obj803FC0FC_f21C_f18_MEMBERS };
#define Obj80406808_f1A8_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct Obj80406808_f1A8 { Obj80406808_f1A8_MEMBERS };
#define Obj80406E20_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj80406E20_f21C_f18 *f18; \
    void *f1C;
struct Obj80406E20_f21C { Obj80406E20_f21C_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Obj80406E20_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj80406E20_f21C_f18 { Obj80406E20_f21C_f18_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_80111234_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80111234_entry { T_fn_80111234_entry_MEMBERS };
#define T_fn_80111698_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80111698_entry { T_fn_80111698_entry_MEMBERS };
extern const f32 lbl_805727D0;
extern const f32 lbl_805727D4;
extern const f32 lbl_805727D8;

extern void *lbl_803FC0A8[];
extern void *lbl_803FC0FC[];

void fn_800F0240(void);
s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F0554(void);
void fn_801111F8(s32 arg0);
s32 fn_80111234(Obj803FC0FC *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_80111408(s32 arg0, s32 arg1);
void fn_80111698(Obj803FC0A8 *arg0);
s32 fn_801119A0(void *arg0, s32 arg1);
s32 fn_80111A18(void *arg0, s32 arg1);
void fn_80111A88(s32 arg0, s32 arg1);
void fn_80111A90(s32 arg0, s32 arg1);
void fn_80111A98(s32 arg0, s32 arg1);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_80192CA0();
extern void fn_80192CDC();
extern void fn_8019379C();
extern void fn_801937C8();
extern void fn_8019A3D0();
extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
extern void fn_801A5778();
extern void fn_801A57C0();
extern void fn_801A57C4();
extern void fn_801A789C();
extern void fn_801A78F0();
extern void fn_801A7A0C();
extern void fn_801A7B10();
extern void fn_801A7C78();
extern void fn_801A7E28();
extern void fn_801A8000();
extern void fn_801A80F4();
extern void fn_801A82DC();
extern void fn_801A8368();
extern void fn_801A8578();
extern void fn_801A86D4();
extern void fn_801A8AB8();
extern void fn_801A8D50();
extern void fn_801A8DE0();
extern void fn_801A8EBC();
extern void fn_801B2B30();
extern void fn_801B9138();
extern void fn_801BC388();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801C03C4();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FC0A8[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80111A18, (void *)fn_80111698, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80192CA0, (void *)0x00000000, (void *)0x00000000, (void *)fn_80111A98, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC };
void *lbl_803FC0FC[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801119A0, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801111F8, (void *)0x00000000, (void *)0x00000000, (void *)fn_80111A88, (void *)fn_800F0478, (void *)fn_80111A90, (void *)fn_80111408, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_80111234, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C };

extern T_lbl_8056FFBC *lbl_8056FFBC;

extern T_lbl_8056FFC8 *lbl_8056FFC8;

u32 fn_801B2D10(void *, s32);

void *fn_801B3700(void *, s32, s32, s32);
M2C_UNK fn_801C8D28(void *);

M2C_UNK fn_8039E270(void *, void *);

s32 fn_801B4334(s32, s32);

void *fn_8001787C(s32);
struct V4 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };

struct UnkSelection {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void v03(s32, s32); virtual void v04(); virtual void v05();
    virtual void v06(s32);
};
struct UnkSelectionOwner {
    u8 pad[0x14];
    UnkSelection selection;
};

M2C_UNK fn_801A47CC(s32);

M2C_UNK fn_801B3A84(s32, s32);

M2C_UNK fn_8036BD48(s32, s32, s32);

M2C_UNK fn_801A3E10(void *a);

s32 fn_8019F2E8(s32, s32, s32);

/* ---- moved from auto/text_8010F954.c (functions 0x801110B4-0x80111190: same original file) ---- */

void fn_801110B4(s32 arg0) {
s32 fn_801B4334(s32,s32);
extern T_lbl_8056FFBC *lbl_8056FFBC;
extern const s32 lbl_803BCD68[];
const s32 *p; u32 i; UnkSelectionOwner *obj; s32 found;
found = fn_8019F2E8(((s32)lbl_8056FFBC) + 0x64,0x1B58,0);
if (found != 0) {
obj = (UnkSelectionOwner *)fn_801B4334(found,0x186A0);
if (obj != NULL) {
p = lbl_803BCD68;
for(i=0;i<6;i++,p++) { obj->selection.v06(*p); }
if(arg0 != 0) { obj->selection.v03(lbl_803BCD68[(u32)(arg0-1)],1); }
}
}
}
/* ---- end of moved functions (pragma state balanced) ---- */

void *fn_80111190(Obj803FC0FC *arg0) {
 M2C_UNK fn_801A3E10(void *a);
 M2C_UNK fn_8036BD48(s32,s32,s32);
 
 s32 id;
 fn_801A3E10(arg0);
 id=arg0->f94;
 arg0->f10=lbl_803FC0FC;
 arg0->f34=((u8 *)lbl_803FC0FC)+0x38;
 if(id>=0x1B63) {if((s32)(u32)id<=0x1B64) fn_8036BD48(arg0->f1A8,2,1);}
 return arg0;
}

void fn_801111F8(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A47CC(s32);

    fn_801B3A84(arg0, 0x186A0);
    fn_801A47CC(arg0);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 fn_80111234(Obj803FC0FC *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    void *fn_8001787C(s32);
    void *fn_80111540(Obj803FC0A8 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    s32 value;
    u32 index;
    Obj803FC0FC_f21C *table;
    T_fn_80111234_entry *entry;
    Obj803FC0A8 *r;
    void *owner;
    void *pos;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    if (arg0->f94 >= 0x1B5F && arg0->f94 <= 0x1B60) {
        if (arg0->f8C->f4 == arg0 && lbl_8056FFBC->f10 != 2) {
            if ((u32)(arg1 - 5) <= 1 || arg1 == 3 || arg1 == 9) {
                if (fn_801B4334((s32)arg0, 0x186A0) == 0) {
                    if (arg0->f21C == 0) {
                        value = 0;
                    } else {
                        index = fn_801B2D10(arg0, 0x43);
                        table = arg0->f21C;
                        if (index >= table->f18->f8) {
                            entry = (T_fn_80111234_entry *)((unsigned char *)NULL);
                        } else {
                            entry = (T_fn_80111234_entry *)(table->f1C + index * 12);
                        }
                        if ((s32)entry != 0) {
                            if (entry->f9 == 0) {
                                value = 0;
                            } else {
                                value = entry->f4;
                            }
                        } else {
                            value = 0;
                        }
                    }
                    r = (Obj803FC0A8 *)fn_801B3700(arg0, value, 0x186A0, 1);
                    if ((s32)r != 0) {
                        owner = arg0->f46C;
                        if ((s32)owner != 0) {
                            fn_801C8D28(owner);
                            pos = (u8 *)owner + 0x150;
                        } else {
                            fn_801C8D28(arg0);
                            pos = (u8 *)arg0 + 0x150;
                        }
                        fn_8039E270((u8 *)r + 0x114, pos);
                        r->fE8 |= 2;
                    }
                }
            } else {
                fn_801B3A84((s32)arg0, 0x186A0);
            }
        } else {
            fn_801B3A84((s32)arg0, 0x186A0);
        }
    }
    if (arg1 == 0x15) {
        r = (Obj803FC0A8 *)fn_8001787C(0x84);
        if ((s32)r != 0) {
            r = (Obj803FC0A8 *)fn_80111540(r, arg0, arg1, arg2, arg3);
        }
        return (s32)r;
    }
    return 0;
}
#pragma global_optimizer reset

void fn_80111408(s32 arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(s32);
    void fn_80111450(s32);

    fn_801BC2B8(arg0);
    if (arg1 == 0) {
        fn_80111450(arg0);
    }
}

void fn_80111450(s32 arg0) {
    s32 fn_8019F2E8(s32, s32, s32);
    void fn_801110B4(s32);
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    s32 count;

    count = 0;
    if (fn_8019F2E8(((s32)lbl_8056FFBC) + 0x64, 0x1B5F, 0) != 0) {
        count = 1;
    }
    if (fn_8019F2E8(((s32)lbl_8056FFBC) + 0x64, 0x1B60, 0) != 0) {
        count += 1;
    }
    if (fn_8019F2E8(((s32)lbl_8056FFBC) + 0x64, 0x1B61, 0) != 0) {
        count += 1;
    }
    if (fn_8019F2E8(((s32)lbl_8056FFBC) + 0x64, 0x1B62, 0) != 0) {
        count += 1;
    }
    if (fn_8019F2E8(((s32)lbl_8056FFBC) + 0x64, 0x1B63, 0) != 0) {
        count += 1;
    }
    if (fn_8019F2E8(((s32)lbl_8056FFBC) + 0x64, 0x1B64, 0) != 0) {
        count += 1;
    }
    fn_801110B4(count);
}

void *fn_80111540(Obj803FC0A8 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK fn_80192BB8(void *);
    s32 fn_8019F2E8(s32, s32, s32);
    
    extern T_lbl_8056FFBC *lbl_8056FFBC;

    fn_80192BB8(arg0);
    arg0->f10 = lbl_803FC0A8;
    arg0->f34 = ((u8 *)lbl_803FC0A8) + 0x38;
    arg0->f74 = 0;
    arg0->f78 = lbl_805727D0;
    arg0->f7C = 0;
    arg0->f80 = 0;
    if (fn_8019F2E8(((s32)lbl_8056FFBC) + 0x64, 0x1B5F, 0) != 0) {
        arg0->f7C += 1;
    }
    if (fn_8019F2E8(((s32)lbl_8056FFBC) + 0x64, 0x1B60, 0) != 0) {
        arg0->f7C += 1;
    }
    if (fn_8019F2E8(((s32)lbl_8056FFBC) + 0x64, 0x1B61, 0) != 0) {
        arg0->f7C += 1;
    }
    if (fn_8019F2E8(((s32)lbl_8056FFBC) + 0x64, 0x1B62, 0) != 0) {
        arg0->f7C += 1;
    }
    if (fn_8019F2E8(((s32)lbl_8056FFBC) + 0x64, 0x1B63, 0) != 0) {
        arg0->f7C += 1;
    }
    if (fn_8019F2E8(((s32)lbl_8056FFBC) + 0x64, 0x1B64, 0) != 0) {
        arg0->f7C += 1;
    }
    arg0->f7C -= 1;
    return arg0;
}

void fn_80111698(Obj803FC0A8 *arg0) {
    s32 fn_8019F2E8(s32, s32, s32);
    s32 fn_801B3688(s32, s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    void fn_801110B4(s32);
    M2C_UNK fn_80192DD4(void *);
    M2C_UNK fn_801B3A84(s32, s32);
    u32 fn_800B4718(void *);
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    Obj80406808 *owner;
    Obj80406E20 *obj;
    Obj80406E20_f21C *table;
    T_fn_80111698_entry *entry;
    u32 index;
    s32 value;
    S801CBC9C *eff;
    s32 n;
    f32 dt;

    switch (arg0->f74) {
    case 0:
        if (arg0->f60 == 6) {
            if (arg0->f4 & 1) {
                owner = (Obj80406808 *)arg0->f4C;
                if ((((Obj80406808_f1A8 *)owner->f1A8)->f48 == 0 ? 1 : (s32)owner->fB0 & 0x80000000) == 0) {
                    break;
                }
                if (fn_801B3688((s32)owner, 4) == 0) {
                    break;
                }
            }
            obj = (Obj80406E20 *)(void *)fn_8019F2E8(((s32)lbl_8056FFBC) + 0x64, 0x1B58, 0);
            if (obj->f21C == NULL) {
                value = 0;
            } else {
                index = fn_801B2D10(obj, 0x43);
                table = (Obj80406E20_f21C *)obj->f21C;
                if (index >= table->f18->f8) {
                    entry = 0;
                } else {
                    entry = (T_fn_80111698_entry *)((u8 *)table->f1C + index * 12);
                }
                if (entry) {
                    if (entry->f9 <= 1) {
                        value = 0;
                    } else {
                        value = entry->f4 + 12;
                    }
                } else {
                    value = 0;
                }
            }
            eff = (S801CBC9C *)fn_801B3700(obj, value, 0x1ADB0, 0);
            fn_801C8D28(obj);
            fn_8039E270((u8 *)eff + 0x114, (u8 *)obj + 0x150);
            eff->fE8 |= 2;
            ((V4 *)((u8 *)fn_801B4334((s32)obj, 100000) + 0x14))->v03(1000, 1);
            fn_801A1818(0x50, 0, 1, -1, lbl_805727D0);
            arg0->f78 = lbl_805727D4;
            arg0->f74 += 1;
        } else {
            fn_80192DD4(arg0);
        }
        break;
    case 1:
        if (arg0->f78 > lbl_805727D0) {
            break;
        }
        fn_801110B4(arg0->f7C);
        arg0->f78 = lbl_805727D8;
        arg0->f74 += 1;
        break;
    case 2:
        if (arg0->f78 > lbl_805727D0) {
            break;
        }
        fn_801B3A84(fn_8019F2E8(((s32)lbl_8056FFBC) + 0x64, 0x1B58, 0), 0x1ADB0);
        arg0->f74 += 1;
    default:
        fn_80192DD4(arg0);
        break;
    }
    if (arg0->f80 == 0 && fn_801B4334((s32)arg0->f4C, 4) != 0) {
        obj = (Obj80406E20 *)(void *)fn_8019F2E8(((s32)lbl_8056FFBC) + 0x64, 0x1B58, 0);
        if (obj != NULL) {
            eff = (S801CBC9C *)(void *)fn_801B4334((s32)obj, 100000);
            n = fn_800B4718((u8 *)(void *)((Obj80406808 *)arg0->f4C)->f238 + 0x7AC);
            if (eff != NULL && n > 0) {
                arg0->f80 = 1;
                {
                    struct V6 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03() = 0; virtual void v04() = 0; virtual void v05() = 0; virtual void v06(s32) = 0; };
                    ((V6 *)((u8 *)eff + 0x14))->v06(n);
                }
            }
        }
    }
    if ((lbl_8056FFC8->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        dt = lbl_805727D0;
    } else {
        dt = lbl_8056FFC8->f50;
    }
    arg0->f78 -= dt;
}

s32 fn_801119A0(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32)arg0;
}

s32 fn_80111A18(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32)arg0;
}

void fn_80111A88(s32 arg0, s32 arg1) {
    M2C_UNK fn_801119A0(void *, s32);
    fn_801119A0((char *)arg0 - 0x34, arg1);
}

void fn_80111A90(s32 arg0, s32 arg1) {
    void fn_80111408(s32, s32);
    fn_80111408(arg0 - 0x34, arg1);
}

void fn_80111A98(s32 arg0, s32 arg1) {
    M2C_UNK fn_80111A18(void *, s32);
    fn_80111A18((char *)arg0 - 0x34, arg1);
}

void fn_80111AA0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80111B10(void *arg0);
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))fn_80111B10)(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_80111B10(void *arg0);

/* data (moved from auto_data/sdata2_805725B0.c) */
extern const f32 lbl_805727D0 = 0.0f;  /* 0x805727D0 */
extern const f32 lbl_805727D4 = 30.0f;  /* 0x805727D4 */
extern const f32 lbl_805727D8 = 70.0f;

/* data (moved from auto_data/rodata_803BC810.c) */
extern const s32 lbl_803BCD68[6] = { 1100, 1200, 1300, 1400, 1500, 1600 };

} /* extern "C" */
