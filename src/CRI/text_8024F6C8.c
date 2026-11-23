/* Functions from 0x8024F6C8 to 0x802519D4, a part of text_8024BC74.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8024BC74.h"
#include "cls/S8024EBDC.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8024F6C8: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_8024F6C8_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    struct Obj803D1C28_f20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4;
typedef struct S_criProcess8026E334_8024F6C8 { S_criProcess8026E334_8024F6C8_MEMBERS } S_criProcess8026E334_8024F6C8;
/* S802507D8: first parameter of fn_802507D8 */
#define S802507D8_MEMBERS \
    u8 p0[0x58]; \
    s32 f58;
typedef struct S802507D8 { S802507D8_MEMBERS } S802507D8;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_80412660 T_lbl_80412660;
typedef struct T_lbl_80412734 T_lbl_80412734;
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct S8024BC74_f4BC S8024BC74_f4BC;
typedef struct T_fn_80250B48_state T_fn_80250B48_state;
typedef struct T_fn_80250B48_base T_fn_80250B48_base;
typedef struct T_fn_80251514_p T_fn_80251514_p;
typedef struct T_fn_80251710_p T_fn_80251710_p;
typedef struct T_fn_80251794_p T_fn_80251794_p;
typedef struct T_fn_802517D8_p T_fn_802517D8_p;
typedef struct T_fn_80251818_data T_fn_80251818_data;
#define T_lbl_80412660_MEMBERS \
    u8 p0[0xC]; \
    char *fC; \
    u8 p10[0x64]; \
    s32 f74;
struct T_lbl_80412660 { T_lbl_80412660_MEMBERS };
#define T_lbl_80412734_MEMBERS \
    u8 p0[0xC]; \
    struct S8024BC74 *fC;
struct T_lbl_80412734 { T_lbl_80412734_MEMBERS };
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define S8024BC74_f4BC_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8;
struct S8024BC74_f4BC { S8024BC74_f4BC_MEMBERS };
#define T_fn_80250B48_state_MEMBERS \
    u8 p0[0x28]; \
    s32 f28; \
    s32 f2C;
struct T_fn_80250B48_state { T_fn_80250B48_state_MEMBERS };
#define T_fn_80250B48_base_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    s32 fC; \
    u8 p10[0x34E4]; \
    s32 f34F4;
struct T_fn_80250B48_base { T_fn_80250B48_base_MEMBERS };
#define T_fn_80251514_p_MEMBERS \
    u8 p0[0x34F4]; \
    s32 f34F4;
struct T_fn_80251514_p { T_fn_80251514_p_MEMBERS };
#define T_fn_80251710_p_MEMBERS \
    u8 p0[0x28]; \
    s32 f28; \
    s32 f2C; \
    s32 f30;
struct T_fn_80251710_p { T_fn_80251710_p_MEMBERS };
#define T_fn_80251794_p_MEMBERS \
    u8 p0[0x30]; \
    s32 f30;
struct T_fn_80251794_p { T_fn_80251794_p_MEMBERS };
#define T_fn_802517D8_p_MEMBERS \
    u8 p0[0x30]; \
    s32 f30;
struct T_fn_802517D8_p { T_fn_802517D8_p_MEMBERS };
#define T_fn_80251818_data_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    u8 p10[0x4]; \
    s32 f14; \
    s32 f18; \
    u8 p1C[0x4]; \
    s32 f20; \
    u8 p24[0x8]; \
    s32 f2C;
struct T_fn_80251818_data { T_fn_80251818_data_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_80412734_2 T_lbl_80412734_2;
#define T_lbl_80412734_2_MEMBERS \
    u8 p0[0xC]; \
    struct S8024BC74 *fC;
struct T_lbl_80412734_2 { T_lbl_80412734_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_80412734_3 T_lbl_80412734_3;
#define T_lbl_80412734_3_MEMBERS \
    u8 p0[0xC]; \
    struct S8024BC74 *fC;
struct T_lbl_80412734_3 { T_lbl_80412734_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_80412734_4 T_lbl_80412734_4;
#define T_lbl_80412734_4_MEMBERS \
    u8 p0[0xC]; \
    struct S8024BC74 *fC;
struct T_lbl_80412734_4 { T_lbl_80412734_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_80412734_5 T_lbl_80412734_5;
#define T_lbl_80412734_5_MEMBERS \
    u8 p0[0xC]; \
    struct S8024BC74 *fC;
struct T_lbl_80412734_5 { T_lbl_80412734_5_MEMBERS };

typedef struct CriInitB48 { u32 w[19]; } CriInitB48;

typedef struct CriInfo72 { s32 words[18]; } CriInfo72;

typedef struct CriConfig80 { s32 words[20]; } CriConfig80;
extern CriConfig80 lbl_80413728;
extern CriConfig80 lbl_80413778;
extern CriConfig80 lbl_804137C8;
#pragma sdata_threshold 0
extern s32 lbl_8046E67C;
extern s32 lbl_8046E680[];
extern s32 lbl_804124B0[];

s32 SJRBF_Create(s32, s32, s32);

s32 fn_8027E748(s32, s32);

s32 MWSFD_Malloc(void *, s32);
extern const char lbl_803CF5AC[];
s32 MWSFLIB_SetErrCode(s32);
M2C_UNK MWSFSVM_Error(s32, ...);
M2C_UNK SFD_SetCond(s32, M2C_UNK, s32);

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

#pragma auto_inline off

s32 fn_80240154(s32 arg0);

M2C_UNK LSC_Destroy(u8 *arg0);

void LSC_SetStmHndl(void *arg0, s32 arg1);

#pragma sdata2_threshold 0

s32 SJUNI_Create(s32 arg0, s32 arg1, s32 arg2);

void fn_8024C624(s32 arg0, s32 arg1, void *info);

void fn_8024C8CC(void *arg0);

void fn_8024CAB8(void *arg0);

void MWSTM_Create(s32 arg0);

void MWSTM_Destroy(void);

s32 fn_8024E93C(s32 arg0, s32 arg1);

void fn_8024E944(void);

void fn_8024E948(void);

void fn_8024EAFC(void *arg0);

s32 fn_8024EBDC(void *arg0);

s32 fn_8024EC00(void *arg0);

void fn_8024EC90(void *arg0);

s32 fn_8024ECB0(void *arg0);

void fn_8024ED3C(void *arg0);

void fn_8024F6C8(S8024EBDC *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6) {
    s32 n;
    s32 type;
    s32 size;
    s32 t;
    s32 bytes;

    n = arg0->f14;
    type = arg0->f0;
    size = arg0->f4;
    if (n <= 0) {
        n = 1;
    }
    if (arg0->f38 != 0) {
        if (size != 0) {
            f32 rate = arg0->f3C;
            t = (s32)(rate * (f32)size);
            size = 0x8000;
            if (t > 0x8000) {
                size = t;
            }
        }
        n = 1;
    }
    if (type == 2 || type == 6 || type == 8 || type == 10) {
        *arg1 = n * (size / 8 / 2048 * 2048);
        *arg2 = 0;
        *arg3 = 0;
        *arg4 = 0;
        *arg5 = 0;
        *arg6 = 0;
    } else if (type == 3 || type == 7) {
        bytes = size / 8 / 2048 * 2048;
        *arg1 = n * bytes;
        *arg2 = 0;
        *arg3 = bytes / 2 + 0x800;
        *arg4 = 0;
        *arg5 = 0;
        *arg6 = 0;
    } else {
        bytes = size / 8 / 2048 * 2048;
        *arg1 = n * bytes;
        *arg2 = 0;
        *arg3 = bytes / 2 + 0x800;
        *arg4 = 0x5DCC;
        *arg5 = 0x5F0C;
        *arg6 = 0xC1C0;
    }
}

s32 mwPlyCalcWorkCprmSfd(S8024EBDC *arg0) {
 M2C_UNK MWSFSVM_Error(s32,...);
 s32 fn_80255568(void);
 s32 fn_8024FA7C(S8024EBDC *);
 s32 fn_8024E93C();
 s32 fn_8024EBDC(void *);
 s32 f,e,d,c,b,a;
 u32 t2;
 u32 sum2;
 s32 sum;
 s32 count,h,w,size,extra,result,total;
 s32 type, frame;
 t2=0;
 if(!arg0) {MWSFSVM_Error((s32)(lbl_803CF5AC+0x25));return 0;}
 type=arg0->f0;
 if(type==7 || type==6 || type==10) {MWSFSVM_Error((s32)(lbl_803CF5AC+0x52));return 0;}
 if(type==9 || type==8 || type==11) {
 if(fn_80255568()==0) {MWSFSVM_Error((s32)(lbl_803CF5AC+0x85));return 0;}
 }
 fn_8024F6C8(arg0,&a,&b,&c,&d,&e,&f);
 if(fn_8024FA7C(arg0)==1) {extra=0;size=0;}
 else {
 count=arg0->f10;
 w=arg0->f8;h=arg0->fC;
 if(((u32)arg0->f24)>3) MWSFSVM_Error((s32)lbl_803CF5AC);
 w=(w+15)/16*16;h=(h+15)/16*16;
 frame=h*((w+31)/32*32)+(h/2)*((w/2+31)/32*32)*2+32;
 size=count*frame;extra=frame*2;
 }
 sum=a; sum=sum+extra; size=(u32)sum+(u32)size; sum2=e; size+=sum2;
 sum2=b; sum2=(s32)sum2+c; t2=d; t2=(s32)sum2+(s32)t2;
 size=(u32)t2+(u32)size;
 size=(u32)f+(u32)size;
 total=size+0x5060;
 result=fn_8024E93C(arg0->f8,arg0->fC);
 if(fn_8024EBDC(arg0)==1) result+=0x20000;
 return total+result;
}
s32 fn_8024FA7C(S8024EBDC *arg0);

s32 fn_8024FA7C(S8024EBDC *arg0) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    extern const char lbl_803CF5AC[];
    s32 ok = 1;
    s32 *ptr;
    s32 count;
    s32 size;
    s32 w;
    s32 h;
    s32 q9, w9, h9, h10, q10, w10;
    s32 i;

    count = arg0->f28;
    size = arg0->f2C;
    ptr = arg0->f30;
    w = arg0->f8;
    h = arg0->fC;
    if (count > 0 || size > 0 || ptr != NULL) {
        q9 = (w + 0xF) / 0x10;
        w9 = q9 * 0x10;
        h9 = (w9 + 0x1F) / 0x20 * 0x20;
        h10 = (w9 / 2 + 0x1F) / 0x20 * 0x20;
        q10 = (h + 0xF) / 0x10;
        w10 = q10 * 0x10;
        if (size < w10 * h9 + w10 / 2 * h10 * 2 + 0x20) {
            MWSFSVM_Error((s32) (lbl_803CF5AC + 0xB9));
            ok = 0;
        }
        if (ptr == NULL) {
            MWSFSVM_Error((s32) (lbl_803CF5AC + 0xDB));
            ok = 0;
        }
        for (i = 0; i < count; i++) {
            if (*ptr == 0) {
                MWSFSVM_Error((s32) (lbl_803CF5AC + 0xFC));
                ok = 0;
            }
            ptr++;
        }
    } else {
        ok = 0;
    }
    return ok;
}

s32 fn_8027D8C8(s32, s32);

void MWSFCRE_SetSupplySj(S8024BC74 *arg0) {
    s32 info[6];
    u32 cur = (u32)arg0->f500;
    s32 obj = arg0->f58;
    if (cur == 0) {
        return;
    }
    if (cur == ((u32)arg0->f524)) {
        info[0] = 2;
        info[1] = cur;
        info[2] = 0;
        info[3] = 0;
        info[4] = 0;
        info[5] = 0;
    } else if (cur == ((u32)arg0->f504)) {
        info[0] = 0;
        info[1] = cur;
        info[2] = arg0->f508;
        info[3] = arg0->f50C;
        info[4] = arg0->f510;
        info[5] = 0;
    } else {
        info[0] = arg0->f514;
        info[1] = cur;
        info[2] = arg0->f518;
        info[3] = arg0->f51C;
        info[4] = arg0->f520;
        info[5] = 0;
    }
    if (((u32)arg0->f500) == ((u32)arg0->f524)) {
        SFD_SetCond(arg0->f58, 0x55, 1);
        SFD_SetCond(arg0->f58, 0x56, 0x800);
    } else {
        SFD_SetCond(arg0->f58, 0x55, 0);
        SFD_SetCond(arg0->f58, 0x56, 4);
    }
    if (fn_8027D8C8(obj, (s32)info) != 0) {
        MWSFLIB_SetErrCode(-0x138);
        MWSFSVM_Error((s32)(lbl_803CF5AC + 0x11D));
    }
}

s32 fn_8024FD34(void *arg0, S8024EBDC *arg1, s32 *arg2) {
    s32 ret = 0;
    s32 w = (arg1->f8 + 15) / 16 * 16;
    s32 h = (arg1->fC + 15) / 16 * 16;
    s32 size = h * ((w + 31) / 32 * 32) + (h / 2) * ((w / 2 + 31) / 32 * 32) * 2 + 32;
    if (arg1->f28 != 0) {
        if (arg1->f28 < 2 || arg1->f2C < size || arg1->f2C < size) {
            arg2[0] = 0;
            ret = -1;
            arg2[1] = 0;
        } else {
            arg2[0] = arg1->f30[0];
            arg2[1] = arg1->f30[1];
        }
    } else {
        arg2[0] = MWSFD_Malloc(arg0, size);
        arg2[1] = MWSFD_Malloc(arg0, size);
    }
    if (arg2[0] == 0 || arg2[1] == 0) {
        ret = -1;
    }
    return ret;
}

#pragma use_lmw_stmw on

typedef struct T_fn_8024FE80_i {
    u8 pad0[0x8];
    s32 f8;
} T_fn_8024FE80_i;
s32 fn_8024FE80(void *arg0, S8024EBDC *arg1, s32 *arg2) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    s32 count;
    s32 ret = 0;
    s32 w;
    s32 h;
    s32 q9, w9, h9, h10, q10, w10;
    s32 i;

    count = arg1->f10;
    w = arg1->f8;
    h = arg1->fC;
    if (((u32)arg1->f24) > 3) {
        MWSFSVM_Error((s32) lbl_803CF5AC);
    }
    q9 = (w + 0xF) / 0x10;
    w9 = q9 * 0x10;
    h9 = (w9 + 0x1F) / 0x20 * 0x20;
    h10 = (w9 / 2 + 0x1F) / 0x20 * 0x20;
    q10 = (h + 0xF) / 0x10;
    w10 = q10 * 0x10;
    w = w10 * h9 + w10 / 2 * h10 * 2 + 0x20;
    if (arg1->f28 != 0) {
        if (arg1->f28 < count + 2 || arg1->f2C < w) {
            ret = -1;
        } else {
            for (i = 0; i < count; i++, arg2++) {
                *arg2 = ((T_fn_8024FE80_i *)(((u8 *)arg1->f30) + i * 4))->f8;
                if (*arg2 == 0) {
                    ret = -1;
                }
            }
        }
    } else {
        for (i = 0; i < count; i++) {
            *arg2 = MWSFD_Malloc(arg0, w);
            if (*arg2 == 0) {
                ret = -1;
            }
            arg2++;
        }
    }
    return ret;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
static inline s32 HasAudio80250168(S8024EBDC *cfg) {
    s32 type = cfg->f0;
    if ((u32)(type - 6) <= 2 || (u32)(type - 2) <= 1 || type == 10) return 0;
    return 1;
}

void fn_8024FFE8(s32 arg0, s32 arg1, CriConfig80 *arg2, S8024BC74 *arg3) {
extern const char lbl_803CF5AC[];
if(arg0==1) goto case1; /* goto ladder kept: optimizer-off code, where mwcc lowers a switch to a sorted compare tree; this source-order chain is what the target has */
if(arg0==2) goto case2;
if(arg0==3) goto case3;
if(arg0==8) goto case8;
if(arg0==9) goto case9;
if(arg0==11) goto case11;
return;
case1: {
*arg2=lbl_80413728;
arg3->f508=lbl_8046E67C;
arg3->f50C=lbl_8046E680[0]-lbl_804124B0[0];
arg3->f510=lbl_804124B0[0];
return; } case2: {
*arg2=lbl_80413778;
arg3->f508=lbl_8046E67C;
arg3->f50C=lbl_8046E680[0]-0x800;
arg3->f510=0x800;
return; } case3: {
*arg2=lbl_804137C8;
arg3->f508=lbl_8046E67C;
arg3->f50C=lbl_8046E680[0]-lbl_804124B0[0];
arg3->f510=lbl_804124B0[0];
return; } case8: MWSFSVM_Error((s32)(lbl_803CF5AC+0x13c));
return; case9: MWSFSVM_Error((s32)(lbl_803CF5AC+0x164));
return; case11: MWSFSVM_Error((s32)(lbl_803CF5AC+0x18c));
return;
}

s32 fn_80250168(void *arg0, void *arg1) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    void fn_80255404(void *);
    void fn_80279BE8(s32 *, s32 *, s32 *);
    void fn_8026E270(s32 *);
    s32 fn_8027C31C(void *, s32);
    s32 SFD_SetErrFn(void *, s32, s32);
    void MWSFLIB_SfdErrFunc();
    extern const char lbl_803CF5AC[];
    extern s32 lbl_8046E678[];
    extern s32 lbl_80413818[];
    extern s32 lbl_8041383C[];
    s32 p31;
    s32 p30;
    s32 save_count;
    s32 save_w;
    s32 save_h;
    s32 p26;
    void *a1;
    S8024BC74 *a0;
    s32 p23,p22,p21,p20;
    s32 r19,r18,abuf,vbuf;
    s32 *g;
    s32 bufA[2];
    s32 bufB[16];
    CriConfig80 s;
    s32 w16, h16, hw, hh, frame, stride;
    s32 height,width;
    s32 tt;
    void *q;
    s32 mode, format;
    void *handle;
    a0 = arg0;
    a1 = arg1;
    g = lbl_8046E678;
    save_count = ((S8024EBDC *)a1)->f10;
    save_w = ((S8024EBDC *)a1)->f8;
    save_h = ((S8024EBDC *)a1)->fC;
    fn_8024F6C8(a1, &g[2], &g[3], &g[4], &g[5], &g[6], &g[7]);
    if (fn_8024FA7C(a1) == 1) {
        g[8] = 0;
        g[9] = 0;
    } else {
        vbuf = ((S8024EBDC *)a1)->f10;
        abuf = ((S8024EBDC *)a1)->f8;
        r18 = ((S8024EBDC *)a1)->fC;
        if (((u32)((S8024EBDC *)a1)->f24) > 3) MWSFSVM_Error((s32)lbl_803CF5AC);
        w16 = (abuf + 15) / 16 * 16;
        h16 = (r18 + 15) / 16 * 16;
        hh = h16 / 2;
        hw = w16 / 2;
        hw = (hw + 31) / 32 * 32;
        hw = hh * hw;
        stride = (w16 + 31) / 32 * 32;
        hw = hw * 2 + h16 * stride + 32;
        g[8] = hw * 2;
        g[9] = vbuf * hw;
    }
    tt = MWSFD_Malloc(a0, g[3] + g[4] + g[5] + 0x20); vbuf = tt | tt;
    tt = MWSFD_Malloc(a0, g[2] + 0x40); abuf = tt | tt;
    tt = fn_8024FD34(a0, a1, bufA); r18 = tt | tt;
    tt = fn_8024FE80(a0, a1, bufB); r19 = tt | tt;
    if (HasAudio80250168(a1) == 1) {
        p31 = MWSFD_Malloc(a0, g[6]);
        p30 = MWSFD_Malloc(a0, g[7]);
    } else {
        p31 = 0;
        p30 = 0;
    }
    tt = MWSFD_Malloc(a0, 0x800); p20 = tt | tt;
    tt = MWSFD_Malloc(a0, 0x4000); p21 = tt | tt;
    tt = MWSFD_Malloc(a0, 0x100); p26 = tt | tt;
    tt = MWSFD_Malloc(a0, 0x4E0); p22 = tt | tt;
    tt = MWSFD_Malloc(a0, 0x100); p23 = tt | tt;
    a0->f52C = 0x120;
    a0->f528 = MWSFD_Malloc(a0, 0x120);
    if (vbuf == 0 || abuf == 0 || r18 != 0 || r19 != 0 || p21 == 0 || p26 == 0 || p20 == 0 || p23 == 0 || a0->f528 == 0 || p22 == 0) {
        MWSFSVM_Error((s32)(lbl_803CF5AC + 0x1B2));
        fn_80255404(a0);
        return 0;
    }
    if (HasAudio80250168(a1) == 1 && (p31 == 0 || p30 == 0)) {
        MWSFSVM_Error((s32)(lbl_803CF5AC + 0x1CB));
        fn_80255404(a0);
        return 0;
    }
    g[1] = (abuf + 0x3F) & ~0x3F;
    width=((S8024EBDC *)a1)->f8;
    height=((S8024EBDC *)a1)->fC;
    lbl_80413818[0] = (width / 2 + 31) / 32 * 32;
    lbl_80413818[1] = height / 2;
    lbl_80413818[2]=width;
    lbl_80413818[3]=height;
    lbl_80413818[4] = 0;
    lbl_80413818[5] = width;
    lbl_80413818[6] = height;
    lbl_80413818[7] = save_count;
    lbl_80413818[8] = 0;
    lbl_8041383C[2] = p31;
    lbl_8041383C[6] = p30;
    fn_8024FFE8(((S8024EBDC *)a1)->f0, ((S8024EBDC *)a1)->f40, &s, a0);
    frame=g[3];
    s.words[11] = lbl_804124B0[0];
    if (frame != 0) g[3] = frame - frame % s.words[11];
    format=((S8024EBDC *)a1)->f24;
    if (format==0) goto mode0; /* goto ladder kept: optimizer-off code, where mwcc lowers a switch to a sorted compare tree; this source-order chain is what the target has */
    if (format==1) goto mode1;
    if (format==2) goto mode2;
    if (format==3) goto mode3;
    goto mode_default;
mode0: mode=3; goto mode_done;
mode1: mode=1; goto mode_done;
mode2: mode=2; goto mode_done;
mode3: mode=3; goto mode_done;
mode_default: MWSFSVM_Error((s32)lbl_803CF5AC); mode=3;
mode_done:;
    s.words[1] = vbuf;
    s.words[2] = g[3];
    s.words[3] = g[4];
    s.words[4] = g[5];
    s.words[10] = g[2];
    s.words[12] = save_count;
    s.words[13] = ((S8024EBDC *)a1)->f34;
    s.words[14] = save_w;
    s.words[15] = save_h;
    s.words[16] = mode;
    s.words[17] = p21;
    s.words[18] = 0x4000;
    s.words[19] = 0;
    fn_80279BE8(lbl_80413818, bufA, bufB);
    if (((S8024EBDC *)a1)->f0 == 1 || ((S8024EBDC *)a1)->f0 == 9) fn_8026E270(lbl_8041383C);
    handle = (void *)fn_8027C31C(&s, 0);
    if (handle == 0) {
        MWSFLIB_SetErrCode(-0x131);
        MWSFSVM_Error((s32)(lbl_803CF5AC + 0x1E4));
        return 0;
    }
    if (SFD_SetErrFn(handle, (s32)MWSFLIB_SfdErrFunc, (s32)a0) != 0) {
        MWSFLIB_SetErrCode(-0x12F);
        MWSFSVM_Error((s32)(lbl_803CF5AC + 0x20F));
        return 0;
    }
    *(s32 *)p26 = 1;
    a0->f634 = p26;
    if (p26 == 0) {
        MWSFSVM_Error((s32)(lbl_803CF5AC + 0x237));
        return 0;
    }
    q = (u8 *)a0 + 0x4A4;
    a0->f4E8 = p23;
    a0->f4EC = 0x100;
    a0->f4A4 = p20;
    a0->f4A8 = 0x800;
    a0->f4AC = 0x40;
    a0->f4BC = q;
    a0->f638 = 0;
    a0->f678 = 0;
    a0->f67C = 0;
    a0->f680 = 0;
    return (s32)handle;
}

#pragma global_optimizer reset

void mwsfcre_AttachPicUsrBuf(void *arg0) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    s32 MWSFD_GetUsePicUsr();
    void fn_80279FD4(s32, s32, s32, s32);
    extern const char lbl_803CF5AC[];
    s32 data;
    s32 count;
    s32 extra;
    S8024BC74_f4BC *p;

    p = ((S8024BC74 *)arg0)->f4BC;
    if (p == NULL) {
        MWSFSVM_Error((s32) (lbl_803CF5AC + 0x25F));
        return;
    }
    extra = ((S8024BC74 *)arg0)->f18;
    count = p->f8;
    data = p->f0;
    if (p->f4 < (extra + 3) * count) {
        MWSFSVM_Error((s32) (lbl_803CF5AC + 0x294));
        return;
    }
    if (MWSFD_GetUsePicUsr() == 1) {
        fn_80279FD4(((S8024BC74 *)arg0)->f58, data, extra + 3, count);
    }
}

void fn_802507D8(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
s32 fn_80274DF8(void *,s32,s32);
extern const f32 lbl_803CF5A8;
s32 h=((S802507D8 *)arg0)->f58;
s32 n,result;
SFD_SetCond(h,8,0);
SFD_SetCond(h,1,1);
SFD_SetCond(h,0,0);
n=arg2*arg3*1000;
if((f32)(s32)(lbl_803CF5A8+(f32)n)>lbl_803CF5A8+(f32)n) result=(s32)(lbl_803CF5A8+(f32)n)-1;
else result=(s32)(lbl_803CF5A8+(f32)n);
SFD_SetCond(h,0x2D,result);
SFD_SetCond(h,0x2C,result);
SFD_SetCond(h,0x2A,result);
SFD_SetCond(h,0xF,2);
SFD_SetCond(h,0x33,0);
SFD_SetCond(h,0xE,0);
SFD_SetCond(h,0x1C,0);
fn_80274DF8((void*)h,5,0);
}

s32 SFD_SetErrFn(void *,s32,s32);

s32 MWSFCRE_ResetSfdHn(S8024BC74 *arg0) {
s32 SFD_Stop(void *);
void MWSFLIB_SfdErrFunc();
M2C_UNK MWSFSVM_Error(s32,...);
extern const char lbl_803CF5AC[];
void *p=(void *)arg0->f58;
arg0->f58=0;
if(SFD_Stop(p)) { MWSFSVM_Error((s32)(lbl_803CF5AC+0x31F)); return -1; }
arg0->f58=(s32)p;
if(SFD_SetErrFn(p,(s32)MWSFLIB_SfdErrFunc,(s32)arg0)) {
MWSFLIB_SetErrCode(-0x12F); MWSFSVM_Error((s32)(lbl_803CF5AC+0x34F)); return -1;
}
mwsfcre_AttachPicUsrBuf(arg0); return 0;
}

typedef struct T_fn_80250A2C_deref_obj {
    u8 pad0[0x24];
    void (*f24)(void *,void *);
} T_fn_80250A2C_deref_obj;
s32 fn_80250A2C(S8024EBDC *arg0) {
 s32 fn_80250B48(S8024EBDC *);
 int sprintf(char *, const char *, ...);
 extern const char lbl_803CF5AC[];
 extern u8 lbl_80412660[];
 extern void *lbl_8046E738[];
 char buf[512];
 s32 result;
 void *obj;
 if(lbl_8046E738[0]) {
 sprintf(buf,(char *)lbl_803CF5AC+0x383,arg0->f0,arg0->f4,arg0->f8,arg0->fC,arg0->f10,arg0->f14,arg0->f18,arg0->f1C,arg0->f20,arg0->f24,arg0->f28,arg0->f2C,(s32)arg0->f30);
 obj=lbl_8046E738[0];
 if(obj) {
 ((T_lbl_80412660 *)lbl_80412660)->fC=buf;
 ((T_fn_80250A2C_deref_obj *)(*(void **)obj))->f24(obj,lbl_80412660+4);
 }
 }
 result=fn_80250B48(arg0);
 obj=lbl_8046E738[0];
 if(obj) {
 ((T_lbl_80412660 *)lbl_80412660)->f74=result;
 ((T_fn_80250A2C_deref_obj *)(*(void **)obj))->f24(obj,lbl_80412660+0x6C);
 }
 return result;
}

s32 fn_80250B48(S8024EBDC *arg0);

typedef struct T_fn_80250B48_p {
    u8 pad0[0x8];
    CriInitB48 f8;
    s32 f54;
    u8 pad58[0x8];
    s32 f60;
    u8 pad64[0x10];
    s32 f74;
    u8 pad78[0x1B];
    u8 f93;
    u8 pad94[0x4B0];
    s32 f544;
    s32 f548;
    s32 f54C;
    u8 pad550[0x8];
    s32 f558;
    s32 f55C;
    s32 f560;
    s32 f564;
    s32 f568;
    s32 f56C;
    s32 f570;
    s32 f574;
    s32 f578;
    s32 f57C;
    s32 f580;
    s32 f584;
    s32 f588;
    s32 f58C;
    s32 f590;
    s32 f594;
    s32 f598;
    s32 f59C;
    s32 f5A0;
    s32 f5A4;
    s32 f5A8;
    s32 f5AC;
    s32 f5B0;
    s32 f5B4;
    s32 f5B8;
    s32 f5BC;
    s32 f5C0;
    s32 f5C4;
    s32 f5C8;
    s32 f5CC;
    s32 f5D0;
    s32 f5D4;
    u8 pad5D8[0x64];
    s32 f63C;
    u8 pad640[0x28];
    s32 f668;
    u8 pad66C[0x4];
    s32 f670;
    s32 f674;
} T_fn_80250B48_p;

typedef struct T_lbl_80412734_6 {
    u8 pad0[0xC];
    void * fC;
} T_lbl_80412734_6;

typedef struct T_fn_80250B48_deref_obj {
    u8 pad0[0x24];
    void (*f24)(void *,u8 *);
} T_fn_80250B48_deref_obj;
typedef struct T_fn_80250B48_p_2 {
    u8 pad0[0x28];
    s32 f28;
    u8 pad2C[0x4];
    s32 f30;
} T_fn_80250B48_p_2;
s32 fn_80250B48(S8024EBDC *arg0) {
 void *MWSFLIB_GetLibWorkPtr();
 void fn_80255554();
 void mwPlyRequestStop();
 M2C_UNK MWSFCRE_DestroySfd();
 void fn_8025449C();
 void MWSFSVR_SetHnMwplySvrFlg();
 void fn_80252F08();
 s32 fn_8027E83C();
 s32 fn_80251420(void *);
 extern const char lbl_803CF5AC[];
 extern u8 lbl_80412734[];
 extern void *lbl_8046E738[];
 s32 sp20,sp1C,sp18,sp14,sp10,spC,sp8;
 u8 *base,*p,*state;
 s32 i,ok,handle,flag;
 s32 tmp504,tmp524,tmp5c,tmpc8;
 T_fn_80251514_p *obj;

 if (arg0==NULL) { MWSFSVM_Error((s32)(lbl_803CF5AC+0x3C0)); return 0; }
 ok=1;
 if (arg0->f24!=0 && arg0->f24!=3) { MWSFSVM_Error((s32)(lbl_803CF5AC+0x3EB)); ok=0; }
 if (arg0->f10>0xE) { MWSFSVM_Error((s32)(lbl_803CF5AC+0x40E)); ok=0; }
 if (ok!=1) return 0;
 base=MWSFLIB_GetLibWorkPtr();
 i=0;
 p=base+0x70;
 while (i<8) {
  if (((S8024BC74 *)p)->f0!=1) break;
  i++;
  if (i==8) break;
  p+=0x690;
 }
 if (i==8) { MWSFLIB_SetErrCode(-0xB); MWSFSVM_Error((s32)(lbl_803CF5AC+0x438)); return 0; }
 state=MWSFLIB_GetLibWorkPtr();
 flag=0;
 if (arg0->f18==0) {
  if (((T_fn_80250B48_state *)state)->f28==0) flag=-1;
  if (((T_fn_80250B48_state *)state)->f2C==0) flag=-1;
 }
 if (flag==-1) { MWSFSVM_Error((s32)(lbl_803CF5AC+0x488)); return 0; }
 if (p!=NULL) memset(p,0,0x690);
 ((S8024BC74 *)p)->f540=arg0->f18;
 ((T_fn_80250B48_p *)p)->f544=arg0->f1C;
 ((T_fn_80250B48_p *)p)->f548=arg0->f18;
 ((T_fn_80250B48_p *)p)->f54C=0;
 fn_80255554(p);
 ((T_fn_80250B48_p *)p)->f558=0;
 ((T_fn_80250B48_p *)p)->f55C=0;
 ((T_fn_80250B48_p *)p)->f560=0;
 ((T_fn_80250B48_p *)p)->f564=0;
 ((T_fn_80250B48_p *)p)->f568=0;
 ((T_fn_80250B48_p *)p)->f56C=0;
 ((T_fn_80250B48_p *)p)->f570=0;
 ((T_fn_80250B48_p *)p)->f574=0;
 ((T_fn_80250B48_p *)p)->f578=0;
 ((T_fn_80250B48_p *)p)->f57C=0;
 ((T_fn_80250B48_p *)p)->f580=0;
 ((T_fn_80250B48_p *)p)->f584=0;
 ((T_fn_80250B48_p *)p)->f588=0;
 ((T_fn_80250B48_p *)p)->f58C=0;
 ((T_fn_80250B48_p *)p)->f590=0;
 ((T_fn_80250B48_p *)p)->f594=0;
 ((T_fn_80250B48_p *)p)->f598=0;
 ((T_fn_80250B48_p *)p)->f59C=0;
 ((T_fn_80250B48_p *)p)->f5A0=0;
 ((T_fn_80250B48_p *)p)->f5A4=0;
 ((T_fn_80250B48_p *)p)->f5A8=0;
 ((T_fn_80250B48_p *)p)->f5AC=0;
 ((T_fn_80250B48_p *)p)->f5B0=0;
 ((T_fn_80250B48_p *)p)->f5B4=0;
 ((T_fn_80250B48_p *)p)->f5B8=0;
 ((T_fn_80250B48_p *)p)->f5BC=0;
 ((T_fn_80250B48_p *)p)->f5C0=0;
 ((T_fn_80250B48_p *)p)->f5C4=0;
 ((T_fn_80250B48_p *)p)->f5C8=0;
 ((T_fn_80250B48_p *)p)->f5CC=0;
 ((T_fn_80250B48_p *)p)->f5D0=0;
 ((T_fn_80250B48_p *)p)->f5D4=0;
 ((T_fn_80250B48_p *)p)->f8=*(CriInitB48*)arg0;
 if (fn_8024FA7C(arg0)==1) ((S8024BC74 *)p)->f18=((T_fn_80250B48_p_2 *)p)->f30-2;
 handle=fn_80250168(p,p+8);
 ((S8024BC74 *)p)->f58=handle;
 if (handle==0) {
  MWSFSVM_Error((s32)(lbl_803CF5AC+0x4C1));
  mwPlyRequestStop(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   ((T_lbl_80412734_6 *)lbl_80412734)->fC=p;
   ((T_fn_80250B48_deref_obj *)(*(void **)obj))->f24(obj,lbl_80412734+4);
  }
  MWSFCRE_DestroySfd(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   ((T_fn_80250B48_deref_obj *)(*(void **)obj))->f24(obj,lbl_80412734+0x6C);
  }
  obj=MWSFLIB_GetLibWorkPtr();
  obj->f34F4-=1;
  return 0;
 }
 mwsfcre_AttachPicUsrBuf(p);
 fn_8024F6C8(arg0,&sp20,&sp1C,&sp18,&sp14,&sp10,&spC);
 fn_802507D8(p,(s32)arg0,((T_fn_80250B48_base *)base)->f8,((T_fn_80250B48_base *)base)->fC);
 tmp504=SJRBF_Create(((S8024BC74 *)p)->f508,((S8024BC74 *)p)->f50C,((S8024BC74 *)p)->f510);
 ((S8024BC74 *)p)->f504=tmp504;
 if (tmp504==0) {
  MWSFSVM_Error((s32)(lbl_803CF5AC+0x4E4));
  mwPlyRequestStop(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   ((T_lbl_80412734_6 *)lbl_80412734)->fC=p;
   ((T_fn_80250B48_deref_obj *)(*(void **)obj))->f24(obj,lbl_80412734+4);
  }
  MWSFCRE_DestroySfd(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   ((T_fn_80250B48_deref_obj *)(*(void **)obj))->f24(obj,lbl_80412734+0x6C);
  }
  obj=MWSFLIB_GetLibWorkPtr();
  obj->f34F4-=1;
  return 0;
 }
 tmp524=SJUNI_Create(1,((S8024BC74 *)p)->f528,((S8024BC74 *)p)->f52C);
 ((S8024BC74 *)p)->f524= (void *)(tmp524);
 if (tmp524==0) {
  MWSFSVM_Error((s32)(lbl_803CF5AC+0x506));
  mwPlyRequestStop(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   ((T_lbl_80412734_6 *)lbl_80412734)->fC=p;
   ((T_fn_80250B48_deref_obj *)(*(void **)obj))->f24(obj,lbl_80412734+4);
  }
  MWSFCRE_DestroySfd(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   ((T_fn_80250B48_deref_obj *)(*(void **)obj))->f24(obj,lbl_80412734+0x6C);
  }
  obj=MWSFLIB_GetLibWorkPtr();
  obj->f34F4-=1;
  return 0;
 }
 ((T_fn_80250B48_p *)p)->f74=sp20;
 ((T_fn_80250B48_p *)p)->f54=1;
 ((S8024BC74 *)p)->f84=0;
 ((S8024BC74 *)p)->f4=0;
 ((S8024BC74 *)p)->f68=arg0->f20;
 ((S8024BC74 *)p)->f6C=arg0->f20;
 if (fn_8027E83C((void *)handle,3,&sp8)!=0) ((T_fn_80250B48_p *)p)->f60=0;
 else ((T_fn_80250B48_p *)p)->f60=sp8;
 ((S8024BC74 *)p)->f88=1;
 ((S8024BC74 *)p)->f8C=1;
 ((S8024BC74 *)p)->f90=0;
 ((S8024BC74 *)p)->f91=0;
 ((S8024BC74 *)p)->f92=0;
 ((T_fn_80250B48_p *)p)->f93=0;
 ((S8024BC74 *)p)->f78=0;
 fn_8025449C(p,0);
 MWSFSVR_SetHnMwplySvrFlg(p,0);
 ((S8024BC74 *)p)->f70=1;
 ((S8024BC74 *)p)->fA4=0;
 tmp5c=((s32 (*)(s32))MWSTM_Create)(((S8024BC74 *)p)->f504);
 ((S8024BC74 *)p)->f5C=tmp5c;
 if (tmp5c==0) {
  mwPlyRequestStop(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   ((T_lbl_80412734_6 *)lbl_80412734)->fC=p;
   ((T_fn_80250B48_deref_obj *)(*(void **)obj))->f24(obj,lbl_80412734+4);
  }
  MWSFCRE_DestroySfd(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   ((T_fn_80250B48_deref_obj *)(*(void **)obj))->f24(obj,lbl_80412734+0x6C);
  }
  obj=MWSFLIB_GetLibWorkPtr();
  obj->f34F4-=1;
  return 0;
 }
 fn_80252F08(p);
 ((S8024BC74 *)p)->f64=fn_80240154(((S8024BC74 *)p)->f504);
 ((S8024BC74 *)p)->f94=0;
 LSC_SetStmHndl((void *)((S8024BC74 *)p)->f64,((S8024BC74 *)p)->f5C);
 if (fn_80251420(p)==-1) {
  mwPlyRequestStop(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   ((T_lbl_80412734_6 *)lbl_80412734)->fC=p;
   ((T_fn_80250B48_deref_obj *)(*(void **)obj))->f24(obj,lbl_80412734+4);
  }
  MWSFCRE_DestroySfd(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   ((T_fn_80250B48_deref_obj *)(*(void **)obj))->f24(obj,lbl_80412734+0x6C);
  }
  obj=MWSFLIB_GetLibWorkPtr();
  obj->f34F4-=1;
  return 0;
 }
 tmpc8=((s32 (*)(s32,s32,s32,s32))fn_8024E944)(((S8024BC74 *)p)->fCC,((S8024BC74 *)p)->fD0,arg0->f8,arg0->fC);
 if (tmpc8==0) {
  MWSFSVM_Error((s32)(lbl_803CF5AC+0x52F));
  mwPlyRequestStop(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   ((T_lbl_80412734_6 *)lbl_80412734)->fC=p;
   ((T_fn_80250B48_deref_obj *)(*(void **)obj))->f24(obj,lbl_80412734+4);
  }
  MWSFCRE_DestroySfd(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   ((T_fn_80250B48_deref_obj *)(*(void **)obj))->f24(obj,lbl_80412734+0x6C);
  }
  obj=MWSFLIB_GetLibWorkPtr();
  obj->f34F4-=1;
  return 0;
 }
 ((S8024BC74 *)p)->fC8= (void *)(tmpc8);
 ((void (*)(void *,s32))fn_8024EAFC)(p,((T_fn_80250B48_p_2 *)p)->f28);
 ((S8024BC74 *)p)->f4C0= (void *)(fn_8024EC00(p));
 if (fn_8024ECB0(p)!=0) {
  MWSFSVM_Error((s32)(lbl_803CF5AC+0x54A));
  mwPlyRequestStop(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   ((T_lbl_80412734_6 *)lbl_80412734)->fC=p;
   ((T_fn_80250B48_deref_obj *)(*(void **)obj))->f24(obj,lbl_80412734+4);
  }
  MWSFCRE_DestroySfd(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   ((T_fn_80250B48_deref_obj *)(*(void **)obj))->f24(obj,lbl_80412734+0x6C);
  }
  obj=MWSFLIB_GetLibWorkPtr();
  obj->f34F4-=1;
  return 0;
 }
 fn_8024ED3C(p);
 fn_8024C8CC(p);
 fn_8024CAB8(p);
 ((S8024BC74 *)p)->f0=1;
 ((S8024BC74 *)p)->f64C=0;
 ((T_fn_80250B48_p *)p)->f63C=0;
 ((S8024BC74 *)p)->f640=0;
 ((S8024BC74 *)p)->f644=0;
 ((S8024BC74 *)p)->f664=0;
 ((S8024BC74 *)p)->f660=-1;
 ((T_fn_80250B48_p *)p)->f668=0;
 ((S8024BC74 *)p)->f66C=0;
 ((T_fn_80250B48_p *)p)->f670=0;
 ((T_fn_80250B48_p *)p)->f674=0;
 ((T_fn_80250B48_base *)base)->f34F4+=1;
 return (s32)p;
}

s32 fn_80251420(void *arg0);

s32 fn_80251420(void *arg0) {
    s32 fn_8024E93C();
    s32 MWSFD_Malloc(void *, s32);
    void fn_80255404(void *);
    s32 fn_8024EBDC(void *);
    M2C_UNK MWSFSVM_Error(s32, ...);
    extern const char lbl_803CF5AC[];
    void *p;
    s32 temp;
    s32 result;
    s32 result2;

    p = (u8 *) arg0 + 8;
    temp = fn_8024E93C(((S8024BC74 *)arg0)->f10, ((S8024EBDC *)p)->fC);
    result = MWSFD_Malloc(arg0, temp);
    if (result == 0) {
        MWSFSVM_Error((s32) (lbl_803CF5AC + 0x572));
        fn_80255404(arg0);
        return -1;
    }
    ((S8024BC74 *)arg0)->fCC = result;
    ((S8024BC74 *)arg0)->fD0 = temp;
    if (fn_8024EBDC(p) == 1) {
        result2 = MWSFD_Malloc(arg0, 0x20000);
        if (result2 == 0) {
            MWSFSVM_Error((s32) (lbl_803CF5AC + 0x593));
            fn_80255404(arg0);
            return -1;
        }
        ((S8024BC74 *)arg0)->f4C4 = result2;
        ((S8024BC74 *)arg0)->f4C8 = 0x20000;
    } else {
        ((S8024BC74 *)arg0)->f4C4 = 0;
        ((S8024BC74 *)arg0)->f4C8 = 0;
    }
    return 0;
}

typedef struct T_fn_80251514_deref_p {
    u8 pad0[0x24];
    void (*f24)(void *, u8 *);
} T_fn_80251514_deref_p;
M2C_UNK mwSfdDestroy(void *arg0) {
    void *MWSFLIB_GetLibWorkPtr();
    void mwPlyRequestStop();
    M2C_UNK MWSFCRE_DestroySfd(S8024BC74 *);
    extern u8 lbl_80412734[];
    extern void *lbl_8046E738[];
    T_fn_80251514_p *p;

    mwPlyRequestStop();
    p = lbl_8046E738[0];
    if (p != NULL) {
        ((T_lbl_80412734 *)lbl_80412734)->fC = arg0;
        ((T_fn_80251514_deref_p *)(*(void **)p))->f24(p, lbl_80412734 + 4);
    }
    MWSFCRE_DestroySfd(arg0);
    p = lbl_8046E738[0];
    if (p != NULL) {
        ((T_fn_80251514_deref_p *)(*(void **)p))->f24(p, lbl_80412734 + 0x6C);
    }
    p = MWSFLIB_GetLibWorkPtr();
    p->f34F4 -= 1;
}

M2C_UNK MWSFCRE_DestroySfd(S8024BC74 *arg0);

M2C_UNK MWSFCRE_DestroySfd(S8024BC74 *arg0) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    void fn_802546A4(s32);
    M2C_UNK mwSfdStop(void *);
    s32 fn_8027C940(s32);
    void fn_80254F70(s32);
    void fn_80255404(void *);
    s32 fn_80255560(void *);
    void *p;

    if (arg0 != NULL) {
        fn_802546A4(1);
        mwSfdStop(arg0);
        arg0->f0 = 0;
        fn_802546A4(0);
        fn_8024EC90(arg0);
        if (((s32)arg0->fC8) != 0) {
            ((void (*)(s32)) fn_8024E948)((s32)arg0->fC8);
        }
        if (((u8 *)arg0->f64) != 0) {
            LSC_Destroy((u8 *)arg0->f64);
        }
        if (arg0->f5C != 0) {
            ((void (*)(s32)) MWSTM_Destroy)(arg0->f5C);
        }
        p = (void *)arg0->f504;
        if (p != NULL) {
            (*(void (***)(void *)) p)[3](p);
        }
        p = arg0->f524;
        if (p != NULL) {
            (*(void (***)(void *)) p)[3](p);
        }
        p = (void *)arg0->f634;
        if (p != NULL) {
            *(s32 *) p = 0;
        }
        if (arg0->f58 != 0 && fn_8027C940(arg0->f58) != 0) {
            MWSFLIB_SetErrCode(-0x132);
            MWSFSVM_Error((s32) (lbl_803CF5AC + 0x301));
        }
        fn_80254F70((s32) arg0 + 0x5D8);
        fn_80254F70((s32) arg0 + 0x600);
        fn_80255404(arg0);
        if (fn_80255560(arg0) != 0) {
            MWSFSVM_Error((s32) (lbl_803CF5AC + 0x5B8));
        }
        memset(arg0, 0, 0x690);
        arg0->f0 = 0;
    }
}

void fn_80251710(s32 arg0, s32 arg1, s32 arg2) {
    void *MWSFLIB_GetLibWorkPtr();
    T_fn_80251710_p *p = MWSFLIB_GetLibWorkPtr();

    p->f28 = arg0;
    p->f2C = arg1;
    p->f30 = arg2;
}

s32 fn_80251760(void *arg0, s32 arg1) {
    u32 temp_r5;
    s32 var_r6;

    temp_r5 = (*(u32 *)((char *)(arg0) + 0x54C)) + arg1;
    if (temp_r5 > (u32) (*(u32 *)((char *)(arg0) + 0x544))) {
        var_r6 = 0;
    } else {
        var_r6 = (*(s32 *)((char *)(arg0) + 0x548));
        (*(u32 *)((char *)(arg0) + 0x54C)) = temp_r5;
        (*(s32 *)((char *)(arg0) + 0x548)) = (s32) (var_r6 + arg1);
    }
    return var_r6;
}

typedef struct T_fn_80251794_p_2 {
    u8 pad0[0x28];
    void (*f28)(s32, s32);
} T_fn_80251794_p_2;
void fn_80251794(s32 arg0) {
    void *MWSFLIB_GetLibWorkPtr();
    T_fn_80251794_p *p = MWSFLIB_GetLibWorkPtr();

    ((T_fn_80251794_p_2 *)p)->f28(p->f30, arg0);
}

void fn_802517D4(void) {

}

typedef struct T_fn_802517D8_p_2 {
    u8 pad0[0x2C];
    void (*f2C)(s32, s32);
} T_fn_802517D8_p_2;
M2C_UNK fn_802517D8(s32 arg0) {
    void *MWSFLIB_GetLibWorkPtr();
    T_fn_802517D8_p *p = MWSFLIB_GetLibWorkPtr();

    ((T_fn_802517D8_p_2 *)p)->f2C(p->f30, arg0);
}

void mwPlyGetHdrInf(s32 arg0,s32 arg1,CriInfo72 *arg2) {
M2C_UNK memset(void *,M2C_UNK,M2C_UNK);

void fn_80270EA4(s32,s32,void *);
CriInfo72 info;
u8 data[64];
s32 kind;
if(!arg0 || !arg2) {MWSFSVM_Error((s32)(lbl_803CF5AC+0x68B));return;}
memset(&info,0,0x48);
memset(arg2,0,0x48);
if(arg1<=0) {MWSFSVM_Error((s32)(lbl_803CF5AC+0x6B2));return;}
fn_80270EA4(arg0,arg1,data);
if((s32)data[0]!=1 || (s32)data[1]!=1) {*arg2=info;arg2->words[0]=0;return;}
kind=0;
if(((T_fn_80251818_data *)data)->f4==0) {
if(((T_fn_80251818_data *)data)->f8!=0 && ((T_fn_80251818_data *)data)->fC==0) kind=2;
} else {
kind=1;
if(((T_fn_80251818_data *)data)->fC==0) kind=3;
}
info.words[1]=kind;
info.words[2]=((T_fn_80251818_data *)data)->f14;
info.words[3]=((T_fn_80251818_data *)data)->f18;
info.words[6]=((T_fn_80251818_data *)data)->f20;
info.words[13]=((T_fn_80251818_data *)data)->f2C;
info.words[14]=(s8)data[0x28];
fn_8024C624(arg0,arg1,&info);
info.words[0]=info.words[1]!=0;
*arg2=info;
}

void * MWSFLIB_GetLibWorkPtr(void);

s32 MWSFD_GetUsePicUsr(void);

void MWSFLIB_SfdErrFunc(void *arg0, s32 arg1);

M2C_UNK mwSfdStop(void *arg0);

void fn_80252F08(void *arg0);

void mwPlyRequestStop(void *arg0);

void fn_8025449C(void *arg0, s32 arg1);

void MWSFSVR_SetHnMwplySvrFlg(void *arg0, s32 arg1);

void fn_802546A4(s32 arg0);

void fn_80254F70(s32 arg0);

void fn_80255404(void *arg0);

void fn_80255554(void *arg0);

s32 fn_80255560(void *arg0);

s32 fn_80255568(void);

void fn_8026E270(s32 *arg0);

typedef struct T_criProcess8026E334_vt {
    u8 pad0[0x3C];
    void (*f3C)(void *, s32, s32, s32 *);
} T_criProcess8026E334_vt;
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
    void *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_8024F6C8 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_8024F6C8 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((T_criProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_8024F6C8 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        Obj803D1C28_f20AC *vt2 = ((S_criProcess8026E334_8024F6C8 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_8024F6C8 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_8024F6C8 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_8024F6C8 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_8024F6C8 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_8024F6C8 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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
    void *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, ((S8026EC24 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((S8026EC24 *)arg0)->f20B8;
    cur = ((S8026EC24 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*((S8026EC24 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((S8026EC24 *)arg0)->f20AC;
    h = ((Obj803D1C28_f20AC *)vt)->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (((Obj803D1C28_f20AC *)vt)->f44 != r) {
        ((Obj803D1C28_f20AC *)vt)->f44 = r;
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

void fn_80270EA4(s32 arg0,s32 arg1,void *arg2);

s32 fn_80274DF8(void *arg0, s32 arg1, s32 arg2);

void fn_80279BE8(s32 *arg0, s32 *arg1, s32 *arg2);

void fn_80279FD4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8027C31C(void *arg0,s32 arg1);

s32 fn_8027C940(s32 arg0);

s32 fn_8027E83C(void *arg0, s32 arg1, s32 *arg2);

void fn_8026EC24(s32 arg0, s32 arg1);

/* .bss of this file (0x8046E678-0x8046E730), in ROM order */
s32 lbl_8046E678[1] = {0};
s32 lbl_8046E67C = 0;
s32 lbl_8046E680[0x2C] = {0};

/* .rodata of this file (0x803CF5A8-0x803CFC88), in ROM order; after the code so that the functions see only their extern declarations */
__declspec(section ".rodata") const f32 lbl_803CF5A8 = 0.5f;
const char lbl_803CF5AC[0x6DC] = "E206011 MwsfdCrePrm: illigal buffmt.\0E1122613 mwPlyCalcWorkCprmSfd: cprm is NULL.\0E7092501 mwPlyCalcWorkCprmSfd: M4V is not support.\0E7092502 mwPlyCalcWorkCprmSfd: H264 is not support.\0E6081102 outer_frmpool_size error\0E9102201 outer_frmpool_ptr error\0E6081103 outer_frmpool_ptr error\0E20010703B MWSFCRE_SetSupplySj\0E09101602 ENV_ASVD_H264 is not support.\0E09101601 ENV_ASVD_H264 is not support.\0E09101601 ENV_H264_TS is not support.\0E2053002 not enough work\0E4041301 not enough work\0E20010703C mwPlyCreateSofdec: create error\0E20010703D mwPlyCreateSofdec: set errcb\0E410142 mwPlyCreateSofdec: can't skghn.\0E02120501 Internal Error: mwsfcre_AttachPicUsrBuf().\0E02120502 mwsfcre_AttachPicUsrBuf(): usrdatbuf is short.\0E02120503 mwPlyAttachPicUsrBuf(): bufsize is short.\0E20010703E MWSFCRE_DestroySfd\0E0203261 MWSFCRE_ResetSfdHn: SFD_Stop() failed.\0E0203262 MWSFCRE_ResetSfdHn: SFD_SetErrFn() failed.\0%ld, %ld, %ld, %ld, %ld, %ld, %p, %ld, %ld, %d, %ld, %ld, %p\0E1122612 mwPlyCreateSofdec : cprm is NULL.\0E3012102 Buffer format is invalid.\0E4110901 Number of frame pool exceeds 14.\0E4061801 mwPlyCreateSofdec: Number of MWPLY handles exceeds its maximum number.\0E2053006 mwPlyCreateSofdec: Didn't set malloc/free func.\0E2012 mwPlyCreate:can't create SFD\0E2013 mwPlyCreate:can't create SJ\0E08102901 mwPlyCreate:can't create uniSJ\0E201185 can't create SfxHn\0E201212 mwPlyCreate: can't set AddInfSJ\0E2053003 not enough work: sfx_wk\0E2053004 not enough work: ainfsj_buf\0E2053005 forgot free.\0E410251 mwPlyGetHdrInfWithKey: parameter is illigal.\0E7060501 mwPlyGetHdrAudioDetail(): NULL pointer\0E7060502 mwPlyGetHdrAudioDetail(): bsize is too small.\0E7060503 SFH_Create return NULL.\0E204161 mwPlyGetHdrInf(): NULL pointer\0E204162 mwPlyGetHdrInf(): bufsize error\0\0";
