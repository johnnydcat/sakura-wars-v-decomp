/* Functions from 0x800FBF54 to 0x800FD364, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/SlgUnit.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/GnuMdlInfo.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/S801B3040.h"
/* structs of this unit (struct conversion, hgen) */
#include "cls/S801C19C8.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_800FCB24_entry T_fn_800FCB24_entry;
typedef struct T_fn_800FCB24_obj T_fn_800FCB24_obj;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x54]; \
    u32 f68; \
    u8 p6C[0xB44]; \
    s32 fBB0; \
    void *fBB4[99]; /* the actors (S8019F284.fB50 seen from the manager) */
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_800FCB24_entry_MEMBERS \
    struct GnuMdlInfo *f0; \
    s32 f4; \
    u8 f8; \
    u8 f9;
struct T_fn_800FCB24_entry { T_fn_800FCB24_entry_MEMBERS };
#define T_fn_800FCB24_obj_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_fn_800FCB24_obj { T_fn_800FCB24_obj_MEMBERS };
extern void *SlgUnitGaran1007StateDestroy_vtbl[];
extern void *SlgUnitGaran1007StateAtkNormal_vtbl[];
extern void *SlgUnitGaran1007_vtbl[];

extern T_lbl_8056FFBC *gSlgWork;


typedef struct { f32 v[4]; } Vec4f_ED64;

extern T_lbl_8056FFC8 *gSlgRoot;

u32 SlgUnit_RemapResId(void *, s32);

M2C_UNK SlgUnitStateAtkNormal_Kill();

void SlgUnitStateAtkNormal_Phase1Pre();

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);

s32 SlgUnit_FindFirstAbk(s32, s32);

void *GnkTask_New(s32);

M2C_UNK SlgUnit_Kill(s32);

M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);
M2C_UNK IzTask_Phase2Pre(void *);

M2C_UNK SlgUnit_StopVibration(s32);

extern M2C_UNK gSlgMain;

static inline void *GetField88(void) {
    {
    T_lbl_8056FF88 *vT_lbl_8056FF88 = (T_lbl_8056FF88 *)((void *) gSlgMain);
    return (void *) gSlgMain != NULL ? vT_lbl_8056FF88->f88 : NULL;
    }
}

void SlgMsgNode_OnMessage(void);

s32 SlgUnitStateBase_CanChangeState(void);

s32 SlgUnit_SuspendChar(void);

s32 SlgUnit_ScriptCommand(void);

s32 SlgUnit_IsTurnSide(void *arg0);

void SlgUnit_PreDraw(void);

void SlgUnit_OnMessageThunk(s32 arg0);

void SlgUnit_BroadcastMessageThunk(s32 arg0);

s32 SlgUnit_ResumeChar(void);

s32 SlgUnit_CreateThinker(void);

void SlgUnitStateAtkNormal_BeginStep(void);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, s32);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif
M2C_UNK IzMtx_CopyTranslate(void *a, void *b, void *c);
M2C_UNK fn_801C1B48(void *a, u8 *b);
void IzMtx_CopyRotY(void *a, void *b, s32 c);

#ifdef TARGET_PC
void *SlgUnitGaran1007_ctor(SlgUnitGaran1007 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: ctor args forwarded to SlgUnit_ctor */
#else
void *SlgUnitGaran1007_ctor(SlgUnitGaran1007 *arg0) {
#endif
    struct { s32 x; s32 y; s32 z; s32 w; } v;
    void *p;

#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = SlgUnitGaran1007_vtbl;
    arg0->f34 = &SlgUnitGaran1007_vtbl[14];
    fn_801C1B48(arg0, (u8 *)SlgUnitGaran1007_vtbl);
    arg0->f4CC = -1;
    arg0->f4D0 = 0;
    p = arg0->f184;
    if (p != 0) {
        switch (arg0->f94) {
        case 0x3F1:
            IzMtx_CopyRotY(p, p, 0x4000);
            break;
        case 0x3F2:
            IzMtx_CopyRotY(p, p, -0x4000);
            break;
        }
        p = arg0->f184;
        v.y = 0;
        v.x = 0;
        v.z = 0;
        v.w = 0;
        *(f32 *)&v.y = -153.806f;
        IzMtx_CopyTranslate(p, p, &v);
    }
    arg0->fA4 |= 0x02000000;
    arg0->fB0 |= 0x40;
    return arg0;
}

s32 SlgUnitGaran1007_CreateState(SlgUnitGaran1007 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_801B4100(s32, s32, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    void *SlgUnitGaran1007StateAtkNormal_ctor();
    void *SlgUnitGaran1007StateDestroy_ctor();
    extern T_lbl_8056FFBC *gSlgWork;
    s32 temp_r6;
    s32 var_r3;
    s32 var_r4;
    u32 temp_r3;
    GnuMdlInfo *temp_r5;
    GnuMdlInfo_entry *var_r3_2;
    void *result;

    temp_r6 = arg0->f4CC;
    if ((u32) arg0->f8C->f4 == (u32) arg0 &&
        gSlgWork->f10 != 2) {
        if ((u32) (arg1 - 3) <= 3U || arg1 == 9) {
            arg0->f4CC = 0x182B8;
        } else {
            arg0->f4CC = -1;
        }
    } else {
        arg0->f4CC = -1;
    }
    if (temp_r6 != arg0->f4CC) {
        if (temp_r6 >= 0) {
            SlgUnit_DeleteAbk((s32) arg0, 0x2B5C);
        }
        if (arg0->f4CC >= 0) {
            if (arg0->f21C == NULL) {
                var_r4 = 0;
            } else {
                temp_r3 = SlgUnit_RemapResId(arg0, 0x43);
                temp_r5 = arg0->f21C;
                if (temp_r3 >= temp_r5->f18->f8) {
                    var_r3_2 = 0;
                } else {
                    var_r3_2 = (&temp_r5->f1C[temp_r3]);
                }
                if (var_r3_2 != NULL) {
                    if (var_r3_2->f9 == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = var_r3_2->f4;
                    }
                } else {
                    var_r4 = 0;
                }
            }
            result = SlgUnit_CreateAbkFromDesc(arg0, var_r4, 0x2B5C, 1);
            if (result != NULL) {
                SlgUnitAbk_AttachToUnit(result, arg0->f46C->f90, -1);
            }
        }
    }
    switch (arg1) {
    case 9:
        arg0->f4D0 = 0;
        break;
    case 0xE:
        fn_801B4100((s32)arg0, 0x28, 10);
        fn_801B4100((s32)arg0, 0x28, 20);
        fn_801B4100((s32)arg0, 0x28, 30);
        var_r3 = (s32) GnkTask_New(0x90);
        if (var_r3 != 0) {
            return (s32) SlgUnitGaran1007StateAtkNormal_ctor((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    case 0x15:
        var_r3 = (s32) GnkTask_New(0x80);
        if (var_r3 != 0) {
            return (s32) SlgUnitGaran1007StateDestroy_ctor((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    default:
        break;
    }
    return 0;
}

void SlgUnitGaran1007_Phase2Pre(SlgUnitGaran1007 *arg0) {
    M2C_UNK IzTask_Phase2Pre(void *);
    s32 SlgUnit_FindFirstAbk(s32, s32);
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    void *p;
    GnuMdlInfo_entry *var_r3;
    GnuMdlInfo *temp_r5;
    s32 var_r4;
    u32 n;

    IzTask_Phase2Pre(arg0);
    if ((arg0->f4 & 0x40000000)
        || gSlgWork->f68 != (u32)arg0
        || arg0->f3F8 != 9
        || gSlgWork->fBB0 == 0
        || arg0->f4D0 != 0) return;
    {
        if (SlgUnit_FindFirstAbk((s32)arg0, 0x28) == 0) {
            if (arg0->f21C == NULL) {
                var_r4 = 0;
            } else {
                n = SlgUnit_RemapResId(arg0, 0x28);
                temp_r5 = arg0->f21C;
                if (n >= temp_r5->f18->f8) {
                    var_r3 = 0;
                } else {
                    var_r3 = &temp_r5->f1C[n];
                }
                if (var_r3 != NULL) {
                    if (var_r3->f9 == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = var_r3->f4;
                    }
                } else {
                    var_r4 = 0;
                }
            }
            p = SlgUnit_CreateAbkFromDesc(arg0, var_r4, 0x28, 0);
        }
        switch (arg0->f94) {
        case 0x3EF:
            SlgUnitAbk_AttachToUnit(p, arg0->f46C->f90, -1);
            fn_801B4074((s32)arg0, 0x28, 0xA, 1);
            break;
        case 0x3F1:
            SlgUnitAbk_AttachToUnit(p, arg0->f46C->f90, -1);
            fn_801B4074((s32)arg0, 0x28, 0x14, 1);
            break;
        case 0x3F2:
            SlgUnitAbk_AttachToUnit(p, arg0->f46C->f90, -1);
            fn_801B4074((s32)arg0, 0x28, 0x1E, 1);
            break;
        }
        arg0->f4D0 = 1;
    }
}

#ifdef TARGET_PC
void * SlgUnitGaran1007StateAtkNormal_ctor(SlgUnitGaran1007StateAtkNormal *, s32, s32, s32, s32);
#else
void * SlgUnitGaran1007StateAtkNormal_ctor(SlgUnitGaran1007StateAtkNormal *arg0);
#endif
#ifdef TARGET_PC
void *SlgUnitGaran1007StateAtkNormal_ctor(SlgUnitGaran1007StateAtkNormal *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: ctor args forwarded to SlgUnitStateAtkNormal_ctor */
#else
void *SlgUnitGaran1007StateAtkNormal_ctor(SlgUnitGaran1007StateAtkNormal *arg0) {
#endif
#ifdef TARGET_PC
 M2C_UNK SlgUnitStateAtkNormal_ctor(void *, s32, s32, s32, s32);
#else
 M2C_UNK SlgUnitStateAtkNormal_ctor(void *);
#endif
 s32 HyObject_SetNodeOverride(s32,s32,s32,s32);
 M2C_UNK IzMtx_CopyTranslate(void *,void *,void *);
 M2C_UNK IzMtx_Identity(void *);
 s32 v[4];
 s32 obj; s32 p;
 SlgUnit *self;
#ifdef TARGET_PC
 SlgUnitStateAtkNormal_ctor(arg0, arg1, arg2, arg3, arg4);
#else
 SlgUnitStateAtkNormal_ctor(arg0);
#endif
 arg0->f10=SlgUnitGaran1007StateAtkNormal_vtbl;
 arg0->f34.f0=&SlgUnitGaran1007StateAtkNormal_vtbl[14];
 arg0->f48|=8;
 self = (SlgUnit *)arg0->f4C->f46C;
 obj=self->f1A8;
 p=HyObject_SetNodeOverride(obj,7,0,0);
 v[0]=0; v[1]=0; v[2]=0; v[3]=0;
 *(f32 *)v=-153.806f;
 IzMtx_CopyTranslate((void *)p,(void *)p,v);
 IzMtx_Identity((void *)HyObject_SetNodeOverride(obj,8,0,0));
IzMtx_Identity((void *)HyObject_SetNodeOverride(obj,9,0,0));
IzMtx_Identity((void *)HyObject_SetNodeOverride(obj,14,0,0));
IzMtx_Identity((void *)HyObject_SetNodeOverride(obj,15,0,0));
IzMtx_Identity((void *)HyObject_SetNodeOverride(obj,20,0,0));
IzMtx_Identity((void *)HyObject_SetNodeOverride(obj,21,0,0));
 arg0->f8C=-1;
 return arg0;
}

void SlgUnitGaran1007StateAtkNormal_Kill(SlgUnitGaran1007StateAtkNormal *arg0) {
    M2C_UNK SlgUnitStateAtkNormal_Kill();
    s32 HyObject_SetNodeOverride(s32, s32, s32, s32);
    M2C_UNK IzMtx_CopyTranslate(void *, void *, void *);
    M2C_UNK IzMtx_CopyRotZ(void *, void *, s32);
    
    s32 obj;
    s32 p;
    union { s32 i[4]; f32 f[4]; } v7;
    union { s32 i[4]; f32 f[4]; } v9;
    union { s32 i[4]; f32 f[4]; } v15;
    union { s32 i[4]; f32 f[4]; } v21;
    SlgUnit *self;

    SlgUnitStateAtkNormal_Kill(arg0);
    self = (SlgUnit *)arg0->f4C->f46C;
    obj = self->f1A8;
    p = HyObject_SetNodeOverride(obj, 7, 0, 0);
    v7.i[0] = 0; v7.i[1] = 0; v7.i[2] = 0; v7.i[3] = 0;
    v7.f[0] = 153.806f;
    IzMtx_CopyTranslate((void *) p, (void *) p, v7.i);
    p = HyObject_SetNodeOverride(obj, 8, 0, 0);
    IzMtx_CopyRotZ((void *) p, (void *) p, 0x3BBB);
    p = HyObject_SetNodeOverride(obj, 9, 0, 0);
    v9.i[0] = 0; v9.i[1] = 0; v9.i[2] = 0; v9.i[3] = 0;
    v9.f[0] = 29.0f;
    v9.f[1] = 0.5f;
    v9.f[2] = 0.0f;
    IzMtx_CopyTranslate((void *) p, (void *) p, v9.i);
    p = HyObject_SetNodeOverride(obj, 0xE, 0, 0);
    IzMtx_CopyRotZ((void *) p, (void *) p, 0x3BBB);
    p = HyObject_SetNodeOverride(obj, 0xF, 0, 0);
    v15.i[0] = 0; v15.i[1] = 0; v15.i[2] = 0; v15.i[3] = 0;
    v15.f[0] = 29.0f;
    v15.f[1] = 0.5f;
    v15.f[2] = 0.0f;
    IzMtx_CopyTranslate((void *) p, (void *) p, v15.i);
    p = HyObject_SetNodeOverride(obj, 0x14, 0, 0);
    IzMtx_CopyRotZ((void *) p, (void *) p, 0x3BBB);
    p = HyObject_SetNodeOverride(obj, 0x15, 0, 0);
    v21.i[0] = 0; v21.i[1] = 0; v21.i[2] = 0; v21.i[3] = 0;
    v21.f[0] = 29.0f;
    v21.f[1] = 0.5f;
    v21.f[2] = 0.0f;
    IzMtx_CopyTranslate((void *) p, (void *) p, v21.i);
    if (arg0->f4C != NULL) {
        SlgUnit_StopVibration((s32)arg0->f4C);
    }
}

typedef struct V_fn_800FC6F0_p {
    u8 p0[0x4];
    s32 f4;
    u8 p8[0x8C];
    s32 f94;
    u8 p98[0x184];
    void * f21C;
} V_fn_800FC6F0_p;
void SlgUnitGaran1007StateAtkNormal_Phase2Pre(void *arg0) {
static const Vec4f_ED64 sTblA_800FC6F0[6] = { {{0.0f, 288.0f, 780.0f, 0.0f}}, {{-40.0f, 300.0f, 780.0f, 0.0f}}, {{32.0f, 258.0f, 780.0f, 0.0f}}, {{40.0f, 300.0f, 780.0f, 0.0f}}, {{-32.0f, 258.0f, 780.0f, 0.0f}}, {{0.0f, 328.0f, 780.0f, 0.0f}} };
static const Vec4f_ED64 sTblB_800FC6F0[6] = { {{780.0f, 396.0f, 10.0f, 0.0f}}, {{780.0f, 408.0f, -30.0f, 0.0f}}, {{780.0f, 366.0f, 42.0f, 0.0f}}, {{780.0f, 408.0f, 50.0f, 0.0f}}, {{780.0f, 366.0f, -22.0f, 0.0f}}, {{780.0f, 436.0f, 10.0f, 0.0f}} };
static const Vec4f_ED64 sTblC_800FC6F0[6] = { {{-780.0f, 396.0f, 10.0f, 0.0f}}, {{-780.0f, 408.0f, -30.0f, 0.0f}}, {{-780.0f, 366.0f, 42.0f, 0.0f}}, {{-780.0f, 408.0f, 50.0f, 0.0f}}, {{-780.0f, 366.0f, -22.0f, 0.0f}}, {{-780.0f, 436.0f, 10.0f, 0.0f}} };
static const Vec4f_ED64 sTblD_800FC6F0[6] = { {{0.0f, 528.0f, -780.0f, 0.0f}}, {{-40.0f, 540.0f, -780.0f, 0.0f}}, {{32.0f, 498.0f, -780.0f, 0.0f}}, {{40.0f, 540.0f, -780.0f, 0.0f}}, {{-32.0f, 498.0f, -780.0f, 0.0f}}, {{0.0f, 568.0f, -780.0f, 0.0f}} };
static const Vec4f_ED64 sDir_800FC6F0 = {{0.0f, 0.0f, 1.0f, 0.0f}};

M2C_UNK HyObject_SetMotion(s32,s32); f32 HyMotion_GetFrameCount(s32);
M2C_UNK IzMtx_MultVecRot(void*,void*,void*); M2C_UNK IzStdMemcpy(void*,void*,s32);
M2C_UNK IzVec_Add(f32*,f32*,s32); M2C_UNK SlgUnit_Vibrate(void*,s32);
Vec4f_ED64 oldpos,out,dir;
u8 *base; SlgUnitGaran1007StateAtkNormal *self = (SlgUnitGaran1007StateAtkNormal *)arg0;
struct {void **p;} list;
V_fn_800FC6F0_p *p;
s32 i;
u32 index; S801C19C8 *obj;
    GnuMdlInfo *table;
    GnuMdlInfo_entry *entry;
f32 rate; u32 v3,v2,v1,v0;
IzTask_Phase2Pre(arg0);
p=(V_fn_800FC6F0_p *)((u8 *)(self)->f4C);
switch(p->f94){
case 1007:
if(!p->f21C)p=(V_fn_800FC6F0_p *)(NULL);
else {
index=SlgUnit_RemapResId(p,0x16);table=p->f21C;
if(index>=table->f18->f8)entry=0;
else entry=&table->f1C[index];
if(entry){if(entry->f8 == 0)p=(V_fn_800FC6F0_p *)(NULL);else p=(V_fn_800FC6F0_p *)&entry->f0[0];}else p=(V_fn_800FC6F0_p *)(NULL);
}break;
case 1009:
if(!p->f21C)p=(V_fn_800FC6F0_p *)(NULL);
else {
index=SlgUnit_RemapResId(p,0x16);table=p->f21C;
if(index>=table->f18->f8)entry=0;
else entry=&table->f1C[index];
if(entry){if(entry->f8 <= 1)p=(V_fn_800FC6F0_p *)(NULL);else p=(V_fn_800FC6F0_p *)&entry->f0[1];}else p=(V_fn_800FC6F0_p *)(NULL);
}break;
case 1010:
if(!p->f21C)p=(V_fn_800FC6F0_p *)(NULL);
else {
index=SlgUnit_RemapResId(p,0x16);table=p->f21C;
if(index>=table->f18->f8)entry=0;
else entry=&table->f1C[index];
if(entry){if(entry->f8 <= 2)p=(V_fn_800FC6F0_p *)(NULL);else p=(V_fn_800FC6F0_p *)&entry->f0[2];}else p=(V_fn_800FC6F0_p *)(NULL);
}break;
}
{
SlgUnit *vObj80406E20 = (SlgUnit *)(self)->f4C->f46C;
HyObject_SetMotion(vObj80406E20->f1A8,p->f4);
}
rate=((gSlgRoot->f5C->f18&0xed00000)==0xed00000)?0.0f:gSlgRoot->f50;
self->f88+=rate;
if(self->f88>=HyMotion_GetFrameCount(p->f4))(self)->f88=0.0f;
list.p=gSlgWork->fBB4;
dir=sDir_800FC6F0;
if(self->f4C->f184)IzMtx_MultVecRot(&dir,self->f4C->f184,&dir);
for(i=0;i<((u32)gSlgWork->fBB0);i++){
obj=*list.p;
oldpos.v[0]=obj->fBC;
oldpos.v[1]=obj->fC0;
oldpos.v[2]=obj->fC4;
oldpos.v[3]=obj->fC8;
if(dir.v[2]>0.800000012f)IzStdMemcpy(&out,(void*)&sTblA_800FC6F0[i],16);
else if(dir.v[0]>0.8)IzStdMemcpy(&out,(void*)&sTblB_800FC6F0[i],16);
else if(dir.v[0]<-0.8)IzStdMemcpy(&out,(void*)&sTblC_800FC6F0[i],16);
else IzStdMemcpy(&out,(void*)&sTblD_800FC6F0[i],16);
IzVec_Add(out.v,out.v,(s32)(void *)(self)->f4C->f46C+0xbc);
obj=*list.p;
obj->fBC=out.v[0];obj->fC0=out.v[1];obj->fC4=out.v[2];obj->fC8=out.v[3];
obj->fA4|=0x2000000;obj->fB0|=0x40;
list.p++;
}
obj=(S801C19C8 *)(self)->f4C;
if(obj && self->f8C>=0){
switch(++self->f8C){
case 15:SlgUnit_Vibrate(obj,6);break;
case 45:SlgUnit_Vibrate(obj,6);break;
case 80:SlgUnit_Vibrate(obj,6);self->f8C=-1;break;
}
}
}
typedef struct { f32 x, y, z, w; } V4_800FCB24;
typedef struct { f32 x, y, z; } V3_800FCB24;

void SlgUnitGaran1007StateAtkNormal_OnMessage(SlgUnitGaran1007StateAtkNormal *arg0, s32 arg1) {
    extern const V3_800FCB24 lbl_803BC810;
    extern const V4_800FCB24 lbl_803BC820;
    extern T_lbl_8056FFBC *gSlgWork;
    
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    M2C_UNK IzMtx_MultVecRot(void *, void *, void *);
    M2C_UNK HyObject_SetMotion(s32, s32);
    V3_800FCB24 w;
    V4_800FCB24 q;
    SlgFreeCursorUnit *owner;
    SlgUnit *owner2;
    void **list;
    s32 v;
    f32 *pw;
    T_fn_800FCB24_obj *obj;
    S801B3040 *eff;
    u32 i;
    s32 j;
    GnuMdlInfo *table;
    T_fn_800FCB24_entry *entry;
    u32 index;
    f32 f;

    switch (arg1) {
    case 0x1C:
        switch (arg0->f4C->f94) {
        case 0x3EF: fn_801B4074((s32)arg0->f4C, 0x28, 0xA, 1); break;
        case 0x3F1: fn_801B4074((s32)arg0->f4C, 0x28, 0x14, 1); break;
        case 0x3F2: fn_801B4074((s32)arg0->f4C, 0x28, 0x1E, 1); break;
        }
        break;
    case 0x2C:
        if (!GetField88()) break;
        list = gSlgWork->fBB4;
        w = lbl_803BC810;
        if (arg0->f4C->f21C) SlgUnit_RemapResId(arg0->f4C, 0x16);
        arg0->f88 = 0.0f;
        arg0->f8C = 0;
        switch (arg0->f4C->f94) {
        case 0x3EF: fn_801B4074((s32)arg0->f4C, 0x16, 0xA, 1); break;
        case 0x3F1: fn_801B4074((s32)arg0->f4C, 0x16, 0x14, 1); break;
        case 0x3F2: fn_801B4074((s32)arg0->f4C, 0x16, 0x1E, 1); break;
        }
        q = lbl_803BC820;
        if (arg0->f4C->f184) IzMtx_MultVecRot(&q, arg0->f4C->f184, &q);
        if (q.z > 0.800000012f) fn_801B4074((s32)arg0->f4C, 0x16, 0x6E, 1);
        else if (q.x > 0.800000012f) fn_801B4074((s32)arg0->f4C, 0x16, 0x78, 1);
        else if (q.x < -0.800000012f) fn_801B4074((s32)arg0->f4C, 0x16, 0x82, 1);
        else fn_801B4074((s32)arg0->f4C, 0x16, 0x8C, 1);
        owner = arg0->f4C;
        if (!owner->f21C) v = 0;
        else {
            index = SlgUnit_RemapResId(owner, 0x1B);
            table = owner->f21C;
            if (index >= table->f18->f8) entry = (T_fn_800FCB24_entry *)0;
            else entry = (T_fn_800FCB24_entry *)&table->f1C[index];
            if (entry) { if (!entry->f9) v = 0; else v = entry->f4; } else v = 0;
        }
        for (i = 0; i < gSlgWork->fBB0; i++) {
            obj = *list;
            pw = &w.x;
            for (j = 0; j < 3; j++) {
                f = *pw;
                eff = (void *)SlgUnit_CreateAbkFromDesc(arg0->f4C, v, 0x2774, 0);
                SlgUnitAbk_AttachToUnit(eff, obj->f90, -1);
                eff->fFC = f;
                pw++;
            }
            list++;
        }
        break;
    case 0xD:
        owner2 = (void *)arg0->f4C->f46C;
        if (!owner2->f21C) table = 0;
        else {
            index = SlgUnit_RemapResId(owner2, 2);
            table = owner2->f21C;
            if (index >= table->f18->f8) entry = (T_fn_800FCB24_entry *)0;
            else entry = (T_fn_800FCB24_entry *)&table->f1C[index];
            if (entry) { if (!entry->f8) table = 0; else table = entry->f0; } else table = 0;
        }
        HyObject_SetMotion(owner2->f1A8, table->f4);
        break;
    }
}

#ifdef TARGET_PC
void * SlgUnitGaran1007StateDestroy_ctor(SlgUnitGaran1007StateDestroy *, s32, s32, s32, s32);
#else
void * SlgUnitGaran1007StateDestroy_ctor(SlgUnitGaran1007StateDestroy *arg0);
#endif
#ifdef TARGET_PC
void *SlgUnitGaran1007StateDestroy_ctor(SlgUnitGaran1007StateDestroy *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: ctor args forwarded to SlgUnitStateDestroy_ctor */
#else
void *SlgUnitGaran1007StateDestroy_ctor(SlgUnitGaran1007StateDestroy *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateDestroy_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateDestroy_ctor(void *);
#endif

    f32 v;
    u8 *p;

#ifdef TARGET_PC
    SlgUnitStateDestroy_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateDestroy_ctor(arg0);
#endif
    p = (u8 *)SlgUnitGaran1007StateDestroy_vtbl;
    v = 0.0f;
    arg0->f10 = p;
    arg0->f34.f0 = p + 0x38;
    arg0->f74 = v;
    arg0->f78 = 0;
    arg0->f7C = 0;
    return arg0;
}

#ifdef TARGET_PC
void SlgUnitGaran1007StateDestroy_Kill(void *arg0) {
    void SlgUnitStateDestroy_Kill(void *);
    SlgUnitStateDestroy_Kill(arg0);
}
#else
void SlgUnitGaran1007StateDestroy_Kill(void) {
    M2C_UNK SlgUnitStateDestroy_Kill();
    SlgUnitStateDestroy_Kill();
}
#endif

void SlgUnitGaran1007StateDestroy_Phase2Pre(SlgUnitGaran1007StateDestroy *arg0) {
    M2C_UNK IzTask_Phase2Pre(void *);
    s32 SlgUnit_FindFirstAbk(s32, s32);
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    M2C_UNK fn_801B2D98(s32, s32, s32);
    extern T_lbl_8056FFC8 *gSlgRoot;
    
    s32 r;
    SlgFreeCursorUnit *obj;
    f32 v;
    f32 cur;

    IzTask_Phase2Pre(arg0);
    r = SlgUnit_FindFirstAbk((s32)arg0->f4C, 4);
    if (arg0->f78 == 0 && r != 0) {
        obj = arg0->f4C;
        switch (obj->f94) {
        case 0x3EF:
            fn_801B4074((s32) obj, 4, 0xA, 1);
            fn_801B4074((s32)arg0->f4C, 4, 0x6E, 1);
            break;
        case 0x3F1:
            fn_801B4074((s32) obj, 4, 0x14, 1);
            fn_801B4074((s32)arg0->f4C, 4, 0x78, 1);
            break;
        case 0x3F2:
            fn_801B4074((s32) obj, 4, 0x1E, 1);
            fn_801B4074((s32)arg0->f4C, 4, 0x82, 1);
            break;
        }
        arg0->f78 = 1;
    }
    if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        v = 0.0f;
    } else {
        v = gSlgRoot->f50;
    }
    cur = arg0->f74 + v;
    arg0->f74 = cur;
    if (arg0->f7C == 0 && cur > 90.0f) {
        obj = arg0->f4C;
        switch (obj->f94) {
        case 0x3EF:
            fn_801B2D98(obj->f46C, 0xA, 1);
            fn_801B2D98(arg0->f4C->f46C, 0xC, 1);
            fn_801B2D98(arg0->f4C->f46C, 0xB, 0);
            fn_801B2D98(arg0->f4C->f46C, 0xD, 0);
            break;
        case 0x3F1:
            fn_801B2D98(obj->f46C, 0x10, 1);
            fn_801B2D98(arg0->f4C->f46C, 0x12, 1);
            fn_801B2D98(arg0->f4C->f46C, 0x11, 0);
            fn_801B2D98(arg0->f4C->f46C, 0x13, 0);
            break;
        case 0x3F2:
            fn_801B2D98(obj->f46C, 0x16, 1);
            fn_801B2D98(arg0->f4C->f46C, 0x18, 1);
            fn_801B2D98(arg0->f4C->f46C, 0x17, 0);
            fn_801B2D98(arg0->f4C->f46C, 0x19, 0);
            break;
        }
        arg0->f7C = 1;
    }
}

typedef struct T_fn_800FD17C_arg0 {
    u8 p0[0x34];
    char f34;
    u8 p35[0x2AB];
    char f2E0;
} T_fn_800FD17C_arg0;
s32 SlgUnitGaran1007_dtor(void *arg0, s32 arg1) {
    T_fn_800FD17C_arg0 *self = (T_fn_800FD17C_arg0 *)arg0;
    M2C_UNK SlgCollisionObj_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgCollisionObj_ctor2(&self->f2E0, -1);
            SlgMsgNode_dtor(&self->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (s32)arg0;
}

typedef struct T_fn_800FD1F4_arg0 {
    u8 p0[0x34];
    char f34;
} T_fn_800FD1F4_arg0;
M2C_UNK SlgUnitGaran1007StateAtkNormal_dtor(void *arg0, s32 arg1) {
    T_fn_800FD1F4_arg0 *self = (T_fn_800FD1F4_arg0 *)arg0;
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(&self->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

typedef struct T_fn_800FD264_arg0 {
    u8 p0[0x34];
    char f34;
} T_fn_800FD264_arg0;
M2C_UNK SlgUnitGaran1007StateDestroy_dtor(T_fn_800FD264_arg0 *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(&arg0->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#ifdef TARGET_PC
void SlgUnitGaran1007_dtorThunk(s32 arg0, s32 arg1) {
    s32 SlgUnitGaran1007_dtor(void *, s32);
    SlgUnitGaran1007_dtor((void *)(arg0 - 0x34), arg1);
}

void SlgUnitGaran1007StateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitGaran1007StateAtkNormal_dtor(void *, s32);
    SlgUnitGaran1007StateAtkNormal_dtor((void *)(arg0 - 0x34), arg1);
}
#else
void SlgUnitGaran1007_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitGaran1007_dtor();
    SlgUnitGaran1007_dtor(arg0 - 0x34);
}

void SlgUnitGaran1007StateAtkNormal_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitGaran1007StateAtkNormal_dtor();
    SlgUnitGaran1007StateAtkNormal_dtor(arg0 - 0x34);
}
#endif

void SlgUnitGaran1007StateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitGaran1007StateAtkNormal_OnMessage(SlgUnitGaran1007StateAtkNormal *, s32);
    SlgUnitGaran1007StateAtkNormal_OnMessage((void *)(arg0 - 0x34), arg1);
}

void SlgUnitGaran1007StateDestroy_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitGaran1007StateDestroy_dtor(T_fn_800FD264_arg0 *, s32);
    SlgUnitGaran1007StateDestroy_dtor((void *)(arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void * SlgUnitGaran1008_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitGaran1008_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitGaran1008_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4D0);
    if (temp_r3 != NULL) {
        SlgUnitGaran1008_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitGaran1008_ctor(void *arg0);

const s32 lbl_803BCA40[];

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

M2C_UNK SlgUnit_Vibrate(void *, s32);

M2C_UNK HyObject_SetMotion(s32, s32);

M2C_UNK SlgUnit_SlotB0(void *);

/* .data 803F98A0-803F9A40 */
void SlgUnitStateAtkNormal_Phase3Pre();
void SlgUnitStateAtkNormal_Phase4Pre();
void SlgUnitStateAtkNormal_Slot58();
void SlgUnitStateDestroy_Slot4C();
void SlgUnitStateDestroy_Phase1Pre();
void SlgUnitStateDestroy_Phase3Pre();
void SlgUnitStateDestroy_Phase4Pre();
void SlgMsgNode_BroadcastMessage();
void SlgUnit_Phase1Pre();
void SlgUnit_Phase1Post();
void SlgUnit_Phase2Post();
void SlgUnit_Phase3Pre();
void SlgUnit_Phase3Post();
void SlgUnit_Phase4Post();
void SlgUnit_Slot74();
void SlgUnit_Slot78();
void SlgUnit_Slot7C();
void SlgUnit_Slot80();
void SlgUnit_Slot84();
void SlgUnit_SlotB4();
void SlgUnit_Slot88();
void SlgUnit_Slot8C();
void SlgUnit_Slot90();
void SlgUnit_Slot94();
void SlgUnit_Slot98();
void SlgUnit_Slot9C();
void SlgUnit_SlotA0();
void SlgUnit_SlotA4();
void SlgUnit_SlotA8();
void SlgUnit_SlotAC();
void SlgUnit_Draw();
void SlgUnit_Slot70();
void SlgUnit_OnMessage();
void SlgUnit_BroadcastMessage();
void SlgUnit_SaveState();
void SlgUnit_LoadState();
void SlgUnit_PlaySe();
void SlgUnit_StopSe();
void SlgUnit_Slot60();
void SlgUnit_Slot64();
void SlgUnit_EnableCollision();
void SlgUnit_DisableCollision();
void SlgUnit_SlotD0();
void SlgUnit_Slot6C();
void IzTask_Phase1Post();
void IzTask_Phase2Post();
void IzTask_Phase3Post();
void IzTask_Phase4Pre();
void IzTask_Phase4Post();
void IzTask_CanDelete();
void IzTask_Slot30();
void *SlgUnitGaran1007StateDestroy_vtbl[22] = {
    0, 0, &SlgUnitGaran1007StateDestroy_dtor, &SlgUnitStateDestroy_Phase1Pre,
    &IzTask_Phase1Post, &SlgUnitGaran1007StateDestroy_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateDestroy_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateDestroy_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitGaran1007StateDestroy_Kill, 0, 0,
    &SlgUnitGaran1007StateDestroy_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitStateDestroy_Slot4C,
    &SlgUnitStateBase_CanChangeState, 0
};
void *SlgUnitGaran1007StateAtkNormal_vtbl[24] = {
    0, 0, &SlgUnitGaran1007StateAtkNormal_dtor, &SlgUnitStateAtkNormal_Phase1Pre,
    &IzTask_Phase1Post, &SlgUnitGaran1007StateAtkNormal_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateAtkNormal_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateAtkNormal_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitGaran1007StateAtkNormal_Kill, 0, 0,
    &SlgUnitGaran1007StateAtkNormal_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgUnitGaran1007StateAtkNormal_OnMessageThunk, &SlgUnitStateAtkNormal_Slot4C,
    &SlgUnitStateBase_CanChangeState, &SlgUnitStateAtkNormal_BeginStep, &SlgUnitStateAtkNormal_Slot58, &SlgUnitGaran1007StateAtkNormal_OnMessage
};
void *SlgUnitGaran1007_vtbl[58] = {
    0, 0, &SlgUnitGaran1007_dtor, &SlgUnit_Phase1Pre,
    &SlgUnit_Phase1Post, &SlgUnitGaran1007_Phase2Pre, &SlgUnit_Phase2Post, &SlgUnit_Phase3Pre,
    &SlgUnit_Phase3Post, &IzTask_Phase4Pre, &SlgUnit_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnit_Kill, 0, 0,
    &SlgUnitGaran1007_dtorThunk, &SlgUnit_BroadcastMessageThunk, &SlgUnit_OnMessageThunk, &SlgUnit_OnMessage,
    &SlgUnit_BroadcastMessage, &SlgUnit_Draw, &SlgUnit_PreDraw, &SlgUnitGaran1007_CreateState,
    &SlgUnit_Slot60, &SlgUnit_Slot64, &SlgUnit_IsTurnSide, &SlgUnit_Slot6C,
    &SlgUnit_Slot70, &SlgUnit_Slot74, &SlgUnit_Slot78, &SlgUnit_Slot7C,
    &SlgUnit_Slot80, &SlgUnit_Slot84, &SlgUnit_Slot88, &SlgUnit_Slot8C,
    &SlgUnit_Slot90, &SlgUnit_Slot94, &SlgUnit_Slot98, &SlgUnit_Slot9C,
    &SlgUnit_SlotA0, &SlgUnit_SlotA4, &SlgUnit_SlotA8, &SlgUnit_SlotAC,
    &SlgUnit_SlotB0, &SlgUnit_SlotB4, &SlgUnit_PlaySe, &SlgUnit_StopSe,
    &SlgUnit_CreateThinker, &SlgUnit_ScriptCommand, &SlgUnit_EnableCollision, &SlgUnit_DisableCollision,
    &SlgUnit_SlotD0, &SlgUnit_SaveState, &SlgUnit_LoadState, &SlgUnit_SuspendChar,
    &SlgUnit_ResumeChar, 0
};

const V3_800FCB24 lbl_803BC810 = { 15.0f, 45.0f, 80.0f };
const V4_800FCB24 lbl_803BC820 = { 0.0f, 0.0f, 1.0f, 0.0f };
