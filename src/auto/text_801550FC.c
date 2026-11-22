/* Functions from 0x801550FC to 0x801558B4, a part of text_80153758.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
static inline s32 ActorStateBlocked(void *self) {
    if (M2C_FIELD(self, u32 *, 4) & 0x40000000) return 1;
    if (M2C_FIELD(self, s32 *, 0x4C) == 8) return 1;
    return 0;
}
typedef struct Vec4_801552D0 { f32 x, y, z, w; } Vec4_801552D0;

typedef struct Motion80156A84 {
    s32 type;
    f32 a,b,c,x,y;
} Motion80156A84;



#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct DelObj : ObjBase {
    virtual ~DelObj();
};
struct OwnerObj {
    u8 pad0[0x194];
    DelObj *list194[7];
    u8 pad1[0x1D4 - 0x1B0];
    DelObj *list1D4[6];
};
static inline void DeleteSlot55A90(DelObj **slot) { if (*slot) { delete *slot; *slot = 0; } }
static inline void DeleteOwnerSlot55A90(OwnerObj *owner) { if (owner->list1D4[0]) { delete owner->list1D4[0]; owner->list1D4[0] = 0; } }
extern "C" void fn_8000D82C(void *);
extern "C" void fn_801559E4(void *arg0);
extern "C" void fn_80155DF0(void *arg0);
extern "C" void fn_80156BDC(void *arg0);
extern "C" M2C_UNK fn_8000ECA8(const char *, ...);
extern "C" M2C_UNK fn_8014B6A0(void);
extern "C" M2C_UNK fn_80164E5C(s32);
struct TagObj : ObjBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void *find(u32);
};
#pragma cplusplus off

extern const char lbl_803C01DC[];

extern const f32 lbl_80573008;
static inline f32 GaugeRatio801566A4(s16 *p, f32 hi, f32 lo) {
    f32 fn_80381560(s32);
    s32 maximum = p[0];
    f32 ratio;
    if (maximum <= 0) {
        ratio = lbl_80573008;
    } else {
        s32 current = p[1];
        f32 denom = fn_80381560(maximum);
        ratio = fn_80381560(current) / denom;
        if (ratio > hi) ratio = hi;
        if (ratio < lo) ratio = lo;
    }
    return ratio;
}


void fn_80153758(s32 arg0);

void fn_80153760(s32 arg0);

#pragma function_align 4
void * fn_80153768(void *arg0, s32 arg1, s32 arg2, u32 *arg3, u32 arg4, u32 arg5);
#pragma push
#pragma auto_inline off
M2C_UNK fn_80153940(s32 arg0, s32 arg1);

void fn_801539C8(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma pop

void fn_80153D60(void *arg0);

#pragma global_optimizer on
void fn_80153D84(void *arg0);
#pragma global_optimizer reset

#pragma global_optimizer off
void fn_80153E1C(void *arg0);

#pragma global_optimizer off
void fn_80153E4C(void *arg0,s32 arg1);
#pragma global_optimizer reset

#pragma global_optimizer on
#pragma opt_common_subs off
void fn_801541F8(void *arg0, s32 arg1);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma global_optimizer reset
void fn_80154E14(void *arg0);

extern const f32 lbl_80572F98;
extern const f32 lbl_80572FB4;
void fn_80154EF4(void *arg0);

void fn_80155084(void *arg0);

void fn_801550F4(s32 arg0, s32 arg1);

#pragma cplusplus off
void * fn_801550FC(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_80155170(void *arg0);
#pragma cplusplus reset
void fn_80155170(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x80000000);
}

#pragma cplusplus off
void fn_80155180(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_801551D4(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_80155278(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_801552CC(void *arg0);
#pragma cplusplus reset
void fn_801552CC(void *arg0) {

}

#pragma cplusplus off
void fn_801552D0(void *arg0);
#pragma cplusplus reset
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
 extern void *lbl_8056FFBC,*lbl_8056FF68;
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

#pragma cplusplus off
void fn_80155788(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
M2C_UNK fn_80155844(s32 arg0, s32 arg1);
#pragma cplusplus reset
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

#pragma cplusplus on
extern "C" void fn_80154FC4(void *arg0);
#pragma cplusplus off

#pragma dont_inline on
#pragma cplusplus off
void fn_801558AC(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801558AC(s32 arg0, s32 arg1) {
    M2C_UNK fn_80155844(s32, s32);
    fn_80155844(arg0 - 0x34, arg1);
}

void * fn_801558B4(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma dont_inline off

void * fn_8015598C(void *arg0, s32 arg1);

#pragma cplusplus on
void fn_801559E4(void *arg0);

#pragma cplusplus off
void fn_80155A90(void *arg0);
void fn_80155DCC(void *arg0);

#pragma cplusplus on
void fn_80155DF0(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_80155E9C(void *arg0);

void fn_80155EC8(void *arg0, s32 arg1);


#pragma opt_strength_reduction on
void fn_80155F00(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma opt_strength_reduction reset
void fn_801566A4(void *arg0, void *arg1, void **arg2);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

void fn_80156A84(void *arg0);

#pragma cplusplus on
void fn_80156BDC(void *arg0);

#pragma cplusplus on
extern "C" void fn_80156C54(void *arg0,s32 arg1);
#pragma cplusplus reset

extern "C" s32 fn_80156D7C(void *arg0, s32 arg1);

#pragma cplusplus reset

/* data (moved from auto_data/data_80402370.c) */
#pragma cplusplus off
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_8019A3D0();
extern void fn_800F0240();
#pragma explicit_zero_data on
void *lbl_804023C0[20] = {
    0, 0, &fn_80155844, &fn_803ABC60,
    &fn_803ABC64, &fn_80155180, &fn_803ABC6C, &fn_801551D4,
    &fn_803ABC74, &fn_80155278, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80155170, 0, 0,
    &fn_801558AC, &fn_8019A3D0, &fn_800F0240, 0
};
#pragma explicit_zero_data reset
#pragma cplusplus reset
