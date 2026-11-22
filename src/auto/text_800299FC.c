/* Functions from 0x800299FC to 0x8002A794, a part of text_800299FC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E5460.h"
#include "cls/Obj803E5180.h"
/* structs of this unit (struct conversion, hgen) */
/* T_Obj803E54A0_2C: what Obj803E54A0.f2C points to (struct conversion, step 5) */
#define T_Obj803E54A0_2C_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC;
typedef struct T_Obj803E54A0_2C { T_Obj803E54A0_2C_MEMBERS } T_Obj803E54A0_2C;
/* T_Obj803E54A0_28: what Obj803E54A0.f28 points to (struct conversion, step 5) */
#define T_Obj803E54A0_28_MEMBERS \
    u8 p0[0x20]; \
    s32 f20; \
    s32 f24; \
    u8 p28[0x4]; \
    s32 f2C; \
    void *f30; \
    u8 p34[0x24]; \
    u16 f58;
typedef struct T_Obj803E54A0_28 { T_Obj803E54A0_28_MEMBERS } T_Obj803E54A0_28;
/* Obj803E54A0: vtable lbl_803E54A0 (auto/text_800299FC.c); ctor/dtor fn_8002A4B8; alloc size 0x30 */
#define Obj803E54A0_MEMBERS \
    u32 f0; \
    void *f4; \
    void *f8; \
    u8 pC[0x1C]; \
    struct T_Obj803E54A0_28 *f28; \
    struct T_Obj803E54A0_2C *f2C;
typedef struct Obj803E54A0 { Obj803E54A0_MEMBERS } Obj803E54A0;
extern void *lbl_803E5420[16];
extern void *lbl_803E5460[16];
extern void *lbl_803E54A0[16];

void fn_803A1100(s32,s32);

M2C_UNK fn_8035E844(s32,f32*);

M2C_UNK fn_803A1240(void*,void*,void*);
f32 fn_803A10FC(void*,void*);

void fn_803A12B0(void*,void*,f32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

#pragma cplusplus on


extern "C" u8 lbl_803E7960[];

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" M2C_UNK fn_8037D388(s32, s32, s32);
extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset
typedef void *Ret80022978;
Ret80022978 fn_80022978();

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

static inline f32 SwapF32p_8004747C(f32 *p) {
 f32 v;
 u32 u;
 v = *p;
 u = SwapU32p_8004747C(&v);
 return *(f32 *)&u;
}

static inline f32 ReadSwapF32(f32 *p) {
    f32 v = *p;
    u32 u = __lwbrx(&v, 0);
    return *(f32 *)&u;
}

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

#pragma cplusplus reset

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void);

s32 fn_8037D2CC(s32, s32, s32);

void * fn_8001FE80(void *arg0, s32 arg1);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C3C(void);

void fn_80022C40(void);

void fn_80022C44(void);

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

f32 fn_80022DB8(void *arg0, u32 arg1);

void fn_800233D8(void);

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void *fn_800299FC(Obj803E5420 *arg0,void *arg1,M2C_UNK arg2,M2C_UNK arg3) {
void fn_8002A190(Obj803E5420 *,s32);
s32 fn_8037D2CC(s32,s32,s32);
extern s32 lbl_8056FDA0;

u32 initial;
u32 count;
s32 offset;
s32 i;
u32 raw;
s32 mem;
T_Obj803E5420_2C *p;
void *q;
fn_80022978(arg0,arg1,arg2,arg3);
arg0->f4=lbl_803E5420;
arg0->f40=0;
initial=*(u32 *)arg0->f2C->f8;
count=((initial<<8)&0xFF0000)|(initial<<24)|((initial>>8)&0xFF00)|((initial>>24)&0xFF);
if(count>=1) {
arg0->f34=count;
mem=fn_8037D2CC(lbl_8056FDA0,count*16,0);
arg0->f40=mem;
if(mem) {
arg0->f30=mem;
i=0; offset=0;
do {
q=(char *)arg0+offset;
M2C_FIELD(q,s32 *,0x60)=0;
M2C_FIELD(q,s32 *,0x70)=0;
M2C_FIELD(q,f32 *,0x6C)=0.0f;
fn_8002A190(arg0,i);
i++; offset+=0x24;
} while(i<3);
p=arg0->f2C;
raw=*p->fC;
if(ABDA_SWAP32(raw)!=0) {
raw=*p->f10;
if(ABDA_SWAP32(raw)!=0) {
raw=*p->f14;
if(ABDA_SWAP32(raw)!=0) {
arg0->f4C=0.0f;
arg0->f48=0.0f;
arg0->f44=0.0f;
return arg0;
}
}
}
}
}
arg0->f0|=0x40000000;
return arg0;
}
#pragma global_optimizer reset

M2C_UNK fn_80029B70(Obj803E5420 *arg0, s32 arg1) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();
    extern s32 lbl_8056FDA0;

    if (arg0 != NULL) {
        arg0->f4 = lbl_803E5420;
        if (arg0->f40 != 0) {
            fn_8037D388(lbl_8056FDA0, arg0->f40, 0);
        }
        arg0->f40 = 0;
        arg0->f30 = 0;
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_80029BFC(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_800299FC(Obj803E5420 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0xBC);
    if (ptr != NULL) {
        fn_800299FC(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80029C5C(void) {
    return 0x26B;
}

void fn_80029C64(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    u8 *p;
    s32 i;
    u32 raw;

    i = 0;
    p = arg0;
    do {
        raw = ((Obj803E5420 *)arg0)->f2C->f1C;
        M2C_FIELD(p, f32 *, 0x6C) = fn_80022DB8(arg0, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
        i++;
        p += 0x24;
    } while (i < 3);
}

void fn_80029CDC(Obj803E5420 *arg0, void *arg1, f32 arg2) {
    M2C_UNK fn_8035E844(s32, f32 *);
    M2C_UNK fn_8035E898(s32, void *);
    M2C_UNK fn_803A1240(void *, void *, void *);
    void fn_803A1100(s32, s32);
    M2C_UNK fn_8039E528(f32 *, void *);
    f32 fn_803A10FC(void *, void *);
    void fn_803A12B0(void *, void *, f32);
    M2C_UNK fn_803A11D0();
    void fn_803629CC(void *, void *);
    void fn_8002A190(Obj803E5420 *, s32);
    f32 fn_80377728(void *, void *);
    extern s32 lbl_805709A0;
    
    f32 m78[4];
    f32 m68[4];
    f32 m58[4];
    f32 m48[4];
    s32 cam;
    s32 j;
    void *track;
    struct { u8 *p; } lane;
    f32 v;
    f32 f;
    f32 t;
    s32 i;
    void *src;
    BOOL up;

    if ((*(const u32 *)arg0) & 0x40000000) {
        return;
    }
    cam = M2C_FIELD(lbl_805709A0, s32 *, 0x24);
    if (cam != 0) {
        fn_8035E844(cam, m78);
        fn_8035E898(cam, m68);
        if ((s32) ABDA_SWAP32(arg0->f2C->f0) == 1) {
            fn_803A1240(m48, m68, m78);
            fn_803A1100((s32) m48, (s32) m48);
            fn_8039E528(m58, arg1);
            fn_803A1240(m58, m58, m78);
            t = fn_803A10FC(m48, m58);
            fn_803A12B0(m48, m48, t);
            fn_803A11D0(m68, m78, m48);
        }
        for (j = 0; j < 3; j++) {
            track = M2C_FIELD((u8 *) arg0->f2C + j * 4, void **, 0xC);
            lane.p = (u8 *) arg0 + 0x50 + j * 0x24;
            if (M2C_FIELD(lane.p, s32 *, 0x20) == 0) {
                for (;;) {
                    f = M2C_FIELD(lane.p, f32 *, 0x18);
                    v = M2C_FIELD(lane.p, f32 *, 0x1C);
                    up = f >= v;
                    if (up) {
                        M2C_FIELD(lane.p, f32 *, 0x18) = f - v;
                        M2C_FIELD(lane.p, f32 *, 0) = M2C_FIELD(lane.p, f32 *, 0xC) * M2C_FIELD(lane.p, f32 *, 0x1C) + M2C_FIELD(lane.p, f32 *, 0);
                        M2C_FIELD(lane.p, f32 *, 0x1C) = arg2;
                        break;
                    }
                    M2C_FIELD(lane.p, f32 *, 0x1C) = v - f;
                    if (M2C_FIELD(lane.p, u32 *, 0x10) == ABDA_SWAP32(M2C_FIELD(track, u32 *, 0)) - 1) {
                        if (ABDA_SWAP32(arg0->f2C->f18) == 0) {
                            M2C_FIELD(lane.p, s32 *, 0x20) = 1;
                            break;
                        }
                        M2C_FIELD(lane.p, s32 *, 0x10) = 0;
                    } else {
                        M2C_FIELD(lane.p, s32 *, 0x10) = M2C_FIELD(lane.p, s32 *, 0x10) + 1;
                    }
                    fn_8002A190(arg0, j);
                }
            }
        }
        arg0->f44 = arg0->f50;
        arg0->f48 = arg0->f74;
        arg0->f4C = arg0->f98;
        t = fn_80377728(m78, m68);
        f = (f32)-(t - arg0->f44);
        arg0->f38 = f;
        f = (f32)(f64)f; /* hack: the second definition keeps this value its own variable web (register allocation); no natural form found */
        v = f - 2.0f * arg0->f44;
        arg0->f3C = v;
        if (ABDA_SWAP32(arg0->f2C->f4) == 0) {
            f32 off;
            f32 a;
            f32 b;
            f32 c;
            f32 d;

            off = (f + v) / 2.0f;
            for (i = 0; i < arg0->f34; i++) {
                src = M2C_FIELD(((void **) arg0->f2C->f8->f4)[i], void **, 4);
                a = off + ReadSwapF32((f32 *) src);
                b = arg0->f4C * ReadSwapF32((f32 *) src + 1);
                if (a > -1.0f) {
                    a = -1.0f;
                }
                if (b < 0.0f) {
                    b = 0.0f;
                } else if (b > 1.0f) {
                    b = 1.0f;
                }
                M2C_FIELD((u8 *) (arg0->f40 + i * 16), f32 *, 0) = a;
                M2C_FIELD((u8 *) (arg0->f40 + i * 16), f32 *, 4) = b;
                c = arg0->f48 * ReadSwapF32((f32 *) src + 2);
                M2C_FIELD((u8 *) (arg0->f40 + i * 16), f32 *, 8) = c;
                d = arg0->f48 * ReadSwapF32((f32 *) src + 3);
                M2C_FIELD((u8 *) (arg0->f40 + i * 16), f32 *, 0xC) = d;
            }
        } else {
            f32 a;
            f32 b;
            f32 c;
            f32 d;

            for (i = 0; i < arg0->f34; i++) {
                src = M2C_FIELD(((void **) arg0->f2C->f8->f4)[i], void **, 4);
                a = ReadSwapF32((f32 *) src);
                b = arg0->f4C * ReadSwapF32((f32 *) src + 1);
                if (a > -1.0f) {
                    a = -1.0f;
                }
                if (b < 0.0f) {
                    b = 0.0f;
                } else if (b > 1.0f) {
                    b = 1.0f;
                }
                M2C_FIELD((u8 *) (arg0->f40 + i * 16), f32 *, 0) = a;
                M2C_FIELD((u8 *) (arg0->f40 + i * 16), f32 *, 4) = b;
                c = arg0->f48 * ReadSwapF32((f32 *) src + 2);
                M2C_FIELD((u8 *) (arg0->f40 + i * 16), f32 *, 8) = c;
                d = arg0->f48 * ReadSwapF32((f32 *) src + 3);
                M2C_FIELD((u8 *) (arg0->f40 + i * 16), f32 *, 0xC) = d;
            }
        }
        fn_803629CC((void *) lbl_805709A0, (u8 *) arg0 + 0x30);
        return;
    }
    arg0->f0 |= 0x40000000;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_8002A190(Obj803E5420 *arg0, s32 arg1);
void fn_8002A190(Obj803E5420 *arg0, s32 arg1) {

u32 index;
void *track=((void **)arg0->f2C)[arg1+3];
void *state=(u8 *)arg0+arg1*0x24;
f32 *data=M2C_FIELD(M2C_FIELD(track,void ***,4)[M2C_FIELD(state,u32 *,0x60)],f32 **,4);
f32 d;
f32 t;
M2C_FIELD(state,f32 **,0x64)=data;
M2C_FIELD(state,f32 *,0x68)=ReadSwapF32(data);
M2C_FIELD(state,f32 *,0x54)=ReadSwapF32(M2C_FIELD(state,f32 **,0x64)+1);
index=M2C_FIELD(state,u32 *,0x60);
if(index==SwapU32_80048E44(M2C_FIELD(track,u32 *,0))-1) {
if(SwapU32_80048E44(arg0->f2C->f18))
M2C_FIELD(state,f32 *,0x58)=ReadSwapF32(M2C_FIELD(M2C_FIELD(track,void ***,4)[0],f32 **,4)+1);
else M2C_FIELD(state,f32 *,0x58)=M2C_FIELD(state,f32 *,0x54);
} else M2C_FIELD(state,f32 *,0x58)=ReadSwapF32(M2C_FIELD(M2C_FIELD(track,void ***,4)[index+1],f32 **,4)+1);
t=ReadSwapF32(M2C_FIELD(state,f32 **,0x64));
if(t<9.99999975e-05f)
M2C_FIELD(state,f32 *,0x5c)=0.0f;
else {
d=ReadSwapF32(M2C_FIELD(state,f32 **,0x64));
M2C_FIELD(state,f32 *,0x5c)=(M2C_FIELD(state,f32 *,0x58)-M2C_FIELD(state,f32 *,0x54))/d;
}
M2C_FIELD(state,f32 *,0x50)=M2C_FIELD(state,f32 *,0x54);
}
#pragma global_optimizer on /* hack: the target is optimizer-off code here; no natural form found */

M2C_UNK fn_8002A31C(Obj803E5460 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    arg0->f4 = lbl_803E5460;
    arg0->f30 = 0;
    return (M2C_UNK) arg0;
}

void *fn_8002A360(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8002A3B8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8002A31C(Obj803E5460 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x34);
    if (ptr != NULL) {
        fn_8002A31C(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8002A418(void) {
    return 0x25A;
}

void fn_8002A420(Obj803E5460 *arg0) {
    f32 fn_80022DB8(void *, u32);
    u32 raw;
    f32 t;

    raw = M2C_FIELD(arg0->f2C, u32 *, 4);
    t = fn_80022DB8(arg0, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
    if (t >= SwapF32p_8004747C((f32 *)arg0->f2C) && arg0->f30 == 0) {
        fn_80022E1C(arg0);
        arg0->f30 = 1;
        arg0->f0 |= 0x08000000;
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void *fn_8002A4B8(Obj803E54A0 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
 void *fn_8001FE80(void *,s32);
 
 T_Obj803E54A0_28 *data; u32 count; void *found;
 u32 index; void *table; u32 raw;
 fn_80022978(arg0);
 data=arg0->f28;
 arg0->f4=lbl_803E54A0;
 if(data->f2C==0) {
  index=arg0->f2C->f4;
  table=data->f30;
  count=M2C_FIELD(table,u32 *,0x18);
  if(ABDA_SWAP32(index)<ABDA_SWAP32(count)) {
   raw=*M2C_FIELD(table,u32 ***,0x1C)[ABDA_SWAP32(index)];
   found=fn_8001FE80(arg0->f8,ABDA_SWAP32(raw));
   raw=arg0->f2C->f8;
   if((s32)ABDA_SWAP32(raw)<M2C_FIELD(found,s32 *,0x3C)) {
    return arg0;
   }
  }
 }
 arg0->f0|=0x40000000;
 return arg0;
}
#pragma global_optimizer reset

void *fn_8002A5C0(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8002A618(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8002A4B8(Obj803E54A0 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x30);
    if (ptr != NULL) {
        fn_8002A4B8(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8002A678(void) {
    return 0x261;
}

void fn_8002A680(Obj803E54A0 *arg0) {
void *fn_8001FE80(void *,s32);
void fn_8036AFA8(void *,u32,void *,u32);
void *result;
u32 raw;
u32 raw2;
if ((arg0->f0&0x40000000) || arg0->f28->f20==0) return;
{
arg0->f28->f24=2;
raw=*M2C_FIELD(arg0->f28->f30,u32 ***,0x1C)[ABDA_SWAP32(arg0->f2C->f4)];
result=fn_8001FE80(arg0->f8,ABDA_SWAP32(raw));
raw2=arg0->f2C->f8;
raw=arg0->f2C->f0;
fn_8036AFA8((void *)arg0->f28->f20,ABDA_SWAP32(raw),result,ABDA_SWAP32(raw2));
if (ABDA_SWAP32(arg0->f2C->fC) != 0) {
arg0->f28->f58|=1;
}
}
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5420-0x803E54E0 */
void *lbl_803E5420[16] = {
    0, 0, &fn_80029B70, &fn_80029C64,
    &fn_80029CDC, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
void *lbl_803E5460[16] = {
    0, 0, &fn_8002A360, &fn_80022C3C,
    &fn_80022C40, &fn_80022C44, &fn_80022C48, &fn_8002A420,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
void *lbl_803E54A0[16] = {
    0, 0, &fn_8002A5C0, &fn_80022C3C,
    &fn_8002A680, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
