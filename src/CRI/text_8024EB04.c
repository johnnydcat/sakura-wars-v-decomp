/* Functions from 0x8024EB04 to 0x8024F6C8, a part of text_8024BC74.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
#include "cri/mwsfd.h"
#include "cls/S8024EBDC.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8024EB04: first parameter of criProcess8026E334 */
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

M2C_UNK memcpy();

s32 SJRBF_Create(s32, s32, s32);

M2C_UNK MWSFSVM_Error(s32, ...);

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
struct SJ_OBJ *obj;
if(type==5) {
obj=*slot;
if(obj) {
SJ_Destroy(obj);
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
    return ((MWPLY_OBJ *)arg0)->compo_fix;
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
    temp_r31 = ((MWPLY_OBJ *)arg0)->sfx;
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
void fn_8024EC90(MWPLY_OBJ *arg0) {
    S8024EC90_child *child = arg0->x4C0;

    if (child != NULL) {
        ((T8024EC90_e *)child->f0)->fC(child);
    }
}

s32 fn_8024ECB0(MWPLY_OBJ *arg0) {
    extern s32 fn_80280D10(s32, s32, s32, s32);
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r3;
    s32 var_r0;

    temp_r0 = arg0->prm.mode;
    if (temp_r0 == 2 || temp_r0 == 6 || temp_r0 == 8 || temp_r0 == 0xA) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 1) {
        return 0;
    }
    temp_r5 = (s32)arg0->x4C0;
    if (temp_r5 == 0) {
        return 0;
    }
    temp_r3 = fn_80280D10(arg0->sfd, 2, temp_r5, 0);
    return (-temp_r3 | temp_r3) >> 0x1F;
}

void fn_8024ED3C(MWPLY_OBJ *arg0) {
    arg0->x4D8 = 0;
    arg0->x4DC = 0;
    arg0->x4E0 = 0;
    arg0->x4D4 = -1;
}

void fn_8024ED58(MWPLY_OBJ *arg0) {
    S8024EC90_child *child = arg0->x4C0;

    if (child != NULL) {
        ((T8024EC90_e *)child->f0)->f14(child);
    }
}

void fn_8024ED78(MWPLY_OBJ *arg0) {
    void fn_8024EE30(MWPLY_OBJ *);
    void fn_80286914(void *, s32, s32);
    s32 SJ_SearchTag(s32 *, const u8 *, const u8 *, s32 *);
    extern s8 lbl_803CF0A8[];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r0;
    void *temp_r31;

    if ((s32)arg0->x4C0 != 0) {
        fn_8024EE30(arg0);
        temp_r0 = arg0->x4DC;
        temp_r31 = arg0->sfx;
        if (temp_r0 == 0) {
            fn_80286914(temp_r31, 0, 0);
            return;
        }
        sp8[0] = temp_r0;
        sp8[1] = arg0->x4E0;
        if (SJ_SearchTag(sp8, (const u8 *) (lbl_803CF0A8 + 0x38D), (const u8 *) (lbl_803CF0A8 + 0x395), sp10) == 0) {
            fn_80286914(temp_r31, 0, 0);
            return;
        }
        fn_80286914(temp_r31, sp10[0], sp10[1]);
    }
}

void fn_8024EE30(MWPLY_OBJ *arg0);

typedef struct T8024EE30_vt {
    u8 p0[0x14];
    void (*f14)(void*);
    void (*f18)(void*,s32,s32,s32*);
    u8 p1C[0x4];
    void (*f20)(void*,s32,s32*);
    s32 (*f24)(void*,s32);
} T8024EE30_vt;
void fn_8024EE30(MWPLY_OBJ *arg0) {
M2C_UNK memcpy();
s32 SJ_SearchTag(s32 *, const u8 *, const u8 *, s32 *);
extern s8 lbl_803CF0A8[];
s32 fn_80280D10(s32,s32,s32,s32);

 s32 in[2], out[2], buf[2];
 s32 n, mode, flag;
 struct SJ_OBJ *obj=arg0->x4C0;
 n=SJ_GetNumData(obj, 1);
 if(n==0) { arg0->x4DC=0; arg0->x4E0=0; arg0->x4D8=1; return; }
 in[0]=arg0->x4C4; in[1]=n;
 if(SJ_SearchTag(in,(const u8*)lbl_803CF0A8+0x39D,(const u8*)lbl_803CF0A8+0x3A5,out)==0) { arg0->x4DC=0; arg0->x4E0=0; arg0->x4D8=1; return; }
 if(arg0->x4CC!=0) {
 memcpy(arg0->x4CC,(void*)out[0],out[1]);
 arg0->x4DC=(s32)arg0->x4CC;
 arg0->x4E0=out[1]; arg0->x4D8=1;
 ((T8024EE30_vt *)(*(void**)obj))->f18(obj,1,0x7FFFFFFF,buf);
 ((T8024EE30_vt *)(*(void**)obj))->f20(obj,0,buf);
 SJ_Reset(obj);
 return;
 }
 arg0->x4DC=out[0]; mode=arg0->prm.mode;
 arg0->x4E0=out[1]; arg0->x4D8=1;
 if(mode==2 || mode==6 || mode==8 || mode==10) flag=1; else flag=0;
 if(flag!=1 && arg0->x4C0!=0) fn_80280D10(arg0->sfd,2,0,0);
}

void fn_8024EFDC(MWPLY_OBJ *arg0,void *arg1,s32 *arg2,s32 *arg3) {
extern s8 lbl_803CF0A8[];
M2C_UNK fn_802868F8();
void fn_802869A4(void*,s32*,s32*); void fn_802869D4(); s32 fn_8028910C(void*,s32);
s32 *a=arg1; s32 data[38],x,y; s32 v; s32 *q; S8024EFDC_p *p; void *handle=arg0->sfx;
memset(data,0,0x98);
switch(a[2]){case 1:v=1;break;case 2:v=2;break;case 3:v=3;break;default:MWSFSVM_Error((s32)lbl_803CF0A8);v=3;break;}
data[0]=v;fn_8024EA40(arg0,arg1,data);data[19]=a[15];
fn_802869A4(arg0->sfx,&x,&y);
data[20]=x;data[21]=y;data[22]=0;data[23]=0;
v=3;switch(arg0->pic_struct){case 1:v=1;break;case 2:v=2;break;case 3:v=3;break;default:MWSFSVM_Error((s32)(lbl_803CF0A8+0x26));break;}data[24]=v;
v=1;switch(arg0->chroma_format){case 1:v=1;break;case 2:v=2;break;case 3:v=3;break;default:MWSFSVM_Error((s32)(lbl_803CF0A8+0x4C));break;}data[25]=v;
data[26]=arg0->xB0;data[27]=arg0->xB4;data[28]=arg0->xB8;
v=1;switch(arg0->chromapos_h){case 0:v=0;break;case 1:v=1;break;default:MWSFSVM_Error((s32)(lbl_803CF0A8+0x6E));break;}data[29]=v;
v=1;switch(arg0->chromapos_v){case 0:v=0;break;case 1:v=1;break;default:MWSFSVM_Error((s32)(lbl_803CF0A8+0x6E));break;}data[30]=v;
data[34]=a[40];data[35]=a[41];
p=(S8024EFDC_p *)((u8*)arg0+(a[14]%8)*56);
if(p->fE0!=1)v=0;else v=p->fF8;
v=v==1;if(a[40])v=fn_8028910C((void*)a[40],a[41])==1;data[36]=v;
p=(S8024EFDC_p *)((u8*)arg0+(a[14]%8)*56);
if(p->fE0!=1)v=17;else v=p->f104;data[37]=v;
v=arg0->compo_fix;
if(v==0){p=(S8024EFDC_p *)((u8*)arg0+(a[14]%8)*56);
if(p->fE0!=1)v=17;else v=p->f104;
if(v!=-1){arg0->compo=v;q=(s32*)(&arg0->compo);}else{arg0->compo=17;q=(s32*)(&arg0->compo);}v=*q;
}
fn_802868F8((s32)arg0->sfx,v);
fn_802869D4(handle,data,arg2,arg3);
}

void fn_8024F338(MWPLY_OBJ *arg0,s32 arg1,s32 arg2,s32 arg3) {
extern s8 lbl_803CF0A8[];
void fn_80287620(s32,void*,s32,s32*,u32,u32,s32,s32);
void fn_80286FCC(void*,s32);
void sfxcnv_ChkCompoByCbFunc(void*,void*,void*);
M2C_UNK fn_802868F8();
void fn_802869A4(void*,s32*,s32*); void fn_802869D4(); s32 fn_8028910C(void*,s32);
s32 *a=(s32*)arg1; s32 data[38],output[26],y,x; s32 v; s32 *q; S8024EFDC_p *p; s32 start,size; void *handle;
size=a[4]; start=a[3]; handle=arg0->sfx;
memset(data,0,0x98);
switch(a[2]){case 1:v=1;break;case 2:v=2;break;case 3:v=3;break;default:MWSFSVM_Error((s32)lbl_803CF0A8);v=3;break;}
data[0]=v;fn_8024EA40(arg0,(void*)arg1,data);data[19]=a[15];
fn_802869A4(arg0->sfx,&x,&y);
data[20]=x;data[21]=y;data[22]=0;data[23]=0;
v=3;switch(arg0->pic_struct){case 1:v=1;break;case 2:v=2;break;case 3:v=3;break;default:MWSFSVM_Error((s32)(lbl_803CF0A8+0x26));break;}data[24]=v;
v=1;switch(arg0->chroma_format){case 1:v=1;break;case 2:v=2;break;case 3:v=3;break;default:MWSFSVM_Error((s32)(lbl_803CF0A8+0x4C));break;}data[25]=v;
data[26]=arg0->xB0;data[27]=arg0->xB4;data[28]=arg0->xB8;
v=1;switch(arg0->chromapos_h){case 0:v=0;break;case 1:v=1;break;default:MWSFSVM_Error((s32)(lbl_803CF0A8+0x6E));break;}data[29]=v;
v=1;switch(arg0->chromapos_v){case 0:v=0;break;case 1:v=1;break;default:MWSFSVM_Error((s32)(lbl_803CF0A8+0x6E));break;}data[30]=v;
data[34]=a[40];data[35]=a[41];
p=(S8024EFDC_p *)((u8*)arg0+(a[14]%8)*56);
if(p->fE0!=1)v=0;else v=p->fF8;
v=v==1;if(a[40])v=fn_8028910C((void*)a[40],a[41])==1;data[36]=v;
p=(S8024EFDC_p *)((u8*)arg0+(a[14]%8)*56);
if(p->fE0!=1)v=17;else v=p->f104;data[37]=v;
v=arg0->compo_fix;
if(v==0){p=(S8024EFDC_p *)((u8*)arg0+(a[14]%8)*56);
if(p->fE0!=1)v=17;else v=p->f104;
if(v!=-1){arg0->compo=v;q=(s32*)(&arg0->compo);}else{arg0->compo=17;q=(s32*)(&arg0->compo);}v=*q;
}
fn_802868F8((s32)arg0->sfx,v);
fn_80287620((s32)handle,data,arg2,output,0,0,start,size);
fn_80286FCC(handle,arg3);
sfxcnv_ChkCompoByCbFunc(handle,data,output);
}

M2C_UNK mwSfdDestroy(void *arg0);

s32 MWSFD_IsEnableHndl(s32 *arg0);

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

/* .rodata of this file (0x803CF0A8-0x803CF5A0), in ROM order; afteions see only their extern declarations */

__declspec(section ".rodata") s8 lbl_803CF0A8[0x4F8] = "E201184 MwsfdBufFmt value is invalid.\0E301272 picture_structure is invalid.\0E301273 chroma_format is invalid.\0E301274 chromapos is invalid.\0E2011911 mwPlyFxCnvFrmZ16: handle is invalid.\0E2011912 mwPlyFxCnvFrmZ16: getfrm is failed.\0E2011913 mwPlyFxCnvFrmZ32: handle is invalid.\0E2011914 mwPlyFxCnvFrmZ32: getfrm is failed.\0E201214 mwPlyFxSetCompoMode: handle is invalid.\0E204011 mwPlyFxSetCompoMode: COMPO_Z needs setting in MWPLY Creation.\0E204012 mwPlyFxSetCompoMode: COMPO_AUTO needs setting in MWPLY Creation.\0E2011915 mwPlyFxGetCompoMode: handle is invalid.\0E306091 MWSFSFX_SetOutBufSize: handle is invalid.\0E307092 mwPlyFxGetOutBufPitchHeight: handle is invalid.\0E2011918 mwPlyFxSetOutZscale: handle is invalid.\0E2011919 mwPlyFxGetOutZscale: handle is invalid.\0E2011920 mwPlyFxSetOutZoffset: handle is invalid.\0E2011921 mwPlyFxGetOutZoffset: handle is invalid.\0E201211 mwPlyCreate: can't create AddInfSJ\0SFXINFS\0SFXINFE\0CRITAGS\0CRITAGE\0W2121001 mwPlyAttachAddInfBuf(): bufsize is short.\0E202283 MWSFD_MakeTblZ16: handle is invalid.\0E202284 MWSFD_MakeTblZ16: getfrm is failed.\0E202285 MWSFD_MakeTblZ32: handle is invalid.\0E202286 MWSFD_MakeTblZ32: getfrm is failed.\0E404010 mwPlySetCnvBottomUp: handle is invalid.\0E404011 mwPlyGetCnvBottomUp: handle is invalid.\0\0\0\0\0\0";
