/* Functions from 0x80083C64 to 0x800842FC, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus off
void fn_80083DE4(void *arg0);
void fn_80083E10(void *arg0);
void fn_80083E58(void *arg0);
void fn_80083F18(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void *fn_80083CEC(void *arg0, s32 arg1);
void fn_80083DC4(void *arg0);
#pragma cplusplus reset
extern void *lbl_803E9360[];
extern void *lbl_803E93D8[];
#pragma cplusplus off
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
#pragma cplusplus reset
/* fn_800842FC is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((M2C_UNK *)lbl_803E9360)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x803E9360, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
#pragma cplusplus on
void *lbl_803E9360[0x1A] = { (void *)0x00000001, (void *)&lbl_8056F260, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)&lbl_8056F268, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x010B1001, (void *)&lbl_8056F270, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x010B1000, (void *)&lbl_8056F278, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F280, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
char lbl_803E93C8[] = "illigal Command";
void *lbl_803E93D8[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80083CEC, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_80083DC4, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0 };
static PtmfConst lbl_803E9360_ptmfB8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80083DE4 };
static PtmfConst lbl_803E9360_ptmfC4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80083E10 };
static PtmfConst lbl_803E9360_ptmfD0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80083E58 };
static PtmfConst lbl_803E9360_ptmfDC = { 0x00000000, 0xFFFFFFFF, (u32)fn_80083F18 };
#pragma cplusplus reset
#pragma cplusplus on
struct ChildBase842A0 { u8 pad[0x10]; };
struct Child842A0 : ChildBase842A0 { virtual ~Child842A0(); };
extern "C" static inline void DeleteChild83D58(void *p) { delete (Child842A0 *)p; }
struct ObjBase84190 { u8 pad[4]; };
struct Obj84190 : ObjBase84190 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(s32, s32); };
extern "C" static inline void CallV3_84190(void *p, s32 a) { ((Obj84190 *)p)->v3(a, 1); }
#pragma cplusplus reset

#pragma dont_inline on
void *fn_80083C64(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80078680(void *, M2C_UNK, s32);
    void fn_80083CD0(void *);
    M2C_UNK fn_8009518C(void *, void *);
    
    

    fn_80078680(arg0, arg1, 0x10E);
    M2C_FIELD(arg0, void **, 0x10) = ((M2C_UNK *)lbl_803E93D8);
    fn_80083CD0(arg0);
    M2C_FIELD(arg0, s32 *, 0xA0) = 3;
    M2C_FIELD(arg0, s32 *, 0) = 0x46454C4D;
    fn_8009518C(arg0, ((M2C_UNK *)lbl_803E9360));
    return arg0;
}

void fn_80083CD0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF7FFF);
}
#pragma dont_inline off

void *fn_80083CEC(void *arg0, s32 arg1) {
    M2C_UNK fn_80078824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_80083D58();
    

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((M2C_UNK *)lbl_803E93D8);
        fn_80083D58(arg0, ((M2C_UNK *)lbl_803E93D8));
        fn_80078824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80083D58(void *arg0) {
    void *child = M2C_FIELD(arg0, void **, 0xB8);
    if (child != NULL) {
        DeleteChild83D58(child);
        M2C_FIELD(arg0, void **, 0xB8) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, u32 *, 4) &= ~0x8000;
}

void fn_80083DC4(void *arg0) {
    M2C_UNK fn_800842A0(void *);
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0xB8);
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

#pragma dont_inline on
void fn_80083E10(void *arg0) {
    void fn_80083D58(void *);
    void fn_80083CD0(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_80083D58(arg0);
    fn_80083CD0(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}
#pragma dont_inline reset

#pragma dont_inline on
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

    if (M2C_FIELD(arg0, s32 *, 0x58) == 0) {
        fn_80083D58(arg0);
        temp_r3 = M2C_FIELD(arg0, void **, 0x38);
        M2C_FIELD(arg0, void **, 0xB4) = temp_r3;
        M2C_FIELD(arg0, s32 *, 0xC0) = M2C_FIELD(arg0, s32 *, 0x3C);
        if (M2C_FIELD(temp_r3, s32 *, 4) & 0x20000000) {
            var_r3 = M2C_FIELD(temp_r3, s32 *, 0x34);
        } else {
            var_r3 = 0;
        }
        idx = fn_8001FEB8(var_r3, M2C_FIELD(arg0, s32 *, 0xC0));
        hi = idx >> 16;
        a = lbl_805719B8[hi];
        b = lbl_805719C0[hi];
        M2C_FIELD(arg0, u32 *, 0xC4) = idx;
        M2C_FIELD(arg0, u8 *, 0xBC) = a;
        M2C_FIELD(arg0, u8 *, 0xBD) = b;
        M2C_FIELD(arg0, u8 *, 0xBE) = idx;
        M2C_FIELD(arg0, u8 *, 0xBF) = 0;
        M2C_FIELD(arg0, s32 *, 0x94) = (s8)a;
        M2C_FIELD(arg0, s32 *, 0x98) = (s8)b;
        ((struct Flags80083E58 *)arg0)->loaded = 1;
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
    }
}

void fn_80083F18(void *arg0) {
    void fn_80083FDC();
    void fn_8008405C();
    void fn_800840B8();
    void fn_80084110();
    void fn_80084190();
    void fn_800179FC(void *, ...);
    void fn_8009429C(void *, s32 *);
    
    s32 spC;
    s32 sp8;

    if (M2C_FIELD(arg0, s32 *, 0x38) != 3) {
        spC = 0;
        fn_8009429C(arg0, &spC);
        return;
    }
    switch (M2C_FIELD(arg0, s32 *, 0x3C)) {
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

#pragma dont_inline reset
void fn_80083FDC(void *arg0) {
    void fn_8009429C(void *, s32 *);
    M2C_UNK fn_80084218(void *);
    s32 sp8;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x40);
    if (temp_r4 < 0 || temp_r4 == M2C_FIELD(arg0, s32 *, 0xC0)) {
        if (M2C_FIELD(arg0, s32 *, 0x34) < 3 || M2C_FIELD(arg0, s32 *, 0x44) != 0 || M2C_FIELD(arg0, s32 *, 0xB8) == 0) {
            fn_80084218(arg0);
        }
    }
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_8008405C(void *arg0) {
    M2C_UNK fn_800842A0(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x40);
    if ((temp_r4 < 0) || (temp_r4 == M2C_FIELD(arg0, s32 *, 0xC0))) {
        fn_800842A0(arg0);
    }
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_800840B8(void *arg0) {
    M2C_UNK fn_80084218(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    if ((M2C_FIELD(arg0, s8 *, 0xBE) != 0) && (M2C_FIELD(arg0, s32 *, 0xB8) == 0)) {
        fn_80084218(arg0);
    }
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80084110(void *arg0) {
    M2C_UNK fn_8001B480(void *, s32, s32, s32);
    void fn_8009429C(void *, s32 *);
    s32 sp8;
    s32 temp_r4;
    s32 a, b, c;
    void *temp_r0;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0xB8);
    if (temp_r5 != NULL) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x40);
        if (temp_r4 < 0 || temp_r4 == M2C_FIELD(arg0, s32 *, 0xC0)) {
            c = M2C_FIELD(arg0, s32 *, 0x4C);
            b = M2C_FIELD(arg0, s32 *, 0x48);
            a = M2C_FIELD(arg0, s32 *, 0x44);
            temp_r0 = M2C_FIELD(temp_r5, void **, 0x120);
            if (temp_r0 != NULL) {
                fn_8001B480(temp_r0, a, b, c);
            }
        }
    }
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80084190(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;
    s32 temp_r4;
    s32 a;
    void *temp_r0;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0xB8);
    if (temp_r5 != NULL) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x40);
        if (temp_r4 < 0 || temp_r4 == M2C_FIELD(arg0, s32 *, 0xC0)) {
            a = M2C_FIELD(arg0, s32 *, 0x44);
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
obj=M2C_FIELD(arg0,void**,0xB8);
if(obj != NULL) {
DeleteChild83D58(obj);
M2C_FIELD(arg0,void**,0xB8)=NULL;
}
ret=fn_800AEC00(M2C_FIELD(arg0,s32*,0xB4),M2C_FIELD(arg0,s32*,0xC0),0);
M2C_FIELD(arg0,void**,0xB8)=ret;
fn_800B6BC4(ret,M2C_FIELD(arg0,s32*,0xA8));
return 1;
}

#pragma push
#pragma dont_inline on
#pragma cplusplus on
extern "C" s32 fn_800842A0(void *arg0) {
Child842A0 *child=M2C_FIELD(arg0,Child842A0**,0xB8);
if(child) { delete child; M2C_FIELD(arg0,void**,0xB8)=NULL; }
return 1;
}
#pragma cplusplus reset
#pragma pop

/* ---- the file's static initialiser (was auto/text_800842FC.c) ---- */

typedef struct { f32 x, y, z; } Vec3;
typedef struct { u32 unk0, unk4; Vec3 v; } Entry800842FC;
typedef struct { Entry800842FC e[9]; u32 pad; } Table800842FC;

#pragma use_lmw_stmw on
#pragma cplusplus off
#pragma use_lmw_stmw on
void fn_800842FC(void) {
    extern const PtmfConst lbl_803C9750;

    *(PtmfConst *)((u8 *)lbl_803E9360 + 0x8) = lbl_803E9360_ptmfB8;
    *(PtmfConst *)((u8 *)lbl_803E9360 + 0x1C) = lbl_803E9360_ptmfC4;
    *(PtmfConst *)((u8 *)lbl_803E9360 + 0x30) = lbl_803E9360_ptmfD0;
    *(PtmfConst *)((u8 *)lbl_803E9360 + 0x44) = lbl_803E9360_ptmfDC;
    *(PtmfConst *)((u8 *)lbl_803E9360 + 0x58) = lbl_803C9750;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30D4)(void) = (void (*)(void))fn_800842FC;
#pragma force_active reset

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
u8 lbl_8056F260[6] = "start";
u8 lbl_8056F268[5] = "stop";
u8 lbl_8056F270[5] = "load";
u8 lbl_8056F278[8] = "command";
u8 lbl_8056F280[8] = "\0\0\0\0\0\0\0";
#pragma pop
