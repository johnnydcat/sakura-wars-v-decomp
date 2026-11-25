/* Functions from 0x800CC838 to 0x800CD074, a part of text_800CA060.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/GnkTask.h"
#include "cls/SysExplanation.h"
#include "cpp/GnkTask.hpp"
#include "cls/HyBase.h"
#include "cls/GnuFile.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S800CCE88_mgr: pointer type inferred from use (tinf): SysExplanation_Phase3Pre:mgr */
#define S800CCE88_mgr_MEMBERS \
    u8 p0[0x120]; \
    struct S800CCE88_state *f120;
typedef struct S800CCE88_mgr { S800CCE88_mgr_MEMBERS } S800CCE88_mgr;
/* S800CCE88_state: pointer type inferred from use (tinf): SysExplanation_Phase3Pre:state */
#define S800CCE88_state_MEMBERS \
    u8 p0[0x42]; \
    u16 f42; \
    u8 p44[0x9]; \
    u8 f4D;
typedef struct S800CCE88_state { S800CCE88_state_MEMBERS } S800CCE88_state;
/* pointee structs (pointer analysis, s58) */
typedef struct T_800CC838_1 T_800CC838_1;
#define T_800CC838_1_MEMBERS \
    u8 p0[0x50]; \
    u64 f50;
struct T_800CC838_1 { T_800CC838_1_MEMBERS };
extern const char lbl_803B9CD8[];
extern const char lbl_803B9CE8[];
extern const char lbl_803B9CFC[];
extern const char lbl_803B9D10[];
extern const char lbl_803B9D28[];
extern const char lbl_803B9D48[];
extern const char lbl_803B9D60[];
extern const char lbl_803B9D78[];
extern const char lbl_803B9D88[];
extern const char lbl_803B9DA0[];
extern const char lbl_803B9DB8[];
extern const char lbl_803B9DCC[];
extern const char lbl_803B9DE0[];
extern const char lbl_803B9DF8[];
extern const char lbl_803B9E10[];
extern const char lbl_803B9E24[];
/* 0x803ECB90..0x803ECBC0: what this file's .data starts with in the game (objects the code here only declares) */

extern s32 lbl_803ECCD8[14];

M2C_UNK GnkEnvPush();
M2C_UNK GnkEnvSelectLast();
M2C_UNK GnkEnvPop();

M2C_UNK IzHeap_Free(s32, s32, s32);

typedef struct QuadVertex { f32 x, y, z, u, v; u32 color; } QuadVertex;

static inline void QuadVertex_Set(QuadVertex *p, f32 x, f32 y, f32 z, f32 u, f32 v, u32 color) {
 p->x=x; p->y=y; p->z=z; p->u=u; p->v=v; p->color=color;
}

extern T_lbl_8043B210 gGnkSequenceParam;

#ifdef TARGET_PC
M2C_UNK IzMtx_Identity(void *);
#else
M2C_UNK IzMtx_Identity();
#endif

M2C_UNK GnkTagErrorf(s32, void *, ...);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

void OSSleepTicks(u64);
s32 HyTexture_IsReady(void *);

void *HyTexture_ctor(void *, s32, s32);
void *GnkNew(s32);

extern u8 DivCg_vtbl[];

void * GnuFile_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

M2C_UNK GnuGtpa_Init(void *arg0, void *arg1);

M2C_UNK HyEnv_GetMatrix(void *);

extern u8 GnuMovie_vtbl[];

extern u8 lbl_803B9758[];

extern u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

extern void IzTask_Phase1Post();

extern void IzTask_Phase2Post();

extern void IzTask_Phase3Post();

extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void IzTask_Kill();

void *IzFile_ctor(void *, const char *, s32, s32);
s32 IzFile_IsError(void *);
void IzFile_Open(void *);
void IzFile_Read(void *, s32, s32, s32);
s32 IzFile_GetSize(void *);

extern void IzTask_Phase1Pre();

extern void IzTask_Phase4Pre();

s32 lbl_803ECCD8[14] = { (s32)&lbl_803B9CD8, (s32)&lbl_803B9CE8, (s32)&lbl_803B9CFC, (s32)&lbl_803B9D10, (s32)&lbl_803B9D28, (s32)&lbl_803B9D48, (s32)&lbl_803B9D60, (s32)&lbl_803B9D78, (s32)&lbl_803B9D88, (s32)&lbl_803B9DA0, (s32)&lbl_803B9DB8, (s32)&lbl_803B9DCC, (s32)&lbl_803B9DE0, (s32)&lbl_803B9DF8 };

void *SysExplanation_ctor(SysExplanation *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    void SysExplanation_InitMembers(SysExplanation *);
    extern M2C_UNK SysExplanation_vtbl[14];

    GnkTask_ctor2(arg0, arg1);
    arg0->f38 = arg2;
    arg0->f10 = SysExplanation_vtbl;
    SysExplanation_InitMembers(arg0);
    arg0->f4 |= 0x80000000;
    return arg0;
}

void *SysExplanation_dtor(SysExplanation *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    void SysExplanation_Release(SysExplanation *, void *);
    extern M2C_UNK SysExplanation_vtbl[14];

    if (arg0 != NULL) {
        arg0->f10 = SysExplanation_vtbl;
        SysExplanation_Release(arg0, SysExplanation_vtbl);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void SysExplanation_InitMembers(SysExplanation *arg0) {
    arg0->f34 = 0;
    arg0->f3C = 0;
    arg0->f48 = 0;
    arg0->f78 = 0;
    arg0->f7C = 0;
    arg0->f80 = 0;
    arg0->f84 = 0;
    arg0->f4C = 0;
    arg0->f50 = 0;
    arg0->f54 = 0;
    arg0->f58 = 0;
    arg0->f5C = 0;
    arg0->f60 = 0;
    arg0->f64 = 0;
    arg0->f68 = 0;
    arg0->f6C = 0;
    arg0->f70 = 0;
    arg0->f74 = 0;
    arg0->f40 = 0;
    arg0->f44 = 0;
}

void SysExplanation_Release(SysExplanation *arg0, void *unused) {
SysExplanation *p;
s32 i;
SysExplanation *q;
s32 j;
GnkTaskV *obj;
for(i=0,p=(SysExplanation *)((u8*)arg0);i<11;i++,p = (SysExplanation *)&p->f4) {
obj=p->f4C;
if(obj) { SWV_VDELETE(obj); p->f4C=0; }
}
for(j=0,q=(SysExplanation *)((u8*)arg0);j<2;j++,q = (SysExplanation *)&q->f4) {
obj=q->f40;
if(obj) { SWV_VDELETE(obj); q->f40=0; }
}
obj=arg0->f48;
if(obj) { SWV_VDELETE(obj); arg0->f48=0; }
obj=arg0->f78;
if(obj) { SWV_VDELETE(obj); arg0->f78=0; }
if(arg0->f80) {
while(!HyTexture_IsReady(arg0->f80))
OSSleepTicks((s64)5*((*(u32*)0x800000F8/4)/1000));
((GnkTaskV *)arg0->f80)->m803ABC68();
arg0->f80=0;
}
if(arg0->f3C) {
arg0->f3C->m800074F8(); arg0->f3C=0;
}
if(arg0->f7C) {
arg0->f7C->m800074F8(); arg0->f7C=0;
}
arg0->f4&=0xFFFF0000;
}

void SysExplanation_Phase2Pre(SysExplanation *arg0) {
extern T_800CC838_1 *gGnkPads[4];
GnkTaskV *p; u32 flags; f32 dt;
void *GnkTask_New(s32); void *GnkNew(s32);
void *HyTexture_ctor(void*,s32,s32);
M2C_UNK SysRequestAdvSE(s32,s32,s32);
switch(arg0->f34) {
case -1:
failed:
arg0->f34=-1;
#ifdef TARGET_PC
((void (*)(void*, void *))SysExplanation_Release)(arg0, 0); /* PC: unused by the callee (i386: every declared argument is a stack slot) */
#else
((void (*)(void*))SysExplanation_Release)(arg0);
#endif
arg0->f4=(arg0->f4&0x7FFFFFFF)|0x40000000;
arg0->f18|=0x0EF08000;
break;
case 0:
if((u32)(arg0->f38-4)<=2 || arg0->f38==13) SysRequestAdvSE(1,0,0);
if(arg0->f7C) {
arg0->f7C->m800074F8();
arg0->f7C=0;
}
p=(GnkTaskV *)GnkTask_New(0x168);
if(p) p=(GnkTaskV *)GnuFile_ctor(p,(s32)arg0,(s32)lbl_803B9E10,lbl_803ECCD8[arg0->f38],1,0,0);
arg0->f7C=p;
arg0->f34++;
case 1:
flags=arg0->f7C->f4;
if(flags&0x80000000) break;
if(!(flags&0x20000000) || (flags&0x40000000)) {
GnkTagErrorf((s32)arg0,(void *)lbl_803B9E24); goto failed;
}
arg0->f34++;
case 2:
p=(GnkTaskV *)arg0->f80;
if(!p) {
p=(GnkTaskV *)GnkNew(0x48);
if(p) { GnuFile *file=(GnuFile *)arg0->f7C; p=(GnkTaskV *)(HyTexture_ctor(p,file->f48,0)); }
arg0->f80=(HyTexture *)p;
break;
}
if(!HyTexture_IsReady(p)) break;
arg0->f34++;
arg0->f4|=0x8000;
case 10:
arg0->f88=30.0f;
arg0->f84=0;
arg0->f34=11;
case 11:
dt=(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
if(arg0->f88>0.0f) {
arg0->f88-=dt;
arg0->f84=(s32)(255.899994f*(1.0f-arg0->f88/30.0f)); break;
}
arg0->f84=255;
case 20:
arg0->f34=20;
if(!(gGnkPads[0]->f50&0x200020)) break;
case 30:
arg0->f34=30;
if((u32)(arg0->f38-4)<=2 || arg0->f38==13) SysRequestAdvSE(2,0,0);
arg0->f88=30.0f;
arg0->f84=255;
arg0->f34++;
case 31:
dt=(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
if(arg0->f88>0.0f) {
arg0->f88-=dt;
arg0->f84=(s32)(255.899994f*(arg0->f88/30.0f)); break;
}
arg0->f84=0;
case 40:
arg0->f34=40;
#ifdef TARGET_PC
((void (*)(void*, void *))SysExplanation_Release)(arg0, 0); /* PC: unused by the callee (i386: every declared argument is a stack slot) */
#else
((void (*)(void*))SysExplanation_Release)(arg0);
#endif
arg0->f4=(arg0->f4&0x7FFFFFFF)|0x20000000;
arg0->f18|=0x0EF08000;
break;
}
}
void SysExplanation_Phase3Pre(SysExplanation *arg0);
s32 SysExplanation_vtbl[14] = { 0x0, 0x0, (s32)SysExplanation_dtor, (s32)IzTask_Phase1Pre, (s32)IzTask_Phase1Post, (s32)SysExplanation_Phase2Pre, (s32)IzTask_Phase2Post, (s32)SysExplanation_Phase3Pre, (s32)IzTask_Phase3Post, (s32)IzTask_Phase4Pre, (s32)IzTask_Phase4Post, (s32)IzTask_CanDelete, (s32)IzTask_Slot30, (s32)IzTask_Kill };

void SysExplanation_Phase3Pre(SysExplanation *arg0) {
M2C_UNK GnkEnvPush(); M2C_UNK GnkEnvSelectLast(); M2C_UNK GnkEnvPop();
M2C_UNK HyEnv_PushMatrix(void *); M2C_UNK HyEnv_PushAttr(void *); M2C_UNK HyEnv_CommitAttr(void *);
M2C_UNK HyAttr_SetFlags(void *,s32,s32);
#ifdef TARGET_PC
M2C_UNK HyEnv_GetMatrix(void *); M2C_UNK IzMtx_Identity(void *);
#else
M2C_UNK HyEnv_GetMatrix(void *); M2C_UNK IzMtx_Identity();
#endif
M2C_UNK HyEnv_SetDrawTextureIndexed(void *,s32,s32);
M2C_UNK HyDrawTexStripProj(void *,s32,s32);
M2C_UNK HyEnv_PopAttr(void *); M2C_UNK HyEnv_PopMatrix(void *);
extern S800CCE88_mgr *gHyCurrentEnv;
QuadVertex v[4];
S800CCE88_mgr *mgr;
u64 saved;
if(arg0->f4&0x8000) {
GnkEnvPush(); GnkEnvSelectLast();
mgr=gHyCurrentEnv;
HyEnv_PushMatrix(mgr); HyEnv_PushAttr(mgr);
saved=mgr->f120->f42;
HyEnv_CommitAttr(mgr);
mgr->f120->f42=0xFFFF;
HyEnv_CommitAttr(mgr);
HyAttr_SetFlags(mgr->f120,-1,0x800);
#ifdef TARGET_PC
IzMtx_Identity((void *)HyEnv_GetMatrix(gHyCurrentEnv)); /* PC: r3 = HyEnv_GetMatrix result per asm */
#else
HyEnv_GetMatrix(gHyCurrentEnv); IzMtx_Identity();
#endif
HyEnv_SetDrawTextureIndexed(mgr,(s32)arg0->f80,0);
HyEnv_CommitAttr(mgr);
mgr->f120->f4D=(mgr->f120->f4D&0xF8)|1;
QuadVertex_Set(&v[0],0.0f,0.0f,0.0f,0.0f,0.0f,((u32)arg0->f84<<24)|0xFF0000|0xFFFF);
QuadVertex_Set(&v[1],0.0f,480.0f,0.0f,0.0f,1.0f,((u32)arg0->f84<<24)|0xFF0000|0xFFFF);
QuadVertex_Set(&v[2],640.0f,0.0f,0.0f,1.0f,0.0f,((u32)arg0->f84<<24)|0xFF0000|0xFFFF);
QuadVertex_Set(&v[3],640.0f,480.0f,0.0f,1.0f,1.0f,((u32)arg0->f84<<24)|0xFF0000|0xFFFF);
HyDrawTexStripProj(v,4,1);
HyEnv_CommitAttr(mgr);
mgr->f120->f42=saved & 0xFFFFULL;
HyEnv_PopAttr(mgr); HyEnv_PopMatrix(mgr); GnkEnvPop();
}
}

#ifdef TARGET_PC
void * SysEyecatch_Create(s32 arg0) {
#else
void SysEyecatch_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK SysEyecatch_ctor(void *, s32);
    void *obj;

    obj = GnkTask_New(0x9C);
    if (obj != NULL) {
        SysEyecatch_ctor(obj, arg0);
    }
#ifdef TARGET_PC
    return (void *)obj; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

M2C_UNK SysEyecatch_ctor(void *arg0, s32 arg1);

/* .rodata 803B9CD8-803B9E38 */
extern const char lbl_803B9CD8[16] = "SYS_EXP_ADV.htx";
extern const char lbl_803B9CE8[18] = "SYS_EXP_ADV_2.htx";
extern const char lbl_803B9CFC[20] = "SYS_EXP_ADVMOVE.htx";
extern const char lbl_803B9D10[24] = "SYS_EXP_ADVMOVE_1st.htx";
extern const char lbl_803B9D28[25] = "SYS_EXP_CAMERA_EVENT.htx";
extern const char lbl_803B9D48[24] = "SYS_EXP_CAMERA_FREE.htx";
extern const char lbl_803B9D60[20] = "SYS_EXP_BACKLOG.htx";
extern const char lbl_803B9D78[16] = "SYS_EXP_SLG.htx";
extern const char lbl_803B9D88[21] = "SYS_EXP_SLGEVENT.htx";
extern const char lbl_803B9DA0[23] = "SYS_EXP_SLGEVENT_2.htx";
extern const char lbl_803B9DB8[17] = "SYS_EXP_LONG.htx";
extern const char lbl_803B9DCC[19] = "SYS_EXP_LONG_2.htx";
extern const char lbl_803B9DE0[21] = "SYS_EXP_LONGMOVE.htx";
extern const char lbl_803B9DF8[22] = "SYS_EXP_EBGVIEWER.htx";
extern const char lbl_803B9E10[19] = "def+IF/EXPLANATION";
extern const char lbl_803B9E24[15] = "Fail Read File";

} /* extern "C" */
