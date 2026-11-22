/* Functions from 0x802895A0 to 0x80289CB0, a part of text_80289220.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* .bss of this file (0x8048A910-0x8048BA60), in ROM order */

M2C_UNK memcpy();

s32 fn_8027E748(s32, s32);
extern s32 lbl_805700FC, lbl_805700F8, lbl_805700F4, lbl_805700F0;

extern u8 lbl_803D27E8[];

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

void fn_80249918(void *arg0, s32 arg1, void *arg2);

/* CRI Sofdec, MPEG videonext 8 bits, so 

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

s32 fn_802895A0(s32 *arg0, void *arg1) {
    M2C_UNK memcpy();

    M2C_FIELD(arg1, u8 *, 0x8) = M2C_FIELD(arg0, u8 *, 0x18);
    M2C_FIELD(arg1, u8 *, 0x9) = M2C_FIELD(arg0, u8 *, 0x19);
    M2C_FIELD(arg1, u8 *, 0xA) = M2C_FIELD(arg0, u8 *, 0x1A);
    M2C_FIELD(arg1, u8 *, 0xB) = M2C_FIELD(arg0, u8 *, 0x1B);
    M2C_FIELD(arg1, u8 *, 0xC) = M2C_FIELD(arg0, u8 *, 0x1C);
    M2C_FIELD(arg1, u8 *, 0xD) = M2C_FIELD(arg0, u8 *, 0x1D);
    M2C_FIELD(arg1, u8 *, 0xE) = M2C_FIELD(arg0, u8 *, 0x1E);
    M2C_FIELD(arg1, u8 *, 0x10) = M2C_FIELD(arg0, u8 *, 0x20);
    M2C_FIELD(arg1, u8 *, 0x11) = M2C_FIELD(arg0, u8 *, 0x21);
    M2C_FIELD(arg1, u8 *, 0x12) = M2C_FIELD(arg0, u8 *, 0x22);
    M2C_FIELD(arg1, u8 *, 0x13) = M2C_FIELD(arg0, u8 *, 0x23);
    M2C_FIELD(arg1, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(arg1, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x28);
    memcpy((u8 *) arg1 + 0x1C, (u8 *) arg0 + 0x2C, 0x40);
    M2C_FIELD(arg1, u8 *, 0x5B) = 0;
    M2C_FIELD(arg1, u8 *, 0x5C) = M2C_FIELD(arg0, u8 *, 0x6C);
    M2C_FIELD(arg1, u8 *, 0x5D) = M2C_FIELD(arg0, u8 *, 0x6D);
    M2C_FIELD(arg1, u8 *, 0x5E) = M2C_FIELD(arg0, u8 *, 0x6E);
    M2C_FIELD(arg1, u8 *, 0x5F) = M2C_FIELD(arg0, u8 *, 0x6F);
    M2C_FIELD(arg1, u8 *, 0x60) = M2C_FIELD(arg0, u8 *, 0x70);
    M2C_FIELD(arg1, u8 *, 0x61) = M2C_FIELD(arg0, u8 *, 0x71);
    M2C_FIELD(arg1, s32 *, 0x64) = M2C_FIELD(arg0, s32 *, 0x74);
    M2C_FIELD(arg1, s32 *, 0x68) = M2C_FIELD(arg0, s32 *, 0x78);
    M2C_FIELD(arg1, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x7C);
    return 0;
}

s32 fn_802896A0(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg1, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 0x10);
    M2C_FIELD(arg1, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 0x11);
    M2C_FIELD(arg1, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 0x12);
    M2C_FIELD(arg1, u8 *, 7) = (u8) M2C_FIELD(arg0, u8 *, 0x13);
    M2C_FIELD(arg1, u8 *, 8) = (u8) M2C_FIELD(arg0, u8 *, 0x14);
    M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(arg1, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(arg1, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(arg1, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
    return 0;
}

s32 fn_802896F8(s32 *arg0, void *arg1) {
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
s32 fn_80289B00(void *, void *);
s32 fn_802895A0(s32 *, void *);
s32 i;
s32 *src;
void *dst;
s32 result;
s32 magic;
memset(arg1,0,0x770);
magic=*arg0;
if(magic==0x43494D46) return fn_80289B00(arg0,arg1);
if(magic==0x43564D48) {
result=fn_802895A0(arg0+3,arg1);
if(result!=0) return result;
dst=arg1;
src=arg0+0x40;
i=0;
while(i<M2C_FIELD(arg1,s32 *,0x64)) {
i++;
M2C_FIELD(dst,s32 *,0x70)=*src;
dst=(u8 *)dst+4;
src++;
}
return 0;
}
return -2;
}

#pragma dont_inline on

s32 fn_802897BC(s32 *arg0, void *arg1) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 fn_80289B5C(s32 *, void *);
    s32 temp;

    memset(arg1, 0, 0x2C);
    temp = *arg0;
    if (temp == 0x43494D46) {
        return fn_80289B5C(arg0, arg1);
    }
    if (temp == 0x5A4F4E45) {
        return fn_802896A0(arg0, arg1);
    }
    return -2;
}

s32 fn_80289840(s32 op,s32 type,void *arg2,void *arg3) {
 u32 x,y;
 s64 a,b;
 u32 *src=(u32*)arg2, *dst=(u32*)arg3;
 M2C_UNK memset();
 s64 fn_80215D48(s64,s64);
 if(type==1) {
 a=*(s64*)dst;
 b=*(s64*)src;
 switch(op) {case 0:memset(dst,0,8);a=b;break;case 1:a+=b;break;case 2:a-=b;break;case 3:a*=b;break;case 4:a/=b;break;case 5:a%=b;break;default:return -1;}
 dst[1]=(u32)a;dst[0]=(u32)(a>>32);
 } else {
 x=dst[0];
 if(type==0) y=src[0];else if(type==2) y=src[0];else return 0;
 switch(op) {case 0:memset(dst,0,8);x=y;break;case 1:x+=y;break;case 2:x-=y;break;case 3:x*=y;break;case 4:x/=y;break;case 5:x%=y;break;default:return -1;}
 dst[0]=x;
 }
 return 0;
}

s32 fn_80289A10(void *arg0, void *arg1) {
void *sp8 = (u8 *)M2C_FIELD(arg0, void **, 4) + 8;
fn_80289840(0,0,&sp8,arg1);
M2C_FIELD(arg1, u8 *, 16) = 0;
M2C_FIELD(arg1, u8 *, 17) = 16;
M2C_FIELD(arg1, u8 *, 18) = 0;
M2C_FIELD(arg1, u8 *, 19) = 0;
M2C_FIELD(arg1, s32 *, 20) = 1;
M2C_FIELD(arg1, s32 *, 24) = 0x524F4653;
fn_80249918((u8 *)arg1+0x1C,64,lbl_803D27E8);
M2C_FIELD(arg1,u8 *,92)=M2C_FIELD(arg0,u8 *,37);
M2C_FIELD(arg1,u8 *,93)=M2C_FIELD(arg0,u8 *,38);
M2C_FIELD(arg1,u8 *,94)=M2C_FIELD(arg0,u8 *,39);
M2C_FIELD(arg1, u8 *, 95) = 0;
M2C_FIELD(arg1, u8 *, 96) = 1;
M2C_FIELD(arg1, u8 *, 97) = 4;
M2C_FIELD(arg1, s32 *, 100) = 1;
M2C_FIELD(arg1, s32 *, 104) = 0;
M2C_FIELD(arg1,s32 *,0x6C)=(M2C_FIELD(arg0,s32 *,0x20)+0x56230)/2048;
return 0;
}

s32 fn_80289B00(void *arg0, void *arg1);

s32 fn_80289B00(void *arg0, void *arg1) {
    s32 fn_80289A10();
    extern s32 lbl_805700F0;
    extern s32 lbl_805700F4;
    extern s32 lbl_805700F8;
    extern s32 lbl_805700FC;
    s32 result;

    lbl_805700FC = 0;
    lbl_805700F8 = 0;
    lbl_805700F4 = 0;
    lbl_805700F0 = 0;
    result = fn_80289A10();
    if (result != 0) {
        return result;
    }
    M2C_FIELD(arg1, s32 *, 0x70) = 0;
    return 0;
}

#pragma use_lmw_stmw on
s32 fn_80289B5C(s32 *arg0, void *arg1);

s32 fn_80289B5C(s32 *arg0, void *arg1) {
 u32 mode; s32 c,d,a,b,result; u8 type;
 M2C_FIELD(arg1,s32*,0)=3; M2C_FIELD(arg1,u8*,4)=0;
 mode=M2C_FIELD(arg0,u32*,0x10);
 switch(mode) { case 1:type=0;result=0;break; case 2:type=1;result=-3;break; case 4:type=2;result=-3;break; default:return -4; }
 M2C_FIELD(arg1,u8*,5)=type;
 M2C_FIELD(arg1,u8*,6)=4; M2C_FIELD(arg1,u8*,7)=0xF8; M2C_FIELD(arg1,u8*,8)=1;
 M2C_FIELD(arg1,s32*,0xC)=0x930; M2C_FIELD(arg1,s32*,0x10)=0x992;
 a=M2C_FIELD(arg0,s32*,0x1C)+0x10; b=a%2048; a=a/2048;
 M2C_FIELD(arg1,s32*,0x14)=a; mode=0; fn_80289840(0,0,&mode,(u8*)arg1+0x18);
 lbl_805700FC=a; lbl_805700F8=b;
 c=M2C_FIELD(arg0,s32*,0x20)+0x56230; d=c%2048; c=c/2048;
 M2C_FIELD(arg1,s32*,0x20)=c; mode=0; fn_80289840(0,0,&mode,(u8*)arg1+0x24);
 lbl_805700F4=c; lbl_805700F0=d; return result;
}

void fn_8026EC24(s32 arg0, s32 arg1);

__declspec(section ".rodata") u8 lbl_803D27E8[13] = "CRI CD CRAFT";

s32 lbl_805700F0 = 0;
s32 lbl_805700F4 = 0;
s32 lbl_805700F8 = 0;
s32 lbl_805700FC = 0;
