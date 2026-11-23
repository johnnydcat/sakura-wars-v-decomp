/* Functions from 0x80247580 to 0x80248F88, a part of text_80247514.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80243920.h"
/* structs of this unit (struct conversion, hgen) */
/* T_S_criProcess8026E334_80247580_20AC: what S_criProcess8026E334_80247580.f20AC points to (struct conversion, step 5) */
#define T_S_criProcess8026E334_80247580_20AC_MEMBERS \
    void *f0; \
    S80243920 *f4; \
    u8 p8[0x34]; \
    void *f3C; \
    u8 p40[0x4]; \
    s32 f44;
typedef struct T_S_criProcess8026E334_80247580_20AC { T_S_criProcess8026E334_80247580_20AC_MEMBERS } T_S_criProcess8026E334_80247580_20AC;
/* S_criProcess8026E334_80247580: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80247580_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    T_S_criProcess8026E334_80247580_20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4; \
    s32 f20B8;
typedef struct S_criProcess8026E334_80247580 { S_criProcess8026E334_80247580_MEMBERS } S_criProcess8026E334_80247580;
/* S8024815C: first parameter of axrna_update_play, AXRNA_Destroy, AXRNA_SetPlaySw, AXRNA_GetNumData */
#define S8024815C_MEMBERS \
    u8 p0[0x2]; \
    s8 f2; \
    u8 f3; \
    s32 f4; \
    u8 p8[0x10]; \
    s32 f18; \
    u8 p1C[0xC]; \
    void ***f28; \
    u8 p2C[0x4]; \
    void *f30; \
    u8 p34[0x2C]; \
    s32 f60; \
    s32 f64; \
    u8 p68[0x8]; \
    u32 f70; \
    s32 f74; \
    u8 p78[0x2C]; \
    s32 fA4; \
    s32 fA8; \
    u8 pAC[0x8]; \
    s32 fB4; \
    u8 pB8[0x4]; \
    s32 fBC; \
    s32 fC0; \
    s32 fC4;
typedef struct S8024815C { S8024815C_MEMBERS } S8024815C;
/* S80248AF8: first parameter of AXRNA_SetNumChan */
#define S80248AF8_MEMBERS \
    u8 p0[0x3]; \
    s8 f3;
typedef struct S80248AF8 { S80248AF8_MEMBERS } S80248AF8;
/* S80248B08: first parameter of AXRNA_SetSfreq */
#define S80248B08_MEMBERS \
    u8 p0[0x2]; \
    s8 f2; \
    u8 p3[0x19]; \
    s32 f1C; \
    u8 p20[0x80]; \
    s32 fA0;
typedef struct S80248B08 { S80248B08_MEMBERS } S80248B08;
/* S80248BF4: first parameter of AXRNA_SetOutVol */
#define S80248BF4_MEMBERS \
    u8 p0[0x2]; \
    s8 f2; \
    u8 p3[0x5]; \
    s32 f8; \
    u8 pC[0x70]; \
    s32 f7C;
typedef struct S80248BF4 { S80248BF4_MEMBERS } S80248BF4;
/* S80248CA4: first parameter of AXRNA_SetOutPan; merged: S80248D7C */
#define S80248CA4_MEMBERS \
    u8 p0[0x2]; \
    s8 f2; \
    u8 p3[0x5]; \
    s32 f8; \
    u8 pC[0x74]; \
    s32 f80;
typedef struct S80248CA4 { S80248CA4_MEMBERS } S80248CA4;
/* S80248D5C: first parameter of AXRNA_SetBitPerSmpl */
#define S80248D5C_MEMBERS \
    u8 p0[0x78]; \
    s32 f78;
typedef struct S80248D5C { S80248D5C_MEMBERS } S80248D5C;
/* S80248E40: first parameter of fn_80248E40 */
#define S80248E40_MEMBERS \
    u8 p0[0x2]; \
    s8 f2; \
    u8 p3[0x95]; \
    s32 f98; \
    u8 p9C[0x34]; \
    s32 fD0; \
    s32 fD4; \
    s32 fD8; \
    s32 fDC; \
    u8 fE0;
typedef struct S80248E40 { S80248E40_MEMBERS } S80248E40;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8041240C T_lbl_8041240C;
typedef struct T_fn_80247B38_p T_fn_80247B38_p;
typedef struct T_fn_80247BFC_a T_fn_80247BFC_a;
typedef struct T_fn_80247EFC_p T_fn_80247EFC_p;
typedef struct T_fn_8024815C_obj T_fn_8024815C_obj;
typedef struct T_fn_80248D7C_q T_fn_80248D7C_q;
typedef struct T_fn_80248E40_p T_fn_80248E40_p;
#define T_lbl_8041240C_MEMBERS \
    s32 f0; \
    u8 p4[0x38]; \
    s32 f3C; \
    u8 p40[0x38]; \
    s32 f78;
struct T_lbl_8041240C { T_lbl_8041240C_MEMBERS };
#define T_fn_80247B38_p_MEMBERS \
    u8 p0[0x8]; \
    u32 f8; \
    u8 pC[0x24]; \
    void *f30;
struct T_fn_80247B38_p { T_fn_80247B38_p_MEMBERS };
#define T_fn_80247BFC_a_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x28]; \
    void *f30; \
    u8 p34[0x24]; \
    s32 f58; \
    u8 p5C[0x4]; \
    s32 f60; \
    s32 f64; \
    volatile s32 f68; \
    u8 p6C[0x4]; \
    s32 f70; \
    s32 f74; \
    u8 p78[0x2C]; \
    s32 fA4; \
    u8 pA8[0xC]; \
    s32 fB4; \
    u8 pB8[0xC]; \
    s32 fC4; \
    void *fC8;
struct T_fn_80247BFC_a { T_fn_80247BFC_a_MEMBERS };
#define T_fn_80247EFC_p_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x4]; \
    u32 f10;
struct T_fn_80247EFC_p { T_fn_80247EFC_p_MEMBERS };
#define T_fn_8024815C_obj_MEMBERS \
    u8 unused;
struct T_fn_8024815C_obj { T_fn_8024815C_obj_MEMBERS };
#define T_fn_80248D7C_q_MEMBERS \
    u8 p0[0xD0]; \
    s32 fD0;
struct T_fn_80248D7C_q { T_fn_80248D7C_q_MEMBERS };
#define T_fn_80248E40_p_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    s32 fC; \
    u8 p10[0x8]; \
    s32 f18; \
    u8 p1C[0xC]; \
    s32 f28; \
    u8 p2C[0x4C]; \
    s32 f78; \
    s32 f7C; \
    s32 f80; \
    s32 f84; \
    s32 f88; \
    s32 f8C; \
    s32 f90; \
    s32 f94; \
    s32 f98; \
    s16 f9C; \
    s16 f9E; \
    s32 fA0; \
    u8 pA4[0x10]; \
    s32 fB4;
struct T_fn_80248E40_p { T_fn_80248E40_p_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8024815C_obj_2 T_fn_8024815C_obj_2;
typedef struct T_fn_80247BFC_a_2 T_fn_80247BFC_a_2;
#define T_fn_8024815C_obj_2_MEMBERS \
    u8 unused;
struct T_fn_8024815C_obj_2 { T_fn_8024815C_obj_2_MEMBERS };
#define T_fn_80247BFC_a_2_MEMBERS \
    u8 p0[0x58]; \
    volatile s32 f58;
struct T_fn_80247BFC_a_2 { T_fn_80247BFC_a_2_MEMBERS };
/* .bss of this file (0x80461348-0x80462198), in ROM order */

s32 lbl_80461348 = 0;
s32 lbl_8046134C[1] = {0};
u8 lbl_80461350[0xE40] = {0};
s32 lbl_80462190[1] = {0};
void *lbl_80462194[1] = {0};

typedef void Ret80247EFC;

;
;
;
;
;
;
;

;
;
;
;
;

M2C_UNK memcpy();

s32 SJRBF_Create(s32, s32, s32);

s32 fn_8027E748(s32, s32);

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

typedef struct T_ReleaseSlot_8026FE60_deref_obj {
    u8 pad0[0xC];
    void (*fC)(void *);
} T_ReleaseSlot_8026FE60_deref_obj;
static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((T_ReleaseSlot_8026FE60_deref_obj *)(*(void **)obj))->fC(obj);
*slot=0;
}
}
}

typedef struct {
    s32 start;
    s32 size;
} BufRange;

  ;

s32 fn_8022D1BC(void);

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

void SJ_SplitChunk(BufRange *src, s32 max, BufRange *out, BufRange *rest);

M2C_UNK fn_80244D08(void);

M2C_UNK fn_80244D70(void);

void GCRNA_LockCs(void);

void GCRNA_UnlockCs(void);

s32 RNAERR_EntryErrFunc();

void RNAERR_CallErrFunc(s32 arg0);

void AXRNA_EntryErrFunc(s32 arg0, s32 arg1) {
    RNAERR_EntryErrFunc(arg0, arg1);
}

void AXRNA_Init(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern const char *const volatile lbl_803CE2DC;

    (void)lbl_803CE2DC;
    if (lbl_80461348 == 0) {
        memset(lbl_80461350, 0, 0xE40);
    }
    lbl_80461348 = lbl_80461348 + 1;
}

void AXRNA_Finish(void) {
    M2C_UNK AXRNA_Destroy(s32);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    u8 *p;
    s32 i;

    if (--lbl_80461348 == 0) {
        p = lbl_80461350;
        for (i = 0; i < 0x10; i++) {
            if ((s32) *p == 1) {
                AXRNA_Destroy((s32)p);
            }
            p += 0xE4;
        }
        memset(lbl_80461350, 0, 0xE40);
    }
}

void axrna_voice_drop(u32 arg0) {
    typedef struct Entry {
        u8 pad0[8];
        u32 handle[2];
        u8 pad10[0xD4];
    } Entry;
    M2C_UNK MIXReleaseChannel(u32);
    Entry *tbl;
    s32 i;
    s32 j;

    for (i = 0; i < 0x10; i++) {
        for (j = 0; j < 2; j++) {
            if (arg0 == ((Entry *)lbl_80461350)[i].handle[j]) {
                tbl = (Entry *)lbl_80461350;
                MIXReleaseChannel(tbl[i].handle[j]);
                tbl[i].handle[j] = 0;
                return;
            }
        }
    }
}

typedef struct T_fn_802476F4_xe4 {
    s8 f0;
} T_fn_802476F4_xe4;

typedef struct T_fn_802476F4_i {
    u8 pad0[0x8];
    s32 f8;
    u8 padC[0x4];
    s32 f10;
    u8 pad14[0x1C];
    s32 f30;
} T_fn_802476F4_i;
s32 AXRNA_Create(s32 *arg0, s32 arg1, s32 arg2) {
s32 SJRBF_Create(s32,s32,s32);
M2C_UNK AXRNA_Destroy(s32);
void AXRNA_SetSfreq(void *,s32);
void fn_80248D7C(void *,u32,s32);
void fn_80248E40(void *,s32);
M2C_UNK MIXSetPan(s32,s32);
void MIXInitChannel(s32,s32,s32,s32,s32,s32,s32,s32,s32);
s32 AXAcquireVoice(s32,void (*)(u32),s32);
extern const u8 lbl_803CE2E0[];
extern u8 lbl_8041240C[];
extern s32 lbl_80412408[];
u32 i;
s32 k,result;
s32 *src;
u32 j;
u8 *q;
s32 buffer;
u8 *p;
if(arg1<=0){RNAERR_CallErrFunc((s32)lbl_803CE2E0);return 0;}
if(!arg0){RNAERR_CallErrFunc((s32)(lbl_803CE2E0+0x28));return 0;}
src=arg0;
for(i=0;i<(u32)arg1;i++,src++){
if(!*src){RNAERR_CallErrFunc((s32)(lbl_803CE2E0+0x4e));return 0;}
}
for(i=0;i<16;i++)if(((T_fn_802476F4_xe4 *)(lbl_80461350+i*0xe4))->f0==0)break;
if(i==16){RNAERR_CallErrFunc((s32)(lbl_803CE2E0+0x76));return 0;}
p=lbl_80461350+i*0xe4;
p[3]=arg1;p[2]=arg1;
q=p;
for(j=0;j<(u32)(s8)p[2];arg0++,q+=4,j++)((T_fn_80248E40_p *)q)->f28=*arg0;
((T_fn_80248E40_p *)p)->f7C=0;
((T_fn_80248E40_p *)p)->f88=0x7f;
((T_fn_80248E40_p *)p)->f8C=-0x3c0;
((T_fn_80248E40_p *)p)->f90=-0x3c0;
((T_fn_80248E40_p *)p)->f94=-0x3c0;
((T_fn_80248E40_p *)p)->f98=0;
for(i=0;i<(u32)(s8)p[2];i++){
((T_fn_802476F4_i *)(p+i*4))->f10=arg2+i*0x2000;
((T_fn_80248E40_p *)p)->f18=0x1000;
result=SJRBF_Create(((T_fn_802476F4_i *)(p+i*4))->f10,0x2000,0);
((T_fn_802476F4_i *)(p+i*4))->f30=result;
if(!result){RNAERR_CallErrFunc((s32)(lbl_803CE2E0+0x97));AXRNA_Destroy((s32)p);return 0;}
result=AXAcquireVoice(0x1f,axrna_voice_drop,0);
((T_fn_802476F4_i *)(p+i*4))->f8=result;
if(!result){RNAERR_CallErrFunc((s32)(lbl_803CE2E0+0xb2));AXRNA_Destroy((s32)p);return 0;}
GCRNA_LockCs();
if(((T_fn_802476F4_i *)(p+i*4))->f8)MIXInitChannel(((T_fn_802476F4_i *)(p+i*4))->f8,3,((T_fn_80248E40_p *)p)->f7C,((T_fn_80248E40_p *)p)->f8C,((T_fn_80248E40_p *)p)->f90,((T_fn_80248E40_p *)p)->f94,0x40,((T_fn_80248E40_p *)p)->f88,((T_fn_80248E40_p *)p)->f98);
GCRNA_UnlockCs();
}
result=lbl_8046134C[0];if(p)((T_fn_80248E40_p *)p)->f9C=result;
result=lbl_80412408[0];if(p){((T_fn_80248E40_p *)p)->fA0=result;((T_fn_80248E40_p *)p)->f9E=1;}
((T_fn_80248E40_p *)p)->f9E=0;
AXRNA_SetSfreq(p,0xbb80);
if(p)((T_fn_80248E40_p *)p)->f78=16;
if((s8)p[2]==2){
if(p && (s8)p[2]>0 && ((T_fn_80248E40_p *)p)->f80!=-15){
((T_fn_80248E40_p *)p)->f80=-15;GCRNA_LockCs();
if(((T_fn_80248E40_p *)p)->f8)MIXSetPan(((T_fn_80248E40_p *)p)->f8,((T_lbl_8041240C *)lbl_8041240C)->f0);
GCRNA_UnlockCs();
}
if(p && (s8)p[2]>1 && ((T_fn_80248E40_p *)p)->f84!=15){
((T_fn_80248E40_p *)p)->f84=15;GCRNA_LockCs();
if(((T_fn_80248E40_p *)p)->fC)MIXSetPan(((T_fn_80248E40_p *)p)->fC,((T_lbl_8041240C *)lbl_8041240C)->f78);
GCRNA_UnlockCs();
}
}else if(p && (s8)p[2]>0 && ((T_fn_80248E40_p *)p)->f80!=0){
((T_fn_80248E40_p *)p)->f80=0;GCRNA_LockCs();
if(((T_fn_80248E40_p *)p)->f8)MIXSetPan(((T_fn_80248E40_p *)p)->f8,((T_lbl_8041240C *)lbl_8041240C)->f3C);
GCRNA_UnlockCs();
}
((T_fn_80248E40_p *)p)->fB4=0;
for(k=0;k<4;k++)fn_80248D7C(p,k,0);
fn_80248E40(p,16);
p[1]=0;p[0]=1;
return (s32)p;
}

M2C_UNK AXRNA_Destroy(s32 arg0);

typedef struct T_fn_80247B38_deref_obj {
    u8 pad0[0xC];
    void * fC;
} T_fn_80247B38_deref_obj;
M2C_UNK AXRNA_Destroy(s32 arg0) {
Ret80247EFC AXRNA_SetPlaySw(s32,s32);
void AXRNA_SetTransSw(s32,s32);
M2C_UNK MIXReleaseChannel(u32);
void AXFreeVoice(u32);
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
u8 *p;
s32 i;
void *obj;
if(arg0) {
AXRNA_SetPlaySw((s32)arg0,0);
AXRNA_SetTransSw((s32)arg0,0);
p=(u8 *)arg0;
for(i=0;i<((S8024815C *)arg0)->f2;p+=4,i++) {
obj=((T_fn_80247B38_p *)p)->f30;
if(obj) { ((void (*)(void *))((T_fn_80247B38_deref_obj *)(*(void **)obj))->fC)(obj); }
GCRNA_LockCs();
if(((T_fn_80247B38_p *)p)->f8) {
MIXReleaseChannel(((T_fn_80247B38_p *)p)->f8);
AXFreeVoice(((T_fn_80247B38_p *)p)->f8);
}
GCRNA_UnlockCs();
}
memset((void *)arg0,0,0xE4);
}
}

void AXRNA_SetTransSw(s32 arg0,s32 arg1);

void AXRNA_SetTransSw(s32 arg0,s32 arg1) {
 extern const u8 lbl_803CE2E0[];
 M2C_UNK memset(void*,M2C_UNK,M2C_UNK);
 u8 *base=(u8*)arg0;
 u8 *p;
 u8 *a,*b,*c;
 s32 i,k,j,state;
 u8 flags;
 void *obj;
 void **vt;
 if(base==0)return;
 if(base==0)state=-1;else state=base[1]&1;
 if(arg1==state)return;
 if(arg1==1) {
 GCRNA_LockCs();
 p=base;
 a=p;b=p+0x38;c=p+0x48;
 for(i=0;i<(s8)p[3];a+=4,b+=8,c+=8,i++) {
 obj=((T_fn_80247BFC_a *)a)->f30;vt=*(void***)obj;((void(*)(void*,void**))vt[5])(obj,vt);
 memset(b,0,8);memset(c,0,8);
 if(((T_fn_80247BFC_a *)p)->fB4==1){obj=((T_fn_80247BFC_a *)a)->fC8;vt=*(void***)obj;((void(*)(void*,void**))vt[5])(obj,vt);}
 ((T_fn_80247BFC_a *)a)->f58=0;
 }
 { flags=p[1];
 ((T_fn_80247BFC_a *)p)->f60=0;((T_fn_80247BFC_a *)p)->f64=0;
 ((T_fn_80247BFC_a *)p)->f70=0;((T_fn_80247BFC_a *)p)->f74=0;
 ((T_fn_80247BFC_a *)p)->f4=-1;((T_fn_80247BFC_a *)p)->fA4=0;((T_fn_80247BFC_a *)p)->fC4=0;
 p[1]=flags|1; }
 GCRNA_UnlockCs();
 }else if(arg1==0) {
 for(i=0,p=base;i<(s8)base[3];p+=4,i++) {
 for(j=0;j<200;j++)if(((T_fn_80247BFC_a_2 *)p)->f58==0)break; /* volatile kept: a plain access changes the object (load/store order or reload); no natural form found */
 if(j==200){RNAERR_CallErrFunc((s32)(lbl_803CE2E0+0xd5));return;}
 for(j=0;j<200;j++)if(((T_fn_80247BFC_a *)p)->f68==0)break;
 if(j==200){RNAERR_CallErrFunc((s32)(lbl_803CE2E0+0x10b));return;}
 }
 base[1]&=2;
 }else RNAERR_CallErrFunc((s32)(lbl_803CE2E0+0x142));
}

Ret80247EFC AXRNA_SetPlaySw();

#pragma opt_propagation off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

Ret80247EFC AXRNA_SetPlaySw(S8024815C *arg0, s32 arg1) {
void GCRNA_LockCs(void); void GCRNA_UnlockCs(void);
M2C_UNK AXSetVoiceState(s32, s32);
M2C_UNK AXSetVoiceAddr(s32, u16 *);
extern const u8 lbl_803CE2E0[];
u16 cmd[8];
u32 current;
s32 size;
u32 raw, end, addr;
s32 h;
u16 ten, one;
u8 *p;
s32 i;
if ((u8 *)arg0 == NULL) return;
if (arg1 == ((u8 *)arg0 == NULL ? -1 : (((u8 *)arg0)[1] >> 1) & 1)) return;
GCRNA_LockCs();
if (arg1 == 1) {
if (arg0->fA4 == 0 || arg0->fA4 > 0x800) {
arg1 = 0;
} else {
arg1 = 0x800;
}
p = (u8 *)arg0;
for (i = 0, one = 1, ten = 10; i < (s8)((u8 *)arg0)[3]; i++) {
h = ((T_fn_80247EFC_p *)p)->f8;
if (h != 0) {
size = arg0->f18 * 2;
raw = ((T_fn_80247EFC_p *)p)->f10;
addr = raw + 0x80000000;
size = addr + size;
end = size - 2;
current = addr + arg1;
cmd[0] = one;
cmd[1] = ten;
cmd[2] = addr >> 17;
cmd[3] = addr >> 1;
cmd[4] = end >> 17;
cmd[5] = end >> 1;
cmd[6] = current >> 17;
cmd[7] = current >> 1;
AXSetVoiceAddr(h, cmd);
AXSetVoiceState(((T_fn_80247EFC_p *)p)->f8, 1);
}
p += 4;
}
((u8 *)arg0)[1] |= 2;
} else if (arg1 == 0) {
p = (u8 *)arg0;
for (i = 0; i < (s8)((u8 *)arg0)[3]; i++) {
h = ((T_fn_80247EFC_p *)p)->f8;
if (h != 0) {
AXSetVoiceState(h, 0);
}
p += 4;
}
((u8 *)arg0)[1] &= 1;
} else {
RNAERR_CallErrFunc((s32)(lbl_803CE2E0 + 0x163));
}
GCRNA_UnlockCs();
}

typedef struct T_fn_8024808C_arg0 {
    u8 pad0[0x30];
    u8 * f30;
} T_fn_8024808C_arg0;

typedef struct T_fn_8024808C_deref_obj {
    u8 pad0[0x24];
    u32 (*f24)(void *, s32);
} T_fn_8024808C_deref_obj;
s32 AXRNA_GetNumData(u8 *arg0) {
    u8 *obj;

    if (arg0 == NULL) {
        return -1;
    }
    obj = ((T_fn_8024808C_arg0 *)(arg0 + (((s8)arg0[3] - 1) * 4)))->f30;
    return (0x1000 - (((T_fn_8024808C_deref_obj *)(*(void **)obj))->f24(obj, 0) >> 1)) - ((S8024815C *)arg0)->f74;
}

typedef struct T_fn_80248100_arg0 {
    u8 pad0[0x30];
    u8 * f30;
} T_fn_80248100_arg0;

typedef struct T_fn_80248100_deref_obj {
    u8 pad0[0x24];
    u32 (*f24)(void *, s32);
} T_fn_80248100_deref_obj;
s32 AXRNA_GetNumRoom(u8 *arg0) {
    u8 *obj;

    if (arg0 == NULL) {
        return -1;
    }
    obj = ((T_fn_80248100_arg0 *)(arg0 + (((s8)arg0[3] - 1) * 4)))->f30;
    return ((T_fn_80248100_deref_obj *)(*(void **)obj))->f24(obj, 0) >> 1;
}

typedef struct T_fn_8024815C_arg0 {
    u8 pad0[0x8];
    void * f8[2];
    s32 f10[1];
} T_fn_8024815C_arg0;

#pragma pack(push, 2)
typedef struct T_fn_8024815C_obj_3 {
    u8 pad0[0xA2];
    s32 fA2;
} T_fn_8024815C_obj_3;
#pragma pack(pop)

typedef struct T_fn_8024815C_deref_f30 {
    u8 pad0[0x18];
    void * f18;
    u8 pad1C[0x4];
    void * f20;
} T_fn_8024815C_deref_f30;
void axrna_update_play(void *arg0) {
    T_fn_8024815C_obj_2 *obj;
    s32 cur;
    s32 buf[2];
    u8 *p;
    s32 i;
    s32 delta;
    s32 step;
    s32 target;

    cur = ((S8024815C *)arg0)->f4;
    obj = (((T_fn_8024815C_arg0 *)arg0)->f8[((s8) ((S8024815C *)arg0)->f3 - 1)]);
    if (obj != NULL) {
        target = (((T_fn_8024815C_arg0 *)arg0)->f10[((s8) ((S8024815C *)arg0)->f3 - 1)]);
        target = ((T_fn_8024815C_obj_3 *)obj)->fA2 - (s32) (((u32) target + 0x80000000U) >> 1);
        ((S8024815C *)arg0)->fA4 = target;
        if (target < 0 || target > ((S8024815C *)arg0)->f18) {
            for (;;) {
            }
        }
        if (cur == -1) {
            if (target == 0) {
                delta = 0;
            } else {
                cur = 0;
                ((S8024815C *)arg0)->f4 = 0;
            }
        }
        if (cur != -1) {
            delta = 0x1000 - (cur - target);
            if (target > cur) {
                delta = target - cur;
            }
        }
        delta = delta / 0x800 * 0x800;
        if (delta > 0) {
            p = (u8 *) arg0;
            step = delta * 2;
            for (i = 0; i < (s8)((S8024815C *)arg0)->f3; i++) {
                ((void (*)(void *, s32, s32, void *)) ((T_fn_8024815C_deref_f30 *)(*(void **) ((S8024815C *)p)->f30))->f18)(((S8024815C *)p)->f30, 1, step, buf);
                ((void (*)(void *, s32, void *)) ((T_fn_8024815C_deref_f30 *)(*(void **) ((S8024815C *)p)->f30))->f20)(((S8024815C *)p)->f30, 0, buf);
                p += 4;
            }
            ((S8024815C *)arg0)->f4 += delta;
            if (((S8024815C *)arg0)->f4 >= 0x1000) {
                ((S8024815C *)arg0)->f4 -= 0x1000;
            }
        }
        ((S8024815C *)arg0)->fA8 += delta;
    }
}

typedef struct T_fn_802482AC_i {
    u8 pad0[0x8];
    s32 f8;
    u8 padC[0x1C];
    void *** f28;
    u8 pad2C[0x4];
    void *** f30;
    u8 pad34[0x24];
    s32 f58;
} T_fn_802482AC_i;

typedef struct T_fn_802482AC_i_2 {
    u8 pad0[0x38];
    BufRange f38;
    u8 pad40[0x8];
    BufRange f48;
} T_fn_802482AC_i_2;
void fn_802482AC(void *arg0_) {
 M2C_UNK memcpy();
 BufRange src, srcrest, dst, dstrest;
 s32 size, i;
 u8 *arg0 = arg0_;
 for(i=0;i<(s8)arg0[3];i++) {
 if(((T_fn_802482AC_i *)(arg0+i*4))->f8!=0 && ((T_fn_802482AC_i *)(arg0+i*4))->f58==0) {
 void ***o=((T_fn_802482AC_i *)(arg0+i*4))->f30;
 ((void (*)(void *,s32,s32,BufRange *))(*o)[6])(o,0,0x2000,&dst);
 o=((T_fn_802482AC_i *)(arg0+i*4))->f28;
 ((void (*)(void *,s32,s32,BufRange *))(*o)[6])(o,1,dst.size,&src);
 size=dst.size; if(src.size<size) size=src.size;
 size=size/32*32;
 SJ_SplitChunk(&dst,size,&dst,&dstrest);
 o=((T_fn_802482AC_i *)(arg0+i*4))->f30;
 ((void (*)(void *,s32,BufRange *))(*o)[7])(o,0,&dstrest);
 SJ_SplitChunk(&src,size,&src,&srcrest);
 o=((T_fn_802482AC_i *)(arg0+i*4))->f28;
 ((void (*)(void *,s32,BufRange *))(*o)[7])(o,1,&srcrest);
 if(size==0) return;
 ((T_fn_802482AC_i_2 *)(arg0+i*8))->f38=src;
 ((T_fn_802482AC_i_2 *)(arg0+i*8))->f48=dst;
 ((S8024815C *)arg0)->f60=(u32)size>>1;
 DCFlushRange((void *)((T_fn_802482AC_i_2 *)(arg0+i*8))->f38.start,((T_fn_802482AC_i_2 *)(arg0+i*8))->f38.size);
 ((T_fn_802482AC_i *)(arg0+i*4))->f58=1;
 memcpy((void *)dst.start,(void *)src.start,size);
 DCFlushRange((void *)dst.start,size);
 if(((T_fn_802482AC_i *)(arg0+i*4))->f58==1) {
 o=((T_fn_802482AC_i *)(arg0+i*4))->f28;
 ((void (*)(void *,s32,BufRange *))(*o)[8])(o,0,&((BufRange *)(arg0+0x38))[i]);
 o=((T_fn_802482AC_i *)(arg0+i*4))->f30;
 ((void (*)(void *,s32,BufRange *))(*o)[8])(o,1,&((BufRange *)(arg0+0x48))[i]);
 ((T_fn_802482AC_i *)(arg0+i*4))->f58=0;
 if(i==(s8)arg0[3]-1) ((S8024815C *)arg0)->f64+=((S8024815C *)arg0)->f60;
 }
 }
 }
}

typedef struct T_fn_802484B8_i {
    u8 pad0[0x28];
    void *** f28;
    u8 pad2C[0x4];
    void *** f30;
    u8 pad34[0x94];
    void *** fC8;
} T_fn_802484B8_i;
void fn_802484B8(void *arg0_) {
 M2C_UNK memcpy();
 M2C_UNK memset();
 extern const u8 lbl_803CE2E0[];
 void RNAERR_CallErrFunc(s32);
 void fn_802499DC(s16 *,s32,s16 *,s32);
 BufRange src,a,ar,b,br;
 s32 i,r25,r24,size,half;
 void ***o;
 u8 *arg0=arg0_;
 r25=((S8024815C *)arg0)->fBC;
 r24=(r25*((S8024815C *)arg0)->fC0/100)&~3;
 if((s8)arg0[3]>1) {
  RNAERR_CallErrFunc((s32)(lbl_803CE2E0+0x450));
  return;
 }
 for(i=0;i<(s8)arg0[3];i++) {
  o=((T_fn_802484B8_i *)(arg0+i*4))->fC8;
  if((u32)((s32 (*)(void *,s32))(*o)[9])(o,0)>=(u32)(r24*2)) {
   o=((S8024815C *)arg0)->f28;
   if((u32)((s32 (*)(void *,s32))(*o)[9])(o,1)>=(u32)(r25*2) || ((S8024815C *)arg0)->fC4>2) {
    o=((T_fn_802484B8_i *)(arg0+i*4))->fC8;
    ((void (*)(void *,s32,s32,BufRange *))(*o)[6])(o,0,r24*2,&b);
    if((u32)b.size<(u32)(r24*2)) {
     RNAERR_CallErrFunc((s32)(lbl_803CE2E0+0x488));
     o=((T_fn_802484B8_i *)(arg0+i*4))->fC8;
     ((void (*)(void *,s32,BufRange *))(*o)[7])(o,0,&b);
     return;
    }
    o=((T_fn_802484B8_i *)(arg0+i*4))->f28;
    ((void (*)(void *,s32,s32,BufRange *))(*o)[6])(o,1,r25*2,&src);
    memcpy(lbl_80462194[0],(void *)src.start,src.size);
    o=((T_fn_802484B8_i *)(arg0+i*4))->f28;
    ((void (*)(void *,s32,BufRange *))(*o)[8])(o,0,&src);
    half=(u32)src.size>>1;
    if(half<r25) {
     o=((T_fn_802484B8_i *)(arg0+i*4))->f28;
     ((void (*)(void *,s32,s32,BufRange *))(*o)[6])(o,1,(r25-half)*2,&src);
     memcpy((u8 *)lbl_80462194[0]+half*2,(void *)src.start,src.size);
     o=((T_fn_802484B8_i *)(arg0+i*4))->f28;
     ((void (*)(void *,s32,BufRange *))(*o)[8])(o,0,&src);
     half+=(u32)src.size>>1;
     if(half<r25) memset((u8 *)lbl_80462194[0]+half*2,0,(r25-half)*2);
    }
    fn_802499DC((s16 *)lbl_80462194[0],r25,(s16 *)b.start,r24);
    o=((T_fn_802484B8_i *)(arg0+i*4))->fC8;
    ((void (*)(void *,s32,BufRange *))(*o)[8])(o,1,&b);
    ((S8024815C *)arg0)->fC4=0;
   } else {
    ((S8024815C *)arg0)->fC4++;
   }
  }
  o=((T_fn_802484B8_i *)(arg0+i*4))->f30;
  ((void (*)(void *,s32,s32,BufRange *))(*o)[6])(o,0,0x2000,&a);
  o=((T_fn_802484B8_i *)(arg0+i*4))->fC8;
  ((void (*)(void *,s32,s32,BufRange *))(*o)[6])(o,1,a.size,&b);
  size=a.size;
  if(b.size<size) size=b.size;
  size=size/32*32;
  SJ_SplitChunk(&a,size,&a,&ar);
  o=((T_fn_802484B8_i *)(arg0+i*4))->f30;
  ((void (*)(void *,s32,BufRange *))(*o)[7])(o,0,&ar);
  SJ_SplitChunk(&b,size,&b,&br);
  o=((T_fn_802484B8_i *)(arg0+i*4))->fC8;
  ((void (*)(void *,s32,BufRange *))(*o)[7])(o,1,&br);
  memcpy((void *)a.start,(void *)b.start,size);
  DCFlushRange((void *)a.start,size);
  o=((T_fn_802484B8_i *)(arg0+i*4))->fC8;
  ((void (*)(void *,s32,BufRange *))(*o)[8])(o,0,&b);
  o=((T_fn_802484B8_i *)(arg0+i*4))->f30;
  ((void (*)(void *,s32,BufRange *))(*o)[8])(o,1,&a);
  ((S8024815C *)arg0)->f60=(u32)size>>1;
  if(i==(s8)arg0[3]-1) ((S8024815C *)arg0)->f64+=(u32)size>>1;
  if(((S8024815C *)arg0)->f64>0xBB80) lbl_80462190[0]++;
 }
}

typedef struct T_fn_80248894_i {
    u8 pad0[0x30];
    void *** f30;
    u8 pad34[0x34];
    s32 f68;
} T_fn_80248894_i;

typedef struct T_fn_80248894_i_2 {
    u8 pad0[0x48];
    BufRange f48;
} T_fn_80248894_i_2;
void fn_80248894(void *arg0_) {
    BufRange range;
    BufRange rest;
    s32 size;
    s32 i;
    u8 *arg0 = arg0_;
    for (i = 0; i < (s8)arg0[3]; i++) {
        if (((T_fn_80248894_i *)(arg0 + i * 4))->f68 == 0) {
            void ***o = ((T_fn_80248894_i *)(arg0 + i * 4))->f30;
            ((void (*)(void *, s32, s32, BufRange *))(*o)[6])(o, 0, 0x2000, &range);
            size = range.size / 32 * 32;
            SJ_SplitChunk(&range, size, &range, &rest);
            o = ((T_fn_80248894_i *)(arg0 + i * 4))->f30;
            ((void (*)(void *, s32, BufRange *))(*o)[7])(o, 0, &rest);
            if (size == 0) {
                return;
            }
            ((T_fn_80248894_i_2 *)(arg0 + i * 8))->f48 = range;
            ((S8024815C *)arg0)->f70 = (u32)size >> 1;
            ((T_fn_80248894_i *)(arg0 + i * 4))->f68 = 1;
            memset((void *)range.start, 0, size);
            DCFlushRange((void *)range.start, size);
            if (((T_fn_80248894_i *)(arg0 + i * 4))->f68 == 1) {
                o = ((T_fn_80248894_i *)(arg0 + i * 4))->f30;
                ((void (*)(void *, s32, BufRange *))(*o)[8])(o, 1, &((BufRange *)(arg0 + 0x48))[i]);
                ((T_fn_80248894_i *)(arg0 + i * 4))->f68 = 0;
                if (i == (s8)arg0[3] - 1) {
                    ((S8024815C *)arg0)->f74 += ((s32)((S8024815C *)arg0)->f70);
                }
            }
        }
    }
}

void AXRNA_ExecServer(void) {
void GCRNA_LockCs(void); void GCRNA_UnlockCs(void);
void axrna_update_play(void *); void fn_802484B8(void *); void fn_802482AC(void *); void fn_80248894(void *);
u8 *p;
u32 i;
GCRNA_LockCs();
for(i=0,p=lbl_80461350;i<16;i++,p+=0xE4) {
if((s32)p[0]==1 && p!=0) {
if((p==0?-1:((p[1]>>1)&1))==1) axrna_update_play(p);
if((p==0?-1:(p[1]&1))==1) {
if(((S8024815C *)p)->fB4==1) fn_802484B8(p); else fn_802482AC(p);
} else if((p==0?-1:((p[1]>>1)&1))==1 && ((S8024815C *)p)->f74<((S8024815C *)p)->f18) fn_80248894(p);
}
}
GCRNA_UnlockCs();
}

void AXRNA_SetNumChan(S80248AF8 *arg0, s32 arg1) {
    if (arg0 != NULL) {
        arg0->f3 = arg1;
    }
}

void AXRNA_SetSfreq(void *arg0,s32 arg1);

void AXRNA_SetSfreq(void *arg0,s32 arg1){
 void fn_D980(s32,u16 *);
 extern const u8 lbl_803CE2E0[];
 s16 buf[7]; void *p; s32 whole; u16 frac; s32 i;
 if(arg0!=NULL){
 if(arg1==0x7D1C)RNAERR_CallErrFunc((s32)(lbl_803CE2E0+0x4B5));
 ((S80248B08 *)arg0)->f1C=arg1;
 whole=arg1/32000;frac=(u16)((arg1<<8)/125);p=arg0;
 for(i=0;i<((S80248B08 *)arg0)->f2;i++){
 GCRNA_LockCs();
 if(((T_fn_80248E40_p *)p)->f8!=0){
 buf[0]=whole;buf[1]=frac;buf[2]=0;buf[3]=0;buf[4]=0;buf[5]=0;buf[6]=0;
 AXSetVoiceSrcType(((T_fn_80248E40_p *)p)->f8,((S80248B08 *)arg0)->fA0);
 AXSetVoiceSrc(((T_fn_80248E40_p *)p)->f8,(u16 *)buf);
 }
 GCRNA_UnlockCs();p=(u8 *)p+4;
 }
 }
}

void AXRNA_SetOutVol(S80248BF4 *arg0, s32 arg1) {
    M2C_UNK MIXSetInput(s32, s32);
    void *p;
    s32 vol;
    s32 i;
    s32 temp;

    if (arg0 != NULL) {
        vol = -0x3C0;
        temp = arg1 & (arg1 >> 31);
        if (temp > -0x3C0) {
            vol = temp;
        }
        if (vol != arg0->f7C) {
            arg0->f7C = vol;
            p = arg0;
            for (i = 0; i < arg0->f2; i++) {
                GCRNA_LockCs();
                if (((S80248BF4 *)p)->f8 != 0) {
                    MIXSetInput(((S80248BF4 *)p)->f8, vol);
                }
                GCRNA_UnlockCs();
                p = (u8 *) p + 4;
            }
        }
    }
}

typedef struct T_fn_80248CA4_v {
    u8 pad0[0x3C];
    s32 f3C;
} T_fn_80248CA4_v;
void AXRNA_SetOutPan(S80248CA4 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK MIXSetPan(s32, s32);
    extern u8 lbl_8041240C[];
    s32 v;
    s32 temp;
    s32 offs;
    u8 *p;

    if (arg0 != NULL && arg1 < arg0->f2) {
        temp = 0xF;
        if (arg2 < 0xF) {
            temp = arg2;
        }
        v = -0xF;
        if (temp > -0xF) {
            v = temp;
        }
        offs = arg1 * 4;
        p = (u8 *) arg0;
        p += offs;
        if (v != ((S80248CA4 *)p)->f80) {
            ((S80248CA4 *)p)->f80 = v;
            GCRNA_LockCs();
            p = (u8 *) arg0;
            p += offs;
            if (((S80248CA4 *)p)->f8 != 0) {
                MIXSetPan(((S80248CA4 *)p)->f8, ((T_fn_80248CA4_v *)(lbl_8041240C + v * 4))->f3C);
            }
            GCRNA_UnlockCs();
        }
    }
}

void AXRNA_SetBitPerSmpl(S80248D5C *arg0, s32 arg1) {
    if (arg0 != NULL) {
        arg0->f78 = arg1;
    }
}

s32 AXRNA_SetStmHdInfo(void) {
    return 0;
}

s32 AXRNA_DiscardData(void) {
    return 0;
}

void fn_80248D7C(void *arg0, u32 arg1, s32 arg2);

void fn_80248D7C(void *arg0, u32 arg1, s32 arg2) {
    M2C_UNK MIXRmtSetFader(s32, u32, s32);
    extern const u8 lbl_803CE2E0[];
    s32 vol;
    s32 temp;
    u8 *q;
    void *p;
    s32 i;

    if (arg0 != NULL) {
        if (arg1 > 3) {
            RNAERR_CallErrFunc((s32) (lbl_803CE2E0 + 0x4E4));
            return;
        }
        vol = -0x3C0;
        temp = arg2 & (arg2 >> 31);
        if (temp > -0x3C0) {
            vol = temp;
        }
        q = (u8 *) arg0 + arg1 * 4;
        if (vol != ((T_fn_80248D7C_q *)q)->fD0) {
            ((T_fn_80248D7C_q *)q)->fD0 = vol;
            p = arg0;
            for (i = 0; i < ((S80248CA4 *)arg0)->f2; i++) {
                GCRNA_LockCs();
                if (((T_fn_80248E40_p *)p)->f8 != 0) {
                    MIXRmtSetFader(((T_fn_80248E40_p *)p)->f8, arg1, ((T_fn_80248D7C_q *)q)->fD0);
                }
                GCRNA_UnlockCs();
                p = (u8 *) p + 4;
            }
        }
    }
}

void MIXSetFader(s32,s32);
void MIXRmtSetVolumes(s32,s32,s32,s32,s32,s32,s32,s32,s32,s32);
void AXSetVoiceRmtOn(s32,s32);
void fn_80248E40(void *arg0, s32 arg1);

void fn_80248E40(void *arg0, s32 arg1) {
 u8 *p; s32 m16,m1,m2,m4,m8,m15; s32 i,a,b,c,d;
 a=-960; b=-960; c=-960; d=-960;
 if(arg0) {
 ((S80248E40 *)arg0)->fE0=arg1&31;
 {struct{s32 v;} z; z.v=0; p=arg0; i=0; if(z.v==0){ m16=arg1&16; m1=arg1&1; m2=arg1&2; m4=arg1&4; m8=arg1&8; m15=arg1&15;
}}
 while(i<((S80248E40 *)arg0)->f2) {
 GCRNA_LockCs();
 if(((T_fn_80248E40_p *)p)->f8) {
 if(m16) MIXSetFader(((T_fn_80248E40_p *)p)->f8,((S80248E40 *)arg0)->f98);
 else MIXSetFader(((T_fn_80248E40_p *)p)->f8,-960);
 if(m1) a=((S80248E40 *)arg0)->fD0;
 if(m2) b=((S80248E40 *)arg0)->fD4;
 if(m4) c=((S80248E40 *)arg0)->fD8;
 if(m8) d=((S80248E40 *)arg0)->fDC;
 if(m15) {
 MIXRmtSetVolumes(((T_fn_80248E40_p *)p)->f8,0,a,b,c,d,-960,-960,-960,-960);
 AXSetVoiceRmtOn(((T_fn_80248E40_p *)p)->f8,1);
 } else AXSetVoiceRmtOn(((T_fn_80248E40_p *)p)->f8,0);
 }
 GCRNA_UnlockCs(); p+=4; i++;
 }
 }
}

void fn_80248F78(void) {
    M2C_UNK VIWaitForRetrace();
    VIWaitForRetrace();
}

void fn_80248F7C(void) {
    s32 fn_8022D1BC(void);
    fn_8022D1BC();
}

void fn_80248F80(void) {
    M2C_UNK fn_80244D08();
    fn_80244D08();
}

void fn_80248F84(void) {
    M2C_UNK fn_80244D70();

    fn_80244D70();
}

void fn_802499DC(s16 *arg0,s32 arg1,s16 *arg2,s32 arg3);

static inline s32 criProcess8026E334(const void *arg0, s32 *ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 pos[7];
    s32 info;
    s32 lo;
    s32 hi;
    s32 len;
    s32 r;
    s32 a;
    s32 b;
    T_S_criProcess8026E334_80247580_20AC *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_80247580 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80247580 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((void (*)(void *, s32, s32, s32 *))vt->f3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80247580 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        T_S_criProcess8026E334_80247580_20AC *vt2 = ((S_criProcess8026E334_80247580 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80247580 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80247580 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80247580 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_80247580 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_80247580 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
    }
    return result.value;
}

static inline s32 criIsReady8026E334(void *arg0) {
    s32 ADXT_GetStat(void *);
    return ADXT_GetStat(arg0) == 3;
}
static inline s32 criUpdate8026E334(const void *input) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 ofs;
    struct Res8026E334 { s32 value; } result;
    s32 pos[7];
    s32 len;
    s32 hi;
    s32 lo;
    s32 info;
    void *obj;
    void *h;
    s32 cur;
    s32 next;
    s32 r;
    s32 diff;
    s32 a;
    s32 b;
    T_S_criProcess8026E334_80247580_20AC *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, ((S_criProcess8026E334_80247580 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((S_criProcess8026E334_80247580 *)arg0)->f20B8;
    cur = ((S_criProcess8026E334_80247580 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*(void **)((S_criProcess8026E334_80247580 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((S_criProcess8026E334_80247580 *)arg0)->f20AC;
    h = vt->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (vt->f44 != r) {
        vt->f44 = r;
        ADXT_SetSvrFreq(h, r);
    }
    return result.value;
}


void fn_8026ED68(void *arg0);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata of this file (0x803CE2B0-0x803CE830), in ROM order; after the code so that the functions see only their extern declarations */
const char lbl_803CE2B0[0x2C] = "\nAXRNA Ver.1.15 Build:Oct 28 2009 21:11:24\n";
__declspec(section ".rodata") const char *const volatile lbl_803CE2DC = lbl_803CE2B0;
const u8 lbl_803CE2E0[0x550] = "E1070301:Invalid parameter(maxnch<=0).\n\0E1070302:Invalid parameter(sj=null).\n\0E1070303:Invalid parameter(sj[]=null).\n\0E1070304:Not enough RNA handle.\n\0E1070306:Can't create SJ.\n\0E1070307:Can't acquire voice(AX).\n\0E2071701:DMA transfer(data) to A-RAM did not finish.\n\0E2071701:DMA transfer(flash) to A-RAM did not finish.\n\0E1070308:Invalid parameter(sw).\n\0E1070309:Invalid parameter(sw).\n\0E8020801:Invalid parameter(work=NULL).\n\0E8020802:Invalid parameter(size or max_unit_len).\n\0E8020803:ADXWII_InitTS() was not called.\n\0E8022501:Invalid parameter(60<=unit_len<=100).\n\0E8020804:Invalid parameter(work=NULL).\n\0E8020805:Invalid parameter(size or max_unit_len).\n\0E8020806:Invalid parameter(adxt=NULL).\n\0E8020807:Invalid parameter(adxt=NULL).\n\0E8020808:ADXWII_InitTS() was not called.\n\0E8020809:Invalid parameter(adxt=NULL).\n\0E8020811:Invalid parameter(unit_len<60 or unit_len>100).\n\0E8022001:ADXWII_AttachTS() was not called.\n\0E8022502:Invalid parameter(unit_len > max_unit_len).\n\0E8021902:ADXWII_InitTS() was not called.\n\0E8021903:Invalid parameter(adxt=NULL).\n\0E8022002:ADXWII_AttachTS() was not called.\n\0E8021901:Too many channels(Time Stretch is only mono).\n\0E8021902:TS output buffer is discontinuous.\n\0E6112701:Invalid sampling frequency(32028Hz).\n\0E8043001:Invalid parameter(wpadno<0 or wpadno>3).\n\0E8043002:Invalid parameter(wpadno<0 or wpadno>3).\n\0\0\0\0\0\0";

__declspec(section ".data") s32 lbl_80412408[1] = { 1 };
u8 lbl_8041240C[124] = 
    "\0\0\0\0\0\0\0"
    "\004\0\0\0"
    "\010\0\0\0"
    "\014\0\0\0"
    "\020\0\0\0"
    "\024\0\0\0"
    "\030\0\0\0"
    "\034\0\0\0"
    "!\0\0\0"
    "%\0\0\0"
    ")\0\0\0"
    "-\0\0\0"
    "1\0\0\0"
    "5\0\0\0"
    "9\0\0\0"
    "@\0\0\0"
    "D\0\0\0"
    "H\0\0\0"
    "L\0\0\0"
    "Q\0\0\0"
    "U\0\0\0"
    "Y\0\0\0"
    "]\0\0\0"
    "b\0\0\0"
    "f\0\0\0"
    "j\0\0\0"
    "n\0\0\0"
    "s\0\0\0"
    "w\0\0\0"
    "{\0\0\0"
    "\177";
