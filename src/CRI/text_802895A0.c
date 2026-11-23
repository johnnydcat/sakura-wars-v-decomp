/* Functions from 0x802895A0 to 0x80289CB0, a part of text_80289220.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct VcriProcess8026E334_vt { u8 p0[0x3C]; void (*f3C)(void *, s32, s32, s32 *); } VcriProcess8026E334_vt;
typedef struct VReleaseSlot_8026FE60_0 { u8 p0[0xC]; void (*fC)(void *); } VReleaseSlot_8026FE60_0;
/* S_criProcess8026E334_802895A0: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_802895A0_MEMBERS \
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
typedef struct S_criProcess8026E334_802895A0 { S_criProcess8026E334_802895A0_MEMBERS } S_criProcess8026E334_802895A0;
/* S802895A0: first parameter of fn_802895A0 */
#define S802895A0_MEMBERS \
    u8 p0[0x18]; \
    u8 f18; \
    u8 f19; \
    u8 f1A; \
    u8 f1B; \
    u8 f1C; \
    u8 f1D; \
    u8 f1E; \
    u8 p1F[0x1]; \
    u8 f20; \
    u8 f21; \
    u8 f22; \
    u8 f23; \
    s32 f24; \
    s32 f28; \
    u8 p2C[0x40]; \
    u8 f6C; \
    u8 f6D; \
    u8 f6E; \
    u8 f6F; \
    u8 f70; \
    u8 f71; \
    u8 p72[0x2]; \
    s32 f74; \
    s32 f78; \
    s32 f7C;
typedef struct S802895A0 { S802895A0_MEMBERS } S802895A0;
/* S802896A0: first parameter of fn_802896A0, fn_80289B5C */
#define S802896A0_MEMBERS \
    u8 p0[0xC]; \
    s32 fC; \
    u8 f10; \
    u8 f11; \
    u8 f12; \
    u8 f13; \
    u8 f14; \
    u8 p15[0x3]; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    u8 p24[0x8]; \
    s32 f2C;
typedef struct S802896A0 { S802896A0_MEMBERS } S802896A0;
/* S80289A10: first parameter of fn_80289A10 */
#define S80289A10_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x18]; \
    s32 f20; \
    u8 p24[0x1]; \
    u8 f25; \
    u8 f26; \
    u8 f27;
typedef struct S80289A10 { S80289A10_MEMBERS } S80289A10;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct T_fn_802896F8_dst T_fn_802896F8_dst;
typedef struct T_fn_80289A10_arg1 T_fn_80289A10_arg1;
typedef struct T_fn_802897BC_arg0 T_fn_802897BC_arg0;
typedef struct T_fn_802897BC_arg1 T_fn_802897BC_arg1;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define T_fn_802896F8_dst_MEMBERS \
    u8 p0[0x8]; \
    u8 f8; \
    u8 f9; \
    u8 fA; \
    u8 fB; \
    u8 fC; \
    u8 fD; \
    u8 fE; \
    u8 pF[0x1]; \
    u8 f10; \
    u8 f11; \
    u8 f12; \
    u8 f13; \
    s32 f14; \
    s32 f18; \
    u8 p1C[0x3F]; \
    u8 f5B; \
    u8 f5C; \
    u8 f5D; \
    u8 f5E; \
    u8 f5F; \
    u8 f60; \
    u8 f61; \
    u8 p62[0x2]; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70;
struct T_fn_802896F8_dst { T_fn_802896F8_dst_MEMBERS };
#define T_fn_80289A10_arg1_MEMBERS \
    u8 p0[0x10]; \
    u8 f10; \
    u8 f11; \
    u8 f12; \
    u8 f13; \
    s32 f14; \
    s32 f18; \
    u8 p1C[0x40]; \
    u8 f5C; \
    u8 f5D; \
    u8 f5E; \
    u8 f5F; \
    u8 f60; \
    u8 f61; \
    u8 p62[0x2]; \
    s32 f64; \
    s32 f68; \
    s32 f6C;
struct T_fn_80289A10_arg1 { T_fn_80289A10_arg1_MEMBERS };
#define T_fn_802897BC_arg0_MEMBERS \
    u8 p0[0x10]; \
    u32 f10;
struct T_fn_802897BC_arg0 { T_fn_802897BC_arg0_MEMBERS };
#define T_fn_802897BC_arg1_MEMBERS \
    s32 f0; \
    u8 f4; \
    u8 f5; \
    u8 f6; \
    u8 f7; \
    u8 f8; \
    u8 p9[0x3]; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    u8 p18[0x8]; \
    s32 f20;
struct T_fn_802897BC_arg1 { T_fn_802897BC_arg1_MEMBERS };

M2C_UNK memcpy();

s32 fn_8027E748(s32, s32);
extern s32 lbl_805700FC;
extern s32 lbl_805700F8;
extern s32 lbl_805700F4;
extern s32 lbl_805700F0;

extern u8 lbl_803D27E8[];

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((VReleaseSlot_8026FE60_0 *)(*(void **)obj))->fC(obj);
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

void fn_80249918(void *arg0, s32 arg1, void *arg2);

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
    vt = ((S_criProcess8026E334_802895A0 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_802895A0 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((VcriProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_802895A0 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_802895A0 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_802895A0 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_802895A0 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_802895A0 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_802895A0 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_802895A0 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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

s32 fn_802895A0(s32 *arg0, void *arg1) {
    M2C_UNK memcpy();

    ((T_fn_802896F8_dst *)arg1)->f8 = ((S802895A0 *)arg0)->f18;
    ((T_fn_802896F8_dst *)arg1)->f9 = ((S802895A0 *)arg0)->f19;
    ((T_fn_802896F8_dst *)arg1)->fA = ((S802895A0 *)arg0)->f1A;
    ((T_fn_802896F8_dst *)arg1)->fB = ((S802895A0 *)arg0)->f1B;
    ((T_fn_802896F8_dst *)arg1)->fC = ((S802895A0 *)arg0)->f1C;
    ((T_fn_802896F8_dst *)arg1)->fD = ((S802895A0 *)arg0)->f1D;
    ((T_fn_802896F8_dst *)arg1)->fE = ((S802895A0 *)arg0)->f1E;
    ((T_fn_802896F8_dst *)arg1)->f10 = ((S802895A0 *)arg0)->f20;
    ((T_fn_802896F8_dst *)arg1)->f11 = ((S802895A0 *)arg0)->f21;
    ((T_fn_802896F8_dst *)arg1)->f12 = ((S802895A0 *)arg0)->f22;
    ((T_fn_802896F8_dst *)arg1)->f13 = ((S802895A0 *)arg0)->f23;
    ((T_fn_802896F8_dst *)arg1)->f14 = ((S802895A0 *)arg0)->f24;
    ((T_fn_802896F8_dst *)arg1)->f18 = ((S802895A0 *)arg0)->f28;
    memcpy((u8 *) arg1 + 0x1C, (u8 *) arg0 + 0x2C, 0x40);
    ((T_fn_802896F8_dst *)arg1)->f5B = 0;
    ((T_fn_802896F8_dst *)arg1)->f5C = ((S802895A0 *)arg0)->f6C;
    ((T_fn_802896F8_dst *)arg1)->f5D = ((S802895A0 *)arg0)->f6D;
    ((T_fn_802896F8_dst *)arg1)->f5E = ((S802895A0 *)arg0)->f6E;
    ((T_fn_802896F8_dst *)arg1)->f5F = ((S802895A0 *)arg0)->f6F;
    ((T_fn_802896F8_dst *)arg1)->f60 = ((S802895A0 *)arg0)->f70;
    ((T_fn_802896F8_dst *)arg1)->f61 = ((S802895A0 *)arg0)->f71;
    ((T_fn_802896F8_dst *)arg1)->f64 = ((S802895A0 *)arg0)->f74;
    ((T_fn_802896F8_dst *)arg1)->f68 = ((S802895A0 *)arg0)->f78;
    ((T_fn_802896F8_dst *)arg1)->f6C = ((S802895A0 *)arg0)->f7C;
    return 0;
}

s32 fn_802896A0(void *arg0, T_fn_802897BC_arg1 *arg1) {
    arg1->f0 = (s32) ((S802896A0 *)arg0)->fC;
    arg1->f4 = (u8) ((S802896A0 *)arg0)->f10;
    arg1->f5 = (u8) ((S802896A0 *)arg0)->f11;
    arg1->f6 = (u8) ((S802896A0 *)arg0)->f12;
    arg1->f7 = (u8) ((S802896A0 *)arg0)->f13;
    arg1->f8 = (u8) ((S802896A0 *)arg0)->f14;
    arg1->fC = (s32) ((S802896A0 *)arg0)->f18;
    arg1->f10 = (s32) ((S802896A0 *)arg0)->f1C;
    arg1->f14 = (s32) ((S802896A0 *)arg0)->f20;
    arg1->f20 = (s32) ((S802896A0 *)arg0)->f2C;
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
while(i<((T_fn_802896F8_dst *)arg1)->f64) {
i++;
((T_fn_802896F8_dst *)dst)->f70=*src;
dst=(u8 *)dst+4;
src++;
}
return 0;
}
return -2;
}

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
 s64 __mod2i(s64,s64);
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

s32 fn_80289A10(S80289A10 *arg0, T_fn_80289A10_arg1 *arg1) {
void *sp8 = (u8 *)arg0->f4 + 8;
fn_80289840(0,0,&sp8,arg1);
arg1->f10 = 0;
arg1->f11 = 16;
arg1->f12 = 0;
arg1->f13 = 0;
arg1->f14 = 1;
arg1->f18 = 0x524F4653;
fn_80249918((u8 *)arg1+0x1C,64,lbl_803D27E8);
arg1->f5C=arg0->f25;
arg1->f5D=arg0->f26;
arg1->f5E=arg0->f27;
arg1->f5F = 0;
arg1->f60 = 1;
arg1->f61 = 4;
arg1->f64 = 1;
arg1->f68 = 0;
arg1->f6C=(arg0->f20+0x56230)/2048;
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
    ((T_fn_802896F8_dst *)arg1)->f70 = 0;
    return 0;
}

s32 fn_80289B5C(s32 *arg0, void *arg1);

s32 fn_80289B5C(s32 *arg0, void *arg1) {
 u32 mode; s32 c,d,a,b,result; u8 type;
 ((T_fn_802897BC_arg1 *)arg1)->f0=3; ((T_fn_802897BC_arg1 *)arg1)->f4=0;
 mode=((T_fn_802897BC_arg0 *)arg0)->f10;
 switch(mode) { case 1:type=0;result=0;break; case 2:type=1;result=-3;break; case 4:type=2;result=-3;break; default:return -4; }
 ((T_fn_802897BC_arg1 *)arg1)->f5=type;
 ((T_fn_802897BC_arg1 *)arg1)->f6=4; ((T_fn_802897BC_arg1 *)arg1)->f7=0xF8; ((T_fn_802897BC_arg1 *)arg1)->f8=1;
 ((T_fn_802897BC_arg1 *)arg1)->fC=0x930; ((T_fn_802897BC_arg1 *)arg1)->f10=0x992;
 a=((S802896A0 *)arg0)->f1C+0x10; b=a%2048; a=a/2048;
 ((T_fn_802897BC_arg1 *)arg1)->f14=a; mode=0; fn_80289840(0,0,&mode,(u8*)arg1+0x18);
 lbl_805700FC=a; lbl_805700F8=b;
 c=((S802896A0 *)arg0)->f20+0x56230; d=c%2048; c=c/2048;
 ((T_fn_802897BC_arg1 *)arg1)->f20=c; mode=0; fn_80289840(0,0,&mode,(u8*)arg1+0x24);
 lbl_805700F4=c; lbl_805700F0=d; return result;
}

void fn_8026EC24(s32 arg0, s32 arg1);

__declspec(section ".rodata") u8 lbl_803D27E8[13] = "CRI CD CRAFT";

s32 lbl_805700F0 = 0;
s32 lbl_805700F4 = 0;
s32 lbl_805700F8 = 0;
s32 lbl_805700FC = 0;
