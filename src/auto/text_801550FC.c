/* Functions from 0x801550FC to 0x801558B4, a part of text_80153758.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj804023C0.h"
/* structs of this unit (struct conversion, hgen) */
/* S801551D4_temp_r31: pointer type inferred from use (tinf): fn_801551D4:temp_r31 */
#define S801551D4_temp_r31_MEMBERS \
    u8 p0[0x120]; \
    struct S801551D4_temp_r4 *f120;
typedef struct S801551D4_temp_r31 { S801551D4_temp_r31_MEMBERS } S801551D4_temp_r31;
/* S801551D4_temp_r4: pointer type inferred from use (tinf): fn_801551D4:temp_r4 */
#define S801551D4_temp_r4_MEMBERS \
    u8 p0[0x42]; \
    u16 f42;
typedef struct S801551D4_temp_r4 { S801551D4_temp_r4_MEMBERS } S801551D4_temp_r4;
/* S801552D0_actor: pointer type inferred from use (tinf): fn_801552D0:actor */
#define S801552D0_actor_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x1A0]; \
    struct S801552D0_data *f238; \
    u8 p23C[0x220]; \
    s32 f45C; \
    u8 p460[0x4C]; \
    f32 f4AC; \
    f32 f4B0; \
    f32 f4B4; \
    f32 f4B8;
typedef struct S801552D0_actor { S801552D0_actor_MEMBERS } S801552D0_actor;
/* S801552D0_context: pointer type inferred from use (tinf): fn_801552D0:context */
#define S801552D0_context_MEMBERS \
    u8 p0[0x14]; \
    f32 f14; \
    u8 p18[0x108]; \
    struct S801552D0_context_f120 *f120;
typedef struct S801552D0_context { S801552D0_context_MEMBERS } S801552D0_context;
/* S801552D0_context_f120: pointer type inferred from use (tinf): pointee of S801552D0_context.f120 */
#define S801552D0_context_f120_MEMBERS \
    u8 p0[0x42]; \
    u16 f42;
typedef struct S801552D0_context_f120 { S801552D0_context_f120_MEMBERS } S801552D0_context_f120;
/* S801552D0_data: pointer type inferred from use (tinf): fn_801552D0:data */
#define S801552D0_data_MEMBERS \
    u8 p0[0x40]; \
    u32 f40; \
    u8 p44[0x2B0]; \
    f32 f2F4; \
    u8 p2F8[0xC]; \
    f32 f304;
typedef struct S801552D0_data { S801552D0_data_MEMBERS } S801552D0_data;
/* S801552D0_info: pointer type inferred from use (tinf): fn_801552D0:info */
#define S801552D0_info_MEMBERS \
    u8 p0[0x48]; \
    f32 f48; \
    u8 p4C[0x20]; \
    f32 f6C;
typedef struct S801552D0_info { S801552D0_info_MEMBERS } S801552D0_info;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x50]; \
    struct T_lbl_8056FFBC_f50 *f50;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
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

typedef struct V_fn_801550FC_arg0 {
    u8 p0[0x48];
    s32 f48;
} V_fn_801550FC_arg0;
void *fn_801550FC(Obj804023C0 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8();
    M2C_UNK fn_8019A248(s32, s32);
    extern void *lbl_804023C0[];

    fn_800177E8();
    fn_8019A248((s32) arg0 + 0x34, arg2);
    arg0->f10 = ((M2C_UNK *)lbl_804023C0);
    arg0->f34 = ((M2C_UNK *)lbl_804023C0) + 14;
    ((V_fn_801550FC_arg0 *)arg0)->f48 = 0;
    arg0->f4C = 0;
    arg0->f50 = 0.0f;
    arg0->f54 = 0;
    return arg0;
}

void fn_80155170(Obj804023C0 *arg0) {
    arg0->f18 = (s32) (arg0->f18 | 0x80000000);
}

void fn_80155180(Obj804023C0 *arg0) {
    void fn_801552CC(void *);
    s32 fn_801C113C(s32);
    s32 temp;
    s32 flag;

    temp = ((s32)arg0->f48);
    if (temp != 0) {
        flag = (fn_801C113C(temp) - 1) == 0;
        if (flag) {
            fn_801552CC(arg0);
        }
    }
}

void fn_801551D4(Obj804023C0 *arg0) {
    extern s32 lbl_805709A0;
    M2C_UNK fn_80362BB0();
    s32 fn_801C113C(s32);
    void fn_801552D0(Obj804023C0 *);
    S801551D4_temp_r31 *temp_r31;
    S801551D4_temp_r4 *temp_r4;
    u64 temp_r30;
    s32 flag;

    if ((s32)arg0->f48 != 0) {
        temp_r31 = (void *) lbl_805709A0;
        temp_r4 = temp_r31->f120;
        temp_r30 = temp_r4->f42;
        fn_80362BB0(temp_r31, temp_r4);
        temp_r31->f120->f42 = 0x1B58;
        flag = (fn_801C113C((s32)arg0->f48) - 1) == 0;
        if (flag != 0) {
            fn_801552D0(arg0);
        }
        temp_r31 = (void *) lbl_805709A0;
        fn_80362BB0(temp_r31);
        temp_r31->f120->f42 = temp_r30 & 0xFFFF;
    }
}

void fn_80155278(Obj804023C0 *arg0) {
    void fn_80155788(Obj804023C0 *);
    s32 fn_801C113C(s32);
    s32 temp;
    s32 flag;

    temp = (s32)arg0->f48;
    if (temp != 0) {
        flag = (fn_801C113C(temp) - 1) == 0;
        if (flag) {
            fn_80155788(arg0);
        }
    }
}

void fn_801552CC(void *arg0);
void fn_801552CC(void *arg0) {

}

void fn_801552D0(Obj804023C0 *arg0);
typedef struct V_fn_801552D0_arg0_f48 {
    u8 p0[0x238];
    void * f238;
} V_fn_801552D0_arg0_f48;
typedef struct V_fn_801552D0_lbl_805709A0 {
    u8 p0[0x28];
    void * f28;
} V_fn_801552D0_lbl_805709A0;
typedef struct V_fn_801552D0_context_lbl_8056FF68__f8_0x17C {
    u8 p0[0x140];
    void * f140;
} V_fn_801552D0_context_lbl_8056FF68__f8_0x17C;
void fn_801552D0(Obj804023C0 *arg0) {
 void *fn_801C116C(void *);
 s32 fn_801699B4(void *);
 f32 fn_800B4758(void *);
 void fn_801C8D28(void *);
 void fn_8039E270(void *,void *);
 void fn_8039E544(void *,void *);
 void fn_803A12B0(void *,void *,f32);
 s32 fn_80381544(f32);
 f32 fn_80381560(s32);
 f32 fn_8036EC88(void *);
 void fn_8000FC28(void);void fn_8000FC40(void);void fn_8000FB90(s32);
 M2C_UNK fn_80362BB0();void fn_80362950(void *);void fn_80362980(void *);void fn_80362968(void *);
 void fn_8039E28C(void);void fn_8036E2B0(void);void fn_8036E3A4(void);
 void fn_8036E4CC(s32,s32);void fn_8036E4D0(s32,s32);void fn_8036E664(s32);void fn_8036E93C(s32);void fn_8036E950(void);
 u32 fn_803A0C8C(u32,u32,f32);
 void fn_8036E95C(u32,void *,f32,f32,f32,f32,f32);
 extern void *lbl_8056FFBC;
 extern void *lbl_8056FF68;
 extern s32 lbl_805709A0;
 
 f32 matrix[12];
 Vec4_801552D0 pos,delta,temp;
 S801552D0_actor *actor; S801552D0_data *data; S801552D0_info *info; S801552D0_context *context;
 s32 fixed;
 u32 flags,color0,color1;
 s32 count;
 u64 saved;
 u32 color;
 s32 i;
 f32 size,length,step,spacing,phase,depth,t,dt,screen,nearPlane,half,scale;
 if(!arg0->f4C) return;
 info=fn_801C116C(arg0->f48);
 actor=arg0->f48;
 data=actor->f238;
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
 if(fn_801699B4(((T_lbl_8056FFBC *)lbl_8056FFBC)->f50)==1)
 size=fn_800B4758((u8*)((V_fn_801552D0_arg0_f48 *)arg0->f48)->f238+0x7AC);
 else if(fn_801699B4(((T_lbl_8056FFBC *)lbl_8056FFBC)->f50)==2)
 size=fn_800B4758((u8*)((V_fn_801552D0_arg0_f48 *)arg0->f48)->f238+0x7B4);
 else size=data->f304;
 }else size=data->f304;
 fixed=flags&0x200;color0=0xCC2220FF;color1=0x2220FF;
 actor=arg0->f48;
 break;
 }
 if(0.0f==size)return;
 if(actor->f45C==2){
 length=info->f6C;count=7;
 fn_801C8D28(actor);fn_8039E270(matrix,(u8*)actor+0x404);
 }else{
 count=fn_80381544(7.0f*info->f48/info->f6C);
 length=info->f6C-info->f48;
 actor=arg0->f48;
 fn_801C8D28(actor);
 pos.x=actor->f4AC;pos.y=actor->f4B0;pos.z=actor->f4B4;pos.w=actor->f4B8;
 fn_803A12B0(&temp,(u8*)arg0->f48+0x434,-length);
 delta=temp;pos.x+=delta.x;pos.y+=delta.y;pos.z+=delta.z;
 actor=arg0->f48;
 fn_801C8D28(actor);fn_8039E270(matrix,(u8*)actor+0x404);fn_8039E544(matrix,&pos);
 }
 step=1.0f/fn_80381560(count);
 arg0->f58=step;
 phase=step-arg0->f50;
 spacing=length*step;
 t=1.0f-phase;depth=t*length;dt=t/fn_80381560(count-1);
 screen=fn_8036EC88(((V_fn_801552D0_lbl_805709A0 *)lbl_805709A0)->f28);
 context=((T_lbl_8056FFBC *)lbl_8056FFBC)->f50->f20;
 context=((V_fn_801552D0_context_lbl_8056FF68__f8_0x17C *)((u8*)context+((T_lbl_8056FF68 *)lbl_8056FF68)->f8*0x17C))->f140;
 nearPlane=-context->f14;
 fn_8000FC28();fn_8000FB90(1);
 context=(void*)lbl_805709A0;saved=context->f120->f42;
 fn_80362BB0(context);context->f120->f42=0x1B58;
 fn_80362950((void*)lbl_805709A0);fn_80362980((void*)lbl_805709A0);fn_8039E28C();fn_8036E2B0();fn_8036E4CC(1,1);
 fn_8036E4D0(arg0->f4C,0);fn_8036E664(3);fn_8036E93C(4);
 for(i=0;i<count;i++){
 if(fixed)scale=1.0f;else scale=(nearPlane+depth)/screen;
 half=size*scale;
 color=fn_803A0C8C(color0,color1,t);
 fn_8036E95C(color,matrix,-half,half,depth,0.0f,0.0f);
 fn_8036E95C(color,matrix,-half,-half,depth,0.0f,1.0f);
 fn_8036E95C(color,matrix,half,half,depth,1.0f,0.0f);
 fn_8036E95C(color,matrix,half,-half,depth,1.0f,1.0f);
 depth-=spacing;t-=dt;phase+=arg0->f58;
 }
 fn_8036E950();fn_8036E3A4();fn_80362968((void*)lbl_805709A0);
 context=(void*)lbl_805709A0;fn_80362BB0(context);context->f120->f42=saved&0xFFFF;
 fn_8000FC40();
}

void fn_80155788(Obj804023C0 *arg0);
typedef struct V_fn_80155788_arg0_f48 {
    u8 p0[0x45C];
    s32 f45C;
} V_fn_80155788_arg0_f48;
void fn_80155788(Obj804023C0 *arg0) {
    extern void *lbl_8056FFC8;
    
    f32 v;
    f32 var_f3;

    if (((V_fn_80155788_arg0_f48 *)arg0->f48)->f45C == 2) {
        var_f3 = ((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000) == 0x0ED00000)
                     ? 0.0f : ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
        v = 0.00459f * var_f3 + arg0->f50;
        arg0->f50 = v;
        if (v >= arg0->f58) {
            arg0->f50 = v - arg0->f58;
        }
    } else {
        var_f3 = ((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000) == 0x0ED00000)
                     ? 0.0f : ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
        v = arg0->f50 - 0.00459f * var_f3;
        arg0->f50 = v;
        if (v <= 0.0f) {
            arg0->f50 = v + arg0->f58;
        }
    }
}

M2C_UNK fn_80155844(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        fn_8019A2F0((void *) (arg0 + 0x34), 0);
        fn_80017824((void *) arg0, 0);
        if (arg1 > 0) {
            fn_80017884((void *) arg0);
        }
    }
    return arg0;
}

void fn_801558AC(s32 arg0, s32 arg1) {
    M2C_UNK fn_80155844(s32, s32);
    fn_80155844(arg0 - 0x34, arg1);
}

/* data (moved from auto_data/data_80402370.c) */
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_8019A3D0();
extern void fn_800F0240();
void *lbl_804023C0[20] = {
    0, 0, &fn_80155844, &fn_803ABC60,
    &fn_803ABC64, &fn_80155180, &fn_803ABC6C, &fn_801551D4,
    &fn_803ABC74, &fn_80155278, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80155170, 0, 0,
    &fn_801558AC, &fn_8019A3D0, &fn_800F0240, 0
};
