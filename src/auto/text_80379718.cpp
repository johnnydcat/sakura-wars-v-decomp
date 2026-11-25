/* Functions from 0x80379718 to 0x8037A0D0, a part of text_80379718.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern "C" {

/* This file's .bss from 0x80510450. The game is C++, where mwcc lays .bss out in declaration order (in C it
   uses the order the code first names each object). */

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_80570A64;
extern s32 gIzAdxOpenCount;
extern s32 lbl_8056FAC0;
extern void *gIzAfsPartitionList;

extern class StreamTarget;;
#ifdef TARGET_PC
typedef swv_ptmf StreamMethod;
#else
typedef s32 (StreamTarget::*StreamMethod)();
#endif
class StreamTarget { public: u8 pad[0x3C]; StreamMethod method; };

;
;
;
;
;

#include "stdarg.h"
#include "cls/IzBase.h"
typedef struct Str803DA0B8 { char s0[0x3]; char s3[0xA]; char sD[0x2]; char sF[0x11]; } Str803DA0B8; /* lbl_803DA0B8: string pool, one object */
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* S80379844: first parameter of IzBitReader_dtor */
#define S80379844_MEMBERS \
    u8 p0[0x4]; \
    u8 f4[0x44]; \
    s32 f48; \
    u8 p4C[0x8]; \
    s32 f54;
typedef struct S80379844 { S80379844_MEMBERS } S80379844;
/* S80379958: first parameter of IzBitReader_ReadBit */
#define S80379958_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C; \
    u8 p40[0x4]; \
    u32 f44;
typedef struct S80379958 { S80379958_MEMBERS } S80379958;
/* S80379B44: first parameter of Obj80439408_SetFillFunc, Obj80439408_GetFillFunc (merged) */
#define S80379B44_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
typedef struct S80379B44 { S80379B44_MEMBERS } S80379B44;
/* S80379B4C: first parameter of Obj80439408_SetFillArg, Obj80439408_GetFillArg (merged) */
#define S80379B4C_MEMBERS \
    u8 p0[0x20]; \
    s32 f20;
typedef struct S80379B4C { S80379B4C_MEMBERS } S80379B4C;
/* S80379B64: first parameter of fn_80379B64 */
#define S80379B64_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
typedef struct S80379B64 { S80379B64_MEMBERS } S80379B64;
/* Obj80439408: vtable lbl_80439408 (auto/text_80379718.c); ctor/dtor Obj80439408_ctor */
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
/* pointee structs (pointer analysis, s58) */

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

M2C_UNK GnkDelete(void *);

typedef struct { s32 id; const char *name; } ErrName80379;

extern u8 HyTexCapture_vtbl[];

void *IzBitReader_ctor(void *arg0, void *arg1) {
    void Obj80439408_ctor(Obj80439408 *);
    s32 fn_80379B64(S80379B64 *);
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
    struct InnerDst { /* Inner as stored here; volatile: two stores keep the target's order (no natural form found) */
        s32 unk0[4];
        s32 pad10;
        s32 unk14[7];
        volatile s32 unk30;
        volatile s32 unk34;
        s32 unk38;
        s32 unk3C;
        s32 unk40;
        s32 pad44[2];
        s32 unk4C;
        s32 unk50;
    };
    struct Outer {
        s32 unk0;
        struct InnerDst inner;
    } *self = (Outer *)arg0;
    struct Inner *src = (Inner *)arg1;
    s32 v11, v10, v9, v8, v7, v6, v5, v4, v3, v2, v1, v0, eight, zero;

    Obj80439408_ctor((Obj80439408 *)&self->inner);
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
    self->inner.unk34 = zero;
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
    self->inner.unk30 = v11;
    self->inner.unk50 = zero;
    self->inner.pad44[1] = fn_80379B64((S80379B64 *)&self->inner);
    self->inner.pad44[0] = zero;
    self->unk0 = zero;
    return arg0;
}

void *Obj80439408_dtor(IzBase *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    extern u8 IzBase_vtbl[];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            arg0->f10 = (void *)IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

M2C_UNK IzBitReader_dtor(S80379844 *arg0, s32 arg1) {
    M2C_UNK GnkDeleteArray(s32);
    M2C_UNK GnkDelete(void *);
    extern u8 IzBase_vtbl[];
    IzBase *base;

    if (arg0 != NULL) {
        if (arg0->f48 != 0 && arg0->f54 != 0) {
            GnkDeleteArray(arg0->f48);
            arg0->f48 = 0;
        }
        base = (IzBase *)(arg0->f4);
        if (base != NULL) {
            if (base != NULL) {
                base->f10 = IzBase_vtbl;
                base->f0 = 0x44414544;
            }
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_803798E0(s32 *arg0) {
    *arg0 = 1;
}

u32 IzBitReader_FetchByte(u8 *arg0) {
    s32 Obj80439408_GetFillArg(S80379B4C *);
    s32 Obj80439408_GetFillFunc(S80379B44 *);
    void fn_803798E0(s32 *);
    s32 sp8;
    s32 temp_r31;

    temp_r31 = Obj80439408_GetFillArg((S80379B4C *)(arg0 + 4));
    if (((s32 (*)(s32 *, s32))Obj80439408_GetFillFunc((S80379B44 *)(arg0 + 4)))(&sp8, temp_r31) == 0) {
        fn_803798E0((s32 *)arg0);
    }
    return sp8;
}

s32 IzBitReader_ReadBit(S80379958 *arg0) {
    u32 IzBitReader_FetchByte(u8 *arg0);
    s32 temp_r4;
    u32 temp_r3;

    temp_r4 = arg0->f3C - 1;
    arg0->f3C = temp_r4;
    if (temp_r4 >= 0) {
        return ((u32) arg0->f44 >> temp_r4) & 1;
    }
    arg0->f3C = 7;
    temp_r3 = IzBitReader_FetchByte((unsigned char *)arg0);
    arg0->f44 = temp_r3;
    return (temp_r3 >> 7U) & 1;
}

s32 IzBitReader_Read32(S80379958 *arg0) {
    s32 IzBitReader_ReadBit(S80379958 *);
    s32 var_r31;
    u32 i;

    var_r31 = 0;
    for (i = 0; i < 32; i++) {
        var_r31 |= IzBitReader_ReadBit(arg0) << i;
    }
    return var_r31;
}

s32 IzBitReader_MemFill(s32 *arg0, s32 *arg1) {
    u8 *data = (u8 *)arg1[0];
    *arg0 = data[arg1[1]];
    arg1[1]++;
    return 1;
}

void IzBitReader_Read4Words(s32 *arg0, s32 arg1) {
    extern u8 IzBase_vtbl[];
    void Obj80439408_ctor(Obj80439408 *);
    void Obj80439408_SetFillFunc(S80379B44 *, s32);
    void Obj80439408_SetFillArg(S80379B4C *, s32);
    void *IzBitReader_ctor(void *, void *);
    M2C_UNK IzBitReader_dtor(S80379844 *, s32);
    s32 sp8[2];
    u8 sp10[0x38];
    u8 sp48[0x60];
    IzBase *obj;

    sp8[0] = arg1;
    sp8[1] = 0;
    Obj80439408_ctor((Obj80439408 *)sp10);
    Obj80439408_SetFillFunc((S80379B44 *)sp10, (s32)IzBitReader_MemFill);
    Obj80439408_SetFillArg((S80379B4C *)sp10, (s32)sp8);
    IzBitReader_ctor(sp48, sp10);
    arg0[0] = IzBitReader_Read32((S80379958 *)sp48);
    arg0[1] = IzBitReader_Read32((S80379958 *)sp48);
    arg0[2] = IzBitReader_Read32((S80379958 *)sp48);
    arg0[3] = IzBitReader_Read32((S80379958 *)sp48);
    IzBitReader_dtor((S80379844 *)sp48, -1);
    obj = (IzBase *)sp10;
    if (obj != NULL) {
        obj->f10 = IzBase_vtbl;
        obj->f0 = 0x44414544;
    }
}

void Obj80439408_ctor(Obj80439408 *arg0) {
    extern void *lbl_80439408[4];
    arg0->f0 = 0x45534142;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = ((u8 *)lbl_80439408);
    arg0->f14 = 0;
    arg0->f18 = 0;
    arg0->f1C = 0;
    arg0->f20 = 0;
    arg0->f24 = 0x800;
    arg0->f2C = 0;
    arg0->f28 = 0;
}

void Obj80439408_SetFillFunc(S80379B44 *arg0, s32 arg1) {
    arg0->f18 = arg1;
}

void Obj80439408_SetFillArg(S80379B4C *arg0, s32 arg1) {
    arg0->f20 = arg1;
}

s32 Obj80439408_GetFillFunc(S80379B44 *arg0) {
    return arg0->f18;
}

s32 Obj80439408_GetFillArg(S80379B4C *arg0) {
    return arg0->f20;
}

s32 fn_80379B64(S80379B64 *arg0) {
    return arg0->f24;
}

s32 fn_80379B6C(void) {
    return 0;
}

void IzSetLogLevel(s32 arg0) {
    extern s32 gIzLog[4];
    gIzLog[2] = arg0;
}

void IzSetLogFlags(s32 arg0) {
    extern s32 gIzLog[];
    gIzLog[0] = arg0;
}

void IzSetLogCallback(s32 arg0) {
    extern s32 gIzLog[];

    gIzLog[1] = arg0;
}

void IzOutput(s32 arg0) {
    extern s32 gIzLog[];
    void (*func)(s32);

    if (gIzLog[0] & 0x10) {
        func = (void (*)(s32)) gIzLog[1];
        if (func != NULL) {
            func(arg0);
        }
    }
}

void IzGetErrorCodeText(char *arg0, s32 arg1) {
    M2C_UNK strcat(char *, const char *);
    M2C_UNK sprintf(char *, const char *, ...);
    M2C_UNK strcpy(void *, s32);
    extern const ErrName80379 IzErrorCodeNames[];
    extern const Str803DA0B8 lbl_803DA0B8;
    s32 i;

    for (i = 0; IzErrorCodeNames[i].id != 5; i++) {
        if (arg1 == IzErrorCodeNames[i].id) {
            strcpy(arg0, (s32) IzErrorCodeNames[i].name);
            strcat(arg0, lbl_803DA0B8.s0);
            return;
        }
    }
    sprintf(arg0, lbl_803DA0B8.s3, arg1);
}

M2C_UNK IzPrint(void *fmt, ...) {
    M2C_UNK vsprintf(char *, void *, va_list);
    va_list ap;
    char buf[0x200];

#ifdef TARGET_PC
    __builtin_va_start(ap, fmt);
#else
    __builtin_va_info(&ap);
#endif
    vsprintf(buf, fmt, ap);
    IzOutput((s32) buf);
}

M2C_UNK IzInfo(void *fmt, ...) {
    M2C_UNK vsprintf(char *, void *, va_list);
    extern s32 gIzLog[];
    extern const Str803DA0B8 lbl_803DA0B8;
    va_list ap;
    char buf[0x200];

    if (gIzLog[2] >= 3) {
#ifdef TARGET_PC
        __builtin_va_start(ap, fmt);
#else
        __builtin_va_info(&ap);
#endif
        vsprintf(buf, fmt, ap);
        IzOutput((s32) buf);
        IzOutput((s32) (lbl_803DA0B8.sD));
    }
}

M2C_UNK IzError(void *fmt, ...) {
    M2C_UNK vsprintf(char *, void *, va_list);
    M2C_UNK sprintf(char *, const char *, ...);
    s32 strlen(s32);
    extern s32 gIzLog[];
    extern const Str803DA0B8 lbl_803DA0B8;
    va_list ap;
    char buf[0x200];

    if (gIzLog[2] >= 1) {
        sprintf(buf, lbl_803DA0B8.sF, 0);
        IzOutput((s32) (buf + strlen((s32) buf) - 9));
#ifdef TARGET_PC
        __builtin_va_start(ap, fmt);
#else
        __builtin_va_info(&ap);
#endif
        vsprintf(buf, fmt, ap);
        IzOutput((s32) buf);
        IzOutput((s32) (lbl_803DA0B8.sD));
    }
}

M2C_UNK IzWarning(void *fmt, ...) {
    M2C_UNK vsprintf(char *, void *, va_list);
    M2C_UNK sprintf(char *, const char *, ...);
    s32 strlen(s32);
    extern s32 gIzLog[];
    extern const Str803DA0B8 lbl_803DA0B8;
    va_list ap;
    char buf[0x200];

    if (gIzLog[2] >= 2) {
        sprintf(buf, lbl_803DA0B8.sF, 0);
        IzOutput((s32) (buf + strlen((s32) buf) - 9));
#ifdef TARGET_PC
        __builtin_va_start(ap, fmt);
#else
        __builtin_va_info(&ap);
#endif
        vsprintf(buf, fmt, ap);
        IzOutput((s32) buf);
        IzOutput((s32) (lbl_803DA0B8.sD));
    }
}

s32 IzRingBuffer_Read(Obj80439408 *arg0, u8 *arg1, u32 arg2) {
    M2C_UNK IzMemCopy(void *, void *, s32);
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
            n = ((u32)arg0->f18) - head;
        } else if (tail > head) {
            n = tail - head;
        } else {
            n = ((u32)arg0->f18) - head;
        }
        flag = 0;
        if (n >= arg2) {
            n = arg2;
        }
        IzMemCopy(((u8 *)arg0->f14) + head, arg1 + total, n);
        total += n;
        arg2 -= n;
        arg0->f1C += n;
        if (arg0->f1C == ((u32)arg0->f18)) {
            arg0->f1C = 0;
        }
    }
    arg0->f24 = flag;
    return total;
}

s32 IzRingBuffer_GetUsed(Obj80439408 *arg0) {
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

M2C_UNK IzMemCopy(void *arg0, void *arg1, s32 n);

#pragma push

#pragma pop

extern const char lbl_803DA058[18] = "Memory Allocation";
extern const char lbl_803DA06C[10] = "File Open";
extern const char lbl_803DA078[10] = "File Read";
extern const char lbl_803DA084[11] = "File Write";
extern const ErrName80379 IzErrorCodeNames[5] = {
    { 1, lbl_803DA058 }, { 2, lbl_803DA06C }, { 3, lbl_803DA078 }, { 4, lbl_803DA084 }, { 5, 0 }
};
extern const Str803DA0B8 lbl_803DA0B8 = { ": ", "Code %d: ", "\012", "00000000%x/" };

#pragma force_active on
void *lbl_80439408[4] = {
    0, 0, &Obj80439408_dtor, 0
};  /* 0x80439408 size 0x10 */

s32 gIzLog[4] = {0};  /* 0x80510670 */

} /* extern "C" */
