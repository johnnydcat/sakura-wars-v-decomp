/* Functions from 0x800ADB50 to 0x800ADEE0, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80362BB0.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
extern const char lbl_803B9118[];

M2C_UNK GnkEnvPush();
M2C_UNK GnkEnvSelectLast();
M2C_UNK GnkEnvPop();

M2C_UNK IzHeap_Free(s32, s32, s32);

typedef struct ColorVertex { f32 x,y,z; u32 color; } ColorVertex;

#ifdef TARGET_PC
M2C_UNK IzMtx_Identity(void *);
#else
M2C_UNK IzMtx_Identity();
#endif

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

void *GnkNew(s32);

u8 DivCg_vtbl[];

M2C_UNK GnuDrawHeapMeter(s32 arg0, s32 arg1, f32 ax, f32 ay, f32 height) {
M2C_UNK HyEnv_PushMatrix(void*); M2C_UNK HyEnv_PushAttr(void*); M2C_UNK HyEnv_CommitAttr(void*); M2C_UNK HyEnv_GetMatrix(void*); M2C_UNK HyEnv_PopAttr(void*); M2C_UNK HyEnv_PopMatrix(void*);
#ifdef TARGET_PC
M2C_UNK HyAttr_SetFlags(void*,s32,s32); M2C_UNK IzMtx_Identity(void *);
#else
M2C_UNK HyAttr_SetFlags(void*,s32,s32); M2C_UNK IzMtx_Identity();
#endif
void HyDbgPrint_Push(void); void HyDbgPrint_SetSize(s32); void HyDbgPrint_Pop(void);
void IzDbgPrint(const char*,...);
M2C_UNK HyPrim_Begin(); M2C_UNK HyPrim_End(); s32 HyPrim_BeginPacket(s32,u32);
void HyPrim_AddColorVerts(void*,s32,s32); void IzHeap_GetInfo(s32,void*,s32); f32 IzUtoF(s32);
extern void *gHyCurrentEnv;
ColorVertex v[4];
s32 info[8];
f32 h=height;
f32 width=5.0f;
f32 left;
S80362BB0 *mgr=gHyCurrentEnv;
f32 denom,used,ratio,x=ax,y=ay;
u32 color,i;
if(arg0) {
GnkEnvPush(); GnkEnvSelectLast(); IzHeap_GetInfo(arg0,info,0);
HyEnv_PushMatrix(mgr); HyEnv_PushAttr(mgr); HyEnv_CommitAttr(mgr);
mgr->f120->f10&=~0x40;
HyEnv_CommitAttr(mgr); HyAttr_SetFlags(mgr->f120,0,0x800);
HyEnv_CommitAttr(mgr); mgr->f120->f42=0xffff;
#ifdef TARGET_PC
IzMtx_Identity((void *)HyEnv_GetMatrix(mgr)); /* PC: r3 = HyEnv_GetMatrix result per asm */ HyDbgPrint_Push(); HyDbgPrint_SetSize(10);
#else
HyEnv_GetMatrix(mgr); IzMtx_Identity(); HyDbgPrint_Push(); HyDbgPrint_SetSize(10);
#endif
(void)0.0f; /* pool order: the original creates 0.0f before 2.0f */
IzDbgPrint(lbl_803B9118,(s8)arg1,x-5.0f,2.0f+y);
HyDbgPrint_Pop(); HyPrim_Begin(); HyPrim_BeginPacket(4,0);
denom=IzUtoF(info[0]); ratio=IzUtoF(info[0]-info[5])/denom;
denom=IzUtoF(info[0]); used=IzUtoF(info[2])/denom;
v[0].x=x-width/2.0f; v[0].y=y; v[0].z=0.0f;
v[1].x=x+width/2.0f; v[1].y=y; v[1].z=0.0f;
v[2].x=x-width/2.0f; v[2].y=y-h*ratio; v[2].z=0.0f;
v[3].x=x+width/2.0f; v[3].y=y-h*ratio; v[3].z=0.0f;
v[0].color=0xff00ff00;v[1].color=0xff00ff00;v[2].color=0xff00ff00;v[3].color=0xff00ff00;
HyPrim_AddColorVerts(v,4,4);
v[0].x=x-width/2.0f; v[0].y=y; v[0].z=-1.0f;
v[1].x=x+width/2.0f; v[1].y=y; v[1].z=-1.0f;
v[2].x=x-width/2.0f; v[2].y=y-h*used; v[2].z=-1.0f;
v[3].x=x+width/2.0f; v[3].y=y-h*used; v[3].z=-1.0f;
color=0xffff0000; if(ratio>0.800000012f) color=0xff0000ff;
v[0].color=color;v[1].color=color;v[2].color=color;v[3].color=color; HyPrim_AddColorVerts(v,4,4);
left=x-width;
h*=0.25f;
for(i=0;i<5;i++) {
v[0].x=left;v[0].y=y-h*(f32)i;v[0].z=-2.0f;
v[1].x=left;v[1].y=(y-2.0f)-h*(f32)i;v[1].z=-2.0f;
v[2].x=x+width;v[2].y=y-h*(f32)i;v[2].z=-2.0f;
v[3].x=x+width;v[3].y=(y-2.0f)-h*(f32)i;v[3].z=-2.0f;
v[0].color=-1;v[1].color=-1;v[2].color=-1;v[3].color=-1;HyPrim_AddColorVerts(v,4,4);
}
HyPrim_End();HyEnv_PopAttr(mgr);HyEnv_PopMatrix(mgr);GnkEnvPop();
}
}

M2C_UNK GnuGtpa_Init(void *arg0, void *arg1);

M2C_UNK HyEnv_GetMatrix(void *);

u8 GnuMovie_vtbl[];

/* .rodata 803B9118-803B9120 */
const char lbl_803B9118[4] = "%c\n";
