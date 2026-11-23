/* Functions from 0x8024EB04 to 0x8024F6C8, a part of text_8024BC74.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8024BC74.h"
#include "cls/S8024EBDC.h"
#include "cls/S80243920.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8024EB04: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_8024EB04_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    struct S_criProcess8026E334_vt *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4;
typedef struct S_criProcess8026E334_8024EB04 { S_criProcess8026E334_8024EB04_MEMBERS } S_criProcess8026E334_8024EB04;
/* S8024EC00: first parameter of fn_8024EC00 */
#define S8024EC00_MEMBERS \
    u8 p0[0x28]; \
    s32 f28; \
    u8 p2C[0x498]; \
    s32 f4C4; \
    s32 f4C8;
typedef struct S8024EC00 { S8024EC00_MEMBERS } S8024EC00;
/* S8024EC90_child: pointer type inferred from use (tinf): fn_8024EC90:child, fn_8024ED58:child, fn_8024EE30:obj */
#define S8024EC90_child_MEMBERS \
    void *f0;
typedef struct S8024EC90_child { S8024EC90_child_MEMBERS } S8024EC90_child;
/* S8024EFDC_p: first parameter of pointer type inferred from use (tinf): fn_8024EFDC:p, pointer type inferred from use (tinf): fn_8024F338:p */
#define S8024EFDC_p_MEMBERS \
    u8 p0[0xE0]; \
    s32 fE0; \
    u8 pE4[0x14]; \
    s32 fF8; \
    u8 pFC[0x8]; \
    s32 f104;
typedef struct S8024EFDC_p { S8024EFDC_p_MEMBERS } S8024EFDC_p;
/* S_criProcess8026E334_vt: pointer type inferred from use (tinf): criProcess8026E334:vt, criProcess8026E334:vt2, criUpdate8026E334:vt */
#define S_criProcess8026E334_vt_MEMBERS \
    void *f0; \
    S80243920 *f4; \
    u8 p8[0x3C]; \
    s32 f44;
typedef struct S_criProcess8026E334_vt { S_criProcess8026E334_vt_MEMBERS } S_criProcess8026E334_vt;
#include "cls/Obj803D1C28.h"

M2C_UNK memcpy();

s32 SJRBF_Create(s32, s32, s32);

s32 fn_8027E748(s32, s32);

M2C_UNK MWSFSVM_Error(s32, ...);

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

typedef struct TReleaseSlot_8026FE60_vt {
    u8 p0[0xC];
    void (*fC)(void *);
} TReleaseSlot_8026FE60_vt;
static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((TReleaseSlot_8026FE60_vt *)(*(void **)obj))->fC(obj);
*slot=0;
}
}
}

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

s32 SJ_SearchTag(s32 *arg0, const u8 *arg1, const u8 *arg2, s32 *arg3);

void fn_8024EA40(void *arg0, s32 *arg1, s32 *arg2);

s32 mwPlyFxGetCompoMode(s32 arg0) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    s32 MWSFD_IsEnableHndl(s32 *);
    extern s8 lbl_803CF0A8[];

    if (MWSFD_IsEnableHndl((s32 *) arg0) != 1) {
        MWSFSVM_Error((s32) (lbl_803CF0A8 + 0x201));
        return 0;
    }
    return ((S8024BC74 *)arg0)->f68;
}

void MWSFSFX_SetOutBufSize(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    s32 MWSFD_IsEnableHndl(s32 *);
    void fn_80286900(void *, s32, s32);
    void fn_8028690C(void *, s32);
    extern s8 lbl_803CF0A8[];
    void *temp_r31;

    if (MWSFD_IsEnableHndl((s32 *) arg0) != 1) {
        MWSFSVM_Error((s32) (lbl_803CF0A8 + 0x232));
        return;
    }
    temp_r31 = ((S8024BC74 *)arg0)->fC8;
    fn_80286900(temp_r31, arg1, arg2);
    fn_8028690C(temp_r31, 0);
}

s32 fn_8024EBDC(S8024EBDC *arg0) {
    s32 temp_r0;

    temp_r0 = arg0->f20;
    if ((temp_r0 == 0) || (temp_r0 == 0x101)) {
        return 1;
    }
    return 0;
}

s32 fn_8024EC00(S8024EC00 *arg0) {
    extern s8 lbl_803CF0A8[];
    M2C_UNK MWSFSVM_Error(s32, ...);
    M2C_UNK mwSfdDestroy(void *);
    s32 temp_r0;
    s32 var_r0;
    s32 var_r3;

    temp_r0 = arg0->f28;
    if (temp_r0 == 0 || temp_r0 == 0x101) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 1) {
        return 0;
    }
    var_r3 = SJRBF_Create(arg0->f4C4, arg0->f4C8, 0);
    if (var_r3 == 0) {
        MWSFSVM_Error((s32)(lbl_803CF0A8 + 0x362));
        mwSfdDestroy(arg0);
        var_r3 = 0;
    }
    return var_r3;
}

typedef struct T8024EC90_e {
    u8 p0[0xC];
    void (*fC)(void *);
    u8 p10[0x4];
    void (*f14)(void *);
} T8024EC90_e;
void fn_8024EC90(S8024BC74 *arg0) {
    S8024EC90_child *child = arg0->f4C0;

    if (child != NULL) {
        ((T8024EC90_e *)child->f0)->fC(child);
    }
}

s32 fn_8024ECB0(S8024BC74 *arg0) {
    extern s32 fn_80280D10(s32, s32, s32, s32);
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r3;
    s32 var_r0;

    temp_r0 = arg0->f8;
    if (temp_r0 == 2 || temp_r0 == 6 || temp_r0 == 8 || temp_r0 == 0xA) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 1) {
        return 0;
    }
    temp_r5 = (s32)arg0->f4C0;
    if (temp_r5 == 0) {
        return 0;
    }
    temp_r3 = fn_80280D10(arg0->f58, 2, temp_r5, 0);
    return (-temp_r3 | temp_r3) >> 0x1F;
}

void fn_8024ED3C(S8024BC74 *arg0) {
    arg0->f4D8 = 0;
    arg0->f4DC = 0;
    arg0->f4E0 = 0;
    arg0->f4D4 = -1;
}

void fn_8024ED58(S8024BC74 *arg0) {
    S8024EC90_child *child = arg0->f4C0;

    if (child != NULL) {
        ((T8024EC90_e *)child->f0)->f14(child);
    }
}

void fn_8024ED78(S8024BC74 *arg0) {
    void fn_8024EE30(S8024BC74 *);
    void fn_80286914(void *, s32, s32);
    s32 SJ_SearchTag(s32 *, const u8 *, const u8 *, s32 *);
    extern s8 lbl_803CF0A8[];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r0;
    void *temp_r31;

    if ((s32)arg0->f4C0 != 0) {
        fn_8024EE30(arg0);
        temp_r0 = arg0->f4DC;
        temp_r31 = arg0->fC8;
        if (temp_r0 == 0) {
            fn_80286914(temp_r31, 0, 0);
            return;
        }
        sp8[0] = temp_r0;
        sp8[1] = arg0->f4E0;
        if (SJ_SearchTag(sp8, (const u8 *) (lbl_803CF0A8 + 0x38D), (const u8 *) (lbl_803CF0A8 + 0x395), sp10) == 0) {
            fn_80286914(temp_r31, 0, 0);
            return;
        }
        fn_80286914(temp_r31, sp10[0], sp10[1]);
    }
}

void fn_8024EE30(S8024BC74 *arg0);

typedef struct T8024EE30_vt {
    u8 p0[0x14];
    void (*f14)(void*);
    void (*f18)(void*,s32,s32,s32*);
    u8 p1C[0x4];
    void (*f20)(void*,s32,s32*);
    s32 (*f24)(void*,s32);
} T8024EE30_vt;
void fn_8024EE30(S8024BC74 *arg0) {
M2C_UNK memcpy();
s32 SJ_SearchTag(s32 *, const u8 *, const u8 *, s32 *);
extern s8 lbl_803CF0A8[];
s32 fn_80280D10(s32,s32,s32,s32);

 s32 in[2], out[2], buf[2];
 s32 n, mode, flag;
 void *obj=arg0->f4C0;
 n=((T8024EE30_vt *)(*(void**)obj))->f24(obj,1);
 if(n==0) { arg0->f4DC=0; arg0->f4E0=0; arg0->f4D8=1; return; }
 in[0]=arg0->f4C4; in[1]=n;
 if(SJ_SearchTag(in,(const u8*)lbl_803CF0A8+0x39D,(const u8*)lbl_803CF0A8+0x3A5,out)==0) { arg0->f4DC=0; arg0->f4E0=0; arg0->f4D8=1; return; }
 if(arg0->f4CC!=0) {
 memcpy(arg0->f4CC,(void*)out[0],out[1]);
 arg0->f4DC=(s32)arg0->f4CC;
 arg0->f4E0=out[1]; arg0->f4D8=1;
 ((T8024EE30_vt *)(*(void**)obj))->f18(obj,1,0x7FFFFFFF,buf);
 ((T8024EE30_vt *)(*(void**)obj))->f20(obj,0,buf);
 ((T8024EE30_vt *)(*(void**)obj))->f14(obj);
 return;
 }
 arg0->f4DC=out[0]; mode=arg0->f8;
 arg0->f4E0=out[1]; arg0->f4D8=1;
 if(mode==2 || mode==6 || mode==8 || mode==10) flag=1; else flag=0;
 if(flag!=1 && arg0->f4C0!=0) fn_80280D10(arg0->f58,2,0,0);
}

void fn_8024EFDC(S8024BC74 *arg0,void *arg1,s32 *arg2,s32 *arg3) {
extern s8 lbl_803CF0A8[];
M2C_UNK fn_802868F8();
void fn_802869A4(void*,s32*,s32*); void fn_802869D4(); s32 fn_8028910C(void*,s32);
s32 *a=arg1; s32 data[38],x,y; s32 v; s32 *q; S8024EFDC_p *p; void *handle=arg0->fC8;
memset(data,0,0x98);
switch(a[2]){case 1:v=1;break;case 2:v=2;break;case 3:v=3;break;default:MWSFSVM_Error((s32)lbl_803CF0A8);v=3;break;}
data[0]=v;fn_8024EA40(arg0,arg1,data);data[19]=a[15];
fn_802869A4(arg0->fC8,&x,&y);
data[20]=x;data[21]=y;data[22]=0;data[23]=0;
v=3;switch(arg0->fA8){case 1:v=1;break;case 2:v=2;break;case 3:v=3;break;default:MWSFSVM_Error((s32)(lbl_803CF0A8+0x26));break;}data[24]=v;
v=1;switch(arg0->fAC){case 1:v=1;break;case 2:v=2;break;case 3:v=3;break;default:MWSFSVM_Error((s32)(lbl_803CF0A8+0x4C));break;}data[25]=v;
data[26]=arg0->fB0;data[27]=arg0->fB4;data[28]=arg0->fB8;
v=1;switch(arg0->fBC){case 0:v=0;break;case 1:v=1;break;default:MWSFSVM_Error((s32)(lbl_803CF0A8+0x6E));break;}data[29]=v;
v=1;switch(arg0->fC0){case 0:v=0;break;case 1:v=1;break;default:MWSFSVM_Error((s32)(lbl_803CF0A8+0x6E));break;}data[30]=v;
data[34]=a[40];data[35]=a[41];
p=(S8024EFDC_p *)((u8*)arg0+(a[14]%8)*56);
if(p->fE0!=1)v=0;else v=p->fF8;
v=v==1;if(a[40])v=fn_8028910C((void*)a[40],a[41])==1;data[36]=v;
p=(S8024EFDC_p *)((u8*)arg0+(a[14]%8)*56);
if(p->fE0!=1)v=17;else v=p->f104;data[37]=v;
v=arg0->f68;
if(v==0){p=(S8024EFDC_p *)((u8*)arg0+(a[14]%8)*56);
if(p->fE0!=1)v=17;else v=p->f104;
if(v!=-1){arg0->f6C=v;q=(s32*)((u8*)arg0+0x6C);}else{arg0->f6C=17;q=(s32*)((u8*)arg0+0x6C);}v=*q;
}
fn_802868F8((s32)arg0->fC8,v);
fn_802869D4(handle,data,arg2,arg3);
}

void fn_8024F338(S8024BC74 *arg0,s32 arg1,s32 arg2,s32 arg3) {
extern s8 lbl_803CF0A8[];
void fn_80287620(s32,void*,s32,s32*,u32,u32,s32,s32);
void fn_80286FCC(void*,s32);
void sfxcnv_ChkCompoByCbFunc(void*,void*,void*);
M2C_UNK fn_802868F8();
void fn_802869A4(void*,s32*,s32*); void fn_802869D4(); s32 fn_8028910C(void*,s32);
s32 *a=(s32*)arg1; s32 data[38],output[26],y,x; s32 v; s32 *q; S8024EFDC_p *p; s32 start,size; void *handle;
size=a[4]; start=a[3]; handle=arg0->fC8;
memset(data,0,0x98);
switch(a[2]){case 1:v=1;break;case 2:v=2;break;case 3:v=3;break;default:MWSFSVM_Error((s32)lbl_803CF0A8);v=3;break;}
data[0]=v;fn_8024EA40(arg0,(void*)arg1,data);data[19]=a[15];
fn_802869A4(arg0->fC8,&x,&y);
data[20]=x;data[21]=y;data[22]=0;data[23]=0;
v=3;switch(arg0->fA8){case 1:v=1;break;case 2:v=2;break;case 3:v=3;break;default:MWSFSVM_Error((s32)(lbl_803CF0A8+0x26));break;}data[24]=v;
v=1;switch(arg0->fAC){case 1:v=1;break;case 2:v=2;break;case 3:v=3;break;default:MWSFSVM_Error((s32)(lbl_803CF0A8+0x4C));break;}data[25]=v;
data[26]=arg0->fB0;data[27]=arg0->fB4;data[28]=arg0->fB8;
v=1;switch(arg0->fBC){case 0:v=0;break;case 1:v=1;break;default:MWSFSVM_Error((s32)(lbl_803CF0A8+0x6E));break;}data[29]=v;
v=1;switch(arg0->fC0){case 0:v=0;break;case 1:v=1;break;default:MWSFSVM_Error((s32)(lbl_803CF0A8+0x6E));break;}data[30]=v;
data[34]=a[40];data[35]=a[41];
p=(S8024EFDC_p *)((u8*)arg0+(a[14]%8)*56);
if(p->fE0!=1)v=0;else v=p->fF8;
v=v==1;if(a[40])v=fn_8028910C((void*)a[40],a[41])==1;data[36]=v;
p=(S8024EFDC_p *)((u8*)arg0+(a[14]%8)*56);
if(p->fE0!=1)v=17;else v=p->f104;data[37]=v;
v=arg0->f68;
if(v==0){p=(S8024EFDC_p *)((u8*)arg0+(a[14]%8)*56);
if(p->fE0!=1)v=17;else v=p->f104;
if(v!=-1){arg0->f6C=v;q=(s32*)((u8*)arg0+0x6C);}else{arg0->f6C=17;q=(s32*)((u8*)arg0+0x6C);}v=*q;
}
fn_802868F8((s32)arg0->fC8,v);
fn_80287620((s32)handle,data,arg2,output,0,0,start,size);
fn_80286FCC(handle,arg3);
sfxcnv_ChkCompoByCbFunc(handle,data,output);
}

M2C_UNK mwSfdDestroy(void *arg0);

s32 MWSFD_IsEnableHndl(s32 *arg0);

typedef struct S_criProcess8026E334_vt_8024EB04 {
    u8 p0[0x3C];
    void (*f3C)(void *, s32, s32, s32 *);
} S_criProcess8026E334_vt_8024EB04;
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
    S_criProcess8026E334_vt *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_8024EB04 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_8024EB04 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((S_criProcess8026E334_vt_8024EB04 *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_8024EB04 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        S_criProcess8026E334_vt *vt2 = ((S_criProcess8026E334_8024EB04 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_8024EB04 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_8024EB04 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_8024EB04 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_8024EB04 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_8024EB04 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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
    S_criProcess8026E334_vt *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, ((Obj803D1C28 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((Obj803D1C28 *)arg0)->f20B8;
    cur = ((S_criProcess8026E334_8024EB04 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*(void * *)((S_criProcess8026E334_8024EB04 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((S_criProcess8026E334_8024EB04 *)arg0)->f20AC;
    h = vt->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (vt->f44 != r) {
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

s32 fn_80280D10(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_802868F8();

void fn_80286900(void *arg0, s32 arg1, s32 arg2);

void fn_8028690C(void *arg0, s32 arg1);

void fn_80286914(void *arg0, s32 arg1, s32 arg2);

void fn_802869A4(void *arg0, s32 *arg1, s32 *arg2);

void fn_802869D4(void *arg0, void *arg1);

void fn_80286FCC(void *arg0, s32 arg1);

void sfxcnv_ChkCompoByCbFunc(void *arg0,void *arg1,void *arg2);

void fn_80287620(s32 arg0, void *arg1, s32 arg2, s32 *arg3, u32 arg4, u32 arg5, s32 arg6, s32 arg7);

s32 fn_8028910C(void *arg0, s32 arg1);

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata of this file (0x803CF0A8-0x803CF5A0), in ROM order; afteions see only their extern declarations */

__declspec(section ".rodata") s8 lbl_803CF0A8[0x4F8] = "E201184 MwsfdBufFmt value is invalid.\0E301272 picture_structure is invalid.\0E301273 chroma_format is invalid.\0E301274 chromapos is invalid.\0E2011911 mwPlyFxCnvFrmZ16: handle is invalid.\0E2011912 mwPlyFxCnvFrmZ16: getfrm is failed.\0E2011913 mwPlyFxCnvFrmZ32: handle is invalid.\0E2011914 mwPlyFxCnvFrmZ32: getfrm is failed.\0E201214 mwPlyFxSetCompoMode: handle is invalid.\0E204011 mwPlyFxSetCompoMode: COMPO_Z needs setting in MWPLY Creation.\0E204012 mwPlyFxSetCompoMode: COMPO_AUTO needs setting in MWPLY Creation.\0E2011915 mwPlyFxGetCompoMode: handle is invalid.\0E306091 MWSFSFX_SetOutBufSize: handle is invalid.\0E307092 mwPlyFxGetOutBufPitchHeight: handle is invalid.\0E2011918 mwPlyFxSetOutZscale: handle is invalid.\0E2011919 mwPlyFxGetOutZscale: handle is invalid.\0E2011920 mwPlyFxSetOutZoffset: handle is invalid.\0E2011921 mwPlyFxGetOutZoffset: handle is invalid.\0E201211 mwPlyCreate: can't create AddInfSJ\0SFXINFS\0SFXINFE\0CRITAGS\0CRITAGE\0W2121001 mwPlyAttachAddInfBuf(): bufsize is short.\0E202283 MWSFD_MakeTblZ16: handle is invalid.\0E202284 MWSFD_MakeTblZ16: getfrm is failed.\0E202285 MWSFD_MakeTblZ32: handle is invalid.\0E202286 MWSFD_MakeTblZ32: getfrm is failed.\0E404010 mwPlySetCnvBottomUp: handle is invalid.\0E404011 mwPlyGetCnvBottomUp: handle is invalid.\0\0\0\0\0\0";
