/* Functions from 0x80097850 to 0x8009802C, found by decomp-toolkit. */
#include "common.h"
#include "cls/MrsResObject.h"
#include "cls/MrsResource.h"
#include "cls/GnuParts.h"

typedef struct Str803B8890 {
    /* 0x000 */ char s0[0x14]; /* "[Effect]No Resource" */
    /* 0x014 */ char s14[0x17]; /* "[Effect]Unknown Status" */
    /* 0x02B */ u8 pad2B[0x5];
} Str803B8890;
extern "C" {
#ifdef TARGET_PC
struct PmfObj; typedef swv_ptmf Pmf; /* pointer to member function: lbl_803C9750 is __ptmf_null */
#else
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */
#endif

/* structs of this unit (struct conversion, hgen) */
/* T_MrsEffectObj_speed_arg0: first parameter of MrsEffectObj_speed, MrsEffectObj_creation, MrsEffectObj_isend (merged) */
typedef struct T_MrsEffectObj_speed_arg0 {
    u8 p0[0x1C];
    struct T_MrsEffectObj_speed_arg0_f1C *f1C;
} T_MrsEffectObj_speed_arg0;
/* T_MrsEffectObj_getstatus_arg0: first parameter of MrsEffectObj_getstatus */
#define T_MrsEffectObj_getstatus_arg0_MEMBERS \
    u8 p0[0x28]; \
    s32 f28;
typedef struct T_MrsEffectObj_getstatus_arg0 { T_MrsEffectObj_getstatus_arg0_MEMBERS } T_MrsEffectObj_getstatus_arg0;
/* T_MrsEffectObj_getid_arg0: first parameter of MrsEffectObj_getid */
#define T_MrsEffectObj_getid_arg0_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
typedef struct T_MrsEffectObj_getid_arg0 { T_MrsEffectObj_getid_arg0_MEMBERS } T_MrsEffectObj_getid_arg0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_MrsEffectObj_speed_arg0_f1C T_MrsEffectObj_speed_arg0_f1C;
typedef struct T_MrsEffectObj_init_arg1 T_MrsEffectObj_init_arg1;
typedef struct T_MrsEffectObj_init_arg1_f8 T_MrsEffectObj_init_arg1_f8;
typedef struct T_MrsEffectObj_put_arg1 T_MrsEffectObj_put_arg1;
typedef struct T_MrsEffectObj_speed_arg1 T_MrsEffectObj_speed_arg1;
typedef struct T_MrsEffectObj_status_arg1 T_MrsEffectObj_status_arg1;
typedef struct T_80097850_7 T_80097850_7;
#define T_MrsEffectObj_speed_arg0_f1C_MEMBERS \
    u8 p0[0x114]; \
    f32 f114; \
    u8 p118[0x4]; \
    u16 f11C; \
    u8 p11E[0x2]; \
    struct QueryObj *f120;
struct T_MrsEffectObj_speed_arg0_f1C { T_MrsEffectObj_speed_arg0_f1C_MEMBERS };
#define T_MrsEffectObj_init_arg1_MEMBERS \
    u8 p0[0x8]; \
    struct T_MrsEffectObj_init_arg1_f8 *f8; \
    s32 fC;
struct T_MrsEffectObj_init_arg1 { T_MrsEffectObj_init_arg1_MEMBERS };
#define T_MrsEffectObj_init_arg1_f8_MEMBERS \
    u8 p0[0x38]; \
    s32 f38;
struct T_MrsEffectObj_init_arg1_f8 { T_MrsEffectObj_init_arg1_f8_MEMBERS };
#define T_MrsEffectObj_put_arg1_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_MrsEffectObj_put_arg1 { T_MrsEffectObj_put_arg1_MEMBERS };
#define T_MrsEffectObj_speed_arg1_MEMBERS \
    u8 p0[0x8]; \
    f32 f8;
struct T_MrsEffectObj_speed_arg1 { T_MrsEffectObj_speed_arg1_MEMBERS };
#define T_MrsEffectObj_status_arg1_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_MrsEffectObj_status_arg1 { T_MrsEffectObj_status_arg1_MEMBERS };
#define T_80097850_7_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_80097850_7 { T_80097850_7_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
typedef struct { u32 a, b, c; } Ptmf_80097F10;
typedef struct { u32 id; u32 name; Ptmf_80097F10 fn; } Ent_80097F10;
extern SWV_DATA_CONST Ent_80097F10 MrsEffectObj_CommandTable[];
extern u32 MrsEffectRes_vtbl[];
extern u32 MrsEffectObj_vtbl[];

struct QueryBase { u32 unk0; };
struct QueryObj : QueryBase {
#ifdef TARGET_PC
    void *swv_vt_QueryObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    s32 slot0(s32 a0) { return SWV_VFN(swv_vt_QueryObj, 0x8, s32 (*)(void *, s32))((void *)this, a0); }
    s32 slot1(s32 a0) { return SWV_VFN(swv_vt_QueryObj, 0xC, s32 (*)(void *, s32))((void *)this, a0); }
    s32 slot2(s32 a0) { return SWV_VFN(swv_vt_QueryObj, 0x10, s32 (*)(void *, s32))((void *)this, a0); }
#else
    virtual s32 slot0(s32);
    virtual s32 slot1(s32);
    virtual s32 slot2(s32);
#endif
};
struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
#ifdef TARGET_PC
    void *swv_vt_Obj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_Obj, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~Obj();
#endif
};
struct VObj : ObjBase {
#ifdef TARGET_PC
    void *swv_vt_VObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void slot0() { return SWV_VFN(swv_vt_VObj, 0x8, void (*)(void *))((void *)this); }
    void slot1() { return SWV_VFN(swv_vt_VObj, 0xC, void (*)(void *))((void *)this); }
    void slot2() { return SWV_VFN(swv_vt_VObj, 0x10, void (*)(void *))((void *)this); }
    void slot3() { return SWV_VFN(swv_vt_VObj, 0x14, void (*)(void *))((void *)this); }
    void slot4() { return SWV_VFN(swv_vt_VObj, 0x18, void (*)(void *))((void *)this); }
    void slot5() { return SWV_VFN(swv_vt_VObj, 0x1C, void (*)(void *))((void *)this); }
    void slot6() { return SWV_VFN(swv_vt_VObj, 0x20, void (*)(void *))((void *)this); }
    void slot7() { return SWV_VFN(swv_vt_VObj, 0x24, void (*)(void *))((void *)this); }
    void slot8() { return SWV_VFN(swv_vt_VObj, 0x28, void (*)(void *))((void *)this); }
    void slot9() { return SWV_VFN(swv_vt_VObj, 0x2C, void (*)(void *))((void *)this); }
    void slot10() { return SWV_VFN(swv_vt_VObj, 0x30, void (*)(void *))((void *)this); }
    void destroy() { return SWV_VFN(swv_vt_VObj, 0x34, void (*)(void *))((void *)this); }
#else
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
#endif
};
void *MrsEffectRes_dtor(MrsEffectRes *arg0, s32 arg1);
M2C_UNK MrsResource_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);
void *MrsEffectObj_dtor(MrsEffectObj *arg0, s32 arg1);
M2C_UNK GnkDelete(void *);
M2C_UNK MrsResObject_dtor(void *, M2C_UNK);

#ifdef TARGET_PC
void *MrsEffectObj_ctor(MrsEffectObj *arg0, s32 arg1) {
#else
void *MrsEffectObj_ctor(MrsEffectObj *arg0) {
#endif
    M2C_UNK MrsResObject_ctor(void *, s32);

#ifdef TARGET_PC
    MrsResObject_ctor(arg0, arg1); /* r4 passed through per asm */
#else
    ((M2C_UNK (*)(void *))MrsResObject_ctor)(arg0);
#endif
    arg0->f10 = MrsEffectObj_vtbl;
    arg0->f18 = (void *)MrsEffectObj_CommandTable;
    arg0->f1C = 0;
    arg0->f20 = 0;
    arg0->f24 = -1;
    arg0->f28 = 4;
    return arg0;
}

void *MrsEffectObj_dtor(MrsEffectObj *arg0, s32 arg1) {

    Obj *child;

    if (arg0 != NULL) {
        child = (Obj *)arg0->f1C;
        arg0->f10 = MrsEffectObj_vtbl;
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

void GnkErrorf(const char *, ...);
s32 GnuEffectFile_CreateParts(s32, s32, s32);
s32 MrsEffectObj_init(MrsEffectObj *arg0, T_MrsEffectObj_init_arg1 *arg1);
extern Str803B8890 MrsEffectObjStrings;
s32 MrsEffectObj_init(MrsEffectObj *arg0, T_MrsEffectObj_init_arg1 *arg1) {
    Obj *child;
    s32 res;
    s32 id;
    GnuEffectParts *obj;

    child = (Obj *)arg0->f1C;
    if (child != NULL) {
        SWV_VDELETE(child);
        arg0->f1C = 0;
    }
    res = arg1->f8->f38;
    arg0->f20 = res;
    if (res == 0) {
        GnkErrorf(MrsEffectObjStrings.s0);
        return 0;
    }
    id = arg1->fC;
    arg0->f24 = id;
    obj = (GnuEffectParts *)GnuEffectFile_CreateParts(res, id, 0);
    arg0->f1C = obj;
    obj->f11C &= 0x7FFF;
    (arg0->f1C)->fF0 &= ~0x8000;
    return 1;
}

M2C_UNK MrsResSlot_Command1(s32,M2C_UNK,s32 *);
M2C_UNK GnuEffectParts_Play(s32,s32);

s32 MrsEffectObj_put(MrsEffectObj *arg0, const T_MrsEffectObj_put_arg1 *arg1) {
    M2C_UNK MrsResSlot_Command1(s32, M2C_UNK, s32 *);
    M2C_UNK GnuEffectParts_Play(s32, s32);
    s32 GnuEffectFile_CreateParts(s32, s32, M2C_UNK);
    s32 sp8;
    s32 temp_r0;
    s32 temp_r5;

    temp_r0 = arg1->f8;
    temp_r5 = (s32)arg0->f1C;
    arg0->f24 = temp_r0;
    if (temp_r5 != 0) {
        GnuEffectParts_Play(temp_r5, temp_r0);
    } else {
        arg0->f1C = (GnuEffectParts *)(GnuEffectFile_CreateParts(arg0->f20, temp_r0, 0));
    }
    if ((s32) arg1->f4 >= 2) {
        sp8 = arg1->fC;
        MrsResSlot_Command1(arg0->f14, 3, &sp8);
    }
    return 1;
}

s32 MrsEffectObj_speed(T_MrsEffectObj_speed_arg0 *arg0, T_MrsEffectObj_speed_arg1 *arg1) {
    T_MrsEffectObj_speed_arg0_f1C *temp_r5;

    temp_r5 = arg0->f1C;
    if (temp_r5 == NULL) {
        return 0;
    }
    temp_r5->f114 = (f32) arg1->f8;
    return 1;
}

s32 MrsEffectObj_status(MrsEffectObj *arg0, T_MrsEffectObj_status_arg1 *arg1) {
M2C_UNK GnuEffectParts_Play(s32,s32);
M2C_UNK GnuEffectParts_Stop(void *);
extern Str803B8890 MrsEffectObjStrings;
GnuEffectParts *obj=arg0->f1C;
s32 mode;
if(!obj) return 0;
mode=arg1->f8;
switch(mode) {
case 0:
GnuEffectParts_Play((s32)obj,arg0->f24);
obj=arg0->f1C;
obj->f11C |=0x8000;
arg0->f1C->fF0 |=0x8000;
arg0->f1C->f11C &=0xBFFF;
break;
case 1:
GnuEffectParts_Play((s32)obj,arg0->f24);
obj=arg0->f1C;
obj->f11C |=0x8000;
arg0->f1C->fF0 |=0x8000;
arg0->f1C->f11C |=0x4000;
break;
case 5:
obj->f11C |=0x8000;
arg0->f1C->fF0 |=0x8000;
arg0->f1C->f11C &=0xBFFF;
break;
case 6:
obj->f11C |=0x8000;
arg0->f1C->fF0 |=0x8000;
arg0->f1C->f11C |=0x4000;
break;
case 2:
obj->f11C &=0x7FFF;
arg0->f1C->fF0 |=0x8000;
break;
case 3:
obj->f11C &=0x7FFF;
arg0->f1C->fF0 &=~0x8000;
break;
case 4:
GnuEffectParts_Stop(obj);
break;
default: GnkErrorf(MrsEffectObjStrings.s14); return 0;
}
arg0->f28=arg1->f8;
return 1;
}

s32 MrsEffectObj_creation(T_MrsEffectObj_speed_arg0 *arg0, T_MrsEffectObj_put_arg1 *arg1) {
    s32 v;
    QueryObj *obj;
    if (arg0->f1C == NULL) return 0;
    v = -1;
    if (arg1->f4 >= 2) v = arg1->fC;
    if (arg1->f8 != 0) {
        obj = arg0->f1C->f120;
        if (obj != NULL) return obj->slot2(v);
        return 0;
    }
    obj = arg0->f1C->f120;
    if (obj != NULL) return obj->slot1(v);
    return 0;
}
s32 MrsEffectObj_getstatus(T_MrsEffectObj_getstatus_arg0 *arg0) {
    return arg0->f28;
}

s32 MrsEffectObj_getid(T_MrsEffectObj_getid_arg0 *arg0) {
    return arg0->f24;
}

s32 MrsEffectObj_isend(T_MrsEffectObj_speed_arg0 *arg0) {
    u16 flag;

    flag = arg0->f1C->f11C & 0x8000;
    return flag == 0;
}

void *MrsEffectRes_ctor(MrsEffectRes *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *GnkTask_New(s32, void *);
    M2C_UNK MrsResource_ctor(void *, s32, s32);
    void *GnuEffectFile_ctor(void *, void *, s32, s32);

    void *temp_r3;
    void *var_r4;

    MrsResource_ctor(arg0, arg1, arg4);
    arg0->f10 = MrsEffectRes_vtbl;
    temp_r3 = GnkTask_New(0x164, MrsEffectRes_vtbl);
    var_r4 = temp_r3;
    if (temp_r3 != NULL) {
        var_r4 = GnuEffectFile_ctor(temp_r3, arg0, arg2, arg3);
    }
    arg0->f38 = (GnkTask *)var_r4;
    arg0->f4 = ((s32)arg0->f4) | 0x80000000;
    return arg0;
}

void *MrsEffectRes_dtor(MrsEffectRes *arg0, s32 arg1) {

    VObj *child;

    if (arg0 != NULL) {
        child = (VObj *)arg0->f38;
        arg0->f10 = MrsEffectRes_vtbl;
        if (child != NULL) {
            child->destroy();
            arg0->f38 = 0;
        }
        MrsResource_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

s32 MrsEffectRes_IsType(M2C_UNK arg0, s32 arg1) {
    return arg1 == 2;
}

void MrsEffectRes_Phase2Pre(MrsEffectRes *arg0) {
    if (arg0->f38->f4 & 0x80000000) {
        arg0->f4 = arg0->f4 | 0x80000000;
    } else {
        arg0->f4 = arg0->f4 & 0x7FFFFFFF;
    }
    if (arg0->f38->f4 & 0x20000000) {
        arg0->f4 = arg0->f4 | 0x20000000;
    } else {
        arg0->f4 = arg0->f4 & 0xDFFFFFFF;
    }
    if (arg0->f38->f4 & 0x40000000) {
        arg0->f4 = arg0->f4 | 0x40000000;
        return;
    }
    arg0->f4 = arg0->f4 & 0xBFFFFFFF;
}

s32 MrsEffectObj_GetParts(MrsEffectObj *arg0) {
    return ((s32)arg0->f1C);
}

/* .sdata2 80571AB0-80571AE0 */
extern const u8 lbl_80571AB0[5] = {
    0x69, 0x6E, 0x69, 0x74, 0
};
extern const u8 lbl_80571AB8[4] = {
    0x70, 0x75, 0x74, 0
};
extern const u8 lbl_80571ABC[7] = {
    0x73, 0x74, 0x61, 0x74, 0x75, 0x73, 0
};
extern const u8 lbl_80571AC4[6] = {
    0x73, 0x70, 0x65, 0x65, 0x64, 0
};
extern const u8 lbl_80571ACC[6] = {
    0x67, 0x65, 0x74, 0x69, 0x64, 0
};
extern const u8 lbl_80571AD4[6] = {
    0x69, 0x73, 0x65, 0x6E, 0x64, 0
};
/* ---- text_80097F10.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */


extern char lbl_803B8878[];
extern char lbl_803B8884[];

extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();

extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void IzTask_Kill();

// The file's .data as the game has it. The original is a C++ table {id, name, pointer-to-member} filled at
// start-up from the PTMF constants after it; the table is const, so mwcc lets the epilogue restores pass its stores.
__declspec(section ".data") SWV_DATA_CONST Ent_80097F10 MrsEffectObj_CommandTable[9] = {
    { 0x1, (u32)&lbl_80571AB0, { 0x0, 0x0, 0x0 } },
    { 0x2, (u32)&lbl_80571AB8, { 0x0, 0x0, 0x0 } },
    { 0x3, (u32)&lbl_80571ABC, { 0x0, 0x0, 0x0 } },
    { 0x100, (u32)&lbl_80571AC4, { 0x0, 0x0, 0x0 } },
    { 0x104, (u32)&lbl_803B8878, { 0x0, 0x0, 0x0 } },
    { 0x105, (u32)&lbl_803B8884, { 0x0, 0x0, 0x0 } },
    { 0x106, (u32)&lbl_80571ACC, { 0x0, 0x0, 0x0 } },
    { 0x107, (u32)&lbl_80571AD4, { 0x0, 0x0, 0x0 } },
    { 0x0, 0x0, { 0x0, 0x0, 0x0 } }
};
__declspec(section ".data") u32 MrsEffectRes_vtbl[0xF] = { 0x0, 0x0, (u32)MrsEffectRes_dtor, (u32)IzTask_Phase1Pre, (u32)IzTask_Phase1Post, (u32)MrsEffectRes_Phase2Pre, (u32)IzTask_Phase2Post, (u32)IzTask_Phase3Pre, (u32)IzTask_Phase3Post, (u32)IzTask_Phase4Pre, (u32)IzTask_Phase4Post, (u32)IzTask_CanDelete, (u32)IzTask_Slot30, (u32)IzTask_Kill, (u32)MrsEffectRes_IsType };
__declspec(section ".data") u32 MrsEffectObj_vtbl[0x4] = { 0x0, 0x0, (u32)MrsEffectObj_dtor, (u32)MrsEffectObj_GetParts };
static Ptmf_80097F10 lbl_803EAF60 = { 0x0, 0xFFFFFFFF, (u32)MrsEffectObj_init };
static Ptmf_80097F10 lbl_803EAF6C = { 0x0, 0xFFFFFFFF, (u32)MrsEffectObj_put };
static Ptmf_80097F10 lbl_803EAF78 = { 0x0, 0xFFFFFFFF, (u32)MrsEffectObj_status };
static Ptmf_80097F10 lbl_803EAF84 = { 0x0, 0xFFFFFFFF, (u32)MrsEffectObj_speed };
static Ptmf_80097F10 lbl_803EAF90 = { 0x0, 0xFFFFFFFF, (u32)MrsEffectObj_creation };
static Ptmf_80097F10 lbl_803EAF9C = { 0x0, 0xFFFFFFFF, (u32)MrsEffectObj_getstatus };
static Ptmf_80097F10 lbl_803EAFA8 = { 0x0, 0xFFFFFFFF, (u32)MrsEffectObj_getid };
static Ptmf_80097F10 lbl_803EAFB4 = { 0x0, 0xFFFFFFFF, (u32)MrsEffectObj_isend };

extern const Pmf lbl_803C9750;

void MrsEffectObj_SInit(void) {
    *(Pmf *)&MrsEffectObj_CommandTable[0].fn = *(Pmf *)&lbl_803EAF60;
    *(Pmf *)&MrsEffectObj_CommandTable[1].fn = *(Pmf *)&lbl_803EAF6C;
    *(Pmf *)&MrsEffectObj_CommandTable[2].fn = *(Pmf *)&lbl_803EAF78;
    *(Pmf *)&MrsEffectObj_CommandTable[3].fn = *(Pmf *)&lbl_803EAF84;
    *(Pmf *)&MrsEffectObj_CommandTable[4].fn = *(Pmf *)&lbl_803EAF90;
    *(Pmf *)&MrsEffectObj_CommandTable[5].fn = *(Pmf *)&lbl_803EAF9C;
    *(Pmf *)&MrsEffectObj_CommandTable[6].fn = *(Pmf *)&lbl_803EAFA8;
    *(Pmf *)&MrsEffectObj_CommandTable[7].fn = *(Pmf *)&lbl_803EAFB4;
    *(Pmf *)&MrsEffectObj_CommandTable[8].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3100)(void) = MrsEffectObj_SInit;
#pragma force_active reset

/* .rodata 803B8878-803B88C0 */
__declspec(section ".rodata") char lbl_803B8878[0x9] = "creation";
__declspec(section ".rodata") char lbl_803B8884[0xA] = "getstatus";
__declspec(section ".rodata") Str803B8890 MrsEffectObjStrings = {
    "[Effect]No Resource",
    "[Effect]Unknown Status"
};

} /* extern "C" */
