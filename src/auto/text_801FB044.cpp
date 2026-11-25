/* Functions from 0x801FB044 to 0x801FC3FC, a part of text_801FB044.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/AmvWorld.h"
#include "cls/S80362BB0.h"
#include "cpp/GnkTask.hpp"

typedef struct Str803C8CD8 {
    /* 0x000 */ char s0[0x25]; /* "[AMV] AMWorld Error (_nAreaFlag = 0)" */
    /* 0x025 */ char s25[0x2B]; /* "[AMV] AMWorld Error (_PHASE_CREATE_OBJECT)" */
} Str803C8CD8;
extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T_S801FB884_8C: what S801FB884.f8C points to (struct conversion, step 5) */
#define T_S801FB884_8C_MEMBERS \
    u8 p0[0x118]; \
    f32 f118; \
    u8 p11C[0x8]; \
    f32 f124;
typedef struct T_S801FB884_8C { T_S801FB884_8C_MEMBERS } T_S801FB884_8C;
/* S801FB884: first parameter of AmvWorld_IsAnimEnd */
#define S801FB884_MEMBERS \
    u8 p0[0x8C]; \
    T_S801FB884_8C *f8C;
typedef struct S801FB884 { S801FB884_MEMBERS } S801FB884;
#include "cls/GnuParts.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_AmvWorld_UpdatePad_pad T_AmvWorld_UpdatePad_pad;
#define T_AmvWorld_UpdatePad_pad_MEMBERS \
    u8 p0[0x2C]; \
    f32 f2C; \
    f32 f30; \
    f32 f34; \
    u8 p38[0x18]; \
    u64 f50; \
    u8 p58[0x8]; \
    u64 f60;
struct T_AmvWorld_UpdatePad_pad { T_AmvWorld_UpdatePad_pad_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

typedef struct Holder801F {
    u8 pad[0x38];
    struct T_Obj80409D10_38 *f38;
    struct GnuSpriteParts *items[21];
} Holder801F;

struct DelObj801F10 {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_DelObj801F10; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj801F10, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj801F10();
#endif
};
struct DelObj801F4 {
    u8 pad[0x4];
#ifdef TARGET_PC
    void *swv_vt_DelObj801F4; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj801F4, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj801F4();
#endif
};
#pragma opt_strength_reduction off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma opt_common_subs off
s32 fn_801FC2E4(void *, s32);
void GnkTagErrorf(void *, const char *, ...);

extern const Str803C8CD8 lbl_803C8CD8;

/* base class constructed by GnkTask_ctor2 (vtable pointer at 0x10) */
struct Base800177E8 {
    s32 unk0;
    u32 unk4;
    u8 pad08[0x8];
#ifdef TARGET_PC
    void *swv_vt_Base800177E8; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_Base800177E8, 0x8, void (*)(void *))((void *)this); }
#else
    virtual void v00();
#endif
    u8 pad14[0x34 - 0x14];
#ifdef TARGET_PC
    /* GnkTask_ctor2 (ldscript.tpl alias); mwcc passes the derived constructor's arg1 on in r4 (the parent) */
    Base800177E8(s32 parent) {
        void *swv_GnkTask_ctor2(void *, void *) SWV_CSYM("GnkTask_ctor2");
        swv_GnkTask_ctor2(this, (void *)parent);
    }
#else
    Base800177E8();
#endif
};
struct Lwma801FB044 : Base800177E8 {
    s32 unk34;
    s32 unk38;
    s32 unk3C[21];
    s32 unk90;
    s32 unk94;
    s32 unk98;
    s32 unk9C;
    s32 unkA0;
    s32 unkA4;
    s32 unkA8;
    s32 unkAC;
    f32 unkB0;
    s32 unkB4;
    Lwma801FB044(s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#ifdef TARGET_PC
    void v00() { return SWV_VFN(swv_vt_Base800177E8, 0x8, void (*)(void *))((void *)this); }
#else
    virtual void v00();
#endif
};
/* AmvWorld_ctor (ldscript.tpl alias): a real C++ constructor; the 21 zeroed words are a loop mwcc unrolls */
#pragma push
extern void IzTask_Kill();
void *AmvWorld_dtor(AmvWorld *arg0, s32 arg1);
void AmvWorld_Phase2Pre(AmvWorld *arg0);
void AmvWorld_Phase3Pre(AmvWorld *arg0);
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
s32 lbl_80409CE8[5] = {
    3, 1, 0, 4, 2
};  /* 0x80409CE8 size 0x14 */
s32 lbl_80409CFC[5] = {
    2, 1, 4, 0, 3
};  /* 0x80409CFC size 0x14 */
void *AmvWorld_vtbl[14] = {
    0, 0, &AmvWorld_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &AmvWorld_Phase2Pre, &IzTask_Phase2Post, &AmvWorld_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};  /* 0x80409D10 size 0x38 */
#pragma pop

#ifdef TARGET_PC
Lwma801FB044::Lwma801FB044(s32 arg1, s32 arg2, s32 arg3, s32 arg4) : Base800177E8(arg1) {
    s32 i;
    swv_vt_Base800177E8 = AmvWorld_vtbl; /* the compiler's vtable store (__vt__12Lwma801FB044 = AmvWorld_vtbl) */
#else
Lwma801FB044::Lwma801FB044(s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 i;
#endif
    if (arg3 == 6) arg3 = 4;
    unk0 = 0x4C574D41;
    unk34 = arg1;
    unk90 = arg2;
    unkB0 = 0.0f;
    unk38 = 0;
    unk98 = 0;
    unk94 = 0;
    unk9C = 0;
    unkA0 = 0;
    unkAC = 0;
    unkA8 = 0;
    for (i = 0; i < 21; i++) unk3C[i] = 0;
    unkB4 = arg4;
    if (arg4) {
        unkA4 = fn_801FC2E4(this, arg3);
        while (!(unkB4 & (1 << lbl_80409CFC[unkA4]))) {
            if (++unkA4 > 4) unkA4 = 0;
        }
        unk4 &= 0xDFFFFFFF;
        return;
    }
    GnkTagErrorf(this, lbl_803C8CD8.s0);
    unk4 |= 0x40000000;
}
#ifdef TARGET_PC
/* ldscript.tpl: AmvWorld_ctor = __ct__12Lwma801FB044Fllll (an mwcc constructor returns this) */
extern "C" void *AmvWorld_ctor(void *p, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    return SWV_PLACE(p) Lwma801FB044(arg1, arg2, arg3, arg4);
}
#endif

void *AmvWorld_dtor(AmvWorld *arg0, s32 arg1) {
    
    M2C_UNK GnkMainHeapFree(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    s32 off;
    s32 i;

    if (arg0) {
        arg0->f10 = AmvWorld_vtbl;
        for (i = 0, off = 0; i < 0x15; i++, off += 4) {
            if (*(DelObj801F10 **)((u8 *)&arg0->f3C + off)) {
                SWV_VDELETE(*(DelObj801F10 **)((u8 *)&arg0->f3C + off));
                *(DelObj801F10 **)((u8 *)&arg0->f3C + off) = 0;
            }
        }
        if (arg0->f9C) {
            SWV_VDELETE((DelObj801F4 *)arg0->f9C);
            arg0->f9C = 0;
        }
        if (arg0->f94) {
            SWV_VDELETE((DelObj801F4 *)arg0->f94);
            arg0->f94 = 0;
        }
        if (arg0->f98) {
            GnkMainHeapFree(arg0->f98, 0);
        }
        if (arg0->f38) {
            ((GnkTaskV *)arg0->f38)->m800074F8();
            arg0->f38 = 0;
        }
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) GnkTask_Delete(arg0);
    }
    return arg0;
}

#pragma opt_common_subs reset
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
/* Step801F: one row of 7 item pointers (the items are updated row by row) */
typedef struct Step801F { void *w[7]; } Step801F;
typedef struct T_AmvWorld_Phase2Pre_e {
    u8 p0[0x4];
    u32 f4;
    u32 f8;
} T_AmvWorld_Phase2Pre_e;
typedef struct T_AmvWorld_Phase2Pre_e_2 {
    u8 p0[0x5C];
    s32 f5C;
} T_AmvWorld_Phase2Pre_e_2;
/* AmvWorld: what cursor of AmvWorld_Phase2Pre points to */
void AmvWorld_Phase2Pre(AmvWorld *arg0) {
void *GnkNew(s32);void *GnkTask_New(s32);void *GnkMainHeapAlloc(s32,s32);
void GnkTagErrorf(void*,const char*,...);
void *AbkNew(s32);void *AbkPlayer_ctor(void*,f32);void *AbkData_ctor(void*,void*);
void AbkLoadResource(void*,void*,s32);s32 AbkData_IsResourceReady(void*,void*,s32);
void AbkPlayer_Calc(void*,f32);s32 AbkPlayer_Start(void*,void*,s32,s32,s32,s32);
T_AmvWorld_Phase2Pre_e_2 *MrsGetUnit(s32);void *GnuSprite_ctor2(void*,void*,void*,void*);
void *GnuSpriteParts_ctor(void*,void*);T_AmvWorld_Phase2Pre_e *GnuChunk_GetChild(void*,s32);
s32 AmvConductor_IsReady(s32);void AmvConductor_ReleaseMapFile(s32);void fn_801FB8AC(AmvWorld *);void AmvWorld_UpdatePad(AmvWorld *);void fn_801FBEF8(AmvWorld *);
M2C_UNK IzMemCopy(void*,void*,s32);

extern const Str803C8CD8 lbl_803C8CD8;extern T_AmvWorld_UpdatePad_pad *gGnkPads[];
u32 state,flags;u32 a;u32 b;u32 sa;u32 sb;
void *part, *p; GnuSpriteParts *obj; void *resource;
s32 size,i;
AmvWorld *cursor; Holder801F *row;
state=arg0->fA0;
if(state>1){switch((s32)state){case 2:goto state2;case 3:goto state3;case 4:goto state4;default:arg0->f4|=0x40000000;return;}}
{
arg0->fA0=1;
resource=arg0->f90->f48;
if(!resource)goto error;
obj=(GnuSpriteParts *)GnkTask_New(0x5C);
if(obj){part=GnuChunk_GetChild(resource,1);obj=(GnuSpriteParts *)GnuSprite_ctor2(obj,arg0,GnuChunk_GetChild(resource,0),part);}
arg0->f38=(T_Obj80409D10_38 *)obj;if(!obj)goto error;
a=GnuChunk_GetChild(resource,3)->f8;
b=GnuChunk_GetChild(resource,3)->f4;
sa=SWV_SWAP32(a, (((a<<8)&0xFF0000)|(a<<24)|((a>>8)&0xFF00)|((a>>24)&0xFF)));
sb=SWV_SWAP32(b, (((b<<8)&0xFF0000)|(b<<24)|((b>>8)&0xFF00)|((b>>24)&0xFF)));
size=sb+sa;
obj=(GnuSpriteParts *)GnkMainHeapAlloc(size,0);arg0->f98=obj;if(!obj)goto error;
IzMemCopy(arg0->f98,GnuChunk_GetChild(resource,3),size);
obj=(GnuSpriteParts *)AbkNew(0x3c);if(obj)obj=(GnuSpriteParts *)AbkData_ctor(obj,arg0->f98);
arg0->f94=obj;
obj=(GnuSpriteParts *)AbkNew(0xd0);if(obj)obj=(GnuSpriteParts *)AbkPlayer_ctor(obj,1.0f);
arg0->f9C=obj;
if(!arg0->f94||!obj)goto error;
AbkLoadResource(arg0->f94,GnuChunk_GetChild(resource,2),0);
arg0->fA0=2;return;
}
state2:
if(!(arg0->f38->f4&0x20000000))return;
p=arg0->f94;if(p&&(*(u32*)p&0x80000000))return;
if(!AbkData_IsResourceReady(arg0->f94,GnuChunk_GetChild(arg0->f90->f48,2),1))return;
for(i=0,cursor=arg0;i<21;i++,cursor=(AmvWorld *)((T_Obj80409D10_3C **)cursor+1)){ /* the world shifted by i slots: f3C is slot i */
obj=(GnuSpriteParts *)GnkNew(0x134);if(obj)obj=(GnuSpriteParts *)GnuSpriteParts_ctor(obj,arg0->f38);
cursor->f3C=(T_Obj80409D10_3C *)obj;obj->fF0|=0x1000;
}
fn_801FB8AC(arg0);
gGnkPads[0]->f2C=1.0f;
gGnkPads[0]->f30=30.0f;
gGnkPads[0]->f34=15.0f;
obj=(GnuSpriteParts *)arg0->f9C;
if(obj&&!AbkPlayer_Start(obj,arg0->f94,0,0,0,0))goto error;
AmvConductor_ReleaseMapFile(arg0->f34);flags=arg0->f4;arg0->fA0=3;arg0->f4=flags|0x20000000;return;
state3:
if(!AmvConductor_IsReady(arg0->f34))return;
arg0->fB0=0.0f;arg0->fA0=4;
state4:
arg0->fB0+=1.0f;fn_801FBEF8(arg0);
obj=(GnuSpriteParts *)arg0->f9C;if(obj)AbkPlayer_Calc(obj,1.0f);
if(MrsGetUnit(0x1003)->f5C==2){
row=(Holder801F *)arg0;for(i=3;i!=0;i--){s32 j;for(j=0;j<7;j++)row->items[j]->f128&=0x7fff;row=(Holder801F *)((Step801F *)row+1);}
return;
}
row=(Holder801F *)arg0;for(i=3;i!=0;i--){s32 j;for(j=0;j<7;j++)row->items[j]->f128|=0x8000;row=(Holder801F *)((Step801F *)row+1);}
AmvWorld_UpdatePad(arg0);return;
error:
GnkTagErrorf(arg0,lbl_803C8CD8.s25);arg0->fA0=-1;
}
void AmvWorld_Phase3Pre(AmvWorld *arg0) {
    M2C_UNK GnkEnvSelect(s32);
    void *GnkEnvGet(s32);
    M2C_UNK GnkEnvPush();
    M2C_UNK GnkEnvPop();
    M2C_UNK AbkPlayer_Draw(s32);
    M2C_UNK AbkPlayer_Update(s32);
    M2C_UNK GnuParts_DrawRoot(s32);
    M2C_UNK HyEnv_GetMatrix(s32);
    M2C_UNK HyEnv_CommitAttr(void *);
#ifdef TARGET_PC
    M2C_UNK IzMtx_Identity(void *);
#else
    M2C_UNK IzMtx_Identity();
#endif
    extern s32 gHyCurrentEnv;
    S80362BB0 *temp_r31;
    S80362BB0_f120 *temp_r4;
    s32 temp_r3;

    if (((s32)arg0->fA0) >= 4) {
        temp_r31 = (S80362BB0 *)GnkEnvGet(2);
        GnkEnvPush();
        GnkEnvSelect(2);
#ifdef TARGET_PC
        IzMtx_Identity((void *)HyEnv_GetMatrix(gHyCurrentEnv)); /* PC: r3 = HyEnv_GetMatrix result per asm */
#else
        HyEnv_GetMatrix(gHyCurrentEnv);
#endif
#ifdef TARGET_PC

#else
        IzMtx_Identity();
#endif
        HyEnv_CommitAttr(temp_r31);
        temp_r31->f120->f42 = 0x96;
        temp_r3 = ((s32)arg0->f9C);
        if (temp_r3 != 0) {
            AbkPlayer_Draw(temp_r3);
            AbkPlayer_Update(((s32)arg0->f9C));
        }
        HyEnv_CommitAttr(temp_r31);
        temp_r4 = temp_r31->f120;
        temp_r4->f4D = (temp_r4->f4D & 0xF8) | 1;
        HyEnv_CommitAttr(temp_r31);
        temp_r31->f120->f42 = 0x97;
        GnuParts_DrawRoot(((s32)arg0->f3C));
        GnuParts_DrawRoot(((s32)arg0->f40));
        GnkEnvPop();
    }
}

void AmvWorld_SetFlag(AmvWorld *arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        arg0->fAC = (s32) (arg0->fAC | (1 << arg1));
        return;
    }
    arg0->fAC = (s32) (arg0->fAC & ~(1 << arg1));
}

s32 AmvWorld_TestFlag(AmvWorld *arg0, s32 arg1) {
    return arg0->fAC & (1 << arg1);
}

s32 AmvWorld_IsAnimEnd(S801FB884 *arg0) {
    
    T_S801FB884_8C *temp_r3;
    f32 end;

    temp_r3 = arg0->f8C;
    end = temp_r3->f124;
    return temp_r3->f118 >= end - 2.0f;
}

void fn_801FB8AC(AmvWorld *arg0) {
M2C_UNK GnuSpriteParts_SetAction(void*,s32); void GnuParts_SetParent(void*,void*);
void fn_801FC23C(Holder801F*,s32,s32,s32,s32,s32);
T_AmvWorld_Phase2Pre_e_2 *MrsGetUnit(s32); void AmvCTron_SetOpen(s32,s32); void AmvCTron_SetPriority(s32,s32);
 
s32 codes[5],other[5];s32 a,b,c,d,e,f,g,h,j,k,l,m;
s32 *bits;Holder801F *p;s32 *cp,*op; s32 anim,i,result;u32 swapped;f32 speed; Holder801F *obj = (Holder801F *)arg0;
GnuSpriteParts_SetAction(arg0->f3C,0);
arg0->f3C->fE8=0x97;
arg0->f3C->f128|=0x8000;
arg0->f3C->f128|=0x4000;
a=SWV_FOURCC(0x574D4141);codes[0]=__lwbrx(&a,0);b=SWV_FOURCC(0x574D4142);codes[1]=__lwbrx(&b,0);c=SWV_FOURCC(0x574D4143);codes[2]=__lwbrx(&c,0);d=SWV_FOURCC(0x574D4144);codes[3]=__lwbrx(&d,0);e=SWV_FOURCC(0x574D4145);codes[4]=__lwbrx(&e,0);
f=SWV_FOURCC(0x574D4147);other[0]=__lwbrx(&f,0);g=SWV_FOURCC(0x574D4148);other[1]=__lwbrx(&g,0);h=SWV_FOURCC(0x574D4149);other[2]=__lwbrx(&h,0);j=SWV_FOURCC(0x574D414A);other[3]=__lwbrx(&j,0);k=SWV_FOURCC(0x574D414B);other[4]=__lwbrx(&k,0);
p=obj;speed=1.0f;bits=lbl_80409CFC;cp=codes;op=other;i=0;anim=3;
do{
if(arg0->fB4&(1<<*bits)){
GnuSpriteParts_SetAction(p->items[14],14);
p->items[14]->fE8=0x99;
p->items[14]->f128|=0x8000;
p->items[14]->f11C=speed;
p->items[14]->f128|=0x4000;
fn_801FC23C(obj,0,*cp,i+14,0,-1);fn_801FC23C(obj,1,*op,i+4,1,0x9B);fn_801FC23C(obj,1,*op,i+9,1,0x9C);
GnuSpriteParts_SetAction(p->items[9],anim);p->items[9]->f11C=speed;
GnuSpriteParts_SetAction(p->items[4],2);p->items[4]->f11C=speed;op++;
}
i++;bits++;p = (Holder801F *)((GnuSpriteParts **)p + 1); /* the holder shifted by i slots */cp++;anim+=2;
}while(i<5);
GnuSpriteParts_SetAction(arg0->f88,15);arg0->f88->f11C=1.0f;obj->items[19]->fE8=0x98;arg0->f88->f128|=0x4000;
GnuSpriteParts_SetAction(arg0->f8C,19);arg0->f8C->f11C=1.0f;obj->items[20]->fE8=0x9D;arg0->f8C->f128|=0x4000;
GnuParts_SetParent(arg0->f8C,0);
GnuSpriteParts_SetAction(arg0->f40,1);obj->items[1]->fE8=0x9A;
GnuSpriteParts_SetAction(arg0->f44,22);l=SWV_FOURCC(0x574D4146);swapped=__lwbrx(&l,0);fn_801FC23C(obj,1,swapped,2,1,0x9B);
GnuSpriteParts_SetAction(arg0->f48,25);m=SWV_FOURCC(0x574D414C);swapped=__lwbrx(&m,0);fn_801FC23C(obj,1,swapped,3,1,0x9C);
arg0->f88->f11C=1.0f;
result=(s32)MrsGetUnit(0x1013);if(result){AmvCTron_SetOpen(result,2);AmvCTron_SetPriority(result,0x9E);}
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void AmvWorld_UpdatePad(AmvWorld *arg0) {
 s32 AmvConductor_TestFlag(s32,s32);
 void SysRequestAdvSE(s32,s32,s32);
 M2C_UNK GnuSpriteParts_SetFrame(void*,f32);
 void AmvConductor_RunModule(s32,s32);void AmvConductor_OpenLogWin(s32);
 void fn_801FC23C(Holder801F*,s32,s32,s32,s32,s32);
 extern T_AmvWorld_UpdatePad_pad *gGnkPads[];
 
 s32 codes[5];
 s32 a,b,c,d,e;
 u32 swapped;
 T_AmvWorld_UpdatePad_pad *pad;
 s32 previous,selected,mask,current,choice;
 u64 buttons; Holder801F *self = (Holder801F *)arg0;
 if(AmvConductor_TestFlag(arg0->f34,2) || AmvConductor_TestFlag(arg0->f34,3) || !AmvWorld_TestFlag(arg0,6))return;
 previous=arg0->fA4;pad=gGnkPads[0];
 buttons=pad->f60;
 if(((u32)buttons&1)||((u32)(buttons>>32)&1)){
 do {
 if(--arg0->fA4<0)arg0->fA4=4;
 }while(!(arg0->fB4&(1<<lbl_80409CFC[arg0->fA4])));
 SysRequestAdvSE(7,0,0);
 }
 buttons=pad->f60;
 if(((u32)buttons&2)||((u32)(buttons>>32)&2)){
 do {
 if(++arg0->fA4>4)arg0->fA4=0;
 }while(!(arg0->fB4&(1<<lbl_80409CFC[arg0->fA4])));
 SysRequestAdvSE(7,0,0);
 }
 selected=arg0->fA4;
 if(selected!=previous)GnuSpriteParts_SetFrame(self->items[selected+4],0.0f);
 if(pad->f50&0x100010){
 a=SWV_FOURCC(0x574D4147);swapped=__lwbrx(&a,0);codes[0]=swapped;
 b=SWV_FOURCC(0x574D4148);swapped=__lwbrx(&b,0);codes[1]=swapped;
 c=SWV_FOURCC(0x574D4149);swapped=__lwbrx(&c,0);codes[2]=swapped;
 d=SWV_FOURCC(0x574D414A);swapped=__lwbrx(&d,0);codes[3]=swapped;
 e=SWV_FOURCC(0x574D414B);codes[4]=__lwbrx(&e,0);
 mask=arg0->fB4;current=arg0->fA4;choice=current;
 if(!(mask&4))choice=current-1;
 if(!(mask&0x10) && (current==lbl_80409CE8[0] || current==lbl_80409CE8[3]))choice--;
 fn_801FC23C((Holder801F*)arg0,1,codes[choice],0x14,1,0x9D);
 GnuSpriteParts_SetFrame(arg0->f8C,0.0f);
 AmvConductor_RunModule(arg0->f34,lbl_80409CFC[arg0->fA4]+0x2BC);
 AmvWorld_SetFlag(arg0,6,0);SysRequestAdvSE(0xF,0,0);
 }
 if(pad->f50&0x82000)AmvConductor_OpenLogWin(arg0->f34);
}

void fn_801FBEF8(AmvWorld *arg0) {
 M2C_UNK GnuSpriteParts_SetAction(void*,s32); M2C_UNK GnuSpriteParts_SetFrame(void*,f32);
 f32 HySprite_GetAnimEndOf(s32,s32); void HySprite_SetAnim(void *, s32);
 s32 fn_801FC2F8(AmvWorld *,s32); s32 HySprite_GetNode(s32,s32);
 void IzMtx_FromAffine2(void*,s32); void IzMtx_GetTrans(void*,void*);
 void IzVec_Sub(void*,void*,void*); f32 IzVec_Length(void*);
 void IzVec_Scale(void*,void*,f32); void IzVec_Add(void*,void*,void*);
 void GnuParts_SetParent(void*,void*);
 
 f32 matrix[12], pos[4], delta[4];
 s32 obj, anim;
 Holder801F *p;
 s32 i;
 f32 time; Holder801F *self = (Holder801F *)arg0;
 obj=arg0->f38->f48;
 time=HySprite_GetAnimEndOf(obj,1);
 GnuSpriteParts_SetFrame(arg0->f40,time);
 p=self; i=0; anim=3;
 do {
 if(i!=arg0->fA4) {
 GnuSpriteParts_SetAction(p->items[9],anim);
 p->items[9]->fE8=0x9C;
 GnuSpriteParts_SetAction(p->items[4],2);
 p->items[4]->f128&=0x7FFF;
 GnuSpriteParts_SetAction(p->items[14],14);
 }
 i++;anim+=2;p = (Holder801F *)((GnuSpriteParts **)p + 1); /* the holder shifted by i slots */
 }while(i<5);
 GnuSpriteParts_SetAction(self->items[arg0->fA4+9],arg0->fA4*2+4);
 self->items[arg0->fA4+9]->fE8=0x9C;
 if(self->items[arg0->fA4+4]->f114!=19){
 GnuSpriteParts_SetAction(self->items[arg0->fA4+4],18);
 self->items[arg0->fA4+4]->f128|=0x8000;
 self->items[arg0->fA4+4]->f128|=0x4000;
 }
 if(self->items[arg0->fA4+14]->f114<=14){
 GnuSpriteParts_SetAction(self->items[arg0->fA4+14],16);
 self->items[arg0->fA4+14]->f128|=0x8000;
 GnuSpriteParts_SetFrame(self->items[arg0->fA4+14],0.0f);
 }else if(self->items[arg0->fA4+14]->f114==16 && self->items[arg0->fA4+14]->f118>20.0f){
 GnuSpriteParts_SetAction(self->items[arg0->fA4+14],17);
 self->items[arg0->fA4+14]->f128|=0x8000;
 self->items[arg0->fA4+14]->f128|=0x4000;
 GnuSpriteParts_SetFrame(self->items[arg0->fA4+14],0.0f);
 GnuSpriteParts_SetFrame(arg0->f88,0.0f);
 }
 if(self->items[arg0->fA4+14]->f114==17){
 arg0->f88->f128|=0x8000;
 arg0->f88->f128|=0x4000;
 }else GnuSpriteParts_SetFrame(arg0->f88,50.0f);
 GnuSpriteParts_SetAction(arg0->f44,arg0->fA4+20);
 i=fn_801FC2F8(arg0, obj);
 HySprite_SetAnim((void *)obj, 0);
 IzMtx_FromAffine2(matrix,HySprite_GetNode(obj,i));
 IzMtx_GetTrans(pos,matrix);IzVec_Sub(delta,pos,arg0->pB8);
 if(IzVec_Length(delta)>10.0f)IzVec_Scale(delta,delta,0.4f);
 IzVec_Add(arg0->pB8,arg0->pB8,delta);
 GnuParts_SetParent(arg0->f88,arg0->f3C);
 self->items[19]->fDC=i;
}
#pragma pop

void fn_801FC23C(Holder801F *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void HySprite_SetAnim(void *, s32);
    s32 HySprite_FindNode(s32, s32, s32);
    void GnuParts_SetParent(void *, void *);
    
    s32 obj;

    obj = arg0->f38->f48;
    HySprite_SetAnim((void *)obj, arg1);
    obj = HySprite_FindNode(obj, arg1, arg2);
    GnuParts_SetParent(arg0->items[arg3], arg0->items[arg4]);
    arg0->items[arg3]->fDC = obj;
    if (arg5 > -1) {
        arg0->items[arg3]->fE8 = arg5;
    }
    arg0->items[arg3]->f11C = 1.0f;
}

s32 fn_801FC2E4(void *arg0, s32 arg1) {

    return lbl_80409CE8[arg1];
}

s32 fn_801FC2F8(AmvWorld *arg0, s32 arg1) {
 s32 HySprite_FindNode(s32,M2C_UNK,M2C_UNK);
 s32 sp18,sp14,sp10,spC,sp8; u32 value;
 switch(arg0->fA4) {
 case 0: sp18=SWV_FOURCC(0x574D4141); value=__lwbrx(&sp18,0); return HySprite_FindNode(arg1,0,value);
 case 1: sp14=SWV_FOURCC(0x574D4142); value=__lwbrx(&sp14,0); return HySprite_FindNode(arg1,0,value);
 case 2: sp10=SWV_FOURCC(0x574D4143); value=__lwbrx(&sp10,0); return HySprite_FindNode(arg1,0,value);
 case 3: spC=SWV_FOURCC(0x574D4144); value=__lwbrx(&spC,0); return HySprite_FindNode(arg1,0,value);
 case 4: sp8=SWV_FOURCC(0x574D4145); value=__lwbrx(&sp8,0); return HySprite_FindNode(arg1,0,value);
 default: return 0;
 }
}

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);
extern u8 AdvClickCursor_vtbl[];
extern T_AmvWorld_UpdatePad_pad *gGnkPads[];

extern const Str803C8CD8 lbl_803C8CD8 = {
    "[AMV] AMWorld Error (_nAreaFlag = 0)",
    "[AMV] AMWorld Error (_PHASE_CREATE_OBJECT)"
};

} /* extern "C" */
