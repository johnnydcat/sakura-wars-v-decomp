/* Functions from 0x802598CC to 0x8025B0C0, a part of text_802559F8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S802581E4.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_802598CC: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_802598CC_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    void *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4;
typedef struct S_criProcess8026E334_802598CC { S_criProcess8026E334_802598CC_MEMBERS } S_criProcess8026E334_802598CC;
/* S_inline_8025A390_802598CC: first parameter of inline_8025A390 */
#define S_inline_8025A390_802598CC_MEMBERS \
    u8 p0[0xB08]; \
    s32 fB08;
typedef struct S_inline_8025A390_802598CC { S_inline_8025A390_802598CC_MEMBERS } S_inline_8025A390_802598CC;
/* S80259DFC: first parameter of fn_80259DFC */
#define S80259DFC_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s16 f50; \
    s16 f52; \
    s8 f54; \
    s8 f55; \
    s8 f56; \
    s8 f57; \
    s8 f58; \
    s8 f59; \
    s8 f5A; \
    s8 f5B; \
    s8 f5C; \
    u8 f5D; \
    s8 f5E; \
    s8 f5F; \
    s8 f60; \
    s8 f61; \
    u8 f62; \
    u8 f63; \
    u8 f64; \
    u8 p65[0x3]; \
    s32 f68;
typedef struct S80259DFC { S80259DFC_MEMBERS } S80259DFC;
/* S8025A174: first parameter of fn_8025A174 */
#define S8025A174_MEMBERS \
    u8 p0[0xA10]; \
    s32 fA10; \
    s32 fA14;
typedef struct S8025A174 { S8025A174_MEMBERS } S8025A174;
/* S8025A188: first parameter of fn_8025A188 */
#define S8025A188_MEMBERS \
    u8 p0[0xB08]; \
    s32 fB08;
typedef struct S8025A188 { S8025A188_MEMBERS } S8025A188;
/* S8025A380: first parameter of fn_8025A380 */
#define S8025A380_MEMBERS \
    u8 p0[0xB50]; \
    s32 fB50; \
    s32 fB54; \
    s32 fB58;
typedef struct S8025A380 { S8025A380_MEMBERS } S8025A380;
/* S8025A390: first parameter of fn_8025A390 */
#define S8025A390_MEMBERS \
    u8 p0[0xB08]; \
    s32 fB08;
typedef struct S8025A390 { S8025A390_MEMBERS } S8025A390;
/* S8025A3F0: first parameter of fn_8025A3F0 */
#define S8025A3F0_MEMBERS \
    u8 p0[0x18]; \
    u32 *f18; \
    u8 p1C[0x4]; \
    u32 f20; \
    u8 *f24;
typedef struct S8025A3F0 { S8025A3F0_MEMBERS } S8025A3F0;
/* S8025A8D0: first parameter of fn_8025A8D0 */
#define S8025A8D0_MEMBERS \
    u8 p0[0x18]; \
    u32 *f18; \
    u8 p1C[0x4]; \
    s32 f20; \
    u8 *f24; \
    u8 *f28;
typedef struct S8025A8D0 { S8025A8D0_MEMBERS } S8025A8D0;
/* S8025AD5C: first parameter of fn_8025AD5C */
#define S8025AD5C_MEMBERS \
    u8 p0[0x18]; \
    u32 *f18; \
    u8 p1C[0x4]; \
    s32 f20; \
    u8 *f24;
typedef struct S8025AD5C { S8025AD5C_MEMBERS } S8025AD5C;
/* S8025AF9C: first parameter of fn_8025AF9C */
#define S8025AF9C_MEMBERS \
    u8 p0[0x18]; \
    u32 *f18; \
    u8 p1C[0x4]; \
    s32 f20; \
    u8 *f24; \
    u8 *f28;
typedef struct S8025AF9C { S8025AF9C_MEMBERS } S8025AF9C;

static inline u32 AvgPel8025A8D0(u32 a, u32 b) {
 u32 x = a ^ b;
 u32 lo = (x & 0x01010101) + (a & b);
 return lo + ((x & 0xFEFEFEFE) >> 1);
}

#pragma push
#pragma force_active on
#pragma sdata_threshold 0

const u8 *lbl_80471F1C; /* the "CRI MPV/WII Ver." string */
s32 lbl_80471F18;
s32 lbl_80471F20[0x18];
u8 lbl_80471F80[0x400];
s32 lbl_80472380;
void *lbl_80472384[3];
#pragma pop

/* Data-cache block instructions with no mwcc intrinsic (dcbi, dcbz_l), as one-instruction inline asm helpers,
   and CRI's locked-cache loops over them: when the saved HID2 has LCE set (bit 0x10000000), invalidate
   (and, for the allocating form, zero-allocate in the locked cache) n 32-byte blocks from p. */
static inline void CriDcbi(register void *base, register s32 off) { asm { dcbi base, off } }
static inline void CriDcbzL(register void *base, register s32 off) { asm { dcbz_l base, off } }
static inline void CriLCInvalidate(u32 hid2, u8 *p, s32 n) {
    if (hid2 & 0x10000000) {
        s32 off = 0;
        s32 i;
        for (i = 0; i < n; i++) {
            CriDcbi(p, off);
            off += 32;
        }
    }
}
static inline void CriLCAlloc(u32 hid2, u8 *p, s32 n) {
    if (hid2 & 0x10000000) {
        s32 off = 0;
        s32 i;
        for (i = 0; i < n; i++) {
            CriDcbi(p, off);
            CriDcbzL(p, off);
            off += 32;
        }
    }
}

void fn_8026C190(void *, const void *, u32);

extern s32 lbl_80471F18;
extern const u8 lbl_803D1498[];
extern const u8 lbl_803D14F0[];

s32 fn_8027E748(s32, s32);

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

static inline void *inline_80259F3C(void) {
extern s32 lbl_80471F20[];
s32 count = lbl_80471F20[0x15];
u8 *p = (u8 *)lbl_80471F20[0x16];
s32 i;
for(i=0;i<count;i++) {
if(M2C_FIELD(p,s32*,0xB08)==1) return p;
p += 0xDC0;
}
return NULL;
}

static inline s32 inline_8025A390(void *arg0) {
    extern void *lbl_80472384[];

    if (!arg0) {
        return -1;
    }
    if (((S_inline_8025A390_802598CC *)arg0)->fB08 != 2) {
        return -1;
    }
    lbl_80472384[0] = arg0;
    return 0;
}

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

void fn_80255570(s32 arg0);

void fn_80255950(s32 arg0);

#pragma use_lmw_stmw on

void fn_80255FE8(s32 arg0);

s32 fn_802560E0(s32 arg0, u32 arg1, s32 arg2);

s32 fn_8025738C(void);

void fn_80257B20(void);

void fn_80257B24(void *arg0);

s32 fn_80257BE8(void *arg0, s32 arg1);

void fn_80257C70(void);

void fn_802580C8(void);

void fn_802581CC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_802581E4(void *arg0, s32 arg1, s32 arg2);

s32 fn_80259A68(void);
void fn_80259B20(void);
void fn_8025B0C0();
void fn_8025DE08(void);
void fn_8026097C(void);
void fn_8026B0A4(void);
void fn_802864A0(s32*,s32*,u32);
void fn_80286564(void *, s32, u32);

s32 fn_802598CC(s32 arg0, void *arg1) {
    void fn_80257B20(void);
    void fn_802580C8(void);
    void fn_80257C70(void);
    void fn_80255570(s32 arg0);
    void fn_80255950(s32 arg0);
    s32 ret;
    u8 *base;
    u8 *work;
    u8 *objs;

    (void)lbl_80471F18; /* first reference: puts it first in this file's .bss, as in the ROM */
    lbl_80471F1C = lbl_803D1498;
    ret = fn_80259A68();
    if (ret != 0) {
        if (ret == (s32)0xFF03FF05) {
            return ret;
        }
        return ret;
    }
    base = (u8 *)(((u32)arg1 + 0x1F) & ~0x1F);
    fn_80286564(base, 0, (u32)(arg0 * 0x2000 + 0x2000) >> 2);
    objs = base + arg0 * 0xDC0;
    work = objs + 0x420;
    CriLCAlloc(lbl_80471F20[18], work, 0xdf);
    fn_8026C190(lbl_80471F20, lbl_803D14F0, 0x40);
    lbl_80471F20[19] = (s32)objs;
    lbl_80471F20[20] = (s32)work;
    lbl_80471F20[21] = arg0;
    lbl_80471F20[22] = (s32)base;
    fn_80257B20();
    fn_802580C8();
    fn_80257C70();
    fn_8026B0A4();
    fn_8025B0C0(work + 0x1230, work);
    fn_80255570((s32)work);
    fn_8025DE08();
    fn_80255950((s32)work);
    fn_80259B20();
    if (work + 0x17E0 != 0) {
        fn_802864A0((s32 *)(work + 0x17E0), (s32 *)lbl_80471F80, 0x100);
        lbl_80472380 = (s32)(work + 0x1960);
    }
    {
        s32 i;
        s32 count = lbl_80471F20[21];
        u8 *p = (u8 *)lbl_80471F20[22];
        for (i = 0; i < count; i++) {
            M2C_FIELD(p, s32 *, 0xB08) = 1;
            p += 0xDC0;
        }
    }
    fn_8026097C();
    return 0;
}

s32 fn_80259A68(void) {
    s32 fn_802560E0(s32, u32, s32);
    s32 fn_8025738C();
    s32 fn_80257BE8(void *, s32);
    s32 fn_8025B0B8();
    extern const u8 lbl_803D1534[];
    s32 sp8;

    if (fn_8025B0B8() != 0) {
        return fn_80257BE8(NULL, 0xFF03FF03);
    }
    if (fn_802560E0((s32) lbl_803D1534, 0xDAC, 0x80) != 0) {
        return fn_80257BE8(NULL, 0xFF03FF07);
    }
    if (fn_8025738C() != 0) {
        return fn_80257BE8(NULL, 0xFF03FF09);
    }
    sp8 = 0x01020304;
    if (*(u8 *) &sp8 != 1) {
        for (;;) {
            ((void (*)(void)) -1)();
        }
    }
    return 0;
}

void fn_80259B20(void) {
 extern u8 lbl_80471F80[];
 extern s32 lbl_80472380;
 u8 *p=lbl_80471F80;
 s32 i;
 for(i=0;i<384;i++) *p++=0;
 for(i=0;i<256;i++) *p++=i;
 for(i=0;i<384;i++) *p++=255;
 lbl_80472380=(s32)(lbl_80471F80+384);
}

void fn_80259DFC(void *arg0) {
M2C_UNK memset(void *,M2C_UNK,M2C_UNK);
memset(arg0,0,4);
((S80259DFC *)arg0)->f0=0;
((S80259DFC *)arg0)->f4=0;
((S80259DFC *)arg0)->f8=0;
((S80259DFC *)arg0)->fC=0;
((S80259DFC *)arg0)->f10=0;
((S80259DFC *)arg0)->f14=0;
((S80259DFC *)arg0)->f18=0;
((S80259DFC *)arg0)->f1C=0;
((S80259DFC *)arg0)->f20=0;
((S80259DFC *)arg0)->f24=0;
((S80259DFC *)arg0)->f28=0;
((S80259DFC *)arg0)->f2C=0;
((S80259DFC *)arg0)->f30=0;
((S80259DFC *)arg0)->f34=0;
((S80259DFC *)arg0)->f38=3;
((S80259DFC *)arg0)->f3C=1;
((S80259DFC *)arg0)->f40=1;
((S80259DFC *)arg0)->f44=1;
((S80259DFC *)arg0)->f48=0;
((S80259DFC *)arg0)->f4C=0;
((S80259DFC *)arg0)->f50=-1;
((S80259DFC *)arg0)->f52=-1;
((S80259DFC *)arg0)->f54=0;
((S80259DFC *)arg0)->f55=-1;
((S80259DFC *)arg0)->f56=-1;
((S80259DFC *)arg0)->f57=-1;
((S80259DFC *)arg0)->f58=0;
((S80259DFC *)arg0)->f59=1;
((S80259DFC *)arg0)->f5A=0;
((S80259DFC *)arg0)->f5B=0;
((S80259DFC *)arg0)->f5C=0;
((S80259DFC *)arg0)->f5D=255;
((S80259DFC *)arg0)->f5E=-1;
((S80259DFC *)arg0)->f5F=-1;
((S80259DFC *)arg0)->f60=-1;
((S80259DFC *)arg0)->f61=0;
((S80259DFC *)arg0)->f62=255;
((S80259DFC *)arg0)->f63=255;
((S80259DFC *)arg0)->f64=255;
((S80259DFC *)arg0)->f68=0;
}

void fn_8025DEB8(void);
void fn_80260980(void);
void fn_8026B0A8(void);
extern s32 lbl_80471F20[];

void fn_80259EE4(void) {
    fn_8025DEB8();
    fn_8026B0A8();
    fn_80260980();
    CriLCInvalidate(lbl_80471F20[18], (u8 *)lbl_80471F20[20], 0xdf);
}

s32 fn_80259FBC(u8 *arg0);

s32 fn_80259F3C(void) {
    u8 *p = (u8 *)inline_80259F3C();

    if (p == 0) {
        return 0;
    }
    CriLCAlloc(lbl_80471F20[18], p, 0x6e);
    return fn_80259FBC(p);
}

s32 fn_80259FBC(u8 *arg0) {
extern s32 lbl_80471F20[];
#pragma sdata_threshold 0
extern s32 lbl_80472380;
extern s32 lbl_804739E4;
extern s32 lbl_804739E8;
extern s32 lbl_804739EC;
extern s32 lbl_804739F0;
extern s32 lbl_804739F4;
extern s32 lbl_804739F8;
extern s32 lbl_804739FC;
void fn_8026B0AC();
s32 fn_80260984();
void fn_8026C190(void *,const void *,u32);
s32 i;
u8 *p11=arg0+0x380,*p9=arg0+0x100;
u8 *p8=arg0+0x180,*p7=arg0+0x200,*p6=arg0+0x280;
s32 base=lbl_80471F20[20];
s32 context;
((S802581E4 *)arg0)->f990=lbl_804739FC;
((S802581E4 *)arg0)->f994=lbl_804739F8-16;
((S802581E4 *)arg0)->f998=lbl_804739F4-32;
((S802581E4 *)arg0)->f99C=lbl_804739F0-32;
((S802581E4 *)arg0)->f9A0=lbl_804739EC;
((S802581E4 *)arg0)->f9A4=lbl_804739E8;
((S802581E4 *)arg0)->f9A8=lbl_804739E4;
((S802581E4 *)arg0)->f9B8=base+0x11E0;
((S802581E4 *)arg0)->f9BC=base+0x1200;
((S802581E4 *)arg0)->f9B0=base+0x1100;
context=lbl_80472380;
((S802581E4 *)arg0)->f9C0=context;
((S802581E4 *)arg0)->fA90=context;
((S802581E4 *)arg0)->fA94=arg0;
((S802581E4 *)arg0)->fA98=p11;
((S802581E4 *)arg0)->fA9C=((S802581E4 *)arg0)->fA98+0x180;
((S802581E4 *)arg0)->fD0C=p9;
((S802581E4 *)arg0)->fD10=p8;
((S802581E4 *)arg0)->fD14=p7;
((S802581E4 *)arg0)->fD18=p6;
((S802581E4 *)arg0)->fD1C=arg0;
((S802581E4 *)arg0)->fD20=arg0+0x80;
((S802581E4 *)arg0)->fB0C=0;
fn_8026C190(arg0+0xB10,lbl_80471F20,64);
((S802581E4 *)arg0)->fB54=0;
((S802581E4 *)arg0)->fB58=0;
((S802581E4 *)arg0)->fB50=0x7FFFFFFF;
fn_80257B24(arg0+0xBDC);
fn_80255FE8((s32)arg0);
fn_80259DFC(arg0+0xB5C);
((S802581E4 *)arg0)->fD24=0;
((S802581E4 *)arg0)->fD28=0;
((S802581E4 *)arg0)->fCFC=0;
((S802581E4 *)arg0)->fD00=0;
((S802581E4 *)arg0)->fD04=0;
((S802581E4 *)arg0)->fD08=0;
((S802581E4 *)arg0)->fD38=0;
for(i=0;i<4;i++) fn_802581CC(arg0,i,0,0,0);
fn_802581E4(arg0,0,0);
((S802581E4 *)arg0)->fDA8=0;
fn_8026B0AC(arg0);
((S802581E4 *)arg0)->fD54=fn_80260984(arg0);
((S802581E4 *)arg0)->fB08=2;
return (s32)arg0;
}

void fn_8025A174(S8025A174 *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = arg0->fA10;
    *arg2 = arg0->fA14;
}

void fn_8026098C();
void fn_8026B0B0();
extern void *lbl_80472384[];

s32 fn_8025A188(S8025A188 *arg0) {
    s32 fn_80257BE8(void *, s32);

    if (inline_8025A390(arg0) != 0) {
        return fn_80257BE8(NULL, 0xFF030201);
    }
    fn_8026098C(arg0);
    fn_8026B0B0(arg0);
    CriLCInvalidate(lbl_80471F20[18], (u8 *)arg0, 0x6e);
    arg0->fB08 = 1;
    return 0;
}

s32 fn_8025A244(s32 arg0,s32 arg1,s32 arg2) {
s32 fn_80257BE8(void *,s32);
void fn_80260990();
extern s32 lbl_80471F20[];
s32 count;
u8 *p;
u8 *dest;
s32 i;
s32 *table;
if(arg0==0) {
dest=(u8 *)(arg1*4);
p=(u8 *)lbl_80471F20[0x16];
count=lbl_80471F20[0x15];
dest=(u8 *)((s32)dest+(s32)p);
for(i=0;i<count;i++) {
if(M2C_FIELD(p,s32 *,0xB08)==2) M2C_FIELD(dest,s32 *,0xB10)=arg2;
dest+=0xDC0;
p+=0xDC0;
}
table=lbl_80471F20;
} else {
if(inline_8025A390((void *)arg0)!=0) return fn_80257BE8(NULL,0xFF030202);
table=(s32 *)((u8 *)arg0+0xB10);
}
table[arg1]=arg2;
fn_80260990(arg0);
return 0;
}

s32 fn_8025A310(void *arg0, s32 arg1, s32 *arg2) {
    M2C_UNK fn_80257BE8();
    extern s32 lbl_80471F20[];
    s32 *table;

    if (arg0 == NULL) {
        table = lbl_80471F20;
    } else {
        if (inline_8025A390(arg0) != 0) {
            return fn_80257BE8(0, 0xFF030210);
        }
        table = (s32 *)((u8 *)arg0 + 0xB10);
    }
    *arg2 = table[arg1];
    return 0;
}

void fn_8025A380(S8025A380 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_80260994();

    arg0->fB50 = arg1;
    arg0->fB58 = arg3;
    arg0->fB54 = arg2;
    fn_80260994();
}

s32 fn_8025A390(S8025A390 *arg0) {
    extern void *lbl_80472384[];

    if (arg0 == NULL) {
        return -1;
    }
    if (arg0->fB08 != 2) {
        return -1;
    }
    lbl_80472384[0] = arg0;
    return 0;
}

void fn_8025A3C4(s32 *arg0) {
    extern const s32 lbl_803D1540[];
    s32 a = lbl_803D1540[0];
    s32 b = lbl_803D1540[1];
    s32 c = lbl_803D1540[2];
    s32 d = lbl_803D1540[3];

    arg0[0] = a;
    arg0[1] = b;
    arg0[2] = c;
    arg0[3] = d;
}

#pragma push

/* fn_8025A3F0: byte-exact construction (d8x). The target behaves like optimizer-off code: every variable is ONE
 * allocator node (global_optimizer off), one variable per role declared in the target's colouring order (c is shared
 * by case 0's row pointer and case 4's third word: that is what puts the pointer in r8). The original very likely had
 * inline `asm { lfdux v1, c, stride }` / `asm { lwzux c, q, stride }` statements in cases 0 and 4 (with them plain
 * `c = p;` matches); in C the surviving `mr` needs a second reaching definition (One_a3 guard, folded by the backend)
 * and the seventh lfdux needs the pointer live at the post-RA peephole: the outer Zero_a3 guard computes the compare
 * before the stride load and the dead `dst = c` branch reuses it from a later block. All guards fold away. */
typedef struct { s32 v; } W1a3; static inline W1a3 Zero_a3(void) { W1a3 w; w.v = 0; return w; }
static inline W1a3 One_a3(void) { W1a3 w; w.v = 1; return w; }
#pragma global_optimizer off

void fn_8025A3F0(S8025A3F0 *arg0) {
f64 v0,v1,v2,v3,v4,v5,v6,v7;
u32 stride; u32 *dst; u8 *q; u32 m2a; u32 t2a; u32 x2a; u32 a; u32 b; u8 *p; u8 *c; u32 d; u32 hi2a; u32 t1a; u32 x1a; u32 hi1a; u32 m1a; u32 t3a; u32 x3a; u32 hi3a; u32 m3a; u32 t2; u32 hi2; u32 m2; u32 x2; u32 t1; u32 hi1; u32 m1; u32 x1; u32 t3; u32 hi3; u32 m3; u32 x3; u32 t2z; u32 hi2z; u32 m2z; u32 x2z; u32 t1z; u32 hi1z; u32 m1z; u32 x1z; u32 t3z; u32 hi3z; u32 m3z; u32 x3z; u32 lo2a; u32 lo1a; u32 lo3a; u32 lo2; u32 lo1; u32 lo3; u32 lo2z; u32 lo1z; u32 lo3z; 
 p = arg0->f24;
 __dcbt(p, 0);
 switch ((u32)p & 7) {
case 0: c = 0; if (One_a3().v) c = p; if (!Zero_a3().v) { stride=arg0->f20; dst=arg0->f18;

 c += stride; v1 = *(f64 *)c;
 c += stride; v2 = *(f64 *)c;
 c += stride; v3 = *(f64 *)c;
 c += stride; v4 = *(f64 *)c;
 c += stride; v5 = *(f64 *)c;
 c += stride; v6 = *(f64 *)c;
 c += stride; v7 = *(f64 *)c;
 if (Zero_a3().v) dst = (u32*)c; } v0 = *(f64 *)p;
 ((f64 *)dst)[0] = v0; ((f64 *)dst)[1] = v1; ((f64 *)dst)[2] = v2; ((f64 *)dst)[3] = v3; ((f64 *)dst)[4] = v4; ((f64 *)dst)[5] = v5; ((f64 *)dst)[6] = v6; ((f64 *)dst)[7] = v7;
 break;
case 4: stride=arg0->f20; dst=arg0->f18;
 q = 0; if (One_a3().v) q = p; a=*(u32*)p; b=*(u32*)(p+4);
 q+=stride; c=(u8*)*(u32*)q; d=*(u32*)(q+4); dst[0]=a; dst[1]=b;
 q+=stride; a=*(u32*)q; b=*(u32*)(q+4); dst[2]=(u32)c; dst[3]=d;
 q+=stride; c=(u8*)*(u32*)q; d=*(u32*)(q+4); dst[4]=a; dst[5]=b;
 q+=stride; a=*(u32*)q; b=*(u32*)(q+4); dst[6]=(u32)c; dst[7]=d;
 q+=stride; c=(u8*)*(u32*)q; d=*(u32*)(q+4); dst[8]=a; dst[9]=b;
 q+=stride; a=*(u32*)q; b=*(u32*)(q+4); dst[10]=(u32)c; dst[11]=d;
 q+=stride; c=(u8*)*(u32*)q; d=*(u32*)(q+4); dst[12]=a; dst[13]=b;
 dst[14]=(u32)c; dst[15]=d;
 break;
case 2: case 6: stride=arg0->f20; dst=arg0->f18; stride&=~1;
 hi2a=*(u16*)p; m2a=*(u32*)(p+2); lo2a=*(u16*)(p+6); t2a=(hi2a<<16)|(m2a>>16); x2a=(m2a<<16)|lo2a; dst[0]=t2a; dst[1]=x2a; q=p+stride;
 hi2=*(u16*)q; m2=*(u32*)(q+2); lo2=*(u16*)(q+6); t2=(hi2<<16)|(m2>>16); x2=(m2<<16)|lo2; dst[2]=t2; dst[3]=x2; q+=stride;
 hi2=*(u16*)q; m2=*(u32*)(q+2); lo2=*(u16*)(q+6); t2=(hi2<<16)|(m2>>16); x2=(m2<<16)|lo2; dst[4]=t2; dst[5]=x2; q+=stride;
 hi2=*(u16*)q; m2=*(u32*)(q+2); lo2=*(u16*)(q+6); t2=(hi2<<16)|(m2>>16); x2=(m2<<16)|lo2; dst[6]=t2; dst[7]=x2; q+=stride;
 hi2=*(u16*)q; m2=*(u32*)(q+2); lo2=*(u16*)(q+6); t2=(hi2<<16)|(m2>>16); x2=(m2<<16)|lo2; dst[8]=t2; dst[9]=x2; q+=stride;
 hi2=*(u16*)q; m2=*(u32*)(q+2); lo2=*(u16*)(q+6); t2=(hi2<<16)|(m2>>16); x2=(m2<<16)|lo2; dst[10]=t2; dst[11]=x2; q+=stride;
 hi2=*(u16*)q; m2=*(u32*)(q+2); lo2=*(u16*)(q+6); t2=(hi2<<16)|(m2>>16); x2=(m2<<16)|lo2; dst[12]=t2; dst[13]=x2; q+=stride;
 hi2z=*(u16*)q; m2z=*(u32*)(q+2); lo2z=*(u16*)(q+6); t2z=(hi2z<<16)|(m2z>>16); x2z=(m2z<<16)|lo2z; dst[14]=t2z; dst[15]=x2z;
 break;
case 1: case 5: stride=arg0->f20; dst=arg0->f18;
 __dcbt(p,stride); hi1a=*(u32*)(p-1); m1a=*(u32*)(p+3); lo1a=p[7]; t1a=(hi1a<<8)|(m1a>>24); x1a=(m1a<<8)|lo1a; dst[0]=t1a; dst[1]=x1a; q=p+stride;
 __dcbt(q,stride); hi1=*(u32*)(q-1); m1=*(u32*)(q+3); lo1=q[7]; t1=(hi1<<8)|(m1>>24); x1=(m1<<8)|lo1; dst[2]=t1; dst[3]=x1; q+=stride;
 __dcbt(q,stride); hi1=*(u32*)(q-1); m1=*(u32*)(q+3); lo1=q[7]; t1=(hi1<<8)|(m1>>24); x1=(m1<<8)|lo1; dst[4]=t1; dst[5]=x1; q+=stride;
 __dcbt(q,stride); hi1=*(u32*)(q-1); m1=*(u32*)(q+3); lo1=q[7]; t1=(hi1<<8)|(m1>>24); x1=(m1<<8)|lo1; dst[6]=t1; dst[7]=x1; q+=stride;
 __dcbt(q,stride); hi1=*(u32*)(q-1); m1=*(u32*)(q+3); lo1=q[7]; t1=(hi1<<8)|(m1>>24); x1=(m1<<8)|lo1; dst[8]=t1; dst[9]=x1; q+=stride;
 __dcbt(q,stride); hi1=*(u32*)(q-1); m1=*(u32*)(q+3); lo1=q[7]; t1=(hi1<<8)|(m1>>24); x1=(m1<<8)|lo1; dst[10]=t1; dst[11]=x1; q+=stride;
 __dcbt(q,stride); hi1=*(u32*)(q-1); m1=*(u32*)(q+3); lo1=q[7]; t1=(hi1<<8)|(m1>>24); x1=(m1<<8)|lo1; dst[12]=t1; dst[13]=x1; q+=stride;
 hi1z=*(u32*)(q-1); m1z=*(u32*)(q+3); lo1z=q[7]; t1z=(hi1z<<8)|(m1z>>24); x1z=(m1z<<8)|lo1z; dst[14]=t1z; dst[15]=x1z;
 break;
case 3: case 7: stride=arg0->f20; dst=arg0->f18;
 __dcbt(p,stride); hi3a=*(u32*)(p-3); m3a=*(u32*)(p+1); lo3a=*(u32*)(p+5); t3a=(hi3a<<24)|(m3a>>8); x3a=(m3a<<24)|(lo3a>>8); dst[0]=t3a; dst[1]=x3a; q=p+stride;
 __dcbt(q,stride); hi3=*(u32*)(q-3); m3=*(u32*)(q+1); lo3=*(u32*)(q+5); t3=(hi3<<24)|(m3>>8); x3=(m3<<24)|(lo3>>8); dst[2]=t3; dst[3]=x3; q+=stride;
 __dcbt(q,stride); hi3=*(u32*)(q-3); m3=*(u32*)(q+1); lo3=*(u32*)(q+5); t3=(hi3<<24)|(m3>>8); x3=(m3<<24)|(lo3>>8); dst[4]=t3; dst[5]=x3; q+=stride;
 __dcbt(q,stride); hi3=*(u32*)(q-3); m3=*(u32*)(q+1); lo3=*(u32*)(q+5); t3=(hi3<<24)|(m3>>8); x3=(m3<<24)|(lo3>>8); dst[6]=t3; dst[7]=x3; q+=stride;
 __dcbt(q,stride); hi3=*(u32*)(q-3); m3=*(u32*)(q+1); lo3=*(u32*)(q+5); t3=(hi3<<24)|(m3>>8); x3=(m3<<24)|(lo3>>8); dst[8]=t3; dst[9]=x3; q+=stride;
 __dcbt(q,stride); hi3=*(u32*)(q-3); m3=*(u32*)(q+1); lo3=*(u32*)(q+5); t3=(hi3<<24)|(m3>>8); x3=(m3<<24)|(lo3>>8); dst[10]=t3; dst[11]=x3; q+=stride;
 __dcbt(q,stride); hi3=*(u32*)(q-3); m3=*(u32*)(q+1); lo3=*(u32*)(q+5); t3=(hi3<<24)|(m3>>8); x3=(m3<<24)|(lo3>>8); dst[12]=t3; dst[13]=x3; q+=stride;
 hi3z=*(u32*)(q-3); m3z=*(u32*)(q+1); lo3z=*(u32*)(q+5); t3z=(hi3z<<24)|(m3z>>8); x3z=(m3z<<24)|(lo3z>>8); dst[14]=t3z; dst[15]=x3z;
 break;
}
}
#pragma pop

void fn_8025A8D0(S8025A8D0 *arg0) {
/* the variables are declared in the target's register colouring order */
u32 x0; u32 y0; u32 a0; u32 b0; u32 a1; u32 b1; u32 b2; u32 x1; u32 a2; u32 y1; u32 c1; u32 d1;
u32 *out; u8 *a,*b; s32 stride,i;
a=arg0->f24; b=arg0->f28;
out=arg0->f18; stride=arg0->f20;
switch((u32)a&3) {
case 0: { u32 a0,b0,a1,b1; for(i=0;i<8;i++) {
a0=*(u32*)a; b0=*(u32*)b; a1=*(u32*)(a+4); b1=*(u32*)(b+4);
out[0]=AvgPel8025A8D0(a0,b0); out[1]=AvgPel8025A8D0(a1,b1);
a+=stride; b+=stride; out+=2;
} break; }
case 1: { u32 a0,b0,a1,b1; a-=1; b-=1; for(i=0;i<8;i++) {
a0=*(u32*)a; b0=*(u32*)b; a1=*(u32*)(a+4); b1=*(u32*)(b+4);
a0=(a0<<8)|(a1>>24); b0=(b0<<8)|(b1>>24);
c1=(a1<<8)|*(u8*)(a+8); d1=(b1<<8)|*(u8*)(b+8);
out[0]=AvgPel8025A8D0(a0,b0); out[1]=AvgPel8025A8D0(c1,d1);
a+=stride; b+=stride; out+=2;
} break; }
case 2: { u32 a0,b0,a1,b1,d1,c1; a-=2; b-=2; for(i=0;i<8;i++) {
a0=*(u16*)(a+2); b0=*(u16*)(b+2); a1=*(u32*)(a+4); b1=*(u32*)(b+4);
a0=(a0<<16)|(a1>>16); b0=(b0<<16)|(b1>>16);
c1=(a1<<16)|*(u16*)(a+8); d1=(b1<<16)|*(u16*)(b+8);
out[0]=AvgPel8025A8D0(a0,b0); out[1]=AvgPel8025A8D0(c1,d1);
a+=stride; b+=stride; out+=2;
} break; }
case 3: { a-=3; b-=3; for(i=0;i<8;i++) {
a1=*(u32*)(a+4); b1=*(u32*)(b+4);
a0=*(u32*)a; b0=*(u32*)b; b0=(u32)(u32)b0; a2=*(u32*)(a+8); a2=(u32)(u32)a2; b2=*(u32*)(b+8); b2=(u32)(u32)b2;
x0=(a0<<24)|(a1>>8); y0=(b0<<24)|(b1>>8);
x1=(a1<<24)|(a2>>8); y1=(b1<<24)|(b2>>8);
out[0]=AvgPel8025A8D0(x0,y0); out[1]=AvgPel8025A8D0(x1,y1);
a+=stride; b+=stride; out+=2;
} break; }
}
}

/* fn_8025AD5C: half-pel (horizontal) rounding average of an 8x8 block, (x & y) + ((x ^ y) & 0x01010101) +
 * (((x ^ y) & 0xFEFEFEFE) >> 1) per byte, the source word-alignehe target is
 * unscheduled code (scheduling off: every instruction in statement order), opt_propagation off keeps the constant
 * halves as variables before the switch (lis..addi split), opt_lifetimes off keeps each named variable ONE allocator
 * node across all cases. The variables are named after their target registers and declared in that order, so the
 * colouring (declaration order, lowest free register) reproduces the allocation. Masked-or forms give rlwimi on the
 * named variable without a temporary; __rlwimi only where the base needs no mask (case 1 swap, case 3). */
#pragma push
#pragma scheduling off
#pragma opt_propagation off
#pragma opt_lifetimes off
void fn_8025AD5C(S8025AD5C *arg0) {
    u32 v0; s32 v3; u32 v4, v5; u32 *v6; u8 *v7; u32 v8, v9, v10, v11, v12;
    u32 k, l, h;
    s32 i;
    v7 = arg0->f24;
    h = 0xFEFF0000;
    l = 0x01010000;
    v6 = arg0->f18;
    k = (u32)v7 & 3;
    v3 = arg0->f20;
    v11 = h - 0x102;
    v12 = l + 0x101;
    switch (k) {
    case 0:
        for (i = 0; i < 8; i++) {
            __dcbt(v7, v3);
            v4 = *(u32 *)v7;
            v8 = *(u32 *)(v7 + 4);
            v9 = v7[8];
            v5 = v4 << 8;
            v5 = (v5 & 0xFFFFFF00) | (v8 >> 24);
            v9 = (v9 & 0xFF) | (v8 << 8);
            v10 = v4 ^ v5;
            v7 += v3;
            v4 = v4 & v5;
            v0 = v8 ^ v9;
            v5 = v10 & v11;
            v10 = v10 & v12;
            v8 = v8 & v9;
            v9 = v0 & v11;
            v0 = v0 & v12;
            v5 = v5 >> 1;
            v4 = v4 + v10;
            v9 = v9 >> 1;
            v4 = v4 + v5;
            v8 = v8 + v0;
            v6[0] = v4;
            v8 = v8 + v9;
            v6[1] = v8;
            v6 += 2;
        }
        break;
    case 1:
        v7 -= 1;
        for (i = 0; i < 8; i++) {
            __dcbt(v7, v3);
            v8 = *(u32 *)(v7 + 4);
            v5 = *(u32 *)v7;
            v9 = *(u16 *)(v7 + 8);
            v4 = v8 >> 24;
            v4 = (v4 & 0xFF) | (v5 << 8);
            v5 = __rlwimi(v5, v8, 0, 0, 15);
            v5 = (v5 << 16) | (v5 >> 16);
            v9 = (v9 & 0xFFFF) | (v8 << 16);
            v10 = v4 ^ v5;
            v8 = v8 << 8;
            v8 = (v8 & 0xFFFFFF00) | ((v9 >> 8) & 0xFF);
            v4 = v4 & v5;
            v5 = v10 & v11;
            v10 = v10 & v12;
            v0 = v8 ^ v9;
            v8 = v8 & v9;
            v9 = v0 & v11;
            v5 = v5 >> 1;
            v4 = v4 + v10;
            v0 = v0 & v12;
            v4 = v4 + v5;
            v6[0] = v4;
            v9 = v9 >> 1;
            v8 = v8 + v0;
            v8 = v8 + v9;
            v6[1] = v8;
            v7 += v3;
            v6 += 2;
        }
        break;
    case 2:
        v7 -= 2;
        for (i = 0; i < 8; i++) {
            __dcbt(v7, v3);
            v4 = *(u32 *)v7;
            v8 = *(u32 *)(v7 + 4);
            v5 = v4 << 24;
            v4 = v4 << 16;
            v0 = *(u32 *)(v7 + 8);
            v9 = v8 << 24;
            v5 = (v5 & 0xFF000000) | (v8 >> 8);
            v4 = (v4 & 0xFFFF0000) | (v8 >> 16);
            v10 = v4 ^ v5;
            v8 = v8 << 16;
            v4 = v4 & v5;
            v9 = (v9 & 0xFF000000) | (v0 >> 8);
            v5 = v10 & v11;
            v8 = (v8 & 0xFFFF0000) | (v0 >> 16);
            v10 = v10 & v12;
            v7 += v3;
            v0 = v8 ^ v9;
            v8 = v8 & v9;
            v9 = v0 & v11;
            v5 = v5 >> 1;
            v4 = v4 + v10;
            v0 = v0 & v12;
            v4 = v4 + v5;
            v6[0] = v4;
            v9 = v9 >> 1;
            v8 = v8 + v0;
            v8 = v8 + v9;
            v6[1] = v8;
            v6 += 2;
        }
        break;
    case 3:
        v7 -= 3;
        for (i = 0; i < 8; i++) {
            __dcbt(v7, v3);
            v5 = *(u32 *)(v7 + 4);
            v4 = __lwbrx(v7, 0);
            v4 = __rlwimi(v4, v5, 24, 8, 31);
            v9 = *(u32 *)(v7 + 8);
            v10 = v4 ^ v5;
            v8 = v5 << 24;
            v8 = (v8 & 0xFF000000) | (v9 >> 8);
            v4 = v4 & v5;
            v5 = v10 & v11;
            v10 = v10 & v12;
            v0 = v8 ^ v9;
            v8 = v8 & v9;
            v9 = v0 & v11;
            v5 = v5 >> 1;
            v4 = v4 + v10;
            v0 = v0 & v12;
            v4 = v4 + v5;
            v6[0] = v4;
            v9 = v9 >> 1;
            v8 = v8 + v0;
            v8 = v8 + v9;
            v6[1] = v8;
            v7 += v3;
            v6 += 2;
        }
        break;
    }
}
#pragma pop

#pragma opt_propagation off

void fn_8025AF9C(S8025AF9C *arg0) {
    s32 count;
    u32 x0;
u32 y0;
u32 t0;
u32 y1;
u32 x1;
u32 t1;
u32 t2;
u32 x3;
u32 y3;
u32 x2;
u32 y2;
u32 t3;
u32 x4;
u32 y4;
u32 t4;
u32 x7;
u32 y7;
u32 t6;
u32 t7;
u32 t5;
u32 x8;
u32 x5;
u32 y5;
u32 p1;
u32 p2;
u32 p3;
u32 p7;
u32 u7;
u32 y8;
u32 x6;
u32 y6;
u32 p4;
s32 stride;
u32 p0;
u32 *out;
u8 *a;
u8 *b;
    a=arg0->f24;
    b=arg0->f28;
    out=arg0->f18;
    stride=arg0->f20;
    for(count=0;count<8;count++) {
        x0=a[0]; y0=b[0];
__dcbt(b,stride);
t0=y0+x0;
x1=a[1]; y1=b[1]; t1=y1+x1; p0=t1+t0+2;
x2=a[2]; y2=b[2]; t2=y2+x2; p1=t2+t1+2;
x3=a[3]; y3=b[3]; t3=y3+x3; p2=t3+t2+2;
x4=a[4]; y4=b[4]; t4=y4+x4; p3=t4+t3+2;
x5=a[5]; y5=b[5]; t5=y5+x5; p4=t5+t4+2;
x6=a[6]; y6=b[6]; t6=y6+x6; 
x7=a[7]; y7=b[7]; t7=y7+x7; 
x8=a[8]; y8=b[8]; u7=x8+t7; p7=u7+y8+2;
out[0]=__rlwimi(((p2)<<6)&0xFF00,p3,30,24,31)
             | __rlwimi(((p1)<<14)&0xFF0000,p0,22,0,7);
out[1]=__rlwimi((((t7+t6+2))<<6)&0xFF00,p7,30,24,31)
             | __rlwimi((((t6+t5+2))<<14)&0xFF0000,p4,22,0,7);
        a+=stride; b+=stride; out+=2;
    }
}

s32 fn_8025B0B8(void);

s32 fn_8025B0B8(void) {
    return 0;
}

s32 fn_80260984(void);

void fn_80260990(void);

void fn_80260994(void);

void fn_8026B0AC(void);

#pragma cplusplus on
extern "C" {
static inline s32 criProcess8026E334(const void *arg0, s32 &ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 pos[7];
    s32 info;
    s32 lo;
    s32 hi;
    s32 len;
    s32 r;
    s32 a;
    s32 b;
    void *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_802598CC *)arg0)->f20AC;
    ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_802598CC *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    ofs = b;
    M2C_FIELD(vt, void (**)(void *, s32, s32, s32 *), 0x3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_802598CC *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_802598CC *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_802598CC *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_802598CC *)arg0)->f9C8 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9C8), M2C_FIELD(arg0, u32 *, 0x9CC), lo);
        ((S_criProcess8026E334_802598CC *)arg0)->f9D0 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9D0), M2C_FIELD(arg0, u32 *, 0x9D4), hi);
        fn_80270A2C(M2C_FIELD(vt2, void **, 4), &lo, &hi);
        ((S_criProcess8026E334_802598CC *)arg0)->f9E0 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E0), M2C_FIELD(arg0, u32 *, 0x9E4), lo);
        ((S_criProcess8026E334_802598CC *)arg0)->f9E8 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E8), M2C_FIELD(arg0, u32 *, 0x9EC), hi);
    }
    return result.value;
}
}

extern "C" {
static inline s32 criIsReady8026E334(void *arg0) {
    s32 fn_80230D1C(void *);
    return fn_80230D1C(arg0) == 3;
}
static inline s32 criUpdate8026E334(const void *input) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 ofs;
    struct Res8026E334 { s32 value; } result;
    s32 pos[7];
    s32 len;
    s32 hi;
    s32 lo;
    s32 info;
    void *obj;
    void *h;
    s32 cur;
    s32 next;
    s32 r;
    s32 diff;
    s32 a;
    s32 b;
    void *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B8)) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, ofs);
mid:
    next = M2C_FIELD(arg0, s32 *, 0x20B8);
    cur = M2C_FIELD(arg0, s32 *, 0x20B4);
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*M2C_FIELD(arg0, void ***, 0x20AC));
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = M2C_FIELD(arg0, void **, 0x20AC);
    h = M2C_FIELD(vt, void **, 0);
    r = fn_8027E748((s32)arg0, 0x1B);
    if (M2C_FIELD(vt, s32 *, 0x44) != r) {
        M2C_FIELD(vt, s32 *, 0x44) = r;
        fn_802316D0(h, r);
    }
    return result.value;
}
}

extern "C" s32 fn_8026E334(const void *input);
#pragma cplusplus reset

void fn_8026ED68(void *arg0);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata 0x803D1318-0x803D1550 (this file's constants, in ROM order) */

const u8 lbl_803D1498[0x58] = { 0xa, 0x43, 0x52, 0x49, 0x20, 0x4d, 0x50, 0x56, 0x2f, 0x57, 0x49, 0x49, 0x20, 0x56, 0x65, 0x72, 0x2e, 0x32, 0x2e, 0x30, 0x36, 0x37, 0x20, 0x42, 0x75, 0x69, 0x6c, 0x64, 0x3a, 0x4f, 0x63, 0x74, 0x20, 0x32, 0x38, 0x20, 0x32, 0x30, 0x30, 0x39, 0x20, 0x31, 0x31, 0x3a, 0x33, 0x37, 0x3a, 0x35, 0x39, 0xa, 0x0, 0x41, 0x70, 0x70, 0x65, 0x6e, 0x64, 0x3a, 0x20, 0x4d, 0x57, 0x34, 0x33, 0x30, 0x32, 0x20, 0x57, 0x49, 0x49, 0x33, 0x30, 0x4a, 0x75, 0x6c, 0x32, 0x30, 0x30, 0x38, 0x50, 0x61, 0x74, 0x63, 0x68, 0x30, 0x34, 0xa, 0x0, 0x0 };
const u8 lbl_803D14F0[0x44] = { 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x1, 0x0, 0x0, 0x0, 0x1, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x3, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x5a, 0x5a, 0x5a, 0x5a };
const u8 lbl_803D1534[0xc] = { 0x32, 0x2e, 0x30, 0x36, 0x37, 0x0 };
const s32 lbl_803D1540[4] = { 0, 0, 0, 0 };
