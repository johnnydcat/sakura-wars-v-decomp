/* Functions from 0x800F13D0 to 0x800F1AC0, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S801B3040.h"
/* structs of this unit (struct conversion, hgen) */
/* S_GetParam_800F14E4_800F13D0_f21C: object pointed to by S_GetParam_800F14E4_800F13D0.f21C (pointee struct, s52) */
#define S_GetParam_800F14E4_800F13D0_f21C_MEMBERS \
    u8 p0[0x18]; \
    void *f18; \
    void *f1C;
typedef struct S_GetParam_800F14E4_800F13D0_f21C { S_GetParam_800F14E4_800F13D0_f21C_MEMBERS } S_GetParam_800F14E4_800F13D0_f21C;
/* S_GetParam_800F14E4_800F13D0: first parameter of GetParam_800F14E4 */
#define S_GetParam_800F14E4_800F13D0_MEMBERS \
    u8 p0[0x21C]; \
    S_GetParam_800F14E4_800F13D0_f21C *f21C;
typedef struct S_GetParam_800F14E4_800F13D0 { S_GetParam_800F14E4_800F13D0_MEMBERS } S_GetParam_800F14E4_800F13D0;
#include "cls/S801A67E0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct S_GetParam_800F14E4_800F13D0_f21C_f18 S_GetParam_800F14E4_800F13D0_f21C_f18;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_GetParam_800F14E4_entry T_GetParam_800F14E4_entry;
typedef struct T_fn_800F14E4_owner T_fn_800F14E4_owner;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define S_GetParam_800F14E4_800F13D0_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct S_GetParam_800F14E4_800F13D0_f21C_f18 { S_GetParam_800F14E4_800F13D0_f21C_f18_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0xBB0]; \
    u32 fBB0;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_GetParam_800F14E4_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_GetParam_800F14E4_entry { T_GetParam_800F14E4_entry_MEMBERS };
#define T_fn_800F14E4_owner_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x3D4]; \
    u8 *f46C;
struct T_fn_800F14E4_owner { T_fn_800F14E4_owner_MEMBERS };
extern const f32 lbl_803BC2B8[];

extern void *lbl_803F80A0[];
extern void *lbl_803F80FC[];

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
void * fn_800F1414(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_800F14E4(void *arg0);
s32 fn_800F1958(void *arg0, s32 arg1);
M2C_UNK fn_800F19D0(void *arg0, s32 arg1);
void fn_800F1A40(s32 arg0, s32 arg1);
void fn_800F1A48(s32 arg0);
M2C_UNK fn_8018CC3C();
M2C_UNK fn_8018CD3C(void *);
void fn_8018CEA4();
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_8018D4E0();
extern void fn_8018D50C();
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
void *lbl_803F80A0[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F19D0, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8018CC3C, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F1A48, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_800F14E4 };
void *lbl_803F80FC[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F1958, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F1A40, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_800F1414, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C };

extern s32 lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);
M2C_UNK fn_801AF97C(void *,s32);

u32 fn_801B2D10(void *, s32);

void *fn_801B3700(void *, s32, s32, s32);
M2C_UNK fn_801C8D28(void *);

void *fn_8001787C(s32);

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

extern M2C_UNK lbl_8056FF88;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

void *fn_800F13D0(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803F80FC);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803F80FC) + 0x38;
    return arg0;
}

void *fn_800F1414(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_800F1494(void *, s32, s32, s32, s32);
    void *obj;

    if (arg1 == 0xE) {
        obj = fn_8001787C(0x88);
        if (obj != NULL) {
            return fn_800F1494(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

void * fn_800F1494(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void *fn_800F1494(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8018C9F0();

    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803F80A0);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803F80A0) + 0x38;
    *(s32 *)((char *)arg0 + 0x48) = *(s32 *)((char *)arg0 + 0x48) | 0x20;
    return arg0;
}

static inline void *GetCamera_800F14E4(void) {
    extern M2C_UNK lbl_8056FF88;
    if ((void *) lbl_8056FF88 != NULL) {
        return ((T_lbl_8056FF88 *)((void *) lbl_8056FF88))->f88;
    }
    return NULL;
}

static inline s32 GetParam_800F14E4(u8 *owner, s32 key) {
    u32 fn_801B2D10(void *, s32);
    S_GetParam_800F14E4_800F13D0_f21C *table;
    void *entry;
    u32 index;
    if (((S_GetParam_800F14E4_800F13D0 *)owner)->f21C == NULL) {
        return 0;
    }
    index = fn_801B2D10(owner, key);
    table = ((S_GetParam_800F14E4_800F13D0 *)owner)->f21C;
    if (index >= ((S_GetParam_800F14E4_800F13D0_f21C_f18 *)table->f18)->f8) entry = NULL;
    else entry = (u8 *) table->f1C + index * 12;
    if (entry) {
        if (((T_GetParam_800F14E4_entry *)entry)->f9 == 0) return 0;
        return ((T_GetParam_800F14E4_entry *)entry)->f4;
    }
    return 0;
}

typedef struct T_fn_800F14E4_owner_2 {
    u8 pad0[0x90];
    s32 f90;
} T_fn_800F14E4_owner_2;
void fn_800F14E4(void *arg0) {
    typedef struct { s32 v[4]; } Vec4;
    typedef struct { u8 pad[0x4C]; u8 *owner; u8 pad2[0x10]; u32 mode; } Self;
    M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
    f32 fn_801AFD10(void *, void *, void *, s32, s32, s32);
    M2C_UNK fn_801AF97C(void *, s32);
    M2C_UNK fn_801C8D28(void*);
    f32 fn_80377728(void *, void *);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    f32 fn_80381560(s32);
    f32 fn_8039DF18(f32);
    s32 fn_8039E0C4(f32, f32);
    M2C_UNK fn_8039E414(void *, void *);
    void fn_8039E9C0(void *, void *, s32);
    M2C_UNK fn_8039E750(void *, void *, void *);
    M2C_UNK fn_803A1240(void *, void *, void *);
    extern s32 lbl_8056FFBC;

    extern const f32 lbl_805723D0;    extern const f32 lbl_805723D4;    extern const f32 lbl_805723D8;    extern const f32 lbl_805723DC;    extern const f32 lbl_805723E0;    extern const f32 lbl_805723E4;
    Vec4 dir;
    Vec4 tmp;
    f32 mtx[12];
    u8 *owner;
    u8 *matrix;
    u32 value;
    void *obj;
    u32 count;
    void **list;
    u32 i;
    u8 *actor;

    Self *self;
    S801B3040 *eff;
    s32 ang;
    u16 raw;
    s32 rawi;
    f32 base, distance, offset, angle, height, scale;

    self = arg0;
    count = ((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB0;
    list = (void **) (lbl_8056FFBC + 0xBB4);
    obj = GetCamera_800F14E4();
    if (obj == NULL) {
        return;
    }
    fn_801AF97C(obj, 0);
    owner=self->owner;
    if ((((T_fn_800F14E4_owner *)owner)->f94 == 0x68 && self->mode <= 1) || (((T_fn_800F14E4_owner *)owner)->f94 == 0x70 && self->mode <= 3)) {
        if (self->mode == 0 || self->mode == 2) {
u8 *src=((T_fn_800F14E4_owner *)owner)->f46C; if(src) {fn_801C8D28(src);matrix=src+0x150;} else {fn_801C8D28(owner);matrix=owner+0x150;}
            fn_8039E9C0(mtx, matrix, -0x4000);
            fn_8039E414(mtx, mtx);
        } else {
u8 *src=((T_fn_800F14E4_owner *)owner)->f46C; if(src) {fn_801C8D28(src);matrix=src+0x150;} else {fn_801C8D28(owner);matrix=owner+0x150;}
            fn_8039E414(mtx, matrix);
        }
        base = lbl_803BC2B8[self->mode];
        value = GetParam_800F14E4(self->owner, self->mode + 0x1B);
        for (i = 0; i < count; list++, i++) {
            actor = *list;
            distance = fn_801AFD10(obj, self->owner, actor, 0, self->mode, 1);
            fn_803A1240(&tmp, actor + 0xBC, self->owner + 0xBC);
            dir = tmp;
            fn_8039E750(&dir, mtx, &dir);
            rawi = fn_8039E0C4(*(f32 *) &dir.v[0], *(f32 *) &dir.v[2]);
            raw = rawi;
            ang = raw | 0xFFFF0000;
            if (rawi >= 0) {
                ang = raw;
            }
            if (ang >= 0x8000) {
                ang -= 0xFFFF;
            } else if (ang < -0x8000) {
                ang += 0xFFFF;
            }
            if ((ang < 0 ? -ang : ang) < 0x38E) {
                ang = 0;
            }
            switch (self->mode) {
            case 0:
            case 2:
                if (ang < 0) {
                    ang += 0x10000;
                }
                offset = lbl_805723D4 * fn_8039DF18(lbl_805723D0 * fn_80381560(ang)) / lbl_805723D8;
                break;
            case 1:
            case 3:
                if (ang > 0) {
                    ang -= 0x10000;
                }
                offset = lbl_805723DC * fn_8039DF18(lbl_805723D0 * fn_80381560(ang)) / lbl_805723D8;
                break;
            }
            angle = base + offset;
            fn_801AF724(obj, ((T_fn_800F14E4_owner_2 *)self->owner)->f90, ((S801A67E0 *)actor)->f90, 0, 1,
                angle, distance, lbl_805723E0);
            eff = fn_801B3700(self->owner, value, self->mode + 0x2774, 0);
            if (eff != NULL) {
                eff->fFC = angle;
                fn_801B3040(eff, ((S801A67E0 *)actor)->f90, -1);
            }
        }
    } else {
        height = lbl_803BC2B8[4];
        for (i = 0; i < count; list++, i++) {
            actor = *list;
            offset = fn_801AFD10(obj, self->owner, actor, 0, self->mode, 1);
            angle = ((S801A67E0 *)actor)->f264;
            fn_801AF724(obj, ((T_fn_800F14E4_owner_2 *)self->owner)->f90, ((S801A67E0 *)actor)->f90, 0, 1,
                height + lbl_805723E4 * (fn_80377728(self->owner + 0xBC, actor + 0xBC) - angle),
                offset, lbl_805723E0);
        }
    }
}

s32 fn_800F1958(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *) arg0 + 0x2E0, -1);
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32) arg0;
}

M2C_UNK fn_800F19D0(void *arg0, s32 arg1) {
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

void fn_800F1A40(s32 arg0, s32 arg1) {
    s32 fn_800F1958(void *, s32);
    fn_800F1958((char *) arg0 - 0x34, arg1);
}

void fn_800F1A48(s32 arg0) {
    M2C_UNK fn_800F19D0();
    fn_800F19D0(arg0 - 0x34);
}

void fn_800F1A50(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800F1AC0();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_800F1AC0(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_800F1AC0(void *arg0);

M2C_UNK fn_801A3E10(void *a);

void fn_8039E9C0(void *a, void *b, s32 c);

const s32 lbl_803BCA40[];

M2C_UNK fn_801B3040(void *, s32, s32);

/* .rodata 803BC2B8-803BC2D0 */
const f32 lbl_803BC2B8[6] = {
    10.0f, 10.0f, 10.0f, 10.0f, 51.0f, 0.0f
};

/* .sdata2 805723D0-805723E8 */
const f32 lbl_805723D0 = 0.00549316406f;
const f32 lbl_805723D4 = 11.0f;
const f32 lbl_805723D8 = 360.0f;
const f32 lbl_805723DC = 10.0f;
const f32 lbl_805723E0 = 0.0f;
const f32 lbl_805723E4 = 0.0500000007f;
