/* Functions from 0x8012D81C to 0x8012DE60, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803FEBD8.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj804070A8.h"
#include "cls/S801B3630.h"
#include "cls/Obj80406E20.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803FEC88_f4C_f21C_f18: object pointed to by Obj803FEC88_f4C_f21C.f18 (pointee struct, s52) */
#define Obj803FEC88_f4C_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
typedef struct Obj803FEC88_f4C_f21C_f18 { Obj803FEC88_f4C_f21C_f18_MEMBERS } Obj803FEC88_f4C_f21C_f18;
/* Obj803FEC88_f4C_f21C: object pointed to by Obj803FEC88_f4C.f21C (pointee struct, s52); merged with 1 other struct of this unit with a compatible layout (s52) */
#define Obj803FEC88_f4C_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803FEC88_f4C_f21C_f18 *f18; \
    void *f1C;
typedef struct Obj803FEC88_f4C_f21C { Obj803FEC88_f4C_f21C_MEMBERS } Obj803FEC88_f4C_f21C;
/* Obj803FEC88_f4C: object pointed to by Obj803FEC88.f4C (pointee struct, s52) */
#define Obj803FEC88_f4C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x188]; \
    struct Obj803FEC88_f4C_f21C *f21C;
typedef struct Obj803FEC88_f4C { Obj803FEC88_f4C_MEMBERS } Obj803FEC88_f4C;
/* S_SelValue8013AC4C_8012D81C: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_8012D81C_MEMBERS \
    u8 p0[0x21C]; \
    struct Obj803FEC88_f4C_f21C *f21C;
typedef struct S_SelValue8013AC4C_8012D81C { S_SelValue8013AC4C_8012D81C_MEMBERS } S_SelValue8013AC4C_8012D81C;
/* S8012DBA8: first parameter of fn_8012DBA8 */
#define S8012DBA8_MEMBERS \
    u8 p0[0xF0]; \
    s32 fF0;
typedef struct S8012DBA8 { S8012DBA8_MEMBERS } S8012DBA8;
/* Obj803FEC34: vtable lbl_803FEC34 (auto/text_8012D81C.c) */
#define Obj803FEC34_MEMBERS
typedef struct Obj803FEC34 { u8 unused; } Obj803FEC34;
/* Obj803FEC88: vtable lbl_803FEC88 (auto/text_8012D81C.c) */
#define Obj803FEC88_MEMBERS \
    u8 p0[0x4C]; \
    struct Obj803FEC88_f4C *f4C;
typedef struct Obj803FEC88 { Obj803FEC88_MEMBERS } Obj803FEC88;
/* Obj803FECE8: vtable lbl_803FECE8 (auto/text_8012D81C.c) */
#define Obj803FECE8_MEMBERS
typedef struct Obj803FECE8 { u8 unused; } Obj803FECE8;

extern void *lbl_803FEBD8[];
extern void *lbl_803FEC34[];
extern void *lbl_803FEC88[];
extern void *lbl_803FECE8[];
M2C_UNK fn_801C19C8(void *, s32);

void fn_800F0240(void);
s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0470(s32 arg0);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
void fn_800F0D20(void);
s32 fn_800F453C(void);
void * fn_8012D860(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void * fn_8012D934(s32 arg0);
void fn_8012D9DC(Obj803FEC88 *arg0);
void fn_8012DA58(Obj803FEC88 *arg0);
void fn_8012DA98(Obj803FEC88 *arg0, s32 arg1);
s32 fn_8012DBE8(void *arg0, void *arg1, s32 arg2);
M2C_UNK fn_8012DC04(void *arg0, s32 arg1);
M2C_UNK fn_8012DC7C(void *arg0, s32 arg1);
M2C_UNK fn_8012DCEC(void *arg0, s32 arg1);
M2C_UNK fn_8012DD5C(s32 arg0, s32 arg1);
void fn_8012DDC8(s32 arg0, s32 arg1);
void fn_8012DDD0(s32 arg0, s32 arg1);
void fn_8012DDD8(s32 arg0, s32 arg1);
void fn_8012DDE0(s32 arg0, s32 arg1);
void fn_8012DDE8(s32 arg0, s32 arg1);
void fn_8018CEA4();
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_801B7410(void *);
s32 fn_801C8110(void *, s32);
M2C_UNK fn_803ABC68(void *);
extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_8018D578();
extern void fn_80192CA0();
extern void fn_80192CDC();
extern void fn_80192DD4();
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
extern void fn_801C6278();
extern void fn_801C6308();
extern void fn_801C6584();
extern void fn_801C659C();
extern void fn_801C8284();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FEBD8[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8012DD5C, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801C6308, (void *)fn_803ABC6C, (void *)fn_801C6584, (void *)fn_803ABC74, (void *)fn_801C659C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801C6278, (void *)0x00000000, (void *)0x00000000, (void *)fn_8012DDE8, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_800F453C, (void *)fn_801C8110, (void *)fn_801C8284, (void *)fn_8012DBE8 };
void *lbl_803FEC34[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8012DCEC, (void *)fn_80192DD4, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80192CA0, (void *)0x00000000, (void *)0x00000000, (void *)fn_8012DDE0, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC };
void *lbl_803FEC88[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8012DC7C, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8012DA58, (void *)0x00000000, (void *)0x00000000, (void *)fn_8012DDD0, (void *)fn_8019A3D0, (void *)fn_8012DDD8, (void *)fn_8012D9DC, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8018D578, (void *)fn_8012DA98 };
void *lbl_803FECE8[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8012DC04, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_8012DDC8, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_8012D860, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_8012D934, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

M2C_UNK fn_8018CC3C();

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801C8D28(void *);

extern "C" M2C_UNK fn_8039E270(void *, void *);

extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);
struct V4 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };

extern "C" M2C_UNK fn_8018CD3C(void *);

extern "C" M2C_UNK fn_801B3A84(s32, s32);

#pragma cplusplus reset

extern M2C_UNK lbl_8056FF88;

s32 fn_8019F284(s32, s32);

M2C_UNK fn_801A3E10(void *a);

const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

f32 fn_800B4758(s32);
M2C_UNK fn_801AF86C(s32, s32, s32, f32);

void *fn_8012D81C(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FECE8);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FECE8) + 0x38;
    return arg0;
}

void *fn_8012D860(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_8012D998();
    M2C_UNK fn_80192BB8();
    
    Obj80405854 *obj;
    Obj80406E20 *mgr;

    switch (arg1) {
    case 14:
        obj = fn_8001787C(0x88);
        if (obj != NULL) {
            return fn_8012D998(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    case 21:
        obj = fn_8001787C(0x74);
        if (obj != NULL) {
            fn_80192BB8(obj, arg0, arg1, arg2, arg3);
            obj->f10 = ((u8 *)lbl_803FEC34);
            obj->f34 = ((u8 *)lbl_803FEC34) + 0x38;
            mgr = obj->f4C;
            if ((u32)mgr->fAC & 0x40) {
                obj->f48 |= 0x18;
            }
        }
        return obj;
    }
    return NULL;
}

void *fn_8012D934(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    
    Obj804070A8 *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)lbl_803FEBD8);
        temp_r3->f34 = ((u8 *)lbl_803FEBD8) + 0x38;
    }
    return temp_r3;
}

void * fn_8012D998(void *arg0);
void *fn_8012D998(void *arg0) {
    M2C_UNK fn_8018C9F0();
    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FEC88);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FEC88) + 0x38;
    return arg0;
}

void fn_8012D9DC(Obj803FEC88 *arg0) {
    M2C_UNK fn_801A1880(s32);
    M2C_UNK fn_801AF86C(s32, s32, s32, f32);
    M2C_UNK fn_801AFA4C(s32);
    extern s32 lbl_8056FF88;
    extern const f32 lbl_80572BC0;
    s32 p;
    s32 id;

    fn_8018CD3C(arg0);
    p = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, s32 *, 0x88) : 0;
    id = arg0->f4C->f90;
    fn_801AF86C(p, id, id, lbl_80572BC0);
    fn_801AFA4C(lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, s32 *, 0x88) : 0);
    fn_801A1880(0x35);
}

void fn_8012DA58(Obj803FEC88 *arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_8018CC3C();

    fn_801B3A84((s32)arg0->f4C, 0x186A0);
    fn_8018CC3C(arg0);
}

void fn_8012DA98(Obj803FEC88 *arg0, s32 arg1) {
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_801B3630(void *, void *);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    extern void fn_8012DBA8();
    extern const f32 lbl_80572BC0;
    Obj803FEC88_f4C_f21C *temp_r5;
    void *var_r3;
    s32 var_r4;
    Obj803FEC88_f4C *temp_r31;
    void *temp_r31_2;
    S801B3630 *temp_r30;
    u32 temp_r3;

    if (arg1 == 0x2C) {
        temp_r31 = arg0->f4C;
        if (temp_r31->f21C == NULL) {
            var_r4 = 0;
        } else {
            temp_r3 = fn_801B2D10(temp_r31, 0x43);
            temp_r5 = temp_r31->f21C;
            if (temp_r3 >= temp_r5->f18->f8) {
                var_r3 = NULL;
            } else {
                var_r3 = (u8 *) temp_r5->f1C + temp_r3 * 0xC;
            }
            if (var_r3 != NULL) {
                if (M2C_FIELD(var_r3, u8 *, 9) == 0) {
                    var_r4 = 0;
                } else {
                    var_r4 = M2C_FIELD(var_r3, s32 *, 4);
                }
            } else {
                var_r4 = 0;
            }
        }
        temp_r30 = fn_801B3700(arg0->f4C, var_r4, 0x186A0, 0);
        temp_r31_2 = arg0->f4C;
        fn_801C8D28(temp_r31_2);
        fn_8039E270((u8 *) temp_r30 + 0x114, (u8 *) temp_r31_2 + 0x150);
        temp_r30->fE8 |= 2;
        fn_801B3630(temp_r30, &fn_8012DBA8);
        fn_801A1818(0x35, 0, 1, -1, lbl_80572BC0);
    }
}

void fn_8012DBA8(S8012DBA8 *arg0);
void fn_8012DBA8(S8012DBA8 *arg0) {
    s32 fn_8019F284(s32, s32);
    extern s32 lbl_8056FFBC;
    s32 temp_r3;

    temp_r3 = fn_8019F284(lbl_8056FFBC + 0x64, arg0->fF0);
    if (temp_r3 != 0) {
        ((Obj80406E20 *)temp_r3)->fB0 |= 4;
    }
}

s32 fn_8012DBE8(void *arg0, void *arg1, s32 arg2) {
    s32 fn_801C7CC8();
    u32 id;

    id = M2C_FIELD(arg1, u32 *, 0x94);
    if (id - 0x4E3A <= 4) {
        return fn_801C7CC8(arg0, arg1, arg2, id);
    }
    return 0;
}

M2C_UNK fn_8012DC04(void *arg0, s32 arg1) {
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
    return (M2C_UNK) arg0;
}
M2C_UNK fn_8012DC7C(void *arg0, s32 arg1) {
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
M2C_UNK fn_8012DCEC(void *arg0, s32 arg1) {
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
M2C_UNK fn_8012DD5C(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void *p;

    p = (void *) arg0;
    if (p != NULL) {
        if (p != NULL) {
            fn_8019A2F0((char *) p + 0x34, 0);
            fn_80017824(p, 0);
        }
        if (arg1 > 0) {
            fn_80017884(p);
        }
    }
    return arg0;
}
void fn_8012DDC8(s32 arg0, s32 arg1) {
    M2C_UNK fn_8012DC04(void *, s32);
    fn_8012DC04((void *)(arg0 - 0x34), arg1);
}

void fn_8012DDD0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8012DC7C(void *, s32);
    fn_8012DC7C((void *)(arg0 - 0x34), arg1);
}

void fn_8012DDD8(s32 arg0, s32 arg1) {
    void fn_8012DA98(Obj803FEC88 *, s32);
    fn_8012DA98((void *) (arg0 - 0x34), arg1);
}

void fn_8012DDE0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8012DCEC(void *, s32);
    fn_8012DCEC((void *)(arg0 - 0x34), arg1);
}

void fn_8012DDE8(s32 arg0, s32 arg1) {
    M2C_UNK fn_8012DD5C(s32, s32);
    fn_8012DD5C(arg0 - 0x34, arg1);
}

void fn_8012DDF0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8012DE60();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x554);
    if (temp_r3 != NULL) {
        fn_8012DE60(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_8012DE60(void *arg0);

#pragma cplusplus on

extern "C" {
u32 fn_801B2D10(void *, s32);
void *fn_801B3700(void *, s32, s32, s32);
M2C_UNK fn_8019C7D0(void *, u32, s32);
M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);
void fn_801BFED8(void *, s16);
void fn_801C16CC(void *, s32);
M2C_UNK fn_80186504(void *, s32);
s32 fn_801B3688(void *, s32);
M2C_UNK fn_801C19C8(void *, s32);
f32 fn_800B4758(s32);
M2C_UNK fn_801CE010(void *, void *);
M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
}
static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_8012D81C *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    Obj803FEC88_f4C_f21C *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = NULL;
    else entry = (u8 *)table->f1C + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (M2C_FIELD(entry, u8 *, 9) <= 1) return 0;
        return M2C_FIELD(entry, s32 *, 4) + 12;
    }
    if (M2C_FIELD(entry, u8 *, 9) == 0) return 0;
    return M2C_FIELD(entry, s32 *, 4);
}

static inline s32 SeVolume8013AC4C(s32 mode) {
    s32 vol;
    switch (mode) {
    case 0:
        vol = 100;
        break;
    case 1:
        vol = 200;
        break;
    case 2:
        vol = 300;
        break;
    }
    return vol;
}
static inline void SetSeVol8013AC4C(void *se, s32 vol) {
    if (se) {
        ((V4 *)((u8 *)se + 0x14))->v03(vol, 1);
    }
}

extern "C" void fn_8013AC4C(void *arg0);

/* data (moved from auto_data/sdata2_80572BA8.c) */
#pragma cplusplus off
const f32 lbl_80572BC0 = 0.0f;
