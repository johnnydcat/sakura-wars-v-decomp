/* Functions from 0x8026FA8C to 0x80270B50, a part of text_8026E040.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80243920.h"
#include "cls/Obj803D1B98.h"
#include "cls/Obj803D1BD8.h"
#include "cls/Obj803D1C28.h"
#include "cls/Obj803D1F80.h"
#include "cls/Obj803D1FC0.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8026FA8C: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_8026FA8C_MEMBERS \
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
typedef struct S_criProcess8026E334_8026FA8C { S_criProcess8026E334_8026FA8C_MEMBERS } S_criProcess8026E334_8026FA8C;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct S80243920_f0 S80243920_f0;
typedef struct T_fn_8026FB30_arg1 T_fn_8026FB30_arg1;
typedef struct T_fn_8026FF2C_temp_r10 T_fn_8026FF2C_temp_r10;
typedef struct T_fn_8027000C_temp_r8 T_fn_8027000C_temp_r8;
typedef struct T_fn_8027023C_p T_fn_8027023C_p;
typedef struct T_fn_802704B0_ch T_fn_802704B0_ch;
typedef struct T_fn_80270728_entry T_fn_80270728_entry;
typedef struct T_fn_8027078C_entry T_fn_8027078C_entry;
typedef struct T_fn_80270808_entry T_fn_80270808_entry;
typedef struct T_fn_8027089C_entry T_fn_8027089C_entry;
typedef struct T_fn_802708D4_entry T_fn_802708D4_entry;
typedef struct T_fn_802708F4_entry T_fn_802708F4_entry;
typedef struct T_fn_80270924_entry T_fn_80270924_entry;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    struct S80243920 *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define S80243920_f0_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x10]; \
    void *f24;
struct S80243920_f0 { S80243920_f0_MEMBERS };
#define T_fn_8026FB30_arg1_MEMBERS \
    u8 p0[0x32C]; \
    s32 f32C; \
    s32 f330; \
    s32 f334; \
    s32 f338; \
    s32 f33C; \
    s32 f340; \
    s32 f344; \
    s32 f348; \
    s32 f34C; \
    s32 f350; \
    s32 f354; \
    s32 f358; \
    s32 f35C; \
    s32 f360; \
    s32 f364; \
    s32 f368; \
    u8 p36C[0xC]; \
    s32 f378; \
    s32 f37C;
struct T_fn_8026FB30_arg1 { T_fn_8026FB30_arg1_MEMBERS };
#define T_fn_8026FF2C_temp_r10_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    void *f20; \
    u8 p24[0x28]; \
    s32 f4C; \
    s32 f50;
struct T_fn_8026FF2C_temp_r10 { T_fn_8026FF2C_temp_r10_MEMBERS };
#define T_fn_8027000C_temp_r8_MEMBERS \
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
    u8 p40[0xC]; \
    s32 f4C; \
    s32 f50;
struct T_fn_8027000C_temp_r8 { T_fn_8027000C_temp_r8_MEMBERS };
#define T_fn_8027023C_p_MEMBERS \
    s32 f0; \
    u8 p4[0xC]; \
    s32 f10;
struct T_fn_8027023C_p { T_fn_8027023C_p_MEMBERS };
#define T_fn_802704B0_ch_MEMBERS \
    s32 f0;
struct T_fn_802704B0_ch { T_fn_802704B0_ch_MEMBERS };
#define T_fn_80270728_entry_MEMBERS \
    u8 p0[0x13E0]; \
    s32 f13E0; \
    s32 f13E4;
struct T_fn_80270728_entry { T_fn_80270728_entry_MEMBERS };
#define T_fn_8027078C_entry_MEMBERS \
    u8 p0[0x13E0]; \
    s32 f13E0; \
    s32 f13E4;
struct T_fn_8027078C_entry { T_fn_8027078C_entry_MEMBERS };
#define T_fn_80270808_entry_MEMBERS \
    u8 p0[0x13CC]; \
    void *f13CC; \
    u8 p13D0[0x18]; \
    s32 f13E8; \
    s32 f13EC;
struct T_fn_80270808_entry { T_fn_80270808_entry_MEMBERS };
#define T_fn_8027089C_entry_MEMBERS \
    u8 p0[0x13BC]; \
    s32 f13BC; \
    u8 p13C0[0xC]; \
    s32 f13CC;
struct T_fn_8027089C_entry { T_fn_8027089C_entry_MEMBERS };
#define T_fn_802708D4_entry_MEMBERS \
    u8 p0[0x13EC]; \
    s32 f13EC;
struct T_fn_802708D4_entry { T_fn_802708D4_entry_MEMBERS };
#define T_fn_802708F4_entry_MEMBERS \
    u8 p0[0x13BC]; \
    s32 f13BC; \
    u8 p13C0[0x44]; \
    s32 f1404;
struct T_fn_802708F4_entry { T_fn_802708F4_entry_MEMBERS };
#define T_fn_80270924_entry_MEMBERS \
    u8 p0[0x13BC]; \
    s32 f13BC; \
    u8 p13C0[0x44]; \
    s32 f1404;
struct T_fn_80270924_entry { T_fn_80270924_entry_MEMBERS };

typedef struct { s32 f0, f4, f8, fC, f10, f14; } CriStreamInfo;

s32 SJRBF_Create(s32, s32, s32);
s32 SFLIB_SetErr();

s32 fn_8027E748(s32, s32);

extern s32 lbl_804761A8[];
extern s32 lbl_804761AC[];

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

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

s32 SJMEM_Create(s32 arg0, s32 arg1);

s32 SJMEM_GetBufSize(void *arg0);

s32 SJRBF_GetFlowCnt(void *arg0, s32 arg1, s32 arg2);

s32 fn_8026E334(const void *input);

typedef struct Obj803D1C28_f20AC_8026FA8C {
    u8 p0[0x3C];
    void (*f3C)(void *, s32, s32, s32 *);
} Obj803D1C28_f20AC_8026FA8C;
static inline s32 criProcess8026E334(const void *arg0, s32 *ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s64, u32);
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
    Obj803D1C28_f20AC *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_8026FA8C *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_8026FA8C *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((Obj803D1C28_f20AC_8026FA8C *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_8026FA8C *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        Obj803D1C28_f20AC *vt2 = ((S_criProcess8026E334_8026FA8C *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_8026FA8C *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_8026FA8C *)arg0)->f9C8 = fn_80270B2C(((S_criProcess8026E334_8026FA8C *)arg0)->f9C8, lo);
        ((S_criProcess8026E334_8026FA8C *)arg0)->f9D0 = fn_80270B2C(((S_criProcess8026E334_8026FA8C *)arg0)->f9D0, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_8026FA8C *)arg0)->f9E0 = fn_80270B2C(((S_criProcess8026E334_8026FA8C *)arg0)->f9E0, lo);
        ((S_criProcess8026E334_8026FA8C *)arg0)->f9E8 = fn_80270B2C(((S_criProcess8026E334_8026FA8C *)arg0)->f9E8, hi);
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
    s64 fn_80270B2C(s64, u32);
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
    Obj803D1C28_f20AC *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, ((S8026EC24 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((S8026EC24 *)arg0)->f20B8;
    cur = ((S8026EC24 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*((S8026EC24 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((void *)((S8026EC24 *)arg0)->f20AC);
    h = vt->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (vt->f44 != r) {
        vt->f44 = r;
        ADXT_SetSvrFreq(h, r);
    }
    return result.value;
}

s32 fn_8026E334(const void *input);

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

typedef struct T8026FA8C_vt {
    u8 p0[0xC];
    void (*fC)(void *);
    s32 (*f10)(void *);
} T8026FA8C_vt;
void fn_8026FA8C(void) {
    s32 SJMEM_Create(s32, s32);
    s32 SJRBF_Create(s32, s32, s32);
    extern s32 lbl_804761A8[];
    extern s32 lbl_804761AC[];
    u8 sp8[8];
    void **p;

    p = (void **) SJRBF_Create((s32) sp8, 8, 0);
    lbl_804761A8[0] = ((T8026FA8C_vt *)(*p))->f10(p);
    ((T8026FA8C_vt *)(*p))->fC(p);
    p = (void **) SJMEM_Create((s32) sp8, 8);
    lbl_804761AC[0] = ((T8026FA8C_vt *)(*p))->f10(p);
    ((T8026FA8C_vt *)(*p))->fC(p);
}

void fn_8026FB2C(void *arg0) {

}

s32 fn_8026FB30(s32 arg0, T_fn_8026FB30_arg1 *arg1, s32 *arg2) {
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
    arg1->f32C = 3;
    arg1->f330 = 1;
    arg1->f334 = 0;
    arg1->f338 = 0;
    arg1->f378 = 9;
    arg1->f37C = 9;
    arg1->f33C = 0;
    arg1->f340 = 0;
    arg1->f344 = 0;
    arg1->f348 = 0;
    arg1->f34C = 0;
    arg1->f350 = 0;
    arg1->f354 = 0;
    arg1->f358 = 0;
    arg1->f35C = 0;
    arg1->f360 = 0;
    arg1->f364 = 0;
    arg1->f368 = 0;
    return 0;
}

s32 fn_8026FCFC(u8 *arg0, s32 *arg1, s32 *arg2, s32 arg3, s32 arg4);
s32 fn_8026FCFC(u8 *arg0, s32 *arg1, s32 *arg2, s32 arg3, s32 arg4) {
    s32 SJRBF_Create(s32, s32, s32);
    M2C_UNK SFLIB_SetErr();
    M2C_UNK SFLIB_LockCs(M2C_UNK *);
    M2C_UNK SFLIB_UnlockCs(M2C_UNK *);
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
            err = SFLIB_SetErr(0, 0xFF00040C);
        } else {
            info.f10 = arg4;
            info.f14 = 0;
            info.f4 = SJRBF_Create(info.f8, len, arg4);
            if (info.f4 == 0) {
                err = SFLIB_SetErr(0, 0xFF00040A);
            } else {
                err = 0;
            }
        }
        if (err != 0) {
            return err;
        }
        SFLIB_LockCs((M2C_UNK *)lock);
        ((s32 *)arg0)[1] = 1;
        *(CriStreamInfo *)(arg0 + 16) = info;
        ((s32 *)arg0)[10] = 0;
        ((s32 *)arg0)[11] = 0;
        ((s32 *)arg0)[12] = 0;
        ((s32 *)arg0)[13] = 0;
        SFLIB_UnlockCs((M2C_UNK *)lock);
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

typedef struct T8026FE60_vt {
    u8 p0[0xC];
    void (*fC)(void *);
    u8 p10[0x14];
    s32 (*f24)(void *, s32);
} T8026FE60_vt;
void fn_8026FE60(void *arg0) {
    Unk8026FE60Rec *rec;
    Unk8026FE60Slot *slot;
    void *obj;

    rec = (Unk8026FE60Rec *)((u8 *)arg0 + 0x13B8);
    slot = &rec->slot;
    if (rec->unk0 == 5) {
        obj = slot->unk4;
        if (obj != 0) {
            ((T8026FE60_vt *)(*(void **)obj))->fC(obj);
            slot->unk4 = 0;
        }
    }
    rec = (Unk8026FE60Rec *)((u8 *)arg0 + 0x142C);
    slot = &rec->slot;
    if (rec->unk0 == 5) {
        obj = slot->unk4;
        if (obj != 0) {
            ((T8026FE60_vt *)(*(void **)obj))->fC(obj);
            slot->unk4 = 0;
        }
    }
    rec = (Unk8026FE60Rec *)((u8 *)arg0 + 0x14A0);
    slot = &rec->slot;
    if (rec->unk0 == 5) {
        obj = slot->unk4;
        if (obj != 0) {
            ((T8026FE60_vt *)(*(void **)obj))->fC(obj);
            slot->unk4 = 0;
        }
    }
}
void fn_8026FF2C(void *arg0, void *arg1, s32 *arg2, s32 *arg3, s32 arg4);
typedef struct T8026FF2C_a_elem {
    s32 f0;
    u8 p4[0x84];
} T8026FF2C_a_elem;
void fn_8026FF2C(void *arg0, void *arg1, s32 *arg2, s32 *arg3, s32 arg4) {
    void *temp_r10;
    s32 flag;
    s32 i;

    flag = arg3[arg4] != 0;
    temp_r10 = (u8 *)arg1 + (arg4 * 0x74);
    ((T_fn_8026FF2C_temp_r10 *)temp_r10)->f0 = 1;
    ((T_fn_8026FF2C_temp_r10 *)temp_r10)->f4 = flag;
    ((T_fn_8026FF2C_temp_r10 *)temp_r10)->f8 = 0;
    ((T_fn_8026FF2C_temp_r10 *)temp_r10)->fC = 0;
    ((T_fn_8026FF2C_temp_r10 *)temp_r10)->f4C = 9;
    ((T_fn_8026FF2C_temp_r10 *)temp_r10)->f50 = 9;
    ((T_fn_8026FF2C_temp_r10 *)temp_r10)->f10 = arg2[arg4];
    ((T_fn_8026FF2C_temp_r10 *)temp_r10)->f14 = arg3[arg4];
    ((T_fn_8026FF2C_temp_r10 *)temp_r10)->f18 = 0;
    ((T_fn_8026FF2C_temp_r10 *)temp_r10)->f1C = 0;
    ((T_fn_8026FF2C_temp_r10 *)temp_r10)->f20 = (void *)((u8 *)arg0 + 0x1758);
    for (i = 0; i < 16; i++) {
        ((T8026FF2C_a_elem *)((T_fn_8026FF2C_temp_r10 *)temp_r10)->f20)[i].f0 = 0;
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
    ((T_fn_8027000C_temp_r8 *)temp_r8)->f0 = 2;
    ((T_fn_8027000C_temp_r8 *)temp_r8)->f4 = flag;
    ((T_fn_8027000C_temp_r8 *)temp_r8)->f8 = 0;
    ((T_fn_8027000C_temp_r8 *)temp_r8)->fC = 0;
    ((T_fn_8027000C_temp_r8 *)temp_r8)->f4C = 9;
    ((T_fn_8027000C_temp_r8 *)temp_r8)->f50 = 9;
    ((T_fn_8027000C_temp_r8 *)temp_r8)->f10 = arg1[arg3];
    ((T_fn_8027000C_temp_r8 *)temp_r8)->f14 = arg2[arg3];
    ((T_fn_8027000C_temp_r8 *)temp_r8)->f18 = 0;
    ((T_fn_8027000C_temp_r8 *)temp_r8)->f1C = 0;
    ((T_fn_8027000C_temp_r8 *)temp_r8)->f20 = 0;
    ((T_fn_8027000C_temp_r8 *)temp_r8)->f24 = 0;
    ((T_fn_8027000C_temp_r8 *)temp_r8)->f28 = 0;
    ((T_fn_8027000C_temp_r8 *)temp_r8)->f2C = 0;
    ((T_fn_8027000C_temp_r8 *)temp_r8)->f30 = 0;
    ((T_fn_8027000C_temp_r8 *)temp_r8)->f34 = 0;
    ((T_fn_8027000C_temp_r8 *)temp_r8)->f38 = 0;
    ((T_fn_8027000C_temp_r8 *)temp_r8)->f3C = 0;
}

typedef struct T80270088_e {
    s32 f0;
    s32 f4;
} T80270088_e;
s32 fn_80270088(s32 arg0, s32 arg1raw) {
    s32 SFLIB_SetErr(s32, s32);
    M2C_UNK SFLIB_LockCs(M2C_UNK *);
    M2C_UNK SFLIB_UnlockCs(M2C_UNK *);
    void fn_8027D944(void *);
    s32 *arg1 = (s32 *)arg1raw;
    s32 sp8;
    CfgEntryWrap_80270088 rec;
    s32 self = arg0;
    CfgSlot_80270088 *dst;

    if (CheckCfg_80270088(arg1) != 0) {
        return SFLIB_SetErr(self, 0xFF000408);
    }
    rec.p = (u8 *)self + SelectSlot_80270088(self) * 0x74 + 0x13B8;
    dst = (CfgSlot_80270088 *)(rec.p + 0x10);
    if (((T80270088_e *)rec.p)->f0 != 4) {
        return SFLIB_SetErr(self, 0xFF000409);
    }
    self = (u32)arg1[1] != 0;
    SFLIB_LockCs((M2C_UNK *)&sp8);
    ((T80270088_e *)rec.p)->f4 = self;
    dst->cfg = *(Cfg24_80270088 *)arg1;
    dst->w[0] = 0;
    dst->w[1] = 0;
    dst->w[2] = 0;
    dst->w[3] = 0;
    SFLIB_UnlockCs((M2C_UNK *)&sp8);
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
    if (((T_fn_8027023C_p *)p)->f0 == 0 || ((T_fn_8027023C_p *)p)->f10 == 0) {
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

#pragma opt_propagation off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
s32 fn_802704B0(Obj803D1B98 *arg0,s32 arg1,s32 arg2,s32 arg3);
s32 fn_802704B0(Obj803D1B98 *arg0,s32 arg1,s32 arg2,s32 arg3){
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
 if(((T_fn_802704B0_ch *)ch)->f0==0 || obj==0)return 0;
 opposite=arg3==0;
 ((void (*)(void*,s32,s32,s32*))(*obj)[6])(obj,arg3,arg2,range);
 ((void (*)(void*,s32,s32*))(*obj)[8])(obj,opposite,range);
 if(range[1]<arg2){
 opposite=arg3==0;left=arg2-range[1];
 ((void (*)(void*,s32,s32,s32*))(*obj)[6])(obj,arg3,left,extra);
 ((void (*)(void*,s32,s32*))(*obj)[8])(obj,opposite,extra);
 if(extra[1]<left)result=SFLIB_SetErr((s32)arg0,0xFF00040B);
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
 arg0->f50=1;
 return result;
}

void fn_80270728(void *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    M2C_UNK SFLIB_LockCs(M2C_UNK *);
    M2C_UNK SFLIB_UnlockCs(M2C_UNK *);
    void *entry = (u8 *)arg0 + arg1 * 0x74;
    M2C_UNK sp8[2];

    SFLIB_LockCs(sp8);
    *arg2 = ((T_fn_80270728_entry *)entry)->f13E0;
    *arg3 = ((T_fn_80270728_entry *)entry)->f13E4;
    SFLIB_UnlockCs(sp8);
}

void fn_8027078C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK SFLIB_LockCs(M2C_UNK *);
    M2C_UNK SFLIB_UnlockCs(M2C_UNK *);
    void *entry = (u8 *)arg0 + arg1 * 0x74;
    M2C_UNK sp8[2];

    SFLIB_LockCs(sp8);
    ((T_fn_8027078C_entry *)entry)->f13E0 = arg2;
    ((T_fn_8027078C_entry *)entry)->f13E4 = arg3;
    SFLIB_UnlockCs(sp8);
}

typedef struct T802707E8_a_elem {
    u8 p0[0x44];
    s32 f44;
    s32 f48;
    u8 p4C[0xC];
    s32 f58;
    u8 p5C[0x14];
    s32 f70;
} T802707E8_a_elem;
typedef struct T802707E8_a {
    u8 p0[0x137C];
    T802707E8_a_elem f137C[1];
} T802707E8_a;
s32 fn_802707E8(s32 arg0, s32 arg1) {
    return ((T802707E8_a *)arg0)->f137C[arg1].f58;
}

s32 fn_802707F8(s32 arg0, s32 arg1) {
    return ((T802707E8_a *)arg0)->f137C[arg1].f70;
}

s32 fn_80270808(void *arg0, s32 arg1) {
    M2C_UNK SFLIB_LockCs(M2C_UNK *);
    M2C_UNK SFLIB_UnlockCs(M2C_UNK *);
    void *entry = (u8 *)arg0 + arg1 * 0x74;
    M2C_UNK sp8[2];
    void *obj;
    s32 result;
    s32 base;

    SFLIB_LockCs(sp8);
    result = ((T_fn_80270808_entry *)entry)->f13E8;
    base = ((T_fn_80270808_entry *)entry)->f13EC;
    if (result == 0 && base != 0) {
        obj = ((T_fn_80270808_entry *)entry)->f13CC;
        result = base + ((T8026FE60_vt *)(*(void **)obj))->f24(obj, 1);
    }
    if (result < 0) {
        result = 0x7FFFFFFF;
    }
    SFLIB_UnlockCs(sp8);
    return result;
}

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);
s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2) {
    M2C_UNK SFLIB_SetErr();
    u8 *entry = (u8 *) arg0 + arg1 * 0x74;

    *arg2 = 0;
    if (((T_fn_8027089C_entry *)entry)->f13BC == 0) {
        return SFLIB_SetErr(arg0, 0xFF000401);
    }
    *arg2 = ((T_fn_8027089C_entry *)entry)->f13CC;
    return 0;
}

void fn_802708D4(void *arg0, s32 arg1, s32 arg2) {
    u8 *entry = (u8 *) arg0 + arg1 * 0x74;
    s32 value = ((T_fn_802708D4_entry *)entry)->f13EC;

    if (value >= 0) {
        ((T_fn_802708D4_entry *)entry)->f13EC = value + arg2;
    }
}

s32 fn_802708F4(void *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 fn_80280C78(void *, M2C_UNK, M2C_UNK, s32 *, M2C_UNK);
    u8 *entry = (u8 *) arg0 + arg1 * 0x74;

    if (((T_fn_802708F4_entry *)entry)->f13BC == 0) {
        return fn_80280C78(arg0, ((T_fn_802708F4_entry *)entry)->f1404, 0xB, arg2, arg3);
    }
    return 0;
}

s32 fn_80270924(Obj803D1FC0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_80280C78(void *, M2C_UNK, M2C_UNK, s32 *, M2C_UNK);
    u8 *entry;
    s32 result;

    result = 0;
    entry = (u8 *) arg0 + arg1 * 0x74;
    if (((T_fn_80270924_entry *)entry)->f13BC == 0) {
        result = fn_80280C78(arg0, ((T_fn_80270924_entry *)entry)->f1404, 0xC, (s32 *) arg2, arg3);
    }
    arg0->f50 = 1;
    return result;
}

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);
void fn_80270988(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != 8) {
        ((T802707E8_a *)arg0)->f137C[arg1].f44 = arg2;
    }
}

s32 fn_802709A0(s32 arg0, s32 arg1);
s32 fn_802709A0(s32 arg0, s32 arg1) {
    if (arg1 == 8) {
        return 0;
    }
    return ((T802707E8_a *)arg0)->f137C[arg1].f44;
}

void fn_802709C0(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != 8) {
        ((T802707E8_a *)arg0)->f137C[arg1].f48 = arg2;
    }
}

s32 fn_802709D8(s32 arg0, s32 arg1);
s32 fn_802709D8(s32 arg0, s32 arg1) {
    if (arg1 == 8) {
        return 1;
    }
    return ((T802707E8_a *)arg0)->f137C[arg1].f48;
}

s32 fn_802709F8(s32 arg0, s32 arg1) {
    M2C_UNK fn_80270358();
    M2C_UNK sp8[10];

    fn_80270358(arg0, arg1, sp8, 1);
    return sp8[1] + sp8[3];
}

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);
void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2) {
    s32 SJMEM_GetBufSize(void *);
    s32 SJRBF_GetFlowCnt(void *, s32, s32);
    S80243920_f0 *v;
    s32 same;

    v = ((S80243920 *)arg0)->f0;
    same = (lbl_804761A8[0] - ((s32 (*)(void *, s32 *, s32 *)) v->f10)(arg0, arg1, arg2)) == 0;
    if (same) {
        *arg1 = SJRBF_GetFlowCnt(arg0, 1, 1);
        *arg2 = SJRBF_GetFlowCnt(arg0, 0, 1);
    } else {
        v = ((S80243920 *)arg0)->f0;
        same = (lbl_804761AC[0] - ((s32 (*)(void *, void *)) v->f10)(arg0, v)) == 0;
        if (same) {
            *arg1 = SJMEM_GetBufSize(arg0);
            v = ((S80243920 *)arg0)->f0;
            *arg2 = *arg1 - ((s32 (*)(void *, s32, void *)) v->f24)(arg0, 1, v);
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

M2C_UNK SFLIB_LockCs(M2C_UNK *arg0);

M2C_UNK SFLIB_UnlockCs(M2C_UNK *arg0);

void fn_8027D928(void *arg0);

void fn_8027D944(void *arg0);

s32 fn_80280C78(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4);

s32 fn_80280CF4(s32 arg0, s32 arg1);

/* .bss of this file (0x804761A8-0x804761B0), in ROM order; after the code so that the functions see only their extern declarations */

__declspec(section ".data") s32 lbl_804761A8[1] = {0};
__declspec(section ".data") s32 lbl_804761AC[1] = {0};
