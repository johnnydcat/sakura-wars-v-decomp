/* Functions from 0x8027B0F4 to 0x8027DE08, a part of text_80276504.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8026E948.h"
#include "cls/S8027AD7C.h"
#include "cls/S8027AF68.h"
#include "cls/Obj803D1C28.h"
#include "cls/S8027E92C.h"
#include "cls/S80243920.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_8027D794_0 { u8 p0[0x24]; void (*f24)(void *,u8 *); } Vfn_8027D794_0;
typedef struct Vfn_8027D5B0_0 { u8 p0[0x24]; void (*f24)(void *, u8 *); } Vfn_8027D5B0_0;
typedef struct Vfn_8027D4B8_0 { u8 p0[0x24]; void (*f24)(void *,void *); } Vfn_8027D4B8_0;
typedef struct Vfn_8027CDF8_1 { u8 p0[0x24]; void (*f24)(void *, void *); } Vfn_8027CDF8_1;
typedef struct Vfn_8027C940_1 { u8 p0[0x54]; s32 f54; s32 f58; u8 p5C[0x1F90]; s32 f1FEC; } Vfn_8027C940_1;
typedef struct Vfn_8027BD80_0 { u8 p0[0x24]; s32 (*f24)(void *, s32); } Vfn_8027BD80_0;
typedef struct Vfn_8027BAC8_0 { u8 p0[0x24]; s32 (*f24)(void*,s32); } Vfn_8027BAC8_0;
typedef struct VReleaseSlot_8026FE60_0 { u8 p0[0xC]; void (*fC)(void *); } VReleaseSlot_8026FE60_0;
/* T_S_criProcess8026E334_8027B0F4_20AC: what S_criProcess8026E334_8027B0F4.f20AC points to (struct conversion, step 5) */
#define T_S_criProcess8026E334_8027B0F4_20AC_MEMBERS \
    void *f0; \
    struct S80243920 *f4; \
    u8 p8[0x34]; \
    void *f3C; \
    u8 p40[0x4]; \
    s32 f44;
typedef struct T_S_criProcess8026E334_8027B0F4_20AC { T_S_criProcess8026E334_8027B0F4_20AC_MEMBERS } T_S_criProcess8026E334_8027B0F4_20AC;
/* S_criProcess8026E334_8027B0F4: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_8027B0F4_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    struct T_S_criProcess8026E334_8027B0F4_20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4; \
    s32 f20B8;
typedef struct S_criProcess8026E334_8027B0F4 { S_criProcess8026E334_8027B0F4_MEMBERS } S_criProcess8026E334_8027B0F4;
/* S8027C31C: first parameter of fn_8027C31C, fn_8027C594, fn_8027DC7C */
#define S8027C31C_MEMBERS \
    u8 *f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    u8 p28[0x4]; \
    s32 f2C; \
    s32 f30; \
    u8 p34[0x4]; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    u32 f48;
typedef struct S8027C31C { S8027C31C_MEMBERS } S8027C31C;
/* S8027C818: first parameter of fn_8027C818, fn_8027D928, fn_8027D5B0, fn_8027DD5C, fn_8027B134, SFD_RelFrm, fn_8027D944, CriResetStateB220, CriStopState_8027C940, fn_8027CC84_stop, fn_8027D3B8, fn_8027D4B8, fn_8027C098 */
#define S8027C818_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    u8 p14[0x4]; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    u8 p34[0x4]; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C; \
    s32 f80; \
    s32 f84; \
    s32 f88; \
    s32 f8C; \
    s32 f90; \
    s32 f94; \
    u8 p98[0x8E0]; \
    s32 f978; \
    s32 f97C; \
    u8 p980[0x166C]; \
    s32 f1FEC; \
    u8 p1FF0[0x770]; \
    u64 f2760;
typedef struct S8027C818 { S8027C818_MEMBERS } S8027C818;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_80414CE0 T_lbl_80414CE0;
typedef struct T_lbl_80415318 T_lbl_80415318;
typedef struct T_lbl_80477270 T_lbl_80477270;
typedef struct T_lbl_80414640 T_lbl_80414640;
typedef struct T_lbl_80414714 T_lbl_80414714;
typedef struct T_lbl_804147E8 T_lbl_804147E8;
typedef struct T_lbl_804148BC T_lbl_804148BC;
typedef struct T_lbl_80414A64 T_lbl_80414A64;
typedef struct T_lbl_80414990 T_lbl_80414990;
typedef struct T_lbl_80414B38 T_lbl_80414B38;
typedef struct T_lbl_80414C0C T_lbl_80414C0C;
typedef struct T_fn_8027BAC8_obj T_fn_8027BAC8_obj;
typedef struct T_fn_8027BD80_obj T_fn_8027BD80_obj;
typedef struct T_fn_8027CDF8_cfg T_fn_8027CDF8_cfg;
typedef struct T_fn_8027D5B0_arg1 T_fn_8027D5B0_arg1;
typedef struct T_fn_8027DA1C_p T_fn_8027DA1C_p;
typedef struct T_fn_8027DB18_p T_fn_8027DB18_p;
typedef struct T_fn_8027DC7C_entry T_fn_8027DC7C_entry;
typedef struct T_fn_8027DD24_p T_fn_8027DD24_p;
#define T_lbl_80414CE0_MEMBERS \
    u8 p0[0xC]; \
    s32 fC;
struct T_lbl_80414CE0 { T_lbl_80414CE0_MEMBERS };
#define T_lbl_80415318_MEMBERS \
    u8 p0[0xC]; \
    void *fC; \
    u8 p10[0x8]; \
    void *f18; \
    u8 p1C[0x8]; \
    void *f24; \
    u8 p28[0x8]; \
    void *f30; \
    u8 p34[0x8]; \
    void *f3C;
struct T_lbl_80415318 { T_lbl_80415318_MEMBERS };
#define T_lbl_80477270_MEMBERS \
    u8 p0[0x1A4]; \
    s32 f1A4; \
    u8 p1A8[0x48]; \
    s32 f1F0; \
    u8 p1F4[0x8]; \
    s32 f1FC; \
    s32 f200; \
    s32 f204; \
    s32 f208; \
    s32 f20C; \
    s32 f210; \
    s32 f214; \
    s32 f218;
struct T_lbl_80477270 { T_lbl_80477270_MEMBERS };
#define T_lbl_80414640_MEMBERS \
    u8 p0[0xC]; \
    void *fC; \
    u8 p10[0x64]; \
    s32 f74;
struct T_lbl_80414640 { T_lbl_80414640_MEMBERS };
#define T_lbl_80414714_MEMBERS \
    u8 p0[0xC]; \
    void *fC;
struct T_lbl_80414714 { T_lbl_80414714_MEMBERS };
#define T_lbl_804147E8_MEMBERS \
    u8 p0[0xC]; \
    struct S8027AF68 *fC;
struct T_lbl_804147E8 { T_lbl_804147E8_MEMBERS };
#define T_lbl_804148BC_MEMBERS \
    u8 p0[0xC]; \
    void *fC;
struct T_lbl_804148BC { T_lbl_804148BC_MEMBERS };
#define T_lbl_80414A64_MEMBERS \
    u8 p0[0xC]; \
    void *fC;
struct T_lbl_80414A64 { T_lbl_80414A64_MEMBERS };
#define T_lbl_80414990_MEMBERS \
    u8 p0[0xC]; \
    s32 fC;
struct T_lbl_80414990 { T_lbl_80414990_MEMBERS };
#define T_lbl_80414B38_MEMBERS \
    u8 p0[0xC]; \
    void *fC; \
    u8 p10[0x64]; \
    s32 f74; \
    u8 p78[0x8]; \
    s32 f80; \
    u8 p84[0x8]; \
    s32 f8C;
struct T_lbl_80414B38 { T_lbl_80414B38_MEMBERS };
#define T_lbl_80414C0C_MEMBERS \
    u8 p0[0xC]; \
    void *fC; \
    u8 p10[0x8]; \
    s32 f18;
struct T_lbl_80414C0C { T_lbl_80414C0C_MEMBERS };
#define T_fn_8027BAC8_obj_MEMBERS \
    u8 p0[0x13CC]; \
    void *f13CC; \
    u8 p13D0[0x4]; \
    s32 f13D4;
struct T_fn_8027BAC8_obj { T_fn_8027BAC8_obj_MEMBERS };
#define T_fn_8027BD80_obj_MEMBERS \
    u8 p0[0x13CC]; \
    void *f13CC; \
    u8 p13D0[0x4]; \
    s32 f13D4;
struct T_fn_8027BD80_obj { T_fn_8027BD80_obj_MEMBERS };
#define T_fn_8027CDF8_cfg_MEMBERS \
    u8 p0[0xDC4]; \
    s32 fDC4; \
    s32 fDC8; \
    s32 fDCC; \
    s32 fDD0; \
    s32 fDD4;
struct T_fn_8027CDF8_cfg { T_fn_8027CDF8_cfg_MEMBERS };
#define T_fn_8027D5B0_arg1_MEMBERS \
    s32 f0;
struct T_fn_8027D5B0_arg1 { T_fn_8027D5B0_arg1_MEMBERS };
#define T_fn_8027DA1C_p_MEMBERS \
    u8 p0[0x13F0]; \
    void *f13F0; \
    s32 f13F4; \
    s32 f13F8; \
    s32 f13FC;
struct T_fn_8027DA1C_p { T_fn_8027DA1C_p_MEMBERS };
#define T_fn_8027DB18_p_MEMBERS \
    u8 p0[0x13D0]; \
    u32 f13D0; \
    u32 f13D4; \
    u8 p13D8[0x18]; \
    void *f13F0;
struct T_fn_8027DB18_p { T_fn_8027DB18_p_MEMBERS };
#define T_fn_8027DC7C_entry_MEMBERS \
    u8 p0[0x8]; \
    u32 f8; \
    u32 fC;
struct T_fn_8027DC7C_entry { T_fn_8027DC7C_entry_MEMBERS };
#define T_fn_8027DD24_p_MEMBERS \
    u8 p0[0x13F0]; \
    s32 f13F0; \
    s32 f13F4; \
    s32 f13F8;
struct T_fn_8027DD24_p { T_fn_8027DD24_p_MEMBERS };

static inline s32 CriResetStateB220(void *p) {
s32 fn_80280C78(void*,s32,s32,s32*,s32);
s32 result;
if(((S8027C818 *)p)->f54==4) {
result=fn_80280C78(p,7,7,0,0);
if(result!=0)return result;
}
((S8027C818 *)p)->f54=1;
((S8027C818 *)p)->f58=1;
return 0;
}

typedef struct CriConfig8027C594 { u32 words[20]; } CriConfig8027C594;
extern s32 lbl_80489FDC;
extern __declspec(section ".rodata") const f32 lbl_803D1E8C;

extern const char lbl_803D1E90[];

extern u8 lbl_80414640[];

static inline s32 CriStopState_8027C940(S8027C818 *arg0) {
    s32 fn_80280C78(void *, s32, s32, s32 *, s32);
    s32 v;
    if (arg0->f54 == 4) {
        v = fn_80280C78(arg0, 7, 7, 0, 0);
        if (v != 0) return v;
    }
    arg0->f54 = 1;
    arg0->f58 = 1;
    return 0;
}

extern s32 (*lbl_80489FE4)(void *, void *);

void fn_8026C190(void *, const void *, u32);

s32 SFLIB_SetErr();

s32 fn_8027E748(s32, s32);

typedef struct CriQueueEntry { s64 time; s32 value, flags; } CriQueueEntry;

extern u8 lbl_804147E8[];

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((VReleaseSlot_8026FE60_0 *)(*(void **)obj))->fC(obj);
*slot=0;
}
}
}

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

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

s32 fn_802865DC(s32, s32, s32);

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

s32 SFD_SetErrFn(void *,s32,s32);

void fn_80286564(void *, s32, u32);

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
    T_S_criProcess8026E334_8027B0F4_20AC *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_8027B0F4 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_8027B0F4 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((void (*)(void *, s32, s32, s32 *))vt->f3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_8027B0F4 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        T_S_criProcess8026E334_8027B0F4_20AC *vt2 = ((S_criProcess8026E334_8027B0F4 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_8027B0F4 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_8027B0F4 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_8027B0F4 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_8027B0F4 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_8027B0F4 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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
    T_S_criProcess8026E334_8027B0F4_20AC *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, ((S_criProcess8026E334_8027B0F4 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((S_criProcess8026E334_8027B0F4 *)arg0)->f20B8;
    cur = ((S_criProcess8026E334_8027B0F4 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*(void **)((S_criProcess8026E334_8027B0F4 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((S_criProcess8026E334_8027B0F4 *)arg0)->f20AC;
    h = vt->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (vt->f44 != r) {
        vt->f44 = r;
        ADXT_SetSvrFreq(h, r);
    }
    return result.value;
}


void fn_8026ED68(void *arg0);

s32 fn_8026FB30(s32 arg0, void *arg1, s32 *arg2);

void fn_8026FE60(void *arg0);

s32 fn_80270088(s32 arg0, s32 arg1raw);
s32 fn_8027023C(Unk74Owner *arg0);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802707F8(s32 arg0, s32 arg1);

s32 fn_80270808(void *arg0, s32 arg1);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

void fn_802709C0(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709D8(s32 arg0, s32 arg1);

s32 fn_802709F8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

void fn_80271DF0(void *arg0);

void fn_80271E0C(void *arg0);

void SFLIB_InitErrInf(void *arg0);

s32 SFLIB_CheckHn(void *arg0);

M2C_UNK SFLIB_LockCs(M2C_UNK *arg0);

M2C_UNK SFLIB_UnlockCs(M2C_UNK *arg0);

void fn_802734F8(void *arg0, s32 arg1, s32 arg2);

s32 fn_80274EA8(void *arg0, s32 *arg1, u32 arg2);

void fn_80274F40(void *arg0, s32 *arg1, s32 arg2);

void fn_80274FBC(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8027AD7C(void *arg0, s32 arg1);

s32 fn_8027AF68(void *arg0);

s32 fn_8027AFA0(s32 arg0, s32 arg1, s32 arg2);

void fn_8027B0F4(void) {
    extern s32 lbl_80489FD8[];
    lbl_80489FD8[0] = 0;
}

void fn_8027B104(void) {
    M2C_UNK SFLIB_LockCs(M2C_UNK *);
    M2C_UNK SFLIB_UnlockCs(M2C_UNK *);
    void fn_8027EDBC();
    M2C_UNK sp8;

    SFLIB_LockCs(&sp8);
    fn_8027EDBC();
    SFLIB_UnlockCs(&sp8);
}

s32 fn_8027B134(S8027C818 *arg0) {
    if ((u32) (arg0->f54 - 1) > 3U) {
        return 1;
    }
    if ((s32) arg0->f64 == 1) {
        return 1;
    }
    return arg0->f50 == 0;
}

s32 fn_8027B170(s32 arg0) {
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 SFLIB_CheckHn();
    void fn_8027B220();
    extern u8 lbl_80414CE0[];
    extern void *lbl_8047726C[];
    void *p;

    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF000138);
    }
    p = lbl_8047726C[0];
    if (p != NULL) {
        ((T_lbl_80414CE0 *)lbl_80414CE0)->fC = arg0;
        ((Vfn_8027D5B0_0 *)(*(void **)p))->f24(p, lbl_80414CE0 + 4);
    }
    fn_8027B220(arg0);
    p = lbl_8047726C[0];
    if (p != NULL) {
        ((Vfn_8027D5B0_0 *)(*(void **)p))->f24(p, lbl_80414CE0 + 0x6C);
    }
    return 0;
}

#pragma opt_lifetimes off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
void fn_8027B220();

/* unit-local structs (m2 fork A) */
#define N_fn_8027B220_arg0_MEMBERS \
    u8 p0[0x2760]; \
    u32 f2760; \
    u32 f2764;
typedef struct N_fn_8027B220_arg0 { N_fn_8027B220_arg0_MEMBERS } N_fn_8027B220_arg0;
void fn_8027B220(S8027AD7C *arg0) {
f32 __cvt_sll_flt(s64);
s32 fn_8027023C(Unk74Owner*);s32 fn_802709D8(s32,s32);
M2C_UNK SFLIB_LockCs(s32*);M2C_UNK SFLIB_UnlockCs(s32*);
s32 fn_8027AD7C(void*,s32);s32 fn_8027B6A0(S8027AD7C *,s32);
s32 fn_8027BAC8(s32);s32 fn_8027BD80(s32);s32 fn_8027BFA4(s32);s32 fn_8027C124(S8027AD7C *);
void fn_8027DE08(void*);s32 fn_8027EFFC(void*);s32 fn_8027F368(void*,s32*,s32*);
s32 fn_80280BE8(s32,s32);s32 fn_80280C78(void*,s32,s32,s32*,s32);
u64 fn_8028111C(void*);u64 fn_802811F4(void*);void fn_80281310(void*,s64);s32 fn_80286470(s32,s32,s32,s32);
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r0;
    s32 temp_r28;
    s32 temp_r27;
    s32 temp_r4;
    u64 temp_ret;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r3;
    s32 var_r3_2;

    temp_r27 = arg0->f54;
    if (((u32) (temp_r27 - 1) <= 3U) && ((s32) arg0->f50 != 0)) {
        arg0->f50 = 0;
        if (fn_8027023C((Unk74Owner*)arg0) != 0) {
            temp_r28 = fn_802709D8((s32)arg0, arg0->f1FEC) != 0;
            if ((s32) arg0->f64 != 1) {
                temp_ret = fn_8028111C(arg0);
                if ((u32) (temp_r27 - 2) <= 2U) {
                    fn_80280BE8((s32)arg0, 2);
                    fn_8027DE08(arg0);
                }
                var_r3 = arg0->f54;
                switch (var_r3) {
                case 1:
                    temp_r4 = arg0->f58;
                    if (((u32) (temp_r4 - 2) <= 2U) || (temp_r4 == 6)) {
                        var_r3 = 2;
                    }
                    break;
                case 2:
                    var_r3 = fn_8027B6A0(arg0, temp_r28);
                    break;
                case 3:
                    temp_r0 = arg0->f58;
                    temp_r28 = var_r3;
                    switch (temp_r0) {
                    case 2:
                        temp_r28 = 2;
                        break;
                    case 3:
                        temp_r28 = 3;
                        break;
                    case 4:
                    case 6:
                        if ((s32) arg0->fA54 == 0) {
                            var_r0 = 1;
                        } else if ((s32) arg0->fA30 == 0) {
                            var_r0 = 1;
                        } else if ((s32) arg0->f1050 != 0) {
                            var_r0 = 1;
                        } else if ((s32) arg0->f106C >= (s32) arg0->fAD0) {
                            var_r0 = 1;
                        } else {
                            var_r0 = fn_8027BFA4((s32)arg0) != 0;
                        }
                        if (var_r0 != 0) {
                            fn_80280C78(arg0, 7, 6, 0, 0);
                            temp_r28 = 4;
                        }
                        break;
                    }
                    var_r3 = temp_r28;
                    break;
                case 4: { s32 denominator;
                    temp_r27 = arg0->fA6C;
                    denominator = arg0->fA70;
                    if (temp_r27 == -4) {
                        var_r0_2 = 0;
                    } else {
                        fn_8027F368(arg0, &sp8, &spC);
                        if (sp8 < 0) {
                            var_r0_2 = 0;
                        } else {
                            var_r0_2 = fn_80286470(sp8, spC, temp_r27, denominator) == 0;
                        }
                    }
                    if(var_r0_2 != 0 || fn_8027BFA4((s32)arg0)!=0) goto block_50;
                    {
                        if (((s32) arg0->f54 != 4) || ((s32) arg0->f5C == 1) || ((s32) arg0->f980 == 1)) {
                            var_r0_3 = 0;
                        } else {
                            var_r0_3 = fn_8027EFFC(arg0) != 0;
                        }
                        if ((var_r0_3 != 0) || (fn_8027C124(arg0) != 0) || ((s32) arg0->f70 != 0)) {
     goto block_50;
                        }
                        goto no_trigger;
                    }
                    {
block_50:
{
u64 fn_8028111C(void*);u64 fn_802811F4(void*);f32 __cvt_sll_flt(s64);
s32 result= CriResetStateB220(arg0);
s32 rate;
 s64 elapsed;
u64 duration, now;
f32 seconds;
if(result!=0) {var_r3_2=result;goto finish_done;}
arg0->f58=6;
now=fn_8028111C(arg0);
arg0->f2768=now>>32;
arg0->f276C=now;
      duration=fn_802811F4(arg0);
             elapsed=arg0->f276C | ((u64)arg0->f2768<<32);
    elapsed-=((N_fn_8027B220_arg0 *)arg0)->f2764 | ((u64)((N_fn_8027B220_arg0 *)arg0)->f2760<<32);
     rate=arg0->f978;
    arg0->f2770=duration;
   arg0->f2778=rate;
   if(elapsed!=0){
      seconds=((f32 (*)(s32,u32))__cvt_sll_flt)((s32)(elapsed>>32),(u32)elapsed);
    arg0->f277C=__cvt_sll_flt((s64)arg0->f2778*(s64)arg0->f2770)/seconds;
}
var_r3_2=0;
finish_done:;
}
}
                    goto status_done;
no_trigger:
                    var_r3_2=0;
status_done:
                    if (var_r3_2 != 0) {
                        var_r3 = arg0->f54;
                    } else {
                        SFLIB_LockCs(&sp10);
                        temp_r28 = 0;
                        if ((s32) arg0->f980 == 0) {
                            if (fn_8027BAC8((s32)arg0) != 0) {
                                u32 count = arg0->f984;
                                arg0->f980 = 1;
                                arg0->f984 = count + 1;
                                temp_r28 = fn_8027AD7C(arg0, arg0->f980);
                            }
                        } else if (fn_8027BD80((s32)arg0) != 0) {
                            arg0->f980 = 0;
                            temp_r28 = fn_8027AD7C(arg0, 0);
                        }
                        SFLIB_UnlockCs(&sp10);
                        if (temp_r28 != 0) {
                            var_r3 = arg0->f54;
                        } else {
                            var_r3 = arg0->f54;
                            if ((s32) arg0->f58 == 6) {
                                var_r3 = 6;
                            }
                        }
                    }
                    break;
                }
                case 6: var_r3=arg0->f54;break;
                }
                arg0->f54 = var_r3;
                fn_80281310(&arg0->f2740, fn_8028111C(arg0) - temp_ret);
            }
        }
    }
}
#pragma opt_lifetimes reset
s32 fn_8027B6A0(S8027AD7C *arg0, s32 arg1);

s32 fn_8027B6A0(S8027AD7C *arg0, s32 arg1) {
    s32 fn_802707F8(s32, s32);
    s32 fn_80270808(void *, s32);
    s32 fn_8027B92C(s32);
    void fn_8027B9F4(s32);
    s32 fn_8027BFA4(s32);
    void fn_8027DDD8(S8027AD7C *, s32, s32);
    void SFSET_SetCond(s32, s32, s32);
    s32 fn_80280C78(void *, s32, s32, s32 *, s32);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415318[];
    s32 var_r31;
    s32 var_r30;
    s32 var_r0;
    void *obj;

    var_r30 = arg0->f54;
    var_r31 = arg0->f58;
    if (fn_8027B92C((s32) arg0) == 0) {
        return var_r30;
    }
    if (arg0->fA30 == 1 && fn_80270808(arg0, 1) == 0 && fn_802707F8((s32) arg0, 1) == 0) {
        arg0->fA30 = 0;
    }
    if (arg0->fA34 == 1 && fn_80270808(arg0, 2) == 0 && fn_802707F8((s32) arg0, 2) == 0) {
        arg0->fA34 = 0;
    }
    fn_8027DDD8(arg0, arg0->fA30, arg0->fA34);
    if (arg0->fA34 == 0 && arg0->fA58 == 2) {
        SFSET_SetCond((s32) arg0, 0xF, 1);
    }
    if (arg0->fA30 == 0 && arg0->fA58 == 1) {
        SFSET_SetCond((s32) arg0, 0xF, 2);
    }
    if (arg0->fA58 == 1) {
        if (arg0->f107C != 0) {
            SFSET_SetCond((s32) arg0, 0xF, 5);
        } else {
            SFSET_SetCond((s32) arg0, 0xF, 1);
        }
    }
    fn_8027B9F4((s32) arg0);
    obj = lbl_8047726C[0];
    if (obj) {
        ((T_lbl_80415318 *)lbl_80415318)->fC = arg0;
        ((T_lbl_80415318 *)lbl_80415318)->f18 = (u8 *) arg0 + 0xA30;
        ((T_lbl_80415318 *)lbl_80415318)->f24 = (u8 *) arg0 + 0xA34;
        ((T_lbl_80415318 *)lbl_80415318)->f30 = (u8 *) arg0 + 0xA58;
        ((T_lbl_80415318 *)lbl_80415318)->f3C = (u8 *) arg0 + 0xA80;
        ((Vfn_8027CDF8_1 *)(*(void **) obj))->f24(obj, lbl_80415318 + 4);
    }
    switch (var_r31) {
    case 2:
        var_r30 = 2;
        break;
    case 3:
        var_r30 = 3;
        break;
    case 4:
    case 6:
        if (arg0->fA54 == 0) {
            var_r0 = 1;
        } else if (arg0->fA30 == 0) {
            var_r0 = 1;
        } else if (arg0->f1050 != 0) {
            var_r0 = 1;
        } else if (arg0->f106C >= arg0->fAD0) {
            var_r0 = 1;
        } else {
            var_r0 = fn_8027BFA4((s32) arg0) != 0;
        }
        if (var_r0 != 0) {
            fn_80280C78(arg0, 7, 6, 0, 0);
            var_r30 = 4;
        } else {
            var_r30 = 3;
        }
        break;
    }
    return var_r30;
}
s32 fn_8027B92C(s32 arg0);

s32 fn_8027B92C(s32 arg0) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80280CC4(s32, s32);
    s32 fn_80280CE4(s32, s32);
    s32 a;
    s32 b;
    s32 t;

    if (fn_8027E748(arg0, 5) == 0) {
        a = 1;
    } else {
        t = fn_80280CC4(arg0, 6);
        a = t | fn_80280CE4(arg0, 6);
    }
    if (fn_8027E748(arg0, 6) == 0) {
        b = 1;
    } else {
        t = fn_80280CC4(arg0, 7);
        b = t | fn_80280CE4(arg0, 7);
    }
    if (a == 0 || b == 0) {
        return 0;
    } else {
        return 1;
    }
}

void fn_8027B9F4(s32 arg0);

void fn_8027B9F4(s32 arg0) {
 s32 fn_8027E748(s32, s32);
 void SFSET_SetCond(s32, s32, s32);
 s32 fn_802868B4(void);
 s32 flags;
 s32 val;
 flags = 0;
 if (((S8027AD7C *)arg0)->fA34 == 1) flags |= 1;
 if (((S8027AD7C *)arg0)->fA30 == 1) flags |= 2;
 switch (flags) {
 case 1: val = 1; break;
 case 2: val = 2; break;
 case 3:
  val = fn_8027E748(arg0, 0x19);
  if (val == 0 && (fn_802868B4() != 0 || fn_8027E748(arg0, 0x48) == 0)) val = 3;
  break;
 default: val = 3; break;
 }
 SFSET_SetCond(arg0, 0x19, val);
}

s32 fn_8027BAC8(s32 arg0);

s32 fn_8027BAC8(s32 arg0) {
s32 fn_8027E748(s32,s32);
s32 fn_80280CE4(s32,s32);
s32 fn_80280CF4(s32,s32);
s32 fn_802709D8(s32,s32);
s32 fn_802709F8(s32,s32);
s32 fn_8027F368(void*,s32*,s32*);
s32 fn_80286470(s32,s32,s32,s32);
s32 fn_802865DC(s32,s32,s32);
s32 spC,sp8,i,found,ret,v,a,b;
void *obj,*p;
s32 (*fn)(void*,s32);
if(fn_8027E748(arg0,0x43)==0) return 0;
if(fn_8027E748(arg0,0xF)==0) return 0;
if(((S8027AD7C *)arg0)->f5C!=0) return 0;
if(((S8027AD7C *)arg0)->f54!=4) return 0;
if(fn_8027E748(arg0,5)!=0 && fn_80280CE4(arg0,6)!=0) found=1;
else if(fn_8027E748(arg0,6)!=0 && fn_80280CE4(arg0,7)!=0) found=1;
else {for(i=0;i<8;i++){if(fn_802709D8(arg0,i)!=0){found=1;goto done;}} found=0;}
done:
if(found) return 0;
if(fn_8027E748(arg0,5)==1 && ((S8027AD7C *)arg0)->f988==0) return 0;
if(fn_8027E748(arg0,6)==1 && fn_802709F8(arg0,2)>0) return 0;
if(fn_80280CF4(arg0,1)!=0 && fn_802709F8(arg0,0)>0) return 0;
if(fn_8027E748(arg0,5)==1) {
obj=(u8*)arg0+((S8027AD7C *)arg0)->f2070*0x74;
p=((T_fn_8027BAC8_obj *)obj)->f13CC;
fn=((Vfn_8027BAC8_0 *)(*(void**)p))->f24;
v=fn(p,1);
if(v>=((T_fn_8027BAC8_obj *)obj)->f13D4*0x50/100 || v>=fn_8027E748(arg0,0x46)) ret=1;else ret=0;
if(ret) return 0;
}
fn_8027F368((void*)arg0,&spC,&sp8);
a=((S8027AD7C *)arg0)->f1020;
b=((S8027AD7C *)arg0)->f1024;
a-=fn_802865DC(fn_8027E748(arg0,0x44),b,0xF4240);
if(spC<=0 || a<=0) return 0;
return fn_80286470(spC,sp8,a,b)==0;
}

s32 fn_8027BD80(s32 arg0);

s32 fn_8027BD80(s32 arg0) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80280CE4(s32, s32);
    s32 fn_802709D8(s32, s32);
    s32 fn_8027F368(void *, s32 *, s32 *);
    s32 fn_80286470(s32, s32, s32, s32);
    s32 fn_802865DC(s32, s32, s32);
    s32 spC;
    s32 sp8;
    s32 i;
    s32 found;
    s32 ret;
    s32 v;
    s32 a, b;
    void *obj;
    void *p;
    s32 (*fn)(void *, s32);

    if (fn_8027E748(arg0, 5) != 0 && fn_80280CE4(arg0, 6) != 0) {
        found = 1;
    } else if (fn_8027E748(arg0, 6) != 0 && fn_80280CE4(arg0, 7) != 0) {
        found = 1;
    } else {
        for (i = 0; i < 8; i++) {
            if (fn_802709D8(arg0, i) != 0) {
                found = 1;
                goto done;
            }
        }
        found = 0;
    }
done:
    if (found != 0) {
        return 1;
    }
    if (fn_8027E748(arg0, 5) == 1) {
        obj = (u8 *) arg0 + ((S8027AD7C *)arg0)->f2070 * 0x74;
        p = ((T_fn_8027BD80_obj *)obj)->f13CC;
        fn = ((Vfn_8027BD80_0 *)(*(void **) p))->f24;
        v = fn(p, 1);
        if (v >= ((T_fn_8027BD80_obj *)obj)->f13D4 * 0x50 / 100 || v >= fn_8027E748(arg0, 0x46)) {
            ret = 1;
        } else {
            ret = 0;
        }
        if (ret != 0) {
            return 1;
        }
    }
    if (fn_8027E748(arg0, 6) == 1) {
        obj = (u8 *) arg0 + ((S8027AD7C *)arg0)->f20B4 * 0x74;
        p = ((T_fn_8027BD80_obj *)obj)->f13CC;
        fn = ((Vfn_8027BD80_0 *)(*(void **) p))->f24;
        v = fn(p, 1);
        if (v >= ((T_fn_8027BD80_obj *)obj)->f13D4 * 0x50 / 100) {
            return 1;
        }
    }
    fn_8027F368((void *) arg0, &spC, &sp8);
    a = ((S8027AD7C *)arg0)->f1020;
    b = ((S8027AD7C *)arg0)->f1024;
    if (fn_80286470(spC, sp8, a - fn_802865DC(fn_8027E748(arg0, 0x45), b, 0xF4240), b) != 0) {
        return 1;
    }
    return 0;
}

#pragma use_lmw_stmw on
s32 fn_8027BFA4(s32 arg0);

s32 fn_8027BFA4(s32 arg0) {
 s32 fn_80280CE4(s32,s32); s32 fn_80280CF4(s32,s32); s32 fn_8027E748(s32,s32);
 s32 a,b,c,mode,result;
 if(!((S8027AD7C *)arg0)->fA34 && !((S8027AD7C *)arg0)->fA30) return 1;
 result=0; a=fn_80280CE4(arg0,6); b=fn_80280CE4(arg0,7); c=fn_80280CE4(arg0,1); mode=fn_8027E748(arg0,0x19);
 switch(mode) { case 1:result=b;break; case 2:result=a;break; case 3:result=b|a;break; case 0:result=b&a;break; }
 if(fn_80280CF4(arg0,1)) result &= c;
 if(result==0) return 0; return 1;
}

s32 fn_8027C098(S8027C818 *arg0) {
    s32 fn_80280CE4(s32, s32);
    s32 fn_80280CF4(s32, s32);
    s32 var_r31;

    var_r31 = 0;
    if (fn_80280CF4((s32) arg0, 1) != 0) {
        switch (arg0->f54) {
        case 2:
        case 3:
        case 4:
            if (fn_80280CE4((s32) arg0, 1) != 0) {
                var_r31 = 1;
            }
            break;
        case 6:
            var_r31 = 1;
            break;
        default:
            var_r31 = 0;
            break;
        }
    }
    return var_r31;
}

s32 fn_8027C124(S8027AD7C *arg0);

s32 fn_8027C124(S8027AD7C *arg0) {
    M2C_UNK fn_8027C1F0(S8027AD7C *, s32);
    s32 fn_8027F2D0(void *, s32 *, s32 *);
    void fn_802805C4(s32, s32 *);
    s32 fn_80286470(s32, s32, s32, s32);
    s32 sp10;
    s32 spC;
    s32 sp8;

    if ((arg0->f54 != 4) || (arg0->f5C == 1) || (arg0->f980 == 1)) {
        return 0;
    }
    if (fn_8027F2D0(arg0, &sp10, &spC) != 0) {
        return 0;
    }
    if (sp10 < 0) {
        return 0;
    }
    fn_8027C1F0(arg0, spC);
    fn_802805C4((s32) arg0, &sp8);
    if (sp8 == -1) {
        return 0;
    }
    return fn_80286470(sp8, 0x3E8, sp10, spC) != 0;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
M2C_UNK fn_8027C1F0(S8027AD7C *arg0, s32 arg1);

M2C_UNK fn_8027C1F0(S8027AD7C *arg0, s32 arg1) {
    s32 fn_8027E748(s32, s32);
    void SFSET_SetCond(s32, s32, s32);
    extern u8 lbl_80477270[804];
    s32 v;
    s32 v2;
    s32 t;

    if ((fn_8027E748((s32) arg0, 0x36) == -1) && (arg1 != 1)) {
        if (arg1 >= 0x3E8) {
            v = (1 - (0x7FFFFFFF / arg1)) * -0x3E8;
        } else {
            v = 0x7FFFFC17;
        }
        if (arg0->fDD4 != 0) {
            arg1 = arg0->fDFC;
            if (arg1 != 1) {
                if (arg1 >= 0x3E8) {
                    v2 = (1 - (0x7FFFFFFF / arg1)) * -0x3E8;
                } else {
                    v2 = 0x7FFFFC17;
                }
                if (v > v2) {
                    v = v2;
                }
            }
        }
        if (fn_8027E748((s32) arg0, 0xF) == 2) {
            t = ((T_lbl_80477270 *)lbl_80477270)->f1A4;
            if (t >= 0x3E8) {
                v2 = (1 - (0x7FFFFFFF / t)) * -0x3E8;
            } else {
                v2 = 0x7FFFFC17;
            }
            if (v > v2) {
                v = v2;
            }
        }
        SFSET_SetCond((s32) arg0, 0x36, v);
    }
}

s32 fn_8027C31C(S8027C31C *arg0,s32 arg1) {
 extern void *lbl_8047726C[];
 extern u8 lbl_80477270[];
 s32 fn_8027C594(void *,s32);
 int sprintf(char *,const char *,...);
 char buf[512];
 s32 slot;
 s32 *slots;
 s32 result,error;
 void **obj;
 if(lbl_8047726C[0]) {
 sprintf(buf,lbl_803D1E90,arg0->f4,arg0->f8,arg0->fC,arg0->f10,arg0->f14,arg0->f18,arg0->f1C,arg0->f20,arg0->f24,arg0->f2C,arg0->f30,arg0->f38,arg0->f3C,arg0->f40,arg0->f44,(s32)arg0->f48);
 obj=lbl_8047726C[0];
 if(obj) {((T_lbl_80414640 *)lbl_80414640)->fC=buf;((Vfn_8027D4B8_0 *)(*obj))->f24(obj,lbl_80414640+4);}
 }
 slots=(s32 *)(lbl_80477270+0x1FC);
 if(arg0->f4==0) error=SFLIB_SetErr(0,0xFF000204);
 else if(arg0->f48<0x39D0) error=SFLIB_SetErr(0,0xFF000205);
 else error=0;
 if(error) result=0;
 else {
 if(((T_lbl_80477270 *)lbl_80477270)->f1FC==0) slot=0;
else if(((T_lbl_80477270 *)lbl_80477270)->f200==0) slot=1;
else if(((T_lbl_80477270 *)lbl_80477270)->f204==0) slot=2;
else if(((T_lbl_80477270 *)lbl_80477270)->f208==0) slot=3;
else if(((T_lbl_80477270 *)lbl_80477270)->f20C==0) slot=4;
else if(((T_lbl_80477270 *)lbl_80477270)->f210==0) slot=5;
else if(((T_lbl_80477270 *)lbl_80477270)->f214==0) slot=6;
else if(((T_lbl_80477270 *)lbl_80477270)->f218==0) slot=7;
else slot=-1;
 if(slot==-1) {SFLIB_SetErr(0,0xFF000206);result=0;}
 else {result=fn_8027C594(arg0,arg1);slots[slot]=result;}
 }
 obj=lbl_8047726C[0];
 if(obj) {((T_lbl_80414640 *)lbl_80414640)->f74=result;((Vfn_8027D4B8_0 *)(*obj))->f24(obj,lbl_80414640+0x6C);}
 return result;
}

s32 fn_8027C594(void *arg0,s32 arg1);

s32 fn_8027C594(void *arg0,s32 arg1) {
 void fn_80286564(void *,s32,u32);
 void fn_8027C818(void *); void fn_8027DD5C(void *); void fn_8027E92C();
 s32 fn_802807A4(s32,s32*,s32**); s32 fn_80280BE8(s32,s32);
 void fn_802812E0(void *); void fn_802822F0(void *);
 extern u8 lbl_80477270[];
 u8 *obj,*base; s32 i; u8 *p; u32 size,words;
 base=(u8*)((S8027C31C *)arg0)->f44; size=((S8027C31C *)arg0)->f48; words=size>>2;
 if(!base)return 0;
 if((s32)size<=0 || size>0x73A0)return 0;
 if(lbl_80489FDC!=0 && lbl_80489FDC!=(s32)size)return 0;
 lbl_80489FDC=size; fn_80286564(base,0,words);
 obj=(u8*)(((u32)base+31)&~31);
 ((S8027E92C *)obj)->f58=0; ((S8027E92C *)obj)->f54=0;
 ((S8027C31C *)arg0)->f4=((u32)((S8027C31C *)arg0)->f4+31)&~31;
 *(CriConfig8027C594*)obj=*(CriConfig8027C594*)arg0;
 ((S8027E92C *)obj)->f50=1;
 ((S8027E92C *)obj)->f5C=0;
 ((S8027E92C *)obj)->f60=0;
 ((S8027E92C *)obj)->f64=0;
 ((S8027E92C *)obj)->f68=0;
 ((S8027E92C *)obj)->f6C=0;
 ((S8027E92C *)obj)->f70=0;
 fn_80271DF0(obj+0x88); fn_80286564(obj+0x91C,0,0x10);
 ((S8027E92C *)obj)->f91C=0;
 ((S8027E92C *)obj)->f920=0;
 ((S8027E92C *)obj)->f924=0;
 ((S8027E92C *)obj)->f928=0;
 ((S8027E92C *)obj)->f92C=0;
 ((S8027E92C *)obj)->f930=0;
 ((S8027E92C *)obj)->f934=0;
 ((S8027E92C *)obj)->f938=1;
 ((S8027E92C *)obj)->f93C=0;
 ((S8027E92C *)obj)->f940=-1;
 ((S8027E92C *)obj)->f944=-1;
 ((S8027E92C *)obj)->f948=-1;
 fn_8027C818(obj+0x960); fn_80286564(obj+0x26A0,0,0x38);
 p=obj+0x26A0; for(i=0;i<5;i++){fn_802812E0(p);p+=0x20;}
 fn_802812E0(obj+0x2740);
 ((S8027E92C *)obj)->f2764=0;
 ((S8027E92C *)obj)->f2760=0;
 ((S8027E92C *)obj)->f276C=0;
 ((S8027E92C *)obj)->f2768=0;
 ((S8027E92C *)obj)->f2774=0;
 ((S8027E92C *)obj)->f2770=0;
 ((S8027E92C *)obj)->f2778=0;
 ((S8027E92C *)obj)->f277C=lbl_803D1E8C;
 SFLIB_InitErrInf(obj+0xA08); fn_8026C190(obj+0xA1C,lbl_80477270,0x190); fn_8026C190(obj+0xBAC,lbl_80477270,0x190);
 memset(obj+0xD3C,0,0x5C); ((S8027E92C *)obj)->fD8C=0x7FFFFFFF;
 fn_8027E92C(obj,obj+0xD98);
 if(fn_8026FB30((s32)obj,obj+0x13B8,arg0))return 0;
 ((s32 (*)(s32,s32*,s32**,s32))fn_802807A4)((s32)obj,(s32*)(obj+0x1FD8),arg0,arg1);
 fn_802822F0(obj+0x2680); fn_8027DD5C(obj+0x2670);
 if(fn_80280BE8((s32)obj,3))return 0;
 ((S8027E92C *)obj)->f58=1; ((S8027E92C *)obj)->f54=1;
 return (s32)obj;
}

#pragma global_optimizer reset

void fn_8027C818(void *arg0);

void fn_8027C818(void *arg0) {
void fn_80286564(void *,s32,u32);
fn_80286564(arg0,0,0x2A);
((S8027C818 *)arg0)->f0=0;
((S8027C818 *)arg0)->f4=0;
((S8027C818 *)arg0)->f8=0;
((S8027C818 *)arg0)->fC=0;
((S8027C818 *)arg0)->f10=0;
((S8027C818 *)arg0)->f18=0;
((S8027C818 *)arg0)->f1C=0;
((S8027C818 *)arg0)->f20=0;
((S8027C818 *)arg0)->f24=0;
((S8027C818 *)arg0)->f28=0;
((S8027C818 *)arg0)->f2C=0;
((S8027C818 *)arg0)->f30=0;
((S8027C818 *)arg0)->f3C=0;
((S8027C818 *)arg0)->f38=0;
((S8027C818 *)arg0)->f44=0;
((S8027C818 *)arg0)->f40=0;
((S8027C818 *)arg0)->f4C=0;
((S8027C818 *)arg0)->f48=0;
((S8027C818 *)arg0)->f54=0;
((S8027C818 *)arg0)->f50=0;
((S8027C818 *)arg0)->f5C=0;
((S8027C818 *)arg0)->f58=0;
((S8027C818 *)arg0)->f64=0;
((S8027C818 *)arg0)->f60=0;
((S8027C818 *)arg0)->f6C=0;
((S8027C818 *)arg0)->f68=0;
((S8027C818 *)arg0)->f74=0;
((S8027C818 *)arg0)->f70=0;
((S8027C818 *)arg0)->f7C=0;
((S8027C818 *)arg0)->f78=0;
((S8027C818 *)arg0)->f84=0;
((S8027C818 *)arg0)->f80=0;
((S8027C818 *)arg0)->f8C=0;
((S8027C818 *)arg0)->f88=0;
((S8027C818 *)arg0)->f94=0;
((S8027C818 *)arg0)->f90=0;
}

void fn_8027C8E0(void *arg0, s32 arg1, s32 arg2) {
    struct Obj {
        u8 pad0[0x960];
        s32 unk960;
        u8 pad964[0xD6C - 0x964];
        void (*cb)(s32, s32, void *);
        s32 unkD70;
    } *obj = arg0;
    void (*cb)(s32, s32, void *) = obj->cb;
    obj->unk960 += arg1;
    if (cb != NULL) {
        cb(obj->unkD70, arg2, &obj->unk960);
    }
}

/* unit-local structs (m2 fork A) */
#define N_fn_8027C910_arg0_MEMBERS \
    u8 p0[0xD74]; \
    void (*fD74)(s32, s32, void *);
typedef struct N_fn_8027C910_arg0 { N_fn_8027C910_arg0_MEMBERS } N_fn_8027C910_arg0;
void fn_8027C910(Obj803D1C28 *arg0, s32 arg1, s32 arg2) {
    void (*cb)(s32, s32, void *) = ((N_fn_8027C910_arg0 *)arg0)->fD74;
    arg0->f964 += arg1;
    if (cb != NULL) {
        cb(arg0->fD78, arg2, (u8 *)arg0 + 0x960);
    }
}

s32 fn_8027C940(void *arg0) {
s32 SFLIB_CheckHn(void *);
void fn_802709C0(s32,s32,s32);
s32 fn_80280C78(void *,s32,s32,s32 *,s32);
s32 fn_8027CDF8(S8026E948 *);
void fn_80271E0C(void *);
void fn_8026FE60(void *);
M2C_UNK SFLIB_LockCs(s32 *);
M2C_UNK SFLIB_UnlockCs(s32 *);
s32 fn_80280BE8(s32,s32);
extern void *lbl_8047726C[];
extern u8 lbl_80414714[];
extern u8 lbl_80477270[];
s32 lock2,lock1;
s32 result,v,state,i;
void *p;
void **slots;
if(SFLIB_CheckHn((void *)arg0)) return SFLIB_SetErr(0,0xFF000131);
p=lbl_8047726C[0];
if(p) {((T_lbl_80414714 *)lbl_80414714)->fC=(void *)arg0; ((Vfn_8027D794_0 *)(*(void **)p))->f24(p,lbl_80414714+4);}
state=((Vfn_8027C940_1 *)((void *)arg0))->f54;
if(state==1) fn_802709C0((s32)arg0,((Vfn_8027C940_1 *)((void *)arg0))->f1FEC,0);
else {
v=CriStopState_8027C940((void *)arg0);
if(v==0) {((Vfn_8027C940_1 *)((void *)arg0))->f58=0;((Vfn_8027C940_1 *)((void *)arg0))->f54=0;((T_lbl_80477270 *)lbl_80477270)->f1F0=1;fn_8027CDF8((void *)arg0);((T_lbl_80477270 *)lbl_80477270)->f1F0=0;}
}
fn_80271E0C((u8 *)arg0+0x88);
fn_8026FE60((void *)arg0);
SFLIB_LockCs(&lock1);
((Vfn_8027C940_1 *)((void *)arg0))->f54=0;((Vfn_8027C940_1 *)((void *)arg0))->f58=0;
SFLIB_UnlockCs(&lock1);
result=fn_80280BE8((s32)arg0,4);
SFLIB_LockCs(&lock2);
slots=(void **)(lbl_80477270+0x1FC);
for(i=0;i<8;i++,slots++) if(*slots==(void *)arg0) *slots=0;
SFLIB_UnlockCs(&lock2);
p=lbl_8047726C[0];
if(p) ((Vfn_8027D794_0 *)(*(void **)p))->f24(p,lbl_80414714+0x6C);
return result;
}

s32 fn_8027CB58(S8027AF68 *arg0) {
s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
s32 SFLIB_CheckHn();
s32 fn_8027E748(s32,s32);
extern void *lbl_8047726C[];
s32 result;
void *p;
if(SFLIB_CheckHn()!=0) return SFLIB_SetErr(0,0xFF000132);
p=lbl_8047726C[0];
if(p) {
((T_lbl_804147E8 *)lbl_804147E8)->fC=arg0;
((Vfn_8027D794_0 *)(*(void **)p))->f24(p,lbl_804147E8+4);
}
if(fn_8027E748((s32)arg0,0x2F)==1) result=fn_8027AF68(arg0);
else {arg0->f58=4;result=0;}
arg0->f50=1;
p=lbl_8047726C[0];
if(p) ((Vfn_8027D794_0 *)(*(void **)p))->f24(p,lbl_804147E8+0x6C);
return result;
}

s32 fn_8027CC40(void *arg0) {
    s32 fn_80280C78(void *, s32, s32, s32 *, s32);
    s32 temp_r3;
    s32 var_r0;

    temp_r3 = fn_80280C78(arg0, 2, 6, NULL, 0);
    var_r0 = 0;
    if (temp_r3 != 0) {
        var_r0 = temp_r3;
    }
    return var_r0;
}

static inline s32 fn_8027CC84_stop(void *arg0) {
    s32 fn_80280C78(void *, s32, s32, s32 *, s32);
    s32 v;

    if (((S8027C818 *)arg0)->f54 == 4) {
        v = fn_80280C78(arg0, 7, 7, NULL, 0);
        if (v != 0) {
            return v;
        }
    }
    ((S8027C818 *)arg0)->f54 = 1;
    ((S8027C818 *)arg0)->f58 = 1;
    return 0;
}

#pragma opt_propagation off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

s32 SFD_Stop(S8026E948 *arg0) {
    s32 SFLIB_SetErr(s32, s32);
    s32 SFLIB_CheckHn();
    void fn_802709C0(s32, s32, s32);
    s32 fn_8027CDF8(S8026E948 *);
    extern void *lbl_8047726C[];
    extern u8 lbl_804148BC[];
    extern u8 lbl_80477270[804];
    s32 result;
    s32 v;
    void *p;

    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF000133);
    }
    p = lbl_8047726C[0];
    if (p) {
        ((T_lbl_804148BC *)lbl_804148BC)->fC = arg0;
        ((Vfn_8027D5B0_0 *)(*(void **) p))->f24(p, lbl_804148BC + 4);
    }
    if (arg0->f54 == 1) {
        fn_802709C0((s32) arg0, arg0->f1FEC, 0);
        result = 0;
    } else {
        v = fn_8027CC84_stop(arg0);
        if (v != 0) {
            result = v;
        } else {
            result = 0;
            arg0->f58 = result;
            arg0->f54 = result;
            ((T_lbl_80477270 *)lbl_80477270)->f1F0 = 1;
            v = fn_8027CDF8(arg0);
            ((T_lbl_80477270 *)lbl_80477270)->f1F0 = result;
            if (v != 0) {
                result = v;
            }
        }
    }
    arg0->f50 = 1;
    p = lbl_8047726C[0];
    if (p) {
        ((Vfn_8027D5B0_0 *)(*(void **) p))->f24(p, lbl_804148BC + 0x6C);
    }
    return result;
}

s32 fn_8027CDE8(void) {
    extern u8 lbl_80477270[804];
    return ((T_lbl_80477270 *)lbl_80477270)->f1F0;
}

s32 fn_8027CDF8(S8026E948 *arg0);

s32 fn_8027CDF8(S8026E948 *arg0) {
    typedef struct { s32 w[0x50 / 4]; } Hdr50;
    typedef struct { s32 w[0x5C / 4]; } Blk5C;
    typedef struct { s32 a, b, c, d; } Q4;
    typedef struct { s32 a, b, c; } T3;
    typedef struct { u8 p0[0xD3C]; Blk5C fD3C; u8 pD98[0x5D0]; T3 f1368; T3 f1374; Q4 f1380; u8 p1390[0x2610]; Q4 f39A0; } View8027CDF8;
    typedef void (*Hook)(T3 *);
    s32 SFLIB_SetErr(s32, s32);
    s32 SFLIB_CheckHn(void *);
    s32 fn_80280C78(void *, s32, s32, s32 *, s32);
    s32 fn_80280BE8(s32, s32);
    s32 fn_80274EA8(void *, s32 *, u32);
    void fn_80274F40(void *, s32 *, s32);
    void fn_8026C190(void *, const void *, u32);
    void fn_80271E0C(void *);
    void fn_8026FE60(void *);
    M2C_UNK SFLIB_LockCs(s32 *);
    M2C_UNK SFLIB_UnlockCs(s32 *);
    s32 fn_8027C594(void *, s32);
    s32 fn_802709D8(s32, s32);
    void fn_802709C0(s32, s32, s32);
    void fn_80274FBC(void *, s32, s32, s32);
    s32 SFD_SetErrFn(void *, s32, s32);
    s32 fn_8027F710(void *, s32, s32);
    s32 fn_8027F77C(void *, s32, s32, s32);
    s32 fn_8027F6B4(void *, s32);
    s32 fn_8027AFA0(s32, s32, s32);
    s32 fn_8028030C(void *, s32, s32);
    void fn_802805BC(void *, s32);
    s32 fn_8027DD7C(void *, s32);
    s32 fn_8027E13C(void *, s32);
    s32 fn_8027E03C(void *, s32);
    s32 fn_8027E0B4(void *, s32, s32);
    s32 fn_8027E1B4(void *, s32);
    s32 fn_8027D958(S8026E948 *, s32, s32);
    void fn_802734F8(void *, s32, s32);
    extern void *lbl_8047726C[];
    extern u8 lbl_80414A64[];
    extern void (*lbl_80489FE0[])(void *);
    s32 b, a;
    s32 lock[2];
    T3 v1368;
    T3 v1374;
    Q4 v1380;
    Q4 v39A0;
    s32 info[8];
    s32 work[16];
    Hdr50 hdr;
    Blk5C blk;
    u8 buf[0x190];
    s32 s304, s300, s2FC, s2F8, s2F4, s2F0;
    s32 a3c, prev, va08, v1074, v107C, vdb0, v1048, v104C, v1390;
    T_fn_8027CDF8_cfg *cfg;
    s32 cdd0, cdc4, cdc8, cdcc, cdd4;
    s32 v1464, v1468;
    s32 err, stream;
    void **obj;

    prev = 0;
    hdr = *(Hdr50 *)arg0;
    a3c = arg0->fA3C;
    if (a3c != 0) {
        if (SFLIB_CheckHn(arg0) != 0) {
            SFLIB_SetErr(0, 0xFF000134);
        } else {
            fn_80280C78(arg0, 0, 9, info, 0);
        }
        prev = info[5];
    }
    fn_80271E0C((u8 *)arg0 + 0x88);
    fn_8026FE60(arg0);
    s300 = arg0->f64;
    blk = ((View8027CDF8 *)arg0)->fD3C;
    s2FC = arg0->fA0C;
    s2F8 = arg0->f1078;
    s2F4 = arg0->f108C;
    s2F0 = arg0->f1090;
    va08 = arg0->fA08;
    v1074 = arg0->f1074;
    v107C = arg0->f107C;
    vdb0 = arg0->fDB0;
    v1048 = arg0->f1048;
    v104C = arg0->f104C;
    v1368 = ((View8027CDF8 *)arg0)->f1368;
    v1374 = ((View8027CDF8 *)arg0)->f1374;
    cfg = (void *)arg0->f2670;
    v1380 = ((View8027CDF8 *)arg0)->f1380;
    v1390 = arg0->f1390;
    if (cfg != NULL) {
        cdd0 = cfg->fDD0;
        cdc4 = cfg->fDC4;
        cdc8 = cfg->fDC8;
        cdcc = cfg->fDCC;
        cdd4 = cfg->fDD4;
    } else {
        cdd4 = 0;
        cdcc = 0;
        cdc8 = 0;
        cdc4 = 0;
        cdd0 = 0;
    }
    v1468 = arg0->f1468 * 16;
    v39A0 = ((View8027CDF8 *)arg0)->f39A0;
    v1464 = arg0->f1464;
    s304 = fn_80274EA8(arg0, work, 0x40);
    SFLIB_LockCs(lock);
    arg0->f54 = 0;
    arg0->f58 = 0;
    SFLIB_UnlockCs(lock);
    err = fn_80280BE8((s32)arg0, 4);
    if (err != 0) {
        return err;
    }
    fn_8026C190(buf, (u8 *)arg0 + 0xBAC, 0x190);
    arg0 = (void *)fn_8027C594(&hdr, 0);
    if (arg0 == NULL) {
        return SFLIB_SetErr(0, 0xFF000202);
    }
    fn_8026C190((u8 *)arg0 + 0xA1C, buf, 0x190);
    fn_8026C190((u8 *)arg0 + 0xBAC, buf, 0x190);
    fn_80274F40(arg0, work, s304);
    if (a3c != 0) {
        if (SFLIB_CheckHn(arg0) != 0) {
            err = SFLIB_SetErr(0, 0xFF000134);
        } else {
            err = fn_80280C78(arg0, 0, 9, info, 0);
        }
        if (err != 0) {
            return err;
        }
        a = prev;
        b = info[5];
        if (SFLIB_CheckHn(arg0) != 0) {
            err = SFLIB_SetErr(0, 0xFF000135);
        } else {
            err = fn_80280C78(arg0, 0, 10, &a, (s32)&b);
        }
        if (err != 0) {
            return err;
        }
        obj = lbl_8047726C[0];
        if (obj) {
            ((T_lbl_80414A64 *)lbl_80414A64)->fC = arg0;
            ((Vfn_8027CDF8_1 *)(*obj))->f24(obj, lbl_80414A64 + 4);
        }
        if (SFLIB_CheckHn(arg0) != 0) {
            SFLIB_SetErr(0, 0xFF00013D);
        } else {
            stream = arg0->f1FEC;
            if (fn_802709D8((s32)arg0, stream) != 1) {
                fn_802709C0((s32)arg0, stream, 1);
                arg0->f50 = 1;
            }
        }
        obj = lbl_8047726C[0];
        if (obj) {
            ((Vfn_8027CDF8_1 *)(*obj))->f24(obj, lbl_80414A64 + 0x6C);
        }
    }
    arg0->f64 = s300;
    ((View8027CDF8 *)arg0)->fD3C = blk;
    if (arg0->fD84 != 0) {
        fn_80274FBC(arg0, arg0->fD8C, arg0->fD84, arg0->fD88);
    }
    if (va08 != 0) {
        SFD_SetErrFn(arg0, va08, s2FC);
    }
    if (v1074 != 0) {
        fn_8027F710(arg0, v1074, s2F8);
    }
    if (v107C != 0) {
        fn_8027F77C(arg0, v107C, s2F4, s2F0);
    }
    if (vdb0 != 0) {
        fn_8027F6B4(arg0, vdb0);
    }
    if (v1048 != v104C) {
        fn_8027AFA0((s32)arg0, v1048, v104C);
    }
    if (v1368.a != 0) {
        ((View8027CDF8 *)arg0)->f1368 = v1368;
        if (lbl_80489FE0[0] != NULL) {
            lbl_80489FE0[0](&v1368);
        }
    }
    if (v1374.a != 0) {
        ((View8027CDF8 *)arg0)->f1374 = v1374;
        if (lbl_80489FE0[0] != NULL) {
            lbl_80489FE0[0](&v1374);
        }
    }
    if (v1380.b != 0) {
        fn_8028030C(arg0, v1380.a, v1380.b);
    }
    if (v1390 != -1) {
        fn_802805BC(arg0, v1390);
    }
    if (cfg != NULL) {
        fn_8027DD7C(arg0, (s32)cfg);
        fn_8027E13C(arg0, cdd0);
        fn_8027E03C(arg0, cdc4);
        fn_8027E0B4(arg0, cdc8, cdcc);
        fn_8027E1B4(arg0, cdd4);
    }
    if (v1464 != 0) {
        fn_8027D958(arg0, v1464, v1468);
    }
    if (v39A0.a != 0) {
        fn_802734F8(arg0, v39A0.a, v39A0.b);
    }
    return 0;
}

void fn_8027D3B8(s32 arg0) {
extern void *lbl_8047726C[];
extern u8 lbl_80414990[];
s32 SFLIB_SetErr(s32,s32);
s32 fn_80280C78(void *,s32,s32,s32 *,s32);
void **obj;
if(SFLIB_CheckHn((void *)arg0)!=0) {SFLIB_SetErr(0,0xFF00013C);return;}
if(((S8027C818 *)arg0)->f54!=1) {
obj=lbl_8047726C[0];
if(obj) {
((T_lbl_80414990 *)lbl_80414990)->fC=arg0;
((Vfn_8027D4B8_0 *)(*obj))->f24(obj,lbl_80414990+4);
}
((S8027C818 *)arg0)->f70=1;
fn_80280C78((void *)arg0,1,5,0,0);
fn_80280C78((void *)arg0,2,5,0,0);
fn_80280C78((void *)arg0,3,5,0,0);
obj=lbl_8047726C[0];
if(obj) ((Vfn_8027D4B8_0 *)(*obj))->f24(obj,lbl_80414990+0x6C);
}
}

s32 fn_8027D4B8(S8027C818 *arg0) {
extern void *lbl_8047726C[];
extern u8 lbl_80414A64[];
s32 fn_802709D8(s32,s32);
void fn_802709C0(s32,s32,s32);
s32 SFLIB_SetErr(s32,s32);
s32 result;
s32 stream;
void **obj=lbl_8047726C[0];
if(obj) {
((T_lbl_80414A64 *)lbl_80414A64)->fC=arg0;
((Vfn_8027D4B8_0 *)(*obj))->f24(obj,lbl_80414A64+4);
}
if(SFLIB_CheckHn(arg0)!=0) result=SFLIB_SetErr(0,0xFF00013D);
else {
stream=arg0->f1FEC;
if(fn_802709D8((s32)arg0,stream)==1) result=0;
else {
fn_802709C0((s32)arg0,stream,1);
arg0->f50=1;
result=0;
}
}
obj=lbl_8047726C[0];
if(obj) ((Vfn_8027D4B8_0 *)(*obj))->f24(obj,lbl_80414A64+0x6C);
return result;
}

s32 fn_8027D5B0(S8027C818 *arg0, s32 *arg1) {
    s32 SFLIB_SetErr(s32, s32);
    s32 SFLIB_CheckHn(void *);
    s32 fn_80280C78(void *, s32, s32, s32 *, s32);
    u64 fn_8028111C(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80414B38[];
    extern s32 lbl_80489FD8[];
    s32 state, result;
    s32 v;
    void *obj;

    result = 0;
    *arg1 = 0;
    if (SFLIB_CheckHn(arg0) != 0) return SFLIB_SetErr(0, 0xFF000136);
    state = arg0->f68;
    if (state == 0) { arg0->f68 = 1; result = 0; }
    else if (state == 1) result = 0;
    else result = SFLIB_SetErr((s32) arg0, 0xFF000207);
    if (result != 0) return result;
    obj = lbl_8047726C[0];
    if (obj != NULL) {
        ((T_lbl_80414B38 *)lbl_80414B38)->fC = arg0;
        ((Vfn_8027D5B0_0 *)(*(void **) obj))->f24(obj, lbl_80414B38 + 4);
    }
    result = fn_80280C78(arg0, 6, 0xB, arg1, 0);
    if (((T_fn_8027D5B0_arg1 *)arg1)->f0 != 0) {
        if (arg0->f978 == arg0->f97C) {
            if (arg0->f978 == 0) {
                arg0->f2760 = fn_8028111C(arg0);
            }
            arg0->f978 += 1;
        }
        obj = lbl_8047726C[0];
        if (obj != NULL) {
            v = ((T_fn_8027D5B0_arg1 *)arg1)->f0;
            ((T_lbl_80414B38 *)lbl_80414B38)->f74 = v;
            ((T_lbl_80414B38 *)lbl_80414B38)->f80 = v + 0x14;
            ((T_lbl_80414B38 *)lbl_80414B38)->f8C = v + 0x10;
            ((Vfn_8027D5B0_0 *)(*(void **) obj))->f24(obj, lbl_80414B38 + 0x6C);
        }
    } else {
        obj = lbl_8047726C[0];
        if (obj != NULL) {
            ((T_lbl_80414B38 *)lbl_80414B38)->f74 = 0;
            ((T_lbl_80414B38 *)lbl_80414B38)->f80 = 0;
            ((T_lbl_80414B38 *)lbl_80414B38)->f8C = 0;
            ((Vfn_8027D5B0_0 *)(*(void **) obj))->f24(obj, lbl_80414B38 + 0x6C);
        }
    }
    if (lbl_80489FD8[0] != 0) {
        ((void (*)(void *, s32)) lbl_80489FD8[0])(arg0, ((T_fn_8027D5B0_arg1 *)arg1)->f0);
    }
    return result;
}

s32 SFD_RelFrm(s32 arg0,s32 arg1) {
s32 SFLIB_SetErr(s32,s32);
s32 fn_80280C78(void *,s32,s32,s32 *,s32);
extern void *lbl_8047726C[];
extern u8 lbl_80414C0C[];
s32 state,result;
void *obj;
if(SFLIB_CheckHn((void*)arg0)!=0) return SFLIB_SetErr(0,0xFF000137);
state=((S8027C818 *)arg0)->f68;
if(state==0) { ((S8027C818 *)arg0)->f68=1; result=0; }
else if(state==1) result=0;
else result=SFLIB_SetErr((s32)arg0,0xFF000207);
if(result!=0) return result;
obj=lbl_8047726C[0];
if(obj!=0) {
((T_lbl_80414C0C *)lbl_80414C0C)->fC=(void*)arg0;
((T_lbl_80414C0C *)lbl_80414C0C)->f18=arg1;
((Vfn_8027D794_0 *)(*(void **)obj))->f24(obj,lbl_80414C0C+4);
}
state=((S8027C818 *)arg0)->f97C;
if(state<((S8027C818 *)arg0)->f978) ((S8027C818 *)arg0)->f97C=state+1;
result=fn_80280C78((void*)arg0,6,12,(s32*)arg1,0);
obj=lbl_8047726C[0];
if(obj!=0) ((Vfn_8027D794_0 *)(*(void **)obj))->f24(obj,lbl_80414C0C+0x6C);
return result;
}

s32 fn_8027D8C8(s32 arg0, s32 arg1) {
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 SFLIB_CheckHn();
    s32 fn_80270088(s32, s32);

    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF000139);
    }
    return fn_80270088(arg0, arg1);
}

void fn_8027D928(S8027C818 *arg0) {
    arg0->f0 = 0;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = 0;
}

void fn_8027D944(S8027C818 *arg0) {
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = 0;
}

s32 fn_8027D958(S8026E948 *arg0, s32 arg1, s32 arg2);

s32 fn_8027D958(S8026E948 *arg0, s32 arg1, s32 arg2) {
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
M2C_UNK SFLIB_CheckHn();
M2C_UNK SFLIB_SetErr();
s32 size;
s32 aligned;
if (!arg1 || arg2 <= 0) return 0;
if (SFLIB_CheckHn(arg0)) return SFLIB_SetErr(0,0xFF000165);
aligned=(arg1+7)&~7;
size = arg2 - (aligned-arg1);
memset((void *)aligned,0,size);
arg0->f1464=aligned;
arg0->f1468=size/16;
arg0->f146C=0;
arg0->f1470=0;
arg0->f1474=0;
return 0;
}

s32 fn_8027DA1C(void *arg0,s32 arg1,CriQueueEntry *arg2,s32 *arg3) {
s32 SFLIB_SetErr(M2C_UNK,M2C_UNK);
u8 *p;
s32 index,count,result,wrapped;
CriQueueEntry *entries;
*arg3=0;
if(arg2->time<0) return 0;
p=(u8 *)arg0+arg1*0x74;
entries=((T_fn_8027DA1C_p *)p)->f13F0;
if(!entries) return 0;
if(((T_fn_8027DA1C_p *)p)->f13F8==((T_fn_8027DA1C_p *)p)->f13F4) {
*arg3=1; result=-1;
} else {
index=((T_fn_8027DA1C_p *)p)->f13FC;
entries[index]=*arg2;
wrapped=(index+1)-((T_fn_8027DA1C_p *)p)->f13F4;
if(index+1<((T_fn_8027DA1C_p *)p)->f13F4) wrapped=index+1;
count=((T_fn_8027DA1C_p *)p)->f13F8+1;
((T_fn_8027DA1C_p *)p)->f13F8=count;
((T_fn_8027DA1C_p *)p)->f13FC=wrapped;
if(count>=((T_fn_8027DA1C_p *)p)->f13F4) *arg3=1;
else *arg3=0;
result=0;
}
if(result==-1) return SFLIB_SetErr((s32)arg0,0xFF000421);
return 0;
}
s32 fn_8027DC7C(S8027C31C *, u32, u32, s32);

s32 fn_8027DB18(void *arg0, s32 arg1, u32 arg2, CriQueueEntry *arg3) {
u8 *p;
void *q;
CriQueueEntry *entries;
u32 start,end;
s32 wrapped,cap,next,found;
arg3->time=-1;
p=(u8*)arg0+arg1*0x74;
q=p+0x13F0;
entries=((T_fn_8027DB18_p *)p)->f13F0;
start=((T_fn_8027DB18_p *)p)->f13D0;
end=((T_fn_8027DB18_p *)p)->f13D4;
if(!entries) return 0;
if(arg2==0) {
if(((S8027C31C *)q)->f8!=0) {
*arg3=entries[((S8027C31C *)q)->f10];
next=((S8027C31C *)q)->f10+1;
cap=((S8027C31C *)q)->f4;
wrapped=next-cap;
if(next<cap) wrapped=next;
((S8027C31C *)q)->f10=wrapped;
((S8027C31C *)q)->f8-=1;
}
} else {
if(arg2>=start+end) arg2-=end;
if(((S8027C31C *)q)->f8!=0) {
found=fn_8027DC7C(q,arg2,start,end);
if(found!=-1) {
next=((S8027C31C *)q)->f10+found;
cap=((S8027C31C *)q)->f4;
wrapped=next-cap;
if(next<cap) wrapped=next;
((S8027C31C *)q)->f8-=found;
((S8027C31C *)q)->f10=wrapped;
*arg3=((CriQueueEntry *)((S8027C31C *)q)->f0)[wrapped];
}
}
}
return 0;
}

s32 fn_8027DC7C(S8027C31C *arg0, u32 arg1, u32 arg2, s32 arg3) {
    s32 idx;
    s32 i;
    s32 cap;
    u32 end;
    s32 count;
    u8 *entry;
    u32 start;
    u32 stop;
    s32 next;

    count = arg0->f8;
    end = arg2 + arg3;
    cap = arg0->f4;
    i = 0;
    idx = arg0->f10;
    for (; i < count; i++) {
        entry = arg0->f0 + idx * 0x10;
        start = ((T_fn_8027DC7C_entry *)entry)->f8;
        stop = start + ((T_fn_8027DC7C_entry *)entry)->fC;
        if (stop <= end) {
            if (start <= arg1 && arg1 < stop) {
                return i;
            }
        } else if ((start <= arg1 && arg1 < end) || (arg2 <= arg1 && arg1 < stop - arg3)) {
            return i;
        }
        next = idx + 1;
        idx = next < cap ? next : next - cap;
    }
    return -1;
}

s32 fn_8027DD24(s32 arg0, s32 arg1) {
    s32 p = arg0 + arg1 * 0x74;

    if (((T_fn_8027DD24_p *)p)->f13F0 == 0) {
        return 0;
    }
    return ((T_fn_8027DD24_p *)p)->f13F8 >= ((T_fn_8027DD24_p *)p)->f13F4;
}

void fn_8027DD5C(void *arg0);

void fn_8027DD5C(void *arg0) {
    ((S8027C818 *)arg0)->f0 = 0;
    ((S8027C818 *)arg0)->f4 = 0;
    ((S8027C818 *)arg0)->f8 = -3;
    ((S8027C818 *)arg0)->fC = 1;
}

s32 fn_8027DD7C(void *arg0, s32 arg1);

s32 fn_8027DD7C(void *arg0, s32 arg1) {
        s32 SFLIB_CheckHn();

    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF000151);
    }
    ((S8026E948 *)arg0)->f2670 = (u8 *)arg1;
    return 0;
}

void fn_8027DDD8(S8027AD7C *arg0, s32 arg1, s32 arg2);

void fn_8027DDD8(S8027AD7C *arg0, s32 arg1, s32 arg2) {
    T_S8027AD7C_2670 *temp_r3;

    temp_r3 = arg0->f2670;
    if (temp_r3 != NULL) {
        if ((s32) temp_r3->fDB8 < 0) {
            temp_r3->fDB8 = arg1;
        }
        if ((s32) temp_r3->fDBC < 0) {
            temp_r3->fDBC = arg2;
        }
    }
}

void fn_8027DE08(void *arg0);

s32 fn_8027E03C(void *arg0, s32 arg1);

s32 fn_8027E0B4(void *arg0, s32 arg1, s32 arg2);

s32 fn_8027E13C(void *arg0, s32 arg1);

s32 fn_8027E1B4(void *arg0, s32 arg1);

void SFSET_SetCond(s32 arg0, s32 arg1, s32 arg2);

void fn_8027E92C();

void fn_8027EDBC(void);

s32 fn_8027EFFC(void *arg0);

s32 fn_8027F2D0(void *arg0, s32 *arg1, s32 *arg2);

s32 fn_8027F368(void *arg0, s32 *arg1, s32 *arg2);

s32 fn_8027F6B4(void *arg0, s32 arg1);

s32 fn_8027F710(void *arg0, s32 arg1, s32 arg2);

s32 fn_8027F77C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8028030C(void *arg0, s32 arg1, s32 arg2);

void fn_802805BC(void *arg0, s32 arg1);

void fn_802805C4(s32 arg0, s32 *arg1);

s32 fn_802807A4(s32 arg0, s32 *arg1, s32 **arg2);

s32 fn_80280BE8(s32 arg0, s32 arg1);

s32 fn_80280C78(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4);

s32 fn_80280CC4(s32 arg0, s32 arg1);

s32 fn_80280CE4(s32 arg0, s32 arg1);

s32 fn_80280CF4(s32 arg0, s32 arg1);

u64 fn_8028111C(void *arg0);

u64 fn_802811F4(void *arg0);

void fn_802812E0(void *arg0);

void fn_80281310(void *arg0, s64 arg1);

void fn_802822F0(void *arg0);

s32 fn_80286470(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_802868B4(void);

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata of this file (0x803D1CF8-0x803D1EE0), in ROM order; after the code so that the functions see only their extern declarations */
/* the default parameter table text_80272868.c copies (0x190 bytes); it shares this file's .rodata (the next
   object sits at 4 mod 8) */
const u32 lbl_803D1CF8[101] = {
    1, 1, 1, 1, 1, 1, 1, 0,
    0, 0, 0, 0, 1, 1, 0, 1,
    0, 1, 0xFFFFFFFD, 1, 0xFFFFFFFC, 1, 0, 4,
    0x00001000, 0, 1, 0x0000003C, 1, 0xFFFFFFFF, 0xFFFFFFFF, 0,
    0, 0, 0, 0, 0, 0, 1, 0,
    0xFFFF8AD0, 0xFFFFC950, 0x00001F40, 0x0000EA24, 0x00000FA0, 0x00000FA0, 0x00000029, 0,
    0, 0, 0, 5, 0, 5, 0xFFFFFFFF, 0,
    0, 0, 0x7FFFFFFF, 0, 0, 1, 0x0000000A, 0x0000412B,
    0x00030D40, 0, 0, 1, 0x000104AC, 0x00020958, 0x0007D000, 1,
    1, 0, 0, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 1, 1,
    1, 0xFFFFFFFF, 0xFFFFFFFF, 0, 0, 0, 4, 0,
    0x5A5A5A5A, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0
};
__declspec(section ".rodata") const f32 lbl_803D1E8C = 0.0f;
const char lbl_803D1E90[0x4C] = "%p, %ld, %ld, %ld, %ld, %ld, %ld, %ld, %ld, %ld, %ld, %ld, %ld, %d, %p, %ld";

/* .bss of this file (0x80489FD8-0x80489FE8), in ROM order; after the code so that the functions see only their extern
   declarations (lbl_80489FE4 is used by text_80272F0C.c) */
s32 lbl_80489FD8[1] = {0};
s32 lbl_80489FDC = 0;
void (*lbl_80489FE0[1])(void *) = {0};
s32 (*lbl_80489FE4)(void *, void *) = 0;
