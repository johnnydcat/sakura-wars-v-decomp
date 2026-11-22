/* Functions from 0x800FD364 to 0x800FD7E8, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803F9AA0_f21C: object pointed to by Obj803F9AA0.f21C (pointee struct, s52) */
#define Obj803F9AA0_f21C_MEMBERS \
    u8 p0[0x18]; \
    void *f18; \
    u8 *f1C;
typedef struct Obj803F9AA0_f21C { Obj803F9AA0_f21C_MEMBERS } Obj803F9AA0_f21C;
/* Obj803F9A40: vtable lbl_803F9A40 (auto/text_800FD364.c) */
#define Obj803F9A40_MEMBERS \
    u8 p0[0x4C]; \
    void *f4C;
typedef struct Obj803F9A40 { Obj803F9A40_MEMBERS } Obj803F9A40;
/* Obj803F9AA0: vtable lbl_803F9AA0 (auto/text_800FD364.c); ctor/dtor fn_800FD364, fn_800FD3D0; alloc size 0x4D0 */
#define Obj803F9AA0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8]; \
    u8 *f10; \
    u8 p14[0x20]; \
    u8 *f34; \
    u8 p38[0x1E4]; \
    struct Obj803F9AA0_f21C *f21C; \
    u8 p220[0x24C]; \
    struct S801B3040 *f46C; \
    u8 p470[0x5C]; \
    s32 f4CC;
typedef struct Obj803F9AA0 { Obj803F9AA0_MEMBERS } Obj803F9AA0;

extern void *lbl_803F9A40[];
extern void *lbl_803F9AA0[];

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
void * fn_800FD3D0(void *arg0, s32 arg1);
s32 fn_800FD468(Obj803F9AA0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_800FD644(void *arg0, s32 arg1);
M2C_UNK fn_800FD6F0(void *arg0, s32 arg1);
void fn_800FD760(s32 arg0, s32 arg1);
void fn_800FD768(s32 arg0, s32 arg1);
void fn_800FD770(s32 arg0, s32 arg1);
M2C_UNK fn_8018CC3C();
M2C_UNK fn_8018CD3C(void *);
void fn_8018CEA4();
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_8018D578();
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
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803F9A40[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800FD6F0, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8018CC3C, (void *)0x00000000, (void *)0x00000000, (void *)fn_800FD768, (void *)fn_8019A3D0, (void *)fn_800FD770, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8018D578, (void *)fn_800FD644 };
void *lbl_803F9AA0[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800FD3D0, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_800FD760, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_800FD468, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

u32 fn_801B2D10(void *, s32);

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);

extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);

extern "C" M2C_UNK fn_801B2C3C(s32, s32, s32);

extern "C" M2C_UNK fn_801B3A84(s32, s32);

#pragma cplusplus reset

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

M2C_UNK fn_801A3E10(void *a);

void *fn_800FD364(Obj803F9AA0 *arg0) {
    M2C_UNK fn_801A3E10();
    M2C_UNK fn_801B2C3C(s32, s32, s32);
    
    extern void *lbl_8056FF68;

    fn_801A3E10();
    arg0->f10 = ((u8 *)lbl_803F9AA0);
    arg0->f34 = ((u8 *)lbl_803F9AA0) + 0x38;
    if (M2C_FIELD(lbl_8056FF68, s32 *, 0) >= 6) {
        fn_801B2C3C((s32) arg0, 5, 0x44);
    }
    arg0->f4CC = 0;
    return arg0;
}

void *fn_800FD3D0(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_801B3A84(s32, s32);

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803F9AA0);
        M2C_FIELD(arg0, void **, 0x34) = ((u8 *)lbl_803F9AA0) + 0x38;
        fn_801B3A84((s32) arg0, 0x4E20);
        if (arg0 != NULL) {
            fn_80174E6C((char *) arg0 + 0x2E0, -1);
            fn_8019A2F0((void *) ((s32) arg0 + 0x34), 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

s32 fn_800FD468(Obj803F9AA0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_800FD600(void *);
    u32 fn_801B2D10(void *, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    extern void *lbl_8056FF68;
    void *p;
    Obj803F9AA0_f21C *tbl;
    u32 idx;
    s32 val;
    u8 *ent;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    switch (arg1) {
    case 9:
        if (arg0->f21C == NULL) {
            val = 0;
        } else {
            idx = fn_801B2D10(arg0, 0x2A);
            tbl = arg0->f21C;
            if (idx >= M2C_FIELD(tbl->f18, u32 *, 8)) {
                ent = NULL;
            } else {
                ent = tbl->f1C + idx * 12;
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
        p = fn_801B3700(arg0, val, 0x4E20, 0);
        arg0->f4CC = (s32)p;
        fn_801B3040(p, M2C_FIELD(arg0->f46C, s32 *, 0x90), -1);
        break;
    case 14:
        if (arg0->f4CC != 0) {
            fn_801B3A84((s32) arg0, 0x4E20);
            arg0->f4CC = 0;
        }
        p = fn_8001787C(0x88);
        if (p != NULL) {
            p = ((void *(*)(void *, void *, s32, s32, s32))fn_800FD600)(p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    case 21:
        if (M2C_FIELD(lbl_8056FF68, s32 *, 0) == 0) {
            p = arg0->f46C;
            if (p != NULL) {
                M2C_FIELD(p, u32 *, 0xAC) &= ~0x200;
                M2C_FIELD(p, s32 *, 0x48) = 1;
                M2C_FIELD(p, u32 *, 0x54) |= 0x2000;
                M2C_FIELD(p, u32 *, 0x54) |= 0x80000;
            }
        }
        break;
    }
    return 0;
}

void * fn_800FD600(void *arg0);
void *fn_800FD600(void *arg0) {
    M2C_UNK fn_8018C9F0();
    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803F9A40);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803F9A40) + 0x38;
    return arg0;
}


void fn_800FD644(void *arg0, s32 arg1) {
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    extern s32 lbl_8056FFBC;
    extern const Vec4 lbl_803BC830;
    Vec4 q;
    s32 zero;
    void *p;
    s32 a;
    s32 b;

    if (arg1 == 0x2C) {
        q = lbl_803BC830;
        fn_803A11D0(&q.x, &q.x, M2C_FIELD(((Obj803F9A40 *)arg0)->f4C, s32 *, 0x46C) + 0xBC);
        p = M2C_FIELD((void *) lbl_8056FFBC, void **, 0xBB4);
        zero = 0;
        M2C_FIELD(p, f32 *, 0xBC) = q.x;
        M2C_FIELD(p, f32 *, 0xC0) = q.y;
        M2C_FIELD(p, f32 *, 0xC4) = q.z;
        M2C_FIELD(p, f32 *, 0xC8) = q.w;
        a = M2C_FIELD(p, s32 *, 0xA4) | 0x02000000;
        b = M2C_FIELD(p, s32 *, 0xB0) | 0x40;
        M2C_FIELD(p, s32 *, 0xEC) = zero;
        M2C_FIELD(p, s32 *, 0xA4) = a;
        M2C_FIELD(p, s32 *, 0xB0) = b;
    }
}

M2C_UNK fn_800FD6F0(void *arg0, s32 arg1) {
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

void fn_800FD760(s32 arg0, s32 arg1) {
    void *fn_800FD3D0(void *, s32);
    fn_800FD3D0((char *) arg0 - 0x34, arg1);
}

void fn_800FD768(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FD6F0(void *, s32);
    fn_800FD6F0((void *)(arg0 - 0x34), arg1);
}

void fn_800FD770(s32 arg0, s32 arg1) {
    void fn_800FD644(void *, s32);
    fn_800FD644((char *) arg0 - 0x34, arg1);
}

void fn_800FD778(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800FD7E8();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_800FD7E8(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_800FD7E8(void *arg0);

const s32 lbl_803BCA40[];

M2C_UNK fn_801B3040(void *, s32, s32);

const Vec4 lbl_803BC830 = { 0.0f, 705.0f, 600.0f, 0.0f };
