/* Functions from 0x8026FA8C to 0x80270B50, a part of text_8026E040.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

typedef struct { s32 f0, f4, f8, fC, f10, f14; } CriStreamInfo;

s32 fn_80242770(s32, s32, s32);
s32 fn_80272BE8();

s32 fn_8027E748(s32, s32);

extern s32 lbl_804761A8[];
extern s32 lbl_804761AC[];

#include "stdarg.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} Unk10;
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    Unk10 unkC[6];
    s32 unk6C;
    s32 unk70;
} Unk74Sub;
typedef struct {
    u8 pad0[0x13BC];
    Unk74Sub unk13BC[3];
} Unk74Owner;

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

s32 fn_80241950(s32 arg0, s32 arg1);

s32 fn_802425F4(void *arg0);

s32 fn_80243920(void *arg0, s32 arg1, s32 arg2);

/* CRI Sofdec, MPEG video: the 8x8 block decoders (fn_802609C4 and fn_80264004 intra, fn_80267624 non-intra). The coetch takes the next 8 bits, so most cases decode one or two whole codes, the
   EOB ("10") after a coefficient included. mpv (r3): bit reader at 0x980..0x98C, VLC tables 0x990..0x9A8, scan
   order 0x9AC, IDCT prescale 0x9B4. prm (r4): run/level/sign/length of the last code (0x0..0xC), first and last
   scan position (0x10, 0x14), coefficients (0x1C), quantiser matrix (0x20) and scale (0x24). Returns the last
   position, negated when the block has more than one coefficient. */

/* the dequantised (forced odd) coefficient of a constant level factor f = 2 * level + 1 at prm->last */

/* the same for the decoded run/level/sign in prm */

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

/* sfadxt's .rodata: its handler table (the pool base of the file's literaader */

s32 fn_8026E334(const void *input);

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
    s64 fn_80270B2C(s64, u32);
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
        M2C_FIELD(arg0, s64 *, 0x9C8) = fn_80270B2C(M2C_FIELD(arg0, s64 *, 0x9C8), lo);
        M2C_FIELD(arg0, s64 *, 0x9D0) = fn_80270B2C(M2C_FIELD(arg0, s64 *, 0x9D0), hi);
        fn_80270A2C(M2C_FIELD(vt2, void **, 4), &lo, &hi);
        M2C_FIELD(arg0, s64 *, 0x9E0) = fn_80270B2C(M2C_FIELD(arg0, s64 *, 0x9E0), lo);
        M2C_FIELD(arg0, s64 *, 0x9E8) = fn_80270B2C(M2C_FIELD(arg0, s64 *, 0x9E8), hi);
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
    s64 fn_80270B2C(s64, u32);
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

void fn_8026EC24(s32 arg0, s32 arg1);
void fn_8026ED68(void *arg0);

static inline s32 CheckCfg_80270088(s32 *cfg) {
    if (cfg[1] == 0) {
        return -1;
    }
    if (cfg[0] == 0) {
        if (cfg[2] == 0) {
            return -1;
        }
        if (cfg[3] <= 0) {
            return -1;
        }
        if (cfg[5] > 0) {
            return -1;
        }
    }
    return 0;
}

typedef struct { s32 v[6]; } Cfg24_80270088;
typedef struct { Cfg24_80270088 cfg; s32 w[4]; } CfgSlot_80270088;
typedef struct CfgEntryWrap_80270088 { u8 *p; } CfgEntryWrap_80270088;

static inline s32 SelectSlot_80270088(s32 arg0) {
    s32 fn_80280CF4(s32, s32);
    s32 slot;
    if (fn_80280CF4(arg0, 1) != 0) {
        slot = 0;
    } else if (fn_80280CF4(arg0, 2) != 0) {
        slot = 1;
    } else {
        s32 found = fn_80280CF4(arg0, 3);
        slot = 0;
        if (found != 0) {
            slot = 2;
        }
    }
    return slot;
}

void fn_8026FA8C(void) {
    s32 fn_80241950(s32, s32);
    s32 fn_80242770(s32, s32, s32);
    extern s32 lbl_804761A8[];
    extern s32 lbl_804761AC[];
    u8 sp8[8];
    void **p;

    p = (void **) fn_80242770((s32) sp8, 8, 0);
    lbl_804761A8[0] = M2C_FIELD(*p, s32 (**)(void *), 0x10)(p);
    M2C_FIELD(*p, void (**)(void *), 0xC)(p);
    p = (void **) fn_80241950((s32) sp8, 8);
    lbl_804761AC[0] = M2C_FIELD(*p, s32 (**)(void *), 0x10)(p);
    M2C_FIELD(*p, void (**)(void *), 0xC)(p);
}

void fn_8026FB2C(void *arg0) {

}

s32 fn_8026FB30(s32 arg0, void *arg1, s32 *arg2) {
    s32 fn_8026FCFC(u8 *, s32 *, s32 *, s32, s32);
    void fn_8026FF2C(void *, void *, s32 *, s32 *, s32);
    void fn_8027000C(void *, s32 *, s32 *, s32);
    s32 offs[8];
    s32 acc;
    s32 err;
    s32 *t = (s32 *)((u8 *)arg2 + 8);

    acc = arg2[1];
    offs[0] = acc;
    acc += arg2[2];
    offs[1] = acc;
    acc += t[1];
    offs[2] = acc;
    acc += t[2];
    offs[3] = acc;
    acc += t[3];
    offs[4] = acc;
    acc += t[4];
    offs[5] = acc;
    acc += t[5];
    offs[6] = acc;
    acc += t[6];
    offs[7] = acc;
    err = fn_8026FCFC((u8 *)arg1, offs, t, 0, arg2[2] % arg2[0xB]);
    if (err != 0) {
        return err;
    }
    err = fn_8026FCFC((u8 *)arg1, offs, t, 1, 0x800);
    if (err != 0) {
        return err;
    }
    err = fn_8026FCFC((u8 *)arg1, offs, t, 2, 0);
    if (err != 0) {
        return err;
    }
    fn_8026FF2C((void *)arg0, arg1, offs, t, 3);
    fn_8027000C(arg1, offs, t, 4);
    fn_8026FF2C((void *)arg0, arg1, offs, t, 5);
    fn_8027000C(arg1, offs, t, 6);
    M2C_FIELD(arg1, s32 *, 0x32C) = 3;
    M2C_FIELD(arg1, s32 *, 0x330) = 1;
    M2C_FIELD(arg1, s32 *, 0x334) = 0;
    M2C_FIELD(arg1, s32 *, 0x338) = 0;
    M2C_FIELD(arg1, s32 *, 0x378) = 9;
    M2C_FIELD(arg1, s32 *, 0x37C) = 9;
    M2C_FIELD(arg1, s32 *, 0x33C) = 0;
    M2C_FIELD(arg1, s32 *, 0x340) = 0;
    M2C_FIELD(arg1, s32 *, 0x344) = 0;
    M2C_FIELD(arg1, s32 *, 0x348) = 0;
    M2C_FIELD(arg1, s32 *, 0x34C) = 0;
    M2C_FIELD(arg1, s32 *, 0x350) = 0;
    M2C_FIELD(arg1, s32 *, 0x354) = 0;
    M2C_FIELD(arg1, s32 *, 0x358) = 0;
    M2C_FIELD(arg1, s32 *, 0x35C) = 0;
    M2C_FIELD(arg1, s32 *, 0x360) = 0;
    M2C_FIELD(arg1, s32 *, 0x364) = 0;
    M2C_FIELD(arg1, s32 *, 0x368) = 0;
    return 0;
}

s32 fn_8026FCFC(u8 *arg0, s32 *arg1, s32 *arg2, s32 arg3, s32 arg4);
s32 fn_8026FCFC(u8 *arg0, s32 *arg1, s32 *arg2, s32 arg3, s32 arg4) {
    s32 fn_80242770(s32, s32, s32);
    M2C_UNK fn_80272BE8();
    M2C_UNK fn_80272DCC(M2C_UNK *);
    M2C_UNK fn_80272DD0(M2C_UNK *);
    void fn_8027D928(void *);
    
    s32 kind;
    s32 state;
    s32 err;
    s32 lock[2];
    CriStreamInfo info;
    s32 size;
    arg0 += arg3 * 0x74;
    size = arg2[arg3];
    if (size == 0) {
        kind = 0;
        state = 4;
    } else {
        s32 len = size - arg4;
        info.f0 = 0;
        kind = 1;
        state = 5;
        info.f8 = arg1[arg3];
        info.fC = len;
        if (len <= 0) {
            err = fn_80272BE8(0, 0xFF00040C);
        } else {
            info.f10 = arg4;
            info.f14 = 0;
            info.f4 = fn_80242770(info.f8, len, arg4);
            if (info.f4 == 0) {
                err = fn_80272BE8(0, 0xFF00040A);
            } else {
                err = 0;
            }
        }
        if (err != 0) {
            return err;
        }
        fn_80272DCC((M2C_UNK *)lock);
        ((s32 *)arg0)[1] = 1;
        *(CriStreamInfo *)(arg0 + 16) = info;
        ((s32 *)arg0)[10] = 0;
        ((s32 *)arg0)[11] = 0;
        ((s32 *)arg0)[12] = 0;
        ((s32 *)arg0)[13] = 0;
        fn_80272DD0((M2C_UNK *)lock);
        fn_8027D928(arg0 + 56);
    }
    ((s32 *)arg0)[0] = state;
    ((s32 *)arg0)[1] = kind;
    ((s32 *)arg0)[2] = 0;
    ((s32 *)arg0)[3] = 0;
    ((s32 *)arg0)[19] = 9;
    ((s32 *)arg0)[20] = 9;
    return 0;
}

typedef struct Unk8026FE60Slot {
    u32 unk0;
    void *unk4;
} Unk8026FE60Slot;
typedef struct Unk8026FE60Rec {
    s32 unk0;
    u8 pad4[0xC];
    Unk8026FE60Slot slot;
    u8 pad18[0x5C];
} Unk8026FE60Rec;

void fn_8026FE60(void *arg0) {
    Unk8026FE60Rec *rec;
    Unk8026FE60Slot *slot;
    void *obj;

    rec = (Unk8026FE60Rec *)((u8 *)arg0 + 0x13B8);
    slot = &rec->slot;
    if (rec->unk0 == 5) {
        obj = slot->unk4;
        if (obj != 0) {
            M2C_FIELD(*(void **)obj, void (**)(void *), 0xC)(obj);
            slot->unk4 = 0;
        }
    }
    rec = (Unk8026FE60Rec *)((u8 *)arg0 + 0x142C);
    slot = &rec->slot;
    if (rec->unk0 == 5) {
        obj = slot->unk4;
        if (obj != 0) {
            M2C_FIELD(*(void **)obj, void (**)(void *), 0xC)(obj);
            slot->unk4 = 0;
        }
    }
    rec = (Unk8026FE60Rec *)((u8 *)arg0 + 0x14A0);
    slot = &rec->slot;
    if (rec->unk0 == 5) {
        obj = slot->unk4;
        if (obj != 0) {
            M2C_FIELD(*(void **)obj, void (**)(void *), 0xC)(obj);
            slot->unk4 = 0;
        }
    }
}
void fn_8026FF2C(void *arg0, void *arg1, s32 *arg2, s32 *arg3, s32 arg4);
void fn_8026FF2C(void *arg0, void *arg1, s32 *arg2, s32 *arg3, s32 arg4) {
    void *temp_r10;
    s32 flag;
    s32 i;

    flag = arg3[arg4] != 0;
    temp_r10 = (u8 *)arg1 + (arg4 * 0x74);
    M2C_FIELD(temp_r10, s32 *, 0x0) = 1;
    M2C_FIELD(temp_r10, s32 *, 0x4) = flag;
    M2C_FIELD(temp_r10, s32 *, 0x8) = 0;
    M2C_FIELD(temp_r10, s32 *, 0xC) = 0;
    M2C_FIELD(temp_r10, s32 *, 0x4C) = 9;
    M2C_FIELD(temp_r10, s32 *, 0x50) = 9;
    M2C_FIELD(temp_r10, s32 *, 0x10) = arg2[arg4];
    M2C_FIELD(temp_r10, s32 *, 0x14) = arg3[arg4];
    M2C_FIELD(temp_r10, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r10, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_r10, void **, 0x20) = (void *)((u8 *)arg0 + 0x1758);
    for (i = 0; i < 16; i++) {
        M2C_FIELD(M2C_FIELD(temp_r10, void **, 0x20), s32 *, i * 0x88) = 0;
    }
}

void fn_8027000C(void *arg0, s32 *arg1, s32 *arg2, s32 arg3);
void fn_8027000C(void *arg0, s32 *arg1, s32 *arg2, s32 arg3) {
    void *temp_r8;
    s32 flag;
    s32 v;

    v = arg2[arg3];
    temp_r8 = (u8 *) arg0 + (arg3 * 0x74);
    flag = v != 0;
    M2C_FIELD(temp_r8, s32 *, 0x0) = 2;
    M2C_FIELD(temp_r8, s32 *, 0x4) = flag;
    M2C_FIELD(temp_r8, s32 *, 0x8) = 0;
    M2C_FIELD(temp_r8, s32 *, 0xC) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x4C) = 9;
    M2C_FIELD(temp_r8, s32 *, 0x50) = 9;
    M2C_FIELD(temp_r8, s32 *, 0x10) = arg1[arg3];
    M2C_FIELD(temp_r8, s32 *, 0x14) = arg2[arg3];
    M2C_FIELD(temp_r8, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x20) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x24) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x28) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x30) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x34) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x38) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x3C) = 0;
}

s32 fn_80270088(s32 arg0, s32 arg1raw) {
    s32 fn_80272BE8(s32, s32);
    M2C_UNK fn_80272DCC(M2C_UNK *);
    M2C_UNK fn_80272DD0(M2C_UNK *);
    void fn_8027D944(void *);
    s32 *arg1 = (s32 *)arg1raw;
    s32 sp8;
    CfgEntryWrap_80270088 rec;
    s32 self = arg0;
    CfgSlot_80270088 *dst;

    if (CheckCfg_80270088(arg1) != 0) {
        return fn_80272BE8(self, 0xFF000408);
    }
    rec.p = (u8 *)self + SelectSlot_80270088(self) * 0x74 + 0x13B8;
    dst = (CfgSlot_80270088 *)(rec.p + 0x10);
    if (M2C_FIELD(rec.p, s32 *, 0) != 4) {
        return fn_80272BE8(self, 0xFF000409);
    }
    self = (u32)arg1[1] != 0;
    fn_80272DCC((M2C_UNK *)&sp8);
    M2C_FIELD(rec.p, s32 *, 4) = self;
    dst->cfg = *(Cfg24_80270088 *)arg1;
    dst->w[0] = 0;
    dst->w[1] = 0;
    dst->w[2] = 0;
    dst->w[3] = 0;
    fn_80272DD0((M2C_UNK *)&sp8);
    fn_8027D944(dst + 1);
    return 0;
}

s32 fn_8027023C(Unk74Owner *arg0) {
    s32 fn_80280CF4(s32, s32);
    s32 var_r0;
    s32 temp_r3;
    void *p;

    if (fn_80280CF4((s32) arg0, 1) != 0) {
        var_r0 = 0;
    } else if (fn_80280CF4((s32) arg0, 2) != 0) {
        var_r0 = 1;
    } else {
        temp_r3 = fn_80280CF4((s32) arg0, 3);
        var_r0 = 0;
        if (temp_r3 != 0) {
            var_r0 = 2;
        }
    }
    p = &arg0->unk13BC[var_r0];
    if (M2C_FIELD(p, s32 *, 0) == 0 || M2C_FIELD(p, s32 *, 0x10) == 0) {
        return 0;
    }
    return 1;
}

void fn_802702E0(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    Unk74Sub *p = &((Unk74Owner *) arg0)->unk13BC[arg1];

    p->unkC[arg2] = *(Unk10 *) arg3;
}

void fn_80270314(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    Unk74Sub *p = &((Unk74Owner *) arg0)->unk13BC[arg1];

    *(Unk10 *) arg3 = p->unkC[arg2];
}

s32 fn_80270348(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80270358();
    return fn_80270358(arg0, arg1, arg2, 0);
}

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);
s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80270358();
    return fn_80270358(arg0, arg1, arg2, 1);
}

#pragma use_lmw_stmw on
s32 fn_80270358(u8 *arg0, s32 arg1, s32 *arg2, s32 arg3);
s32 fn_80270358(u8 *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 b[2];
    s32 a[2];
    s32 n;
    void ***o;
    arg0 += arg1 * 0x74;
    arg2[0] = 0;
    arg2[1] = 0;
    arg2[2] = 0;
    arg2[3] = 0;
    arg2[4] = 0;
    arg2[5] = 0;
    arg2[6] = 0;
    o = *(void ****)(arg0 + 0x13CC);
    if (*(s32 *)(arg0 + 0x13BC) == 0 || o == NULL) {
        return 0;
    }
    n = ((s32 (*)(void *, s32))(*o)[9])(o, arg3);
    ((void (*)(void *, s32, s32, s32 *))(*o)[6])(o, arg3, 0x7FFFFFFF, b);
    if (b[1] < n) {
        ((void (*)(void *, s32, s32, s32 *))(*o)[6])(o, arg3, 0x7FFFFFFF, a);
        ((void (*)(void *, s32, s32 *))(*o)[7])(o, arg3, a);
    } else {
        a[0] = 0;
        a[1] = 0;
    }
    ((void (*)(void *, s32, s32 *))(*o)[7])(o, arg3, b);
    arg2[0] = b[0];
    arg2[1] = b[1];
    arg2[2] = a[0];
    arg2[3] = a[1];
    return 0;
}

s32 fn_802704A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_802704B0();
    return fn_802704B0(arg0, arg1, arg2, 0);
}

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);
s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_802704B0();
    return fn_802704B0(arg0, arg1, arg2, 1);
}

#pragma opt_propagation off
s32 fn_802704B0(void *arg0,s32 arg1,s32 arg2,s32 arg3);
s32 fn_802704B0(void *arg0,s32 arg1,s32 arg2,s32 arg3){
 typedef struct { s32 pad0; void ***obj; u8 pad8[0x10]; u32 pos; s32 len; s32 cnt0; s32 cnt1; u8 pad28[0x74-0x28-0xC]; } St;
 typedef struct { u8 pad0[0xC]; St st; } Ch;
 s32 range[2], extra[2], second[2], first[2];
 void ***other;
 s32 opposite,total,result,left;
 u32 pos,first0,second0;
 St *state;
 void ***obj;
 Ch *ch;
 ch=(Ch*)((u8*)arg0+0x13BC)+arg1;state=&ch->st;result=0;obj=state->obj;
 if(arg2==0)return 0;
 if(M2C_FIELD(ch,s32*,0)==0 || obj==0)return 0;
 opposite=arg3==0;
 ((void (*)(void*,s32,s32,s32*))(*obj)[6])(obj,arg3,arg2,range);
 ((void (*)(void*,s32,s32*))(*obj)[8])(obj,opposite,range);
 if(range[1]<arg2){
 opposite=arg3==0;left=arg2-range[1];
 ((void (*)(void*,s32,s32,s32*))(*obj)[6])(obj,arg3,left,extra);
 ((void (*)(void*,s32,s32*))(*obj)[8])(obj,opposite,extra);
 if(extra[1]<left)result=fn_80272BE8((s32)arg0,0xFF00040B);
 }
 if(arg3==1 && arg1==1){
 other=state->obj;
 total=((s32 (*)(void*,s32))(*other)[9])(other,1);
 ((void (*)(void*,s32,s32,s32*))(*other)[6])(other,1,0x7FFFFFFF,first);
 if(first[1]<total){
 ((void (*)(void*,s32,s32,s32*))(*other)[6])(other,1,0x7FFFFFFF,second);
 ((void (*)(void*,s32,s32*))(*other)[7])(other,1,second);
 }else{second[0]=0;second[1]=0;}
 ((void (*)(void*,s32,s32*))(*other)[7])(other,1,first);
 first0=first[0];pos=state->pos;
 if((pos<first0 || pos>=(first0+(u32)first[1])) && (pos<(second0=second[0]) || pos>=(second0+(u32)second[1]))){
 state->pos=0;state->len=0;
 }
 }
 if(arg3==1){if(state->cnt1>=0)state->cnt1+=arg2;}
 else{if(state->cnt0>=0)state->cnt0+=arg2;}
 M2C_FIELD(arg0,s32*,0x50)=1;
 return result;
}

void fn_80270728(void *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    M2C_UNK fn_80272DCC(M2C_UNK *);
    M2C_UNK fn_80272DD0(M2C_UNK *);
    void *entry = (u8 *)arg0 + arg1 * 0x74;
    M2C_UNK sp8[2];

    fn_80272DCC(sp8);
    *arg2 = M2C_FIELD(entry, s32 *, 0x13E0);
    *arg3 = M2C_FIELD(entry, s32 *, 0x13E4);
    fn_80272DD0(sp8);
}

void fn_8027078C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80272DCC(M2C_UNK *);
    M2C_UNK fn_80272DD0(M2C_UNK *);
    void *entry = (u8 *)arg0 + arg1 * 0x74;
    M2C_UNK sp8[2];

    fn_80272DCC(sp8);
    M2C_FIELD(entry, s32 *, 0x13E0) = arg2;
    M2C_FIELD(entry, s32 *, 0x13E4) = arg3;
    fn_80272DD0(sp8);
}

s32 fn_802707E8(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 0x74)), s32 *, 0x13D4);
}

s32 fn_802707F8(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 0x74)), s32 *, 0x13EC);
}

s32 fn_80270808(void *arg0, s32 arg1) {
    M2C_UNK fn_80272DCC(M2C_UNK *);
    M2C_UNK fn_80272DD0(M2C_UNK *);
    void *entry = (u8 *)arg0 + arg1 * 0x74;
    M2C_UNK sp8[2];
    void *obj;
    s32 result;
    s32 base;

    fn_80272DCC(sp8);
    result = M2C_FIELD(entry, s32 *, 0x13E8);
    base = M2C_FIELD(entry, s32 *, 0x13EC);
    if (result == 0 && base != 0) {
        obj = M2C_FIELD(entry, void **, 0x13CC);
        result = base + M2C_FIELD(*(void **)obj, s32 (**)(void *, s32), 0x24)(obj, 1);
    }
    if (result < 0) {
        result = 0x7FFFFFFF;
    }
    fn_80272DD0(sp8);
    return result;
}

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);
s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2) {
    M2C_UNK fn_80272BE8();
    u8 *entry = (u8 *) arg0 + arg1 * 0x74;

    *arg2 = 0;
    if (M2C_FIELD(entry, s32 *, 0x13BC) == 0) {
        return fn_80272BE8(arg0, 0xFF000401);
    }
    *arg2 = M2C_FIELD(entry, s32 *, 0x13CC);
    return 0;
}

void fn_802708D4(void *arg0, s32 arg1, s32 arg2) {
    u8 *entry = (u8 *) arg0 + arg1 * 0x74;
    s32 value = M2C_FIELD(entry, s32 *, 0x13EC);

    if (value >= 0) {
        M2C_FIELD(entry, s32 *, 0x13EC) = value + arg2;
    }
}

s32 fn_802708F4(void *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 fn_80280C78(void *, M2C_UNK, M2C_UNK, s32 *, M2C_UNK);
    u8 *entry = (u8 *) arg0 + arg1 * 0x74;

    if (M2C_FIELD(entry, s32 *, 0x13BC) == 0) {
        return fn_80280C78(arg0, M2C_FIELD(entry, s32 *, 0x1404), 0xB, arg2, arg3);
    }
    return 0;
}

s32 fn_80270924(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_80280C78(void *, M2C_UNK, M2C_UNK, s32 *, M2C_UNK);
    u8 *entry;
    s32 result;

    result = 0;
    entry = (u8 *) arg0 + arg1 * 0x74;
    if (M2C_FIELD(entry, s32 *, 0x13BC) == 0) {
        result = fn_80280C78(arg0, M2C_FIELD(entry, s32 *, 0x1404), 0xC, (s32 *) arg2, arg3);
    }
    M2C_FIELD(arg0, s32 *, 0x50) = 1;
    return result;
}

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);
void fn_80270988(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != 8) {
        M2C_FIELD((arg0 + (arg1 * 0x74)), s32 *, 0x13C0) = arg2;
    }
}

s32 fn_802709A0(s32 arg0, s32 arg1);
s32 fn_802709A0(s32 arg0, s32 arg1) {
    if (arg1 == 8) {
        return 0;
    }
    return M2C_FIELD((arg0 + (arg1 * 0x74)), s32 *, 0x13C0);
}

void fn_802709C0(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != 8) {
        M2C_FIELD((arg0 + (arg1 * 0x74)), s32 *, 0x13C4) = arg2;
    }
}

s32 fn_802709D8(s32 arg0, s32 arg1);
s32 fn_802709D8(s32 arg0, s32 arg1) {
    if (arg1 == 8) {
        return 1;
    }
    return M2C_FIELD((arg0 + (arg1 * 0x74)), s32 *, 0x13C4);
}

s32 fn_802709F8(s32 arg0, s32 arg1) {
    M2C_UNK fn_80270358();
    M2C_UNK sp8[10];

    fn_80270358(arg0, arg1, sp8, 1);
    return sp8[1] + sp8[3];
}

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);
void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2) {
    s32 fn_802425F4(void *);
    s32 fn_80243920(void *, s32, s32);
    void *v;
    s32 same;

    v = M2C_FIELD(arg0, void **, 0);
    same = (lbl_804761A8[0] - ((s32 (*)(void *, s32 *, s32 *)) M2C_FIELD(v, void **, 0x10))(arg0, arg1, arg2)) == 0;
    if (same) {
        *arg1 = fn_80243920(arg0, 1, 1);
        *arg2 = fn_80243920(arg0, 0, 1);
    } else {
        v = M2C_FIELD(arg0, void **, 0);
        same = (lbl_804761AC[0] - ((s32 (*)(void *, void *)) M2C_FIELD(v, void **, 0x10))(arg0, v)) == 0;
        if (same) {
            *arg1 = fn_802425F4(arg0);
            v = M2C_FIELD(arg0, void **, 0);
            *arg2 = *arg1 - ((s32 (*)(void *, s32, void *)) M2C_FIELD(v, void **, 0x24))(arg0, 1, v);
        } else {
            *arg1 = 0;
            *arg2 = 0;
        }
    }
}

s64 fn_80270B2C(s64 cur, u32 newlo);
s64 fn_80270B2C(s64 cur, u32 newlo) {
    s32 hi = (s32) ((u64) cur >> 32);
    s32 carry = (u32) cur > newlo;
    s64 sum = (s64) carry;

    sum = (s64) ((u64) hi + (u64) sum);
    return (sum << 32) | newlo;
}

M2C_UNK fn_80272DCC(M2C_UNK *arg0);

M2C_UNK fn_80272DD0(M2C_UNK *arg0);

void fn_8027D928(void *arg0);

void fn_8027D944(void *arg0);

s32 fn_80280C78(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4);

s32 fn_80280CF4(s32 arg0, s32 arg1);

/* .rodata of this file (0x803D17E0-0x803D1870), in ROM order; after the code so that the functions see only their extern declarations */

__declspec(section ".data") s32 lbl_804761A8[1] = {0};
__declspec(section ".data") s32 lbl_804761AC[1] = {0};
