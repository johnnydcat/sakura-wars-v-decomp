/* Functions from 0x8024EB04 to 0x8024F6C8, a part of text_8024BC74.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
#include "cri/svm.h"
#include "cri/mwsfd.h"
#include "cls/S8024EBDC.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8024EB04: first parameter of criProcess8026E334 */
/* S_criProcess8026E334_vt: pointer type inferred from use (tinf): criProcess8026E334:vt, criProcess8026E334:vt2, criUpdate8026E334:vt */

M2C_UNK memcpy();

SJ SJRBF_Create(s32, s32, s32);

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


static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

s32 SJ_SearchTag(s32 *arg0, const u8 *arg1, const u8 *arg2, s32 *arg3);

void fn_8024EA40(void *arg0, s32 *arg1, s32 *arg2);

typedef struct Str803CF0A8 {
    /* 0x000 */ s8 s0[0x26]; /* "E201184 MwsfdBufFmt value is invalid." */
    /* 0x026 */ s8 s26[0x26]; /* "E301272 picture_structure is invalid." */
    /* 0x04C */ s8 s4C[0x22]; /* "E301273 chroma_format is invalid." */
    /* 0x06E */ s8 s6E[0x1E]; /* "E301274 chromapos is invalid." */
    /* 0x08C */ s8 s8C[0x2E]; /* "E2011911 mwPlyFxCnvFrmZ16: handle is invalid." */
    /* 0x0BA */ s8 sBA[0x2D]; /* "E2011912 mwPlyFxCnvFrmZ16: getfrm is failed." */
    /* 0x0E7 */ s8 sE7[0x2E]; /* "E2011913 mwPlyFxCnvFrmZ32: handle is invalid." */
    /* 0x115 */ s8 s115[0x2D]; /* "E2011914 mwPlyFxCnvFrmZ32: getfrm is failed." */
    /* 0x142 */ s8 s142[0x30]; /* "E201214 mwPlyFxSetCompoMode: handle is invalid." */
    /* 0x172 */ s8 s172[0x46]; /* "E204011 mwPlyFxSetCompoMode: COMPO_Z needs setting in MWPLY " */
    /* 0x1B8 */ s8 s1B8[0x49]; /* "E204012 mwPlyFxSetCompoMode: COMPO_AUTO needs setting in MWP" */
    /* 0x201 */ s8 s201[0x31]; /* "E2011915 mwPlyFxGetCompoMode: handle is invalid." */
    /* 0x232 */ s8 s232[0x32]; /* "E306091 MWSFSFX_SetOutBufSize: handle is invalid." */
    /* 0x264 */ s8 s264[0x38]; /* "E307092 mwPlyFxGetOutBufPitchHeight: handle is invalid." */
    /* 0x29C */ s8 s29C[0x31]; /* "E2011918 mwPlyFxSetOutZscale: handle is invalid." */
    /* 0x2CD */ s8 s2CD[0x31]; /* "E2011919 mwPlyFxGetOutZscale: handle is invalid." */
    /* 0x2FE */ s8 s2FE[0x32]; /* "E2011920 mwPlyFxSetOutZoffset: handle is invalid." */
    /* 0x330 */ s8 s330[0x32]; /* "E2011921 mwPlyFxGetOutZoffset: handle is invalid." */
    /* 0x362 */ s8 s362[0x2B]; /* "E201211 mwPlyCreate: can't create AddInfSJ" */
    /* 0x38D */ s8 s38D[0x8]; /* "SFXINFS" */
    /* 0x395 */ s8 s395[0x8]; /* "SFXINFE" */
    /* 0x39D */ s8 s39D[0x8]; /* "CRITAGS" */
    /* 0x3A5 */ s8 s3A5[0x8]; /* "CRITAGE" */
    /* 0x3AD */ s8 s3AD[0x33]; /* "W2121001 mwPlyAttachAddInfBuf(): bufsize is short." */
    /* 0x3E0 */ s8 s3E0[0x2D]; /* "E202283 MWSFD_MakeTblZ16: handle is invalid." */
    /* 0x40D */ s8 s40D[0x2C]; /* "E202284 MWSFD_MakeTblZ16: getfrm is failed." */
    /* 0x439 */ s8 s439[0x2D]; /* "E202285 MWSFD_MakeTblZ32: handle is invalid." */
    /* 0x466 */ s8 s466[0x2C]; /* "E202286 MWSFD_MakeTblZ32: getfrm is failed." */
    /* 0x492 */ s8 s492[0x30]; /* "E404010 mwPlySetCnvBottomUp: handle is invalid." */
    /* 0x4C2 */ s8 s4C2[0x30]; /* "E404011 mwPlyGetCnvBottomUp: handle is invalid." */
    /* 0x4F2 */ u8 pad4F2[0x6];
} Str803CF0A8;
s32 mwPlyFxGetCompoMode(MWPLY_OBJ *arg0) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    s32 MWSFD_IsEnableHndl(s32 *);
    extern Str803CF0A8 lbl_803CF0A8;

    if (MWSFD_IsEnableHndl((s32 *) arg0) != 1) {
        MWSFSVM_Error((s32) (lbl_803CF0A8.s201));
        return 0;
    }
    return arg0->compo_fix;
}

void MWSFSFX_SetOutBufSize(MWPLY_OBJ *arg0, s32 arg1, s32 arg2) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    s32 MWSFD_IsEnableHndl(s32 *);
    void SFX_SetOutBufSize(void *, s32, s32);
    void SFX_SetUnitWidth(void *, s32);
    extern Str803CF0A8 lbl_803CF0A8;
    void *temp_r31;

    if (MWSFD_IsEnableHndl((s32 *) arg0) != 1) {
        MWSFSVM_Error((s32) (lbl_803CF0A8.s232));
        return;
    }
    temp_r31 = arg0->sfx;
    SFX_SetOutBufSize(temp_r31, arg1, arg2);
    SFX_SetUnitWidth(temp_r31, 0);
}

s32 MWSFTAG_IsUseAinfSj(S8024EBDC *arg0) {
    s32 temp_r0;

    temp_r0 = arg0->f20;
    if ((temp_r0 == 0) || (temp_r0 == 0x101)) {
        return 1;
    }
    return 0;
}

SJ MWSFTAG_CreateAinfSj(MWPLY_OBJ *arg0) {
    extern Str803CF0A8 lbl_803CF0A8;
    M2C_UNK MWSFSVM_Error(s32, ...);
    M2C_UNK mwSfdDestroy(void *);
    s32 temp_r0;
    s32 var_r0;
    SJ var_r3;

    temp_r0 = arg0->prm.compo;
    if (temp_r0 == 0 || temp_r0 == 0x101) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 1) {
        return 0;
    }
    var_r3 = SJRBF_Create(arg0->x4C4, arg0->x4C8, 0);
    if (var_r3 == 0) {
        MWSFSVM_Error((s32)(lbl_803CF0A8.s362));
        mwSfdDestroy(arg0);
        var_r3 = 0;
    }
    return var_r3;
}

void MWSFTAG_DestroyAinfSj(MWPLY_OBJ *arg0) {
    SJ child = arg0->x4C0;

    if (child != NULL) {
        SJ_Destroy(child);
    }
}

s32 MWSFTAG_SetAinfSj(MWPLY_OBJ *arg0) {
    extern s32 SFD_SetUsrSj(s32, s32, s32, s32);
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
    temp_r3 = SFD_SetUsrSj(arg0->sfd, 2, temp_r5, 0);
    return (-temp_r3 | temp_r3) >> 0x1F;
}

void MWSFTAG_InitTagInf(MWPLY_OBJ *arg0) {
    arg0->x4D8 = 0;
    arg0->x4DC = 0;
    arg0->x4E0 = 0;
    arg0->x4D4 = -1;
}

void MWSFTAG_ResetAinfSj(MWPLY_OBJ *arg0) {
    SJ child = arg0->x4C0;

    if (child != NULL) {
        SJ_Reset(child);
    }
}

void MWSFTAG_UpdateTagInf(MWPLY_OBJ *arg0) {
    void mwsftag_GetAinfFromSj(MWPLY_OBJ *);
    void SFX_SetTagInf(void *, s32, s32);
    s32 SJ_SearchTag(s32 *, const u8 *, const u8 *, s32 *);
    extern Str803CF0A8 lbl_803CF0A8;
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r0;
    void *temp_r31;

    if (arg0->x4C0 != 0) {
        mwsftag_GetAinfFromSj(arg0);
        temp_r0 = arg0->x4DC;
        temp_r31 = arg0->sfx;
        if (temp_r0 == 0) {
            SFX_SetTagInf(temp_r31, 0, 0);
            return;
        }
        sp8[0] = temp_r0;
        sp8[1] = arg0->x4E0;
        if (SJ_SearchTag(sp8, (const u8 *)lbl_803CF0A8.s38D, (const u8 *)lbl_803CF0A8.s395, sp10) == 0) {
            SFX_SetTagInf(temp_r31, 0, 0);
            return;
        }
        SFX_SetTagInf(temp_r31, sp10[0], sp10[1]);
    }
}

void mwsftag_GetAinfFromSj(MWPLY_OBJ *arg0);

void mwsftag_GetAinfFromSj(MWPLY_OBJ *arg0) {
M2C_UNK memcpy();
s32 SJ_SearchTag(s32 *, const u8 *, const u8 *, s32 *);
extern Str803CF0A8 lbl_803CF0A8;
s32 SFD_SetUsrSj(s32,s32,s32,s32);

 s32 in[2], out[2];
 SJCK buf;
 s32 n, mode, flag;
 struct SJ_OBJ *obj=arg0->x4C0;
 n=SJ_GetNumData(obj, 1);
 if(n==0) { arg0->x4DC=0; arg0->x4E0=0; arg0->x4D8=1; return; }
 in[0]=arg0->x4C4; in[1]=n;
 if(SJ_SearchTag(in,(const u8*)lbl_803CF0A8.s39D,(const u8*)lbl_803CF0A8.s3A5,out)==0) { arg0->x4DC=0; arg0->x4E0=0; arg0->x4D8=1; return; }
 if(arg0->x4CC!=0) {
 memcpy(arg0->x4CC,(void*)out[0],out[1]);
 arg0->x4DC=(s32)arg0->x4CC;
 arg0->x4E0=out[1]; arg0->x4D8=1;
 SJ_GetChunk(obj,1,0x7FFFFFFF,&buf);
 SJ_PutChunk(obj,0,&buf);
 SJ_Reset(obj);
 return;
 }
 arg0->x4DC=out[0]; mode=arg0->prm.mode;
 arg0->x4E0=out[1]; arg0->x4D8=1;
 if(mode==2 || mode==6 || mode==8 || mode==10) flag=1; else flag=0;
 if(flag!=1 && arg0->x4C0!=0) SFD_SetUsrSj(arg0->sfd,2,0,0);
}

void fn_8024EFDC(MWPLY_OBJ *arg0,void *arg1,s32 *arg2,s32 *arg3) {
extern Str803CF0A8 lbl_803CF0A8;
M2C_UNK SFX_SetCompoMode();
void SFX_GetTagInf(void*,s32*,s32*); void SFX_GetZfrmRange(); s32 fn_8028910C(void*,s32);
s32 *a=arg1; s32 data[38],x,y; s32 v; s32 *q; MWSFD_SFHREC *p; void *handle=arg0->sfx;
memset(data,0,0x98);
switch(a[2]){case 1:v=1;break;case 2:v=2;break;case 3:v=3;break;default:MWSFSVM_Error((s32)lbl_803CF0A8.s0);v=3;break;}
data[0]=v;fn_8024EA40(arg0,arg1,data);data[19]=a[15];
SFX_GetTagInf(arg0->sfx,&x,&y);
data[20]=x;data[21]=y;data[22]=0;data[23]=0;
v=3;switch(arg0->pic_struct){case 1:v=1;break;case 2:v=2;break;case 3:v=3;break;default:MWSFSVM_Error((s32)(lbl_803CF0A8.s26));break;}data[24]=v;
v=1;switch(arg0->chroma_format){case 1:v=1;break;case 2:v=2;break;case 3:v=3;break;default:MWSFSVM_Error((s32)(lbl_803CF0A8.s4C));break;}data[25]=v;
data[26]=arg0->xB0;data[27]=arg0->xB4;data[28]=arg0->xB8;
v=1;switch(arg0->chromapos_h){case 0:v=0;break;case 1:v=1;break;default:MWSFSVM_Error((s32)(lbl_803CF0A8.s6E));break;}data[29]=v;
v=1;switch(arg0->chromapos_v){case 0:v=0;break;case 1:v=1;break;default:MWSFSVM_Error((s32)(lbl_803CF0A8.s6E));break;}data[30]=v;
data[34]=a[40];data[35]=a[41];
p=&arg0->sfh[a[14]%8];
if(p->valid!=1)v=0;else v=p->x18;
v=v==1;if(a[40])v=fn_8028910C((void*)a[40],a[41])==1;data[36]=v;
p=&arg0->sfh[a[14]%8];
if(p->valid!=1)v=17;else v=p->compo;data[37]=v;
v=arg0->compo_fix;
if(v==0){p=&arg0->sfh[a[14]%8];
if(p->valid!=1)v=17;else v=p->compo;
if(v!=-1){arg0->compo=v;q=(s32*)(&arg0->compo);}else{arg0->compo=17;q=(s32*)(&arg0->compo);}v=*q;
}
SFX_SetCompoMode((s32)arg0->sfx,v);
SFX_GetZfrmRange(handle,data,arg2,arg3);
}

void fn_8024F338(MWPLY_OBJ *arg0,s32 arg1,s32 arg2,s32 arg3) {
extern Str803CF0A8 lbl_803CF0A8;
void fn_80287620(s32,void*,s32,s32*,u32,u32,s32,s32);
void SFX_SetCnvFrmCbFunc(void*,s32);
void sfxcnv_ChkCompoByCbFunc(void*,void*,void*);
M2C_UNK SFX_SetCompoMode();
void SFX_GetTagInf(void*,s32*,s32*); void SFX_GetZfrmRange(); s32 fn_8028910C(void*,s32);
s32 *a=(s32*)arg1; s32 data[38],output[26],y,x; s32 v; s32 *q; MWSFD_SFHREC *p; s32 start,size; void *handle;
size=a[4]; start=a[3]; handle=arg0->sfx;
memset(data,0,0x98);
switch(a[2]){case 1:v=1;break;case 2:v=2;break;case 3:v=3;break;default:MWSFSVM_Error((s32)lbl_803CF0A8.s0);v=3;break;}
data[0]=v;fn_8024EA40(arg0,(void*)arg1,data);data[19]=a[15];
SFX_GetTagInf(arg0->sfx,&x,&y);
data[20]=x;data[21]=y;data[22]=0;data[23]=0;
v=3;switch(arg0->pic_struct){case 1:v=1;break;case 2:v=2;break;case 3:v=3;break;default:MWSFSVM_Error((s32)(lbl_803CF0A8.s26));break;}data[24]=v;
v=1;switch(arg0->chroma_format){case 1:v=1;break;case 2:v=2;break;case 3:v=3;break;default:MWSFSVM_Error((s32)(lbl_803CF0A8.s4C));break;}data[25]=v;
data[26]=arg0->xB0;data[27]=arg0->xB4;data[28]=arg0->xB8;
v=1;switch(arg0->chromapos_h){case 0:v=0;break;case 1:v=1;break;default:MWSFSVM_Error((s32)(lbl_803CF0A8.s6E));break;}data[29]=v;
v=1;switch(arg0->chromapos_v){case 0:v=0;break;case 1:v=1;break;default:MWSFSVM_Error((s32)(lbl_803CF0A8.s6E));break;}data[30]=v;
data[34]=a[40];data[35]=a[41];
p=&arg0->sfh[a[14]%8];
if(p->valid!=1)v=0;else v=p->x18;
v=v==1;if(a[40])v=fn_8028910C((void*)a[40],a[41])==1;data[36]=v;
p=&arg0->sfh[a[14]%8];
if(p->valid!=1)v=17;else v=p->compo;data[37]=v;
v=arg0->compo_fix;
if(v==0){p=&arg0->sfh[a[14]%8];
if(p->valid!=1)v=17;else v=p->compo;
if(v!=-1){arg0->compo=v;q=(s32*)(&arg0->compo);}else{arg0->compo=17;q=(s32*)(&arg0->compo);}v=*q;
}
SFX_SetCompoMode((s32)arg0->sfx,v);
fn_80287620((s32)handle,data,arg2,output,0,0,start,size);
SFX_SetCnvFrmCbFunc(handle,arg3);
sfxcnv_ChkCompoByCbFunc(handle,data,output);
}

M2C_UNK mwSfdDestroy(void *arg0);

s32 MWSFD_IsEnableHndl(s32 *arg0);

s32 SFD_SetUsrSj(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 SFX_SetCompoMode();

void SFX_SetOutBufSize(void *arg0, s32 arg1, s32 arg2);

void SFX_SetUnitWidth(void *arg0, s32 arg1);

void SFX_SetTagInf(void *arg0, s32 arg1, s32 arg2);

void SFX_GetTagInf(void *arg0, s32 *arg1, s32 *arg2);

void SFX_GetZfrmRange(void *arg0, void *arg1);

void SFX_SetCnvFrmCbFunc(void *arg0, s32 arg1);

void sfxcnv_ChkCompoByCbFunc(void *arg0,void *arg1,void *arg2);

void fn_80287620(s32 arg0, void *arg1, s32 arg2, s32 *arg3, u32 arg4, u32 arg5, s32 arg6, s32 arg7);

s32 fn_8028910C(void *arg0, s32 arg1);

/* .rodata of this file (0x803CF0A8-0x803CF5A0), in ROM order; afteions see only their extern declarations */

__declspec(section ".rodata") Str803CF0A8 lbl_803CF0A8 = {
    "E201184 MwsfdBufFmt value is invalid.",
    "E301272 picture_structure is invalid.",
    "E301273 chroma_format is invalid.",
    "E301274 chromapos is invalid.",
    "E2011911 mwPlyFxCnvFrmZ16: handle is invalid.",
    "E2011912 mwPlyFxCnvFrmZ16: getfrm is failed.",
    "E2011913 mwPlyFxCnvFrmZ32: handle is invalid.",
    "E2011914 mwPlyFxCnvFrmZ32: getfrm is failed.",
    "E201214 mwPlyFxSetCompoMode: handle is invalid.",
    "E204011 mwPlyFxSetCompoMode: COMPO_Z needs setting in MWPLY Creation.",
    "E204012 mwPlyFxSetCompoMode: COMPO_AUTO needs setting in MWPLY Creation.",
    "E2011915 mwPlyFxGetCompoMode: handle is invalid.",
    "E306091 MWSFSFX_SetOutBufSize: handle is invalid.",
    "E307092 mwPlyFxGetOutBufPitchHeight: handle is invalid.",
    "E2011918 mwPlyFxSetOutZscale: handle is invalid.",
    "E2011919 mwPlyFxGetOutZscale: handle is invalid.",
    "E2011920 mwPlyFxSetOutZoffset: handle is invalid.",
    "E2011921 mwPlyFxGetOutZoffset: handle is invalid.",
    "E201211 mwPlyCreate: can't create AddInfSJ",
    "SFXINFS",
    "SFXINFE",
    "CRITAGS",
    "CRITAGE",
    "W2121001 mwPlyAttachAddInfBuf(): bufsize is short.",
    "E202283 MWSFD_MakeTblZ16: handle is invalid.",
    "E202284 MWSFD_MakeTblZ16: getfrm is failed.",
    "E202285 MWSFD_MakeTblZ32: handle is invalid.",
    "E202286 MWSFD_MakeTblZ32: getfrm is failed.",
    "E404010 mwPlySetCnvBottomUp: handle is invalid.",
    "E404011 mwPlyGetCnvBottomUp: handle is invalid."
};
