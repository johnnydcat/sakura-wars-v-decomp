/* Functions from 0x800233DC to 0x80023EB4, a part of text_8001E134.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E50C8.h"
/* structs of this unit (struct conversion, hgen) */
/* S80023640: first parameter of fn_80023640 */
#define S80023640_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C;
typedef struct S80023640 { S80023640_MEMBERS } S80023640;
/* S80023BB0: first parameter of fn_80023BB0 */
#define S80023BB0_MEMBERS \
    u32 f0; \
    u8 p4[0x8]; \
    u16 fC; \
    u8 pE[0x2]; \
    u32 f10; \
    u8 p14[0x4]; \
    u32 f18;
typedef struct S80023BB0 { S80023BB0_MEMBERS } S80023BB0;
/* S80023D54: first parameter of fn_80023D54; merged: S80023DD8 */
#define S80023D54_MEMBERS \
    u32 f0; \
    u8 p4[0x8]; \
    u16 fC; \
    u8 pE[0x6]; \
    u32 f14;
typedef struct S80023D54 { S80023D54_MEMBERS } S80023D54;
#include "cls/S80362BB0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct S80362BB0_f120 S80362BB0_f120;
typedef struct T_fn_80023824_arg0 T_fn_80023824_arg0;
typedef struct T_fn_8002393C_p T_fn_8002393C_p;
typedef struct T_fn_800239E8_p T_fn_800239E8_p;
typedef struct T_fn_80023A38_slot T_fn_80023A38_slot;
typedef struct T_fn_80023A38_slot_f8 T_fn_80023A38_slot_f8;
typedef struct T_fn_80023BB0_chunk T_fn_80023BB0_chunk;
#define S80362BB0_f120_MEMBERS \
    u8 p0[0x20]; \
    s32 f20;
struct S80362BB0_f120 { S80362BB0_f120_MEMBERS };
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
typedef struct T_fn_80023A38_p T_fn_80023A38_p;
#define T_fn_80023A38_p_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_80023A38_p *f8;
struct T_fn_80023A38_p { T_fn_80023A38_p_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80023A38_p_2 T_fn_80023A38_p_2;
#define T_fn_80023A38_p_2_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_80023A38_p_2 *f8;
struct T_fn_80023A38_p_2 { T_fn_80023A38_p_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80023A38_p_3 T_fn_80023A38_p_3;
#define T_fn_80023A38_p_3_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_80023A38_p_3 *f8;
struct T_fn_80023A38_p_3 { T_fn_80023A38_p_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80023A38_p_4 T_fn_80023A38_p_4;
#define T_fn_80023A38_p_4_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_80023A38_p_4 *f8;
struct T_fn_80023A38_p_4 { T_fn_80023A38_p_4_MEMBERS };
extern const u8 lbl_803B7918[];
extern u8 lbl_803B7A18[];
extern void *lbl_803E51C0[4];

M2C_UNK fn_80362950(void*);
M2C_UNK fn_80362968(void*);

M2C_UNK fn_8036ED10(s32,f32*,f32*);

u32 fn_803983B8(void*);
u32 fn_803983C0(void*);
M2C_UNK fn_8036298C(void*,void*);

M2C_UNK fn_80362BB0(void*);

M2C_UNK fn_8037EAF8(void*,void*,f32);

f32 fn_80381588(u32);
s32 fn_80381544(f32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))
#define ABDA_SWAP16(x) ((u16) (((x) >> 8) | ((x) << 8)))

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

extern "C" M2C_UNK fn_8037D388(s32, s32, s32);
extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset

s32 fn_8000D7B8(s32 arg0);

void fn_8000D82C(s32 arg0);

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

void fn_8001BAB4(void *arg0);

void * fn_8001BAD4(void *arg0, s32 arg1);

void fn_8001BB1C(void);

s32 fn_8037D2CC(s32, s32, s32);

u8 fn_800233DC(s32 arg0) {
    
    (void)0.0f; /* pool order: 0.0f is this file's first literal */
    return lbl_803B7918[(u8) arg0];
}

f32 fn_800233F0(s32 arg0) {
    f32 fn_80381588(u32);

    return 0.00390625f * fn_80381588(lbl_803B7918[(u8) arg0]);
}

#pragma cplusplus on
extern "C" f32 fn_80023428(void) {
    f32 fn_80381588(u8);
    
    extern const u8 lbl_8056FDC0[8];
    
    return 0.00390625f * fn_80381588(lbl_803B7918[++*(u8 *)lbl_8056FDC0]);
}
#pragma cplusplus reset

void fn_8002346C(void *arg0, void *arg1, u32 arg2, s32 arg3, f32 farg0) {
s32 fn;
f32 fn_80381588(u32);
M2C_UNK fn_8037EAF8(void *, void *, f32);
M2C_UNK fn_80362BB0(void *);
M2C_UNK fn_80362950(void *);
M2C_UNK fn_80362968(void *);
M2C_UNK fn_8036298C(void *, void *);
M2C_UNK fn_80362440(void *, u32, s32);
extern s32 lbl_805709A0;

f32 step, t;
u32 i;
u8 *p;
void *buf;
s32 old;
S80362BB0 *ctx;
S80362BB0 *restore;
if(arg2 >= 2) {
buf=(void*)fn_8000D7B8(arg2*16);
if(buf) {
step=farg0/((f32 (*)(s32))fn_80381588)(arg2-1);
t=0.0f;
p=buf;
for(i=0;i<arg2;p+=16,i++) { fn_8037EAF8(arg0,p,t); t+=step; }
ctx=(void*)lbl_805709A0;
old=((S80362BB0_f120 *)ctx->f120)->f20;
fn_80362BB0(ctx);
((S80362BB0_f120 *)ctx->f120)->f20=arg3;
if(arg1) { fn_80362950((void*)lbl_805709A0); fn_8036298C((void*)lbl_805709A0,(void*)arg1); }
fn_80362440(buf,arg2,0);
if(arg1) fn_80362968((void*)lbl_805709A0);
restore=(void*)lbl_805709A0;
fn_80362BB0(restore);
((S80362BB0_f120 *)restore->f120)->f20=old;
fn_8000D82C((s32)buf);
}
}
}

void fn_8002359C(Obj803E51C0 *arg0) {

    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;

    temp_f1 = M2C_FIELD(arg0, f32 *, 0);
    if (temp_f1 > 1.0f) {
        M2C_FIELD(arg0, f32 *, 0) = (f32) 1.0f;
    } else if (temp_f1 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0) = (f32) 0.0f;
    }
    temp_f1_2 = M2C_FIELD(arg0, f32 *, 4);
    if (temp_f1_2 > 1.0f) {
        M2C_FIELD(arg0, f32 *, 4) = (f32) 1.0f;
    } else if (temp_f1_2 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 4) = (f32) 0.0f;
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

void fn_80023640(s32 arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1) {
M2C_UNK fn_8036ED10(s32, f32 *, f32 *);
s32 fn_80372FFC(void);
f32 fn_80381588(u32);
u32 fn_803983B8(void *);
u32 fn_803983C0(void *);
extern s32 lbl_805709A0;

f32 spC; f32 sp8; f32 temp_f31; f32 var_f30;
u32 var_r3; u32 var_r3_2;
if (((S80023640 *)arg0)->f3C>0) var_r3=fn_803983B8((u8*)**(void ***)((u8*)arg0+0x44)+0x68); else var_r3=0;
temp_f31=fn_80381588(var_r3);
if (((S80023640 *)arg0)->f3C>0) var_r3_2=fn_803983C0((u8*)**(void ***)((u8*)arg0+0x44)+0x68); else var_r3_2=0;
var_f30=fn_80381588(var_r3_2);
if(fn_80372FFC()==0) var_f30*=2.0f;
fn_8036ED10(((S80362BB0 *)lbl_805709A0)->f28,&spC,&sp8);
*(f32 *)arg1=spC*(farg0/temp_f31);
*(f32 *)arg2=sp8*(farg1/var_f30);
}

f32 fn_80023768(s32 arg0, f32 farg0, f32 farg1, f32 farg2) {
    f64 fn_80224580(f32, f32);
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
        temp_f0 = (f32) fn_80224580(farg0 - farg1, farg2 - farg1);
        if (var_f29 < farg1) {
            var_f29 = farg2 - temp_f0;
        } else if (var_f29 > farg2) {
            var_f29 = farg1 + temp_f0;
        }
        break;
    }
    return var_f29;
}

void fn_80023824(T_fn_80023824_arg0 *arg0, f32 farg0, f32 farg1, f32 farg2) {
    f64 fn_8022457C(f32, f32);
    s32 fn_80381544(f32);
    f32 fn_8039DF20(f32);

    arg0->f4 = fn_80381544(10430.378f * (f32) fn_8022457C(farg0, farg2));
    arg0->f0 = -fn_80381544(10430.378f * (f32) fn_8022457C(farg1, fn_8039DF20(farg0 * farg0 + farg2 * farg2)));
    arg0->f8 = 0;
}

void *fn_800238DC(Obj803E51C0 *arg0) {
    void fn_8001BAB4(void *);

    fn_8001BAB4(arg0);
    M2C_FIELD(arg0, s32 *, 8) = 0;
    arg0->f4 = lbl_803E51C0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    arg0->f10 = 0;
    arg0->f14 = 0;
    arg0->f18 = 0;
    M2C_FIELD(arg0, s32 *, 0) &= 0x3FFFFFFF;
    return arg0;
}

void *fn_8002393C(u8 *arg0, s32 arg1) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    void *fn_8001BAD4(void *, s32);
    void fn_8001BB1C();
    extern s32 lbl_8056FDA0;
    
    register s32 zero;
    register s32 off;
    register u32 i;
    T_fn_8002393C_p *p;
    void *next;

    if (arg0 != NULL) {
        i = 0;
        ((Obj803E51C0 *)arg0)->f4 = lbl_803E51C0;
        off = 0;
        zero = 0;
        do {
            p = *(void **) (arg0 + (u32) off + 8);
            while (p != NULL) {
                next = p->f8;
                fn_8037D388(lbl_8056FDA0, (s32) p, 0);
                p = next;
            }
            i++;
            *(s32 *) (arg0 + off + 8) = zero;
            off += 4;
        } while (i < 5);
        fn_8001BAD4(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

s32 fn_800239E8(void *arg0, u32 arg1) {
    T_fn_800239E8_p *p;

    p = ((void **) ((u8 *) arg0 + 8))[arg1 % 5];
    while (p != NULL) {
        if (p->f4 == arg1) {
            return p->f0;
        }
        p = p->f8;
    }
    return 0;
}

s32 fn_80023A38(void *arg0, s32 arg1, u32 (*arg2)(void)) {
s32 fn_8037D2CC(s32,s32,s32);
extern s32 lbl_8056FDA0;
void *slot;
void *p;
void *node;
if(arg1) {
slot=(u8*)arg0+(arg2()%5)*4;
p=((T_fn_80023A38_slot *)slot)->f8;
if(!p) {
node=(void*)fn_8037D2CC(lbl_8056FDA0,12,0);
((T_fn_80023A38_slot *)slot)->f8=node;
if(node) {
((T_fn_80023A38_slot_f8 *)node)->f0=arg1;
((T_fn_80023A38_slot *)slot)->f8->f4=arg2();
M2C_FIELD(((T_fn_80023A38_slot *)slot)->f8,s32*,8)=0;
}
} else {
while(((T_fn_80023A38_slot_f8 *)p)->f8) {
if(((T_fn_80023A38_slot_f8 *)p)->f4==arg2()) goto failure;
p=((T_fn_80023A38_slot_f8 *)p)->f8;
}
node=(void*)fn_8037D2CC(lbl_8056FDA0,12,0);
((T_fn_80023A38_slot_f8 *)p)->f8=node;
if(node) {
((T_fn_80023A38_slot_f8 *)node)->f0=arg1;
((T_fn_80023A38_slot_f8 *)p)->f8->f4=arg2();
M2C_FIELD(((T_fn_80023A38_slot_f8 *)p)->f8,s32*,8)=0;
}
}
return 1;
}
failure:
return 0;
}

s32 fn_80023B7C(s32 arg0) {
    extern s32 lbl_8056FDC8;

    if (lbl_8056FDC8 == 0) {
        lbl_8056FDC8 = arg0;
        return 1;
    }
    return 0;
}

void fn_80023B9C(void) {
    extern s32 lbl_8056FDC8;
    lbl_8056FDC8 = 0;
}

s32 fn_80023BA8(void) {
    extern s32 lbl_8056FDC8;
    return lbl_8056FDC8;
}

void *fn_80023BB0(S80023BB0 *arg0) {
    void fn_80379EB8(u8 *, ...);
    void fn_803767E8(s32, void *);
    
    u32 version, report, swapped, chunkOffset, offset;
    u16 flags;
    void *chunk;

    if (!arg0) {
        fn_80379EB8(lbl_803B7A18);
        goto fail;
    }
    if (arg0->f0 != 0x41425253) {
        fn_80379EB8(lbl_803B7A18 + 0x1F);
        goto fail;
    }
    flags = arg0->fC;
    if (!(ABDA_SWAP16(flags) & 0x100)) {
        version = arg0->f10;
        if (ABDA_SWAP32(version) != 0x77820D59) {
            fn_80379EB8(lbl_803B7A18 + 0x39);
            fn_80379EB8(lbl_803B7A18 + 0x77, 0x131F0C6, 1);
            report = arg0->f10;
            swapped = report << 24;
            swapped = (swapped & 0xFF000000) | ((report << 8) & 0xFF0000);
            swapped = (swapped & ~0xFF00) | ((report >> 8) & 0xFF00);
            swapped = (swapped & ~0xFF) | (report >> 24);
            fn_80379EB8(lbl_803B7A18 + 0x9C, swapped / 100, swapped % 100);
            goto fail;
        }
        offset = arg0->f18;
        chunk = (u8 *) arg0 + ABDA_SWAP32(offset);
        if (((T_fn_80023BB0_chunk *)chunk)->f0 != 0x504F4630) {
            fn_80379EB8(lbl_803B7A18 + 0xC1);
            goto fail;
        }
        chunkOffset = ((T_fn_80023BB0_chunk *)chunk)->f8;
        fn_803767E8((s32) arg0, (u8 *) chunk + ABDA_SWAP32(chunkOffset));
        arg0->fC = ABDA_SWAP16(ABDA_SWAP16(arg0->fC) | 0x100);
    }
    return arg0;
fail:
    return 0;
}

s32 fn_80023D54(S80023D54 *arg0, u32 arg1) {
    u32 x;

    if (arg0 == NULL) {
        return 0;
    }
    if (arg0->f0 != 0x41425253) {
        return 0;
    }
    if (!ABDA_SWAP16(arg0->fC) & 0x100) {
        return 0;
    }
    x = arg0->f14;
    if (arg1 >= (((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000)))) {
        return 0;
    }
    return M2C_FIELD((u8 *) arg0 + arg1 * 8, s32 *, 0x1C);
}

s32 fn_80023DD8(S80023D54 *arg0, u32 arg1) {
    u32 x;
    s32 val;

    if (arg0 == NULL) {
        return 0;
    }
    if (arg0->f0 != 0x41425253) {
        return 0;
    }
    if (!ABDA_SWAP16(arg0->fC) & 0x100) {
        return 0;
    }
    x = arg0->f14;
    if (arg1 >= (((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000)))) {
        return 0;
    }
    val = M2C_FIELD((u8 *) arg0 + arg1 * 8, s32 *, 0x20);
    return __lwbrx(&val, 0);
}

u32 fn_80023E70(Obj803E51C0 *arg0) {
    u32 x;

    if (arg0 == NULL) {
        return 0;
    }
    if (arg0->f0 != 0x41425253) {
        return 0;
    }
    x = ((u32)arg0->f14);
    return ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000));
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E51C0-0x803E51D0 */
void *lbl_803E51C0[4] = {
    0, 0, &fn_8002393C, 0
};

/* .rodata 0x803B7918-0x803B7AF8 */
const u8 lbl_803B7918[0x100] = {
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
__declspec(section ".rodata") u8 lbl_803B7A18[0xE0] =
    "[Abk][Err]ABRS chunk is NULL.\n\0[Abk][Err]ABRS is wrong.\n\0"
    "[Abk][Err]ABRS(Acrobata Resource Data) Version is incorrect.\n\0"
    "[Abk][Err] -> Kurleen : Ver%8d R%d.\n\0[Abk][Err] -> ABRS    : Ver%8d R%d.\n\0"
    "[Abk][Err]Not found POF0.\n";

/* the file's .sbss, in address order (folded from the data-only unit auto_data/sbss_8056FD40.c) */
__declspec(section ".sdata") const u8 lbl_8056FDC0[8] = {0}; /* an 8-byte LookupState80023428 (index byte first) */
s32 lbl_8056FDC8 = 0;
