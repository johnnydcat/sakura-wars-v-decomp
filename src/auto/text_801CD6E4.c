/* Functions from 0x801CD6E4 to 0x801CDA38, a part of text_801C8D28.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
typedef struct StrPool_803C4C58 { char s0[49]; char s31[111]; } StrPool_803C4C58;

typedef void Ret801C8D28;

#include "ActorSpawnVt.h"
#include "cls/S801A67E0.h"
#include "cls/S801B447C.h"
#include "cls/S801C8D28.h"
#include "cls/S801CBC9C.h"
#include "cls/IzBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/SlgHsl.h"
#include "cls/SlgFile.h"
#include "cls/SlgUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_801C8D28: first parameter of Actor_SetPosFrom, Actor_SetRotFrom, fn_801C9A28, fn_801CA40C, fn_801CA56C (merged: same object) */
#define S_Actor_SetPosFrom_801C8D28_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u32 f58; \
    u8 p5C[0x1E]; \
    s16 f7A; \
    u8 p7C[0x14]; \
    s32 f90; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    u8 pFC[0x13C]; \
    void *f238; \
    u8 p23C[0x28]; \
    f32 f264; \
    u8 p268[0x1EC]; \
    s32 f454;
typedef struct S_Actor_SetPosFrom_801C8D28 { S_Actor_SetPosFrom_801C8D28_MEMBERS } S_Actor_SetPosFrom_801C8D28;
/* S_fn_80197728_801C8D28: first parameter of fn_80197728 */
#define S_fn_80197728_801C8D28_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801C8D28 { S_fn_80197728_801C8D28_MEMBERS } S_fn_80197728_801C8D28;
/* pointee structs (pointer analysis, s58) */

typedef const void *Arg801CD344;

s32 fn_801CC724(s32);

void *GnkNew(s32);

extern void *gSlgWork;

extern s32 gSlgFlag;
extern void *gSlgMain;

void *GnuChunk_GetChild(void *,u32);

f32 IzItoF(s32);

#ifdef TARGET_PC
static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }
#else
static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(); return fn_801C113C(p)==0; }
#endif



M2C_UNK IzTask_Phase1Pre();
void fn_801BFC14(s32);

s32 *SlgUnit_GetFieldData(void *);

void SlgUnit_RestartAbk(void *, s32);

s32 fn_801BFF68(void *, s32);

void IzMemSet(void *, s32, s32);

M2C_UNK fn_801BFED8(void *, s32);

struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};

struct V4 IzVec_Add(const struct V4 *, s32);
M2C_UNK IzVec_Sub(struct Quat *, s32, s32);

static inline struct V4 V4_NegateXYZ(const struct V4 *v) { struct V4 r; r.x=-v->x; r.y=-v->y; r.z=-v->z; r.w=v->w; return r; }
static inline void V4_CopyFloats(struct V4 *d, const struct V4 *s) { f32 x,y,z,w; x=s->x;y=s->y;z=s->z;w=s->w;d->x=x;d->y=y;d->z=z;d->w=w; }

#ifdef TARGET_PC
static inline struct V4 V4_Scale(const struct V4 *a, f32 f) { M2C_UNK IzVec_Scale(struct Quat *, struct Quat *, f32); struct V4 r; IzVec_Scale((struct Quat *)&r, (struct Quat *)a, f); return r; } /* PC: explicit out pointer (i386 sret ABI differs) */
#else
static inline struct V4 V4_Scale(const struct V4 *a, f32 f) { M2C_UNK IzVec_Scale(struct Quat *, struct Quat *, f32); return ((struct V4 (*)(const struct V4 *, f32))IzVec_Scale)(a, f); }
#endif

#ifdef TARGET_PC
static inline struct V4 V4_Add(const struct V4 *a, const struct V4 *b) { struct V4 r; ((void (*)(void *, const void *, const void *))IzVec_Add)(&r, a, b); return r; } /* PC: explicit out pointer (i386 sret ABI differs) */
#else
static inline struct V4 V4_Add(const struct V4 *a, const struct V4 *b) { return IzVec_Add(a, (s32)b); }
#endif
#ifdef TARGET_PC
static inline struct V4 V4_Sub(const struct V4 *a, const void *b) { struct V4 r; ((void (*)(void *, const void *, const void *))IzVec_Sub)(&r, a, b); return r; } /* PC: explicit out pointer (i386 sret ABI differs) */
#else
static inline struct V4 V4_Sub(const struct V4 *a, const void *b) { return ((struct V4 (*)(const void *, const void *))IzVec_Sub)(a, b); }
#endif

static inline s32 WrapAngleSplit(s32 v) {
    s32 a = (v >= 0) ? (s32)(u16)v : (s32)((u16)v | 0xFFFF0000);
    if (a >= 0x8000) {
        a -= 0xFFFF;
    } else if (a < -0x8000) {
        a += 0xFFFF;
    }
    return a;
}

M2C_UNK fn_801C8F18(S801C8D28 *);

M2C_UNK IzVec_Scale(struct Quat *, struct Quat *, f32);

M2C_UNK IzMtx_CopyRotY(s32, s32, s32);

M2C_UNK GnkDelete(void *);

void fn_80197728(S_fn_80197728_801C8D28 *arg0);


void fn_801B8538(s32);
void fn_801B7C8C(s32);

#ifdef TARGET_PC
extern const char SlgSoundStrings[];
#else
const char SlgSoundStrings[];
#endif

M2C_UNK SlgCollisionObj_ctor2(void *, s32);

M2C_UNK GnkErrorf(char *, ...);

M2C_UNK GnuVecToAngles(s32*,f32,f32,f32);

u64 IzHslNode_GetChild(s32, s32);

s32 fn_801BB434(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, s32 arg5, s32 arg6);

s16 fn_801BEDF0(void *arg0, f32 *arg1);

#ifdef TARGET_PC
s32 fn_801C113C(void *);
#else
s32 fn_801C113C();
#endif

s32 fn_801C1198(void *arg0);

#pragma push
#pragma opt_common_subs off

Ret801C8D28 SlgUnit_UpdateTransform(void *arg0);

M2C_UNK fn_801C8F18(S801C8D28 *arg0);

void fn_801C92AC(SlgFreeCursorUnit *actor,void *movement);

#pragma pop
s32 fn_801C9A28(S_Actor_SetPosFrom_801C8D28 *actor, const struct V4 *pointArg, void *dirArg);
s32 fn_801CA40C(const void *arg0, const f32 *arg1);

s32 fn_801CA40C(const void *arg0, const f32 *arg1);

#pragma push
#pragma global_optimizer off

s32 fn_801CA56C(S_Actor_SetPosFrom_801C8D28 *actor,struct V4 *point,struct Quat *direction);

void fn_801CAC58(void *arg0);

void fn_801CAC58(void *arg0);

s32 fn_801CAD48(s32 arg0, struct V4 *arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4);

s32 fn_801CAD48(s32 arg0, struct V4 *arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4);

#pragma pop

#pragma push
#pragma global_optimizer off

s32 fn_801CB5FC(S801B447C *actor,s32 id,void *pointArg,s32 outPosArg,s32 outDirArg,s32 matrix);
#pragma pop

#pragma opt_common_subs off

void fn_801CBC9C(S801CBC9C *arg0, const void *arg1);

void SlgUnit_RestoreSavedPosition(S801A67E0 *arg0);

#pragma opt_common_subs reset

void fn_801CBF44(S801A67E0 *arg0);

void fn_801CBFB4(S801A67E0 *arg0);

void fn_801CC03C(SlgHsl *arg0, s32 arg1);

s32 SlgGetCharCategory(s32 arg0);

s32 fn_801CC1D4(s32 arg0);

void fn_801CC49C(void *arg0, s32 *arg1);

M2C_UNK fn_801CC50C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_801CC6C0(s32 arg0);

s32 fn_801CC724(s32 arg0);

s32 fn_801CC804(s32 arg0);

s32 fn_801CC868(s32 arg0, s32 arg1);

void SlgFile_Kill(SlgFile *arg0);
s32 SlgFile_CanDelete(SlgFile *arg0);
void SlgFile_Phase2Pre(SlgFile *arg0);
void *SlgFile_dtor(void *arg0, s32 arg1);
M2C_UNK SlgHsl_dtor(IzBase *arg0, s32 arg1);
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_Slot30();
extern unsigned char lbl_803C4AB0[];
extern unsigned char lbl_803C4AC8[];
extern unsigned char lbl_803C4AD8[];
extern unsigned char lbl_803C4AF0[];
extern const char lbl_80573900[];
extern const char lbl_80573904[];
extern const char lbl_80573908[];
extern const char lbl_8057390C[];
extern const char lbl_80573910[];
extern const char lbl_80573914[];
extern const char lbl_80573918[];
extern const char lbl_8057391C[];
extern void *SlgFile_vtbl[14];  /* 0x80407188 size 0x38 */
extern void *SlgArmsFileNames[6];  /* 0x804071C0 size 0x18 */
extern const char *SlgCharPathNames[8];  /* 0x804071D8 size 0x20 */
void *SlgHsl_vtbl[4] = {
    0, 0, &SlgHsl_dtor, 0
};  /* 0x804071F8 size 0x10 */

void * SlgFile_ctor(SlgFile *arg0, void *arg1, const char *arg2, s32 arg3);

void SlgFile_Read(SlgFile *arg0, s32 arg1, s32 arg2);

void * SlgFile_dtor(void *arg0, s32 arg1);

s32 fn_801CCFB4(void *arg0, u32 arg1);

char * SlgMakeStageDir(s32 arg0);

char * SlgMakeStageEventDir(u32 arg0);

char * SlgMakeBs1Path(s32 arg0);

char * SlgMakeMapPath(s32 arg0, s32 arg1, s32 arg2);

char * SlgMakeGardenPath(s32 arg0, s32 arg1, s32 arg2);

s32 SlgMakeUnitResPath(Arg801CD344 arg0, s32 arg1);

char * SlgMakeArmsPath(s32 arg0);

char * SlgMakeSmallNcPath(s32 arg0, s32 arg1);

char * SlgMakeAbcomAdxPath(s32 arg0);

s32 SlgGetSabhelpAdxPath(void);

char * SlgMakeUnitStaticPath(s32 arg0, s32 arg1);

#pragma cplusplus off
void * SlgHsl_ctor(SlgHsl *arg0);
#pragma cplusplus reset
void *SlgHsl_ctor(SlgHsl *arg0) {
    M2C_UNK IzHslNode_Init(void *);

    arg0->f0 = 0x45534142;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = SlgHsl_vtbl;
    IzHslNode_Init(&arg0->f14);
    arg0->f0 = 0x4C534853;
    return arg0;
}

#pragma cplusplus off
M2C_UNK SlgHsl_dtor(IzBase *arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK SlgHsl_dtor(IzBase *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    extern u8 IzBase_vtbl[];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            arg0->f10 = IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma cplusplus off
M2C_UNK SlgHsl_NextValue(void *arg0);
#pragma cplusplus reset
M2C_UNK SlgHsl_NextValue(void *arg0) {
    struct Self {
        u8 pad[0x14];
        u32 time[2];
    };
    union Time {
        u64 v;
        u32 w[2];
    };
    u64 IzHslNode_GetValue(void *);
#ifdef TARGET_PC
    u64 SlgHsl_NextEntry(void *, const void *);
#else
    u64 SlgHsl_NextEntry();
#endif
    char *p;
    struct Self *self;
    union Time old;
    union Time cur;

    self = (struct Self *) arg0;
    old.v = IzHslNode_GetValue(self->time);
    p = (char *) old.w[1];
    cur.v = SlgHsl_NextEntry(self, self->time);
    self->time[0] = cur.w[0];
    self->time[1] = cur.w[1];
    while (*p != '=') {
        p++;
    }
    return (M2C_UNK) (p + 1);
}

u64 SlgHsl_NextEntry(void *arg0, const void *arg1);

#pragma cplusplus off
u64 SlgHsl_NextEntry(void *arg0, const void *arg1);
#pragma cplusplus reset
u64 SlgHsl_NextEntry(void *arg0, const void *arg1) {
    union Time { u64 v; u32 w[2]; };
    u64 IzHslNode_GetNext(void *);
    u64 IzHslNode_GetParent(void *);
    s32 IzHslNode_GetKind(void *);
    union Time cur;
    union Time ret;
    union Time tmp1;
    union Time tmp2;
    union Time tmp3;
    cur.w[0] = ((const union Time *)arg1)->w[0];
    cur.w[1] = ((const union Time *)arg1)->w[1];
    tmp1.v = IzHslNode_GetNext(&cur);
    ret = tmp1;
    while (IzHslNode_GetKind(&ret) == 0xC0) {
        tmp2.v = IzHslNode_GetParent(&cur);
        cur = tmp2;
        if (IzHslNode_GetKind(&cur) == 0xC0) break;
        tmp3.v = IzHslNode_GetNext(&cur);
        ret = tmp3;
    }
    return ret.v;
}

#pragma cplusplus off
s32 SlgHsl_FindSymbol(void *arg0, s32 arg1, const char *arg2);
#pragma cplusplus reset
s32 SlgHsl_FindSymbol(void *arg0, s32 arg1, const char *arg2) {
    union Time {
        u64 v;
        u32 w[2];
    };
    M2C_UNK GnkErrorf(char *, ...);
    s32 IzStrCmp(void *, s32);
    s32 IzHslNode_GetKind(void *);
    void *IzHslNode_GetName(void *);
    u64 IzHslNode_GetChild(s32, s32);
    u64 IzHslNode_GetNext(void *);
    extern const StrPool_803C4C58 SlgHslStrings;
    union Time it;
    union Time first;
    union Time next;
    s32 count;

    if (*arg2 == 0) {
        return -1;
    }
    first.v = IzHslNode_GetChild(arg1, 0);
    count = 0;
    it.w[0] = first.w[0];
    it.w[1] = first.w[1];
    while (IzHslNode_GetKind(&it) == 0) {
        if (IzStrCmp(IzHslNode_GetName(&it), (s32) arg2) == 0) {
            break;
        }
        count++;
        next.v = IzHslNode_GetNext(&it);
        it.w[0] = next.w[0];
        it.w[1] = next.w[1];
    }
    if (IzHslNode_GetKind(&it) == 0xC0) {
        GnkErrorf((char *) SlgHslStrings.s0, arg2);
        count = -1;
    }
    return count;
}

#pragma cplusplus off
s32 SlgHsl_GetInt(void *arg0);
#pragma cplusplus reset
s32 SlgHsl_GetInt(void *arg0) {
#ifdef TARGET_PC
    M2C_UNK SlgHsl_NextValue(void *);
#else
    M2C_UNK SlgHsl_NextValue();
#endif
    s32 atoi(s32);

    return atoi(SlgHsl_NextValue(arg0));
}

#pragma cplusplus off
f32 SlgHsl_GetFloat(void *arg0);
#pragma cplusplus reset
f32 SlgHsl_GetFloat(void *arg0) {
#ifdef TARGET_PC
    M2C_UNK SlgHsl_NextValue(void *);
#else
    M2C_UNK SlgHsl_NextValue();
#endif
    f64 atof(s32);

    return atof(SlgHsl_NextValue(arg0));
}

#pragma cplusplus off
void SlgHsl_GetVec4(void *arg0, f32 *arg1);
#pragma cplusplus reset
void SlgHsl_GetVec4(void *arg0, f32 *arg1) {
#ifdef TARGET_PC
    M2C_UNK SlgHsl_NextValue(void *);
#else
    M2C_UNK SlgHsl_NextValue();
#endif
    M2C_UNK sscanf(s32, const char *, ...);
    extern const StrPool_803C4C58 SlgHslStrings;

    sscanf(SlgHsl_NextValue(arg0), SlgHslStrings.s31, arg1, arg1 + 1, arg1 + 2, arg1 + 3);
}

void SlgMtxMakeFromAxes(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);

M2C_UNK IzHslNode_Init(void *);

const StrPool_803C4C58 SlgHslStrings = { "[Error}[SLG][GameInfo] Not found same symbol: %s", "(%f,%f,%f,%f)\000(0x%x,0x%x,0x%x,0x%x)\000(%f,%f,%f)\000((%f,%f,%f),%f)\000((%f,%f,%f), (%f,%f,%f),%f)\000((%f,%f,%f), %f)\000\000\000" };
