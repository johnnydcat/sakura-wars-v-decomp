/* Functions from 0x801195C4 to 0x80119E18, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj80406F80.h"
#include "cls/S801AF724.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803FD120: vtable lbl_803FD120 (auto/text_801195C4.c) */
#define Obj803FD120_MEMBERS \
    u8 p0[0x4C]; \
    struct S8011988C_p *f4C; \
    u8 p50[0x38]; \
    s32 f88;
typedef struct Obj803FD120 { Obj803FD120_MEMBERS } Obj803FD120;
/* S8011988C_p: pointer type inferred from use (tinf): fn_8011988C:p */
#define S8011988C_p_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x3D8]; \
    void *f46C;
typedef struct S8011988C_p { S8011988C_p_MEMBERS } S8011988C_p;
#include "cls/S801C19C8.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803FD180_f8C Obj803FD180_f8C;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj803FD180_f21C Obj803FD180_f21C;
typedef struct Obj803FD180_f46C Obj803FD180_f46C;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Obj803FD0C8_f4C Obj803FD0C8_f4C;
typedef struct Obj803FD180_f21C_f18 Obj803FD180_f21C_f18;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_8011961C_var_r3_2 T_fn_8011961C_var_r3_2;
typedef struct T_fn_80119944_p T_fn_80119944_p;
typedef struct T_fn_80119B6C_obj T_fn_80119B6C_obj;
#define Obj803FD180_f8C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj803FD180_f8C { Obj803FD180_f8C_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0xB9C]; \
    u32 fBB0;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj803FD180_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803FD180_f21C_f18 *f18; \
    void *f1C;
struct Obj803FD180_f21C { Obj803FD180_f21C_MEMBERS };
#define Obj803FD180_f46C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct Obj803FD180_f46C { Obj803FD180_f46C_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Obj803FD0C8_f4C_MEMBERS \
    u8 p0[0x46C]; \
    s32 f46C;
struct Obj803FD0C8_f4C { Obj803FD0C8_f4C_MEMBERS };
#define Obj803FD180_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803FD180_f21C_f18 { Obj803FD180_f21C_f18_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_8011961C_var_r3_2_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_8011961C_var_r3_2 { T_fn_8011961C_var_r3_2_MEMBERS };
#define T_fn_80119944_p_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC;
struct T_fn_80119944_p { T_fn_80119944_p_MEMBERS };
#define T_fn_80119B6C_obj_MEMBERS \
    u8 p0[0x104]; \
    s32 f104;
struct T_fn_80119B6C_obj { T_fn_80119B6C_obj_MEMBERS };
extern const f32 lbl_805728C0;
extern const f32 lbl_805728C4;

extern void *lbl_803FD0C8[];
extern void *lbl_803FD120[];
extern void *lbl_803FD180[];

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
s32 fn_8011961C(Obj803FD180 *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_80119850(void *arg0);
void fn_8011988C(Obj803FD120 *arg0);
void fn_80119944(Obj803FD120 *arg0, s32 arg1);
void fn_80119B6C(Obj803FD0C8 *arg0);
M2C_UNK fn_80119C30(void *arg0, s32 arg1);
M2C_UNK fn_80119CA8(void *arg0, s32 arg1);
M2C_UNK fn_80119D18(void *arg0, s32 arg1);
void fn_80119D88(s32 arg0, s32 arg1);
void fn_80119D90(s32 arg0, s32 arg1);
void fn_80119D98(s32 arg0);
void fn_80119DA0(s32 arg0, s32 arg1);
M2C_UNK fn_8018CD3C(void *);
void fn_8018CEA4();
M2C_UNK fn_801A47CC(s32);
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
void *lbl_803FD0C8[0x16] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80119D18, (void *)fn_80192DD4, (void *)fn_803ABC64, (void *)fn_80119B6C, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80192CA0, (void *)0x00000000, (void *)0x00000000, (void *)fn_80119DA0, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC, (void *)0x00000000 };
void *lbl_803FD120[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80119CA8, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_8011988C, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80119850, (void *)0x00000000, (void *)0x00000000, (void *)fn_80119D90, (void *)fn_8019A3D0, (void *)fn_80119D98, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8018D578, (void *)fn_80119944 };
void *lbl_803FD180[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80119C30, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_80119D88, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_8011961C, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

M2C_UNK fn_801AF97C(void *,s32);

extern void *lbl_8056FFC8;

u32 fn_801B2D10(void *, s32);

M2C_UNK fn_8018CC3C();

void *fn_801B3700(void *, s32, s32, s32);

s32 fn_801B4334(s32, s32);

void *fn_8001787C(s32);

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

M2C_UNK fn_801B3A84(s32, s32);

M2C_UNK fn_801C19FC(s32);

static inline void Actor_Call19C8(void *arg0, s32 arg1) {
    M2C_UNK fn_801C19C8(void *, s32);
    fn_801C19C8(arg0, arg1);
}

extern M2C_UNK lbl_8056FF88;

M2C_UNK fn_801A3E10(void *a);

const s32 lbl_803BCA40[];

M2C_UNK fn_801B3040(void *, s32, s32);

M2C_UNK fn_801C19C8(void *, s32);

void *fn_801195C4(Obj803FD180 *arg0) {
    M2C_UNK fn_801A3E10(void *);

    fn_801A3E10(arg0);
    arg0->f10 = ((u8 *)lbl_803FD180);
    arg0->f34 = ((u8 *)lbl_803FD180) + 0x38;
    arg0->f4CC = -1;
    arg0->fA4 = (s32) (arg0->fA4 | 0x200000);
    return arg0;
}

s32 fn_8011961C(Obj803FD180 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *fn_80119804();
    void *fn_80119B14();
    extern M2C_UNK lbl_8056FFBC;
    s32 temp_r6;
    s32 var_r3;
    s32 var_r4;
    u32 temp_r3;
    void *temp_r5;
    void *var_r3_2;
    void *result;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    temp_r6 = arg0->f4CC;
    if ((u32) ((Obj803FD180_f8C *)arg0->f8C)->f4 == (u32) arg0 &&
        ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->f10 != 2) {
        if ((u32) (arg1 - 3) <= 3U || arg1 == 9) {
            arg0->f4CC = 0x182B8;
        } else {
            arg0->f4CC = -1;
        }
    } else {
        arg0->f4CC = -1;
    }
    if (temp_r6 != arg0->f4CC) {
        if (temp_r6 >= 0) {
            fn_801B3A84((s32) arg0, 0x2B5C);
        }
        if (arg0->f4CC >= 0) {
            if (arg0->f21C == NULL) {
                var_r4 = 0;
            } else {
                temp_r3 = fn_801B2D10(arg0, 0x43);
                temp_r5 = arg0->f21C;
                if (temp_r3 >= ((Obj803FD180_f21C *)temp_r5)->f18->f8) {
                    var_r3_2 = NULL;
                } else {
                    var_r3_2 = (char *) ((Obj803FD180_f21C *)temp_r5)->f1C + temp_r3 * 0xC;
                }
                if (var_r3_2 != NULL) {
                    if (((T_fn_8011961C_var_r3_2 *)var_r3_2)->f9 == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = ((T_fn_8011961C_var_r3_2 *)var_r3_2)->f4;
                    }
                } else {
                    var_r4 = 0;
                }
            }
            result = fn_801B3700(arg0, var_r4, 0x2B5C, 1);
            if (result != NULL) {
                fn_801B3040(result, ((Obj803FD180_f46C *)arg0->f46C)->f90, -1);
            }
        }
    }
    switch (arg1) {
    case 0xE:
        var_r3 = (s32) fn_8001787C(0x8C);
        if (var_r3 != 0) {
            return (s32) fn_80119804((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    case 0x15:
        var_r3 = (s32) fn_8001787C(0x80);
        if (var_r3 != 0) {
            return (s32) fn_80119B14((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    default:
        return 0;
    }
}

void * fn_80119804(void *arg0);
void *fn_80119804(void *arg0) {
    M2C_UNK fn_8018C9F0();

    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FD120);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FD120) + 0x38;
    *(s32 *)((char *)arg0 + 0x88) = -1;
    return arg0;
}

void fn_80119850(void *arg0) {
    M2C_UNK fn_8018CC3C();
    M2C_UNK fn_801C19FC(s32);

    fn_8018CC3C();
    if (((s32)((Obj803FD120 *)arg0)->f4C) != 0) {
        fn_801C19FC(((s32)((Obj803FD120 *)arg0)->f4C));
    }
}

void fn_8011988C(Obj803FD120 *arg0) {
    M2C_UNK fn_803ABC68(void *);
    s32 count;
    void *p;

    fn_803ABC68(arg0);
    p = arg0->f4C;
    if (p != NULL && arg0->f88 >= 0) {
        count = arg0->f88 + 1;
        arg0->f88 = count;
        switch (count) {
        case 0x3C:
            Actor_Call19C8(p, 6);
            break;
        case 0x71:
            Actor_Call19C8(p, 6);
            break;
        case 0x9E:
            Actor_Call19C8(p, 6);
            break;
        case 0xDB:
            Actor_Call19C8(p, 7);
            break;
        case 0x13B:
            Actor_Call19C8(p, 8);
            arg0->f88 = -1;
            break;
        }
    }
}

/* fn_80119944's table types (file scope: its tables are defined at the end of the file) */
typedef struct Vec4f {
    f32 x, y, z, w;
} Vec4f;
typedef struct F5 {
    f32 v[5];
} F5;
typedef struct V5 {
    Vec4f v[5];
} V5;
typedef struct T80119944_e {
    u8 p0[0x90];
    s32 f90;
} T80119944_e;
void fn_80119944(Obj803FD120 *arg0, s32 arg1) {
    extern const F5 lbl_803BD028;
    extern const V5 lbl_803BD040;
    extern M2C_UNK lbl_8056FF88;
    extern s32 lbl_8056FFBC;
    M2C_UNK fn_801AF97C(void *, s32);
    M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
    M2C_UNK fn_8039EBFC(void *, void *, s32);
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    S801AF724 *owner;
    Vec4f *bp;
    void **objs;
    f32 *ap;
    u32 i;
    s32 j;
    T_fn_80119944_p *p;
    Vec4f q;
    Vec4f out;
    F5 a;
    V5 b;

    a = lbl_803BD028;
    b = lbl_803BD040;
    fn_801AF97C(lbl_8056FF88 != 0 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f88 : NULL, 0);
    if (arg1 == 0x2C) {
        owner = lbl_8056FF88 != 0 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f88 : NULL;
        fn_8039EBFC(&q, (u8 *)arg0->f4C->f46C + 0xBC, 0x10);
        bp = b.v;
        objs = (void **)(lbl_8056FFBC + 0xBB4);
        for (i = 0; i < ((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB0; i++) {
            fn_803A11D0(&out.x, &q.x, (s32)bp);
            p = *objs;
            p->fBC = out.x;
            p->fC0 = out.y;
            p->fC4 = out.z;
            p->fC8 = out.w;
            p->fA4 |= 0x02000000;
            p->fB0 |= 0x40;
            p = *objs;
            p->fEC = 0;
            p->fA4 |= 0x02000000;
            p->fB0 |= 0x40;
            ap = a.v;
            for (j = 0; j < 5; j++) {
                fn_801AF724(owner, arg0->f4C->f90,
                            ((T80119944_e *)(*objs))->f90, 0, 1, *ap, lbl_805728C0, lbl_805728C0);
                ap++;
            }
            bp++;
            objs++;
        }
        arg0->f88 = 0;
    }
}

void * fn_80119B14(Obj803FD0C8 *arg0);
void *fn_80119B14(Obj803FD0C8 *arg0) {
    M2C_UNK fn_80192BB8(void *);

    f32 v;
    u8 *p;

    fn_80192BB8(arg0);
    p = ((u8 *)lbl_803FD0C8);
    v = lbl_805728C0;
    arg0->f10 = (void *)p;
    arg0->f34 = (void *)(p + 0x38);
    arg0->f74 = v;
    arg0->f7C = 0;
    arg0->f78 = 0;
    return arg0;
}

void fn_80119B6C(Obj803FD0C8 *arg0) {
    M2C_UNK fn_801B2D98(s32, s32, s32);
    M2C_UNK fn_803ABC68(void *);
    extern void *lbl_8056FFC8;
    f32 var_f1;
    T_fn_80119B6C_obj *obj;

    fn_803ABC68(arg0);
    if ((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        var_f1 = lbl_805728C0;
    } else {
        var_f1 = ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
    }
    arg0->f74 += var_f1;
    if (arg0->f7C == 0) {
        obj = (void *) fn_801B4334((s32)arg0->f4C, 4);
        if (obj != NULL) {
            obj->f104 = 1;
            arg0->f7C = 1;
        }
    }
    if (arg0->f78 == 0 && arg0->f74 > lbl_805728C4) {
        fn_801B2D98(((Obj803FD0C8_f4C *)arg0->f4C)->f46C, 1, 1);
        arg0->f78 = 1;
    }
}

M2C_UNK fn_80119C30(void *arg0, s32 arg1) {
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

M2C_UNK fn_80119CA8(void *arg0, s32 arg1) {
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

M2C_UNK fn_80119D18(void *arg0, s32 arg1) {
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

void fn_80119D88(s32 arg0, s32 arg1) {
    M2C_UNK fn_80119C30(void *, s32);
    fn_80119C30((void *)(arg0 - 0x34), arg1);
}

void fn_80119D90(s32 arg0, s32 arg1) {
    M2C_UNK fn_80119CA8(void *, s32);
    fn_80119CA8((void *)(arg0 - 0x34), arg1);
}

void fn_80119D98(s32 arg0) {
    void fn_80119944();
    fn_80119944(arg0 - 0x34);
}

void fn_80119DA0(s32 arg0, s32 arg1) {
    M2C_UNK fn_80119D18(void *, s32);
    fn_80119D18((void *)(arg0 - 0x34), arg1);
}

void fn_80119DA8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80119E18();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_80119E18(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_80119E18(void *arg0);

/* data (moved from auto_data/sdata2_805725B0.c) */
const f32 lbl_805728C0 = 0.0f;  /* 0x805728C0 */
const f32 lbl_805728C4 = 90.0f;  /* 0x805728C4 */

/* data (moved from auto_data/rodata_803BC810.c) */
const F5 lbl_803BD028 = { { 60.0f, 116.0f, 158.0f, 219.0f, 315.0f } };
const V5 lbl_803BD040 = { { { 0.0f, 560.0f, 770.0f, 0.0f }, { 280.0f, 540.0f, 640.0f, 0.0f }, { -225.0f, 550.0f, 690.0f, 0.0f }, { -85.0f, 575.0f, 650.0f, 0.0f }, { 135.0f, 580.0f, 700.0f, 0.0f } } };
