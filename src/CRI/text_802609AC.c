/* Functions from 0x802609AC to 0x8026B490, a part of text_8025DE08.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

s32 fn_8027E748(s32, s32);

typedef struct {
    s32 start;
    s32 size;
} BufRange;

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

void fn_802449D0(BufRange *src, s32 max, BufRange *out, BufRange *rest);

void fn_80256B00(void *arg0);

void fn_80256B18(void *arg0);

s32 fn_802573D0(u8 *arg0);

s32 fn_80257BE8(void *arg0, s32 arg1);

s32 fn_8025975C(void *arg0, s32 arg1, void **arg2);

/* This file's data (.rodata 0x803D1600-0x803D1648, .bss 0x80473A00-0x80473E58). */

extern void *const lbl_803D1610[4];

void *lbl_80473A40[4];

/* permuter-derived source (register colouring of the block-address set-up); fn_8025E06C does the lookups */

/* b11x: Wz8026077C(0).v folds away but adds pre-optimisation instructions, so mwcc's hidden 100-instruction
   block split in fn_8026077C falls right after the out[1] store (as in the target). */

void fn_802609AC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {

    lbl_80473A40[2] = (void *) lbl_803D1610;
}

/* CRI Sofdec, MPEG video: the 8x8 block decoders (fn_802609C4 and fn_80264004 intra, fn_80267624 non-intra). The coefficient
   VLCs are MPEG-2 table B.14; the switch takes the next 8 bits, so most cases decode one or two whole codes, the
   EOB ("10") after a coefficient included. mpv (r3): bit reader at 0x980..0x98C, VLC tables 0x990..0x9A8, scan
   order 0x9AC, IDCT prescale 0x9B4. prm (r4): run/level/sign/length of the last code (0x0..0xC), first and last
   scan position (0x10, 0x14), coefficients (0x1C), quantiser matrix (0x20) and scale (0x24). Returns the last
   position, negated when the block has more than one coefficient. */
typedef struct MpvBlkPrm {
    s32 run;      /* 0x00 */
    s32 level;    /* 0x04 */
    s32 sign;     /* 0x08 */
    s32 len;      /* 0x0C */
    s32 first;    /* 0x10 */
    s32 last;     /* 0x14 */
    s32 unk18;    /* 0x18 */
    s16 *coef;    /* 0x1C */
    u8 *qmat;     /* 0x20 */
    s32 qscale;   /* 0x24 */
    s32 *dcpred;  /* 0x28: intra blocks, the DC predictor */
    u8 *dcsize;   /* 0x2C: intra blocks, DC size VLC table */
} MpvBlkPrm;
s32 fn_802609C4(void *mpv, MpvBlkPrm *prm);
s32 fn_80264004(void *arg0, u8 *arg1);
s32 fn_80267624(void *mpv, MpvBlkPrm *prm);
void *const lbl_803D1610[4] = { (void *)fn_802609C4, (void *)fn_80264004, (void *)fn_80267624, 0 };

#define NI_ADVANCE(n) if (count >= 32) { count -= 32; current = next << count; next = *stream++; } else current <<= (n)
/* the dequantised (forced odd) coefficient of a constant level factor f = 2 * level + 1 at prm->last */
#define NI_STORE(f, neg) {                                                                                s32 lq, val;                                                                                         lq = (f) * prm->qscale;                                                                              val = ((lq * prm->qmat[prm->last]) >> 4) - 1;                                 val |= 1;                 if (neg) val = -val;                                                                                 prm->coef[prm->last] = (val * M2C_FIELD(mpv, s16 **, 0x9B4)[prm->last] + 0x400) >> 11;           }
/* the same for the decoded run/level/sign in prm */

/* non-intra: the dequantised (forced odd) coefficient of a factor f = 2 * level + 1 at prm->last */

/* non-intra: quant is materialised in its own register, the forced-odd level lives in val */

#define IN_COEF_PRM_B() {                                                                                 \
    s32 idx_, mag_, fac_, q_; u32 w_;                                                                   \
    scan += prm->run + 1;                                                                               \
    idx_ = (s8) *(u8 *) scan;                                                                           \
    prm->last = idx_;                                                                                   \
    mag_ = prm->level * 2; fac_ = mag_ * prm->qscale;                                                   \
    w_ = prm->qmat[idx_]; q_ = ((((s32) w_ * fac_) >> 4) - 1) | 1;                                      \
    if (prm->sign) q_ = -q_;                                                                            \
    prm->coef[idx_] = (q_ * M2C_FIELD(mpv, s16 **, 0x9B4)[idx_] + 0x400) >> 11;                         \
}
#define NI_COEF_PRM_B() {                                                                                 \
    s32 idx_, mag_, fac_, q_; u32 w_;                                                                   \
    scan += prm->run + 1;                                                                               \
    idx_ = (s8) *(u8 *) scan;                                                                           \
    prm->last = idx_;                                                                                   \
    mag_ = prm->level * 2 + 1; fac_ = mag_ * prm->qscale;                        \
    w_ = prm->qmat[idx_]; q_ = ((((s32) w_ * fac_) >> 4) - 1) | 1;                                      \
    if (prm->sign) q_ = -q_;                                                   \
    prm->coef[idx_] = (q_ * M2C_FIELD(mpv, s16 **, 0x9B4)[idx_] + 0x400) >> 11;                         \
}
#define NI_STORE_ENTRY(e, s) {                                                                        \
    prm->run = (e) & 0xFF;                                                         \
    prm->level = (s8) ((e) >> 8);                                                    \
    prm->sign = (s) & 1;                                                            \
}

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

s32 fn_802609C4(void *mpv, MpvBlkPrm *prm) {
    u32 current, next, bits;
    s32 count, index, quant, level, len, run, tmp;
    u32 *stream;
    u32 top;
    s8 *scan;
    u32 entry;
    u32 e16;
    u32 size;
    s32 dc;
    s32 *pred;
    count = M2C_FIELD(mpv, s32 *, 0x988);
    current = M2C_FIELD(mpv, u32 *, 0x980);
    next = M2C_FIELD(mpv, u32 *, 0x984);
    stream = M2C_FIELD(mpv, u32 **, 0x98C);
    bits = current >> 16;
    if (count > 16) bits |= next >> (48 - count);
    size = prm->dcsize[bits >> 9];
    dc = size >> 4;
    len = size & 15;
    if (dc) {
        u32 one;
        bits &= M2C_FIELD(mpv, s16 **, 0x9B0)[len];
        len += dc;
        bits >>= 16 - len;
        one = 1 << (dc - 1);
        if (!(bits & one)) bits += 1 - (one << 1);
        dc = bits << 3;
    }
    count += len;
    NI_ADVANCE(len);
    pred = prm->dcpred;
    dc += *pred;
    *pred = dc;
    prm->coef[0] = dc << 3;
    prm->first = 0;
    prm->last = 0;
    scan = M2C_FIELD(mpv, s8 **, 0x9AC);
    for (;;) {
        bits = current;
        if (count) bits |= next >> (32 - count);
        switch (bits >> 24) {
        case 252: case 253: case 255:
            prm->last = scan[1];
            count += 6;
            NI_STORE(2, 1);
            scan += 2; prm->last = *scan;
            NI_STORE(2, 1);
            NI_ADVANCE(6);
            continue;
        case 248: case 249: case 251:
            prm->last = scan[1];
            count += 6;
            NI_STORE(2, 1);
            scan += 2; prm->last = *scan;
            NI_STORE(2, 0);
            NI_ADVANCE(6);
            continue;
        case 238: case 239:
            prm->last = scan[1];
            count += 7;
            NI_STORE(2, 1);
            scan += 3; prm->last = *scan;
            NI_STORE(2, 1);
            NI_ADVANCE(7);
            continue;
        case 236: case 237:
            prm->last = scan[1];
            count += 7;
            NI_STORE(2, 1);
            scan += 3; prm->last = *scan;
            NI_STORE(2, 0);
            NI_ADVANCE(7);
            continue;
        case 235:
            prm->last = scan[1];
            count += 8;
            NI_STORE(2, 1);
            scan += 4; prm->last = *scan;
            NI_STORE(2, 1);
            NI_ADVANCE(8);
            continue;
        case 234:
            prm->last = scan[1];
            count += 8;
            NI_STORE(2, 1);
            scan += 4; prm->last = *scan;
            NI_STORE(2, 0);
            NI_ADVANCE(8);
            continue;
        case 233:
            prm->last = scan[1];
            count += 8;
            NI_STORE(2, 1);
            scan += 2; prm->last = *scan;
            NI_STORE(4, 1);
            NI_ADVANCE(8);
            continue;
        case 232:
            prm->last = scan[1];
            count += 8;
            NI_STORE(2, 1);
            scan += 2; prm->last = *scan;
            NI_STORE(4, 0);
            NI_ADVANCE(8);
            continue;
        case 224: case 225: case 226: case 227: case 228: case 229: case 230: case 231:
            scan += 1; prm->last = *scan;
            count += 3;
            NI_STORE(2, 1);
            NI_ADVANCE(3);
            continue;
        case 220: case 221: case 223:
            prm->last = scan[1];
            count += 6;
            NI_STORE(2, 0);
            scan += 2; prm->last = *scan;
            NI_STORE(2, 1);
            NI_ADVANCE(6);
            continue;
        case 216: case 217: case 219:
            prm->last = scan[1];
            count += 6;
            NI_STORE(2, 0);
            scan += 2; prm->last = *scan;
            NI_STORE(2, 0);
            NI_ADVANCE(6);
            continue;
        case 206: case 207:
            prm->last = scan[1];
            count += 7;
            NI_STORE(2, 0);
            scan += 3; prm->last = *scan;
            NI_STORE(2, 1);
            NI_ADVANCE(7);
            continue;
        case 204: case 205:
            prm->last = scan[1];
            count += 7;
            NI_STORE(2, 0);
            scan += 3; prm->last = *scan;
            NI_STORE(2, 0);
            NI_ADVANCE(7);
            continue;
        case 203:
            prm->last = scan[1];
            count += 8;
            NI_STORE(2, 0);
            scan += 4; prm->last = *scan;
            NI_STORE(2, 1);
            NI_ADVANCE(8);
            continue;
        case 202:
            prm->last = scan[1];
            count += 8;
            NI_STORE(2, 0);
            scan += 4; prm->last = *scan;
            NI_STORE(2, 0);
            NI_ADVANCE(8);
            continue;
        case 201:
            prm->last = scan[1];
            count += 8;
            NI_STORE(2, 0);
            scan += 2; prm->last = *scan;
            NI_STORE(4, 1);
            NI_ADVANCE(8);
            continue;
        case 200:
            prm->last = scan[1];
            count += 8;
            NI_STORE(2, 0);
            scan += 2; prm->last = *scan;
            NI_STORE(4, 0);
            NI_ADVANCE(8);
            continue;
        case 192: case 193: case 194: case 195: case 196: case 197: case 198: case 199:
            scan += 1; prm->last = *scan;
            count += 3;
            NI_STORE(2, 0);
            NI_ADVANCE(3);
            continue;
        case 126: case 127:
            prm->last = scan[2];
            count += 7;
            NI_STORE(2, 1);
            scan += 3; prm->last = *scan;
            NI_STORE(2, 1);
            NI_ADVANCE(7);
            continue;
        case 124: case 125:
            prm->last = scan[2];
            count += 7;
            NI_STORE(2, 1);
            scan += 3; prm->last = *scan;
            NI_STORE(2, 0);
            NI_ADVANCE(7);
            continue;
        case 119:
            prm->last = scan[2];
            count += 8;
            NI_STORE(2, 1);
            scan += 4; prm->last = *scan;
            NI_STORE(2, 1);
            NI_ADVANCE(8);
            continue;
        case 118:
            prm->last = scan[2];
            count += 8;
            NI_STORE(2, 1);
            scan += 4; prm->last = *scan;
            NI_STORE(2, 0);
            NI_ADVANCE(8);
            continue;
        case 112: case 113: case 114: case 115: case 116: case 117:
            scan += 2; prm->last = *scan;
            count += 4;
            NI_STORE(2, 1);
            NI_ADVANCE(4);
            continue;
        case 110: case 111:
            prm->last = scan[2];
            count += 7;
            NI_STORE(2, 0);
            scan += 3; prm->last = *scan;
            NI_STORE(2, 1);
            NI_ADVANCE(7);
            continue;
        case 108: case 109:
            prm->last = scan[2];
            count += 7;
            NI_STORE(2, 0);
            scan += 3; prm->last = *scan;
            NI_STORE(2, 0);
            NI_ADVANCE(7);
            continue;
        case 103:
            prm->last = scan[2];
            count += 8;
            NI_STORE(2, 0);
            scan += 4; prm->last = *scan;
            NI_STORE(2, 1);
            NI_ADVANCE(8);
            continue;
        case 102:
            prm->last = scan[2];
            count += 8;
            NI_STORE(2, 0);
            scan += 4; prm->last = *scan;
            NI_STORE(2, 0);
            NI_ADVANCE(8);
            continue;
        case 96: case 97: case 98: case 99: case 100: case 101:
            scan += 2; prm->last = *scan;
            count += 4;
            NI_STORE(2, 0);
            NI_ADVANCE(4);
            continue;
        case 95:
            prm->last = scan[3];
            count += 8;
            NI_STORE(2, 1);
            scan += 4; prm->last = *scan;
            NI_STORE(2, 1);
            NI_ADVANCE(8);
            continue;
        case 94:
            prm->last = scan[3];
            count += 8;
            NI_STORE(2, 1);
            scan += 4; prm->last = *scan;
            NI_STORE(2, 0);
            NI_ADVANCE(8);
            continue;
        case 88: case 89: case 90: case 91:
            scan += 3; prm->last = *scan;
            count += 5;
            NI_STORE(2, 1);
            NI_ADVANCE(5);
            continue;
        case 87:
            prm->last = scan[3];
            count += 8;
            NI_STORE(2, 0);
            scan += 4; prm->last = *scan;
            NI_STORE(2, 1);
            NI_ADVANCE(8);
            continue;
        case 86:
            prm->last = scan[3];
            count += 8;
            NI_STORE(2, 0);
            scan += 4; prm->last = *scan;
            NI_STORE(2, 0);
            NI_ADVANCE(8);
            continue;
        case 80: case 81: case 82: case 83:
            scan += 3; prm->last = *scan;
            count += 5;
            NI_STORE(2, 0);
            NI_ADVANCE(5);
            continue;
        case 79:
            prm->last = scan[1];
            count += 8;
            NI_STORE(4, 1);
            scan += 2; prm->last = *scan;
            NI_STORE(2, 1);
            NI_ADVANCE(8);
            continue;
        case 78:
            prm->last = scan[1];
            count += 8;
            NI_STORE(4, 1);
            scan += 2; prm->last = *scan;
            NI_STORE(2, 0);
            NI_ADVANCE(8);
            continue;
        case 72: case 73: case 74: case 75:
            scan += 1; prm->last = *scan;
            count += 5;
            NI_STORE(4, 1);
            NI_ADVANCE(5);
            continue;
        case 71:
            prm->last = scan[1];
            count += 8;
            NI_STORE(4, 0);
            scan += 2; prm->last = *scan;
            NI_STORE(2, 1);
            NI_ADVANCE(8);
            continue;
        case 70:
            prm->last = scan[1];
            count += 8;
            NI_STORE(4, 0);
            scan += 2; prm->last = *scan;
            NI_STORE(2, 0);
            NI_ADVANCE(8);
            continue;
        case 64: case 65: case 66: case 67:
            scan += 1; prm->last = *scan;
            count += 5;
            NI_STORE(4, 0);
            NI_ADVANCE(5);
            continue;
        case 60: case 61: case 63:
            scan += 4; prm->last = *scan;
            count += 6;
            NI_STORE(2, 1);
            NI_ADVANCE(6);
            continue;
        case 56: case 57: case 59:
            scan += 4; prm->last = *scan;
            count += 6;
            NI_STORE(2, 0);
            NI_ADVANCE(6);
            continue;
        case 52: case 53: case 55:
            scan += 5; prm->last = *scan;
            count += 6;
            NI_STORE(2, 1);
            NI_ADVANCE(6);
            continue;
        case 48: case 49: case 51:
            scan += 5; prm->last = *scan;
            count += 6;
            NI_STORE(2, 0);
            NI_ADVANCE(6);
            continue;
        case 44: case 45: case 47:
            scan += 1; prm->last = *scan;
            count += 6;
            NI_STORE(6, 1);
            NI_ADVANCE(6);
            continue;
        case 40: case 41: case 43:
            scan += 1; prm->last = *scan;
            count += 6;
            NI_STORE(6, 0);
            NI_ADVANCE(6);
            continue;
        case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39:
            bits <<= 1;
            entry = M2C_FIELD(mpv, u32 **, 0x990)[bits >> 25];
            prm->run = entry & 0xFF;
            if ((s32) (entry & 0xFF) != 0x40) {
                len = entry >> 16;
                prm->len = len;
                prm->level = (s8) (entry >> 8);
                bits >>= 33 - len;
                prm->sign = bits & 1;
            } else {
                prm->len = 20;
                prm->run = (s8) ((u32) ((s32) ((bits >> 11) & 65535) >> 2) >> 8);
                level = (s8) ((bits >> 13) & 255);
                if (((bits >> 13) & 127) == 0) { level = (level << 1) | ((bits >> 5) & 255); prm->len = 28; }
                if (level < 0) { prm->sign = 1; level = -level; } else prm->sign = 0;
                prm->level = level;
            }
            count += prm->len;
            NI_ADVANCE(prm->len);
            IN_COEF_PRM_B();
            continue;
        case 30: case 31:
            scan += 6; prm->last = *scan;
            count += 7;
            NI_STORE(2, 1);
            NI_ADVANCE(7);
            continue;
        case 28: case 29:
            scan += 6; prm->last = *scan;
            count += 7;
            NI_STORE(2, 0);
            NI_ADVANCE(7);
            continue;
        case 26: case 27:
            scan += 2; prm->last = *scan;
            count += 7;
            NI_STORE(4, 1);
            NI_ADVANCE(7);
            continue;
        case 24: case 25:
            scan += 2; prm->last = *scan;
            count += 7;
            NI_STORE(4, 0);
            NI_ADVANCE(7);
            continue;
        case 22: case 23:
            scan += 7; prm->last = *scan;
            count += 7;
            NI_STORE(2, 1);
            NI_ADVANCE(7);
            continue;
        case 20: case 21:
            scan += 7; prm->last = *scan;
            count += 7;
            NI_STORE(2, 0);
            NI_ADVANCE(7);
            continue;
        case 18: case 19:
            scan += 8; prm->last = *scan;
            count += 7;
            NI_STORE(2, 1);
            NI_ADVANCE(7);
            continue;
        case 16: case 17:
            scan += 8; prm->last = *scan;
            count += 7;
            NI_STORE(2, 0);
            NI_ADVANCE(7);
            continue;
        case 15:
            scan += 9; prm->last = *scan;
            count += 8;
            NI_STORE(2, 1);
            NI_ADVANCE(8);
            continue;
        case 14:
            scan += 9; prm->last = *scan;
            count += 8;
            NI_STORE(2, 0);
            NI_ADVANCE(8);
            continue;
        case 13:
            scan += 1; prm->last = *scan;
            count += 8;
            NI_STORE(8, 1);
            NI_ADVANCE(8);
            continue;
        case 12:
            scan += 1; prm->last = *scan;
            count += 8;
            NI_STORE(8, 0);
            NI_ADVANCE(8);
            continue;
        case 11:
            scan += 10; prm->last = *scan;
            count += 8;
            NI_STORE(2, 1);
            NI_ADVANCE(8);
            continue;
        case 10:
            scan += 10; prm->last = *scan;
            count += 8;
            NI_STORE(2, 0);
            NI_ADVANCE(8);
            continue;
        case 9:
            scan += 3; prm->last = *scan;
            count += 8;
            NI_STORE(4, 1);
            NI_ADVANCE(8);
            continue;
        case 8:
            scan += 3; prm->last = *scan;
            count += 8;
            tmp = (4 * prm->qscale) * prm->qmat[prm->last];
            quant = tmp >> 4;
            tmp = quant - 1;
            quant = tmp | 1;
            prm->coef[prm->last] = (quant * M2C_FIELD(mpv, s16 **, 0x9B4)[prm->last] + 0x400) >> 11;
            NI_ADVANCE(8);
            continue;
        case 4: case 5: case 6: case 7:
            bits <<= 1;
            prm->len = 20;
            level = (s32) ((bits >> 11) & 65535) >> 2;
            prm->run = (s8) ((u32) level >> 8);
            level = (s8) ((bits >> 13) & 0xFF);
            if (!(level & 0x7F)) {
                level = (level << 1) | ((bits >> 5) & 0xFF);
                prm->len = 28;
            }
            if (level < 0) { prm->sign = 1; level = -level; }
            else prm->sign = 0;
            prm->level = level;
            IN_COEF_PRM_B();
            count += prm->len;
            NI_ADVANCE(prm->len);
            continue;
        case 2: case 3:
            prm->len = 11;
            bits >>= 21;
            bits &= 0x3ff;
            count += 11;
            e16 = M2C_FIELD(mpv, s16 **, 0x994)[bits >> 1];
            NI_STORE_ENTRY(e16, bits);
            NI_ADVANCE(prm->len);
            IN_COEF_PRM_B();
            continue;
        case 1:
            prm->len = 13;
            bits >>= 19;
            bits &= 0xfff;
            count += 13;
            e16 = M2C_FIELD(mpv, s16 **, 0x998)[bits >> 1];
            NI_STORE_ENTRY(e16, bits);
            NI_ADVANCE(prm->len);
            IN_COEF_PRM_B();
            continue;
        case 0:
            bits <<= 1;
            if (bits >> 24) { prm->len = 14; bits >>= 19; e16 = M2C_FIELD(mpv, s16 **, 0x99C)[bits >> 1]; }
            else { bits <<= 8;
                if ((s32) bits < 0) { prm->len = 15; bits = (bits >> 26) & 0x1F; e16 = M2C_FIELD(mpv, s16 **, 0x9A0)[bits >> 1]; }
                else { bits <<= 1;
                    if ((s32) bits < 0) { prm->len = 16; bits = (bits >> 26) & 0x1F; e16 = M2C_FIELD(mpv, s16 **, 0x9A4)[bits >> 1]; }
                    else { prm->len = 17; bits = (bits >> 25) & 0x1F; e16 = M2C_FIELD(mpv, s16 **, 0x9A8)[bits >> 1]; } } }
            len = prm->len;
            NI_STORE_ENTRY(e16, bits);
            count += len;
            NI_ADVANCE(len);
            IN_COEF_PRM_B();
            continue;
        case 254:
            prm->last = scan[1];
            count += 8;
            NI_STORE(2, 1);
            prm->last = scan[2];
            NI_STORE(2, 1);
            NI_ADVANCE(8);
            break;
        case 250:
            prm->last = scan[1];
            count += 8;
            NI_STORE(2, 1);
            prm->last = scan[2];
            NI_STORE(2, 0);
            NI_ADVANCE(8);
            break;
        case 240: case 241: case 242: case 243: case 244: case 245: case 246: case 247:
            prm->last = scan[1];
            count += 5;
            NI_STORE(2, 1);
            NI_ADVANCE(5);
            break;
        case 222:
            prm->last = scan[1];
            count += 8;
            NI_STORE(2, 0);
            prm->last = scan[2];
            NI_STORE(2, 1);
            NI_ADVANCE(8);
            break;
        case 218:
            prm->last = scan[1];
            count += 8;
            NI_STORE(2, 0);
            prm->last = scan[2];
            NI_STORE(2, 0);
            NI_ADVANCE(8);
            break;
        case 208: case 209: case 210: case 211: case 212: case 213: case 214: case 215:
            prm->last = scan[1];
            count += 5;
            NI_STORE(2, 0);
            NI_ADVANCE(5);
            break;
        case 128: case 129: case 130: case 131: case 132: case 133: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 191:
            count += 2;
            NI_ADVANCE(2);
            break;
        case 120: case 121: case 122: case 123:
            prm->last = scan[2];
            count += 6;
            NI_STORE(2, 1);
            NI_ADVANCE(6);
            break;
        case 104: case 105: case 106: case 107:
            prm->last = scan[2];
            count += 6;
            NI_STORE(2, 0);
            NI_ADVANCE(6);
            break;
        case 92: case 93:
            prm->last = scan[3];
            count += 7;
            NI_STORE(2, 1);
            NI_ADVANCE(7);
            break;
        case 84: case 85:
            prm->last = scan[3];
            count += 7;
            NI_STORE(2, 0);
            NI_ADVANCE(7);
            break;
        case 76: case 77:
            prm->last = scan[1];
            count += 7;
            NI_STORE(4, 1);
            NI_ADVANCE(7);
            break;
        case 68: case 69:
            prm->last = scan[1];
            count += 7;
            NI_STORE(4, 0);
            NI_ADVANCE(7);
            break;
        case 62:
            prm->last = scan[4];
            count += 8;
            NI_STORE(2, 1);
            NI_ADVANCE(8);
            break;
        case 58:
            prm->last = scan[4];
            count += 8;
            NI_STORE(2, 0);
            NI_ADVANCE(8);
            break;
        case 54:
            prm->last = scan[5];
            count += 8;
            NI_STORE(2, 1);
            NI_ADVANCE(8);
            break;
        case 50:
            prm->last = scan[5];
            count += 8;
            NI_STORE(2, 0);
            NI_ADVANCE(8);
            break;
        case 46:
            prm->last = scan[1];
            count += 8;
            NI_STORE(6, 1);
            NI_ADVANCE(8);
            break;
        case 42:
            prm->last = scan[1];
            count += 8;
            NI_STORE(6, 0);
            NI_ADVANCE(8);
            break;
        }
        break;
    }
    index = prm->last;
    if (index != prm->first) index = -index;
    prm->last = index;
    M2C_FIELD(mpv, u32 *, 0x980) = current;
    M2C_FIELD(mpv, u32 *, 0x984) = next;
    M2C_FIELD(mpv, s32 *, 0x988) = count;
    M2C_FIELD(mpv, u32 **, 0x98C) = stream;
    return prm->last;
}

#pragma cplusplus on
extern "C" s32 fn_80264004(void *arg0,u8 *arg1){
 u32 current=M2C_FIELD(arg0,u32*,0x980);
 u32 next=M2C_FIELD(arg0,u32*,0x984);
 s32 count=M2C_FIELD(arg0,s32*,0x988);
 u32 *stream=M2C_FIELD(arg0,u32**,0x98c);
 u32 bits=current;
 u32 size;
 s32 len,value,level,sign; s32 *dc; s32 dcValue;
 s8 *scan;
 if(count)bits|=next>>(32-count);
 size=M2C_FIELD(arg1,u8**,0x2c)[bits>>22];
 dcValue=size>>4;len=size&15;
 if(dcValue){bits<<=len;s32 v=(s32)bits>>1;v^=0x80000000;len+=dcValue;dcValue=((u32)v>>31)+(v>>(31-dcValue));}
 count+=len;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}
 else current<<=len;
 dc=M2C_FIELD(arg1,s32**,0x28);
 dcValue+=*dc;*dc=dcValue;
 M2C_FIELD(arg1,s16**,0x1c)[0]=dcValue<<3;
 M2C_FIELD(arg1,s32*,0x10)=0;M2C_FIELD(arg1,s32*,0x14)=0;
 scan=M2C_FIELD(arg0,s8**,0x9ac);
for(;;){bits=current;if(count)bits|=next>>(32-count);
switch(bits>>24){
case 252:
case 253:
case 255:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=6;
raw=((u8 *)scan)[1];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=2;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=6;
continue;
}
case 248:
case 249:
case 251:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=6;
raw=((u8 *)scan)[1];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=2;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=6;
continue;
}
case 238:
case 239:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=7;
raw=((u8 *)scan)[1];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=3;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
continue;
}
case 236:
case 237:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=7;
raw=((u8 *)scan)[1];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=3;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
continue;
}
case 235:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
raw=((u8 *)scan)[1];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=4;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}
case 234:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
raw=((u8 *)scan)[1];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=4;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}
case 233:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
raw=((u8 *)scan)[1];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=2;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*4)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}
case 232:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
raw=((u8 *)scan)[1];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=2;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*4)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}
case 224:
case 225:
case 226:
case 227:
case 228:
case 229:
case 230:
case 231:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=3;
scan+=1;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=3;
continue;
}
case 220:
case 221:
case 223:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=6;
raw=((u8 *)scan)[1];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=2;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=6;
continue;
}
case 216:
case 217:
case 219:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=6;
raw=((u8 *)scan)[1];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=2;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=6;
continue;
}
case 206:
case 207:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=7;
raw=((u8 *)scan)[1];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=3;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
continue;
}
case 204:
case 205:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=7;
raw=((u8 *)scan)[1];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=3;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
continue;
}
case 203:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
raw=((u8 *)scan)[1];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=4;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}
case 202:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
raw=((u8 *)scan)[1];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=4;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}
case 201:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
raw=((u8 *)scan)[1];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=2;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*4)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}
case 200:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
raw=((u8 *)scan)[1];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=2;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*4)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}
case 192:
case 193:
case 194:
case 195:
case 196:
case 197:
case 198:
case 199:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=3;
scan+=1;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=3;
continue;
}
case 126:
case 127:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=7;
raw=((u8 *)scan)[2];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=3;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
continue;
}
case 124:
case 125:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=7;
raw=((u8 *)scan)[2];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=3;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
continue;
}
case 119:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
raw=((u8 *)scan)[2];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=4;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}
case 118:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
raw=((u8 *)scan)[2];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=4;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}
case 112:
case 113:
case 114:
case 115:
case 116:
case 117:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=4;
scan+=2;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=4;
continue;
}
case 110:
case 111:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=7;
raw=((u8 *)scan)[2];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=3;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
continue;
}
case 108:
case 109:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=7;
raw=((u8 *)scan)[2];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=3;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
continue;
}
case 103:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
raw=((u8 *)scan)[2];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=4;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}
case 102:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
raw=((u8 *)scan)[2];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=4;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}
case 96:
case 97:
case 98:
case 99:
case 100:
case 101:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=4;
scan+=2;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=4;
continue;
}
case 95:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
raw=((u8 *)scan)[3];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=4;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}
case 94:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
raw=((u8 *)scan)[3];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=4;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}
case 88:
case 89:
case 90:
case 91:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=5;
scan+=3;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=5;
continue;
}
case 87:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
raw=((u8 *)scan)[3];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=4;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}
case 86:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
raw=((u8 *)scan)[3];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=4;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}
case 80:
case 81:
case 82:
case 83:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=5;
scan+=3;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=5;
continue;
}
case 79:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
raw=((u8 *)scan)[1];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*4)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=2;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}
case 78:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
raw=((u8 *)scan)[1];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*4)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=2;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}
case 72:
case 73:
case 74:
case 75:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=5;
scan+=1;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*4)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=5;
continue;
}
case 71:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
raw=((u8 *)scan)[1];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*4)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=2;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}
case 70:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
raw=((u8 *)scan)[1];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*4)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=2;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}
case 64:
case 65:
case 66:
case 67:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=5;
scan+=1;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*4)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=5;
continue;
}
case 60:
case 61:
case 63:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=6;
scan+=4;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=6;
continue;
}
case 56:
case 57:
case 59:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=6;
scan+=4;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=6;
continue;
}
case 52:
case 53:
case 55:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=6;
scan+=5;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=6;
continue;
}
case 48:
case 49:
case 51:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=6;
scan+=5;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=6;
continue;
}
case 44:
case 45:
case 47:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=6;
scan+=1;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*6)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=6;
continue;
}
case 40:
case 41:
case 43:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=6;
scan+=1;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*6)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=6;
continue;
}
case 32:
case 33:
case 34:
case 35:
case 36:
case 37:
case 38:
case 39:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 bits<<=1;size=M2C_FIELD(arg0,u32**,0x990)[bits>>25];
 M2C_FIELD(arg1,s32*,0)=size&255;
 if((s32)(size&255)!=64){
     M2C_FIELD(arg1,s32*,0xc)=size>>16;
   M2C_FIELD(arg1,s32*,4)=(s8)(size>>8);
   bits >>= 33-(size>>16);
   M2C_FIELD(arg1,s32*,8)=bits&1;
           }else{M2C_FIELD(arg1,s32*,0xc)=20;
   value=(s32)((bits>>11)&65535)>>2;
   M2C_FIELD(arg1,s32*,0)=(s8)((u32)value>>8);
 value=(s8)((bits>>13)&255);
 if(((bits>>13)&127)==0){value=(value<<1)|((bits>>5)&255);M2C_FIELD(arg1,s32*,0xc)=28;}
 if(value<0){M2C_FIELD(arg1,s32*,8)=1;value=-value;}else M2C_FIELD(arg1,s32*,8)=0;
 M2C_FIELD(arg1,s32*,4)=value;
}
 len=M2C_FIELD(arg1,s32*,0xc);
 count+=len; if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=len;
scan+=M2C_FIELD(arg1,s32*,0)+1;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 magnitude=M2C_FIELD(arg1,s32*,4)*2;scale=M2C_FIELD(arg1,s32*,0x24);factor=magnitude*scale;
 weight=M2C_FIELD(arg1,u8**,0x20)[index];quant=((((s32)weight*factor)>>4)-1)|1;
 if(M2C_FIELD(arg1,s32*,8))quant=-quant;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
continue;
}
case 30:
case 31:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=7;
scan+=6;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
continue;
}
case 28:
case 29:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=7;
scan+=6;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
continue;
}
case 26:
case 27:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=7;
scan+=2;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*4)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
continue;
}
case 24:
case 25:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=7;
scan+=2;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*4)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
continue;
}
case 22:
case 23:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=7;
scan+=7;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
continue;
}
case 20:
case 21:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=7;
scan+=7;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
continue;
}
case 18:
case 19:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=7;
scan+=8;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
continue;
}
case 16:
case 17:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=7;
scan+=8;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
continue;
}
case 15:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
scan+=9;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}
case 14:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
scan+=9;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}
case 13:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
scan+=1;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*8)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}
case 12:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
scan+=1;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*8)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}
case 11:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
scan+=10;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}
case 10:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
scan+=10;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}
case 9:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
scan+=3;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*4)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}
case 8:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
scan+=3;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 factor=(M2C_FIELD(arg1,s32*,0x24)*4)*M2C_FIELD(arg1,u8**,0x20)[index];quant=factor>>4;factor=quant-1;quant=factor|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}
case 4:case 5:case 6:case 7:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
bits<<=1;
M2C_FIELD(arg1,s32*,0xc)=20;
 value=(s32)((bits>>11)&65535)>>2; M2C_FIELD(arg1,s32*,0)=(s8)((u32)value>>8);
 value=(s8)((bits>>13)&255);
 if((value&127)==0){value=(value<<1)|((bits>>5)&255);M2C_FIELD(arg1,s32*,0xc)=28;}
 if(value<0){M2C_FIELD(arg1,s32*,8)=1;value=-value;}else M2C_FIELD(arg1,s32*,8)=0;
 M2C_FIELD(arg1,s32*,4)=value;
scan+=M2C_FIELD(arg1,s32*,0)+1;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 magnitude=M2C_FIELD(arg1,s32*,4)*2;scale=M2C_FIELD(arg1,s32*,0x24);factor=magnitude*scale;
 weight=M2C_FIELD(arg1,u8**,0x20)[index];quant=((((s32)weight*factor)>>4)-1)|1;
 if(M2C_FIELD(arg1,s32*,8))quant=-quant;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
len=M2C_FIELD(arg1,s32*,0xc);
 count+=len; if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=len;
continue;
}
case 2:
case 3:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 M2C_FIELD(arg1,s32*,0xc)=11;
 bits<<=1;bits>>=22;
 value=M2C_FIELD(arg0,s16**,0x994)[bits>>1];
 M2C_FIELD(arg1,s32*,0)=value&255;
 M2C_FIELD(arg1,s32*,4)=(s8)((u32)value>>8);
 M2C_FIELD(arg1,s32*,8)=bits&1;
 len=M2C_FIELD(arg1,s32*,0xc); count+=len; if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=len;
scan+=M2C_FIELD(arg1,s32*,0)+1;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 magnitude=M2C_FIELD(arg1,s32*,4)*2;scale=M2C_FIELD(arg1,s32*,0x24);factor=magnitude*scale;
 weight=M2C_FIELD(arg1,u8**,0x20)[index];quant=((((s32)weight*factor)>>4)-1)|1;
 if(M2C_FIELD(arg1,s32*,8))quant=-quant;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
continue;
}
case 1:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 M2C_FIELD(arg1,s32*,0xc)=13;
 bits<<=1;bits>>=20;
 value=M2C_FIELD(arg0,s16**,0x998)[bits>>1];
 M2C_FIELD(arg1,s32*,0)=value&255;
 M2C_FIELD(arg1,s32*,4)=(s8)((u32)value>>8);
 M2C_FIELD(arg1,s32*,8)=bits&1;
 len=M2C_FIELD(arg1,s32*,0xc); count+=len; if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=len;
scan+=M2C_FIELD(arg1,s32*,0)+1;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 magnitude=M2C_FIELD(arg1,s32*,4)*2;scale=M2C_FIELD(arg1,s32*,0x24);factor=magnitude*scale;
 weight=M2C_FIELD(arg1,u8**,0x20)[index];quant=((((s32)weight*factor)>>4)-1)|1;
 if(M2C_FIELD(arg1,s32*,8))quant=-quant;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
continue;
}
case 0:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 bits<<=1;
 if(bits>>24){M2C_FIELD(arg1,s32*,0xc)=14;bits>>=19;value=M2C_FIELD(arg0,s16**,0x99c)[bits>>1];}
 else {
  bits<<=8;
  if((s32)bits<0){M2C_FIELD(arg1,s32*,0xc)=15;bits=(bits>>26)&31;value=M2C_FIELD(arg0,s16**,0x9a0)[bits>>1];}
  else {bits<<=1;
   if((s32)bits<0){M2C_FIELD(arg1,s32*,0xc)=16;bits=(bits>>26)&31;value=M2C_FIELD(arg0,s16**,0x9a4)[bits>>1];}
   else {M2C_FIELD(arg1,s32*,0xc)=17;bits=(bits>>25)&31;value=M2C_FIELD(arg0,s16**,0x9a8)[bits>>1];}
  }
 }
 len=M2C_FIELD(arg1,s32*,0xc);
 M2C_FIELD(arg1,s32*,0)=value&255;
 M2C_FIELD(arg1,s32*,4)=(s8)((u32)value>>8);
 M2C_FIELD(arg1,s32*,8)=bits&1;
 count+=len; if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=len;
scan+=M2C_FIELD(arg1,s32*,0)+1;raw=*(u8 *)scan;index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 magnitude=M2C_FIELD(arg1,s32*,4)*2;scale=M2C_FIELD(arg1,s32*,0x24);factor=magnitude*scale;
 weight=M2C_FIELD(arg1,u8**,0x20)[index];quant=((((s32)weight*factor)>>4)-1)|1;
 if(M2C_FIELD(arg1,s32*,8))quant=-quant;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
continue;
}
case 254:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
raw=((u8 *)scan)[1];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
raw=((u8 *)scan)[2];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
goto finish;
}
case 250:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
raw=((u8 *)scan)[1];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
raw=((u8 *)scan)[2];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
goto finish;
}
case 240:
case 241:
case 242:
case 243:
case 244:
case 245:
case 246:
case 247:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=5;
raw=((u8 *)scan)[1];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=5;
goto finish;
}
case 222:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
raw=((u8 *)scan)[1];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
raw=((u8 *)scan)[2];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
goto finish;
}
case 218:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
raw=((u8 *)scan)[1];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
raw=((u8 *)scan)[2];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
goto finish;
}
case 208:
case 209:
case 210:
case 211:
case 212:
case 213:
case 214:
case 215:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=5;
raw=((u8 *)scan)[1];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=5;
goto finish;
}
case 128: case 129: case 130: case 131: case 132: case 133: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 191:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=2; if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=2;
goto finish;
}
case 120:
case 121:
case 122:
case 123:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=6;
raw=((u8 *)scan)[2];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=6;
goto finish;
}
case 104:
case 105:
case 106:
case 107:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=6;
raw=((u8 *)scan)[2];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=6;
goto finish;
}
case 92:
case 93:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=7;
raw=((u8 *)scan)[3];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
goto finish;
}
case 84:
case 85:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=7;
raw=((u8 *)scan)[3];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
goto finish;
}
case 76:
case 77:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=7;
raw=((u8 *)scan)[1];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*4)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
goto finish;
}
case 68:
case 69:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=7;
raw=((u8 *)scan)[1];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*4)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
goto finish;
}
case 62:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
raw=((u8 *)scan)[4];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
goto finish;
}
case 58:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
raw=((u8 *)scan)[4];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
goto finish;
}
case 54:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
raw=((u8 *)scan)[5];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
goto finish;
}
case 50:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
raw=((u8 *)scan)[5];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
goto finish;
}
case 46:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
raw=((u8 *)scan)[1];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*6)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
goto finish;
}
case 42:
{ s32 magnitude,scale; u32 weight; s32 factor; s16 *dest; s32 quant,index; u8 raw;
 count+=8;
raw=((u8 *)scan)[1];index=(s8)raw;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*6)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
goto finish;
}
default:goto finish;
}}
finish:
 value=M2C_FIELD(arg1,s32*,0x14);if(value!=M2C_FIELD(arg1,s32*,0x10))value=-value;M2C_FIELD(arg1,s32*,0x14)=value;
  M2C_FIELD(arg0,u32*,0x980)=current;
  M2C_FIELD(arg0,u32*,0x984)=next;
  M2C_FIELD(arg0,s32*,0x988)=count;
  M2C_FIELD(arg0,u32**,0x98c)=stream;
  return M2C_FIELD(arg1,s32*,0x14);
}
#pragma cplusplus reset

#define NI_S7(f, neg) { s32 lq, sh; lq = (f) * prm->qscale; sh = (lq * prm->qmat[prm->last]) >> 4; sh = (s32)(u32)sh; if (neg) { prm->coef[prm->last] = ((-((sh - 1) | 1)) * M2C_FIELD(mpv, s16 **, 0x9B4)[prm->last] + 0x400) >> 11; } else { prm->coef[prm->last] = ((((sh - 1) | 1)) * M2C_FIELD(mpv, s16 **, 0x9B4)[prm->last] + 0x400) >> 11; } }
s32 fn_80267624(void *mpv, MpvBlkPrm *prm) {
    s8 *scan;
    u32 current;
    s32 index;
    s32 tmp;
    u32 next;
    s32 level;
    s32 run;
    s32 len;
    s32 count;
    u32 top;
    u32 bits;
    u32 entry;
    u32 e16;
    u32 *stream;
    s32 quant;
    {
        u64 *blk = (u64 *) prm->coef;
        blk[0] = 0; blk[1] = 0; blk[2] = 0; blk[3] = 0; blk[4] = 0; blk[5] = 0; blk[6] = 0; blk[7] = 0;
        blk[8] = 0; blk[9] = 0; blk[10] = 0; blk[11] = 0; blk[12] = 0; blk[13] = 0; blk[14] = 0; blk[15] = 0;
    }
    count = M2C_FIELD(mpv, s32 *, 0x988);
    current = M2C_FIELD(mpv, u32 *, 0x980);
    next = M2C_FIELD(mpv, u32 *, 0x984);
    stream = M2C_FIELD(mpv, u32 **, 0x98C);
    bits = current;
    if (count) bits |= next >> (32 - count);
    if ((s32) bits < 0) {
        prm->sign = (bits >> 30) & 1;
        prm->level = 1;
        prm->run = 0;
        prm->len = 2;
    } else {
        bits <<= 1;
        top = bits >> 24;
        switch (top) {
        default:
            entry = M2C_FIELD(mpv, u32 **, 0x990)[top >> 1];
            run = entry & 0xFF;
            prm->run = run;
            if (run != 0x40) {
                len = entry >> 16;
                prm->len = len;
                prm->level = (s8) (entry >> 8);
                prm->sign = (bits >> (33 - len)) & 1;
            } else {
                { run=(s32)((bits>>11)&65535)>>2; prm->run=(s8)((u32)run>>8); level=(s8)((bits>>13)&255); prm->len=20; if(!(level&127)){prm->len=28;level=(level<<1)|((bits>>5)&255);} if(level<0){prm->sign=1;level=-level;}else prm->sign=0; prm->level=level; }
            }
            goto decoded;
        case 4: case 5: case 6: case 7:
            prm->len = 11; bits >>= 22; e16 = M2C_FIELD(mpv, s16 **, 0x994)[bits >> 1];
            break;
        case 2: case 3:
            prm->len = 13; bits >>= 20; e16 = M2C_FIELD(mpv, s16 **, 0x998)[bits >> 1];
            break;
        case 1:
            prm->len = 14; bits >>= 19; e16 = M2C_FIELD(mpv, s16 **, 0x99C)[bits >> 1];
            break;
        case 0:
            bits <<= 8;
            if ((s32) bits < 0) { prm->len = 15; bits = (bits >> 26) & 0x1F; e16 = M2C_FIELD(mpv, s16 **, 0x9A0)[bits >> 1]; }
            else { bits <<= 1;
                if ((s32) bits < 0) { prm->len = 16; bits = (bits >> 26) & 0x1F; e16 = M2C_FIELD(mpv, s16 **, 0x9A4)[bits >> 1]; }
                else { prm->len = 17; bits = (bits >> 25) & 0x1F; e16 = M2C_FIELD(mpv, s16 **, 0x9A8)[bits >> 1]; } }
            break;
        }
        NI_STORE_ENTRY(e16, bits);
    }
decoded:
    count += prm->len;
    NI_ADVANCE(prm->len);
    scan = M2C_FIELD(mpv, s8 **, 0x9AC) + prm->run;
    prm->last = prm->first = *scan;
    {s32 lv=prm->level*2+1; tmp=((prm->qmat[prm->last]*(lv*prm->qscale))>>4)-1; quant=tmp|1; if(prm->sign)quant=-quant; prm->coef[prm->last]=(quant*M2C_FIELD(mpv,s16**,0x9B4)[prm->last]+0x400)>>11;}
    for (;;) {
        bits = current;
        if (count) bits |= next >> (32 - count);
        switch (bits >> 24) {
        case 252: case 253: case 255:
            prm->last = scan[1]; count += 6; NI_S7(3, 1);
            scan += 2; prm->last = *scan; NI_S7(3, 1);
            NI_ADVANCE(6); continue;
        case 248: case 249: case 251:
            prm->last = scan[1]; count += 6; NI_S7(3, 1);
            scan += 2; prm->last = *scan; NI_S7(3, 0);
            NI_ADVANCE(6); continue;
        case 238: case 239:
            prm->last = scan[1]; count += 7; NI_S7(3, 1);
            scan += 3; prm->last = *scan; NI_S7(3, 1);
            NI_ADVANCE(7); continue;
        case 236: case 237:
            prm->last = scan[1]; count += 7; NI_S7(3, 1);
            scan += 3; prm->last = *scan; NI_S7(3, 0);
            NI_ADVANCE(7); continue;
        case 235:
            prm->last = scan[1]; count += 8; NI_S7(3, 1);
            scan += 4; prm->last = *scan; NI_S7(3, 1);
            NI_ADVANCE(8); continue;
        case 234:
            prm->last = scan[1]; count += 8; NI_S7(3, 1);
            scan += 4; prm->last = *scan; NI_S7(3, 0);
            NI_ADVANCE(8); continue;
        case 233:
            prm->last = scan[1]; count += 8; NI_S7(3, 1);
            scan += 2; prm->last = *scan; NI_S7(5, 1);
            NI_ADVANCE(8); continue;
        case 232:
            prm->last = scan[1]; count += 8; NI_S7(3, 1);
            scan += 2; prm->last = *scan; NI_S7(5, 0);
            NI_ADVANCE(8); continue;
        case 224: case 225: case 226: case 227: case 228: case 229: case 230: case 231:
            scan += 1; prm->last = *scan; count += 3; NI_S7(3, 1);
            NI_ADVANCE(3); continue;
        case 220: case 221: case 223:
            prm->last = scan[1]; count += 6; NI_S7(3, 0);
            scan += 2; prm->last = *scan; NI_S7(3, 1);
            NI_ADVANCE(6); continue;
        case 216: case 217: case 219:
            prm->last = scan[1]; count += 6; NI_S7(3, 0);
            scan += 2; prm->last = *scan; NI_S7(3, 0);
            NI_ADVANCE(6); continue;
        case 206: case 207:
            prm->last = scan[1]; count += 7; NI_S7(3, 0);
            scan += 3; prm->last = *scan; NI_S7(3, 1);
            NI_ADVANCE(7); continue;
        case 204: case 205:
            prm->last = scan[1]; count += 7; NI_S7(3, 0);
            scan += 3; prm->last = *scan; NI_S7(3, 0);
            NI_ADVANCE(7); continue;
        case 203:
            prm->last = scan[1]; count += 8; NI_S7(3, 0);
            scan += 4; prm->last = *scan; NI_S7(3, 1);
            NI_ADVANCE(8); continue;
        case 202:
            prm->last = scan[1]; count += 8; NI_S7(3, 0);
            scan += 4; prm->last = *scan; NI_S7(3, 0);
            NI_ADVANCE(8); continue;
        case 201:
            prm->last = scan[1]; count += 8; NI_S7(3, 0);
            scan += 2; prm->last = *scan; NI_S7(5, 1);
            NI_ADVANCE(8); continue;
        case 200:
            prm->last = scan[1]; count += 8; NI_S7(3, 0);
            scan += 2; prm->last = *scan; NI_S7(5, 0);
            NI_ADVANCE(8); continue;
        case 192: case 193: case 194: case 195: case 196: case 197: case 198: case 199:
            scan += 1; prm->last = *scan; count += 3; NI_S7(3, 0);
            NI_ADVANCE(3); continue;
        case 126: case 127:
            prm->last = scan[2]; count += 7; NI_S7(3, 1);
            scan += 3; prm->last = *scan; NI_S7(3, 1);
            NI_ADVANCE(7); continue;
        case 124: case 125:
            prm->last = scan[2]; count += 7; NI_S7(3, 1);
            scan += 3; prm->last = *scan; NI_S7(3, 0);
            NI_ADVANCE(7); continue;
        case 119:
            prm->last = scan[2]; count += 8; NI_S7(3, 1);
            scan += 4; prm->last = *scan; NI_S7(3, 1);
            NI_ADVANCE(8); continue;
        case 118:
            prm->last = scan[2]; count += 8; NI_S7(3, 1);
            scan += 4; prm->last = *scan; NI_S7(3, 0);
            NI_ADVANCE(8); continue;
        case 112: case 113: case 114: case 115: case 116: case 117:
            scan += 2; prm->last = *scan; count += 4; NI_S7(3, 1);
            NI_ADVANCE(4); continue;
        case 110: case 111:
            prm->last = scan[2]; count += 7; NI_S7(3, 0);
            scan += 3; prm->last = *scan; NI_S7(3, 1);
            NI_ADVANCE(7); continue;
        case 108: case 109:
            prm->last = scan[2]; count += 7; NI_S7(3, 0);
            scan += 3; prm->last = *scan; NI_S7(3, 0);
            NI_ADVANCE(7); continue;
        case 103:
            prm->last = scan[2]; count += 8; NI_S7(3, 0);
            scan += 4; prm->last = *scan; NI_S7(3, 1);
            NI_ADVANCE(8); continue;
        case 102:
            prm->last = scan[2]; count += 8; NI_S7(3, 0);
            scan += 4; prm->last = *scan; NI_S7(3, 0);
            NI_ADVANCE(8); continue;
        case 96: case 97: case 98: case 99: case 100: case 101:
            scan += 2; prm->last = *scan; count += 4; NI_S7(3, 0);
            NI_ADVANCE(4); continue;
        case 95:
            prm->last = scan[3]; count += 8; NI_S7(3, 1);
            scan += 4; prm->last = *scan; NI_S7(3, 1);
            NI_ADVANCE(8); continue;
        case 94:
            prm->last = scan[3]; count += 8; NI_S7(3, 1);
            scan += 4; prm->last = *scan; NI_S7(3, 0);
            NI_ADVANCE(8); continue;
        case 88: case 89: case 90: case 91:
            scan += 3; prm->last = *scan; count += 5; NI_S7(3, 1);
            NI_ADVANCE(5); continue;
        case 87:
            prm->last = scan[3]; count += 8; NI_S7(3, 0);
            scan += 4; prm->last = *scan; NI_S7(3, 1);
            NI_ADVANCE(8); continue;
        case 86:
            prm->last = scan[3]; count += 8; NI_S7(3, 0);
            scan += 4; prm->last = *scan; NI_S7(3, 0);
            NI_ADVANCE(8); continue;
        case 80: case 81: case 82: case 83:
            scan += 3; prm->last = *scan; count += 5; NI_S7(3, 0);
            NI_ADVANCE(5); continue;
        case 79:
            prm->last = scan[1]; count += 8; NI_S7(5, 1);
            scan += 2; prm->last = *scan; NI_S7(3, 1);
            NI_ADVANCE(8); continue;
        case 78:
            prm->last = scan[1]; count += 8; NI_S7(5, 1);
            scan += 2; prm->last = *scan; NI_S7(3, 0);
            NI_ADVANCE(8); continue;
        case 72: case 73: case 74: case 75:
            scan += 1; prm->last = *scan; count += 5; NI_S7(5, 1);
            NI_ADVANCE(5); continue;
        case 71:
            prm->last = scan[1]; count += 8; NI_S7(5, 0);
            scan += 2; prm->last = *scan; NI_S7(3, 1);
            NI_ADVANCE(8); continue;
        case 70:
            prm->last = scan[1]; count += 8; NI_S7(5, 0);
            scan += 2; prm->last = *scan; NI_S7(3, 0);
            NI_ADVANCE(8); continue;
        case 64: case 65: case 66: case 67:
            scan += 1; prm->last = *scan; count += 5; NI_S7(5, 0);
            NI_ADVANCE(5); continue;
        case 60: case 61: case 63:
            scan += 4; prm->last = *scan; count += 6; NI_S7(3, 1);
            NI_ADVANCE(6); continue;
        case 56: case 57: case 59:
            scan += 4; prm->last = *scan; count += 6; NI_S7(3, 0);
            NI_ADVANCE(6); continue;
        case 52: case 53: case 55:
            scan += 5; prm->last = *scan; count += 6; NI_S7(3, 1);
            NI_ADVANCE(6); continue;
        case 48: case 49: case 51:
            scan += 5; prm->last = *scan; count += 6; NI_S7(3, 0);
            NI_ADVANCE(6); continue;
        case 44: case 45: case 47:
            scan += 1; prm->last = *scan; count += 6; NI_S7(7, 1);
            NI_ADVANCE(6); continue;
        case 40: case 41: case 43:
            scan += 1; prm->last = *scan; count += 6; NI_S7(7, 0);
            NI_ADVANCE(6); continue;
        case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39:
            bits <<= 1;
            entry = M2C_FIELD(mpv, u32 **, 0x990)[bits >> 25];
            top = entry & 0xFF; prm->run = top;
            if ((s32) top != 0x40) {
                len = entry >> 16;
                prm->len = len;
                prm->level = (s8) (entry >> 8);
                bits >>= 33-len; prm->sign = bits & 1;
            } else { { run=(s32)((bits>>11)&65535)>>2; prm->run=(s8)((u32)run>>8); len=(s8)((bits>>13)&255); prm->len=20; if(!(len&127)){prm->len=28;len=(len<<1)|((bits>>5)&255);} if(len<0){prm->sign=1;len=-len;}else prm->sign=0; prm->level=len; } }
            count += prm->len;
            NI_ADVANCE(prm->len);
            NI_COEF_PRM_B();
            continue;
        case 30: case 31:
            scan += 6; prm->last = *scan; count += 7; NI_S7(3, 1);
            NI_ADVANCE(7); continue;
        case 28: case 29:
            scan += 6; prm->last = *scan; count += 7; NI_S7(3, 0);
            NI_ADVANCE(7); continue;
        case 26: case 27:
            scan += 2; prm->last = *scan; count += 7; NI_S7(5, 1);
            NI_ADVANCE(7); continue;
        case 24: case 25:
            scan += 2; prm->last = *scan; count += 7; NI_S7(5, 0);
            NI_ADVANCE(7); continue;
        case 22: case 23:
            scan += 7; prm->last = *scan; count += 7; NI_S7(3, 1);
            NI_ADVANCE(7); continue;
        case 20: case 21:
            scan += 7; prm->last = *scan; count += 7; NI_S7(3, 0);
            NI_ADVANCE(7); continue;
        case 18: case 19:
            scan += 8; prm->last = *scan; count += 7; NI_S7(3, 1);
            NI_ADVANCE(7); continue;
        case 16: case 17:
            scan += 8; prm->last = *scan; count += 7; NI_S7(3, 0);
            NI_ADVANCE(7); continue;
        case 15:
            scan += 9; prm->last = *scan; count += 8; NI_S7(3, 1);
            NI_ADVANCE(8); continue;
        case 14:
            scan += 9; prm->last = *scan; count += 8; NI_S7(3, 0);
            NI_ADVANCE(8); continue;
        case 13:
            scan += 1; prm->last = *scan; count += 8; NI_S7(9, 1);
            NI_ADVANCE(8); continue;
        case 12:
            scan += 1; prm->last = *scan; count += 8; NI_S7(9, 0);
            NI_ADVANCE(8); continue;
        case 11:
            scan += 10; prm->last = *scan; count += 8; NI_S7(3, 1);
            NI_ADVANCE(8); continue;
        case 10:
            scan += 10; prm->last = *scan; count += 8; NI_S7(3, 0);
            NI_ADVANCE(8); continue;
        case 9:
            scan += 3; prm->last = *scan; count += 8; NI_S7(5, 1);
            NI_ADVANCE(8); continue;
        case 8:
            scan += 3; prm->last = *scan; count += 8; NI_S7(5, 0);
            NI_ADVANCE(8); continue;
        case 4: case 5: case 6: case 7:
            bits <<= 1;
            { level=(s32)((bits>>11)&65535)>>2; prm->run=(s8)((u32)level>>8); level=(s8)((bits>>13)&255); prm->len=20; if(!(level&127)){prm->len=28;level=(level<<1)|((bits>>5)&255);} if(level<0){prm->sign=1;level=-level;}else prm->sign=0; prm->level=level; }
            NI_COEF_PRM_B();
            count += prm->len;
            NI_ADVANCE(prm->len);
            continue;
        case 2: case 3:
            prm->len = 11;
            bits <<= 1; bits >>= 22;
            count += 11;
            e16 = M2C_FIELD(mpv, s16 **, 0x994)[bits >> 1];
            NI_STORE_ENTRY(e16, bits);
            NI_ADVANCE(prm->len);
            NI_COEF_PRM_B();
            continue;
        case 1:
            prm->len = 13;
            bits <<= 1; bits >>= 20;
            count += 13;
            e16 = M2C_FIELD(mpv, s16 **, 0x998)[bits >> 1];
            NI_STORE_ENTRY(e16, bits);
            NI_ADVANCE(prm->len);
            NI_COEF_PRM_B();
            continue;
        case 0:
            bits <<= 1;
            if (bits >> 24) { prm->len = 14; bits >>= 19; e16 = M2C_FIELD(mpv, s16 **, 0x99C)[bits >> 1]; }
            else { bits <<= 8;
                if ((s32) bits < 0) { prm->len = 15; bits = (bits >> 26) & 0x1F; e16 = M2C_FIELD(mpv, s16 **, 0x9A0)[bits >> 1]; }
                else { bits <<= 1;
                    if ((s32) bits < 0) { prm->len = 16; bits = (bits >> 26) & 0x1F; e16 = M2C_FIELD(mpv, s16 **, 0x9A4)[bits >> 1]; }
                    else { prm->len = 17; bits = (bits >> 25) & 0x1F; e16 = M2C_FIELD(mpv, s16 **, 0x9A8)[bits >> 1]; } } }
            len = prm->len;
            NI_STORE_ENTRY(e16, bits);
            count += len;
            NI_ADVANCE(len);
            NI_COEF_PRM_B();
            continue;
        case 254:
            prm->last = scan[1]; count += 8; NI_S7(3, 1);
            prm->last = scan[2]; NI_S7(3, 1);
            NI_ADVANCE(8); break;
        case 250:
            prm->last = scan[1]; count += 8; NI_S7(3, 1);
            prm->last = scan[2]; NI_S7(3, 0);
            NI_ADVANCE(8); break;
        case 240: case 241: case 242: case 243: case 244: case 245: case 246: case 247:
            prm->last = scan[1]; count += 5; NI_S7(3, 1);
            NI_ADVANCE(5); break;
        case 222:
            prm->last = scan[1]; count += 8; NI_S7(3, 0);
            prm->last = scan[2]; NI_S7(3, 1);
            NI_ADVANCE(8); break;
        case 218:
            prm->last = scan[1]; count += 8; NI_S7(3, 0);
            prm->last = scan[2]; NI_S7(3, 0);
            NI_ADVANCE(8); break;
        case 208: case 209: case 210: case 211: case 212: case 213: case 214: case 215:
            prm->last = scan[1]; count += 5; NI_S7(3, 0);
            NI_ADVANCE(5); break;
        case 128: case 129: case 130: case 131: case 132: case 133: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 191:
            count += 2;
            NI_ADVANCE(2);
            break;
        case 120: case 121: case 122: case 123:
            prm->last = scan[2]; count += 6; NI_S7(3, 1);
            NI_ADVANCE(6); break;
        case 104: case 105: case 106: case 107:
            prm->last = scan[2]; count += 6; NI_S7(3, 0);
            NI_ADVANCE(6); break;
        case 92: case 93:
            prm->last = scan[3]; count += 7; NI_S7(3, 1);
            NI_ADVANCE(7); break;
        case 84: case 85:
            prm->last = scan[3]; count += 7; NI_S7(3, 0);
            NI_ADVANCE(7); break;
        case 76: case 77:
            prm->last = scan[1]; count += 7; NI_S7(5, 1);
            NI_ADVANCE(7); break;
        case 68: case 69:
            prm->last = scan[1]; count += 7; NI_S7(5, 0);
            NI_ADVANCE(7); break;
        case 62:
            prm->last = scan[4]; count += 8; NI_S7(3, 1);
            NI_ADVANCE(8); break;
        case 58:
            prm->last = scan[4]; count += 8; NI_S7(3, 0);
            NI_ADVANCE(8); break;
        case 54:
            prm->last = scan[5]; count += 8; NI_S7(3, 1);
            NI_ADVANCE(8); break;
        case 50:
            prm->last = scan[5]; count += 8; NI_S7(3, 0);
            NI_ADVANCE(8); break;
        case 46:
            prm->last = scan[1]; count += 8; NI_S7(7, 1);
            NI_ADVANCE(8); break;
        case 42:
            prm->last = scan[1]; count += 8; NI_S7(7, 0);
            NI_ADVANCE(8); break;
        }
        break;
    }
    index = prm->last;
    if (index != prm->first) index = -index;
    prm->last = index;
    M2C_FIELD(mpv, u32 *, 0x980) = current;
    M2C_FIELD(mpv, u32 *, 0x984) = next;
    M2C_FIELD(mpv, s32 *, 0x988) = count;
    M2C_FIELD(mpv, u32 **, 0x98C) = stream;
    return prm->last;
}

void fn_8026B0A4(void) {

}

void fn_8026B0A8(void) {

}

void fn_8026B0AC(void) {

}

void fn_8026B0B0(void) {

}

s32 fn_8026B0B4(void *arg0, s32 arg1p) {
    typedef struct { u8 *start; s32 size; } Range8026B0B4;
    typedef struct { s32 unk0, unk4, unk8, unkC, unk10, unk14; } Out8026B0B4;
    void fn_8026B214(void *, void **, void *, s16);
    u32 min;
    void **arg1 = (void **) arg1p;
    Range8026B0B4 range;
    Out8026B0B4 out;
    s32 sum;
    s32 ret;
    s16 h;

    sum = 0;
    min = 0x101;
    M2C_FIELD(arg0, s16 *, 0xC30) = 0;
    for (;;) {
        if (M2C_FIELD(arg0, s32 *, 0xDA8) != 0) {
            return 0;
        }
        ret = fn_8025975C(arg0, -1, arg1);
        if (ret != 0) {
            return fn_80257BE8(arg0, ret);
        }
        M2C_FIELD(*arg1, void (**)(void **, s32, s32, void *), 0x18)(arg1, 1, 0x7FFFFFFF, &range);
        M2C_FIELD(*arg1, void (**)(void **, s32, void *), 0x1C)(arg1, 1, &range);
        if (range.size >= 4 && (fn_802573D0(range.start) & 1)) {
            u32 v = M2C_FIELD(range.start, u8 *, 3) | 0x100;
            if (min <= v) {
                min = v;
            } else {
                M2C_FIELD(arg0, s32 *, 0xBE8)++;
                break;
            }
            h = M2C_FIELD(arg0, s16 *, 0xC30);
            M2C_FIELD(arg0, s16 *, 0xC30) = h + 1;
            fn_8026B214(arg0, arg1, &out, h);
            sum += out.unk8;
            if (out.unk14 == 0) {
                continue;
            }
        }
        break;
    }
    if (M2C_FIELD(arg0, s32 *, 0xCD8) != M2C_FIELD(arg0, s32 *, 0xCE4)) {
        M2C_FIELD(arg0, s32 *, 0xBE8)++;
    }
    if (sum != 0) {
        M2C_FIELD(arg0, s32 *, 0xBE8) += sum;
    }
    return 0;
}

#pragma global_optimizer off
void fn_8026B214(void *arg0, void **arg1, void *arg2, s16 arg3);

void fn_8026B214(void *arg0, void **arg1, void *arg2, s16 arg3) {
    BufRange sp8;
    u32 acc,next;
    s32 bits;
    u32 *p;
    s32 t27,t26;
    u32 w1,first,addr,word;
    s32 val,mask;
    u32 *aligned;
    M2C_FIELD(arg2,s32*,0)=0;
    M2C_FIELD(arg2,s32*,4)=0;
    M2C_FIELD(arg2,s32*,8)=0;
    M2C_FIELD(arg2,s32*,0xc)=-1;
    M2C_FIELD(arg2,s32*,0x10)=-1;
    M2C_FIELD(arg2,s32*,0x14)=0;
    M2C_FIELD(arg0,s32*,0xDA4)=0;
    t27=M2C_FIELD(arg0,s32*,0xBE8);
    M2C_FIELD(arg0,s32*,0xD48)=M2C_FIELD(arg0,s32*,0xB50);
    t26=M2C_FIELD(arg0,s32*,0xBEC);
    M2C_FIELD(*arg1,void (**)(void*,s32,s32,void*),0x18)(arg1,1,0x7FFFFFFF,(u8*)arg0+0xD2C);
    addr=M2C_FIELD(arg0,u32*,0xD2C);
    aligned=(u32*)(addr&~3);
    bits=(addr-(u32)aligned)*8;
    first=aligned[0];
    word=first<<bits;
    w1=aligned[1];
    if(bits!=0) {
        word|=w1>>(0x20-bits);
        acc=w1<<bits;
    } else {
        acc=w1;
    }
    val=(u8)word-1;
    next=aligned[2];
    M2C_FIELD(arg0,s32*,0xCE0)=-1;
    M2C_FIELD(arg0,s32*,0xCDC)=val;
    M2C_FIELD(arg0,s32*,0xCD8)=val*M2C_FIELD(arg0,s32*,0xB64)-1;
    p=aligned+3;
    if(bits>=0x1b) {
        bits-=0x1b;
        if(bits!=0) {
            acc|=next>>(5-bits);
            M2C_FIELD(arg0,u32*,0xC8C)=acc>>27;
            acc=next<<bits;
        } else {
            M2C_FIELD(arg0,u32*,0xC8C)=acc>>27;
            acc=next;
        }
        next=*p++;
    } else {
        M2C_FIELD(arg0,u32*,0xC8C)=acc>>27;
        acc<<=5;
        bits+=5;
    }
    fn_80256B00((u8*)arg0+0xC90);
    fn_80256B00((u8*)arg0+0xCB4);
    fn_80256B18(arg0);
    for(;;) {
        if(!(acc>>31)) {
            bits++;
            if(bits>=32) { bits-=32; p++; }
            break;
        }
        bits+=9;
        if(bits>=32) { bits-=32; acc=next<<bits; next=*p++; }
        else acc<<=9;
        if(M2C_FIELD(arg0,s32*,0xD30)>(s32)(((u32)p+((bits+7)>>3)-8)-M2C_FIELD(arg0,u32*,0xD2C))) continue;
        return;
    }
    mask=bits&7;
    M2C_FIELD(arg0,s32*,0xD34)=mask;
    fn_802449D0((BufRange*)((u8*)arg0+0xD2C),((u32)p+((bits-mask+7)>>3)-8)-M2C_FIELD(arg0,u32*,0xD2C),(BufRange*)((u8*)arg0+0xD2C),&sp8);
    M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x20)(arg1,0,(u8*)arg0+0xD2C);
    M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x1C)(arg1,1,&sp8);
    M2C_FIELD(arg0,void (**)(void*,void**),0xC60)(arg0,arg1);
    if(M2C_FIELD(arg0,s32*,0xCD8)>=M2C_FIELD(arg0,s32*,0xCE4)) M2C_FIELD(arg2,s32*,0x14)=1;
    M2C_FIELD(arg2,s32*,0)=M2C_FIELD(arg0,s32*,0xBE8)-t27;
    M2C_FIELD(arg2,s32*,4)=M2C_FIELD(arg0,s32*,0xBEC)-t26;
    M2C_FIELD(arg2,s32*,8)=M2C_FIELD(arg0,s32*,0xDA4);
}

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

