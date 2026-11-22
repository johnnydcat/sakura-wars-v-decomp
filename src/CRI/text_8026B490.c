/* Functions from 0x8026B490 to 0x8026B7B4, a part of text_8025DE08.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

s32 fn_8027E748(s32, s32);

#include "stdarg.h"

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

/* This file's data (.rodata 0x803D1600-0x803D1648, .bss 0x80473A00-0x80473E58). */
typedef struct DctTable_ {s32 handle; s32 pad; f64 fwd[8][8]; f64 inv[8][8];} DctTable;

extern const f64 lbl_803D1620[4];
extern const f64 lbl_803D1640[1];

s32 lbl_80473A50;
f64 lbl_80473A58[2][8][8]; /* forward, inverse */

/* permuter-derived source (register colouring of the block-address set-up); fn_8025E06C does the lookups */

#pragma use_lmw_stmw on

/* b11x: Wz8026077C(0).v folds away but adds pre-optimisation instructions, so mwcc's hidden 100-instruction
   block split in fn_8026077C falls right after the out[1] store (as in the target). */

/* CRI Sofdec, MPEG video: the 8x8 block decoders (fn_802609C4 and fn_80264004 intra, fn_80267624 non-intra). The coefficient
   VLCs are MPEG-2 table B.14; the switch takes the next 8 bits, so most cases decode one or two whole codes, the
   EOB ("10") after a coefficient included. mpv (r3): bit reader at order 0x9AC, x0..0x
0x14), coefficients (0x1C), quantiser matrix (0x20) and scale (0position, neg */

const f64 lbl_803D1620[4] = { 0.3535533905932738, 0.5, 0.39269908169872414, 4503601774854144.0 };
const f64 lbl_803D1640[1] = { 0.0 };

/* the dequantised (forced odd) coefficient of a constant level factor f = 2 * level + 1 at prm->last */

/* the same for the decoded run/level/sign in prm */

/* non-intra: quant is materialised in its o d level lives in val */

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

#pragma global_optimizer off

void fn_8026B490(void) {
s32 fn_8026C168(void);
f64 fn_80224028(f64);

f64 *inverse;
const f64 *k=lbl_803D1620;
DctTable *t=(DctTable *)&lbl_80473A50;
f64 *forward;
s32 offset;
f64 *row;
f64 *col;
f64 scale,v;
s32 i,j;
union {f64 d; s32 w[2];} uj, ui;
t->handle=fn_8026C168();
forward=&t->fwd[0][0];
inverse=&t->inv[0][0];

for(i=0,offset=0;i<8;i++,offset+=8){
scale=i==0?k[0]:k[1];
row=forward;
col=(f64 *)((u8 *)inverse+offset);
for(j=0;j<8;j++){
ui.w[1]=i^0x80000000; ui.w[0]=0x43300000;
uj.w[1]=j^0x80000000; uj.w[0]=0x43300000;
v=scale*fn_80224028(k[2]*(ui.d-k[3])*(k[1]+(uj.d-k[3])));
*row++=v;
*col=v;
col+=8;
}
forward+=8;
}
}
#pragma global_optimizer reset
void fn_8026B594(f64 *arg0, f64 *arg1, f64 mtx[8][8]);

/* The forward DCT: the worker below with the file's coefficient table (lbl_80473A58). */

void fn_8026B588(f64 *arg0, f64 *arg1) {
    
    fn_8026B594(arg0, arg1, lbl_80473A58[0]);
}

void fn_8026B594(f64 *arg0, f64 *arg1, f64 mtx[8][8]) {

f64 sum;
f64 tmp[64];
s32 i,j,k;
for(i=0;i<8;i++) { for(j=0;j<8;j++) { sum=lbl_803D1640[0]; for(k=0;k<8;k++) sum+=mtx[k][j]*arg0[i*8+k]; tmp[i*8+j]=sum; } }
for(i=0;i<8;i++) { for(j=0;j<8;j++) { sum=lbl_803D1640[0]; for(k=0;k<8;k++) sum+=mtx[k][j]*tmp[k*8+i]; arg1[j*8+i]=sum; } }
}

s32 fn_8026C168(void);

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

