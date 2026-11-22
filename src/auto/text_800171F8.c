/* Functions from 0x800171F8 to 0x80017464, a part of text_800147A0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern s32 lbl_8056FDA0;

#include "stdarg.h"

typedef struct Unk8000F39C {
    u32 unk0;
    u16 unk4, unk6;
    f32 unk8, unkC, unk10, unk14;
    u32 unk18, unk1C, unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C;
    f32 unk40, unk44, unk48, unk4C;
    u32 unk50, unk54, unk58, unk5C;
} Unk8000F39C;

extern s32 lbl_8056EC78;
extern s32 lbl_8056FD40;
extern s32 lbl_8056FD44;
extern s32 lbl_8056FD48;

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset

M2C_UNK fn_8000ECA8(const void *arg0, ...);

M2C_UNK fn_8000ED4C(void *arg0, ...);

#pragma cplusplus on
extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

#pragma cplusplus reset

void fn_8000F4B0(s32 arg0);

s32 fn_8000F540(void *arg0, void *arg1);

s32 fn_8000FAB4(void);
void fn_8000FB58(void);

#pragma cplusplus on
extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

#pragma cplusplus off

s32 fn_800171F8(s32 arg0) {
    extern s32 lbl_8043B210[24];
    extern char lbl_803B74D0[];
    
    u64 fn_80382C50(void);
    void fn_8039E10C(u64);
    void fn_8039E0FC(u32);
    void fn_8039E1AC(u64);
    s32 fn_803726DC(void *, s32);
    void fn_8035FDD0(f32);
    void fn_80360E1C(f32, f32);

    u8 buf[0x40];
    Unk8000F39C *p = (Unk8000F39C *)lbl_8043B210;
    fn_8000F4B0(fn_8000F540(buf, p));
    if (fn_803726DC(buf, p->unk58)) {
        fn_8039E10C(fn_80382C50());
        fn_8039E0FC((u32)fn_80382C50());
        fn_8039E1AC(fn_80382C50());
        if (arg0) {
            fn_8037CF54(3);
            fn_8037CF5C(0xEA, 0);
        } else { fn_8037CF54(0); }
        fn_8000ECA8(lbl_803B74D0, p->unk58, p->unk5C);
        fn_8000ECA8(lbl_803B74D0+0x30, p->unk34);
        fn_8000FAB4();
        fn_8035FB58(0);
        fn_8035FDDC(0x11, 0x30);
        fn_8035FDD0(0.8f);
        fn_8035FDF0(4);
        fn_80360E1C(p->unk4 / 6.4e+02f, p->unk6 / 4.8e+02f);
        fn_8000ECA8(lbl_803B74D0+0x5A, p->unk50, p->unk54);
        fn_8000ECA8(lbl_803B74D0+0x84);
        return 1;
    }
    fn_8000ED4C(lbl_803B74D0+0xA5);
    return 0;
}

extern s32 lbl_8043B210[24];

void fn_80017370(void) {
    M2C_UNK fn_8000ECA8(const void *, ...);
    void fn_8000FB58();
    M2C_UNK fn_8035FC3C();
    M2C_UNK fn_80372BF0();
    extern char lbl_803B74D0[];
    fn_8035FC3C();
    fn_8000FB58();
    fn_80372BF0();
    fn_8000ECA8(lbl_803B74D0 + 0xCA);
}

s32 fn_800173AC(void *arg0) {
    return 1;
}

void fn_800173B4(void) {

}

void fn_800173B8(void) {
    lbl_8056FD40 = 0;
    lbl_8056EC78 = 1;
    lbl_8056FD44 = 0;
    lbl_8056FD48 = 0;
}

void fn_800173D4(void) {
    extern s32 lbl_8056FD40;
    extern s32 lbl_8056FD44;

    if (lbl_8056FD44 == 0) {
        lbl_8056FD40 = 1;
    }
}

void fn_800173EC(void) {
    if (lbl_8056FD48 != 0) {
        lbl_8056FD48 -= 1;
    }
    if (lbl_8056FD48 == 0) {
        lbl_8056EC78 = 1;
        lbl_8056FD44 = 0;
    }
}

void fn_8001741C(void) {
    lbl_8056EC78 = 0;
    lbl_8056FD48 += 1;
}

s32 fn_80017434(void) {
    extern s32 lbl_8056EC78;
    return lbl_8056EC78;
}

void fn_8001743C(void) {
    lbl_8056FD48 += 1;
    lbl_8056EC78 = 0;
    lbl_8056FD44 = 1;
}

s32 fn_8001745C(void) {
    extern s32 lbl_8056FD44;
    return lbl_8056FD44;
}

#pragma cplusplus on

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

/* Constructor uses the offset lo
/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_8

/* vtable setup for lbl_803E5F78 */

#pragma cplusplus off

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 */

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* the file's .sbss, in address order (folded from the data-only unit auto_data/sbss_8056FD40.c) */
s32 lbl_8056FD40 = 0;
s32 lbl_8056FD44 = 0;
s32 lbl_8056FD48 = 0;

s32 lbl_8056EC78 = 1;

__declspec(section ".rodata") char lbl_803B74D0[232] = 
    "[Gnk]Buffer for Hyuga Sys : 0x%08x(size:0x%08x)\0"
    "[Gnk]Buffer for Hyuga Tex : (size:0x%08x)\0"
    "[Gnk]User Free Area : 0x%08x(size:0x%08x)\0"
    "[Gnk]Miyako library initialized.\0"
    "[Gnk][Err]Miyako library init error.\0"
    "[Gnk]Miyako library released.";
