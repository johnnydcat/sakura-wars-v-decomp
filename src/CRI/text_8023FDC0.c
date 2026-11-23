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
    struct Obj803D1C28_f20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4;
typedef struct S_criProcess8026E334_8023FDC0 { S_criProcess8026E334_8023FDC0_MEMBERS } S_criProcess8026E334_8023FDC0;
/* S80240038: first parameter of lsc_ExecHndl */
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
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct T_fn_8023FDC0_e T_fn_8023FDC0_e;
typedef struct T_fn_80240038_ent T_fn_80240038_ent;
typedef struct T_fn_80240038_arg0 T_fn_80240038_arg0;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define T_fn_8023FDC0_e_MEMBERS \
    u8 p0[0x3C]; \
    s8 *f3C; \
    u32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    u32 f50; \
    s32 f54;
struct T_fn_8023FDC0_e { T_fn_8023FDC0_e_MEMBERS };
#define T_fn_80240038_ent_MEMBERS \
    u8 p0[0x50]; \
    s32 f50; \
    s32 f54;
struct T_fn_80240038_ent { T_fn_80240038_ent_MEMBERS };
#define T_fn_80240038_arg0_MEMBERS \
    u8 p0[0x2]; \
    u8 f2; \
    u8 p3[0x11]; \
    s32 f14; \
    s32 f18;
struct T_fn_80240038_arg0 { T_fn_80240038_arg0_MEMBERS };

typedef s32 Ret80240B80;

s32 fn_8027E748(s32, s32);

typedef struct TReleaseSlot_8026FE60_vt {
    u8 p0[0xC];
    void (*fC)(void *);
} TReleaseSlot_8026FE60_vt;
static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((TReleaseSlot_8026FE60_vt *)(*(void **)obj))->fC(obj);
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

void ADXSTM_BindFileNw(void *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4);

M2C_UNK ADXSTM_ReleaseFileNw(s32 arg0);

s32 ADXSTM_GetStat(void *arg0);

s32 ADXSTM_Seek(void *arg0, s32 arg1);

s32 ADXSTM_Tell(void *arg0);

s32 ADXSTM_Start(void *arg0);

M2C_UNK ADXSTM_StopNw(void *arg0);

M2C_UNK ADXSTM_SetEos(s32 arg0, s32 arg1);

s32 ADXSTM_SetBufSize(void *arg0, s32 arg1, s32 arg2);

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

void LSC_CallErrFunc(const char *fmt, ...);

typedef struct W8023FDC0 { s32 v; } W8023FDC0;
static inline W8023FDC0 One8023FDC0(void) { W8023FDC0 w; w.v = 1; return w; }
void fn_8023FDC0(void *arg) {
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
        ADXSTM_StopNw(((S80240038 *)arg0)->f28);
        ADXSTM_ReleaseFileNw((s32)((S80240038 *)arg0)->f28);
        name = ((T_fn_8023FDC0_e *)e)->f3C;
        len = strlen(name);
        sum = 0;
        for (i = 0; i < len; i++) {
            sum += (u8)name[i];
        }
        if (sum != ((T_fn_8023FDC0_e *)e)->f40) {
            LSC_CallErrFunc((const char *)lbl_803CD5B0, name);
            return;
        }
        ADXSTM_BindFileNw(((S80240038 *)arg0)->f28, (s32)name, ((T_fn_8023FDC0_e *)e)->f44, ((T_fn_8023FDC0_e *)e)->f48, (s64)((T_fn_8023FDC0_e *)e)->f4C << 11);
        ADXSTM_SetEos((s32)((S80240038 *)arg0)->f28, ((T_fn_8023FDC0_e *)e)->f4C);
        ((S80240038 *)arg0)->f2C = ((T_fn_8023FDC0_e *)e)->f4C;
        ((T_fn_8023FDC0_e *)e)->f54 = 0;
        ((T_fn_80240038_arg0 *)arg0)->f2 = 0;
        ADXSTM_SetBufSize(((S80240038 *)arg0)->f28, ((T_fn_80240038_arg0 *)arg0)->f14, ((T_fn_80240038_arg0 *)arg0)->f18);
        ADXSTM_Seek(((S80240038 *)arg0)->f28, 0);
        ADXSTM_Start(((S80240038 *)arg0)->f28);
        if (One8023FDC0().v) { ((T_fn_80240038_arg0 *)arg0)->f2 = 1; } /* guarded store (1-word struct constant, folded by the backend only): the plain store compiles differently; no natural form found */
        ((T_fn_8023FDC0_e *)e)->f50 = 1;
    }
}
s32 fn_802404C0(s32,s32,s32,s32,s32);
Ret80240B80 LSC_CallStatFunc();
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
            LSC_CallStatFunc();
            h->busy = 1;
        }
        if (h->mode == 1) {
            fn_802404C0((s32)h, a, b, c, d);
        }
    }
}

typedef struct T80240038_a_elem {
    u8 p0[0x10];
    s32 f10;
    u8 p14[0xC];
} T80240038_a_elem;
typedef struct T80240038_a {
    u8 p0[0x40];
    T80240038_a_elem f40[1];
} T80240038_a;
void lsc_ExecHndl(u8 *arg0) {
void fn_8023FDC0(void *);
extern u8 lbl_803CD5B0[88];
u8 *ent;
if ((s32)((S80240038 *)arg0)->f4 != 1 && (s32)((S80240038 *)arg0)->f1 == 2 && ((S80240038 *)arg0)->f24 > 0) {
ent = arg0 + (((S80240038 *)arg0)->f20 << 5);
if (((T_fn_80240038_ent *)ent)->f50 == 1) {
if (((S80240038 *)arg0)->f28 == 0) {
LSC_CallErrFunc((const char *)(lbl_803CD5B0 + 0x40));
} else {
switch (ADXSTM_GetStat(((S80240038 *)arg0)->f28)) {
case 4:
((S80240038 *)arg0)->f1 = 3;
break;
case 2:
((T_fn_80240038_ent *)ent)->f54 = ADXSTM_Tell(((S80240038 *)arg0)->f28);
break;
case 3:
((T_fn_80240038_ent *)ent)->f54 = ((S80240038 *)arg0)->f2C;
((T_fn_80240038_ent *)ent)->f50 = 2;
break;
}
}
}
if (((T80240038_a *)arg0)->f40[((S80240038 *)arg0)->f20].f10 == 2) fn_8023FF6C(arg0);
if (((T80240038_a *)arg0)->f40[((S80240038 *)arg0)->f20].f10 == 0) fn_8023FDC0(arg0);
}
}

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

typedef struct TcriProcess8026E334_vt {
    u8 p0[0x3C];
    void (*f3C)(void *, s32, s32, s32 *);
} TcriProcess8026E334_vt;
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
    vt = ((S_criProcess8026E334_8023FDC0 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_8023FDC0 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((TcriProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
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
        ((S_criProcess8026E334_8023FDC0 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_8023FDC0 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_8023FDC0 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_8023FDC0 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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
    vt = ((S8026EC24 *)arg0)->f20AC;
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

static u8 lbl_804552C4s[12];

/* .rodata of this file (0x803CD5B0-0x803CD608), in ROM order; after the code so that the functions see only their extern declarations */

__declspec(section ".rodata") u8 lbl_803CD5B0[0x58] = "E0013: '%s' is different from entry file name.(LSC_ExecServer)\n\0E0007: lsc->fp=NULL\n\0\0\0";
