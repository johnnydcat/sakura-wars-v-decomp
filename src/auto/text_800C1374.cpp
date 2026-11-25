/* Functions from 0x800C1374 to 0x800C3114, a part of text_800C1374.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
typedef struct StrPool_803B97A8 { char s0[5]; char s5[5]; char sA[12]; char s16[7]; char s1D[14]; char s2B[7]; char s32[14]; char s40[31]; char s5F[44]; char s8B[31]; char sAA[32]; char sCA[38]; } StrPool_803B97A8;
#include "cls/IzBase.h"
#include "cls/AbsPlayer.h"
#include "cls/AbsAsd.h"
#include "cls/AbsHeap.h"
#include "cls/AbsFile.h"
#include "cls/SlgUnit.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S800C1CA4_f14: object pointed to by S800C1CA4.f14 (pointee struct, s52) */
typedef struct S800C1CA4_f14 {
    u8 p0[0x10];
    u8 f10[0x24];
    s32 *f34;
} S800C1CA4_f14;
/* Obj803DF4E0_f18_f14: object pointed to by Obj803DF4E0_f18.f14 (pointee struct, s52) */
#define Obj803DF4E0_f18_f14_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    s32 f18;
typedef struct Obj803DF4E0_f18_f14 { Obj803DF4E0_f18_f14_MEMBERS } Obj803DF4E0_f18_f14;
/* Obj803DF4E0_f18: object pointed to by IzBase.f18 (pointee struct, s52) */
#define Obj803DF4E0_f18_MEMBERS \
    u32 f0; \
    void *f4; \
    u32 f8; \
    u8 pC[0x8]; \
    struct Obj803DF4E0_f18_f14 *f14;
typedef struct Obj803DF4E0_f18 { Obj803DF4E0_f18_MEMBERS } Obj803DF4E0_f18;
/* Obj803DF4E0_f1C: object pointed to by IzBase.f1C (pointee struct, s52) */
#define Obj803DF4E0_f1C_MEMBERS \
    s32 f0; \
    s32 f4;
typedef struct Obj803DF4E0_f1C { Obj803DF4E0_f1C_MEMBERS } Obj803DF4E0_f1C;
/* S800C1C5C: first parameter of AbsMakeAbdName, AbsReleaseAbd */
#define S800C1C5C_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0x10]; \
    s32 f28;
typedef struct S800C1C5C { S800C1C5C_MEMBERS } S800C1C5C;
/* S800C1CA4: first parameter of AbsMakeAbrName, AbsReleaseResource; merged with 1 other struct of this unit with a compatible layout (s52) */
#define S800C1CA4_MEMBERS \
    u8 p0[0x14]; \
    AbsFile *f14; \
    u8 p18[0x14]; \
    s32 *f2C;
typedef struct S800C1CA4 { S800C1CA4_MEMBERS } S800C1CA4;
/* S800C1D2C: first parameter of AbsMakeAbrNameO */
#define S800C1D2C_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
typedef struct S800C1D2C { S800C1D2C_MEMBERS } S800C1D2C;
/* AbsAscm: vtable AbsAscm_vtbl (auto/text_800C1374.c); ctor/dtor AbsAscm_ctor; alloc size 0x18 */
#define Obj803ECA38_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    u8 *f10; \
    s32 f14;
typedef struct AbsAscm { Obj803ECA38_MEMBERS } AbsAscm;
/* AbsAscn: vtable AbsAscn_vtbl (auto/text_800C1374.c); ctor/dtor AbsAscn_ctor, AbsAscn_dtor; alloc size 0x1C; base IzBase */
typedef struct AbsAscn {
    s32 f0;
    u32 f4;
    s32 f8;
    s32 fC;
    void *f10;
    struct AbsFile *f14;
    struct AbsAscm **f18;
    struct AbsAscm **f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    void *f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
    s32 f44;
    s32 f48;
    s32 f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    f32 f5C;
    s32 f60;
    f32 f64;
    f32 f68;
    s32 f6C;
    s32 f70;
    s32 f74;
    s32 f78;
    s32 f7C;
} AbsAscn;
/* AbsAsad: vtable AbsAsad_vtbl (auto/text_800C1374.c); ctor/dtor AbsAsad_ctor, AbsAsad_dtor; alloc size 0x30; base IzBase */
typedef struct AbsAsad {
    s32 f0;
    u32 f4;
    s32 f8;
    s32 fC;
    void *f10;
    void *f14;
    void *f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    struct Obj803DF4E0_f1C *f2C; /* pairs, parallel to f1C */
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
    s32 f44;
    s32 f48;
    s32 f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    f32 f5C;
    s32 f60;
    f32 f64;
    f32 f68;
    s32 f6C;
    s32 f70;
    s32 f74;
    s32 f78;
    s32 f7C;
} AbsAsad;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj804050C8_e Obj804050C8_e;
typedef struct T_AbsPlayer_ctor_arg1 T_AbsPlayer_ctor_arg1;
typedef struct T_fn_800C19F8_temp T_fn_800C19F8_temp;
typedef struct T_fn_800C19F8_temp_f14 T_fn_800C19F8_temp_f14;
#define Obj804050C8_e_MEMBERS \
    u8 p0[0x14]; \
    struct S800C1D2C *f14;
struct Obj804050C8_e { Obj804050C8_e_MEMBERS };
#define T_AbsPlayer_ctor_arg1_MEMBERS \
    u8 p0[0x14]; \
    struct Obj803ECA28_f18_f14 *f14; \
    s32 *f18;
struct T_AbsPlayer_ctor_arg1 { T_AbsPlayer_ctor_arg1_MEMBERS };
#define T_fn_800C19F8_temp_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_800C19F8_temp_f14 *f14;
struct T_fn_800C19F8_temp { T_fn_800C19F8_temp_MEMBERS };
#define T_fn_800C19F8_temp_f14_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
struct T_fn_800C19F8_temp_f14 { T_fn_800C19F8_temp_f14_MEMBERS };
extern const StrPool_803B97A8 lbl_803B97A8;
extern u32 AbsPlayer_vtbl[4];
#define AbsPlayer_vtbl ((u8 *)AbsPlayer_vtbl)
extern u32 AbsAscm_vtbl[3];
#define AbsAscm_vtbl ((u8 *)AbsAscm_vtbl)
extern u32 AbsAscn_vtbl[3];
#define AbsAscn_vtbl ((u8 *)AbsAscn_vtbl)
extern u32 AbsAstr_vtbl[3];
#define AbsAstr_vtbl ((u8 *)AbsAstr_vtbl)
extern u32 AbsAssc_vtbl[3];
#define AbsAssc_vtbl ((u8 *)AbsAssc_vtbl)
extern u32 AbsAsad_vtbl[3];
#define AbsAsad_vtbl ((u8 *)AbsAsad_vtbl)
extern u32 AbsAsd_vtbl[3];
#define AbsAsd_vtbl ((u8 *)AbsAsd_vtbl)
extern u32 AbsHeap_vtbl[4];
#define AbsHeap_vtbl ((u8 *)AbsHeap_vtbl)

M2C_UNK sprintf(s32, void *, ...);

M2C_UNK IzHeap_Free(s32, s32, s32);

struct VSlot10Arg {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_VSlot10Arg; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00(s32 a0) { return SWV_VFN(swv_vt_VSlot10Arg, 0x8, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00(s32);
#endif
};

M2C_UNK GnkDelete(void *);

M2C_UNK GnkDeleteArray(s32);

M2C_UNK IzInfo(const char *, ...);

struct VRelease {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_VRelease; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void release(s32 a0) { return SWV_VFN(swv_vt_VRelease, 0x8, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void release(s32 arg);
#endif
};

struct DelObj4 {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_DelObj4; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj4, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj4();
#endif
};

void AbsHeap_Free(s32, s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

extern u8 GnuMovie_vtbl[];

extern u8 lbl_803B9758[];

extern u8 lbl_803B9758[];

void *AbsPlayer_ctor(AbsPlayer *arg0,T_AbsPlayer_ctor_arg1 *arg1,Obj803ECA28_f18 *arg2, s32 arg3) {
    s32 AbsPlayer_Start(AbsPlayer *);
    
    s32 var_r9;
    u32 temp_r7;

    var_r9 = 0;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = AbsPlayer_vtbl;
    arg0->f0 = 0x54534241;
    arg0->f18 = arg2;
    temp_r7 = arg2->f14->f10;
    if (temp_r7 >= arg1->f14->f10) {
        var_r9 = 0;
    } else {
        var_r9 = arg1->f18[temp_r7];
    }
    arg0->f14 = (AbsFile *)var_r9;
    arg0->f20 = arg3;
    arg0->f1C = 0;
    AbsPlayer_Start(arg0);
    return arg0;
}

void *AbsPlayer_dtor(AbsPlayer *arg0, s32 arg1) {
    
    extern u8 IzBase_vtbl[];
    VRelease *child;

    if (arg0 != NULL) {
        child = (VRelease *)arg0->f1C;
        arg0->f10 = AbsPlayer_vtbl;
        if (child != NULL) {
            if (child != NULL) {
                child->release(1);
            }
        }
        if (arg0 != NULL) {
            arg0->f10 = IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void AbsPlayer_Calc(AbsPlayer *arg0, f32 farg0) {
    M2C_UNK AbkPlayer_Calc(s32, f32);
    s32 AbsPlayer_Start(AbsPlayer *);
    if (((s32)arg0->f4 & 0x20000000) || (AbsPlayer_Start(arg0) != 0)) {
        AbkPlayer_Calc(arg0->f1C, farg0);
    }
}

void AbsPlayer_Draw(AbsPlayer *arg0) {
M2C_UNK AbkPlayer_Draw(s32);
u32 flags=arg0->f4;
if ((flags&0x40000000) || !(flags&0x20000000)) return;
AbkPlayer_Draw(arg0->f1C);
}

void AbsPlayer_Update(AbsPlayer *arg0) {
    s32 AbsPlayer_Start(AbsPlayer *);
    M2C_UNK AbkPlayer_Update(s32);
    s32 AbkPlayer_IsFinished(s32);
    u32 flags;
    flags = arg0->f4;
    if ((flags & 0x40000000) || !(flags & 0x20000000)) return;
    {
        AbkPlayer_Update(arg0->f1C);
        arg0->f4 &= ~0x08000000;
        if (AbkPlayer_IsFinished(arg0->f1C) != 0) {
            if ((arg0->f18->f14)->f18 & 1) {
                AbsPlayer_Start(arg0);
            } else {
                arg0->f4 |= 0x08000000;
            }
        }
    }
}

s32 AbsPlayer_Start(AbsPlayer *arg0) {
#ifdef TARGET_PC
void *AbkPlayer_ctor(void *, f32);
#else
void *AbkPlayer_ctor(f32);
#endif
M2C_UNK AbkPlayer_Start(void *,s32,s32,M2C_UNK,M2C_UNK,M2C_UNK);
M2C_UNK AbkPlayer_SetCallback(void *,s32);
void *AbkNew(M2C_UNK);
s32 AbsAsad_IsResourceAttached(AbsFile *,s32);

void *p;

arg0->f4&=~0x20000000;
if(AbsAsad_IsResourceAttached(arg0->f14,(arg0->f18->f14)->f14)==0) return 0;
{
DelObj4 *owned=(DelObj4 *)arg0->f1C;
if(owned) SWV_VDELETE(owned);
}
p=AbkNew(0xD0);
#ifdef TARGET_PC
if(p) p=AbkPlayer_ctor(p,1.0f);
#else
if(p) p=AbkPlayer_ctor(1.0f);
#endif
arg0->f1C = (s32)p;
if(p==NULL) return 0;
AbkPlayer_SetCallback(p,arg0->f20);
AbkPlayer_Start((void *)arg0->f1C,(s32)arg0->f14->f18,(arg0->f18->f14)->f14,0,0,0);
arg0->f4|=0x20000000;
return 1;
}

void *AbsAsad_ctor(AbsAsad *, IzBase *);
void *AbsAssc_ctor(AbsAscn *, AbsFile *);
s32 AbsAsd_Relocate(void *);

void *AbsAsd_ctor(AbsAsd *arg0, s32 arg1) {
s32 GnkNewArray(s32);
void *GnkNew(s32);
M2C_UNK IzMemSet(s32,u8,s32);

AbsFile *src =(AbsFile *)arg1;
AbsAsad *obj;
AbsAscn *sub;
arg0->f4=0;
arg0->f8 = 0;
arg0->fC = 0;
arg0->f10 = AbsAsd_vtbl;
arg0->f0 = 0x54534241;
arg0->f14=0;
arg0->f18=0;
arg0->f1C = 0;
arg0->f20 = 0;
if(AbsAsd_Relocate((void*)src)==0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
arg0->f14 = src;
if((u32)src->f10!=0) {
u32 i;
arg0->f18=(AbsAsad **)GnkNewArray((u32)src->f10*4);
if(arg0->f18==0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
IzMemSet((s32)arg0->f18,0,(u32)arg0->f14->f10*4);
for(i=0;src=arg0->f14,i<(u32)src->f10;i++){
obj=(AbsAsad *)(GnkNew(0x30));
if(obj!=0) obj=(AbsAsad *)(AbsAsad_ctor(obj,(IzBase *)arg0->f14->f14_r[i]));
arg0->f18[i]=obj;
if(arg0->f18[i]==0) goto fail;
}
}
if((u32)src->f18!=0) {
arg0->f1C = (AbsAscn **)GnkNewArray((u32)src->f18*4);
if(arg0->f1C==0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
IzMemSet((s32)arg0->f1C,0,(u32)arg0->f14->f18*4);
for(arg1=0;(u32)arg1<(u32)arg0->f14->f18;arg1++){
sub=(AbsAscn *)(GnkNew(0x24));
if(sub!=0) sub=(AbsAscn *)(AbsAssc_ctor(sub,(AbsFile *)arg0->f14->f1C_r[arg1]));
arg0->f1C[arg1]=sub;
if(arg0->f1C[arg1]==0) goto fail;
}
arg0->f20 = (s32 *)GnkNewArray((u32)arg0->f14->f18*4);
if(arg0->f20==0) goto fail;
IzMemSet((s32)arg0->f20,0,(u32)arg0->f14->f18*4);
}
return arg0;
fail:
arg0->f4|=0x40000000;
return arg0;
}

void *AbsAsd_dtor(AbsAsd *arg0,s32 arg1) {

extern u8 IzBase_vtbl[];
VSlot10Arg *child;
u32 i;
if(arg0) {
arg0->f10 = AbsAsd_vtbl;
if(arg0->f18) {
for(i=0;i<(u32)arg0->f14->f10 && (child=((VSlot10Arg **)arg0->f18)[i])!=NULL;i++) {
if(child) child->v00(1);
}
GnkDeleteArray((s32)arg0->f18);
}
if(arg0->f1C) {
for(i=0;i<(u32)arg0->f14->f18 && (child=((VSlot10Arg **)arg0->f1C)[i])!=NULL;i++) {
if(child) child->v00(1);
}
GnkDeleteArray((s32)arg0->f1C);
}
if(arg0->f20) GnkDeleteArray((s32)arg0->f20);
if(arg0) {
arg0->f10 = IzBase_vtbl;
arg0->f0=0x44414544;
}
if(arg1>0) GnkDelete(arg0);
}
return arg0;
}

void *fn_800C19F8(AbsPlayer *arg0, s32 arg1) {
    u32 i;
    T_fn_800C19F8_temp *temp;

    for (i = 0; i < (u32)arg0->f14->f18; i++) {
        temp = (T_fn_800C19F8_temp *)(((void **)arg0->f1C)[i]);
        if (arg1 == temp->f14->f10) {
            return temp;
        }
    }
    return NULL;
}

void *AbsAsad_ctor(AbsAsad *arg0,IzBase *arg1) {
s32 GnkNewArray(s32);
M2C_UNK IzMemSet(s32,u8,s32); 
s32 p;
arg0->f4=0;
arg0->f8 = 0;
arg0->fC = 0;
arg0->f10 = AbsAsad_vtbl;
arg0->f0 = 0x44414241;
arg0->f14=arg1;
arg0->f18 = 0;
arg0->f1C=0;
arg0->f20=0;
arg0->f24=0;
arg0->f28=0;
arg0->f2C = 0;
if(((u32)arg1->f30)!=0) {
p=GnkNewArray(((u32)arg1->f30)*8);
arg0->f1C=p;
if(p==0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
IzMemSet(p,0,((u32)arg1->f30)*8);
p=GnkNewArray(((u32)arg1->f30)*4);
arg0->f20=p;
if(p==0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
IzMemSet(p,0,((u32)arg1->f30)*4);
p=GnkNewArray(((u32)arg1->f30)*4);
arg0->f24=p;
if(p==0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
IzMemSet(p,0,((u32)arg1->f30)*4);
p=GnkNewArray(((u32)arg1->f30)*8);
arg0->f2C = (Obj803DF4E0_f1C *)p;
if(p==0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
IzMemSet(p,0,((u32)arg1->f30)*8);
}
return arg0;
fail:
arg0->f4|=0x40000000;
return arg0;
}

s32 AbsAsad_dtor(AbsAsad *arg0,s32 arg1){
extern u8 IzBase_vtbl[];
s32 p;
if(arg0){
p=arg0->f1C;
arg0->f10=AbsAsad_vtbl;
if(p)GnkDeleteArray(p);
if(arg0->f24)GnkDeleteArray(arg0->f24);
if(arg0->f20)GnkDeleteArray(arg0->f20);
if((s32)arg0->f2C)GnkDeleteArray((s32)arg0->f2C);
if(arg0->f18)SWV_VDELETE((DelObj4*)arg0->f18);
if(arg0){arg0->f10=IzBase_vtbl;arg0->f0 = 0x44414544;}
if(arg1>0)GnkDelete(arg0);
}
return (s32)arg0;
}

void AbsMakeAbdName(S800C1C5C *arg0, s32 arg1) {
    M2C_UNK strcat(s32, void *);
    M2C_UNK strcpy(s32, s32);

    strcpy(arg1, arg0->f14 + 0x10);
    strcat(arg1, (void *) lbl_803B97A8.s0);
}

void AbsMakeAbrName(S800C1CA4 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK strcat(s32, void *);
    M2C_UNK strcpy(s32, s32);
    M2C_UNK sprintf(s32, void *, ...);

    S800C1CA4_f14 *temp_r7;

    if (arg2 == 0) {
        strcpy(arg1, ((s32)arg0->f14) + 0x10);
        strcat(arg1, (void *) (lbl_803B97A8.s5));
        return;
    }
    temp_r7 = (S800C1CA4_f14 *)arg0->f14;
    sprintf(arg1, (void *) (lbl_803B97A8.sA), temp_r7->f10, temp_r7->f34[arg2] - 1);
}

void AbsMakeAbrNameO(S800C1D2C *arg0, s32 arg1, s32 arg2) {
    M2C_UNK strcat(s32, void *);
    M2C_UNK strcpy(s32, s32);
    M2C_UNK sprintf(s32, void *, ...);

    S800C1CA4_f14 *temp_r7;

    if (arg2 == 0) {
        strcpy(arg1, arg0->f14 + 0x10);
        strcat(arg1, (void *) (lbl_803B97A8.s16));
        return;
    }
    temp_r7 = (S800C1CA4_f14 *)arg0->f14;
    sprintf(arg1, (void *) (lbl_803B97A8.s1D), temp_r7->f10, temp_r7->f34[arg2] - 1);
}

void AbsMakeAbrNameT(S800C1CA4 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK strcat(s32, void *);
    M2C_UNK strcpy(s32, s32);
    M2C_UNK sprintf(s32, void *, ...);

    S800C1CA4_f14 *temp_r7;

    if (arg2 == 0) {
        strcpy(arg1, ((s32)arg0->f14) + 0x10);
        strcat(arg1, (void *) (lbl_803B97A8.s2B));
        return;
    }
    temp_r7 = (S800C1CA4_f14 *)arg0->f14;
    sprintf(arg1, (void *) (lbl_803B97A8.s32), (u8 *)&temp_r7->f10, temp_r7->f34[arg2] - 1);
}

s32 AbsAttachResourceO(AbsPlayer *arg0,u32 arg1){
s32 AbkLoadResource(s32*,u32*,s32);
s32 AbkData_IsResourceReady(s32*,s32,s32);
void AbsDetachResourceO(AbsPlayer *,s32);
M2C_UNK IzInfo(const char*,...);
M2C_UNK IzWarning(const char*,...);

char buf[0x28];
s32 idx;
s32 result;
u32 *value;
if(arg1>=(u32)arg0->f14->f30) value=0;
else value=(u32*)arg0->f2C[arg1*2];
idx=arg1*2;
arg0->f1C_p[idx]=AbkLoadResource((long *)(arg0->f18), value, (long)0);
result=1;
AbsMakeAbrNameO((S800C1D2C *)arg0, (s32)buf, (long)arg1);
if(!(arg0->f18->f0&0x40000000)){
s32 v;
IzInfo((const char*)lbl_803B97A8.s40,buf);
if(arg1>=(u32)arg0->f14->f30) v=0;
else v=arg0->f2C[idx];
if(AbkData_IsResourceReady((long *)(arg0->f18), v, (long)0)==0)result=0;
return result;
}
IzWarning((const char*)lbl_803B97A8.s5F,buf);
AbsDetachResourceO(arg0,arg1);
return 0;
}

s32 AbsAttachResourceT(AbsPlayer *arg0,u32 arg1){
s32 AbkLoadResource(s32*,u32*,s32);
s32 AbkData_IsResourceReady(s32*,s32,s32);
void AbsDetachResourceO(AbsPlayer *,s32);
M2C_UNK IzInfo(const char*,...);
M2C_UNK IzWarning(const char*,...);

char buf[0x28];
s32 idx;
s32 result;
u32 *value;
if(arg1>=(u32)arg0->f14->f30) value=0;
else value=(u32*)arg0->f2C[(s32)(arg1*2+1)];
idx=arg1*2+1;
arg0->f1C_p[idx]=AbkLoadResource((long *)(arg0->f18), value, (long)0);
result=1;
AbsMakeAbrNameT((S800C1CA4 *)arg0, (s32)buf, (long)arg1);
if(!(arg0->f18->f0&0x40000000)){
s32 v;
IzInfo((const char*)lbl_803B97A8.s40,buf);
if(arg1>=(u32)arg0->f14->f30) v=0;
else v=arg0->f2C[idx];
if(AbkData_IsResourceReady((long *)(arg0->f18), v, (long)0)==0)result=0;
return result;
}
IzWarning((const char*)lbl_803B97A8.s5F,buf);
AbsDetachResourceO(arg0,arg1);
return 0;
}

s32 AbsAttachResource(AbsPlayer *arg0,s32 arg1){
s32 AbkLoadResource(s32*,u32*,s32);
s32 AbkData_IsResourceReady(s32*,s32,s32);
void AbsDetachResource(AbsPlayer *,s32);
M2C_UNK IzInfo(const char*,...);
M2C_UNK IzWarning(const char*,...);

char buf[0x28];
s32 idx;
s32 result;
idx=arg1*2;
arg0->f1C_p[idx]=AbkLoadResource((long *)(arg0->f18), (u32*)arg0->f2C[idx], (long)0);
result=1;
AbsMakeAbrName((S800C1CA4 *)arg0, (s32)buf, arg1);
if(!(arg0->f18->f0&0x40000000)){
IzInfo((const char*)lbl_803B97A8.s40,buf);
if(AbkData_IsResourceReady((long *)(arg0->f18), arg0->f2C[idx], (long)0)==0)result=0;
return result;
}
IzWarning((const char*)lbl_803B97A8.s5F,buf);
AbsDetachResource(arg0,arg1);
return 0;
}

s32 AbsCheckResource(AbsPlayer *arg0, s32 arg1) {
    s32 AbkData_IsResourceReady(s32 *, s32, s32);
    void AbsDetachResource(AbsPlayer *,s32);
    s32 var_r31;
    s32 *temp_r5;

    var_r31 = 1;
    temp_r5 = (s32 *)arg0->f18;
    if (temp_r5 == NULL) {
        return 1;
    }
    if (!(*temp_r5 & 0x40000000)) {
        if (AbkData_IsResourceReady(temp_r5, arg0->f2C[arg1 * 2], 0) == 0) {
            var_r31 = 0;
        }
        return var_r31;
    }
    AbsDetachResource(arg0, arg1);
    return 0;
}

void AbsDetachResourceO(AbsPlayer *arg0,s32 arg1);
void AbsDetachResourceO(AbsPlayer *arg0,s32 arg1) {
M2C_UNK AbkData_UnbindResourceById(s32,s32,s32);
M2C_UNK IzInfo(const char *,...);

void AbsDetachResource(AbsPlayer *,s32);
char buf[0x28];
if(arg0->f14->f40==0) {AbsDetachResource(arg0,arg1);return;}
AbkData_UnbindResourceById(((s32)arg0->f18),arg0->f1C_p[arg1*2],0);
arg0->f1C_p[arg1*2]=0;
AbsMakeAbrNameO((S800C1D2C *)arg0, (s32)buf, arg1);
IzInfo((const char *)lbl_803B97A8.s8B,buf);
}

void AbsDetachResourceT(AbsPlayer *arg0, s32 arg1) {
    M2C_UNK AbkData_UnbindResourceById(s32, s32, s32);
    M2C_UNK IzInfo(const char *, ...);

    char buf[0x28];
    s32 idx;

    idx = arg1 * 2 + 1;
    AbkData_UnbindResourceById(((s32)arg0->f18), arg0->f1C_p[idx], 0);
    arg0->f1C_p[idx] = 0;
    AbsMakeAbrNameT((S800C1CA4 *)arg0, (s32) buf, arg1);
    IzInfo((const char *) (lbl_803B97A8.s8B), buf);
}

void AbsDetachResource(AbsPlayer *arg0, s32 arg1);
void AbsDetachResource(AbsPlayer *arg0, s32 arg1) {
    M2C_UNK AbkData_UnbindResourceById(s32, s32, s32);
    M2C_UNK IzInfo(const char *, ...);

    char buf[0x28];

    AbkData_UnbindResourceById(((s32)arg0->f18), arg0->f1C_p[arg1 * 2], 0);
    arg0->f1C_p[arg1 * 2] = 0;
    AbsMakeAbrName((S800C1CA4 *)arg0, (s32) buf, arg1);
    IzInfo((const char *) (lbl_803B97A8.s8B), buf);
}

void AbsReleaseAbd(S800C1C5C *arg0, s32 arg1) {

    char buf[0x20];
    s32 temp_r0;

    temp_r0 = arg0->f28;
    if (temp_r0 == 0 || arg1 == 0) {
        return;
    }
    AbsHeap_Free(arg1, temp_r0);
    arg0->f28 = 0;
    AbsMakeAbdName(arg0, (s32) buf);
    IzInfo((const char *) (lbl_803B97A8.sAA), buf);
}

void AbsReleaseResourceO(S800C1CA4 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK AbsReleaseResource(S800C1CA4 *, s32, s32);
    M2C_UNK IzInfo(const char *, ...);

    char buf[0x28];
    s32 temp_r0;

    if (arg0->f14->f40 == 0) {
        AbsReleaseResource(arg0, arg1, arg2);
        return;
    }
    if (arg0->f2C == NULL ||
        (temp_r0 = (arg0->f2C)[arg2 * 2]) == 0 || arg1 == 0) {
        return;
    }
    AbsHeap_Free(arg1, temp_r0);
    (arg0->f2C)[arg2 * 2] = 0;
    AbsMakeAbrNameO((S800C1D2C *)arg0, (s32) buf, arg2);
    IzInfo((const char *) (lbl_803B97A8.sCA), buf);
}

s32 AbsCheckResourceO(AbsPlayer *arg0, s32 arg1) {
s32 AbkData_IsResourceReady(s32 *,s32,s32);
s32 result=1; s32 *p;
if(arg0->f14->f40==0) return 1;
p=(s32 *)arg0->f18;
if(p==NULL) return 1;
if(!(*p&0x40000000)) {
if(AbkData_IsResourceReady(p,arg0->f2C[arg1*2],0)==0) result=0;
return result;
}
AbsDetachResource(arg0,arg1); return 0;
}

void AbsReleaseResourceT(S800C1CA4 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK IzInfo(const char *, ...);

    char buf[0x28];
    s32 temp_r0;
    s32 idx;
    if (arg0->f2C == NULL) return;
    idx = arg2 * 2 + 1;
    if ((temp_r0 = arg0->f2C[idx]) == 0 || arg1 == 0) return;
    AbsHeap_Free(arg1, temp_r0);
    arg0->f2C[idx] = 0;
    AbsMakeAbrNameT(arg0, (s32) buf, arg2);
    IzInfo((const char *) (lbl_803B97A8.sCA), buf);
}

s32 AbsCheckResourceT(AbsPlayer *arg0, s32 arg1) {
    s32 AbkData_IsResourceReady(s32 *, s32, s32);
    void AbsDetachResource(AbsPlayer *,s32);
    s32 var_r31;
    s32 *temp_r5;
    s32 idx;

    var_r31 = 1;
    temp_r5 = (s32 *)arg0->f18;
    if (temp_r5 == NULL) {
        return 1;
    }
    if (!(*temp_r5 & 0x40000000)) {
        idx = arg1 * 2 + 1;
        if (AbkData_IsResourceReady(temp_r5, arg0->f2C[idx], 0) == 0) {
            var_r31 = 0;
        }
        return var_r31;
    }
    AbsDetachResource(arg0, arg1);
    return 0;
}

M2C_UNK AbsReleaseResource(S800C1CA4 *arg0, s32 arg1, s32 arg2);
M2C_UNK AbsReleaseResource(S800C1CA4 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK IzInfo(const char *, ...);

    char buf[0x28];
    s32 temp_r0;
    if (arg0->f2C == NULL ||
        (temp_r0 = arg0->f2C[arg2 * 2]) == 0 || arg1 == 0) {
        return;
    }
    AbsHeap_Free(arg1, temp_r0);
    arg0->f2C[arg2 * 2] = 0;
    AbsMakeAbrName(arg0, (s32) buf, arg2);
    IzInfo((const char *) (lbl_803B97A8.sCA), buf);
}

s32 AbsAsad_IsResourceAttached(AbsFile *arg0, s32 arg1);
s32 AbsAsad_IsResourceAttached(AbsFile *arg0, s32 arg1) {
    AbsFile *inner;
    u32 *arr;
    s32 idx;
    s32 ret;

    inner = (AbsFile *)arg0->f14;
    if (inner->f40 != 0) {
        idx = inner->f3C_p[arg1] * 2;
        arr = arg0->f1C_w;
        ret = 0;
        if (arr[idx] != 0) {
            idx = idx + 1;
            if (arr[idx] != 0) {
                ret = 1;
            }
        }
        return ret;
    }
    return arg0->f1C_w[inner->f3C_p[arg1] * 2] != 0;

}

u32 fn_800C27D8(AbsAsad *arg0, s32 arg1) {
    AbsFile *temp_r5;
    Obj803DF4E0_f1C *temp_r4;
    Obj803DF4E0_f1C *temp_r7;
    u32 temp_r0;
    u32 i2;
    s32 var_r6;
    s32 var_r7;
    s32 var_r3;

    temp_r5 = (AbsFile *)arg0->f14;
    temp_r0 = temp_r5->f3C_p[arg1];
    if (temp_r5->f40 != 0) {
        temp_r4 = (Obj803DF4E0_f1C *)arg0->f1C;
        if (temp_r4->f0 != 0) {
            var_r6 = 1;
        } else {
            if (temp_r5->f30 == 0) {
                var_r7 = 0;
            } else {
                var_r7 = arg0->f2C->f0;
            }
            var_r6 = (var_r7 != 0);
        }
        if (var_r6 == 0) {
            goto failA;
        }
        if (temp_r4->f4 != 0) {
            var_r6 = 1;
        } else {
            if (temp_r5->f30 == 0) {
                var_r7 = 0;
            } else {
                var_r7 = (arg0->f2C)->f4;
            }
            var_r6 = (var_r7 != 0);
        }
        if (var_r6 != 0) {
            goto contA;
        }
    failA:
        return 0;
    contA:
        var_r6 = (temp_r0 == 0);
        if (var_r6 == 0) {
            i2 = temp_r0 * 2;
            if (temp_r4[temp_r0].f0!= 0) {
                var_r7 = 1;
            } else {
                if (temp_r0 >= (u32)temp_r5->f30) {
                    var_r7 = 0;
                } else {
                    var_r7 = arg0->f2C[temp_r0].f0;
                }
                var_r7 = (var_r7 != 0);
            }
            var_r6 = (var_r7 != 0);
            if (var_r6 == 0) {
                goto retA;
            }
            if (((s32 *)temp_r4)[(s32)(i2 + 1)] != 0) {
                var_r3 = 1;
            } else {
                if (temp_r0 >= (u32)temp_r5->f30) {
                    var_r3 = 0;
                } else {
                    var_r3 = ((s32 *)arg0->f2C)[(s32)(i2 + 1)];
                }
                var_r3 = (var_r3 != 0);
            }
            var_r6 = (var_r3 != 0);
        }
    retA:
        return var_r6;
    }
    temp_r7 = (Obj803DF4E0_f1C *)arg0->f1C;
    if (temp_r7->f0 != 0) {
        var_r6 = 1;
    } else {
        if (temp_r5->f30 == 0) {
            var_r7 = 0;
        } else {
            var_r7 = arg0->f2C->f0;
        }
        var_r6 = (var_r7 != 0);
    }
    if (var_r6 == 0) {
        return 0;
    }
    var_r6 = (temp_r0 == 0);
    if (var_r6 == 0) {
        if (temp_r7[temp_r0].f0!= 0) {
            var_r3 = 1;
        } else {
            if (temp_r0 >= (u32)temp_r5->f30) {
                var_r3 = 0;
            } else {
                var_r3 = arg0->f2C[temp_r0].f0;
            }
            var_r3 = (var_r3 != 0);
        }
        var_r6 = (var_r3 != 0);
    }
    return var_r6;
}

void *AbsAssc_ctor(AbsAscn *arg0, AbsFile *arg1) {
s32 GnkNewArray(s32);
void *GnkNew(s32);
void *AbsAstr_ctor(AbsAscm *,s32);
void *AbsAscn_ctor(AbsAscn *,AbsFile *);
M2C_UNK IzMemSet(s32,u8,s32);

u32 i;
AbsAscm *obj;
    AbsAscn *self = arg0;
self->f4=0;
self->f8 = 0;
self->fC = 0;
self->f10 = AbsAssc_vtbl;
self->f0 = 0x43534241;
self->f14=arg1;
self->f18=0;
self->f1C = 0;
self->f20=-1;
if((u32)arg1->f14!=0) {
self->f18=(AbsAscm **)GnkNewArray((u32)arg1->f14*4);
if(self->f18==0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
IzMemSet((s32)self->f18,0,(u32)(self->f14)->f14*4);
for(i=0;arg1=self->f14,i<(u32)arg1->f14;i++){
obj=(AbsAscm *)(GnkNew(0x18));
if(obj!=0) obj=(AbsAscm *)(AbsAstr_ctor(obj, (s32)self->f14->f18_r[i]));
self->f18[i]=obj;
if(self->f18[i]==0) goto fail;
}
}
if((u32)arg1->f1C!=0) {
u32 j;
s32 offset;
self->f1C = (AbsAscm **)GnkNewArray((u32)arg1->f1C*4);
if(self->f1C==0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
IzMemSet((s32)self->f1C,0,(u32)(self->f14)->f1C*4);
for(j=0;j<(u32)(self->f14)->f1C;j++){
obj=(AbsAscm *)(GnkNew(0x1c));
if(obj!=0) obj=(AbsAscm *)(AbsAscn_ctor((AbsAscn *)obj, (AbsFile *)self->f14->f20_r[j]));
self->f1C[j]=obj;
if(self->f1C[j]==0) goto fail;
}
}
return arg0;
fail:
self->f4|=0x40000000;
return arg0;
}

void *AbsAssc_dtor(AbsAscn *arg0, s32 arg1) {
    
    extern u8 IzBase_vtbl[];
    VSlot10Arg *child;
    u32 i;

    if (arg0 != NULL) {
        arg0->f10 = AbsAssc_vtbl;
        if ((VSlot10Arg **)arg0->f18 != NULL) {
            for (i = 0; i < (u32)(arg0->f14)->f14 && (child = ((VSlot10Arg **)arg0->f18)[i]) != NULL; i++) {
                if (child != NULL) {
                    child->v00(1);
                }
            }
            GnkDeleteArray((s32)arg0->f18);
        }
        if ((VSlot10Arg **)arg0->f1C != NULL) {
            for (i = 0; i < (u32)(arg0->f14)->f1C && (child = ((VSlot10Arg **)arg0->f1C)[i]) != NULL; i++) {
                if (child != NULL) {
                    child->v00(1);
                }
            }
            GnkDeleteArray((s32)arg0->f1C);
        }
        if (arg0 != NULL) {
            arg0->f10 = IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

s32 AbsAssc_DecideLink(AbsPlayer *arg0, s32 arg1) {
    u32 i;

    for (i = 0; i < (u32)arg0->f14->f1C; i++) {
        Obj804050C8_e *vObj804050C8_e = (Obj804050C8_e *)((void **)arg0->f1C)[i];
        if (arg1 == vObj804050C8_e->f14->f14) {
            arg0->f20 = arg1;
            arg0->f4 |= 1;
            break;
        }
    }
    return 0;
}

void * AbsAstr_ctor(AbsAscm *arg0, s32 arg1);
void *AbsAstr_ctor(AbsAscm *arg0, s32 arg1) {

    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = AbsAstr_vtbl;
    arg0->f0 = 0x52544241;
    arg0->f14 = arg1;
    return arg0;
}

void *AbsAstr_dtor(IzBase *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    extern u8 IzBase_vtbl[];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            arg0->f10 = IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void * AbsAscn_ctor(AbsAscn *arg0, AbsFile *arg1);
void *AbsAscn_ctor(AbsAscn *arg0,AbsFile *arg1) {
s32 GnkNewArray(s32); void *GnkNew(s32); void *AbsAscm_ctor(AbsAscm *,s32);
M2C_UNK IzMemSet(s32,u8,s32); 
s32 off; u32 i; AbsAscm *obj;
arg0->f4=0;
arg0->f8 = 0;
arg0->fC = 0;
arg0->f10 = AbsAscn_vtbl;
arg0->f0 = 0x4E434241;
arg0->f14=arg1;
arg0->f18=0;
if(arg1->f20!=0) {
arg0->f18=(AbsAscm **)GnkNewArray(arg1->f20*4);
if(arg0->f18==0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
IzMemSet((s32)arg0->f18,0,(u32)(arg0->f14)->f20*4);
for(i=0;i<(u32)(arg0->f14)->f20;i++){
obj=(AbsAscm *)(GnkNew(0x18));
if(obj!=0) obj=(AbsAscm *)(AbsAscm_ctor(obj, (s32)(arg0->f14)->f24_r[i]));
arg0->f18[i]=obj;
if(arg0->f18[i]==0) goto fail;
}
}
return arg0;
fail:
arg0->f4|=0x40000000;
return arg0;
}

void *AbsAscn_dtor(AbsAscn *arg0, s32 arg1) {
    
    extern u8 IzBase_vtbl[];
    VSlot10Arg *child;
    u32 i;

    if (arg0 != NULL) {
        arg0->f10 = AbsAscn_vtbl;
        if ((VSlot10Arg **)arg0->f18 != NULL) {
            for (i = 0; i < (u32)(arg0->f14)->f20 && (child = ((VSlot10Arg **)arg0->f18)[i]) != NULL; i++) {
                if (child != NULL) {
                    child->v00(1);
                }
            }
            GnkDeleteArray((s32)arg0->f18);
        }
        if (arg0 != NULL) {
            arg0->f10 = IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void * AbsAscm_ctor(AbsAscm *arg0, s32 arg1);
void *AbsAscm_ctor(AbsAscm *arg0, s32 arg1) {

    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = AbsAscm_vtbl;
    arg0->f0 = 0x4D434241;
    arg0->f14 = arg1;
    return arg0;
}

void *AbsAscm_dtor(IzBase *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    extern u8 IzBase_vtbl[];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            arg0->f10 = IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void AbsHeap_ctor(AbsHeap *arg0) {

    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = AbsHeap_vtbl;
    arg0->f0 = 0x48534241;
    arg0->f14 = 0;
}

void *AbsHeap_dtor(AbsHeap *arg0, s32 arg1) {
    void AbsHeap_Clear(void *);
    M2C_UNK GnkDelete(void *);
    
    extern u8 IzBase_vtbl[];

    if (arg0 != NULL) {
        arg0->f10 = AbsHeap_vtbl;
        AbsHeap_Clear(arg0);
        if (arg0 != NULL) {
            arg0->f10 = IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void AbsHeap_Clear(void *arg0);

s32 AbkPlayer_IsFinished(s32);

/* This file's .data (0x803ECA28-0x803ECA90): its classes' tables, defined after the functions they point to. */
#undef AbsPlayer_vtbl
u32 AbsPlayer_vtbl[4] = { 0x0, 0x0, (u32)AbsPlayer_dtor, 0x0 };
#undef AbsAscm_vtbl
u32 AbsAscm_vtbl[3] = { 0x0, 0x0, (u32)AbsAscm_dtor };
#undef AbsAscn_vtbl
u32 AbsAscn_vtbl[3] = { 0x0, 0x0, (u32)AbsAscn_dtor };
#undef AbsAstr_vtbl
u32 AbsAstr_vtbl[3] = { 0x0, 0x0, (u32)AbsAstr_dtor };
#undef AbsAssc_vtbl
u32 AbsAssc_vtbl[3] = { 0x0, 0x0, (u32)AbsAssc_dtor };
#undef AbsAsad_vtbl
u32 AbsAsad_vtbl[3] = { 0x0, 0x0, (u32)AbsAsad_dtor };
#undef AbsAsd_vtbl
u32 AbsAsd_vtbl[3] = { 0x0, 0x0, (u32)AbsAsd_dtor };
#undef AbsHeap_vtbl
u32 AbsHeap_vtbl[4] = { 0x0, 0x0, (u32)AbsHeap_dtor, 0x0 };

/* .rodata 803B97A8-803B9898 */
extern const StrPool_803B97A8 lbl_803B97A8 = { ".abd", ".abr", "%s_%03d.abr", "_o.abr", "%s_%03d_o.abr", "_t.abr", "%s_%03d_t.abr", "[Abs] AttachResource: Abr = %s", "[Err][Abs] Cannot attach resource: Abr = %s", "[Abs] DetachResource: Abr = %s", "[Abs] ReleaseResource: Abd = %s", "[Abs] ReleaseResource: Abr = %s\000\000\000\000\000\000" };

} /* extern "C" */
