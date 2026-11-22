/* Functions from 0x8020088C to 0x80200D74 (a part of text_802007B8.c cut where an original source file begins, and its static initialiser fn_80200CD4, was text_80200CD4.c). */
#include "common.h"
/* .sdata2 names of the command table lbl_8040A138 */
const char lbl_80574778[6] = "start";
const char lbl_80574780[5] = "stop";
const char lbl_80574788[8] = "destroy";
#pragma explicit_zero_data on
const char lbl_80574790[4] = "";
#pragma explicit_zero_data reset
/* the fade constants are named objects (read in this order, not folded into literals) */
const volatile f32 lbl_80574794 = 100.0f;
const volatile f32 lbl_80574798 = 1.0f;
const volatile f32 lbl_8057479C = 0.5f;
extern const u32 lbl_8040A138[0x14];
extern u32 lbl_8040A188[0x10];

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void destroy();
};
struct DelObj : ObjBase {
    virtual ~DelObj();
};

#pragma cplusplus reset

s32 fn_802007B8(s32 arg0);

s32 fn_80200808(s32 arg0, s32 arg1);

#pragma cplusplus off
void * fn_8020088C(void *arg0, M2C_UNK arg1);
#pragma cplusplus reset
void *fn_8020088C(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_80200950();
    M2C_UNK fn_8009518C(void *, void *);

    fn_80093C3C(arg0, arg1, 0x1012);
    M2C_FIELD(arg0, void **, 0x10) = lbl_8040A188;
    fn_80200950(arg0, lbl_8040A188);
    fn_8009518C(arg0, (void *)lbl_8040A138);
    return arg0;
}

#pragma cplusplus off
void * fn_802008E4(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_802008E4(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_80200960(void *, void *);

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_8040A188;
        fn_80200960(arg0, lbl_8040A188);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
#pragma cplusplus off
void fn_80200950(void *arg0);
#pragma cplusplus reset
void fn_80200950(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
}

#pragma cplusplus on
extern "C" void fn_80200960(void *arg0, void *) {
    Obj *obj;
    DelObj *owned;

    obj = M2C_FIELD(arg0, Obj **, 0x94);
    if (obj != NULL) {
        obj->destroy();
        M2C_FIELD(arg0, void **, 0x94) = NULL;
    }
    owned = M2C_FIELD(arg0, DelObj **, 0x98);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0x98) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4) & 0xFFFF0000;
}
#pragma cplusplus reset
#pragma dont_inline off

#pragma cplusplus off
void fn_802009E8(void *arg0);
#pragma cplusplus reset
void fn_802009E8(void *arg0) {
void *fn_80095D1C(s32); void fn_800B6C20(void *); void fn_800B8B6C(void *, f32); s32 fn_801D5200(void *, f32 *);
f32 sp8; f32 temp; s32 flags;
if (M2C_FIELD(arg0, void **, 0x98) == NULL || !((flags = M2C_FIELD(arg0, s32 *, 4)) & 0x8000)) return;
if (!(flags & 0x4000)) {
if (fn_801D5200(fn_80095D1C(0x1005), &sp8) != 0) {
temp = lbl_80574798 - sp8;
fn_800B8B6C(M2C_FIELD(arg0, void **, 0x98), lbl_80574794 * (temp * lbl_8057479C));
}
}
fn_800B6C20(M2C_FIELD(arg0, void **, 0x98));
}

#pragma cplusplus off
void fn_80200A78(void *arg0);
#pragma cplusplus reset
void fn_80200A78(void *arg0) {
    M2C_UNK fn_800179FC(void *, const char *, ...);
    void *fn_8001787C(s32);
    void *fn_800B8218(void *, void *, char *, char *, s32);
    void *fn_8000D760(s32);
    void *fn_800B8988(void *, void *);
    s32 fn_800B8A9C(void *, s32);
    void *fn_80095D1C(s32);
    s32 fn_801D5200(void *, f32 *);
    void fn_800B8B6C(void *, f32);
    M2C_UNK fn_8009429C(void *, s32 *);
    extern char lbl_803C9090[];
    f32 sp10;
    s32 spC;
    s32 sp8;
    u32 flags;
    f32 temp;
    void *p;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case -1:
    reset:
        M2C_FIELD(arg0, s32 *, 0x58) = -1;
        fn_800179FC(arg0, lbl_803C9090);
        spC = -1;
        fn_8009429C(arg0, &spC);
        break;
    case 0:
        p = fn_8001787C(0x5C);
        if (p != NULL) {
            p = fn_800B8218(p, arg0, lbl_803C9090 + 0xF, lbl_803C9090 + 0x1C, 1);
        }
        M2C_FIELD(arg0, void **, 0x94) = p;
        M2C_FIELD(arg0, s32 *, 0x58) += 1;
        break;
    case 1:
        flags = M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), u32 *, 4);
        if (flags & 0x80000000) {
            break;
        }
        if (flags & 0x40000000) {
            goto reset;
        }
        if (!(flags & 0x20000000)) {
            goto reset;
        }
        p = fn_8000D760(0x134);
        if (p != NULL) {
            p = fn_800B8988(p, M2C_FIELD(arg0, void **, 0x94));
        }
        M2C_FIELD(arg0, void **, 0x98) = p;
        fn_800B8A9C(p, 0);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0xE4) = 3;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0xE8) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0xF0) |= 0x2000;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0xF0) |= 0x1000;
        fn_801D5200(fn_80095D1C(0x1005), &sp10);
        temp = lbl_80574798 - sp10;
        fn_800B8B6C(M2C_FIELD(arg0, void **, 0x98), lbl_80574794 * (temp * lbl_8057479C));
        M2C_FIELD(arg0, s32 *, 4) |= 0x2000;
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}

#pragma cplusplus off
void fn_80200C04(void *arg0, M2C_UNK arg1);
#pragma cplusplus reset
void fn_80200C04(void *arg0, M2C_UNK arg1) {
    void fn_80200960(void *, void *);
    void fn_80200950();
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_80200960(arg0, (void *) arg1);
    fn_80200950(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma cplusplus off
void fn_80200C4C(void *arg0);
#pragma cplusplus reset
void fn_80200C4C(void *arg0) {
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;
    s32 done;
    void *obj;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        obj = M2C_FIELD(arg0, void **, 0x98);
        M2C_FIELD(obj, u16 *, 0x128) |= 0x8000;
        M2C_FIELD(arg0, s32 *, 4) |= 0x4000;
        M2C_FIELD(arg0, s32 *, 0x58) += 1;
    case 1:
        obj = M2C_FIELD(arg0, void **, 0x98);
        done = M2C_FIELD(obj, f32 *, 0x118) == M2C_FIELD(obj, f32 *, 0x124);
        if (done) {
            sp8 = 0;
            fn_8009429C(arg0, &sp8);
        }
        break;
    }
}

/* the file's command table, vtable and PTMF constants with their static initialiser (was text_80200CD4.c) */
typedef struct { u32 a, b, c; } Ptmf_80200CD4;
typedef struct { u32 id; u32 name; Ptmf_80200CD4 fn; } Ent_80200CD4;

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
__declspec(section ".data") const u32 lbl_8040A138[0x14] = { 0x1, (u32)&lbl_80574778, 0x0, 0x0, 0x0, 0x2, (u32)&lbl_80574780, 0x0, 0x0, 0x0, 0x10121000, (u32)&lbl_80574788, 0x0, 0x0, 0x0, 0x0, (u32)&lbl_80574790, 0x0, 0x0, 0x0 };
__declspec(section ".data") u32 lbl_8040A188[0x10] = { 0x0, 0x0, (u32)fn_802008E4, (u32)fn_80093E54, (u32)fn_803ABC64, (u32)fn_803ABC68, (u32)fn_803ABC6C, (u32)fn_802009E8, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8, (u32)fn_8006B61C, (u32)fn_80093DC0 };
static Ptmf_80200CD4 lbl_8040A1C8 = { 0x0, 0xFFFFFFFF, (u32)fn_80200A78 };
static Ptmf_80200CD4 lbl_8040A1D4 = { 0x0, 0xFFFFFFFF, (u32)fn_80200C04 };
static Ptmf_80200CD4 lbl_8040A1E0 = { 0x0, 0xFFFFFFFF, (u32)fn_80200C4C };

extern const Ptmf_80200CD4 lbl_803C9750;

void fn_80200CD4(void) {
    ((Ent_80200CD4 *)lbl_8040A138)[0].fn = lbl_8040A1C8;
    ((Ent_80200CD4 *)lbl_8040A138)[1].fn = lbl_8040A1D4;
    ((Ent_80200CD4 *)lbl_8040A138)[2].fn = lbl_8040A1E0;
    ((Ent_80200CD4 *)lbl_8040A138)[3].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3184)(void) = fn_80200CD4;
#pragma force_active reset

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
__declspec(section ".rodata") char lbl_803C9090[48] = 
    "File load fail\0"
    "def+ADV/FURO\0"
    "ADV_FURO_SUBARU.BFX";
#pragma pop
