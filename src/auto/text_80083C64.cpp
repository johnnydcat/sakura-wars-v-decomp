/* Functions from 0x80083C64 to 0x800843A8, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj803EAB08.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */

/* structs of this unit (struct conversion, hgen) */
/* S80083E58: first parameter of fn_80083E58, fn_80083FDC, fn_8008405C */
#define S80083E58_MEMBERS \
    u32 f0; \
    struct { u32 pad0 : 16; u32 loaded : 1; } f4; /* the task flags word */ \
    u8 p8[0x2C]; \
    s32 f34; \
    void *f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    u8 p48[0x10]; \
    s32 f58; \
    u8 p5C[0x38]; \
    s32 f94; \
    s32 f98; \
    u8 p9C[0x18]; \
    void *fB4; \
    s32 fB8; \
    u8 fBC; \
    u8 fBD; \
    s8 fBE; \
    u8 fBF; \
    s32 fC0; \
    u32 fC4;
typedef struct S80083E58 { S80083E58_MEMBERS } S80083E58;
/* S800840B8: first parameter of fn_800840B8 */
/* S80084110: first parameter of fn_80084110, fn_80084190 */
#include "cls/Obj80409D10.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E93D8_f38 Obj803E93D8_f38;
#define Obj803E93D8_f38_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x2C]; \
    s32 f34;
struct Obj803E93D8_f38 { Obj803E93D8_f38_MEMBERS };
void fn_80083DE4(void *arg0);
void fn_80083E10(Obj803E93D8 *arg0);
void fn_80083E58(void *arg0);
void fn_80083F18(Obj803E93D8 *arg0);
void *fn_80083CEC(Obj803E93D8 *arg0, s32 arg1);
void fn_80083DC4(Obj803E93D8 *arg0);
struct CmdTable803E9360;
extern struct CmdTable803E9360 lbl_803E9360;
extern void *lbl_803E93D8[];
extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern u8 lbl_8056F260[];
extern u8 lbl_8056F268[];
extern u8 lbl_8056F270[];
extern u8 lbl_8056F278[];
extern u8 lbl_8056F280[];
/* fn_800842FC is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((M2C_UNK *)lbl_803E9360)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x803E9360, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
/* one command of the table: id, name, handler (pointer to member function, filled in by the static initialiser) */
/* a pointer to member function, written as its three words {this offset, vtable slot, function} */
typedef union PmfConst803E9360 { PtmfConst c; Pmf p; } PmfConst803E9360;
typedef struct CmdEntry803E9360 {
    u32 id;
    u8 *name;
    PmfConst803E9360 fn;
} CmdEntry803E9360;
typedef struct CmdTable803E9360 { CmdEntry803E9360 e[5]; u32 end; } CmdTable803E9360;
CmdTable803E9360 lbl_803E9360 = { {
    { 0x00000001, lbl_8056F260 },
    { 0x00000002, lbl_8056F268 },
    { 0x010B1001, lbl_8056F270 },
    { 0x010B1000, lbl_8056F278 },
    { 0x00000000, lbl_8056F280 } }, 0 };
char lbl_803E93C8[] = "illigal Command";
void *lbl_803E93D8[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80083CEC, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_80083DC4, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0 };
static PmfConst803E9360 lbl_803E9360_ptmfB8 = { { 0x00000000, 0xFFFFFFFF, (u32)fn_80083DE4 } };
static PmfConst803E9360 lbl_803E9360_ptmfC4 = { { 0x00000000, 0xFFFFFFFF, (u32)fn_80083E10 } };
static PmfConst803E9360 lbl_803E9360_ptmfD0 = { { 0x00000000, 0xFFFFFFFF, (u32)fn_80083E58 } };
static PmfConst803E9360 lbl_803E9360_ptmfDC = { { 0x00000000, 0xFFFFFFFF, (u32)fn_80083F18 } };

static inline void DeleteChild83D58(Obj803DFE00V *p) { delete p; }
struct ObjBase84190 { u8 pad[4]; };
struct Obj84190 : ObjBase84190 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(s32, s32); };
static inline void CallV3_84190(Obj84190 *p, s32 a) { p->v3(a, 1); }

void *fn_80083C64(Obj803E93D8 *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80078680(void *, M2C_UNK, s32);
    void fn_80083CD0(Obj803E93D8 *);
    M2C_UNK fn_8009518C(void *, void *);

    fn_80078680(arg0, arg1, 0x10E);
    arg0->f10 = ((M2C_UNK *)lbl_803E93D8);
    fn_80083CD0(arg0);
    arg0->fA0 = 3;
    arg0->f0 = 0x46454C4D;
    fn_8009518C(arg0, &lbl_803E9360);
    return arg0;
}

void fn_80083CD0(Obj803E93D8 *arg0) {
    arg0->fB4 = 0;
    arg0->fB8 = 0;
    arg0->f4 = (s32) (arg0->f4 & 0xFFFF7FFF);
}

void *fn_80083CEC(Obj803E93D8 *arg0, s32 arg1) {
    M2C_UNK fn_80078824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_80083D58(Obj803E93D8 *arg0);

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)lbl_803E93D8);
        ((void (*)(void *, void *))fn_80083D58)(arg0, ((M2C_UNK *)lbl_803E93D8));
        fn_80078824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80083D58(Obj803E93D8 *arg0) {
    Obj803DFE00V *child = (Obj803DFE00V *)arg0->fB8;
    if (child != NULL) {
        DeleteChild83D58(child);
        arg0->fB8 = NULL;
    }
    arg0->fB4 = 0;
    arg0->f4 &= ~0x8000;
}

typedef struct V_fn_80083DC4_temp_r4 {
    u8 p0[0x11C];
    u16 f11C;
} V_fn_80083DC4_temp_r4;
void fn_80083DC4(Obj803E93D8 *arg0) {
    M2C_UNK fn_800842A0(Obj803E93D8 *);
    V_fn_80083DC4_temp_r4 *temp_r4;

    temp_r4 = (V_fn_80083DC4_temp_r4 *)arg0->fB8;
    if ((temp_r4 != NULL) && ((temp_r4->f11C & 0x8000) == 0)) {
        fn_800842A0(arg0);
    }
}

void fn_80083DE4(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80083E10(Obj803E93D8 *arg0) {
    void fn_80083D58(Obj803E93D8 *);
    void fn_80083CD0(Obj803E93D8 *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_80083D58(arg0);
    fn_80083CD0(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80083E58(void *arg0) { S80083E58 *obj = (S80083E58 *)arg0;
    void fn_80083D58(Obj803E93D8 *arg0);
    u32 fn_8001FEB8(s32, s32);
    void fn_8009429C(void *, s32 *);
    static const u8 lbl_805719B8[8] = { 5, 4, 4, 3, 2, 2, 1, 0 };
    static const u8 lbl_805719C0[8] = { 1, 2, 0, 1, 2, 0, 1, 0 };
    s32 sp8;
    u32 idx;
    s32 var_r3;
    Obj803E93D8_f38 *temp_r3;
    u32 hi;
    u8 b;
    u8 a;

    if (obj->f58 == 0) {
        fn_80083D58((Obj803E93D8 *)arg0);
        temp_r3 = (Obj803E93D8_f38 *)(obj->f38);
        obj->fB4 = temp_r3;
        obj->fC0 = obj->f3C;
        if (temp_r3->f4 & 0x20000000) {
            var_r3 = temp_r3->f34;
        } else {
            var_r3 = 0;
        }
        idx = fn_8001FEB8(var_r3, obj->fC0);
        hi = idx >> 16;
        a = lbl_805719B8[hi];
        b = lbl_805719C0[hi];
        obj->fC4 = idx;
        obj->fBC = a;
        obj->fBD = b;
        obj->fBE = idx;
        obj->fBF = 0;
        obj->f94 = (s8)a;
        obj->f98 = (s8)b;
        obj->f4.loaded = 1;
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
    }
}

void fn_80083F18(Obj803E93D8 *arg0) {
    void fn_80083FDC(Obj803E93D8 *arg0);
    void fn_8008405C(Obj803E93D8 *arg0);
    void fn_800840B8(S80083E58 *arg0);
    void fn_80084110(Obj803E93D8 *arg0);
    void fn_80084190(Obj803E93D8 *arg0);
    void fn_800179FC(void *, ...);
    void fn_8009429C(void *, s32 *);
    
    s32 spC;
    s32 sp8;
    S80083E58 *obj = (S80083E58 *)((Obj803E93D8 *)((S80083E58 *)((Obj803E93D8 *)((Obj803E93D8 *)((S80083E58 *)arg0)))));

    if (arg0->f38 != 3) {
        spC = 0;
        fn_8009429C(arg0, &spC);
        return;
    }
    switch (arg0->f3C) {
    case 0:
        fn_80083FDC((Obj803E93D8 *)obj);
        return;
    case 1:
        fn_8008405C(arg0);
        return;
    case 2:
        fn_800840B8(obj);
        return;
    case 3:
        fn_80084110(arg0);
        return;
    case 4:
        fn_80084190(arg0);
        return;
    default:
        fn_800179FC(arg0, lbl_803E93C8);
        sp8 = -1;
        fn_8009429C(arg0, &sp8);
        return;
    }
}

void fn_80083FDC(Obj803E93D8 *arg0) {
    void fn_8009429C(void *, s32 *);
    M2C_UNK fn_80084218(Obj803E93D8 *);
    s32 sp8;
    s32 temp_r4;

    temp_r4 = arg0->f40;
    if (temp_r4 < 0 || temp_r4 == arg0->fC0) {
        if (arg0->f34 < 3 || arg0->f44 != 0 || arg0->fB8 == 0) {
            fn_80084218(arg0);
        }
    }
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_8008405C(Obj803E93D8 *arg0) {
    M2C_UNK fn_800842A0(Obj803E93D8 *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;
    s32 temp_r4;

    temp_r4 = arg0->f40;
    if ((temp_r4 < 0) || (temp_r4 == arg0->fC0)) {
        fn_800842A0(arg0);
    }
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_800840B8(S80083E58 *arg0) {
    M2C_UNK fn_80084218(Obj803E93D8 *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    if ((arg0->fBE != 0) && (arg0->fB8 == 0)) {
        fn_80084218((Obj803E93D8 *)arg0);
    }
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

typedef struct V_fn_80084110_temp_r5 {
    u8 p0[0x120];
    void* f120;
} V_fn_80084110_temp_r5;
void fn_80084110(Obj803E93D8 *arg0) {
    M2C_UNK fn_8001B480(void *, s32, s32, s32);
    void fn_8009429C(void *, s32 *);
    s32 sp8;
    s32 temp_r4;
    s32 a, b, c;
    void *temp_r0;
    V_fn_80084110_temp_r5 *temp_r5;

    temp_r5 = (V_fn_80084110_temp_r5 *)arg0->fB8;
    if (temp_r5 != NULL) {
        temp_r4 = arg0->f40;
        if (temp_r4 < 0 || temp_r4 == arg0->fC0) {
            c = arg0->f4C;
            b = arg0->f48;
            a = arg0->f44;
            temp_r0 = temp_r5->f120;
            if (temp_r0 != NULL) {
                fn_8001B480(temp_r0, a, b, c);
            }
        }
    }
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80084190(Obj803E93D8 *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;
    s32 temp_r4;
    s32 a;
    Obj84190 *temp_r0;
    V_fn_80084110_temp_r5 *temp_r5;

    temp_r5 = (V_fn_80084110_temp_r5 *)arg0->fB8;
    if (temp_r5 != NULL) {
        temp_r4 = arg0->f40;
        if (temp_r4 < 0 || temp_r4 == arg0->fC0) {
            a = arg0->f44;
            temp_r0 = (Obj84190 *)(temp_r5->f120);
            if (temp_r0 != NULL) {
                CallV3_84190(temp_r0, a);
            }
        }
    }
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

s32 fn_80084218(Obj803E93D8 *arg0) {
void *fn_800AEC00(s32, s32, M2C_UNK);
M2C_UNK fn_800B6BC4(void *, s32);
Obj803DFE00V *obj;
void *ret;
    Obj803E93D8 *self = arg0;
if (!(self->f4&0x8000)) return 0;
obj=(Obj803DFE00V *)(self->fB8);
if(obj != NULL) {
DeleteChild83D58(obj);
self->fB8=NULL;
}
ret=fn_800AEC00(self->fB4,self->fC0,0);
self->fB8=ret;
fn_800B6BC4(ret,((s32)self->fA8));
return 1;
}

#pragma push
s32 fn_800842A0(Obj803E93D8 *arg0) {
Obj803DFE00V *child=((Obj803DFE00V *)arg0->fB8);
if(child) { delete child; arg0->fB8=NULL; }
return 1;
}
#pragma pop

/* ---- the file's static initialiser (was auto/text_800842FC.c) ---- */

void fn_800842FC(void) {
    extern const Pmf lbl_803C9750;

    lbl_803E9360.e[0].fn.p = lbl_803E9360_ptmfB8.p;
    lbl_803E9360.e[1].fn.p = lbl_803E9360_ptmfC4.p;
    lbl_803E9360.e[2].fn.p = lbl_803E9360_ptmfD0.p;
    lbl_803E9360.e[3].fn.p = lbl_803E9360_ptmfDC.p;
    lbl_803E9360.e[4].fn.p = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30D4)(void) = (void (*)(void))fn_800842FC;
#pragma force_active reset

#pragma explicit_zero_data on
u8 lbl_8056F260[6] = "start";
u8 lbl_8056F268[5] = "stop";
u8 lbl_8056F270[5] = "load";
u8 lbl_8056F278[8] = "command";
u8 lbl_8056F280[8] = "\0\0\0\0\0\0\0";

} /* extern "C" */
