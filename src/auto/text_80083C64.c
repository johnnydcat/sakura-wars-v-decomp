/* Functions from 0x80083C64 to 0x800843A8, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj803EAB08.h"
/* structs of this unit (struct conversion, hgen) */
/* S80083E58: first parameter of fn_80083E58 */
#define S80083E58_MEMBERS \
    u8 p0[0x38]; \
    void *f38; \
    s32 f3C; \
    u8 p40[0x18]; \
    s32 f58; \
    u8 p5C[0x38]; \
    s32 f94; \
    s32 f98; \
    u8 p9C[0x18]; \
    void *fB4; \
    u8 pB8[0x4]; \
    u8 fBC; \
    u8 fBD; \
    u8 fBE; \
    u8 fBF; \
    s32 fC0; \
    u32 fC4;
typedef struct S80083E58 { S80083E58_MEMBERS } S80083E58;
/* S80083F18: first parameter of fn_80083F18 */
#define S80083F18_MEMBERS \
    u8 p0[0x38]; \
    s32 f38; \
    s32 f3C;
typedef struct S80083F18 { S80083F18_MEMBERS } S80083F18;
/* S80083FDC: first parameter of fn_80083FDC */
#define S80083FDC_MEMBERS \
    u8 p0[0x34]; \
    s32 f34; \
    u8 p38[0x8]; \
    s32 f40; \
    s32 f44; \
    u8 p48[0x70]; \
    s32 fB8; \
    u8 pBC[0x4]; \
    s32 fC0;
typedef struct S80083FDC { S80083FDC_MEMBERS } S80083FDC;
/* S8008405C: first parameter of fn_8008405C */
#define S8008405C_MEMBERS \
    u8 p0[0x40]; \
    s32 f40; \
    u8 p44[0x7C]; \
    s32 fC0;
typedef struct S8008405C { S8008405C_MEMBERS } S8008405C;
/* S800840B8: first parameter of fn_800840B8 */
#define S800840B8_MEMBERS \
    u8 p0[0xB8]; \
    s32 fB8; \
    u8 pBC[0x2]; \
    s8 fBE;
typedef struct S800840B8 { S800840B8_MEMBERS } S800840B8;
/* S80084110: first parameter of fn_80084110 */
#define S80084110_MEMBERS \
    u8 p0[0x40]; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    u8 p50[0x68]; \
    void *fB8; \
    u8 pBC[0x4]; \
    s32 fC0;
typedef struct S80084110 { S80084110_MEMBERS } S80084110;
/* S80084190: first parameter of fn_80084190 */
#define S80084190_MEMBERS \
    u8 p0[0x40]; \
    s32 f40; \
    s32 f44; \
    u8 p48[0x70]; \
    void *fB8; \
    u8 pBC[0x4]; \
    s32 fC0;
typedef struct S80084190 { S80084190_MEMBERS } S80084190;
void fn_80083DE4(void *arg0);
void fn_80083E10(void *arg0);
void fn_80083E58(void *arg0);
void fn_80083F18(S80083F18 *arg0);
void *fn_80083CEC(Obj803E93D8 *arg0, s32 arg1);
void fn_80083DC4(Obj803E93D8 *arg0);
extern void *lbl_803E9360[];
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
void *lbl_803E9360[0x1A] = { (void *)0x00000001, (void *)&lbl_8056F260, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)&lbl_8056F268, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x010B1001, (void *)&lbl_8056F270, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x010B1000, (void *)&lbl_8056F278, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F280, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
char lbl_803E93C8[] = "illigal Command";
void *lbl_803E93D8[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80083CEC, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_80083DC4, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0 };
static PtmfConst lbl_803E9360_ptmfB8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80083DE4 };
static PtmfConst lbl_803E9360_ptmfC4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80083E10 };
static PtmfConst lbl_803E9360_ptmfD0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80083E58 };
static PtmfConst lbl_803E9360_ptmfDC = { 0x00000000, 0xFFFFFFFF, (u32)fn_80083F18 };
#pragma cplusplus on
struct ChildBase842A0 { u8 pad[0x10]; };
struct Child842A0 : ChildBase842A0 { virtual ~Child842A0(); };
extern "C" static inline void DeleteChild83D58(void *p) { delete (Child842A0 *)p; }
struct ObjBase84190 { u8 pad[4]; };
struct Obj84190 : ObjBase84190 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(s32, s32); };
extern "C" static inline void CallV3_84190(void *p, s32 a) { ((Obj84190 *)p)->v3(a, 1); }
#pragma cplusplus reset

void *fn_80083C64(Obj803E93D8 *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80078680(void *, M2C_UNK, s32);
    void fn_80083CD0(Obj803E93D8 *);
    M2C_UNK fn_8009518C(void *, void *);

    fn_80078680(arg0, arg1, 0x10E);
    arg0->f10 = ((M2C_UNK *)lbl_803E93D8);
    fn_80083CD0(arg0);
    arg0->fA0 = 3;
    arg0->f0 = 0x46454C4D;
    fn_8009518C(arg0, ((M2C_UNK *)lbl_803E9360));
    return arg0;
}

void fn_80083CD0(Obj803E93D8 *arg0) {
    arg0->fB4 = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF7FFF);
}

void *fn_80083CEC(Obj803E93D8 *arg0, s32 arg1) {
    M2C_UNK fn_80078824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_80083D58();

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)lbl_803E93D8);
        fn_80083D58(arg0, ((M2C_UNK *)lbl_803E93D8));
        fn_80078824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80083D58(Obj803E93D8 *arg0) {
    void *child = arg0->fB8;
    if (child != NULL) {
        DeleteChild83D58(child);
        arg0->fB8 = NULL;
    }
    arg0->fB4 = 0;
    arg0->f4 &= ~0x8000;
}

void fn_80083DC4(Obj803E93D8 *arg0) {
    M2C_UNK fn_800842A0(void *);
    void *temp_r4;

    temp_r4 = arg0->fB8;
    if ((temp_r4 != NULL) && ((M2C_FIELD(temp_r4, u16 *, 0x11C) & 0x8000) == 0)) {
        fn_800842A0(arg0);
    }
}

void fn_80083DE4(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80083E10(void *arg0) {
    void fn_80083D58(Obj803E93D8 *);
    void fn_80083CD0(Obj803E93D8 *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_80083D58(arg0);
    fn_80083CD0(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80083E58(void *arg0) {
    struct Flags80083E58 { u32 unk0; u32 pad0 : 16; u32 loaded : 1; };
    void fn_80083D58();
    u32 fn_8001FEB8(s32, s32);
    void fn_8009429C(void *, s32 *);
    static const u8 lbl_805719B8[8] = { 5, 4, 4, 3, 2, 2, 1, 0 };
    static const u8 lbl_805719C0[8] = { 1, 2, 0, 1, 2, 0, 1, 0 };
    s32 sp8;
    u32 idx;
    s32 var_r3;
    void *temp_r3;
    u32 hi;
    u8 b;
    register u8 a;

    if (((S80083E58 *)arg0)->f58 == 0) {
        fn_80083D58(arg0);
        temp_r3 = ((S80083E58 *)arg0)->f38;
        ((S80083E58 *)arg0)->fB4 = temp_r3;
        ((S80083E58 *)arg0)->fC0 = ((S80083E58 *)arg0)->f3C;
        if (M2C_FIELD(temp_r3, s32 *, 4) & 0x20000000) {
            var_r3 = M2C_FIELD(temp_r3, s32 *, 0x34);
        } else {
            var_r3 = 0;
        }
        idx = fn_8001FEB8(var_r3, ((S80083E58 *)arg0)->fC0);
        hi = idx >> 16;
        a = lbl_805719B8[hi];
        b = lbl_805719C0[hi];
        ((S80083E58 *)arg0)->fC4 = idx;
        ((S80083E58 *)arg0)->fBC = a;
        ((S80083E58 *)arg0)->fBD = b;
        ((S80083E58 *)arg0)->fBE = idx;
        ((S80083E58 *)arg0)->fBF = 0;
        ((S80083E58 *)arg0)->f94 = (s8)a;
        ((S80083E58 *)arg0)->f98 = (s8)b;
        ((struct Flags80083E58 *)arg0)->loaded = 1;
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
    }
}

void fn_80083F18(S80083F18 *arg0) {
    void fn_80083FDC();
    void fn_8008405C();
    void fn_800840B8();
    void fn_80084110();
    void fn_80084190();
    void fn_800179FC(void *, ...);
    void fn_8009429C(void *, s32 *);
    
    s32 spC;
    s32 sp8;

    if (arg0->f38 != 3) {
        spC = 0;
        fn_8009429C(arg0, &spC);
        return;
    }
    switch (arg0->f3C) {
    case 0:
        fn_80083FDC();
        return;
    case 1:
        fn_8008405C();
        return;
    case 2:
        fn_800840B8();
        return;
    case 3:
        fn_80084110();
        return;
    case 4:
        fn_80084190();
        return;
    default:
        fn_800179FC(arg0, lbl_803E93C8);
        sp8 = -1;
        fn_8009429C(arg0, &sp8);
        return;
    }
}

void fn_80083FDC(S80083FDC *arg0) {
    void fn_8009429C(void *, s32 *);
    M2C_UNK fn_80084218(void *);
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

void fn_8008405C(S8008405C *arg0) {
    M2C_UNK fn_800842A0(void *);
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

void fn_800840B8(S800840B8 *arg0) {
    M2C_UNK fn_80084218(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    if ((arg0->fBE != 0) && (arg0->fB8 == 0)) {
        fn_80084218(arg0);
    }
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80084110(S80084110 *arg0) {
    M2C_UNK fn_8001B480(void *, s32, s32, s32);
    void fn_8009429C(void *, s32 *);
    s32 sp8;
    s32 temp_r4;
    s32 a, b, c;
    void *temp_r0;
    void *temp_r5;

    temp_r5 = arg0->fB8;
    if (temp_r5 != NULL) {
        temp_r4 = arg0->f40;
        if (temp_r4 < 0 || temp_r4 == arg0->fC0) {
            c = arg0->f4C;
            b = arg0->f48;
            a = arg0->f44;
            temp_r0 = M2C_FIELD(temp_r5, void **, 0x120);
            if (temp_r0 != NULL) {
                fn_8001B480(temp_r0, a, b, c);
            }
        }
    }
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80084190(S80084190 *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;
    s32 temp_r4;
    s32 a;
    void *temp_r0;
    void *temp_r5;

    temp_r5 = arg0->fB8;
    if (temp_r5 != NULL) {
        temp_r4 = arg0->f40;
        if (temp_r4 < 0 || temp_r4 == arg0->fC0) {
            a = arg0->f44;
            temp_r0 = M2C_FIELD(temp_r5, void **, 0x120);
            if (temp_r0 != NULL) {
                CallV3_84190(temp_r0, a);
            }
        }
    }
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

s32 fn_80084218(void *arg0) {
void *fn_800AEC00(s32, s32, M2C_UNK);
M2C_UNK fn_800B6BC4(void *, s32);
void *obj;
void *ret;
if (!(M2C_FIELD(arg0,s32*,4)&0x8000)) return 0;
obj=((Obj803E93D8 *)arg0)->fB8;
if(obj != NULL) {
DeleteChild83D58(obj);
((Obj803E93D8 *)arg0)->fB8=NULL;
}
ret=fn_800AEC00(((Obj803E93D8 *)arg0)->fB4,((Obj803E93D8 *)arg0)->fC0,0);
((Obj803E93D8 *)arg0)->fB8=ret;
fn_800B6BC4(ret,M2C_FIELD(arg0,s32*,0xA8));
return 1;
}

#pragma push
#pragma cplusplus on
extern "C" s32 fn_800842A0(void *arg0) {
Child842A0 *child=M2C_FIELD(arg0,Child842A0**,0xB8);
if(child) { delete child; ((Obj803E93D8 *)arg0)->fB8=NULL; }
return 1;
}
#pragma pop

/* ---- the file's static initialiser (was auto/text_800842FC.c) ---- */

void fn_800842FC(void) {
    extern const PtmfConst lbl_803C9750;

    *(PtmfConst *)((u8 *)lbl_803E9360 + 0x8) = lbl_803E9360_ptmfB8;
    *(PtmfConst *)((u8 *)lbl_803E9360 + 0x1C) = lbl_803E9360_ptmfC4;
    *(PtmfConst *)((u8 *)lbl_803E9360 + 0x30) = lbl_803E9360_ptmfD0;
    *(PtmfConst *)((u8 *)lbl_803E9360 + 0x44) = lbl_803E9360_ptmfDC;
    *(PtmfConst *)((u8 *)lbl_803E9360 + 0x58) = lbl_803C9750;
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
