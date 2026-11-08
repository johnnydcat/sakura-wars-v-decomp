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
    f32 d;

    fn_80093C3C(arg0, arg1, 0x1008);
    arg0->vt = lbl_80408440;
    fn_800B9868(arg0->sub, 1, 1);
    fn_800B9AD4(arg0->sub, 0x28, 5);
    a = lbl_80573E4C;
    b = lbl_80573E50;
    c = lbl_80573E54;
    d = lbl_80573E58;
    M2C_FIELD(arg0, volatile f32 *, 0xBC) = a;
    M2C_FIELD(arg0, volatile f32 *, 0xC0) = b;
    M2C_FIELD(arg0, volatile f32 *, 0xC4) = c;
    M2C_FIELD(arg0, volatile f32 *, 0xC8) = d;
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

#pragma use_lmw_stmw on
#pragma global_optimizer off
void fn_801DF164(void *arg0) {
    extern u8 lbl_803C5820[];
    s32 fn_80092B6C(s32, s32);
    void fn_8009429C(void *, s32 *);
    M2C_UNK fn_800943B0(s32, s32, s32 *);
    s32 fn_80095D1C(s32);
    M2C_UNK fn_800B9C4C(s32);
    M2C_UNK fn_800BB240(void *, void *, f32, f32, f32);
    DrawRotation tab;
    s32 state;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 *p;
    s32 i;
    s32 v;
    s32 t;
    s32 m;

    state = M2C_FIELD(arg0, s32 *, 0x58);
    if (state == -1) goto L_neg1;
    if (state == 0) goto L_zero;
    if (state == 1) goto L_one;
    if (state == 10) goto L_ten;
    goto L_end;
L_neg1:
    M2C_FIELD(arg0, s32 *, 0x58) = -1;
    fn_800B9C4C((s32)arg0 + 0x98);
    M2C_FIELD(arg0, s32 *, 0x4) &= 0xFFFF7FFF;
    sp10 = 1;
    fn_8009429C(arg0, &sp10);
    return;
L_zero:
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x4) |= 0x8000;
    M2C_FIELD(arg0, s32 *, 0x58) = state + 1;
L_one:
    m = 0x01000000;
    if (fn_80092B6C(0, m) != 0) goto L_ten;
    m = 0x10000000;
    if (fn_80092B6C(0, m) != 0) {
        v = M2C_FIELD(arg0, s32 *, 0x94) - 1;
        M2C_FIELD(arg0, s32 *, 0x94) = v;
        if (v < 0) M2C_FIELD(arg0, s32 *, 0x94) = 0;
    }
    m = 0x20000000;
    if (fn_80092B6C(0, m) != 0) {
        v = M2C_FIELD(arg0, s32 *, 0x94) + 1;
        M2C_FIELD(arg0, s32 *, 0x94) = v;
        if (v >= 3) M2C_FIELD(arg0, s32 *, 0x94) = 3;
    }
    t = fn_80095D1C(0x1002);
    spC = M2C_FIELD(arg0, s32 *, 0x94) + 1;
    fn_800943B0(t, 0x10021004, &spC);
    fn_800B9C4C((s32)arg0 + 0x98);
    M2C_FIELD(arg0, s32 *, 0xD8) = 0xFFC0C0C0;
    ((void (*)(void *, void *))fn_800BB240)((u8 *)arg0 + 0x98, lbl_803C5830 + 0x26);
    p = (s32 *)&tab;
    for (i = 0; i < 4; i++) {
        tab = *(DrawRotation *)lbl_803C5820;
        if (i == M2C_FIELD(arg0, s32 *, 0x94)) M2C_FIELD(arg0, s32 *, 0xD8) = 0xFF206000;
        else M2C_FIELD(arg0, s32 *, 0xD8) = 0xFFC0C0C0;
        ((void (*)(void *, void *))fn_800BB240)((u8 *)arg0 + 0x98, (void *)*p);
        p++;
    }
    return;
L_ten:
    M2C_FIELD(arg0, s32 *, 0x58) = 10;
    fn_800B9C4C((s32)arg0 + 0x98);
    M2C_FIELD(arg0, s32 *, 0x4) &= 0xFFFF7FFF;
    sp8 = M2C_FIELD(arg0, s32 *, 0x94) + 1;
    fn_8009429C(arg0, &sp8);
    return;
L_end:
    ;
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

