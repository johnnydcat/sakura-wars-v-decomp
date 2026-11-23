/* Functions from 0x80078680 to 0x80078A28, a part of text_80076DB4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803EAB08.h"
#include "cls/Obj803EC450.h"
#include "cpp/Obj803DFE00.hpp"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E8748_fA4 Obj803E8748_fA4;
#define Obj803E8748_fA4_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    s32 fA8; \
    u32 fAC;
struct Obj803E8748_fA4 { Obj803E8748_fA4_MEMBERS };

extern "C" {
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */

void *fn_80078824(Obj803E8748 *arg0, s32 arg1);
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
/* one event handler of the table: event id, name, handler (pointer to member function, filled by fn_80078960) */
typedef struct EvtHandler80078 {
    u32 id;
    u8 *name;
    union { PtmfConst c; Pmf pmf; } handler;
} EvtHandler80078;
extern EvtHandler80078 lbl_803E86D0[];
extern void *lbl_803E8748[];
extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern u8 lbl_8056F058[];
extern u8 lbl_8056F060[];
extern u8 lbl_8056F068[];
extern u8 lbl_8056F070[];
extern u8 lbl_8056F078[];
extern u8 lbl_8056F080[];
EvtHandler80078 lbl_803E86D0[6] = {
    { 0x00000001, lbl_8056F058, { { 0, 0, 0 } } },
    { 0x00000002, lbl_8056F060, { { 0, 0, 0 } } },
    { 0x010B1000, lbl_8056F068, { { 0, 0, 0 } } },
    { 0x010B1001, lbl_8056F070, { { 0, 0, 0 } } },
    { 0x010B1002, lbl_8056F078, { { 0, 0, 0 } } },
    { 0x00000000, lbl_8056F080, { { 0, 0, 0 } } },
};
void *lbl_803E8748[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80078824, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0 };

void *fn_80078680(Obj803E8748 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80093C3C(void *, s32, s32);
    M2C_UNK fn_8009518C(void *, void *);
    void fn_80078818(Obj803E8748 *);
    void *fn_8000D760(s32);
    void *fn_800B694C(void *);

    Obj803EC450 *obj;
    Obj803EC450 *self;

    fn_80093C3C(arg0, arg1, arg2);
    arg0->f10 = ((u8 *)lbl_803E8748);
    arg0->f0 = 0x52594C4D;
    fn_8009518C(arg0, lbl_803E86D0);
    fn_80078818(arg0);
    arg0->f94 = 0;
    arg0->f9C = 0xFF;
    arg0->f98 = 1;
    arg0->fA4 = (void *)arg1;
    obj = (Obj803EC450 *)fn_8000D760(0x110);
    if (obj != NULL) {
        obj = (Obj803EC450 *)fn_800B694C(obj);
    }
    arg0->fA8 = obj;
    obj->fF0 &= ~0x2000;
    self = (Obj803EC450 *)arg0->fA8;
    self->fF0 |= 0x1000;
    arg0->fA0 = 0;
    arg0->fB0 = 0;
    return arg0;
}

void fn_80078750(Obj803E8748 *arg0, s32 arg1) {
    s32 fn_800787D8(Obj803E8748 *);
    u32 fn_800787F8(Obj803E8748 *);
    s32 a;
    s32 b;
    s32 c;
    Obj803E8748_fA4 *self;
    Obj803EC450 *obj;

    a = fn_800787D8(arg0);
    self = (Obj803E8748_fA4 *)arg0->fA4;
    b = self->fA8;
    c = fn_800787F8(arg0);
    obj = (Obj803EC450 *)arg0->fA8;
    obj->fE8 = (a << 13) | (b << 11) | (c << 7) | (arg1 << 2) | arg0->f98;
}

s32 fn_800787D8(Obj803E8748 *arg0) {
    s32 temp_r0;
    Obj803E8748_fA4 *self;

    temp_r0 = arg0->f94;
    if (temp_r0 == 0) {
        self = (Obj803E8748_fA4 *)arg0->fA4;
        return self->fA4;
    }
    return temp_r0;
}

u32 fn_800787F8(Obj803E8748 *arg0) {
    u32 temp_r0;
    Obj803E8748_fA4 *self;

    temp_r0 = arg0->f9C;
    if (temp_r0 == 0xFFU) {
        self = (Obj803E8748_fA4 *)arg0->fA4;
        return self->fAC;
    }
    return temp_r0;
}

void fn_80078818(Obj803E8748 *arg0) {
    arg0->fAC = 0;
}

void fn_800788BC(void);
M2C_UNK fn_8007BB70(void *, void *);
M2C_UNK fn_80093D04(void *, s32);
M2C_UNK fn_80017884(void *);

void *fn_80078824(Obj803E8748 *arg0, s32 arg1) {
    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)lbl_803E8748);
        fn_800788BC();
        delete ((Obj803DFE00V *)arg0->fA8);
        fn_8007BB70(arg0->fA4, arg0);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800788BC(void) {

}

void fn_800788C0(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_800788EC(Obj803E8748 *arg0) {
    void fn_800788BC(void);
    void fn_80078818(Obj803E8748 *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_800788BC();
    fn_80078818(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80078934(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

/* ---- the file's static initialiser (was auto/text_80078960.c) ---- */
static PtmfConst lbl_803E8788 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800788C0 };
static PtmfConst lbl_803E8794 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800788EC };
static PtmfConst lbl_803E87A0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80078934 };
static PtmfConst lbl_803E87AC = { 0x00000000, 0xFFFFFFFF, (u32)fn_80078934 };
static PtmfConst lbl_803E87B8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80078934 };
extern const Pmf lbl_803C9750;

void fn_80078960(void) {
    *(PtmfConst *)((u8 *)lbl_803E86D0 + 0x8) = lbl_803E8788; /* hack: = lbl_803E86D0[0].handler.c; the byte-address form gives the target's register order */
    lbl_803E86D0[1].handler.c = lbl_803E8794;
    lbl_803E86D0[2].handler.c = lbl_803E87A0;
    lbl_803E86D0[3].handler.c = lbl_803E87AC;
    lbl_803E86D0[4].handler.c = lbl_803E87B8;
    *(Pmf *)((u8 *)lbl_803E86D0 + 0x6C) = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30A4)(void) = (void (*)(void))fn_80078960;
#pragma force_active reset

#pragma explicit_zero_data on
u8 lbl_8056F058[6] = "start";
u8 lbl_8056F060[5] = "stop";
u8 lbl_8056F068[8] = "command";
u8 lbl_8056F070[5] = "load";
u8 lbl_8056F078[5] = "lock";
u8 lbl_8056F080[8] = "\0\0\0\0\0\0\0";

} /* extern "C" */
