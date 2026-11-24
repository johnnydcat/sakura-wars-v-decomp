/* Functions from 0x80255570 to 0x802560E0, a part of text_80252228.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
#include "cri/svm.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80255570: first parameter of criProcess8026E334 */
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802559F8_desc T_fn_802559F8_desc;
#define T_fn_802559F8_desc_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    void *f20; \
    s32 f24; \
    void *f28; \
    s32 f2C; \
    s32 f30;
struct T_fn_802559F8_desc { T_fn_802559F8_desc_MEMBERS };
/* .bss of this file (0x80471DA8-0x80471E28), the ROM's objects in its order */
typedef struct Ptr80255570 { u8 pad[8]; u8 *p; } Ptr80255570;
u8 lbl_80471DA8[0x40] = {0};
Ptr80255570 lbl_80471DE8 = {0};
Ptr80255570 lbl_80471DF4 = {0};
struct S80255570 *lbl_80471E00[1] = {0};
s32 *lbl_80471E04[3] = {0};
  /* used by text_802559F8.c, whose pool_data .bss starts after it */

typedef struct CriZeroSub559F8 { s64 pre[17]; s64 arr[62]; } CriZeroSub559F8;
typedef struct CriZeroObj559F8 { s64 first[17]; CriZeroSub559F8 sub; } CriZeroObj559F8;
typedef s32 (*CreateFn)(void *, void *);
typedef void (*BindFn)(s32, s32);
typedef struct S80255570_tab { s32 base; s32 shift; } S80255570_tab;
/* S80255570: video decoder work area (pointer tables at 0x1200, slots at 0xD0C) */
typedef struct S80255570 {
    CriZeroObj559F8 f0;
    u8 f300[0x40];
    u8 f340[0x40];
    u8 f380[0x40];
    u8 p3C0[0x5F4];
    s32 f9B4;
    u8 p9B8[0xC];
    T_fn_802559F8_desc f9C4;
    u8 p9F8[0x54];
    s32 fA4C[0x15];
    s32 fAA0;
    s32 fAA4[12];
    s32 fAD4;
    s32 fAD8[12];
    u8 pB08[0x1C];
    s32 fB24;
    u8 pB28[0xE4];
    s16 fC0C;
    s16 fC0E;
    u8 pC10[0x58];
    s32 fC68;
    s32 fC6C;
    u8 pC70[0x14];
    BindFn fC84;
    u8 pC88[0x4];
    s32 fC8C;
    u8 pC90[0x5C];
    s32 fCEC;
    s32 fCF0[3];
    u8 pCFC[0x4];
    s32 fD00;
    u8 pD04[0x8];
    s32 fD0C[6];
    u8 pD24[0x14];
    s32 fD38;
    CreateFn fD3C;
    CreateFn fD40;
    s32 fD44;
    u8 pD48[0x4];
    s32 fD4C;
    s32 fD50;
    u8 pD54[0x3AC];
    s32 f1100[8];
    u8 f1120[64];
    u8 f1160[0x80];
    u8 f11E0[0x20];
    S80255570_tab f1200[6];
} S80255570;

M2C_UNK memcpy();

extern s32 mpvvlc_y_dcsiz[];

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
struct SJ_OBJ *obj;
if(type==5) {
obj=*slot;
if(obj) {
SJ_Destroy(obj);
*slot=0;
}
}
}


static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

const u8 lbl_803D1258[32] = {
    0xFF, 0xFF, 0x7F, 0xFF, 0x3F, 0xFF, 0x1F, 0xFF, 0x0F, 0xFF, 0x07, 0xFF, 0x03, 0xFF, 0x01, 0xFF,
    0x00, 0xFF, 0x00, 0x7F, 0x00, 0x3F, 0x00, 0x1F, 0x00, 0x0F, 0x00, 0x07, 0x00, 0x03, 0x00, 0x01,
};
const s8 lbl_803D1278[64] = {
    0x00, 0x01, 0x08, 0x10, 0x09, 0x02, 0x03, 0x0A, 0x11, 0x18, 0x20, 0x19, 0x12, 0x0B, 0x04, 0x05,
    0x0C, 0x13, 0x1A, 0x21, 0x28, 0x30, 0x29, 0x22, 0x1B, 0x14, 0x0D, 0x06, 0x07, 0x0E, 0x15, 0x1C,
    0x23, 0x2A, 0x31, 0x38, 0x39, 0x32, 0x2B, 0x24, 0x1D, 0x16, 0x0F, 0x17, 0x1E, 0x25, 0x2C, 0x33,
    0x3A, 0x3B, 0x34, 0x2D, 0x26, 0x1F, 0x27, 0x2E, 0x35, 0x3C, 0x3D, 0x36, 0x2F, 0x37, 0x3E, 0x3F,
};
const s8 lbl_803D12B8[64] = {
    0x08, 0x10, 0x13, 0x16, 0x1A, 0x1B, 0x1D, 0x22, 0x10, 0x10, 0x16, 0x18, 0x1B, 0x1D, 0x22, 0x25,
    0x13, 0x16, 0x1A, 0x1B, 0x1D, 0x22, 0x22, 0x26, 0x16, 0x16, 0x1A, 0x1B, 0x1D, 0x22, 0x25, 0x28,
    0x16, 0x1A, 0x1B, 0x1D, 0x20, 0x23, 0x28, 0x30, 0x1A, 0x1B, 0x1D, 0x20, 0x23, 0x28, 0x30, 0x3A,
    0x1A, 0x1B, 0x1D, 0x22, 0x26, 0x2E, 0x38, 0x45, 0x1B, 0x1D, 0x23, 0x26, 0x2E, 0x38, 0x45, 0x53,
};
const u8 lbl_803D12F8[32] = {
    0x05, 0x04, 0x03, 0x03, 0x02, 0x02, 0x02, 0x02, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
};

void fn_80255570(s32 arg0) {
extern s32 mpvvlc_run_level_0c;
extern s32 mpvvlc_run_level_0b;
extern s32 mpvvlc_run_level_0a;
extern s32 mpvvlc_run_level_1;
extern s32 mpvvlc_run_level_2;
extern s32 mpvvlc_run_level_4;
M2C_UNK memcpy(void*,const void*,u32);
void UTY_MemcpyDword(s32*,s32*,u32);
void fn_802609AC(s32,s32,s32,s32,s32,s32,s32,s32);
S80255570 *d=(S80255570 *)arg0;
s32 off;
const s8 *t1;
const s8 *t2;
s8 tbl[64];
s8 *row;
struct { s32 n; } index;
for(index.n=0;index.n<64;index.n++) tbl[index.n]=index.n;
t1=lbl_803D1278;
t2=lbl_803D12B8;
off=0;
row=tbl;
for(index.n=0;index.n<8;index.n++) {
S80255570 *dst=(S80255570 *)(arg0+off);
dst->f1120[0]=tbl[t1[0]]; lbl_80471DA8[row[0]]=t2[0];
dst->f1120[1]=tbl[t1[1]]; lbl_80471DA8[row[1]]=t2[1];
dst->f1120[2]=tbl[t1[2]]; lbl_80471DA8[row[2]]=t2[2];
dst->f1120[3]=tbl[t1[3]]; lbl_80471DA8[row[3]]=t2[3];
dst->f1120[4]=tbl[t1[4]]; lbl_80471DA8[row[4]]=t2[4];
dst->f1120[5]=tbl[t1[5]]; lbl_80471DA8[row[5]]=t2[5];
dst->f1120[6]=tbl[t1[6]]; lbl_80471DA8[row[6]]=t2[6];
dst->f1120[7]=tbl[t1[7]]; lbl_80471DA8[row[7]]=t2[7];
off+=8;
t1+=8;
t2+=8;
row+=8;
}
lbl_80471DE8.p=d->f1120;
lbl_80471DF4.p=lbl_80471DA8;
UTY_MemcpyDword(d->f1100,(s32*)lbl_803D1258,8);
memcpy(d->f11E0,lbl_803D12F8,0x20);
d->f1200[0].base=mpvvlc_run_level_4-0x10;
d->f1200[0].shift=0x15;
d->f1200[1].base=mpvvlc_run_level_2-0x20;
d->f1200[1].shift=0x13;
d->f1200[2].base=mpvvlc_run_level_1-0x20;
d->f1200[2].shift=0x12;
d->f1200[3].base=mpvvlc_run_level_0a-0x20;
d->f1200[3].shift=0x11;
d->f1200[4].base=mpvvlc_run_level_0b-0x20;
d->f1200[4].shift=0x10;
d->f1200[5].base=mpvvlc_run_level_0c-0x20;
d->f1200[5].shift=0x0F;
((void (*)(void))fn_802609AC)();
}

void fn_802558C4(S80255570 *arg0) {
    extern s32 mpvvlc_y_dcsiz[];
    extern s32 mpvvlc_c_dcsiz[];
    extern s32 mpvvlc2_y_dcsiz[];
    extern s32 mpvvlc2_c_dcsiz[];
    extern void *lbl_80473A40[4];
    CreateFn *table = lbl_80473A40[2];

    if (arg0->fD00 != 8) {
        if (arg0->fD38 == 0) {
            arg0->fD3C = table[0];
        } else {
            arg0->fD3C = table[1];
        }
        arg0->fD40 = table[2];
        arg0->fD44 = 0;
    }
    if (arg0->fD38 == 0) {
        arg0->fD4C = mpvvlc_y_dcsiz[0];
        arg0->fD50 = mpvvlc_c_dcsiz[0];
        return;
    }
    arg0->fD4C = mpvvlc2_y_dcsiz[0];
    arg0->fD50 = mpvvlc2_c_dcsiz[0];
}

void fn_80255950(s32 arg0) {
    void fn_802559B0(void);
    void fn_8026C17C(s32, s32);
    void fn_8026B7B4(void);
    void fn_8026B920(void *);

    extern s32 lbl_803D1318[];

    S80255570 *d = (S80255570 *)arg0;

    lbl_80471E00[0] = d;
    fn_8026C17C((s32) fn_802559B0, 0);
    fn_8026B7B4();
    fn_8026B920(d->f1160);
    lbl_80471E04[2] = lbl_803D1318;
}

void fn_802559B0(void);

void fn_802559B0(void) {
    M2C_UNK MPVERR_SetCode();
    MPVERR_SetCode(0);
}

void fn_802559B8(S80255570 *arg0) {
    void fn_8026B930(void *, s32);

    arg0->fC84 = (BindFn)fn_8026B930;
    arg0->f9B4 = (s32)lbl_80471E00[0]->f1160;
    arg0->fC68 = lbl_80471E04[2][0];
    arg0->fC6C = lbl_80471E04[2][1];
}

void fn_80256028();

s32 MPVERR_SetCode(void *arg0, s32 arg1);

void UTY_MemcpyDword(s32*,s32*,u32);

void MPVMC08_Init(s32 *arg0);

M2C_UNK MPVMC16_Init(s32 *arg0);

void fn_802609AC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);

void fn_8026B7B4(void);
void fn_8026B920(void *arg0);

void fn_8026B930(void *arg0, s32 arg1);

void fn_8026C17C(s32 arg0, s32 arg1);

/* ---- moved from CRI/text_802559F8.c ---- */

s32 fn_802559F8(S80255570 *arg0) {
    s32 h0, h1, h2, h3, h4, h5;
    CriZeroSub559F8 *b;
    T_fn_802559F8_desc *desc;
    s32 i;

    b = &arg0->f0.sub;
    /* dead store (overwritten by the first loop): keeps b in a register with a known
       offset, so the loads below are scheduled above the last zero stores */
    *(void **) arg0 = b;
    for (i = 0; i < 17; i++) {
        arg0->f0.first[i] = 0;
    }
    for (i = 0; i < 17; i++) {
        arg0->f0.sub.pre[i] = 0;
    }
    for (i = 0; i < 18; i++) {
        b->arr[i] = 0;
    }
    for (i = 0; i < 16; i++) {
        b->arr[18 + i] = 0;
    }
    for (i = 0; i < 8; i++) {
        b->arr[34 + i] = 0;
    }
    for (i = 0; i < 8; i++) {
        b->arr[42 + i] = 0;
    }
    for (i = 0; i < 8; i++) {
        b->arr[50 + i] = 0;
    }
    for (i = 0; i < 4; i++) {
        b->arr[58 + i] = 0;
    }
    desc = &arg0->f9C4;
    desc->f24 = arg0->fC8C;
    desc->f20 = arg0->f300;
    desc->f30 = 0;
    desc->f2C = arg0->fD4C;
    desc->f28 = &arg0->fCF0[0];
    desc->f1C = arg0->fD0C[0];
    h0 = arg0->fD3C(arg0, desc);
    desc->f1C = arg0->fD0C[1];
    h1 = arg0->fD3C(arg0, desc);
    desc->f1C = arg0->fD0C[2];
    h2 = arg0->fD3C(arg0, desc);
    desc->f1C = arg0->fD0C[3];
    h3 = arg0->fD3C(arg0, desc);
    desc->f2C = arg0->fD50;
    desc->f28 = &arg0->fCF0[1];
    desc->f1C = arg0->fD0C[4];
    h4 = arg0->fD3C(arg0, desc);
    desc->f28 = &arg0->fCF0[2];
    desc->f1C = arg0->fD0C[5];
    h5 = arg0->fD3C(arg0, desc);
    arg0->fC84(arg0->fD0C[0], h0);
    arg0->fC84(arg0->fD0C[1], h1);
    arg0->fC84(arg0->fD0C[2], h2);
    arg0->fC84(arg0->fD0C[3], h3);
    arg0->fC84(arg0->fD0C[4], h4);
    arg0->fC84(arg0->fD0C[5], h5);
    return 0;
}

s32 fn_80255EA0(S80255570 *arg0) {
    S80255570 *p;
    s32 *r;
    s32 mask2;
    T_fn_802559F8_desc *ctx;
    s32 mask;
    s32 i;
    s32 res[6];

    ctx = &arg0->f9C4;
    r = res;
    p = arg0;
    i = 0;
    ctx->f24 = arg0->fC8C;
    ctx->f20 = arg0->f340;
    ctx->f30 = 1;
    for (mask = arg0->fCEC << 2; i < 6; i++) {
        if (mask < 0) {
            ctx->f1C = p->fD0C[0];
            *r = arg0->fD40(arg0, ctx);
        }
        mask <<= 1;
        p = (S80255570 *)((s32 *)p + 1);
        r++;
    }
    if ((mask2 = arg0->fCEC << 2) < 0) arg0->fC84(arg0->fD0C[0], res[0]);
    if ((mask2 <<= 1) < 0) arg0->fC84(arg0->fD0C[1], res[1]);
    if ((mask2 <<= 1) < 0) arg0->fC84(arg0->fD0C[2], res[2]);
    if ((mask2 <<= 1) < 0) arg0->fC84(arg0->fD0C[3], res[3]);
    if ((mask2 <<= 1) < 0) arg0->fC84(arg0->fD0C[4], res[4]);
    if ((mask2 <<= 1) < 0) arg0->fC84(arg0->fD0C[5], res[5]);
    return 0;
}

void fn_80255FE8(s32 arg0) {
    void fn_80256028();
    void MPVMC08_Init();
    M2C_UNK MPVMC16_Init();
    S80255570 *d = (S80255570 *)arg0;
    MPVMC08_Init(d->fA4C);
    MPVMC16_Init(d->fA4C);
    fn_80256028(arg0);
}

void fn_80256028(S80255570 *arg0) {
    s32 mode;
    s32 *base;
    s32 *p;
    s32 buffer;

    mode = 4;
    base = &arg0->fAD4;
    p = base + 1;
    buffer = (s32)arg0->f380;
    if (arg0->fB24 == 0) {
        mode = -1;
    }
    *base = mode;
    p[0] = buffer;
    p[2] = buffer;
    p[4] = buffer;
    p[6] = buffer;
    p[8] = buffer;
    p[10] = buffer;
    p[1] = 8;
    p[3] = 8;
    p[5] = 8;
    p[7] = 8;
    p[9] = 8;
    p[11] = 8;
}

void fn_80256080(S80255570 *arg0) {
    s32 mode;
    s32 *base;
    s32 *p;
    s32 height;
    s32 width;

    mode = 4;
    base = &arg0->fAA0;
    p = base + 1;
    if (arg0->fB24 == 0) {
        mode = -1;
    }
    height = arg0->fC0E;
    width = arg0->fC0C;
    *base = mode;
    p[1] = width;
    p[3] = width;
    p[5] = height;
    p[7] = height;
    p[9] = height;
    p[11] = height;
}

void fn_802560C0(S80255570 *arg0) {
    s32 var_r4;

    var_r4 = 4;
    if ((s32) arg0->fB24 == 0) {
        var_r4 = -1;
    }
    arg0->fAD4 = var_r4;
    arg0->fAA0 = var_r4;
}
/* ---- end of moved functions ---- */
/* ---- data moved from CRI/text_802559F8.c ---- */
__declspec(section ".rodata") s32 lbl_803D1318[2] = { (s32) fn_802559F8, (s32) fn_80255EA0 };
