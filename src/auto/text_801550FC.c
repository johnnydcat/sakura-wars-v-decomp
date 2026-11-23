/* Functions from 0x801550FC to 0x801558B4, a part of text_80153758.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/SlgArmsInfoBeam.h"
#include "cls/SlgUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* S801551D4_temp_r31: pointer type inferred from use (tinf): SlgArmsInfoBeam_Phase3Pre:temp_r31 */
#define S801551D4_temp_r31_MEMBERS \
    u8 p0[0x120]; \
    struct S801551D4_temp_r4 *f120;
typedef struct S801551D4_temp_r31 { S801551D4_temp_r31_MEMBERS } S801551D4_temp_r31;
/* S801551D4_temp_r4: pointer type inferred from use (tinf): SlgArmsInfoBeam_Phase3Pre:temp_r4 */
#define S801551D4_temp_r4_MEMBERS \
    u8 p0[0x42]; \
    u16 f42;
typedef struct S801551D4_temp_r4 { S801551D4_temp_r4_MEMBERS } S801551D4_temp_r4;
/* S801552D0_context: pointer type inferred from use (tinf): SlgArmsInfoBeam_Draw:context */
#define S801552D0_context_MEMBERS \
    u8 p0[0x14]; \
    f32 f14; \
    u8 p18[0x108]; \
    struct S801551D4_temp_r4 *f120;
typedef struct S801552D0_context { S801552D0_context_MEMBERS } S801552D0_context;
/* S801552D0_info: pointer type inferred from use (tinf): SlgArmsInfoBeam_Draw:info */
#define S801552D0_info_MEMBERS \
    u8 p0[0x48]; \
    f32 f48; \
    u8 p4C[0x20]; \
    f32 f6C;
typedef struct S801552D0_info { S801552D0_info_MEMBERS } S801552D0_info;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x20]; \
    void *f20;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };

typedef struct Vec4_801552D0 { f32 x, y, z, w; } Vec4_801552D0;

void *SlgArmsInfoBeam_ctor(SlgArmsInfoBeam *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkTask_ctor2();
    M2C_UNK SlgMsgNode_ctor(s32, s32);
    extern void *SlgArmsInfoBeam_vtbl[];

    GnkTask_ctor2();
    SlgMsgNode_ctor((s32)&arg0->f34_node, arg2);
    arg0->f10 = ((M2C_UNK *)SlgArmsInfoBeam_vtbl);
    arg0->f34 = ((M2C_UNK *)SlgArmsInfoBeam_vtbl) + 14;
    arg0->actor = 0;
    arg0->f4C = 0;
    arg0->phase = 0.0f;
    arg0->f54 = 0;
    return arg0;
}

void SlgArmsInfoBeam_Kill(SlgArmsInfoBeam *arg0) {
    arg0->f18 = (s32) (arg0->f18 | 0x80000000);
}

void SlgArmsInfoBeam_Phase2Pre(SlgArmsInfoBeam *arg0) {
    void SlgArmsInfoBeam_Update(SlgArmsInfoBeam *);
    s32 fn_801C113C(SlgUnit *);
    SlgUnit *temp;
    s32 flag;

    temp = arg0->actor;
    if (temp != 0) {
        flag = (fn_801C113C(temp) - 1) == 0;
        if (flag) {
            SlgArmsInfoBeam_Update(arg0);
        }
    }
}

typedef struct V_fn_801552D0_lbl_805709A0 {
    u8 p0[0x28];
    void * f28;
} V_fn_801552D0_lbl_805709A0;
void SlgArmsInfoBeam_Phase3Pre(SlgArmsInfoBeam *arg0) {
    extern V_fn_801552D0_lbl_805709A0 *gHyCurrentEnv;
    M2C_UNK HyEnv_CommitAttr();
    s32 fn_801C113C(SlgUnit *);
    void SlgArmsInfoBeam_Draw(SlgArmsInfoBeam *);
    S801551D4_temp_r31 *temp_r31;
    S801551D4_temp_r4 *temp_r4;
    u64 temp_r30;
    s32 flag;

    if (arg0->actor != 0) {
        temp_r31 = (void *) gHyCurrentEnv;
        temp_r4 = temp_r31->f120;
        temp_r30 = temp_r4->f42;
        HyEnv_CommitAttr(temp_r31, temp_r4);
        temp_r31->f120->f42 = 0x1B58;
        flag = (fn_801C113C(arg0->actor) - 1) == 0;
        if (flag != 0) {
            SlgArmsInfoBeam_Draw(arg0);
        }
        temp_r31 = (void *) gHyCurrentEnv;
        HyEnv_CommitAttr(temp_r31);
        temp_r31->f120->f42 = temp_r30 & 0xFFFF;
    }
}

void SlgArmsInfoBeam_Phase4Pre(SlgArmsInfoBeam *arg0) {
    void SlgArmsInfoBeam_Scroll(SlgArmsInfoBeam *);
    s32 fn_801C113C(SlgUnit *);
    SlgUnit *temp;
    s32 flag;

    temp = arg0->actor;
    if (temp != 0) {
        flag = (fn_801C113C(temp) - 1) == 0;
        if (flag) {
            SlgArmsInfoBeam_Scroll(arg0);
        }
    }
}

void SlgArmsInfoBeam_Update(SlgArmsInfoBeam *arg0);
void SlgArmsInfoBeam_Update(SlgArmsInfoBeam *arg0) {

}

void SlgArmsInfoBeam_Draw(SlgArmsInfoBeam *arg0);
typedef struct V_fn_801552D0_context_lbl_8056FF68__f8_0x17C {
    u8 p0[0x140];
    void * f140;
} V_fn_801552D0_context_lbl_8056FF68__f8_0x17C;
void SlgArmsInfoBeam_Draw(SlgArmsInfoBeam *arg0) {
 void *SlgUnit_GetTeamData(void *);
 s32 fn_801699B4(void *);
 f32 GnuValue_GetFloat(void *);
 void SlgUnit_UpdateTransform(void *);
 void IzMtx_Copy(void *,void *);
 void IzMtx_SetTrans(void *,void *);
 void IzVec_Scale(void *,void *,f32);
 s32 IzFtoI(f32);
 f32 IzItoF(s32);
 f32 HyScreen_GetFocalLength(void *);
 void GnkEnvPush(void);void GnkEnvPop(void);void GnkEnvSelect(s32);
 M2C_UNK HyEnv_CommitAttr();void HyEnv_PushMatrix(void *);void HyEnv_GetMatrix(void *);void HyEnv_PopMatrix(void *);
 void IzMtx_Identity(void);void HyPrim_Begin(void);void HyPrim_End(void);
 void HyPrim_BeginPacket(s32,s32);void HyPrim_SetTextureUnit(s32,s32);void HyPrim_SetBlendMode(s32);void HyPrim_BeginBatch(s32);void HyPrim_EndBatch(void);
 u32 IzColor_Lerp(u32,u32,f32);
 void HyPrim_AddBatchVertexMtx(u32,void *,f32,f32,f32,f32,f32);
 extern T_lbl_8056FFBC *gSlgWork;
 extern T_lbl_8056FF68 *gSlgFlag;
 extern V_fn_801552D0_lbl_805709A0 *gHyCurrentEnv;
 
 f32 matrix[12];
 Vec4_801552D0 pos,delta,temp;
 SlgUnit *actor; S801A67E0_f238 *data; S801552D0_info *info; S801552D0_context *context;
 s32 fixed;
 u32 flags,color0,color1;
 s32 count;
 u64 saved;
 u32 color;
 s32 i;
 f32 size,length,step,spacing,phase,depth,t,dt,screen,nearPlane,half,scale;
 if(!arg0->f4C) return;
 info=SlgUnit_GetTeamData(arg0->actor);
 actor=arg0->actor;
 data=actor->f238_p;
 flags=data->f40;
 fixed=0;
 size=0.0f;
 switch(arg0->f54) {
 case 0:
 fixed=flags&8;size=data->f2F4;
 if(actor->f45C==2){color0=0xFF40FFFF;color1=0x40FFFF;}
 else{color0=0x40FFFF;color1=0xFF40FFFF;}
 break;
 case 3:
 if(actor->f94==1){
 if(fn_801699B4(gSlgWork->f50)==1)
 size=GnuValue_GetFloat(arg0->actor->f238_p->f7AC[0]);
 else if(fn_801699B4(gSlgWork->f50)==2)
 size=GnuValue_GetFloat(arg0->actor->f238_p->f7AC[1]);
 else size=data->f304;
 }else size=data->f304;
 fixed=flags&0x200;color0=0xCC2220FF;color1=0x2220FF;
 actor=arg0->actor;
 break;
 }
 if(0.0f==size)return;
 if(actor->f45C==2){
 length=info->f6C;count=7;
 SlgUnit_UpdateTransform(actor);IzMtx_Copy(matrix,actor->f404);
 }else{
 count=IzFtoI(7.0f*info->f48/info->f6C);
 length=info->f6C-info->f48;
 actor=arg0->actor;
 SlgUnit_UpdateTransform(actor);
 pos.x=actor->f4AC;pos.y=actor->f4B0;pos.z=actor->f4B4;pos.w=actor->f4B8;
 IzVec_Scale(&temp,&arg0->actor->f434,-length);
 delta=temp;pos.x+=delta.x;pos.y+=delta.y;pos.z+=delta.z;
 actor=arg0->actor;
 SlgUnit_UpdateTransform(actor);IzMtx_Copy(matrix,(u8*)&actor->f404);IzMtx_SetTrans(matrix,&pos);
 }
 step=1.0f/IzItoF(count);
 arg0->step=step;
 phase=step-arg0->phase;
 spacing=length*step;
 t=1.0f-phase;depth=t*length;dt=t/IzItoF(count-1);
 screen=HyScreen_GetFocalLength(gHyCurrentEnv->f28);
 context=gSlgWork->f50->f20;
 context=((V_fn_801552D0_context_lbl_8056FF68__f8_0x17C *)((u8*)context+gSlgFlag->f8*0x17C))->f140;
 nearPlane=-context->f14;
 GnkEnvPush();GnkEnvSelect(1);
 context=(void*)gHyCurrentEnv;saved=context->f120->f42;
 HyEnv_CommitAttr(context);context->f120->f42=0x1B58;
 HyEnv_PushMatrix((void*)gHyCurrentEnv);HyEnv_GetMatrix((void*)gHyCurrentEnv);IzMtx_Identity();HyPrim_Begin();HyPrim_BeginPacket(1,1);
 HyPrim_SetTextureUnit(arg0->f4C,0);HyPrim_SetBlendMode(3);HyPrim_BeginBatch(4);
 for(i=0;i<count;i++){
 if(fixed)scale=1.0f;else scale=(nearPlane+depth)/screen;
 half=size*scale;
 color=IzColor_Lerp(color0,color1,t);
 HyPrim_AddBatchVertexMtx(color,matrix,-half,half,depth,0.0f,0.0f);
 HyPrim_AddBatchVertexMtx(color,matrix,-half,-half,depth,0.0f,1.0f);
 HyPrim_AddBatchVertexMtx(color,matrix,half,half,depth,1.0f,0.0f);
 HyPrim_AddBatchVertexMtx(color,matrix,half,-half,depth,1.0f,1.0f);
 depth-=spacing;t-=dt;phase+=arg0->step;
 }
 HyPrim_EndBatch();HyPrim_End();HyEnv_PopMatrix((void*)gHyCurrentEnv);
 context=(void*)gHyCurrentEnv;HyEnv_CommitAttr(context);context->f120->f42=saved&0xFFFF;
 GnkEnvPop();
}

void SlgArmsInfoBeam_Scroll(SlgArmsInfoBeam *arg0);
void SlgArmsInfoBeam_Scroll(SlgArmsInfoBeam *arg0) {
    SlgUnit *actor = arg0->actor;
    extern T_lbl_8056FFC8 *gSlgRoot;
    
    f32 v;
    f32 var_f3;

    if (actor->f45C == 2) {
        var_f3 = ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000)
                     ? 0.0f : gSlgRoot->f50;
        v = 0.00459f * var_f3 + arg0->phase;
        arg0->phase = v;
        if (v >= arg0->step) {
            arg0->phase = v - arg0->step;
        }
    } else {
        var_f3 = ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000)
                     ? 0.0f : gSlgRoot->f50;
        v = arg0->phase - 0.00459f * var_f3;
        arg0->phase = v;
        if (v <= 0.0f) {
            arg0->phase = v + arg0->step;
        }
    }
}

SlgArmsInfoBeam *SlgArmsInfoBeam_dtor(SlgArmsInfoBeam *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != 0) {
        SlgMsgNode_dtor(&arg0->f34_node, 0);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void SlgArmsInfoBeam_dtor_thunk(s32 arg0, s32 arg1) {
    SlgArmsInfoBeam *SlgArmsInfoBeam_dtor(SlgArmsInfoBeam *, s32);
    SlgArmsInfoBeam_dtor((SlgArmsInfoBeam *)(arg0 - 0x34), arg1);
}

/* data (moved from auto_data/data_80402370.c) */
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void SlgMsgNode_BroadcastMessage();
extern void SlgMsgNode_OnMessage();
void *SlgArmsInfoBeam_vtbl[20] = {
    0, 0, &SlgArmsInfoBeam_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &SlgArmsInfoBeam_Phase2Pre, &IzTask_Phase2Post, &SlgArmsInfoBeam_Phase3Pre,
    &IzTask_Phase3Post, &SlgArmsInfoBeam_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgArmsInfoBeam_Kill, 0, 0,
    &SlgArmsInfoBeam_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, 0
};
