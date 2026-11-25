/* Functions from 0x801FE5A8 to 0x801FF218, found by decomp-toolkit. */
#include "common.h"
#include "cls/AdvDebug.h"
#include "cls/GnkTask.h"
#include "cls/GnkDebugMenuBase.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E71D0_f38 Obj803E71D0_f38;
typedef struct T_lbl_8043B948_f4 T_lbl_8043B948_f4;
#define Obj803E71D0_f38_MEMBERS \
    u8 p0[0x28]; \
    s32 f28; \
    u8 p2C[0x8]; \
    u32 f34; \
    u32 f38; \
    u8 p3C[0xC]; \
    s32 f48; \
    s32 f4C;
struct Obj803E71D0_f38 { Obj803E71D0_f38_MEMBERS };
#define T_lbl_8043B948_f4_MEMBERS \
    u8 p0[0x4C]; \
    u32 f4C; \
    u8 p50[0x4]; \
    u32 f54;
struct T_lbl_8043B948_f4 { T_lbl_8043B948_f4_MEMBERS };

typedef struct Str803C8DD8 {
    /* 0x000 */ char s0[0x14]; /* "Adv Debug Main Menu" */
    /* 0x014 */ char s14[0xE]; /* "Debug Package" */
    /* 0x022 */ char s22[0x18]; /* "Background Color Editor" */
    /* 0x03A */ char s3A[0xE]; /* "Screen Editor" */
    /* 0x048 */ char s48[0x10]; /* "Infomation View" */
    /* 0x058 */ char s58[0xC]; /* "Flag Editor" */
    /* 0x064 */ char s64[0x9]; /* "Flag Log" */
    /* 0x06D */ char s6D[0xA]; /* "Trust Log" */
    /* 0x077 */ char s77[0xA]; /* "Debug Log" */
    /* 0x081 */ char s81[0x10]; /* "Click Collision" */
    /* 0x091 */ char s91[0xC]; /* "Analog Lips" */
    /* 0x09D */ char s9D[0xA]; /* "Fast Skip" */
    /* 0x0A7 */ char sA7[0xC]; /* "Unit Status" */
    /* 0x0B3 */ char sB3[0xC]; /* "Disk layer " */
    /* 0x0BF */ char sBF[0x3]; /* "%d" */
    /* 0x0C2 */ char sC2[0xB]; /* "EBG Viewer" */
    /* 0x0CD */ char sCD[0x9]; /* "NUM Font" */
    /* 0x0D6 */ char sD6[0xE]; /* "Scene Control" */
    /* 0x0E4 */ char sE4[0xD]; /* "Scene   Edit" */
    /* 0x0F1 */ char sF1[0x5]; /* "Heap" */
    /* 0x0F6 */ char sF6[0xA]; /* "Main Heap" */
    /* 0x100 */ char s100[0xA]; /* "Task Heap" */
    /* 0x10A */ char s10A[0xE]; /* "Acrobata Heap" */
    /* 0x118 */ char s118[0xC]; /* "Read Buffer" */
    /* 0x124 */ char s124[0x12]; /* "Hyuga Object Heap" */
    /* 0x136 */ char s136[0x13]; /* "Hyuga Texture Heap" */
    /* 0x149 */ char s149[0x7]; /* "Smoose" */
    /* 0x150 */ char s150[0x7]; /* "enable" */
    /* 0x157 */ char s157[0x6]; /* "range" */
    /* 0x15D */ char s15D[0x5]; /* "%.1f" */
    /* 0x162 */ char s162[0x1A]; /* "[ADV][Debug] Initialized." */
    /* 0x17C */ char s17C[0xC]; /* "Num Font:%d" */
    /* 0x188 */ char s188[0x15]; /* "Hyuga Object Manager" */
    /* 0x19D */ char s19D[0x16]; /* "Hyuga Texture Manager" */
    /* 0x1B3 */ char s1B3[0x8]; /* "OTHER  " */
    /* 0x1BB */ char s1BB[0x8]; /* "GEMINI " */
    /* 0x1C3 */ char s1C3[0x8]; /* "SAGITTA" */
    /* 0x1CB */ char s1CB[0x8]; /* "RIKA   " */
    /* 0x1D3 */ char s1D3[0x8]; /* "DIANA  " */
    /* 0x1DB */ char s1DB[0x8]; /* "SUBARU " */
    /* 0x1E3 */ char s1E3[0x8]; /* "RATCHET" */
    /* 0x1EB */ u8 pad1EB[0x5];
} Str803C8DD8;
extern "C" {
/* the file's name table (.bss 0x8044BB58), defined with its static initialiser below */
typedef struct {
    char *name;
    s32 id;
    s32 flag;
} NameEntry;

typedef struct {
    NameEntry e[7];
    s32 unk54;
} NameEntryTable;
extern NameEntryTable AdvDebugCharaMenuItems;
extern void *AdvDebug_vtbl[];
extern void IzTask_Kill();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Pre();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
typedef struct CriSub801FED8C { u8 pad10[0x10]; s32 unk10; s32 unk14; u8 pad18[0x10]; s32 unk28; u8 pad2C[8]; s32 unk34; s32 unk38; u8 pad3C[0xC]; s32 unk48; s32 unk4C; } CriSub801FED8C;
typedef struct CriWork801FED8C { u8 pad18[0x18]; u32 unk18; u8 pad1C[0x1C]; struct V_AdvDebug_Phase1Pre_w_unk38 * unk38; } CriWork801FED8C;
extern T_lbl_8043B948_f4 *gGnkPads[4]; /* the controllers (text_80016F70.c) */
extern Str803C8DD8 lbl_803C8DD8;
struct VChild { u8 pad[0x10]; 
#ifdef TARGET_PC
    void *swv_vt_VChild; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v0() { return SWV_VFN(swv_vt_VChild, 0x8, void (*)(void *))((void *)this); }
    void v1() { return SWV_VFN(swv_vt_VChild, 0xC, void (*)(void *))((void *)this); }
    void v2() { return SWV_VFN(swv_vt_VChild, 0x10, void (*)(void *))((void *)this); }
    void v3() { return SWV_VFN(swv_vt_VChild, 0x14, void (*)(void *))((void *)this); }
    void v4() { return SWV_VFN(swv_vt_VChild, 0x18, void (*)(void *))((void *)this); }
    void v5() { return SWV_VFN(swv_vt_VChild, 0x1C, void (*)(void *))((void *)this); }
    void v6() { return SWV_VFN(swv_vt_VChild, 0x20, void (*)(void *))((void *)this); }
    void v7() { return SWV_VFN(swv_vt_VChild, 0x24, void (*)(void *))((void *)this); }
    void v8() { return SWV_VFN(swv_vt_VChild, 0x28, void (*)(void *))((void *)this); }
    void v9() { return SWV_VFN(swv_vt_VChild, 0x2C, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_VChild, 0x30, void (*)(void *))((void *)this); }
    void v11() { return SWV_VFN(swv_vt_VChild, 0x34, void (*)(void *))((void *)this); }
    void v12() { return SWV_VFN(swv_vt_VChild, 0x38, void (*)(void *))((void *)this); }
    u64 get() { return SWV_VFN(swv_vt_VChild, 0x3C, u64 (*)(void *))((void *)this); }
#else
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual u64 get();
#endif
     };

M2C_UNK GnkTask_dtor(void*,M2C_UNK);
M2C_UNK GnkTask_Delete(void*);
s32 GnuValue_GetInt(u64*);
void HyDbgPrint_Push(void);
void HyDbgPrint_SetSize(s32);
void HyDbgPrint_Pop(void);
void IzDbgPrint(f32, f32, const char *, ...);
#ifdef TARGET_PC
void *MrsUnitManager_Get(void);
void MrsUnitManager_PrintStatus(void *);
#else
void MrsUnitManager_Get(void);
void MrsUnitManager_PrintStatus(void);
#endif
s32 MrsGetUnit(s32);
void AdvClick_ShowDebugLayer(s32);
void AdvClick_HideDebugLayer(s32);
#ifdef TARGET_PC
void GnkFileChangeDisk(u32);
void LdEbgPrintDebug(s32);
#else
void GnkFileChangeDisk(void);
void LdEbgPrintDebug(void);
#endif
s32 GnkGetMainHeap(void);
s32 GnkGetTaskHeap(void);
s32 GnkGetEffectHeap(void);
s32 GnkGetBufferHeap(void);
s32 HyObjManager_GetHeap(void);
s32 HyTexSystem_GetHeap(void);
f32 IzPadClient_GetAxisRawF(void *, s32);
s32 HyFont_Get(void);
s32 HyGlyphCache_CountUsed(void *);
void GnkDebugPrintHeapInfo(s32, s32, s32);
void fn_801FF160(AdvDebug *);
u32 SysBportControlGetMode(void);
s32 GnkIsDebugMode(void);

#ifdef TARGET_PC
M2C_UNK GnkTask_ctor2(void *, void *);
#else
M2C_UNK GnkTask_ctor2(void *);
#endif
void *GnkTask_New(u32);
void *GnkDebugMenu_ctor(void *, void *, s32, const char *);
void *GnkDebugBgColor_ctor(void *, void *, s32, const char *);
void *GnkDebugScreen_ctor(void *, void *, s32, const char *);
void *MrsDebugScene_ctor(void *, void *, s32, const char *);
void *GnkDebugMenuSwitch_ctor(void *, void *, s32, const char *, s32, s32);
void *GnkDebugMenuLabel_ctor(void *, void *, s32, const char *);
void *GnkDebugMenuInt_ctor(void *, void *, s32, const char *, const char *, s32, s32, s32, s32, s32);
void *GnkDebugMenuSelect_ctor2(void *, void *, s32, const char *, void *, s32, s32);
void *GnkDebugMenuFloat_ctor(void *, void *, s32, const char *, const char *, s32, f32, f32, f32, f32);
s32 GnkFileGetDiskNo(void);
M2C_UNK GnkPrintf(const char *, ...);
#ifdef TARGET_PC
void *AdvDebug_ctor(AdvDebug *arg0, void *arg1) { /* PC: r4 (parent) forwarded to GnkTask_ctor2 */
#else
void *AdvDebug_ctor(AdvDebug *arg0) {
#endif

    extern s32 lbl_80570020;
    extern s32 lbl_80570024;
    extern s32 lbl_80570028;
    extern s32 lbl_8057002C;
    extern s32 lbl_80570030;
    extern s32 lbl_80570038;
    extern s32 lbl_80570034;

    GnkDebugMenuBase *p;
    void *grp;
    void *obj;
    void *grp3;
    void *grp4;
    void *grp5;
#ifdef TARGET_PC
    GnkTask_ctor2(arg0, arg1);
#else
    GnkTask_ctor2(arg0);
#endif
    arg0->f10 = ((u8 *)AdvDebug_vtbl);
    arg0->f0 = 0x47424441;
    p = (GnkDebugMenuBase *)GnkTask_New(0xF4);
    if (p != NULL) p = (GnkDebugMenuBase *)GnkDebugMenu_ctor(p, arg0, 0, lbl_803C8DD8.s0);
    arg0->f88 = p;
    grp = GnkTask_New(0xF4);
    if (grp != NULL) grp = GnkDebugMenu_ctor(grp, arg0->f88, -1, lbl_803C8DD8.s14);
    p = (GnkDebugMenuBase *)GnkTask_New(0x104);
    if (p != NULL) GnkDebugBgColor_ctor(p, grp, -1, lbl_803C8DD8.s22);
    p = (GnkDebugMenuBase *)GnkTask_New(0x144);
    if (p != NULL) GnkDebugScreen_ctor(p, grp, -1, lbl_803C8DD8.s3A);
    grp = GnkTask_New(0xF4);
    if (grp != NULL) grp = GnkDebugMenu_ctor(grp, arg0->f88, -1, lbl_803C8DD8.s48);
    p = (GnkDebugMenuBase *)GnkTask_New(0x140);
    if (p != NULL) p = (GnkDebugMenuBase *)GnkDebugMenuSwitch_ctor(p, grp, 4, lbl_803C8DD8.s58, lbl_80570020, 1);
    arg0->f44 = p;
    p = (GnkDebugMenuBase *)GnkTask_New(0x140);
    if (p != NULL) p = (GnkDebugMenuBase *)GnkDebugMenuSwitch_ctor(p, grp, 2, lbl_803C8DD8.s64, lbl_80570024, 1);
    arg0->f3C = p;
    p = (GnkDebugMenuBase *)GnkTask_New(0x140);
    if (p != NULL) p = (GnkDebugMenuBase *)GnkDebugMenuSwitch_ctor(p, grp, 3, lbl_803C8DD8.s6D, lbl_80570028, 1);
    arg0->f40 = p;
    p = (GnkDebugMenuBase *)GnkTask_New(0x140);
    if (p != NULL) p = (GnkDebugMenuBase *)GnkDebugMenuSwitch_ctor(p, grp, 1, lbl_803C8DD8.s77, lbl_8057002C, 1);
    arg0->f38 = p;
    p = (GnkDebugMenuBase *)GnkTask_New(0x140);
    if (p != NULL) p = (GnkDebugMenuBase *)GnkDebugMenuSwitch_ctor(p, grp, 0xA, lbl_803C8DD8.s81, lbl_80570030, 1);
    arg0->f5C = p;
    p = (GnkDebugMenuBase *)GnkTask_New(0x140);
    if (p != NULL) p = (GnkDebugMenuBase *)GnkDebugMenuSwitch_ctor(p, grp, 0xB, lbl_803C8DD8.s91, lbl_80570038, 1);
    arg0->f60 = p;
    p = (GnkDebugMenuBase *)GnkTask_New(0x140);
    if (p != NULL) p = (GnkDebugMenuBase *)GnkDebugMenuSwitch_ctor(p, grp, 0xC, lbl_803C8DD8.s9D, lbl_80570034, 1);
    arg0->f64 = p;
    p = (GnkDebugMenuBase *)GnkTask_New(0xF0);
    if (p != NULL) p = (GnkDebugMenuBase *)GnkDebugMenuLabel_ctor(p, grp, 6, lbl_803C8DD8.sA7);
    arg0->f4C = p;
    obj = GnkTask_New(0xF0);
    if (obj != NULL) obj = GnkDebugMenuInt_ctor(obj, grp, 7, lbl_803C8DD8.sB3, lbl_803C8DD8.sBF, 0, 1, GnkFileGetDiskNo(), 1, 0);
    arg0->f50 = obj;
    p = (GnkDebugMenuBase *)GnkTask_New(0x140);
    if (p != NULL) p = (GnkDebugMenuBase *)GnkDebugMenuSelect_ctor2(p, grp, 8, lbl_803C8DD8.sC2, (u8 *)&AdvDebugCharaMenuItems, 7, 1);
    arg0->f54 = p;
    p = (GnkDebugMenuBase *)GnkTask_New(0x140);
    if (p != NULL) p = (GnkDebugMenuBase *)GnkDebugMenuSwitch_ctor(p, grp, 9, lbl_803C8DD8.sCD, 0, 1);
    arg0->f58 = p;
    grp3 = GnkTask_New(0xF4);
    if (grp3 != NULL) grp3 = GnkDebugMenu_ctor(grp3, arg0->f88, -1, lbl_803C8DD8.sD6);
    p = (GnkDebugMenuBase *)GnkTask_New(0x164);
    if (p != NULL) MrsDebugScene_ctor(p, grp3, -1, lbl_803C8DD8.sE4);
    grp4 = GnkTask_New(0xF4);
    if (grp4 != NULL) grp4 = GnkDebugMenu_ctor(grp4, arg0->f88, -1, lbl_803C8DD8.sF1);
    p = (GnkDebugMenuBase *)GnkTask_New(0xF0);
    if (p != NULL) p = (GnkDebugMenuBase *)GnkDebugMenuLabel_ctor(p, grp4, 0xD, lbl_803C8DD8.sF6);
    arg0->f68 = p;
    p = (GnkDebugMenuBase *)GnkTask_New(0xF0);
    if (p != NULL) p = (GnkDebugMenuBase *)GnkDebugMenuLabel_ctor(p, grp4, 0xE, lbl_803C8DD8.s100);
    arg0->f6C = p;
    p = (GnkDebugMenuBase *)GnkTask_New(0xF0);
    if (p != NULL) p = (GnkDebugMenuBase *)GnkDebugMenuLabel_ctor(p, grp4, 0xF, lbl_803C8DD8.s10A);
    arg0->f70 = p;
    p = (GnkDebugMenuBase *)GnkTask_New(0xF0);
    if (p != NULL) p = (GnkDebugMenuBase *)GnkDebugMenuLabel_ctor(p, grp4, 0x10, lbl_803C8DD8.s118);
    arg0->f74 = p;
    p = (GnkDebugMenuBase *)GnkTask_New(0xF0);
    if (p != NULL) p = (GnkDebugMenuBase *)GnkDebugMenuLabel_ctor(p, grp4, 0x11, lbl_803C8DD8.s124);
    arg0->f78 = p;
    p = (GnkDebugMenuBase *)GnkTask_New(0xF0);
    if (p != NULL) p = (GnkDebugMenuBase *)GnkDebugMenuLabel_ctor(p, grp4, 0x12, lbl_803C8DD8.s136);
    arg0->f7C = p;
    grp5 = GnkTask_New(0xF4);
    if (grp5 != NULL) grp5 = GnkDebugMenu_ctor(grp5, arg0->f88, -1, lbl_803C8DD8.s149);
    p = (GnkDebugMenuBase *)GnkTask_New(0x140);
    if (p != NULL) p = (GnkDebugMenuBase *)GnkDebugMenuSwitch_ctor(p, grp5, 0x13, lbl_803C8DD8.s150, 0, 1);
    arg0->f80 = p;
    p = (GnkDebugMenuBase *)GnkTask_New(0xF0);
    if (p != NULL) p = (GnkDebugMenuBase *)GnkDebugMenuFloat_ctor(p, grp5, 0x14, lbl_803C8DD8.s157, lbl_803C8DD8.s15D, 0, 0.0f, 4.0f, 0.0f, 0.1f);
    arg0->f84 = p;
    arg0->f88->f38->f48 = 0;
    arg0->f88->f38->f4C = 0;
    arg0->f88->f38->f28 = 0;
    fn_801FF160(arg0);
    GnkPrintf(lbl_803C8DD8.s162);
    return arg0;
}

void *AdvDebug_dtor(AdvDebug *arg0,s32 arg1) {

extern s32 lbl_80570020;
extern s32 lbl_80570024;
extern s32 lbl_80570028;
extern s32 lbl_8057002C;
extern s32 lbl_80570030;
extern s32 lbl_80570038;
extern s32 lbl_80570034;
u64 a,b,c,d,e,f,g; VChild *obj;
if(arg0) { arg0->f10=((u8 *)AdvDebug_vtbl);
obj=((VChild *)arg0->f44); a=obj->get(); lbl_80570020=GnuValue_GetInt(&a)!=0;
obj=((VChild *)arg0->f3C); b=obj->get(); lbl_80570024=GnuValue_GetInt(&b)!=0;
obj=((VChild *)arg0->f40); c=obj->get(); lbl_80570028=GnuValue_GetInt(&c)!=0;
obj=((VChild *)arg0->f38); d=obj->get(); lbl_8057002C=GnuValue_GetInt(&d)!=0;
obj=(VChild *)arg0->f5C; e=obj->get(); lbl_80570030=GnuValue_GetInt(&e)!=0;
obj=((VChild *)arg0->f60); f=obj->get(); lbl_80570038=GnuValue_GetInt(&f)!=0;
obj=((VChild *)arg0->f64); g=obj->get(); lbl_80570034=GnuValue_GetInt(&g)!=0;
GnkTask_dtor(arg0,0);if(arg1>0)GnkTask_Delete(arg0);
} return arg0; }

typedef struct V_AdvDebug_Phase1Pre_w_unk38 {
    u8 p0[0x10];
    s32 f10;
    s32 f14;
} V_AdvDebug_Phase1Pre_w_unk38;
void AdvDebug_Phase1Pre(AdvDebug *arg0) {
    AdvDebug *self = arg0;
    CriWork801FED8C *w;
    s32 a, b, h;

    if (self->f88 == NULL) {
        return;
    }
    if (GnkIsDebugMode() == 0) {
        return;
    }
    if (SysBportControlGetMode() != 2) {
        (self->f88)->f38->f48 = 0;
        (self->f88)->f38->f4C = 0;
        (self->f88)->f38->f28 = 0;
        (self->f88)->f18 |= 0xEF08000;
        return;
    }
    (self->f88)->f18 &= 0xF10F7FFF;
    if ((SWV_U64_LO(gGnkPads[1]->f4C) & 0x200)
        && (SWV_U64_LO(gGnkPads[1]->f54) & 0x400)) {
        (self->f88)->f38->f48 =
            (s32) ((u32) __cntlzw((*(Obj803E71D0_f38 * volatile *)&self->f88->f38) /* hack: volatile load keeps the target's load/store order */->f48) >> 5);
        (self->f88)->f38->f4C =
            (*(Obj803E71D0_f38 * volatile *)&self->f88->f38)->f48;
    }
    if (((self->f88)->f18 & 0xEF08000) == 0xEF08000) {
        return;
    }
    if (((u32)(*(Obj803E71D0_f38 * volatile *)&self->f88->f38)->f48) == 0) {
        return;
    }
    (self->f88)->f38->f28 = (s32) gGnkPads[1];
    if (SWV_U64_LO(gGnkPads[1]->f4C) & 0x200) {
        a = (s32) (-20.0f * IzPadClient_GetAxisRawF(gGnkPads[1], 0));
        b = (s32) (20.0f * IzPadClient_GetAxisRawF(gGnkPads[1], 1));
        w = ((CriWork801FED8C *)self->f88);
        w->unk38->f10 += b;
        w->unk38->f14 += a;
    }
    fn_801FF160(self);
    HyDbgPrint_Push();
    HyDbgPrint_SetSize(0xC);
    {
        u64 v;
        v = ((VChild *)self->f58)->get();
        if (GnuValue_GetInt(&v) != 0) {
            IzDbgPrint(320.0f, 320.0f, lbl_803C8DD8.s17C, HyGlyphCache_CountUsed((void *) HyFont_Get()));
        }
    }
    HyDbgPrint_Pop();
    if ((self->f88)->f38->f38 == 0) {
        return;
    }
    switch ((self->f88)->f38->f34) {
    case 6:
        if ((self->f88)->f38->f38 == 1) {
#ifdef TARGET_PC
            MrsUnitManager_PrintStatus(MrsUnitManager_Get());
#else
            MrsUnitManager_Get();
            MrsUnitManager_PrintStatus();
#endif
        }
        break;
    case 10:
        h = MrsGetUnit(0x100a);
        if (h != 0) {
            u64 v;
            v = ((VChild *)self->f5C)->get();
            if (GnuValue_GetInt(&v) != 0) {
                AdvClick_ShowDebugLayer(h);
            } else {
                AdvClick_HideDebugLayer(h);
            }
        }
        break;
    case 7:
        if ((self->f88)->f38->f38 == 1) {
            u64 v;
            v = ((VChild *)self->f50)->get();
#ifdef TARGET_PC
            GnkFileChangeDisk(GnuValue_GetInt(&v));
#else
            GnuValue_GetInt(&v);
            GnkFileChangeDisk();
#endif
        }
        break;
    case 8:
        if ((self->f88)->f38->f38 == 1) {
            u64 v;
            v = ((VChild *)self->f54)->get();
#ifdef TARGET_PC
            LdEbgPrintDebug(GnuValue_GetInt(&v));
#else
            GnuValue_GetInt(&v);
            LdEbgPrintDebug();
#endif
        }
        break;
    case 13:
        GnkDebugPrintHeapInfo(GnkGetMainHeap(), (s32) (lbl_803C8DD8.sF6), 1);
        break;
    case 14:
        GnkDebugPrintHeapInfo(GnkGetTaskHeap(), (s32) (lbl_803C8DD8.s100), 1);
        break;
    case 15:
        GnkDebugPrintHeapInfo(GnkGetEffectHeap(), (s32) (lbl_803C8DD8.s10A), 1);
        break;
    case 16:
        GnkDebugPrintHeapInfo(GnkGetBufferHeap(), (s32) (lbl_803C8DD8.s118), 1);
        break;
    case 17:
        GnkDebugPrintHeapInfo(HyObjManager_GetHeap(), (s32) (lbl_803C8DD8.s188), 1);
        break;
    case 18:
        GnkDebugPrintHeapInfo(HyTexSystem_GetHeap(), (s32) (lbl_803C8DD8.s19D), 1);
        break;
    }
}

void AdvDebug_Phase3Pre(void);
void *AdvDebug_vtbl[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)AdvDebug_dtor, (void *)AdvDebug_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)AdvDebug_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill };

void fn_801FF160(AdvDebug *arg0) {

}

void AdvDebug_Phase3Pre(void) {

}

/* ---- functions from auto/text_801FF168.c (same original file: merged) ---- */
/* pragma state as at the start of a file: the first half leaves pragma stacks set, and this half resets more than it sets */
NameEntryTable AdvDebugCharaMenuItems;
#define AdvDebugCharaMenuItems AdvDebugCharaMenuItems.e

void AdvDebug_SInit(void)
{
  extern Str803C8DD8 lbl_803C8DD8;
  char *s = lbl_803C8DD8.s0;
  char *n0 = s + 0x1b3;
  char *n1 = s + 0x1bb;
  char *n2 = s + 0x1c3;
  char *n3 = s + 0x1cb;
  char *n4 = s + 0x1d3;
  char *n5 = s + 0x1db;
  char *n6 = s + 0x1e3;

  AdvDebugCharaMenuItems[0].name = n0;
  AdvDebugCharaMenuItems[1].name = n1;
  AdvDebugCharaMenuItems[0].id = 1;
  AdvDebugCharaMenuItems[0].flag = 1;
  AdvDebugCharaMenuItems[1].name = n1;
  AdvDebugCharaMenuItems[1].id = 2;
  AdvDebugCharaMenuItems[1].flag = 1;
  AdvDebugCharaMenuItems[2].name = n2;
  AdvDebugCharaMenuItems[2].id = 3;
  AdvDebugCharaMenuItems[2].flag = 1;
  AdvDebugCharaMenuItems[3].name = n3;
  AdvDebugCharaMenuItems[3].id = 4;
  AdvDebugCharaMenuItems[3].flag = 1;
  AdvDebugCharaMenuItems[4].name = n4;
  AdvDebugCharaMenuItems[4].id = 5;
  AdvDebugCharaMenuItems[4].flag = 1;
  AdvDebugCharaMenuItems[5].name = n5;
  AdvDebugCharaMenuItems[5].id = 6;
  AdvDebugCharaMenuItems[5].flag = 1;
  AdvDebugCharaMenuItems[6].name = n6;
  AdvDebugCharaMenuItems[6].id = 7;
  AdvDebugCharaMenuItems[6].flag = 1;
}
#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3178)(void) = (void (*)(void))AdvDebug_SInit;
#pragma force_active reset

__declspec(section ".rodata") Str803C8DD8 lbl_803C8DD8 = {
    "Adv Debug Main Menu",
    "Debug Package",
    "Background Color Editor",
    "Screen Editor",
    "Infomation View",
    "Flag Editor",
    "Flag Log",
    "Trust Log",
    "Debug Log",
    "Click Collision",
    "Analog Lips",
    "Fast Skip",
    "Unit Status",
    "Disk layer ",
    "%d",
    "EBG Viewer",
    "NUM Font",
    "Scene Control",
    "Scene   Edit",
    "Heap",
    "Main Heap",
    "Task Heap",
    "Acrobata Heap",
    "Read Buffer",
    "Hyuga Object Heap",
    "Hyuga Texture Heap",
    "Smoose",
    "enable",
    "range",
    "%.1f",
    "[ADV][Debug] Initialized.",
    "Num Font:%d",
    "Hyuga Object Manager",
    "Hyuga Texture Manager",
    "OTHER  ",
    "GEMINI ",
    "SAGITTA",
    "RIKA   ",
    "DIANA  ",
    "SUBARU ",
    "RATCHET"
};

s32 lbl_80570020 = 0;
s32 lbl_80570024 = 0;
s32 lbl_80570028 = 0;
s32 lbl_8057002C = 0;
s32 lbl_80570030 = 0;
s32 lbl_80570034 = 0;
s32 lbl_80570038 = 0;

} /* extern "C" */
