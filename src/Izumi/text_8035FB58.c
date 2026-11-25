/* Functions from 0x8035FB58 to 0x80360E08, a part of text_8035DB80.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S8035FE1C_fC: what S8035FE1C::fC points to (the model matrix at 0x30 HyPrimList_Draw takes) */
typedef struct S8035FE1C_fC { u8 p0[0x30]; f32 f30[3][4]; } S8035FE1C_fC;
/* S8035FE1C: first parameter of HyPerfMeter_PrimCallback */
#define S8035FE1C_MEMBERS \
    u8 p0[0x8]; \
    void * *f8; \
    S8035FE1C_fC *fC;
typedef struct S8035FE1C { S8035FE1C_MEMBERS } S8035FE1C;
/* HyPerfMeter: first parameter of HyPerfMeter_Reset */
typedef struct HyPerfMeter { u8 p0[0x4]; s32 f4; u8 p8[0x8]; void *f10; u8 p14[0x14]; void *f28; u8 p2C[0x1C8]; u16 f1F4; u8 p1F6[0x2]; s32 f1F8; u8 p1FC[0x4]; u64 f200; u32 f208; s32 f20C; s32 f210; s32 f214; s32 f218; s32 f21C; f32 f220; s32 f224; s32 f228; f32 f22C; s32 f230; } HyPerfMeter;
/* S803603D8: first parameter of HyPerfMeter_DrawRect */
#define S803603D8_MEMBERS \
    u8 p0[0x120]; \
    s32 f120; \
    s32 f124;
typedef struct S803603D8 { S803603D8_MEMBERS } S803603D8;
/* S8036050C: first parameter of HyPerfMeter_DrawBrackets */
#define S8036050C_MEMBERS \
    u8 p0[0x120]; \
    s32 f120; \
    s32 f124; \
    u8 p128[0xCC]; \
    u16 f1F4;
typedef struct S8036050C { S8036050C_MEMBERS } S8036050C;
/* HyPerfMeter: vtable HyPerfMeter_vtbl (Izumi/text_8035FB58.c); ctor/dtor HyPerfMeter_ctor; alloc size 0x238 */
#include "cls/S8039289C.h"
#include "cls/S8039290C.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8035FE84_temp_r3_2 T_fn_8035FE84_temp_r3_2;
typedef struct T_fn_8035FE84_temp_r3_2_f8 T_fn_8035FE84_temp_r3_2_f8;
#define T_fn_8035FE84_temp_r3_2_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_8035FE84_temp_r3_2_f8 *f8;
struct T_fn_8035FE84_temp_r3_2 { T_fn_8035FE84_temp_r3_2_MEMBERS };
#define T_fn_8035FE84_temp_r3_2_f8_MEMBERS \
    struct S8039289C *f0; \
    void *f4;
struct T_fn_8035FE84_temp_r3_2_f8 { T_fn_8035FE84_temp_r3_2_f8_MEMBERS };

typedef struct Font8035 { u32 id; u16 flags; u16 pad; } Font8035;
extern Font8035 HyPerfMeterLayouts[13];
typedef struct PerfInfo8035 { u64 f0; u8 p8[0x14]; s32 f1C; } PerfInfo8035;

typedef struct ColorVertex { f32 x, y, z; s32 color; } ColorVertex;

#ifdef TARGET_PC
extern volatile u32 __IPCRegs[8]; /* PC: Hollywood IPC registers, emulated by the platform layer */
#else
volatile u32 __IPCRegs[8] : 0xCD000000;
#endif

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct DelObj : ObjBase {
#ifdef TARGET_PC
    void *swv_vt_DelObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj();
#endif
};
struct Slot3Obj : ObjBase {
#ifdef TARGET_PC
    void *swv_vt_Slot3Obj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void slot0() { return SWV_VFN(swv_vt_Slot3Obj, 0x8, void (*)(void *))((void *)this); }
    void slot1() { return SWV_VFN(swv_vt_Slot3Obj, 0xC, void (*)(void *))((void *)this); }
    void slot2() { return SWV_VFN(swv_vt_Slot3Obj, 0x10, void (*)(void *))((void *)this); }
    void slot3() { return SWV_VFN(swv_vt_Slot3Obj, 0x14, void (*)(void *))((void *)this); }
#else
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
#endif
};
struct Slot1Obj : ObjBase {
#ifdef TARGET_PC
    void *swv_vt_Slot1Obj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void slot0() { return SWV_VFN(swv_vt_Slot1Obj, 0x8, void (*)(void *))((void *)this); }
    void slot1(s32 a0) { return SWV_VFN(swv_vt_Slot1Obj, 0xC, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void slot0();
    virtual void slot1(s32);
#endif
};

extern "C" s32 HyPerfMeter_DrawAll(HyPerfMeter *);
#pragma cplusplus reset

typedef struct Obj80362 {
    u32 unk0;
    u8 pad4[0xC];
    void *unk10;
    struct Obj80362 *unk14;
    struct Obj80362 *unk18;
    u8 pad1C[8];
    s32 unk24;
    s32 unk28;
    u8 unk2C[0x40];
    s32 unk6C;
    u8 unk70[0x60];
    u8 unkD0[0x50];
    void *unk120;
    s32 unk124;
    s32 unk128;
    s32 unk12C;
    s32 unk130;
    s32 unk134[0x13];
    void *unk180;
    s32 unk184;
    s32 unk188;
    s32 unk18C;
    void *unk190;
    s32 unk194;
    s32 unk198;
    void *unk19C;
    s32 unk1A0;
    s32 unk1A4;
    s32 unk1A8;
    s32 unk1AC;
    s32 unk1B0;
    struct {
        u32 unk0;
        s32 unk4;
    } unk1B4[8];
} Obj80362;

M2C_UNK GnkDelete(void *);

s32 GnkNew(s32);

#pragma cplusplus on
extern "C" void *HyPerfMeter_ctor(HyPerfMeter *, s32);
extern "C" void *HyScreen_ctor(void *);
extern "C" s32 HyPerfMeter_Create(s32 arg0) {
    extern HyPerfMeter *gHyPerfMeter;
    extern void *gHyPerfMeterScreen;
    HyPerfMeter *p;

    if (gHyPerfMeter != NULL || gHyPerfMeterScreen != NULL) {
        return 0;
    }
    p = (HyPerfMeter *)GnkNew(0x238);
    if (p != NULL) {
        p = (HyPerfMeter *)(HyPerfMeter_ctor(p, arg0));
    }
    gHyPerfMeter = p;
    if (p == NULL) {
        return 0;
    }
    p = (HyPerfMeter *)GnkNew(0x88);
    if (p != NULL) {
        p = (HyPerfMeter *)(HyScreen_ctor(p));
    }
    gHyPerfMeterScreen = p;
    if (p == NULL) {
        if (gHyPerfMeter != NULL) {
            SWV_VDELETE((DelObj *) gHyPerfMeter);
            gHyPerfMeter = (HyPerfMeter *)NULL;
        }
        return 0;
    }
    gHyPerfMeter->f28 = p;
    return (gHyPerfMeter->f4 & 0x40000000) ? 0 : 1;
}
extern "C" s32 HyPerfMeter_Destroy(void) {
    extern HyPerfMeter *gHyPerfMeter;
    extern void *gHyPerfMeterScreen;

    if (gHyPerfMeter != 0) {
        SWV_VDELETE((DelObj *)gHyPerfMeter);
        gHyPerfMeter = 0;
    }
    if (gHyPerfMeterScreen != 0) {
        ((Slot3Obj *)gHyPerfMeterScreen)->slot3();
        gHyPerfMeterScreen = 0;
    }
    return 1;
}

extern "C" s32 HyPerfMeter_Reset(HyPerfMeter *);
extern "C" s32 HyPerfMeter_Begin(void) {
    extern HyPerfMeter *gHyPerfMeter;

    if (gHyPerfMeter != NULL && !(gHyPerfMeter->f4 & 0x40000000)
        && gHyPerfMeter->f1F8 != 0) {
        HyPerfMeter_Reset(gHyPerfMeter);
    }
    return 1;
}

extern "C" s32 HyPerfMeter_DrawBar(HyPerfMeter *, s32, s32);
extern "C" s32 HyPerfMeter_Mark(s32 arg0) {
    extern HyPerfMeter *gHyPerfMeter;
    extern s32 gHyCurrentEnv;
    s32 saved;
    s32 ret;

    ret = 0;
    if (gHyPerfMeter != NULL && !(gHyPerfMeter->f4 & 0x40000000)
        && gHyPerfMeter->f1F8 != 0) {
        saved = gHyCurrentEnv;
        gHyCurrentEnv = (s32) gHyPerfMeter;
        ret = HyPerfMeter_DrawBar(gHyPerfMeter, arg0, 0);
        gHyCurrentEnv = saved;
    }
    return ret;
}

extern "C" s32 HyPerfMeter_Draw(void) {
    extern HyPerfMeter *gHyPerfMeter;
    extern s32 gHyCurrentEnv;
    s32 saved;

    if (gHyPerfMeter != 0 && !(gHyPerfMeter->f4 & 0x40000000)
        && gHyPerfMeter->f1F8 != 0) {
        saved = gHyCurrentEnv;
        gHyCurrentEnv = (s32) gHyPerfMeter;
        HyPerfMeter_DrawAll(gHyPerfMeter);
        ((Slot1Obj *)gHyPerfMeter)->slot1(1);
        gHyCurrentEnv = saved;
    }
    return 1;
}

#pragma cplusplus reset

void HyPerfMeter_SetScale(f32 farg0) {
    extern HyPerfMeter *gHyPerfMeter;
    gHyPerfMeter->f220 = farg0;
}

void HyPerfMeter_SetPosition(s32 arg0, s32 arg1) {
    extern HyPerfMeter *gHyPerfMeter;
    gHyPerfMeter->f214 = arg0;
    gHyPerfMeter->f218 = arg1;
}

void HyPerfMeter_SetBarHeight(s32 arg0) {
    extern HyPerfMeter *gHyPerfMeter;
    gHyPerfMeter->f21C = arg0;
}

void HyPerfMeter_Disable(void) {
    extern HyPerfMeter *gHyPerfMeter;
    gHyPerfMeter->f1F8 = 0;
}

void HyPerfMeter_Enable(void) {
    extern HyPerfMeter *gHyPerfMeter;
    gHyPerfMeter->f1F8 = 1;
}

s32 HyPerfMeter_PrimCallback(S8035FE1C *arg0, s32 arg1) {
#ifdef TARGET_PC
    s32 HyEnv_ApplyPrimAttr(void *, void *);
#else
    M2C_UNK HyEnv_ApplyPrimAttr();
#endif
    M2C_UNK HyPrimList_Draw(void *, void *);
    S8039290C *temp_r31;

    temp_r31 = PC_CAST(S8039290C *) *arg0->f8;
    if (temp_r31 == NULL) {
        return 0;
    }
    HyEnv_ApplyPrimAttr(PC_CAST(void *)arg1, PC_CAST(void *)temp_r31->f48);
    HyPrimList_Draw(temp_r31, arg0->fC->f30);
    return 1;
}

s32 HyPerfMeter_NewPrim(s32 *arg0, S8039289C **arg1) {
    M2C_UNK HyEnv_AddEntry(s32, s32, s32);
    S8039289C *HyFrameAlloc(s32);
    extern s32 gHyCurrentEnv;
    s32 temp_r31;
    S8039289C *temp_r3;
    T_fn_8035FE84_temp_r3_2 *temp_r3_2;
    S8039289C *v;

    temp_r31 = gHyCurrentEnv;
    if (temp_r31 == 0) {
        return 0;
    }
    temp_r3 = HyFrameAlloc(0x4C);
    *arg1 = temp_r3;
    if (temp_r3 == 0) {
        return 0;
    }
    temp_r3_2 = (T_fn_8035FE84_temp_r3_2 *)HyEnv_AddEntry(temp_r31, 7, 2);
    *arg0 = (s32)temp_r3_2;
    if (temp_r3_2 == 0) {
        return 0;
    }
    v = *arg1;
    temp_r3_2->f8->f4 = (void *) HyPerfMeter_PrimCallback;
    temp_r3_2->f8->f0 = v;
    return 1;
}

void *HyPerfMeter_ctor(HyPerfMeter *arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK HyEnv_ctor(Obj80362 *, s32);
#else
    M2C_UNK HyEnv_ctor();
#endif
    void HyPerfMeter_ResetTimer(HyPerfMeter *);
    void HyPerfMeter_CalcScale(HyPerfMeter *);
    void HyPerfMeter_SetLayout(HyPerfMeter *, s32);
    s32 HySystem_GetFrameInterval(void);
    extern void *HyPerfMeter_vtbl[6];

    HyEnv_ctor(PC_CAST(Obj80362 *)arg0, 0x40);
    arg0->f10 = ((u8 *)HyPerfMeter_vtbl);
    arg0->f1F8 = 1;
    arg0->f208 = 0;
    arg0->f20C = 0;
    arg0->f210 = 0;
    arg0->f214 = 0;
    arg0->f218 = 0;
    arg0->f224 = 0;
    arg0->f22C = 0.0f;
    arg0->f21C = 6;
    arg0->f220 = 0.5f;
    HyPerfMeter_ResetTimer(arg0);
    HyPerfMeter_SetLayout(arg0, arg1);
    arg0->f224 = HySystem_GetFrameInterval();
    arg0->f228 = 0;
    HyPerfMeter_CalcScale(arg0);
    return arg0;
}

void *HyPerfMeter_dtor(void *arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK HyEnv_dtor(Obj80362 *, s32);
#else
    M2C_UNK HyEnv_dtor();
#endif
    M2C_UNK GnkDelete(void *);

    if (arg0 != NULL) {
        HyEnv_dtor(PC_CAST(Obj80362 *)arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

s32 HyPerfMeter_Reset(HyPerfMeter *arg0) {
    void HyPerfMeter_ResetTimer(HyPerfMeter *);
    if ((s32) arg0->f1F8 != 0) {
        HyPerfMeter_ResetTimer(arg0);
    }
    return 1;
}

s32 HyPerfMeter_DrawAll(HyPerfMeter *arg0) {
#ifdef TARGET_PC
    M2C_UNK HyPerfMeter_DrawScale(HyPerfMeter *);
#else
    M2C_UNK HyPerfMeter_DrawScale();
#endif
    s32 HyPerfMeter_DrawBar(HyPerfMeter *, M2C_UNK, M2C_UNK);
    if ((s32) arg0->f1F8 != 0) {
#ifdef TARGET_PC
        HyPerfMeter_DrawScale(arg0);
#else
        HyPerfMeter_DrawScale();
#endif
        arg0->f230 = HyPerfMeter_DrawBar(arg0, 0xFF0000FF, 0);
        HyPerfMeter_DrawBar(arg0, 0xFF00FFFF, 1);
    }
    return 1;
}

void HyPerfMeter_ResetTimer(HyPerfMeter *arg0);
void HyPerfMeter_ResetTimer(HyPerfMeter *arg0) {
    u64 IzGetTime(void);

    arg0->f200 = IzGetTime();
    arg0->f228 = 0;
    arg0->f208 = 0;
}

void HyPerfMeter_CalcScale(HyPerfMeter *arg0);
void HyPerfMeter_CalcScale(HyPerfMeter *arg0) {
    f32 __cvt_ull_flt();
    f32 HySystem_GetFrameRate();
    f32 IzItoF(s32);
    u64 IzGetTimerClock(void);
    f32 temp_f30;
    f32 temp_f30_2;
    f32 temp_f31;

    temp_f30 = IzItoF(arg0->f224);
    temp_f31 = IzItoF(arg0->f20C);
    temp_f30_2 = HySystem_GetFrameRate() / temp_f30;
#ifdef TARGET_PC
    arg0->f22C = (f32) ((f32) IzGetTimerClock() / (temp_f31 * temp_f30_2));
#else
    IzGetTimerClock();
    arg0->f22C = (f32) (__cvt_ull_flt() / (temp_f31 * temp_f30_2));
#endif
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
void HyPerfMeter_SetLayout(HyPerfMeter *arg0,s32 arg1);
void HyPerfMeter_SetLayout(HyPerfMeter *arg0,s32 arg1) {
f32 HySystem_GetScreenHeight(void); f32 HySystem_GetScreenWidth(void); s32 IzFtoI(f32);
f32 x; f32 y;
if(arg1<0 || arg1>=12)arg1=0;
arg0->f1F4=HyPerfMeterLayouts[arg1].flags;
x=HySystem_GetScreenHeight();y=HySystem_GetScreenWidth();
arg0->f20C=IzFtoI(x);
arg0->f210=IzFtoI(y);
if(arg0->f1F4&1)arg0->f218=arg0->f20C/20;
else if(arg0->f1F4&2)arg0->f218=arg0->f20C-arg0->f20C/10;
if(arg0->f1F4&4)arg0->f214=arg0->f210/20;
else if(arg0->f1F4&8)arg0->f214=arg0->f210-arg0->f210/20;
if(arg0->f1F4&0x10) {
if(arg0->f1F4&3)arg0->f214=arg0->f210/2;
else if(arg0->f1F4&12)arg0->f218=arg0->f20C/2;
}
}
#pragma global_optimizer reset

#ifdef TARGET_PC
u32 HyPerfMeter_GetElapsed(HyPerfMeter *arg0, s32 arg1) { /* PC: really returns IzFtoU's u32 in r3 */
#else
f32 HyPerfMeter_GetElapsed(HyPerfMeter *arg0, s32 arg1) {
#endif
    PerfInfo8035 *HySystem_GetPerfInfo(void);
#ifdef TARGET_PC
    u32 IzFtoU(f64);
#else
    f32 IzFtoU(f32);
#endif
    f32 IzUtoF(u32);
    u64 IzGetTimerClock(void);
    u64 IzGetTime(void);

    if (arg1 == 0) {
        return IzFtoU(IzUtoF(IzGetTime() - arg0->f200) / arg0->f22C);
    }
    {
        u64 t = IzGetTimerClock();
        u64 rate = HySystem_GetPerfInfo()->f0;

        return IzFtoU(IzUtoF((rate * t) / 1000000) / arg0->f22C);
    }
}

#pragma dont_inline on

s32 HyPerfMeter_DrawRect(S803603D8 *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
 s32 HyPerfMeter_NewPrim(s32 *, S8039289C **);
 void HyPrimList_Init(S8039289C *,s32,s32);
 void fn_80392908(S8039289C *);
 void HyPrimList_AddColorVerts(S8039289C *,s32,s32,s32);
 
 ColorVertex vertices[4];
 s32 spC;
 S8039289C *sp8;
 spC=0;sp8=0;
 if(HyPerfMeter_NewPrim(&spC,&sp8)==0) return 0;
 vertices[0].x=farg0;vertices[0].y=farg1;vertices[0].z=0.0f;vertices[0].color=arg1;
 vertices[1].x=farg2;vertices[1].y=farg1;vertices[1].z=0.0f;vertices[1].color=arg1;
 vertices[2].x=farg0;vertices[2].y=farg3;vertices[2].z=0.0f;vertices[2].color=arg1;
 vertices[3].x=farg2;vertices[3].y=farg3;vertices[3].z=0.0f;vertices[3].color=arg1;
 HyPrimList_Init(sp8,4,0);
 HyPrimList_AddColorVerts(sp8,(s32)vertices,4,4);
 fn_80392908(sp8);
 arg0->f124=1;
 sp8->f48=arg0->f120;
 return 1;
}

s32 HyPerfMeter_DrawBrackets(S8036050C *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    s32 HyPerfMeter_NewPrim(s32 *, S8039289C **);
    void HyPrimList_Init(S8039289C *, s32, s32);
    void HyPrimList_AddFlatVerts(S8039289C *, s32, s32, s32, s32);
    void fn_80392908(S8039289C *);

    ColorVertex vertices[4];
    s32 spC;
    S8039289C *sp8;
    u16 flags;
    f32 scale;

    spC = 0;
    sp8 = 0;
    if (HyPerfMeter_NewPrim(&spC, &sp8) == 0) {
        return 0;
    }
    HyPrimList_Init(sp8, 8, 0);
    flags = arg0->f1F4;
    scale = 4.0f;
    if (flags & 0x40) {
        scale *= -1.0f;
    }
    if (flags & 0x20) {
        f32 d = farg0 - 1.0f;
        vertices[0].x = d + scale;
        vertices[0].y = farg1 - 2.0f;
        vertices[1].x = d;
        vertices[1].y = farg1;
        vertices[2].x = d;
        vertices[2].y = farg1 + farg2;
        vertices[3].x = d + scale;
        vertices[3].y = 2.0f + (farg1 + farg2);
        HyPrimList_AddFlatVerts(sp8, (s32) vertices, 4, 4, arg1);
        vertices[0].x = (1.0f + (farg0 + farg3)) - scale;
        vertices[0].y = farg1 - 2.0f;
        vertices[1].x = 1.0f + (farg0 + farg3);
        vertices[1].y = farg1;
        vertices[2].x = 1.0f + (farg0 + farg3);
        vertices[2].y = farg1 + farg2;
        vertices[3].x = (1.0f + (farg0 + farg3)) - scale;
        vertices[3].y = 2.0f + (farg1 + farg2);
        HyPrimList_AddFlatVerts(sp8, (s32) vertices, 4, 4, arg1);
    } else {
        f32 d;
        f32 e;
        e = farg0 - 2.0f;
        d = farg1 - 1.0f;
        vertices[0].x = e;
        vertices[0].y = d + scale;
        vertices[1].x = farg0;
        vertices[1].y = d;
        vertices[2].x = farg0 + farg2;
        vertices[2].y = d;
        vertices[3].x = 2.0f + (farg0 + farg2);
        vertices[3].y = d + scale;
        HyPrimList_AddFlatVerts(sp8, (s32) vertices, 4, 4, arg1);
        vertices[0].x = farg0 - 2.0f;
        vertices[0].y = (1.0f + (farg1 + farg3)) - scale;
        vertices[1].x = farg0;
        vertices[1].y = 1.0f + (farg1 + farg3);
        vertices[2].x = farg0 + farg2;
        vertices[2].y = 1.0f + (farg1 + farg3);
        vertices[3].x = 2.0f + (farg0 + farg2);
        vertices[3].y = (1.0f + (farg1 + farg3)) - scale;
        HyPrimList_AddFlatVerts(sp8, (s32) vertices, 4, 4, arg1);
    }
    fn_80392908(sp8);
    arg0->f124 = 1;
    sp8->f48 = arg0->f120;
    return 1;
}

M2C_UNK HyPerfMeter_DrawScale(HyPerfMeter *arg0);
M2C_UNK HyPerfMeter_DrawScale(HyPerfMeter *arg0) {
    s32 HyPerfMeter_DrawRect(S803603D8 *, s32, f32, f32, f32, f32);
    s32 HyPerfMeter_DrawBrackets(S8036050C *, s32, f32, f32, f32, f32);
    PerfInfo8035 *HySystem_GetPerfInfo(void);
    f32 IzItoF(s32);

    f32 x, y, h, len, w, h2;
    f32 scale;
    s32 t;

    if (arg0->f1F8 == 0) {
        return;
    }
    scale = IzItoF(HySystem_GetPerfInfo()->f1C);
    len = scale / (16666.666f * IzItoF(arg0->f224));
    x = (f32) arg0->f214;
    y = (f32) arg0->f218;
    h = (f32) (-(arg0->f21C * 2));
    len *= (f32) arg0->f20C * arg0->f220;
    if (arg0->f1F4 & 0x40) {
        len *= -1.0f;
    }
    if (arg0->f1F4 & 0x20) {
        HyPerfMeter_DrawRect((S803603D8 *)arg0, 0xFF0000FF, x, y, x + len, y + h);
    } else {
        HyPerfMeter_DrawRect((S803603D8 *)arg0, 0xFF0000FF, x, y, x + h, y + len);
    }
    t = (arg0->f228 + 1) * arg0->f21C;
    h2 = (f32) t;
    w = (f32) arg0->f20C * arg0->f220;
    if (arg0->f1F4 & 0x40) {
        w *= -1.0f;
    }
    HyPerfMeter_DrawBrackets((S8036050C *)arg0, -1, x, y, h2, w);
}

s32 HyPerfMeter_DrawBar(HyPerfMeter *arg0,s32 arg1,s32 arg2) {
f32 IzItoF(s32);

f32 x,y,width,height,start,end,span;
u32 value,columns;
s32 first,last;
u16 flags;
if(arg0->f1F8) {
value=((u32 (*)(void*,s32))HyPerfMeter_GetElapsed)(arg0,arg2);
x=IzItoF(arg0->f214);
y=IzItoF(arg0->f218);
span=IzItoF(arg0->f20C);
columns=(u32)arg0->f20C;
last=value/columns;
width=arg0->f220*span;
first=arg0->f208/columns;
height=(f32)arg0->f21C;
start=arg0->f220*IzItoF(arg0->f208%columns);
end=arg0->f220*IzItoF(value%columns);
flags=arg0->f1F4;
if(flags&0x40) {start*=-1.0f;end*=-1.0f;width*=-1.0f;}
if(flags&0x20) {
if(first==last) {
HyPerfMeter_DrawRect((S803603D8 *)arg0,arg1,x+start,height*(f32)first+y,x+end,height*(f32)(first+1)+y);
} else if(last-first==1) {
HyPerfMeter_DrawRect((S803603D8 *)arg0,arg1,x+start,height*(f32)first+y,x+width,height*(f32)(first+1)+y);
HyPerfMeter_DrawRect((S803603D8 *)arg0,arg1,x,height*(f32)last+y,y+end,height*(f32)(last+1)+y);
} else {
HyPerfMeter_DrawRect((S803603D8 *)arg0,arg1,x+start,height*(f32)first+y,x+width,height*(f32)(first+1)+y);
HyPerfMeter_DrawRect((S803603D8 *)arg0,arg1,x,height*(f32)(first+1)+y,x+width,height*(f32)last+y);
HyPerfMeter_DrawRect((S803603D8 *)arg0,arg1,x,height*(f32)last+y,y+end,height*(f32)(last+1)+y);
}
} else {
if(first==last) {
HyPerfMeter_DrawRect((S803603D8 *)arg0,arg1,height*(f32)first+x,y+start,height*(f32)(first+1)+x,y+end);
} else if(last-first==1) {
HyPerfMeter_DrawRect((S803603D8 *)arg0,arg1,height*(f32)first+x,y+start,height*(f32)(first+1)+x,y+width);
HyPerfMeter_DrawRect((S803603D8 *)arg0,arg1,height*(f32)last+x,y,height*(f32)(last+1)+x,y+end);
} else {
HyPerfMeter_DrawRect((S803603D8 *)arg0,arg1,height*(f32)first+x,y+start,height*(f32)(first+1)+x,y+width);
HyPerfMeter_DrawRect((S803603D8 *)arg0,arg1,height*(f32)(first+1)+x,y,height*(f32)last+x,y+width);
HyPerfMeter_DrawRect((S803603D8 *)arg0,arg1,height*(f32)last+x,y,height*(f32)(last+1)+x,y+end);
}
}
arg0->f208=value;
arg0->f228=value/(u32)arg0->f20C;
return value;
}return 0;
}

M2C_UNK HyEnv_ctor(Obj80362 *arg0, s32 arg1);

M2C_UNK HyEnv_dtor(Obj80362 *arg0, s32 arg1);

s32 HyEnv_AddEntry(s32 arg,s32 arg1,s32 arg2);

s32 HyEnv_ApplyPrimAttr(void *arg0, void *arg1);

void HyEnv_Render(M2C_UNK arg0, M2C_UNK arg1);

s32 HyEnv_RenderToTexture(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

#pragma force_active on
Font8035 HyPerfMeterLayouts[13] = { { 0, 0x0005 }, { 1, 0x0025 }, { 2, 0x0011 }, { 3, 0x0009 }, { 4, 0x0069 }, { 5, 0x0034 }, { 6, 0x0078 }, { 7, 0x0046 }, { 8, 0x0026 }, { 9, 0x0052 }, { 10, 0x004A }, { 11, 0x006A }, { 12, 0x006A } };  /* 0x80438A60 size 0x68 */
void *HyPerfMeter_vtbl[6] = {
    0, 0, &HyPerfMeter_dtor, &HyEnv_Render,
    &HyEnv_RenderToTexture, 0
};  /* 0x80438AC8 size 0x18 */

HyPerfMeter *gHyPerfMeter = 0;  /* 0x80570978 */
void *gHyPerfMeterScreen = 0;  /* 0x8057097C */
