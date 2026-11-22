/* Functions from 0x8023FDC0 to 0x80240154, a part of text_8023FBB4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8023FDC0: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_8023FDC0_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    void *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4;
typedef struct S_criProcess8026E334_8023FDC0 { S_criProcess8026E334_8023FDC0_MEMBERS } S_criProcess8026E334_8023FDC0;
/* S80240038: first parameter of fn_80240038 */
#define S80240038_MEMBERS \
    u8 p0[0x1]; \
    u8 f1; \
    u8 p2[0x2]; \
    u8 f4; \
    u8 p5[0x1B]; \
    s32 f20; \
    s32 f24; \
    void *f28; \
    s32 f2C;
typedef struct S80240038 { S80240038_MEMBERS } S80240038;

typedef s32 Ret80240B80;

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

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

typedef struct ReportHookBte {
    /* 0x00 */ void (*fn)(s32, void *);
    /* 0x04 */ s32 arg;
} ReportHookBte;
typedef struct HookState {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 depth;
    /* 0x08 */ s32 state;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ HookCallback callbacks[2];
    /* 0x020 */ u8 message[0x100];
    /* 0x120 */ ReportHookBte report;
    /* 0x128 */ struct HookSlot {
        s32 (*fn)(s32);
        s32 arg;
        s32 unk8;
    } slots[8][6];
    /* 0x368 */ HookCallback pad368[8];
    /* 0x3A8 */ s32 running[8];
    /* 0x3C8 */ s32 counts[8];
    /* 0x3E8 */ HookCallback extra[2];
    /* 0x3F8 */ s32 unk3F8;
} HookState;

static struct HookSlot s_slots[8][6];

static s32 s_running[8];
static s32 s_counts[8];

void fn_8022ECA4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4);

M2C_UNK fn_8022EDE4(s32 arg0);

s32 fn_8022F074(void *arg0);

s32 fn_8022F0B0(void *arg0, s32 arg1);

s32 fn_8022F108(void *arg0);

s32 fn_8022F154(void *arg0);

M2C_UNK fn_8022F270(void *arg0);

M2C_UNK fn_8022F418(s32 arg0, s32 arg1);

s32 fn_8022FCC0(void *arg0, s32 arg1, s32 arg2);

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

void fn_8023FBE8(const char *fmt, ...);

#pragma cplusplus on
struct W8023FDC0 { s32 v; };
static inline W8023FDC0 One8023FDC0() { W8023FDC0 w; w.v = 1; return w; }
extern "C" void fn_8023FDC0(void *arg) {
    extern u8 lbl_803CD5B0[88];
    u32 strlen(s8 *);
    u8 *arg0 = (u8 *)arg;
    u8 *e;
    s8 *name;
    u32 len;
    u32 sum;
    u32 i;

    e = arg0 + (((S80240038 *)arg0)->f20 << 5);
    if (((S80240038 *)arg0)->f24 > 0) {
        fn_8022F270(((S80240038 *)arg0)->f28);
        fn_8022EDE4((s32)((S80240038 *)arg0)->f28);
        name = M2C_FIELD(e, s8 **, 0x3C);
        len = strlen(name);
        sum = 0;
        for (i = 0; i < len; i++) {
            sum += (u8)name[i];
        }
        if (sum != M2C_FIELD(e, u32 *, 0x40)) {
            fn_8023FBE8((const char *)lbl_803CD5B0, name);
            return;
        }
        fn_8022ECA4(((S80240038 *)arg0)->f28, (s32)name, M2C_FIELD(e, s32 *, 0x44), M2C_FIELD(e, s32 *, 0x48), (s64)M2C_FIELD(e, s32 *, 0x4C) << 11);
        fn_8022F418((s32)((S80240038 *)arg0)->f28, M2C_FIELD(e, s32 *, 0x4C));
        ((S80240038 *)arg0)->f2C = M2C_FIELD(e, s32 *, 0x4C);
        M2C_FIELD(e, s32 *, 0x54) = 0;
        M2C_FIELD(arg0, u8 *, 2) = 0;
        fn_8022FCC0(((S80240038 *)arg0)->f28, M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x18));
        fn_8022F0B0(((S80240038 *)arg0)->f28, 0);
        fn_8022F154(((S80240038 *)arg0)->f28);
        if (One8023FDC0().v) { M2C_FIELD(arg0, s8 *, 2) = 1; } /* guarded store (1-word struct constant, folded by the backend only): the plain store compiles differently; no natural form found */
        M2C_FIELD(e, u32 *, 0x50) = 1;
    }
}
#pragma cplusplus reset
s32 fn_802404C0(s32,s32,s32,s32,s32);
Ret80240B80 fn_80240B80();
typedef struct CriEnt8023FF6C { u8 pad[0x3c]; s32 a; s32 x40; s32 b; s32 c; s32 d; } CriEnt8023FF6C;
typedef struct CriHn8023FF6C { u8 x0; u8 busy; u8 x2; s8 mode; u8 pad[0x1c]; s32 idx; s32 cnt; s32 hn; } CriHn8023FF6C;

void fn_8023FF6C(void *arg) {
    s32 a, b, c, d;
    CriHn8023FF6C *h;
    CriEnt8023FF6C *e;
    a = 0; b = 0; c = 0; d = 0;
    h = arg;
    if (h->hn) {
        if (h->mode == 1) {
            e = (CriEnt8023FF6C *)((u8 *)h + (h->idx << 5));
            a = e->a; b = e->b; c = e->c; d = e->d;
        }
        h->cnt--;
        h->idx = (h->idx + 1) % 16;
        if (h->cnt <= 0) {
            fn_80240B80();
            h->busy = 1;
        }
        if (h->mode == 1) {
            fn_802404C0((s32)h, a, b, c, d);
        }
    }
}

void fn_80240038(u8 *arg0) {
void fn_8023FDC0(void *);
extern u8 lbl_803CD5B0[88];
u8 *ent;
if ((s32)((S80240038 *)arg0)->f4 != 1 && (s32)((S80240038 *)arg0)->f1 == 2 && ((S80240038 *)arg0)->f24 > 0) {
ent = arg0 + (((S80240038 *)arg0)->f20 << 5);
if (M2C_FIELD(ent,s32*,0x50) == 1) {
if (((S80240038 *)arg0)->f28 == 0) {
fn_8023FBE8((const char *)(lbl_803CD5B0 + 0x40));
} else {
switch (fn_8022F074(((S80240038 *)arg0)->f28)) {
case 4:
((S80240038 *)arg0)->f1 = 3;
break;
case 2:
M2C_FIELD(ent,s32*,0x54) = fn_8022F108(((S80240038 *)arg0)->f28);
break;
case 3:
M2C_FIELD(ent,s32*,0x54) = ((S80240038 *)arg0)->f2C;
M2C_FIELD(ent,s32*,0x50) = 2;
break;
}
}
}
if (M2C_FIELD(arg0 + (((S80240038 *)arg0)->f20 << 5),s32*,0x50) == 2) fn_8023FF6C(arg0);
if (M2C_FIELD(arg0 + (((S80240038 *)arg0)->f20 << 5),s32*,0x50) == 0) fn_8023FDC0(arg0);
}
}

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
    vt = ((S_criProcess8026E334_8023FDC0 *)arg0)->f20AC;
    ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_8023FDC0 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    ofs = b;
    M2C_FIELD(vt, void (**)(void *, s32, s32, s32 *), 0x3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_8023FDC0 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_8023FDC0 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_8023FDC0 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_8023FDC0 *)arg0)->f9C8 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9C8), M2C_FIELD(arg0, u32 *, 0x9CC), lo);
        ((S_criProcess8026E334_8023FDC0 *)arg0)->f9D0 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9D0), M2C_FIELD(arg0, u32 *, 0x9D4), hi);
        fn_80270A2C(M2C_FIELD(vt2, void **, 4), &lo, &hi);
        ((S_criProcess8026E334_8023FDC0 *)arg0)->f9E0 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E0), M2C_FIELD(arg0, u32 *, 0x9E4), lo);
        ((S_criProcess8026E334_8023FDC0 *)arg0)->f9E8 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E8), M2C_FIELD(arg0, u32 *, 0x9EC), hi);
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
    if (fn_802709D8((s32)arg0, ((S8026EC24 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, ofs);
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
    vt = ((S8026EC24 *)arg0)->f20AC;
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

static u8 lbl_804552C4s[12];

/* .rodata of this file (0x803CD5B0-0x803CD608), in ROM order; after the code so that the functions see only their extern declarations */

__declspec(section ".rodata") u8 lbl_803CD5B0[0x58] = "E0013: '%s' is different from entry file name.(LSC_ExecServer)\n\0E0007: lsc->fp=NULL\n\0\0\0";
