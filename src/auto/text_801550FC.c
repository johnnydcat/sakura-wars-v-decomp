/* Functions from 0x801550FC to 0x801558B4, a part of text_80153758.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

typedef struct Vec4_801552D0 { f32 x, y, z, w; } Vec4_801552D0;

void *fn_801550FC(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8();
    M2C_UNK fn_8019A248(s32, s32);
    extern void *lbl_804023C0[];

    fn_800177E8();
    fn_8019A248((s32) arg0 + 0x34, arg2);
    M2C_FIELD(arg0, void **, 0x10) = ((M2C_UNK *)lbl_804023C0);
    M2C_FIELD(arg0, void **, 0x34) = ((M2C_UNK *)lbl_804023C0) + 14;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, f32 *, 0x50) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    return arg0;
}

void fn_80155170(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x80000000);
}

void fn_80155180(void *arg0) {
    void fn_801552CC(void *);
    s32 fn_801C113C(s32);
    s32 temp;
    s32 flag;

    temp = M2C_FIELD(arg0, s32 *, 0x48);
    if (temp != 0) {
        flag = (fn_801C113C(temp) - 1) == 0;
        if (flag) {
            fn_801552CC(arg0);
        }
    }
}

void fn_801551D4(void *arg0) {
    extern s32 lbl_805709A0;
    M2C_UNK fn_80362BB0();
    s32 fn_801C113C(s32);
    void fn_801552D0(void *);
    void *temp_r31;
    void *temp_r4;
    u64 temp_r30;
    s32 flag;

    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        temp_r31 = (void *) lbl_805709A0;
        temp_r4 = M2C_FIELD(temp_r31, void **, 0x120);
        temp_r30 = M2C_FIELD(temp_r4, u16 *, 0x42);
        fn_80362BB0(temp_r31, temp_r4);
        M2C_FIELD(M2C_FIELD(temp_r31, void **, 0x120), u16 *, 0x42) = 0x1B58;
        flag = (fn_801C113C(M2C_FIELD(arg0, s32 *, 0x48)) - 1) == 0;
        if (flag != 0) {
            fn_801552D0(arg0);
        }
        temp_r31 = (void *) lbl_805709A0;
        fn_80362BB0(temp_r31);
        M2C_FIELD(M2C_FIELD(temp_r31, void **, 0x120), u16 *, 0x42) = temp_r30 & 0xFFFF;
    }
}

void fn_80155278(void *arg0) {
    void fn_80155788(void *);
    s32 fn_801C113C(s32);
    s32 temp;
    s32 flag;

    temp = M2C_FIELD(arg0, s32 *, 0x48);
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

void fn_801552D0(void *arg0);
void fn_801552D0(void *arg0) {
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
 void *actor,*data,*info,*context;
 s32 fixed;
 u32 flags,color0,color1;
 s32 count;
 u64 saved;
 u32 color;
 s32 i;
 f32 size,length,step,spacing,phase,depth,t,dt,screen,nearPlane,half,scale;
 if(!M2C_FIELD(arg0,s32*,0x4C)) return;
 info=fn_801C116C(M2C_FIELD(arg0,void**,0x48));
 actor=M2C_FIELD(arg0,void**,0x48);
 data=M2C_FIELD(actor,void**,0x238);
 flags=M2C_FIELD(data,u32*,0x40);
 fixed=0;
 size=0.0f;
 switch(M2C_FIELD(arg0,s32*,0x54)) {
 case 0:
 fixed=flags&8;size=M2C_FIELD(data,f32*,0x2F4);
 if(M2C_FIELD(actor,s32*,0x45C)==2){color0=0xFF40FFFF;color1=0x40FFFF;}
 else{color0=0x40FFFF;color1=0xFF40FFFF;}
 break;
 case 3:
 if(M2C_FIELD(actor,s32*,0x94)==1){
 if(fn_801699B4(M2C_FIELD(lbl_8056FFBC,void**,0x50))==1)
 size=fn_800B4758((u8*)M2C_FIELD(M2C_FIELD(arg0,void**,0x48),void**,0x238)+0x7AC);
 else if(fn_801699B4(M2C_FIELD(lbl_8056FFBC,void**,0x50))==2)
 size=fn_800B4758((u8*)M2C_FIELD(M2C_FIELD(arg0,void**,0x48),void**,0x238)+0x7B4);
 else size=M2C_FIELD(data,f32*,0x304);
 }else size=M2C_FIELD(data,f32*,0x304);
 fixed=flags&0x200;color0=0xCC2220FF;color1=0x2220FF;
 actor=M2C_FIELD(arg0,void**,0x48);
 break;
 }
 if(0.0f==size)return;
 if(M2C_FIELD(actor,s32*,0x45C)==2){
 length=M2C_FIELD(info,f32*,0x6C);count=7;
 fn_801C8D28(actor);fn_8039E270(matrix,(u8*)actor+0x404);
 }else{
 count=fn_80381544(7.0f*M2C_FIELD(info,f32*,0x48)/M2C_FIELD(info,f32*,0x6C));
 length=M2C_FIELD(info,f32*,0x6C)-M2C_FIELD(info,f32*,0x48);
 actor=M2C_FIELD(arg0,void**,0x48);
 fn_801C8D28(actor);
 pos.x=M2C_FIELD(actor,f32*,0x4AC);pos.y=M2C_FIELD(actor,f32*,0x4B0);pos.z=M2C_FIELD(actor,f32*,0x4B4);pos.w=M2C_FIELD(actor,f32*,0x4B8);
 fn_803A12B0(&temp,(u8*)M2C_FIELD(arg0,void**,0x48)+0x434,-length);
 delta=temp;pos.x+=delta.x;pos.y+=delta.y;pos.z+=delta.z;
 actor=M2C_FIELD(arg0,void**,0x48);
 fn_801C8D28(actor);fn_8039E270(matrix,(u8*)actor+0x404);fn_8039E544(matrix,&pos);
 }
 step=1.0f/fn_80381560(count);
 M2C_FIELD(arg0,f32*,0x58)=step;
 phase=step-M2C_FIELD(arg0,f32*,0x50);
 spacing=length*step;
 t=1.0f-phase;depth=t*length;dt=t/fn_80381560(count-1);
 screen=fn_8036EC88(M2C_FIELD(lbl_805709A0,void**,0x28));
 context=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),void**,0x20);
 context=M2C_FIELD((u8*)context+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C,void**,0x140);
 nearPlane=-M2C_FIELD(context,f32*,0x14);
 fn_8000FC28();fn_8000FB90(1);
 context=(void*)lbl_805709A0;saved=M2C_FIELD(M2C_FIELD(context,void**,0x120),u16*,0x42);
 fn_80362BB0(context);M2C_FIELD(M2C_FIELD(context,void**,0x120),u16*,0x42)=0x1B58;
 fn_80362950((void*)lbl_805709A0);fn_80362980((void*)lbl_805709A0);fn_8039E28C();fn_8036E2B0();fn_8036E4CC(1,1);
 fn_8036E4D0(M2C_FIELD(arg0,s32*,0x4C),0);fn_8036E664(3);fn_8036E93C(4);
 for(i=0;i<count;i++){
 if(fixed)scale=1.0f;else scale=(nearPlane+depth)/screen;
 half=size*scale;
 color=fn_803A0C8C(color0,color1,t);
 fn_8036E95C(color,matrix,-half,half,depth,0.0f,0.0f);
 fn_8036E95C(color,matrix,-half,-half,depth,0.0f,1.0f);
 fn_8036E95C(color,matrix,half,half,depth,1.0f,0.0f);
 fn_8036E95C(color,matrix,half,-half,depth,1.0f,1.0f);
 depth-=spacing;t-=dt;phase+=M2C_FIELD(arg0,f32*,0x58);
 }
 fn_8036E950();fn_8036E3A4();fn_80362968((void*)lbl_805709A0);
 context=(void*)lbl_805709A0;fn_80362BB0(context);M2C_FIELD(M2C_FIELD(context,void**,0x120),u16*,0x42)=saved&0xFFFF;
 fn_8000FC40();
}

void fn_80155788(void *arg0);
void fn_80155788(void *arg0) {
    extern void *lbl_8056FFC8;
    
    f32 v;
    f32 var_f3;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x45C) == 2) {
        var_f3 = ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000)
                     ? 0.0f : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        v = 0.00459f * var_f3 + M2C_FIELD(arg0, f32 *, 0x50);
        M2C_FIELD(arg0, f32 *, 0x50) = v;
        if (v >= M2C_FIELD(arg0, f32 *, 0x58)) {
            M2C_FIELD(arg0, f32 *, 0x50) = v - M2C_FIELD(arg0, f32 *, 0x58);
        }
    } else {
        var_f3 = ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000)
                     ? 0.0f : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        v = M2C_FIELD(arg0, f32 *, 0x50) - 0.00459f * var_f3;
        M2C_FIELD(arg0, f32 *, 0x50) = v;
        if (v <= 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x50) = v + M2C_FIELD(arg0, f32 *, 0x58);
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
