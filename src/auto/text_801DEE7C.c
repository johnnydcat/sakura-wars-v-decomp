/* Functions from 0x801DEE7C to 0x801DF408 (incl. its static initialiser fn_801DF368, was text_801DF368.c). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
#include "cls/Obj803EAB08.h"
/* Obj80408440: vtable lbl_80408440 (auto/text_801DEE7C.c); ctor/dtor fn_801DEE7C, fn_801DEF1C; base Obj803EAB08 */
typedef struct Obj80408440 {
    Obj803EAB08_MEMBERS
    u8 p91[0x3];
    s32 f94;    /* selected menu row */
    u8 f98[0x24]; /* text window (fn_800B9868 / fn_800BB240) */
    f32 fBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    u8 pCC[0xC];
    u32 fD8;    /* text colour */
} Obj80408440;
/* .sdata2 names of the command table lbl_804083F0 */
const char lbl_80573E30[6] = "start";
const char lbl_80573E38[5] = "stop";
const char lbl_80573E40[5] = "lips";
#pragma explicit_zero_data on
const char lbl_80573E48[4] = "";
/* the window rectangle: named objects, read in this order */
const volatile f32 lbl_80573E4C = 120.0f;
const volatile f32 lbl_80573E50 = 150.0f;
const volatile f32 lbl_80573E54 = 400.0f;
const volatile f32 lbl_80573E58 = 140.0f;
typedef struct { u32 a, b, c; } Ptmf_801DF368;
typedef struct { u32 id; const char *name; Ptmf_801DF368 fn; } Ent_801DF368;
extern const Ent_801DF368 lbl_804083F0[4];
extern u32 lbl_80408440[0x10];
#pragma readonly_strings on
#pragma pool_strings on
typedef struct DrawQuad { u32 words[16]; } DrawQuad;
typedef struct DrawRotation { s32 x, y; f32 z; s32 w; } DrawRotation;
/* .rodata 0x803C57E0: the menu quad (the rotation menu's name table lbl_803C5820 follows it, defined after its user) */
const DrawQuad lbl_803C57E0 = {{
    0x42F00000, 0x43160000, 0, 0xFF602000, 0x42F00000, 0x43910000, 0, 0xFF602000,
    0x44020000, 0x43160000, 0, 0xFF602000, 0x44020000, 0x43910000, 0, 0xFF602000
}};
extern void *lbl_805709A0;


void *fn_801DEE7C(Obj80408440 *arg0, s32 arg1) {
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
    arg0->f10 = lbl_80408440;
    fn_800B9868(arg0->f98, 1, 1);
    fn_800B9AD4(arg0->f98, 0x28, 5);
    a = lbl_80573E4C;
    b = lbl_80573E50;
    c = lbl_80573E54;
    d = lbl_80573E58;
    arg0->fBC = a;
    arg0->fC0 = b;
    arg0->fC4 = c;
    arg0->fC8 = d;
    fn_800BB240(arg0->f98, "@fs25:@fs24:@fm0:@fa1:@dc0:@lm3:@la1:", c, b, a);
    fn_8009518C(arg0, (void *)lbl_804083F0);
    return arg0;
}

Obj80408440 *fn_801DEF1C(Obj80408440 *arg0, s32 arg1) {
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_80093D04(void *, M2C_UNK);
    M2C_UNK fn_800B9988(void *, M2C_UNK);
    if (arg0 != 0) {
        fn_800B9988(arg0->f98, -1);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801DEF84(Obj80408440 *arg0) {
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
    if (arg0->f4 & 0x8000) {
        fn_800AED0C(state, 3, 0x50, 1, 1);
        fn_8039E28C(fn_80362980(lbl_805709A0));
        m = fn_80362980(lbl_805709A0);
        a[2] = 0; a[0] = 0; a[1] = 0; a[3] = 0; *(f32 *)&a[2] = -1.0f;
        fn_8039E338(m,m,&a);
        v = lbl_803C57E0;
        fn_80362410(&v,4,1);
        m = fn_80362980(lbl_805709A0);
        b[2] = 0; b[0] = 0; b[1] = 0; b[3] = 0; *(f32 *)&b[2] = 0.5f;
        fn_8039E338(m,m,&b);
        fn_800BA014(arg0->f98);
        fn_800AEDE4(state,-1);
    }
}

void fn_801DF0E8(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_801DF114(Obj80408440 *arg0) {
    void fn_8009429C(void *, s32 *);
    M2C_UNK fn_800B9C4C(void *);
    s32 sp8;

    fn_800B9C4C(arg0->f98);
    arg0->f4 &= 0xFFFF7FFF;
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_801DF164(Obj80408440 *arg0) {
    extern void *lbl_803C5820[];
    s32 fn_80092B6C(s32, s32);
    void fn_8009429C(void *, s32 *);
    M2C_UNK fn_800943B0(s32, s32, s32 *);
    s32 fn_80095D1C(s32);
    M2C_UNK fn_800B9C4C(void *);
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

    state = arg0->f58;
    if (state == -1) goto L_neg1; /* goto ladder: a switch compiles to a different compare sequence */
    if (state == 0) goto L_zero;
    if (state == 1) goto L_one;
    if (state == 10) goto L_ten;
    goto L_end;
L_neg1:
    arg0->f58 = -1;
    fn_800B9C4C(arg0->f98);
    arg0->f4 &= 0xFFFF7FFF;
    sp10 = 1;
    fn_8009429C(arg0, &sp10);
    return;
L_zero:
    arg0->f94 = 0;
    arg0->f4 |= 0x8000;
    arg0->f58 = state + 1;
L_one:
    m = 0x01000000;
    if (fn_80092B6C(0, m) != 0) goto L_ten;
    m = 0x10000000;
    if (fn_80092B6C(0, m) != 0) {
        v = arg0->f94 - 1;
        arg0->f94 = v;
        if (v < 0) arg0->f94 = 0;
    }
    m = 0x20000000;
    if (fn_80092B6C(0, m) != 0) {
        v = arg0->f94 + 1;
        arg0->f94 = v;
        if (v >= 3) arg0->f94 = 3;
    }
    t = fn_80095D1C(0x1002);
    spC = arg0->f94 + 1;
    fn_800943B0(t, 0x10021004, &spC);
    fn_800B9C4C(arg0->f98);
    arg0->fD8 = 0xFFC0C0C0;
    ((void (*)(void *, void *))fn_800BB240)(arg0->f98, "\203X\203e\203B\203b\203N\203\212\203b\203v\203X\012");
    p = (s32 *)&tab;
    for (i = 0; i < 4; i++) {
        tab = *(DrawRotation *)lbl_803C5820;
        if (i == arg0->f94) arg0->fD8 = 0xFF206000;
        else arg0->fD8 = 0xFFC0C0C0;
        ((void (*)(void *, void *))fn_800BB240)(arg0->f98, (void *)*p);
        p++;
    }
    return;
L_ten:
    arg0->f58 = 10;
    fn_800B9C4C(arg0->f98);
    arg0->f4 &= 0xFFFF7FFF;
    sp8 = arg0->f94 + 1;
    fn_8009429C(arg0, &sp8);
    return;
L_end:
    ;
}

/* .sdata2 names of the rotation menu lbl_803C5820 */
const char lbl_80573E68[8] = "\x91\xE5\x8E\xB8\x94s\n";
const char lbl_80573E70[8] =
    "\201@\216\270\224s\012";
const char lbl_80573E78[8] =
    "\201@\220\254\214\367\012";
const char lbl_80573E80[8] = "\x91\xE5\x90\xAC\x8C\xF7";
/* .rodata 0x803C5820 */
__declspec(section ".rodata") void *lbl_803C5820[4] = {
    (void *)lbl_80573E68, (void *)lbl_80573E70, (void *)lbl_80573E78, (void *)lbl_80573E80
};

/* the file's command table, vtable and PTMF constants with their static initialiser (was text_801DF368.c) */

extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();

// The file's .data as the game has it. The original is a C++ table {id, name, pointer-to-member} filled at
// start-up from the PTMF constants after it; the table is const, so mwcc lets the epilogue restores pass its stores.
__declspec(section ".data") const Ent_801DF368 lbl_804083F0[4] = {
    { 0x1, lbl_80573E30, { 0, 0, 0 } },
    { 0x2, lbl_80573E38, { 0, 0, 0 } },
    { 0x10081000, lbl_80573E40, { 0, 0, 0 } },
    { 0x0, lbl_80573E48, { 0, 0, 0 } },
};
__declspec(section ".data") u32 lbl_80408440[0x10] = { 0x0, 0x0, (u32)fn_801DEF1C, (u32)fn_80093E54, (u32)fn_803ABC64, (u32)fn_803ABC68, (u32)fn_803ABC6C, (u32)fn_801DEF84, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8, (u32)fn_8006B61C, (u32)fn_80093DC0 };
static Ptmf_801DF368 lbl_80408480 = { 0x0, 0xFFFFFFFF, (u32)fn_801DF0E8 };
static Ptmf_801DF368 lbl_8040848C = { 0x0, 0xFFFFFFFF, (u32)fn_801DF114 };
static Ptmf_801DF368 lbl_80408498 = { 0x0, 0xFFFFFFFF, (u32)fn_801DF164 };

extern const Ptmf_801DF368 lbl_803C9750;

void fn_801DF368(void) {
    Ent_801DF368 *table = (Ent_801DF368 *)lbl_804083F0;
    table[0].fn = lbl_80408480;
    table[1].fn = lbl_8040848C;
    table[2].fn = lbl_80408498;
    table[3].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3160)(void) = fn_801DF368;
