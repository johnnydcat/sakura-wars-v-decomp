/* Functions from 0x80168DAC to 0x8016C240, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8016A040.h"
/* structs of this unit (struct conversion, hgen) */
/* T801692F4_obj: object behind fn_801692F4:obj (inferred from its accesses, s51) */
#define T801692F4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct T801692F4_obj { T801692F4_obj_MEMBERS } T801692F4_obj;
/* T80169C08_obj: object behind fn_80169C08:obj (inferred from its accesses, s51) */
#define T80169C08_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct T80169C08_obj { T80169C08_obj_MEMBERS } T80169C08_obj;
/* T8016A260_arg0: object behind fn_80168F60:arg0, fn_8016A260:address, fn_8016A260:arg0 (inferred from its accesses, s51) */
#define T8016A260_arg0_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    u8 p4C[0x14]; \
    f32 f60; \
    f32 f64; \
    f32 f68; \
    f32 f6C; \
    u8 p70[0xC]; \
    f32 f7C; \
    f32 f80; \
    f32 f84; \
    f32 f88; \
    f32 f8C; \
    f32 f90; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    f32 fA0; \
    f32 fA4; \
    f32 fA8; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4; \
    f32 fB8; \
    u16 fBC; \
    u16 fBE; \
    f32 fC0; \
    f32 fC4; \
    u8 pC8[0xB4]; \
    s32 f17C; \
    s32 f180; \
    s32 f184; \
    s32 f188; \
    s32 f18C; \
    s32 f190; \
    s32 f194; \
    u8 p198[0x14]; \
    s32 f1AC; \
    s32 f1B0; \
    s32 f1B4; \
    f32 f1B8; \
    f32 f1BC; \
    f32 f1C0; \
    f32 f1C4; \
    f32 f1C8; \
    s32 f1CC; \
    f32 f1D0; \
    s32 f1D4; \
    s32 f1D8; \
    s32 f1DC; \
    u8 p1E0[0x34]; \
    s32 f214; \
    s32 f218; \
    f32 f21C; \
    u8 p220[0x30]; \
    u16 f250; \
    u16 f252; \
    u16 f254; \
    u8 p256[0x52E]; \
    s32 f784; \
    s32 f788; \
    s32 f78C; \
    s32 f790; \
    f32 f794; \
    f32 f798; \
    f32 f79C; \
    f32 f7A0; \
    f32 f7A4; \
    f32 f7A8; \
    f32 f7AC; \
    f32 f7B0; \
    f32 f7B4; \
    u8 p7B8[0x1B0]; \
    f32 f968; \
    f32 f96C; \
    f32 f970; \
    f32 f974; \
    f32 f978; \
    f32 f97C; \
    f32 f980; \
    f32 f984; \
    f32 f988; \
    f32 f98C; \
    f32 f990; \
    f32 f994; \
    s32 f998; \
    s32 f99C; \
    s32 f9A0; \
    u8 p9A4[0x1D8]; \
    s32 fB7C; \
    s32 fB80; \
    f32 fB84; \
    f32 fB88; \
    s32 fB8C; \
    f32 fB90; \
    f32 fB94; \
    s32 fB98;
typedef struct T8016A260_arg0 { T8016A260_arg0_MEMBERS } T8016A260_arg0;
/* T8016A260_released: object behind fn_8016A260:released (inferred from its accesses, s51) */
#define T8016A260_released_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct T8016A260_released { T8016A260_released_MEMBERS } T8016A260_released;
/* T8016A260_temp_r5_2: object behind fn_8016A260:temp_r5_2 (inferred from its accesses, s51) */
#define T8016A260_temp_r5_2_MEMBERS \
    u8 p0[0x14]; \
    f32 f14; \
    u8 p18[0xC0]; \
    f32 fD8; \
    f32 fDC; \
    f32 fE0;
typedef struct T8016A260_temp_r5_2 { T8016A260_temp_r5_2_MEMBERS } T8016A260_temp_r5_2;
/* T8016A260_temp_r5_3: object behind fn_8016A260:temp_r5_3 (inferred from its accesses, s51) */
#define T8016A260_temp_r5_3_MEMBERS \
    u8 p0[0x14]; \
    f32 f14; \
    u8 p18[0xC0]; \
    f32 fD8; \
    f32 fDC; \
    f32 fE0;
typedef struct T8016A260_temp_r5_3 { T8016A260_temp_r5_3_MEMBERS } T8016A260_temp_r5_3;
/* S801699D8: first parameter of fn_801699D8 */
#define S801699D8_MEMBERS \
    u8 p0[0x260]; \
    s32 f260; \
    u8 p264[0x348]; \
    s32 f5AC;
typedef struct S801699D8 { S801699D8_MEMBERS } S801699D8;
/* S80169C08: first parameter of fn_80169C08 */
#define S80169C08_MEMBERS \
    u8 p0[0x784]; \
    u32 f784; \
    s32 f788; \
    s32 f78C; \
    u32 f790;
typedef struct S80169C08 { S80169C08_MEMBERS } S80169C08;
/* S80169F08: first parameter of fn_80169F08 */
#define S80169F08_MEMBERS \
    u8 p0[0x584]; \
    s32 f584; \
    s32 f588; \
    s32 f58C; \
    s32 f590; \
    s32 f594; \
    s32 f598; \
    s32 f59C; \
    s32 f5A0;
typedef struct S80169F08 { S80169F08_MEMBERS } S80169F08;
/* Obj80403580: vtable lbl_80403580 (auto/text_80168DAC.c); ctor/dtor fn_80168EF4 */
#define Obj80403580_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x8]; \
    u32 f1C; \
    void *f20; \
    u8 p24[0x18]; \
    s32 f3C; \
    void *f40; \
    s32 f44; \
    void *f48; \
    u8 p4C[0x1C8]; \
    void *f214; \
    u8 p218[0x964]; \
    u32 fB7C; \
    void *fB80;
typedef struct Obj80403580 { Obj80403580_MEMBERS } Obj80403580;

extern const char lbl_803C0CA8[];
extern s32 lbl_8056FF6C;
extern void *lbl_805709A0;
extern const f32 lbl_805731D0; extern const f32 lbl_805731D4; extern const f32 lbl_805731D8; extern const f32 lbl_805731DC;

typedef union ScriptWord16D1F8 { u64 v; struct { s32 hi, lo; } i; } ScriptWord16D1F8;
typedef struct ScriptPair16D1F8 { s32 hi, lo; } ScriptPair16D1F8;

typedef struct QuatA040 { f32 x,y,z,w; } QuatA040;

static inline QuatA040 conjugateA040(const QuatA040 *q) {
 QuatA040 r; r.x=-q->x; r.y=-q->y; r.z=-q->z; r.w=q->w; return r;
}

static inline void assignA040(QuatA040 *q, const QuatA040 *r) { q->x=r->x; q->y=r->y; q->z=r->z; q->w=r->w; }

    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } ScriptRef;
    typedef struct {
        s32 f0;
        ScriptRef *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } ScriptTmp;

extern void *lbl_8056FF68;

M2C_UNK fn_8000D82C(s32);

M2C_UNK fn_8000ED4C(const char *, ...);

M2C_UNK fn_8000ECA8(const char *, ...);

typedef struct {
    union {
        f32 f;
        s32 i;
    } value;
    void *obj;
    s32 unk8;
    s32 unkC;
    s32 type;
} Variant;

M2C_UNK fn_800A6B68(void *,s32,s32);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);

#pragma cplusplus on

extern "C" s32 fn_801CC084(s32);

extern "C" M2C_UNK fn_8039E28C(void *);
extern "C" M2C_UNK fn_8039E338(void *, void *, void *);

extern "C" M2C_UNK fn_8039E544(void *, void *);

extern "C" void fn_803A11D0(void *, void *, void *);
extern "C" void fn_803A1100(void *, void *);
extern "C" void fn_803A12B0(void *, void *, f32);
extern "C" M2C_UNK fn_803A1240(void *, void *, void *);

#include "Actor801CD6E4.h"
struct Owner80168DAC : Base801CD6E4 {
    u8 pad7AC[0x7B8 - 0x7AC];
    Pair801CD6E4 pairs[54];
    u8 pad968[0xB7C - 0x968];
    s32 unkB7C;
    s32 unkB80;
    Owner80168DAC();
    virtual void v00();
};
/* fn_80168DAC (ldscript.tpl alias) */
Owner80168DAC::Owner80168DAC() {
    M2C_FIELD(this, s32 *, 0x1C) = 0;
    M2C_FIELD(this, s32 *, 0x20) = 0;
    M2C_FIELD(this, s32 *, 0x3C) = 0;
    M2C_FIELD(this, s32 *, 0x40) = 0;
    M2C_FIELD(this, s32 *, 0x218) = 0;
    M2C_FIELD(this, s32 *, 0x214) = 0;
    M2C_FIELD(this, s32 *, 0x44) = 0;
    M2C_FIELD(this, s32 *, 0x48) = 0;
    unkB7C = 0;
    unkB80 = 0;
}

#pragma cplusplus off

void *fn_80168EF4(Obj80403580 *arg0, s32 arg1) {
    M2C_UNK fn_801CD74C(void *, s32);
    M2C_UNK fn_8000D810(void *);
    void fn_8016904C();
    extern void *lbl_80403580[];

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)lbl_80403580);
        fn_8016904C(arg0, ((M2C_UNK *)lbl_80403580));
        fn_801CD74C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_80168F60(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_8016A260();
    M2C_UNK fn_803AD26C(void *);
    M2C_UNK fn_803AD27C(void *, s32);
    s32 fn_803AD31C(void *, s32);
    extern const char lbl_803C0C78[];
    u8 sp10[8];
    u8 sp8[8];

    fn_803AD26C(sp10);
    fn_803AD26C(sp8);
    fn_803AD27C(sp10, arg1);
    if (fn_803AD31C(sp10, arg1) != 0) {
        if (arg2 == 0) {
            if (fn_8016A260(arg0, sp10, NULL) != 0) {
                return 1;
            }
        } else {
            fn_803AD27C(sp8, arg2);
            if (fn_803AD31C(sp8, arg2) != 0 && fn_8016A260(arg0, sp10, sp8) != 0) {
                return 1;
            }
        }
    }
    fn_8000ED4C(((char *)lbl_803C0C78));
    return 0;
}

void fn_8016904C(Obj80403580 *arg0);
void fn_8016904C(Obj80403580 *arg0) {
M2C_UNK fn_8000D82C(s32);
s32 off2;
void *q;
u32 j;
void *p;
u32 i;
s32 off;
if(arg0->f40) { fn_8000D82C((s32)arg0->f40); arg0->f40=NULL; }
if(arg0->f214) { fn_8000D82C((s32)arg0->f214); arg0->f214=NULL; }
if(arg0->f48) { fn_8000D82C((s32)arg0->f48); arg0->f48=NULL; }
for(i=0,off=0;i<arg0->f1C;off+=0x17C,i++) {
p=(u8*)arg0->f20+off;
if(M2C_FIELD(p,void**,260)) { fn_8000D82C((s32)M2C_FIELD(p,void**,260)); M2C_FIELD(p,void**,260)=NULL; }
}
if(arg0->f20) { fn_8000D82C((s32)arg0->f20); arg0->f20=NULL; }
for(j=0,off2=0;j<arg0->fB7C;off2+=0x10,j++) {
q=(u8*)arg0->fB80+off2;
if(M2C_FIELD(q,void**,8)) { fn_8000D82C((s32)M2C_FIELD(q,void**,8)); M2C_FIELD(q,void**,8)=NULL; }
}
if(arg0->fB80) { fn_8000D82C((s32)arg0->fB80); arg0->fB80=NULL; }
arg0->f1C=0;
arg0->f3C=0;
arg0->f44=0;
}

s32 fn_80169180(s32 arg0, s32 arg1) {
    s32 fn_801A21C8(s32);
    s32 temp_r3;
    s32 var_r0;

    temp_r3 = fn_801A21C8(arg1);
    if (temp_r3 < 0) {
        var_r0 = 0;
    } else {
        var_r0 = 0x15;
        if (temp_r3 <= 0x14) {
            var_r0 = temp_r3 + 1;
        }
    }
    return arg0 + (var_r0 * 0x10) + 0x258;
}

void *fn_801691DC(s32 arg0, s32 arg1) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    s32 fn_801A21D0(s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    s32 temp;
    s32 value;
    s32 result;
    void *obj;
    s32 count;

    temp = fn_801A21D0(arg1);
    fn_800A6B68(&v, 1, 0x10);
    if (v.type == 0) value = v.value.i;
    else if (v.type == 1) value = (s32) v.value.f;
    else value = 0;
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) fn_8037D0E8(obj, 0);
        }
    }
    if (arg1 == value) result = 0x16;
    else if (temp < 0) result = 0;
    else if (temp < 0xC8) result = temp / 10 + 1;
    else result = 0x15;
    return (void *) (arg0 + result * 0x14 + 0x3B8);
}

void *fn_801692F4(s32 arg0) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    Variant v2;
    s32 value;
    T801692F4_obj *obj;
    s32 count;

    fn_800A6B68(&v, 1, 0x11);
    if (v.type == 0) value = v.value.i;
    else if (v.type == 1) value = (s32) v.value.f;
    else value = 0;
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) fn_8037D0E8(obj, 0);
        }
    }
    if (value < 9) {
        fn_800A6B68(&v2, 1, 0x11);
        if (v2.type == 0) value = v2.value.i;
        else if (v2.type == 1) value = (s32) v2.value.f;
        else value = 0;
        if (&v2.obj != NULL) {
            obj = v2.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) fn_8037D0E8(obj, 0);
            }
        }
    } else {
        value = 9;
    }
    return (void *)(arg0 + value * 0x30 + 0x5A4);
}

s32 fn_80169420(s32 arg0, s32 arg1) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void *fn_801692F4();
    s32 fn_801CC084(s32);
    Variant v;
    void *obj;
    s32 result;
    s32 count;

    fn_800A6B68(&v, 1, 8);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    if (result == 0) {
        return 0;
    }
    if (arg1 == 1) {
        return M2C_FIELD(fn_801692F4(arg0), s32 *, 0);
    }
    if (fn_801CC084(arg1) == 0) {
        return M2C_FIELD(fn_80169180(arg0, arg1), s32 *, 0);
    }
    return 0;
}

s32 fn_8016951C(s32 arg0, s32 arg1) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_80169180(s32, s32);
    void *fn_801692F4();
    s32 fn_801CC084(s32);
    Variant v;
    void *obj;
    s32 result;
    s32 count;

    fn_800A6B68(&v, 1, 8);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    if (result == 0) {
        return 0;
    }
    if (arg1 == 1) {
        return M2C_FIELD(fn_801692F4(arg0), s32 *, 4);
    }
    if (fn_801CC084(arg1) == 0) {
        return M2C_FIELD(fn_80169180(arg0, arg1), s32 *, 4);
    }
    return 0;
}

s32 fn_80169618(s32 arg0, s32 arg1) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void *fn_801691DC(s32, s32);
    void *fn_801692F4();
    s32 fn_801CC084(s32);
    Variant v;
    void *obj;
    s32 result;
    s32 count;

    fn_800A6B68(&v, 1, 8);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    if (result == 0) {
        return 0;
    }
    if (arg1 == 1) {
        return M2C_FIELD(fn_801692F4(arg0), s32 *, 0x14);
    }
    if (fn_801CC084(arg1) == 0) {
        return M2C_FIELD(fn_801691DC(arg0, arg1), s32 *, 8);
    }
    return 0;
}

s32 fn_80169714(s32 arg0, s32 arg1) {
    void *fn_801692F4();
    s32 fn_801CC084(s32);
    if (arg1 == 1) {
        return M2C_FIELD(fn_801692F4(), s16 *, 0x2C);
    }
    if (fn_801CC084(arg1) == 0) {
        return M2C_FIELD(fn_80169180(arg0, arg1), s16 *, 0xC);
    }
    return 1;
}

s32 fn_80169784(s32 arg0, s32 arg1) {
    M2C_UNK fn_80169180(s32, s32);
    void *fn_801692F4();
    s32 fn_801CC084(s32);
    if (arg1 == 1) {
        return M2C_FIELD(fn_801692F4(), s32 *, 0x8);
    }
    if (fn_801CC084(arg1) == 0) {
        return M2C_FIELD(fn_80169180(arg0, arg1), s32 *, 0x8);
    }
    return 0;
}

s32 fn_801697F4(s32 arg0, s32 arg1) {
    void *fn_801691DC(s32, s32);
    void *fn_801692F4();
    s32 fn_801CC084(s32);
    if (arg1 == 1) {
        return M2C_FIELD(fn_801692F4(), s32 *, 0xC);
    }
    if (fn_801CC084(arg1) == 0) {
        return M2C_FIELD(fn_801691DC(arg0, arg1), s32 *, 0x0);
    }
    return 0;
}

s32 fn_80169864(s32 arg0, s32 arg1) {
    void *fn_801691DC(s32, s32);
    void *fn_801692F4();
    s32 fn_801CC084(s32);
    if (arg1 == 1) {
        return M2C_FIELD(fn_801692F4(), s32 *, 0x10);
    }
    if (fn_801CC084(arg1) == 0) {
        return M2C_FIELD(fn_801691DC(arg0, arg1), s32 *, 4);
    }
    return 0;
}

s32 fn_801698D4(s32 arg0, s32 arg1) {
    void *fn_801691DC(s32, s32);
    void *fn_801692F4();
    s32 fn_801CC084(s32);
    if (arg1 == 1) {
        return M2C_FIELD(fn_801692F4(), s32 *, 0x18);
    }
    if (fn_801CC084(arg1) == 0) {
        return M2C_FIELD(fn_801691DC(arg0, arg1), s32 *, 0xC);
    }
    return 0;
}

s32 fn_80169944(s32 arg0, s32 arg1) {
    void *fn_801691DC(s32, s32);
    void *fn_801692F4();
    s32 fn_801CC084(s32);
    if (arg1 == 1) {
        return M2C_FIELD(fn_801692F4(), s32 *, 0x1C);
    }
    if (fn_801CC084(arg1) == 0) {
        return M2C_FIELD(fn_801691DC(arg0, arg1), s32 *, 0x10);
    }
    return 0;
}

s32 fn_801699B4(void) {
    void *fn_801692F4();
    return M2C_FIELD(fn_801692F4(), s32 *, 0x20);
}

s32 fn_801699D8(S801699D8 *arg0, s32 arg1) {
    s32 fn_801CC084(s32);
    if (arg1 == 1) {
        return arg0->f5AC;
    }
    if (fn_801CC084(arg1) == 0) {
        return arg0->f260;
    }
    return 0;
}

s32 fn_80169A2C(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_801A21CC(s32);
    s32 fn_801A23B4(s32, s32);
    s32 fn_801CC084(s32);
    Variant v;
    void *obj;
    s32 value;
    s32 count;
    s32 lvl;

    if (arg1 == arg2) {
        return 0;
    }
    lvl = 0;
    if (arg1 == 1 || arg2 == 1) {
        if (arg1 == 1) {
            arg1 = arg2;
        }
        value = fn_801A21CC(arg1);
        for (lvl = 0; lvl < 5; lvl++) {
            if (value < M2C_FIELD(arg0, s32 *, 0xCC + lvl * 0x24)) break;
        }
    } else if (fn_801CC084(arg1) == 0 && fn_801CC084(arg2) == 0) {
        fn_800A6B68(&v, 1, fn_801A23B4(arg1, arg2));
        if (v.type == 0) {
            value = v.value.i;
        } else if (v.type == 1) {
            value = (s32) v.value.f;
        } else {
            value = 0;
        }
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        for (lvl = 0; lvl < 5; lvl++) {
            if (value < M2C_FIELD(arg0, s32 *, 0xC8 + lvl * 0x24)) break;
        }
    }
    return lvl == 0 ? 0 : lvl - 1;
}

s32 fn_80169C08(S80169C08 *arg0) {
M2C_UNK fn_800A6B68(void *,s32,s32);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
s32 fn_801A21CC(s32);
Variant v,v2,v3,v4;
T80169C08_obj *obj;
struct { s32 n; } first;
struct {s32 n;} second;
struct {s32 n;} result;
struct {s32 n;} final;
s32 i,j,k,m;
fn_800A6B68(&v,1,7);
if(v.type==0) first.n=v.value.i;
else if(v.type==1) first.n=(s32)v.value.f;
else first.n=0;
if(&v.obj!=NULL) { obj=v.obj; if(obj) {if(--obj->f8==0) fn_8037D0E8(obj,0);} }
if(first.n==0) return 0;
fn_800A6B68(&v2,1,3);
if(v2.type==0) second.n=v2.value.i;
else if(v2.type==1) second.n=(s32)v2.value.f;
else second.n=0;
if(&v2.obj!=NULL) { obj=v2.obj; if(obj) {if(--obj->f8==0) fn_8037D0E8(obj,0);} }
if((u32)(second.n/100) < arg0->f784) return 0;
for(i=2;i<7;i++) {
if(fn_801A21CC(i) < arg0->f788) return 0;
}
for(j=7,i=0x70;j<=9;j++,i+=16) {
fn_800A6B68(&v3,1,i);
if(v3.type==0) result.n=v3.value.i;
else if(v3.type==1) result.n=(s32)v3.value.f;
else result.n=0;
if(&v3.obj!=NULL) { obj=v3.obj; if(obj) {if(--obj->f8==0) fn_8037D0E8(obj,0);} }
if(result.n < arg0->f78C) return 0;
}
for(k=2;k<6;k++) {
for(j=k+1;j<7;j++) {
if((u32)fn_80169A2C(arg0,k,j) < arg0->f790) return 0;
}
}
for(m=2;m<7;m++) {
fn_800A6B68(&v4,1,0x15);
if(v4.type==0) final.n=v4.value.i;
else if(v4.type==1) final.n=(s32)v4.value.f;
else final.n=0;
if(&v4.obj!=NULL) { obj=v4.obj; if(obj) {if(--obj->f8==0) fn_8037D0E8(obj,0);} }
if(!(final.n & (1<<m))) return 0;
}
return 1;
}

s32 fn_80169F08(S80169F08 *arg0) {
    s32 fn_80169C08();
    s32 fn_801A21CC(s32);
    s32 sum;
    s32 i;
    s32 rank;

    if (fn_80169C08() != 0) {
        return 9;
    }
    sum = 0;
    for (i = 2; i < 7; i++) {
        sum += fn_801A21CC(i);
    }
    rank = 0;
    if (sum >= arg0->f584) {
        rank = 1;
        if (sum >= arg0->f588) {
            rank = 2;
            if (sum >= arg0->f58C) {
                rank = 3;
                if (sum >= arg0->f590) {
                    rank = 4;
                    if (sum >= arg0->f594) {
                        rank = 5;
                        if (sum >= arg0->f598) {
                            rank = 6;
                            if (sum >= arg0->f59C) {
                                rank = 7;
                                if (sum >= arg0->f5A0) {
                                    rank = 8;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return rank;
}

s32 fn_80169FF8(void) {
    void *fn_801692F4();
    return M2C_FIELD(fn_801692F4(), s32 *, 0x24);
}

s32 fn_8016A01C(void) {
    void *fn_801692F4();
    return M2C_FIELD(fn_801692F4(), s32 *, 0x28);
}

M2C_UNK fn_8016A040(const s32 *arg0, s32 *arg1, s32 arg2) {
 void fn_803787CC(void*,void*,void*);
 M2C_UNK fn_803A1240();
 void fn_803A1018(void*,void*,void*);
 void fn_803A1100(void*,void*);
 s32 fn_8039E0C4(f32,f32);
 extern const u8 lbl_803C4928[];
 QuatA040 a,b,c,d,e,f,g,h,t;
 s32 angle;
 if(*arg0!=0) {
 fn_803787CC(&a,(void*)arg2,(u8*)arg0+0x70);
 fn_803A1240(&t,(void*)arg2,&a);c=t;
 fn_803A1018(&d,(u8*)arg0+0x80,&c);
 fn_803A1018(&b,&d,(u8*)arg0+0x80);
 g=conjugateA040(&b);assignA040(&b,&g);
 fn_803A1100(&b,&b);
 if(*arg0==1) {
 fn_803A1018(&e,&b,(void*)lbl_803C4928);
 angle=fn_8039E0C4(e.x,e.z);arg1[0]=0;arg1[1]=angle;arg1[2]=0;
 } else if(*arg0==2) {
 f=*(QuatA040*)((u8*)arg0+0x80);
 if(((S8016A040 *)arg0)->f100) { h=conjugateA040(&f);assignA040(&f,&h); }
 angle=fn_8039E0C4(f.x,f.z);arg1[0]=0;arg1[1]=angle;arg1[2]=0;
 }
 }
}
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 fn_8016A260(void *address, void *arg1, void *input2);
s32 fn_8016A260(void *address, void *arg1, void *input2) {
M2C_UNK fn_803AD26C(void *);
u64 fn_803AD5E0(ScriptPair16D1F8 *, s32);
u64 fn_801CD824(void *, ScriptPair16D1F8 *);
s32 fn_803AD4A0(ScriptPair16D1F8 *);
s32 fn_801CD7AC(void *);
s32 fn_801CD8C4(void *, void *, s32);
s32 fn_801CD99C(void *);
f32 fn_801CD9C0(void *);
f32 fn_801CDCD0(void *);
s32 fn_801CDC78(void *);
void fn_801CDA38(void *, void *);
void fn_801CDAA4(void *, void *);
void fn_801CD9E8(void *, void *);
void fn_801CDB94(void *, void *);
void fn_801CDBF4(void *, void *);
s32 fn_8000D7B8(s32);
s32 fn_80381544(f32);
f32 fn_8036EC88(s32);
M2C_UNK fn_8000ECA8(const char *, ...);
M2C_UNK fn_8000ED4C(const char *, ...);
M2C_UNK fn_800A6B68(void *, s32, s32);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
M2C_UNK fn_803A1240(void *, void *, void *);
void fn_803A12B0(void *, void *, f32);
void fn_803A11D0(void *, void *, void *);
M2C_UNK fn_800B3EF0(s32 *, f32, f32, f32);
M2C_UNK fn_8039E28C(void *);
M2C_UNK fn_8039E544(void *, void *);
M2C_UNK fn_8039EA48(void *, void *, s32, s32, s32);
M2C_UNK fn_8039E338(void *, void *, void *);
u32 var_r28_u32;
u8 *temp_r27; void *released;
s32 off1;
u8 *var_r24_u8;
void *arg2;
u32 firstCountN;
u8 *elem1;
s32 var_r29_s32;
s32 var_r28_s32;
u8 *var_r23_u8;
s32 var_r24_s32;
s32 var_r27_s32;
s32 var_r23_s32;
s32 var_r26_2;
s32 var_r26_3;
u32 var_r22;
u8 *temp_r21;
u32 var_r21;
u32 var_r21_2;
u32 var_r21_3;
u8 *temp_r22;
u8 *temp_r22_2;
u8 *temp_r22_3;
u32 var_r26;
ScriptTmp stack354;
ScriptTmp stack340;
f32 stack330[4];
f32 stack320[4];
s32 stack310[3];
QuatA040 stack300;
QuatA040 stack2f0;
s32 stack2e0[4];
QuatA040 stack2d0;
s32 stack2c0[4];
QuatA040 stack2b0;
f32 stack2a0[4];
s32 stack298[2];
ScriptWord16D1F8 temp_ret;
ScriptWord16D1F8 temp_ret_2;
ScriptWord16D1F8 temp_ret_3;
ScriptWord16D1F8 temp_ret_4;
ScriptWord16D1F8 temp_ret_5;
ScriptWord16D1F8 temp_ret_6;
ScriptWord16D1F8 temp_ret_7;
ScriptWord16D1F8 temp_ret_8;
ScriptWord16D1F8 temp_ret_9;
ScriptWord16D1F8 temp_ret_10;
ScriptWord16D1F8 temp_ret_11;
ScriptWord16D1F8 temp_ret_12;
ScriptWord16D1F8 temp_ret_13;
ScriptWord16D1F8 temp_ret_14;
ScriptWord16D1F8 temp_ret_15;
ScriptWord16D1F8 temp_ret_16;
ScriptWord16D1F8 temp_ret_17;
ScriptWord16D1F8 temp_ret_18;
ScriptWord16D1F8 temp_ret_19;
ScriptWord16D1F8 temp_ret_20;
ScriptWord16D1F8 temp_ret_21;
ScriptWord16D1F8 temp_ret_22;
ScriptWord16D1F8 temp_ret_23;
ScriptWord16D1F8 temp_ret_24;
ScriptWord16D1F8 temp_ret_25;
ScriptWord16D1F8 temp_ret_26;
ScriptWord16D1F8 temp_ret_27;
ScriptWord16D1F8 temp_ret_28;
ScriptWord16D1F8 temp_ret_29;
ScriptWord16D1F8 temp_ret_30;
ScriptWord16D1F8 temp_ret_31;
ScriptWord16D1F8 temp_ret_32;
ScriptWord16D1F8 temp_ret_33;
ScriptWord16D1F8 temp_ret_34;
ScriptWord16D1F8 temp_ret_35;
ScriptWord16D1F8 temp_ret_36;
ScriptWord16D1F8 temp_ret_37;
ScriptWord16D1F8 temp_ret_38;
ScriptWord16D1F8 temp_ret_39;
ScriptWord16D1F8 temp_ret_40;
ScriptWord16D1F8 temp_ret_41;
ScriptWord16D1F8 temp_ret_42;
ScriptWord16D1F8 temp_ret_43;
ScriptWord16D1F8 temp_ret_44;
ScriptWord16D1F8 temp_ret_45;
ScriptWord16D1F8 temp_ret_46;
ScriptWord16D1F8 temp_ret_47;
ScriptWord16D1F8 temp_ret_48;
ScriptWord16D1F8 temp_ret_49;
ScriptWord16D1F8 temp_ret_50;
ScriptWord16D1F8 temp_ret_51;
ScriptWord16D1F8 temp_ret_52;
ScriptWord16D1F8 temp_ret_53;
ScriptWord16D1F8 temp_ret_54;
ScriptWord16D1F8 temp_ret_55;
ScriptWord16D1F8 temp_ret_56;
ScriptWord16D1F8 temp_ret_57;
ScriptWord16D1F8 temp_ret_58;
ScriptWord16D1F8 temp_ret_59;
ScriptWord16D1F8 temp_ret_60;
ScriptWord16D1F8 temp_ret_61;
ScriptWord16D1F8 temp_ret_62;
ScriptWord16D1F8 temp_ret_63;
ScriptWord16D1F8 temp_ret_64;
ScriptWord16D1F8 temp_ret_65;
ScriptWord16D1F8 temp_ret_66;
ScriptWord16D1F8 temp_ret_67;
ScriptWord16D1F8 temp_ret_79;
ScriptWord16D1F8 temp_ret_80;
ScriptWord16D1F8 temp_ret_81;
ScriptWord16D1F8 temp_ret_82;
ScriptWord16D1F8 temp_ret_68;
ScriptWord16D1F8 temp_ret_69;
ScriptWord16D1F8 temp_ret_70;
ScriptWord16D1F8 temp_ret_71;
ScriptWord16D1F8 temp_ret_72;
ScriptWord16D1F8 temp_ret_73;
ScriptWord16D1F8 temp_ret_74;
ScriptWord16D1F8 temp_ret_75;
ScriptWord16D1F8 temp_ret_76;
ScriptWord16D1F8 temp_ret_77;
ScriptWord16D1F8 temp_ret_78;
f32 temp_f1_5;
f32 temp_f1_6;
f32 temp_f29;
f32 temp_f2;
f32 temp_f2_2;
f32 temp_f31;
f32 temp_f30;
f32 temp_f29_2;
f32 temp_f3;
f32 temp_f3_2;
f32 temp_f4;
f32 temp_f4_2;
f32 var_f1;
f32 var_f1_2;
f32 var_f1_3;
f32 var_f1_4;
f32 var_f1_5;
f32 var_f1_6;
f32 var_f1_7;
f64 temp_f1;
f64 temp_f1_2;
f64 temp_f1_3;
f32 temp_f1_4;
s32 temp_cr0_eq;
s32 temp_cr0_eq_2;
s32 temp_r0;
s32 temp_r0_2;
s32 temp_r3_101;
s32 temp_r3_5;
s32 temp_r3_68;
s32 temp_r3_69;
s32 temp_r3_71;
s32 temp_r3_73;
s32 temp_r3_75;
s32 temp_r3_78;
s32 temp_r3_7;
s32 temp_r3_80;
s32 temp_r3_83;
s32 temp_r3_85;
s32 temp_r3_88;
s32 temp_r3_90;
s32 temp_r3_93;
s32 temp_r3_94;
s32 temp_r3_97;
s32 temp_r3_98;
s32 temp_r3_99;
u32 previous2;
s32 temp_r4_80;
u8 *flagsBase2;
s32 temp_r4_81;
u32 previous; s32 temp_r5; u8 *flagsBase;
u8 *temp_r26;

u8 *arg0 = (u8 *)address;

u8 *temp_r3_95;
u8 *temp_r3_96;
T8016A260_temp_r5_2 *temp_r5_2;
T8016A260_temp_r5_3 *temp_r5_3;

arg2 = input2;
fn_803AD26C(&stack298[0]);
temp_ret.v = fn_803AD5E0((ScriptPair16D1F8 *)(arg1), 0);

((T8016A260_arg0 *)arg0)->f18 = temp_ret.i.lo;
((T8016A260_arg0 *)arg0)->f14 = temp_ret.i.hi;
temp_ret_2.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

((T8016A260_arg0 *)arg0)->f18 = temp_ret_2.i.lo;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_2.i.hi;
temp_ret_3.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

((T8016A260_arg0 *)arg0)->f14 = temp_ret_3.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_3.i.lo;
((T8016A260_arg0 *)arg0)->f24 = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->f28 = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->f2C = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->f30 = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->f34 = fn_801CD99C(arg0);
((T8016A260_arg0 *)arg0)->f38 = fn_801CD99C(arg0);
temp_ret_4.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

((T8016A260_arg0 *)arg0)->f14 = temp_ret_4.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_4.i.lo;
((T8016A260_arg0 *)arg0)->f21C = fn_801CD9C0(arg0);
stack298[0] = ((T8016A260_arg0 *)arg0)->f14;
stack298[1] = ((T8016A260_arg0 *)arg0)->f18;
temp_r3_5 = fn_803AD4A0((ScriptPair16D1F8 *)(arg0 + 0x14));
((T8016A260_arg0 *)arg0)->f218 = temp_r3_5;
if (temp_r3_5 == 0) {
temp_ret_5.v = fn_801CD824(arg0, (ScriptPair16D1F8 *)(arg0 + 0x14));

((T8016A260_arg0 *)arg0)->f14 = temp_ret_5.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_5.i.lo;
goto block_12;
}
temp_r3_7 = fn_8000D7B8(temp_r3_5 * 0xE4);
((T8016A260_arg0 *)arg0)->f214 = temp_r3_7;
if (temp_r3_7 == 0) goto block_197; /* goto ladder: a switch compiles to a different compare sequence */
{
temp_ret_6.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

firstCountN = 0U;
temp_f29 = lbl_805731D0;
off1 = 0;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_6.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_6.i.lo;
while (firstCountN < (u32) ((T8016A260_arg0 *)arg0)->f218) {
elem1 = (u8 *)(((T8016A260_arg0 *)arg0)->f214 + off1);
temp_ret_7.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

((T8016A260_arg0 *)arg0)->f14 = temp_ret_7.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_7.i.lo;
M2C_FIELD(elem1, f32 *, 0x0) = fn_801CD9C0(arg0);
M2C_FIELD(elem1, s32 *, 0x4) = fn_801CD99C(arg0);
M2C_FIELD(elem1, s32 *, 0x8) = fn_801CD99C(arg0);
fn_801CDA38(arg0, elem1 + 0xC);
M2C_FIELD(elem1, f32 *, 0x1C) = fn_801CD9C0(arg0);
M2C_FIELD(elem1, s32 *, 0x20) = fn_80381544(temp_f29 * fn_801CD9C0(arg0));
var_r24_u8 = elem1;
var_r29_s32 = 0;
do {
fn_801CDA38(arg0, &stack330[0]);
var_r29_s32 += 1;
M2C_FIELD(var_r24_u8, f32 *, 0x24) = stack330[1];
M2C_FIELD(var_r24_u8, f32 *, 0x30) = stack330[2];
var_r24_u8 += 4;
} while (var_r29_s32 < 3);
var_r24_u8 = elem1;
var_r29_s32 = 0;
do {
fn_801CDA38(arg0, &stack320[0]);
var_r29_s32 += 1;
M2C_FIELD(var_r24_u8, f32 *, 0x3C) = stack320[1];
M2C_FIELD(var_r24_u8, f32 *, 0x48) = stack320[2];
var_r24_u8 += 4;
} while (var_r29_s32 < 3);
var_r24_u8 = elem1 + 0x54;
var_r28_s32 = 0;
do {
temp_ret_8.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

((T8016A260_arg0 *)arg0)->f14 = temp_ret_8.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_8.i.lo;
M2C_FIELD(var_r24_u8, f32 *, 0x0) = fn_801CD9C0(arg0);
M2C_FIELD(var_r24_u8, f32 *, 0x4) = fn_801CD9C0(arg0);
temp_f1 = M2C_FIELD(var_r24_u8, f32 *, 0x8) = fn_801CD9C0(arg0);
M2C_FIELD(var_r24_u8, s32 *, 0x14) = fn_80381544(temp_f29 * (f32) temp_f1);
temp_f1_2 = M2C_FIELD(var_r24_u8, f32 *, 0xC) = fn_801CD9C0(arg0);
M2C_FIELD(var_r24_u8, s32 *, 0x18) = fn_80381544(temp_f29 * (f32) temp_f1_2);
temp_f1_3 = M2C_FIELD(var_r24_u8, f32 *, 0x10) = fn_801CD9C0(arg0);
M2C_FIELD(var_r24_u8, s32 *, 0x1C) = fn_80381544(temp_f29 * (f32) temp_f1_3);
M2C_FIELD(var_r24_u8, f32 *, 0x20) = fn_801CD9C0(arg0);
M2C_FIELD(var_r24_u8, f32 *, 0x24) = fn_801CD9C0(arg0);
M2C_FIELD(var_r24_u8, f32 *, 0x28) = fn_801CD9C0(arg0);
var_r28_s32 += 1;
var_r24_u8 += 0x2C;
} while (var_r28_s32 < 3);
off1 += 0xE4;
firstCountN += 1;
}
block_12:
temp_ret_9.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

((T8016A260_arg0 *)arg0)->f14 = temp_ret_9.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_9.i.lo;
((T8016A260_arg0 *)arg0)->f1C0 = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->f1C4 = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->f1C8 = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->f1CC = fn_80381544(lbl_805731D0 * fn_801CD9C0(arg0));
((T8016A260_arg0 *)arg0)->f1D0 = fn_801CD9C0(arg0);
temp_ret_10.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

((T8016A260_arg0 *)arg0)->f14 = temp_ret_10.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_10.i.lo;
((T8016A260_arg0 *)arg0)->f1D4 = fn_801CD99C(arg0);
((T8016A260_arg0 *)arg0)->f1D8 = fn_801CD99C(arg0);
((T8016A260_arg0 *)arg0)->f1DC = fn_801CD99C(arg0);
temp_ret_11.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r23_u8 = arg0;
var_r24_s32 = 0;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_11.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_11.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x1E0) = fn_801CD99C(arg0);
var_r24_s32 += 1;
var_r23_u8 += 4;
} while (var_r24_s32 < 0xD);
temp_ret_12.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r23_u8 = arg0;
var_r24_s32 = 0;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_12.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_12.i.lo;
do {
M2C_FIELD(var_r23_u8, f32 *, 0x4C) = fn_801CD9C0(arg0);
var_r24_s32 += 1;
var_r23_u8 += 4;
} while (var_r24_s32 < 5);
((T8016A260_arg0 *)arg0)->f60 = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->f64 = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->f68 = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->f6C = fn_801CD9C0(arg0);
var_r23_u8 = arg0;
var_r24_s32 = 0;
do {
M2C_FIELD(var_r23_u8, f32 *, 0x70) = fn_801CD9C0(arg0);
var_r24_s32 += 1;
var_r23_u8 += 4;
} while (var_r24_s32 < 3);
((T8016A260_arg0 *)arg0)->f7C = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->f80 = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->f84 = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->f88 = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->f8C = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->f90 = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->f94 = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->f98 = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->f9C = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->fA0 = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->fA4 = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->fA8 = fn_801CD9C0(arg0);
temp_ret_13.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

((T8016A260_arg0 *)arg0)->f14 = temp_ret_13.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_13.i.lo;
((T8016A260_arg0 *)arg0)->fAC = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->fB0 = fn_801CD9C0(arg0);
temp_ret_14.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

((T8016A260_arg0 *)arg0)->f14 = temp_ret_14.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_14.i.lo;
((T8016A260_arg0 *)arg0)->fB4 = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->fB8 = fn_801CD9C0(arg0);
temp_ret_15.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r23_u8 = (u8 *)arg0 + 0x220;
var_r24_s32 = 0;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_15.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_15.i.lo;
do {
temp_ret_16.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

((T8016A260_arg0 *)arg0)->f14 = temp_ret_16.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_16.i.lo;
M2C_FIELD(var_r23_u8, u16 *, 0x0) = fn_801CD99C(arg0);
M2C_FIELD(var_r23_u8, u16 *, 0x2) = fn_801CD99C(arg0);
M2C_FIELD(var_r23_u8, s32 *, 0x4) = fn_801CD99C(arg0);
M2C_FIELD(var_r23_u8, s32 *, 0x8) = fn_801CD99C(arg0);
M2C_FIELD(var_r23_u8, s32 *, 0xC) = fn_801CD99C(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x10;
} while (var_r24_s32 < 3);
temp_ret_17.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

((T8016A260_arg0 *)arg0)->f14 = temp_ret_17.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_17.i.lo;
((T8016A260_arg0 *)arg0)->f250 = fn_801CD99C(arg0);
((T8016A260_arg0 *)arg0)->f252 = fn_801CD99C(arg0);
((T8016A260_arg0 *)arg0)->f254 = fn_801CD99C(arg0);
temp_ret_18.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

((T8016A260_arg0 *)arg0)->f18 = temp_ret_18.i.lo;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_18.i.hi;
temp_ret_19.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r23_u8 = arg0;
var_r24_s32 = 0U;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_19.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_19.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x258) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x10;
} while ((u32)var_r24_s32 < 0x16U);
temp_ret_20.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r23_u8 = arg0;
var_r24_s32 = 0U;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_20.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_20.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x25C) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x10;
} while ((u32)var_r24_s32 < 0x16U);
temp_ret_21.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r23_u8 = arg0;
var_r24_s32 = 0U;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_21.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_21.i.lo;
do {
M2C_FIELD(var_r23_u8, u16 *, 0x264) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x10;
} while ((u32)var_r24_s32 < 0x16U);
temp_ret_22.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r23_u8 = arg0;
var_r24_s32 = 0U;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_22.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_22.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x260) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x10;
} while ((u32)var_r24_s32 < 0x16U);
temp_ret_23.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

((T8016A260_arg0 *)arg0)->f18 = temp_ret_23.i.lo;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_23.i.hi;
temp_ret_24.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r23_u8 = arg0;
var_r24_s32 = 0U;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_24.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_24.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x3C0) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x14;
} while ((u32)var_r24_s32 < 0x17U);
temp_ret_25.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r23_u8 = arg0;
var_r24_s32 = 0U;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_25.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_25.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x3B8) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x14;
} while ((u32)var_r24_s32 < 0x17U);
temp_ret_26.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r23_u8 = arg0;
var_r24_s32 = 0U;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_26.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_26.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x3BC) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x14;
} while ((u32)var_r24_s32 < 0x17U);
temp_ret_27.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r23_u8 = arg0;
var_r24_s32 = 0U;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_27.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_27.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x3C4) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x14;
} while ((u32)var_r24_s32 < 0x17U);
temp_ret_28.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r23_u8 = arg0;
var_r24_s32 = 0U;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_28.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_28.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x3C8) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x14;
} while ((u32)var_r24_s32 < 0x17U);
temp_ret_29.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r23_u8 = arg0;
var_r24_s32 = 0;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_29.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_29.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x584) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 4;
} while (var_r24_s32 < 8);
temp_ret_30.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

((T8016A260_arg0 *)arg0)->f14 = temp_ret_30.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_30.i.lo;
((T8016A260_arg0 *)arg0)->f784 = fn_801CD99C(arg0);
((T8016A260_arg0 *)arg0)->f788 = fn_801CD99C(arg0);
((T8016A260_arg0 *)arg0)->f78C = fn_801CD99C(arg0);
((T8016A260_arg0 *)arg0)->f790 = fn_801CD99C(arg0);
temp_ret_31.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

((T8016A260_arg0 *)arg0)->f18 = temp_ret_31.i.lo;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_31.i.hi;
temp_ret_32.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r23_u8 = arg0;
var_r24_s32 = 0U;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_32.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_32.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x5A4) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x30;
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_33.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r23_u8 = arg0;
var_r24_s32 = 0U;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_33.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_33.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x5A8) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x30;
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_34.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r23_u8 = arg0;
var_r24_s32 = 0U;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_34.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_34.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x5B8) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x30;
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_35.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r23_u8 = arg0;
var_r24_s32 = 0U;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_35.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_35.i.lo;
do {
M2C_FIELD(var_r23_u8, u16 *, 0x5D0) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x30;
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_36.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r23_u8 = arg0;
var_r24_s32 = 0U;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_36.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_36.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x5AC) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x30;
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_37.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r23_u8 = arg0;
var_r24_s32 = 0U;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_37.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_37.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x5B0) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x30;
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_38.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r23_u8 = arg0;
var_r24_s32 = 0U;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_38.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_38.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x5B4) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x30;
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_39.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r23_u8 = arg0;
var_r24_s32 = 0U;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_39.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_39.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x5BC) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x30;
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_40.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r23_u8 = arg0;
var_r24_s32 = 0U;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_40.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_40.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x5C0) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x30;
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_41.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r23_u8 = arg0;
var_r24_s32 = 0U;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_41.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_41.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x5C4) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x30;
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_42.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r23_u8 = arg0;
var_r24_s32 = 0U;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_42.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_42.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x5C8) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x30;
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_43.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r23_u8 = arg0;
var_r24_s32 = 0U;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_43.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_43.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x5CC) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x30;
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_44.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

((T8016A260_arg0 *)arg0)->f14 = temp_ret_44.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_44.i.lo;
((T8016A260_arg0 *)arg0)->fBC = fn_801CD99C(arg0);
((T8016A260_arg0 *)arg0)->fBE = fn_801CD99C(arg0);
((T8016A260_arg0 *)arg0)->fC0 = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->fC4 = fn_801CD9C0(arg0);
var_r23_u8 = (u8 *)arg0 + 0xC8;
var_r24_s32 = 0;
do {
temp_ret_45.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

((T8016A260_arg0 *)arg0)->f14 = temp_ret_45.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_45.i.lo;
M2C_FIELD(var_r23_u8, s32 *, 0x0) = fn_801CD99C(arg0);
M2C_FIELD(var_r23_u8, s32 *, 0x4) = fn_801CD99C(arg0);
M2C_FIELD(var_r23_u8, f32 *, 0x8) = fn_801CD9C0(arg0);
M2C_FIELD(var_r23_u8, f32 *, 0xC) = fn_801CD9C0(arg0);
M2C_FIELD(var_r23_u8, f32 *, 0x10) = fn_801CD9C0(arg0);
M2C_FIELD(var_r23_u8, f32 *, 0x14) = fn_801CD9C0(arg0);
M2C_FIELD(var_r23_u8, u16 *, 0x18) = fn_801CD99C(arg0);
M2C_FIELD(var_r23_u8, u16 *, 0x1A) = fn_801CD99C(arg0);
M2C_FIELD(var_r23_u8, u16 *, 0x1C) = fn_801CD99C(arg0);
M2C_FIELD(var_r23_u8, f32 *, 0x20) = fn_801CD9C0(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x24;
} while (var_r24_s32 < 5);
temp_ret_46.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

((T8016A260_arg0 *)arg0)->f14 = temp_ret_46.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_46.i.lo;
((T8016A260_arg0 *)arg0)->f17C = fn_801CD99C(arg0);
((T8016A260_arg0 *)arg0)->f180 = fn_801CD99C(arg0);
((T8016A260_arg0 *)arg0)->f184 = fn_801CD99C(arg0);
((T8016A260_arg0 *)arg0)->f188 = fn_801CD99C(arg0);
((T8016A260_arg0 *)arg0)->f18C = fn_801CD99C(arg0);
((T8016A260_arg0 *)arg0)->f190 = fn_801CD99C(arg0);
((T8016A260_arg0 *)arg0)->f194 = fn_801CD99C(arg0);
temp_ret_47.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

((T8016A260_arg0 *)arg0)->f18 = temp_ret_47.i.lo;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_47.i.hi;
temp_ret_48.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r24_u8 = (u8 *)arg0 + 0x7B8;
var_r27_s32 = 0;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_48.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_48.i.lo;
do {
M2C_FIELD(var_r24_u8, f32 *, 0x0) = fn_801CDCD0(arg0);
var_r27_s32 += 1;
M2C_FIELD(var_r24_u8, s32 *, 0x4) = 2;
var_r24_u8 += 8;
} while (var_r27_s32 < 9);
temp_ret_49.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r24_u8 = (u8 *)arg0 + 0x800;
var_r27_s32 = 0;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_49.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_49.i.lo;
do {
M2C_FIELD(var_r24_u8, f32 *, 0x0) = fn_801CDCD0(arg0);
var_r27_s32 += 1;
M2C_FIELD(var_r24_u8, s32 *, 0x4) = 2;
var_r24_u8 += 8;
} while (var_r27_s32 < 9);
temp_ret_50.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r24_u8 = (u8 *)arg0 + 0x848;
var_r27_s32 = 0;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_50.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_50.i.lo;
do {
M2C_FIELD(var_r24_u8, s32 *, 0x0) = fn_801CDC78(arg0);
var_r27_s32 += 1;
M2C_FIELD(var_r24_u8, s32 *, 0x4) = 1;
var_r24_u8 += 8;
} while (var_r27_s32 < 9);
temp_ret_51.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r24_u8 = (u8 *)arg0 + 0x890;
var_r27_s32 = 0;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_51.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_51.i.lo;
do {
M2C_FIELD(var_r24_u8, s32 *, 0x0) = fn_801CDC78(arg0);
var_r27_s32 += 1;
M2C_FIELD(var_r24_u8, s32 *, 0x4) = 1;
var_r24_u8 += 8;
} while (var_r27_s32 < 9);
temp_ret_52.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r24_u8 = (u8 *)arg0 + 0x8D8;
var_r27_s32 = 0;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_52.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_52.i.lo;
do {
M2C_FIELD(var_r24_u8, f32 *, 0x0) = fn_801CDCD0(arg0);
var_r27_s32 += 1;
M2C_FIELD(var_r24_u8, s32 *, 0x4) = 2;
var_r24_u8 += 8;
} while (var_r27_s32 < 9);
temp_ret_53.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r24_u8 = (u8 *)arg0 + 0x920;
var_r27_s32 = 0;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_53.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_53.i.lo;
do {
M2C_FIELD(var_r24_u8, f32 *, 0x0) = fn_801CDCD0(arg0);
var_r27_s32 += 1;
M2C_FIELD(var_r24_u8, s32 *, 0x4) = 2;
var_r24_u8 += 8;
} while (var_r27_s32 < 9);
temp_ret_54.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r23_u8 = arg0;
var_r24_s32 = 0;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_54.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_54.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x198) = fn_801CD99C(arg0);
var_r24_s32 += 1;
var_r23_u8 += 4;
} while (var_r24_s32 < 5);
((T8016A260_arg0 *)arg0)->f1AC = fn_801CD99C(arg0);
((T8016A260_arg0 *)arg0)->f1B0 = fn_801CD99C(arg0);
((T8016A260_arg0 *)arg0)->f1B4 = fn_801CD99C(arg0);
((T8016A260_arg0 *)arg0)->f1B8 = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->f1BC = fn_801CD9C0(arg0);
temp_ret_55.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

((T8016A260_arg0 *)arg0)->f14 = temp_ret_55.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_55.i.lo;
((T8016A260_arg0 *)arg0)->f794 = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->f798 = fn_801CD9C0(arg0);
var_f1 = fn_801CD9C0(arg0);
if (var_f1 > lbl_805731D4) {
var_f1 = lbl_805731D4;
}
if (var_f1 < lbl_805731D8) {
var_f1 = lbl_805731D8;
}
((T8016A260_arg0 *)arg0)->f79C = var_f1;
var_f1_2 = fn_801CD9C0(arg0);
if (var_f1_2 > lbl_805731D4) {
var_f1_2 = lbl_805731D4;
}
if (var_f1_2 < lbl_805731D8) {
var_f1_2 = lbl_805731D8;
}
((T8016A260_arg0 *)arg0)->f7A0 = var_f1_2;
var_f1_3 = fn_801CD9C0(arg0);
if (var_f1_3 > lbl_805731D4) {
var_f1_3 = lbl_805731D4;
}
if (var_f1_3 < lbl_805731D8) {
var_f1_3 = lbl_805731D8;
}
((T8016A260_arg0 *)arg0)->f7A4 = var_f1_3;
var_f1_4 = fn_801CD9C0(arg0);
if (var_f1_4 > lbl_805731D4) {
var_f1_4 = lbl_805731D4;
}
if (var_f1_4 < lbl_805731D8) {
var_f1_4 = lbl_805731D8;
}
((T8016A260_arg0 *)arg0)->f7A8 = var_f1_4;
var_f1_5 = fn_801CD9C0(arg0);
if (var_f1_5 > lbl_805731D4) {
var_f1_5 = lbl_805731D4;
}
if (var_f1_5 < lbl_805731D8) {
var_f1_5 = lbl_805731D8;
}
((T8016A260_arg0 *)arg0)->f7AC = var_f1_5;
var_f1_6 = fn_801CD9C0(arg0);
if (var_f1_6 > lbl_805731D4) {
var_f1_6 = lbl_805731D4;
}
if (var_f1_6 < lbl_805731D8) {
var_f1_6 = lbl_805731D8;
}
((T8016A260_arg0 *)arg0)->f7B0 = var_f1_6;
var_f1_7 = fn_801CD9C0(arg0);
if (var_f1_7 > lbl_805731D4) {
var_f1_7 = lbl_805731D4;
}
if (var_f1_7 < lbl_805731D8) {
var_f1_7 = lbl_805731D8;
}
((T8016A260_arg0 *)arg0)->f7B4 = var_f1_7;
temp_ret_56.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

((T8016A260_arg0 *)arg0)->f18 = temp_ret_56.i.lo;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_56.i.hi;
temp_ret_57.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

((T8016A260_arg0 *)arg0)->f14 = temp_ret_57.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_57.i.lo;
((T8016A260_arg0 *)arg0)->f968 = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->f96C = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->f970 = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->f974 = fn_801CD9C0(arg0);
temp_ret_58.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

((T8016A260_arg0 *)arg0)->f14 = temp_ret_58.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_58.i.lo;
((T8016A260_arg0 *)arg0)->f978 = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->f97C = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->f980 = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->f988 = fn_801CD9C0(arg0);
temp_f1_4 = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->f984 = temp_f1_4;
((T8016A260_arg0 *)arg0)->f98C = (f64)temp_f1_4;
temp_ret_59.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

((T8016A260_arg0 *)arg0)->f14 = temp_ret_59.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_59.i.lo;
((T8016A260_arg0 *)arg0)->f990 = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->f994 = fn_801CD9C0(arg0);
temp_ret_60.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

((T8016A260_arg0 *)arg0)->f14 = temp_ret_60.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_60.i.lo;
((T8016A260_arg0 *)arg0)->f998 = fn_801CD99C(arg0);
((T8016A260_arg0 *)arg0)->f99C = fn_801CD99C(arg0);
((T8016A260_arg0 *)arg0)->f9A0 = fn_801CD99C(arg0);
temp_ret_61.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r23_u8 = (u8 *)arg0 + 0x9A4;
var_r24_s32 = 0;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_61.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_61.i.lo;
do {
fn_801CD9E8(arg0, var_r23_u8);
var_r24_s32 += 1;
var_r23_u8 += 0x10;
} while (var_r24_s32 < 7);
temp_ret_62.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r23_u8 = (u8 *)arg0 + 0xA14;
var_r27_s32 = 0;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_62.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_62.i.lo;
do {
var_r24_u8 = var_r23_u8;
var_r28_s32 = 0;
loop_112:
fn_801CDBF4(arg0, var_r24_u8);
var_r28_s32 += 1;
var_r24_u8 += 0x14;
if (var_r28_s32 < 6) {
goto loop_112;
}
var_r27_s32 += 1;
var_r23_u8 += 0x78;
} while (var_r27_s32 < 3);
temp_ret_63.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

((T8016A260_arg0 *)arg0)->f14 = temp_ret_63.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_63.i.lo;
((T8016A260_arg0 *)arg0)->fB84 = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->fB88 = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->fB8C = fn_801CD99C(arg0);
((T8016A260_arg0 *)arg0)->fB90 = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->fB94 = fn_801CD9C0(arg0);
((T8016A260_arg0 *)arg0)->fB98 = fn_80381544(lbl_805731D0 * fn_801CD9C0(arg0));
if (arg2 == 0) {
fn_8000ECA8(lbl_803C0CA8);
return 1;
}
temp_ret_64.v = fn_803AD5E0(arg2, 0);

((T8016A260_arg0 *)arg0)->f18 = temp_ret_64.i.lo;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_64.i.hi;
temp_ret_65.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

((T8016A260_arg0 *)arg0)->f18 = temp_ret_65.i.lo;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_65.i.hi;
fn_800A6B68(&stack354, 1, 5);
if ((s32)stack354.f10 == 0) {
var_r23_s32 = stack354.f0;
} else if ((s32)stack354.f10 == 1) {
var_r23_s32 = (s32)(*(f32 *)&stack354.f0);
} else {
var_r23_s32 = 0.0f;
}
if ((&stack354.ptr != 0) && (stack354.ptr != 0)) {
released = stack354.ptr;
temp_r0 = ((T8016A260_released *)released)->f8 - 1;
((T8016A260_released *)released)->f8 = temp_r0;
if (temp_r0 == 0) {
fn_8037D0E8(released, 0);
}
}
if (var_r23_s32 != 0) {
fn_801CD99C(arg0);
} else {
temp_r3_68 = fn_801CD99C(arg0);
if ((s32) lbl_8056FF6C == 0) {
M2C_FIELD(lbl_8056FF68, s32 *, 0x4) = temp_r3_68;
}
}
temp_r3_69 = fn_803AD4A0((ScriptPair16D1F8 *)(arg0 + 0x14));
((T8016A260_arg0 *)arg0)->f1C = temp_r3_69;
if (temp_r3_69 == 0) {
temp_ret_66.v = fn_801CD824(arg0, (ScriptPair16D1F8 *)(arg0 + 0x14));

((T8016A260_arg0 *)arg0)->f14 = temp_ret_66.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_66.i.lo;
goto block_171;
}
temp_r3_71 = fn_8000D7B8(temp_r3_69 * 0x17C);
((T8016A260_arg0 *)arg0)->f20 = temp_r3_71;
if (temp_r3_71 != 0) {
temp_ret_67.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r28_u32 = 0U;
temp_f30 = lbl_805731DC;
temp_f31 = lbl_805731D8;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_67.i.hi;
temp_f29_2 = lbl_805731D0;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_67.i.lo;
goto loop_test;
loop_body:

temp_ret_79.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

temp_r27 = (u8 *)(((T8016A260_arg0 *)arg0)->f20 + var_r28_u32 * 0x17C);
((T8016A260_arg0 *)arg0)->f14 = temp_ret_79.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_79.i.lo;
M2C_FIELD(temp_r27, s32 *, 0x0) = fn_801CD99C(arg0);
fn_800A6B68(&stack340, 1, 5);
if ((s32)stack340.f10 == 0) {
var_r26_2 = stack340.f0;
} else if ((s32)stack340.f10 == 1) {
var_r26_2 = (s32)(*(f32 *)&stack340.f0);
} else {
var_r26_2 = 0.0f;
}
if ((&stack340.ptr != 0) && (stack340.ptr != 0)) {
released = stack340.ptr;
temp_r0_2 = ((T8016A260_released *)released)->f8 - 1;
((T8016A260_released *)released)->f8 = temp_r0_2;
if (temp_r0_2 == 0) {
fn_8037D0E8(released, 0);
}
}
if (var_r26_2 != 0) {
fn_801CD99C(arg0);
fn_801CD99C(arg0);
} else {
temp_r3_93 = fn_801CD99C(arg0);

if (lbl_8056FF6C == 0) {
temp_r5 = (var_r28_u32 + 0xB0) * 4;
flagsBase=(u8*)lbl_8056FF68; previous=*(u32*)(flagsBase+temp_r5);
if (lbl_8056FF6C == 0) {
*(u32 *)((u8 *)lbl_8056FF68 + temp_r5) = (temp_r3_93 & 0xF & ~0xFFFFFFF0) | (previous & 0xFFFFFFF0);
}
}
temp_r3_94 = fn_801CD99C(arg0);

if (lbl_8056FF6C == 0) {
temp_r4_80 = (var_r28_u32 + 0xB0) * 4;
flagsBase2=(u8*)lbl_8056FF68; previous2=*(u32*)(flagsBase2+temp_r4_80);
if (lbl_8056FF6C == 0) {
*(u32 *)((u8 *)lbl_8056FF68 + temp_r4_80) = (previous2 & ~0xF0) | ((temp_r3_94 << 4) & 0xF0);
}
}
}
fn_801CDB94(arg0, temp_r27 + 0x4C);
temp_r26 = temp_r27 + 0x4C;
M2C_FIELD(temp_r27, f32 *, 0x70) = (f32) M2C_FIELD(temp_r26, f32 *, 0);
M2C_FIELD(temp_r27, f32 *, 0x74) = (f32) M2C_FIELD(temp_r27, f32 *, 0x50);
M2C_FIELD(temp_r27, f32 *, 0x78) = (f32) M2C_FIELD(temp_r27, f32 *, 0x54);
M2C_FIELD(temp_r27, f32 *, 0x7C) = (f32) M2C_FIELD(temp_r27, f32 *, 0x58);
fn_803A1240(&stack2d0.x, temp_r26 + 0x10, temp_r26);
stack300 = stack2d0;
M2C_FIELD(temp_r27, f32 *, 0x80) = stack300.x;
M2C_FIELD(temp_r27, f32 *, 0x84) = stack300.y;
M2C_FIELD(temp_r27, f32 *, 0x88) = stack300.z;
M2C_FIELD(temp_r27, f32 *, 0x8C) = stack300.w;
fn_803A12B0(&stack2c0[0], temp_r27 + 0x80, lbl_805731DC);
stack2e0[0] = stack2c0[0];
stack2e0[1] = stack2c0[1];
stack2e0[2] = stack2c0[2];
stack2e0[3] = stack2c0[3];
fn_803A11D0(&stack2b0.x, temp_r27 + 0x70, &stack2e0[0]);
stack2f0 = stack2b0;
M2C_FIELD(temp_r27, f32 *, 0x90) = stack2f0.x;
M2C_FIELD(temp_r27, f32 *, 0x94) = stack2f0.y;
M2C_FIELD(temp_r27, f32 *, 0x98) = stack2f0.z;
M2C_FIELD(temp_r27, f32 *, 0x9C) = stack2f0.w;
if ((s32) M2C_FIELD(temp_r27, s32 *, 0x0) == 0) {
fn_8039E28C(temp_r27 + 0xA0);
fn_8039E28C(temp_r27 + 0xD0);
} else {
fn_800B3EF0(&stack310[0], M2C_FIELD(temp_r27, f32 *, 0x80), M2C_FIELD(temp_r27, f32 *, 0x84), M2C_FIELD(temp_r27, f32 *, 0x88));
if (stack310[0] == -0x4000) {
stack310[0] = -0x3FFF;
}
fn_8039E28C(temp_r27 + 0xA0);
fn_8039E544(temp_r27 + 0xA0, temp_r27 + 0x70);
temp_r3_95 = temp_r27 + 0xA0;
fn_8039EA48(temp_r3_95, temp_r3_95, stack310[0], stack310[1], stack310[2]);
fn_8039E28C(temp_r27 + 0xD0);
if ((s32) M2C_FIELD(temp_r27, s32 *, 0x0) == 2) {
temp_r3_96 = temp_r27 + 0xD0;
temp_f2 = (temp_f30 * M2C_FIELD(temp_r27, f32 *, 0x88)) + M2C_FIELD(temp_r27, f32 *, 0x78);
temp_f1_5 = (temp_f30 * M2C_FIELD(temp_r27, f32 *, 0x80)) + M2C_FIELD(temp_r27, f32 *, 0x70);
((u32 *)stack2a0)[1] = 0;
((u32 *)stack2a0)[0] = 0;
((u32 *)stack2a0)[2] = 0;
*(u32 *)&stack2a0[3] = 0;
stack2a0[0] = temp_f1_5;
stack2a0[1] = temp_f31;
stack2a0[2] = temp_f2;
fn_8039E338(temp_r3_96, temp_r3_96, &stack2a0[0]);
} else {
fn_8039E544(temp_r27 + 0xD0, temp_r27 + 0x70);
}
}
M2C_FIELD(temp_r27, f32 *, 0x4) = M2C_FIELD(temp_r26, f32 *, 0);
M2C_FIELD(temp_r27, f32 *, 0x8) = (f32) M2C_FIELD(temp_r26, f32 *, 0x4);
M2C_FIELD(temp_r27, f32 *, 0xC) = (f32) M2C_FIELD(temp_r26, f32 *, 0x8);
M2C_FIELD(temp_r27, f32 *, 0x10) = (f32) M2C_FIELD(temp_r26, f32 *, 0xC);
M2C_FIELD(temp_r27, f32 *, 0x14) = (f32) M2C_FIELD(temp_r26, f32 *, 0x10);
M2C_FIELD(temp_r27, f32 *, 0x18) = (f32) M2C_FIELD(temp_r26, f32 *, 0x14);
M2C_FIELD(temp_r27, f32 *, 0x1C) = (f32) M2C_FIELD(temp_r26, f32 *, 0x18);
M2C_FIELD(temp_r27, f32 *, 0x20) = (f32) M2C_FIELD(temp_r26, f32 *, 0x1C);
M2C_FIELD(temp_r27, f32 *, 0x24) = temp_f31;
M2C_FIELD(temp_r27, f32 *, 0x28) = M2C_FIELD(temp_r26, f32 *, 0);
M2C_FIELD(temp_r27, f32 *, 0x2C) = (f32) M2C_FIELD(temp_r26, f32 *, 0x4);
M2C_FIELD(temp_r27, f32 *, 0x30) = (f32) M2C_FIELD(temp_r26, f32 *, 0x8);
M2C_FIELD(temp_r27, f32 *, 0x34) = (f32) M2C_FIELD(temp_r26, f32 *, 0xC);
M2C_FIELD(temp_r27, f32 *, 0x38) = (f32) M2C_FIELD(temp_r26, f32 *, 0x10);
M2C_FIELD(temp_r27, f32 *, 0x3C) = (f32) M2C_FIELD(temp_r26, f32 *, 0x14);
M2C_FIELD(temp_r27, f32 *, 0x40) = (f32) M2C_FIELD(temp_r26, f32 *, 0x18);
M2C_FIELD(temp_r27, f32 *, 0x44) = (f32) M2C_FIELD(temp_r26, f32 *, 0x1C);
M2C_FIELD(temp_r27, f32 *, 0x48) = fn_801CD9C0(arg0);
M2C_FIELD(temp_r27, s32 *, 0x100) = fn_801CD99C(arg0);
temp_r3_97 = fn_801CD8C4(arg0, &stack298[0], fn_801CD7AC(arg0));
if ((temp_r3_97 < 0) || ((u32) temp_r3_97 >= (u32) ((T8016A260_arg0 *)arg0)->f218)) {
fn_8000ED4C(lbl_803C0CA8 + 0x39);
goto block_197;
}
temp_r4_81 = ((T8016A260_arg0 *)arg0)->f214;
M2C_FIELD(temp_r27, void **, 0x140) = (void *) (temp_r4_81 + (temp_r3_97 * 0xE4));
temp_r3_98 = fn_801CD8C4(arg0, &stack298[0], fn_801CD7AC(arg0));
if ((temp_r3_98 < 0) || ((u32) temp_r3_98 >= (u32) ((T8016A260_arg0 *)arg0)->f218)) {
fn_8000ED4C(lbl_803C0CA8 + 0x39);
goto block_197;
}
M2C_FIELD(temp_r27, void **, 0x144) = (void *) (((T8016A260_arg0 *)arg0)->f214 + (temp_r3_98 * 0xE4));
temp_f1_6 = fn_8036EC88(M2C_FIELD(lbl_805709A0, s32 *, 0x28));
temp_r5_2 = (T8016A260_temp_r5_2 *)(M2C_FIELD(temp_r27, s32 *, 0x140));
temp_f3_2 = M2C_FIELD(temp_r27, f32 *, 0x6C) - M2C_FIELD(temp_r27, f32 *, 0x48);
temp_f4 = -temp_r5_2->f14;
temp_r5_2->fE0 = (f32) (temp_f4 / temp_f1_6);
temp_r5_2->fDC = (f32) ((temp_f4 + temp_f3_2) / temp_f1_6);
temp_r5_2->fD8 = (f32) ((temp_f4 + M2C_FIELD(temp_r27, f32 *, 0x6C)) / temp_f1_6);
temp_r5_3 = (T8016A260_temp_r5_3 *)(M2C_FIELD(temp_r27, s32 *, 0x144));
temp_f4_2 = -temp_r5_3->f14;
temp_f2_2 = temp_f4_2 / temp_f1_6;
temp_r5_3->fE0 = temp_f2_2;
temp_r5_3->fDC = (f32) ((temp_f4_2 + temp_f3_2) / temp_f1_6);
temp_r5_3->fD8 = (f32) ((temp_f4_2 + M2C_FIELD(temp_r27, f32 *, 0x6C)) / temp_f1_6);
fn_801CDA38(arg0, temp_r27 + 0x10C);
fn_801CDA38(arg0, temp_r27 + 0x11C);
M2C_FIELD(temp_r27, s32 *, 0x12C) = fn_80381544(temp_f29_2 * fn_801CD9C0(arg0));
M2C_FIELD(temp_r27, s32 *, 0x130) = fn_80381544(temp_f29_2 * fn_801CD9C0(arg0));
M2C_FIELD(temp_r27, s32 *, 0x134) = fn_80381544(temp_f29_2 * fn_801CD9C0(arg0));
M2C_FIELD(temp_r27, s32 *, 0x138) = fn_80381544(temp_f29_2 * fn_801CD9C0(arg0));
M2C_FIELD(temp_r27, s32 *, 0x13C) = fn_801CD99C(arg0);
M2C_FIELD(temp_r27, s32 *, 0x148) = fn_801CD99C(arg0);
M2C_FIELD(temp_r27, s32 *, 0x14C) = fn_801CD99C(arg0);
M2C_FIELD(temp_r27, s32 *, 0x150) = fn_801CD99C(arg0);
M2C_FIELD(temp_r27, s32 *, 0x154) = fn_801CD99C(arg0);
M2C_FIELD(temp_r27, s32 *, 0x158) = fn_801CD99C(arg0);
fn_801CD9E8(arg0, temp_r27 + 0x15C);
fn_801CDA38(arg0, temp_r27 + 0x16C);
temp_r3_99 = fn_803AD4A0((ScriptPair16D1F8 *)(arg0 + 0x14));
M2C_FIELD(temp_r27, s32 *, 0x108) = temp_r3_99;
M2C_FIELD(temp_r27, s32 *, 0x104) = 0;
if (temp_r3_99 == 0) {
temp_ret_80.v = fn_801CD824(arg0, (ScriptPair16D1F8 *)(arg0 + 0x14));

((T8016A260_arg0 *)arg0)->f14 = temp_ret_80.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_80.i.lo;
goto block_169;
}
temp_r3_101 = fn_8000D7B8(temp_r3_99 * 0x10);
M2C_FIELD(temp_r27, s32 *, 0x104) = temp_r3_101;
if (temp_r3_101 != 0) {
temp_ret_81.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r22 = 0U;
var_r26_3 = 0;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_81.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_81.i.lo;
while (var_r22 < (u32) M2C_FIELD(temp_r27, s32 *, 0x108)) {
temp_ret_82.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

((T8016A260_arg0 *)arg0)->f14 = temp_ret_82.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_82.i.lo;
temp_r21 = (u8 *)(M2C_FIELD(temp_r27, s32 *, 0x104) + var_r26_3);
M2C_FIELD(temp_r21, s32 *, 0x0) = fn_801CD99C(arg0);
M2C_FIELD(temp_r21, s32 *, 0x4) = fn_801CD99C(arg0);
M2C_FIELD(temp_r21, s32 *, 0x8) = fn_801CD99C(arg0);
M2C_FIELD(temp_r21, s32 *, 0xC) = fn_801CD99C(arg0);
var_r26_3 += 0x10;
var_r22 += 1;
}
block_169:
var_r28_u32 += 1;
goto loop_test;
}
goto block_197;
}
goto block_197;
}
loop_test:
if (var_r28_u32 < (u32)((T8016A260_arg0 *)arg0)->f1C) goto loop_body;

block_171:
temp_r3_73 = fn_803AD4A0((ScriptPair16D1F8 *)(arg0 + 0x14));
((T8016A260_arg0 *)arg0)->f44 = temp_r3_73;
if (temp_r3_73 == 0) {
temp_ret_68.v = fn_801CD824(arg0, (ScriptPair16D1F8 *)(arg0 + 0x14));

((T8016A260_arg0 *)arg0)->f14 = temp_ret_68.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_68.i.lo;
goto block_177;
}
temp_r3_75 = fn_8000D7B8(temp_r3_73 * 0x9C);
((T8016A260_arg0 *)arg0)->f48 = temp_r3_75;
if (temp_r3_75 != 0) {
temp_ret_69.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r21 = 0U;
temp_f30 = lbl_805731D0;
var_r23_s32 = 0;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_69.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_69.i.lo;
while (var_r21 < (u32) ((T8016A260_arg0 *)arg0)->f44) {
temp_ret_70.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

temp_r22 = (u8 *)(((T8016A260_arg0 *)arg0)->f48 + var_r23_s32);
((T8016A260_arg0 *)arg0)->f18 = temp_ret_70.i.lo;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_70.i.hi;
fn_801CDA38(arg0, temp_r22);
fn_801CDAA4(arg0, temp_r22 + 0x30);
M2C_FIELD(temp_r22, s32 *, 0x98) = fn_80381544(temp_f30 * fn_801CD9C0(arg0));
fn_801CDA38(arg0, temp_r22 + 0x10);
fn_801CDAA4(arg0, temp_r22 + 0x40);
fn_801CDA38(arg0, temp_r22 + 0x20);
fn_801CDAA4(arg0, temp_r22 + 0x50);
M2C_FIELD(temp_r22, s32 *, 0x80) = fn_801CD99C(arg0);
M2C_FIELD(temp_r22, s32 *, 0x84) = fn_801CD99C(arg0);
M2C_FIELD(temp_r22, s32 *, 0x90) = fn_801CD99C(arg0);
M2C_FIELD(temp_r22, s32 *, 0x88) = fn_801CD99C(arg0);
fn_801CDAA4(arg0, temp_r22 + 0x60);
M2C_FIELD(temp_r22, s32 *, 0x94) = fn_801CD99C(arg0);
M2C_FIELD(temp_r22, s32 *, 0x8C) = fn_801CD99C(arg0);
fn_801CDAA4(arg0, temp_r22 + 0x70);
var_r23_s32 += 0x9C;
var_r21 += 1;
}
block_177:
temp_r3_78 = fn_803AD4A0((ScriptPair16D1F8 *)(arg0 + 0x14));
((T8016A260_arg0 *)arg0)->f3C = temp_r3_78;
if (temp_r3_78 == 0) {
temp_ret_71.v = fn_801CD824(arg0, (ScriptPair16D1F8 *)(arg0 + 0x14));

((T8016A260_arg0 *)arg0)->f14 = temp_ret_71.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_71.i.lo;
goto block_183;
}
temp_r3_80 = fn_8000D7B8(temp_r3_78 * 0x28);
((T8016A260_arg0 *)arg0)->f40 = temp_r3_80;
if (temp_r3_80 != 0) {
temp_ret_72.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r21_2 = 0U;
var_r23_s32 = 0;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_72.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_72.i.lo;
while (var_r21_2 < (u32) ((T8016A260_arg0 *)arg0)->f3C) {
temp_ret_73.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

temp_r22_2 = (u8 *)(((T8016A260_arg0 *)arg0)->f40 + var_r23_s32);
((T8016A260_arg0 *)arg0)->f18 = temp_ret_73.i.lo;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_73.i.hi;
fn_801CDA38(arg0, temp_r22_2);
fn_801CDA38(arg0, temp_r22_2 + 0x10);
M2C_FIELD(temp_r22_2, f32 *, 0x20) = fn_801CD9C0(arg0);
M2C_FIELD(temp_r22_2, f32 *, 0x24) = fn_801CD9C0(arg0);
var_r23_s32 += 0x28;
var_r21_2 += 1;
}
block_183:
temp_r3_83 = fn_803AD4A0((ScriptPair16D1F8 *)(arg0 + 0x14));
((T8016A260_arg0 *)arg0)->fB7C = temp_r3_83;
if (temp_r3_83 == 0) {
temp_ret_74.v = fn_801CD824(arg0, (ScriptPair16D1F8 *)(arg0 + 0x14));

((T8016A260_arg0 *)arg0)->f14 = temp_ret_74.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_74.i.lo;
goto block_196;
}
temp_r3_85 = fn_8000D7B8(temp_r3_83 * 0x10);
((T8016A260_arg0 *)arg0)->fB80 = temp_r3_85;
if (temp_r3_85 != 0) {
temp_ret_75.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r21_3 = 0U;
var_r23_s32 = 0;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_75.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_75.i.lo;
goto last_test;
last_body:

temp_ret_76.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

temp_r22_3 = (u8 *)(((T8016A260_arg0 *)arg0)->fB80 + var_r23_s32);
((T8016A260_arg0 *)arg0)->f14 = temp_ret_76.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_76.i.lo;
M2C_FIELD(temp_r22_3, s32 *, 0x0) = fn_801CD99C(arg0);
temp_r3_88 = fn_803AD4A0((ScriptPair16D1F8 *)(arg0 + 0x14));
M2C_FIELD(temp_r22_3, s32 *, 0x4) = temp_r3_88;
if (temp_r3_88 == 0) {
temp_ret_77.v = fn_801CD824(arg0, (ScriptPair16D1F8 *)(arg0 + 0x14));

((T8016A260_arg0 *)arg0)->f14 = temp_ret_77.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_77.i.lo;
goto block_194;
}
temp_r3_90 = fn_8000D7B8(temp_r3_88 * 4);
M2C_FIELD(temp_r22_3, s32 *, 0x8) = temp_r3_90;
if (temp_r3_90 != 0) {
temp_ret_78.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);

var_r26 = 0U;
var_r24_s32 = 0;
((T8016A260_arg0 *)arg0)->f14 = temp_ret_78.i.hi;
((T8016A260_arg0 *)arg0)->f18 = temp_ret_78.i.lo;
while (var_r26 < (u32) M2C_FIELD(temp_r22_3, s32 *, 0x4)) {
*(s32 *)(M2C_FIELD(temp_r22_3, s32 *, 0x8) + var_r24_s32) = fn_801CDC78(arg0);
var_r26 += 1;
var_r24_s32 += 4;
}
M2C_FIELD(temp_r22_3, s32 *, 0xC) = fn_801CD99C(arg0);
block_194:
var_r23_s32 += 0x10;
var_r21_3 += 1;
goto last_test;
}
goto block_197;
}
goto block_197;
}
goto block_197;
}
goto block_197;

last_test:
if (var_r21_3 < (u32)((T8016A260_arg0 *)arg0)->fB7C) goto last_body;

block_196:
fn_8000ECA8(lbl_803C0CA8 + 0x66);
return 1;

block_197:
fn_8000ECA8(lbl_803C0CA8 + 0x93);
return 0;
}

s32 fn_801CD7AC(void *);
s32 fn_801CD8C4(void *, void *, s32);

/* data (moved from auto_data/data_804034CC.c) */
void *lbl_80403580[4] = {
    0, 0, &fn_80168EF4, 0
};

/* data (moved from auto_data/sdata2_805731C8.c) */
const f32 lbl_805731D0 = 182.04445f;
const f32 lbl_805731D4 = 1.0f;
const f32 lbl_805731D8 = 0.0f;
const f32 lbl_805731DC = 0.5f;

/* data (moved from auto_data/rodata_803C0250.c) */
const char lbl_803C0C78[43] = "[Error}[SLG][GameInfo] return fail: Create";
const char lbl_803C0CA8[200] = "[SLG][GINF] Load only common game information completed.\000[Error}[SLG][GameInfo] Not Found CameraInfo.\000[SLG][GINF] Load game information completed.\000[Error][SLG][GINF] Load game information failed.";
