/* Functions from 0x801F11C8 to 0x801F3EF4, a part of text_801EE264.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cls/S801E40BC.h"
#include "cls/S80362BB0.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S801F1B7C: first parameter of fn_801F1B7C */
#define S801F1B7C_MEMBERS \
    u8 p0[0x6C]; \
    s32 f6C;
typedef struct S801F1B7C { S801F1B7C_MEMBERS } S801F1B7C;
/* S801F1B84: first parameter of fn_801F1B84 */
#define S801F1B84_MEMBERS \
    u8 p0[0x1B8]; \
    s32 f1B8;
typedef struct S801F1B84 { S801F1B84_MEMBERS } S801F1B84;
/* S801F1C08: first parameter of fn_801F1C08 */
#define S801F1C08_MEMBERS \
    u8 p0[0x1B8]; \
    s32 f1B8;
typedef struct S801F1C08 { S801F1C08_MEMBERS } S801F1C08;
/* S801F2CC0: first parameter of fn_801F2CC0 */
#define S801F2CC0_MEMBERS \
    u8 p0[0x34]; \
    s32 f34; \
    u8 p38[0x17C]; \
    s32 f1B4;
typedef struct S801F2CC0 { S801F2CC0_MEMBERS } S801F2CC0;
/* Obj804096C8: vtable lbl_804096C8 (auto/text_801F11C8.c); ctor/dtor fn_801F11C8, fn_801F1338; alloc size 0xC8/0x400; base Obj803DFE00 */
#define Obj804096C8_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    void *f70; \
    u8 p74[0x130]; \
    s32 f1A4; \
    s32 f1A8; \
    s32 f1AC; \
    s32 f1B0; \
    s32 f1B4; \
    s32 f1B8; \
    s32 f1BC; \
    s32 f1C0; \
    s32 f1C4; \
    s32 f1C8; \
    s32 f1CC; \
    struct S801E417C *f1D0; \
    void *f1D4; \
    void *f1D8; \
    s32 f1DC; \
    struct S801E417C *f1E0; \
    u8 p1E4[0xD8]; \
    f32 f2BC; \
    f32 f2C0; \
    f32 f2C4; \
    f32 f2C8;
typedef struct Obj804096C8 { Obj804096C8_MEMBERS } Obj804096C8;
/* S801F151C_q: pointer type inferred from use (tinf): fn_801F151C:q */
#define S801F151C_q_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C; \
    u8 p40[0xC]; \
    s32 f4C;
typedef struct S801F151C_q { S801F151C_q_MEMBERS } S801F151C_q;
/* S801F3848: pointer type inferred from use (tinf): fn_801F3848:arg0, fn_801F3848:var_r24 */
#define S801F3848_MEMBERS \
    u8 p0[0x1E4]; \
    f32 f1E4; \
    f32 f1E8; \
    f32 f1EC; \
    u8 p1F0[0x4]; \
    f32 f1F4; \
    f32 f1F8; \
    f32 f1FC; \
    f32 f200; \
    u8 p204[0x30]; \
    s32 f234; \
    f32 f238; \
    u8 p23C[0x4]; \
    s32 f240; \
    s32 f244; \
    s32 f248;
typedef struct S801F3848 { S801F3848_MEMBERS } S801F3848;
#include "cls/Obj803EC724.h"
#include "cls/Obj80438A40.h"
/* pointee structs (pointer analysis, s58) */
typedef struct S80362BB0_f120 S80362BB0_f120;
typedef struct T_SetEffectPosition_p T_SetEffectPosition_p;
typedef struct T_fn_801F1338_base T_fn_801F1338_base;
typedef struct T_fn_801F1B84_p T_fn_801F1B84_p;
typedef struct T_fn_801F1CEC_p T_fn_801F1CEC_p;
typedef struct T_fn_801F1CEC_slot T_fn_801F1CEC_slot;
typedef struct T_fn_801F2204_p T_fn_801F2204_p;
typedef struct T_fn_801F260C_temp_r24 T_fn_801F260C_temp_r24;
typedef struct T_fn_801F2CC0_obj T_fn_801F2CC0_obj;
typedef struct T_fn_801F2CC0_entry T_fn_801F2CC0_entry;
typedef struct T_fn_801F2E3C_obj T_fn_801F2E3C_obj;
typedef struct T_801F11C8_11 T_801F11C8_11;
#define S80362BB0_f120_MEMBERS \
    u8 p0[0x42]; \
    u16 f42;
struct S80362BB0_f120 { S80362BB0_f120_MEMBERS };
#define T_SetEffectPosition_p_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_SetEffectPosition_p { T_SetEffectPosition_p_MEMBERS };
#define T_fn_801F1338_base_MEMBERS \
    u8 p0[0x3C]; \
    void *f3C; \
    u8 p40[0x1C]; \
    void *f5C;
struct T_fn_801F1338_base { T_fn_801F1338_base_MEMBERS };
#define T_fn_801F1B84_p_MEMBERS \
    u8 p0[0x5C]; \
    s32 f5C; \
    u8 p60[0x144]; \
    s32 f1A4;
struct T_fn_801F1B84_p { T_fn_801F1B84_p_MEMBERS };
#define T_fn_801F1CEC_p_MEMBERS \
    u8 p0[0x45C]; \
    s32 f45C; \
    u8 p460[0xCC]; \
    s32 f52C;
struct T_fn_801F1CEC_p { T_fn_801F1CEC_p_MEMBERS };
#define T_fn_801F1CEC_slot_MEMBERS \
    u8 p0[0x74]; \
    s32 f74; \
    s32 f78;
struct T_fn_801F1CEC_slot { T_fn_801F1CEC_slot_MEMBERS };
#define T_fn_801F2204_p_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    f32 fA0;
struct T_fn_801F2204_p { T_fn_801F2204_p_MEMBERS };
#define T_fn_801F260C_temp_r24_MEMBERS \
    struct Obj803EC724 *f0; \
    u8 p4[0x4]; \
    s32 f8; \
    s32 fC;
struct T_fn_801F260C_temp_r24 { T_fn_801F260C_temp_r24_MEMBERS };
#define T_fn_801F2CC0_obj_MEMBERS \
    u8 p0[0x10]; \
    u32 f10; \
    u8 p14[0x10]; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    u32 f34; \
    u8 p38[0xA]; \
    s16 f42;
struct T_fn_801F2CC0_obj { T_fn_801F2CC0_obj_MEMBERS };
#define T_fn_801F2CC0_entry_MEMBERS \
    u8 p0[0x4]; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C;
struct T_fn_801F2CC0_entry { T_fn_801F2CC0_entry_MEMBERS };
#define T_fn_801F2E3C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_801F2E3C_obj { T_fn_801F2E3C_obj_MEMBERS };
#define T_801F11C8_11_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_801F11C8_11 { T_801F11C8_11_MEMBERS };

static inline void SetEffectPosition(void *p, f32 x, f32 y, f32 z, f32 w) {
    ((T_SetEffectPosition_p *)p)->f4 = y;
    ((T_SetEffectPosition_p *)p)->f0 = x;
    ((T_SetEffectPosition_p *)p)->f8 = z;
    ((T_SetEffectPosition_p *)p)->fC = w;
}

typedef struct { s32 x, y, z, w; } MoveVector3848;

struct VSlot {
    u8 pad[0x4];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(s32 arg0, s32 arg1);
    virtual void v4();
    virtual void v5();
    virtual void set(s32 arg);
};

struct DelObj4 {
    u8 pad[0x4];
    virtual ~DelObj4();
};

static inline void CallVChildV3(void *p) { ((Obj803DFE00V *) p)->m803ABC68(); } 
static inline void DeleteObj4(void *p) { delete (DelObj4 *) p; } 

M2C_UNK fn_80017824(void *, s32);
M2C_UNK fn_80017884(void *);

M2C_UNK fn_80010E90(s32, s32);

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

s32 fn_801F0FA0(s32 arg0);

void fn_801F1088(void *arg0, s32 arg1);

extern void *lbl_804096C8[14];

void *fn_801F11C8(Obj804096C8 *arg0,s32 arg1,s32 arg2,s32 arg3) {
M2C_UNK fn_800177E8(void *);
M2C_UNK fn_800179FC(void *, void *, ...);
s32 fn_801E7A80(s32);
void fn_801F1B30(Obj804096C8 *,s32,s32);

extern s32 lbl_803C7360[];
extern char lbl_803C7628[];
s32 value;
fn_800177E8(arg0);
arg0->f10=lbl_804096C8;
arg0->f0=0x504D4D41;
arg0->f34=arg1;
arg0->f38=arg2;
arg0->f6C=0;
arg0->f70 = 0;
arg0->f1C0=0;
arg0->f1BC=-1;
arg0->f1CC=0;
arg0->f1C8=0;
fn_801F1B30(arg0,5,1);
arg0->f4C=0;
arg0->f3C=0;
arg0->f5C=0;
arg0->f1A4=0;
arg0->f50=0;
arg0->f40=0;
arg0->f60=0;
arg0->f1A8=0;
arg0->f54=0;
arg0->f44=0;
arg0->f64=0;
arg0->f1AC=0;
arg0->f58=0;
arg0->f48=0;
arg0->f68=0;
arg0->f1B0=0;
value=lbl_803C7360[arg3+fn_801E7A80(arg0->f34)*6];
arg0->f1B8=value;
if(value>4) { fn_800179FC(arg0,lbl_803C7628); arg0->f1C0=-1; arg0->f4|=0x40000000; }
arg0->f1B4=arg3;
arg0->f1C4=0;
arg0->f1E0 = 0;
arg0->f1D0 = 0;
arg0->f1D4 = 0;
arg0->f1D8 = 0;
arg0->f1DC=0;
if(arg2==0) { fn_800179FC(arg0,lbl_803C7628+0x17); arg0->f1C0=-1; arg0->f4|=0x40000000; }
return arg0;
}

#pragma opt_strength_reduction off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma opt_common_subs off

void *fn_801F1338(Obj804096C8 *arg0, s32 arg1) {
    void fn_801E417C(void *, s32);
    
    void *p;
    s32 off3;
    s32 k;
    s32 j;
    s32 off;
    s32 i;
    s32 offset;

    if (arg0 != NULL) {
        arg0->f10 = lbl_804096C8;
        p = arg0->f1E0;
        if (p != NULL) {
            CallVChildV3(p);
            arg0->f1E0 = (S801E417C *)NULL;
        }
        p = arg0->f1D0;
        if (p != NULL) {
            CallVChildV3(p);
            arg0->f1D0 = (S801E417C *)NULL;
        }
        p = arg0->f1D4;
        if (p != NULL) {
            CallVChildV3(p);
            arg0->f1D4 = NULL;
        }
        for (i = 0, offset = 0; i < 2; i++, offset += 4) {
            p = M2C_FIELD((u8 *) arg0 + offset, void **, 0x1D8);
            if (p != NULL) {
                CallVChildV3(p);
                M2C_FIELD((u8 *) arg0 + offset, void **, 0x1D8) = NULL;
            }
        }
        p = ((void*)arg0->f6C);
        if (p != NULL) {
            fn_801E417C(p, 1);
            arg0->f6C = (s32)NULL;
        }
        for (j = 0, off = 0; j < 4; j++, off += 4) {
            u8 *base = (u8 *) arg0 + off;
            p = ((T_fn_801F1338_base *)base)->f5C;
            if (p != NULL) {
                DeleteObj4(p);
                base = (u8 *) arg0 + off;
                ((T_fn_801F1338_base *)base)->f5C = NULL;
            }
            p = ((T_fn_801F1338_base *)base)->f3C;
            if (p != NULL) {
                DeleteObj4(p);
                M2C_FIELD((u8 *) arg0 + off, void **, 0x3C) = NULL;
            }
        }
        for (k = 0, off3 = 0; k < 4; k++, off3 += 4) {
            p = M2C_FIELD((u8 *) arg0 + off3, void **, 0x4C);
            if (p != NULL) {
                fn_80010E90((s32) p, 0);
                M2C_FIELD((u8 *) arg0 + off3, void **, 0x4C) = NULL;
            }
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801F151C(void *arg0) {
    void *fn_8000D760(s32);
    M2C_UNK fn_8000FB90(s32);
    s32 fn_80010E2C(s32, s32);
    M2C_UNK fn_800179FC(void *, void *, ...);
    s32 fn_8001A024(s32, f32);
    void fn_8001A7F8(s32, f32);
    s32 fn_8001AC78(s32, s32, s32, s32, s32, s32);
    void fn_8001B53C(s32, void *);
    s32 fn_8001BB14(s32);
    s32 fn_8001E1F0(s32, s32);
    void fn_8001FB40(s32, s32, s32);
    s32 fn_80020690(s32, s32, s32);
    s32 fn_80095D1C(s32);
    void fn_800BA7A4(s32);
    void fn_800BA7B4(s32);
    s32 fn_800BE474(s32, s32);
    s32 fn_801E40BC(void *, s32);
    s32 fn_801E4294(s32);
    void fn_801E4364(s32, s32);
    s32 fn_801E6190(s32);
    void *fn_801E6820(s32);
    s32 fn_801E692C(s32);
    s32 *fn_801E6934(s32, s32);
    s32 fn_801E79A8(s32);
    s32 fn_801E79CC(s32);
    s32 fn_801E79E0(s32);
    void fn_801E7A70(s32);
    s32 fn_801E7A9C(s32);
    s32 fn_801E8A44(s32);
    s32 fn_801E9438(s32, s32);
    void fn_801F1B30(Obj804096C8 *, s32, s32);
    s32 fn_801F1CEC(Obj804096C8 *, s32);
    s32 fn_801F2124(Obj804096C8 *, s32);
    void fn_801F2E3C(Obj804096C8 *);
    void fn_801F32E8(Obj804096C8 *, s32);
    void fn_801F37E4(Obj804096C8 *);
    s32 fn_801F50F0(void *);
    void fn_8037EDD0(s32, s32, s32);
    void fn_801F3280(u32, s32);
    extern char lbl_803C7628[];
    extern void *lbl_8043B948[4];
    u8 *cursor;
    s32 data;
    s32 i0;
    s32 r0;
    u8 *q;
    u8 *qa;
    s32 ib;

    switch (((Obj804096C8 *)arg0)->f1C0) {
    default:
        ((Obj804096C8 *)arg0)->f4 |= 0x40000000;
        return;
    case 0: {
        for (qa = (u8 *)arg0, i0 = 0; i0 < ((Obj804096C8 *)arg0)->f1B8; qa += 4, i0++) {
            r0 = fn_8001BB14(0xD0);
            if (r0 != 0) {
                r0 = fn_8001A024(r0, 1.0f);
            }
            M2C_FIELD(qa, s32 *, 0x5C) = r0;
            if (r0 == 0) goto error; /* goto ladder: a switch compiles to a different compare sequence */
        }
        ((Obj804096C8 *)arg0)->f1CC = 0;
        ((Obj804096C8 *)arg0)->f1C0 = 1;
    }
    case 1: {
        s32 j;
        s32 i;
        s32 r;
        s32 k;
        s32 readyIndex;
        data = ((T_801F11C8_11 *)((void*)((Obj804096C8 *)arg0)->f38))->f48;
        if (data == 0) goto error; /* goto ladder: a switch compiles to a different compare sequence */
        if (((Obj804096C8 *)arg0)->f1CC == 0) {
            {
                u32 size;
                u32 x;
                for (q = (u8 *)arg0, j = 0, i = ((Obj804096C8 *)arg0)->f1B8 + 1; j < ((Obj804096C8 *)arg0)->f1B8; q += 4, j++, i++) {
                    size = M2C_FIELD(fn_800BE474(data, i), u32 *, 8);
                    x = M2C_FIELD(fn_800BE474(data, i), u32 *, 4);
                    size = (((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000))) +
                           (((size >> 24) | ((size >> 8) & 0xFF00)) | ((size << 24) | ((size << 8) & 0xFF0000)));
                    r = fn_80010E2C(size, 0);
                    ((S801F151C_q *)q)->f4C = r;
                    if (r == 0) goto error; /* goto ladder: a switch compiles to a different compare sequence */
                    fn_8037EDD0(((S801F151C_q *)q)->f4C, fn_800BE474(data, i), size);
                    r = fn_8001BB14(0x3C);
                    if (r != 0) {
                        r = fn_8001E1F0(r, ((S801F151C_q *)q)->f4C);
                    }
                    ((S801F151C_q *)q)->f3C = r;
                }
            }
            cursor = (u8 *)fn_8000D760(8);
            if (cursor != 0) {
                cursor = (u8 *)fn_801E40BC(cursor, fn_800BE474(data, 0));
            }
            ((Obj804096C8 *)arg0)->f6C = (s32)cursor;
            if (cursor == 0) goto error; /* goto ladder: a switch compiles to a different compare sequence */
            for (cursor = (u8 *)arg0, k = 0; k < ((Obj804096C8 *)arg0)->f1B8; cursor += 4, k++) {
                if (((S801E40BC *)cursor)->f3C == 0) goto error;
                fn_8001FB40(((S801E40BC *)cursor)->f3C, fn_800BE474(data, k + 1), 0);
            }
            fn_801F32E8((Obj804096C8 *)arg0, data);
            r = fn_801E692C(((Obj804096C8 *)arg0)->f34);
            ((Obj804096C8 *)arg0)->f70 = (void *)r;
            if (r == 0) goto error; /* goto ladder: a switch compiles to a different compare sequence */
            fn_801F1CEC((Obj804096C8 *)arg0, -1);
            ((Obj804096C8 *)arg0)->f1CC = 1;
            return;
        }
        for (cursor = (u8 *)arg0, readyIndex = 0; readyIndex < ((Obj804096C8 *)arg0)->f1B8; cursor += 4, readyIndex++) {
            if (fn_80020690(((S801E40BC *)cursor)->f3C, fn_800BE474(data, readyIndex + 1), 1) == 0) return;
        }
        ((Obj804096C8 *)arg0)->f1CC = 0;
        fn_801E7A70(((Obj804096C8 *)arg0)->f34);
        ((Obj804096C8 *)arg0)->f1C0 = 4;
        return;
    }
    case 4: {
        u8 *q;
        s32 i;
        for (q = (u8 *)arg0, i = 0; i < ((Obj804096C8 *)arg0)->f1B8; q += 4, i++) {
            if (*(u32 *)((S801F151C_q *)q)->f3C & 0x80000000) return;
        }
        if (fn_801E4294(((Obj804096C8 *)arg0)->f6C) == 0) return;
        for (cursor = (u8 *)arg0, ib = 0; ib < ((Obj804096C8 *)arg0)->f1B8; cursor += 4, ib++) {
            if (fn_8001AC78(((S801E40BC *)cursor)->f5C, ((S801E40BC *)cursor)->f3C, 0, 0, 0, 0) == 0) {
                fn_800179FC(arg0, lbl_803C7628 + 0x37);
                ((Obj804096C8 *)arg0)->f1C0 = -1;
                return;
            }
        }
        fn_801F1B30((Obj804096C8 *)arg0, 0, 1);
        if (((Obj804096C8 *)arg0)->f1B4 == 5) {
            fn_8001B53C(((Obj804096C8 *)arg0)->f60, fn_801F3280);
        }
        ((Obj804096C8 *)arg0)->f1C0 = 5;
        return;
    }
    case 5: {
        void *o;
        if (fn_801E6190(((Obj804096C8 *)arg0)->f34) == 0) return;
        fn_801F2E3C((Obj804096C8 *)arg0);
        o = fn_801E6820(((Obj804096C8 *)arg0)->f34);
        if (o != 0 && fn_801F50F0(o) == 2 && ((Obj804096C8 *)arg0)->f1B4 == 5) {
            fn_801E4364(((Obj804096C8 *)arg0)->f6C, 2);
        }
        ((Obj804096C8 *)arg0)->f1C0 = 6;
        return;
    }
    case 6: {
        s32 finalIndex;
        s32 r;
        s32 k;
        if (((Obj804096C8 *)arg0)->f1B4 >= 4) {
            fn_8000FB90(0);
        } else {
            fn_8000FB90(1);
        }
        for (cursor = (u8 *)arg0, k = 0; k < ((Obj804096C8 *)arg0)->f1B8; cursor += 4, k++) {
            fn_8001A7F8(((S801E40BC *)cursor)->f5C, 1.0f);
        }
        fn_801F37E4((Obj804096C8 *)arg0);
        cursor = (u8 *)lbl_8043B948[0];
        fn_80095D1C(0x1003);
        if (fn_801E9438(((Obj804096C8 *)arg0)->f34, 3) || fn_801E79CC(((Obj804096C8 *)arg0)->f34) ||
            fn_801E79A8(((Obj804096C8 *)arg0)->f34) || fn_801E79E0(((Obj804096C8 *)arg0)->f34)) {
            ((Obj804096C8 *)arg0)->f1BC = -1;
        } else {
            data = fn_801E8A44(((Obj804096C8 *)arg0)->f34);
            r = fn_801F2124((Obj804096C8 *)arg0, fn_801E7A9C(((Obj804096C8 *)arg0)->f34));
            ((Obj804096C8 *)arg0)->f1BC = r;
            if (r >= 0) {
                M2C_FIELD((u8 *)arg0 + r * 16, s32 *, 0x78) = data;
                if (M2C_FIELD((u8 *)arg0 + ((Obj804096C8 *)arg0)->f1BC * 16, s32 *, 0x78) < 5 &&
                    (((S801E40BC *)cursor)->f4C & 0x440)) {
                    ((Obj804096C8 *)arg0)->f1BC = -1;
                }
            }
        }
        cursor = (u8 *)arg0;
        finalIndex = 0;
        do {
            r = *fn_801E6934(((Obj804096C8 *)arg0)->f34, ((S801E40BC *)cursor)->f74);
            if (r != 0) {
                if (((S801E40BC *)cursor)->f7C > 0) {
                    fn_800BA7B4(r);
                } else {
                    fn_800BA7A4(r);
                }
            }
            finalIndex++;
            cursor += 16;
        } while (finalIndex < 19);
        return;
    }
    }
    return;
error:
    fn_800179FC(arg0, lbl_803C7628 + 0x5B);
    ((Obj804096C8 *)arg0)->f1C0 = -1;
}

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

void fn_801F1A94(Obj804096C8 *arg0) {
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FC40();
    M2C_UNK fn_801E4214(s32);
    void *fn_801E6820(s32);
    s32 fn_801F1B68(void *, s32);
    void fn_801F1C40(void *);
    void fn_801F2204(void *);
    void fn_801F260C(Obj804096C8 *);
    s32 fn_801F50DC(void *);

    if (arg0->f1C0 == 6) {
        fn_8000FC28();
        if (fn_801F1B68(arg0, 5) != 0) {
            fn_801F2204(arg0);
        }
        if (fn_801F1B68(arg0, 6) != 0) {
            fn_801E4214(arg0->f6C);
        }
        if (fn_801F50DC(fn_801E6820(arg0->f34)) == 1) {
            fn_801F260C(arg0);
        } else {
            fn_801F1C40(arg0);
        }
        fn_8000FC40();
    }
}

void fn_801F1B30(Obj804096C8 *arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        arg0->f1C8 = (s32) (arg0->f1C8 | (1 << arg1));
        return;
    }
    arg0->f1C8 = (s32) (arg0->f1C8 & ~(1 << arg1));
}

s32 fn_801F1B68(void *arg0, s32 arg1) {
    return ((Obj804096C8 *)arg0)->f1C8 & (1 << arg1);
}

void fn_801F1B7C(S801F1B7C *arg0, void * arg1) {
    M2C_UNK fn_801E42BC(s32, void *);
    fn_801E42BC(arg0->f6C, arg1);
}

void fn_801F1B84(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    u8 *p;

    if (arg1 < ((S801F1B84 *)arg0)->f1B8) {
        p = (u8 *) arg0 + arg1 * 4;
        if (((T_fn_801F1B84_p *)p)->f5C != 0) {
            if (arg4 != ((T_fn_801F1B84_p *)p)->f1A4) {
                ((T_fn_801F1B84_p *)p)->f1A4 = arg4;
                fn_8001B480(((T_fn_801F1B84_p *)p)->f5C, arg2, arg3, arg4);
            }
        }
    }
}

void fn_801F1BCC(Obj804096C8 *arg0, s32 arg1, s32 arg2) {
    VSlot *child;

    if (arg1 >= arg0->f1B8) {
        return;
    }
    child = M2C_FIELD((u8 *) arg0 + arg1 * 4, VSlot **, 0x5C);
    if (child != NULL) {
        child->v3(arg2, 1);
    }
}

void fn_801F1C08(S801F1C08 *arg0, s32 arg1, s32 arg2) {
    VSlot *child;

    if (arg1 < arg0->f1B8) {
        child = M2C_FIELD((s32 *) arg0 + arg1, VSlot **, 0x5C);
        if (child != NULL) {
            child->set(arg2);
        }
    }
}

void fn_801F1C40(void *arg0) {
    struct Slot {
        s32 unk0;
        f32 unk4;
        u8 pad8[8];
    } *slots;
    s32 i;

    slots = (struct Slot *) ((u8 *) arg0 + 0x7C);
    for (i = 0; i < 19; i++) {
        slots[i].unk0 = 0;
        slots[i].unk4 = 0.0f;
    }
    ((Obj804096C8 *)arg0)->f1BC = -1;
}

#pragma opt_strength_reduction off /* hack: needed for the target's code (pmin-verified); no natural form found */
s32 fn_801F1CEC(Obj804096C8 *arg0, s32 arg1) {
    s32 base;
    s32 i;
    u8 *slot;

    switch (arg0->f1B4) {
    case 0: base = 0; break;
    case 1: base = 5; break;
    case 2: base = 10; break;
    case 3: base = 14; break;
    case 4: base = 19; break;
    case 5: base = 25; break;
    default: base = 0; break;
    }
    if (arg1 < 0) {
        void *p = ((void*)arg0->f34);
        arg1 = ((T_fn_801F1CEC_p *)p)->f52C;
        if (arg1 < 0) {
            arg1 = ((T_fn_801F1CEC_p *)p)->f45C;
        }
    }
    for (i = 0; i < fn_801F0FA0(arg0->f1B4); i++) {
        M2C_FIELD((u8 *) arg0 + i * 16, f32 *, 0x80) = 0.0f;
        M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = i + base;
        switch (arg1) {
        case 0:
        case 1:
        case 99:
            if (M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) == 7) {
                M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = 30;
            } else if (M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) == 9) {
                M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = 31;
            } else if (M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) == 13) {
                M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = 32;
            }
            break;
        case 2:
        case 3:
            if (M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) == 9) {
                M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = 31;
            } else if (M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) == 13) {
                M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = 32;
            }
            break;
        case 4:
        case 16:
            if (M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) == 9) {
                M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = 31;
            } else if (M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) == 18) {
                M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = 33;
            }
            break;
        case 5:
        case 6:
        case 7:
            if (M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) == 9) {
                M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = 31;
            }
            break;
        case 20:
            switch (M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74)) {
            case 19: M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = 34; break;
            case 20: M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = 35; break;
            case 21: M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = 36; break;
            case 22: M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = 37; break;
            case 24: M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = 38; break;
            case 25: M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = 39; break;
            case 26: M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = 40; break;
            case 27: M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = 41; break;
            case 28: M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = 42; break;
            }
            break;
        }
    }
    i = fn_801F0FA0(arg0->f1B4);
    for (slot = (u8 *) arg0 + i * 16; i < 9; i++, slot += 16) {
        ((T_fn_801F1CEC_slot *)slot)->f74 = 43;
        ((T_fn_801F1CEC_slot *)slot)->f78 = 3;
    }
    for (i = 9; i < 19; i++) {
        M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = i + 35;
        M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x78) = 2;
    }
    for (i = 0; i < 19; i++) {
        M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x7C) = 0;
        M2C_FIELD((u8 *) arg0 + i * 16, f32 *, 0x80) = 0.0f;
    }
    return 1;
}
#pragma opt_strength_reduction reset

s32 fn_801F2124(Obj804096C8 *arg0, s32 arg1) {
    u8 *fn_801E6A6C(s32);
    s32 temp_r4;

    if (arg1 >= 0x384) {
        return M2C_FIELD((fn_801E6A6C(arg0->f34) + ((arg1 % 100) * 0x24)), s32 *, 0x30) + 9;
    }
    temp_r4 = arg1 % 100;
    if (temp_r4 >= 0x5A) {
        return (arg1 % 10) + fn_801F0FA0(arg0->f1B4);
    }
    if ((temp_r4 == 0) || (temp_r4 == 0x32)) {
        return -1;
    }
    return temp_r4 - 1;
}

void fn_801F2204(void *arg0) {
    typedef struct { f32 r, g, b, a; } Col;
    s32 fn_801E7A80(s32);
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FC40();
    void *fn_8000FBB0(s32);
    void fn_80362BB0(void *);
    M2C_UNK fn_8039E28C(f32*);
    M2C_UNK fn_800179FC(void *, void *, ...);
    f32 fn_8036AF70(s32);
    extern char lbl_803C7628[];
    M2C_UNK fn_8000FC9C(s32, s32);
    M2C_UNK fn_8000FB90(s32);
    M2C_UNK fn_801E99AC(s32, void *, s32);
    M2C_UNK fn_80363004(void *);
    M2C_UNK fn_803630F4(void *);
    M2C_UNK fn_80363164(void *);
    M2C_UNK fn_80363074(void *);
    void fn_801F2CC0(void *, void *);
    M2C_UNK fn_80362950(s32);
    f32 *fn_80362980(s32);
    M2C_UNK fn_80362968(s32);
    M2C_UNK fn_8039E2A8(f32 *, f32 *, void *);
    M2C_UNK fn_8001A974(s32);
    M2C_UNK fn_8001AAF0(s32);
    s32 fn_801E96A0(s32);
    M2C_UNK fn_801E61C4(s32, void *, s32);
    M2C_UNK fn_8036AEF4(s32, s32);
    M2C_UNK fn_8036AF3C(s32, f32);
    M2C_UNK fn_8036B730(s32);
    extern s32 lbl_805709A0;
    extern f32 lbl_805743E0;
    Col c;
    u8 *p;
    s32 i;
    s32 mode;
    f32 *m;
    f32 lim;
    u8 *obj;
    u8 *self = (u8 *)arg0;

    fn_801E7A80(((Obj804096C8 *)self)->f34);
    fn_8000FC28();
    mode = ((Obj804096C8 *)self)->f1B4;
    if (mode == 4 || (mode == 5 && fn_801E7A80(((Obj804096C8 *)self)->f34) != 1)) {
        fn_8000FC9C(1, 0);
        fn_8000FB90(0);
        obj = (u8 *)fn_8000FBB0(0);
        fn_801E99AC(((Obj804096C8 *)self)->f34, obj, 1);
    } else {
        fn_8000FB90(1);
        obj = (u8 *)fn_8000FBB0(1);
    }
    fn_80362BB0(obj);
    ((T_fn_801F2CC0_obj *)M2C_FIELD(obj, u8 **, 0x120))->f42 = 0x81;
    fn_80363004(obj);
    fn_803630F4(obj);
    fn_801F2CC0(self, obj);
    fn_80362950(lbl_805709A0);
    fn_8039E28C(fn_80362980(lbl_805709A0));
    fn_801E99AC(((Obj804096C8 *)self)->f34, obj, 1);
    fn_8001A974(((Obj804096C8 *)self)->f5C);
    switch (((Obj804096C8 *)self)->f1B4) {
    case 0:
        p = ((u8*)((Obj804096C8 *)self)->f60);
        c.a = 0.45f;
        c.r = 1.0f;
        c.g = 1.0f;
        c.b = 1.0f;
        if (p != NULL) {
            ((T_fn_801F2204_p *)p)->f90 = 1;
            ((T_fn_801F2204_p *)p)->fA0 = c.a;
            ((T_fn_801F2204_p *)p)->f94 = c.r;
            ((T_fn_801F2204_p *)p)->f98 = c.g;
            ((T_fn_801F2204_p *)p)->f9C = c.b;
            fn_8001A974(((Obj804096C8 *)self)->f60);
        }
        if (((Obj804096C8 *)self)->f64 != 0) {
            fn_8001A974(((Obj804096C8 *)self)->f64);
        }
        break;
    case 1:
        if (((Obj804096C8 *)self)->f68 != 0) {
            fn_8001A974(((Obj804096C8 *)self)->f68);
        }
        if (fn_801E96A0(((Obj804096C8 *)self)->f34) != 1) {
            if (((Obj804096C8 *)self)->f64 != 0) {
                fn_8001A974(((Obj804096C8 *)self)->f64);
            }
            p = ((u8*)((Obj804096C8 *)self)->f60);
            c.a = 0.45f;
            c.r = 1.0f;
            c.g = 1.0f;
            c.b = 1.0f;
            if (p != NULL) {
                ((T_fn_801F2204_p *)p)->f90 = 1;
                ((T_fn_801F2204_p *)p)->fA0 = c.a;
                ((T_fn_801F2204_p *)p)->f94 = c.r;
                ((T_fn_801F2204_p *)p)->f98 = c.g;
                ((T_fn_801F2204_p *)p)->f9C = c.b;
                fn_8001A974(((Obj804096C8 *)self)->f60);
            }
        }
        break;
    case 2:
        if (((Obj804096C8 *)self)->f60 != 0) {
            fn_8001A974(((Obj804096C8 *)self)->f60);
        }
        if (((Obj804096C8 *)self)->f64 != 0) {
            fn_8001A974(((Obj804096C8 *)self)->f64);
        }
        break;
    case 3:
        if (fn_801E7A80(((Obj804096C8 *)self)->f34) == 1) {
            fn_801F1B84(self, 0, 100, 0, fn_801E96A0(((Obj804096C8 *)self)->f34));
        }
        if (((Obj804096C8 *)self)->f60 != 0) {
            fn_8001A974(((Obj804096C8 *)self)->f60);
        }
        if (((Obj804096C8 *)self)->f64 != 0) {
            fn_8001A974(((Obj804096C8 *)self)->f64);
        }
        break;
    case 4:
        if (((Obj804096C8 *)self)->f60 != 0) {
            fn_8001A974(((Obj804096C8 *)self)->f60);
        }
        break;
    case 5:
        if (((Obj804096C8 *)self)->f60 != 0) {
            fn_8001A974(((Obj804096C8 *)self)->f60);
        }
        break;
    default:
        fn_800179FC(self, lbl_803C7628 + 0x84);
        break;
    }
    fn_80362968(lbl_805709A0);
    fn_80363164(obj);
    fn_80363074(obj);
    fn_80363004(obj);
    fn_80362BB0(obj);
    ((T_fn_801F2CC0_obj *)M2C_FIELD(obj, u8 **, 0x120))->f42 = 0x82;
    fn_801E61C4(((Obj804096C8 *)self)->f34, obj, 0);
    if (((s32)((Obj804096C8 *)self)->f1E0) != 0) {
        lim = 0.0f;
        for (i = 0; i < ((Obj804096C8 *)self)->f1C4; i++) {
            if (((Obj804096C8 *)self)->f1B4 == 1) {
                if (M2C_FIELD(self + i * 0x6C, s32 *, 0x240) == 1) {
                    fn_8036AEF4(((s32)((Obj804096C8 *)self)->f1E0), ((Obj804096C8 *)self)->f1DC);
                } else {
                    fn_8036AEF4(((s32)((Obj804096C8 *)self)->f1E0), ((s32)((Obj804096C8 *)self)->f1D8));
                }
            }
            fn_80362950(lbl_805709A0);
            m = fn_80362980(lbl_805709A0);
            fn_8039E2A8(m, m, self + 0x204 + i * 0x6C);
            if (M2C_FIELD(self + i * 0x6C, f32 *, 0x238) > fn_8036AF70(((s32)((Obj804096C8 *)self)->f1E0))) {
                M2C_FIELD(self + i * 0x6C, f32 *, 0x238) = lim;
            }
            fn_8036AF3C(((s32)((Obj804096C8 *)self)->f1E0), M2C_FIELD(self + i * 0x6C, f32 *, 0x238));
            fn_8036B730(((s32)((Obj804096C8 *)self)->f1E0));
            fn_80362968(lbl_805709A0);
        }
    }
    fn_80363074(obj);
    fn_8000FC40();
    for (i = 0; i < ((Obj804096C8 *)self)->f1B8; i++) {
        fn_8001AAF0(((s32 *)self)[i + 0x17]);
    }
}

void fn_801F260C(Obj804096C8 *arg0) {
s32 fn_8000FB90(s32);
void *fn_8000FBB0(s32);
M2C_UNK fn_800179FC(void *, void *, ...);
s32 fn_800B9CC8(void *, s32, s32, s32, s32, s32, s32);
s32 fn_800BA014(void *);
s32 fn_800BBAC0(void *, s32);
s32 *fn_801E6934(s32, s32);
void *fn_801E69EC(s32);
s32 fn_801E7994(s32);
s32 fn_801E7A04(s32);
s32 fn_801E8F64(s32, void *);
s32 fn_801E95D0(s32);
void fn_801F1B30(Obj804096C8 *, s32, s32);
s32 fn_8035E06C(s32, s32, s32);
s32 fn_8035EB38(s32);
s32 fn_80362950(s32);
s32 fn_80362968(s32);
f32 *fn_80362980(s32);
void fn_80362BB0(void *);
s32 fn_8036ED9C(void *, s32, void *, f32 *, f32 *);
s32 fn_8036FD1C(void *, s32);
f32 fn_8036FD98(void *);
s32 fn_8036FDD4(void *, f32);
s32 fn_8036FED8(void *, s32);
f32 fn_80381560(s32);
s32 fn_8039E28C(f32*);
void fn_8039E338(void *, void *, void *);
extern u8 lbl_803C7010[];
extern f32 lbl_803C75E8[];
extern char lbl_803C7628[];
extern s32 lbl_805709A0;
extern const f32 lbl_805743E4;
extern const f32 lbl_805743E8;
extern const f32 lbl_805743EC;
extern const f32 lbl_805743F4;
extern const f32 lbl_805743F8;
extern const f32 lbl_80574404;
    f32 sp20[4];
    MoveVector3848 pos;
    f32 spC;
    f32 sp8;
    f32 x, y;
    f32 temp_f0;
    f32 temp_f18;
    f32 temp_f19;
    f32 temp_f17;
    f32 temp_f16;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_5;
    void *camera;
    f32 *temp_r3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    void *var_r19;
    u32 temp_r0_4;
    S80362BB0 *temp_r16;
    S80362BB0 *temp_r16_2;
    S80362BB0 *temp_r16_3;
    S80362BB0 *temp_r16_4;
    struct { void *p; } temp_r18;
    void *temp_r24;
    void *temp_r3_2;
    Obj803EC724 *temp_r3_3;
    Obj803EC724 *temp_r3_4;
    s32 var_r18;

    temp_r18.p = fn_8000FBB0(1);
    fn_80362BB0(temp_r18.p);
    fn_8035E06C(M2C_FIELD(temp_r18.p, s32 *, 0x120), -1, 0x800);
    fn_8000FB90(2);
    fn_80362950(lbl_805709A0);
    camera = M2C_FIELD(fn_8000FBB0(1), void **, 0x28);
    var_r19 = arg0;
    var_r18 = 0;
    do {
        if (fn_801E7994(arg0->f34) != 0) {
            if ((var_r18 == (s32) arg0->f1BC) && ((u32) M2C_FIELD(var_r19, s32 *, 0x78) <= 4U)) {
                if ((s32) M2C_FIELD(var_r19, s32 *, 0x7C) < 0x96) {
                    M2C_FIELD(var_r19, s32 *, 0x7C) = 0x78;
                }
                temp_r0 = M2C_FIELD(var_r19, s32 *, 0x7C) + 0x1E;
                M2C_FIELD(var_r19, s32 *, 0x7C) = temp_r0;
                if (temp_r0 >= 0xFF) {
                    M2C_FIELD(var_r19, s32 *, 0x7C) = 0xFF;
                    fn_801F1B30(arg0, 7, 1);
                } else {
                    fn_801F1B30(arg0, 7, 0);
                }
            } else {
                M2C_FIELD(var_r19, s32 *, 0x7C) = (s32) (M2C_FIELD(var_r19, s32 *, 0x7C) - 0x1E);
                if (((s32) M2C_FIELD(var_r19, s32 *, 0x78) == 2) || (temp_r0_2 = M2C_FIELD(var_r19, s32 *, 0x7C), ((temp_r0_2 < 0) != 0))) {
                    M2C_FIELD(var_r19, s32 *, 0x7C) = 0;
                } else if (temp_r0_2 > 0x78) {
                    M2C_FIELD(var_r19, s32 *, 0x7C) = 0x78;
                }
            }
        } else if (fn_801E7A04(arg0->f34) != 0) {
            temp_r0_3 = M2C_FIELD(var_r19, s32 *, 0x7C) - 0x1E;
            M2C_FIELD(var_r19, s32 *, 0x7C) = temp_r0_3;
            if (temp_r0_3 < 0) {
                M2C_FIELD(var_r19, s32 *, 0x7C) = 0;
            }
        }
        temp_r24 = fn_801E6934(arg0->f34, M2C_FIELD(var_r19, s32 *, 0x74));
        if ((s32) M2C_FIELD(var_r19, s32 *, 0x7C) > 0) {
            if ((s32) M2C_FIELD(var_r19, s32 *, 0x78) == 2) {
                fn_801E8F64(arg0->f34, sp20);
                sp20[1] += lbl_803C75E8[fn_801E95D0(arg0->f34)];
                fn_8036ED9C(camera, fn_8035EB38(M2C_FIELD(fn_8000FBB0(1), s32 *, 0x24)), sp20, &spC, &sp8);
            } else if (((s32) arg0->f1B4 == 4) && ((s32) M2C_FIELD(fn_801E69EC(arg0->f34), s32 *, 0x90) != 0)) {
                spC = 310.0f;
                sp8 = 145.0f;
            } else if (((s32) arg0->f1B4 == 4) && ((s32) M2C_FIELD(fn_801E69EC(arg0->f34), s32 *, 0x94) != 0)) {
                spC = 300.0f;
                sp8 = 150.0f;
            } else {
                fn_8036ED9C(camera, fn_8035EB38(M2C_FIELD(fn_8000FBB0(1), s32 *, 0x24)), lbl_803C7010 + ((var_r18 + (arg0->f1B4 * 9)) * 0x10), &spC, &sp8);
            }
            fn_8039E28C(fn_80362980(lbl_805709A0));
            y = sp8;
            x = spC;
            temp_r3 = fn_80362980(lbl_805709A0);
            pos.x = 0;
            pos.y = 0;
            pos.z = 0;
            pos.w = 0;
            M2C_FIELD(&pos, f32 *, 0) = x;
            M2C_FIELD(&pos, f32 *, 4) = y;
            M2C_FIELD(&pos, f32 *, 8) = 5.0f;
            fn_8039E338(temp_r3, temp_r3, &pos);
            temp_r16 = (S80362BB0 *)fn_8000FBB0(2);
            fn_80362BB0(temp_r16);
            ((S80362BB0_f120 *)temp_r16->f120)->f42 = 0xA3;
            temp_r0_4 = M2C_FIELD(var_r19, s32 *, 0x78);
            if (temp_r0_4 <= 1U) goto low_state;
            switch ((s32)temp_r0_4) {
            case 2:
                temp_r4 = ((T_fn_801F260C_temp_r24 *)temp_r24)->f8;
                if (temp_r4 > 1) {
                    fn_8036FD1C(arg0->f70, temp_r4 + 0xE);
                } else {
                    fn_8036FD1C(arg0->f70, 0x10);
                }
                fn_8036FDD4(arg0->f70, M2C_FIELD(var_r19, f32 *, 0x80));
                goto state_done;
            case 3:
                fn_8036FD1C(arg0->f70, 0x1A);
                fn_8036FDD4(arg0->f70, 0.0f);
                goto state_done;
            default: goto bad_state;
            }
low_state:
            if ((s32) ((T_fn_801F260C_temp_r24 *)temp_r24)->fC == 1) {
                temp_r4_2 = ((T_fn_801F260C_temp_r24 *)temp_r24)->f8;
                if (temp_r4_2 > 1) {
                    fn_8036FD1C(arg0->f70, temp_r4_2 + 6);
                } else {
                    fn_8036FD1C(arg0->f70, 8);
                }
            } else {
                fn_8036FD1C(arg0->f70, 0x19);
            }
            fn_8036FDD4(arg0->f70, M2C_FIELD(var_r19, f32 *, 0x80));
            goto state_done;
bad_state:
            fn_800179FC(arg0, lbl_803C7628 + 0xAA);
state_done:
            temp_f0 = fn_80381560(M2C_FIELD(var_r19, s32 *, 0x7C)) / 255.0f;
            temp_r3_2 = arg0->f70;
            ((Obj80439300 *)temp_r3_2)->f74 = 1;
            ((Obj80439300 *)temp_r3_2)->f68 = temp_f0;
            fn_8036FED8(arg0->f70, 1);
            M2C_FIELD(var_r19, f32 *, 0x80) += 2.0f;
            if (M2C_FIELD(var_r19, f32 *, 0x80) > fn_8036FD98(arg0->f70)) {
                M2C_FIELD(var_r19, f32 *, 0x80) = 0.0f;
            }
            if ((s32) M2C_FIELD(var_r19, s32 *, 0x78) != 3) {
                temp_r0_5 = ((T_fn_801F260C_temp_r24 *)temp_r24)->f8;
                temp_r5 = ((T_fn_801F260C_temp_r24 *)temp_r24)->fC;
                temp_f18 = (-24.0f) * (f32) temp_r0_5 / 2.0f;
                temp_f19 = (-24.0f) * (f32) temp_r5 / 2.0f;
                temp_f17 = 24.0f * (f32) temp_r0_5;
                temp_f16 = 24.0f * (f32) temp_r5;
                temp_r16_2 = (S80362BB0 *)fn_8000FBB0(2);
                fn_80362BB0(temp_r16_2);
                ((S80362BB0_f120 *)temp_r16_2->f120)->f42 = 0xA4;
                fn_800BBAC0(((T_fn_801F260C_temp_r24 *)temp_r24)->f0, 1);
                temp_r3_3 = ((T_fn_801F260C_temp_r24 *)temp_r24)->f0;
                M2C_FIELD(temp_r3_3, f32 *, 0x24) = temp_f18;
                M2C_FIELD(temp_r3_3, f32 *, 0x28) = temp_f19;
                M2C_FIELD(temp_r3_3, f32 *, 0x2C) = temp_f17;
                M2C_FIELD(temp_r3_3, f32 *, 0x30) = temp_f16;
                fn_800B9CC8(((T_fn_801F260C_temp_r24 *)temp_r24)->f0, 0, 0, 0x14, 2, M2C_FIELD(var_r19, s32 *, 0x7C) << 0x18, 0);
                fn_800BA014(((T_fn_801F260C_temp_r24 *)temp_r24)->f0);
                temp_r16_3 = (S80362BB0 *)fn_8000FBB0(2);
                fn_80362BB0(temp_r16_3);
                ((S80362BB0_f120 *)temp_r16_3->f120)->f42 = 0xA6;
                fn_800BBAC0(((T_fn_801F260C_temp_r24 *)temp_r24)->f0, 1);
                temp_r3_4 = ((T_fn_801F260C_temp_r24 *)temp_r24)->f0;
                M2C_FIELD(temp_r3_4, f32 *, 0x24) = temp_f18;
                M2C_FIELD(temp_r3_4, f32 *, 0x28) = temp_f19;
                M2C_FIELD(temp_r3_4, f32 *, 0x2C) = temp_f17;
                M2C_FIELD(temp_r3_4, f32 *, 0x30) = temp_f16;
                fn_800B9CC8(((T_fn_801F260C_temp_r24 *)temp_r24)->f0, 0, 0, 0x14, 2, (M2C_FIELD(var_r19, s32 *, 0x7C) << 0x18) | 0xCA0000 | 0xD4ED, 0);
                fn_800BA014(((T_fn_801F260C_temp_r24 *)temp_r24)->f0);
            }
        }
        var_r18 += 1;
        var_r19 = (u8 *)var_r19 + 0x10;
    } while (var_r18 < 0x13);
    fn_80362968(lbl_805709A0);
    temp_r16_4 = (S80362BB0 *)fn_8000FBB0(1);
    fn_80362BB0(temp_r16_4);
    fn_8035E06C(((s32)temp_r16_4->f120), -0x801, 0);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_801F2CC0(void *arg0, void *arg1) {
    s32 fn_801E7A80(s32);
    void fn_80362BB0(void *);
    u8 __cvt_fp2unsigned(f32);
    extern const u8 lbl_803C73A8[];
    extern const f32 lbl_805743F8;
    f32 color[4];
    f32 f31;
    f32 f30;
    f32 f29;
    f32 f28;
    s32 index;
    u8 *entry;
    void *obj;

    fn_801E7A80(((S801F2CC0 *)arg0)->f34);
    index = ((S801F2CC0 *)arg0)->f1B4;
    index += fn_801E7A80(((S801F2CC0 *)arg0)->f34) * 6;
    fn_80362BB0(arg1);
    obj = ((S80362BB0 *)arg1)->f120;
    index <<= 5;
    entry = (u8 *) lbl_803C73A8 + index;
    f31 = M2C_FIELD(lbl_803C73A8, f32 *, index);
    ((T_fn_801F2CC0_obj *)obj)->f10 |= 0x40;
    f28 = ((T_fn_801F2CC0_entry *)entry)->fC;
    f29 = ((T_fn_801F2CC0_entry *)entry)->f8;
    f30 = ((T_fn_801F2CC0_entry *)entry)->f4;
    fn_80362BB0(arg1);
    obj = ((S80362BB0 *)arg1)->f120;
    entry = (u8 *) lbl_803C73A8 + index;
    ((T_fn_801F2CC0_obj *)obj)->f28 = f31;
    ((T_fn_801F2CC0_obj *)obj)->f24 = f30;
    ((T_fn_801F2CC0_obj *)obj)->f2C = f29;
    ((T_fn_801F2CC0_obj *)obj)->f30 = f28;
    color[0] = ((T_fn_801F2CC0_entry *)entry)->f14;
    color[1] = ((T_fn_801F2CC0_entry *)entry)->f18;
    color[2] = ((T_fn_801F2CC0_entry *)entry)->f1C;
    color[3] = ((T_fn_801F2CC0_entry *)entry)->f10;
    fn_80362BB0(arg1);
    ((T_fn_801F2CC0_obj *)((S80362BB0 *)arg1)->f120)->f34 = __cvt_fp2unsigned(255.0f * color[0]) | (__cvt_fp2unsigned(255.0f * color[1]) << 8) | ((__cvt_fp2unsigned(255.0f * color[3]) << 24) | (__cvt_fp2unsigned(255.0f * color[2]) << 16));
}
#pragma global_optimizer reset
void fn_801F2E3C(Obj804096C8 *arg0) {
s32 fn_801E7A80(s32);
M2C_UNK fn_800A6B68(Variant*,s32,s32);
M2C_UNK fn_8037D0E8(void*,s32);
extern s32 lbl_803C7360[];
Variant v;
s32 kind, index, value, stage, minor, n, type, major;
kind=fn_801E7A80(arg0->f34);
stage=((T_fn_801F1CEC_p *)((void*)arg0->f34))->f45C;
value=0;
index=lbl_803C7360[arg0->f1B4+kind*6]-1;
fn_800A6B68(&v,1,3);
type=v.type;
if(type==0)n=v.value.i;else if(type==1)n=(s32)v.value.f;else n=0;
major=n/100;
if(type==0)n=v.value.i;else if(type==1)n=(s32)v.value.f;else n=0;
minor=n%100;
if(stage==20 || kind==2){if (&v.obj != NULL) { void *obj = v.obj; if (obj && --((T_fn_801F2E3C_obj *)obj)->f8==0) fn_8037D0E8(obj,0); } return;}
switch(arg0->f1B4){
case 0:
if(kind==0){
if(major<=1 || major==4 || (major==7 && minor<3))value=100;
else if(major==2 || major==5)value=200;
else if(major==3 || major==6 || major==8)value=300;
else value=400;
}else if(major<7){switch(major){default:value=100;break;case 2:case 5:value=200;break;case 3:case 6:value=300;break;}}
break;
case 1:
if(kind==0){
if(major<=1 || major==3 || major==5 || (major==7 && minor<3))value=100;
else if(major==2 || major==4 || major==6 || major==8)value=200;
else value=300;
}else if(major<7){switch(major){default:value=100;break;case 2:case 5:value=200;break;case 3:case 6:value=300;break;}}
break;
case 2:
if(kind==0){
if(major<9){switch(major){
case 3:case 8:value=100;break;
case 5:goto v300;
default:value=200;break;
case 7:if(minor>=3)goto high;
v300:value=300;break;
}}else {high:value=400;}
}else {if (&v.obj != NULL) { void *obj = v.obj; if (obj && --((T_fn_801F2E3C_obj *)obj)->f8==0) fn_8037D0E8(obj,0); } return;}
break;
case 3:
if(kind==0){
if(major<=3 || major==6 || (major==7 && minor>=3))value=100;
else if(major==4 || (major==7 && minor<3))value=200;
else value=300;
}else if(major<=3 || major==5)value=100;else value=200;
break;
default:if (&v.obj != NULL) { void *obj = v.obj; if (obj && --((T_fn_801F2E3C_obj *)obj)->f8==0) fn_8037D0E8(obj,0); } return;
}
fn_801F1BCC(arg0,index,value);
if (&v.obj != NULL) { void *obj = v.obj; if (obj && --((T_fn_801F2E3C_obj *)obj)->f8==0) fn_8037D0E8(obj,0); }
}

void fn_801F3280(u32 arg0, s32 arg1) {
    M2C_UNK fn_8000CD34(s32, s32, s32);
    s32 fn_80095D1C(s32);
    void fn_801E9400(s32, s32, s32);
    s32 temp;

    if (arg0 == 3) {
        switch (arg1) {
        case 0:
            fn_8000CD34(0x4E57, 0, 0);
            break;
        case 1:
            temp = fn_80095D1C(0x1014);
            if (temp != 0) {
                fn_801E9400(temp, 0x15, 0);
            }
            break;
        }
    }
}

void fn_801F32E8(Obj804096C8 *arg0, s32 arg1) {
    void *fn_8000D760(s32);
    s32 fn_800BE474(s32, s32);
    s32 fn_801E7A80(s32);
    s32 fn_80354900(s32, s32);
    void *fn_8035F4FC(void *, s32);
    void *fn_8035F900(void *, s32);
    void *fn_8036A87C(void *, void *);
    void *fn_8036A9B4(void *, void *, void *);
    f32 fn_8036AF70(s32);
    void *fn_80370FFC(void *, s32, s32);
    s32 fn_803718D8(void *);
    s32 fn_80381544(f32);
    f32 fn_8039E128(f32);
    s32 fn_8039E1C8(s32);
    u8 *ep;
    void *obj;
    s32 mode, idx, i, a, b, j;
    f32 z, f29, f30, f28, x;

    if (fn_801E7A80(arg0->f34) != 0) return;
    mode = arg0->f1B4;
    idx = arg0->f1B8 * 2 + 1;
    switch (mode) {
    case 1: {
        arg0->f1C4 = 2;
        obj = fn_8000D760(0x98);
        if (obj != NULL) obj = fn_8035F4FC(obj, fn_800BE474(arg1, idx));
        arg0->f1D0 = (S801E417C *)obj;
        obj = fn_8000D760(0x48);
        if (obj != NULL) obj = fn_80370FFC(obj, fn_800BE474(arg1, idx + 1), 0);
        arg0->f1D4 = obj;
        while (((u32)((Obj80439350 *)arg0->f1D0)->f90) != 0) {
            fn_80354900(0, (*(u32 *)0x800000F8 >> 2) / 1000000);
        }
        while (fn_803718D8(arg0->f1D4) == 0) {
            fn_80354900(0, (*(u32 *)0x800000F8 >> 2) / 1000000);
        }
        ep = (u8 *)arg0;
        for (i = 0; i < 2; i++) {
            obj = fn_8000D760(0x48);
            if (obj != NULL) obj = fn_8035F900(obj, fn_800BE474(arg1, idx + i + 2));
            ((Obj804096C8 *)ep)->f1D8 = obj;
            ep += 4;
        }
        obj = fn_8000D760(0x150);
        if (obj != NULL) {
            obj = ((void *(*)(void *, void *, void *, void *))fn_8036A9B4)(obj, arg0->f1D0, arg0->f1D8, arg0->f1D4);
        }
        arg0->f1E0 = (S801E417C *)obj;
        z = 53.0f + fn_8039E128(10.0f);
        x = fn_8039E128(10.0f); f30 = 100.0f + x;
        SetEffectPosition((u8 *)arg0 + 0x1E4, f30, 2.0f, z, 1.0f);
        z = 65.0f + fn_8039E128(10.0f);
        x = fn_8039E128(10.0f); f30 = 120.0f + x;
        SetEffectPosition((u8 *)arg0 + 0x250, f30, 2.0f, z, 1.0f);
        ep = (u8 *)arg0;
        for (j = 0; j < 2; j++) {
            a = fn_80381544((f32) (u32) fn_8039E1C8(0x168)) - 0xB4;
            M2C_FIELD(ep, s32 *, 0x234) = (a << 16) / 360;
            M2C_FIELD(ep, f32 *, 0x238) = (f32) (u32) fn_8039E1C8(0x1E);
            M2C_FIELD(ep, s32 *, 0x248) = fn_80381544((f32) (u32) fn_8039E1C8(0x28)) + 0x1E;
            ep += 0x6C;
        }
        return;
    }
    case 3:
        arg0->f1C4 = 3;
        obj = fn_8000D760(0x98);
        if (obj != NULL) obj = fn_8035F4FC(obj, fn_800BE474(arg1, idx));
        arg0->f1D0 = (S801E417C *)obj;
        while (((u32)((Obj80439350 *)arg0->f1D0)->f90) != 0) {
            fn_80354900(0, (*(u32 *)0x800000F8 >> 2) / 1000000);
        }
        obj = fn_8000D760(0x48);
        if (obj != NULL) obj = fn_8035F900(obj, fn_800BE474(arg1, idx + 1));
        arg0->f1D8 = obj;
        obj = fn_8000D760(0x150);
        if (obj != NULL) {
            obj = ((void *(*)(void *, void *, void *))fn_8036A87C)(obj, arg0->f1D0, arg0->f1D8);
        }
        arg0->f1E0 = (S801E417C *)obj;
        f29 = 10.0f + fn_8039E128(30.0f);
        f30 = -300.0f + fn_8039E128(20.0f);
        SetEffectPosition((u8 *)arg0 + 0x1E4, f30, 70.0f, f29, 1.0f);
        f29 = 17.0f + fn_8039E128(30.0f);
        x = fn_8039E128(20.0f); f30 = -290.0f + x;
        SetEffectPosition((u8 *)arg0 + 0x250, f30, 50.0f, f29, 1.0f);
        f28 = 25.0f + fn_8039E128(30.0f);
        x = -320.0f + fn_8039E128(20.0f);
        arg0->f2C0 = 65.0f;
        arg0->f2BC = x;
        arg0->f2C4 = f28;
        arg0->f2C8 = 1.0f;
        ep = (u8 *)arg0;
        for (b = 0; b < 3; b++) {
            M2C_FIELD(ep, f32 *, 0x1F4) = 1.0f + fn_8039E128(1.5f);
            M2C_FIELD(ep, s32 *, 0x234) = 0xC16;
            M2C_FIELD(ep, f32 *, 0x238) = fn_8039E128(fn_8036AF70((s32) arg0->f1E0));
            M2C_FIELD(ep, f32 *, 0x23C) = 30.0f + fn_8039E128(20.0f);
            M2C_FIELD(ep, f32 *, 0x24C) = M2C_FIELD(ep, f32 *, 0x1E8);
            M2C_FIELD(ep, s32 *, 0x248) = fn_80381544((f32) (u32) fn_8039E1C8(0x168));
            ep += 0x6C;
        }
        break;
    }
}

void fn_801F37E4(Obj804096C8 *arg0) {
    s32 fn_801E7A80(s32);
    void fn_801F3848(void *);
    M2C_UNK fn_801F3D18(void *);

    if (fn_801E7A80(arg0->f34) == 0) {
        switch (arg0->f1B4) {
        case 1:
            fn_801F3848(arg0);
            break;
        case 3:
            fn_801F3D18(arg0);
            break;
        }
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct MoveVector3848Words { u32 w[sizeof(MoveVector3848) / 4]; } MoveVector3848Words; /* MoveVector3848 as words: C++ would copy it member by member */
void fn_801F3848(void *arg0) {
M2C_UNK fn_8039E28C(f32*); M2C_UNK fn_8039E9C0(f32*,f32*,s32); M2C_UNK fn_803A12B0(s32,f32); M2C_UNK fn_803A1010(); M2C_UNK fn_803A1100(f32*,f32*); void fn_8039E338(void*,void*,void*);
f32 fn_80377728(void*,void*); s32 fn_80381544(f32); f32 fn_8039E128(f32); s32 fn_8039E1C8(s32); M2C_UNK fn_803A11D0(void*,void*,void*);
extern MoveVector3848 lbl_803C7618;
    f32 sp28[4];
    MoveVector3848 sp18;
    MoveVector3848 sp8;
    f32 temp_f0;
    /* one-member structs: their values become late-numbered clone webs, which gives the int-to-float magic and
       the hoisted constants the target's callee-saved FPRs (as named f32 locals,
       numbered below the loop constants, they change the allocator's simplify order) */
    struct { f32 v; } ta, tb;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    u8 *var_r24;
    u8 *var_r23;
    u8 *var_r22;
    u8 *var_r21;
    u8 *var_r20;
    s32 var_r19;
    s32 var_r4;

    var_r23 = (u8 *)arg0 + 0x1F4;
    var_r24 = (u8 *)arg0;
    var_r21 = var_r23;
    var_r22 = (u8 *)arg0 + 0x1E4;
    *(MoveVector3848Words *)&sp8 = *(MoveVector3848Words *)&lbl_803C7618;
    var_r20 = (u8 *)arg0 + 0x204;
    for (var_r19 = 0; var_r19 < 2; var_r19++) {
        temp_r0 = ((S801F3848 *)var_r24)->f248 - 1;
        ((S801F3848 *)var_r24)->f248 = temp_r0;
        if (temp_r0 < 0) {
            temp_r0_2 = fn_80381544((f32)(u32)fn_8039E1C8(0x5A)) - 45;
            ((S801F3848 *)var_r24)->f234 += (s32)(temp_r0_2 << 16) / 360;
            temp_r0_2 = ((S801F3848 *)var_r24)->f234;
            var_r4 = (u16) temp_r0_2 | 0xFFFF0000;
            if (temp_r0_2 >= 0) {
                var_r4 = (u16) temp_r0_2;
            }
            if ((s32) var_r4 >= 0x8000) {
                var_r4 += 0xFFFF0001;
            } else if ((s32) var_r4 < -0x8000) {
                var_r4 += 0xFFFF;
            }
            ((S801F3848 *)var_r24)->f234 = (s32) var_r4;
            fn_801F1088(var_r23, var_r4 - 0x4000);
            ((S801F3848 *)var_r24)->f1F8 = 0.0f;
            fn_803A1100((f32*)var_r23, (f32*)var_r23);
            ((M2C_UNK (*)(void *,void *,f32))fn_803A12B0)(var_r23, var_r23, 0.1f);
            ((S801F3848 *)var_r24)->f244 = (s32) ((S801F3848 *)var_r24)->f240;
            temp_f0 = (f32)(u32)fn_8039E1C8(0x64);
            if (temp_f0 < 70.0f) {
                ((S801F3848 *)var_r24)->f240 = 0;
            } else if (temp_f0 < 90.0f) {
                ((S801F3848 *)var_r24)->f240 = 1;
            } else {
                ((S801F3848 *)var_r24)->f240 = 2;
            }
            ((S801F3848 *)var_r24)->f238 = 0.0f;
            if (((s32) ((S801F3848 *)var_r24)->f244 == 2) && ((s32) ((S801F3848 *)var_r24)->f240 == 2)) {
                ((S801F3848 *)var_r24)->f240 = 0;
            }
            ((S801F3848 *)var_r24)->f248 = (s32) (fn_80381544((f32)(u32)fn_8039E1C8(0x28)) + 0x1E);
        }
        temp_r0_3 = ((S801F3848 *)var_r24)->f240;
        if(temp_r0_3 == 0) goto moving; /* goto ladder: a switch compiles to a different compare sequence */
if(temp_r0_3 == 1) goto idle;
goto other;
moving: {
            ((S801F3848 *)var_r24)->f238 += 1.0f;
            ((M2C_UNK (*)(void *,void *))fn_803A1010)(sp28, var_r22);
            fn_803A11D0(var_r22, var_r22, var_r21);
            if (fn_80377728((u8 *)arg0 + 0x1E4, (u8 *)arg0 + 0x250) < 3.0f) {
                ((S801F3848 *)var_r24)->f240 = 2;
                ((S801F3848 *)var_r24)->f248 = 0;
                ((M2C_UNK (*)(void *,void *))fn_803A1010)(var_r22, sp28);
            } else {
                *(MoveVector3848Words *)&sp18 = *(MoveVector3848Words *)&sp8;
                if (fn_80377728(var_r22, &sp18) < 2.0f) {
                    ((S801F3848 *)var_r24)->f240 = 2;
                    ((S801F3848 *)var_r24)->f248 = 0;
                    ((M2C_UNK (*)(void *,void *))fn_803A1010)(var_r22, sp28);
                }
            }
            ta.v = ((S801F3848 *)var_r24)->f1E4;
            if (ta.v < 86.0f) {
                ((S801F3848 *)var_r24)->f1E4 = 86.0f;
                ((S801F3848 *)var_r24)->f248 = 0;
                if (fn_8039E128(100.0f) < 50.0f) {
                    ((S801F3848 *)var_r24)->f234 = 0x4000;
                } else {
                    ((S801F3848 *)var_r24)->f234 = 0xC000;
                }
            } else if (ta.v > 150.0f) {
                ((S801F3848 *)var_r24)->f1E4 = 150.0f;
                ((S801F3848 *)var_r24)->f248 = 0;
                if (fn_8039E128(100.0f) < 50.0f) {
                    ((S801F3848 *)var_r24)->f234 = 0x4000;
                } else {
                    ((S801F3848 *)var_r24)->f234 = 0xC000;
                }
            } else {
                tb.v = ((S801F3848 *)var_r24)->f1EC;
                if (tb.v < 44.0f) {
                    ((S801F3848 *)var_r24)->f1EC = 44.0f;
                    ((S801F3848 *)var_r24)->f248 = 0;
                    if (fn_8039E128(100.0f) < 50.0f) {
                        ((S801F3848 *)var_r24)->f234 = 0;
                    } else {
                        ((S801F3848 *)var_r24)->f234 = 0x8000;
                    }
                } else if (tb.v > 90.0f) {
                    ((S801F3848 *)var_r24)->f1EC = 90.0f;
                    ((S801F3848 *)var_r24)->f248 = 0;
                    if (fn_8039E128(100.0f) < 50.0f) {
                        ((S801F3848 *)var_r24)->f234 = 0;
                    } else {
                        ((S801F3848 *)var_r24)->f234 = 0x8000;
                    }
                }
            }
        goto done;
}
idle: {
            ((S801F3848 *)var_r24)->f1FC = 0.0f;
            ((S801F3848 *)var_r24)->f1F8 = 0.0f;
            ((S801F3848 *)var_r24)->f1F4 = 0.0f;
            ((S801F3848 *)var_r24)->f200 = 1.0f;
            ((S801F3848 *)var_r24)->f238 += 0.65f;
            ((S801F3848 *)var_r24)->f248 = (s32) (((S801F3848 *)var_r24)->f248 - 1);
goto done;
}
other: {
            ((S801F3848 *)var_r24)->f248 = (s32) (((S801F3848 *)var_r24)->f248 - 2);
        }
done:
        ((S801F3848 *)var_r24)->f1E8 = 2.0f;
        fn_8039E28C((f32*)var_r20);
        fn_8039E338(var_r20, var_r20, var_r22);
        fn_8039E9C0((f32*)var_r20, (f32*)var_r20, ((S801F3848 *)var_r24)->f234);
        var_r24 += 0x6C;
        var_r23 += 0x6C;
        var_r22 += 0x6C;
        var_r21 += 0x6C;
        var_r20 += 0x6C;
    }
}

/* Not in the DOL (unreferenced, dead-stripped by the linker): it names 12.0f and 0.11f before fn_801F3D18
   names 0.07f, which puts the end of this file's .sdata2 pool in ROM order (12, 0.11, 0.07, 0.3). */
static void PoolOrder801F3D18(f32 *v) { v[0] = 12.0f; v[1] = 0.11f; }
M2C_UNK fn_801F3D18(void *arg0) {
f32 fn_8036AF70(s32);
s32 fn_80381544(f32);
f32 fn_8039E128(f32);
M2C_UNK fn_8039E28C(f32*);
void fn_8039E338(void*,void*,void*);
M2C_UNK fn_8039E9C0(f32*,f32*,s32);
void fn_8039EA04(void*,void*,s32);
f32 v[4];
f32 x;
u8 *p=(u8 *)arg0,*m=(u8*)arg0+0x204,*pos=(u8*)arg0+0x1E4;
s32 i=0,t;
f32 f,e,d,b,c,a;
a=12.0f;b=0.07f;c=0.11f;d=0.3f;e=0.0f;f=1.0f;
do {
if(M2C_FIELD(p,f32*,0x238)<a) M2C_FIELD(p,f32*,0x1E8)+=c;
else M2C_FIELD(p,f32*,0x1E8)-=b;
M2C_FIELD(p,f32*,0x238)+=d;
if(M2C_FIELD(p,f32*,0x238)>fn_8036AF70(((s32)((Obj804096C8 *)arg0)->f1E0))){
M2C_FIELD(p,f32*,0x238)=e;
M2C_FIELD(p,f32*,0x1E8)=M2C_FIELD(p,f32*,0x24C);
}
t=M2C_FIELD(p,s32*,0x248)-fn_80381544(M2C_FIELD(p,f32*,0x1F4));
M2C_FIELD(p,s32*,0x248)=t;
if(t<0){M2C_FIELD(p,s32*,0x248)=360;M2C_FIELD(p,f32*,0x1F4)=f+fn_8039E128(1.5f);}
fn_8039E28C((f32*)m);
fn_8039E338(m,m,pos);
fn_8039E9C0((f32*)m,(f32*)m,(M2C_FIELD(p,s32*,0x248)<<16)/360);
x=-M2C_FIELD(p,f32*,0x23C);
((s32*)v)[0]=0;((s32*)v)[1]=0;((s32*)v)[2]=0;((s32*)v)[3]=0;
v[0]=x;
fn_8039E338(m,m,v);
fn_8039EA04(m,m,M2C_FIELD(p,s32*,0x234));
i++;p+=0x6C;m+=0x6C;pos+=0x6C;
}while(i<3);
}

s32 fn_801F50DC(void *arg0);

s32 fn_801F50F0(void *arg0);

extern void fn_800074F8();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_804096C8[14] = {
    0, 0, &fn_801F1338, &fn_803ABC60,
    &fn_803ABC64, &fn_801F151C, &fn_803ABC6C, &fn_801F1A94,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};  /* 0x804096C8 size 0x38 */

__declspec(section ".rodata") u8 lbl_803C7010[848] = { 195, 12, 0, 0, 66, 32, 0, 0, 195, 22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 66, 72, 0, 0, 195, 150, 0, 0, 0, 0, 0, 0, 195, 32, 0, 0, 66, 32, 0, 0, 194, 52, 0, 0, 0, 0, 0, 0, 193, 32, 0, 0, 66, 112, 0, 0, 195, 150, 0, 0, 0, 0, 0, 0, 195, 200, 0, 0, 66, 112, 0, 0, 195, 72, 0, 0, 0, 0, 0, 0, 66, 140, 0, 0, 66, 112, 0, 0, 195, 150, 0, 0, 0, 0, 0, 0, 196, 47, 0, 0, 66, 140, 0, 0, 194, 240, 0, 0, 0, 0, 0, 0, 195, 42, 0, 0, 66, 12, 0, 0, 66, 132, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 193, 160, 0, 0, 66, 52, 0, 0, 195, 135, 0, 0, 0, 0, 0, 0, 195, 200, 0, 0, 66, 140, 0, 0, 195, 52, 0, 0, 0, 0, 0, 0, 195, 22, 0, 0, 66, 72, 0, 0, 195, 42, 0, 0, 0, 0, 0, 0, 66, 160, 0, 0, 65, 240, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 195, 72, 0, 0, 66, 72, 0, 0, 66, 72, 0, 0, 0, 0, 0, 0, 192, 192, 0, 0, 66, 12, 0, 0, 67, 42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 66, 32, 0, 0, 195, 172, 128, 0, 0, 0, 0, 0, 195, 250, 0, 0, 66, 32, 0, 0, 194, 130, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 194, 240, 0, 0, 65, 240, 0, 0, 65, 32, 0, 0, 0, 0, 0, 0, 195, 122, 0, 0, 66, 112, 0, 0, 195, 150, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 66, 32, 0, 0, 195, 175, 0, 0, 0, 0, 0, 0, 195, 52, 0, 0, 66, 140, 0, 0, 195, 200, 0, 0, 0, 0, 0, 0, 193, 240, 0, 0, 65, 240, 0, 0, 66, 220, 0, 0, 0, 0, 0, 0, 65, 32, 0, 0, 66, 32, 0, 0, 195, 250, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 196, 22, 0, 0, 66, 112, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 194, 160, 0, 0, 66, 140, 0, 0, 195, 52, 0, 0, 0, 0, 0, 0, 195, 52, 0, 0, 66, 72, 0, 0, 194, 200, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 66, 32, 0, 0, 195, 72, 0, 0, 0, 0, 0, 0, 195, 130, 0, 0, 66, 12, 0, 0, 193, 240, 0, 0, 0, 0, 0, 0, 67, 52, 0, 0, 65, 240, 0, 0, 194, 72, 0, 0, 0, 0, 0, 0, 65, 240, 0, 0, 66, 32, 0, 0, 195, 150, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 67, 7, 0, 0, 65, 240, 0, 0, 195, 42, 0, 0, 0, 0, 0, 0, 195, 12, 0, 0, 65, 240, 0, 0, 195, 42, 0, 0, 0, 0, 0, 0, 194, 220, 0, 0, 65, 240, 0, 0, 195, 32, 0, 0, 0, 0, 0, 0, 66, 220, 0, 0, 65, 240, 0, 0, 195, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 66, 32, 0, 0, 195, 72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 65, 240, 0, 0, 194, 200, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 66, 200, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 66, 12, 0, 0, 193, 112, 0, 0, 0, 0, 0, 0, 195, 3, 0, 0, 66, 12, 0, 0, 193, 184, 0, 0, 0, 0, 0, 0, 194, 240, 0, 0, 66, 32, 0, 0, 194, 32, 0, 0, 0, 0, 0, 0, 66, 112, 0, 0, 65, 240, 0, 0, 193, 240, 0, 0, 0, 0, 0, 0, 66, 220, 0, 0, 65, 240, 0, 0, 194, 160, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
__declspec(section ".rodata") s32 lbl_803C7360[18] = { 3, 4, 3, 2, 2, 2, 3, 4, 2, 3, 2, 2, 2, 3, 2, 1, 2, 2 };
extern const u8 lbl_803C73A8[576] = { 0, 0, 0, 0, 197, 156, 64, 0, 0, 0, 0, 0, 62, 153, 153, 154, 63, 128, 0, 0, 62, 204, 204, 205, 63, 0, 0, 0, 63, 12, 204, 205, 0, 0, 0, 0, 197, 122, 0, 0, 0, 0, 0, 0, 63, 25, 153, 154, 63, 128, 0, 0, 62, 25, 153, 154, 62, 25, 153, 154, 62, 76, 204, 205, 0, 0, 0, 0, 197, 156, 64, 0, 0, 0, 0, 0, 63, 38, 102, 102, 63, 128, 0, 0, 63, 51, 51, 51, 63, 38, 102, 102, 63, 12, 204, 205, 195, 72, 0, 0, 197, 59, 128, 0, 0, 0, 0, 0, 63, 128, 0, 0, 63, 128, 0, 0, 63, 76, 204, 205, 63, 102, 102, 102, 63, 128, 0, 0, 0, 0, 0, 0, 197, 122, 0, 0, 0, 0, 0, 0, 63, 17, 235, 133, 63, 128, 0, 0, 63, 0, 0, 0, 63, 38, 102, 102, 63, 76, 204, 205, 0, 0, 0, 0, 197, 187, 128, 0, 0, 0, 0, 0, 62, 128, 0, 0, 63, 128, 0, 0, 63, 51, 51, 51, 63, 76, 204, 205, 63, 128, 0, 0, 0, 0, 0, 0, 198, 156, 64, 0, 0, 0, 0, 0, 63, 102, 102, 102, 63, 128, 0, 0, 62, 76, 204, 205, 62, 128, 0, 0, 62, 128, 0, 0, 0, 0, 0, 0, 197, 122, 0, 0, 0, 0, 0, 0, 63, 76, 204, 205, 63, 128, 0, 0, 62, 76, 204, 205, 62, 25, 153, 154, 62, 76, 204, 205, 0, 0, 0, 0, 197, 156, 64, 0, 0, 0, 0, 0, 63, 25, 153, 154, 63, 128, 0, 0, 62, 25, 153, 154, 62, 25, 153, 154, 62, 76, 204, 205, 0, 0, 0, 0, 197, 156, 64, 0, 0, 0, 0, 0, 63, 25, 153, 154, 63, 128, 0, 0, 62, 25, 153, 154, 62, 25, 153, 154, 62, 76, 204, 205, 195, 250, 0, 0, 197, 28, 64, 0, 0, 0, 0, 0, 63, 51, 51, 51, 63, 128, 0, 0, 63, 25, 153, 154, 62, 230, 102, 102, 62, 204, 204, 205, 0, 0, 0, 0, 197, 156, 64, 0, 0, 0, 0, 0, 63, 38, 102, 102, 63, 128, 0, 0, 62, 76, 204, 205, 62, 153, 153, 154, 62, 230, 102, 102, 0, 0, 0, 0, 198, 28, 64, 0, 0, 0, 0, 0, 63, 128, 0, 0, 63, 128, 0, 0, 62, 184, 81, 236, 62, 56, 81, 236, 62, 184, 81, 236, 0, 0, 0, 0, 197, 122, 0, 0, 0, 0, 0, 0, 63, 128, 0, 0, 63, 128, 0, 0, 62, 128, 0, 0, 62, 56, 81, 236, 62, 128, 0, 0, 0, 0, 0, 0, 197, 187, 128, 0, 0, 0, 0, 0, 62, 204, 204, 205, 63, 128, 0, 0, 62, 184, 81, 236, 62, 56, 81, 236, 62, 184, 81, 236, 0, 0, 0, 0, 197, 156, 64, 0, 0, 0, 0, 0, 63, 76, 204, 205, 63, 128, 0, 0, 62, 128, 0, 0, 62, 56, 81, 236, 62, 128, 0, 0, 195, 250, 0, 0, 197, 28, 64, 0, 0, 0, 0, 0, 63, 51, 51, 51, 63, 128, 0, 0, 63, 25, 153, 154, 62, 230, 102, 102, 62, 204, 204, 205, 0, 0, 0, 0, 197, 156, 64, 0, 0, 0, 0, 0, 63, 128, 0, 0, 63, 128, 0, 0, 62, 128, 0, 0, 62, 56, 81, 236, 62, 128, 0, 0 };
__declspec(section ".rodata") f32 lbl_803C75E8[12] = { 20.0f, 20.0f, 20.0f, 20.0f, 20.0f, 21.0f, 17.0f, 20.0f, 17.0f, 20.0f, 20.0f, 18.0f };
__declspec(section ".rodata") MoveVector3848 lbl_803C7618 = { 1121714176, 1073741824, 1112014848, 0 };
__declspec(section ".rodata") char lbl_803C7628[208] = 
    "[AMV] Map Data is Over\0"
    "[AMV] AMMap Error (NO MAP FILE)\0"
    "[AMV] AMMap Error (_pTrunk->Start()\0"
    "[AMV] AMMap Error (_PHASE_CREATE_OBJECT)\0"
    "[AMV] AMMap Draw Error. (Bad Area ID)\0"
    "[AMV] AMMap Error (Bad Tag Type)\0\0\0\0\0";

} /* extern "C" */
