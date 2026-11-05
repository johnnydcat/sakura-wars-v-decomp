/* Functions from 0x801DEE7C to 0x801DF368, found by decomp-toolkit. */
#include "common.h"
typedef struct DrawQuad { u32 words[16]; } DrawQuad;
typedef struct DrawRotation { s32 x, y; f32 z; s32 w; } DrawRotation;
extern const DrawQuad lbl_803C57E0;
extern void *lbl_805709A0;
extern const f32 lbl_80573E5C, lbl_80573E60;

extern u8 lbl_803C5830[];
extern u8 lbl_804083F0[];
extern u8 lbl_80408440[];
extern f32 lbl_80573E4C;
extern f32 lbl_80573E50;
extern f32 lbl_80573E54;
extern f32 lbl_80573E58;

typedef struct Obj801DEE7C {
    u8 pad0[0x10];
    void *vt;
    u8 pad14[0x84];
    u8 sub[0x24];
    f32 bc;
    f32 c0;
    f32 c4;
    f32 c8;
} Obj801DEE7C;


void *fn_801DEE7C(Obj801DEE7C *arg0, s32 arg1) {
    M2C_UNK fn_80093C3C(void *, s32, s32);
    M2C_UNK fn_800B9868(void *, s32, s32);
    M2C_UNK fn_800B9AD4(void *, s32, s32);
    M2C_UNK fn_800BB240(void *, void *, f32, f32, f32);
    M2C_UNK fn_8009518C(void *, void *);
    f32 a;
    f32 b;
    f32 c;

    fn_80093C3C(arg0, arg1, 0x1008);
    arg0->vt = lbl_80408440;
    fn_800B9868(arg0->sub, 1, 1);
    fn_800B9AD4(arg0->sub, 0x28, 5);
    a = lbl_80573E4C;
    b = lbl_80573E50;
    c = lbl_80573E54;
    Obj801DEE7C_setBounds(arg0, a, b, c, lbl_80573E58);
    fn_800BB240(arg0->sub, lbl_803C5830, c, b, a);
    fn_8009518C(arg0, lbl_804083F0);
    return arg0;
}

s32 fn_801DEF1C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80017884(s32);
    M2C_UNK fn_80093D04(s32, M2C_UNK);
    M2C_UNK fn_800B9988(s32, M2C_UNK);
    if (arg0 != 0) {
        fn_800B9988(arg0 + 0x98, -1);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801DEF84(void *arg0) {
    void fn_800AED0C(void *, s32, s32, s32, s32);
    void fn_800AEDE4(void *, s32);
    void fn_800BA014(void *);
    void *fn_80362980(void *);
    void fn_8039E28C(void *);
    void fn_8039E338(void *, void *, void *);
    void fn_80362410(void *, s32, s32);
    DrawQuad v;
    u8 state[0x18];
    s32 a[4], b[4];
    void *m;
    if (M2C_FIELD(arg0, u32 *, 4) & 0x8000) {
        fn_800AED0C(state, 3, 0x50, 1, 1);
        fn_8039E28C(fn_80362980(lbl_805709A0));
        m = fn_80362980(lbl_805709A0);
        a[2] = 0; a[0] = 0; a[1] = 0; a[3] = 0; *(f32 *)&a[2] = lbl_80573E5C;
        fn_8039E338(m,m,&a);
        v = lbl_803C57E0;
        fn_80362410(&v,4,1);
        m = fn_80362980(lbl_805709A0);
        b[2] = 0; b[0] = 0; b[1] = 0; b[3] = 0; *(f32 *)&b[2] = lbl_80573E60;
        fn_8039E338(m,m,&b);
        fn_800BA014((u8 *)arg0+0x98);
        fn_800AEDE4(state,-1);
    }
}

void fn_801DF0E8(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_801DF114(void *arg0) {
    void fn_8009429C(void *, s32 *);
    M2C_UNK fn_800B9C4C(s32);
    s32 sp8;

    fn_800B9C4C((s32)arg0 + 0x98);
    M2C_FIELD(arg0, s32 *, 4) &= 0xFFFF7FFF;
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

