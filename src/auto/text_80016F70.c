/* Functions from 0x80016F70 to 0x800171F8, a part of text_800147A0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

s32 fn_80010EB0(void);

extern s32 lbl_8056FDA0;

#include "stdarg.h"

#pragma cplusplus on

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

void fn_8000DF08(s32 arg0, s32 arg1);

void fn_8000DF60(void);

void fn_8000E97C(void);

void fn_8000EBB0(void);

M2C_UNK fn_8000ECA8(const void *arg0, ...);

u8 lbl_803DFB20[];

void fn_8000F1B0(s32 arg0);

void fn_8000F1C0(s32 arg0);

s32 fn_8000F2F4(s32 arg0);

s32 fn_8000F60C(u32 arg0);

s32 fn_8000F660(u32 arg0);

s32 fn_80010514(const void *arg0);
s32 fn_8001067C(void);

void fn_80010684(void);

s32 fn_80010D1C(s32 arg0);
#pragma cplusplus on
extern "C" s32 lbl_8056FCA8;
extern "C" void fn_80010DE8(void);
#pragma cplusplus reset

s32 fn_80011318(s32 arg0);

void fn_800113E4(void);

s32 fn_80011434(s32 arg0);

void fn_80011518(void);

s32 fn_80011568(s32 arg0);

void fn_80011634(void);

s32 fn_800116B4(s32 arg0);

void fn_80011780(void);

s32 fn_8001463C(void);

void fn_80014718(void);

#pragma cplusplus on
extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

#pragma cplusplus reset

s32 fn_80017BB0(void);

s32 fn_800171F8(s32 arg0);

extern s32 lbl_8043B210[24];
typedef struct Pad80016F70 { u8 pad00[0x2C]; f32 x2C; } Pad80016F70;
extern Pad80016F70 *lbl_8043B948[4];
static inline Pad80016F70 *GetPad80016F70(s32 i) {
    return lbl_8043B948[i];
}
s32 fn_80016F70(void *arg0) {
    void fn_80017C04(void);
    void fn_80017370(void);
    s32 fn_8000F2F4(s32);
    s32 fn_800171F8(s32);
    void fn_80017BB8(void);
    s32 fn_8001067C(void);
    extern s32 lbl_8043B210[24];
    s32 i;

    fn_80017C04();
    fn_80017370();
    fn_8000F2F4(M2C_FIELD(arg0, s32 *, 4));
    fn_800171F8(M2C_FIELD(arg0, s32 *, 0x10));
    fn_80017BB8();
    fn_8001067C();
    for (i = 0; i < 4; i++) {
        Pad80016F70 *pad = GetPad80016F70(i);
        pad->x2C = (f32) (u32) lbl_8043B210[0];
    }
    return 1;
}

s32 fn_80017038(void *arg0) {
    s32 fn_80017BB0(void);
    s32 fn_800173AC(void *);
    void fn_800173B8(void);
    void fn_80017BB8(void);
    s32 fn_800171F8(s32);
    s32 fn_8038144C(s32);
    M2C_UNK fn_8037CF68();
    s32 fn_80010514();
    void fn_8038296C(void);
    s32 fn_8038297C(void *);
    extern u8 lbl_8043B958[];
    struct { void *p; u32 len; } sp8;
    s32 temp_r31;

    fn_80017BB0();
    if (fn_80010D1C(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        fn_8000F1B0(M2C_FIELD(arg0, s32 *, 0x18));
        if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
            fn_8000F1C0(0);
        }
        if (fn_800173AC(arg0) != 0 && fn_8038144C(0) != 0) {
            fn_8000EBB0();
            fn_80010EB0();
            fn_8037CF68();
            if (fn_8000F2F4(M2C_FIELD(arg0, s32 *, 4)) != 0
                && fn_800116B4(M2C_FIELD(arg0, s32 *, 0xC)) != 0
                && fn_80011318(M2C_FIELD(arg0, s32 *, 0x14)) != 0
                && fn_80011568(0) != 0
                && fn_80011434(0) != 0 && (fn_800171F8(M2C_FIELD(arg0, s32 *, 0x10)) != 0) && fn_8001463C() != 0) {
                fn_800173B8();
                fn_80017BB8();
                fn_80010514(arg0);
                fn_8038296C();
                sp8.p = lbl_8043B958;
                sp8.len = 0x80;
                fn_8038297C(&sp8);
                temp_r31 = fn_8000F60C(4);
                fn_8000DF08(fn_8000F660(4), temp_r31);
                fn_8000E97C();
                return 1;
            }
        }
    }
    return 0;
}

s32 fn_80017184(void) {
    M2C_UNK fn_8000ECA8(const void *, ...);
    M2C_UNK fn_803819A8();
    M2C_UNK fn_80382B34();
    M2C_UNK fn_8037CF68(s32);
    M2C_UNK fn_803814AC();
    void fn_80017370(void);
    void fn_800173B4(void);
    void fn_80017C04(void);
    extern char lbl_803B74B8[];
    fn_803819A8();
    fn_8000DF60();
    fn_80382B34();
    fn_80010684();
    fn_80017C04();
    fn_80014718();
    fn_80017370();
    fn_80011780();
    fn_80011518();
    fn_80011780();
    fn_80011634();
    fn_800113E4();
    fn_8037CF68(0);
    fn_803814AC();
    fn_800173B4();
    fn_8000ECA8(lbl_803B74B8);
    fn_80010DE8();
    return 1;
}

void fn_80017370(void);

s32 fn_800173AC(void *arg0);

void fn_800173B4(void);

void fn_800173B8(void);

#pragma cplusplus on

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

void fn_80017BB8(void);

void fn_80017C04(void);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 

#define SWF(o) SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, (o)))

#undef SWF

f32 fn_8003FB24(const f32 *arg0);

u32 fn_8003FD4C(u32 *arg0);

#define DEF(o) ((u8 *) M2C_FIEL

#undef DEF

f32 fn_800415F4(f32 farg0, f32 farg1);

s32 fn_80041670(void *arg0, s32 arg1, s32 arg2);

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

Pad80016F70 *lbl_8043B948[4] = {0};
u8 lbl_8043B958[128] = {0};

__declspec(section ".rodata") char lbl_803B74B8[20] = "[Gnk]Main loop end.";
