/* Functions from 0x80111B10 to 0x801125B8, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
#include "cls/Obj803EC3F8.h"
#include "cls/Obj80406E20.h"
#include "cls/S801CBC9C.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803FC2A0_f21C: object pointed to by Obj803FC2A0.f21C (pointee struct, s52) */
#define Obj803FC2A0_f21C_MEMBERS \
    u8 p0[0x18]; \
    void *f18; \
    u8 *f1C;
typedef struct Obj803FC2A0_f21C { Obj803FC2A0_f21C_MEMBERS } Obj803FC2A0_f21C;
/* Obj803FC2A0: vtable lbl_803FC2A0 (auto/text_80111B10.c) */
#define Obj803FC2A0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x84]; \
    void *f8C; \
    u8 p90[0x18C]; \
    struct Obj803FC2A0_f21C *f21C; \
    u8 p220[0x24C]; \
    void *f46C;
typedef struct Obj803FC2A0 { Obj803FC2A0_MEMBERS } Obj803FC2A0;
extern const f32 lbl_805727E0;
extern const f32 lbl_805727E4;

extern void *lbl_803FC1E0[];
extern void *lbl_803FC240[];
extern void *lbl_803FC2A0[];

s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0470(s32 arg0);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F0554(void);
void fn_800F0D20(void);
s32 fn_800F6B98(void);
void fn_800F6E6C(s32 arg0);
void fn_80111B54(s32 arg0);
s32 fn_80111B8C(Obj803FC2A0 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_80111D70(void *arg0, void *arg1);
void fn_80112010(Obj803FC240 *arg0);
void fn_8011225C(Obj803FC1E0 *arg0);
M2C_UNK fn_80112374(Obj803FC1E0 *arg0, s32 arg1);
s32 fn_801123D0(void *arg0, s32 arg1);
s32 fn_80112448(void *arg0, s32 arg1);
s32 fn_801124B8(void *arg0, s32 arg1);
void fn_80112528(s32 arg0, s32 arg1);
void fn_80112530(s32 arg0, s32 arg1);
void fn_80112538(s32 arg0, s32 arg1);
void fn_80112540(s32 arg0);
M2C_UNK fn_8018CC3C();
M2C_UNK fn_8018CD3C(void *);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_8018D578();
extern void fn_801965AC();
extern void fn_8019667C();
extern void fn_80196964();
extern void fn_80196A94();
extern void fn_80197718();
extern void fn_8019773C();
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
extern void fn_801BC2B8();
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
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FC1E0[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801124B8, (void *)fn_8011225C, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8018CC3C, (void *)0x00000000, (void *)0x00000000, (void *)fn_80112538, (void *)fn_8019A3D0, (void *)fn_80112540, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8018D578, (void *)fn_80112374 };
void *lbl_803FC240[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80112448, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_8019667C, (void *)fn_803ABC6C, (void *)fn_80196964, (void *)fn_803ABC74, (void *)fn_80196A94, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80112010, (void *)0x00000000, (void *)0x00000000, (void *)fn_80112530, (void *)fn_8019A3D0, (void *)fn_800F6E6C, (void *)fn_801965AC, (void *)fn_800F02DC, (void *)fn_80197718, (void *)fn_800F6B98, (void *)fn_8019773C };
void *lbl_803FC2A0[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801123D0, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80111B54, (void *)0x00000000, (void *)0x00000000, (void *)fn_80112528, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_80111B8C, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_80111D70, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

extern void *lbl_8056FFC8;

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

u32 fn_801B2D10(void *, s32);

void fn_8018CEA4();

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801C8D28(void *);

extern "C" M2C_UNK fn_8039E270(void *, void *);

extern "C" s32 fn_801B4334(s32, s32);
extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);

extern "C" M2C_UNK fn_801A47CC(s32);

extern "C" M2C_UNK fn_801B3A84(s32, s32);

#pragma cplusplus reset

M2C_UNK fn_801A3E10(void *a);

M2C_UNK fn_801B3040(void *, s32, s32);

void *fn_80111B10(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FC2A0);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FC2A0) + 0x38;
    return arg0;
}

void fn_80111B54(s32 arg0) {
    M2C_UNK fn_801A47CC(s32);
    M2C_UNK fn_801B3A84(s32, M2C_UNK);

    fn_801B3A84(arg0, 0x2712);
    fn_801A47CC(arg0);
}

s32 fn_80111B8C(Obj803FC2A0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80111D88();
    void *fn_80112058();
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    s32 fn_801B4334(s32, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    extern s32 lbl_8056FFBC;
    void *p;
    S801CBC9C *eff;
    Obj803FC2A0_f21C *tbl;
    u8 *ent;
    u8 *pos;
    u32 idx;
    s32 val;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    if (M2C_FIELD(arg0->f8C, void **, 4) == arg0 &&
        M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32)(arg1 - 5) <= 1 || arg1 == 3 || arg1 == 9) {
            if (fn_801B4334((s32)arg0, 0x2712) == 0) {
                if (arg0->f21C == NULL) {
                    val = 0;
                } else {
                    idx = fn_801B2D10(arg0, 0x44);
                    tbl = arg0->f21C;
                    if (idx >= M2C_FIELD(tbl->f18, u32 *, 8)) {
                        ent = NULL;
                    } else {
                        ent = tbl->f1C + idx * 0xC;
                    }
                    if (ent != NULL) {
                        if (ent[9] == 0) {
                            val = 0;
                        } else {
                            val = M2C_FIELD(ent, s32 *, 4);
                        }
                    } else {
                        val = 0;
                    }
                }
                eff = fn_801B3700(arg0, val, 0x2712, 1);
                if (eff != NULL) {
                    p = arg0->f46C;
                    if (p != NULL) {
                        fn_801C8D28(p);
                        pos = (u8 *)p + 0x150;
                    } else {
                        fn_801C8D28(arg0);
                        pos = (u8 *)arg0 + 0x150;
                    }
                    fn_8039E270((u8 *)eff + 0x114, pos);
                    eff->fE8 |= 2;
                }
            }
        } else {
            fn_801B3A84((s32)arg0, 0x2712);
        }
    } else {
        fn_801B3A84((s32)arg0, 0x2712);
    }
    switch (arg1) {
    case 9:
        p = fn_8001787C(0x70);
        if (p) p = fn_80111D88(p, arg0, arg1, arg2, arg3);
        return (s32)p;
    case 14:
        p = fn_8001787C(0x90);
        if (p) p = fn_80112058(p, arg0, arg1, arg2, arg3);
        return (s32)p;
    }
    return 0;
}

s32 fn_80111D70(void *arg0, void *arg1) {
    s32 fn_801A7E28();

    if (M2C_FIELD(arg1, u32 *, 0x454) == 1) {
        return fn_801A7E28();
    }
    return 0;
}

void * fn_80111D88(Obj803FC240 *arg0);
void *fn_80111D88(Obj803FC240 *arg0) {
    M2C_UNK fn_801963BC(void *);
    M2C_UNK fn_803A1240(void *, void *, void *);
    M2C_UNK fn_80371F58(void *, void *);
    M2C_UNK fn_8039E29C(void *);
    M2C_UNK fn_8039EA48(void *, void *, s32, s32, s32);
    M2C_UNK fn_8039E270(void *, void *);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801C8D28(void *);
    
    extern s32 lbl_8056FFBC;
    u8 matrix[0x30];
    s32 angles[4];
    f32 vec[4];
    UnkVec4_1045 copy, delta;
    S801CBC9C *p;
    Obj80406808 *obj;
    Obj80406808 *owner;
    void *cam;
    Obj803EC3F8 *table;
    void *entry;
    void *other;
    void *src;
    u32 index;
    s32 value;

    fn_801963BC(arg0);
    arg0->f10 = ((u8 *)lbl_803FC240);
    arg0->f34 = ((u8 *)lbl_803FC240) + 0x38;
    cam = M2C_FIELD(lbl_8056FFBC, void **, 0xBB4);
    fn_803A1240(&delta, (u8 *) cam + 0xBC, (u8 *) (void *)((Obj80406808 *)arg0->f4C)->f46C + 0xBC);
    copy = delta;
    vec[0] = copy.x;
    vec[1] = copy.y;
    vec[2] = copy.z;
    vec[3] = copy.w;
    fn_80371F58(angles, vec);
    angles[0] = 0;
    angles[2] = 0;
    fn_801C8D28(cam);
    fn_8039E270(matrix, (u8 *) cam + 0x150);
    fn_8039E29C(matrix);
    fn_8039EA48(matrix, matrix, angles[0], angles[1], angles[2]);
    fn_801B3A84((s32)arg0->f4C, 0x2A94);
    fn_801B3A84((s32)arg0->f4C, 0x2710);
    obj = arg0->f4C;
    if (obj->f21C == NULL) {
        value = 0;
    } else {
        index = fn_801B2D10(obj, 0x28);
        table = obj->f21C;
        if (index >= M2C_FIELD(table->f18, u32 *, 8)) {
            entry = NULL;
        } else {
            entry = (u8 *) (void *)table->f1C + index * 12;
        }
        if (entry != NULL) {
            if (M2C_FIELD(entry, u8 *, 9) == 0) {
                value = 0;
            } else {
                value = M2C_FIELD(entry, s32 *, 4);
            }
        } else {
            value = 0;
        }
    }
    p = fn_801B3700(arg0->f4C, value, 0x2710, 0);
    fn_8039E270((u8 *) p + 0x114, matrix);
    p->fE8 |= 0x22;
    obj = arg0->f4C;
    if (obj->f21C == NULL) {
        value = 0;
    } else {
        index = fn_801B2D10(obj, 0x2A);
        table = obj->f21C;
        if (index >= M2C_FIELD(table->f18, u32 *, 8)) {
            entry = NULL;
        } else {
            entry = (u8 *) (void *)table->f1C + index * 12;
        }
        if (entry != NULL) {
            if (M2C_FIELD(entry, u8 *, 9) == 0) {
                value = 0;
            } else {
                value = M2C_FIELD(entry, s32 *, 4);
            }
        } else {
            value = 0;
        }
    }
    p = fn_801B3700(arg0->f4C, value, 0x2711, 0);
    owner = arg0->f4C;
    other = (void *)owner->f46C;
    if (other != NULL) {
        fn_801C8D28(other);
        src = (u8 *) other + 0x150;
    } else {
        fn_801C8D28(owner);
        src = (u8 *) owner + 0x150;
    }
    fn_8039E270((u8 *) p + 0x114, src);
    p->fE8 |= 0x22;
    return arg0;
}

void fn_80112010(Obj803FC240 *arg0) {
    M2C_UNK fn_80196500(void *);
    M2C_UNK fn_801B3A84(s32, M2C_UNK);

    fn_801B3A84((s32)arg0->f4C, 0x2710);
    fn_801B3A84((s32)arg0->f4C, 0x2711);
    fn_80196500(arg0);
}

void * fn_80112058(Obj803FC1E0 *arg0);
void *fn_80112058(Obj803FC1E0 *arg0) {
 M2C_UNK fn_8018C9F0(void *);
 struct { void **p; } items;
 struct { s32 n; } count;
 u32 i;
 fn_8018C9F0(arg0);
 arg0->f10 = ((u8 *)lbl_803FC1E0);
 arg0->f34 = ((u8 *)lbl_803FC1E0) + 0x38;
 arg0->f88 = 0;
 arg0->f8C = lbl_805727E0;
 i = 0;
 items.p = (void **)((u8 *)lbl_8056FFBC + 0xBB4);
 count.n = M2C_FIELD(lbl_8056FFBC, s32 *, 0xBB0);
 for (; i < (u32)count.n; i++) {
 void *item;
 M2C_FIELD(items.p[i], s32 *, 0xEC) = 0;
 item = items.p[i];
 M2C_FIELD(item, u32 *, 0xA4) |= 0x02000000;
 M2C_FIELD(item, u32 *, 0xB0) |= 0x40;
 }
 return arg0;
}

void fn_8011225C(Obj803FC1E0 *arg0) {
 u32 fn_801B2D10(void *, s32);
 M2C_UNK fn_801C0370(s32);
 M2C_UNK fn_8036AEF4(s32, s32);
 f32 dt;
 u32 index;
 Obj80406808 *obj; Obj803EC3F8 *table; void *entry; void *value;
 fn_8018CEA4();
 if (!(arg0->f4&0x40000000)) {
 if (arg0->f88==1 && !(arg0->f8C<lbl_805727E4)) {
 obj=arg0->f4C;
 if (!obj->f21C) entry=0;
 else {
 index=fn_801B2D10(obj,0x43);
 table=obj->f21C;
 if (index>=M2C_FIELD(table->f18, u32*, 8)) entry=0;
 else entry=(u8*)(void *)table->f1C+index*12;
 }
 value = M2C_FIELD(entry,u8*,8) == 0 ? 0 : M2C_FIELD(entry,void**,0);
 fn_8036AEF4(((Obj80406E20 *)arg0->f4C)->f1A8,M2C_FIELD(value,s32*,4));
 fn_801C0370((s32)arg0->f4C);
 arg0->f88++;
 }
 if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000) dt=lbl_805727E0;
 else dt=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
 arg0->f8C+=dt;
 }
}

M2C_UNK fn_80112374(Obj803FC1E0 *arg0, s32 arg1) {
    M2C_UNK fn_801B3040(void *, s32, s32);
    s32 fn_801B4334(s32, s32);
    void *fn_801B437C(s32);

    if (arg1 == 0x2C) {
        fn_801B4334((s32)arg0->f4C, 0x16);
        fn_801B3040(fn_801B437C(M2C_FIELD(arg0, s32 *, 0x4C)), ((Obj80406808 *)arg0->f4C)->f90, -1);
        arg0->f8C = lbl_805727E0;
    }
}

s32 fn_801123D0(void *arg0, s32 arg1) {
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

s32 fn_80112448(void *arg0, s32 arg1) {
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

s32 fn_801124B8(void *arg0, s32 arg1) {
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

void fn_80112528(s32 arg0, s32 arg1) {
    M2C_UNK fn_801123D0(void *, s32);
    fn_801123D0((char *)arg0 - 0x34, arg1);
}

void fn_80112530(s32 arg0, s32 arg1) {
    M2C_UNK fn_80112448(void *, s32);
    fn_80112448((char *)arg0 - 0x34, arg1);
}

void fn_80112538(s32 arg0, s32 arg1) {
    M2C_UNK fn_801124B8(void *, s32);
    fn_801124B8((char *)arg0 - 0x34, arg1);
}

void fn_80112540(s32 arg0) {
    M2C_UNK fn_80112374();
    fn_80112374(arg0 - 0x34);
}

void fn_80112548(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801125B8();
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4DC);
    if (temp_r3 != NULL) {
        fn_801125B8(temp_r3, arg0, arg1, arg2, arg3);
    }
}

M2C_UNK fn_801125B8(void *arg0);

M2C_UNK fn_8036AEF4(s32, s32);

void *fn_801B437C(s32 a);

/* data (moved from auto_data/sdata2_805725B0.c) */
const f32 lbl_805727E0 = 0.0f;  /* 0x805727E0 */
const f32 lbl_805727E4 = 320.0f;  /* 0x805727E4 */
