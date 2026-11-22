/* Functions from 0x80379718 to 0x8037A0D0, a part of text_80379718.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

/* This file's .bss from 0x80510450. The game is C++, where mwcc lays .bss out in declaration order (in C it
   uses the order the code first names each object). */

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_80570A64;
extern s32 lbl_80570A68;
extern s32 lbl_8056FAC0;
extern void *lbl_80570A60;

#pragma cplusplus on
extern class StreamTarget;;
typedef s32 (StreamTarget::*StreamMethod)();
class StreamTarget { public: u8 pad[0x3C]; StreamMethod method; };
#pragma cplusplus reset

;
;
;
;
;

#include "stdarg.h"
#include "cls/Obj803DF4E0.h"
/* structs of this unit (struct conversion, hgen) */
/* S80379844: first parameter of fn_80379844 */
#define S80379844_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    u8 p4C[0x8]; \
    s32 f54;
typedef struct S80379844 { S80379844_MEMBERS } S80379844;
/* S80379958: first parameter of fn_80379958 */
#define S80379958_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C; \
    u8 p40[0x4]; \
    u32 f44;
typedef struct S80379958 { S80379958_MEMBERS } S80379958;
/* S80379B44: first parameter of fn_80379B44 */
#define S80379B44_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
typedef struct S80379B44 { S80379B44_MEMBERS } S80379B44;
/* S80379B4C: first parameter of fn_80379B4C */
#define S80379B4C_MEMBERS \
    u8 p0[0x20]; \
    s32 f20;
typedef struct S80379B4C { S80379B4C_MEMBERS } S80379B4C;
/* S80379B54: first parameter of fn_80379B54 */
#define S80379B54_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
typedef struct S80379B54 { S80379B54_MEMBERS } S80379B54;
/* S80379B5C: first parameter of fn_80379B5C */
#define S80379B5C_MEMBERS \
    u8 p0[0x20]; \
    s32 f20;
typedef struct S80379B5C { S80379B5C_MEMBERS } S80379B5C;
/* S80379B64: first parameter of fn_80379B64 */
#define S80379B64_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
typedef struct S80379B64 { S80379B64_MEMBERS } S80379B64;
/* Obj80439408: vtable lbl_80439408 (auto/text_80379718.c); ctor/dtor fn_80379AF8 */
#define Obj80439408_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    s32 f14; \
    s32 f18; \
    u32 f1C; \
    u32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C;
typedef struct Obj80439408 { Obj80439408_MEMBERS } Obj80439408;

typedef struct ChainOwner {
    u8 pad0[0x1C];
    struct ChainObj *unk1C;
    struct ChainObj *unk20;
    struct ChainObj *unk24;
} ChainOwner;

typedef struct ChainObj {
    u8 pad0[4];
    s32 flags;
    u8 pad8[0x28];
    struct ChainObj *next;
    struct ChainObj *prev;
    u8 pad38[4];
    ChainOwner *owner;
    u32 unk40;
} ChainObj;

M2C_UNK fn_8000D810(void *);

#pragma cplusplus on
struct V2Base68 { virtual void a0(); virtual void a1(); virtual void a2(); u32 p0, p1, p2; };
struct V2Sub68 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); };
struct V2Derived68 : V2Base68, V2Sub68 {};
extern "C" { static inline void CallV2Sub68b10(void *p) { ((V2Derived68 *) p)->b10(); } }
#pragma cplusplus reset

typedef struct { s32 id; const char *name; } ErrName80379;

u8 lbl_80439320[];

#pragma cplusplus on

extern "C" s32 lbl_80570A58;
extern "C" s32 lbl_8056FAC0;
extern "C" s32 lbl_80570A5C;
extern "C" void *lbl_80570A60;

#pragma cplusplus reset


void *fn_80379718(void *arg0, void *arg1) {
    void fn_80379AF8(void *);
    s32 fn_80379B64(void *);
    struct Inner {
        s32 unk0[4];
        s32 pad10;
        s32 unk14[8];
        s32 unk34;
        s32 unk38;
        s32 unk3C;
        s32 unk40;
        s32 pad44[2];
        s32 unk4C;
        s32 unk50;
    };
    struct Outer {
        s32 unk0;
        struct Inner inner;
    } *self = arg0;
    struct Inner *src = arg1;
    s32 v11, v10, v9, v8, v7, v6, v5, v4, v3, v2, v1, v0, eight, zero;

    fn_80379AF8(&self->inner);
    v0 = src->unk0[0];
    v1 = src->unk0[1];
    v2 = src->unk0[2];
    v3 = src->unk0[3];
    v4 = src->unk14[0];
    v5 = src->unk14[1];
    v6 = src->unk14[2];
    v7 = src->unk14[3];
    v8 = src->unk14[4];
    v9 = src->unk14[5];
    v10 = src->unk14[6];
    v11 = src->unk14[7];
    zero = 0;
    eight = 8;
    M2C_FIELD(self, volatile s32 *, 0x38) = zero;
    self->inner.unk38 = zero;
    self->inner.unk3C = eight;
    self->inner.unk40 = zero;
    self->inner.unk4C = zero;
    self->inner.unk0[0] = v0;
    self->inner.unk0[1] = v1;
    self->inner.unk0[2] = v2;
    self->inner.unk0[3] = v3;
    self->inner.unk14[0] = v4;
    self->inner.unk14[1] = v5;
    self->inner.unk14[2] = v6;
    self->inner.unk14[3] = v7;
    self->inner.unk14[4] = v8;
    self->inner.unk14[5] = v9;
    self->inner.unk14[6] = v10;
    M2C_FIELD(self, volatile s32 *, 0x34) = v11;
    self->inner.unk50 = zero;
    self->inner.pad44[1] = fn_80379B64(&self->inner);
    self->inner.pad44[0] = zero;
    self->unk0 = zero;
    return arg0;
}

void *fn_803797E4(Obj803DF4E0 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_80379844(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D82C(s32);
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[];
    void *base;

    if (arg0 != NULL) {
        if (((S80379844 *)arg0)->f48 != 0 && ((S80379844 *)arg0)->f54 != 0) {
            fn_8000D82C(((S80379844 *)arg0)->f48);
            ((S80379844 *)arg0)->f48 = 0;
        }
        base = (u8 *) arg0 + 4;
        if (base != NULL) {
            if (base != NULL) {
                M2C_FIELD(base, void **, 0x10) = lbl_803DF4E0;
                M2C_FIELD(base, s32 *, 0) = 0x44414544;
            }
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_803798E0(s32 *arg0) {
    *arg0 = 1;
}


u32 fn_803798EC(u8 *arg0) {
    s32 fn_80379B5C(void *);
    s32 fn_80379B54(void *);
    void fn_803798E0(s32 *);
    s32 sp8;
    s32 temp_r31;

    temp_r31 = fn_80379B5C(arg0 + 4);
    if (((s32 (*)(s32 *, s32))fn_80379B54(arg0 + 4))(&sp8, temp_r31) == 0) {
        fn_803798E0((s32 *)arg0);
    }
    return sp8;
}

s32 fn_80379958(S80379958 *arg0) {
    u32 fn_803798EC();
    s32 temp_r4;
    u32 temp_r3;

    temp_r4 = arg0->f3C - 1;
    arg0->f3C = temp_r4;
    if (temp_r4 >= 0) {
        return ((u32) arg0->f44 >> temp_r4) & 1;
    }
    arg0->f3C = 7;
    temp_r3 = fn_803798EC();
    arg0->f44 = temp_r3;
    return (temp_r3 >> 7U) & 1;
}

s32 fn_803799B4(void *arg0) {
    s32 fn_80379958(S80379958 *);
    s32 var_r31;
    u32 var_r30;

    var_r31 = 0;
    for (var_r30 = 0; var_r30 < 32; var_r30++) {
        var_r31 |= fn_80379958(arg0) << var_r30;
    }
    return var_r31;
}

s32 fn_80379A14(s32 *arg0, s32 *arg1) {
    u8 *data = (u8 *)arg1[0];
    *arg0 = data[arg1[1]];
    arg1[1]++;
    return 1;
}

void fn_80379A38(s32 *arg0, s32 arg1) {
    extern u8 lbl_803DF4E0[];
    void fn_80379AF8(void *);
    void fn_80379B44(void *, s32);
    void fn_80379B4C(void *, s32);
    void *fn_80379718(void *, void *);
    M2C_UNK fn_80379844(void *, s32);
    s32 sp8[2];
    u8 sp10[0x38];
    u8 sp48[0x60];
    void *obj;

    sp8[0] = arg1;
    sp8[1] = 0;
    fn_80379AF8(sp10);
    fn_80379B44(sp10, (s32)fn_80379A14);
    fn_80379B4C(sp10, (s32)sp8);
    fn_80379718(sp48, sp10);
    arg0[0] = fn_803799B4(sp48);
    arg0[1] = fn_803799B4(sp48);
    arg0[2] = fn_803799B4(sp48);
    arg0[3] = fn_803799B4(sp48);
    fn_80379844(sp48, -1);
    obj = sp10;
    if (obj != NULL) {
        M2C_FIELD(obj, u8 **, 0x10) = lbl_803DF4E0;
        M2C_FIELD(obj, s32 *, 0) = 0x44414544;
    }
}

void fn_80379AF8(void *arg0);
void fn_80379AF8(void *arg0) {
    extern void *lbl_80439408[4];
    ((Obj80439408 *)arg0)->f0 = 0x45534142;
    ((Obj80439408 *)arg0)->f4 = 0;
    ((Obj80439408 *)arg0)->f8 = 0;
    ((Obj80439408 *)arg0)->fC = 0;
    ((Obj80439408 *)arg0)->f10 = ((u8 *)lbl_80439408);
    ((Obj80439408 *)arg0)->f14 = 0;
    ((Obj80439408 *)arg0)->f18 = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    ((Obj80439408 *)arg0)->f24 = 0x800;
    ((Obj80439408 *)arg0)->f2C = 0;
    ((Obj80439408 *)arg0)->f28 = 0;
}

void fn_80379B44(void *arg0, s32 arg1);
void fn_80379B44(void *arg0, s32 arg1) {
    ((S80379B44 *)arg0)->f18 = arg1;
}

void fn_80379B4C(void *arg0, s32 arg1);
void fn_80379B4C(void *arg0, s32 arg1) {
    ((S80379B4C *)arg0)->f20 = arg1;
}

s32 fn_80379B54(void *arg0);
s32 fn_80379B54(void *arg0) {
    return ((S80379B54 *)arg0)->f18;
}

s32 fn_80379B5C(void *arg0);
s32 fn_80379B5C(void *arg0) {
    return ((S80379B5C *)arg0)->f20;
}

s32 fn_80379B64(void *arg0);
s32 fn_80379B64(void *arg0) {
    return ((S80379B64 *)arg0)->f24;
}

s32 fn_80379B6C(void) {
    return 0;
}

void fn_80379B74(s32 arg0) {
    extern s32 lbl_80510670[4];
    lbl_80510670[2] = arg0;
}

void fn_80379B84(s32 arg0) {
    extern s32 lbl_80510670[];
    lbl_80510670[0] = arg0;
}

void fn_80379B90(s32 arg0) {
    extern s32 lbl_80510670[];

    M2C_FIELD(lbl_80510670, s32 *, 4) = arg0;
}

void fn_80379BA0(s32 arg0) {
    extern s32 lbl_80510670[];
    void (*func)(s32);

    if (lbl_80510670[0] & 0x10) {
        func = (void (*)(s32)) lbl_80510670[1];
        if (func != NULL) {
            func(arg0);
        }
    }
}

void fn_80379BCC(char *arg0, s32 arg1) {
    M2C_UNK fn_8021C4B8(char *, const char *);
    M2C_UNK sprintf(char *, const char *, ...);
    M2C_UNK strcpy(void *, s32);
    extern const ErrName80379 lbl_803DA090[];
    extern const char lbl_803DA0B8[];
    s32 i;

    for (i = 0; lbl_803DA090[i].id != 5; i++) {
        if (arg1 == lbl_803DA090[i].id) {
            strcpy(arg0, (s32) lbl_803DA090[i].name);
            fn_8021C4B8(arg0, lbl_803DA0B8);
            return;
        }
    }
    sprintf(arg0, lbl_803DA0B8 + 3, arg1);
}

M2C_UNK fn_80379C6C(void *fmt, ...) {
    M2C_UNK fn_8021AC84(char *, void *, va_list);
    va_list ap;
    char buf[0x200];

    __builtin_va_info(&ap);
    fn_8021AC84(buf, fmt, ap);
    fn_80379BA0((s32) buf);
}

M2C_UNK fn_80379D08(void *fmt, ...) {
    M2C_UNK fn_8021AC84(char *, void *, va_list);
    extern s32 lbl_80510670[];
    extern const char lbl_803DA0B8[];
    va_list ap;
    char buf[0x200];

    if (lbl_80510670[2] >= 3) {
        __builtin_va_info(&ap);
        fn_8021AC84(buf, fmt, ap);
        fn_80379BA0((s32) buf);
        fn_80379BA0((s32) (lbl_803DA0B8 + 0xD));
    }
}

M2C_UNK fn_80379DBC(void *fmt, ...) {
    M2C_UNK fn_8021AC84(char *, void *, va_list);
    M2C_UNK sprintf(char *, const char *, ...);
    s32 strlen(s32);
    extern s32 lbl_80510670[];
    extern const char lbl_803DA0B8[];
    va_list ap;
    char buf[0x200];

    if (lbl_80510670[2] >= 1) {
        sprintf(buf, lbl_803DA0B8 + 0xF, 0);
        fn_80379BA0((s32) (buf + strlen((s32) buf) - 9));
        __builtin_va_info(&ap);
        fn_8021AC84(buf, fmt, ap);
        fn_80379BA0((s32) buf);
        fn_80379BA0((s32) (lbl_803DA0B8 + 0xD));
    }
}

M2C_UNK fn_80379EB8(void *fmt, ...) {
    M2C_UNK fn_8021AC84(char *, void *, va_list);
    M2C_UNK sprintf(char *, const char *, ...);
    s32 strlen(s32);
    extern s32 lbl_80510670[];
    extern const char lbl_803DA0B8[];
    va_list ap;
    char buf[0x200];

    if (lbl_80510670[2] >= 2) {
        sprintf(buf, lbl_803DA0B8 + 0xF, 0);
        fn_80379BA0((s32) (buf + strlen((s32) buf) - 9));
        __builtin_va_info(&ap);
        fn_8021AC84(buf, fmt, ap);
        fn_80379BA0((s32) buf);
        fn_80379BA0((s32) (lbl_803DA0B8 + 0xD));
    }
}

s32 fn_80379FB4(Obj80439408 *arg0, u8 *arg1, u32 arg2) {
    M2C_UNK fn_8037EDD0(void *, void *, s32);
    u32 n;
    s32 total;
    s32 flag;
    u32 head;
    u32 tail;

    total = 0;
    flag = arg0->f24;
    while (arg2 != 0) {
        tail = arg0->f20;
        head = arg0->f1C;
        if (head == tail) {
            if (flag == 0) {
                break;
            }
            n = M2C_FIELD(arg0, u32 *, 0x18) - head;
        } else if (tail > head) {
            n = tail - head;
        } else {
            n = M2C_FIELD(arg0, u32 *, 0x18) - head;
        }
        flag = 0;
        if (n >= arg2) {
            n = arg2;
        }
        fn_8037EDD0(M2C_FIELD(arg0, u8 **, 0x14) + head, arg1 + total, n);
        total += n;
        arg2 -= n;
        arg0->f1C += n;
        if (arg0->f1C == M2C_FIELD(arg0, u32 *, 0x18)) {
            arg0->f1C = 0;
        }
    }
    arg0->f24 = flag;
    return total;
}

s32 fn_8037A088(Obj80439408 *arg0) {
    u32 temp_r4;
    u32 temp_r5;

    temp_r4 = arg0->f20;
    temp_r5 = arg0->f1C;
    if (temp_r5 == temp_r4) {
        if ((s32) arg0->f24 == 0) {
            return 0;
        }
        return arg0->f18;
    }
    if (temp_r5 > temp_r4) {
        return (temp_r4 + arg0->f18) - temp_r5;
    }
    return temp_r4 - temp_r5;
}

M2C_UNK fn_8037EDD0(void *arg0, void *arg1, s32 n);

#pragma push
#pragma cplusplus on

extern "C" u8 lbl_80439724[];
extern "C" u8 lbl_80439778[];
extern "C" s32 lbl_80570AAC;

#pragma pop

extern const char lbl_803DA058[18];
extern const char lbl_803DA06C[10];
extern const char lbl_803DA078[10];
extern const char lbl_803DA084[11];
const char lbl_803DA058[18] = "Memory Allocation";
const char lbl_803DA06C[10] = "File Open";
const char lbl_803DA078[10] = "File Read";
const char lbl_803DA084[11] = "File Write";
const ErrName80379 lbl_803DA090[5] = {
    { 1, lbl_803DA058 }, { 2, lbl_803DA06C }, { 3, lbl_803DA078 }, { 4, lbl_803DA084 }, { 5, 0 }
};
const char lbl_803DA0B8[0x20] = ": \0Code %d: \0\n\0" "00000000%x/";

#pragma force_active on
void *lbl_80439408[4] = {
    0, 0, &fn_803797E4, 0
};  /* 0x80439408 size 0x10 */

s32 lbl_80510670[4] = {0};  /* 0x80510670 */
