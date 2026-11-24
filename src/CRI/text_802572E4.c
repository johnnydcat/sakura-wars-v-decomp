/* Functions from 0x802572E4 to 0x80257B20, a part of text_802559F8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* S_criProcess8026E334_802572E4: first parameter of criProcess8026E334 */
/* pointee structs (pointer analysis, s58) */

/* Data-cache block instructions with no mwcc intrinsic (dcbi, dcbz_l), as one-instruction inline asm helpers,
   and CRI's locked-cache loops over them: when the saved HID2 has LCE set (bit 0x10000000), invalidate
   (and, for the allocating form, zero-allocate in the locked cache) n 32-byte blocks from p. */

M2C_UNK memcmp(void *arg0, void *arg1, s32 arg2);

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

s32 MPV_CheckDelim(u8 *arg0) {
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

u8 *MPV_BsearchDelim(u8 *arg0, s32 arg1, s32 arg2) {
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

s32 MPV_SearchDelim(s32 arg0, s32 arg1, s32 arg2) {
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

s32 MPV_IsEmptyBpic(s32 arg0, s32 arg1, s32 arg2) {
    extern const s16 mpvemp_mbai[];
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
    e = mpvemp_mbai[n];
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

s32 MPV_IsEmptyPpic(s32 arg0, s32 arg1, s32 arg2) {
    extern const s16 mpvemp_mbai[];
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
    e = mpvemp_mbai[remaining];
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
found=(u8*)MPV_SearchDelim(cursor,arg1-used,0xcc);
if(!found)return 0;
kind=MPV_CheckDelim(found);
if(kind&4){if((((found[5]<<1)&6)|((found[6]>>7)&1))!=3)return 0;cursor=(s32)(found+1);used=cursor-arg0;continue;}
if(kind&0x40){cursor=(s32)(found+1);used=cursor-arg0;continue;}
if(kind&0x80){if((s32)(found+4)-arg0>arg1)return 0;break;}
if(kind&8){if(found[7]&0x40){if((s32)(found+7)-arg0>arg1)return 0;break;}return 0;}
return 0;
}
return 1;
}

/* .rodata 0x803D1328-0x803D1470 (this file's constants, in ROM order) */

const u8 lbl_803D1328[0x100] = { 0x4, 0x3, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x0, 0x0, 0x20, 0x40, 0x0, 0x10, 0x0, 0x80, 0x8, 0x0,0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 };
const s16 mpvemp_mbai[0x24] = { 0x0, 0x101, 0x303, 0x203, 0x304, 0x204, 0x305, 0x205, 0x707, 0x607, 0xb08, 0xa08, 0x908, 0x808, 0x708, 0x608, 0x170a, 0x160a, 0x150a, 0x140a, 0x130a, 0x120a, 0x230b, 0x220b, 0x210b, 0x200b, 0x1f0b, 0x1e0b, 0x1d0b, 0x1c0b, 0x1b0b, 0x1a0b, 0x190b, 0x180b, 0xf0b, 0x80b };

