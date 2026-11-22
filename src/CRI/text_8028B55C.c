/* Functions from 0x8028B55C to 0x8028BC74, a part of text_80289220.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* .bss of this file (0x8048A910-0x8048BA60), in ROM order */

s32 fn_8027E748(s32, s32);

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

/* CRI Sofdec, MPEG video: the 8x8 block decoders (fn_802609C4 and fn_80264004 intra, fn_80267624 non-intra). The coefficient
   VLCs are MPEG-2 table B.14; the switch takes the next 8 bits, so most cases decode one or two wholencluded. mpv (r3): bit reader at 0x980..0x98C, VLC tables 0x990..0x9A8, scan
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

void fn_8028AE84(void *arg0);

s32 fn_8028B088(void *h, s32 arg1, s32 arg2);

s32 fn_8028B2B4(void *arg0);

M2C_UNK fn_8028B3C0(void *arg0);

s32 fn_8028B4C8(void *arg0);

s32 fn_8028B55C(s32 arg0) {
    extern const u8;
extern void *lbl_803D2AEC[];
    extern const void *lbl_80570100;
    const void *table = lbl_803D2AEC;

    lbl_80570100 = table;
    return M2C_FIELD(table, s32 (**)(s32), 0xC)(arg0);
}

void fn_8028B574(void) {
    void fn_8028FE80(void);
    extern const void *lbl_80570100;

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        M2C_FIELD(lbl_80570100, void (**)(void), 0x10)();
        lbl_80570100 = NULL;
    }
}

s32 fn_8028B5B4(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8028FE80(void);
    M2C_UNK fn_80292F18();
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];
    s32 i;
    s32 ret;

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        ret = M2C_FIELD(lbl_80570100, s32 (**)(s32, s32, s32), 0x18)(arg0, arg1, arg2);
        if (ret != 0) {
            for (i = 0; i < 2; i++) {
                fn_80292F18();
            }
        }
        return ret;
    }
    return fn_8028FD98(lbl_803D2958, 0xA3, lbl_803D2958 + 0x1D, 0, -0xCB);
}

M2C_UNK fn_8028B660(s32 arg0) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        M2C_FIELD(lbl_80570100, void (**)(s32), 0x1C)(arg0);
        return;
    }
    fn_8028FD98(lbl_803D2958, 0xB2, lbl_803D2958 + 0x2C, 0, -0xCB);
}

M2C_UNK fn_8028B6C8(s32 arg0) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        M2C_FIELD(lbl_80570100, void (**)(s32), 0x20)(arg0);
        return;
    }
    fn_8028FD98(lbl_803D2958, 0xC1, lbl_803D2958 + 0x3B, 0, -0xCB);
}

s32 fn_8028B730(s32 arg0, s32 arg1) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        return M2C_FIELD(lbl_80570100, s32 (**)(s32, s32), 0x28)(arg0, arg1);
    }
    fn_8028FD98(lbl_803D2958, 0xE0, lbl_803D2958 + 0x5F, 0, -0xCB);
    return 0;
}

M2C_UNK fn_8028B7AC(void *arg0) {
    void fn_8028FE80(void);
    void fn_8028AE84(void *);

    fn_8028FE80();
    fn_8028AE84(arg0);
}

M2C_UNK fn_8028B7E0(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8028FE80(void);
    s32 fn_8028B088(void *, s32, s32);

    fn_8028FE80();
    fn_8028B088((void *)arg0, arg1, arg2);
}

M2C_UNK fn_8028B834(void *arg0) {
    void fn_8028FE80(void);
    M2C_UNK fn_8028B3C0();

    fn_8028FE80();
    fn_8028B3C0(arg0);
}

void fn_8028B868(void) {
    extern const void *lbl_80570100;

    if (lbl_80570100 != NULL) {
        M2C_FIELD(lbl_80570100, void (**)(void), 0x30)();
    }
}

M2C_UNK fn_8028B884(void *arg0) {
    void fn_8028FE80(void);
    s32 fn_8028B2B4(void *);

    fn_8028FE80();
    fn_8028B2B4(arg0);
}

M2C_UNK fn_8028B8B8(s32 arg0) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        M2C_FIELD(lbl_80570100, void (**)(s32, s32), 0x34)(arg0, 0);
        return;
    }
    fn_8028FD98(lbl_803D2958, 0x13A, lbl_803D2958 + 0x78, 0, -0xCB);
}

M2C_UNK fn_8028B924(s32 arg0, s32 arg1) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        M2C_FIELD(lbl_80570100, void (**)(s32, s32), 0x34)(arg0, arg1);
        return;
    }
    fn_8028FD98(lbl_803D2958, 0x15A, lbl_803D2958 + 0x78, 0, -0xCB);
}

s32 fn_8028B99C(void) {
    void fn_8028FE80(void);

    fn_8028FE80();
    return 0x800;
}

M2C_UNK fn_8028B9C0(s32 arg0, s32 arg1) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        M2C_FIELD(lbl_80570100, void (**)(s32, s32), 0x38)(arg0, arg1);
        return;
    }
    fn_8028FD98(lbl_803D2958, 0x183, lbl_803D2958 + 0x9A, 0, -0xCB);
}

s32 fn_8028BA38(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8028FE80(void);
    M2C_UNK fn_80292F18();
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];
    s32 i;
    s32 ret;

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        ret = M2C_FIELD(lbl_80570100, s32 (**)(s32, s32, s32), 0x3C)(arg0, arg1, arg2);
        if (ret != 0) {
            for (i = 0; i < 2; i++) {
                fn_80292F18();
            }
        }
        return ret;
    }
    return fn_8028FD98(lbl_803D2958, 0x199, lbl_803D2958 + 0xAC, 0, -0xCB);
}

M2C_UNK fn_8028BAE4(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        return M2C_FIELD(lbl_80570100, s32 (**)(s32, s32, s32), 0x50)(arg0, arg1, arg2);
    }
    return fn_8028FD98(lbl_803D2958, 0x1C7, lbl_803D2958 + 0xD4, 0, -0xCB);
}

s32 fn_8028BB6C(s32 arg0) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        return M2C_FIELD(lbl_80570100, s32 (**)(s32), 0x48)(arg0);
    }
    fn_8028FD98(lbl_803D2958, 0x1D6, lbl_803D2958 + 0xE3, 0, -0xCB);
    return 0;
}

M2C_UNK fn_8028BBD8(s32 arg0) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        M2C_FIELD(lbl_80570100, void (**)(s32), 0x4C)(arg0);
        return;
    }
    fn_8028FD98(lbl_803D2958, 0x1E6, lbl_803D2958 + 0xF4, 0, -0xCB);
}

M2C_UNK fn_8028BC40(void *arg0) {
    void fn_8028FE80(void);
    s32 fn_8028B4C8(void *);

    fn_8028FE80();
    fn_8028B4C8(arg0);
}

s32 fn_8028C42C(s32 *arg0,s32 arg1);

void fn_8028C764(void);

s32 fn_8028C868(s32 arg0);

s32 fn_8028C934(s32 arg0,s32 arg1,s32 arg2);

s32 fn_8028D4A0(s32 arg0);

s32 fn_8028D764(s32 arg0);

u8 * fn_8028D954(void);

void * fn_8028D974(void *arg0,s32 arg1);

void * fn_8028DDD8(s32 arg0,s32 arg1,s32 arg2);

void fn_8028E3D0(void);

s32 fn_8028E5E0(s32 arg0, s32 arg1);

s64 fn_8028E6AC(s32 arg0, s32 arg1);

s32 fn_8028EA4C(s32 arg0, void *arg1);

s32 fn_8028EB38(void *arg0, void *arg1, s32 arg2);

s32 fn_8028EFCC(s32 arg0, u8 *arg1);

s32 fn_8028F258(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8028F3BC(s32 arg0);

s32 fn_8028F530(s32 arg0);

s32 fn_8028F684(s32 arg0,u8 *out,s32 max);

void fn_8028F994(s32 arg0, s32 arg1);

s32 fn_8028FD98(const char *arg0,s32 arg1,const char *arg2,s32 arg3,s32 arg4);

void fn_8028FE80(void);

s32 fn_802900BC(s32 arg0, u8 *arg1);

s32 fn_802903D4(s32 arg0, s32 arg1, void *arg2);

M2C_UNK fn_80292F18(void);

void fn_8026EC24(s32 arg0, s32 arg1);

const char lbl_803D2958[320] = 
    "rofs_if.c\0"
    "ROFS_SetPfsFuncTbl\0"
    "ROFS_AddVolume\0"
    "ROFS_DelVolume\0"
    "ROFS_SetDefVolume\0"
    "ROFS_GetDefVolume\0"
    "ROFS_Open\0"
    "ROFS_OpenRange\0"
    "ROFS_GetFileSiz\0"
    "ROFS_GetFileSiz64\0"
    "ROFS_GetVolumeInf\0"
    "ROFS_LoadDir\0"
    "ROFS_SetDir\0"
    "ROFS_SetIsoDir\0"
    "ROFS_GetDirInf\0"
    "ROFS_IsExistFile\0"
    "ROFS_GetNumFiles\0"
    "ROFS_EntryErrFunc\0"
    "ROFS_GetScrambleInf\0"
    "ROFS_CancelScrambleG";
const u32 lbl_803D2A98[21] = {
    0x0A524F46, 0x532F5749, 0x49205665, 0x722E322E, 0x31302042, 0x75696C64, 0x3A4F6374, 0x20323820,
    0x32303039, 0x2032313A, 0x31323A32, 0x370A0041, 0x7070656E, 0x643A204D, 0x57343330, 0x32205749,
    0x4933304A, 0x756C3230, 0x30385061, 0x74636830, 0x340A0000
};  /* 0x803D2A98 size 0x54 */  /* no declaration in owner */
__declspec(section ".rodata") void *lbl_803D2AEC[25] = { 0, 0, 0, &fn_8028C42C, &fn_8028C764, &fn_8028C868, &fn_8028C934, &fn_8028D4A0, &fn_8028D764, &fn_8028D954, &fn_8028D974, &fn_8028DDD8, &fn_8028E3D0, &fn_8028E5E0, &fn_8028EA4C, &fn_8028EB38, &fn_8028EFCC, &fn_8028F258, &fn_8028F3BC, &fn_8028F530, &fn_8028F684, &fn_8028F994, &fn_8028E6AC, &fn_802900BC, &fn_802903D4 };

__declspec(section ".sdata") const void *lbl_80570100 = 0;
