/* Functions from 0x8004E940 to 0x8004EE54, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj803E66F8_f2C: object pointed to by Obj803E66F8.f2C (pointee struct, s52) */
#define Obj803E66F8_f2C_MEMBERS \
    u32 *f0; \
    f32 f4; \
    f32 f8; \
    u32 fC;
typedef struct Obj803E66F8_f2C { Obj803E66F8_f2C_MEMBERS } Obj803E66F8_f2C;
/* Obj803E66F8_f28: object pointed to by Obj803E66F8.f28 (pointee struct, s52) */
#define Obj803E66F8_f28_MEMBERS \
    u8 p0[0x56]; \
    u16 f56;
typedef struct Obj803E66F8_f28 { Obj803E66F8_f28_MEMBERS } Obj803E66F8_f28;
/* Obj803E66F8: vtable lbl_803E66F8 (auto/text_8004E940.c); ctor/dtor fn_8004E940; alloc size 0x38 */
#define Obj803E66F8_MEMBERS \
    s32 f0; \
    void *f4; \
    u8 p8[0x14]; \
    void *f1C; \
    u8 p20[0x4]; \
    void *f24; \
    struct Obj803E66F8_f28 *f28; \
    struct Obj803E66F8_f2C *f2C; \
    void *f30; \
    f32 f34;
typedef struct Obj803E66F8 { Obj803E66F8_MEMBERS } Obj803E66F8;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E66F8_f2C_f0 Obj803E66F8_f2C_f0;
typedef struct T_8004E940_1 T_8004E940_1;
typedef struct T_8004E940_2 T_8004E940_2;
#define Obj803E66F8_f2C_f0_MEMBERS \
    u32 f0; \
    u32 f4;
struct Obj803E66F8_f2C_f0 { Obj803E66F8_f2C_f0_MEMBERS };
#define T_8004E940_1_MEMBERS \
    u8 p0[0x1C]; \
    struct T_8004E940_1 *f1C;
struct T_8004E940_1 { T_8004E940_1_MEMBERS };
#define T_8004E940_2_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct T_8004E940_2 { T_8004E940_2_MEMBERS };
extern void *lbl_803E66F8[16];

s32 fn_8038155C(void *, void *, f64);

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

struct VBase4Update {
    u8 pad[4];
    virtual void v00(); virtual void v01(s32, f32); virtual void v02(s32, f32); virtual void v03(s32, f32);
    virtual void v04(s32, f32); virtual void v05(s32, f32); virtual void v06(); virtual void v07(s32, f32);
    virtual void v08(); virtual void v09(s32, f32); virtual void v10(s32, f32);
    virtual void v11(); virtual void v12(u32, f32);
};

typedef void *Ret80022978;
Ret80022978 fn_80022978(void *, void *, s32, s32);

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

f32 fn_8039E128(f32);

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void *);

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

f32 fn_80022D94(void *arg0);

void fn_80022E60(void *arg0);

s32 fn_80022E70(void *arg0);

void fn_800233D8(void);

f32 fn_800233F0(s32 arg0);


void *fn_8004E940(Obj803E66F8 *arg0, void *unused1, s32 unused2, s32 unused3) {
 void *fn_80022978(void *, void *, s32, s32);
 void fn_80022E60(void *);

 u32 x;
 u32 **p;
 ((Ret80022978 (*)(void *))fn_80022978)(arg0);
 arg0->f4=lbl_803E66F8;
 fn_80022E60(arg0);
 p=(u32 **)arg0->f2C;
 x=*p[0];
 if(ABDA_SWAP32(x)<1U) { arg0->f0|=0x40000000; return arg0; }
 arg0->f30 = 0;
 arg0->f34=0.0f;
 return arg0;
}

void *fn_8004E9D0(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C(void *);

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8004EA28(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8004E940(Obj803E66F8 *arg0, void *unused1, s32 unused2, s32 unused3);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x38);
    if (ptr != NULL) {
        fn_8004E940((Obj803E66F8 *)ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004EA88(void) {
    return 0x2C0;
}

void fn_8004EA90(Obj803E66F8 *arg0) {
    s32 fn_80022E70(void *);
    M2C_UNK fn_8004ECC4(Obj803E66F8 *arg0);

    arg0->f30 = arg0->f1C;
    while (arg0->f30 != NULL && fn_80022E70(arg0->f30) != 0) {
        arg0->f30 = ((T_8004E940_1 *)arg0->f30)->f1C;
    }
    if (arg0->f30 != NULL) {
        fn_8004ECC4(arg0);
        arg0->f0 = (s32) (arg0->f0 | 0x10000000);
    } else {
        arg0->f0 = (s32) (arg0->f0 | 0x40000000);
    }
}

void fn_8004EB18(Obj803E66F8 *arg0, f32 farg0) {
    M2C_UNK fn_8004ECC4(Obj803E66F8 *arg0);
    
    u32 raw;
    s32 flags;

    flags = arg0->f0;
    if (!(flags & 0x40000000)) {
        raw = arg0->f2C->fC;
        if ((s32) (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 3 && 0.0f != farg0 && (flags & 1)) {
            fn_8004ECC4(arg0);
        }
        arg0->f0 |= 1;
    }
}

void fn_8004EB94(Obj803E66F8 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

typedef struct V_fn_8004EBD4_val {
    u8 p0[0x4];
    u32 f4;
} V_fn_8004EBD4_val;
typedef struct V_fn_8004EBD4_val__f4 {
    u32 f0;
} V_fn_8004EBD4_val__f4;
typedef struct V_fn_8004EBD4_arg0_f2C_f0__f4_off {
    u32 f0;
} V_fn_8004EBD4_arg0_f2C_f0__f4_off;
void fn_8004EBD4(Obj803E66F8 *arg0, f32 farg0) {
    u32 raw;
    u32 flags;
    u32 off;
    u32 count;
    u32 i;
    u32 val;
    void *obj;
    void (*fn)(void *, u32, f32);
    f32 scaled;

    flags = (u32)arg0->f0;
    if ((flags & 0x40000000) || !(flags & 0x10000000)) {
        return;
    }
    i = 0;
    off = 0;
    scaled = arg0->f34 * farg0;
    raw = ((Obj803E66F8_f2C_f0 *)arg0->f2C->f0)->f0;
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    while (i < count) {
        val = ((V_fn_8004EBD4_arg0_f2C_f0__f4_off *)((u8 *) ((Obj803E66F8_f2C_f0 *)arg0->f2C->f0)->f4 + off))->f0;
        val = ((V_fn_8004EBD4_val__f4 *)((V_fn_8004EBD4_val *)val)->f4)->f0;
        obj = arg0->f30;
        ((VBase4Update *)obj)->v12( ((val << 24) & 0xFF000000) | ((val << 8) & 0xFF0000) | ((val >> 8) & 0xFF00) | ((val >> 24) & 0xFF), scaled);
        off += 4;
        i += 1;
    }
}

M2C_UNK fn_8004ECC4(Obj803E66F8 *arg0) {
s32 fn_8038155C(void *, void *, f64);
f32 fn_800233F0(s32);
f32 fn_8039E128(f32);
f32 diff,base,value;
s32 index;
u16 offset;
diff=SwapF32p_8004747C(&arg0->f2C->f8)-SwapF32p_8004747C(&arg0->f2C->f4);
switch((s32)SwapU32_80048E44(arg0->f2C->fC)){
case 0:
offset=arg0->f28->f56;
fn_80022D94(arg0);
index=((s32 (*)(void))fn_8038155C)();index+=offset;
base=SwapF32p_8004747C(&arg0->f2C->f4);
arg0->f34=diff*fn_800233F0(index)+base;break;
case 1:
offset=arg0->f28->f56;
index=fn_8038155C(arg0->f28,arg0->f24,((T_8004E940_2 *)arg0->f24)->f30);index+=offset;
base=SwapF32p_8004747C(&arg0->f2C->f4);
arg0->f34=diff*fn_800233F0(index)+base;break;
case 2:
base=SwapF32p_8004747C(&arg0->f2C->f4);
value=fn_8039E128(diff);value+=base;arg0->f34=value;break;
case 3:
base=SwapF32p_8004747C(&arg0->f2C->f4);
value=fn_8039E128(diff);value+=base;arg0->f34=value;break;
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
void *lbl_803E66F8[16] = {
    0, 0, &fn_8004E9D0, &fn_8004EA90,
    &fn_8004EB18, &fn_80022C44, &fn_8004EB94, &fn_8004EBD4,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

} /* extern "C" */
