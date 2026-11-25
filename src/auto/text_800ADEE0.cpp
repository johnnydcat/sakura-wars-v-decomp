/* Functions from 0x800ADEE0 to 0x800AED0C, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/GnkTask.h"
#include "cls/GnuParts.h"
#include "cpp/GnkTask.hpp"
#include "cls/AbkBase.h"
typedef struct StrPool_803B9120 { char s0[14]; char sE[21]; char s23[20]; char s37[17]; } StrPool_803B9120;

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T_GnuEffectFile_RemoveParts_arg0: first parameter of GnuEffectFile_RemoveParts */
#define T_GnuEffectFile_RemoveParts_arg0_MEMBERS \
    u8 p0[0x50]; \
    struct T_GnuEffectFile_RemoveParts_var_r5 *f50;
typedef struct T_GnuEffectFile_RemoveParts_arg0 { T_GnuEffectFile_RemoveParts_arg0_MEMBERS } T_GnuEffectFile_RemoveParts_arg0;
/* GnuEffectFile: vtable GnuEffectFile_vtbl (auto/text_800ADEE0.c); ctor/dtor GnuEffectFile_ctor, GnuEffectFile_ctor2, GnuEffectFile_dtor; alloc size 0x164; base GnkTask */
typedef struct GnuEffectFile {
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
    s32 *f34;
    s32 f38;
    s32 f3C;
    struct T_GnuEffectFile_ctor_p2 *f40;
    struct T_GnuEffectFile_ctor_p2 *f44;
    struct T_GnuEffectFile_ctor_p2 *f48;
    s32 f4C;
    struct T_GnuEffectFile_Release_next *f50;
    u8 f54[0x110];
} GnuEffectFile;
/* T_GnuEffectParts_dtor_p: pointer type inferred from use (tinf): GnuEffectParts_dtor:p, GnuEffectParts_Play:owned, GnuEffectParts_Play:p, GnuEffectParts_Stop:owned, GnuEffectParts_Draw:p */
#define T_GnuEffectParts_dtor_p_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    f32 fA0; \
    s32 fA4;
typedef struct T_GnuEffectParts_dtor_p { T_GnuEffectParts_dtor_p_MEMBERS } T_GnuEffectParts_dtor_p;
/* T_GnuEffectParts_Draw_mgr: pointer type inferred from use (tinf): GnuEffectParts_Draw:mgr */
#define T_GnuEffectParts_Draw_mgr_MEMBERS \
    u8 p0[0x120]; \
    struct T_GnuEffectParts_Draw_mgr_f120 *f120;
typedef struct T_GnuEffectParts_Draw_mgr { T_GnuEffectParts_Draw_mgr_MEMBERS } T_GnuEffectParts_Draw_mgr;
/* T_GnuEffectParts_Draw_mgr_f120: pointer type inferred from use (tinf): pointee of T_GnuEffectParts_Draw_mgr.f120 */
#define T_GnuEffectParts_Draw_mgr_f120_MEMBERS \
    u8 p0[0x10]; \
    u32 f10;
typedef struct T_GnuEffectParts_Draw_mgr_f120 { T_GnuEffectParts_Draw_mgr_f120_MEMBERS } T_GnuEffectParts_Draw_mgr_f120;
/* T_GnuEffectFile_ctor_p2: pointer type inferred from use (tinf): GnuEffectFile_ctor:arg2, GnuEffectFile_ctor2:temp_r3, GnuEffectFile_ctor2:var_r4, GnuEffectFile_Release:p, GnuEffectFile_Phase2Pre:memory, GnuEffectFile_Phase2Pre:p */
#define T_GnuEffectFile_ctor_p2_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8; \
    u8 pC[0x3C]; \
    void *f48; \
    s32 f4C;
typedef struct T_GnuEffectFile_ctor_p2 { T_GnuEffectFile_ctor_p2_MEMBERS } T_GnuEffectFile_ctor_p2;
/* T_GnuEffectFile_Release_next: pointer type inferred from use (tinf): GnuEffectFile_Release:next, GnuEffectFile_Release:node, GnuEffectFile_CreateParts:entry */
#define T_GnuEffectFile_Release_next_MEMBERS \
    void *f0; \
    s32 f4; \
    T_GnuEffectFile_Release_next *f8;
typedef struct T_GnuEffectFile_Release_next { T_GnuEffectFile_Release_next_MEMBERS } T_GnuEffectFile_Release_next;
/* T_GnuEffectFile_RemoveParts_var_r5: pointer type inferred from use (tinf): GnuEffectFile_RemoveParts:var_r5, GnuEffectFile_RemoveParts:var_r6 */
#define T_GnuEffectFile_RemoveParts_var_r5_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    T_GnuEffectFile_RemoveParts_var_r5 *f8;
typedef struct T_GnuEffectFile_RemoveParts_var_r5 { T_GnuEffectFile_RemoveParts_var_r5_MEMBERS } T_GnuEffectFile_RemoveParts_var_r5;
/* pointee structs (pointer analysis, s58) */
typedef struct T_GnuEffectFile_DetachParts_temp_r3 T_GnuEffectFile_DetachParts_temp_r3;
typedef struct T_GnuEffectParts_ctor_arg1 T_GnuEffectParts_ctor_arg1;
#define T_GnuEffectFile_DetachParts_temp_r3_MEMBERS \
    u8 p0[0x110]; \
    s32 f110;
struct T_GnuEffectFile_DetachParts_temp_r3 { T_GnuEffectFile_DetachParts_temp_r3_MEMBERS };
#define T_GnuEffectParts_ctor_arg1_MEMBERS \
    u8 p0[0x34]; \
    s32 f34;
struct T_GnuEffectParts_ctor_arg1 { T_GnuEffectParts_ctor_arg1_MEMBERS };
extern const StrPool_803B9120 GnuEffectFileStrings;
extern void *GnuEffectFile_vtbl[];
extern void *GnuEffectParts_vtbl[];

typedef struct Vec4B111C { f32 x, y, z, w; } Vec4B111C;

M2C_UNK IzHeap_Free(s32, s32, s32);

typedef struct Transform7230 {
u8 pad[0x44];
f32 matrix[12];
u8 pad74[0x28];
f32 position[4];
f32 pivot[4];
f32 scale[4];
s32 rotation[3];
} Transform7230;

extern T_lbl_8043B210 gGnkSequenceParam;

void GnuEffectFile_RemoveParts(T_GnuEffectFile_RemoveParts_arg0 *, u32);
M2C_UNK GnkDelete(void *);

void *GnkTask_New(s32);

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

struct DelObj4 {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_DelObj4; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj4, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj4();
#endif
};

M2C_UNK GnkTagErrorf(s32, void *, ...);

M2C_UNK GnkMainHeapFree(s32, s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

M2C_UNK IzMemCopy(s32,s32,s32);

void * GnuChunk_Find(u32 *arg0, u32 arg1);

void * GnuChunkDecoder_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 GnuChunkDecoder_GetBuffer(void *arg0);

s32 GnuChunk_IsCompressed(void *arg0);

void OSSleepTicks(u64);

void *GnkNew(s32);

M2C_UNK GnuParts_dtor(void *, s32);
extern u8 DivCg_vtbl[];

void *GnuEffectParts_ctor(GnuEffectParts *arg0,s32 arg1,s32 arg2,s32 arg3) {
M2C_UNK GnuParts_ctor(void *);
void GnuEffectParts_Play(GnuEffectParts *,s32);

f32 y,x;
GnuParts_ctor(arg0);
x=1.0f; y=0.0f;
arg0->f10=GnuEffectParts_vtbl;
arg0->f110= (void *)(arg1);
arg0->f114=x;
arg0->f118=y;
arg0->f11C=0x8000;
if(arg3) arg0->f11C|=0x2000;
arg0->f120=0;
arg0->f124=0;
GnuEffectParts_Play(arg0,arg2);
return arg0;
}

void *GnuEffectParts_dtor(GnuEffectParts *arg0,s32 arg1) {

DelObj4 *p;
if(arg0) {
p=((DelObj4 *)arg0->f120);
arg0->f10=GnuEffectParts_vtbl;
if(p) {SWV_VDELETE(p); arg0->f120=0;}
if(arg0->f110) GnuEffectFile_RemoveParts((T_GnuEffectFile_RemoveParts_arg0 *)arg0->f110,(u32)arg0);
GnuParts_dtor(arg0,0);
if(arg1>0) GnkDelete(arg0);
}
return arg0;
}
void GnuEffectParts_Play(GnuEffectParts *arg0,s32 arg1) {
#ifdef TARGET_PC
void *AbkPlayer_ctor(AbkPlayer *, f32);
#else
void *AbkPlayer_ctor(f32);
#endif
M2C_UNK AbkPlayer_Start(void *,s32,s32,M2C_UNK,M2C_UNK,M2C_UNK);
void *AbkNew(M2C_UNK);
DelObj4 *owned=((DelObj4 *)arg0->f120);
AbkPlayer *p;
T_GnuEffectParts_ctor_arg1 *self;
if(owned) {SWV_VDELETE(owned);arg0->f120=NULL;}
p=(AbkPlayer *)(AbkNew(0xD0));
#ifdef TARGET_PC
if(p) p=(AbkPlayer *)(AbkPlayer_ctor(p,1.0f)); /* r3 = AbkNew result */
#else
if(p) p=(AbkPlayer *)(AbkPlayer_ctor(1.0f));
#endif
arg0->f120=p;
arg0->f124=arg1;
p->fA4=1;
self = (T_GnuEffectParts_ctor_arg1 *)arg0->f110;
AbkPlayer_Start(arg0->f120,self->f34,arg0->f124,0,0,0);
}
void GnuEffectParts_Stop(GnuEffectParts *arg0) {
    DelObj4 *owned = ((DelObj4 *)arg0->f120);

    if (owned != NULL) {
        SWV_VDELETE(owned);
        arg0->f120 = NULL;
    }
    arg0->f124 = -1;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct T800AE144_lbl_805709A0 {
    u8 p0[0x24];
    s32 f24;
    s32 f28;
} T800AE144_lbl_805709A0;
void GnuEffectParts_Draw(GnuEffectParts *arg0) {
M2C_UNK IzMtx_Identity(void *);
void fn_800B3CA0(void*,s32,s32,void*,void*);
M2C_UNK HyEnv_PushMatrix(void*);
M2C_UNK HyEnv_PopMatrix(void*);
M2C_UNK HyEnv_SetMatrix(void*,void*);
M2C_UNK HyEnv_CommitAttr(void*);
M2C_UNK HyAttr_SetFlags(void*,s32,s32);
M2C_UNK AbkPlayer_Calc(s32,f32);
M2C_UNK AbkPlayer_Draw(s32);
M2C_UNK AbkPlayer_Update(s32);
s32 AbkPlayer_IsFinished(s32);
extern T800AE144_lbl_805709A0 *gHyCurrentEnv;
u8 result[0x30],matrix[0x30];
f32 base;
Vec4B111C color;
f32 sa,sg,sb,sr;
s32 enabled;
u32 flags,c;
T_GnuEffectParts_Draw_mgr *mgr; T_GnuEffectParts_dtor_p *p;
p=(T_GnuEffectParts_dtor_p *)arg0->f120;
if(p) {
c=arg0->f84;
if(c==0xFFFFFFFF) {
p->f90=0;
p->fA0=1.0f;
p->f94=1.0f;
p->f98=1.0f;
p->f9C=1.0f;
} else {
color.w=0.003921568859368563f*((s32)(c>>24)-255);color.z=0.003921568859368563f*((s32)((c>>16)&255)-255);color.y=0.003921568859368563f*((s32)((c>>8)&255)-255);color.x=0.003921568859368563f*((s32)(c&255)-255);p->f90=1;
sa=1.0f+color.w;p->fA0=sa;sb=1.0f+color.x;p->f94=sb;sg=1.0f+color.y;p->f98=sg;sr=1.0f+color.z;p->f9C=sr;
}
IzMtx_Identity(matrix);
fn_800B3CA0(result,gHyCurrentEnv->f28,gHyCurrentEnv->f24,matrix,&arg0->f14);
mgr=(T_GnuEffectParts_Draw_mgr *)gHyCurrentEnv;
HyEnv_PushMatrix(mgr);
flags=mgr->f120->f10;
HyEnv_CommitAttr(mgr);
HyAttr_SetFlags(mgr->f120,-1,8);
HyEnv_SetMatrix(mgr,result);
enabled=(mgr->f120->f10>>11)&1;
if(enabled) { HyEnv_CommitAttr(mgr); HyAttr_SetFlags(mgr->f120,-0x801,0); }
AbkPlayer_Calc((s32)arg0->f120,arg0->f114*((f32)(u32)gGnkSequenceParam.f0*gGnkSequenceParam.f44));
AbkPlayer_Draw((s32)arg0->f120);
AbkPlayer_Update((s32)arg0->f120);
if(enabled) { HyEnv_CommitAttr(mgr); HyAttr_SetFlags(mgr->f120,-1,0x800); }
if(AbkPlayer_IsFinished((s32)arg0->f120)) {
if(arg0->f11C&0x4000) GnuEffectParts_Play(arg0,arg0->f124);
else arg0->f11C&=0x7FFF;
}
HyEnv_CommitAttr(mgr);
HyAttr_SetFlags(mgr->f120,0,flags);
arg0->f118=0.0f;
HyEnv_PopMatrix(mgr);
}
}
#pragma global_optimizer reset

void *GnuEffectFile_ctor(GnuEffectFile *arg0, s32 arg1, u32 *arg2, u32 *arg3) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    void GnuEffectFile_Clear(GnuEffectFile *);
    M2C_UNK GnuParts_ctor(void *);

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = GnuEffectFile_vtbl;
    GnuParts_ctor(arg0->f54);
    GnuEffectFile_Clear(arg0);
    arg0->f38 = (s32)(arg2);
    arg0->f3C = (s32)(arg3);
    if (arg2 == NULL || arg3 == NULL || *arg2 != SWV_FOURCC(0x41424441) || *arg3 != SWV_FOURCC(0x41425253)) {
        GnkTagErrorf((s32) arg0, (void *)GnuEffectFileStrings.s0);
        arg0->f4 |= 0x40000000;
        return arg0;
    }
    arg0->f4 |= 0x80000000;
    return arg0;
}

void *GnuEffectFile_ctor2(GnuEffectFile *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    void *GnkTask_New(s32);
    void GnuEffectFile_Clear(GnuEffectFile *);
    void *GnuFile_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
    M2C_UNK GnuParts_ctor(void *);

    T_GnuEffectFile_ctor_p2 *temp_r3;
    T_GnuEffectFile_ctor_p2 *var_r4;

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = GnuEffectFile_vtbl;
    GnuParts_ctor((u8 *)&arg0->f54);
    GnuEffectFile_Clear(arg0);
    temp_r3 = (T_GnuEffectFile_ctor_p2 *)GnkTask_New(0x168);
    var_r4 = temp_r3;
    if (temp_r3 != NULL) {
        var_r4 = (T_GnuEffectFile_ctor_p2 *)GnuFile_ctor(temp_r3, (long)arg0, arg2, arg3, arg4, (long)0, (long)0);
    }
    arg0->f48 = var_r4;
    arg0->f4 |= 0x80000000;
    return arg0;
}

void *GnuEffectFile_dtor(GnuEffectFile *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    void GnuEffectFile_Release(GnuEffectFile *);
    M2C_UNK GnuParts_dtor(void *, s32);

    if (arg0 != NULL) {
        arg0->f10 = GnuEffectFile_vtbl;
        GnuEffectFile_Release(arg0);
        GnuParts_dtor((u8 *)&arg0->f54, -1);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void GnuEffectFile_Clear(GnuEffectFile *arg0) {
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f44 = 0;
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f50 = 0;
}

s32 AbkData_IsResourceReady(s32 *,s32,s32);
void GnuEffectFile_DetachParts(GnuEffectFile *,void **);
void GnuEffectFile_Release(GnuEffectFile *arg0) {
T_GnuEffectFile_Release_next *node;
T_GnuEffectFile_Release_next *next;
GnkTaskV *p;
DelObj4 *obj;
if(arg0->f4C==7) {
while(!AbkData_IsResourceReady(arg0->f34,arg0->f3C,0))
OSSleepTicks((s64)5 * ((*(u32 *)0x800000F8 / 4) / 1000));
}
p=(GnkTaskV *)arg0->f48;
if(p) {p->m800074F8(); arg0->f48=0;}
p=(GnkTaskV *)arg0->f40;
if(p) {p->m800074F8(); arg0->f40=0;}
p=(GnkTaskV *)arg0->f44;
if(p) {p->m800074F8(); arg0->f44=0;}
node=arg0->f50;
while(node) {
next=node->f8;
GnuEffectFile_DetachParts(arg0,(void **)node);
GnkDelete(node);
node=next;
}
obj=(DelObj4 *)arg0->f34;
arg0->f50=0;
if(obj) {SWV_VDELETE(obj); arg0->f34=0;}
if(arg0->f4&0x4000) {
GnkMainHeapFree(arg0->f38,0);
arg0->f38=0;
arg0->f4&=~0x4000;
}
}

void GnuEffectFile_DetachParts(GnuEffectFile *arg0, void **arg1) {
    T_GnuEffectFile_DetachParts_temp_r3 *temp_r3;

    temp_r3 = (T_GnuEffectFile_DetachParts_temp_r3 *)(*arg1);
    if (temp_r3 != NULL) {
        temp_r3->f110 = 0;
    }
}

s32 GnuEffectFile_SetupAbkData(GnuEffectFile *arg0, u32 *arg1, u32 *arg2) {

    void *AbkNew(s32);
    s32 *AbkData_ctor(void *, u32 *);
    s32 AbkLoadResource(s32 *, u32 *, s32);
    s32 AbkData_IsResourceReady(s32 *, s32, s32);
    s32 *obj;

    if (*arg1 != SWV_FOURCC(0x41424441) || *arg2 != SWV_FOURCC(0x41425253)) {
        GnkTagErrorf((s32)arg0, (void *)(GnuEffectFileStrings.sE));
        return 0;
    }
    obj = (s32 *)AbkNew(0x3C);
    if (obj != 0) {
        obj = AbkData_ctor(obj, arg1);
    }
    arg0->f34 = obj;
    AbkLoadResource(obj, arg2, 0);
    if (AbkData_IsResourceReady(arg0->f34, (s32)arg2, 0) == 0) {
        return 0;
    }
    return 1;
}

#pragma push

void GnuEffectFile_Phase2Pre(GnuEffectFile *arg0) {

 s32 GnkMainHeapAlloc(s32,s32);
 T_GnuEffectFile_ctor_p2 *p; u32 flags,a,b,size; s32 memory;
 if(arg0->f4&0x20000000)return;
 switch(arg0->f4C) {
 case -1:
 error:
 arg0->f4C=-1; GnuEffectFile_Release(arg0);
 arg0->f4=(arg0->f4&0x7FFFFFFF)|0x40000000;
 arg0->f18|=0x0EF08000;
 return;
 case 0:
 p=arg0->f48;
 if(!p)goto stage2;
 flags=p->f4;
 if(flags&0x80000000)break;
 if((flags&0x40000000)||!(flags&0x20000000))goto error;
 arg0->f4C++;
 case 1:
 p=arg0->f48;
 arg0->f38= (s32)(((void*(*)(void*,u32,s32))GnuChunk_Find)(p->f48,0x41424441,p->f4C));
 p=arg0->f48;
 arg0->f3C= (s32)(((void*(*)(void*,u32,s32))GnuChunk_Find)(p->f48,0x41425253,p->f4C));
 if(!(void *)arg0->f38||!(void *)arg0->f3C) {GnkTagErrorf((s32)arg0,(char *)GnuEffectFileStrings.s23);goto error;}
 arg0->f4C++;
 case 2:
 stage2:
 arg0->f4C=2;
 if(!GnuChunk_IsCompressed((void *)arg0->f38))goto stage4;
 p=(T_GnuEffectFile_ctor_p2 *)GnkTask_New(0x58);
 if(p)p=(T_GnuEffectFile_ctor_p2 *)GnuChunkDecoder_ctor(p,(s32)arg0,arg0->f38,0,0);
 arg0->f40=p;arg0->f4C++;
 case 3:
 p=arg0->f40;flags=p->f4;
 if(flags&0x80000000)break;
 if((flags&0x40000000)||!(flags&0x20000000)){GnkTagErrorf((s32)arg0,(char *)GnuEffectFileStrings.s37);goto error;}
 arg0->f38=GnuChunkDecoder_GetBuffer(p);arg0->f4C++;
 case 4:
 stage4:
 arg0->f4C=4;
 if(!GnuChunk_IsCompressed((void *)arg0->f3C))goto stage6;
 p=(T_GnuEffectFile_ctor_p2 *)GnkTask_New(0x58);
 if(p)p=(T_GnuEffectFile_ctor_p2 *)GnuChunkDecoder_ctor(p,(s32)arg0,arg0->f3C,0,0);
 arg0->f44=p;arg0->f4C++;
 case 5:
 p=arg0->f44;flags=p->f4;
 if(flags&0x80000000)break;
 if((flags&0x40000000)||!(flags&0x20000000)){GnkTagErrorf((s32)arg0,(char *)GnuEffectFileStrings.s37);goto error;}
 arg0->f3C=GnuChunkDecoder_GetBuffer(p);arg0->f4C++;
 case 6:
 stage6:
 arg0->f4C=6;
 p=(T_GnuEffectFile_ctor_p2 *)arg0->f38;a=p->f4;b=p->f8;
 size=SWV_SWAP32(a, (((a>>24)|((a>>8)&0xFF00))|((a<<24)|((a<<8)&0xFF0000))))+SWV_SWAP32(b, (((b>>24)|((b>>8)&0xFF00))|((b<<24)|((b<<8)&0xFF0000))));
 memory=GnkMainHeapAlloc(size,0);
 ((M2C_UNK(*)(s32,s32,s32))IzMemCopy)(memory,arg0->f38,size);
 arg0->f38=memory;
 GnuEffectFile_SetupAbkData(arg0,(u32*)memory,(u32 *)arg0->f3C);
 arg0->f4C++;break;
 case 7:
 if(!AbkData_IsResourceReady(arg0->f34,arg0->f3C,0))break;
 arg0->f4|=0x4000;
 p=arg0->f48;if(p){
((GnkTaskV*)p)->m800074F8();
arg0->f48=0;}
p=arg0->f40;if(p){
((GnkTaskV*)p)->m800074F8();
arg0->f40=0;}
p=arg0->f44;if(p){
((GnkTaskV*)p)->m800074F8();
arg0->f44=0;}
 arg0->f4C++;
 arg0->f4=(arg0->f4&0x7FFFFFFF)|0x20000000;
 }
 if(arg0->f4&0x20000000)return;
}
#pragma pop

void GnuEffectFile_Phase3Pre(GnuEffectFile *arg0) {
    M2C_UNK GnuParts_DrawRoot(s32);
    GnuParts_DrawRoot((s32)arg0->f54);
}

void *GnuEffectFile_CreateParts(GnuEffectFile *arg0, s32 arg1, s32 arg2) {
    void *GnkNew(M2C_UNK);
    void *GnuEffectParts_ctor(GnuEffectParts *arg0,s32 arg1,s32 arg2,s32 arg3);
    void GnuParts_SetParent(void *, void *);
    T_GnuEffectFile_Release_next *entry;
    void *obj;

    arg0->f4 |= 0x8000;
    if ((s32)arg0->f4 & 0x20000000) {
        obj = GnkNew(0x128);
        if (obj != NULL) {
            obj = GnuEffectParts_ctor((GnuEffectParts *)obj, (long)arg0, arg1, arg2);
        }
        entry = (T_GnuEffectFile_Release_next *)GnkNew(0xC);
        entry->f0 = obj;
        entry->f4 = arg2;
        entry->f8 = arg0->f50;
        arg0->f50 = entry;
        GnuParts_SetParent(obj, (u8 *)&arg0->f54);
        return obj;
    }
    return NULL;
}

void GnuEffectFile_RemoveParts(T_GnuEffectFile_RemoveParts_arg0 *arg0, u32 arg1) {
    M2C_UNK GnkDelete(void *);
    T_GnuEffectFile_RemoveParts_var_r5 *node;
    T_GnuEffectFile_RemoveParts_var_r5 *var_r6;

    node = arg0->f50;
    var_r6 = (T_GnuEffectFile_RemoveParts_var_r5 *)NULL;
    while (node != NULL) {
        if (node->f0 == arg1) {
            if (var_r6 == NULL) {
                arg0->f50 = node->f8;
                GnkDelete(node);
                return;
            }
            var_r6->f8 = node->f8;
            GnkDelete(node);
            return;
        }
        var_r6 = node;
        node = node->f8;
    }
}

void * GnuFile_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

M2C_UNK GnuGtpa_Init(void *arg0, void *arg1);

void fn_800B3CA0(void *arg0,s32 arg1,s32 arg2,void *arg3,void *arg4);

M2C_UNK GnuParts_ctor(void *arg0);

void GnuParts_SetParent(void *arg0, void *arg1);

M2C_UNK GnuParts_DrawRoot(s32 arg0);

void GnuParts_CalcMatrix(Transform7230 *arg0);

void GnuParts_GetNodeMatrix(void *arg0, void *arg1);

s32 GnuParts_GetNodeIndex(void);

extern u8 GnuMovie_vtbl[];

/* .data 803EC258-803EC2B0 */
void IzTask_Kill();
void IzTask_Phase1Pre();
void IzTask_Phase1Post();
void IzTask_Phase2Post();
void IzTask_Phase3Post();
void IzTask_Phase4Pre();
void IzTask_Phase4Post();
void IzTask_CanDelete();
void IzTask_Slot30();
void *GnuEffectFile_vtbl[14] = {
    0, 0, &GnuEffectFile_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &GnuEffectFile_Phase2Pre, &IzTask_Phase2Post, &GnuEffectFile_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};
void *GnuEffectParts_vtbl[8] = {
    0, 0, &GnuEffectParts_dtor, &GnuEffectParts_Draw,
    &GnuParts_GetNodeMatrix, &GnuParts_GetNodeIndex, &GnuParts_CalcMatrix, 0
};

/* .rodata 803B9120-803B9168 */
extern const StrPool_803B9120 GnuEffectFileStrings = { "illigal chunk", "effect chunk illigal", "illigal effect file", "Fail Melt\000\000\000\000\000\000\000" };

} /* extern "C" */
