/* Functions from 0x80034B20 to 0x80036588, a part of text_80034410.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E5180.h"
#include "cpp/Obj803DFE00.hpp"
#include "cls/Obj80438A40.h"
#include "cls/S80362C34.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E5B20_f24 Obj803E5B20_f24;
typedef struct T_Obj803E5B20_28_f20 T_Obj803E5B20_28_f20;
typedef struct Obj803E5B20_f70 Obj803E5B20_f70;
typedef struct T_fn_80035414_entry T_fn_80035414_entry;
typedef struct T_fn_800356D4_elem T_fn_800356D4_elem;
typedef struct T_fn_80035C10_bank T_fn_80035C10_bank;
typedef struct T_fn_80035C10_data T_fn_80035C10_data;
typedef struct T_80034B20_7 T_80034B20_7;
#define Obj803E5B20_f24_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct Obj803E5B20_f24 { Obj803E5B20_f24_MEMBERS };
#define T_Obj803E5B20_28_f20_MEMBERS \
    u8 p0[0x48]; \
    u32 f48; \
    u8 p4C[0xC]; \
    u32 f58;
struct T_Obj803E5B20_28_f20 { T_Obj803E5B20_28_f20_MEMBERS };
#define Obj803E5B20_f70_MEMBERS \
    u8 p0[0x44]; \
    f32 f44;
struct Obj803E5B20_f70 { Obj803E5B20_f70_MEMBERS };
#define T_fn_80035414_entry_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_80035414_entry { T_fn_80035414_entry_MEMBERS };
#define T_fn_800356D4_elem_MEMBERS \
    u32 f0;
struct T_fn_800356D4_elem { T_fn_800356D4_elem_MEMBERS };
#define T_fn_80035C10_bank_MEMBERS \
    u8 p0[0x4]; \
    void **f4; \
    u8 p8[0x4]; \
    void **fC; \
    u8 p10[0x4]; \
    void **f14;
struct T_fn_80035C10_bank { T_fn_80035C10_bank_MEMBERS };
#define T_fn_80035C10_data_MEMBERS \
    u32 f0; \
    u8 p4[0xC]; \
    u32 f10;
struct T_fn_80035C10_data { T_fn_80035C10_data_MEMBERS };
#define T_80034B20_7_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_80034B20_7 { T_80034B20_7_MEMBERS };

extern "C" {

extern void *lbl_803E5B20[16];

s32 fn_8038155C(void *, void *, f64);

    M2C_UNK fn_8039E5C8(f32 *, void *, f32 *);

s32 fn_8000D760(s32);

s32 fn_80381544(f32);

typedef struct T_lbl_805709A0 {
    u8 pad0[0x24];
    void * f24;
    void * f28;
} T_lbl_805709A0;
extern T_lbl_805709A0 *lbl_805709A0;

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

static inline s32 abda_swap32s(u32 x) { return ABDA_SWAP32(x); }

typedef void *Ret80022978;
Ret80022978 fn_80022978(void *, void *, s32, s32);

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

static inline int SwapGE_80035C10(u32 b, u32 a) {
    return ABDA_SWAP32(a) >= ABDA_SWAP32(b);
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

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void *);

void * fn_8001FE80(void *arg0, s32 arg1);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022C44(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

f32 fn_80022D94(void *arg0);

f32 fn_80022DB8(void *arg0, u32 arg1);

void fn_800233D8(void);

u8 fn_800233DC(s32 arg0);

void fn_80024060(void *arg0, s32 arg1, s32 arg2);

f32 fn_8035FA74(void *);

M2C_UNK fn_80034B20(Obj803E5B20 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
 void *fn_80022978(void *, void *, s32, s32);

 u32 u;
 f32 v;
 T_Obj803E5B20_2C *p;
 u32 x, y, count;
 fn_80022978(arg0, arg1, arg2, arg3);
 arg0->f4=lbl_803E5B20;
 p=arg0->f2C;
 arg0->f40=0.0f;
 arg0->f54 = (struct T_Obj803E5B20_54 *)0;
 arg0->f6C = (void *)0;
 arg0->f58=-1;
 arg0->f3C = (struct T_Obj803E5B20_3C *)0;
 arg0->f30=0;
 x=p->f4;
 arg0->f38=ABDA_SWAP32(x);
 y=*p->f14;
 arg0->f5C=0.0f;
 count=ABDA_SWAP32(y);
 arg0->f34=count;
 v=p->f10;
 u=__lwbrx(&v,0);
 arg0->f60=1.0f / (f32)*(f32*)&u;
 if(count!=0) return (M2C_UNK)arg0;
 arg0->f0|=0x40000000;
 return (M2C_UNK)arg0;
}

void *fn_80034C00(Obj803E5B20 *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_80035AAC(s32 *);
    void fn_8001BB1C(void *);

    if (arg0 != NULL) {
        arg0->f4 = lbl_803E5B20;
        fn_80035AAC((s32 *) arg0);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80034C6C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80034B20(Obj803E5B20 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x74);
    if (ptr != NULL) {
        fn_80034B20((Obj803E5B20 *)ptr, arg0, arg1, arg2);
    }
}

s32 fn_80034CCC(void) {
    return 0x1F4;
}

void fn_80034CD4(Obj803E5B20 *arg0) {
    void fn_80035C10(Obj803E5B20 *, s32);

    if (arg0->f0 & 0x40000000) {
        return;
    }
    arg0->f54 = (struct T_Obj803E5B20_54 *)arg0->f28->f30;
    fn_80035C10(arg0, 1);
}

typedef struct T_fn_80034CF8_arg0 {
    volatile s32 f0;
} T_fn_80034CF8_arg0;
void fn_80034CF8(Obj803E5B20 *arg0, void *arg1, f32 farg0) {
    void fn_8003536C(Obj803E5B20 *);
    void fn_800353C0(Obj803E5B20 *);
    void fn_80035414(Obj803E5B20 *);
    void fn_80035500(Obj803E5B20 *,void*);
    void fn_800356D4(Obj803E5B20 *);
    void fn_8003595C(Obj803E5B20 *);
    void fn_80035C10(Obj803E5B20 *, s32);
    M2C_UNK fn_8036B39C(s32,f32);
    M2C_UNK fn_8036B3BC(s32);
    f32 fn_8039DF18(f32);
    f32 fn_80022D94(void*);

    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f3;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_4;
    u32 temp_r30;
    u32 temp_r29;
    u32 temp_r29_2;
    u32 temp_r30_2;
    u32 temp_r29_3;
    u32 temp_r30_3;
    u32 temp_r29_4;
    u32 temp_r30_4;
    u32 temp_r4;
    u32 temp_r4_2;
    u32 temp_r4_3;
    u32 temp_r4_4;
    u32 temp_r4_5;
    u32 temp_r4_6;
    u32 temp_r5;
    T_Obj803E5B20_2C *temp_r5_2;
    T_Obj803E5B20_2C *temp_r5_3;
    T_Obj803E5B20_2C *temp_r5_4;
    T_Obj803E5B20_2C *temp_r5_5;

    if (!(((T_fn_80034CF8_arg0 *)arg0)->f0 & 0x40000000)) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        arg0->f0 = (s32) ((s32)arg0->f0 | 1);
        temp_r0 = arg0->f28->f2C;
        switch (temp_r0) {
        case 0:
            temp_r5 = arg0->f3C->f14;
            if ((abda_swap32s(temp_r5)) == 0) {
                fn_8003536C(arg0);
            } else {
                fn_800353C0(arg0);
            }
            break;
        case 4:
            fn_80035414(arg0);
            break;
        case 5:
            fn_80035500(arg0,arg1);
            break;
        case 7:
            fn_800356D4(arg0);
            break;
        case 6:
            fn_8003595C(arg0);
            break;
        }
        temp_r3 = (s32)arg0->f0;
        if (!(temp_r3 & 0x40000000)) {
            if (!(temp_r3 & 0x08000000)) {
                temp_f3 = (arg0->f4C * farg0) + arg0->f40;
                arg0->f40 = temp_f3;
                if ((s32) arg0->f50 != 0) {
                    if (!(temp_r3 & 8)) {
                        temp_f2 = arg0->f48;
                        if (temp_f3 >= temp_f2) {
                            temp_f1 = arg0->f64;
                            if (temp_f1 > 0.0f) {
                                arg0->f64 = (f32) (temp_f1 - farg0);
                                arg0->f40 = (f32) (temp_f2 - 1.0f);
                            } else {
                                temp_r5_2 = arg0->f2C;
                                temp_r4 = temp_r5_2->f18;
                                if (((abda_swap32s(temp_r4)) != 0) && (((M2C_UNK (*)(M2C_UNK, s32, s32)) (M2C_UNK (*)(M2C_UNK, s32, s32))arg0->f20->f74) != NULL)) {
                                    temp_r29 = temp_r5_2->f20;
                                    temp_r30 = temp_r5_2->f1C;
                                    fn_80022D94(arg0);
                                    ((M2C_UNK (*)(M2C_UNK, s32, s32))arg0->f20->f74)(3, abda_swap32s(temp_r30), abda_swap32s(temp_r29));
                                }
                                arg0->f40 = (f32) (arg0->f40 - fn_8039DF18(arg0->f48 - arg0->f44));
                                temp_r3_2 = arg0->f50;
                                if (temp_r3_2 > 0) {
                                    arg0->f50 = (s32) (temp_r3_2 - 1);
                                }
                                arg0->f64 = ReadSwapF32(&arg0->f3C->f20);
                            }
                        }
                    } else {
                        temp_f2_2 = arg0->f48;
                        if (temp_f3 <= temp_f2_2) {
                            temp_f1_2 = arg0->f64;
                            if (temp_f1_2 > 0.0f) {
                                arg0->f40 = temp_f2_2;
                                arg0->f64 = (f32) (temp_f1_2 - farg0);
                            } else {
                                temp_r5_3 = arg0->f2C;
                                temp_r4_2 = temp_r5_3->f18;
                                if (((abda_swap32s(temp_r4_2)) != 0) && (((M2C_UNK (*)(M2C_UNK, s32, s32)) (M2C_UNK (*)(M2C_UNK, s32, s32))arg0->f20->f74) != NULL)) {
                                    temp_r30_2 = temp_r5_3->f20;
                                    temp_r29_2 = temp_r5_3->f1C;
                                    fn_80022D94(arg0);
                                    ((M2C_UNK (*)(M2C_UNK, s32, s32))arg0->f20->f74)(3, abda_swap32s(temp_r29_2), abda_swap32s(temp_r30_2));
                                }
                                arg0->f40 = (f32) (arg0->f40 + fn_8039DF18(arg0->f48 - arg0->f44));
                                temp_r3_3 = arg0->f50;
                                if (temp_r3_3 > 0) {
                                    arg0->f50 = (s32) (temp_r3_3 - 1);
                                }
                                arg0->f64 = ReadSwapF32(&arg0->f3C->f20);
                            }
                        }
                    }
                } else if (!(temp_r3 & 8)) {
                    temp_f2_3 = arg0->f48 - 1.0f;
                    if (temp_f3 > temp_f2_3) {
                        temp_f1_3 = arg0->f68;
                        arg0->f40 = temp_f2_3;
                        if (temp_f1_3 > 0.0f) {
                            arg0->f68 = (f32) (temp_f1_3 - farg0);
                        } else {
                            temp_r5_4 = arg0->f2C;
                            temp_r4_3 = temp_r5_4->f0;
                            if ((s32) (abda_swap32s(temp_r4_3)) != 2) {
                                temp_r4_4 = temp_r5_4->f18;
                                if (((abda_swap32s(temp_r4_4)) != 0) && (((M2C_UNK (*)(M2C_UNK, s32, s32)) (M2C_UNK (*)(M2C_UNK, s32, s32))arg0->f20->f74) != NULL)) {
                                    temp_r30_3 = temp_r5_4->f20;
                                    temp_r29_3 = temp_r5_4->f1C;
                                    fn_80022D94(arg0);
                                    ((M2C_UNK (*)(M2C_UNK, s32, s32))arg0->f20->f74)(3, abda_swap32s(temp_r29_3), abda_swap32s(temp_r30_3));
                                }
                                fn_80035C10(arg0, 1);
                            }
                        }
                    }
                } else {
                    temp_f2_4 = arg0->f48;
                    if (temp_f3 < temp_f2_4) {
                        temp_f1_4 = arg0->f68;
                        arg0->f40 = temp_f2_4;
                        if (temp_f1_4 > 0.0f) {
                            arg0->f68 = (f32) (temp_f1_4 - farg0);
                        } else {
                            temp_r5_5 = arg0->f2C;
                            temp_r4_5 = temp_r5_5->f0;
                            if ((s32) (abda_swap32s(temp_r4_5)) != 2) {
                                temp_r4_6 = temp_r5_5->f18;
                                if (((abda_swap32s(temp_r4_6)) != 0) && (((M2C_UNK (*)(M2C_UNK, s32, s32)) (M2C_UNK (*)(M2C_UNK, s32, s32))arg0->f20->f74) != NULL)) {
                                    temp_r30_4 = temp_r5_5->f20;
                                    temp_r29_4 = temp_r5_5->f1C;
                                    fn_80022D94(arg0);
                                    ((M2C_UNK (*)(M2C_UNK, s32, s32))arg0->f20->f74)(3, abda_swap32s(temp_r29_4), abda_swap32s(temp_r30_4));
                                }
                                fn_80035C10(arg0, 1);
                            }
                        }
                    }
                }
            }
            if (((s32) arg0->f28->f20 != 0) && ((s32)arg0->f0 & 2)) {
                fn_8036B39C(arg0->f28->f20,arg0->f5C);
                temp_f1_5 = (arg0->f60 * farg0) + arg0->f5C;
                arg0->f5C = temp_f1_5;
                if (temp_f1_5 > 1.0f) {
                    fn_8036B3BC(arg0->f28->f20);
                    arg0->f0 = (s32) ((s32)arg0->f0 & 0xFFFFFFFD);
                }
            }
        }
    }
}

void fn_80035230(s32 *arg0) {
    M2C_UNK fn_80022D84(void *);
    void fn_80035AAC(s32 *);
    u32 flags;

    flags = *arg0;
    if ((flags & 0x40000000) != 0 || (flags & 0x08000000) != 0) {
        return;
    }
    if (fn_80022D84(arg0) == 0) {
        fn_80035AAC(arg0);
        *arg0 |= 0x08000000;
    }
}

void fn_80035290(Obj803E5B20 *arg0) {
    f32 fn_80022D94(void *);
    u8 fn_800233DC(s32);
    s32 fn_8039E1C8(s32);
    T_Obj803E5B20_28 *obj;
    void *other;
    u32 raw;
    s32 kind;
    s32 off;

    raw = arg0->f2C->f8;
    kind = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    switch (kind) {
    case 0: {
        s32 v;
        obj = arg0->f28;
        off = obj->f56;
        fn_80022D94(arg0);
        v = ((s32 (*)(void))fn_8038155C)();
        arg0->f30 = fn_800233DC(v + off) % arg0->f34;
        break;
    }
    case 1: {
        s32 v;
        other = arg0->f24;
        obj = arg0->f28;
        off = obj->f56;
        v = fn_8038155C(obj, other, ((Obj803E5B20_f24 *)other)->f30);
        arg0->f30 = fn_800233DC(v + off) % arg0->f34;
        break;
    }
    case 2:
        arg0->f30 = fn_8039E1C8((s32)arg0->f34);
        break;
    }
}

void fn_8003536C(Obj803E5B20 *arg0);

void fn_8003536C(Obj803E5B20 *arg0) {
    M2C_UNK fn_8036AEF4(s32, u32);
    M2C_UNK fn_8036AF3C(s32, void *, f32);

    if (((T_Obj803E5B20_28_f20 *)((void *)arg0->f28->f20))->f48 != (u32)arg0->f70) {
        fn_8036AEF4(arg0->f28->f20, (u32)arg0->f70);
    }
    ((M2C_UNK (*)(s32, f32)) fn_8036AF3C)(arg0->f28->f20, arg0->f40);
}

void fn_800353C0(Obj803E5B20 *arg0);

void fn_800353C0(Obj803E5B20 *arg0) {
    M2C_UNK fn_8036AF2C(s32, u32);
    M2C_UNK fn_8036AF68(s32, void *, f32);

    if (((T_Obj803E5B20_28_f20 *)((void *)arg0->f28->f20))->f58 != (u32)arg0->f70) {
        fn_8036AF2C(arg0->f28->f20, (u32)arg0->f70);
    }
    ((M2C_UNK (*)(s32, f32)) fn_8036AF68)(arg0->f28->f20, arg0->f40);
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_80035414(Obj803E5B20 *arg0);

void fn_80035414(Obj803E5B20 *arg0) {
s32 fn_8036FD00(s32);
T_Obj803E5B20_3C *data;
u32 raw;
s32 value;
data = arg0->f3C;
raw = data->f14;
if ((s32)ABDA_SWAP32(raw) >= 0) value = ABDA_SWAP32(raw);
else {
u32 index = data->f0;
T_Obj803E5B20_54 *table = arg0->f54;
void *entry = ((void **)table->f4)[ABDA_SWAP32(index)];
u32 item = ((T_fn_80035414_entry *)entry)->f4;
value = ABDA_SWAP32(item);
}
arg0->f58 = value;
fn_80024060(arg0->f28->f28,(s32)arg0->f70,value);
arg0->f28->f28->f24 = arg0->f40;
if(arg0->f58 >= fn_8036FD00(arg0->f28->f28->f8)) arg0->f0 |= 0x40000000;
}

void fn_80035500(Obj803E5B20 *arg0, void *arg1);

void fn_80035500(Obj803E5B20 *arg0, void *arg1) {
void *fn_8001FE80(void *,s32);
void *fn_8035E494(void *);
M2C_UNK fn_8035E834(s32, f32 *);
M2C_UNK fn_8035E888(s32, void *);
void fn_8035EB68(void *, void *);
void fn_8035EC28(void *, void *);
void fn_8035F110(void *, f32);
void fn_8038C79C(void *, f32, f32, f32);
M2C_UNK fn_8039E5C8(f32 *, void *, f32 *);
extern T_lbl_805709A0 *lbl_805709A0;
void *obj;
u32 raw;
T_Obj803E5B20_54 *table;
u32 id;
void *allocated;
f32 b[4];
f32 a[4];
fn_8035F110(arg0->f70,arg0->f40);
obj=lbl_805709A0->f24;
fn_8038C79C((void *)lbl_805709A0,((Obj804389C0 *)obj)->fC0,((Obj804389C0 *)obj)->fC4,((Obj804389C0 *)obj)->fC8);
if(!obj) {
raw=*(u32 *)arg0->f3C;
table=arg0->f54;
if(ABDA_SWAP32(table->f0)>ABDA_SWAP32(raw)) {
id=*table->f4[ABDA_SWAP32(raw)];
obj=fn_8001FE80(arg0->f8,ABDA_SWAP32(id));
arg0->f6C=obj;
if(!obj) return;
lbl_805709A0->f24=obj;
} else {
allocated=(void *)fn_8000D760(0xF8);
if(allocated) allocated=fn_8035E494(allocated);
arg0->f6C=allocated;
if(!allocated) return;
arg0->f0|=4;
}
obj=arg0->f6C;
lbl_805709A0->f24=obj;
}
if(ABDA_SWAP32(arg0->f3C->f14)&1)
fn_8035EC28(obj,arg0->f70);
else
fn_8035EB68(obj,arg0->f70);
if((s32)ABDA_SWAP32(arg0->f3C->f14)<=1) {
fn_8039E5C8(a,arg1,(f32 *)((u8 *)obj+0xC0));
fn_8039E5C8(b,arg1,(f32 *)((u8 *)obj+0xD0));
fn_8035E834((s32)obj,a);
fn_8035E888((s32)obj,b);
}
}

typedef struct T_fn_800356D4_p {
    u8 pad0[0xC];
    s32 fC[1];
} T_fn_800356D4_p;

typedef struct T_fn_800356D4_f180 {
    u8 pad0[0xC];
    s32 fC[1];
} T_fn_800356D4_f180;

typedef struct T_fn_800356D4_f0 {
    void * f0;
} T_fn_800356D4_f0;
void fn_800356D4(Obj803E5B20 *arg0) {
    s32 fn_8000D760(s32);
    void *fn_8001FE80(void *, s32);
    M2C_UNK fn_80362C34(void *);
    void *fn_803696A4(void *);
    M2C_UNK fn_80369A9C(s32, s32);
    M2C_UNK fn_80369EA0(s32, s32, s32);
    M2C_UNK fn_8036A1C0(s32, f32);
    extern T_lbl_805709A0 *lbl_805709A0;
    void *p;
    void *mgr;
    s32 result;
    s32 idx;
    void *elem;
    u32 raw;
    T_Obj803E5B20_3C *r3p;
    T_Obj803E5B20_54 *r8p;
    s32 allocated;

    fn_8036A1C0((s32)arg0->f70, arg0->f40);
    if (arg0->f58 < 0) {
        if ((s32) SwapU32_80048E44(arg0->f3C->f14) >= 0) {
            arg0->f58 = SwapU32_80048E44(arg0->f3C->f14);
        } else {
            p = ((void *)((S80362C34 *)((void *) lbl_805709A0))->f180);
            for (idx = 0; idx < 8; idx++) {
                if ((((T_fn_800356D4_p *)p)->fC[idx])) {
                    arg0->f58 = idx;
                    break;
                }
            }
        }
    }
    result = (((T_fn_800356D4_f180 *)((S80362C34 *)((void *) lbl_805709A0))->f180)->fC[arg0->f58]);
    if (result == 0) {
        r3p = arg0->f3C;
        r8p = arg0->f54;
        if (SwapU32_80048E44(r8p->f0) > SwapU32_80048E44(r3p->f0)) {
            elem = ((T_fn_800356D4_f0 *)((u8 *) (void *)r8p->f4 + SwapU32_80048E44(r3p->f0) * 4))->f0;
            raw = ((T_fn_800356D4_elem *)elem)->f0;
            result = (s32) fn_8001FE80(arg0->f8, SwapU32_80048E44(raw));
            arg0->f6C = (void *)result;
            if (result == 0) {
                return;
            }
            mgr = (void *) lbl_805709A0;
            idx = arg0->f58;
            fn_80362C34(mgr);
            fn_80369EA0(((S80362C34 *)mgr)->f180, idx, result);
        } else {
            allocated = fn_8000D760(0x98);
            if (allocated) allocated = (s32)fn_803696A4((void*)allocated);
            arg0->f6C = (void *)allocated;
            if (!allocated) return;
            arg0->f0|=4;
        }
        mgr=(void*)lbl_805709A0;
        result=(s32)arg0->f6C;
        idx=arg0->f58;
        fn_80362C34(mgr);
        fn_80369EA0(((S80362C34 *)mgr)->f180,idx,result);
    }
    fn_80369A9C(result, (s32)arg0->f70);
}

void fn_8003595C(Obj803E5B20 *arg0);

void fn_8003595C(Obj803E5B20 *arg0) {
void *fn_8001FE80(void *,s32);
void *fn_8036E988(void *);
void fn_8036F290(void *,void *,u32);
extern T_lbl_805709A0 *lbl_805709A0;
void *obj;
u32 raw;
T_Obj803E5B20_54 *table;
u32 id;
u32 entry;
u32 index;
void *allocated;
((Obj803E5B20_f70 *)arg0->f70)->f44=arg0->f40;
obj=lbl_805709A0->f28;
if(!obj) {
table=arg0->f54;
raw=*(u32 *)arg0->f3C;
if(table->f0>ABDA_SWAP32(raw)) {
id=*table->f4[ABDA_SWAP32(raw)];
obj=fn_8001FE80(arg0->f8,ABDA_SWAP32(id));
arg0->f6C=obj;
if(!obj) return;
lbl_805709A0->f28=obj;
} else {
allocated=(void *)fn_8000D760(0x88);
if(allocated) allocated=fn_8036E988(allocated);
arg0->f6C=allocated;
if(!allocated) return;
arg0->f0|=4;
}
obj=arg0->f6C;
lbl_805709A0->f28=obj;
}
index=*(u32 *)arg0->f3C;
entry=((T_80034B20_7 *)arg0->f54->fC[ABDA_SWAP32(index)])->f4;
fn_8036F290(obj,arg0->f70,ABDA_SWAP32(entry));
}

typedef struct T_fn_80035AAC_index {
    u8 pad0[0xC];
    void * fC;
} T_fn_80035AAC_index;
void fn_80035AAC(Obj803E5B20 *arg0) {
    s32 fn_80362C34(void *);
    s32 fn_80369EA0(s32,s32,s32);
    extern T_lbl_805709A0 *lbl_805709A0;
    void *manager;
    s32 type,index;
    type=arg0->f28->f2C;
    switch (type) {
    default: goto done;
case 5:
        if(lbl_805709A0->f24==arg0->f6C)
            lbl_805709A0->f24=0;
        if(arg0->f0&4) ((Obj803DFE00V *)arg0->f6C)->m803ABC68();
        arg0->f6C=0;
    goto done;
case 7:
        index=arg0->f58;
        if(index>=0) {
            manager=(void *)lbl_805709A0;
            if(((T_fn_80035AAC_index *)(((u8 *)((S80362C34 *)manager)->f180)+index*4))->fC==arg0->f6C) {
                fn_80362C34(manager);
                fn_80369EA0(((S80362C34 *)manager)->f180,index,0);
            }
        }
        if(arg0->f0&4) ((Obj803DFE00V *)arg0->f6C)->m803ABC68();
        arg0->f6C=0;
    goto done;
case 6:
        if(lbl_805709A0->f28==arg0->f6C)
            lbl_805709A0->f28=0;
        if(arg0->f0&4) ((Obj803DFE00V *)arg0->f6C)->m803ABC68();
        arg0->f6C=0;
done:
    arg0->f0&=~4;
    }
}

void fn_80035C10(Obj803E5B20 *arg0, s32 arg1);

typedef struct T_fn_80035C10_x2C {
    u8 pad0[0x14];
    struct T_fn_80035C10_f14 *f14;
} T_fn_80035C10_x2C;

typedef struct T_fn_80035C10_x28 {
    u8 pad0[0x2C];
    s32 f2C;
} T_fn_80035C10_x28;
typedef struct T_fn_80035C10_f14 {
    u8 pad0[0x4];
    void** f4;
} T_fn_80035C10_f14;
typedef struct T_fn_80035C10_x30 {
    u8 pad0[0x4];
    void* f4;
} T_fn_80035C10_x30;
typedef struct T_fn_80035C10_arg0 {
    u32 f0;
    u8 pad4[0x4];
    void* f8;
    u8 padC[0x1C];
    struct T_fn_80035C10_x28 *f28;
    void* f2C;
    u32 f30;
    u32 f34;
    u8 pad38[0x4];
    void* f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    u32 f50;
    void* f54;
    u8 pad58[0xC];
    f32 f64;
    f32 f68;
    u8 pad6C[0x4];
    void* f70;
} T_fn_80035C10_arg0;

typedef struct T_fn_80035C10_bank_2 {
    u32 f0;
    u8 pad4[0x4];
    u32 f8;
    u8 padC[0x4];
    u32 f10;
} T_fn_80035C10_bank_2;

typedef struct T_fn_80035C10_data_2 {
    u32 f0;
    u8 pad4[0x8];
    f32 fC;
    u8 pad10[0x10];
    f32 f20;
    f32 f24;
    u32 f28;
} T_fn_80035C10_data_2;
typedef struct T_fn_80035C10_f2C {
    u32 f0;
} T_fn_80035C10_f2C;

typedef struct T_fn_80035C10_f3C {
    u8 pad0[0x4];
    f32 f4;
    f32 f8;
    u8 padC[0x8];
    u32 f14;
    u32 f18;
    u32 f1C;
} T_fn_80035C10_f3C;

typedef struct T_fn_80035C10_f0 {
    u32 f0;
} T_fn_80035C10_f0;

typedef struct T_fn_80035C10_f0_2 {
    u32 f0;
} T_fn_80035C10_f0_2;

typedef struct T_fn_80035C10_f0_3 {
    u32 f0;
} T_fn_80035C10_f0_3;
void fn_80035C10(Obj803E5B20 *arg0, s32 arg1) {
    void fn_80035290(Obj803E5B20 *);
    void fn_8003649C(Obj803E5B20 *);
    void *fn_8001FE80(void *, s32);
    f32 fn_8035FA74(void *); f32 fn_8036F7A4(void *); f32 fn_8036FD98(void *);
    f32 fn_8035F120(void *); f32 fn_8036F618(void *);
    f32 fn_8039DF18(f32); f32 fn_80022DB8(void *,u32);
    f64 fn_80224580(f32,f32); f64 fn_802240F0(f64);

    f32 length, end, advance;
    f32 start;
    s32 cycles;
    void *bank, *data;
    u32 v;
    if (arg1) {
        switch ((s32)SwapU32_80048E44(((T_fn_80035C10_f2C *)((T_fn_80035C10_arg0 *)arg0)->f2C)->f0)) {
        case 0:
            if (((volatile Obj803E5B20 *)arg0)->f0&1) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
                if (((T_fn_80035C10_arg0 *)arg0)->f30==((T_fn_80035C10_arg0 *)arg0)->f34-1) {
                    if (arg0->f38==0) { ((T_fn_80035C10_arg0 *)arg0)->f0|=0x08000000; return; }
                    if (arg0->f38>0) --arg0->f38;
                    ((T_fn_80035C10_arg0 *)arg0)->f30=0;
                } else ++((T_fn_80035C10_arg0 *)arg0)->f30;
            }
            break;
        case 2: if (!(((T_fn_80035C10_arg0 *)arg0)->f0&1)) fn_80035290(arg0); break;
        case 1: fn_80035290(arg0); break;
        }
    }
    ((T_fn_80035C10_arg0 *)arg0)->f3C=((T_fn_80035C10_x30 *)((T_fn_80035C10_x2C *)((T_fn_80035C10_arg0 *)arg0)->f2C)->f14->f4[((T_fn_80035C10_arg0 *)arg0)->f30])->f4;
    ((T_fn_80035C10_arg0 *)arg0)->f4C=SwapF32p_8004747C(&((T_fn_80035C10_f3C *)((T_fn_80035C10_arg0 *)arg0)->f3C)->f4);
    if(((T_fn_80035C10_arg0 *)arg0)->f4C>=0.0f) ((T_fn_80035C10_arg0 *)arg0)->f0&=~8; else ((T_fn_80035C10_arg0 *)arg0)->f0|=8;
    switch(((T_fn_80035C10_arg0 *)arg0)->f28->f2C) {
    case 0:
        if(ABDA_SWAP32(((T_fn_80035C10_f3C *)((T_fn_80035C10_arg0 *)arg0)->f3C)->f14)==0) {
        data=((T_fn_80035C10_arg0 *)arg0)->f3C;bank=((T_fn_80035C10_arg0 *)arg0)->f54;
        if(SwapGE_80035C10(((T_fn_80035C10_bank_2 *)bank)->f8, ((T_fn_80035C10_data *)data)->f0)) { ((T_fn_80035C10_arg0 *)arg0)->f0|=0x40000000;return; }
        ((T_fn_80035C10_arg0 *)arg0)->f70=fn_8001FE80(((T_fn_80035C10_arg0 *)arg0)->f8,SwapU32_80048E44(((T_fn_80035C10_f0 *)((T_fn_80035C10_bank *)bank)->fC[SwapU32_80048E44(((T_fn_80035C10_data_2 *)data)->f0)])->f0));
        length=fn_8035FA74(((T_fn_80035C10_arg0 *)arg0)->f70);
            fn_8003649C(arg0);
        } else {
        data=((T_fn_80035C10_arg0 *)arg0)->f3C;bank=((T_fn_80035C10_arg0 *)arg0)->f54;
        if(SwapGE_80035C10(((T_fn_80035C10_bank_2 *)bank)->f10, ((T_fn_80035C10_data *)data)->f0)) { ((T_fn_80035C10_arg0 *)arg0)->f0|=0x40000000;return; }
        ((T_fn_80035C10_arg0 *)arg0)->f70=fn_8001FE80(((T_fn_80035C10_arg0 *)arg0)->f8,SwapU32_80048E44(((T_fn_80035C10_f0_2 *)((T_fn_80035C10_bank *)bank)->f14[SwapU32_80048E44(((T_fn_80035C10_data_2 *)data)->f0)])->f0));
        length=fn_8036F7A4(((T_fn_80035C10_arg0 *)arg0)->f70);
        }
        break;
    case 4:
        data=((T_fn_80035C10_arg0 *)arg0)->f3C;bank=((T_fn_80035C10_arg0 *)arg0)->f54;
        if(SwapGE_80035C10(((T_fn_80035C10_bank_2 *)bank)->f0, ((T_fn_80035C10_data *)data)->f0)) { ((T_fn_80035C10_arg0 *)arg0)->f0|=0x40000000;return; }
        ((T_fn_80035C10_arg0 *)arg0)->f70=fn_8001FE80(((T_fn_80035C10_arg0 *)arg0)->f8,SwapU32_80048E44(((T_fn_80035C10_f0_3 *)((T_fn_80035C10_bank *)bank)->f4[SwapU32_80048E44(((T_fn_80035C10_data_2 *)data)->f0)])->f0));
        length=fn_8036FD98(((T_fn_80035C10_arg0 *)arg0)->f70);
        break;
    case 5:
        data=((T_fn_80035C10_arg0 *)arg0)->f3C;bank=((T_fn_80035C10_arg0 *)arg0)->f54;
        if(SwapGE_80035C10(((T_fn_80035C10_bank_2 *)bank)->f8, ((T_fn_80035C10_data *)data)->f0)) { ((T_fn_80035C10_arg0 *)arg0)->f0|=0x40000000;return; }
        ((T_fn_80035C10_arg0 *)arg0)->f70=fn_8001FE80(((T_fn_80035C10_arg0 *)arg0)->f8,SwapU32_80048E44(((T_fn_80035C10_f0 *)((T_fn_80035C10_bank *)bank)->fC[SwapU32_80048E44(((T_fn_80035C10_data_2 *)data)->f0)])->f0));
        length=fn_8035F120(((T_fn_80035C10_arg0 *)arg0)->f70);
        break;
    case 7:
        data=((T_fn_80035C10_arg0 *)arg0)->f3C;bank=((T_fn_80035C10_arg0 *)arg0)->f54;
        if(SwapGE_80035C10(((T_fn_80035C10_bank_2 *)bank)->f8, ((T_fn_80035C10_data *)data)->f0)) { ((T_fn_80035C10_arg0 *)arg0)->f0|=0x40000000;return; }
        ((T_fn_80035C10_arg0 *)arg0)->f70=fn_8001FE80(((T_fn_80035C10_arg0 *)arg0)->f8,SwapU32_80048E44(((T_fn_80035C10_f0 *)((T_fn_80035C10_bank *)bank)->fC[SwapU32_80048E44(((T_fn_80035C10_data_2 *)data)->f0)])->f0));
        length=fn_8035F120(((T_fn_80035C10_arg0 *)arg0)->f70);
        break;
    case 6:
        data=((T_fn_80035C10_arg0 *)arg0)->f3C;bank=((T_fn_80035C10_arg0 *)arg0)->f54;
        if(SwapGE_80035C10(((T_fn_80035C10_bank_2 *)bank)->f8, ((T_fn_80035C10_data *)data)->f0)) { ((T_fn_80035C10_arg0 *)arg0)->f0|=0x40000000;return; }
        ((T_fn_80035C10_arg0 *)arg0)->f70=fn_8001FE80(((T_fn_80035C10_arg0 *)arg0)->f8,SwapU32_80048E44(((T_fn_80035C10_f0 *)((T_fn_80035C10_bank *)bank)->fC[SwapU32_80048E44(((T_fn_80035C10_data_2 *)data)->f0)])->f0));
        length=fn_8036F618(((T_fn_80035C10_arg0 *)arg0)->f70);
        break;
    default: ((T_fn_80035C10_arg0 *)arg0)->f0|=0x40000000;return;
    }
    if (!(((T_fn_80035C10_arg0 *)arg0)->f0&8)) {
        ((T_fn_80035C10_arg0 *)arg0)->f40=SwapF32p_8004747C(&((T_fn_80035C10_f3C *)((T_fn_80035C10_arg0 *)arg0)->f3C)->f8);
        if(((T_fn_80035C10_arg0 *)arg0)->f40<0.0f) ((T_fn_80035C10_arg0 *)arg0)->f40=0.0f;
        data=((T_fn_80035C10_arg0 *)arg0)->f3C;
        if(SwapU32_80048E44(((T_fn_80035C10_data_2 *)data)->f28)) start=0.0f;else start=((T_fn_80035C10_arg0 *)arg0)->f40;
        end=SwapF32p_8004747C(&((T_fn_80035C10_data_2 *)data)->fC);
        ((T_fn_80035C10_arg0 *)arg0)->f48=end;
        if(end<0.0f) { ((T_fn_80035C10_arg0 *)arg0)->f48=length;end=length-1.0f; }
        else end=((T_fn_80035C10_arg0 *)arg0)->f48;
    } else {
        ((T_fn_80035C10_arg0 *)arg0)->f40=SwapF32p_8004747C(&((T_fn_80035C10_f3C *)((T_fn_80035C10_arg0 *)arg0)->f3C)->f8);
        if(((T_fn_80035C10_arg0 *)arg0)->f40<0.0f) ((T_fn_80035C10_arg0 *)arg0)->f40=length-1.0f;
        data=((T_fn_80035C10_arg0 *)arg0)->f3C;
        if(SwapU32_80048E44(((T_fn_80035C10_data_2 *)data)->f28)) start=length-1.0f;else start=((T_fn_80035C10_arg0 *)arg0)->f40;
        ((T_fn_80035C10_arg0 *)arg0)->f48=SwapF32p_8004747C(&((T_fn_80035C10_data_2 *)data)->fC);
        if(((T_fn_80035C10_arg0 *)arg0)->f48<0.0f) ((T_fn_80035C10_arg0 *)arg0)->f48=0.0f;
        end=((T_fn_80035C10_arg0 *)arg0)->f48;
    }
    data=((T_fn_80035C10_arg0 *)arg0)->f3C;
    v=((T_fn_80035C10_data *)data)->f10;
    ((T_fn_80035C10_arg0 *)arg0)->f50=SwapU32_80048E44(v);
    ((T_fn_80035C10_arg0 *)arg0)->f44=start;
    ((T_fn_80035C10_arg0 *)arg0)->f64=SwapF32p_8004747C(&((T_fn_80035C10_data_2 *)data)->f20);
    ((T_fn_80035C10_arg0 *)arg0)->f68=SwapF32p_8004747C(&((T_fn_80035C10_data_2 *)data)->f24);
    length=fn_8039DF18(((T_fn_80035C10_arg0 *)arg0)->f48-((T_fn_80035C10_arg0 *)arg0)->f44);
    advance=0.0f;
    if(SwapU32_80048E44(((T_fn_80035C10_f3C *)((T_fn_80035C10_arg0 *)arg0)->f3C)->f18)) {
        advance=((T_fn_80035C10_arg0 *)arg0)->f4C*fn_80022DB8(arg0,SwapU32_80048E44(((T_fn_80035C10_f3C *)((T_fn_80035C10_arg0 *)arg0)->f3C)->f18));
        ((T_fn_80035C10_arg0 *)arg0)->f40+=(f32)fn_80224580(advance,length);
    }
    if(SwapU32_80048E44(((T_fn_80035C10_f3C *)((T_fn_80035C10_arg0 *)arg0)->f3C)->f1C)) {
#define CYC fn_80381544(advance/length<0.0f ? -(f32)fn_802240F0(-(advance/length)) : (f32)fn_802240F0(advance/length))
        if(CYC>=0) cycles=CYC;else cycles=-CYC;
        if(cycles>arg0->f50) { ((T_fn_80035C10_arg0 *)arg0)->f50=0;((T_fn_80035C10_arg0 *)arg0)->f40=end; }
        else ((T_fn_80035C10_arg0 *)arg0)->f50-=cycles;
#undef CYC
    }
}

void fn_8003649C(Obj803E5B20 *arg0);

void fn_8003649C(Obj803E5B20 *arg0) {
    M2C_UNK fn_8036B3BC(s32);

    u32 raw;
    u32 swapped;

    if (arg0->f0 & 2) {
        fn_8036B3BC(arg0->f28->f20);
        arg0->f0 &= ~2;
    }
    raw = arg0->f2C->fC;
    swapped = ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    if (swapped != 0) {
        if (((volatile Obj803E5B20 *)arg0)->f0 & 1) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
            arg0->f5C = 0.0f;
            arg0->f0 |= 2;
        }
    }
}

void fn_80036528(Obj803E5B20 *arg0, s32 arg1, s32 arg2) {
    void fn_80035C10(Obj803E5B20 *, s32);

    switch (arg1) {
    case 0:
        arg0->f30 = arg2;
        fn_80035C10(arg0, 0);
        break;
    case 1:
        arg0->f40 = *(f32 *) &arg2;
        break;
    case 2:
        arg0->f4C = *(f32 *) &arg2;
        break;
    }
}

f32 fn_8003FB24(const f32 *arg0);

typedef struct T_m_DEF_arg0 {
    u8 pad0[0x2C];
    void * f2C;
} T_m_DEF_arg0;
#define DEF(o) ((u8 *) ((T_m_DEF_arg0 *)arg0)->f2C + (o))

#define F(o) fn_8003FB24((const f32 *) DEF(o))

#undef DEF

#undef F

s32 fn_8039E1C8(s32 n);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5AA0-0x803E5B60 */

void *lbl_803E5B20[16] = {
    0, 0, &fn_80034C00, &fn_80034CD4,
    &fn_80034CF8, &fn_80022C44, &fn_80035230, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80036528, &fn_800233D8, &fn_80021C54
};

} /* extern "C" */
