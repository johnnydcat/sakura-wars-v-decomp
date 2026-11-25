/* Functions from 0x8004E940 to 0x8004EE54, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj803E66F8_f2C: object pointed to by AbkAction704.f2C (pointee struct, s52) */
typedef struct Obj803E66F8_f2C {
    struct Obj803E66F8_f2C_f0 *f0;
    f32 f4;
    f32 f8;
    u32 fC;
} Obj803E66F8_f2C;
/* Obj803E66F8_f28: object pointed to by AbkAction704.f28 (pointee struct, s52) */
#define Obj803E66F8_f28_MEMBERS \
    u8 p0[0x56]; \
    u16 f56;
typedef struct Obj803E66F8_f28 { Obj803E66F8_f28_MEMBERS } Obj803E66F8_f28;
/* AbkAction704: vtable AbkAction704_vtbl (auto/text_8004E940.c); ctor/dtor AbkAction704_ctor; alloc size 0x38 */
typedef struct AbkAction704 {
    s32 f0;
    void *f4;
    u8 p8[0x14];
    struct T_8004E940_1 *f1C;
    u8 p20[0x4];
    struct T_8004E940_2 *f24;
    struct Obj803E66F8_f28 *f28;
    struct Obj803E66F8_f2C *f2C;
    struct T_8004E940_1 *f30;
    f32 f34;
} AbkAction704;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E66F8_f2C_f0 Obj803E66F8_f2C_f0;
typedef struct T_8004E940_1 T_8004E940_1;
typedef struct T_8004E940_2 T_8004E940_2;
struct Obj803E66F8_f2C_f0 {
    u32 f0;                             /* entry count (big-endian) */
    struct V_fn_8004EBD4_val__f4 *f4;   /* entries */
};
#define T_8004E940_1_MEMBERS \
    u8 p0[0x1C]; \
    struct T_8004E940_1 *f1C;
struct T_8004E940_1 { T_8004E940_1_MEMBERS };
#define T_8004E940_2_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct T_8004E940_2 { T_8004E940_2_MEMBERS };
extern void *AbkAction704_vtbl[16];

#ifdef TARGET_PC
s32 IzFtoU(f64);  /* PC: IzFtoU is u32(f64) (b __cvt_fp2unsigned); only f1 is an argument */
#else
s32 IzFtoU(void *, void *, f64);
#endif

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

struct VBase4Update {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_VBase4Update; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VBase4Update, 0x8, void (*)(void *))((void *)this); }
    void v01(s32 a0, f32 a1) { return SWV_VFN(swv_vt_VBase4Update, 0xC, void (*)(void *, s32, f32))((void *)this, a0, a1); }
    void v02(s32 a0, f32 a1) { return SWV_VFN(swv_vt_VBase4Update, 0x10, void (*)(void *, s32, f32))((void *)this, a0, a1); }
    void v03(s32 a0, f32 a1) { return SWV_VFN(swv_vt_VBase4Update, 0x14, void (*)(void *, s32, f32))((void *)this, a0, a1); }
    void v04(s32 a0, f32 a1) { return SWV_VFN(swv_vt_VBase4Update, 0x18, void (*)(void *, s32, f32))((void *)this, a0, a1); }
    void v05(s32 a0, f32 a1) { return SWV_VFN(swv_vt_VBase4Update, 0x1C, void (*)(void *, s32, f32))((void *)this, a0, a1); }
    void v06() { return SWV_VFN(swv_vt_VBase4Update, 0x20, void (*)(void *))((void *)this); }
    void v07(s32 a0, f32 a1) { return SWV_VFN(swv_vt_VBase4Update, 0x24, void (*)(void *, s32, f32))((void *)this, a0, a1); }
    void v08() { return SWV_VFN(swv_vt_VBase4Update, 0x28, void (*)(void *))((void *)this); }
    void v09(s32 a0, f32 a1) { return SWV_VFN(swv_vt_VBase4Update, 0x2C, void (*)(void *, s32, f32))((void *)this, a0, a1); }
    void v10(s32 a0, f32 a1) { return SWV_VFN(swv_vt_VBase4Update, 0x30, void (*)(void *, s32, f32))((void *)this, a0, a1); }
    void v11() { return SWV_VFN(swv_vt_VBase4Update, 0x34, void (*)(void *))((void *)this); }
    void v12(u32 a0, f32 a1) { return SWV_VFN(swv_vt_VBase4Update, 0x38, void (*)(void *, u32, f32))((void *)this, a0, a1); }
#else
    virtual void v00(); virtual void v01(s32, f32); virtual void v02(s32, f32); virtual void v03(s32, f32);
    virtual void v04(s32, f32); virtual void v05(s32, f32); virtual void v06(); virtual void v07(s32, f32);
    virtual void v08(); virtual void v09(s32, f32); virtual void v10(s32, f32);
    virtual void v11(); virtual void v12(u32, f32);
#endif
};

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor(void *, void *, s32, s32);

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

f32 IzFRand(f32);

M2C_UNK AbkNew(s32 arg0);

void AbkDelete(void *);

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcExit(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

s32 fn_80022D84(void *arg0);

f32 AbkAction_GetLocalTime(void *arg0);

void fn_80022E60(void *arg0);

s32 fn_80022E70(void *arg0);

void AbkAction_AddParam(void);

f32 AbkGetRandom(s32 arg0);


void *AbkAction704_ctor(AbkAction704 *arg0, void *unused1, s32 unused2, s32 unused3) {
 void *AbkAction_ctor(void *, void *, s32, s32);
 void fn_80022E60(void *);

 u32 x;
 u32 **p;
#ifdef TARGET_PC
 AbkAction_ctor(arg0, unused1, unused2, unused3); /* PC: r4..r6 passed through */
#else
 ((Ret80022978 (*)(void *))AbkAction_ctor)(arg0);
#endif
 arg0->f4=AbkAction704_vtbl;
 fn_80022E60(arg0);
 p=(u32 **)arg0->f2C;
 x=*p[0];
 if(ABDA_SWAP32(x)<1U) { arg0->f0|=0x40000000; return arg0; }
 arg0->f30 = 0;
 arg0->f34=0.0f;
 return arg0;
}

void *AbkAction704_dtor(void *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
    void AbkDelete(void *);

    if (arg0 != NULL) {
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction704_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction704_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction704_ctor(AbkAction704 *arg0, void *unused1, s32 unused2, s32 unused3);
    AbkAction704 *ptr;

    ptr = (AbkAction704 *)AbkNew(0x38);
    if (ptr != NULL) {
        AbkAction704_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction704_GetType(void) {
    return 0x2C0;
}

void AbkAction704_CalcEnter(AbkAction704 *arg0) {
    s32 fn_80022E70(void *);
    M2C_UNK AbkAction704_RandomizeParams(AbkAction704 *arg0);

    arg0->f30 = arg0->f1C;
    while (arg0->f30 != NULL && fn_80022E70(arg0->f30) != 0) {
        arg0->f30 = arg0->f30->f1C;
    }
    if (arg0->f30 != NULL) {
        AbkAction704_RandomizeParams(arg0);
        arg0->f0 = (s32) (arg0->f0 | 0x10000000);
    } else {
        arg0->f0 = (s32) (arg0->f0 | 0x40000000);
    }
}

#ifdef TARGET_PC
void AbkAction704_CalcUpdate(AbkAction704 *arg0, s32 swv_r4, f32 farg0) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction704_CalcUpdate(AbkAction704 *arg0, f32 farg0) {
#endif
    M2C_UNK AbkAction704_RandomizeParams(AbkAction704 *arg0);
    
    u32 raw;
    s32 flags;

    flags = arg0->f0;
    if (!(flags & 0x40000000)) {
        raw = arg0->f2C->fC;
        if ((s32) SWV_SWAP32(raw, (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))) == 3 && 0.0f != farg0 && (flags & 1)) {
            AbkAction704_RandomizeParams(arg0);
        }
        arg0->f0 |= 1;
    }
}

void AbkAction704_CalcHold(AbkAction704 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

typedef struct V_fn_8004EBD4_val {
    u8 p0[0x4];
    struct V_fn_8004EBD4_val__f4 *f4;
} V_fn_8004EBD4_val;
typedef struct V_fn_8004EBD4_val__f4 {
    V_fn_8004EBD4_val *f0;
} V_fn_8004EBD4_val__f4;
#ifdef TARGET_PC
void AbkAction704_CalcPost(AbkAction704 *arg0, s32 swv_r4, f32 farg0) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction704_CalcPost(AbkAction704 *arg0, f32 farg0) {
#endif
    u32 raw;
    u32 flags;
    u32 count;
    u32 i;
    V_fn_8004EBD4_val *val;
    VBase4Update *obj;
    f32 scaled;

    flags = (u32)arg0->f0;
    if ((flags & 0x40000000) || !(flags & 0x10000000)) {
        return;
    }
    i = 0;
    scaled = arg0->f34 * farg0;
    raw = arg0->f2C->f0->f0;
    count = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    while (i < count) {
        val = arg0->f2C->f0->f4[i].f0;
        val = val->f4->f0;
        obj = (VBase4Update *)arg0->f30;
        obj->v12( SWV_SWAP32((u32)val, (((u32)val << 24) & 0xFF000000) | (((u32)val << 8) & 0xFF0000) | (((u32)val >> 8) & 0xFF00) | (((u32)val >> 24) & 0xFF)), scaled);
        i += 1;
    }
}

M2C_UNK AbkAction704_RandomizeParams(AbkAction704 *arg0) {
#ifdef TARGET_PC
s32 IzFtoU(f64);  /* PC: IzFtoU is u32(f64) (b __cvt_fp2unsigned); only f1 is an argument */
#else
s32 IzFtoU(void *, void *, f64);
#endif
f32 AbkGetRandom(s32);
f32 IzFRand(f32);
f32 diff,base,value;
s32 index;
u16 offset;
diff=SwapF32p_8004747C(&arg0->f2C->f8)-SwapF32p_8004747C(&arg0->f2C->f4);
switch((s32)SwapU32_80048E44(arg0->f2C->fC)){
case 0:
offset=arg0->f28->f56;
#ifdef TARGET_PC
index = IzFtoU(AbkAction_GetLocalTime(arg0));index+=offset; /* PC: f1 = the local time */
#else
AbkAction_GetLocalTime(arg0);
index=((s32 (*)(void))IzFtoU)();index+=offset;
#endif
base=SwapF32p_8004747C(&arg0->f2C->f4);
arg0->f34=diff*AbkGetRandom(index)+base;break;
case 1:
offset=arg0->f28->f56;
#ifdef TARGET_PC
index=IzFtoU(arg0->f24->f30);index+=offset;  /* PC: IzFtoU is u32(f64) (b __cvt_fp2unsigned); only f1 is an argument */
#else
index=IzFtoU(arg0->f28,arg0->f24,arg0->f24->f30);index+=offset;
#endif
base=SwapF32p_8004747C(&arg0->f2C->f4);
arg0->f34=diff*AbkGetRandom(index)+base;break;
case 2:
base=SwapF32p_8004747C(&arg0->f2C->f4);
value=IzFRand(diff);value+=base;arg0->f34=value;break;
case 3:
base=SwapF32p_8004747C(&arg0->f2C->f4);
value=IzFRand(diff);value+=base;arg0->f34=value;break;
}
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E66F8-0x803E6738 */
void *AbkAction704_vtbl[16] = {
    0, 0, &AbkAction704_dtor, &AbkAction704_CalcEnter,
    &AbkAction704_CalcUpdate, &AbkAction_CalcExit, &AbkAction704_CalcHold, &AbkAction704_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

} /* extern "C" */
