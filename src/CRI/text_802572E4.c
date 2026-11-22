/* Functions from 0x802572E4 to 0x80257B20, a part of text_802559F8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

/* Data-cache block instructions with no mwcc intrinsic (dcbi, dcbz_l), as one-instruction inline asm helpers,
   and CRI's locked-cache loops over them: when the saved HID2 has LCE set (bit 0x10000000), invalidate
   (and, for the allocating form, zero-allocate in the locked cache) n 32-byte blocks from p. */

s32 fn_8027E748(s32, s32);

#include "stdarg.h"

M2C_UNK memcmp(void *arg0, void *arg1, s32 arg2);

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

#pragma auto_inline off

void fn_802572E4(u8 *table) {
    s32 i;
    u32 c;
    u8 value;

    for (i = 0; i < 0x100; i++, table++) {
        c = i | 0x100;
        if (c == 0x100) {
            value = 4;
        } else if (c == 0x101) {
            value = 3;
        } else if (c - 0x102 <= 0xAD) {
            value = 1;
        } else if (c == 0x1B2) {
            value = 0x20;
        } else if (c == 0x1B3) {
            value = 0x40;
        } else if (c == 0x1B5) {
            value = 0x10;
        } else if (c == 0x1B7) {
            value = 0x80;
        } else {
            value = 0;
            if (c == 0x1B8) {
                value = 8;
            }
        }
        *table = value;
    }
}

s32 fn_8025738C(void) {
    extern const u8 lbl_803D1328[256];
    u8 buf[256];
    s32 temp_r3;

    fn_802572E4(buf);
    temp_r3 = memcmp(buf, (void *) lbl_803D1328, 0x100);
    return (s32) (-temp_r3 | temp_r3) >> 0x1F;
}

s32 fn_802573D0(u8 *arg0) {
    extern const u8 lbl_803D1328[256];
    s32 v;

    v = arg0[0];
    v <<= 8;
    v |= arg0[1];
    v <<= 8;
    v |= arg0[2];
    if (v != 1) {
        return 0;
    }
    return lbl_803D1328[arg0[3]];
}

u8 *fn_80257410(u8 *arg0, s32 arg1, s32 arg2) {
    extern const u8 lbl_803D1328[256];
    u8 *p;
    s32 i;
    u32 next;
    u32 state;

    state = 0xFFFFFF00;
    p = arg0 - 1;
    for (i = 0; i < arg1; i++) {
        state |= *(p - i);
        next = state << 8;
        if (next == 0x01000000 && (arg2 & lbl_803D1328[state >> 24])) {
            return p - i;
        }
        state = next;
    }
    return NULL;
}

s32 fn_80257470(s32 arg0, s32 arg1, s32 arg2) {
    extern const u8 lbl_803D1328[256];
    u8 *p = (u8 *) arg0;
    s32 i;
    u8 c;
    u32 state;

    state = 0xFFFFFF00;
    for (i = 0; i < arg1; i++) {
        c = p[i];
        if (state == 0x100 && (arg2 & lbl_803D1328[c])) {
            return (s32) (p + i - 3);
        }
        state = (state | c) << 8;
    }
    return 0;
}

s32 fn_802574C8(s32 arg0, s32 arg1, s32 arg2) {
    extern const s16 lbl_803D1428[];
    s32 n;
    s32 e;
    s32 shift;
    s32 len;
    u32 buf;
    u32 w;
    u32 next;
    u32 bit;
    u32 v;
    s32 pos;
    u32 *p;

    p = (u32 *)(arg0 & ~3);
    pos = (arg0 - (s32)p) * 8;
    v = p[0];
    v <<= pos;
    w = p[1];
    if (pos != 0) {
        buf = w << pos;
        v |= w >> (32 - pos);
    } else {
        buf = w;
    }
    next = p[2];
    p += 3;
    if (v != 0x101) {
        return 0;
    }
    if (pos >= 27) {
        pos -= 27;
        buf = next;
        if (pos != 0) {
            buf = next << pos;
        }
        next = *p++;
    } else {
        buf <<= 5;
        pos += 5;
    }
    bit = buf >> 31;
    if (pos == 31) {
        buf = next;
        next = *p++;
        pos = 0;
    } else {
        buf <<= 1;
        pos++;
    }
    if (bit != 0) {
        return 0;
    }
    bit = buf >> 31;
    if (pos == 31) {
        buf = next;
        next = *p++;
        pos = 0;
    } else {
        buf <<= 1;
        pos++;
    }
    if (bit == 0) {
        return 0;
    }
    v = buf >> 26;
    if (pos > 26) {
        v |= next >> (58 - pos);
    }
    switch (v) {
    case 22:
    case 23:
        pos += 5;
        if (pos >= 32) {
            pos -= 32;
            buf = next << pos;
            next = *p++;
        } else {
            buf <<= 5;
        }
        break;
    case 11:
        pos += 6;
        if (pos >= 32) {
            pos -= 32;
            buf = next << pos;
            next = *p++;
        } else {
            buf <<= 6;
        }
        break;
    default:
        return 0;
    }
    n = arg2 - 1;
    do {
        e = buf >> 21;
        if (pos > 21) {
            e |= next >> (53 - pos);
        }
        if ((u32)e != 8) {
            break;
        }
        pos += 11;
        if (pos >= 32) {
            pos -= 32;
            buf = next << pos;
            next = *p++;
        } else {
            buf <<= 11;
        }
        n -= 33;
    } while (n > 33);
    if ((u32)(n - 1) > 32) {
        return 0;
    }
    e = lbl_803D1428[n];
    len = (u8)e;
    shift = 32 - len;
    if (pos >= shift) {
        pos -= shift;
        if (pos != 0) {
            buf |= next >> (len - pos);
            shift = buf >> shift;
            buf = next << pos;
        } else {
            shift = buf >> shift;
            buf = next;
        }
        next = *p++;
    } else {
        shift = buf >> shift;
        pos += len;
        buf <<= len;
    }
    if ((u32)shift != (u32)e >> 8) {
        return 0;
    }
    v = buf >> 26;
    if (pos > 26) {
        v |= next >> (58 - pos);
    }
    switch (v) {
    case 22:
    case 23:
        pos += 5;
        if (pos >= 32) {
            pos -= 32;
            p++;
        }
        break;
    case 11:
        pos += 6;
        if (pos >= 32) {
            pos -= 32;
            p++;
        }
        break;
    default:
        return 0;
    }
    return (s32)p + ((pos + 7) >> 3) - 8 - arg0 <= arg1;
}

#pragma global_optimizer off

s32 fn_802577A4(s32 arg0, s32 arg1, s32 arg2) {
    extern const s16 lbl_803D1428[];
    u8 *found; s32 cursor,used,kind;
    s32 remaining;
    s32 e;
    s32 shift;
    s32 len;
    u32 buf;
    u32 w;
    u32 next;
    u32 bit;
    u32 v;
    s32 pos;
    u32 *p;

    p = (u32 *)(arg0 & ~3);
    pos = (arg0 - (s32)p) * 8;
    v=p[0];
    v <<= pos;
    w=p[1];
    if (pos != 0) {
        buf=w << pos;
        v |= w >> (32-pos);
    } else {
        buf=w;
    }
    next = p[2];
    p += 3;
    if (v != 0x101) {
        return 0;
    }
    if (pos >= 27) {
        pos -= 27;
        buf = next;
        if (pos != 0) {
            buf = next << pos;
        }
        next = *p++;
    } else {
        buf <<= 5;
        pos += 5;
    }
    bit = buf >> 31;
    if (pos == 31) {
        buf = next;
        next = *p++;
        pos = 0;
    } else {
        buf <<= 1;
        pos++;
    }
    if (bit != 0) {
        return 0;
    }
    bit = buf >> 31;
    if (pos == 31) {
        buf = next;
        next = *p++;
        pos = 0;
    } else {
        buf <<= 1;
        pos++;
    }
    if (bit == 0) {
        return 0;
    }
    w = buf >> 27;
if(pos>27)w |= next >> (59-pos);
if(w!=7)return 0;
pos+=5;
if(pos>=32){pos-=32;buf=next<<pos;next=*p++;}else buf<<=5;
remaining=arg2-1;
    do {
        e = buf >> 21;
        if (pos > 21) {
            e |= next >> (53 - pos);
        }
        if ((u32)e != 8) {
            break;
        }
        pos += 11;
        if (pos >= 32) {
            pos -= 32;
            buf = next << pos;
            next = *p++;
        } else {
            buf <<= 11;
        }
        remaining -= 33;
    } while (remaining > 33);
    if ((u32)(remaining - 1) > 32) {
        return 0;
    }
    e = lbl_803D1428[remaining];
    len = (u8)e;
    shift = 32 - len;
    if (pos >= shift) {
        pos -= shift;
        if (pos != 0) {
            buf |= next >> (len - pos);
            shift = buf >> shift;
            buf = next << pos;
        } else {
            shift = buf >> shift;
            buf = next;
        }
        next = *p++;
    } else {
        shift = buf >> shift;
        pos += len;
        buf <<= len;
    }
    if ((u32)shift != (u32)e >> 8) {
        return 0;
    }
    e=buf>>27;
if(pos>27)e |= next>>(59-pos);
if((u32)e!=7)return 0;
pos+=5;if(pos>=32){pos-=32;p++;}
cursor=(s32)p+((pos+7)>>3)-8;
used=cursor-arg0;
if(used>arg1)return 0;
for(;;) {
found=(u8*)fn_80257470(cursor,arg1-used,0xcc);
if(!found)return 0;
kind=fn_802573D0(found);
if(kind&4){if((((found[5]<<1)&6)|((found[6]>>7)&1))!=3)return 0;cursor=(s32)(found+1);used=cursor-arg0;continue;}
if(kind&0x40){cursor=(s32)(found+1);used=cursor-arg0;continue;}
if(kind&0x80){if((s32)(found+4)-arg0>arg1)return 0;break;}
if(kind&8){if(found[7]&0x40){if((s32)(found+7)-arg0>arg1)return 0;break;}return 0;}
return 0;
}
return 1;
}

/* fn_8025A3F0: byte-exact construction (d8x). The target behaves like optimizer-off code: every variable is ONE
 * allocator node (global_optimizer off), one variable per role declared in the target's colouring order (c is shared
 * by case 0's row pointer and case 4's third word: that is what puts the pointer in r8). The original very likely had
 * inline `asm { lfdux v1, c, stride }` / `asm { lwzux c, q, stride }` statements in cases 0 and 4 (with them plain
 * `c = p;` matches); in C the surviving `mr` needs a second reaching definition (One_a3 guard, folded by the backend)
 * and the seventh lfdux needs the pointer live at the post-RA peephole: the outer Zero_a3 guard computes the compare
 * before the stride load and the dead `dst = c` branch reuses it from a later block. All guards fold away. */

/* CRI Sofdec, MPEG video: the 8x8 block decoders (fn_802609C4 and fn_80264004 intra, fn_80267624 non-intra). The coefficient
   VLCs are MPEG-2 table B.14; the switch takes the next 8 bits, so most cases decode one or two whole codes, the
   EOB ("10") after a coefficient included. mpv (r3): bit reader at 0x980..0x98C, VLC tables 0x990..0x9A8, scan
   order 0x9AC, IDCT prescale 0x9B4. prm (r4): run/level/sign/length of the last code (0x0..0xC), first and last
   scan position (0x10, 0x14), coefficients (0x1C), quantiser matrix (0x20) and scale (0x24). Returns the last
   position, negated when the block has more than one coefficient. */

/* the dequantised (forced odd) coefficient of a constant level factor f = 2 * level + 1 at prm->last */

/* the same for the decoded run/level/sign in prm */

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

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

/* .rodata 0x803D1318-0x803D1550 (this file's constants, in ROM order) */

const u8 lbl_803D1328[0x100] = { 0x4, 0x3, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x0, 0x0, 0x20, 0x40, 0x0, 0x10, 0x0, 0x80, 0x8, 0x0,0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 };
const s16 lbl_803D1428[0x24] = { 0x0, 0x101, 0x303, 0x203, 0x304, 0x204, 0x305, 0x205, 0x707, 0x607, 0xb08, 0xa08, 0x908, 0x808, 0x708, 0x608, 0x170a, 0x160a, 0x150a, 0x140a, 0x130a, 0x120a, 0x230b, 0x220b, 0x210b, 0x200b, 0x1f0b, 0x1e0b, 0x1d0b, 0x1c0b, 0x1b0b, 0x1a0b, 0x190b, 0x180b, 0xf0b, 0x80b };

