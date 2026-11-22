/* Functions from 0x80082954 to 0x80082D1C, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj803EAB08.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */

/* structs of this unit (struct conversion, hgen) */
/* T80082A98_temp_r3: object behind fn_80082A98:temp_r3 (inferred from its accesses, s51) */
#define T80082A98_temp_r3_MEMBERS \
    u8 p0[0x74]; \
    s32 f74; \
    s32 f78; \
    s32 f7C; \
    s32 f80;
typedef struct T80082A98_temp_r3 { T80082A98_temp_r3_MEMBERS } T80082A98_temp_r3;
/* T80082A98_temp_r3_2: object behind fn_80082A98:temp_r3_2 (inferred from its accesses, s51) */
#define T80082A98_temp_r3_2_MEMBERS \
    u8 p0[0x74]; \
    s32 f74; \
    s32 f78; \
    s32 f7C; \
    s32 f80;
typedef struct T80082A98_temp_r3_2 { T80082A98_temp_r3_2_MEMBERS } T80082A98_temp_r3_2;
/* T80082A98_temp_r5: object behind fn_80082A98:temp_r5 (inferred from its accesses, s51) */
#define T80082A98_temp_r5_MEMBERS \
    u8 p0[0x120]; \
    u8 f120;
typedef struct T80082A98_temp_r5 { T80082A98_temp_r5_MEMBERS } T80082A98_temp_r5;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E91E8_fBC Obj803E91E8_fBC;
#define Obj803E91E8_fBC_MEMBERS \
    u8 p0[0xD0]; \
    s32 fD0;
struct Obj803E91E8_fBC { Obj803E91E8_fBC_MEMBERS };

void *fn_80082954(Obj803E91E8 *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80078680(void *, M2C_UNK, s32);
    void fn_800829C0(Obj803E91E8 *);
    M2C_UNK fn_8009518C(void *, void *);
    extern u32 lbl_803E91E8[0x10];
    extern const u32 lbl_803E9198[0x14];

    fn_80078680(arg0, arg1, 0x10C);
    arg0->f10 = lbl_803E91E8;
    fn_800829C0(arg0);
    arg0->fA0 = 1;
    arg0->f0 = 0x5944424D;
    fn_8009518C(arg0, (void *)lbl_803E9198);
    return arg0;
}

void fn_800829C0(Obj803E91E8 *arg0) {
    arg0->fB4 = 0;
    arg0->fB8 = 0;
    arg0->fBC = 0;
}

void *fn_800829D4(Obj803E91E8 *arg0, s32 arg1) {
    M2C_UNK fn_80078824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_80082A40(Obj803E91E8 *);
    extern u32 lbl_803E91E8[0x10];

    if (arg0 != NULL) {
        arg0->f10 = lbl_803E91E8;
        fn_80082A40(arg0);
        fn_80078824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma push
void fn_80082A40(Obj803E91E8 *arg0) {
Obj803DFE00V *child=((Obj803DFE00V *)arg0->fB8);
if(child) { delete child; arg0->fB8=(s32)NULL; }
}
#pragma pop

void fn_80082A98(Obj803E91E8 *arg0) {
    s32 var_r4;
    T80082A98_temp_r3 *temp_r3;
    T80082A98_temp_r3_2 *temp_r3_2;
    T80082A98_temp_r5 *temp_r5;

    temp_r5 = (T80082A98_temp_r5 *)((void *)arg0->fB8);
    if (temp_r5 != NULL) {
        var_r4 = 0;
        if (((s32) arg0->fAC != 0) || (arg0->f4 & 0x8000)) {
            var_r4 = 1;
        }
        if (var_r4 != 0) {
            temp_r5->f120 = (u8) (temp_r5->f120 | 0x80);
        } else {
            temp_r5->f120 = (u8) (temp_r5->f120 & 0x7F);
        }
        if (var_r4 != 0) {
            temp_r3 = (T80082A98_temp_r3 *)arg0->fA8;
            temp_r3->f74 = (s32) ((temp_r3->f74 & 0xFFFFFF00) | 0x40);
            temp_r3->f78 = (s32) ((temp_r3->f78 & 0xFFFFFF00) | 0x40);
            temp_r3->f7C = (s32) ((temp_r3->f7C & 0xFFFFFF00) | 0x40);
            temp_r3->f80 = (s32) ((temp_r3->f80 & 0xFFFFFF00) | 0x40);
            return;
        }
        temp_r3_2 = (T80082A98_temp_r3_2 *)arg0->fA8;
        temp_r3_2->f74 = (s32) ((temp_r3_2->f74 & 0xFFFFFF00) | 0xFF);
        temp_r3_2->f78 = (s32) ((temp_r3_2->f78 & 0xFFFFFF00) | 0xFF);
        temp_r3_2->f7C = (s32) ((temp_r3_2->f7C & 0xFFFFFF00) | 0xFF);
        temp_r3_2->f80 = (s32) ((temp_r3_2->f80 & 0xFFFFFF00) | 0xFF);
    }
}

void fn_80082B80(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80082BAC(void *arg0) {
    void fn_80082A40(Obj803E91E8 *);
    void fn_800829C0(Obj803E91E8 *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_80082A40((Obj803E91E8 *)arg0);
    fn_800829C0((Obj803E91E8 *)arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80082BF4(Obj803E91E8 *arg0) {
    void fn_80082A40(Obj803E91E8 *);
    s32 fn_8000D760(M2C_UNK, void *);
    M2C_UNK fn_800AC524(M2C_UNK, M2C_UNK, s32);
    M2C_UNK fn_800B6BC4(M2C_UNK, s32);
    void fn_8009429C(void *, s32 *);
    s32 sp8;
    s32 var_r3;
    void *temp_r4;

    if (arg0->f58 == 0) {
        fn_80082A40(arg0);
        temp_r4 = ((void *)arg0->f38);
        arg0->fBC = (s32)temp_r4;
        arg0->fB4 = arg0->f3C;
        var_r3 = fn_8000D760(0x128, temp_r4);
        if (var_r3 != 0) {
            var_r3 = fn_800AC524(var_r3, ((Obj803E91E8_fBC *)arg0->fBC)->fD0, arg0->fB4);
        }
        arg0->fB8 = var_r3;
        fn_800B6BC4(var_r3, ((s32)arg0->fA8));
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
    }
}

/* ---- functions from auto/text_80082C7C.c (same original file: merged) ---- */

typedef struct { u32 a, b, c; } Ptmf_80082C7C;
typedef struct { u32 id; u32 name; Ptmf_80082C7C fn; } Ent_80082C7C;

extern char lbl_8056F220[];
extern char lbl_8056F228[];
extern char lbl_8056F230[];
extern char lbl_8056F238[];

extern void fn_80093E54();
extern void fn_803ABC64();

extern void fn_803ABC6C();
extern void fn_803ABC70();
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
extern __declspec(section ".data") const u32 lbl_803E9198[0x14] = { 0x1, (u32)&lbl_8056F220, 0x0, 0x0, 0x0, 0x2, (u32)&lbl_8056F228, 0x0, 0x0, 0x0, 0x10B1001, (u32)&lbl_8056F230, 0x0, 0x0, 0x0, 0x0, (u32)&lbl_8056F238, 0x0, 0x0, 0x0 };
__declspec(section ".data") u32 lbl_803E91E8[0x10] = { 0x0, 0x0, (u32)((void (*)())fn_800829D4), (u32)fn_80093E54, (u32)fn_803ABC64, (u32)fn_80082A98, (u32)fn_803ABC6C, (u32)fn_803ABC70, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8, (u32)fn_8006B61C, (u32)fn_80093DC0 };
static Ptmf_80082C7C lbl_803E9228 = { 0x0, 0xFFFFFFFF, (u32)fn_80082B80 };
static Ptmf_80082C7C lbl_803E9234 = { 0x0, 0xFFFFFFFF, (u32)fn_80082BAC };
static Ptmf_80082C7C lbl_803E9240 = { 0x0, 0xFFFFFFFF, (u32)fn_80082BF4 };

extern const Pmf lbl_803C9750;

void fn_80082C7C(void) {
    *(Pmf *)&((Ent_80082C7C *)lbl_803E9198)[0].fn = *(Pmf *)&lbl_803E9228;
    *(Pmf *)&((Ent_80082C7C *)lbl_803E9198)[1].fn = *(Pmf *)&lbl_803E9234;
    *(Pmf *)&((Ent_80082C7C *)lbl_803E9198)[2].fn = *(Pmf *)&lbl_803E9240;
    *(Pmf *)&((Ent_80082C7C *)lbl_803E9198)[3].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30CC)(void) = fn_80082C7C;
#pragma force_active reset

#pragma explicit_zero_data on
char lbl_8056F220[6] = "start";
char lbl_8056F228[5] = "stop";
char lbl_8056F230[5] = "load";
char lbl_8056F238[8] = "\0\0\0\0\0\0\0";

} /* extern "C" */
