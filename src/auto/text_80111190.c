/* Functions from 0x80111190 to 0x80111B10, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const f32 lbl_805727D0;
extern const f32 lbl_805727D4;
extern const f32 lbl_805727D8;

extern void *lbl_803FC0A8[];
extern void *lbl_803FC0FC[];

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

/* The pooled .rodata blob fn_8011EEE8 points four actor tables into. */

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
s32 fn_80111234(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_80111408(s32 arg0, s32 arg1);
void fn_80111698(void *arg0);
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

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

extern void *lbl_8056FFC8;

u32 fn_801B2D10(void *, s32);

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801C8D28(void *);

extern "C" M2C_UNK fn_8039E270(void *, void *);

extern "C" s32 fn_801B4334(s32, s32);
extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);
struct V4 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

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

extern "C" M2C_UNK fn_801A47CC(s32);

extern "C" M2C_UNK fn_801B3A84(s32, s32);

extern "C" M2C_UNK fn_8036BD48(s32, s32, s32);

#pragma cplusplus reset

M2C_UNK fn_801A3E10(void *a);

/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */

/* Slide the actor along +X and re-centre its Y/Z, then mark it dirty. */

s32 fn_8019F2E8(s32, s32, s32);

#pragma cplusplus on

/* ---- moved from auto/text_8010F954.c (functions 0x801110B4-0x80111190: same original file) ---- */

extern "C" void fn_801110B4(s32 arg0) {
s32 fn_801B4334(s32,s32);
extern s32 lbl_8056FFBC; extern const s32 lbl_803BCD68[];
const s32 *p; u32 i; UnkSelectionOwner *obj; s32 found;
found = fn_8019F2E8(lbl_8056FFBC + 0x64,0x1B58,0);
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
#pragma cplusplus reset

void *fn_80111190(void *arg0) {
 M2C_UNK fn_801A3E10();
 M2C_UNK fn_8036BD48(s32,s32,s32);
 
 s32 id;
 fn_801A3E10();
 id=M2C_FIELD(arg0,s32*,0x94);
 M2C_FIELD(arg0,void**,0x10)=((u8 *)lbl_803FC0FC);
 M2C_FIELD(arg0,void**,0x34)=((u8 *)lbl_803FC0FC)+0x38;
 if(id>=0x1B63) {if((s32)(u32)id<=0x1B64) fn_8036BD48(M2C_FIELD(arg0,s32*,0x1A8),2,1);}
 return arg0;
}

void fn_801111F8(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A47CC(s32);

    fn_801B3A84(arg0, 0x186A0);
    fn_801A47CC(arg0);
}

#pragma global_optimizer off

s32 fn_80111234(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern s32 lbl_8056FFBC;
    void *fn_8001787C(s32);
    void *fn_80111540();
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    s32 value;
    u32 index;
    void *table;
    u8 *entry;
    void *r;
    void *owner;
    void *pos;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x94) >= 0x1B5F && M2C_FIELD(arg0, s32 *, 0x94) <= 0x1B60) {
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0 && M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 2) {
            if ((u32)(arg1 - 5) <= 1 || arg1 == 3 || arg1 == 9) {
                if (fn_801B4334((s32)arg0, 0x186A0) == 0) {
                    if (M2C_FIELD(arg0, s32 *, 0x21C) == 0) {
                        value = 0;
                    } else {
                        index = fn_801B2D10(arg0, 0x43);
                        table = M2C_FIELD(arg0, void **, 0x21C);
                        if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) {
                            entry = NULL;
                        } else {
                            entry = M2C_FIELD(table, u8 **, 0x1C) + index * 12;
                        }
                        if ((s32)entry != 0) {
                            if (entry[9] == 0) {
                                value = 0;
                            } else {
                                value = M2C_FIELD(entry, s32 *, 4);
                            }
                        } else {
                            value = 0;
                        }
                    }
                    r = fn_801B3700(arg0, value, 0x186A0, 1);
                    if ((s32)r != 0) {
                        owner = M2C_FIELD(arg0, void **, 0x46C);
                        if ((s32)owner != 0) {
                            fn_801C8D28(owner);
                            pos = (u8 *)owner + 0x150;
                        } else {
                            fn_801C8D28(arg0);
                            pos = (u8 *)arg0 + 0x150;
                        }
                        fn_8039E270((u8 *)r + 0x114, pos);
                        M2C_FIELD(r, u32 *, 0xE8) |= 2;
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
        r = fn_8001787C(0x84);
        if ((s32)r != 0) {
            r = fn_80111540(r, arg0, arg1, arg2, arg3);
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

void fn_80111450(s32 arg0);
void fn_80111450(s32 arg0) {
    s32 fn_8019F2E8(s32, s32, s32);
    void fn_801110B4(s32);
    extern s32 lbl_8056FFBC;
    s32 count;

    count = 0;
    if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B5F, 0) != 0) {
        count = 1;
    }
    if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B60, 0) != 0) {
        count += 1;
    }
    if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B61, 0) != 0) {
        count += 1;
    }
    if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B62, 0) != 0) {
        count += 1;
    }
    if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B63, 0) != 0) {
        count += 1;
    }
    if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B64, 0) != 0) {
        count += 1;
    }
    fn_801110B4(count);
}

void * fn_80111540(void *arg0);
void *fn_80111540(void *arg0) {
    M2C_UNK fn_80192BB8(void *);
    s32 fn_8019F2E8(s32, s32, s32);
    
    extern s32 lbl_8056FFBC;

    fn_80192BB8(arg0);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803FC0A8);
    M2C_FIELD(arg0, void **, 0x34) = ((u8 *)lbl_803FC0A8) + 0x38;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, f32 *, 0x78) = lbl_805727D0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B5F, 0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x7C) += 1;
    }
    if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B60, 0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x7C) += 1;
    }
    if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B61, 0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x7C) += 1;
    }
    if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B62, 0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x7C) += 1;
    }
    if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B63, 0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x7C) += 1;
    }
    if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B64, 0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x7C) += 1;
    }
    M2C_FIELD(arg0, s32 *, 0x7C) -= 1;
    return arg0;
}

void fn_80111698(void *arg0) {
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
    extern s32 lbl_8056FFBC;
    void *owner;
    void *obj;
    void *table;
    void *entry;
    u32 index;
    s32 value;
    void *eff;
    s32 n;
    f32 dt;

    switch (M2C_FIELD(arg0, s32 *, 0x74)) {
    case 0:
        if (M2C_FIELD(arg0, s32 *, 0x60) == 6) {
            if (M2C_FIELD(arg0, u32 *, 4) & 1) {
                owner = M2C_FIELD(arg0, void **, 0x4C);
                if ((M2C_FIELD(M2C_FIELD(owner, void **, 0x1A8), s32 *, 0x48) == 0 ? 1 : M2C_FIELD(owner, s32 *, 0xB0) & 0x80000000) == 0) {
                    break;
                }
                if (fn_801B3688((s32)owner, 4) == 0) {
                    break;
                }
            }
            obj = (void *)fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B58, 0);
            if (M2C_FIELD(obj, void **, 0x21C) == NULL) {
                value = 0;
            } else {
                index = fn_801B2D10(obj, 0x43);
                table = M2C_FIELD(obj, void **, 0x21C);
                if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) {
                    entry = NULL;
                } else {
                    entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
                }
                if (entry) {
                    if (M2C_FIELD(entry, u8 *, 9) <= 1) {
                        value = 0;
                    } else {
                        value = M2C_FIELD(entry, s32 *, 4) + 12;
                    }
                } else {
                    value = 0;
                }
            }
            eff = fn_801B3700(obj, value, 0x1ADB0, 0);
            fn_801C8D28(obj);
            fn_8039E270((u8 *)eff + 0x114, (u8 *)obj + 0x150);
            M2C_FIELD(eff, u32 *, 0xE8) |= 2;
#pragma cplusplus on
            ((V4 *)((u8 *)fn_801B4334((s32)obj, 100000) + 0x14))->v03(1000, 1);
#pragma cplusplus reset
            fn_801A1818(0x50, 0, 1, -1, lbl_805727D0);
            M2C_FIELD(arg0, f32 *, 0x78) = lbl_805727D4;
            M2C_FIELD(arg0, s32 *, 0x74) += 1;
        } else {
            fn_80192DD4(arg0);
        }
        break;
    case 1:
        if (M2C_FIELD(arg0, f32 *, 0x78) > lbl_805727D0) {
            break;
        }
        fn_801110B4(M2C_FIELD(arg0, s32 *, 0x7C));
        M2C_FIELD(arg0, f32 *, 0x78) = lbl_805727D8;
        M2C_FIELD(arg0, s32 *, 0x74) += 1;
        break;
    case 2:
        if (M2C_FIELD(arg0, f32 *, 0x78) > lbl_805727D0) {
            break;
        }
        fn_801B3A84(fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B58, 0), 0x1ADB0);
        M2C_FIELD(arg0, s32 *, 0x74) += 1;
    default:
        fn_80192DD4(arg0);
        break;
    }
    if (M2C_FIELD(arg0, s32 *, 0x80) == 0 && fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 4) != 0) {
        obj = (void *)fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B58, 0);
        if (obj != NULL) {
            eff = (void *)fn_801B4334((s32)obj, 100000);
            n = fn_800B4718((u8 *)M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x238) + 0x7AC);
            if (eff != NULL && n > 0) {
                M2C_FIELD(arg0, s32 *, 0x80) = 1;
#pragma cplusplus on
                {
                    struct V6 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03() = 0; virtual void v04() = 0; virtual void v05() = 0; virtual void v06(s32) = 0; };
                    ((V6 *)((u8 *)eff + 0x14))->v06(n);
                }
#pragma cplusplus reset
            }
        }
    }
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        dt = lbl_805727D0;
    } else {
        dt = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    M2C_FIELD(arg0, f32 *, 0x78) -= dt;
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
    void *fn_80111B10();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_80111B10(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_80111B10(void *arg0);

/* data (moved from auto_data/sdata2_805725B0.c) */
const f32 lbl_805727D0 = 0.0f;  /* 0x805727D0 */
const f32 lbl_805727D4 = 30.0f;  /* 0x805727D4 */
const f32 lbl_805727D8 = 70.0f;

/* data (moved from auto_data/rodata_803BC810.c) */
const s32 lbl_803BCD68[6] = { 1100, 1200, 1300, 1400, 1500, 1600 };
