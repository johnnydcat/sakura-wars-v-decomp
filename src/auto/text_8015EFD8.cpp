/* Functions from 0x8015EFE8 to 0x80161938, found by decomp-toolkit. */
#include "common.h"
#include "cls/GnkTask.h"
#include "cls/SlgArmsSimpleWindow.h"
#include "cls/SlgUnit.h"
#include "cls/GnuTextBuf.h"
#include "cpp/IzBase.hpp"
#include "cls/S801C8D28.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S8015FE88: first parameter of SlgArmsSimpleWindow_CreateText */
#define S8015FE88_MEMBERS \
    u8 p0[0x58]; \
    struct SlgArmsText **f58; \
    s32 f5C;
typedef struct S8015FE88 { S8015FE88_MEMBERS } S8015FE88;
/* SlgArmsRes: vtable SlgArmsRes_vtbl (auto/text_8015D690.c); ctor/dtor SlgArmsRes_ctor, SlgArmsRes_ctor2; alloc size 0x5C; base GnkTask */
#define Obj80402ED0_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    struct TaskObj * f38; \
    void * *f3C; \
    s32 f40; \
    void * *f44; \
    s32 f48; \
    struct AbkData **f4C; \
    s32 f50; \
    s32 *f54; \
    s32 f58;
typedef struct SlgArmsRes { Obj80402ED0_MEMBERS } SlgArmsRes;
#include "cls/AbkBase.h"
#include "cls/GnuParts.h"
#include "cls/S8019F284.h"
#include "cls/GameGlobals.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_fn_8015F3C8_child T_fn_8015F3C8_child;
typedef struct T_fn_8015FE64_arg0 T_fn_8015FE64_arg0;
typedef struct T_fn_8015FF18_arg0 T_fn_8015FF18_arg0;
typedef struct T_fn_801605A4_other T_fn_801605A4_other;
typedef struct T_fn_801605A4_other_f80 T_fn_801605A4_other_f80;
typedef struct T_fn_80160744_q T_fn_80160744_q;
typedef struct Obj80403330_f60 Obj80403330_f60;
typedef struct T_8015EFD8_15 T_8015EFD8_15;
typedef struct T_lbl_8056FF88 {
    u8 p0[0x88];
    struct T_fn_801605A4_other *f88;
} T_lbl_8056FF88;
/* the stage actor manager's f0 (gSlgWork->f64_s.f0) */
struct S_Body801C4808_801C1D1C_f48_f0 { u8 p0[0x60]; s32 f60; };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0xBE]; \
    s16 fBE;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0x7A]; \
    s16 f7A; \
    s16 f7C; \
    s16 f7E; \
    u8 p80[0x14]; \
    s32 f94; \
    u8 p98[0x14]; \
    u32 fAC; \
    u8 pB0[0x304]; \
    s32 f3B4; \
    s32 f3B8; \
    u8 p3BC[0x3C]; \
    s32 f3F8; \
    s32 f3FC;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define T_fn_8015F3C8_child_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_8015F3C8_child { T_fn_8015F3C8_child_MEMBERS };
#define T_fn_8015FE64_arg0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x44]; \
    s32 f4C;
struct T_fn_8015FE64_arg0 { T_fn_8015FE64_arg0_MEMBERS };
#define T_fn_8015FF18_arg0_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    struct T_8015EFD8_15 **f60;
struct T_fn_8015FF18_arg0 { T_fn_8015FF18_arg0_MEMBERS };
#define T_fn_801605A4_other_MEMBERS \
    u8 p0[0x80]; \
    struct T_fn_801605A4_other_f80 *f80;
struct T_fn_801605A4_other { T_fn_801605A4_other_MEMBERS };
#define T_fn_801605A4_other_f80_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_fn_801605A4_other_f80 { T_fn_801605A4_other_f80_MEMBERS };
#define T_fn_80160744_q_MEMBERS \
    u8 p0[0x24]; \
    s32 f24; \
    s32 f28;
struct T_fn_80160744_q { T_fn_80160744_q_MEMBERS };
#define Obj80403330_f60_MEMBERS \
    struct SlgArmsSprite *f0; \
    struct SlgArmsSprite *f4; \
    struct SlgArmsSprite *f8; \
    struct SlgArmsSprite *fC; \
    struct SlgArmsSprite *f10; \
    struct SlgArmsSprite *f14; \
    u8 p18[0x8]; \
    struct SlgArmsSprite *f20; \
    struct SlgArmsSprite *f24; \
    struct SlgArmsSprite *f28[5]; \
    struct SlgArmsSprite *f3C; \
    struct SlgArmsSprite *f40; \
    struct SlgArmsSprite *f44;
struct Obj80403330_f60 { union { struct { Obj80403330_f60_MEMBERS }; struct SlgArmsSprite *items[0x12]; }; };
#define T_8015EFD8_15_MEMBERS \
    u8 p0[0xE8]; \
    s32 fE8; \
    u8 pEC[0x4]; \
    s32 fF0; \
    u8 pF4[0x104]; \
    f32 f1F8; \
    f32 f1FC;
struct T_8015EFD8_15 { T_8015EFD8_15_MEMBERS };
#include "cls/SlgArmsPrimitiveGauge.h"
#include "cls/SlgFile.h"
typedef struct StrPool_803C0628 { char s0[40]; char s28[37]; char s4D[58]; char s87[43]; char sB2[44]; char sDE[41]; char s107[44]; char s133[37]; } StrPool_803C0628;
typedef struct StrPool_803C05A0 { char s0[51]; char s33[53]; } StrPool_803C05A0;

typedef struct { u32 v[4]; } UIInitVec;
typedef struct { u32 v[8]; } UIInitColors;
/* The game's tag tables (.data 0x80402F08): {id, size, 1, 0, tag, 0, 0}; the tags are byte-swapped at start-up
   (the compiler's static initializer at the end of this file). */
typedef struct TagEntry8015EFD8 { s32 id; s32 size; s32 unk8; s32 unkC; u32 tag; s32 unk14; s32 unk18; } TagEntry8015EFD8;
struct Tag8015EFD8 { u32 v; Tag8015EFD8(u32 x) : v(x) {} };
static inline u32 SwapTag8015EFD8(Tag8015EFD8 t) { return __lwbrx(&t.v, 0); }
#define SwapTag(x) SwapTag8015EFD8(Tag8015EFD8(x))
TagEntry8015EFD8 SlgArmsSimpleWindowLayout[10] = {
    { 1, 0xC, 1, 0, SwapTag(SWV_FOURCC('SLHB')) }, { 2, 0xC, 1, 0, SwapTag(SWV_FOURCC('SLHC')) }, { 3, 0xC, 1, 0, SwapTag(SWV_FOURCC('SLHD')) },
    { 4, 0xC, 1, 0, SwapTag(SWV_FOURCC('SLHE')) }, { 5, 0x20, 1, 0, SwapTag(SWV_FOURCC('SLHF')) }, { 6, 0x1A, 1, 0, SwapTag(SWV_FOURCC('SLHR')) },
    { 7, 0x1A, 1, 0, SwapTag(SWV_FOURCC('SLHU')) }, { 8, 0xC, 1, 0, SwapTag(SWV_FOURCC('SLHO')) }, { 9, 0xD, 1, 0, SwapTag(SWV_FOURCC('SLHP')) },
    { -1 },
};
TagEntry8015EFD8 lbl_80403020[6] = {
    { 0xA, 0x1C, 1, 0, SwapTag(SWV_FOURCC('SLHH')) }, { 0xB, 0x1C, 1, 0, SwapTag(SWV_FOURCC('SLHI')) }, { 0xC, 0x1C, 1, 0, SwapTag(SWV_FOURCC('SLHJ')) },
    { 0xD, 0x1C, 1, 0, SwapTag(SWV_FOURCC('SLHK')) }, { 0xE, 0x1C, 1, 0, SwapTag(SWV_FOURCC('SLHL')) },
    { -1 },
};
TagEntry8015EFD8 lbl_804030C8[4] = {
    { 0xF, 0xC, 1, 0, SwapTag(SWV_FOURCC('SLHM')) }, { 0x10, 0xC, 1, 0, SwapTag(SWV_FOURCC('SLHN')) }, { 0x11, 0x21, 1, 0, SwapTag(SWV_FOURCC('SLHU')) },
    { -1 },
};
TagEntry8015EFD8 lbl_80403138[2] = {
    { 0x12, 0x1B, 1, 0, SwapTag(SWV_FOURCC('SLHG')) },
    { -1 },
};
extern UIInitVec lbl_8056B6A0;
extern const u32 lbl_803C0608[8];

struct ObjBase {
    u8 pad[0x10];
};
struct TaskObj : ObjBase {
#ifdef TARGET_PC
    void *swv_vt_TaskObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v0() { return SWV_VFN(swv_vt_TaskObj, 0x8, void (*)(void *))((void *)this); }
    void v1() { return SWV_VFN(swv_vt_TaskObj, 0xC, void (*)(void *))((void *)this); }
    void v2() { return SWV_VFN(swv_vt_TaskObj, 0x10, void (*)(void *))((void *)this); }
    void v3() { return SWV_VFN(swv_vt_TaskObj, 0x14, void (*)(void *))((void *)this); }
    void v4() { return SWV_VFN(swv_vt_TaskObj, 0x18, void (*)(void *))((void *)this); }
    void v5() { return SWV_VFN(swv_vt_TaskObj, 0x1C, void (*)(void *))((void *)this); }
    void v6() { return SWV_VFN(swv_vt_TaskObj, 0x20, void (*)(void *))((void *)this); }
    void v7() { return SWV_VFN(swv_vt_TaskObj, 0x24, void (*)(void *))((void *)this); }
    void v8() { return SWV_VFN(swv_vt_TaskObj, 0x28, void (*)(void *))((void *)this); }
    void v9() { return SWV_VFN(swv_vt_TaskObj, 0x2C, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_TaskObj, 0x30, void (*)(void *))((void *)this); }
    void v11() { return SWV_VFN(swv_vt_TaskObj, 0x34, void (*)(void *))((void *)this); }
#else
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
#endif
};
s32 SlgArmsRes_Load(SlgArmsRes *, void *);
void GnkErrorf(const char *, ...);
extern const StrPool_803C05A0 SlgArmsResStrings;
struct UIInitObj : ObjBase {
#ifdef TARGET_PC
 void *swv_vt_UIInitObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
 void v0() { return SWV_VFN(swv_vt_UIInitObj, 0x8, void (*)(void *))((void *)this); }
 void v1() { return SWV_VFN(swv_vt_UIInitObj, 0xC, void (*)(void *))((void *)this); }
 void v2() { return SWV_VFN(swv_vt_UIInitObj, 0x10, void (*)(void *))((void *)this); }
 s32 find(u32 a0) { return SWV_VFN(swv_vt_UIInitObj, 0x14, s32 (*)(void *, u32))((void *)this, a0); }
#else
 virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 find(u32);
#endif
};
void *GnkEnvGet(s32);
void SlgUnit_UpdateTransform(void *);
s32 HyCamera_GetViewMatrixPtr(s32);
void HyScreen_ProjectToVec(s32,s32,void*,void*);
f32 HySystem_GetScreenWidth(void);
s32 SlgGetCharCategory(s32);
void SlgArmsBase_Error(void*,const char*,...);
M2C_UNK SlgArmsSprite_SetAction(void*,s32,s32,s32,f32,f32);
void SlgArmsBase_SetupSprLayout(void*,void*);
void SlgArmsSimpleWindow_SetTargets(SlgArmsSimpleWindow *,SlgUnit **,s32);
s32 SlgArmsSimpleWindow_GetOpenType(SlgArmsSimpleWindow *,T_lbl_8056FFBC_f68 *);
s32 SlgArmsSimpleWindow_CalcDefeatHits(SlgArmsSimpleWindow *,SlgUnit *);
void SlgArmsSimpleWindow_UpdateDefeatNum(SlgArmsSimpleWindow *);
void SlgArmsSimpleWindow_UpdateTargetNum(SlgArmsSimpleWindow *);
s32 SlgUnits_IndexOfOrdered(void*,s32);
s32 SlgUnits_CountOrdered(void*);
u32 SlgArmsSimpleWindow_GetOnes(SlgArmsSimpleWindow *,u32);
u32 SlgArmsSimpleWindow_GetTens(SlgArmsSimpleWindow *,u32);
void fn_8014BD4C(void*);
s32 SlgArmsSimpleWindow_GetUnitTextId(SlgArmsSimpleWindow *,s32);
void SlgArmsText_Print(void*,s32,s32);
void GnuTextBuf_Clear(void*);
void SlgArmsBase_CoordinateTexts(void*);
void SlgArmsSprite_AttachSpriteToBone(void*,void*,s32);
void SlgArmsBase_CreatePrimitiveGauge(void*,s32);
void fn_8014BE10(void*,s32);
void Obj803EC4A8_AddQuadSegment(void*,void*,void*,void*,void*);
f32 IzItoF(s32);
void SlgArmsPrimitiveGauge_SetupHp(void*,s32,void*,f32);
void fn_8015D498(void*,s32,void*,f32);
void SlgArmsSprite_SetupCoordinatePrim(void*,void*,s32);
extern T_lbl_8056FFBC *gSlgWork;

void SlgArmsSimpleWindow_open(SlgArmsSimpleWindow *);

struct SmallDelObj { u8 pad[4]; 
#ifdef TARGET_PC
    void *swv_vt_SmallDelObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_SmallDelObj, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~SmallDelObj();
#endif
     };
void GnkDeleteArray(void *);
void GnkPrintf(const char *, ...);
extern const StrPool_803C0628 SlgArmsSimpleWindowStrings;

extern void *SlgArmsSimpleWindow_vtbl[];

void *SlgArmsRes_ctor(SlgArmsRes *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    void SlgArmsRes_Init(SlgArmsRes *);
    void *GnkTask_New(s32);
    void *SlgFile_ctor(void *, void *, s32, s32);
    s32 GnkGetBufferHeap(void);
    M2C_UNK SlgFile_Read(void *, s32, s32);
    extern u8 SlgArmsRes_vtbl[];
    TaskObj *temp_r3;

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = SlgArmsRes_vtbl;
    SlgArmsRes_Init(arg0);
    temp_r3 = (TaskObj *)GnkTask_New(0x58);
    if (temp_r3 != NULL) {
        temp_r3 = (TaskObj *)SlgFile_ctor(temp_r3, arg0, arg2, arg3);
    }
    arg0->f38 = temp_r3;
    if (temp_r3 != NULL) {
        SlgFile_Read(arg0->f38, GnkGetBufferHeap(), 0);
        return arg0;
    }
    arg0->f4 |= 0x40000000;
    return arg0;
}

void *SlgArmsRes_ctor2(SlgArmsRes *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    void SlgArmsRes_Init(SlgArmsRes *);
    s32 SlgArmsRes_LoadNow(SlgArmsRes *, s32, s32);
    extern u8 SlgArmsRes_vtbl[];

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = SlgArmsRes_vtbl;
    SlgArmsRes_Init(arg0);
    if (SlgArmsRes_LoadNow(arg0, arg2, arg3) != 0) {
        arg0->f34 = 1;
        return arg0;
    }
    arg0->f4 |= 0x40000000;
    return arg0;
}

void SlgArmsRes_Init(SlgArmsRes *arg0) {
    arg0->f0 = 0x53524153;
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f44 = 0;
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f50 = 0;
    arg0->f54 = 0;
    arg0->f58 = 0;
}

void *SlgArmsRes_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void SlgArmsRes_Kill(SlgArmsRes *arg0) {
if(arg0->f3C) {
for(u32 i=0;i<((u32)arg0->f40);i++) {
TaskObj *p=((TaskObj **)arg0->f3C)[i];
if(p) {p->v11();arg0->f3C[i]=0;}
}
if(arg0->f3C) {GnkDeleteArray(arg0->f3C);arg0->f3C=0;}
arg0->f40=0;
}
if(arg0->f44) {
for(u32 i=0;i<((u32)arg0->f48);i++) {
IzBaseV *p=((IzBaseV **)arg0->f44)[i];
if(p) {SWV_VDELETE(p);arg0->f44[i]=0;}
}
if(arg0->f44) {GnkDeleteArray(arg0->f44);arg0->f44=0;}
arg0->f48=0;
}
if(((SmallDelObj**)arg0->f4C)) {
for(u32 i=0;i<((u32)arg0->f50);i++) {
SmallDelObj *p=((SmallDelObj**)arg0->f4C)[i];
if(p) {SWV_VDELETE(p);((SmallDelObj**)arg0->f4C)[i]=0;}
}
if(arg0->f4C) {GnkDeleteArray(arg0->f4C);arg0->f4C=0;}
arg0->f50=0;
}
if(arg0->f54) {
if(arg0->f54) {GnkDeleteArray(arg0->f54);arg0->f54=0;}
arg0->f58=0;
}
TaskObj *p=arg0->f38;
if(p) {p->v11();arg0->f38=0;}
arg0->f18|=0x80000000;
}
void SlgArmsRes_Phase2Pre(SlgArmsRes *arg0) {
    void **entries;
    T_fn_8015F3C8_child *child;
    s32 done;
    u32 i;
    SlgFile *p;
    TaskObj *owned;
    if (!(arg0->f4&0x40000000)) {
        switch(arg0->f34) {
        case 0:
            p=(SlgFile *)arg0->f38;
            if(p->f4&0x80000000) break;
            if(!SlgArmsRes_Load(arg0,p->f3C_p)) {
                arg0->f4|=0x40000000;
                return;
            }
            arg0->f34++;
        case 1:
            done=1;
            for(i=0;i<((u32)arg0->f40);i++) {
                entries=arg0->f3C;
                child=(T_fn_8015F3C8_child *)entries[i];
                if(child && !(child->f4&0x20000000)) {
                    if((child=(T_fn_8015F3C8_child *)entries[i])->f4&0x40000000) {
                        GnkErrorf(SlgArmsResStrings.s0);
                        owned=arg0->f38;
                        arg0->f4|=0x40000000;
                        if(owned) {
                            owned->v11();
                            arg0->f38=0;
                        }
                    }
                    done=0;
                    break;
                }
            }
            if(done) {
                arg0->f4|=0x20000000;
                arg0->f34++;
            }
            break;
        }
    }
}

#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
s32 SlgArmsRes_Load(SlgArmsRes *arg0,void *arg1) {
void *GnuChunk_Next(void*);
void *GnkNewArray(s32);void *GnkTask_New(s32);void *GnkNew(s32);void *AbkNew(s32);
void *GnuSprite_ctor2(void*,void*,s32,s32);void *GnuGro3_ctor(void*,s32,s32);void *AbkData_ctor(void*,s32);
void AbkLoadResource(void*,s32,s32);s32 AbkData_IsResourceReady(void*,s32,s32);s32 GnuGro3_IsReady(void*);void OSSleepTicks(s64);
void *IzMemSet(void*,s32,u32);
void *p=arg1, *next; AbkData *obj; void *scan;
s32 a,b,c,d;
for(scan=p;scan;scan=GnuChunk_Next(scan)) {
switch(*(u32*)scan) {
case SWV_FOURCC(0x48535052):scan=GnuChunk_Next(scan);arg0->f40++;break;
case SWV_FOURCC(0x47524F33):arg0->f48++;break;
case SWV_FOURCC(0x41424441):scan=GnuChunk_Next(scan);arg0->f50++;break;
default:arg0->f58++;break;
}
}
if(arg0->f40) {
obj=(AbkData *)GnkNewArray(arg0->f40*4);
arg0->f3C=(void **)obj;
if(!obj)goto fail;
IzMemSet(obj,0,arg0->f40*4);
}
if(arg0->f48) {
obj=(AbkData *)GnkNewArray(arg0->f48*4);
arg0->f44=(void **)obj;
if(!obj)goto fail;
IzMemSet(obj,0,arg0->f48*4);
}
if(arg0->f50) {
obj=(AbkData *)GnkNewArray(arg0->f50*4);
arg0->f4C=(AbkData **)obj;
if(!obj)goto fail;
IzMemSet(obj,0,arg0->f50*4);
}
if(arg0->f58) {
obj=(AbkData *)GnkNewArray(arg0->f58*4);
arg0->f54=(long *)obj;
if(!obj)goto fail;
IzMemSet(obj,0,arg0->f58*4);
}
a=0;b=0;c=0;d=0;
while(p) {
switch(*(u32*)p) {
case SWV_FOURCC(0x48535052):
next=GnuChunk_Next(p);
obj=(AbkData *)GnkTask_New(0x5C);
if(obj)obj=(AbkData *)GnuSprite_ctor2(obj,arg0,(s32)p,(s32)next);
arg0->f3C[a]=obj;
if(!arg0->f3C[a])goto fail;
p=next;a++;break;
case SWV_FOURCC(0x47524F33):
obj=(AbkData *)GnkNew(0x7C);
if(obj)obj=(AbkData *)GnuGro3_ctor(obj,(s32)p,0);
arg0->f44[b]=obj;
while(!GnuGro3_IsReady(arg0->f44[b]))OSSleepTicks((s64)((*(u32*)0x800000F8/4)/125000)*5/8);
b++;break;
case SWV_FOURCC(0x41424441):
next=GnuChunk_Next(p);
obj=(AbkData *)AbkNew(0x3C);
if(obj)obj=(AbkData *)AbkData_ctor(obj,(s32)p);
arg0->f4C[c]=obj;
if(!arg0->f4C[c])goto fail;
AbkLoadResource(arg0->f4C[c],(s32)next,0);
p=next;
while(!AbkData_IsResourceReady(arg0->f4C[c],(s32)next,1))OSSleepTicks((s64)((*(u32*)0x800000F8/4)/125000)*5/8);
c++;break;
default:((void**)arg0->f54)[d]=p;d++;break;
}
p=GnuChunk_Next(p);
}
return 1;
fail:GnkErrorf(SlgArmsResStrings.s33);return 0;
}
#pragma opt_propagation reset

s32 SlgArmsRes_LoadNow(SlgArmsRes *arg0,s32 arg1,s32 arg2) {
void *GnkNewArray(s32);void *GnkTask_New(s32);void *GnkNew(s32);void *AbkNew(s32);
void *GnuSprite_ctor2(void*,void*,s32,s32);void *GnuGro3_ctor(void*,s32,s32);void *AbkData_ctor(void*,s32);
void AbkLoadResource(void*,s32,s32);s32 AbkData_IsResourceReady(void*,s32,s32);s32 GnuGro3_IsReady(void*);void OSSleepTicks(s64);
AbkData *obj;
u32 tag=*(u32*)arg1;
switch(tag) {case SWV_FOURCC(0x48535052):
arg0->f40=1;
arg0->f3C=(void **)GnkNewArray(4);
if(!arg0->f3C)goto fail;
obj=(AbkData *)GnkTask_New(0x5C);if(obj)obj=(AbkData *)GnuSprite_ctor2(obj,arg0,arg1,arg2);
*arg0->f3C=obj;
if(!*arg0->f3C)goto fail;
break;case SWV_FOURCC(0x47524F33):
arg0->f48=1;
arg0->f44=(void **)GnkNewArray(4);
if(!arg0->f44)goto fail;
obj=(AbkData *)GnkNew(0x7C);if(obj)obj=(AbkData *)GnuGro3_ctor(obj,arg1,arg2);
*arg0->f44=obj;
if(!*arg0->f44)goto fail;
while(!GnuGro3_IsReady(*arg0->f44))OSSleepTicks((s64)((*(u32*)0x800000F8/4)/125000)*5/8);
break;case SWV_FOURCC(0x41424441):
arg0->f50=1;
arg0->f4C=(AbkData **)GnkNewArray(4);
if(!arg0->f4C)goto fail;
obj=(AbkData *)AbkNew(0x3C);if(obj)obj=(AbkData *)AbkData_ctor(obj,arg1);
*arg0->f4C=obj;
if(!*arg0->f4C)goto fail;
AbkLoadResource(*arg0->f4C,arg2,0);
while(!AbkData_IsResourceReady(*arg0->f4C,arg2,1))OSSleepTicks((s64)((*(u32*)0x800000F8/4)/125000)*5/8);
break;default:
arg0->f58=(arg2!=0)+1;
arg0->f54=(long *)GnkNewArray(arg0->f58*4);
if(!arg0->f54)goto fail;
arg0->f54[0]=arg1;
if(!arg0->f54[0])goto fail;
if(arg2){arg0->f54[1]=arg2;if(!arg0->f54[1])goto fail;}
}
return 1;
fail:GnkErrorf(SlgArmsResStrings.s33);return 0;
}

#ifdef TARGET_PC
void *SlgArmsSimpleWindow_ctor(SlgArmsSimpleWindow *arg0, s32 arg1, s32 arg2) {
    void SlgArmsBase_ctor(void *, s32, s32);

    SlgArmsBase_ctor(arg0, arg1, arg2); /* PC: PPC passed r3..r5 through */
#else
void *SlgArmsSimpleWindow_ctor(SlgArmsSimpleWindow *arg0) {
    void SlgArmsBase_ctor(void *);

    SlgArmsBase_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgArmsSimpleWindow_vtbl);
    arg0->f34 = &SlgArmsSimpleWindow_vtbl[14];
    arg0->f0 = 0x57534153;
    arg0->f4C = 5;
    arg0->f48 = 0;
    arg0->f194 = 0;
    arg0->f198 = 0;
    arg0->f1A0 = 0;
    arg0->f1A4 = 0;
    arg0->f19C = 0;
    GnkPrintf(SlgArmsSimpleWindowStrings.s0);
    return arg0;
}

void *SlgArmsSimpleWindow_dtor(void *arg0, s32 arg1) {
    M2C_UNK SlgArmsBase_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        SlgArmsBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void SlgArmsSimpleWindow_Kill(SlgArmsSimpleWindow *arg0) {
    IzBaseV *owned;

    GnkPrintf(SlgArmsSimpleWindowStrings.s28);
    owned = ((IzBaseV *)arg0->f194);
    if (owned != NULL) {
        SWV_VDELETE(owned);
        arg0->f194 = NULL;
    }
    arg0->f18 |= 0x80000000;
}

void *SlgArmsSmallNCCreateInst(s32, s32);
void SlgArmsBase_ClearSprCoordinates(void *);
s32 SlgArmsBase_CountDown(void *);

void SlgArmsSimpleWindow_close(SlgArmsSimpleWindow *);
void SlgArmsSimpleWindow_UpdateColor(SlgArmsSimpleWindow *);

void SlgArmsSimpleWindow_Phase2Pre(SlgArmsSimpleWindow *arg0) {
struct State {s32 value;}; State state; IzBaseV *owned; s32 i;
if((((u32)arg0->f4)&0x40000000)||arg0->f4C==5)return;
state=*(State*)(&arg0->f4C); switch(state.value){
case 0:
owned=((IzBaseV *)arg0->f194);
if(owned!=NULL){SWV_VDELETE(owned);arg0->f194=NULL;}
arg0->f194=SlgArmsSmallNCCreateInst(arg0->f198,0xC9);
SlgArmsBase_ClearSprCoordinates(arg0);
for(i=0;i<arg0->f64;i++)arg0->f60->items[i]->fF0&=~0x8000;
if(arg0->f194==NULL)break;
SlgArmsSimpleWindow_open(arg0);arg0->f4C=1;arg0->f54=6.0f;
case 1:if(SlgArmsBase_CountDown(arg0)==0)break;arg0->f4C=2;
case 2:SlgArmsSimpleWindow_UpdateColor(arg0);break;
case 3:SlgArmsSimpleWindow_close(arg0);arg0->f4C=4;arg0->f54=6.0f;
case 4:if(SlgArmsBase_CountDown(arg0)!=0)arg0->f4C=5;break;
}}

void SlgArmsSimpleWindow_Phase3Pre(SlgArmsSimpleWindow *arg0) {
    void SlgArmsBase_Phase3Pre(void *);
    void SlgArmsSprite_Draw(void *);

    if ((arg0->f4 & 0x40000000) || arg0->f4C == 5) {
        return;
    }
    SlgArmsBase_Phase3Pre(arg0);
    if (arg0->f194 != NULL) {
        SlgArmsSprite_Draw(arg0->f194);
    }
}

void SlgArmsSimpleWindow_Phase3Post(T_fn_8015FE64_arg0 *arg0) {
void SlgArmsBase_Phase3Post(void *);
if ((arg0->f4&0x40000000) || arg0->f4C==5) return;
SlgArmsBase_Phase3Post(arg0);
}

s32 SlgArmsSimpleWindow_CreateText(S8015FE88 *arg0) {
    s32 SlgArmsBase_CreateText(void *, s32, s32);
    s32 i;

    if (SlgArmsBase_CreateText(arg0, 3, 0xDB) != 0) {
        for (i = 0; i < arg0->f5C; i++) {
            arg0->f58[i]->fA4 |= 1;
            arg0->f58[i]->fA4 |= 0x40;
        }
        return 1;
    }
    return 0;
}

s32 SlgArmsSimpleWindow_CreateSpr(T_fn_8015FF18_arg0 *arg0,s32 arg1) {
void SlgArmsBase_CreateSpr(void *,s32,s32,s32);

s32 i,id;
SlgArmsBase_CreateSpr(arg0,19,arg1,0);
id=200;
for(i=0;i<19;++i) {
arg0->f60[i]->fE8=id;
++id;
arg0->f60[i]->fF0|=0x1000;
arg0->f60[i]->f1F8=1.0f;
arg0->f60[i]->f1FC=1.0f;
}
arg0->f4C=5;
return 1;
}

void SlgArmsSimpleWindow_Procedure(SlgArmsSimpleWindow *arg0, u32 arg1) {
    void *fn_8019F630(void *, s32);
    void SlgArmsSimpleWindow_RequestOpen(SlgArmsSimpleWindow *, s32, s32, s32, s32);
    s32 SlgArmsSimpleWindow_GetOpenType(SlgArmsSimpleWindow *, T_lbl_8056FFBC_f68 *);
    extern T_lbl_8056FFBC *gSlgWork;
    T_lbl_8056FFBC_f68 *ctx;
    S8019F284 *base;
    s32 mode;
    s32 v;
    s32 x;

    ctx = gSlgWork->f68;
    base = &gSlgWork->f64_s;
    if (ctx != NULL) {
        mode = ctx->f3B4;
        switch (arg1) {
        case 9:
            arg0->f4 &= ~1u;
            break;
        case 41:
            v = ctx->f94;
            if (v == 6 || v == 0xC356) {
                if (arg0->f4C == 4 || arg0->f4C == 5) break;
                arg0->f4C = 3;
                break;
            }
            if (mode != 1) break;
            if (arg0->f198 == 0) x = 0;
            else {
                v = arg0->f4C;
                if (0 > v || 2 < v) x = 0;
                else x = SlgArmsSimpleWindow_GetOpenType(arg0, ctx) == arg0->f48;
            }
            if (x) break;
            SlgArmsSimpleWindow_RequestOpen(arg0, (s32) fn_8019F630(&gSlgWork->f64_s, 0), 0, 1, 1);
            break;
        case 28:
            if (mode == 0 || mode == 2 || mode == 3) {
                SlgArmsSimpleWindow_RequestOpen(arg0, base->fCDC ? *base->fCDC : 0, 0, 1, 1);
                break;
            }
            if (mode != 1) break;
            if (arg0->f198 == 0) x = 0;
            else {
                v = arg0->f4C;
                if (0 > v || 2 < v) x = 0;
                else x = SlgArmsSimpleWindow_GetOpenType(arg0, ctx) == arg0->f48;
            }
            if (x) break;
            SlgArmsSimpleWindow_RequestOpen(arg0, (s32) fn_8019F630(&gSlgWork->f64_s, 0), 0, 1, 1);
            break;
        case 29:
            if (mode == 0 || mode == 2 || mode == 3) {
                if (arg0->f4C == 4 || arg0->f4C == 5) break;
                arg0->f4C = 3;
            }
            break;
        case 2:
        case 16:
        case 33:
        case 35:
        case 39:
        case 52:
        case 57:
            if (arg0->f4C == 4 || arg0->f4C == 5) break;
            arg0->f4C = 3;
            break;
        case 65:
            if (mode != 1) break;
            if (arg0->f198 == 0) x = 0;
            else {
                v = arg0->f4C;
                if (0 > v || 2 < v) x = 0;
                else x = SlgArmsSimpleWindow_GetOpenType(arg0, ctx) == arg0->f48;
            }
            if (x) break;
            v = ctx->f3FC;
            if (v == 0x16 || v == 0x19) {
                SlgArmsSimpleWindow_RequestOpen(arg0, (s32) fn_8019F630(&gSlgWork->f64_s, 0), 1, 0, 1);
            } else {
                SlgArmsSimpleWindow_RequestOpen(arg0, (s32) fn_8019F630(&gSlgWork->f64_s, 0), 0, 1, 1);
            }
            break;
        case 96:
            v = arg0->f4C;
            arg0->f4 |= 1u;
            if (v == 4 || v == 5) break;
            arg0->f4C = 3;
            break;
        case 97:
            if (!(arg0->f4 & 1)) break;
            *(volatile u32 *)(&arg0->f4) &= ~1u;
            if (mode != 1) break;
            SlgArmsSimpleWindow_RequestOpen(arg0, arg0->f198, 1, 0, 1);
            break;
        case 92:
            if (arg0->f4C == 4 || arg0->f4C == 5) break;
            arg0->f4C = 3;
            break;
        case 94:
            if (base->f20 == 0) break;
            if ((u32) (mode - 1) > 1) break;
            SlgArmsSimpleWindow_RequestOpen(arg0, arg0->f198, 0, 1, 1);
            break;
        case 70:
            if (!(arg0->f4 & 1)) break;
            *(volatile u32 *)(&arg0->f4) &= ~1u;
            if (mode != 1) break;
            SlgArmsSimpleWindow_RequestOpen(arg0, arg0->f198, 1, 0, 0);
            break;
        case 74:
            if (mode != 1) break;
            SlgArmsSimpleWindow_RequestOpen(arg0, (s32) fn_8019F630(base, 0), 1, 0, 1);
            break;
        }
    }
}

#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
void SlgArmsSimpleWindow_RequestOpen(SlgArmsSimpleWindow *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
extern T_lbl_8056FF88 *gSlgMain;
extern T_lbl_8056FFBC *gSlgWork;
T_lbl_8056FF88 *g88; T_fn_801605A4_other *other; T_lbl_8056FFBC_f68 *obj; T_lbl_8056FFBC *g; T_fn_801605A4_other_f80 *p;
s32 mode,flag,test; s16 den,num,n,rem,num2,n2,rem2;
g88=gSlgMain;
g=gSlgWork;
obj=g->f68;
if(g88) other=g88->f88; else other=(T_fn_801605A4_other *)NULL;
if(!obj || !other || !arg1) return;
mode=obj->f3F8; flag=obj->f3B4;
if(g->f10!=0) return;
if(arg3) { p=other->f80; if(!p) test=0; else { test=0; if((u32)(p->f4C-1)<=14) test=1; } if(test) return; }
num=obj->f7C; den=obj->f7E;
rem=num%den; if(rem) n=rem; else n=den;
if((s16)((s16)(num+(den-n))/den)==0) {
num2=obj->f7A;
rem2=num2%den; if(rem2) n2=rem2; else n2=den;
if((s16)((s16)(num2+(den-n2))/den)==0) return;
}
if(mode==2) return; if(flag!=1 && mode==7) return;
if(arg4 && (obj->fAC&0x400)) return;
arg0->f198=arg1; arg0->f4C=0; arg0->f19C=arg2;
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
#ifdef TARGET_PC
void SlgArmsSimpleWindow_UpdateTargets(SlgArmsSimpleWindow *arg0, SlgUnit **arg1, s32 arg2) {
#else
void SlgArmsSimpleWindow_UpdateTargets(SlgArmsSimpleWindow *arg0) {
#endif
    void SlgArmsSimpleWindow_SetTargets(SlgArmsSimpleWindow *,SlgUnit **,s32);
    void SlgArmsSimpleWindow_UpdateTargetNum(SlgArmsSimpleWindow *);
    void SlgArmsSimpleWindow_UpdateDefeatNum(SlgArmsSimpleWindow *);
    s32 temp_r0;

    if (arg0->f48 == 2) {
        temp_r0 = arg0->f4C;
        if (temp_r0 < 3 || temp_r0 > 5) {
#ifdef TARGET_PC
            SlgArmsSimpleWindow_SetTargets(arg0, arg1, arg2); /* PC: PPC passed r4/r5 through */
#else
            ((void (*)(void *))SlgArmsSimpleWindow_SetTargets)(arg0);
#endif
            SlgArmsSimpleWindow_UpdateTargetNum(arg0);
            SlgArmsSimpleWindow_UpdateDefeatNum(arg0);
        }
    }
}
#pragma pop

void SlgArmsSimpleWindow_open(SlgArmsSimpleWindow *arg0) {
UIInitColors colors;
UIInitVec vec;
u32 tag1,tag2,tag3,key;
f32 ratio,denom;
s32 mode,color,index,n,resource,kind=0;
T_lbl_8056FFBC_f68 *current; SlgArmsSprite *p; T_fn_80160744_q *q; SlgUnit *chr;
current=gSlgWork->f68;
arg0->f4 &= ~2;
if(!current || !(chr=arg0->f198_u)) return;
if(current->f3B4==1) { bool valid=SlgGetCharCategory(chr->f94)==0; if(!valid) return; }
mode=arg0->f19C;
switch(mode) {
case 0:
q=(T_fn_80160744_q *)GnkEnvGet(1);
vec=*&lbl_8056B6A0;
chr=arg0->f198_u;
SlgUnit_UpdateTransform(chr);
resource=q->f28;
HyScreen_ProjectToVec(resource,HyCamera_GetViewMatrixPtr(q->f24), &chr->f29C,&vec);
if(*(f32*)&vec > 0.5f*HySystem_GetScreenWidth()) kind=0; else kind=2;
break;
case 1:kind=2;break;
case 2:kind=0;break;
default:SlgArmsBase_Error(arg0,SlgArmsSimpleWindowStrings.s4D,mode);break;
}
SlgArmsSprite_SetAction(arg0->f60->f0, kind, 0, -1, 0.0f, 0.0f);
SlgArmsBase_SetupSprLayout(arg0,SlgArmsSimpleWindowLayout);
SlgArmsSimpleWindow_SetTargets(arg0,(SlgUnit **)gSlgWork->fBB4,gSlgWork->fBB0);
n=SlgArmsSimpleWindow_GetOpenType(arg0,gSlgWork->f68);
arg0->f48=n;
switch(n) {
case 0:
GnkPrintf(SlgArmsSimpleWindowStrings.s87);
SlgArmsBase_SetupSprLayout(arg0,lbl_80403020);
#ifdef TARGET_PC
bool valid; valid=SlgGetCharCategory(current->f94)==0;
#else
bool valid=SlgGetCharCategory(current->f94)==0;
#endif
if(valid) {
n=SlgArmsSimpleWindow_CalcDefeatHits(arg0,arg0->f198_u);
if(n<0) {s32 off,i; for(i=0,off=0;i<5;i++,off+=4) {SlgArmsSprite_SetAction(*(SlgArmsSprite **)((u8 *)arg0->f60->f28 + off), 0x1C, 0, -1, 0.0f, 0.0f);}}
else {s32 off,i; for(i=0,off=0;i<5;i++,off+=4) {SlgArmsSprite_SetAction(*(SlgArmsSprite **)((u8 *)arg0->f60->f28 + off), (i <= n ? 0x1D : 0x1E), 0, -1, 0.0f, 0.0f);}}
} else {s32 off,i; for(i=0,off=0;i<5;i++,off+=4) {SlgArmsSprite_SetAction(*(SlgArmsSprite **)((u8 *)arg0->f60->f28 + off), 0x1C, 0, -1, 0.0f, 0.0f);}}
break;
case 1:GnkPrintf(SlgArmsSimpleWindowStrings.sB2);SlgArmsBase_SetupSprLayout(arg0,lbl_804030C8);break;
case 2:GnkPrintf(SlgArmsSimpleWindowStrings.sDE);SlgArmsBase_SetupSprLayout(arg0,lbl_804030C8);break;
case 3:GnkPrintf(SlgArmsSimpleWindowStrings.s107);SlgArmsBase_SetupSprLayout(arg0,lbl_80403138);break;
}
if(arg0->f198_u->fA4 &4) {SlgArmsSprite_SetAction(arg0->f60->f14, 0x1F, 0, -1, 0.0f, 0.0f);}
else {p=(arg0->f60->f14);p->fF0&=~0x8000;}
SlgArmsSimpleWindow_UpdateDefeatNum(arg0);SlgArmsSimpleWindow_UpdateTargetNum(arg0);
n=SlgUnits_IndexOfOrdered(&gSlgWork->f64_s,arg0->f198_u->f90);
if(n<0) {
SlgArmsSprite_SetAction(arg0->f60->f8, 0x19, 0, -1, 0.0f, 0.0f);
SlgArmsSprite_SetAction(arg0->f60->f4, 0x19, 0, -1, 0.0f, 0.0f);
SlgArmsSprite_SetAction(arg0->f60->f10, 0x19, 0, -1, 0.0f, 0.0f);
SlgArmsSprite_SetAction(arg0->f60->fC, 0x19, 0, -1, 0.0f, 0.0f);
} else {
s32 total=SlgUnits_CountOrdered(&gSlgWork->f64_s);
SlgArmsSprite_SetAction(arg0->f60->f8, SlgArmsSimpleWindow_GetOnes(arg0,n+1)+12, 0, -1, 0.0f, 0.0f);
SlgArmsSprite_SetAction(arg0->f60->f4, SlgArmsSimpleWindow_GetTens(arg0,n+1)+12, 0, -1, 0.0f, 0.0f);
SlgArmsSprite_SetAction(arg0->f60->f10, SlgArmsSimpleWindow_GetOnes(arg0,total)+12, 0, -1, 0.0f, 0.0f);
SlgArmsSprite_SetAction(arg0->f60->fC, SlgArmsSimpleWindow_GetTens(arg0,total)+12, 0, -1, 0.0f, 0.0f);
}
fn_8014BD4C(arg0);
{
s32 resource2;
SlgArmsText *obj;
resource2=gSlgWork->f64_s.f0->f60;
index=SlgArmsSimpleWindow_GetUnitTextId(arg0,arg0->f198_u->f94);
obj=arg0->f58_a[0];
if(index>=0) {SlgArmsText_Print(obj,resource2,index);obj->fA4&=~1;} else GnuTextBuf_Clear(obj);
obj=arg0->f58_a[2];SlgArmsText_Print(obj,resource2,12);obj->fA4&=~1;
obj=arg0->f58_a[1];
if((u32)(arg0->f48-1)<=1) {SlgArmsText_Print(obj,resource2,11);obj->fA4&=~1;}else GnuTextBuf_Clear(obj);
}
SlgArmsBase_CoordinateTexts(arg0);
tag1=SWV_FOURCC(0x534C4841);
key=__lwbrx(&tag1,0);
p=(arg0->f60->f0);
index=((UIInitObj*)p)->find(key);
SlgArmsSprite_AttachSpriteToBone(arg0->f60->f0,arg0->f194,index);
SlgArmsBase_CreatePrimitiveGauge(arg0,2);fn_8014BE10(arg0,1);
colors=*(const UIInitColors*)lbl_803C0608;
Obj803EC4A8_AddQuadSegment(((void *)*arg0->f70_i),colors.v,colors.v+2,colors.v+4,colors.v+6);
arg0->f68_a[0]->f1C=*arg0->f70_i;
arg0->f68_a[1]->f1C=*arg0->f70_i;
chr=arg0->f198_u;
n=chr->f6C;
if(n<=0) ratio=0.0f;
else { s32 total=chr->f6E;denom=IzItoF(n);ratio=IzItoF(total)/denom;
if(ratio>1.0f)ratio=1.0f;
if(ratio<0.0f)ratio=0.0f;
}
SlgArmsPrimitiveGauge_SetupHp(arg0->f68_a[0],0xC9,arg0->f198_u,ratio);
chr=arg0->f198_u;
n=chr->f72;
if(n<=0) ratio=0.0f;
else { s32 total=chr->f74;denom=IzItoF(n);ratio=IzItoF(total)/denom;
if(ratio>1.0f)ratio=1.0f;
if(ratio<0.0f)ratio=0.0f;
}
fn_8015D498(arg0->f68_a[1],0xC9,arg0->f198_u,ratio);
tag2=SWV_FOURCC(0x534C4853);
key=__lwbrx(&tag2,0);p=(arg0->f60->f0);
index=((UIInitObj*)p)->find(key);
SlgArmsSprite_SetupCoordinatePrim(arg0->f60->f0,arg0->f68_a[0],index);
tag3=SWV_FOURCC(0x534C4855);
key=__lwbrx(&tag3,0);p=(arg0->f60->f0);
index=((UIInitObj*)p)->find(key);
SlgArmsSprite_SetupCoordinatePrim(arg0->f60->f0,arg0->f68_a[1],index);
if(arg0->f48==2) {
color=0xFF646464;
if(gSlgWork->f2F84!=0)color=-1;
if(arg0->f198_u->f74<gSlgWork->f50->fBE) {
color=0xFF646464;p=(arg0->f60->f44);p->f128|=0x4000;
} else {
arg0->f4|=2;p=(arg0->f60->f44);p->f128&=0xBFFF;
p=(arg0->f60->f44);p->fF0&=~0x8000;
}
} else {color=-1;p=(arg0->f60->f44);p->f128&=0xBFFF;p=(arg0->f60->f44);p->fF0&=~0x8000;}
p=(SlgArmsSprite *)arg0->f194;if(p)p->f74=color;
}

void SlgArmsSimpleWindow_close(SlgArmsSimpleWindow *arg0) {
    M2C_UNK SlgArmsSprite_SetAction(void *, s32, s32, s32, f32, f32);
    SlgArmsSprite *p;
    s32 v;

    p = (SlgArmsSprite *)*((void **)arg0->f60);
    v = p->f114;
    if (v == 0) {
        SlgArmsSprite_SetAction(p, 1, 1, -1, 0.0f, 0.0f);
    } else if (v == 2) {
        SlgArmsSprite_SetAction(p, 3, 1, -1, 0.0f, 0.0f);
    }
    GnkPrintf(SlgArmsSimpleWindowStrings.s133);
}

void SlgArmsSimpleWindow_UpdateColor(SlgArmsSimpleWindow *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    s32 var_r3;
    SlgArmsSprite *temp_r5;

    if (((s32) ((s32)gSlgWork->f68) != 0) && ((s32) arg0->f48 == 2)) {
        temp_r5 = (SlgArmsSprite *)arg0->f194;
        if ((temp_r5 != NULL) && (arg0->f4 & 2)) {
            var_r3 = 0xFF646464;
            if ((s32) gSlgWork->f2F84 != 0) {
                var_r3 = -1;
            }
            temp_r5->f74 = var_r3;
        }
    }
}

void SlgArmsSimpleWindow_SetTargets(SlgArmsSimpleWindow *arg0, SlgUnit **arg1, s32 arg2) {
    arg0->f1A0 = arg1;
    arg0->f1A4 = arg2;
}

void SlgArmsSimpleWindow_UpdateTargetNum(SlgArmsSimpleWindow *arg0) {
    u32 SlgArmsSimpleWindow_GetOnes(SlgArmsSimpleWindow *, u32);
    u32 SlgArmsSimpleWindow_GetTens(SlgArmsSimpleWindow *, u32);
    M2C_UNK SlgArmsSprite_SetAction(void *, s32, s32, s32, f32, f32);
    s32 v;
    SlgArmsSprite *p;

    v = SlgArmsSimpleWindow_GetTens(arg0, arg0->f1A4) + 0xC;
    p = arg0->f60->f20;
    if (v != p->f114) {
        SlgArmsSprite_SetAction(p, v, 0, -1, 0.0f, 0.0f);
    }
    v = SlgArmsSimpleWindow_GetOnes(arg0, arg0->f1A4) + 0xC;
    p = arg0->f60->f24;
    if (v != p->f114) {
        SlgArmsSprite_SetAction(p, v, 0, -1, 0.0f, 0.0f);
    }
}

void SlgArmsSimpleWindow_UpdateDefeatNum(SlgArmsSimpleWindow *arg0) {
    u32 SlgArmsSimpleWindow_GetOnes(SlgArmsSimpleWindow *, u32);
    u32 SlgArmsSimpleWindow_GetTens(SlgArmsSimpleWindow *, u32);
    u32 SlgArmsSimpleWindow_CountDefeatable(SlgArmsSimpleWindow *);
    M2C_UNK SlgArmsSprite_SetAction(void *, s32, s32, s32, f32, f32);
    s32 v;
    SlgArmsSprite *p;
    u32 n;

    if (arg0->f48 != 1) {
        if (arg0->f48 != 2) {
            return;
        }
    }
    n = SlgArmsSimpleWindow_CountDefeatable(arg0);
    v = SlgArmsSimpleWindow_GetTens(arg0, n) + 0xC;
    p = arg0->f60->f3C;
    if (v != p->f114) {
        SlgArmsSprite_SetAction(p, v, 0, -1, 0.0f, 0.0f);
    }
    v = SlgArmsSimpleWindow_GetOnes(arg0, n) + 0xC;
    p = arg0->f60->f40;
    if (v != p->f114) {
        SlgArmsSprite_SetAction(p, v, 0, -1, 0.0f, 0.0f);
    }
}

u32 SlgArmsSimpleWindow_GetOnes(SlgArmsSimpleWindow *arg0, u32 arg1) {
    return arg1 % 10;
}

u32 SlgArmsSimpleWindow_GetTens(SlgArmsSimpleWindow *arg0, u32 arg1) {
    return (arg1 - SlgArmsSimpleWindow_GetOnes(arg0, arg1)) / 10;
}

s32 SlgArmsSimpleWindow_GetUnitTextId(SlgArmsSimpleWindow *arg0,s32 id) {
s32 SlgGetCharCategory(s32); extern s32 *gSlgFlag;
s32 result=-1; s32 index=-1; s32 kind=SlgGetCharCategory(id);
switch(kind) {
case 0: result=id+12;break;
case 1: result=id-80;break;
case 2: result=id-462;break;
case 3: {
switch(id) {
case 1000: case 1001: case 1002: case 1003: case 1004: case 1005: case 1006: case 1007: case 1008: case 1009:
case 1010: case 1011: case 1012: case 1013: case 1014: case 1015: case 1016: case 1017: case 1018: case 1019:
case 1020: case 1021: case 1022: case 1023: case 1024: case 1025: case 1026: case 1027: case 1028: case 1029:
case 1030: case 1031: case 1032: case 1033: case 1034: case 1035: case 1036: case 1037: case 1038: case 1039:
case 1040: case 1041: case 1042: case 1043: case 1044: case 1045: case 1046: case 1047: case 1048: case 1049:
case 1050: case 1051: case 1052: case 1053: case 1054: case 1055: case 1056: case 1057: case 1058: case 1059:
case 1060: case 1061: case 1062: case 1063: case 1064: case 1065: case 1066: case 1067: case 1068: case 1069:
case 1070: case 1071: case 1072: case 1073: case 1074: case 1075: case 1076: case 1077: case 1078: case 1079:
case 1080: case 1081: case 1082: case 1083: case 1084: case 1085: case 1086: case 1087: case 1088: case 1089:
case 1090: case 1091: case 1092: case 1093: case 1094: case 1095: case 1096: case 1097: case 1098: case 1099:
case 1100: case 1101:
if(*gSlgFlag==7) break;
if(*gSlgFlag==6) {
switch(id) {
case 1000:index=0;break;
case 1001:index=1;break;
case 1002:index=2;break;
case 1011:index=3;break;
case 1004:index=4;break;
case 1005:index=5;break;
case 1006:index=6;break;
case 1007:index=7;break;
case 1008:index=8;break;
case 1009:index=9;break;
case 1010:index=10;break;
case 1013:index=11;break;
}
if(index!=-1) result=index+46;
} else {
switch(id) {
case 1000:index=0;break;
case 1001:index=1;break;
case 1002:index=2;break;
case 1003:index=3;break;
case 1004:index=4;break;
case 1008:index=5;break;
}
if(index!=-1) result=index+40;
}
break;
case 2000: case 2001: case 2002: case 2003: case 2004: case 2005: case 2006: case 2007: case 2008: case 2009: case 2010:
result=id-1942;break;
case 3000: case 3001: case 3002: case 3003: case 3004: case 3005:
result=id-2932;break;
case 4000: case 4001: case 4002: case 4003: case 4004: case 4005: case 4006: case 4007: case 4008: case 4009:
case 4010: case 4011: case 4012: case 4013: case 4014: case 4015: case 4016: case 4017: case 4018: case 4019:
case 4020: case 4021: case 4022: case 4023:
result=id-3927;break;
case 5000: case 5001: case 5002: case 5003: case 5004: case 5005: case 5006: case 5007: case 5008:
result=id-4905;break;
case 6000: case 6001: case 6002: case 6003:
result=id-5897;break;
case 7000: case 7001: case 7002: case 7003: case 7004: case 7005: case 7006: case 7007: case 7008: case 7009:
case 7010: case 7011: case 7012: case 7013: case 7014: case 7015:
result=id-6894;break;
case 8000: case 8001:
result=id-7879;break;
}
}
break;
case 4: result=id-0x2697;break;
case 5: result=id-0x4D8E;break;
case 7: result=id-0xC27A;break;
}
if(!(13 <= result && 221 >= result)) return -1;
return result;
}

s32 SlgArmsSimpleWindow_CalcDefeatHits(SlgArmsSimpleWindow *arg0, SlgUnit *arg1) {
f32 fn_801AFD10(void *,void *,s32,s32,s32,s32);
f32 IzFAbs(f32);
extern T_lbl_8056FF88 *gSlgMain;
extern T_lbl_8056FFBC *gSlgWork;
f32 zero; f32 limit; f32 total; s32 mode; s32 i; void *p;
if(arg1==0) return -1;
limit=(f32)arg1->f6E;
i=0; total=0.0f; zero=total;
mode=gSlgWork->f68->f3B8;
for(;i<5;i++){
if(gSlgMain!=NULL) p=gSlgMain->f88; else p=NULL;
total+=fn_801AFD10(p,gSlgWork->f68,(s32)arg1,mode,i,0);
if(limit-IzFAbs(total)<=zero) return i;
if(mode!=0) return -1;
}
return -1;
}

u32 SlgArmsSimpleWindow_CountDefeatable(SlgArmsSimpleWindow *arg0) {
    s32 SlgArmsSimpleWindow_CalcDefeatHits(SlgArmsSimpleWindow *, SlgUnit *);
    u32 i;
    u32 count;

    i = 0;
    count = 0;
    while (i < arg0->f1A4) {
        if (SlgArmsSimpleWindow_CalcDefeatHits(arg0, arg0->f1A0[i]) >= 0) {
            count++;
        }
        i++;
    }
    return count;
}

s32 SlgArmsSimpleWindow_GetOpenType(SlgArmsSimpleWindow *arg0, T_lbl_8056FFBC_f68 *arg1) {
    extern T_lbl_8056FFBC *gSlgWork;
    T_lbl_8056FFBC_f68 *temp_r3;
    s32 temp_r4;

    switch (arg1->f3B4) {
    case 0:
        return 0;
    case 3:
        temp_r3 = gSlgWork->f68;
        if (temp_r3 != NULL) {
            temp_r4 = temp_r3->f94;
            if ((temp_r4 == 5 || temp_r4 == 0xC355) && temp_r3->f3B8 == 1) {
                return 3;
            }
            return 1;
        }
        break;
    case 1:
        return 2;
    case 2:
        return 3;
    }
    return 0;
}

/* the compiler-generated static initializer (SlgArmsSimpleWindow_InitTables) is code-generated with the end-of-file pragma state */

/* data (moved from auto_data/data_80403330.c) */
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();

extern void SlgArmsBase_Phase2Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();

extern void SlgArmsSimpleWindow_dtor_thunk();
extern void SlgMsgNode_BroadcastMessage();
extern void SlgArmsSimpleWindow_Procedure_thunk();
void *SlgArmsSimpleWindow_vtbl[20] = {
    0, 0, &SlgArmsSimpleWindow_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &SlgArmsSimpleWindow_Phase2Pre, &SlgArmsBase_Phase2Post, &SlgArmsSimpleWindow_Phase3Pre,
    &SlgArmsSimpleWindow_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgArmsSimpleWindow_Kill, 0, 0,
    &SlgArmsSimpleWindow_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgArmsSimpleWindow_Procedure_thunk, &SlgArmsSimpleWindow_Procedure
};

/* data (moved from auto_data/rodata_803C0250.c) */
extern const StrPool_803C05A0 SlgArmsResStrings = { "[Error][SLG][ArmsRes] Failed sprite resource load.", "[Error][SLG][ArmsRes] Resource create failed.\000\000\000\000\000\000\000" };
extern const u32 lbl_803C0608[8] = { 0, 0, 0, 0x41300000, 0x42B00000, 0, 0x42B00000, 0x41300000 };
extern const StrPool_803C0628 SlgArmsSimpleWindowStrings = { "[SLG][SlgArmsSimpleWindow] Initialized.", "[SLG][SlgArmsSimpleWindow] Released.", "[SLG][SlgArmsSimpleWindow] _open() error(m_eOpenType=%d).", "[SLG][SlgArmsSimpleWindow] _open() Normal.", "[SLG][SlgArmsSimpleWindow] _open() Special.", "[SLG][SlgArmsSimpleWindow] _open() Coop.", "[SLG][SlgArmsSimpleWindow] _open() Recover.", "[SLG][SlgArmsSimpleWindow] _close()." };

} /* extern "C" */
