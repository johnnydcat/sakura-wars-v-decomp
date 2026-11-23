/* Functions from 0x80286B6C to 0x80287830, a part of text_802813A4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S802869F0.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80286B6C: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80286B6C_MEMBERS \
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
typedef struct S_criProcess8026E334_80286B6C { S_criProcess8026E334_80286B6C_MEMBERS } S_criProcess8026E334_80286B6C;
/* S80286FCC: first parameter of fn_80286FCC */
#define S80286FCC_MEMBERS \
    u8 p0[0x68]; \
    s32 f68;
typedef struct S80286FCC { S80286FCC_MEMBERS } S80286FCC;
/* S80286FD4: first parameter of fn_80286FD4 */
#define S80286FD4_MEMBERS \
    u8 p0[0x6C]; \
    s32 f6C;
typedef struct S80286FD4 { S80286FD4_MEMBERS } S80286FD4;
/* S80286FDC: first parameter of fn_80286FDC; merged: S80286FE8, S80286FF4 */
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
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct S80286FDC_f30 S80286FDC_f30;
typedef struct T_fn_80287620_arg1 T_fn_80287620_arg1;
typedef struct T_fn_80287008_arg2 T_fn_80287008_arg2;
typedef struct T_fn_80287340_arg1 T_fn_80287340_arg1;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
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

s32 fn_8027E748(s32, s32);

extern u8 lbl_803D2230[];

void sfxcnv_MakeCftSrcBuf(void *, void *, void *);

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

typedef struct V_ReleaseSlot_8026FE60_obj {
    u8 p0[0xC];
    void (*fC)(void *);
} V_ReleaseSlot_8026FE60_obj;
static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((V_ReleaseSlot_8026FE60_obj *)*(void **)obj)->fC(obj);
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

typedef struct V_criProcess8026E334_vt {
    u8 p0[0x3C];
    void (*f3C)(void *, s32, s32, s32 *);
} V_criProcess8026E334_vt;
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
    vt = ((S_criProcess8026E334_80286B6C *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80286B6C *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((V_criProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80286B6C *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_80286B6C *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80286B6C *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80286B6C *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80286B6C *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_80286B6C *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_80286B6C *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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

s32 fn_802869F0(void *arg0);

void fn_802869F8(void *arg0, s32 arg1, s32 arg2);

s32 fn_80286AA8(void *arg0, void *arg1);

typedef struct V_fn_80286B6C_arg0 {
    u8 p0[0x70];
    void (*f70)(s32);
} V_fn_80286B6C_arg0;
void sfxcnv_MakeTable(S802869F0 *arg0, T_fn_80287340_arg1 *arg1, s32 arg2) {
s32 fn_80287C20(s32,s32,s32);
s32 fn_80287E18(void*);
void fn_80287D68(void*,s32,s32);
void fn_80287DC0(void*,s32,s32);
void fn_80287DEC(void*,s32,s32);
void fn_80288B94(void*,s32,u8*);
void fn_80286CF0(s32);

s32 enabled=1;
s32 state=arg0->f34;
if(state==100) enabled=0;
else if(state==arg2) {
switch(arg2) { case 2: if(fn_80287E18(arg0->f30)!=1) enabled=0; break; case 4: case 5: case 1: case 21: enabled=0; break; }
}
if(enabled==1) {
arg0->f34=arg2;
switch(arg2) { case 11: case 13: fn_80288B94(arg0->f24,arg1->f4C,((u8*)arg0->f38));
break; case 2: fn_80287D68(arg0->f30,arg1->f4C,arg0->f38);
break; case 4: fn_80287DC0(arg0->f30,arg1->f4C,arg0->f38);
break; case 5: fn_80287DEC(arg0->f30,arg1->f4C,arg0->f38);
break; case 21: { void (*cb)(s32)=((V_fn_80286B6C_arg0 *)arg0)->f70; s32 value=arg0->f38; if(cb) cb(value); }
break; case 1: fn_80286CF0(arg0->f38);
break; default: fn_80287C20((s32)arg0,(s32)arg1,(s32)(lbl_803D2230+0x30));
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

void fn_80286FCC(S80286FCC *arg0, s32 arg1) {
    arg0->f68 = arg1;
}

void fn_80286FD4(S80286FD4 *arg0, s32 arg1) {
    arg0->f6C = arg1;
}

void fn_80286FDC(S80286FDC *arg0, s32 arg1) {
    ((S80286FDC_f30 *)arg0->f30)->f18 = arg1;
}

void fn_80286FE8(S80286FDC *arg0, s32 arg1) {
    ((S80286FDC_f30 *)arg0->f30)->f20 = arg1;
}

void fn_80286FF4(S80286FDC *arg0, s32 arg1) {
    ((S80286FDC_f30 *)arg0->f30)->f1C = arg1;
}

void fn_80287000(S80287000 *arg0, s32 arg1) {
    arg0->f70 = arg1;
}

void sfxcnv_ChkCompoByCbFunc(S802869F0 *arg0,void *arg1,void *arg2) {
 s32 fn_80287828();
 void sfxcnv_ExecCnvByCbFunc(S802869F0 *,void *,void *,s32);
 void sfxcnv_ExecCopyAlphaByCbFunc(S802869F0 *,s32 *,s32 *);
 s32 fn_80287C20(s32,s32,s32);
 s32 mode=arg0->f4; s32 kind;
 if(mode==0) { s32 value=fn_80287828(arg1,lbl_803D2230+0xBA); mode=value; arg0->f4=value; }
 switch(mode) {
 case 0x11:
 if(((T_fn_80287340_arg1 *)arg1)->f90!=1) {sfxcnv_ExecCnvByCbFunc(arg0,arg1,arg2,0);return;}
 case 0x1001:
 sfxcnv_MakeTable(arg0,arg1,0x15); sfxcnv_ExecCnvByCbFunc(arg0,arg1,arg2,1); return;
 case 0x21:
 sfxcnv_MakeTable(arg0,arg1,1); sfxcnv_ExecCnvByCbFunc(arg0,arg1,arg2,0);sfxcnv_ExecCopyAlphaByCbFunc(arg0,arg1,arg2);return;
 case 0x31:
 sfxcnv_MakeTable(arg0,arg1,2); sfxcnv_ExecCnvByCbFunc(arg0,arg1,arg2,1);return;
 case 0x51: case 0x61: case 0x41:
 if(mode==0x51) kind=4; else if(mode==0x61) kind=5; else {kind=5;if(((T_fn_80287340_arg1 *)arg1)->f94==0x51)kind=4;}
 sfxcnv_MakeTable(arg0,arg1,kind);sfxcnv_ExecCnvByCbFunc(arg0,arg1,arg2,1);return;
 case 0x101: sfxcnv_ExecCnvByCbFunc(arg0,arg1,arg2,0);return;
 default: fn_80287C20((s32)arg0,(s32)arg1,(s32)(lbl_803D2230+0xC0));return;
 }
}

s32 fn_80287C20(s32,s32,s32);
void sfxcnv_ExecCnvByCbFunc(S802869F0 *arg0, void *arg1, void *arg2, s32 arg3);

void sfxcnv_ExecCnvByCbFunc(S802869F0 *arg0, void *arg1, void *arg2, s32 arg3) {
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
params[6]=((T_fn_80287340_arg1 *)arg1)->f48;
fn_80287C20((s32)arg0,(s32)arg1,(s32)(lbl_803D2230+0xFA));
} else params[6]=value;
if(fn_80286AA8(arg0,arg1)==1) params[7]=1; else params[7]=0;
if(fn_802869F0(arg0)==1) {
((T_fn_80287008_arg2 *)arg2)->f4+=((T_fn_80287008_arg2 *)arg2)->f10*(((T_fn_80287008_arg2 *)arg2)->fC-1);
((T_fn_80287008_arg2 *)arg2)->f10=-((T_fn_80287008_arg2 *)arg2)->f10;
}
callback=*(void (**)(void *,void *,void *))((u8*)arg0+0x68);
if(callback) callback(info,arg2,params);
}

void sfxcnv_MakeCftSrcBuf(void *arg0, void *src, void *dst) {
    s32 fn_80287C20(s32, s32, s32);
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
        fn_80287C20((s32) arg0, (s32) arg1, (s32) (lbl_803D2230 + 0x138));
        break;
    }
}

s32 fn_80287C54(void);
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
 fn_80287C20((s32)arg0,(s32)arg1,(s32)(lbl_803D2230+0x172));
 } else if(arg0->f10==0 && arg0->f74!=0) {
 output[4]=value/arg0->f74;
 } else output[4]=value;
 } else fn_80287C20((s32)arg0,(s32)arg1,(s32)(lbl_803D2230+0x1B0));
 }
 params[0]=fn_80287C54()==1 ? arg0->f38:0;
 callback=*(void (**)(void *,void *,void *))((u8*)arg0+0x6C);
 if(callback) callback(info,output,params);
}

void fn_80287618(S80287618 *arg0, s32 arg1) {
    arg0->f74 = arg1;
}

void fn_80287620(s32 arg0, T_fn_80287620_arg1 *arg1, s32 arg2, s32 *arg3, u32 arg4, u32 arg5, s32 arg6, s32 arg7) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void fn_802876B4(s32, void *, s32, s32 *, s32);

    arg1->f44 = arg6;
    arg1->f48 = arg7;
    fn_802869F8(arg1, arg4, arg5);
    memset(arg3, 0, 0x64);
    fn_802876B4(arg0, arg1, arg2, arg3, 0);
    *arg3 = 1;
}

void fn_802876B4(s32 arg0, void *arg1, s32 arg2, s32 *arg3, s32 arg4);

void fn_802876B4(s32 arg0, void *arg1, s32 arg2, s32 *arg3, s32 arg4) {
s32 fn_80287C20(s32,s32,s32);
extern u8 lbl_803D2230[];
s32 offset=arg4*16;
s32 value;
s32 mode;
*(s32 *)((u8 *)arg3 + 4 + offset)=arg2;
*(s32 *)((u8 *)arg3 + 8 + offset)=((T_fn_80287620_arg1 *)arg1)->f44;
switch(((S80287620 *)arg0)->f4) {
case 0x11: case 0x31: case 0x41: case 0x51: case 0x61: case 0x71: case 0xf1: case 0x111: case 0x1001: mode=0; break;
case 0x21: case 0x101: mode=1; break;
default: fn_80287C20(0,0,(s32)lbl_803D2230); mode=0; break;
}
if(mode==1) *(s32 *)((u8 *)arg3 + 12 + offset)=((T_fn_80287620_arg1 *)arg1)->f48/2;
else *(s32 *)((u8 *)arg3 + 12 + offset)=((T_fn_80287620_arg1 *)arg1)->f48;
value=((S80287620 *)arg0)->f8;
if(!value) { value=((T_fn_80287620_arg1 *)arg1)->f44; fn_80287C20(arg0,(s32)arg1,(s32)(lbl_803D2230+0x1f2)); }
else if(((S80287620 *)arg0)->f10==0) { s32 divisor=((S80287620 *)arg0)->f74; if(divisor) value/=divisor; }
*(s32 *)((u8 *)arg3 + 16 + offset)=value;
}

s32 fn_80287828(void);

s32 fn_80287828(void) {
    return 0x11;
}

void fn_80287D68(void *arg0, s32 arg1, s32 arg2);

void fn_80287DC0(void *arg0, s32 arg1, s32 arg2);

void fn_80287DEC(void *arg0, s32 arg1, s32 arg2);

s32 fn_80287E18(void *arg0);

void fn_80288B94(void *arg0, s32 arg1, u8 *arg2);

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata of this file (0x803D2230-0x803D2460), in ROM order; after the code so that the functions see only their extern declarations */
__declspec(section ".rodata") u8 lbl_803D2230[0x230] = "E201312: sfxcnv_IsCnvUpHalf : compo is invalid.\0E201311: sfxcnv_MakeTable : compo is not support.\0E202282: SFX_MakeTblZ16 : zclip is not set.\0E202281: SFX_MakeTblZ32 : zclip is not set.\0COMPO\0E4111902: sfxcnv_ChkCompoByCbFunc : compo is not support.\0E05070806: please set pitch by mwPlyFxSetOutBufPitchHeight().\0E4111901: sfxcnv_MakeCftSrcBuf : frame format is invalid.\0E05070807: please set pitch by mwPlyFxSetOutBufPitchHeight().\0E4011801: sfxcnv_ExecCopyAlphaByCbFunc : frame format is invalid.\0E05070809: please set pitch by mwPlyFxSetOutBufPitchHeight().";
