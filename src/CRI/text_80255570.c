/* Functions from 0x80255570 to 0x802559F8, a part of text_80252228.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* .bss of this file (0x80471DA8-0x80471E28), the ROM's objects in its order */
typedef struct Ptr80255570 { u8 pad[8]; u8 *p; } Ptr80255570;
u8 lbl_80471DA8[0x40] = {0};
Ptr80255570 lbl_80471DE8 = {0};
Ptr80255570 lbl_80471DF4 = {0};
s32 lbl_80471E00[1] = {0};
s32 *lbl_80471E04[3] = {0};
  /* used by text_802559F8.c, whose pool_data .bss starts after it */

typedef struct CriZeroSub559F8 { s64 pre[17]; s64 arr[62]; } CriZeroSub559F8;
typedef struct CriZeroObj559F8 { s64 first[17]; CriZeroSub559F8 sub; } CriZeroObj559F8;

M2C_UNK memcpy();

s32 fn_8027E748(s32, s32);

extern s32 lbl_80472790[];

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
M2C_FIELD(*(void **)obj,void (**)(void *),0xC)(obj);
*slot=0;
}
}
}

#include "stdarg.h"

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

#pragma use_lmw_stmw on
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
extern s32 lbl_804739E4,lbl_804739E8,lbl_804739EC,lbl_804739F0,lbl_804739F4,lbl_804739F8;
M2C_UNK memcpy(void*,const void*,u32);
void fn_802864A0(s32*,s32*,u32);
void fn_802609AC(s32,s32,s32,s32,s32,s32,s32,s32);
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
u8 *dst=(u8*)(arg0+off);
dst[0x1120]=tbl[t1[0]]; lbl_80471DA8[row[0]]=t2[0];
dst[0x1121]=tbl[t1[1]]; lbl_80471DA8[row[1]]=t2[1];
dst[0x1122]=tbl[t1[2]]; lbl_80471DA8[row[2]]=t2[2];
dst[0x1123]=tbl[t1[3]]; lbl_80471DA8[row[3]]=t2[3];
dst[0x1124]=tbl[t1[4]]; lbl_80471DA8[row[4]]=t2[4];
dst[0x1125]=tbl[t1[5]]; lbl_80471DA8[row[5]]=t2[5];
dst[0x1126]=tbl[t1[6]]; lbl_80471DA8[row[6]]=t2[6];
dst[0x1127]=tbl[t1[7]]; lbl_80471DA8[row[7]]=t2[7];
off+=8;
t1+=8;
t2+=8;
row+=8;
}
lbl_80471DE8.p=(u8*)arg0+0x1120;
lbl_80471DF4.p=lbl_80471DA8;
fn_802864A0((s32*)((u8*)arg0+0x1100),(s32*)lbl_803D1258,8);
memcpy((u8*)arg0+0x11E0,lbl_803D12F8,0x20);
M2C_FIELD(arg0,s32*,0x1200)=lbl_804739F8-0x10;
M2C_FIELD(arg0,s32*,0x1204)=0x15;
M2C_FIELD(arg0,s32*,0x1208)=lbl_804739F4-0x20;
M2C_FIELD(arg0,s32*,0x120C)=0x13;
M2C_FIELD(arg0,s32*,0x1210)=lbl_804739F0-0x20;
M2C_FIELD(arg0,s32*,0x1214)=0x12;
M2C_FIELD(arg0,s32*,0x1218)=lbl_804739EC-0x20;
M2C_FIELD(arg0,s32*,0x121C)=0x11;
M2C_FIELD(arg0,s32*,0x1220)=lbl_804739E8-0x20;
M2C_FIELD(arg0,s32*,0x1224)=0x10;
M2C_FIELD(arg0,s32*,0x1228)=lbl_804739E4-0x20;
M2C_FIELD(arg0,s32*,0x122C)=0x0F;
((void (*)(void))fn_802609AC)();
}

void fn_802558C4(void *arg0) {
    extern s32 lbl_80472790[];
    extern s32 lbl_80472818[];
    extern s32 lbl_804739DC[];
    extern s32 lbl_804739E0[];
    extern void *lbl_80473A40[4];
    s32 *table = lbl_80473A40[2];

    if (M2C_FIELD(arg0, s32 *, 0xD00) != 8) {
        if (M2C_FIELD(arg0, s32 *, 0xD38) == 0) {
            M2C_FIELD(arg0, s32 *, 0xD3C) = table[0];
        } else {
            M2C_FIELD(arg0, s32 *, 0xD3C) = table[1];
        }
        M2C_FIELD(arg0, s32 *, 0xD40) = table[2];
        M2C_FIELD(arg0, s32 *, 0xD44) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xD38) == 0) {
        M2C_FIELD(arg0, s32 *, 0xD4C) = lbl_80472790[0];
        M2C_FIELD(arg0, s32 *, 0xD50) = lbl_80472818[0];
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xD4C) = lbl_804739DC[0];
    M2C_FIELD(arg0, s32 *, 0xD50) = lbl_804739E0[0];
}

void fn_80255950(s32 arg0) {
    void fn_802559B0(void);
    void fn_8026C17C(s32, s32);
    void fn_8026B7B4(void);
    void fn_8026B920(void *);

    extern s32 lbl_803D1318[];

    lbl_80471E00[0] = arg0;
    fn_8026C17C((s32) fn_802559B0, 0);
    fn_8026B7B4();
    fn_8026B920((void *) (arg0 + 0x1160));
    lbl_80471E04[2] = lbl_803D1318;
}

void fn_802559B0(void);

void fn_802559B0(void) {
    M2C_UNK fn_80257BE8();
    fn_80257BE8(0);
}

void fn_802559B8(void *arg0) {
    void fn_8026B930(void *, s32);

    M2C_FIELD(arg0, void **, 0xC84) = fn_8026B930;
    M2C_FIELD(arg0, s32 *, 0x9B4) = lbl_80471E00[0] + 0x1160;
    M2C_FIELD(arg0, s32 *, 0xC68) = lbl_80471E04[2][0];
    M2C_FIELD(arg0, s32 *, 0xC6C) = lbl_80471E04[2][1];
}

void fn_80256028();

s32 fn_80257BE8(void *arg0, s32 arg1);

void fn_802864A0(s32*,s32*,u32);

void fn_8025A3C4(s32 *arg0);

M2C_UNK fn_8025F7F0(s32 *arg0);

void fn_802609AC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);

/* CRI Sofdec, MPEG video: the 8x8 block decoders (fn_802609C4 and fn_80264004 intra, fn_80267624 non-intra). The coefficient
   VLCs are MPEG-2 table B.14; the switch takes the next 8 bits, so most cases decode one or two whole codes, the
   EOB ("10") after a coefficient included. mpv (r3): bit reader at 0x980..0x98C, VLC tables 0x990..0x9A8, scan
   order 0x9AC, IDCT prescale 0x9B4. prm (r4): run/level/sign/length of the last code (0x0..0xC), first and last
   scan position (0x10, 0x14), coefficients (0x1C), quantiser matrix (0x20) and scale (0x24). Returns the last
   position, negated when the block has more than one coefficient. */

/* the dequantised (forced odd) coefficient of a constant level factor f = 2 * level + 1 at prm->last */

/* the same for the decoded run/level/sign in prm */

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

void fn_8026B7B4(void);
void fn_8026B920(void *arg0);

void fn_8026B930(void *arg0, s32 arg1);

void fn_8026C17C(s32 arg0, s32 arg1);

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
    vt = M2C_FIELD(arg0, void **, 0x20AC);
    ofs = 0;
    r = fn_80270350((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    ofs = b;
    M2C_FIELD(vt, void (**)(void *, s32, s32, s32 *), 0x3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = M2C_FIELD(arg0, void **, 0x20AC);
        fn_8027089C((void *)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), &info);
        fn_80270A2C((void *)info, &lo, &hi);
        M2C_FIELD(arg0, s64 *, 0x9C8) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9C8), M2C_FIELD(arg0, u32 *, 0x9CC), lo);
        M2C_FIELD(arg0, s64 *, 0x9D0) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9D0), M2C_FIELD(arg0, u32 *, 0x9D4), hi);
        fn_80270A2C(M2C_FIELD(vt2, void **, 4), &lo, &hi);
        M2C_FIELD(arg0, s64 *, 0x9E0) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E0), M2C_FIELD(arg0, u32 *, 0x9E4), lo);
        M2C_FIELD(arg0, s64 *, 0x9E8) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E8), M2C_FIELD(arg0, u32 *, 0x9EC), hi);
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

/* ---- moved from CRI/text_802559F8.c ---- */

s32 fn_802559F8(void *arg0) {
    typedef s32 (*CreateFn)(void *, void *);
    typedef void (*BindFn)(s32, s32);
    s32 h0, h1, h2, h3, h4, h5;
    CriZeroSub559F8 *b;
    u8 *desc;
    s32 i;

    b = &((CriZeroObj559F8 *) arg0)->sub;
    /* dead store (overwritten by the first loop): keeps b in a register with a known
       offset, so the loads below are scheduled above the last zero stores */
    *(void **) arg0 = b;
    for (i = 0; i < 17; i++) {
        ((CriZeroObj559F8 *) arg0)->first[i] = 0;
    }
    for (i = 0; i < 17; i++) {
        ((CriZeroObj559F8 *) arg0)->sub.pre[i] = 0;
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
    desc = (u8 *) arg0 + 0x9C4;
    M2C_FIELD(desc, s32 *, 0x24) = M2C_FIELD(arg0, s32 *, 0xC8C);
    M2C_FIELD(desc, void **, 0x20) = (u8 *) arg0 + 0x300;
    M2C_FIELD(desc, s32 *, 0x30) = 0;
    M2C_FIELD(desc, s32 *, 0x2C) = M2C_FIELD(arg0, s32 *, 0xD4C);
    M2C_FIELD(desc, void **, 0x28) = (u8 *) arg0 + 0xCF0;
    M2C_FIELD(desc, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0xD0C);
    h0 = M2C_FIELD(arg0, CreateFn *, 0xD3C)(arg0, desc);
    M2C_FIELD(desc, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0xD10);
    h1 = M2C_FIELD(arg0, CreateFn *, 0xD3C)(arg0, desc);
    M2C_FIELD(desc, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0xD14);
    h2 = M2C_FIELD(arg0, CreateFn *, 0xD3C)(arg0, desc);
    M2C_FIELD(desc, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0xD18);
    h3 = M2C_FIELD(arg0, CreateFn *, 0xD3C)(arg0, desc);
    M2C_FIELD(desc, s32 *, 0x2C) = M2C_FIELD(arg0, s32 *, 0xD50);
    M2C_FIELD(desc, void **, 0x28) = (u8 *) arg0 + 0xCF4;
    M2C_FIELD(desc, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0xD1C);
    h4 = M2C_FIELD(arg0, CreateFn *, 0xD3C)(arg0, desc);
    M2C_FIELD(desc, void **, 0x28) = (u8 *) arg0 + 0xCF8;
    M2C_FIELD(desc, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0xD20);
    h5 = M2C_FIELD(arg0, CreateFn *, 0xD3C)(arg0, desc);
    M2C_FIELD(arg0, BindFn *, 0xC84)(M2C_FIELD(arg0, s32 *, 0xD0C), h0);
    M2C_FIELD(arg0, BindFn *, 0xC84)(M2C_FIELD(arg0, s32 *, 0xD10), h1);
    M2C_FIELD(arg0, BindFn *, 0xC84)(M2C_FIELD(arg0, s32 *, 0xD14), h2);
    M2C_FIELD(arg0, BindFn *, 0xC84)(M2C_FIELD(arg0, s32 *, 0xD18), h3);
    M2C_FIELD(arg0, BindFn *, 0xC84)(M2C_FIELD(arg0, s32 *, 0xD1C), h4);
    M2C_FIELD(arg0, BindFn *, 0xC84)(M2C_FIELD(arg0, s32 *, 0xD20), h5);
    return 0;
}

s32 fn_80255EA0(void *arg0) {
    u8 *p;
    s32 *r;
    s32 mask2;
    u8 *ctx;
    s32 mask;
    s32 i;
    s32 res[6];

    ctx = (u8 *)arg0 + 0x9C4;
    r = res;
    p = arg0;
    i = 0;
    M2C_FIELD(ctx, s32 *, 0x24) = M2C_FIELD(arg0, s32 *, 0xC8C);
    M2C_FIELD(ctx, void **, 0x20) = (u8 *)arg0 + 0x340;
    M2C_FIELD(ctx, s32 *, 0x30) = 1;
    for (mask = M2C_FIELD(arg0, s32 *, 0xCEC) << 2; i < 6; i++) {
        if (mask < 0) {
            M2C_FIELD(ctx, s32 *, 0x1C) = M2C_FIELD(p, s32 *, 0xD0C);
            *r = M2C_FIELD(arg0, s32 (**)(void *, void *), 0xD40)(arg0, ctx);
        }
        mask <<= 1;
        p += 4;
        r++;
    }
    if ((mask2 = M2C_FIELD(arg0, s32 *, 0xCEC) << 2) < 0) M2C_FIELD(arg0, void (**)(s32, s32), 0xC84)(M2C_FIELD(arg0, s32 *, 0xD0C), res[0]);
    if ((mask2 <<= 1) < 0) M2C_FIELD(arg0, void (**)(s32, s32), 0xC84)(M2C_FIELD(arg0, s32 *, 0xD10), res[1]);
    if ((mask2 <<= 1) < 0) M2C_FIELD(arg0, void (**)(s32, s32), 0xC84)(M2C_FIELD(arg0, s32 *, 0xD14), res[2]);
    if ((mask2 <<= 1) < 0) M2C_FIELD(arg0, void (**)(s32, s32), 0xC84)(M2C_FIELD(arg0, s32 *, 0xD18), res[3]);
    if ((mask2 <<= 1) < 0) M2C_FIELD(arg0, void (**)(s32, s32), 0xC84)(M2C_FIELD(arg0, s32 *, 0xD1C), res[4]);
    if ((mask2 <<= 1) < 0) M2C_FIELD(arg0, void (**)(s32, s32), 0xC84)(M2C_FIELD(arg0, s32 *, 0xD20), res[5]);
    return 0;
}

void fn_80255FE8(s32 arg0) {
    void fn_80256028();
    void fn_8025A3C4();
    M2C_UNK fn_8025F7F0();
    fn_8025A3C4(arg0 + 0xA4C);
    fn_8025F7F0(arg0 + 0xA4C);
    fn_80256028(arg0);
}

void fn_80256028(void *arg0) {
    s32 mode;
    s32 *base;
    s32 *p;
    s32 buffer;

    mode = 4;
    base = (s32 *)((u8 *)arg0 + 0xAD4);
    p = base + 1;
    buffer = (s32)((u8 *)arg0 + 0x380);
    if (M2C_FIELD(arg0, s32 *, 0xB24) == 0) {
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

void fn_80256080(void *arg0) {
    s32 mode;
    s32 *base;
    s32 *p;
    s32 height;
    s32 width;

    mode = 4;
    base = (s32 *)((u8 *)arg0 + 0xAA0);
    p = base + 1;
    if (M2C_FIELD(arg0, s32 *, 0xB24) == 0) {
        mode = -1;
    }
    height = M2C_FIELD(arg0, s16 *, 0xC0E);
    width = M2C_FIELD(arg0, s16 *, 0xC0C);
    *base = mode;
    p[1] = width;
    p[3] = width;
    p[5] = height;
    p[7] = height;
    p[9] = height;
    p[11] = height;
}

void fn_802560C0(void *arg0) {
    s32 var_r4;

    var_r4 = 4;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xB24) == 0) {
        var_r4 = -1;
    }
    M2C_FIELD(arg0, s32 *, 0xAD4) = var_r4;
    M2C_FIELD(arg0, s32 *, 0xAA0) = var_r4;
}
/* ---- end of moved functions ---- */
/* ---- data moved from CRI/text_802559F8.c ---- */
__declspec(section ".rodata") s32 lbl_803D1318[2] = { (s32) fn_802559F8, (s32) fn_80255EA0 };
