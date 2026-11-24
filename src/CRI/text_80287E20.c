/* Functions from 0x80287E20 to 0x80289070, a part of text_802813A4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
typedef struct StrPool_803D253C { u8 s0[6]; u8 s6[8]; u8 sE[7]; u8 s15[8]; u8 s1D[4]; u8 s21[8]; u8 s29[459]; } StrPool_803D253C;
#include "cri/sj.h"
#include "cri/svm.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80287E20: first parameter of criProcess8026E334 */
/* S80287F10: first parameter of SFXZ_SetTagInf, fn_80287F24, SFXZ_GetZfrmRange, SFXZ_MakeCnvZTbl, fn_80288C80, fn_80288E60 (merged: same object) */
#define S80287F10_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    u8 p14[0x4]; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    u8 p24[0x4]; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    u8 p34[0x8]; \
    f32 f3C; \
    f32 f40; \
    void (*f44)(u8 *, u8 *, f32, f32); /* the output callback (SFXZ_MakeCnvZTbl) */
typedef struct S80287F10 { S80287F10_MEMBERS } S80287F10;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_803D2500 T_lbl_803D2500;
typedef struct T_fn_80287E70_e T_fn_80287E70_e;
typedef struct T_fn_80288E60_src T_fn_80288E60_src;
typedef struct T_fn_80288E60_dst T_fn_80288E60_dst;
#define T_lbl_803D2500_MEMBERS \
    u8 p0[0x10]; \
    const f64 f10; \
    const f64 f18; \
    const f64 f20; \
    const f64 f28; \
    const f64 f30;
struct T_lbl_803D2500 { T_lbl_803D2500_MEMBERS };
#define T_fn_80287E70_e_MEMBERS \
    s32 f0; \
    s32 f4; \
    u8 p8[0x34]; \
    f32 f3C; \
    f32 f40; \
    s32 f44; \
    s32 f48;
struct T_fn_80287E70_e { T_fn_80287E70_e_MEMBERS };
#define T_fn_80288E60_src_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC; \
    u32 f10; \
    u32 f14; \
    u32 f18; \
    u32 f1C; \
    u32 f20; \
    u32 f24; \
    u32 f28; \
    u32 f2C; \
    u32 f30; \
    u32 f34; \
    u32 f38; \
    u32 f3C;
struct T_fn_80288E60_src { T_fn_80288E60_src_MEMBERS };
#define T_fn_80288E60_dst_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C;
struct T_fn_80288E60_dst { T_fn_80288E60_dst_MEMBERS };
/* .bss of this file (0x8048A698-0x8048A908), in ROM order */
/* lbl_8048A698: the table of eight 0x4C-byte entries SFXZ_Create walks (f0 = count in use, f4 = state, f8 = capacity) */
typedef struct T_lbl_8048A698 {
    s32 f0;
    s32 f4;
    s32 f8;
    struct T_fn_80287E70_e fC[8];
    s32 f26C;
} T_lbl_8048A698;
T_lbl_8048A698 lbl_8048A698 = {0};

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

s32 SFX_SetCcirFx(void);

static inline u8 *fn_80287E70_FindFree(void) {
    s32 i;
    T_fn_80287E70_e *e = lbl_8048A698.fC;

    for (i = 0; i < lbl_8048A698.f8; i++, e++) {
        if (e->f0 == 0) {
            return (u8 *)e;
        }
    }
    return NULL;
}

void fn_80287E20(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    memset(&lbl_8048A698, 0, 0x26C);
    lbl_8048A698.f8 = 8;
    lbl_8048A698.f4 = 0;
}

void fn_80287E6C(void) {

}

u8 *SFXZ_Create(void) {
    extern const f32 lbl_803D2500[];
    T_fn_80287E70_e *e= (T_fn_80287E70_e *)(fn_80287E70_FindFree());

    if (e != NULL) {
        e->f3C = lbl_803D2500[0];
        e->f40 = lbl_803D2500[0];
        e->f44 = 0;
        e->f48 = 0;
        e->f4 = 0;
        lbl_8048A698.f0++;
        e->f0 = 1;
    }
    return ((u8 *)e);
}

void SFXZ_Destroy(s32 *arg0) {

    if (arg0 != NULL) {
        *arg0 = 0;
        lbl_8048A698.f0 -= 1;
    }
}

void SFXZ_SetTagInf(S80287F10 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80287F24();
    arg0->f8 = 1;
    arg0->fC = arg1;
    arg0->f10 = arg2;
    fn_80287F24();
}

M2C_UNK fn_80287F24(S80287F10 *arg0);

M2C_UNK fn_80287F24(S80287F10 *arg0) {
s32 SJ_SearchTag(s32 *,const u8 *,const u8 *,s32 *);
extern const StrPool_803D253C lbl_803D253C;
s32 input[2];
s32 output[2];
s32 value=arg0->fC;
if(!value) {
arg0->f18=1;
arg0->f1C=0;
arg0->f20=0;
arg0->f28=1;
arg0->f2C=0;
arg0->f30=0;
return;
}
input[0]=value;
input[1]=arg0->f10;
SJ_SearchTag(input,lbl_803D253C.s0,lbl_803D253C.s6,output);
arg0->f18=1;
arg0->f1C=output[0];
arg0->f20=output[1];
SJ_SearchTag(input,lbl_803D253C.sE,lbl_803D253C.s6,output);
arg0->f28=1;
arg0->f2C=output[0];
arg0->f30=output[1];
}

void SFXZ_GetZfrmRange(S80287F10 *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
extern const StrPool_803D253C lbl_803D253C;
s32 SJ_SearchTag(s32 *, const u8 *, const u8 *, s32 *);
s32 sscanf(const void *, const void *, ...);
s32 out1[2], in1[2], out2[2], in2[2], stride, a, b, c;
s32 p, q;
const u8 *sep = lbl_803D253C.s6;
const u8 *key = lbl_803D253C.s15;
if (arg0->f28!=1 || arg0->f2C==0) p=0;
else { in1[0]=arg0->f2C; in1[1]=arg0->f30; SJ_SearchTag(in1,key,sep,out1); p=out1[0]; }
if (!p) { *arg2=0; *arg3=0x7fffffff; return; }
sscanf((void*)p,lbl_803D253C.s1D,&stride);
sep=lbl_803D253C.s6; key=lbl_803D253C.s21;
if (arg0->f28!=1 || arg0->f2C==0) q=0;
else { in2[0]=arg0->f2C; in2[1]=arg0->f30; SJ_SearchTag(in2,key,sep,out2); q=out2[0]; }
if (!q) { *arg2=0x7fffffff; return; }
sscanf((void*)(q+stride*arg1),lbl_803D253C.s29,&a,&b,&c);
*arg2=b; *arg3=c;
}

void sfxzmv_MakeOrgZ32TblByDirect(void *arg0, s32 lo, s32 hi, u8 *work) {
    u32 *t = (u32 *)work;
    s32 i;

    if (hi == (s32)0x80000000) hi = 0x7FFFFFFF;
    if (lo == (s32)0x80000000) lo = 0x7FFFFFFF;
    for (i = 0; i < 9; i++) t[i] = 0;
    for (i = 9; i < 17; i++) t[i] = lo;
    if ((u32)lo == (u32)hi) {
        for (i = 17; i < 224; i++) t[i] = lo;
    } else {
        for (i = 17; i < 224; i++) t[i] = lo + (i - 17) * ((u32)(hi - lo) / 207);
    }
    for (i = 224; i < 240; i++) t[i] = hi;
    for (i = 240; i < 256; i++) t[i] = 0x7FFFFFFF;
}

extern const f32 lbl_803D2504[];

/* CriLutWork_80288474: the work buffer fn_80288474 builds its 256-entry table in */
typedef struct CriLut_80288474 { s32 tbl[0x100]; u8 idx[0x100]; } CriLut_80288474;
typedef struct CriLutWork_80288474 { s32 out[0x100]; CriLut_80288474 lut; } CriLutWork_80288474;
void fn_80288474(void *arg0, s32 arg1, s32 arg2, u8 *buf) {
    CriLutWork_80288474 *w = (CriLutWork_80288474 *)buf;
    s32 *out = w->out;
    u8 *idx;
    CriLut_80288474 *lut;
    s32 *tbl;
    s32 i;
    u32 step;
    u32 lo = arg1;
    u32 hi = arg2;

    lut = &w->lut;
    tbl = lut->tbl;
    idx = lut->idx;
    for (i = 0; i < 16; i++) {
        idx[i] = 0;
    }
    for (i = 16; i < 236; i++) {
        idx[i] = lbl_803D2504[0] * (i - 16);
    }
    for (i = 236; i < 256; i++) {
        idx[i] = 0xFF;
    }
    if (hi == 0x80000000) {
        hi = 0x7FFFFFFF;
    }
    if (lo == 0x80000000) {
        lo = 0x7FFFFFFF;
    }
    for (i = 0; i < 9; i++) {
        tbl[i] = 0;
    }
    for (i = 9; i < 17; i++) {
        tbl[i] = lo;
    }
    if (lo == hi) {
        for (i = 17; i < 224; i++) {
            tbl[i] = lo;
        }
    } else {
        for (i = 17; i < 224; i++) {
            tbl[i] = lo + (i - 17) * ((hi - lo) / 207);
        }
    }
    for (i = 224; i < 240; i++) {
        tbl[i] = hi;
    }
    for (i = 240; i < 256; i++) {
        tbl[i] = 0x7FFFFFFF;
    }
    for (i = 0; i < 256; i++) {
        out[i] = tbl[idx[i]];
    }
}

typedef void (*Fn)(u8 *, u8 *, f32, f32);
/* CriLutBuf_80288B94: SFXZ_MakeCnvZTbl's buffer: the 0x400-byte output, then the work buffer the table is built in */
typedef struct CriLutBuf_80288B94 { u8 out[0x400]; u8 work[1]; } CriLutBuf_80288B94;
void SFXZ_MakeCnvZTbl(S80287F10 *arg0, s32 arg1, CriLutBuf_80288B94 *arg2) {
    void SFXZ_GetZfrmRange();
    void fn_80288474(void *, s32, s32, u8 *);
    void sfxzmv_MakeOrgZ32TblByDirect(void *, s32, s32, u8 *);
    void fn_80288C80(S80287F10 *, u8 *, u8 *);
    void fn_80288E60(S80287F10 *, T_fn_80288E60_src *, T_fn_80288E60_dst *);
    s32 sa;
    s32 sb;
    s32 a;
    s32 b;
    u8 *work;
    Fn cb;

    SFXZ_GetZfrmRange(arg0, arg1, &sa, &sb);
    b = sb;
    a = sa;
    work = arg2->work;
    memset(arg2->out, 0, sizeof(arg2->out));
    if (SFX_SetCcirFx() == 1) {
        fn_80288474(arg0, a, b, work);
    } else {
        sfxzmv_MakeOrgZ32TblByDirect(arg0, a, b, work);
    }
    cb = arg0->f44;
    if (cb == NULL) {
        if (arg0->f4 == 0x10) {
            fn_80288C80(arg0, work, arg2->out);
        } else {
            fn_80288E60(arg0, (T_fn_80288E60_src *)work, (T_fn_80288E60_dst *)arg2->out);
        }
    } else {
        cb(work, arg2->out, arg0->f3C, arg0->f40);
    }
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
void fn_80288C80(S80287F10 *arg0,u8 *arg1,u8 *arg2);

void fn_80288C80(S80287F10 *arg0,u8 *arg1,u8 *arg2) {
extern const f32 lbl_803D2500[];
u32 *src=(u32*)arg1;
u16 *dst=(u16*)arg2;
f64 nearValue=arg0->f3C;
f64 farValue=arg0->f40;
f64 scale,a,b;
struct {f64 value;} t;
T_lbl_803D2500 *constants =(T_lbl_803D2500 *)lbl_803D2500;
u32 one;
s32 i;
union { f64 d; u32 w[2]; } u;
if(lbl_8048A698.f4==1) {
for(i=0;i<16;i++) {
dst[0]=src[0]>>15;
dst[1]=src[1]>>15;
dst[2]=src[2]>>15;
dst[3]=src[3]>>15;
dst[4]=src[4]>>15;
dst[5]=src[5]>>15;
dst[6]=src[6]>>15;
dst[7]=src[7]>>15;
dst[8]=src[8]>>15;
dst[9]=src[9]>>15;
dst[10]=src[10]>>15;
dst[11]=src[11]>>15;
dst[12]=src[12]>>15;
dst[13]=src[13]>>15;
dst[14]=src[14]>>15;
dst[15]=src[15]>>15;
src+=16;dst+=16;
}
} else {
scale=constants->f10/(farValue-nearValue);
a=constants->f18*farValue;
a=a*scale;
t.value=constants->f18*scale;
t.value*=nearValue;
b=farValue*t.value;
one=1;
for(i=0;i<256;i++) {
if(*src==0) *src=one;
u.w[1]=*src;
u.w[0]=0x43300000;
*dst=(s16)(a-b/(farValue*(u.d-constants->f28)/constants->f20));
src++; dst++;
}
}
}

void fn_80288E60(S80287F10 *arg0, T_fn_80288E60_src *arg1, T_fn_80288E60_dst *arg2);

void fn_80288E60(S80287F10 *arg0, T_fn_80288E60_src *arg1, T_fn_80288E60_dst *arg2) {
    extern const f32 lbl_803D2500[];
    s32 __cvt_fp2unsigned(f64);
    u32 *src;
    s32 *dst;
    f64 nearValue = arg0->f3C;
    f64 farValue = arg0->f40;
    f64 scale, a, b;
    struct { f64 value; } t;
    struct { f64 value; } x;
    T_lbl_803D2500 *constants = (T_lbl_803D2500 *)lbl_803D2500;
    s32 i;
    union { f64 d; u32 w[2]; } u;

    if (lbl_8048A698.f4 == 1) {
        for (i = 0; i < 16; i++) {
            arg2->f0 = (s32) ((arg1->f0 << 1) & 0xFFFFFF00);
            arg2->f4 = (s32) ((arg1->f4 << 1) & 0xFFFFFF00);
            arg2->f8 = (s32) ((arg1->f8 << 1) & 0xFFFFFF00);
            arg2->fC = (s32) ((arg1->fC << 1) & 0xFFFFFF00);
            arg2->f10 = (s32) ((arg1->f10 << 1) & 0xFFFFFF00);
            arg2->f14 = (s32) ((arg1->f14 << 1) & 0xFFFFFF00);
            arg2->f18 = (s32) ((arg1->f18 << 1) & 0xFFFFFF00);
            arg2->f1C = (s32) ((arg1->f1C << 1) & 0xFFFFFF00);
            arg2->f20 = (s32) ((arg1->f20 << 1) & 0xFFFFFF00);
            arg2->f24 = (s32) ((arg1->f24 << 1) & 0xFFFFFF00);
            arg2->f28 = (s32) ((arg1->f28 << 1) & 0xFFFFFF00);
            arg2->f2C = (s32) ((arg1->f2C << 1) & 0xFFFFFF00);
            arg2->f30 = (s32) ((arg1->f30 << 1) & 0xFFFFFF00);
            arg2->f34 = (s32) ((arg1->f34 << 1) & 0xFFFFFF00);
            arg2->f38 = (s32) ((arg1->f38 << 1) & 0xFFFFFF00);
            arg2->f3C = (s32) ((arg1->f3C << 1) & 0xFFFFFF00);
            arg1++;
            arg2++;
        }
    } else {
        src = (u32 *) arg1;
        dst = (s32 *) arg2;
        scale = constants->f10 / (farValue - nearValue);
        t.value = constants->f30 * scale;
        x.value = constants->f30 * farValue;
        t.value *= nearValue;
        a = x.value * scale;
        b = farValue * t.value;
        for (i = 0; i < 0x100; i++) {
            if (*src == 0) {
                *src = 1;
            }
            u.w[1] = *src;
            u.w[0] = 0x43300000;
            *dst = __cvt_fp2unsigned(a - b / (farValue * (u.d - constants->f28) / constants->f20));
            src++;
            dst++;
        }
    }
}

void fn_80289068(void) {
    void fn_80289070();
    fn_80289070();
}

void fn_8028906C(void) {
    void fn_8028909C();
    fn_8028909C();
}

void fn_80289070(void);

void fn_8028909C(void);

/* rest of this file's literal pool: the doubles the code reads at lbl_803D2500 + 0x10..0x30, then a float */
#pragma force_active on
const f64 lbl_803D2510[5] = {1.0, 65535.0, 2147483647.0, 4503599627370496.0, 16777215.0};
const f32 lbl_803D2538 = -14.0f;
/* string pool of this file (the code addresses the strings from its start) */
const StrPool_803D253C lbl_803D253C = { "ZMHDR", "SFXINFE", "ZMVFRM", "ZMFSIZE", "%lx", "ZMFDATA", "%lx %lx %lx\000E201314: SFXZ_SetZclip : zclip is invalid.\000COMPO\000E201315: sfxcnv_CnvFrmZcmn : zclip is not set.\000E201191: SFX_CnvFrmZcmn : frmfmt is not support.\000E05070810: please set pitch by mwPlyFxSetOutBufPitchHeight().\000E05070811: please set pitch by mwPlyFxSetOutBufPitchHeight().\000E201313: sfxcnv_CnvZbitToCft : zbit is invalid.\000E05070812: please set pitch by mwPlyFxSetOutBufPitchHeight().\000E05070813: please set pitch by mwPlyFxSetOutBufPitchHeight().\000\000\000\000\000\000" };
#pragma force_active reset
