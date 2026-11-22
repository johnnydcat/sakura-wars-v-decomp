/* Functions from 0x8010EEB8 to 0x8010F954, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern void *lbl_803FBCE8[];
extern void *lbl_803FBD40[];
extern void *lbl_803FBDA0[];
extern void *lbl_803FBE00[];

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

/* The pooled .rodata blob fn_8011EEE8 points four actor tables into. */

void fn_800F0240(void);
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
void fn_8010EEFC(s32 arg0);
s32 fn_8010EF38(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_8010F3F0(void *arg0);
void fn_8010F488(void *arg0);
void fn_8010F4D8(void *arg0);
void fn_8010F5C4(void *arg0, s32 arg1);
s32 fn_8010F6F4(void *arg0, s32 arg1);
M2C_UNK fn_8010F76C(void *arg0, s32 arg1);
M2C_UNK fn_8010F7DC(void *arg0, s32 arg1);
s32 fn_8010F84C(void *arg0, s32 arg1);
void fn_8010F8BC(s32 arg0, s32 arg1);
void fn_8010F8C4(s32 arg0);
void fn_8010F8CC(s32 arg0);
void fn_8010F8D4(s32 arg0, s32 arg1);
void fn_8010F8DC(s32 arg0, s32 arg1);
M2C_UNK fn_8018CC3C();
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_8018D578();
extern void fn_80192CA0();
extern void fn_80192CDC();
extern void fn_80192DD4();
extern void fn_8019379C();
extern void fn_801937C8();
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
void *lbl_803FBCE8[0x16] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8010F84C, (void *)fn_80192DD4, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80192CA0, (void *)0x00000000, (void *)0x00000000, (void *)fn_8010F8DC, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC, (void *)0x00000000 };
void *lbl_803FBD40[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8010F7DC, (void *)fn_8010F4D8, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8018CC3C, (void *)0x00000000, (void *)0x00000000, (void *)fn_8010F8CC, (void *)fn_8019A3D0, (void *)fn_8010F8D4, (void *)fn_8010F488, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8018D578, (void *)fn_8010F5C4 };
void *lbl_803FBDA0[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8010F76C, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_8019667C, (void *)fn_803ABC6C, (void *)fn_80196964, (void *)fn_803ABC74, (void *)fn_80196A94, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8010F3F0, (void *)0x00000000, (void *)0x00000000, (void *)fn_8010F8C4, (void *)fn_8019A3D0, (void *)fn_800F6E6C, (void *)fn_801965AC, (void *)fn_800F02DC, (void *)fn_80197718, (void *)fn_800F6B98, (void *)fn_8019773C };
void *lbl_803FBE00[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8010F6F4, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8010EEFC, (void *)0x00000000, (void *)0x00000000, (void *)fn_8010F8BC, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_8010EF38, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

void fn_8039E528();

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

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

extern "C" M2C_UNK fn_801A47CC(s32);

extern "C" M2C_UNK fn_801B28A4(s32);

extern "C" M2C_UNK fn_8018CD3C(void *);

extern "C" M2C_UNK fn_801B3A84(s32, s32);

#pragma cplusplus reset

M2C_UNK fn_801A3E10(void *a);
M2C_UNK fn_8039E338(void *a, void *b, void *c);

/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */

/* Slide the actor along +X and re-centre its Y/Z, then mark it dirty. */

const s32 lbl_803BCA40[];

typedef struct {
    s32 id;
    u8 data[0x10];
    s32 val;
} Entry_803BCC20;

/* ---- moved from auto/text_8010C708.c (functions 0x8010EDAC-0x8010EEB8: same original file) ---- */

const void *fn_8010EDAC(s32 arg0) {
    extern const Entry_803BCC20 lbl_803BCC20[6];
    extern const u8 lbl_803C4918[];
    const Entry_803BCC20 *p = (const void *) lbl_803BCC20;

    if (p[0].id == arg0) {
        return p[0].data;
    }
    if (p[1].id == arg0) {
        return p[1].data;
    }
    if (p[2].id == arg0) {
        return p[2].data;
    }
    if (p[3].id == arg0) {
        return p[3].data;
    }
    if (p[4].id == arg0) {
        return p[4].data;
    }
    if (p[5].id == arg0) {
        return p[5].data;
    }
    return lbl_803C4918;
}

s32 fn_8010EE34(s32 arg0) {
    extern const Entry_803BCC20 lbl_803BCC20[6];
    const Entry_803BCC20 *p = (const void *) lbl_803BCC20;

    if (p[0].id == arg0) {
        return p[0].val;
    }
    if (p[1].id == arg0) {
        return p[1].val;
    }
    if (p[2].id == arg0) {
        return p[2].val;
    }
    if (p[3].id == arg0) {
        return p[3].val;
    }
    if (p[4].id == arg0) {
        return p[4].val;
    }
    if (p[5].id == arg0) {
        return p[5].val;
    }
    return -1;
}
/* ---- end of moved functions ---- */

void *fn_8010EEB8(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FBE00);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FBE00) + 0x38;
    return arg0;
}

void fn_8010EEFC(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A47CC(s32);

    fn_801B3A84(arg0, 0x186A2);
    fn_801A47CC(arg0);
}

s32 fn_8010EF38(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8010F15C();
    void *fn_8010F444();
    void *fn_8010F6A4();
    typedef void *(*CtorFn)(void *, void *, s32, s32, s32);
    void *p;
    void *eff;
    void *tbl;
    u8 *ent;
    u8 *pos;
    u32 idx;
    s32 val;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0 &&
        M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32)(arg1 - 5) <= 1 || arg1 == 3 || arg1 == 9) {
            if (fn_801B4334((s32)arg0, 0x186A2) == 0) {
                if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                    val = 0;
                } else {
                    idx = fn_801B2D10(arg0, 0x44);
                    tbl = M2C_FIELD(arg0, void **, 0x21C);
                    if (idx >= M2C_FIELD(M2C_FIELD(tbl, void **, 0x18), u32 *, 8)) {
                        ent = (u8 *)NULL;
                    } else {
                        ent = M2C_FIELD(tbl, u8 **, 0x1C) + idx * 0xC;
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
                eff = fn_801B3700(arg0, val, 0x186A2, 1);
                if (eff != NULL) {
                    p = M2C_FIELD(arg0, void **, 0x46C);
                    if (p != NULL) {
                        fn_801C8D28(p);
                        pos = (u8 *)p + 0x150;
                    } else {
                        fn_801C8D28(arg0);
                        pos = (u8 *)arg0 + 0x150;
                    }
                    fn_8039E270((u8 *)eff + 0x114, pos);
                    M2C_FIELD(eff, u32 *, 0xE8) |= 2;
                }
            }
        } else {
            fn_801B3A84((s32)arg0, 0x186A2);
        }
    } else {
        fn_801B3A84((s32)arg0, 0x186A2);
    }
    switch (arg1) {
    case 9:
        p = fn_8001787C(0x70);
        if (p) p = ((CtorFn)fn_8010F15C)(p, arg0, arg1, arg2, arg3);
        return (s32)p;
    case 14:
        p = fn_8001787C(0x88);
        if (p) p = ((CtorFn)fn_8010F444)(p, arg0, arg1, arg2, arg3);
        return (s32)p;
    case 21:
        p = fn_8001787C(0x74);
        if (p) p = ((CtorFn)fn_8010F6A4)(p, arg0, arg1, arg2, arg3);
        return (s32)p;
    }
    return 0;
}

void * fn_8010F15C(void *arg0);
void *fn_8010F15C(void *arg0) {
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
    void *p;
    void *obj;
    void *owner;
    void *cam;
    void *table;
    void *entry;
    void *other;
    void *src;
    u32 index;
    s32 value;

    fn_801963BC(arg0);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803FBDA0);
    M2C_FIELD(arg0, void **, 0x34) = ((u8 *)lbl_803FBDA0) + 0x38;
    cam = M2C_FIELD(lbl_8056FFBC, void **, 0xBB4);
    fn_803A1240(&delta, (u8 *) cam + 0xBC, (u8 *) M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C) + 0xBC);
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
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2A94);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x186A0);
    obj = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(obj, void **, 0x21C) == NULL) {
        value = 0;
    } else {
        index = fn_801B2D10(obj, 0x28);
        table = M2C_FIELD(obj, void **, 0x21C);
        if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) {
            entry = NULL;
        } else {
            entry = (u8 *) M2C_FIELD(table, void **, 0x1C) + index * 12;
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
    p = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), value, 0x186A0, 0);
    fn_8039E270((u8 *) p + 0x114, matrix);
    M2C_FIELD(p, u32 *, 0xE8) |= 0x22;
    obj = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(obj, void **, 0x21C) == NULL) {
        value = 0;
    } else {
        index = fn_801B2D10(obj, 0x2A);
        table = M2C_FIELD(obj, void **, 0x21C);
        if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) {
            entry = NULL;
        } else {
            entry = (u8 *) M2C_FIELD(table, void **, 0x1C) + index * 12;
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
    p = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), value, 0x186A1, 0);
    owner = M2C_FIELD(arg0, void **, 0x4C);
    other = M2C_FIELD(owner, void **, 0x46C);
    if (other != NULL) {
        fn_801C8D28(other);
        src = (u8 *) other + 0x150;
    } else {
        fn_801C8D28(owner);
        src = (u8 *) owner + 0x150;
    }
    fn_8039E270((u8 *) p + 0x114, src);
    M2C_FIELD(p, u32 *, 0xE8) |= 0x22;
    return arg0;
}

void fn_8010F3F0(void *arg0) {
    M2C_UNK fn_80196500(void *);
    M2C_UNK fn_801B3A84(s32, M2C_UNK);

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x186A0);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x186A1);
    fn_80196500(arg0);
}

void * fn_8010F444(void *arg0);
void *fn_8010F444(void *arg0) {
    M2C_UNK fn_8018C9F0();
    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FBD40);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FBD40) + 0x38;
    return arg0;
}

void fn_8010F488(void *arg0) {
    s32 var_r3;
    M2C_UNK fn_8019F2E8(s32, s32, M2C_UNK, s32);
    M2C_UNK fn_801B28A4(s32);
    extern s32 lbl_8056FFBC;

    var_r3 = fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B65, 0, lbl_8056FFBC);
    if (var_r3 != 0) {
        fn_801B28A4(var_r3);
    }
    fn_8018CD3C(arg0);
}

void fn_8010F4D8(void *arg0) {
M2C_UNK fn_801C8D28(void *);
M2C_UNK fn_8039E338();
extern s32 lbl_8056FFBC;
f32 matrix[12];
f32 vector[4];
void *actor;
void *dest;
void *child;
const void *id;
void *src;
fn_8018CEA4(arg0);
if (!(M2C_FIELD(arg0,u32 *,4) & 0x40000000)) {
dest=M2C_FIELD(lbl_8056FFBC,void **,0xBB4);
if (dest) {
id=fn_8010EDAC(M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0x94));
actor=M2C_FIELD(arg0,void **,0x4C);
child=M2C_FIELD(actor,void **,0x46C);
if(child) {fn_801C8D28(child);src=(u8 *)child+0x150;}
else {fn_801C8D28(actor);src=(u8 *)actor+0x150;}
fn_8039E338(matrix,src,id);
fn_8039E528(vector,matrix);
M2C_FIELD(dest,f32 *,0xBC)=vector[0];
M2C_FIELD(dest,f32 *,0xC0)=vector[1];
M2C_FIELD(dest,f32 *,0xC4)=vector[2];
M2C_FIELD(dest,f32 *,0xC8)=vector[3];
M2C_FIELD(dest,u32 *,0xA4)|=0x2000000;
M2C_FIELD(dest,u32 *,0xB0)|=0x40;
}
}
}

void fn_8010F5C4(void *arg0, s32 arg1) {
    M2C_UNK fn_8019F2E8();
    u32 fn_801B2D10(void *, s32);
    M2C_UNK fn_801B27DC(void *, s32);
    void *owner;
    void *obj;
    s32 idx;
    void *entry;
    void *var;

    idx = arg1 - 0x2C;
    if ((u32) idx > 2) {
        return;
    }
    obj = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B65, 0);
    if (obj == NULL) {
        return;
    }
    owner = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(owner, void **, 0x21C) == NULL) {
        entry = NULL;
    } else {
        u32 n = fn_801B2D10(owner, 0x43);
        void *table = M2C_FIELD(owner, void **, 0x21C);
        if (n >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) {
            entry = NULL;
        } else {
            entry = (u8 *) M2C_FIELD(table, void **, 0x1C) + n * 0xC;
        }
    }
    if ((u8) idx >= M2C_FIELD(entry, u8 *, 8)) {
        var = NULL;
    } else {
        var = (u8 *) M2C_FIELD(entry, void **, 0) + (u8) idx * 0x28;
    }
    fn_801B27DC(obj, M2C_FIELD(var, s32 *, 4));
}

void * fn_8010F6A4(void *arg0);
void *fn_8010F6A4(void *arg0) {
    M2C_UNK fn_80192BB8(void *);
    M2C_UNK fn_8010EE34(s32);

    fn_80192BB8(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_803FBCE8);
    M2C_FIELD(arg0, u8 **, 0x34) = ((u8 *)lbl_803FBCE8) + 0x38;
    fn_8010EE34(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94));
    return arg0;
}

s32 fn_8010F6F4(void *arg0, s32 arg1) {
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

M2C_UNK fn_8010F76C(void *arg0, s32 arg1) {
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
    return (M2C_UNK) arg0;
}

M2C_UNK fn_8010F7DC(void *arg0, s32 arg1) {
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
    return (M2C_UNK) arg0;
}

s32 fn_8010F84C(void *arg0, s32 arg1) {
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

void fn_8010F8BC(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010F6F4(void *, s32);
    fn_8010F6F4((char *)arg0 - 0x34, arg1);
}

void fn_8010F8C4(s32 arg0) {
    M2C_UNK fn_8010F76C();
    fn_8010F76C(arg0 - 0x34);
}

void fn_8010F8CC(s32 arg0) {
    M2C_UNK fn_8010F7DC();
    fn_8010F7DC(arg0 - 0x34);
}

void fn_8010F8D4(s32 arg0, s32 arg1) {
    void fn_8010F5C4(void *, s32);
    fn_8010F5C4((void *)(arg0 - 0x34), arg1);
}

void fn_8010F8DC(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010F84C(void *, s32);
    fn_8010F84C((char *)arg0 - 0x34, arg1);
}

void fn_8010F8E4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8010F954();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_8010F954(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_8010F954(void *arg0);

/* s32 fn_8019F2E8(s32, s32, s32); */

/* M2C_UNK fn_801C19C8(void *, s32); */

/* s32 fn_8019F2E8(s32,s32,s32); */

/* data (moved from auto_data/rodata_803BC810.c) */
const Entry_803BCC20 lbl_803BCC20[6] = { { 7004, { 195, 176, 163, 215, 195, 14, 76, 205, 67, 122, 179, 51, 0, 0, 0, 0 }, 92 }, { 7005, { 195, 225, 0, 0, 195, 47, 0, 0, 64, 64, 0, 0, 0, 0, 0, 0 }, 93 }, { 7006, { 194, 254, 143, 92, 195, 89, 40, 246, 67, 164, 192, 0, 0, 0, 0, 0 }, 94 }, { 7001, { 67, 177, 34, 143, 195, 14, 76, 205, 67, 122, 179, 51, 0, 0, 0, 0 }, 89 }, { 7002, { 67, 225, 0, 0, 195, 47, 0, 0, 190, 153, 153, 154, 0, 0, 0, 0 }, 90 }, { 7003, { 66, 239, 46, 20, 195, 89, 40, 246, 67, 166, 47, 92, 0, 0, 0, 0 }, 91 } };
