/* Functions from 0x80286B6C to 0x80287830, a part of text_802813A4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
#include "cri/svm.h"
#include "cls/S802869F0.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80286B6C: first parameter of criProcess8026E334 */
/* S80286FCC: first parameter of SFX_SetCnvFrmCbFunc */
#define S80286FCC_MEMBERS \
    u8 p0[0x68]; \
    s32 f68;
typedef struct S80286FCC { S80286FCC_MEMBERS } S80286FCC;
/* S80286FD4: first parameter of SFX_SetCopyAlphaCbFunc */
#define S80286FD4_MEMBERS \
    u8 p0[0x6C]; \
    s32 f6C;
typedef struct S80286FD4 { S80286FD4_MEMBERS } S80286FD4;
/* S80286FDC: first parameter of SFX_SetMakeLumiTableCbFunc; merged: S80286FE8, S80286FF4 */
#define S80286FDC_MEMBERS \
    u8 p0[0x30]; \
    void *f30;
typedef struct S80286FDC { S80286FDC_MEMBERS } S80286FDC;
/* S80287000: first parameter of fn_80287000 */
#define S80287000_MEMBERS \
    u8 p0[0x70]; \
    s32 f70;
typedef struct S80287000 { S80287000_MEMBERS } S80287000;
/* S80287618: first parameter of fn_80287618 */
#define S80287618_MEMBERS \
    u8 p0[0x74]; \
    s32 f74;
typedef struct S80287618 { S80287618_MEMBERS } S80287618;
/* S80287620: first parameter of fn_802876B4 */
#define S80287620_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    u8 p14[0x60]; \
    s32 f74;
typedef struct S80287620 { S80287620_MEMBERS } S80287620;
/* pointee structs (pointer analysis, s58) */
typedef struct S80286FDC_f30 S80286FDC_f30;
typedef struct T_fn_80287620_arg1 T_fn_80287620_arg1;
typedef struct T_fn_80287008_arg2 T_fn_80287008_arg2;
typedef struct T_fn_80287340_arg1 T_fn_80287340_arg1;
#define S80286FDC_f30_MEMBERS \
    u8 p0[0x18]; \
    s32 f18; \
    s32 f1C; \
    s32 f20;
struct S80286FDC_f30 { S80286FDC_f30_MEMBERS };
#define T_fn_80287620_arg1_MEMBERS \
    u8 p0[0x44]; \
    s32 f44; \
    s32 f48;
struct T_fn_80287620_arg1 { T_fn_80287620_arg1_MEMBERS };
#define T_fn_80287008_arg2_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x4]; \
    s32 fC; \
    s32 f10;
struct T_fn_80287008_arg2 { T_fn_80287008_arg2_MEMBERS };
#define T_fn_80287340_arg1_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    s32 f4C; \
    u8 p50[0x40]; \
    s32 f90; \
    s32 f94;
struct T_fn_80287340_arg1 { T_fn_80287340_arg1_MEMBERS };

/* .rodata 0x803D2220-0x803D2228 of this file, ahead of its literals */
__declspec(section ".rodata") const f32 lbl_803D2220 = 0.5f;
__declspec(section ".rodata") const f32 lbl_803D2224 = 1.164f;

typedef struct Str803D2230 {
    /* 0x000 */ char s0[0x30]; /* "E201312: sfxcnv_IsCnvUpHalf : compo is invalid." */
    /* 0x030 */ char s30[0x32]; /* "E201311: sfxcnv_MakeTable : compo is not support." */
    /* 0x062 */ char s62[0x2C]; /* "E202282: SFX_MakeTblZ16 : zclip is not set." */
    /* 0x08E */ char s8E[0x2C]; /* "E202281: SFX_MakeTblZ32 : zclip is not set." */
    /* 0x0BA */ char sBA[0x6]; /* "COMPO" */
    /* 0x0C0 */ char sC0[0x3A]; /* "E4111902: sfxcnv_ChkCompoByCbFunc : compo is not support." */
    /* 0x0FA */ char sFA[0x3E]; /* "E05070806: please set pitch by mwPlyFxSetOutBufPitchHeight()" */
    /* 0x138 */ char s138[0x3A]; /* "E4111901: sfxcnv_MakeCftSrcBuf : frame format is invalid." */
    /* 0x172 */ char s172[0x3E]; /* "E05070807: please set pitch by mwPlyFxSetOutBufPitchHeight()" */
    /* 0x1B0 */ char s1B0[0x42]; /* "E4011801: sfxcnv_ExecCopyAlphaByCbFunc : frame format is inv" */
    /* 0x1F2 */ char s1F2[0x3E]; /* "E05070809: please set pitch by mwPlyFxSetOutBufPitchHeight()" */
} Str803D2230;
extern Str803D2230 lbl_803D2230;

void sfxcnv_MakeCftSrcBuf(void *, void *, void *);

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

s32 SFX_GetCnvBottomUp(void *arg0);

void fn_802869F8(void *arg0, s32 arg1, s32 arg2);

s32 fn_80286AA8(void *arg0, void *arg1);

typedef struct V_fn_80286B6C_arg0 {
    u8 p0[0x70];
    void (*f70)(s32);
} V_fn_80286B6C_arg0;
void sfxcnv_MakeTable(S802869F0 *arg0, T_fn_80287340_arg1 *arg1, s32 arg2) {
s32 SFXLIB_Error(s32,s32,s32);
s32 SFXA_IsNeedUpdateLumiTbl(void*);
void SFXA_MakeAlpLumiTbl(void*,s32,s32);
void SFXA_MakeAlp3110Tbl(void*,s32,s32);
void SFXA_MakeAlp3211Tbl(void*,s32,s32);
void SFXZ_MakeCnvZTbl(void*,s32,u8*);
void fn_80286CF0(s32);

s32 enabled=1;
s32 state=arg0->f34;
if(state==100) enabled=0;
else if(state==arg2) {
switch(arg2) { case 2: if(SFXA_IsNeedUpdateLumiTbl(arg0->f30)!=1) enabled=0; break; case 4: case 5: case 1: case 21: enabled=0; break; }
}
if(enabled==1) {
arg0->f34=arg2;
switch(arg2) { case 11: case 13: SFXZ_MakeCnvZTbl(arg0->f24,arg1->f4C,((u8*)arg0->f38));
break; case 2: SFXA_MakeAlpLumiTbl(arg0->f30,arg1->f4C,arg0->f38);
break; case 4: SFXA_MakeAlp3110Tbl(arg0->f30,arg1->f4C,arg0->f38);
break; case 5: SFXA_MakeAlp3211Tbl(arg0->f30,arg1->f4C,arg0->f38);
break; case 21: { void (*cb)(s32)=arg0->f70; s32 value=arg0->f38; if(cb) cb(value); }
break; case 1: fn_80286CF0(arg0->f38);
break; default: SFXLIB_Error((s32)arg0,(s32)arg1,(s32)(lbl_803D2230.s30));
}
}
}

void fn_80286CF0(s32 arg0);

void fn_80286CF0(s32 arg0) {
 u8 *a=(u8*)arg0;
 s32 i;
 for(i=0;i<0x10;i++) a[i]=0;
 for(i=0x10;i<0xEC;i++) a[i]=(s8)(lbl_803D2224*(f32)(i-0x10)+lbl_803D2220);
 for(i=0xEC;i<0x100;i++) a[i]=0xFF;
}

void SFX_SetCnvFrmCbFunc(S80286FCC *arg0, s32 arg1) {
    arg0->f68 = arg1;
}

void SFX_SetCopyAlphaCbFunc(S80286FD4 *arg0, s32 arg1) {
    arg0->f6C = arg1;
}

void SFX_SetMakeLumiTableCbFunc(S80286FDC *arg0, s32 arg1) {
    S80286FDC_f30 *arg0_f30p = (S80286FDC_f30 *)arg0->f30;
    arg0_f30p->f18 = arg1;
}

void SFX_SetMakeAlp3TableCbFunc(S80286FDC *arg0, s32 arg1) {
    S80286FDC_f30 *arg0_f30p = (S80286FDC_f30 *)arg0->f30;
    arg0_f30p->f20 = arg1;
}

void SFX_SetMakeAlp3110TableCbFunc(S80286FDC *arg0, s32 arg1) {
    S80286FDC_f30 *arg0_f30p = (S80286FDC_f30 *)arg0->f30;
    arg0_f30p->f1C = arg1;
}

void fn_80287000(S80287000 *arg0, s32 arg1) {
    arg0->f70 = arg1;
}

void sfxcnv_ChkCompoByCbFunc(S802869F0 *arg0,T_fn_80287340_arg1 *arg1,void *arg2) {
 s32 fn_80287828();
 void sfxcnv_ExecCnvByCbFunc(S802869F0 *,T_fn_80287340_arg1 *,T_fn_80287008_arg2 *,s32);
 void sfxcnv_ExecCopyAlphaByCbFunc(S802869F0 *,s32 *,s32 *);
 s32 SFXLIB_Error(s32,s32,s32);
 s32 mode=arg0->f4; s32 kind;
 if(mode==0) { s32 value=fn_80287828(arg1,lbl_803D2230.sBA); mode=value; arg0->f4=value; }
 switch(mode) {
 case 0x11:
 if(arg1->f90!=1) {sfxcnv_ExecCnvByCbFunc(arg0,arg1,arg2,0);return;}
 case 0x1001:
 sfxcnv_MakeTable(arg0,arg1,0x15); sfxcnv_ExecCnvByCbFunc(arg0,arg1,arg2,1); return;
 case 0x21:
 sfxcnv_MakeTable(arg0,((void *)arg1),1); sfxcnv_ExecCnvByCbFunc(arg0,((void *)arg1),arg2,0);sfxcnv_ExecCopyAlphaByCbFunc(arg0,((void *)arg1),arg2);return;
 case 0x31:
 sfxcnv_MakeTable(arg0,arg1,2); sfxcnv_ExecCnvByCbFunc(arg0,arg1,arg2,1);return;
 case 0x51: case 0x61: case 0x41:
 if(mode==0x51) kind=4; else if(mode==0x61) kind=5; else {kind=5;if(arg1->f94==0x51)kind=4;}
 sfxcnv_MakeTable(arg0,arg1,kind);sfxcnv_ExecCnvByCbFunc(arg0,arg1,arg2,1);return;
 case 0x101: sfxcnv_ExecCnvByCbFunc(arg0,arg1,arg2,0);return;
 default: SFXLIB_Error((s32)arg0,(s32)arg1,(s32)(lbl_803D2230.sC0));return;
 }
}

s32 SFXLIB_Error(s32,s32,s32);
void sfxcnv_ExecCnvByCbFunc(S802869F0 *arg0, T_fn_80287340_arg1 *arg1, T_fn_80287008_arg2 *arg2, s32 arg3);

void sfxcnv_ExecCnvByCbFunc(S802869F0 *arg0, T_fn_80287340_arg1 *arg1, T_fn_80287008_arg2 *arg2, s32 arg3) {
u8 info[0x64];
s32 params[8];
s32 value;
void (*callback)(void *,void *,void *);
memset(info,0,0x64);
sfxcnv_MakeCftSrcBuf(arg0,arg1,info);
params[0] = arg3 == 1 ? arg0->f38 : 0;
params[1] = arg0->f50;
value=arg0->fC;
if(value==0) {
params[6]=arg1->f48;
SFXLIB_Error((s32)arg0,(s32)arg1,(s32)(lbl_803D2230.sFA));
} else params[6]=value;
if(fn_80286AA8(arg0,arg1)==1) params[7]=1; else params[7]=0;
if(SFX_GetCnvBottomUp(arg0)==1) {
arg2->f4+=arg2->f10*(arg2->fC-1);
arg2->f10=-arg2->f10;
}
callback=arg0->f68;
if(callback) callback(info,arg2,params);
}

void sfxcnv_MakeCftSrcBuf(void *arg0, void *src, void *dst) {
    s32 SFXLIB_Error(s32, s32, s32);
    s32 *arg2 = dst;
    s32 *arg1 = src;
    memset(arg2, 0, 0x64);
    switch (arg1[0]) {
    case 1:
        arg2[0] = 1;
        arg2[1] = arg1[1];
        arg2[2] = arg1[17];
        arg2[3] = arg1[3];
        arg2[4] = arg1[2];
        break;
    case 2:
        arg2[0] = 1;
        arg2[1] = arg1[1];
        arg2[2] = arg1[17];
        arg2[3] = arg1[3];
        arg2[4] = arg1[2];
        break;
    case 3:
        arg2[0] = 3;
        arg2[1] = arg1[1];
        arg2[2] = arg1[17];
        arg2[3] = arg1[3];
        arg2[4] = arg1[2];
        arg2[5] = arg1[5];
        arg2[6] = arg1[17] / 2;
        arg2[7] = arg1[7];
        arg2[8] = arg1[6];
        arg2[9] = arg1[9];
        arg2[10] = arg1[17] / 2;
        arg2[11] = arg1[11];
        arg2[12] = arg1[10];
        break;
    default:
        SFXLIB_Error((s32) arg0, (s32) arg1, (s32) (lbl_803D2230.s138));
        break;
    }
}

s32 SFX_SetCcirFx(void);
void sfxcnv_ExecCopyAlphaByCbFunc(S802869F0 *arg0, s32 *arg1, s32 *arg2);

void sfxcnv_ExecCopyAlphaByCbFunc(S802869F0 *arg0, s32 *arg1, s32 *arg2) {
 s32 info[25];
 s32 output[25];
 s32 params[8];
 s32 half, quarter, stride, value;
 void (*callback)(void *,void *,void *);
 sfxcnv_MakeCftSrcBuf(arg0,arg1,info);
 if ((u32)(arg1[0]-1)>1) {
 if(arg1[0]==3) {
 half=(info[4]*info[3])/2;
 info[1]+=half;
 quarter=half/2;
 info[5]+=quarter;
 info[9]+=quarter;
 output[1]=arg2[1];
 output[2]=arg2[2];
 output[3]=arg2[3];
 value=arg0->f8;
 if(value==0) {
 output[4]=info[2]*4;
 SFXLIB_Error((s32)arg0,(s32)arg1,(s32)(lbl_803D2230.s172));
 } else if(arg0->f10==0 && arg0->f74!=0) {
 output[4]=value/arg0->f74;
 } else output[4]=value;
 } else SFXLIB_Error((s32)arg0,(s32)arg1,(s32)(lbl_803D2230.s1B0));
 }
 params[0]=SFX_SetCcirFx()==1 ? arg0->f38:0;
 callback=arg0->f6C;
 if(callback) callback(info,output,params);
}

void fn_80287618(S80287618 *arg0, s32 arg1) {
    arg0->f74 = arg1;
}

/* S802876B4_out: the 0x64-byte output of fn_80287620: a count and up to six 16-byte plane records */
typedef struct S802876B4_plane { s32 f0; s32 f4; s32 f8; s32 fC; } S802876B4_plane;
typedef struct S802876B4_out { s32 n; S802876B4_plane pl[6]; } S802876B4_out;
void fn_80287620(s32 arg0, T_fn_80287620_arg1 *arg1, s32 arg2, S802876B4_out *arg3, u32 arg4, u32 arg5, s32 arg6, s32 arg7) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void fn_802876B4(s32, T_fn_80287620_arg1 *, s32, S802876B4_out *, s32);

    arg1->f44 = arg6;
    arg1->f48 = arg7;
    fn_802869F8(arg1, arg4, arg5);
    memset(arg3, 0, 0x64);
    fn_802876B4(arg0, arg1, arg2, arg3, 0);
    arg3->n = 1;
}

void fn_802876B4(s32 arg0, T_fn_80287620_arg1 *arg1, s32 arg2, S802876B4_out *arg3, s32 arg4);

void fn_802876B4(s32 arg0, T_fn_80287620_arg1 *arg1, s32 arg2, S802876B4_out *arg3, s32 arg4) {
    S80287620 *self = (S80287620 *)arg0;
s32 SFXLIB_Error(s32,s32,s32);
extern Str803D2230 lbl_803D2230;
s32 value;
s32 mode;
arg3->pl[arg4].f0=arg2;
arg3->pl[arg4].f4=arg1->f44;
switch(self->f4) {
case 0x11: case 0x31: case 0x41: case 0x51: case 0x61: case 0x71: case 0xf1: case 0x111: case 0x1001: mode=0; break;
case 0x21: case 0x101: mode=1; break;
default: SFXLIB_Error(0,0,(s32)lbl_803D2230.s0); mode=0; break;
}
if(mode==1) arg3->pl[arg4].f8=arg1->f48/2;
else arg3->pl[arg4].f8=arg1->f48;
value=self->f8;
if(!value) { value=arg1->f44; SFXLIB_Error(arg0,(s32)arg1,(s32)(lbl_803D2230.s1F2)); }
else if(self->f10==0) { s32 divisor=self->f74; if(divisor) value/=divisor; }
arg3->pl[arg4].fC=value;
}

s32 fn_80287828(void);

s32 fn_80287828(void) {
    return 0x11;
}

void SFXA_MakeAlpLumiTbl(void *arg0, s32 arg1, s32 arg2);

void SFXA_MakeAlp3110Tbl(void *arg0, s32 arg1, s32 arg2);

void SFXA_MakeAlp3211Tbl(void *arg0, s32 arg1, s32 arg2);

s32 SFXA_IsNeedUpdateLumiTbl(void *arg0);

void SFXZ_MakeCnvZTbl(void *arg0, s32 arg1, u8 *arg2);

/* .rodata of this file (0x803D2230-0x803D2460), in ROM order; after the code so that the functions see only their extern declarations */
__declspec(section ".rodata") Str803D2230 lbl_803D2230 = {
    "E201312: sfxcnv_IsCnvUpHalf : compo is invalid.",
    "E201311: sfxcnv_MakeTable : compo is not support.",
    "E202282: SFX_MakeTblZ16 : zclip is not set.",
    "E202281: SFX_MakeTblZ32 : zclip is not set.",
    "COMPO",
    "E4111902: sfxcnv_ChkCompoByCbFunc : compo is not support.",
    "E05070806: please set pitch by mwPlyFxSetOutBufPitchHeight().",
    "E4111901: sfxcnv_MakeCftSrcBuf : frame format is invalid.",
    "E05070807: please set pitch by mwPlyFxSetOutBufPitchHeight().",
    "E4011801: sfxcnv_ExecCopyAlphaByCbFunc : frame format is invalid.",
    "E05070809: please set pitch by mwPlyFxSetOutBufPitchHeight()."
};
