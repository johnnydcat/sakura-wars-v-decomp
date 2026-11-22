/* Functions from 0x801D73BC to 0x801D78C8, a part of text_801D6E34.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const u32 lbl_803C50B0[48];

void * fn_801D7408(void *arg0, s32 arg1);
void fn_801D7708(void *arg0);
extern void *lbl_80407A48[];
extern void fn_800074F8();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80407A48[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801D7408, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801D7708, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8 };
static inline s32 GetEntry_801D77C4(s32 obj, s32 off, s32 i) { return M2C_FIELD(obj, s32 **, off)[i]; }

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct DelObj : ObjBase {
    virtual ~DelObj();
};

#pragma cplusplus reset

static inline f32 FrameStep_801D7708(void) {
    extern u32 lbl_8043B210[];

    return (f32) lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
}

typedef struct Config801D76C8 {
    s32 count;
    void *first;
    void *second;
    u32 color;
    void *third;
    f32 scale;
} Config801D76C8;

typedef struct {
    u8 pad[0x48];
    s32 unk48;
} Obj801D7628;

void *fn_801D73BC(void *arg0, void *owner) {
    M2C_UNK fn_800177E8();
    void fn_801D7474();
    void fn_801D76C8(void *);

    fn_800177E8();
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80407A48);
    fn_801D7474(arg0, ((u8 *)lbl_80407A48));
    fn_801D76C8(arg0);
    return arg0;
}

void *fn_801D7408(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_801D74A0(void *, void *);

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80407A48);
        fn_801D74A0(arg0, ((u8 *)lbl_80407A48));
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801D7474(void *arg0);
void fn_801D7474(void *arg0) {

    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, f32 *, 0x38) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x3C) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, f32 *, 0x44) = 0.0f;
    M2C_FIELD(arg0, u32 *, 4) = M2C_FIELD(arg0, u32 *, 4) & 0xFFFF0000;
}

#pragma cplusplus on
extern "C" void fn_801D74A0(void *arg0, void *arg1) {
    DelObj *child = M2C_FIELD(arg0, DelObj **, 0x34);

    if (child != NULL) {
        delete child;
        M2C_FIELD(arg0, void **, 0x34) = NULL;
    }
}
#pragma cplusplus reset

void fn_801D74F8(void *arg0,s32 arg1) {
 void fn_801D76C8(void *);
 void fn_801D77B4(s32,s32);
 void *fn_8000D760(s32);
 void *fn_800B784C(void *,s32);
 void fn_800B7980(void *,const void *,const void *,const void *,const void *);
 void fn_800B7AC0(void *,s32,s32,s32,f32,f32,f32,f32,f32,f32);
 M2C_UNK fn_80096DC8(s32,M2C_UNK,s32 *,s32 *);
 
 s32 spC,sp8;
 const u8 *p;
 s32 i;
 s32 j;
 const u8 *q;
 void *obj;
 fn_801D74A0(arg0,(void *)arg1);
 fn_801D7474(arg0);
 fn_801D76C8(arg0);
 obj=fn_8000D760(0x24);
 if(obj!=NULL) obj=fn_800B784C(obj,M2C_FIELD(arg0,s32 *,0x48));
 M2C_FIELD(arg0,void **,0x34)=obj;
 for(i=0,p=(const u8 *)lbl_803C50B0;i<3;i++,p+=32) fn_800B7980(M2C_FIELD(arg0,void **,0x34),p,p+8,p+16,p+24);
 fn_800B7AC0(M2C_FIELD(arg0,void **,0x34),0x800,-0x4000,0x4000,556.0f,392.0f,54.0f,54.0f,66.0f,67.0f);
 for(j=3,q=(const u8 *)lbl_803C50B0+96;j<6;j++,q+=32) fn_800B7980(M2C_FIELD(arg0,void **,0x34),q,q+8,q+16,q+24);
 sp8=(s32)arg0; spC=(s32)fn_801D77B4;
 fn_80096DC8(arg1,0x100,&spC,&sp8);
}

s32 fn_801D7628(void *arg0, s32 arg1, void *arg2) {
    void *fn_8000D760(s32);
    void *fn_800B784C(void *, s32);
    M2C_UNK fn_8037EDD0(void *, void *, s32);
    M2C_UNK fn_80096DC8(s32, M2C_UNK, s32 *, s32 *);
    void fn_801D77B4(s32, s32);
    s32 spC;
    s32 sp8;
    void *obj;

    fn_801D74A0(arg0, (void *) arg1);
    fn_801D7474(arg0);
    fn_8037EDD0((u8 *) arg0 + 0x48, arg2, 0x18);
    obj = fn_8000D760(0x24);
    if (obj != NULL) {
        obj = fn_800B784C(obj, ((Obj801D7628 *) arg0)->unk48);
    }
    M2C_FIELD(arg0, void **, 0x34) = obj;
    sp8 = (s32) arg0;
    spC = (s32) fn_801D77B4;
    fn_80096DC8(arg1, 0x100, &spC, &sp8);
    return M2C_FIELD(arg0, s32 *, 0x34);
}

void fn_801D76C8(void *arg0);
void fn_801D76C8(void *arg0) {
    static const s32 colorsA[7] = {0xFFEEBA31, 0xFF71DF5E, 0xFF55E3E4, 0xFF55E3E4, 0xFF55E3E4, 0xFF4D96F9, 0xFF594FE1};
    static const s32 colorsB[7] = {0xFFFFFF9E, 0xFFC8FFDB, 0xFFE6FFFF, 0xFFE6FFFF, 0xFFE6FFFF, 0xFFCFFFFF, 0xFFDBEAFF};
    static const s32 flags[8] = {1, 1, 1, 0, 0, 1, 1, 0};
    Config801D76C8 *config = (Config801D76C8 *)((u8 *)arg0 + 0x48);

    config->count = 7;
    config->first = (void *)colorsA;
    config->second = (void *)colorsB;
    config->color = 0xC0222D34;
    config->third = (void *)flags;
    config->scale = 16.0f;
}
#pragma opt_common_subs off
const u32 lbl_803C50B0[48] = { 0x43270000, 0x43DF0000, 0x43270000, 0x43E58000, 0x43B30000, 0x43DF0000, 0x43B30000, 0x43E58000, 0x43B30000, 0x43DF0000, 0x43B30000, 0x43E58000, 0x44088000, 0x43DF0000, 0x44088000, 0x43E58000, 0x44088000, 0x43DF0000, 0x44088000, 0x43E58000, 0x440B0000, 0x43DF0000, 0x440B0000, 0x43E58000, 0x440B0000, 0x43A28000, 0x440B0000, 0x43A90000, 0x44088000, 0x43A28000, 0x44088000, 0x43A90000, 0x44088000, 0x43A28000, 0x44088000, 0x43A90000, 0x43B30000, 0x43A28000, 0x43B30000, 0x43A90000, 0x43B30000, 0x43A28000, 0x43B30000, 0x43A90000, 0x43270000, 0x43A28000, 0x43270000, 0x43A90000 };

void fn_801D7708(void *arg0) {
    extern u32 lbl_8043B210[];
    f32 t;

    M2C_FIELD(arg0, f32 *, 0x44) -= FrameStep_801D7708();
    if (M2C_FIELD(arg0, f32 *, 0x44) < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x44) = 0.0f;
    }
    if (M2C_FIELD(arg0, u32 *, 0x4) & 0x8000) {
        t = FrameStep_801D7708();
        M2C_FIELD(arg0, f32 *, 0x3C) += t;
        if (M2C_FIELD(arg0, f32 *, 0x3C) >= M2C_FIELD(arg0, f32 *, 0x38)) {
            M2C_FIELD(arg0, f32 *, 0x3C) = M2C_FIELD(arg0, f32 *, 0x38);
        }
    }
}

void fn_801D77B4(s32 arg0, s32 arg1);
void fn_801D77B4(s32 arg0, s32 arg1) {
    void fn_801D77C4(s32, s32);
    fn_801D77C4(arg1, arg0);
}

void fn_801D77C4(s32 arg0,s32 arg1);
void fn_801D77C4(s32 arg0,s32 arg1){
s32 fn_800B7C78(s32,f32);
s32 fn_800B0B68(s32,s32,f32);
void fn_800B7CC8(s32,s32,s32,s32,s32,f32,f32,f32);

f32 t;
s32 i,value;
if(M2C_FIELD(arg0,u32*,4)&0x4000){
t=M2C_FIELD(arg0,f32*,0x3C)/M2C_FIELD(arg0,f32*,0x38);
i=fn_800B7C78(M2C_FIELD(arg0,s32*,0x34),t);
if(i!=M2C_FIELD(arg0,s32*,0x40)){
M2C_FIELD(arg0,s32*,0x40)=i;
if(M2C_FIELD(arg0,s32**,0x58)[i]) M2C_FIELD(arg0,f32*,0x44)=M2C_FIELD(arg0,f32*,0x5C);
}
value=GetEntry_801D77C4(arg0,0x4C,i);
if(M2C_FIELD(arg0,f32*,0x44)>0.0f)
value=fn_800B0B68(value,GetEntry_801D77C4(arg0,0x50,i),M2C_FIELD(arg0,f32*,0x44)/M2C_FIELD(arg0,f32*,0x5C));
fn_800B7CC8(M2C_FIELD(arg0,s32*,0x34),value,value,1,0,0.0f,t,-0.1f);
value=M2C_FIELD(arg0,s32*,0x54);
fn_800B7CC8(M2C_FIELD(arg0,s32*,0x34),value,value,1,0,t,1.0f,-0.1f);
}
}

