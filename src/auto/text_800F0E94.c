/* Functions from 0x800F0E94 to 0x800F13D0, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803F7F60: vtable lbl_803F7F60 (auto/text_800F0E94.c) */
#define Obj803F7F60_MEMBERS \
    u8 p0[0x4C]; \
    struct S801A67E0 *f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct Obj803F7F60 { Obj803F7F60_MEMBERS } Obj803F7F60;
#include "cls/S801A67E0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC_fBB4 T_lbl_8056FFBC_fBB4;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x550]; \
    u8 f550[0x10]; /* the ground plane fn_80377728 measures against */ \
    u8 p560[0x620]; \
    f32 fB80[12]; /* the camera matrix */ \
    u32 fBB0; /* the actor count */ \
    union { struct T_lbl_8056FFBC_fBB4 *fBB4; void *fBB4_a[1]; }; /* the actors */
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
typedef struct T_lbl_8056FFBC_fBB4 {
    u8 p0[0xBC];
    u8 fBC[0x30];
    s32 fEC;
    s32 fF0;
    s32 fF4;
    u8 pF8[0x374];
    void *f46C;
} T_lbl_8056FFBC_fBB4;
extern const f32 lbl_803BC2A0[];

extern void *lbl_803F7F60[];
extern void *lbl_803F7FBC[];

void fn_800F0240(void);
s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0470(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F0554(void);
void fn_800F0D20(void);
void * fn_800F0ED8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
typedef struct T_fn_800F0F58_arg0 {
    u8 p0[0x34];
    u8 f34;
} T_fn_800F0F58_arg0;
M2C_UNK fn_800F0F58(s32 arg0,s32 arg1);
void fn_800F10B8(Obj803F7F60 *arg0);
typedef struct T_fn_800F1260_arg0 {
    u8 p0[0x34];
    char f34;
    u8 p35[0x2AB];
    char f2E0;
} T_fn_800F1260_arg0;
M2C_UNK fn_800F1260(void *arg0, s32 arg1);
typedef struct T_fn_800F12D8_arg0 {
    u8 p0[0x34];
    char f34;
} T_fn_800F12D8_arg0;
s32 fn_800F12D8(T_fn_800F12D8_arg0 *arg0, s32 arg1);
void fn_800F1348(s32 arg0);
void fn_800F1350(s32 arg0);
void fn_800F1358(s32 arg0, s32 arg1);
M2C_UNK fn_8018CC3C();
M2C_UNK fn_8018CD3C(void *);
void fn_8018CEA4();
M2C_UNK fn_8019A3D0(void *,s32);
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_8018D4E0();
extern void fn_8018D50C();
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
void *lbl_803F7F60[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F12D8, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8018CC3C, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F1358, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_800F10B8 };
void *lbl_803F7FBC[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F1260, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F1348, (void *)fn_800F1350, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_800F0F58, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_800F0ED8, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C };

extern T_lbl_8056FFBC *lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);
M2C_UNK fn_801AF97C(void *,s32);
f32 fn_8039E128(f32);

void *fn_8001787C(s32);

extern T_lbl_8056FF88 *lbl_8056FF88;

/* T_fn_800F0E94_arg0: what arg0 of fn_800F0E94 points to */
typedef struct T_fn_800F0E94_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_800F0E94_arg0;
void *fn_800F0E94(T_fn_800F0E94_arg0 *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    arg0->f10 = lbl_803F7FBC;
    arg0->f34 = &lbl_803F7FBC[0xE];
    return arg0;
}

typedef struct T_fn_800F1068_arg0 {
    u8 p0[0x10];
    void *f10;
    u8 p14[0x20];
    void *f34;
    u8 p38[0x10];
    s32 f48;
} T_fn_800F1068_arg0;
void *fn_800F0ED8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_800F1068();
    void *obj;

    if (arg1 == 0xE) {
        obj = fn_8001787C(0x88);
        if (obj != NULL) {
            return fn_800F1068(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

M2C_UNK fn_800F0F58(s32 arg0,s32 arg1) {
 T_fn_800F0F58_arg0 *self = (T_fn_800F0F58_arg0 *)arg0;
 M2C_UNK fn_8039E28C(void *);
 M2C_UNK fn_8039E338(void *,void *,void *);
 M2C_UNK fn_8039EA48(void *,void *,s32,s32,s32);
 M2C_UNK fn_8039E414(void *,void *);
 M2C_UNK fn_8039E2A8(void *,void *,void *);
 void fn_8039E9C0(void *,void *,s32);
 M2C_UNK fn_8019A3D0(void *,s32);
 M2C_UNK fn_801BC388(s32);
 extern T_lbl_8056FFBC *lbl_8056FFBC;
 
 f32 matrix[12]; s32 v[4];
 T_lbl_8056FFBC_fBB4 *owner; void *temp; T_lbl_8056FFBC *base;
 if(arg1==0x10) {
 owner=lbl_8056FFBC->fBB4;
 temp=owner->f46C;
 if(temp) owner=temp;
 fn_8039E28C(matrix);
 v[2]=0;v[0]=0;v[1]=0;v[3]=0;*(f32 *)&v[2]=137.0f;
 fn_8039E338(matrix,matrix,v);
 fn_8039E9C0(matrix,matrix,0x8000);
 base=lbl_8056FFBC;
 fn_8039E28C(base->fB80);
 fn_8039E338(base->fB80,base->fB80,owner->fBC);
 fn_8039EA48(base->fB80,base->fB80,owner->fEC,owner->fF0,owner->fF4);
 fn_8039E414(base->fB80,base->fB80);
 fn_8039E2A8(base->fB80,matrix,base->fB80);
 fn_8019A3D0(&self->f34,arg1);
 return;
 }
 ((M2C_UNK (*)(void *,s32))fn_801BC388)((void *)arg0,arg1);
}

void * fn_800F1068(void *arg0);
void *fn_800F1068(void *arg0) {
    T_fn_800F1068_arg0 *self = (T_fn_800F1068_arg0 *)arg0;
    M2C_UNK fn_8018C9F0();

    fn_8018C9F0();
    self->f10 = lbl_803F7F60;
    self->f34 = &lbl_803F7F60[0xE];
    self->f48 = self->f48 | 0x20;
    return arg0;
}

void fn_800F10B8(Obj803F7F60 *arg0) {
    M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
    f32 fn_801AFD10(void *, void *, void *, s32, s32, s32);
    M2C_UNK fn_801AF97C(void *, s32);
    f32 fn_80377728(void *, void *);
    f32 fn_8039E128(f32);
    extern T_lbl_8056FF88 *lbl_8056FF88;
    extern T_lbl_8056FFBC *lbl_8056FFBC;

    void **list;
    u32 count;
    void *obj;
    u32 i;
    S801A67E0 *actor;
    s32 kind;
    f32 scale, height, distance, base;

    count = lbl_8056FFBC->fBB0;
    list = lbl_8056FFBC->fBB4_a;
    if ((void *) lbl_8056FF88 != NULL) {
        obj = lbl_8056FF88->f88;
    } else {
        obj = NULL;
    }
    if (obj != NULL) {
        fn_801AF97C(obj, 0);
        scale = 0.0299999993f;
        base = lbl_803BC2A0[4];
        for (i = 0; i < count; list++, i++) {
            actor = *list;
            distance = fn_801AFD10(obj, arg0->f4C, actor, 0, arg0->f60, 1);
            kind = arg0->f4C->f94;
            if ((kind == 0x67 && (u32) arg0->f60 <= 1) ||
                (kind == 0x6F && (u32) arg0->f60 <= 3)) {
                height = actor->f264;
                fn_801AF724(obj, arg0->f4C->f90, actor->f90, 0, 1,
                    lbl_803BC2A0[arg0->f60] + scale * (fn_80377728(lbl_8056FFBC->f550, &actor->fBC) - height),
                    distance, 0.0f);
            } else {
                fn_801AF724(obj, arg0->f4C->f90, actor->f90, 0, 1,
                    base + fn_8039E128(5.0f), distance, 0.0f);
            }
        }
    }
}

M2C_UNK fn_800F1260(void *arg0, s32 arg1) {
    T_fn_800F1260_arg0 *self = (T_fn_800F1260_arg0 *)arg0;
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C(&self->f2E0, -1);
            fn_8019A2F0(&self->f34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

s32 fn_800F12D8(T_fn_800F12D8_arg0 *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0(&arg0->f34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32) arg0;
}

void fn_800F1348(s32 arg0) {
    M2C_UNK fn_800F1260();
    fn_800F1260(arg0 - 0x34);
}

void fn_800F1350(s32 arg0) {
    M2C_UNK fn_800F0F58();
    fn_800F0F58(arg0 - 0x34);
}

void fn_800F1358(s32 arg0, s32 arg1) {
    s32 fn_800F12D8(T_fn_800F12D8_arg0 *, s32);
    fn_800F12D8((T_fn_800F12D8_arg0 *)((char *) arg0 - 0x34), arg1);
}

void fn_800F1360(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800F13D0();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_800F13D0(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_800F13D0(void *arg0);

M2C_UNK fn_801A3E10(void *a);
M2C_UNK fn_8039E338(void *a, void *b, void *c);

void fn_8039E9C0(void *a, void *b, s32 c);

const s32 lbl_803BCA40[];

M2C_UNK fn_8039E2A8(void *a, void *b, void *c);

/* .rodata 803BC2A0-803BC2B8 */
const f32 lbl_803BC2A0[6] = {
    8.0f, 8.0f, 8.0f, 8.0f, 130.0f, 0.0f
};
