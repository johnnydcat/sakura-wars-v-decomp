/* Functions from 0x801FF814 to 0x802007B8, found by decomp-toolkit. */
#include "common.h"
#include "cls/Variant.h"
#include "cls/ScrProcess.h"
#include "cls/HySysParam.h"
#include "cls/MrsUnit.h"
#include "cpp/GnkTask.hpp"
struct Pool_lbl_803C9024 {
    char s0[13];
    char sD[31];
};

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T_AdvFace_Release_arg0: object behind AdvFace_Release:arg0, AdvFace_CmdStop:arg0 (inferred from its accesses, s51) */
#define T_AdvFace_Release_arg0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xA0]; \
    struct Obj * fA8; \
    struct GnkTaskV * fAC; \
    struct GnkTaskV * fB0;
typedef struct T_AdvFace_Release_arg0 { T_AdvFace_Release_arg0_MEMBERS } T_AdvFace_Release_arg0;
/* T_AdvFace_Phase3Pre_p: object behind AdvFace_Phase3Pre:p (inferred from its accesses, s51) */
#define T_AdvFace_Phase3Pre_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8C]; \
    f32 f94; \
    f32 f98;
typedef struct T_AdvFace_Phase3Pre_p { T_AdvFace_Phase3Pre_p_MEMBERS } T_AdvFace_Phase3Pre_p;
/* T_AdvFace_CmdFace_obj: object behind AdvFace_CmdFace:obj, AdvFace_CmdFace:p, AdvFace_CmdFace:sp18, AdvFace_CmdFace:sp1C (+1 more) (inferred from its accesses, s51) */
#define T_AdvFace_CmdFace_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x10]; \
    s32 f1C;
typedef struct T_AdvFace_CmdFace_obj { T_AdvFace_CmdFace_obj_MEMBERS } T_AdvFace_CmdFace_obj;
/* Obj8040A0B8: vtable AdvFace_CmdStart_pmf (auto/text_801FF814.c) */
#define Obj8040A0B8_MEMBERS \
    u8 p0[0x58]; \
    s32 f58; \
    u8 p5C[0x3C]; \
    s32 f98; \
    struct Obj8040A0B8_f9C * f9C;
typedef struct Obj8040A0B8 { Obj8040A0B8_MEMBERS } Obj8040A0B8;
/* Obj8040A0D0: vtable AdvFace_CmdFace_pmf (auto/text_801FF814.c) */
#define Obj8040A0D0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x2C]; \
    s32 f34; \
    T_AdvFace_CmdFace_obj *f38; \
    f32 f3C; \
    u8 p40[0x10]; \
    f32 f50; \
    u8 p54[0x4]; \
    s32 f58; \
    u8 p5C[0x38]; \
    f32 f94; \
    struct T_AdvFace_CmdLipsFace_p *f98; \
    struct T_801FF814_9 *f9C; \
    f32 fA0; \
    f32 fA4; \
    T_AdvFace_CmdFace_obj *fA8;
typedef struct Obj8040A0D0 { Obj8040A0D0_MEMBERS } Obj8040A0D0;
/* Obj8040A0DC: vtable AdvFace_CmdFaceOff_pmf (auto/text_801FF814.c) */
#define Obj8040A0DC_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x2C]; \
    s32 f34; \
    f32 f38; \
    u8 p3C[0x1C]; \
    s32 f58; \
    u8 p5C[0x38]; \
    f32 f94; \
    struct T_AdvFace_CmdLipsFace_p *f98; \
    struct T_801FF814_9 * f9C; \
    f32 fA0; \
    f32 fA4; \
    struct Obj * fA8;
typedef struct Obj8040A0DC { Obj8040A0DC_MEMBERS } Obj8040A0DC;
/* Obj8040A0E8: vtable AdvFace_CmdFaceLoad_pmf (auto/text_801FF814.c) */
#define Obj8040A0E8_MEMBERS \
    u8 p0[0x34]; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    u8 p50[0x8]; \
    s32 f58; \
    u8 p5C[0x3C]; \
    struct Obj8040A0E8_f98 *f98; \
    struct V_AdvFace_CmdFaceLoad_arg0_f9C_arg0_f38 *f9C;
typedef struct Obj8040A0E8 { Obj8040A0E8_MEMBERS } Obj8040A0E8;
/* V_AdvFace_CmdFaceLoad_arg0_f9C_arg0_f38: the face unit behind AdvFace (Obj8040A0E8).f9C: an s32 per face part from 0xD4, indexed by f38 */
typedef struct V_AdvFace_CmdFaceLoad_arg0_f9C_arg0_f38 {
    u8 p0[0xD4];
    s32 fD4[1];
} V_AdvFace_CmdFaceLoad_arg0_f9C_arg0_f38;
/* Obj8040A0F4: vtable AdvFace_CmdFacePurge_pmf (auto/text_801FF814.c) */
#define Obj8040A0F4_MEMBERS \
    u8 p0[0x58]; \
    s32 f58; \
    u8 p5C[0x3C]; \
    struct Obj8040A0F4_f98 * f98;
typedef struct Obj8040A0F4 { Obj8040A0F4_MEMBERS } Obj8040A0F4;
/* Obj8040A100: vtable AdvFace_CmdLipsFace_pmf (auto/text_801FF814.c) */
#define Obj8040A100_MEMBERS \
    u8 p0[0x38]; \
    s32 f38; \
    u8 p3C[0x1C]; \
    s32 f58; \
    u8 p5C[0x3C]; \
    struct T_AdvFace_CmdLipsFace_p *f98; \
    s32 f9C;
typedef struct Obj8040A100 { Obj8040A100_MEMBERS } Obj8040A100;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj8040A0B8_f9C Obj8040A0B8_f9C;
typedef struct Obj8040A0E8_f98 Obj8040A0E8_f98;
typedef struct Obj8040A0F4_f98 Obj8040A0F4_f98;
typedef struct T_AdvFace_CmdLipsFace_p T_AdvFace_CmdLipsFace_p;
typedef struct T_AdvFace_Draw_arg1 T_AdvFace_Draw_arg1;
typedef struct T_AdvFace_CmdLipsFace_p_f38 T_AdvFace_CmdLipsFace_p_f38;
typedef struct T_801FF814_9 T_801FF814_9;
#define Obj8040A0B8_f9C_MEMBERS \
    u8 p0[0xB0]; \
    s32 fB0;
struct Obj8040A0B8_f9C { Obj8040A0B8_f9C_MEMBERS };
#define Obj8040A0E8_f98_MEMBERS \
    u8 p0[0x38]; \
    s32 f38;
struct Obj8040A0E8_f98 { Obj8040A0E8_f98_MEMBERS };
#define Obj8040A0F4_f98_MEMBERS \
    u8 p0[0x38]; \
    void *f38;
struct Obj8040A0F4_f98 { Obj8040A0F4_f98_MEMBERS };
#define T_AdvFace_CmdLipsFace_p_MEMBERS \
    u8 p0[0x38]; \
    struct T_AdvFace_CmdLipsFace_p_f38 *f38;
struct T_AdvFace_CmdLipsFace_p { T_AdvFace_CmdLipsFace_p_MEMBERS };
#define T_AdvFace_Draw_arg1_MEMBERS \
    u8 p0[0x74]; \
    u32 f74;
struct T_AdvFace_Draw_arg1 { T_AdvFace_Draw_arg1_MEMBERS };
#define T_AdvFace_CmdLipsFace_p_f38_MEMBERS \
    u8 p0[0x80]; \
    s32 f80;
struct T_AdvFace_CmdLipsFace_p_f38 { T_AdvFace_CmdLipsFace_p_f38_MEMBERS };
#define T_801FF814_9_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_801FF814_9 { T_801FF814_9_MEMBERS };
/* pointee structs (pointer analysis, s58) */
extern const f32 lbl_805746C8[2] = {
    103.0f, 391.0f
};  /* 0x805746C8 size 0x8 */

struct PmfClass_UnkVec3;
#ifdef TARGET_PC
typedef swv_ptmf UnkVec3; /* {0, -1, fn}: a pointer to member function */
#else
typedef void (PmfClass_UnkVec3::*UnkVec3)(); /* {0, -1, fn}: a pointer to member function */
#endif
/* CmdEntry_801FF814: one row of the command table AdvFace_CommandTable (id, name, handler; the handlers are set by the static initialiser) */
typedef struct CmdEntry_801FF814 { u32 id; const char *name; UnkVec3 v; } CmdEntry_801FF814;
extern CmdEntry_801FF814 AdvFace_CommandTable[];
extern void *AdvFace_vtbl[];
extern void *AdvFace_CmdStart_pmf[];
extern void *AdvFace_CmdStop_pmf[];
extern void *AdvFace_CmdFace_pmf[];
extern void *AdvFace_CmdFaceOff_pmf[];
extern void *AdvFace_CmdFaceLoad_pmf[];
extern void *AdvFace_CmdFacePurge_pmf[];
extern void *AdvFace_CmdLipsFace_pmf[];

extern s32 gHyCurrentEnv;

struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
#ifdef TARGET_PC
    void *swv_vt_Obj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void slot0() { return SWV_VFN(swv_vt_Obj, 0x8, void (*)(void *))((void *)this); }
    void slot1() { return SWV_VFN(swv_vt_Obj, 0xC, void (*)(void *))((void *)this); }
    void slot2() { return SWV_VFN(swv_vt_Obj, 0x10, void (*)(void *))((void *)this); }
    void destroy() { return SWV_VFN(swv_vt_Obj, 0x14, void (*)(void *))((void *)this); }
    void slot4() { return SWV_VFN(swv_vt_Obj, 0x18, void (*)(void *))((void *)this); }
    void slot5() { return SWV_VFN(swv_vt_Obj, 0x1C, void (*)(void *))((void *)this); }
    void slot6() { return SWV_VFN(swv_vt_Obj, 0x20, void (*)(void *))((void *)this); }
    void slot7() { return SWV_VFN(swv_vt_Obj, 0x24, void (*)(void *))((void *)this); }
    void slot8() { return SWV_VFN(swv_vt_Obj, 0x28, void (*)(void *))((void *)this); }
    void slot9() { return SWV_VFN(swv_vt_Obj, 0x2C, void (*)(void *))((void *)this); }
    void slot10() { return SWV_VFN(swv_vt_Obj, 0x30, void (*)(void *))((void *)this); }
    void slot11() { return SWV_VFN(swv_vt_Obj, 0x34, void (*)(void *))((void *)this); }
    void slot12() { return SWV_VFN(swv_vt_Obj, 0x38, void (*)(void *))((void *)this); }
    void load(const char *a0) { return SWV_VFN(swv_vt_Obj, 0x3C, void (*)(void *, const char *))((void *)this, a0); }
#else
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void destroy();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void load(const char *);
#endif
};

#ifdef TARGET_PC
void MrsUnit_PrintStatus(void *, s32);
#else
void MrsUnit_PrintStatus(void *);
#endif
extern const struct Pool_lbl_803C9024 lbl_803C9024;

void AdvFace_Release(T_AdvFace_Release_arg0 *);

#pragma readonly_strings on

void AdvFace_CmdFaceLoad(Obj8040A0E8 *arg0);
void AdvFace_CmdFaceOff(Obj8040A0DC *arg0);
void AdvFace_CmdLipsFace(Obj8040A100 *arg0);
void AdvFace_CmdFacePurge(Obj8040A0F4 *arg0);
extern void IzTask_Kill();
extern void MrsUnit_SaveHsl();
extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Pre();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern u8 lbl_803C9000[];
extern u8 lbl_803C900C[];
extern u8 lbl_803C9018[];
CmdEntry_801FF814 AdvFace_CommandTable[8] = { { 0x00000001, "start" }, { 0x00000002, "stop" }, { 0x10021000, "face" }, { 0x10021001, "faceoff" }, { 0x10021002, (const char *)&lbl_803C9000 }, { 0x10021003, (const char *)&lbl_803C900C }, { 0x10021004, (const char *)&lbl_803C9018 }, { 0x00000000, "" } };
void *AdvFace_ctor(AdvFace *arg0, M2C_UNK arg1) {
    M2C_UNK MrsUnit_ctor(void *, M2C_UNK, s32);
    void AdvFace_Init(AdvFace *);
    M2C_UNK MrsUnit_AddCommandTable(void *, void *);

    MrsUnit_ctor(arg0, arg1, 0x1002);
    arg0->f10 = ((M2C_UNK *)AdvFace_vtbl);
    AdvFace_Init(arg0);
    MrsUnit_AddCommandTable(arg0, AdvFace_CommandTable);
    return arg0;
}

void *AdvFace_dtor(AdvFace *arg0, s32 arg1) {
    M2C_UNK MrsUnit_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)AdvFace_vtbl);
        AdvFace_Release((T_AdvFace_Release_arg0 *)arg0);
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void AdvFace_Init(AdvFace *arg0) {

    arg0->f94 = 0.0f;
    arg0->f98 = 0;
    arg0->f9C = 0;
    arg0->fA0 = 0.0f;
    arg0->fA4 = 0.0f;
    arg0->fA8 = 0;
    arg0->fAC = 0;
    arg0->fB0 = 0;
    arg0->f4 = arg0->f4 & 0xFFFF0000;
}

void AdvFace_Release(T_AdvFace_Release_arg0 *arg0) {
    Obj *child;
    GnkTaskV *owned;

    child = arg0->fA8;
    if (child != NULL) {
        child->destroy();
        arg0->fA8 = 0;
    }
    owned = arg0->fAC;
    if (owned != NULL) {
        SWV_VDELETE(owned);
        arg0->fAC = 0;
    }
    owned = arg0->fB0;
    if (owned != NULL) {
        SWV_VDELETE(owned);
        arg0->fB0 = 0;
    }
    arg0->f4 &= 0xFFFF0000;
}

void AdvFace_Phase3Pre(AdvFace *arg0) {
    M2C_UNK GnuParts_DrawRoot(s32);
    
    s32 cond;
    T_AdvFace_Phase3Pre_p *p;
    s32 id;

    id = arg0->fB0;
    if (id == 0) {
        return;
    }
    p = (T_AdvFace_Phase3Pre_p *) arg0->f9C;
    cond = 0;
    if ((p->f4 & 0x40) && p->f94 * p->f98 >= 1.0f) {
        cond = 1;
    }
    if (cond) {
        GnuParts_DrawRoot(id);
    }
}

void fn_801FFA18(void *arg0, void **arg1) {

}

void AdvFace_ReleaseFaces(AdvFace *arg0) {
    GnkTaskV *owned;

    owned = ((GnkTaskV *)arg0->fAC);
    if (owned != NULL) {
        SWV_VDELETE(owned);
        arg0->fAC = 0;
    }
    owned = ((GnkTaskV *)arg0->fB0);
    if (owned != NULL) {
        SWV_VDELETE(owned);
        arg0->fB0 = 0;
    }
}

#ifdef TARGET_PC
void AdvFace_PrintStatus(AdvFace *arg0, s32 arg1) {
#else
void AdvFace_PrintStatus(AdvFace *arg0) {
#endif
    T_AdvFace_CmdLipsFace_p *p;
    Obj *child;

#ifdef TARGET_PC
    MrsUnit_PrintStatus(arg0, arg1); /* PC: r4 passed through */
#else
    MrsUnit_PrintStatus(arg0);
#endif
    p = (T_AdvFace_CmdLipsFace_p *)((arg0->f98));
    if (p != NULL) {
        child = (Obj *)p->f38;
        if (child != NULL) {
            child->load(lbl_803C9024.s0);
        }
    }
}

void AdvFace_CmdStart(Obj8040A0B8 *arg0) {
    void *MrsGetUnit(s32);
    M2C_UNK MrsUnit_PostCommandWait0(void *, void *, s32);
    M2C_UNK MrsUnit_SetResult(void *, s32 *);
    s32 sp8;
    Obj8040A0B8_f9C *p;

    switch (arg0->f58) {
    case 0:
        p = (Obj8040A0B8_f9C *)MrsGetUnit(0x1000);
        arg0->f9C = p;
        MrsUnit_PostCommandWait0(arg0, p, 1);
        arg0->f58 += 1;
        break;
    case 1:
        arg0->f98 = arg0->f9C->fB0;
        sp8 = 0;
        MrsUnit_SetResult(arg0, &sp8);
        break;
    }
}

void AdvFace_CmdStop(T_AdvFace_Release_arg0 *arg0) {
    M2C_UNK MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    AdvFace_Release(arg0);
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void AdvFace_CmdFace(Obj8040A0D0 *arg0) {
    void *GnkNew(u32);
    f32 MrsGetFadeSpeed(void);
    M2C_UNK MrsUnit_SetResult(void *, s32 *);
    M2C_UNK MrsUnit_PostCommand0(void *, s32);
    M2C_UNK MrsUnit_PostCommandWait0(void *, void *, s32);
    M2C_UNK MrsUnit_PostCommandWait1(void *, s32, s32, s32 *);
    s32 fn_8006FE78(void *, void **);
    M2C_UNK AdvSetFaceEffect(s32, s32);
    M2C_UNK IzFree(void *, s32);
    void *HyTexSurface_ctor2(void *, s32, s32, u32, s32, s32, s32);
    void *ScrSystem_Get(void);
    void *ScrSystem_FindProcess(void *, void *);

    extern T_lbl_8043B210 gGnkSequenceParam;
    void *sp1C;
    void *sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    f32 step;
    f32 duration;
    f64 value;
    T_AdvFace_CmdFace_obj *p;
    T_AdvFace_CmdFace_obj *obj;

    if (arg0->f34 < 7) value = 14.0;
    else value = arg0->f50;
    duration = value;
    if (duration < 1.0f) duration = 1.0f;
    switch (arg0->f58) {
    case 0:
        if (arg0->f34 < 1) arg0->f38 = 0;
        if (arg0->f34 < 2) arg0->f3C = 14.0f;
        if (arg0->f98 == NULL) {
            sp14 = -1;
            MrsUnit_SetResult(arg0, &sp14);
            break;
        }
        arg0->f58++;
    case 1:
        MrsUnit_PostCommand0((arg0->f98)->f38, 0x1131001);
        AdvSetFaceEffect(((s32)arg0->f9C), 0);
        if (!(arg0->f9C->f4 & 0x40)) goto skip;
        p = (T_AdvFace_CmdFace_obj *)GnkNew(0x40);
        if (p) p = (T_AdvFace_CmdFace_obj *)HyTexSurface_ctor2(p, 0, 0, 0xF2000000, 0, 0, 0);
        arg0->fA8 = p;
        arg0->f94 = duration;
        arg0->fA0 = 1.0f;
        arg0->fA4 = 1.0f;
        arg0->f4 |= 0x10;
        arg0->f58++;
    case 2:
        step = (f32)gGnkSequenceParam.f0 * gGnkSequenceParam.f44;
        arg0->f94 = arg0->f94 - step * MrsGetFadeSpeed();
        if (arg0->f94 < 0.0f) arg0->f94 = 0.0f;
        arg0->fA0 = arg0->f94 / duration;
        if (0.0f == arg0->f94) {
            arg0->f4 &= ~0x10;
            arg0->f58++;
        }
        break;
    case 3:
        obj = arg0->fA8;
        if (obj) {
            ((Obj *)obj)->destroy();
            arg0->fA8 = (T_AdvFace_CmdFace_obj *)NULL;
        }
        sp1C = NULL;
        if (fn_8006FE78((arg0->f98)->f38, &sp1C) != 0) {
            fn_801FFA18(arg0, &sp1C);
        } else {
            AdvFace_ReleaseFaces((AdvFace *)arg0);
        }
        {
        VariantObj *vobj = (VariantObj *)sp1C;
        if (vobj != NULL) {
            if (--vobj->f8 == 0) IzFree(vobj, 0);
        }
        }
        MrsUnit_PostCommandWait0(arg0, (arg0->f98)->f38, 0x1131002);
        arg0->f58++;
        break;
    case 4:
        p = arg0->f38;
        if (p) {
            ScrProcess *proc = (ScrProcess *)ScrSystem_FindProcess(ScrSystem_Get(), p);
            if (proc) proc->f1C--;
        }
        sp10 = 0;
        MrsUnit_SetResult(arg0, &sp10);
        break;
    case 10:
    skip:
        arg0->f58 = 10;
        MrsUnit_PostCommandWait0(arg0, (arg0->f98)->f38, 0x1131002);
        arg0->f58++;
        break;
    case 11:
        sp18 = NULL;
        if (fn_8006FE78((arg0->f98)->f38, &sp18) != 0) {
            fn_801FFA18(arg0, &sp18);
        } else {
            AdvFace_ReleaseFaces((AdvFace *)arg0);
        }
        {
        VariantObj *vobj = (VariantObj *)sp18;
        if (vobj != NULL) {
            if (--vobj->f8 == 0) IzFree(vobj, 0);
        }
        }
        spC = 1;
        MrsUnit_PostCommandWait1((void *)arg0, ((s32)arg0->f9C), 0x10001001, &spC);
        arg0->f58++;
        break;
    case 12:
        p = arg0->f38;
        if (p) {
            ScrProcess *proc = (ScrProcess *)ScrSystem_FindProcess(ScrSystem_Get(), p);
            if (proc) proc->f1C--;
        }
        sp8 = 0;
        MrsUnit_SetResult(arg0, &sp8);
        break;
    }
}
void *AdvFace_vtbl[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)AdvFace_dtor, (void *)MrsUnit_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)AdvFace_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill, (void *)MrsUnit_SaveHsl, (void *)AdvFace_PrintStatus };
void *AdvFace_CmdStart_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvFace_CmdStart };
void *AdvFace_CmdStop_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvFace_CmdStop };
void *AdvFace_CmdFace_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvFace_CmdFace };
void *AdvFace_CmdFaceOff_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvFace_CmdFaceOff };
void *AdvFace_CmdFaceLoad_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvFace_CmdFaceLoad };
void *AdvFace_CmdFacePurge_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvFace_CmdFacePurge };
void *AdvFace_CmdLipsFace_pmf[0x4] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvFace_CmdLipsFace, (void *)0x00000000 };


void AdvFace_CmdFaceLoad(Obj8040A0E8 *arg0) {
    M2C_UNK MrsUnit_SetResult(void *, s32 *);
    M2C_UNK MrsUnit_PostCommandWait5(void *, s32, s32, s32 *, s32 *, s32 *, s32 *, s32 *);
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    Obj8040A0E8_f98 *p;

    switch (arg0->f58) {
    case 0:
        if (arg0->f34 < 5) {
            arg0->f48 = 0;
        }
        if (arg0->f34 < 4) {
            arg0->f4C = 0;
        }
        p = arg0->f98;
        if (p == NULL) {
            sp20 = -1;
            MrsUnit_SetResult(arg0, &sp20);
            break;
        }
        spC = arg0->f38;
        sp10 = arg0->f48;
        sp14 = arg0->f44;
        sp18 = arg0->f40;
        sp1C = arg0->f3C;
        MrsUnit_PostCommandWait5(arg0, p->f38, 0x01131000, &sp1C, &sp18, &sp14, &sp10, &spC);
        arg0->f9C->fD4[arg0->f38] = arg0->f4C;
        arg0->f58 = arg0->f58 + 1;
        break;
    case 1:
        sp8 = 0;
        MrsUnit_SetResult(arg0, &sp8);
        break;
    }
}

void *GnkNew(u32);
f32 MrsGetFadeSpeed(void);
M2C_UNK MrsUnit_SetResult(void *,s32 *);
M2C_UNK MrsUnit_PostCommand0(void *,s32);
M2C_UNK MrsUnit_PostCommand1(void *,s32,s32 *);
M2C_UNK MrsUnit_PostCommandWait0(void *,void *,s32);
void fn_80209170(void *);
void *HyTexSurface_ctor2(void *,s32,s32,u32,s32,s32,s32);

extern T_lbl_8043B210 gGnkSequenceParam;
void AdvFace_CmdFaceOff(Obj8040A0DC *arg0) {
s32 init,done;
f32 step,duration;
f64 value;
Obj *p;
Obj *child;
if(arg0->f34<1) value=14.0;
else value=arg0->f38;
duration=value;
if(duration<1.0f) duration=1.0f;
switch(arg0->f58) {
case 0:
init=-1;
MrsUnit_PostCommand1((arg0->f98)->f38,0x1131001,&init);
MrsUnit_PostCommand0((arg0->f98)->f38,0x1131002);
fn_80209170(arg0->f9C);
AdvFace_ReleaseFaces((AdvFace *)arg0);
if(!(arg0->f9C->f4&0x40)) goto finish;
p=(Obj *)GnkNew(0x40);
if(p) p=(Obj *)HyTexSurface_ctor2(p,0,0,0xF2000000,0,0,0);
arg0->fA8=p;
arg0->f94=duration;
arg0->fA0=1.0f;
arg0->fA4=1.0f;
arg0->f4|=0x10;
arg0->f58++;
case 1:
step=(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
arg0->f94=arg0->f94-step*MrsGetFadeSpeed();
if(arg0->f94<0.0f) arg0->f94=0.0f;
arg0->fA0=arg0->f94/duration;
if(0.0f==arg0->f94) {
arg0->f4&=~0x10;
arg0->f58++;
}
MrsUnit_PostCommandWait0(arg0,(arg0->f98)->f38,0x1131002);
break;
case 2:
finish:
child=arg0->fA8;
arg0->f58=2;
if(child) {
child->destroy();
arg0->fA8=0;
}
done=0;
MrsUnit_SetResult(arg0,&done);
break;
}
}

void AdvFace_CmdLipsFace(Obj8040A100 *arg0) {
    M2C_UNK GnkTagErrorf(void *, const char *, ...);
    M2C_UNK MrsUnit_SetResult(void *, s32 *);
    M2C_UNK MrsUnit_PostCommandWait1(void *, s32, s32, s32 *);
    s32 fn_8006FE78(void *, void **);
    M2C_UNK AdvSetFaceEffect(s32, s32);
    M2C_UNK IzFree(void *, s32);
    void *sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    T_AdvFace_CmdLipsFace_p *p;
    VariantObj *obj;

    switch (arg0->f58) {
    case 0:
        sp10 = arg0->f38;
        MrsUnit_PostCommandWait1(arg0, ((s32)(arg0->f98)->f38), 0x01131001, &sp10);
        arg0->f58 = arg0->f58 + 1;
        break;
    case 1:
        p = arg0->f98;
        if (p->f38->f80 < 0) {
            GnkTagErrorf(arg0, lbl_803C9024.sD);
            spC = -1;
            MrsUnit_SetResult(arg0, &spC);
            break;
        }
        sp14 = NULL;
        if (fn_8006FE78(p->f38, &sp14) != 0) {
            fn_801FFA18(arg0, &sp14);
        } else {
            AdvFace_ReleaseFaces((AdvFace *)arg0);
        }
        obj = (VariantObj *)sp14;
        if (obj != NULL) {
            if (--obj->f8 == 0) {
                IzFree(obj, 0);
            }
        }
        AdvSetFaceEffect(arg0->f9C, arg0->f38);
        sp8 = 0;
        MrsUnit_SetResult(arg0, &sp8);
        break;
    }
}

void AdvFace_CmdFacePurge(Obj8040A0F4 *arg0) {
    M2C_UNK MrsUnit_SetResult(void *, s32 *);
    M2C_UNK MrsUnit_PostCommandWait0(void *, void *, s32);
    s32 sp8;

    if (arg0->f98 == NULL) {
        arg0->f58 = 1;
    }
    switch (arg0->f58) {
    case 0:
        MrsUnit_PostCommandWait0(arg0, arg0->f98->f38, 0x01131002);
        arg0->f58 = arg0->f58 + 1;
        return;
    case 1:
        sp8 = 0;
        MrsUnit_SetResult(arg0, &sp8);
        return;
    }
}

#ifdef TARGET_PC
s32 __cvt_fp2unsigned(f64);
#else
s32 __cvt_fp2unsigned(f32);
#endif
f32 IzSinIdx(s32);
f32 IzCosIdx(s32);
void HyEnv_SetDrawTexture(s32, s32);
void HyDrawTexStripProjEx(void *, s32, s32, s32);
/* Tri_801FF814: one triangle of the vertex buffer AdvFace_Draw fills (position, texture coordinates, colour per vertex) */
typedef struct Vtx_801FF814 { f32 x; f32 y; f32 z; f32 u; f32 v; u32 color; } Vtx_801FF814;
typedef struct Tri_801FF814 { Vtx_801FF814 v[3]; } Tri_801FF814;
void AdvFace_Draw(AdvFace *arg0, T_AdvFace_Draw_arg1 *arg1)
{
  s32 angle;
  s32 next;
  s32 color;
  Tri_801FF814 *base;
  Tri_801FF814 *p;
  s32 i;
  s32 alpha;
  struct {const f32 *p;} center;
  f32 y;
  f32 x;
  f32 height;
  f32 width;
  f32 radius;
  f32 z;
  f32 cx;
  f32 cy;
  f32 ratio;
  if ((arg0->f4) & 0x10)
  {
    ratio = (arg0->fA0) / (arg0->fA4);
    alpha = __cvt_fp2unsigned(ratio * ((f32) ((arg1->f74) >> 24)));
    arg0->fA4 = arg0->fA0;
    if (alpha)
    {
      center.p = lbl_805746C8;
      base = (Tri_801FF814 *)__alloca(0x900);
      color = (alpha << 24) | 0xFFFFFF;
      cy = center.p[1];
      cx = center.p[0];
      z = 0.0f;
      p = base;
      radius = 61.0f;
      width = 640.0f;
      height = 480.0f;
      i = 0;
      angle = 0;
      do
      {
        p->v[0].x = cx;
        p->v[0].y = cy;
        p->v[0].z = z;
        y = (radius * IzSinIdx(angle)) + cy;
        p->v[1].x = (radius * IzCosIdx(angle)) + cx;
        next = (i + 1) << 11;
        p->v[1].y = y;
        p->v[1].z = z;
        y = (radius * IzSinIdx(next)) + cy;
        x = (radius * IzCosIdx(next)) + cx;
        p->v[2].x = x;
        p->v[2].y = y;
        p->v[2].z = z;
        p->v[0].u = p->v[0].x / width;
        p->v[0].v = p->v[0].y / height;
        p->v[0].color = color;
        p->v[1].u = p->v[1].x / width;
        p->v[1].v = p->v[1].y / height;
        p->v[1].color = color;
        p->v[2].u = x / width;
        p->v[2].v = y / height;
        p->v[2].color = color;
        ++i;
        angle += 0x800;
        p++;
      }
      while (i < 32);
      HyEnv_SetDrawTexture(gHyCurrentEnv, arg0->fA8);
      HyDrawTexStripProjEx(base, 96, 3, 1);
    }
  }
}
void AdvFace_DrawCallback(T_AdvFace_Draw_arg1 *arg0, AdvFace *arg1) {
    void AdvFace_Draw(AdvFace *, T_AdvFace_Draw_arg1 *);
    AdvFace_Draw(arg1, arg0);
}

/* ---- the file's static initialiser (was auto/text_802006B8.c) ---- */


extern UnkVec3 lbl_803C9750;

void AdvFace_SInit(void) {
AdvFace_CommandTable[0].v = (*(UnkVec3 *)AdvFace_CmdStart_pmf);
AdvFace_CommandTable[1].v = (*(UnkVec3 *)AdvFace_CmdStop_pmf);
AdvFace_CommandTable[2].v = (*(UnkVec3 *)AdvFace_CmdFace_pmf);
AdvFace_CommandTable[3].v = (*(UnkVec3 *)AdvFace_CmdFaceOff_pmf);
AdvFace_CommandTable[4].v = (*(UnkVec3 *)AdvFace_CmdFaceLoad_pmf);
AdvFace_CommandTable[5].v = (*(UnkVec3 *)AdvFace_CmdFacePurge_pmf);
AdvFace_CommandTable[6].v = (*(UnkVec3 *)AdvFace_CmdLipsFace_pmf);
AdvFace_CommandTable[7].v = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3180)(void) = (void (*)(void))AdvFace_SInit;
#pragma force_active reset

__declspec(section ".rodata") u8 lbl_803C9000[9] = "faceload";
__declspec(section ".rodata") u8 lbl_803C900C[10] = "facepurge";
__declspec(section ".rodata") u8 lbl_803C9018[9] = "lipsface";
extern const struct Pool_lbl_803C9024 lbl_803C9024 = {
    "FaceResource",
    "LipsFace not Initialized\0\0\0\0\0\0"
};

} /* extern "C" */
