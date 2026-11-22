/* Functions from 0x80286B6C to 0x80287830, a part of text_802813A4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

/* .rodata 0x803D2220-0x803D2228 of this file, ahead of its literals */
__declspec(section ".rodata") const f32 lbl_803D2220 = 0.5f;
__declspec(section ".rodata") const f32 lbl_803D2224 = 1.164f;

s32 fn_8027E748(s32, s32);

extern u8 lbl_803D2230[];

void fn_80287340(void *, void *, void *);

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
M2C_FIELD(*(void **)obj,void (**)(void *),0xC)(obj);
*slot=0;
}
}
}

#include "stdarg.h"

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

/* CRI Sofdec, MPEG video: the 8x8 block decoders (fn_802609C4 and fn_80264004 intra, fn_80267624 non-intra). The coefficient
   VLCs are MPEG-2 table B.14; the switch takes the next 8 bits, so 

/* the dequantised (forced odd) coefficient of a constant level factor f = 2 * level + 1 at prm->last */

/* the same for the decoded run/level/sign in prm */

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

#pragma cplusplus on
extern "C" {
static inline s32 criProcess8026E334(const void *arg0, s32 &ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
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
    vt = M2C_FIELD(arg0, void **, 0x20AC);
    ofs = 0;
    r = fn_80270350((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    ofs = b;
    M2C_FIELD(vt, void (**)(void *, s32, s32, s32 *), 0x3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = M2C_FIELD(arg0, void **, 0x20AC);
        fn_8027089C((void *)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), &info);
        fn_80270A2C((void *)info, &lo, &hi);
        M2C_FIELD(arg0, s64 *, 0x9C8) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9C8), M2C_FIELD(arg0, u32 *, 0x9CC), lo);
        M2C_FIELD(arg0, s64 *, 0x9D0) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9D0), M2C_FIELD(arg0, u32 *, 0x9D4), hi);
        fn_80270A2C(M2C_FIELD(vt2, void **, 4), &lo, &hi);
        M2C_FIELD(arg0, s64 *, 0x9E0) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E0), M2C_FIELD(arg0, u32 *, 0x9E4), lo);
        M2C_FIELD(arg0, s64 *, 0x9E8) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E8), M2C_FIELD(arg0, u32 *, 0x9EC), hi);
    }
    return result.value;
}
}

extern "C" {
static inline s32 criIsReady8026E334(void *arg0) {
    s32 fn_80230D1C(void *);
    return fn_80230D1C(arg0) == 3;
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
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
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
    if (fn_802709D8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B8)) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, ofs);
mid:
    next = M2C_FIELD(arg0, s32 *, 0x20B8);
    cur = M2C_FIELD(arg0, s32 *, 0x20B4);
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*M2C_FIELD(arg0, void ***, 0x20AC));
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = M2C_FIELD(arg0, void **, 0x20AC);
    h = M2C_FIELD(vt, void **, 0);
    r = fn_8027E748((s32)arg0, 0x1B);
    if (M2C_FIELD(vt, s32 *, 0x44) != r) {
        M2C_FIELD(vt, s32 *, 0x44) = r;
        fn_802316D0(h, r);
    }
    return result.value;
}
}

extern "C" s32 fn_8026E334(const void *input);
#pragma cplusplus reset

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

void fn_80286B6C(void *arg0, void *arg1, s32 arg2) {
s32 fn_80287C20(s32,s32,s32);
s32 fn_80287E18(void*);
void fn_80287D68(void*,s32,s32);
void fn_80287DC0(void*,s32,s32);
void fn_80287DEC(void*,s32,s32);
void fn_80288B94(void*,s32,u8*);
void fn_80286CF0(s32);

s32 enabled=1;
s32 state=M2C_FIELD(arg0,s32*,0x34);
if(state==100) enabled=0;
else if(state==arg2) {
switch(arg2) { case 2: if(fn_80287E18(M2C_FIELD(arg0,void**,0x30))!=1) enabled=0; break; case 4: case 5: case 1: case 21: enabled=0; break; }
}
if(enabled==1) {
M2C_FIELD(arg0,s32*,0x34)=arg2;
switch(arg2) { case 11: case 13: fn_80288B94(M2C_FIELD(arg0,void**,0x24),M2C_FIELD(arg1,s32*,0x4C),M2C_FIELD(arg0,u8**,0x38));
break; case 2: fn_80287D68(M2C_FIELD(arg0,void**,0x30),M2C_FIELD(arg1,s32*,0x4C),M2C_FIELD(arg0,s32*,0x38));
break; case 4: fn_80287DC0(M2C_FIELD(arg0,void**,0x30),M2C_FIELD(arg1,s32*,0x4C),M2C_FIELD(arg0,s32*,0x38));
break; case 5: fn_80287DEC(M2C_FIELD(arg0,void**,0x30),M2C_FIELD(arg1,s32*,0x4C),M2C_FIELD(arg0,s32*,0x38));
break; case 21: { void (*cb)(s32)=M2C_FIELD(arg0,void (**)(s32),0x70); s32 value=M2C_FIELD(arg0,s32*,0x38); if(cb) cb(value); }
break; case 1: fn_80286CF0(M2C_FIELD(arg0,s32*,0x38));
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

void fn_80286FCC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x68) = arg1;
}

void fn_80286FD4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x6C) = arg1;
}

void fn_80286FDC(void *arg0, s32 arg1) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), s32 *, 0x18) = arg1;
}

void fn_80286FE8(void *arg0, s32 arg1) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), s32 *, 0x20) = arg1;
}

void fn_80286FF4(void *arg0, s32 arg1) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), s32 *, 0x1C) = arg1;
}

void fn_80287000(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x70) = arg1;
}

void fn_80287008(void *arg0,void *arg1,void *arg2) {
 s32 fn_80287828();
 void fn_80287204(void *,void *,void *,s32);
 void fn_802874A4(void *,s32 *,s32 *);
 s32 fn_80287C20(s32,s32,s32);
 s32 mode=M2C_FIELD(arg0,s32*,4); s32 kind;
 if(mode==0) { s32 value=fn_80287828(arg1,lbl_803D2230+0xBA); mode=value; M2C_FIELD(arg0,s32*,4)=value; }
 switch(mode) {
 case 0x11:
 if(M2C_FIELD(arg1,s32*,0x90)!=1) {fn_80287204(arg0,arg1,arg2,0);return;}
 case 0x1001:
 fn_80286B6C(arg0,arg1,0x15); fn_80287204(arg0,arg1,arg2,1); return;
 case 0x21:
 fn_80286B6C(arg0,arg1,1); fn_80287204(arg0,arg1,arg2,0);fn_802874A4(arg0,arg1,arg2);return;
 case 0x31:
 fn_80286B6C(arg0,arg1,2); fn_80287204(arg0,arg1,arg2,1);return;
 case 0x51: case 0x61: case 0x41:
 if(mode==0x51) kind=4; else if(mode==0x61) kind=5; else {kind=5;if(M2C_FIELD(arg1,s32*,0x94)==0x51)kind=4;}
 fn_80286B6C(arg0,arg1,kind);fn_80287204(arg0,arg1,arg2,1);return;
 case 0x101: fn_80287204(arg0,arg1,arg2,0);return;
 default: fn_80287C20((s32)arg0,(s32)arg1,(s32)(lbl_803D2230+0xC0));return;
 }
}

s32 fn_80287C20(s32,s32,s32);
void fn_80287204(void *arg0, void *arg1, void *arg2, s32 arg3);

void fn_80287204(void *arg0, void *arg1, void *arg2, s32 arg3) {
u8 info[0x64];
s32 params[8];
s32 value;
void (*callback)(void *,void *,void *);
memset(info,0,0x64);
fn_80287340(arg0,arg1,info);
params[0] = arg3 == 1 ? M2C_FIELD(arg0,s32*,0x38) : 0;
params[1] = M2C_FIELD(arg0,s32*,0x50);
value=M2C_FIELD(arg0,s32*,0xC);
if(value==0) {
params[6]=M2C_FIELD(arg1,s32*,0x48);
fn_80287C20((s32)arg0,(s32)arg1,(s32)(lbl_803D2230+0xFA));
} else params[6]=value;
if(fn_80286AA8(arg0,arg1)==1) params[7]=1; else params[7]=0;
if(fn_802869F0(arg0)==1) {
M2C_FIELD(arg2,s32*,4)+=M2C_FIELD(arg2,s32*,0x10)*(M2C_FIELD(arg2,s32*,0xC)-1);
M2C_FIELD(arg2,s32*,0x10)=-M2C_FIELD(arg2,s32*,0x10);
}
callback=*(void (**)(void *,void *,void *))((u8*)arg0+0x68);
if(callback) callback(info,arg2,params);
}

void fn_80287340(void *arg0, void *src, void *dst) {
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
void fn_802874A4(void *arg0, s32 *arg1, s32 *arg2);

void fn_802874A4(void *arg0, s32 *arg1, s32 *arg2) {
 s32 info[25];
 s32 output[25];
 s32 params[8];
 s32 half, quarter, stride, value;
 void (*callback)(void *,void *,void *);
 fn_80287340(arg0,arg1,info);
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
 value=M2C_FIELD(arg0,s32*,8);
 if(value==0) {
 output[4]=info[2]*4;
 fn_80287C20((s32)arg0,(s32)arg1,(s32)(lbl_803D2230+0x172));
 } else if(M2C_FIELD(arg0,s32*,0x10)==0 && M2C_FIELD(arg0,s32*,0x74)!=0) {
 output[4]=value/M2C_FIELD(arg0,s32*,0x74);
 } else output[4]=value;
 } else fn_80287C20((s32)arg0,(s32)arg1,(s32)(lbl_803D2230+0x1B0));
 }
 params[0]=fn_80287C54()==1 ? M2C_FIELD(arg0,s32*,0x38):0;
 callback=*(void (**)(void *,void *,void *))((u8*)arg0+0x6C);
 if(callback) callback(info,output,params);
}

void fn_80287618(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x74) = arg1;
}

void fn_80287620(s32 arg0, void *arg1, s32 arg2, s32 *arg3, u32 arg4, u32 arg5, s32 arg6, s32 arg7) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void fn_802876B4(s32, void *, s32, s32 *, s32);

    M2C_FIELD(arg1, s32 *, 0x44) = arg6;
    M2C_FIELD(arg1, s32 *, 0x48) = arg7;
    fn_802869F8(arg1, arg4, arg5);
    memset(arg3, 0, 0x64);
    fn_802876B4(arg0, arg1, arg2, arg3, 0);
    *arg3 = 1;
}

#pragma use_lmw_stmw on
void fn_802876B4(s32 arg0, void *arg1, s32 arg2, s32 *arg3, s32 arg4);

void fn_802876B4(s32 arg0, void *arg1, s32 arg2, s32 *arg3, s32 arg4) {
s32 fn_80287C20(s32,s32,s32);
extern u8 lbl_803D2230[];
s32 offset=arg4*16;
s32 value;
s32 mode;
*(s32 *)((u8 *)arg3 + 4 + offset)=arg2;
*(s32 *)((u8 *)arg3 + 8 + offset)=M2C_FIELD(arg1,s32*,0x44);
switch(M2C_FIELD(arg0,s32*,4)) {
case 0x11: case 0x31: case 0x41: case 0x51: case 0x61: case 0x71: case 0xf1: case 0x111: case 0x1001: mode=0; break;
case 0x21: case 0x101: mode=1; break;
default: fn_80287C20(0,0,(s32)lbl_803D2230); mode=0; break;
}
if(mode==1) *(s32 *)((u8 *)arg3 + 12 + offset)=M2C_FIELD(arg1,s32*,0x48)/2;
else *(s32 *)((u8 *)arg3 + 12 + offset)=M2C_FIELD(arg1,s32*,0x48);
value=M2C_FIELD(arg0,s32*,8);
if(!value) { value=M2C_FIELD(arg1,s32*,0x44); fn_80287C20(arg0,(s32)arg1,(s32)(lbl_803D2230+0x1f2)); }
else if(M2C_FIELD(arg0,s32*,0x10)==0) { s32 divisor=M2C_FIELD(arg0,s32*,0x74); if(divisor) value/=divisor; }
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
