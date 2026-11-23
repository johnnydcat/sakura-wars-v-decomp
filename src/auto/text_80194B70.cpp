/* Functions from 0x80194B70 to 0x80194D98, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
/* Obj804059B0: vtable lbl_804059B0 (auto/text_80194B70.cpp); ctor/dtor fn_80194B70; base Obj80406F80 (as in cls/Obj80406F80.h; member types as this unit uses them) */
typedef struct Obj804059B0 {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    void *f34;
    u8 p38[0x10];
    u32 f48;
    struct Obj80406808 *f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    f32 f5C;
    s32 f60;
} Obj804059B0;
/* Obj80406808: vtable lbl_80406808 (auto/text_801AC8C0.c) (as in cls/Obj80406808.h; member types as this unit uses them) */
typedef struct Obj80406808 {
    u8 p0[0x10];
    s32 f10;
    u8 p14[0x4];
    u32 f18;
    u8 p1C[0x28];
    s32 f44;
    s32 f48;
    u8 p4C[0x8];
    u32 f54;
    u8 p58[0x16];
    s16 f6E;
    u8 p70[0x2];
    s16 f72;
    s16 f74;
    u8 p76[0x4];
    s16 f7A;
    s16 f7C;
    s16 f7E;
    void *f80;
    u8 p84[0x4];
    s32 f88;
    void *f8C;
    s32 f90;
    s32 f94;
    u8 p98[0x4];
    s32 f9C;
    s32 fA0;
    u32 fA4;
    s32 fA8;
    u32 fAC;
    u32 fB0;
    u8 pB4[0x8];
    f32 fBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    f32 fCC;
    f32 fD0;
    f32 fD4;
    f32 fD8;
    f32 fDC;
    f32 fE0;
    f32 fE4;
    f32 fE8;
    s32 fEC;
    s32 fF0;
    s32 fF4;
    s32 fF8;
    s32 fFC;
    s32 f100;
    s32 f104;
    s32 f108;
    s32 f10C;
    s32 f110;
    s32 f114;
    s32 f118;
    f32 f11C;
    f32 f120;
    f32 f124;
    f32 f128;
    f32 f12C;
    f32 f130;
    f32 f134;
    f32 f138;
    u8 p13C[0x48];
    struct Obj80405D28 *f184;
    u8 p188[0x20];
    struct Obj80406808_f1A8 *f1A8;
    u8 p1AC[0x38];
    s32 f1E4;
    s32 f1E8;
    s32 f1EC;
    u8 p1F0[0x2C];
    struct Obj803EC3F8 *f21C;
    u8 p220[0x8];
    void *f228;
    u8 p22C[0x8];
    void *f234;
    s32 f238;
    u8 p23C[0x4];
    void *f240;
    f32 f244;
    f32 f248;
    f32 f24C;
    u8 p250[0x4];
    s16 f254;
    u8 p256[0x2];
    f32 f258;
    u8 p25C[0x8];
    f32 f264;
    f32 f268;
    f32 f26C;
    f32 f270;
    f32 f274;
    u8 p278[0x24];
    f32 f29C;
    f32 f2A0;
    f32 f2A4;
    f32 f2A8;
    u8 p2AC[0xF4];
    f32 f3A0;
    f32 f3A4;
    f32 f3A8;
    f32 f3AC;
    u8 p3B0[0x4];
    u32 f3B4;
    s32 f3B8;
    f32 f3BC;
    f32 f3C0;
    f32 f3C4;
    f32 f3C8;
    u8 p3CC[0x4];
    f32 f3D0;
    u8 p3D4[0x24];
    s32 f3F8;
    u8 p3FC[0x38];
    f32 f434;
    f32 f438;
    f32 f43C;
    f32 f440;
    u8 p444[0x10];
    u32 f454;
    u8 p458[0x4];
    s32 f45C;
    u8 p460[0xC];
    s32 f46C;
    u8 p470[0x3C];
    f32 f4AC;
    f32 f4B0;
    f32 f4B4;
    f32 f4B8;
    u8 p4BC[0xC];
    s32 f4C8;
    s32 f4CC;
    f32 f4D0;
    void *f4D4;
    s32 f4D8;
    s32 f4DC;
    s32 f4E0;
    f32 f4E4;
    f32 f4E8;
    s32 f4EC;
} Obj80406808;
#include "cpp/Obj80406E20.hpp"
/* structs of this unit (struct conversion, hgen) */

extern "C" {
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj80406808_f1A8 Obj80406808_f1A8;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x44]; \
    struct T_lbl_8056FFBC_f50 *f50;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj80406808_f1A8_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct Obj80406808_f1A8 { Obj80406808_f1A8_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x210]; \
    s32 f210;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };

M2C_UNK fn_801B1148(s32, s32, s32, s32);

extern T_lbl_8056FFBC *lbl_8056FFBC;

M2C_UNK fn_803ABC68();

extern void *lbl_8056FF88;

s32 fn_801B3688(const void *, s32);

M2C_UNK fn_803ABC60();
void fn_801BFC14(s32);

static inline BOOL Game_IsBusy(void) {
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    BOOL busy = FALSE;

    if (lbl_8056FFBC->f4 != 0 || lbl_8056FFBC->f8 != 0) {
        busy = TRUE;
    }
    return busy;
}

M2C_UNK fn_801BFED8(void *, s32);

M2C_UNK fn_801BE2D0();
M2C_UNK fn_801BE340();

void fn_801CBE8C(void *);

static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } 

static inline void Actor_v18(Obj80406E20V *p, s32 arg) { p->m8019A3D0(arg); } 

void fn_801BE33C(s32);

M2C_UNK fn_801BE204(void *, s32, s32, s32, s32);

extern void fn_800F0240();
extern void fn_800F02DC();
M2C_UNK fn_8010FD18(s32);
void fn_80194C34(void);
void fn_80194C38(void);
void fn_80194C3C(Obj804059B0 *arg0);
void fn_80194D64(void *arg0);
void fn_80194D90(s32 arg0);
void fn_8019A3D0(void *arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_804059B0[22] = {
    0, 0, &fn_8010FD18, &fn_80194C3C,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_80194D64,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80194C34, 0, 0,
    &fn_80194D90, &fn_8019A3D0, &fn_800F0240, &fn_80194C38,
    &fn_800F02DC, 0
};  /* 0x804059B0 size 0x58 */

void *fn_80194B70(Obj804059B0 *arg0) {
    
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    T_lbl_8056FFBC_f50 *obj;
    s32 val;

    ((M2C_UNK (*)(void *))fn_801BE204)(arg0);
    arg0->f10 = lbl_804059B0;
    arg0->f34 = &lbl_804059B0[14];
    arg0->f0 = 0x454E4547;
    arg0->f60 = 0;
    obj = lbl_8056FFBC->f50;
    val = obj == NULL ? 0 : obj->f210;
    arg0->f4C->fA0 += val;
    fn_801B1148((s32)arg0->f4C, 0x42, 0, -1);
    fn_801BFED8(arg0->f4C, arg0->f4C->f7E);
    fn_801CBE8C(arg0->f4C);
    ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x50);
    return arg0;
}

void fn_80194C34(void) {
    M2C_UNK fn_801BE2D0();

    fn_801BE2D0();
}

void fn_80194C38(void) {

}

void fn_80194C3C(Obj804059B0 *arg0) {
    M2C_UNK fn_803ABC60();
    s32 fn_801B3688(const void *, s32);
    void fn_801BFC14(s32);
    s32 fn_801C113C(void *);
    s32 var_r0;
    Obj80406808 *temp_r4;
    s32 temp;

    fn_803ABC60();
    if ((s32)arg0->f48 & 3) {
        return;
    }
    switch (arg0->f60) {
    case 0:
        arg0->f60 += 1;
    case 1:
        if (fn_801B3688((const void *)arg0->f4C, (long)0x42) != 0) {
            temp = fn_801C113C((void *)arg0->f4C) == 1;
            if (temp == 0) {
                temp_r4 = arg0->f4C;
                if (temp_r4->f1A8->f48 == 0) {
                    var_r0 = 1;
                } else {
                    var_r0 = (s32)temp_r4->fB0 & 0x80000000;
                }
                if (var_r0 == 0) {
                    break;
                }
            }
            Actor_v18((Obj80406E20V *)arg0->f4C, 0x51);
            arg0->f60 += 1;
        }
        break;
    case 2:
        if (Game_IsBusy()) {
            break;
        }
        arg0->f60 += 1;
    case 3:
        fn_801BFC14((s32)arg0->f4C);
        break;
    }
}

void fn_80194D64(void *arg0) {
 fn_801BE33C((long)arg0);
 if (arg0) return;
}

void fn_80194D90(s32 arg0) {
    M2C_UNK fn_8010FD18(s32);
    fn_8010FD18(arg0 - 0x34);
}

static void fn_80197728(Obj804059B0 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84((s32)arg0->f4C, 0x2A94);
}

extern const char lbl_803C2BB0[];

} /* extern "C" */
