/* Functions from 0x800233DC to 0x80023EB4, a part of text_8001E134.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
typedef struct S_fn_800239E8_arg0 {
    u8 p0[0x8];
    u8 f8[0x4];
} S_fn_800239E8_arg0;
#include "cls/AbkBase.h"

typedef struct Str803B7A18 {
    /* 0x000 */ u8 s0[0x1F]; /* "[Abk][Err]ABRS chunk is NULL.\n" */
    /* 0x01F */ u8 s1F[0x1A]; /* "[Abk][Err]ABRS is wrong.\n" */
    /* 0x039 */ u8 s39[0x3E]; /* "[Abk][Err]ABRS(Acrobata Resource Data) Version is incorrect." */
    /* 0x077 */ u8 s77[0x25]; /* "[Abk][Err] -> Kurleen : Ver%8d R%d.\n" */
    /* 0x09C */ u8 s9C[0x25]; /* "[Abk][Err] -> ABRS    : Ver%8d R%d.\n" */
    /* 0x0C1 */ u8 sC1[0x1B]; /* "[Abk][Err]Not found POF0.\n" */
    /* 0x0DC */ u8 padDC[0x4];
} Str803B7A18;
extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_80023D54_0 { u8 p0[0x1C]; s32 f1C; } Vfn_80023D54_0;
typedef struct Vfn_800238DC_arg0 { u8 p0[0x8]; s32 f8; s32 fC; } Vfn_800238DC_arg0;
typedef struct Vfn_8002359C_arg0 { f32 f0; f32 f4; } Vfn_8002359C_arg0;
/* S80023640: first parameter of fn_80023640 */
typedef struct S80023640 {
    u8 p0[0x3C];
    s32 f3C;
    u8 p40[0x4];
    void **f44;
} S80023640;
/* S80023BB0: first parameter of AbkSetupABRS */
#define S80023BB0_MEMBERS \
    u32 f0; \
    u8 p4[0x8]; \
    u16 fC; \
    u8 pE[0x2]; \
    u32 f10; \
    u8 p14[0x4]; \
    u32 f18;
typedef struct S80023BB0 { S80023BB0_MEMBERS } S80023BB0;
/* S80023D54: first parameter of AbkGetABRSChunk; merged: S80023DD8 */
#define S80023D54_MEMBERS \
    u32 f0; \
    u8 p4[0x8]; \
    u16 fC; \
    u8 pE[0x6]; \
    u32 f14;
typedef struct S80023D54 { S80023D54_MEMBERS } S80023D54;
#include "cls/S80362BB0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80023824_arg0 T_fn_80023824_arg0;
typedef struct T_fn_8002393C_p T_fn_8002393C_p;
typedef struct T_fn_800239E8_p T_fn_800239E8_p;
typedef struct T_fn_80023A38_slot T_fn_80023A38_slot;
typedef struct T_fn_80023A38_slot_f8 T_fn_80023A38_slot_f8;
typedef struct T_fn_80023BB0_chunk T_fn_80023BB0_chunk;
#define T_fn_80023824_arg0_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8;
struct T_fn_80023824_arg0 { T_fn_80023824_arg0_MEMBERS };
#define T_fn_8002393C_p_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_8002393C_p *f8;
struct T_fn_8002393C_p { T_fn_8002393C_p_MEMBERS };
#define T_fn_800239E8_p_MEMBERS \
    s32 f0; \
    u32 f4; \
    struct T_fn_800239E8_p *f8;
struct T_fn_800239E8_p { T_fn_800239E8_p_MEMBERS };
#define T_fn_80023A38_slot_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_80023A38_slot_f8 *f8;
struct T_fn_80023A38_slot { T_fn_80023A38_slot_MEMBERS };
#define T_fn_80023A38_slot_f8_MEMBERS \
    s32 f0; \
    u32 f4; \
    struct T_fn_80023A38_slot_f8 *f8;
struct T_fn_80023A38_slot_f8 { T_fn_80023A38_slot_f8_MEMBERS };
#define T_fn_80023BB0_chunk_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    u32 f8;
struct T_fn_80023BB0_chunk { T_fn_80023BB0_chunk_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
extern const u8 AbkRandomTable[];
extern Str803B7A18 lbl_803B7A18;
extern void *AbkActionFactory_vtbl[4];

M2C_UNK HyEnv_PushMatrix(void*);
M2C_UNK HyEnv_PopMatrix(void*);

M2C_UNK HyScreen_GetViewportSize(s32,f32*,f32*);

u32 IzTexInfo_GetWidth(void*);
u32 IzTexInfo_GetHeight(void*);
M2C_UNK HyEnv_SetMatrix(void*,void*);

M2C_UNK HyEnv_CommitAttr(void*);

M2C_UNK IzKeyCurve_Eval(void*,void*,f32);

f32 IzUtoF(u32);
s32 IzFtoI(f32);

extern S80362BB0 *gHyCurrentEnv;

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))
#define ABDA_SWAP16(x) SWV_SWAP16(x, ((u16) (((x) >> 8) | ((x) << 8))))

M2C_UNK IzHeap_Free(s32, s32, s32);

s32 GnkNewArray(s32 arg0);

void GnkDeleteArray(s32 arg0);

void AbkBase_ctor(void *arg0);

void * AbkBase_dtor(void *arg0, s32 arg1);

void AbkDelete(void *);

s32 IzHeap_Alloc(s32, s32, s32);

u8 AbkGetRandomByte(s32 arg0) {
    
    (void)0.0f; /* pool order: 0.0f is this file's first literal */
    return AbkRandomTable[(u8) arg0];
}

f32 AbkGetRandom(s32 arg0) {
    f32 IzUtoF(u32);

    return 0.00390625f * IzUtoF(AbkRandomTable[(u8) arg0]);
}

f32 AbkNextRandom(void) {
#ifdef TARGET_PC
    f32 IzUtoF(u32);
#else
    f32 IzUtoF(u8);
#endif
    
    extern SWV_DATA_CONST u8 gAbkRandomIndex[8];
    
    return 0.00390625f * IzUtoF(AbkRandomTable[++*(u8 *)gAbkRandomIndex]);
}

void AbkDrawKeyCurve(void *arg0, void *arg1, u32 arg2, s32 arg3, f32 farg0) {
s32 fn;
f32 IzUtoF(u32);
M2C_UNK IzKeyCurve_Eval(void *, void *, f32);
M2C_UNK HyEnv_CommitAttr(void *);
M2C_UNK HyEnv_PushMatrix(void *);
M2C_UNK HyEnv_PopMatrix(void *);
M2C_UNK HyEnv_SetMatrix(void *, void *);
M2C_UNK HyDrawLines(void *, u32, s32);
extern S80362BB0 *gHyCurrentEnv;

f32 step, t;
u32 i;
u8 *p;
void *buf;
s32 old;
S80362BB0 *ctx;
S80362BB0 *restore;
if(arg2 >= 2) {
buf=(void*)GnkNewArray(arg2*16);
if(buf) {
step=farg0/((f32 (*)(s32))IzUtoF)(arg2-1);
t=0.0f;
p=(unsigned char *)buf;
for(i=0;i<arg2;p+=16,i++) { IzKeyCurve_Eval(arg0,p,t); t+=step; }
ctx=gHyCurrentEnv;
old=ctx->f120->f20;
HyEnv_CommitAttr(ctx);
ctx->f120->f20=arg3;
if(arg1) { HyEnv_PushMatrix((void*)gHyCurrentEnv); HyEnv_SetMatrix((void*)gHyCurrentEnv,arg1); }
HyDrawLines(buf,arg2,0);
if(arg1) HyEnv_PopMatrix((void*)gHyCurrentEnv);
restore=gHyCurrentEnv;
HyEnv_CommitAttr(restore);
restore->f120->f20=old;
GnkDeleteArray((s32)buf);
}
}
}

void AbkClampColor(AbkActionFactory *arg0) {

    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    Vfn_8002359C_arg0 *obj = (Vfn_8002359C_arg0 *)arg0;

    temp_f1 = obj->f0;
    if (temp_f1 > 1.0f) {
        obj->f0 = (f32) 1.0f;
    } else if (temp_f1 < 0.0f) {
        obj->f0 = (f32) 0.0f;
    }
    temp_f1_2 = obj->f4;
    if (temp_f1_2 > 1.0f) {
        obj->f4 = (f32) 1.0f;
    } else if (temp_f1_2 < 0.0f) {
        obj->f4 = (f32) 0.0f;
    }
    temp_f1_3 = arg0->f8;
    if (temp_f1_3 > 1.0f) {
        arg0->f8 = (f32) 1.0f;
    } else if (temp_f1_3 < 0.0f) {
        arg0->f8 = (f32) 0.0f;
    }
    temp_f1_4 = arg0->fC;
    if (temp_f1_4 > 1.0f) {
        arg0->fC = (f32) 1.0f;
        return;
    }
    if (temp_f1_4 < 0.0f) {
        arg0->fC = (f32) 0.0f;
    }
}

void fn_80023640(S80023640 *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1) {
M2C_UNK HyScreen_GetViewportSize(s32, f32 *, f32 *);
s32 HySystem_GetViewMode(void);
f32 IzUtoF(u32);
u32 IzTexInfo_GetWidth(void *);
u32 IzTexInfo_GetHeight(void *);
extern S80362BB0 *gHyCurrentEnv;

f32 spC; f32 sp8; f32 temp_f31; f32 var_f30;
u32 var_r3; u32 var_r3_2;
if (arg0->f3C>0) var_r3=IzTexInfo_GetWidth((u8*)*arg0->f44+0x68); else var_r3=0;
temp_f31=IzUtoF(var_r3);
if (arg0->f3C>0) var_r3_2=IzTexInfo_GetHeight((u8*)*arg0->f44+0x68); else var_r3_2=0;
var_f30=IzUtoF(var_r3_2);
if(HySystem_GetViewMode()==0) var_f30*=2.0f;
HyScreen_GetViewportSize(gHyCurrentEnv->f28,&spC,&sp8);
*(f32 *)arg1=spC*(farg0/temp_f31);
*(f32 *)arg2=sp8*(farg1/var_f30);
}

f32 fn_80023768(s32 arg0, f32 farg0, f32 farg1, f32 farg2) {
#ifdef TARGET_PC
    f64 fmod(f64, f64);
#else
    f64 atan2(f32, f32);
#endif
    f32 temp_f0;
    f32 var_f29;

    var_f29 = farg0;
    switch (arg0) {                                 /* irregular */
    case 1:
        if (farg0 < farg1) {
            var_f29 = farg1;
        } else if (farg0 > farg2) {
            var_f29 = farg2;
        }
        break;
    case 2:
#ifdef TARGET_PC
        temp_f0 = (f32) fmod(farg0 - farg1, farg2 - farg1);
#else
        temp_f0 = (f32) atan2(farg0 - farg1, farg2 - farg1);
#endif
        if (var_f29 < farg1) {
            var_f29 = farg2 - temp_f0;
        } else if (var_f29 > farg2) {
            var_f29 = farg1 + temp_f0;
        }
        break;
    }
    return var_f29;
}

void AbkCalcDirAngles(T_fn_80023824_arg0 *arg0, f32 farg0, f32 farg1, f32 farg2) {
#ifdef TARGET_PC
    f64 atan2(f64, f64);
#else
    f64 asin(f32, f32);
#endif
    s32 IzFtoI(f32);
    f32 IzFSqrt(f32);

#ifdef TARGET_PC
    arg0->f4 = IzFtoI(10430.378f * (f32) atan2(farg0, farg2));
#else
    arg0->f4 = IzFtoI(10430.378f * (f32) asin(farg0, farg2));
#endif
#ifdef TARGET_PC
    arg0->f0 = -IzFtoI(10430.378f * (f32) atan2(farg1, IzFSqrt(farg0 * farg0 + farg2 * farg2)));
#else
    arg0->f0 = -IzFtoI(10430.378f * (f32) asin(farg1, IzFSqrt(farg0 * farg0 + farg2 * farg2)));
#endif
    arg0->f8 = 0;
}

void *AbkActionFactory_ctor(AbkActionFactory *arg0) {
    void AbkBase_ctor(void *);
    Vfn_800238DC_arg0 *obj = (Vfn_800238DC_arg0 *)arg0;

    AbkBase_ctor(arg0);
    obj->f8 = 0;
    arg0->f4 = AbkActionFactory_vtbl;
    obj->fC = 0;
    arg0->f10 = 0;
    arg0->f14 = 0;
    arg0->f18 = 0;
    arg0->f0 &= 0x3FFFFFFF;
    return arg0;
}

void *AbkActionFactory_dtor(u8 *arg0, s32 arg1) {
    AbkActionFactory *self = (AbkActionFactory *)arg0;
    M2C_UNK IzHeap_Free(s32, s32, s32);
    void *AbkBase_dtor(void *, s32);
    void AbkDelete(void *);
    extern s32 gAbkWorkHeap;
    
    s32 zero;
    s32 off;
    u32 i;
    T_fn_8002393C_p *p;
    T_fn_8002393C_p *next;

    if (arg0 != NULL) {
        i = 0;
        self->f4 = AbkActionFactory_vtbl;
        off = 0;
        zero = 0;
        do {
            p = (T_fn_8002393C_p *)*(void **) (arg0 + (u32) off + 8);
            while (p != NULL) {
                next = p->f8;
                IzHeap_Free(gAbkWorkHeap, (s32) p, 0);
                p = next;
            }
            i++;
            *(s32 *) (arg0 + off + 8) = zero;
            off += 4;
        } while (i < 5);
        AbkBase_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

s32 AbkActionFactory_Find(S_fn_800239E8_arg0 *arg0, u32 arg1) {
    T_fn_800239E8_p *p;

    p = (T_fn_800239E8_p *)((void **) (arg0->f8))[arg1 % 5];
    while (p != NULL) {
        if (p->f4 == arg1) {
            return p->f0;
        }
        p = p->f8;
    }
    return 0;
}

s32 AbkActionFactory_Register(void *arg0, s32 arg1, u32 (*arg2)(void)) {
s32 IzHeap_Alloc(s32,s32,s32);
extern s32 gAbkWorkHeap;
T_fn_80023A38_slot *slot;
T_fn_80023A38_slot_f8 *p;
T_fn_80023A38_slot_f8 *node;
if(arg1) {
slot=(T_fn_80023A38_slot *)((u8*)arg0+(arg2()%5)*4);
p=slot->f8;
if(!p) {
node=(T_fn_80023A38_slot_f8 *)IzHeap_Alloc(gAbkWorkHeap,12,0);
slot->f8=node;
if(node) {
node->f0=arg1;
slot->f8->f4=arg2();
slot->f8->f8=0;
}
} else {
while(p->f8) {
if(p->f4==arg2()) goto failure;
p=p->f8;
}
node=(T_fn_80023A38_slot_f8 *)IzHeap_Alloc(gAbkWorkHeap,12,0);
p->f8=node;
if(node) {
node->f0=arg1;
p->f8->f4=arg2();
p->f8->f8=0;
}
}
return 1;
}
failure:
return 0;
}

s32 AbkSetActionFactory(s32 arg0) {
    extern s32 gAbkActionFactory;

    if (gAbkActionFactory == 0) {
        gAbkActionFactory = arg0;
        return 1;
    }
    return 0;
}

void AbkClearActionFactory(void) {
    extern s32 gAbkActionFactory;
    gAbkActionFactory = 0;
}

s32 AbkGetActionFactory(void) {
    extern s32 gAbkActionFactory;
    return gAbkActionFactory;
}

void *AbkSetupABRS(S80023BB0 *arg0) {
    void IzWarning(u8 *, ...);
    void IzPof0Apply(s32, void *);
    
    u32 version, report, swapped, chunkOffset, offset;
    u16 flags;
    T_fn_80023BB0_chunk *chunk;

    if (!arg0) {
        IzWarning(lbl_803B7A18.s0);
        goto fail;
    }
    if (arg0->f0 != SWV_FOURCC(0x41425253)) {
        IzWarning(lbl_803B7A18.s1F);
        goto fail;
    }
    flags = arg0->fC;
    if (!(ABDA_SWAP16(flags) & 0x100)) {
        version = arg0->f10;
        if (ABDA_SWAP32(version) != 0x77820D59) {
            IzWarning(lbl_803B7A18.s39);
            IzWarning(lbl_803B7A18.s77, 0x131F0C6, 1);
            report = arg0->f10;
            swapped = report << 24;
            swapped = (swapped & 0xFF000000) | ((report << 8) & 0xFF0000);
            swapped = (swapped & ~0xFF00) | ((report >> 8) & 0xFF00);
            swapped = (swapped & ~0xFF) | (report >> 24);
#ifdef TARGET_PC
            swapped = report; /* PC: the data is little-endian, no swap */
#endif
            IzWarning(lbl_803B7A18.s9C, swapped / 100, swapped % 100);
            goto fail;
        }
        offset = arg0->f18;
        chunk = (T_fn_80023BB0_chunk *)((u8 *) arg0 + ABDA_SWAP32(offset));
        if (chunk->f0 != SWV_FOURCC(0x504F4630)) {
            IzWarning(lbl_803B7A18.sC1);
            goto fail;
        }
        chunkOffset = chunk->f8;
        IzPof0Apply((s32) arg0, (u8 *) chunk + ABDA_SWAP32(chunkOffset));
        arg0->fC = ABDA_SWAP16(ABDA_SWAP16(arg0->fC) | 0x100);
    }
    return arg0;
fail:
    return 0;
}

s32 AbkGetABRSChunk(S80023D54 *arg0, u32 arg1) {
    u32 x;

    if (arg0 == NULL) {
        return 0;
    }
    if (arg0->f0 != SWV_FOURCC(0x41425253)) {
        return 0;
    }
    if (!ABDA_SWAP16(arg0->fC) & 0x100) {
        return 0;
    }
    x = arg0->f14;
    if (arg1 >= SWV_SWAP32(x, (((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000))))) {
        return 0;
    }
    return ((Vfn_80023D54_0 *)((u8 *) arg0 + arg1 * 8))->f1C;
}

s32 AbkGetABRSChunkId(S80023D54 *arg0, u32 arg1) {
    u32 x;
    s32 val;

    if (arg0 == NULL) {
        return 0;
    }
    if (arg0->f0 != SWV_FOURCC(0x41425253)) {
        return 0;
    }
    if (!ABDA_SWAP16(arg0->fC) & 0x100) {
        return 0;
    }
    x = arg0->f14;
    if (arg1 >= SWV_SWAP32(x, (((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000))))) {
        return 0;
    }
    val = ((S80362BB0 *)((u8 *) arg0 + arg1 * 8))->f20;
    return __lwbrx(&val, 0);
}

u32 AbkGetABRSChunkCount(AbkActionFactory *arg0) {
    u32 x;

    if (arg0 == NULL) {
        return 0;
    }
    if (arg0->f0 != SWV_FOURCC(0x41425253)) {
        return 0;
    }
    x = ((u32)arg0->f14);
    return SWV_SWAP32(x, ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000)));
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* MrsDebugScene_SInit is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E51C0-0x803E51D0 */
void *AbkActionFactory_vtbl[4] = {
    0, 0, &AbkActionFactory_dtor, 0
};

/* .rodata 0x803B7918-0x803B7AF8 */
extern const u8 AbkRandomTable[0x100] = {
    6, 0x80, 0x50, 0x1B, 0xAE, 0x38, 0, 0x84,
    0x1C, 0x96, 0xA3, 0xB6, 0x94, 0x17, 0x3C, 0x49,
    0xC4, 0x35, 0x5C, 0xA0, 0x32, 0x5B, 0x70, 0xB9,
    0x4E, 0xEE, 0x93, 0x21, 0xDB, 0xDF, 0x7C, 0x85,
    0xA, 0x81, 0x77, 0xE1, 0xDA, 0xD5, 0xD7, 0x4C,
    2, 0x3D, 0x69, 0xD3, 9, 0x65, 0xEF, 0x7F,
    0x1A, 0x74, 0xCE, 0xAA, 0x68, 0x4F, 0x58, 0x56,
    0xF0, 0xED, 0x4A, 0x97, 0x73, 4, 0xCF, 0x2C,
    0x92, 0xB2, 0x7E, 0xD2, 0x23, 0x22, 0xAC, 0x5A,
    0xB7, 0xFD, 0xFC, 0xD, 0x67, 0xA1, 0x6E, 0xD4,
    0x2B, 0xC0, 0xF, 0xF8, 5, 0x87, 0x6A, 0xA9,
    0x5F, 0x2E, 0x42, 0x31, 0xC3, 0xB1, 0x83, 0xBE,
    0x8C, 0xDD, 0xE3, 0xD9, 0x44, 0xE2, 0xAD, 0x9F,
    0x9A, 0xE, 0x4D, 0x34, 0x26, 0x52, 0xF5, 0xB,
    0x89, 0x3E, 0xDC, 0xA6, 0xD6, 0x2D, 0x82, 0x9C,
    0x47, 0x5D, 0xF2, 0x3A, 0x9E, 0xFE, 0x8D, 0x64,
    0x53, 0x15, 0xDE, 0x6C, 0x37, 0xB5, 0x99, 0x10,
    0xE4, 0x12, 0x60, 0xC9, 0xBB, 0xBD, 0x86, 0x90,
    0xBA, 0x39, 0xCB, 0x1D, 0x72, 0x7B, 0xC1, 0x25,
    0xF4, 0x7A, 0xFB, 0x6D, 0xEC, 0x1E, 0xE5, 8,
    0x75, 0xC7, 0x91, 0x88, 0xD1, 0x63, 0xF7, 0xEB,
    0x16, 0xA4, 0x14, 0xE0, 0x8A, 0x57, 0xF9, 0xC6,
    0x45, 0x76, 0x95, 0x9B, 0x66, 0xBC, 0x27, 0x4B,
    0x1F, 0x8F, 0xC, 0xA5, 0x33, 0x2A, 0x43, 0xB8,
    7, 0x3F, 0x71, 0xD0, 0xCC, 0xBF, 0xE9, 0x11,
    0xCD, 0x5E, 3, 0x18, 0x8E, 0xFA, 0x24, 0x59,
    0x7D, 0x29, 0x51, 0xFF, 0xE7, 0xF1, 0x46, 0x40,
    0xB0, 0x54, 0x9D, 0xA7, 0x19, 0x8B, 0xEA, 0x41,
    0x3B, 0xC8, 1, 0xA8, 0x78, 0xD8, 0x30, 0x48,
    0xF3, 0x62, 0x36, 0xC5, 0x6F, 0x2F, 0xB3, 0x79,
    0xF6, 0xA2, 0xCA, 0xAF, 0x98, 0x28, 0xB4, 0x13,
    0xE6, 0x6B, 0x55, 0xAB, 0xC2, 0x61, 0xE8, 0x20
};
__declspec(section ".rodata") Str803B7A18 lbl_803B7A18 = {
    "[Abk][Err]ABRS chunk is NULL.\n",
    "[Abk][Err]ABRS is wrong.\n",
    "[Abk][Err]ABRS(Acrobata Resource Data) Version is incorrect.\n",
    "[Abk][Err] -> Kurleen : Ver%8d R%d.\n",
    "[Abk][Err] -> ABRS    : Ver%8d R%d.\n",
    "[Abk][Err]Not found POF0.\n"
};

/* the file's .sbss, in address order (folded from the data-only unit auto_data/sbss_8056FD40.c) */
extern __declspec(section ".sdata") SWV_DATA_CONST u8 gAbkRandomIndex[8] = {0}; /* an 8-byte LookupState80023428 (index byte first) */
s32 gAbkActionFactory = 0;

} /* extern "C" */
