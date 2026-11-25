/* Functions from 0x8009802C to 0x800988B0, found by decomp-toolkit. */
#include "common.h"
#include "cls/MrsSpriteObj.h"
#include "cls/MrsResObject.h"
#include "cls/MrsResource.h"
#include "cpp/GnkTask.hpp"

extern "C" {
#ifdef TARGET_PC
struct PmfObj; typedef swv_ptmf Pmf; /* pointer to member function: lbl_803C9750 is __ptmf_null */
#else
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */
#endif

/* structs of this unit (struct conversion, hgen) */
/* T_MrsSpriteObj_init_arg0: first parameter of MrsSpriteObj_init */
#define T_MrsSpriteObj_init_arg0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x14]; \
    GnuSpriteParts *  f1C;
typedef struct T_MrsSpriteObj_init_arg0 { T_MrsSpriteObj_init_arg0_MEMBERS } T_MrsSpriteObj_init_arg0;
/* T_MrsSpriteObj_put_arg0: first parameter of MrsSpriteObj_put */
/* T_MrsSpriteObj_put_arg0_f1C: what T_MrsSpriteObj_put_arg0.f1C points to */
typedef struct T_MrsSpriteObj_put_arg0_f1C { u8 p0[0x124]; f32 f124; } T_MrsSpriteObj_put_arg0_f1C;
typedef struct T_MrsSpriteObj_put_arg0 {
    u8 p0[0x14];
    s32 f14;
    u8 p18[0x4];
    T_MrsSpriteObj_put_arg0_f1C *f1C;
} T_MrsSpriteObj_put_arg0;
/* T_MrsSpriteObj_frame_arg0: first parameter of MrsSpriteObj_frame; merged: S80098384, S800983D4, S80098594, S800985B0 */
#define T_MrsSpriteObj_frame_arg0_MEMBERS \
    u8 p0[0x1C]; \
    struct AmvWorld * f1C;
typedef struct T_MrsSpriteObj_frame_arg0 { T_MrsSpriteObj_frame_arg0_MEMBERS } T_MrsSpriteObj_frame_arg0;
#include "cls/GnuParts.h"
#include "cls/AmvWorld.h"
struct Pool_MrsSpriteObjStrings {
    char s0[20];
    char s14[22];
    char s2A[18];
    char s3C[28];
};
/* pointee structs (pointer analysis, s58) */
typedef struct T_MrsSpriteObj_init_arg1 T_MrsSpriteObj_init_arg1;
typedef struct T_MrsSpriteObj_init_arg1_f8 T_MrsSpriteObj_init_arg1_f8;
typedef struct T_MrsSpriteObj_put_arg1 T_MrsSpriteObj_put_arg1;
typedef struct T_MrsSpriteObj_frame_arg1 T_MrsSpriteObj_frame_arg1;
typedef struct T_MrsSpriteObj_status_arg1 T_MrsSpriteObj_status_arg1;
#define T_MrsSpriteObj_init_arg1_MEMBERS \
    u8 p0[0x8]; \
    struct T_MrsSpriteObj_init_arg1_f8 *f8; \
    s32 fC;
struct T_MrsSpriteObj_init_arg1 { T_MrsSpriteObj_init_arg1_MEMBERS };
#define T_MrsSpriteObj_init_arg1_f8_MEMBERS \
    u8 p0[0x38]; \
    s32 f38;
struct T_MrsSpriteObj_init_arg1_f8 { T_MrsSpriteObj_init_arg1_f8_MEMBERS };
#define T_MrsSpriteObj_put_arg1_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    f32 f10; \
    f32 f14;
struct T_MrsSpriteObj_put_arg1 { T_MrsSpriteObj_put_arg1_MEMBERS };
#define T_MrsSpriteObj_frame_arg1_MEMBERS \
    u8 p0[0x8]; \
    f32 f8;
struct T_MrsSpriteObj_frame_arg1 { T_MrsSpriteObj_frame_arg1_MEMBERS };
#define T_MrsSpriteObj_status_arg1_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_MrsSpriteObj_status_arg1 { T_MrsSpriteObj_status_arg1_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* S8009857C: first parameter of MrsSpriteObj_search */
#define T_MrsSpriteObj_search_arg0_MEMBERS
typedef struct { s32 a, b; void *f; } Pmf_98794;
typedef struct { s32 id; const char *name; Pmf_98794 fn; } Entry_98794;
extern SWV_DATA_CONST Entry_98794 MrsSpriteObj_CommandTable[];
extern void * MrsSpriteRes_vtbl[];
extern void * MrsSpriteObj_vtbl[];

struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
#ifdef TARGET_PC
    void *swv_vt_Obj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void slot0() { return SWV_VFN(swv_vt_Obj, 0x8, void (*)(void *))((void *)this); }
    void slot1() { return SWV_VFN(swv_vt_Obj, 0xC, void (*)(void *))((void *)this); }
    void slot2() { return SWV_VFN(swv_vt_Obj, 0x10, void (*)(void *))((void *)this); }
    void set(s32 a0) { return SWV_VFN(swv_vt_Obj, 0x14, void (*)(void *, s32))((void *)this, a0); }
    void slot4() { return SWV_VFN(swv_vt_Obj, 0x18, void (*)(void *))((void *)this); }
    void slot5() { return SWV_VFN(swv_vt_Obj, 0x1C, void (*)(void *))((void *)this); }
    void slot6() { return SWV_VFN(swv_vt_Obj, 0x20, void (*)(void *))((void *)this); }
    void slot7() { return SWV_VFN(swv_vt_Obj, 0x24, void (*)(void *))((void *)this); }
    void slot8() { return SWV_VFN(swv_vt_Obj, 0x28, void (*)(void *))((void *)this); }
    void slot9() { return SWV_VFN(swv_vt_Obj, 0x2C, void (*)(void *))((void *)this); }
    void slot10() { return SWV_VFN(swv_vt_Obj, 0x30, void (*)(void *))((void *)this); }
    void destroy() { return SWV_VFN(swv_vt_Obj, 0x34, void (*)(void *))((void *)this); }
#else
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void set(s32 value);
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void destroy();
#endif
};
void *MrsSpriteObj_dtor(MrsSpriteObj *arg0, s32 arg1);
M2C_UNK GnkDelete(void *);
M2C_UNK MrsResObject_dtor(void *, M2C_UNK);
void MrsSpriteObj_search(struct T_MrsSpriteObj_search_arg0 *arg0, T_MrsSpriteObj_status_arg1 *arg1);
void *MrsSpriteRes_dtor(MrsSpriteRes *arg0, s32 arg1);
M2C_UNK MrsResource_dtor(void *, M2C_UNK);
M2C_UNK GnkTask_Delete(void *);

#ifdef TARGET_PC
void *MrsSpriteObj_ctor(MrsSpriteObj *arg0, s32 arg1) {
#else
void *MrsSpriteObj_ctor(MrsSpriteObj *arg0) {
#endif
    M2C_UNK MrsResObject_ctor(void *, s32);

#ifdef TARGET_PC
    MrsResObject_ctor(arg0, arg1); /* PC: r4 passed through (callers pass 2 args) */
#else
    ((M2C_UNK (*)(void *))MrsResObject_ctor)(arg0);
#endif
    arg0->f10 = MrsSpriteObj_vtbl;
    arg0->f18 = (void *)MrsSpriteObj_CommandTable;
    arg0->f1C = 0;
    return arg0;
}

void *MrsSpriteObj_dtor(MrsSpriteObj *arg0, s32 arg1) {

    GnkTaskV *child;

    if (arg0 != NULL) {
        child = ((GnkTaskV *)arg0->f1C);
        arg0->f10 = MrsSpriteObj_vtbl;
        if (child != NULL) {
            SWV_VDELETE(child);
            arg0->f1C = 0;
        }
        MrsResObject_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void *GnkNew(s32);
void *GnuSpriteParts_ctor(void *, s32);
s32 GnuSpriteParts_SetAction(void *, s32);
void GnkErrorf(const char *, ...);
s32 MrsSpriteObj_init(T_MrsSpriteObj_init_arg0 *arg0, T_MrsSpriteObj_init_arg1 *arg1) {
    extern const struct Pool_MrsSpriteObjStrings MrsSpriteObjStrings;
    GnkTaskV *child = (GnkTaskV *)arg0->f1C;
    s32 res;
    GnuSpriteParts *obj;
    if (child != NULL) {
        SWV_VDELETE(child);
        arg0->f1C = 0;
    }
    res = arg1->f8->f38;
    if (res == 0) { GnkErrorf(MrsSpriteObjStrings.s0); return 0; }
    obj = (GnuSpriteParts *)GnkNew(0x134);
    if (obj != NULL) obj = (GnuSpriteParts *)GnuSpriteParts_ctor(obj, res);
    arg0->f1C = (GnuSpriteParts *)((GnkTaskV *)obj);
    if (arg0->f4 & 0x8000)
        obj->f128 |= 0x2000;
    if (GnuSpriteParts_SetAction(arg0->f1C, arg1->fC) == 0) {
        GnkErrorf(MrsSpriteObjStrings.s14); return 0;
    }
    arg0->f1C->f128 &= 0x7FFF;
    arg0->f1C->fF0 &= ~0x8000;
    return 1;
}

/* .sdata2 80571AE0-80571B10 */
static const char lbl_80571AE0[5] = "init";
static const char lbl_80571AE8[4] = "put";
static const char lbl_80571AEC[7] = "status";
static const char lbl_80571AF4[6] = "frame";
static const char lbl_80571AFC[6] = "speed";
static const char lbl_80571B04[7] = "search";
s32 MrsSpriteObj_put(T_MrsSpriteObj_put_arg0 *arg0, T_MrsSpriteObj_put_arg1 *arg1) {
    void GnkErrorf(const char *, ...);
    M2C_UNK MrsResSlot_Command1(s32, s32, s32 *);
    s32 GnuSpriteParts_SetAction(void *, s32);
    M2C_UNK GnuSpriteParts_SetFrame(void *, f32);
    extern const struct Pool_MrsSpriteObjStrings MrsSpriteObjStrings;

    s32 sp8;
    T_MrsSpriteObj_put_arg0_f1C *p;

    p = arg0->f1C;
    if (p == NULL) {
        GnkErrorf(MrsSpriteObjStrings.s2A);
        return 0;
    }
    if (GnuSpriteParts_SetAction(p, arg1->f8) == 0) {
        GnkErrorf(MrsSpriteObjStrings.s14);
        return 0;
    }
    if (arg1->f4 >= 2) {
        sp8 = arg1->fC;
        MrsResSlot_Command1(arg0->f14, 3, &sp8);
    }
    if (arg1->f4 >= 3 && arg1->f10 >= 0.0f) {
        GnuSpriteParts_SetFrame(arg0->f1C, arg1->f10);
    }
    if (arg1->f4 >= 4 && arg1->f14 >= 0.0f) {
        arg0->f1C->f124 = arg1->f14;
    }
    return 1;
}

s32 MrsSpriteObj_frame(T_MrsSpriteObj_frame_arg0 *arg0, T_MrsSpriteObj_frame_arg1 *arg1) {
    void GnkErrorf(const char *, ...);
    M2C_UNK GnuSpriteParts_SetFrame(void *, f32);
    extern const struct Pool_MrsSpriteObjStrings MrsSpriteObjStrings;
    AmvWorld *p = arg0->f1C;

    if (p == NULL) {
        GnkErrorf(MrsSpriteObjStrings.s2A);
        return 0;
    }
    GnuSpriteParts_SetFrame(p, arg1->f8);
    return 1;
}

s32 MrsSpriteObj_speed(T_MrsSpriteObj_frame_arg0 *arg0, T_MrsSpriteObj_frame_arg1 *arg1) {
    void GnkErrorf(const char *, ...);
    extern const struct Pool_MrsSpriteObjStrings MrsSpriteObjStrings;
    AmvWorld *p = arg0->f1C;

    if (p == NULL) {
        GnkErrorf(MrsSpriteObjStrings.s2A);
        return 0;
    }
    p->f11C = arg1->f8;
    return 1;
}

s32 MrsSpriteObj_status(T_MrsSpriteObj_frame_arg0 *arg0, T_MrsSpriteObj_status_arg1 *arg1) {
    M2C_UNK GnuSpriteParts_SetFrame(void *, f32);
    extern const struct Pool_MrsSpriteObjStrings MrsSpriteObjStrings;

    AmvWorld *obj;

    obj = arg0->f1C;
    if (obj == NULL) {
        GnkErrorf(MrsSpriteObjStrings.s2A);
        return 0;
    }
    switch (arg1->f8) {
    case 1:
        obj->f128 |= 0x4000;
        arg0->f1C->f128 |= 0x8000;
        arg0->f1C->fF0 |= 0x8000;
        GnuSpriteParts_SetFrame(arg0->f1C, 0.0f);
        break;
    case 0:
        obj->f128 &= 0xBFFF;
        arg0->f1C->f128 |= 0x8000;
        arg0->f1C->fF0 |= 0x8000;
        GnuSpriteParts_SetFrame(arg0->f1C, 0.0f);
        break;
    case 2:
        obj->fF0 |= 0x8000;
        arg0->f1C->f128 &= ~0x8000;
        break;
    case 3:
    case 4:
        obj->fF0 &= ~0x8000;
        break;
    case 5:
        obj->f128 &= 0xBFFF;
        arg0->f1C->f128 |= 0x8000;
        arg0->f1C->fF0 |= 0x8000;
        break;
    case 6:
        obj->f128 |= 0x4000;
        arg0->f1C->f128 |= 0x8000;
        arg0->f1C->fF0 |= 0x8000;
        break;
    default:
        GnkErrorf(MrsSpriteObjStrings.s3C);
        return 0;
    }
    return 1;
}

typedef struct T_MrsSpriteObj_search_arg0 {
    u8 p0[0x1C];
    Obj *f1C;
} T_MrsSpriteObj_search_arg0;
void MrsSpriteObj_search(T_MrsSpriteObj_search_arg0 *arg0, T_MrsSpriteObj_status_arg1 *arg1) {
    arg0->f1C->set(arg1->f8);
}

s32 MrsSpriteObj_checkend(T_MrsSpriteObj_frame_arg0 *arg0) {
    AmvWorld *temp_r3;

    temp_r3 = arg0->f1C;
    return temp_r3->f118 == temp_r3->f124;
}

s32 MrsSpriteObj_setendframe(T_MrsSpriteObj_frame_arg0 *arg0, T_MrsSpriteObj_frame_arg1 *arg1) {
    arg0->f1C->f124 = (f32) arg1->f8;
    return 0;
}

void *MrsSpriteRes_ctor(MrsSpriteRes *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *GnkTask_New(s32, void *);
    M2C_UNK MrsResource_ctor(void *, s32, s32);
    void *GnuSprite_ctor2(void *, void *, s32, s32);

    void *temp_r3;
    void *var_r4;

    MrsResource_ctor(arg0, arg1, arg4);
    arg0->f10 = MrsSpriteRes_vtbl;
    temp_r3 = GnkTask_New(0x5C, MrsSpriteRes_vtbl);
    var_r4 = temp_r3;
    if (temp_r3 != NULL) {
        var_r4 = GnuSprite_ctor2(temp_r3, arg0, arg2, arg3);
    }
    arg0->f38 = var_r4;
    arg0->f4 = ((s32)arg0->f4) | 0x80000000;
    return arg0;
}

void *MrsSpriteRes_dtor(MrsSpriteRes *arg0, s32 arg1) {

    Obj *child;

    if (arg0 != NULL) {
        child = ((Obj *)arg0->f38);
        arg0->f10 = MrsSpriteRes_vtbl;
        if (child != NULL) {
            child->destroy();
            arg0->f38 = NULL;
        }
        MrsResource_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

s32 MrsSpriteRes_IsType(void *arg0, s32 arg1) {
    if ((arg1 == 1) || (arg1 == 4)) {
        return 1;
    }
    return 0;
}

void MrsSpriteRes_Phase2Pre(MrsSpriteRes *arg0) {
    if (arg0->f38_p->f4 & 0x80000000) {
        arg0->f4 = arg0->f4 | 0x80000000;
    } else {
        arg0->f4 = arg0->f4 & 0x7FFFFFFF;
    }
    if (arg0->f38_p->f4 & 0x20000000) {
        arg0->f4 = arg0->f4 | 0x20000000;
    } else {
        arg0->f4 = arg0->f4 & 0xDFFFFFFF;
    }
    if (arg0->f38_p->f4 & 0x40000000) {
        arg0->f4 = arg0->f4 | 0x40000000;
        return;
    }
    arg0->f4 = arg0->f4 & 0xBFFFFFFF;
}

s32 MrsSpriteObj_GetParts(MrsSpriteObj *arg0) {
    return arg0->f1C;
}

/* ---- text_80098794.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */

extern char lbl_803B88C0[];
extern char lbl_803B88CC[];
void IzTask_Phase1Pre(); void IzTask_Phase1Post();
void IzTask_Phase2Post(); void IzTask_Phase3Pre(); void IzTask_Phase3Post(); void IzTask_Phase4Pre();
void IzTask_Phase4Post(); void IzTask_CanDelete(); void IzTask_Slot30(); void IzTask_Kill();

// The original is a C++ table filled at start-up (pointer-to-member casts): the object is const, so mwcc
// lets the epilogue restores pass its stores (the "early restore" shape).
extern __declspec(section ".data") SWV_DATA_CONST Entry_98794 MrsSpriteObj_CommandTable[9] = {
    { 1, lbl_80571AE0 }, { 2, lbl_80571AE8 }, { 3, lbl_80571AEC },
    { 0x100, lbl_80571AF4 }, { 0x101, lbl_80571AFC }, { 0x102, lbl_80571B04 },
    { 0x103, lbl_803B88C0 }, { 0x104, lbl_803B88CC }, { 0 },
};
void *MrsSpriteRes_vtbl[15] = {
    0, 0, MrsSpriteRes_dtor, IzTask_Phase1Pre, IzTask_Phase1Post, MrsSpriteRes_Phase2Pre, IzTask_Phase2Post, IzTask_Phase3Pre,
    IzTask_Phase3Post, IzTask_Phase4Pre, IzTask_Phase4Post, IzTask_CanDelete, IzTask_Slot30, IzTask_Kill, MrsSpriteRes_IsType,
};
void *MrsSpriteObj_vtbl[4] = { 0, 0, MrsSpriteObj_dtor, MrsSpriteObj_GetParts };
static Pmf_98794 pmf0_98794 = { 0, -1, MrsSpriteObj_init };
static Pmf_98794 pmf1_98794 = { 0, -1, MrsSpriteObj_put };
static Pmf_98794 pmf2_98794 = { 0, -1, MrsSpriteObj_status };
static Pmf_98794 pmf3_98794 = { 0, -1, MrsSpriteObj_frame };
static Pmf_98794 pmf4_98794 = { 0, -1, MrsSpriteObj_speed };
static Pmf_98794 pmf5_98794 = { 0, -1, MrsSpriteObj_search };
static Pmf_98794 pmf6_98794 = { 0, -1, MrsSpriteObj_checkend };
static Pmf_98794 pmf7_98794 = { 0, -1, MrsSpriteObj_setendframe };

void MrsSpriteObj_SInit(void) {
    extern const Pmf lbl_803C9750;
    *(Pmf *)&MrsSpriteObj_CommandTable[0].fn = *(Pmf *)&pmf0_98794;
    *(Pmf *)&MrsSpriteObj_CommandTable[1].fn = *(Pmf *)&pmf1_98794;
    *(Pmf *)&MrsSpriteObj_CommandTable[2].fn = *(Pmf *)&pmf2_98794;
    *(Pmf *)&MrsSpriteObj_CommandTable[3].fn = *(Pmf *)&pmf3_98794;
    *(Pmf *)&MrsSpriteObj_CommandTable[4].fn = *(Pmf *)&pmf4_98794;
    *(Pmf *)&MrsSpriteObj_CommandTable[5].fn = *(Pmf *)&pmf5_98794;
    *(Pmf *)&MrsSpriteObj_CommandTable[6].fn = *(Pmf *)&pmf6_98794;
    *(Pmf *)&MrsSpriteObj_CommandTable[7].fn = *(Pmf *)&pmf7_98794;
    *(Pmf *)&MrsSpriteObj_CommandTable[8].fn = lbl_803C9750;
}
#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3104)(void) = MrsSpriteObj_SInit;
#pragma force_active reset

/* .rodata 803B88C0-803B8930 */
__declspec(section ".rodata") char lbl_803B88C0[0x9] = "checkend";
__declspec(section ".rodata") char lbl_803B88CC[0xC] = "setendframe";
extern const struct Pool_MrsSpriteObjStrings MrsSpriteObjStrings = {
    "[Sprite]No Resource",
    "[Sprite]Action Number",
    "[Sprite]No Sprite",
    "[Sprite]Unknown Status\0\0\0\0\0"
};

} /* extern "C" */
