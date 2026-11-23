/* Functions from 0x8026E040 to 0x8026F6D0, a part of text_8026E040.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8026E948.h"
#include "cls/S8026EC24.h"
#include "cls/S8026F228.h"
#include "cls/Obj803D1778.h"
#include "cls/S8022CFE0.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8026E040: first parameter of criProcess8026E334, fn_8026E0E8, fn_8026E5B8 (merged) */
#define S_criProcess8026E334_8026E040_MEMBERS \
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
typedef struct S_criProcess8026E334_8026E040 { S_criProcess8026E334_8026E040_MEMBERS } S_criProcess8026E334_8026E040;
/* S8026E0B8: first parameter of fn_8026E0B8, fn_8026E0C4, fn_8026E0D0, fn_8026E0DC (merged) */
#define S8026E0B8_MEMBERS \
    u8 p0[0x20AC]; \
    s32 *f20AC;
typedef struct S8026E0B8 { S8026E0B8_MEMBERS } S8026E0B8;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct T_lbl_80415030 T_lbl_80415030;
typedef struct S_criProcess8026E334_8026E040_f20AC S_criProcess8026E334_8026E040_f20AC;
typedef struct S8026E948_f20AC S8026E948_f20AC;
typedef struct T_lbl_80477270 T_lbl_80477270;
typedef struct S8026F228_f20AC S8026F228_f20AC;
typedef struct Obj803D1778_f20AC Obj803D1778_f20AC;
typedef struct T_fn_8026E6C8_p T_fn_8026E6C8_p;
typedef struct T_fn_8026EAF8_state T_fn_8026EAF8_state;
typedef struct T_fn_8026EAF8_p T_fn_8026EAF8_p;
typedef struct T_fn_8026EC24_obj T_fn_8026EC24_obj;
typedef struct T_fn_8026ED68_p T_fn_8026ED68_p;
typedef struct T_fn_8026EE44_self T_fn_8026EE44_self;
typedef struct T_fn_8026F320_p T_fn_8026F320_p;
typedef struct T_fn_8026F320_p_f4 T_fn_8026F320_p_f4;
typedef struct T_fn_8026F5F4_entry T_fn_8026F5F4_entry;
typedef struct T_fn_8026EE44_self_f20AC T_fn_8026EE44_self_f20AC;
typedef struct T_fn_8026EE44_self_f21BC T_fn_8026EE44_self_f21BC;
#define Obj803D1C28_f20AC_MEMBERS \
    struct S8022CFE0 *f0; \
    void *f4; \
    u8 p8[0x38]; \
    s32 f40; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define T_lbl_80415030_MEMBERS \
    u8 p0[0xC]; \
    struct Obj803D1C28 *fC; \
    u8 p10[0x64]; \
    void *f74; \
    u8 p78[0x8]; \
    void *f80; \
    u8 p84[0x8]; \
    void *f8C;
struct T_lbl_80415030 { T_lbl_80415030_MEMBERS };
#define S_criProcess8026E334_8026E040_f20AC_MEMBERS \
    s32 f0; \
    void *f4; \
    s32 f8; \
    u8 pC[0x3C]; \
    s32 f48;
struct S_criProcess8026E334_8026E040_f20AC { S_criProcess8026E334_8026E040_f20AC_MEMBERS };
#define S8026E948_f20AC_MEMBERS \
    u8 p0[0x3C]; \
    void *f3C;
struct S8026E948_f20AC { S8026E948_f20AC_MEMBERS };
#define T_lbl_80477270_MEMBERS \
    u8 p0[0x1F4]; \
    struct S8022CFE0 *f1F4;
struct T_lbl_80477270 { T_lbl_80477270_MEMBERS };
#define S8026F228_f20AC_MEMBERS \
    s32 f0; \
    u8 p4[0x20]; \
    s32 f24; \
    s32 f28;
struct S8026F228_f20AC { S8026F228_f20AC_MEMBERS };
#define Obj803D1778_f20AC_MEMBERS \
    s32 f0; \
    u8 p4[0x28]; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    void *f3C; \
    s32 f40;
struct Obj803D1778_f20AC { Obj803D1778_f20AC_MEMBERS };
#define T_fn_8026E6C8_p_MEMBERS \
    u8 p0[0xC]; \
    s32 fC; \
    s32 f10;
struct T_fn_8026E6C8_p { T_fn_8026E6C8_p_MEMBERS };
#define T_fn_8026EAF8_state_MEMBERS \
    u8 p0[0x38]; \
    s32 f38; \
    void *f3C; \
    s32 f40;
struct T_fn_8026EAF8_state { T_fn_8026EAF8_state_MEMBERS };
#define T_fn_8026EAF8_p_MEMBERS \
    u8 p0[0xC]; \
    s32 fC;
struct T_fn_8026EAF8_p { T_fn_8026EAF8_p_MEMBERS };
#define T_fn_8026EC24_obj_MEMBERS \
    void *f0; \
    u8 p4[0x44]; \
    s32 f48;
struct T_fn_8026EC24_obj { T_fn_8026EC24_obj_MEMBERS };
#define T_fn_8026ED68_p_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14;
struct T_fn_8026ED68_p { T_fn_8026ED68_p_MEMBERS };
#define T_fn_8026EE44_self_MEMBERS \
    u8 p0[0x21BC]; \
    struct T_fn_8026EE44_self_f21BC *f21BC;
struct T_fn_8026EE44_self { T_fn_8026EE44_self_MEMBERS };
#define T_fn_8026F320_p_MEMBERS \
    s32 f0; \
    struct T_fn_8026F320_p_f4 *f4;
struct T_fn_8026F320_p { T_fn_8026F320_p_MEMBERS };
#define T_fn_8026F320_p_f4_MEMBERS \
    void *f0;
struct T_fn_8026F320_p_f4 { T_fn_8026F320_p_f4_MEMBERS };
#define T_fn_8026F5F4_entry_MEMBERS \
    s32 f0; \
    u8 p4[0x8]; \
    s32 fC; \
    s32 f10; \
    s32 f14;
struct T_fn_8026F5F4_entry { T_fn_8026F5F4_entry_MEMBERS };
#define T_fn_8026EE44_self_f20AC_MEMBERS \
    struct S8022CFE0 *f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    u8 p18[0x4]; \
    s32 f1C; \
    s32 f20; \
    u8 p24[0x8]; \
    s32 f2C;
struct T_fn_8026EE44_self_f20AC { T_fn_8026EE44_self_f20AC_MEMBERS };
#define T_fn_8026EE44_self_f21BC_MEMBERS \
    s32 f0; \
    void *f4; \
    void *f8; \
    void *fC; \
    void *f10; \
    void *f14;
struct T_fn_8026EE44_self_f21BC { T_fn_8026EE44_self_f21BC_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_80477270_2 T_lbl_80477270_2;
typedef struct T_fn_8026EE44_self_2 T_fn_8026EE44_self_2;
typedef struct T_fn_8026EE44_self_2_f20AC T_fn_8026EE44_self_2_f20AC;
#define T_lbl_80477270_2_MEMBERS \
    u8 p0[0x1F4]; \
    struct S8022CFE0 *f1F4;
struct T_lbl_80477270_2 { T_lbl_80477270_2_MEMBERS };
#define T_fn_8026EE44_self_2_MEMBERS \
    u8 p0[0x21BC]; \
    u8 *f21BC;
struct T_fn_8026EE44_self_2 { T_fn_8026EE44_self_2_MEMBERS };
#define T_fn_8026EE44_self_2_f20AC_MEMBERS \
    struct S8022CFE0 *f0;
struct T_fn_8026EE44_self_2_f20AC { T_fn_8026EE44_self_2_f20AC_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_80477270_3 T_lbl_80477270_3;
typedef struct T_fn_8026EE44_cfg T_fn_8026EE44_cfg;
#define T_lbl_80477270_3_MEMBERS \
    u8 p0[0x1F4]; \
    struct S8022CFE0 *f1F4;
struct T_lbl_80477270_3 { T_lbl_80477270_3_MEMBERS };
#define T_fn_8026EE44_cfg_MEMBERS \
    struct S8022CFE0 *f0;
struct T_fn_8026EE44_cfg { T_fn_8026EE44_cfg_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_80477270_4 T_lbl_80477270_4;
typedef struct T_fn_8026EE44_cfg_2 T_fn_8026EE44_cfg_2;
#define T_lbl_80477270_4_MEMBERS \
    u8 p0[0x1F4]; \
    struct S8022CFE0 *f1F4;
struct T_lbl_80477270_4 { T_lbl_80477270_4_MEMBERS };
#define T_fn_8026EE44_cfg_2_MEMBERS \
    struct S8022CFE0 *f0;
struct T_fn_8026EE44_cfg_2 { T_fn_8026EE44_cfg_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_80477270_5 T_lbl_80477270_5;
typedef struct T_fn_8026EE44_cfg_3 T_fn_8026EE44_cfg_3;
#define T_lbl_80477270_5_MEMBERS \
    u8 p0[0x1F4]; \
    struct S8022CFE0 *f1F4;
struct T_lbl_80477270_5 { T_lbl_80477270_5_MEMBERS };
#define T_fn_8026EE44_cfg_3_MEMBERS \
    struct S8022CFE0 *f0;
struct T_fn_8026EE44_cfg_3 { T_fn_8026EE44_cfg_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_80477270_6 T_lbl_80477270_6;
typedef struct T_fn_8026EE44_cfg_4 T_fn_8026EE44_cfg_4;
#define T_lbl_80477270_6_MEMBERS \
    u8 p0[0x1F4]; \
    struct S8022CFE0 *f1F4;
struct T_lbl_80477270_6 { T_lbl_80477270_6_MEMBERS };
#define T_fn_8026EE44_cfg_4_MEMBERS \
    struct S8022CFE0 *f0;
struct T_fn_8026EE44_cfg_4 { T_fn_8026EE44_cfg_4_MEMBERS };

extern void *const lbl_803D1778[];

void fn_8026C190(void *, const void *, u32);

s32 SJRBF_Create(s32, s32, s32);
s32 SFLIB_SetErr();

s32 fn_8027E748(s32, s32);

extern s32 lbl_804761A0;

extern void (*lbl_804761A4)(void *,s32,s32,s32);

typedef struct U64Pair {
    u64 a;
    u64 b;
} U64Pair;

typedef struct {
    s32 start;
    s32 size;
} BufRange;

typedef struct Unk8026F320Slot {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} Unk8026F320Slot;

s32 fn_802865DC(s32, s32, s32);

M2C_UNK memcmp(void *arg0, void *arg1, s32 arg2);

s32 strncmp(void *str1, s8 *str2, s32 n);

f64 fmod(f32);

void ADXT_Init(void);

void ADXT_Finish(void);

void fn_8022D250(void);

void fn_8022D264(void);

s32 ADXT_Create(s32 arg0, s32 arg1, s32 arg2);

M2C_UNK ADXT_Destroy(s32 arg0);

M2C_UNK ADXT_StartSj(void *arg0, s32 arg1);

M2C_UNK ADXT_Stop(void *arg0);

s32 ADXT_GetStat(void *arg0);

void ADXT_GetTime(void *arg0, s32 arg1, s32 arg2);

s32 ADXT_GetNumSmpl(void *arg0);

s32 ADXT_GetSfreq(void *arg0);

s32 ADXT_GetNumChan(void *arg0);

M2C_UNK ADXT_SetOutPan(void *arg0, s32 arg1, s32 arg2);

s32 ADXT_GetOutPan(void *arg0, s32 arg1);

void ADXT_SetOutVol(u8 *arg0, s32 arg1);

s32 ADXT_GetOutVol(s32 arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

void fn_802318B8(void *arg0, u8 arg1);

s32 ADXT_GetErrCode(void *arg0);

M2C_UNK ADXT_Pause(s32 arg0, s32 arg1);

void ADXT_SetTranspose(s32 arg0, s32 arg1, s32 arg2);

M2C_UNK ADXT_TermSupply(void *arg0);

s32 ADXT_DiscardSmpl(void *arg0, s32 arg1);

void ADXT_SetTimeOfst(void *arg0, s32 arg1);

void ADXT_GetDecNumSmpl(void *arg0, s32 arg1, s32 arg2);

s32 ADXT_IsHeader(u16 *arg0, s32 arg1, s32 *arg2);

s32 ADXT_IsEndcode(u16 *arg0, s32 arg1, s32 *arg2);

s32 ADXT_InsertSilence(s32 arg0, s32 arg1, s32 arg2);

void fn_80232418(void *arg0, s32 arg1);

void SJ_SplitChunk(BufRange *src, s32 max, BufRange *out, BufRange *rest);

void fn_80286564(void *, s32, u32);

/* sfadxt's .rodata: its handlethe file's liheader */
s32 fn_8026E2C4(void);
s32 fn_8026E300(void);
s32 fn_8026E334(const void *input);
s32 fn_8026EE44(void *arg0);
s32 fn_8026F320(void *arg0);
s32 fn_8026F408(void);
s32 fn_8026F410(Obj803D1778 *arg0);
s32 fn_8026F470(void *arg0);
s32 fn_8026F49C(Obj803D1778 *arg0,s32 *arg1);
void fn_8026F5C4(s32 arg0);
void fn_8026F5D0(s32 arg0);
void fn_8026F5DC(s32 arg0);
void fn_8026F5E8(s32 arg0);
s32 fn_8026F5F4(Obj803D1778 *arg0);
void *const lbl_803D1778[15] = {(void *)fn_8026E2C4, (void *)fn_8026E300, (void *)fn_8026E334, (void *)fn_8026EE44, (void *)fn_8026F320, (void *)fn_8026F408, (void *)fn_8026F410, (void *)fn_8026F470, (void *)fn_8026F49C, (void *)fn_8026F5C4, (void *)fn_8026F5D0, (void *)fn_8026F5DC, (void *)fn_8026F5E8, (void *)fn_8026F5F4, 0};
const u8 lbl_803D17B4[0x12] = {0};

s32 fn_8026E040(u8 *arg0, s32 arg1, s32 *arg2) {
    s32 strncmp(void *, s8 *, s32);
    extern s8 lbl_803D17E0[];

    *arg2 = 0x120;
    if (arg1 < 0x120) {
        return 0;
    }
    if (arg0[0] != 0x80) {
        return 0;
    }
    if (arg0[1] != 0) {
        return 0;
    }
    return strncmp(arg0 + 0x11A, lbl_803D17E0, 6) == 0;
}

void fn_8026E0B8(S8026E0B8 *arg0) {
    M2C_UNK ADXT_SetOutPan();
    ADXT_SetOutPan(*arg0->f20AC);
}

void fn_8026E0C4(S8026E0B8 *arg0) {
    s32 ADXT_GetOutPan();
    ADXT_GetOutPan(*arg0->f20AC);
}

void fn_8026E0D0(S8026E0B8 *arg0) {
    void ADXT_SetOutVol();
    ADXT_SetOutVol(*arg0->f20AC);
}

void fn_8026E0DC(S8026E0B8 *arg0) {
    M2C_UNK ADXT_GetOutVol(s32);
    ADXT_GetOutVol(*arg0->f20AC);
}

void fn_8026E0E8(S_criProcess8026E334_8026E040 *arg0,s32 arg1,s32 arg2) {
void fn_802816B4(void *,s32,s32);
s32 handle=((S_criProcess8026E334_8026E040_f20AC *)arg0->f20AC)->f0;
s32 whole,frac,n;
f32 value;
if(handle) {
if(arg2==0) {arg1=1;arg2=1;}
if(arg1==arg2) {whole=0;frac=0;}
else {
value=1731.2340087890625f*(f32)fmod((f32)arg1/(f32)arg2);
whole=(s32)(0.01f*value);
n=whole*100;
if((f32)(s32)(0.5f+(value-(f32)n)) > 0.5f+(value-(f32)n))
frac=(s32)(0.5f+(value-(f32)n))-1;
else frac=(s32)(0.5f+(value-(f32)n));
}
ADXT_SetTranspose(handle,whole,frac);
fn_802816B4((char*)arg0+0x1098,arg1,arg2);
}
}
void fn_8026E270(s32 *arg0) {
    extern s32 lbl_80476180[];

    lbl_80476180[0] = arg0[0];
    lbl_80476180[1] = arg0[1];
    lbl_80476180[2] = (arg0[2] + 0x1F) & ~0x1F;
    lbl_80476180[3] = arg0[3];
    lbl_80476180[4] = arg0[4];
    lbl_80476180[5] = arg0[5];
    lbl_80476180[6] = (arg0[6] + 0x1F) & ~0x1F;
}

s32 fn_8026E2C4(void) {
    void fn_80286564(void *, s32, u32);
    extern s32 lbl_80476180[];

    ADXT_Init();
    fn_8022D250();
    fn_80286564(lbl_80476180, 0, 7);
    return 0;
}
s32 fn_8026E300(void) {
    void ADXT_Finish(void);

    fn_8022D264();
    ADXT_Finish();
    return 0;
}
void fn_8026E328(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_80270D38(s32, s32, s32);

    fn_80270D38(arg0, arg4, arg3);
}

typedef struct Obj803D1C28_f20AC_8026E040 {
    u8 p0[0x3C];
    void (*f3C)(void *, s32, s32, s32 *);
} Obj803D1C28_f20AC_8026E040;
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
    vt = ((S_criProcess8026E334_8026E040 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_8026E040 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((Obj803D1C28_f20AC_8026E040 *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_8026E040 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        Obj803D1C28_f20AC *vt2 = ((S_criProcess8026E334_8026E040 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_8026E040 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_8026E040 *)arg0)->f9C8 = fn_80270B2C(((S_criProcess8026E334_8026E040 *)arg0)->f9C8, lo);
        ((S_criProcess8026E334_8026E040 *)arg0)->f9D0 = fn_80270B2C(((S_criProcess8026E334_8026E040 *)arg0)->f9D0, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_8026E040 *)arg0)->f9E0 = fn_80270B2C(((S_criProcess8026E334_8026E040 *)arg0)->f9E0, lo);
        ((S_criProcess8026E334_8026E040 *)arg0)->f9E8 = fn_80270B2C(((S_criProcess8026E334_8026E040 *)arg0)->f9E8, hi);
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

typedef struct T8026E334_vt {
    u8 p0[0x18];
    void (*f18)(void *,s32,s32,BufRange *);
    void (*f1C)(void *,s32,BufRange *);
    void (*f20)(void *,s32,BufRange *);
    void (*f24)(void *, void *);
} T8026E334_vt;
s32 fn_8026E334(const void *input) {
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
    s32 ofs;
    const void *arg0 = input;

    obj = lbl_8047726C[0];
    if (obj) {
        ((T_lbl_80415030 *)lbl_80415030)->fC = (void *)arg0;
        ((T8026E334_vt *)(*(void **)obj))->f24(obj, lbl_80415030 + 4);
    }
    result.value = criUpdate8026E334(arg0);
end:
    obj = lbl_8047726C[0];
    if (obj) {
        ((T_lbl_80415030 *)lbl_80415030)->f74 = (u8 *)arg0 + 0x9C8;
        ((T_lbl_80415030 *)lbl_80415030)->f80 = (u8 *)arg0 + 0x9D0;
        ((T_lbl_80415030 *)lbl_80415030)->f8C = (u8 *)arg0 + 0x9D8;
        ((T8026E334_vt *)(*(void **)obj))->f24(obj, lbl_80415030 + 0x6C);
    }
    return result.value;
}

void fn_8026E5B8(S_criProcess8026E334_8026E040 *arg0, void *arg1, s32 arg2, s32 *arg3) {
 BufRange range, rest;
 s32 size;
 s32 count=arg2;
 S_criProcess8026E334_8026E040_f20AC *state;
 void *obj;
 void *data;
 state=arg0->f20AC;
 obj=state->f4;
 ((T8026E334_vt *)(*(void **)obj))->f18(obj,0,state->f8,&range);
 data=(void *)range.start;
 size=range.size;
 if(count<size) size=count;
 count=0x19000;
 if(size<count) count=size;
 fn_8026C190(data,arg1,count);
 if(count==0) {
 ((T8026E334_vt *)(*(void **)obj))->f1C(obj,0,&range);
 } else {
 SJ_SplitChunk(&range,count,&range,&rest);
 ((T8026E334_vt *)(*(void **)obj))->f20(obj,1,&range);
 ((T8026E334_vt *)(*(void **)obj))->f1C(obj,0,&rest);
 }
 state->f48+=count;
 *arg3=count;
}

void fn_8026E6C8(Obj803D1778 *arg0, u8 *arg1, s32 arg2, s32 *arg3) {
    s32 ADXT_InsertSilence(s32, s32, s32);
    s32 fn_8027E748(s32, s32);
    void SFSET_SetCond(s32, s32, s32);
    s32 fn_8027F0E0(void *, s32);
    s32 fn_8027F184(void *, s32, s32 *);
    void fn_8027F1F8(void *, s32, s32);
    s32 sp10, spC, sp8;
    void *ctx, *base, *p;
    s32 count, channels;
    s32 pos2, pos1;
    u8 *ptr;
    s32 amount;
    u8 *buf;
    s32 status, diff, left, limit, avail;

    buf = (u8 *)arg0 + 0xD98;
    *arg3 = 0;
    base = arg0->f2670;
    ctx = arg0->f20AC;
    if (!base) p = NULL;
    else if (((Obj803D1778_f20AC *)ctx)->f40 > 0) p = NULL;
    else p = (u8 *)base + 0xD0C;
    if (!p) status = -1;
    else {
        channels = ((T_fn_8026E6C8_p *)p)->fC;
        status = 0;
        avail = ((T_fn_8026E6C8_p *)p)->f10;
    }
    if (status != 0) {
        ((Obj803D1778_f20AC *)ctx)->f3C = fn_8026E5B8;
        return;
    }
    pos1 = fn_8027F0E0(buf, avail);
    if (pos1 < 0) return;
    if (fn_8027E748((s32)arg0, 5) == 0) {
        fn_8027F1F8(buf, pos1, avail);
        ((Obj803D1778_f20AC *)ctx)->f3C = fn_8026E5B8;
        return;
    }
    pos2 = fn_8027F184(buf, avail, &spC);
    if (pos2 < 0) return;
    fn_8027F1F8(buf, pos2, avail);
    count = 0;
    diff = (pos2 - pos1) - ((Obj803D1778_f20AC *)ctx)->f38;
    if (diff >= 0) {
        pos2 = channels * 0x12;
        left = (diff / 32) * pos2;
        channels = 0;
        if (left > 0) {
            pos1 = left;
            limit = arg2;
            limit /= pos2;
            limit *= pos2;
            if (limit < left) pos1 = limit;
            ptr = arg1;
            channels = 0;
            count = 0;
            while (count < pos1) {
                if (ADXT_IsEndcode((u16 *)ptr, 0x12, &sp8) != 0) {
                    channels = 1;
                    break;
                }
                ptr += 0x12;
                count += 0x12;
            }
            left -= pos1;
            ((Obj803D1778_f20AC *)ctx)->f38 += (count / pos2) << 5;
        }
        if (left <= 0 && spC != 0) {
            ((Obj803D1778_f20AC *)ctx)->f3C = fn_8026E5B8;
            channels = ADXT_IsEndcode((u16 *)arg1, arg2, &sp10);
        }
        if (channels != 0) SFSET_SetCond((s32)arg0, 6, 0);
    } else if (spC != 0) {
        amount = (-diff / 32) * 32;
        if (amount > 0) {
            limit = ADXT_InsertSilence(((Obj803D1778_f20AC *)arg0->f20AC)->f0, channels, amount);
            amount -= limit;
            ((Obj803D1778_f20AC *)ctx)->f38 -= limit;
        }
        if (amount <= 0) ((Obj803D1778_f20AC *)ctx)->f3C = fn_8026E5B8;
    }
    *arg3 = count;
    arg0->f9D8 += count;
}

void fn_8026E948(S8026E948 *arg0, u8 *arg1, s32 arg2, s32 *arg3) {
    u8 *fn_8026EA04(void *, u8 *, s32);
    s32 fn_80272868(void *);
    void fn_8026E6C8();
    s32 sp8;
    S8026E948_f20AC *temp_r31;
    s32 var_r30;

    var_r30 = 0;
    *arg3 = 0;
    temp_r31 = arg0->f20AC;
    if (arg2 >= 0x120) {
        if (ADXT_IsHeader((u16 *) arg1, arg2, &sp8) != 0) {
            var_r30 = sp8;
        } else if (fn_80272868(arg0) >= 0x6C) {
            var_r30 = 0;
        } else {
            var_r30 = fn_8026EA04(arg0, arg1, arg2) - arg1;
        }
        temp_r31->f3C = fn_8026E6C8;
        *arg3 = var_r30;
        arg0->f9D8 += var_r30;
    }
}

u8 *fn_8026EA04(void *arg0, u8 *arg1, s32 arg2) {
    M2C_UNK SFLIB_SetErr();
    s32 sp8;
    u8 *limit;
    u8 *start;
    u8 *p;
    u8 *end;
    u8 *bestStart;
    u8 *best;
    s32 found;

    end = arg1 + arg2;
    start = arg1;
    limit = arg1 + 0x24;
    found = 0;
    best = NULL;
    bestStart = NULL;
    for (; start < limit; start += 2) {
        found = 0;
        for (p = start; p < end; p += 0x12) {
            if (*(s8 *) p < 0) {
                found = 1;
                if (ADXT_IsEndcode((u16 *) p, 0x12, &sp8) != 0 && best < p) {
                    best = p;
                    bestStart = start;
                }
                break;
            }
        }
        if (!found) {
            break;
        }
    }
    if (found) {
        if (bestStart == NULL) {
            SFLIB_SetErr(arg0, 0xFF000C0A);
            return arg1;
        }
        start = bestStart;
    }
    return start;
}
void fn_8026EAF8(Obj803D1778 *arg0, u8 *arg1, s32 arg2, s32 *arg3) {
    extern const u8 lbl_803D17B4[];
    s32 fn_80272868(void *);
    s32 limit, channels, count, status;
    void *state;
    void *base;
    void *ctx;
    void *p;
    *arg3=0;
    state=arg0->f20AC;
    if(fn_80272868(arg0)>=0x6C) {
        ((T_fn_8026EAF8_state *)state)->f3C=fn_8026E948;
        return;
    }
    arg2-=0x12;
    count=0;
    while(count<arg2) {
        if(memcmp(arg1,(void *)lbl_803D17B4,0x12)!=0) {
            ((T_fn_8026EAF8_state *)state)->f3C=fn_8026E948;
            break;
        }
        arg1+=0x12;
        count+=0x12;
    }
    *arg3=count;
    arg0->f9D8+=count;
    base=arg0->f2670;
    ctx=arg0->f20AC;
    if(!base) p=NULL;
    else if(((T_fn_8026EAF8_state *)ctx)->f40>0) p=NULL;
    else p=(u8 *)base+0xD0C;
    if(!p) status=-1;
    else { channels=((T_fn_8026EAF8_p *)p)->fC; status=0; }
    if(status==0) ((T_fn_8026EAF8_state *)state)->f38+=(count/(channels*0x12))<<5;
}

void fn_8026EC24(s32 arg0, s32 arg1) {
s32 fn_8027E748(s32,s32); void fn_8028162C(void *,s32);
extern s32 lbl_8047619C;
void fn_802709C0(s32, s32, s32); s32 fn_802709D8(s32, s32);
s32 state;
T_fn_8026EC24_obj *obj;
void *handle;
s32 error;
void *sub;
sub=(u8 *)arg0+0x1098;
obj=(void *)((S8026EC24 *)arg0)->f20AC;
handle=obj->f0;
state=ADXT_GetStat(handle);
error=ADXT_GetErrCode(handle);
if(error) lbl_8047619C=error;
if(!fn_8027E748(arg0,0x1A)) error=0;
switch(error) {
case 0: break;
case -1: SFLIB_SetErr(arg0,0xFF000C08); break;
case -2: SFLIB_SetErr(arg0,0xFF000C09); break;
default: SFLIB_SetErr(arg0,0xFF000C07); break;
}
if((u32)(state-4)<=1) fn_8028162C(sub,0);
if(state==5 || error) fn_802709C0(arg0,((S8026EC24 *)arg0)->f20B8,1);
if(fn_802709D8(arg0,((S8026EC24 *)arg0)->f20B4)==1 && !arg1) {
ADXT_TermSupply(handle);
if(!obj->f48) fn_802709C0(arg0,((S8026EC24 *)arg0)->f20B8,1);
}
}
void fn_8026ED68(void *arg0) {
 void *base=((Obj803D1778 *)arg0)->f2670;
 void *ctx=((Obj803D1778 *)arg0)->f20AC;
 void *p;
 void *handle;
 if(!base) p=0;
 else if(((Obj803D1C28_f20AC *)ctx)->f40>0) p=0;
 else p=(u8 *)base+0xD0C;
 if(p && ((T_fn_8026ED68_p *)p)->f0==0) {
 handle=((Obj803D1C28_f20AC *)ctx)->f0;
 { s32 status=ADXT_GetStat(handle);
 if(((u32)status << __cntlzw(status ^ 1)) >> 31) {
 ((T_fn_8026ED68_p *)p)->f10=ADXT_GetSfreq(handle);
 ((T_fn_8026ED68_p *)p)->f14=ADXT_GetNumSmpl(handle);
 ((T_fn_8026ED68_p *)p)->fC=ADXT_GetNumChan(handle);
 ((T_fn_8026ED68_p *)p)->f4=((T_fn_8026ED68_p *)p)->f10*((T_fn_8026ED68_p *)p)->fC*9/16;
 ((T_fn_8026ED68_p *)p)->f8=1;
 ((T_fn_8026ED68_p *)p)->f0=1;
 }
 }
 }
}

typedef struct T8026EE44_cfg {
    u8 *f0;
} T8026EE44_cfg;
s32 fn_8026EE44(void *arg0) {
    extern u8 lbl_80477270[];
    s32 fn_8026F014();
    s32 fn_8027CDE8();
    void fn_80281624(void *, s32);
    void fn_8027F814(s32, s32, s32);
    void SFSET_SetCond(s32, s32, s32);
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 fn_8026F228(S8026F228 *, s32 *, s32 *);
    u8 *cfg;
    u8 *obj;
    u8 *self = arg0;
    s32 ret;
    u8 *t;
    u8 *ops;

    if (fn_8027E748((s32)self, 6) == 0) {
        return 0;
    }
    cfg = self + 0x25C0;
    ((Obj803D1778 *)self)->f20AC = cfg;
    ret = fn_8026F014(self, cfg);
    if (ret != 0) {
        return ret;
    }
    if (fn_8027CDE8() != 1) {
        obj = (u8 *)ADXT_Create(((T_fn_8026EE44_self_f20AC *)cfg)->f14, ((T_fn_8026EE44_self_f20AC *)cfg)->f20, ((T_fn_8026EE44_self_f20AC *)cfg)->f1C);
    } else {
        obj = ((u8 *)((T_lbl_80477270 *)lbl_80477270)->f1F4);
    }
    if (obj == 0) {
        obj = 0;
    } else {
        fn_80232418(obj, 0);
        fn_802318B8(obj, 0);
    }
    if (obj == 0) {
        return SFLIB_SetErr(0, 0xFF000C04);
    }
    ADXT_GetDecNumSmpl(obj, (s32)fn_8026E328, (s32)self);
    ret = SJRBF_Create(((T_fn_8026EE44_self_f20AC *)cfg)->f10, ((T_fn_8026EE44_self_f20AC *)cfg)->f8, ((T_fn_8026EE44_self_f20AC *)cfg)->fC);
    if (ret == 0) {
        return SFLIB_SetErr(0, 0xFF000C05);
    }
    ((T_fn_8026EE44_self_f20AC *)cfg)->f4 = ret;
    ((T8026EE44_cfg *)cfg)->f0 = obj;
    ops = self + 0x261C;
    ((T_fn_8026EE44_self_2 *)self)->f21BC = ops;
    ((T_fn_8026EE44_self_f21BC *)ops)->f0 = ((S8022CFE0 *)obj)->fC;
    ((T_fn_8026EE44_self_f21BC *)ops)->f4 = fn_8026E0B8;
    ((T_fn_8026EE44_self_f21BC *)ops)->f8 = fn_8026E0C4;
    ((T_fn_8026EE44_self_f21BC *)ops)->fC = fn_8026E0D0;
    ((T_fn_8026EE44_self_f21BC *)ops)->f10 = fn_8026E0DC;
    ((T_fn_8026EE44_self_f21BC *)ops)->f14 = fn_8026E0E8;
    ADXT_StartSj(obj, ret);
    t = ((Obj803D1778 *)self)->f20AC;
    ADXT_Pause(((s32)((T_fn_8026EE44_self_f20AC *)t)->f0), ((T_fn_8026EE44_self_f20AC *)t)->f2C = 1);
    fn_80281624(self + 0x1098, 1);
    fn_8027F814((s32)self, (s32)fn_8026F228, 2);
    SFSET_SetCond((s32)self, 0xF, 2);
    return 0;
}

s32 fn_8026F014(s32 arg0, s32 *arg1) {
extern s32 lbl_80476180[];
void fn_802816B4(void *,s32,s32);
void fn_802813A4(void *);
void fn_8028157C(s32 *,s32);
void fn_80281584(void *,U64Pair *);
void fn_802815A8(void *,U64Pair *);
void fn_802815CC(void *,U64Pair *);
void fn_802815F0(void *,U64Pair *);
void fn_80281614(void *,s32);
void fn_8028678C(s32);
U64Pair a,b,c,d;
void *p;
if (!lbl_80476180[2] || !lbl_80476180[6]) return SFLIB_SetErr(0,0xFF000C06);
*(Unk8026F320Slot *)(arg1+2)=*(Unk8026F320Slot *)lbl_80476180;
arg1[0]=0; arg1[1]=0; arg1[9]=-1; arg1[10]=1;
arg1[11]=0;arg1[12]=0;arg1[13]=0;arg1[14]=0;
arg1[15]=(s32)fn_8026E5B8;arg1[16]=0;arg1[17]=-1;arg1[18]=0;arg1[19]=0;
p=(void *)(arg0+0x1098);
a.a=(s64)fn_8027E748(arg0,0x3F);a.b=1000000;
b.a=(s64)fn_8027E748(arg0,0x40);b.b=1000000;
c.a=(s64)fn_8027E748(arg0,0x41);c.b=1000000;
d.a=(s64)fn_8027E748(arg0,0x42);d.b=1000000;
fn_802813A4(p);
fn_8028157C(p,fn_8027E748(arg0,0x48));
fn_80281584(p,&a);fn_802815A8(p,&b);fn_802815CC(p,&c);fn_802815F0(p,&d);
fn_80281614(p,fn_8027E748(arg0,0x3E));
fn_802816B4(p,1,1);
fn_8028678C(fn_8027E748(arg0,0x3D));
return 0;
}

s32 fn_8026F228(S8026F228 *arg0, s32 *arg1, s32 *arg2) {
    s32 ADXT_GetStat(void *);
    void ADXT_GetTime(void *, s32, s32);
    s32 fn_8027F670(void *, s32 *, s32 *);
    void fn_802816C0(void *, U64Pair *, s32, U64Pair *);
    u64 fn_80286870(void);
    u64 fn_802868E4(void);
    S8026F228_f20AC *p;
    s32 handle;
    u8 *base;
    U64Pair result;
    U64Pair current;
    U64Pair input;
    s32 spC;
    s32 sp8;
    s32 value_a;
    s32 value_b;

    p = arg0->f20AC;
    handle = p->f0;
    base = (u8 *) arg0 + 0x1098;
    if (fn_8027F670(arg0, arg1, arg2) == 0) {
        return 0;
    }
    if (arg0->f54 == 4) {
        lbl_804761A0 = ADXT_GetStat((void *) handle);
        ADXT_GetTime((void *) handle, (s32) &sp8, (s32) &spC);
        input.a = (s64) sp8;
        input.b = (s64) spC;
        current.a = fn_80286870();
        current.b = fn_802868E4();
        fn_802816C0(base, &input, (s32) &current, &result);
        value_a = (s32) result.a;
        value_b = (s32) result.b;
        if (p->f24 < value_a) {
            p->f24 = value_a;
            p->f28 = value_b;
        }
    }
    *arg1 = p->f24;
    *arg2 = p->f28;
    return 0;
}
typedef struct T8026F320_lbl_80477270 {
    u8 p0[0x1F4];
    s32 f1F4;
} T8026F320_lbl_80477270;
typedef struct T8026F320_vt {
    u8 p0[0xC];
    void (*fC)(void *, void *);
} T8026F320_vt;
s32 fn_8026F320(void *arg0) {
    s32 ADXT_Destroy(s32);
    s32 ADXT_Stop();
    s32 fn_8027CDE8();
    void fn_80286844(void);
    extern s32 lbl_80476180[];
    extern u8 lbl_80477270[];
    u8 *p;
    s32 ret;
    s32 v;
    void *q;
    T8026F320_vt *vt;

    p = ((Obj803D1778 *)arg0)->f20AC;
    v = ((T_fn_8026F320_p *)p)->f0;
    q = ((T_fn_8026F320_p *)p)->f4;
    if (v == 0) {
        return 0;
    }
    *(Unk8026F320Slot *) lbl_80476180 = *(Unk8026F320Slot *) (p + 8);
    if (fn_8027CDE8(((Unk8026F320Slot *) lbl_80476180)->unk10, lbl_80476180) != 1) {
        ADXT_Destroy(v);
        ret = 0;
    } else {
        ADXT_Stop(*((s32 *)((Obj803D1778 *)arg0)->f20AC));
        ((T8026F320_lbl_80477270 *)lbl_80477270)->f1F4 = v;
        ret = 0;
    }
    vt = ((T_fn_8026F320_p_f4 *)q)->f0;
    vt->fC(q, vt);
    fn_80286844();
    return ret;
}

s32 fn_8026F408(void) {
    return 0;
}

s32 fn_8026F410(Obj803D1778 *arg0) {
    M2C_UNK ADXT_Pause();
    void fn_80281624(void *, s32);
    void *temp_r31;
    s32 temp_r4;
    Obj803D1778_f20AC *temp_r5;

    temp_r31 = (u8 *)arg0 + 0x1098;
    temp_r5 = arg0->f20AC;
    temp_r4 = temp_r5->f0;
    temp_r5->f2C = 0;
    if (arg0->f5C != 1) {
        ADXT_Pause(temp_r4, 0);
        fn_80281624(temp_r31, 0);
    }
    return 0;
}

s32 fn_8026F470(void *arg0) {
    M2C_UNK ADXT_Stop();

    ADXT_Stop(*((s32 *)((Obj803D1778 *)arg0)->f20AC));
    return 0;
}

s32 fn_8026F49C(Obj803D1778 *arg0,s32 *arg1) {
 void fn_8027FDE8(void *,s32 *,s32 *);
 void fn_80281624(void *,s32);
 void fn_80281634(void *,void *);
 s32 fn_802865DC(s32,s32,s32);
 s32 ADXT_DiscardSmpl(void *,s32);
 s32 b,a;
 s64 pair[2];
 void *q;
 Obj803D1778_f20AC *sub=arg0->f20AC;
 void *handle=*(void **)sub;
 switch(*arg1) {
 case 0: {
 Obj803D1778_f20AC *p;
 s32 h;
 sub->f30=0;
 p=arg0->f20AC;
 q=(u8 *)arg0+0x1098;
 h=*(s32 *)p;
 if(p->f2C!=1) {
 ADXT_Pause(h,0);
 fn_80281624(q,0);
 } break;
 }
 case 1: ADXT_Pause((s32)handle,1);fn_80281624((u8 *)arg0+0x1098,1);break;
 case 2: {
 s32 rate, amount,total;
 if((u32)ADXT_GetStat(handle)>1) {
 rate=ADXT_GetSfreq(handle);
 fn_8027FDE8(arg0,&a,&b);
 amount=fn_802865DC(rate,a,b);
 total=amount+sub->f30;
 sub->f30=total-ADXT_DiscardSmpl(handle,total);
 pair[0]=amount;pair[1]=rate;
 fn_80281634((u8 *)arg0+0x1098,pair);
 }break;
 }
 }
 return 0;
}

void fn_8026F5C4(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000C03);
}

void fn_8026F5D0(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000C03);
}

void fn_8026F5DC(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000C03);
}

void fn_8026F5E8(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000C03);
}

s32 fn_8026F5F4(Obj803D1778 *arg0) {
void ADXT_SetTimeOfst(void *,s32);
void *state;
u8 *data;
void *handle;
u8 *entry;
data=(u8 *)arg0->f2670;
state=arg0->f20AC;
if(data==NULL) entry=NULL;
else if(((Obj803D1778_f20AC *)state)->f40>0) entry=NULL;
else entry=data+0xD0C;
if(entry==NULL) return 0;
handle=((void*)((Obj803D1778_f20AC *)state)->f0);
if(((Obj803D1778_f20AC *)state)->f34!=0) return 0;
if(((T_fn_8026F5F4_entry *)entry)->f0==0) return 0;
lbl_804761A4(handle,((T_fn_8026F5F4_entry *)entry)->fC,((T_fn_8026F5F4_entry *)entry)->f10,((T_fn_8026F5F4_entry *)entry)->f14);
ADXT_SetTimeOfst(handle,0);
((Obj803D1778_f20AC *)state)->f34=1;
((Obj803D1778_f20AC *)state)->f3C=fn_8026EAF8;
return 0;
}

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

void fn_802709C0(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s64 cur, u32 newlo);

M2C_UNK fn_80270D38(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80272868(void *arg0);

s32 fn_8027CDE8(void);

void SFSET_SetCond(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027F0E0(void *arg0, s32 arg1);

s32 fn_8027F184(void *arg0, s32 arg1, s32 *arg2);

void fn_8027F1F8(void *arg0, s32 arg1, s32 arg2);

s32 fn_8027F670(void *arg0, s32 *arg1, s32 *arg2);

void fn_8027F814(s32 arg0, s32 arg1, s32 arg2);

void fn_8027FDE8(void *arg0, s32 *arg1, s32 *arg2);

void fn_802813A4(void *arg0);
void fn_8028157C(s32 *arg0, s32 arg1);

void fn_80281584(void *arg0, U64Pair *arg1);

void fn_802815A8(void *arg0, U64Pair *arg1);

void fn_802815CC(void *arg0, U64Pair *arg1);

void fn_802815F0(void *arg0, U64Pair *arg1);

void fn_80281614(void *arg0, s32 arg1);

void fn_80281624(void *arg0, s32 arg1);

void fn_8028162C(void *arg0, s32 arg1);

void fn_80281634(void *arg0, void *arg1);

void fn_802816B4(void *arg0, s32 arg1, s32 arg2);

void fn_802816C0(void *arg0, U64Pair *arg1, s32 arg2, U64Pair *arg3);

void fn_8028678C(s32 arg0);

void fn_80286844(void);

u64 fn_80286870(void);

u64 fn_802868E4(void);

/* .rodata of this file (0x803D1778-0x803D17E8), in ROM order; after the their extern declarations */
__declspec(section ".rodata") s8 lbl_803D17E0[7] = "(c)CRI";

s32 lbl_80476180[7] = {0};
__declspec(section ".data") s32 lbl_8047619C = 0;
__declspec(section ".data") s32 lbl_804761A0 = 0;
void (*lbl_804761A4)(void *,s32,s32,s32) = 0;
