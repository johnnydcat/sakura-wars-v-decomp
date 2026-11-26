/* Functions from 0x8039AEA4 to 0x8039B950, a part of text_8039AA1C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8038F81C.h"
/* structs of this unit (struct conversion, hgen) */
/* S8039AFEC: first parameter of IzChunk_Relocate, IzChunk_RelocateTo (merged: same object) */
#define S8039AFEC_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8; \
    u16 fC;
typedef struct S8039AFEC { S8039AFEC_MEMBERS } S8039AFEC;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056E558 T_lbl_8056E558;
typedef struct T_lbl_8056E4A0 T_lbl_8056E4A0;
#define T_lbl_8056E558_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x4]; \
    u32 f18; \
    f32 f1C; \
    u8 p20[0x8]; \
    s64 f28; \
    f32 f30; \
    f32 f34; \
    s32 f38; \
    s32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C;
struct T_lbl_8056E558 { T_lbl_8056E558_MEMBERS };
#define T_lbl_8056E4A0_MEMBERS \
    u8 p0[0xC]; \
    s32 fC; \
    u8 p10[0x2C]; \
    s32 f3C;
struct T_lbl_8056E4A0 { T_lbl_8056E4A0_MEMBERS };

extern s32 lbl_8056E020[];
extern T_lbl_8056E4A0 lbl_8056E4A0;
extern T_lbl_8056E558 lbl_8056E558;



void IzU32ToF32Ptr(f32 *arg0, const u32 *arg1);

void IzChunk_ApplyPof0(S8039AFEC *arg0, u8 *p, s32 size, s64 offset, s32 swap) {
    u32 *words=(u32 *)arg0;
    u32 base;
    u64 address;
    u32 *slot;
    s32 index=0;
    address=(u32)arg0;
    address+=offset;
    base=(u32)address;
    while(size>0 && p) {
        u32 b=*p++;
        u32 type=b&0xC0;
        u32 value=b&0x3F;
        size--;
        if(type==0x40) {
            index+=value;
            slot=&words[index];
            if(swap) { u32 v=*slot; *slot=SWV_SWAP32(v, (v>>24)|((v>>8)&0xFF00)|((v<<24)|((v<<8)&0xFF0000))); }
            if(*slot) *slot+=base;
        } else if(type==0x80) {
            value=(value<<8)|*p++;
            index+=value;
            size--;
            slot=&words[index];
            if(swap) { u32 v=*slot; *slot=SWV_SWAP32(v, (v>>24)|((v>>8)&0xFF00)|((v<<24)|((v<<8)&0xFF0000))); }
            if(*slot) *slot+=base;
        } else if(type==0xC0) {
            value=(value<<24)|(p[0]<<16)|(p[1]<<8)|p[2];
            p+=3;
            size-=3;
            index+=value;
            slot=&words[index];
            if(swap) { u32 v=*slot; *slot=SWV_SWAP32(v, (v>>24)|((v>>8)&0xFF00)|((v<<24)|((v<<8)&0xFF0000))); }
            if(*slot) *slot+=base;
        }
    }
}

void IzChunk_Relocate(S8039AFEC *arg0, s32 arg1) {
    void HyReportError(s32, s32);
    void IzChunk_ApplyPof0(S8039AFEC *, u8 *, s32, s64, s32);
    s32 IzChunk_GetMagic(s32 *);
    u8 *IzChunk_GetData(S8038F81C *);
    u32 a;
    u32 b;
    S8038F81C *p;
    u32 *q;
    u32 c;

    if (!(arg0->fC & 0x100)) {
        a = arg0->f4;
        b = arg0->f8;
        p = (S8038F81C *)(SWV_SWAP32(a, ((a >> 24) | ((a >> 8) & 0xFF00) | ((a << 24) | ((a << 8) & 0xFF0000)))) + (u32) arg0
                    + SWV_SWAP32(b, ((b >> 24) | ((b >> 8) & 0xFF00) | ((b << 24) | ((b << 8) & 0xFF0000)))));
        if (p != NULL && IzChunk_GetMagic((s32 *) p) == SWV_FOURCC(0x504F4630)) {
            q = (u32 *) IzChunk_GetData(p);
            c = *q;
            IzChunk_ApplyPof0(arg0, (u8 *) (q + 1), SWV_SWAP32(c, ((c >> 24) | ((c >> 8) & 0xFF00) | ((c << 24) | ((c << 8) & 0xFF0000)))) - 4, 0, arg1);
            arg0->fC |= 0x100;
        } else {
            HyReportError(2, 0x1D);
        }
    } else {
        HyReportError(1, 0x1E);
    }
}


void IzChunk_RelocateTo(S8039AFEC *arg0, s64 arg1, s32 arg2) {
    void HyReportError(s32, s32);
    void IzChunk_ApplyPof0(S8039AFEC *, u8 *, s32, s64, s32);
    s32 IzChunk_GetMagic(s32 *);
    u8 *IzChunk_GetData(S8038F81C *);
    u32 a;
    u32 b;
    S8038F81C *p;
    s32 *q;

    if (arg0->fC & 0x100) {
        a = arg0->f4;
        b = arg0->f8;
        p = (S8038F81C *)(SWV_SWAP32(a, ((a >> 24) | ((a >> 8) & 0xFF00) | ((a << 24) | ((a << 8) & 0xFF0000)))) + (u32) arg0
                    + SWV_SWAP32(b, ((b >> 24) | ((b >> 8) & 0xFF00) | ((b << 24) | ((b << 8) & 0xFF0000)))));
        if (p != NULL && IzChunk_GetMagic((s32 *) p) == SWV_FOURCC(0x504F4630)) {
            q = (s32 *) IzChunk_GetData(p);
            IzChunk_ApplyPof0(arg0, (u8 *) (q + 1), *q - 4, arg1 - (u32) arg0, arg2);
        } else {
            HyReportError(2, 0x1D);
        }
    } else {
        HyReportError(1, 0x1F);
    }
}

s32 IzChunk_GetMagic(s32 *arg0);

s32 IzChunk_GetMagic(s32 *arg0) {
    return *arg0;
}

u8 * IzChunk_GetData(S8038F81C *arg0);

u8 *IzChunk_GetData(S8038F81C *arg0) {
    s32 sp8 = ((s32)arg0->f8);

    return (u8 *)arg0 + __lwbrx(&sp8, 0);
}

void fn_8039B1F8(void) {

}

/* the blocks' members this file reads (other units see them through their labels) */
typedef struct SakensB0_8039AEA4 { u8 p0[0x5C]; s32 f5C; u8 p60[0x50]; s32 fB0; u8 pB4[0x34C]; } SakensB0_8039AEA4; /* lbl_8056E020 */
typedef struct SakensB2_8039AEA4 { u8 p0[0xC]; u32 fC; u8 p10[0x50]; } SakensB2_8039AEA4;
typedef struct SakensB4_8039AEA4 { u8 p0[0x38]; u32 f38; u8 p3C[0x24]; } SakensB4_8039AEA4;
/* IzRState_Init's buffers; their game labels (lbl_8056E020...) are linker aliases (ldscript.tpl): functions below
   that use the labels address them as separate externs */
#ifdef TARGET_PC
/* PC: real definitions (not common symbols) so that the labels can alias them; the PC link has no ldscript.tpl, whose
   `lbl_8056E020 = sakens_8039B1FC_b0; ...` become the alias definitions below (sizes per symbols.txt) */
/* in address order (0x8056E020..0x8056E9F0), as clang emits them */
SakensB0_8039AEA4 sakens_8039B1FC_b0 = {{0}};
u8 sakens_8039B1FC_b1[0x80] = {0};
SakensB2_8039AEA4 sakens_8039B1FC_b2 = {{0}};
u8 sakens_8039B1FC_b3[0x58] = {0};
SakensB4_8039AEA4 sakens_8039B1FC_b4 = {{0}};
u8 sakens_8039B1FC_b5[0xC0] = {0};
u8 sakens_8039B1FC_b6[0x378] = {0};
extern s32 lbl_8056E020[0x100] __attribute__((alias("sakens_8039B1FC_b0")));
extern u8 lbl_8056E420[0x80] __attribute__((alias("sakens_8039B1FC_b1")));
extern T_lbl_8056E4A0 lbl_8056E4A0 __attribute__((alias("sakens_8039B1FC_b2")));
extern u8 lbl_8056E500[0x58] __attribute__((alias("sakens_8039B1FC_b3")));
extern T_lbl_8056E558 lbl_8056E558 __attribute__((alias("sakens_8039B1FC_b4")));
extern u8 lbl_8056E5B8[0xC0] __attribute__((alias("sakens_8039B1FC_b5")));
extern u8 lbl_8056E678[0x378] __attribute__((alias("sakens_8039B1FC_b6")));
_Static_assert(sizeof(SakensB0_8039AEA4) == 0x400 && sizeof(SakensB2_8039AEA4) == 0x60 && sizeof(SakensB4_8039AEA4) == 0x60,
               "IzRState blocks: sizes per symbols.txt");
#else
u8 sakens_8039B1FC_b6[0x378];
u8 sakens_8039B1FC_b5[0xC0];
SakensB4_8039AEA4 sakens_8039B1FC_b4;
u8 sakens_8039B1FC_b3[0x58];
SakensB2_8039AEA4 sakens_8039B1FC_b2;
u8 sakens_8039B1FC_b1[0x80];
SakensB0_8039AEA4 sakens_8039B1FC_b0;
#endif

M2C_UNK IzRState_Init(void) {
    M2C_UNK IzStdMemZero(M2C_UNK, M2C_UNK);
    void IzRState_InitDefaults(void);
    void IzView_Init(void);
    void fn_8039B5E8(void);
    void fn_8039BF98(void);
    void IzLight_Init(void);

    IzStdMemZero((M2C_UNK) &sakens_8039B1FC_b0, 0x400);
    IzStdMemZero((M2C_UNK) sakens_8039B1FC_b1, 0x80);
    IzStdMemZero((M2C_UNK) &sakens_8039B1FC_b2, 0x60);
    IzStdMemZero((M2C_UNK) sakens_8039B1FC_b3, 0x54);
    IzStdMemZero((M2C_UNK) &sakens_8039B1FC_b4, 0x60);
    IzStdMemZero((M2C_UNK) sakens_8039B1FC_b5, 0xC0);
    IzStdMemZero((M2C_UNK) sakens_8039B1FC_b6, 0x378);
    IzRState_InitDefaults();
    IzView_Init();
    fn_8039B5E8();
    fn_8039BF98();
    IzLight_Init();
}

void IzRState_Exit(void) {
    void IzLight_Invalidate();
    void fn_8039BFA0();
    void fn_8039B5FC();
    void fn_8039CEBC();

    IzLight_Invalidate();
    fn_8039BFA0();
    fn_8039B5FC();
    fn_8039CEBC();
    fn_8039CEBC();
}

void IzRState_ClearValid(void) {
    extern s32 lbl_8056E020[];
    lbl_8056E020[0] = 0;
}

M2C_UNK IzRState_Invalidate(M2C_UNK arg0) {
    extern s32 lbl_8056E020[];
    lbl_8056E020[0] &= ~arg0;
#ifdef TARGET_PC
    return (M2C_UNK)arg0; /* PC: r3 (arg0) was preserved on the PPC */
#endif
}

void IzRState_SetValid(s32 arg0) {
    extern s32 lbl_8056E020[];
    lbl_8056E020[0] |= arg0;
}

s32 IzRState_IsValid(s32 arg0) {
    extern s32 lbl_8056E020[];
    return (lbl_8056E020[0] & arg0) != 0;
}

void fn_8039B314(void *arg0, s32 arg1, s32 arg2) {

}

typedef void Ret8039BBA8;
Ret8039BBA8 IzLight_Update(void *);

M2C_UNK IzRState_Flush(void) {

    SakensB0_8039AEA4 *state = &sakens_8039B1FC_b0;
    if (state->fB0 != 0) {
        IzLight_Update(state);
    }
    if (IzRState_IsValid(0x10) == 0) {
        IzRState_SetValid(0x10);
        fn_8039B314(sakens_8039B1FC_b6, 0x38, 0x40);
    }
    if (IzRState_IsValid(1) == 0) {
        IzRState_SetValid(1);
        fn_8039B314(&sakens_8039B1FC_b2, 6, 0x20);
    }
    if (IzRState_IsValid(2) == 0) {
        IzRState_SetValid(2);
        fn_8039B314(sakens_8039B1FC_b3, 6, 0x26);
    }
    if (IzRState_IsValid(4) == 0) {
        IzRState_SetValid(4);
        fn_8039B314(&sakens_8039B1FC_b4, 6, 0x2D);
    }
    if (IzRState_IsValid(8) == 0) {
        IzRState_SetValid(8);
        fn_8039B314(sakens_8039B1FC_b5, 0xC, 0x34);
    }
}

void fn_8039B420(s32 *arg0, s32 *arg1, s32 *arg2) {
    u32 mode;
    s32 v;

    *arg0 = 0;
    *arg1 = 1;
    *arg2 = 2;
    if (sakens_8039B1FC_b0.f5C != 0) {
        if (sakens_8039B1FC_b2.fC & 1) {
            mode = sakens_8039B1FC_b4.f38;
            if (mode == 2) {
                *arg1 = 2;
                *arg0 = 2;
                return;
            }
            if (mode == 1) {
                v = *arg1;
                *arg2 = v;
                *arg0 = v;
                return;
            }
            v = *arg0;
            *arg2 = v;
            *arg1 = v;
            return;
        }
        v = *arg0;
        *arg2 = v;
        *arg1 = v;
        return;
    }
    if (sakens_8039B1FC_b2.fC & 1) {
        mode = sakens_8039B1FC_b4.f38;
        if (mode == 2) {
            *arg1 = 2;
            *arg0 = 2;
            return;
        }
        if ((s32) mode == 0) {
            *arg2 = *arg0;
            return;
        }
        *arg2 = *arg1;
    }
}

void fn_8039B500(s32 *arg0, s32 *arg1, s32 *arg2) {
    extern s32 lbl_8056EB40[];
    s32 v;
    u32 mode;

    *arg0 = lbl_8056EB40[0];
    *arg1 = lbl_8056EB40[1];
    v = lbl_8056EB40[2];
    *arg2 = v;
    if (sakens_8039B1FC_b0.f5C != 0) {
        if (sakens_8039B1FC_b2.fC & 1) {
            mode = sakens_8039B1FC_b4.f38;
            if (mode == 2) {
                *arg1 = v;
                *arg0 = v;
            } else if (mode == 1) {
                v = *arg1;
                *arg2 = v;
                *arg0 = v;
            } else {
                v = *arg0;
                *arg2 = v;
                *arg1 = v;
            }
        } else {
            v = *arg0;
            *arg2 = v;
            *arg1 = v;
        }
    } else if (sakens_8039B1FC_b2.fC & 1) {
        mode = sakens_8039B1FC_b4.f38;
        if (mode == 2) {
            *arg1 = v;
            *arg0 = v;
        } else if (mode == 0) {
            *arg2 = *arg0;
        } else {
            *arg2 = *arg1;
        }
    }
}
void fn_8039B5E8(void);

void fn_8039B5E8(void) {
    M2C_UNK IzRState_Invalidate(M2C_UNK);
    extern s32 lbl_80570BB8;
    extern s32 lbl_80570BBC;

    lbl_80570BB8 = 0;
    lbl_80570BBC = 0;
    IzRState_Invalidate(4);
}

void fn_8039B5FC(void);

void fn_8039B5FC(void) {
    M2C_UNK IzRState_Invalidate(M2C_UNK);
    extern s32 lbl_80570BB8;
    extern s32 lbl_80570BBC;

    lbl_80570BB8 = 0;
    lbl_80570BBC = 0;
    IzRState_Invalidate(4);
}

void fn_8039B610(s32 arg0, s32 arg1) {
    M2C_UNK IzRState_Invalidate(M2C_UNK);
    extern T_lbl_8056E4A0 lbl_8056E4A0;
    extern T_lbl_8056E558 lbl_8056E558;
    T_lbl_8056E4A0 *q = &lbl_8056E4A0;
    T_lbl_8056E558 *r = &lbl_8056E558;

    if (arg0 != 0) {
        r->f38 = arg1;
        q->fC |= 1;
        IzRState_Invalidate(4);
    } else {
        q->fC &= ~1;
    }
    IzRState_Invalidate(1);
}

void fn_8039B674(s32 arg0, s32 arg1) {
    M2C_UNK IzRState_Invalidate(M2C_UNK);
    extern T_lbl_8056E4A0 lbl_8056E4A0;
    extern T_lbl_8056E558 lbl_8056E558;
    T_lbl_8056E4A0 *q = &lbl_8056E4A0;
    T_lbl_8056E558 *r = &lbl_8056E558;

    if (arg0 != 0) {
        q->fC |= 2;
#ifdef TARGET_PC
        /* PC: the s64 is read back as its low word at 0x2C (IzMaterial_Apply: renderOptions->f2C, the big-endian
           low half); keep the Wii's word order */
        ((s32 *)&r->f28)[0] = arg1 < 0 ? -1 : 0;
        ((s32 *)&r->f28)[1] = arg1;
#else
        r->f28 = arg1;
#endif
        IzRState_Invalidate(4);
    } else {
        q->fC &= ~2;
    }
    IzRState_Invalidate(1);
}

void fn_8039B6E0(s32 arg0, s32 arg1) {
    M2C_UNK IzRState_Invalidate(M2C_UNK);
    extern T_lbl_8056E4A0 lbl_8056E4A0;
    extern T_lbl_8056E558 lbl_8056E558;
    T_lbl_8056E4A0 *q = &lbl_8056E4A0;
    T_lbl_8056E558 *r = &lbl_8056E558;

    if (arg0 != 0) {
        r->f3C = arg1;
        q->fC |= 4;
        IzRState_Invalidate(4);
    } else {
        q->fC &= ~4;
    }
    IzRState_Invalidate(1);
}

void fn_8039B744(s32 arg0, s32 arg1) {
    M2C_UNK IzRState_Invalidate(M2C_UNK);
    extern s32 lbl_8056E020[];
    extern T_lbl_8056E4A0 lbl_8056E4A0;
    extern T_lbl_8056E558 lbl_8056E558;
    s32 *p = lbl_8056E020;
    T_lbl_8056E4A0 *q = &lbl_8056E4A0;
    T_lbl_8056E558 *r = &lbl_8056E558;

    p[0x2C / 4] = 0;
    if (arg0 != 0) {
        r->f10 = arg1;
        q->fC |= 0x10;
        if (arg1 == 0) {
            p[0x2C / 4] = 1;
        }
        IzRState_Invalidate(4);
    } else {
        q->fC &= ~0x10;
    }
    IzRState_Invalidate(1);
}

void fn_8039B7C8(s32 arg0, u32 arg1) {
    M2C_UNK IzRState_Invalidate(M2C_UNK);
    f64 pow(f64, f64);
    extern T_lbl_8056E4A0 lbl_8056E4A0;
    extern T_lbl_8056E558 lbl_8056E558;
    extern const f32 lbl_80575A58;
    extern const f64 lbl_80575A60;
    T_lbl_8056E4A0 *q = &lbl_8056E4A0;
    T_lbl_8056E558 *r = &lbl_8056E558;

    if (arg0 != 0) {
        f32 f;
        u32 v;
        f32 res;

        v = ((arg1 & 0x5555) << 1) | ((arg1 & 0xAAAA) >> 1);
        v = ((v & 0x3333) << 2) | ((v & 0xCCCC) >> 2);
        v = ((v & 0x0F0F) << 4) | ((v & 0xF0F0) >> 4);
        v = ((v << 8) & 0xFF00) | ((v >> 8) & 0xFF);
        IzU32ToF32Ptr(&f, &arg1);
        res = pow(lbl_80575A60, lbl_80575A58 / f);
        r->f18 = v;
        q->fC |= 0x40;
        r->f1C = res;
        IzRState_Invalidate(4);
    } else {
        q->fC &= ~0x40;
    }
    IzRState_Invalidate(1);
}

void IzColorMod_SetFlags(s32 arg0, s32 arg1) {
    M2C_UNK IzRState_Invalidate(M2C_UNK);
    extern T_lbl_8056E4A0 lbl_8056E4A0;

    lbl_8056E4A0.f3C = arg1 | (lbl_8056E4A0.f3C & arg0);
    IzRState_Invalidate(1);
}

void fn_8039B8D4(f32 farg0, f32 farg1) {
    M2C_UNK IzRState_Invalidate(M2C_UNK);
    extern T_lbl_8056E558 lbl_8056E558;

    lbl_8056E558.f30 = farg0;
    lbl_8056E558.f34 = farg1;
    IzRState_Invalidate(4);
}

void fn_8039B8EC(f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    M2C_UNK IzRState_Invalidate(M2C_UNK);
    extern T_lbl_8056E558 lbl_8056E558;

    lbl_8056E558.f40 = farg0;
    lbl_8056E558.f44 = farg1;
    lbl_8056E558.f48 = farg2;
    lbl_8056E558.f4C = farg3;
    IzRState_Invalidate(4);
}

void fn_8039B90C(s32 arg0) {
    M2C_UNK IzRState_Invalidate(M2C_UNK);
    void IzVec_Copy();
    extern T_lbl_8056E558 lbl_8056E558;

    IzVec_Copy(((u8 *)&lbl_8056E558) + 0x50, arg0);
    IzRState_Invalidate(4);
}

void fn_8039B944(s32 arg0, s32 arg1) {
    extern s32 lbl_80570BB8;
    extern s32 lbl_80570BBC;
    lbl_80570BB8 = arg0;
    lbl_80570BBC = arg1;
}

void IzLight_Init(void);

void IzLight_Invalidate(void);

void fn_8039BF98(void);

void fn_8039BFA0(void);

void IzView_Init(void);

void IzRState_InitDefaults(void);

void fn_8039CEBC(void);

M2C_UNK IzStdMemZero(M2C_UNK arg0, M2C_UNK arg1);

void IzVec_Copy(M2C_UNK arg0, M2C_UNK arg1);

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

u8 IzTaskSystem_vtbl[];
u8 IzBase_vtbl[];

const f32 lbl_80575A58 = 1.0f;
const f64 lbl_80575A60 = 0.003921568859368563;

#pragma force_active on
s32 lbl_80570BB8 = 0;  /* 0x80570BB8 */
s32 lbl_80570BBC = 0;  /* 0x80570BBC */
