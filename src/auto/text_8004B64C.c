/* Functions from 0x8004B64C to 0x8004BA20, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* T_T_Obj803E64B8_2C_0: what T_Obj803E64B8_2C.f0 points to (struct conversion, step 5) */
#define T_T_Obj803E64B8_2C_0_MEMBERS \
    u32 f0; \
    u32 f4;
typedef struct T_T_Obj803E64B8_2C_0 { T_T_Obj803E64B8_2C_0_MEMBERS } T_T_Obj803E64B8_2C_0;
/* T_Obj803E64B8_2C: what Obj803E64B8.f2C points to (struct conversion, step 5) */
#define T_Obj803E64B8_2C_MEMBERS \
    struct T_T_Obj803E64B8_2C_0 *f0; \
    f32 f4; \
    u32 f8; \
    u32 fC; \
    f32 f10; \
    f32 f14;
typedef struct T_Obj803E64B8_2C { T_Obj803E64B8_2C_MEMBERS } T_Obj803E64B8_2C;
/* Obj803E64B8: vtable lbl_803E64B8 (auto/text_8004B64C.c); ctor/dtor fn_8004B64C; alloc size 0x38 */
#define Obj803E64B8_MEMBERS \
    s32 f0; \
    void *f4; \
    u8 p8[0x14]; \
    void *f1C; \
    u8 p20[0xC]; \
    struct T_Obj803E64B8_2C *f2C; \
    void *f30; \
    f32 f34;
typedef struct Obj803E64B8 { Obj803E64B8_MEMBERS } Obj803E64B8;
extern void *lbl_803E64B8[16];

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

#pragma cplusplus on

extern "C" const f32 lbl_80571500;
extern "C" const f32 lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);
struct VBase4Update {
    u8 pad[4];
    virtual void v00(); virtual void v01(s32, f32); virtual void v02(s32, f32); virtual void v03(s32, f32);
    virtual void v04(s32, f32); virtual void v05(s32, f32); virtual void v06(); virtual void v07(s32, f32);
    virtual void v08(); virtual void v09(s32, f32); virtual void v10(s32, f32);
    virtual void v11(); virtual void v12(u32, f32);
};

extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset
typedef void *Ret80022978;
Ret80022978 fn_80022978();

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

f32 fn_80023768(f32 value, s32 mode, f32 min, f32 max);

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

#pragma cplusplus off

#pragma cplusplus on

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

#pragma cplusplus reset

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C44(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

f32 fn_80022DB8(void *arg0, u32 arg1);

void fn_80022E60(void *arg0);

s32 fn_80022E70(void *arg0);

void fn_800233D8(void);

void *fn_8004B64C(Obj803E64B8 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
 void *fn_80022978();

 u32 x;
 u32 **p;
 fn_80022978(arg0);
 arg0->f4=lbl_803E64B8;
 fn_80022E60(arg0);
 p=(u32**)arg0->f2C;
 x=*p[0];
 if(ABDA_SWAP32(x)<1U) { arg0->f0|=0x40000000; return arg0; }
 arg0->f30 = (void *)0;
 arg0->f34=0.0f;
 return arg0;
}

void *fn_8004B6DC(void *arg0, s32 arg1) {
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

void fn_8004B734(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8004B64C(Obj803E64B8 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x38);
    if (ptr != NULL) {
        fn_8004B64C(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004B794(void) {
    return 0x2BE;
}

void fn_8004B79C(Obj803E64B8 *arg0) {
    s32 fn_80022E70(void *);

    arg0->f30 = arg0->f1C;
    while (arg0->f30 != NULL && fn_80022E70(arg0->f30) != 0) {
        arg0->f30 = M2C_FIELD(arg0->f30, void **, 0x1C);
    }
    if (arg0->f30 != NULL) {
        arg0->f0 = (s32) (arg0->f0 | 0x10000000);
    } else {
        arg0->f0 = (s32) (arg0->f0 | 0x40000000);
    }
}

void fn_8004B81C(Obj803E64B8 *arg0) {
    f32 fn_80022DB8(void *, u32);
    
    u32 raw;
    f32 t;
    u32 u;
    f32 v;

    if (!(arg0->f0 & 0x40000000)) {
        raw = arg0->f2C->f8;
        t = fn_80022DB8(arg0, ABDA_SWAP32(raw));
        v = arg0->f2C->f4;
        t = 0.5f * (t * t);
        u = __lwbrx(&v, 0);
        arg0->f34 = t * *(f32 *)&u;
    }
}

void fn_8004B8A0(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

#pragma cplusplus on
extern "C" void fn_8004B8E0(Obj803E64B8 *arg0) {
 u32 ub;
 f32 vb;
 u32 ua;
 f32 va;
 f32 value;
 u32 raw;
 T_Obj803E64B8_2C *data;
 u32 flags;
 u32 off;
 u32 count;
 u32 i;
 u32 val;
 void *obj;
 flags=(u32)arg0->f0;
 if((flags&0x40000000)||!(flags&0x10000000)) return;
 data=arg0->f2C;
 va=data->f14;
 raw=data->fC;
 ua=SwapU32p_8004747C(&va);
 va=*(f32 *)&ua;
 vb=data->f10;
 ub=SwapU32p_8004747C(&vb);
 vb=*(f32 *)&ub;
 value=fn_80023768(arg0->f34,ABDA_SWAP32(raw),vb,va);
 i = 0;
 off = 0;
 val = arg0->f2C->f0->f0;
 count = ABDA_SWAP32(val);
 while (i < count) {
  val = M2C_FIELD((u8 *) arg0->f2C->f0->f4 + off, u32 *, 0);
  val = M2C_FIELD((u8 *) M2C_FIELD((u8 *) val + 4, u32 *, 0), u32 *, 0);
  obj = arg0->f30;
  ((VBase4Update *)obj)->v12(ABDA_SWAP32(val), value);
  off += 4;
  i += 1;
 }
}

#pragma cplusplus off

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E64B8-0x803E64F8 */
void *lbl_803E64B8[16] = {
    0, 0, &fn_8004B6DC, &fn_8004B79C,
    &fn_8004B81C, &fn_80022C44, &fn_8004B8A0, &fn_8004B8E0,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
