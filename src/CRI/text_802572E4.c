/* Functions from 0x802572E4 to 0x80257B20, a part of text_802559F8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct VcriUpdate8026E334_arg0 { u8 p0[0x20AC]; union { void **f20AC; void *f20AC_1; }; } VcriUpdate8026E334_arg0;
typedef struct VcriProcess8026E334_vt { u8 p0[0x3C]; void (*f3C)(void *, s32, s32, s32 *); } VcriProcess8026E334_vt;
/* S_criProcess8026E334_802572E4: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_802572E4_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    struct Obj803D1C28_f20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4;
typedef struct S_criProcess8026E334_802572E4 { S_criProcess8026E334_802572E4_MEMBERS } S_criProcess8026E334_802572E4;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };

/* Data-cache block instructions with no mwcc intrinsic (dcbi, dcbz_l), as one-instruction inline asm helpers,
   and CRI's locked-cache loops over them: when the saved HID2 has LCE set (bit 0x10000000), invalidate
   (and, for the allocating form, zero-allocate in the locked cache) n 32-byte blocks from p. */

s32 fn_8027E748(s32, s32);

M2C_UNK memcmp(void *arg0, void *arg1, s32 arg2);

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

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

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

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

static inline s32 criProcess8026E334(const void *arg0, s32 *ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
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
    vt = ((S_criProcess8026E334_802572E4 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_802572E4 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((VcriProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_802572E4 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_802572E4 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_802572E4 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_802572E4 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_802572E4 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_802572E4 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_802572E4 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
    }
    return result.value;
}

static inline s32 criIsReady8026E334(void *arg0) {
    s32 ADXT_GetStat(void *);
    return ADXT_GetStat(arg0) == 3;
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
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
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
    if (fn_802709D8((s32)arg0, ((Obj803D1C28 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((Obj803D1C28 *)arg0)->f20B8;
    cur = ((Obj803D1C28 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*((VcriUpdate8026E334_arg0 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((VcriUpdate8026E334_arg0 *)arg0)->f20AC_1;
    h = ((Obj803D1C28_f20AC *)vt)->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (((Obj803D1C28_f20AC *)vt)->f44 != r) {
        ((Obj803D1C28_f20AC *)vt)->f44 = r;
        ADXT_SetSvrFreq(h, r);
    }
    return result.value;
}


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

/* .rodata 0x803D1328-0x803D1470 (this file's constants, in ROM order) */

const u8 lbl_803D1328[0x100] = { 0x4, 0x3, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x0, 0x0, 0x20, 0x40, 0x0, 0x10, 0x0, 0x80, 0x8, 0x0,0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 };
const s16 lbl_803D1428[0x24] = { 0x0, 0x101, 0x303, 0x203, 0x304, 0x204, 0x305, 0x205, 0x707, 0x607, 0xb08, 0xa08, 0x908, 0x808, 0x708, 0x608, 0x170a, 0x160a, 0x150a, 0x140a, 0x130a, 0x120a, 0x230b, 0x220b, 0x210b, 0x200b, 0x1f0b, 0x1e0b, 0x1d0b, 0x1c0b, 0x1b0b, 0x1a0b, 0x190b, 0x180b, 0xf0b, 0x80b };

