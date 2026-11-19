/* Functions from 0x8021213C to 0x802127A8, a part of text_8021213C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const char lbl_803C9674[];
#pragma cplusplus on
extern "C" void fn_8037D0E8(void *,s32);
extern "C" void *fn_803ACD98(void *,const s8 *,s32,s32);
extern "C" s32 strlen(const s8 *);
struct Event12E34 { s32 unk0,unk4; void *str; s32 unkC,unk10; };
extern "C" Event12E34 *fn_803AF448(void *);
extern "C" void fn_803AF53C(void *,s32,void *);
#pragma global_optimizer off
struct PlainValue12E34 { void *str; s32 value,flags; };
static inline void ReleaseValue12E34(PlainValue12E34 *self) { if(self) { void *p=self->str; if(p && --M2C_FIELD(p,s32 *,8)==0) fn_8037D0E8(p,0); } }
struct Value12E34 {
void *str; s32 value,flags;
~Value12E34() { if(this) { void *p=str; if(p && --M2C_FIELD(p,s32 *,8)==0) fn_8037D0E8(p,0); } }
};
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma cplusplus reset
typedef struct Pair130A4 { s32 a,b; } Pair130A4;
typedef union Wide130A4 { u64 v; Pair130A4 p; } Wide130A4;
typedef struct Key8056F580 { const char *name; s32 unk4; } Key8056F580;
extern Key8056F580 lbl_8056F580;

typedef struct ScriptValue12240 {
    union { s32 i; f32 f; } value;
    void *obj;
    s32 unk8, unkC, type;
} ScriptValue12240;
static inline s32 ScriptInt12240(const ScriptValue12240 *v) {
    if(v->type == 0) return v->value.i;
    if(v->type == 1) return (s32)v->value.f;
    return 0;
}
static inline f32 ScriptFloat12240(const ScriptValue12240 *v) {
    if(v->type == 0) return (f32)v->value.i;
    if(v->type == 1) return v->value.f;
    return 0.0f;
}
#pragma cplusplus on
static inline s32 ScriptPositive12240(ScriptValue12240 *v) {
    s32 result=ScriptInt12240(v)>0;
    ReleaseValue12E34((PlainValue12E34*)&v->obj);
    return result;
}
extern "C" void fn_8007655C(void*, f32);
#pragma global_optimizer off
static inline void Reset12240(void *self,s32 zero,f32 value) {
    M2C_FIELD(self,s32*,0xB0)=zero;
    fn_8007655C(self,value);
}
#pragma global_optimizer reset
#pragma cplusplus reset
static inline void ScriptRelease12240(ScriptValue12240 *v) {
    if(&v->obj) {
        void *p=v->obj;
        if(p && --M2C_FIELD(p,s32*,8)==0) fn_8037D0E8(p,0);
    }
}

#pragma function_align 4

typedef struct Entry80212C0C {
    s32 id;
    s32 data;
} Entry80212C0C;

typedef struct Owner80212C0C {
    u8 pad[0x94];
    Entry80212C0C entries[8];
    s32 count;
} Owner80212C0C;

typedef struct Slot8021213C {
    s32 unk0;
    void *p;
} Slot8021213C;

typedef struct Obj8021213C {
    u8 pad0[0x94];
    Slot8021213C slots[8];
} Obj8021213C;

#pragma dont_inline on
M2C_UNK fn_8021213C(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_800160A8(s32, void *);
    extern u32 lbl_8040B2D0[];
    extern u8 lbl_8044AE00[];

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, u8 **, 0x10) = (u8 *)lbl_8040B2D0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(lbl_8044AE00, s32 *, 0xC) = 0;
    fn_800160A8(1, lbl_8044AE00);
    return (s32) arg0;
}
#pragma dont_inline reset

#pragma cplusplus on
struct DelObj {
    u8 pad[0x10];
    virtual ~DelObj();
};
extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);
extern "C" u32 lbl_8040B2D0[];
extern "C" u8 lbl_8044AE00[];

extern "C" void *fn_80212198(void *arg0, s32 arg1) {
    DelObj *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, DelObj **, 0x38);
        M2C_FIELD(arg0, u8 **, 0x10) = (u8 *)lbl_8040B2D0;
        if (child != NULL) {
            delete child;
            M2C_FIELD(arg0, void **, 0x38) = NULL;
        }
        M2C_FIELD(lbl_8044AE00, s32 *, 0xC) = 0;
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma global_optimizer reset
#pragma cplusplus on
#pragma scheduling reset
extern "C" void fn_80212240(void *arg0) {
void *fn_80095D1C(s32);
s32 fn_8000F660(s32); s32 fn_8000F530(void);
void fn_8008F54C(void*);s32 fn_8008F638(void);
void *fn_8001787C(s32);void *fn_800E15CC(void*,void*,s32);
s32 fn_800160C8(void);void *fn_800A6B18(void);void fn_80099F50(void*);
void fn_800A6B68(void*,s32,s32);void fn_800A6BDC(s32,s32,void*);
void fn_800943B0(void*,s32,void*);void fn_80094348(void*,s32);
void fn_8007655C(void*,f32);void fn_80076590(void*,f32,f32);
void fn_8001595C(void);M2C_UNK fn_800160A8(s32,void*);
s32 setup[7];ScriptValue12240 v1,v2,v3,v4,v5;
void *a;
s32 id,flag,test,active,out;
void *c,*b,*p;
a=fn_80095D1C(0x115);b=fn_80095D1C(0x100B);c=fn_80095D1C(0x11B);
switch(M2C_FIELD(arg0,s32*,0x34)){
case 0:
setup[0]=fn_8000F660(1);setup[1]=fn_8000F530();
setup[2]=0x80000;setup[3]=0x10000;setup[4]=0x4000;setup[5]=0x40000;setup[6]=0x480000;
fn_8008F54C(setup);M2C_FIELD(arg0,s32*,0x34)++;
case 1:
if(fn_8008F638()!=0)return;
p=fn_8001787C(0x54);if(p)p=fn_800E15CC(p,arg0,0);
M2C_FIELD(arg0,void**,0x38)=p;M2C_FIELD(lbl_8044AE00,void**,0xC)=p;
if(fn_800160C8()==0x76C)goto state10;
case 5:
M2C_FIELD(arg0,s32*,0x34)=5;
id=fn_800160C8();fn_80099F50((u8*)fn_800A6B18()+0x4C);
flag=0;fn_800A6B68(&v1,0,0x10);test=ScriptInt12240(&v1)>0;ReleaseValue12E34((PlainValue12E34*)&v1.obj);
if(test){
active=0;
test=id>=1000;
if(test)test=id<=1099;
if(!test){test=id==1100;if(test){fn_800A6B68(&v2,0,0x43);active=1;test=ScriptInt12240(&v2)>0;}}
if(active)ReleaseValue12E34((PlainValue12E34*)&v2.obj);
if(test)flag=1;
}
v3.obj=0;v3.value.i=flag;v3.type=0;fn_800A6BDC(3,0x12,&v3);ReleaseValue12E34((PlainValue12E34*)&v3.obj);
out=id;fn_800943B0(a,0x1151000,&out);fn_80094348(a,0x1151001);
M2C_FIELD(M2C_FIELD(arg0,void**,0x38),u32*,4)|=0x10000000;
M2C_FIELD(arg0,s32*,0x34)++;break;
case 6:
if(M2C_FIELD(a,u32*,4)&0x80000000)return;
goto state20;
case 10:
state10:M2C_FIELD(arg0,s32*,0x34)=10;
fn_80094348(b,0x100B1001);M2C_FIELD(arg0,s32*,0x34)++;break;
case 11:
if(M2C_FIELD(b,u32*,4)&0x80000000)return;
if(M2C_FIELD(b,s32*,0x80)<0)goto state20;
fn_80094348(a,0x1151001);
M2C_FIELD(M2C_FIELD(arg0,void**,0x38),u32*,4)|=0x10000000;
M2C_FIELD(arg0,s32*,0x34)++;break;
case 12:
if(M2C_FIELD(a,u32*,4)&0x80000000)return;
case 20:
state20:M2C_FIELD(arg0,s32*,0x34)=20;
M2C_FIELD(c,s32*,0xB0)=0;fn_8007655C(c,0.0f);
fn_800A6B68(&v4,2,0);fn_80076590(c,255.0f,ScriptFloat12240(&v4));ReleaseValue12E34((PlainValue12E34*)&v4.obj);
M2C_FIELD(arg0,s32*,0x34)++;break;
case 21:{
if(M2C_FIELD(c,u32*,4)&0x8000)return;
if(fn_800160C8()==0x3EF){((void(*)(s32))fn_800160A8)(200);}
else{
fn_800A6B68(&v5,1,0);bool finalTest=ScriptInt12240(&v5)>0;ReleaseValue12E34((PlainValue12E34*)&v5.obj);
if(finalTest)((void(*)(s32))fn_800160A8)(100);else ((void(*)(s32))fn_800160A8)(1);
}
fn_8001595C();M2C_FIELD(arg0,s32*,0x34)++;break;
}
}
#pragma cplusplus off
}
#pragma scheduling reset
#pragma global_optimizer reset

/* This file's data (values from the DOL). Defined here, after fn_80212240, so its jump table comes first in .data
 * and the small strings land in .sdata2 between fn_80212240's float literals and fn_802128FC's 1.0f. */
void *fn_80212850(u8 *arg0, s32 arg1);
void fn_80212994(void *arg0);
void fn_80212E34(void *arg0, void *arg1, s8 *arg2);
void fn_802130A4(void *arg0);
void fn_80212FB0(void *arg0);
void fn_8021302C(void *arg0);
void fn_803ABC60(void);
void fn_803ABC64(void);
void fn_803ABC6C(void);
void fn_803ABC70(void);
void fn_803ABC74(void);
void fn_803ABC78(void);
void fn_803ABC7C(void);
void fn_803ABC80(void);
void fn_803ABC88(void);
void fn_800074F8(void);
void fn_80093E54(void);
void fn_80093DC0(void);
#pragma readonly_strings on
u32 lbl_8040B2D0[14] = {
    0, 0, (u32)fn_80212198, (u32)fn_803ABC60, (u32)fn_803ABC64, (u32)fn_80212240, (u32)fn_803ABC6C,
    (u32)fn_803ABC70, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88,
    (u32)fn_800074F8,
};
#pragma readonly_strings reset

void fn_80212768(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_8021213C(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x3C);
    if (temp_r3 != 0) {
        fn_8021213C(temp_r3, arg0);
    }
}

void * fn_802127A8(u8 *arg0, M2C_UNK arg1);

#pragma use_lmw_stmw on
void * fn_80212850(u8 *arg0, s32 arg1);
#pragma use_lmw_stmw reset

void fn_802128FC(void *arg0);

void fn_8021291C(void *arg0);

#pragma use_lmw_stmw on
void fn_80212994(void *arg0);
#pragma use_lmw_stmw reset

s32 fn_80212B20(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
void fn_80212C0C(Owner80212C0C *obj, s32 arg1);
#pragma use_lmw_stmw reset

s32 fn_80212CD8(void *arg0, s32 arg1);

s32 fn_80212D44(void *arg0, s32 arg1, s32 arg2);

void fn_80212DBC(void *arg0);

void fn_80212E0C(void *arg0, f32 arg1);

s32 fn_80212E2C(void);

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_80212E34(void *arg0,void *arg1,s8 *arg2);
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void fn_80212FB0(void *arg0);

#pragma dont_inline on
void fn_8021302C(void *arg0);

void fn_802130A4(void *arg0);

#pragma dont_inline off

