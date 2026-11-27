/* Functions from 0x800BC65C to 0x800BE6E0, a part of text_800BC65C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/GnkTask.h"
#include "cls/Obj803B34A0.h"
#include "cls/Obj803B34F0.h"
#include "cls/IzBase.h"
#include "cls/Obj803EC830.h"
#include "cls/GnuDebugConsole.h"
#include "cpp/IzBase.hpp"
#include "cpp/GnkTask.hpp"
typedef struct StrPool_803B9708 { char s0[11]; char sB[18]; char s1D[10]; char s27[8]; char s2F[6]; char s35[11]; } StrPool_803B9708;
typedef struct StrPool_803B96E8 { char s0[15]; char sF[17]; } StrPool_803B96E8;

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T_GnuMovie_Start_arg0: first parameter of GnuMovie_Start */
#define T_GnuMovie_Start_arg0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct T_GnuMovie_Start_arg0 { T_GnuMovie_Start_arg0_MEMBERS } T_GnuMovie_Start_arg0;
/* GnuVibration: first parameter of GnuVibration_SetStatePlay, GnuVibration_Pause (merged: same object) */
typedef union ScriptValue { u64 value; u32 words[2]; } ScriptValue;
typedef struct GnuVibration {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    u16 f34;
    u16 f36;
    u8 f38[30];
    u8 f56[30];
    struct T_GnuVibration_PlayIndex_p *f74;
    s32 f78;
    u8 f7C;
    u8 f7D;
    u8 f7E;
    u8 p7F[0x1];
    s32 f80;
    s32 f84;
    s32 f88;
    GnkTaskV *f8C;
    s32 f90;
    GnkTaskV *f94;
    s32 f98;
} GnuVibration;
/* T_GnuVibration_SetData_arg0: first parameter of GnuVibration_SetData */
#define T_GnuVibration_SetData_arg0_MEMBERS \
    u8 p0[0x74]; \
    s32 f74;
typedef struct T_GnuVibration_SetData_arg0 { T_GnuVibration_SetData_arg0_MEMBERS } T_GnuVibration_SetData_arg0;
/* GnuVibration: first parameter of GnuVibration_PlayIndex */
/* T_GnuVibration_SetEnable_arg0: first parameter of GnuVibration_SetEnable */
#define T_GnuVibration_SetEnable_arg0_MEMBERS \
    u8 p0[0x80]; \
    s32 f80;
typedef struct T_GnuVibration_SetEnable_arg0 { T_GnuVibration_SetEnable_arg0_MEMBERS } T_GnuVibration_SetEnable_arg0;
/* GnuTexture: vtable GnuTexture_vtbl (auto/text_800BC65C.c); ctor/dtor GnuTexture_ctor, GnuTexture_ctor2, GnuTexture_dtor; alloc size 0x48; base GnkTask */
typedef struct GnuTexture {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    GnkTaskV *f34;
    IzBaseV *f38;
    GnkTaskV *f3C;
    s32 f40;
    s32 f44;
} GnuTexture;
/* GnuMovie: vtable GnuMovie_vtbl (auto/text_800BC65C.c); ctor/dtor GnuMovie_ctor, GnuMovie_dtor; alloc size 0x10C; base GnkTask */
typedef struct GnuMovie {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    struct GnuMovie_f34 *f34;
    union ScriptValue f38[16]; /* per slot: the iterator of the found entry (IzHslNode_Init-initialised) */
    s32 fB8[16]; /* per slot: found */
    s32 fF8;
    s32 fFC;
    s32 f100;
    s32 f104;
    GnkTaskV *f108;
} GnuMovie;
/* GnuVibration: vtable GnuVibration_vtbl (auto/text_800BC65C.c); ctor/dtor GnuVibration_ctor, GnuVibration_dtor; alloc size 0x9C; base GnkTask */
/* T_GnuTexture_Phase2Pre_p: pointer type inferred from use (tinf): GnuTexture_Phase2Pre:p */
#define T_GnuTexture_Phase2Pre_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x40]; \
    s32 f48;
typedef struct T_GnuTexture_Phase2Pre_p { T_GnuTexture_Phase2Pre_p_MEMBERS } T_GnuTexture_Phase2Pre_p;
/* pointee structs (pointer analysis, s58) */
typedef struct GnuMovie_f34 GnuMovie_f34;
typedef struct Obj803EC830_f14 Obj803EC830_f14;
typedef struct GnuMovie_f34_f0 GnuMovie_f34_f0;
typedef struct T_GnuVibration_PlayIndex_p T_GnuVibration_PlayIndex_p;
#define GnuMovie_f34_MEMBERS \
    struct GnuMovie_f34_f0 *f0;
struct GnuMovie_f34 { GnuMovie_f34_MEMBERS };
#define Obj803EC830_f14_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
struct Obj803EC830_f14 { Obj803EC830_f14_MEMBERS };
#define GnuMovie_f34_f0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xA4]; \
    s32 fAC; \
    u8 pB0[0x8]; \
    s32 fB8; \
    s32 fBC;
struct GnuMovie_f34_f0 { GnuMovie_f34_f0_MEMBERS };
#define T_GnuVibration_PlayIndex_p_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8;
struct T_GnuVibration_PlayIndex_p { T_GnuVibration_PlayIndex_p_MEMBERS };
extern const StrPool_803B96E8 GnuTextureStrings;
extern const StrPool_803B9708 GnuMovieStrings;
extern void *GnuTexture_vtbl[];
extern void *GnuMovie_vtbl[];
extern void *GnuVibration_vtbl[];
extern void *lbl_803EC830[];

extern u8 lbl_8056F4B0[8];

#pragma pack(push, 2)
typedef struct BDRecordPart { u32 values[7]; u16 tail; } BDRecordPart;
typedef struct BDRecord { u16 a,b; BDRecordPart parts[2]; } BDRecord;

M2C_UNK IzHeap_Free(s32, s32, s32);


extern T_lbl_8043B210 gGnkSequenceParam;

M2C_UNK GnkDelete(void *);

M2C_UNK GnkDeleteArray(s32);
void *GnkTask_New(s32);

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

M2C_UNK GnkTagErrorf(s32, void *, ...);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

            

void *GnkPadClient_ctor(void *,s32);

 

M2C_UNK GnuMovie_Stop(GnuMovie *arg0);
void GnuVibStop(void);

void * GnuChunkDecoder_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 GnuChunkDecoder_GetBuffer(void *arg0);

s32 GnuChunk_IsCompressed(void *arg0);

void OSSleepTicks(u64);
s32 HyTexture_IsReady(void *);

void *HyTexture_ctor(void *, s32, s32);
void *GnkNew(s32);

extern u8 DivCg_vtbl[];

void * GnuFile_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

M2C_UNK GnuGtpa_Init(void *arg0, void *arg1);

u32 GnuGtpa_GetCount(void *arg0);

void * GnuGtpa_GetString(void *arg0, u32 arg1);

s32 GnuText_ctor(void *arg0, s32 arg1);

void GnuText_RefreshBufs(void *arg0);

void GnuText_FontNextFrame(void *arg0);

M2C_UNK GnuTextBuf_ctor(void *arg0, s32 arg1, s32 arg2);

void GnuTextBuf_Clear(void *arg0);

M2C_UNK GnuTextBuf_Print(void *arg0, void *arg1);

s32 GnuTextGtpaInitParam(s32 a0,s32 a1,s32 index);

M2C_UNK GnuTextGtpaPrint(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnuGtpa_Init(void *arg0, void *arg1);
    u8 sp8[0x10];

    GnuGtpa_Init((void *)sp8, (void *)arg1);
    if (arg2 < 0 || arg2 >= (s32) GnuGtpa_GetCount(sp8)) {
        return 0;
    }
    GnuTextBuf_Clear((void *) arg0);
    GnuTextBuf_Print((void *) arg0, GnuGtpa_GetString(sp8, arg2));
    return 1;
}

#ifdef TARGET_PC
void * GnuText_Create(s32 arg0) {
#else
void GnuText_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK GnuText_ctor(void *, s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x1614);
    if (temp_r3 != 0) {
        GnuText_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

void GnuText_BeginFrame(void) {
    void GnuText_RefreshBufs(void *);
    extern s32 gGnuText;

    if (gGnuText != 0) {
        GnuText_RefreshBufs((void *) gGnuText);
    }
}

void GnuText_EndFrame(void) {
    void GnuText_FontNextFrame(void *);
    extern s32 gGnuText;

    if (gGnuText != 0) {
        GnuText_FontNextFrame((void *) gGnuText);
    }
}

void *GnuTexture_ctor(GnuTexture *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    void *GnkTask_New(s32);
    void *GnuFile_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
    void GnuTexture_Clear(GnuTexture *);

    GnkTaskV *temp_r3;
    GnkTaskV *var_r4;

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = GnuTexture_vtbl;
    arg0->f0 = 0x5845544D;
    GnuTexture_Clear(arg0);
    temp_r3 = (GnkTaskV *)GnkTask_New(0x168);
    var_r4 = temp_r3;
    if (temp_r3 != NULL) {
        var_r4 = (GnkTaskV *)GnuFile_ctor(temp_r3, (long)arg0, arg2, arg3, arg4, (long)0, (long)0);
    }
    arg0->f34 = var_r4;
    arg0->f4 |= 0x80000000;
    return arg0;
}

void *GnuTexture_ctor2(GnuTexture *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    void GnuTexture_Clear(GnuTexture *);

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = GnuTexture_vtbl;
    arg0->f0 = 0x5845544D;
    GnuTexture_Clear(arg0);
    arg0->f40 = arg2;
    if (arg2 == 0) {
        arg0->f4 |= 0x40000000;
        return arg0;
    }
    arg0->f4 |= 0x80000000;
    return arg0;
}

void *GnuTexture_dtor(GnuTexture *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    void GnuTexture_Release(GnuTexture *, void *);

    if (arg0 != NULL) {
        arg0->f10 = GnuTexture_vtbl;
        GnuTexture_Release(arg0, GnuTexture_vtbl);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void GnuTexture_Clear(GnuTexture *arg0) {
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f44 = 0;
}

void GnuTexture_Release(GnuTexture *arg0, void *unused) {
 GnkTaskV *p;
 if(arg0->f44==5) {
 while(HyTexture_IsReady(arg0->f3C)==0)
 OSSleepTicks(((s64)5 * ((*(u32 *)0x800000F8 / 4) / 125000))/8);
 }
 p=arg0->f34;
 if(p) {p->m800074F8(); arg0->f34=0;}
 p=((GnkTaskV *)arg0->f38);
 if(p) {p->m800074F8(); arg0->f38=0;}
 p=arg0->f3C;
 if(p) {p->m803ABC68(); arg0->f3C=0;}
}

void GnuTexture_Phase2Pre(GnuTexture *arg0) {

    GnkTaskV *p;
    IzBaseV *q;
    u32 flags;
    s32 v;
    IzBaseV *obj;

    flags = arg0->f4;
    if (!(flags & 0x80000000) || (flags & 0x40000000)) return;
    switch (arg0->f44) {
    default:
    fail:
        arg0->f44 = -1;
#ifdef TARGET_PC
        ((void (*)(void *, void *))GnuTexture_Release)(arg0, 0); /* PC: unused by the callee (i386: every declared argument is a stack slot) */
#else
        ((void (*)(void *)) GnuTexture_Release)(arg0);
#endif
        arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x40000000;
        break;
    case 0:
        if (arg0->f34 == NULL) goto state2;
        /* fallthrough */
    case 1:
        p = arg0->f34;
        v = p->f4;
        if (v & 0x80000000) break;
        if ((v & 0x40000000) || !(v & 0x20000000)) {
            GnkTagErrorf((s32) arg0, (char *)GnuTextureStrings.s0);
            goto fail;
        }
#ifdef TARGET_PC
        T_GnuTexture_Phase2Pre_p *vS800BCA14_p;
        vS800BCA14_p = (T_GnuTexture_Phase2Pre_p *)p;
#else
        T_GnuTexture_Phase2Pre_p *vS800BCA14_p = (T_GnuTexture_Phase2Pre_p *)p;
#endif
        arg0->f40 = vS800BCA14_p->f48;
        arg0->f44++;
        goto state2;
    state2:
    case 2:
        arg0->f44 = 2;
        if (GnuChunk_IsCompressed((void *) arg0->f40) != 0) {
            obj = (IzBaseV *)GnkTask_New(0x58);
            if (obj != NULL) {
                obj = (IzBaseV *)GnuChunkDecoder_ctor(obj, (s32) arg0, arg0->f40, 0, 0);
            }
            arg0->f38 = obj;
            arg0->f44++;
        } else goto state4;
        /* fallthrough */
    case 3:
        q = arg0->f38;
        v = q->f4;
        if (v & 0x80000000) break;
        if ((v & 0x40000000) || !(v & 0x20000000)) {
            GnkTagErrorf((s32) arg0, (void *) (GnuTextureStrings.sF));
            goto fail;
        }
        arg0->f40 = GnuChunkDecoder_GetBuffer(q);
        arg0->f44++;
        goto state4;
    state4:
    case 4:
        arg0->f44 = 4;
        obj = (IzBaseV *)GnkNew(0x48);
        if (obj != NULL) {
            obj = (IzBaseV *)HyTexture_ctor(obj, arg0->f40, arg0->f4 & 0x8000);
        }
        arg0->f3C = (GnkTaskV *)obj;
        if (obj == NULL) goto fail;
        arg0->f44++;
        /* fallthrough */
    case 5:
        if (HyTexture_IsReady(arg0->f3C) == 0) break;
        p = arg0->f34;
        if (p != NULL) {
            p->m800074F8();
            arg0->f34 = 0;
        }
        q = arg0->f38;
        if (q != NULL) {
            SWV_VDELETE(q);
            arg0->f38 = 0;
        }
        arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x20000000;
        arg0->f44++;
        break;
    case 6:
        break;
    }
}

void *GnuMovie_ctor(GnuMovie *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    M2C_UNK IzHslNode_Init(M2C_UNK *);
    M2C_UNK MlSfdDraw_SetAlpha(s32, s32);
    M2C_UNK GnuTextBuf_ctor(void *, s32, s32);
    void *GnkNew(s32);

    ScriptValue *end;
    ScriptValue *p;
    GnkTaskV *obj;

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = GnuMovie_vtbl;
    p = arg0->f38;
    end = (ScriptValue *)&arg0->fB8;
    do {
        IzHslNode_Init((M2C_UNK *) p);
        p++;
    } while (p < end);
    arg0->f34 = (GnuMovie_f34 *)(arg2);
    MlSfdDraw_SetAlpha(arg2, 0xFF);
    arg0->fF8 = 0;
    arg0->fFC = -1;
    arg0->f100 = -1;
    arg0->f104 = -1;
    obj = (GnkTaskV *)GnkNew(0xA0);
    if (obj != NULL) {
        obj = (GnkTaskV *)GnuTextBuf_ctor(obj, 1, 1);
    }
    arg0->f108 = obj;
    return arg0;
}

void *GnuMovie_dtor(GnuMovie *arg0, s32 arg1) {
    if (arg0 != NULL) {
        arg0->f10 = GnuMovie_vtbl;
        GnuMovie_Stop(arg0);
        if (arg0->f108 != NULL) {
            SWV_VDELETE((arg0->f108));
            arg0->f108 = 0;
        }
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void GnuMovie_Kill(GnuMovie *arg0) {
    M2C_UNK GnuMovie_Stop(GnuMovie *);

    GnuMovie_Stop(arg0);
    arg0->f18 = arg0->f18 | 0x80000000;
}

void GnuMovie_AddMovie(GnuMovie *arg0,s32 arg1) {
M2C_UNK GnkTagErrorf(s32,void *,...);
M2C_UNK IzHslNode_Init(M2C_UNK *);
void IzHsl_GetRoot(void *,void *);
s32 IzHslNode_GetKind(void *);
u64 IzHslNode_GetChildNamed(void *,s32,s32);
u64 IzHslNode_GetAttr(void *,const char *);
u64 IzHslNode_GetNextNamed(void *,s32);

extern s32 *gGnuMovieHsl;
ScriptValue it,first,value,next;
if(arg0->fF8>=16) { GnkTagErrorf((s32)arg0,(void *)GnuMovieStrings.s0);return; }
if(!gGnuMovieHsl) { GnkTagErrorf((s32)arg0,(void *)(GnuMovieStrings.sB));return; }
IzHslNode_Init((M2C_UNK *)&it);
IzHsl_GetRoot(&it,gGnuMovieHsl);
first.value=IzHslNode_GetChildNamed(&it,(s32)(GnuMovieStrings.s1D),0);
it.words[0]=first.words[0];it.words[1]=first.words[1];
while(IzHslNode_GetKind(&it)!=0xC0) {
value.value=IzHslNode_GetAttr(&it,GnuMovieStrings.s27);
if(arg1==(s32)value.words[1]) {
ScriptValue *entry =&arg0->f38[arg0->fF8];
entry->words[0]=it.words[0];
entry->words[1]=it.words[1];
(arg0->fB8[arg0->fF8])=1;
arg0->fF8++;
return;
}
next.value=IzHslNode_GetNextNamed(&it,(s32)(GnuMovieStrings.s1D));
it.words[0]=next.words[0];it.words[1]=next.words[1];
}
(arg0->fB8[arg0->fF8])=0;
arg0->fF8++;
}

void GnuMovie_Start(T_GnuMovie_Start_arg0 *arg0) {
    arg0->f4 = (s32) (arg0->f4 | 0x8000);
}

M2C_UNK GnuMovie_Stop(GnuMovie *arg0) {
    volatile GnuMovie *varg0 = arg0;
if (varg0->f4 & 0x4000) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
arg0->f4 &= ~0x4000;
GnuVibStop();
}
if (varg0->f4 & 0x2000) { GnkTaskV *p = arg0->f108;
arg0->f4 &= ~0x2000;
GnuTextBuf_Clear(p);
}
}

void GnuMovie_Phase2Pre(GnuMovie *arg0) {
    void GnuTextBuf_Clear(void *);
    M2C_UNK GnuTextGtpaInitParam(s32, s32, s32);
    M2C_UNK GnuTextGtpaPrint(s32, s32, s32);
    M2C_UNK GnuMovie_Stop(GnuMovie *);
    s32 GnuMovie_FindFrameIndex(GnuMovie *, s32, u32, s32);
    void GnuVibPlay(s32);
    s32 GnuVibIsPlaying(void);
    u64 IzHslNode_GetValue(void *);
    u64 IzHslNode_GetChild(void *, s32);
    u64 IzHslNode_GetChildNamed(void *, s32, s32);
    u64 IzHslNode_GetNext(void *);

    extern s32 gGnuMovieGtpa;
    u32 flags;
    s32 temp_r0;
    s32 var_r31;
    s32 var_r30;
    s32 temp_r29;
    s32 temp_r28;
    ScriptValue a, b, c;
    ScriptValue d, e, f, g;
    ScriptValue t0, t1, t2, t3;
    ScriptValue u0, u1, u2, u3;
    ScriptValue v0, v1, v2;

    flags = arg0->f4;
    if (flags & 0x8000) {
        if ((arg0->f34->f0->f4 & 0x08000000)
            || (arg0->f34->f0->f4 & 0x40000000)) {
            GnuMovie_Stop(arg0);
            return;
        }
        if ((flags & 0x4000) && (GnuVibIsPlaying() == 0)) {
            arg0->f4 &= ~0x4000;
        }
        temp_r0 = arg0->fF8;
        if (temp_r0 > 0) {
            if (temp_r0 == 1) {
                var_r31 = 0;
                var_r30 = arg0->f34->f0->fAC;
            } else {
                var_r31 = arg0->f34->f0->fB8;
                var_r30 = arg0->f34->f0->fBC;
            }
            if (arg0->fFC != var_r31) {
                arg0->fFC = var_r31;
                arg0->f100 = -1;
                arg0->f104 = -1;
            }
            temp_r29 = GnuMovie_FindFrameIndex(arg0, var_r31, (u32) var_r30, (s32) (GnuMovieStrings.s2F));
            temp_r28 = GnuMovie_FindFrameIndex(arg0, var_r31, (u32) var_r30, (s32) (GnuMovieStrings.s35));
            if ((arg0->fB8[var_r31]) != 0) {
                if (temp_r29 > arg0->f100) {
                    t0.value = IzHslNode_GetChildNamed(&arg0->f38[var_r31], (s32) (GnuMovieStrings.s2F), temp_r29);
                    a = t0;
                    t1.value = IzHslNode_GetChild(&a, 0);
                    b = t1;
                    t2.value = IzHslNode_GetNext(&b);
                    c = t2;
                    t3.value = IzHslNode_GetValue(&c);
                    GnuVibPlay(t3.words[1]);
                    arg0->f4 |= 0x4000;
                }
                if ((gGnuMovieGtpa != 0) && (temp_r28 >= 0)) {
                    u0.value = IzHslNode_GetChildNamed((u8 *) ((s32) arg0 + var_r31 * 8 + 0x38), (s32) (GnuMovieStrings.s35), temp_r28);
                    d = u0;
                    u1.value = IzHslNode_GetChild(&d, 0);
                    e = u1;
                    u2.value = IzHslNode_GetNext(&e);
                    f = u2;
                    u3.value = IzHslNode_GetNext(&f);
                    g = u3;
                    if (temp_r28 > arg0->f104) {
                        v0.value = IzHslNode_GetValue(&g);
                        GnuTextGtpaInitParam(((s32)arg0->f108), gGnuMovieGtpa, v0.words[1]);
                        v1.value = IzHslNode_GetValue(&g);
                        GnuTextGtpaPrint(((s32)arg0->f108), gGnuMovieGtpa, v1.words[1]);
                        arg0->f4 |= 0x2000;
                    } else {
                        v2.value = IzHslNode_GetValue(&f);
                        if (var_r30 >= (s32) v2.words[1]) {
                            arg0->f4 &= ~0x2000;
                            GnuTextBuf_Clear((void *) arg0->f108);
                        }
                    }
                }
            }
            arg0->fFC = var_r31;
            arg0->f100 = temp_r29;
            arg0->f104 = temp_r28;
        }
    }
}

#ifdef TARGET_PC
/* PC: movie subtitles, the equivalent of the fan undub's main.dol patch (sakura-wars-v-wii-undub, dolpatch.py).
 * The Wii program keeps the PS2 movie-subtitle runner (GnuMovie_Phase2Pre picks the line by movie frame from
 * firstread.bin's GSTR chunk and fills the text buffer f108, flag 0x2000 = a line is showing), but this draw
 * slot is empty and the retail text table has no text. The undub brings the PS2 Japanese-voice disc's English
 * subtitle text and repoints this vtable slot to a routine it adds to the dol, which is the body below (the same
 * as LdPhotoViewer_Phase3Pre, with this object's flag and text buffer).
 * Enabled by the data: only when the movie text table has text (GnuMovie_SetHsl), so retail data draws nothing,
 * as on the Wii. */
static s32 sGnuMovieHasSubtitleText = 0;

static s32 GnuMovie_PcTextTableHasText(u32 *gtpa) {
    u32 *body;
    u32 *entry;
    u32 count;
    u32 i;
    s32 relocated;

    if (gtpa == NULL || gtpa[0] != SWV_FOURCC(0x47545041)) {
        return 0;
    }
    relocated = (*(u16 *)((u8 *)gtpa + 0xC) & 0x100) != 0; /* GnuGtpa_Init has turned the offsets into pointers */
    body = (u32 *)((u8 *)gtpa + gtpa[2]);
    count = body[0];
    if (count > 0x10000) {
        return 0;
    }
    for (i = 0; i < count; i++) {
        entry = relocated ? (u32 *)body[1 + i] : (u32 *)((u8 *)body + body[1 + i]);
        if (*(s8 *)&entry[entry[0] + 1] != 0) { /* the string follows the entry's parameter words */
            return 1;
        }
    }
    return 0;
}

void GnuMovie_Phase3Pre(GnuMovie *arg0) {
    M2C_UNK GnuEnvChange_ctor(void *, s32, s32, s32, s32);
    M2C_UNK GnuEnvChange_dtor(void *, s32);
    M2C_UNK GnuTextBuf_Draw(void *);
    M2C_UNK HyEnv_GetMatrix(void *);
    M2C_UNK IzMtx_Identity(void *);
    extern void *gHyCurrentEnv;
    u8 sp8[0x20];

    if (sGnuMovieHasSubtitleText && (arg0->f4 & 0x2000) && arg0->f108 != NULL) {
        GnuEnvChange_ctor(sp8, 3, 0x64, 1, 1);
        IzMtx_Identity((void *)HyEnv_GetMatrix(gHyCurrentEnv));
        GnuTextBuf_Draw(arg0->f108);
        GnuEnvChange_dtor(sp8, -1);
    }
}
#else
void GnuMovie_Phase3Pre(void) {

}
#endif

s32 GnuMovie_FindFrameIndex(GnuMovie *arg0,s32 arg1,u32 arg2,s32 arg3) {
 s32 IzHslNode_GetKind(void *);
 u64 IzHslNode_GetValue(void *);
 u64 IzHslNode_GetChild(void *,s32);
 u64 IzHslNode_GetChildNamed(void *,s32,s32);
 u64 IzHslNode_GetNextNamed(void *,s32);
 ScriptValue it, element, first, fetched, value, next;
 s32 result, index;
 if(arg1<0 || arg1>=arg0->fF8 || (arg0->fB8[arg1])==0) return -1;
 first.value=IzHslNode_GetChildNamed(&arg0->f38[arg1],arg3,0);
 result=-1; index=0;
 it.words[0]=first.words[0]; it.words[1]=first.words[1];
 while(IzHslNode_GetKind(&it)!=0xC0) {
 fetched.value=IzHslNode_GetChild(&it,0);
 element.words[0]=fetched.words[0]; element.words[1]=fetched.words[1];
 value.value=IzHslNode_GetValue(&element);
 if(value.words[1]<=arg2) result=index;
 next.value=IzHslNode_GetNextNamed(&it,arg3);
 index++;
 it.words[0]=next.words[0]; it.words[1]=next.words[1];
 }
 return result;
}

s32 GnuMovie_SetHsl(s32 *arg0, s32 arg1) {
    M2C_UNK IzHslNode_Init(M2C_UNK *);
    M2C_UNK IzHsl_Setup(M2C_UNK *, s32 *);
    extern s32 *gGnuMovieHsl;
    extern s32 gGnuMovieGtpa;
#ifdef TARGET_PC
    M2C_UNK sp8[2]; /* PC: an HSL node is two words (the PPC frame had the second slot free) */
#else
    M2C_UNK sp8;
#endif

#ifdef TARGET_PC
    if ((arg0 == NULL) || ((u32) *arg0 != SWV_FOURCC(0x4748534C))) { /* PC: the loaded tag is BE bytes */
#else
    if ((arg0 == NULL) || ((u32) (*arg0 + 0xB8B80000) != 0x534CU)) {
#endif
        return 0;
    }
    gGnuMovieHsl = arg0;
#ifdef TARGET_PC
    IzHslNode_Init(sp8);
    IzHsl_Setup(sp8, gGnuMovieHsl);
#else
    IzHslNode_Init(&sp8);
    IzHsl_Setup(&sp8, gGnuMovieHsl);
#endif
    gGnuMovieGtpa = arg1;
#ifdef TARGET_PC
    sGnuMovieHasSubtitleText = GnuMovie_PcTextTableHasText((u32 *)arg1);
    if (sGnuMovieHasSubtitleText) {
        M2C_UNK GnkPrintf(const char *, ...);

        GnkPrintf("[GnuMovie] the movie text table has subtitle text: movie subtitles are drawn\n");
    }
#endif
    return 1;
}

#ifdef TARGET_PC
void * GnuVibration_Create(s32 arg0) {
#else
void GnuVibration_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    s32 GnuVibration_ctor(GnuVibration *, s32);
    extern s32 gGnuVibration;
    void *var_r3;

    var_r3 = GnkTask_New(0x9C);
    if (var_r3 != NULL) {
        var_r3 = (void *) GnuVibration_ctor((GnuVibration *)var_r3, arg0);
    }
    gGnuVibration = (s32) var_r3;
#ifdef TARGET_PC
    return (void *)var_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

s32 GnuVibration_ctor(GnuVibration *arg0, s32 arg1) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    void *GnkNew(s32);
    void *GnkPadClient_ctor(void *, s32);

    GnkTaskV *temp_r3;
    GnkTaskV *var_r3;
    GnkTaskV *temp_r3_2;
    GnkTaskV *var_r3_2;

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = GnuVibration_vtbl;
    arg0->f74 = 0;
    arg0->f78 = 0;
    arg0->f7C = 0;
    arg0->f7D = 0;
    arg0->f7E = 1;
    arg0->f80 = 1;
    arg0->f84 = 0;
    arg0->f88 = 0;
    temp_r3 = (GnkTaskV *)GnkNew(0x218);
    var_r3 = temp_r3;
    if (temp_r3 != NULL) {
        var_r3 = (GnkTaskV *)GnkPadClient_ctor(temp_r3, 0);
    }
    arg0->f8C = var_r3;
    arg0->f90 = 0;
    temp_r3_2 = (GnkTaskV *)GnkNew(0x218);
    var_r3_2 = temp_r3_2;
    if (temp_r3_2 != NULL) {
        var_r3_2 = (GnkTaskV *)GnkPadClient_ctor(temp_r3_2, 1);
    }
    arg0->f94 = var_r3_2;
    arg0->f98 = 0;
    arg0->f0 = 0x54435653;
    arg0->f4 = (((s32)arg0->f4) & 0x7FFFFFFF) | 0x20000000;
    return (s32) arg0;
}

void *GnuVibration_dtor(GnuVibration *arg0, s32 arg1) {

    GnkTaskV *obj;

    if (arg0 != NULL) {
        obj = arg0->f8C;
        arg0->f10 = GnuVibration_vtbl;
        if (obj != NULL) {
            SWV_VDELETE(obj);
            arg0->f8C = 0;
        }
        if (arg0->f94 != NULL) {
            SWV_VDELETE((arg0->f94));
            arg0->f94 = 0;
        }
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void GnuVibration_SetStateStop(GnuVibration *arg0) {
    arg0->f78 = 0;
}

void GnuVibration_SetStatePlay(GnuVibration *arg0) {
    arg0->f78 = 1;
}

void GnuVibration_Pause(GnuVibration *arg0, s32 arg1) {
    M2C_UNK WPADControlMotor(s32, M2C_UNK);
    s32 i;

    i = 0;
    arg0->f78 = 3;
    do {
        WPADControlMotor(i, 0);
        i += 1;
    } while (i < 4);
}

void GnuVibration_Phase2Pre(GnuVibration *arg0) {
    void GnuVibration_StopMotor(GnuVibration *);
    M2C_UNK WPADControlMotor(s32, s32);
    s32 WPADIsMotorEnabled(void);
    s32 IzPadClient_IsConnected(s32);
    u8 IzPadClient_GetDeviceType(s32);
    const T_lbl_8043B210 *timing = &gGnkSequenceParam;
    s32 state;
    s32 i;
    u32 interval;
    u8 next;
    u8 round;

    state = ((s32)arg0->f8C);
    if (state != 0) {
        state = IzPadClient_IsConnected(state);
        if (arg0->f90 == 0 && state != 0) GnuVibration_StopMotor(arg0);
        arg0->f90 = state;
    }
    if (((s32)arg0->f94) != 0) {
        state = IzPadClient_IsConnected(((s32)arg0->f94));
        if (arg0->f98 == 0 && state != 0) GnuVibration_StopMotor(arg0);
        arg0->f98 = state;
    }
    if (IzPadClient_GetDeviceType(((s32)arg0->f8C)) == 2) arg0->f78 = 0;
    switch (((u32)arg0->f78)) {
    case 1:
        arg0->f7C = 0;
        arg0->f7D = 0;
        arg0->f7E = 1;
        arg0->f78 = 2;
    case 2:
        interval = 6U / timing->f0;
        if (interval == 0) interval = 1;
        if (arg0->f88 != 0) interval = 1;
        if (arg0->f7C % interval == 0) {
            if (lbl_8056F4B0[0] != arg0->f56[arg0->f7D] || lbl_8056F4B0[1] != arg0->f38[arg0->f7D]) {
                if (arg0->f80 != 0) {
                    if (WPADIsMotorEnabled() != 0) {
                        for (i = 0; i < 4; i++) WPADControlMotor(i,1);
                    } else GnuVibration_StopMotor(arg0);
                }
            } else GnuVibration_StopMotor(arg0);
            next = arg0->f7D + 1;
            arg0->f7D = next;
            if ((s32)next >= arg0->f34) {
                arg0->f7D = 0;
                arg0->f7E++;
                if ((s32)arg0->f7E > arg0->f36) GnuVibration_StopMotor(arg0);
            }
        }
        arg0->f7C++;
        break;
    }
}

M2C_UNK GnuVibration_SetData(T_GnuVibration_SetData_arg0 *arg0, s32 arg1) {
    u32 IzFourCC(u32);
    u32 temp_r31;

    if (arg1 != 0) {
        temp_r31 = *(u32 *) arg1;
        if (temp_r31 == IzFourCC(SWV_FOURCC(0x41534144))) {
            arg0->f74 = arg1;
        }
    }
    return 0;
}

typedef struct T_GnuVibration_StartPattern_arg0 {
    u8 pad0[0x38];
    BDRecordPart f38;
    BDRecordPart f56;
} T_GnuVibration_StartPattern_arg0;
s32 GnuVibration_StartPattern(GnuVibration *arg0, T_GnuVibration_PlayIndex_p *arg1) {
T_GnuVibration_StartPattern_arg0 *self = (T_GnuVibration_StartPattern_arg0 *)arg0;
u32 IzFourCC(u32);
u16 a,b;
u32 offset;
u32 magic;
BDRecord *record;
if(arg1) {
magic=arg1->f0;
if(magic==IzFourCC(SWV_FOURCC(0x41534144))){
offset=arg1->f8;
offset=SWV_SWAP32(offset, ((offset>>24)|((offset>>8)&0xFF00))|((offset<<24)|((offset<<8)&0xFF0000)));
record=(BDRecord*)((u8 *)arg1+offset);
arg0->f34=record->a;
arg0->f36=record->b;
self->f38=record->parts[0];
self->f56=record->parts[1];
a=arg0->f34;
arg0->f34=__lhbrx(&a,0);
b=arg0->f36;
arg0->f36=__lhbrx(&b,0);
GnuVibration_SetStatePlay(arg0);
arg0->f84=1;
return 1;
}
}
return 0;
}

s32 GnuVibration_PlayIndex(GnuVibration *arg0, u32 arg1) {
    s32 GnuVibration_StartPattern(GnuVibration *, T_GnuVibration_PlayIndex_p *);
    u32 IzFourCC(u32);
    u32 magic;
    u32 i;
    u32 a;
    u32 b;
    T_GnuVibration_PlayIndex_p *p;

    p = arg0->f74;
    if (p != NULL) {
        i = 0;
        for (;;) {
            magic = p->f0;
            if (magic != IzFourCC(SWV_FOURCC(0x41534144))) {
                break;
            }
            if (i != arg1) {
                b = p->f8;
                i++;
                a = p->f4;
                p = (T_GnuVibration_PlayIndex_p *)(SWV_SWAP32(b, ((b >> 24) | ((b >> 8) & 0xFF00) | ((b << 24) | ((b << 8) & 0xFF0000))))
                            + (SWV_SWAP32(a, ((a >> 24) | ((a >> 8) & 0xFF00) | ((a << 24) | ((a << 8) & 0xFF0000)))) + (u32) p));
            } else {
                return GnuVibration_StartPattern(arg0, p);
            }
        }
    }
    return 0;
}

void GnuVibration_SetPause(GnuVibration *arg0, s32 arg1) {
    if (arg1 != 0) {
        GnuVibration_Pause(arg0, (long)1);
        arg0->f84 = 0;
    } else {
        arg0->f78 = 2;
        arg0->f84 = 1;
    }
}

void GnuVibration_StopMotor(GnuVibration *arg0) {
    M2C_UNK WPADControlMotor(s32, M2C_UNK);
    s32 i;

    GnuVibration_SetStateStop(arg0);
    i = 0;
    do {
        WPADControlMotor(i, 0);
        i++;
    } while (i < 4);
    arg0->f88 = 0;
    arg0->f84 = 0;
}

void GnuVibration_SetEnable(T_GnuVibration_SetEnable_arg0 *arg0, s32 arg1) {
    arg0->f80 = arg1;
}

void GnuVibSetData(s32 arg0) {
#ifdef TARGET_PC
    M2C_UNK GnuVibration_SetData(T_GnuVibration_SetData_arg0 *, s32);
#else
    M2C_UNK GnuVibration_SetData(s32, s32);
#endif
    extern s32 gGnuVibration;
#ifdef TARGET_PC
    GnuVibration_SetData((T_GnuVibration_SetData_arg0 *) gGnuVibration, arg0);
#else
    GnuVibration_SetData(gGnuVibration, arg0);
#endif
}

void GnuVibPlay(s32 arg0) {
    s32 GnuVibration_PlayIndex(GnuVibration *, u32);
    extern s32 gGnuVibration;
    GnuVibration_PlayIndex((GnuVibration *)gGnuVibration, (unsigned long)arg0);
}

void GnuVibStop(void) {
    void GnuVibration_StopMotor(GnuVibration *);
    extern s32 gGnuVibration;

    if (gGnuVibration != 0) {
        GnuVibration_StopMotor((GnuVibration *)gGnuVibration);
    }
}

void GnuVibSetEnable(s32 arg0) {
    void GnuVibration_SetEnable(T_GnuVibration_SetEnable_arg0 *, s32);
    extern s32 gGnuVibration;

    if (gGnuVibration != 0) {
        GnuVibration_SetEnable((T_GnuVibration_SetEnable_arg0 *)gGnuVibration, arg0);
    }
}

void GnuVibSetPause(s32 arg0) {
#ifdef TARGET_PC
    void GnuVibration_SetPause(GnuVibration *, s32);
#else
    void GnuVibration_SetPause(void *, s32);
#endif
    extern s32 gGnuVibration;

    if (gGnuVibration != 0) {
#ifdef TARGET_PC
        GnuVibration_SetPause((GnuVibration *) gGnuVibration, arg0);
#else
        GnuVibration_SetPause((void *) gGnuVibration, arg0);
#endif
    }
}

typedef struct T_lbl_8056FE88 {
    u8 pad0[0x84];
    s32 f84;
} T_lbl_8056FE88;
s32 GnuVibIsPlaying(void) {
    extern s32 gGnuVibration;

    if (gGnuVibration == 0) {
        return 0;
    }
    T_lbl_8056FE88 *vT_lbl_8056FE88 = (T_lbl_8056FE88 *)gGnuVibration;
    return vT_lbl_8056FE88->f84;
}


M2C_UNK GnuVibration_StartSimple(GnuVibration *arg0, M2C_UNK arg1) {
    void GnuVibration_SetStatePlay(GnuVibration *);
    GnuVibration *p;
    u32 i;
    u32 n;

    p = arg0;
    p->f34 = arg1;
    p->f36 = 0;
    for (i = 0; i < 0x1E; i++) {
        (p->f38[i]) = 0;
        (p->f56[i]) = 0;
    }
    n = arg1;
    if (n > 0x1E) {
        n = 0x1E;
    }
    i = 0;
    while (i < n) {
        p->f56[i++] = 1;
    }
    GnuVibration_SetStatePlay(p);
    p->f84 = 1;
    p->f88 = 1;
}

s32 GnuVibStartSimple(s32 arg0) {
    M2C_UNK GnuVibration_StartSimple(GnuVibration *, M2C_UNK);
    extern s32 gGnuVibration;

    if (gGnuVibration != 0) {
        GnuVibration_StartSimple((GnuVibration *)gGnuVibration, arg0);
        return 1;
    }
    return 0;
}

void *Obj803EC830_ctor(Obj803EC830 *arg0, s32 arg1) {
    void Obj803EC830_SetCounts(Obj803EC830 *arg0, u32 arg1, u32 arg2, u32 arg3);

    arg0->f14 = (Obj803EC830_f14 *)(arg1);
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = lbl_803EC830;
    arg0->f0 = 0x46415547;
    arg0->f18 = 0;
    arg0->f20 = 40.0f;
    arg0->f24 = 0.2f;
    arg0->f1C = 1;
    arg0->f50 = 0;
    arg0->f28 = 1.0f;
    arg0->f4C = 40.0f;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f34 = 0.0f;
    arg0->f30 = 0.0f;
    arg0->f2C = 0.0f;
    arg0->f38 = 1.0f;
    Obj803EC830_SetCounts(arg0, 1, 2, 2);
    return arg0;
}

void *Obj803EC830_dtor(Obj803EC830 *arg0, s32 arg1) {
    M2C_UNK Obj803EC830_Release(Obj803EC830 *);
    M2C_UNK GnkDelete(void *);

    extern u8 IzBase_vtbl[];

    if (arg0 != NULL) {
        arg0->f10 = lbl_803EC830;
        Obj803EC830_Release(arg0);
        if (arg0 != NULL) {
            arg0->f10 = IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

s32 Obj803EC830_AllocTable(Obj803EC830 *arg0) {
    s32 GnkNewArray(s32);
    s32 temp_r0;
    s32 temp_r3;

    temp_r0 = arg0->f40;
    if (temp_r0 == 0) {
        return 1;
    }
    temp_r3 = GnkNewArray(temp_r0 * 0x10);
    arg0->f3C = (Obj803EC830_f3C *)temp_r3;
    if (temp_r3 == 0) {
        return 0;
    }
    arg0->f1C = 0;
    return 1;
}

s32 Obj803EC830_Release(Obj803EC830 *arg0) {
    M2C_UNK GnkDeleteArray(s32);
    s32 temp_r0;

    temp_r0 = (s32)arg0->f3C;
    if (temp_r0 != 0) {
        GnkDeleteArray(temp_r0);
        arg0->f3C = 0;
    }
    arg0->f3C = 0;
    arg0->f40 = 0;
    return 1;
}

typedef struct T_Obj803EC830_CalcTable_temp {
    u8 p0[0xC0];
    u8 fC0;
} T_Obj803EC830_CalcTable_temp;
void Obj803EC830_Update(Obj803EC830 *arg0) {
    M2C_UNK Obj803EC830_CalcTable(Obj803EC830 *arg0);

    if (((s32)arg0->f18) == 0 && ((s32)arg0->f14) != 0) {
        Obj803EC830_CalcTable(arg0);
    }
}

void fn_800BE000(Obj803EC830 *arg0) {
    M2C_UNK HyEnv_Clear2(s32, void *);

    if (((s32)arg0->f18) == 0 && arg0->f1C == 0 &&
        ((s32)arg0->f14) != 0 && arg0->f40 != 0) {
        HyEnv_Clear2(((s32)arg0->f14), (u8 *)&arg0->f3C);
    }
}

s32 Obj803EC830_CalcTable(Obj803EC830 *arg0) {
    M2C_UNK HyCamera_GetTarget(s32, void *);
    f32 IzVecDistance(void *, void *);
    f32 IzUtoF(s32);
    M2C_UNK Obj803EC830_AllocTable(Obj803EC830 *);
    T_Obj803EC830_CalcTable_temp *temp;
    Obj803EC830_f3C *ptr;
    u8 n, m;
    u8 i, j, k;
    f32 dist;
    f32 value;

    temp = (T_Obj803EC830_CalcTable_temp *)((void *) (arg0->f14)->f24);
    if (temp == NULL) {
        return 0;
    }
    if (arg0->f50 == 0) {
        HyCamera_GetTarget((s32) temp, (u8 *)&arg0->f2C);
    }
    dist = IzVecDistance(&temp->fC0, (u8 *)&arg0->f2C);
    value = -dist + arg0->f20;
    value = value < -1.0f ? value : -1.0f;
    arg0->f44 = value;
    arg0->f48 = -dist - arg0->f20;
    if (arg0->f1C != 0) {
        Obj803EC830_AllocTable(arg0);
    }
    ptr = arg0->f3C;
    i = 0;
    while (i < arg0->f57) {
        ptr->f4 = arg0->f24;
        switch (i % arg0->f56) {
        case 0:
            ptr->f8 = arg0->f28;
            ptr->fC = arg0->f28;
            break;
        case 1:
            ptr->f8 = -arg0->f28;
            ptr->fC = -arg0->f28;
            break;
        case 2:
            ptr->f8 = arg0->f28;
            ptr->fC = -arg0->f28;
            break;
        case 3:
            ptr->f8 = -arg0->f28;
            ptr->fC = arg0->f28;
            break;
        }
        i++;
        ptr++;
    }
    n = arg0->f54 * arg0->f56;
    j = 0;
    ptr = arg0->f3C;
    while (j < n) {
        ptr->f0 =
            (arg0->f44 * IzUtoF((s32) j / (s32) arg0->f56 + 1)) / IzUtoF(arg0->f54) < -1.0f ?
            (arg0->f44 * IzUtoF((s32) j / (s32) arg0->f56 + 1)) / IzUtoF(arg0->f54) :
            -1.0f;
        j++;
        ptr++;
    }
    m = arg0->f55 * arg0->f56;
    k = 0;
    while (k < m) {
        ptr->f0 = arg0->f48 - arg0->f4C * IzUtoF((s32) k / (s32) arg0->f56);
        k++;
        ptr++;
    }
    return 1;
}
void Obj803EC830_SetCounts(Obj803EC830 *arg0, u32 arg1, u32 arg2, u32 arg3) {
    M2C_UNK Obj803EC830_Release(Obj803EC830 *);
    u32 temp;

    if ((arg0->f54 != arg1) || (arg0->f55 != arg2) || (arg0->f56 != arg3)) {
        Obj803EC830_Release(arg0);
        temp = arg3 * (arg1 + arg2);
        arg0->f54 = arg1;
        arg0->f55 = arg2;
        arg0->f56 = arg3;
        arg0->f57 = temp;
        arg0->f40 = (u8) temp;
        arg0->f1C = 1;
    }
}

void *GnuChunk_FindById(Obj803EC830 *arg0, u32 arg1, s32 arg2) {
    u32 *pa;
    u32 count;
    u32 *b;
    u32 *pb;
    s32 i;
    u32 *a;
    a = (u32 *)((u8 *)arg0 + SWV_SWAP32((u32)arg0->f14, (((((u32)arg0->f14) >> 24) | ((((u32)arg0->f14) >> 8) & 0xFF00)) | ((((u32)arg0->f14) << 24) | ((((u32)arg0->f14) << 8) & 0xFF0000)))));
    b = (u32 *)((u8 *)arg0 + SWV_SWAP32((u32)arg0->f18, (((((u32)arg0->f18) >> 24) | ((((u32)arg0->f18) >> 8) & 0xFF00)) | ((((u32)arg0->f18) << 24) | ((((u32)arg0->f18) << 8) & 0xFF0000)))));
    pa = a;
    pb = b;
    count = SWV_SWAP32((u32)arg0->f10, (((((u32)arg0->f10) >> 24) | ((((u32)arg0->f10) >> 8) & 0xFF00)) | ((((u32)arg0->f10) << 24) | ((((u32)arg0->f10) << 8) & 0xFF0000))));
    for (i = 0; i < count; i++) {
        if (SWV_SWAP32(*pa, (((*pa >> 24) | ((*pa >> 8) & 0xFF00)) | ((*pa << 24) | ((*pa << 8) & 0xFF0000)))) != 0 && arg1 == SWV_SWAP32(*pb, (((*pb >> 24) | ((*pb >> 8) & 0xFF00)) | ((*pb << 24) | ((*pb << 8) & 0xFF0000))))) {
            if (!arg2) return (u8 *)arg0 + SWV_SWAP32(a[i], (((a[i] >> 24) | ((a[i] >> 8) & 0xFF00)) | ((a[i] << 24) | ((a[i] << 8) & 0xFF0000))));
            arg2 -= 1;
        }
        pa++;
        pb++;
    }
    return NULL;
}

void *GnuChunk_GetChild(Obj803EC830 *arg0, u32 arg1) {
    u32 x;
    u32 *p;
    u32 off;

    x = ((u32)arg0->f10);
    if (arg1 >= SWV_SWAP32(x, (((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000))))) {
        return NULL;
    }
    x = ((u32)arg0->f14);
    p = (u32 *) ((u8 *) arg0 + SWV_SWAP32(x, (((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000)))));
    x = p[arg1];
    off = x << 24;
    off = __rlwimi(off, x, 8, 8, 15);
    off = __rlwimi(off, x, 24, 16, 23);
    off |= x >> 24;
#ifdef TARGET_PC
    off = x; /* PC: the data is little-endian, no swap */
#endif
    if (off != 0) {
        return (u8 *) arg0 + off;
    }
    return NULL;
}

u32 GnuChunk_GetChildId(GnuMovie *arg0, u32 arg1) {
    u32 x;
    u32 *p;

    x = ((u32)arg0->f10);
    if (arg1 >= SWV_SWAP32(x, (((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000))))) {
        return 0;
    }
    x = arg0->f18;
    p = (u32 *) ((u8 *) arg0 + SWV_SWAP32(x, (((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000)))));
    x = p[arg1];
    return SWV_SWAP32(x, ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000)));
}

s32 *GnuChunk_GetNth(s32 *arg0, s32 arg1) {
    s32 *GnuChunk_Next(s32 *);

    while (arg0 != NULL) {
        if (*arg0 == SWV_FOURCC(0x454F4643)) {
            break;
        }
        if (arg1 == 0) {
            return arg0;
        }
        arg1--;
        arg0 = GnuChunk_Next(arg0);
    }
    return (long *) NULL;
}

s32 *GnuChunk_Next(s32 *arg0) {
    u32 y;
    u32 x;
    s32 *cur;

    if (arg0 == NULL) {
        return (long *) NULL;
    }
    x = arg0[2];
    y = arg0[1];
    cur = (s32 *) ((u32) (SWV_SWAP32(y, ((y << 24) | ((y << 8) & 0xFF0000) | ((y >> 8) & 0xFF00) | (y >> 24))) + (u8 *) ((u8 *) SWV_SWAP32(x, ((x << 24) | ((x << 8) & 0xFF0000) | ((x >> 8) & 0xFF00) | (x >> 24))) + (u32) arg0) + 0xF) & ~0xF);
    while (*cur != SWV_FOURCC(0x454F4643)) {
        if (cur[0] == 0 && (x = cur[1], SWV_SWAP32(x, ((x << 24) | ((x << 8) & 0xFF0000) | ((x >> 8) & 0xFF00) | (x >> 24))) == 0) && (x = cur[2], SWV_SWAP32(x, ((x << 24) | ((x << 8) & 0xFF0000) | ((x >> 8) & 0xFF00) | (x >> 24))) == 0)) {
            cur += 4;
        } else {
            return cur;
        }
    }
    return (long *) NULL;
}

s32 GnuChunk_CountChildren(s32 *arg0) {
    s32 *GnuChunk_Next(s32 *);
    s32 count;
    u32 x;
    u32 y;
    u32 len;
    u32 size;
    u8 *cur;
    u8 *end;

    count = 0;
    x = arg0[1];
    y = arg0[2];
    len = SWV_SWAP32(x, (x << 24) | ((x << 8) & 0xFF0000) | ((x >> 8) & 0xFF00) | (x >> 24));
    size = ((y << 8) & 0xFF0000) | (y << 24);
    size = (size & ~0xFF00) | ((y >> 8) & 0xFF00);
    size = (size & ~0xFF) | (y >> 24);
#ifdef TARGET_PC
    size = y; /* PC: the data is little-endian, no swap */
#endif
    cur = (u8 *) arg0 + size;
    end = (u8 *) (len + (u32) cur);
    while (cur != NULL && (u32) cur < (u32) end) {
        count++;
        cur = (u8 *) GnuChunk_Next((s32 *) cur);
    }
    return count;
}

/* .data 803EC788-803EC840 */
void IzTask_Kill();
void IzTask_Phase1Pre();
void IzTask_Phase1Post();
void IzTask_Phase2Post();
void IzTask_Phase3Pre();
void IzTask_Phase3Post();
void IzTask_Phase4Pre();
void IzTask_Phase4Post();
void IzTask_CanDelete();
void IzTask_Slot30();
void *GnuTexture_vtbl[14] = {
    0, 0, &GnuTexture_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &GnuTexture_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};
void *GnuMovie_vtbl[14] = {
    0, 0, &GnuMovie_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &GnuMovie_Phase2Pre, &IzTask_Phase2Post, &GnuMovie_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &GnuMovie_Kill
};
void *GnuVibration_vtbl[14] = {
    0, 0, &GnuVibration_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &GnuVibration_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};
void *lbl_803EC830[4] = {
    0, 0, &Obj803EC830_dtor, 0
};

/* .rodata 803B96E8-803B9748 */
extern const StrPool_803B96E8 GnuTextureStrings = { "Fail File Read", "Fail Melt\000\000\000\000\000\000\000" };
extern const StrPool_803B9708 GnuMovieStrings = { "Movie Full", "Vib Chunk not set", "VibStream", "movieId", "Frame", "Text\000\000\000\000\000\000" };

s32 *gGnuMovieHsl = 0;
s32 gGnuMovieGtpa = 0;
s32 gGnuVibration = 0;

u8 lbl_8056F4B0[8] = { 0, 0, 255, 255, 255, 255, 0, 0 };

} /* extern "C" */
